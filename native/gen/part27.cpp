#include "game.hpp"
// gust 9509
Value f61(Value s2_7417, double n3_7418, double way3_7419, double seed2_7420, Value f3_7421) { Globals& G = *now_; 
{ Box* j_7422 = box(Value(0.0));
for (bool t557 = false;; t557 = true) { if (t557) { j_7422 = box(j_7422->v); (j_7422->v = Value((num(j_7422->v) + 1.0)));
 } if (!less(j_7422->v, Value(n3_7418), 0)) break;
{
double pace5_7423 = (0.72 + (0.56 * num(({ const Value t558[] = {Value(seed2_7420), j_7422->v, Value(1.0)}; call(G.hash_224, undefined, t558, uint32_t(3)); })))); Value p_7424 = ({ double t562 = ({ double t560 = (num(s2_7417) * pace5_7423); (t560 / (way3_7419 * (0.85 + (0.4 * num(({ const Value t559[] = {Value(seed2_7420), j_7422->v, Value(2.0)}; call(G.hash_224, undefined, t559, uint32_t(3)); })))))); }); add(Value(t562), ({ const Value t561[] = {Value(seed2_7420), j_7422->v, Value(3.0)}; call(G.hash_224, undefined, t561, uint32_t(3)); })); }); double k_7425 = std::floor(num(p_7424));
(void)({ const Value t563[] = {Value((num(p_7424) - k_7425)), Value(pace5_7423), Value(function(w62, "", 1, {Value(seed2_7420), Value(reinterpret_cast<uint64_t>(j_7422), 0), Value(k_7425)}, 2)), j_7422->v}; call(f3_7421, undefined, t563, uint32_t(4)); });
}
} }
return undefined;
}
// shine 10564
Value w152(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7918 = c.fn->held_()[0]; const Value c2_7915 = c.fn->held_()[1]; const Value X_7926 = c.fn->held_()[2]; const Value Y_7927 = c.fn->held_()[3]; const double m3_7920 = num(c.fn->held_()[4]); const Value css12_7916 = c.fn->held_()[5]; const Value x_7922 = c.fn->held_()[6]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_7921 = c.fn->held_()[8]; const double y_7923 = num(c.fn->held_()[9]);  Value a2_8077 = c[0]; Value b_8078 = c[1]; Value R3_8079 = c[2]; Value t1403 = c[3]; if (t1403.undef()) t1403 = G.WARM4_392; Value q2_8080 = t1403; Value t1404 = c[4]; if (t1404.undef()) t1404 = Value(0.3); Value al_8081 = t1404; Value t1405 = c[5]; if (t1405.undef()) t1405 = Value(0.4); Value p_8082 = t1405; 
double v_8083 = (num(({ const Value t1406 = L3_7918; ({ const Value t1407[] = {p_8082, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1406, NM(101), SITE(897), t1407, uint32_t(4)); }); })) * num(al_8081));
if ((v_8083 < 0.01)) {
return undefined;
}
Value g_8084 = ({ const Value t1408 = c2_7915; ({ const Value t1409[] = {f127(a2_8077, x_7922, ox_7932, m3_7920, dir_7921), Value(f128(b_8078, y_7923, m3_7920)), Value(0.0), f127(a2_8077, x_7922, ox_7932, m3_7920, dir_7921), Value(f128(b_8078, y_7923, m3_7920)), Value((num(R3_8079) * m3_7920))}; invoke(t1408, NM(42), SITE(898), t1409, uint32_t(6)); }); });
(void)({ const Value t1410 = g_8084; ({ const Value t1411[] = {Value(0.0), ({ const Value t1412[] = {q2_8080, Value(v_8083)}; call(css12_7916, undefined, t1412, uint32_t(2)); })}; invoke(t1410, NM(43), SITE(899), t1411, uint32_t(2)); }); });
(void)({ const Value t1413 = g_8084; ({ const Value t1414[] = {Value(1.0), ({ const Value t1415[] = {q2_8080, Value(0.0)}; call(css12_7916, undefined, t1415, uint32_t(2)); })}; invoke(t1413, NM(43), SITE(900), t1414, uint32_t(2)); }); });
(void)({ const Value t1416 = g_8084; set(c2_7915, NM(25), t1416, SITE(901)); t1416; });
double lo_8085 = (less(b_8078, Value(0.0), 3) ? Jmin(1.0, (num(add(b_8078, Value(0.4))) / num(R3_8079))) : 1.0);
if ((lo_8085 > 0.98)) {
{
(void)({ const Value t1417 = c2_7915; ({ const Value t1418[] = {Value(({ Value t1419 = f127(a2_8077, x_7922, ox_7932, m3_7920, dir_7921); (num(t1419) - (num(R3_8079) * m3_7920)); })), Value(({ double t1420 = f128(b_8078, y_7923, m3_7920); (t1420 - (num(R3_8079) * m3_7920)); })), Value(((2.0 * num(R3_8079)) * m3_7920)), Value(((2.0 * num(R3_8079)) * m3_7920))}; invoke(t1417, NM(44), SITE(902), t1418, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1421 = c2_7915; ({ const Value t1422[] = {Value(({ Value t1423 = f127(a2_8077, x_7922, ox_7932, m3_7920, dir_7921); (num(t1423) - (num(R3_8079) * m3_7920)); })), Value(({ double t1424 = f128(b_8078, y_7923, m3_7920); (t1424 - (num(R3_8079) * m3_7920)); })), Value(((2.0 * num(R3_8079)) * m3_7920)), Value((num(R3_8079) * m3_7920))}; invoke(t1421, NM(44), SITE(903), t1422, uint32_t(4)); }); });
(void)({ const Value t1425 = c2_7915; invoke(t1425, NM(31), SITE(904), nullptr, uint32_t(0)); });
(void)({ const Value t1426 = c2_7915; ({ const Value t1427[] = {Value(0.0), Value(f128(b_8078, y_7923, m3_7920))}; invoke(t1426, NM(180), SITE(905), t1427, uint32_t(2)); }); });
(void)({ const Value t1428 = c2_7915; ({ const Value t1429[] = {Value(1.0), Value(lo_8085)}; invoke(t1428, NM(155), SITE(906), t1429, uint32_t(2)); }); });
(void)({ const Value t1430 = c2_7915; ({ const Value t1431[] = {Value(0.0), Value((-f128(b_8078, y_7923, m3_7920)))}; invoke(t1430, NM(180), SITE(907), t1431, uint32_t(2)); }); });
(void)({ const Value t1432 = c2_7915; ({ const Value t1433[] = {Value(({ Value t1434 = f127(a2_8077, x_7922, ox_7932, m3_7920, dir_7921); (num(t1434) - (num(R3_8079) * m3_7920)); })), Value(f128(b_8078, y_7923, m3_7920)), Value(((2.0 * num(R3_8079)) * m3_7920)), Value((num(R3_8079) * m3_7920))}; invoke(t1432, NM(44), SITE(908), t1433, uint32_t(4)); }); });
(void)({ const Value t1435 = c2_7915; invoke(t1435, NM(38), SITE(909), nullptr, uint32_t(0)); });
return undefined;
}
// X 16859
Value f275(Value a2_9222, Value x_9194, Value m3_9196) { 
return add(x_9194, Value((num(a2_9222) * num(m3_9196))));
}
Value w275(const Call& c) { (void)c; const Value x_9194 = c.fn->held_()[0]; const Value m3_9196 = c.fn->held_()[1]; return Value(f275(c[0], x_9194, m3_9196)); }
// height 19425
Value f407(Value s2_9905, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
Value c2_9906 = f405(s2_9905, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456);
return element(({ const Value t5152 = c2_9906; ({ const Value t5153[] = {Value((num(s2_9905) - num(get(c2_9906, NM(98), SITE(3258)))))}; invoke(t5152, NM(428), SITE(3259), t5153, uint32_t(1)); }); }), 0.0);
}
Value w407(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f407(c[0], find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// function 19968
Value w463(const Call& c) { Globals& G = *now_; (void)c;   const double id_10212 = num(c.fn->held_()[0]); const Value c2_10205 = c.fn->held_()[1]; const Value T4_10209 = c.fn->held_()[2]; const Value look7_10211 = c.fn->held_()[3]; const Value o_10206 = c.fn->held_()[4];  Value p_10219 = c[0]; Value i_10220 = c[1]; 
if (less(({ const Value t5707[] = {Value(id_10212), Value(56.0), i_10220}; call(G.hash_224, undefined, t5707, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ Value t5708 = element(p_10219, 0.0); Value t5709 = element(p_10219, 1.0); Value t5710 = add(Value((id_10212 * 7.0)), i_10220); f460(c2_10205, T4_10209, t5708, t5709, t5710, look7_10211, made(SHAPE(75), {get(o_10206, NM(542), SITE(3660))})); });
}
return undefined;
}
// r 24495
Value f509(double k_10593, Value sd_10585, Value n3_10586, Value i_10587) { Globals& G = *now_; 
return ({ const Value t6649[] = {sd_10585, Value(((1200.0 + (num(n3_10586) * 16.0)) + k_10593)), i_10587}; call(G.hash_224, undefined, t6649, uint32_t(3)); });
}
// y 24549
double f512(Value h4_10654, Value K_10609, double g_10626) { 
return ({ Value t6921 = get(K_10609, NM(612), SITE(4727)); (num(t6921) - ((num(h4_10654) - num(get(K_10609, NM(613), SITE(4728)))) * g_10626)); });
}
// mic 25820
Value w619(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value disc_10981 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
(void)({ Value t8022 = listed({listed({x_10985, Value((num(y_10986) - 0.06))}), listed({add(x_10985, Value(0.02)), add(y_10986, Value(0.05))})}); f556(t8022, 0.03, ({ const Value t8021[] = {TX(75)}; call(tint4_10977, undefined, t8021, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8023[] = {add(x_10985, Value(0.02)), add(y_10986, Value(0.08)), Value(0.035), ({ const Value t8024[] = {TX(81)}; call(tint4_10977, undefined, t8024, uint32_t(1)); })}; call(disc_10981, undefined, t8023, uint32_t(4)); });
return undefined;
}
// mane 26602
Value f672(bool far7_11308, Value other2_11091, Box* c2_11066, Value farLegs_11148, Value nearLegs_11149, bool young_11077, double bob_11111, Value eat_11105, double tilt2_11116, double drop3_11113, bool fine_11081, bool near13_11082, Value R3_11121, Value crest2_11135, Value C5_11128, Value N8_11133, Value ha_11134, double hs_11131) { Globals& G = *now_; 
(void)({ Value t9026 = c2_11066->v; ({ const Value t9025 = ({ const Value t9024[] = {other2_11091, TX(456), Value((far7_11308 ? 0.34 : 0.0))}; call(G.blend3_880, undefined, t9024, uint32_t(3)); }); set(t9026, NM(25), t9025, SITE(5850)); t9025; }); });
for (Walk t9027((far7_11308 ? farLegs_11148 : nearLegs_11149)); t9027.next();) { Value l_11309 = t9027.now();
if (!truthy(get(l_11309, NM(786), SITE(5851)))) {
{
const Value t9028 = listOf(listed({element(get(l_11309, NM(221), SITE(5852)), 0.0), element(get(l_11309, NM(221), SITE(5853)), 1.0), element(get(l_11309, NM(221), SITE(5854)), 2.0)})); Value a2_11310 = element(t9028, 0.0); Value b_11311 = element(t9028, 1.0); Value k2_11312 = element(t9028, 2.0); Value x2_11313 = ({ const Value t9029[] = {element(k2_11312, 0.0), element(element(get(l_11309, NM(221), SITE(5855)), 3.0), 0.0), Value(0.25)}; call(G.mix3_221, undefined, t9029, uint32_t(3)); }); Value y2_11314 = ({ const Value t9030[] = {element(k2_11312, 1.0), element(element(get(l_11309, NM(221), SITE(5856)), 3.0), 1.0), Value(0.25)}; call(G.mix3_221, undefined, t9030, uint32_t(3)); }); double w_11315 = (young_11077 ? 0.7 : 1.0);
(void)({ const Value t9031 = c2_11066->v; invoke(t9031, NM(159), SITE(5857), nullptr, uint32_t(0)); });
(void)({ const Value t9032 = c2_11066->v; ({ const Value t9033[] = {element(a2_11310, 0.0), add(element(a2_11310, 1.0), Value(0.16))}; invoke(t9032, NM(166), SITE(5858), t9033, uint32_t(2)); }); });
(void)({ const Value t9034 = c2_11066->v; ({ const Value t9035[] = {Value((num(element(a2_11310, 0.0)) - 0.13)), add(element(a2_11310, 1.0), Value(0.12)), Value((num(element(b_11311, 0.0)) - (0.13 * w_11315))), element(b_11311, 1.0), Value((num(x2_11313) - (0.08 * w_11315))), add(y2_11314, Value(0.03))}; invoke(t9034, NM(213), SITE(5859), t9035, uint32_t(6)); }); });
(void)f670(listed({listed({Value((num(x2_11313) - (0.08 * w_11315))), add(y2_11314, Value(0.03))}), listed({add(x2_11313, Value((0.075 * w_11315))), add(y2_11314, Value(0.03))})}), (0.07 * w_11315), 0.05, c2_11066);
(void)({ const Value t9036 = c2_11066->v; ({ const Value t9037[] = {add(element(b_11311, 0.0), Value((0.13 * w_11315))), element(b_11311, 1.0), add(element(a2_11310, 0.0), Value(0.13)), add(element(a2_11310, 1.0), Value(0.12)), element(a2_11310, 0.0), add(element(a2_11310, 1.0), Value(0.16))}; invoke(t9036, NM(213), SITE(5860), t9037, uint32_t(6)); }); });
(void)({ const Value t9038 = c2_11066->v; invoke(t9038, NM(164), SITE(5861), nullptr, uint32_t(0)); });
(void)({ const Value t9039 = c2_11066->v; invoke(t9039, NM(161), SITE(5862), nullptr, uint32_t(0)); });
}
}
}
if (far7_11308) {
return undefined;
}
(void)({ const Value t9040 = c2_11066->v; invoke(t9040, NM(31), SITE(5863), nullptr, uint32_t(0)); });
(void)({ const Value t9041 = c2_11066->v; ({ const Value t9042[] = {Value(0.0), Value(bob_11111)}; invoke(t9041, NM(180), SITE(5864), t9042, uint32_t(2)); }); });
(void)({ const Value t9043[] = {c2_11066->v, glue({TX(487), other2_11091, TX(488), ({ const Value t9044 = eat_11105; ({ const Value t9045[] = {Value(3.0)}; invoke(t9044, NM(174), SITE(5865), t9045, uint32_t(1)); }); }), TX(488), ({ const Value t9046 = Value(tilt2_11116); ({ const Value t9047[] = {Value(3.0)}; invoke(t9046, NM(174), SITE(5866), t9047, uint32_t(1)); }); }), TX(488), ({ const Value t9048 = Value(drop3_11113); ({ const Value t9049[] = {Value(2.0)}; invoke(t9048, NM(174), SITE(5867), t9049, uint32_t(1)); }); }), TX(488), Value(young_11077), Value(fine_11081), Value(near13_11082)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f682(Value(function(w673, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11066), 0), Value(bob_11111), other2_11091, R3_11121, Value(young_11077), crest2_11135, C5_11128, Value(fine_11081), Value(drop3_11113), Value(near13_11082), N8_11133, ha_11134, Value(hs_11131)}, 2)), c2_11066)}; call(G.still4_886, undefined, t9043, uint32_t(4)); });
(void)({ const Value t9050 = c2_11066->v; invoke(t9050, NM(38), SITE(5868), nullptr, uint32_t(0)); });
return undefined;
}
// function 26734
Value w684(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_11067 = c.fn->held_()[1]; const Value base10_11089 = c.fn->held_()[2]; const Value other2_11091 = c.fn->held_()[3]; const Value pat_11090 = c.fn->held_()[4]; const bool fine_11081 = truthy(c.fn->held_()[5]); const bool close3_11083 = truthy(c.fn->held_()[6]); const Value id_11078 = c.fn->held_()[7]; const Value given3_11088 = c.fn->held_()[8]; const Value suit2_11086 = c.fn->held_()[9]; const double drop3_11113 = num(c.fn->held_()[10]); const Value q2_11072 = c.fn->held_()[11]; const Value o_11071 = c.fn->held_()[12]; const double m3_11075 = num(c.fn->held_()[13]);   
return ({ const Value t9148[] = {c2_11066->v, glue({name_11067, TX(488), base10_11089, TX(488), other2_11091, TX(488), pat_11090, TX(488), Value(fine_11081), Value(close3_11083), TX(488), Value(Jmod(num(id_11078), 997.0)), TX(488), Value((truthy(given3_11088) ? 1.0 : 0.0)), (truthy(suit2_11086) ? TX(494) : TX(2)), TX(488), ({ const Value t9149 = Value(drop3_11113); ({ const Value t9150[] = {Value(2.0)}; invoke(t9149, NM(174), SITE(5932), t9150, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f682(Value(function(w685, "", 0, {base10_11089, Value(reinterpret_cast<uint64_t>(c2_11066), 0), q2_11072, Value(fine_11081), suit2_11086, pat_11090, other2_11091, id_11078, o_11071, Value(drop3_11113), Value(close3_11083), Value(m3_11075)}, 2)), c2_11066)}; call(G.still4_886, undefined, t9148, uint32_t(4)); });
}
// lines 30209
Value w816(const Call& c) { (void)c; Value self = c.self;  const Value c2_12408 = c.fn->held_()[0]; const Value css12_12410 = c.fn->held_()[1]; const Value mixc16_12411 = c.fn->held_()[2]; const Value line8_12416 = c.fn->held_()[3];  Value p_12440 = c[0]; Value t12826 = c[1]; if (t12826.undef()) t12826 = Value(0.8); Value w_12441 = t12826; Value t12827 = c[2]; if (t12827.undef()) t12827 = Value(0.7); Value al_12442 = t12827; Value col_12443 = c[3]; 
(void)({ const Value t12828 = c2_12408; invoke(t12828, NM(159), SITE(8219), nullptr, uint32_t(0)); });
for (Walk t12829(p_12440); t12829.next();) { Value l_12444 = t12829.now();
(void)({ const Value t12830 = l_12444; ({ const Value t12831[] = {Value(function(w817, "", 2, {c2_12408, self}, 2))}; invoke(t12830, NM(21), SITE(8220), t12831, uint32_t(1)); }); });
}
(void)({ const Value t12835 = ({ const Value t12832[] = {({ const Value t12834 = col_12443; truthy(t12834) ? t12834 : ({ const Value t12833[] = {line8_12416, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12411, undefined, t12833, uint32_t(3)); }); }), al_12442}; call(css12_12410, undefined, t12832, uint32_t(2)); }); set(c2_12408, NM(158), t12835, SITE(8221)); t12835; });
(void)({ const Value t12836 = w_12441; set(c2_12408, NM(162), t12836, SITE(8222)); t12836; });
(void)({ const Value t12837 = c2_12408; invoke(t12837, NM(163), SITE(8223), nullptr, uint32_t(0)); });
return undefined;
}
// function 32737
static Sleeper g1122(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13319 = c[0]; 
Value o_13320 = ({ const Value t16880 = S37_13319; ({ const Value t16881[] = {TX(684), TX(12)}; invoke(t16880, NM(920), SITE(10800), t16881, uint32_t(2)); }); }); Value d_13321 = ({ const Value t16882 = S37_13319; ({ const Value t16883[] = {({ const Value t16884[] = {S37_13319}; call(G.breed_1128, undefined, t16884, uint32_t(1)); }), o_13320, made(SHAPE(184), {Value(false)})}; invoke(t16882, NM(921), SITE(10801), t16883, uint32_t(3)); }); });
(void)({ const bool t16885 = true; set(d_13321, NM(470), Value(t16885), SITE(10802)); t16885; });
(void)({ const bool t16886 = true; set(d_13321, NM(923), Value(t16886), SITE(10803)); t16886; });
(void)({ const Value t16887 = add(get(o_13320, NM(7), SITE(10804)), Value(5.0)); set(d_13321, NM(7), t16887, SITE(10805)); t16887; });
(void)({ const double t16888 = 1.0; set(d_13321, NM(114), Value(t16888), SITE(10806)); t16888; });
(void)({ const Value t16889 = TX(470); set(o_13320, NM(458), t16889, SITE(10807)); t16889; });
(void)({ const Value t16890 = S37_13319; ({ const Value t16891[] = {TX(1053), Value((-12.0)), o_13320}; invoke(t16890, NM(902), SITE(10808), t16891, uint32_t(3)); }); });
{ Box* i_13322 = box(Value(0.0));
for (bool t16892 = false;; t16892 = true) { if (t16892) { i_13322 = box(i_13322->v); (i_13322->v = Value((num(i_13322->v) + 1.0)));
 } if (!less(i_13322->v, Value(4.0), 0)) break;
{
Value x_13323 = ({ Value t16896 = ({ Value t16893 = get(S37_13319, NM(7), SITE(10809)); add(t16893, Value((truthy(double(i32(num(i_13322->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t16896, ({ const Value t16894 = S37_13319; ({ const Value t16895[] = {Value((-1.0)), Value(1.0)}; invoke(t16894, NM(115), SITE(10810), t16895, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t16897 = S37_13319; ({ const Value t16898[] = {({ const Value t16899 = d_13321; ({ const Value t16900[] = {x_13323, Value((num(get(S37_13319, NM(108), SITE(10811))) - 0.1)), made(SHAPE(181), {Value(4.6)})}; invoke(t16899, NM(918), SITE(10812), t16900, uint32_t(3)); }); }), ({ const Value t16901 = Value(function(w1123, "", 0, {S37_13319, o_13320, x_13323, Value(reinterpret_cast<uint64_t>(i_13322), 0)}, 0)); call(t16901, undefined, nullptr, uint32_t(0)); })}; invoke(t16897, NM(270), SITE(10813), t16898, uint32_t(2)); }); })});
(void)({ const Value t16902[] = {S37_13319, d_13321}; call(G.bark_1129, undefined, t16902, uint32_t(2)); });
(void)(co_await Each{({ const Value t16903 = o_13320; ({ const Value t16904[] = {TX(1040), Value(1.4)}; invoke(t16903, NM(922), SITE(10814), t16904, uint32_t(2)); }); })});
}
} }
(void)({ const double t16905 = 0.0; set(o_13320, NM(458), Value(t16905), SITE(10815)); t16905; });
(void)(co_await Each{({ const Value t16906 = o_13320; ({ const Value t16907[] = {TX(762), Value(2.0)}; invoke(t16906, NM(922), SITE(10816), t16907, uint32_t(2)); }); })});
(void)({ const double t16909 = (({ Value t16908 = get(d_13321, NM(7), SITE(10817)); less(t16908, get(o_13320, NM(7), SITE(10818)), 1); }) ? 1.0 : (-1.0)); set(o_13320, NM(114), Value(t16909), SITE(10819)); t16909; });
(void)(co_await Each{({ const Value t16910 = o_13320; ({ const Value t16911[] = {TX(789), Value(2.0), made(SHAPE(104), {TX(676)})}; invoke(t16910, NM(922), SITE(10820), t16911, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16912 = d_13321; ({ const Value t16913[] = {({ Value t16914 = get(o_13320, NM(7), SITE(10821)); add(t16914, Value((num(get(o_13320, NM(114), SITE(10822))) * 0.6))); }), Value((num(get(S37_13319, NM(108), SITE(10823))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t16912, NM(918), SITE(10824), t16913, uint32_t(3)); }); })});
(void)({ const double t16915 = 0.3; set(d_13321, NM(761), Value(t16915), SITE(10825)); t16915; });
(void)(co_await Each{({ const Value t16916 = o_13320; ({ const Value t16917[] = {TX(789), Value(3.0)}; invoke(t16916, NM(922), SITE(10826), t16917, uint32_t(2)); }); })});
(void)({ const double t16918 = 0.0; set(d_13321, NM(761), Value(t16918), SITE(10827)); t16918; });
(void)({ const bool t16920 = ({ const bool t16919 = false; set(d_13321, NM(923), Value(t16919), SITE(10828)); t16919; }); set(d_13321, NM(470), Value(t16920), SITE(10829)); t16920; });
(void)({ const bool t16921 = true; set(d_13321, NM(926), Value(t16921), SITE(10830)); t16921; });
(void)(co_await Each{({ const Value t16922 = o_13320; invoke(t16922, NM(924), SITE(10831), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1122(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1122(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33511
Value w1195(const Call& c) { (void)c;     Value b_13506 = c[0]; 
return ({ const Value t18498 = TX(1149); set(b_13506, NM(946), t18498, SITE(11943)); t18498; });
}
// function 36655
static Sleeper g1445(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14213 = c[0]; 
const Value t22982 = listOf(({ const Value t22981[] = {S37_14213, TX(718), Value(2.0)}; call(G.group4_1136, undefined, t22981, uint32_t(3)); })); Value a2_14214 = element(t22982, 0.0); Value b_14215 = element(t22982, 1.0);
(void)(co_await Each{({ const Value t22983 = S37_14213; ({ const Value t22984[] = {({ const Value t22985 = a2_14214; ({ const Value t22986[] = {Value((num(get(S37_14213, NM(7), SITE(14859))) - 1.2)), get(S37_14213, NM(108), SITE(14860))}; invoke(t22985, NM(918), SITE(14861), t22986, uint32_t(2)); }); }), ({ const Value t22987 = b_14215; ({ const Value t22988[] = {add(get(S37_14213, NM(7), SITE(14862)), Value(1.2)), get(S37_14213, NM(108), SITE(14863))}; invoke(t22987, NM(918), SITE(14864), t22988, uint32_t(2)); }); })}; invoke(t22983, NM(270), SITE(14865), t22984, uint32_t(2)); }); })});
(void)({ const double t22989 = 1.0; set(a2_14214, NM(114), Value(t22989), SITE(14866)); t22989; });
(void)({ const double t22990 = (-1.0); set(b_14215, NM(114), Value(t22990), SITE(14867)); t22990; });
Value q2_14216 = ({ const Value t22991 = S37_14213; ({ const Value t22992[] = {TX(945), add(get(a2_14214, NM(7), SITE(14868)), Value(0.3)), get(S37_14213, NM(108), SITE(14869)), made(SHAPE(247), {Value(1.0)})}; invoke(t22991, NM(927), SITE(14870), t22992, uint32_t(4)); }); });
Value from3_14217 = a2_14214; Value to_14218 = b_14215;
{ double i_14219 = 0.0;
for (; ({ double t22996 = i_14219; less(Value(t22996), ({ const Value t22994 = S37_14213; ({ const Value t22995[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t22994, NM(919), SITE(14871), t22995, uint32_t(3)); }); }), 0); }); (i_14219 = (i_14219 + 1.0))) {
{
(void)(co_await Each{({ const Value t22997 = from3_14217; ({ const Value t22998[] = {TX(935), Value(0.5)}; invoke(t22997, NM(922), SITE(14872), t22998, uint32_t(2)); }); })});
Value x02_14220 = get(q2_14216, NM(7), SITE(14873)); double x12_14221 = ({ Value t22999 = get(to_14218, NM(7), SITE(14874)); (num(t22999) - (0.3 * num(get(from3_14217, NM(114), SITE(14875))))); }); double T4_14222 = 5.4;
double t_14223 = 0.0;
(void)({ const Value t23000 = S37_14213; ({ const Value t23001[] = {({ const Value t23002 = to_14218; ({ const Value t23003[] = {TX(682), Value((T4_14222 - 0.5))}; invoke(t23002, NM(922), SITE(14876), t23003, uint32_t(2)); }); })}; invoke(t23000, NM(317), SITE(14877), t23001, uint32_t(1)); }); });
while ((t_14223 < 1.0)) {
{
(void)(t_14223 = Jmin(1.0, ({ double t23004 = t_14223; (t23004 + (num((co_await Rest{undefined})) / T4_14222)); })));
(void)({ const Value t23006 = add(x02_14220, Value(({ double t23005 = (x12_14221 - num(x02_14220)); (t23005 * t_14223); }))); set(q2_14216, NM(7), t23006, SITE(14878)); t23006; });
(void)({ const double t23008 = (1.0 + ({ double t23007 = ((((1.62 / 2.0) * T4_14222) * T4_14222) * t_14223); (t23007 * (1.0 - t_14223)); })); set(q2_14216, NM(635), Value(t23008), SITE(14879)); t23008; });
}
}
(void)(co_await Each{({ const Value t23009 = to_14218; ({ const Value t23010[] = {TX(1032), Value(0.6)}; invoke(t23009, NM(922), SITE(14880), t23010, uint32_t(2)); }); })});
(void)({ const Value t23011 = listed({to_14218, from3_14217}); const Value t23012 = listOf(t23011); from3_14217 = element(t23012, 0.0); to_14218 = element(t23012, 1.0); t23011; });
}
} }
(void)({ const bool t23013 = true; set(q2_14216, NM(928), Value(t23013), SITE(14881)); t23013; });
(void)(co_await Each{({ const Value t23014 = S37_14213; ({ const Value t23015[] = {({ const Value t23016 = a2_14214; ({ const Value t23017[] = {Value(1.0)}; invoke(t23016, NM(924), SITE(14882), t23017, uint32_t(1)); }); }), ({ const Value t23018 = b_14215; ({ const Value t23019[] = {Value(1.0)}; invoke(t23018, NM(924), SITE(14883), t23019, uint32_t(1)); }); })}; invoke(t23014, NM(270), SITE(14884), t23015, uint32_t(2)); }); })});
co_return undefined;
}
Value w1445(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1445(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// T4 36815
Value f1468(Value x2_14288, Value z2_14289) { Globals& G = *now_; 
return ((less(z2_14289, Value(24.8), 1) && less(z2_14289, Value(26.0), 0)) ? ({ const Value t23240 = G.TABLES_1080; ({ const Value t23241[] = {Value(function(w1469, "", 1, {x2_14288}, 2))}; invoke(t23240, NM(355), SITE(15034), t23241, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// shape3 40917
Value f1536(Value i_14810, Value d_14811, Value p_14812, Value foot8_14813, double s2_14814, Value now4_14815, Value gloss_14816) { Globals& G = *now_; 
Value key7_14817 = ({ Value t24423 = add(add(i_14810, TX(197)), Value(s2_14814)); add(t24423, (truthy(gloss_14816) ? TX(1356) : TX(2))); });
Value m3_14818 = ({ const Value t24424 = G.kept3_1239; ({ const Value t24425[] = {key7_14817}; invoke(t24424, NM(176), SITE(16106), t24425, uint32_t(1)); }); });
if (truthy(m3_14818)) {
{
(void)({ const Value t24426 = G.kept3_1239; ({ const Value t24427[] = {key7_14817}; invoke(t24426, NM(496), SITE(16107), t24427, uint32_t(1)); }); });
(void)({ const Value t24428 = G.kept3_1239; ({ const Value t24429[] = {key7_14817, m3_14818}; invoke(t24428, NM(179), SITE(16108), t24429, uint32_t(2)); }); });
(void)({ const double t24432 = (truthy(get(m3_14818, NM(53), SITE(16112))) ? Jmin(1.0, (({ Value t24431 = ({ const Value t24430 = global(NM(1028), SITE(16109)); invoke(t24430, NM(939), SITE(16110), nullptr, uint32_t(0)); }); (num(t24431) - num(get(m3_14818, NM(53), SITE(16111)))); }) / 450.0)) : 1.0); set(m3_14818, NM(101), Value(t24432), SITE(16113)); t24432; });
return m3_14818;
}
}
if ((equal(m3_14818, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_14819 = Value(function(w1537, "make6", 1, {d_14811, p_14812, foot8_14813, Value(s2_14814), gloss_14816, key7_14817}, 2));
if (truthy(now4_14815)) {
return f1537(Value(false), d_14811, p_14812, foot8_14813, s2_14814, gloss_14816, key7_14817);
}
if (!truthy(({ const Value t24433 = G.queue_1240; ({ const Value t24434[] = {Value(function(w1538, "", 1, {key7_14817}, 2))}; invoke(t24433, NM(55), SITE(16114), t24434, uint32_t(1)); }); }))) {
(void)({ const Value t24435 = G.queue_1240; ({ const Value t24436[] = {made(SHAPE(289), {key7_14817, make6_14819})}; invoke(t24435, NM(2), SITE(16115), t24436, uint32_t(1)); }); });
}
if (!G.busy2_1244) {
{
(void)(G.busy2_1244 = true);
(void)({ const Value t24437[] = {G.next_6100, Value(40.0)}; call(global(NM(1030), SITE(16116)), undefined, t24437, uint32_t(2)); });
}
}
return null;
}
// function 41705
Value w1557(const Call& c) { (void)c;     Value q2_15084 = c[0]; 
return element(q2_15084, 0.0);
}
// function 44547
Value w1607(const Call& c) { (void)c;     Value t_15462 = c[0]; 
return ({ const Value t25715 = t_15462; invoke(t25715, NM(1056), SITE(16834), nullptr, uint32_t(0)); });
}
// pane9 45029
Value f1659(Value q2_15735, Value P14_15574, Value lv_15570, double W8_15582, Value ctx_15557, Value d_15564, Value o_15562, Value tone3_15575, Value base10_15585, double fin2_15572, Value p_15565, Value a2_15563, Value rgb10_15595, double fin_15571, Value edge5_15590, Value grey_15596, Value ink_15576, double u_15583, Value i_15558) { Globals& G = *now_; 
if (!truthy(P14_15574)) {
return ({ Value t26473 = G.GLASS2_1287; double t26474 = (truthy(lv_15570) ? (W8_15582 * 0.75) : (W8_15582 * 0.8)); f1636(q2_15735, t26473, Value(t26474), Value((truthy(lv_15570) ? 0.8 : 0.75)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
if (!truthy(q2_15735)) {
return undefined;
}
Value g_15736 = ({ const Value t26475 = ctx_15557; ({ const Value t26476[] = {Value(0.0), get(d_15564, NM(428), SITE(17490)), Value(0.0), Value((num(get(d_15564, NM(428), SITE(17491))) * 0.5))}; invoke(t26475, NM(265), SITE(17492), t26476, uint32_t(4)); }); });
for (Walk t26477((truthy(get(o_15562, NM(1034), SITE(17493))) ? listed({listed({Value(0.0), TX(1508)}), listed({Value(0.22), TX(1509)}), listed({Value(0.42), TX(1510)}), listed({Value(0.5), TX(1511)}), listed({Value(0.62), TX(1512)}), listed({Value(1.0), TX(1513)})}) : listed({listed({Value(0.0), TX(1514)}), listed({Value(0.4), TX(1515)}), listed({Value(1.0), TX(1516)})}))); t26477.next();) { const Value t26478 = listOf(t26477.now()); Value t_15737 = element(t26478, 0.0); Value h4_15738 = element(t26478, 1.0);
(void)({ const Value t26479 = g_15736; ({ const Value t26480[] = {t_15737, ({ const Value t26481[] = {h4_15738}; call(tone3_15575, undefined, t26481, uint32_t(1)); })}; invoke(t26479, NM(43), SITE(17494), t26480, uint32_t(2)); }); });
}
(void)({ const Value t26482 = base10_15585; set(ctx_15557, NM(45), t26482, SITE(17495)); t26482; });
(void)({ const Value t26483 = g_15736; set(ctx_15557, NM(25), t26483, SITE(17496)); t26483; });
(void)({ const Value t26484 = ctx_15557; ({ const Value t26485[] = {q2_15735}; invoke(t26484, NM(161), SITE(17497), t26485, uint32_t(1)); }); });
if (equal(lv_15570, Value(2.0))) {
{
(void)({ const Value t26486 = ctx_15557; invoke(t26486, NM(31), SITE(17498), nullptr, uint32_t(0)); });
(void)({ const Value t26487 = ctx_15557; ({ const Value t26488[] = {q2_15735}; invoke(t26487, NM(290), SITE(17499), t26488, uint32_t(1)); }); });
(void)({ const Value t26489 = ctx_15557; invoke(t26489, NM(31), SITE(17500), nullptr, uint32_t(0)); });
(void)({ const Value t26490 = ctx_15557; ({ const Value t26491[] = {Value(0.0), Value((-0.8))}; invoke(t26490, NM(180), SITE(17501), t26491, uint32_t(2)); }); });
(void)({ const Value t26492 = TX(1517); set(ctx_15557, NM(158), t26492, SITE(17502)); t26492; });
(void)({ const double t26493 = (num(base10_15585) * fin2_15572); set(ctx_15557, NM(45), Value(t26493), SITE(17503)); t26493; });
(void)({ const double t26494 = 4.2; set(ctx_15557, NM(162), Value(t26494), SITE(17504)); t26494; });
(void)({ const Value t26495 = ctx_15557; ({ const Value t26496[] = {q2_15735}; invoke(t26495, NM(163), SITE(17505), t26496, uint32_t(1)); }); });
(void)({ const Value t26497 = ctx_15557; invoke(t26497, NM(38), SITE(17506), nullptr, uint32_t(0)); });
if (truthy(get(p_15565, NM(431), SITE(17507)))) {
{
(void)({ const Value t26498 = TX(1518); set(ctx_15557, NM(25), t26498, SITE(17508)); t26498; });
(void)({ const Value t26499 = ctx_15557; ({ const Value t26500[] = {get(p_15565, NM(431), SITE(17509))}; invoke(t26499, NM(161), SITE(17510), t26500, uint32_t(1)); }); });
(void)f1635(Value(0.6), Value((0.22 * fin2_15572)), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26502 = ({ const Value t26501[] = {TX(1519)}; call(tone3_15575, undefined, t26501, uint32_t(1)); }); set(ctx_15557, NM(158), t26502, SITE(17511)); t26502; });
(void)({ const Value t26503 = ctx_15557; ({ const Value t26504[] = {get(p_15565, NM(431), SITE(17512))}; invoke(t26503, NM(163), SITE(17513), t26504, uint32_t(1)); }); });
}
}
(void)f1656(fin2_15572, o_15562, a2_15563, i_15558, d_15564, tone3_15575, grey_15596, base10_15585, ctx_15557, W8_15582, u_15583);
Value H6_15739 = get(d_15564, NM(428), SITE(17514)); double m3_15740 = (num(get(a2_15563, NM(1114), SITE(17515))) * 50.0);
(void)({ const Value t26505 = (truthy(P14_15574) ? glue({TX(85), rgb10_15595, TX(1), Value((truthy(get(o_15562, NM(1034), SITE(17516))) ? 0.09 : 0.035)), TX(21)}) : TX(1520)); set(ctx_15557, NM(25), t26505, SITE(17517)); t26505; });
(void)({ const double t26506 = (num(base10_15585) * fin2_15572); set(ctx_15557, NM(45), Value(t26506), SITE(17518)); t26506; });
(void)({ const Value t26507 = ctx_15557; invoke(t26507, NM(159), SITE(17519), nullptr, uint32_t(0)); });
for (Walk t26508(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t26508.next();) { const Value t26509 = listOf(t26508.now()); Value e_15741 = element(t26509, 0.0); Value w_15742 = element(t26509, 1.0);
{
(void)({ const Value t26510 = ctx_15557; ({ const Value t26511[] = {add(Value(m3_15740), e_15741), Value((num(H6_15739) * 0.4))}; invoke(t26510, NM(166), SITE(17520), t26511, uint32_t(2)); }); });
(void)({ const Value t26512 = ctx_15557; ({ const Value t26513[] = {({ Value t26514 = add(Value(m3_15740), e_15741); add(t26514, Value((num(H6_15739) * 0.42))); }), H6_15739}; invoke(t26512, NM(165), SITE(17521), t26513, uint32_t(2)); }); });
(void)({ const Value t26515 = ctx_15557; ({ const Value t26516[] = {add(({ Value t26517 = add(Value(m3_15740), e_15741); add(t26517, Value((num(H6_15739) * 0.42))); }), w_15742), H6_15739}; invoke(t26515, NM(165), SITE(17522), t26516, uint32_t(2)); }); });
(void)({ const Value t26518 = ctx_15557; ({ const Value t26519[] = {add(add(Value(m3_15740), e_15741), w_15742), Value((num(H6_15739) * 0.4))}; invoke(t26518, NM(165), SITE(17523), t26519, uint32_t(2)); }); });
(void)({ const Value t26520 = ctx_15557; invoke(t26520, NM(164), SITE(17524), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26521 = ctx_15557; invoke(t26521, NM(161), SITE(17525), nullptr, uint32_t(0)); });
(void)({ const Value t26522 = ctx_15557; invoke(t26522, NM(38), SITE(17526), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t26523 = lv_15570; !truthy(t26523) ? t26523 : get(o_15562, NM(1102), SITE(17527)); }))) {
{
(void)({ const Value t26524 = ctx_15557; invoke(t26524, NM(31), SITE(17528), nullptr, uint32_t(0)); });
(void)({ const Value t26525 = ctx_15557; ({ const Value t26526[] = {q2_15735}; invoke(t26525, NM(290), SITE(17529), t26526, uint32_t(1)); }); });
(void)f1656(fin_15571, o_15562, a2_15563, i_15558, d_15564, tone3_15575, grey_15596, base10_15585, ctx_15557, W8_15582, u_15583);
(void)({ const Value t26527 = ctx_15557; invoke(t26527, NM(38), SITE(17530), nullptr, uint32_t(0)); });
}
}
}
(void)({ double t26528 = (truthy(lv_15570) ? (W8_15582 * 0.75) : (W8_15582 * 0.8)); f1635(Value(t26528), Value((truthy(lv_15570) ? 0.8 : 0.75)), u_15583, ctx_15557, base10_15585); });
(void)({ const Value t26529 = (truthy(get(o_15562, NM(1034), SITE(17531))) ? TX(1521) : edge5_15590); set(ctx_15557, NM(158), t26529, SITE(17532)); t26529; });
(void)({ const Value t26530 = ctx_15557; ({ const Value t26531[] = {q2_15735}; invoke(t26530, NM(163), SITE(17533), t26531, uint32_t(1)); }); });
return undefined;
}
// f3 47337
Value w1712(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16263 = c.fn->held_()[0]; const double W8_16234 = num(c.fn->held_()[1]); const double e_16264 = num(c.fn->held_()[2]); const Value kind3_16227 = c.fn->held_()[3];  Value x_16265 = c[0]; Value y_16266 = c[1]; 
(void)({ const Value t27945[] = {x_16265, y_16266}; call(q2_16263, undefined, t27945, uint32_t(2)); });
(void)(G.A_1378 = Value(({ Value t27951 = G.A_1378; (num(t27951) * ({ double t27950 = ({ Value t27948 = ({ const Value t27946[] = {Value(Jmin(num(x_16265), (W8_16234 - num(x_16265)))), Value(0.0), Value((e_16264 * W8_16234))}; call(G.ease_223, undefined, t27946, uint32_t(3)); }); (num(t27948) * (1.0 - num(({ const Value t27947[] = {y_16266, Value(0.9), Value(0.995)}; call(G.ease_223, undefined, t27947, uint32_t(3)); })))); }); (t27950 * num((((equal(kind3_16227, TX(1592)) || equal(kind3_16227, TX(1593))) || equal(kind3_16227, TX(346))) ? Value(1.0) : ({ const Value t27949[] = {y_16266, Value(0.0), Value(0.05)}; call(G.ease_223, undefined, t27949, uint32_t(3)); })))); })); })));
return undefined;
}
// small11 47815
double f1724(double a2_16597, double b_16598, Value seed2_16584, Value r_16585, double i_16586, Box* n3_16590) { 
return (a2_16597 / (1.0 - (f1723(0.0, 1.0, seed2_16584, r_16585, i_16586, n3_16590) * (1.0 - (a2_16597 / b_16598)))));
}
// h4 48320
Value f1734(double q2_16754, Value H6_16623, Value r_16717, double I2_16733) { Globals& G = *now_; 
return ({ const Value t28842[] = {get(H6_16623, NM(106), SITE(18835)), Value(((3200.0 + (num(get(r_16717, NM(1186), SITE(18836))) * 16.0)) + q2_16754)), Value(I2_16733)}; call(G.hash_224, undefined, t28842, uint32_t(3)); });
}
// plane 52148
Value f1786(Value p_17106, Value s2_17107) { Globals& G = *now_; if (missing(s2_17107)) s2_17107 = Value(object()); 
(void)({ const Value t29556 = p_17106; ({ const Value t29557[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t29556, NM(315), SITE(19265), t29557, uint32_t(3)); }); });
(void)({ const Value t29558 = p_17106; ({ const Value t29559[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t29560 = p_17106; ({ const Value t29561[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1659)}), listed({Value(0.42), TX(1721)}), listed({Value(0.5), G.NAVY_1564}), listed({Value(1.0), TX(1722)})}; invoke(t29560, NM(236), SITE(19266), t29561, uint32_t(8)); }); })}; invoke(t29558, NM(221), SITE(19267), t29559, uint32_t(2)); }); });
(void)({ const Value t29562 = p_17106; ({ const Value t29563[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_1564}; invoke(t29562, NM(221), SITE(19268), t29563, uint32_t(2)); }); });
(void)({ const Value t29564 = p_17106; ({ const Value t29565[] = {TX(1723), TX(1724), G.INK4_1558, Value(0.03)}; invoke(t29564, NM(217), SITE(19269), t29565, uint32_t(4)); }); });
(void)({ const Value t29566 = p_17106; ({ const Value t29567[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1725), Value(0.04)}; invoke(t29566, NM(183), SITE(19270), t29567, uint32_t(3)); }); });
(void)({ const Value t29568 = p_17106; ({ const Value t29569[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1725), Value(0.04)}; invoke(t29568, NM(183), SITE(19271), t29569, uint32_t(3)); }); });
if (truthy(get(s2_17107, NM(371), SITE(19272)))) {
(void)({ const Value t29570 = p_17106; ({ const Value t29571[] = {TX(1726), TX(1727), G.INK4_1558, Value(0.02)}; invoke(t29570, NM(217), SITE(19273), t29571, uint32_t(4)); }); });
}
if (!truthy(get(s2_17107, NM(276), SITE(19274)))) {
{
(void)({ const Value t29572 = p_17106; ({ const Value t29573[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t29574 = p_17106; ({ const Value t29575[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1728)}), listed({Value(0.5), TX(1729)}), listed({Value(1.0), TX(1730)})}; invoke(t29574, NM(236), SITE(19275), t29575, uint32_t(7)); }); }), G.INK4_1558, Value(0.16)}; invoke(t29572, NM(126), SITE(19276), t29573, uint32_t(7)); }); });
(void)({ const Value t29576 = p_17106; ({ const Value t29577[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(210), G.INK4_1558, Value(0.05)}; invoke(t29576, NM(126), SITE(19277), t29577, uint32_t(7)); }); });
(void)({ const Value t29578 = p_17106; ({ const Value t29579[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1635), Value(0.0)}; invoke(t29578, NM(126), SITE(19278), t29579, uint32_t(6)); }); });
{ double n3_17108 = 0.0;
for (; (n3_17108 < 5.0); (n3_17108 = (n3_17108 + 1.0))) {
(void)({ const Value t29581 = p_17106; ({ const Value t29582[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_17108 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_17108 * 0.24)))})}), TX(1731), Value(0.008)}; invoke(t29581, NM(183), SITE(19279), t29582, uint32_t(3)); }); });
} }
(void)({ const Value t29583 = p_17106; ({ const Value t29584[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1656)}; invoke(t29583, NM(216), SITE(19280), t29584, uint32_t(5)); }); });
for (Walk t29585(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t29585.next();) { const Value t29586 = listOf(t29585.now()); Value a2_17109 = element(t29586, 0.0); Value b_17110 = element(t29586, 1.0); Value c2_17111 = element(t29586, 2.0);
(void)({ const Value t29587 = p_17106; ({ const Value t29588[] = {glue({TX(1732), Value((0.75 + ((num(a2_17109) * num(b_17110)) * 0.5))), TX(197), Value((num(c2_17111) * 0.3)), TX(197), Value((0.75 + ((num(a2_17109) * num(b_17110)) * 0.62))), TX(1525), c2_17111, TX(197), Value((0.75 + ((num(a2_17109) * num(b_17110)) * 0.7))), TX(197), Value((num(c2_17111) - 0.08)), TX(197), Value((0.75 + ((num(a2_17109) * num(b_17110)) * 0.62))), TX(1525), Value((num(c2_17111) * 0.4)), TX(197), Value((0.75 + ((num(a2_17109) * num(b_17110)) * 0.45))), TX(1733)}), TX(1635), G.INK4_1558, Value(0.008)}; invoke(t29587, NM(217), SITE(19281), t29588, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t29589 = p_17106; ({ const Value t29590[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1673)}; invoke(t29589, NM(221), SITE(19282), t29590, uint32_t(2)); }); });
for (Walk t29591(listed({listed({Value(0.4), TX(1676)}), listed({Value(0.75), TX(1734)}), listed({Value(1.05), TX(1735)}), listed({Value(0.95), TX(1710)})})); t29591.next();) { const Value t29592 = listOf(t29591.now()); Value y_17112 = element(t29592, 0.0); Value c2_17113 = element(t29592, 1.0);
(void)({ const Value t29593 = p_17106; ({ const Value t29594[] = {glue({TX(1736), y_17112, TX(1737)}), Value(0.0), c2_17113, Value(0.022)}; invoke(t29593, NM(217), SITE(19283), t29594, uint32_t(4)); }); });
}
}
}
(void)({ const Value t29595 = p_17106; ({ const Value t29596[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1729)}; invoke(t29595, NM(221), SITE(19284), t29596, uint32_t(2)); }); });
(void)({ const Value t29597 = p_17106; ({ const Value t29598[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1728)}; invoke(t29597, NM(221), SITE(19285), t29598, uint32_t(2)); }); });
(void)({ const Value t29599 = p_17106; ({ const Value t29600[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1738), Value(0.0)}; invoke(t29599, NM(112), SITE(19286), t29600, uint32_t(5)); }); });
(void)({ const Value t29601 = p_17106; ({ const Value t29602[] = {TX(1739), Value((-5.3)), Value(0.72), Value(0.42), TX(1740)}; invoke(t29601, NM(122), SITE(19287), t29602, uint32_t(5)); }); });
(void)({ const Value t29603 = p_17106; ({ const Value t29604[] = {TX(1741), Value((-3.2)), Value(1.24), Value(0.12), TX(1738)}; invoke(t29603, NM(122), SITE(19288), t29604, uint32_t(5)); }); });
return undefined;
}
Value w1786(const Call& c) { (void)c;  return Value(f1786(c[0], c[1])); }
// pt 52343
Value f1799(Value X_17182, Value v_17183, Value PX_17130, Value z_17136, Value m3_17137, Value PY_17131, Value world_17132) { 
return listed({({ const Value t29927[] = {X_17182, z_17136}; call(PX_17130, undefined, t29927, uint32_t(2)); }), Value(({ Value t29928 = f1790(X_17182, PY_17131, world_17132, z_17136); (num(t29928) - (num(v_17183) * num(m3_17137))); }))});
}
// function 52532
Value w1818(const Call& c) { (void)c;   const Value c2_17126 = c.fn->held_()[0];  const Value t30044 = listOf(c[0]); Value x_17339 = element(t30044, 0.0); Value y_17340 = element(t30044, 1.0); Value t_17341 = element(t30044, 2.0); Value i_17342 = c[1]; 
return ({ const Value t30045 = c2_17126; const Value t30046 = element(t30045, (truthy(i_17342) ? TX(102) : TX(103))); ({ const Value t30047[] = {x_17339, Value((num(y_17340) - num(t_17341)))}; call(t30046, t30045, t30047, uint32_t(2)); }); });
}
// verge2 52720
Value w1836(const Call& c) { (void)c;     Value world_17508 = c[0]; Value s2_17509 = c[1]; Value t30253 = c[2]; if (t30253.undef()) t30253 = Value(object()); const Value t30254 = t30253; needObject(t30254); Value t30255 = get(t30254, NM(332), SITE(19621)); if (t30255.undef()) t30255 = Value(0.0); Value white2_17510 = t30255; Value t30256 = get(t30254, NM(488), SITE(19622)); if (t30256.undef()) t30256 = Value(0.0); Value wet7_17511 = t30256; 
Value L3_17512 = get(world_17508, NM(78), SITE(19623));
if (truthy(({ const Value t30259 = get(L3_17512, NM(886), SITE(19624)); !truthy(t30259) ? t30259 : Value(!truthy(({ const Value t30257 = L3_17512; ({ const Value t30258[] = {world_17508, s2_17509}; invoke(t30257, NM(886), SITE(19625), t30258, uint32_t(2)); }); }))); }))) {
return TX(1577);
}
if (less(white2_17510, Value(0.3), 1)) {
return TX(1744);
}
Value R3_17513 = ({ const Value t30260 = world_17508; ({ const Value t30261[] = {s2_17509}; invoke(t30260, NM(406), SITE(19626), t30261, uint32_t(1)); }); });
if (truthy(get(R3_17513, NM(1291), SITE(19627)))) {
return ((less(wet7_17511, Value(0.5), 1) && !equal(get(R3_17513, NM(1291), SITE(19629)), TX(194))) ? TX(1745) : get(R3_17513, NM(1291), SITE(19628)));
}
if (truthy(get(R3_17513, NM(478), SITE(19630)))) {
return (equal(get(L3_17512, NM(49), SITE(19634)), TX(34)) ? TX(194) : (less(wet7_17511, Value(0.5), 1) ? TX(1745) : (truthy(({ const bool t30264 = equal(get(L3_17512, NM(49), SITE(19631)), TX(53)); !t30264 ? Value(t30264) : ({ const Value t30262 = regex(TX(1748), "i"); ({ const Value t30263[] = {get(R3_17513, NM(64), SITE(19632))}; invoke(t30262, NM(210), SITE(19633), t30263, uint32_t(1)); }); }); })) ? TX(1746) : TX(1747))));
}
if (truthy(({ const Value t30268 = get(R3_17513, NM(1292), SITE(19635)); truthy(t30268) ? t30268 : ({ const Value t30267 = ({ const Value t30265 = regex(TX(1749), "i"); ({ const Value t30266[] = {get(R3_17513, NM(64), SITE(19636))}; invoke(t30265, NM(210), SITE(19637), t30266, uint32_t(1)); }); }); !truthy(t30267) ? t30267 : Value(equal(get(L3_17512, NM(49), SITE(19638)), TX(33))); }); }))) {
return TX(1746);
}
return (less(wet7_17511, Value(0.5), 1) ? TX(1745) : TX(669));
}
// to 53156
Value f1877(Value X_17782, Value i_17783, Value M7_17728, Value bare6_17741, Value on13_17770, Value Q2_17727, Box* pen7_17778, Value z_17766, Value PX_17716, Value PY_17717, Value H6_17733, Value c2_17715, Box* any2_17775) { 
if (truthy(({ const Value t30746 = ({ const bool t30743 = (less(i_17783, Value(0.0), 0) || less(i_17783, M7_17728, 1)); t30743 ? Value(t30743) : element(bare6_17741, i_17783); }); truthy(t30746) ? t30746 : ({ const Value t30745 = on13_17770; !truthy(t30745) ? t30745 : Value(!truthy(({ const Value t30744[] = {element(Q2_17727, i_17783), i_17783}; call(on13_17770, undefined, t30744, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_17778->v = Value(false));
return undefined;
}
}
Value Z6_17784 = (equal(Value(kindOf(z_17766)), TX(1754)) ? z_17766 : ({ const Value t30747[] = {i_17783}; call(z_17766, undefined, t30747, uint32_t(1)); })); Value x_17785 = ({ const Value t30748[] = {X_17782, Z6_17784}; call(PX_17716, undefined, t30748, uint32_t(2)); }); Value y_17786 = ({ const Value t30749[] = {({ const Value t30750[] = {X_17782}; call(H6_17733, undefined, t30750, uint32_t(1)); }), Z6_17784}; call(PY_17717, undefined, t30749, uint32_t(2)); });
if (truthy(pen7_17778->v)) { (void)({ const Value t30751 = c2_17715; ({ const Value t30752[] = {x_17785, y_17786}; invoke(t30751, NM(165), SITE(19999), t30752, uint32_t(2)); }); });
 } else { (void)({ const Value t30753 = c2_17715; ({ const Value t30754[] = {x_17785, y_17786}; invoke(t30753, NM(166), SITE(20000), t30754, uint32_t(2)); }); });
 }
(void)(pen7_17778->v = (any2_17775->v = Value(true)));
return undefined;
}
// function 53886
Value w1953(const Call& c) { Globals& G = *now_; (void)c;   const Value one8_18104 = c.fn->held_()[0]; const Value own__18102 = c.fn->held_()[1]; const Value sun9_18065 = c.fn->held_()[2]; const Value sun2_18064 = c.fn->held_()[3]; const Value L3_18073 = c.fn->held_()[4]; const Value az_18041 = c.fn->held_()[5]; const Value angle_18035 = c.fn->held_()[6]; const Value el2_18037 = c.fn->held_()[7]; const double fog_18053 = num(c.fn->held_()[8]); const Value deck4_18075 = c.fn->held_()[9]; const Value rain2_18043 = c.fn->held_()[10]; const double low9_18054 = num(c.fn->held_()[11]); const double cw_18107 = num(c.fn->held_()[12]); const Value mood_18082 = c.fn->held_()[13]; const Value half5_18038 = c.fn->held_()[14]; const double D9_18034 = num(c.fn->held_()[15]);  Value x_18288 = c[0]; Value ve_18289 = c[1]; Value lay3_18290 = c[2]; 
(void)f1938(x_18288, one8_18104, 0.0, own__18102, az_18041, angle_18035, D9_18034);
Value s2_18291 = f1939(0.0, ({ const Value t31685[] = {ve_18289, Value(0.5), Value(45.0)}; call(G.clamp4_220, undefined, t31685, uint32_t(3)); }), one8_18104); Value src_18292 = (truthy(lay3_18290) ? sun9_18065 : sun2_18064); Value F6_18293 = element(get(L3_18073, NM(1206), SITE(20370)), lay3_18290);
double da_18294 = ({ double t31687 = std::fabs((num(az_18041) - num(({ const Value t31686[] = {x_18288}; call(angle_18035, undefined, t31686, uint32_t(1)); })))); Jmod(t31687, G.TAU31_1627); });
if ((da_18294 > M_PI)) {
(void)(da_18294 = ({ double t31688 = G.TAU31_1627; (t31688 - da_18294); }));
}
double c2_18295 = (0.5 + (0.5 * std::cos(da_18294))); double k_18296 = (num(F6_18293) * (0.24 + ((0.76 * c2_18295) * c2_18295))); Value day_2_18297 = ({ const Value t31689[] = {el2_18037, Value(1.0), Value(12.0)}; call(G.ease_223, undefined, t31689, uint32_t(3)); }); Value a1_18298 = ({ const Value t31690[] = {element(src_18292, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_220, undefined, t31690, uint32_t(3)); }); Value b1_18299 = ({ const Value t31691[] = {element(src_18292, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_220, undefined, t31691, uint32_t(3)); }); double fl_18300 = (1.0 - fog_18053);
double dusk4_18301 = (1.0 - num(day_2_18297)); Value under12_18302 = listed({Value(({ Value t31696 = ({ Value t31695 = element(s2_18291, 0.0); add(t31695, Value(((({ double t31694 = ({ double t31692 = (0.045 * num(day_2_18297)); (t31692 * (1.0 - (0.9 * num(deck4_18075)))); }); (t31694 - (((0.055 * dusk4_18301) * (1.0 - k_18296)) * num(({ const Value t31693[] = {el2_18037, Value((-7.0)), Value((-2.0))}; call(G.ease_223, undefined, t31693, uint32_t(3)); })))); }) + (0.075 * k_18296)) * fl_18300))); }); (num(t31696) - (0.05 * num(rain2_18043))); })), ({ const Value t31697[] = {Value((num(element(s2_18291, 1.0)) * 0.5)), Value((num(a1_18298) * 0.6)), Value(((0.72 * k_18296) * fl_18300))}; call(G.mix3_221, undefined, t31697, uint32_t(3)); }), ({ const Value t31698[] = {Value(((num(element(s2_18291, 2.0)) * 0.5) - 0.004)), Value((num(b1_18299) * 0.56)), Value(((0.7 * k_18296) * fl_18300))}; call(G.mix3_221, undefined, t31698, uint32_t(3)); })}); Value rim4_18303 = listed({({ Value t31701 = element(s2_18291, 0.0); add(t31701, Value((({ double t31700 = (({ double t31699 = (0.115 * num(day_2_18297)); (t31699 * (1.0 - (0.55 * num(deck4_18075)))); }) + (0.135 * k_18296)); (t31700 + (0.02 * num(get(L3_18073, NM(325), SITE(20371))))); }) * fl_18300))); }), ({ const Value t31702[] = {Value((num(element(s2_18291, 1.0)) * 0.4)), Value((num(a1_18298) * 0.7)), Value((((0.82 * k_18296) * fl_18300) + (((0.25 * num(day_2_18297)) * low9_18054) * fl_18300)))}; call(G.mix3_221, undefined, t31702, uint32_t(3)); }), ({ const Value t31703[] = {Value((num(element(s2_18291, 2.0)) * 0.35)), Value((num(b1_18299) * 0.76)), Value((((0.82 * k_18296) * fl_18300) + (((0.25 * num(day_2_18297)) * low9_18054) * fl_18300)))}; call(G.mix3_221, undefined, t31703, uint32_t(3)); })});
if ((cw_18107 < 0.01)) {
return listed({({ Arr* t31704 = array(1); spread(t31704, under12_18302); const Value t31704r = call(G.rgb5_1637, undefined, t31704->a, uint32_t(t31704->n)); keep(t31704); t31704r; }), ({ Arr* t31705 = array(1); spread(t31705, rim4_18303); const Value t31705r = call(G.rgb5_1637, undefined, t31705->a, uint32_t(t31705->n)); keep(t31705); t31705r; })});
}
double hu_18304 = (({ Value t31710 = ({ Value t31708 = ({ const Value t31706[] = {Value(4.0), Value((truthy(lay3_18290) ? 54.0 : 62.0)), ({ const Value t31707[] = {el2_18037, Value((truthy(lay3_18290) ? (-5.0) : (-3.0))), Value((truthy(lay3_18290) ? 3.0 : 4.0))}; call(G.ease_223, undefined, t31707, uint32_t(3)); })}; call(G.mix3_221, undefined, t31706, uint32_t(3)); }); add(t31708, Value((8.0 * num(mood_18082)))); }); (num(t31710) - (12.0 * num(({ const Value t31709[] = {Value((-num(half5_18038))), Value((-0.4)), Value(0.4)}; call(G.ease_223, undefined, t31709, uint32_t(3)); })))); }) * D9_18034); double C5_18305 = ((0.05 + (0.088 * k_18296)) * (truthy(lay3_18290) ? 0.82 : 1.0)); double g_18306 = (cw_18107 * num(({ const Value t31711[] = {Value(k_18296), Value(0.0), Value(0.6)}; call(G.ease_223, undefined, t31711, uint32_t(3)); }))); double l0_18307 = ((Jmax(num(element(s2_18291, 0.0)), 0.3) - 0.13) + (0.05 * k_18296)); Value l1_18308 = ({ const Value t31712[] = {element(s2_18291, 0.0), Value(Jmin(0.82, ({ Value t31714 = add(element(s2_18291, 0.0), Value(0.2)); Jmax(num(t31714), (0.6 + (0.1 * num(({ const Value t31713[] = {el2_18037, Value((-3.0)), Value(3.0)}; call(G.ease_223, undefined, t31713, uint32_t(3)); }))))); }))), Value(k_18296)}; call(G.mix3_221, undefined, t31712, uint32_t(3)); });
return listed({({ const Value t31715[] = {({ const Value t31716[] = {element(under12_18302, 0.0), Value(l0_18307), Value(g_18306)}; call(G.mix3_221, undefined, t31716, uint32_t(3)); }), ({ const Value t31717[] = {element(under12_18302, 1.0), Value(((num(element(s2_18291, 1.0)) * 0.5) + 0.012)), Value(g_18306)}; call(G.mix3_221, undefined, t31717, uint32_t(3)); }), ({ const Value t31718[] = {element(under12_18302, 2.0), Value(((num(element(s2_18291, 2.0)) * 0.35) - 0.022)), Value(g_18306)}; call(G.mix3_221, undefined, t31718, uint32_t(3)); })}; call(G.rgb5_1637, undefined, t31715, uint32_t(3)); }), ({ const Value t31719[] = {({ const Value t31720[] = {element(rim4_18303, 0.0), l1_18308, Value(g_18306)}; call(G.mix3_221, undefined, t31720, uint32_t(3)); }), ({ const Value t31721[] = {element(rim4_18303, 1.0), Value((C5_18305 * std::cos(hu_18304))), Value(g_18306)}; call(G.mix3_221, undefined, t31721, uint32_t(3)); }), ({ const Value t31722[] = {element(rim4_18303, 2.0), Value((C5_18305 * std::sin(hu_18304))), Value(g_18306)}; call(G.mix3_221, undefined, t31722, uint32_t(3)); })}; call(G.rgb5_1637, undefined, t31719, uint32_t(3)); })});
}
// clouds2 55262
Value f1975(Value world_18569, Box* view10_18605, Box* c2_18567, Box* L3_18624, Value box10_18568, Box* right_18602, Box* w_18572, Box* yh_18600, Box* f3_18588, Box* dz_18580, Box* s2_18590, Value st4_18570, Box* time_18582, Box* here__18622, Box* sky2_18606, Box* sunX_18609, Box* sunEl_18607, Box* carX_18598, Box* here3_18595, Box* k_18587, Box* PX_18603, Box* PY_18604, Box* H0_18597) { Globals& G = *now_; 
if (!truthy(get(get(world_18569, NM(78), SITE(21649)), NM(848), SITE(21650)))) {
{
(void)f1725(made(SHAPE(379), {view10_18605->v, c2_18567->v, G.css2_1625, G.mixc2_1626, L3_18624->v, box10_18568, right_18602->v, w_18572->v, yh_18600->v, f3_18588->v, dz_18580->v, s2_18590->v, st4_18570, time_18582->v, here__18622->v, world_18569, sky2_18606->v, sunX_18609->v, sunEl_18607->v, carX_18598->v}));
return undefined;
}
}
Value deg_18833 = Value(function(w1976, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0)}, 2)); Value tan_18834 = Value(function(w1977, "tan", 1, {box10_18568, Value(reinterpret_cast<uint64_t>(w_18572), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0)}, 2));
if (less(get(L3_18624->v, NM(428), SITE(21651)), Value(0.02), 1)) {
(void)f1981(deg_18833, tan_18834, time_18582, st4_18570, k_18587, dz_18580, f3_18588, s2_18590, carX_18598, box10_18568, right_18602, world_18569, L3_18624, PX_18603, yh_18600, c2_18567, here3_18595);
}
if (less(get(here3_18595->v, NM(186), SITE(21652)), Value(0.004), 0)) {
return undefined;
}
double below2_18835 = (1.0 - num(({ const Value t33433[] = {sunEl_18607->v, Value(1.0), Value(7.0)}; call(G.ease_223, undefined, t33433, uint32_t(3)); })));
for (Walk t33434(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t33434.next();) { const Value t33435 = listOf(t33434.now()); Value z_18838 = element(t33435, 0.0); Value alt_18839 = element(t33435, 1.0); Value lay4_18840 = element(t33435, 2.0);
{
double gap3_18841 = (truthy(lay4_18840) ? 5200.0 : 3100.0); double drift_18842 = ({ double t33436 = (num(time_18582->v) * 6.0); (t33436 + (num(get(st4_18570, NM(122), SITE(21653))) * 9000.0)); }); double more7_18843 = (2.0 + std::ceil(((({ double t33437 = (((truthy(lay4_18840) ? 105.0 : 180.0) * num(k_18587->v)) / 6.0); (t33437 * num(add(z_18838, dz_18580->v))); }) / num(f3_18588->v)) / gap3_18841))); double a2_18844 = (std::floor((({ Value t33439 = add(s2_18590->v, Value(drift_18842)); (num(t33439) - (({ double t33438 = (num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(21654)))); (t33438 * num(add(z_18838, dz_18580->v))); }) / num(f3_18588->v))); }) / gap3_18841)) - more7_18843); double b_18845 = (std::ceil((num(({ Value t33441 = add(s2_18590->v, Value(drift_18842)); add(t33441, Value((({ double t33440 = (num(right_18602->v) - num(carX_18598->v)); (t33440 * num(add(z_18838, dz_18580->v))); }) / num(f3_18588->v)))); })) / gap3_18841)) + more7_18843);
{ Box* i_18846 = box(Value(a2_18844));
for (bool t33442 = false;; t33442 = true) { if (t33442) { i_18846 = box(i_18846->v); (i_18846->v = Value((num(i_18846->v) + 1.0)));
 } if (!less(i_18846->v, Value(b_18845), 2)) break;
{
Value r_18847 = ({ const Value t33443[] = {get(world_18569, NM(106), SITE(21655)), add(Value(900.0), lay4_18840), i_18846->v}; call(G.hash_224, undefined, t33443, uint32_t(3)); }); Value come_18848 = ({ const Value t33444[] = {Value(((((num(get(here3_18595->v, NM(186), SITE(21656))) * 1.05) + 0.045) - num(r_18847)) / 0.09))}; call(G.clamp4_220, undefined, t33444, uint32_t(1)); });
if (less(come_18848, Value(0.0), 2)) {
continue;
}
Value X_18849 = f2216(Value((({ double t33446 = (num(i_18846->v) * gap3_18841); (t33446 + ((num(({ const Value t33445[] = {get(world_18569, NM(106), SITE(21657)), add(Value(902.0), lay4_18840), i_18846->v}; call(G.hash_224, undefined, t33445, uint32_t(3)); })) * gap3_18841) * 0.8)); }) - drift_18842)), z_18838, carX_18598, s2_18590, f3_18588, dz_18580); double Y2_18850 = f2217(add(H0_18597->v, Value((num(alt_18839) * (0.75 + (0.8 * num(({ const Value t33447[] = {get(world_18569, NM(106), SITE(21658)), add(Value(904.0), lay4_18840), i_18846->v}; call(G.hash_224, undefined, t33447, uint32_t(3)); }))))))), z_18838, yh_18600, H0_18597, f3_18588, dz_18580); double W8_18851 = ((({ double t33449 = (truthy(lay4_18840) ? 70.0 : 120.0); (t33449 * num(add(Value(0.5), ({ const Value t33448[] = {get(world_18569, NM(106), SITE(21659)), Value(906.0), i_18846->v}; call(G.hash_224, undefined, t33448, uint32_t(3)); })))); }) * num(k_18587->v)) / 6.0); double q2_18852 = ({ double t33452 = ((({ double t33451 = (truthy(lay4_18840) ? 2.2 : 6.0); (t33451 * num(add(Value(0.5), ({ const Value t33450[] = {get(world_18569, NM(106), SITE(21660)), Value(908.0), i_18846->v}; call(G.hash_224, undefined, t33450, uint32_t(3)); })))); }) * num(k_18587->v)) / 6.0); Jmax(t33452, (truthy(lay4_18840) ? (0.036 * W8_18851) : 0.0)); });
if ((({ Value t33453 = add(X_18849, Value(W8_18851)); less(t33453, Value((num(get(box10_18568, NM(7), SITE(21661))) - 5.0)), 0); }) || ({ double t33454 = (num(X_18849) - W8_18851); less(Value(t33454), add(right_18602->v, Value(5.0)), 1); }))) {
continue;
}
double nn_18854 = ({ double t33457 = (truthy(lay4_18840) ? 4.0 : (6.0 + double(i32((num(f1978(1.0, world_18569, i_18846)) * 4.0)) | i32(0.0)))); (t33457 + Jround(({ double t33456 = (truthy(lay4_18840) ? 6.0 : 4.0); (t33456 * num(({ const Value t33455[] = {Value(((2.0 * W8_18851) / num(w_18572->v))), Value(0.5), Value(2.0)}; call(G.ease_223, undefined, t33455, uint32_t(3)); }))); }))); }); Value P15_18855 = Value(array()); Value edge__18856 = listed({Value(0.0)});
Value sum5_18857 = Value(0.0);
{ double j_18869 = 0.0;
for (; (j_18869 < nn_18854); (j_18869 = (j_18869 + 1.0))) {
{
(void)(sum5_18857 = ({ Value t33459 = sum5_18857; add(t33459, add(Value(0.35), f1978((10.0 + j_18869), world_18569, i_18846))); }));
(void)({ const Value t33460 = edge__18856; ({ const Value t33461[] = {sum5_18857}; invoke(t33460, NM(2), SITE(21662), t33461, uint32_t(1)); }); });
}
} }
{ double j_18870 = 0.0;
for (; (j_18870 <= nn_18854); (j_18870 = (j_18870 + 1.0))) {
(void)({ const Value t33463 = P15_18855; ({ const Value t33464[] = {Value(({ double t33466 = (num(X_18849) - W8_18851); (t33466 + ({ double t33465 = ((2.0 * W8_18851) * num(element(edge__18856, j_18870))); (t33465 / num(sum5_18857)); })); }))}; invoke(t33463, NM(2), SITE(21663), t33464, uint32_t(1)); }); });
} }

const Value t33470 = listOf(({ const Value t33467 = L3_18624->v; ({ const Value t33468[] = {Value(f1977(({ const Value t33469[] = {X_18849, get(box10_18568, NM(7), SITE(21664)), right_18602->v}; call(G.clamp4_220, undefined, t33469, uint32_t(3)); }), box10_18568, w_18572, f3_18588)), Value(f1976(Value(Y2_18850), yh_18600, f3_18588)), lay4_18840}; invoke(t33467, NM(186), SITE(21665), t33468, uint32_t(3)); }); })); Value body3_18859 = element(t33470, 0.0); Value rim4_18860 = element(t33470, 1.0); Value sky3_18861 = ({ const Value t33471 = L3_18624->v; ({ const Value t33472[] = {Value(f1977(({ const Value t33473[] = {X_18849, get(box10_18568, NM(7), SITE(21666)), right_18602->v}; call(G.clamp4_220, undefined, t33473, uint32_t(3)); }), box10_18568, w_18572, f3_18588)), Value(f1976(Value(Y2_18850), yh_18600, f3_18588))}; invoke(t33471, NM(321), SITE(21667), t33472, uint32_t(2)); }); }); double full_18862 = ({ double t33480 = ({ double t33478 = ({ double t33475 = (({ double t33474 = (truthy(lay4_18840) ? 0.34 : 0.62); (t33474 * (0.5 + (0.5 * num(get(here3_18595->v, NM(186), SITE(21668)))))); }) * num(come_18848)); (t33475 * (1.0 - num(get(L3_18624->v, NM(1147), SITE(21669))))); }); (t33478 * (1.0 - num(({ const Value t33476[] = {({ const Value t33477 = get(here3_18595->v, NM(189), SITE(21670)); truthy(t33477) ? t33477 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t33476, uint32_t(3)); })))); }); (t33480 * num(({ const Value t33479[] = {get(here3_18595->v, NM(186), SITE(21671)), Value(0.0), Value(0.04)}; call(G.ease_223, undefined, t33479, uint32_t(3)); }))); });
(void)({ const Value t33481 = c2_18567->v; invoke(t33481, NM(159), SITE(21672), nullptr, uint32_t(0)); });
(void)f1979(1.0, 0.0, c2_18567, P15_18855, Y2_18850, nn_18854, q2_18852, world_18569, i_18846);
(void)({ const Value t33482 = c2_18567->v; ({ const Value t33483[] = {add(X_18849, Value((W8_18851 * 0.72))), Value((Y2_18850 + ((q2_18852 * 0.42) * num(f1978(5.0, world_18569, i_18846))))), add(X_18849, Value((W8_18851 * 0.3))), Value((Y2_18850 + (q2_18852 * ((0.62 * num(f1978(6.0, world_18569, i_18846))) - 0.12)))), add(X_18849, Value((W8_18851 * ((0.2 * num(f1978(7.0, world_18569, i_18846))) - 0.1)))), Value((Y2_18850 + ({ double t33484 = (q2_18852 * (truthy(lay4_18840) ? 0.9 : 0.34)); (t33484 * num(f1978(8.0, world_18569, i_18846))); })))}; invoke(t33482, NM(213), SITE(21673), t33483, uint32_t(6)); }); });
(void)({ const Value t33485 = c2_18567->v; ({ const Value t33486[] = {Value((num(X_18849) - (W8_18851 * 0.3))), Value((Y2_18850 + (q2_18852 * ((0.5 * num(f1978(9.0, world_18569, i_18846))) - 0.14)))), Value((num(X_18849) - (W8_18851 * 0.68))), Value((Y2_18850 + ((q2_18852 * 0.44) * num(f1978(70.0, world_18569, i_18846))))), element(P15_18855, 0.0), Value(Y2_18850)}; invoke(t33485, NM(213), SITE(21674), t33486, uint32_t(6)); }); });
double melt_18863 = ({ Value t33489 = ({ const Value t33487[] = {get(here3_18595->v, NM(186), SITE(21675)), Value(0.5), Value(0.85)}; call(G.ease_223, undefined, t33487, uint32_t(3)); }); Jmax(num(t33489), num(({ const Value t33488[] = {Value(((2.0 * W8_18851) / num(w_18572->v))), Value(0.22), Value(0.5)}; call(G.ease_223, undefined, t33488, uint32_t(3)); }))); });
if (truthy(lay4_18840)) {
{
Value col_18882 = ({ const Value t33490[] = {body3_18859, rim4_18860, ({ const Value t33491[] = {Value(0.5), Value(0.85), Value(below2_18835)}; call(G.mix3_221, undefined, t33491, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t33490, uint32_t(3)); }); double A4_18883 = Jmin(0.9, (full_18862 * num(({ const Value t33492[] = {Value(1.0), Value(1.5), get(L3_18624->v, NM(619), SITE(21676))}; call(G.mix3_221, undefined, t33492, uint32_t(3)); }))));
if ((melt_18863 > 0.02)) {
{
Value g2_18884 = ({ const Value t33493 = c2_18567->v; ({ const Value t33494[] = {Value(0.0), Value((Y2_18850 - (q2_18852 * 1.1))), Value(0.0), Value((Y2_18850 + (q2_18852 * 0.1)))}; invoke(t33493, NM(265), SITE(21677), t33494, uint32_t(4)); }); });
(void)({ const Value t33495 = g2_18884; ({ const Value t33496[] = {Value(0.0), ({ const Value t33497[] = {col_18882, Value(A4_18883)}; call(G.css2_1625, undefined, t33497, uint32_t(2)); })}; invoke(t33495, NM(43), SITE(21678), t33496, uint32_t(2)); }); });
(void)({ const Value t33498 = g2_18884; ({ const Value t33499[] = {Value(0.35), ({ const Value t33500[] = {col_18882, Value(A4_18883)}; call(G.css2_1625, undefined, t33500, uint32_t(2)); })}; invoke(t33498, NM(43), SITE(21679), t33499, uint32_t(2)); }); });
(void)({ const Value t33501 = g2_18884; ({ const Value t33502[] = {Value(1.0), ({ const Value t33503[] = {col_18882, Value((A4_18883 * (1.0 - melt_18863)))}; call(G.css2_1625, undefined, t33503, uint32_t(2)); })}; invoke(t33501, NM(43), SITE(21680), t33502, uint32_t(2)); }); });
(void)({ const Value t33504 = g2_18884; set(c2_18567->v, NM(25), t33504, SITE(21681)); t33504; });
}
} else {
(void)({ Value t33507 = c2_18567->v; ({ const Value t33506 = ({ const Value t33505[] = {col_18882, Value(A4_18883)}; call(G.css2_1625, undefined, t33505, uint32_t(2)); }); set(t33507, NM(25), t33506, SITE(21682)); t33506; }); });
}
(void)({ const Value t33508 = c2_18567->v; invoke(t33508, NM(161), SITE(21683), nullptr, uint32_t(0)); });
continue;
}
}
double hide_18864 = (num(come_18848) * num(({ const Value t33509[] = {get(here3_18595->v, NM(186), SITE(21684)), Value(0.0), Value(0.04)}; call(G.ease_223, undefined, t33509, uint32_t(3)); }))); Value g_18865 = ({ const Value t33510 = c2_18567->v; ({ const Value t33511[] = {Value(0.0), Value((Y2_18850 - (q2_18852 * 1.25))), Value(0.0), Value((Y2_18850 + (q2_18852 * 0.3)))}; invoke(t33510, NM(265), SITE(21685), t33511, uint32_t(4)); }); });
Value w1_18867 = ({ const Value t33512[] = {Value(1.0), Value(1.35), get(L3_18624->v, NM(619), SITE(21686))}; call(G.mix3_221, undefined, t33512, uint32_t(3)); });
(void)f1980(0.0, ({ const Value t33513[] = {Value(0.9), Value(0.22), Value(below2_18835)}; call(G.mix3_221, undefined, t33513, uint32_t(3)); }), w1_18867, 0.96, g_18865, sky3_18861, body3_18859, rim4_18860, full_18862, hide_18864);
(void)({ Value t33515 = ({ const Value t33514[] = {Value(0.5), Value(0.08), Value(below2_18835)}; call(G.mix3_221, undefined, t33514, uint32_t(3)); }); f1980(0.5, t33515, Value((0.9 * num(w1_18867))), 0.95, g_18865, sky3_18861, body3_18859, rim4_18860, full_18862, hide_18864); });
(void)({ Value t33520 = ({ const Value t33516[] = {Value(0.3), Value(0.8), Value(below2_18835)}; call(G.mix3_221, undefined, t33516, uint32_t(3)); }); double t33521 = (0.8 * num(w1_18867)); f1980(0.82, t33520, Value(t33521), ({ Value t33519 = ({ const Value t33517[] = {Value(0.8), Value(0.95), Value(below2_18835)}; call(G.mix3_221, undefined, t33517, uint32_t(3)); }); (num(t33519) * num(({ const Value t33518[] = {Value(1.0), Value(0.45), Value(melt_18863)}; call(G.mix3_221, undefined, t33518, uint32_t(3)); }))); }), g_18865, sky3_18861, body3_18859, rim4_18860, full_18862, hide_18864); });
(void)({ Value t33524 = ({ const Value t33522[] = {Value(0.05), Value(1.0), Value(below2_18835)}; call(G.mix3_221, undefined, t33522, uint32_t(3)); }); double t33525 = (0.62 * num(w1_18867)); f1980(1.0, t33524, Value(t33525), (num(({ const Value t33523[] = {Value(0.6), Value(0.12), Value(below2_18835)}; call(G.mix3_221, undefined, t33523, uint32_t(3)); })) * (1.0 - melt_18863)), g_18865, sky3_18861, body3_18859, rim4_18860, full_18862, hide_18864); });
(void)({ const Value t33526 = g_18865; set(c2_18567->v, NM(25), t33526, SITE(21687)); t33526; });
(void)({ const Value t33527 = c2_18567->v; invoke(t33527, NM(161), SITE(21688), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// tarOf 55913
Value f1998(Box* frost_18656, Box* L3_18624, Box* snowy7_18655, Box* white2_18618) { Globals& G = *now_; 
return ({ const Value t33948[] = {f2232(({ const Value t33949 = L3_18624->v; ({ const Value t33950[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t33949, NM(267), SITE(21944), t33950, uint32_t(1)); }); }), Value(0.3), snowy7_18655, white2_18618), get(L3_18624->v, NM(48), SITE(21945)), Value((0.1 + (0.06 * (1.0 - num(get(L3_18624->v, NM(326), SITE(21946)))))))}; call(G.mixc2_1626, undefined, t33948, uint32_t(3)); });
}
// function 56128
Value w2019(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19214 = c[0]; Value q2_19215 = c[1]; 
return ({ const Value t34327 = c2_18567->v; const Value t34328 = element(t34327, (truthy(q2_19215) ? TX(102) : TX(103))); ({ const Value t34329[] = {Value(({ Value t34330 = element(p_19214, 0.0); (num(t34330) - (num(element(p_19214, 2.0)) / 2.0)); })), element(p_19214, 1.0)}; call(t34328, t34327, t34329, uint32_t(2)); }); });
}
// wallY 58043
Value f2154(Value X_20184, Value world_18569) { 
return ({ const Value t37170 = world_18569; ({ const Value t37171[] = {X_20184}; invoke(t37170, NM(40), SITE(23776), t37171, uint32_t(1)); }); });
}
// function 58387
Value w2173(const Call& c) { (void)c;     Value a2_20365 = c[0]; Value q2_20366 = c[1]; 
return Value(Jmax(num(a2_20365), num(element(q2_20366, 1.0))));
}
// self2 58555
Value f2193(Box* lamps3_18637, Box* highK_18635, Box* here3_18595, Box* own8_18575, Box* len2_18586, Box* PX_18603, Box* zMe_18810, Value world_18569, Box* PY_18604, Box* lampK_18634, Box* thick_18643, Box* glare_18641, Box* L3_18624, Box* me_18811, Box* c2_18567, Box* myX_18823, Box* carY_18822, Box* vel_18576, Box* stopK_18636, Box* WX_18625, Box* bored_18592, Value st4_18570, Box* T4_18808, Box* v_18577, Box* pitch_18824, Box* mine5_18827, Box* out10_18809, Box* time_18582, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597, Box* bore2_18631, Box* SOFT8_18627, Box* onGround_18630, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Box* land_18585, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* line8_18662, Box* pale2_18661, Box* white2_18618, Box* here__18622, Box* sky2_18606, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* tone3_18666, Box* across2_18737, Box* airy2_18664, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673, Box* eye4_18596) { Globals& G = *now_; 
if (truthy(lamps3_18637->v)) {
{
double reach7_20468 = ({ Value t37920 = ({ const Value t37919[] = {Value(75.0), Value(120.0), highK_18635->v}; call(G.mix3_221, undefined, t37919, uint32_t(3)); }); Jmin(num(t37920), (14.0 + (0.9 * num(get(here3_18595->v, NM(184), SITE(24266)))))); }); Value X_20469 = add(own8_18575->v, Value((num(len2_18586->v) * 0.46))); Value fx2_20470 = f2216(X_20469, zMe_18810->v, carX_18598, s2_18590, f3_18588, dz_18580); Value X3_20471 = add(X_20469, Value(20.0)); Value H02_20472 = ({ const Value t37921 = world_18569; ({ const Value t37922[] = {X_20469}; invoke(t37921, NM(40), SITE(24267), t37922, uint32_t(1)); }); });
double air__20474 = ({ double t37932 = ({ double t37925 = ({ double t37923 = (Jmax(num(lampK_18634->v), num(highK_18635->v)) * (1.0 + (0.6 * num(highK_18635->v)))); (t37923 * (0.03 + (0.42 * num(thick_18643->v)))); }); (t37925 * num(({ const Value t37924[] = {Value(0.3), Value(1.0), glare_18641->v}; call(G.mix3_221, undefined, t37924, uint32_t(3)); }))); }); (t37932 * (truthy(({ const Value t37931 = get(L3_18624->v, NM(1349), SITE(24268)); !truthy(t37931) ? t37931 : Value(!truthy(({ Value t37927; t37927 = ({ const Value t37928 = get(world_18569, NM(78), SITE(24269)); const Value t37929 = get(t37928, NM(886), SITE(24270)); if (t37929.none()) goto L37926; ({ const Value t37930[] = {world_18569, X_20469}; call(t37929, t37928, t37930, uint32_t(2)); }); }); L37926: t37927; }))); })) ? 0.0 : 1.0)); }); double hi_20475 = ((num(({ const Value t37933[] = {Value(1.7), Value(3.6), highK_18635->v}; call(G.mix3_221, undefined, t37933, uint32_t(3)); })) * reach7_20468) / 75.0); double y02_20476 = f2217(add(H02_20472, Value(0.66)), zMe_18810->v, yh_18600, H0_18597, f3_18588, dz_18580);
(void)({ double t37934 = (reach7_20468 * num(me_18811->v)); double t37935 = (hi_20475 * num(me_18811->v)); f2192(fx2_20470, y02_20476, Value(1.0), t37934, t37935, (f2194(num(zMe_18810->v), PY_18604, world_18569, X3_20471, H02_20472, PX_18603, X_20469, yh_18600, H0_18597, f3_18588, dz_18580, carX_18598, s2_18590) - std::atan(((hi_20475 - 0.9) / (reach7_20468 / 2.0)))), (air__20474 * 1.5), undefined, c2_18567); });
}
}

(void)f2171(myX_18823->v, num(carY_18822->v), (num(len2_18586->v) * num(me_18811->v)), zMe_18810->v, undefined, f3_18588, dz_18580, world_18569, L3_18624, bore2_18631, SOFT8_18627, onGround_18630, s2_18590, carX_18598, PX_18603, PY_18604, c2_18567, yh_18600, H0_18597);
(void)({ Value t37937; t37937 = ({ const Value t37938 = get(world_18569, NM(78), SITE(24271)); const Value t37939 = get(t37938, NM(1457), SITE(24272)); if (t37939.none()) goto L37936; ({ const Value t37940[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), made(SHAPE(406), {own8_18575->v, vel_18576->v, Value(1.0), len2_18586->v, Value(true)}), myX_18823->v, carY_18822->v, me_18811->v, zMe_18810->v}; call(t37939, t37938, t37940, uint32_t(6)); }); }); L37936: t37937; });
if (truthy(lamps3_18637->v)) {
(void)({ Value t37941 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value t37942 = add(myX_18823->v, Value(((num(len2_18586->v) * 0.47) * num(me_18811->v)))); double t37943 = (num(carY_18822->v) - (0.66 * num(me_18811->v))); double t37944 = (4.0 * num(me_18811->v)); Value t37945 = G.LAMP2_1701; f1964(t37941, t37942, t37943, t37944, t37945, ((0.7 * Jmax(num(lampK_18634->v), num(highK_18635->v))) * (0.2 + (0.8 * num(glare_18641->v))))); });
}
if (less(stopK_18636->v, Value(0.01), 1)) {
(void)({ Value t37946 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); double t37947 = (num(myX_18823->v) - ((num(len2_18586->v) * 0.485) * num(me_18811->v))); f1967(t37946, t37947, num(carY_18822->v), num(me_18811->v), stopK_18636->v, get(here3_18595->v, NM(488), SITE(24273))); });
}
if (truthy(({ const Value t37948 = WX_18625->v; !truthy(t37948) ? t37948 : Value(((truthy(bored_18592->v) ? f25(world_18569, own8_18575->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t37949 = WX_18625->v; ({ const Value t37950[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), myX_18823->v, carY_18822->v, me_18811->v, len2_18586->v}; invoke(t37949, NM(1460), SITE(24274), t37950, uint32_t(5)); }); });
}
if (truthy(get(st4_18570, NM(930), SITE(24275)))) {
{
(void)({ const Value t37951 = c2_18567->v; invoke(t37951, NM(31), SITE(24276), nullptr, uint32_t(0)); });
(void)f2175(Value(1.0), Value((num(get(T4_18808->v, NM(1461), SITE(24277))) * 3.7)), v_18577->v, myX_18823->v, num(carY_18822->v), undefined, c2_18567, eye4_18596);
(void)({ const Value t37952[] = {Value(function(w2196, "", 0, {st4_18570, Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(myX_18823), 0), Value(reinterpret_cast<uint64_t>(carY_18822), 0), Value(reinterpret_cast<uint64_t>(me_18811), 0), Value(reinterpret_cast<uint64_t>(pitch_18824), 0), Value(reinterpret_cast<uint64_t>(mine5_18827), 0)}, 2))}; call(G.plain_438, undefined, t37952, uint32_t(1)); });
(void)({ const Value t37953 = c2_18567->v; invoke(t37953, NM(38), SITE(24278), nullptr, uint32_t(0)); });
}
}
if (less(highK_18635->v, Value(0.01), 1)) {
(void)({ Value t37954 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value t37955 = add(myX_18823->v, Value(((num(len2_18586->v) * 0.475) * num(me_18811->v)))); f1966(t37954, t37955, (num(carY_18822->v) - (0.66 * num(me_18811->v))), num(me_18811->v), highK_18635->v); });
}
if (truthy(({ const Value t37959 = ({ const bool t37958 = !equal(get(st4_18570, NM(1394), SITE(24279)), Value(false)); !t37958 ? Value(t37958) : ({ const Value t37957 = ({ const Value t37956 = get(st4_18570, NM(835), SITE(24280)); truthy(t37956) ? t37956 : Value(((!truthy(get(st4_18570, NM(854), SITE(24281))) && less(out10_18809->v, Value((-0.6)), 0)) && less(v_18577->v, Value(8.0), 0))); }); truthy(t37957) ? t37957 : Value(((std::fabs((num(get(T4_18808->v, NM(1462), SITE(24282))) - num(out10_18809->v))) > 0.12) && less(v_18577->v, Value(1.0), 1))); }); }); !truthy(t37959) ? t37959 : Value((Jmod(num(time_18582->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t37960 = c2_18567->v; invoke(t37960, NM(31), SITE(24283), nullptr, uint32_t(0)); });
(void)({ const Value t37961 = c2_18567->v; ({ const Value t37962[] = {myX_18823->v, carY_18822->v}; invoke(t37961, NM(180), SITE(24284), t37962, uint32_t(2)); }); });
(void)({ const Value t37963 = c2_18567->v; ({ const Value t37964[] = {Value((-num(pitch_18824->v)))}; invoke(t37963, NM(556), SITE(24285), t37964, uint32_t(1)); }); });
(void)({ Value t37967 = c2_18567->v; ({ const Value t37966 = ({ const Value t37965[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_1625, undefined, t37965, uint32_t(1)); }); set(t37967, NM(25), t37966, SITE(24286)); t37966; }); });
(void)({ const Value t37968 = c2_18567->v; ({ const Value t37969[] = {Value((((-num(len2_18586->v)) * 0.485) * num(me_18811->v))), Value(((-0.72) * num(me_18811->v))), Value(2.2), Value(2.0)}; invoke(t37968, NM(44), SITE(24287), t37969, uint32_t(4)); }); });
(void)({ const Value t37970 = c2_18567->v; ({ const Value t37971[] = {Value(((num(len2_18586->v) * 0.47) * num(me_18811->v))), Value(((-0.66) * num(me_18811->v))), Value(2.2), Value(2.0)}; invoke(t37970, NM(44), SITE(24288), t37971, uint32_t(4)); }); });
(void)({ const Value t37972 = c2_18567->v; invoke(t37972, NM(38), SITE(24289), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2193(const Call& c) { (void)c; Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_18635 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_18810 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_18569 = c.fn->held_()[7]; Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_18811 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_18823 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_18822 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_18636 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_18592 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_18570 = c.fn->held_()[21]; Box* T4_18808 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_18824 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine5_18827 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_18809 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_18631 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT8_18627 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_18630 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box10_18568 = c.fn->held_()[44]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye4_18596 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2193(lamps3_18637, highK_18635, here3_18595, own8_18575, len2_18586, PX_18603, zMe_18810, world_18569, PY_18604, lampK_18634, thick_18643, glare_18641, L3_18624, me_18811, c2_18567, myX_18823, carY_18822, vel_18576, stopK_18636, WX_18625, bored_18592, st4_18570, T4_18808, v_18577, pitch_18824, mine5_18827, out10_18809, time_18582, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, bore2_18631, SOFT8_18627, onGround_18630, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, pale2_18661, white2_18618, here__18622, sky2_18606, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673, eye4_18596)); }
// sun 60661
Value f2371(Value q2_21442, Value K_21417, Value dim12_21429, Value css12_21423, Value mixc16_21424, Value o_21421, Value L3_21425) { 
return (less(get(K_21417, NM(332), SITE(25377)), Value(0.3), 1) ? f2370(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_21423, mixc16_21424, K_21417, o_21421, L3_21425) : ({ const Value t39633[] = {({ const Value t39634[] = {({ const Value t39635 = K_21417; ({ const Value t39636[] = {get(o_21421, NM(108), SITE(25372)), ({ const Value t39637 = L3_21425; ({ const Value t39638[] = {q2_21442}; invoke(t39637, NM(377), SITE(25373), t39638, uint32_t(1)); }); })}; invoke(t39635, NM(284), SITE(25374), t39636, uint32_t(2)); }); }), get(L3_21425, NM(78), SITE(25375)), Value((0.2 + (0.5 * (1.0 - num(get(L3_21425, NM(263), SITE(25376)))))))}; call(mixc16_21424, undefined, t39634, uint32_t(3)); })}; call(css12_21423, undefined, t39633, uint32_t(1)); }));
}
// at14 62501
Value f2416(Value x_21730, Value Y_21708, Value x02_21705, Value SP_21707, Value N8_21704) { Globals& G = *now_; 
return element(Y_21708, ({ const Value t40232[] = {Value(Jround(((num(x_21730) - num(x02_21705)) / num(SP_21707)))), Value(0.0), Value((num(N8_21704) - 1.0))}; call(G.clamp4_220, undefined, t40232, uint32_t(3)); }));
}
// at14 62558
Value f2422(double e_21765, Value Y_21753, Value K_21745, Value i0_21748, Value dx_21751, Value z_21747, Value n3_21746) { 
return ({ const Value t40274 = element(Y_21753, e_21765); !t40274.none() ? t40274 : ({ const Value t40270 = K_21745; ({ const Value t40271[] = {element(({ const Value t40272 = get(K_21745, NM(78), SITE(25809)); ({ const Value t40273[] = {Value((num(add(i0_21748, Value(e_21765))) * num(dx_21751))), z_21747, add(Value(700.0), n3_21746)}; invoke(t40272, NM(40), SITE(25810), t40273, uint32_t(3)); }); }), 0.0), z_21747}; invoke(t40270, NM(297), SITE(25811), t40271, uint32_t(2)); }); }); });
}
// function 64010
Value w2461(const Call& c) { (void)c;   const Value c2_22006 = c.fn->held_()[0];  const Value t40888 = listOf(c[0]); Value x_22022 = element(t40888, 0.0); Value y_22023 = element(t40888, 1.0); Value e_22024 = c[1]; 
return ({ const Value t40889 = c2_22006; const Value t40890 = element(t40889, (truthy(e_22024) ? TX(102) : TX(103))); ({ const Value t40891[] = {x_22022, y_22023}; call(t40890, t40889, t40891, uint32_t(2)); }); });
}
// stripFronts 64536
Value f2517(Value K_22415) { Globals& G = *now_; 
Value L3_22416 = get(K_22415, NM(171), SITE(26575)); Value d_22417 = get(L3_22416, NM(203), SITE(26576));
(void)({ const Value t41556[] = {K_22415, TX(38), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2518, "", 7, {L3_22416, d_22417}, 2))}; call(G.cells2_1985, undefined, t41556, uint32_t(6)); });
(void)f160(K_22415, made(SHAPE(426), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2525, "has", 1, {}, 2)), ({ const Value t41557[] = {Value(true)}; call(G.palmRow_1982, undefined, t41557, uint32_t(1)); })}));
return undefined;
}
// function 69083
Value w2558(const Call& c) { (void)c;   const double a2_22697 = num(c.fn->held_()[0]); const double w_22698 = num(c.fn->held_()[1]); const double h4_22699 = num(c.fn->held_()[2]);  Value u_22716 = c[0]; 
return listed({Value((a2_22697 + (w_22698 * num(u_22716)))), Value(((h4_22699 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_22716) * M_PI) * 3.0))))))});
}
// function 69107
Value w2562(const Call& c) { (void)c;     Value a2_22741 = c[0]; Value b_22742 = c[1]; 
return Value(({ Value t42428 = lengthOf(b_22742, SITE(27047)); (num(t42428) - num(lengthOf(a2_22741, SITE(27048)))); }));
}
// win3 69998
Value f2598(double a2_22943, double n3_22944, Value K_22928, Value P14_22929, Value x_22932, Value mat5_22930, Value s2_22931, Value lit6_22937) { Globals& G = *now_; 
(void)({ const Value t42849[] = {K_22928, P14_22929, add(x_22932, Value(a2_22943)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t42850[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_22930, undefined, t42850, uint32_t(1)); }), Value(((num(s2_22931) * 3.0) + n3_22944)), lit6_22937, ({ const Value t42851[] = {P14_22929}; call(G.all2_2153, undefined, t42851, uint32_t(1)); })}; call(G.window2_2144, undefined, t42849, uint32_t(10)); });
if (truthy(({ const Value t42852[] = {P14_22929}; call(G.all2_2153, undefined, t42852, uint32_t(1)); }))) {
(void)({ const Value t42853 = P14_22929; ({ const Value t42854[] = {listed({listed({listed({add(add(x_22932, Value(a2_22943)), Value(0.55)), Value(1.0)}), listed({add(add(x_22932, Value(a2_22943)), Value(0.55)), Value(1.95)})})}), ({ const Value t42855 = K_22928; ({ const Value t42856[] = {G.BLACK9_2148, Value(0.4)}; invoke(t42855, NM(233), SITE(27341), t42856, uint32_t(2)); }); }), Value(0.6)}; invoke(t42853, NM(246), SITE(27342), t42854, uint32_t(3)); }); });
}
return undefined;
}
// function 73291
Value w2724(const Call& c) { (void)c;     Value q2_23899 = c[0]; 
return ({ const Value t44772 = get(q2_23899, NM(1555), SITE(28548)); truthy(t44772) ? t44772 : Value(0.0); });
}
// function 73555
Value w2750(const Call& c) { (void)c;   const Value c2_24095 = c.fn->held_()[0];  Value p_24120 = c[0]; Value i_24121 = c[1]; 
return ({ const Value t45235 = c2_24095; const Value t45236 = element(t45235, (truthy(i_24121) ? TX(102) : TX(103))); ({ const Value t45237[] = {element(p_24120, 0.0), element(p_24120, 1.0)}; call(t45236, t45235, t45237, uint32_t(2)); }); });
}
// path4 73597
Value f2759(double up6_24154, Value c2_24146, Value N8_24137, Value i0_24136, Value dx_24139, Value x02_24138, Value SP_24140, Value Y_24141, double m3_24149, Value K_24133) { 
bool p_24155 = false;
(void)({ const Value t45286 = c2_24146; invoke(t45286, NM(159), SITE(28870), nullptr, uint32_t(0)); });
{ double i_24156 = 0.0;
for (; less(Value(i_24156), N8_24137, 0); (i_24156 = (i_24156 + 1.0))) {
{
if (!f2757((num(add(i0_24136, Value(i_24156))) * num(dx_24139)), K_24133)) {
{
(void)(p_24155 = false);
continue;
}
}
(void)({ const Value t45288 = c2_24146; const Value t45289 = element(t45288, (p_24155 ? TX(102) : TX(103))); ({ const Value t45290[] = {add(x02_24138, Value((i_24156 * num(SP_24140)))), Value((num(element(Y_24141, i_24156)) - (up6_24154 * m3_24149)))}; call(t45289, t45288, t45290, uint32_t(2)); }); });
(void)(p_24155 = true);
}
} }
return undefined;
}
// function 75808
Value w2810(const Call& c) { (void)c;   const double a2_24684 = num(c.fn->held_()[0]); const double w_24661 = num(c.fn->held_()[1]);  Value y_24686 = c[0]; 
return listed({listed({Value(a2_24684), y_24686}), listed({Value((a2_24684 + (w_24661 * 0.2))), y_24686})});
}
// fronts12 84315
Value f2982(Value K_26331) { Globals& G = *now_; 
Value t_26332 = ({ const Value t50010 = get(K_26331, NM(197), SITE(31389)); ({ const Value t50011[] = {Value(function(w2983, "", 1, {K_26331}, 2))}; invoke(t50010, NM(355), SITE(31390), t50011, uint32_t(1)); }); }); Value look7_26333 = ({ const Value t50015 = t_26332; !truthy(t50015) ? t50015 : get(get(({ const Value t50012 = get(K_26331, NM(119), SITE(31391)); ({ const Value t50013[] = {Value((num(({ Value t50014 = get(t_26332, NM(77), SITE(31392)); add(t50014, get(t_26332, NM(75), SITE(31393))); })) / 2.0))}; invoke(t50012, NM(87), SITE(31394), t50013, uint32_t(1)); }); }), NM(90), SITE(31395)), NM(91), SITE(31396)); });
if (equal(look7_26333, TX(2085))) {
{
(void)f2869(K_26331, 24.0, G.bayblock_6336, 0.95, G.ROOM7_2577);
(void)f2978(K_26331, t_26332);
}
} else {
if (equal(look7_26333, TX(2086))) {
(void)f2869(K_26331, 9.4, G.spanishhouse_6337, 0.95, G.ROOM7_2577);
} else {
if (equal(look7_26333, TX(2087))) {
(void)f2869(K_26331, 9.0, G.callehouse_6338, 0.95, G.ROOM7_2577);
} else {
(void)({ const Value t50016 = G.view6_2526; ({ const Value t50017[] = {K_26331}; invoke(t50016, NM(1367), SITE(31397), t50017, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w2982(const Call& c) { (void)c;  return Value(f2982(c[0])); }
// function 88927
Value w3042(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_26781 = c.fn->held_()[0];  Value B12_26789 = c[0]; 
return ({ const Value t51139 = G.TOWER2_2697; const Value t51140 = element(t51139, get(D9_26781, NM(56), SITE(32180))); ({ const Value t51141[] = {B12_26789, get(D9_26781, NM(4), SITE(32181)), get(D9_26781, NM(182), SITE(32182)), get(D9_26781, NM(1598), SITE(32183))}; call(t51140, t51139, t51141, uint32_t(4)); }); });
}
// pussy 89211
Value f3073(Value K_27039, Value x_27040, double y_27041, double m3_27042, Value id_27043) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_950, NM(1602), SITE(32563)))) {
(void)({ Value t51689 = get(K_27039, NM(128), SITE(32564)); f737(t51689, TX(910), x_27040, Value(y_27041), Value(m3_27042), made(SHAPE(472), {Value((truthy(Jmod(num(id_27043), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t51685 = K_27039; ({ const Value t51686[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t51685, NM(233), SITE(32565), t51686, uint32_t(2)); }); }), add(Value((num(get(K_27039, NM(123), SITE(32566))) * 2.0)), id_27043), get(K_27039, NM(123), SITE(32567)), ({ Value t51687 = listed({TX(2117), TX(2118), TX(1033), TX(2119)}); element(t51687, Jmod(num(id_27043), 4.0)); }), ({ Value t51688 = listed({TX(2120), TX(2121), TX(2122), TX(2123)}); element(t51688, Jmod(num(id_27043), 4.0)); })})); });
}
return undefined;
}
// lining 90247
Value f3189(Value K_27719, Value t_27720) { Globals& G = *now_; 
const Value t53446 = K_27719; needObject(t53446); Value c2_27721 = get(t53446, NM(128), SITE(33553)); Value PX_27722 = get(t53446, NM(296), SITE(33554)); Value PY_27723 = get(t53446, NM(297), SITE(33555)); Value world_27724 = get(t53446, NM(119), SITE(33556)); Value X02_27725 = get(t53446, NM(117), SITE(33557)); Value X12_27726 = get(t53446, NM(118), SITE(33558)); Value L3_27727 = get(t53446, NM(171), SITE(33559)); double a2_27728 = Jmax(num(add(get(t_27720, NM(77), SITE(33560)), Value(1.0))), num(X02_27725)); double b_27729 = Jmin((num(get(t_27720, NM(75), SITE(33561))) - 1.0), num(X12_27726));
if ((b_27729 <= a2_27728)) {
return undefined;
}
double z_27730 = 37.0; Value tone3_27731 = ({ Value t53448 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t53448, ({ const Value t53447 = get(t_27720, NM(1086), SITE(33562)); truthy(t53447) ? t53447 : Value(0.0); })); });
(void)({ const Value t53449 = c2_27721; invoke(t53449, NM(159), SITE(33563), nullptr, uint32_t(0)); });
{ double X_27740 = (std::floor((a2_27728 / 6.0)) * 6.0);
for (; (X_27740 <= b_27729); (void)(X_27740 = (X_27740 + 6.0))) {
{
if ((((X_27740 < a2_27728) || !f3191(X_27740, t_27720)) || !f3191((X_27740 + 6.0), t_27720))) {
continue;
}
Value xa_27741 = ({ const Value t53451[] = {Value(X_27740), Value(z_27730)}; call(PX_27722, undefined, t53451, uint32_t(2)); }); Value xb_27742 = ({ const Value t53452[] = {Value((X_27740 + 6.0)), Value(z_27730)}; call(PX_27722, undefined, t53452, uint32_t(2)); }); Value y02_27743 = ({ const Value t53453[] = {add(f3190(X_27740, world_27724), Value(6.1)), Value(z_27730)}; call(PY_27723, undefined, t53453, uint32_t(2)); }); Value y12_27744 = ({ const Value t53454[] = {f3190(X_27740, world_27724), Value(z_27730)}; call(PY_27723, undefined, t53454, uint32_t(2)); });
(void)({ const Value t53455 = c2_27721; ({ const Value t53456[] = {xa_27741, y02_27743, Value(((num(xb_27742) - num(xa_27741)) + 0.6)), Value((num(y12_27744) - num(y02_27743)))}; invoke(t53455, NM(214), SITE(33564), t53456, uint32_t(4)); }); });
}
} }
(void)({ const Value t53457 = f3193(listed({Value(70.0), Value(72.0), Value(78.0)}), K_27719); set(c2_27721, NM(25), t53457, SITE(33565)); t53457; });
(void)({ const Value t53458 = c2_27721; invoke(t53458, NM(161), SITE(33566), nullptr, uint32_t(0)); });
(void)({ const Value t53459 = c2_27721; invoke(t53459, NM(159), SITE(33567), nullptr, uint32_t(0)); });
for (Walk t53460(listed({Value(1.1), Value(4.6), Value(5.1)})); t53460.next();) { Value h4_27745 = t53460.now();
{ double X_27746 = (std::floor((a2_27728 / 6.0)) * 6.0);
for (; (X_27746 <= b_27729); (void)(X_27746 = (X_27746 + 6.0))) {
if ((((X_27746 >= a2_27728) && f3191(X_27746, t_27720)) && f3191((X_27746 + 6.0), t_27720))) {
{
(void)({ const Value t53462 = c2_27721; ({ const Value t53463[] = {({ const Value t53464[] = {Value(X_27746), Value(z_27730)}; call(PX_27722, undefined, t53464, uint32_t(2)); }), ({ const Value t53465[] = {add(f3190(X_27746, world_27724), h4_27745), Value(z_27730)}; call(PY_27723, undefined, t53465, uint32_t(2)); })}; invoke(t53462, NM(166), SITE(33568), t53463, uint32_t(2)); }); });
(void)({ const Value t53466 = c2_27721; ({ const Value t53467[] = {add(({ const Value t53468[] = {Value((X_27746 + 6.0)), Value(z_27730)}; call(PX_27722, undefined, t53468, uint32_t(2)); }), Value(0.5)), ({ const Value t53469[] = {add(f3190((X_27746 + 6.0), world_27724), h4_27745), Value(z_27730)}; call(PY_27723, undefined, t53469, uint32_t(2)); })}; invoke(t53466, NM(165), SITE(33569), t53467, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t53470 = f3193(listed({Value(140.0), Value(142.0), Value(144.0)}), K_27719); set(c2_27721, NM(158), t53470, SITE(33570)); t53470; });
(void)({ const double t53471 = 1.2; set(c2_27721, NM(162), Value(t53471), SITE(33571)); t53471; });
(void)({ const Value t53472 = c2_27721; invoke(t53472, NM(163), SITE(33572), nullptr, uint32_t(0)); });
double calm2_27735 = (1.0 - (0.85 * num(({ const Value t53473[] = {Value((num(get(K_27719, NM(370), SITE(33573))) / 1.2))}; call(G.clamp4_220, undefined, t53473, uint32_t(1)); }))));
if ((calm2_27735 > 0.1)) {
{
(void)({ const Value t53474 = c2_27721; invoke(t53474, NM(159), SITE(33574), nullptr, uint32_t(0)); });
{ double X_27747 = (std::ceil((a2_27728 / 12.0)) * 12.0);
for (; (X_27747 < b_27729); (void)(X_27747 = (X_27747 + 12.0))) {
{
if (!f3191(X_27747, t_27720)) {
continue;
}
(void)({ const Value t53476 = c2_27721; ({ const Value t53477[] = {({ const Value t53478[] = {Value(X_27747), Value(28.6)}; call(PX_27722, undefined, t53478, uint32_t(2)); }), ({ const Value t53479[] = {add(f3190(X_27747, world_27724), Value(6.2)), Value(28.6)}; call(PY_27723, undefined, t53479, uint32_t(2)); })}; invoke(t53476, NM(166), SITE(33575), t53477, uint32_t(2)); }); });
(void)({ const Value t53480 = c2_27721; ({ const Value t53481[] = {({ const Value t53482[] = {Value(X_27747), Value(z_27730)}; call(PX_27722, undefined, t53482, uint32_t(2)); }), ({ const Value t53483[] = {add(f3190(X_27747, world_27724), Value(6.1)), Value(z_27730)}; call(PY_27723, undefined, t53483, uint32_t(2)); })}; invoke(t53480, NM(165), SITE(33576), t53481, uint32_t(2)); }); });
(void)({ const Value t53484 = c2_27721; ({ const Value t53485[] = {({ const Value t53486[] = {Value(X_27747), Value(z_27730)}; call(PX_27722, undefined, t53486, uint32_t(2)); }), ({ const Value t53487[] = {f3190(X_27747, world_27724), Value(z_27730)}; call(PY_27723, undefined, t53487, uint32_t(2)); })}; invoke(t53484, NM(165), SITE(33577), t53485, uint32_t(2)); }); });
}
} }
(void)({ const Value t53490 = ({ const Value t53488 = K_27719; ({ const Value t53489[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_27735))}; invoke(t53488, NM(233), SITE(33578), t53489, uint32_t(2)); }); }); set(c2_27721, NM(158), t53490, SITE(33579)); t53490; });
(void)({ const double t53491 = 2.6; set(c2_27721, NM(162), Value(t53491), SITE(33580)); t53491; });
(void)({ const Value t53492 = c2_27721; invoke(t53492, NM(163), SITE(33581), nullptr, uint32_t(0)); });
(void)({ const Value t53495 = ({ const Value t53493 = K_27719; ({ const Value t53494[] = {tone3_27731, Value((0.22 * calm2_27735))}; invoke(t53493, NM(233), SITE(33582), t53494, uint32_t(2)); }); }); set(c2_27721, NM(158), t53495, SITE(33583)); t53495; });
(void)({ const double t53496 = 0.8; set(c2_27721, NM(162), Value(t53496), SITE(33584)); t53496; });
(void)({ const Value t53497 = c2_27721; invoke(t53497, NM(163), SITE(33585), nullptr, uint32_t(0)); });
}
}
{ double X_27748 = (std::ceil((a2_27728 / 96.0)) * 96.0);
for (; (X_27748 < b_27729); (void)(X_27748 = (X_27748 + 96.0))) {
{
if ((!f3191((X_27748 - 4.0), t_27720) || !f3191((X_27748 + 4.0), t_27720))) {
continue;
}
double m3_27749 = ({ Value t53499 = get(K_27719, NM(181), SITE(33586)); (num(t53499) / num(add(Value(z_27730), get(K_27719, NM(285), SITE(33587))))); }); Value Q2_27750 = ({ const Value t53500[] = {K_27719, ({ const Value t53501[] = {Value(X_27748), Value(z_27730)}; call(PX_27722, undefined, t53501, uint32_t(2)); }), ({ const Value t53502[] = {f3190(X_27748, world_27724), Value(z_27730)}; call(PY_27723, undefined, t53502, uint32_t(2)); }), Value(m3_27749), ({ const Value t53503 = K_27719; ({ const Value t53504[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t53503, NM(233), SITE(33588), t53504, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t53500, uint32_t(5)); });
(void)({ const Value t53505 = Q2_27750; ({ const Value t53506[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t53507 = K_27719; ({ const Value t53508[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t53507, NM(233), SITE(33589), t53508, uint32_t(1)); }); })}; invoke(t53505, NM(82), SITE(33590), t53506, uint32_t(5)); }); });
(void)({ const Value t53509 = Q2_27750; ({ const Value t53510[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t53511 = K_27719; ({ const Value t53512[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t53511, NM(233), SITE(33591), t53512, uint32_t(2)); }); })}; invoke(t53509, NM(82), SITE(33592), t53510, uint32_t(5)); }); });
(void)({ const Value t53513[] = {K_27719, ({ const Value t53514 = Q2_27750; ({ const Value t53515[] = {Value(0.0)}; invoke(t53514, NM(83), SITE(33593), t53515, uint32_t(1)); }); }), ({ const Value t53516 = Q2_27750; ({ const Value t53517[] = {Value(2.4)}; invoke(t53516, NM(241), SITE(33594), t53517, uint32_t(1)); }); }), Value((3.4 * m3_27749)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow2_2239, undefined, t53513, uint32_t(6)); });
(void)({ const Value t53518 = Q2_27750; ({ const Value t53519[] = {({ const Value t53521 = Value((({ double t53520 = X_27748; (t53520 - num(get(t_27720, NM(77), SITE(33595)))); }) / 1000.0)); ({ const Value t53522[] = {Value(1.0)}; invoke(t53521, NM(174), SITE(33596), t53522, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t53523 = K_27719; ({ const Value t53524[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t53523, NM(233), SITE(33597), t53524, uint32_t(2)); }); })}; invoke(t53518, NM(37), SITE(33598), t53519, uint32_t(5)); }); });
}
} }
(void)({ L3_27727; undefined; });
return undefined;
}
// function 91380
Value w3271(const Call& c) { Globals& G = *now_; (void)c;   Box* i_28361 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_28363 = c[0]; 
return ({ const Value t54725[] = {B12_28363, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_28361->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_2830, undefined, t54725, uint32_t(4)); });
}
// function 95812
Value w3514(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30159 = c.fn->held_()[0]; const Value P14_30160 = c.fn->held_()[1]; const Value G16_30163 = c.fn->held_()[2]; const double n3_30166 = num(c.fn->held_()[3]); const Value X_30164 = c.fn->held_()[4]; const Value r_30161 = c.fn->held_()[5];   
return ({ const Value t58923[] = {K_30159, P14_30160, Value(0.0), Value((num(G16_30163) * 0.44)), Value(n3_30166), X_30164, Value((4.0 + double(i32((num(({ const Value t58924[] = {Value(3.0)}; call(r_30161, undefined, t58924, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3042, undefined, t58923, uint32_t(7)); });
}
// function 98010
Value w3625(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31008 = c.fn->held_()[0];  Value X_31022 = c[0]; 
return ({ const Value t61385[] = {K_31008, X_31022}; call(G.deckAt2_3100, undefined, t61385, uint32_t(2)); });
}
// at14 101336
Value f3696(Value p_31647, Value o_31648, double h4_31649, Value out10_31626) { 
return listed({({ Value t62442 = get(p_31647, NM(7), SITE(38444)); add(t62442, Value((num(get(p_31647, NM(128), SITE(38445))) * num(o_31648)))); }), Value(({ Value t62443 = add(get(p_31647, NM(200), SITE(38446)), Value(h4_31649)); (num(t62443) - num(get(out10_31626, NM(8), SITE(38447)))); })), ({ Value t62444 = get(p_31647, NM(108), SITE(38448)); add(t62444, Value((num(get(p_31647, NM(115), SITE(38449))) * num(o_31648)))); })});
}
// function 101342
Value w3701(const Call& c) { (void)c;   const Value ro_31640 = c.fn->held_()[0];  Value p2_31663 = c[0]; 
return add(f3698(p2_31663), Value(0.4));
}
// rag 104723
double f3837(Value k_32738, double j_32739, bool whole3_32729, Value h4_32727, double w_32725) { 
return (whole3_32729 ? 0.0 : ((0.34 * (num(({ const Value t64096[] = {Value((92.0 + j_32739)), k_32738}; call(h4_32727, undefined, t64096, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_32725 / 1.4))));
}
// paintBack 105462
Value f3917(Value K0_33371, Value i_33372, Value X_33373) { Globals& G = *now_; 
Value land_33374 = get(get(K0_33371, NM(119), SITE(39592)), NM(78), SITE(39593)); Value zr_33375 = get(i_33372, NM(1707), SITE(39594)); Value z_33376 = get(i_33372, NM(108), SITE(39595)); double m3_33377 = ({ Value t65033 = get(K0_33371, NM(181), SITE(39596)); (num(t65033) / num(add(z_33376, get(K0_33371, NM(285), SITE(39597))))); }); Value x_33378 = ({ const Value t65034 = K0_33371; ({ const Value t65035[] = {X_33373, z_33376}; invoke(t65034, NM(296), SITE(39598), t65035, uint32_t(2)); }); }); double r_33379 = (((num(get(i_33372, NM(770), SITE(39599))) / 2.0) + 70.0) * m3_33377); Value K_33380 = ({ Obj* t65036 = object(6); copyInto(t65036, K0_33371); t65036->put(NM(295), get(i_33372, NM(295), SITE(39600))); t65036->put(NM(388), Value(true)); t65036->put(NM(1593), Value(less(get(i_33372, NM(84), SITE(39601)), Value(0.0), 1))); t65036->put(NM(82), ({ Obj* t65037 = object(3); copyInto(t65037, get(K0_33371, NM(82), SITE(39602))); t65037->put(NM(7), Value((num(x_33378) - r_33379))); t65037->put(NM(4), Value((2.0 * r_33379))); Value{t65037}; })); t65036->put(NM(300), add(x_33378, Value(r_33379))); Value{t65036}; }); double dx_33381 = ({ double t65038 = (num(get(K_33380, NM(1468), SITE(39603))) * num(zr_33375)); (t65038 / num(get(K_33380, NM(181), SITE(39604)))); }); double i0_33382 = (std::floor(((num(X_33373) - num(get(i_33372, NM(770), SITE(39605)))) / dx_33381)) - 1.0); double N8_33383 = (std::ceil(((2.0 * num(get(i_33372, NM(770), SITE(39606)))) / dx_33381)) + 4.0); Value Y_33384 = ({ const Value t65039[] = {Value((N8_33383 + 2.0))}; construct(global(NM(510), SITE(39607)), t65039, uint32_t(1)); });
{ double e_33385 = 0.0;
for (; (e_33385 < (N8_33383 + 2.0)); (e_33385 = (e_33385 + 1.0))) {
(void)({ double t65046 = e_33385; ({ const Value t65045 = ({ const Value t65041 = K_33380; ({ const Value t65042[] = {({ const Value t65043 = get(K_33380, NM(78), SITE(39608)); ({ const Value t65044[] = {Value(((i0_33382 + e_33385) * dx_33381)), zr_33375}; invoke(t65043, NM(53), SITE(39609), t65044, uint32_t(2)); }); }), zr_33375}; invoke(t65041, NM(297), SITE(39610), t65042, uint32_t(2)); }); }); put(Y_33384, Value(t65046), t65045); t65045; }); });
} }
(void)({ const Value t65050 = ({ const Value t65049 = ({ const Value t65048 = get(i_33372, NM(307), SITE(39611)); truthy(t65048) ? t65048 : ({ Value t65047 = G.DRAW_3367; element(t65047, get(land_33374, NM(49), SITE(39612))); }); }); truthy(t65049) ? t65049 : get(land_33374, NM(479), SITE(39613)); }); ({ const Value t65051[] = {K_33380, ({ const Value t65052 = G.Z5_3368; ({ const Value t65053[] = {zr_33375}; invoke(t65052, NM(357), SITE(39614), t65053, uint32_t(1)); }); }), zr_33375, Value(i0_33382), Value(N8_33383), ({ const Value t65054 = K_33380; ({ const Value t65055[] = {Value((i0_33382 * dx_33381)), zr_33375}; invoke(t65054, NM(296), SITE(39615), t65055, uint32_t(2)); }); }), Value(dx_33381), Value(({ double t65056 = (num(get(K_33380, NM(1468), SITE(39616))) * num(zr_33375)); (t65056 / num(add(zr_33375, get(K_33380, NM(285), SITE(39617))))); })), Y_33384}; call(t65050, undefined, t65051, uint32_t(9)); }); });
return undefined;
}
// P32 107599
Value f3987(Value t_33729, Value w2_33730, Value y2_33731, double xs_33701, Value z_33702) { 
return listed({Value((xs_33701 + (num(w2_33730) * std::sin(num(t_33729))))), y2_33731, Value((num(z_33702) - (num(w2_33730) * std::cos(num(t_33729)))))});
}
// function 107618
Value w3990(const Call& c) { (void)c;   const double g_33753 = num(c.fn->held_()[0]);  Value q2_33754 = c[0]; 
return Value((num(q2_33754) / g_33753));
}
// function 108005
Value w4062(const Call& c) { (void)c;   Box* b_34095 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid5_34096 = num(c.fn->held_()[1]); const double low9_34092 = num(c.fn->held_()[2]);  Value s2_34147 = c[0]; 
return Value(((((({ Value t66544 = get(s2_34147, NM(96), SITE(41093)); less(t66544, add(b_34095->v, Value(1.0)), 0); }) && (mid5_34096 > (num(get(s2_34147, NM(222), SITE(41094))) - 0.9))) && less(Value(mid5_34096), add(get(s2_34147, NM(223), SITE(41095)), Value(0.9)), 0)) && less(get(s2_34147, NM(224), SITE(41096)), Value((low9_34092 + 2.0)), 0)) && !equal(get(s2_34147, NM(1713), SITE(41097)), TX(2414))));
}
// dl 108117
double f4072(Value x_34219, Value b_34220, double sn_34186, Value sg_34176, double cs2_34185) { 
return ({ double t66685 = (num(x_34219) * sn_34186); (t66685 + (num((less(sg_34176, Value(0.0), 0) ? Value((-num(b_34220))) : b_34220)) * cs2_34185)); });
}
// line8 109889
Value f4228(Value p_35209, Value X_35197, Value k_35201, Value b_35198, Value e_35196) { 
double d_35210 = 0.006; Value w_35211 = listed({Value((num(element(X_35197, 0.0)) * d_35210)), Value(0.0), Value((num(element(X_35197, 2.0)) * d_35210))});
for (Walk t68571(listed({listed({element(k_35201, 0.0), Value((-1.0))}), listed({element(k_35201, 0.0), Value(1.0)}), listed({p_35209, Value(1.0)}), listed({element(k_35201, 0.0), Value((-1.0))}), listed({p_35209, Value(1.0)}), listed({p_35209, Value((-1.0))})})); t68571.next();) { const Value t68572 = listOf(t68571.now()); Value o_35215 = element(t68572, 0.0); Value g_35216 = element(t68572, 1.0);
(void)f4226(f4229(o_35215, g_35216, w_35211), 0.012, 0.012, b_35198, e_35196);
}
return undefined;
}
// l 112804
Value f4341(double least_35864, Value y02_35855, Value y12_35856, Value z_35860, double d_35861, Value trim__35790, Value two7_35775, Value body__35789, Value D9_35784, Value A3_35768, Value high4_35767, Value S37_35766) { 
Value o2_35865 = Value(array());
{ Box* y_35866 = box(y02_35855);
for (bool t69480 = false;; t69480 = true) { if (t69480) { y_35866 = box(y_35866->v); (void)(y_35866->v = add(y_35866->v, Value(0.5)));
 } if (!less(y_35866->v, y12_35856, 0)) break;
(void)({ const Value t69481 = o2_35865; ({ const Value t69482[] = {({ Value t69485 = ({ const Value t69483 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t69484[] = {Value(function(w4342, "", 1, {z_35860, Value(d_35861), Value(reinterpret_cast<uint64_t>(y_35866), 0), A3_35768, high4_35767, S37_35766}, 2))}; invoke(t69483, NM(16), SITE(43012), t69484, uint32_t(1)); }); }); f4334(t69485, f4331(y_35866->v, trim__35790, two7_35775, body__35789), Value(least_35864), D9_35784); })}; invoke(t69481, NM(2), SITE(43013), t69482, uint32_t(1)); }); });
} }
return o2_35865;
}
// out10 113029
Value f4382(Value q2_36082, Value sec7_36078) { 
return add(add(TX(1643), ({ const Value t69638 = ({ const Value t69636 = ({ Arr* t69629 = array(2); spread(t69629, ({ const Value t69630 = sec7_36078; ({ const Value t69631[] = {Value(function(w4383, "", 1, {}, 2))}; invoke(t69630, NM(16), SITE(43135), t69631, uint32_t(1)); }); })); spread(t69629, ({ const Value t69634 = ({ const Value t69633 = ({ const Value t69632 = sec7_36078; invoke(t69632, NM(211), SITE(43136), nullptr, uint32_t(0)); }); invoke(t69633, NM(201), SITE(43137), nullptr, uint32_t(0)); }); ({ const Value t69635[] = {Value(function(w4384, "", 1, {}, 2))}; invoke(t69634, NM(16), SITE(43138), t69635, uint32_t(1)); }); })); Value{t69629}; }); ({ const Value t69637[] = {Value(function(w4385, "", 1, {}, 2))}; invoke(t69636, NM(16), SITE(43139), t69637, uint32_t(1)); }); }); ({ const Value t69639[] = {TX(2502)}; invoke(t69638, NM(17), SITE(43140), t69639, uint32_t(1)); }); })), TX(2503));
}
// N8 113560
Value f4493(double t_36663) { 
return listed({Value(0.0), Value(std::sin(t_36663)), Value(std::cos(t_36663))});
}
// eye2 113970
Value f4563(Value P14_37116, Value d_37117, Value y02_37118, Value y12_37119, Value x_37120, Value y_37121, double r_37122, Value col_37123) { Globals& G = *now_; if (missing(col_37123)) col_37123 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t71238 = P14_37116; ({ const Value t71239[] = {TX(180), d_37117, col_37123}; invoke(t71238, NM(257), SITE(43961), t71239, uint32_t(3)); }); });
if (truthy(({ const Value t71240[] = {P14_37116}; call(G.dim9_3634, undefined, t71240, uint32_t(1)); }))) {
{
(void)({ const Value t71241 = P14_37116; ({ const Value t71242[] = {d_37117, y02_37118, y12_37119, listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.85), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t71241, NM(1805), SITE(43962), t71242, uint32_t(4)); }); });
if (truthy(r_37122)) {
{
(void)({ const Value t71243 = P14_37116; ({ const Value t71244[] = {({ const Value t71245[] = {x_37120, y_37121, Value(r_37122)}; call(G.ov_3626, undefined, t71245, uint32_t(3)); }), TX(1596), Value(0.8)}; invoke(t71243, NM(96), SITE(43963), t71244, uint32_t(3)); }); });
(void)({ const Value t71246 = P14_37116; ({ const Value t71247[] = {({ const Value t71248[] = {x_37120, y_37121, Value(r_37122)}; call(G.ov_3626, undefined, t71248, uint32_t(3)); }), Value(0.6), TX(2510), Value(0.7)}; invoke(t71246, NM(1804), SITE(43964), t71247, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t71249 = P14_37116; ({ const Value t71250[] = {d_37117, Value(0.8), TX(1424), Value(0.85)}; invoke(t71249, NM(1804), SITE(43965), t71250, uint32_t(4)); }); });
return undefined;
}
// inset 135076
Value f4681(Value a2_37783, Value e_37784) { 
if (!truthy(e_37784)) {
return a2_37783;
}
Value n3_37785 = lengthOf(a2_37783, SITE(44954));
return ({ const Value t73029 = a2_37783; ({ const Value t73030[] = {Value(function(w4682, "", 2, {a2_37783, n3_37785, e_37784}, 2))}; invoke(t73029, NM(16), SITE(44955), t73030, uint32_t(1)); }); });
}
// lines2 141827
Value w4736(const Call& c) { Globals& G = *now_; (void)c;     Value lists_38237 = restArgs(c, 0); 
for (Walk t73922(({ const Value t73923 = lists_38237; invoke(t73923, NM(637), SITE(45455), nullptr, uint32_t(0)); })); t73922.next();) { Value c2_38238 = t73922.now();
for (Walk t73924(listed({get(c2_38238, NM(470), SITE(45456)), get(c2_38238, NM(1169), SITE(45457))})); t73924.next();) { Value v_38239 = t73924.now();
if (truthy(v_38239)) {
(void)({ const Value t73933 = ({ const Value t73932 = ({ Value t73925 = G.LINES4_4310; element(t73925, get(c2_38238, NM(110), SITE(45458))); }); truthy(t73932) ? t73932 : ({ Value t73927; t73927 = ({ const Value t73930 = ({ const Value t73928 = get(v_38239, NM(1831), SITE(45459)); if (t73928.none()) goto L73926; ({ const Value t73929[] = {regex(TX(2638), "g"), TX(2639)}; invoke(t73928, NM(1536), SITE(45460), t73929, uint32_t(2)); }); }); ({ const Value t73931[] = {regex(TX(2640), "g"), TX(2641)}; invoke(t73930, NM(1536), SITE(45461), t73931, uint32_t(2)); }); }); L73926: t73927; }); }); set(v_38239, NM(1831), t73933, SITE(45462)); t73933; });
}
}
}
return undefined;
}
// much2 145913
Value f4788(Value k_38480, Value said_38459) { 
return lengthOf(({ const Value t74420 = said_38459; ({ const Value t74421[] = {Value(function(w4789, "", 1, {k_38480}, 2))}; invoke(t74420, NM(52), SITE(45792), t74421, uint32_t(1)); }); }), SITE(45793));
}
// knows 150958
Value f4855(Value s2_38804, Value k_38805, double v_38806) { if (missing(v_38806)) v_38806 = 1.0; 
(void)({ const double t75077 = v_38806; put(({ const Value t75076 = get(s2_38804, NM(1925), SITE(46528)); Value t75075 = get(t75076, NM(1876), SITE(46526)); if (!truthy(t75075)) { t75075 = Value(object()); set(t75076, NM(1876), t75075, SITE(46527)); } t75075; }), k_38805, Value(t75077)); t75077; });
return undefined;
}
// age 153087
Value f5000(Value s2_39257, Value car3_39258, double k_39259) { Globals& G = *now_; 
if (truthy(({ const Value t76224 = get(car3_39258, NM(1951), SITE(47541)); truthy(t76224) ? t76224 : Value(!truthy(({ Value t76223 = G.CARS4_4610; element(t76223, get(car3_39258, NM(110), SITE(47542))); }))); }))) {
return undefined;
}
for (Walk t76225(get(car3_39258, NM(1911), SITE(47543))); t76225.next();) { Value x_39260 = t76225.now();
if (!looseEqual(get(x_39260, NM(236), SITE(47544)), null)) {
(void)({ const double t76227 = Jmin(1.0, num(({ const Value t76226[] = {add(get(x_39260, NM(236), SITE(47545)), Value((0.035 * k_39259)))}; call(G.r3_4597, undefined, t76226, uint32_t(1)); }))); set(x_39260, NM(236), Value(t76227), SITE(47546)); t76227; });
}
}
if (truthy(({ const bool t76229 = less(lengthOf(get(car3_39258, NM(1911), SITE(47547)), SITE(47548)), Value(3.0), 0); !t76229 ? Value(t76229) : ({ const Value t76228[] = {s2_39257, Value((0.035 * k_39259))}; call(G.hit_4606, undefined, t76228, uint32_t(2)); }); }))) {
{
Value f3_39261 = ({ const Value t76230[] = {s2_39257, ({ const Value t76232 = ({ const Value t76231[] = {get(car3_39258, NM(110), SITE(47549))}; call(G.canHave_4637, undefined, t76231, uint32_t(1)); }); ({ const Value t76233[] = {Value(function(w5001, "", 1, {car3_39258}, 2))}; invoke(t76232, NM(52), SITE(47550), t76233, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76230, uint32_t(2)); });
if (truthy(f3_39261)) {
(void)({ const Value t76234 = get(car3_39258, NM(1911), SITE(47551)); ({ const Value t76235[] = {made(SHAPE(761), {f3_39261, Value(false), Value(0.1)})}; invoke(t76234, NM(2), SITE(47552), t76235, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 153620
Value w5071(const Call& c) { (void)c;     Value x_39496 = c[0]; 
return Value(!equal(get(x_39496, NM(181), SITE(48276)), TX(2757)));
}
// function 154651
Value w5090(const Call& c) { (void)c;     Value x_39566 = c[0]; 
return get(x_39566, NM(115), SITE(48650));
}
// hang2 156547
Value f5247(Value id_40159, Value f3_40160, Value o_40161, Value p_40130, Value X_40125, Value B12_40129, Value k_40124, Value P14_40122) { if (missing(o_40161)) o_40161 = Value(object()); 
Value q2_40162 = f5246(id_40159, P14_40122);
if (truthy(q2_40162)) {
(void)({ const Value t79572 = p_40130; ({ const Value t79573[] = {({ const Value t79574[] = {get(q2_40162, NM(7), SITE(50664))}; call(X_40125, undefined, t79574, uint32_t(1)); }), Value((num(B12_40129) - (num(get(q2_40162, NM(8), SITE(50665))) * num(k_40124)))), f3_40160, o_40161}; invoke(t79572, NM(53), SITE(50666), t79573, uint32_t(4)); }); });
}
return undefined;
}
// function 158887
Value w5466(const Call& c) { (void)c;   const double L3_40813 = num(c.fn->held_()[0]); const Value dim12_40810 = c.fn->held_()[1]; const Value R3_40807 = c.fn->held_()[2]; const Value d_40809 = c.fn->held_()[3];  Value p2_40900 = c[0]; 
double S03_40901 = (L3_40813 * 0.1);
(void)({ const Value t81345 = p2_40900; ({ const Value t81346[] = {listed({listed({Value(S03_40901), Value(0.82)}), listed({Value((S03_40901 + 3.1)), Value(0.82)}), listed({Value((S03_40901 + 3.1)), Value(2.15)}), listed({Value((S03_40901 + 2.7)), Value(2.15)})}), ({ const Value t81347[] = {TX(4139)}; call(dim12_40810, undefined, t81347, uint32_t(1)); })}; invoke(t81345, NM(221), SITE(51675), t81346, uint32_t(2)); }); });
{ double r_40903 = 0.0;
for (; (r_40903 < 6.0); (r_40903 = (r_40903 + 1.0))) {
{
double y_40904 = (0.95 + (r_40903 * 0.2)); double a2_40905 = ((S03_40901 + 0.4) + (r_40903 * 0.42));
{ double q2_40906 = a2_40905;
for (; (q2_40906 < (S03_40901 + 3.0)); (void)(q2_40906 = (q2_40906 + 0.13))) {
if (less(call(R3_40807, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t81350 = p2_40900; ({ const Value t81351[] = {Value(q2_40906), Value((y_40904 + 0.1)), Value(0.05), ({ const Value t81352[] = {({ Value t81353 = listed({TX(4140), TX(1630), TX(3852), TX(1738), TX(4141), TX(210)}); element(t81353, double(i32((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim12_40810, undefined, t81352, uint32_t(1)); }), Value(0.0)}; invoke(t81350, NM(112), SITE(51676), t81351, uint32_t(5)); }); });
(void)({ const Value t81354 = p2_40900; ({ const Value t81355[] = {Value(q2_40906), Value((y_40904 + 0.19)), Value(0.034), ({ const Value t81356[] = {({ Value t81357 = listed({TX(4142), TX(4143), TX(3834)}); element(t81357, double(i32((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim12_40810, undefined, t81356, uint32_t(1)); }), Value(0.0)}; invoke(t81354, NM(112), SITE(51677), t81355, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t81358 = p2_40900; ({ const Value t81359[] = {listed({listed({Value((S03_40901 + 2.2)), Value(2.55)}), listed({Value((S03_40901 + 3.35)), Value(2.75)}), listed({Value((S03_40901 + 3.35)), Value(2.68)}), listed({Value((S03_40901 + 2.2)), Value(2.47)})}), ({ const Value t81360[] = {TX(3823)}; call(dim12_40810, undefined, t81360, uint32_t(1)); })}; invoke(t81358, NM(221), SITE(51678), t81359, uint32_t(2)); }); });
(void)({ const Value t81361 = p2_40900; ({ const Value t81362[] = {Value((S03_40901 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t81363[] = {TX(1679)}; call(dim12_40810, undefined, t81363, uint32_t(1)); }), Value(0.0)}; invoke(t81361, NM(126), SITE(51679), t81362, uint32_t(6)); }); });
double T03_40902 = (L3_40813 * 0.56);
(void)({ const Value t81364 = p2_40900; ({ const Value t81365[] = {Value(T03_40902), Value(0.8), Value(0.9), Value(2.5), ({ const Value t81366[] = {TX(1631)}; call(dim12_40810, undefined, t81366, uint32_t(1)); })}; invoke(t81364, NM(126), SITE(51680), t81365, uint32_t(5)); }); });
(void)({ const Value t81367 = p2_40900; ({ const Value t81368[] = {Value((T03_40902 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t81369[] = {TX(1663)}; call(dim12_40810, undefined, t81369, uint32_t(1)); })}; invoke(t81367, NM(126), SITE(51681), t81368, uint32_t(5)); }); });
(void)({ const Value t81370 = p2_40900; ({ const Value t81371[] = {Value((T03_40902 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_40809, Value(0.5), 0) ? TX(4109) : ({ const Value t81372[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim12_40810, undefined, t81372, uint32_t(1)); }))}; invoke(t81370, NM(126), SITE(51682), t81371, uint32_t(5)); }); });
(void)({ const Value t81373 = p2_40900; ({ const Value t81374[] = {Value((T03_40902 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(1447)}; invoke(t81373, NM(126), SITE(51683), t81374, uint32_t(5)); }); });
(void)({ const Value t81375 = p2_40900; ({ const Value t81376[] = {TX(4144), Value((T03_40902 + 0.45)), Value(2.5), Value(0.2), TX(4145), TX(11), Value(600.0)}; invoke(t81375, NM(122), SITE(51684), t81376, uint32_t(7)); }); });
(void)({ const Value t81377 = p2_40900; ({ const Value t81378[] = {TX(4146), Value((T03_40902 + 0.45)), Value(2.12), Value(0.085), ({ const Value t81379[] = {TX(4147)}; call(dim12_40810, undefined, t81379, uint32_t(1)); })}; invoke(t81377, NM(122), SITE(51685), t81378, uint32_t(5)); }); });
(void)({ const Value t81380 = p2_40900; ({ const Value t81381[] = {TX(4148), Value((T03_40902 + 0.45)), Value(2.0), Value(0.085), ({ const Value t81382[] = {TX(4147)}; call(dim12_40810, undefined, t81382, uint32_t(1)); })}; invoke(t81380, NM(122), SITE(51686), t81381, uint32_t(5)); }); });
for (Walk t81383(listed({Value((L3_40813 * 0.04)), Value((L3_40813 * 0.5)), Value((L3_40813 * 0.97))})); t81383.next();) { Value a2_40907 = t81383.now();
{
(void)({ const Value t81384 = p2_40900; ({ const Value t81385[] = {a2_40907, Value(0.8), Value(0.07), Value(3.3), ({ const Value t81386[] = {TX(1636)}; call(dim12_40810, undefined, t81386, uint32_t(1)); }), Value(0.0)}; invoke(t81384, NM(126), SITE(51687), t81385, uint32_t(6)); }); });
(void)({ const Value t81387 = p2_40900; ({ const Value t81388[] = {Value((num(a2_40907) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t81389[] = {TX(4149)}; call(dim12_40810, undefined, t81389, uint32_t(1)); })}; invoke(t81387, NM(126), SITE(51688), t81388, uint32_t(5)); }); });
for (Walk t81390(listed({Value((-0.1)), Value(0.14)})); t81390.next();) { Value q2_40908 = t81390.now();
{
(void)({ const Value t81391 = p2_40900; ({ const Value t81392[] = {add(a2_40907, q2_40908), Value(4.1), Value(0.07), (less(d_40809, Value(0.5), 0) ? TX(4150) : ({ const Value t81393[] = {TX(4151)}; call(dim12_40810, undefined, t81393, uint32_t(1)); })), Value(0.0)}; invoke(t81391, NM(112), SITE(51689), t81392, uint32_t(5)); }); });
if (less(d_40809, Value(0.5), 0)) {
(void)({ const Value t81394 = p2_40900; ({ const Value t81395[] = {add(a2_40907, q2_40908), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t81394, NM(314), SITE(51690), t81395, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t81396 = p2_40900; ({ const Value t81397[] = {Value(0.0), Value(0.0), Value(L3_40813), Value(0.86), ({ const Value t81398[] = {TX(4152)}; call(dim12_40810, undefined, t81398, uint32_t(1)); })}; invoke(t81396, NM(126), SITE(51691), t81397, uint32_t(5)); }); });
{ double a2_40909 = 0.0;
for (; (a2_40909 < L3_40813); (void)(a2_40909 = (a2_40909 + 1.2))) {
(void)({ const Value t81400 = p2_40900; ({ const Value t81401[] = {listed({listed({Value(a2_40909), Value(0.0)}), listed({Value(a2_40909), Value(0.86)})}), TX(4153), Value(0.012)}; invoke(t81400, NM(183), SITE(51692), t81401, uint32_t(3)); }); });
} }
(void)({ const Value t81402 = p2_40900; ({ const Value t81403[] = {Value(0.0), Value(0.8), Value(L3_40813), Value(0.07), ({ const Value t81404[] = {TX(4068)}; call(dim12_40810, undefined, t81404, uint32_t(1)); }), Value(0.0)}; invoke(t81402, NM(126), SITE(51693), t81403, uint32_t(6)); }); });
(void)({ const Value t81405 = p2_40900; ({ const Value t81406[] = {TX(4154), Value((L3_40813 * 0.3)), Value(0.36), Value(0.22), ({ const Value t81407[] = {TX(4155)}; call(dim12_40810, undefined, t81407, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t81405, NM(122), SITE(51694), t81406, uint32_t(7)); }); });
return undefined;
}
// fx 160954
Value w5629(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41358 = c.fn->held_()[0]; const bool v_41349 = truthy(c.fn->held_()[1]); const Value G16_41348 = c.fn->held_()[2]; const Value d_41346 = c.fn->held_()[3]; const double dx_41359 = num(c.fn->held_()[4]); const double dead2_41351 = num(c.fn->held_()[5]);  Value x__41364 = c[0]; Value V3_41365 = c[1]; 
if ((less(t_41358, Value(4.5), 0) || !v_41349)) {
(void)({ const Value t82748[] = {x__41364, V3_41365, G16_41348, get(d_41346, NM(110), SITE(52434)), t_41358, Value(dx_41359), (v_41349 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_41349 ? (0.7 * (1.0 - num(({ const Value t82749[] = {t_41358, Value(2.5), Value(4.5)}; call(G.S19_5083, undefined, t82749, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_5115, undefined, t82748, uint32_t(8)); });
}
if (truthy(({ const bool t82751 = !v_41349; !t82751 ? Value(t82751) : ({ const Value t82750[] = {t_41358, Value((dead2_41351 + 0.5)), Value(4.0)}; call(G.on6_5084, undefined, t82750, uint32_t(3)); }); }))) {
(void)({ const Value t82752[] = {x__41364, ({ const Value t82753 = V3_41365; ({ const Value t82754[] = {Value(((num(get(G16_41348, NM(532), SITE(52435))) - 0.3) + dx_41359))}; invoke(t82753, NM(83), SITE(52436), t82754, uint32_t(1)); }); }), Value(({ Value t82755 = get(V3_41365, NM(8), SITE(52437)); (num(t82755) - (0.05 * num(get(V3_41365, NM(135), SITE(52438))))); })), get(V3_41365, NM(135), SITE(52439)), t_41358, Value(14.0), Value(0.8)}; call(G.sparks2_4903, undefined, t82752, uint32_t(7)); });
}
return undefined;
}
// function 161139
Value w5700(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41570 = c[0]; 
return ({ const Value t83078[] = {p2_41570, Value(0.36)}; call(G.packed_1579, undefined, t83078, uint32_t(2)); });
}
// choose2 162150
Value f5860(Value mem_42192, Value who4_42193, Value when_42194, Value visit3_42195, Value rnd5_42196) { Globals& G = *now_; if (missing(rnd5_42196)) rnd5_42196 = get(global(NM(14), SITE(53359)), NM(1270), SITE(53360)); 
Value l_42197 = ({ const Value t84210[] = {who4_42193, when_42194}; call(G.about_5163, undefined, t84210, uint32_t(2)); });
if (!truthy(lengthOf(l_42197, SITE(53361)))) {
return null;
}
Value fresh4_42198 = ({ const Value t84211 = l_42197; ({ const Value t84212[] = {Value(function(w5861, "", 1, {visit3_42195, mem_42192}, 2))}; invoke(t84211, NM(52), SITE(53362), t84212, uint32_t(1)); }); }); Value old3_42199 = ({ const Value t84214 = ({ Arr* t84213 = array(1); spread(t84213, l_42197); Value{t84213}; }); ({ const Value t84215[] = {Value(function(w5862, "", 2, {mem_42192}, 2))}; invoke(t84214, NM(67), SITE(53363), t84215, uint32_t(1)); }); });
Value id_42200 = (truthy(lengthOf(fresh4_42198, SITE(53365))) ? element(fresh4_42198, double(i32(({ Value t84216 = call(rnd5_42196, undefined, nullptr, uint32_t(0)); (num(t84216) * num(lengthOf(fresh4_42198, SITE(53364)))); })) | i32(0.0))) : null);
if (equal(id_42200, null)) {
return null;
}
(void)({ const Value t84217 = visit3_42195; put(mem_42192, id_42200, t84217); t84217; });
return ({ const Value t84218 = id_42200; truthy(t84218) ? t84218 : element(old3_42199, 0.0); });
}
// function 175559
Value w6093(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43154 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t87351 = G.stage_5572; ({ const Value t87352[] = {t_43154->v}; invoke(t87351, NM(307), SITE(56459), t87352, uint32_t(1)); }); });
}
// kmh 1035
double f6249(Value r_43673, Value k_43674) { Globals& G = *now_; 
return ({ double t88578 = ((((num(r_43673) * M_PI) / 30.0) / num(k_43674)) * 3.6); (t88578 * num(get(G.U_21, NM(135), SITE(57624)))); });
}
// max 2397
Value w6362(const Call& c) { (void)c;     Value r_44459 = c[0]; 
return Value((std::ceil(((num(r_44459) * 1.1) / 1000.0)) * 1000.0));
}
// back 2644
Value w6384(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44615 = c[0]; Value S37_44616 = c[1]; Value D9_44617 = c[2]; 
Value W8_44618 = TX(5659); Value st4_44619 = made(SHAPE(1085), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t90927 = p_44615; ({ const Value t90928[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t90929 = p_44615; ({ const Value t90930[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5660), TX(5526), TX(5601)}; invoke(t90929, NM(1062), SITE(59000), t90930, uint32_t(7)); }); }), TX(5530), Value(1.4)}; invoke(t90927, NM(278), SITE(59001), t90928, uint32_t(5)); }); });
(void)({ const Value t90931 = get(p_44615, NM(7), SITE(59002)); ({ const Value t90932[] = {listed({Value(3.0), Value(2.4)})}; invoke(t90931, NM(1124), SITE(59003), t90932, uint32_t(1)); }); });
(void)({ const Value t90933 = TX(5661); set(get(p_44615, NM(7), SITE(59004)), NM(158), t90933, SITE(59005)); t90933; });
(void)({ const double t90934 = 0.8; set(get(p_44615, NM(7), SITE(59006)), NM(162), Value(t90934), SITE(59007)); t90934; });
(void)({ const Value t90935 = get(p_44615, NM(7), SITE(59008)); ({ const Value t90936[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t90935, NM(361), SITE(59009), t90936, uint32_t(4)); }); });
(void)({ const Value t90937 = get(p_44615, NM(7), SITE(59010)); ({ const Value t90938[] = {Value(array())}; invoke(t90937, NM(1124), SITE(59011), t90938, uint32_t(1)); }); });
(void)({ const Value t90939 = p_44615; ({ const Value t90940[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5168), TX(5662), Value(1.0)}; invoke(t90939, NM(82), SITE(59012), t90940, uint32_t(8)); }); });
for (Walk t90941(({ Arr* t90943 = array(3); t90943->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t90943->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t90943, ({ const Value t90944 = get(self, NM(1154), SITE(59013)); ({ const Value t90945[] = {Value(function(w6385, "", 1, {}, 2))}; invoke(t90944, NM(16), SITE(59014), t90945, uint32_t(1)); }); })); Value{t90943}; })); t90941.next();) { const Value t90942 = listOf(t90941.now()); Value x_44621 = element(t90942, 0.0); Value y_44622 = element(t90942, 1.0); Value r_44623 = element(t90942, 2.0);
{
(void)({ const Value t90946 = p_44615; ({ const Value t90947[] = {x_44621, y_44622, r_44623, Value(1.4), TX(5663)}; invoke(t90946, NM(47), SITE(59015), t90947, uint32_t(5)); }); });
(void)({ const Value t90948 = p_44615; ({ const Value t90949[] = {x_44621, y_44622, Value((num(r_44623) - 1.0)), TX(5413)}; invoke(t90948, NM(231), SITE(59016), t90949, uint32_t(4)); }); });
}
}
(void)({ const Value t90950 = p_44615; ({ const Value t90951[] = {S37_44616, Value((num(get(S37_44616, NM(1097), SITE(59017))) - 500.0)), get(S37_44616, NM(1097), SITE(59018)), Value(50.4), Value(4.0), TX(5664)}; invoke(t90950, NM(901), SITE(59019), t90951, uint32_t(6)); }); });
(void)({ const Value t90952 = p_44615; ({ const Value t90953[] = {S37_44616, get(S37_44616, NM(1097), SITE(59020)), get(S37_44616, NM(288), SITE(59021)), Value(50.4), Value(4.0), TX(5591)}; invoke(t90952, NM(901), SITE(59022), t90953, uint32_t(6)); }); });
(void)({ const Value t90954 = p_44615; ({ const Value t90955[] = {S37_44616, Value(53.0), made(SHAPE(1138), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44618, W8_44618, TX(5655)}), Value(5.0), TX(5435)})}; invoke(t90954, NM(2508), SITE(59023), t90955, uint32_t(3)); }); });
(void)({ const Value t90956 = p_44615; ({ const Value t90957[] = {S37_44616, Value(36.0), Value(8.4), W8_44618, made(SHAPE(1112), {({ Obj* t90958 = object(2); copyInto(t90958, st4_44619); t90958->put(NM(4), Value(0.6)); Value{t90958}; }), TX(5435)})}; invoke(t90956, NM(2509), SITE(59024), t90957, uint32_t(5)); }); });
(void)({ const Value t90959 = p_44615; ({ const Value t90960[] = {add(add(TX(5175), get(S37_44616, NM(2510), SITE(59025))), TX(5665)), Value(57.0), Value(32.0), Value(6.0), TX(5590), made(SHAPE(1115), {Value(40.0)})}; invoke(t90959, NM(596), SITE(59026), t90960, uint32_t(6)); }); });
(void)({ const Value t90961[] = {p_44615, Value((-57.0)), Value(14.0), Value(53.0), f6255(D9_44617, TOP13_43706, bodyOf3_43696), made(SHAPE(1137), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_44619, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_43714, undefined, t90961, uint32_t(6)); });
(void)({ const Value t90962 = p_44615; ({ const Value t90963[] = {get(U2_43695, NM(115), SITE(59027)), Value((-57.0)), Value(32.0), Value(6.4), TX(5590)}; invoke(t90962, NM(596), SITE(59028), t90963, uint32_t(5)); }); });
for (Walk t90964(({ const Value t90967 = get(self, NM(1154), SITE(59029)); invoke(t90967, NM(51), SITE(59030), nullptr, uint32_t(0)); })); t90964.next();) { const Value t90965 = listOf(t90964.now()); Value i_44624 = element(t90965, 0.0); const Value t90966 = listOf(element(t90965, 1.0)); Value X_44625 = element(t90966, 0.0); Value y_44626 = element(t90966, 1.0); Value n3_44627 = element(t90966, 2.0); Value a2_44628 = element(t90966, 3.0); Value b_44629 = element(t90966, 4.0); Value r_44630 = element(t90966, 5.0);
{
double f3_44631 = (num(r_44630) / 26.0);
{ double k_44632 = 0.0;
for (; (k_44632 <= 8.0); (k_44632 = (k_44632 + 1.0))) {
{
Value w_44633 = ({ const Value t90969[] = {Value(((-120.0) + (30.0 * k_44632)))}; call(clk2_43684, undefined, t90969, uint32_t(1)); }); double c2_44634 = std::cos(num(w_44633)); double s2_44635 = std::sin(num(w_44633)); bool q2_44636 = (Jmod(k_44632, 4.0) == 0.0);
(void)({ const Value t90970 = p_44615; ({ const Value t90971[] = {(((equal(i_44624, Value(1.0)) || equal(i_44624, Value(3.0))) ? (k_44632 == 8.0) : (k_44632 == 0.0)) ? TX(5594) : W8_44618), Value((q2_44636 ? 1.9 : 1.0)), add(X_44625, Value((c2_44634 * num(r_44630)))), add(y_44626, Value((s2_44635 * num(r_44630)))), add(X_44625, Value(((c2_44634 * (q2_44636 ? 20.0 : 22.6)) * f3_44631))), add(y_44626, Value(((s2_44635 * (q2_44636 ? 20.0 : 22.6)) * f3_44631)))}; invoke(t90970, NM(48), SITE(59031), t90971, uint32_t(6)); }); });
}
} }
if (equal(a2_44628, TX(1893))) {
{
(void)({ const Value t90972 = p_44615; ({ const Value t90973[] = {a2_44628, Value((num(X_44625) - 13.6)), add(y_44626, Value(11.0)), Value(7.0), W8_44618, made(SHAPE(108), {Value(5.0)})}; invoke(t90972, NM(596), SITE(59032), t90973, uint32_t(6)); }); });
(void)({ const Value t90974 = p_44615; ({ const Value t90975[] = {b_44629, add(X_44625, Value(13.6)), add(y_44626, Value(11.0)), Value(7.0), W8_44618, made(SHAPE(108), {Value(5.0)})}; invoke(t90974, NM(596), SITE(59033), t90975, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t90976 = p_44615; ({ const Value t90977[] = {a2_44628, Value((num(X_44625) - (13.6 * f3_44631))), add(y_44626, Value((14.0 * f3_44631))), Value(6.0), W8_44618, made(SHAPE(1129), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_44631))})}; invoke(t90976, NM(2507), SITE(59034), t90977, uint32_t(6)); }); });
(void)({ const Value t90978 = p_44615; ({ const Value t90979[] = {b_44629, add(X_44625, Value((13.6 * f3_44631))), add(y_44626, Value((14.0 * f3_44631))), Value(6.0), W8_44618, made(SHAPE(1129), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_44631))})}; invoke(t90978, NM(2507), SITE(59035), t90979, uint32_t(6)); }); });
}
}
(void)({ const Value t90980 = p_44615; ({ const Value t90981[] = {({ const Value t90982 = n3_44627; truthy(t90982) ? t90982 : TX(3837); }), X_44625, add(y_44626, Value((21.5 * f3_44631))), Value(5.0), TX(5590), made(SHAPE(1128), {Value(22.0), Value(4.0)})}; invoke(t90980, NM(596), SITE(59036), t90981, uint32_t(6)); }); });
}
}
return undefined;
}
// wood 4474
Value w6528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45527 = c[0]; Value t_45528 = c[1]; Value w_45529 = c[2]; Value h4_45530 = c[3]; 
(void)({ const Value t92687 = get(self, NM(7), SITE(60096)); invoke(t92687, NM(159), SITE(60097), nullptr, uint32_t(0)); });
(void)({ const Value t92688 = get(self, NM(7), SITE(60098)); ({ const Value t92689[] = {l_45527, t_45528, w_45529, h4_45530}; invoke(t92688, NM(214), SITE(60099), t92689, uint32_t(4)); }); });
return undefined;
}
// back 5236
Value w6590(const Call& c) { Globals& G = *now_; (void)c;     Value p_45826 = c[0]; Value S37_45827 = c[1]; 
double q2_45828 = 97.0; double c2_45829 = 44.0; Value O2_45830 = listed({Value((-c2_45829)), Value((-q2_45828)), Value(c2_45829), Value((-q2_45828)), Value(q2_45828), Value((-c2_45829)), Value(q2_45828), Value(c2_45829), Value(c2_45829), Value(q2_45828), Value((-c2_45829)), Value(q2_45828), Value((-q2_45828)), Value(c2_45829), Value((-q2_45828)), Value((-c2_45829))});
(void)({ const Value t93872 = p_45826; ({ const Value t93873[] = {O2_45830, Value(7.0), TX(5464), TX(5668), Value(1.4)}; invoke(t93872, NM(278), SITE(60836), t93873, uint32_t(5)); }); });
(void)({ const Value t93874 = p_45826; ({ const Value t93875[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6023)}; invoke(t93874, NM(2519), SITE(60837), t93875, uint32_t(5)); }); });
for (Walk t93876(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93876.next();) { const Value t93877 = listOf(t93876.now()); Value a2_45831 = element(t93877, 0.0); Value b_45832 = element(t93877, 1.0);
{
(void)({ const Value t93878 = p_45826; ({ const Value t93879[] = {Value((num(a2_45831) * 68.0)), Value((num(b_45832) * 68.0)), Value(8.6), TX(5958)}; invoke(t93878, NM(231), SITE(60838), t93879, uint32_t(4)); }); });
(void)({ const Value t93880 = p_45826; ({ const Value t93881[] = {Value((num(a2_45831) * 68.0)), Value((num(b_45832) * 68.0)), Value(6.4), Value(((num(a2_45831) * num(b_45832)) * 0.8))}; invoke(t93880, NM(2523), SITE(60839), t93881, uint32_t(4)); }); });
}
}
(void)({ const Value t93882 = p_45826; ({ const Value t93883[] = {Value(0.0), Value(0.0), Value(87.0), TX(5157)}; invoke(t93882, NM(231), SITE(60840), t93883, uint32_t(4)); }); });
(void)({ const Value t93884 = p_45826; ({ const Value t93885[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5411)}; invoke(t93884, NM(47), SITE(60841), t93885, uint32_t(5)); }); });
(void)({ const Value t93886 = p_45826; ({ const Value t93887[] = {Value(0.0), Value(0.0), Value(83.0), TX(6024), TX(6025)}; invoke(t93886, NM(683), SITE(60842), t93887, uint32_t(5)); }); });
(void)({ const Value t93888 = p_45826; ({ const Value t93889[] = {S37_45827, Value(77.0), made(SHAPE(1167), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6026), Value(0.0), TX(6027)})})}; invoke(t93888, NM(2508), SITE(60843), t93889, uint32_t(3)); }); });
(void)({ const Value t93890 = p_45826; ({ const Value t93891[] = {S37_45827, Value(50.0), Value(18.0), TX(6026), made(SHAPE(1125), {G.AIR2_131})}; invoke(t93890, NM(2509), SITE(60844), t93891, uint32_t(5)); }); });
(void)({ const Value t93892 = p_45826; ({ const Value t93893[] = {TX(6028), Value((-4.0)), Value(27.0), Value(10.5), TX(6026), made(SHAPE(1155), {TX(5618), Value(700.0), Value(44.0)})}; invoke(t93892, NM(37), SITE(60845), t93893, uint32_t(6)); }); });
(void)({ const Value t93894 = p_45826; ({ const Value t93895[] = {(equal(get(S37_45827, NM(2510), SITE(60846)), Value(100.0)) ? TX(6029) : TX(6030)), Value((-5.0)), Value(38.5), Value(6.4), TX(6027), made(SHAPE(1174), {TX(5618), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t93894, NM(596), SITE(60847), t93895, uint32_t(6)); }); });
(void)({ const Value t93896 = p_45826; ({ const Value t93897[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4552), TX(6031)}; invoke(t93896, NM(82), SITE(60848), t93897, uint32_t(7)); }); });
return undefined;
}
// under 7428
Value w6826(const Call& c) { Globals& G = *now_; (void)c;     Value i_46887 = c[0]; Value x_46888 = c[1]; Value r_46889 = c[2]; Value tilt2_46890 = c[3]; 
double y_46891 = INFINITY;
for (Walk t96589(({ const Value t96591[] = {i_46887}; call(G.large_183, undefined, t96591, uint32_t(1)); })); t96589.next();) { const Value t96590 = listOf(t96589.now()); Value a2_46892 = element(t96590, 0.0); Value b_46893 = element(t96590, 1.0); Value q2_46894 = element(t96590, 2.0); Value a0_46895 = element(t96590, 3.0); Value a1_46896 = element(t96590, 4.0);
{ double j_46897 = 0.0;
for (; (j_46897 <= 16.0); (j_46897 = (j_46897 + 1.0))) {
{
Value g_46898 = ({ const Value t96593[] = {({ const Value t96594[] = {a0_46895, a1_46896, Value((j_46897 / 16.0))}; call(G.mix2_149, undefined, t96594, uint32_t(3)); })}; call(G.rad_150, undefined, t96593, uint32_t(1)); }); double X_46899 = (num(add(a2_46892, Value(((std::cos(num(g_46898)) * num(q2_46894)) * 0.8)))) - num(x_46888)); double Y_46900 = ((num(b_46893) - ((std::sin(num(g_46898)) * num(q2_46894)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_46899)), r_46889, 0)) {
(void)(y_46891 = ({ double t96595 = y_46891; Jmin(t96595, (Y_46900 - (num(tilt2_46890) * std::sqrt(((num(r_46889) * num(r_46889)) - (X_46899 * X_46899)))))); }));
}
}
} }
}
return Value(y_46891);
}
// reel 7967
Value w6881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47244 = c[0]; Value c2_47245 = c[1]; 
Value q2_47246 = get(c2_47245, NM(2562), SITE(63838)); Value s2_47247 = ({ const Value t97462 = Value(toStr(Value(Jmod(std::floor((({ Value t97461 = get(self, NM(80), SITE(63839)); (num(t97461) * num(get(G.U_21, NM(135), SITE(63840)))); }) * 10.0)), 10000.0)))); ({ const Value t97463[] = {Value(4.0), TX(10)}; invoke(t97462, NM(987), SITE(63841), t97463, uint32_t(2)); }); }); double w_47248 = (num(get(q2_47246, NM(182), SITE(63842))) * 0.92); double X_47249 = (num(get(c2_47245, NM(7), SITE(63843))) - (w_47248 * 2.0));
(void)({ const Value t97464 = p_47244; ({ const Value t97465[] = {Value((X_47249 - (w_47248 * 0.12))), Value(({ Value t97466 = get(q2_47246, NM(8), SITE(63844)); (num(t97466) - (num(get(q2_47246, NM(182), SITE(63845))) * 0.72)); })), Value((w_47248 * 4.24)), Value((num(get(q2_47246, NM(182), SITE(63846))) * 1.44)), element(get(q2_47246, NM(173), SITE(63847)), 0.0)}; invoke(t97464, NM(214), SITE(63848), t97465, uint32_t(5)); }); });
(void)({ const Value t97467 = p_47244; ({ const Value t97468[] = {Value((X_47249 + (w_47248 * 3.0))), Value(({ Value t97469 = get(q2_47246, NM(8), SITE(63849)); (num(t97469) - (num(get(q2_47246, NM(182), SITE(63850))) * 0.72)); })), Value((w_47248 * 1.1)), Value((num(get(q2_47246, NM(182), SITE(63851))) * 1.44)), element(get(q2_47246, NM(173), SITE(63852)), 2.0)}; invoke(t97467, NM(214), SITE(63853), t97468, uint32_t(5)); }); });
{ double i_47250 = 0.0;
for (; (i_47250 < 4.0); (i_47250 = (i_47250 + 1.0))) {
(void)({ const Value t97471 = p_47244; ({ const Value t97472[] = {element(s2_47247, i_47250), Value((X_47249 + (w_47248 * (i_47250 + 0.5)))), get(q2_47246, NM(8), SITE(63854)), get(q2_47246, NM(182), SITE(63855)), element(get(q2_47246, NM(173), SITE(63856)), 1.0), G.DIN2_159}; invoke(t97471, NM(2439), SITE(63857), t97472, uint32_t(6)); }); });
} }
return undefined;
}
// ease 8417
Value w6955(const Call& c) { Globals& G = *now_; (void)c;     Value x_47425 = c[0]; Value a2_47426 = c[1]; Value b_47427 = c[2]; 
return ({ const Value t98083[] = {({ const Value t98084[] = {Value(({ double t98085 = (num(x_47425) - num(a2_47426)); (t98085 / (num(b_47427) - num(a2_47426))); }))}; call(G.clamp4_220, undefined, t98084, uint32_t(1)); })}; call(G.S2_222, undefined, t98083, uint32_t(1)); });
}
// constructor 8667
Value w6983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98218 = null; set(self, NM(135), t98218, SITE(64488)); t98218; });
(void)({ const Value t98219 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(633), t98219, SITE(64489)); t98219; });
(void)({ const Value t98220 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(799), t98220, SITE(64490)); t98220; });
(void)({ const Value t98221 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(171), t98221, SITE(64491)); t98221; });
(void)({ const Value t98222 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(172), t98222, SITE(64492)); t98222; });
(void)({ const Value t98223 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(601), t98223, SITE(64493)); t98223; });
(void)({ const Value t98224 = Value(array()); set(self, NM(183), t98224, SITE(64494)); t98224; });
(void)({ const Value t98225 = self; invoke(t98225, NM(2643), SITE(64495), nullptr, uint32_t(0)); });
return self;
}
// tail 9084
Value w7009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47850 = c[0]; Value x_47851 = c[1]; Value y_47852 = c[2]; Value k_47853 = c[3]; Value len2_47854 = c[4]; Value dark5_47855 = c[5]; 
if (!truthy(get(self, NM(988), SITE(65051)))) {
return undefined;
}
const Value t98888 = get(self, NM(988), SITE(65052)); needObject(t98888); Value css12_47856 = get(t98888, NM(233), SITE(65053)); Value RED19_47857 = get(t98888, NM(1332), SITE(65054));
double n3_47858 = ({ double t98889 = (num(get(self, NM(2), SITE(65055))) * 0.6); (t98889 + (num(get(get(self, NM(172), SITE(65056)), NM(7), SITE(65057))) * 0.7)); }); double l_47859 = ({ double t98893 = ({ double t98892 = (({ Value t98890 = get(self, NM(1457), SITE(65058)); (num(t98890) * std::fabs(num(get(self, NM(167), SITE(65059))))); }) * num(k_47853)); (t98892 * ((0.1 * num(({ const Value t98891[] = {Value(std::fabs(num(get(self, NM(167), SITE(65060))))), Value(40.0), Value(80.0)}; call(G.ease_223, undefined, t98891, uint32_t(3)); }))) + (0.55 * n3_47858))); }); (t98893 * (truthy(dark5_47855) ? 1.0 : 0.55)); });
if (((l_47859 < 4.0) || less(get(self, NM(167), SITE(65061)), Value(1.0), 0))) {
return undefined;
}
Value g_47860 = ({ const Value t98894 = c2_47850; ({ const Value t98895[] = {Value((num(x_47851) - ((num(len2_47854) * 0.49) * num(k_47853)))), Value(0.0), Value(((num(x_47851) - ((num(len2_47854) * 0.49) * num(k_47853))) - l_47859)), Value(0.0)}; invoke(t98894, NM(265), SITE(65062), t98895, uint32_t(4)); }); });
(void)({ const Value t98896 = g_47860; ({ const Value t98897[] = {Value(0.0), ({ const Value t98898[] = {RED19_47857, Value((truthy(dark5_47855) ? 0.7 : 0.38))}; call(css12_47856, undefined, t98898, uint32_t(2)); })}; invoke(t98896, NM(43), SITE(65063), t98897, uint32_t(2)); }); });
(void)({ const Value t98899 = g_47860; ({ const Value t98900[] = {Value(1.0), ({ const Value t98901[] = {RED19_47857, Value(0.0)}; call(css12_47856, undefined, t98901, uint32_t(2)); })}; invoke(t98899, NM(43), SITE(65064), t98900, uint32_t(2)); }); });
(void)({ const Value t98902 = g_47860; set(c2_47850, NM(25), t98902, SITE(65065)); t98902; });
(void)({ const Value t98903 = c2_47850; ({ const Value t98904[] = {Value(((num(x_47851) - ((num(len2_47854) * 0.49) * num(k_47853))) - l_47859)), Value((num(y_47852) - (0.8 * num(k_47853)))), Value(l_47859), Value(1.8)}; invoke(t98903, NM(44), SITE(65066), t98904, uint32_t(4)); }); });
return undefined;
}
// quadraticCurveTo 10937
Value w7091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48163 = c[0]; Value b_48164 = c[1]; Value x_48165 = c[2]; Value y_48166 = c[3]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = true);
(void)(G.ax_421 = x_48165);
(void)(G.ay_422 = y_48166);
(void)({ const Value t99326[] = {Value((num(add(a2_48163, x_48165)) / 2.0)), Value((num(add(b_48164, y_48166)) / 2.0))}; call(G.see_417, undefined, t99326, uint32_t(2)); });
(void)({ const Value t99327[] = {x_48165, y_48166}; call(G.see_417, undefined, t99327, uint32_t(2)); });
(void)({ const Value t99328 = get(G.P2_404, NM(212), SITE(65372)); ({ const Value t99329[] = {self, a2_48163, b_48164, x_48165, y_48166}; invoke(t99328, NM(226), SITE(65373), t99329, uint32_t(5)); }); });
return undefined;
}
// function 12833
Value w7262(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49043 = c.fn->held_()[0]; const Value K_49042 = c.fn->held_()[1];  Value z_49048 = c[0]; 
{ double e_49049 = 0.0;
for (; (e_49049 < 6.0); (e_49049 = (e_49049 + 1.0))) {
if (less(({ const Value t101413[] = {get(i_49043, NM(106), SITE(66790)), Value(e_49049), Value(3.0)}; call(G.hash_224, undefined, t101413, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t101414[] = {K_49042, Value(({ double t101415 = (num(get(i_49043, NM(77), SITE(66791))) - 30.0); (t101415 + (e_49049 * 6.2)); })), z_49048, (truthy(double(i32(e_49049) & i32(1.0))) ? TX(1959) : TX(2058))}; call(G.cab_527, undefined, t101414, uint32_t(4)); });
}
} }
return undefined;
}
// farm 13495
Value w7298(const Call& c) { Globals& G = *now_; (void)c;     Value K_49324 = c[0]; Value i_49325 = c[1]; Value T4_49326 = c[2]; 
const Value t102070 = T4_49326; needObject(t102070); Value m3_49327 = get(t102070, NM(235), SITE(67206)); Value r_49328 = get(t102070, NM(126), SITE(67207));
(void)({ Value t102072 = get(T4_49326, NM(83), SITE(67208)); Value t102073 = add(get(T4_49326, NM(8), SITE(67209)), Value(1.0)); f231(K_49324, t102072, t102073, m3_49327, made(SHAPE(1250), {Value((14.0 + (4.0 * num(({ const Value t102071[] = {Value(1.0)}; call(r_49328, undefined, t102071, uint32_t(1)); }))))), Value(2.0), get(i_49325, NM(106), SITE(67210)), Value(true), get(T4_49326, NM(240), SITE(67211)), get(T4_49326, NM(48), SITE(67212))})); });
(void)({ const Value t102074[] = {K_49324, ({ Value t102075 = get(T4_49326, NM(83), SITE(67213)); add(t102075, Value((24.0 * num(m3_49327)))); }), add(get(T4_49326, NM(8), SITE(67214)), Value(1.0)), Value((num(m3_49327) * 1.5)), add(get(i_49325, NM(106), SITE(67215)), Value(1.0)), get(T4_49326, NM(240), SITE(67216))}; call(G.hut_549, undefined, t102074, uint32_t(6)); });
if (less(({ const Value t102076[] = {Value(2.0)}; call(r_49328, undefined, t102076, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t102077 = K_49324; needObject(t102077); Value c2_49329 = get(t102077, NM(128), SITE(67217));
(void)({ const Value t102080 = ({ const Value t102078 = T4_49326; ({ const Value t102079[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t102078, NM(240), SITE(67218), t102079, uint32_t(1)); }); }); set(c2_49329, NM(25), t102080, SITE(67219)); t102080; });
(void)({ const Value t102081 = get(T4_49326, NM(48), SITE(67220)); set(c2_49329, NM(158), t102081, SITE(67221)); t102081; });
(void)({ const Value t102082 = c2_49329; invoke(t102082, NM(159), SITE(67222), nullptr, uint32_t(0)); });
(void)({ const Value t102083 = c2_49329; ({ const Value t102084[] = {Value(({ Value t102085 = get(T4_49326, NM(83), SITE(67223)); (num(t102085) - (6.0 * num(m3_49327))); })), Value(({ Value t102086 = get(T4_49326, NM(8), SITE(67224)); (num(t102086) - (9.0 * num(m3_49327))); })), Value((3.6 * num(m3_49327))), Value((9.4 * num(m3_49327)))}; invoke(t102083, NM(214), SITE(67225), t102084, uint32_t(4)); }); });
(void)({ const Value t102087 = c2_49329; ({ const Value t102088[] = {Value(({ Value t102089 = get(T4_49326, NM(83), SITE(67226)); (num(t102089) - (4.2 * num(m3_49327))); })), Value(({ Value t102090 = get(T4_49326, NM(8), SITE(67227)); (num(t102090) - (9.0 * num(m3_49327))); })), Value((1.8 * num(m3_49327))), Value(M_PI), Value(0.0)}; invoke(t102087, NM(175), SITE(67228), t102088, uint32_t(5)); }); });
(void)({ const Value t102091 = c2_49329; invoke(t102091, NM(161), SITE(67229), nullptr, uint32_t(0)); });
(void)({ const Value t102092 = c2_49329; invoke(t102092, NM(163), SITE(67230), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// p 13590
Value f7309(Value X_49402, Value h4_49403, Value K_49383, Value z_49391) { 
return listed({({ const Value t102375 = K_49383; ({ const Value t102376[] = {X_49402, z_49391}; invoke(t102375, NM(296), SITE(67448), t102376, uint32_t(2)); }); }), ({ const Value t102377 = K_49383; ({ const Value t102378[] = {h4_49403, z_49391}; invoke(t102377, NM(297), SITE(67449), t102378, uint32_t(2)); }); })});
}
// fences 13936
Value w7341(const Call& c) { (void)c;     Value K_49615 = c[0]; Value i_49616 = c[1]; Value T4_49617 = c[2]; 
const Value t102870 = K_49615; needObject(t102870); Value c2_49618 = get(t102870, NM(128), SITE(67779)); const Value t102871 = T4_49617; needObject(t102871); Value m3_49619 = get(t102871, NM(235), SITE(67780)); Value X_49620 = get(t102871, NM(83), SITE(67781)); Value y_49621 = get(t102871, NM(8), SITE(67782)); double W8_49622 = 210.0;
(void)({ const Value t102872 = c2_49618; invoke(t102872, NM(159), SITE(67783), nullptr, uint32_t(0)); });
{ double e_49625 = 0.0;
for (; (e_49625 <= 30.0); (e_49625 = (e_49625 + 1.0))) {
{
double u_49626 = ((e_49625 / 15.0) - 1.0);
(void)({ const Value t102874 = c2_49618; ({ const Value t102875[] = {add(X_49620, Value(((u_49626 * W8_49622) * num(m3_49619)))), Value((num(y_49621) - ((f7342(u_49626, i_49616) - 2.0) * num(m3_49619))))}; invoke(t102874, NM(165), SITE(67784), t102875, uint32_t(2)); }); });
}
} }
(void)({ const Value t102876 = c2_49618; ({ const Value t102877[] = {add(X_49620, Value((W8_49622 * num(m3_49619)))), add(y_49621, Value((12.0 * num(m3_49619))))}; invoke(t102876, NM(165), SITE(67785), t102877, uint32_t(2)); }); });
(void)({ const Value t102878 = c2_49618; ({ const Value t102879[] = {Value((num(X_49620) - (W8_49622 * num(m3_49619)))), add(y_49621, Value((12.0 * num(m3_49619))))}; invoke(t102878, NM(165), SITE(67786), t102879, uint32_t(2)); }); });
(void)({ const Value t102880 = c2_49618; invoke(t102880, NM(164), SITE(67787), nullptr, uint32_t(0)); });
(void)({ const Value t102885 = ({ const Value t102881 = K_49615; ({ const Value t102882[] = {({ const Value t102883 = K_49615; ({ const Value t102884[] = {get(K_49615, NM(364), SITE(67788)), get(get(K_49615, NM(171), SITE(67789)), NM(274), SITE(67790)), get(T4_49617, NM(365), SITE(67791))}; invoke(t102883, NM(234), SITE(67792), t102884, uint32_t(3)); }); })}; invoke(t102881, NM(233), SITE(67793), t102882, uint32_t(1)); }); }); set(c2_49618, NM(25), t102885, SITE(67794)); t102885; });
(void)({ const Value t102886 = c2_49618; invoke(t102886, NM(161), SITE(67795), nullptr, uint32_t(0)); });
(void)({ const Value t102887 = get(T4_49617, NM(48), SITE(67796)); set(c2_49618, NM(158), t102887, SITE(67797)); t102887; });
(void)({ const double t102888 = 0.7; set(c2_49618, NM(162), Value(t102888), SITE(67798)); t102888; });
(void)({ const Value t102889 = c2_49618; invoke(t102889, NM(163), SITE(67799), nullptr, uint32_t(0)); });
(void)({ const Value t102890 = get(T4_49617, NM(48), SITE(67800)); set(c2_49618, NM(158), t102890, SITE(67801)); t102890; });
(void)({ const double t102891 = Jmax(0.7, (0.3 * num(m3_49619))); set(c2_49618, NM(162), Value(t102891), SITE(67802)); t102891; });
(void)({ const Value t102892 = c2_49618; invoke(t102892, NM(159), SITE(67803), nullptr, uint32_t(0)); });
{ double j_49627 = 0.0;
for (; (j_49627 < 7.0); (j_49627 = (j_49627 + 1.0))) {
{
double a2_49628 = ((num(({ const Value t102894 = T4_49617; ({ const Value t102895[] = {Value(1.0), Value(j_49627)}; invoke(t102894, NM(126), SITE(67804), t102895, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_49629 = add(X_49620, Value((a2_49628 * num(m3_49619)))); double Y02_49630 = (num(y_49621) - (({ double t102896 = (f7342(((a2_49628 + 12.0) / W8_49622), i_49616) - 8.0); Jmin(t102896, (10.0 + (j_49627 * 5.0))); }) * num(m3_49619)));
{ double e_49631 = 0.0;
for (; (e_49631 < 7.0); (e_49631 = (e_49631 + 1.0))) {
{
(void)({ const Value t102898 = c2_49618; ({ const Value t102899[] = {add(x_49629, Value(((e_49631 * 4.0) * num(m3_49619)))), Value(Y02_49630)}; invoke(t102898, NM(166), SITE(67805), t102899, uint32_t(2)); }); });
(void)({ const Value t102900 = c2_49618; ({ const Value t102901[] = {add(x_49629, Value((((e_49631 * 4.0) - 0.8) * num(m3_49619)))), Value((Y02_49630 - (3.6 * num(m3_49619))))}; invoke(t102900, NM(165), SITE(67806), t102901, uint32_t(2)); }); });
}
} }
for (Walk t102902(listed({Value(1.2), Value(2.4), Value(3.4)})); t102902.next();) { Value b_49632 = t102902.now();
{
(void)({ const Value t102903 = c2_49618; ({ const Value t102904[] = {Value((num(x_49629) - (0.8 * num(m3_49619)))), Value((Y02_49630 - (num(b_49632) * num(m3_49619))))}; invoke(t102903, NM(166), SITE(67807), t102904, uint32_t(2)); }); });
(void)({ const Value t102905 = c2_49618; ({ const Value t102906[] = {add(x_49629, Value((24.0 * num(m3_49619)))), Value((Y02_49630 - (num(b_49632) * num(m3_49619))))}; invoke(t102905, NM(165), SITE(67808), t102906, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t102913 = ({ const Value t102907 = K_49615; ({ const Value t102908[] = {({ const Value t102909 = K_49615; ({ const Value t102910[] = {({ const Value t102911 = get(K_49615, NM(171), SITE(67809)); ({ const Value t102912[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t102911, NM(267), SITE(67810), t102912, uint32_t(1)); }); }), get(get(K_49615, NM(171), SITE(67811)), NM(274), SITE(67812)), get(T4_49617, NM(365), SITE(67813))}; invoke(t102909, NM(234), SITE(67814), t102910, uint32_t(3)); }); })}; invoke(t102907, NM(233), SITE(67815), t102908, uint32_t(1)); }); }); set(c2_49618, NM(158), t102913, SITE(67816)); t102913; });
(void)({ const Value t102914 = c2_49618; invoke(t102914, NM(163), SITE(67817), nullptr, uint32_t(0)); });
return undefined;
}
// band 14525
Value w7371(const Call& c) { Globals& G = *now_; (void)c;     Value K_49842 = c[0]; Value q2_49843 = c[1]; Value T4_49844 = c[2]; 
const Value t103658 = K_49842; needObject(t103658); Value c2_49845 = get(t103658, NM(128), SITE(68388)); const Value t103659 = T4_49844; needObject(t103659); Value m3_49846 = get(t103659, NM(235), SITE(68389));
{ double j_49847 = 0.0;
for (; (j_49847 < 9.0); (j_49847 = (j_49847 + 1.0))) {
{
Value X_49848 = ({ Value t103661 = get(q2_49843, NM(77), SITE(68390)); add(t103661, Value(((j_49847 - 4.0) * 1.35))); }); const Value t103664 = listOf(({ const Value t103662 = T4_49844; ({ const Value t103663[] = {X_49848}; invoke(t103662, NM(53), SITE(68391), t103663, uint32_t(1)); }); })); Value x_49849 = element(t103664, 0.0); Value y_49850 = element(t103664, 1.0);
(void)({ const Value t103665 = K_49842; ({ const Value t103666[] = {X_49848, get(q2_49843, NM(108), SITE(68392)), made(SHAPE(1263), {TX(6555), TX(6556), Value(2.0), TX(6557), Value(1.0), TX(623)})}; invoke(t103665, NM(125), SITE(68393), t103666, uint32_t(3)); }); });
(void)({ const Value t103670 = ({ const Value t103669 = ({ const Value t103667 = T4_49844; ({ const Value t103668[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t103667, NM(161), SITE(68394), t103668, uint32_t(1)); }); }); set(c2_49845, NM(25), t103669, SITE(68395)); t103669; }); set(c2_49845, NM(158), t103670, SITE(68396)); t103670; });
if ((Jmod(j_49847, 4.0) == 3.0)) {
{
(void)({ const Value t103673 = ({ const Value t103671 = T4_49844; ({ const Value t103672[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t103671, NM(161), SITE(68397), t103672, uint32_t(1)); }); }); set(c2_49845, NM(25), t103673, SITE(68398)); t103673; });
(void)({ const Value t103674 = c2_49845; invoke(t103674, NM(159), SITE(68399), nullptr, uint32_t(0)); });
(void)({ const Value t103675 = c2_49845; ({ const Value t103676[] = {add(x_49849, Value((0.4 * num(m3_49846)))), Value((num(y_49850) - (1.05 * num(m3_49846)))), Value((0.2 * num(m3_49846))), Value((0.42 * num(m3_49846))), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t103675, NM(160), SITE(68400), t103676, uint32_t(7)); }); });
(void)({ const Value t103677 = c2_49845; invoke(t103677, NM(161), SITE(68401), nullptr, uint32_t(0)); });
(void)({ const Value t103678 = get(T4_49844, NM(239), SITE(68402)); set(c2_49845, NM(158), t103678, SITE(68403)); t103678; });
(void)({ const double t103679 = 0.7; set(c2_49845, NM(162), Value(t103679), SITE(68404)); t103679; });
(void)({ const Value t103680 = c2_49845; invoke(t103680, NM(163), SITE(68405), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t103681 = Jmax(1.0, (0.07 * num(m3_49846))); set(c2_49845, NM(162), Value(t103681), SITE(68406)); t103681; });
(void)({ const Value t103682 = c2_49845; invoke(t103682, NM(159), SITE(68407), nullptr, uint32_t(0)); });
(void)({ const Value t103683 = c2_49845; ({ const Value t103684[] = {add(x_49849, Value((0.16 * num(m3_49846)))), Value((num(y_49850) - (1.5 * num(m3_49846))))}; invoke(t103683, NM(166), SITE(68408), t103684, uint32_t(2)); }); });
(void)({ const Value t103685 = c2_49845; ({ const Value t103686[] = {add(x_49849, Value((0.7 * num(m3_49846)))), Value((num(y_49850) - (1.46 * num(m3_49846))))}; invoke(t103685, NM(165), SITE(68409), t103686, uint32_t(2)); }); });
(void)({ const Value t103687 = c2_49845; invoke(t103687, NM(163), SITE(68410), nullptr, uint32_t(0)); });
(void)({ const Value t103688 = c2_49845; invoke(t103688, NM(159), SITE(68411), nullptr, uint32_t(0)); });
(void)({ const Value t103689 = c2_49845; ({ const Value t103690[] = {add(x_49849, Value((0.66 * num(m3_49846)))), Value((num(y_49850) - (1.47 * num(m3_49846))))}; invoke(t103689, NM(166), SITE(68412), t103690, uint32_t(2)); }); });
(void)({ const Value t103691 = c2_49845; ({ const Value t103692[] = {add(x_49849, Value((0.92 * num(m3_49846)))), Value((num(y_49850) - (1.64 * num(m3_49846))))}; invoke(t103691, NM(165), SITE(68413), t103692, uint32_t(2)); }); });
(void)({ const Value t103693 = c2_49845; ({ const Value t103694[] = {add(x_49849, Value((0.92 * num(m3_49846)))), Value((num(y_49850) - (1.3 * num(m3_49846))))}; invoke(t103693, NM(165), SITE(68414), t103694, uint32_t(2)); }); });
(void)({ const Value t103695 = c2_49845; invoke(t103695, NM(161), SITE(68415), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t103696 = K_49842; ({ const Value t103697[] = {add(get(q2_49843, NM(77), SITE(68416)), Value(7.4)), get(q2_49843, NM(108), SITE(68417)), ({ Obj* t103698 = object(5); copyInto(t103698, ({ const Value t103699 = K_49842; ({ const Value t103700[] = {get(q2_49843, NM(110), SITE(68418))}; invoke(t103699, NM(353), SITE(68419), t103700, uint32_t(1)); }); })); t103698->put(NM(113), TX(959)); t103698->put(NM(114), Value((-1.0))); t103698->put(NM(143), Value(2.0)); t103698->put(NM(144), TX(6557)); Value{t103698}; })}; invoke(t103696, NM(125), SITE(68420), t103697, uint32_t(3)); }); });
return undefined;
}
// tourers 14794
Value w7386(const Call& c) { Globals& G = *now_; (void)c;     Value K_49963 = c[0]; Value q2_49964 = c[1]; Value T4_49965 = c[2]; 
const Value t104145 = K_49963; needObject(t104145); Value c2_49966 = get(t104145, NM(128), SITE(68770));
{ double j_49967 = 0.0;
for (; (j_49967 < 4.0); (j_49967 = (j_49967 + 1.0))) {
{
Value a2_49968 = ({ const Value t104147[] = {K_49963, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t104148 = T4_49965; ({ const Value t104149[] = {Value(1.0)}; invoke(t104148, NM(126), SITE(68771), t104149, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t104147, uint32_t(5)); }); double X_49969 = ({ Value t104152 = ({ Value t104150 = get(q2_49964, NM(77), SITE(68772)); add(t104150, get(a2_49968, NM(7), SITE(68773))); }); (num(t104152) - (({ Value t104151 = get(a2_49968, NM(114), SITE(68774)); (num(t104151) * j_49967); }) * 3.4)); }); const Value t104155 = listOf(({ const Value t104153 = T4_49965; ({ const Value t104154[] = {Value(X_49969)}; invoke(t104153, NM(53), SITE(68775), t104154, uint32_t(1)); }); })); Value x_49970 = element(t104155, 0.0); Value y_49971 = element(t104155, 1.0);
(void)({ const Value t104156 = K_49963; ({ const Value t104157[] = {Value(X_49969), get(q2_49964, NM(108), SITE(68776)), ({ Obj* t104158 = object(7); copyInto(t104158, ({ const Value t104159 = K_49963; ({ const Value t104160[] = {({ Value t104161 = get(q2_49964, NM(110), SITE(68777)); add(t104161, Value(j_49967)); })}; invoke(t104159, NM(353), SITE(68778), t104160, uint32_t(1)); }); })); t104158->put(NM(111), Value(({ double t104162 = (num(get(a2_49968, NM(80), SITE(68779))) * 4.0); (t104162 + j_49967); }))); t104158->put(NM(114), get(a2_49968, NM(114), SITE(68780))); t104158->put(NM(57), TX(619)); t104158->put(NM(143), Value(3.0)); t104158->put(NM(144), ({ Value t104163 = G.HATS_554; element(t104163, j_49967); })); t104158->put(NM(147), TX(381)); Value{t104158}; })}; invoke(t104156, NM(125), SITE(68781), t104157, uint32_t(3)); }); });
(void)({ const Value t104166 = ({ const Value t104164 = T4_49965; ({ const Value t104165[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t104164, NM(161), SITE(68782), t104165, uint32_t(1)); }); }); set(c2_49966, NM(158), t104166, SITE(68783)); t104166; });
(void)({ const double t104167 = 1.0; set(c2_49966, NM(162), Value(t104167), SITE(68784)); t104167; });
(void)({ const Value t104168 = c2_49966; invoke(t104168, NM(159), SITE(68785), nullptr, uint32_t(0)); });
(void)({ const Value t104169 = c2_49966; ({ const Value t104170[] = {Value((num(x_49970) - (0.85 * num(get(T4_49965, NM(235), SITE(68786)))))), add(y_49971, Value(0.4))}; invoke(t104169, NM(166), SITE(68787), t104170, uint32_t(2)); }); });
(void)({ const Value t104171 = c2_49966; ({ const Value t104172[] = {add(x_49970, Value((0.85 * num(get(T4_49965, NM(235), SITE(68788)))))), add(y_49971, Value(0.4))}; invoke(t104171, NM(165), SITE(68789), t104172, uint32_t(2)); }); });
(void)({ const Value t104173 = c2_49966; invoke(t104173, NM(163), SITE(68790), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// boxship 15396
Value w7414(const Call& c) { Globals& G = *now_; (void)c;     Value K_50204 = c[0]; Value i_50205 = c[1]; Value T4_50206 = c[2]; 
Value A3_50207 = ({ const Value t104805[] = {K_50204, i_50205, T4_50206, Value(4.2), Value(2400.0)}; call(G.afloat_574, undefined, t104805, uint32_t(5)); });
if ((!truthy(A3_50207) || ({ double t104807 = std::fabs((({ Value t104806 = get(A3_50207, NM(83), SITE(69207)); (num(t104806) - num(get(get(K_50204, NM(82), SITE(69208)), NM(7), SITE(69209)))); }) - 200.0)); (t104807 > (1100.0 + (240.0 * num(get(A3_50207, NM(235), SITE(69210)))))); }))) {
return undefined;
}
Value P14_50208 = ({ Value t104808 = get(A3_50207, NM(830), SITE(69211)); f126(K_50204, t104808, made(SHAPE(183), {get(A3_50207, NM(114), SITE(69212))})); }); double len2_50209 = 366.0; Value col_50210 = ({ Value t104811 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t104811, double(i32((num(({ const Value t104809 = T4_50206; ({ const Value t104810[] = {Value(4.0)}; invoke(t104809, NM(126), SITE(69213), t104810, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_50211 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t104812[] = {P14_50208, Value(len2_50209), Value(17.0), col_50210, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_572, undefined, t104812, uint32_t(5)); });
(void)({ const Value t104813[] = {K_50204, P14_50208, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_573, undefined, t104813, uint32_t(5)); });
{ double e_50212 = 0.0;
for (; (e_50212 < 21.0); (e_50212 = (e_50212 + 1.0))) {
{
double a2_50213 = ((-168.0) + (e_50212 * 15.4));
if (((e_50212 == 4.0) || (e_50212 == 14.0))) {
{
(void)({ const Value t104815 = P14_50208; ({ const Value t104816[] = {Value(a2_50213), Value(17.0), Value(13.0), Value(((e_50212 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t104815, NM(82), SITE(69214), t104816, uint32_t(5)); }); });
if ((e_50212 == 14.0)) {
{
(void)({ const Value t104817 = P14_50208; ({ const Value t104818[] = {Value((a2_50213 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t104817, NM(82), SITE(69215), t104818, uint32_t(5)); }); });
(void)({ const Value t104819 = P14_50208; ({ const Value t104820[] = {Value((a2_50213 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_50205, NM(106), SITE(69216))}; invoke(t104819, NM(254), SITE(69217), t104820, uint32_t(9)); }); });
(void)({ const Value t104821 = P14_50208; ({ const Value t104822[] = {Value((a2_50213 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_50205, NM(106), SITE(69218)), Value(1.0))}; invoke(t104821, NM(254), SITE(69219), t104822, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_50214 = (5.0 + double(i32((num(({ const Value t104823 = T4_50206; ({ const Value t104824[] = {Value(5.0), Value(e_50212)}; invoke(t104823, NM(126), SITE(69220), t104824, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_50215 = 0.0;
for (; (q2_50215 < hh_50214); (q2_50215 = (q2_50215 + 1.0))) {
(void)({ const Value t104826 = P14_50208; ({ const Value t104827[] = {Value(a2_50213), Value((17.4 + (q2_50215 * 2.6))), Value(14.0), Value(2.6), element(BOX6_50211, double(i32((num(({ const Value t104828 = T4_50206; ({ const Value t104829[] = {Value(6.0), Value(({ double t104830 = (e_50212 * 11.0); (t104830 + q2_50215); }))}; invoke(t104828, NM(126), SITE(69221), t104829, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_50207, NM(235), SITE(69222)), Value(1.6), 1))}; invoke(t104826, NM(82), SITE(69223), t104827, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t104831 = P14_50208; ({ const Value t104832[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_391, Value(0.9)}; invoke(t104831, NM(257), SITE(69224), t104832, uint32_t(5)); }); });
(void)({ const Value t104833 = P14_50208; ({ const Value t104834[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_391, Value(0.9)}; invoke(t104833, NM(257), SITE(69225), t104834, uint32_t(5)); }); });
(void)({ const Value t104835[] = {K_50204, P14_50208, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_403, undefined, t104835, uint32_t(5)); });
for (Walk t104836(listed({Value(212.0), Value((-205.0))})); t104836.next();) { Value d_50216 = t104836.now();
{
(void)({ const Value t104837 = P14_50208; ({ const Value t104838[] = {listed({listed({Value((num(d_50216) - 14.0)), Value(0.0)}), listed({Value((num(d_50216) - 14.0)), Value(3.0)}), listed({add(d_50216, Value(9.0)), Value(3.0)}), listed({add(d_50216, Value(14.0)), Value(4.4)}), listed({add(d_50216, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t104837, NM(245), SITE(69226), t104838, uint32_t(2)); }); });
(void)({ const Value t104839 = P14_50208; ({ const Value t104840[] = {Value((num(d_50216) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t104839, NM(82), SITE(69227), t104840, uint32_t(5)); }); });
(void)({ const Value t104841 = P14_50208; ({ const Value t104842[] = {add(d_50216, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t104841, NM(82), SITE(69228), t104842, uint32_t(5)); }); });
(void)({ const Value t104843 = P14_50208; ({ const Value t104844[] = {listed({listed({listed({Value((num(d_50216) - 2.0)), Value(3.0)}), listed({Value((num(d_50216) - 2.0)), Value(12.0)})})}), get(P14_50208, NM(239), SITE(69229)), Value(0.8)}; invoke(t104843, NM(246), SITE(69230), t104844, uint32_t(3)); }); });
}
}
(void)({ const Value t104845 = P14_50208; ({ const Value t104846[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P14_50208, NM(239), SITE(69231)), Value(0.7)}; invoke(t104845, NM(246), SITE(69232), t104846, uint32_t(3)); }); });
return undefined;
}
// tollcastle 16108
Value w7457(const Call& c) { Globals& G = *now_; (void)c;     Value K_50614 = c[0]; Value i_50615 = c[1]; Value T4_50616 = c[2]; 
Value R3_50617 = ({ const Value t106085[] = {K_50614}; call(G.river2_569, undefined, t106085, uint32_t(1)); });
if (!truthy(R3_50617)) {
return undefined;
}
Value P14_50618 = ({ Value t106091 = ({ Obj* t106086 = object(2); copyInto(t106086, T4_50616); t106086->put(NM(8), ({ const Value t106087 = K_50614; ({ const Value t106088[] = {get(R3_50617, NM(422), SITE(69966)), get(i_50615, NM(108), SITE(69967))}; invoke(t106087, NM(297), SITE(69968), t106088, uint32_t(2)); }); })); Value{t106086}; }); f126(K_50614, t106091, made(SHAPE(183), {Value((less(({ const Value t106089 = T4_50616; ({ const Value t106090[] = {Value(1.0)}; invoke(t106089, NM(126), SITE(69969), t106090, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_50619 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t106092 = P14_50618; ({ const Value t106093[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t106092, NM(245), SITE(69970), t106093, uint32_t(2)); }); });
(void)({ const Value t106094 = P14_50618; ({ const Value t106095[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_50619}; invoke(t106094, NM(245), SITE(69971), t106095, uint32_t(2)); }); });
(void)({ const Value t106096 = P14_50618; ({ const Value t106097[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t106098 = P14_50618; ({ const Value t106099[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106098, NM(249), SITE(69972), t106099, uint32_t(1)); }); })}; invoke(t106096, NM(245), SITE(69973), t106097, uint32_t(2)); }); });
for (Walk t106100(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t106100.next();) { Value a2_50620 = t106100.now();
{
(void)({ const Value t106101 = P14_50618; ({ const Value t106102[] = {a2_50620, Value(11.0), Value(3.4), Value(5.0), w_50619}; invoke(t106101, NM(82), SITE(69974), t106102, uint32_t(5)); }); });
(void)({ const Value t106103 = P14_50618; ({ const Value t106104[] = {listed({listed({Value((num(a2_50620) - 0.4)), Value(16.0)}), listed({add(a2_50620, Value(1.7)), Value(20.4)}), listed({add(a2_50620, Value(3.8)), Value(16.0)})}), ({ const Value t106105 = P14_50618; ({ const Value t106106[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106105, NM(249), SITE(69975), t106106, uint32_t(1)); }); })}; invoke(t106103, NM(245), SITE(69976), t106104, uint32_t(2)); }); });
}
}
(void)({ const Value t106107 = P14_50618; ({ const Value t106108[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_50619}; invoke(t106107, NM(82), SITE(69977), t106108, uint32_t(5)); }); });
(void)({ const Value t106109 = P14_50618; ({ const Value t106110[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t106111 = P14_50618; ({ const Value t106112[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106111, NM(249), SITE(69978), t106112, uint32_t(1)); }); })}; invoke(t106109, NM(245), SITE(69979), t106110, uint32_t(2)); }); });
(void)({ const Value t106113 = P14_50618; ({ const Value t106114[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_50615, NM(106), SITE(69980)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t106113, NM(254), SITE(69981), t106114, uint32_t(10)); }); });
(void)({ const Value t106115 = P14_50618; ({ const Value t106116[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_50615, NM(106), SITE(69982)), Value(1.0))}; invoke(t106115, NM(254), SITE(69983), t106116, uint32_t(9)); }); });
(void)({ const Value t106117 = P14_50618; ({ const Value t106118[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t106117, NM(252), SITE(69984), t106118, uint32_t(3)); }); });
(void)({ const Value t106119 = P14_50618; ({ const Value t106120[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t106119, NM(252), SITE(69985), t106120, uint32_t(3)); }); });
(void)({ const Value t106121 = P14_50618; ({ const Value t106122[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P14_50618, NM(239), SITE(69986)), Value(0.8)}; invoke(t106121, NM(246), SITE(69987), t106122, uint32_t(3)); }); });
(void)({ const Value t106123[] = {K_50614, P14_50618, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_403, undefined, t106123, uint32_t(5)); });
return undefined;
}
// species 17549
Value w7581(const Call& c) { (void)c;     Value r_51270 = c[0]; 
return (less(r_51270, Value(0.62), 0) ? listed({TX(105), Value(11.0), Value(21.0)}) : (less(r_51270, Value(0.82), 0) ? listed({TX(107), Value(10.0), Value(17.0)}) : (less(r_51270, Value(0.94), 0) ? listed({TX(82), Value(8.0), Value(14.0)}) : listed({TX(88), Value(1.5), Value(3.0)}))));
}
// beachboat 17910
Value w7606(const Call& c) { Globals& G = *now_; (void)c;     Value K_51384 = c[0]; Value q2_51385 = c[1]; Value T4_51386 = c[2]; 
Value P14_51387 = f126(K_51384, T4_51386, made(SHAPE(183), {Value((less(({ const Value t107911 = T4_51386; ({ const Value t107912[] = {Value(1.0)}; invoke(t107911, NM(126), SITE(71103), t107912, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_51388 = ({ Value t107915 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t107915, double(i32((num(({ const Value t107913 = T4_51386; ({ const Value t107914[] = {Value(2.0)}; invoke(t107913, NM(126), SITE(71104), t107914, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t107916 = T4_51386; ({ const Value t107917[] = {get(T4_51386, NM(7), SITE(71105)), get(T4_51386, NM(8), SITE(71106)), Value(4.0)}; invoke(t107916, NM(315), SITE(71107), t107917, uint32_t(3)); }); });
(void)({ const Value t107918 = P14_51387; ({ const Value t107919[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_51388}; invoke(t107918, NM(245), SITE(71108), t107919, uint32_t(2)); }); });
(void)({ const Value t107920 = P14_51387; ({ const Value t107921[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t107920, NM(246), SITE(71109), t107921, uint32_t(3)); }); });
(void)({ const Value t107922 = P14_51387; ({ const Value t107923[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t107922, NM(82), SITE(71110), t107923, uint32_t(5)); }); });
(void)({ const Value t107924 = P14_51387; ({ const Value t107925[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P14_51387, NM(239), SITE(71111)), Value(0.9)}; invoke(t107924, NM(246), SITE(71112), t107925, uint32_t(3)); }); });
(void)({ const Value t107926 = P14_51387; ({ const Value t107927[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t107926, NM(245), SITE(71113), t107927, uint32_t(2)); }); });
{ double e_51389 = 0.0;
for (; (e_51389 < 4.0); (e_51389 = (e_51389 + 1.0))) {
(void)({ const Value t107929 = P14_51387; ({ const Value t107930[] = {({ Arr* t107931 = array(2); t107931->push(listed({listed({Value((5.4 + (e_51389 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_51389 * 1.4))), Value(2.0)})})); spread(t107931, ((e_51389 < 3.0) ? listed({listed({listed({Value((5.4 + (e_51389 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_51389 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_51389 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t107931}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t107929, NM(246), SITE(71114), t107930, uint32_t(3)); }); });
} }
if (truthy(({ const Value t107932[] = {K_51384}; call(G.out_640, undefined, t107932, uint32_t(1)); }))) {
(void)({ const Value t107933[] = {K_51384, q2_51385, Value(5.6), made(SHAPE(1293), {TX(625), TX(6567), Value(1.0), Value(3.0), TX(381)})}; call(G.one2_642, undefined, t107933, uint32_t(4)); });
}
return undefined;
}
// function 18392
Value w7648(const Call& c) { (void)c;     Value a2_51674 = c[0]; 
return listed({listed({a2_51674, Value(0.0)}), listed({a2_51674, Value(1.1)})});
}
// function 18490
Value w7654(const Call& c) { (void)c;     Value h4_51726 = c[0]; 
return ({ const Value t108930[] = {h4_51726, Value(16.0)}; call(global(NM(1106), SITE(71750)), undefined, t108930, uint32_t(2)); });
}
// warm4 21085
Value w7762(const Call& c) { (void)c;     Value n3_52058 = c[0]; 
return Value(!truthy(get(n3_52058, NM(332), SITE(72285))));
}
// roomy 21767
Value w7830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52375 = c[0]; Value b_52376 = c[1]; 
Value E2_52377 = get(get(self, NM(830), SITE(73238)), NM(289), SITE(73239));
if (truthy(E2_52377)) {
{
{ Value x_52378 = a2_52375;
for (; less(x_52378, b_52376, 0); (void)(x_52378 = add(x_52378, Value(20.0)))) {
if ((less(({ const Value t110520 = E2_52377; ({ const Value t110521[] = {x_52378, Value(1.0)}; invoke(t110520, NM(1291), SITE(73240), t110521, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t110522 = E2_52377; ({ const Value t110523[] = {x_52378, Value((-1.0))}; invoke(t110522, NM(1291), SITE(73241), t110523, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// do 21934
Value w7847(const Call& c) { (void)c;   const Value T4_52464 = c.fn->held_()[0];  Value q2_52467 = c[0]; 
(void)({ const double t110767 = 1.0; set(q2_52467, NM(204), Value(t110767), SITE(73482)); t110767; });
(void)({ const Value t110768 = get(T4_52464, NM(1333), SITE(73483)); ({ const Value t110769[] = {q2_52467, ({ const Value t110770 = get(T4_52464, NM(1333), SITE(73484)); ({ const Value t110771[] = {Value(2.0)}; invoke(t110770, NM(1324), SITE(73485), t110771, uint32_t(1)); }); }), TX(6667)}; invoke(t110768, NM(2683), SITE(73486), t110769, uint32_t(3)); }); });
return undefined;
}
// rate 22332
Value w7880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52627 = c[0]; 
return Value(({ double t111172 = ({ double t111170 = (1.25 * num(get(self, NM(642), SITE(73926)))); (t111170 * (truthy(get(o_52627, NM(593), SITE(73927))) ? 0.78 : 1.0)); }); Jmin(t111172, num(({ const Value t111171[] = {o_52627}; call(G.slide_804, undefined, t111171, uint32_t(1)); }))); }));
}
// hits 22985
Value w7949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53027 = c[0]; Value me_53028 = c[1]; Value t112090 = c[2]; if (t112090.undef()) t112090 = ({ const Value t112091 = get(get(self, NM(830), SITE(74819)), NM(4), SITE(74820)); ({ const Value t112092[] = {get(o_53027, NM(77), SITE(74821)), get(o_53027, NM(53), SITE(74822)), get(o_53027, NM(114), SITE(74823))}; invoke(t112091, NM(108), SITE(74824), t112092, uint32_t(3)); }); }); Value z_53029 = t112090; Value t112093 = c[3]; if (t112093.undef()) t112093 = Value(0.1); Value air_53030 = t112093; 
Value h4_53031 = add(({ const Value t112094[] = {o_53027}; call(G.halfOf_798, undefined, t112094, uint32_t(1)); }), air_53030);
return Value((({ Value t112095 = add(z_53029, h4_53031); less(t112095, get(me_53028, NM(95), SITE(74825)), 1); }) && ({ double t112096 = (num(z_53029) - num(h4_53031)); less(Value(t112096), get(me_53028, NM(96), SITE(74826)), 0); })));
}
// step 23661
Value w8005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_53350 = c[0]; 
if (truthy(({ const Value t113156 = get(st4_53350, NM(854), SITE(75940)); truthy(t113156) ? t113156 : Value((std::fabs(({ Value t113155 = get(st4_53350, NM(77), SITE(75941)); (num(t113155) - num(get(self, NM(77), SITE(75942)))); })) > 400.0)); }))) {
(void)({ const bool t113157 = false; set(self, NM(1734), Value(t113157), SITE(75943)); t113157; });
} else {
if (truthy(({ const Value t113159 = ({ const Value t113158 = get(get(self, NM(552), SITE(75944)), NM(101), SITE(75945)); !truthy(t113158) ? t113158 : Value(!truthy(get(st4_53350, NM(552), SITE(75946)))); }); !truthy(t113159) ? t113159 : Value(!equal(get(get(self, NM(552), SITE(75947)), NM(135), SITE(75948)), null)); }))) {
(void)({ const bool t113160 = true; set(self, NM(1734), Value(t113160), SITE(75949)); t113160; });
} else {
if (truthy(({ const Value t113163 = ({ const Value t113161 = get(self, NM(1734), SITE(75950)); !truthy(t113161) ? t113161 : Value(equal(get(get(self, NM(552), SITE(75951)), NM(135), SITE(75952)), null)); }); !truthy(t113163) ? t113163 : Value(({ Value t113162 = get(self, NM(924), SITE(75953)); less(t113162, Value((num(get(self, NM(1392), SITE(75954))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t113164 = false; set(self, NM(1734), Value(t113164), SITE(75955)); t113164; });
(void)({ const bool t113165 = ((!truthy(get(self, NM(933), SITE(75956))) && less(get(get(self, NM(552), SITE(75957)), NM(183), SITE(75958)), Value(0.0), 1)) && less(get(self, NM(1392), SITE(75959)), Value(1.0), 1)); set(self, NM(12), Value(t113165), SITE(75960)); t113165; });
(void)({ const double t113166 = 0.0; set(self, NM(918), Value(t113166), SITE(75961)); t113166; });
(void)({ const double t113167 = 0.0; set(self, NM(914), Value(t113167), SITE(75962)); t113167; });
}
}
}
}
(void)({ Value t113170 = get(self, NM(552), SITE(75965)); ({ const Value t113169 = ({ const bool t113168 = !!truthy(get(st4_53350, NM(552), SITE(75963))); t113168 ? Value(t113168) : get(self, NM(1734), SITE(75964)); }); set(t113170, NM(101), t113169, SITE(75966)); t113169; }); });
(void)({ const Value t113174 = ({ const Value t113173 = get(st4_53350, NM(1396), SITE(75967)); truthy(t113173) ? t113173 : (((((less(get(self, NM(1022), SITE(75969)), Value(0.0), 1) && less(get(self, NM(1462), SITE(75970)), Value(0.6), 1)) && !truthy(get(get(self, NM(552), SITE(75971)), NM(101), SITE(75972)))) && ({ Value t113171 = get(st4_53350, NM(167), SITE(75973)); less(t113171, Value((num(get(self, NM(1022), SITE(75974))) * 0.6)), 1); })) && (({ Value t113172 = get(st4_53350, NM(123), SITE(75975)); (num(t113172) - num(get(self, NM(2777), SITE(75976)))); }) < 6.0)) ? get(self, NM(1022), SITE(75968)) : Value(0.0)); }); set(self, NM(1022), t113174, SITE(75977)); t113174; });
if (truthy(get(st4_53350, NM(1396), SITE(75978)))) {
(void)({ const Value t113175 = get(st4_53350, NM(123), SITE(75979)); set(self, NM(2777), t113175, SITE(75980)); t113175; });
}
const Value t113176 = st4_53350; needObject(t113176); Value s2_53351 = get(t113176, NM(77), SITE(75981)); Value v_53352 = get(t113176, NM(167), SITE(75982)); Value time_53353 = get(t113176, NM(123), SITE(75983)); Value w_53354 = get(self, NM(4), SITE(75984)); double a2_53355 = std::fabs(num(v_53352)); Value R3_53356 = add(({ const Value t113178 = ({ const Value t113177 = get(st4_53350, NM(337), SITE(75985)); truthy(t113177) ? t113177 : Value(260.0); }); set(self, NM(337), t113178, SITE(75986)); t113178; }), Value((a2_53355 * 2.5))); double back5_53357 = (170.0 + a2_53355);
double dt_53358 = (equal(get(self, NM(123), SITE(75988)), null) ? 9.0 : (num(time_53353) - num(get(self, NM(123), SITE(75987)))));
(void)({ const Value t113179 = get(st4_53350, NM(203), SITE(75989)); set(self, NM(203), t113179, SITE(75990)); t113179; });
(void)({ const Value t113181 = ({ Obj* t113180 = object(4); t113180->put(NM(332), Value(0.0)); t113180->put(NM(1398), Value(false)); copyInto(t113180, get(st4_53350, NM(939), SITE(75991))); t113180->put(NM(203), get(st4_53350, NM(203), SITE(75992))); Value{t113180}; }); set(self, NM(939), t113181, SITE(75993)); t113181; });
(void)({ const Value t113182 = get(st4_53350, NM(1393), SITE(75994)); set(self, NM(1393), t113182, SITE(75995)); t113182; });
(void)({ const Value t113184 = ({ const Value t113183 = get(st4_53350, NM(58), SITE(75996)); truthy(t113183) ? t113183 : Value(4.6); }); set(self, NM(58), t113184, SITE(75997)); t113184; });
bool jump_53359 = (std::fabs(({ double t113185 = (num(s2_53351) - num(get(self, NM(77), SITE(75998)))); (t113185 - (num(v_53352) * dt_53358)); })) > (25.0 + (a2_53355 * 1.3)));
(void)({ const Value t113186 = time_53353; set(self, NM(123), t113186, SITE(75999)); t113186; });
Value here3_53360 = ({ const Value t113187 = w_53354; ({ const Value t113188[] = {s2_53351, ({ const Value t113189 = get(st4_53350, NM(122), SITE(76000)); truthy(t113189) ? t113189 : Value(0.0); })}; invoke(t113187, NM(53), SITE(76001), t113188, uint32_t(2)); }); }); bool moto2_53361 = ({ const bool t113190 = equal(get(here3_53360, NM(412), SITE(76002)), TX(174)); set(self, NM(1071), Value(t113190), SITE(76003)); t113190; });
(void)({ const Value t113193 = ({ const Value t113191 = w_53354; ({ const Value t113192[] = {s2_53351}; invoke(t113191, NM(116), SITE(76004), t113192, uint32_t(1)); }); }); set(self, NM(467), t113193, SITE(76005)); t113193; });
(void)({ const Value t113195 = ({ const Value t113194[] = {get(self, NM(467), SITE(76006)), Value(1.0)}; call(G.lanesOf_239, undefined, t113194, uint32_t(2)); }); set(self, NM(1392), t113195, SITE(76007)); t113195; });
(void)({ const Value t113196 = get(get(self, NM(552), SITE(76008)), NM(601), SITE(76009)); ({ const Value t113197[] = {here3_53360, get(get(self, NM(939), SITE(76010)), NM(332), SITE(76011)), ({ Value t113199; t113199 = ({ const Value t113200 = w_53354; const Value t113201 = get(t113200, NM(66), SITE(76012)); if (t113201.none()) goto L113198; ({ const Value t113202[] = {s2_53351}; call(t113201, t113200, t113202, uint32_t(1)); }); }); L113198: t113199; })}; invoke(t113196, NM(1972), SITE(76013), t113197, uint32_t(3)); }); });
double busy3_53362 = ({ double t113211 = ({ Value t113206 = ({ const Value t113203 = get(st4_53350, NM(60), SITE(76014)); !t113203.none() ? t113203 : Value(1.0); }); (num(t113206) * num(({ const Value t113205 = get(({ Value t113204 = get(get(w_53354, NM(78), SITE(76015)), NM(392), SITE(76016)); element(t113204, get(here3_53360, NM(376), SITE(76017))); }), NM(60), SITE(76018)); !t113205.none() ? t113205 : Value(1.0); }))); }); (t113211 * num(({ const Value t113207[] = {Value(1.0), ({ const Value t113210 = get(get(self, NM(830), SITE(76019)), NM(326), SITE(76020)); !t113210.none() ? t113210 : Value(Jmin(0.95, (num(({ const Value t113208 = self; ({ const Value t113209[] = {get(st4_53350, NM(122), SITE(76021))}; invoke(t113208, NM(326), SITE(76022), t113209, uint32_t(1)); }); })) * (moto2_53361 ? 1.0 : 1.4)))); }), get(st4_53350, NM(203), SITE(76023))}; call(G.mix3_221, undefined, t113207, uint32_t(3)); }))); }); double flow2_53363 = ((num(({ const Value t113213 = ({ Value t113212 = get(get(self, NM(830), SITE(76024)), NM(2796), SITE(76025)); element(t113212, get(here3_53360, NM(412), SITE(76026))); }); truthy(t113213) ? t113213 : Value(150.0); })) / 3600.0) * busy3_53362);
(void)({ const double t113214 = busy3_53362; set(self, NM(923), Value(t113214), SITE(76027)); t113214; });
(void)({ const double t113216 = Jmax(0.0, num(({ const Value t113215 = get(st4_53350, NM(242), SITE(76028)); truthy(t113215) ? t113215 : Value(0.0); }))); set(self, NM(242), Value(t113216), SITE(76029)); t113216; });
Value lamps3_53364 = get(st4_53350, NM(258), SITE(76030));
(void)({ const bool t113217 = (((!!truthy(lamps3_53364) && !(less(get(lamps3_53364, NM(450), SITE(76031)), Value(0.05), 1) || less(get(lamps3_53364, NM(428), SITE(76032)), Value(0.05), 1))) && (less(get(st4_53350, NM(203), SITE(76033)), Value(0.35), 1) || !!truthy(get(here3_53360, NM(453), SITE(76034))))) && !truthy(get(st4_53350, NM(854), SITE(76035)))); set(self, NM(2693), Value(t113217), SITE(76036)); t113217; });
(void)({ const bool t113218 = (equal(get(st4_53350, NM(1394), SITE(76037)), Value(false)) && !truthy(get(st4_53350, NM(854), SITE(76038)))); set(self, NM(2131), Value(t113218), SITE(76039)); t113218; });
(void)({ const Value t113220 = (((a2_53355 < 3.0) && (dt_53358 < 2.0)) ? ({ Value t113219 = get(self, NM(1863), SITE(76040)); add(t113219, Value(Jmax(0.0, dt_53358))); }) : Value(0.0)); set(self, NM(1863), t113220, SITE(76041)); t113220; });
if (truthy(lamps3_53364)) {
{
if (((less(get(lamps3_53364, NM(428), SITE(76042)), Value(0.3), 1) && less(get(self, NM(428), SITE(76043)), Value(0.3), 2)) && !truthy(get(st4_53350, NM(854), SITE(76044))))) {
(void)({ const Value t113221 = get(self, NM(1333), SITE(76045)); invoke(t113221, NM(574), SITE(76046), nullptr, uint32_t(0)); });
}
(void)({ const Value t113223 = ({ const Value t113222 = get(lamps3_53364, NM(428), SITE(76047)); truthy(t113222) ? t113222 : Value(0.0); }); set(self, NM(428), t113223, SITE(76048)); t113223; });
}
}
if ((((dt_53358 < 0.0) || (dt_53358 > 2.0)) || jump_53359)) {
{
(void)({ const double t113224 = 0.0; set(get(self, NM(183), SITE(76049)), NM(54), Value(t113224), SITE(76050)); t113224; });
(void)({ const double t113225 = Jmod(((std::fabs(Jround(num(s2_53351))) * 7.0) + Jround(num(time_53353))), 100000.0); set(self, NM(115), Value(t113225), SITE(76051)); t113225; });
(void)(dt_53358 = 0.0);
(void)({ const Value t113227 = ({ const Value t113226 = v_53352; set(self, NM(167), t113226, SITE(76052)); t113226; }); set(self, NM(1115), t113227, SITE(76053)); t113227; });
(void)({ const Value t113228 = get(self, NM(1194), SITE(76054)); invoke(t113228, NM(1273), SITE(76055), nullptr, uint32_t(0)); });
(void)({ const Value t113229 = get(self, NM(833), SITE(76056)); invoke(t113229, NM(1273), SITE(76057), nullptr, uint32_t(0)); });
(void)({ const Value t113230 = get(self, NM(978), SITE(76058)); invoke(t113230, NM(1273), SITE(76059), nullptr, uint32_t(0)); });
(void)({ const Value t113231 = get(self, NM(1876), SITE(76060)); invoke(t113231, NM(1273), SITE(76061), nullptr, uint32_t(0)); });
(void)({ const Value t113232 = get(self, NM(552), SITE(76062)); invoke(t113232, NM(1273), SITE(76063), nullptr, uint32_t(0)); });
(void)({ const Value t113233 = get(self, NM(15), SITE(76064)); invoke(t113233, NM(1273), SITE(76065), nullptr, uint32_t(0)); });
(void)({ const double t113234 = 0.0; set(self, NM(948), Value(t113234), SITE(76066)); t113234; });
(void)({ const bool t113235 = false; set(self, NM(1734), Value(t113235), SITE(76067)); t113235; });
(void)({ Value t113237 = get(self, NM(552), SITE(76069)); ({ const bool t113236 = !!truthy(get(st4_53350, NM(552), SITE(76068))); set(t113237, NM(101), Value(t113236), SITE(76070)); t113236; }); });
(void)({ const double t113240 = ({ const double t113239 = ({ const double t113238 = 0.0; set(self, NM(1461), Value(t113238), SITE(76071)); t113238; }); set(self, NM(1462), Value(t113239), SITE(76072)); t113239; }); set(self, NM(924), Value(t113240), SITE(76073)); t113240; });
(void)({ const double t113241 = 99.0; set(self, NM(2605), Value(t113241), SITE(76074)); t113241; });
double q0_53365 = (num(v_53352) * 8.0); Value per_53366 = ({ const Value t113242 = self; ({ const Value t113243[] = {here3_53360}; invoke(t113242, NM(1943), SITE(76075), t113243, uint32_t(1)); }); });
(void)({ const double t113244 = (num(s2_53351) - q0_53365); set(self, NM(77), Value(t113244), SITE(76076)); t113244; });
(void)({ const bool t113245 = (a2_53355 < 0.5); set(self, NM(84), Value(t113245), SITE(76077)); t113245; });
if (truthy(({ const Value t113246 = get(self, NM(84), SITE(76078)); !truthy(t113246) ? t113246 : Value(!truthy(get(st4_53350, NM(854), SITE(76079)))); }))) {
{
(void)({ const bool t113247 = equal(get(st4_53350, NM(56), SITE(76080)), Value(15.0)); set(self, NM(593), Value(t113247), SITE(76081)); t113247; });
Value I2_53369 = ({ const Value t113248 = self; ({ const Value t113249[] = {s2_53351, v_53352}; invoke(t113248, NM(1823), SITE(76082), t113249, uint32_t(2)); }); });
(void)({ const double t113254 = ({ const double t113253 = ({ Value t113252 = ({ const Value t113250 = self; ({ const Value t113251[] = {self}; invoke(t113250, NM(419), SITE(76083), t113251, uint32_t(1)); }); }); Jmax(Jmax((-1.0), num(t113252)), num((truthy(I2_53369) ? element(I2_53369, 0.0) : Value((-1.0))))); }); set(self, NM(1462), Value(t113253), SITE(76084)); t113253; }); set(self, NM(924), Value(t113254), SITE(76085)); t113254; });
}
}
if (truthy(flow2_53363)) {
{
for (Walk t113255(listed({Value((-1.0)), Value(1.0)})); t113255.next();) { Value dir_53370 = t113255.now();
{ double q2_53371 = ({ double t113257 = (num(s2_53351) - 130.0); (t113257 - (less(dir_53370, Value(0.0), 0) ? 0.0 : q0_53365)); });
for (; ({ double t113259 = q2_53371; less(Value(t113259), ({ Value t113258 = add(add(s2_53351, get(self, NM(337), SITE(76086))), Value(40.0)); add(t113258, Value((less(dir_53370, Value(0.0), 0) ? (num(per_53366) * 8.0) : 0.0))); }), 0); }); (void)(q2_53371 = (q2_53371 + 14.0))) {
if (({ Value t113261 = ({ const Value t113260 = self; invoke(t113260, NM(1269), SITE(76087), nullptr, uint32_t(0)); }); less(t113261, Value(((flow2_53363 / num(per_53366)) * 14.0)), 0); })) {
(void)({ const Value t113262 = self; ({ const Value t113263[] = {Value(q2_53371), dir_53370, ({ const Value t113264 = w_53354; ({ const Value t113265[] = {Value(q2_53371), Value(0.0)}; invoke(t113264, NM(53), SITE(76088), t113265, uint32_t(2)); }); }), Value(0.0), get(st4_53350, NM(1393), SITE(76089))}; invoke(t113262, NM(232), SITE(76090), t113263, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_53372 = (num(lengthOf(get(self, NM(183), SITE(76091)), SITE(76092))) - 1.0);
for (; (i_53372 >= 0.0); (i_53372 = (i_53372 - 1.0))) {
if ((less(get(({ Value t113267 = get(self, NM(183), SITE(76093)); element(t113267, i_53372); }), NM(114), SITE(76094)), Value(0.0), 1) && (std::fabs(({ Value t113269 = get(({ Value t113268 = get(self, NM(183), SITE(76095)); element(t113268, i_53372); }), NM(77), SITE(76096)); (num(t113269) - num(get(self, NM(77), SITE(76097)))); })) < 16.0))) {
(void)({ const Value t113270 = get(self, NM(183), SITE(76098)); ({ const Value t113271[] = {Value(i_53372), Value(1.0)}; invoke(t113270, NM(318), SITE(76099), t113271, uint32_t(2)); }); });
}
} }
Value calm2_53367 = lengthOf(get(self, NM(1336), SITE(76100)), SITE(76101)); Value quiet4_53368 = get(get(self, NM(1333), SITE(76102)), NM(2102), SITE(76103));
(void)({ const double t113272 = 1000000000000.0; set(get(self, NM(1333), SITE(76104)), NM(2102), Value(t113272), SITE(76105)); t113272; });
{ double t_53373 = 8.0;
for (; (t_53373 > 0.000001); (void)(t_53373 = (t_53373 - 0.05))) {
(void)({ const Value t113274 = self; ({ const Value t113275[] = {Value(0.05), Value((num(s2_53351) - (num(v_53352) * Jmax(0.0, (t_53373 - 0.05))))), v_53352, here3_53360, Value(moto2_53361), Value(0.0), R3_53356, Value(back5_53357), st4_53350, Value(true)}; invoke(t113274, NM(2411), SITE(76106), t113275, uint32_t(10)); }); });
} }
(void)({ const Value t113276 = quiet4_53368; set(get(self, NM(1333), SITE(76107)), NM(2102), t113276, SITE(76108)); t113276; });
(void)({ Value t113278 = get(self, NM(1336), SITE(76111)); ({ const double t113277 = Jmin(num(calm2_53367), num(lengthOf(get(self, NM(1336), SITE(76109)), SITE(76110)))); set(t113278, NM(54), Value(t113277), SITE(76112)); t113277; }); });
}
}
if ((dt_53358 > 0.0)) {
(void)({ const Value t113286 = ({ Value t113285 = ({ const Value t113279 = get(self, NM(948), SITE(76113)); truthy(t113279) ? t113279 : Value(0.0); }); add(t113285, Value(({ double t113284 = ({ Value t113283 = ({ const Value t113280[] = {Value(({ double t113281 = (num(v_53352) - num(get(self, NM(1115), SITE(76114)))); (t113281 / dt_53358); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_220, undefined, t113280, uint32_t(3)); }); (num(t113283) - num(({ const Value t113282 = get(self, NM(948), SITE(76115)); truthy(t113282) ? t113282 : Value(0.0); }))); }); (t113284 * Jmin(1.0, (dt_53358 * 4.0))); }))); }); set(self, NM(948), t113286, SITE(76116)); t113286; });
}
{ double left_53374 = Jmin(dt_53358, 1.0);
for (; (left_53374 > 0.0); (void)(left_53374 = (left_53374 - 0.05))) {
(void)({ const Value t113288 = self; ({ const Value t113289[] = {Value(Jmin(0.05, left_53374)), Value((num(s2_53351) - (num(v_53352) * Jmax(0.0, (left_53374 - 0.05))))), v_53352, here3_53360, Value(moto2_53361), Value(flow2_53363), R3_53356, Value(back5_53357), st4_53350}; invoke(t113288, NM(2411), SITE(76117), t113289, uint32_t(9)); }); });
} }
(void)({ const Value t113290 = get(self, NM(1876), SITE(76118)); ({ const Value t113291[] = {Value(Jmin(dt_53358, 1.0)), s2_53351, v_53352, R3_53356, Value(back5_53357)}; invoke(t113290, NM(397), SITE(76119), t113291, uint32_t(5)); }); });
(void)({ const Value t113292 = s2_53351; set(self, NM(77), t113292, SITE(76120)); t113292; });
(void)({ const Value t113293 = v_53352; set(self, NM(167), t113293, SITE(76121)); t113293; });
(void)({ const Value t113294 = v_53352; set(self, NM(1115), t113294, SITE(76122)); t113294; });
(void)({ const Value t113295 = get(self, NM(1194), SITE(76123)); ({ const Value t113296[] = {st4_53350}; invoke(t113295, NM(1968), SITE(76124), t113296, uint32_t(1)); }); });
return self;
}
// third 23922
Value w8013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53430 = c[0]; Value v_53431 = c[1]; 
bool over21_53432 = less(get(self, NM(924), SITE(76404)), Value(1.6), 1);
bool slow5_53433 = false; bool block7_53434 = false;
for (Walk t113477(get(self, NM(183), SITE(76405))); t113477.next();) { Value q2_53435 = t113477.now();
{
if (truthy(({ const bool t113478 = less(get(q2_53435, NM(114), SITE(76406)), Value(0.0), 0); t113478 ? Value(t113478) : get(q2_53435, NM(523), SITE(76407)); }))) {
continue;
}
double d_53436 = (num(get(q2_53435, NM(77), SITE(76408))) - num(s2_53430)); double g_53437 = (std::fabs(d_53436) - (num(({ Value t113479 = get(q2_53435, NM(58), SITE(76409)); add(t113479, get(self, NM(58), SITE(76410))); })) / 2.0)); double dv2_53438 = ((d_53436 > 0.0) ? (num(v_53431) - num(get(q2_53435, NM(167), SITE(76411)))) : (num(get(q2_53435, NM(167), SITE(76412))) - num(v_53431)));
if (((less(get(q2_53435, NM(53), SITE(76413)), Value(0.5), 1) && less(get(q2_53435, NM(53), SITE(76414)), Value(1.5), 0)) || equal(get(q2_53435, NM(519), SITE(76415)), Value(1.0)))) {
{
if (((((d_53436 > 0.0) && (dv2_53438 > 0.4)) && (g_53437 < Jmax(13.0, (dv2_53438 * 2.8)))) || (less(get(self, NM(924), SITE(76416)), Value(1.2), 1) && (g_53437 < (3.0 + ((d_53436 < 0.0) ? (0.06 * num(v_53431)) : 0.0)))))) {
(void)(slow5_53433 = true);
}
}
}
if ((less(get(q2_53435, NM(53), SITE(76417)), Value(1.45), 1) || equal(get(q2_53435, NM(519), SITE(76418)), Value(2.0)))) {
{
if ((over21_53432 ? (((d_53436 > 0.0) && (dv2_53438 > 0.0)) && ((g_53437 / dv2_53438) < 1.2)) : ((g_53437 < 2.5) || ((dv2_53438 > 0.0) && ((g_53437 / dv2_53438) < ((d_53436 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_53434 = true);
}
}
}
}
}
return Value(((slow5_53433 && !block7_53434) ? 2.0 : 1.0));
}
// isMassif 24537
Value w8030(const Call& c) { (void)c;     Value land_53679 = c[0]; Value z_53680 = c[1]; 
return ({ Value t114472; t114472 = element(({ const Value t114473 = get(land_53679, NM(610), SITE(77649)); if (t114473.none()) goto L114471; get(t114473, NM(611), SITE(77650)); }), z_53680); L114471: t114472; });
}
// talk 24831
Value w8043(const Call& c) { Globals& G = *now_; (void)c;     Value t_53706 = c[0]; 
return made(SHAPE(1367), {listed({Value((0.3 + (0.08 * num(({ const Value t114503[] = {Value((num(t_53706) * 2.3))}; call(G.sin2_844, undefined, t114503, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t114504[] = {Value((num(t_53706) * 3.1))}; call(G.sin2_844, undefined, t114504, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t114505[] = {Value((num(t_53706) * 1.7))}; call(G.sin2_844, undefined, t114505, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t114506[] = {Value(0.0), ({ const Value t114507[] = {Value((num(t_53706) * 1.9))}; call(G.sin2_844, undefined, t114507, uint32_t(1)); })}; call(G.max2_847, undefined, t114506, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t114508[] = {Value((num(t_53706) * 2.0))}; call(G.sin2_844, undefined, t114508, uint32_t(1)); }))))});
}
// sit 24879
Value w8064(const Call& c) { Globals& G = *now_; (void)c;     Value t_53737 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t114559[] = {Value((num(t_53737) * 0.5))}; call(G.sin2_844, undefined, t114559, uint32_t(1)); }))))});
}
// tug 24959
Value w8104(const Call& c) { Globals& G = *now_; (void)c;     Value t_53790 = c[0]; 
return made(SHAPE(1389), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t114655[] = {Value((num(t_53790) * 6.0))}; call(G.sin2_844, undefined, t114655, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// dustoff 25011
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value t_53827 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t114716[] = {Value((num(t_53827) * 12.0))}; call(G.sin2_844, undefined, t114716, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t114717[] = {Value(((num(t_53827) * 12.0) + 2.0))}; call(G.sin2_844, undefined, t114717, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// smooth 25987
Value w8169(const Call& c) { (void)c;     Value l_53879 = c[0]; Value t114805 = c[1]; if (t114805.undef()) t114805 = Value(0.5); Value k_53880 = t114805; 
Value s2_53881 = glue({TX(1643), element(element(l_53879, 0.0), 0.0), TX(197), element(element(l_53879, 0.0), 1.0)});
Value n3_53882 = lengthOf(l_53879, SITE(77678));
{ double i_53885 = 0.0;
for (; less(Value(i_53885), n3_53882, 0); (i_53885 = (i_53885 + 1.0))) {
{
Value p_53886 = element(l_53879, Jmod((num(add(Value(i_53885), n3_53882)) - 1.0), num(n3_53882))); Value a2_53887 = element(l_53879, i_53885); Value b_53888 = element(l_53879, Jmod((i_53885 + 1.0), num(n3_53882))); Value q2_53889 = element(l_53879, Jmod((i_53885 + 2.0), num(n3_53882))); double t_53890 = (num(k_53880) / 3.0);
(void)(s2_53881 = ({ Value t114815 = s2_53881; add(t114815, glue({TX(932), Value(f8170(({ Value t114808 = element(a2_53887, 0.0); add(t114808, Value((({ Value t114807 = element(b_53888, 0.0); (num(t114807) - num(element(p_53886, 0.0))); }) * t_53890))); }))), TX(197), Value(f8170(({ Value t114810 = element(a2_53887, 1.0); add(t114810, Value((({ Value t114809 = element(b_53888, 1.0); (num(t114809) - num(element(p_53886, 1.0))); }) * t_53890))); }))), TX(197), Value(f8170(Value(({ Value t114812 = element(b_53888, 0.0); (num(t114812) - (({ Value t114811 = element(q2_53889, 0.0); (num(t114811) - num(element(a2_53887, 0.0))); }) * t_53890)); })))), TX(197), Value(f8170(Value(({ Value t114814 = element(b_53888, 1.0); (num(t114814) - (({ Value t114813 = element(q2_53889, 1.0); (num(t114813) - num(element(a2_53887, 1.0))); }) * t_53890)); })))), TX(197), Value(f8170(element(b_53888, 0.0))), TX(197), Value(f8170(element(b_53888, 1.0)))})); }));
}
} }
return add(s2_53881, TX(3696));
}
// rail 29166
Value w8246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54220 = c[0]; Value side7_54221 = c[1]; 
double i_54222 = std::floor((num(s2_54220) / G.STEP3_973));
if (!truthy(({ const Value t115358 = self; ({ const Value t115359[] = {Value(i_54222), side7_54221}; invoke(t115358, NM(101), SITE(77999), t115359, uint32_t(2)); }); }))) {
return null;
}
double a2_54223 = i_54222; double b_54224 = (i_54222 + 1.0);
{ double e_54232 = 0.0;
for (; truthy(({ const bool t115363 = (e_54232 < 4.0); !t115363 ? Value(t115363) : ({ const Value t115361 = self; ({ const Value t115362[] = {Value((a2_54223 - 1.0)), side7_54221}; invoke(t115361, NM(101), SITE(78000), t115362, uint32_t(2)); }); }); })); (e_54232 = (e_54232 + 1.0))) {
(a2_54223 = (a2_54223 - 1.0));
} }
{ double e_54233 = 0.0;
for (; truthy(({ const bool t115367 = (e_54233 < 4.0); !t115367 ? Value(t115367) : ({ const Value t115365 = self; ({ const Value t115366[] = {Value(b_54224), side7_54221}; invoke(t115365, NM(101), SITE(78001), t115366, uint32_t(2)); }); }); })); (e_54233 = (e_54233 + 1.0))) {
(b_54224 = (b_54224 + 1.0));
} }
double A3_54225 = ({ double t115368 = a2_54223; (t115368 * G.STEP3_973); }); double B12_54226 = ({ double t115369 = b_54224; (t115369 * G.STEP3_973); }); Value w_54227 = get(self, NM(4), SITE(78002)); Value R3_54228 = ({ Value t115372 = get(get(w_54227, NM(78), SITE(78003)), NM(392), SITE(78004)); element(t115372, get(({ const Value t115370 = w_54227; ({ const Value t115371[] = {s2_54220}; invoke(t115370, NM(87), SITE(78005), t115371, uint32_t(1)); }); }), NM(89), SITE(78006))); }); Value k_54229 = (truthy(get(R3_54228, NM(432), SITE(78008))) ? ({ const Value t115373[] = {get(w_54227, NM(106), SITE(78007)), Value(646.0), Value(std::floor(((i_54222 * G.STEP3_973) / 2600.0)))}; call(G.hash_224, undefined, t115373, uint32_t(3)); }) : Value(0.0));
double left_54230 = (truthy(({ const Value t115378 = ({ const Value t115374 = self; ({ const Value t115375[] = {Value((a2_54223 - 1.0)), side7_54221}; invoke(t115374, NM(101), SITE(78009), t115375, uint32_t(2)); }); }); truthy(t115378) ? t115378 : Value(equal(({ const Value t115376 = self; ({ const Value t115377[] = {Value((A3_54225 - 6.0)), side7_54221}; invoke(t115376, NM(382), SITE(78010), t115377, uint32_t(2)); }); }), TX(56))); })) ? 99.0 : (num(s2_54220) - A3_54225)); double right_54231 = (truthy(({ const Value t115383 = ({ const Value t115379 = self; ({ const Value t115380[] = {Value(b_54224), side7_54221}; invoke(t115379, NM(101), SITE(78011), t115380, uint32_t(2)); }); }); truthy(t115383) ? t115383 : Value(equal(({ const Value t115381 = self; ({ const Value t115382[] = {Value((B12_54226 + 6.0)), side7_54221}; invoke(t115381, NM(382), SITE(78012), t115382, uint32_t(2)); }); }), TX(56))); })) ? 99.0 : (B12_54226 - num(s2_54220)));
return made(SHAPE(1410), {Value(A3_54225), Value(B12_54226), Value((less(k_54229, Value(0.4), 0) ? 0.0 : (less(k_54229, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t115384[] = {({ const Value t115385[] = {Value((Jmin(left_54230, right_54231) / 9.0))}; call(G.clamp4_220, undefined, t115385, uint32_t(1)); })}; call(G.S2_222, undefined, t115384, uint32_t(1)); })});
}
// doorOf 30404
Value w8352(const Call& c) { Globals& G = *now_; (void)c;     Value world_54589 = c[0]; Value i_54590 = c[1]; 
Value R3_54591 = ({ const Value t116446[] = {world_54589, i_54590}; call(G.roomOf_1064, undefined, t116446, uint32_t(2)); });
return (truthy(R3_54591) ? ({ Value t116447 = element(get(R3_54591, NM(861), SITE(78815)), 0.0); add(t116447, Value((num(element(get(R3_54591, NM(861), SITE(78816)), 1.0)) / 2.0))); }) : ({ const Value t116451 = ({ Value t116449; t116449 = ({ const Value t116450 = get(get(world_54589, NM(78), SITE(78817)), NM(522), SITE(78818)); if (t116450.none()) goto L116448; get(t116450, NM(861), SITE(78819)); }); L116448: t116449; }); !t116451.none() ? t116451 : Value(3.2); }));
}
// behind 30776
Value w8397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54784 = c[0]; Value i_54785 = c[1]; Value things20_54786 = c[2]; Value m3_54787 = c[3]; 
Value b_54788 = ({ const Value t117232 = self; ({ const Value t117233[] = {g_54784, i_54785, m3_54787}; invoke(t117232, NM(555), SITE(79622), t117233, uint32_t(3)); }); });
return Value(!truthy(({ const Value t117234 = things20_54786; ({ const Value t117235[] = {Value(function(w8398, "", 1, {b_54788}, 2))}; invoke(t117234, NM(55), SITE(79623), t117235, uint32_t(1)); }); })));
}
// door 32568
Value w8451(const Call& c) { (void)c;     Value S37_54949 = c[0]; 
return ({ const Value t117886 = get(get(S37_54949, NM(929), SITE(80114)), NM(861), SITE(80115)); !t117886.none() ? t117886 : get(S37_54949, NM(7), SITE(80116)); });
}
// function 33891
Value w8460(const Call& c) { (void)c;   const Value Q2_54969 = c.fn->held_()[0];  Value a2_54977 = c[0]; Value i_54978 = c[1]; 
return ({ const Value t118023 = Value(function(w8461, "", 0, {a2_54977, Q2_54969, i_54978}, 0)); call(t118023, undefined, nullptr, uint32_t(0)); });
}
// function 35802
Value w8514(const Call& c) { (void)c;     Value a2_55131 = c[0]; 
return ({ const Value t119052 = a2_55131; ({ const Value t119053[] = {Value(1.0)}; invoke(t119052, NM(924), SITE(80965), t119053, uint32_t(1)); }); });
}
// tint2 39681
Value w8845(const Call& c) { (void)c;     Value q2_56568 = c[0]; Value f3_56569 = c[1]; Value t123283 = c[2]; if (t123283.undef()) t123283 = Value(object()); Value o_56570 = t123283; 
Value n3_56571 = ({ const Value t123284 = get(o_56570, NM(315), SITE(84173)); !t123284.none() ? t123284 : Value(1.0); }); Value C5_56573 = ({ const Value t123285 = get(o_56570, NM(173), SITE(84174)); truthy(t123285) ? t123285 : get(q2_56568, NM(173), SITE(84175)); });
return made(SHAPE(1481), {f8846(get(C5_56573, NM(181), SITE(84176)), MISSING, f3_56569, n3_56571), f8846(get(C5_56573, NM(181), SITE(84177)), 0.74, f3_56569, n3_56571), f8846(get(C5_56573, NM(217), SITE(84178)), MISSING, f3_56569, n3_56571), f8846(get(C5_56573, NM(183), SITE(84179)), MISSING, f3_56569, n3_56571), f8846(get(C5_56573, NM(183), SITE(84180)), 0.74, f3_56569, n3_56571), f8846(get(C5_56573, NM(182), SITE(84181)), MISSING, f3_56569, n3_56571), f8846(({ const Value t123286 = get(q2_56568, NM(276), SITE(84182)); truthy(t123286) ? t123286 : get(C5_56573, NM(183), SITE(84183)); }), MISSING, f3_56569, n3_56571), f8846(({ const Value t123287 = get(q2_56568, NM(276), SITE(84184)); truthy(t123287) ? t123287 : get(C5_56573, NM(183), SITE(84185)); }), 0.74, f3_56569, n3_56571), get(o_56570, NM(48), SITE(84186))});
}
// ease4 40778
Value w8888(const Call& c) { (void)c;     Value v_56766 = c[0]; 
(void)(v_56766 = (less(v_56766, Value(0.0), 0) ? Value(0.0) : (less(v_56766, Value(1.0), 1) ? Value(1.0) : v_56766)));
return Value(({ double t123681 = ({ Value t123680 = v_56766; (num(t123680) * num(v_56766)); }); (t123681 * (3.0 - (2.0 * num(v_56766)))); }));
}
// function 44742
Value w8983(const Call& c) { (void)c;     Value a2_57146 = c[0]; Value b2_57147 = c[1]; 
return add(a2_57146, element(b2_57147, 1.0));
}
// spud 46114
Value w9024(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_1567;
}
// pan 46164
Value w9069(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan_1550;
}
// near13 46386
double f9135(Value X_57402, Value w_57359) { Globals& G = *now_; 
return ({ Value t124965 = ({ const Value t124962[] = {({ const Value t124963 = w_57359; ({ const Value t124964[] = {X_57402}; invoke(t124963, NM(116), SITE(85281), t124964, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t124962, uint32_t(1)); }); (num(t124965) - G.OURS_228); });
}
Value w9135(const Call& c) { (void)c; const Value w_57359 = c.fn->held_()[0]; return Value(f9135(c[0], w_57359)); }
// byHand 47904
Value w9272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_58347 = c[0]; Value W8_58348 = c[1]; Value dt_58349 = c[2]; Value here3_58350 = c[3]; 
if ((equal(({ Value t126366; t126366 = ({ const Value t126367 = W8_58348; if (t126367.none()) goto L126365; get(t126367, NM(939), SITE(85584)); }); L126365: t126366; }), TX(6930)) && !truthy(kind3_58347))) {
{
Value e2_58358 = ({ const Value t126368[] = {Value(1.0), ({ const Value t126369[] = {get(get(W8_58348, NM(2875), SITE(85585)), NM(847), SITE(85586)), Value(0.0), Value(0.14)}; call(G.ease_223, undefined, t126369, uint32_t(3)); }), ({ const Value t126370 = get(W8_58348, NM(853), SITE(85587)); !t126370.none() ? t126370 : Value(1.0); })}; call(G.mix3_221, undefined, t126368, uint32_t(3)); });
if (less(e2_58358, Value(1.0), 0)) {
for (Walk t126371(G.OF_1417); t126371.next();) { Value k_58359 = t126371.now();
(void)({ const Value t126372 = get(get(self, NM(90), SITE(85588)), NM(95), SITE(85589)); const Value t126373 = k_58359; const Value t126374 = element(t126372, t126373); const double t126375 = (num(t126374) * num(e2_58358)); put(t126372, t126373, Value(t126375)); t126375; });
}
}
}
}
Value q2_58351 = ({ const Value t126377 = self; Value t126376 = get(t126377, NM(552), SITE(85590)); if (!truthy(t126376)) { t126376 = made(SHAPE(1538), {Value(0.0), Value(object())}); set(t126377, NM(552), t126376, SITE(85591)); } t126376; }); bool first3_58352 = less(get(self, NM(115), SITE(85592)), Value(2.0), 0); double e_58353 = (first3_58352 ? 1.0 : (1.0 - std::exp(((-num(dt_58349)) / 1.6)))); Value to_58354 = (truthy(kind3_58347) ? element(G.SKIES_1415, kind3_58347) : null);
(void)({ const Value t126378 = q2_58351; const Value t126380 = get(t126378, NM(101), SITE(85593)); const Value t126381 = add(t126380, Value((({ double t126382 = (truthy(to_58354) ? 1.0 : 0.0); (t126382 - num(get(q2_58351, NM(101), SITE(85594)))); }) * e_58353))); set(t126378, NM(101), t126381, SITE(85595)); t126381; });
if (less(get(q2_58351, NM(101), SITE(85596)), Value(0.001), 0)) {
{
(void)({ const double t126383 = 0.0; set(q2_58351, NM(101), Value(t126383), SITE(85597)); t126383; });
(void)({ const Value t126384 = Value(object()); set(q2_58351, NM(95), t126384, SITE(85598)); t126384; });
return undefined;
}
}
Value size2_58355 = (truthy(({ const Value t126388 = ({ const Value t126387 = to_58354; !truthy(t126387) ? t126387 : Value(equal(get(W8_58348, NM(939), SITE(85602)), TX(6930))); }); !truthy(t126388) ? t126388 : Value(less(element(get(to_58354, NM(128), SITE(85603)), 0.0), Value(0.1), 1)); })) ? ({ const Value t126385[] = {Value((0.25 + ({ double t126386 = (0.75 * num(get(get(W8_58348, NM(2875), SITE(85599)), NM(847), SITE(85600)))); (t126386 / num(element(get(to_58354, NM(128), SITE(85601)), 0.0))); })))}; call(G.clamp4_220, undefined, t126385, uint32_t(1)); }) : Value(1.0)); double on13_58356 = ({ double t126394 = ({ Value t126391 = get(q2_58351, NM(101), SITE(85604)); (num(t126391) * (1.0 - num(({ const Value t126389[] = {({ const Value t126390 = get(here3_58350, NM(103), SITE(85605)); truthy(t126390) ? t126390 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t126389, uint32_t(3)); })))); }); (t126394 * (1.0 - num(({ const Value t126392[] = {({ const Value t126393 = get(here3_58350, NM(189), SITE(85606)); truthy(t126393) ? t126393 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_223, undefined, t126392, uint32_t(3)); })))); }); Value a2_58357 = get(get(self, NM(90), SITE(85607)), NM(95), SITE(85608));
for (Walk t126395(G.OF_1417); t126395.next();) { Value k_58360 = t126395.now();
{
if (truthy(to_58354)) {
(void)({ Value t126403 = get(q2_58351, NM(95), SITE(85612)); ({ const Value t126402 = ({ Value t126401 = ({ const Value t126396 = element(get(q2_58351, NM(95), SITE(85609)), k_58360); truthy(t126396) ? t126396 : Value(0.0); }); add(t126401, Value(({ double t126400 = ({ double t126399 = (num(({ const Value t126397 = element(to_58354, k_58360); truthy(t126397) ? t126397 : Value(0.0); })) * num(size2_58355)); (t126399 - num(({ const Value t126398 = element(get(q2_58351, NM(95), SITE(85610)), k_58360); truthy(t126398) ? t126398 : Value(0.0); }))); }); (t126400 * (less(get(q2_58351, NM(101), SITE(85611)), Value(0.02), 0) ? 1.0 : e_58353)); }))); }); put(t126403, k_58360, t126402); t126402; }); });
}
(void)({ const Value t126406 = ({ const Value t126404[] = {element(a2_58357, k_58360), ({ const Value t126405 = element(get(q2_58351, NM(95), SITE(85613)), k_58360); truthy(t126405) ? t126405 : Value(0.0); }), Value(on13_58356)}; call(G.mix3_221, undefined, t126404, uint32_t(3)); }); put(a2_58357, k_58360, t126406); t126406; });
}
}
return undefined;
}
// wide4 50032
double f9408(Value h4_59084, Value q2_59051, double slim4_59066, double H6_59062, Value time_59057, double tip2_59065) { Globals& G = *now_; 
return ({ double t129082 = ({ double t129080 = ({ double t129077 = ({ double t129076 = ({ double t129075 = (num(get(q2_59051, NM(126), SITE(87978))) * slim4_59066); (t129075 * (0.55 + (0.45 * num(get(q2_59051, NM(853), SITE(87979)))))); }); (t129076 + (95.0 * Jpow((num(h4_59084) / H6_59062), 3.1))); }); (t129077 + (26.0 * Jpow((num(h4_59084) / H6_59062), 1.2))); }); (t129080 * (1.0 + (0.07 * num(({ const Value t129078[] = {Value(8.0), Value(2.0), Value(({ double t129079 = (num(h4_59084) / 24.0); (t129079 - (num(time_59057) * 1.8)); }))}; call(G.noise_225, undefined, t129078, uint32_t(3)); }))))); }); (t129082 * num(({ const Value t129081[] = {Value((num(h4_59084) - tip2_59065)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_59051, NM(853), SITE(87980))))) + 8.0))}; call(G.ease_223, undefined, t129081, uint32_t(3)); }))); });
}
// pass 50123
Value w9416(const Call& c) { (void)c;     Value a2_59139 = c[0]; Value G16_59140 = c[1]; Value run9_59141 = c[2]; 
double p_59142 = (num(a2_59139) - (num(run9_59141) / num(G16_59140))); double j_59143 = std::floor(p_59142);
return listed({Value(((p_59142 - j_59143) * num(G16_59140))), Value(j_59143)});
}
// at 51068
Value w9486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60001 = c[0]; Value Y_60002 = c[1]; Value f3_60003 = c[2]; Value t130617 = c[3]; if (t130617.undef()) t130617 = Value(object()); Value o_60004 = t130617; 
Value x_60005 = get(self, NM(7), SITE(89287));
(void)({ const Value t130618 = x_60005; invoke(t130618, NM(31), SITE(89288), nullptr, uint32_t(0)); });
(void)({ const Value t130619 = x_60005; ({ const Value t130620[] = {X_60001, Y_60002}; invoke(t130619, NM(180), SITE(89289), t130620, uint32_t(2)); }); });
(void)({ const Value t130621 = x_60005; ({ const Value t130622[] = {Value(({ double t130626 = ({ Value t130624 = get(self, NM(135), SITE(89290)); (num(t130624) * num(({ const Value t130623 = get(o_60004, NM(114), SITE(89291)); truthy(t130623) ? t130623 : Value(1.0); }))); }); (t130626 * num(({ const Value t130625 = get(o_60004, NM(77), SITE(89292)); truthy(t130625) ? t130625 : Value(1.0); }))); })), Value(({ double t130628 = (-num(get(self, NM(135), SITE(89293)))); (t130628 * num(({ const Value t130627 = get(o_60004, NM(77), SITE(89294)); truthy(t130627) ? t130627 : Value(1.0); }))); }))}; invoke(t130621, NM(155), SITE(89295), t130622, uint32_t(2)); }); });
if (truthy(get(o_60004, NM(636), SITE(89296)))) {
(void)({ const Value t130629 = x_60005; ({ const Value t130630[] = {get(o_60004, NM(636), SITE(89297))}; invoke(t130629, NM(556), SITE(89298), t130630, uint32_t(1)); }); });
}
Value was_60006 = get(self, NM(135), SITE(89299));
if (truthy(get(o_60004, NM(77), SITE(89300)))) {
(void)({ const Value t130631 = self; const Value t130633 = get(t130631, NM(135), SITE(89301)); const double t130634 = (num(t130633) * num(get(o_60004, NM(77), SITE(89302)))); set(t130631, NM(135), Value(t130634), SITE(89303)); t130634; });
}
(void)({ const Value t130636 = ({ const Value t130635 = TX(82); set(x_60005, NM(157), t130635, SITE(89304)); t130635; }); set(x_60005, NM(156), t130636, SITE(89305)); t130636; });
(void)({ const Value t130637[] = {self}; call(f3_60003, undefined, t130637, uint32_t(1)); });
(void)({ const Value t130638 = was_60006; set(self, NM(135), t130638, SITE(89306)); t130638; });
(void)({ const Value t130639 = x_60005; invoke(t130639, NM(38), SITE(89307), nullptr, uint32_t(0)); });
return undefined;
}
// clamp10 52712
Value w9653(const Call& c) { (void)c;     Value x_60551 = c[0]; Value t132026 = c[1]; if (t132026.undef()) t132026 = Value(0.0); Value a2_60552 = t132026; Value t132027 = c[2]; if (t132027.undef()) t132027 = Value(1.0); Value b_60553 = t132027; 
return (less(x_60551, a2_60552, 0) ? a2_60552 : (less(x_60551, b_60553, 1) ? b_60553 : x_60551));
}
// soil 52851
Value w9665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60659 = c[0]; Value s2_60660 = c[1]; 
const Value t132258 = K_60659; needObject(t132258); Value L3_60661 = get(t132258, NM(171), SITE(90267)); Value mixc16_60662 = get(t132258, NM(234), SITE(90268)); Value world_60663 = get(t132258, NM(119), SITE(90269)); Value S37_60664 = ({ const Value t132262 = ({ Value t132260; t132260 = ({ const Value t132261 = get(world_60663, NM(1745), SITE(90270)); if (t132261.none()) goto L132259; get(t132261, NM(66), SITE(90271)); }); L132259: t132260; }); !truthy(t132262) ? t132262 : get(world_60663, NM(1745), SITE(90272)); }); Value c2_60665 = ({ const Value t132263[] = {({ const Value t132264[] = {({ const Value t132265 = L3_60661; ({ const Value t132266[] = {(truthy(S37_60664) ? get(S37_60664, NM(291), SITE(90273)) : ({ const Value t132267[] = {get(world_60663, NM(78), SITE(90274)), ({ const Value t132268 = world_60663; ({ const Value t132269[] = {s2_60660}; invoke(t132268, NM(406), SITE(90275), t132269, uint32_t(1)); }); })}; call(G.soilOf_254, undefined, t132267, uint32_t(2)); }))}; invoke(t132265, NM(267), SITE(90276), t132266, uint32_t(1)); }); }), get(L3_60661, NM(78), SITE(90277)), Value((0.15 * num(get(L3_60661, NM(203), SITE(90278)))))}; call(mixc16_60662, undefined, t132264, uint32_t(3)); }), ({ const Value t132270[] = {get(L3_60661, NM(274), SITE(90279)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L3_60661, NM(263), SITE(90280)))))}; call(mixc16_60662, undefined, t132270, uint32_t(3)); }), Value((0.32 + (equal(({ Value t132272; t132272 = ({ const Value t132273 = S37_60664; if (t132273.none()) goto L132271; get(t132273, NM(483), SITE(90282)); }); L132271: t132272; }), TX(2410)) ? (0.3 * num(get(L3_60661, NM(263), SITE(90281)))) : 0.0)))}; call(mixc16_60662, undefined, t132263, uint32_t(3)); });
return (truthy(S37_60664) ? ({ const Value t132274[] = {c2_60665, ({ const Value t132275 = get(S37_60664, NM(291), SITE(90283)); ({ const Value t132276[] = {Value(function(w9666, "", 1, {}, 2))}; invoke(t132275, NM(16), SITE(90284), t132276, uint32_t(1)); }); }), Value((0.85 * num(get(L3_60661, NM(203), SITE(90285)))))}; call(mixc16_60662, undefined, t132274, uint32_t(3)); }) : c2_60665);
}
// pieces 52861
Value w9668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60675 = c[0]; 
if (!truthy(lengthOf(get(self, NM(183), SITE(90297)), SITE(90298)))) {
return Value(array());
}
const Value t132287 = K_60675; needObject(t132287); Value box10_60676 = get(t132287, NM(82), SITE(90299)); Value right_60677 = get(t132287, NM(300), SITE(90300)); Value PX_60678 = get(t132287, NM(296), SITE(90301)); Value PY_60679 = get(t132287, NM(297), SITE(90302)); Value world_60680 = get(t132287, NM(119), SITE(90303)); Value f3_60681 = get(t132287, NM(181), SITE(90304)); Value dz_60682 = get(t132287, NM(285), SITE(90305)); Value css12_60683 = get(t132287, NM(233), SITE(90306)); Value mixc16_60684 = get(t132287, NM(234), SITE(90307)); Value L3_60685 = get(t132287, NM(171), SITE(90308)); Value c2_60686 = get(t132287, NM(128), SITE(90309)); Value WHITE32_60687 = get(t132287, NM(1023), SITE(90310)); Value BLACK22_60688 = get(t132287, NM(1024), SITE(90311)); Value H6_60689 = get(world_60680, NM(40), SITE(90312)); Value rows3_60690 = construct(global(NM(396), SITE(90313)), nullptr, uint32_t(0));
for (Walk t132288(get(self, NM(183), SITE(90314))); t132288.next();) { Value p_60691 = t132288.now();
{
double k_60692 = Jround((num(get(p_60691, NM(108), SITE(90315))) / 1.2));
(void)({ const Value t132296 = ({ const Value t132295 = ({ const Value t132289 = rows3_60690; ({ const Value t132290[] = {Value(k_60692)}; invoke(t132289, NM(176), SITE(90316), t132290, uint32_t(1)); }); }); truthy(t132295) ? t132295 : ({ const Value t132293 = ({ const Value t132291 = rows3_60690; ({ const Value t132292[] = {Value(k_60692), Value(array())}; invoke(t132291, NM(179), SITE(90317), t132292, uint32_t(2)); }); }); ({ const Value t132294[] = {Value(k_60692)}; invoke(t132293, NM(176), SITE(90318), t132294, uint32_t(1)); }); }); }); ({ const Value t132297[] = {p_60691}; invoke(t132296, NM(2), SITE(90319), t132297, uint32_t(1)); }); });
}
}
return ({ const Value t132299 = ({ Arr* t132298 = array(1); spread(t132298, rows3_60690); Value{t132298}; }); ({ const Value t132300[] = {Value(function(w9669, "", 1, {f3_60681, dz_60682, PX_60678, PY_60679, H6_60689, box10_60676, right_60677, c2_60686, css12_60683, mixc16_60684, K_60675, L3_60685, WHITE32_60687, BLACK22_60688}, 2))}; invoke(t132299, NM(16), SITE(90320), t132300, uint32_t(1)); }); });
}
// function 52868
Value w9670(const Call& c) { (void)c;   const Value l_60694 = c.fn->held_()[0]; const Value f3_60681 = c.fn->held_()[1]; const Value dz_60682 = c.fn->held_()[2]; const Value PX_60678 = c.fn->held_()[3]; const Value PY_60679 = c.fn->held_()[4]; const Value H6_60689 = c.fn->held_()[5]; const Value box10_60676 = c.fn->held_()[6]; const Value right_60677 = c.fn->held_()[7]; const Value c2_60686 = c.fn->held_()[8]; const Value css12_60683 = c.fn->held_()[9]; const Value mixc16_60684 = c.fn->held_()[10]; const Value K_60675 = c.fn->held_()[11]; const Value L3_60685 = c.fn->held_()[12]; const Value WHITE32_60687 = c.fn->held_()[13]; const Value BLACK22_60688 = c.fn->held_()[14];   
for (Walk t132302(l_60694); t132302.next();) { Value p_60695 = t132302.now();
{
double m3_60696 = (num(f3_60681) / num(add(get(p_60695, NM(108), SITE(90321)), dz_60682))); Value x_60697 = ({ const Value t132303[] = {get(p_60695, NM(83), SITE(90322)), get(p_60695, NM(108), SITE(90323))}; call(PX_60678, undefined, t132303, uint32_t(2)); }); Value y_60698 = ({ const Value t132304[] = {({ Value t132306 = ({ const Value t132305[] = {get(p_60695, NM(83), SITE(90324))}; call(H6_60689, undefined, t132305, uint32_t(1)); }); add(t132306, get(p_60695, NM(182), SITE(90325))); }), get(p_60695, NM(108), SITE(90326))}; call(PY_60679, undefined, t132304, uint32_t(2)); });
if ((less(x_60697, Value((num(get(box10_60676, NM(7), SITE(90327))) - 40.0)), 0) || less(x_60697, add(right_60677, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_60695, NM(1307), SITE(90328)))) {
{
double u_60699 = ({ Value t132307 = get(p_60695, NM(122), SITE(90329)); (num(t132307) / num(get(p_60695, NM(75), SITE(90330)))); });
(void)({ double t132309 = (num(y_60698) - ((num(get(p_60695, NM(126), SITE(90331))) * m3_60696) * 0.3)); double t132310 = (num(get(p_60695, NM(126), SITE(90332))) * m3_60696); Value t132311 = get(p_60695, NM(173), SITE(90333)); double t132312 = (({ Value t132308 = get(p_60695, NM(135), SITE(90334)); (num(t132308) * Jmin(1.0, (num(get(p_60695, NM(122), SITE(90335))) * 14.0))); }) * Jpow((1.0 - u_60699), 1.3)); f66(c2_60686, x_60697, Value(t132309), t132310, t132311, Value(t132312), get(p_60695, NM(115), SITE(90336))); });
}
} else {
{
bool blade_60700 = (equal(get(p_60695, NM(56), SITE(90337)), TX(669)) && less(get(p_60695, NM(236), SITE(90338)), Value(0.4), 0)); double r_60701 = (equal(get(p_60695, NM(56), SITE(90341)), TX(1577)) ? Jmax(0.6, ((num(get(p_60695, NM(126), SITE(90339))) * 0.45) * m3_60696)) : Jmax(0.55, (num(get(p_60695, NM(126), SITE(90340))) * m3_60696)));
(void)({ const Value t132319 = ({ const Value t132313[] = {(blade_60700 ? ({ const Value t132314[] = {({ const Value t132315 = get(K_60675, NM(171), SITE(90342)); ({ const Value t132316[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t132315, NM(267), SITE(90343), t132316, uint32_t(1)); }); }), get(L3_60685, NM(78), SITE(90344)), Value(0.1)}; call(mixc16_60684, undefined, t132314, uint32_t(3)); }) : (less(get(p_60695, NM(236), SITE(90349)), Value(0.75), 1) ? ({ const Value t132317[] = {get(p_60695, NM(173), SITE(90345)), WHITE32_60687, Value(0.2)}; call(mixc16_60684, undefined, t132317, uint32_t(3)); }) : ({ const Value t132318[] = {get(p_60695, NM(173), SITE(90346)), BLACK22_60688, Value((equal(get(p_60695, NM(56), SITE(90348)), TX(1577)) ? 0.05 : (0.3 + (0.25 * num(get(p_60695, NM(236), SITE(90347)))))))}; call(mixc16_60684, undefined, t132318, uint32_t(3)); }))), Value(0.92)}; call(css12_60683, undefined, t132313, uint32_t(2)); }); set(c2_60686, NM(25), t132319, SITE(90350)); t132319; });
if (blade_60700) {
{
double a2_60702 = ({ double t132321 = (num(get(p_60695, NM(236), SITE(90351))) * 40.0); (t132321 + ({ double t132320 = (num(get(p_60695, NM(122), SITE(90352))) * 13.0); (t132320 * num(get(p_60695, NM(77), SITE(90353)))); })); }); double q2_60703 = (0.1 * m3_60696);
(void)({ const Value t132322 = c2_60686; invoke(t132322, NM(159), SITE(90354), nullptr, uint32_t(0)); });
(void)({ const Value t132323 = c2_60686; ({ const Value t132324[] = {Value((num(x_60697) - (q2_60703 * std::cos(a2_60702)))), Value((num(y_60698) - (q2_60703 * std::sin(a2_60702))))}; invoke(t132323, NM(166), SITE(90355), t132324, uint32_t(2)); }); });
(void)({ const Value t132325 = c2_60686; ({ const Value t132326[] = {add(x_60697, Value((q2_60703 * std::cos(a2_60702)))), add(y_60698, Value((q2_60703 * std::sin(a2_60702))))}; invoke(t132325, NM(165), SITE(90356), t132326, uint32_t(2)); }); });
(void)({ const double t132327 = 1.0; set(c2_60686, NM(162), Value(t132327), SITE(90357)); t132327; });
(void)({ const Value t132328 = get(c2_60686, NM(25), SITE(90358)); set(c2_60686, NM(158), t132328, SITE(90359)); t132328; });
(void)({ const Value t132329 = c2_60686; invoke(t132329, NM(163), SITE(90360), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t132330 = c2_60686; ({ const Value t132331[] = {Value((num(x_60697) - r_60701)), Value((num(y_60698) - (r_60701 * 0.8))), Value((2.0 * r_60701)), Value((1.6 * r_60701))}; invoke(t132330, NM(44), SITE(90361), t132331, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 52938
Value w9679(const Call& c) { (void)c;     Value p_60770 = c[0]; Value q3_60771 = c[1]; 
return (({ double t132410 = ({ Value t132408 = get(q3_60771, NM(96), SITE(90410)); (num(t132408) - num(get(q3_60771, NM(95), SITE(90411)))); }); (t132410 > ({ Value t132409 = get(p_60770, NM(96), SITE(90412)); (num(t132409) - num(get(p_60770, NM(95), SITE(90413)))); })); }) ? q3_60771 : p_60770);
}
// tintOf 53512
Value w9690(const Call& c) { (void)c;     Value a2_60807 = c[0]; Value b_60808 = c[1]; Value k_60809 = c[2]; 
double l_60810 = Jpow(({ double t132449 = (0.75 + (0.3963377774 * num(a2_60807))); (t132449 + (0.2158037573 * num(b_60808))); }), 3.0); double m3_60811 = Jpow(({ double t132450 = (0.75 - (0.1055613458 * num(a2_60807))); (t132450 - (0.0638541728 * num(b_60808))); }), 3.0); double s2_60812 = Jpow(({ double t132451 = (0.75 - (0.0894841775 * num(a2_60807))); (t132451 - (1.291485548 * num(b_60808))); }), 3.0); double r_60813 = Jmax(0.02, (((4.0767416621 * l_60810) - (3.3077115913 * m3_60811)) + (0.2309699292 * s2_60812))); double g_60814 = Jmax(0.02, ((((-1.2684380046) * l_60810) + (2.6097574011 * m3_60811)) - (0.3413193965 * s2_60812))); double c2_60815 = Jmax(0.02, ((((-0.0041960863) * l_60810) - (0.7034186147 * m3_60811)) + (1.707614701 * s2_60812))); double y_60816 = (((0.2126 * r_60813) + (0.7152 * g_60814)) + (0.0722 * c2_60815));
return listed({Value(Jpow((r_60813 / y_60816), num(k_60809))), Value(Jpow((g_60814 / y_60816), num(k_60809))), Value(Jpow((c2_60815 / y_60816), num(k_60809)))});
}
// function 53553
Value w9694(const Call& c) { Globals& G = *now_; (void)c;     Value r_60843 = c[0]; 
return ({ Arr* t132509 = array(2); spread(t132509, ({ const Value t132510[] = {({ const Value t132511[] = {element(r_60843, 1.0)}; call(G.hex3_1624, undefined, t132511, uint32_t(1)); })}; call(G.lab_1636, undefined, t132510, uint32_t(1)); })); spread(t132509, ({ const Value t132512[] = {({ const Value t132513[] = {element(r_60843, 2.0)}; call(G.hex3_1624, undefined, t132513, uint32_t(1)); })}; call(G.lab_1636, undefined, t132512, uint32_t(1)); })); Value{t132509}; });
}
// function 53592
Value w9698(const Call& c) { (void)c;     Value r_60859 = c[0]; 
return element(r_60859, 0.0);
}
// terrace2 60122
Value w9874(const Call& c) { Globals& G = *now_; (void)c;     Value K_61955 = c[0]; Value l_61956 = c[1]; Value T4_61957 = c[2]; 
for (Walk t135213(l_61956); t135213.next();) { Value p_61958 = t135213.now();
{
Value h4_61959 = Value(function(w9875, "h4", 1, {T4_61957, p_61958}, 2)); Value P14_61960 = f126(K_61955, made(SHAPE(33), {get(p_61958, NM(7), SITE(92096)), add(get(p_61958, NM(8), SITE(92097)), Value(1.0)), get(T4_61957, NM(235), SITE(92098)), ({ const Value t135214[] = {K_61955, get(T4_61957, NM(108), SITE(92099))}; call(G.matAt2_1783, undefined, t135214, uint32_t(2)); }), get(T4_61957, NM(239), SITE(92100)), h4_61959}), undefined);
if (less(f9875(Value(1.0), T4_61957, p_61958), Value(0.17), 0)) {
{
{ double e_61963 = 0.0;
for (; (e_61963 < 3.0); (e_61963 = (e_61963 + 1.0))) {
(void)({ const Value t135216 = P14_61960; ({ const Value t135217[] = {Value(((-4.0) + (e_61963 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f9875(Value((20.0 + e_61963)), T4_61957, p_61958))))), (less(f9875(Value(2.0), T4_61957, p_61958), Value(0.7), 0) ? TX(105) : TX(82)), Value(double(i32(num(({ double t135218 = e_61963; add(Value(t135218), get(p_61958, NM(110), SITE(92101))); }))) & i32(7.0)))}; invoke(t135216, NM(261), SITE(92102), t135217, uint32_t(5)); }); });
} }
continue;
}
}
double w_61961 = (9.5 + (4.5 * num(f9875(Value(3.0), T4_61957, p_61958))));
(void)({ double t135223 = ({ Value t135219 = get(p_61958, NM(7), SITE(92103)); (num(t135219) - ((w_61961 / 2.0) * num(get(T4_61957, NM(235), SITE(92104))))); }); Value t135224 = add(get(p_61958, NM(8), SITE(92105)), Value(1.0)); Value t135225 = get(T4_61957, NM(235), SITE(92106)); f231(K_61955, Value(t135223), t135224, t135225, made(SHAPE(1250), {Value(w_61961), Value((1.0 + double(i32((num(f9875(Value(4.0), T4_61957, p_61958)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t135221 = ({ double t135220 = (num(get(T4_61957, NM(236), SITE(92107))) * 13.0); (t135220 + (num(get(p_61958, NM(110), SITE(92108))) * 5.0)); }); add(Value(t135221), get(T4_61957, NM(108), SITE(92109))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f9875(Value(5.0), T4_61957, p_61958), Value(0.74), 0)), ({ const Value t135222[] = {K_61955, get(T4_61957, NM(108), SITE(92110))}; call(G.matAt2_1783, undefined, t135222, uint32_t(2)); }), get(T4_61957, NM(239), SITE(92111))})); });
if (less(f9875(Value(6.0), T4_61957, p_61958), Value(0.4), 0)) {
(void)({ const Value t135226 = P14_61960; ({ const Value t135227[] = {Value(((w_61961 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f9875(Value(7.0), T4_61957, p_61958))))), TX(105), Value(double(i32(num(get(p_61958, NM(110), SITE(92112)))) & i32(7.0)))}; invoke(t135226, NM(261), SITE(92113), t135227, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 60320
Value w9899(const Call& c) { (void)c;     Value e_62060 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_62060) * 5.2))), Value((0.4 + (num(e_62060) * 0.42)))}), listed({Value(((-20.0) + (num(e_62060) * 5.2))), Value((1.4 + (num(e_62060) * 0.42)))})});
}
// r 60738
Value f9960(Value n3_62363, Value o_62352) { Globals& G = *now_; 
return ({ const Value t136170[] = {get(o_62352, NM(106), SITE(92683)), n3_62363}; call(G.hash_224, undefined, t136170, uint32_t(2)); });
}
Value w9960(const Call& c) { (void)c; const Value o_62352 = c.fn->held_()[0]; return Value(f9960(c[0], o_62352)); }
// diner 62706
Value w10140(const Call& c) { Globals& G = *now_; (void)c;     Value K_63083 = c[0]; Value i_63084 = c[1]; Value T4_63085 = c[2]; 
const Value t137553 = T4_63085; needObject(t137553); Value r_63086 = get(t137553, NM(126), SITE(93504)); Value P14_63087 = ({ const Value t137554[] = {K_63083, get(T4_63085, NM(83), SITE(93505)), add(get(T4_63085, NM(8), SITE(93506)), Value(1.0)), get(T4_63085, NM(235), SITE(93507)), get(T4_63085, NM(48), SITE(93508))}; call(G.pen4_1889, undefined, t137554, uint32_t(5)); }); Value mat5_63088 = ({ const Value t137555[] = {K_63083}; call(G.near5_1887, undefined, t137555, uint32_t(1)); }); Value steel_63089 = ({ const Value t137556[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_63088, undefined, t137556, uint32_t(1)); }); Value red_63090 = ({ const Value t137557[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_63088, undefined, t137557, uint32_t(1)); }); const Value t137558 = K_63083; needObject(t137558); Value c2_63091 = get(t137558, NM(128), SITE(93509)); Value L3_63092 = get(t137558, NM(171), SITE(93510));
(void)({ const double t137559 = 0.9; set(c2_63091, NM(162), Value(t137559), SITE(93511)); t137559; });
(void)({ const Value t137560 = P14_63087; ({ const Value t137561[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t137562[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_63088, undefined, t137562, uint32_t(1)); })}; invoke(t137560, NM(82), SITE(93512), t137561, uint32_t(5)); }); });
(void)({ const Value t137563 = P14_63087; ({ const Value t137564[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_63089}; invoke(t137563, NM(245), SITE(93513), t137564, uint32_t(2)); }); });
for (Walk t137565(listed({Value(0.95), Value(3.15)})); t137565.next();) { Value b_63095 = t137565.now();
(void)({ const Value t137566 = P14_63087; ({ const Value t137567[] = {Value((-9.8)), b_63095, Value(19.6), Value(0.16), red_63090, Value(false)}; invoke(t137566, NM(82), SITE(93514), t137567, uint32_t(6)); }); });
}
if (less(get(T4_63085, NM(235), SITE(93515)), Value(3.0), 1)) {
(void)({ const Value t137568 = P14_63087; ({ const Value t137569[] = {({ const Value t137570 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t137571[] = {Value(function(w10141, "", 1, {}, 2))}; invoke(t137570, NM(16), SITE(93516), t137571, uint32_t(1)); }); }), ({ const Value t137572 = K_63083; ({ const Value t137573[] = {G.BLACK8_1884, Value(0.22)}; invoke(t137572, NM(233), SITE(93517), t137573, uint32_t(2)); }); }), Value(0.7)}; invoke(t137568, NM(246), SITE(93518), t137569, uint32_t(3)); }); });
}
Value gl_63093 = ({ const Value t137574 = K_63083; ({ const Value t137575[] = {({ const Value t137576 = K_63083; ({ const Value t137577[] = {({ const Value t137578 = L3_63092; ({ const Value t137579[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t137578, NM(267), SITE(93519), t137579, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L3_63092, NM(203), SITE(93520)))))}; invoke(t137576, NM(234), SITE(93521), t137577, uint32_t(3)); }); })}; invoke(t137574, NM(233), SITE(93522), t137575, uint32_t(1)); }); });
{ double e_63097 = 0.0;
for (; (e_63097 < 8.0); (e_63097 = (e_63097 + 1.0))) {
if (!(e_63097 == 4.0)) {
{
(void)({ const Value t137581 = P14_63087; ({ const Value t137582[] = {Value(((-9.2) + (e_63097 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_63093}; invoke(t137581, NM(82), SITE(93523), t137582, uint32_t(5)); }); });
if (less(({ const Value t137583[] = {Value((20.0 + e_63097))}; call(r_63086, undefined, t137583, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t137586 = ({ const Value t137584 = K_63083; ({ const Value t137585[] = {G.BLACK8_1884, Value(0.55)}; invoke(t137584, NM(233), SITE(93524), t137585, uint32_t(2)); }); }); set(c2_63091, NM(25), t137586, SITE(93525)); t137586; });
(void)({ const Value t137587 = P14_63087; ({ const Value t137588[] = {Value(((-8.2) + (e_63097 * 2.32))), Value(2.32), Value(0.17), get(c2_63091, NM(25), SITE(93526))}; invoke(t137587, NM(231), SITE(93527), t137588, uint32_t(4)); }); });
(void)({ const Value t137589 = P14_63087; ({ const Value t137590[] = {Value(((-8.44) + (e_63097 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_63091, NM(25), SITE(93528)), Value(false)}; invoke(t137589, NM(82), SITE(93529), t137590, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t137591 = P14_63087; ({ const Value t137592[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_63090}; invoke(t137591, NM(82), SITE(93530), t137592, uint32_t(5)); }); });
(void)({ const Value t137593 = P14_63087; ({ const Value t137594[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_63093}; invoke(t137593, NM(82), SITE(93531), t137594, uint32_t(5)); }); });
(void)({ const Value t137595 = P14_63087; ({ const Value t137596[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t137597[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_63088, undefined, t137597, uint32_t(1)); })}; invoke(t137595, NM(82), SITE(93532), t137596, uint32_t(5)); }); });
Value on13_63094 = ({ const Value t137598[] = {K_63083, get(i_63084, NM(106), SITE(93533))}; call(G.flick_1893, undefined, t137598, uint32_t(2)); });
(void)({ const Value t137599 = P14_63087; ({ const Value t137600[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t137599, NM(246), SITE(93534), t137600, uint32_t(1)); }); });
(void)({ const Value t137601[] = {K_63083, ({ const Value t137602 = P14_63087; ({ const Value t137603[] = {Value(0.0)}; invoke(t137602, NM(83), SITE(93535), t137603, uint32_t(1)); }); }), ({ const Value t137604 = P14_63087; ({ const Value t137605[] = {Value(5.6)}; invoke(t137604, NM(241), SITE(93536), t137605, uint32_t(1)); }); }), Value((9.0 * num(get(T4_63085, NM(235), SITE(93537))))), get(G.NEON2_1886, NM(1097), SITE(93538)), Value(((0.36 * num(get(L3_63092, NM(203), SITE(93539)))) * num(on13_63094)))}; call(G.glow_1890, undefined, t137601, uint32_t(6)); });
(void)({ const Value t137606 = P14_63087; ({ const Value t137607[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t137608[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_63088, undefined, t137608, uint32_t(1)); })}; invoke(t137606, NM(245), SITE(93540), t137607, uint32_t(2)); }); });
(void)({ const Value t137609[] = {K_63083, P14_63087, TX(7411), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_1886, NM(1097), SITE(93541)), on13_63094}; call(G.neonText_1892, undefined, t137609, uint32_t(8)); });
(void)({ const Value t137610[] = {K_63083, P14_63087, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_1886, NM(1537), SITE(93542)), Value(1.0)}; call(G.tube3_1891, undefined, t137610, uint32_t(5)); });
(void)({ const Value t137611[] = {K_63083, P14_63087, (less(({ const Value t137612[] = {Value(3.0)}; call(r_63086, undefined, t137612, uint32_t(1)); }), Value(0.5), 0) ? TX(7412) : TX(7413)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_1886, NM(896), SITE(93543))}; call(G.neonText_1892, undefined, t137611, uint32_t(7)); });
(void)({ const Value t137613 = P14_63087; ({ const Value t137614[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t137613, NM(246), SITE(93544), t137614, uint32_t(1)); }); });
if (less(get(L3_63092, NM(203), SITE(93545)), Value(0.01), 1)) {
{
(void)({ const Value t137617 = ({ const Value t137615 = K_63083; ({ const Value t137616[] = {G.WARM9_1883, Value((0.12 * num(get(L3_63092, NM(203), SITE(93546)))))}; invoke(t137615, NM(233), SITE(93547), t137616, uint32_t(2)); }); }); set(c2_63091, NM(25), t137617, SITE(93548)); t137617; });
(void)({ const Value t137618 = c2_63091; ({ const Value t137619[] = {({ const Value t137620 = P14_63087; ({ const Value t137621[] = {Value((-10.0))}; invoke(t137620, NM(83), SITE(93549), t137621, uint32_t(1)); }); }), ({ const Value t137622 = P14_63087; ({ const Value t137623[] = {Value(0.0)}; invoke(t137622, NM(241), SITE(93550), t137623, uint32_t(1)); }); }), Value((20.0 * num(get(T4_63085, NM(235), SITE(93551))))), Value((1.6 * num(get(T4_63085, NM(235), SITE(93552)))))}; invoke(t137618, NM(44), SITE(93553), t137619, uint32_t(4)); }); });
}
}
(void)({ const Value t137624[] = {K_63083, i_63084, Value((num(get(i_63084, NM(108), SITE(93554))) - 5.0)), ({ const Value t137625 = listed({listed({Value((-13.0)), TX(1284), TX(7414), Value(1.0)}), listed({Value(15.5), TX(1288), TX(7415), Value((-1.0))}), listed({Value(17.6), TX(1288), TX(7416), Value((-1.0))})}); ({ const Value t137626[] = {Value(function(w10142, "", 2, {r_63086}, 2))}; invoke(t137625, NM(52), SITE(93555), t137626, uint32_t(1)); }); })}; call(G.cars_1920, undefined, t137624, uint32_t(4)); });
(void)({ const Value t137627[] = {K_63083, Value((1.0 - num(({ const Value t137628[] = {K_63083, ({ const Value t137629[] = {Value(62.0)}; call(r_63086, undefined, t137629, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__1921, undefined, t137628, uint32_t(4)); })))), Value(function(w10143, "", 0, {K_63083, i_63084}, 2))}; call(G.shown_1922, undefined, t137627, uint32_t(3)); });
return undefined;
}
// wood4 62772
Value f10146(Value q2_63123, Value T4_63116) { 
return ({ const Value t137771 = T4_63116; ({ const Value t137772[] = {({ Value t137773 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t137773, double(i32((num(q2_63123) * 4.0)) | i32(0.0))); })}; invoke(t137771, NM(240), SITE(93632), t137772, uint32_t(1)); }); });
}
// cowboy 63246
Value w10180(const Call& c) { Globals& G = *now_; (void)c;     Value K_63397 = c[0]; Value s2_63398 = c[1]; 
return ({ Obj* t138811 = object(3); copyInto(t138811, ({ const Value t138812 = K_63397; ({ const Value t138813[] = {s2_63398}; invoke(t138812, NM(353), SITE(94302), t138813, uint32_t(1)); }); })); t138811->put(NM(143), Value(2.0)); t138811->put(NM(144), ({ Value t138814 = G.HATS2_1927; element(t138814, Jmod(num(s2_63398), 4.0)); })); Value{t138811}; });
}
// has4 63882
Value w10261(const Call& c) { (void)c;     Value K_63830 = c[0]; Value k_63831 = c[1]; 
return ({ const Value t139850 = element(({ Value t139848 = get(K_63830, NM(372), SITE(94976)); element(t139848, get(K_63830, NM(373), SITE(94977))); }), k_63831); truthy(t139850) ? t139850 : element(({ Value t139849 = get(K_63830, NM(372), SITE(94978)); element(t139849, get(K_63830, NM(375), SITE(94979))); }), k_63831); });
}
// runs 63958
Value w10282(const Call& c) { (void)c;     Value N8_63895 = c[0]; Value on13_63896 = c[1]; Value f3_63897 = c[2]; 
double a2_63898 = (-1.0);
{ double i_63899 = 0.0;
for (; less(Value(i_63899), N8_63895, 2); (i_63899 = (i_63899 + 1.0))) {
{
Value q2_63900 = ({ const bool t139926 = less(Value(i_63899), N8_63895, 0); !t139926 ? Value(t139926) : ({ const Value t139925[] = {Value(i_63899)}; call(on13_63896, undefined, t139925, uint32_t(1)); }); });
if (truthy(({ const Value t139927 = q2_63900; !truthy(t139927) ? t139927 : Value((a2_63898 < 0.0)); }))) {
(void)(a2_63898 = i_63899);
}
if (truthy(({ const Value t139928 = q2_63900; truthy(t139928) ? t139928 : Value((a2_63898 < 0.0)); }))) {
continue;
}
if ((({ double t139929 = i_63899; (t139929 - a2_63898); }) > 2.0)) {
(void)({ const Value t139930[] = {Value(a2_63898), Value((i_63899 - 1.0))}; call(f3_63897, undefined, t139930, uint32_t(2)); });
}
(void)(a2_63898 = (-1.0));
}
} }
return undefined;
}
// function 64520
Value w10310(const Call& c) { (void)c;   const Value f3_64009 = c.fn->held_()[0]; const Value r_64019 = c.fn->held_()[1]; Box* i_64016 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_64017 = num(c.fn->held_()[3]); const Value on13_64022 = c.fn->held_()[4];  Value K2_64025 = c[0]; Value P14_64026 = c[1]; 
return ({ const Value t140146[] = {P14_64026, r_64019, i_64016->v, Value(X_64017), get(P14_64026, NM(1154), SITE(95148)), K2_64025, on13_64022}; call(f3_64009, undefined, t140146, uint32_t(7)); });
}
// function 64707
Value w10316(const Call& c) { Globals& G = *now_; (void)c;     const Value t140166 = listOf(c[0]); Value k_64035 = element(t140166, 0.0); Value f3_64036 = element(t140166, 1.0); 
return listed({k_64035, (truthy(({ const Value t140169 = G.FLOAT2_1996; ({ const Value t140170[] = {k_64035}; invoke(t140169, NM(277), SITE(95161), t140170, uint32_t(1)); }); })) ? f3_64036 : ({ const Value t140167 = global(NM(50), SITE(95159)); ({ const Value t140168[] = {Value(function(w10317, "", 3, {f3_64036}, 2)), made(SHAPE(845), {f3_64036})}; invoke(t140167, NM(427), SITE(95160), t140168, uint32_t(2)); }); }))});
}
// huntlodge 66529
Value w10457(const Call& c) { Globals& G = *now_; (void)c;     Value K_64729 = c[0]; Value i_64730 = c[1]; Value T4_64731 = c[2]; 
(void)({ const Value t141864[] = {K_64729, i_64730, Value(function(w10458, "", 0, {K_64729, T4_64731, i_64730}, 2))}; call(G.rooted_2048, undefined, t141864, uint32_t(3)); });
(void)({ const Value t141865[] = {K_64729, i_64730, Value(Jmax(53.0, (num(get(i_64730, NM(108), SITE(96181))) - 5.0))), listed({listed({Value((-18.0)), TX(1284), element(G.PAINT_2049, 0.0)}), listed({Value((-11.0)), TX(2056), element(G.PAINT_2049, 3.0)}), listed({Value(15.0), TX(1284), element(G.PAINT_2049, 5.0), Value((-1.0))})})}; call(G.cars2_2046, undefined, t141865, uint32_t(4)); });
return undefined;
}
// loghill 66976
Value w10499(const Call& c) { Globals& G = *now_; (void)c;     Value K_65000 = c[0]; Value i_65001 = c[1]; Value T4_65002 = c[2]; 
Value P14_65003 = ({ const Value t142650[] = {K_65000, T4_65002, made(SHAPE(183), {Value((less(({ const Value t142651 = T4_65002; ({ const Value t142652[] = {Value(1.0)}; invoke(t142651, NM(126), SITE(96621), t142652, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142650, uint32_t(3)); }); Value s2_65004 = get(i_65001, NM(106), SITE(96622));
(void)({ const Value t142653 = P14_65003; ({ const Value t142654[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t142655 = K_65000; ({ const Value t142656[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t142655, NM(281), SITE(96623), t142656, uint32_t(2)); }); })}; invoke(t142653, NM(245), SITE(96624), t142654, uint32_t(2)); }); });
(void)({ const Value t142657 = P14_65003; ({ const Value t142658[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t142657, NM(245), SITE(96625), t142658, uint32_t(3)); }); });
{ double e_65005 = 0.0;
for (; (e_65005 < 13.0); (e_65005 = (e_65005 + 1.0))) {
{
double a2_65006 = ({ double t142661 = ((-26.0) + (e_65005 * 4.4)); (t142661 + (2.0 * num(({ const Value t142660[] = {s2_65004, Value(e_65005)}; call(G.hash_224, undefined, t142660, uint32_t(2)); })))); }); double b_65007 = ((6.4 - (std::fabs(a2_65006) * 0.19)) * num(({ const Value t142662[] = {s2_65004, Value(e_65005), Value(1.0)}; call(G.hash_224, undefined, t142662, uint32_t(3)); }))); double len2_65008 = (2.0 + (5.0 * num(({ const Value t142663[] = {s2_65004, Value(e_65005), Value(2.0)}; call(G.hash_224, undefined, t142663, uint32_t(3)); })))); double t_65009 = (0.7 + (0.5 * num(({ const Value t142664[] = {s2_65004, Value(e_65005), Value(3.0)}; call(G.hash_224, undefined, t142664, uint32_t(3)); })))); double u_65010 = (0.3 * (num(({ const Value t142665[] = {s2_65004, Value(e_65005), Value(4.0)}; call(G.hash_224, undefined, t142665, uint32_t(3)); })) - 0.5));
(void)({ const Value t142666 = P14_65003; ({ const Value t142667[] = {Value(a2_65006), Value((b_65007 + (t_65009 / 2.0))), Value((a2_65006 + len2_65008)), Value(((b_65007 + (t_65009 / 2.0)) + (u_65010 * len2_65008))), Value(t_65009), ({ Value t142668 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t142668, Jmod(e_65005, 3.0)); })}; invoke(t142666, NM(247), SITE(96626), t142667, uint32_t(6)); }); });
(void)({ const Value t142669 = P14_65003; ({ const Value t142670[] = {Value(a2_65006), Value((b_65007 + (t_65009 / 2.0))), Value((t_65009 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t142669, NM(231), SITE(96627), t142670, uint32_t(4)); }); });
(void)({ const Value t142671 = P14_65003; ({ const Value t142672[] = {Value(a2_65006), Value((b_65007 + (t_65009 / 2.0))), Value((t_65009 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t142671, NM(231), SITE(96628), t142672, uint32_t(5)); }); });
}
} }
(void)({ const Value t142673[] = {K_65000, i_65001, Value((num(get(i_65001, NM(108), SITE(96629))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(210), {TX(624), Value(1.0)})})})}; call(G.people3_2045, undefined, t142673, uint32_t(4)); });
return undefined;
}
// busker 67635
Value w10581(const Call& c) { Globals& G = *now_; (void)c;     Value K_65450 = c[0]; Value q2_65451 = c[1]; Value T4_65452 = c[2]; 
if (less(get(get(K_65450, NM(120), SITE(97325)), NM(103), SITE(97326)), Value(0.3), 1)) {
return undefined;
}
Value P14_65453 = f126(K_65450, T4_65452, undefined);
(void)({ const Value t143697[] = {K_65450, q2_65451, Value(0.0), made(SHAPE(1603), {Value(1.0), TX(625), Value(2.0), TX(7406)})}; call(G.one4_2065, undefined, t143697, uint32_t(4)); });
(void)({ const Value t143698 = P14_65453; ({ const Value t143699[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t143698, NM(248), SITE(97327), t143699, uint32_t(5)); }); });
(void)({ const Value t143700 = P14_65453; ({ const Value t143701[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t143700, NM(246), SITE(97328), t143701, uint32_t(3)); }); });
(void)({ const Value t143702 = P14_65453; ({ const Value t143703[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t143702, NM(82), SITE(97329), t143703, uint32_t(5)); }); });
(void)({ const Value t143704 = P14_65453; ({ const Value t143705[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t143704, NM(245), SITE(97330), t143705, uint32_t(2)); }); });
{ double e_65454 = 0.0;
for (; (e_65454 < 3.0); (e_65454 = (e_65454 + 1.0))) {
(void)({ const Value t143707[] = {K_65450, q2_65451, Value((3.0 + (e_65454 * 1.0))), made(SHAPE(187), {Value((-1.0)), ((e_65454 == 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value((1.0 + e_65454))}; call(G.one4_2065, undefined, t143707, uint32_t(5)); });
} }
return undefined;
}
// boardwalk 68175
Value w10642(const Call& c) { Globals& G = *now_; (void)c;     Value K_65775 = c[0]; Value q2_65776 = c[1]; Value T4_65777 = c[2]; 
Value P14_65778 = f126(K_65775, T4_65777, undefined); Value l_65779 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t144529 = P14_65778; ({ const Value t144530[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t144529, NM(82), SITE(97820), t144530, uint32_t(5)); }); });
{ double a2_65780 = (-9.0);
for (; (a2_65780 <= 9.0); (void)(a2_65780 = (a2_65780 + 2.25))) {
(void)({ const Value t144532 = l_65779; ({ const Value t144533[] = {listed({listed({Value(a2_65780), Value(0.0)}), listed({Value(a2_65780), Value(1.15)})})}; invoke(t144532, NM(2), SITE(97821), t144533, uint32_t(1)); }); });
} }
(void)({ const Value t144534 = P14_65778; ({ const Value t144535[] = {l_65779, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t144534, NM(246), SITE(97822), t144535, uint32_t(3)); }); });
if ((less(get(get(K_65775, NM(120), SITE(97823)), NM(103), SITE(97824)), Value(0.3), 0) && less(get(get(K_65775, NM(171), SITE(97825)), NM(352), SITE(97826)), Value((-4.0)), 1))) {
(void)({ const Value t144536 = K_65775; ({ const Value t144537[] = {({ Obj* t144538 = object(1); copyInto(t144538, q2_65776); Value{t144538}; }), Value(7.0), Value(0.8), ({ const Value t144539 = K_65775; ({ const Value t144540[] = {get(q2_65776, NM(110), SITE(97827))}; invoke(t144539, NM(353), SITE(97828), t144540, uint32_t(1)); }); }), Value(0.0), ({ const Value t144541 = K_65775; ({ const Value t144542[] = {add(get(q2_65776, NM(110), SITE(97829)), Value(2.0))}; invoke(t144541, NM(353), SITE(97830), t144542, uint32_t(1)); }); })}; invoke(t144536, NM(1477), SITE(97831), t144537, uint32_t(6)); }); });
}
(void)({ const Value t144543[] = {P14_65778, TX(7869), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_2071, undefined, t144543, uint32_t(7)); });
return undefined;
}
// function 68239
Value w10651(const Call& c) { (void)c;   const Value a2_65828 = c.fn->held_()[0]; const Value d_65826 = c.fn->held_()[1]; const double w_65829 = num(c.fn->held_()[2]);  Value __65831 = c[0]; Value e_65832 = c[1]; 
return listed({({ Value t144660 = add(a2_65828, Value((0.4 * num(d_65826)))); add(t144660, Value((1.1 * std::cos(((num(e_65832) * 0.628) + w_65829))))); }), Value((3.1 + (0.3 * std::sin(((num(e_65832) * 0.628) + w_65829)))))});
}
// function 68921
Value w10716(const Call& c) { (void)c;     Value __66270 = c[0]; Value j_66271 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_66271) * 0.52))}), listed({Value(5.0), Value((num(j_66271) * 0.52))})});
}
// tuft 69868
Value w10779(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66596 = c[0]; 
Value L3_66597 = Value(array()); double n3_66598 = 15.0;
{ double i_66599 = 0.0;
for (; (i_66599 < n3_66598); (i_66599 = (i_66599 + 1.0))) {
{
double u_66600 = (((({ double t146416 = i_66599; (t146416 + (0.7 * (num(({ const Value t146415[] = {s2_66596, Value(i_66599)}; call(G.hash_224, undefined, t146415, uint32_t(2)); })) - 0.5))); }) / (n3_66598 - 1.0)) * 2.0) - 1.0); double r_66601 = (0.55 + ((0.45 * num(({ const Value t146417[] = {s2_66596, Value(i_66599), Value(2.0)}; call(G.hash_224, undefined, t146417, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_66600))))); double x_66602 = (u_66600 * (0.34 + (0.3 * num(({ const Value t146418[] = {s2_66596, Value(i_66599), Value(3.0)}; call(G.hash_224, undefined, t146418, uint32_t(3)); }))))); double y_66603 = (r_66601 * (1.0 - ((0.28 * u_66600) * u_66600))); double b_66604 = (u_66600 * 0.2); double w_66605 = 0.026;
(void)({ const Value t146419 = L3_66597; ({ const Value t146420[] = {listed({listed({Value((b_66604 - w_66605)), Value(0.0)}), listed({Value(((b_66604 + ((x_66602 - b_66604) * 0.22)) - (w_66605 * 0.8))), Value((y_66603 * 0.6))}), listed({Value((x_66602 - (Jsign(u_66600) * 0.01))), Value(y_66603)}), listed({Value(((b_66604 + ((x_66602 - b_66604) * 0.22)) + (w_66605 * 0.8))), Value((y_66603 * 0.58))}), listed({Value((b_66604 + w_66605)), Value(0.0)})})}; invoke(t146419, NM(2), SITE(98909), t146420, uint32_t(1)); }); });
}
} }
return ({ const Value t146421[] = {({ const Value t146422[] = {L3_66597}; call(G.many2_2115, undefined, t146422, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_2119, undefined, t146421, uint32_t(2)); });
}
// can2 70240
Value w10834(const Call& c) { (void)c;     Value P14_66765 = c[0]; Value col_66766 = c[1]; Value up6_66767 = c[2]; 
return ({ const Value t146662 = P14_66765; ({ const Value t146663[] = {listed({listed({Value((-0.15)), up6_66767}), listed({Value((-0.15)), add(up6_66767, Value(0.36))}), listed({Value((-0.05)), add(up6_66767, Value(0.42))}), listed({Value(0.13), add(up6_66767, Value(0.42))}), listed({Value(0.16), add(up6_66767, Value(0.34))}), listed({Value(0.16), up6_66767})}), col_66766}; invoke(t146662, NM(245), SITE(98999), t146663, uint32_t(2)); }); });
}
// elephants 70285
Value w10844(const Call& c) { Globals& G = *now_; (void)c;     Value K_66817 = c[0]; Value q2_66818 = c[1]; Value T4_66819 = c[2]; 
Value n3_66820 = ({ const Value t146712[] = {T4_66819, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2159, undefined, t146712, uint32_t(4)); }); Value l_66821 = ({ const Value t146713 = global(NM(154), SITE(99030)); ({ const Value t146714[] = {made(SHAPE(11), {n3_66820}), Value(function(w10845, "", 2, {}, 2))}; invoke(t146713, NM(100), SITE(99031), t146714, uint32_t(2)); }); });
if (less(({ const Value t146715 = T4_66819; ({ const Value t146716[] = {Value(3.0)}; invoke(t146715, NM(126), SITE(99032), t146716, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2609(K_66817, q2_66818, T4_66819, l_66821, n3_66820, 6.2, 1.2, 130.0, made(SHAPE(1713), {Value(function(w10846, "each", 1, {K_66817, l_66821, T4_66819}, 2))}));
} else {
(void)({ double t146717 = (6.0 * num(n3_66820)); f2607(K_66817, q2_66818, T4_66819, l_66821, n3_66820, t146717, made(SHAPE(1714), {Value(1.6), Value(0.0), Value(function(w10847, "each", 1, {K_66817}, 2))})); });
}
if (less(({ const Value t146718 = T4_66819; ({ const Value t146719[] = {Value(5.0)}; invoke(t146718, NM(126), SITE(99033), t146719, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_66826 = 0.0;
for (; (j_66826 < 3.0); (j_66826 = (j_66826 + 1.0))) {
(void)({ const Value t146721 = K_66817; ({ const Value t146722[] = {TX(871), Value(({ double t146723 = (num(get(q2_66818, NM(77), SITE(99034))) - 8.0); (t146723 + (j_66826 * 1.4)); })), Value((num(get(q2_66818, NM(108), SITE(99035))) - 2.0)), made(SHAPE(1715), {Value(1.0), Value(0.7)})}; invoke(t146721, NM(946), SITE(99036), t146722, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 70286
Value w10845(const Call& c) { (void)c;     Value __66822 = c[0]; Value j_66823 = c[1]; 
return ((equal(j_66823, Value(1.0)) || equal(j_66823, Value(4.0))) ? TX(1151) : TX(1041));
}
// bigfive 70715
Value w10922(const Call& c) { (void)c;     Value K_67172 = c[0]; Value q2_67173 = c[1]; Value T4_67174 = c[2]; 
Value l_67175 = ({ Value t147739 = listed({listed({TX(1041), Value(1.0)}), listed({TX(1344), Value(1.0)}), listed({TX(1345), Value(3.0)}), listed({TX(875), Value(2.0)}), listed({TX(7948), Value(2.0)})}); element(t147739, double(i32((num(({ const Value t147737 = T4_67174; ({ const Value t147738[] = {Value(1.0)}; invoke(t147737, NM(126), SITE(99673), t147738, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t147741 = ({ Obj* t147740 = object(2); copyInto(t147740, q2_67173); t147740->put(NM(108), Value(Jmax(num(get(q2_67173, NM(108), SITE(99674))), 41.0))); Value{t147740}; }); Value t147742 = element(l_67175, 0.0); Value t147743 = element(l_67175, 1.0); f2607(K_67172, t147741, T4_67174, t147742, t147743, 9.0, made(SHAPE(1745), {Value(0.0), Value(1.0)})); });
return undefined;
}
// top2 71371
double f10999(double a2_67619, double h4_67611, Value i_67602) { Globals& G = *now_; 
return ((h4_67611 * (1.0 - (0.28 * Jpow(std::fabs(a2_67619), 1.6)))) + (6.0 * num(({ const Value t149129[] = {get(i_67602, NM(106), SITE(100667)), Value(3.0), Value((a2_67619 * 5.0))}; call(G.noise_225, undefined, t149129, uint32_t(3)); }))));
}
// tinhouses 74092
Value w11215(const Call& c) { Globals& G = *now_; (void)c;     Value K_68658 = c[0]; Value i_68659 = c[1]; Value T4_68660 = c[2]; 
const Value t151911 = T4_68660; needObject(t151911); Value r_68661 = get(t151911, NM(126), SITE(102325)); Value sea_68662 = get(({ Value t151914 = get(K_68658, NM(372), SITE(102326)); element(t151914, get(({ const Value t151912 = get(K_68658, NM(119), SITE(102327)); ({ const Value t151913[] = {get(i_68659, NM(77), SITE(102328)), Value(12.0)}; invoke(t151912, NM(53), SITE(102329), t151913, uint32_t(2)); }); }), NM(376), SITE(102330))); }), NM(459), SITE(102331)); Value lev_68663 = (less(({ Value t151916; t151916 = ({ const Value t151920 = get(({ Value t151919 = get(K_68658, NM(372), SITE(102332)); element(t151919, get(({ const Value t151917 = get(K_68658, NM(119), SITE(102333)); ({ const Value t151918[] = {get(i_68659, NM(77), SITE(102334)), Value(12.0)}; invoke(t151917, NM(53), SITE(102335), t151918, uint32_t(2)); }); }), NM(376), SITE(102336))); }), NM(421), SITE(102337)); if (t151920.none()) goto L151915; get(t151920, NM(422), SITE(102338)); }); L151915: t151916; }), Value(1.0), 1) ? Value(3.0) : null); Value B12_68664 = (truthy(({ const Value t151922 = lev_68663; !truthy(t151922) ? t151922 : Value(less(get(i_68659, NM(108), SITE(102342)), Value(150.0), 1)); })) ? Value((num(({ const Value t151921[] = {get(K_68658, NM(119), SITE(102339)), get(i_68659, NM(77), SITE(102340))}; call(G.far2_475, undefined, t151921, uint32_t(2)); })) - 5.0)) : get(i_68659, NM(108), SITE(102341))); Value y_68665 = (!equal(B12_68664, get(i_68659, NM(108), SITE(102345))) ? ({ const Value t151923 = K_68658; ({ const Value t151924[] = {lev_68663, B12_68664}; invoke(t151923, NM(297), SITE(102343), t151924, uint32_t(2)); }); }) : get(T4_68660, NM(8), SITE(102344))); Value P14_68666 = ({ const Value t151925[] = {K_68658, (!equal(B12_68664, get(i_68659, NM(108), SITE(102349))) ? ({ const Value t151926 = K_68658; ({ const Value t151927[] = {get(i_68659, NM(77), SITE(102346)), B12_68664}; invoke(t151926, NM(296), SITE(102347), t151927, uint32_t(2)); }); }) : get(T4_68660, NM(83), SITE(102348))), y_68665, Value(({ Value t151928 = get(K_68658, NM(181), SITE(102350)); (num(t151928) / num(add(B12_68664, get(K_68658, NM(285), SITE(102351))))); })), get(T4_68660, NM(48), SITE(102352))}; call(G.pen5_2238, undefined, t151925, uint32_t(5)); }); double n3_68667 = (5.0 + double(i32((num(({ const Value t151929[] = {Value(1.0)}; call(r_68661, undefined, t151929, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t151930 = K_68658; needObject(t151930); Value c2_68668 = get(t151930, NM(128), SITE(102353));
(void)({ const double t151931 = 0.9; set(c2_68668, NM(162), Value(t151931), SITE(102354)); t151931; });
double a2_68669 = ((-n3_68667) * 4.6);
(void)({ const Value t151932[] = {K_68658, P14_68666, Value((a2_68669 - 3.0)), Value(12.0), Value(4.0), ({ const Value t151933 = T4_68660; ({ const Value t151934[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t151933, NM(240), SITE(102355), t151934, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t151932, uint32_t(6)); });
(void)({ const Value t151935[] = {K_68658, P14_68666, Value((a2_68669 + (n3_68667 * 5.0))), Value(14.0), Value(6.0), ({ const Value t151936 = T4_68660; ({ const Value t151937[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t151936, NM(240), SITE(102356), t151937, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t151935, uint32_t(6)); });
{ Box* j_68670 = box(Value(0.0));
for (bool t151938 = false;; t151938 = true) { if (t151938) { j_68670 = box(j_68670->v); (j_68670->v = Value((num(j_68670->v) + 1.0)));
 } if (!less(j_68670->v, Value(n3_68667), 0)) break;
{
double w_68671 = (5.4 + (2.6 * num(({ const Value t151939[] = {add(Value(10.0), j_68670->v)}; call(r_68661, undefined, t151939, uint32_t(1)); })))); double up6_68672 = (2.5 + (0.5 * num(({ const Value t151940[] = {add(Value(16.0), j_68670->v)}; call(r_68661, undefined, t151940, uint32_t(1)); }))));
if (less(({ const Value t151941[] = {add(Value(80.0), j_68670->v)}; call(r_68661, undefined, t151941, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t151942[] = {K_68658, P14_68666, Value((a2_68669 + (w_68671 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t151943[] = {add(Value(84.0), j_68670->v)}; call(r_68661, undefined, t151943, uint32_t(1)); }))))), add(Value(2.0), j_68670->v), ({ const Value t151944 = T4_68660; ({ const Value t151945[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t151944, NM(240), SITE(102357), t151945, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t151942, uint32_t(6)); });
}
(void)({ double t151948 = a2_68669; Value t151949 = ({ const Value t151946 = Value(function(w11216, "", 1, {Value(reinterpret_cast<uint64_t>(j_68670), 0)}, 2)); ({ const Value t151947[] = {r_68661}; call(t151946, undefined, t151947, uint32_t(1)); }); }); Value t151950 = get(T4_68660, NM(240), SITE(102358)); f2765(K_68658, P14_68666, t151948, w_68671, up6_68672, t151949, 30.0, t151950, made(SHAPE(552), {Value(0.6)})); });
if (truthy(({ const Value t151952 = lev_68663; !truthy(t151952) ? t151952 : Value(less(({ const Value t151951[] = {add(Value(60.0), j_68670->v)}; call(r_68661, undefined, t151951, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t151953[] = {K_68658, P14_68666, Value((a2_68669 + (w_68671 * 0.5))), Value(4.4), ({ const Value t151954 = T4_68660; ({ const Value t151955[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t151954, NM(240), SITE(102359), t151955, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t151953, uint32_t(5)); });
}
(void)(a2_68669 = ({ double t151957 = a2_68669; (t151957 + ((w_68671 + 1.0) + (1.6 * num(({ const Value t151956[] = {add(Value(70.0), j_68670->v)}; call(r_68661, undefined, t151956, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_68663)) {
(void)({ const Value t151958[] = {K_68658, ({ const Value t151959 = P14_68666; ({ const Value t151960[] = {Value((((-n3_68667) * 4.6) + (n3_68667 * 4.0)))}; invoke(t151959, NM(83), SITE(102360), t151960, uint32_t(1)); }); }), add(y_68665, Value(1.0)), Value(((n3_68667 * 8.4) * num(get(P14_68666, NM(235), SITE(102361))))), Value((2.0 * num(get(P14_68666, NM(235), SITE(102362))))), Value(0.22)}; call(G.mirrorOf_2286, undefined, t151958, uint32_t(6)); });
}
if (less(get(get(K_68658, NM(171), SITE(102363)), NM(203), SITE(102364)), Value(0.01), 1)) {
{
Value l_68676 = Value(array());
{ double j_68677 = 0.0;
for (; (j_68677 < n3_68667); (j_68677 = (j_68677 + 1.0))) {
(void)({ const Value t151962 = l_68676; ({ const Value t151963[] = {listed({Value(((((-n3_68667) * 4.6) + 3.0) + (j_68677 * 8.0))), Value(4.2)})}; invoke(t151962, NM(2), SITE(102365), t151963, uint32_t(1)); }); });
} }
(void)({ const Value t151964[] = {K_68658, P14_68666, l_68676, G.KEROSENE_2275, Value(0.9), Value(2.6)}; call(G.lampRow_2289, undefined, t151964, uint32_t(6)); });
(void)({ const Value t151967 = ({ const Value t151965 = K_68658; ({ const Value t151966[] = {G.KEROSENE_2275, Value((0.2 * num(get(get(K_68658, NM(171), SITE(102366)), NM(203), SITE(102367)))))}; invoke(t151965, NM(233), SITE(102368), t151966, uint32_t(2)); }); }); set(c2_68668, NM(25), t151967, SITE(102369)); t151967; });
for (Walk t151968(l_68676); t151968.next();) { const Value t151969 = listOf(t151968.now()); Value x_68678 = element(t151969, 0.0);
(void)({ const Value t151970 = c2_68668; ({ const Value t151971[] = {Value((num(({ const Value t151972 = P14_68666; ({ const Value t151973[] = {x_68678}; invoke(t151972, NM(83), SITE(102370), t151973, uint32_t(1)); }); })) - 0.6)), add(y_68665, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t151970, NM(44), SITE(102371), t151971, uint32_t(4)); }); });
}
}
}
(void)({ sea_68662; undefined; });
return undefined;
}
// function 77547
Value w11440(const Call& c) { (void)c;   const Value raw_70450 = c.fn->held_()[0]; const Value j_70456 = c.fn->held_()[1];  Value q2_70457 = c[0]; 
return Value(less(({ const Value t156989[] = {j_70456}; call(raw_70450, undefined, t156989, uint32_t(1)); }), q2_70457, 0));
}
// hotsprings 77856
Value w11460(const Call& c) { Globals& G = *now_; (void)c;     Value K_70588 = c[0]; Value i_70589 = c[1]; Value T4_70590 = c[2]; 
Value P14_70591 = ({ const Value t157401[] = {K_70588, T4_70590, Value(1.0), Value(2.0)}; call(G.P02_2347, undefined, t157401, uint32_t(4)); }); const Value t157402 = K_70588; needObject(t157402); Value c2_70592 = get(t157402, NM(128), SITE(105791)); Value L3_70593 = get(t157402, NM(171), SITE(105792)); Value time_70594 = get(t157402, NM(123), SITE(105793)); const Value t157403 = T4_70590; needObject(t157403); Value r_70595 = get(t157403, NM(126), SITE(105794));
(void)({ const Value t157404 = P14_70591; ({ const Value t157405[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t157406 = T4_70590; ({ const Value t157407[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t157406, NM(240), SITE(105795), t157407, uint32_t(1)); }); })}; invoke(t157404, NM(245), SITE(105796), t157405, uint32_t(2)); }); });
{ double e_70596 = 0.0;
for (; (e_70596 < 5.0); (e_70596 = (e_70596 + 1.0))) {
(void)({ const Value t157409 = P14_70591; ({ const Value t157410[] = {listed({listed({Value(((-26.0) + (e_70596 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_70596 * 12.0))), Value(1.0), Value(((-18.0) + (e_70596 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_70596 * 12.0))), Value(0.3), Value(((-26.0) + (e_70596 * 12.0))), Value(0.5)})}), ({ const Value t157411 = K_70588; ({ const Value t157412[] = {({ const Value t157413 = K_70588; ({ const Value t157414[] = {get(L3_70593, NM(274), SITE(105797)), ({ const Value t157415 = L3_70593; ({ const Value t157416[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t157415, NM(267), SITE(105798), t157416, uint32_t(1)); }); }), Value(0.6)}; invoke(t157413, NM(234), SITE(105799), t157414, uint32_t(3)); }); })}; invoke(t157411, NM(233), SITE(105800), t157412, uint32_t(1)); }); })}; invoke(t157409, NM(481), SITE(105801), t157410, uint32_t(2)); }); });
} }
{ double j_70597 = 0.0;
for (; (j_70597 < 3.0); (j_70597 = (j_70597 + 1.0))) {
{
double x_70598 = ({ double t157419 = ((-20.0) + (j_70597 * 19.0)); (t157419 + (5.0 * num(({ const Value t157418[] = {Value(j_70597)}; call(r_70595, undefined, t157418, uint32_t(1)); })))); }); double p_70599 = (0.55 + (0.45 * std::sin(({ double t157420 = (num(time_70594) * (0.5 + (0.1 * j_70597))); (t157420 + (j_70597 * 2.0)); })))); double h4_70600 = ((2.4 + (3.4 * num(({ const Value t157421[] = {Value((j_70597 + 5.0))}; call(r_70595, undefined, t157421, uint32_t(1)); })))) * (0.5 + p_70599));
{ double e_70601 = 0.0;
for (; (e_70601 < 7.0); (e_70601 = (e_70601 + 1.0))) {
(void)({ const Value t157423 = P14_70591; ({ const Value t157424[] = {listed({listed({listed({Value(x_70598), Value(1.0)}), listed({Value((x_70598 + ((e_70601 - 3.0) * 0.22))), Value((h4_70600 * (1.0 - (std::fabs((e_70601 - 3.0)) * 0.13))))}), listed({Value((x_70598 + ((e_70601 - 3.0) * 0.42))), Value((h4_70600 * 0.5))})})}), ({ const Value t157425 = K_70588; ({ const Value t157426[] = {G.WHITE14_2342, Value(((0.5 * num(get(L3_70593, NM(263), SITE(105802)))) + 0.16))}; invoke(t157425, NM(233), SITE(105803), t157426, uint32_t(2)); }); }), Value(1.1)}; invoke(t157423, NM(246), SITE(105804), t157424, uint32_t(3)); }); });
} }
{ double e_70602 = 0.0;
for (; (e_70602 < 8.0); (e_70602 = (e_70602 + 1.0))) {
{
Value u_70603 = ({ double t157428 = e_70602; f58(time_70594, 0.11, t157428, Value(8.0), Value((j_70597 * 0.2))); });
(void)({ Value t157438 = ({ const Value t157429 = P14_70591; ({ const Value t157430[] = {Value((x_70598 + ((11.0 * num(u_70603)) * num(u_70603))))}; invoke(t157429, NM(83), SITE(105805), t157430, uint32_t(1)); }); }); Value t157439 = ({ const Value t157431 = P14_70591; ({ const Value t157432[] = {Value(((h4_70600 * 0.7) + (13.0 * num(u_70603))))}; invoke(t157431, NM(241), SITE(105806), t157432, uint32_t(1)); }); }); double t157440 = ({ double t157433 = (1.0 + (4.6 * num(u_70603))); (t157433 * num(get(T4_70590, NM(235), SITE(105807)))); }); Value t157441 = ({ const Value t157434 = K_70588; ({ const Value t157435[] = {get(L3_70593, NM(274), SITE(105808)), G.WHITE14_2342, Value((0.3 + (0.4 * num(get(L3_70593, NM(263), SITE(105809))))))}; invoke(t157434, NM(234), SITE(105810), t157435, uint32_t(3)); }); }); double t157442 = ({ double t157437 = (0.6 * (1.0 - num(u_70603))); (t157437 * num(({ const Value t157436[] = {u_70603, Value(0.0), Value(0.08)}; call(G.ease_223, undefined, t157436, uint32_t(3)); }))); }); f66(c2_70592, t157438, t157439, t157440, t157441, Value(t157442), Value(e_70602)); });
}
} }
}
} }
if ((less(({ const Value t157443[] = {K_70588, get(i_70589, NM(106), SITE(105811))}; call(G.day10_2141, undefined, t157443, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_70590, NM(235), SITE(105812)), Value(2.0), 1))) {
{
(void)({ const Value t157444 = K_70588; ({ const Value t157445[] = {Value((num(get(i_70589, NM(77), SITE(105813))) - 29.0)), Value((num(get(i_70589, NM(108), SITE(105814))) - 1.5)), ({ Obj* t157446 = object(3); copyInto(t157446, ({ const Value t157447 = K_70588; ({ const Value t157448[] = {get(i_70589, NM(106), SITE(105815))}; invoke(t157447, NM(353), SITE(105816), t157448, uint32_t(1)); }); })); t157446->put(NM(57), TX(624)); t157446->put(NM(114), Value(1.0)); Value{t157446}; })}; invoke(t157444, NM(125), SITE(105817), t157445, uint32_t(3)); }); });
(void)({ const Value t157449 = K_70588; ({ const Value t157450[] = {Value((num(get(i_70589, NM(77), SITE(105818))) - 30.6)), Value((num(get(i_70589, NM(108), SITE(105819))) - 1.5)), ({ Obj* t157451 = object(2); copyInto(t157451, ({ const Value t157452 = K_70588; ({ const Value t157453[] = {add(get(i_70589, NM(106), SITE(105820)), Value(3.0))}; invoke(t157452, NM(353), SITE(105821), t157453, uint32_t(1)); }); })); t157451->put(NM(114), Value(1.0)); Value{t157451}; })}; invoke(t157449, NM(125), SITE(105822), t157450, uint32_t(3)); }); });
}
}
return undefined;
}
// flowers 80126
Value w11637(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71417 = c[0]; 
const Value t159656 = S37_71417; needObject(t159656); Value P14_71418 = get(t159656, NM(633), SITE(107108)); Value mat5_71419 = get(t159656, NM(240), SITE(107109)); Value r_71420 = get(t159656, NM(126), SITE(107110));
(void)({ const Value t159657 = S37_71417; ({ const Value t159658[] = {Value(function(w11638, "", 0, {S37_71417, P14_71418, mat5_71419, r_71420}, 2))}; invoke(t159657, NM(1034), SITE(107111), t159658, uint32_t(1)); }); });
(void)({ const Value t159659[] = {S37_71417, Value(0.4)}; call(G.seller2_2415, undefined, t159659, uint32_t(2)); });
(void)({ const Value t159660[] = {S37_71417, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2416, undefined, t159660, uint32_t(2)); });
if (less(({ const Value t159661[] = {Value(2.0)}; call(r_71420, undefined, t159661, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t159662[] = {S37_71417, Value((-0.6)), ({ const Value t159663 = S37_71417; ({ const Value t159664[] = {G.CLOTHS_2201, Value(3.0)}; invoke(t159663, NM(919), SITE(107112), t159664, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6258, undefined, t159662, uint32_t(4)); });
}
return undefined;
}
// blimp 82386
Value w11815(const Call& c) { Globals& G = *now_; (void)c;     Value K_72276 = c[0]; Value i_72277 = c[1]; Value T4_72278 = c[2]; 
const Value t161823 = K_72276; needObject(t161823); Value c2_72279 = get(t161823, NM(128), SITE(108320)); Value css12_72280 = get(t161823, NM(233), SITE(108321)); Value L3_72281 = get(t161823, NM(171), SITE(108322)); Value time_72282 = get(t161823, NM(123), SITE(108323)); Value z_72283 = get(i_72277, NM(108), SITE(108324)); const Value t161827 = listOf(({ const Value t161824[] = {add(time_72282, Value((num(({ const Value t161825 = T4_72278; ({ const Value t161826[] = {Value(2.0)}; invoke(t161825, NM(126), SITE(108325), t161826, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2033, undefined, t161824, uint32_t(4)); })); Value u_72284 = element(t161827, 0.0); Value off3_72285 = element(t161827, 1.0); Value h4_72286 = element(t161827, 2.0); double dir_72287 = (less(h4_72286, Value(0.0), 0) ? (-1.0) : 1.0); double m3_72288 = ({ Value t161829 = get(K_72276, NM(181), SITE(108326)); (num(t161829) / num(({ Value t161828 = add(z_72283, off3_72285); add(t161828, get(K_72276, NM(285), SITE(108327))); }))); }); Value x_72289 = ({ const Value t161830 = K_72276; ({ const Value t161831[] = {add(get(i_72277, NM(77), SITE(108328)), u_72284), add(z_72283, off3_72285)}; invoke(t161830, NM(296), SITE(108329), t161831, uint32_t(2)); }); }); double calm2_72290 = (1.0 - num(({ const Value t161832[] = {get(get(K_72276, NM(120), SITE(108330)), NM(319), SITE(108331)), Value(13.0), Value(15.0)}; call(G.ease_223, undefined, t161832, uint32_t(3)); }))); double y_72291 = ({ Value t161838 = add(get(get(K_72276, NM(82), SITE(108332)), NM(8), SITE(108333)), Value(104.0)); Jmax(num(t161838), ({ Value t161837 = ({ const Value t161833 = K_72276; ({ const Value t161834[] = {add(({ const Value t161835 = get(K_72276, NM(119), SITE(108334)); ({ const Value t161836[] = {get(i_72277, NM(77), SITE(108335))}; invoke(t161835, NM(40), SITE(108336), t161836, uint32_t(1)); }); }), Value(10.0)), z_72283}; invoke(t161833, NM(297), SITE(108337), t161834, uint32_t(2)); }); }); (num(t161837) - ((0.062 * num(z_72283)) * m3_72288)); })); }); Value P14_72292 = ({ const Value t161839[] = {K_72276, Value(0.0), Value(0.0), Value(Jmax((m3_72288 * 1.5), 1.0)), get(T4_72278, NM(48), SITE(108338)), Value(dir_72287)}; call(G.pen5_2238, undefined, t161839, uint32_t(6)); });
if (((less(x_72289, Value(({ Value t161840 = get(get(K_72276, NM(82), SITE(108339)), NM(7), SITE(108340)); (num(t161840) - (40.0 * num(get(P14_72292, NM(235), SITE(108341))))); })), 0) || less(x_72289, ({ Value t161841 = get(K_72276, NM(300), SITE(108342)); add(t161841, Value((40.0 * num(get(P14_72292, NM(235), SITE(108343)))))); }), 1)) || (calm2_72290 < 0.02))) {
return undefined;
}
(void)({ const Value t161842 = c2_72279; invoke(t161842, NM(31), SITE(108344), nullptr, uint32_t(0)); });
(void)({ const Value t161843 = c2_72279; ({ const Value t161844[] = {x_72289, Value((y_72291 + (2.0 * std::sin((num(time_72282) * 0.3)))))}; invoke(t161843, NM(180), SITE(108345), t161844, uint32_t(2)); }); });
(void)({ const Value t161845 = c2_72279; ({ const Value t161846[] = {Value(Jmax(0.3, std::fabs(num(h4_72286)))), Value(1.0)}; invoke(t161845, NM(155), SITE(108346), t161846, uint32_t(2)); }); });
(void)({ const double t161847 = calm2_72290; set(c2_72279, NM(45), Value(t161847), SITE(108347)); t161847; });
(void)({ const double t161848 = 0.9; set(c2_72279, NM(162), Value(t161848), SITE(108348)); t161848; });
for (Walk t161849(listed({Value((-1.0)), Value(1.0)})); t161849.next();) { Value d_72294 = t161849.now();
(void)({ const Value t161850 = P14_72292; ({ const Value t161851[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_72294)))}), listed({Value((-27.0)), Value((10.6 * num(d_72294)))}), listed({Value((-33.0)), Value((10.6 * num(d_72294)))}), listed({Value((-30.5)), Value((2.0 * num(d_72294)))}), listed({Value((-22.0)), Value((2.0 * num(d_72294)))})}), ({ const Value t161852 = T4_72278; ({ const Value t161853[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t161852, NM(240), SITE(108349), t161853, uint32_t(1)); }); })}; invoke(t161850, NM(245), SITE(108350), t161851, uint32_t(2)); }); });
}
(void)({ const Value t161854 = c2_72279; invoke(t161854, NM(159), SITE(108351), nullptr, uint32_t(0)); });
(void)({ const Value t161855 = c2_72279; ({ const Value t161856[] = {({ const Value t161857 = P14_72292; ({ const Value t161858[] = {Value(0.0)}; invoke(t161857, NM(83), SITE(108352), t161858, uint32_t(1)); }); }), ({ const Value t161859 = P14_72292; ({ const Value t161860[] = {Value(0.0)}; invoke(t161859, NM(241), SITE(108353), t161860, uint32_t(1)); }); }), Value((30.0 * num(get(P14_72292, NM(235), SITE(108354))))), Value((8.4 * num(get(P14_72292, NM(235), SITE(108355))))), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t161855, NM(160), SITE(108356), t161856, uint32_t(7)); }); });
Value g_72293 = ({ const Value t161861 = c2_72279; ({ const Value t161862[] = {Value(0.0), ({ const Value t161863 = P14_72292; ({ const Value t161864[] = {Value(8.0)}; invoke(t161863, NM(241), SITE(108357), t161864, uint32_t(1)); }); }), Value(0.0), ({ const Value t161865 = P14_72292; ({ const Value t161866[] = {Value((-8.0))}; invoke(t161865, NM(241), SITE(108358), t161866, uint32_t(1)); }); })}; invoke(t161861, NM(265), SITE(108359), t161862, uint32_t(4)); }); });
(void)({ const Value t161867 = g_72293; ({ const Value t161868[] = {Value(0.0), ({ const Value t161869 = T4_72278; ({ const Value t161870[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t161869, NM(240), SITE(108360), t161870, uint32_t(1)); }); })}; invoke(t161867, NM(43), SITE(108361), t161868, uint32_t(2)); }); });
(void)({ const Value t161871 = g_72293; ({ const Value t161872[] = {Value(1.0), ({ const Value t161873[] = {({ const Value t161874 = K_72276; ({ const Value t161875[] = {({ const Value t161876 = L3_72281; ({ const Value t161877[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t161876, NM(267), SITE(108362), t161877, uint32_t(1)); }); }), get(L3_72281, NM(78), SITE(108363)), Value(0.25)}; invoke(t161874, NM(234), SITE(108364), t161875, uint32_t(3)); }); })}; call(css12_72280, undefined, t161873, uint32_t(1)); })}; invoke(t161871, NM(43), SITE(108365), t161872, uint32_t(2)); }); });
(void)({ const Value t161878 = g_72293; set(c2_72279, NM(25), t161878, SITE(108366)); t161878; });
(void)({ const Value t161879 = c2_72279; invoke(t161879, NM(161), SITE(108367), nullptr, uint32_t(0)); });
(void)({ const Value t161880 = get(P14_72292, NM(239), SITE(108368)); set(c2_72279, NM(158), t161880, SITE(108369)); t161880; });
(void)({ const Value t161881 = c2_72279; invoke(t161881, NM(163), SITE(108370), nullptr, uint32_t(0)); });
(void)({ const Value t161882 = P14_72292; ({ const Value t161883[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t161884 = T4_72278; ({ const Value t161885[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t161884, NM(240), SITE(108371), t161885, uint32_t(1)); }); })}; invoke(t161882, NM(82), SITE(108372), t161883, uint32_t(5)); }); });
(void)({ const Value t161886 = P14_72292; ({ const Value t161887[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t161888[] = {get(K_72276, NM(48), SITE(108373)), Value(0.25)}; call(css12_72280, undefined, t161888, uint32_t(2)); }), Value(0.7)}; invoke(t161886, NM(246), SITE(108374), t161887, uint32_t(3)); }); });
if (less(get(L3_72281, NM(203), SITE(108375)), Value(0.1), 1)) {
(void)({ const Value t161889[] = {K_72276, P14_72292, ({ Value t161891 = listed({TX(8246), TX(8247), TX(8248)}); element(t161891, Jmod(std::floor(num(({ double t161890 = (num(time_72282) / 6.0); add(Value(t161890), get(i_72277, NM(106), SITE(108376))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_2233, NM(896), SITE(108377))}; call(G.neonText2_2241, undefined, t161889, uint32_t(7)); });
}
(void)({ const Value t161892[] = {K_72276, P14_72292, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2289, undefined, t161892, uint32_t(4)); });
(void)({ const Value t161893 = c2_72279; invoke(t161893, NM(38), SITE(108378), nullptr, uint32_t(0)); });
return undefined;
}
// volley 82799
Value w11843(const Call& c) { Globals& G = *now_; (void)c;     Value K_72532 = c[0]; Value q2_72533 = c[1]; Value T4_72534 = c[2]; 
Value P14_72535 = ({ const Value t162747[] = {K_72532, T4_72534}; call(G.small6_2477, undefined, t162747, uint32_t(2)); }); Value t_72536 = get(K_72532, NM(123), SITE(108864)); double u_72537 = Jmod((num(t_72536) * 0.55), 1.0); double side7_72538 = double(i32(std::floor((num(t_72536) * 0.55))) & i32(1.0)); Value x_72539 = ({ const Value t162748[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_72538) ? (1.0 - u_72537) : u_72537))}; call(G.mix3_221, undefined, t162748, uint32_t(3)); }); double y_72540 = (2.0 + (((5.4 * u_72537) * (1.0 - u_72537)) * 1.6));
(void)({ const Value t162749 = P14_72535; ({ const Value t162750[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t162751 = T4_72534; ({ const Value t162752[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t162751, NM(161), SITE(108865), t162752, uint32_t(1)); }); }), Value(1.4)}; invoke(t162749, NM(246), SITE(108866), t162750, uint32_t(3)); }); });
(void)({ const Value t162753 = P14_72535; ({ const Value t162754[] = {({ Arr* t162755 = array(2); spread(t162755, ({ const Value t162756 = global(NM(154), SITE(108867)); ({ const Value t162757[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11844, "", 2, {}, 2))}; invoke(t162756, NM(100), SITE(108868), t162757, uint32_t(2)); }); })); spread(t162755, ({ const Value t162758 = global(NM(154), SITE(108869)); ({ const Value t162759[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w11845, "", 2, {}, 2))}; invoke(t162758, NM(100), SITE(108870), t162759, uint32_t(2)); }); })); Value{t162755}; }), ({ const Value t162760 = T4_72534; ({ const Value t162761[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t162760, NM(161), SITE(108871), t162761, uint32_t(1)); }); }), Value(0.7)}; invoke(t162753, NM(246), SITE(108872), t162754, uint32_t(3)); }); });
(void)({ const Value t162762 = P14_72535; ({ const Value t162763[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t162764 = T4_72534; ({ const Value t162765[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t162764, NM(161), SITE(108873), t162765, uint32_t(1)); }); }), Value(1.6)}; invoke(t162762, NM(246), SITE(108874), t162763, uint32_t(3)); }); });
for (Walk t162766(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t162766.next();) { const Value t162767 = listOf(t162766.now()); Value a2_72545 = element(t162767, 0.0); Value d_72546 = element(t162767, 1.0);
{
bool hot3_72547 = (std::fabs((num(a2_72545) - num(x_72539))) < 1.6);
(void)({ const Value t162768[] = {K_72532, ({ Value t162769 = add(get(q2_72533, NM(77), SITE(108875)), a2_72545); add(t162769, Value((0.3 * std::sin(num(add(Value((num(t_72536) * 1.3)), a2_72545)))))); }), get(q2_72533, NM(108), SITE(108876)), Value(({ double t162770 = (double(i32((num(a2_72545) * 10.0)) | i32(0.0)) + 80.0); (t162770 + double(i32(num(get(q2_72533, NM(110), SITE(108877)))) & i32(7.0))); })), made(SHAPE(1810), {d_72546, TX(61), (hot3_72547 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_72537)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2483, undefined, t162768, uint32_t(5)); });
}
}
(void)({ const Value t162771 = P14_72535; ({ const Value t162772[] = {x_72539, Value(y_72540), Value(0.15), ({ const Value t162773 = T4_72534; ({ const Value t162774[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t162773, NM(161), SITE(108878), t162774, uint32_t(1)); }); })}; invoke(t162771, NM(231), SITE(108879), t162772, uint32_t(4)); }); });
return undefined;
}
// function 83718
Value w11929(const Call& c) { (void)c;   const Value K_73045 = c.fn->held_()[0]; const Value i_73047 = c.fn->held_()[1];  Value u_73052 = c[0]; 
return ({ const Value t164215 = get(K_73045, NM(78), SITE(109902)); ({ const Value t164216[] = {add(get(i_73047, NM(77), SITE(109903)), u_73052), get(i_73047, NM(108), SITE(109904))}; invoke(t164215, NM(53), SITE(109905), t164216, uint32_t(2)); }); });
}
// share4 83825
Value w11949(const Call& c) { (void)c;     Value K_73172 = c[0]; Value X_73173 = c[1]; Value k_73174 = c[2]; 
return ({ const Value t164401 = get(K_73172, NM(119), SITE(109971)); ({ const Value t164402[] = {X_73173, Value(function(w11950, "", 1, {k_73174}, 2))}; invoke(t164401, NM(302), SITE(109972), t164402, uint32_t(2)); }); });
}
// function 84919
Value w12001(const Call& c) { (void)c;   const Value K_73554 = c.fn->held_()[0]; const Value i_73555 = c.fn->held_()[1];  Value X_73567 = c[0]; 
return ({ const Value t165709 = get(K_73554, NM(78), SITE(110666)); ({ const Value t165710[] = {X_73567, Value((num(get(i_73555, NM(108), SITE(110667))) - 2.0))}; invoke(t165709, NM(53), SITE(110668), t165710, uint32_t(2)); }); });
}
// function 86740
Value w12178(const Call& c) { (void)c;     Value e_74458 = c[0]; 
return Value((less(get(e_74458, NM(333), SITE(112066)), Value(110.0), 1) && less(get(e_74458, NM(333), SITE(112067)), Value(300.0), 0)));
}
// r 87829
Value f12277(double i_74823, Value sd_74818) { Globals& G = *now_; 
return ({ const Value t168842[] = {sd_74818, Value(5.0), Value(i_74823)}; call(G.hash_224, undefined, t168842, uint32_t(3)); });
}
// sketch 88732
Value w12385(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75377 = c[0]; 
(void)({ const Value t170132 = E2_75377; ({ const Value t170133[] = {TX(8487), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t170132, NM(448), SITE(113138), t170133, uint32_t(5)); }); });
if (less(get(E2_75377, NM(923), SITE(113139)), Value(0.3), 1)) {
{
(void)({ const Value t170134 = get(E2_75377, NM(633), SITE(113140)); ({ const Value t170135[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t170136 = E2_75377; ({ const Value t170137[] = {G.POST_2720}; invoke(t170136, NM(173), SITE(113141), t170137, uint32_t(1)); }); }), Value(true)}; invoke(t170134, NM(82), SITE(113142), t170135, uint32_t(6)); }); });
(void)({ const Value t170138 = E2_75377; ({ const Value t170139[] = {Value(1.0), Value((-1.05)), made(SHAPE(1840), {TX(920), Value(1.0), Value(0.0)})}; invoke(t170138, NM(909), SITE(113143), t170139, uint32_t(3)); }); });
}
}
return undefined;
}
// P14 89609
Value f12437(Value q2_75531, Value B12_75527) { 
return (truthy(get(B12_75527, NM(115), SITE(113323))) ? listed({Value(((num(element(q2_75531, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_75531, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_75531, 2.0)) * 0.34) + 14.0))}) : q2_75531);
}
Value w12437(const Call& c) { (void)c; const Value B12_75527 = c.fn->held_()[0]; return Value(f12437(c[0], B12_75527)); }
// lit4 91019
Value w12475(const Call& c) { Globals& G = *now_; (void)c;     Value K_75609 = c[0]; Value q2_75610 = c[1]; Value t170487 = c[2]; if (t170487.undef()) t170487 = Value(0.8); Value k_75611 = t170487; Value t170488 = c[3]; if (t170488.undef()) t170488 = null; Value tint4_75612 = t170488; Value t170489 = c[4]; if (t170489.undef()) t170489 = Value(1.0); Value a2_75613 = t170489; 
return ({ const Value t170490 = K_75609; ({ const Value t170491[] = {({ const Value t170492 = K_75609; ({ const Value t170493[] = {G.BLACK17_2808, (truthy(tint4_75612) ? ({ const Value t170494 = q2_75610; ({ const Value t170495[] = {Value(function(w12476, "", 2, {tint4_75612}, 2))}; invoke(t170494, NM(16), SITE(113411), t170495, uint32_t(1)); }); }) : q2_75610), k_75611}; invoke(t170492, NM(234), SITE(113412), t170493, uint32_t(3)); }); }), a2_75613}; invoke(t170490, NM(233), SITE(113413), t170491, uint32_t(2)); }); });
}
// pumps 91119
Value w12490(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75677 = c[0]; Value w_75678 = c[1]; Value h4_75679 = c[2]; Value sd_75680 = c[3]; 
(void)({ const Value t170641[] = {B12_75677, G.HULL2_2820, G.DADO_2821}; call(G.base5_2819, undefined, t170641, uint32_t(3)); });
(void)({ const Value t170642 = B12_75677; ({ const Value t170643[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t170644 = B12_75677; ({ const Value t170645[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t170644, NM(101), SITE(113479), t170645, uint32_t(3)); }); }), Value(0.7)}; invoke(t170642, NM(82), SITE(113480), t170643, uint32_t(6)); }); });
for (Walk t170646(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t170646.next();) { Value x_75681 = t170646.now();
{
(void)({ const Value t170647 = B12_75677; ({ const Value t170648[] = {listed({listed({Value((num(x_75681) - 1.2)), Value(1.5)}), listed({Value((num(x_75681) - 1.2)), Value(2.6)}), listed({Value((num(x_75681) - 1.2)), Value(3.4), x_75681, Value(3.4)}), listed({add(x_75681, Value(1.2)), Value(3.4), add(x_75681, Value(1.2)), Value(2.6)}), listed({add(x_75681, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t170647, NM(245), SITE(113481), t170648, uint32_t(3)); }); });
(void)({ const Value t170649 = B12_75677; ({ const Value t170650[] = {x_75681, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t170649, NM(231), SITE(113482), t170650, uint32_t(5)); }); });
(void)({ const Value t170651 = B12_75677; ({ const Value t170652[] = {x_75681, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t170651, NM(231), SITE(113483), t170652, uint32_t(4)); }); });
(void)({ const Value t170653 = B12_75677; ({ const Value t170654[] = {listed({listed({x_75681, Value(3.4)}), listed({x_75681, Value(4.3)}), listed({add(x_75681, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t170653, NM(48), SITE(113484), t170654, uint32_t(3)); }); });
}
}
for (Walk t170655(listed({Value((-1.7)), Value(1.7)})); t170655.next();) { Value x_75682 = t170655.now();
(void)({ const Value t170656 = B12_75677; ({ const Value t170657[] = {listed({listed({x_75682, Value(1.5)}), listed({x_75682, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t170656, NM(48), SITE(113485), t170657, uint32_t(3)); }); });
}
(void)({ const Value t170658 = B12_75677; ({ const Value t170659[] = {TX(8514), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t170658, NM(37), SITE(113486), t170659, uint32_t(5)); }); });
(void)({ const Value t170660[] = {B12_75677, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2822, undefined, t170660, uint32_t(4)); });
(void)({ const Value t170661[] = {B12_75677, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170661, uint32_t(2)); });
(void)({ sd_75680; undefined; });
return undefined;
}
// oldcar 93521
Value w12652(const Call& c) { Globals& G = *now_; (void)c;     Value K_76653 = c[0]; Value q2_76654 = c[1]; 
const Value t173380 = K_76653; needObject(t173380); Value c2_76655 = get(t173380, NM(128), SITE(115103)); Value y_76656 = ({ const Value t173381 = K_76653; ({ const Value t173382[] = {({ const Value t173383 = get(K_76653, NM(119), SITE(115104)); ({ const Value t173384[] = {get(q2_76654, NM(77), SITE(115105))}; invoke(t173383, NM(40), SITE(115106), t173384, uint32_t(1)); }); }), get(q2_76654, NM(108), SITE(115107))}; invoke(t173381, NM(297), SITE(115108), t173382, uint32_t(2)); }); }); double m3_76657 = ({ Value t173386 = get(K_76653, NM(181), SITE(115109)); (num(t173386) / num(({ Value t173385 = get(q2_76654, NM(108), SITE(115110)); add(t173385, get(K_76653, NM(285), SITE(115111))); }))); });
(void)({ const Value t173387 = c2_76655; invoke(t173387, NM(31), SITE(115112), nullptr, uint32_t(0)); });
(void)({ const Value t173388 = c2_76655; invoke(t173388, NM(159), SITE(115113), nullptr, uint32_t(0)); });
(void)({ const Value t173389 = c2_76655; ({ const Value t173390[] = {Value((num(({ const Value t173391 = K_76653; ({ const Value t173392[] = {get(q2_76654, NM(77), SITE(115114)), get(q2_76654, NM(108), SITE(115115))}; invoke(t173391, NM(296), SITE(115116), t173392, uint32_t(2)); }); })) - (2.0 * m3_76657))), Value((num(y_76656) - (3.0 * m3_76657))), Value((4.0 * m3_76657)), Value((2.45 * m3_76657))}; invoke(t173389, NM(214), SITE(115117), t173390, uint32_t(4)); }); });
(void)({ const Value t173393 = c2_76655; invoke(t173393, NM(290), SITE(115118), nullptr, uint32_t(0)); });
(void)({ const Value t173394[] = {K_76653, Value((num(get(q2_76654, NM(77), SITE(115119))) - 0.3)), Value((num(get(q2_76654, NM(108), SITE(115120))) - 0.3)), made(SHAPE(1898), {Value(1.0), TX(866), Value((-0.08))})}; call(G.who_2907, undefined, t173394, uint32_t(4)); });
(void)({ const Value t173395 = c2_76655; invoke(t173395, NM(38), SITE(115121), nullptr, uint32_t(0)); });
(void)({ const Value t173396 = K_76653; ({ const Value t173397[] = {made(SHAPE(476), {TX(205), get(q2_76654, NM(110), SITE(115122)), get(q2_76654, NM(77), SITE(115123)), Value(1.0), Value(0.0), Value(4.4), TX(7495), Value(0.0), Value(1.0), Value(true)}), get(q2_76654, NM(108), SITE(115124)), Value(function(w12653, "", 1, {K_76653}, 2))}; invoke(t173396, NM(1475), SITE(115125), t173397, uint32_t(3)); }); });
return undefined;
}
// function 93928
Value w12679(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_76740 = c.fn->held_()[0]; const Value K_76737 = c.fn->held_()[1]; const Value P14_76743 = c.fn->held_()[2];  Value t_76744 = c[0]; Value a2_76745 = c[1]; Value b_76746 = c[2]; Value h4_76747 = c[3]; Value col_76748 = c[4]; Value t173514 = c[5]; if (t173514.undef()) t173514 = TX(11); Value al_76749 = t173514; Value t173515 = c[6]; if (t173515.undef()) t173515 = Value(700.0); Value w_76750 = t173515; 
if (((num(h4_76747) * num(m3_76740)) < 3.2)) {
return undefined;
}
const Value t173516 = K_76737; needObject(t173516); Value c2_76751 = get(t173516, NM(128), SITE(115156));
(void)({ const Value t173518 = ({ const Value t173517[] = {Value((num(h4_76747) * num(m3_76740))), w_76750}; call(G.JF_2952, undefined, t173517, uint32_t(2)); }); set(c2_76751, NM(24), t173518, SITE(115157)); t173518; });
(void)({ const Value t173519 = al_76749; set(c2_76751, NM(28), t173519, SITE(115158)); t173519; });
(void)({ const Value t173520 = col_76748; set(c2_76751, NM(25), t173520, SITE(115159)); t173520; });
(void)({ const Value t173521 = c2_76751; ({ const Value t173522[] = {t_76744, ({ const Value t173523 = P14_76743; ({ const Value t173524[] = {a2_76745}; invoke(t173523, NM(83), SITE(115160), t173524, uint32_t(1)); }); }), ({ const Value t173525 = P14_76743; ({ const Value t173526[] = {b_76746}; invoke(t173525, NM(241), SITE(115161), t173526, uint32_t(1)); }); })}; invoke(t173521, NM(29), SITE(115162), t173522, uint32_t(3)); }); });
(void)({ const Value t173527 = TX(12); set(c2_76751, NM(28), t173527, SITE(115163)); t173527; });
return undefined;
}
// panes4 94057
Value w12714(const Call& c) { Globals& G = *now_; (void)c;     Value K_76852 = c[0]; Value P14_76853 = c[1]; Value a2_76854 = c[2]; Value b_76855 = c[3]; Value w_76856 = c[4]; Value h4_76857 = c[5]; Value cols_76858 = c[6]; Value rows3_76859 = c[7]; Value seed2_76860 = c[8]; Value t173700 = c[9]; if (t173700.undef()) t173700 = Value(object()); Value o_76861 = t173700; 
const Value t173701 = K_76852; needObject(t173701); Value c2_76862 = get(t173701, NM(128), SITE(115252)); Value L3_76863 = get(t173701, NM(171), SITE(115253)); Value q2_76864 = Value(object()); double ww_76865 = (num(w_76856) / num(cols_76858)); double hh_76866 = (num(h4_76857) / num(rows3_76859)); double W8_76867 = ({ double t173703 = (ww_76865 * num(({ const Value t173702 = get(o_76861, NM(4), SITE(115254)); truthy(t173702) ? t173702 : Value(0.66); }))); (t173703 * num(get(P14_76853, NM(235), SITE(115255)))); }); double H6_76868 = ({ double t173705 = (hh_76866 * num(({ const Value t173704 = get(o_76861, NM(182), SITE(115256)); truthy(t173704) ? t173704 : Value(0.52); }))); (t173705 * num(get(P14_76853, NM(235), SITE(115257)))); });
if (((W8_76867 < 0.6) || (H6_76868 < 0.5))) {
return undefined;
}
{ double e_76871 = 0.0;
for (; less(Value(e_76871), rows3_76859, 0); (e_76871 = (e_76871 + 1.0))) {
{ double k_76872 = 0.0;
for (; less(Value(k_76872), cols_76858, 0); (k_76872 = (k_76872 + 1.0))) {
{
Value v_76873 = ({ const Value t173708[] = {seed2_76860, Value(((e_76871 * 31.0) + 7.0)), Value(k_76872)}; call(G.hash_224, undefined, t173708, uint32_t(3)); }); double g_76874 = std::floor((num(v_76873) * 6.0));
(void)({ const Value t173712 = ({ const Value t173710 = q2_76864; const Value t173711 = Value(g_76874); Value t173709 = element(t173710, t173711); if (!truthy(t173709)) { t173709 = Value(array()); put(t173710, t173711, t173709); } t173709; }); ({ const Value t173713[] = {Value((num(({ const Value t173714 = P14_76853; ({ const Value t173715[] = {add(a2_76854, Value((ww_76865 * (k_76872 + 0.5))))}; invoke(t173714, NM(83), SITE(115258), t173715, uint32_t(1)); }); })) - (W8_76867 / 2.0))), ({ const Value t173716 = P14_76853; ({ const Value t173717[] = {add(b_76855, Value((hh_76866 * ({ double t173719 = (e_76871 + 0.5); (t173719 + (num(({ const Value t173718 = get(o_76861, NM(182), SITE(115259)); truthy(t173718) ? t173718 : Value(0.52); })) / 2.0)); }))))}; invoke(t173716, NM(241), SITE(115260), t173717, uint32_t(1)); }); })}; invoke(t173712, NM(2), SITE(115261), t173713, uint32_t(2)); }); });
}
} }
} }
Value dark5_76869 = ({ const Value t173720 = get(o_76861, NM(203), SITE(115262)); truthy(t173720) ? t173720 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_76870 = ({ const Value t173721 = get(o_76861, NM(1644), SITE(115263)); !t173721.none() ? t173721 : Value(0.5); });
for (Keys t173722(q2_76864); t173722.next();) { Value g_76875 = t173722.now();
{
Value on13_76876 = ({ const Value t173723[] = {K_76852, Value(((num(g_76875) + 0.5) / 6.0)), Value((0.1 + (num(late3_76870) * (0.2 + (0.13 * num(g_76875))))))}; call(G.windows2_2963, undefined, t173723, uint32_t(3)); });
(void)({ const Value t173724 = c2_76862; invoke(t173724, NM(159), SITE(115264), nullptr, uint32_t(0)); });
{ double i_76877 = 0.0;
for (; ({ double t173726 = i_76877; less(Value(t173726), lengthOf(element(q2_76864, g_76875), SITE(115265)), 0); }); (void)(i_76877 = (i_76877 + 2.0))) {
(void)({ const Value t173727 = c2_76862; ({ const Value t173728[] = {({ Value t173729 = element(q2_76864, g_76875); element(t173729, i_76877); }), ({ Value t173730 = element(q2_76864, g_76875); element(t173730, (i_76877 + 1.0)); }), Value(W8_76867), Value(H6_76868)}; invoke(t173727, NM(214), SITE(115266), t173728, uint32_t(4)); }); });
} }
(void)({ const Value t173741 = ({ const Value t173731 = K_76852; ({ const Value t173732[] = {({ const Value t173733 = K_76852; ({ const Value t173734[] = {({ const Value t173735 = K_76852; ({ const Value t173736[] = {({ const Value t173737 = L3_76863; ({ const Value t173738[] = {dark5_76869}; invoke(t173737, NM(267), SITE(115267), t173738, uint32_t(1)); }); }), get(L3_76863, NM(274), SITE(115268)), ({ Value t173740 = ({ const Value t173739 = get(o_76861, NM(321), SITE(115269)); !t173739.none() ? t173739 : Value(0.2); }); add(t173740, Value((0.06 * num(g_76875)))); })}; invoke(t173735, NM(234), SITE(115270), t173736, uint32_t(3)); }); }), ((Jmod(num(g_76875), 3.0) == 1.0) ? G.COOL5_2944 : (looseEqual(g_76875, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM22_2943)), Value((0.92 * num(on13_76876)))}; invoke(t173733, NM(234), SITE(115271), t173734, uint32_t(3)); }); })}; invoke(t173731, NM(233), SITE(115272), t173732, uint32_t(1)); }); }); set(c2_76862, NM(25), t173741, SITE(115273)); t173741; });
(void)({ const Value t173742[] = {Value(function(w12715, "", 0, {c2_76862}, 2))}; call(G.plain_438, undefined, t173742, uint32_t(1)); });
}
}
return undefined;
}
// function 95475
Value w12797(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77354 = c.fn->held_()[0]; const Value P14_77355 = c.fn->held_()[1]; const Value G16_77358 = c.fn->held_()[2]; const double w_77364 = num(c.fn->held_()[3]); const double n3_77361 = num(c.fn->held_()[4]); const Value X_77359 = c.fn->held_()[5];   
return ({ const Value t174552[] = {K_77354, P14_77355, Value((num(G16_77358) * w_77364)), Value((num(G16_77358) * (1.0 - w_77364))), Value((n3_77361 + 2.0)), X_77359, f12795(2.0, n3_77361)}; call(G.pencil_3040, undefined, t174552, uint32_t(7)); });
}
// suburb 95507
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value K_77388 = c[0]; Value P14_77389 = c[1]; Value r_77390 = c[2]; Value i_77391 = c[3]; Value G16_77392 = c[4]; Value X_77393 = c[5]; 
Value u_77394 = ({ const Value t174581[] = {Value(1.0)}; call(r_77390, undefined, t174581, uint32_t(1)); }); double n3_77395 = ((std::fabs(num(i_77391)) * 4.0) + 7.0);
if (less(u_77394, Value(0.14), 0)) {
(void)({ const Value t174582[] = {K_77388, P14_77389, Value(0.5), Value((num(G16_77392) - 2.0)), Value(n3_77395), X_77393, Value((3.0 + double(i32((num(({ const Value t174583[] = {Value(2.0)}; call(r_77390, undefined, t174583, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3041, undefined, t174582, uint32_t(7)); });
} else {
if (less(u_77394, Value(0.24), 0)) {
{
(void)f3490(K_77388, P14_77389, 0.4, (num(G16_77392) - 0.8), n3_77395, X_77393);
}
} else {
if (less(u_77394, Value(0.3), 0)) {
{
(void)({ const Value t174584[] = {K_77388, P14_77389, Value(0.0), Value((num(G16_77392) * 0.6)), Value(n3_77395), X_77393}; call(G.oldshop_3043, undefined, t174584, uint32_t(6)); });
(void)f3452(K_77388, P14_77389, Value((num(G16_77392) * 0.68)), Value(n3_77395), MISSING);
}
} else {
{
(void)({ const Value t174585[] = {K_77388, P14_77389, Value(0.4), Value((num(G16_77392) - 0.8)), Value(n3_77395), X_77393}; call(G.villa_3048, undefined, t174585, uint32_t(6)); });
}
}
}
}
return undefined;
}
// function 97468
Value w12886(const Call& c) { (void)c;   const Value d_77954 = c.fn->held_()[0];  Value q2_77958 = c[0]; 
return Value((less(d_77954, element(q2_77958, 0.0), 3) && less(d_77954, element(q2_77958, 1.0), 0)));
}
// snowpoles 99131
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value K_79098 = c[0]; Value q2_79099 = c[1]; Value T4_79100 = c[2]; 
Value P14_79101 = ({ const Value t179303[] = {K_79098, T4_79100}; call(G.at7_3108, undefined, t179303, uint32_t(2)); }); Value f3_79102 = ({ const Value t179304[] = {K_79098}; call(G.near6_2235, undefined, t179304, uint32_t(1)); });
for (Walk t179305(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t179305.next();) { Value a2_79103 = t179305.now();
{
(void)({ const Value t179306 = P14_79101; ({ const Value t179307[] = {listed({listed({listed({a2_79103, Value(0.0)}), listed({a2_79103, Value(4.6)})}), listed({listed({a2_79103, Value(4.5)}), listed({add(a2_79103, Value(0.7)), Value(4.5)})})}), ({ const Value t179308[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_79102, undefined, t179308, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P14_79101, NM(235), SITE(118188))))))}; invoke(t179306, NM(246), SITE(118189), t179307, uint32_t(3)); }); });
for (Walk t179309(listed({Value(0.8), Value(2.0), Value(3.2)})); t179309.next();) { Value y_79104 = t179309.now();
(void)({ const Value t179310 = P14_79101; ({ const Value t179311[] = {Value((num(a2_79103) - 0.06)), y_79104, Value(0.12), Value(0.6), ({ const Value t179312[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79102, undefined, t179312, uint32_t(1)); }), Value(false)}; invoke(t179310, NM(82), SITE(118190), t179311, uint32_t(6)); }); });
}
(void)({ const Value t179313 = P14_79101; ({ const Value t179314[] = {listed({listed({add(a2_79103, Value(0.42)), Value(4.5)}), listed({add(a2_79103, Value(1.0)), Value(4.5)}), listed({add(a2_79103, Value(0.71)), Value(3.9)})}), ({ const Value t179315[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_79102, undefined, t179315, uint32_t(1)); })}; invoke(t179313, NM(245), SITE(118191), t179314, uint32_t(2)); }); });
}
}
return undefined;
}
// kamakura 99139
Value w13060(const Call& c) { Globals& G = *now_; (void)c;     Value K_79105 = c[0]; Value q2_79106 = c[1]; Value T4_79107 = c[2]; 
Value P14_79108 = ({ const Value t179316[] = {K_79105, T4_79107}; call(G.at7_3108, undefined, t179316, uint32_t(2)); }); Value w_79109 = ({ const Value t179317 = K_79105; ({ const Value t179318[] = {({ const Value t179319 = K_79105; ({ const Value t179320[] = {({ const Value t179321 = get(K_79105, NM(171), SITE(118192)); ({ const Value t179322[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179321, NM(267), SITE(118193), t179322, uint32_t(1)); }); }), get(get(K_79105, NM(171), SITE(118194)), NM(78), SITE(118195)), Value(0.1)}; invoke(t179319, NM(234), SITE(118196), t179320, uint32_t(3)); }); })}; invoke(t179317, NM(233), SITE(118197), t179318, uint32_t(1)); }); }); double n3_79110 = Jmax(0.25, num(({ const Value t179323[] = {K_79105}; call(G.eve3_2962, undefined, t179323, uint32_t(1)); })));
(void)({ const Value t179324 = T4_79107; ({ const Value t179325[] = {get(T4_79107, NM(7), SITE(118198)), get(T4_79107, NM(8), SITE(118199)), Value(1.7)}; invoke(t179324, NM(315), SITE(118200), t179325, uint32_t(3)); }); });
(void)({ const Value t179326 = P14_79108; ({ const Value t179327[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_79109}; invoke(t179326, NM(481), SITE(118201), t179327, uint32_t(2)); }); });
(void)({ const Value t179328 = P14_79108; ({ const Value t179329[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t179330 = K_79105; ({ const Value t179331[] = {({ const Value t179332 = K_79105; ({ const Value t179333[] = {({ const Value t179334 = get(K_79105, NM(171), SITE(118202)); ({ const Value t179335[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t179334, NM(267), SITE(118203), t179335, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_79110)}; invoke(t179332, NM(234), SITE(118204), t179333, uint32_t(3)); }); })}; invoke(t179330, NM(233), SITE(118205), t179331, uint32_t(1)); }); }), Value(false)}; invoke(t179328, NM(481), SITE(118206), t179329, uint32_t(3)); }); });
(void)({ const Value t179336[] = {K_79105, ({ const Value t179337 = P14_79108; ({ const Value t179338[] = {Value(0.0)}; invoke(t179337, NM(83), SITE(118207), t179338, uint32_t(1)); }); }), ({ const Value t179339 = P14_79108; ({ const Value t179340[] = {Value(0.6)}; invoke(t179339, NM(241), SITE(118208), t179340, uint32_t(1)); }); }), Value((2.6 * num(get(P14_79108, NM(235), SITE(118209))))), G.WARM22_2943, Value(((0.6 * n3_79110) * num(({ const Value t179341[] = {K_79105}; call(G.eve3_2962, undefined, t179341, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t179336, uint32_t(6)); });
(void)({ const Value t179342[] = {K_79105, get(q2_79106, NM(77), SITE(118210)), get(q2_79106, NM(108), SITE(118211)), ({ Obj* t179343 = object(4); copyInto(t179343, ({ const Value t179344 = K_79105; ({ const Value t179345[] = {get(q2_79106, NM(110), SITE(118212))}; invoke(t179344, NM(353), SITE(118213), t179345, uint32_t(1)); }); })); t179343->put(NM(135), Value(0.62)); t179343->put(NM(113), TX(8489)); t179343->put(NM(130), TX(8698)); Value{t179343}; })}; call(G.onFloor_3107, undefined, t179342, uint32_t(4)); });
return undefined;
}
// breathe 100511
Value w13159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79486 = c[0]; 
(void)({ const Value t180040 = self; ({ const Value t180041[] = {s2_79486, Value(function(w13160, "", 1, {self}, 2))}; invoke(t180040, NM(1775), SITE(118608), t180041, uint32_t(2)); }); });
return undefined;
}
// sh3 101603
Value f13254(Value c3_79982, double k_79983) { 
return ({ const Value t180834 = c3_79982; ({ const Value t180835[] = {Value(function(w13255, "", 1, {Value(k_79983)}, 2))}; invoke(t180834, NM(16), SITE(119212), t180835, uint32_t(1)); }); });
}
// box 102795
Value w13293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80153 = c[0]; Value X12_80154 = c[1]; Value d0_80155 = c[2]; Value d1_80156 = c[3]; Value y02_80157 = c[4]; Value y12_80158 = c[5]; Value c2_80159 = c[6]; 
(void)({ const Value t180962 = self; ({ const Value t180963[] = {X02_80153, d0_80155, d1_80156, y02_80157, y12_80158, ({ const Value t180964[] = {c2_80159, Value(0.74)}; call(G.dim6_3304, undefined, t180964, uint32_t(2)); })}; invoke(t180962, NM(84), SITE(119301), t180963, uint32_t(6)); }); });
(void)({ const Value t180965 = self; ({ const Value t180966[] = {X12_80154, d0_80155, d1_80156, y02_80157, y12_80158, ({ const Value t180967[] = {c2_80159, Value(0.82)}; call(G.dim6_3304, undefined, t180967, uint32_t(2)); })}; invoke(t180965, NM(84), SITE(119302), t180966, uint32_t(6)); }); });
(void)({ const Value t180968 = self; ({ const Value t180969[] = {X02_80153, X12_80154, y02_80157, y12_80158, d0_80155, ({ const Value t180970[] = {c2_80159, Value(0.92)}; call(G.dim6_3304, undefined, t180970, uint32_t(2)); })}; invoke(t180968, NM(341), SITE(119303), t180969, uint32_t(6)); }); });
(void)({ const Value t180971 = self; ({ const Value t180972[] = {X02_80153, X12_80154, d0_80155, d1_80156, y12_80158, y12_80158, ({ const Value t180973[] = {c2_80159, Value(1.06)}; call(G.dim6_3304, undefined, t180973, uint32_t(2)); })}; invoke(t180971, NM(418), SITE(119304), t180972, uint32_t(7)); }); });
return undefined;
}
// stall 102964
Value w13311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80294 = c[0]; Value d_80295 = c[1]; Value w_80296 = c[2]; Value c2_80297 = c[3]; Value t181231 = c[4]; if (t181231.undef()) t181231 = Value(object()); Value o_80298 = t181231; 
(void)({ const Value t181232 = self; ({ const Value t181233[] = {X_80294, d_80295}; invoke(t181232, NM(53), SITE(119440), t181233, uint32_t(2)); }); });
double y_80299 = 2.45; Value D9_80300 = add(d_80295, Value(2.2));
(void)({ const Value t181234 = self; ({ const Value t181235[] = {X_80294, add(X_80294, w_80296), Value(0.0), Value(2.2), D9_80300, ({ const Value t181236[] = {({ const Value t181237 = get(o_80298, NM(533), SITE(119441)); truthy(t181237) ? t181237 : get(G.C2_3305, NM(385), SITE(119442)); }), Value(0.55)}; call(G.dim6_3304, undefined, t181236, uint32_t(2)); })}; invoke(t181234, NM(341), SITE(119443), t181235, uint32_t(6)); }); });
(void)({ const Value t181238 = self; ({ const Value t181239[] = {X_80294, add(d_80295, Value(0.7)), D9_80300, Value(0.0), Value(2.3), ({ const Value t181240[] = {get(G.C2_3305, NM(385), SITE(119444)), Value(0.6)}; call(G.dim6_3304, undefined, t181240, uint32_t(2)); })}; invoke(t181238, NM(84), SITE(119445), t181239, uint32_t(6)); }); });
(void)({ const Value t181241 = self; ({ const Value t181242[] = {add(X_80294, w_80296), add(d_80295, Value(0.7)), D9_80300, Value(0.0), Value(2.3), ({ const Value t181243[] = {get(G.C2_3305, NM(385), SITE(119446)), Value(0.66)}; call(G.dim6_3304, undefined, t181243, uint32_t(2)); })}; invoke(t181241, NM(84), SITE(119447), t181242, uint32_t(6)); }); });
(void)({ const Value t181244 = self; ({ const Value t181245[] = {add(X_80294, Value((num(w_80296) * (0.3 + (0.4 * num(({ const Value t181246 = self; invoke(t181246, NM(126), SITE(119448), nullptr, uint32_t(0)); }))))))), add(d_80295, Value(1.35)), Value(0.4)}; invoke(t181244, NM(1658), SITE(119449), t181245, uint32_t(3)); }); });
(void)({ const Value t181247 = self; ({ const Value t181248[] = {X_80294, add(X_80294, w_80296), d_80295, add(d_80295, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t181249 = get(o_80298, NM(359), SITE(119450)); truthy(t181249) ? t181249 : get(G.C2_3305, NM(621), SITE(119451)); })}; invoke(t181247, NM(82), SITE(119452), t181248, uint32_t(7)); }); });
Value l_80301 = ({ const Value t181250 = get(o_80298, NM(912), SITE(119453)); truthy(t181250) ? t181250 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_80302 = Jmax(3.0, Jround((num(w_80296) / 0.55)));
{ double i_80305 = 0.0;
for (; (i_80305 < m3_80302); (i_80305 = (i_80305 + 1.0))) {
(void)({ const Value t181252 = self; ({ const Value t181253[] = {add(X_80294, Value((((i_80305 + 0.12) * num(w_80296)) / m3_80302))), add(X_80294, Value((((i_80305 + 0.88) * num(w_80296)) / m3_80302))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t181254 = self; invoke(t181254, NM(126), SITE(119454), nullptr, uint32_t(0)); }))))), add(d_80295, Value(0.2)), ({ const Value t181255 = self; ({ const Value t181256[] = {l_80301}; invoke(t181255, NM(919), SITE(119455), t181256, uint32_t(1)); }); })}; invoke(t181252, NM(341), SITE(119456), t181253, uint32_t(6)); }); });
} }
double k_80303 = Jmax(4.0, Jround((num(w_80296) / 0.5))); Value c22_80304 = ({ const Value t181258 = get(o_80298, NM(3101), SITE(119457)); truthy(t181258) ? t181258 : ({ const Value t181257[] = {get(G.C2_3305, NM(1497), SITE(119458)), Value(1.02)}; call(G.dim6_3304, undefined, t181257, uint32_t(2)); }); });
{ double i_80306 = 0.0;
for (; (i_80306 < k_80303); (i_80306 = (i_80306 + 1.0))) {
{
double a2_80307 = ({ double t181261 = (num(X_80294) - 0.15); (t181261 + (({ Value t181260 = add(w_80296, Value(0.3)); (num(t181260) * i_80306); }) / k_80303)); }); double b_80308 = ({ double t181263 = (num(X_80294) - 0.15); (t181263 + (({ Value t181262 = add(w_80296, Value(0.3)); (num(t181262) * (i_80306 + 1.0)); }) / k_80303)); });
(void)({ const Value t181264 = self; ({ const Value t181265[] = {Value(a2_80307), Value(b_80308), Value((num(d_80295) - 0.7)), D9_80300, Value((y_80299 - 0.35)), Value((y_80299 + 0.45)), (truthy(double(i32(i_80306) & i32(1.0))) ? c2_80297 : c22_80304)}; invoke(t181264, NM(418), SITE(119459), t181265, uint32_t(7)); }); });
(void)({ const Value t181266 = self; ({ const Value t181267[] = {Value(a2_80307), Value(b_80308), Value((y_80299 - 0.55)), Value((y_80299 - 0.34)), Value((num(d_80295) - 0.7)), ({ const Value t181268[] = {(truthy(double(i32(i_80306) & i32(1.0))) ? c2_80297 : c22_80304), Value(0.85)}; call(G.dim6_3304, undefined, t181268, uint32_t(2)); })}; invoke(t181266, NM(341), SITE(119460), t181267, uint32_t(6)); }); });
}
} }
(void)({ const Value t181269 = self; ({ const Value t181270[] = {add(X_80294, Value(0.3)), Value((num(add(X_80294, w_80296)) - 0.3)), Value(1.92), Value(1.98), add(d_80295, Value(0.3)), ({ const Value t181271 = get(o_80298, NM(271), SITE(119461)); truthy(t181271) ? t181271 : get(G.C2_3305, NM(257), SITE(119462)); }), Value(2.0)}; invoke(t181269, NM(341), SITE(119463), t181270, uint32_t(7)); }); });
(void)({ const Value t181272 = get(self, NM(258), SITE(119464)); ({ const Value t181273[] = {made(SHAPE(1942), {add(X_80294, Value((num(w_80296) / 2.0))), add(d_80295, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t181272, NM(2), SITE(119465), t181273, uint32_t(1)); }); });
return undefined;
}
// conc 103489
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value K_80702 = c[0]; Value a2_80703 = c[1]; Value b_80704 = c[2]; 
{ Value X_80705 = a2_80703;
for (; ({ Value t182062 = X_80705; less(t182062, Value((num(b_80704) - 0.1)), 0); }); (void)(X_80705 = add(X_80705, Value(10.0)))) {
{
double i_80706 = Jround((num(X_80705) / 10.0)); Value p_80707 = ((less(X_80705, Value(140.0), 0) || (std::fabs(({ Value t182063 = X_80705; (num(t182063) - num(get(K_80702, NM(283), SITE(119821)))); })) < 90.0)) ? Value(double(i32(i_80706) & i32(1.0))) : Value((Jmod(i_80706, 5.0) == 0.0))); Value c2_80708 = (truthy(p_80707) ? ({ const Value t182064[] = {({ Value t182066 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t182066, double(i32((num(({ const Value t182065[] = {Value(77.0), Value(i_80706), add(get(K_80702, NM(77), SITE(119822)), Value(2.0))}; call(G.hash_224, undefined, t182065, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim6_3304, undefined, t182064, uint32_t(2)); }) : ({ const Value t182067[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim6_3304, undefined, t182067, uint32_t(2)); }));
(void)({ const Value t182068 = K_80702; ({ const Value t182069[] = {X_80705, Value(Jmin(num(b_80704), num(add(X_80705, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t182070[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim6_3304, undefined, t182070, uint32_t(2)); })}; invoke(t182068, NM(341), SITE(119823), t182069, uint32_t(6)); }); });
(void)({ const Value t182071 = K_80702; ({ const Value t182072[] = {X_80705, Value(Jmin(num(b_80704), num(add(X_80705, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_80708}; invoke(t182071, NM(341), SITE(119824), t182072, uint32_t(6)); }); });
(void)({ const Value t182073 = K_80702; ({ const Value t182074[] = {X_80705, Value(Jmin(num(b_80704), num(add(X_80705, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t182075[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim6_3304, undefined, t182075, uint32_t(2)); })}; invoke(t182073, NM(418), SITE(119825), t182074, uint32_t(7)); }); });
(void)({ const Value t182076 = K_80702; ({ const Value t182077[] = {X_80705, Value(Jmin(num(b_80704), num(add(X_80705, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t182078[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim6_3304, undefined, t182078, uint32_t(2)); })}; invoke(t182076, NM(341), SITE(119826), t182077, uint32_t(6)); }); });
}
} }
return undefined;
}
// bricks 103639
Value w13387(const Call& c) { (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value a2_80751 = c.fn->held_()[1]; const Value b_80752 = c.fn->held_()[2]; const Value g_80753 = c.fn->held_()[3]; const Value S37_80756 = c.fn->held_()[4];  Value A3_80850 = c[0]; Value B12_80851 = c[1]; 
return f13370(A3_80850, B12_80851, 1.5, Value(function(w13388, "", 3, {K_80750}, 2)), a2_80751, b_80752, g_80753, S37_80756);
}
// up 103701
Value w13397(const Call& c) { (void)c;      
return TX(8745);
}
// function 106191
Value w13616(const Call& c) { (void)c;   const Value L3_81985 = c.fn->held_()[0]; const Value pt_81987 = c.fn->held_()[1]; const Value f3_82023 = c.fn->held_()[2]; const Value c2_82024 = c.fn->held_()[3];  Value A3_82025 = c[0]; Value B12_82026 = c[1]; Value C5_82027 = c[2]; Value D9_82028 = c[3]; 
return ({ const Value t185053 = L3_81985; ({ const Value t185054[] = {({ Arr* t185055 = array(2); t185055->push(f3_82023); spread(t185055, A3_82025); const Value t185055r = call(pt_81987, undefined, t185055->a, uint32_t(t185055->n)); keep(t185055); t185055r; }), ({ Arr* t185056 = array(2); t185056->push(f3_82023); spread(t185056, B12_82026); const Value t185056r = call(pt_81987, undefined, t185056->a, uint32_t(t185056->n)); keep(t185056); t185056r; }), ({ Arr* t185057 = array(2); t185057->push(f3_82023); spread(t185057, C5_82027); const Value t185057r = call(pt_81987, undefined, t185057->a, uint32_t(t185057->n)); keep(t185057); t185057r; }), ({ Arr* t185058 = array(2); t185058->push(f3_82023); spread(t185058, D9_82028); const Value t185058r = call(pt_81987, undefined, t185058->a, uint32_t(t185058->n)); keep(t185058); t185058r; }), c2_82024, Value(18.0)}; invoke(t185053, NM(1625), SITE(121516), t185054, uint32_t(6)); }); });
}
// U2 106324
Value f13646(Value v_82227) { 
return listed({element(v_82227, 0.0), add(element(v_82227, 1.0), Value(1.4)), element(v_82227, 2.0)});
}
// function 106366
Value w13655(const Call& c) { (void)c;   Box* s2_82282 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_82284 = c[0]; 
return Value((({ Value t185371 = s2_82282->v; less(t185371, Value((num(get(e_82284, NM(95), SITE(121675))) - 2.0)), 1); }) && ({ Value t185372 = s2_82282->v; less(t185372, add(get(e_82284, NM(96), SITE(121676)), Value(2.0)), 0); })));
}
// hull3 107462
Value w13811(const Call& c) { Globals& G = *now_; (void)c;     Value q2_83007 = c[0]; 
Value p_83008 = ({ const Value t186394[] = {get(q2_83007, NM(221), SITE(122578))}; call(G.ccw_3417, undefined, t186394, uint32_t(1)); });
return (truthy(({ const Value t186395[] = {p_83008}; call(G.convex_3418, undefined, t186395, uint32_t(1)); })) ? p_83008 : listed({listed({get(q2_83007, NM(222), SITE(122579)), get(q2_83007, NM(224), SITE(122580))}), listed({get(q2_83007, NM(223), SITE(122581)), get(q2_83007, NM(224), SITE(122582))}), listed({get(q2_83007, NM(223), SITE(122583)), get(q2_83007, NM(225), SITE(122584))}), listed({get(q2_83007, NM(222), SITE(122585)), get(q2_83007, NM(225), SITE(122586))})}));
}
// arena 108341
Value w13840(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_6634;
}
// clocks 108347
Value w13846(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_6642;
}
// clamp13 108610
Value w13869(const Call& c) { (void)c;     Value x_83115 = c[0]; Value t186601 = c[1]; if (t186601.undef()) t186601 = Value(0.0); Value a2_83116 = t186601; Value t186602 = c[2]; if (t186602.undef()) t186602 = Value(1.0); Value b_83117 = t186602; 
return (less(x_83115, a2_83116, 0) ? a2_83116 : (less(x_83115, b_83117, 1) ? b_83117 : x_83115));
}
// function 110898
Value w14025(const Call& c) { (void)c;     Value v_83822 = c[0]; Value i2_83823 = c[1]; 
return add(v_83822, Value((num(i2_83823) * 7.0)));
}
// function 110959
Value w14043(const Call& c) { (void)c;     Value i_83869 = c[0]; 
return Value((equal(get(i_83869, NM(56), SITE(124230)), TX(40)) || (equal(get(i_83869, NM(56), SITE(124231)), TX(41)) && ({ Value t188345 = get(i_83869, NM(106), SITE(124232)); !equal(t188345, ({ 0.0; undefined; })); }))));
}
// sunned 111833
Value w14182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84717 = c[0]; Value out10_84718 = c[1]; Value p_84719 = c[2]; Value o_84720 = c[3]; Value H6_84721 = c[4]; Value a2_84722 = c[5]; Value b_84723 = c[6]; Value y02_84724 = c[7]; Value u0_84725 = c[8]; Value u1_84726 = c[9]; 
Value c2_84727 = get(i_84717, NM(1728), SITE(126078));
if (truthy(({ const Value t190109 = ({ const Value t190108 = ({ const Value t190106 = ({ const Value t190105 = get(self, NM(325), SITE(126079)); truthy(t190105) ? t190105 : Value(less(get(c2_84727, NM(225), SITE(126080)), Value(1.0), 0)); }); truthy(t190106) ? t190106 : Value(less(get(c2_84727, NM(225), SITE(126081)), Value(90.0), 1)); }); truthy(t190108) ? t190108 : Value((({ Value t190107 = get(c2_84727, NM(223), SITE(126082)); (num(t190107) - num(get(c2_84727, NM(222), SITE(126083)))); }) > 60.0)); }); truthy(t190109) ? t190109 : Value(equal(get(i_84717, NM(56), SITE(126084)), TX(661))); }))) {
return undefined;
}
Value w_84728 = get(self, NM(4), SITE(126085)); Value X_84729 = get(i_84717, NM(83), SITE(126086)); double sg_84730 = (less(o_84720, Value(0.0), 0) ? (-1.0) : 1.0); double q2_84731 = std::fabs(num(o_84720)); Value e_84732 = ((sg_84730 < 0.0) ? get(p_84719, NM(1664), SITE(126087)) : get(p_84719, NM(1665), SITE(126088))); double g1_84733 = (truthy(({ const bool t190116 = less(Value(q2_84731), add(e_84732, Value(4.0)), 0); t190116 ? Value(t190116) : get(w_84728, NM(92), SITE(126091)); })) ? 0.0 : (num(({ const Value t190110[] = {Value((({ Value t190115 = ({ const Value t190111 = self; ({ const Value t190112[] = {p_84719, Value(sg_84730), Value((q2_84731 + 3.0)), X_84729}; invoke(t190111, NM(1166), SITE(126089), t190112, uint32_t(4)); }); }); (num(t190115) - num(({ const Value t190113 = self; ({ const Value t190114[] = {p_84719, Value(sg_84730), Value(Jmax((q2_84731 - 3.0), 0.1)), X_84729}; invoke(t190113, NM(1166), SITE(126090), t190114, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_220, undefined, t190110, uint32_t(3)); })) * sg_84730)); Value g2_84734 = ({ const Value t190117[] = {Value((({ Value t190122 = ({ const Value t190118 = w_84728; ({ const Value t190119[] = {add(X_84729, Value(6.0))}; invoke(t190118, NM(40), SITE(126092), t190119, uint32_t(1)); }); }); (num(t190122) - num(({ const Value t190120 = w_84728; ({ const Value t190121[] = {Value((num(X_84729) - 6.0))}; invoke(t190120, NM(40), SITE(126093), t190121, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_220, undefined, t190117, uint32_t(3)); }); Value lean5_84735 = listed({Value(({ double t190123 = (num(get(p_84719, NM(128), SITE(126094))) * g1_84733); (t190123 + (num(get(p_84719, NM(115), SITE(126095))) * num(g2_84734))); })), Value(({ double t190124 = (num(get(p_84719, NM(115), SITE(126096))) * g1_84733); (t190124 - (num(get(p_84719, NM(128), SITE(126097))) * num(g2_84734))); }))}); bool slim4_84736 = (({ Value t190125 = get(c2_84727, NM(223), SITE(126098)); (num(t190125) - num(get(c2_84727, NM(222), SITE(126099)))); }) < 12.0); Value mid5_84737 = listed({({ Value t190128 = get(p_84719, NM(7), SITE(126100)); add(t190128, Value(({ Value t190127 = get(p_84719, NM(128), SITE(126101)); (num(t190127) * num(({ const Value t190126[] = {p_84719, o_84720}; call(G.bow2_3190, undefined, t190126, uint32_t(2)); }))); }))); }), ({ Value t190131 = get(p_84719, NM(108), SITE(126102)); add(t190131, Value(({ Value t190130 = get(p_84719, NM(115), SITE(126103)); (num(t190130) * num(({ const Value t190129[] = {p_84719, o_84720}; call(G.bow2_3190, undefined, t190129, uint32_t(2)); }))); }))); })}); double v0_84738 = (less(get(c2_84727, NM(224), SITE(126107)), Value(0.0), 0) ? ({ Value t190133 = get(c2_84727, NM(225), SITE(126104)); (num(t190133) / ({ Value t190132 = get(c2_84727, NM(225), SITE(126105)); (num(t190132) - num(get(c2_84727, NM(224), SITE(126106)))); })); }) : 1.0); double low9_84739 = Jmax(0.0, num(get(c2_84727, NM(224), SITE(126108)))); Value V3_84740 = Value(array());
(void)({ y02_84724; undefined; });
for (Walk t190134(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t190134.next();) { const Value t190135 = listOf(t190134.now()); Value u_84741 = element(t190135, 0.0); Value v_84742 = element(t190135, 1.0);
(void)({ const Value t190136 = V3_84740; ({ Arr* t190137 = array(6); spread(t190137, (slim4_84736 ? listed({element(mid5_84737, 0.0), Value((num(H6_84721) - num(get(out10_84718, NM(8), SITE(126109))))), element(mid5_84737, 1.0)}) : listed({element((truthy(u_84741) ? b_84723 : a2_84722), 0.0), Value((num(H6_84721) - num(get(out10_84718, NM(8), SITE(126110))))), element((truthy(u_84741) ? b_84723 : a2_84722), 1.0)}))); t190137->push((truthy(u_84741) ? u1_84726 : u0_84725)); t190137->push(Value((truthy(v_84742) ? v0_84738 : 0.0))); t190137->push((slim4_84736 ? (truthy(u_84741) ? get(c2_84727, NM(223), SITE(126111)) : get(c2_84727, NM(222), SITE(126112))) : Value(0.0))); t190137->push((truthy(v_84742) ? Value(low9_84739) : get(c2_84727, NM(225), SITE(126113)))); spread(t190137, lean5_84735); const Value t190137r = invoke(t190136, NM(2), SITE(126114), t190137->a, uint32_t(t190137->n)); keep(t190137); t190137r; }); });
}
(void)({ const Value t190141 = ({ const Value t190138 = get(self, NM(312), SITE(126115)); ({ const Value t190139[] = {TX(1354), ({ const Value t190140[] = {V3_84740}; construct(global(NM(510), SITE(126116)), t190140, uint32_t(1)); })}; invoke(t190138, NM(1732), SITE(126117), t190139, uint32_t(2)); }); }); set(i_84717, NM(1035), t190141, SITE(126118)); t190141; });
return undefined;
}
// u 111883
double f14194(Value m3_84818, Value c2_84798) { 
return ({ double t190262 = (num(m3_84818) - num(get(c2_84798, NM(222), SITE(126207)))); (t190262 / ({ Value t190261 = get(c2_84798, NM(223), SITE(126208)); (num(t190261) - num(get(c2_84798, NM(222), SITE(126209)))); })); });
}
Value w14194(const Call& c) { (void)c; const Value c2_84798 = c.fn->held_()[0]; return Value(f14194(c[0], c2_84798)); }
// lat2 111961
Value f14204(Value e_84937, Value i_84924, Value off3_84931) { 
return (less(get(i_84924, NM(84), SITE(126386)), Value(0.0), 0) ? Value(((-num(get(e_84937, NM(1664), SITE(126384)))) - num(off3_84931))) : add(get(e_84937, NM(1665), SITE(126385)), off3_84931));
}
// footAt 112044
Value w14220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85021 = c[0]; Value o_85022 = c[1]; 
Value p_85023 = ({ Obj* t190539 = object(2); t190539->put(NM(77), s2_85021); copyInto(t190539, ({ const Value t190540 = get(self, NM(122), SITE(126453)); ({ const Value t190541[] = {s2_85021, Value(object())}; invoke(t190540, NM(981), SITE(126454), t190541, uint32_t(2)); }); })); Value{t190539}; }); double z_85024 = (30.0 - num(({ const Value t190542[] = {p_85023, o_85022}; call(G.bow2_3190, undefined, t190542, uint32_t(2)); })));
double low9_85025 = 1000000000.0;
for (Walk t190543(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t190543.next();) { Value e_85026 = t190543.now();
(void)(low9_85025 = ({ double t190553 = low9_85025; Value t190554 = ({ const Value t190544 = self; ({ const Value t190545[] = {({ Obj* t190546 = object(2); copyInto(t190546, p_85023); t190546->put(NM(77), add(s2_85021, e_85026)); Value{t190546}; }), Value((-1.0)), Value((-num(o_85022))), Value(z_85024)}; invoke(t190544, NM(760), SITE(126455), t190545, uint32_t(4)); }); }); Jmin(Jmin(t190553, num(t190554)), num(({ const Value t190547 = self; ({ const Value t190548[] = {({ const Value t190549 = self; ({ const Value t190550[] = {add(s2_85021, e_85026), ({ const Value t190552 = self; Value t190551 = get(t190552, NM(3207), SITE(126456)); if (!truthy(t190551)) { t190551 = made(SHAPE(2000), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t190552, NM(3207), t190551, SITE(126457)); } t190551; })}; invoke(t190549, NM(173), SITE(126458), t190550, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_85022))), add(s2_85021, e_85026)}; invoke(t190547, NM(1166), SITE(126459), t190548, uint32_t(4)); }); }))); }));
}
return Value(low9_85025);
}
// back 114144
Value w14332(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85521 = c[0]; 
(void)({ const Value t191772 = P14_85521; ({ const Value t191773[] = {({ const Value t191774[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx_3625, undefined, t191774, uint32_t(4)); }), TX(2510)}; invoke(t191772, NM(181), SITE(127513), t191773, uint32_t(2)); }); });
(void)({ const Value t191775[] = {P14_85521, TX(8825), TX(8826)}; call(G.line5_3648, undefined, t191775, uint32_t(3)); });
(void)({ const Value t191776 = P14_85521; ({ const Value t191777[] = {({ const Value t191778[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3625, undefined, t191778, uint32_t(4)); }), TX(2510)}; invoke(t191776, NM(96), SITE(127514), t191777, uint32_t(2)); }); });
(void)({ const Value t191779[] = {P14_85521, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(8827), Value(true), Value(0.8)}; call(G.lam_6667, undefined, t191779, uint32_t(5)); });
(void)({ const Value t191780 = P14_85521; ({ const Value t191781[] = {({ const Value t191782[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx_3625, undefined, t191782, uint32_t(5)); }), TX(1423)}; invoke(t191780, NM(181), SITE(127515), t191781, uint32_t(2)); }); });
return undefined;
}
// nose 115541
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85760 = c[0]; 
Value s2_85761 = ({ const Value t193250[] = {P14_85760, made(SHAPE(663), {TX(9)})}; call(G.drv_3637, undefined, t193250, uint32_t(2)); });
(void)({ const Value t193251 = P14_85760; ({ const Value t193252[] = {({ const Value t193253[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3627, undefined, t193253, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t193251, NM(236), SITE(127929), t193252, uint32_t(4)); }); });
(void)({ const Value t193254 = P14_85760; ({ const Value t193255[] = {({ const Value t193256[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3627, undefined, t193256, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t193254, NM(183), SITE(127930), t193255, uint32_t(4)); }); });
(void)({ const Value t193257[] = {P14_85760, ({ const Value t193258[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx_3625, undefined, t193258, uint32_t(4)); }), Value(function(w14435, "", 0, {P14_85760, s2_85761}, 2))}; call(G.inside9_3632, undefined, t193257, uint32_t(3)); });
(void)({ const Value t193259 = P14_85760; ({ const Value t193260[] = {({ const Value t193261[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3627, undefined, t193261, uint32_t(5)); }), Value(2.4), TX(2510), Value(1.0)}; invoke(t193259, NM(183), SITE(127931), t193260, uint32_t(4)); }); });
(void)({ const Value t193262 = P14_85760; ({ const Value t193263[] = {({ const Value t193264[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3627, undefined, t193264, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t193262, NM(181), SITE(127932), t193263, uint32_t(3)); }); });
Value g_85762 = ({ const Value t193265[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx_3625, undefined, t193265, uint32_t(5)); });
(void)({ const Value t193266[] = {P14_85760, g_85762, Value(78.0), Value(112.0)}; call(G.hole2_3650, undefined, t193266, uint32_t(4)); });
(void)({ const Value t193267[] = {P14_85760, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3649, undefined, t193267, uint32_t(9)); });
(void)f4562(P14_85760, TX(180), Value(54.0), 96.0, 9.4, TX(2510), undefined);
(void)({ const Value t193268[] = {P14_85760, Value(77.0), Value(4.0), listed({listed({TX(1857), Value(102.0)})})}; call(G.discs_3687, undefined, t193268, uint32_t(4)); });
(void)({ const Value t193269 = P14_85760; ({ const Value t193270[] = {({ const Value t193271[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3625, undefined, t193271, uint32_t(5)); }), TX(2510)}; invoke(t193269, NM(181), SITE(127933), t193270, uint32_t(2)); }); });
(void)({ const Value t193272 = P14_85760; ({ const Value t193273[] = {({ const Value t193274[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3625, undefined, t193274, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t193272, NM(236), SITE(127934), t193273, uint32_t(4)); }); });
(void)({ const Value t193275 = P14_85760; ({ const Value t193276[] = {TX(8941), Value(3.4), TX(2510), Value(1.0)}; invoke(t193275, NM(183), SITE(127935), t193276, uint32_t(4)); }); });
(void)({ const Value t193277 = P14_85760; ({ const Value t193278[] = {({ const Value t193279[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov_3626, undefined, t193279, uint32_t(3)); }), TX(2510)}; invoke(t193277, NM(96), SITE(127936), t193278, uint32_t(2)); }); });
(void)({ const Value t193280 = P14_85760; ({ const Value t193281[] = {({ const Value t193282[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov_3626, undefined, t193282, uint32_t(3)); }), TX(1596), Value(0.8)}; invoke(t193280, NM(96), SITE(127937), t193281, uint32_t(3)); }); });
(void)({ const Value t193283[] = {P14_85760, Value(58.0), TX(1830)}; call(G.plate4_6671, undefined, t193283, uint32_t(3)); });
(void)({ const Value t193284[] = {P14_85760, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2510)}; call(G.ears2_3641, undefined, t193284, uint32_t(6)); });
return undefined;
}
// nose 115722
Value w14449(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85791 = c[0]; 
Value v_85792 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4583(P14_85791, v_85792, TX(9), made(SHAPE(665), {Value(186.0), Value(64.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t193517 = P14_85791; ({ const Value t193518[] = {TX(8949), Value(2.4), TX(1424), Value(1.0)}; invoke(t193517, NM(183), SITE(128003), t193518, uint32_t(4)); }); });
(void)({ const Value t193519[] = {P14_85791, Value(131.0), Value(108.0)}; call(G.wipe2_3642, undefined, t193519, uint32_t(3)); });
(void)({ const Value t193520 = P14_85791; ({ const Value t193521[] = {({ const Value t193522[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t193522, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193520, NM(181), SITE(128004), t193521, uint32_t(2)); }); });
(void)({ const Value t193523 = P14_85791; ({ const Value t193524[] = {({ const Value t193525[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx_3625, undefined, t193525, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t193523, NM(181), SITE(128005), t193524, uint32_t(3)); }); });
for (Walk t193526(listed({Value(80.0), Value(102.0)})); t193526.next();) { Value x_85793 = t193526.now();
{
(void)({ const Value t193527 = P14_85791; ({ const Value t193528[] = {TX(180), ({ const Value t193529[] = {x_85793, Value(86.0), Value(8.6)}; call(G.ov_3626, undefined, t193529, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t193527, NM(257), SITE(128006), t193528, uint32_t(3)); }); });
(void)({ const Value t193530 = P14_85791; ({ const Value t193531[] = {({ const Value t193532[] = {x_85793, Value(86.0), Value(9.4)}; call(G.ov_3626, undefined, t193532, uint32_t(3)); }), Value(1.6), TX(1423), Value(0.9)}; invoke(t193530, NM(1804), SITE(128007), t193531, uint32_t(4)); }); });
}
}
(void)({ const Value t193533 = P14_85791; ({ const Value t193534[] = {TX(1857), ({ const Value t193535[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx_3625, undefined, t193535, uint32_t(5)); })}; invoke(t193533, NM(257), SITE(128008), t193534, uint32_t(2)); }); });
(void)({ const Value t193536 = P14_85791; ({ const Value t193537[] = {({ const Value t193538[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx_3625, undefined, t193538, uint32_t(5)); }), TX(1424), Value(0.1)}; invoke(t193536, NM(96), SITE(128009), t193537, uint32_t(3)); }); });
(void)({ const Value t193539[] = {P14_85791, ({ const Value t193540[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx_3625, undefined, t193540, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_3650, undefined, t193539, uint32_t(4)); });
(void)({ const Value t193541[] = {P14_85791, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_3649, undefined, t193541, uint32_t(6)); });
(void)({ const Value t193542[] = {P14_85791, Value(38.0), Value(62.0), TX(2510), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_6670, undefined, t193542, uint32_t(7)); });
(void)({ const Value t193543 = P14_85791; ({ const Value t193544[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t193543, NM(573), SITE(128010), t193544, uint32_t(4)); }); });
(void)({ const Value t193545 = P14_85791; ({ const Value t193546[] = {({ const Value t193547[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx_3625, undefined, t193547, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t193545, NM(181), SITE(128011), t193546, uint32_t(2)); }); });
(void)({ const Value t193548 = P14_85791; ({ const Value t193549[] = {({ const Value t193550[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx_3625, undefined, t193550, uint32_t(5)); }), TX(1426)}; invoke(t193548, NM(96), SITE(128012), t193549, uint32_t(2)); }); });
return undefined;
}
// nose 116123
Value w14483(const Call& c) { (void)c;   const Value q2_85852 = c.fn->held_()[0];  Value P14_85853 = c[0]; 
(void)({ Value t193903 = get(q2_85852, NM(77), SITE(128101)); f4588(P14_85853, t193903, get(q2_85852, NM(2516), SITE(128102))); });
return undefined;
}
// back 116718
Value w14524(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85955 = c[0]; 
Value d_85956 = ({ const Value t194418[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx_3625, undefined, t194418, uint32_t(5)); });
(void)({ const Value t194419 = P14_85955; ({ const Value t194420[] = {d_85956, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t194419, NM(181), SITE(128262), t194420, uint32_t(2)); }); });
{ double y_85957 = 90.0;
for (; (y_85957 < 218.0); (void)(y_85957 = (y_85957 + 11.0))) {
{
(void)({ const Value t194422 = P14_85955; ({ const Value t194423[] = {glue({TX(8999), Value(y_85957), TX(9000), Value(y_85957)}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194422, NM(183), SITE(128263), t194423, uint32_t(4)); }); });
(void)({ const Value t194424 = P14_85955; ({ const Value t194425[] = {glue({TX(8999), Value((y_85957 - 1.4)), TX(9000), Value((y_85957 - 1.4))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t194424, NM(183), SITE(128264), t194425, uint32_t(4)); }); });
}
} }
(void)({ const Value t194426 = P14_85955; ({ const Value t194427[] = {d_85956, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t194426, NM(236), SITE(128265), t194427, uint32_t(4)); }); });
(void)({ const Value t194428 = P14_85955; ({ const Value t194429[] = {d_85956, Value(1.4), TX(2510), Value(0.8)}; invoke(t194428, NM(183), SITE(128266), t194429, uint32_t(4)); }); });
(void)({ const Value t194430 = P14_85955; ({ const Value t194431[] = {({ const Value t194432[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx_3625, undefined, t194432, uint32_t(5)); }), TX(2510)}; invoke(t194430, NM(181), SITE(128267), t194431, uint32_t(2)); }); });
(void)f4600(P14_85955, 74.0, made(SHAPE(2065), {Value(94.0), Value(66.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t194433[] = {P14_85955, Value(34.0), Value(45.0), TX(2532), Value(92.0), Value(88.0)}; call(G.bump2_6670, undefined, t194433, uint32_t(6)); });
(void)({ const Value t194434[] = {P14_85955, Value(88.0), Value(278.0)}; call(G.tops_3704, undefined, t194434, uint32_t(3)); });
(void)({ const Value t194435 = P14_85955; ({ const Value t194436[] = {TX(1421), ({ const Value t194437[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx_3625, undefined, t194437, uint32_t(5)); })}; invoke(t194435, NM(257), SITE(128268), t194436, uint32_t(2)); }); });
return undefined;
}
// first 117424
Value w14583(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86096 = c[0]; Value back5_86097 = c[1]; 
(void)({ const Value t195197 = P14_86096; ({ const Value t195198[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t195197, NM(539), SITE(128505), t195198, uint32_t(3)); }); });
(void)({ const Value t195199 = P14_86096; ({ const Value t195200[] = {({ const Value t195201[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx_3625, undefined, t195201, uint32_t(5)); }), TX(2549)}; invoke(t195199, NM(96), SITE(128506), t195200, uint32_t(2)); }); });
(void)({ const Value t195202 = P14_86096; ({ const Value t195203[] = {({ const Value t195204[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx_3625, undefined, t195204, uint32_t(5)); }), TX(2549)}; invoke(t195202, NM(96), SITE(128507), t195203, uint32_t(2)); }); });
(void)({ const Value t195205 = P14_86096; ({ const Value t195206[] = {({ const Value t195207[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3625, undefined, t195207, uint32_t(5)); }), TX(2549)}; invoke(t195205, NM(181), SITE(128508), t195206, uint32_t(2)); }); });
(void)({ const Value t195208 = P14_86096; ({ const Value t195209[] = {({ const Value t195210[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3625, undefined, t195210, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195208, NM(236), SITE(128509), t195209, uint32_t(4)); }); });
(void)({ const Value t195211 = P14_86096; ({ const Value t195212[] = {({ const Value t195213[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_3624, undefined, t195213, uint32_t(4)); }), TX(2532)}; invoke(t195211, NM(96), SITE(128510), t195212, uint32_t(2)); }); });
(void)({ const Value t195214 = P14_86096; ({ const Value t195215[] = {({ const Value t195216[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx_3625, undefined, t195216, uint32_t(4)); }), TX(2549)}; invoke(t195214, NM(96), SITE(128511), t195215, uint32_t(2)); }); });
(void)({ const Value t195217 = P14_86096; ({ const Value t195218[] = {TX(9044), Value(0.9), TX(1424), Value(0.4)}; invoke(t195217, NM(1804), SITE(128512), t195218, uint32_t(4)); }); });
Value t_86098 = ({ const Value t195219[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan2_3627, undefined, t195219, uint32_t(7)); });
(void)({ const Value t195220 = P14_86096; ({ const Value t195221[] = {t_86098, TX(1355)}; invoke(t195220, NM(181), SITE(128513), t195221, uint32_t(2)); }); });
(void)({ const Value t195222 = P14_86096; ({ const Value t195223[] = {t_86098, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195222, NM(236), SITE(128514), t195223, uint32_t(4)); }); });
(void)({ const Value t195224 = P14_86096; ({ const Value t195225[] = {t_86098, Value(0.5), TX(2505), Value(0.6)}; invoke(t195224, NM(183), SITE(128515), t195225, uint32_t(4)); }); });
Value c2_86099 = ({ const Value t195226[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_3624, undefined, t195226, uint32_t(4)); });
(void)({ const Value t195227 = P14_86096; ({ const Value t195228[] = {c2_86099, TX(1355)}; invoke(t195227, NM(181), SITE(128516), t195228, uint32_t(2)); }); });
(void)({ const Value t195229 = P14_86096; ({ const Value t195230[] = {c2_86099, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t195229, NM(236), SITE(128517), t195230, uint32_t(4)); }); });
(void)({ const Value t195231 = P14_86096; ({ const Value t195232[] = {c2_86099, Value(0.5), TX(2505), Value(0.6)}; invoke(t195231, NM(183), SITE(128518), t195232, uint32_t(4)); }); });
(void)({ const Value t195233 = P14_86096; ({ const Value t195234[] = {({ const Value t195235[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3627, undefined, t195235, uint32_t(5)); }), G.SKY3_3635, Value(0.85)}; invoke(t195233, NM(181), SITE(128519), t195234, uint32_t(3)); }); });
(void)({ const Value t195236 = P14_86096; ({ const Value t195237[] = {({ const Value t195238[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3627, undefined, t195238, uint32_t(5)); }), Value(1.2), TX(2510), Value(0.9)}; invoke(t195236, NM(183), SITE(128520), t195237, uint32_t(4)); }); });
if (truthy(back5_86097)) {
{
(void)({ const Value t195239 = P14_86096; ({ const Value t195240[] = {({ const Value t195241[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3625, undefined, t195241, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t195239, NM(181), SITE(128521), t195240, uint32_t(2)); }); });
(void)({ const Value t195242 = P14_86096; ({ const Value t195243[] = {({ const Value t195244[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3625, undefined, t195244, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t195242, NM(183), SITE(128522), t195243, uint32_t(4)); }); });
}
}
for (Walk t195245(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t195245.next();) { Value x_86100 = t195245.now();
(void)({ const Value t195246 = P14_86096; ({ const Value t195247[] = {glue({TX(1643), x_86100, TX(9045), Value((num(x_86100) * 1.3)), TX(9046)}), Value(2.0), TX(2510), Value(1.0)}; invoke(t195246, NM(183), SITE(128523), t195247, uint32_t(4)); }); });
}
return undefined;
}
// flat7 117590
Value w14595(const Call& c) { (void)c;     Value q2_86156 = c[0]; 
return ({ Obj* t195409 = object(7); t195409->put(NM(4), get(q2_86156, NM(4), SITE(128579))); t195409->put(NM(182), get(q2_86156, NM(182), SITE(128580))); t195409->put(NM(655), ({ const Value t195410 = get(q2_86156, NM(655), SITE(128581)); truthy(t195410) ? t195410 : Value(100.0); })); t195409->put(NM(637), Value(true)); copyInto(t195409, ({ const Value t195411 = get(q2_86156, NM(1614), SITE(128582)); truthy(t195411) ? t195411 : Value(object()); })); t195409->put(NM(555), get(q2_86156, NM(555), SITE(128583))); t195409->put(NM(359), get(q2_86156, NM(359), SITE(128584))); Value{t195409}; });
}
// back 118131
Value w14621(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86244 = c[0]; 
(void)({ const Value t196183[] = {P14_86244, ({ const Value t196184[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3627, undefined, t196184, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one6_3668, undefined, t196183, uint32_t(5)); });
(void)({ const Value t196185[] = {P14_86244, ({ const Value t196186[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3627, undefined, t196186, uint32_t(7)); }), Value(function(w14622, "", 0, {P14_86244}, 2))}; call(G.inside9_3632, undefined, t196185, uint32_t(3)); });
(void)({ const Value t196187 = P14_86244; ({ const Value t196188[] = {({ const Value t196189[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan2_3627, undefined, t196189, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t196187, NM(181), SITE(128859), t196188, uint32_t(2)); }); });
(void)({ const Value t196190[] = {P14_86244, TX(46), ({ const Value t196191[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx_3625, undefined, t196191, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196190, uint32_t(3)); });
(void)({ const Value t196192[] = {P14_86244, TX(1857), ({ const Value t196193[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx_3625, undefined, t196193, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196192, uint32_t(3)); });
(void)({ const Value t196194 = P14_86244; ({ const Value t196195[] = {TX(1421), ({ const Value t196196[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx_3625, undefined, t196196, uint32_t(5)); })}; invoke(t196194, NM(257), SITE(128860), t196195, uint32_t(2)); }); });
(void)({ const Value t196197[] = {P14_86244, Value(25.0), Value(48.0), TX(2532), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6670, undefined, t196197, uint32_t(7)); });
(void)({ const Value t196198 = P14_86244; ({ const Value t196199[] = {({ const Value t196200[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan2_3627, undefined, t196200, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t196198, NM(183), SITE(128861), t196199, uint32_t(4)); }); });
(void)({ const Value t196201 = P14_86244; ({ const Value t196202[] = {({ const Value t196203[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx_3625, undefined, t196203, uint32_t(5)); }), TX(2562)}; invoke(t196201, NM(181), SITE(128862), t196202, uint32_t(2)); }); });
(void)({ const Value t196204 = P14_86244; ({ const Value t196205[] = {({ const Value t196206[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx_3625, undefined, t196206, uint32_t(5)); }), TX(1596), Value(0.6)}; invoke(t196204, NM(96), SITE(128863), t196205, uint32_t(3)); }); });
(void)({ const Value t196207 = P14_86244; ({ const Value t196208[] = {TX(2524), ({ const Value t196209[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx_3625, undefined, t196209, uint32_t(5)); })}; invoke(t196207, NM(257), SITE(128864), t196208, uint32_t(2)); }); });
return undefined;
}
// bonnet 120467
Value w14753(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86769 = c[0]; 
Value T4_86770 = ({ const Value t200221[] = {TX(9834)}; call(G.s_3754, undefined, t200221, uint32_t(1)); }); Value G16_86771 = ({ const Value t200222[] = {TX(9835)}; call(G.s_3754, undefined, t200222, uint32_t(1)); });
for (Walk t200223(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t200223.next();) { const Value t200224 = listOf(t200223.now()); Value a2_86773 = element(t200224, 0.0); Value b_86774 = element(t200224, 1.0); Value c2_86775 = element(t200224, 2.0); Value d_86776 = element(t200224, 3.0); Value w_86777 = element(t200224, 4.0);
{
(void)({ const Value t200225 = P14_86769; ({ const Value t200226[] = {glue({TX(1643), a2_86773, TX(1), b_86774, TX(2502), c2_86775, TX(1), d_86776}), w_86777, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t200225, NM(1804), SITE(130212), t200226, uint32_t(4)); }); });
(void)({ const Value t200227 = P14_86769; ({ const Value t200228[] = {glue({TX(1643), a2_86773, TX(1), add(b_86774, Value((num(w_86777) * 0.25))), TX(2502), c2_86775, TX(1), add(d_86776, Value((num(w_86777) * 0.25)))}), Value((num(w_86777) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t200227, NM(1804), SITE(130213), t200228, uint32_t(4)); }); });
}
}
(void)({ const Value t200229 = P14_86769; ({ const Value t200230[] = {G16_86771, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t200229, NM(96), SITE(130214), t200230, uint32_t(2)); }); });
(void)({ const Value t200231 = P14_86769; ({ const Value t200232[] = {T4_86770, TX(2551)}; invoke(t200231, NM(96), SITE(130215), t200232, uint32_t(2)); }); });
(void)({ const Value t200233 = P14_86769; ({ const Value t200234[] = {T4_86770, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t200233, NM(1805), SITE(130216), t200234, uint32_t(4)); }); });
for (Walk t200235(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t200235.next();) { Value x_86778 = t200235.now();
(void)({ const Value t200236 = P14_86769; ({ const Value t200237[] = {glue({TX(1643), x_86778, TX(9836)}), Value(0.6), TX(1424), Value(0.85)}; invoke(t200236, NM(1804), SITE(130217), t200237, uint32_t(4)); }); });
}
(void)({ const Value t200238 = P14_86769; ({ const Value t200239[] = {({ const Value t200240[] = {TX(9837)}; call(G.s_3754, undefined, t200240, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t200238, NM(1804), SITE(130218), t200239, uint32_t(4)); }); });
Value N8_86772 = ({ const Value t200241[] = {TX(9838)}; call(G.m_3755, undefined, t200241, uint32_t(1)); });
(void)({ const Value t200242 = P14_86769; ({ const Value t200243[] = {N8_86772}; invoke(t200242, NM(181), SITE(130219), t200243, uint32_t(1)); }); });
(void)({ const Value t200244 = P14_86769; ({ const Value t200245[] = {N8_86772, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.6), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200244, NM(236), SITE(130220), t200245, uint32_t(4)); }); });
(void)({ const Value t200246 = P14_86769; ({ const Value t200247[] = {N8_86772, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1766), Value(0.45)}), listed({Value(0.25), TX(1766), Value(0.04)}), listed({Value(0.5), TX(1355), Value(0.12)}), listed({Value(0.75), TX(1766), Value(0.04)}), listed({Value(1.0), TX(1766), Value(0.45)})})}; invoke(t200246, NM(1803), SITE(130221), t200247, uint32_t(4)); }); });
(void)({ const Value t200248 = P14_86769; ({ const Value t200249[] = {({ const Value t200250[] = {TX(9839)}; call(G.s_3754, undefined, t200250, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.6)}; invoke(t200248, NM(183), SITE(130222), t200249, uint32_t(4)); }); });
(void)({ const Value t200251 = P14_86769; ({ const Value t200252[] = {TX(9840), Value(0.5), TX(1424), Value(0.9)}; invoke(t200251, NM(183), SITE(130223), t200252, uint32_t(4)); }); });
return undefined;
}
// D9 121087
double f14777(Value p_86953, Value q2_86954) { 
return ({ const double t201450 = ({ double t201449 = ({ Value t201447 = element(p_86953, 0.0); (num(t201447) - num(element(q2_86954, 0.0))); }); Jhypot(t201449, ({ Value t201448 = element(p_86953, 1.0); (num(t201448) - num(element(q2_86954, 1.0))); })); }); truthy(t201450) ? t201450 : 0.000001; });
}
// rear 121522
Value w14818(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87178 = c[0]; 
(void)({ const Value t202243 = P14_87178; ({ const Value t202244[] = {({ const Value t202245[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box6_3784, undefined, t202245, uint32_t(4)); }), TX(1424)}; invoke(t202243, NM(181), SITE(130904), t202244, uint32_t(2)); }); });
(void)({ const Value t202246 = P14_87178; ({ const Value t202247[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t202246, NM(539), SITE(130905), t202247, uint32_t(3)); }); });
(void)({ const Value t202248 = P14_87178; ({ const Value t202249[] = {({ const Value t202250[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box6_3784, undefined, t202250, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t202248, NM(181), SITE(130906), t202249, uint32_t(2)); }); });
(void)({ const Value t202251[] = {P14_87178, ({ const Value t202252[] = {G.E53r_3810}; call(G.half2_3779, undefined, t202252, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_3786, undefined, t202251, uint32_t(6)); });
(void)({ const Value t202253 = P14_87178; ({ const Value t202254[] = {({ const Value t202255[] = {TX(10176)}; call(G.shut_3781, undefined, t202255, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t202253, NM(96), SITE(130907), t202254, uint32_t(3)); }); });
(void)({ const Value t202256 = P14_87178; ({ const Value t202257[] = {({ const Value t202258[] = {TX(10177)}; call(G.run4_3782, undefined, t202258, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t202256, NM(1804), SITE(130908), t202257, uint32_t(4)); }); });
(void)({ const Value t202259[] = {P14_87178, ({ const Value t202260[] = {TX(10178)}; call(G.half2_3779, undefined, t202260, uint32_t(1)); }), ({ const Value t202261[] = {TX(10179)}; call(G.half2_3779, undefined, t202261, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane5_3788, undefined, t202259, uint32_t(5)); });
(void)({ const Value t202262 = P14_87178; ({ const Value t202263[] = {({ const Value t202264[] = {TX(10180)}; call(G.half2_3779, undefined, t202264, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t202262, NM(236), SITE(130909), t202263, uint32_t(4)); }); });
(void)({ const Value t202265 = P14_87178; ({ const Value t202266[] = {({ const Value t202267[] = {TX(10181)}; call(G.shut_3781, undefined, t202267, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t202265, NM(181), SITE(130910), t202266, uint32_t(3)); }); });
(void)({ const Value t202268 = P14_87178; ({ const Value t202269[] = {TX(10182), Value(1.2), TX(1424)}; invoke(t202268, NM(183), SITE(130911), t202269, uint32_t(3)); }); });
(void)({ const Value t202270 = P14_87178; ({ const Value t202271[] = {({ const Value t202272[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov2_3783, undefined, t202272, uint32_t(4)); }), TX(1424)}; invoke(t202270, NM(181), SITE(130912), t202271, uint32_t(2)); }); });
(void)({ const Value t202273 = P14_87178; ({ const Value t202274[] = {({ const Value t202275[] = {TX(10183)}; call(G.half2_3779, undefined, t202275, uint32_t(1)); }), TX(2549)}; invoke(t202273, NM(181), SITE(130913), t202274, uint32_t(2)); }); });
(void)({ const Value t202276 = P14_87178; ({ const Value t202277[] = {({ const Value t202278[] = {TX(10184)}; call(G.half2_3779, undefined, t202278, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t202276, NM(181), SITE(130914), t202277, uint32_t(2)); }); });
(void)({ const Value t202279 = P14_87178; ({ const Value t202280[] = {({ const Value t202281[] = {TX(10185)}; call(G.shut_3781, undefined, t202281, uint32_t(1)); }), TX(1416)}; invoke(t202279, NM(96), SITE(130915), t202280, uint32_t(2)); }); });
(void)({ const Value t202282 = P14_87178; ({ const Value t202283[] = {({ const Value t202284[] = {TX(10186)}; call(G.shut_3781, undefined, t202284, uint32_t(1)); }), TX(1424), Value(0.4)}; invoke(t202282, NM(96), SITE(130916), t202283, uint32_t(3)); }); });
(void)({ const Value t202285 = P14_87178; ({ const Value t202286[] = {({ const Value t202287[] = {TX(10187)}; call(G.half2_3779, undefined, t202287, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t202285, NM(181), SITE(130917), t202286, uint32_t(3)); }); });
Value W8_87179 = ({ const Value t202288[] = {TX(10188)}; call(G.half2_3779, undefined, t202288, uint32_t(1)); });
(void)({ const Value t202289 = P14_87178; ({ const Value t202290[] = {W8_87179}; invoke(t202289, NM(181), SITE(130918), t202290, uint32_t(1)); }); });
(void)({ const Value t202291 = P14_87178; ({ const Value t202292[] = {W8_87179, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.45), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1355), Value(0.25)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t202291, NM(236), SITE(130919), t202292, uint32_t(4)); }); });
(void)({ const Value t202293 = P14_87178; ({ const Value t202294[] = {W8_87179, Value(0.4), TX(2505), Value(0.7)}; invoke(t202293, NM(183), SITE(130920), t202294, uint32_t(4)); }); });
(void)({ const Value t202295 = P14_87178; ({ const Value t202296[] = {({ const Value t202297[] = {TX(10189)}; call(G.half2_3779, undefined, t202297, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.26)}), listed({Value(0.7), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t202295, NM(236), SITE(130921), t202296, uint32_t(4)); }); });
(void)({ const Value t202298 = P14_87178; ({ const Value t202299[] = {({ const Value t202300[] = {TX(10190)}; call(G.half2_3779, undefined, t202300, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202298, NM(236), SITE(130922), t202299, uint32_t(4)); }); });
(void)({ const Value t202301 = P14_87178; ({ const Value t202302[] = {({ const Value t202303[] = {TX(10191)}; call(G.arch2_3780, undefined, t202303, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202301, NM(183), SITE(130923), t202302, uint32_t(4)); }); });
Value H6_87180 = ({ const Value t202304[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box6_3784, undefined, t202304, uint32_t(5)); });
(void)({ const Value t202305 = P14_87178; ({ const Value t202306[] = {H6_87180}; invoke(t202305, NM(181), SITE(130924), t202306, uint32_t(1)); }); });
(void)({ const Value t202307 = P14_87178; ({ const Value t202308[] = {H6_87180, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.25), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.5)})})}; invoke(t202307, NM(236), SITE(130925), t202308, uint32_t(4)); }); });
(void)({ const Value t202309 = P14_87178; ({ const Value t202310[] = {H6_87180, Value(0.4), TX(2505), Value(0.6)}; invoke(t202309, NM(183), SITE(130926), t202310, uint32_t(4)); }); });
(void)({ const Value t202311 = P14_87178; ({ const Value t202312[] = {({ const Value t202313[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box6_3784, undefined, t202313, uint32_t(5)); }), TX(1766), Value(0.55)}; invoke(t202311, NM(181), SITE(130927), t202312, uint32_t(3)); }); });
(void)({ const Value t202314 = P14_87178; ({ const Value t202315[] = {TX(2524), ({ const Value t202316[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box6_3784, undefined, t202316, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t202314, NM(257), SITE(130928), t202315, uint32_t(3)); }); });
for (Walk t202317(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t202317.next();) { Value y_87182 = t202317.now();
(void)({ const Value t202318 = P14_87178; ({ const Value t202319[] = {glue({TX(10192), y_87182, TX(10193)}), Value(0.25), TX(1424), Value(0.3)}; invoke(t202318, NM(1804), SITE(130929), t202319, uint32_t(4)); }); });
}
(void)({ const Value t202320 = P14_87178; ({ const Value t202321[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t202320, NM(573), SITE(130930), t202321, uint32_t(4)); }); });
(void)({ const Value t202322 = P14_87178; ({ const Value t202323[] = {({ const Value t202324[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3784, undefined, t202324, uint32_t(5)); }), TX(1424)}; invoke(t202322, NM(181), SITE(130931), t202323, uint32_t(2)); }); });
(void)({ const Value t202325 = P14_87178; ({ const Value t202326[] = {({ const Value t202327[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3784, undefined, t202327, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t202325, NM(183), SITE(130932), t202326, uint32_t(4)); }); });
(void)({ const Value t202328 = P14_87178; ({ const Value t202329[] = {({ const Value t202330[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box6_3784, undefined, t202330, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t202328, NM(181), SITE(130933), t202329, uint32_t(2)); }); });
(void)({ const Value t202331 = P14_87178; ({ const Value t202332[] = {({ const Value t202333[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov2_3783, undefined, t202333, uint32_t(3)); }), TX(2549)}; invoke(t202331, NM(181), SITE(130934), t202332, uint32_t(2)); }); });
(void)({ const Value t202334 = P14_87178; ({ const Value t202335[] = {({ const Value t202336[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3784, undefined, t202336, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t202334, NM(181), SITE(130935), t202335, uint32_t(2)); }); });
(void)({ const Value t202337 = P14_87178; ({ const Value t202338[] = {({ const Value t202339[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3784, undefined, t202339, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t202337, NM(183), SITE(130936), t202338, uint32_t(4)); }); });
(void)({ const Value t202340 = P14_87178; ({ const Value t202341[] = {({ const Value t202342[] = {TX(10194)}; call(G.shut_3781, undefined, t202342, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202340, NM(96), SITE(130937), t202341, uint32_t(3)); }); });
(void)({ const Value t202343 = P14_87178; ({ const Value t202344[] = {TX(160), ({ const Value t202345[] = {TX(10195)}; call(G.shut_3781, undefined, t202345, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t202343, NM(257), SITE(130938), t202344, uint32_t(3)); }); });
(void)({ const Value t202346 = P14_87178; ({ const Value t202347[] = {TX(1857), ({ const Value t202348[] = {TX(10196)}; call(G.shut_3781, undefined, t202348, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t202346, NM(257), SITE(130939), t202347, uint32_t(3)); }); });
(void)({ const Value t202349 = P14_87178; ({ const Value t202350[] = {TX(46), ({ const Value t202351[] = {TX(10197)}; call(G.shut_3781, undefined, t202351, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t202349, NM(257), SITE(130940), t202350, uint32_t(3)); }); });
for (Walk t202352(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t202352.next();) { Value y_87183 = t202352.now();
(void)({ const Value t202353 = P14_87178; ({ const Value t202354[] = {glue({TX(2536), y_87183, TX(10198)}), Value(0.22), TX(1424), Value(0.32)}; invoke(t202353, NM(1804), SITE(130941), t202354, uint32_t(4)); }); });
}
(void)({ const Value t202355 = P14_87178; ({ const Value t202356[] = {({ const Value t202357[] = {TX(10199)}; call(G.shut_3781, undefined, t202357, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202355, NM(1805), SITE(130942), t202356, uint32_t(4)); }); });
Value B12_87181 = ({ const Value t202358[] = {TX(10200)}; call(G.half2_3779, undefined, t202358, uint32_t(1)); });
(void)({ const Value t202359 = P14_87178; ({ const Value t202360[] = {B12_87181}; invoke(t202359, NM(181), SITE(130943), t202360, uint32_t(1)); }); });
(void)({ const Value t202361 = P14_87178; ({ const Value t202362[] = {B12_87181, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.53), TX(1416), Value(0.55)}), listed({Value(0.55), TX(1416), Value(0.16)}), listed({Value(0.88), TX(1355), Value(0.06)}), listed({Value(0.9), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t202361, NM(236), SITE(130944), t202362, uint32_t(4)); }); });
(void)({ const Value t202363 = P14_87178; ({ const Value t202364[] = {({ const Value t202365[] = {TX(10201)}; call(G.arch2_3780, undefined, t202365, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.95)}; invoke(t202363, NM(183), SITE(130945), t202364, uint32_t(4)); }); });
(void)({ const Value t202366 = P14_87178; ({ const Value t202367[] = {({ const Value t202368[] = {TX(10202)}; call(G.arch2_3780, undefined, t202368, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t202366, NM(183), SITE(130946), t202367, uint32_t(4)); }); });
(void)({ const Value t202369 = P14_87178; ({ const Value t202370[] = {({ const Value t202371[] = {TX(10203)}; call(G.run4_3782, undefined, t202371, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t202369, NM(1804), SITE(130947), t202370, uint32_t(4)); }); });
(void)({ const Value t202372 = P14_87178; ({ const Value t202373[] = {({ const Value t202374[] = {TX(10204)}; call(G.half2_3779, undefined, t202374, uint32_t(1)); }), TX(1424)}; invoke(t202372, NM(181), SITE(130948), t202373, uint32_t(2)); }); });
(void)({ const Value t202375 = P14_87178; ({ const Value t202376[] = {TX(10205), Value(1.2), TX(1416)}; invoke(t202375, NM(183), SITE(130949), t202376, uint32_t(3)); }); });
(void)({ const Value t202377 = P14_87178; ({ const Value t202378[] = {({ const Value t202379[] = {TX(10206)}; call(G.shut_3781, undefined, t202379, uint32_t(1)); }), TX(1424)}; invoke(t202377, NM(181), SITE(130950), t202378, uint32_t(2)); }); });
(void)({ const Value t202380 = P14_87178; ({ const Value t202381[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t202380, NM(743), SITE(130951), t202381, uint32_t(5)); }); });
(void)({ const Value t202382 = P14_87178; ({ const Value t202383[] = {({ const Value t202384[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov2_3783, undefined, t202384, uint32_t(4)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t202382, NM(183), SITE(130952), t202383, uint32_t(4)); }); });
(void)({ const Value t202385 = P14_87178; ({ const Value t202386[] = {({ const Value t202387[] = {TX(10207)}; call(G.run4_3782, undefined, t202387, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202385, NM(1804), SITE(130953), t202386, uint32_t(4)); }); });
(void)({ const Value t202388 = P14_87178; ({ const Value t202389[] = {({ const Value t202390[] = {TX(10208)}; call(G.shut_3781, undefined, t202390, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202388, NM(1805), SITE(130954), t202389, uint32_t(4)); }); });
(void)({ const Value t202391 = P14_87178; ({ const Value t202392[] = {({ const Value t202393[] = {TX(10209)}; call(G.run4_3782, undefined, t202393, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t202391, NM(1804), SITE(130955), t202392, uint32_t(4)); }); });
return undefined;
}
// front 122522
Value w14852(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87325 = c[0]; 
(void)({ const Value t204443 = P14_87325; ({ const Value t204444[] = {({ const Value t204445[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box6_3784, undefined, t204445, uint32_t(4)); }), TX(1424)}; invoke(t204443, NM(181), SITE(131628), t204444, uint32_t(2)); }); });
(void)({ const Value t204446 = P14_87325; ({ const Value t204447[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t204446, NM(539), SITE(131629), t204447, uint32_t(3)); }); });
Value b_87326 = ({ const Value t204448[] = {TX(10636)}; call(G.half2_3779, undefined, t204448, uint32_t(1)); });
(void)({ const Value t204449[] = {P14_87325, b_87326, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_3786, undefined, t204449, uint32_t(6)); });
(void)({ const Value t204450 = P14_87325; ({ const Value t204451[] = {({ const Value t204452[] = {TX(10637)}; call(G.half2_3779, undefined, t204452, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.25), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t204450, NM(236), SITE(131630), t204451, uint32_t(4)); }); });
(void)({ const Value t204453 = P14_87325; ({ const Value t204454[] = {({ const Value t204455[] = {TX(10638)}; call(G.arch2_3780, undefined, t204455, uint32_t(1)); }), Value(0.7), TX(1423), Value(0.55)}; invoke(t204453, NM(183), SITE(131631), t204454, uint32_t(4)); }); });
(void)({ const Value t204456[] = {P14_87325, ({ const Value t204457[] = {TX(10639)}; call(G.half2_3779, undefined, t204457, uint32_t(1)); }), ({ const Value t204458[] = {TX(10640)}; call(G.half2_3779, undefined, t204458, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane5_3788, undefined, t204456, uint32_t(5)); });
(void)({ const Value t204459 = P14_87325; ({ const Value t204460[] = {({ const Value t204461[] = {TX(10641)}; call(G.shut_3781, undefined, t204461, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t204459, NM(96), SITE(131632), t204460, uint32_t(3)); }); });
(void)({ const Value t204462 = P14_87325; ({ const Value t204463[] = {({ const Value t204464[] = {Value((-7.4)), Value(119.6), Value(14.8), Value(6.0), Value(1.6)}; call(G.box6_3784, undefined, t204464, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t204462, NM(181), SITE(131633), t204463, uint32_t(3)); }); });
(void)({ const Value t204465 = P14_87325; ({ const Value t204466[] = {({ const Value t204467[] = {TX(10642)}; call(G.shut_3781, undefined, t204467, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.8)}; invoke(t204465, NM(183), SITE(131634), t204466, uint32_t(4)); }); });
(void)({ const Value t204468 = P14_87325; ({ const Value t204469[] = {({ const Value t204470[] = {TX(10643)}; call(G.run4_3782, undefined, t204470, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t204468, NM(183), SITE(131635), t204469, uint32_t(4)); }); });
(void)({ const Value t204471 = P14_87325; ({ const Value t204472[] = {({ const Value t204473[] = {TX(10644)}; call(G.run4_3782, undefined, t204473, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t204471, NM(183), SITE(131636), t204472, uint32_t(4)); }); });
(void)({ const Value t204474 = P14_87325; ({ const Value t204475[] = {({ const Value t204476[] = {TX(10645)}; call(G.half2_3779, undefined, t204476, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.12)}), listed({Value(0.5), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t204474, NM(236), SITE(131637), t204475, uint32_t(4)); }); });
(void)({ const Value t204477 = P14_87325; ({ const Value t204478[] = {({ const Value t204479[] = {TX(10646)}; call(G.arch2_3780, undefined, t204479, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204477, NM(183), SITE(131638), t204478, uint32_t(4)); }); });
(void)({ const Value t204480 = P14_87325; ({ const Value t204481[] = {({ const Value t204482[] = {TX(10647)}; call(G.run4_3782, undefined, t204482, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t204480, NM(1804), SITE(131639), t204481, uint32_t(4)); }); });
(void)({ const Value t204483 = P14_87325; ({ const Value t204484[] = {({ const Value t204485[] = {TX(10648)}; call(G.arch2_3780, undefined, t204485, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t204483, NM(183), SITE(131640), t204484, uint32_t(4)); }); });
(void)({ const Value t204486 = P14_87325; ({ const Value t204487[] = {({ const Value t204488[] = {TX(10649)}; call(G.shut_3781, undefined, t204488, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t204486, NM(1805), SITE(131641), t204487, uint32_t(4)); }); });
(void)({ const Value t204489 = P14_87325; ({ const Value t204490[] = {({ const Value t204491[] = {TX(10650)}; call(G.half2_3779, undefined, t204491, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.06)})})}; invoke(t204489, NM(236), SITE(131642), t204490, uint32_t(4)); }); });
(void)({ const Value t204492 = P14_87325; ({ const Value t204493[] = {({ const Value t204494[] = {TX(10650)}; call(G.half2_3779, undefined, t204494, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t204492, NM(183), SITE(131643), t204493, uint32_t(4)); }); });
(void)({ const Value t204495 = P14_87325; ({ const Value t204496[] = {({ const Value t204497[] = {TX(10651)}; call(G.half2_3779, undefined, t204497, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t204495, NM(236), SITE(131644), t204496, uint32_t(4)); }); });
(void)({ const Value t204498 = P14_87325; ({ const Value t204499[] = {({ const Value t204500[] = {TX(10652)}; call(G.half2_3779, undefined, t204500, uint32_t(1)); }), TX(1424)}; invoke(t204498, NM(181), SITE(131645), t204499, uint32_t(2)); }); });
{ double y_87328 = 50.6;
for (; (y_87328 < 64.0); (void)(y_87328 = (y_87328 + 2.3))) {
(void)({ const Value t204502 = P14_87325; ({ const Value t204503[] = {glue({TX(1643), ({ const Value t204504[] = {Value(((-45.6) + ((y_87328 - 50.0) * 0.2)))}; call(G.R_3775, undefined, t204504, uint32_t(1)); }), TX(1), ({ const Value t204505[] = {Value(y_87328)}; call(G.R_3775, undefined, t204505, uint32_t(1)); }), TX(9241), ({ const Value t204506[] = {Value((45.6 - ((y_87328 - 50.0) * 0.2)))}; call(G.R_3775, undefined, t204506, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t204502, NM(183), SITE(131646), t204503, uint32_t(4)); }); });
} }
{ double x_87329 = 5.6;
for (; (x_87329 < 44.0); (void)(x_87329 = (x_87329 + 5.6))) {
(void)({ const Value t204508 = P14_87325; ({ const Value t204509[] = {glue({TX(1643), ({ const Value t204510[] = {Value(x_87329)}; call(G.R_3775, undefined, t204510, uint32_t(1)); }), TX(10653), ({ const Value t204511[] = {Value((x_87329 * 0.97))}; call(G.R_3775, undefined, t204511, uint32_t(1)); }), TX(10654)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t204508, NM(1804), SITE(131647), t204509, uint32_t(4)); }); });
} }
(void)({ const Value t204512 = P14_87325; ({ const Value t204513[] = {({ const Value t204514[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov2_3783, undefined, t204514, uint32_t(3)); }), TX(1355), Value(0.3)}; invoke(t204512, NM(96), SITE(131648), t204513, uint32_t(3)); }); });
(void)({ const Value t204515 = P14_87325; ({ const Value t204516[] = {({ const Value t204517[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov2_3783, undefined, t204517, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t204515, NM(1804), SITE(131649), t204516, uint32_t(4)); }); });
(void)({ const Value t204518 = P14_87325; ({ const Value t204519[] = {({ const Value t204520[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3783, undefined, t204520, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t204518, NM(1805), SITE(131650), t204519, uint32_t(4)); }); });
(void)({ const Value t204521 = P14_87325; ({ const Value t204522[] = {({ const Value t204523[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3783, undefined, t204523, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t204521, NM(1804), SITE(131651), t204522, uint32_t(4)); }); });
(void)({ const Value t204524 = P14_87325; ({ const Value t204525[] = {TX(180), ({ const Value t204526[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3783, undefined, t204526, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t204524, NM(257), SITE(131652), t204525, uint32_t(3)); }); });
(void)({ const Value t204527 = P14_87325; ({ const Value t204528[] = {({ const Value t204529[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3783, undefined, t204529, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t204527, NM(1805), SITE(131653), t204528, uint32_t(4)); }); });
for (Walk t204530(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t204530.next();) { Value x_87330 = t204530.now();
(void)({ const Value t204531 = P14_87325; ({ const Value t204532[] = {glue({TX(1643), x_87330, TX(1), ({ const Value t204533[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_87330) - 60.0), 2.0)))))}; call(G.R_3775, undefined, t204533, uint32_t(1)); }), TX(9581), ({ const Value t204534[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_87330) - 60.0), 2.0)))))}; call(G.R_3775, undefined, t204534, uint32_t(1)); })}), Value(0.22), TX(2510), Value(0.4)}; invoke(t204531, NM(1804), SITE(131654), t204532, uint32_t(4)); }); });
}
(void)({ const Value t204535 = P14_87325; ({ const Value t204536[] = {({ const Value t204537[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box6_3784, undefined, t204537, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t204535, NM(96), SITE(131655), t204536, uint32_t(3)); }); });
(void)({ const Value t204538 = P14_87325; ({ const Value t204539[] = {TX(1857), ({ const Value t204540[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box6_3784, undefined, t204540, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t204538, NM(257), SITE(131656), t204539, uint32_t(3)); }); });
Value u_87327 = ({ const Value t204541[] = {TX(10633)}; call(G.half2_3779, undefined, t204541, uint32_t(1)); });
(void)({ const Value t204542 = P14_87325; ({ const Value t204543[] = {u_87327, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t204542, NM(236), SITE(131657), t204543, uint32_t(4)); }); });
(void)({ const Value t204544 = P14_87325; ({ const Value t204545[] = {u_87327, Value(0.4), TX(1424), Value(0.7)}; invoke(t204544, NM(183), SITE(131658), t204545, uint32_t(4)); }); });
(void)({ const Value t204546 = P14_87325; ({ const Value t204547[] = {({ const Value t204548[] = {TX(10634)}; call(G.arch2_3780, undefined, t204548, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204546, NM(183), SITE(131659), t204547, uint32_t(4)); }); });
(void)({ const Value t204549 = P14_87325; ({ const Value t204550[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t204549, NM(573), SITE(131660), t204550, uint32_t(4)); }); });
(void)({ const Value t204551 = P14_87325; ({ const Value t204552[] = {({ const Value t204553[] = {TX(10655)}; call(G.run4_3782, undefined, t204553, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.65)}; invoke(t204551, NM(1804), SITE(131661), t204552, uint32_t(4)); }); });
return undefined;
}
// draw 122833
Value w14862(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87385 = c[0]; 
Value c2_87386 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t205082 = P14_87385; ({ const Value t205083[] = {({ const Value t205084[] = {TX(10731)}; call(G.run4_3782, undefined, t205084, uint32_t(1)); }), Value(3.2), c2_87386, Value(1.0)}; invoke(t205082, NM(1804), SITE(131843), t205083, uint32_t(4)); }); });
(void)({ const Value t205085 = P14_87385; ({ const Value t205086[] = {({ const Value t205087[] = {TX(10732)}; call(G.run4_3782, undefined, t205087, uint32_t(1)); }), Value(3.2), c2_87386, Value(1.0)}; invoke(t205085, NM(1804), SITE(131844), t205086, uint32_t(4)); }); });
(void)({ const Value t205088 = P14_87385; ({ const Value t205089[] = {({ const Value t205090[] = {TX(10733)}; call(G.run4_3782, undefined, t205090, uint32_t(1)); }), Value(0.4), TX(1575), Value(0.2)}; invoke(t205088, NM(1804), SITE(131845), t205089, uint32_t(4)); }); });
(void)({ const Value t205091[] = {P14_87385, Value(23.4), Value(2.6), c2_87386}; call(G.rim2_3790, undefined, t205091, uint32_t(4)); });
Value p_87387 = ({ const Value t205092[] = {TX(10734)}; call(G.half2_3779, undefined, t205092, uint32_t(1)); });
(void)({ const Value t205093 = P14_87385; ({ const Value t205094[] = {p_87387, c2_87386}; invoke(t205093, NM(181), SITE(131846), t205094, uint32_t(2)); }); });
(void)({ const Value t205095 = P14_87385; ({ const Value t205096[] = {p_87387, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t205095, NM(236), SITE(131847), t205096, uint32_t(4)); }); });
(void)({ const Value t205097 = P14_87385; ({ const Value t205098[] = {p_87387, Value(0.4), TX(1424), Value(0.7)}; invoke(t205097, NM(183), SITE(131848), t205098, uint32_t(4)); }); });
(void)({ const Value t205099 = P14_87385; ({ const Value t205100[] = {({ const Value t205101[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov2_3783, undefined, t205101, uint32_t(4)); }), Value(0.4), TX(2532), Value(0.6)}; invoke(t205099, NM(183), SITE(131849), t205100, uint32_t(4)); }); });
return undefined;
}
// front 124103
Value w14916(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87677 = c[0]; 
Value D9_87678 = ({ const Value t207237[] = {G.F21_3847}; call(G.sym_3830, undefined, t207237, uint32_t(1)); });
(void)({ const Value t207238 = P14_87677; ({ const Value t207239[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t207238, NM(539), SITE(132628), t207239, uint32_t(3)); }); });
(void)({ const Value t207240 = P14_87677; ({ const Value t207241[] = {D9_87678}; invoke(t207240, NM(181), SITE(132629), t207241, uint32_t(1)); }); });
(void)({ const Value t207242[] = {P14_87677, D9_87678, Value(89.6), Value(19.0), Value(144.2)}; call(G.round11_3834, undefined, t207242, uint32_t(5)); });
Value W8_87679 = TX(11159);
(void)({ const Value t207243[] = {P14_87677, W8_87679, TX(11160), Value(95.0), Value(136.0), listed({listed({Value(36.0), Value(115.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3837, undefined, t207243, uint32_t(6)); });
(void)({ const Value t207244 = P14_87677; ({ const Value t207245[] = {({ const Value t207246[] = {Value(0.0), Value(130.0), Value(22.0), Value(6.0), Value(1.6)}; call(G.box7_3833, undefined, t207246, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207244, NM(181), SITE(132630), t207245, uint32_t(3)); }); });
(void)({ const Value t207247 = P14_87677; ({ const Value t207248[] = {TX(11161), Value(0.9), TX(1424), Value(1.0)}; invoke(t207247, NM(183), SITE(132631), t207248, uint32_t(4)); }); });
(void)({ const Value t207249 = P14_87677; ({ const Value t207250[] = {TX(11162), Value(0.9), TX(1424), Value(1.0)}; invoke(t207249, NM(183), SITE(132632), t207250, uint32_t(4)); }); });
Value N8_87680 = TX(11163);
(void)({ const Value t207251 = P14_87677; ({ const Value t207252[] = {N8_87680, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t207251, NM(236), SITE(132633), t207252, uint32_t(4)); }); });
(void)({ const Value t207253 = P14_87677; ({ const Value t207254[] = {TX(11164), Value(0.5), TX(2505), Value(0.85)}; invoke(t207253, NM(1804), SITE(132634), t207254, uint32_t(4)); }); });
(void)({ const Value t207255 = P14_87677; ({ const Value t207256[] = {TX(11165), Value(1.6), TX(1416), Value(0.28)}; invoke(t207255, NM(1804), SITE(132635), t207256, uint32_t(4)); }); });
Value G16_87681 = TX(11166);
(void)({ const Value t207257 = P14_87677; ({ const Value t207258[] = {G16_87681, TX(1424)}; invoke(t207257, NM(181), SITE(132636), t207258, uint32_t(2)); }); });
{ double x_87685 = (-36.0);
for (; (x_87685 <= 36.0); (void)(x_87685 = (x_87685 + 4.0))) {
(void)({ const Value t207260 = P14_87677; ({ const Value t207261[] = {glue({TX(1643), Value((x_87685 - 2.0)), TX(11167), Value((x_87685 - 2.0)), TX(11168)}), Value(0.35), TX(2532), Value(0.5)}; invoke(t207260, NM(183), SITE(132637), t207261, uint32_t(4)); }); });
} }
(void)({ const Value t207262 = P14_87677; ({ const Value t207263[] = {TX(11169), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t207262, NM(183), SITE(132638), t207263, uint32_t(4)); }); });
(void)({ const Value t207264 = P14_87677; ({ const Value t207265[] = {G16_87681, Value(0.5), TX(2505), Value(0.8)}; invoke(t207264, NM(183), SITE(132639), t207265, uint32_t(4)); }); });
(void)({ const Value t207266 = P14_87677; ({ const Value t207267[] = {({ const Value t207268[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_3832, undefined, t207268, uint32_t(3)); }), TX(1424)}; invoke(t207266, NM(181), SITE(132640), t207267, uint32_t(2)); }); });
(void)({ const Value t207269 = P14_87677; ({ const Value t207270[] = {({ const Value t207271[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_3832, undefined, t207271, uint32_t(3)); }), TX(2532), Value(0.9)}; invoke(t207269, NM(181), SITE(132641), t207270, uint32_t(3)); }); });
(void)({ const Value t207272 = P14_87677; ({ const Value t207273[] = {({ const Value t207274[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_3832, undefined, t207274, uint32_t(3)); }), TX(1424), Value(0.7)}; invoke(t207272, NM(181), SITE(132642), t207273, uint32_t(3)); }); });
(void)({ const Value t207275 = P14_87677; ({ const Value t207276[] = {({ const Value t207277[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_3832, undefined, t207277, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.9)}; invoke(t207275, NM(183), SITE(132643), t207276, uint32_t(4)); }); });
Value L3_87682 = TX(11170);
(void)({ const Value t207278 = P14_87677; ({ const Value t207279[] = {L3_87682, TX(1424)}; invoke(t207278, NM(96), SITE(132644), t207279, uint32_t(2)); }); });
(void)({ const Value t207280 = P14_87677; ({ const Value t207281[] = {TX(11171), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t207280, NM(96), SITE(132645), t207281, uint32_t(2)); }); });
(void)({ const Value t207282 = P14_87677; ({ const Value t207283[] = {TX(1857), TX(11172), TX(1426)}; invoke(t207282, NM(257), SITE(132646), t207283, uint32_t(3)); }); });
(void)({ const Value t207284 = P14_87677; ({ const Value t207285[] = {({ const Value t207286[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_3832, undefined, t207286, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t207284, NM(96), SITE(132647), t207285, uint32_t(2)); }); });
(void)({ const Value t207287 = P14_87677; ({ const Value t207288[] = {TX(180), ({ const Value t207289[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_3832, undefined, t207289, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t207287, NM(257), SITE(132648), t207288, uint32_t(3)); }); });
(void)({ const Value t207290 = P14_87677; ({ const Value t207291[] = {({ const Value t207292[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_3832, undefined, t207292, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t207290, NM(96), SITE(132649), t207291, uint32_t(2)); }); });
(void)({ const Value t207293 = P14_87677; ({ const Value t207294[] = {({ const Value t207295[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_3832, undefined, t207295, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t207293, NM(96), SITE(132650), t207294, uint32_t(2)); }); });
(void)({ const Value t207296 = P14_87677; ({ const Value t207297[] = {TX(8815), TX(11173), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t207296, NM(257), SITE(132651), t207297, uint32_t(3)); }); });
(void)({ const Value t207298 = P14_87677; ({ const Value t207299[] = {TX(11174), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t207298, NM(96), SITE(132652), t207299, uint32_t(2)); }); });
(void)({ const Value t207300 = P14_87677; ({ const Value t207301[] = {TX(11175), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t207300, NM(1804), SITE(132653), t207301, uint32_t(4)); }); });
(void)({ const Value t207302 = P14_87677; ({ const Value t207303[] = {L3_87682, Value(0.5), TX(2505), Value(0.8)}; invoke(t207302, NM(1804), SITE(132654), t207303, uint32_t(4)); }); });
Value M7_87683 = TX(11176);
(void)({ const Value t207304 = P14_87677; ({ const Value t207305[] = {M7_87683, TX(1424)}; invoke(t207304, NM(181), SITE(132655), t207305, uint32_t(2)); }); });
{ double r_87686 = 0.0;
for (; (r_87686 < 4.0); (r_87686 = (r_87686 + 1.0))) {
{ double x_87687 = ((-36.0) + (Jmod(r_87686, 2.0) * 2.0));
for (; (x_87687 <= 36.0); (void)(x_87687 = (x_87687 + 4.0))) {
if (({ double t207308 = std::fabs(x_87687); (t207308 < (34.0 + (r_87686 * 1.6))); })) {
(void)({ const Value t207309 = P14_87677; ({ const Value t207310[] = {glue({TX(1643), Value((x_87687 - 1.6)), TX(1), Value((30.4 + (r_87686 * 3.0))), TX(11177)}), Value(0.35), TX(2532), Value(0.5)}; invoke(t207309, NM(183), SITE(132656), t207310, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t207311 = P14_87677; ({ const Value t207312[] = {M7_87683, Value(0.5), TX(2505), Value(0.7)}; invoke(t207311, NM(183), SITE(132657), t207312, uint32_t(4)); }); });
Value F6_87684 = TX(11178);
(void)({ const Value t207313 = P14_87677; ({ const Value t207314[] = {F6_87684, TX(1424)}; invoke(t207313, NM(96), SITE(132658), t207314, uint32_t(2)); }); });
for (Walk t207315(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t207315.next();) { const Value t207316 = listOf(t207315.now()); Value y_87688 = element(t207316, 0.0); Value x_87689 = element(t207316, 1.0); Value q2_87690 = element(t207316, 2.0);
{
(void)({ const Value t207317 = P14_87677; ({ const Value t207318[] = {glue({TX(1643), q2_87690, TX(1), add(y_87688, Value(0.6)), TX(11179), add(y_87688, Value(0.4)), TX(11180), Value((num(y_87688) - 0.4)), TX(197), x_87689, TX(1), Value((num(y_87688) - 1.6)), TX(11181), Value((num(y_87688) - 1.6)), TX(11182), Value((num(y_87688) - 1.8)), TX(197), Value((num(q2_87690) - 0.5)), TX(1), Value((num(y_87688) - 1.4)), TX(2503)}), TX(2510)}; invoke(t207317, NM(96), SITE(132659), t207318, uint32_t(2)); }); });
(void)({ const Value t207319 = P14_87677; ({ const Value t207320[] = {glue({TX(1643), Value((num(q2_87690) - 0.2)), TX(1), add(y_87688, Value(0.5)), TX(11179), add(y_87688, Value(0.3)), TX(11180), Value((num(y_87688) - 0.5)), TX(197), x_87689, TX(1), Value((num(y_87688) - 1.6))}), Value(0.5), TX(2532), Value(0.8)}; invoke(t207319, NM(1804), SITE(132660), t207320, uint32_t(4)); }); });
}
}
(void)({ const Value t207321 = P14_87677; ({ const Value t207322[] = {F6_87684, Value(0.45), TX(2505), Value(0.6)}; invoke(t207321, NM(1804), SITE(132661), t207322, uint32_t(4)); }); });
(void)({ const Value t207323 = P14_87677; ({ const Value t207324[] = {TX(11183), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t207323, NM(236), SITE(132662), t207324, uint32_t(4)); }); });
(void)({ const Value t207325 = P14_87677; ({ const Value t207326[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t207325, NM(573), SITE(132663), t207326, uint32_t(4)); }); });
(void)({ const Value t207327 = P14_87677; ({ const Value t207328[] = {TX(11184), TX(1424)}; invoke(t207327, NM(181), SITE(132664), t207328, uint32_t(2)); }); });
(void)({ const Value t207329 = P14_87677; ({ const Value t207330[] = {TX(11185), Value(0.4), TX(2505), Value(0.5)}; invoke(t207329, NM(1804), SITE(132665), t207330, uint32_t(4)); }); });
(void)({ const Value t207331 = P14_87677; ({ const Value t207332[] = {TX(11186), Value(0.4), TX(2505), Value(0.35)}; invoke(t207331, NM(1804), SITE(132666), t207332, uint32_t(4)); }); });
return undefined;
}
// front 130048
Value w15158(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89190 = c[0]; 
(void)({ const Value t217891 = P14_89190; ({ const Value t217892[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t217891, NM(539), SITE(136661), t217892, uint32_t(3)); }); });
if (!truthy(get(get(P14_89190, NM(112), SITE(136662)), NM(978), SITE(136663)))) {
{
Value W8_89199 = TX(13257);
(void)({ const Value t217893 = P14_89190; ({ const Value t217894[] = {W8_89199, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t217893, NM(181), SITE(136664), t217894, uint32_t(2)); }); });
(void)({ const Value t217895 = P14_89190; ({ const Value t217896[] = {W8_89199, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t217895, NM(236), SITE(136665), t217896, uint32_t(4)); }); });
(void)({ const Value t217897 = P14_89190; ({ const Value t217898[] = {TX(13256), TX(1446)}; invoke(t217897, NM(96), SITE(136666), t217898, uint32_t(2)); }); });
}
}
Value H6_89191 = ({ const Value t217899[] = {TX(13258)}; call(G.half2_3779, undefined, t217899, uint32_t(1)); });
(void)({ const Value t217900 = P14_89190; ({ const Value t217901[] = {H6_89191, TX(1446)}; invoke(t217900, NM(181), SITE(136667), t217901, uint32_t(2)); }); });
(void)({ const Value t217902 = P14_89190; ({ const Value t217903[] = {H6_89191, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.6), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217902, NM(236), SITE(136668), t217903, uint32_t(4)); }); });
Value B12_89192 = ({ const Value t217904[] = {TX(13259)}; call(G.half2_3779, undefined, t217904, uint32_t(1)); });
(void)({ const Value t217905 = P14_89190; ({ const Value t217906[] = {B12_89192, TX(1446)}; invoke(t217905, NM(181), SITE(136669), t217906, uint32_t(2)); }); });
(void)({ const Value t217907 = P14_89190; ({ const Value t217908[] = {B12_89192, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.14), TX(1424), Value(0.08)}), listed({Value(0.3), TX(1575), Value(0.1)}), listed({Value(0.46), TX(1575), Value(0.02)}), listed({Value(0.6), TX(1575), Value(0.2)}), listed({Value(0.64), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t217907, NM(236), SITE(136670), t217908, uint32_t(4)); }); });
(void)({ const Value t217909 = P14_89190; ({ const Value t217910[] = {B12_89192, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.06), TX(1424), Value(0.06)}), listed({Value(0.16), TX(1575), Value(0.16)}), listed({Value(0.27), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.06)}), listed({Value(0.73), TX(1424), Value(0.1)}), listed({Value(0.84), TX(1575), Value(0.16)}), listed({Value(0.94), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.32)})})}; invoke(t217909, NM(1803), SITE(136671), t217910, uint32_t(4)); }); });
for (Walk t217911(listed({Value(1.0), Value((-1.0))})); t217911.next();) { Value s2_89200 = t217911.now();
(void)({ const Value t217912 = P14_89190; ({ const Value t217913[] = {({ const Value t217914[] = {glue({Value((num(s2_89200) * 58.0)), TX(13260), Value((num(s2_89200) * 64.0)), TX(13261), Value((num(s2_89200) * 58.0)), TX(13262), Value((num(s2_89200) * 50.0)), TX(13263), Value((num(s2_89200) * 43.0)), TX(13263), Value((num(s2_89200) * 48.0)), TX(13194)})}; call(G.shut_3781, undefined, t217914, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.02)}), listed({Value(0.6), TX(1424), Value(0.13)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t217912, NM(236), SITE(136672), t217913, uint32_t(4)); }); });
}
(void)({ const Value t217915 = P14_89190; ({ const Value t217916[] = {({ const Value t217917[] = {TX(13264)}; call(G.run4_3782, undefined, t217917, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.45)}; invoke(t217915, NM(183), SITE(136673), t217916, uint32_t(4)); }); });
Value n3_89193 = ({ const Value t217918[] = {TX(13265)}; call(G.shut_3781, undefined, t217918, uint32_t(1)); });
(void)({ const Value t217919 = P14_89190; ({ const Value t217920[] = {n3_89193, TX(1416)}; invoke(t217919, NM(181), SITE(136674), t217920, uint32_t(2)); }); });
(void)({ const Value t217921 = P14_89190; ({ const Value t217922[] = {n3_89193, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(1575), Value(0.25)}), listed({Value(0.4), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.85)})})}; invoke(t217921, NM(236), SITE(136675), t217922, uint32_t(4)); }); });
Value F6_89194 = ({ const Value t217923[] = {TX(13266)}; call(G.half2_3779, undefined, t217923, uint32_t(1)); }); Value g_89195 = ({ const Value t217924[] = {TX(13267)}; call(G.half2_3779, undefined, t217924, uint32_t(1)); });
(void)({ const Value t217925[] = {P14_89190, F6_89194, g_89195, Value(66.0), Value(96.0)}; call(G.pane5_3788, undefined, t217925, uint32_t(5)); });
(void)({ const Value t217926 = P14_89190; ({ const Value t217927[] = {({ const Value t217928[] = {TX(13268)}; call(G.shut_3781, undefined, t217928, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.13)})})}; invoke(t217926, NM(236), SITE(136676), t217927, uint32_t(4)); }); });
(void)({ const Value t217929 = P14_89190; ({ const Value t217930[] = {({ const Value t217931[] = {TX(13269)}; call(G.run4_3782, undefined, t217931, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t217929, NM(183), SITE(136677), t217930, uint32_t(4)); }); });
(void)({ const Value t217932 = P14_89190; ({ const Value t217933[] = {({ const Value t217934[] = {TX(13270)}; call(G.run4_3782, undefined, t217934, uint32_t(1)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t217932, NM(183), SITE(136678), t217933, uint32_t(4)); }); });
{ double i_89201 = 0.0;
for (; (i_89201 < 5.0); (i_89201 = (i_89201 + 1.0))) {
{
double y_89202 = (57.6 + (i_89201 * 1.75)); double a2_89203 = (66.0 + (i_89201 * 0.6)); double b_89204 = (92.0 - (i_89201 * 1.7));
(void)({ const Value t217936 = P14_89190; ({ const Value t217937[] = {glue({TX(1643), Value(a2_89203), TX(1), Value(y_89202), TX(2502), Value(b_89204), TX(1), Value((y_89202 - 0.5))}), Value(0.8), TX(1424), Value(0.62)}; invoke(t217936, NM(1804), SITE(136679), t217937, uint32_t(4)); }); });
(void)({ const Value t217938 = P14_89190; ({ const Value t217939[] = {glue({TX(1643), Value(a2_89203), TX(1), Value((y_89202 + 0.55)), TX(2502), Value(b_89204), TX(1), Value((y_89202 + 0.05))}), Value(0.3), TX(1575), Value(0.45)}; invoke(t217938, NM(1804), SITE(136680), t217939, uint32_t(4)); }); });
}
} }
Value L3_89196 = ({ const Value t217940[] = {TX(13271)}; call(G.shut_3781, undefined, t217940, uint32_t(1)); });
(void)({ const Value t217941 = P14_89190; ({ const Value t217942[] = {L3_89196, TX(1446)}; invoke(t217941, NM(96), SITE(136681), t217942, uint32_t(2)); }); });
(void)({ const Value t217943 = P14_89190; ({ const Value t217944[] = {L3_89196, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.12)}), listed({Value(0.5), TX(1424), Value(0.34)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t217943, NM(1805), SITE(136682), t217944, uint32_t(4)); }); });
(void)({ const Value t217945 = P14_89190; ({ const Value t217946[] = {({ const Value t217947[] = {TX(13272)}; call(G.shut_3781, undefined, t217947, uint32_t(1)); }), TX(1424), Value(0.16)}; invoke(t217945, NM(96), SITE(136683), t217946, uint32_t(3)); }); });
for (Walk t217948(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t217948.next();) { const Value t217949 = listOf(t217948.now()); Value r_89205 = element(t217949, 0.0); Value c2_89206 = element(t217949, 1.0);
(void)({ const Value t217950 = P14_89190; ({ const Value t217951[] = {({ const Value t217952[] = {Value(86.0), Value(43.0), r_89205}; call(G.ov2_3783, undefined, t217952, uint32_t(3)); }), c2_89206}; invoke(t217950, NM(96), SITE(136684), t217951, uint32_t(2)); }); });
}
(void)({ const Value t217953 = P14_89190; ({ const Value t217954[] = {TX(180), ({ const Value t217955[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3783, undefined, t217955, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t217953, NM(257), SITE(136685), t217954, uint32_t(3)); }); });
(void)({ const Value t217956 = P14_89190; ({ const Value t217957[] = {({ const Value t217958[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3783, undefined, t217958, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t217956, NM(1805), SITE(136686), t217957, uint32_t(4)); }); });
(void)({ const Value t217959 = P14_89190; ({ const Value t217960[] = {TX(13273), Value(0.25), TX(2532), Value(0.5)}; invoke(t217959, NM(1804), SITE(136687), t217960, uint32_t(4)); }); });
(void)({ const Value t217961 = P14_89190; ({ const Value t217962[] = {TX(1857), ({ const Value t217963[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov2_3783, undefined, t217963, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t217961, NM(257), SITE(136688), t217962, uint32_t(3)); }); });
(void)({ const Value t217964 = P14_89190; ({ const Value t217965[] = {({ const Value t217966[] = {TX(13274)}; call(G.shut_3781, undefined, t217966, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217964, NM(1805), SITE(136689), t217965, uint32_t(4)); }); });
(void)({ const Value t217967 = P14_89190; ({ const Value t217968[] = {({ const Value t217969[] = {TX(13275)}; call(G.shut_3781, undefined, t217969, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(1575), Value(0.16)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t217967, NM(1805), SITE(136690), t217968, uint32_t(4)); }); });
(void)({ const Value t217970 = P14_89190; ({ const Value t217971[] = {L3_89196, Value(0.5), TX(1424), Value(0.7)}; invoke(t217970, NM(1804), SITE(136691), t217971, uint32_t(4)); }); });
for (Walk t217972(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t217972.next();) { const Value t217973 = listOf(t217972.now()); Value x_89207 = element(t217973, 0.0); Value y_89208 = element(t217973, 1.0);
(void)({ const Value t217974 = P14_89190; ({ const Value t217975[] = {({ const Value t217976[] = {x_89207, y_89208, Value(0.5)}; call(G.ov2_3783, undefined, t217976, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t217974, NM(96), SITE(136692), t217975, uint32_t(3)); }); });
}
Value M7_89197 = ({ const Value t217977[] = {TX(13276)}; call(G.half2_3779, undefined, t217977, uint32_t(1)); });
(void)({ const Value t217978 = P14_89190; ({ const Value t217979[] = {M7_89197, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t217978, NM(181), SITE(136693), t217979, uint32_t(2)); }); });
(void)({ const Value t217980 = P14_89190; ({ const Value t217981[] = {M7_89197, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t217980, NM(236), SITE(136694), t217981, uint32_t(4)); }); });
(void)({ const Value t217982 = P14_89190; ({ const Value t217983[] = {TX(13277), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t217982, NM(1804), SITE(136695), t217983, uint32_t(4)); }); });
(void)({ const Value t217984 = P14_89190; ({ const Value t217985[] = {({ const Value t217986[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box6_3784, undefined, t217986, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t217984, NM(181), SITE(136696), t217985, uint32_t(2)); }); });
(void)({ const Value t217987 = P14_89190; ({ const Value t217988[] = {({ const Value t217989[] = {TX(13278)}; call(G.half2_3779, undefined, t217989, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t217987, NM(183), SITE(136697), t217988, uint32_t(4)); }); });
Value S37_89198 = ({ const Value t217990[] = {TX(13279)}; call(G.half2_3779, undefined, t217990, uint32_t(1)); });
(void)({ const Value t217991 = P14_89190; ({ const Value t217992[] = {S37_89198, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t217991, NM(181), SITE(136698), t217992, uint32_t(2)); }); });
(void)({ const Value t217993 = P14_89190; ({ const Value t217994[] = {S37_89198, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217993, NM(236), SITE(136699), t217994, uint32_t(4)); }); });
return undefined;
}
// dim10 130404
Value w15170(const Call& c) { (void)c;     Value P14_89304 = c[0]; Value d_89305 = c[1]; Value w_89306 = c[2]; Value a2_89307 = c[3]; 
if (!truthy(get(get(P14_89304, NM(112), SITE(136880)), NM(381), SITE(136881)))) {
(void)({ const Value t218511 = P14_89304; ({ const Value t218512[] = {d_89305, w_89306, TX(1424), a2_89307}; invoke(t218511, NM(1804), SITE(136882), t218512, uint32_t(4)); }); });
}
return undefined;
}
// bx2 131160
Value f15301(double x02_89936, double x12_89937, double y02_89938, double y12_89939, double u0_89940, double u1_89941, Value col_89942, Value s2_89925, double y_89928) { 
return ({ const Value t219781 = s2_89925; ({ const Value t219782[] = {Value(x02_89936), Value(x12_89937), Value((y_89928 + y02_89938)), Value((y_89928 + y12_89939)), Value(f15300(Value(u1_89941))), Value(f15300(Value(u0_89940))), col_89942}; invoke(t219781, NM(82), SITE(137211), t219782, uint32_t(7)); }); });
}
// function 131550
Value w15343(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_90070 = c[0]; 
(void)({ const Value t220118 = global(NM(2280), SITE(137623)); ({ const Value t220119[] = {TX(13393), get(e_90070, NM(2597), SITE(137624))}; invoke(t220118, NM(36), SITE(137625), t220119, uint32_t(2)); }); });
(void)({ const Value t220120 = self; invoke(t220120, NM(447), SITE(137626), nullptr, uint32_t(0)); });
return undefined;
}
// sheet 131877
Value w15381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_90166 = c[0]; 
Value i_90167 = ({ const Value t220457 = get(self, NM(470), SITE(137934)); ({ const Value t220458[] = {Value(function(w15382, "", 1, {size2_90166}, 2))}; invoke(t220457, NM(500), SITE(137935), t220458, uint32_t(1)); }); });
return (less(i_90167, Value(0.0), 0) ? ({ const Value t220459 = get(self, NM(312), SITE(137936)); ({ const Value t220460[] = {size2_90166, size2_90166}; invoke(t220459, NM(1321), SITE(137937), t220460, uint32_t(2)); }); }) : element(({ const Value t220461 = get(self, NM(470), SITE(137938)); ({ const Value t220462[] = {i_90167, Value(1.0)}; invoke(t220461, NM(318), SITE(137939), t220462, uint32_t(2)); }); }), 0.0));
}
// function 132286
Value w15433(const Call& c) { Globals& G = *now_; (void)c;     Value e_90483 = c[0]; 
return ({ Value t221166 = G.BOARD2_2838; element(t221166, get(e_90483, NM(135), SITE(138522))); });
}
// past 132675
Value w15461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90729 = c[0]; Value g_90730 = c[1]; Value st4_90731 = c[2]; Value s2_90732 = c[3]; 
Value off3_90733 = ({ const Value t221727 = get(st4_90731, NM(854), SITE(138962)); truthy(t221727) ? t221727 : Value(0.0); }); Value len2_90734 = ({ const Value t221728 = get(st4_90731, NM(58), SITE(138963)); truthy(t221728) ? t221728 : Value(4.5); });
if ((less(({ const Value t221729[] = {({ const Value t221730 = get(st4_90731, NM(167), SITE(138964)); truthy(t221730) ? t221730 : Value(0.0); })}; call(G.abs11_4035, undefined, t221729, uint32_t(1)); }), Value(0.3), 3) || less(off3_90733, Value(5.0), 0))) {
return g_90730;
}
double X_90735 = (num(s2_90732) - num(get(get(self, NM(53), SITE(138965)), NM(77), SITE(138966)))); double L3_90736 = ((num(len2_90734) / 2.0) + 0.45); double W8_90737 = 1.25; double e_90738 = (num(get(q2_90729, NM(7), SITE(138967))) - X_90735); double u_90739 = (num(get(q2_90729, NM(112), SITE(138968))) - num(off3_90733)); double side7_90740 = ((u_90739 < 0.0) ? (-1.0) : 1.0); const Value t221731 = listOf(g_90730); Value gx_90741 = element(t221731, 0.0); Value go4_90742 = element(t221731, 1.0);
if (((less(({ const Value t221732[] = {get(q2_90729, NM(7), SITE(138969)), gx_90741}; call(G.min11_4037, undefined, t221732, uint32_t(2)); }), Value((X_90735 + L3_90736)), 1) || less(({ const Value t221733[] = {get(q2_90729, NM(7), SITE(138970)), gx_90741}; call(G.max11_4038, undefined, t221733, uint32_t(2)); }), Value((X_90735 - L3_90736)), 0)) || (((num(go4_90742) - num(off3_90733)) * side7_90740) > W8_90737))) {
return g_90730;
}
if (less(({ const Value t221734[] = {Value(e_90738)}; call(G.abs11_4035, undefined, t221734, uint32_t(1)); }), Value(L3_90736), 0)) {
return ((less(({ const Value t221740[] = {Value((num(go4_90742) - num(off3_90733)))}; call(G.abs11_4035, undefined, t221740, uint32_t(1)); }), Value(W8_90737), 0) && less(({ const Value t221741[] = {Value((num(gx_90741) - X_90735))}; call(G.abs11_4035, undefined, t221741, uint32_t(1)); }), Value(L3_90736), 0)) ? listed({gx_90741, add(off3_90733, Value((side7_90740 * W8_90737)))}) : ((less(({ const Value t221735[] = {Value(u_90739)}; call(G.abs11_4035, undefined, t221735, uint32_t(1)); }), Value(W8_90737), 0) && ({ double t221739 = ({ double t221737 = ((num(len2_90734) / 2.0) + 0.1); (t221737 - num(({ const Value t221736[] = {Value(e_90738)}; call(G.abs11_4035, undefined, t221736, uint32_t(1)); }))); }); (t221739 > (W8_90737 - num(({ const Value t221738[] = {Value(u_90739)}; call(G.abs11_4035, undefined, t221738, uint32_t(1)); })))); })) ? listed({get(q2_90729, NM(7), SITE(138971)), add(off3_90733, Value((side7_90740 * W8_90737)))}) : listed({Value((X_90735 + ((((e_90738 + ((num(gx_90741) - X_90735) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L3_90736 + 0.05)))), get(q2_90729, NM(112), SITE(138972))})));
}
return listed({get(q2_90729, NM(7), SITE(138973)), ((less(({ const Value t221742[] = {Value((num(go4_90742) - num(off3_90733)))}; call(G.abs11_4035, undefined, t221742, uint32_t(1)); }), Value(W8_90737), 0) && less(({ const Value t221743[] = {Value((num(gx_90741) - X_90735))}; call(G.abs11_4035, undefined, t221743, uint32_t(1)); }), Value(L3_90736), 0)) ? add(off3_90733, Value((side7_90740 * W8_90737))) : go4_90742)});
}
// at 134886
Value w15655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_91942 = c[0]; Value h4_91943 = c[1]; Value t225060 = c[2]; if (t225060.undef()) t225060 = Value(0.0); Value o_91944 = t225060; 
double z_91945 = Jmax(8.0, (num(get(self, NM(108), SITE(141916))) - num(b_91942))); double u0_91946 = (({ double t225061 = G.F4_4119; (t225061 * num(get(self, NM(4), SITE(141917)))); }) / z_91945);
return listed({Value((({ double t225062 = G.F4_4119; (t225062 * (num(get(self, NM(4), SITE(141918))) - num(o_91944))); }) / z_91945)), Value(({ Value t225065 = ({ const Value t225063 = self; ({ const Value t225064[] = {Value(u0_91946)}; invoke(t225063, NM(13), SITE(141919), t225064, uint32_t(1)); }); }); (num(t225065) - ((G.F4_4119 * num(h4_91943)) / z_91945)); }))});
}
// side7 134978
Value w15682(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H6_92064 = num(c.fn->held_()[0]); const Value base10_92066 = c.fn->held_()[1]; const Value vf_92061 = c.fn->held_()[2];  Value k_92074 = c[0]; Value t225299 = c[1]; if (t225299.undef()) t225299 = Value(0.0); Value o_92075 = t225299; Value t225300 = c[2]; if (t225300.undef()) t225300 = Value(0.0); Value g_92076 = t225300; 
return ({ const Value t225301 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H6_92064 * 0.25)), Value(0.0)}), listed({Value((H6_92064 * 0.5)), Value(0.0)}), listed({Value((H6_92064 * 0.75)), Value(0.0)}), listed({Value(H6_92064), Value(0.0)}), listed({Value((H6_92064 * 1.35)), Value(0.0)})}); ({ const Value t225302[] = {Value(function(w15683, "", 1, {Value(H6_92064), k_92074, base10_92066, g_92076, vf_92061, o_92075, self}, 2))}; invoke(t225301, NM(16), SITE(142035), t225302, uint32_t(1)); }); });
}
// sh3 134982
Value w15684(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_92082 = c[0]; Value b_92083 = c[1]; 
return ({ const Value t225310[] = {({ Arr* t225311 = array(2); spread(t225311, ({ const Value t225312 = a2_92082; ({ const Value t225313[] = {Value(function(w15685, "", 2, {a2_92082, self}, 2))}; invoke(t225312, NM(16), SITE(142038), t225313, uint32_t(1)); }); })); spread(t225311, ({ const Value t225316 = ({ const Value t225315 = ({ Arr* t225314 = array(1); spread(t225314, b_92083); Value{t225314}; }); invoke(t225315, NM(201), SITE(142039), nullptr, uint32_t(0)); }); ({ const Value t225317[] = {Value(function(w15686, "", 2, {b_92083, self}, 2))}; invoke(t225316, NM(16), SITE(142040), t225317, uint32_t(1)); }); })); Value{t225311}; }), Value(true)}; call(G.curve3_4124, undefined, t225310, uint32_t(2)); });
}
// draw 137392
Value w15868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92785 = c[0]; Value px3_92786 = c[1]; Value py2_92787 = c[2]; Value k_92788 = c[3]; Value span7_92789 = c[4]; Value t228174 = c[5]; if (t228174.undef()) t228174 = null; Value from3_92790 = t228174; 
if ((((!G.DOM10_4188 || !truthy(lengthOf(get(self, NM(183), SITE(143855)), SITE(143856)))) || less(get(self, NM(1275), SITE(143857)), Value(0.05), 0)) || less(k_92788, Value(9.0), 0))) {
return undefined;
}
double calm2_92791 = (1.0 - num(({ const Value t228175[] = {get(self, NM(273), SITE(143858)), Value(3.0), Value(9.0)}; call(G.ease8_4190, undefined, t228175, uint32_t(3)); })));
if ((calm2_92791 <= 0.02)) {
return undefined;
}
Value M7_92792 = ({ const Value t228176 = x_92785; invoke(t228176, NM(215), SITE(143859), nullptr, uint32_t(0)); }); Value D9_92793 = get(M7_92792, NM(95), SITE(143860)); Value cv_92794 = get(x_92785, NM(1497), SITE(143861));
if ((!less(D9_92793, Value(0.0), 1) || (std::fabs(num(get(M7_92792, NM(96), SITE(143862)))) > 0.01))) {
return undefined;
}
double L3_92795 = (num(add(span7_92789, Value(0.75))) * num(k_92788)); double T4_92796 = (1.5 * num(k_92788)); double X02_92797 = Jmax(0.0, std::floor(num(({ double t228177 = ((num(px3_92786) - L3_92795) * num(D9_92793)); add(Value(t228177), get(M7_92792, NM(216), SITE(143863))); })))); double Y02_92798 = Jmax(0.0, std::floor(num(({ double t228178 = ((num(py2_92787) - T4_92796) * num(D9_92793)); add(Value(t228178), get(M7_92792, NM(181), SITE(143864))); })))); double W8_92799 = (({ Value t228180 = get(cv_92794, NM(27), SITE(143865)); Jmin(num(t228180), std::ceil(num(({ double t228179 = (num(add(px3_92786, Value(L3_92795))) * num(D9_92793)); add(Value(t228179), get(M7_92792, NM(216), SITE(143866))); })))); }) - X02_92797); double H6_92800 = (({ Value t228182 = get(cv_92794, NM(40), SITE(143867)); Jmin(num(t228182), std::ceil(num(({ double t228181 = (num(py2_92787) * num(D9_92793)); add(Value(t228181), get(M7_92792, NM(181), SITE(143868))); })))); }) - Y02_92798);
if (((W8_92799 < 8.0) || (H6_92800 < 8.0))) {
return undefined;
}
if (equal(get(x_92785, NM(312), SITE(143869)), Value(true))) {
return ({ const Value t228183 = self; ({ const Value t228184[] = {x_92785, from3_92790, made(SHAPE(2183), {px3_92786, py2_92787, k_92788, span7_92789, D9_92793, Value(X02_92797), Value(Y02_92798), Value(W8_92799), Value(H6_92800), Value(calm2_92791), get(M7_92792, NM(216), SITE(143870)), get(M7_92792, NM(181), SITE(143871))})}; invoke(t228183, NM(2415), SITE(143872), t228184, uint32_t(3)); }); });
}
if (truthy(get(x_92785, NM(790), SITE(143873)))) {
return undefined;
}
double ox_92801 = X02_92797; double oy_92802 = Y02_92798; Value src_92803 = from3_92790;
if (!truthy(src_92803)) {
{
(void)(ox_92801 = (oy_92802 = 0.0));
(void)(src_92803 = (G.shot_4194 = ({ const Value t228185[] = {G.shot_4194, Value(W8_92799), Value(H6_92800)}; call(G.paper_4196, undefined, t228185, uint32_t(3)); })));
Value g_92804 = ({ const Value t228186 = G.shot_4194; ({ const Value t228187[] = {TX(19)}; invoke(t228186, NM(41), SITE(143874), t228187, uint32_t(1)); }); });
(void)({ const Value t228188 = TX(2418); set(g_92804, NM(220), t228188, SITE(143875)); t228188; });
(void)({ const Value t228189 = g_92804; ({ const Value t228190[] = {cv_92794, Value(X02_92797), Value(Y02_92798), Value(W8_92799), Value(H6_92800), Value(0.0), Value(0.0), Value(W8_92799), Value(H6_92800)}; invoke(t228189, NM(46), SITE(143876), t228190, uint32_t(9)); }); });
}
}
for (Walk t228191(get(self, NM(183), SITE(143877))); t228191.next();) { Value q2_92805 = t228191.now();
{
double u_92806 = ({ Value t228192 = get(q2_92805, NM(1136), SITE(143878)); (num(t228192) / num(get(q2_92805, NM(873), SITE(143879)))); }); double a2_92807 = (({ double t228193 = (std::sin((M_PI * Jmin(1.0, (((u_92806 * 1.6) > 1.0) ? (0.5 + ((u_92806 - 0.625) / 0.75)) : (u_92806 * 0.8))))) * num(get(q2_92805, NM(1394), SITE(143880)))); (t228193 * num(get(self, NM(1275), SITE(143881)))); }) * calm2_92791); double up6_92808 = ({ Value t228194 = get(q2_92805, NM(1136), SITE(143882)); (num(t228194) * num(get(q2_92805, NM(380), SITE(143883)))); }); double tall2_92809 = (Jmin(num(get(q2_92805, NM(1001), SITE(143884))), (0.12 + (up6_92808 * 1.25))) * num(k_92788));
if (((a2_92807 < 0.03) || (tall2_92809 < 5.0))) {
continue;
}
double lean5_92810 = ((-(0.05 + (0.09 * num(get(self, NM(273), SITE(143885)))))) * num(k_92788)); Value base10_92811 = add(px3_92786, Value(((num(get(q2_92805, NM(53), SITE(143886))) * num(span7_92789)) * num(k_92788))));
double w_92812 = std::ceil((((num(get(q2_92805, NM(299), SITE(143887))) * 3.4) * num(k_92788)) * num(D9_92793))); double h4_92813 = std::ceil((tall2_92809 * num(D9_92793))); double x02_92814 = Jround(((num(({ double t228195 = (num(base10_92811) * num(D9_92793)); add(Value(t228195), get(M7_92792, NM(216), SITE(143888))); })) - X02_92797) - (w_92812 / 2.0))); double y02_92815 = Jround(((num(({ double t228196 = (num(py2_92787) * num(D9_92793)); add(Value(t228196), get(M7_92792, NM(181), SITE(143889))); })) - Y02_92798) - h4_92813)); double sl_92816 = Jmax(1.0, Jround(num(D9_92793)));
(void)(G.cell_4195 = ({ const Value t228197[] = {G.cell_4195, Value(w_92812), Value(h4_92813)}; call(G.paper_4196, undefined, t228197, uint32_t(3)); }));
Value c2_92817 = ({ const Value t228198 = G.cell_4195; ({ const Value t228199[] = {TX(19)}; invoke(t228198, NM(41), SITE(143890), t228199, uint32_t(1)); }); });
(void)({ const Value t228200 = TX(97); set(c2_92817, NM(220), t228200, SITE(143891)); t228200; });
(void)({ const Value t228201 = c2_92817; ({ const Value t228202[] = {Value(0.0), Value(0.0), Value(w_92812), Value(h4_92813)}; invoke(t228201, NM(1770), SITE(143892), t228202, uint32_t(4)); }); });
{ double j_92819 = 0.0;
for (; (j_92819 < h4_92813); (void)(j_92819 = (j_92819 + sl_92816))) {
{
double m3_92820 = (((h4_92813 - j_92819) / num(D9_92793)) / num(k_92788)); double f3_92821 = (1.0 - (j_92819 / h4_92813)); double amp_92822 = ((((num(D9_92793) * num(k_92788)) * 0.034) * a2_92807) * (1.0 - (0.45 * f3_92821))); double dx_92823 = (amp_92822 * num(({ Value t228206 = ({ const Value t228204[] = {Value(((m3_92820 * 6.0) - (up6_92808 * 6.0))), get(q2_92805, NM(77), SITE(143893))}; call(G.noise2_4192, undefined, t228204, uint32_t(2)); }); add(t228206, Value((0.3 * num(({ const Value t228205[] = {Value(((m3_92820 * 13.0) - (up6_92808 * 12.0))), add(get(q2_92805, NM(77), SITE(143894)), Value(3.0))}; call(G.noise2_4192, undefined, t228205, uint32_t(2)); }))))); }))); double dy_92824 = ((amp_92822 * 0.4) * num(({ const Value t228207[] = {Value(((m3_92820 * 7.0) - (up6_92808 * 8.0))), add(get(q2_92805, NM(77), SITE(143895)), Value(5.0))}; call(G.noise2_4192, undefined, t228207, uint32_t(2)); }))); Value sx_92825 = ({ const Value t228208[] = {Value((x02_92814 + dx_92823)), Value(0.0), Value((W8_92799 - 1.0))}; call(G.clamp17_4189, undefined, t228208, uint32_t(3)); }); Value sy_92826 = ({ const Value t228209[] = {Value(((y02_92815 + j_92819) + dy_92824)), Value(0.0), Value((H6_92800 - sl_92816))}; call(G.clamp17_4189, undefined, t228209, uint32_t(3)); }); double sw_92827 = Jmin(w_92812, (W8_92799 - num(sx_92825)));
if ((sw_92827 > 1.0)) {
(void)({ const Value t228210 = c2_92817; ({ const Value t228211[] = {src_92803, add(Value(ox_92801), sx_92825), add(Value(oy_92802), sy_92826), Value(sw_92827), Value(sl_92816), Value(0.0), Value(j_92819), Value(sw_92827), Value(sl_92816)}; invoke(t228210, NM(46), SITE(143896), t228211, uint32_t(9)); }); });
}
}
} }
{
double b_92828 = (((0.02 * num(k_92788)) * num(D9_92793)) * a2_92807);
(void)({ const double t228212 = 0.5; set(c2_92817, NM(45), Value(t228212), SITE(143897)); t228212; });
(void)({ const Value t228213 = c2_92817; ({ const Value t228214[] = {G.cell_4195, Value(0.0), Value(0.0), Value(w_92812), Value(h4_92813), Value(b_92828), Value(((-b_92828) * 0.6)), Value(w_92812), Value(h4_92813)}; invoke(t228213, NM(46), SITE(143898), t228214, uint32_t(9)); }); });
(void)({ const double t228215 = 0.33; set(c2_92817, NM(45), Value(t228215), SITE(143899)); t228215; });
(void)({ const Value t228216 = c2_92817; ({ const Value t228217[] = {G.cell_4195, Value(0.0), Value(0.0), Value(w_92812), Value(h4_92813), Value((-b_92828)), Value((b_92828 * 0.6)), Value(w_92812), Value(h4_92813)}; invoke(t228216, NM(46), SITE(143900), t228217, uint32_t(9)); }); });
(void)({ const double t228218 = 1.0; set(c2_92817, NM(45), Value(t228218), SITE(143901)); t228218; });
}
(void)({ const Value t228219 = TX(1869); set(c2_92817, NM(220), t228219, SITE(143902)); t228219; });
Value G16_92818 = ({ const Value t228220 = c2_92817; ({ const Value t228221[] = {Value(0.0), Value(0.0), Value(w_92812), Value(0.0)}; invoke(t228220, NM(265), SITE(143903), t228221, uint32_t(4)); }); });
(void)({ const Value t228222 = G16_92818; ({ const Value t228223[] = {Value(0.0), TX(1443)}; invoke(t228222, NM(43), SITE(143904), t228223, uint32_t(2)); }); });
(void)({ const Value t228224 = G16_92818; ({ const Value t228225[] = {Value(0.3), TX(13716)}; invoke(t228224, NM(43), SITE(143905), t228225, uint32_t(2)); }); });
(void)({ const Value t228226 = G16_92818; ({ const Value t228227[] = {Value(0.7), TX(13716)}; invoke(t228226, NM(43), SITE(143906), t228227, uint32_t(2)); }); });
(void)({ const Value t228228 = G16_92818; ({ const Value t228229[] = {Value(1.0), TX(1443)}; invoke(t228228, NM(43), SITE(143907), t228229, uint32_t(2)); }); });
(void)({ const Value t228230 = G16_92818; set(c2_92817, NM(25), t228230, SITE(143908)); t228230; });
(void)({ const Value t228231 = c2_92817; ({ const Value t228232[] = {Value(0.0), Value(0.0), Value(w_92812), Value(h4_92813)}; invoke(t228231, NM(44), SITE(143909), t228232, uint32_t(4)); }); });
(void)(G16_92818 = ({ const Value t228233 = c2_92817; ({ const Value t228234[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_92813)}; invoke(t228233, NM(265), SITE(143910), t228234, uint32_t(4)); }); }));
(void)({ const Value t228235 = G16_92818; ({ const Value t228236[] = {Value(0.0), TX(1443)}; invoke(t228235, NM(43), SITE(143911), t228236, uint32_t(2)); }); });
(void)({ const Value t228237 = G16_92818; ({ const Value t228238[] = {Value(0.35), TX(2720)}; invoke(t228237, NM(43), SITE(143912), t228238, uint32_t(2)); }); });
(void)({ const Value t228239 = G16_92818; ({ const Value t228240[] = {Value(0.9), TX(14)}; invoke(t228239, NM(43), SITE(143913), t228240, uint32_t(2)); }); });
(void)({ const Value t228241 = G16_92818; ({ const Value t228242[] = {Value(1.0), TX(1443)}; invoke(t228241, NM(43), SITE(143914), t228242, uint32_t(2)); }); });
(void)({ const Value t228243 = G16_92818; set(c2_92817, NM(25), t228243, SITE(143915)); t228243; });
(void)({ const Value t228244 = c2_92817; ({ const Value t228245[] = {Value(0.0), Value(0.0), Value(w_92812), Value(h4_92813)}; invoke(t228244, NM(44), SITE(143916), t228245, uint32_t(4)); }); });
(void)({ const Value t228246 = x_92785; ({ const Value t228247[] = {G.cell_4195, Value(0.0), Value(0.0), Value(w_92812), Value(h4_92813), Value((((X02_92797 + x02_92814) - num(get(M7_92792, NM(216), SITE(143917)))) / num(D9_92793))), Value((((Y02_92798 + y02_92815) - num(get(M7_92792, NM(181), SITE(143918)))) / num(D9_92793))), Value((w_92812 / num(D9_92793))), Value((h4_92813 / num(D9_92793)))}; invoke(t228246, NM(46), SITE(143919), t228247, uint32_t(9)); }); });
}
}
return undefined;
}
// behind 139167
Value w16002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93481 = c[0]; Value v_93482 = c[1]; 
if ((!truthy(get(self, NM(422), SITE(145557))) || !truthy(get(self, NM(3158), SITE(145558))))) {
return undefined;
}
Value y_93483 = get(v_93482, NM(8), SITE(145559)); Value X_93484 = get(v_93482, NM(83), SITE(145560)); Value M7_93485 = get(self, NM(1302), SITE(145561));
(void)({ const Value t230449 = x_93481; invoke(t230449, NM(31), SITE(145562), nullptr, uint32_t(0)); });
(void)({ const Value t230450 = TX(666); set(x_93481, NM(157), t230450, SITE(145563)); t230450; });
(void)({ const Value t230451 = TX(82); set(x_93481, NM(156), t230451, SITE(145564)); t230451; });
{ double i_93486 = 0.0;
for (; ({ double t230453 = i_93486; (t230453 < (G.NM3_3471 * 4.0)); }); (void)(i_93486 = (i_93486 + 4.0))) {
if (truthy(element(M7_93485, (i_93486 + 3.0)))) {
{
Value a2_93487 = ({ const Value t230454[] = {element(M7_93485, i_93486)}; call(X_93484, undefined, t230454, uint32_t(1)); }); Value b_93488 = ({ const Value t230455[] = {element(M7_93485, (i_93486 + 1.0))}; call(X_93484, undefined, t230455, uint32_t(1)); });
if ((less(b_93488, Value(0.0), 0) || less(a2_93487, get(v_93482, NM(4), SITE(145565)), 1))) {
continue;
}
bool oil3_93489 = equal(element(M7_93485, (i_93486 + 3.0)), Value(2.0));
(void)({ const Value t230456 = element(M7_93485, (i_93486 + 2.0)); set(x_93481, NM(45), t230456, SITE(145566)); t230456; });
(void)({ const Value t230461 = (truthy(get(self, NM(284), SITE(145568))) ? ({ const Value t230457 = self; ({ const Value t230458[] = {({ Value t230459 = G.MARKR_4277; element(t230459, (num(element(M7_93485, (i_93486 + 3.0))) - 1.0)); })}; invoke(t230457, NM(284), SITE(145567), t230458, uint32_t(1)); }); }) : ({ Value t230460 = G.MARK2_4276; element(t230460, (num(element(M7_93485, (i_93486 + 3.0))) - 1.0)); })); set(x_93481, NM(25), t230461, SITE(145569)); t230461; });
(void)({ const Value t230462 = x_93481; ({ const Value t230463[] = {a2_93487, add(y_93483, Value((oil3_93489 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_93488) - num(a2_93487)))), Value((oil3_93489 ? 1.5 : 2.0))}; invoke(t230462, NM(44), SITE(145570), t230463, uint32_t(4)); }); });
}
}
} }
(void)({ const double t230464 = 1.0; set(x_93481, NM(45), Value(t230464), SITE(145571)); t230464; });
if (truthy(get(self, NM(75), SITE(145572)))) {
{
Value p_93490 = ({ const Value t230465[] = {get(self, NM(75), SITE(145573))}; call(X_93484, undefined, t230465, uint32_t(1)); });
if ((less(p_93490, add(get(v_93482, NM(4), SITE(145574)), Value(20.0)), 0) && less(p_93490, Value((-400.0)), 1))) {
(void)({ const Value t230466 = self; ({ const Value t230467[] = {x_93481, v_93482, p_93490}; invoke(t230466, NM(341), SITE(145575), t230467, uint32_t(3)); }); });
}
if ((less(get(self, NM(532), SITE(145576)), Value(25.0), 0) && less(get(get(self, NM(939), SITE(145577)), NM(1755), SITE(145578)), Value(3.0), 0))) {
(void)({ const Value t230468 = self; ({ const Value t230469[] = {x_93481, v_93482}; invoke(t230468, NM(247), SITE(145579), t230469, uint32_t(2)); }); });
}
}
}
(void)({ const Value t230470 = self; ({ const Value t230471[] = {x_93481, v_93482}; invoke(t230470, NM(3379), SITE(145580), t230471, uint32_t(2)); }); });
(void)({ const Value t230472 = self; ({ const Value t230473[] = {x_93481, v_93482}; invoke(t230472, NM(1689), SITE(145581), t230473, uint32_t(2)); }); });
(void)({ const Value t230474 = self; ({ const Value t230475[] = {x_93481, v_93482, Value(0.0)}; invoke(t230474, NM(2951), SITE(145582), t230475, uint32_t(3)); }); });
{ double i_93491 = 0.0;
for (; ({ double t230477 = i_93491; less(Value(t230477), lengthOf(get(self, NM(129), SITE(145583)), SITE(145584)), 0); }); (i_93491 = (i_93491 + 1.0))) {
if (!truthy(get(({ Value t230478 = get(self, NM(129), SITE(145585)); element(t230478, i_93491); }), NM(2470), SITE(145586)))) {
(void)({ const Value t230479 = self; ({ const Value t230480[] = {x_93481, v_93482, ({ Value t230481 = get(self, NM(129), SITE(145587)); element(t230481, i_93491); })}; invoke(t230479, NM(852), SITE(145588), t230480, uint32_t(3)); }); });
}
} }
(void)({ const Value t230482 = x_93481; invoke(t230482, NM(38), SITE(145589), nullptr, uint32_t(0)); });
return undefined;
}
// wreck 139454
Value w16012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93604 = c[0]; Value ox_93605 = c[1]; Value y_93606 = c[2]; Value k_93607 = c[3]; Value c2_93608 = c[4]; Value o_93609 = c[5]; 
if (less(get(c2_93608, NM(122), SITE(145946)), Value(2.6), 0)) {
{
(void)({ const Value t230832 = self; ({ const Value t230833[] = {x_93604, ox_93605, y_93606, k_93607, c2_93608, o_93609}; invoke(t230832, NM(1828), SITE(145947), t230833, uint32_t(6)); }); });
return undefined;
}
}
Value g_93610 = get(self, NM(3158), SITE(145948)); Value q2_93611 = ({ const Value t230835 = get(({ const Value t230834 = x_93604; invoke(t230834, NM(215), SITE(145949), nullptr, uint32_t(0)); }), NM(95), SITE(145950)); truthy(t230835) ? t230835 : Value(1.0); }); double W8_93612 = std::ceil(((({ Value t230836 = get(g_93610, NM(532), SITE(145951)); (num(t230836) - num(get(g_93610, NM(534), SITE(145952)))); }) + 1.0) * num(k_93607))); double H6_93613 = std::ceil((num(add(get(g_93610, NM(428), SITE(145953)), Value(1.0))) * num(k_93607)));
Value p_93614 = get(self, NM(2571), SITE(145954));
if (!truthy(p_93614)) {
{
(void)(p_93614 = ({ const Value t230839 = ({ const Value t230837 = global(NM(5), SITE(145955)); ({ const Value t230838[] = {TX(18)}; invoke(t230837, NM(39), SITE(145956), t230838, uint32_t(1)); }); }); set(self, NM(2571), t230839, SITE(145957)); t230839; }));
(void)({ const double t230840 = 0.0; set(p_93614, NM(135), Value(t230840), SITE(145958)); t230840; });
}
}
if ((((std::fabs(((num(get(p_93614, NM(135), SITE(145959))) / num(k_93607)) - 1.0)) > 0.004) || !equal(get(p_93614, NM(554), SITE(145960)), q2_93611)) || !equal(get(p_93614, NM(302), SITE(145961)), c2_93608))) {
{
(void)({ Value t230842 = p_93614; ({ const double t230841 = (W8_93612 * num(q2_93611)); set(t230842, NM(27), Value(t230841), SITE(145962)); t230841; }); });
(void)({ Value t230844 = p_93614; ({ const double t230843 = (H6_93613 * num(q2_93611)); set(t230844, NM(40), Value(t230843), SITE(145963)); t230843; }); });
(void)({ const Value t230845 = k_93607; set(p_93614, NM(135), t230845, SITE(145964)); t230845; });
(void)({ const Value t230846 = q2_93611; set(p_93614, NM(554), t230846, SITE(145965)); t230846; });
(void)({ const Value t230847 = c2_93608; set(p_93614, NM(302), t230847, SITE(145966)); t230847; });
Value z_93615 = ({ const Value t230848 = p_93614; ({ const Value t230849[] = {TX(19)}; invoke(t230848, NM(41), SITE(145967), t230849, uint32_t(1)); }); });
(void)({ const Value t230850 = z_93615; ({ const Value t230851[] = {q2_93611, q2_93611}; invoke(t230850, NM(155), SITE(145968), t230851, uint32_t(2)); }); });
(void)({ const Value t230852 = self; ({ const Value t230853[] = {z_93615, Value(((0.5 - num(get(g_93610, NM(534), SITE(145969)))) * num(k_93607))), Value((H6_93613 - 4.0)), k_93607, c2_93608, o_93609}; invoke(t230852, NM(1828), SITE(145970), t230853, uint32_t(6)); }); });
}
}
(void)({ const Value t230854 = x_93604; ({ const Value t230855[] = {p_93614, Value((Jround(((num(ox_93605) - ((0.5 - num(get(g_93610, NM(534), SITE(145971)))) * num(k_93607))) * num(q2_93611))) / num(q2_93611))), Value((Jround((((num(y_93606) - H6_93613) + 4.0) * num(q2_93611))) / num(q2_93611))), Value((num(get(p_93614, NM(27), SITE(145972))) / num(q2_93611))), Value((num(get(p_93614, NM(40), SITE(145973))) / num(q2_93611)))}; invoke(t230854, NM(46), SITE(145974), t230855, uint32_t(5)); }); });
return undefined;
}
// pace 140302
Value w16074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94031 = c[0]; Value v_94032 = c[1]; 
Value m3_94033 = get(self, NM(235), SITE(146980));
if (truthy(m3_94033)) {
{
(void)({ const bool t231990 = true; set(self, NM(3489), Value(t231990), SITE(146981)); t231990; });
(void)({ const Value t231991 = x_94031; set(m3_94033, NM(7), t231991, SITE(146982)); t231991; });
(void)({ const Value t231992 = v_94032; set(m3_94033, NM(2648), t231992, SITE(146983)); t231992; });
(void)({ const double t231994 = ({ const double t231993 = 0.0; set(m3_94033, NM(4), Value(t231993), SITE(146984)); t231993; }); set(m3_94033, NM(3490), Value(t231994), SITE(146985)); t231994; });
}
}
return undefined;
}
// ease11 141142
Value w16147(const Call& c) { (void)c;     Value x_94576 = c[0]; 
return Value(({ double t233240 = (num(x_94576) * num(x_94576)); (t233240 * (3.0 - (2.0 * num(x_94576)))); }));
}
// function 141228
Value w16161(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_94586 = c.fn->held_()[0];  Value o_94596 = c[0]; 
Value h4_94597 = get(ve_94586, NM(120), SITE(148265));
if (truthy(h4_94597)) {
{
for (Keys t233322(h4_94597); t233322.next();) { Value k_94598 = t233322.now();
if (!truthy(({ const Value t233323 = G.PLACE2_4306; ({ const Value t233324[] = {k_94598}; invoke(t233323, NM(57), SITE(148266), t233324, uint32_t(1)); }); }))) {
(void)({ const Value t233325 = element(h4_94597, k_94598); put(o_94596, k_94598, t233325); t233325; });
}
}
}
}
return o_94596;
}
// line 141587
Value w16177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94761 = c[0]; Value e_94762 = c[1]; Value y_94763 = c[2]; Value m3_94764 = c[3]; 
Value cab3_94765 = ({ const Value t234052 = ({ const Value t234050 = get(get(global(NM(5), SITE(148983)), NM(6), SITE(148984)), NM(18), SITE(148985)); ({ const Value t234051[] = {TX(4824)}; invoke(t234050, NM(2346), SITE(148986), t234051, uint32_t(1)); }); }); !truthy(t234052) ? t234052 : get(self, NM(1474), SITE(148987)); }); Value x_94766 = (truthy(cab3_94765) ? Value(({ double t234055 = (num(e_94762) - 210.0); Jmin(t234055, num(({ const Value t234053 = get(self, NM(1474), SITE(148988)); ({ const Value t234054[] = {l_94761, Value((num(y_94763) - 17.0)), e_94762, y_94763, Value(1.0)}; invoke(t234053, NM(470), SITE(148989), t234054, uint32_t(5)); }); }))); })) : l_94761);
return made(SHAPE(2250), {x_94766, Value((num(e_94762) - num(x_94766))), y_94763, Value((num(e_94762) - num((truthy(m3_94764) ? (truthy(cab3_94765) ? Value(Jmin(num(x_94766), num(({ const Value t234056 = get(self, NM(1474), SITE(148990)); ({ const Value t234057[] = {m3_94764, Value((num(y_94763) - 17.0)), x_94766, y_94763, Value(1.0)}; invoke(t234056, NM(470), SITE(148991), t234057, uint32_t(5)); }); })))) : m3_94764) : x_94766))))});
}
// row4 141866
Value w16206(const Call& c) { (void)c;     Value cars6_94870 = c[0]; Value by3_94871 = c[1]; 
return ({ const Value t234298 = f4742(cars6_94870, by3_94871); ({ const Value t234299[] = {Value(function(w16207, "", 1, {}, 2))}; invoke(t234298, NM(472), SITE(149217), t234299, uint32_t(1)); }); });
}
// function 141866
Value w16208(const Call& c) { (void)c;     Value c2_94873 = c[0]; 
return get(c2_94873, NM(110), SITE(149220));
}
// function 141900
Value w16222(const Call& c) { Globals& G = *now_; (void)c;     Value p_94890 = c[0]; 
return Value(({ Value t234349 = get(p_94890, NM(49), SITE(149248)); equal(t234349, get(G.D7_4335, NM(939), SITE(149249))); }));
}
// show4 142100
Value w16247(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_94940 = c.fn->held_()[0]; const Value at14_94939 = c.fn->held_()[1]; const Value beside5_94941 = c.fn->held_()[2];  Value d_94949 = c[0]; 
if (truthy(element(side7_94940, d_94949))) {
return undefined;
}
Value c2_94950 = ({ const Value t234525 = global(NM(5), SITE(149441)); ({ const Value t234526[] = {TX(18)}; invoke(t234525, NM(39), SITE(149442), t234526, uint32_t(1)); }); });
(void)({ Value t234528 = get(c2_94950, NM(22), SITE(149443)); ({ const Value t234527 = add(Value((num(d_94949) * 108.0)), TX(4815)); set(t234528, NM(12), t234527, SITE(149444)); t234527; }); });
(void)({ const Value t234529 = call(at14_94939, undefined, nullptr, uint32_t(0)); ({ const Value t234530[] = {c2_94950}; invoke(t234529, NM(2347), SITE(149445), t234530, uint32_t(1)); }); });
const Value t234531 = get(self, NM(3524), SITE(149446)); needObject(t234531); Value cars6_94951 = get(t234531, NM(1391), SITE(149447)); Value i_94952 = ({ const Value t234532[] = {d_94949}; call(beside5_94941, undefined, t234532, uint32_t(1)); });
(void)({ const Value t234533 = G.U_21; ({ const Value t234534[] = {null, element(cars6_94951, i_94952)}; invoke(t234533, NM(179), SITE(149448), t234534, uint32_t(2)); }); });
(void)({ const Value t234535 = self; ({ const Value t234536[] = {c2_94950, i_94952}; invoke(t234535, NM(84), SITE(149449), t234536, uint32_t(2)); }); });
(void)({ const Value t234537 = G.U_21; ({ const Value t234538[] = {null, element(cars6_94951, get(self, NM(110), SITE(149450)))}; invoke(t234537, NM(179), SITE(149451), t234538, uint32_t(2)); }); });
(void)({ const Value t234539 = c2_94950; put(side7_94940, d_94949, t234539); t234539; });
return undefined;
}
// function 142874
Value w16321(const Call& c) { (void)c;     Value q2_95137 = c[0]; 
return Value(equal(get(q2_95137, NM(3607), SITE(150191)), Value(0.0)));
}
// function 143852
Value w16595(const Call& c) { Globals& G = *now_; (void)c;     Value e_95625 = c[0]; 
return Value(({ double t237884 = ({ double t237882 = ({ Value t237880 = ({ const Value t237877 = e_95625; ({ const Value t237878[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t237877, NM(395), SITE(152053), t237878, uint32_t(3)); }); }); (num(t237880) * num(({ Value t237879 = get(e_95625, NM(326), SITE(152054)); add(t237879, Value((0.5 * num(get(e_95625, NM(3662), SITE(152055)))))); }))); }); (t237882 * num(({ const Value t237881[] = {get(e_95625, NM(104), SITE(152056)), Value(14.0), Value(18.0)}; call(G.up3_4386, undefined, t237881, uint32_t(3)); }))); }); (t237884 * num(({ const Value t237883[] = {e_95625, TX(6573), TX(6572), TX(6576)}; call(G.at12_4388, undefined, t237883, uint32_t(4)); }))); }));
}
// function 144053
Value w16733(const Call& c) { (void)c;     Value e_95771 = c[0]; 
return Value((({ double t238682 = ({ Value t238679 = ({ const Value t238676 = e_95771; ({ const Value t238677[] = {TX(1854), TX(57)}; invoke(t238676, NM(53), SITE(152472), t238677, uint32_t(2)); }); }); (num(t238679) * num(({ Value t238678 = get(e_95771, NM(326), SITE(152473)); add(t238678, Value((0.4 * num(get(e_95771, NM(3662), SITE(152474)))))); }))); }); (t238682 * num(add(Value(0.6), ({ const Value t238680 = e_95771; ({ const Value t238681[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t238680, NM(395), SITE(152475), t238681, uint32_t(3)); }); })))); }) * 1.2));
}
// load 145946
static Sleeper g16984(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(1963), SITE(155537)))) {
co_return undefined;
}
(void)({ const bool t242038 = true; set(self, NM(1963), Value(t242038), SITE(155538)); t242038; });
{ bool t242041 = false; Value t242040; try {
const Value t242045 = (co_await Wait{({ const Value t242044 = (co_await Wait{({ const Value t242042[] = {({ const Value t242043[] = {TX(14101), TX(13391)}; construct(global(NM(3257), SITE(155540)), t242043, uint32_t(2)); })}; call(global(NM(1208), SITE(155539)), undefined, t242042, uint32_t(1)); })}); invoke(t242044, NM(1216), SITE(155541), nullptr, uint32_t(0)); })}); needObject(t242045); Value m3_96647 = get(t242045, NM(2331), SITE(155542)); Value t242046 = get(t242045, NM(2332), SITE(155543)); if (t242046.undef()) t242046 = Value(object()); Value r_96648 = t242046; Value songs_96649 = ({ const Value t242049 = ({ const Value t242047 = global(NM(50), SITE(155544)); ({ const Value t242048[] = {G.SONGS_4435}; invoke(t242047, NM(51), SITE(155545), t242048, uint32_t(1)); }); }); ({ const Value t242050[] = {Value(function(w16985, "", 1, {m3_96647}, 2))}; invoke(t242049, NM(472), SITE(155546), t242050, uint32_t(1)); }); });
Box* at14_96650 = box(Value(0.0));
(void)({ const Value t242057 = ({ const Value t242055 = f4782(songs_96649, ({ const Value t242053 = ({ const Value t242051 = global(NM(50), SITE(155547)); ({ const Value t242052[] = {G.LINES5_4436}; invoke(t242051, NM(442), SITE(155548), t242052, uint32_t(1)); }); }); ({ const Value t242054[] = {Value(function(w16988, "", 1, {r_96648}, 2))}; invoke(t242053, NM(52), SITE(155549), t242054, uint32_t(1)); }); }), undefined); ({ const Value t242056[] = {Value(function(w16989, "", 1, {Value(reinterpret_cast<uint64_t>(at14_96650), 0), r_96648, m3_96647}, 2))}; invoke(t242055, NM(16), SITE(155550), t242056, uint32_t(1)); }); }); set(self, NM(74), t242057, SITE(155551)); t242057; });
(void)({ const Value t242058 = at14_96650->v; set(self, NM(270), t242058, SITE(155552)); t242058; });
}
 catch (Thrown& t242039) { t242041 = true; t242040 = t242039.v; } if (t242041) { 
(void)({ const bool t242059 = false; set(self, NM(1963), Value(t242059), SITE(155553)); t242059; });
(void)({ const Value t242061 = add(({ const Value t242060 = self; invoke(t242060, NM(1998), SITE(155554), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1558), t242061, SITE(155555)); t242061; });
} }
co_return undefined;
}
Value w16984(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16984(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146492
Value w17111(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_97000 = c.fn->held_()[0];  Value x_97004 = c[0]; 
return (equal(Value(kindOf(x_97004)), TX(1754)) ? x_97004 : ({ Value t243063; t243063 = ({ const Value t243065 = ({ const Value t243064 = element(get(self, NM(939), SITE(156345)), who4_97000); if (t243064.none()) goto L243062; element(t243064, x_97004); }); if (t243065.none()) goto L243062; element(t243065, 0.0); }); L243062: t243063; }));
}
// marta 146806
Value w17134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97093 = c[0]; 
const Value t243383 = get(self, NM(167), SITE(156730)); needObject(t243383); Value k_97094 = get(t243383, NM(135), SITE(156731)); Value X_97095 = get(t243383, NM(83), SITE(156732)); Value g_97096 = get(get(self, NM(167), SITE(156733)), NM(8), SITE(156734)); Value m3_97097 = get(self, NM(1658), SITE(156735)); bool home2_97098 = (!truthy(lengthOf(get(m3_97097, NM(554), SITE(156736)), SITE(156737))) && !truthy(get(m3_97097, NM(80), SITE(156738)))); Value a2_97099 = ({ const Value t243384[] = {get(m3_97097, NM(7), SITE(156739))}; call(X_97095, undefined, t243384, uint32_t(1)); }); double y_97100 = (num(g_97096) - (truthy(get(m3_97097, NM(2470), SITE(156740))) ? 0.0 : (0.03 * num(k_97094)))); bool pad3_97101 = (equal(get(m3_97097, NM(113), SITE(156741)), TX(93)) && home2_97098); bool on13_97102 = less(get(self, NM(3680), SITE(156742)), Value(0.0), 1);
(void)({ double t243385 = (0.3 * num(k_97094)); double t243386 = Jmax(2.0, (0.06 * num(k_97094))); f1760(x_97093, a2_97099, Value(y_97100), Value(t243385), Value(t243386), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t243389 = (num(k_97094) * 0.98); f523(x_97093, a2_97099, Value(y_97100), Value(t243389), ({ Obj* t243387 = object(8); t243387->put(NM(113), (pad3_97101 ? TX(61) : (equal(get(m3_97097, NM(113), SITE(156744)), TX(3906)) ? TX(470) : get(m3_97097, NM(113), SITE(156743))))); t243387->put(NM(114), (truthy(lengthOf(get(m3_97097, NM(554), SITE(156746)), SITE(156747))) ? ({ const Value t243388 = get(m3_97097, NM(114), SITE(156745)); truthy(t243388) ? t243388 : Value((-1.0)); }) : Value((-1.0)))); t243387->put(NM(123), get(self, NM(123), SITE(156748))); t243387->put(NM(122), get(self, NM(123), SITE(156749))); copyInto(t243387, G.MARTA_4474); t243387->put(NM(669), Value((on13_97102 ? 2.0 : 1.0))); copyInto(t243387, (truthy(get(m3_97097, NM(80), SITE(156751))) ? made(SHAPE(2375), {get(m3_97097, NM(397), SITE(156750))}) : Value(0.0))); copyInto(t243387, (truthy(get(m3_97097, NM(57), SITE(156756))) ? made(SHAPE(107), {get(m3_97097, NM(57), SITE(156752)), (equal(get(m3_97097, NM(57), SITE(156753)), TX(4315)) ? TX(420) : TX(366))}) : (pad3_97101 ? made(SHAPE(2376), {TX(4315), TX(420), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_97097, NM(113), SITE(156755)), TX(3906)) ? made(SHAPE(1001), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_97097, NM(113), SITE(156754)), TX(621)) ? made(SHAPE(107), {TX(623), TX(2626)}) : Value(0.0)))))); Value{t243387}; })); });
return undefined;
}
// room 146848
Value w17144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97133 = c[0]; Value w_97134 = c[1]; Value h4_97135 = c[2]; 
const Value t243461 = get(self, NM(167), SITE(156821)); needObject(t243461); Value k_97136 = get(t243461, NM(135), SITE(156822)); Value X_97137 = get(t243461, NM(83), SITE(156823)); Value g_97138 = get(get(self, NM(167), SITE(156824)), NM(8), SITE(156825)); Value A3_97139 = ({ Value t243462 = G.ART_1313; element(t243462, get(self, NM(110), SITE(156826))); }); bool plane2_97140 = equal(get(get(self, NM(1988), SITE(156827)), NM(56), SITE(156828)), TX(8795)); Value W8_97141 = get(self, NM(533), SITE(156829)); Value B12_97142 = get(self, NM(88), SITE(156830)); double top2_97143 = Jmax(8.0, (num(h4_97135) * 0.055)); Value box10_97144 = Value(function(w17145, "box10", 5, {x_97133}, 2)); Value foot8_97145 = Value(function(w17146, "foot8", 3, {x_97133, k_97136}, 2));
Value G16_97146 = ({ const Value t243463 = x_97133; ({ const Value t243464[] = {Value(0.0), Value(top2_97143), Value(0.0), W8_97141}; invoke(t243463, NM(265), SITE(156831), t243464, uint32_t(4)); }); });
(void)({ const Value t243465 = G16_97146; ({ const Value t243466[] = {Value(0.0), TX(1465)}; invoke(t243465, NM(43), SITE(156832), t243466, uint32_t(2)); }); });
(void)({ const Value t243467 = G16_97146; ({ const Value t243468[] = {Value(0.22), TX(14139)}; invoke(t243467, NM(43), SITE(156833), t243468, uint32_t(2)); }); });
(void)({ const Value t243469 = G16_97146; ({ const Value t243470[] = {Value(1.0), TX(14140)}; invoke(t243469, NM(43), SITE(156834), t243470, uint32_t(2)); }); });
(void)({ const Value t243471 = G16_97146; set(x_97133, NM(25), t243471, SITE(156835)); t243471; });
(void)({ const Value t243472 = x_97133; ({ const Value t243473[] = {Value(0.0), Value(0.0), w_97134, W8_97141}; invoke(t243472, NM(44), SITE(156836), t243473, uint32_t(4)); }); });
(void)({ const Value t243474 = TX(14141); set(x_97133, NM(25), t243474, SITE(156837)); t243474; });
double P14_97147 = (2.1 * num(k_97136));
{ double q3_97167 = Jmod(({ Value t243477 = ({ const Value t243476[] = {get(A3_97139, NM(534), SITE(156838))}; call(X_97137, undefined, t243476, uint32_t(1)); }); (num(t243477) - (0.9 * num(k_97136))); }), P14_97147);
for (; less(Value(q3_97167), w_97134, 0); (void)(q3_97167 = (q3_97167 + P14_97147))) {
(void)({ const Value t243478 = x_97133; ({ const Value t243479[] = {Value(q3_97167), Value(top2_97143), Value(1.0), Value((num(W8_97141) - top2_97143))}; invoke(t243478, NM(44), SITE(156839), t243479, uint32_t(4)); }); });
} }
(void)({ const Value t243480 = TX(14142); set(x_97133, NM(25), t243480, SITE(156840)); t243480; });
(void)({ const Value t243481 = x_97133; ({ const Value t243482[] = {Value(0.0), Value((num(W8_97141) - (2.1 * num(k_97136)))), w_97134, Value(1.0)}; invoke(t243481, NM(44), SITE(156841), t243482, uint32_t(4)); }); });
(void)({ const Value t243483 = TX(3914); set(x_97133, NM(25), t243483, SITE(156842)); t243483; });
(void)({ const Value t243484 = x_97133; ({ const Value t243485[] = {Value(0.0), Value((num(W8_97141) - (0.32 * num(k_97136)))), w_97134, Value((0.32 * num(k_97136)))}; invoke(t243484, NM(44), SITE(156843), t243485, uint32_t(4)); }); });
(void)({ const Value t243486 = G.RED18_4471; set(x_97133, NM(25), t243486, SITE(156844)); t243486; });
(void)({ const Value t243487 = x_97133; ({ const Value t243488[] = {Value(0.0), Value((num(W8_97141) - (0.34 * num(k_97136)))), w_97134, Value(Jmax(1.0, (0.025 * num(k_97136))))}; invoke(t243487, NM(44), SITE(156845), t243488, uint32_t(4)); }); });
(void)({ const Value t243489 = TX(14143); set(x_97133, NM(25), t243489, SITE(156846)); t243489; });
(void)({ const Value t243490 = x_97133; ({ const Value t243491[] = {Value(0.0), Value(0.0), w_97134, Value(top2_97143)}; invoke(t243490, NM(44), SITE(156847), t243491, uint32_t(4)); }); });
(void)({ const Value t243492 = TX(14144); set(x_97133, NM(25), t243492, SITE(156848)); t243492; });
(void)({ const Value t243493 = x_97133; ({ const Value t243494[] = {Value(0.0), Value((top2_97143 - 1.0)), w_97134, Value(1.0)}; invoke(t243493, NM(44), SITE(156849), t243494, uint32_t(4)); }); });
(void)(G16_97146 = ({ const Value t243495 = x_97133; ({ const Value t243496[] = {Value(0.0), W8_97141, Value(0.0), g_97138}; invoke(t243495, NM(265), SITE(156850), t243496, uint32_t(4)); }); }));
(void)({ const Value t243497 = G16_97146; ({ const Value t243498[] = {Value(0.0), TX(3894)}; invoke(t243497, NM(43), SITE(156851), t243498, uint32_t(2)); }); });
(void)({ const Value t243499 = G16_97146; ({ const Value t243500[] = {Value(1.0), TX(1562)}; invoke(t243499, NM(43), SITE(156852), t243500, uint32_t(2)); }); });
(void)({ const Value t243501 = G16_97146; set(x_97133, NM(25), t243501, SITE(156853)); t243501; });
(void)({ const Value t243502 = x_97133; ({ const Value t243503[] = {Value(0.0), W8_97141, w_97134, Value((num(g_97138) - num(W8_97141)))}; invoke(t243502, NM(44), SITE(156854), t243503, uint32_t(4)); }); });
for (Walk t243504(listed({Value(0.17), Value(0.5), Value(0.83)})); t243504.next();) { Value f3_97168 = t243504.now();
{
double L3_97169 = (num(w_97134) * num(f3_97168)); double l_97170 = Jmin(130.0, (num(w_97134) * 0.2));
(void)({ double t243505 = (num(h4_97135) * 0.3); f1760(x_97133, Value(L3_97169), Value((top2_97143 + 4.0)), Value((l_97170 * 0.95)), Value(t243505), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t243506 = (num(h4_97135) * 0.28); f1760(x_97133, Value(L3_97169), W8_97141, Value((l_97170 * 0.8)), Value(t243506), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t243507 = TX(14145); set(x_97133, NM(25), t243507, SITE(156855)); t243507; });
(void)({ const Value t243508 = x_97133; ({ const Value t243509[] = {Value((L3_97169 - (l_97170 / 2.0))), Value((top2_97143 - 3.0)), Value(l_97170), Value(3.0)}; invoke(t243508, NM(44), SITE(156856), t243509, uint32_t(4)); }); });
(void)({ const Value t243510 = TX(4549); set(x_97133, NM(25), t243510, SITE(156857)); t243510; });
(void)({ const Value t243511 = x_97133; ({ const Value t243512[] = {Value((L3_97169 - (l_97170 * 0.45))), add(W8_97141, Value(((num(g_97138) - num(W8_97141)) * 0.45))), Value((l_97170 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_97136))))}; invoke(t243511, NM(44), SITE(156858), t243512, uint32_t(4)); }); });
}
}
Box* q2_97148 = box(Value((0.16 * num(k_97136))));
bool door4_97149 = ((num(get(self, NM(3766), SITE(156859))) * 0.47) > 1.5);
if (door4_97149) {
{
(void)({ Value t243513 = q2_97148->v; double t243514 = (num(W8_97141) - (2.15 * num(k_97136))); double t243515 = (1.05 * num(k_97136)); f17145(t243513, Value(t243514), Value(t243515), Value((2.15 * num(k_97136))), TX(14146), TX(14147), Value(1.4), undefined, x_97133); });
(void)({ const Value t243516 = TX(13739); set(x_97133, NM(158), t243516, SITE(156860)); t243516; });
(void)({ const double t243517 = (0.1 * num(k_97136)); set(x_97133, NM(162), Value(t243517), SITE(156861)); t243517; });
(void)({ const Value t243518 = x_97133; invoke(t243518, NM(159), SITE(156862), nullptr, uint32_t(0)); });
(void)({ const Value t243519 = x_97133; ({ const Value t243520[] = {({ Value t243521 = q2_97148->v; add(t243521, Value((0.22 * num(k_97136)))); }), Value((num(W8_97141) - (1.95 * num(k_97136))))}; invoke(t243519, NM(166), SITE(156863), t243520, uint32_t(2)); }); });
(void)({ const Value t243522 = x_97133; ({ const Value t243523[] = {({ Value t243524 = q2_97148->v; add(t243524, Value((0.62 * num(k_97136)))); }), Value((num(W8_97141) - (0.3 * num(k_97136))))}; invoke(t243522, NM(165), SITE(156864), t243523, uint32_t(2)); }); });
(void)({ const Value t243525 = x_97133; invoke(t243525, NM(163), SITE(156865), nullptr, uint32_t(0)); });
(void)({ Value t243527 = ({ Value t243526 = q2_97148->v; add(t243526, Value((0.9 * num(k_97136)))); }); double t243528 = (num(W8_97141) - (1.15 * num(k_97136))); double t243529 = (0.05 * num(k_97136)); double t243530 = (0.34 * num(k_97136)); f17145(t243527, Value(t243528), Value(t243529), Value(t243530), G.DARK11_4470, null, undefined, undefined, x_97133); });
(void)(q2_97148->v = ({ Value t243531 = q2_97148->v; add(t243531, Value((1.35 * num(k_97136)))); }));
}
}
{
double cw_97171 = (0.98 * num(k_97136)); double ch2_97172 = (1.5 * num(k_97136)); double y_97173 = ({ double t243532 = (num(B12_97142) - ch2_97172); (t243532 - (0.1 * num(k_97136))); });
(void)f17146(add(q2_97148->v, Value((cw_97171 / 2.0))), B12_97142, Value((cw_97171 * 0.62)), undefined, x_97133, k_97136);
(void)(G16_97146 = ({ const Value t243533 = x_97133; ({ const Value t243534[] = {q2_97148->v, Value(0.0), add(q2_97148->v, Value(cw_97171)), Value(0.0)}; invoke(t243533, NM(265), SITE(156866), t243534, uint32_t(4)); }); }));
(void)({ const Value t243535 = G16_97146; ({ const Value t243536[] = {Value(0.0), TX(7130)}; invoke(t243535, NM(43), SITE(156867), t243536, uint32_t(2)); }); });
(void)({ const Value t243537 = G16_97146; ({ const Value t243538[] = {Value(0.35), TX(3896)}; invoke(t243537, NM(43), SITE(156868), t243538, uint32_t(2)); }); });
(void)({ const Value t243539 = G16_97146; ({ const Value t243540[] = {Value(1.0), TX(7130)}; invoke(t243539, NM(43), SITE(156869), t243540, uint32_t(2)); }); });
(void)({ Value t243541 = q2_97148->v; Value t243542 = G16_97146; f17145(t243541, Value(y_97173), Value(cw_97171), Value(ch2_97172), t243542, G.INK7_4466, Value(1.1), Value(2.0), x_97133); });
double Y_97174 = (y_97173 + (0.07 * num(k_97136)));
for (Walk t243543(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t243543.next();) { Value d_97176 = t243543.now();
{
(void)({ Value t243545 = ({ Value t243544 = q2_97148->v; add(t243544, Value((0.06 * num(k_97136)))); }); double t243546 = Y_97174; double t243547 = (cw_97171 - (0.12 * num(k_97136))); f17145(t243545, Value(t243546), Value(t243547), Value(((num(d_97176) * num(k_97136)) - 1.0)), TX(14148), TX(14149), Value(0.7), Value(0.8), x_97133); });
(void)({ const Value t243548 = TX(3758); set(x_97133, NM(25), t243548, SITE(156870)); t243548; });
(void)({ const Value t243549 = x_97133; ({ const Value t243550[] = {({ Value t243551 = q2_97148->v; add(t243551, Value((0.27 * num(k_97136)))); }), Value(({ double t243552 = Y_97174; (t243552 + Jmax(1.0, (0.025 * num(k_97136)))); })), Value((cw_97171 - (0.54 * num(k_97136)))), Value(Jmax(1.0, (0.03 * num(k_97136))))}; invoke(t243549, NM(44), SITE(156871), t243550, uint32_t(4)); }); });
(void)(Y_97174 = ({ double t243554 = Y_97174; (t243554 + ({ double t243553 = (num(d_97176) * num(k_97136)); (t243553 + (0.02 * num(k_97136))); })); }));
}
}
(void)({ const Value t243555 = G.INK7_4466; set(x_97133, NM(25), t243555, SITE(156872)); t243555; });
for (Walk t243556(listed({Value(0.14), Value(0.84)})); t243556.next();) { Value e_97177 = t243556.now();
{
(void)({ const Value t243557 = x_97133; invoke(t243557, NM(159), SITE(156873), nullptr, uint32_t(0)); });
(void)({ const Value t243558 = x_97133; ({ const Value t243559[] = {({ Value t243560 = q2_97148->v; add(t243560, Value((num(e_97177) * num(k_97136)))); }), Value((num(B12_97142) - (0.05 * num(k_97136)))), Value((0.055 * num(k_97136))), Value(0.0), Value(G.TAU65_4464)}; invoke(t243558, NM(175), SITE(156874), t243559, uint32_t(5)); }); });
(void)({ const Value t243561 = x_97133; invoke(t243561, NM(161), SITE(156875), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243562 = listed({q2_97148->v, Value(y_97173), Value(cw_97171)}); set(self, NM(2181), t243562, SITE(156876)); t243562; });
(void)({ Value t243566 = get(self, NM(1988), SITE(156878)); ({ const double t243565 = (({ Value t243564 = ({ Value t243563 = add(q2_97148->v, Value(cw_97171)); add(t243563, Value((0.12 * num(k_97136)))); }); (num(t243564) - num(get(self, NM(1058), SITE(156877)))); }) / num(k_97136)); set(t243566, NM(3157), Value(t243565), SITE(156879)); t243565; }); });
(void)({ const Value t243569 = listed({add(q2_97148->v, Value((cw_97171 / 2.0))), Value(({ double t243567 = (top2_97143 + (0.3 * num(k_97136))); Jmax(t243567, (y_97173 - (0.62 * num(k_97136)))); })), Value((({ double t243568 = (y_97173 - (0.62 * num(k_97136))); (t243568 > (top2_97143 + (0.27 * num(k_97136)))); }) ? (0.2 * num(k_97136)) : 0.0))}); set(self, NM(2053), t243569, SITE(156880)); t243569; });

(void)({ Value t243571 = ({ Value t243570 = q2_97148->v; add(t243570, Value((0.05 * num(k_97136)))); }); double t243572 = (y_97173 - (0.34 * num(k_97136))); double t243573 = (0.29 * num(k_97136)); double t243574 = (0.34 * num(k_97136)); f17145(t243571, Value(t243572), Value(t243573), Value(t243574), TX(3908), G.INK7_4466, Value(0.8), Value(1.5), x_97133); });
(void)({ const Value t243575 = G.DARK11_4470; set(x_97133, NM(25), t243575, SITE(156881)); t243575; });
(void)({ const Value t243576 = x_97133; ({ const Value t243577[] = {({ Value t243578 = q2_97148->v; add(t243578, Value((0.09 * num(k_97136)))); }), Value((y_97173 - (0.3 * num(k_97136)))), Value((0.21 * num(k_97136))), Value((0.07 * num(k_97136)))}; invoke(t243576, NM(44), SITE(156882), t243577, uint32_t(4)); }); });
(void)({ const Value t243579 = x_97133; ({ const Value t243580[] = {({ Value t243581 = q2_97148->v; add(t243581, Value((0.1 * num(k_97136)))); }), Value((y_97173 - (0.17 * num(k_97136)))), Value((0.19 * num(k_97136))), Value((0.13 * num(k_97136)))}; invoke(t243579, NM(44), SITE(156883), t243580, uint32_t(4)); }); });
(void)f17147(0.155, TX(2626), box10_97144, q2_97148, k_97136, y_97173, x_97133);
(void)f17147(0.385, TX(2626), box10_97144, q2_97148, k_97136, y_97173, x_97133);
(void)f17147(0.48, TX(2626), box10_97144, q2_97148, k_97136, y_97173, x_97133);
(void)f17147(0.585, G.RED18_4471, box10_97144, q2_97148, k_97136, y_97173, x_97133);
{
double a2_97180 = num(({ Value t243582 = q2_97148->v; add(t243582, Value((0.69 * num(k_97136)))); })); double b_97181 = (y_97173 - (0.17 * num(k_97136))); double c2_97182 = (0.27 * num(k_97136)); double d_97183 = (0.17 * num(k_97136));
(void)({ const Value t243583 = G.INK7_4466; set(x_97133, NM(158), t243583, SITE(156884)); t243583; });
(void)({ const double t243584 = Jmax(0.9, (0.02 * num(k_97136))); set(x_97133, NM(162), Value(t243584), SITE(156885)); t243584; });
(void)({ const Value t243585 = x_97133; invoke(t243585, NM(159), SITE(156886), nullptr, uint32_t(0)); });
(void)({ const Value t243586 = x_97133; ({ const Value t243587[] = {Value((a2_97180 + (0.04 * num(k_97136)))), Value(b_97181)}; invoke(t243586, NM(166), SITE(156887), t243587, uint32_t(2)); }); });
(void)({ const Value t243588 = x_97133; ({ const Value t243589[] = {Value((a2_97180 + (0.04 * num(k_97136)))), Value((b_97181 - (0.045 * num(k_97136))))}; invoke(t243588, NM(165), SITE(156888), t243589, uint32_t(2)); }); });
(void)({ const Value t243590 = x_97133; ({ const Value t243591[] = {Value(((a2_97180 + c2_97182) - (0.04 * num(k_97136)))), Value((b_97181 - (0.045 * num(k_97136))))}; invoke(t243590, NM(165), SITE(156889), t243591, uint32_t(2)); }); });
(void)({ const Value t243592 = x_97133; ({ const Value t243593[] = {Value(((a2_97180 + c2_97182) - (0.04 * num(k_97136)))), Value(b_97181)}; invoke(t243592, NM(165), SITE(156890), t243593, uint32_t(2)); }); });
(void)({ const Value t243594 = x_97133; invoke(t243594, NM(163), SITE(156891), nullptr, uint32_t(0)); });
(void)({ const double t243595 = Jmax(0.6, (0.008 * num(k_97136))); set(x_97133, NM(162), Value(t243595), SITE(156892)); t243595; });
(void)({ const Value t243596 = TX(7056); set(x_97133, NM(158), t243596, SITE(156893)); t243596; });
(void)({ const Value t243597 = x_97133; invoke(t243597, NM(159), SITE(156894), nullptr, uint32_t(0)); });
(void)({ const Value t243598 = x_97133; ({ const Value t243599[] = {Value(((a2_97180 + c2_97182) - (0.02 * num(k_97136)))), Value(b_97181)}; invoke(t243598, NM(166), SITE(156895), t243599, uint32_t(2)); }); });
(void)({ const Value t243600 = x_97133; ({ const Value t243601[] = {Value(((a2_97180 + c2_97182) + (0.1 * num(k_97136)))), Value((b_97181 - (0.34 * num(k_97136))))}; invoke(t243600, NM(165), SITE(156896), t243601, uint32_t(2)); }); });
(void)({ const Value t243602 = x_97133; invoke(t243602, NM(163), SITE(156897), nullptr, uint32_t(0)); });
(void)f17145(Value(a2_97180), Value(b_97181), Value(c2_97182), Value(d_97183), TX(14150), G.INK7_4466, Value(0.8), Value(1.5), x_97133);
(void)({ const Value t243603 = TX(14151); set(x_97133, NM(25), t243603, SITE(156898)); t243603; });
(void)({ const Value t243604 = x_97133; invoke(t243604, NM(159), SITE(156899), nullptr, uint32_t(0)); });
(void)({ const Value t243605 = x_97133; ({ const Value t243606[] = {Value((a2_97180 + (d_97183 * 0.5))), Value((b_97181 + (d_97183 * 0.52))), Value((d_97183 * 0.37)), Value(0.0), Value(G.TAU65_4464)}; invoke(t243605, NM(175), SITE(156900), t243606, uint32_t(5)); }); });
(void)({ const Value t243607 = x_97133; invoke(t243607, NM(161), SITE(156901), nullptr, uint32_t(0)); });
if (less(k_97136, Value(34.0), 1)) {
{
(void)({ const Value t243608 = TX(1550); set(x_97133, NM(158), t243608, SITE(156902)); t243608; });
(void)({ const double t243609 = 0.5; set(x_97133, NM(162), Value(t243609), SITE(156903)); t243609; });
for (Walk t243610(listed({Value(0.14), Value(0.26)})); t243610.next();) { Value r_97184 = t243610.now();
{
(void)({ const Value t243611 = x_97133; invoke(t243611, NM(159), SITE(156904), nullptr, uint32_t(0)); });
(void)({ const Value t243612 = x_97133; ({ const Value t243613[] = {Value((a2_97180 + (d_97183 * 0.5))), Value((b_97181 + (d_97183 * 0.52))), Value((d_97183 * num(r_97184))), Value(0.0), Value(G.TAU65_4464)}; invoke(t243612, NM(175), SITE(156905), t243613, uint32_t(5)); }); });
(void)({ const Value t243614 = x_97133; invoke(t243614, NM(163), SITE(156906), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t243615 = TX(4676); set(x_97133, NM(25), t243615, SITE(156907)); t243615; });
(void)({ const Value t243616 = x_97133; ({ const Value t243617[] = {Value((a2_97180 + (d_97183 * 0.98))), Value((b_97181 + (d_97183 * 0.2))), Value((c2_97182 - (d_97183 * 1.1))), Value((d_97183 * 0.24))}; invoke(t243616, NM(44), SITE(156908), t243617, uint32_t(4)); }); });
(void)({ const Value t243618 = G.RED18_4471; set(x_97133, NM(25), t243618, SITE(156909)); t243618; });
(void)({ const Value t243619 = x_97133; ({ const Value t243620[] = {Value((a2_97180 + (d_97183 * 1.2))), Value((b_97181 + (d_97183 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_97136)))), Value((d_97183 * 0.24))}; invoke(t243619, NM(44), SITE(156910), t243620, uint32_t(4)); }); });
(void)({ const Value t243621 = TX(7056); set(x_97133, NM(25), t243621, SITE(156911)); t243621; });
for (Walk t243622(listed({Value(1.1), Value(1.42)})); t243622.next();) { Value e_97185 = t243622.now();
{
(void)({ const Value t243623 = x_97133; invoke(t243623, NM(159), SITE(156912), nullptr, uint32_t(0)); });
(void)({ const Value t243624 = x_97133; ({ const Value t243625[] = {Value((a2_97180 + (d_97183 * num(e_97185)))), Value((b_97181 + (d_97183 * 0.7))), Value((d_97183 * 0.1)), Value(0.0), Value(G.TAU65_4464)}; invoke(t243624, NM(175), SITE(156913), t243625, uint32_t(5)); }); });
(void)({ const Value t243626 = x_97133; invoke(t243626, NM(161), SITE(156914), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_97186 = (num(w_97134) - (0.1 * num(k_97136))); double s3_97187 = (0.34 * num(k_97136)); double y_97188 = (num(W8_97141) - (1.98 * num(k_97136))); const Value t243627 = listOf(get(self, NM(341), SITE(156915))); Value wx_97189 = element(t243627, 0.0); Value wy_97190 = element(t243627, 1.0); Value ww_97191 = element(t243627, 2.0); Value wh_97192 = element(t243627, 3.0); double r_97193 = ({ Value t243630 = ({ Value t243629 = ({ const Value t243628[] = {get(A3_97139, NM(532), SITE(156916))}; call(X_97137, undefined, t243628, uint32_t(1)); }); add(t243629, Value((1.52 * num(k_97136)))); }); Jmax(num(t243630), num((less(Value(y_97188), add(add(wy_97190, wh_97192), Value(4.0)), 0) ? add(add(wx_97189, ww_97191), Value(8.0)) : Value(0.0)))); });
if (((r_97193 + s3_97187) < e_97186)) {
{
(void)f17145(Value(r_97193), Value(y_97188), Value(s3_97187), Value(s3_97187), TX(14152), G.INK7_4466, Value(0.7), Value((s3_97187 / 2.0)), x_97133);
(void)({ const Value t243631 = TX(1357); set(x_97133, NM(158), t243631, SITE(156917)); t243631; });
(void)({ const double t243632 = Jmax(1.0, (0.035 * num(k_97136))); set(x_97133, NM(162), Value(t243632), SITE(156918)); t243632; });
(void)({ const Value t243633 = x_97133; invoke(t243633, NM(159), SITE(156919), nullptr, uint32_t(0)); });
(void)({ const Value t243634 = x_97133; ({ const Value t243635[] = {Value((r_97193 + (s3_97187 / 2.0))), Value((y_97188 + (s3_97187 * 0.5))), Value((s3_97187 * 0.22)), Value(M_PI), Value(G.TAU65_4464)}; invoke(t243634, NM(175), SITE(156920), t243635, uint32_t(5)); }); });
(void)({ const Value t243636 = x_97133; invoke(t243636, NM(163), SITE(156921), nullptr, uint32_t(0)); });
(void)({ const Value t243637 = TX(1357); set(x_97133, NM(25), t243637, SITE(156922)); t243637; });
for (Walk t243638(listed({Value((-1.0)), Value(1.0)})); t243638.next();) { Value d_97196 = t243638.now();
{
(void)({ const Value t243639 = x_97133; invoke(t243639, NM(159), SITE(156923), nullptr, uint32_t(0)); });
(void)({ const Value t243640 = x_97133; ({ const Value t243641[] = {Value(((r_97193 + (s3_97187 / 2.0)) + ((num(d_97196) * s3_97187) * 0.22))), Value((y_97188 + (s3_97187 * 0.56))), Value((s3_97187 * 0.08)), Value((s3_97187 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t243640, NM(160), SITE(156924), t243641, uint32_t(7)); }); });
(void)({ const Value t243642 = x_97133; invoke(t243642, NM(161), SITE(156925), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_97197 = ({ Value t243644 = ({ const Value t243643[] = {get(A3_97139, NM(532), SITE(156926))}; call(X_97137, undefined, t243643, uint32_t(1)); }); add(t243644, Value((2.86 * num(k_97136)))); });
if ((less(add(a2_97197, Value((0.15 * num(k_97136)))), w_97134, 0) && !truthy(get(self, NM(2798), SITE(156927))))) {
{
(void)({ double t243645 = (num(W8_97141) - (1.2 * num(k_97136))); double t243646 = (0.155 * num(k_97136)); double t243647 = (0.5 * num(k_97136)); f17145(a2_97197, Value(t243645), Value(t243646), Value(t243647), TX(366), G.INK7_4466, Value(0.8), Value(2.5), x_97133); });
(void)({ Value t243648 = add(a2_97197, Value((0.048 * num(k_97136)))); double t243649 = (num(W8_97141) - (1.28 * num(k_97136))); double t243650 = (0.06 * num(k_97136)); double t243651 = (0.09 * num(k_97136)); f17145(t243648, Value(t243649), Value(t243650), Value(t243651), G.DARK11_4470, null, undefined, undefined, x_97133); });
(void)({ const Value t243652 = TX(2626); set(x_97133, NM(25), t243652, SITE(156928)); t243652; });
(void)({ const Value t243653 = x_97133; ({ const Value t243654[] = {add(a2_97197, Value((0.032 * num(k_97136)))), Value((num(W8_97141) - (1.0 * num(k_97136)))), Value((0.09 * num(k_97136))), Value((0.1 * num(k_97136)))}; invoke(t243653, NM(44), SITE(156929), t243654, uint32_t(4)); }); });
}
}
}
bool stand8_97194 = ((num(get(self, NM(3766), SITE(156930))) * 0.53) > 1.9);
double pw_97195 = ({ double t243657 = (1.5 * num(k_97136)); Jmin(t243657, ({ double t243656 = (e_97186 - num(({ const Value t243655[] = {get(A3_97139, NM(532), SITE(156931))}; call(X_97137, undefined, t243655, uint32_t(1)); }))); (t243656 - (3.2 * num(k_97136))); })); });
if (({ double t243658 = pw_97195; (t243658 > (1.05 * num(k_97136))); })) {
{
if (stand8_97194) {
(void)(pw_97195 = ({ double t243659 = pw_97195; Jmin(t243659, ((((num(B12_97142) - (1.28 * num(k_97136))) - top2_97143) - 5.0) / 0.56)); }));
}
double px3_97198 = ({ double t243660 = (e_97186 - pw_97195); (t243660 - (0.02 * num(k_97136))); }); double ph_97199 = (pw_97195 * 0.56); double py2_97200 = Jmax((top2_97143 + 5.0), ((num(W8_97141) - (2.62 * num(k_97136))) - (ph_97199 * 0.3)));
(void)({ double t243661 = pw_97195; f17145(Value(px3_97198), Value(py2_97200), Value(t243661), Value(ph_97199), TX(1568), G.INK7_4466, Value(1.3), Value(0.5), x_97133); });
(void)({ double t243663 = ({ double t243662 = (px3_97198 + (pw_97195 * 0.5)); (t243662 - ((1.14 * pw_97195) * 0.185)); }); double t243664 = (pw_97195 * 0.185); f1633(x_97133, Value(27.0), Value(t243663), Value((py2_97200 + (ph_97199 * 0.7))), Value(t243664), made(SHAPE(841), {TX(1533), TX(1685)})); });
if ((pw_97195 > 58.0)) {
{
(void)({ const Value t243665 = TX(14153); set(x_97133, NM(25), t243665, SITE(156932)); t243665; });
(void)({ const Value t243667 = ({ const Value t243666[] = {Value(Jmax(7.0, (pw_97195 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t243666, uint32_t(2)); }); set(x_97133, NM(24), t243667, SITE(156933)); t243667; });
(void)({ const Value t243668 = TX(11); set(x_97133, NM(28), t243668, SITE(156934)); t243668; });
(void)({ const Value t243669 = x_97133; ({ const Value t243670[] = {TX(14154), Value((px3_97198 + (pw_97195 / 2.0))), Value((py2_97200 + (ph_97199 * 0.92)))}; invoke(t243669, NM(29), SITE(156935), t243670, uint32_t(3)); }); });
}
}
}
}
if (stand8_97194) {
(void)({ const Value t243671 = self; ({ const Value t243672[] = {x_97133, Value((num(w_97134) - (0.95 * num(k_97136)))), B12_97142, k_97136, box10_97144, foot8_97145}; invoke(t243671, NM(632), SITE(156936), t243672, uint32_t(6)); }); });
}
}
(void)(G16_97146 = ({ const Value t243673 = x_97133; ({ const Value t243674[] = {Value(0.0), g_97138, Value(0.0), h4_97135}; invoke(t243673, NM(265), SITE(156937), t243674, uint32_t(4)); }); }));
(void)({ const Value t243675 = G16_97146; ({ const Value t243676[] = {Value(0.0), TX(5805)}; invoke(t243675, NM(43), SITE(156938), t243676, uint32_t(2)); }); });
(void)({ const Value t243677 = G16_97146; ({ const Value t243678[] = {Value(1.0), TX(2485)}; invoke(t243677, NM(43), SITE(156939), t243678, uint32_t(2)); }); });
(void)({ const Value t243679 = G16_97146; set(x_97133, NM(25), t243679, SITE(156940)); t243679; });
(void)({ const Value t243680 = x_97133; ({ const Value t243681[] = {Value(0.0), g_97138, w_97134, Value((num(h4_97135) - num(g_97138)))}; invoke(t243680, NM(44), SITE(156941), t243681, uint32_t(4)); }); });
Box* s2_97150 = box(Value(7.0));

{ double n3_97201 = double(i32(((num(w_97134) * (num(h4_97135) - num(g_97138))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t243683 = n3_97201; n3_97201 = (t243683 - 1.0); t243683; })); ) {
{
(void)({ const Value t243684 = ((f17148(s2_97150) < 0.5) ? TX(14155) : TX(491)); set(x_97133, NM(25), t243684, SITE(156942)); t243684; });
double r_97202 = (0.5 + (f17148(s2_97150) * 1.1));
(void)({ const Value t243685 = x_97133; ({ const Value t243686[] = {Value((f17148(s2_97150) * num(w_97134))), ({ Value t243688 = add(g_97138, Value(3.0)); add(t243688, Value(({ double t243687 = f17148(s2_97150); (t243687 * (num(h4_97135) - num(g_97138))); }))); }), Value((r_97202 * 1.6)), Value(r_97202)}; invoke(t243685, NM(44), SITE(156943), t243686, uint32_t(4)); }); });
}
} }
(void)({ const Value t243689 = TX(4307); set(x_97133, NM(25), t243689, SITE(156944)); t243689; });
(void)({ const Value t243690 = x_97133; ({ const Value t243691[] = {Value(0.0), g_97138, w_97134, Value(1.2)}; invoke(t243690, NM(44), SITE(156945), t243691, uint32_t(4)); }); });
(void)({ const Value t243692 = TX(13749); set(x_97133, NM(25), t243692, SITE(156946)); t243692; });
(void)({ const Value t243693 = x_97133; ({ const Value t243694[] = {Value(0.0), add(g_97138, Value(1.2)), w_97134, Value(Jmax(1.0, (0.035 * num(k_97136))))}; invoke(t243693, NM(44), SITE(156947), t243694, uint32_t(4)); }); });
if (plane2_97140) {
return undefined;
}
double D9_97152 = (num(h4_97135) - num(g_97138)); Value rolls_97153 = get(self, NM(1167), SITE(156948)); Value ends4_97154 = Value(array());
for (Walk t243695(rolls_97153); t243695.next();) { Value a2_97203 = t243695.now();
{
Value c2_97204 = ({ const Value t243696[] = {get(a2_97203, NM(7), SITE(156949))}; call(X_97137, undefined, t243696, uint32_t(1)); }); double l_97205 = (num(c2_97204) - (0.92 * num(k_97136))); Value r_97206 = add(c2_97204, Value((0.92 * num(k_97136))));
if (truthy(({ const Value t243700 = lengthOf(ends4_97154, SITE(156950)); !truthy(t243700) ? t243700 : Value(less(Value(l_97205), ({ Value t243699 = element(({ const Value t243697 = ends4_97154; ({ const Value t243698[] = {Value((-1.0))}; invoke(t243697, NM(53), SITE(156951), t243698, uint32_t(1)); }); }), 1.0); add(t243699, Value((0.2 * num(k_97136)))); }), 0)); }))) {
(void)({ const Value t243703 = r_97206; put(({ const Value t243701 = ends4_97154; ({ const Value t243702[] = {Value((-1.0))}; invoke(t243701, NM(53), SITE(156952), t243702, uint32_t(1)); }); }), Value(1.0), t243703); t243703; });
} else {
(void)({ const Value t243704 = ends4_97154; ({ const Value t243705[] = {listed({Value(l_97205), r_97206})}; invoke(t243704, NM(2), SITE(156953), t243705, uint32_t(1)); }); });
}
}
}
for (Walk t243706(ends4_97154); t243706.next();) { const Value t243707 = listOf(t243706.now()); Value l_97207 = element(t243707, 0.0); Value r_97208 = element(t243707, 1.0);
{
(void)(G16_97146 = ({ const Value t243708 = x_97133; ({ const Value t243709[] = {Value(0.0), g_97138, Value(0.0), h4_97135}; invoke(t243708, NM(265), SITE(156954), t243709, uint32_t(4)); }); }));
(void)({ const Value t243710 = G16_97146; ({ const Value t243711[] = {Value(0.0), TX(14156)}; invoke(t243710, NM(43), SITE(156955), t243711, uint32_t(2)); }); });
(void)({ const Value t243712 = G16_97146; ({ const Value t243713[] = {Value(1.0), TX(14157)}; invoke(t243712, NM(43), SITE(156956), t243713, uint32_t(2)); }); });
(void)({ const Value t243714 = G16_97146; set(x_97133, NM(25), t243714, SITE(156957)); t243714; });
(void)({ const Value t243715 = x_97133; ({ const Value t243716[] = {l_97207, g_97138, Value((num(r_97208) - num(l_97207))), Value((D9_97152 - (0.05 * num(k_97136))))}; invoke(t243715, NM(44), SITE(156958), t243716, uint32_t(4)); }); });
(void)({ const Value t243717 = TX(3890); set(x_97133, NM(158), t243717, SITE(156959)); t243717; });
(void)({ const double t243718 = 1.0; set(x_97133, NM(162), Value(t243718), SITE(156960)); t243718; });
(void)({ const Value t243719 = x_97133; ({ const Value t243720[] = {add(l_97207, Value(0.5)), add(g_97138, Value(0.5)), Value(((num(r_97208) - num(l_97207)) - 1.0)), Value(((D9_97152 - (0.05 * num(k_97136))) - 1.0))}; invoke(t243719, NM(361), SITE(156961), t243720, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(1988), SITE(156962)), NM(1847), SITE(156963)), Value(2.0)) && less(lengthOf(rolls_97153, SITE(156964)), Value(1.0), 1))) {
{
Value a2_97209 = ({ const Value t243721[] = {get(element(rolls_97153, 0.0), NM(7), SITE(156965))}; call(X_97137, undefined, t243721, uint32_t(1)); }); Value b_97210 = ({ const Value t243722[] = {get(({ const Value t243723 = rolls_97153; ({ const Value t243724[] = {Value((-1.0))}; invoke(t243723, NM(53), SITE(156966), t243724, uint32_t(1)); }); }), NM(7), SITE(156967))}; call(X_97137, undefined, t243722, uint32_t(1)); }); Value y_97211 = add(g_97138, Value((G.DRUM_4465 * num(k_97136))));
(void)({ const Value t243725 = TX(14158); set(x_97133, NM(25), t243725, SITE(156968)); t243725; });
(void)({ const Value t243726 = x_97133; ({ const Value t243727[] = {a2_97209, Value((num(y_97211) - (0.09 * num(k_97136)))), Value((num(b_97210) - num(a2_97209))), Value((0.18 * num(k_97136)))}; invoke(t243726, NM(44), SITE(156969), t243727, uint32_t(4)); }); });
(void)({ double t243728 = (num(y_97211) - (0.035 * num(k_97136))); double t243729 = (num(b_97210) - num(a2_97209)); double t243730 = (0.07 * num(k_97136)); Value t243731 = G.STEEL9_4469; f17145(a2_97209, Value(t243728), Value(t243729), Value(t243730), t243731, G.INK7_4466, Value(0.7), Value(0.0), x_97133); });
}
}
for (Walk t243732(rolls_97153); t243732.next();) { Value a2_97212 = t243732.now();
{
Value c2_97213 = ({ const Value t243733[] = {get(a2_97212, NM(7), SITE(156970))}; call(X_97137, undefined, t243733, uint32_t(1)); }); Value y_97214 = add(g_97138, Value((G.DRUM_4465 * num(k_97136))));
(void)({ const Value t243734 = TX(14159); set(x_97133, NM(25), t243734, SITE(156971)); t243734; });
(void)({ const Value t243735 = G.INK7_4466; set(x_97133, NM(158), t243735, SITE(156972)); t243735; });
(void)({ const double t243736 = 0.8; set(x_97133, NM(162), Value(t243736), SITE(156973)); t243736; });
(void)({ const Value t243737 = x_97133; invoke(t243737, NM(159), SITE(156974), nullptr, uint32_t(0)); });
(void)({ const Value t243738 = x_97133; ({ const Value t243739[] = {Value((num(c2_97213) - (0.1 * num(k_97136)))), y_97214}; invoke(t243738, NM(166), SITE(156975), t243739, uint32_t(2)); }); });
(void)({ const Value t243740 = x_97133; ({ const Value t243741[] = {add(c2_97213, Value((0.1 * num(k_97136)))), y_97214}; invoke(t243740, NM(165), SITE(156976), t243741, uint32_t(2)); }); });
(void)({ const Value t243742 = x_97133; ({ const Value t243743[] = {add(c2_97213, Value((0.3 * num(k_97136)))), Value((num(h4_97135) - (0.05 * num(k_97136))))}; invoke(t243742, NM(165), SITE(156977), t243743, uint32_t(2)); }); });
(void)({ const Value t243744 = x_97133; ({ const Value t243745[] = {Value((num(c2_97213) - (0.3 * num(k_97136)))), Value((num(h4_97135) - (0.05 * num(k_97136))))}; invoke(t243744, NM(165), SITE(156978), t243745, uint32_t(2)); }); });
(void)({ const Value t243746 = x_97133; invoke(t243746, NM(164), SITE(156979), nullptr, uint32_t(0)); });
(void)({ const Value t243747 = x_97133; invoke(t243747, NM(161), SITE(156980), nullptr, uint32_t(0)); });
(void)({ const Value t243748 = x_97133; invoke(t243748, NM(163), SITE(156981), nullptr, uint32_t(0)); });
}
}
for (Walk t243749(ends4_97154); t243749.next();) { const Value t243750 = listOf(t243749.now()); Value l_97215 = element(t243750, 0.0); Value r_97216 = element(t243750, 1.0);
{
Value cut3_97217 = ({ const Value t243753 = ({ const Value t243751 = rolls_97153; ({ const Value t243752[] = {Value(function(w17149, "", 1, {X_97137}, 2))}; invoke(t243751, NM(16), SITE(156982), t243752, uint32_t(1)); }); }); ({ const Value t243754[] = {Value(function(w17150, "", 1, {l_97215, r_97216}, 2))}; invoke(t243753, NM(52), SITE(156983), t243754, uint32_t(1)); }); });
Value p_97218 = l_97215;
for (Walk t243755(({ Arr* t243756 = array(2); spread(t243756, cut3_97217); t243756->push(null); Value{t243756}; })); t243755.next();) { Value c2_97221 = t243755.now();
{
Value e_97222 = (equal(c2_97221, null) ? r_97216 : Value((num(c2_97221) - (0.33 * num(k_97136)))));
if (less(e_97222, p_97218, 1)) {
{
(void)({ Value t243757 = p_97218; double t243758 = (num(g_97138) - 0.5); double t243759 = (num(e_97222) - num(p_97218)); double t243760 = Jmax(2.0, (0.05 * num(k_97136))); f17145(t243757, Value(t243758), Value(t243759), Value(t243760), TX(3889), G.INK7_4466, Value(0.6), Value(0.0), x_97133); });
{ Value u_97223 = add(p_97218, Value(1.0));
for (; ({ Value t243762 = u_97223; less(t243762, Value((num(e_97222) - 3.0)), 0); }); (void)(u_97223 = add(u_97223, Value(7.0)))) {
{
(void)({ const Value t243763 = TX(14160); set(x_97133, NM(25), t243763, SITE(156984)); t243763; });
(void)({ const Value t243764 = x_97133; ({ const Value t243765[] = {u_97223, add(g_97138, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_97136))))}; invoke(t243764, NM(44), SITE(156985), t243765, uint32_t(4)); }); });
}
} }
}
}
(void)(p_97218 = (equal(c2_97221, null) ? r_97216 : add(c2_97221, Value((0.33 * num(k_97136))))));
}
}
}
}
{
const Value t243766 = listOf(element(ends4_97154, 0.0)); Value l_97224 = element(t243766, 0.0); double y_97225 = ((num(h4_97135) - (0.05 * num(k_97136))) - 1.0);
(void)({ const Value t243767 = TX(1661); set(x_97133, NM(25), t243767, SITE(156986)); t243767; });
(void)({ const Value t243768 = x_97133; ({ const Value t243769[] = {add(l_97224, Value((0.13 * num(k_97136)))), Value((y_97225 - (0.055 * num(k_97136)))), Value((0.075 * num(k_97136))), Value((0.055 * num(k_97136)))}; invoke(t243768, NM(44), SITE(156987), t243769, uint32_t(4)); }); });
(void)({ const Value t243770 = TX(14156); set(x_97133, NM(25), t243770, SITE(156988)); t243770; });
(void)({ const Value t243771 = x_97133; ({ const Value t243772[] = {add(l_97224, Value((0.15 * num(k_97136)))), Value((y_97225 - (0.055 * num(k_97136)))), Value((0.035 * num(k_97136))), Value((0.02 * num(k_97136)))}; invoke(t243771, NM(44), SITE(156989), t243772, uint32_t(4)); }); });
}
return undefined;
}
// heading 147876
Value w17210(const Call& c) { (void)c;   const Value a2_97543 = c.fn->held_()[0];   
return a2_97543;
}
// function 148395
Value w17284(const Call& c) { (void)c;     Value v_98022 = c[0]; 
return Value((num(v_98022) * 40.0));
}
// function 148400
Value w17285(const Call& c) { (void)c;     Value p_98023 = c[0]; Value q2_98024 = c[1]; 
return Value(({ Value t245923 = get(p_98023, NM(108), SITE(158793)); (num(t245923) - num(get(q2_98024, NM(108), SITE(158794)))); }));
}
// air 148873
Value w17333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98271 = c[0]; 
double q2_98272 = (num(v_98271) / Jmax(6.0, num(({ const Value t246445 = get(self, NM(3789), SITE(159298)); truthy(t246445) ? t246445 : Value(20.0); }))));
return Value(({ double t246448 = ({ double t246447 = Jmin(num(get(self, NM(3786), SITE(159299))), 0.35); (t246447 * num(({ const Value t246446[] = {Value((num(v_98271) / 6.0))}; call(G.clamp24_4508, undefined, t246446, uint32_t(1)); }))); }); (t246448 + (Jmax(0.0, (num(get(self, NM(3786), SITE(159300))) - 0.35)) * Jmin(1.2, (q2_98272 * q2_98272)))); }));
}
// constructor 149118
Value w17344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t246798 = 0.0; set(self, NM(542), Value(t246798), SITE(159638)); t246798; });
return self;
}
// shine 149855
Value w17417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(258), SITE(160943))) ? (less(get(get(self, NM(258), SITE(160938)), NM(450), SITE(160939)), Value(0.3), 1) || less(get(get(self, NM(258), SITE(160940)), NM(428), SITE(160941)), Value(0.05), 1)) : !!truthy(get(self, NM(203), SITE(160942)))));
}
// mid5 150382
Value f17478(Value v2_98882) { Globals& G = *now_; 
return ({ const Value t248711[] = {Value(4.0), Value((-8.0)), v2_98882}; call(G.mix16_4540, undefined, t248711, uint32_t(3)); });
}
// function 150565
Value w17500(const Call& c) { (void)c;     Value b_98933 = c[0]; 
return get(b_98933, NM(3815), SITE(162047));
}
// function 150672
Value w17515(const Call& c) { (void)c;      
return undefined;
}
// seasonOf 150942
Value w17532(const Call& c) { Globals& G = *now_; (void)c;     Value week2_99023 = c[0]; 
Value d_99024 = ({ const Value t249158[] = {week2_99023}; call(G.yearDay_4562, undefined, t249158, uint32_t(1)); });
return (less(d_99024, Value(316.0), 3) ? TX(4062) : (less(d_99024, Value(152.0), 0) ? TX(4063) : (less(d_99024, Value(244.0), 0) ? TX(4064) : TX(4060))));
}
// none 151874
Value w17676(const Call& c) { (void)c;      
return TX(14861);
}
// then 152043
Value w17721(const Call& c) { (void)c;     Value x_99198 = c[0]; Value k_99199 = c[1]; 
return ({ Arr* t249270 = array(3); spread(t249270, (equal(get(get(x_99198, NM(217), SITE(162439)), NM(85), SITE(162440)), TX(2482)) ? listed({listed({TX(14382), TX(15067), TX(14687)})}) : (equal(k_99199, TX(15062)) ? listed({listed({TX(14382), TX(15068), TX(14687)})}) : listed({listed({TX(14382), TX(15069), TX(14687)})})))); t249270->push(listed({TX(1392), TX(15070)})); t249270->push(listed({TX(2), TX(15071)})); Value{t249270}; });
}
// tease 152129
Value w17742(const Call& c) { (void)c;      
return TX(15129);
}
// open8 152327
Value w17806(const Call& c) { (void)c;     Value x_99285 = c[0]; 
return ({ const Value t249338 = listed({TX(2963), TX(2397)}); ({ const Value t249339[] = {({ Value t249341; t249341 = ({ const Value t249342 = get(get(x_99285, NM(77), SITE(162625)), NM(1983), SITE(162626)); if (t249342.none()) goto L249340; get(t249342, NM(75), SITE(162627)); }); L249340: t249341; })}; invoke(t249338, NM(277), SITE(162628), t249339, uint32_t(1)); }); });
}
// The 152676
Value w17845(const Call& c) { Globals& G = *now_; (void)c;     Value i_99357 = c[0]; Value lent2_99358 = c[1]; 
return ({ const Value t249418 = ({ const bool t249416 = !truthy(lent2_99358); !t249416 ? Value(t249416) : ({ const Value t249415[] = {i_99357}; call(G.given_4617, undefined, t249415, uint32_t(1)); }); }); truthy(t249418) ? t249418 : add(TX(2935), ({ const Value t249417[] = {i_99357}; call(G.carName_4616, undefined, t249417, uint32_t(1)); })); });
}
// noRuns 152951
Value w17911(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99485 = c[0]; Value t249651 = c[1]; if (t249651.undef()) t249651 = Value(2.0); Value dist_99486 = t249651; Value t249652 = c[2]; if (t249652.undef()) t249652 = TX(2); Value ground5_99487 = t249652; 
Value l_99488 = ({ const Value t249657 = ({ const Value t249656 = ({ Value t249654; t249654 = ({ const Value t249655 = car3_99485; if (t249655.none()) goto L249653; get(t249655, NM(1912), SITE(162823)); }); L249653: t249654; }); truthy(t249656) ? t249656 : Value(array()); }); ({ const Value t249658[] = {Value(function(w17912, "", 1, {}, 2))}; invoke(t249657, NM(52), SITE(162824), t249658, uint32_t(1)); }); }); Value same_99489 = ({ const Value t249659 = l_99488; ({ const Value t249660[] = {Value(function(w17913, "", 1, {dist_99486}, 2))}; invoke(t249659, NM(52), SITE(162825), t249660, uint32_t(1)); }); }); Value here3_99490 = ({ const Value t249661 = same_99489; ({ const Value t249662[] = {Value(function(w17914, "", 1, {ground5_99487}, 2))}; invoke(t249661, NM(52), SITE(162826), t249662, uint32_t(1)); }); });
if (!truthy(lengthOf(l_99488, SITE(162827)))) {
return glue({TX(15346), ({ const Value t249663[] = {({ Value t249665; t249665 = ({ const Value t249666 = car3_99485; if (t249666.none()) goto L249664; get(t249666, NM(110), SITE(162828)); }); L249664: t249665; })}; call(G.ride4_4625, undefined, t249663, uint32_t(1)); }), TX(15347)});
}
if (!truthy(lengthOf(same_99489, SITE(162829)))) {
return glue({TX(15348), element(G.OVER3_4708, dist_99486), TX(2801)});
}
if (!truthy(lengthOf(here3_99490, SITE(162830)))) {
return (equal(ground5_99487, TX(14198)) ? TX(15349) : TX(15350));
}
return (truthy(({ const Value t249667 = here3_99490; ({ const Value t249668[] = {Value(function(w17915, "", 1, {}, 2))}; invoke(t249667, NM(55), SITE(162831), t249668, uint32_t(1)); }); })) ? TX(15351) : TX(15352));
}
// stamp2 152960
Value w17918(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99498 = c[0]; 
return ({ double t249674 = ({ double t249673 = (num(get(s2_99498, NM(395), SITE(162843))) - 1.0); (t249673 * G.WEEKS_4593); }); add(Value(t249674), get(s2_99498, NM(1900), SITE(162844))); });
}
// function 153518
Value w18064(const Call& c) { (void)c;     Value x_99673 = c[0]; 
return Value(!truthy(get(x_99673, NM(1876), SITE(163097))));
}
// function 153711
Value w18107(const Call& c) { (void)c;   const Value id_99740 = c.fn->held_()[0];  Value x_99743 = c[0]; 
return Value(({ Value t250202 = get(x_99743, NM(49), SITE(163256)); equal(t250202, Value(num(id_99740))); }));
}
// look 153836
Value w18122(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99792 = c[0]; Value id_99793 = c[1]; 
(void)({ const Value t250404[] = {s2_99792}; call(G.free2_4787, undefined, t250404, uint32_t(1)); });
Value c2_99794 = ({ const Value t250405[] = {s2_99792, id_99793}; call(G.own7_4714, undefined, t250405, uint32_t(2)); });
(void)({ const Value t250406[] = {({ const Value t250410 = ({ const Value t250407 = c2_99794; !truthy(t250407) ? t250407 : Value(!truthy(get(c2_99794, NM(1914), SITE(163394)))); }); !truthy(t250410) ? t250410 : Value(({ Value t250409 = get(c2_99794, NM(924), SITE(163395)); less(t250409, ({ const Value t250408[] = {s2_99792}; call(G.stamp2_4713, undefined, t250408, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4786, undefined, t250406, uint32_t(2)); });
if (truthy(get(c2_99794, NM(1928), SITE(163396)))) {
{
(void)({ const Value t250411 = G.W7_4865; ({ const Value t250412[] = {s2_99792, c2_99794, TX(2904)}; invoke(t250411, NM(1903), SITE(163397), t250412, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t250413[] = {s2_99792}; call(G.evening_4788, undefined, t250413, uint32_t(1)); });
(void)({ const Value t250414[] = {c2_99794, Value(0.05)}; call(G.learn_4732, undefined, t250414, uint32_t(2)); });
double n3_99795 = 0.0;
for (Walk t250415(get(c2_99794, NM(1911), SITE(163398))); t250415.next();) { Value x_99796 = t250415.now();
{
if (truthy(({ const bool t250417 = !truthy(get(x_99796, NM(1895), SITE(163399))); !t250417 ? Value(t250417) : ({ const Value t250416[] = {c2_99794, x_99796}; call(G.plain10_4741, undefined, t250416, uint32_t(2)); }); }))) {
{
(void)({ const bool t250418 = true; set(x_99796, NM(1895), Value(t250418), SITE(163400)); t250418; });
(n3_99795 = (n3_99795 + 1.0));
}
}
if (truthy(({ const Value t250419 = get(x_99796, NM(1895), SITE(163401)); !truthy(t250419) ? t250419 : Value(!truthy(get(x_99796, NM(1876), SITE(163402)))); }))) {
{
(void)({ const Value t250423 = ({ const Value t250420[] = {({ Value t250422 = add(({ const Value t250421 = get(x_99796, NM(115), SITE(163403)); truthy(t250421) ? t250421 : Value(0.0); }), Value(0.1)); add(t250422, Value(((0.5 * num(get(c2_99794, NM(1972), SITE(163404)))) / 100.0))); })}; call(G.r2_4596, undefined, t250420, uint32_t(1)); }); set(x_99796, NM(115), t250423, SITE(163405)); t250423; });
if ((less(get(c2_99794, NM(1972), SITE(163406)), Value(70.0), 3) || less(get(x_99796, NM(115), SITE(163407)), Value(1.0), 3))) {
{
(void)({ const bool t250424 = true; set(x_99796, NM(1876), Value(t250424), SITE(163408)); t250424; });
(n3_99795 = (n3_99795 + 1.0));
}
}
}
}
}
}
(void)({ const Value t250426 = ({ const Value t250425[] = {s2_99792}; call(G.stamp2_4713, undefined, t250425, uint32_t(1)); }); set(c2_99794, NM(1923), t250426, SITE(163409)); t250426; });
if (truthy(n3_99795)) {
(void)({ const Value t250427[] = {s2_99792, glue({TX(15481), ({ const Value t250428[] = {get(c2_99794, NM(110), SITE(163410))}; call(G.the_4620, undefined, t250428, uint32_t(1)); }), TX(2762), ({ const Value t250435 = ({ const Value t250433 = ({ const Value t250431 = ({ const Value t250429 = get(c2_99794, NM(1911), SITE(163411)); ({ const Value t250430[] = {Value(function(w18123, "", 1, {}, 2))}; invoke(t250429, NM(52), SITE(163412), t250430, uint32_t(1)); }); }); ({ const Value t250432[] = {Value(function(w18124, "", 1, {s2_99792, c2_99794}, 2))}; invoke(t250431, NM(16), SITE(163413), t250432, uint32_t(1)); }); }); ({ const Value t250434[] = {Value((-2.0))}; invoke(t250433, NM(211), SITE(163414), t250434, uint32_t(1)); }); }); ({ const Value t250436[] = {TX(197)}; invoke(t250435, NM(17), SITE(163415), t250436, uint32_t(1)); }); })})}; call(G.note_4676, undefined, t250427, uint32_t(2)); });
}
return undefined;
}
// place6 155488
Value w18241(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100098 = c[0]; 
for (Walk t251464(listed({TX(3581), TX(3336), TX(15378)})); t251464.next();) { Value c2_100099 = t251464.now();
{
Value l_100100 = f4995(s2_100098, c2_100099); Value k_100101 = ({ const Value t251465 = l_100100; ({ const Value t251466[] = {Value(function(w18242, "", 1, {}, 2))}; invoke(t251465, NM(500), SITE(164215), t251466, uint32_t(1)); }); });
if (less(k_100101, Value(0.0), 3)) {
return glue({({ const Value t251467[] = {add(k_100101, Value(1.0))}; call(G.nth_4831, undefined, t251467, uint32_t(1)); }), TX(3474), get(element(G.CLASSES_4646, c2_100099), NM(64), SITE(164216))});
}
}
}
return TX(2);
}
// function 155700
Value w18342(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100281 = c.fn->held_()[0]; const Value j_100300 = c.fn->held_()[1];  const Value t252540 = c[0]; needObject(t252540); Value h4_100306 = get(t252540, NM(182), SITE(165315)); Value q2_100307 = get(t252540, NM(554), SITE(165316)); 
return ({ const Value t252541[] = {get(element(G.HANDS_4644, h4_100306), NM(64), SITE(165317)), listed({TX(625), get(c2_100281, NM(49), SITE(165318)), j_100300, h4_100306}), made(SHAPE(717), {get(q2_100307, NM(525), SITE(165319)), get(q2_100307, NM(1957), SITE(165320)), Value(1.0), get(q2_100307, NM(854), SITE(165321)), (equal(h4_100306, TX(2880)) ? glue({get(q2_100307, NM(1957), SITE(165322)), TX(2948), (less(get(q2_100307, NM(1957), SITE(165323)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2762), ({ const Value t252542[] = {get(q2_100307, NM(916), SITE(165324))}; call(G.oneIn_4827, undefined, t252542, uint32_t(1)); }), TX(16017)}) : glue({get(element(G.HANDS_4644, h4_100306), NM(48), SITE(165325)), (less(get(q2_100307, NM(1962), SITE(165326)), Value(1.0), 1) ? TX(16018) : TX(2))}))})}; call(G.ch_4856, undefined, t252541, uint32_t(3)); });
}
// trap 155782
Value w18404(const Call& c) { Globals& G = *now_; (void)c;     Value i_100412 = c[0]; 
return element(get(element(G.T3_4615, i_100412), NM(1861), SITE(165716)), 2.0);
}
// function 156078
Value w18458(const Call& c) { (void)c;   const Value S37_100539 = c.fn->held_()[0]; const Value host4_100538 = c.fn->held_()[1];   
return f18456(76.0, ({ const Value t253314 = ({ Value t253311; t253311 = ({ const Value t253313 = ({ const Value t253312 = get(S37_100539, NM(1783), SITE(166227)); if (t253312.none()) goto L253310; get(t253312, NM(930), SITE(166228)); }); if (t253313.none()) goto L253310; get(t253313, NM(787), SITE(166229)); }); L253310: t253311; }); truthy(t253314) ? t253314 : Value(0.0); }), host4_100538);
}
// won 156117
Value w18466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_100581 = c[0]; 
Value run9_100582 = get(self, NM(336), SITE(166342));
return (truthy(({ Value t253368; t253368 = ({ const Value t253369 = run9_100582; if (t253369.none()) goto L253367; get(t253369, NM(1982), SITE(166350)); }); L253367: t253368; })) ? ({ const Value t253366[] = {made(SHAPE(759), {get(res_100581, NM(1470), SITE(166343)), get(res_100581, NM(2051), SITE(166344)), get(run9_100582, NM(2053), SITE(166345))}), get(run9_100582, NM(1982), SITE(166346)), made(SHAPE(809), {get(run9_100582, NM(2052), SITE(166347)), get(run9_100582, NM(926), SITE(166348)), get(run9_100582, NM(857), SITE(166349))})}; call(G.decide_6767, undefined, t253366, uint32_t(3)); }) : null);
}
// function 156786
Value w18526(const Call& c) { Globals& G = *now_; (void)c;   const double L3_100681 = num(c.fn->held_()[0]); const Value c2_100679 = c.fn->held_()[1];  Value p2_100685 = c[0]; 
(void)({ const Value t253642 = p2_100685; ({ const Value t253643[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_100681))})}), TX(3713), Value(0.014)}; invoke(t253642, NM(183), SITE(166657), t253643, uint32_t(3)); }); });
(void)({ const Value t253644 = p2_100685; ({ const Value t253645[] = {Value(0.0), Value(((-L3_100681) - 0.12)), G.lamp3_1553}; invoke(t253644, NM(431), SITE(166658), t253645, uint32_t(3)); }); });
if (!equal(get(get(c2_100679, NM(77), SITE(166659)), NM(1547), SITE(166660)), Value(false))) {
(void)({ const Value t253646 = p2_100685; ({ const Value t253647[] = {Value(0.0), Value(((-L3_100681) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t253646, NM(314), SITE(166661), t253647, uint32_t(5)); }); });
}
return undefined;
}
// function 156872
Value w18542(const Call& c) { (void)c;   const Value q2_100713 = c.fn->held_()[0]; const Value x_100705 = c.fn->held_()[1]; const Value v_100709 = c.fn->held_()[2]; const Value sc_100708 = c.fn->held_()[3]; const Value k_100710 = c.fn->held_()[4];  Value p_100714 = c[0]; Value n3_100715 = c[1]; 
return ({ const Value t253763 = ({ const Value t253756 = n3_100715; !truthy(t253756) ? t253756 : Value(less(n3_100715, Value((num(lengthOf(q2_100713, SITE(166792))) - 1.0)), 0)); }); !truthy(t253763) ? t253763 : ({ const Value t253757 = x_100705; ({ const Value t253758[] = {({ const Value t253759 = v_100709; ({ const Value t253760[] = {({ Value t253761 = element(p_100714, 0.0); add(t253761, get(sc_100708, NM(222), SITE(166793))); })}; invoke(t253759, NM(83), SITE(166794), t253760, uint32_t(1)); }); }), Value(({ Value t253762 = get(v_100709, NM(8), SITE(166795)); (num(t253762) - ((num(element(p_100714, 1.0)) - 0.035) * num(k_100710))); }))}; invoke(t253757, NM(165), SITE(166796), t253758, uint32_t(2)); }); }); });
}
// function 156984
Value w18551(const Call& c) { (void)c;   const Value tape2_100750 = c.fn->held_()[0];  Value p2_100780 = c[0]; 
return ({ const Value t253924 = p2_100780; ({ const Value t253925[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_100750, Value(0.0)}; invoke(t253924, NM(126), SITE(166920), t253925, uint32_t(6)); }); });
}
// function 157211
Value w18568(const Call& c) { (void)c;   const Value c2_100842 = c.fn->held_()[0];  Value p_100843 = c[0]; 
(void)({ const Value t254074 = p_100843; ({ const Value t254075[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_100842, NM(122), SITE(167053))), 2.4) < 1.8) ? TX(7128) : TX(7129)), Value(0.0)}; invoke(t254074, NM(112), SITE(167054), t254075, uint32_t(5)); }); });
double u_100844 = Jmod(num(get(c2_100842, NM(122), SITE(167055))), 21.0);
if ((u_100844 < 5.0)) {
{
(void)({ const Value t254076 = p_100843; ({ const Value t254077[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16237), Value(0.0)}; invoke(t254076, NM(126), SITE(167056), t254077, uint32_t(6)); }); });
}
}
if ((u_100844 < 9.0)) {
{ double n3_100845 = 0.0;
for (; (n3_100845 < 3.0); (n3_100845 = (n3_100845 + 1.0))) {
{
Value f3_100846 = ({ Value t254079 = get(c2_100842, NM(122), SITE(167057)); f58(t254079, 0.4, n3_100845, Value(3.0), undefined); });
(void)({ const Value t254080 = p_100843; ({ const Value t254081[] = {Value((0.14 + (0.02 * std::sin(({ double t254082 = (num(get(c2_100842, NM(122), SITE(167058))) * 2.0); (t254082 + n3_100845); }))))), Value((0.16 + (num(f3_100846) * 0.32))), Value((0.03 + (num(f3_100846) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_100846))))}; invoke(t254080, NM(314), SITE(167059), t254081, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 157222
Value w18569(const Call& c) { (void)c;     Value c2_100847 = c[0]; 
return ({ const Value t254083 = c2_100847; ({ const Value t254084[] = {TX(3782), Value(function(w18570, "", 1, {c2_100847}, 2))}; invoke(t254083, NM(2211), SITE(167060), t254084, uint32_t(2)); }); });
}
// at 157383
Value w18606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100926 = c[0]; 
Value m3_100927 = ({ Value t254248 = get(self, NM(909), SITE(167243)); Value t254249 = get(self, NM(135), SITE(167244)); f5320(t_100926, t254248, t254249, get(get(self, NM(112), SITE(167245)), NM(88), SITE(167246))); });
if (truthy(get(m3_100927, NM(928), SITE(167247)))) {
return null;
}
if (truthy(({ const Value t254251 = get(m3_100927, NM(57), SITE(167248)); !truthy(t254251) ? t254251 : Value(({ Value t254250 = get(m3_100927, NM(111), SITE(167249)); !equal(t254250, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t254252 = 1.0; set(m3_100927, NM(638), Value(t254252), SITE(167250)); t254252; });
}
return m3_100927;
}
// function 158489
Value w18765(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101295 = c[0]; 
(void)({ const Value t255124 = p2_101295; ({ const Value t255125[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_4957}; invoke(t255124, NM(112), SITE(167847), t255125, uint32_t(4)); }); });
(void)({ const Value t255126 = p2_101295; ({ const Value t255127[] = {Value(0.0), Value(0.0), Value(0.02), TX(4263), Value(0.0)}; invoke(t255126, NM(112), SITE(167848), t255127, uint32_t(5)); }); });
(void)({ const Value t255128 = p2_101295; ({ const Value t255129[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_4957, Value(0.005)}; invoke(t255128, NM(183), SITE(167849), t255129, uint32_t(3)); }); });
return undefined;
}
// function 158521
Value w18776(const Call& c) { (void)c;   const double u_101313 = num(c.fn->held_()[0]);  Value p3_101316 = c[0]; 
(void)({ const Value t255210 = p3_101316; ({ const Value t255211[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_101313)), TX(16276)}; invoke(t255210, NM(126), SITE(167907), t255211, uint32_t(5)); }); });
{ double n3_101317 = 0.0;
for (; (n3_101317 < 4.0); (n3_101317 = (n3_101317 + 1.0))) {
(void)({ const Value t255213 = p3_101316; ({ const Value t255214[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_101317 * 0.022) * u_101313)))}), listed({Value(0.055), Value((0.015 + ((n3_101317 * 0.022) * u_101313)))})}), TX(1661), Value(0.006)}; invoke(t255213, NM(183), SITE(167908), t255214, uint32_t(3)); }); });
} }
return undefined;
}
// RARE 158624
Value w18817(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_5076;
}
// function 159820
Value w18951(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101647 = c.fn->held_()[0];  Value p_101648 = c[0]; 
return ({ const Value t256191[] = {p_101648, get(c2_101647, NM(122), SITE(168613)), made(SHAPE(1007), {get(get(c2_101647, NM(77), SITE(168614)), NM(3943), SITE(168615))})}; call(G.cold2_5050, undefined, t256191, uint32_t(3)); });
}
// function 160059
Value w18992(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101751 = c[0]; 
const Value t256485 = c2_101751; needObject(t256485); Value P14_101752 = get(t256485, NM(633), SITE(168867)); Value w_101753 = ({ const Value t256486[] = {TX(2880), get(P14_101752, NM(447), SITE(168868))}; construct(G.Way2_4924, t256486, uint32_t(2)); });
(void)({ const Value t256501 = ({ const Value t256499 = ({ const Value t256497 = ({ const Value t256495 = ({ const Value t256493 = ({ const Value t256491 = ({ const Value t256489 = ({ const Value t256487 = w_101753; ({ const Value t256488[] = {Value(1.0)}; invoke(t256487, NM(644), SITE(168869), t256488, uint32_t(1)); }); }); ({ const Value t256490[] = {TX(925), Value(3.4), made(SHAPE(107), {TX(4315), TX(4068)})}; invoke(t256489, NM(922), SITE(168870), t256490, uint32_t(3)); }); }); ({ const Value t256492[] = {TX(988), Value(1.6)}; invoke(t256491, NM(922), SITE(168871), t256492, uint32_t(2)); }); }); ({ const Value t256494[] = {TX(925), Value(2.6), made(SHAPE(2603), {TX(4315), TX(4068), made(SHAPE(907), {Value(0.6)})})}; invoke(t256493, NM(922), SITE(168872), t256494, uint32_t(3)); }); }); ({ const Value t256496[] = {TX(926), Value(1.4)}; invoke(t256495, NM(922), SITE(168873), t256496, uint32_t(2)); }); }); ({ const Value t256498[] = {TX(925), Value(2.4), made(SHAPE(107), {TX(4315), TX(4068)})}; invoke(t256497, NM(922), SITE(168874), t256498, uint32_t(3)); }); }); ({ const Value t256500[] = {TX(816), Value(1.4)}; invoke(t256499, NM(922), SITE(168875), t256500, uint32_t(2)); }); }); invoke(t256501, NM(75), SITE(168876), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101753, NM(122), SITE(168877)), Value(array()), Value(array()), Value(function(w18993, "at", 1, {w_101753, P14_101752}, 2))});
}
// function 160337
Value w19047(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_101845 = c.fn->held_()[0]; const bool truck3_101857 = truthy(c.fn->held_()[1]);  Value p3_101879 = c[0]; 
(void)({ const Value t256893 = p3_101879; ({ const Value t256894[] = {Value(0.0), Value(0.06), Value(0.012), TX(1697)}; invoke(t256893, NM(112), SITE(169106), t256894, uint32_t(4)); }); });
Value D9_101880 = get(get(shop2_101845, NM(554), SITE(169107)), NM(1928), SITE(169108));
if (truck3_101857) {
{
(void)({ const Value t256895 = p3_101879; ({ const Value t256896[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3823), G.INK13_5082, Value(0.01)}; invoke(t256895, NM(126), SITE(169109), t256896, uint32_t(7)); }); });
(void)({ const Value t256897 = p3_101879; ({ const Value t256898[] = {TX(16571), Value(0.0), Value((-0.07)), Value(0.045), TX(16572)}; invoke(t256897, NM(122), SITE(169110), t256898, uint32_t(5)); }); });
}
} else {
if (equal(D9_101880, TX(2585))) {
{
(void)({ const Value t256899 = p3_101879; ({ const Value t256900[] = {TX(16573), TX(16574), G.INK13_5082, Value(0.008)}; invoke(t256899, NM(217), SITE(169111), t256900, uint32_t(4)); }); });
(void)({ const Value t256901 = p3_101879; ({ const Value t256902[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1724), G.INK13_5082, Value(0.02)}; invoke(t256901, NM(126), SITE(169112), t256902, uint32_t(7)); }); });
(void)({ const Value t256903 = p3_101879; ({ const Value t256904[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1724), G.INK13_5082, Value(0.02)}; invoke(t256903, NM(126), SITE(169113), t256904, uint32_t(7)); }); });
}
} else {
if (equal(D9_101880, TX(4394))) {
{
(void)({ const Value t256905 = p3_101879; ({ const Value t256906[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1661), Value(0.014)}; invoke(t256905, NM(183), SITE(169114), t256906, uint32_t(3)); }); });
(void)({ const Value t256907 = p3_101879; ({ const Value t256908[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(16575), G.INK13_5082, Value(0.012)}; invoke(t256907, NM(126), SITE(169115), t256908, uint32_t(7)); }); });
(void)({ const Value t256909 = p3_101879; ({ const Value t256910[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1734), G.INK13_5082, Value(0.004)}; invoke(t256909, NM(126), SITE(169116), t256910, uint32_t(7)); }); });
(void)({ const Value t256911 = p3_101879; ({ const Value t256912[] = {TX(16576), Value(0.0), Value((-0.238)), Value(0.045), TX(1710)}; invoke(t256911, NM(122), SITE(169117), t256912, uint32_t(5)); }); });
}
} else {
(void)({ const Value t256913[] = {p3_101879}; call(G.shadesOn_5090, undefined, t256913, uint32_t(1)); });
}
}
}
return undefined;
}
// function 160385
Value w19055(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101892 = c[0]; 
(void)({ const Value t256973 = p3_101892; ({ const Value t256974[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t256973, NM(315), SITE(169148), t256974, uint32_t(3)); }); });
(void)({ const Value t256975 = p3_101892; ({ const Value t256976[] = {TX(16590), TX(1720), G.INK13_5082, Value(0.012)}; invoke(t256975, NM(217), SITE(169149), t256976, uint32_t(4)); }); });
{ double n3_101893 = 0.0;
for (; (n3_101893 < 11.0); (n3_101893 = (n3_101893 + 1.0))) {
(void)({ const Value t256978 = p3_101892; ({ const Value t256979[] = {glue({TX(1643), Value(((-0.42) + (n3_101893 * 0.08))), TX(16591), Value((0.05 * std::sin((n3_101893 * 3.0)))), TX(16592), Value((0.1 * std::cos((n3_101893 * 2.0)))), TX(197), Value((0.24 + (0.08 * std::sin(n3_101893))))}), Value(0.0), (truthy(double(i32(n3_101893) & i32(1.0))) ? TX(16593) : TX(1719)), Value(0.014)}; invoke(t256978, NM(217), SITE(169150), t256979, uint32_t(4)); }); });
} }
(void)({ const Value t256980 = p3_101892; ({ const Value t256981[] = {TX(16594), Value(0.0), TX(1719), Value(0.02)}; invoke(t256980, NM(217), SITE(169151), t256981, uint32_t(4)); }); });
return undefined;
}
// state 160438
Value w19061(const Call& c) { (void)c;     Value shop2_101908 = c[0]; Value s2_101909 = c[1]; 
return made(SHAPE(2609), {Value(1.0)});
}
// function 160440
Value w19062(const Call& c) { (void)c;     Value c2_101910 = c[0]; 
double a2_101911 = (std::sin((num(get(c2_101910, NM(122), SITE(169175))) * 0.9)) * 0.05);
(void)({ const Value t257020 = get(c2_101910, NM(221), SITE(169176)); ({ const Value t257021[] = {({ const Value t257022 = c2_101910; ({ const Value t257023[] = {Value((num(get(get(c2_101910, NM(633), SITE(169177)), NM(128), SITE(169178))) - 0.1))}; invoke(t257022, NM(83), SITE(169179), t257023, uint32_t(1)); }); }), Value(({ Value t257024 = get(get(c2_101910, NM(2205), SITE(169180)), NM(88), SITE(169181)); (num(t257024) - (2.6 * num(get(get(c2_101910, NM(2205), SITE(169182)), NM(135), SITE(169183))))); })), Value(function(w19063, "", 1, {c2_101910, Value(a2_101911)}, 2))}; invoke(t257020, NM(53), SITE(169184), t257021, uint32_t(3)); }); });
return undefined;
}
// function 162370
Value w19257(const Call& c) { (void)c;   const Value P14_102444 = c.fn->held_()[0];  Value __102456 = c[0]; Value i_102457 = c[1]; 
return listed({({ Value t258150 = add(get(P14_102444, NM(12), SITE(169958)), Value(0.1)); add(t258150, Value((num(i_102457) * 0.42))); }), Value(1.0), Value(double(i32(num(i_102457)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_102457))))});
}
// function 162536
Value w19306(const Call& c) { Globals& G = *now_; (void)c;     Value k_102603 = c[0]; 
return Value(equal(element(element(G.STORIES3_5172, k_102603), 0.0), TX(2884)));
}
// function 162711
Value w19342(const Call& c) { (void)c;   const Value file2_102645 = c.fn->held_()[0];  Value r_102649 = c[0]; 
if (!truthy(get(r_102649, NM(1215), SITE(170366)))) {
throw Thrown{({ Value t258642 = add(file2_102645, TX(197)); add(t258642, get(r_102649, NM(2635), SITE(170367))); })};
}
return ({ const Value t258643 = r_102649; invoke(t258643, NM(3628), SITE(170368), nullptr, uint32_t(0)); });
}
// hush 162834
Value w19352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102702 = c[0]; 
Value q2_102703 = ({ const Value t258827 = get(self, NM(101), SITE(170521)); ({ const Value t258828[] = {who4_102702}; invoke(t258827, NM(176), SITE(170522), t258828, uint32_t(1)); }); });
if (!truthy(q2_102703)) {
return undefined;
}
(void)({ const Value t258829 = get(self, NM(101), SITE(170523)); ({ const Value t258830[] = {who4_102702}; invoke(t258829, NM(496), SITE(170524), t258830, uint32_t(1)); }); });
{ try {
Value t_102704 = get(get(self, NM(1991), SITE(170525)), NM(3623), SITE(170526));
(void)({ const Value t258832 = get(get(q2_102703, NM(167), SITE(170527)), NM(627), SITE(170528)); ({ const Value t258833[] = {Value(0.0), t_102704, Value(0.02)}; invoke(t258832, NM(3625), SITE(170529), t258833, uint32_t(3)); }); });
(void)({ const Value t258834 = get(q2_102703, NM(77), SITE(170530)); ({ const Value t258835[] = {add(t_102704, Value(0.12))}; invoke(t258834, NM(944), SITE(170531), t258835, uint32_t(1)); }); });
}
 catch (Thrown& t258831) { (void)t258831; 
} }
return undefined;
}
// HOST 163272
Value w19400(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102835 = c[0]; 
return (truthy(element(G.OWN9_5122, room8_102835)) ? get(element(G.OWN9_5122, room8_102835), NM(2191), SITE(170954)) : room8_102835);
}
// layout 163599
Value w19456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102960 = c[0]; Value h4_102961 = c[1]; 
if (truthy(({ const Value t259897 = ({ const Value t259896 = get(self, NM(445), SITE(171571)); !truthy(t259896) ? t259896 : Value(equal(get(self, NM(831), SITE(171572)), w_102960)); }); !truthy(t259897) ? t259897 : Value(equal(get(self, NM(3977), SITE(171573)), h4_102961)); }))) {
return undefined;
}
(void)({ const Value t259898 = w_102960; set(self, NM(831), t259898, SITE(171574)); t259898; });
(void)({ const Value t259899 = h4_102961; set(self, NM(3977), t259899, SITE(171575)); t259899; });
(void)({ const Value t259900 = Value(object()); set(self, NM(3970), t259900, SITE(171576)); t259900; });
(void)({ const Value t259901 = global(NM(50), SITE(171577)); ({ const Value t259902[] = {get(self, NM(1343), SITE(171578)), made(SHAPE(534), {w_102960, h4_102961})}; invoke(t259901, NM(427), SITE(171579), t259902, uint32_t(2)); }); });
if (equal(get(get(self, NM(1343), SITE(171580)), NM(108), SITE(171581)), Value(1.0))) {
(void)({ const Value t259903 = global(NM(50), SITE(171582)); ({ const Value t259904[] = {get(self, NM(1343), SITE(171583)), made(SHAPE(79), {Value((num(w_102960) / 2.0)), Value((num(h4_102961) / 2.0))})}; invoke(t259903, NM(427), SITE(171584), t259904, uint32_t(2)); }); });
}
Value i_102962 = get(get(self, NM(554), SITE(171585)), NM(110), SITE(171586)); Value A3_102963 = element(G.ART_1313, i_102962);
if (equal(get(self, NM(419), SITE(171587)), TX(2886))) {
{
(void)({ const Value t259905 = get(self, NM(1583), SITE(171588)); ({ const Value t259906[] = {i_102962, ({ const Value t259907 = get(get(self, NM(554), SITE(171589)), NM(3418), SITE(171590)); truthy(t259907) ? t259907 : Value(object()); }), w_102960, h4_102961}; invoke(t259905, NM(448), SITE(171591), t259906, uint32_t(4)); }); });
(void)({ const Value t259908 = get(self, NM(1583), SITE(171592)); ({ const Value t259909[] = {({ const Value t259911 = self; Value t259910 = get(t259911, NM(350), SITE(171593)); if (!truthy(t259910)) { t259910 = ({ const Value t259914 = ({ const Value t259912 = global(NM(5), SITE(171595)); ({ const Value t259913[] = {TX(18)}; invoke(t259912, NM(39), SITE(171596), t259913, uint32_t(1)); }); }); ({ const Value t259915[] = {TX(19)}; invoke(t259914, NM(41), SITE(171597), t259915, uint32_t(1)); }); }); set(t259911, NM(350), t259910, SITE(171594)); } t259910; }), w_102960, h4_102961}; invoke(t259908, NM(419), SITE(171598), t259909, uint32_t(3)); }); });
Value v_102974 = get(get(self, NM(1583), SITE(171599)), NM(167), SITE(171600));
(void)({ const Value t259916 = made(SHAPE(2666), {get(v_102974, NM(83), SITE(171601)), get(v_102974, NM(8), SITE(171602)), get(v_102974, NM(135), SITE(171603)), w_102960, h4_102961, get(get(self, NM(1583), SITE(171604)), NM(88), SITE(171605)), get(get(self, NM(1583), SITE(171606)), NM(533), SITE(171607)), get(get(self, NM(1583), SITE(171608)), NM(1058), SITE(171609))}); set(self, NM(2205), t259916, SITE(171610)); t259916; });
(void)({ const Value t259918 = ({ Value t259917 = get(self, NM(2205), SITE(171611)); f5301(i_102962, t259917, get(self, NM(1583), SITE(171612))); }); set(self, NM(445), t259918, SITE(171613)); t259918; });
(void)({ Value t259920 = get(self, NM(445), SITE(171615)); ({ const Value t259919 = add(get(A3_102963, NM(532), SITE(171614)), Value(0.4)); set(t259920, NM(3954), t259919, SITE(171616)); t259919; }); });
(void)({ Value t259922 = get(self, NM(2205), SITE(171618)); ({ const double t259921 = (num(get(v_102974, NM(135), SITE(171617))) * 0.1); set(t259922, NM(450), Value(t259921), SITE(171619)); t259921; }); });
return undefined;
}
}
Value R3_102964 = ({ const Value t259924 = ({ Value t259923 = G.PLACE5_5124; element(t259923, get(self, NM(419), SITE(171620))); }); truthy(t259924) ? t259924 : G.shoprudy_exports_4877; }); Value D9_102965 = ({ const Value t259925 = get(R3_102964, NM(3978), SITE(171621)); truthy(t259925) ? t259925 : listed({Value(1.72), Value(2.36), Value(G.TOP9_5211)}); }); double c2_102966 = (num(({ Value t259926 = get(A3_102963, NM(534), SITE(171622)); add(t259926, get(A3_102963, NM(532), SITE(171623))); })) / 2.0); double half5_102967 = Jmax(1.95, (num(lengthOf(A3_102963, SITE(171624))) / 2.0)); Value need3_102968 = ({ Value t259927 = add(Value(((2.0 * half5_102967) + 0.42)), element(D9_102965, 0.0)); add(t259927, element(D9_102965, 1.0)); }); double k_102969 = ({ double t259928 = (num(w_102960) / num(need3_102968)); Jmin(t259928, (num(h4_102961) / num(element(D9_102965, 2.0)))); }); double y_102970 = Jround((num(h4_102961) - ({ double t259929 = (num(get(R3_102964, NM(3979), SITE(171625))) * k_102969); Jmin(t259929, (num(h4_102961) * 0.36)); }))); double wide4_102971 = ((num(w_102960) / k_102969) - num(need3_102968)); double l_102972 = (((c2_102966 - half5_102967) - 0.22) - num(element(D9_102965, 0.0))); double cx_102973 = (((Jmin(0.5, 0.36) * wide4_102971) * k_102969) - (l_102972 * k_102969));
(void)({ const Value t259930 = made(SHAPE(2667), {Value(function(w19457, "X", 1, {Value(cx_102973), Value(k_102969)}, 2)), Value(y_102970), Value(k_102969), w_102960, h4_102961, Value((y_102970 - (0.42 * k_102969))), Value((y_102970 - (0.42 * k_102969))), Value(cx_102973), Value((0.2 * k_102969))}); set(self, NM(2205), t259930, SITE(171626)); t259930; });
(void)({ const Value t259933 = ({ const Value t259931 = R3_102964; ({ const Value t259932[] = {i_102962, Value(wide4_102971), get(self, NM(425), SITE(171627)), get(self, NM(554), SITE(171628))}; invoke(t259931, NM(445), SITE(171629), t259932, uint32_t(4)); }); }); set(self, NM(445), t259933, SITE(171630)); t259933; });
(void)({ const double t259934 = ((-cx_102973) / k_102969); set(get(self, NM(445), SITE(171631)), NM(12), Value(t259934), SITE(171632)); t259934; });
(void)({ Value t259936 = get(self, NM(445), SITE(171633)); ({ const double t259935 = ((num(w_102960) - cx_102973) / k_102969); set(t259936, NM(300), Value(t259935), SITE(171634)); t259935; }); });
(void)({ const Value t259938 = get(self, NM(445), SITE(171637)); Value t259937 = get(t259938, NM(447), SITE(171635)); if (t259937.none()) { t259937 = Value((num(get(get(self, NM(445), SITE(171638)), NM(183), SITE(171639))) - 0.34)); set(t259938, NM(447), t259937, SITE(171636)); } t259937; });
return undefined;
}
// person 163830
Value w19490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103110 = c[0]; Value m3_103111 = c[1]; Value s2_103112 = c[2]; 
Value V3_103113 = get(self, NM(2205), SITE(172086)); double y_103114 = ({ double t260404 = ({ Value t260402 = get(V3_103113, NM(8), SITE(172087)); (num(t260402) - ({ Value t260401 = ({ const Value t260400 = get(m3_103111, NM(8), SITE(172088)); truthy(t260400) ? t260400 : Value(0.0); }); (num(t260401) * num(get(V3_103113, NM(135), SITE(172089)))); })); }); (t260404 - (truthy(get(m3_103111, NM(108), SITE(172092))) ? ({ double t260403 = (equal(get(self, NM(419), SITE(172090)), TX(2886)) ? 0.13 : 0.2); (t260403 * num(get(V3_103113, NM(135), SITE(172091)))); }) : 0.0)); }); Value a2_103115 = ({ const Value t260405 = V3_103113; ({ const Value t260406[] = {get(m3_103111, NM(7), SITE(172093))}; invoke(t260405, NM(83), SITE(172094), t260406, uint32_t(1)); }); }); Value L3_103116 = ({ const Value t260409 = ({ Value t260408 = G.LOOKS4_5170; element(t260408, ({ const Value t260407 = get(m3_103111, NM(91), SITE(172095)); truthy(t260407) ? t260407 : get(m3_103111, NM(909), SITE(172096)); })); }); truthy(t260409) ? t260409 : get(G.LOOKS4_5170, NM(910), SITE(172097)); });
(void)({ double t260410 = (0.3 * num(get(V3_103113, NM(135), SITE(172098)))); double t260411 = Jmax(2.0, (0.055 * num(get(V3_103113, NM(135), SITE(172099))))); f1760(x_103110, a2_103115, Value(y_103114), Value(t260410), Value(t260411), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_103117 = ({ Obj* t260412 = object(4); copyInto(t260412, L3_103116); copyInto(t260412, m3_103111); t260412->put(NM(135), ({ const Value t260413 = get(L3_103116, NM(135), SITE(172100)); truthy(t260413) ? t260413 : Value(1.0); })); t260412->put(NM(123), get(self, NM(122), SITE(172101))); Value{t260412}; });
if (truthy(({ const bool t260416 = ({ Value t260414 = get(o_103117, NM(111), SITE(172102)); !equal(t260414, ({ 0.0; undefined; })); }); !t260416 ? Value(t260416) : ({ const Value t260415 = get(o_103117, NM(57), SITE(172103)); truthy(t260415) ? t260415 : get(o_103117, NM(633), SITE(172104)); }); }))) {
(void)({ const double t260417 = 1.0; set(o_103117, NM(638), Value(t260417), SITE(172105)); t260417; });
}
(void)eraseName(o_103117, NM(7));
(void)eraseName(o_103117, NM(8));
(void)f523(x_103110, a2_103115, Value(y_103114), get(V3_103113, NM(135), SITE(172106)), o_103117);
if (truthy(({ const Value t260423 = ({ const Value t260421 = ({ Value t260419; t260419 = ({ const Value t260420 = get(self, NM(2111), SITE(172107)); if (t260420.none()) goto L260418; get(t260420, NM(1953), SITE(172108)); }); L260418: t260419; }); !truthy(t260421) ? t260421 : Value(equal(get(m3_103111, NM(57), SITE(172109)), TX(51))); }); !truthy(t260423) ? t260423 : Value((({ Value t260422 = get(V3_103113, NM(135), SITE(172110)); (num(t260422) * num(get(G.Pen2_1493, NM(108), SITE(172111)))); }) > 30.0)); }))) {
{
Value d_103118 = ({ const Value t260424 = get(m3_103111, NM(114), SITE(172112)); truthy(t260424) ? t260424 : Value(1.0); });
(void)({ const Value t260426 = ({ const Value t260425[] = {x_103110, get(V3_103113, NM(135), SITE(172113))}; construct(G.Pen2_1493, t260425, uint32_t(2)); }); ({ const Value t260427[] = {add(a2_103115, Value(({ double t260428 = (num(d_103118) * 0.33); (t260428 * num(get(V3_103113, NM(135), SITE(172114)))); }))), Value((y_103114 - ({ double t260430 = (({ Value t260429 = get(m3_103111, NM(111), SITE(172115)); equal(t260429, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t260430 * num(get(V3_103113, NM(135), SITE(172116)))); }))), Value(function(w19491, "", 1, {self}, 2))}; invoke(t260426, NM(53), SITE(172117), t260427, uint32_t(3)); }); });
}
}
return undefined;
}
// function 164005
Value w19537(const Call& c) { (void)c;     Value l_103225 = c[0]; 
return Value(equal(get(l_103225, NM(1019), SITE(172429)), TX(3025)));
}
// function 164247
Value w19582(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103339 = c.fn->held_()[0]; const Value kick_103340 = c.fn->held_()[1];  Value p2_103343 = c[0]; 
(void)({ const Value t261024 = p2_103343; ({ const Value t261025[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5209), Value(0.0)}; invoke(t261024, NM(126), SITE(172683), t261025, uint32_t(6)); }); });
double j_103344 = (less(t_103339, kick_103340, 1) ? ({ double t261026 = (0.012 * std::sin((num(t_103339) * 40.0))); (t261026 * Jmax(0.0, (1.0 - (num(t_103339) - num(kick_103340))))); }) : 0.0);
Value R3_103345 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(16788)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4130)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4129)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3852)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4141)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(16788)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4068)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(16799)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1630)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(16788)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3870)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16402)})});
for (Walk t261027(R3_103345); t261027.next();) { const Value t261028 = listOf(t261027.now()); Value a2_103346 = element(t261028, 0.0); Value b_103347 = element(t261028, 1.0); Value w_103348 = element(t261028, 2.0); Value h4_103349 = element(t261028, 3.0); Value f3_103350 = element(t261028, 4.0);
(void)({ const Value t261029 = p2_103343; ({ const Value t261030[] = {add(a2_103346, Value((j_103344 * num(b_103347)))), b_103347, w_103348, h4_103349, f3_103350, G.INK14_5226, Value(0.02)}; invoke(t261029, NM(126), SITE(172684), t261030, uint32_t(7)); }); });
}
(void)({ const Value t261031 = p2_103343; ({ const Value t261032[] = {Value(1.2), Value(1.74), Value(function(w19583, "", 1, {}, 2))}; invoke(t261031, NM(431), SITE(172685), t261032, uint32_t(3)); }); });
(void)({ const Value t261033 = p2_103343; ({ const Value t261034[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4141), G.INK14_5226, Value(0.01)}; invoke(t261033, NM(126), SITE(172686), t261034, uint32_t(7)); }); });
return undefined;
}
// sold 164400
Value w19607(const Call& c) { (void)c;     Value d_103399 = c[0]; 
return made(SHAPE(2610), {(equal(get(d_103399, NM(909), SITE(172735)), TX(4575)) ? TX(16811) : TX(16812)), listed({made(SHAPE(2687), {TX(2201), TX(3335), get(d_103399, NM(110), SITE(172736)), get(d_103399, NM(1021), SITE(172737)), get(d_103399, NM(1900), SITE(172738)), get(d_103399, NM(1342), SITE(172739)), Value(14.5), Value(0.0), Value(function(w19608, "play", 1, {d_103399}, 2))})})});
}
// box 164930
Value w19690(const Call& c) { (void)c;     Value v_103631 = c[0]; 
return listed({Value((((-num(v_103631)) / 2.0) - 0.4)), Value(((num(v_103631) / 2.0) + 0.4))});
}
// function 165320
Value w19742(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103887 = c.fn->held_()[0]; const Value p_103886 = c.fn->held_()[1];  Value a2_103897 = c[0]; Value n3_103898 = c[1]; 
Value o_103899 = ({ const Value t262292 = G.lot3_5320; ({ const Value t262293[] = {c2_103887, n3_103898}; invoke(t262292, NM(101), SITE(173466), t262293, uint32_t(2)); }); });
for (Walk t262294(listed({Value((-1.0)), Value(1.0)})); t262294.next();) { Value s2_103900 = t262294.now();
{
(void)({ const Value t262295 = p_103886; ({ const Value t262296[] = {listed({listed({add(a2_103897, Value((num(s2_103900) * 0.44))), Value(4.69)}), listed({add(a2_103897, Value((num(s2_103900) * 0.93))), Value(4.61)}), listed({add(a2_103897, Value((num(s2_103900) * 0.92))), Value(4.57)}), listed({add(a2_103897, Value((num(s2_103900) * 0.46))), Value(4.64)})}), (less(o_103899, Value(0.3), 1) ? TX(16961) : TX(1636)), Value(0.0)}; invoke(t262295, NM(221), SITE(173467), t262296, uint32_t(3)); }); });
if (less(o_103899, Value(0.01), 1)) {
(void)({ const Value t262297 = p_103886; ({ const Value t262298[] = {add(a2_103897, Value((num(s2_103900) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_103899)))}; invoke(t262297, NM(314), SITE(173468), t262298, uint32_t(5)); }); });
}
}
}
if (less(o_103899, Value(0.01), 1)) {
{
(void)({ const Value t262299 = p_103886; ({ const Value t262300[] = {a2_103897, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_103899))), Value(2.3)}; invoke(t262299, NM(314), SITE(173469), t262300, uint32_t(6)); }); });
(void)({ const Value t262301 = p_103886; ({ const Value t262302[] = {Value((0.35 * num(o_103899))), Value(function(w19743, "", 1, {a2_103897}, 2))}; invoke(t262301, NM(984), SITE(173470), t262302, uint32_t(2)); }); });
}
}
return undefined;
}
// sheet10 166463
Value w19878(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_104501 = num(c.fn->held_()[0]); const double h4_104502 = num(c.fn->held_()[1]);  Value r_104530 = c[0]; Value col_104531 = c[1]; Value z_104532 = c[2]; Value more7_104533 = c[3]; 
return ({ const Value t264019 = self; ({ const Value t264020[] = {Value(2.0), z_104532, Value(function(w19879, "", 1, {Value(w_104501), Value(h4_104502), col_104531, more7_104533, r_104530}, 2))}; invoke(t264019, NM(1193), SITE(174898), t264020, uint32_t(3)); }); });
}
// function 166751
Value w19918(const Call& c) { Globals& G = *now_; (void)c;   const Value skin3_104631 = c.fn->held_()[0]; const bool oil3_104632 = truthy(c.fn->held_()[1]); const Value cloth4_104629 = c.fn->held_()[2]; const Value cuff2_104630 = c.fn->held_()[3]; const Value a2_104628 = c.fn->held_()[4];  Value p2_104633 = c[0]; 
(void)({ const Value t264260 = p2_104633; ({ const Value t264261[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin3_104631, Value(0.017)}; invoke(t264260, NM(255), SITE(175102), t264261, uint32_t(3)); }); });
(void)({ const Value t264262 = p2_104633; ({ const Value t264263[] = {TX(17168), skin3_104631, G.INK18_5361, Value(0.0018)}; invoke(t264262, NM(217), SITE(175103), t264263, uint32_t(4)); }); });
(void)({ const Value t264264 = p2_104633; ({ const Value t264265[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin3_104631, Value(0.0185)}; invoke(t264264, NM(255), SITE(175104), t264265, uint32_t(3)); }); });
(void)({ const Value t264266 = p2_104633; ({ const Value t264267[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin3_104631, Value(0.017)}; invoke(t264266, NM(183), SITE(175105), t264267, uint32_t(3)); }); });
(void)({ const Value t264268 = p2_104633; ({ const Value t264269[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17169), Value(0.0014)}; invoke(t264268, NM(183), SITE(175106), t264269, uint32_t(3)); }); });
(void)({ const Value t264270 = p2_104633; ({ const Value t264271[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin3_104631, Value(0.0185)}; invoke(t264270, NM(255), SITE(175107), t264271, uint32_t(3)); }); });
(void)({ const Value t264272 = p2_104633; ({ const Value t264273[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin3_104631, Value(0.017)}; invoke(t264272, NM(183), SITE(175108), t264273, uint32_t(3)); }); });
(void)({ const Value t264274 = p2_104633; ({ const Value t264275[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(16830), Value(0.0)}; invoke(t264274, NM(216), SITE(175109), t264275, uint32_t(6)); }); });
if (oil3_104632) {
{
(void)({ const Value t264276 = p2_104633; ({ const Value t264277[] = {Value(0.09), Value(0.006), Value(0.006), TX(17170), Value(0.0)}; invoke(t264276, NM(112), SITE(175110), t264277, uint32_t(5)); }); });
(void)({ const Value t264278 = p2_104633; ({ const Value t264279[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17170), Value(0.0)}; invoke(t264278, NM(112), SITE(175111), t264279, uint32_t(5)); }); });
}
}
(void)({ const Value t264280 = p2_104633; ({ const Value t264281[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t264282 = p2_104633; ({ const Value t264283[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3768)}), listed({Value(1.0), TX(1443)})}; invoke(t264282, NM(236), SITE(175112), t264283, uint32_t(6)); }); }), Value(0.0)}; invoke(t264280, NM(221), SITE(175113), t264281, uint32_t(3)); }); });
(void)({ const Value t264284 = p2_104633; ({ const Value t264285[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_104629, G.INK18_5361, Value(0.002)}; invoke(t264284, NM(221), SITE(175114), t264285, uint32_t(4)); }); });
(void)({ const Value t264286 = p2_104633; ({ const Value t264287[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17171), Value(0.0)}; invoke(t264286, NM(221), SITE(175115), t264287, uint32_t(3)); }); });
for (Walk t264288(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t264288.next();) { const Value t264289 = listOf(t264288.now()); Value u_104634 = element(t264289, 0.0); Value h4_104635 = element(t264289, 1.0);
(void)({ const Value t264290 = p2_104633; ({ const Value t264291[] = {listed({listed({u_104634, h4_104635}), listed({add(u_104634, Value(0.022)), Value((num(h4_104635) - 0.032))})}), TX(17172), Value(0.002)}; invoke(t264290, NM(183), SITE(175116), t264291, uint32_t(3)); }); });
}
(void)({ const Value t264292 = p2_104633; ({ const Value t264293[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_104630, G.INK18_5361, Value(0.005), Value(0.0018)}; invoke(t264292, NM(126), SITE(175117), t264293, uint32_t(8)); }); });
if (equal(get(a2_104628, NM(909), SITE(175118)), TX(3023))) {
(void)({ const Value t264294 = p2_104633; ({ const Value t264295[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17173), G.INK18_5361, Value(0.001)}; invoke(t264294, NM(112), SITE(175119), t264295, uint32_t(6)); }); });
}
if ((equal(get(a2_104628, NM(909), SITE(175120)), TX(3568)) || equal(cuff2_104630, TX(3704)))) {
(void)({ const Value t264296 = p2_104633; ({ const Value t264297[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17174), Value(0.0)}; invoke(t264296, NM(112), SITE(175121), t264297, uint32_t(5)); }); });
}
return undefined;
}
// function 166932
Value w19949(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104730 = num(c.fn->held_()[0]); const double H6_104731 = num(c.fn->held_()[1]); const double r_104732 = num(c.fn->held_()[2]); const Value q2_104722 = c.fn->held_()[3]; const Value tip2_104729 = c.fn->held_()[4]; const Value arm3_104723 = c.fn->held_()[5];  Value p4_104737 = c[0]; 
return ({ const Value t264598 = p4_104737; ({ const Value t264599[] = {Value((-W8_104730)), Value(0.0), Value(function(w19950, "", 1, {Value(H6_104731), Value(W8_104730), Value(r_104732), q2_104722, tip2_104729, arm3_104723, self}, 2))}; invoke(t264598, NM(431), SITE(175331), t264599, uint32_t(3)); }); });
}
// constructor 167059
Value w19958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_104763 = c[0]; 
(void)({ const Value t264689[] = {app_104763, TX(17233), listed({TX(4520), TX(693), TX(4408), TX(4403), TX(984), TX(4629), TX(791), TX(4379)})}; superCall(self, c.fn, t264689, uint32_t(3), fresh); });
(void)({ const Value t264690 = get(self, NM(82), SITE(175411)); ({ const Value t264691[] = {TX(17036), TX(17234)}; invoke(t264690, NM(2357), SITE(175412), t264691, uint32_t(2)); }); });
return self;
}
// bar2 167500
Value w20019(const Call& c) { (void)c;     Value p_105092 = c[0]; Value w_105093 = c[1]; Value y02_105094 = c[2]; 
(void)({ const Value t265395 = p_105092; ({ const Value t265396[] = {Value((-0.1)), Value((num(y02_105094) - 0.1)), add(w_105093, Value(0.2)), Value(((0.99 - num(y02_105094)) + 0.06)), ({ const Value t265397 = p_105092; ({ const Value t265398[] = {Value(0.0), y02_105094, Value(0.0), Value(0.95), listed({Value(0.0), TX(17292)}), listed({Value(1.0), TX(17293)})}; invoke(t265397, NM(236), SITE(175798), t265398, uint32_t(6)); }); }), Value(0.0)}; invoke(t265395, NM(126), SITE(175799), t265396, uint32_t(6)); }); });
{ double a2_105095 = 0.5;
for (; less(Value(a2_105095), w_105093, 0); (void)(a2_105095 = (a2_105095 + 0.72))) {
(void)({ const Value t265400 = p_105092; ({ const Value t265401[] = {listed({listed({Value(a2_105095), y02_105094}), listed({Value(a2_105095), Value(0.93)})}), TX(17294), Value(0.012)}; invoke(t265400, NM(183), SITE(175800), t265401, uint32_t(3)); }); });
} }
(void)({ const Value t265402 = p_105092; ({ const Value t265403[] = {Value((-0.1)), Value(0.93), add(w_105093, Value(0.2)), Value(0.06), ({ const Value t265404 = p_105092; ({ const Value t265405[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17295)}), listed({Value(1.0), TX(17296)})}; invoke(t265404, NM(236), SITE(175801), t265405, uint32_t(6)); }); })}; invoke(t265402, NM(126), SITE(175802), t265403, uint32_t(5)); }); });
return undefined;
}
// function 168092
Value w20111(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105363 = c[0]; 
(void)({ const Value t266101 = p3_105363; ({ const Value t266102[] = {TX(17387), TX(5160)}; invoke(t266101, NM(217), SITE(176102), t266102, uint32_t(2)); }); });
(void)({ const Value t266103 = p3_105363; ({ const Value t266104[] = {Value(0.0), Value(0.0), Value(0.2), TX(4044)}; invoke(t266103, NM(112), SITE(176103), t266104, uint32_t(4)); }); });
(void)({ const Value t266105 = p3_105363; ({ const Value t266106[] = {Value(0.0), Value(0.0), Value(0.05), TX(1636)}; invoke(t266105, NM(112), SITE(176104), t266106, uint32_t(4)); }); });
{ double i_105364 = 0.0;
for (; (i_105364 < 5.0); (i_105364 = (i_105364 + 1.0))) {
(void)({ const Value t266108 = p3_105363; ({ const Value t266109[] = {Value(0.0), Value(0.0), Value(function(w20112, "", 1, {}, 2)), Value((({ double t266110 = i_105364; (t266110 * num(G.TAU85_5407)); }) / 5.0))}; invoke(t266108, NM(431), SITE(176105), t266109, uint32_t(4)); }); });
} }
(void)({ const Value t266111 = p3_105363; ({ const Value t266112[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17388), Value(0.022)}; invoke(t266111, NM(183), SITE(176106), t266112, uint32_t(3)); }); });
(void)({ const Value t266113 = p3_105363; ({ const Value t266114[] = {Value(0.175), Value(0.365), Value(0.018), TX(17388), G.INK20_5408, Value(0.006)}; invoke(t266113, NM(112), SITE(176107), t266114, uint32_t(6)); }); });
return undefined;
}
// function 168334
Value w20155(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105461 = c[0]; 
(void)({ const Value t266437 = p2_105461; ({ const Value t266438[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t266437, NM(315), SITE(176214), t266438, uint32_t(3)); }); });
for (Walk t266439(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t266439.next();) { const Value t266440 = listOf(t266439.now()); Value a2_105462 = element(t266440, 0.0); Value b_105463 = element(t266440, 1.0);
(void)({ const Value t266441 = p2_105461; ({ const Value t266442[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_105462, b_105463})}), TX(1636), Value(0.03)}; invoke(t266441, NM(255), SITE(176215), t266442, uint32_t(3)); }); });
}
(void)({ const Value t266443 = p2_105461; ({ const Value t266444[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4480), G.INK20_5408, Value(0.02)}; invoke(t266443, NM(126), SITE(176216), t266444, uint32_t(7)); }); });
(void)({ const Value t266445 = p2_105461; ({ const Value t266446[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1635)}; invoke(t266445, NM(112), SITE(176217), t266446, uint32_t(4)); }); });
(void)({ const Value t266447 = p2_105461; ({ const Value t266448[] = {Value(0.12), Value(1.58), Value(0.11), TX(1635)}; invoke(t266447, NM(112), SITE(176218), t266448, uint32_t(4)); }); });
(void)({ const Value t266449 = p2_105461; ({ const Value t266450[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1697), Value(0.0)}; invoke(t266449, NM(112), SITE(176219), t266450, uint32_t(5)); }); });
(void)({ const Value t266451 = p2_105461; ({ const Value t266452[] = {Value(0.12), Value(1.58), Value(0.03), TX(1697), Value(0.0)}; invoke(t266451, NM(112), SITE(176220), t266452, uint32_t(5)); }); });
(void)({ const Value t266453 = p2_105461; ({ const Value t266454[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5572)}; invoke(t266453, NM(126), SITE(176221), t266454, uint32_t(5)); }); });
(void)({ const Value t266455 = p2_105461; ({ const Value t266456[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5180)}; invoke(t266455, NM(126), SITE(176222), t266456, uint32_t(5)); }); });
return undefined;
}
// back 168488
Value w20179(const Call& c) { Globals& G = *now_; (void)c;     Value p_105531 = c[0]; Value w_105532 = c[1]; Value h4_105533 = c[2]; 
(void)({ const Value t266648[] = {p_105531, Value((-0.1)), add(w_105532, Value(0.2)), h4_105533, TX(17471)}; call(G.block6_5430, undefined, t266648, uint32_t(5)); });
(void)({ const Value t266649 = p_105531; ({ const Value t266650[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t266651 = p_105531; ({ const Value t266652[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(17472)}), listed({Value(0.45), TX(17473)}), listed({Value(1.0), TX(1730)})}; invoke(t266651, NM(236), SITE(176283), t266652, uint32_t(7)); }); }), G.INK20_5408}; invoke(t266649, NM(126), SITE(176284), t266650, uint32_t(6)); }); });
(void)({ const Value t266653 = p_105531; ({ const Value t266654[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(17474), Value(0.0)}; invoke(t266653, NM(221), SITE(176285), t266654, uint32_t(3)); }); });
(void)({ const Value t266655 = p_105531; ({ const Value t266656[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(17475), Value(0.0)}; invoke(t266655, NM(126), SITE(176286), t266656, uint32_t(6)); }); });
(void)({ const Value t266657 = p_105531; ({ const Value t266658[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4129)}; invoke(t266657, NM(126), SITE(176287), t266658, uint32_t(5)); }); });
(void)({ const Value t266659 = p_105531; ({ const Value t266660[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4129)}; invoke(t266659, NM(126), SITE(176288), t266660, uint32_t(5)); }); });
(void)({ const Value t266661[] = {p_105531, Value(0.2), Value(1.16), Value(2.05), TX(4618), Value(0.23), Value(0.02)}; call(G.planks3_5439, undefined, t266661, uint32_t(7)); });
(void)({ const Value t266662 = p_105531; ({ const Value t266663[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(17476), Value(0.1)}; invoke(t266662, NM(183), SITE(176289), t266663, uint32_t(3)); }); });
(void)({ const Value t266664[] = {p_105531, w_105532, TX(17413), Value(0.08)}; call(G.tarmac2_5429, undefined, t266664, uint32_t(4)); });
(void)({ const Value t266665 = p_105531; ({ const Value t266666[] = {Value(4.0), Value(1.08), Value(function(w20180, "", 1, {}, 2))}; invoke(t266665, NM(431), SITE(176290), t266666, uint32_t(3)); }); });
return undefined;
}
// palm4 169030
Value w20233(const Call& c) { Globals& G = *now_; (void)c;     Value p_105690 = c[0]; Value k_105691 = c[1]; 
return ({ const Value t267042 = p_105690; ({ const Value t267043[] = {TX(17539), k_105691, G.INK3_1489, Value(0.002)}; invoke(t267042, NM(217), SITE(176546), t267043, uint32_t(4)); }); });
}
// stars 169090
Value w20242(const Call& c) { Globals& G = *now_; (void)c;     Value p_105744 = c[0]; Value w_105745 = c[1]; Value h4_105746 = c[2]; Value y_105747 = c[3]; Value t267119 = c[4]; if (t267119.undef()) t267119 = Value(40.0); Value n3_105748 = t267119; 
{ double i_105749 = 0.0;
for (; less(Value(i_105749), n3_105748, 0); (i_105749 = (i_105749 + 1.0))) {
(void)({ const Value t267121 = p_105744; ({ const Value t267122[] = {Value((num(({ const Value t267123[] = {Value(7.0), Value(i_105749)}; call(G.hash_224, undefined, t267123, uint32_t(2)); })) * num(w_105745))), ({ const Value t267124[] = {y_105747, h4_105746, ({ const Value t267125[] = {Value(8.0), Value(i_105749)}; call(G.hash_224, undefined, t267125, uint32_t(2)); })}; call(G.mix39_5465, undefined, t267124, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(17551), Value((0.3 + (0.5 * num(({ const Value t267126[] = {Value(9.0), Value(i_105749)}; call(G.hash_224, undefined, t267126, uint32_t(2)); }))))), TX(21)}), Value(0.0)}; invoke(t267121, NM(126), SITE(176570), t267122, uint32_t(6)); }); });
} }
return undefined;
}
// function 169275
Value w20277(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105902 = c[0]; 
return ({ const Value t267475[] = {p2_105902}; call(G.pegboard_1528, undefined, t267475, uint32_t(1)); });
}
// lightout 169876
Value w20385(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(17662), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w20386, "back", 3, {}, 2)), Value(function(w20387, "live", 3, {}, 2)), Value(function(w20388, "over", 1, {}, 2))});
}
// function 169983
Value w20405(const Call& c) { (void)c;     Value p2_106197 = c[0]; 
(void)({ const Value t268443 = p2_106197; ({ const Value t268444[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(16861)}; invoke(t268443, NM(126), SITE(177162), t268444, uint32_t(5)); }); });
(void)({ const Value t268445 = p2_106197; ({ const Value t268446[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(16861)}; invoke(t268445, NM(126), SITE(177163), t268446, uint32_t(5)); }); });
return undefined;
}
// function 170225
Value w20441(const Call& c) { (void)c;   const Value q3_106289 = c.fn->held_()[0];  Value b_106293 = c[0]; 
return ({ const Value t268787 = q3_106289; ({ const Value t268788[] = {b_106293}; invoke(t268787, NM(57), SITE(177312), t268788, uint32_t(1)); }); });
}
// FAR13 170337
Value w20452(const Call& c) { Globals& G = *now_; (void)c;     Value p_106320 = c[0]; Value w_106321 = c[1]; Value h4_106322 = c[2]; Value t268822 = c[3]; if (t268822.undef()) t268822 = Value(object()); Value o_106323 = t268822; 
double y_106324 = (num(h4_106322) * num(({ const Value t268823 = get(o_106323, NM(8), SITE(177332)); !t268823.none() ? t268823 : Value(0.4); }))); Value k_106325 = ({ const Value t268824 = get(o_106323, NM(135), SITE(177333)); truthy(t268824) ? t268824 : Value(0.36); });
(void)({ Arr* t268825 = array(4); t268825->push(p_106320); t268825->push(w_106321); t268825->push(h4_106322); spread(t268825, ({ const Value t268826 = get(o_106323, NM(321), SITE(177334)); truthy(t268826) ? t268826 : listed({TX(17618), TX(17619)}); })); const Value t268825r = call(G.night10_5427, undefined, t268825->a, uint32_t(t268825->n)); keep(t268825); t268825r; });
if (truthy(get(o_106323, NM(2298), SITE(177335)))) {
(void)({ const Value t268827[] = {p_106320, w_106321, h4_106322, Value((y_106324 + 0.3)), get(o_106323, NM(2298), SITE(177336))}; call(G.stars_5475, undefined, t268827, uint32_t(5)); });
}
if (truthy(get(o_106323, NM(262), SITE(177337)))) {
(void)({ const Value t268828 = p_106320; ({ const Value t268829[] = {Value((num(element(get(o_106323, NM(262), SITE(177338)), 0.0)) * num(w_106321))), add(Value(y_106324), element(get(o_106323, NM(262), SITE(177339)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t268828, NM(314), SITE(177340), t268829, uint32_t(5)); }); });
}
(void)({ const Value t268830 = p_106320; ({ const Value t268831[] = {Value(0.0), Value(y_106324), Value(function(w20453, "", 1, {w_106321, k_106325, o_106323}, 2)), Value(0.0), k_106325}; invoke(t268830, NM(431), SITE(177341), t268831, uint32_t(5)); }); });
(void)({ const Value t268832 = p_106320; ({ const Value t268833[] = {Value((-0.1)), Value((-0.2)), add(w_106321, Value(0.2)), Value((y_106324 + 0.22)), ({ const Value t268834 = get(o_106323, NM(337), SITE(177342)); truthy(t268834) ? t268834 : TX(17279); }), Value(0.0)}; invoke(t268832, NM(126), SITE(177343), t268833, uint32_t(6)); }); });
if (!equal(get(o_106323, NM(412), SITE(177344)), Value(0.0))) {
{
(void)({ const Value t268835 = p_106320; ({ const Value t268836[] = {listed({listed({Value((-0.1)), Value((y_106324 - 0.05))}), listed({add(w_106321, Value(0.1)), Value((y_106324 - 0.02))}), listed({add(w_106321, Value(0.1)), Value((y_106324 - 0.2))}), listed({Value((-0.1)), Value((y_106324 - 0.3))})}), ({ const Value t268837 = get(o_106323, NM(412), SITE(177345)); truthy(t268837) ? t268837 : TX(17620); }), Value(0.0)}; invoke(t268835, NM(221), SITE(177346), t268836, uint32_t(3)); }); });
(void)({ const Value t268838 = p_106320; ({ const Value t268839[] = {listed({listed({Value((-0.1)), Value((y_106324 - 0.05))}), listed({add(w_106321, Value(0.1)), Value((y_106324 - 0.02))})}), TX(17621), Value(0.008)}; invoke(t268838, NM(183), SITE(177347), t268839, uint32_t(3)); }); });
}
}
return undefined;
}
// function 170481
Value w20489(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106447 = c[0]; 
(void)({ const Value t269077 = p2_106447; ({ const Value t269078[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4072), G.INK21_5463, Value(0.02)}; invoke(t269077, NM(126), SITE(177456), t269078, uint32_t(7)); }); });
(void)({ const Value t269079 = p2_106447; ({ const Value t269080[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(17887), G.INK21_5463, Value(0.01)}; invoke(t269079, NM(126), SITE(177457), t269080, uint32_t(7)); }); });
(void)({ const Value t269081 = p2_106447; ({ const Value t269082[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK21_5463, Value(0.012)}; invoke(t269081, NM(175), SITE(177458), t269082, uint32_t(7)); }); });
return undefined;
}
// live 170856
Value w20570(const Call& c) { Globals& G = *now_; (void)c;     Value p_106703 = c[0]; Value t_106704 = c[1]; Value q3_106705 = c[2]; 
double y_106706 = (num(get(q3_106705, NM(200), SITE(177758))) / 2.0); double d_106707 = (0.003 * num(({ const Value t269719[] = {Value((num(t_106704) * 1.4))}; call(G.sin11_5466, undefined, t269719, uint32_t(1)); })));
(void)f5991(p_106703, TX(4680), Value(0.16), Value((y_106706 - 0.1)), Value(0.25), 1.05, get(G.CUFF_5515, NM(2005), SITE(177759)));
{ Box* i_106708 = box(Value(3.0));
for (bool t269720 = false;; t269720 = true) { if (t269720) { i_106708 = box(i_106708->v); (i_106708->v = Value((num(i_106708->v) - 1.0)));
 } if (!less(i_106708->v, Value(0.0), 3)) break;
(void)({ const Value t269721 = p_106703; ({ const Value t269722[] = {Value((0.4 - (num(i_106708->v) * 0.008))), Value((((y_106706 + 0.01) + (num(i_106708->v) * 0.02)) + d_106707)), Value(function(w20571, "", 1, {Value(reinterpret_cast<uint64_t>(i_106708), 0)}, 2)), Value((0.05 - (num(i_106708->v) * 0.035)))}; invoke(t269721, NM(431), SITE(177760), t269722, uint32_t(4)); }); });
} }
(void)f5991(p_106703, TX(4712), Value(0.66), Value(((y_106706 - 0.06) + d_106707)), Value(0.1), 1.0, ({ Obj* t269723 = object(2); copyInto(t269723, get(G.CUFF_5515, NM(2005), SITE(177761))); t269723->put(NM(114), Value((-1.0))); Value{t269723}; }));
return undefined;
}
// live 170969
Value w20590(const Call& c) { Globals& G = *now_; (void)c;     Value p_106771 = c[0]; Value t_106772 = c[1]; Value q3_106773 = c[2]; 
double y_106774 = ((num(get(q3_106773, NM(200), SITE(177841))) / 2.0) - 0.09);
(void)({ const Value t269891 = p_106771; ({ const Value t269892[] = {Value(0.27), Value(y_106774), Value(0.15), Value(0.15), ({ const Value t269893 = p_106771; ({ const Value t269894[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4163)}), listed({Value(0.4), TX(17945)}), listed({Value(1.0), TX(4163)})}; invoke(t269893, NM(236), SITE(177842), t269894, uint32_t(7)); }); }), G.INK21_5463, Value(0.008), Value(0.0025)}; invoke(t269891, NM(126), SITE(177843), t269892, uint32_t(8)); }); });
(void)({ const Value t269895 = p_106771; ({ const Value t269896[] = {Value(0.27), Value((y_106774 + 0.03)), Value(0.15), Value(0.085), TX(17682), G.INK21_5463, Value(0.0), Value(0.0018)}; invoke(t269895, NM(126), SITE(177844), t269896, uint32_t(8)); }); });
(void)({ const Value t269897 = p_106771; ({ const Value t269898[] = {TX(4154), Value(0.345), Value((y_106774 + 0.08)), Value(0.026), TX(17588)}; invoke(t269897, NM(122), SITE(177845), t269898, uint32_t(5)); }); });
(void)({ const Value t269899 = p_106771; ({ const Value t269900[] = {TX(2199), Value(0.345), Value((y_106774 + 0.04)), Value(0.04), TX(17566)}; invoke(t269899, NM(122), SITE(177846), t269900, uint32_t(5)); }); });
(void)({ const Value t269901 = p_106771; ({ const Value t269902[] = {Value(0.345), Value((y_106774 + 0.15)), Value(0.075), Value(0.014), TX(4480), G.INK21_5463, Value(0.002)}; invoke(t269901, NM(216), SITE(177847), t269902, uint32_t(7)); }); });
(void)({ const Value t269903 = p_106771; ({ const Value t269904[] = {Value(0.42), Value((y_106774 + 0.152)), Value(function(w20591, "", 1, {}, 2)), Value((-0.35))}; invoke(t269903, NM(431), SITE(177848), t269904, uint32_t(4)); }); });
{ double i_106776 = 0.0;
for (; (i_106776 < 5.0); (i_106776 = (i_106776 + 1.0))) {
{
double u_106777 = Jmod(({ double t269906 = (num(t_106772) * 0.22); (t269906 + (i_106776 / 5.0)); }), 1.0);
(void)({ const Value t269907 = p_106771; ({ const Value t269908[] = {Value(({ double t269910 = (0.12 + (i_106776 * 0.115)); (t269910 + (0.02 * num(({ const Value t269909[] = {add(t_106772, Value(i_106776))}; call(G.sin11_5466, undefined, t269909, uint32_t(1)); })))); })), Value(((y_106774 + 0.2) + (0.1 * u_106777))), Value((0.03 + (0.04 * u_106777))), Value((0.016 + (0.02 * u_106777))), glue({TX(18011), Value((0.3 * (1.0 - u_106777))), TX(21)}), Value(0.0)}; invoke(t269907, NM(216), SITE(177849), t269908, uint32_t(6)); }); });
}
} }
(void)f5991(p_106771, TX(4680), Value(0.16), Value((y_106774 + 0.05)), Value(0.05), 1.0, get(G.CUFF_5515, NM(2058), SITE(177850)));
(void)({ const Value t269911[] = {p_106771, t_106772, Value(0.7), get(q3_106773, NM(200), SITE(177851)), Value(14.0)}; call(G.drops_5485, undefined, t269911, uint32_t(5)); });
return undefined;
}
// choose 171254
Value w20650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_106936 = c[0]; 
(void)({ const Value t270300 = k_106936; set(self, NM(919), t270300, SITE(178073)); t270300; });
(void)({ const Value t270301 = get(self, NM(122), SITE(178074)); set(self, NM(4017), t270301, SITE(178075)); t270301; });
(void)({ const Value t270302 = null; set(self, NM(88), t270302, SITE(178076)); t270302; });
(void)({ const bool t270303 = true; set(self, NM(1273), Value(t270303), SITE(178077)); t270303; });
return undefined;
}
// next 171492
Value w20680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178452)))) {
return undefined;
}
Value q2_107033 = ({ const Value t270667 = get(self, NM(246), SITE(178453)); invoke(t270667, NM(242), SITE(178454), nullptr, uint32_t(0)); });
while (truthy(({ const Value t270668 = q2_107033; !truthy(t270668) ? t270668 : Value(equal(element(q2_107033, 0.0), TX(1392))); }))) {
{
(void)({ const Value t270669 = self; ({ const Value t270670[] = {q2_107033}; invoke(t270669, NM(1988), SITE(178455), t270670, uint32_t(1)); }); });
(void)(q2_107033 = ({ const Value t270671 = get(self, NM(246), SITE(178456)); invoke(t270671, NM(242), SITE(178457), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_107033)) {
return (truthy(get(self, NM(2341), SITE(178459))) ? ({ const Value t270672 = self; invoke(t270672, NM(833), SITE(178458), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t270673 = self; ({ const Value t270674[] = {q2_107033}; invoke(t270673, NM(48), SITE(178460), t270674, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(246), SITE(178461)), SITE(178462))) && !truthy(get(self, NM(2341), SITE(178463)))) && !truthy(get(self, NM(517), SITE(178464))))) {
(void)({ const Value t270675 = self; ({ const Value t270676[] = {TX(13449)}; invoke(t270675, NM(2277), SITE(178465), t270676, uint32_t(1)); }); });
}
(void)({ const Value t270677 = self; invoke(t270677, NM(442), SITE(178466), nullptr, uint32_t(0)); });
return undefined;
}
// leave 171720
Value w20723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t270947 = get(self, NM(4024), SITE(178748)); invoke(t270947, NM(933), SITE(178749), nullptr, uint32_t(0)); });
return undefined;
}
// draw 171966
Value w20754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_107140 = c[0]; 
Value y_107141 = (truthy(stay_107140) ? ({ Value t271284; t271284 = ({ const Value t271287 = ({ const Value t271285 = get(self, NM(324), SITE(179126)); ({ const Value t271286[] = {TX(18127)}; invoke(t271285, NM(2370), SITE(179127), t271286, uint32_t(1)); }); }); if (t271287.none()) goto L271283; get(t271287, NM(2371), SITE(179128)); }); L271283: t271284; }) : Value(0.0));
(void)({ const Value t271288 = Value(array()); set(self, NM(74), t271288, SITE(179129)); t271288; });
Value s2_107142 = get(self, NM(77), SITE(179130));
Value p_107143 = undefined;
if (!truthy(s2_107142)) {
{
(void)({ const Value t271289 = null; set(self, NM(1515), t271289, SITE(179131)); t271289; });
(void)({ const Value t271290 = get(self, NM(360), SITE(179132)); invoke(t271290, NM(933), SITE(179133), nullptr, uint32_t(0)); });
(void)({ const Value t271291 = get(get(self, NM(324), SITE(179134)), NM(18), SITE(179135)); ({ const Value t271292[] = {TX(1136)}; invoke(t271291, NM(2376), SITE(179136), t271292, uint32_t(1)); }); });
(void)({ const Value t271293 = get(get(self, NM(324), SITE(179137)), NM(18), SITE(179138)); ({ const Value t271294[] = {TX(18128)}; invoke(t271293, NM(232), SITE(179139), t271294, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4024), SITE(179140)), NM(82), SITE(179141)), NM(1855), SITE(179142)))) {
(void)({ const Value t271295 = get(self, NM(324), SITE(179143)); ({ const Value t271296[] = {get(get(self, NM(4024), SITE(179144)), NM(82), SITE(179145))}; invoke(t271295, NM(4034), SITE(179146), t271296, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(509), SITE(179147)), NM(101), SITE(179148)))) {
(void)({ const Value t271297 = get(self, NM(324), SITE(179149)); ({ const Value t271298[] = {get(get(self, NM(509), SITE(179150)), NM(82), SITE(179151))}; invoke(t271297, NM(2347), SITE(179152), t271298, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t271299 = get(get(self, NM(324), SITE(179153)), NM(18), SITE(179154)); ({ const Value t271300[] = {TX(18128)}; invoke(t271299, NM(2376), SITE(179155), t271300, uint32_t(1)); }); });
{
Value v_107145 = ({ const Value t271302 = ({ Arr* t271301 = array(2); t271301->push(s2_107142); spread(t271301, get(self, NM(53), SITE(179156))); const Value t271301r = call(G.view9_6825, undefined, t271301->a, uint32_t(t271301->n)); keep(t271301); t271301r; }); set(self, NM(167), t271302, SITE(179157)); t271302; });
if (!equal(get(v_107145, NM(1954), SITE(179158)), TX(3316))) {
(void)({ const Value t271303 = null; set(self, NM(2053), t271303, SITE(179159)); t271303; });
}
(void)(p_107143 = ({ const Value t271306 = ({ const Value t271305 = element(self, ({ Value t271304 = made(SHAPE(2872), {TX(3335), TX(3621), TX(3316), TX(512), TX(2748), TX(14222), TX(3620), TX(663)}); element(t271304, get(v_107145, NM(1954), SITE(179160))); })); truthy(t271305) ? t271305 : get(self, NM(107), SITE(179161)); }); ({ const Value t271307[] = {self, v_107145}; invoke(t271306, NM(226), SITE(179162), t271307, uint32_t(2)); }); }));
}
Value word3_107144 = (truthy(get(self, NM(1515), SITE(179164))) ? glue({TX(18129), ({ const Value t271308[] = {get(self, NM(1515), SITE(179163))}; call(G.h3_5539, undefined, t271308, uint32_t(1)); }), TX(2649)}) : TX(2));
(void)({ const Value t271309 = null; set(self, NM(1515), t271309, SITE(179165)); t271309; });
(void)({ Value t271317 = get(self, NM(324), SITE(179180)); ({ const Value t271316 = glue({TX(18130), (truthy(get(p_107143, NM(533), SITE(179166))) ? TX(2) : TX(3335)), TX(4798), (truthy(get(p_107143, NM(533), SITE(179170))) ? glue({TX(18131), ({ const Value t271310 = global(NM(2598), SITE(179167)); ({ const Value t271311[] = {get(p_107143, NM(533), SITE(179168))}; invoke(t271310, NM(2599), SITE(179169), t271311, uint32_t(1)); }); }), TX(18132)}) : TX(2)), TX(4777), (truthy(get(p_107143, NM(1338), SITE(179173))) ? glue({TX(18133), ({ const Value t271312[] = {get(p_107143, NM(1938), SITE(179171))}; call(G.h3_5539, undefined, t271312, uint32_t(1)); }), TX(18134)}) : ({ const Value t271313[] = {get(p_107143, NM(1938), SITE(179172))}; call(G.h3_5539, undefined, t271313, uint32_t(1)); })), (truthy(get(p_107143, NM(1516), SITE(179175))) ? glue({TX(18089), ({ const Value t271314[] = {get(p_107143, NM(1516), SITE(179174))}; call(G.h3_5539, undefined, t271314, uint32_t(1)); }), TX(18075)}) : TX(2)), TX(2647), (truthy(s2_107142) ? ({ const Value t271315 = self; invoke(t271315, NM(2018), SITE(179176), nullptr, uint32_t(0)); }) : TX(2)), TX(18135), word3_107144, get(p_107143, NM(6), SITE(179177)), TX(18136), (truthy(get(p_107143, NM(188), SITE(179179))) ? glue({TX(18137), get(p_107143, NM(188), SITE(179178)), TX(2694)}) : TX(2))}); set(t271317, NM(2352), t271316, SITE(179181)); t271316; }); });
{
Value t_107146 = ({ const Value t271318 = get(self, NM(324), SITE(179182)); ({ const Value t271319[] = {TX(18138)}; invoke(t271318, NM(2370), SITE(179183), t271319, uint32_t(1)); }); });
if (truthy(t_107146)) {
{
(void)({ const Value t271320 = t_107146; ({ const Value t271321[] = {get(get(self, NM(1741), SITE(179184)), NM(82), SITE(179185))}; invoke(t271320, NM(2463), SITE(179186), t271321, uint32_t(1)); }); });
(void)({ const Value t271322 = get(self, NM(1741), SITE(179187)); ({ const Value t271323[] = {Value(true)}; invoke(t271322, NM(2277), SITE(179188), t271323, uint32_t(1)); }); });
}
}
}
{
Value t_107147 = ({ const Value t271324 = get(self, NM(324), SITE(179189)); ({ const Value t271325[] = {TX(18139)}; invoke(t271324, NM(2370), SITE(179190), t271325, uint32_t(1)); }); });
if (truthy(t_107147)) {
(void)({ const Value t271326 = t_107147; ({ const Value t271327[] = {get(get(self, NM(75), SITE(179191)), NM(82), SITE(179192))}; invoke(t271326, NM(2463), SITE(179193), t271327, uint32_t(1)); }); });
}
}
{
Value t_107148 = ({ const Value t271328 = get(self, NM(324), SITE(179194)); ({ const Value t271329[] = {TX(18140)}; invoke(t271328, NM(2370), SITE(179195), t271329, uint32_t(1)); }); });
if (truthy(t_107148)) {
(void)({ const Value t271330 = t_107148; ({ const Value t271331[] = {get(get(self, NM(939), SITE(179196)), NM(82), SITE(179197))}; invoke(t271330, NM(2463), SITE(179198), t271331, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t271332 = equal(element(get(self, NM(53), SITE(179199)), 0.0), TX(2892)); !t271332 ? Value(t271332) : get(s2_107142, NM(1983), SITE(179200)); }))) {
{
Value g_107149 = ({ const Value t271333 = G.tale_4867; ({ const Value t271334[] = {s2_107142}; invoke(t271333, NM(1987), SITE(179201), t271334, uint32_t(1)); }); });
if (truthy(g_107149)) {
(void)({ const Value t271335 = get(self, NM(2341), SITE(179202)); ({ const Value t271336[] = {made(SHAPE(498), {g_107149})}; invoke(t271335, NM(2211), SITE(179203), t271336, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2341), SITE(179204)), NM(101), SITE(179205)))) {
(void)({ const Value t271337 = get(self, NM(324), SITE(179206)); ({ const Value t271338[] = {get(get(self, NM(2341), SITE(179207)), NM(82), SITE(179208))}; invoke(t271337, NM(2347), SITE(179209), t271338, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(509), SITE(179210)), NM(101), SITE(179211)))) {
(void)({ const Value t271339 = get(self, NM(324), SITE(179212)); ({ const Value t271340[] = {get(get(self, NM(509), SITE(179213)), NM(82), SITE(179214))}; invoke(t271339, NM(2347), SITE(179215), t271340, uint32_t(1)); }); });
}
if (truthy(get(p_107143, NM(360), SITE(179216)))) {
(void)({ const Value t271343 = ({ const Value t271341 = get(self, NM(324), SITE(179217)); ({ const Value t271342[] = {TX(18141)}; invoke(t271341, NM(2370), SITE(179218), t271342, uint32_t(1)); }); }); ({ const Value t271344[] = {get(get(self, NM(360), SITE(179219)), NM(82), SITE(179220))}; invoke(t271343, NM(1328), SITE(179221), t271344, uint32_t(1)); }); });
} else {
(void)({ const Value t271345 = get(self, NM(360), SITE(179222)); invoke(t271345, NM(933), SITE(179223), nullptr, uint32_t(0)); });
}
(void)({ const Value t271346 = get(get(self, NM(324), SITE(179224)), NM(18), SITE(179225)); ({ const Value t271347[] = {TX(1136), Value(!!truthy(get(p_107143, NM(360), SITE(179226))))}; invoke(t271346, NM(19), SITE(179227), t271347, uint32_t(2)); }); });
(void)({ Value t271352 = ({ const Value t271349 = get(self, NM(324), SITE(179228)); ({ const Value t271350[] = {TX(18127)}; invoke(t271349, NM(2370), SITE(179229), t271350, uint32_t(1)); }); }); ({ const Value t271351 = ({ const Value t271348 = y_107141; truthy(t271348) ? t271348 : Value(0.0); }); set(t271352, NM(2371), t271351, SITE(179230)); t271351; }); });
(void)({ const Value t271353 = self; invoke(t271353, NM(3970), SITE(179231), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(494), SITE(179232)))) {
(void)({ const Value t271354 = self; invoke(t271354, NM(890), SITE(179233), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 172046
Value w20767(const Call& c) { (void)c;   const Value e_107159 = c.fn->held_()[0];  Value t_107175 = c[0]; 
return ({ const Value t271451 = get(e_107159, NM(1938), SITE(179357)); ({ const Value t271452[] = {t_107175}; invoke(t271451, NM(277), SITE(179358), t271452, uint32_t(1)); }); });
}
// function 172113
Value w20798(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_107240 = c.fn->held_()[0];  Value g_107250 = c[0]; 
return glue({TX(18216), get(get(now4_107240, NM(2157), SITE(179643)), NM(49), SITE(179644)), TX(18068), ({ const Value t271734[] = {get(g_107250, NM(1938), SITE(179645))}; call(G.h3_5539, undefined, t271734, uint32_t(1)); }), TX(18217)});
}
// function 172143
Value w20815(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107282 = c[0]; 
return ({ const Value t271803 = self; ({ const Value t271804[] = {c2_107282}; invoke(t271803, NM(1380), SITE(179697), t271804, uint32_t(1)); }); });
}
// mutedHere 172680
Value w20949(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5579, NM(322), SITE(180555)), TX(192)) && !truthy(get(G.S36_5579, NM(2336), SITE(180556)))));
}
// function 172806
Value w20957(const Call& c) { Globals& G = *now_; (void)c;   Box* at14_107548 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_107549 = c[0]; Value i_107550 = c[1]; 
if ((Jmod(num(i_107550), 2.0) == 0.0)) {
(void)({ const Value t272682 = G.rum_5847; ({ const Value t272683[] = {Value(Jmax(50.0, num(q2_107549))), Value(0.75), Value(0.6), at14_107548->v}; invoke(t272682, NM(858), SITE(180589), t272683, uint32_t(4)); }); });
}
(void)(at14_107548->v = add(at14_107548->v, q2_107549));
return undefined;
}
// aDown 173660
Value w21039(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_5714 = (truthy(call(G.off2_5712, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_5579, NM(1019), SITE(181211)), TX(38)) && equal(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_5714 == 4.0)) {
(void)({ const Value t273360[] = {Value(!less(get(get(G.host3_5560, NM(939), SITE(181212)), NM(1394), SITE(181213)), Value(0.0), 1))}; call(G.power_5713, undefined, t273360, uint32_t(1)); });
}
if ((G.holdA_5714 == 1.0)) {
{
if ((equal(get(get(G.host3_5560, NM(939), SITE(181214)), NM(35), SITE(181215)), Value(0.0)) && less(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t273361 = G.host3_5560; ({ const Value t273362[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273361, NM(2317), SITE(181216), t273362, uint32_t(2)); }); });
}
(void)({ const Value t273363 = G.host3_5560; ({ const Value t273364[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(1.0)})}; invoke(t273363, NM(2317), SITE(181217), t273364, uint32_t(2)); }); });
(void)({ const Value t273365 = G.pa_5561; ({ const Value t273366[] = {Value(0.0), Value(0.8), TX(13989)}; invoke(t273365, NM(967), SITE(181218), t273366, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t273368 = (G.holdA_5714 == 3.0); !t273368 ? Value(t273368) : ({ const Value t273367[] = {get(G.host3_5560, NM(939), SITE(181219))}; call(G.isHand_5715, undefined, t273367, uint32_t(1)); }); }))) {
{
(void)(G.holdA_5714 = 5.0);
(void)call(G.handDown_5682, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_5714 == 3.0) && !equal(get(G.S36_5579, NM(1019), SITE(181220)), TX(38))) && (({ Value t273370 = ({ const Value t273369 = global(NM(1028), SITE(181221)); invoke(t273369, NM(939), SITE(181222), nullptr, uint32_t(0)); }); (num(t273370) - num(G.handAt_5668)); }) > 600.0))) {
(void)({ const Value t273371[] = {Value(false)}; call(G.power_5713, undefined, t273371, uint32_t(1)); });
}
}
return undefined;
}
// crank6 173688
Value w21047(const Call& c) { Globals& G = *now_; (void)c;     Value v_107659 = c[0]; 
(void)(G.cranking_5720 = v_107659);
if (truthy(v_107659)) {
(void)({ const Value t273388 = G.host3_5560; ({ const Value t273389[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value((truthy(get(G.S36_5579, NM(1721), SITE(181238))) ? num(get(get(G.S36_5579, NM(2327), SITE(181236)), NM(4052), SITE(181237))) : 0.0))})}; invoke(t273388, NM(2317), SITE(181239), t273389, uint32_t(2)); }); });
}
(void)({ const Value t273390 = G.host3_5560; ({ const Value t273391[] = {TX(1144), made(SHAPE(61), {v_107659})}; invoke(t273390, NM(2317), SITE(181240), t273391, uint32_t(2)); }); });
return undefined;
}
// function 173791
Value w21074(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273478 = get(G.body2_5553, NM(18), SITE(181323)); ({ const Value t273479[] = {TX(5017)}; invoke(t273478, NM(2376), SITE(181324), t273479, uint32_t(1)); }); });
}
// togDemo 173945
Value w21100(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_5579, NM(1019), SITE(181451)), TX(2787))) {
{
Value t_107698 = get(G.host3_5560, NM(939), SITE(181452));
if (truthy(({ Value t273591; t273591 = ({ const Value t273592 = get(G.tour_5823, NM(2417), SITE(181453)); if (t273592.none()) goto L273590; get(t273592, NM(1379), SITE(181454)); }); L273590: t273591; }))) {
return ({ const Value t273593 = get(G.tour_5823, NM(2417), SITE(181455)); invoke(t273593, NM(178), SITE(181456), nullptr, uint32_t(0)); });
}
Value no_107699 = (less(get(t_107698, NM(2382), SITE(181457)), Value(0.0), 1) ? TX(2) : ({ const Value t273594[] = {t_107698}; call(G.noCruise_5757, undefined, t273594, uint32_t(1)); }));
if (truthy(no_107699)) {
return ({ const Value t273595[] = {no_107699, TX(2), Value(2400.0)}; call(G.say3_6970, undefined, t273595, uint32_t(3)); });
}
return ({ const Value t273596 = G.host3_5560; ({ const Value t273597[] = {TX(4894), made(SHAPE(61), {Value((less(get(t_107698, NM(2382), SITE(181461)), Value(0.0), 1) ? 0.0 : ({ Value t273600 = ({ const Value t273598 = G.U_21; ({ const Value t273599[] = {get(t_107698, NM(1829), SITE(181458))}; invoke(t273598, NM(167), SITE(181459), t273599, uint32_t(1)); }); }); (num(t273600) / num(get(G.U_21, NM(135), SITE(181460)))); })))})}; invoke(t273596, NM(2317), SITE(181462), t273597, uint32_t(2)); }); });
}
}
(void)({ Value t273602 = G.S36_5579; ({ const bool t273601 = !truthy(get(G.S36_5579, NM(2324), SITE(181463))); set(t273602, NM(2324), Value(t273601), SITE(181464)); t273601; }); });
if (truthy(({ const Value t273603 = get(G.S36_5579, NM(2324), SITE(181465)); !truthy(t273603) ? t273603 : Value(!less(get(get(G.host3_5560, NM(939), SITE(181466)), NM(2321), SITE(181467)), Value(0.0), 1)); }))) {
(void)({ const Value t273604 = G.host3_5560; ({ const Value t273605[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t273604, NM(2317), SITE(181468), t273605, uint32_t(2)); }); });
}
(void)({ const Value t273606 = G.host3_5560; ({ const Value t273607[] = {TX(2732), made(SHAPE(1052), {Value(2.0), Value(num(get(G.S36_5579, NM(2324), SITE(181469))))})}; invoke(t273606, NM(2317), SITE(181470), t273607, uint32_t(2)); }); });
(void)f6062();
return undefined;
}
// road 174232
Value w21188(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t274097(G.TOUR_4520); t274097.next();) { Value k_107826 = t274097.now();
if (!truthy(({ const Value t274098 = G.SKYSET_5812; ({ const Value t274099[] = {k_107826}; invoke(t274098, NM(277), SITE(181925), t274099, uint32_t(1)); }); }))) {
(void)({ const Value t274100 = G.tour_5823; ({ const Value t274101[] = {k_107826, element(G.TOUR_4520, k_107826)}; invoke(t274100, NM(448), SITE(181926), t274101, uint32_t(2)); }); });
}
}
(void)({ const Value t274102 = G.tour_5823; invoke(t274102, NM(371), SITE(181927), nullptr, uint32_t(0)); });
return undefined;
}
// rules 174247
Value w21195(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107830 = get(({ Value t274123 = G.LEVELS3_4006; element(t274123, get(G.S36_5579, NM(422), SITE(181939))); }), NM(179), SITE(181940));
return ({ const Value t274126 = ({ const Value t274124 = global(NM(50), SITE(181941)); ({ const Value t274125[] = {l_107830}; invoke(t274124, NM(442), SITE(181942), t274125, uint32_t(1)); }); }); ({ const Value t274127[] = {Value(function(w21196, "", 1, {l_107830}, 2))}; invoke(t274126, NM(304), SITE(181943), t274127, uint32_t(1)); }); });
}
// function 174487
Value w21225(const Call& c) { (void)c;     Value e_107867 = c[0]; 
if (equal(get(get(e_107867, NM(3546), SITE(182194)), NM(49), SITE(182195)), TX(18899))) {
(void)({ const Value t274419 = TX(2); set(get(e_107867, NM(3546), SITE(182196)), NM(4063), t274419, SITE(182197)); t274419; });
}
return undefined;
}
// car 174618
Value w21238(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5579, NM(110), SITE(182239));
}
// newDriver 174727
Value w21280(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6021();
(void)({ const Value t274533 = G.drivers_4338; ({ const Value t274534[] = {TX(2)}; invoke(t274533, NM(232), SITE(182327), t274534, uint32_t(1)); }); });
(void)({ const Value t274535 = G.store4_4336; ({ const Value t274536[] = {TX(18902), Value(1.0)}; invoke(t274535, NM(179), SITE(182328), t274536, uint32_t(2)); }); });
(void)({ const Value t274537 = global(NM(2581), SITE(182329)); invoke(t274537, NM(4045), SITE(182330), nullptr, uint32_t(0)); });
return undefined;
}
// done 175621
Value w21362(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274842[] = {Value(1.0)}; call(G.greeted_4337, undefined, t274842, uint32_t(1)); });
(void)({ const Value t274843[] = {null}; call(G.point_5839, undefined, t274843, uint32_t(1)); });
return undefined;
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)f61, "flow.js:16 gust"},
{(const void*)w152, "germanykit.js:32 shine"},
{(const void*)f275, "germanyland.js:84 X"}, {(const void*)w275, "germanyland.js:84 X"},
{(const void*)f407, "road.js:166 height"}, {(const void*)w407, "road.js:166 height"},
{(const void*)w463, "roadfine.js:51 function"},
{(const void*)f509, "massif.js:7 r"},
{(const void*)f512, "massif.js:22 y"},
{(const void*)w619, "figure.js:212 mic"},
{(const void*)f672, "fauna.js:188 mane"},
{(const void*)w684, "fauna.js:199 function"},
{(const void*)w816, "roadstop.js:37 lines"},
{(const void*)g1122, "stationwild.js:21 function"}, {(const void*)w1122, "stationwild.js:21 function"},
{(const void*)w1195, "stationwild.js:55 function"},
{(const void*)g1445, "stationmoon.js:32 function"}, {(const void*)w1445, "stationmoon.js:32 function"},
{(const void*)f1468, "stationway.js:28 T4"},
{(const void*)f1536, "bodylight.js:16 shape3"},
{(const void*)w1557, "carpipes.js:24 function"},
{(const void*)w1607, "carart.js:1276 function"},
{(const void*)f1659, "carart.js:1393 pane9"},
{(const void*)w1712, "cloudpaint.js:191 f3"},
{(const void*)f1724, "clouds.js:100 small11"},
{(const void*)f1734, "clouds.js:212 h4"},
{(const void*)f1786, "shopwrecks.js:94 plane"}, {(const void*)w1786, "shopwrecks.js:94 plane"},
{(const void*)f1799, "roadcut.js:21 pt"},
{(const void*)w1818, "roadcut.js:48 function"},
{(const void*)w1836, "roaddust.js:10 verge2"},
{(const void*)f1877, "roadpaint.js:61 to"},
{(const void*)w1953, "light.js:134 function"},
{(const void*)f1975, "roadview.js:212 clouds2"},
{(const void*)f1998, "roadview.js:332 tarOf"},
{(const void*)w2019, "roadview.js:363 function"},
{(const void*)f2154, "roadview.js:620 wallY"},
{(const void*)w2173, "roadview.js:662 function"},
{(const void*)f2193, "roadview.js:699 self2"}, {(const void*)w2193, "roadview.js:699 self2"},
{(const void*)f2371, "alpsland.js:45 sun"},
{(const void*)f2416, "nevadaview.js:112 at14"},
{(const void*)f2422, "nevadaview.js:124 at14"},
{(const void*)w2461, "nevadaland.js:46 function"},
{(const void*)f2517, "nevadaland.js:156 stripFronts"},
{(const void*)w2558, "nevadacity.js:127 function"},
{(const void*)w2562, "nevadacity.js:132 function"},
{(const void*)f2598, "africahouses.js:24 win3"},
{(const void*)w2724, "asiaview.js:116 function"},
{(const void*)w2750, "asiaview.js:155 function"},
{(const void*)f2759, "asiaview.js:162 path4"},
{(const void*)w2810, "asiaplaces.js:94 function"},
{(const void*)f2982, "floridaplaces.js:133 fronts12"}, {(const void*)w2982, "floridaplaces.js:133 fronts12"},
{(const void*)w3042, "mooncity.js:28 function"},
{(const void*)f3073, "mooncity.js:68 pussy"},
{(const void*)f3189, "mooncity.js:199 lining"},
{(const void*)w3271, "moonlockview.js:67 function"},
{(const void*)w3514, "japantokyo.js:204 function"},
{(const void*)w3625, "japanroad.js:16 function"},
{(const void*)f3696, "gallery.js:15 at14"},
{(const void*)w3701, "gallery.js:17 function"},
{(const void*)f3837, "sites.js:318 rag"},
{(const void*)f3917, "backs.js:17 paintBack"},
{(const void*)f3987, "form3.js:152 P32"},
{(const void*)w3990, "form3.js:109 function"},
{(const void*)w4062, "form3.js:196 function"},
{(const void*)f4072, "houses.js:16 dl"},
{(const void*)f4228, "meet.js:128 line8"},
{(const void*)f4341, "skin.js:26 l"},
{(const void*)f4382, "solid.js:23 out10"},
{(const void*)f4493, "solid.js:93 N8"},
{(const void*)f4563, "traffic.js:33 eye2"},
{(const void*)f4681, "room.js:84 inset"},
{(const void*)w4736, "carbook.js:12 lines2"},
{(const void*)f4788, "radio.js:24 much2"},
{(const void*)f4855, "builder.js:14 knows"},
{(const void*)f5000, "career.js:322 age"},
{(const void*)w5071, "career.js:539 function"},
{(const void*)w5090, "career.js:716 function"},
{(const void*)f5247, "shoprudy.js:30 hang2"},
{(const void*)w5466, "shopdrive.js:44 function"},
{(const void*)w5629, "shopshed.js:201 fx"},
{(const void*)w5700, "shopshed.js:272 function"},
{(const void*)f5860, "shoplines.js:39 choose2"},
{(const void*)w6093, "main.js:642 function"},
{(const void*)f6249, "draw.js:274 kmh"},
{(const void*)w6362, "dials2.js:280 max"},
{(const void*)w6384, "dials2.js:333 back"},
{(const void*)w6528, "dials.js:148 wood"},
{(const void*)w6590, "dials.js:300 back"},
{(const void*)w6826, "clocks.js:214 under"},
{(const void*)w6881, "clocks.js:338 reel"},
{(const void*)w6955, "noise.js:2 ease"},
{(const void*)w6983, "motion.js:37 constructor"},
{(const void*)w7009, "motion.js:138 tail"},
{(const void*)w7091, "form.js:39 quadraticCurveTo"},
{(const void*)w7262, "germanydom.js:58 function"},
{(const void*)w7298, "alpsview.js:39 farm"},
{(const void*)f7309, "alpsview.js:51 p"},
{(const void*)w7341, "alpsview.js:95 fences"},
{(const void*)w7371, "alpsview.js:144 band"},
{(const void*)w7386, "alpsview.js:159 tourers"},
{(const void*)w7414, "germanysights.js:53 boxship"},
{(const void*)w7457, "germanysights.js:126 tollcastle"},
{(const void*)w7581, "germanyregions.js:38 species"},
{(const void*)w7606, "germanylittles.js:32 beachboat"},
{(const void*)w7648, "germanylittles.js:103 function"},
{(const void*)w7654, "germanylittles.js:111 function"},
{(const void*)w7762, "roaddrivers.js:17 warm4"},
{(const void*)w7830, "roadclose.js:44 roomy"},
{(const void*)w7847, "roadclose.js:80 do"},
{(const void*)w7880, "roadroom.js:16 rate"},
{(const void*)w7949, "roadhand.js:94 hits"},
{(const void*)w8005, "traffic.js:74 step"},
{(const void*)w8013, "traffic.js:116 third"},
{(const void*)w8030, "massif.js:17 isMassif"},
{(const void*)w8043, "figure.js:18 talk"},
{(const void*)w8064, "figure.js:39 sit"},
{(const void*)w8104, "figure.js:80 tug"},
{(const void*)w8141, "figure.js:117 dustoff"},
{(const void*)w8169, "fauna.js:13 smooth"},
{(const void*)w8246, "roadside.js:53 rail"},
{(const void*)w8352, "roadstop.js:94 doorOf"},
{(const void*)w8397, "roadstop.js:181 behind"},
{(const void*)w8451, "stationwild.js:4 door"},
{(const void*)w8460, "stationrest.js:30 function"},
{(const void*)w8514, "stationplays.js:92 function"},
{(const void*)w8845, "africabeasts.js:121 tint2"},
{(const void*)w8888, "carforms.js:381 ease4"},
{(const void*)w8983, "carart.js:1331 function"},
{(const void*)w9024, "shopwrecks.js:1 spud"},
{(const void*)w9069, "shopthings.js:1 pan"},
{(const void*)f9135, "roadage.js:90 near13"}, {(const void*)w9135, "roadage.js:90 near13"},
{(const void*)w9272, "clouds.js:123 byHand"},
{(const void*)f9408, "wild.js:145 wide4"},
{(const void*)w9416, "weatherview.js:5 pass"},
{(const void*)w9486, "shopthings.js:21 at"},
{(const void*)w9653, "roaddust.js:6 clamp10"},
{(const void*)w9665, "roaddust.js:48 soil"},
{(const void*)w9668, "roaddust.js:51 pieces"},
{(const void*)w9670, "roaddust.js:53 function"},
{(const void*)w9679, "roadpaint.js:14 function"},
{(const void*)w9690, "light.js:21 tintOf"},
{(const void*)w9694, "light.js:29 function"},
{(const void*)w9698, "light.js:47 function"},
{(const void*)w9874, "alpsvillage.js:12 terrace2"},
{(const void*)w9899, "alpsvillage.js:53 function"},
{(const void*)f9960, "alpsland.js:65 r"}, {(const void*)w9960, "alpsland.js:65 r"},
{(const void*)w10140, "nevadaview.js:162 diner"},
{(const void*)f10146, "nevadaview.js:176 wood4"},
{(const void*)w10180, "nevadaview.js:249 cowboy"},
{(const void*)w10261, "nevadaland.js:23 has4"},
{(const void*)w10282, "nevadaland.js:38 runs"},
{(const void*)w10310, "nevadaland.js:148 function"},
{(const void*)w10316, "nevadaland.js:182 function"},
{(const void*)w10457, "nevadasights.js:102 huntlodge"},
{(const void*)w10499, "nevadasights.js:150 loghill"},
{(const void*)w10581, "nevadalittles.js:87 busker"},
{(const void*)w10642, "nevadalittles.js:156 boardwalk"},
{(const void*)w10651, "nevadalittles.js:166 function"},
{(const void*)w10716, "nevadacity.js:95 function"},
{(const void*)w10779, "africaplants.js:24 tuft"},
{(const void*)w10834, "africalittles.js:18 can2"},
{(const void*)w10844, "africalittles.js:33 elephants"},
{(const void*)w10845, "africalittles.js:33 function"},
{(const void*)w10922, "africalittles.js:89 bigfive"},
{(const void*)f10999, "africaview.js:63 top2"},
{(const void*)w11215, "asiaview.js:251 tinhouses"},
{(const void*)w11440, "africaplaces.js:94 function"},
{(const void*)w11460, "africaplaces.js:140 hotsprings"},
{(const void*)w11637, "asiabazaar.js:30 flowers"},
{(const void*)w11815, "floridaview.js:191 blimp"},
{(const void*)w11843, "floridaview.js:229 volley"},
{(const void*)w11929, "floridaplaces.js:11 function"},
{(const void*)w11949, "floridaplaces.js:45 share4"},
{(const void*)w12001, "floridaplaces.js:194 function"},
{(const void*)w12178, "florida.js:81 function"},
{(const void*)f12277, "moonstamp.js:62 r"},
{(const void*)w12385, "moontown.js:117 sketch"},
{(const void*)f12437, "mooncity.js:127 P14"}, {(const void*)w12437, "mooncity.js:127 P14"},
{(const void*)w12475, "moonlockview.js:9 lit4"},
{(const void*)w12490, "moonlockview.js:24 pumps"},
{(const void*)w12652, "dreamview.js:163 oldcar"},
{(const void*)w12679, "japankit.js:10 function"},
{(const void*)w12714, "japankit.js:53 panes4"},
{(const void*)w12797, "japantokyo.js:153 function"},
{(const void*)w12807, "japantokyo.js:157 suburb"},
{(const void*)w12886, "japanplaces.js:55 function"},
{(const void*)w13059, "japanlittles.js:146 snowpoles"},
{(const void*)w13060, "japanlittles.js:147 kamakura"},
{(const void*)w13159, "stamps.js:15 breathe"},
{(const void*)f13254, "rails.js:74 sh3"},
{(const void*)w13293, "sites.js:27 box"},
{(const void*)w13311, "sites.js:54 stall"},
{(const void*)w13361, "sites.js:125 conc"},
{(const void*)w13387, "sites.js:146 bricks"},
{(const void*)w13397, "sites.js:162 up"},
{(const void*)w13616, "moon.js:114 function"},
{(const void*)f13646, "moon.js:135 U2"},
{(const void*)w13655, "moon.js:146 function"},
{(const void*)w13811, "form3.js:93 hull3"},
{(const void*)w13840, "meet.js:1 arena"},
{(const void*)w13846, "meet.js:1 clocks"},
{(const void*)w13869, "loose.js:4 clamp13"},
{(const void*)w14025, "scene.js:118 function"},
{(const void*)w14043, "scene.js:134 function"},
{(const void*)w14182, "scene.js:288 sunned"},
{(const void*)f14194, "scene.js:303 u"}, {(const void*)w14194, "scene.js:303 u"},
{(const void*)f14204, "scene.js:324 lat2"},
{(const void*)w14220, "scene.js:340 footAt"},
{(const void*)w14332, "traffic.js:74 back"},
{(const void*)w14434, "traffic.js:269 nose"},
{(const void*)w14449, "traffic.js:285 nose"},
{(const void*)w14483, "traffic.js:345 nose"},
{(const void*)w14524, "traffic.js:425 back"},
{(const void*)w14583, "traffic.js:514 first"},
{(const void*)w14595, "traffic.js:542 flat7"},
{(const void*)w14621, "traffic.js:600 back"},
{(const void*)w14753, "eight.js:560 bonnet"},
{(const void*)f14777, "young.js:7 D9"},
{(const void*)w14818, "young.js:144 rear"},
{(const void*)w14852, "young.js:509 front"},
{(const void*)w14862, "young.js:596 draw"},
{(const void*)w14916, "street.js:230 front"},
{(const void*)w15158, "groupc.js:99 front"},
{(const void*)w15170, "hoods.js:7 dim10"},
{(const void*)f15301, "out.js:60 bx2"},
{(const void*)w15343, "mirror.js:12 function"},
{(const void*)w15381, "herd.js:9 sheet"},
{(const void*)w15433, "moonview.js:75 function"},
{(const void*)w15461, "yard.js:22 past"},
{(const void*)w15655, "room.js:23 at"},
{(const void*)w15682, "room.js:51 side7"},
{(const void*)w15684, "room.js:52 sh3"},
{(const void*)w15868, "heat.js:17 draw"},
{(const void*)w16002, "scene.js:515 behind"},
{(const void*)w16012, "scene.js:559 wreck"},
{(const void*)w16074, "crash.js:40 pace"},
{(const void*)w16147, "strip.js:4 ease11"},
{(const void*)w16161, "strip.js:24 function"},
{(const void*)w16177, "strip.js:78 line"},
{(const void*)w16206, "order.js:15 row4"},
{(const void*)w16208, "order.js:15 function"},
{(const void*)w16222, "profile.js:12 function"},
{(const void*)w16247, "garage.js:33 show4"},
{(const void*)w16321, "crowd.js:99 function"},
{(const void*)w16595, "surroundlife.js:199 function"},
{(const void*)w16733, "surround.js:134 function"},
{(const void*)g16984, "radio.js:32 load"}, {(const void*)w16984, "radio.js:32 load"},
{(const void*)w17111, "announcer.js:128 function"},
{(const void*)w17134, "stage.js:68 marta"},
{(const void*)w17144, "stage.js:82 room"},
{(const void*)w17210, "venue.js:54 heading"},
{(const void*)w17284, "venue.js:157 function"},
{(const void*)w17285, "venue.js:158 function"},
{(const void*)w17333, "roadaid.js:13 air"},
{(const void*)w17344, "roadaid.js:81 constructor"},
{(const void*)w17417, "tour.js:155 shine"},
{(const void*)f17478, "hello.js:30 mid5"},
{(const void*)w17500, "pad.js:41 function"},
{(const void*)w17515, "pad.js:63 function"},
{(const void*)w17532, "yearday.js:3 seasonOf"},
{(const void*)w17676, "story.js:272 none"},
{(const void*)w17721, "story.js:347 then"},
{(const void*)w17742, "story.js:376 tease"},
{(const void*)w17806, "story.js:505 open8"},
{(const void*)w17845, "career.js:79 The"},
{(const void*)w17911, "career.js:245 noRuns"},
{(const void*)w17918, "career.js:249 stamp2"},
{(const void*)w18064, "career.js:501 function"},
{(const void*)w18107, "career.js:556 function"},
{(const void*)w18122, "career.js:569 look"},
{(const void*)w18241, "career.js:907 place6"},
{(const void*)w18342, "career.js:1016 function"},
{(const void*)w18404, "career.js:1052 trap"},
{(const void*)w18458, "careerrun.js:85 function"},
{(const void*)w18466, "careerrun.js:103 won"},
{(const void*)w18526, "shoprudy.js:72 function"},
{(const void*)w18542, "shopcar.js:11 function"},
{(const void*)w18551, "shopcar.js:34 function"},
{(const void*)w18568, "shopmarta.js:35 function"},
{(const void*)w18569, "shopmarta.js:36 function"},
{(const void*)w18606, "shopway.js:26 at"},
{(const void*)w18765, "shopollie.js:178 function"},
{(const void*)w18776, "shopollie.js:181 function"},
{(const void*)w18817, "shophome.js:1 RARE"},
{(const void*)w18951, "shophome.js:93 function"},
{(const void*)w18992, "shophome.js:134 function"},
{(const void*)w19047, "shopshed.js:50 function"},
{(const void*)w19055, "shopshed.js:52 function"},
{(const void*)w19061, "shopshed.js:55 state"},
{(const void*)w19062, "shopshed.js:57 function"},
{(const void*)w19257, "shoplife.js:35 function"},
{(const void*)w19306, "shoplife.js:52 function"},
{(const void*)w19342, "shopvoice.js:46 function"},
{(const void*)w19352, "shopvoice.js:70 hush"},
{(const void*)w19400, "shop.js:9 HOST"},
{(const void*)w19456, "shop.js:67 layout"},
{(const void*)w19490, "shop.js:106 person"},
{(const void*)w19537, "shopview.js:35 function"},
{(const void*)w19582, "shopdeal.js:54 function"},
{(const void*)w19607, "shopdeal.js:107 sold"},
{(const void*)w19690, "firstplaces.js:29 box"},
{(const void*)w19742, "firstplaces.js:121 function"},
{(const void*)w19878, "firstevening.js:186 sheet10"},
{(const void*)w19918, "tin.js:63 function"},
{(const void*)w19949, "tin.js:110 function"},
{(const void*)w19958, "lastweek.js:24 constructor"},
{(const void*)w20019, "weekcard.js:51 bar2"},
{(const void*)w20111, "weekcard.js:131 function"},
{(const void*)w20155, "weekcard.js:158 function"},
{(const void*)w20179, "weekcard.js:178 back"},
{(const void*)w20233, "storynear.js:100 palm4"},
{(const void*)w20242, "storyart.js:24 stars"},
{(const void*)w20277, "storyart.js:60 function"},
{(const void*)w20385, "storyart.js:122 lightout"},
{(const void*)w20405, "storyart.js:131 function"},
{(const void*)w20441, "storyart.js:145 function"},
{(const void*)w20452, "storyart.js:159 FAR13"},
{(const void*)w20489, "storyart.js:180 function"},
{(const void*)w20570, "storyart.js:208 live"},
{(const void*)w20590, "storyart.js:214 live"},
{(const void*)w20650, "storyart.js:252 choose"},
{(const void*)w20680, "storyview.js:50 next"},
{(const void*)w20723, "careerview.js:76 leave"},
{(const void*)w20754, "careerview.js:128 draw"},
{(const void*)w20767, "careerview.js:141 function"},
{(const void*)w20798, "careerview.js:178 function"},
{(const void*)w20815, "careerview.js:193 function"},
{(const void*)w20949, "main.js:95 mutedHere"},
{(const void*)w20957, "main.js:122 function"},
{(const void*)w21039, "main.js:285 aDown"},
{(const void*)w21047, "main.js:286 crank6"},
{(const void*)w21074, "main.js:299 function"},
{(const void*)w21100, "main.js:322 togDemo"},
{(const void*)w21188, "main.js:408 road"},
{(const void*)w21195, "main.js:411 rules"},
{(const void*)w21225, "main.js:441 function"},
{(const void*)w21238, "main.js:464 car"},
{(const void*)w21280, "main.js:478 newDriver"},
{(const void*)w21362, "main.js:654 done"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
