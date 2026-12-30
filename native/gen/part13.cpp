#include "game.hpp"
// gust 9538
Value f61(Value s2_7423, double n3_7424, double way3_7425, double seed2_7426, Value f3_7427) { Globals& G = *now_; 
{ Box* j_7428 = box(Value(0.0));
for (bool t557 = false;; t557 = true) { if (t557) { j_7428 = box(j_7428->v); (j_7428->v = Value((num(j_7428->v) + 1.0)));
 } if (!less(j_7428->v, Value(n3_7424), 0)) break;
{
double pace5_7429 = (0.72 + (0.56 * num(({ const Value t558[] = {Value(seed2_7426), j_7428->v, Value(1.0)}; call(G.hash_226, undefined, t558, uint32_t(3)); })))); Value p_7430 = ({ double t562 = ({ double t560 = (num(s2_7423) * pace5_7429); (t560 / (way3_7425 * (0.85 + (0.4 * num(({ const Value t559[] = {Value(seed2_7426), j_7428->v, Value(2.0)}; call(G.hash_226, undefined, t559, uint32_t(3)); })))))); }); add(Value(t562), ({ const Value t561[] = {Value(seed2_7426), j_7428->v, Value(3.0)}; call(G.hash_226, undefined, t561, uint32_t(3)); })); }); double k_7431 = std::floor(num(p_7430));
(void)({ const Value t563[] = {Value((num(p_7430) - k_7431)), Value(pace5_7429), Value(function(w62, "", 1, {Value(seed2_7426), Value(reinterpret_cast<uint64_t>(j_7428), 0), Value(k_7431)}, 2)), j_7428->v}; call(f3_7427, undefined, t563, uint32_t(4)); });
}
} }
return undefined;
}
// at14 10258
Value f104(Value c2_7806, Value x_7807, Value y_7808, Box* M7_7795) { 
(void)({ Value t1031 = M7_7795->v; if (!truthy(t1031)) { t1031 = ({ const Value t1032 = c2_7806; invoke(t1032, NM(215), SITE(699), nullptr, uint32_t(0)); }); M7_7795->v = t1031; } t1031; });
return listed({({ double t1034 = ({ double t1033 = (num(get(M7_7795->v, NM(95), SITE(700))) * num(x_7807)); (t1033 + (num(get(M7_7795->v, NM(128), SITE(701))) * num(y_7808))); }); add(Value(t1034), get(M7_7795->v, NM(216), SITE(702))); }), ({ double t1036 = ({ double t1035 = (num(get(M7_7795->v, NM(96), SITE(703))) * num(x_7807)); (t1035 + (num(get(M7_7795->v, NM(217), SITE(704))) * num(y_7808))); }); add(Value(t1036), get(M7_7795->v, NM(181), SITE(705))); })});
}
// body3 11543
Value f187(double u_8482, Value mixc16_8410, Value L3_8411, Value own8_8441, Value see3_8444, Value far7_8436, double w_8438, Value f3_8416, double el2_8442, Value here3_8420) { 
return ({ const Value t2262[] = {({ const Value t2263[] = {f186(u_8482, w_8438, f3_8416, L3_8411, el2_8442, mixc16_8410, here3_8420), ({ const Value t2264[] = {get(L3_8411, NM(78), SITE(1509)), own8_8441, get(L3_8411, NM(263), SITE(1510))}; call(mixc16_8410, undefined, t2264, uint32_t(3)); }), see3_8444}; call(mixc16_8410, undefined, t2263, uint32_t(3)); }), ({ const Value t2265 = L3_8411; ({ const Value t2266[] = {Value(u_8482)}; invoke(t2265, NM(348), SITE(1511), t2266, uint32_t(1)); }); }), Value((num(far7_8436) * 0.75))}; call(mixc16_8410, undefined, t2262, uint32_t(3)); });
}
// heartIn 17167
Value f292(Value K_9362, Value t_9363) { Globals& G = *now_; 
for (Walk t4176(({ const Value t4177[] = {get(K_9362, NM(119), SITE(2618)), t_9363}; call(G.heartsOf_623, undefined, t4177, uint32_t(2)); })); t4176.next();) { Value q2_9364 = t4176.now();
{
double m3_9365 = ({ Value t4179 = get(K_9362, NM(181), SITE(2619)); (num(t4179) / num(({ Value t4178 = get(q2_9364, NM(108), SITE(2620)); add(t4178, get(K_9362, NM(285), SITE(2621))); }))); }); Value x_9366 = ({ const Value t4180 = K_9362; ({ const Value t4181[] = {get(q2_9364, NM(77), SITE(2622)), get(q2_9364, NM(108), SITE(2623))}; invoke(t4180, NM(296), SITE(2624), t4181, uint32_t(2)); }); }); double w_9367 = ((num(get(({ Value t4182 = G.CHURCH_498; element(t4182, get(q2_9364, NM(56), SITE(2625))); }), NM(4), SITE(2626))) / 2.0) * m3_9365);
if ((({ double t4183 = (num(x_9366) - w_9367); less(Value(t4183), add(get(K_9362, NM(300), SITE(2627)), Value(40.0)), 0); }) && ({ Value t4184 = add(x_9366, Value(w_9367)); less(t4184, Value(((num(get(get(K_9362, NM(82), SITE(2628)), NM(7), SITE(2629))) - 40.0) - (24.0 * m3_9365))), 1); }))) {
(void)f293(K_9362, q2_9364, made(SHAPE(37), {x_9366, add(({ const Value t4185 = K_9362; ({ const Value t4186[] = {({ const Value t4187 = get(K_9362, NM(78), SITE(2630)); ({ const Value t4188[] = {Value((num(get(q2_9364, NM(77), SITE(2631))) - 10.0)), get(q2_9364, NM(108), SITE(2632))}; invoke(t4187, NM(53), SITE(2633), t4188, uint32_t(2)); }); }), get(q2_9364, NM(108), SITE(2634))}; invoke(t4185, NM(297), SITE(2635), t4186, uint32_t(2)); }); }), Value(1.0)), Value(m3_9365)}));
}
}
}
return undefined;
}
// beach4 19056
Value f381(Value q2_9862, Box* REG_9429) { 
return ({ const Value t5082 = f380(q2_9862, REG_9429); !truthy(t5082) ? t5082 : Value(!truthy(f362(q2_9862, TX(200), REG_9429))); });
}
// function 19072
Value w394(const Call& c) { (void)c;   Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_9884 = c.fn->held_()[1];  Value c2_9885 = c[0]; 
return ({ const Value t5118 = ({ const Value t5117 = get(element(REG_9429->v, get(c2_9885, NM(89), SITE(3233))), NM(455), SITE(3234)); truthy(t5117) ? t5117 : Value(array()); }); ({ const Value t5119[] = {Value(function(w395, "", 1, {key7_9884}, 2))}; invoke(t5118, NM(55), SITE(3235), t5119, uint32_t(1)); }); });
}
// profile2 19638
Value f440(Value a2_10034, Value b_10035, Value n3_10036, Value height_9468, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
Value l_10037 = ({ const Value t5314[] = {add(n3_10036, Value(1.0))}; construct(global(NM(510), SITE(3412)), t5314, uint32_t(1)); });
{ double i_10038 = 0.0;
for (; less(Value(i_10038), n3_10036, 2); (i_10038 = (i_10038 + 1.0))) {
(void)({ double t5318 = i_10038; ({ const Value t5317 = f407(add(a2_10034, Value((({ double t5316 = (num(b_10035) - num(a2_10034)); (t5316 * i_10038); }) / num(n3_10036)))), find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); put(l_10037, Value(t5318), t5317); t5317; }); });
} }
return l_10037;
}
Value w440(const Call& c) { (void)c; const Value height_9468 = c.fn->held_()[0]; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f440(c[0], c[1], c[2], height_9468, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// corn 25684
Value w574(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7846 = (num(x_10991) - 0.02); double t7847 = (num(y_10992) - 0.02); f555(Value(t7846), Value(t7847), 0.05, 0.2, ({ const Value t7845[] = {TX(357)}; call(tint4_10983, undefined, t7845, uint32_t(1)); }), undefined, area5_10986); });
}
// phone 25695
Value w576(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7861 = (num(x_10991) - 0.02); double t7862 = (num(y_10992) - 0.01); f555(Value(t7861), Value(t7862), 0.045, 0.1, ({ const Value t7860[] = {TX(360)}; call(tint4_10983, undefined, t7860, uint32_t(1)); }), undefined, area5_10986); });
}
// jack 25839
Value w615(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t8014 = listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(0.3)), Value(0.1)})}); f556(t8014, 0.03, ({ const Value t8013[] = {TX(402)}; call(tint4_10983, undefined, t8013, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// hat 25851
Value w620(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4];   
return ({ const Value t8025[] = {listed({listed({Value((num(x_10991) - 0.1)), add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.16)), add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.1)), Value((num(y_10992) - 0.1))}), listed({Value((num(x_10991) - 0.04)), Value((num(y_10992) - 0.1))})}), ({ const Value t8026[] = {({ const Value t8027 = get(o_10989, NM(149), SITE(5358)); truthy(t8027) ? t8027 : TX(363); })}; call(tint4_10983, undefined, t8026, uint32_t(1)); })}; call(area5_10986, undefined, t8025, uint32_t(2)); });
}
// I2 29859
Value f770(Value v_12185, Value T4_12157, Value n3_12169) { 
Value o2_12186 = ({ const Value t12553 = T4_12157; ({ const Value t12554[] = {v_12185}; invoke(t12553, NM(633), SITE(8038), t12554, uint32_t(1)); }); }); double k_12187 = (0.34 + (0.62 * num(n3_12169)));
return ({ const Value t12555 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t12556[] = {Value(function(w771, "", 1, {o2_12186, Value(k_12187), v_12185, n3_12169}, 2))}; invoke(t12555, NM(16), SITE(8039), t12556, uint32_t(1)); }); });
}
Value w770(const Call& c) { (void)c; const Value T4_12157 = c.fn->held_()[0]; const Value n3_12169 = c.fn->held_()[1]; return Value(f770(c[0], T4_12157, n3_12169)); }
// function 31600
Value w917(const Call& c) { (void)c;   const Value l_12906 = c.fn->held_()[0];  Value a2_12909 = c[0]; Value i_12910 = c[1]; 
return Value(({ const double t14288 = (less(i_12910, Value((num(lengthOf(l_12906, SITE(9076))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_12909, NM(114), Value(t14288), SITE(9077)); t14288; }));
}
// function 31648
Value w926(const Call& c) { (void)c;     Value a2_12934 = c[0]; 
return Value(({ const double t14384 = (-1.0); set(a2_12934, NM(114), Value(t14384), SITE(9143)); t14384; }));
}
// function 31695
static Sleeper g943(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12956 = c[0]; 
Value a2_12957 = ({ const Value t14489 = S37_12956; ({ const Value t14490[] = {({ Obj* t14491 = object(7); copyInto(t14491, ({ const Value t14492 = S37_12956; ({ const Value t14493[] = {TX(39)}; invoke(t14492, NM(909), SITE(9204), t14493, uint32_t(1)); }); })); t14491->put(NM(143), Value(2.0)); t14491->put(NM(144), TX(964)); t14491->put(NM(653), TX(317)); t14491->put(NM(141), Value(1.0)); t14491->put(NM(139), Value(2.0)); t14491->put(NM(57), ({ 0.0; undefined; })); Value{t14491}; }), TX(12)}; invoke(t14489, NM(920), SITE(9205), t14490, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14494 = a2_12957; ({ const Value t14495[] = {Value((num(get(S37_12956, NM(7), SITE(9206))) - 1.5)), get(S37_12956, NM(108), SITE(9207))}; invoke(t14494, NM(918), SITE(9208), t14495, uint32_t(2)); }); })});
(void)({ const double t14496 = 1.0; set(a2_12957, NM(114), Value(t14496), SITE(9209)); t14496; });
(void)({ const Value t14498 = ({ const Value t14497 = TX(761); set(a2_12957, NM(113), t14497, SITE(9210)); t14497; }); set(a2_12957, NM(458), t14498, SITE(9211)); t14498; });
Value h4_12958 = ({ const Value t14499 = S37_12956; ({ const Value t14500[] = {TX(315), Value((num(get(S37_12956, NM(7), SITE(9212))) - 0.9)), get(S37_12956, NM(108), SITE(9213))}; invoke(t14499, NM(927), SITE(9214), t14500, uint32_t(3)); }); });
{ double i_12959 = 0.0;
for (; (i_12959 < 3.0); (i_12959 = (i_12959 + 1.0))) {
{
(void)({ const Value t14502 = S37_12956; ({ const Value t14503[] = {TX(733), Value((-10.0)), a2_12957}; invoke(t14502, NM(902), SITE(9215), t14503, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14504 = S37_12956; ({ const Value t14505[] = {({ const Value t14506 = S37_12956; ({ const Value t14507[] = {Value(9.0), Value(13.0)}; invoke(t14506, NM(115), SITE(9216), t14507, uint32_t(2)); }); })}; invoke(t14504, NM(856), SITE(9217), t14505, uint32_t(1)); }); })});
}
} }
(void)({ const bool t14508 = true; set(h4_12958, NM(928), Value(t14508), SITE(9218)); t14508; });
(void)({ const double t14509 = 0.0; set(a2_12957, NM(458), Value(t14509), SITE(9219)); t14509; });
(void)({ const Value t14510 = S37_12956; ({ const Value t14511[] = {TX(965), Value((-18.0)), a2_12957}; invoke(t14510, NM(902), SITE(9220), t14511, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14512 = a2_12957; ({ const Value t14513[] = {TX(908), Value(2.4)}; invoke(t14512, NM(922), SITE(9221), t14513, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14514 = a2_12957; ({ const Value t14515[] = {Value((-1.0))}; invoke(t14514, NM(924), SITE(9222), t14515, uint32_t(1)); }); })});
co_return undefined;
}
Value w943(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g943(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31834
Value w965(const Call& c) { (void)c;     Value a2_13004 = c[0]; 
return ({ const Value t14761 = a2_13004; ({ const Value t14762[] = {Value(1.0)}; invoke(t14761, NM(924), SITE(9394), t14762, uint32_t(1)); }); });
}
// function 32006
static Sleeper g994(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13061 = c[0]; 
Value a2_13062 = ({ const Value t15125 = S37_13061; ({ const Value t15126[] = {({ Obj* t15127 = object(5); copyInto(t15127, ({ const Value t15128 = S37_13061; ({ const Value t15129[] = {({ const Value t15130 = S37_13061; ({ const Value t15131[] = {TX(672), TX(39)}; invoke(t15130, NM(919), SITE(9645), t15131, uint32_t(2)); }); })}; invoke(t15128, NM(909), SITE(9646), t15129, uint32_t(1)); }); })); t15127->put(NM(143), Value(1.0)); t15127->put(NM(144), TX(993)); t15127->put(NM(141), Value(1.0)); t15127->put(NM(130), TX(842)); Value{t15127}; }), TX(12)}; invoke(t15125, NM(920), SITE(9647), t15126, uint32_t(2)); }); });
(void)({ const Value t15132 = TX(1013); set(a2_13062, NM(57), t15132, SITE(9648)); t15132; });
(void)(co_await Each{({ const Value t15133 = a2_13062; ({ const Value t15134[] = {Value((num(get(S37_13061, NM(7), SITE(9649))) - 1.0)), get(S37_13061, NM(108), SITE(9650))}; invoke(t15133, NM(918), SITE(9651), t15134, uint32_t(2)); }); })});
(void)({ const double t15135 = 1.0; set(a2_13062, NM(114), Value(t15135), SITE(9652)); t15135; });
Value b_13063 = ({ const Value t15136 = S37_13061; ({ const Value t15137[] = {TX(945), Value((num(get(S37_13061, NM(7), SITE(9653))) - 0.4)), get(S37_13061, NM(108), SITE(9654)), made(SHAPE(189), {TX(273)})}; invoke(t15136, NM(927), SITE(9655), t15137, uint32_t(4)); }); });
{ double i_13065 = 0.0;
for (; (i_13065 < 2.0); (i_13065 = (i_13065 + 1.0))) {
(void)(co_await Each{({ const Value t15139 = a2_13062; ({ const Value t15140[] = {TX(1014), Value(2.4)}; invoke(t15139, NM(922), SITE(9656), t15140, uint32_t(2)); }); })});
} }
double t_13064 = 0.0;
(void)({ const Value t15141 = S37_13061; ({ const Value t15142[] = {TX(984), Value((-22.0)), a2_13062}; invoke(t15141, NM(902), SITE(9657), t15142, uint32_t(3)); }); });
while ((t_13064 < 1.0)) {
{
(void)(t_13064 = ({ double t15143 = t_13064; (t15143 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t15144 = b_13063; const Value t15146 = get(t15144, NM(7), SITE(9658)); const Value t15147 = add(t15146, Value(0.3)); set(t15144, NM(7), t15147, SITE(9659)); t15147; });
(void)({ const double t15148 = (5.0 * t_13064); set(b_13063, NM(635), Value(t15148), SITE(9660)); t15148; });
}
}
(void)({ const bool t15149 = true; set(b_13063, NM(928), Value(t15149), SITE(9661)); t15149; });
if (truthy(({ const Value t15150 = S37_13061; ({ const Value t15151[] = {Value(0.35)}; invoke(t15150, NM(221), SITE(9662), t15151, uint32_t(1)); }); }))) {
{
(void)({ const Value t15152 = S37_13061; ({ const Value t15153[] = {TX(1015), Value((-10.0)), made(SHAPE(197), {add(get(S37_13061, NM(7), SITE(9663)), Value(9.0)), get(G.Z_1127, NM(341), SITE(9664))})}; invoke(t15152, NM(902), SITE(9665), t15153, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15154 = a2_13062; ({ const Value t15155[] = {TX(926), Value(2.0)}; invoke(t15154, NM(922), SITE(9666), t15155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15156 = a2_13062; ({ const Value t15157[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t15156, NM(924), SITE(9667), t15157, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t15158 = a2_13062; ({ const Value t15159[] = {TX(682), Value(3.0)}; invoke(t15158, NM(922), SITE(9668), t15159, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15160 = a2_13062; ({ const Value t15161[] = {Value(1.0)}; invoke(t15160, NM(924), SITE(9669), t15161, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w994(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g994(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32206
Value w1030(const Call& c) { (void)c;   const Value s2_13125 = c.fn->held_()[0]; const Value S37_13124 = c.fn->held_()[1];  Value c2_13134 = c[0]; 
return ({ const Value t15568 = Value(function(w1031, "", 0, {c2_13134, s2_13125, S37_13124}, 0)); call(t15568, undefined, nullptr, uint32_t(0)); });
}
// function 33112
static Sleeper g1165(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13409 = c.fn->held_()[0]; const Value i_13434 = c.fn->held_()[1]; const Value a2_13433 = c.fn->held_()[2]; const Value D9_13411 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17728 = S37_13409; ({ const Value t17729[] = {Value((num(i_13434) * 0.5))}; invoke(t17728, NM(856), SITE(11399), t17729, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17730 = a2_13433; ({ const Value t17731[] = {Value((num(D9_13411) - (num(i_13434) * 0.6))), get(G.Z_1127, NM(111), SITE(11400)), made(SHAPE(191), {Value(true)})}; invoke(t17730, NM(918), SITE(11401), t17731, uint32_t(3)); }); })});
co_return undefined;
}
Value w1165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// resting 33974
Value f1247(Value P14_13616) { Globals& G = *now_; 
Value R3_13617 = made(SHAPE(248), {TX(41)}); Value HOT3_13618 = listed({TX(34), TX(33), TX(53), TX(70)}); Value EU_13619 = listed({TX(35), TX(42)});
(void)({ const Value t19226[] = {TX(1168), Value(0.0), ({ Obj* t19227 = object(3); copyInto(t19227, R3_13617); t19227->put(NM(901), TX(663)); t19227->put(NM(104), Value(5.0)); Value{t19227}; }), ({ const Value t19228[] = {made(SHAPE(249), {listed({TX(672), TX(886), TX(944), TX(721), TX(718)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1117, undefined, t19228, uint32_t(1)); })}; call(P14_13616, undefined, t19226, uint32_t(4)); });
(void)({ const Value t19229[] = {TX(1169), Value(0.0), ({ Obj* t19230 = object(3); copyInto(t19230, R3_13617); t19230->put(NM(901), TX(663)); t19230->put(NM(104), Value(3.0)); Value{t19230}; }), ({ const Value t19231[] = {made(SHAPE(250), {listed({TX(39), TX(671), TX(672), TX(886)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_1117, undefined, t19231, uint32_t(1)); })}; call(P14_13616, undefined, t19229, uint32_t(4)); });
(void)({ const Value t19232[] = {TX(1170), Value(0.0), ({ Obj* t19233 = object(3); copyInto(t19233, R3_13617); t19233->put(NM(901), TX(663)); t19233->put(NM(104), Value(0.0)); Value{t19233}; }), ({ const Value t19234[] = {made(SHAPE(251), {listed({TX(689), TX(679)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_1117, undefined, t19234, uint32_t(1)); })}; call(P14_13616, undefined, t19232, uint32_t(4)); });
(void)({ const Value t19235[] = {TX(1171), Value(0.0), ({ Obj* t19236 = object(3); copyInto(t19236, R3_13617); t19236->put(NM(901), TX(663)); t19236->put(NM(104), Value(0.0)); Value{t19236}; }), ({ const Value t19237[] = {made(SHAPE(250), {listed({TX(679), TX(987)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1117, undefined, t19237, uint32_t(1)); })}; call(P14_13616, undefined, t19235, uint32_t(4)); });
(void)({ const Value t19238[] = {TX(1172), Value(0.0), ({ Obj* t19239 = object(3); copyInto(t19239, R3_13617); t19239->put(NM(901), TX(663)); t19239->put(NM(104), Value(12.0)); Value{t19239}; }), ({ const Value t19240[] = {made(SHAPE(252), {listed({TX(943)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1009), TX(694)}), listed({TX(1009), TX(623)}), listed({TX(1166), TX(676), TX(1167)})})})}; call(G.meal_1117, undefined, t19240, uint32_t(1)); })}; call(P14_13616, undefined, t19238, uint32_t(4)); });
(void)({ const Value t19241[] = {TX(1173), Value(0.0), ({ Obj* t19242 = object(3); copyInto(t19242, R3_13617); t19242->put(NM(901), TX(663)); t19242->put(NM(104), Value(10.0)); Value{t19242}; }), ({ const Value t19243[] = {made(SHAPE(252), {listed({TX(718)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(676), TX(1167)}), listed({TX(1009), TX(694)}), listed({TX(866), TX(59)})})})}; call(G.meal_1117, undefined, t19243, uint32_t(1)); })}; call(P14_13616, undefined, t19241, uint32_t(4)); });
(void)({ const Value t19244[] = {TX(1174), Value(1.0), ({ Obj* t19245 = object(3); copyInto(t19245, R3_13617); t19245->put(NM(901), TX(663)); t19245->put(NM(104), Value(10.0)); Value{t19245}; }), ({ const Value t19246[] = {made(SHAPE(253), {listed({TX(39), TX(671), TX(672)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1010), TX(693)}), listed({TX(866), TX(693)}), listed({TX(866), ({ 0.0; undefined; })})}), Value(function(w1248, "each", 2, {}, 0))})}; call(G.meal_1117, undefined, t19246, uint32_t(1)); })}; call(P14_13616, undefined, t19244, uint32_t(4)); });
(void)({ const Value t19247[] = {TX(1175), Value(0.0), ({ Obj* t19248 = object(3); copyInto(t19248, R3_13617); t19248->put(NM(901), TX(663)); t19248->put(NM(104), Value(4.0)); Value{t19248}; }), ({ const Value t19249[] = {made(SHAPE(254), {listed({Value(1.0), Value(2.0)}), Value(function(w1249, "each", 3, {}, 0))})}; call(G.meal_1117, undefined, t19249, uint32_t(1)); })}; call(P14_13616, undefined, t19247, uint32_t(4)); });
(void)({ const Value t19250[] = {TX(1176), Value(0.0), ({ Obj* t19251 = object(4); copyInto(t19251, R3_13617); t19251->put(NM(901), TX(662)); t19251->put(NM(904), Value(1.0)); t19251->put(NM(488), Value(true)); Value{t19251}; }), Value(function(w1253, "", 1, {}, 0))}; call(P14_13616, undefined, t19250, uint32_t(4)); });
(void)({ const Value t19252[] = {TX(1177), Value(0.0), ({ Obj* t19253 = object(5); copyInto(t19253, R3_13617); t19253->put(NM(901), TX(699)); t19253->put(NM(904), Value(1.0)); t19253->put(NM(488), Value(true)); t19253->put(NM(907), Value(function(w1254, "when", 2, {}, 2))); Value{t19253}; }), Value(function(w1255, "", 1, {}, 0))}; call(P14_13616, undefined, t19252, uint32_t(4)); });
(void)({ const Value t19254[] = {TX(1178), Value(0.0), ({ Obj* t19255 = object(4); copyInto(t19255, R3_13617); t19255->put(NM(901), TX(699)); t19255->put(NM(4), Value(3.0)); t19255->put(NM(104), Value(9.0)); Value{t19255}; }), Value(function(w1256, "", 1, {}, 0))}; call(P14_13616, undefined, t19254, uint32_t(4)); });
(void)({ const Value t19256[] = {TX(1179), Value(0.0), ({ Obj* t19257 = object(4); copyInto(t19257, R3_13617); t19257->put(NM(965), get(G.WC_1085, NM(96), SITE(12472))); t19257->put(NM(901), TX(62)); t19257->put(NM(904), Value(1.0)); Value{t19257}; }), Value(function(w1258, "", 1, {}, 0))}; call(P14_13616, undefined, t19256, uint32_t(4)); });
(void)({ const Value t19258[] = {TX(1180), Value(0.0), ({ Obj* t19259 = object(5); copyInto(t19259, R3_13617); t19259->put(NM(965), Value((num(get(G.WC_1085, NM(861), SITE(12473))) - 2.0))); t19259->put(NM(901), TX(62)); t19259->put(NM(904), Value(1.0)); t19259->put(NM(488), Value(true)); Value{t19259}; }), Value(function(w1259, "", 1, {}, 0))}; call(P14_13616, undefined, t19258, uint32_t(4)); });
(void)({ const Value t19260[] = {TX(1181), Value(0.0), ({ Obj* t19261 = object(5); copyInto(t19261, R3_13617); t19261->put(NM(965), get(G.WC_1085, NM(861), SITE(12474))); t19261->put(NM(901), TX(62)); t19261->put(NM(904), Value(1.0)); t19261->put(NM(488), Value(true)); Value{t19261}; }), Value(function(w1264, "", 1, {}, 0))}; call(P14_13616, undefined, t19260, uint32_t(4)); });
(void)({ const Value t19262[] = {TX(1182), Value(2.0), ({ Obj* t19263 = object(5); copyInto(t19263, R3_13617); t19263->put(NM(965), get(G.WC_1085, NM(861), SITE(12475))); t19263->put(NM(901), TX(62)); t19263->put(NM(904), Value(1.0)); t19263->put(NM(488), Value(true)); Value{t19263}; }), Value(function(w1265, "", 1, {}, 0))}; call(P14_13616, undefined, t19262, uint32_t(4)); });
(void)({ const Value t19264[] = {TX(1183), Value(0.0), ({ Obj* t19265 = object(5); copyInto(t19265, R3_13617); t19265->put(NM(965), Value(G.BOARD_1088)); t19265->put(NM(901), TX(62)); t19265->put(NM(904), Value(1.0)); t19265->put(NM(488), Value(true)); Value{t19265}; }), Value(function(w1266, "", 1, {}, 0))}; call(P14_13616, undefined, t19264, uint32_t(4)); });
(void)({ const Value t19266[] = {TX(1184), Value(0.0), ({ Obj* t19267 = object(5); copyInto(t19267, R3_13617); t19267->put(NM(965), Value(G.SCOPE_1089)); t19267->put(NM(901), TX(662)); t19267->put(NM(904), Value(1.0)); t19267->put(NM(950), listed({TX(55)})); Value{t19267}; }), Value(function(w1272, "", 1, {}, 0))}; call(P14_13616, undefined, t19266, uint32_t(4)); });
(void)({ const Value t19268[] = {TX(1185), Value(0.0), ({ Obj* t19269 = object(3); copyInto(t19269, R3_13617); t19269->put(NM(901), TX(662)); t19269->put(NM(4), Value(3.0)); Value{t19269}; }), Value(function(w1273, "", 1, {}, 0))}; call(P14_13616, undefined, t19268, uint32_t(4)); });
(void)({ const Value t19270[] = {TX(1186), Value(0.0), ({ Obj* t19271 = object(4); copyInto(t19271, R3_13617); t19271->put(NM(901), listed({TX(662), TX(669)})); t19271->put(NM(4), Value(3.4)); t19271->put(NM(104), Value(15.0)); Value{t19271}; }), Value(function(w1275, "", 1, {}, 0))}; call(P14_13616, undefined, t19270, uint32_t(4)); });
(void)({ const Value t19272[] = {TX(1187), Value(0.0), ({ Obj* t19273 = object(4); copyInto(t19273, R3_13617); t19273->put(NM(901), TX(662)); t19273->put(NM(4), Value(4.4)); t19273->put(NM(104), Value(7.0)); Value{t19273}; }), Value(function(w1276, "", 1, {}, 0))}; call(P14_13616, undefined, t19272, uint32_t(4)); });
(void)({ const Value t19274[] = {TX(1188), Value(0.0), ({ Obj* t19275 = object(4); copyInto(t19275, R3_13617); t19275->put(NM(901), TX(662)); t19275->put(NM(4), Value(7.0)); t19275->put(NM(104), Value(8.0)); Value{t19275}; }), Value(function(w1282, "", 1, {}, 0))}; call(P14_13616, undefined, t19274, uint32_t(4)); });
(void)({ const Value t19276[] = {TX(1189), Value(0.0), ({ Obj* t19277 = object(4); copyInto(t19277, R3_13617); t19277->put(NM(901), TX(662)); t19277->put(NM(4), Value(8.0)); t19277->put(NM(104), Value(12.0)); Value{t19277}; }), Value(function(w1285, "", 1, {}, 0))}; call(P14_13616, undefined, t19276, uint32_t(4)); });
(void)({ const Value t19278[] = {TX(1190), Value(0.0), ({ Obj* t19279 = object(3); copyInto(t19279, R3_13617); t19279->put(NM(901), TX(662)); t19279->put(NM(4), Value(7.0)); Value{t19279}; }), Value(function(w1286, "", 1, {}, 0))}; call(P14_13616, undefined, t19278, uint32_t(4)); });
(void)({ const Value t19280[] = {TX(1191), Value(0.0), ({ Obj* t19281 = object(4); copyInto(t19281, R3_13617); t19281->put(NM(901), TX(62)); t19281->put(NM(4), Value(3.0)); t19281->put(NM(104), Value(4.0)); Value{t19281}; }), Value(function(w1287, "", 1, {}, 0))}; call(P14_13616, undefined, t19280, uint32_t(4)); });
(void)({ const Value t19282[] = {TX(1192), Value(0.0), ({ Obj* t19283 = object(4); copyInto(t19283, R3_13617); t19283->put(NM(901), TX(669)); t19283->put(NM(4), Value(4.0)); t19283->put(NM(104), Value(9.0)); Value{t19283}; }), Value(function(w1289, "", 1, {}, 0))}; call(P14_13616, undefined, t19282, uint32_t(4)); });
(void)({ const Value t19284[] = {TX(1193), Value(1.0), ({ Obj* t19285 = object(4); copyInto(t19285, R3_13617); t19285->put(NM(901), listed({TX(669), TX(662)})); t19285->put(NM(4), Value(4.0)); t19285->put(NM(104), Value(7.0)); Value{t19285}; }), Value(function(w1299, "", 1, {}, 0))}; call(P14_13616, undefined, t19284, uint32_t(4)); });
(void)({ const Value t19286[] = {TX(1194), Value(1.0), ({ Obj* t19287 = object(4); t19287->put(NM(905), TX(744)); copyInto(t19287, R3_13617); t19287->put(NM(901), TX(663)); t19287->put(NM(104), Value(12.0)); Value{t19287}; }), Value(function(w1300, "", 1, {}, 0))}; call(P14_13616, undefined, t19286, uint32_t(4)); });
(void)({ const Value t19288[] = {TX(1195), Value(1.0), ({ Obj* t19289 = object(5); copyInto(t19289, R3_13617); t19289->put(NM(901), TX(662)); t19289->put(NM(4), Value(3.0)); t19289->put(NM(104), Value(12.0)); t19289->put(NM(203), Value(false)); Value{t19289}; }), Value(function(w1301, "", 1, {}, 0))}; call(P14_13616, undefined, t19288, uint32_t(4)); });
(void)({ const Value t19290[] = {TX(1196), Value(1.0), ({ Obj* t19291 = object(4); copyInto(t19291, R3_13617); t19291->put(NM(901), TX(662)); t19291->put(NM(4), Value(2.6)); t19291->put(NM(203), Value(false)); Value{t19291}; }), Value(function(w1303, "", 1, {}, 0))}; call(P14_13616, undefined, t19290, uint32_t(4)); });
(void)({ const Value t19292[] = {TX(1197), Value(2.0), ({ Obj* t19293 = object(5); copyInto(t19293, R3_13617); t19293->put(NM(901), TX(662)); t19293->put(NM(4), Value(3.0)); t19293->put(NM(104), Value(23.0)); t19293->put(NM(900), HOT3_13618); Value{t19293}; }), Value(function(w1304, "", 1, {}, 0))}; call(P14_13616, undefined, t19292, uint32_t(4)); });
(void)({ const Value t19294[] = {TX(1198), Value(2.0), ({ Obj* t19295 = object(5); copyInto(t19295, R3_13617); t19295->put(NM(901), listed({TX(62), TX(669)})); t19295->put(NM(4), Value(3.0)); t19295->put(NM(104), Value(13.0)); t19295->put(NM(203), Value(false)); Value{t19295}; }), Value(function(w1305, "", 1, {}, 0))}; call(P14_13616, undefined, t19294, uint32_t(4)); });
(void)({ const Value t19296[] = {TX(1199), Value(2.0), ({ Obj* t19297 = object(3); copyInto(t19297, R3_13617); t19297->put(NM(901), TX(663)); t19297->put(NM(104), Value(3.0)); Value{t19297}; }), Value(function(w1306, "", 1, {}, 0))}; call(P14_13616, undefined, t19296, uint32_t(4)); });
(void)({ const Value t19298[] = {TX(1200), Value(2.0), ({ Obj* t19299 = object(6); t19299->put(NM(905), TX(744)); copyInto(t19299, R3_13617); t19299->put(NM(900), listed({TX(35), TX(42), TX(34), TX(33)})); t19299->put(NM(901), TX(662)); t19299->put(NM(4), Value(6.0)); t19299->put(NM(104), Value(6.0)); Value{t19299}; }), Value(function(w1307, "", 1, {}, 0))}; call(P14_13616, undefined, t19298, uint32_t(4)); });
(void)({ const Value t19300[] = {TX(1201), Value(2.0), ({ Obj* t19301 = object(5); copyInto(t19301, R3_13617); t19301->put(NM(901), TX(663)); t19301->put(NM(104), Value(2.0)); t19301->put(NM(203), Value(false)); t19301->put(NM(900), ({ Arr* t19302 = array(3); spread(t19302, EU_13619); t19302->push(TX(53)); t19302->push(TX(34)); Value{t19302}; })); Value{t19301}; }), Value(function(w1314, "", 1, {}, 0))}; call(P14_13616, undefined, t19300, uint32_t(4)); });
(void)({ const Value t19303[] = {TX(1202), Value(2.0), ({ Obj* t19304 = object(5); copyInto(t19304, R3_13617); t19304->put(NM(901), TX(662)); t19304->put(NM(4), Value(6.0)); t19304->put(NM(900), ({ Arr* t19305 = array(2); spread(t19305, EU_13619); t19305->push(TX(53)); Value{t19305}; })); t19304->put(NM(203), Value(false)); Value{t19304}; }), Value(function(w1317, "", 1, {}, 0))}; call(P14_13616, undefined, t19303, uint32_t(4)); });
(void)({ const Value t19306[] = {TX(1203), Value(0.0), ({ Obj* t19307 = object(3); copyInto(t19307, R3_13617); t19307->put(NM(901), TX(669)); t19307->put(NM(4), Value(2.6)); Value{t19307}; }), Value(function(w1322, "", 1, {}, 0))}; call(P14_13616, undefined, t19306, uint32_t(4)); });
return undefined;
}
// function 34182
Value w1277(const Call& c) { (void)c;   const Value S37_13695 = c.fn->held_()[0];  Value dx_13697 = c[0]; Value i_13698 = c[1]; 
Value a2_13699 = ({ const Value t19760 = S37_13695; ({ const Value t19761[] = {({ const Value t19762 = S37_13695; ({ const Value t19763[] = {TX(39), TX(671), TX(671)}; invoke(t19762, NM(919), SITE(12760), t19763, uint32_t(3)); }); }), TX(12)}; invoke(t19760, NM(920), SITE(12761), t19761, uint32_t(2)); }); });
(void)({ const Value t19764 = a2_13699; const Value t19766 = get(t19764, NM(7), SITE(12762)); const double t19767 = (num(t19766) - (num(i_13698) * 0.8)); set(t19764, NM(7), Value(t19767), SITE(12763)); t19767; });
(void)({ const Value t19768 = add(get(S37_13695, NM(7), SITE(12764)), dx_13697); set(a2_13699, NM(504), t19768, SITE(12765)); t19768; });
return a2_13699;
}
// function 34911
Value w1360(const Call& c) { (void)c;     Value a2_13955 = c[0]; 
return ({ const Value t21392 = a2_13955; ({ const Value t21393[] = {TX(731), Value(2.4)}; invoke(t21392, NM(922), SITE(13809), t21393, uint32_t(2)); }); });
}
// function 36715
Value w1450(const Call& c) { (void)c;   const Value S37_14230 = c.fn->held_()[0];  Value a2_14238 = c[0]; 
return ({ const Value t23069 = a2_14238; ({ const Value t23070[] = {({ const Value t23071 = S37_14230; ({ const Value t23072[] = {TX(686), TX(731), TX(730)}; invoke(t23071, NM(919), SITE(14916), t23072, uint32_t(3)); }); }), Value(2.6)}; invoke(t23069, NM(922), SITE(14917), t23070, uint32_t(2)); }); });
}
// function 36854
Value w1471(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_14301 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_14303 = c.fn->held_()[1];  Value a2_14307 = c[0]; Value b_14308 = c[1]; 
return (({ Value t23249 = ({ Value t23245 = ({ const Value t23243[] = {Value((num(b_14308) - num(x2_14301->v)))}; call(G.abs6_1144, undefined, t23243, uint32_t(1)); }); add(t23245, Value((num(({ const Value t23244[] = {Value((num(b_14308) - num(X_14303)))}; call(G.abs6_1144, undefined, t23244, uint32_t(1)); })) * 0.5))); }); less(t23249, ({ Value t23248 = ({ const Value t23246[] = {Value((num(a2_14307) - num(x2_14301->v)))}; call(G.abs6_1144, undefined, t23246, uint32_t(1)); }); add(t23248, Value((num(({ const Value t23247[] = {Value((num(a2_14307) - num(X_14303)))}; call(G.abs6_1144, undefined, t23247, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_14308 : a2_14307);
}
// function 41065
Value w1546(const Call& c) { (void)c;   const double x02_14835 = num(c.fn->held_()[0]); const double cm_14839 = num(c.fn->held_()[1]); const double W8_14837 = num(c.fn->held_()[2]);  const Value t24700 = listOf(c[0]); Value wx_14910 = element(t24700, 0.0); Value r_14911 = element(t24700, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_14910) - num(r_14911)) - 45.0) - x02_14835) / cm_14839)))), Value(Jmin(W8_14837, std::ceil(((num(add(add(wx_14910, r_14911), Value(45.0))) - x02_14835) / cm_14839))))});
}
// trace2 44180
Value f1570(Value p_15162, Value str_15163, Value ax2_15164, Value voids_15165) { Globals& G = *now_; 
for (Walk t25159(({ const Value t25160 = str_15163; ({ const Value t25161[] = {TX(1387)}; invoke(t25160, NM(20), SITE(16502), t25161, uint32_t(1)); }); })); t25159.next();) { Value part_15166 = t25159.now();
{
Value w_15167 = ({ const Value t25163 = ({ const Value t25162 = part_15166; invoke(t25162, NM(1056), SITE(16503), nullptr, uint32_t(0)); }); ({ const Value t25164[] = {regex(TX(1388), "")}; invoke(t25163, NM(20), SITE(16504), t25164, uint32_t(1)); }); });
if (!truthy(element(w_15167, 0.0))) {
continue;
}
if (equal(element(w_15167, 0.0), TX(1389))) {
{
{ double i_15174 = 1.0;
for (; ({ double t25166 = i_15174; less(Value(t25166), lengthOf(w_15167, SITE(16505)), 0); }); (i_15174 = (i_15174 + 1.0))) {
{
if (equal(element(w_15167, i_15174), TX(1389))) {
continue;
}
const Value t25168 = listOf(({ const Value t25167[] = {element(w_15167, i_15174)}; call(G.num3_1295, undefined, t25167, uint32_t(1)); })); Value x_15175 = element(t25168, 0.0); Value y_15176 = element(t25168, 1.0); Value r_15177 = element(t25168, 2.0);
(void)({ const Value t25169 = p_15162; ({ const Value t25170[] = {add(x_15175, r_15177), y_15176}; invoke(t25169, NM(166), SITE(16506), t25170, uint32_t(2)); }); });
(void)({ const Value t25171 = p_15162; ({ const Value t25172[] = {x_15175, y_15176, r_15177, Value(0.0), Value(G.TAU22_1286)}; invoke(t25171, NM(175), SITE(16507), t25172, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_15167, 0.0), TX(1390))) {
{
{ double i_15178 = 1.0;
for (; ({ double t25174 = i_15178; less(Value(t25174), lengthOf(w_15167, SITE(16508)), 0); }); (i_15178 = (i_15178 + 1.0))) {
{
const Value t25176 = listOf(({ const Value t25175[] = {element(w_15167, i_15178)}; call(G.num3_1295, undefined, t25175, uint32_t(1)); })); Value x_15179 = element(t25176, 0.0); Value y_15180 = element(t25176, 1.0); Value W8_15181 = element(t25176, 2.0); Value H6_15182 = element(t25176, 3.0); Value t25177 = element(t25176, 4.0); if (t25177.undef()) t25177 = Value(0.0); Value R3_15183 = t25177; Value t25178 = element(t25176, 5.0); if (t25178.undef()) t25178 = Value(0.0); Value deg_15184 = t25178; double a2_15185 = ((num(deg_15184) * G.TAU22_1286) / 360.0); double c2_15186 = std::cos(a2_15185); double d_15187 = std::sin(a2_15185); double q2_15188 = ({ double t25179 = (num(W8_15181) / 2.0); Jmin(Jmin(num(R3_15183), t25179), (num(H6_15182) / 2.0)); });
for (Walk t25180(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t25180.next();) { const Value t25181 = listOf(t25180.now()); Value k_15192 = element(t25181, 0.0); Value sx_15193 = element(t25181, 1.0); Value sy_15194 = element(t25181, 2.0);
{
double u_15195 = (num(sx_15193) * ((num(W8_15181) / 2.0) - q2_15188)); double v_15196 = (num(sy_15194) * ((num(H6_15182) / 2.0) - q2_15188)); const Value t25182 = listOf(f1571(u_15195, v_15196, x_15179, c2_15186, d_15187, y_15180)); Value X_15197 = element(t25182, 0.0); Value Y_15198 = element(t25182, 1.0); double b_15199 = (a2_15185 + (({ double t25183 = (num(k_15192) - 1.0); (t25183 * G.TAU22_1286); }) / 4.0));
if (!truthy(k_15192)) {
(void)({ const Value t25184 = p_15162; ({ const Value t25185[] = {add(X_15197, Value((q2_15188 * std::cos(b_15199)))), add(Y_15198, Value((q2_15188 * std::sin(b_15199))))}; invoke(t25184, NM(166), SITE(16509), t25185, uint32_t(2)); }); });
}
if (truthy(q2_15188)) {
(void)({ const Value t25186 = p_15162; ({ const Value t25187[] = {X_15197, Y_15198, Value(q2_15188), Value(b_15199), Value((b_15199 + (G.TAU22_1286 / 4.0)))}; invoke(t25186, NM(175), SITE(16510), t25187, uint32_t(5)); }); });
} else {
(void)({ const Value t25188 = p_15162; ({ const Value t25189[] = {X_15197, Y_15198}; invoke(t25188, NM(165), SITE(16511), t25189, uint32_t(2)); }); });
}
}
}
(void)({ const Value t25190 = p_15162; invoke(t25190, NM(164), SITE(16512), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_15168 = Value(array()); Box* open11_15169 = box(Value(false));
bool close3_15170 = equal(element(w_15167, (num(lengthOf(w_15167, SITE(16513))) - 1.0)), TX(1391));
if (close3_15170) {
(void)({ const Value t25191 = w_15167; invoke(t25191, NM(202), SITE(16514), nullptr, uint32_t(0)); });
}
Value items_15171 = ({ const Value t25192 = w_15167; ({ const Value t25193[] = {Value(function(w1572, "", 1, {ax2_15164}, 2))}; invoke(t25192, NM(16), SITE(16515), t25193, uint32_t(1)); }); });
(void)({ const Value t25194 = items_15171; ({ const Value t25195[] = {Value(function(w1573, "", 2, {items_15171}, 2))}; invoke(t25194, NM(21), SITE(16516), t25195, uint32_t(1)); }); });
Value go4_15172 = Value(function(w1574, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_15169), 0), p_15162}, 2));

if (!truthy(({ const Value t25196 = items_15171; ({ const Value t25197[] = {Value(function(w1579, "", 1, {}, 2))}; invoke(t25196, NM(55), SITE(16517), t25197, uint32_t(1)); }); }))) {
{
(void)f1575(items_15171, Value(close3_15170), go4_15172, p_15162);
if (close3_15170) {
(void)({ const Value t25198 = p_15162; invoke(t25198, NM(164), SITE(16518), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t25199(items_15171); t25199.next();) { Value t_15253 = t25199.now();
if (truthy(get(t_15253, NM(1025), SITE(16519)))) {
{
double s2_15254 = std::sqrt(({ double t25202 = ({ Value t25200 = get(t_15253, NM(90), SITE(16520)); (num(t25200) * num(get(t_15253, NM(90), SITE(16521)))); }); (t25202 - Jpow(({ Value t25201 = get(t_15253, NM(95), SITE(16522)); (num(t25201) - num(get(t_15253, NM(1057), SITE(16523)))); }), 2.0)); })); double e_15255 = std::sqrt(({ double t25205 = ({ Value t25203 = get(t_15253, NM(90), SITE(16524)); (num(t25203) * num(get(t_15253, NM(90), SITE(16525)))); }); (t25205 - Jpow(({ Value t25204 = get(t_15253, NM(96), SITE(16526)); (num(t25204) - num(get(t_15253, NM(1057), SITE(16527)))); }), 2.0)); })); double a0_15256 = std::atan2(({ Value t25206 = get(t_15253, NM(95), SITE(16528)); (num(t25206) - num(get(t_15253, NM(1057), SITE(16529)))); }), s2_15254); double a1_15257 = ({ double t25209 = std::atan2(({ Value t25207 = get(t_15253, NM(96), SITE(16530)); (num(t25207) - num(get(t_15253, NM(1057), SITE(16531)))); }), (-e_15255)); (t25209 + (({ Value t25208 = get(t_15253, NM(96), SITE(16532)); less(t25208, get(t_15253, NM(1057), SITE(16533)), 0); }) ? G.TAU22_1286 : 0.0)); });
(void)({ const Value t25210 = run9_15168; ({ const Value t25211[] = {made(SHAPE(296), {add(get(t_15253, NM(1058), SITE(16534)), Value(s2_15254)), get(t_15253, NM(95), SITE(16535)), Value(1.0)})}; invoke(t25210, NM(2), SITE(16536), t25211, uint32_t(1)); }); });
(void)f1575(run9_15168, undefined, go4_15172, p_15162);
(void)({ const Value t25212 = p_15162; ({ const Value t25213[] = {get(t_15253, NM(1058), SITE(16537)), get(t_15253, NM(1057), SITE(16538)), get(t_15253, NM(90), SITE(16539)), Value(a0_15256), Value(a1_15257), Value(false)}; invoke(t25212, NM(175), SITE(16540), t25213, uint32_t(6)); }); });
(void)(run9_15168 = listed({made(SHAPE(296), {Value((num(get(t_15253, NM(1058), SITE(16541))) - e_15255)), get(t_15253, NM(96), SITE(16542)), Value(1.0)})}));
if (truthy(voids_15165)) {
{
Value j_15258 = ({ const Value t25214 = items_15171; ({ const Value t25215[] = {t_15253}; invoke(t25214, NM(357), SITE(16543), t25215, uint32_t(1)); }); }); Value f3_15259 = ({ const Value t25217 = element(items_15171, (num(j_15258) - 1.0)); truthy(t25217) ? t25217 : ({ const bool t25216 = close3_15170; !t25216 ? Value(t25216) : element(items_15171, (num(lengthOf(items_15171, SITE(16544))) - 1.0)); }); }); Value g_15260 = ({ const Value t25219 = element(items_15171, add(j_15258, Value(1.0))); truthy(t25219) ? t25219 : ({ const bool t25218 = close3_15170; !t25218 ? Value(t25218) : element(items_15171, 0.0); }); });
if (truthy(f1580(f3_15259, add(get(t_15253, NM(1058), SITE(16545)), Value(s2_15254))))) {
{
(void)({ const Value t25220 = voids_15165; ({ const Value t25221[] = {get(f3_15259, NM(7), SITE(16546)), get(f3_15259, NM(8), SITE(16547))}; invoke(t25220, NM(166), SITE(16548), t25221, uint32_t(2)); }); });
(void)({ const Value t25222 = voids_15165; ({ const Value t25223[] = {add(get(t_15253, NM(1058), SITE(16549)), Value(s2_15254)), get(t_15253, NM(95), SITE(16550))}; invoke(t25222, NM(165), SITE(16551), t25223, uint32_t(2)); }); });
}
} else {
(void)({ const Value t25224 = voids_15165; ({ const Value t25225[] = {add(get(t_15253, NM(1058), SITE(16552)), Value(s2_15254)), get(t_15253, NM(95), SITE(16553))}; invoke(t25224, NM(166), SITE(16554), t25225, uint32_t(2)); }); });
}
(void)({ const Value t25226 = voids_15165; ({ const Value t25227[] = {get(t_15253, NM(1058), SITE(16555)), get(t_15253, NM(1057), SITE(16556)), get(t_15253, NM(90), SITE(16557)), Value(a0_15256), Value(a1_15257), Value(false)}; invoke(t25226, NM(175), SITE(16558), t25227, uint32_t(6)); }); });
if (truthy(f1580(g_15260, Value((num(get(t_15253, NM(1058), SITE(16559))) - e_15255))))) {
(void)({ const Value t25228 = voids_15165; ({ const Value t25229[] = {get(g_15260, NM(7), SITE(16560)), get(g_15260, NM(8), SITE(16561))}; invoke(t25228, NM(165), SITE(16562), t25229, uint32_t(2)); }); });
}
(void)({ const Value t25230 = voids_15165; invoke(t25230, NM(164), SITE(16563), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t25231 = run9_15168; ({ const Value t25232[] = {t_15253}; invoke(t25231, NM(2), SITE(16564), t25232, uint32_t(1)); }); });
}
}
(void)f1575(run9_15168, undefined, go4_15172, p_15162);
if (close3_15170) {
(void)({ const Value t25233 = p_15162; invoke(t25233, NM(164), SITE(16565), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// polish 45231
Value f1664(double turn5_15765, double bright3_15766, Value ctx_15563) { Globals& G = *now_; 
Value g_15767 = ({ const Value t26662 = ctx_15563; ({ const Value t26663[] = {Value(turn5_15765), Value(0.0), Value(0.0)}; invoke(t26662, NM(1119), SITE(17677), t26663, uint32_t(3)); }); }); double a3_15768 = (0.18 + (0.42 * bright3_15766));
{ double n3_15769 = 0.0;
for (; (n3_15769 <= 12.0); (n3_15769 = (n3_15769 + 1.0))) {
{
double v_15770 = ({ double t26667 = (std::cos(((({ double t26665 = (n3_15769 / 12.0); (t26665 * G.TAU22_1286); }) * 2.0) - 2.2)) * 0.75); (t26667 + (0.25 * std::cos((({ double t26666 = (n3_15769 / 12.0); (t26666 * G.TAU22_1286); }) - 1.6)))); });
(void)({ const Value t26668 = g_15767; ({ const Value t26669[] = {Value((n3_15769 / 12.0)), ((v_15770 > 0.0) ? glue({TX(1530), ({ const Value t26670 = Value((v_15770 * a3_15768)); ({ const Value t26671[] = {Value(3.0)}; invoke(t26670, NM(174), SITE(17678), t26671, uint32_t(1)); }); }), TX(21)}) : glue({TX(1531), ({ const Value t26672 = Value(((-v_15770) * 0.55)); ({ const Value t26673[] = {Value(3.0)}; invoke(t26672, NM(174), SITE(17679), t26673, uint32_t(1)); }); }), TX(21)}))}; invoke(t26668, NM(43), SITE(17680), t26669, uint32_t(2)); }); });
}
} }
return g_15767;
}
// box10 46848
static Sleeper g1704(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_16063 = num(c.fn->held_()[0]); const Value h4_16052 = c.fn->held_()[1]; const Value w_16051 = c.fn->held_()[2]; const Value S37_16065 = c.fn->held_()[3]; const Value Z6_16066 = c.fn->held_()[4]; Value rad2_16125 = c[0]; 
Value a2_16126 = ({ const Value t27694[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18289)), t27694, uint32_t(1)); }); Value q2_16127 = ({ const Value t27695[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18290)), t27695, uint32_t(1)); }); Value B12_16128 = ({ const Value t27696[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18291)), t27696, uint32_t(1)); });
{ double j_16131 = 0.0;
for (; less(Value(j_16131), h4_16052, 0); (j_16131 = (j_16131 + 1.0))) {
{
Value s3_16132 = Value(0.0); double t2_16133 = 0.0;
double o_16134 = (j_16131 * num(w_16051));
{ double i_16135 = (-num(rad2_16125));
for (; less(Value(i_16135), w_16051, 0); (i_16135 = (i_16135 + 1.0))) {
{
if ((less(add(Value(i_16135), rad2_16125), w_16051, 0) && less(element(S37_16065, add(Value((o_16134 + i_16135)), rad2_16125)), Value(0.0), 1))) {
{
(void)(s3_16132 = ({ Value t27699 = s3_16132; add(t27699, element(Z6_16066, add(Value((o_16134 + i_16135)), rad2_16125))); }));
(t2_16133 = (t2_16133 + 1.0));
}
}
if (((((i_16135 - num(rad2_16125)) - 1.0) >= 0.0) && less(element(S37_16065, (((o_16134 + i_16135) - num(rad2_16125)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_16132 = Value(({ Value t27700 = s3_16132; (num(t27700) - num(element(Z6_16066, (((o_16134 + i_16135) - num(rad2_16125)) - 1.0)))); })));
(t2_16133 = (t2_16133 - 1.0));
}
}
if ((i_16135 >= 0.0)) {
{
(void)({ double t27702 = (o_16134 + i_16135); ({ const Value t27701 = s3_16132; put(a2_16126, Value(t27702), t27701); t27701; }); });
(void)({ double t27704 = (o_16134 + i_16135); ({ const double t27703 = t2_16133; put(q2_16127, Value(t27704), Value(t27703)); t27703; }); });
}
}
}
} }
if ((Jmod(j_16131, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_16051) * 0.5))});
}
}
} }
Value s2_16129 = ({ const Value t27705[] = {w_16051}; construct(global(NM(510), SITE(18292)), t27705, uint32_t(1)); }); Value t_16130 = ({ const Value t27706[] = {w_16051}; construct(global(NM(510), SITE(18293)), t27706, uint32_t(1)); });
{ double j_16136 = (-num(rad2_16125));
for (; less(Value(j_16136), h4_16052, 0); (j_16136 = (j_16136 + 1.0))) {
{
double add10_16137 = (num(add(Value(j_16136), rad2_16125)) * num(w_16051)); double off3_16138 = (((j_16136 - num(rad2_16125)) - 1.0) * num(w_16051)); double to_16139 = (j_16136 * num(w_16051));
if (less(add(Value(j_16136), rad2_16125), h4_16052, 0)) {
{ double i_16140 = 0.0;
for (; less(Value(i_16140), w_16051, 0); (i_16140 = (i_16140 + 1.0))) {
{
(void)({ const Value t27709 = s2_16129; const Value t27710 = Value(i_16140); const Value t27711 = element(t27709, t27710); const Value t27712 = add(t27711, element(a2_16126, (add10_16137 + i_16140))); put(t27709, t27710, t27712); t27712; });
(void)({ const Value t27713 = t_16130; const Value t27714 = Value(i_16140); const Value t27715 = element(t27713, t27714); const Value t27716 = add(t27715, element(q2_16127, (add10_16137 + i_16140))); put(t27713, t27714, t27716); t27716; });
}
} }
}
if ((((j_16136 - num(rad2_16125)) - 1.0) >= 0.0)) {
{ double i_16141 = 0.0;
for (; less(Value(i_16141), w_16051, 0); (i_16141 = (i_16141 + 1.0))) {
{
(void)({ const Value t27718 = s2_16129; const Value t27719 = Value(i_16141); const Value t27720 = element(t27718, t27719); const double t27721 = (num(t27720) - num(element(a2_16126, (off3_16138 + i_16141)))); put(t27718, t27719, Value(t27721)); t27721; });
(void)({ const Value t27722 = t_16130; const Value t27723 = Value(i_16141); const Value t27724 = element(t27722, t27723); const double t27725 = (num(t27724) - num(element(q2_16127, (off3_16138 + i_16141)))); put(t27722, t27723, Value(t27725)); t27725; });
}
} }
}
if ((j_16136 >= 0.0)) {
{ double i_16142 = 0.0;
for (; less(Value(i_16142), w_16051, 0); (i_16142 = (i_16142 + 1.0))) {
(void)({ double t27729 = (to_16139 + i_16142); ({ const double t27728 = (less(element(t_16130, i_16142), Value(0.5), 1) ? ({ Value t27727 = element(s2_16129, i_16142); (num(t27727) / num(element(t_16130, i_16142))); }) : 0.0); put(B12_16128, Value(t27729), Value(t27728)); t27728; }); });
} }
}
if ((Jmod(j_16136, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_16051) * 0.4))});
}
}
} }
co_return B12_16128;
}
Value w1704(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1704(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// above 47483
Value f1716(Value K_16334, double on13_16335, Value rain2_16336) { Globals& G = *now_; 
if ((on13_16335 < 0.02)) {
return undefined;
}
const Value t28009 = K_16334; needObject(t28009); Value c2_16337 = get(t28009, NM(128), SITE(18339)); Value css12_16338 = get(t28009, NM(233), SITE(18340)); Value mixc16_16339 = get(t28009, NM(234), SITE(18341)); Value L3_16340 = get(t28009, NM(171), SITE(18342)); Value box10_16341 = get(t28009, NM(82), SITE(18343)); Value right_16342 = get(t28009, NM(300), SITE(18344)); Value yh_16343 = get(t28009, NM(612), SITE(18345)); Value el2_16344 = get(L3_16340, NM(324), SITE(18346)); Value P14_16345 = ({ const Value t28010[] = {K_16334}; call(G.place2_1412, undefined, t28010, uint32_t(1)); }); Value up6_16346 = ({ const Value t28011[] = {el2_16344, Value((-5.0)), Value(6.0)}; call(G.ease_225, undefined, t28011, uint32_t(3)); }); double low9_16347 = ({ Value t28014 = ({ const Value t28012[] = {el2_16344, Value((-5.0)), Value(0.0)}; call(G.ease_225, undefined, t28012, uint32_t(3)); }); (num(t28014) * (1.0 - num(({ const Value t28013[] = {el2_16344, Value(7.0), Value(17.0)}; call(G.ease_225, undefined, t28013, uint32_t(3)); })))); }); double w_16348 = (num(right_16342) - num(get(box10_16341, NM(7), SITE(18347)))); double dim12_16349 = (1.0 - (0.55 * num(rain2_16336)));
Value base10_16350 = ({ const Value t28015[] = {({ const Value t28016 = L3_16340; ({ const Value t28017[] = {Value(0.0), Value(22.0)}; invoke(t28016, NM(321), SITE(18348), t28017, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_16346)) * dim12_16349) * (1.0 - (0.5 * low9_16347))))}; call(mixc16_16339, undefined, t28015, uint32_t(3)); }); Value hor_16351 = ({ const Value t28018[] = {({ const Value t28019[] = {({ const Value t28020 = L3_16340; ({ const Value t28021[] = {Value(0.0), Value(3.0)}; invoke(t28020, NM(321), SITE(18349), t28021, uint32_t(2)); }); }), base10_16350, Value(0.4)}; call(mixc16_16339, undefined, t28019, uint32_t(3)); }), get(L3_16340, NM(231), SITE(18350)), Value(((0.16 * low9_16347) * dim12_16349))}; call(mixc16_16339, undefined, t28018, uint32_t(3)); }); Value g_16352 = ({ const Value t28022 = c2_16337; ({ const Value t28023[] = {Value(0.0), get(box10_16341, NM(8), SITE(18351)), Value(0.0), yh_16343}; invoke(t28022, NM(265), SITE(18352), t28023, uint32_t(4)); }); });
(void)({ const Value t28024 = g_16352; ({ const Value t28025[] = {Value(0.0), ({ const Value t28026[] = {base10_16350, Value((0.92 * on13_16335))}; call(css12_16338, undefined, t28026, uint32_t(2)); })}; invoke(t28024, NM(43), SITE(18353), t28025, uint32_t(2)); }); });
(void)({ const Value t28027 = g_16352; ({ const Value t28028[] = {Value(0.62), ({ const Value t28029[] = {base10_16350, Value((0.88 * on13_16335))}; call(css12_16338, undefined, t28029, uint32_t(2)); })}; invoke(t28027, NM(43), SITE(18354), t28028, uint32_t(2)); }); });
(void)({ const Value t28030 = g_16352; ({ const Value t28031[] = {Value(1.0), ({ const Value t28032[] = {hor_16351, Value((0.3 * on13_16335))}; call(css12_16338, undefined, t28032, uint32_t(2)); })}; invoke(t28030, NM(43), SITE(18355), t28031, uint32_t(2)); }); });
(void)({ const Value t28033 = g_16352; set(c2_16337, NM(25), t28033, SITE(18356)); t28033; });
(void)({ const Value t28034 = c2_16337; ({ const Value t28035[] = {get(box10_16341, NM(7), SITE(18357)), get(box10_16341, NM(8), SITE(18358)), Value(w_16348), Value((num(yh_16343) - num(get(box10_16341, NM(8), SITE(18359)))))}; invoke(t28034, NM(44), SITE(18360), t28035, uint32_t(4)); }); });
double k_16353 = ({ double t28037 = ((on13_16335 * dim12_16349) * num(get(P14_16345, NM(197), SITE(18361)))); (t28037 * num(({ const Value t28036[] = {el2_16344, Value((-4.0)), Value(2.0)}; call(G.ease_225, undefined, t28036, uint32_t(3)); }))); });
if ((k_16353 > 0.02)) {
{
double R3_16354 = (Jmax(w_16348, (num(yh_16343) - num(get(box10_16341, NM(8), SITE(18362))))) * 0.8); Value r_16355 = ({ const Value t28038 = c2_16337; ({ const Value t28039[] = {get(P14_16345, NM(83), SITE(18363)), get(P14_16345, NM(241), SITE(18364)), Value(0.0), get(P14_16345, NM(83), SITE(18365)), get(P14_16345, NM(241), SITE(18366)), Value(R3_16354)}; invoke(t28038, NM(42), SITE(18367), t28039, uint32_t(6)); }); }); Value q2_16356 = ({ const Value t28040[] = {get(L3_16340, NM(231), SITE(18368)), G.WHITE7_1402, Value((0.35 + (0.35 * num(({ const Value t28041[] = {el2_16344, Value(6.0), Value(25.0)}; call(G.ease_225, undefined, t28041, uint32_t(3)); })))))}; call(mixc16_16339, undefined, t28040, uint32_t(3)); });
for (Walk t28042(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t28042.next();) { const Value t28043 = listOf(t28042.now()); Value u_16357 = element(t28043, 0.0); Value a2_16358 = element(t28043, 1.0);
(void)({ const Value t28044 = r_16355; ({ const Value t28045[] = {u_16357, ({ const Value t28046[] = {q2_16356, Value((num(a2_16358) * k_16353))}; call(css12_16338, undefined, t28046, uint32_t(2)); })}; invoke(t28044, NM(43), SITE(18369), t28045, uint32_t(2)); }); });
}
(void)({ const Value t28047 = r_16355; set(c2_16337, NM(25), t28047, SITE(18370)); t28047; });
(void)({ const Value t28048 = c2_16337; ({ const Value t28049[] = {get(box10_16341, NM(7), SITE(18371)), get(box10_16341, NM(8), SITE(18372)), Value(w_16348), Value((num(yh_16343) - num(get(box10_16341, NM(8), SITE(18373)))))}; invoke(t28048, NM(44), SITE(18374), t28049, uint32_t(4)); }); });
}
}
return undefined;
}
// forget 49081
Value f1745() { Globals& G = *now_; 
for (Keys t29045(G.TOLD2_1464); t29045.next();) { Value k_16912 = t29045.now();
(void)eraseAt(G.TOLD2_1464, k_16912);
}
return undefined;
}
// pt 52355
Value f1799(Value X_17188, Value v_17189, Value PX_17136, Value z_17142, Value m3_17143, Value PY_17137, Value world_17138) { 
return listed({({ const Value t29927[] = {X_17188, z_17142}; call(PX_17136, undefined, t29927, uint32_t(2)); }), Value(({ Value t29928 = f1790(X_17188, PY_17137, world_17138, z_17142); (num(t29928) - (num(v_17189) * num(m3_17143))); }))});
}
// put6 53880
Value f1948(Value o_18280, Value M7_18281, double grey_18127, Value land_18151, Value dusty2_18129, Value share__18136) { Globals& G = *now_; 
double g_18282 = (num(({ Value t31666 = ({ Value t31665 = element(o_18280, 0.0); add(t31665, element(o_18280, 1.0)); }); add(t31666, element(o_18280, 2.0)); })) / 3.0); double r_18283 = ({ Value t31668 = ({ const Value t31667[] = {element(o_18280, 0.0), Value(g_18282), Value(grey_18127)}; call(G.mix3_223, undefined, t31667, uint32_t(3)); }); (num(t31668) * num(element(M7_18281, 0.0))); }); double e_18284 = ({ Value t31670 = ({ const Value t31669[] = {element(o_18280, 1.0), Value(g_18282), Value(grey_18127)}; call(G.mix3_223, undefined, t31669, uint32_t(3)); }); (num(t31670) * num(element(M7_18281, 1.0))); }); double b_18285 = ({ Value t31672 = ({ const Value t31671[] = {element(o_18280, 2.0), Value(g_18282), Value(grey_18127)}; call(G.mix3_223, undefined, t31671, uint32_t(3)); }); (num(t31672) * num(element(M7_18281, 2.0))); });
return listed({({ const Value t31673[] = {element(land_18151, 0.0), (truthy(dusty2_18129) ? ({ const Value t31674[] = {Value(r_18283), Value((g_18282 * 0.8)), Value((num(dusty2_18129) * 0.5))}; call(G.mix3_223, undefined, t31674, uint32_t(3)); }) : Value(r_18283)), share__18136}; call(G.mix3_223, undefined, t31673, uint32_t(3)); }), ({ const Value t31675[] = {element(land_18151, 1.0), (truthy(dusty2_18129) ? ({ const Value t31676[] = {Value(e_18284), Value((g_18282 * 0.62)), Value((num(dusty2_18129) * 0.5))}; call(G.mix3_223, undefined, t31676, uint32_t(3)); }) : Value(e_18284)), share__18136}; call(G.mix3_223, undefined, t31675, uint32_t(3)); }), ({ const Value t31677[] = {element(land_18151, 2.0), (truthy(dusty2_18129) ? ({ const Value t31678[] = {Value(b_18285), Value((g_18282 * 0.4)), Value((num(dusty2_18129) * 0.5))}; call(G.mix3_223, undefined, t31678, uint32_t(3)); }) : Value(b_18285)), share__18136}; call(G.mix3_223, undefined, t31677, uint32_t(3)); })});
}
// function 57785
Value w2121(const Call& c) { (void)c;   const double X_20019 = num(c.fn->held_()[0]);  Value g_20022 = c[0]; 
return Value(((equal(get(g_20022, NM(56), SITE(23507)), TX(48)) && (X_20019 > (num(get(g_20022, NM(77), SITE(23508))) - 3.0))) && less(Value(X_20019), add(get(g_20022, NM(75), SITE(23509)), Value(3.0)), 0)));
}
// function 57946
Value w2144(const Call& c) { (void)c;     Value q2_20125 = c[0]; 
return q2_20125;
}
// dim12 58480
Value f2181(Value q2_20432, double kin4_20417, Box* tone3_18672, Value z_20413, Box* L3_18630, Value o_20412, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
Value p_20433 = ({ const Value t37859[] = {({ const Value t37860[] = {Value(kin4_20417), ({ Value t37864 = (less(z_20413, Value(52.0), 1) ? z_20413 : Value(0.0)); f2236(t37864, ({ const Value t37861 = L3_18630->v; ({ const Value t37862[] = {({ const Value t37863[] = {q2_20432}; call(G.hex3_1627, undefined, t37863, uint32_t(1)); })}; invoke(t37861, NM(267), SITE(24236), t37862, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601); }), ({ const Value t37865[] = {q2_20432}; call(G.hex3_1627, undefined, t37865, uint32_t(1)); })}; call(G.den_294, undefined, t37860, uint32_t(3)); }), G.BLACK7_1705, Value((less(z_20413, Value(52.0), 1) ? 0.15 : (truthy(get(o_20412, NM(1460), SITE(24237))) ? 0.1 : 0.24)))}; call(G.mixc2_1629, undefined, t37859, uint32_t(3)); });
return (truthy(({ const Value t37870 = get(o_20412, NM(314), SITE(24240)); !truthy(t37870) ? t37870 : Value(less(get(L3_18630->v, NM(203), SITE(24241)), Value(0.01), 1)); })) ? ({ const Value t37866[] = {p_20433, ({ const Value t37867[] = {({ const Value t37868[] = {q2_20432}; call(G.hex3_1627, undefined, t37868, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_1059, undefined, t37867, uint32_t(2)); }), Value(({ double t37869 = (0.75 * num(get(o_20412, NM(314), SITE(24238)))); (t37869 * num(get(L3_18630->v, NM(203), SITE(24239)))); }))}; call(G.mixc2_1629, undefined, t37866, uint32_t(3)); }) : p_20433);
}
// standing4 55604
Value f2286(double n3_20934, Value z_20935, Value x02_20936, double N8_20937, Value deep5_20938, Box* c2_18573, Box* Y_18731, Box* SP_18674, Box* bot_18607, Box* ROW6_18635, Value st4_18576, Value trees3_18762, Box* RG_18587, Box* ra_18625, Box* rb_18626, Value world_18575, Value fronts14_18760, Box* f3_18594, Box* dz_18586, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* right_18608, Box* smear_18673, Box* WX_18631, Box* land_18591, Box* blocked_18721, Box* PX_18609, Box* PY_18610, Box* bare6_18621, Box* GOLDS_18658, Box* L3_18630, Box* SUN2_18632, Box* SOFT8_18633, Box* onGround_18636, Box* seaNow_18697, Box* CASTS_18634, Box* LEAFS2_18657, Box* autumn2_18620, Box* tone3_18672, Box* frost_18662, Box* ground5_18665, Box* mo_18580, Box* airy2_18670, Box* sunD_18614, Box* white2_18624, Box* line8_18668, Box* yh_18606, Box* H0_18603, Box* snowy7_18661, Box* here3_18601, Box* tunnels_18717, Box* stations_18718, Box* sunX_18615, Box* w_18578, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* v_18583, Box* vel_18582, Box* k_18593, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* snow2_18622, Box* rt_18627, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* dry6_18663, Box* rock3_18666, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
(void)({ const Value t38849 = Value(function(w2287, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), x02_20936, Value(reinterpret_cast<uint64_t>(Y_18731), 0), Value(N8_20937), Value(reinterpret_cast<uint64_t>(SP_18674), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0)}, 2)); set(ROW6_18635->v, NM(13), t38849, SITE(24777)); t38849; });
if (truthy(deep5_20938)) {
} else {
if (truthy(element(G.SLOT_1735, n3_20934))) {
{
if (!less(z_20935, get(st4_18576, NM(94), SITE(24778)), 0)) {
(void)f2033(Value(n3_20934), z_20935, f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, WX_18631, land_18591, world_18575, RG_18587, blocked_18721, st4_18576, PX_18609, PY_18610, bot_18607, bare6_18621, GOLDS_18658, L3_18630, SUN2_18632, SOFT8_18633, onGround_18636, seaNow_18697, CASTS_18634, LEAFS2_18657, autumn2_18620, c2_18573, tone3_18672, frost_18662, ground5_18665, mo_18580, airy2_18670, sunD_18614, white2_18624, line8_18668, yh_18606, H0_18603, ROW6_18635, snowy7_18661, here3_18601, tunnels_18717, stations_18718, sunX_18615, w_18578);
}
}
} else {
(void)f2030(Value(n3_20934), z_20935, CASTS_18634, c2_18573, ROW6_18635, L3_18630, SUN2_18632, SOFT8_18633, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
}
if (equal(z_20935, Value(150.0))) {
(void)f2059(150.0, false, world_18575, s2_18596, right_18608, carX_18604, dz_18586, f3_18594, box10_18574, tone3_18672, L3_18630, airy2_18670, smear_18673, st4_18576, PX_18609, RG_18587, land_18591, PY_18610, c2_18573, ground5_18665, here3_18601, yh_18606, H0_18603);
}
if (equal(z_20935, Value(68.0))) {
{
(void)f2059(59.0, true, world_18575, s2_18596, right_18608, carX_18604, dz_18586, f3_18594, box10_18574, tone3_18672, L3_18630, airy2_18670, smear_18673, st4_18576, PX_18609, RG_18587, land_18591, PY_18610, c2_18573, ground5_18665, here3_18601, yh_18606, H0_18603);
if (truthy(({ const Value t38850 = get(element(RG_18587->v, ra_18625->v), NM(99), SITE(24779)); truthy(t38850) ? t38850 : get(element(RG_18587->v, rb_18626->v), NM(99), SITE(24780)); }))) {
{
if (truthy(get(get(world_18575, NM(78), SITE(24781)), NM(1367), SITE(24782)))) { (void)({ const Value t38851 = get(world_18575, NM(78), SITE(24783)); ({ const Value t38852[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t38851, NM(1367), SITE(24784), t38852, uint32_t(1)); }); });
 } else { (void)f2028(f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, world_18575, near13_18715, clearOf_18722, PX_18609, PY_18610, line8_18668, c2_18573, L3_18630, hour_18648, win3_18652, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, kit__18679);
 }
}
}
}
}
return undefined;
}
// function 62609
Value w2435(const Call& c) { (void)c;   const Value c2_21801 = c.fn->held_()[0];  Value p_21823 = c[0]; Value i_21824 = c[1]; 
return ({ const Value t40369 = c2_21801; const Value t40370 = element(t40369, (truthy(i_21824) ? TX(102) : TX(103))); ({ const Value t40371[] = {element(p_21823, 0.0), element(p_21823, 1.0)}; call(t40370, t40369, t40371, uint32_t(2)); }); });
}
// function 63624
Value w2440(const Call& c) { (void)c;   const Value l_21863 = c.fn->held_()[0]; Box* i_21866 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_21869 = c[0]; 
return Value((((!equal(q2_21869, element(l_21863, (num(i_21866->v) - 1.0))) && !equal(q2_21869, element(l_21863, (num(i_21866->v) - 2.0)))) && !equal(q2_21869, element(l_21863, add(i_21866->v, Value(1.0))))) && !equal(q2_21869, element(l_21863, add(i_21866->v, Value(2.0))))));
}
// function 64446
Value w2503(const Call& c) { (void)c;     Value q2_22357 = c[0]; 
return Value((equal(get(q2_22357, NM(56), SITE(26494)), TX(52)) && !truthy(get(q2_22357, NM(94), SITE(26495)))));
}
// r 73486
Value f2745(double n3_24048, Value sd_24000, Value q2_24042, Box* e_24043) { Globals& G = *now_; 
return ({ const Value t45097[] = {sd_24000, Value((1944.0 + n3_24048)), element(q2_24042, 3.0), e_24043->v}; call(G.hash_226, undefined, t45097, uint32_t(4)); });
}
// out10 81644
bool f2898(double X_25509, Value gone2_25504, double G16_25498) { 
return (std::fabs((X_25509 - num(gone2_25504))) < (G16_25498 * 1.2));
}
// function 88780
Value w3030(const Call& c) { (void)c;     Value v_26707 = c[0]; 
return Value((num(v_26707) * 0.7));
}
// function 88850
Value w3039(const Call& c) { (void)c;     Value v2_26777 = c[0]; 
return Value((num(v2_26777) * 0.7));
}
// r 88973
Value f3051(double n3_26851, Value Q2_26839, double z_26840, Box* i_26846) { Globals& G = *now_; 
return ({ const Value t51235[] = {get(Q2_26839, NM(106), SITE(32247)), Value((7140.0 + n3_26851)), Value(double(i32(z_26840) | i32(0.0))), i_26846->v}; call(G.hash_226, undefined, t51235, uint32_t(4)); });
}
// function 89380
Value w3089(const Call& c) { (void)c;   const Value draw4_27148 = c.fn->held_()[0]; const Value w_27145 = c.fn->held_()[1]; const Value h4_27146 = c.fn->held_()[2]; const Value sd_27147 = c.fn->held_()[3];  Value B12_27149 = c[0]; 
return ({ const Value t51955[] = {B12_27149, w_27145, h4_27146, sd_27147}; call(draw4_27148, undefined, t51955, uint32_t(4)); });
}
// tram 89565
Value f3123(Value B12_27259, double end_27260, Value j_27261) { Globals& G = *now_; 
Value q2_27262 = (truthy(j_27261) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t52198 = B12_27259; ({ const Value t52199[] = {(truthy(end_27260) ? ({ const Value t52200 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t52201[] = {Value(function(w3124, "", 1, {Value(end_27260)}, 2))}; invoke(t52200, NM(16), SITE(32858), t52201, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t52198, NM(245), SITE(32859), t52199, uint32_t(3)); }); });
(void)({ const Value t52202 = B12_27259; ({ const Value t52203[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_27262, Value(0.0)}; invoke(t52202, NM(82), SITE(32860), t52203, uint32_t(6)); }); });
(void)({ const Value t52204 = B12_27259; ({ const Value t52205[] = {Value((-4.4)), Value(1.35), Value((truthy(end_27260) ? 7.4 : 8.8)), Value(1.3), ({ const Value t52206 = B12_27259; ({ const Value t52207[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t52206, NM(101), SITE(32861), t52207, uint32_t(3)); }); }), Value(0.6)}; invoke(t52204, NM(82), SITE(32862), t52205, uint32_t(6)); }); });
{ double x_27264 = (-3.2);
for (; (x_27264 < 3.0); (void)(x_27264 = (x_27264 + 2.2))) {
(void)({ const Value t52209 = B12_27259; ({ const Value t52210[] = {listed({listed({Value(x_27264), Value(1.35)}), listed({Value(x_27264), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t52209, NM(48), SITE(32863), t52210, uint32_t(3)); }); });
} }
{ double i_27265 = 0.0;
for (; (i_27265 < 6.0); (i_27265 = (i_27265 + 1.0))) {
if (less(({ const Value t52212[] = {j_27261, Value((end_27260 + 3.0)), Value(i_27265)}; call(G.hash_226, undefined, t52212, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_27266 = ((-3.8) + (i_27265 * 1.3));
(void)({ const Value t52213 = B12_27259; ({ const Value t52214[] = {Value(x_27266), Value(2.02), Value(0.16), (truthy(get(B12_27259, NM(115), SITE(32864))) ? ({ const Value t52215[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_2763, undefined, t52215, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t52213, NM(231), SITE(32865), t52214, uint32_t(4)); }); });
(void)({ const Value t52216 = B12_27259; ({ const Value t52217[] = {Value((x_27266 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B12_27259, NM(115), SITE(32866))) ? ({ const Value t52218[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_2763, undefined, t52218, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t52216, NM(82), SITE(32867), t52217, uint32_t(6)); }); });
}
}
} }
if (truthy(end_27260)) {
(void)({ const Value t52219 = B12_27259; ({ const Value t52220[] = {Value(((end_27260 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B12_27259, NM(115), SITE(32868))) ? ({ const Value t52221[] = {((end_27260 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_2763, undefined, t52221, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t52219, NM(82), SITE(32869), t52220, uint32_t(6)); }); });
}
return undefined;
}
// function 89640
Value w3135(const Call& c) { (void)c;   const Value K_27292 = c.fn->held_()[0]; const Value Q2_27293 = c.fn->held_()[1]; const Value U2_27294 = c.fn->held_()[2]; const double X_27302 = num(c.fn->held_()[3]); const Value r_27301 = c.fn->held_()[4];   
return f3144(K_27292, Q2_27293, U2_27294, Value(X_27302), ({ const Value t52324[] = {Value(3.0)}; call(r_27301, undefined, t52324, uint32_t(1)); }));
}
// drill 89683
Value f3142(Value K_27335, Value Q2_27336, Value U2_27337, Value X_27338, Value i_27339) { Globals& G = *now_; 
if (truthy(get(K_27335, NM(1595), SITE(32954)))) {
return ({ const Value t52386[] = {K_27335, Q2_27336, TX(2140), G.drill_6394, X_27338, Value(55.0), i_27339, Value(24.0), Value(9.0)}; call(G.still5_2773, undefined, t52386, uint32_t(9)); });
}
double z_27340 = 55.0; const Value t52388 = listOf(({ const Value t52387[] = {K_27335, Q2_27336, U2_27337, X_27338, Value(z_27340)}; call(G.spot3_2774, undefined, t52387, uint32_t(5)); })); Value P14_27341 = element(t52388, 0.0); Value m3_27342 = element(t52388, 1.0); Value t_27343 = element(t52388, 2.0); const Value t52389 = K_27335; needObject(t52389); Value c2_27344 = get(t52389, NM(128), SITE(32955)); Value time_27345 = get(t52389, NM(123), SITE(32956));
(void)({ const Value t52390 = P14_27341; ({ const Value t52391[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t52392[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_27343, undefined, t52392, uint32_t(1)); })}; invoke(t52390, NM(481), SITE(32957), t52391, uint32_t(2)); }); });
(void)({ const Value t52393 = P14_27341; ({ const Value t52394[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t52393, NM(246), SITE(32958), t52394, uint32_t(1)); }); });
(void)({ const Value t52395 = P14_27341; ({ const Value t52396[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t52397[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_27343, undefined, t52397, uint32_t(1)); }), Value(true)}; invoke(t52395, NM(82), SITE(32959), t52396, uint32_t(6)); }); });
for (Walk t52398(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t52398.next();) { Value x_27349 = t52398.now();
(void)({ const Value t52399 = P14_27341; ({ const Value t52400[] = {x_27349, Value(0.42), Value(0.4), ({ const Value t52401[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_27343, undefined, t52401, uint32_t(1)); }), Value(true)}; invoke(t52399, NM(231), SITE(32960), t52400, uint32_t(5)); }); });
}
(void)({ const Value t52402 = P14_27341; ({ const Value t52403[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t52404[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27343, undefined, t52404, uint32_t(1)); }), Value(true)}; invoke(t52402, NM(82), SITE(32961), t52403, uint32_t(6)); }); });
(void)({ const Value t52405 = P14_27341; ({ const Value t52406[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t52407 = K_27335; ({ const Value t52408[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t52407, NM(233), SITE(32962), t52408, uint32_t(2)); }); }), Value(true)}; invoke(t52405, NM(82), SITE(32963), t52406, uint32_t(6)); }); });
(void)({ const Value t52409 = P14_27341; ({ const Value t52410[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t52411[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27343, undefined, t52411, uint32_t(1)); }), Value(true)}; invoke(t52409, NM(82), SITE(32964), t52410, uint32_t(6)); }); });
double u_27346 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_27345) * 0.5)), i_27339))))); double tip2_27347 = (1.7 + (0.5 * u_27346)); double y_27348 = 2.3;
(void)({ const Value t52412 = P14_27341; ({ const Value t52413[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_27348)})})}), ({ const Value t52414[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27343, undefined, t52414, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_27342))))}; invoke(t52412, NM(246), SITE(32965), t52413, uint32_t(3)); }); });
(void)({ const Value t52415 = P14_27341; ({ const Value t52416[] = {Value((-1.6)), Value((y_27348 - 0.16)), Value(1.9), Value(0.34), ({ const Value t52417[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_27343, undefined, t52417, uint32_t(1)); }), Value(true)}; invoke(t52415, NM(82), SITE(32966), t52416, uint32_t(6)); }); });
(void)({ const Value t52418 = P14_27341; ({ const Value t52419[] = {listed({listed({listed({Value(0.2), Value(y_27348)}), listed({Value(tip2_27347), Value(y_27348)})})}), ({ const Value t52420[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_27343, undefined, t52420, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_27342))))}; invoke(t52418, NM(246), SITE(32967), t52419, uint32_t(3)); }); });
(void)({ const double t52421 = 1.0; set(c2_27344, NM(162), Value(t52421), SITE(32968)); t52421; });
{ double e_27350 = 0.0;
for (; (e_27350 < 5.0); (e_27350 = (e_27350 + 1.0))) {
{
double a2_27351 = Jmod(({ double t52423 = (e_27350 / 5.0); (t52423 + (num(time_27345) * 2.0)); }), 1.0);
(void)({ const Value t52424 = P14_27341; ({ const Value t52425[] = {listed({listed({listed({Value((0.3 + (a2_27351 * (tip2_27347 - 0.3)))), Value((y_27348 - 0.1))}), listed({Value((0.4 + (a2_27351 * (tip2_27347 - 0.3)))), Value((y_27348 + 0.1))})})}), ({ const Value t52426[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_27343, undefined, t52426, uint32_t(1)); }), Value(1.0)}; invoke(t52424, NM(246), SITE(32969), t52425, uint32_t(3)); }); });
}
} }
(void)({ const Value t52427[] = {K_27335, P14_27341, Value((tip2_27347 + 0.3)), Value((y_27348 - 0.6)), Value(1.5), m3_27342, i_27339, Value(6.0)}; call(G.dusty_2775, undefined, t52427, uint32_t(8)); });
(void)f3141(K_27335, P14_27341, tip2_27347, y_27348, m3_27342, i_27339, 9.0);
(void)({ double t52431 = (num(X_27338) - 5.4); f3070(K_27335, Value(t52431), Value((z_27340 - 0.1)), ({ Obj* t52428 = object(4); copyInto(t52428, ({ const Value t52429 = get(G.LOOKS2_2771, NM(1619), SITE(32970)); ({ const Value t52430[] = {Value(((num(i_27339) * 13.0) + 5.0))}; invoke(t52429, NM(91), SITE(32971), t52430, uint32_t(1)); }); })); t52428->put(NM(113), TX(929)); t52428->put(NM(114), Value(1.0)); t52428->put(NM(49), Value(double(i32(num(i_27339)) & i32(31.0)))); Value{t52428}; }), MISSING); });
return undefined;
}
Value w3142(const Call& c) { (void)c;  return Value(f3142(c[0], c[1], c[2], c[3], c[4])); }
// due 90621
Value f3243(Value seed2_27997, Value kind3_27998, Value time_27999) { Globals& G = *now_; 
Value q2_28000 = element(G.SKY2_2791, kind3_27998); Value k_28001 = element(G.NO_2792, kind3_27998); double n3_28002 = std::floor((num(time_27999) / num(get(q2_28000, NM(1624), SITE(33969))))); Value r_28003 = Value(function(w3244, "r", 1, {seed2_27997, k_28001, Value(n3_28002)}, 2));
if (({ Value t54025 = f3244(Value(0.0), seed2_27997, k_28001, n3_28002); less(t54025, get(q2_28000, NM(60), SITE(33970)), 1); })) {
return null;
}
Value last4_28004 = ({ Arr* t54026 = array(2); spread(t54026, get(q2_28000, NM(1271), SITE(33971))); t54026->push(f3244(Value(1.0), seed2_27997, k_28001, n3_28002)); const Value t54026r = call(G.mix3_223, undefined, t54026->a, uint32_t(t54026->n)); keep(t54026); t54026r; }); double t_28005 = ({ double t54028 = ((num(time_27999) - (n3_28002 * num(get(q2_28000, NM(1624), SITE(33972))))) - 4.0); (t54028 - ({ Value t54027 = f3244(Value(2.0), seed2_27997, k_28001, n3_28002); (num(t54027) * ((num(get(q2_28000, NM(1624), SITE(33973))) - num(last4_28004)) - 8.0)); })); });
return (((t_28005 < 0.0) || less(Value(t_28005), last4_28004, 1)) ? null : made(SHAPE(497), {Value(n3_28002), Value(t_28005), last4_28004, Value((t_28005 / num(last4_28004))), r_28003}));
}
// function 92863
Value w3340(const Call& c) { (void)c;   const double X_28878 = num(c.fn->held_()[0]);  Value i2_28881 = c[0]; 
return Value((equal(get(i2_28881, NM(56), SITE(35118)), TX(40)) && (std::fabs((X_28878 - num(get(i2_28881, NM(77), SITE(35119))))) < 130.0)));
}
// r 93560
Value f3365(Value n3_29054, Value world_29030, Box* i_29049) { Globals& G = *now_; 
return ({ const Value t56250[] = {get(world_29030, NM(106), SITE(35340)), add(Value(3700.0), n3_29054), i_29049->v}; call(G.hash_226, undefined, t56250, uint32_t(3)); });
}
Value w3365(const Call& c) { (void)c; const Value world_29030 = c.fn->held_()[0]; Box* i_29049 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3365(c[0], world_29030, i_29049)); }
// function 95179
Value w3445(const Call& c) { (void)c;     Value __29717 = c[0]; Value i_29718 = c[1]; 
return Value(Jmod(num(i_29718), 2.0));
}
// function 95617
Value w3501(const Call& c) { (void)c;   const Value c2_29998 = c.fn->held_()[0]; const Value PX_30003 = c.fn->held_()[1]; const Value za_30044 = c.fn->held_()[2]; const Value ha_30045 = c.fn->held_()[3]; const Value PY_30004 = c.fn->held_()[4]; const Value world_30002 = c.fn->held_()[5];  Value X_30049 = c[0]; Value i_30050 = c[1]; 
return ({ const Value t58612 = c2_29998; const Value t58613 = element(t58612, (truthy(i_30050) ? TX(102) : TX(103))); ({ const Value t58614[] = {({ const Value t58615[] = {X_30049, ({ const Value t58616[] = {X_30049}; call(za_30044, undefined, t58616, uint32_t(1)); })}; call(PX_30003, undefined, t58615, uint32_t(2)); }), ({ Value t58619 = ({ const Value t58617[] = {X_30049}; call(za_30044, undefined, t58617, uint32_t(1)); }); f3497(X_30049, t58619, ({ const Value t58618[] = {X_30049}; call(ha_30045, undefined, t58618, uint32_t(1)); }), PY_30004, world_30002); })}; call(t58613, t58612, t58614, uint32_t(2)); }); });
}
// function 95735
Value w3512(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30087 = c.fn->held_()[0];  Value X_30124 = c[0]; 
return ({ const Value t58821[] = {K_30087, X_30124}; call(G.lookAt2_3022, undefined, t58821, uint32_t(2)); });
}
// r 95848
Value f3520(double n3_30205, Value world_30187, Box* i_30199) { Globals& G = *now_; 
return ({ const Value t58993[] = {get(world_30187, NM(106), SITE(36731)), Value((4700.0 + n3_30205)), i_30199->v}; call(G.hash_226, undefined, t58993, uint32_t(3)); });
}
// g 95888
Value f3524(Value X_30244, Value world_30220) { 
return add(({ const Value t59084 = world_30220; ({ const Value t59085[] = {X_30244}; invoke(t59084, NM(40), SITE(36800), t59085, uint32_t(1)); }); }), Value(0.12));
}
// gasholder 96963
Value f3608(Value K_30914, Value i_30915, Value T4_30916) { Globals& G = *now_; 
Value P14_30917 = ({ const Value t61052[] = {K_30914, T4_30916}; call(G.at6_3072, undefined, t61052, uint32_t(2)); }); Value q2_30918 = get(T4_30916, NM(240), SITE(37735)); double side7_30919 = ((({ Value t61053 = get(K_30914, NM(620), SITE(37736)); !equal(t61053, ({ 0.0; undefined; })); }) && ({ Value t61056 = get(K_30914, NM(620), SITE(37737)); less(t61056, ({ const Value t61054 = P14_30917; ({ const Value t61055[] = {Value(0.0)}; invoke(t61054, NM(83), SITE(37738), t61055, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t61057(listed({Value((-24.0)), Value(24.0)})); t61057.next();) { Value a2_30920 = t61057.now();
{
(void)({ const Value t61058 = P14_30917; ({ const Value t61059[] = {Value((num(a2_30920) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t61060[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_30918, undefined, t61060, uint32_t(1)); })}; invoke(t61058, NM(82), SITE(37739), t61059, uint32_t(5)); }); });
(void)({ const Value t61061 = P14_30917; ({ const Value t61062[] = {a2_30920, Value(19.0), Value(16.0), ({ const Value t61063[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_30918, undefined, t61063, uint32_t(1)); })}; invoke(t61061, NM(231), SITE(37740), t61062, uint32_t(4)); }); });
(void)({ const Value t61064 = P14_30917; ({ const Value t61065[] = {({ const Value t61066 = global(NM(154), SITE(37741)); ({ const Value t61067[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3609, "", 2, {a2_30920}, 2))}; invoke(t61066, NM(100), SITE(37742), t61067, uint32_t(2)); }); }), ({ const Value t61068[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_30918, undefined, t61068, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_30917, NM(235), SITE(37743))))))}; invoke(t61064, NM(246), SITE(37744), t61065, uint32_t(3)); }); });
(void)({ const Value t61069 = P14_30917; ({ const Value t61070[] = {({ const Value t61073 = ({ const Value t61071 = listed({Value(1.0), Value(2.0)}); ({ const Value t61072[] = {Value(function(w3610, "", 1, {a2_30920}, 2))}; invoke(t61071, NM(16), SITE(37745), t61072, uint32_t(1)); }); }); ({ const Value t61074[] = {({ const Value t61075 = listed({Value(1.0), Value(2.0)}); ({ const Value t61076[] = {Value(function(w3611, "", 1, {a2_30920}, 2))}; invoke(t61075, NM(16), SITE(37746), t61076, uint32_t(1)); }); })}; invoke(t61073, NM(386), SITE(37747), t61074, uint32_t(1)); }); }), ({ const Value t61077[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_30918, undefined, t61077, uint32_t(1)); }), Value(1.0)}; invoke(t61069, NM(246), SITE(37748), t61070, uint32_t(3)); }); });
(void)({ const Value t61078 = P14_30917; ({ const Value t61079[] = {listed({listed({listed({Value((num(a2_30920) - 15.6)), Value(21.0)}), listed({Value((num(a2_30920) - 19.0)), Value(12.0)}), listed({Value((num(a2_30920) - 17.0)), Value(6.0)}), listed({Value((num(a2_30920) - 19.0)), Value(0.7)})})}), ({ const Value t61080[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_30918, undefined, t61080, uint32_t(1)); }), Value(1.4)}; invoke(t61078, NM(246), SITE(37749), t61079, uint32_t(3)); }); });
for (Walk t61081(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t61081.next();) { const Value t61082 = listOf(t61081.now()); Value y_30925 = element(t61082, 0.0); Value r_30926 = element(t61082, 1.0);
(void)({ const Value t61083 = P14_30917; ({ const Value t61084[] = {listed({listed({Value((num(a2_30920) - num(r_30926))), y_30925}), listed({a2_30920, Value((num(y_30925) - 1.6)), add(a2_30920, r_30926), y_30925})}), null, ({ const Value t61085[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_30918, undefined, t61085, uint32_t(1)); })}; invoke(t61083, NM(481), SITE(37750), t61084, uint32_t(3)); }); });
}
(void)({ const Value t61086 = P14_30917; ({ const Value t61087[] = {listed({listed({add(a2_30920, Value((side7_30919 * 13.4))), Value(27.0)}), listed({add(a2_30920, Value((side7_30919 * 15.2))), Value(20.0), add(a2_30920, Value((side7_30919 * 12.0))), Value(9.0)}), listed({add(a2_30920, Value((side7_30919 * 11.4))), Value(19.0), add(a2_30920, Value((side7_30919 * 13.4))), Value(27.0)})}), ({ const Value t61088 = K_30914; ({ const Value t61089[] = {({ const Value t61090 = K_30914; ({ const Value t61091[] = {get(get(K_30914, NM(171), SITE(37751)), NM(274), SITE(37752)), G.WHITE23_2945, Value(0.3)}; invoke(t61090, NM(234), SITE(37753), t61091, uint32_t(3)); }); }), Value((0.22 * num(get(get(K_30914, NM(171), SITE(37754)), NM(263), SITE(37755)))))}; invoke(t61088, NM(233), SITE(37756), t61089, uint32_t(2)); }); }), Value(false)}; invoke(t61086, NM(481), SITE(37757), t61087, uint32_t(3)); }); });
}
}
if (less(({ const Value t61092[] = {K_30914}; call(G.eve3_2965, undefined, t61092, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t61093 = T4_30916; ({ const Value t61094[] = {({ const Value t61095 = P14_30917; ({ const Value t61096[] = {Value((-24.0))}; invoke(t61095, NM(83), SITE(37758), t61096, uint32_t(1)); }); }), ({ const Value t61097 = P14_30917; ({ const Value t61098[] = {Value(35.0)}; invoke(t61097, NM(241), SITE(37759), t61098, uint32_t(1)); }); }), Value(1.8), G.RED15_2949}; invoke(t61093, NM(204), SITE(37760), t61094, uint32_t(4)); }); });
(void)({ const Value t61099 = T4_30916; ({ const Value t61100[] = {({ const Value t61101 = P14_30917; ({ const Value t61102[] = {Value(24.0)}; invoke(t61101, NM(83), SITE(37761), t61102, uint32_t(1)); }); }), ({ const Value t61103 = P14_30917; ({ const Value t61104[] = {Value(35.0)}; invoke(t61103, NM(241), SITE(37762), t61104, uint32_t(1)); }); }), Value(1.8), G.RED15_2949}; invoke(t61099, NM(204), SITE(37763), t61100, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3608(const Call& c) { (void)c;  return Value(f3608(c[0], c[1], c[2])); }
// sum5 100868
Value f3652(Value q2_31266) { 
return ({ Value t61876 = ({ Value t61875 = element(q2_31266, 0.0); add(t61875, element(q2_31266, 1.0)); }); add(t61876, element(q2_31266, 2.0)); });
}
// function 100936
Value w3657(const Call& c) { (void)c;     Value q2_31303 = c[0]; 
return ({ const Value t61924 = get(q2_31303, NM(1555), SITE(38184)); truthy(t61924) ? t61924 : Value(0.0); });
}
// skin2 104689
Value f3825(Value site_32656, Value a2_32657, Value b_32658, Value finish2_32659) { Globals& G = *now_; if (missing(finish2_32659)) finish2_32659 = Value((-999.0)); 
Value out10_32660 = Value(array()); const Value t63943 = listOf(G.EDGE2_3330); Value L3_32661 = element(t63943, 0.0); Value R3_32662 = element(t63943, 1.0); Value q2_32663 = get(site_32656, NM(483), SITE(39231));
if (((equal(q2_32663, TX(32)) || equal(q2_32663, TX(2406))) || equal(q2_32663, TX(2407)))) {
{
double d_32685 = (equal(q2_32663, TX(2407)) ? 10.0 : 5.0);
(void)f3827(d_32685, 0.0, Value(function(w3831, "", 3, {q2_32663, L3_32661, R3_32662, out10_32660, Value(d_32685)}, 2)), a2_32657, b_32658);
(void)f3830(Value((-1.85)), MISSING, MISSING, out10_32660, a2_32657, b_32658);
}
}
if ((equal(q2_32663, TX(39)) || equal(q2_32663, TX(2408)))) {
{
(void)f3827(9.0, 1.0, Value(function(w3832, "", 3, {q2_32663, L3_32661, out10_32660}, 2)), a2_32657, b_32658);
if (equal(q2_32663, TX(39))) {
(void)f3827(17.0, 2.0, Value(function(w3833, "", 3, {out10_32660, L3_32661, R3_32662}, 2)), a2_32657, b_32658);
} else {
(void)f3827(46.0, 3.0, Value(function(w3834, "", 3, {out10_32660}, 2)), a2_32657, b_32658);
}
}
}
if (equal(q2_32663, TX(458))) {
{
Value lime_32710 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH2_32711 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f3827(58.0, 8.0, Value(function(w3842, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
(void)f3827(8.0, 9.0, Value(function(w3843, "", 3, {L3_32661, out10_32660}, 2)), a2_32657, b_32658);
(void)f3827(6.0, 10.0, Value(function(w3845, "", 3, {L3_32661, out10_32660}, 2)), a2_32657, b_32658);

for (Walk t63944(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t63944.next();) { const Value t63945 = listOf(t63944.now()); Value X_32780 = element(t63945, 0.0); Value l_32781 = element(t63945, 1.0); Value o_32782 = element(t63945, 2.0); Value w_32783 = element(t63945, 3.0);
if ((({ Value t63946 = add(X_32780, l_32781); less(t63946, Value((num(a2_32657) - 8.0)), 1); }) && less(X_32780, add(b_32658, Value(1.0)), 0))) {
(void)f3846(X_32780, l_32781, o_32782, w_32783, out10_32660);
}
}
(void)f3827(17.0, 11.0, Value(function(w3847, "", 3, {L3_32661, out10_32660}, 2)), a2_32657, b_32658);
if (truthy(({ const Value t63947 = get(site_32656, NM(1703), SITE(39232)); !t63947.none() ? t63947 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_32657) - 1.0)) && less(Value(131.0), b_32658, 0))) {
{
(void)({ const Value t63948 = out10_32660; ({ const Value t63949[] = {made(SHAPE(580), {listed({listed({Value(128.6), L3_32661}), listed({Value(134.0), L3_32661}), listed({Value(134.6), R3_32662}), listed({Value(129.2), R3_32662})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t63948, NM(2), SITE(39233), t63949, uint32_t(1)); }); });
(void)({ const Value t63950 = out10_32660; ({ const Value t63951[] = {made(SHAPE(580), {listed({listed({Value(130.0), L3_32661}), listed({Value(132.4), L3_32661}), listed({Value(132.8), R3_32662}), listed({Value(130.5), R3_32662})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t63950, NM(2), SITE(39234), t63951, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_32657) - 1.0)) && less(Value(66.0), b_32658, 0))) {
{
double k_32794 = 0.07; Value c2_32795 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t63952(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_32794), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_32794), Value(k_32794), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_32794), Value(0.004), Value(0.74)})})); t63952.next();) { const Value t63953 = listOf(t63952.now()); Value x02_32796 = element(t63953, 0.0); Value x12_32797 = element(t63953, 1.0); Value y02_32798 = element(t63953, 2.0); Value y12_32799 = element(t63953, 3.0); Value g_32800 = element(t63953, 4.0);
(void)({ Value t63955 = listed({listed({x02_32796, L3_32661}), listed({x12_32797, L3_32661}), listed({x12_32797, R3_32662}), listed({x02_32796, R3_32662})}); Value t63956 = ({ const Value t63954[] = {c2_32795, g_32800}; call(G.dim6_3307, undefined, t63954, uint32_t(2)); }); f3836(t63955, t63956, 6.0, listed({y02_32798, y12_32799, y12_32799, y02_32798}), out10_32660); });
}
{ double i_32801 = 0.0;
for (; (i_32801 < 8.0); (i_32801 = (i_32801 + 1.0))) {
if (!(i_32801 == 3.0)) {
{
Value o_32802 = ({ Value t63960 = ({ Value t63958 = add(L3_32661, Value(0.5)); add(t63958, Value((i_32801 * 1.24))); }); add(t63960, Value((0.1 * num(({ const Value t63959[] = {Value(i_32801), Value(651.0)}; call(G.hash_226, undefined, t63959, uint32_t(2)); }))))); }); double w_32803 = (0.4 + (0.16 * num(({ const Value t63961[] = {Value(i_32801), Value(652.0)}; call(G.hash_226, undefined, t63961, uint32_t(2)); }))));
(void)({ Value t63963 = listed({listed({Value(65.45), o_32802}), listed({Value(65.75), add(o_32802, Value(0.05))}), listed({Value(65.75), add(o_32802, Value(w_32803))}), listed({Value(65.45), Value((num(add(o_32802, Value(w_32803))) - 0.06))})}); Value t63964 = ({ const Value t63962[] = {lime_32710, Value(0.8)}; call(G.dim6_3307, undefined, t63962, uint32_t(2)); }); f3836(t63963, t63964, 7.0, listed({Value(0.02), Value((k_32794 + 0.006)), Value((k_32794 + 0.006)), Value(0.02)}), out10_32660); });
(void)({ Value t63966 = listed({listed({Value(65.75), add(o_32802, Value(0.05))}), listed({Value(66.2), add(o_32802, Value(0.1))}), listed({Value(66.2), add(add(o_32802, Value(w_32803)), Value(0.04))}), listed({Value(65.75), add(o_32802, Value(w_32803))})}); Value t63967 = ({ const Value t63965[] = {lime_32710, Value(0.76)}; call(G.dim6_3307, undefined, t63965, uint32_t(2)); }); f3836(t63966, t63967, 7.0, listed({Value((k_32794 + 0.006)), Value((k_32794 + 0.006)), Value((k_32794 + 0.006)), Value((k_32794 + 0.006))}), out10_32660); });
}
}
} }
}
}
}
}
(void)f3827(1.6, 12.0, Value(function(w3848, "", 3, {L3_32661, R3_32662, EARTH2_32711, out10_32660}, 2)), a2_32657, b_32658);
(void)f3827(12.0, 13.0, Value(function(w3850, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
if (less(a2_32657, Value(24.0), 0)) {
{
for (Walk t63968(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t63968.next();) { const Value t63969 = listOf(t63968.now()); Value o_32828 = element(t63969, 0.0); Value x_32829 = element(t63969, 1.0); Value l_32830 = element(t63969, 2.0); Value v_32831 = element(t63969, 3.0);
if ((less(x_32829, a2_32657, 3) && less(x_32829, b_32658, 0))) {
(void)({ const Value t63970 = out10_32660; ({ const Value t63971[] = {made(SHAPE(581), {listed({listed({x_32829, o_32828}), listed({add(x_32829, Value((num(l_32830) * 0.5))), add(o_32828, Value(0.05))}), listed({add(x_32829, l_32830), ({ Value t63972 = add(o_32828, Value(0.02)); add(t63972, Value((0.12 * (num(v_32831) - 0.5)))); })})}), Value(0.19), listed({v_32831, v_32831, v_32831}), Value(2.0)})}; invoke(t63970, NM(2), SITE(39235), t63971, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_32657, Value(1.0), 0) && less(b_32658, Value((-1.0)), 1))) {
{ double i_32832 = 0.0;
for (; (i_32832 < 8.0); (i_32832 = (i_32832 + 1.0))) {
{
Value o0_32833 = ({ Value t63974 = add(L3_32661, Value(0.5)); add(t63974, Value((i_32832 * 1.2))); }); double w_32835 = (0.1 + (0.05 * num(({ const Value t63975[] = {Value(i_32832), Value(659.0)}; call(G.hash_226, undefined, t63975, uint32_t(2)); }))));
(void)({ Value t63977 = listed({listed({Value((f3851(i_32832) - w_32835)), o0_32833}), listed({Value((f3851(i_32832) + w_32835)), o0_32833}), listed({Value((f3851((i_32832 + 1.0)) + w_32835)), add(o0_32833, Value(1.16))}), listed({Value((f3851((i_32832 + 1.0)) - w_32835)), add(o0_32833, Value(1.16))})}); f3836(t63977, ({ const Value t63976[] = {lime_32710, Value((truthy(double(i32(i_32832) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim6_3307, undefined, t63976, uint32_t(2)); }), 7.0, undefined, out10_32660); });
if ((i_32832 < 5.0)) {
(void)({ Value t63979 = listed({listed({Value((f3851(i_32832) - 0.62)), add(o0_32833, Value(0.1))}), listed({Value((f3851(i_32832) - 0.52)), add(o0_32833, Value(0.1))}), listed({Value((f3851((i_32832 + 1.0)) - 0.5)), add(o0_32833, Value(1.2))}), listed({Value((f3851((i_32832 + 1.0)) - 0.6)), add(o0_32833, Value(1.2))})}); f3836(t63979, ({ const Value t63978[] = {lime_32710, Value(0.8)}; call(G.dim6_3307, undefined, t63978, uint32_t(2)); }), 7.0, undefined, out10_32660); });
}
}
} }
}
{

(void)f3827(1.5, 14.0, Value(function(w3854, "", 3, {lime_32710, out10_32660}, 2)), a2_32657, b_32658);
if ((less(Value(86.0), a2_32657, 3) && less(Value(86.0), b_32658, 0))) {
for (Walk t63980(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t63980.next();) { const Value t63981 = listOf(t63980.now()); Value x_32846 = element(t63981, 0.0); Value o_32847 = element(t63981, 1.0); Value r_32848 = element(t63981, 2.0);
(void)f3836(listed({listed({Value((num(x_32846) - num(r_32848))), Value((num(o_32847) - (num(r_32848) * 0.5)))}), listed({add(x_32846, Value((num(r_32848) * 0.4))), Value((num(o_32847) - num(r_32848)))}), listed({add(x_32846, r_32848), add(o_32847, Value((num(r_32848) * 0.6)))}), listed({Value((num(x_32846) - (num(r_32848) * 0.5))), add(o_32847, r_32848)})}), lime_32710, 7.0, undefined, out10_32660);
}
}
}
if ((less(finish2_32659, a2_32657, 3) && less(finish2_32659, b_32658, 0))) {
{
{ Box* i_32849 = box(Value(0.0));
for (bool t63982 = false;; t63982 = true) { if (t63982) { i_32849 = box(i_32849->v); (i_32849->v = Value((num(i_32849->v) + 1.0)));
 } if (!less(i_32849->v, Value(11.0), 0)) break;
for (Walk t63983(listed({Value(0.0), Value(1.0)})); t63983.next();) { Value j_32850 = t63983.now();
if (truthy(double(i32(num(add(i_32849->v, j_32850))) & i32(1.0)))) {
{
double w_32851 = (((num(R3_32662) - num(L3_32661)) - 0.8) / 11.0); Value o_32852 = ({ Value t63984 = add(L3_32661, Value(0.4)); add(t63984, Value((num(i_32849->v) * w_32851))); }); Value g_32853 = Value(function(w3856, "g", 0, {Value(reinterpret_cast<uint64_t>(i_32849), 0), j_32850}, 2)); Value x_32854 = add(finish2_32659, Value((num(j_32850) * 0.74)));
(void)({ Value t63998 = listed({listed({add(x_32854, ({ const Value t63985[] = {Value(0.0)}; call(g_32853, undefined, t63985, uint32_t(1)); })), add(o_32852, ({ const Value t63986[] = {Value(1.0)}; call(g_32853, undefined, t63986, uint32_t(1)); }))}), listed({({ Value t63988 = add(x_32854, Value(0.72)); add(t63988, ({ const Value t63987[] = {Value(2.0)}; call(g_32853, undefined, t63987, uint32_t(1)); })); }), add(o_32852, ({ const Value t63989[] = {Value(3.0)}; call(g_32853, undefined, t63989, uint32_t(1)); }))}), listed({({ Value t63991 = add(x_32854, Value(0.74)); add(t63991, ({ const Value t63990[] = {Value(4.0)}; call(g_32853, undefined, t63990, uint32_t(1)); })); }), ({ Value t63993 = add(o_32852, Value(w_32851)); add(t63993, ({ const Value t63992[] = {Value(5.0)}; call(g_32853, undefined, t63992, uint32_t(1)); })); })}), listed({add(x_32854, ({ const Value t63994[] = {Value(6.0)}; call(g_32853, undefined, t63994, uint32_t(1)); })), ({ Value t63996 = add(o_32852, Value(w_32851)); add(t63996, ({ const Value t63995[] = {Value(7.0)}; call(g_32853, undefined, t63995, uint32_t(1)); })); })})}); f3836(t63998, ({ const Value t63997[] = {lime_32710, Value((truthy(double(i32(num(i_32849->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim6_3307, undefined, t63997, uint32_t(2)); }), 7.0, undefined, out10_32660); });
}
}
}
} }
}
}
(void)({ const Value t63999 = out10_32660; ({ const Value t64000[] = {Value(function(w3857, "", 2, {}, 2))}; invoke(t63999, NM(67), SITE(39236), t64000, uint32_t(1)); }); });
}
}
if (equal(q2_32663, TX(2409))) {
{
(void)f3827(8.0, 11.0, Value(function(w3858, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
(void)f3830(Value((-1.85)), 0.78, 0.03, out10_32660, a2_32657, b_32658);
for (Walk t64001(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t64001.next();) { Value o_32866 = t64001.now();
(void)f3830(o_32866, 0.93, 0.34, out10_32660, a2_32657, b_32658);
}
(void)f3827(11.0, 12.0, Value(function(w3859, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
(void)f3827(24.0, 13.0, Value(function(w3860, "", 2, {out10_32660}, 2)), a2_32657, b_32658);
if (((48.0 >= (num(a2_32657) - 1.0)) && less(Value(48.0), b_32658, 0))) {
{
(void)({ const Value t64002 = out10_32660; ({ const Value t64003[] = {made(SHAPE(582), {listed({listed({Value(47.84), L3_32661}), listed({Value(48.16), L3_32661}), listed({Value(48.16), R3_32662}), listed({Value(47.84), R3_32662})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t64002, NM(2), SITE(39237), t64003, uint32_t(1)); }); });
(void)f3829(Value(48.0), 0.4, 0.05, out10_32660, L3_32661, R3_32662);
{ double i_32884 = 0.0;
for (; (i_32884 < 17.0); (i_32884 = (i_32884 + 1.0))) {
for (Walk t64005(listed({Value(47.88), Value(48.07)})); t64005.next();) { Value x_32885 = t64005.now();
(void)({ const Value t64006 = out10_32660; ({ const Value t64007[] = {made(SHAPE(582), {listed({listed({x_32885, ({ Value t64008 = add(L3_32661, Value(0.3)); add(t64008, Value((i_32884 * 0.6))); })}), listed({add(x_32885, Value(0.06)), ({ Value t64009 = add(L3_32661, Value(0.3)); add(t64009, Value((i_32884 * 0.6))); })}), listed({add(x_32885, Value(0.06)), ({ Value t64010 = add(L3_32661, Value(0.42)); add(t64010, Value((i_32884 * 0.6))); })}), listed({x_32885, ({ Value t64011 = add(L3_32661, Value(0.42)); add(t64011, Value((i_32884 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t64006, NM(2), SITE(39238), t64007, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_32657, Value(1.0), 0) && less(b_32658, Value((-1.0)), 1))) {
(void)f3861((-0.09), 0.18, 1.0, L3_32661, R3_32662, out10_32660);
}
if ((((100.584 >= (num(a2_32657) - 1.0)) && less(Value(100.584), b_32658, 0)) && equal(get(site_32656, NM(1337), SITE(39239)), Value(5.0)))) {
(void)f3861(100.584, 0.26, 2.0, L3_32661, R3_32662, out10_32660);
}
if (((30.0 >= (num(a2_32657) - 6.0)) && less(Value(30.0), b_32658, 0))) {
{
(void)f3826(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_32660);
(void)f3826(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_32660);
}
}
}
}
if (equal(q2_32663, TX(1746))) {
{
(void)f3827(13.0, 4.0, Value(function(w3862, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
(void)f3827(31.0, 5.0, Value(function(w3863, "", 3, {out10_32660, L3_32661, R3_32662}, 2)), a2_32657, b_32658);
}
}
if (equal(q2_32663, TX(2410))) {
{
for (Walk t64012(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t64012.next();) { Value o_32906 = t64012.now();
(void)f3830(o_32906, 0.93, 0.5, out10_32660, a2_32657, b_32658);
}
(void)f3827(4.0, 6.0, Value(function(w3864, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
}
}
if (equal(q2_32663, TX(1747))) {
{
for (Walk t64013(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t64013.next();) { Value o_32914 = t64013.now();
(void)f3830(o_32914, 1.1, 0.45, out10_32660, a2_32657, b_32658);
}
(void)f3827(6.0, 7.0, Value(function(w3865, "", 3, {L3_32661, out10_32660}, 2)), a2_32657, b_32658);
}
}
if ((equal(get(site_32656, NM(66), SITE(39240)), Value(1.0)) && less(a2_32657, Value(30.0), 0))) {
for (Walk t64014(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t64014.next();) { Value o_32919 = t64014.now();
{ double i_32920 = 0.0;
for (; (i_32920 < 5.0); (i_32920 = (i_32920 + 1.0))) {
{
Value X_32921 = ({ double t64017 = ((-3.0) + (i_32920 * 4.2)); add(Value(t64017), ({ const Value t64016[] = {Value(i_32920), Value(660.0), Value((num(o_32919) * 10.0))}; call(G.hash_226, undefined, t64016, uint32_t(3)); })); }); double v_32922 = (equal(q2_32663, TX(2410)) ? 0.8 : 0.78);
if ((less(add(X_32921, Value(5.0)), a2_32657, 1) && less(X_32921, b_32658, 0))) {
(void)({ const Value t64018 = out10_32660; ({ const Value t64019[] = {made(SHAPE(583), {listed({listed({X_32921, Value((num(o_32919) - 0.16))}), listed({add(X_32921, Value(4.5)), Value((num(o_32919) - 0.12))}), listed({add(X_32921, Value(4.5)), add(o_32919, Value(0.12))}), listed({X_32921, add(o_32919, Value(0.16))})}), listed({Value((v_32922 + (i_32920 * 0.04))), Value((v_32922 + (i_32920 * 0.04))), Value((v_32922 + (i_32920 * 0.035)))})})}; invoke(t64018, NM(2), SITE(39241), t64019, uint32_t(1)); }); });
}
}
} }
}
}
return out10_32660;
}
// lines4 104985
Value f3876(double s2_32967, Value w_32935) { 
Value q2_32968 = ({ const Value t64398 = w_32935; ({ const Value t64399[] = {Value(s2_32967)}; invoke(t64398, NM(116), SITE(39361), t64399, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t64402 = (3.7 * (num(({ Value t64400 = get(q2_32968, NM(115), SITE(39362)); add(t64400, get(q2_32968, NM(235), SITE(39363))); })) - 1.0)); add(Value(t64402), ({ const Value t64401 = get(q2_32968, NM(1308), SITE(39364)); truthy(t64401) ? t64401 : Value(0.0); })); }), Value(1.78))});
}
// frost 105362
Value f3913(Value q2_33315, Value sc_33284) { 
return ({ const Value t64992 = sc_33284; ({ const Value t64993[] = {q2_33315}; invoke(t64992, NM(281), SITE(39574), t64993, uint32_t(1)); }); });
}
// rest2 107344
Value f3948(Value s2_33531) { Globals& G = *now_; 
Value u_33532 = get(s2_33531, NM(1290), SITE(40300));
if ((equal(get(u_33532, NM(1714), SITE(40301)), TX(2415)) && !truthy(get(u_33532, NM(179), SITE(40302))))) {
(void)f3948(u_33532);
}
(void)({ const bool t65595 = true; set(s2_33531, NM(179), Value(t65595), SITE(40303)); t65595; });
bool small11_33533 = (less(get(s2_33531, NM(4), SITE(40304)), Value(1.7), 0) && !truthy(get(s2_33531, NM(249), SITE(40305)))); Value mid5_33534 = ({ Value t65596 = get(u_33532, NM(96), SITE(40306)); add(t65596, Value((num(get(u_33532, NM(862), SITE(40307))) / 2.0))); });
if (small11_33533) {
{
(void)({ const double t65597 = Jmin(num(get(s2_33531, NM(4), SITE(40308))), 1.2); set(s2_33531, NM(862), Value(t65597), SITE(40309)); t65597; });
(void)({ const Value t65603 = ({ const Value t65598[] = {({ const Value t65599[] = {u_33532, Value(({ Value t65600 = add(get(s2_33531, NM(224), SITE(40310)), Value(0.3)); Jmin(num(t65600), num((truthy(get(u_33532, NM(249), SITE(40313))) ? get(get(u_33532, NM(249), SITE(40311)), NM(225), SITE(40312)) : Value(0.0)))); }))}; call(G.lean2_3419, undefined, t65599, uint32_t(2)); }), get(u_33532, NM(96), SITE(40314)), Value(({ Value t65602 = ({ Value t65601 = get(u_33532, NM(96), SITE(40315)); add(t65601, get(u_33532, NM(862), SITE(40316))); }); (num(t65602) - num(get(s2_33531, NM(862), SITE(40317)))); }))}; call(G.clamp4_222, undefined, t65598, uint32_t(3)); }); set(s2_33531, NM(96), t65603, SITE(40318)); t65603; });
if (truthy(({ const Value t65605 = get(u_33532, NM(249), SITE(40319)); !truthy(t65605) ? t65605 : Value(({ Value t65604 = get(s2_33531, NM(224), SITE(40320)); less(t65604, Value((num(get(get(u_33532, NM(249), SITE(40321)), NM(225), SITE(40322))) - 0.8)), 1); })); }))) {
(void)({ const double t65606 = (num(mid5_33534) - (num(get(s2_33531, NM(862), SITE(40323))) / 2.0)); set(s2_33531, NM(96), Value(t65606), SITE(40324)); t65606; });
}
if (!truthy(get(u_33532, NM(249), SITE(40325)))) {
(void)({ const double t65607 = (num(mid5_33534) - (num(get(s2_33531, NM(862), SITE(40326))) / 2.0)); set(s2_33531, NM(96), Value(t65607), SITE(40327)); t65607; });
}
return undefined;
}
}
if (truthy(({ const Value t65612 = ({ const Value t65611 = ({ const Value t65609 = get(u_33532, NM(249), SITE(40328)); !truthy(t65609) ? t65609 : Value(({ Value t65608 = get(s2_33531, NM(224), SITE(40329)); less(t65608, Value((num(get(get(u_33532, NM(249), SITE(40330)), NM(225), SITE(40331))) - 0.3)), 0); })); }); !truthy(t65611) ? t65611 : Value(({ Value t65610 = get(s2_33531, NM(4), SITE(40332)); less(t65610, Value((0.7 * num(get(u_33532, NM(4), SITE(40333))))), 0); })); }); !truthy(t65612) ? t65612 : Value(!equal(get(get(u_33532, NM(249), SITE(40334)), NM(56), SITE(40335)), TX(1857))); }))) {
{
(void)({ const double t65615 = ({ Value t65614 = get(u_33532, NM(96), SITE(40336)); Jmax(num(t65614), num(({ const Value t65613[] = {u_33532, get(s2_33531, NM(224), SITE(40337))}; call(G.lean2_3419, undefined, t65613, uint32_t(2)); }))); }); set(s2_33531, NM(96), Value(t65615), SITE(40338)); t65615; });
(void)({ const double t65616 = Jmax(0.5, (num(mid5_33534) - num(get(s2_33531, NM(96), SITE(40339))))); set(s2_33531, NM(862), Value(t65616), SITE(40340)); t65616; });
(void)({ const bool t65617 = true; set(s2_33531, NM(1721), Value(t65617), SITE(40341)); t65617; });
return undefined;
}
}
if (({ Value t65618 = get(s2_33531, NM(4), SITE(40342)); less(t65618, Value((0.82 * num(get(u_33532, NM(4), SITE(40343))))), 0); })) {
{
(void)({ const double t65621 = ({ Value t65620 = get(s2_33531, NM(862), SITE(40344)); Jmin(num(t65620), ({ Value t65619 = get(u_33532, NM(862), SITE(40345)); (num(t65619) * (less(get(s2_33531, NM(4), SITE(40346)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_33531, NM(862), Value(t65621), SITE(40347)); t65621; });
(void)({ const double t65622 = (num(mid5_33534) - (num(get(s2_33531, NM(862), SITE(40348))) / 2.0)); set(s2_33531, NM(96), Value(t65622), SITE(40349)); t65622; });
}
} else {
{
(void)({ const Value t65623 = get(u_33532, NM(862), SITE(40350)); set(s2_33531, NM(862), t65623, SITE(40351)); t65623; });
(void)({ const Value t65624 = get(u_33532, NM(96), SITE(40352)); set(s2_33531, NM(96), t65624, SITE(40353)); t65624; });
}
}
return undefined;
}
// function 107692
Value w4006(const Call& c) { (void)c;     Value a2_33838 = c[0]; Value b_33839 = c[1]; 
return Value((num(a2_33838) - num(b_33839)));
}
// function 108286
Value w4106(const Call& c) { (void)c;   const double n3_34394 = num(c.fn->held_()[0]); const double more7_34406 = num(c.fn->held_()[1]); const double cx_34395 = num(c.fn->held_()[2]); const Value at14_34391 = c.fn->held_()[3]; const Value f3_34390 = c.fn->held_()[4]; const double y_34407 = num(c.fn->held_()[5]); const double cb_34396 = num(c.fn->held_()[6]);  Value __34408 = c[0]; Value e_34409 = c[1]; 
double a2_34410 = (((num(e_34409) / n3_34394) * M_PI) * 2.0); double c2_34411 = std::cos(a2_34410); double s2_34412 = std::sin(a2_34410); double w_34413 = ((more7_34406 + (2.6 * std::sin(((a2_34410 * 3.0) + cx_34395)))) + (1.5 * std::sin(((a2_34410 * 7.0) + 1.0))));
return ({ const Value t66855[] = {Value((cx_34395 + ((Jsign(c2_34411) * Jpow(std::fabs(c2_34411), 0.6)) * ((({ Value t66856 = get(f3_34390, NM(223), SITE(41388)); (num(t66856) - num(get(f3_34390, NM(222), SITE(41389)))); }) / 2.0) + w_34413)))), Value(y_34407), Value((cb_34396 + ((Jsign(s2_34412) * Jpow(std::fabs(s2_34412), 0.6)) * ((({ Value t66857 = get(f3_34390, NM(1717), SITE(41390)); (num(t66857) - num(get(f3_34390, NM(1716), SITE(41391)))); }) / 2.0) + w_34413))))}; call(at14_34391, undefined, t66855, uint32_t(3)); });
}
// w 108321
Value f4112(Value x_34454, Value P14_34421, Value mid5_34442, Value b_34441, Box* x02_34437, Box* x12_34439, Value g_34445) { 
if (truthy(({ const Value t66922 = get(P14_34421, NM(826), SITE(41455)); !truthy(t66922) ? t66922 : Value(equal(mid5_34442, null)); }))) {
return ({ const Value t66923 = P14_34421; ({ const Value t66924[] = {x_34454, b_34441}; invoke(t66923, NM(826), SITE(41456), t66924, uint32_t(2)); }); });
}
Value m3_34455 = ({ const Value t66926 = mid5_34442; !t66926.none() ? t66926 : Value((num(({ Value t66925 = x02_34437->v; add(t66925, x12_34439->v); })) / 2.0)); });
return listed({({ Value t66928 = element(g_34445, 0.0); add(t66928, Value(({ Value t66927 = element(get(P14_34421, NM(1723), SITE(41457)), 0.0); (num(t66927) * (num(x_34454) - num(m3_34455))); }))); }), ({ Value t66930 = element(g_34445, 2.0); add(t66930, Value(({ Value t66929 = element(get(P14_34421, NM(1723), SITE(41458)), 1.0); (num(t66929) * (num(x_34454) - num(m3_34455))); }))); })});
}
// function 112907
Value w4354(const Call& c) { (void)c;     Value v_35962 = c[0]; 
return Value((equal(v_35962, null) ? 0.0 : 1.0));
}
// function 113590
Value w4498(const Call& c) { Globals& G = *now_; (void)c;   const Value l_36682 = c.fn->held_()[0]; const double X_36679 = num(c.fn->held_()[1]); const Value w0_36680 = c.fn->held_()[2]; const Value p_36677 = c.fn->held_()[3]; const Value w1_36681 = c.fn->held_()[4];  const Value t71003 = listOf(c[0]); Value z_36701 = element(t71003, 0.0); Value t_36702 = element(t71003, 1.0); Value i_36703 = c[1]; 
Value u_36704 = element(l_36682, Jmax(0.0, (num(i_36703) - 1.0))); Value v_36705 = element(l_36682, ({ double t71004 = (num(lengthOf(l_36682, SITE(43864))) - 1.0); Jmin(t71004, num(add(i_36703, Value(1.0)))); })); double k_36706 = ({ double t71007 = ({ Value t71005 = element(v_36705, 1.0); (num(t71005) - num(element(u_36704, 1.0))); }); (t71007 / Jmax(0.1, ({ Value t71006 = element(v_36705, 0.0); (num(t71006) - num(element(u_36704, 0.0))); }))); }); Value o_36707 = listed({listed({listed({add(Value(X_36679), w0_36680), get(p_36677, NM(8), SITE(43865)), z_36701}), ({ const Value t71008[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_3622, undefined, t71008, uint32_t(1)); })})});
{ double e_36708 = 0.0;
for (; (e_36708 <= 6.0); (e_36708 = (e_36708 + 1.0))) {
{
double A3_36709 = (((e_36708 / 6.0) * M_PI) / 2.0);
(void)({ const Value t71010 = o_36707; ({ const Value t71011[] = {listed({listed({Value(({ double t71013 = ({ Value t71012 = add(Value(X_36679), w1_36681); (num(t71012) - num(get(p_36677, NM(126), SITE(43866)))); }); (t71013 + (num(get(p_36677, NM(126), SITE(43867))) * std::cos(A3_36709))); })), Value(({ double t71015 = ({ double t71014 = (num(t_36702) - 1.0); (t71014 - num(get(p_36677, NM(126), SITE(43868)))); }); (t71015 + (num(get(p_36677, NM(126), SITE(43869))) * std::sin(A3_36709))); })), z_36701}), ({ const Value t71016[] = {listed({Value(std::cos(A3_36709)), Value(std::sin(A3_36709)), Value(((-k_36706) * std::sin(A3_36709)))})}; call(G.norm2_3622, undefined, t71016, uint32_t(1)); })})}; invoke(t71010, NM(2), SITE(43870), t71011, uint32_t(1)); }); });
}
} }
(void)({ const Value t71017 = o_36707; ({ const Value t71018[] = {listed({listed({Value((X_36679 + ((num(w1_36681) - num(get(p_36677, NM(126), SITE(43871)))) * 0.5))), Value((num(t_36702) - 0.25)), z_36701}), ({ const Value t71019[] = {listed({Value(0.05), Value(1.0), Value((-k_36706))})}; call(G.norm2_3622, undefined, t71019, uint32_t(1)); })}), listed({listed({Value(X_36679), t_36702, z_36701}), ({ const Value t71020[] = {listed({Value(0.0), Value(1.0), Value((-k_36706))})}; call(G.norm2_3622, undefined, t71020, uint32_t(1)); })})}; invoke(t71017, NM(2), SITE(43872), t71018, uint32_t(2)); }); });
{ double e_36710 = (num(lengthOf(o_36707, SITE(43873))) - 2.0);
for (; (e_36710 >= 0.0); (e_36710 = (e_36710 - 1.0))) {
(void)({ const Value t71022 = o_36707; ({ const Value t71023[] = {listed({listed({Value(((2.0 * X_36679) - num(element(element(element(o_36707, e_36710), 0.0), 0.0)))), element(element(element(o_36707, e_36710), 0.0), 1.0), z_36701}), listed({Value((-num(element(element(element(o_36707, e_36710), 1.0), 0.0)))), element(element(element(o_36707, e_36710), 1.0), 1.0), element(element(element(o_36707, e_36710), 1.0), 2.0)})})}; invoke(t71022, NM(2), SITE(43874), t71023, uint32_t(1)); }); });
} }
return o_36707;
}
// function 133635
Value w4669(const Call& c) { (void)c;   const Value k_37677 = c.fn->held_()[0];  Value n4_37680 = c[0]; Value i_37681 = c[1]; 
return Value((num(n4_37680) * num(element(k_37677, i_37681))));
}
// up6 133742
Value f4673(double d_37697, double h4_37698, Value Y_37687, double F6_37688) { 
return add(({ const Value t72802[] = {Value(d_37697)}; call(Y_37687, undefined, t72802, uint32_t(1)); }), Value(((h4_37698 * F6_37688) / d_37697)));
}
// up6 141923
Value f4748(Value k_38273) { 
return Value(function(w4749, "", 2, {k_38273}, 2));
}
// function 141928
Value w4751(const Call& c) { (void)c;     const Value t74045 = listOf(c[0]); Value head6_38279 = element(t74045, 0.0); Value cars7_38280 = element(t74045, 1.0); 
return made(SHAPE(679), {head6_38279, cars7_38280});
}
// withShort 142498
Value f4768(Value c2_38363) { 
if (truthy(({ const Value t74220 = ({ const bool t74219 = !truthy(get(c2_38363, NM(1337), SITE(45700))); t74219 ? Value(t74219) : element(get(c2_38363, NM(1337), SITE(45701)), 5.0); }); truthy(t74220) ? t74220 : Value(!truthy(get(c2_38363, NM(982), SITE(45702)))); }))) {
return c2_38363;
}
Value g_38364 = get(c2_38363, NM(982), SITE(45703)); double M7_38365 = 100.584; double et_38367 = ({ double t74221 = f4769(M7_38365, g_38364); (t74221 - f4769(0.305, g_38364)); });
if (!(et_38367 > 0.0)) {
return c2_38363;
}
(void)({ Value t74230 = get(c2_38363, NM(1337), SITE(45709)); ({ const Value t74229 = made(SHAPE(682), {Value(num(({ const Value t74222 = Value(et_38367); ({ const Value t74223[] = {Value(3.0)}; invoke(t74222, NM(174), SITE(45704), t74223, uint32_t(1)); }); }))), Value(num(({ const Value t74225 = Value(((((M7_38365 + 6.0) - (M7_38365 - 14.0)) / ({ double t74224 = f4769((M7_38365 + 6.0), g_38364); (t74224 - f4769((M7_38365 - 14.0), g_38364)); })) * 3.6)); ({ const Value t74226[] = {Value(1.0)}; invoke(t74225, NM(174), SITE(45705), t74226, uint32_t(1)); }); }))), Value(num(({ const Value t74227 = Value((num(get(element(get(c2_38363, NM(1337), SITE(45706)), 0.0), NM(1318), SITE(45707))) * 0.55)); ({ const Value t74228[] = {Value(2.0)}; invoke(t74227, NM(174), SITE(45708), t74228, uint32_t(1)); }); }))), Value(200.0)}); put(t74230, Value(5.0), t74229); t74229; }); });
return c2_38363;
}
Value w4768(const Call& c) { (void)c;  return Value(f4768(c[0])); }
// listing 153408
Value f5031(Value s2_39357, Value i_39358, Value wear4_39359) { Globals& G = *now_; 
Value w_39360 = ({ const Value t76620 = wear4_39359; !t76620.none() ? t76620 : ({ const Value t76619[] = {Value((0.15 + (0.7 * f4969(s2_39357))))}; call(G.clamp29_4600, undefined, t76619, uint32_t(1)); }); }); Value car3_39361 = f4983(s2_39357, i_39358, w_39360); double v_39362 = f4985(car3_39361); Value blind_39363 = ({ const Value t76621 = get(car3_39361, NM(1912), SITE(47895)); ({ const Value t76622[] = {Value(function(w5032, "", 2, {s2_39357, i_39358}, 2)), Value(0.0)}; invoke(t76621, NM(498), SITE(47896), t76622, uint32_t(2)); }); });
Value mood_39364 = ({ const Value t76623[] = {s2_39357, listed({TX(3162), TX(205), TX(205), TX(3044)})}; call(G.pick4_4609, undefined, t76623, uint32_t(2)); }); Value ask2_39365 = ({ const Value t76624[] = {Value(({ Value t76626 = add(Value(v_39362), blind_39363); (num(t76626) * num((equal(mood_39364, TX(3044)) ? Value(1.02) : ({ const Value t76625[] = {s2_39357, Value(1.06), Value(1.24)}; call(G.between5_4610, undefined, t76625, uint32_t(3)); })))); }))}; call(G.round52_4605, undefined, t76624, uint32_t(1)); });
return made(SHAPE(777), {Value(({ const Value t76627 = s2_39357; const double t76629 = num(get(t76627, NM(49), SITE(47897))); const double t76630 = (t76629 + 1.0); set(t76627, NM(49), Value(t76630), SITE(47898)); t76629; })), car3_39361, ask2_39365, mood_39364, ({ Value t76632 = add(({ const Value t76631[] = {s2_39357}; call(G.stamp2_4718, undefined, t76631, uint32_t(1)); }), Value(1.0)); add(t76632, Value(std::floor((f4969(s2_39357) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5034(s2_39357, i_39358, mood_39364)});
}
// function 154800
Value w5104(const Call& c) { (void)c;     Value __39601 = c[0]; Value k3_39602 = c[1]; 
return k3_39602;
}
// still7 157236
Value f5308(Value x_40332, Value V3_40333, Value P14_40334, Value s2_40335, Value stage2_40336) { Globals& G = *now_; 
(void)({ const Value t79938 = stage2_40336; ({ const Value t79939[] = {x_40332, get(V3_40333, NM(4), SITE(50912)), get(V3_40333, NM(182), SITE(50913))}; invoke(t79938, NM(419), SITE(50914), t79939, uint32_t(3)); }); });
const Value t79940 = V3_40333; needObject(t79940); Value k_40337 = get(t79940, NM(135), SITE(50915)); Value X_40338 = get(t79940, NM(83), SITE(50916)); Value B12_40339 = get(V3_40333, NM(88), SITE(50917)); Value p_40340 = ({ const Value t79941[] = {x_40332, k_40337}; construct(G.Pen2_1496, t79941, uint32_t(2)); });
(void)({ const Value t79942 = p_40340; ({ const Value t79943[] = {({ const Value t79944[] = {get(P14_40334, NM(128), SITE(50918))}; call(X_40338, undefined, t79944, uint32_t(1)); }), get(V3_40333, NM(8), SITE(50919)), Value(function(w5310, "", 1, {V3_40333, k_40337}, 2))}; invoke(t79942, NM(53), SITE(50920), t79943, uint32_t(3)); }); });
(void)f5309(TX(3786), Value(function(w5311, "", 1, {P14_40334}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
(void)f5309(TX(3902), Value(function(w5312, "", 1, {P14_40334}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
(void)f5309(TX(3903), Value(function(w5313, "", 1, {s2_40335}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
(void)f5309(TX(3904), Value(function(w5314, "", 1, {s2_40335}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
(void)f5309(TX(61), Value(function(w5316, "", 1, {s2_40335}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
(void)f5309(TX(3905), Value(function(w5317, "", 1, {}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
if (less(get(s2_40335, NM(1838), SITE(50921)), Value(0.99), 1)) {
(void)f5309(TX(61), Value(function(w5318, "", 1, {}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
}
return undefined;
}
Value w5308(const Call& c) { (void)c;  return Value(f5308(c[0], c[1], c[2], c[3], c[4])); }
// at 157604
Value w5340(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_40440 = num(c.fn->held_()[0]); const Value a2_40437 = c.fn->held_()[1]; const Value c2_40435 = c.fn->held_()[2]; const Value x_40443 = c.fn->held_()[3]; const double d_40442 = num(c.fn->held_()[4]); const Value ex_40441 = c.fn->held_()[5]; const Value y02_40444 = c.fn->held_()[6]; const Value up6_40439 = c.fn->held_()[7];  Value t_40448 = c[0]; 
if (less(t_40448, Value(cut3_40440), 3)) {
{
Value q2_40451 = ({ const Value t80143 = a2_40437; ({ const Value t80144[] = {t_40448}; invoke(t80143, NM(53), SITE(51054), t80144, uint32_t(1)); }); });
for (Walk t80145(get(q2_40451, NM(2190), SITE(51055))); t80145.next();) { Value m4_40452 = t80145.now();
(void)({ const Value t80146 = get(c2_40435, NM(909), SITE(51056)); set(m4_40452, NM(909), t80146, SITE(51057)); t80146; });
}
return q2_40451;
}
}
double run9_40449 = ({ Value t80149 = ({ const Value t80147[] = {t_40448, Value(0.6), Value(0.75)}; call(G.S16_4935, undefined, t80147, uint32_t(3)); }); (num(t80149) * (1.0 - (0.55 * num(({ const Value t80148[] = {t_40448, Value(1.5), Value(cut3_40440)}; call(G.S16_4935, undefined, t80148, uint32_t(3)); }))))); }); Value m3_40450 = ({ const Value t80150[] = {t_40448, get(c2_40435, NM(909), SITE(51058)), x_40443, Value(d_40442), made(SHAPE(104), {(less(t_40448, Value(0.7), 0) ? TX(3932) : ({ 0.0; undefined; }))})}; call(G.lies2_4942, undefined, t80150, uint32_t(5)); });
if (less(t_40448, Value(0.7), 0)) {
(void)({ const Value t80151[] = {m3_40450, add(ex_40441, Value((d_40442 * 0.12))), add(y02_40444, Value((0.03 * num(({ const Value t80152[] = {Value(Jmin(num(t_40448), 0.6)), Value(0.02)}; call(G.swing2_4923, undefined, t80152, uint32_t(2)); })))))}; call(G.reach5_4938, undefined, t80151, uint32_t(3)); });
} else {
(void)({ const Value t80153[] = {m3_40450, add(ex_40441, Value((d_40442 * 0.5))), Value((G.LIE_4937 + 0.34))}; call(G.reach5_4938, undefined, t80153, uint32_t(3)); });
}
return made(SHAPE(849), {made(SHAPE(247), {up6_40439}), listed({m3_40450}), listed({({ const Value t80154[] = {x_40443, Value(d_40442)}; call(G.board7_4939, undefined, t80154, uint32_t(2)); })}), listed({Value(function(w5341, "", 1, {ex_40441, t_40448, Value(run9_40449), y02_40444}, 2))})});
}
// function 158952
Value w5462(const Call& c) { (void)c;   const double W8_40831 = num(c.fn->held_()[0]); const Value dim12_40819 = c.fn->held_()[1]; const Value D9_40817 = c.fn->held_()[2];  Value p2_40898 = c[0]; 
(void)({ const Value t81285 = p2_40898; ({ const Value t81286[] = {Value((-0.7)), Value(0.0), Value((W8_40831 + 1.4)), Value(2.62), ({ const Value t81287[] = {get(D9_40817, NM(341), SITE(51655))}; call(dim12_40819, undefined, t81287, uint32_t(1)); })}; invoke(t81285, NM(126), SITE(51656), t81286, uint32_t(5)); }); });
(void)({ const Value t81288 = p2_40898; ({ const Value t81289[] = {Value((-0.8)), Value(2.62), Value((W8_40831 + 1.6)), Value(0.14), ({ const Value t81290[] = {TX(4127)}; call(dim12_40819, undefined, t81290, uint32_t(1)); })}; invoke(t81288, NM(126), SITE(51657), t81289, uint32_t(5)); }); });
for (Walk t81291(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t81291.next();) { const Value t81292 = listOf(t81291.now()); Value n3_40899 = element(t81292, 0.0); Value a2_40900 = element(t81292, 1.0);
{
(void)({ const Value t81293 = p2_40898; ({ const Value t81294[] = {Value((num(a2_40900) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t81295[] = {TX(4128)}; call(dim12_40819, undefined, t81295, uint32_t(1)); })}; invoke(t81293, NM(126), SITE(51658), t81294, uint32_t(5)); }); });
(void)({ const Value t81296 = p2_40898; ({ const Value t81297[] = {a2_40900, Value(0.02), Value(1.66), Value(2.03), ({ const Value t81298[] = {element(listed({TX(4129), get(D9_40817, NM(861), SITE(51659)), TX(4130)}), n3_40899)}; call(dim12_40819, undefined, t81298, uint32_t(1)); })}; invoke(t81296, NM(126), SITE(51660), t81297, uint32_t(5)); }); });
{ double y_40901 = 0.16;
for (; (y_40901 < 2.0); (void)(y_40901 = (y_40901 + 0.16))) {
(void)({ const Value t81300 = p2_40898; ({ const Value t81301[] = {listed({listed({a2_40900, Value(y_40901)}), listed({add(a2_40900, Value(1.66)), Value(y_40901)})}), TX(4131), Value(0.012)}; invoke(t81300, NM(183), SITE(51661), t81301, uint32_t(3)); }); });
} }
(void)({ const Value t81302 = p2_40898; ({ const Value t81303[] = {add(a2_40900, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t81304[] = {TX(1661)}; call(dim12_40819, undefined, t81304, uint32_t(1)); })}; invoke(t81302, NM(126), SITE(51662), t81303, uint32_t(5)); }); });
if (!equal(n3_40899, Value(1.0))) {
(void)({ const Value t81305 = p2_40898; ({ const Value t81306[] = {Value(toStr(add(Value(16.0), n3_40899))), add(a2_40900, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t81307[] = {TX(4132)}; call(dim12_40819, undefined, t81307, uint32_t(1)); })}; invoke(t81305, NM(122), SITE(51663), t81306, uint32_t(5)); }); });
}
}
}
(void)({ const Value t81308 = p2_40898; ({ const Value t81309[] = {TX(4133), Value(2.4), Value(1.62), Value(0.1), ({ const Value t81310[] = {TX(4132)}; call(dim12_40819, undefined, t81310, uint32_t(1)); })}; invoke(t81308, NM(122), SITE(51664), t81309, uint32_t(5)); }); });
(void)({ const Value t81311 = p2_40898; ({ const Value t81312[] = {TX(4134), Value(2.4), Value(1.5), Value(0.1), ({ const Value t81313[] = {TX(4135)}; call(dim12_40819, undefined, t81313, uint32_t(1)); })}; invoke(t81311, NM(122), SITE(51665), t81312, uint32_t(5)); }); });
return undefined;
}
// function 159574
Value w5488(const Call& c) { (void)c;     Value p3_41003 = c[0]; 
(void)({ const Value t81775 = p3_41003; ({ const Value t81776[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1670), Value(1.0), Value(0.03)}; invoke(t81775, NM(126), SITE(51899), t81776, uint32_t(7)); }); });
for (Walk t81777(listed({Value(0.1), Value(0.36)})); t81777.next();) { Value a2_41004 = t81777.now();
(void)({ const Value t81778 = p3_41003; ({ const Value t81779[] = {a2_41004, Value(0.0), Value(0.04), Value(0.36), TX(4226), Value(0.0)}; invoke(t81778, NM(126), SITE(51900), t81779, uint32_t(6)); }); });
}
(void)({ const Value t81780 = p3_41003; ({ const Value t81781[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4226), Value(0.02)}; invoke(t81780, NM(175), SITE(51901), t81781, uint32_t(7)); }); });
(void)({ const Value t81782 = p3_41003; ({ const Value t81783[] = {TX(4227), Value(0.25), Value(0.2), Value(0.05), TX(4228)}; invoke(t81782, NM(122), SITE(51902), t81783, uint32_t(5)); }); });
(void)({ const Value t81784 = p3_41003; ({ const Value t81785[] = {TX(4229), Value(0.25), Value(0.13), Value(0.038), TX(4228)}; invoke(t81784, NM(122), SITE(51903), t81785, uint32_t(5)); }); });
return undefined;
}
// function 159664
Value w5499(const Call& c) { (void)c;   const Value s2_40968 = c.fn->held_()[0];  Value p3_41025 = c[0]; 
(void)({ Value t81828 = ({ const Value t81827 = get(s2_40968, NM(2174), SITE(51926)); !t81827.none() ? t81827 : Value(0.0); }); f5220(p3_41025, t81828, made(SHAPE(881), {get(s2_40968, NM(2225), SITE(51927))})); });
return undefined;
}
// function 159741
Value w5517(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_41055 = c.fn->held_()[0]; const double L3_41054 = num(c.fn->held_()[1]);   
return ({ const Value t81961[] = {p3_41055, Value(L3_41054), TX(4177)}; call(G.spanner_1530, undefined, t81961, uint32_t(3)); });
}
// function 159804
Value w5534(const Call& c) { (void)c;     Value p2_41080 = c[0]; 
return ({ const Value t82040 = p2_41080; ({ const Value t82041[] = {Value(0.0), Value(0.0), Value(function(w5535, "", 1, {}, 2)), Value((-0.02))}; invoke(t82040, NM(431), SITE(52031), t82041, uint32_t(4)); }); });
}
// function 160869
Value w5596(const Call& c) { (void)c;   const Value t_41246 = c.fn->held_()[0]; const Value X_41242 = c.fn->held_()[1]; const Value u_41247 = c.fn->held_()[2];  Value p_41251 = c[0]; 
if (less(t_41246, Value(12.2), 1)) {
(void)({ const Value t82560 = p_41251; ({ const Value t82561[] = {add(X_41242, Value(1.5)), Value(0.0), Value(function(w5597, "", 1, {}, 2))}; invoke(t82560, NM(431), SITE(52280), t82561, uint32_t(3)); }); });
} else {
(void)({ const Value t82562 = p_41251; ({ const Value t82563[] = {X_41242, Value(0.19), Value(function(w5598, "", 1, {u_41247, t_41246}, 2))}; invoke(t82562, NM(431), SITE(52281), t82563, uint32_t(3)); }); });
}
return undefined;
}
// view 161171
Value w5672(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41497 = c.fn->held_()[0];  Value t_41506 = c[0]; 
return listed({({ const Value t82946[] = {add(get(P14_41497, NM(128), SITE(52575)), Value(0.6)), Value((num(get(P14_41497, NM(128), SITE(52576))) - 0.1)), ({ const Value t82947[] = {t_41506, Value(1.0), Value(3.0)}; call(G.S19_5088, undefined, t82947, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82946, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// at 161171
Value w5673(const Call& c) { Globals& G = *now_; (void)c;   const double hit2_41499 = num(c.fn->held_()[0]); const Value d_41503 = c.fn->held_()[1]; const Value P14_41497 = c.fn->held_()[2]; const Value G16_41498 = c.fn->held_()[3];  Value t_41507 = c[0]; 
Value dx_41508 = f5671(t_41507, hit2_41499); double push_41509 = ({ Value t82950 = ({ const Value t82948[] = {t_41507, Value(hit2_41499), Value((hit2_41499 + 0.3))}; call(G.S19_5088, undefined, t82948, uint32_t(3)); }); (num(t82950) * (1.0 - (0.25 * num(({ const Value t82949[] = {t_41507, Value((hit2_41499 + 0.3)), Value((hit2_41499 + 0.8))}; call(G.S19_5088, undefined, t82949, uint32_t(3)); }))))); }); Value M7_41510 = ({ const Value t82953 = listed({({ const Value t82951 = d_41503; ({ const Value t82952[] = {t_41507}; invoke(t82951, NM(53), SITE(52577), t82952, uint32_t(1)); }); })}); ({ const Value t82954[] = {global(NM(501), SITE(52578))}; invoke(t82953, NM(52), SITE(52579), t82954, uint32_t(1)); }); });
if (truthy(element(M7_41510, 0.0))) {
{
if ((({ Value t82955 = get(element(M7_41510, 0.0), NM(111), SITE(52580)); equal(t82955, ({ 0.0; undefined; })); }) && less(t_41507, Value(8.0), 0))) {
(void)({ const Value t82956 = TX(945); set(element(M7_41510, 0.0), NM(57), t82956, SITE(52581)); t82956; });
(void)({ const Value t82957 = TX(4418); set(element(M7_41510, 0.0), NM(149), t82957, SITE(52582)); t82957; });
}
}
}
Value a2_41511 = ({ Value t82958 = listed({listed({Value(0.0), add(get(P14_41497, NM(300), SITE(52583)), Value(0.5)), TX(61)}), listed({Value(4.4), add(get(P14_41497, NM(300), SITE(52584)), Value(0.5)), TX(61)}), listed({Value(6.6), add(get(P14_41497, NM(128), SITE(52585)), Value(0.9)), TX(788)}), listed({Value(9.0), add(get(P14_41497, NM(128), SITE(52586)), Value(0.9)), TX(789)}), listed({Value(10.4), add(get(P14_41497, NM(128), SITE(52587)), Value(0.4)), TX(788)})}); f5322(t_41507, TX(2621), t82958, made(SHAPE(183), {Value((-1.0))})); }); Value b_41512 = ({ Value t82959 = listed({listed({Value(0.0), add(get(P14_41497, NM(300), SITE(52588)), Value(1.2)), TX(61)}), listed({Value(5.0), add(get(P14_41497, NM(300), SITE(52589)), Value(1.2)), TX(61)}), listed({Value(7.4), add(get(P14_41497, NM(128), SITE(52590)), Value(2.0)), TX(1115)}), listed({Value(10.0), add(get(P14_41497, NM(128), SITE(52591)), Value(2.0)), TX(789)})}); f5322(t_41507, TX(4419), t82959, made(SHAPE(183), {Value((-1.0))})); }); Value r_41513 = ({ Value t82960 = listed({listed({Value(0.0), Value((num(get(P14_41497, NM(12), SITE(52592))) - 0.6)), TX(61)}), listed({Value(6.2), Value((num(get(P14_41497, NM(12), SITE(52593))) - 0.6)), TX(61)}), listed({Value(7.4), add(get(P14_41497, NM(183), SITE(52594)), Value(0.35)), TX(762)}), listed({Value(8.9), add(get(P14_41497, NM(183), SITE(52595)), Value(0.35)), TX(788)}), listed({Value(9.8), add(get(P14_41497, NM(183), SITE(52596)), Value(0.35)), TX(988)}), listed({Value(10.6), add(get(P14_41497, NM(183), SITE(52597)), Value(0.35)), TX(762)})}); f5322(t_41507, TX(2776), t82960, made(SHAPE(183), {Value(1.0)})); });
if (less(t_41507, Value(10.2), 1)) {
(void)({ const double t82961 = 1.0; set(r_41513, NM(667), Value(t82961), SITE(52598)); t82961; });
}
if ((({ Value t82962 = get(r_41513, NM(111), SITE(52599)); equal(t82962, ({ 0.0; undefined; })); }) || less(t_41507, Value(6.3), 1))) {
(void)({ const Value t82963 = TX(2776); set(r_41513, NM(91), t82963, SITE(52600)); t82963; });
}
return made(SHAPE(923), {made(SHAPE(924), {dx_41508, Value((num(dx_41508) / 0.33)), Value((num(dx_41508) / 0.33)), Value(0.0), Value(false)}), ({ const Value t82965 = ({ Arr* t82964 = array(4); spread(t82964, M7_41510); t82964->push(a2_41511); t82964->push(b_41512); t82964->push(r_41513); Value{t82964}; }); ({ const Value t82966[] = {Value(function(w5674, "", 1, {P14_41497}, 2))}; invoke(t82965, NM(52), SITE(52601), t82966, uint32_t(1)); }); }), listed({Value(function(w5675, "", 1, {P14_41497, Value(push_41509)}, 2))}), listed({Value(function(w5676, "", 1, {P14_41497, Value(push_41509), t_41507}, 2))}), Value(function(w5679, "fx", 2, {Value(hit2_41499), t_41507, G16_41498, P14_41497}, 2))});
}
// at 161287
Value w5718(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41626 = c.fn->held_()[0]; const bool v_41625 = truthy(c.fn->held_()[1]); const Value d_41622 = c.fn->held_()[2]; const Value G16_41624 = c.fn->held_()[3];  Value t_41629 = c[0]; 
Value r_41630 = ({ Value t83151 = listed({listed({Value(0.0), add(X_41626, Value(0.95)), TX(58)}), listed({Value(3.6), add(X_41626, Value(0.95)), TX(3934)}), listed({Value(8.0), add(X_41626, Value(0.95)), TX(61)})}); f5322(t_41629, TX(2776), t83151, made(SHAPE(183), {Value((-1.0))})); }); Value z_41631 = ({ Value t83152 = listed({listed({Value(0.0), add(X_41626, Value(1.6)), TX(61)}), listed({Value((v_41625 ? 8.0 : 5.0)), add(X_41626, Value(1.6)), TX(58)}), listed({Value(9.0), add(X_41626, Value(1.6)), TX(1111)})}); f5322(t_41629, TX(2795), t83152, made(SHAPE(183), {Value((-1.0))})); }); Value y_41632 = made(SHAPE(921), {TX(2880), Value((num(X_41626) - 0.05)), Value(1.0), (less(t_41629, Value(9.0), 0) ? TX(941) : TX(61)), t_41629});
if (equal(get(d_41622, NM(135), SITE(52731)), TX(4380))) {
(void)({ const double t83153 = 1.0; set(r_41630, NM(667), Value(t83153), SITE(52732)); t83153; });
}
if (truthy(({ const Value t83154[] = {t_41629, Value(3.6), Value(8.0)}; call(G.on6_5089, undefined, t83154, uint32_t(3)); }))) {
{
(void)({ const Value t83155 = made(SHAPE(934), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_41630, NM(633), t83155, SITE(52733)); t83155; });
}
}
return ({ Obj* t83156 = object(3); copyInto(t83156, ({ const Value t83157[] = {d_41622, G16_41624, t_41629}; call(G.dead_5116, undefined, t83157, uint32_t(3)); })); t83156->put(NM(2190), listed({z_41631, r_41630, y_41632})); t83156->put(NM(359), listed({Value(function(w5719, "", 1, {t_41629, X_41626, Value(v_41625)}, 2))})); Value{t83156}; });
}
// choose2 162249
Value f5862(Value mem_42201, Value who4_42202, Value when_42203, Value visit3_42204, Value rnd5_42205) { Globals& G = *now_; if (missing(rnd5_42205)) rnd5_42205 = get(global(NM(14), SITE(53363)), NM(1270), SITE(53364)); 
Value l_42206 = ({ const Value t84216[] = {who4_42202, when_42203}; call(G.about_5168, undefined, t84216, uint32_t(2)); });
if (!truthy(lengthOf(l_42206, SITE(53365)))) {
return null;
}
Value fresh4_42207 = ({ const Value t84217 = l_42206; ({ const Value t84218[] = {Value(function(w5863, "", 1, {visit3_42204, mem_42201}, 2))}; invoke(t84217, NM(52), SITE(53366), t84218, uint32_t(1)); }); }); Value old3_42208 = ({ const Value t84220 = ({ Arr* t84219 = array(1); spread(t84219, l_42206); Value{t84219}; }); ({ const Value t84221[] = {Value(function(w5864, "", 2, {mem_42201}, 2))}; invoke(t84220, NM(67), SITE(53367), t84221, uint32_t(1)); }); });
Value id_42209 = (truthy(lengthOf(fresh4_42207, SITE(53369))) ? element(fresh4_42207, double(i32(({ Value t84222 = call(rnd5_42205, undefined, nullptr, uint32_t(0)); (num(t84222) * num(lengthOf(fresh4_42207, SITE(53368)))); })) | i32(0.0))) : null);
if (equal(id_42209, null)) {
return null;
}
(void)({ const Value t84223 = visit3_42204; put(mem_42201, id_42209, t84223); t84223; });
return ({ const Value t84224 = id_42209; truthy(t84224) ? t84224 : element(old3_42208, 0.0); });
}
// function 162252
Value w5863(const Call& c) { (void)c;   const Value visit3_42204 = c.fn->held_()[0]; const Value mem_42201 = c.fn->held_()[1];  Value id2_42210 = c[0]; 
return Value(((num(visit3_42204) - num(({ const Value t84225 = element(mem_42201, id2_42210); !t84225.none() ? t84225 : Value((-99.0)); }))) > 10.0));
}
// at 164576
Value w5941(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42557 = c.fn->held_()[0]; const double t1_42559 = num(c.fn->held_()[1]); const double off3_42561 = num(c.fn->held_()[2]); const double up6_42560 = num(c.fn->held_()[3]); const bool first3_42556 = truthy(c.fn->held_()[4]); const Value hx7_42564 = c.fn->held_()[5]; const double h4_42558 = num(c.fn->held_()[6]); const Value shots_42563 = c.fn->held_()[7]; const Value d_42553 = c.fn->held_()[8]; const Value P14_42554 = c.fn->held_()[9];  Value t_42567 = c[0]; 
Value y_42568 = made(SHAPE(921), {TX(2880), a2_42557, Value(1.0), TX(61), t_42567}); Value o_42569 = ({ Value t84858 = listed({listed({Value(0.0), add(a2_42557, Value(0.86)), TX(61)}), listed({Value((t1_42559 + 1.1)), add(a2_42557, Value(0.86)), TX(974)}), listed({Value((off3_42561 + 0.5)), add(a2_42557, Value(0.86)), TX(61)})}); f5322(t_42567, TX(4424), t84858, made(SHAPE(183), {Value((-1.0))})); }); Value f3_42570 = made(SHAPE(1020), {TX(4429), add(a2_42557, Value(1.36)), Value((-1.0)), TX(620), TX(624), t_42567}); Value u_42571 = ({ const Value t84859[] = {t_42567, Value(t1_42559), Value((t1_42559 + 0.9))}; call(G.S35_5258, undefined, t84859, uint32_t(3)); }); double w_42572 = ({ Value t84862 = ({ const Value t84860[] = {t_42567, Value(up6_42560), Value((up6_42560 + 0.6))}; call(G.S35_5258, undefined, t84860, uint32_t(3)); }); (num(t84862) * (1.0 - num(({ const Value t84861[] = {t_42567, Value((off3_42561 + 0.9)), Value((off3_42561 + 1.5))}; call(G.S35_5258, undefined, t84861, uint32_t(3)); })))); }); Value Y_42573 = ({ const Value t84863[] = {Value(0.98), Value((first3_42556 ? 1.62 : 1.66)), Value(w_42572)}; call(G.mix31_5255, undefined, t84863, uint32_t(3)); }); Value X_42574 = ({ const Value t84864[] = {Value((num(add(a2_42557, Value(0.86))) - 0.42)), Value((num(hx7_42564) - (0.1 * w_42572))), u_42571}; call(G.mix31_5255, undefined, t84864, uint32_t(3)); });
if (less(t_42567, Value((t1_42559 + 1.0)), 0)) {
(void)({ Value t84865 = add(X_42574, Value(0.06)); f5323(o_42569, t84865, Value(1.02), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_42567, Value((t1_42559 - 0.3)), 1)) {
(void)({ double t84866 = (num(X_42574) - 0.05); Value t84867 = add(Y_42573, Value(0.06)); f5323(y_42568, Value(t84866), t84867, made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_42567, Value((off3_42561 + 0.5)), 1)) {
(void)({ const Value t84869 = ({ Obj* t84868 = object(2); copyInto(t84868, get(y_42568, NM(633), SITE(53869))); t84868->put(NM(604), Value(0.35)); Value{t84868}; }); set(y_42568, NM(633), t84869, SITE(53870)); t84869; });
}
if (less(t_42567, Value((off3_42561 + 1.4)), 1)) {
(void)({ const Value t84870 = TX(61); set(y_42568, NM(113), t84870, SITE(53871)); t84870; });
}
double v_42575 = (num(t_42567) - off3_42561); Value lx2_42576 = add(X_42574, Value((0.5 * num(({ const Value t84871[] = {Value(v_42575), Value(0.0), Value(0.9)}; call(G.clamp44_5254, undefined, t84871, uint32_t(3)); }))))); double g_42577 = Jmax(0.0, v_42575); Value y02_42578 = add(Y_42573, Value((0.86 * h4_42558))); Value lit6_42579 = ({ const Value t84872 = shots_42563; ({ const Value t84873[] = {Value(function(w5942, "", 1, {t_42567}, 2))}; invoke(t84872, NM(55), SITE(53872), t84873, uint32_t(1)); }); }); double fall3_42580 = (num(y02_42578) - ((4.9 * g_42577) * g_42577)); double land_42581 = std::sqrt((num(y02_42578) / 4.9)); double ly2_42582 = ((g_42577 < land_42581) ? fall3_42580 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t84874[] = {Value(((g_42577 - land_42581) / 0.34))}; call(G.clamp44_5254, undefined, t84874, uint32_t(1)); })) * M_PI))))); bool open11_42583 = less(t_42567, Value(off3_42561), 1);
return made(SHAPE(1021), {made(SHAPE(831), {Value(false)}), made(SHAPE(1022), {lit6_42579}), ({ Arr* t84875 = array(4); spread(t84875, (first3_42556 ? Value(array()) : listed({made(SHAPE(1011), {TX(2886), Value((num(a2_42557) - 0.5)), Value(1.0), (less(t_42567, Value((off3_42561 + 0.6)), 0) ? TX(974) : TX(941)), t_42567, Value(1.0)}), made(SHAPE(1011), {TX(2884), add(a2_42557, Value(0.42)), Value(1.0), (less(t_42567, Value((off3_42561 + 0.4)), 0) ? TX(791) : TX(988)), t_42567, Value(1.0)})}))); t84875->push(f3_42570); t84875->push(o_42569); t84875->push(y_42568); Value{t84875}; }), made(SHAPE(1019), {get(d_42553, NM(2052), SITE(53873)), Value((first3_42556 ? 0.0 : (less(t_42567, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w5943, "", 1, {X_42574, Y_42573, Value(h4_42558), Value(open11_42583), Value(first3_42556), Value(g_42577), Value(land_42581), Value(ly2_42582), t_42567, P14_42554}, 2))}), Value(function(w5947, "fx", 2, {t_42567, shots_42563}, 2))});
}
// DAWN 170390
Value f6005(double go4_42852) { 
return made(SHAPE(1041), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_42852 == 1.0) ? listed({listed({Value(0.3), TX(1130), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(4726), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(4726), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(4727), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(4728), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6006, "back", 3, {}, 2)), Value(function(w6007, "live", 3, {Value(go4_42852)}, 2))});
}
// function 543
Value w6176(const Call& c) { (void)c;   const Value twice_43353 = c.fn->held_()[0];  Value i_43355 = c[0]; 
return Value(!truthy(({ const Value t87905 = twice_43353; ({ const Value t87906[] = {i_43355}; invoke(t87905, NM(277), SITE(57010), t87906, uint32_t(1)); }); })));
}
// wide4 716
Value f6207(Value v_43449, Value dec_43445, double dot3_43442, double minus_43443, double n3_43441) { Globals& G = *now_; 
Value s2_43450 = ({ const Value t88107[] = {v_43449, dec_43445}; call(G.fix_32, undefined, t88107, uint32_t(2)); });
return ({ const Value t88109 = ({ Arr* t88108 = array(1); spread(t88108, s2_43450); Value{t88108}; }); ({ const Value t88110[] = {Value(function(w6208, "", 2, {Value(dot3_43442), Value(minus_43443), Value(n3_43441)}, 2)), Value(0.0)}; invoke(t88109, NM(498), SITE(57220), t88110, uint32_t(2)); }); });
}
// Y 1050
double f6254(Value r_43690, Value h4_43677, double foot8_43679, Value red_43680) { 
return ({ double t88611 = (num(h4_43677) - foot8_43679); (t88611 - ({ double t88610 = (num(r_43690) / (num(red_43680) * 1.08)); (t88610 * ((num(h4_43677) - foot8_43679) - 6.0)); })); });
}
// back 1641
Value w6306(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_43712 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_44022 = c[0]; Value S37_44023 = c[1]; Value D9_44024 = c[2]; 
Value I2_44025 = get(self, NM(2507), SITE(58139)); Value dim12_44026 = TX(5378);
(void)({ const Value t89427 = p_44022; ({ const Value t89428[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5184), TX(5379), Value(1.4)}; invoke(t89427, NM(278), SITE(58140), t89428, uint32_t(5)); }); });
for (Walk t89429(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t89429.next();) { const Value t89430 = listOf(t89429.now()); Value x_44027 = element(t89430, 0.0); Value y_44028 = element(t89430, 1.0); Value r_44029 = element(t89430, 2.0);
{
(void)({ const Value t89431 = p_44022; ({ const Value t89432[] = {x_44027, y_44028, r_44029, ({ const Value t89433 = p_44022; ({ const Value t89434[] = {x_44027, Value((num(y_44028) - num(r_44029))), x_44027, add(y_44028, r_44029), TX(5380), TX(5381), TX(5382)}; invoke(t89433, NM(1062), SITE(58141), t89434, uint32_t(7)); }); })}; invoke(t89431, NM(231), SITE(58142), t89432, uint32_t(4)); }); });
(void)({ const Value t89435 = p_44022; ({ const Value t89436[] = {x_44027, y_44028, Value((num(r_44029) - 3.0)), TX(5339)}; invoke(t89435, NM(231), SITE(58143), t89436, uint32_t(4)); }); });
(void)({ const Value t89437 = p_44022; ({ const Value t89438[] = {x_44027, y_44028, Value((num(r_44029) - 4.0)), TX(5383), TX(5384)}; invoke(t89437, NM(683), SITE(58144), t89438, uint32_t(5)); }); });
}
}
(void)({ const Value t89439 = p_44022; ({ const Value t89440[] = {S37_44023, Value(57.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_44025, I2_44025, I2_44025}), TX(5385)})}; invoke(t89439, NM(2509), SITE(58145), t89440, uint32_t(3)); }); });
(void)({ const Value t89441 = p_44022; ({ const Value t89442[] = {S37_44023, get(S37_44023, NM(1097), SITE(58146)), get(S37_44023, NM(288), SITE(58147)), Value(54.5), Value(5.6), TX(5223)}; invoke(t89441, NM(901), SITE(58148), t89442, uint32_t(6)); }); });
(void)({ const Value t89443 = p_44022; ({ const Value t89444[] = {S37_44023, Value(39.0), Value(13.0), I2_44025, made(SHAPE(1112), {SANS3_43712, TX(5386)})}; invoke(t89443, NM(2510), SITE(58149), t89444, uint32_t(5)); }); });
(void)({ const Value t89445 = p_44022; ({ const Value t89446[] = {add(add(TX(5175), get(S37_44023, NM(2511), SITE(58150))), TX(2674)), Value(0.0), Value((-52.0)), Value(6.8), dim12_44026, made(SHAPE(1115), {Value(34.0)})}; invoke(t89445, NM(596), SITE(58151), t89446, uint32_t(6)); }); });
(void)({ Value t89447 = f6258(D9_44024, TOP13_43720, bodyOf3_43710); f6269(p_44022, 105.0, (-36.0), 42.0, t89447, made(SHAPE(1132), {I2_44025, Value((-128.0)), Value(128.0)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t89448 = p_44022; ({ const Value t89449[] = {get(U2_43709, NM(115), SITE(58152)), Value(105.0), Value((-21.0)), Value(7.0), dim12_44026, made(SHAPE(108), {Value(5.6)})}; invoke(t89448, NM(596), SITE(58153), t89449, uint32_t(6)); }); });
for (Walk t89450(listed({Value((-1.0)), Value(1.0)})); t89450.next();) { Value m3_44030 = t89450.now();
{ double i_44031 = 0.0;
for (; (i_44031 <= 4.0); (i_44031 = (i_44031 + 1.0))) {
{
Value a2_44032 = ({ const Value t89452[] = {Value((less(m3_44030, Value(0.0), 1) ? (40.0 + (i_44031 * 25.0)) : (320.0 - (i_44031 * 25.0))))}; call(clk2_43698, undefined, t89452, uint32_t(1)); }); double c2_44033 = std::cos(num(a2_44032)); double s2_44034 = std::sin(num(a2_44032));
(void)({ const Value t89453 = p_44022; ({ const Value t89454[] = {((less(m3_44030, Value(0.0), 1) ? (i_44031 == 0.0) : (i_44031 == 4.0)) ? TX(5385) : I2_44025), Value((truthy(Jmod(i_44031, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_44033 * 39.0))), Value(((-36.0) + (s2_44034 * 39.0))), Value(((-105.0) + (c2_44033 * 32.0))), Value(((-36.0) + (s2_44034 * 32.0)))}; invoke(t89453, NM(48), SITE(58154), t89454, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t89455 = p_44022; ({ const Value t89456[] = {TX(5131), Value((-117.0)), Value((-12.0)), Value(6.4), dim12_44026, made(SHAPE(1123), {Value(5.4), Value(22.0)})}; invoke(t89455, NM(596), SITE(58155), t89456, uint32_t(6)); }); });
(void)({ const Value t89457 = p_44022; ({ const Value t89458[] = {TX(5134), Value((-92.0)), Value((-12.0)), Value(6.4), dim12_44026, made(SHAPE(108), {Value(5.4)})}; invoke(t89457, NM(596), SITE(58156), t89458, uint32_t(6)); }); });
(void)({ const Value t89459 = p_44022; ({ const Value t89460[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5285), TX(5387), Value(1.2)}; invoke(t89459, NM(278), SITE(58157), t89460, uint32_t(5)); }); });
for (Walk t89461(listed({listed({Value((-70.0)), TX(3837)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5129)})})); t89461.next();) { const Value t89462 = listOf(t89461.now()); Value x_44035 = element(t89462, 0.0); Value n3_44036 = element(t89462, 1.0);
{
(void)({ const Value t89463 = p_44022; ({ const Value t89464[] = {x_44035, Value(67.0), Value(28.5), TX(5185)}; invoke(t89463, NM(231), SITE(58158), t89464, uint32_t(4)); }); });
(void)({ const Value t89465 = p_44022; ({ const Value t89466[] = {x_44035, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1133), {Value((truthy(n3_44036) ? 4.0 : 0.0)), TX(2), TX(5278), Value(1.7), listed({TX(5383), TX(5384)}), (truthy(n3_44036) ? I2_44025 : TX(1443))})}; invoke(t89465, NM(1133), SITE(58159), t89466, uint32_t(6)); }); });
if (truthy(n3_44036)) {
(void)({ const Value t89467 = p_44022; ({ const Value t89468[] = {n3_44036, x_44035, Value(80.0), Value(6.8), dim12_44026, made(SHAPE(108), {Value(5.4)})}; invoke(t89467, NM(596), SITE(58160), t89468, uint32_t(6)); }); });
}
}
}
(void)({ const Value t89469 = p_44022; ({ const Value t89470[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5388), TX(5389), Value(0.8)}; invoke(t89469, NM(82), SITE(58161), t89470, uint32_t(8)); }); });
return undefined;
}
// live 2329
Value w6359(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_43702 = c.fn->held_()[0]; const Value volt2_43706 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value SANS3_43712 = c.fn->held_()[6]; const Value TOP13_43720 = c.fn->held_()[7]; const Value bodyOf3_43710 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_44418 = c[0]; Value S37_44419 = c[1]; Value D9_44420 = c[2]; Value v_44421 = c[3]; 
Value t_44422 = get(v_44421, NM(122), SITE(58737)); Value N8_44423 = TX(5573); Value hub2_44424 = TX(5574);
(void)({ const Value t90445 = listed({({ const Value t90441[] = {t_44422}; call(oilT2_43702, undefined, t90441, uint32_t(1)); }), ({ const Value t90442[] = {t_44422}; call(volt2_43706, undefined, t90442, uint32_t(1)); }), ({ const Value t90443[] = {t_44422}; call(water5_43703, undefined, t90443, uint32_t(1)); }), ({ const Value t90444[] = {t_44422, D9_44420}; call(fuel2_43704, undefined, t90444, uint32_t(2)); })}); ({ const Value t90446[] = {Value(function(w6360, "", 2, {p_44418, clk2_43698, clamp52_43700, N8_44423, hub2_44424, self}, 2))}; invoke(t90445, NM(21), SITE(58738), t90446, uint32_t(1)); }); });
(void)({ const Value t90447 = p_44418; ({ const Value t90448[] = {get(v_44421, NM(35), SITE(58739)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t90449 = v_44421; ({ const Value t90450[] = {TX(5573), TX(5575)}; invoke(t90449, NM(239), SITE(58740), t90450, uint32_t(2)); }); }), ({ Obj* t90451 = object(2); copyInto(t90451, SANS3_43712); t90451->put(NM(2461), Value(14.0)); Value{t90451}; })}; invoke(t90447, NM(2508), SITE(58741), t90448, uint32_t(6)); }); });
(void)({ const Value t90452 = p_44418; ({ const Value t90453[] = {get(v_44421, NM(899), SITE(58742)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t90454 = v_44421; ({ const Value t90455[] = {TX(5573), TX(5575)}; invoke(t90454, NM(239), SITE(58743), t90455, uint32_t(2)); }); }), ({ Obj* t90456 = object(2); copyInto(t90456, SANS3_43712); t90456->put(NM(2461), Value(32.0)); Value{t90456}; })}; invoke(t90452, NM(2508), SITE(58744), t90453, uint32_t(6)); }); });
for (Walk t90457(listed({listed({Value(66.0), ({ const Value t90459[] = {Value(((-128.0) + (254.0 * num(f6262(v_44421, f6258(D9_44420, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90459, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t90460 = p_44418; ({ const Value t90461[] = {S37_44419, get(v_44421, NM(0), SITE(58745))}; invoke(t90460, NM(1385), SITE(58746), t90461, uint32_t(2)); }); })})})); t90457.next();) { const Value t90458 = listOf(t90457.now()); Value X_44430 = element(t90458, 0.0); Value w_44431 = element(t90458, 1.0);
{
(void)({ const Value t90462 = p_44418; ({ const Value t90463[] = {X_44430, Value(6.0), w_44431, TX(5207), Value(48.0), Value(3.0), N8_44423, Value(0.0)}; invoke(t90462, NM(552), SITE(58747), t90463, uint32_t(8)); }); });
(void)({ const Value t90464 = p_44418; ({ const Value t90465[] = {X_44430, Value(6.0), Value(7.4), hub2_44424}; invoke(t90464, NM(231), SITE(58748), t90465, uint32_t(4)); }); });
(void)({ const Value t90466 = p_44418; ({ const Value t90467[] = {X_44430, Value(6.0), Value(7.4), Value(1.0), TX(5576)}; invoke(t90466, NM(47), SITE(58749), t90467, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2990
Value w6420(const Call& c) { (void)c;   const Value p_44845 = c.fn->held_()[0];  const Value t91493 = listOf(c[0]); Value c2_44856 = element(t91493, 0.0); Value on13_44857 = element(t91493, 1.0); Value i_44858 = c[1]; 
return ({ const Value t91496 = on13_44857; !truthy(t91496) ? t91496 : ({ const Value t91494 = p_44845; ({ const Value t91495[] = {Value(((-54.0) + (num(i_44858) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_44856}; invoke(t91494, NM(82), SITE(59333), t91495, uint32_t(6)); }); }); });
}
// back 5212
Value w6591(const Call& c) { (void)c;     Value p_45829 = c[0]; Value S37_45830 = c[1]; 
(void)({ const Value t93836 = p_45829; ({ const Value t93837[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6011), TX(6012)}; invoke(t93836, NM(621), SITE(60828), t93837, uint32_t(7)); }); });
(void)({ const Value t93838 = p_45829; ({ const Value t93839[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6013), Value(1.2)}; invoke(t93838, NM(82), SITE(60829), t93839, uint32_t(8)); }); });
for (Walk t93840(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t93840.next();) { const Value t93841 = listOf(t93840.now()); Value a2_45832 = element(t93841, 0.0); Value b_45833 = element(t93841, 1.0);
(void)({ const Value t93842 = p_45829; ({ const Value t93843[] = {a2_45832, b_45833, Value(4.4), add(a2_45832, b_45833)}; invoke(t93842, NM(2523), SITE(60830), t93843, uint32_t(4)); }); });
}
(void)({ const Value t93844 = p_45829; ({ const Value t93845[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t93846 = p_45829; ({ const Value t93847[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t93846, NM(1047), SITE(60831), t93847, uint32_t(3)); }); })}; invoke(t93844, NM(231), SITE(60832), t93845, uint32_t(4)); }); });
(void)({ const Value t93848 = p_45829; ({ const Value t93849[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5185)}; invoke(t93848, NM(231), SITE(60833), t93849, uint32_t(4)); }); });
(void)({ const Value t93850 = p_45829; ({ const Value t93851[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6014), TX(6015)}; invoke(t93850, NM(683), SITE(60834), t93851, uint32_t(5)); }); });
Value S210_45831 = get(S37_45830, NM(1097), SITE(60835));
(void)({ const Value t93852 = p_45829; ({ const Value t93853[] = {S37_45830, Value((num(S210_45831) * 0.47)), Value((num(S210_45831) * 0.72)), Value(77.5), Value(7.0), TX(6016)}; invoke(t93852, NM(901), SITE(60836), t93853, uint32_t(6)); }); });
(void)({ const Value t93854 = p_45829; ({ const Value t93855[] = {S37_45830, Value((num(S210_45831) * 0.72)), Value((num(S210_45831) * 0.93)), Value(77.5), Value(7.0), TX(6017)}; invoke(t93854, NM(901), SITE(60837), t93855, uint32_t(6)); }); });
(void)({ const Value t93856 = p_45829; ({ const Value t93857[] = {S37_45830, Value((num(S210_45831) * 0.93)), get(S37_45830, NM(288), SITE(60838)), Value(77.5), Value(7.0), TX(6018)}; invoke(t93856, NM(901), SITE(60839), t93857, uint32_t(6)); }); });
(void)({ const Value t93858 = p_45829; ({ const Value t93859[] = {S37_45830, Value(73.0), made(SHAPE(1167), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5656), Value(0.0), TX(6019)})})}; invoke(t93858, NM(2509), SITE(60840), t93859, uint32_t(3)); }); });
(void)({ const Value t93860 = p_45829; ({ const Value t93861[] = {S37_45830, Value(49.0), Value(14.0), TX(5656), made(SHAPE(1125), {made(SHAPE(1085), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t93860, NM(2510), SITE(60841), t93861, uint32_t(5)); }); });
(void)({ const Value t93862 = p_45829; ({ const Value t93863[] = {add(TX(5421), get(S37_45830, NM(2511), SITE(60842))), Value((-36.0)), Value(23.0), Value(8.5), TX(6020), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93862, NM(596), SITE(60843), t93863, uint32_t(6)); }); });
(void)({ const Value t93864 = p_45829; ({ const Value t93865[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5192), TX(5973)}; invoke(t93864, NM(269), SITE(60844), t93865, uint32_t(7)); }); });
(void)({ const Value t93866 = p_45829; ({ const Value t93867[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5192), TX(5973)}; invoke(t93866, NM(269), SITE(60845), t93867, uint32_t(7)); }); });
for (Walk t93868(listed({listed({Value((-60.0)), TX(3837)}), listed({Value(0.0), TX(5135)}), listed({Value(60.0), TX(5131)})})); t93868.next();) { const Value t93869 = listOf(t93868.now()); Value y_45834 = element(t93869, 0.0); Value n3_45835 = element(t93869, 1.0);
{
(void)({ const Value t93870 = p_45829; ({ const Value t93871[] = {Value(94.0), y_45834, Value(28.5), ({ const Value t93872 = p_45829; ({ const Value t93873[] = {Value(94.0), y_45834, Value(28.5)}; invoke(t93872, NM(1047), SITE(60846), t93873, uint32_t(3)); }); })}; invoke(t93870, NM(231), SITE(60847), t93871, uint32_t(4)); }); });
(void)({ const Value t93874 = p_45829; ({ const Value t93875[] = {Value(94.0), y_45834, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1173), {Value(4.0), n3_45835, TX(5185), (equal(y_45834, Value(0.0)) ? TX(6018) : null), Value(8.0)})}; invoke(t93874, NM(1133), SITE(60848), t93875, uint32_t(6)); }); });
}
}
return undefined;
}
// col 6270
Value f6702(double x_46332, Value l_46333, Value p_46323, Value g_46328, Value G16_46327) { 
return ({ const Value t95383 = l_46333; ({ const Value t95384[] = {Value(function(w6703, "", 2, {p_46323, Value(x_46332), g_46328, G16_46327}, 2))}; invoke(t95383, NM(21), SITE(61843), t95384, uint32_t(1)); }); });
}
// mix2 6895
Value w6754(const Call& c) { (void)c;     Value a2_46647 = c[0]; Value b_46648 = c[1]; Value f3_46649 = c[2]; 
return add(a2_46647, Value(((num(b_46648) - num(a2_46647)) * num(f3_46649))));
}
// on 7206
Value w6797(const Call& c) { (void)c;     Value p_46814 = c[0]; Value v_46815 = c[1]; Value t_46816 = c[2]; 
(void)({ const Value t96444 = listed({listed({TX(5145), Value((num(add(get(v_46815, NM(1914), SITE(62854)), Value(1.0))) / 2.6))}), listed({TX(3837), Value(((num(get(v_46815, NM(2323), SITE(62855))) - 40.0) / 110.0))}), listed({TX(5135), Value(((num(get(v_46815, NM(1472), SITE(62856))) - 40.0) / 90.0))})}); ({ const Value t96445[] = {Value(function(w6798, "", 2, {v_46815, p_46814}, 2))}; invoke(t96444, NM(21), SITE(62857), t96445, uint32_t(1)); }); });
return undefined;
}
// of3 7424
Value f6820(Value l2_46885, Value D9_46879) { 
return listed({({ const Value t96581 = global(NM(14), SITE(62972)); ({ Arr* t96582 = array(2); t96582->push(Value(({ Value t96583 = get(D9_46879, NM(7), SITE(62973)); (num(t96583) - num(get(D9_46879, NM(126), SITE(62974)))); }))); spread(t96582, ({ const Value t96584 = l2_46885; ({ const Value t96585[] = {Value(function(w6821, "", 1, {}, 2))}; invoke(t96584, NM(16), SITE(62975), t96585, uint32_t(1)); }); })); const Value t96582r = invoke(t96581, NM(287), SITE(62976), t96582->a, uint32_t(t96582->n)); keep(t96582); t96582r; }); }), ({ const Value t96586 = global(NM(14), SITE(62977)); ({ Arr* t96587 = array(2); t96587->push(({ Value t96588 = get(D9_46879, NM(7), SITE(62978)); add(t96588, get(D9_46879, NM(126), SITE(62979))); })); spread(t96587, ({ const Value t96589 = l2_46885; ({ const Value t96590[] = {Value(function(w6822, "", 1, {}, 2))}; invoke(t96589, NM(16), SITE(62980), t96590, uint32_t(1)); }); })); const Value t96587r = invoke(t96586, NM(288), SITE(62981), t96587->a, uint32_t(t96587->n)); keep(t96587); t96587r; }); })});
}
// function 7425
Value w6823(const Call& c) { (void)c;     Value c2_46888 = c[0]; 
return Value(equal(element(c2_46888, 0.0), TX(5104)));
}
// shell 8030
Value w6893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t97538; t97538 = ({ const Value t97540 = ({ const Value t97539 = get(global(NM(1111), SITE(63932)), NM(2579), SITE(63933)); if (t97539.none()) goto L97537; get(t97539, NM(2580), SITE(63934)); }); if (t97540.none()) goto L97537; get(t97540, NM(1913), SITE(63935)); }); L97537: t97538; });
}
// patch5 8413
Value f6956(Value cx_47442, Value cy_47443, double rx_47444, double ry_47445, Value c2_47446, double s2_47447, Value x_47420, double a2_47428) { Globals& G = *now_; 
(void)({ const Value t98130 = x_47420; invoke(t98130, NM(31), SITE(64467), nullptr, uint32_t(0)); });
(void)({ const Value t98131 = x_47420; ({ const Value t98132[] = {cx_47442, cy_47443}; invoke(t98131, NM(180), SITE(64468), t98132, uint32_t(2)); }); });
(void)({ const Value t98133 = x_47420; ({ const Value t98134[] = {Value(1.0), Value((ry_47445 / rx_47444))}; invoke(t98133, NM(155), SITE(64469), t98134, uint32_t(2)); }); });
Value w_47448 = ({ const Value t98135 = x_47420; ({ const Value t98136[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_47444)}; invoke(t98135, NM(42), SITE(64470), t98136, uint32_t(6)); }); });
(void)({ const Value t98137 = w_47448; ({ const Value t98138[] = {Value(0.0), ({ const Value t98139[] = {c2_47446, Value((s2_47447 * a2_47428))}; call(G.rgb2_219, undefined, t98139, uint32_t(2)); })}; invoke(t98137, NM(43), SITE(64471), t98138, uint32_t(2)); }); });
(void)({ const Value t98140 = w_47448; ({ const Value t98141[] = {Value(0.45), ({ const Value t98142[] = {c2_47446, Value(((s2_47447 * a2_47428) * 0.62))}; call(G.rgb2_219, undefined, t98142, uint32_t(2)); })}; invoke(t98140, NM(43), SITE(64472), t98141, uint32_t(2)); }); });
(void)({ const Value t98143 = w_47448; ({ const Value t98144[] = {Value(1.0), ({ const Value t98145[] = {c2_47446, Value(0.0)}; call(G.rgb2_219, undefined, t98145, uint32_t(2)); })}; invoke(t98143, NM(43), SITE(64473), t98144, uint32_t(2)); }); });
(void)({ const Value t98146 = w_47448; set(x_47420, NM(25), t98146, SITE(64474)); t98146; });
(void)({ const Value t98147 = x_47420; ({ const Value t98148[] = {Value((-rx_47444)), Value((-rx_47444)), Value((rx_47444 * 2.0)), Value((rx_47444 * 2.0))}; invoke(t98147, NM(44), SITE(64475), t98148, uint32_t(4)); }); });
(void)({ const Value t98149 = x_47420; invoke(t98149, NM(38), SITE(64476), nullptr, uint32_t(0)); });
return undefined;
}
// snowOn 10415
Value w7081(const Call& c) { (void)c;     Value K_48142 = c[0]; 
return (less(get(K_48142, NM(332), SITE(65371)), Value(0.4), 1) ? ({ const Value t99312 = K_48142; ({ const Value t99313[] = {({ const Value t99314 = K_48142; ({ const Value t99315[] = {get(get(K_48142, NM(171), SITE(65365)), NM(78), SITE(65366)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_48142, NM(171), SITE(65367)), NM(263), SITE(65368))))))}; invoke(t99314, NM(234), SITE(65369), t99315, uint32_t(3)); }); })}; invoke(t99312, NM(233), SITE(65370), t99313, uint32_t(1)); }); }) : null);
}
// row 10915
Value w7092(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48191 = c[0]; 
bool was_48192 = G.up_435;
(void)(G.up_435 = true);
(void)({ const Value t99385 = global(NM(316), SITE(65417)); ({ const Value t99386[] = {Value(true)}; invoke(t99385, NM(635), SITE(65418), t99386, uint32_t(1)); }); });
{ Finally fin_99387([&] {
(void)(G.up_435 = was_48192);
(void)({ const Value t99388 = global(NM(316), SITE(65419)); ({ const Value t99389[] = {Value(was_48192)}; invoke(t99388, NM(635), SITE(65420), t99389, uint32_t(1)); }); });
});
{
return call(f3_48191, undefined, nullptr, uint32_t(0));
}
}
}
// transform 11044
Value w7109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48234 = c[0]; Value b_48235 = c[1]; Value d_48236 = c[2]; Value e_48237 = c[3]; Value x_48238 = c[4]; Value y_48239 = c[5]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)(G.kx_416 = Value((num(G.kx_416) * Jhypot(num(a2_48234), num(b_48235)))));
(void)(G.ky_417 = Value((num(G.ky_417) * Jhypot(num(d_48236), num(e_48237)))));
(void)({ const Value t99439 = get(G.P2_406, NM(1499), SITE(65457)); ({ const Value t99440[] = {self, a2_48234, b_48235, d_48236, e_48237, x_48238, y_48239}; invoke(t99439, NM(226), SITE(65458), t99440, uint32_t(7)); }); });
return undefined;
}
// wide 11228
Value w7120(const Call& c) { (void)c;     Value b_48265 = c[0]; 
return (equal(get(b_48265, NM(56), SITE(65495)), TX(2085)) ? Value((num(get(b_48265, NM(345), SITE(65492))) * 1.6)) : ({ Value t99477 = get(b_48265, NM(345), SITE(65493)); add(t99477, Value(Jmax((num(get(b_48265, NM(345), SITE(65494))) * 0.6), 620.0))); }));
}
// function 11272
Value w7128(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_48313 = c[0]; 
return ({ const Value t99557[] = {({ const Value t99558 = get(self, NM(4), SITE(65579)); ({ const Value t99559[] = {X_48313}; invoke(t99558, NM(116), SITE(65580), t99559, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t99557, uint32_t(1)); });
}
// still3 11484
Value w7144(const Call& c) { Globals& G = *now_; (void)c;     Value K_48387 = c[0]; Value H6_48388 = c[1]; Value far7_48389 = c[2]; Value own8_48390 = c[3]; 
return ({ Value t99723 = ({ const Value t99718 = K_48387; ({ const Value t99719[] = {H6_48388, far7_48389}; invoke(t99718, NM(297), SITE(65730), t99719, uint32_t(2)); }); }); double t99724 = (0.58 - (0.5 * num(({ const Value t99720[] = {K_48387}; call(G.roughOf_455, undefined, t99720, uint32_t(1)); })))); f179(K_48387, H6_48388, far7_48389, t99723, t99724, ({ const Value t99721 = get(K_48387, NM(171), SITE(65731)); ({ const Value t99722[] = {own8_48390}; invoke(t99721, NM(267), SITE(65732), t99722, uint32_t(1)); }); }), Value(90.0)); });
}
// VINES 11957
Value w7174(const Call& c) { Globals& G = *now_; (void)c;     Value doy_48624 = c[0]; 
Value go4_48625 = ({ const Value t100403[] = {doy_48624, Value(268.0), Value(292.0)}; call(G.ease_225, undefined, t100403, uint32_t(3)); }); Value off3_48626 = ({ const Value t100404[] = {doy_48624, Value(312.0), Value(326.0)}; call(G.ease_225, undefined, t100404, uint32_t(3)); }); double up6_48627 = ({ Value t100406 = ({ const Value t100405[] = {doy_48624, Value(112.0), Value(150.0)}; call(G.ease_225, undefined, t100405, uint32_t(3)); }); (num(t100406) * (1.0 - num(off3_48626))); }); Value l_48628 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_48629 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w7175, "", 1, {l_48628, g_48629, go4_48625, Value(up6_48627)}, 2));
}
// abbey 15666
Value w7433(const Call& c) { Globals& G = *now_; (void)c;     Value K_50366 = c[0]; Value i_50367 = c[1]; Value T4_50368 = c[2]; 
Value P14_50369 = f126(K_50366, T4_50368, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105265 = T4_50368; ({ const Value t105266[] = {Value(1.0)}; invoke(t105265, NM(126), SITE(69503), t105266, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50370 = element(listed({(less(({ const Value t105267 = T4_50368; ({ const Value t105268[] = {Value(2.0)}; invoke(t105267, NM(126), SITE(69504), t105268, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap4_50371 = (less(({ const Value t105269 = T4_50368; ({ const Value t105270[] = {Value(3.0)}; invoke(t105269, NM(126), SITE(69505), t105270, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_577 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t105271 = P14_50369; ({ const Value t105272[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall4_50370, G.TILE_398, Value(3.0)}; invoke(t105271, NM(151), SITE(69506), t105272, uint32_t(8)); }); });
(void)({ const Value t105273 = P14_50369; ({ const Value t105274[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_50367, NM(106), SITE(69507))}; invoke(t105273, NM(254), SITE(69508), t105274, uint32_t(9)); }); });
(void)({ const Value t105275 = P14_50369; ({ const Value t105276[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall4_50370, G.TILE_398, Value(3.0)}; invoke(t105275, NM(151), SITE(69509), t105276, uint32_t(8)); }); });
(void)({ const Value t105277 = P14_50369; ({ const Value t105278[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_50367, NM(106), SITE(69510)), Value(1.0))}; invoke(t105277, NM(254), SITE(69511), t105278, uint32_t(9)); }); });
(void)({ const Value t105279 = P14_50369; ({ const Value t105280[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall4_50370, G.TILE_398, Value(0.0)}; invoke(t105279, NM(151), SITE(69512), t105280, uint32_t(8)); }); });
for (Walk t105281(listed({Value((-13.0)), Value(14.0)})); t105281.next();) { Value a2_50372 = t105281.now();
{
(void)({ const Value t105282 = P14_50369; ({ const Value t105283[] = {a2_50372, Value(0.0), Value(9.0), Value(38.0), wall4_50370}; invoke(t105282, NM(82), SITE(69513), t105283, uint32_t(5)); }); });
(void)({ const Value t105284 = P14_50369; ({ const Value t105285[] = {listed({listed({listed({Value((num(a2_50372) - 0.4)), Value(21.0)}), listed({add(a2_50372, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_50372) - 0.4)), Value(31.0)}), listed({add(a2_50372, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50368, NM(235), SITE(69514))))))}; invoke(t105284, NM(246), SITE(69515), t105285, uint32_t(3)); }); });
(void)({ const Value t105286 = P14_50369; ({ const Value t105287[] = {listed({listed({Value((num(a2_50372) - 0.6)), Value(38.0)}), listed({Value((num(a2_50372) - 0.8)), Value(41.0)}), listed({add(a2_50372, Value(1.4)), Value(46.0)}), listed({add(a2_50372, Value(3.0)), Value(47.6)}), listed({add(a2_50372, Value(3.0)), Value(50.0)}), listed({add(a2_50372, Value(4.5)), Value(56.0)}), listed({add(a2_50372, Value(6.0)), Value(50.0)}), listed({add(a2_50372, Value(6.0)), Value(47.6)}), listed({add(a2_50372, Value(7.6)), Value(46.0)}), listed({add(a2_50372, Value(9.8)), Value(41.0)}), listed({add(a2_50372, Value(9.6)), Value(38.0)})}), cap4_50371}; invoke(t105286, NM(245), SITE(69516), t105287, uint32_t(2)); }); });
(void)({ const Value t105288 = P14_50369; ({ const Value t105289[] = {add(a2_50372, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_50367, NM(106), SITE(69517)), a2_50372), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t105288, NM(254), SITE(69518), t105289, uint32_t(10)); }); });
(void)({ const Value t105290 = P14_50369; ({ const Value t105291[] = {add(a2_50372, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t105290, NM(231), SITE(69519), t105291, uint32_t(5)); }); });
}
}
(void)({ const Value t105292 = P14_50369; ({ const Value t105293[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall4_50370}; invoke(t105292, NM(245), SITE(69520), t105293, uint32_t(2)); }); });
(void)({ const Value t105294 = P14_50369; ({ const Value t105295[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t105294, NM(82), SITE(69521), t105295, uint32_t(5)); }); });
(void)({ const Value t105296 = P14_50369; ({ const Value t105297[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_50367, NM(106), SITE(69522)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t105296, NM(254), SITE(69523), t105297, uint32_t(10)); }); });
(void)({ const Value t105298 = P14_50369; ({ const Value t105299[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t105298, NM(252), SITE(69524), t105299, uint32_t(3)); }); });
(void)({ const Value t105300 = P14_50369; ({ const Value t105301[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t105300, NM(252), SITE(69525), t105301, uint32_t(3)); }); });
(void)({ const Value t105302 = P14_50369; ({ const Value t105303[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t105302, NM(252), SITE(69526), t105303, uint32_t(3)); }); });
return undefined;
}
// ruin 16158
Value w7463(const Call& c) { (void)c;     Value K_50655 = c[0]; Value i_50656 = c[1]; Value T4_50657 = c[2]; 
double g_50658 = (num(({ const Value t106194 = K_50655; ({ const Value t106195[] = {Value(0.5), get(T4_50657, NM(235), SITE(70041))}; invoke(t106194, NM(30), SITE(70042), t106195, uint32_t(2)); }); })) * 1.2); Value P14_50659 = f126(K_50655, T4_50657, made(SHAPE(1274), {Value(g_50658), Value((less(({ const Value t106196 = T4_50657; ({ const Value t106197[] = {Value(1.0)}; invoke(t106196, NM(126), SITE(70043), t106197, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_50660 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t106198 = P14_50659; ({ const Value t106199[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T4_50657, NM(1288), SITE(70044))}; invoke(t106198, NM(245), SITE(70045), t106199, uint32_t(2)); }); });
(void)({ const Value t106200 = P14_50659; ({ const Value t106201[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_50660}; invoke(t106200, NM(245), SITE(70046), t106201, uint32_t(2)); }); });
(void)({ const Value t106202 = P14_50659; ({ const Value t106203[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_50660}; invoke(t106202, NM(245), SITE(70047), t106203, uint32_t(2)); }); });
(void)({ const Value t106204 = P14_50659; ({ const Value t106205[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_50660}; invoke(t106204, NM(245), SITE(70048), t106205, uint32_t(2)); }); });
(void)({ const Value t106206 = P14_50659; ({ const Value t106207[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1278), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t106206, NM(254), SITE(70049), t106207, uint32_t(10)); }); });
(void)({ const Value t106208 = P14_50659; ({ const Value t106209[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1278), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t106208, NM(254), SITE(70050), t106209, uint32_t(10)); }); });
(void)({ const Value t106210 = P14_50659; ({ const Value t106211[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1278), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t106210, NM(254), SITE(70051), t106211, uint32_t(10)); }); });
(void)({ const Value t106212 = P14_50659; ({ const Value t106213[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t106212, NM(250), SITE(70052), t106213, uint32_t(2)); }); });
(void)({ const Value t106214 = P14_50659; ({ const Value t106215[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(82), Value(2.0)}; invoke(t106214, NM(261), SITE(70053), t106215, uint32_t(5)); }); });
(void)({ const Value t106216 = P14_50659; ({ const Value t106217[] = {Value(30.0), Value(0.0), Value(8.0), TX(82), Value(4.0)}; invoke(t106216, NM(261), SITE(70054), t106217, uint32_t(5)); }); });
(void)({ const Value t106218 = P14_50659; ({ const Value t106219[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P14_50659, NM(239), SITE(70055)), Value(0.8)}; invoke(t106218, NM(246), SITE(70056), t106219, uint32_t(3)); }); });
double t_50661 = (num(get(K_50655, NM(123), SITE(70057))) * 3.0);
(void)({ const Value t106220 = P14_50659; ({ const Value t106221[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_50661))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_50661))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t106220, NM(245), SITE(70058), t106221, uint32_t(2)); }); });
(void)({ const Value t106222 = P14_50659; ({ const Value t106223[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t106222, NM(252), SITE(70059), t106223, uint32_t(3)); }); });
return undefined;
}
// lakes 16480
Value w7496(const Call& c) { Globals& G = *now_; (void)c;     Value X_50852 = c[0]; Value z_50853 = c[1]; Value base10_50854 = c[2]; Value k_50855 = c[3]; Value sd_50856 = c[4]; Value w_50857 = c[5]; 
Value V3_50858 = get(G.LEVEL2_586, NM(1575), SITE(70420)); Value B12_50859 = ({ const Value t106842[] = {w_50857, X_50852}; call(G.far2_477, undefined, t106842, uint32_t(2)); }); Value q2_50860 = ({ const Value t106843[] = {sd_50856, add(Value(1440.0), k_50855), Value((num(X_50852) / ((num(z_50853) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t106843, uint32_t(3)); }); Value R3_50861 = ({ const Value t106844[] = {sd_50856, add(Value(1430.0), k_50855), Value((num(X_50852) / ((num(z_50853) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t106844, uint32_t(3)); });
if (less(z_50853, Value(62.0), 0)) {
return Value(({ Value t106846 = add(V3_50858, Value(1.4)); Jmax(num(t106846), ({ double t106845 = (num(base10_50854) - 1.5); (t106845 + (0.4 * num(q2_50860))); })); }));
}
if (less(z_50853, Value(78.0), 0)) {
return (less(B12_50859, Value(90.0), 0) ? Value(({ Value t106848 = add(V3_50858, Value(1.2)); Jmax(num(t106848), ({ double t106847 = (num(base10_50854) - 2.6); (t106847 + (0.5 * num(q2_50860))); })); })) : ({ const Value t106849[] = {Value((num(base10_50854) - 2.4)), add(V3_50858, Value(0.9)), ({ const Value t106850[] = {B12_50859, Value(80.0), Value(160.0)}; call(G.ease_225, undefined, t106850, uint32_t(3)); })}; call(G.mix3_223, undefined, t106849, uint32_t(3)); }));
}
Value up6_50862 = ({ Value t106856 = ({ Value t106855 = ({ Value t106854 = ({ const Value t106851[] = {Value((num(base10_50854) - 2.2)), add(V3_50858, Value(1.8)), ({ const Value t106852[] = {B12_50859, Value(80.0), Value(150.0)}; call(G.ease_225, undefined, t106852, uint32_t(3)); })}; call(G.mix3_223, undefined, t106851, uint32_t(3)); }); add(t106854, Value(({ double t106853 = (1.0 - std::exp(((-Jmax(0.0, (num(z_50853) - Jmax(70.0, num(B12_50859))))) / 900.0))); (t106853 * (16.0 + (20.0 * num(R3_50861)))); }))); }); add(t106855, Value((1.4 * num(q2_50860)))); }); add(t106856, Value((less(z_50853, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t106857[] = {Value((num(V3_50858) - 3.0)), up6_50862, ({ const Value t106858[] = {Value((num(z_50853) - num(B12_50859))), Value(((-14.0) - (num(z_50853) * 0.06))), Value((6.0 + (num(z_50853) * 0.06)))}; call(G.ease_225, undefined, t106858, uint32_t(3)); })}; call(G.mix3_223, undefined, t106857, uint32_t(3)); });
}
// function 17537
Value w7585(const Call& c) { (void)c;     Value e_51303 = c[0]; 
return Value((less(get(e_51303, NM(333), SITE(71001)), Value(250.0), 1) && less(get(e_51303, NM(333), SITE(71002)), Value(285.0), 0)));
}
// allotment 17854
Value w7606(const Call& c) { Globals& G = *now_; (void)c;     Value K_51380 = c[0]; Value q2_51381 = c[1]; Value T4_51382 = c[2]; 
{ double e_51383 = 0.0;
for (; (e_51383 < 3.0); (e_51383 = (e_51383 + 1.0))) {
{
const Value t107859 = listOf(({ const Value t107856 = T4_51382; ({ const Value t107857[] = {({ Value t107858 = get(q2_51381, NM(77), SITE(71072)); add(t107858, Value(((e_51383 - 1.0) * 9.0))); })}; invoke(t107856, NM(53), SITE(71073), t107857, uint32_t(1)); }); })); Value x_51384 = element(t107859, 0.0); Value y_51385 = element(t107859, 1.0); Value P14_51386 = f126(K_51380, ({ Obj* t107860 = object(3); copyInto(t107860, T4_51382); t107860->put(NM(7), x_51384); t107860->put(NM(8), y_51385); Value{t107860}; }), undefined); double s2_51387 = ({ double t107861 = (num(get(q2_51381, NM(110), SITE(71074))) * 5.0); (t107861 + e_51383); }); Value sum5_51388 = ({ const Value t107862 = get(K_51380, NM(1359), SITE(71075)); !t107862.none() ? t107862 : Value((1.0 - num(get(K_51380, NM(276), SITE(71076))))); });
(void)({ const Value t107863 = P14_51386; ({ const Value t107864[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t107866 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t107866, double(i32((num(({ const Value t107865[] = {Value(s2_51387), Value(1.0)}; call(G.hash_226, undefined, t107865, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t107863, NM(253), SITE(71077), t107864, uint32_t(8)); }); });
(void)({ const Value t107867 = P14_51386; ({ const Value t107868[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_51387)}; invoke(t107867, NM(254), SITE(71078), t107868, uint32_t(9)); }); });
(void)({ const Value t107869 = P14_51386; ({ const Value t107870[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t107869, NM(82), SITE(71079), t107870, uint32_t(5)); }); });
if (less(sum5_51388, Value(0.4), 1)) {
{
{ double u_51389 = 0.0;
for (; (u_51389 < 5.0); (u_51389 = (u_51389 + 1.0))) {
{
(void)({ const Value t107872 = P14_51386; ({ const Value t107873[] = {listed({listed({listed({Value((2.2 + (u_51389 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_51389 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t107872, NM(246), SITE(71080), t107873, uint32_t(3)); }); });
(void)({ const Value t107874 = P14_51386; ({ const Value t107875[] = {Value((2.2 + (u_51389 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t107874, NM(248), SITE(71081), t107875, uint32_t(6)); }); });
}
} }
(void)({ const Value t107876[] = {P14_51386, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_649, undefined, t107876, uint32_t(5)); });
}
}
(void)({ const Value t107877 = P14_51386; ({ const Value t107878[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t107877, NM(82), SITE(71082), t107878, uint32_t(5)); }); });
if (less(({ const Value t107879[] = {Value(s2_51387), Value(2.0)}; call(G.hash_226, undefined, t107879, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t107880 = P14_51386; ({ const Value t107881[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P14_51386, NM(239), SITE(71083)), Value(1.0)}; invoke(t107880, NM(246), SITE(71084), t107881, uint32_t(3)); }); });
(void)({ const Value t107882 = P14_51386; ({ const Value t107883[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t107884 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t107884, double(i32(e_51383) & i32(1.0))); })}; invoke(t107882, NM(245), SITE(71085), t107883, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t107887 = ({ const Value t107885[] = {K_51380}; call(G.out_642, undefined, t107885, uint32_t(1)); }); !truthy(t107887) ? t107887 : ({ const Value t107886[] = {K_51380}; call(G.warm3_643, undefined, t107886, uint32_t(1)); }); }))) {
{
(void)({ const Value t107888[] = {K_51380, q2_51381, Value((2.9 - 9.0)), made(SHAPE(1289), {TX(625), TX(934), Value(2.0), TX(6593)})}; call(G.one2_644, undefined, t107888, uint32_t(4)); });
(void)({ const Value t107889[] = {K_51380, q2_51381, Value(6.0), made(SHAPE(1290), {TX(866), TX(1044)}), Value(1.0)}; call(G.one2_644, undefined, t107889, uint32_t(5)); });
}
}
return undefined;
}
// function 18996
Value w7690(const Call& c) { (void)c;   const Value r_51858 = c.fn->held_()[0]; const Value a2_51854 = c.fn->held_()[1]; const Value b_51855 = c.fn->held_()[2]; const Value c2_51856 = c.fn->held_()[3]; Box* n3_51857 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_51862 = c[0]; 
return Value(less(f7687(a2_51854, b_51855, c2_51856, n3_51857), p_51862, 0));
}
// box 20239
Value w7727(const Call& c) { (void)c;     Value c2_51946 = c[0]; Value a2_51947 = c[1]; Value b_51948 = c[2]; Value y_51949 = c[3]; 
(void)({ const Value t109296 = c2_51946; ({ const Value t109297[] = {a2_51947, add(y_51949, Value(0.1))}; invoke(t109296, NM(166), SITE(71935), t109297, uint32_t(2)); }); });
(void)({ const Value t109298 = c2_51946; ({ const Value t109299[] = {a2_51947, add(y_51949, Value(0.38)), add(a2_51947, Value(0.2)), add(y_51949, Value(0.4))}; invoke(t109298, NM(212), SITE(71936), t109299, uint32_t(4)); }); });
(void)({ const Value t109300 = c2_51946; ({ const Value t109301[] = {Value((num(b_51948) - 0.3)), add(y_51949, Value(0.4))}; invoke(t109300, NM(165), SITE(71937), t109301, uint32_t(2)); }); });
(void)({ const Value t109302 = c2_51946; ({ const Value t109303[] = {add(b_51948, Value(0.2)), add(y_51949, Value(0.34)), add(b_51948, Value(0.3)), add(y_51949, Value(0.1))}; invoke(t109302, NM(212), SITE(71938), t109303, uint32_t(4)); }); });
(void)({ const Value t109304 = c2_51946; invoke(t109304, NM(164), SITE(71939), nullptr, uint32_t(0)); });
return Value(true);
}
// horn 21945
Value w7851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52494 = c[0]; Value E2_52495 = c[1]; Value tm_52496 = c[2]; Value st4_52497 = c[3]; 
Value T4_52498 = get(self, NM(830), SITE(73494));
if (truthy(({ const bool t110804 = (equal(E2_52495, T4_52498) || !equal(M7_52494, T4_52498)); t110804 ? Value(t110804) : get(st4_52497, NM(854), SITE(73495)); }))) {
return undefined;
}
Value e_52499 = ({ const Value t110805 = get(self, NM(2340), SITE(73496)); ({ const Value t110806[] = {E2_52495}; invoke(t110805, NM(176), SITE(73497), t110806, uint32_t(1)); }); });
if (!truthy(e_52499)) {
(void)({ const Value t110807 = get(self, NM(2340), SITE(73498)); ({ const Value t110808[] = {E2_52495, (e_52499 = made(SHAPE(1332), {get(T4_52498, NM(123), SITE(73499)), Value(0.0)}))}; invoke(t110807, NM(179), SITE(73500), t110808, uint32_t(2)); }); });
}
if (((less(tm_52496, Value(1.55), 0) && !truthy(get(e_52499, NM(2039), SITE(73501)))) && less(get(T4_52498, NM(924), SITE(73502)), Value(0.3), 1))) {
{
(void)({ const double t110809 = 1.0; set(e_52499, NM(2039), Value(t110809), SITE(73503)); t110809; });
bool sc_52500 = equal(({ Value t110811; t110811 = ({ const Value t110812 = get(self, NM(1146), SITE(73504)); if (t110812.none()) goto L110810; get(t110812, NM(112), SITE(73505)); }); L110810: t110811; }), E2_52495);
if (((sc_52500 || less(({ const Value t110813 = self; invoke(t110813, NM(1269), SITE(73506), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t110815 = get(T4_52498, NM(123), SITE(73507)); less(t110815, ({ const Value t110814 = get(self, NM(2377), SITE(73508)); truthy(t110814) ? t110814 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t110816 = get(T4_52498, NM(1333), SITE(73509)); ({ const Value t110817[] = {E2_52495, ({ const Value t110818 = get(T4_52498, NM(1333), SITE(73510)); ({ const Value t110819[] = {Value((sc_52500 ? 2.0 : 1.0))}; invoke(t110818, NM(1324), SITE(73511), t110819, uint32_t(1)); }); }), TX(4992)}; invoke(t110816, NM(2684), SITE(73512), t110817, uint32_t(3)); }); });
(void)({ const Value t110820 = add(get(T4_52498, NM(123), SITE(73513)), Value(2.0)); set(self, NM(2377), t110820, SITE(73514)); t110820; });
if (less(({ const Value t110821 = self; invoke(t110821, NM(1269), SITE(73515), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t110822 = get(get(T4_52498, NM(1333), SITE(73516)), NM(1947), SITE(73517)); ({ const Value t110823[] = {made(SHAPE(1313), {E2_52495, Value((Jmax(0.2, num(tm_52496)) + 0.45)), Value(function(w7852, "do", 1, {T4_52498}, 2))})}; invoke(t110822, NM(2), SITE(73518), t110823, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// lean 22525
Value w7905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52798 = c[0]; Value t_52799 = c[1]; Value me_52800 = c[2]; Value W8_52801 = c[3]; Value wild3_52802 = c[4]; 
Value T4_52803 = get(self, NM(830), SITE(74146)); Value near13_52804 = ({ const Value t111451 = ({ const Value t111449 = get(T4_52803, NM(183), SITE(74147)); ({ const Value t111450[] = {Value(function(w7906, "", 1, {o_52798}, 2))}; invoke(t111449, NM(52), SITE(74148), t111450, uint32_t(1)); }); }); ({ const Value t111452[] = {Value(function(w7907, "", 2, {o_52798}, 2))}; invoke(t111451, NM(67), SITE(74149), t111452, uint32_t(1)); }); });
for (Walk t111453(near13_52804); t111453.next();) { Value q2_52808 = t111453.now();
{
Value E2_52809 = ({ const Value t111454 = self; ({ const Value t111455[] = {q2_52808, Value(2.0)}; invoke(t111454, NM(1305), SITE(74150), t111455, uint32_t(2)); }); }); Value h4_52810 = ({ const Value t111456[] = {q2_52808}; call(G.halfOf_800, undefined, t111456, uint32_t(1)); }); Value z0_52811 = ({ const Value t111457 = self; ({ const Value t111458[] = {q2_52808}; invoke(t111457, NM(108), SITE(74151), t111458, uint32_t(1)); }); }); double side7_52812 = (less(z0_52811, ({ const Value t111459 = self; ({ const Value t111460[] = {o_52798}; invoke(t111459, NM(108), SITE(74152), t111460, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_52813 = equal(Value(side7_52812), get(o_52798, NM(114), SITE(74153)));
if (truthy(({ const Value t111461 = wild3_52802; !truthy(t111461) ? t111461 : Value(!out10_52813); }))) {
continue;
}
for (Walk t111462((truthy(wild3_52802) ? listed({({ const Value t111463 = self; ({ const Value t111464[] = {q2_52808, Value(side7_52812)}; invoke(t111463, NM(187), SITE(74154), t111464, uint32_t(2)); }); })}) : (out10_52813 ? listed({((side7_52812 > 0.0) ? add(add(get(E2_52809, NM(1054), SITE(74155)), h4_52810), Value(0.05)) : Value(((num(get(E2_52809, NM(624), SITE(74156))) - num(h4_52810)) - 0.05)))}) : (truthy(get(E2_52809, NM(505), SITE(74160))) ? listed({({ Value t111465 = get(E2_52809, NM(553), SITE(74157)); add(t111465, Value((side7_52812 * num(h4_52810)))); })}) : listed({({ Value t111466 = get(E2_52809, NM(553), SITE(74158)); add(t111466, Value((side7_52812 * num(h4_52810)))); }), Value(({ Value t111467 = get(E2_52809, NM(553), SITE(74159)); (num(t111467) - (side7_52812 * num(add(h4_52810, Value(0.2))))); }))}))))); t111462.next();) { Value to_52814 = t111462.now();
{
if (((side7_52812 > 0.0) ? ((num(z0_52811) - num(to_52814)) < 0.3) : ((num(to_52814) - num(z0_52811)) < 0.3))) {
continue;
}
if (truthy(({ const Value t111470 = ({ const Value t111468 = self; ({ const Value t111469[] = {q2_52808, Value(2.4), o_52798}; invoke(t111468, NM(979), SITE(74161), t111469, uint32_t(3)); }); }); ({ const Value t111471[] = {Value(function(w7908, "", 1, {z0_52811, to_52814, h4_52810}, 2))}; invoke(t111470, NM(55), SITE(74162), t111471, uint32_t(1)); }); }))) {
continue;
}
Value u_52815 = ({ Value t111473; t111473 = ({ const Value t111474 = self; const Value t111475 = get(t111474, NM(2439), SITE(74163)); if (t111475.none()) goto L111472; ({ const Value t111476[] = {q2_52808}; call(t111475, t111474, t111476, uint32_t(1)); }); }); L111472: t111473; });
if (truthy(({ const Value t111480 = ({ const Value t111478 = u_52815; !truthy(t111478) ? t111478 : Value(({ Value t111477 = get(u_52815, NM(96), SITE(74164)); less(t111477, Value((Jmin(num(z0_52811), num(to_52814)) - num(h4_52810))), 1); })); }); !truthy(t111480) ? t111480 : Value(({ Value t111479 = get(u_52815, NM(95), SITE(74165)); less(t111479, add(Value(Jmax(num(z0_52811), num(to_52814))), h4_52810), 0); })); }))) {
continue;
}
(void)({ const Value t111481 = to_52814; set(q2_52808, NM(242), t111481, SITE(74166)); t111481; });
Value r_52816 = ({ const Value t111482 = self; ({ const Value t111483[] = {o_52798, t_52799, me_52800, W8_52801}; invoke(t111482, NM(355), SITE(74167), t111483, uint32_t(4)); }); });
(void)({ const Value t111484 = ({ 0.0; undefined; }); set(q2_52808, NM(242), t111484, SITE(74168)); t111484; });
if (truthy(({ const Value t111485 = r_52816; !truthy(t111485) ? t111485 : Value(!less(get(r_52816, NM(856), SITE(74169)), Value(0.0), 1)); }))) {
return ({ Obj* t111486 = object(3); copyInto(t111486, r_52816); t111486->put(NM(317), q2_52808); t111486->put(NM(504), to_52814); Value{t111486}; });
}
}
}
}
}
return null;
}
// things3 24490
Value w8032(const Call& c) { Globals& G = *now_; (void)c;     Value more7_53688 = c[0]; 
for (Keys t114493(more7_53688); t114493.next();) { Value k_53689 = t114493.now();
if (!truthy(element(G.LIFE_834, k_53689))) {
(void)({ Value t114497 = G.LIFE_834; ({ const Value t114496 = (G.DOM2_832 ? made(SHAPE(1361), {(truthy(get(element(more7_53688, k_53689), NM(96), SITE(77640))) ? ({ const Value t114494[] = {get(element(more7_53688, k_53689), NM(96), SITE(77639))}; call(G.P4_831, undefined, t114494, uint32_t(1)); }) : null), (truthy(get(element(more7_53688, k_53689), NM(183), SITE(77642))) ? ({ const Value t114495[] = {get(element(more7_53688, k_53689), NM(183), SITE(77641))}; call(G.P4_831, undefined, t114495, uint32_t(1)); }) : null)}) : element(more7_53688, k_53689)); put(t114497, k_53689, t114496); t114496; }); });
}
}
return undefined;
}
// M2 26180
Value w8188(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53991 = c[0]; 
return (G.DOM3_878 ? ({ const Value t114988[] = {s2_53991}; construct(global(NM(369), SITE(77776)), t114988, uint32_t(1)); }) : s2_53991);
}
// monkeyWalk 28665
Value w8212(const Call& c) { (void)c;      
return Value(0.4);
}
// tracks 29259
Value w8262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54323 = c[0]; 
Value R3_54324 = get(({ const Value t115574 = get(self, NM(4), SITE(78156)); ({ const Value t115575[] = {X_54323}; invoke(t115574, NM(87), SITE(78157), t115575, uint32_t(1)); }); }), NM(90), SITE(78158));
return Value(!!truthy(({ Value t115577; t115577 = ({ const Value t115578 = get(R3_54324, NM(1133), SITE(78159)); if (t115578.none()) goto L115576; ({ const Value t115579[] = {Value(function(w8263, "", 1, {self}, 2))}; invoke(t115578, NM(55), SITE(78160), t115579, uint32_t(1)); }); }); L115576: t115577; })));
}
// function 29563
Value w8306(const Call& c) { (void)c;   const Value v_54465 = c.fn->held_()[0];  Value i_54466 = c[0]; 
return ({ const Value t115873[] = {({ const Value t115874 = v_54465; ({ const Value t115875[] = {i_54466, add(i_54466, Value(2.0))}; invoke(t115874, NM(211), SITE(78366), t115875, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(78365)), undefined, t115873, uint32_t(2)); });
}
// steps 31205
Value w8421(const Call& c) { (void)c;     Value who4_54879 = c[0]; Value list5_54880 = c[1]; Value t117407 = c[2]; if (t117407.undef()) t117407 = Value(object()); Value o_54881 = t117407; 
return Value(function(w8422, "", 1, {who4_54879, o_54881, list5_54880}, 0));
}
// ride2 32601
Value w8460(const Call& c) { (void)c;     Value S37_54996 = c[0]; Value kind3_54997 = c[1]; Value car3_54998 = c[2]; Value t117966 = c[3]; if (t117966.undef()) t117966 = Value(object()); Value o_54999 = t117966; 
Value p_55000 = ({ const Value t117967 = S37_54996; ({ const Value t117968[] = {kind3_54997, get(car3_54998, NM(7), SITE(80170)), Value((num(get(car3_54998, NM(108), SITE(80171))) - 0.1)), o_54999}; invoke(t117967, NM(927), SITE(80172), t117968, uint32_t(4)); }); });
(void)({ const Value t117969 = S37_54996; ({ const Value t117970[] = {({ const Value t117971 = Value(function(w8461, "", 0, {car3_54998, S37_54996, p_55000, o_54999}, 0)); call(t117971, undefined, nullptr, uint32_t(0)); })}; invoke(t117969, NM(317), SITE(80173), t117970, uint32_t(1)); }); });
return p_55000;
}
// function 35411
static Sleeper g8490(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55069 = c[0]; 
Value a2_55070 = ({ const Value t118281 = S37_55069; ({ const Value t118282[] = {TX(907), TX(687)}; invoke(t118281, NM(920), SITE(80403), t118282, uint32_t(2)); }); }); Value b_55071 = ({ const Value t118283 = S37_55069; ({ const Value t118284[] = {TX(982), Value((num(get(S37_55069, NM(7), SITE(80404))) - 0.8)), get(S37_55069, NM(108), SITE(80405))}; invoke(t118283, NM(927), SITE(80406), t118284, uint32_t(3)); }); });
(void)({ const Value t118285 = get(S37_55069, NM(108), SITE(80407)); set(a2_55070, NM(108), t118285, SITE(80408)); t118285; });
{ double i_55072 = 0.0;
for (; (i_55072 < 5.0); (i_55072 = (i_55072 + 1.0))) {
{
(void)(co_await Each{({ const Value t118287 = a2_55070; ({ const Value t118288[] = {Value((num(({ Value t118289 = get(S37_55069, NM(7), SITE(80409)); add(t118289, Value((i_55072 * 0.5))); })) - 1.0)), get(S37_55069, NM(108), SITE(80410)), made(SHAPE(181), {Value(0.6)})}; invoke(t118287, NM(918), SITE(80411), t118288, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118290 = a2_55070; ({ const Value t118291[] = {TX(692), ({ const Value t118292 = S37_55069; ({ const Value t118293[] = {Value(3.0), Value(6.0)}; invoke(t118292, NM(115), SITE(80412), t118293, uint32_t(2)); }); }), made(SHAPE(210), {TX(707), Value(1.0)})}; invoke(t118290, NM(922), SITE(80413), t118291, uint32_t(3)); }); })});
if (truthy(({ const Value t118294 = S37_55069; ({ const Value t118295[] = {Value(0.4)}; invoke(t118294, NM(221), SITE(80414), t118295, uint32_t(1)); }); }))) {
(void)({ const Value t118296 = S37_55069; ({ const Value t118297[] = {TX(707), Value((-24.0)), a2_55070}; invoke(t118296, NM(902), SITE(80415), t118297, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t118298 = a2_55070; ({ const Value t118299[] = {TX(762), Value(2.5)}; invoke(t118298, NM(922), SITE(80416), t118299, uint32_t(2)); }); })});
(void)({ const bool t118300 = true; set(b_55071, NM(928), Value(t118300), SITE(80417)); t118300; });
(void)(co_await Each{({ const Value t118301 = a2_55070; invoke(t118301, NM(447), SITE(80418), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8490(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8490(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 37327
Value w8612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55468 = c[0]; Value b_55469 = c[1]; 
return add(a2_55468, Value(({ double t120590 = (num(b_55469) - num(a2_55468)); (t120590 * num(({ const Value t120589 = self; invoke(t120589, NM(126), SITE(82117), nullptr, uint32_t(0)); }))); })));
}
// loop 37524
Value w8647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55552 = c[0]; Value a2_55553 = c[1]; Value t120907 = c[2]; if (t120907.undef()) t120907 = Value((-16.0)); Value dB_55554 = t120907; 
Value q2_55555 = made(SHAPE(1457), {k_55552, dB_55554, a2_55553, self});
(void)({ const Value t120908 = get(get(self, NM(873), SITE(82358)), NM(2846), SITE(82359)); ({ const Value t120909[] = {q2_55555}; invoke(t120908, NM(232), SITE(82360), t120909, uint32_t(1)); }); });
return Value(function(w8648, "", 0, {q2_55555, self}, 2));
}
// function 37866
Value w8698(const Call& c) { (void)c;     Value a2_55716 = c[0]; Value b_55717 = c[1]; 
return Value(({ const double t121519 = ({ Value t121517 = element(get(a2_55716, NM(182), SITE(82967)), 0.0); (num(t121517) - num(element(get(b_55717, NM(182), SITE(82968)), 0.0))); }); truthy(t121519) ? t121519 : ({ Value t121518 = element(get(a2_55716, NM(182), SITE(82969)), 1.0); (num(t121518) - num(element(get(b_55717, NM(182), SITE(82970)), 1.0))); }); }));
}
// function 37868
Value w8699(const Call& c) { (void)c;   const Value L3_55705 = c.fn->held_()[0];  Value q2_55718 = c[0]; 
return Value(({ Value t121520 = element(get(q2_55718, NM(182), SITE(82971)), 0.0); equal(t121520, element(get(element(L3_55705, 0.0), NM(182), SITE(82972)), 0.0)); }));
}
// glass 38345
Value w8795(const Call& c) { Globals& G = *now_; (void)c;     Value K_56218 = c[0]; Value a2_56219 = c[1]; Value x_56220 = c[2]; Value y_56221 = c[3]; Value m3_56222 = c[4]; 
Value P14_56223 = ({ const Value t122288[] = {K_56218, a2_56219, x_56220, y_56221, m3_56222}; call(G.pen2_1186, undefined, t122288, uint32_t(5)); });
{ double i_56224 = 0.0;
for (; (i_56224 < 9.0); (i_56224 = (i_56224 + 1.0))) {
(void)({ const Value t122290 = P14_56223; ({ const Value t122291[] = {Value(((i_56224 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t122292 = K_56218; ({ const Value t122293[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t122292, NM(233), SITE(83491), t122293, uint32_t(2)); }); })}; invoke(t122290, NM(248), SITE(83492), t122291, uint32_t(5)); }); });
} }
return undefined;
}
// function 38645
Value w8829(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_56471 = c.fn->held_()[0];  const Value t122844 = listOf(c[0]); Value k2_56487 = element(t122844, 0.0); 
Value K2_56488 = element(G.KIND7_1190, k2_56487);
return Value((((!truthy(({ const Value t122845 = get(self, NM(1271), SITE(83876)); ({ const Value t122846[] = {k2_56487}; invoke(t122845, NM(277), SITE(83877), t122846, uint32_t(1)); }); })) && (truthy(get(K2_56488, NM(989), SITE(83882))) ? (({ Value t122847 = get(st4_56471, NM(203), SITE(83878)); less(t122847, Value((equal(k2_56487, TX(6823)) ? 1.1 : 0.35)), 0); }) && less(get(st4_56471, NM(103), SITE(83879)), Value(0.1), 0)) : (less(get(st4_56471, NM(203), SITE(83880)), Value(0.5), 0) && less(get(st4_56471, NM(103), SITE(83881)), Value(0.3), 0)))) && ((!equal(k2_56487, TX(1825)) || less(get(st4_56471, NM(280), SITE(83883)), Value(0.25), 1)) || (less(get(st4_56471, NM(1359), SITE(83884)), Value(0.3), 0) && less(get(st4_56471, NM(1359), SITE(83885)), Value(0.05), 1)))) && ((!equal(k2_56487, TX(6500)) && !equal(k2_56487, TX(6824))) || less(get(st4_56471, NM(1359), SITE(83886)), Value(0.55), 1))));
}
// ruby 41546
Value w8932(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56997 = c[0]; Value b_56998 = c[1]; Value lamp8_56999 = c[2]; 
Value r_57000 = element(q2_56997, 0.0);
if (((((less(r_57000, Value(40.0), 2) || (less(r_57000, Value(190.0), 3) && !truthy(lamp8_56999))) || less(r_57000, Value((num(element(q2_56997, 1.0)) * 2.4)), 0)) || less(r_57000, Value((num(element(q2_56997, 2.0)) * 2.0)), 0)) || (less(element(q2_56997, 1.0), Value(58.0), 1) && ({ Value t124078 = element(q2_56997, 1.0); less(t124078, Value((num(element(q2_56997, 2.0)) * 1.8)), 1); })))) {
return q2_56997;
}
bool red_57001 = (({ Value t124079 = element(b_56998, 0.0); less(t124079, Value((num(element(b_56998, 1.0)) * 1.8)), 1); }) && ({ Value t124080 = element(b_56998, 0.0); less(t124080, Value((num(element(b_56998, 2.0)) * 1.4)), 1); })); double low9_57002 = (red_57001 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_56998, 0.0))) / 34.0))) : 0.0); double to_57003 = (truthy(({ const Value t124081[] = {b_56998}; call(G.darkRed_1274, undefined, t124081, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r_57000) * 0.92))) : Jmin(Jmin(num(r_57000), (97.0 - (low9_57002 * 14.0))), ((38.0 - (low9_57002 * 10.0)) + (num(r_57000) * (0.37 - (low9_57002 * 0.09)))))); double k_57004 = (to_57003 / num(r_57000));
return listed({Value(to_57003), Value((num(element(q2_56997, 1.0)) * k_57004)), Value((num(element(q2_56997, 2.0)) * k_57004))});
}
// jacket 46184
Value w9068(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_1540;
}
// robot 46197
Value w9081(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_1550;
}
// function 46363
Value w9129(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57346 = c.fn->held_()[0];  Value X_57373 = c[0]; 
return Value(({ Value t124885 = ({ const Value t124882[] = {({ const Value t124883 = w_57346; ({ const Value t124884[] = {X_57373}; invoke(t124883, NM(116), SITE(85235), t124884, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t124882, uint32_t(1)); }); (num(t124885) - G.OURS_230); }));
}
// function 46528
Value w9162(const Call& c) { (void)c;   const Value k0_57414 = c.fn->held_()[0]; const Value S0__57492 = c.fn->held_()[1]; const Value g0_57491 = c.fn->held_()[2];  Value i_57555 = c[0]; 
return Value(({ double t125235 = (num(element(get(k0_57414, NM(291), SITE(85366)), i_57555)) * 0.5); (t125235 + (({ double t125234 = (num(element(S0__57492, i_57555)) * 0.4); (t125234 + (num(element(g0_57491, i_57555)) * 0.6)); }) * 0.42)); }));
}
// size 47429
Value w9258(const Call& c) { (void)c;     Value q2_58328 = c[0]; 
return Value(({ Value t126286 = get(get(q2_58328, NM(675), SITE(85484)), NM(27), SITE(85485)); (num(t126286) * num(get(get(q2_58328, NM(675), SITE(85486)), NM(40), SITE(85487)))); }));
}
// function 47884
Value w9274(const Call& c) { (void)c;     Value a2_58367 = c[0]; Value q2_58368 = c[1]; 
return Value(double(i32(num(({ double t126358 = (num(a2_58367) * 31.0); add(Value(t126358), ({ const Value t126356 = q2_58368; ({ const Value t126357[] = {Value(0.0)}; invoke(t126356, NM(150), SITE(85558), t126357, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// d 51174
Value w9505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_60095 = c[0]; Value f3_60096 = c[1]; Value t130780 = c[2]; if (t130780.undef()) t130780 = Value(1.0); Value s2_60097 = t130780; Value lw_60098 = c[3]; 
Value x_60099 = get(self, NM(7), SITE(89403)); Value q2_60100 = ({ const Value t130781[] = {d_60095}; call(G.P22_1495, undefined, t130781, uint32_t(1)); });
if (truthy(f3_60096)) {
{
(void)({ const Value t130782 = f3_60096; set(x_60099, NM(25), t130782, SITE(89404)); t130782; });
(void)({ const Value t130783 = x_60099; ({ const Value t130784[] = {q2_60100}; invoke(t130783, NM(161), SITE(89405), t130784, uint32_t(1)); }); });
}
}
if (truthy(s2_60097)) {
{
(void)({ const Value t130785 = (equal(s2_60097, Value(1.0)) ? G.INK3_1492 : s2_60097); set(x_60099, NM(158), t130785, SITE(89406)); t130785; });
(void)({ const Value t130788 = ({ const Value t130786 = self; ({ const Value t130787[] = {lw_60098}; invoke(t130786, NM(4), SITE(89407), t130787, uint32_t(1)); }); }); set(x_60099, NM(162), t130788, SITE(89408)); t130788; });
(void)({ const Value t130789 = x_60099; ({ const Value t130790[] = {q2_60100}; invoke(t130789, NM(163), SITE(89409), t130790, uint32_t(1)); }); });
}
}
return undefined;
}
// bears 52583
Value w9655(const Call& c) { (void)c;     Value R3_60573 = c[0]; 
return (truthy(get(R3_60573, NM(1409), SITE(90124))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R3_60573, NM(478), SITE(90123))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R3_60573, NM(1423), SITE(90122))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R3_60573, NM(1408), SITE(90121))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// function 52950
Value w9685(const Call& c) { (void)c;     Value p_60798 = c[0]; Value q3_60799 = c[1]; 
return (({ double t132468 = ({ Value t132466 = get(q3_60799, NM(96), SITE(90447)); (num(t132466) - num(get(q3_60799, NM(95), SITE(90448)))); }); (t132468 > ({ Value t132467 = get(p_60798, NM(96), SITE(90449)); (num(t132467) - num(get(p_60798, NM(95), SITE(90450)))); })); }) ? q3_60799 : p_60798);
}
// one 54523
Value w9751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_61056 = c[0]; Value X_61057 = c[1]; Value z_61058 = c[2]; Value base10_61059 = c[3]; Value k_61060 = c[4]; 
Value sd_61061 = get(get(self, NM(4), SITE(90786)), NM(106), SITE(90787)); Value R3_61062 = element(get(self, NM(372), SITE(90788)), kind3_61056);
if (truthy(get(R3_61062, NM(537), SITE(90789)))) {
return ({ const Value t133000 = R3_61062; ({ const Value t133001[] = {X_61057, z_61058, base10_61059, k_61060, sd_61061, get(self, NM(4), SITE(90790)), self}; invoke(t133000, NM(537), SITE(90791), t133001, uint32_t(7)); }); });
}
const Value t133002 = listOf(get(R3_61062, NM(78), SITE(90792))); Value a2_61063 = element(t133002, 0.0); Value M7_61064 = element(t133002, 1.0); double off3_61065 = Jmax(0.0, (num(z_61058) - 36.0)); double n3_61066 = ({ double t133007 = ({ double t133005 = (num(({ const Value t133003[] = {sd_61061, k_61060, Value((num(X_61057) / ((num(z_61058) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t133003, uint32_t(3)); })) * 0.62); (t133005 + (num(({ const Value t133004[] = {sd_61061, add(k_61060, Value(40.0)), Value((num(X_61057) / ((num(z_61058) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t133004, uint32_t(3)); })) * 0.25)); }); (t133007 + (num(({ const Value t133006[] = {sd_61061, add(k_61060, Value(80.0)), Value((num(X_61057) / ((num(z_61058) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t133006, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R3_61062, NM(417), SITE(90793)))) {
{
Value side7_61068 = ({ const Value t133008[] = {sd_61061, Value(610.0), Value((num(X_61057) / 2300.0))}; call(G.noise_227, undefined, t133008, uint32_t(3)); }); Value near13_61069 = add(add(base10_61059, Value((Jmin(off3_61065, 700.0) * (less(side7_61068, Value(0.0), 1) ? (0.22 * num(side7_61068)) : (0.75 * num(side7_61068)))))), Value(((off3_61065 * 0.05) * n3_61066))); double r_61070 = (1.0 - std::fabs(num(({ const Value t133009[] = {sd_61061, k_61060, Value((num(X_61057) / ((num(z_61058) * 0.33) + 2300.0)))}; call(G.noise_227, undefined, t133009, uint32_t(3)); })))); double r22_61071 = (1.0 - std::fabs(num(({ const Value t133010[] = {sd_61061, add(k_61060, Value(40.0)), Value((num(X_61057) / ((num(z_61058) * 0.12) + 640.0)))}; call(G.noise_227, undefined, t133010, uint32_t(3)); })))); double r32_61072 = (1.0 - std::fabs(num(({ const Value t133011[] = {sd_61061, add(k_61060, Value(60.0)), Value((num(X_61057) / ((num(z_61058) * 0.036) + 150.0)))}; call(G.noise_227, undefined, t133011, uint32_t(3)); })))); double peaks2_61073 = ((((1380.0 + ((1250.0 * r_61070) * r_61070)) + ((520.0 * r22_61071) * r22_61071)) + ((170.0 * r32_61072) * r32_61072)) + (120.0 * n3_61066));
return ({ const Value t133012[] = {near13_61069, Value((Jmax(peaks2_61073, 700.0) + (less(z_61058, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t133013[] = {Value(std::log(num(z_61058))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_225, undefined, t133013, uint32_t(3)); })}; call(G.mix3_223, undefined, t133012, uint32_t(3)); });
}
}
double rise_61067 = (num(M7_61064) * (1.0 - std::exp((((-num(a2_61063)) * Jmax(4.0, off3_61065)) / num(M7_61064)))));
if (truthy(get(R3_61062, NM(478), SITE(90794)))) {
{
double q2_61074 = (1.0 - std::fabs(num(({ const Value t133014[] = {sd_61061, k_61060, Value((num(X_61057) / ((num(z_61058) * 0.5) + 600.0)))}; call(G.noise_227, undefined, t133014, uint32_t(3)); }))));
return Value(({ double t133026 = ({ Value t133017 = add(base10_61059, Value(({ double t133016 = (rise_61067 * ((1.5 * num(({ const Value t133015[] = {Value(q2_61074), Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t133015, uint32_t(3)); }))) + (0.12 * n3_61066))); (t133016 * (less(z_61058, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t133017) - ((off3_61065 * 0.0016) * (less(z_61058, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t133026 + ((less(z_61058, Value(1500.0), 1) && less(z_61058, Value(20000.0), 0)) ? ({ double t133025 = ({ double t133019 = (90.0 + (190.0 * num(({ const Value t133018[] = {k_61060, Value(3.0)}; call(G.hash_226, undefined, t133018, uint32_t(2)); })))); (t133019 * (less(z_61058, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t133025 * ({ double t133024 = (0.72 * num(({ const Value t133020[] = {({ const Value t133021[] = {sd_61061, add(k_61060, Value(300.0)), Value((num(X_61057) / ((num(z_61058) * 0.16) + 500.0)))}; call(G.noise_227, undefined, t133021, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_225, undefined, t133020, uint32_t(3)); }))); (t133024 + (0.28 * num(({ const Value t133022[] = {({ const Value t133023[] = {sd_61061, add(k_61060, Value(300.0)), Value((num(X_61057) / ((num(z_61058) * 0.16) + 500.0)))}; call(G.noise_227, undefined, t133023, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t133022, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t133027 = add(base10_61059, Value((rise_61067 * ((n3_61066 * 0.85) + 0.28)))); (num(t133027) - (num(z_61058) * 0.0006)); }));
}
// function 59542
Value w9829(const Call& c) { (void)c;     Value __61593 = c[0]; Value e_61594 = c[1]; 
return listed({Value(((-50.0) + (num(e_61594) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_61594)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// room2 60147
Value w9882(const Call& c) { (void)c;     Value K_61992 = c[0]; Value X_61993 = c[1]; Value wide4_61994 = c[2]; 
return ({ const Value t135288 = get(K_61992, NM(197), SITE(92154)); ({ const Value t135289[] = {Value(function(w9883, "", 1, {X_61993, wide4_61994}, 2))}; invoke(t135288, NM(55), SITE(92155), t135289, uint32_t(1)); }); });
}
// behind2 60459
Value w9919(const Call& c) { Globals& G = *now_; (void)c;     Value K_62164 = c[0]; 
for (Walk t135807(get(K_62164, NM(197), SITE(92469))); t135807.next();) { Value i_62165 = t135807.now();
if (equal(get(i_62165, NM(56), SITE(92470)), TX(172))) {
{
if (equal(get(i_62165, NM(85), SITE(92471)), TX(7239))) {
(void)({ const Value t135808[] = {K_62164, i_62165, Value(7.0), Value(100.0)}; call(G.lift_1799, undefined, t135808, uint32_t(4)); });
}
}
}
}
return undefined;
}
// function 60594
Value w9948(const Call& c) { (void)c;     Value R3_62298 = c[0]; 
return Value((truthy(get(R3_62298, NM(1378), SITE(92645))) ? 1.0 : 0.0));
}
// snowy3 61148
Value w10006(const Call& c) { (void)c;     Value K_62476 = c[0]; 
return Value(less(get(K_62476, NM(332), SITE(92820)), Value(0.4), 1));
}
// function 61524
Value w10047(const Call& c) { (void)c;   const Value K_62707 = c.fn->held_()[0]; const Value q2_62708 = c.fn->held_()[1];  Value X_62710 = c[0]; 
return ({ const Value t136804 = get(K_62707, NM(78), SITE(93098)); ({ const Value t136805[] = {X_62710, get(q2_62708, NM(108), SITE(93099))}; invoke(t136804, NM(53), SITE(93100), t136805, uint32_t(2)); }); });
}
// day3 61627
Value w10059(const Call& c) { (void)c;     Value e_62771 = c[0]; 
return Value(less(get(e_62771, NM(203), SITE(93214)), Value(0.6), 0));
}
// arch 63126
Value w10170(const Call& c) { Globals& G = *now_; (void)c;     Value K_63331 = c[0]; Value i_63332 = c[1]; Value T4_63333 = c[2]; 
const Value t138531 = T4_63333; needObject(t138531); Value r_63334 = get(t138531, NM(126), SITE(94084)); const Value t138532 = K_63331; needObject(t138532); Value c2_63335 = get(t138532, NM(128), SITE(94085)); Value L3_63336 = get(t138532, NM(171), SITE(94086)); double m3_63337 = (num(get(T4_63333, NM(235), SITE(94087))) * 1.5); Value P14_63338 = ({ const Value t138533[] = {K_63331, get(T4_63333, NM(83), SITE(94088)), add(get(T4_63333, NM(8), SITE(94089)), Value(2.0)), Value(m3_63337), get(T4_63333, NM(48), SITE(94090)), ({ const Value t138534[] = {K_63331}; call(G.sunSide_1918, undefined, t138534, uint32_t(1)); })}; call(G.pen4_1892, undefined, t138533, uint32_t(6)); }); Value g_63339 = ({ const Value t138535[] = {K_63331}; call(G.dusk_1919, undefined, t138535, uint32_t(1)); });
(void)({ const double t138536 = 0.9; set(c2_63335, NM(162), Value(t138536), SITE(94091)); t138536; });
(void)({ const Value t138537 = c2_63335; invoke(t138537, NM(159), SITE(94092), nullptr, uint32_t(0)); });
Value l_63341 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_63342 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t138538 = l_63341; ({ const Value t138539[] = {Value(function(w10172, "", 2, {c2_63335, P14_63338}, 2))}; invoke(t138538, NM(21), SITE(94093), t138539, uint32_t(1)); }); });
(void)({ const Value t138540 = c2_63335; invoke(t138540, NM(164), SITE(94094), nullptr, uint32_t(0)); });
(void)({ const Value t138541 = q2_63342; ({ const Value t138542[] = {Value(function(w10173, "", 2, {c2_63335, P14_63338}, 2))}; invoke(t138541, NM(21), SITE(94095), t138542, uint32_t(1)); }); });
(void)({ const Value t138543 = c2_63335; invoke(t138543, NM(164), SITE(94096), nullptr, uint32_t(0)); });
(void)({ const Value t138544 = f10171(listed({Value(188.0), Value(104.0), Value(70.0)}), K_63331, i_63332, L3_63336, g_63339); set(c2_63335, NM(25), t138544, SITE(94097)); t138544; });
(void)({ const Value t138545 = c2_63335; ({ const Value t138546[] = {TX(207)}; invoke(t138545, NM(161), SITE(94098), t138546, uint32_t(1)); }); });
(void)({ const Value t138547 = get(T4_63333, NM(48), SITE(94099)); set(c2_63335, NM(158), t138547, SITE(94100)); t138547; });
(void)({ const Value t138548 = c2_63335; invoke(t138548, NM(163), SITE(94101), nullptr, uint32_t(0)); });
(void)({ const Value t138549 = P14_63338; ({ const Value t138550[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t138551 = K_63331; ({ const Value t138552[] = {({ const Value t138553 = get(K_63331, NM(171), SITE(94102)); ({ const Value t138554[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t138553, NM(267), SITE(94103), t138554, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L3_63336, NM(262), SITE(94104)))))))}; invoke(t138551, NM(233), SITE(94105), t138552, uint32_t(2)); }); }), Value(false)}; invoke(t138549, NM(245), SITE(94106), t138550, uint32_t(3)); }); });
(void)({ const Value t138555 = P14_63338; ({ const Value t138556[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t138557 = K_63331; ({ const Value t138558[] = {({ const Value t138559 = get(K_63331, NM(171), SITE(94107)); ({ const Value t138560[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t138559, NM(267), SITE(94108), t138560, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L3_63336, NM(262), SITE(94109)))))))}; invoke(t138557, NM(233), SITE(94110), t138558, uint32_t(2)); }); }), Value(false)}; invoke(t138555, NM(245), SITE(94111), t138556, uint32_t(3)); }); });
(void)({ const Value t138561 = P14_63338; ({ const Value t138562[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t138563 = K_63331; ({ const Value t138564[] = {({ const Value t138565 = get(K_63331, NM(171), SITE(94112)); ({ const Value t138566[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t138565, NM(267), SITE(94113), t138566, uint32_t(1)); }); }), Value(0.6)}; invoke(t138563, NM(233), SITE(94114), t138564, uint32_t(2)); }); }), Value(0.8)}; invoke(t138561, NM(246), SITE(94115), t138562, uint32_t(3)); }); });
(void)({ r_63334; undefined; });
return undefined;
}
// straight 63257
Value w10185(const Call& c) { Globals& G = *now_; (void)c;     Value K_63422 = c[0]; Value q2_63423 = c[1]; Value T4_63424 = c[2]; 
return ({ const Value t138868[] = {K_63422, get(T4_63424, NM(7), SITE(94335)), get(T4_63424, NM(8), SITE(94336)), get(T4_63424, NM(235), SITE(94337)), get(T4_63424, NM(239), SITE(94338))}; call(G.pen4_1892, undefined, t138868, uint32_t(5)); });
}
// golden 63838
Value w10253(const Call& c) { (void)c;     Value a2_63771 = c[0]; Value b_63772 = c[1]; 
return Value(function(w10254, "", 1, {a2_63771, b_63772}, 2));
}
// function 64530
Value w10314(const Call& c) { (void)c;   const double X_64045 = num(c.fn->held_()[0]); const Value G16_64035 = c.fn->held_()[1];  Value q2_64051 = c[0]; 
return Value((((equal(get(q2_64051, NM(56), SITE(95181)), TX(172)) && less(get(q2_64051, NM(108), SITE(95182)), Value(135.0), 0)) && ({ Value t140202 = add(Value(X_64045), G16_64035); less(t140202, Value((num(get(q2_64051, NM(77), SITE(95183))) - 34.0)), 1); })) && less(Value(X_64045), add(get(q2_64051, NM(77), SITE(95184)), Value(40.0)), 0)));
}
// species 65083
Value w10346(const Call& c) { (void)c;     Value r_64103 = c[0]; 
return (less(r_64103, Value(0.8), 0) ? listed({TX(7539), Value(0.8), Value(1.8)}) : listed({TX(7717), Value(3.0), Value(6.0)}));
}
// speedrun 65825
Value w10400(const Call& c) { Globals& G = *now_; (void)c;     Value K_64331 = c[0]; Value i_64332 = c[1]; Value T4_64333 = c[2]; 
Value P14_64334 = ({ const Value t140640[] = {K_64331, T4_64333}; call(G.kit3_2042, undefined, t140640, uint32_t(2)); }); Value r_64335 = get(T4_64333, NM(126), SITE(95431));
if (!truthy(({ const Value t140641[] = {K_64331}; call(G.day6_2043, undefined, t140641, uint32_t(1)); }))) {
{
(void)({ const Value t140642 = P14_64334; ({ const Value t140643[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t140642, NM(82), SITE(95432), t140643, uint32_t(5)); }); });
(void)({ const Value t140644 = P14_64334; ({ const Value t140645[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_64332, NM(106), SITE(95433))}; invoke(t140644, NM(254), SITE(95434), t140645, uint32_t(9)); }); });
return undefined;
}
}
double w_64336 = 360.0; double u_64337 = Jmod(num(({ double t140647 = (num(get(K_64331, NM(123), SITE(95435))) * 0.055); add(Value(t140647), ({ const Value t140646[] = {Value(1.0)}; call(r_64335, undefined, t140646, uint32_t(1)); })); })), 1.0); double d_64338 = (less(({ const Value t140648[] = {Value(2.0)}; call(r_64335, undefined, t140648, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_64339 = ((d_64338 * ((u_64337 * 2.0) - 1.0)) * w_64336); double al_64340 = ({ Value t140651 = ({ const Value t140649[] = {Value(u_64337), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t140649, uint32_t(3)); }); (num(t140651) * (1.0 - num(({ const Value t140650[] = {Value(u_64337), Value(0.94), Value(1.0)}; call(G.ease_225, undefined, t140650, uint32_t(3)); })))); });
(void)({ const Value t140652 = P14_64334; ({ const Value t140653[] = {listed({listed({listed({Value((-w_64336)), Value((-1.2))}), listed({Value(w_64336), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t140652, NM(246), SITE(95436), t140653, uint32_t(3)); }); });
{ double e_64341 = (-5.0);
for (; (e_64341 < 6.0); (e_64341 = (e_64341 + 1.0))) {
{
(void)({ const Value t140655 = P14_64334; ({ const Value t140656[] = {listed({listed({listed({Value((e_64341 * 60.0)), Value((-1.2))}), listed({Value((e_64341 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t140655, NM(246), SITE(95437), t140656, uint32_t(3)); }); });
(void)({ const Value t140657 = P14_64334; ({ const Value t140658[] = {Value((e_64341 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t140657, NM(82), SITE(95438), t140658, uint32_t(6)); }); });
}
} }
{ double e_64342 = 0.0;
for (; (e_64342 < 3.0); (e_64342 = (e_64342 + 1.0))) {
{
double a2_64343 = ((-26.0) + (e_64342 * 9.0));
(void)({ const Value t140660 = P14_64334; ({ const Value t140661[] = {listed({listed({Value(a2_64343), Value(0.0)}), listed({Value(a2_64343), Value(2.4)}), listed({Value((a2_64343 + 3.0)), Value(4.0)}), listed({Value((a2_64343 + 6.0)), Value(2.4)}), listed({Value((a2_64343 + 6.0)), Value(0.0)})}), ({ Value t140662 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t140662, e_64342); })}; invoke(t140660, NM(245), SITE(95439), t140661, uint32_t(2)); }); });
}
} }
(void)({ const Value t140663 = get(K_64331, NM(128), SITE(95440)); const Value t140665 = get(t140663, NM(45), SITE(95441)); const double t140666 = (num(t140665) * al_64340); set(t140663, NM(45), Value(t140666), SITE(95442)); t140666; });
{ double e_64344 = 11.0;
for (; (e_64344 > 0.0); (e_64344 = (e_64344 - 1.0))) {
(void)({ Value t140675 = get(K_64331, NM(128), SITE(95443)); Value t140676 = ({ const Value t140668 = P14_64334; ({ const Value t140669[] = {Value((x_64339 - ((d_64338 * e_64344) * 6.5)))}; invoke(t140668, NM(83), SITE(95444), t140669, uint32_t(1)); }); }); Value t140677 = ({ const Value t140670 = P14_64334; ({ const Value t140671[] = {Value((0.4 + (e_64344 * 0.22)))}; invoke(t140670, NM(241), SITE(95445), t140671, uint32_t(1)); }); }); double t140678 = ({ double t140672 = (0.8 + (e_64344 * 0.34)); (t140672 * num(get(P14_64334, NM(235), SITE(95446)))); }); Value t140679 = ({ const Value t140673 = K_64331; ({ const Value t140674[] = {get(get(K_64331, NM(171), SITE(95447)), NM(78), SITE(95448)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_64331, NM(171), SITE(95449)), NM(263), SITE(95450))))))}; invoke(t140673, NM(234), SITE(95451), t140674, uint32_t(3)); }); }); double t140680 = (0.4 * (1.0 - (e_64344 / 12.0))); f66(t140675, t140676, t140677, t140678, t140679, Value(t140680), Value(e_64344)); });
} }
(void)({ const Value t140681 = P14_64334; ({ const Value t140682[] = {({ const Value t140683 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t140684[] = {Value(function(w10401, "", 1, {Value(x_64339), Value(d_64338)}, 2))}; invoke(t140683, NM(16), SITE(95452), t140684, uint32_t(1)); }); }), ({ Value t140686 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t140686, double(i32((num(({ const Value t140685[] = {Value(3.0)}; call(r_64335, undefined, t140685, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t140681, NM(245), SITE(95453), t140682, uint32_t(2)); }); });
(void)({ const Value t140687 = P14_64334; ({ const Value t140688[] = {({ const Value t140689 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t140690[] = {Value(function(w10402, "", 1, {Value(x_64339), Value(d_64338)}, 2))}; invoke(t140689, NM(16), SITE(95454), t140690, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t140687, NM(245), SITE(95455), t140688, uint32_t(2)); }); });
(void)({ const Value t140691 = get(K_64331, NM(128), SITE(95456)); const Value t140693 = get(t140691, NM(45), SITE(95457)); const double t140694 = (num(t140693) / ({ const double t140695 = al_64340; truthy(t140695) ? t140695 : 1.0; })); set(t140691, NM(45), Value(t140694), SITE(95458)); t140694; });
(void)({ const Value t140696[] = {K_64331, i_64332, Value((num(get(i_64332, NM(108), SITE(95459))) - 1.0)), listed({listed({Value((-40.0)), TX(1284), element(G.PAINT_2052, 2.0)}), listed({Value(14.0), TX(2056), element(G.PAINT_2052, 3.0), Value((-1.0))}), listed({Value(22.0), TX(312), TX(7746), Value(1.0), Value(7.0)})})}; call(G.cars2_2049, undefined, t140696, uint32_t(4)); });
(void)({ const Value t140697[] = {K_64331, i_64332, Value((num(get(i_64332, NM(108), SITE(95460))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(4), {TX(59), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(4), {TX(959), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1641), {TX(61), Value(1.0), Value(2.0)})})})}; call(G.people3_2048, undefined, t140697, uint32_t(4)); });
return undefined;
}
// balanced 66077
Value w10425(const Call& c) { Globals& G = *now_; (void)c;     Value K_64501 = c[0]; Value i_64502 = c[1]; Value T4_64503 = c[2]; 
Value P14_64504 = ({ const Value t141110[] = {K_64501, T4_64503, made(SHAPE(183), {Value((less(({ const Value t141111 = T4_64503; ({ const Value t141112[] = {Value(1.0)}; invoke(t141111, NM(126), SITE(95682), t141112, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141110, uint32_t(3)); }); Value R__64505 = ({ const Value t141119 = ({ Value t141114; t141114 = ({ const Value t141118 = ({ Value t141117 = get(K_64501, NM(372), SITE(95683)); element(t141117, get(({ const Value t141115 = get(K_64501, NM(119), SITE(95684)); ({ const Value t141116[] = {get(i_64502, NM(77), SITE(95685)), Value(12.0)}; invoke(t141115, NM(53), SITE(95686), t141116, uint32_t(2)); }); }), NM(376), SITE(95687))); }); if (t141118.none()) goto L141113; get(t141118, NM(339), SITE(95688)); }); L141113: t141114; }); truthy(t141119) ? t141119 : G.RED9_2044; }); Value q0_64506 = ({ const Value t141120 = K_64501; ({ const Value t141121[] = {R__64505, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t141120, NM(234), SITE(95689), t141121, uint32_t(3)); }); }); Value q1_64507 = ({ const Value t141122 = q0_64506; ({ const Value t141123[] = {Value(function(w10426, "", 1, {}, 2))}; invoke(t141122, NM(16), SITE(95690), t141123, uint32_t(1)); }); });
(void)({ const Value t141124[] = {K_64501, P14_64504, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_64506, Value(6.0), Value(0.3)}; call(G.beds_2054, undefined, t141124, uint32_t(6)); });
(void)({ const Value t141125 = P14_64504; ({ const Value t141126[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t141125, NM(250), SITE(95691), t141126, uint32_t(2)); }); });
(void)({ const Value t141127[] = {K_64501, P14_64504, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_64502, NM(106), SITE(95692)), q1_64507}; call(G.block3_2053, undefined, t141127, uint32_t(8)); });
{ double e_64509 = 0.0;
for (; (e_64509 < 3.0); (e_64509 = (e_64509 + 1.0))) {
(void)({ const Value t141129[] = {K_64501, P14_64504, ({ Value t141130 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t141130, e_64509); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t141131 = get(i_64502, NM(106), SITE(95693)); add(t141131, Value(e_64509)); }), q1_64507}; call(G.block3_2053, undefined, t141129, uint32_t(8)); });
} }
(void)({ const Value t141132[] = {K_64501, i_64502, Value((num(get(i_64502, NM(108), SITE(95694))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(210), {TX(624), Value(1.0)})}), listed({Value(9.0), made(SHAPE(4), {TX(959), Value((-1.0))})})})}; call(G.people3_2048, undefined, t141132, uint32_t(4)); });
return undefined;
}
// hillletter 66915
Value w10498(const Call& c) { Globals& G = *now_; (void)c;     Value K_64981 = c[0]; Value i_64982 = c[1]; Value T4_64983 = c[2]; 
Value P14_64984 = ({ const Value t142569[] = {K_64981, T4_64983, made(SHAPE(807), {({ const Value t142570 = K_64981; ({ const Value t142571[] = {Value(0.5), get(T4_64983, NM(235), SITE(96583))}; invoke(t142570, NM(30), SITE(96584), t142571, uint32_t(2)); }); })})}; call(G.kit3_2042, undefined, t142569, uint32_t(3)); }); Value l_64985 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_64989 = 0.0;
for (; (e_64989 <= 24.0); (e_64989 = (e_64989 + 1.0))) {
{
double a2_64990 = ((-264.0) + (e_64989 * 22.0));
(void)({ const Value t142573 = l_64985; ({ const Value t142574[] = {listed({Value(a2_64990), Value(((((100.0 * std::exp((-Jpow(((a2_64990 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_64990 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t142575[] = {get(i_64982, NM(106), SITE(96585)), Value(e_64989)}; call(G.hash_226, undefined, t142575, uint32_t(2)); })))))})}; invoke(t142573, NM(2), SITE(96586), t142574, uint32_t(1)); }); });
}
} }
(void)({ const Value t142576 = l_64985; ({ const Value t142577[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t142576, NM(2), SITE(96587), t142577, uint32_t(1)); }); });
(void)({ const Value t142578 = P14_64984; ({ const Value t142579[] = {l_64985, ({ const Value t142580 = K_64981; ({ const Value t142581[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t142580, NM(281), SITE(96588), t142581, uint32_t(2)); }); })}; invoke(t142578, NM(245), SITE(96589), t142579, uint32_t(2)); }); });
(void)({ const Value t142582[] = {K_64981, P14_64984, l_64985, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_2055, undefined, t142582, uint32_t(5)); });
Value q2_64986 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_64987 = Jmod(num(get(i_64982, NM(106), SITE(96590))), 4.0); Value S37_64988 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_64987);
for (Walk t142583(S37_64988); t142583.next();) { Value p_64991 = t142583.now();
(void)({ const Value t142584 = P14_64984; ({ const Value t142585[] = {p_64991, q2_64986, Value(false)}; invoke(t142584, NM(245), SITE(96591), t142585, uint32_t(3)); }); });
}
return undefined;
}
// boulders 67388
Value w10558(const Call& c) { Globals& G = *now_; (void)c;     Value K_65320 = c[0]; Value q2_65321 = c[1]; Value T4_65322 = c[2]; 
Value P14_65323 = f126(K_65320, T4_65322, undefined); double n3_65324 = (3.0 + double(i32((num(({ const Value t143415 = T4_65322; ({ const Value t143416[] = {Value(1.0)}; invoke(t143415, NM(126), SITE(97154), t143416, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_65325 = ({ Value t143418; t143418 = ({ const Value t143419 = get(K_65320, NM(57), SITE(97155)); if (t143419.none()) goto L143417; get(t143419, NM(3001), SITE(97156)); }); L143417: t143418; }); Value c2_65326 = (truthy(g_65325) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t143420 = K_65320; ({ const Value t143421[] = {({ const Value t143422 = get(K_65320, NM(171), SITE(97157)); ({ const Value t143423[] = {({ const Value t143428 = ({ Value t143425; t143425 = ({ const Value t143427 = ({ Value t143426 = get(K_65320, NM(372), SITE(97158)); element(t143426, get(get(K_65320, NM(120), SITE(97159)), NM(376), SITE(97160))); }); if (t143427.none()) goto L143424; get(t143427, NM(339), SITE(97161)); }); L143424: t143425; }); truthy(t143428) ? t143428 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t143422, NM(267), SITE(97162), t143423, uint32_t(1)); }); }), Value(0.2)}; invoke(t143420, NM(281), SITE(97163), t143421, uint32_t(2)); }); }));
(void)({ const Value t143429 = T4_65322; ({ const Value t143430[] = {get(T4_65322, NM(7), SITE(97164)), get(T4_65322, NM(8), SITE(97165)), Value(3.4)}; invoke(t143429, NM(315), SITE(97166), t143430, uint32_t(3)); }); });
{ double e_65327 = 0.0;
for (; (e_65327 < n3_65324); (e_65327 = (e_65327 + 1.0))) {
(void)({ const Value t143432[] = {P14_65323, ({ double t143435 = (((e_65327 - (n3_65324 / 2.0)) + 0.5) * 2.0); add(Value(t143435), ({ const Value t143433 = T4_65322; ({ const Value t143434[] = {Value((e_65327 + 3.0))}; invoke(t143433, NM(126), SITE(97167), t143434, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_65327, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t143436 = T4_65322; ({ const Value t143437[] = {Value((e_65327 + 9.0))}; invoke(t143436, NM(126), SITE(97168), t143437, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t143438 = T4_65322; ({ const Value t143439[] = {Value((e_65327 + 15.0))}; invoke(t143438, NM(126), SITE(97169), t143439, uint32_t(1)); }); }))))), ({ Value t143440 = get(q2_65321, NM(110), SITE(97170)); add(t143440, Value(e_65327)); }), c2_65326}; call(G.rockOf_2079, undefined, t143432, uint32_t(7)); });
} }
(void)({ const Value t143441[] = {P14_65323, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t143442 = T4_65322; ({ const Value t143443[] = {Value(30.0)}; invoke(t143442, NM(126), SITE(97171), t143443, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_65321, NM(110), SITE(97172)), Value(40.0)), c2_65326}; call(G.rockOf_2079, undefined, t143441, uint32_t(7)); });
return undefined;
}
// yardsale 67730
Value w10596(const Call& c) { Globals& G = *now_; (void)c;     Value K_65529 = c[0]; Value q2_65530 = c[1]; Value T4_65531 = c[2]; 
Value P14_65532 = f126(K_65529, T4_65531, undefined);
(void)({ const Value t143885[] = {P14_65532, Value((-3.4)), Value(2.4)}; call(G.table5_2076, undefined, t143885, uint32_t(3)); });
(void)({ const Value t143886[] = {P14_65532, Value(0.2), Value(2.4)}; call(G.table5_2076, undefined, t143886, uint32_t(3)); });
{ double e_65533 = 0.0;
for (; (e_65533 < 9.0); (e_65533 = (e_65533 + 1.0))) {
(void)({ const Value t143888 = P14_65532; ({ const Value t143889[] = {Value(({ double t143890 = ((-3.3) + (Jmod(e_65533, 5.0) * 0.46)); (t143890 + ((e_65533 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t143891[] = {Value(e_65533), get(q2_65530, NM(110), SITE(97447))}; call(G.hash_226, undefined, t143891, uint32_t(2)); }))))), ({ Value t143892 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t143892, Jmod(e_65533, 5.0)); }), Value(false)}; invoke(t143888, NM(82), SITE(97448), t143889, uint32_t(6)); }); });
} }
(void)({ const Value t143893 = P14_65532; ({ const Value t143894[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P14_65532, NM(239), SITE(97449)), Value(1.0)}; invoke(t143893, NM(246), SITE(97450), t143894, uint32_t(3)); }); });
{ double e_65534 = 0.0;
for (; (e_65534 < 5.0); (e_65534 = (e_65534 + 1.0))) {
(void)({ const Value t143896 = P14_65532; ({ const Value t143897[] = {Value((3.6 + (e_65534 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t143898 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t143898, e_65534); }), Value(false)}; invoke(t143896, NM(82), SITE(97451), t143897, uint32_t(6)); }); });
} }
(void)({ const Value t143899[] = {P14_65532, TX(7821), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_2074, undefined, t143899, uint32_t(7)); });
if (truthy(({ const Value t143900[] = {K_65529}; call(G.out5_2065, undefined, t143900, uint32_t(1)); }))) {
{ double e_65535 = 0.0;
for (; (e_65535 < 4.0); (e_65535 = (e_65535 + 1.0))) {
(void)({ const Value t143902[] = {K_65529, q2_65530, ({ Value t143903 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t143903, e_65535); }), made(SHAPE(1606), {Value((truthy(double(i32(e_65535) & i32(1.0))) ? (-1.0) : 1.0)), ((e_65535 == 1.0) ? TX(625) : TX(61)), ((e_65535 == 3.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_65535)}; call(G.one4_2068, undefined, t143902, uint32_t(5)); });
} }
}
return undefined;
}
// logpile 67913
Value w10616(const Call& c) { Globals& G = *now_; (void)c;     Value K_65637 = c[0]; Value q2_65638 = c[1]; Value T4_65639 = c[2]; 
Value P14_65640 = f126(K_65637, T4_65639, undefined);
{ double r_65641 = 0.0;
for (; (r_65641 < 3.0); (r_65641 = (r_65641 + 1.0))) {
{ double e_65642 = 0.0;
for (; ({ double t144196 = e_65642; (t144196 < (8.0 - r_65641)); }); (e_65642 = (e_65642 + 1.0))) {
{
(void)({ const Value t144197 = P14_65640; ({ const Value t144198[] = {Value(({ double t144199 = ((-2.4) + (e_65642 * 0.7)); (t144199 + (r_65641 * 0.35)); })), Value((0.34 + (r_65641 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t144197, NM(231), SITE(97633), t144198, uint32_t(4)); }); });
(void)({ const Value t144200 = P14_65640; ({ const Value t144201[] = {Value(({ double t144202 = ((-2.4) + (e_65642 * 0.7)); (t144202 + (r_65641 * 0.35)); })), Value((0.34 + (r_65641 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t144200, NM(231), SITE(97634), t144201, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t144203[] = {K_65637}; call(G.snowy6_2066, undefined, t144203, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t144207 = less(({ const Value t144204 = T4_65639; ({ const Value t144205[] = {Value(1.0)}; invoke(t144204, NM(126), SITE(97635), t144205, uint32_t(1)); }); }), Value(0.5), 0); !t144207 ? Value(t144207) : ({ const Value t144206[] = {K_65637}; call(G.out5_2065, undefined, t144206, uint32_t(1)); }); }))) {
(void)({ const Value t144208[] = {K_65637, q2_65638, Value(4.2), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(4.0), TX(7836)})}; call(G.one4_2068, undefined, t144208, uint32_t(4)); });
}
return undefined;
}
// stick2 69735
Value w10762(const Call& c) { (void)c;     Value x02_66453 = c[0]; Value y02_66454 = c[1]; Value x12_66455 = c[2]; Value y12_66456 = c[3]; Value w0_66457 = c[4]; Value t146265 = c[5]; if (t146265.undef()) t146265 = w0_66457; Value w1_66458 = t146265; 
double d_66459 = ({ const double t146267 = ({ double t146266 = (num(x12_66455) - num(x02_66453)); Jhypot(t146266, (num(y12_66456) - num(y02_66454))); }); truthy(t146267) ? t146267 : 1.0; }); double a2_66460 = ((-(num(y12_66456) - num(y02_66454))) / d_66459); double b_66461 = ((num(x12_66455) - num(x02_66453)) / d_66459);
return listed({listed({add(x02_66453, Value((a2_66460 * num(w0_66457)))), add(y02_66454, Value((b_66461 * num(w0_66457))))}), listed({add(x12_66455, Value((a2_66460 * num(w1_66458)))), add(y12_66456, Value((b_66461 * num(w1_66458))))}), listed({Value((num(x12_66455) - (a2_66460 * num(w1_66458)))), Value((num(y12_66456) - (b_66461 * num(w1_66458))))}), listed({Value((num(x02_66453) - (a2_66460 * num(w0_66457)))), Value((num(y02_66454) - (b_66461 * num(w0_66457))))})});
}
// h4 69774
Value f10769(double n4_66513, Value s2_66498) { Globals& G = *now_; 
return ({ const Value t146365[] = {s2_66498, Value(n4_66513)}; call(G.hash_226, undefined, t146365, uint32_t(2)); });
}
// aloe 69907
Value w10788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66646 = c[0]; 
double T4_66648 = (0.24 + (0.3 * num(f10789(1.0, s2_66646)))); Value L3_66649 = Value(array()); Value W8_66650 = Value(array()); double n3_66651 = 11.0;
{ double i_66653 = 0.0;
for (; (i_66653 < n3_66651); (i_66653 = (i_66653 + 1.0))) {
{
double a2_66654 = ((-1.7) + ((3.4 * i_66653) / (n3_66651 - 1.0))); double r_66655 = (0.36 + (0.06 * num(f10789((3.0 + i_66653), s2_66646)))); double x_66656 = (std::sin(a2_66654) * r_66655); double y_66657 = (T4_66648 + ((std::cos(a2_66654) * r_66655) * 0.8));
(void)({ const Value t146507 = L3_66649; ({ const Value t146508[] = {listed({listed({Value((-0.03)), Value((T4_66648 - 0.02))}), listed({Value((x_66656 * 0.55)), Value(((T4_66648 + ((y_66657 - T4_66648) * 0.55)) + 0.05))}), listed({Value(x_66656), Value((y_66657 + 0.03))}), listed({Value((x_66656 * 0.6)), Value(((T4_66648 + ((y_66657 - T4_66648) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T4_66648 - 0.02))})})}; invoke(t146507, NM(2), SITE(98951), t146508, uint32_t(1)); }); });
}
} }
(void)({ const Value t146509 = L3_66649; ({ const Value t146510[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T4_66648 * 0.8))}), listed({Value((-0.05)), Value(T4_66648)}), listed({Value(0.05), Value(T4_66648)}), listed({Value(0.09), Value((T4_66648 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t146509, NM(2), SITE(98952), t146510, uint32_t(1)); }); });
{ double i_66658 = 0.0;
for (; (i_66658 < 3.0); (i_66658 = (i_66658 + 1.0))) {
{
double x_66659 = ((i_66658 - 1.0) * 0.13);
(void)({ const Value t146512 = W8_66650; ({ const Value t146513[] = {({ const Value t146514[] = {Value((x_66659 * 0.3)), Value((T4_66648 + 0.1)), Value(x_66659), Value((0.74 + (0.06 * num(f10789((30.0 + i_66658), s2_66646))))), Value(0.008)}; call(G.stick2_2119, undefined, t146514, uint32_t(5)); }), listed({listed({Value((x_66659 - 0.035)), Value((0.72 + (0.06 * num(f10789((30.0 + i_66658), s2_66646)))))}), listed({Value((x_66659 - 0.02)), Value((0.96 + (0.04 * num(f10789((40.0 + i_66658), s2_66646)))))}), listed({Value((x_66659 + 0.02)), Value((0.96 + (0.04 * num(f10789((40.0 + i_66658), s2_66646)))))}), listed({Value((x_66659 + 0.035)), Value((0.72 + (0.06 * num(f10789((30.0 + i_66658), s2_66646)))))})})}; invoke(t146512, NM(2), SITE(98953), t146513, uint32_t(2)); }); });
}
} }
return ({ const Value t146515[] = {L3_66649, W8_66650}; call(G.many2_2118, undefined, t146515, uint32_t(2)); });
}
// tuft 69946
Value w10814(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146557[] = {({ const Value t146558[] = {Value(8.0), G.tuft_2135}; call(G.set5_2117, undefined, t146558, uint32_t(2)); })}; call(G.bare2_2141, undefined, t146557, uint32_t(1)); });
}
// show 69968
Value w10822(const Call& c) { (void)c;     Value K_66695 = c[0]; Value a2_66696 = c[1]; Value f3_66697 = c[2]; 
if (less(a2_66696, Value(0.01), 0)) {
return undefined;
}
const Value t146573 = K_66695; needObject(t146573); Value c2_66698 = get(t146573, NM(128), SITE(98964)); Value o_66699 = get(c2_66698, NM(45), SITE(98965));
(void)({ const double t146574 = (num(o_66699) * num(a2_66696)); set(c2_66698, NM(45), Value(t146574), SITE(98966)); t146574; });
(void)call(f3_66697, undefined, nullptr, uint32_t(0));
(void)({ const Value t146575 = o_66699; set(c2_66698, NM(45), t146575, SITE(98967)); t146575; });
return undefined;
}
// picnic 70787
Value w10936(const Call& c) { Globals& G = *now_; (void)c;     Value K_67257 = c[0]; Value q2_67258 = c[1]; Value T4_67259 = c[2]; 
Value P14_67260 = ({ const Value t147905[] = {K_67257, q2_67258, T4_67259}; call(G.straight2_2161, undefined, t147905, uint32_t(3)); }); Value stone2_67261 = ({ const Value t147906 = T4_67259; ({ const Value t147907[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t147906, NM(161), SITE(99776), t147907, uint32_t(1)); }); });
(void)({ double t147908 = (num(get(q2_67258, NM(77), SITE(99777))) - 1.4); Value t147909 = add(get(q2_67258, NM(108), SITE(99778)), Value(1.0)); Value t147910 = get(q2_67258, NM(110), SITE(99779)); f2608(K_67257, TX(2037), Value(t147908), t147909, Value(4.6), t147910, Value(function(w10937, "", 1, {T4_67259}, 2)), undefined, undefined); });
(void)({ const Value t147911 = P14_67260; ({ const Value t147912[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone2_67261}; invoke(t147911, NM(82), SITE(99780), t147912, uint32_t(5)); }); });
(void)({ const Value t147913 = P14_67260; ({ const Value t147914[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone2_67261}; invoke(t147913, NM(82), SITE(99781), t147914, uint32_t(5)); }); });
for (Walk t147915(listed({Value((-1.5)), Value(1.1)})); t147915.next();) { Value a2_67263 = t147915.now();
(void)({ const Value t147916 = P14_67260; ({ const Value t147917[] = {a2_67263, Value(0.0), Value(0.5), Value(0.42), stone2_67261}; invoke(t147916, NM(82), SITE(99782), t147917, uint32_t(5)); }); });
}
if (less(({ const Value t147918 = T4_67259; ({ const Value t147919[] = {Value(2.0)}; invoke(t147918, NM(126), SITE(99783), t147919, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t147920[] = {K_67257, ({ const Value t147921[] = {K_67257, get(q2_67258, NM(110), SITE(99784)), Value((-0.6))}; call(G.day10_2144, undefined, t147921, uint32_t(3)); }), Value(function(w10938, "", 0, {K_67257, q2_67258, T4_67259}, 2))}; call(G.show_2146, undefined, t147920, uint32_t(3)); });
}
(void)({ const Value t147922 = P14_67260; ({ const Value t147923[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t147924 = T4_67259; ({ const Value t147925[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t147924, NM(161), SITE(99785), t147925, uint32_t(1)); }); })}; invoke(t147922, NM(82), SITE(99786), t147923, uint32_t(5)); }); });
return undefined;
}
// coconuts 72546
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68077 = c[0]; 
const Value t150422 = S37_68077; needObject(t150422); Value P14_68078 = get(t150422, NM(633), SITE(101454)); Value mat5_68079 = get(t150422, NM(240), SITE(101455)); Value K_68080 = get(t150422, NM(988), SITE(101456));
(void)({ const Value t150423[] = {S37_68077, Value((-0.5)), ({ const Value t150424 = S37_68077; ({ const Value t150425[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150424, NM(919), SITE(101457), t150425, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150423, uint32_t(3)); });
(void)({ const Value t150426 = P14_68078; ({ const Value t150427[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t150428[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_68079, undefined, t150428, uint32_t(1)); })}; invoke(t150426, NM(82), SITE(101458), t150427, uint32_t(5)); }); });
(void)({ const Value t150429 = P14_68078; ({ const Value t150430[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t150431[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_68079, undefined, t150431, uint32_t(1)); })}; invoke(t150429, NM(231), SITE(101459), t150430, uint32_t(4)); }); });
(void)({ const Value t150432 = P14_68078; ({ const Value t150433[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t150434[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_68079, undefined, t150434, uint32_t(1)); })}; invoke(t150432, NM(231), SITE(101460), t150433, uint32_t(4)); }); });
(void)({ const Value t150435 = S37_68077; ({ const Value t150436[] = {Value(function(w11113, "", 0, {S37_68077}, 2))}; invoke(t150435, NM(1034), SITE(101461), t150436, uint32_t(1)); }); });
(void)({ const Value t150437[] = {S37_68077, listed({Value(0.0)})}; call(G.buyers_2219, undefined, t150437, uint32_t(2)); });
(void)({ K_68080; undefined; });
return undefined;
}
// function 74443
Value w11246(const Call& c) { (void)c;     Value a2_68949 = c[0]; 
return listed({a2_68949, Value(7.0)});
}
// function 74661
Value w11264(const Call& c) { (void)c;   const Value K_69099 = c.fn->held_()[0]; const Value q2_69100 = c.fn->held_()[1];  Value X_69108 = c[0]; 
return ({ const Value t153294 = get(K_69099, NM(78), SITE(103248)); ({ const Value t153295[] = {X_69108, get(q2_69100, NM(108), SITE(103249))}; invoke(t153294, NM(53), SITE(103250), t153295, uint32_t(2)); }); });
}
// kampung 76669
Value w11385(const Call& c) { Globals& G = *now_; (void)c;     Value K_70019 = c[0]; Value i_70020 = c[1]; Value T4_70021 = c[2]; 
const Value t155880 = T4_70021; needObject(t155880); Value r_70022 = get(t155880, NM(126), SITE(104887)); Value P14_70023 = ({ const Value t155881[] = {K_70019, T4_70021, Value((less(({ const Value t155882[] = {Value(1.0)}; call(r_70022, undefined, t155882, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2312, undefined, t155881, uint32_t(4)); }); double n3_70024 = (2.0 + double(i32((num(({ const Value t155883[] = {Value(2.0)}; call(r_70022, undefined, t155883, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_70025 = box(Value(((-n3_70024) * 8.6)));
(void)({ const Value t155884[] = {K_70019, P14_70023, Value((num(a2_70025->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t155885 = T4_70021; ({ const Value t155886[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155885, NM(240), SITE(104888), t155886, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t155884, uint32_t(6)); });
{ double j_70026 = 0.0;
for (; (j_70026 < n3_70024); (j_70026 = (j_70026 + 1.0))) {
{
double w_70027 = (9.0 + (2.6 * num(({ const Value t155888[] = {Value((10.0 + j_70026))}; call(r_70022, undefined, t155888, uint32_t(1)); })))); double up6_70028 = 1.4; Value wall4_70029 = ({ const Value t155889 = T4_70021; ({ const Value t155890[] = {({ Value t155892 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t155892, double(i32((num(({ const Value t155891[] = {Value((20.0 + j_70026))}; call(r_70022, undefined, t155891, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t155889, NM(240), SITE(104889), t155890, uint32_t(1)); }); }); Value trim_70030 = ({ const Value t155893 = T4_70021; ({ const Value t155894[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t155893, NM(240), SITE(104890), t155894, uint32_t(1)); }); }); Value roof4_70031 = ({ const Value t155895 = T4_70021; ({ const Value t155896[] = {({ Value t155898 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t155898, double(i32((num(({ const Value t155897[] = {Value((30.0 + j_70026))}; call(r_70022, undefined, t155897, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155895, NM(240), SITE(104891), t155896, uint32_t(1)); }); });
(void)({ const Value t155899 = P14_70023; ({ const Value t155900[] = {({ const Value t155901 = global(NM(154), SITE(104892)); ({ const Value t155902[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11386, "", 2, {Value(reinterpret_cast<uint64_t>(a2_70025), 0), Value(w_70027), Value(up6_70028)}, 2))}; invoke(t155901, NM(100), SITE(104893), t155902, uint32_t(2)); }); }), ({ const Value t155903 = T4_70021; ({ const Value t155904[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t155903, NM(240), SITE(104894), t155904, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T4_70021, NM(235), SITE(104895))))))}; invoke(t155899, NM(246), SITE(104896), t155900, uint32_t(3)); }); });
(void)({ const Value t155905 = P14_70023; ({ const Value t155906[] = {a2_70025->v, Value(up6_70028), Value(w_70027), Value(2.8), wall4_70029}; invoke(t155905, NM(82), SITE(104897), t155906, uint32_t(5)); }); });
{ double e_70034 = 0.0;
for (; (e_70034 < 4.0); (e_70034 = (e_70034 + 1.0))) {
{
double x_70035 = num(({ Value t155908 = add(a2_70025->v, Value(0.7)); add(t155908, Value(((e_70034 * (w_70027 - 1.2)) / 4.0))); }));
(void)({ const Value t155909 = P14_70023; ({ const Value t155910[] = {Value(x_70035), Value((up6_70028 + 0.25)), Value(1.1), Value(2.1), ({ const Value t155911[] = {K_70019, ({ const Value t155912[] = {Value(({ double t155913 = (40.0 + (j_70026 * 4.0)); (t155913 + e_70034); }))}; call(r_70022, undefined, t155912, uint32_t(1)); })}; call(G.pane3_2240, undefined, t155911, uint32_t(2)); })}; invoke(t155909, NM(82), SITE(104898), t155910, uint32_t(5)); }); });
(void)({ const Value t155914 = P14_70023; ({ const Value t155915[] = {listed({listed({listed({Value((x_70035 + 0.55)), Value((up6_70028 + 0.25))}), listed({Value((x_70035 + 0.55)), Value((up6_70028 + 2.35))})}), listed({listed({Value(x_70035), Value((up6_70028 + 0.9))}), listed({Value((x_70035 + 1.1)), Value((up6_70028 + 0.9))})})}), trim_70030, Value(0.8)}; invoke(t155914, NM(246), SITE(104899), t155915, uint32_t(3)); }); });
}
} }
(void)({ const Value t155916 = P14_70023; ({ const Value t155917[] = {listed({listed({Value((num(a2_70025->v) - 1.0)), Value((up6_70028 + 2.6))}), listed({add(a2_70025->v, Value(1.6)), Value((up6_70028 + 5.4))}), listed({Value((num(add(a2_70025->v, Value(w_70027))) - 1.6)), Value((up6_70028 + 5.4))}), listed({add(add(a2_70025->v, Value(w_70027)), Value(1.0)), Value((up6_70028 + 2.6))})}), roof4_70031}; invoke(t155916, NM(245), SITE(104900), t155917, uint32_t(2)); }); });
(void)({ const Value t155918 = P14_70023; ({ const Value t155919[] = {listed({listed({add(a2_70025->v, Value((w_70027 * 0.3))), Value((up6_70028 + 2.6))}), listed({add(a2_70025->v, Value((w_70027 * 0.5))), Value((up6_70028 + 4.8))}), listed({add(a2_70025->v, Value((w_70027 * 0.7))), Value((up6_70028 + 2.6))})}), wall4_70029}; invoke(t155918, NM(245), SITE(104901), t155919, uint32_t(2)); }); });
(void)({ const Value t155920 = P14_70023; ({ const Value t155921[] = {listed({listed({listed({add(a2_70025->v, Value((w_70027 * 0.27))), Value((up6_70028 + 2.5))}), listed({add(a2_70025->v, Value((w_70027 * 0.5))), Value((up6_70028 + 5.0))}), listed({add(a2_70025->v, Value((w_70027 * 0.73))), Value((up6_70028 + 2.5))})})}), trim_70030, Value(Jmax(1.0, (0.16 * num(get(T4_70021, NM(235), SITE(104902))))))}; invoke(t155920, NM(246), SITE(104903), t155921, uint32_t(3)); }); });
(void)({ const Value t155922 = P14_70023; ({ const Value t155923[] = {listed({listed({Value((num(a2_70025->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_70025->v) - 2.2)), Value(0.9), Value((num(a2_70025->v) - 0.4)), Value((up6_70028 + 0.5))}), listed({a2_70025->v, Value((up6_70028 + 0.5))}), listed({a2_70025->v, Value(0.0)})}), ({ const Value t155924 = T4_70021; ({ const Value t155925[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t155924, NM(240), SITE(104904), t155925, uint32_t(1)); }); })}; invoke(t155922, NM(481), SITE(104905), t155923, uint32_t(2)); }); });
(void)({ const Value t155926 = P14_70023; ({ const Value t155927[] = {listed({listed({listed({Value((num(a2_70025->v) - 2.0)), Value(0.4)}), listed({a2_70025->v, Value(0.4)})}), listed({listed({Value((num(a2_70025->v) - 1.4)), Value(0.8)}), listed({a2_70025->v, Value(0.8)})})}), ({ const Value t155928 = T4_70021; ({ const Value t155929[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t155928, NM(240), SITE(104906), t155929, uint32_t(1)); }); }), Value(1.0)}; invoke(t155926, NM(246), SITE(104907), t155927, uint32_t(3)); }); });
if (less(({ const Value t155930[] = {Value((50.0 + j_70026))}; call(r_70022, undefined, t155930, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t155931[] = {K_70019, ({ Value t155933 = get(i_70020, NM(77), SITE(104908)); add(t155933, Value(({ Value t155932 = get(P14_70023, NM(114), SITE(104909)); (num(t155932) * num(add(a2_70025->v, Value((w_70027 * 0.5))))); }))); }), Value((num(get(i_70020, NM(108), SITE(104910))) - 1.6)), Value(double(i32(num(({ double t155934 = j_70026; add(Value(t155934), get(i_70020, NM(106), SITE(104911))); }))) & i32(7.0)))}; call(G.scoot_2299, undefined, t155931, uint32_t(4)); });
}
(void)({ const Value t155935[] = {K_70019, P14_70023, add(add(a2_70025->v, Value(w_70027)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t155936[] = {Value((60.0 + j_70026))}; call(r_70022, undefined, t155936, uint32_t(1)); }))))), Value((2.0 + j_70026)), ({ const Value t155937 = T4_70021; ({ const Value t155938[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t155937, NM(240), SITE(104912), t155938, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t155935, uint32_t(6)); });
(void)(a2_70025->v = ({ Value t155940 = a2_70025->v; add(t155940, Value(((w_70027 + 5.0) + (2.0 * num(({ const Value t155939[] = {Value((70.0 + j_70026))}; call(r_70022, undefined, t155939, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_70019, NM(171), SITE(104913)), NM(203), SITE(104914)), Value(0.01), 1)) {
(void)({ const Value t155941[] = {K_70019, P14_70023, listed({listed({Value((((-n3_70024) * 8.6) - 0.4)), Value(3.4)})}), G.WARM13_2309, Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t155941, uint32_t(6)); });
}
return undefined;
}
// wonderhouse 78254
Value w11502(const Call& c) { Globals& G = *now_; (void)c;     Value K_70908 = c[0]; Value i_70909 = c[1]; Value T4_70910 = c[2]; 
Value P14_70911 = ({ const Value t158431[] = {K_70908, i_70909, T4_70910}; call(G.PT2_2351, undefined, t158431, uint32_t(3)); }); Value w_70912 = ({ const Value t158432 = T4_70910; ({ const Value t158433[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t158432, NM(240), SITE(106382), t158433, uint32_t(1)); }); }); Value g_70913 = ({ const Value t158434 = T4_70910; ({ const Value t158435[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t158434, NM(240), SITE(106383), t158435, uint32_t(1)); }); }); const Value t158436 = T4_70910; needObject(t158436); Value r_70914 = get(t158436, NM(126), SITE(106384));
(void)({ const Value t158437 = P14_70911; ({ const Value t158438[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t158439 = T4_70910; ({ const Value t158440[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t158439, NM(240), SITE(106385), t158440, uint32_t(1)); }); })}; invoke(t158437, NM(82), SITE(106386), t158438, uint32_t(5)); }); });
{ Box* f3_70916 = box(Value(0.0));
for (bool t158441 = false;; t158441 = true) { if (t158441) { f3_70916 = box(f3_70916->v); (f3_70916->v = Value((num(f3_70916->v) + 1.0)));
 } if (!less(f3_70916->v, Value(3.0), 0)) break;
{
(void)({ const Value t158442[] = {K_70908, P14_70911, Value((-14.6)), Value(29.2), Value(((num(f3_70916->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_70914, Value((10.0 + (num(f3_70916->v) * 9.0))), ({ const Value t158443 = T4_70910; ({ const Value t158444[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t158443, NM(240), SITE(106387), t158444, uint32_t(1)); }); }), Value(equal(f3_70916->v, Value(0.0)))}; call(G.wins_2369, undefined, t158442, uint32_t(11)); });
(void)({ const Value t158445 = P14_70911; ({ const Value t158446[] = {Value((-17.4)), Value(((num(f3_70916->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_70912}; invoke(t158445, NM(82), SITE(106388), t158446, uint32_t(5)); }); });
if (truthy(f3_70916->v)) {
(void)({ const Value t158447 = P14_70911; ({ const Value t158448[] = {({ Arr* t158449 = array(2); t158449->push(listed({listed({Value((-17.2)), Value(((num(f3_70916->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_70916->v) * 5.0) + 1.0))})})); spread(t158449, ({ const Value t158450 = global(NM(154), SITE(106389)); ({ const Value t158451[] = {made(SHAPE(11), {Value(30.0)}), Value(function(w11503, "", 2, {Value(reinterpret_cast<uint64_t>(f3_70916), 0)}, 2))}; invoke(t158450, NM(100), SITE(106390), t158451, uint32_t(2)); }); })); Value{t158449}; }), w_70912, Value(0.8)}; invoke(t158447, NM(246), SITE(106391), t158448, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t158452 = P14_70911; ({ const Value t158453[] = {({ const Value t158454 = global(NM(154), SITE(106392)); ({ const Value t158455[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11504, "", 2, {}, 2))}; invoke(t158454, NM(100), SITE(106393), t158455, uint32_t(2)); }); }), w_70912, Value(Jmax(1.3, (0.3 * num(get(T4_70910, NM(235), SITE(106394))))))}; invoke(t158452, NM(246), SITE(106395), t158453, uint32_t(3)); }); });
(void)({ const Value t158456 = P14_70911; ({ const Value t158457[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t158458 = T4_70910; ({ const Value t158459[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t158458, NM(240), SITE(106396), t158459, uint32_t(1)); }); })}; invoke(t158456, NM(245), SITE(106397), t158457, uint32_t(2)); }); });
(void)({ const Value t158460 = P14_70911; ({ const Value t158461[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_70912}; invoke(t158460, NM(82), SITE(106398), t158461, uint32_t(5)); }); });
(void)({ const Value t158462 = P14_70911; ({ const Value t158463[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_70913}; invoke(t158462, NM(82), SITE(106399), t158463, uint32_t(5)); }); });
(void)({ const Value t158464 = P14_70911; ({ const Value t158465[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t158466 = T4_70910; ({ const Value t158467[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t158466, NM(240), SITE(106400), t158467, uint32_t(1)); }); })}; invoke(t158464, NM(231), SITE(106401), t158465, uint32_t(4)); }); });
double h4_70915 = Jmod(num(get(get(K_70908, NM(121), SITE(106402)), NM(122), SITE(106403))), 12.0);
(void)({ const Value t158468 = P14_70911; ({ const Value t158469[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_70915 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_70915 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_70915, 1.0) * G.TAU41_2344)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_70915, 1.0) * G.TAU41_2344)) * 0.9)))})})}), get(T4_70910, NM(48), SITE(106404)), Value(1.0)}; invoke(t158468, NM(246), SITE(106405), t158469, uint32_t(3)); }); });
(void)({ const Value t158470 = P14_70911; ({ const Value t158471[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_70913}; invoke(t158470, NM(245), SITE(106406), t158471, uint32_t(2)); }); });
if (less(get(get(K_70908, NM(171), SITE(106407)), NM(203), SITE(106408)), Value(0.01), 1)) {
(void)({ const Value t158472[] = {K_70908, P14_70911, ({ const Value t158473 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t158474[] = {Value(function(w11505, "", 1, {}, 2))}; invoke(t158473, NM(16), SITE(106409), t158474, uint32_t(1)); }); }), G.WARM14_2346, Value(1.0), Value(3.4)}; call(G.lampRow_2292, undefined, t158472, uint32_t(6)); });
}
return undefined;
}
// swimmer 82762
Value w11846(const Call& c) { Globals& G = *now_; (void)c;     Value K_72527 = c[0]; Value X_72528 = c[1]; Value z_72529 = c[2]; Value seed2_72530 = c[3]; 
double m3_72531 = ({ Value t162686 = get(K_72527, NM(181), SITE(108833)); (num(t162686) / num(add(z_72529, get(K_72527, NM(285), SITE(108834))))); }); Value x_72532 = ({ const Value t162687 = K_72527; ({ const Value t162688[] = {X_72528, z_72529}; invoke(t162687, NM(296), SITE(108835), t162688, uint32_t(2)); }); }); Value y_72533 = ({ const Value t162689 = K_72527; ({ const Value t162690[] = {Value(0.0), z_72529}; invoke(t162689, NM(297), SITE(108836), t162690, uint32_t(2)); }); });
(void)({ Value t162698 = get(K_72527, NM(128), SITE(108843)); ({ const Value t162697 = ({ const Value t162691 = K_72527; ({ const Value t162692[] = {({ const Value t162693 = K_72527; ({ const Value t162694[] = {({ const Value t162695 = get(K_72527, NM(171), SITE(108837)); ({ const Value t162696[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t162695, NM(267), SITE(108838), t162696, uint32_t(1)); }); }), get(get(K_72527, NM(171), SITE(108839)), NM(78), SITE(108840)), Value(0.25)}; invoke(t162693, NM(234), SITE(108841), t162694, uint32_t(3)); }); })}; invoke(t162691, NM(233), SITE(108842), t162692, uint32_t(1)); }); }); set(t162698, NM(25), t162697, SITE(108844)); t162697; }); });
(void)({ const Value t162699 = get(K_72527, NM(128), SITE(108845)); invoke(t162699, NM(159), SITE(108846), nullptr, uint32_t(0)); });
(void)({ const Value t162700 = get(K_72527, NM(128), SITE(108847)); ({ const Value t162701[] = {x_72532, Value((num(y_72533) - (0.2 * m3_72531))), Value(Jmax(1.0, (0.17 * m3_72531))), Value(0.0), Value(G.TAU42_2467)}; invoke(t162700, NM(175), SITE(108848), t162701, uint32_t(5)); }); });
(void)({ const Value t162702 = get(K_72527, NM(128), SITE(108849)); invoke(t162702, NM(161), SITE(108850), nullptr, uint32_t(0)); });
(void)({ Value t162706 = get(K_72527, NM(128), SITE(108854)); ({ const Value t162705 = ({ const Value t162703 = K_72527; ({ const Value t162704[] = {G.WHITE15_2468, Value((0.3 + (0.3 * num(get(get(K_72527, NM(171), SITE(108851)), NM(263), SITE(108852))))))}; invoke(t162703, NM(233), SITE(108853), t162704, uint32_t(2)); }); }); set(t162706, NM(25), t162705, SITE(108855)); t162705; }); });
(void)({ const Value t162707 = get(K_72527, NM(128), SITE(108856)); ({ const Value t162708[] = {Value((num(x_72532) - (0.5 * m3_72531))), y_72533, Value(m3_72531), Value(1.0)}; invoke(t162707, NM(44), SITE(108857), t162708, uint32_t(4)); }); });
(void)({ seed2_72530; undefined; });
return undefined;
}
// function 84526
Value w11972(const Call& c) { (void)c;     Value __73343 = c[0]; Value e_73344 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_73344) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_73344) * 3.4)))})});
}
// oysterdock 84822
Value w11999(const Call& c) { Globals& G = *now_; (void)c;     Value K_73517 = c[0]; Value i_73518 = c[1]; Value T4_73519 = c[2]; 
Value F6_73520 = ({ const Value t165499[] = {K_73517, i_73518, T4_73519}; call(G.float_2481, undefined, t165499, uint32_t(3)); }); Value P14_73521 = ({ const Value t165500[] = {K_73517, ({ const Value t165501 = F6_73520; ({ const Value t165502[] = {Value(0.0)}; invoke(t165501, NM(83), SITE(110553), t165502, uint32_t(1)); }); }), ({ const Value t165503 = F6_73520; ({ const Value t165504[] = {Value(1.2)}; invoke(t165503, NM(241), SITE(110554), t165504, uint32_t(1)); }); }), get(F6_73520, NM(235), SITE(110555)), get(T4_73519, NM(48), SITE(110556))}; call(G.pen5_2241, undefined, t165500, uint32_t(5)); }); const Value t165505 = T4_73519; needObject(t165505); Value mat5_73522 = get(t165505, NM(240), SITE(110557)); Value r_73523 = get(t165505, NM(126), SITE(110558)); Value wood4_73524 = ({ const Value t165506[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_73522, undefined, t165506, uint32_t(1)); }); Value Q2_73525 = ({ const Value t165507[] = {K_73517, i_73518, T4_73519, add(get(i_73518, NM(108), SITE(110559)), Value(6.0))}; call(G.float_2481, undefined, t165507, uint32_t(4)); });
(void)({ const Value t165508 = P14_73521; ({ const Value t165509[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_73524}; invoke(t165508, NM(82), SITE(110560), t165509, uint32_t(5)); }); });
(void)({ const Value t165510 = P14_73521; ({ const Value t165511[] = {({ const Value t165512[] = {P14_73521, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2583, undefined, t165512, uint32_t(6)); }), wood4_73524, Value(Jmax(1.3, (0.24 * num(get(P14_73521, NM(235), SITE(110561))))))}; invoke(t165510, NM(246), SITE(110562), t165511, uint32_t(3)); }); });
(void)({ const Value t165513[] = {K_73517, P14_73521, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t165514[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_73522, undefined, t165514, uint32_t(1)); }), ({ const Value t165515[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_73522, undefined, t165515, uint32_t(1)); }), Value(double(i32(num(get(i_73518, NM(106), SITE(110563)))) & i32(1023.0))), made(SHAPE(1823), {Value(3.0), Value(2.0)})}; call(G.cabin_2582, undefined, t165513, uint32_t(10)); });
(void)({ const Value t165516 = P14_73521; ({ const Value t165517[] = {({ Value t165518 = listed({TX(8351), TX(8352), TX(8353)}); element(t165518, Jmod(num(get(i_73518, NM(106), SITE(110564))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t165519[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_73522, undefined, t165519, uint32_t(1)); })}; invoke(t165516, NM(37), SITE(110565), t165517, uint32_t(5)); }); });
(void)({ const Value t165520 = P14_73521; ({ const Value t165521[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t165522[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_73522, undefined, t165522, uint32_t(1)); })}; invoke(t165520, NM(245), SITE(110566), t165521, uint32_t(2)); }); });
{ double e_73526 = 0.0;
for (; (e_73526 < 14.0); (e_73526 = (e_73526 + 1.0))) {
(void)({ const Value t165524 = P14_73521; ({ const Value t165525[] = {Value(((-2.6) + (7.0 * num(({ const Value t165526[] = {Value(e_73526)}; call(r_73523, undefined, t165526, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t165527[] = {Value((e_73526 + 20.0))}; call(r_73523, undefined, t165527, uint32_t(1)); }))))), Value(0.2), ({ const Value t165528[] = {(truthy(double(i32(e_73526) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_73522, undefined, t165528, uint32_t(1)); }), Value(false)}; invoke(t165524, NM(231), SITE(110567), t165525, uint32_t(5)); }); });
} }
{ double e_73527 = 0.0;
for (; (e_73527 < 3.0); (e_73527 = (e_73527 + 1.0))) {
{
double x_73528 = (10.0 + (e_73527 * 9.0)); double b_73529 = (0.06 * std::sin(num(({ Value t165530 = get(K_73517, NM(123), SITE(110568)); add(t165530, Value((e_73527 * 2.0))); })))); Value B12_73530 = ({ const Value t165531[] = {K_73517, ({ const Value t165532 = Q2_73525; ({ const Value t165533[] = {Value(0.0)}; invoke(t165532, NM(83), SITE(110569), t165533, uint32_t(1)); }); }), ({ const Value t165534 = Q2_73525; ({ const Value t165535[] = {Value(b_73529)}; invoke(t165534, NM(241), SITE(110570), t165535, uint32_t(1)); }); }), get(Q2_73525, NM(235), SITE(110571)), get(Q2_73525, NM(239), SITE(110572))}; call(G.pen5_2241, undefined, t165531, uint32_t(5)); });
(void)({ const Value t165536[] = {K_73517, B12_73530, Value(x_73528), Value(6.6), ({ const Value t165537[] = {(truthy(double(i32(e_73527) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_73522, undefined, t165537, uint32_t(1)); }), made(SHAPE(489), {Value(0.6)})}; call(G.boat2_2466, undefined, t165536, uint32_t(6)); });
(void)({ const Value t165538 = B12_73530; ({ const Value t165539[] = {Value((x_73528 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t165540[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_73522, undefined, t165540, uint32_t(1)); })}; invoke(t165538, NM(82), SITE(110573), t165539, uint32_t(5)); }); });
if (truthy(({ const bool t165542 = !(e_73527 == 1.0); !t165542 ? Value(t165542) : ({ const Value t165541[] = {K_73517}; call(G.day13_2548, undefined, t165541, uint32_t(1)); }); }))) {
{
(void)({ const Value t165543[] = {K_73517, B12_73530, Value((x_73528 - 1.6)), Value(0.7), ({ const Value t165544[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_73522, undefined, t165544, uint32_t(1)); }), ({ const Value t165545[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73522, undefined, t165545, uint32_t(1)); }), Value(0.0)}; call(G.body_2553, undefined, t165543, uint32_t(7)); });
double s2_73531 = (0.4 * std::sin(({ double t165546 = (num(get(K_73517, NM(123), SITE(110574))) * 1.4); (t165546 + e_73527); })));
(void)({ const Value t165547 = B12_73530; ({ const Value t165548[] = {listed({listed({listed({Value((x_73528 - 1.5)), Value(1.6)}), listed({Value((x_73528 - 4.6)), Value(((-0.3) + (s2_73531 * 0.2)))})}), listed({listed({Value((x_73528 - 1.7)), Value((3.6 + s2_73531))}), listed({Value((x_73528 - 3.9)), Value((-0.3))})})}), ({ const Value t165549[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_73522, undefined, t165549, uint32_t(1)); }), Value(1.2)}; invoke(t165547, NM(246), SITE(110575), t165548, uint32_t(3)); }); });
}
} else {
(void)({ const Value t165550 = B12_73530; ({ const Value t165551[] = {listed({listed({listed({Value((x_73528 - 3.0)), Value(1.0)}), listed({Value((x_73528 + 1.0)), Value(3.4)})})}), ({ const Value t165552[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_73522, undefined, t165552, uint32_t(1)); }), Value(1.2)}; invoke(t165550, NM(246), SITE(110576), t165551, uint32_t(3)); }); });
}
}
} }
for (Walk t165553(listed({Value(7.0), Value(13.0)})); t165553.next();) { Value a2_73532 = t165553.now();
(void)({ const Value t165554 = K_73517; ({ const Value t165555[] = {TX(802), add(get(i_73518, NM(77), SITE(110577)), a2_73532), get(i_73518, NM(108), SITE(110578)), made(SHAPE(1809), {({ const Value t165556 = P14_73521; ({ const Value t165557[] = {Value(1.05)}; invoke(t165556, NM(241), SITE(110579), t165557, uint32_t(1)); }); }), Value(1.0), TX(8302)})}; invoke(t165554, NM(946), SITE(110580), t165555, uint32_t(4)); }); });
}
(void)({ const Value t165558[] = {K_73517, P14_73521, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165558, uint32_t(6)); });
return undefined;
}
// dryport 85084
Value w12031(const Call& c) { Globals& G = *now_; (void)c;     Value K_73732 = c[0]; Value i_73733 = c[1]; Value T4_73734 = c[2]; 
Value P14_73735 = ({ const Value t166141[] = {K_73732, i_73733, T4_73734}; call(G.float_2481, undefined, t166141, uint32_t(3)); }); const Value t166142 = T4_73734; needObject(t166142); Value mat5_73736 = get(t166142, NM(240), SITE(110914)); Value m3_73737 = get(t166142, NM(235), SITE(110915)); Value con_73738 = ({ const Value t166143[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_73736, undefined, t166143, uint32_t(1)); });
(void)({ const Value t166144 = P14_73735; ({ const Value t166145[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t166146[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_73736, undefined, t166146, uint32_t(1)); })}; invoke(t166144, NM(82), SITE(110916), t166145, uint32_t(5)); }); });
for (Walk t166147(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t166147.next();) { const Value t166148 = listOf(t166147.now()); Value x_73741 = element(t166148, 0.0); Value w_73742 = element(t166148, 1.0);
{
(void)({ const Value t166149 = P14_73735; ({ const Value t166150[] = {listed({listed({Value((num(x_73741) - num(w_73742))), Value(3.2)}), listed({Value(((num(x_73741) - num(w_73742)) + 1.0)), Value(24.0), x_73741, Value(25.0)}), listed({Value((num(add(x_73741, w_73742)) - 1.0)), Value(24.0), add(x_73741, w_73742), Value(3.2)})}), con_73738}; invoke(t166149, NM(481), SITE(110917), t166150, uint32_t(2)); }); });
(void)({ const Value t166151 = P14_73735; ({ const Value t166152[] = {listed({listed({add(x_73741, Value((num(w_73742) * 0.3))), Value(3.2)}), listed({add(x_73741, Value((num(w_73742) * 0.55))), Value(23.0), x_73741, Value(25.0)}), listed({Value((num(add(x_73741, w_73742)) - 1.0)), Value(24.0), add(x_73741, w_73742), Value(3.2)})}), ({ const Value t166153[] = {K_73732, Value(0.1)}; call(G.dark2_2545, undefined, t166153, uint32_t(2)); }), Value(false)}; invoke(t166151, NM(481), SITE(110918), t166152, uint32_t(3)); }); });
(void)({ const Value t166154 = P14_73735; ({ const Value t166155[] = {Value((num(x_73741) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_73738}; invoke(t166154, NM(82), SITE(110919), t166155, uint32_t(5)); }); });
}
}
Value st4_73739 = ({ const Value t166156[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_73736, undefined, t166156, uint32_t(1)); });
(void)({ const Value t166157 = P14_73735; ({ const Value t166158[] = {({ Arr* t166159 = array(6); t166159->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t166159->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t166159->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t166159, ({ const Value t166160 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t166161[] = {Value(function(w12032, "", 1, {}, 2))}; invoke(t166160, NM(16), SITE(110920), t166161, uint32_t(1)); }); })); t166159->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t166159->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t166159}; }), st4_73739, Value(Jmax(1.4, (1.8 * num(m3_73737))))}; invoke(t166157, NM(246), SITE(110921), t166158, uint32_t(3)); }); });
Value S37_73740 = ({ const Value t166162[] = {K_73732, ({ const Value t166163 = K_73732; ({ const Value t166164[] = {add(get(i_73733, NM(77), SITE(110922)), Value(118.0)), Value((num(get(i_73733, NM(108), SITE(110923))) - 16.0))}; invoke(t166163, NM(296), SITE(110924), t166164, uint32_t(2)); }); }), ({ const Value t166165 = K_73732; ({ const Value t166166[] = {Value(0.0), Value((num(get(i_73733, NM(108), SITE(110925))) - 16.0))}; invoke(t166165, NM(297), SITE(110926), t166166, uint32_t(2)); }); }), Value(({ Value t166168 = get(K_73732, NM(181), SITE(110927)); (num(t166168) / num(({ double t166167 = (num(get(i_73733, NM(108), SITE(110928))) - 16.0); add(Value(t166167), get(K_73732, NM(285), SITE(110929))); }))); })), get(P14_73735, NM(239), SITE(110930))}; call(G.pen5_2241, undefined, t166162, uint32_t(5)); });
(void)({ const Value t166169 = S37_73740; ({ const Value t166170[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t166171[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_73736, undefined, t166171, uint32_t(1)); })}; invoke(t166169, NM(481), SITE(110931), t166170, uint32_t(2)); }); });
(void)({ const Value t166172 = S37_73740; ({ const Value t166173[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t166174[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_73736, undefined, t166174, uint32_t(1)); })}; invoke(t166172, NM(82), SITE(110932), t166173, uint32_t(5)); }); });
{ double e_73744 = 0.0;
for (; (e_73744 < 4.0); (e_73744 = (e_73744 + 1.0))) {
(void)({ const Value t166176 = S37_73740; ({ const Value t166177[] = {Value(((-40.0) + (e_73744 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t166178[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_73736, undefined, t166178, uint32_t(1)); })}; invoke(t166176, NM(82), SITE(110933), t166177, uint32_t(5)); }); });
} }
(void)({ const Value t166179[] = {K_73732, P14_73735, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t166179, uint32_t(6)); });
if (truthy(({ const Value t166180[] = {K_73732}; call(G.day13_2548, undefined, t166180, uint32_t(1)); }))) {
{ double e_73745 = 0.0;
for (; (e_73745 < 3.0); (e_73745 = (e_73745 + 1.0))) {
(void)({ Value t166188 = get(K_73732, NM(128), SITE(110934)); Value t166189 = ({ const Value t166182 = P14_73735; ({ const Value t166183[] = {Value((112.0 + (e_73745 * 2.0)))}; invoke(t166182, NM(83), SITE(110935), t166183, uint32_t(1)); }); }); Value t166190 = ({ const Value t166184 = P14_73735; ({ const Value t166185[] = {Value((17.0 - (e_73745 * 4.0)))}; invoke(t166184, NM(241), SITE(110936), t166185, uint32_t(1)); }); }); double t166191 = ((3.0 + e_73745) * num(m3_73737)); Value t166192 = ({ const Value t166186 = K_73732; ({ const Value t166187[] = {get(get(K_73732, NM(171), SITE(110937)), NM(274), SITE(110938)), G.WHITE16_2535, Value((0.5 * num(get(get(K_73732, NM(171), SITE(110939)), NM(263), SITE(110940)))))}; invoke(t166186, NM(234), SITE(110941), t166187, uint32_t(3)); }); }); f66(t166188, t166189, t166190, t166191, t166192, Value(0.22), Value(e_73745)); });
} }
}
return undefined;
}
// function 85311
Value w12046(const Call& c) { (void)c;     Value __73888 = c[0]; Value e_73889 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_73889) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_73889) * 20.0)))})});
}
// function 85414
Value w12062(const Call& c) { (void)c;     const Value t167009 = listOf(c[0]); Value x_73972 = element(t167009, 0.0); Value y_73973 = element(t167009, 1.0); 
return f12060(x_73972, y_73973);
}
// function 86107
Value w12134(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74360 = c.fn->held_()[0]; const Value i_74364 = c.fn->held_()[1];  Value n3_74369 = c[0]; 
return (equal(n3_74369, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t168105[] = {sd_74360, Value(2302.0), i_74364}; call(G.hash_226, undefined, t168105, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t168106[] = {sd_74360, add(Value(2300.0), n3_74369), i_74364}; call(G.hash_226, undefined, t168106, uint32_t(3)); }));
}
// yachtrow 86113
Value w12135(const Call& c) { Globals& G = *now_; (void)c;     Value K_74370 = c[0]; Value i_74371 = c[1]; Value T4_74372 = c[2]; 
Value mat5_74373 = ({ const Value t168107[] = {K_74370}; call(G.near6_2238, undefined, t168107, uint32_t(1)); }); Value z_74374 = get(i_74371, NM(108), SITE(111980)); double m3_74375 = ({ Value t168108 = get(K_74370, NM(181), SITE(111981)); (num(t168108) / num(add(z_74374, get(K_74370, NM(285), SITE(111982))))); }); const Value t168109 = K_74370; needObject(t168109); Value L3_74376 = get(t168109, NM(171), SITE(111983)); Value night11_74377 = ({ const Value t168110 = L3_74376; ({ const Value t168111[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168110, NM(101), SITE(111984), t168111, uint32_t(4)); }); });
{ Box* e_74378 = box(Value(3.0));
for (bool t168112 = false;; t168112 = true) { if (t168112) { e_74378 = box(e_74378->v); (e_74378->v = Value((num(e_74378->v) - 1.0)));
 } if (!less(e_74378->v, Value(0.0), 3)) break;
{
double len2_74380 = (30.0 + (26.0 * num(f12136(1.0, i_74371, e_74378)))); double a2_74381 = ((-96.0) + (num(e_74378->v) * 58.0)); double h4_74382 = (len2_74380 / 34.0); Value P14_74383 = ({ const Value t168113[] = {K_74370, ({ const Value t168114 = K_74370; ({ const Value t168115[] = {add(get(i_74371, NM(77), SITE(111985)), Value(a2_74381)), z_74374}; invoke(t168114, NM(296), SITE(111986), t168115, uint32_t(2)); }); }), ({ const Value t168116 = K_74370; ({ const Value t168117[] = {Value((0.08 * std::sin(num(({ double t168118 = (num(get(K_74370, NM(123), SITE(111987))) * 0.7); add(Value(t168118), e_74378->v); }))))), z_74374}; invoke(t168116, NM(297), SITE(111988), t168117, uint32_t(2)); }); }), Value(m3_74375), get(T4_74372, NM(48), SITE(111989)), Value((truthy(double(i32(num(e_74378->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2241, undefined, t168113, uint32_t(6)); }); Value hull6_74384 = ({ const Value t168119[] = {(less(f12136(2.0, i_74371, e_74378), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f12136(2.0, i_74371, e_74378), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_74373, undefined, t168119, uint32_t(1)); }); Value white2_74385 = ({ const Value t168120[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_74373, undefined, t168120, uint32_t(1)); }); Value win3_74386 = ({ const Value t168121 = K_74370; ({ const Value t168122[] = {({ const Value t168123 = K_74370; ({ const Value t168124[] = {({ const Value t168125 = L3_74376; ({ const Value t168126[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t168125, NM(267), SITE(111990), t168126, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_74377)))}; invoke(t168123, NM(234), SITE(111991), t168124, uint32_t(3)); }); })}; invoke(t168121, NM(233), SITE(111992), t168122, uint32_t(1)); }); });
(void)({ const double t168127 = 0.9; set(get(K_74370, NM(128), SITE(111993)), NM(162), Value(t168127), SITE(111994)); t168127; });
if ((({ Value t168130 = ({ const Value t168128 = P14_74383; ({ const Value t168129[] = {Value((-60.0))}; invoke(t168128, NM(83), SITE(111995), t168129, uint32_t(1)); }); }); less(t168130, add(get(K_74370, NM(300), SITE(111996)), Value(300.0)), 1); }) || ({ Value t168133 = ({ const Value t168131 = P14_74383; ({ const Value t168132[] = {Value(60.0)}; invoke(t168131, NM(83), SITE(111997), t168132, uint32_t(1)); }); }); less(t168133, Value((num(get(get(K_74370, NM(82), SITE(111998)), NM(7), SITE(111999))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t168134 = P14_74383; ({ const Value t168135[] = {listed({listed({Value(((-len2_74380) / 2.0)), Value((-0.4))}), listed({Value((((-len2_74380) / 2.0) - 0.4)), Value((2.4 * h4_74382))}), listed({Value((len2_74380 * 0.28)), Value((2.8 * h4_74382))}), listed({Value((len2_74380 / 2.0)), Value((4.0 * h4_74382))}), listed({Value((len2_74380 * 0.4)), Value(0.4)}), listed({Value((len2_74380 * 0.36)), Value((-0.4))})}), hull6_74384}; invoke(t168134, NM(245), SITE(112000), t168135, uint32_t(2)); }); });
(void)({ const Value t168136 = P14_74383; ({ const Value t168137[] = {listed({listed({listed({Value(((-len2_74380) / 2.0)), Value(0.5)}), listed({Value((len2_74380 * 0.39)), Value(0.7)})})}), ({ const Value t168138[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_74373, undefined, t168138, uint32_t(1)); }), Value(1.0)}; invoke(t168136, NM(246), SITE(112001), t168137, uint32_t(3)); }); });
(void)({ const Value t168139 = P14_74383; ({ const Value t168140[] = {listed({listed({listed({Value(((-len2_74380) * 0.4)), Value((1.6 * h4_74382))}), listed({Value((len2_74380 * 0.26)), Value((1.9 * h4_74382))})})}), win3_74386, Value(Jmax(1.2, (0.5 * m3_74375)))}; invoke(t168139, NM(246), SITE(112002), t168140, uint32_t(3)); }); });
(void)({ const Value t168141 = P14_74383; ({ const Value t168142[] = {listed({listed({Value(((-len2_74380) * 0.42)), Value((2.5 * h4_74382))}), listed({Value(((-len2_74380) * 0.4)), Value((4.7 * h4_74382))}), listed({Value((len2_74380 * 0.16)), Value((4.7 * h4_74382))}), listed({Value((len2_74380 * 0.27)), Value((2.8 * h4_74382))})}), white2_74385}; invoke(t168141, NM(245), SITE(112003), t168142, uint32_t(2)); }); });
(void)({ const Value t168143 = P14_74383; ({ const Value t168144[] = {listed({listed({Value(((-len2_74380) * 0.36)), Value((3.0 * h4_74382))}), listed({Value(((-len2_74380) * 0.36)), Value((4.2 * h4_74382))}), listed({Value((len2_74380 * 0.14)), Value((4.2 * h4_74382))}), listed({Value((len2_74380 * 0.22)), Value((3.1 * h4_74382))})}), win3_74386}; invoke(t168143, NM(245), SITE(112004), t168144, uint32_t(2)); }); });
(void)({ const Value t168145 = P14_74383; ({ const Value t168146[] = {listed({listed({Value(((-len2_74380) * 0.3)), Value((4.7 * h4_74382))}), listed({Value(((-len2_74380) * 0.28)), Value((6.7 * h4_74382))}), listed({Value((len2_74380 * 0.04)), Value((6.7 * h4_74382))}), listed({Value((len2_74380 * 0.13)), Value((4.7 * h4_74382))})}), white2_74385}; invoke(t168145, NM(245), SITE(112005), t168146, uint32_t(2)); }); });
(void)({ const Value t168147 = P14_74383; ({ const Value t168148[] = {listed({listed({Value(((-len2_74380) * 0.22)), Value((5.1 * h4_74382))}), listed({Value(((-len2_74380) * 0.22)), Value((6.2 * h4_74382))}), listed({Value((len2_74380 * 0.02)), Value((6.2 * h4_74382))}), listed({Value((len2_74380 * 0.09)), Value((5.1 * h4_74382))})}), win3_74386}; invoke(t168147, NM(245), SITE(112006), t168148, uint32_t(2)); }); });
if ((len2_74380 > 42.0)) {
{
(void)({ const Value t168149 = P14_74383; ({ const Value t168150[] = {listed({listed({Value(((-len2_74380) * 0.2)), Value((6.7 * h4_74382))}), listed({Value(((-len2_74380) * 0.18)), Value((8.2 * h4_74382))}), listed({Value(((-len2_74380) * 0.02)), Value((8.2 * h4_74382))}), listed({Value((len2_74380 * 0.02)), Value((6.7 * h4_74382))})}), white2_74385}; invoke(t168149, NM(245), SITE(112007), t168150, uint32_t(2)); }); });
}
}
(void)({ const Value t168151 = P14_74383; ({ const Value t168152[] = {listed({listed({listed({Value(((-len2_74380) * 0.1)), Value((6.7 * h4_74382))}), listed({Value(((-len2_74380) * 0.13)), Value((11.0 * h4_74382))})}), listed({listed({Value(((-len2_74380) * 0.16)), Value((9.4 * h4_74382))}), listed({Value(((-len2_74380) * 0.08)), Value((9.4 * h4_74382))})})}), white2_74385, Value(1.4)}; invoke(t168151, NM(246), SITE(112008), t168152, uint32_t(3)); }); });
(void)({ const Value t168153 = P14_74383; ({ const Value t168154[] = {Value(((-len2_74380) * 0.13)), Value((11.0 * h4_74382)), Value(0.2), ({ const Value t168155 = K_74370; ({ const Value t168156[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L3_74376, NM(203), SITE(112009))}; invoke(t168155, NM(233), SITE(112010), t168156, uint32_t(2)); }); }), Value(false)}; invoke(t168153, NM(231), SITE(112011), t168154, uint32_t(5)); }); });
if (less(night11_74377, Value(0.02), 1)) {
{
(void)({ const Value t168157 = P14_74383; ({ const Value t168158[] = {Value(((-len2_74380) * 0.45)), Value((-0.5)), Value((len2_74380 * 0.8)), Value(0.5), ({ const Value t168159 = K_74370; ({ const Value t168160[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_74377)))}; invoke(t168159, NM(233), SITE(112012), t168160, uint32_t(2)); }); }), Value(false)}; invoke(t168157, NM(82), SITE(112013), t168158, uint32_t(6)); }); });
(void)({ const Value t168161[] = {K_74370, ({ const Value t168162 = P14_74383; ({ const Value t168163[] = {Value(0.0)}; invoke(t168162, NM(83), SITE(112014), t168163, uint32_t(1)); }); }), ({ const Value t168164 = P14_74383; ({ const Value t168165[] = {Value((-0.4))}; invoke(t168164, NM(241), SITE(112015), t168165, uint32_t(1)); }); }), Value(((len2_74380 * 0.4) * m3_74375)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_74377)))}; call(G.glow2_2242, undefined, t168161, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// ok 86167
Value w12140(const Call& c) { Globals& G = *now_; (void)c;     Value e_74406 = c[0]; 
return ({ const Value t168239 = ({ const Value t168238[] = {e_74406}; call(G.day14_2614, undefined, t168238, uint32_t(1)); }); !truthy(t168239) ? t168239 : Value(less(get(get(e_74406, NM(120), SITE(112056)), NM(103), SITE(112057)), Value(0.15), 0)); });
}
// lampOf 87507
Value w12243(const Call& c) { Globals& G = *now_; (void)c;     Value w_74644 = c[0]; Value s2_74645 = c[1]; 
Value t_74646 = get(({ const Value t168525[] = {w_74644, s2_74645}; call(G.chapter_2664, undefined, t168525, uint32_t(2)); }), NM(1290), SITE(112308));
if (!truthy(t_74646)) {
return Value(0.0);
}
double v_74647 = 0.1;
for (Walk t168526(get(t_74646, NM(76), SITE(112309))); t168526.next();) { Value h4_74648 = t168526.now();
(void)(v_74647 = ({ double t168532 = v_74647; Jmax(t168532, num(({ const Value t168527[] = {Value(0.1), ({ Value t168528 = G.LAMP4_2672; element(t168528, get(h4_74648, NM(56), SITE(112310))); }), Value(({ Value t168531 = ({ const Value t168529[] = {Value((num(s2_74645) - num(get(h4_74648, NM(95), SITE(112311))))), Value((-30.0)), Value(170.0)}; call(G.ease_225, undefined, t168529, uint32_t(3)); }); (num(t168531) * num(({ const Value t168530[] = {Value((num(get(h4_74648, NM(96), SITE(112312))) - num(s2_74645))), Value((-30.0)), Value(170.0)}; call(G.ease_225, undefined, t168530, uint32_t(3)); }))); }))}; call(G.mix3_223, undefined, t168527, uint32_t(3)); }))); }));
}
return Value(v_74647);
}
// r 87859
Value f12285(double q3_74867, Value sd_74859, Box* i_74862) { Globals& G = *now_; 
return ({ const Value t168915[] = {sd_74859, Value((6.0 + q3_74867)), i_74862->v}; call(G.hash_226, undefined, t168915, uint32_t(3)); });
}
// man4 88231
Value f12325(Value x_75151, Value y_75152, double a2_75153, Value B12_75139, Value F6_75149) { if (missing(a2_75153)) a2_75153 = 0.0; 
(void)({ const Value t169517 = B12_75139; ({ const Value t169518[] = {x_75151, add(y_75152, Value(1.5)), Value(0.14), F6_75149}; invoke(t169517, NM(231), SITE(112755), t169518, uint32_t(4)); }); });
(void)({ const Value t169519 = B12_75139; ({ const Value t169520[] = {listed({listed({x_75151, add(y_75152, Value(1.35))}), listed({add(x_75151, Value((a2_75153 * 0.2))), add(y_75152, Value(0.7))})}), F6_75149, Value(0.26)}; invoke(t169519, NM(48), SITE(112756), t169520, uint32_t(3)); }); });
(void)({ const Value t169521 = B12_75139; ({ const Value t169522[] = {listed({listed({add(x_75151, Value((a2_75153 * 0.2))), add(y_75152, Value(0.7))}), listed({Value((num(x_75151) - 0.2)), y_75152})}), F6_75149, Value(0.13)}; invoke(t169521, NM(48), SITE(112757), t169522, uint32_t(3)); }); });
(void)({ const Value t169523 = B12_75139; ({ const Value t169524[] = {listed({listed({add(x_75151, Value((a2_75153 * 0.2))), add(y_75152, Value(0.7))}), listed({add(x_75151, Value(0.25)), add(y_75152, Value(0.05))})}), F6_75149, Value(0.13)}; invoke(t169523, NM(48), SITE(112758), t169524, uint32_t(3)); }); });
(void)({ const Value t169525 = B12_75139; ({ const Value t169526[] = {listed({listed({x_75151, add(y_75152, Value(1.25))}), listed({add(x_75151, Value(0.45)), add(add(y_75152, Value(1.5)), Value((a2_75153 * 0.2)))})}), F6_75149, Value(0.1)}; invoke(t169525, NM(48), SITE(112759), t169526, uint32_t(3)); }); });
return undefined;
}
// busker 88545
Value w12369(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75315 = c[0]; 
Value k_75316 = (truthy(double(i32(num(get(E2_75315, NM(110), SITE(112979)))) & i32(1.0))) ? TX(968) : TX(753));
if (less(get(E2_75315, NM(923), SITE(112980)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t169927 = E2_75315; ({ const Value t169928[] = {Value(1.0), Value(0.0), made(SHAPE(1847), {k_75316, (equal(k_75316, TX(753)) ? TX(753) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t169927, NM(909), SITE(112981), t169928, uint32_t(3)); }); });
(void)({ const Value t169929 = get(E2_75315, NM(633), SITE(112982)); ({ const Value t169930[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t169931 = E2_75315; ({ const Value t169932[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t169931, NM(173), SITE(112983), t169932, uint32_t(1)); }); }), Value(true)}; invoke(t169929, NM(82), SITE(112984), t169930, uint32_t(6)); }); });
for (Walk t169933(({ const Value t169935 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t169935, NM(51), SITE(112985), nullptr, uint32_t(0)); })); t169933.next();) { const Value t169934 = listOf(t169933.now()); Value i_75317 = element(t169934, 0.0); Value x_75318 = element(t169934, 1.0);
if (less(({ const Value t169936 = E2_75315; ({ const Value t169937[] = {add(Value(10.0), i_75317)}; invoke(t169936, NM(126), SITE(112986), t169937, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t169938 = E2_75315; ({ const Value t169939[] = {add(Value(2.0), i_75317), x_75318, ({ Obj* t169940 = object(3); t169940->put(NM(113), element(listed({TX(974), TX(61), TX(60)}), i_75317)); t169940->put(NM(114), Value((-1.0))); copyInto(t169940, (equal(i_75317, Value(1.0)) ? made(SHAPE(509), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t169940}; })}; invoke(t169938, NM(909), SITE(112987), t169939, uint32_t(3)); }); });
}
}
(void)({ const Value t169941[] = {E2_75315, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_2726, undefined, t169941, uint32_t(5)); });
return undefined;
}
// PY 89625
Value w12445(const Call& c) { (void)c;   const double S37_75557 = num(c.fn->held_()[0]);  Value y_75561 = c[0]; 
return Value(((-num(y_75561)) * S37_75557));
}
// function 91701
Value w12527(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75819 = c.fn->held_()[0];  Value c2_75822 = c[0]; 
return f3295(({ const Value t170979[] = {c2_75822, null, Value(3.0), Value(20.0), get(w_75819, NM(83), SITE(113638)), get(w_75819, NM(108), SITE(113639))}; call(G.FAKE_2836, undefined, t170979, uint32_t(6)); }), w_75819);
}
// picnic 92072
Value w12554(const Call& c) { Globals& G = *now_; (void)c;     Value K_76029 = c[0]; Value q2_76030 = c[1]; Value T4_76031 = c[2]; 
Value P14_76032 = ({ const Value t171634[] = {K_76029, T4_76031}; call(G.small8_2901, undefined, t171634, uint32_t(2)); }); Value f3_76033 = get(T4_76031, NM(161), SITE(114066));
(void)({ const Value t171635 = P14_76032; ({ const Value t171636[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t171637[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_76033, undefined, t171637, uint32_t(1)); })}; invoke(t171635, NM(245), SITE(114067), t171636, uint32_t(2)); }); });
(void)({ const Value t171638 = P14_76032; ({ const Value t171639[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t171640[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_76033, undefined, t171640, uint32_t(1)); })}; invoke(t171638, NM(82), SITE(114068), t171639, uint32_t(5)); }); });
for (Walk t171641(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t171641.next();) { const Value t171642 = listOf(t171641.now()); Value x_76034 = element(t171642, 0.0); Value b_76035 = element(t171642, 1.0);
{
(void)({ const Value t171643 = P14_76032; ({ const Value t171644[] = {listed({listed({listed({Value((num(x_76034) - 0.4)), Value(0.0)}), listed({add(x_76034, Value(0.3)), Value(0.5)})}), listed({listed({add(x_76034, Value(0.4)), Value(0.0)}), listed({Value((num(x_76034) - 0.3)), Value(0.5)}), listed({Value((num(x_76034) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_76034) - 0.3)), Value(0.5)}), listed({add(x_76034, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t171643, NM(246), SITE(114069), t171644, uint32_t(3)); }); });
(void)({ const Value t171645[] = {K_76029, add(get(q2_76030, NM(77), SITE(114070)), x_76034), Value((num(get(q2_76030, NM(108), SITE(114071))) - 0.1)), made(SHAPE(1880), {Value(1.0), TX(866), Value(0.0), element(G.HUE2_2909, b_76035)})}; call(G.who_2910, undefined, t171645, uint32_t(4)); });
}
}
return undefined;
}
// bright2 92216
Value w12559(const Call& c) { (void)c;     Value L3_76053 = c[0]; Value k_76054 = c[1]; 
return (less(get(L3_76053, NM(203), SITE(114101)), k_76054, 3) ? L3_76053 : ({ const Value t171700 = global(NM(50), SITE(114099)); ({ const Value t171701[] = {L3_76053, made(SHAPE(1883), {made(SHAPE(1884), {k_76054})})}; invoke(t171700, NM(1488), SITE(114100), t171701, uint32_t(2)); }); }));
}
// leaves 92226
Value w12562(const Call& c) { Globals& G = *now_; (void)c;     Value K_76059 = c[0]; Value P14_76060 = c[1]; Value x02_76061 = c[2]; Value x12_76062 = c[3]; Value y_76063 = c[4]; Value h4_76064 = c[5]; Value sd_76065 = c[6]; Value mat5_76066 = c[7]; Value t171707 = c[8]; if (t171707.undef()) t171707 = Value(0.0); Value n3_76067 = t171707; 
const Value t171708 = K_76059; needObject(t171708); Value c2_76068 = get(t171708, NM(128), SITE(114105));
(void)({ Value t171709 = n3_76067; if (!truthy(t171709)) { t171709 = Value(Jround((((num(x12_76062) - num(x02_76061)) / num(h4_76064)) * 1.7))); n3_76067 = t171709; } t171709; });
{ double e_76069 = 0.0;
for (; (e_76069 < 3.0); (e_76069 = (e_76069 + 1.0))) {
{
(void)({ const Value t171711 = c2_76068; invoke(t171711, NM(159), SITE(114106), nullptr, uint32_t(0)); });
{ double i_76070 = e_76069;
for (; ({ double t171713 = i_76070; less(Value(t171713), n3_76067, 0); }); (void)(i_76070 = (i_76070 + 3.0))) {
{
Value X_76071 = ({ const Value t171714[] = {x02_76061, x12_76062, Value(({ double t171717 = ({ double t171716 = i_76070; (t171716 + (0.5 * num(({ const Value t171715[] = {sd_76065, Value(i_76070)}; call(G.hash_226, undefined, t171715, uint32_t(2)); })))); }); (t171717 / num(n3_76067)); }))}; call(G.mix3_223, undefined, t171714, uint32_t(3)); }); double r_76072 = (num(h4_76064) * (0.4 + (0.35 * num(({ const Value t171718[] = {sd_76065, Value(i_76070), Value(1.0)}; call(G.hash_226, undefined, t171718, uint32_t(3)); }))))); Value Y_76073 = ({ Value t171721 = add(y_76063, Value((r_76072 * 0.55))); add(t171721, Value(({ double t171720 = (num(h4_76064) * 0.5); (t171720 * num(({ const Value t171719[] = {sd_76065, Value(i_76070), Value(2.0)}; call(G.hash_226, undefined, t171719, uint32_t(3)); }))); }))); });
(void)({ const Value t171722 = c2_76068; ({ const Value t171723[] = {({ Value t171726 = ({ const Value t171724 = P14_76060; ({ const Value t171725[] = {X_76071}; invoke(t171724, NM(83), SITE(114107), t171725, uint32_t(1)); }); }); add(t171726, Value((r_76072 * num(get(P14_76060, NM(235), SITE(114108)))))); }), ({ const Value t171727 = P14_76060; ({ const Value t171728[] = {Y_76073}; invoke(t171727, NM(241), SITE(114109), t171728, uint32_t(1)); }); })}; invoke(t171722, NM(166), SITE(114110), t171723, uint32_t(2)); }); });
(void)({ const Value t171729 = c2_76068; ({ const Value t171730[] = {({ const Value t171731 = P14_76060; ({ const Value t171732[] = {X_76071}; invoke(t171731, NM(83), SITE(114111), t171732, uint32_t(1)); }); }), ({ const Value t171733 = P14_76060; ({ const Value t171734[] = {Y_76073}; invoke(t171733, NM(241), SITE(114112), t171734, uint32_t(1)); }); }), Value((r_76072 * num(get(P14_76060, NM(235), SITE(114113))))), Value(0.0), Value(G.TAU51_2855)}; invoke(t171729, NM(175), SITE(114114), t171730, uint32_t(5)); }); });
}
} }
(void)({ const Value t171737 = ({ const Value t171735[] = {({ Value t171736 = G.LEAF4_2863; element(t171736, e_76069); })}; call(mat5_76066, undefined, t171735, uint32_t(1)); }); set(c2_76068, NM(25), t171737, SITE(114115)); t171737; });
(void)({ const Value t171738 = c2_76068; invoke(t171738, NM(161), SITE(114116), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ume 93955
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value d_76786 = c[0]; 
return ({ const Value t173590[] = {d_76786, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_2957, undefined, t173590, uint32_t(5)); });
}
// X 94192
double f12738(double u_77031, double b_77025, Value s2_77024) { 
return ((b_77025 * std::sin((u_77031 * 2.6))) + (0.08 * std::sin(num(add(Value((u_77031 * 7.0)), s2_77024)))));
}
// function 94391
Value w12766(const Call& c) { (void)c;   const Value mid5_77186 = c.fn->held_()[0];  Value a3_77192 = c[0]; Value b_77193 = c[1]; 
return Value(({ double t174326 = std::fabs((num(get(a3_77192, NM(77), SITE(115522))) - num(mid5_77186))); (t174326 - std::fabs((num(get(b_77193, NM(77), SITE(115523))) - num(mid5_77186)))); }));
}
// face2 96409
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value K_77607 = c[0]; Value P14_77608 = c[1]; Value a2_77609 = c[2]; Value b_77610 = c[3]; Value w_77611 = c[4]; Value h4_77612 = c[5]; Value k_77613 = c[6]; Value seed2_77614 = c[7]; 
const Value t174935 = K_77607; needObject(t174935); Value c2_77615 = get(t174935, NM(128), SITE(115811)); Value L3_77616 = get(t174935, NM(171), SITE(115812)); Value t_77617 = add(Value((num(get(K_77607, NM(123), SITE(115813))) * 0.35)), seed2_77614); double n3_77618 = std::floor(num(t_77617)); double u_77619 = (num(t_77617) - n3_77618); double on13_77620 = (0.4 + (0.6 * num(({ const Value t174936[] = {K_77607}; call(G.eve3_2965, undefined, t174936, uint32_t(1)); }))));
(void)({ const Value t174937 = P14_77608; ({ const Value t174938[] = {a2_77609, b_77610, w_77611, h4_77612, ({ const Value t174939 = K_77607; ({ const Value t174940[] = {({ const Value t174941 = K_77607; ({ const Value t174942[] = {({ const Value t174943 = L3_77616; ({ const Value t174944[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t174943, NM(267), SITE(115814), t174944, uint32_t(1)); }); }), f12848(n3_77618, seed2_77614), Value(((0.55 * on13_77620) + 0.1))}; invoke(t174941, NM(234), SITE(115815), t174942, uint32_t(3)); }); })}; invoke(t174939, NM(233), SITE(115816), t174940, uint32_t(1)); }); })}; invoke(t174937, NM(82), SITE(115817), t174938, uint32_t(5)); }); });
(void)({ const Value t174945 = c2_77615; invoke(t174945, NM(31), SITE(115818), nullptr, uint32_t(0)); });
(void)({ const Value t174946 = c2_77615; invoke(t174946, NM(159), SITE(115819), nullptr, uint32_t(0)); });
(void)({ const Value t174947 = c2_77615; ({ const Value t174948[] = {({ const Value t174949 = P14_77608; ({ const Value t174950[] = {a2_77609}; invoke(t174949, NM(83), SITE(115820), t174950, uint32_t(1)); }); }), ({ const Value t174951 = P14_77608; ({ const Value t174952[] = {add(b_77610, h4_77612)}; invoke(t174951, NM(241), SITE(115821), t174952, uint32_t(1)); }); }), Value((num(w_77611) * num(get(P14_77608, NM(235), SITE(115822))))), Value((num(h4_77612) * num(get(P14_77608, NM(235), SITE(115823)))))}; invoke(t174947, NM(214), SITE(115824), t174948, uint32_t(4)); }); });
(void)({ const Value t174953 = c2_77615; invoke(t174953, NM(290), SITE(115825), nullptr, uint32_t(0)); });
Value A3_77622 = ({ const Value t174954[] = {add(add(Value(n3_77618), seed2_77614), k_77613), Value(4.0)}; call(G.mod2_3019, undefined, t174954, uint32_t(2)); }); Value B12_77623 = f12848((n3_77618 + 3.0), seed2_77614); Value col_77624 = ({ const Value t174955 = K_77607; ({ const Value t174956[] = {B12_77623, Value(0.9)}; invoke(t174955, NM(233), SITE(115826), t174956, uint32_t(2)); }); }); double up6_77625 = ({ Value t174959 = ({ const Value t174957[] = {Value(u_77619), Value(0.0), Value(0.16)}; call(G.ease_225, undefined, t174957, uint32_t(3)); }); (num(t174959) * (1.0 - num(({ const Value t174958[] = {Value(u_77619), Value(0.9), Value(1.0)}; call(G.ease_225, undefined, t174958, uint32_t(3)); })))); });
if (equal(A3_77622, Value(0.0))) {
{
(void)({ const Value t174960 = P14_77608; ({ const Value t174961[] = {add(a2_77609, Value((num(w_77611) * (0.3 + (0.4 * u_77619))))), add(b_77610, Value((num(h4_77612) * 0.5))), Value((num(h4_77612) * 0.34)), col_77624, Value(false)}; invoke(t174960, NM(231), SITE(115827), t174961, uint32_t(5)); }); });
(void)({ const Value t174962 = P14_77608; ({ const Value t174963[] = {({ Value t174965 = listed({TX(2249), TX(8565), TX(8566), TX(8567)}); element(t174965, ({ const Value t174964[] = {Value(n3_77618), Value(4.0)}; call(G.mod2_3019, undefined, t174964, uint32_t(2)); })); }), add(a2_77609, Value((num(w_77611) / 2.0))), add(b_77610, Value((num(h4_77612) * 0.38))), Value((num(h4_77612) * 0.26)), ({ const Value t174966 = K_77607; ({ const Value t174967[] = {G.WHITE23_2945, Value((0.96 * up6_77625))}; invoke(t174966, NM(233), SITE(115828), t174967, uint32_t(2)); }); })}; invoke(t174962, NM(37), SITE(115829), t174963, uint32_t(5)); }); });
}
} else {
if (equal(A3_77622, Value(1.0))) {
{
{ double e_77627 = 0.0;
for (; (e_77627 < 5.0); (e_77627 = (e_77627 + 1.0))) {
{
double x_77628 = ({ Value t174969 = add(a2_77609, Value(((Jmod(((e_77627 / 5.0) + (u_77619 * 0.3)), 1.0) * num(w_77611)) * 1.3))); (num(t174969) - (num(w_77611) * 0.15)); });
(void)({ const Value t174970 = P14_77608; ({ const Value t174971[] = {listed({listed({Value(x_77628), b_77610}), listed({Value((x_77628 + (num(w_77611) * 0.12))), b_77610}), listed({Value((x_77628 + (num(w_77611) * 0.26))), add(b_77610, h4_77612)}), listed({Value((x_77628 + (num(w_77611) * 0.14))), add(b_77610, h4_77612)})}), ({ const Value t174972 = K_77607; ({ const Value t174973[] = {f12848((n3_77618 + e_77627), seed2_77614), Value(0.6)}; invoke(t174972, NM(233), SITE(115830), t174973, uint32_t(2)); }); }), Value(false)}; invoke(t174970, NM(245), SITE(115831), t174971, uint32_t(3)); }); });
}
} }
(void)({ const Value t174974 = P14_77608; ({ const Value t174975[] = {({ Value t174977 = listed({TX(8568), TX(8569), TX(8570), TX(2233)}); element(t174977, ({ const Value t174976[] = {Value(n3_77618), Value(4.0)}; call(G.mod2_3019, undefined, t174976, uint32_t(2)); })); }), add(a2_77609, Value((num(w_77611) / 2.0))), add(b_77610, Value((num(h4_77612) * 0.34))), Value((num(h4_77612) * 0.36)), ({ const Value t174978 = K_77607; ({ const Value t174979[] = {G.WHITE23_2945, Value((0.96 * up6_77625))}; invoke(t174978, NM(233), SITE(115832), t174979, uint32_t(2)); }); })}; invoke(t174974, NM(37), SITE(115833), t174975, uint32_t(5)); }); });
}
} else {
if (equal(A3_77622, Value(2.0))) {
{
(void)({ const Value t174980 = P14_77608; ({ const Value t174981[] = {listed({listed({a2_77609, b_77610}), listed({add(a2_77609, Value((num(w_77611) * 0.3))), add(b_77610, Value((num(h4_77612) * 0.62)))}), listed({add(a2_77609, Value((num(w_77611) * 0.46))), add(b_77610, Value((num(h4_77612) * 0.4)))}), listed({add(a2_77609, Value((num(w_77611) * 0.7))), add(b_77610, Value((num(h4_77612) * 0.8)))}), listed({add(a2_77609, w_77611), add(b_77610, Value((num(h4_77612) * 0.3)))}), listed({add(a2_77609, w_77611), b_77610})}), col_77624, Value(false)}; invoke(t174980, NM(245), SITE(115834), t174981, uint32_t(3)); }); });
(void)({ const Value t174982 = P14_77608; ({ const Value t174983[] = {add(a2_77609, Value((num(w_77611) * 0.8))), add(b_77610, Value((num(h4_77612) * 0.74))), Value((num(h4_77612) * 0.1)), ({ const Value t174984 = K_77607; ({ const Value t174985[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t174984, NM(233), SITE(115835), t174985, uint32_t(2)); }); }), Value(false)}; invoke(t174982, NM(231), SITE(115836), t174983, uint32_t(5)); }); });
(void)({ const Value t174986 = P14_77608; ({ const Value t174987[] = {TX(8571), add(a2_77609, Value((num(w_77611) * 0.4))), add(b_77610, Value((num(h4_77612) * 0.12))), Value((num(h4_77612) * 0.2)), ({ const Value t174988 = K_77607; ({ const Value t174989[] = {G.WHITE23_2945, Value((0.96 * up6_77625))}; invoke(t174988, NM(233), SITE(115837), t174989, uint32_t(2)); }); })}; invoke(t174986, NM(37), SITE(115838), t174987, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t174990 = P14_77608; ({ const Value t174991[] = {add(a2_77609, Value((num(w_77611) * 0.3))), add(b_77610, Value((num(h4_77612) * 0.46))), Value((num(h4_77612) * 0.22)), ({ const Value t174992 = K_77607; ({ const Value t174993[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t174992, NM(233), SITE(115839), t174993, uint32_t(2)); }); }), Value(false)}; invoke(t174990, NM(231), SITE(115840), t174991, uint32_t(5)); }); });
(void)({ const Value t174994 = P14_77608; ({ const Value t174995[] = {listed({listed({add(a2_77609, Value((num(w_77611) * 0.16))), b_77610}), listed({add(a2_77609, Value((num(w_77611) * 0.18))), add(b_77610, Value((num(h4_77612) * 0.3))), add(a2_77609, Value((num(w_77611) * 0.3))), add(b_77610, Value((num(h4_77612) * 0.3)))}), listed({add(a2_77609, Value((num(w_77611) * 0.44))), add(b_77610, Value((num(h4_77612) * 0.3))), add(a2_77609, Value((num(w_77611) * 0.46))), b_77610})}), col_77624, Value(false)}; invoke(t174994, NM(481), SITE(115841), t174995, uint32_t(3)); }); });
{
Value x_77629 = add(a2_77609, Value((num(w_77611) * 0.3))); Value y_77630 = add(b_77610, Value((num(h4_77612) * 0.46))); double R3_77631 = (num(h4_77612) * 0.22); Value hair_77632 = ({ const Value t174996 = K_77607; ({ const Value t174997[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t174996, NM(233), SITE(115842), t174997, uint32_t(2)); }); });
(void)({ const Value t174998 = P14_77608; ({ const Value t174999[] = {listed({listed({Value((num(x_77629) - (R3_77631 * 1.08))), Value((num(y_77630) - (R3_77631 * 0.5)))}), listed({Value((num(x_77629) - (R3_77631 * 1.3))), add(y_77630, Value((R3_77631 * 1.2))), x_77629, add(y_77630, Value((R3_77631 * 1.2)))}), listed({add(x_77629, Value((R3_77631 * 1.3))), add(y_77630, Value((R3_77631 * 1.2))), add(x_77629, Value((R3_77631 * 1.08))), Value((num(y_77630) - (R3_77631 * 0.5)))}), listed({add(x_77629, Value((R3_77631 * 0.9))), add(y_77630, Value((R3_77631 * 0.5))), Value((num(x_77629) - (R3_77631 * 0.1))), add(y_77630, Value((R3_77631 * 0.42)))}), listed({Value((num(x_77629) - (R3_77631 * 0.8))), add(y_77630, Value((R3_77631 * 0.46))), Value((num(x_77629) - (R3_77631 * 1.08))), Value((num(y_77630) - (R3_77631 * 0.5)))})}), hair_77632, Value(false)}; invoke(t174998, NM(481), SITE(115843), t174999, uint32_t(3)); }); });
for (Walk t175000(listed({Value((-1.0)), Value(1.0)})); t175000.next();) { Value d_77633 = t175000.now();
(void)({ const Value t175001 = P14_77608; ({ const Value t175002[] = {add(x_77629, Value(((num(d_77633) * R3_77631) * 0.42))), Value((num(y_77630) - (R3_77631 * 0.02))), Value((R3_77631 * 0.09)), hair_77632, Value(false)}; invoke(t175001, NM(231), SITE(115844), t175002, uint32_t(5)); }); });
}
(void)({ const Value t175003 = P14_77608; ({ const Value t175004[] = {listed({listed({listed({Value((num(x_77629) - (R3_77631 * 0.2))), Value((num(y_77630) - (R3_77631 * 0.5)))}), listed({x_77629, Value((num(y_77630) - (R3_77631 * 0.56)))}), listed({add(x_77629, Value((R3_77631 * 0.2))), Value((num(y_77630) - (R3_77631 * 0.5)))})})}), ({ const Value t175005 = K_77607; ({ const Value t175006[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t175005, NM(233), SITE(115845), t175006, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R3_77631) * num(get(P14_77608, NM(235), SITE(115846))))))}; invoke(t175003, NM(246), SITE(115847), t175004, uint32_t(3)); }); });
}
(void)({ const Value t175007[] = {K_77607, P14_77608, ({ Value t175009 = listed({TX(8572), TX(8573), TX(8574)}); element(t175009, ({ const Value t175008[] = {Value(n3_77618), Value(3.0)}; call(G.mod2_3019, undefined, t175008, uint32_t(2)); })); }), add(a2_77609, Value((num(w_77611) * 0.74))), add(b_77610, Value((num(h4_77612) * 0.94))), Value((num(h4_77612) * 0.26)), ({ const Value t175010 = K_77607; ({ const Value t175011[] = {G.WHITE23_2945, Value((0.96 * up6_77625))}; invoke(t175010, NM(233), SITE(115848), t175011, uint32_t(2)); }); })}; call(G.down2_2964, undefined, t175007, uint32_t(7)); });
}
}
}
}
(void)({ const Value t175012 = c2_77615; invoke(t175012, NM(38), SITE(115849), nullptr, uint32_t(0)); });
(void)({ const Value t175013[] = {K_77607, P14_77608, a2_77609, b_77610, w_77611, h4_77612, f12848(n3_77618, seed2_77614), Value(0.7)}; call(G.halo4_2970, undefined, t175013, uint32_t(8)); });
(void)({ const Value t175014 = P14_77608; ({ const Value t175015[] = {a2_77609, b_77610, w_77611, h4_77612, null}; invoke(t175014, NM(82), SITE(115850), t175015, uint32_t(5)); }); });
return undefined;
}
// teafactory 97420
Value w12886(const Call& c) { Globals& G = *now_; (void)c;     Value K_77930 = c[0]; Value i_77931 = c[1]; Value T4_77932 = c[2]; 
Value P14_77933 = ({ const Value t175864[] = {K_77930, T4_77932}; call(G.at6_3072, undefined, t175864, uint32_t(2)); }); Value f3_77934 = ({ const Value t175865[] = {K_77930}; call(G.near6_2238, undefined, t175865, uint32_t(1)); }); Value s2_77935 = get(i_77931, NM(106), SITE(116300));
(void)({ const Value t175866 = P14_77933; ({ const Value t175867[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t175868[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_77934, undefined, t175868, uint32_t(1)); })}; invoke(t175866, NM(82), SITE(116301), t175867, uint32_t(5)); }); });
(void)({ const Value t175869 = P14_77933; ({ const Value t175870[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t175871[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_77934, undefined, t175871, uint32_t(1)); })}; invoke(t175869, NM(245), SITE(116302), t175870, uint32_t(2)); }); });
(void)({ const Value t175872 = P14_77933; ({ const Value t175873[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t175874[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_77934, undefined, t175874, uint32_t(1)); })}; invoke(t175872, NM(82), SITE(116303), t175873, uint32_t(5)); }); });
(void)({ const Value t175875 = P14_77933; ({ const Value t175876[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t175877[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_77934, undefined, t175877, uint32_t(1)); })}; invoke(t175875, NM(82), SITE(116304), t175876, uint32_t(5)); }); });
(void)({ const Value t175878 = P14_77933; ({ const Value t175879[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t175880[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_77934, undefined, t175880, uint32_t(1)); })}; invoke(t175878, NM(82), SITE(116305), t175879, uint32_t(5)); }); });
(void)({ const Value t175881 = P14_77933; ({ const Value t175882[] = {TX(8585), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t175883[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_77934, undefined, t175883, uint32_t(1)); })}; invoke(t175881, NM(37), SITE(116306), t175882, uint32_t(5)); }); });
if (truthy(({ const Value t175889 = ({ const Value t175884 = G.WHEN_2958; ({ const Value t175885[] = {({ const Value t175886[] = {K_77930}; call(G.dayOf2_2953, undefined, t175886, uint32_t(1)); })}; invoke(t175884, NM(1657), SITE(116307), t175885, uint32_t(1)); }); }); truthy(t175889) ? t175889 : Value((less(({ const Value t175887[] = {K_77930}; call(G.dayOf2_2953, undefined, t175887, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t175888[] = {K_77930}; call(G.dayOf2_2953, undefined, t175888, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t175890[] = {K_77930, P14_77933, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_77935}; call(G.steam_3014, undefined, t175890, uint32_t(8)); });
}
(void)({ const Value t175891[] = {K_77930, add(get(i_77931, NM(77), SITE(116308)), Value(11.0)), Value((num(get(i_77931, NM(108), SITE(116309))) - 3.0)), TX(2346), Value((-1.0)), s2_77935}; call(G.park3_3075, undefined, t175891, uint32_t(6)); });
(void)({ const Value t175892[] = {K_77930, P14_77933, listed({listed({Value(17.0), Value(6.0), TX(2356)}), listed({Value((-17.0)), Value(8.0), TX(2313)})}), s2_77935}; call(G.trees_3077, undefined, t175892, uint32_t(4)); });
return undefined;
}
// at7 98147
Value w12948(const Call& c) { Globals& G = *now_; (void)c;     Value K_78382 = c[0]; Value T4_78383 = c[1]; 
(void)({ const double t177185 = 0.9; set(get(K_78382, NM(128), SITE(116993)), NM(162), Value(t177185), SITE(116994)); t177185; });
return ({ const Value t177186[] = {K_78382, get(T4_78383, NM(7), SITE(116995)), get(T4_78383, NM(8), SITE(116996)), get(T4_78383, NM(235), SITE(116997)), get(T4_78383, NM(239), SITE(116998))}; call(G.pen6_2956, undefined, t177186, uint32_t(5)); });
}
// salarymen 98605
Value w13002(const Call& c) { Globals& G = *now_; (void)c;     Value K_78719 = c[0]; Value q2_78720 = c[1]; Value T4_78721 = c[2]; 
bool eve6_78722 = less(({ const Value t178151[] = {K_78719}; call(G.hourOf_2954, undefined, t178151, uint32_t(1)); }), Value(18.0), 1); double n3_78723 = 3.0;
{ double j_78724 = 0.0;
for (; (j_78724 < n3_78723); (j_78724 = (j_78724 + 1.0))) {
{
double s2_78725 = ({ double t178153 = (num(get(q2_78720, NM(110), SITE(117536))) * 5.0); (t178153 + j_78724); }); double dir_78726 = (less(({ const Value t178154 = T4_78721; ({ const Value t178155[] = {Value(1.0)}; invoke(t178154, NM(126), SITE(117537), t178155, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t178160 = listOf(({ const Value t178156[] = {get(K_78719, NM(123), SITE(117538)), Value((eve6_78722 ? 1.0 : 1.5)), Value(50.0), Value(({ double t178159 = (num(({ const Value t178157 = T4_78721; ({ const Value t178158[] = {Value(2.0)}; invoke(t178157, NM(126), SITE(117539), t178158, uint32_t(1)); }); })) * 50.0); (t178159 + (j_78724 * (eve6_78722 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3016, undefined, t178156, uint32_t(5)); })); Value u_78727 = element(t178160, 0.0); Value a2_78728 = element(t178160, 1.0); Value g_78729 = get(get(K_78719, NM(128), SITE(117540)), NM(45), SITE(117541));
if (less(a2_78728, Value(0.02), 0)) {
continue;
}
(void)({ Value t178162 = get(K_78719, NM(128), SITE(117542)); ({ const double t178161 = (num(g_78729) * num(a2_78728)); set(t178162, NM(45), Value(t178161), SITE(117543)); t178161; }); });
Value X_78730 = ({ Value t178163 = get(q2_78720, NM(77), SITE(117544)); add(t178163, Value((dir_78726 * num(u_78727)))); });
(void)({ const Value t178164 = K_78719; ({ const Value t178165[] = {X_78730, ({ Value t178166 = get(q2_78720, NM(108), SITE(117545)); add(t178166, Value((0.2 * j_78724))); }), ({ Obj* t178167 = object(5); copyInto(t178167, ({ const Value t178168 = K_78719; ({ const Value t178169[] = {Value(s2_78725)}; invoke(t178168, NM(353), SITE(117546), t178169, uint32_t(1)); }); })); t178167->put(NM(130), ({ Value t178170 = listed({TX(8649), TX(8650), TX(8651)}); element(t178170, j_78724); })); t178167->put(NM(131), ({ Value t178171 = listed({TX(8649), TX(8650), TX(8651)}); element(t178171, j_78724); })); t178167->put(NM(114), Value(dir_78726)); t178167->put(NM(111), ({ Value t178173 = ({ const Value t178172[] = {u_78727}; call(G.step3_3116, undefined, t178172, uint32_t(1)); }); add(t178173, Value(j_78724)); })); Value{t178167}; })}; invoke(t178164, NM(125), SITE(117547), t178165, uint32_t(3)); }); });
Value P14_78731 = ({ const Value t178174[] = {K_78719, ({ const Value t178175 = K_78719; ({ const Value t178176[] = {X_78730, get(q2_78720, NM(108), SITE(117548))}; invoke(t178175, NM(296), SITE(117549), t178176, uint32_t(2)); }); }), ({ const Value t178177 = K_78719; ({ const Value t178178[] = {({ const Value t178179 = get(K_78719, NM(119), SITE(117550)); ({ const Value t178180[] = {X_78730}; invoke(t178179, NM(40), SITE(117551), t178180, uint32_t(1)); }); }), get(q2_78720, NM(108), SITE(117552))}; invoke(t178177, NM(297), SITE(117553), t178178, uint32_t(2)); }); }), get(T4_78721, NM(235), SITE(117554)), null, Value(dir_78726)}; call(G.pen6_2956, undefined, t178174, uint32_t(6)); });
(void)({ const Value t178181 = P14_78731; ({ const Value t178182[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t178184 = ({ const Value t178183[] = {K_78719}; call(G.near6_2238, undefined, t178183, uint32_t(1)); }); ({ const Value t178185[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t178184, undefined, t178185, uint32_t(1)); }); }), Value(false)}; invoke(t178181, NM(82), SITE(117555), t178182, uint32_t(6)); }); });
(void)({ const Value t178186 = g_78729; set(get(K_78719, NM(128), SITE(117556)), NM(45), t178186, SITE(117557)); t178186; });
}
} }
return undefined;
}
// drummers 98850
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value K_78895 = c[0]; Value q2_78896 = c[1]; Value T4_78897 = c[2]; 
Value f3_78898 = ({ const Value t178752[] = {K_78895}; call(G.near6_2238, undefined, t178752, uint32_t(1)); }); Value P14_78899 = ({ const Value t178753[] = {K_78895, T4_78897}; call(G.at7_3111, undefined, t178753, uint32_t(2)); });
(void)({ const Value t178754 = T4_78897; ({ const Value t178755[] = {get(T4_78897, NM(7), SITE(117907)), get(T4_78897, NM(8), SITE(117908)), Value(4.0)}; invoke(t178754, NM(315), SITE(117909), t178755, uint32_t(3)); }); });
{ double e_78900 = 0.0;
for (; (e_78900 < 3.0); (e_78900 = (e_78900 + 1.0))) {
{
double a2_78901 = ((e_78900 - 1.0) * 2.6); bool big3_78902 = (e_78900 == 1.0); double r_78903 = (big3_78902 ? 0.75 : 0.5); double hit2_78904 = Jpow(Jmax(0.0, std::sin(({ double t178757 = (num(get(K_78895, NM(123), SITE(117910))) * 8.4); (t178757 + (e_78900 * 2.1)); }))), 6.0);
(void)({ const Value t178758 = P14_78899; ({ const Value t178759[] = {listed({listed({listed({Value((a2_78901 - 0.5)), Value(0.0)}), listed({Value(a2_78901), Value((r_78903 + 0.5))})}), listed({listed({Value((a2_78901 + 0.5)), Value(0.0)}), listed({Value(a2_78901), Value((r_78903 + 0.5))})})}), ({ const Value t178760[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_78898, undefined, t178760, uint32_t(1)); }), Value(1.6)}; invoke(t178758, NM(246), SITE(117911), t178759, uint32_t(3)); }); });
(void)({ const Value t178761 = P14_78899; ({ const Value t178762[] = {Value(a2_78901), Value((r_78903 + 0.6)), Value(r_78903), ({ const Value t178763[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_78898, undefined, t178763, uint32_t(1)); })}; invoke(t178761, NM(231), SITE(117912), t178762, uint32_t(4)); }); });
(void)({ const Value t178764 = P14_78899; ({ const Value t178765[] = {Value(a2_78901), Value((r_78903 + 0.6)), Value((r_78903 * 0.86)), ({ const Value t178766[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_78898, undefined, t178766, uint32_t(1)); }), Value(false)}; invoke(t178764, NM(231), SITE(117913), t178765, uint32_t(5)); }); });
(void)({ const Value t178767 = K_78895; ({ const Value t178768[] = {Value(((num(add(get(q2_78896, NM(77), SITE(117914)), Value(a2_78901))) - r_78903) - 0.5)), get(q2_78896, NM(108), SITE(117915)), ({ Obj* t178769 = object(5); copyInto(t178769, ({ const Value t178770 = K_78895; ({ const Value t178771[] = {({ Value t178772 = get(q2_78896, NM(110), SITE(117916)); add(t178772, Value(e_78900)); })}; invoke(t178770, NM(353), SITE(117917), t178771, uint32_t(1)); }); })); t178769->put(NM(130), TX(8642)); t178769->put(NM(131), TX(80)); t178769->put(NM(114), Value(1.0)); t178769->put(NM(113), TX(657)); Value{t178769}; })}; invoke(t178767, NM(125), SITE(117918), t178768, uint32_t(3)); }); });
(void)({ const Value t178773 = P14_78899; ({ const Value t178774[] = {listed({listed({listed({Value(((a2_78901 - r_78903) - 0.1)), Value(1.2)}), listed({Value((a2_78901 - 0.2)), Value(((r_78903 + 0.75) + (0.5 * (1.0 - hit2_78904))))})})}), ({ const Value t178775[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_78898, undefined, t178775, uint32_t(1)); }), Value(1.4)}; invoke(t178773, NM(246), SITE(117919), t178774, uint32_t(3)); }); });
}
} }
(void)({ const Value t178776[] = {K_78895, add(get(q2_78896, NM(77), SITE(117920)), Value(6.0)), get(q2_78896, NM(108), SITE(117921)), Value(5.0), get(q2_78896, NM(110), SITE(117922)), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; call(G.crowd_3074, undefined, t178776, uint32_t(7)); });
return undefined;
}
// teapickers 99082
Value w13056(const Call& c) { Globals& G = *now_; (void)c;     Value K_79071 = c[0]; Value q2_79072 = c[1]; Value T4_79073 = c[2]; 
double n3_79074 = (3.0 + double(i32((num(({ const Value t179228 = T4_79073; ({ const Value t179229[] = {Value(1.0)}; invoke(t179228, NM(126), SITE(118152), t179229, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_79075 = ({ const Value t179230[] = {K_79071, T4_79073}; call(G.at7_3111, undefined, t179230, uint32_t(2)); }); Value f3_79076 = ({ const Value t179231[] = {K_79071}; call(G.near6_2238, undefined, t179231, uint32_t(1)); });
{ double j_79077 = 0.0;
for (; (j_79077 < n3_79074); (j_79077 = (j_79077 + 1.0))) {
{
double a2_79078 = ((j_79077 - (n3_79074 / 2.0)) * 1.8);
(void)({ const Value t179233 = K_79071; ({ const Value t179234[] = {add(get(q2_79072, NM(77), SITE(118153)), Value(a2_79078)), get(q2_79072, NM(108), SITE(118154)), ({ Obj* t179235 = object(8); copyInto(t179235, ({ const Value t179236 = K_79071; ({ const Value t179237[] = {({ Value t179238 = get(q2_79072, NM(110), SITE(118155)); add(t179238, Value(j_79077)); })}; invoke(t179236, NM(353), SITE(118156), t179237, uint32_t(1)); }); })); t179235->put(NM(130), TX(8637)); t179235->put(NM(131), TX(8637)); t179235->put(NM(143), Value(2.0)); t179235->put(NM(144), TX(7808)); t179235->put(NM(113), TX(625)); t179235->put(NM(123), Value(({ double t179239 = (num(get(K_79071, NM(123), SITE(118157))) * 0.5); (t179239 + j_79077); }))); t179235->put(NM(114), Value((truthy(double(i32(j_79077) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t179235}; })}; invoke(t179233, NM(125), SITE(118158), t179234, uint32_t(3)); }); });
(void)({ const Value t179240 = P14_79075; ({ const Value t179241[] = {listed({listed({listed({Value((a2_79078 - 0.16)), Value(1.3)}), listed({Value((a2_79078 + 0.16)), Value(1.0)})})}), ({ const Value t179242[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_79076, undefined, t179242, uint32_t(1)); }), Value(1.4)}; invoke(t179240, NM(246), SITE(118159), t179241, uint32_t(3)); }); });
(void)({ const Value t179243 = P14_79075; ({ const Value t179244[] = {listed({listed({Value((a2_79078 + (truthy(double(i32(j_79077) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_79078 + (truthy(double(i32(j_79077) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_79078 + (truthy(double(i32(j_79077) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_79078 + (truthy(double(i32(j_79077) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t179245[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_79076, undefined, t179245, uint32_t(1)); })}; invoke(t179243, NM(245), SITE(118160), t179244, uint32_t(2)); }); });
}
} }
return undefined;
}
// kamakura 99152
Value w13066(const Call& c) { Globals& G = *now_; (void)c;     Value K_79133 = c[0]; Value q2_79134 = c[1]; Value T4_79135 = c[2]; 
Value P14_79136 = ({ const Value t179374[] = {K_79133, T4_79135}; call(G.at7_3111, undefined, t179374, uint32_t(2)); }); Value w_79137 = ({ const Value t179375 = K_79133; ({ const Value t179376[] = {({ const Value t179377 = K_79133; ({ const Value t179378[] = {({ const Value t179379 = get(K_79133, NM(171), SITE(118229)); ({ const Value t179380[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179379, NM(267), SITE(118230), t179380, uint32_t(1)); }); }), get(get(K_79133, NM(171), SITE(118231)), NM(78), SITE(118232)), Value(0.1)}; invoke(t179377, NM(234), SITE(118233), t179378, uint32_t(3)); }); })}; invoke(t179375, NM(233), SITE(118234), t179376, uint32_t(1)); }); }); double n3_79138 = Jmax(0.25, num(({ const Value t179381[] = {K_79133}; call(G.eve3_2965, undefined, t179381, uint32_t(1)); })));
(void)({ const Value t179382 = T4_79135; ({ const Value t179383[] = {get(T4_79135, NM(7), SITE(118235)), get(T4_79135, NM(8), SITE(118236)), Value(1.7)}; invoke(t179382, NM(315), SITE(118237), t179383, uint32_t(3)); }); });
(void)({ const Value t179384 = P14_79136; ({ const Value t179385[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_79137}; invoke(t179384, NM(481), SITE(118238), t179385, uint32_t(2)); }); });
(void)({ const Value t179386 = P14_79136; ({ const Value t179387[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t179388 = K_79133; ({ const Value t179389[] = {({ const Value t179390 = K_79133; ({ const Value t179391[] = {({ const Value t179392 = get(K_79133, NM(171), SITE(118239)); ({ const Value t179393[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t179392, NM(267), SITE(118240), t179393, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_79138)}; invoke(t179390, NM(234), SITE(118241), t179391, uint32_t(3)); }); })}; invoke(t179388, NM(233), SITE(118242), t179389, uint32_t(1)); }); }), Value(false)}; invoke(t179386, NM(481), SITE(118243), t179387, uint32_t(3)); }); });
(void)({ const Value t179394[] = {K_79133, ({ const Value t179395 = P14_79136; ({ const Value t179396[] = {Value(0.0)}; invoke(t179395, NM(83), SITE(118244), t179396, uint32_t(1)); }); }), ({ const Value t179397 = P14_79136; ({ const Value t179398[] = {Value(0.6)}; invoke(t179397, NM(241), SITE(118245), t179398, uint32_t(1)); }); }), Value((2.6 * num(get(P14_79136, NM(235), SITE(118246))))), G.WARM22_2946, Value(((0.6 * n3_79138) * num(({ const Value t179399[] = {K_79133}; call(G.eve3_2965, undefined, t179399, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t179394, uint32_t(6)); });
(void)({ const Value t179400[] = {K_79133, get(q2_79134, NM(77), SITE(118247)), get(q2_79134, NM(108), SITE(118248)), ({ Obj* t179401 = object(4); copyInto(t179401, ({ const Value t179402 = K_79133; ({ const Value t179403[] = {get(q2_79134, NM(110), SITE(118249))}; invoke(t179402, NM(353), SITE(118250), t179403, uint32_t(1)); }); })); t179401->put(NM(135), Value(0.62)); t179401->put(NM(113), TX(8490)); t179401->put(NM(130), TX(8699)); Value{t179401}; })}; call(G.onFloor_3110, undefined, t179400, uint32_t(4)); });
return undefined;
}
// constructor 100356
Value w13145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_79425 = c[0]; 
(void)({ const Value t179885 = w_79425; set(self, NM(4), t179885, SITE(118467)); t179885; });
(void)({ const Value t179886 = self; ({ const Value t179887[] = {Value(0.0)}; invoke(t179886, NM(3081), SITE(118468), t179887, uint32_t(1)); }); });
return self;
}
// put6 100617
Value f13182(Value n3_79611, Box* text2_79554, bool left_79609, Value own8_79608, Value out10_79550) { 
return Value(function(w13183, "", 3, {Value(reinterpret_cast<uint64_t>(text2_79554), 0), Value(left_79609), own8_79608, n3_79611, out10_79550}, 2));
}
// wet7 101451
bool f13231(Value z_79798, double a2_79791, Value b_79792, Value c2_79789) { 
{ double X_79799 = a2_79791;
for (; less(Value(X_79799), b_79792, 2); (void)(X_79799 = (X_79799 + 150.0))) {
{
Value p_79800 = ({ Obj* t180572 = object(2); t180572->put(NM(77), Value(X_79799)); copyInto(t180572, ({ const Value t180573 = get(c2_79789, NM(122), SITE(119029)); ({ const Value t180574[] = {Value(X_79799), Value(object())}; invoke(t180573, NM(981), SITE(119030), t180574, uint32_t(2)); }); })); Value{t180572}; }); Value h4_79801 = ({ const Value t180575 = c2_79789; ({ const Value t180576[] = {Value(X_79799), z_79798}; invoke(t180575, NM(12), SITE(119031), t180576, uint32_t(2)); }); });
(void)({ p_79800; undefined; });
if (!equal(({ const Value t180577 = c2_79789; ({ const Value t180578[] = {Value(X_79799), z_79798, h4_79801}; invoke(t180577, NM(1472), SITE(119032), t180578, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// wall 102799
Value w13296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80159 = c[0]; Value X12_80160 = c[1]; Value y02_80161 = c[2]; Value y12_80162 = c[3]; Value d_80163 = c[4]; Value c2_80164 = c[5]; Value k_80165 = c[6]; 
(void)({ const Value t181012 = self; ({ const Value t181013[] = {listed({listed({X02_80159, y02_80161, d_80163}), listed({X12_80160, y02_80161, d_80163}), listed({X12_80160, y12_80162, d_80163}), listed({X02_80159, y12_80162, d_80163})}), c2_80164, k_80165}; invoke(t181012, NM(644), SITE(119335), t181013, uint32_t(3)); }); });
return undefined;
}
// up 103953
Value w13415(const Call& c) { (void)c;      
return TX(8742);
}
// tools 105171
Value w13468(const Call& c) { (void)c;     Value sc_81290 = c[0]; Value L3_81291 = c[1]; Value at14_81292 = c[2]; Value out10_81293 = c[3]; 
Value a2_81294 = Value(function(w13469, "a2", 3, {sc_81290, out10_81293, at14_81292}, 2)); Value up6_81295 = Value(function(w13470, "up6", 2, {sc_81290, out10_81293}, 2));
return made(SHAPE(1966), {a2_81294, up6_81295, Value(function(w13472, "flat", 5, {L3_81291, a2_81294, sc_81290, out10_81293, at14_81292}, 2)), Value(function(w13473, "box", 7, {L3_81291, a2_81294, sc_81290, out10_81293, at14_81292}, 2))});
}
// asia 105466
Value w13478(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81331 = c[0]; 
return ({ Arr* t183872 = array(3); spread(t183872, (equal(get(R3_81331, NM(91), SITE(120769)), TX(1981)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t183872, (truthy(get(R3_81331, NM(1569), SITE(120770))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t183872, (truthy(get(R3_81331, NM(1570), SITE(120771))) ? G.FARS_3367 : Value(array()))); Value{t183872}; });
}
// ground5 105668
Value f13509(Value p_81454, Value side7_81455, Value d_81456, Value sc_81432) { 
return (less(d_81456, Value(0.5), 0) ? Value((num(get(p_81454, NM(200), SITE(121030))) - 0.02)) : ({ const Value t184248 = sc_81432; ({ const Value t184249[] = {p_81454, side7_81455, add((less(side7_81455, Value(0.0), 0) ? get(p_81454, NM(1665), SITE(121031)) : get(p_81454, NM(1666), SITE(121032))), d_81456), get(p_81454, NM(77), SITE(121033))}; invoke(t184248, NM(1166), SITE(121034), t184249, uint32_t(4)); }); }));
}
// linesOf 105762
Value w13520(const Call& c) { Globals& G = *now_; (void)c;     Value w_81537 = c[0]; Value q2_81538 = c[1]; Value side7_81539 = c[2]; 
Value m3_81540 = ({ const Value t184282 = G.LINES2_3397; ({ const Value t184283[] = {w_81537}; invoke(t184282, NM(176), SITE(121068), t184283, uint32_t(1)); }); });
if (!truthy(m3_81540)) {
(void)({ const Value t184284 = G.LINES2_3397; ({ const Value t184285[] = {w_81537, (m3_81540 = construct(global(NM(396), SITE(121069)), nullptr, uint32_t(0)))}; invoke(t184284, NM(179), SITE(121070), t184285, uint32_t(2)); }); });
}
Value id_81541 = add(({ Value t184288 = (({ Value t184286 = get(q2_81538, NM(95), SITE(121071)); !equal(t184286, ({ 0.0; undefined; })); }) ? TX(1891) : TX(1524)); add(t184288, Value(Jround(num(({ const Value t184287 = get(q2_81538, NM(95), SITE(121072)); !t184287.none() ? t184287 : get(q2_81538, NM(77), SITE(121073)); }))))); }), side7_81539);
Box* l_81542 = box(({ const Value t184289 = m3_81540; ({ const Value t184290[] = {id_81541}; invoke(t184289, NM(176), SITE(121074), t184290, uint32_t(1)); }); }));
if (!truthy(l_81542->v)) {
{
Value Q2_81543 = ({ const Value t184291[] = {w_81537, q2_81538, side7_81539}; call(G.place32_2782, undefined, t184291, uint32_t(3)); }); Value mid5_81544 = (({ Value t184293 = get(q2_81538, NM(95), SITE(121078)); !equal(t184293, ({ 0.0; undefined; })); }) ? Value((num(({ Value t184292 = get(q2_81538, NM(95), SITE(121075)); add(t184292, get(q2_81538, NM(96), SITE(121076))); })) / 2.0)) : get(q2_81538, NM(1058), SITE(121077)));
(void)(l_81542->v = made(SHAPE(1969), {Q2_81543, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t184294 = add(mid5_81544, Value(1.0)); f3225(w_81537, Q2_81543, mid5_81544, t184294, Value(function(w13521, "", 2, {Value(reinterpret_cast<uint64_t>(l_81542), 0)}, 2)), undefined); });
if (less(get(m3_81540, NM(177), SITE(121079)), Value(60.0), 1)) {
(void)({ const Value t184295 = m3_81540; invoke(t184295, NM(178), SITE(121080), nullptr, uint32_t(0)); });
}
(void)({ const Value t184296 = m3_81540; ({ const Value t184297[] = {id_81541, l_81542->v}; invoke(t184296, NM(179), SITE(121081), t184297, uint32_t(2)); }); });
}
}
return l_81542->v;
}
// function 106492
Value w13711(const Call& c) { (void)c;   const Value h4_82487 = c.fn->held_()[0];  Value s2_82494 = c[0]; 
return Value((less(s2_82494, add(get(h4_82487, NM(95), SITE(121886)), Value(14.0)), 1) && less(s2_82494, Value((num(get(h4_82487, NM(96), SITE(121887))) - 14.0)), 0)));
}
// function 106555
Value w13733(const Call& c) { (void)c;   const Value o_82601 = c.fn->held_()[0]; const Value e_82610 = c.fn->held_()[1];  Value f3_82612 = c[0]; 
return add(({ const Value t185793[] = {f3_82612}; call(o_82601, undefined, t185793, uint32_t(1)); }), e_82610);
}
// function 106722
Value w13754(const Call& c) { (void)c;     Value d_82701 = c[0]; 
return get(d_82701, NM(82), SITE(122220));
}
// k 108506
double f13872(double q2_83140, Value dt_83128) { 
return (1.0 - std::exp(((-num(dt_83128)) * q2_83140)));
}
// florida 110176
Value w13922(const Call& c) { (void)c;     Value R3_83363 = c[0]; 
return (truthy(get(R3_83363, NM(1570), SITE(123163))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// asia 110180
Value w13926(const Call& c) { Globals& G = *now_; (void)c;     Value K_83369 = c[0]; Value n3_83370 = c[1]; Value l_83371 = restArgs(c, 2); 
return ({ Arr* t187260 = array(2); t187260->push(K_83369); spread(t187260, l_83371); const Value t187260r = call(G.skyline3_6293, undefined, t187260->a, uint32_t(t187260->n)); keep(t187260); t187260r; });
}
// left_ 110512
Value w13953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83446 = c[0]; Value z_83447 = c[1]; 
Value h4_83448 = ({ const Value t187480 = self; ({ const Value t187481[] = {X_83446, z_83447, Value((-1.0)), (truthy(({ const bool t187493 = (less(z_83447, Value(57.0), 1) && less(z_83447, Value(83.0), 0)); !t187493 ? Value(t187493) : ({ const Value t187492[] = {get(self, NM(4), SITE(123395)), X_83446}; call(G.ditch_3561, undefined, t187492, uint32_t(2)); }); })) ? Value(({ Value t187489 = ({ const Value t187482 = self; ({ const Value t187483[] = {X_83446, z_83447}; invoke(t187482, NM(3175), SITE(123393), t187483, uint32_t(2)); }); }); Jmin(num(t187489), ({ Value t187488 = ({ const Value t187484[] = {self, X_83446}; call(G.levelOf_3562, undefined, t187484, uint32_t(2)); }); (num(t187488) - ({ double t187487 = (0.9 * num(({ const Value t187485[] = {z_83447, Value(57.0), Value(63.0)}; call(G.ease_225, undefined, t187485, uint32_t(3)); }))); (t187487 * (1.0 - num(({ const Value t187486[] = {z_83447, Value(74.0), Value(83.0)}; call(G.ease_225, undefined, t187486, uint32_t(3)); })))); })); })); })) : ({ const Value t187490 = self; ({ const Value t187491[] = {X_83446, z_83447}; invoke(t187490, NM(3175), SITE(123394), t187491, uint32_t(2)); }); }))}; invoke(t187480, NM(1290), SITE(123396), t187481, uint32_t(4)); }); });
return ((less(z_83447, Value(30.0), 1) && less(z_83447, Value(340.0), 0)) ? ({ Value t187497 = get(self, NM(4), SITE(123397)); double t187498 = (num(z_83447) - num(({ const Value t187494[] = {({ const Value t187495 = get(self, NM(4), SITE(123398)); ({ const Value t187496[] = {X_83446}; invoke(t187495, NM(116), SITE(123399), t187496, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t187494, uint32_t(1)); }))); f3711(t187497, X_83446, Value(t187498), (less(z_83447, Value(230.0), 0) ? f3695(get(self, NM(4), SITE(123400)), X_83446, z_83447, h4_83448) : h4_83448), Value((-1.0))); }) : h4_83448);
}
// calm 110573
Value w13963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83482 = c[0]; Value side7_83483 = c[1]; Value o_83484 = c[2]; Value z_83485 = c[3]; 
Value h4_83486 = ({ const Value t187575 = self; ({ const Value t187576[] = {p_83482, side7_83483, o_83484, z_83485}; invoke(t187575, NM(3178), SITE(123461), t187576, uint32_t(4)); }); }); double d_83487 = (num(o_83484) - num(get(p_83482, NM(1665), SITE(123462))));
if ((less(side7_83483, Value(0.0), 1) || !((d_83487 > 1.8) && (d_83487 < 70.0)))) {
return h4_83486;
}
Value t_83488 = ({ const Value t187577 = self; ({ const Value t187578[] = {get(p_83482, NM(77), SITE(123463))}; invoke(t187577, NM(341), SITE(123464), t187578, uint32_t(1)); }); });
return (less(t_83488, Value(0.2), 1) ? Value(Jmax(num(h4_83486), ({ Value t187584 = ({ const Value t187579[] = {add(({ const Value t187580 = get(self, NM(4), SITE(123465)); ({ const Value t187581[] = {get(p_83482, NM(77), SITE(123466))}; invoke(t187580, NM(40), SITE(123467), t187581, uint32_t(1)); }); }), t_83488), h4_83486, ({ const Value t187582[] = {Value(d_83487), Value(12.0), Value(70.0)}; call(G.ease_225, undefined, t187582, uint32_t(3)); })}; call(G.mix3_223, undefined, t187579, uint32_t(3)); }); (num(t187584) - (num(t_83488) * (1.0 - num(({ const Value t187583[] = {Value(d_83487), Value(1.8), Value(3.4)}; call(G.ease_225, undefined, t187583, uint32_t(3)); }))))); }))) : h4_83486);
}
// stamp 111516
Value w14155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84525 = c[0]; Value out10_84526 = c[1]; Value t189553 = c[2]; if (t189553.undef()) t189553 = Value(2.0); Value level2_84527 = t189553; 
Value slope2_84528 = (equal(get(i_84525, NM(56), SITE(125276)), TX(662)) ? Value(function(w14156, "", 1, {i_84525, self}, 2)) : (equal(get(i_84525, NM(56), SITE(125275)), TX(1966)) ? Value(function(w14157, "", 1, {i_84525, self}, 2)) : null)); Value f3_84529 = element(element(G.LEVELS2_3570, level2_84527), 1.0); Value old3_84531 = get(i_84525, NM(1729), SITE(125277)); Value opt_84532 = made(SHAPE(2024), {get(self, NM(332), SITE(125278)), (truthy(get(i_84525, NM(385), SITE(125280))) ? null : get(i_84525, NM(82), SITE(125279))), Value((!!truthy(get(i_84525, NM(381), SITE(125281))) && !truthy(get(i_84525, NM(385), SITE(125282))))), ({ const bool t189561 = !truthy(get(i_84525, NM(381), SITE(125283))); !t189561 ? Value(t189561) : ((equal(get(i_84525, NM(56), SITE(125297)), TX(662)) || equal(get(i_84525, NM(56), SITE(125298)), TX(1966))) ? ({ const Value t189554[] = {get(i_84525, NM(56), SITE(125284)), slope2_84528}; call(G.read3_3441, undefined, t189554, uint32_t(2)); }) : ((equal(get(i_84525, NM(56), SITE(125295)), TX(1136)) || equal(get(i_84525, NM(56), SITE(125296)), TX(1163))) ? ({ const Value t189555[] = {get(i_84525, NM(56), SITE(125285))}; call(G.read3_3441, undefined, t189555, uint32_t(1)); }) : (equal(get(i_84525, NM(56), SITE(125294)), TX(4192)) ? ({ const Value t189556[] = {get(get(i_84525, NM(554), SITE(125286)), NM(85), SITE(125287))}; call(G.read3_3441, undefined, t189556, uint32_t(1)); }) : (truthy(({ const bool t189560 = equal(get(i_84525, NM(56), SITE(125290)), TX(8809)); !t189560 ? Value(t189560) : ({ const Value t189558 = G.HUTS_3215; ({ const Value t189559[] = {get(get(i_84525, NM(554), SITE(125291)), NM(64), SITE(125292))}; invoke(t189558, NM(57), SITE(125293), t189559, uint32_t(1)); }); }); })) ? ({ const Value t189557[] = {get(get(i_84525, NM(554), SITE(125288)), NM(64), SITE(125289))}; call(G.read3_3441, undefined, t189557, uint32_t(1)); }) : null)))); })});
(void)({ const bool t189562 = true; set(i_84525, NM(860), Value(t189562), SITE(125299)); t189562; });
(void)({ const Value t189563 = level2_84527; set(i_84525, NM(422), t189563, SITE(125300)); t189563; });
(void)({ const bool t189564 = false; set(i_84525, NM(385), Value(t189564), SITE(125301)); t189564; });
Value w_84533 = get(self, NM(4), SITE(125302)); Value st4_84534 = get(self, NM(121), SITE(125303)); Value paint4_84535 = Value(function(w14159, "paint4", 2, {st4_84534, i_84525, opt_84532, f3_84529, old3_84531}, 2));
Value m0_84536 = get(i_84525, NM(235), SITE(125304)); Value g0_84537 = get(i_84525, NM(253), SITE(125305)); Value c0_84538 = get(i_84525, NM(1035), SITE(125306)); Value h0_84539 = get(i_84525, NM(444), SITE(125307));
(void)({ const Value t189568 = ({ const Value t189567 = ({ const Value t189566 = ({ const Value t189565 = null; set(i_84525, NM(444), t189565, SITE(125308)); t189565; }); set(i_84525, NM(1035), t189566, SITE(125309)); t189566; }); set(i_84525, NM(253), t189567, SITE(125310)); t189567; }); set(i_84525, NM(235), t189568, SITE(125311)); t189568; });
{ Finally fin_189569([&] {
(void)({ const Value t189570 = get(self, NM(312), SITE(125312)); ({ const Value t189571[] = {m0_84536}; invoke(t189570, NM(470), SITE(125313), t189571, uint32_t(1)); }); });
(void)({ const Value t189572 = get(self, NM(312), SITE(125314)); ({ const Value t189573[] = {g0_84537}; invoke(t189572, NM(470), SITE(125315), t189573, uint32_t(1)); }); });
(void)({ const Value t189574 = get(self, NM(312), SITE(125316)); ({ const Value t189575[] = {c0_84538}; invoke(t189574, NM(470), SITE(125317), t189575, uint32_t(1)); }); });
(void)({ const Value t189576 = get(self, NM(312), SITE(125318)); ({ const Value t189577[] = {h0_84539}; invoke(t189576, NM(470), SITE(125319), t189577, uint32_t(1)); }); });
});
try {
if (equal(get(i_84525, NM(56), SITE(125320)), TX(661))) {
{
Value c3_84558 = ({ Value t189579 = get(i_84525, NM(37), SITE(125321)); f4198(t189579, get(i_84525, NM(36), SITE(125322))); }); Value t_84559 = ({ const Value t189580 = get(self, NM(312), SITE(125323)); ({ const Value t189581[] = {Value(256.0), Value(128.0)}; invoke(t189580, NM(1321), SITE(125324), t189581, uint32_t(2)); }); });
(void)({ const Value t189582 = get(self, NM(312), SITE(125325)); ({ const Value t189583[] = {t_84559, c3_84558}; invoke(t189582, NM(161), SITE(125326), t189583, uint32_t(2)); }); });
(void)({ const Value t189584 = made(SHAPE(2025), {t_84559, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w14160, "free", 0, {t_84559, self}, 2))}); set(i_84525, NM(1729), t189584, SITE(125327)); t189584; });
Value p2_84560 = ({ const Value t189585 = self; ({ const Value t189586[] = {get(i_84525, NM(83), SITE(125328)), out10_84526}; invoke(t189585, NM(173), SITE(125329), t189586, uint32_t(2)); }); });
(void)({ const Value t189587 = self; ({ const Value t189588[] = {i_84525, out10_84526, p2_84560, (less(get(i_84525, NM(84), SITE(125332)), Value(0.0), 0) ? Value(((-num(get(p2_84560, NM(1665), SITE(125330)))) - 1.3)) : add(get(p2_84560, NM(1666), SITE(125331)), Value(1.3))), get(p2_84560, NM(200), SITE(125333))}; invoke(t189587, NM(632), SITE(125334), t189588, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_84525, NM(56), SITE(125335)), TX(1229))) {
{
Value Q3_84561 = ({ const Value t189589 = w_84533; ({ const Value t189590[] = {get(i_84525, NM(83), SITE(125336))}; invoke(t189589, NM(116), SITE(125337), t189590, uint32_t(1)); }); }); Value z_84562 = ({ Value t189595 = ({ const Value t189591[] = {Q3_84561}; call(G.farOf_240, undefined, t189591, uint32_t(1)); }); add(t189595, ({ const Value t189592[] = {Q3_84561, Value((-1.0)), ({ const Value t189593 = get(self, NM(84), SITE(125338)); ({ const Value t189594[] = {get(i_84525, NM(83), SITE(125339)), Value((-1.0))}; invoke(t189593, NM(505), SITE(125340), t189594, uint32_t(2)); }); })}; call(G.signOff_985, undefined, t189592, uint32_t(3)); })); }); Value H7_84563 = ({ const Value t189596 = w_84533; ({ const Value t189597[] = {get(i_84525, NM(83), SITE(125341))}; invoke(t189596, NM(40), SITE(125342), t189597, uint32_t(1)); }); });
(void)({ const Value t189599 = ({ Value t189598 = made(SHAPE(2026), {get(i_84525, NM(83), SITE(125343)), z_84562, H7_84563, Value(15.0), Value(5.0), Value(256.0)}); f14159(t189598, Value(function(w14161, "", 1, {i_84525}, 2)), st4_84534, i_84525, opt_84532, f3_84529, old3_84531); }); set(i_84525, NM(1729), t189599, SITE(125344)); t189599; });
if (!truthy(get(i_84525, NM(1729), SITE(125345)))) {
return undefined;
}
Value p2_84564 = ({ const Value t189600 = self; ({ const Value t189601[] = {get(i_84525, NM(83), SITE(125346)), out10_84526}; invoke(t189600, NM(173), SITE(125347), t189601, uint32_t(2)); }); }); Value o_84565 = ({ const Value t189602 = self; ({ const Value t189603[] = {get(i_84525, NM(83), SITE(125348)), p2_84564, get(get(i_84525, NM(1729), SITE(125349)), NM(222), SITE(125350)), ({ const Value t189604[] = {Q3_84561, Value(1.0), ({ const Value t189605 = get(self, NM(84), SITE(125351)); ({ const Value t189606[] = {get(i_84525, NM(83), SITE(125352)), Value(1.0)}; invoke(t189605, NM(505), SITE(125353), t189606, uint32_t(2)); }); })}; call(G.signOff_985, undefined, t189604, uint32_t(3)); }), out10_84526}; invoke(t189602, NM(3197), SITE(125354), t189603, uint32_t(5)); }); });
if (truthy(({ const bool t189608 = !truthy(get(self, NM(325), SITE(125355))); !t189608 ? Value(t189608) : ({ const Value t189607[] = {w_84533, get(i_84525, NM(83), SITE(125356))}; call(G.at8_3285, undefined, t189607, uint32_t(2)); }); }))) {
{
(void)({ const Value t189609 = self; ({ const Value t189610[] = {i_84525, out10_84526, p2_84564, ({ Value t189611 = add(get(p2_84564, NM(1666), SITE(125357)), Value(0.25)); add(t189611, Value(Jmax(0.0, ((-num(get(get(i_84525, NM(1729), SITE(125358)), NM(222), SITE(125359)))) - 0.85)))); }), get(p2_84564, NM(200), SITE(125360)), Value(false), Value((-0.7))}; invoke(t189609, NM(632), SITE(125361), t189610, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t189612 = self; ({ const Value t189613[] = {i_84525, out10_84526, p2_84564, o_84565, get(p2_84564, NM(200), SITE(125362)), Value(false), Value(({ Value t189620 = ({ const Value t189614 = self; ({ const Value t189615[] = {p2_84564, add(o_84565, get(get(i_84525, NM(1729), SITE(125363)), NM(222), SITE(125364)))}; invoke(t189614, NM(2169), SITE(125365), t189615, uint32_t(2)); }); }); Value t189621 = ({ const Value t189616 = self; ({ const Value t189617[] = {p2_84564, o_84565}; invoke(t189616, NM(2169), SITE(125366), t189617, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t189620)), num(t189621)), num(({ const Value t189618 = self; ({ const Value t189619[] = {p2_84564, add(o_84565, get(get(i_84525, NM(1729), SITE(125367)), NM(223), SITE(125368)))}; invoke(t189618, NM(2169), SITE(125369), t189619, uint32_t(2)); }); }))); }))}; invoke(t189612, NM(632), SITE(125370), t189613, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_84525, NM(56), SITE(125371)), TX(2412))) {
{
(void)({ const Value t189625 = ({ Value t189624 = made(SHAPE(2027), {Value((num(get(get(i_84525, NM(110), SITE(125372)), NM(77), SITE(125373))) - 58.0)), Value(26.3), ({ const Value t189622 = w_84533; ({ const Value t189623[] = {Value((num(get(get(i_84525, NM(110), SITE(125374)), NM(77), SITE(125375))) - 58.0))}; invoke(t189622, NM(40), SITE(125376), t189623, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f14159(t189624, Value(function(w14163, "", 1, {i_84525}, 2)), st4_84534, i_84525, opt_84532, f3_84529, old3_84531); }); set(i_84525, NM(1729), t189625, SITE(125377)); t189625; });
if (!truthy(get(i_84525, NM(1729), SITE(125378)))) {
return undefined;
}
Value p2_84567 = ({ const Value t189626 = self; ({ const Value t189627[] = {get(i_84525, NM(83), SITE(125379)), out10_84526}; invoke(t189626, NM(173), SITE(125380), t189627, uint32_t(2)); }); });
(void)({ const Value t189628 = self; ({ const Value t189629[] = {i_84525, out10_84526, p2_84567, Value(({ Value t189630 = add(get(p2_84567, NM(1666), SITE(125381)), Value(1.4)); (num(t189630) - num(get(get(i_84525, NM(1729), SITE(125382)), NM(222), SITE(125383)))); })), ({ const Value t189631 = self; ({ const Value t189632[] = {p2_84567, Value(1.0), Value(({ Value t189633 = add(get(p2_84567, NM(1666), SITE(125384)), Value(1.4)); (num(t189633) - num(get(get(i_84525, NM(1729), SITE(125385)), NM(222), SITE(125386)))); })), get(i_84525, NM(83), SITE(125387))}; invoke(t189631, NM(1166), SITE(125388), t189632, uint32_t(4)); }); })}; invoke(t189628, NM(632), SITE(125389), t189629, uint32_t(5)); }); });
return undefined;
}
}
if ((equal(get(i_84525, NM(56), SITE(125390)), TX(1136)) || equal(get(i_84525, NM(56), SITE(125391)), TX(1163)))) {
{
bool shop2_84569 = equal(get(i_84525, NM(56), SITE(125392)), TX(1136)); Value H7_84570 = ({ const Value t189634 = w_84533; ({ const Value t189635[] = {get(i_84525, NM(553), SITE(125393))}; invoke(t189634, NM(40), SITE(125394), t189635, uint32_t(1)); }); });
(void)({ const Value t189637 = ({ Value t189636 = made(SHAPE(2028), {get(i_84525, NM(553), SITE(125395)), (shop2_84569 ? Value(25.0) : get(G.WC_1085, NM(108), SITE(125396))), H7_84570, Value(26.0), Value(3.0), Value((shop2_84569 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_84569)}); f14159(t189636, Value(function(w14164, "", 1, {Value(shop2_84569), i_84525, H7_84570}, 2)), st4_84534, i_84525, opt_84532, f3_84529, old3_84531); }); set(i_84525, NM(1729), t189637, SITE(125397)); t189637; });
if ((!truthy(get(i_84525, NM(1729), SITE(125398))) || !truthy(f4065(i_84525, get(i_84525, NM(56), SITE(125399)), undefined)))) {
return undefined;
}
(void)({ const Value t189639 = i_84525; Value t189638 = get(t189639, NM(929), SITE(125400)); if (!truthy(t189638)) { t189638 = ({ Value t189642 = get(i_84525, NM(553), SITE(125402)); Value t189643 = (shop2_84569 ? Value(G.SHOP2_3359) : get(G.WC_1085, NM(108), SITE(125403))); Value t189644 = listed({(shop2_84569 ? ({ const Value t189640[] = {w_84533, get(i_84525, NM(110), SITE(125404))}; call(G.doorOf_1072, undefined, t189640, uint32_t(2)); }) : Value(({ Value t189641 = get(G.WC_1085, NM(861), SITE(125405)); (num(t189641) - num(get(G.WC_1085, NM(553), SITE(125406)))); })))}); f4095(self, i_84525, out10_84526, t189642, t189643, (shop2_84569 ? 1.0 : (-1.0)), t189644, get(i_84525, NM(111), SITE(125407))); }); set(t189639, NM(929), t189638, SITE(125401)); } t189638; });
(void)f4107(self, i_84525, out10_84526, get(i_84525, NM(929), SITE(125408)));
return undefined;
}
}
if (equal(get(i_84525, NM(56), SITE(125409)), TX(662))) {
{
Value H7_84572 = ({ const Value t189645 = get(self, NM(3096), SITE(125410)); ({ const Value t189646[] = {get(i_84525, NM(1777), SITE(125411)), get(i_84525, NM(108), SITE(125412))}; invoke(t189645, NM(53), SITE(125413), t189646, uint32_t(2)); }); });
(void)({ const Value t189648 = ({ Value t189647 = made(SHAPE(2029), {get(i_84525, NM(1777), SITE(125414)), get(i_84525, NM(108), SITE(125415)), H7_84572, Value(2.2), Value((less(get(i_84525, NM(108), SITE(125416)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_84525, NM(108), SITE(125418)), Value(240.0), 0) && less(get(i_84525, NM(428), SITE(125419)), Value(120.0), 0)) ? 512.0 : (less(get(i_84525, NM(108), SITE(125417)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_84525, NM(770), SITE(125420)), Value(0.5)), get(i_84525, NM(428), SITE(125421)), Value((less(get(i_84525, NM(108), SITE(125424)), Value(200.0), 0) ? 4.0 : (less(get(i_84525, NM(108), SITE(125423)), Value(300.0), 0) ? 2.4 : (less(get(i_84525, NM(108), SITE(125422)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_84525, NM(108), SITE(125425)), Value(600.0), 0))}); f14159(t189647, Value(function(w14165, "", 1, {i_84525}, 2)), st4_84534, i_84525, opt_84532, f3_84529, old3_84531); }); set(i_84525, NM(1729), t189648, SITE(125426)); t189648; });
if (!truthy(get(i_84525, NM(1729), SITE(125427)))) {
return undefined;
}
Value solid3_84573 = ({ const bool t189649 = less(get(i_84525, NM(108), SITE(125428)), Value(600.0), 0); !t189649 ? Value(t189649) : f4065(i_84525, TX(662), slope2_84528); });
(void)({ const Value t189650 = self; ({ const Value t189651[] = {i_84525, out10_84526, H7_84572, solid3_84573}; invoke(t189650, NM(3198), SITE(125429), t189651, uint32_t(4)); }); });
if (truthy(solid3_84573)) {
(void)f4107(self, i_84525, out10_84526, ({ const Value t189653 = i_84525; Value t189652 = get(t189653, NM(929), SITE(125430)); if (!truthy(t189652)) { t189652 = ({ Value t189654 = get(i_84525, NM(770), SITE(125432)); Value t189655 = Value(function(w14166, "", 0, {i_84525}, 2)); Value t189656 = Value(function(w14167, "", 3, {i_84525, self}, 2)); f4085(self, i_84525, out10_84526, t189654, t189655, t189656, Value(function(w14168, "", 1, {i_84525, H7_84572, self}, 2))); }); set(t189653, NM(929), t189652, SITE(125431)); } t189652; }));
}
return undefined;
}
}
if (equal(get(i_84525, NM(56), SITE(125433)), TX(664))) {
{
(void)({ const Value t189657 = get(self, NM(325), SITE(125434)); ({ const Value t189658[] = {self, i_84525, out10_84526, paint4_84535}; invoke(t189657, NM(359), SITE(125435), t189658, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_84525, NM(56), SITE(125436)), TX(1966))) {
{
Value X2_84579 = add(get(i_84525, NM(1777), SITE(125437)), Value(25.0)); Value face4_84580 = ({ const Value t189659 = get(i_84525, NM(644), SITE(125438)); truthy(t189659) ? t189659 : get(get(get(st4_84534, NM(4), SITE(125439)), NM(78), SITE(125440)), NM(3199), SITE(125441)); }); Value z_84581 = (truthy(get(i_84525, NM(644), SITE(125449))) ? get(get(i_84525, NM(644), SITE(125442)), NM(108), SITE(125443)) : (truthy(face4_84580) ? ({ const Value t189660 = face4_84580; ({ const Value t189661[] = {({ const Value t189662 = w_84533; ({ const Value t189663[] = {add(X2_84579, Value((truthy(get(i_84525, NM(97), SITE(125446))) ? (num(({ Value t189664 = element(get(i_84525, NM(97), SITE(125444)), 0.0); add(t189664, element(get(i_84525, NM(97), SITE(125445)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t189662, NM(87), SITE(125447), t189663, uint32_t(1)); }); })}; invoke(t189660, NM(108), SITE(125448), t189661, uint32_t(1)); }); }) : Value(60.0))); Value H7_84582 = ({ const Value t189665 = w_84533; ({ const Value t189666[] = {X2_84579}; invoke(t189665, NM(40), SITE(125450), t189666, uint32_t(1)); }); });
(void)({ const Value t189668 = ({ Value t189667 = made(SHAPE(2030), {X2_84579, z_84581, H7_84582, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_84525, NM(1824), SITE(125451)))), Value(25.2), Value(!truthy(get(i_84525, NM(644), SITE(125452)))), Value(!truthy(get(i_84525, NM(644), SITE(125453))))}); f14159(t189667, Value(function(w14169, "", 1, {face4_84580, st4_84534}, 2)), st4_84534, i_84525, opt_84532, f3_84529, old3_84531); }); set(i_84525, NM(1729), t189668, SITE(125454)); t189668; });
if (!truthy(get(i_84525, NM(1729), SITE(125455)))) {
return undefined;
}
if (truthy(get(get(i_84525, NM(1729), SITE(125456)), NM(341), SITE(125457)))) {
(void)({ const Value t189669 = get(get(i_84525, NM(1729), SITE(125458)), NM(341), SITE(125459)); set(i_84525, NM(1824), t189669, SITE(125460)); t189669; });
}
(void)({ Value t189671 = get(i_84525, NM(1729), SITE(125462)); ({ const Value t189670 = get(i_84525, NM(1824), SITE(125461)); set(t189671, NM(341), t189670, SITE(125463)); t189670; }); });
Value solid3_84583 = ({ const bool t189672 = !truthy(get(i_84525, NM(644), SITE(125464))); !t189672 ? Value(t189672) : f4065(i_84525, TX(1966), slope2_84528); });
if ((!truthy(solid3_84583) && !truthy(get(i_84525, NM(644), SITE(125465))))) {
{
(void)({ const Value t189673 = get(i_84525, NM(1729), SITE(125466)); invoke(t189673, NM(470), SITE(125467), nullptr, uint32_t(0)); });
(void)({ const Value t189674 = null; set(i_84525, NM(1729), t189674, SITE(125468)); t189674; });
(void)({ const bool t189675 = true; set(i_84525, NM(1734), Value(t189675), SITE(125469)); t189675; });
return undefined;
}
}
(void)({ const Value t189676 = self; ({ const Value t189677[] = {i_84525, out10_84526, solid3_84583}; invoke(t189676, NM(1380), SITE(125470), t189677, uint32_t(3)); }); });
if (truthy(solid3_84583)) {
{
(void)({ const Value t189679 = i_84525; Value t189678 = get(t189679, NM(929), SITE(125471)); if (!truthy(t189678)) { t189678 = ({ Value t189680 = Value(function(w14170, "", 1, {i_84525}, 2)); Value t189681 = Value(function(w14171, "", 1, {}, 2)); f4085(self, i_84525, out10_84526, Value(50.0), t189680, t189681, Value(function(w14172, "", 1, {w_84533, X2_84579, H7_84582}, 2))); }); set(t189679, NM(929), t189678, SITE(125472)); } t189678; });
if (truthy(get(i_84525, NM(97), SITE(125473)))) {
(void)({ Value t189683 = get(i_84525, NM(929), SITE(125475)); ({ const Value t189682 = get(i_84525, NM(97), SITE(125474)); set(t189683, NM(97), t189682, SITE(125476)); t189682; }); });
}
(void)f4107(self, i_84525, out10_84526, get(i_84525, NM(929), SITE(125477)));
if (!truthy(get(i_84525, NM(444), SITE(125478)))) {
{
(void)({ const Value t189684 = get(self, NM(312), SITE(125479)); ({ const Value t189685[] = {get(i_84525, NM(235), SITE(125480))}; invoke(t189684, NM(470), SITE(125481), t189685, uint32_t(1)); }); });
(void)({ const Value t189686 = get(self, NM(312), SITE(125482)); ({ const Value t189687[] = {get(i_84525, NM(1035), SITE(125483))}; invoke(t189686, NM(470), SITE(125484), t189687, uint32_t(1)); }); });
(void)({ const Value t189688 = get(i_84525, NM(1729), SITE(125485)); invoke(t189688, NM(470), SITE(125486), nullptr, uint32_t(0)); });
(void)({ const Value t189691 = ({ const Value t189690 = ({ const Value t189689 = null; set(i_84525, NM(1729), t189689, SITE(125487)); t189689; }); set(i_84525, NM(1035), t189690, SITE(125488)); t189690; }); set(i_84525, NM(235), t189691, SITE(125489)); t189691; });
(void)({ const bool t189692 = true; set(i_84525, NM(1734), Value(t189692), SITE(125490)); t189692; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_84525, NM(56), SITE(125491)), TX(3634))) {
{
Value X2_84588 = add(get(i_84525, NM(1777), SITE(125492)), Value(25.0)); Value G16_84589 = get(i_84525, NM(425), SITE(125493));
(void)({ const Value t189696 = ({ Value t189695 = made(SHAPE(2031), {X2_84588, Value(47.0), ({ const Value t189693 = w_84533; ({ const Value t189694[] = {X2_84588}; invoke(t189693, NM(40), SITE(125494), t189694, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G16_84589) * 1.2))), Value(4.7), Value(17.0)})}); f14159(t189695, Value(function(w14173, "", 1, {st4_84534}, 2)), st4_84534, i_84525, opt_84532, f3_84529, old3_84531); }); set(i_84525, NM(1729), t189696, SITE(125495)); t189696; });
if (truthy(get(i_84525, NM(1729), SITE(125496)))) {
(void)({ const Value t189697 = self; ({ const Value t189698[] = {i_84525, out10_84526}; invoke(t189697, NM(3200), SITE(125497), t189698, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t189702 = (equal(get(i_84525, NM(56), SITE(125498)), TX(8809)) && !truthy(get(i_84525, NM(3196), SITE(125499)))); !t189702 ? Value(t189702) : ({ const Value t189701 = get(get(i_84525, NM(554), SITE(125500)), NM(1384), SITE(125501)); truthy(t189701) ? t189701 : ({ const Value t189699 = G.LIVE3_3343; ({ const Value t189700[] = {get(get(i_84525, NM(554), SITE(125502)), NM(64), SITE(125503))}; invoke(t189699, NM(57), SITE(125504), t189700, uint32_t(1)); }); }); }); }))) {
{
Value q3_84591 = get(i_84525, NM(554), SITE(125505)); Value p2_84592 = ({ const Value t189703 = self; ({ const Value t189704[] = {get(i_84525, NM(83), SITE(125506)), out10_84526}; invoke(t189703, NM(173), SITE(125507), t189704, uint32_t(2)); }); }); Value edge5_84593 = (less(get(i_84525, NM(84), SITE(125510)), Value(0.0), 0) ? get(p2_84592, NM(1665), SITE(125508)) : get(p2_84592, NM(1666), SITE(125509))); Value z0_84594 = (less(get(i_84525, NM(84), SITE(125512)), Value(0.0), 0) ? add(Value(30.0), get(p2_84592, NM(1665), SITE(125511))) : Value(35.6)); double lat2_84595 = ({ Value t189708 = get(i_84525, NM(84), SITE(125513)); (num(t189708) * num(add(edge5_84593, (truthy(get(q3_84591, NM(1384), SITE(125520))) ? get(q3_84591, NM(854), SITE(125514)) : Value(({ double t189707 = (truthy(({ const Value t189705 = get(self, NM(84), SITE(125515)); ({ const Value t189706[] = {get(i_84525, NM(83), SITE(125516)), get(i_84525, NM(84), SITE(125517))}; invoke(t189705, NM(505), SITE(125518), t189706, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t189707, (num(get(q3_84591, NM(108), SITE(125519))) - num(z0_84594))); })))))); }); Value z_84596 = ({ const Value t189709 = self; ({ const Value t189710[] = {p2_84592, Value(lat2_84595)}; invoke(t189709, NM(3099), SITE(125521), t189710, uint32_t(2)); }); }); Value feet3_84597 = Value(array()); Value h4_84598 = ({ const Value t189711 = self; ({ const Value t189712[] = {p2_84592, get(i_84525, NM(84), SITE(125522)), Value(std::fabs(lat2_84595)), get(i_84525, NM(83), SITE(125523))}; invoke(t189711, NM(1166), SITE(125524), t189712, uint32_t(4)); }); });
if ((less(h4_84598, Value((num(get(p2_84592, NM(200), SITE(125525))) - 200.0)), 0) || (less(get(i_84525, NM(84), SITE(125526)), Value(0.0), 0) && !equal(({ const Value t189713 = self; ({ const Value t189714[] = {get(i_84525, NM(83), SITE(125527)), z_84596, h4_84598}; invoke(t189713, NM(1472), SITE(125528), t189714, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t189715 = true; set(i_84525, NM(1734), Value(t189715), SITE(125529)); t189715; });
return undefined;
}
}
{ double k_84599 = (-G.FEET_3344);
for (; ({ double t189717 = k_84599; (t189717 <= G.FEET_3344); }); (k_84599 = (k_84599 + 1.0))) {
{
Value X_84600 = ({ Value t189719 = get(i_84525, NM(83), SITE(125530)); add(t189719, Value(({ double t189718 = k_84599; (t189718 * G.STEP10_3345); }))); }); Value P14_84601 = ({ const Value t189720 = self; ({ const Value t189721[] = {X_84600, out10_84526}; invoke(t189720, NM(173), SITE(125531), t189721, uint32_t(2)); }); }); Value e_84602 = (less(get(i_84525, NM(84), SITE(125534)), Value(0.0), 0) ? get(P14_84601, NM(1665), SITE(125532)) : get(P14_84601, NM(1666), SITE(125533)));
{ double j_84603 = (-G.ROWS6_3346);
for (; ({ double t189723 = j_84603; (t189723 <= G.ROWS6_3346); }); (j_84603 = (j_84603 + 1.0))) {
{
double o_84604 = ({ Value t189725 = get(i_84525, NM(84), SITE(125535)); (num(t189725) * (lat2_84595 + ({ double t189724 = j_84603; (t189724 * G.APART2_3347); }))); });
(void)({ const Value t189726 = feet3_84597; ({ const Value t189727[] = {(less(Value(o_84604), add(e_84602, Value(0.3)), 0) ? get(P14_84601, NM(200), SITE(125536)) : ({ const Value t189728 = self; ({ const Value t189729[] = {P14_84601, get(i_84525, NM(84), SITE(125537)), Value(o_84604), X_84600}; invoke(t189728, NM(1166), SITE(125538), t189729, uint32_t(4)); }); }))}; invoke(t189726, NM(2), SITE(125539), t189727, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_84591, NM(1384), SITE(125540)))) {
{
double N8_84605 = ((2.0 * G.ROWS6_3346) + 1.0);
{ double k_84606 = (G.FEET_3344 - 7.0);
for (; ({ double t189731 = k_84606; (t189731 < (G.FEET_3344 + 7.0)); }); (k_84606 = (k_84606 + 1.0))) {
{ double j_84607 = 1.0;
for (; (j_84607 < (N8_84605 - 2.0)); (j_84607 = (j_84607 + 1.0))) {
{
double a2_84608 = ({ double t189733 = (k_84606 * N8_84605); (t189733 + j_84607); }); Value l_84609 = listed({Value(a2_84608), Value((a2_84608 + 1.0)), Value((a2_84608 + N8_84605)), Value(((a2_84608 + N8_84605) + 1.0))}); Value hs_84610 = ({ const Value t189734 = l_84609; ({ const Value t189735[] = {Value(function(w14174, "", 1, {feet3_84597}, 2))}; invoke(t189734, NM(16), SITE(125541), t189735, uint32_t(1)); }); });
if ((({ Value t189740 = ({ const Value t189736 = global(NM(14), SITE(125542)); ({ Arr* t189737 = array(1); spread(t189737, hs_84610); const Value t189737r = invoke(t189736, NM(288), SITE(125543), t189737->a, uint32_t(t189737->n)); keep(t189737); t189737r; }); }); (num(t189740) - num(({ const Value t189738 = global(NM(14), SITE(125544)); ({ Arr* t189739 = array(1); spread(t189739, hs_84610); const Value t189739r = invoke(t189738, NM(287), SITE(125545), t189739->a, uint32_t(t189739->n)); keep(t189739); t189739r; }); }))); }) > 4.0)) {
{
(void)({ const bool t189741 = true; set(i_84525, NM(1734), Value(t189741), SITE(125546)); t189741; });
return undefined;
}
}
Value X_84611 = ({ Value t189744 = get(i_84525, NM(83), SITE(125547)); add(t189744, Value(({ double t189743 = (({ double t189742 = k_84606; (t189742 - G.FEET_3344); }) + 0.5); (t189743 * G.STEP10_3345); }))); }); Value P14_84612 = ({ const Value t189745 = self; ({ const Value t189746[] = {X_84611, out10_84526}; invoke(t189745, NM(173), SITE(125548), t189746, uint32_t(2)); }); }); double o_84613 = ({ Value t189749 = get(i_84525, NM(84), SITE(125549)); (num(t189749) * (lat2_84595 + ({ double t189748 = (({ double t189747 = j_84607; (t189747 - G.ROWS6_3346); }) + 0.5); (t189748 * G.APART2_3347); }))); });
if (less(Value(o_84613), add((less(get(i_84525, NM(84), SITE(125552)), Value(0.0), 0) ? get(P14_84612, NM(1665), SITE(125550)) : get(P14_84612, NM(1666), SITE(125551))), Value(0.4)), 0)) {
continue;
}
double d_84614 = ({ double t189755 = (num(({ Value t189752 = ({ Value t189751 = ({ Value t189750 = element(hs_84610, 0.0); add(t189750, element(hs_84610, 1.0)); }); add(t189751, element(hs_84610, 2.0)); }); add(t189752, element(hs_84610, 3.0)); })) / 4.0); (t189755 - num(({ const Value t189753 = self; ({ const Value t189754[] = {P14_84612, get(i_84525, NM(84), SITE(125553)), Value(o_84613), X_84611}; invoke(t189753, NM(1166), SITE(125554), t189754, uint32_t(4)); }); }))); });
if ((d_84614 > 0.0)) {
for (Walk t189756(l_84609); t189756.next();) { Value m4_84616 = t189756.now();
(void)({ const Value t189757 = feet3_84597; const Value t189758 = m4_84616; const Value t189759 = element(t189757, t189758); const double t189760 = (num(t189759) - (d_84614 + 0.04)); put(t189757, t189758, Value(t189760)); t189760; });
}
}
}
} }
} }
}
}
(void)({ const Value t189761 = made(SHAPE(2032), {get(q3_84591, NM(77), SITE(125555)), get(q3_84591, NM(108), SITE(125556)), get(q3_84591, NM(110), SITE(125557)), get(q3_84591, NM(64), SITE(125558)), get(i_84525, NM(84), SITE(125559)), Value(lat2_84595), feet3_84597, get(q3_84591, NM(1384), SITE(125560))}); set(i_84525, NM(790), t189761, SITE(125561)); t189761; });
return undefined;
}
}
Value P05_84547 = ({ Value t189763; t189763 = ({ const Value t189764 = get(get(w_84533, NM(78), SITE(125562)), NM(3118), SITE(125563)); if (t189764.none()) goto L189762; element(t189764, get(get(i_84525, NM(554), SITE(125564)), NM(64), SITE(125565))); }); L189762: t189763; });
if (truthy(({ const Value t189766 = P05_84547; !truthy(t189766) ? t189766 : Value(({ Value t189765 = get(i_84525, NM(394), SITE(125566)); equal(t189765, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t189769 = ({ Obj* t189767 = object(2); copyInto(t189767, get(i_84525, NM(554), SITE(125567))); t189767->put(NM(108), ({ const Value t189768[] = {get(i_84525, NM(554), SITE(125568)), get(self, NM(3096), SITE(125569))}; call(P05_84547, undefined, t189768, uint32_t(2)); })); Value{t189767}; }); set(i_84525, NM(554), t189769, SITE(125570)); t189769; });
}
Value q2_84548 = get(i_84525, NM(554), SITE(125571)); Value hut8_84549 = ({ const Value t189776 = ({ const bool t189772 = (equal(get(i_84525, NM(56), SITE(125572)), TX(8809)) && !truthy(get(i_84525, NM(3196), SITE(125573)))); !t189772 ? Value(t189772) : ({ const Value t189770 = G.HUTS_3215; ({ const Value t189771[] = {get(q2_84548, NM(64), SITE(125574))}; invoke(t189770, NM(57), SITE(125575), t189771, uint32_t(1)); }); }); }); !truthy(t189776) ? t189776 : Value(!truthy(({ const bool t189775 = less(get(q2_84548, NM(108), SITE(125576)), Value(60.0), 0); !t189775 ? Value(t189775) : ({ const Value t189773 = get(out10_84526, NM(74), SITE(125577)); ({ const Value t189774[] = {Value(function(w14175, "", 1, {i_84525}, 2))}; invoke(t189773, NM(55), SITE(125578), t189774, uint32_t(1)); }); }); }))); }); Value H6_84550 = ({ const Value t189777 = get(self, NM(3096), SITE(125579)); ({ const Value t189778[] = {get(q2_84548, NM(77), SITE(125580)), get(q2_84548, NM(108), SITE(125581))}; invoke(t189777, NM(53), SITE(125582), t189778, uint32_t(2)); }); }); Value ground5_84551 = (less(get(q2_84548, NM(108), SITE(125585)), Value(53.0), 0) ? ({ const Value t189779 = w_84533; ({ const Value t189780[] = {get(q2_84548, NM(77), SITE(125583))}; invoke(t189779, NM(40), SITE(125584), t189780, uint32_t(1)); }); }) : H6_84550);
(void)({ const Value t189784 = ({ const bool t189783 = equal(get(i_84525, NM(56), SITE(125586)), TX(8809)); t189783 ? Value(t189783) : ({ const Value t189781 = G.LEVEL5_3587; ({ const Value t189782[] = {get(q2_84548, NM(85), SITE(125587))}; invoke(t189781, NM(57), SITE(125588), t189782, uint32_t(1)); }); }); }); set(i_84525, NM(637), t189784, SITE(125589)); t189784; });
Value Q2_84552 = (truthy(({ const Value t189786 = get(i_84525, NM(637), SITE(125590)); !truthy(t189786) ? t189786 : Value(less(get(q2_84548, NM(108), SITE(125591)), Value(53.0), 0)); })) ? ({ Obj* t189785 = object(2); copyInto(t189785, q2_84548); t189785->put(NM(108), Value(53.0)); Value{t189785}; }) : q2_84548); bool sight_84553 = equal(get(i_84525, NM(56), SITE(125592)), TX(4192)); double m3_84554 = Jmax((sight_84553 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_84548, NM(108), SITE(125593)))) * 1.25));
(void)({ const Value t189803 = ({ Value t189802 = made(SHAPE(2033), {get(q2_84548, NM(77), SITE(125594)), get(Q2_84552, NM(108), SITE(125595)), (truthy(({ Value t189790; t189790 = ({ const Value t189791 = get(get(get(get(self, NM(121), SITE(125598)), NM(4), SITE(125599)), NM(78), SITE(125600)), NM(1425), SITE(125601)); if (t189791.none()) goto L189789; ({ const Value t189792[] = {get(q2_84548, NM(85), SITE(125602))}; invoke(t189791, NM(57), SITE(125603), t189792, uint32_t(1)); }); }); L189789: t189790; })) ? ({ const Value t189787 = w_84533; ({ const Value t189788[] = {get(q2_84548, NM(77), SITE(125596))}; invoke(t189787, NM(40), SITE(125597), t189788, uint32_t(1)); }); }) : ground5_84551), Value(m3_84554), Value((sight_84553 ? ({ double t189793 = G.SHARP3_3569; (t189793 / Jmax(200.0, num(get(q2_84548, NM(108), SITE(125604))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t189794 = G.ALONG_3584; ({ const Value t189795[] = {get(q2_84548, NM(85), SITE(125605))}; invoke(t189794, NM(57), SITE(125606), t189795, uint32_t(1)); }); }))), Value((truthy(({ const Value t189796 = G.ALONG_3584; ({ const Value t189797[] = {get(q2_84548, NM(85), SITE(125607))}; invoke(t189796, NM(57), SITE(125608), t189797, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t189801 = hut8_84549; truthy(t189801) ? t189801 : Value(((sight_84553 && !truthy(({ const Value t189798 = G.ALONG_3584; ({ const Value t189799[] = {get(q2_84548, NM(85), SITE(125609))}; invoke(t189798, NM(57), SITE(125610), t189799, uint32_t(1)); }); }))) && !truthy(get(({ const Value t189800[] = {get(q2_84548, NM(85), SITE(125611))}; call(G.hintOf_3442, undefined, t189800, uint32_t(1)); }), NM(637), SITE(125612))))); })}); f14159(t189802, Value(function(w14176, "", 1, {i_84525, Value(sight_84553), q2_84548, ground5_84551, Q2_84552}, 2)), st4_84534, i_84525, opt_84532, f3_84529, old3_84531); }); set(i_84525, NM(1729), t189803, SITE(125613)); t189803; });
if (!truthy(get(i_84525, NM(1729), SITE(125614)))) {
return undefined;
}
if (truthy(({ const Value t189807 = ({ const Value t189806 = ({ const bool t189804 = sight_84553; t189804 ? Value(t189804) : hut8_84549; }); !truthy(t189806) ? t189806 : ({ const Value t189805 = get(get(i_84525, NM(1729), SITE(125615)), NM(1727), SITE(125616)); truthy(t189805) ? t189805 : get(i_84525, NM(381), SITE(125617)); }); }); !truthy(t189807) ? t189807 : f4065(i_84525, (truthy(hut8_84549) ? get(q2_84548, NM(64), SITE(125618)) : get(q2_84548, NM(85), SITE(125619))), undefined); }))) {
{
Value lake4_84619 = (less(get(q2_84548, NM(108), SITE(125623)), Value(53.0), 3) ? ({ const Value t189808 = self; ({ const Value t189809[] = {get(q2_84548, NM(77), SITE(125620)), get(q2_84548, NM(108), SITE(125621)), H6_84550}; invoke(t189808, NM(1472), SITE(125622), t189809, uint32_t(3)); }); }) : null); bool wet7_84620 = !equal(lake4_84619, null); Value isle_84621 = ({ const bool t189811 = (wet7_84620 && sight_84553); !t189811 ? Value(t189811) : get(({ const Value t189810[] = {get(q2_84548, NM(85), SITE(125624))}; call(G.hintOf_3442, undefined, t189810, uint32_t(1)); }), NM(1732), SITE(125625)); });
if ((wet7_84620 && less(get(i_84525, NM(84), SITE(125626)), Value(0.0), 1))) {
{
(void)({ const Value t189812 = get(i_84525, NM(1729), SITE(125627)); invoke(t189812, NM(470), SITE(125628), nullptr, uint32_t(0)); });
(void)({ const Value t189813 = null; set(i_84525, NM(1729), t189813, SITE(125629)); t189813; });
(void)({ const bool t189814 = true; set(i_84525, NM(1734), Value(t189814), SITE(125630)); t189814; });
return undefined;
}
}
(void)({ const Value t189816 = i_84525; Value t189815 = get(t189816, NM(929), SITE(125631)); if (!truthy(t189815)) { t189815 = ({ Value t189819 = ({ const Value t189817 = self; ({ const Value t189818[] = {get(i_84525, NM(83), SITE(125633)), out10_84526}; invoke(t189817, NM(173), SITE(125634), t189818, uint32_t(2)); }); }); Value t189820 = (truthy(hut8_84549) ? get(q2_84548, NM(64), SITE(125635)) : get(q2_84548, NM(85), SITE(125636))); f4070(self, i_84525, out10_84526, t189819, t189820, (truthy(isle_84621) ? add(lake4_84619, Value(0.7)) : (wet7_84620 ? H6_84550 : ({ 0.0; undefined; })))); }); set(t189816, NM(929), t189815, SITE(125632)); } t189815; });
(void)({ const Value t189821 = isle_84621; set(get(i_84525, NM(929), SITE(125637)), NM(1732), t189821, SITE(125638)); t189821; });
(void)f4107(self, i_84525, out10_84526, get(i_84525, NM(929), SITE(125639)));
return undefined;
}
}
Value c2_84555 = get(i_84525, NM(1729), SITE(125640)); Value p_84556 = ({ const Value t189822 = self; ({ const Value t189823[] = {get(i_84525, NM(83), SITE(125641)), out10_84526}; invoke(t189822, NM(173), SITE(125642), t189823, uint32_t(2)); }); }); double half5_84557 = ({ double t189824 = (-num(get(c2_84555, NM(222), SITE(125643)))); Jmax(t189824, num(get(c2_84555, NM(223), SITE(125644)))); });
if (({ Value t189825 = get(i_84525, NM(394), SITE(125645)); equal(t189825, ({ 0.0; undefined; })); })) {
{
Value street9_84622 = ({ const bool t189828 = less(get(q2_84548, NM(108), SITE(125646)), Value(60.0), 0); !t189828 ? Value(t189828) : ({ const Value t189826 = get(out10_84526, NM(74), SITE(125647)); ({ const Value t189827[] = {Value(function(w14177, "", 1, {i_84525}, 2))}; invoke(t189826, NM(55), SITE(125648), t189827, uint32_t(1)); }); }); }); Value z0_84623 = (less(get(i_84525, NM(84), SITE(125650)), Value(0.0), 0) ? add(Value(30.0), get(p_84556, NM(1665), SITE(125649))) : Value(35.6)); double off3_84624 = ({ double t189829 = Jmax(2.0, (num(get(q2_84548, NM(108), SITE(125651))) - num(z0_84623))); (t189829 * (truthy(street9_84622) ? 0.42 : 1.0)); });
Value lat2_84625 = (less(get(i_84525, NM(84), SITE(125654)), Value(0.0), 0) ? Value(((-num(get(p_84556, NM(1665), SITE(125652)))) - off3_84624)) : add(get(p_84556, NM(1666), SITE(125653)), Value(off3_84624)));
Value edge5_84626 = (less(get(i_84525, NM(84), SITE(125657)), Value(0.0), 0) ? get(p_84556, NM(1665), SITE(125655)) : get(p_84556, NM(1666), SITE(125656))); bool wet7_84627 = (!equal(({ const Value t189830 = self; ({ const Value t189831[] = {get(q2_84548, NM(77), SITE(125658)), get(q2_84548, NM(108), SITE(125659)), H6_84550}; invoke(t189830, NM(1472), SITE(125660), t189831, uint32_t(3)); }); }), null) && less(get(q2_84548, NM(108), SITE(125661)), Value(53.0), 3)); Value need3_84628 = ({ Value t189835 = add(edge5_84626, (truthy(get(i_84525, NM(3196), SITE(125667))) ? add(get(G.BAY_972, NM(299), SITE(125662)), Value(0.7)) : Value((truthy(({ const bool t189834 = !sight_84553; !t189834 ? Value(t189834) : ({ const Value t189832 = get(self, NM(84), SITE(125663)); ({ const Value t189833[] = {get(i_84525, NM(83), SITE(125664)), get(i_84525, NM(84), SITE(125665))}; invoke(t189832, NM(505), SITE(125666), t189833, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t189835, Value(Jmin(Jmax(num((less(get(i_84525, NM(84), SITE(125670)), Value(0.0), 0) ? get(c2_84555, NM(223), SITE(125668)) : Value((-num(get(c2_84555, NM(222), SITE(125669))))))), Jmin(half5_84557, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_84625))), need3_84628, 0)) {
(void)(lat2_84625 = Value((num(get(i_84525, NM(84), SITE(125671))) * num(need3_84628))));
}
if ((wet7_84627 && less(get(i_84525, NM(84), SITE(125672)), Value(0.0), 1))) {
{
(void)({ const Value t189836 = get(i_84525, NM(1729), SITE(125673)); invoke(t189836, NM(470), SITE(125674), nullptr, uint32_t(0)); });
(void)({ const Value t189837 = null; set(i_84525, NM(1729), t189837, SITE(125675)); t189837; });
(void)({ const bool t189838 = true; set(i_84525, NM(1734), Value(t189838), SITE(125676)); t189838; });
return undefined;
}
}
Value z_84629 = ({ const Value t189839 = self; ({ const Value t189840[] = {p_84556, lat2_84625}; invoke(t189839, NM(3099), SITE(125677), t189840, uint32_t(2)); }); }); Value h4_84630 = ({ const Value t189841 = self; ({ const Value t189842[] = {p_84556, get(i_84525, NM(84), SITE(125678)), Value(std::fabs(num(lat2_84625))), get(i_84525, NM(83), SITE(125679))}; invoke(t189841, NM(1166), SITE(125680), t189842, uint32_t(4)); }); });
if ((less(get(i_84525, NM(84), SITE(125681)), Value(0.0), 0) && less(h4_84630, Value((num(get(p_84556, NM(200), SITE(125682))) - 200.0)), 0))) {
{
(void)({ const Value t189843 = get(i_84525, NM(1729), SITE(125683)); invoke(t189843, NM(470), SITE(125684), nullptr, uint32_t(0)); });
(void)({ const Value t189844 = null; set(i_84525, NM(1729), t189844, SITE(125685)); t189844; });
(void)({ const bool t189845 = true; set(i_84525, NM(1734), Value(t189845), SITE(125686)); t189845; });
return undefined;
}
}
(void)({ const Value t189846 = lat2_84625; set(i_84525, NM(394), t189846, SITE(125687)); t189846; });
Value W8_84631 = (less(get(i_84525, NM(84), SITE(125690)), Value(0.0), 0) ? ({ const Value t189847 = self; ({ const Value t189848[] = {get(i_84525, NM(83), SITE(125688)), z_84629, h4_84630}; invoke(t189847, NM(1472), SITE(125689), t189848, uint32_t(3)); }); }) : null);
(void)({ const Value t189850 = (wet7_84627 ? H6_84550 : Value(Jmax(num(h4_84630), num(({ const Value t189849 = W8_84631; !t189849.none() ? t189849 : Value((-1000000000.0)); }))))); set(i_84525, NM(188), t189850, SITE(125691)); t189850; });
(void)({ const bool t189851 = (wet7_84627 || !equal(W8_84631, null)); set(i_84525, NM(1429), Value(t189851), SITE(125692)); t189851; });
if (equal(get(q2_84548, NM(64), SITE(125693)), TX(1807))) {
{
(void)({ const double t189852 = 0.0; set(i_84525, NM(131), Value(t189852), SITE(125694)); t189852; });
for (Walk t189853(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t189853.next();) { Value u_84633 = t189853.now();
(void)({ const double t189859 = ({ Value t189858 = get(i_84525, NM(131), SITE(125695)); Jmin(num(t189858), (({ Value t189857 = ({ const Value t189854 = self; ({ const Value t189855[] = {p_84556, get(i_84525, NM(84), SITE(125696)), Value(({ Value t189856 = add(edge5_84626, Value(0.1)); Jmax(num(t189856), std::fabs(num(add(lat2_84625, u_84633)))); })), get(i_84525, NM(83), SITE(125697))}; invoke(t189854, NM(1166), SITE(125698), t189855, uint32_t(4)); }); }); (num(t189857) - num(get(i_84525, NM(188), SITE(125699)))); }) - 0.2)); }); set(i_84525, NM(131), Value(t189859), SITE(125700)); t189859; });
}
}
} else {
if (((!wet7_84627 && equal(W8_84631, null)) && (({ Value t189860 = get(c2_84555, NM(223), SITE(125701)); (num(t189860) - num(get(c2_84555, NM(222), SITE(125702)))); }) > 6.0))) {
{
Value low9_84634 = get(i_84525, NM(188), SITE(125703)); Value high4_84635 = get(i_84525, NM(188), SITE(125704));
for (Walk t189861(listed({Value((num(get(c2_84555, NM(222), SITE(125705))) * 0.9)), Value((num(get(c2_84555, NM(222), SITE(125706))) * 0.5)), Value((num(get(c2_84555, NM(223), SITE(125707))) * 0.5)), Value((num(get(c2_84555, NM(223), SITE(125708))) * 0.9))})); t189861.next();) { Value u_84636 = t189861.now();
{
Value o_84637 = add(lat2_84625, u_84636);
if (({ double t189862 = (num(o_84637) * num(get(i_84525, NM(84), SITE(125709)))); less(Value(t189862), add(edge5_84626, Value(1.0)), 0); })) {
continue;
}
Value h5_84638 = ({ const Value t189863 = self; ({ const Value t189864[] = {p_84556, get(i_84525, NM(84), SITE(125710)), Value(std::fabs(num(o_84637))), get(i_84525, NM(83), SITE(125711))}; invoke(t189863, NM(1166), SITE(125712), t189864, uint32_t(4)); }); });
(void)(low9_84634 = Value(Jmin(num(low9_84634), num(h5_84638))));
(void)(high4_84635 = Value(Jmax(num(high4_84635), num(h5_84638))));
}
}
if ((((sight_84553 && (half5_84557 < 45.0)) && (({ Value t189865 = high4_84635; (num(t189865) - num(low9_84634)); }) > 0.7)) && (({ Value t189866 = high4_84635; (num(t189866) - num(low9_84634)); }) < 7.0))) {
{
(void)({ const double t189867 = (num(high4_84635) - 0.3); set(i_84525, NM(188), Value(t189867), SITE(125713)); t189867; });
(void)({ const Value t189868 = low9_84634; set(i_84525, NM(739), t189868, SITE(125714)); t189868; });
}
} else {
(void)({ const double t189869 = 1.0; set(i_84525, NM(3201), Value(t189869), SITE(125715)); t189869; });
}
}
} else {
if (((!wet7_84627 && equal(W8_84631, null)) && (({ Value t189870 = get(c2_84555, NM(223), SITE(125716)); (num(t189870) - num(get(c2_84555, NM(222), SITE(125717)))); }) > 1.6))) {
(void)({ const double t189871 = 1.0; set(i_84525, NM(3201), Value(t189871), SITE(125718)); t189871; });
}
}
}
if (truthy(({ const Value t189873 = ({ const Value t189872 = get(i_84525, NM(3201), SITE(125719)); !truthy(t189872) ? t189872 : Value(!sight_84553); }); !truthy(t189873) ? t189873 : Value(!equal(get(q2_84548, NM(64), SITE(125720)), TX(1807))); }))) {
{ Value u_84639 = get(c2_84555, NM(222), SITE(125721)); Value was_84640 = null;
for (; ({ Value t189875 = u_84639; less(t189875, get(c2_84555, NM(223), SITE(125722)), 2); }); (void)(u_84639 = add(u_84639, Value(2.0)))) {
{
Value o_84641 = ({ Value t189876 = lat2_84625; add(t189876, u_84639); });
if (({ double t189877 = (num(o_84641) * num(get(i_84525, NM(84), SITE(125723)))); less(Value(t189877), add(edge5_84626, Value(1.0)), 0); })) {
continue;
}
Value h5_84642 = ({ const Value t189878 = self; ({ const Value t189879[] = {p_84556, get(i_84525, NM(84), SITE(125724)), Value(std::fabs(num(o_84641))), get(i_84525, NM(83), SITE(125725))}; invoke(t189878, NM(1166), SITE(125726), t189879, uint32_t(4)); }); });
if ((!equal(was_84640, null) && (std::fabs((num(h5_84642) - num(was_84640))) > 2.0))) {
{
(void)({ const Value t189880 = get(i_84525, NM(1729), SITE(125727)); invoke(t189880, NM(470), SITE(125728), nullptr, uint32_t(0)); });
(void)({ const Value t189881 = null; set(i_84525, NM(1729), t189881, SITE(125729)); t189881; });
(void)({ const bool t189882 = true; set(i_84525, NM(1734), Value(t189882), SITE(125730)); t189882; });
return undefined;
}
}
(void)(was_84640 = h5_84642);
}
} }
}
}
}
if (truthy(({ const Value t189888 = ({ const Value t189883 = G.ALONG_3584; ({ const Value t189884[] = {get(q2_84548, NM(85), SITE(125731))}; invoke(t189883, NM(57), SITE(125732), t189884, uint32_t(1)); }); }); truthy(t189888) ? t189888 : Value((sight_84553 && ({ Value t189887 = (less(get(i_84525, NM(84), SITE(125736)), Value(0.0), 0) ? get(c2_84555, NM(223), SITE(125733)) : Value(({ double t189885 = (-num(get(c2_84555, NM(222), SITE(125734)))); Jmax(t189885, num(get(c2_84555, NM(223), SITE(125735)))); }))); less(t189887, Value((({ double t189886 = std::fabs(num(get(i_84525, NM(394), SITE(125737)))); (t189886 - num((less(get(i_84525, NM(84), SITE(125740)), Value(0.0), 0) ? get(p_84556, NM(1665), SITE(125738)) : get(p_84556, NM(1666), SITE(125739))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t189891 = ({ const Value t189889 = G.ALONG_3584; ({ const Value t189890[] = {get(q2_84548, NM(85), SITE(125741))}; invoke(t189889, NM(57), SITE(125742), t189890, uint32_t(1)); }); }); truthy(t189891) ? t189891 : get(i_84525, NM(1429), SITE(125743)); }))) {
(void)({ const Value t189892 = self; ({ const Value t189893[] = {i_84525, out10_84526}; invoke(t189892, NM(366), SITE(125744), t189893, uint32_t(2)); }); });
} else {
(void)({ const Value t189894 = self; ({ const Value t189895[] = {i_84525, out10_84526, ground5_84551}; invoke(t189894, NM(2316), SITE(125745), t189895, uint32_t(3)); }); });
}
(void)({ const bool t189896 = true; set(i_84525, NM(151), Value(t189896), SITE(125746)); t189896; });
(void)({ const Value t189897 = ({ 0.0; undefined; }); set(i_84525, NM(739), t189897, SITE(125747)); t189897; });
}
} else {
if (truthy(get(i_84525, NM(3201), SITE(125748)))) {
(void)({ const Value t189898 = self; ({ const Value t189899[] = {i_84525, out10_84526, p_84556, ground5_84551, Value((less(get(i_84525, NM(84), SITE(125749)), Value(0.0), 1) && !truthy(get(get(i_84525, NM(1729), SITE(125750)), NM(37), SITE(125751)))))}; invoke(t189898, NM(3201), SITE(125752), t189899, uint32_t(5)); }); });
} else {
(void)({ const Value t189900 = self; ({ const Value t189901[] = {i_84525, out10_84526, p_84556, get(i_84525, NM(394), SITE(125753)), Value(({ Value t189903 = get(i_84525, NM(188), SITE(125754)); (num(t189903) - (truthy(({ const bool t189902 = sight_84553; !t189902 ? Value(t189902) : get(i_84525, NM(637), SITE(125755)); })) ? 0.25 : 0.0)); })), Value((less(get(i_84525, NM(84), SITE(125756)), Value(0.0), 1) && !truthy(get(get(i_84525, NM(1729), SITE(125757)), NM(37), SITE(125758))))), get(i_84525, NM(131), SITE(125759))}; invoke(t189900, NM(632), SITE(125760), t189901, uint32_t(7)); }); });
}
}
if (({ Value t189904 = get(i_84525, NM(739), SITE(125761)); !equal(t189904, ({ 0.0; undefined; })); })) {
(void)({ const Value t189905 = self; ({ const Value t189906[] = {i_84525, out10_84526}; invoke(t189905, NM(3202), SITE(125762), t189906, uint32_t(2)); }); });
}
if (truthy(({ Value t189908; t189908 = ({ const Value t189910 = ({ const Value t189909 = get(i_84525, NM(1729), SITE(125763)); if (t189909.none()) goto L189907; get(t189909, NM(1669), SITE(125764)); }); if (t189910.none()) goto L189907; lengthOf(t189910, SITE(125765)); }); L189907: t189908; }))) {
{
Value c3_84643 = get(i_84525, NM(1729), SITE(125766)); bool flip4_84644 = (less(get(i_84525, NM(84), SITE(125767)), Value(0.0), 1) && !truthy(get(c3_84643, NM(37), SITE(125768)))); Value l0_84645 = ({ const Value t189911[] = {p_84556, get(i_84525, NM(394), SITE(125769))}; call(G.bow2_3193, undefined, t189911, uint32_t(2)); });
(void)({ const Value t189913 = ({ const Value t189912[] = {get(c3_84643, NM(1669), SITE(125770)), Value(function(w14178, "", 2, {i_84525, out10_84526, Value(flip4_84644), c3_84643, p_84556, l0_84645, self}, 2))}; call(G.vents_3220, undefined, t189912, uint32_t(2)); }); set(i_84525, NM(1669), t189913, SITE(125771)); t189913; });
}
}
if (!sight_84553) {
(void)({ const bool t189914 = true; set(i_84525, NM(2101), Value(t189914), SITE(125772)); t189914; });
}
}
 catch (Thrown& t189578) { (void)t189578; Value e_84650 = t189578.v;
(void)({ const bool t189915 = !truthy(get(i_84525, NM(235), SITE(125773))); set(i_84525, NM(1734), Value(t189915), SITE(125774)); t189915; });
if (!truthy(get(self, NM(2340), SITE(125775)))) {
(void)({ const Value t189916 = construct(global(NM(454), SITE(125776)), nullptr, uint32_t(0)); set(self, NM(2340), t189916, SITE(125777)); t189916; });
}
Value n3_84651 = ({ const Value t189924 = ({ const Value t189923 = ({ Value t189918; t189918 = ({ const Value t189919 = get(i_84525, NM(554), SITE(125778)); if (t189919.none()) goto L189917; get(t189919, NM(85), SITE(125779)); }); L189917: t189918; }); truthy(t189923) ? t189923 : ({ Value t189921; t189921 = ({ const Value t189922 = get(i_84525, NM(554), SITE(125780)); if (t189922.none()) goto L189920; get(t189922, NM(64), SITE(125781)); }); L189920: t189921; }); }); truthy(t189924) ? t189924 : get(i_84525, NM(56), SITE(125782)); });
if (!truthy(({ const Value t189925 = get(self, NM(2340), SITE(125783)); ({ const Value t189926[] = {n3_84651}; invoke(t189925, NM(57), SITE(125784), t189926, uint32_t(1)); }); }))) {
{
(void)({ const Value t189927 = get(self, NM(2340), SITE(125785)); ({ const Value t189928[] = {n3_84651}; invoke(t189927, NM(232), SITE(125786), t189928, uint32_t(1)); }); });
(void)({ const Value t189929 = global(NM(2281), SITE(125787)); ({ const Value t189930[] = {TX(8811), n3_84651, get(e_84650, NM(2598), SITE(125788))}; invoke(t189929, NM(36), SITE(125789), t189930, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 111614
Value w14171(const Call& c) { (void)c;     Value p2_84586 = c[0]; 
return get(p2_84586, NM(200), SITE(125849));
}
// nose 114202
Value w14341(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85559 = c[0]; 
Value d_85560 = TX(8831);
(void)f4565(P14_85559, d_85560, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t191868 = P14_85559; ({ const Value t191869[] = {TX(1857), TX(8832)}; invoke(t191868, NM(257), SITE(127564), t191869, uint32_t(2)); }); });
(void)({ const Value t191870[] = {P14_85559, ({ const Value t191871[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan2_3630, undefined, t191871, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_3653, undefined, t191870, uint32_t(4)); });
(void)({ const Value t191872[] = {P14_85559, ({ const Value t191873[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan2_3630, undefined, t191873, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_3653, undefined, t191872, uint32_t(4)); });
(void)({ const Value t191874 = P14_85559; ({ const Value t191875[] = {TX(8833), Value(0.5), TX(2505), Value(0.7)}; invoke(t191874, NM(183), SITE(127565), t191875, uint32_t(4)); }); });
return undefined;
}
// back 114946
Value w14396(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85689 = c[0]; 
(void)({ const Value t192579[] = {P14_85689, ({ const Value t192580[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx_3628, undefined, t192580, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one6_3671, undefined, t192579, uint32_t(5)); });
(void)({ const Value t192581 = P14_85689; ({ const Value t192582[] = {({ const Value t192583[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx_3628, undefined, t192583, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t192581, NM(181), SITE(127771), t192582, uint32_t(3)); }); });
(void)({ const Value t192584 = P14_85689; ({ const Value t192585[] = {({ const Value t192586[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx_3628, undefined, t192586, uint32_t(5)); }), Value(0.6), TX(2532), Value(0.4)}; invoke(t192584, NM(183), SITE(127772), t192585, uint32_t(4)); }); });
(void)({ const Value t192587 = P14_85689; ({ const Value t192588[] = {({ const Value t192589[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx_3628, undefined, t192589, uint32_t(5)); }), TX(2510), Value(0.7)}; invoke(t192587, NM(181), SITE(127773), t192588, uint32_t(3)); }); });
Value L3_85690 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t192590[] = {P14_85689, L3_85690, TX(8887), Value(true), Value(4.0), TX(2510)}; call(G.lam_6673, undefined, t192590, uint32_t(6)); });
(void)({ const Value t192591[] = {P14_85689, Value(46.0), Value(74.0), TX(1575), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_6676, undefined, t192591, uint32_t(7)); });
(void)({ const Value t192592[] = {P14_85689, Value(61.0), TX(1830)}; call(G.plate4_6677, undefined, t192592, uint32_t(3)); });
(void)({ const Value t192593 = P14_85689; ({ const Value t192594[] = {({ const Value t192595[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx_3628, undefined, t192595, uint32_t(5)); }), TX(8814)}; invoke(t192593, NM(96), SITE(127774), t192594, uint32_t(2)); }); });
(void)({ const Value t192596 = P14_85689; ({ const Value t192597[] = {TX(1421), ({ const Value t192598[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx_3628, undefined, t192598, uint32_t(5)); })}; invoke(t192596, NM(257), SITE(127775), t192597, uint32_t(2)); }); });
(void)({ const Value t192599[] = {P14_85689, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_3643, undefined, t192599, uint32_t(4)); });
return undefined;
}
// back 115172
Value w14411(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85737 = c[0]; 
(void)({ const Value t192865 = P14_85737; ({ const Value t192866[] = {TX(8910), Value(0.5), TX(2505), Value(0.6)}; invoke(t192865, NM(1805), SITE(127846), t192866, uint32_t(4)); }); });
(void)({ const Value t192867 = P14_85737; ({ const Value t192868[] = {TX(8911), Value(0.9), TX(2505), Value(0.7)}; invoke(t192867, NM(183), SITE(127847), t192868, uint32_t(4)); }); });
(void)({ const Value t192869 = P14_85737; ({ const Value t192870[] = {({ const Value t192871[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx_3628, undefined, t192871, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.8)}; invoke(t192869, NM(183), SITE(127848), t192870, uint32_t(4)); }); });
for (Walk t192872(listed({Value(80.0), Value(116.0), Value(160.0)})); t192872.next();) { Value y_85738 = t192872.now();
(void)({ const Value t192873 = P14_85737; ({ const Value t192874[] = {({ const Value t192875[] = {Value((-50.0)), y_85738, Value((-40.0)), add(y_85738, Value(5.0)), Value(1.0)}; call(G.bx_3628, undefined, t192875, uint32_t(5)); }), TX(2510), Value(0.85)}; invoke(t192873, NM(181), SITE(127849), t192874, uint32_t(3)); }); });
}
(void)({ const Value t192876[] = {P14_85737, ({ const Value t192877[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx_3628, undefined, t192877, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one6_3671, undefined, t192876, uint32_t(5)); });
(void)({ const Value t192878[] = {P14_85737, ({ const Value t192879[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx_3628, undefined, t192879, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane4_3670, undefined, t192878, uint32_t(5)); });
(void)({ const Value t192880[] = {P14_85737, Value(0.0), Value(108.0), Value(37.0), TX(2532)}; call(G.spare_3674, undefined, t192880, uint32_t(5)); });
(void)({ const Value t192881 = P14_85737; ({ const Value t192882[] = {({ const Value t192883[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx_3628, undefined, t192883, uint32_t(5)); }), TX(2510)}; invoke(t192881, NM(181), SITE(127850), t192882, uint32_t(2)); }); });
(void)({ const Value t192884[] = {P14_85737, Value(77.0), Value(4.8), listed({listed({TX(1857), Value(108.0)}), listed({TX(46), Value(94.0)})})}; call(G.discs_3690, undefined, t192884, uint32_t(4)); });
(void)({ const Value t192885 = P14_85737; ({ const Value t192886[] = {TX(2524), ({ const Value t192887[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov_3629, undefined, t192887, uint32_t(3)); })}; invoke(t192885, NM(257), SITE(127851), t192886, uint32_t(2)); }); });
(void)({ const Value t192888 = P14_85737; ({ const Value t192889[] = {({ const Value t192890[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3628, undefined, t192890, uint32_t(5)); }), TX(2510)}; invoke(t192888, NM(181), SITE(127852), t192889, uint32_t(2)); }); });
(void)({ const Value t192891 = P14_85737; ({ const Value t192892[] = {({ const Value t192893[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3628, undefined, t192893, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192891, NM(236), SITE(127853), t192892, uint32_t(4)); }); });
(void)({ const Value t192894 = P14_85737; ({ const Value t192895[] = {({ const Value t192896[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx_3628, undefined, t192896, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192894, NM(96), SITE(127854), t192895, uint32_t(2)); }); });
(void)({ const Value t192897 = P14_85737; ({ const Value t192898[] = {({ const Value t192899[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx_3628, undefined, t192899, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t192897, NM(181), SITE(127855), t192898, uint32_t(3)); }); });
(void)({ const Value t192900[] = {P14_85737, Value(70.0), TX(1830), Value((-56.0))}; call(G.plate4_6677, undefined, t192900, uint32_t(4)); });
(void)({ const Value t192901[] = {P14_85737, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_3643, undefined, t192901, uint32_t(4)); });
return undefined;
}
// back 115597
Value w14444(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85800 = c[0]; 
Value top2_85801 = ({ const Value t193358[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t193358, uint32_t(7)); });
(void)({ const Value t193359 = P14_85800; ({ const Value t193360[] = {top2_85801, Value(0.5), TX(2505), Value(0.4)}; invoke(t193359, NM(183), SITE(127982), t193360, uint32_t(4)); }); });
(void)({ const Value t193361 = P14_85800; ({ const Value t193362[] = {({ const Value t193363[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3628, undefined, t193363, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193361, NM(181), SITE(127983), t193362, uint32_t(2)); }); });
(void)({ const Value t193364 = P14_85800; ({ const Value t193365[] = {({ const Value t193366[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3628, undefined, t193366, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1446), Value(0.35)}), listed({Value(1.0), TX(1446), Value(0.35)})})}; invoke(t193364, NM(236), SITE(127984), t193365, uint32_t(4)); }); });
for (Walk t193367(listed({listed({TX(160), Value(88.0)}), listed({TX(1857), Value(64.0)})})); t193367.next();) { const Value t193368 = listOf(t193367.now()); Value k_85802 = element(t193368, 0.0); Value x_85803 = element(t193368, 1.0);
{
(void)({ const Value t193369 = P14_85800; ({ const Value t193370[] = {({ const Value t193371[] = {x_85803, Value(279.0), Value(11.6)}; call(G.ov_3629, undefined, t193371, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193369, NM(96), SITE(127985), t193370, uint32_t(2)); }); });
(void)({ const Value t193372 = P14_85800; ({ const Value t193373[] = {({ const Value t193374[] = {x_85803, Value(279.0), Value(9.0)}; call(G.ov_3629, undefined, t193374, uint32_t(3)); }), (equal(k_85802, TX(160)) ? TX(45) : TX(1426))}; invoke(t193372, NM(96), SITE(127986), t193373, uint32_t(2)); }); });
(void)({ const Value t193375 = P14_85800; ({ const Value t193376[] = {({ const Value t193377[] = {x_85803, Value(279.0), Value(9.0)}; call(G.ov_3629, undefined, t193377, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193375, NM(1806), SITE(127987), t193376, uint32_t(4)); }); });
}
}
(void)({ const Value t193378 = P14_85800; ({ const Value t193379[] = {({ const Value t193380[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx_3628, undefined, t193380, uint32_t(5)); }), Value(1.0), TX(2505), Value(0.9)}; invoke(t193378, NM(183), SITE(127988), t193379, uint32_t(4)); }); });
(void)({ const Value t193381[] = {P14_85800, ({ const Value t193382[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx_3628, undefined, t193382, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one6_3671, undefined, t193381, uint32_t(5)); });
(void)({ const Value t193383[] = {P14_85800, ({ const Value t193384[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx_3628, undefined, t193384, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one6_3671, undefined, t193383, uint32_t(5)); });
(void)({ const Value t193385 = P14_85800; ({ const Value t193386[] = {({ const Value t193387[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx_3628, undefined, t193387, uint32_t(4)); }), TX(1446)}; invoke(t193385, NM(181), SITE(127989), t193386, uint32_t(2)); }); });
(void)({ const Value t193388 = P14_85800; ({ const Value t193389[] = {({ const Value t193390[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx_3628, undefined, t193390, uint32_t(5)); }), TX(2510)}; invoke(t193388, NM(181), SITE(127990), t193389, uint32_t(2)); }); });
(void)({ const Value t193391[] = {P14_85800, ({ const Value t193392[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx_3628, undefined, t193392, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane4_3670, undefined, t193391, uint32_t(5)); });
for (Walk t193393(listed({listed({TX(46), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1857), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2524), Value(82.0), Value(146.0), Value(6.4)})})); t193393.next();) { const Value t193394 = listOf(t193393.now()); Value k_85804 = element(t193394, 0.0); Value x_85805 = element(t193394, 1.0); Value y_85806 = element(t193394, 2.0); Value r_85807 = element(t193394, 3.0);
{
(void)({ const Value t193395 = P14_85800; ({ const Value t193396[] = {({ const Value t193397[] = {x_85805, y_85806, add(r_85807, Value(1.4))}; call(G.ov_3629, undefined, t193397, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193395, NM(96), SITE(127991), t193396, uint32_t(2)); }); });
(void)({ const Value t193398 = P14_85800; ({ const Value t193399[] = {k_85804, ({ const Value t193400[] = {x_85805, y_85806, r_85807}; call(G.ov_3629, undefined, t193400, uint32_t(3)); })}; invoke(t193398, NM(257), SITE(127992), t193399, uint32_t(2)); }); });
if (truthy(({ const Value t193401[] = {P14_85800}; call(G.dim9_3637, undefined, t193401, uint32_t(1)); }))) {
(void)({ const Value t193402 = P14_85800; ({ const Value t193403[] = {({ const Value t193404[] = {x_85805, y_85806, r_85807}; call(G.ov_3629, undefined, t193404, uint32_t(3)); }), Value((num(y_85806) - num(r_85807))), add(y_85806, r_85807), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193402, NM(1806), SITE(127993), t193403, uint32_t(4)); }); });
}
}
}
(void)({ const Value t193405 = P14_85800; ({ const Value t193406[] = {({ const Value t193407[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov_3629, undefined, t193407, uint32_t(3)); }), TX(45)}; invoke(t193405, NM(96), SITE(127994), t193406, uint32_t(2)); }); });
(void)({ const Value t193408 = P14_85800; ({ const Value t193409[] = {({ const Value t193410[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3628, undefined, t193410, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193408, NM(181), SITE(127995), t193409, uint32_t(2)); }); });
(void)({ const Value t193411 = P14_85800; ({ const Value t193412[] = {({ const Value t193413[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3628, undefined, t193413, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.8), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193411, NM(236), SITE(127996), t193412, uint32_t(4)); }); });
(void)({ const Value t193414 = P14_85800; ({ const Value t193415[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t193414, NM(573), SITE(127997), t193415, uint32_t(4)); }); });
(void)({ const Value t193416 = P14_85800; ({ const Value t193417[] = {({ const Value t193418[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx_3628, undefined, t193418, uint32_t(5)); }), TX(45)}; invoke(t193416, NM(181), SITE(127998), t193417, uint32_t(2)); }); });
(void)({ const Value t193419[] = {P14_85800, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_3643, undefined, t193419, uint32_t(4)); });
return undefined;
}
// face 116497
Value w14512(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85939 = c[0]; 
(void)({ const Value t194194 = P14_85939; ({ const Value t194195[] = {({ const Value t194196[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx_3628, undefined, t194196, uint32_t(4)); }), TX(1424), Value(0.12)}; invoke(t194194, NM(181), SITE(128211), t194195, uint32_t(3)); }); });
return undefined;
}
// bare3 116994
Value w14544(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86041 = c[0]; Value t194717 = c[1]; if (t194717.undef()) t194717 = Value(96.0); Value h4_86042 = t194717; 
(void)({ const Value t194718 = P14_86041; ({ const Value t194719[] = {({ const Value t194720[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx_3628, undefined, t194720, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t194718, NM(181), SITE(128383), t194719, uint32_t(2)); }); });
(void)({ const Value t194721 = P14_86041; ({ const Value t194722[] = {({ const Value t194723[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx_3628, undefined, t194723, uint32_t(5)); }), TX(2532)}; invoke(t194721, NM(96), SITE(128384), t194722, uint32_t(2)); }); });
(void)({ const Value t194724 = P14_86041; ({ const Value t194725[] = {({ const Value t194726[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov_3629, undefined, t194726, uint32_t(4)); }), TX(2532)}; invoke(t194724, NM(181), SITE(128385), t194725, uint32_t(2)); }); });
(void)({ const Value t194727 = P14_86041; ({ const Value t194728[] = {({ const Value t194729[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx_3628, undefined, t194729, uint32_t(4)); }), TX(1424)}; invoke(t194727, NM(181), SITE(128386), t194728, uint32_t(2)); }); });
(void)f4605(P14_86041, h4_86042, 118.0);
return undefined;
}
// head4 117598
Value w14600(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86183 = c[0]; Value y_86184 = c[1]; Value front6_86185 = c[2]; Value skin3_86186 = c[3]; Value top2_86187 = c[4]; Value brim_86188 = c[5]; 
(void)({ const Value t195454 = P14_86183; ({ const Value t195455[] = {({ const Value t195456[] = {Value((-5.0)), Value((num(y_86184) - 17.0)), Value(5.0), Value((num(y_86184) - 7.0)), Value(2.0)}; call(G.bx_3628, undefined, t195456, uint32_t(5)); }), skin3_86186}; invoke(t195454, NM(181), SITE(128614), t195455, uint32_t(2)); }); });
(void)({ const Value t195457 = P14_86183; ({ const Value t195458[] = {({ const Value t195459[] = {Value(0.0), y_86184, Value(8.2), Value(10.6)}; call(G.ov_3629, undefined, t195459, uint32_t(4)); }), (truthy(front6_86185) ? skin3_86186 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t195457, NM(181), SITE(128615), t195458, uint32_t(2)); }); });
if (truthy(front6_86185)) {
(void)({ const Value t195460 = P14_86183; ({ const Value t195461[] = {({ const Value t195462[] = {Value(0.0), y_86184, Value(8.2), Value(10.6)}; call(G.ov_3629, undefined, t195462, uint32_t(4)); }), Value((num(y_86184) - 11.0)), add(y_86184, Value(11.0)), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t195460, NM(236), SITE(128616), t195461, uint32_t(4)); }); });
}
Value d_86189 = glue({TX(9051), Value((num(y_86184) - (truthy(front6_86185) ? (-2.0) : 3.0))), TX(9052), add(y_86184, Value(15.0)), TX(9053), add(y_86184, Value(15.0)), TX(9054), Value((num(y_86184) - (truthy(front6_86185) ? (-2.0) : 3.0))), TX(2528), add(y_86184, Value((truthy(front6_86185) ? 4.0 : (-4.4)))), TX(9055), Value((num(y_86184) - (truthy(front6_86185) ? (-2.0) : 3.0))), TX(2503)});
(void)({ const Value t195463 = P14_86183; ({ const Value t195464[] = {d_86189, top2_86187}; invoke(t195463, NM(181), SITE(128617), t195464, uint32_t(2)); }); });
(void)({ const Value t195465 = P14_86183; ({ const Value t195466[] = {d_86189, Value((num(y_86184) - 4.0)), add(y_86184, Value(14.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t195465, NM(236), SITE(128618), t195466, uint32_t(4)); }); });
(void)({ const Value t195467 = P14_86183; ({ const Value t195468[] = {d_86189, Value(0.4), TX(1424), Value(0.6)}; invoke(t195467, NM(183), SITE(128619), t195468, uint32_t(4)); }); });
if (truthy(brim_86188)) {
(void)({ const Value t195469 = P14_86183; ({ const Value t195470[] = {({ const Value t195471[] = {Value(0.0), add(y_86184, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov_3629, undefined, t195471, uint32_t(4)); }), top2_86187}; invoke(t195469, NM(181), SITE(128620), t195470, uint32_t(2)); }); });
}
return undefined;
}
// front 121376
Value w14820(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87177 = c[0]; 
(void)({ const Value t201949 = P14_87177; ({ const Value t201950[] = {({ const Value t201951[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3787, undefined, t201951, uint32_t(4)); }), TX(1424)}; invoke(t201949, NM(181), SITE(130831), t201950, uint32_t(2)); }); });
(void)({ const Value t201952 = P14_87177; ({ const Value t201953[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t201952, NM(539), SITE(130832), t201953, uint32_t(3)); }); });
(void)({ const Value t201954[] = {P14_87177, ({ const Value t201955[] = {G.E41f_3812}; call(G.half2_3782, undefined, t201955, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_3789, undefined, t201954, uint32_t(6)); });
(void)({ const Value t201956[] = {P14_87177, ({ const Value t201957[] = {TX(10111)}; call(G.half2_3782, undefined, t201957, uint32_t(1)); }), ({ const Value t201958[] = {TX(10112)}; call(G.half2_3782, undefined, t201958, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane5_3791, undefined, t201956, uint32_t(5)); });
(void)({ const Value t201959 = P14_87177; ({ const Value t201960[] = {({ const Value t201961[] = {TX(10113)}; call(G.shut_3784, undefined, t201961, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.65)}; invoke(t201959, NM(96), SITE(130833), t201960, uint32_t(3)); }); });
(void)({ const Value t201962 = P14_87177; ({ const Value t201963[] = {({ const Value t201964[] = {TX(10114)}; call(G.run4_3785, undefined, t201964, uint32_t(1)); }), Value(0.5), listed({Value(146.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t201962, NM(1805), SITE(130834), t201963, uint32_t(4)); }); });
(void)({ const Value t201965 = P14_87177; ({ const Value t201966[] = {({ const Value t201967[] = {Value((-10.0)), Value(124.6), Value(20.0), Value(6.2), Value(2.0)}; call(G.box6_3787, undefined, t201967, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t201965, NM(181), SITE(130835), t201966, uint32_t(3)); }); });
(void)({ const Value t201968 = P14_87177; ({ const Value t201969[] = {({ const Value t201970[] = {TX(10115)}; call(G.half2_3782, undefined, t201970, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t201968, NM(236), SITE(130836), t201969, uint32_t(4)); }); });
(void)({ const Value t201971 = P14_87177; ({ const Value t201972[] = {({ const Value t201973[] = {TX(10116)}; call(G.run4_3785, undefined, t201973, uint32_t(1)); }), Value(1.1), TX(1424), Value(1.0)}; invoke(t201971, NM(183), SITE(130837), t201972, uint32_t(4)); }); });
(void)({ const Value t201974 = P14_87177; ({ const Value t201975[] = {({ const Value t201976[] = {TX(10117)}; call(G.run4_3785, undefined, t201976, uint32_t(1)); }), Value(1.1), TX(1424), Value(1.0)}; invoke(t201974, NM(183), SITE(130838), t201975, uint32_t(4)); }); });
(void)({ const Value t201977 = P14_87177; ({ const Value t201978[] = {({ const Value t201979[] = {TX(10118)}; call(G.run4_3785, undefined, t201979, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t201977, NM(183), SITE(130839), t201978, uint32_t(4)); }); });
(void)({ const Value t201980 = P14_87177; ({ const Value t201981[] = {({ const Value t201982[] = {TX(10119)}; call(G.run4_3785, undefined, t201982, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t201980, NM(183), SITE(130840), t201981, uint32_t(4)); }); });
(void)({ const Value t201983 = P14_87177; ({ const Value t201984[] = {({ const Value t201985[] = {TX(10120)}; call(G.half2_3782, undefined, t201985, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.26)}), listed({Value(0.25), TX(1355), Value(0.34)}), listed({Value(0.6), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t201983, NM(236), SITE(130841), t201984, uint32_t(4)); }); });
(void)({ const Value t201986 = P14_87177; ({ const Value t201987[] = {({ const Value t201988[] = {TX(10121)}; call(G.arch2_3783, undefined, t201988, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.85)}; invoke(t201986, NM(183), SITE(130842), t201987, uint32_t(4)); }); });
(void)({ const Value t201989 = P14_87177; ({ const Value t201990[] = {({ const Value t201991[] = {TX(10122)}; call(G.run4_3785, undefined, t201991, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t201989, NM(1805), SITE(130843), t201990, uint32_t(4)); }); });
for (Walk t201992(listed({Value((-1.0)), Value(1.0)})); t201992.next();) { Value s2_87179 = t201992.now();
{
Value q2_87180 = ({ const Value t201993[] = {glue({Value((num(s2_87179) * 8.0)), TX(10123), Value((num(s2_87179) * 8.4)), TX(10124), Value((num(s2_87179) * 9.6)), TX(10125), Value((num(s2_87179) * 13.0)), TX(10126), Value((num(s2_87179) * 17.0)), TX(10127), Value((num(s2_87179) * 21.0)), TX(10128)})}; call(G.shut_3784, undefined, t201993, uint32_t(1)); });
(void)({ const Value t201994 = P14_87177; ({ const Value t201995[] = {q2_87180, Value(({ double t201996 = (num(s2_87179) * 8.0); Jmin(t201996, (num(s2_87179) * 21.0)); })), Value(({ double t201997 = (num(s2_87179) * 8.0); Jmax(t201997, (num(s2_87179) * 21.0)); })), (less(s2_87179, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.22), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.0)})}) : listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.78), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.4)})}))}; invoke(t201994, NM(1804), SITE(130844), t201995, uint32_t(4)); }); });
}
}
(void)({ const Value t201998 = P14_87177; ({ const Value t201999[] = {({ const Value t202000[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov2_3786, undefined, t202000, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t201998, NM(1806), SITE(130845), t201999, uint32_t(4)); }); });
(void)({ const Value t202001 = P14_87177; ({ const Value t202002[] = {({ const Value t202003[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov2_3786, undefined, t202003, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202001, NM(96), SITE(130846), t202002, uint32_t(2)); }); });
(void)({ const Value t202004 = P14_87177; ({ const Value t202005[] = {({ const Value t202006[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3786, undefined, t202006, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t202004, NM(96), SITE(130847), t202005, uint32_t(2)); }); });
(void)({ const Value t202007 = P14_87177; ({ const Value t202008[] = {({ const Value t202009[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3786, undefined, t202009, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(1575), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t202007, NM(1806), SITE(130848), t202008, uint32_t(4)); }); });
(void)({ const Value t202010 = P14_87177; ({ const Value t202011[] = {TX(1857), ({ const Value t202012[] = {TX(10129)}; call(G.shut_3784, undefined, t202012, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t202010, NM(257), SITE(130849), t202011, uint32_t(3)); }); });
(void)({ const Value t202013 = P14_87177; ({ const Value t202014[] = {({ const Value t202015[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov2_3786, undefined, t202015, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t202013, NM(96), SITE(130850), t202014, uint32_t(2)); }); });
(void)({ const Value t202016 = P14_87177; ({ const Value t202017[] = {TX(180), ({ const Value t202018[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3786, undefined, t202018, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t202016, NM(257), SITE(130851), t202017, uint32_t(3)); }); });
(void)({ const Value t202019 = P14_87177; ({ const Value t202020[] = {TX(8816), TX(10130), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t202019, NM(257), SITE(130852), t202020, uint32_t(3)); }); });
(void)({ const Value t202021 = P14_87177; ({ const Value t202022[] = {({ const Value t202023[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3786, undefined, t202023, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(1575), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t202021, NM(1806), SITE(130853), t202022, uint32_t(4)); }); });
(void)({ const Value t202024 = P14_87177; ({ const Value t202025[] = {({ const Value t202026[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov2_3786, undefined, t202026, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t202024, NM(96), SITE(130854), t202025, uint32_t(3)); }); });
(void)({ const Value t202027 = P14_87177; ({ const Value t202028[] = {({ const Value t202029[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov2_3786, undefined, t202029, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t202027, NM(1806), SITE(130855), t202028, uint32_t(4)); }); });
(void)({ const Value t202030 = P14_87177; ({ const Value t202031[] = {({ const Value t202032[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov2_3786, undefined, t202032, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t202030, NM(96), SITE(130856), t202031, uint32_t(2)); }); });
(void)({ const Value t202033 = P14_87177; ({ const Value t202034[] = {TX(8816), ({ const Value t202035[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3786, undefined, t202035, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t202033, NM(257), SITE(130857), t202034, uint32_t(3)); }); });
(void)({ const Value t202036 = P14_87177; ({ const Value t202037[] = {({ const Value t202038[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3786, undefined, t202038, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1575), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t202036, NM(1806), SITE(130858), t202037, uint32_t(4)); }); });
(void)({ const Value t202039 = P14_87177; ({ const Value t202040[] = {({ const Value t202041[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov2_3786, undefined, t202041, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t202039, NM(1805), SITE(130859), t202040, uint32_t(4)); }); });
(void)({ const Value t202042 = P14_87177; ({ const Value t202043[] = {({ const Value t202044[] = {TX(10131)}; call(G.half2_3782, undefined, t202044, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(0.9), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.28)})})}; invoke(t202042, NM(236), SITE(130860), t202043, uint32_t(4)); }); });
(void)({ const Value t202045 = P14_87177; ({ const Value t202046[] = {({ const Value t202047[] = {TX(10132)}; call(G.arch2_3783, undefined, t202047, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.35)}; invoke(t202045, NM(183), SITE(130861), t202046, uint32_t(4)); }); });
(void)({ const Value t202048 = P14_87177; ({ const Value t202049[] = {({ const Value t202050[] = {TX(10133)}; call(G.shut_3784, undefined, t202050, uint32_t(1)); }), TX(1423)}; invoke(t202048, NM(96), SITE(130862), t202049, uint32_t(2)); }); });
(void)({ const Value t202051 = P14_87177; ({ const Value t202052[] = {({ const Value t202053[] = {TX(10133)}; call(G.shut_3784, undefined, t202053, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t202051, NM(1806), SITE(130863), t202052, uint32_t(4)); }); });
(void)({ const Value t202054 = P14_87177; ({ const Value t202055[] = {({ const Value t202056[] = {TX(10133)}; call(G.shut_3784, undefined, t202056, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t202054, NM(1805), SITE(130864), t202055, uint32_t(4)); }); });
(void)({ const Value t202057 = P14_87177; ({ const Value t202058[] = {({ const Value t202059[] = {TX(10134)}; call(G.half2_3782, undefined, t202059, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t202057, NM(181), SITE(130865), t202058, uint32_t(2)); }); });
(void)({ const Value t202060 = P14_87177; ({ const Value t202061[] = {({ const Value t202062[] = {TX(10134)}; call(G.half2_3782, undefined, t202062, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t202060, NM(183), SITE(130866), t202061, uint32_t(4)); }); });
(void)({ const Value t202063 = P14_87177; ({ const Value t202064[] = {({ const Value t202065[] = {TX(10135)}; call(G.half2_3782, undefined, t202065, uint32_t(1)); }), TX(1424)}; invoke(t202063, NM(181), SITE(130867), t202064, uint32_t(2)); }); });
(void)({ const Value t202066 = P14_87177; ({ const Value t202067[] = {({ const Value t202068[] = {TX(10136)}; call(G.arch2_3783, undefined, t202068, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t202066, NM(183), SITE(130868), t202067, uint32_t(4)); }); });
(void)({ const Value t202069 = P14_87177; ({ const Value t202070[] = {({ const Value t202071[] = {TX(10137)}; call(G.half2_3782, undefined, t202071, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t202069, NM(236), SITE(130869), t202070, uint32_t(4)); }); });
(void)({ const Value t202072 = P14_87177; ({ const Value t202073[] = {({ const Value t202074[] = {TX(10138)}; call(G.run4_3785, undefined, t202074, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t202072, NM(1805), SITE(130870), t202073, uint32_t(4)); }); });
Value M7_87178 = ({ const Value t202075[] = {TX(10139)}; call(G.half2_3782, undefined, t202075, uint32_t(1)); });
(void)({ const Value t202076 = P14_87177; ({ const Value t202077[] = {M7_87178, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t202076, NM(181), SITE(130871), t202077, uint32_t(2)); }); });
(void)({ const Value t202078 = P14_87177; ({ const Value t202079[] = {M7_87178, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t202078, NM(236), SITE(130872), t202079, uint32_t(4)); }); });
(void)({ const Value t202080 = P14_87177; ({ const Value t202081[] = {M7_87178, Value(0.4), TX(2505), Value(0.7)}; invoke(t202080, NM(183), SITE(130873), t202081, uint32_t(4)); }); });
(void)({ const Value t202082 = P14_87177; ({ const Value t202083[] = {({ const Value t202084[] = {TX(10140)}; call(G.half2_3782, undefined, t202084, uint32_t(1)); }), TX(1424)}; invoke(t202082, NM(181), SITE(130874), t202083, uint32_t(2)); }); });
for (Walk t202085(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t202085.next();) { Value y_87181 = t202085.now();
(void)({ const Value t202086 = P14_87177; ({ const Value t202087[] = {glue({TX(1643), ({ const Value t202088[] = {Value(((-41.0) - ((num(y_87181) - 22.0) * 0.6)))}; call(G.R_3778, undefined, t202088, uint32_t(1)); }), TX(1), y_87181, TX(9242), ({ const Value t202089[] = {Value((41.0 + ((num(y_87181) - 22.0) * 0.6)))}; call(G.R_3778, undefined, t202089, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t202086, NM(183), SITE(130875), t202087, uint32_t(4)); }); });
}
(void)({ const Value t202090 = P14_87177; ({ const Value t202091[] = {({ const Value t202092[] = {TX(10141)}; call(G.arch2_3783, undefined, t202092, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t202090, NM(183), SITE(130876), t202091, uint32_t(4)); }); });
(void)({ const Value t202093 = P14_87177; ({ const Value t202094[] = {({ const Value t202095[] = {TX(10142)}; call(G.shut_3784, undefined, t202095, uint32_t(1)); }), TX(1424)}; invoke(t202093, NM(96), SITE(130877), t202094, uint32_t(2)); }); });
(void)({ const Value t202096 = P14_87177; ({ const Value t202097[] = {({ const Value t202098[] = {TX(10143)}; call(G.shut_3784, undefined, t202098, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t202096, NM(1806), SITE(130878), t202097, uint32_t(4)); }); });
(void)({ const Value t202099 = P14_87177; ({ const Value t202100[] = {({ const Value t202101[] = {TX(10144)}; call(G.run4_3785, undefined, t202101, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t202099, NM(1805), SITE(130879), t202100, uint32_t(4)); }); });
(void)({ const Value t202102 = P14_87177; ({ const Value t202103[] = {({ const Value t202104[] = {TX(10145)}; call(G.half2_3782, undefined, t202104, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t202102, NM(236), SITE(130880), t202103, uint32_t(4)); }); });
(void)({ const Value t202105 = P14_87177; ({ const Value t202106[] = {({ const Value t202107[] = {TX(10146)}; call(G.shut_3784, undefined, t202107, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t202105, NM(1806), SITE(130881), t202106, uint32_t(4)); }); });
(void)({ const Value t202108 = P14_87177; ({ const Value t202109[] = {({ const Value t202110[] = {TX(10147)}; call(G.run4_3785, undefined, t202110, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.9)}; invoke(t202108, NM(1805), SITE(130882), t202109, uint32_t(4)); }); });
(void)({ const Value t202111 = P14_87177; ({ const Value t202112[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t202111, NM(573), SITE(130883), t202112, uint32_t(4)); }); });
(void)({ const Value t202113 = P14_87177; ({ const Value t202114[] = {({ const Value t202115[] = {TX(10148)}; call(G.run4_3785, undefined, t202115, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t202113, NM(1805), SITE(130884), t202114, uint32_t(4)); }); });
return undefined;
}
// bonnet 121441
Value w14821(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87182 = c[0]; 
Value b_87183 = ({ const Value t202116[] = {TX(10149)}; call(G.shut_3784, undefined, t202116, uint32_t(1)); });
(void)({ const Value t202117 = P14_87182; ({ const Value t202118[] = {b_87183, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202117, NM(236), SITE(130885), t202118, uint32_t(4)); }); });
(void)({ const Value t202119 = P14_87182; ({ const Value t202120[] = {({ const Value t202121[] = {TX(10150)}; call(G.run4_3785, undefined, t202121, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t202119, NM(183), SITE(130886), t202120, uint32_t(4)); }); });
for (Walk t202122(listed({Value(22.0), Value(45.0)})); t202122.next();) { Value x_87184 = t202122.now();
(void)({ const Value t202123 = P14_87182; ({ const Value t202124[] = {({ const Value t202125[] = {glue({x_87184, TX(10151), add(x_87184, Value((less(x_87184, Value(33.0), 0) ? (-1.6) : 1.6))), TX(10152)})}; call(G.run4_3785, undefined, t202125, uint32_t(1)); }), Value(1.4), TX(1355), Value(0.5)}; invoke(t202123, NM(183), SITE(130887), t202124, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 121674
Value w14826(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87235 = c[0]; 
Value b_87236 = ({ const Value t202634[] = {TX(10249)}; call(G.shut_3784, undefined, t202634, uint32_t(1)); });
(void)({ const Value t202635 = P14_87235; ({ const Value t202636[] = {b_87236, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202635, NM(236), SITE(131056), t202636, uint32_t(4)); }); });
(void)({ const Value t202637 = P14_87235; ({ const Value t202638[] = {({ const Value t202639[] = {TX(10250)}; call(G.run4_3785, undefined, t202639, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t202637, NM(183), SITE(131057), t202638, uint32_t(4)); }); });
(void)({ const Value t202640 = P14_87235; ({ const Value t202641[] = {({ const Value t202642[] = {TX(10251)}; call(G.run4_3785, undefined, t202642, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202640, NM(183), SITE(131058), t202641, uint32_t(4)); }); });
(void)({ const Value t202643 = P14_87235; ({ const Value t202644[] = {({ const Value t202645[] = {TX(10252)}; call(G.run4_3785, undefined, t202645, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202643, NM(183), SITE(131059), t202644, uint32_t(4)); }); });
for (Walk t202646(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t202646.next();) { Value y_87237 = t202646.now();
(void)({ const Value t202647 = P14_87235; ({ const Value t202648[] = {glue({TX(10253), y_87237, TX(10254)}), Value(0.45), TX(1424), Value(0.8)}; invoke(t202647, NM(183), SITE(131060), t202648, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 125877
Value w15006(const Call& c) { (void)c;     Value P14_88161 = c[0]; 
Value d_88162 = TX(11797);
(void)({ const Value t210429 = P14_88161; ({ const Value t210430[] = {d_88162, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210429, NM(236), SITE(133891), t210430, uint32_t(4)); }); });
(void)({ const Value t210431 = P14_88161; ({ const Value t210432[] = {TX(11798), Value(0.8), TX(1424), Value(0.9)}; invoke(t210431, NM(183), SITE(133892), t210432, uint32_t(4)); }); });
(void)({ const Value t210433 = P14_88161; ({ const Value t210434[] = {TX(11799), Value(0.8), TX(1424), Value(0.9)}; invoke(t210433, NM(183), SITE(133893), t210434, uint32_t(4)); }); });
return undefined;
}
// rear 127818
Value w15081(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88686 = c[0]; 
Value D9_88687 = ({ const Value t213673[] = {G.B40_3910}; call(G.sym_3833, undefined, t213673, uint32_t(1)); }); Value Q2_88688 = TX(12454);
(void)({ const Value t213674 = P14_88686; ({ const Value t213675[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t213674, NM(539), SITE(135171), t213675, uint32_t(3)); }); });
(void)({ const Value t213676[] = {P14_88686, Value(124.0), Value(14.0), Value(36.0)}; call(G.under7_3839, undefined, t213676, uint32_t(4)); });
(void)({ const Value t213677 = P14_88686; ({ const Value t213678[] = {({ const Value t213679[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box7_3836, undefined, t213679, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t213677, NM(181), SITE(135172), t213678, uint32_t(2)); }); });
(void)({ const Value t213680 = P14_88686; ({ const Value t213681[] = {Q2_88688, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213680, NM(96), SITE(135173), t213681, uint32_t(2)); }); });
(void)({ const Value t213682 = P14_88686; ({ const Value t213683[] = {D9_88687}; invoke(t213682, NM(181), SITE(135174), t213683, uint32_t(1)); }); });
(void)({ const Value t213684[] = {P14_88686, D9_88687, Value(88.0), Value(27.0), Value(141.6)}; call(G.round11_3837, undefined, t213684, uint32_t(5)); });
(void)({ const Value t213685 = P14_88686; ({ const Value t213686[] = {Q2_88688, Value(0.3), TX(2505), Value(0.7)}; invoke(t213685, NM(1805), SITE(135175), t213686, uint32_t(4)); }); });
Value W8_88689 = TX(12455);
(void)({ const Value t213687 = P14_88686; ({ const Value t213688[] = {W8_88689, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t213687, NM(181), SITE(135176), t213688, uint32_t(2)); }); });
(void)({ const Value t213689 = P14_88686; ({ const Value t213690[] = {TX(12456), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t213689, NM(236), SITE(135177), t213690, uint32_t(4)); }); });
for (Walk t213691(listed({Value((-36.0)), Value(36.0)})); t213691.next();) { Value x_88698 = t213691.now();
(void)({ const Value t213692 = P14_88686; ({ const Value t213693[] = {({ const Value t213694[] = {x_88698, Value(108.0), Value(24.0), Value(20.0), Value(6.0)}; call(G.box7_3836, undefined, t213694, uint32_t(5)); }), TX(1424), Value(0.3)}; invoke(t213692, NM(181), SITE(135178), t213693, uint32_t(3)); }); });
}
{ double y_88699 = 100.0;
for (; (y_88699 < 132.0); (void)(y_88699 = (y_88699 + 2.6))) {
(void)({ const Value t213696 = P14_88686; ({ const Value t213697[] = {glue({TX(1643), Value(((-55.0) + ((y_88699 - 98.0) * 0.125))), TX(1), Value(y_88699), TX(2502), Value((55.0 - ((y_88699 - 98.0) * 0.125))), TX(1), Value(y_88699)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t213696, NM(183), SITE(135179), t213697, uint32_t(4)); }); });
} }
(void)({ const Value t213698 = P14_88686; ({ const Value t213699[] = {W8_88689, Value(0.5), TX(2505), Value(0.8)}; invoke(t213698, NM(183), SITE(135180), t213699, uint32_t(4)); }); });
(void)({ const Value t213700 = P14_88686; ({ const Value t213701[] = {TX(12457), Value(0.9), TX(1424)}; invoke(t213700, NM(183), SITE(135181), t213701, uint32_t(3)); }); });
(void)({ const Value t213702 = P14_88686; ({ const Value t213703[] = {TX(12458), Value(0.6), TX(1424), Value(0.9)}; invoke(t213702, NM(183), SITE(135182), t213703, uint32_t(4)); }); });
(void)({ const Value t213704 = P14_88686; ({ const Value t213705[] = {({ const Value t213706[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_3835, undefined, t213706, uint32_t(4)); }), TX(1424)}; invoke(t213704, NM(181), SITE(135183), t213705, uint32_t(2)); }); });
Value G16_88690 = TX(12459);
(void)({ const Value t213707 = P14_88686; ({ const Value t213708[] = {G16_88690, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.6), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213707, NM(236), SITE(135184), t213708, uint32_t(4)); }); });
(void)({ const Value t213709 = P14_88686; ({ const Value t213710[] = {TX(12460), Value(0.5), TX(2505), Value(0.8)}; invoke(t213709, NM(183), SITE(135185), t213710, uint32_t(4)); }); });
Value N8_88691 = TX(12461);
(void)({ const Value t213711 = P14_88686; ({ const Value t213712[] = {N8_88691, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.02)}), listed({Value(0.8), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t213711, NM(236), SITE(135186), t213712, uint32_t(4)); }); });
(void)({ const Value t213713 = P14_88686; ({ const Value t213714[] = {N8_88691, Value(0.35), TX(2505), Value(0.5)}; invoke(t213713, NM(183), SITE(135187), t213714, uint32_t(4)); }); });
Value Y_88692 = TX(12462);
(void)({ const Value t213715 = P14_88686; ({ const Value t213716[] = {Y_88692, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t213715, NM(236), SITE(135188), t213716, uint32_t(4)); }); });
(void)({ const Value t213717 = P14_88686; ({ const Value t213718[] = {Y_88692, Value(0.4), TX(2505), Value(0.6)}; invoke(t213717, NM(183), SITE(135189), t213718, uint32_t(4)); }); });
(void)({ const Value t213719 = P14_88686; ({ const Value t213720[] = {({ const Value t213721[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box7_3836, undefined, t213721, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t213719, NM(181), SITE(135190), t213720, uint32_t(3)); }); });
(void)({ const Value t213722 = P14_88686; ({ const Value t213723[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t213722, NM(573), SITE(135191), t213723, uint32_t(4)); }); });
(void)({ const Value t213724 = P14_88686; ({ const Value t213725[] = {({ const Value t213726[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box7_3836, undefined, t213726, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213724, NM(181), SITE(135192), t213725, uint32_t(3)); }); });
(void)({ const Value t213727 = P14_88686; ({ const Value t213728[] = {({ const Value t213729[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box7_3836, undefined, t213729, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213727, NM(181), SITE(135193), t213728, uint32_t(3)); }); });
(void)({ const Value t213730 = P14_88686; ({ const Value t213731[] = {({ const Value t213732[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box7_3836, undefined, t213732, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213730, NM(181), SITE(135194), t213731, uint32_t(3)); }); });


Value L3_88695 = f15083(66.0, 136.4);
(void)({ const Value t213733 = P14_88686; ({ const Value t213734[] = {L3_88695, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t213733, NM(96), SITE(135195), t213734, uint32_t(2)); }); });
(void)({ const Value t213735 = P14_88686; ({ const Value t213736[] = {TX(46), f15083(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t213735, NM(257), SITE(135196), t213736, uint32_t(3)); }); });
(void)({ const Value t213737 = P14_88686; ({ const Value t213738[] = {TX(1857), f15083(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t213737, NM(257), SITE(135197), t213738, uint32_t(3)); }); });
(void)({ const Value t213739 = P14_88686; ({ const Value t213740[] = {TX(2524), f15083(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t213739, NM(257), SITE(135198), t213740, uint32_t(3)); }); });
(void)({ const Value t213741 = P14_88686; ({ const Value t213742[] = {TX(46), f15083(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t213741, NM(257), SITE(135199), t213742, uint32_t(3)); }); });
(void)({ const Value t213743 = P14_88686; ({ const Value t213744[] = {f15083(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t213743, NM(96), SITE(135200), t213744, uint32_t(2)); }); });
{ double y_88713 = 68.0;
for (; (y_88713 < 135.0); (void)(y_88713 = (y_88713 + 1.9))) {
(void)({ const Value t213746 = P14_88686; ({ const Value t213747[] = {glue({TX(1643), add(f15082(y_88713, 0.0), Value(0.6)), TX(1), Value(y_88713), TX(2502), Value((num(f15082(y_88713, 1.0)) - 0.6)), TX(1), Value(y_88713)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t213746, NM(1805), SITE(135201), t213747, uint32_t(4)); }); });
} }
(void)({ const Value t213748 = P14_88686; ({ const Value t213749[] = {L3_88695, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t213748, NM(1806), SITE(135202), t213749, uint32_t(4)); }); });
(void)({ const Value t213750 = P14_88686; ({ const Value t213751[] = {L3_88695, Value(0.5), TX(2505), Value(0.85)}; invoke(t213750, NM(1805), SITE(135203), t213751, uint32_t(4)); }); });
Value U2_88696 = TX(12463);
(void)({ const Value t213752 = P14_88686; ({ const Value t213753[] = {U2_88696, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t213752, NM(181), SITE(135204), t213753, uint32_t(2)); }); });
(void)({ const Value t213754 = P14_88686; ({ const Value t213755[] = {U2_88696, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t213754, NM(236), SITE(135205), t213755, uint32_t(4)); }); });
(void)({ const Value t213756 = P14_88686; ({ const Value t213757[] = {U2_88696, Value(0.4), TX(2505), Value(0.8)}; invoke(t213756, NM(183), SITE(135206), t213757, uint32_t(4)); }); });
(void)({ const Value t213758 = P14_88686; ({ const Value t213759[] = {TX(12464), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.14)})})}; invoke(t213758, NM(236), SITE(135207), t213759, uint32_t(4)); }); });
(void)({ const Value t213760 = P14_88686; ({ const Value t213761[] = {TX(12465), Value(0.35), TX(2505), Value(0.4)}; invoke(t213760, NM(183), SITE(135208), t213761, uint32_t(4)); }); });
(void)({ const Value t213762 = P14_88686; ({ const Value t213763[] = {TX(12466), Value(0.4), TX(2505), Value(0.5)}; invoke(t213762, NM(183), SITE(135209), t213763, uint32_t(4)); }); });
(void)({ const Value t213764 = P14_88686; ({ const Value t213765[] = {({ const Value t213766[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box7_3836, undefined, t213766, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t213764, NM(181), SITE(135210), t213765, uint32_t(3)); }); });
(void)({ const Value t213767 = P14_88686; ({ const Value t213768[] = {({ const Value t213769[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box7_3836, undefined, t213769, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t213767, NM(181), SITE(135211), t213768, uint32_t(3)); }); });
(void)({ const Value t213770 = P14_88686; ({ const Value t213771[] = {TX(12467), Value(0.4), TX(2505), Value(0.4)}; invoke(t213770, NM(1805), SITE(135212), t213771, uint32_t(4)); }); });
(void)({ const Value t213772 = P14_88686; ({ const Value t213773[] = {TX(12468), TX(1424)}; invoke(t213772, NM(181), SITE(135213), t213773, uint32_t(2)); }); });
(void)({ const Value t213774 = P14_88686; ({ const Value t213775[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t213774, NM(743), SITE(135214), t213775, uint32_t(5)); }); });
Value R3_88697 = TX(12469);
(void)({ const Value t213776 = P14_88686; ({ const Value t213777[] = {R3_88697}; invoke(t213776, NM(181), SITE(135215), t213777, uint32_t(1)); }); });
(void)({ const Value t213778 = P14_88686; ({ const Value t213779[] = {R3_88697, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t213778, NM(236), SITE(135216), t213779, uint32_t(4)); }); });
(void)({ const Value t213780 = P14_88686; ({ const Value t213781[] = {TX(12470), Value(0.5), TX(2505), Value(0.8)}; invoke(t213780, NM(183), SITE(135217), t213781, uint32_t(4)); }); });
return undefined;
}
// front 128333
Value w15097(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88845 = c[0]; 
Value D9_88846 = ({ const Value t214583[] = {G.F43_3918}; call(G.sym_3833, undefined, t214583, uint32_t(1)); });
(void)({ const Value t214584 = P14_88845; ({ const Value t214585[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t214584, NM(539), SITE(135530), t214585, uint32_t(3)); }); });
(void)({ const Value t214586[] = {P14_88845, Value(126.0), Value(12.0), Value(18.0)}; call(G.under7_3839, undefined, t214586, uint32_t(4)); });
(void)({ const Value t214587 = P14_88845; ({ const Value t214588[] = {D9_88846}; invoke(t214587, NM(181), SITE(135531), t214588, uint32_t(1)); }); });
(void)({ const Value t214589[] = {P14_88845, D9_88846, Value(94.8), Value(14.0), Value(121.8)}; call(G.round11_3837, undefined, t214589, uint32_t(5)); });
(void)({ const Value t214590[] = {P14_88845, D9_88846, Value(24.0), Value(34.0), Value(48.0), TX(1416), Value(0.1)}; call(G.band4_3838, undefined, t214590, uint32_t(7)); });
Value W8_88847 = TX(12615);
(void)({ const Value t214591[] = {P14_88845, W8_88847, TX(12616), Value(87.0), Value(117.0), listed({listed({Value(33.0), Value(98.0), Value(21.0), Value(12.0)})})}; call(G.pane6_3840, undefined, t214591, uint32_t(6)); });
(void)({ const Value t214592 = P14_88845; ({ const Value t214593[] = {({ const Value t214594[] = {Value(0.0), Value(107.0), Value(14.0), Value(6.0), Value(1.8)}; call(G.box7_3836, undefined, t214594, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t214592, NM(181), SITE(135532), t214593, uint32_t(3)); }); });
(void)({ const Value t214595 = P14_88845; ({ const Value t214596[] = {TX(12617), Value(1.2), TX(1424), Value(1.0)}; invoke(t214595, NM(183), SITE(135533), t214596, uint32_t(4)); }); });
(void)({ const Value t214597 = P14_88845; ({ const Value t214598[] = {W8_88847, Value(0.5), TX(2510), Value(0.9)}; invoke(t214597, NM(183), SITE(135534), t214598, uint32_t(4)); }); });
Value N8_88848 = TX(12618);
(void)({ const Value t214599 = P14_88845; ({ const Value t214600[] = {N8_88848, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.55), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t214599, NM(236), SITE(135535), t214600, uint32_t(4)); }); });
(void)({ const Value t214601 = P14_88845; ({ const Value t214602[] = {TX(12619), Value(0.5), TX(2505), Value(0.75)}; invoke(t214601, NM(1805), SITE(135536), t214602, uint32_t(4)); }); });
(void)({ const Value t214603 = P14_88845; ({ const Value t214604[] = {TX(12620), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t214603, NM(1806), SITE(135537), t214604, uint32_t(4)); }); });
Value V3_88849 = TX(12621);
(void)({ const Value t214605 = P14_88845; ({ const Value t214606[] = {V3_88849, TX(1424)}; invoke(t214605, NM(96), SITE(135538), t214606, uint32_t(2)); }); });
{ double x_88853 = 26.0;
for (; (x_88853 < 43.0); (void)(x_88853 = (x_88853 + 1.8))) {
(void)({ const Value t214608 = P14_88845; ({ const Value t214609[] = {glue({TX(1643), Value(x_88853), TX(12622), Value(x_88853), TX(12623)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t214608, NM(1805), SITE(135539), t214609, uint32_t(4)); }); });
} }
(void)({ const Value t214610 = P14_88845; ({ const Value t214611[] = {V3_88849, Value(0.45), TX(2505), Value(0.8)}; invoke(t214610, NM(1805), SITE(135540), t214611, uint32_t(4)); }); });
(void)({ const Value t214612 = P14_88845; ({ const Value t214613[] = {TX(12624), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214612, NM(1806), SITE(135541), t214613, uint32_t(4)); }); });
(void)({ const Value t214614 = P14_88845; ({ const Value t214615[] = {TX(12625), TX(1424)}; invoke(t214614, NM(181), SITE(135542), t214615, uint32_t(2)); }); });
(void)({ const Value t214616 = P14_88845; ({ const Value t214617[] = {TX(12626), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t214616, NM(236), SITE(135543), t214617, uint32_t(4)); }); });
(void)({ const Value t214618 = P14_88845; ({ const Value t214619[] = {({ const Value t214620[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3835, undefined, t214620, uint32_t(4)); }), TX(1423)}; invoke(t214618, NM(181), SITE(135544), t214619, uint32_t(2)); }); });
(void)({ const Value t214621 = P14_88845; ({ const Value t214622[] = {({ const Value t214623[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_3835, undefined, t214623, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214621, NM(181), SITE(135545), t214622, uint32_t(2)); }); });
(void)({ const Value t214624 = P14_88845; ({ const Value t214625[] = {({ const Value t214626[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_3835, undefined, t214626, uint32_t(4)); }), TX(1423)}; invoke(t214624, NM(181), SITE(135546), t214625, uint32_t(2)); }); });
(void)({ const Value t214627 = P14_88845; ({ const Value t214628[] = {({ const Value t214629[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3835, undefined, t214629, uint32_t(4)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t214627, NM(183), SITE(135547), t214628, uint32_t(4)); }); });
Value L3_88850 = TX(12627);
(void)({ const Value t214630 = P14_88845; ({ const Value t214631[] = {L3_88850, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t214630, NM(96), SITE(135548), t214631, uint32_t(2)); }); });
(void)({ const Value t214632 = P14_88845; ({ const Value t214633[] = {L3_88850, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t214632, NM(1806), SITE(135549), t214633, uint32_t(4)); }); });
(void)({ const Value t214634 = P14_88845; ({ const Value t214635[] = {({ const Value t214636[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_3835, undefined, t214636, uint32_t(3)); }), TX(1424)}; invoke(t214634, NM(96), SITE(135550), t214635, uint32_t(2)); }); });
(void)({ const Value t214637 = P14_88845; ({ const Value t214638[] = {({ const Value t214639[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_3835, undefined, t214639, uint32_t(3)); }), TX(1423)}; invoke(t214637, NM(96), SITE(135551), t214638, uint32_t(2)); }); });
(void)({ const Value t214640 = P14_88845; ({ const Value t214641[] = {TX(180), ({ const Value t214642[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_3835, undefined, t214642, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t214640, NM(257), SITE(135552), t214641, uint32_t(3)); }); });
(void)({ const Value t214643 = P14_88845; ({ const Value t214644[] = {({ const Value t214645[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_3835, undefined, t214645, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t214643, NM(96), SITE(135553), t214644, uint32_t(3)); }); });
(void)({ const Value t214646 = P14_88845; ({ const Value t214647[] = {TX(12628), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t214646, NM(96), SITE(135554), t214647, uint32_t(2)); }); });
(void)({ const Value t214648 = P14_88845; ({ const Value t214649[] = {TX(1857), TX(12629), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t214648, NM(257), SITE(135555), t214649, uint32_t(3)); }); });
(void)({ const Value t214650 = P14_88845; ({ const Value t214651[] = {TX(8816), TX(12630), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t214650, NM(257), SITE(135556), t214651, uint32_t(3)); }); });
(void)({ const Value t214652 = P14_88845; ({ const Value t214653[] = {L3_88850, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t214652, NM(1806), SITE(135557), t214653, uint32_t(4)); }); });
(void)({ const Value t214654 = P14_88845; ({ const Value t214655[] = {L3_88850, Value(0.5), TX(2505), Value(0.85)}; invoke(t214654, NM(1805), SITE(135558), t214655, uint32_t(4)); }); });
Value O2_88851 = TX(12631);
(void)({ const Value t214656 = P14_88845; ({ const Value t214657[] = {TX(12632), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.4), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.14)})})}; invoke(t214656, NM(1806), SITE(135559), t214657, uint32_t(4)); }); });
(void)({ const Value t214658 = P14_88845; ({ const Value t214659[] = {O2_88851, TX(1424)}; invoke(t214658, NM(96), SITE(135560), t214659, uint32_t(2)); }); });
(void)({ const Value t214660[] = {P14_88845, O2_88851, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3919, undefined, t214660, uint32_t(10)); });
(void)({ const Value t214661[] = {P14_88845, TX(12633), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3919, undefined, t214661, uint32_t(10)); });
(void)({ const Value t214662 = P14_88845; ({ const Value t214663[] = {O2_88851, Value(0.55), TX(2505), Value(0.8)}; invoke(t214662, NM(1805), SITE(135561), t214663, uint32_t(4)); }); });
(void)({ const Value t214664 = P14_88845; ({ const Value t214665[] = {TX(12634), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t214664, NM(1806), SITE(135562), t214665, uint32_t(4)); }); });
Value G16_88852 = TX(12635);
(void)({ const Value t214666 = P14_88845; ({ const Value t214667[] = {G16_88852, TX(1424)}; invoke(t214666, NM(181), SITE(135563), t214667, uint32_t(2)); }); });
(void)({ const Value t214668[] = {P14_88845, G16_88852, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_3919, undefined, t214668, uint32_t(10)); });
(void)({ const Value t214669 = P14_88845; ({ const Value t214670[] = {G16_88852, Value(0.55), TX(2505), Value(0.8)}; invoke(t214669, NM(183), SITE(135564), t214670, uint32_t(4)); }); });
(void)({ const Value t214671 = P14_88845; ({ const Value t214672[] = {TX(12636), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214671, NM(181), SITE(135565), t214672, uint32_t(2)); }); });
(void)({ const Value t214673 = P14_88845; ({ const Value t214674[] = {TX(12637), Value(0.4), TX(1424), Value(0.8)}; invoke(t214673, NM(183), SITE(135566), t214674, uint32_t(4)); }); });
(void)({ const Value t214675 = P14_88845; ({ const Value t214676[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t214675, NM(573), SITE(135567), t214676, uint32_t(4)); }); });
return undefined;
}
// draw 130516
Value w15195(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89453 = c[0]; Value L3_89454 = c[1]; Value X_89455 = c[2]; 
const Value t218802 = listOf(({ const Value t218801[] = {P14_89453, L3_89454, X_89455, made(SHAPE(2086), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_3956, undefined, t218801, uint32_t(4)); })); Value x_89456 = element(t218802, 0.0); Value y_89457 = element(t218802, 1.0);
(void)({ const Value t218803[] = {P14_89453, ({ const Value t218804[] = {Value((num(x_89456) * 0.8)), Value(0.0), Value((num(x_89456) * 0.62)), y_89457}; call(G.between4_3967, undefined, t218804, uint32_t(4)); }), Value(0.0), y_89457, Value(0.05)}; call(G.raise_3959, undefined, t218803, uint32_t(5)); });
(void)({ const Value t218805[] = {P14_89453, ({ const Value t218806[] = {Value((num(x_89456) * 0.8)), Value(0.0), Value((num(x_89456) * 0.62)), y_89457, Value((-2.0))}; call(G.two5_3965, undefined, t218806, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_3958, undefined, t218805, uint32_t(4)); });
(void)({ const Value t218807[] = {P14_89453, ({ const Value t218808[] = {Value((num(x_89456) * 0.86)), Value(0.0), Value((num(x_89456) * 0.68)), y_89457, Value((-2.0))}; call(G.two5_3965, undefined, t218808, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim10_3955, undefined, t218807, uint32_t(4)); });
(void)({ const Value t218809[] = {P14_89453, ({ const Value t218810[] = {Value((num(x_89456) * 1.32)), Value(0.0), Value((num(x_89456) * 1.24)), Value((num(y_89457) - 6.0)), Value(3.0)}; call(G.two5_3965, undefined, t218810, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3958, undefined, t218809, uint32_t(4)); });
(void)({ const Value t218811[] = {P14_89453, Value((num(x_89456) * 1.36)), Value((num(x_89456) * 1.3)), Value(0.0), add(L3_89454, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t218811, uint32_t(8)); });
(void)({ const Value t218812[] = {P14_89453, Value((num(x_89456) * 0.34)), Value(3.0)}; call(G.jets_3964, undefined, t218812, uint32_t(3)); });
return undefined;
}
// step 131401
Value w15331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t219966 = c[0]; if (t219966.undef()) t219966 = Value(10.0); Value budget_90049 = t219966; Value t219967 = c[1]; if (t219967.undef()) t219967 = Value(3.0); Value most_90050 = t219967; 
if (truthy(get(self, NM(1915), SITE(137386)))) {
{
Value j_90061 = get(self, NM(1915), SITE(137387)); Value r_90062 = ({ const Value t219968 = get(j_90061, NM(3253), SITE(137388)); invoke(t219968, NM(494), SITE(137389), nullptr, uint32_t(0)); });
if (truthy(get(r_90062, NM(860), SITE(137390)))) {
{
(void)({ const Value t219969 = null; set(self, NM(1915), t219969, SITE(137391)); t219969; });
(void)({ const Value t219970 = self; ({ const Value t219971[] = {TX(1268), get(j_90061, NM(115), SITE(137392)), get(r_90062, NM(495), SITE(137393))}; invoke(t219970, NM(967), SITE(137394), t219971, uint32_t(3)); }); });
(void)({ const Value t219972 = get(self, NM(312), SITE(137395)); invoke(t219972, NM(540), SITE(137396), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_90062, NM(495), SITE(137397)))) {
(void)({ const Value t219973 = self; ({ const Value t219974[] = {TX(13384), get(j_90061, NM(115), SITE(137398)), get(r_90062, NM(495), SITE(137399))}; invoke(t219973, NM(967), SITE(137400), t219974, uint32_t(3)); }); });
}
}
}
}
Value l_90051 = ({ const Value t219975 = get(self, NM(1391), SITE(137401)); truthy(t219975) ? t219975 : Value(array()); }); Value own8_90052 = ({ const Value t219976 = l_90051; ({ const Value t219977[] = {Value(function(w15332, "", 1, {}, 2))}; invoke(t219976, NM(500), SITE(137402), t219977, uint32_t(1)); }); }); Value car3_90053 = Value(function(w15333, "car3", 1, {l_90051, self}, 2));
if (less(own8_90052, Value(0.0), 3)) {
return ({ const Value t219978[] = {own8_90052}; call(car3_90053, undefined, t219978, uint32_t(1)); });
}
if (truthy(({ const Value t219980 = lengthOf(l_90051, SITE(137403)); !truthy(t219980) ? t219980 : Value(({ const bool t219979 = !truthy(get(self, NM(363), SITE(137404))); set(self, NM(363), Value(t219979), SITE(137405)); t219979; })); }))) {
return ({ const Value t219981[] = {Value(0.0)}; call(car3_90053, undefined, t219981, uint32_t(1)); });
}
Value q2_90054 = get(self, NM(554), SITE(137406));
if ((!truthy(q2_90054) || !truthy(get(self, NM(2617), SITE(137407))))) {
return (truthy(lengthOf(l_90051, SITE(137409))) ? ({ const Value t219982[] = {Value(0.0)}; call(car3_90053, undefined, t219982, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1915), SITE(137408)))));
}
Value st4_90055 = get(self, NM(3252), SITE(137410));
(void)({ const Value t219983 = get(q2_90054, NM(122), SITE(137411)); set(st4_90055, NM(102), t219983, SITE(137412)); t219983; });
(void)({ const Value t219984 = get(q2_90054, NM(123), SITE(137413)); set(st4_90055, NM(123), t219984, SITE(137414)); t219984; });
(void)({ const Value t219985 = get(q2_90054, NM(77), SITE(137415)); set(st4_90055, NM(53), t219985, SITE(137416)); t219985; });
(void)({ const Value t219986 = get(q2_90054, NM(204), SITE(137417)); set(st4_90055, NM(204), t219986, SITE(137418)); t219986; });
if (!equal(get(self, NM(3254), SITE(137419)), q2_90054)) {
{
(void)({ const Value t219987 = q2_90054; set(self, NM(3254), t219987, SITE(137420)); t219987; });
(void)({ const Value t219988 = st4_90055; ({ const Value t219989[] = {get(q2_90054, NM(77), SITE(137421))}; invoke(t219988, NM(3255), SITE(137422), t219989, uint32_t(1)); }); });
}
}
Value sc_90056 = ({ const Value t219991 = self; Value t219990 = get(t219991, NM(1989), SITE(137423)); if (!truthy(t219990)) { t219990 = ({ const Value t219992[] = {get(self, NM(312), SITE(137425)), get(self, NM(4), SITE(137426)), get(self, NM(1433), SITE(137427)), st4_90055, get(q2_90054, NM(77), SITE(137428))}; construct(G.Scene2_3590, t219992, uint32_t(5)); }); set(t219991, NM(1989), t219990, SITE(137424)); } t219990; });
(void)({ const Value t219993 = get(q2_90054, NM(332), SITE(137429)); set(sc_90056, NM(332), t219993, SITE(137430)); t219993; });
(void)({ const Value t219994 = get(q2_90054, NM(333), SITE(137431)); set(sc_90056, NM(333), t219994, SITE(137432)); t219994; });
(void)({ const Value t219995 = get(q2_90054, NM(596), SITE(137433)); set(sc_90056, NM(596), t219995, SITE(137434)); t219995; });
double lead_90057 = (less(get(q2_90054, NM(167), SITE(137437)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_90054, NM(167), SITE(137435))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_90054, NM(167), SITE(137436)))) * 1.6)));
if (truthy(({ const Value t220002 = get(self, NM(3256), SITE(137438)); !truthy(t220002) ? t220002 : Value(((({ double t220000 = ({ double t219998 = std::fabs(({ Value t219996 = element(get(self, NM(3256), SITE(137439)), 0.0); (num(t219996) - num(element(get(q2_90054, NM(204), SITE(137440)), 0.0))); })); (t219998 + std::fabs(({ Value t219997 = element(get(self, NM(3256), SITE(137441)), 1.0); (num(t219997) - num(element(get(q2_90054, NM(204), SITE(137442)), 1.0))); }))); }); (t220000 + std::fabs(({ Value t219999 = element(get(self, NM(3256), SITE(137443)), 2.0); (num(t219999) - num(element(get(q2_90054, NM(204), SITE(137444)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t220001 = get(self, NM(3257), SITE(137445)); (num(t220001) - num(get(q2_90054, NM(203), SITE(137446)))); })) > 0.14))); }))) {
{
(void)({ const Value t220003 = sc_90056; invoke(t220003, NM(3211), SITE(137447), nullptr, uint32_t(0)); });
(void)({ const Value t220004 = null; set(self, NM(3256), t220004, SITE(137448)); t220004; });
}
}
if (!truthy(get(self, NM(3256), SITE(137449)))) {
{
(void)({ const Value t220005 = get(q2_90054, NM(204), SITE(137450)); set(self, NM(3256), t220005, SITE(137451)); t220005; });
(void)({ const Value t220006 = get(q2_90054, NM(203), SITE(137452)); set(self, NM(3257), t220006, SITE(137453)); t220006; });
}
}
Value t0_90058 = ({ const Value t220007 = global(NM(1028), SITE(137454)); invoke(t220007, NM(939), SITE(137455), nullptr, uint32_t(0)); });
Value n3_90059 = Value(0.0); Value m3_90060 = undefined;
do {
{
(void)(m3_90060 = (truthy(({ const Value t220010 = sc_90056; ({ const Value t220011[] = {get(q2_90054, NM(77), SITE(137458)), Value(lead_90057)}; invoke(t220010, NM(276), SITE(137459), t220011, uint32_t(2)); }); })) ? ({ const Value t220008 = sc_90056; ({ const Value t220009[] = {get(q2_90054, NM(77), SITE(137456)), Value(1.0), budget_90049, Value(lead_90057)}; invoke(t220008, NM(1189), SITE(137457), t220009, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t220012 = m3_90060; if (!truthy(t220012)) { t220012 = ({ const Value t220013 = sc_90056; ({ const Value t220014[] = {get(q2_90054, NM(77), SITE(137460)), Value(1.0), Value(lead_90057)}; invoke(t220013, NM(2314), SITE(137461), t220014, uint32_t(3)); }); }); m3_90060 = t220012; } t220012; });
if (!truthy(m3_90060)) {
(void)(m3_90060 = ({ Value t220017 = m3_90060; add(t220017, ({ const Value t220015 = sc_90056; ({ const Value t220016[] = {get(q2_90054, NM(77), SITE(137462)), Value(2.0), budget_90049, Value(lead_90057)}; invoke(t220015, NM(1189), SITE(137463), t220016, uint32_t(4)); }); })); }));
}
if (!truthy(m3_90060)) {
(void)(m3_90060 = ({ Value t220020 = m3_90060; add(t220020, ({ const Value t220018 = sc_90056; ({ const Value t220019[] = {get(q2_90054, NM(77), SITE(137464))}; invoke(t220018, NM(2990), SITE(137465), t220019, uint32_t(1)); }); })); }));
}
(void)(n3_90059 = ({ Value t220021 = n3_90059; add(t220021, m3_90060); }));
}
} while (truthy(({ const Value t220024 = ({ const Value t220023 = m3_90060; !truthy(t220023) ? t220023 : Value(less(Value((num(({ const Value t220022 = global(NM(1028), SITE(137466)); invoke(t220022, NM(939), SITE(137467), nullptr, uint32_t(0)); })) - num(t0_90058))), budget_90049, 0)); }); !truthy(t220024) ? t220024 : Value(less(n3_90059, most_90050, 0)); })));
(void)({ const Value t220025 = self; ({ const Value t220026[] = {sc_90056}; invoke(t220025, NM(2112), SITE(137468), t220026, uint32_t(1)); }); });
return Value(((less(n3_90059, Value(0.0), 1) || less(lengthOf(l_90051, SITE(137469)), Value(0.0), 1)) || !!truthy(get(self, NM(1915), SITE(137470)))));
}
// car 131501
Value w15339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90089 = c[0]; 
(void)({ const Value t220111 = ({ const Value t220110 = self; Value t220109 = get(t220110, NM(1391), SITE(137588)); if (!truthy(t220109)) { t220109 = Value(array()); set(t220110, NM(1391), t220109, SITE(137589)); } t220109; }); ({ const Value t220112[] = {q2_90089}; invoke(t220111, NM(2), SITE(137590), t220112, uint32_t(1)); }); });
return undefined;
}
// one 131687
Value w15364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t220306 = listOf(c[0]); Value what_90138 = element(t220306, 0.0); Value a2_90139 = element(t220306, 1.0); Value b_90140 = element(t220306, 2.0); Value c2_90141 = element(t220306, 3.0); Value d_90142 = element(t220306, 4.0); Value e_90143 = element(t220306, 5.0); Value f3_90144 = element(t220306, 6.0); 
const Value t220307 = self; needObject(t220307); Value gl_90145 = get(t220307, NM(312), SITE(137802)); Value o_90146 = get(t220307, NM(112), SITE(137803));
{ const Value t220308 = what_90138; int t220309 = -1; if (t220309 < 0 && equal(t220308, TX(1404))) t220309 = 0; if (t220309 < 0 && equal(t220308, TX(13381))) t220309 = 1; if (t220309 < 0 && equal(t220308, TX(657))) t220309 = 2; if (t220309 < 0 && equal(t220308, TX(13382))) t220309 = 3; if (t220309 < 0 && equal(t220308, TX(4740))) t220309 = 4; if (t220309 < 0 && equal(t220308, TX(3817))) t220309 = 5; if (t220309 < 0 && equal(t220308, TX(13383))) t220309 = 6; if (t220309 < 0 && equal(t220308, TX(1268))) t220309 = 7; if (t220309 < 0 && equal(t220308, TX(13384))) t220309 = 8; if (t220309 < 0 && equal(t220308, TX(2525))) t220309 = 9; if (t220309 < 0 && equal(t220308, TX(13385))) t220309 = 10; if (t220309 < 0 && equal(t220308, TX(13387))) t220309 = 11; if (t220309 < 0 && equal(t220308, TX(13389))) t220309 = 12; if (t220309 < 0 && equal(t220308, TX(4992))) t220309 = 13; if (t220309 < 0 && equal(t220308, TX(2483))) t220309 = 14; if (t220309 < 0 && equal(t220308, TX(13390))) t220309 = 15; if (t220309 < 0 && equal(t220308, TX(13388))) t220309 = 16; switch (t220309) {
case 0: {
(void)({ const Value t220310 = o_90146; ({ const Value t220311[] = {a2_90139, ({ const Value t220312 = gl_90145; ({ const Value t220313[] = {b_90140, c2_90141}; invoke(t220312, NM(1733), SITE(137804), t220313, uint32_t(2)); }); })}; invoke(t220310, NM(179), SITE(137805), t220311, uint32_t(2)); }); });
return get(c2_90141, NM(3128), SITE(137806));
}
case 1: {
(void)({ const Value t220314 = o_90146; ({ const Value t220315[] = {a2_90139, ({ const Value t220316 = gl_90145; ({ const Value t220317[] = {b_90140, c2_90141, d_90142}; invoke(t220316, NM(1321), SITE(137807), t220317, uint32_t(3)); }); })}; invoke(t220314, NM(179), SITE(137808), t220315, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t220318 = gl_90145; ({ const Value t220319[] = {({ const Value t220320 = o_90146; ({ const Value t220321[] = {a2_90139}; invoke(t220320, NM(176), SITE(137809), t220321, uint32_t(1)); }); }), b_90140, c2_90141, d_90142, e_90143, f3_90144}; invoke(t220318, NM(2956), SITE(137810), t220319, uint32_t(6)); }); });
return get(b_90140, NM(3128), SITE(137811));
}
case 3: {
(void)({ const Value t220322 = gl_90145; ({ const Value t220323[] = {({ const Value t220324 = o_90146; ({ const Value t220325[] = {a2_90139}; invoke(t220324, NM(176), SITE(137812), t220325, uint32_t(1)); }); })}; invoke(t220322, NM(3092), SITE(137813), t220323, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t220326 = get(self, NM(1645), SITE(137814)); ({ const Value t220327[] = {listed({({ const Value t220328 = global(NM(1028), SITE(137815)); invoke(t220328, NM(939), SITE(137816), nullptr, uint32_t(0)); }), what_90138, ({ const Value t220329 = o_90146; ({ const Value t220330[] = {a2_90139}; invoke(t220329, NM(176), SITE(137817), t220330, uint32_t(1)); }); })})}; invoke(t220326, NM(2), SITE(137818), t220327, uint32_t(1)); }); });
(void)({ const Value t220331 = o_90146; ({ const Value t220332[] = {a2_90139}; invoke(t220331, NM(496), SITE(137819), t220332, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t220333 = a2_90139; set(self, NM(2637), t220333, SITE(137820)); t220333; });
return Value(0.0);
}
case 7: {
(void)({ Value t220335; t220335 = ({ const Value t220336 = get(self, NM(321), SITE(137821)); if (t220336.none()) goto L220334; ({ const Value t220337[] = {a2_90139, b_90140}; invoke(t220336, NM(2102), SITE(137822), t220337, uint32_t(2)); }); }); L220334: t220335; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t220338 = get(self, NM(321), SITE(137823)); !truthy(t220338) ? t220338 : Value(equal(a2_90139, get(get(self, NM(321), SITE(137824)), NM(2711), SITE(137825)))); }))) {
(void)({ Value t220341 = get(self, NM(321), SITE(137828)); ({ const double t220340 = Jmax(num(({ const Value t220339 = get(get(self, NM(321), SITE(137826)), NM(2638), SITE(137827)); truthy(t220339) ? t220339 : Value(0.0); })), num(b_90140)); set(t220341, NM(2638), Value(t220340), SITE(137829)); t220340; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_90147 = ({ const Value t220342 = get(self, NM(1391), SITE(137830)); ({ const Value t220343[] = {a2_90139}; invoke(t220342, NM(176), SITE(137831), t220343, uint32_t(1)); }); });
if (truthy(q2_90147)) {
(void)({ const Value t220347 = ({ const Value t220345 = ({ const Value t220344 = b_90140; truthy(t220344) ? t220344 : Value(array()); }); ({ const Value t220346[] = {Value(function(w15365, "", 1, {o_90146}, 2))}; invoke(t220345, NM(16), SITE(137832), t220346, uint32_t(1)); }); }); set(q2_90147, NM(531), t220347, SITE(137833)); t220347; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t220348 = global(NM(2281), SITE(137834)); ({ const Value t220349[] = {TX(8811), a2_90139}; invoke(t220348, NM(36), SITE(137835), t220349, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_90139, get(self, NM(2617), SITE(137836)))) {
(void)({ const Value t220350 = element(self, b_90140); ({ const Value t220351[] = {c2_90141, ({ Obj* t220352 = object(8); copyInto(t220352, d_90142); t220352->put(NM(135), c2_90141); t220352->put(NM(78), ({ const Value t220353 = o_90146; ({ const Value t220354[] = {get(d_90142, NM(78), SITE(137837))}; invoke(t220353, NM(176), SITE(137838), t220354, uint32_t(1)); }); })); t220352->put(NM(412), ({ const Value t220355 = o_90146; ({ const Value t220356[] = {get(d_90142, NM(412), SITE(137839))}; invoke(t220355, NM(176), SITE(137840), t220356, uint32_t(1)); }); })); t220352->put(NM(2394), ({ const Value t220357 = o_90146; ({ const Value t220358[] = {get(d_90142, NM(2394), SITE(137841))}; invoke(t220357, NM(176), SITE(137842), t220358, uint32_t(1)); }); })); t220352->put(NM(219), ({ const Value t220359 = o_90146; ({ const Value t220360[] = {get(d_90142, NM(219), SITE(137843))}; invoke(t220359, NM(176), SITE(137844), t220360, uint32_t(1)); }); })); t220352->put(NM(3172), ({ const Value t220361 = o_90146; ({ const Value t220362[] = {get(d_90142, NM(3172), SITE(137845))}; invoke(t220361, NM(176), SITE(137846), t220362, uint32_t(1)); }); })); t220352->put(NM(440), ({ const Value t220368 = ({ Value t220364; t220364 = ({ const Value t220367 = ({ const Value t220365 = element(self, b_90140); ({ const Value t220366[] = {c2_90141}; invoke(t220365, NM(176), SITE(137847), t220366, uint32_t(1)); }); }); if (t220367.none()) goto L220363; get(t220367, NM(1273), SITE(137848)); }); L220363: t220364; }); truthy(t220368) ? t220368 : Value(array()); })); Value{t220352}; })}; invoke(t220350, NM(179), SITE(137849), t220351, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_90151 = ({ const bool t220371 = equal(a2_90139, get(self, NM(2617), SITE(137850))); !t220371 ? Value(t220371) : ({ const Value t220369 = element(self, b_90140); ({ const Value t220370[] = {c2_90141}; invoke(t220369, NM(176), SITE(137851), t220370, uint32_t(1)); }); }); });
if (truthy(({ const Value t220378 = ({ const Value t220372 = q2_90151; !truthy(t220372) ? t220372 : Value(equal(b_90140, TX(4531))); }); !truthy(t220378) ? t220378 : Value(({ Value t220377 = get(q2_90151, NM(77), SITE(137852)); less(t220377, add(({ const Value t220376 = ({ Value t220374; t220374 = ({ const Value t220375 = get(self, NM(1271), SITE(137853)); if (t220375.none()) goto L220373; get(t220375, NM(77), SITE(137854)); }); L220373: t220374; }); truthy(t220376) ? t220376 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t220379 = true; set(q2_90151, NM(385), Value(t220379), SITE(137855)); t220379; });
} else {
if (truthy(q2_90151)) {
(void)({ const Value t220380 = element(self, b_90140); ({ const Value t220381[] = {c2_90141}; invoke(t220380, NM(496), SITE(137856), t220381, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_90152 = ({ const bool t220384 = equal(a2_90139, get(self, NM(2617), SITE(137857))); !t220384 ? Value(t220384) : ({ const Value t220382 = get(self, NM(197), SITE(137858)); ({ const Value t220383[] = {b_90140}; invoke(t220382, NM(176), SITE(137859), t220383, uint32_t(1)); }); }); });
if (truthy(q2_90152)) {
{
(void)({ const Value t220387 = ({ const Value t220385 = o_90146; ({ const Value t220386[] = {c2_90141}; invoke(t220385, NM(176), SITE(137860), t220386, uint32_t(1)); }); }); set(q2_90152, NM(833), t220387, SITE(137861)); t220387; });
(void)({ const Value t220390 = ({ const Value t220388 = o_90146; ({ const Value t220389[] = {d_90142}; invoke(t220388, NM(176), SITE(137862), t220389, uint32_t(1)); }); }); set(q2_90152, NM(3266), t220390, SITE(137863)); t220390; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_90153 = ({ const bool t220393 = equal(a2_90139, get(self, NM(2617), SITE(137864))); !t220393 ? Value(t220393) : ({ const Value t220391 = get(self, NM(197), SITE(137865)); ({ const Value t220392[] = {b_90140}; invoke(t220391, NM(176), SITE(137866), t220392, uint32_t(1)); }); }); });
if (truthy(q2_90153)) {
{
(void)({ const Value t220396 = ({ const Value t220394 = o_90146; ({ const Value t220395[] = {c2_90141}; invoke(t220394, NM(176), SITE(137867), t220395, uint32_t(1)); }); }); set(q2_90153, NM(1454), t220396, SITE(137868)); t220396; });
(void)({ const Value t220399 = ({ const Value t220397 = o_90146; ({ const Value t220398[] = {d_90142}; invoke(t220397, NM(176), SITE(137869), t220398, uint32_t(1)); }); }); set(q2_90153, NM(3267), t220399, SITE(137870)); t220399; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_90154 = ({ const bool t220402 = equal(a2_90139, get(self, NM(2617), SITE(137871))); !t220402 ? Value(t220402) : ({ const Value t220400 = element(self, b_90140); ({ const Value t220401[] = {c2_90141}; invoke(t220400, NM(176), SITE(137872), t220401, uint32_t(1)); }); }); });
if (truthy(q2_90154)) {
(void)({ Value t220419 = get(q2_90154, NM(440), SITE(137888)); ({ const Value t220418 = (truthy(({ Value t220416; t220416 = ({ const Value t220417 = e_90143; if (t220417.none()) goto L220415; get(t220417, NM(790), SITE(137887)); }); L220415: t220416; })) ? e_90143 : ({ const Value t220414 = e_90143; !truthy(t220414) ? t220414 : ({ Obj* t220403 = object(8); t220403->put(NM(235), ({ const Value t220404 = o_90146; ({ const Value t220405[] = {get(e_90143, NM(235), SITE(137873))}; invoke(t220404, NM(176), SITE(137874), t220405, uint32_t(1)); }); })); t220403->put(NM(444), ({ const Value t220406 = o_90146; ({ const Value t220407[] = {get(e_90143, NM(444), SITE(137875))}; invoke(t220406, NM(176), SITE(137876), t220407, uint32_t(1)); }); })); t220403->put(NM(1035), ({ const Value t220408 = o_90146; ({ const Value t220409[] = {get(e_90143, NM(1035), SITE(137877))}; invoke(t220408, NM(176), SITE(137878), t220409, uint32_t(1)); }); })); t220403->put(NM(122), ({ const Value t220410 = o_90146; ({ const Value t220411[] = {get(e_90143, NM(122), SITE(137879))}; invoke(t220410, NM(176), SITE(137880), t220411, uint32_t(1)); }); })); { const Name k_ = nameOf((truthy(get(e_90143, NM(3204), SITE(137881))) ? TX(13395) : TX(158))); t220403->put(k_, ({ const Value t220412 = o_90146; ({ const Value t220413[] = {get(e_90143, NM(253), SITE(137882))}; invoke(t220412, NM(176), SITE(137883), t220413, uint32_t(1)); }); })); } t220403->put(NM(83), get(e_90143, NM(83), SITE(137884))); t220403->put(NM(204), get(e_90143, NM(204), SITE(137885))); t220403->put(NM(1669), get(e_90143, NM(1669), SITE(137886))); Value{t220403}; }); })); put(t220419, d_90142, t220418); t220418; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_90139, get(self, NM(2617), SITE(137889)))) {
{
Value q2_90155 = c2_90141; Value m3_90156 = (truthy(get(q2_90155, NM(978), SITE(137906))) ? ({ const Value t220420 = o_90146; ({ const Value t220421[] = {get(q2_90155, NM(235), SITE(137890))}; invoke(t220420, NM(176), SITE(137891), t220421, uint32_t(1)); }); }) : ({ const Value t220422 = gl_90145; ({ const Value t220423[] = {TX(2420), ({ const Value t220424[] = {listed({get(q2_90155, NM(222), SITE(137892)), get(q2_90155, NM(224), SITE(137893)), Value(0.0), Value(0.0), Value(1.0), get(q2_90155, NM(223), SITE(137894)), get(q2_90155, NM(224), SITE(137895)), Value(0.0), Value(1.0), Value(1.0), get(q2_90155, NM(223), SITE(137896)), get(q2_90155, NM(225), SITE(137897)), Value(0.0), Value(1.0), Value(0.0), get(q2_90155, NM(222), SITE(137898)), get(q2_90155, NM(224), SITE(137899)), Value(0.0), Value(0.0), Value(1.0), get(q2_90155, NM(223), SITE(137900)), get(q2_90155, NM(225), SITE(137901)), Value(0.0), Value(1.0), Value(0.0), get(q2_90155, NM(222), SITE(137902)), get(q2_90155, NM(225), SITE(137903)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(510), SITE(137904)), t220424, uint32_t(1)); })}; invoke(t220422, NM(1733), SITE(137905), t220423, uint32_t(2)); }); }));
Value was_90157 = ({ const Value t220425 = get(self, NM(337), SITE(137907)); ({ const Value t220426[] = {b_90140}; invoke(t220425, NM(176), SITE(137908), t220426, uint32_t(1)); }); });
if (truthy(({ const Value t220427 = was_90157; !truthy(t220427) ? t220427 : Value(!truthy(get(was_90157, NM(978), SITE(137909)))); }))) {
(void)({ const Value t220428 = gl_90145; ({ const Value t220429[] = {get(was_90157, NM(235), SITE(137910))}; invoke(t220428, NM(470), SITE(137911), t220429, uint32_t(1)); }); });
}
(void)({ const Value t220430 = get(self, NM(337), SITE(137912)); ({ const Value t220431[] = {b_90140, ({ Obj* t220432 = object(4); copyInto(t220432, q2_90155); t220432->put(NM(122), ({ const Value t220433 = o_90146; ({ const Value t220434[] = {get(q2_90155, NM(122), SITE(137913))}; invoke(t220433, NM(176), SITE(137914), t220434, uint32_t(1)); }); })); t220432->put(NM(444), ({ const Value t220435 = o_90146; ({ const Value t220436[] = {get(q2_90155, NM(444), SITE(137915))}; invoke(t220435, NM(176), SITE(137916), t220436, uint32_t(1)); }); })); t220432->put(NM(235), m3_90156); Value{t220432}; })}; invoke(t220430, NM(179), SITE(137917), t220431, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// full 131782
Value w15367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90164 = c[0]; Value t220454 = c[1]; if (t220454.undef()) t220454 = Value(1500.0); Value far7_90165 = t220454; 
double b_90166 = (less(far7_90165, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_90167 = std::floor(((num(s2_90164) - b_90166) / 100.0));
for (; ({ double t220456 = k_90167; (t220456 < std::floor((num(add(s2_90164, far7_90165)) / 100.0))); }); (k_90167 = (k_90167 + 1.0))) {
if (!truthy(({ const Value t220457 = get(self, NM(197), SITE(137930)); ({ const Value t220458[] = {Value(k_90167)}; invoke(t220457, NM(57), SITE(137931), t220458, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_90168 = std::floor(((num(s2_90164) - b_90166) / 200.0));
for (; ({ double t220460 = k_90168; (t220460 < std::floor((num(add(s2_90164, far7_90165)) / 200.0))); }); (k_90168 = (k_90168 + 1.0))) {
if (!truthy(({ const Value t220461 = get(self, NM(621), SITE(137932)); ({ const Value t220462[] = {Value(k_90168)}; invoke(t220461, NM(57), SITE(137933), t220462, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t220464; t220464 = element(({ const Value t220465 = get(self, NM(321), SITE(137934)); if (t220465.none()) goto L220463; get(t220465, NM(135), SITE(137935)); }), 0.0); L220463: t220464; })));
}
// function 131861
Value w15371(const Call& c) { Globals& G = *now_; (void)c;   const Value l_90173 = c.fn->held_()[0]; const Value r_90172 = c.fn->held_()[1];  Value k_90175 = c[0]; 
return Value(((!truthy(({ const Value t220483 = G.TASTE_4008; ({ const Value t220484[] = {k_90175}; invoke(t220483, NM(277), SITE(137946), t220484, uint32_t(1)); }); })) && !truthy(({ const Value t220485 = get(l_90173, NM(470), SITE(137947)); ({ const Value t220486[] = {k_90175}; invoke(t220485, NM(277), SITE(137948), t220486, uint32_t(1)); }); }))) && ({ Value t220488 = element(r_90172, k_90175); !equal(t220488, (truthy(({ const bool t220487 = equal(k_90175, TX(51)); !t220487 ? Value(t220487) : get(r_90172, NM(1784), SITE(137952)); })) ? Value(Jmax(1.0, num(get(get(l_90173, NM(179), SITE(137949)), NM(82), SITE(137950))))) : element(get(l_90173, NM(179), SITE(137951)), k_90175))); })));
}
// outline 132548
Value w15457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90685 = c[0]; Value l_90686 = c[1]; 
Value S37_90687 = ({ const Value t221546 = self; Value t221545 = get(t221546, NM(77), SITE(138767)); if (!truthy(t221545)) { t221545 = ({ const Value t221547[] = {Value((54.0 * G.MOST13_4034))}; construct(global(NM(510), SITE(138769)), t221547, uint32_t(1)); }); set(t221546, NM(77), t221545, SITE(138768)); } t221545; });
double j_90688 = 0.0;
for (Walk t221548(l_90686); t221548.next();) { Value p_90689 = t221548.now();
{
if (((less(get(p_90689, NM(337), SITE(138770)), Value(160.0), 1) || less(get(p_90689, NM(337), SITE(138771)), Value(1.4), 0)) || ({ Value t221549 = get(p_90689, NM(181), SITE(138772)); equal(t221549, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_90690 = ({ Value t221550 = add(get(p_90689, NM(181), SITE(138773)), Value(0.02)); (num(t221550) / G.COLS4_4033); }); double u1_90691 = ({ Value t221551 = add(get(p_90689, NM(181), SITE(138774)), Value(0.98)); (num(t221551) / G.COLS4_4033); });
for (Walk t221552(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t221552.next();) { const Value t221553 = listOf(t221552.now()); Value u_90692 = element(t221553, 0.0); Value v_90693 = element(t221553, 1.0);
{
(void)({ double t221556 = ({ const double t221554 = j_90688; j_90688 = (t221554 + 1.0); t221554; }); ({ const Value t221555 = get(p_90689, NM(7), SITE(138775)); put(S37_90687, Value(t221556), t221555); t221555; }); });
(void)({ double t221559 = ({ const double t221557 = j_90688; j_90688 = (t221557 + 1.0); t221557; }); ({ const Value t221558 = get(p_90689, NM(8), SITE(138776)); put(S37_90687, Value(t221559), t221558); t221558; }); });
(void)({ double t221562 = ({ const double t221560 = j_90688; j_90688 = (t221560 + 1.0); t221560; }); ({ const Value t221561 = get(p_90689, NM(4), SITE(138777)); put(S37_90687, Value(t221562), t221561); t221561; }); });
(void)({ double t221566 = ({ const double t221564 = j_90688; j_90688 = (t221564 + 1.0); t221564; }); ({ const double t221565 = (({ double t221563 = (truthy(u_90692) ? 1.0 : 0.0); (t221563 == (less(get(p_90689, NM(985), SITE(138778)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_90691 : u0_90690); put(S37_90687, Value(t221566), Value(t221565)); t221565; }); });
(void)({ double t221571 = ({ const double t221569 = j_90688; j_90688 = (t221569 + 1.0); t221569; }); ({ const double t221570 = ({ Value t221568 = ({ Value t221567 = get(p_90689, NM(115), SITE(138779)); add(t221567, Value((truthy(v_90693) ? 0.96 : 0.0))); }); (num(t221568) / G.KINDS_314); }); put(S37_90687, Value(t221571), Value(t221570)); t221570; }); });
(void)({ double t221575 = ({ const double t221573 = j_90688; j_90688 = (t221573 + 1.0); t221573; }); ({ const double t221574 = ({ double t221572 = (num(u_90692) - 0.5); (t221572 * G.WIDE12_4032); }); put(S37_90687, Value(t221575), Value(t221574)); t221574; }); });
(void)({ double t221579 = ({ const double t221577 = j_90688; j_90688 = (t221577 + 1.0); t221577; }); ({ const double t221578 = (truthy(v_90693) ? 0.0 : ({ double t221576 = G.HIGH2_4031; (t221576 * (1.0 - (5.0 / G.H5_4030))); })); put(S37_90687, Value(t221579), Value(t221578)); t221578; }); });
(void)({ const double t221581 = 0.0; put(S37_90687, Value(({ const double t221580 = j_90688; j_90688 = (t221580 + 1.0); t221580; })), Value(t221581)); t221581; });
(void)({ const double t221583 = 0.0; put(S37_90687, Value(({ const double t221582 = j_90688; j_90688 = (t221582 + 1.0); t221582; })), Value(t221583)); t221583; });
}
}
}
}
(void)({ const double t221584 = j_90688; set(self, NM(3281), Value(t221584), SITE(138780)); t221584; });
(void)({ const Value t221586 = ({ Arr* t221585 = array(1); spread(t221585, get(A3_90685, NM(805), SITE(138781))); Value{t221585}; }); set(self, NM(3282), t221586, SITE(138782)); t221586; });
return undefined;
}
// function 133301
Value w15507(const Call& c) { (void)c;   const Value was_91050 = c.fn->held_()[0]; const Value i_91048 = c.fn->held_()[1]; const Value v_91049 = c.fn->held_()[2];  Value q2_91053 = c[0]; Value n3_91054 = c[1]; 
return ({ const Value t222695 = global(NM(50), SITE(139869)); ({ const Value t222696[] = {({ const Value t222697 = element(was_91050, n3_91054); truthy(t222697) ? t222697 : Value(object()); }), element(q2_91053, 3.0), made(SHAPE(2152), {Value(({ Value t222699 = ({ Value t222698 = get(i_91048, NM(83), SITE(139870)); add(t222698, element(q2_91053, 1.0)); }); (num(t222699) - num(get(v_91049, NM(77), SITE(139871)))); })), get(v_91049, NM(84), SITE(139872)), add(Value((num(get(v_91049, NM(110), SITE(139873))) * 8.0)), n3_91054), Value(0.0), ({ const Value t222700 = get(element(q2_91053, 3.0), NM(854), SITE(139874)); truthy(t222700) ? t222700 : Value(1.0); })})}; invoke(t222695, NM(427), SITE(139875), t222696, uint32_t(3)); }); });
}
// glassOf 133642
Value w15539(const Call& c) { (void)c;     Value G16_91285 = c[0]; 
Value p_91286 = ({ const Value t223127[] = {({ const Value t223128 = get(G16_91285, NM(217), SITE(140236)); truthy(t223128) ? t223128 : get(G16_91285, NM(302), SITE(140237)); })}; construct(global(NM(369), SITE(140238)), t223127, uint32_t(1)); });
if (truthy(get(G16_91285, NM(217), SITE(140239)))) {
return p_91286;
}
Value m3_91287 = construct(global(NM(369), SITE(140240)), nullptr, uint32_t(0));
(void)({ const Value t223129 = m3_91287; ({ const Value t223130[] = {p_91286, ({ const Value t223131[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3315), SITE(140241)), t223131, uint32_t(1)); })}; invoke(t223129, NM(2679), SITE(140242), t223130, uint32_t(2)); }); });
return m3_91287;
}
// far_ 134746
Value w15636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91827 = c[0]; Value st4_91828 = c[1]; Value dt_91829 = c[2]; Value all6_91830 = c[3]; 
double v_91831 = std::fabs(num(({ const Value t224835 = get(st4_91828, NM(167), SITE(141752)); truthy(t224835) ? t224835 : Value(0.0); }))); Value met_91832 = ({ const Value t224836 = all6_91830; ({ const Value t224837[] = {Value(function(w15637, "", 1, {}, 2))}; invoke(t224836, NM(55), SITE(141753), t224837, uint32_t(1)); }); }); double to_91833 = ({ double t224840 = ({ Value t224839 = get(K_91827, NM(1314), SITE(141754)); (num(t224839) * num(({ const Value t224838[] = {Value(v_91831), Value(12.0), Value(34.0)}; call(G.ease_225, undefined, t224838, uint32_t(3)); }))); }); (t224840 * (truthy(met_91832) ? 0.5 : 1.0)); }); Value wide4_91834 = add(Value(1.0), ({ const Value t224841[] = {Value(v_91831), Value(30.0), Value(90.0)}; call(G.ease_225, undefined, t224841, uint32_t(3)); }));
(void)({ const Value t224846 = (truthy(({ const Value t224845 = get(st4_91828, NM(523), SITE(141757)); truthy(t224845) ? t224845 : Value(({ Value t224844 = get(self, NM(3368), SITE(141758)); equal(t224844, ({ 0.0; undefined; })); })); })) ? Value(to_91833) : ({ Value t224843 = get(self, NM(3368), SITE(141755)); add(t224843, Value(({ double t224842 = (to_91833 - num(get(self, NM(3368), SITE(141756)))); (t224842 * Jmin(1.0, (num(dt_91829) * 2.5))); }))); })); set(self, NM(3368), t224846, SITE(141759)); t224846; });
return (less(get(self, NM(3368), SITE(141762)), Value(0.98), 1) ? wide4_91834 : Value(({ Value t224848 = get(self, NM(3368), SITE(141760)); (num(t224848) * (1.0 + ({ double t224847 = (num(wide4_91834) - 1.0); (t224847 * num(get(self, NM(3368), SITE(141761)))); }))); })));
}
// crank 135128
Value w15707(const Call& c) { (void)c;     Value D9_92214 = c[0]; Value b_92215 = c[1]; Value h4_92216 = c[2]; Value x_92217 = c[3]; Value y_92218 = c[4]; Value t225572 = c[5]; if (t225572.undef()) t225572 = TX(2549); Value col_92219 = t225572; 
(void)({ const Value t225573 = D9_92214; ({ const Value t225574[] = {({ const Value t225575 = D9_92214; ({ const Value t225576[] = {b_92215, h4_92216, Value(2.4)}; invoke(t225575, NM(15), SITE(142225), t225576, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t225573, NM(181), SITE(142226), t225574, uint32_t(4)); }); });
(void)({ const Value t225577 = D9_92214; ({ const Value t225578[] = {({ const Value t225579 = D9_92214; ({ const Value t225580[] = {b_92215, h4_92216, Value(2.4)}; invoke(t225579, NM(15), SITE(142227), t225580, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t225577, NM(47), SITE(142228), t225578, uint32_t(5)); }); });
(void)({ const Value t225581 = D9_92214; ({ const Value t225582[] = {listed({listed({b_92215, h4_92216}), listed({add(b_92215, x_92217), add(h4_92216, y_92218)})}), Value(1.7), col_92219, Value(1.0), Value(3.0)}; invoke(t225581, NM(183), SITE(142229), t225582, uint32_t(5)); }); });
(void)({ const Value t225583 = D9_92214; ({ const Value t225584[] = {listed({listed({Value((num(b_92215) - 0.3)), h4_92216}), listed({Value((num(add(b_92215, x_92217)) - 0.3)), add(h4_92216, y_92218)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t225583, NM(183), SITE(142230), t225584, uint32_t(5)); }); });
(void)({ const Value t225585 = D9_92214; ({ const Value t225586[] = {({ const Value t225587 = D9_92214; ({ const Value t225588[] = {add(b_92215, x_92217), add(h4_92216, y_92218), Value(2.0)}; invoke(t225587, NM(15), SITE(142231), t225588, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t225585, NM(181), SITE(142232), t225586, uint32_t(4)); }); });
(void)({ const Value t225589 = D9_92214; ({ const Value t225590[] = {({ const Value t225591 = D9_92214; ({ const Value t225592[] = {add(b_92215, x_92217), add(h4_92216, y_92218), Value(2.0)}; invoke(t225591, NM(15), SITE(142233), t225592, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t225589, NM(47), SITE(142234), t225590, uint32_t(5)); }); });
return undefined;
}
// speaker2 135373
Value w15719(const Call& c) { (void)c;     Value D9_92249 = c[0]; Value b_92250 = c[1]; Value h4_92251 = c[2]; Value r_92252 = c[3]; Value t225871 = c[4]; if (t225871.undef()) t225871 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92253 = t225871; 
(void)({ const Value t225872 = D9_92249; ({ const Value t225873[] = {({ const Value t225874 = D9_92249; ({ const Value t225875[] = {b_92250, h4_92251, r_92252}; invoke(t225874, NM(15), SITE(142368), t225875, uint32_t(3)); }); }), col_92253}; invoke(t225872, NM(181), SITE(142369), t225873, uint32_t(2)); }); });
(void)({ const Value t225876 = D9_92249; ({ const Value t225877[] = {({ const Value t225878 = D9_92249; ({ const Value t225879[] = {b_92250, h4_92251, r_92252}; invoke(t225878, NM(15), SITE(142370), t225879, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t225876, NM(47), SITE(142371), t225877, uint32_t(4)); }); });
(void)({ const Value t225880 = D9_92249; ({ const Value t225881[] = {({ const Value t225882 = D9_92249; ({ const Value t225883[] = {b_92250, h4_92251, Value((num(r_92252) * 0.72))}; invoke(t225882, NM(15), SITE(142372), t225883, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t225880, NM(47), SITE(142373), t225881, uint32_t(4)); }); });
return undefined;
}
// function 135805
Value w15744(const Call& c) { (void)c;   const double m3_92322 = num(c.fn->held_()[0]);  const Value t226409 = listOf(c[0]); Value u_92325 = element(t226409, 0.0); Value v_92326 = element(t226409, 1.0); Value c2_92327 = element(t226409, 2.0); 
return listed({add(u_92325, Value(m3_92322)), v_92326, c2_92327});
}
// wall3 136551
Value w15789(const Call& c) { (void)c;     Value D9_92472 = c[0]; Value q2_92473 = c[1]; Value P14_92474 = c[2]; Value far7_92475 = c[3]; 
Value m3_92476 = (truthy(far7_92475) ? ({ const Value t227319 = get(q2_92473, NM(3380), SITE(143050)); !t227319.none() ? t227319 : get(q2_92473, NM(1098), SITE(143051)); }) : get(q2_92473, NM(1098), SITE(143052))); Value sail2_92477 = (truthy(far7_92475) ? ({ const Value t227320 = get(q2_92473, NM(3381), SITE(143053)); !t227320.none() ? t227320 : get(q2_92473, NM(3382), SITE(143054)); }) : get(q2_92473, NM(3382), SITE(143055))); Value post2_92478 = (truthy(far7_92475) ? ({ const Value t227321 = get(q2_92473, NM(3383), SITE(143056)); !t227321.none() ? t227321 : get(q2_92473, NM(882), SITE(143057)); }) : get(q2_92473, NM(882), SITE(143058)));
if (truthy(get(q2_92473, NM(276), SITE(143059)))) {
return ({ const Value t227322 = q2_92473; ({ const Value t227323[] = {D9_92472, P14_92474, far7_92475}; invoke(t227322, NM(861), SITE(143060), t227323, uint32_t(3)); }); });
}
(void)({ Value t227325; t227325 = ({ const Value t227326 = q2_92473; const Value t227327 = get(t227326, NM(1316), SITE(143061)); if (t227327.none()) goto L227324; ({ const Value t227328[] = {D9_92472, P14_92474, far7_92475}; call(t227327, t227326, t227328, uint32_t(3)); }); }); L227324: t227325; });
if (truthy(m3_92476)) {
(void)({ const Value t227329 = D9_92472; ({ const Value t227330[] = {m3_92476}; invoke(t227329, NM(1098), SITE(143062), t227330, uint32_t(1)); }); });
}
(void)({ const Value t227331 = D9_92472; ({ const Value t227332[] = {get(q2_92473, NM(173), SITE(143063))}; invoke(t227331, NM(364), SITE(143064), t227332, uint32_t(1)); }); });
Value c2_92479 = get(P14_92474, NM(128), SITE(143065));
(void)({ const Value t227333 = c2_92479; invoke(t227333, NM(31), SITE(143066), nullptr, uint32_t(0)); });
(void)({ const Value t227334 = c2_92479; ({ const Value t227335[] = {({ const Value t227336[] = {get(D9_92472, NM(537), SITE(143067))}; construct(global(NM(369), SITE(143068)), t227336, uint32_t(1)); })}; invoke(t227334, NM(290), SITE(143069), t227335, uint32_t(1)); }); });
if (truthy(get(q2_92473, NM(544), SITE(143070)))) {
(void)({ const Value t227337 = D9_92472; ({ Arr* t227338 = array(1); spread(t227338, get(q2_92473, NM(544), SITE(143071))); const Value t227338r = invoke(t227337, NM(544), SITE(143072), t227338->a, uint32_t(t227338->n)); keep(t227338); t227338r; }); });
}
(void)({ Value t227340; t227340 = ({ const Value t227341 = q2_92473; const Value t227342 = get(t227341, NM(861), SITE(143073)); if (t227342.none()) goto L227339; ({ const Value t227343[] = {D9_92472, P14_92474, far7_92475}; call(t227342, t227341, t227343, uint32_t(3)); }); }); L227339: t227340; });
(void)({ const Value t227344 = P14_92474; ({ const Value t227345[] = {get(D9_92472, NM(537), SITE(143074)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(1424), Value(1.0)}), listed({Value(0.45), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t227344, NM(236), SITE(143075), t227345, uint32_t(4)); }); });
(void)({ const Value t227346 = c2_92479; invoke(t227346, NM(38), SITE(143076), nullptr, uint32_t(0)); });
(void)({ const Value t227347 = D9_92472; ({ const Value t227348[] = {get(q2_92473, NM(3384), SITE(143077))}; invoke(t227347, NM(3384), SITE(143078), t227348, uint32_t(1)); }); });
(void)({ const Value t227349 = D9_92472; ({ const Value t227350[] = {get(q2_92473, NM(303), SITE(143079))}; invoke(t227349, NM(303), SITE(143080), t227350, uint32_t(1)); }); });
if (truthy(get(D9_92472, NM(276), SITE(143081)))) {
return ({ Value t227352; t227352 = ({ const Value t227353 = q2_92473; const Value t227354 = get(t227353, NM(1328), SITE(143082)); if (t227354.none()) goto L227351; ({ const Value t227355[] = {D9_92472, P14_92474, far7_92475}; call(t227354, t227353, t227355, uint32_t(3)); }); }); L227351: t227352; });
}
if (truthy(post2_92478)) {
(void)({ const Value t227356 = D9_92472; ({ Arr* t227357 = array(1); spread(t227357, post2_92478); const Value t227357r = invoke(t227356, NM(882), SITE(143083), t227357->a, uint32_t(t227357->n)); keep(t227357); t227357r; }); });
}
if (truthy(sail2_92477)) {
(void)({ const Value t227358 = D9_92472; ({ Arr* t227359 = array(1); spread(t227359, sail2_92477); const Value t227359r = invoke(t227358, NM(3382), SITE(143084), t227359->a, uint32_t(t227359->n)); keep(t227359); t227359r; }); });
}
(void)({ const Value t227360 = D9_92472; invoke(t227360, NM(3378), SITE(143085), nullptr, uint32_t(0)); });
(void)({ Value t227362; t227362 = ({ const Value t227363 = q2_92473; const Value t227364 = get(t227363, NM(1328), SITE(143086)); if (t227364.none()) goto L227361; ({ const Value t227365[] = {D9_92472, P14_92474, far7_92475}; call(t227364, t227363, t227365, uint32_t(3)); }); }); L227361: t227362; });
return undefined;
}
// Y 137138
double f15858(Value d_92796, Value cy_92760, Value fy2_92786, double w_92792, Value k_92758) { 
return (num(cy_92760) - (num(add(fy2_92786, Value((std::sin(w_92792) * num(d_92796))))) * num(k_92758)));
}
// facepalm 137729
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value o_92989 = c[0]; Value u_92990 = c[1]; 
return ({ const Value t228506[] = {o_92989, Value(G.STAND2_4228), Value(5.0), Value((18.0 * num(({ const Value t228507[] = {Value((num(u_92990) * 2.0))}; call(G.ease9_4208, undefined, t228507, uint32_t(1)); })))), TX(2111), (less(u_92990, Value(0.25), 1) ? TX(508) : TX(2111))}; call(G.pose2_4244, undefined, t228506, uint32_t(6)); });
}
// step 137921
Value w15932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93060 = c[0]; 
Value p_93061 = get(self, NM(221), SITE(144114));
if (!truthy(p_93061)) {
{
(void)({ const bool t228732 = true; set(self, NM(860), Value(t228732), SITE(144115)); t228732; });
return undefined;
}
}
(void)({ const Value t228733 = self; const Value t228735 = get(t228733, NM(122), SITE(144116)); const Value t228736 = add(t228735, dt_93060); set(t228733, NM(122), t228736, SITE(144117)); t228736; });
Value u_93062 = get(self, NM(122), SITE(144118)); Value n3_93063 = get(self, NM(115), SITE(144119)); Value s2_93064 = get(self, NM(77), SITE(144120));
(void)({ const double t228737 = 0.0; put(n3_93063, Value(13.0), Value(t228737)); t228737; });
if (equal(get(p_93061, NM(918), SITE(144121)), TX(735))) {
{
(void)({ const Value t228738 = p_93061; ({ const Value t228739[] = {self}; invoke(t228738, NM(181), SITE(144122), t228739, uint32_t(1)); }); });
(void)({ const Value t228740 = self; invoke(t228740, NM(494), SITE(144123), nullptr, uint32_t(0)); });
return ({ const Value t228741 = self; ({ const Value t228742[] = {Value(0.0)}; invoke(t228741, NM(397), SITE(144124), t228742, uint32_t(1)); }); });
}
}
if (equal(get(p_93061, NM(918), SITE(144125)), TX(1857))) {
{
(void)({ const Value t228746 = ({ const Value t228743[] = {get(self, NM(3414), SITE(144126)), Value(({ Value t228744 = get(p_93061, NM(504), SITE(144127)); (num(t228744) * G.D5_4202); })), ({ const Value t228745[] = {Value((num(u_93062) / num(get(p_93061, NM(217), SITE(144128)))))}; call(G.ease9_4208, undefined, t228745, uint32_t(1)); })}; call(G.mix13_4207, undefined, t228743, uint32_t(3)); }); set(self, NM(644), t228746, SITE(144129)); t228746; });
(void)({ const Value t228747 = s2_93064; ({ const Value t228748[] = {get(self, NM(112), SITE(144130))}; invoke(t228747, NM(179), SITE(144131), t228748, uint32_t(1)); }); });
(void)({ const double t228749 = 0.0; put(s2_93064, Value(13.0), Value(t228749)); t228749; });
double l_93065 = (std::sin(({ Value t228751 = ({ const Value t228750[] = {Value((num(u_93062) / num(get(p_93061, NM(217), SITE(144132)))))}; call(G.clamp18_4206, undefined, t228750, uint32_t(1)); }); (num(t228751) * G.TAU62_4201); })) * 0.05);
(void)({ const Value t228752 = add(element(get(self, NM(112), SITE(144133)), 4.0), Value(Jmax(0.0, l_93065))); put(s2_93064, Value(4.0), t228752); t228752; });
(void)({ const Value t228753 = add(element(get(self, NM(112), SITE(144134)), 7.0), Value(Jmax(0.0, (-l_93065)))); put(s2_93064, Value(7.0), t228753); t228753; });
if (less(u_93062, get(p_93061, NM(217), SITE(144135)), 3)) {
(void)({ const Value t228754 = self; invoke(t228754, NM(494), SITE(144136), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93061, NM(918), SITE(144137)), TX(13723))) {
{
(void)({ const Value t228755 = G.DO_4246; const Value t228756 = element(t228755, get(p_93061, NM(115), SITE(144138))); ({ const Value t228757[] = {n3_93063, u_93062, get(p_93061, NM(217), SITE(144139))}; call(t228756, t228755, t228757, uint32_t(3)); }); });
(void)({ const Value t228758 = self; ({ const Value t228759[] = {n3_93063, get(p_93061, NM(115), SITE(144140))}; invoke(t228758, NM(499), SITE(144141), t228759, uint32_t(2)); }); });
(void)({ const Value t228760 = self; ({ const Value t228761[] = {Value((num(u_93062) / 0.3))}; invoke(t228760, NM(400), SITE(144142), t228761, uint32_t(1)); }); });
if (less(u_93062, get(p_93061, NM(217), SITE(144143)), 3)) {
(void)({ const Value t228762 = self; invoke(t228762, NM(494), SITE(144144), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93061, NM(918), SITE(144145)), TX(62))) {
{
double want_93066 = (less(get(p_93061, NM(114), SITE(144146)), Value(0.0), 1) ? 0.0 : 180.0); Value turn5_93067 = ({ const Value t228765 = get(p_93061, NM(3415), SITE(144147)); truthy(t228765) ? t228765 : Value(({ const double t228764 = ((std::fabs(({ Value t228763 = get(self, NM(3414), SITE(144148)); (num(t228763) - (want_93066 * G.D5_4202)); })) > 1.0) ? 0.4 : 0.2); set(p_93061, NM(3415), Value(t228764), SITE(144149)); t228764; })); });
(void)({ const Value t228768 = (less(u_93062, turn5_93067, 0) ? ({ const Value t228766[] = {get(self, NM(3414), SITE(144150)), Value((want_93066 * G.D5_4202)), ({ const Value t228767[] = {Value((num(u_93062) / num(turn5_93067)))}; call(G.ease9_4208, undefined, t228767, uint32_t(1)); })}; call(G.mix13_4207, undefined, t228766, uint32_t(3)); }) : Value((want_93066 * G.D5_4202))); set(self, NM(644), t228768, SITE(144151)); t228768; });
if (less(u_93062, Value((num(turn5_93067) * 0.5)), 0)) {
{
(void)({ const Value t228769 = self; ({ const Value t228770[] = {Value(0.0)}; invoke(t228769, NM(400), SITE(144152), t228770, uint32_t(1)); }); });
return undefined;
}
}
double dp_93068 = (truthy(get(p_93061, NM(336), SITE(144156))) ? ({ double t228773 = ({ double t228771 = (num(get(p_93061, NM(167), SITE(144153))) * num(dt_93060)); (t228771 / G.RUNLONG_4232); }); (t228773 * num(({ const Value t228772[] = {Value((0.25 + ((num(u_93062) - (num(turn5_93067) * 0.5)) * 1.6)))}; call(G.clamp18_4206, undefined, t228772, uint32_t(1)); }))); }) : ({ double t228774 = (num(get(p_93061, NM(167), SITE(144154))) * num(dt_93060)); (t228774 / num(get(p_93061, NM(171), SITE(144155)))); })); double go4_93069 = (truthy(get(p_93061, NM(336), SITE(144158))) ? (G.RUNLONG_4232 * dp_93068) : (num(get(p_93061, NM(171), SITE(144157))) * dp_93068));
(void)({ const Value t228775 = p_93061; const Value t228777 = get(t228775, NM(221), SITE(144159)); const Value t228778 = add(t228777, Value(dp_93068)); set(t228775, NM(221), t228778, SITE(144160)); t228778; });
(void)({ const Value t228779 = p_93061; const Value t228781 = get(t228779, NM(928), SITE(144161)); const Value t228782 = add(t228781, Value(go4_93069)); set(t228779, NM(928), t228782, SITE(144162)); t228782; });
(void)({ const Value t228783 = self; const Value t228785 = get(t228783, NM(7), SITE(144163)); const Value t228786 = add(t228785, Value((go4_93069 * num(get(p_93061, NM(114), SITE(144164)))))); set(t228783, NM(7), t228786, SITE(144165)); t228786; });
(void)({ Value t228787 = get(p_93061, NM(221), SITE(144166)); Value t228788 = get(p_93061, NM(474), SITE(144167)); f4707(t228787, t228788, get(p_93061, NM(336), SITE(144168)), n3_93063); });
(void)({ const Value t228789 = self; ({ const Value t228790[] = {n3_93063, TX(62)}; invoke(t228789, NM(499), SITE(144169), t228790, uint32_t(2)); }); });
(void)({ const Value t228791 = self; ({ const Value t228792[] = {Value(((num(u_93062) - (num(turn5_93067) * 0.5)) / 0.28))}; invoke(t228791, NM(400), SITE(144170), t228792, uint32_t(1)); }); });
if ((truthy(get(p_93061, NM(336), SITE(144176))) ? (({ Value t228793 = get(p_93061, NM(928), SITE(144171)); less(t228793, Value((num(get(p_93061, NM(58), SITE(144172))) - 0.35)), 3); }) && (Jmod((num(get(p_93061, NM(221), SITE(144173))) * 2.0), 1.0) < 0.24)) : ({ Value t228794 = get(p_93061, NM(221), SITE(144174)); less(t228794, Value((0.13 + (num(get(p_93061, NM(626), SITE(144175))) * 0.5))), 3); }))) {
{
double c2_93070 = ({ Value t228795 = get(p_93061, NM(221), SITE(144177)); (num(t228795) - std::floor(num(get(p_93061, NM(221), SITE(144178))))); });
(void)({ const Value t228798 = made(SHAPE(2186), {TX(4992), Value(0.42), ({ Value t228797 = get(self, NM(7), SITE(144179)); add(t228797, Value(({ Value t228796 = get(p_93061, NM(114), SITE(144180)); (num(t228796) * num(element(n3_93063, ((c2_93070 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(221), t228798, SITE(144181)); t228798; });
(void)({ const Value t228799 = get(self, NM(112), SITE(144182)); ({ const Value t228800[] = {s2_93064}; invoke(t228799, NM(179), SITE(144183), t228800, uint32_t(1)); }); });
(void)({ const Value t228801 = get(self, NM(7), SITE(144184)); set(self, NM(222), t228801, SITE(144185)); t228801; });
(void)({ const double t228802 = 0.0; set(self, NM(122), Value(t228802), SITE(144186)); t228802; });
}
}
return undefined;
}
}
if (equal(get(p_93061, NM(918), SITE(144187)), TX(4992))) {
{
(void)({ const Value t228803 = G.DO_4246; ({ const Value t228804[] = {n3_93063, Value(0.0)}; invoke(t228803, NM(632), SITE(144188), t228804, uint32_t(2)); }); });
(void)({ const Value t228805 = self; ({ const Value t228806[] = {n3_93063, TX(61)}; invoke(t228805, NM(499), SITE(144189), t228806, uint32_t(2)); }); });
(void)({ const Value t228809 = ({ const Value t228807[] = {get(self, NM(222), SITE(144190)), get(p_93061, NM(7), SITE(144191)), ({ const Value t228808[] = {Value((num(u_93062) / num(get(p_93061, NM(217), SITE(144192)))))}; call(G.ease9_4208, undefined, t228808, uint32_t(1)); })}; call(G.mix13_4207, undefined, t228807, uint32_t(3)); }); set(self, NM(7), t228809, SITE(144193)); t228809; });
(void)({ const Value t228810 = self; ({ const Value t228811[] = {Value((num(u_93062) / num(get(p_93061, NM(217), SITE(144194)))))}; invoke(t228810, NM(400), SITE(144195), t228811, uint32_t(1)); }); });
(void)({ const Value t228812 = s2_93064; const Value t228813 = Value((({ Value t228816 = element(get(self, NM(112), SITE(144196)), 3.0); less(t228816, element(get(self, NM(112), SITE(144197)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t228814 = element(t228812, t228813); const Value t228815 = add(t228814, Value((std::sin((num(({ const Value t228817[] = {Value((num(u_93062) / num(get(p_93061, NM(217), SITE(144198)))))}; call(G.clamp18_4206, undefined, t228817, uint32_t(1)); })) * M_PI)) * 0.045))); put(t228812, t228813, t228815); t228815; });
if (less(u_93062, get(p_93061, NM(217), SITE(144199)), 3)) {
(void)({ const Value t228818 = self; invoke(t228818, NM(494), SITE(144200), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93061, NM(918), SITE(144201)), TX(13724))) {
{
(void)({ const Value t228819 = self; ({ const Value t228820[] = {p_93061, u_93062}; invoke(t228819, NM(290), SITE(144202), t228820, uint32_t(2)); }); });
if (less(u_93062, get(p_93061, NM(75), SITE(144203)), 3)) {
(void)({ const Value t228821 = self; invoke(t228821, NM(494), SITE(144204), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// climbs 139908
Value w16052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93915 = c[0]; 
return Value((!!truthy(get(a2_93915, NM(221), SITE(146491))) && equal(get(get(a2_93915, NM(221), SITE(146492)), NM(918), SITE(146493)), TX(13724))));
}
// constructor 140234
Value w16073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231914 = ({ Obj* t231913 = object(1); copyInto(t231913, G.REST2_4290); Value{t231913}; }); set(self, NM(221), t231914, SITE(146839)); t231914; });
(void)({ const double t231915 = (-1.0); set(self, NM(122), Value(t231915), SITE(146840)); t231915; });
(void)({ const Value t231916 = TX(2); set(self, NM(56), t231916, SITE(146841)); t231916; });
(void)({ const Value t231917 = null; set(self, NM(509), t231917, SITE(146842)); t231917; });
(void)({ const Value t231919 = ({ const Value t231918[] = {Value(340.0)}; construct(global(NM(510), SITE(146843)), t231918, uint32_t(1)); }); set(self, NM(519), t231919, SITE(146844)); t231919; });
(void)({ const bool t231920 = false; set(self, NM(479), Value(t231920), SITE(146845)); t231920; });
(void)({ const Value t231921 = Value(array()); set(self, NM(3490), t231921, SITE(146846)); t231921; });
(void)({ const double t231922 = 0.0; set(self, NM(1206), Value(t231922), SITE(146847)); t231922; });
(void)({ const double t231923 = 0.0; set(self, NM(1122), Value(t231923), SITE(146848)); t231923; });
(void)({ const Value t231924 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(106), t231924, SITE(146849)); t231924; });
return self;
}
// function 141089
Value w16140(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94553 = c.fn->held_()[0]; const Value r_94554 = c.fn->held_()[1];  Value v_94555 = c[0]; const Value t233086 = listOf(c[1]); Value x_94556 = element(t233086, 0.0); Value y_94557 = element(t233086, 1.0); Value q2_94558 = element(t233086, 2.0); 
double d_94559 = std::fabs((num(({ const Value t233087[] = {x_94556, l_94553, r_94554}; call(G.clamp20_4297, undefined, t233087, uint32_t(3)); })) - num(x_94556)));
return (less(Value(d_94559), q2_94558, 0) ? Value(Jmin(num(v_94555), (num(y_94557) - std::sqrt(((num(q2_94558) * num(q2_94558)) - (d_94559 * d_94559)))))) : v_94555);
}
// function 141104
Value w16144(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94567 = c.fn->held_()[0]; const Value b_94569 = c.fn->held_()[1]; const Value r_94568 = c.fn->held_()[2];  Value v_94571 = c[0]; const Value t233099 = listOf(c[1]); Value x_94572 = element(t233099, 0.0); Value y_94573 = element(t233099, 1.0); Value q2_94574 = element(t233099, 2.0); 
return ((((less(add(y_94573, Value((num(q2_94574) * 0.97))), t_94567, 1) && less(Value((num(y_94573) - num(q2_94574))), b_94569, 0)) && less(add(x_94572, q2_94574), v_94571, 1)) && less(Value((num(x_94572) - num(q2_94574))), r_94568, 0)) ? Value(Jmax(num(v_94571), num(add(add(x_94572, Value(std::sqrt(Jmax(0.0, ({ double t233101 = (num(q2_94574) * num(q2_94574)); (t233101 - Jpow(Jmax(0.0, (num(({ const Value t233100[] = {y_94573, t_94567, b_94569}; call(G.clamp20_4297, undefined, t233100, uint32_t(3)); })) - num(y_94573))), 2.0)); }))))), Value(6.0))))) : v_94571);
}
// draw 141349
Value w16176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94702 = c[0]; Value rival_94703 = c[1]; Value dt_94704 = c[2]; 
(void)({ const Value t233538 = get(self, NM(77), SITE(148445)); ({ const Value t233539[] = {Value(!truthy(({ Value t233541; t233541 = ({ const Value t233542 = get(self, NM(1475), SITE(148446)); if (t233542.none()) goto L233540; get(t233542, NM(524), SITE(148447)); }); L233540: t233541; })))}; invoke(t233538, NM(2414), SITE(148448), t233539, uint32_t(1)); }); });
{ Finally fin_233543([&] {
(void)({ const Value t233544 = get(self, NM(77), SITE(148449)); invoke(t233544, NM(75), SITE(148450), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t233545 = self; ({ const Value t233546[] = {t_94702, rival_94703, dt_94704}; invoke(t233545, NM(267), SITE(148451), t233546, uint32_t(3)); }); });
}
}
return undefined;
}
// said 141648
Value w16184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94819 = c[0]; Value rival_94820 = c[1]; 
if (!truthy(rival_94820)) {
return Value(0.0);
}
(void)({ const Value t234163 = ({ const Value t234162[] = {Value(14.0)}; call(G.F_31, undefined, t234162, uint32_t(1)); }); set(x_94819, NM(24), t234163, SITE(149061)); t234163; });
return get(({ const Value t234164 = x_94819; ({ const Value t234165[] = {glue({TX(13798), get(rival_94820, NM(64), SITE(149062))})}; invoke(t234164, NM(26), SITE(149063), t234165, uint32_t(1)); }); }), NM(27), SITE(149064));
}
// X 141668
double f16189(Value m3_94854, double P14_94847, Value FIN_94842, Value end_94841, double W8_94848) { Globals& G = *now_; 
return (P14_94847 + ((less(m3_94854, FIN_94842, 2) ? (num(({ const Value t234272[] = {Value((num(m3_94854) / num(FIN_94842)))}; call(G.clamp21_4304, undefined, t234272, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t234273[] = {Value(({ double t234274 = (num(m3_94854) - num(FIN_94842)); (t234274 / (num(end_94841) - num(FIN_94842))); }))}; call(G.clamp21_4304, undefined, t234273, uint32_t(1)); })) * 0.2))) * W8_94848));
}
// bears2 142467
Value w16299(const Call& c) { Globals& G = *now_; (void)c;     Value i_95124 = c[0]; 
Value r_95125 = ({ const Value t235086 = element(G.REAR2_4355, i_95124); !t235086.none() ? t235086 : Value(0.56); }); Value l_95126 = ({ const Value t235087 = element(G.LIFT2_4356, i_95124); !t235087.none() ? t235087 : Value(0.2); });
return Value((less(r_95125, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r_95125, Value((num(l_95126) * 0.15)))))));
}
// G16 143499
Value f16398(double v_95425, Value c2_95410) { 
Value g_95426 = ({ const Value t236395 = c2_95410; invoke(t236395, NM(3644), SITE(151233), nullptr, uint32_t(0)); });
(void)({ const double t236396 = v_95425; set(get(g_95426, NM(627), SITE(151234)), NM(495), Value(t236396), SITE(151235)); t236396; });
return g_95426;
}
// function 143731
Value w16429(const Call& c) { (void)c;     Value e_95511 = c[0]; 
return Value(({ double t236723 = ({ double t236722 = ({ Value t236719 = ({ const Value t236715 = e_95511; ({ const Value t236716[] = {TX(1854)}; invoke(t236715, NM(53), SITE(151528), t236716, uint32_t(1)); }); }); (num(t236719) * num(({ const Value t236717 = e_95511; ({ const Value t236718[] = {Value((-1.0)), Value(4.0)}; invoke(t236717, NM(377), SITE(151529), t236718, uint32_t(2)); }); }))); }); (t236722 * (0.15 + (0.6 * num(({ const Value t236720 = e_95511; ({ const Value t236721[] = {Value(25.0), Value(150.0)}; invoke(t236720, NM(395), SITE(151530), t236721, uint32_t(2)); }); }))))); }); (t236723 * double(less(get(e_95511, NM(182), SITE(151531)), Value(1900.0), 0))); }));
}
// function 143746
Value w16444(const Call& c) { (void)c;     Value e_95526 = c[0]; 
return Value((({ double t236858 = ({ double t236855 = ({ Value t236851 = ({ const Value t236847 = e_95526; ({ const Value t236848[] = {TX(205)}; invoke(t236847, NM(53), SITE(151596), t236848, uint32_t(1)); }); }); (num(t236851) * (truthy(({ const Value t236849 = e_95526; ({ const Value t236850[] = {TX(155)}; invoke(t236849, NM(53), SITE(151597), t236850, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t236855 * num(({ Value t236854 = ({ Value t236853 = ({ Value t236852 = get(e_95526, NM(3665), SITE(151598)); add(t236852, get(e_95526, NM(3664), SITE(151599))); }); add(t236853, Value((0.3 * num(get(e_95526, NM(326), SITE(151600)))))); }); add(t236854, Value((0.12 * num(get(e_95526, NM(263), SITE(151601)))))); }))); }); (t236858 * num(({ const Value t236856 = e_95526; ({ const Value t236857[] = {Value(135.0), Value(205.0)}; invoke(t236856, NM(395), SITE(151602), t236857, uint32_t(2)); }); }))); }) * 0.7));
}
// function 143866
Value w16555(const Call& c) { Globals& G = *now_; (void)c;     Value e_95637 = c[0]; 
return Value(({ double t237642 = ({ Value t237638 = get(e_95637, NM(1620), SITE(151968)); (num(t237638) * (1.0 - num(({ const Value t237637[] = {get(e_95637, NM(104), SITE(151969)), Value((-7.0)), Value((-3.0))}; call(G.up3_4389, undefined, t237637, uint32_t(3)); })))); }); (t237642 * num(({ Value t237641 = ({ Value t237640 = ({ double t237639 = (0.4 * num(get(e_95637, NM(263), SITE(151970)))); add(Value(t237639), get(e_95637, NM(3665), SITE(151971))); }); add(t237640, get(e_95637, NM(326), SITE(151972))); }); add(t237641, get(e_95637, NM(3664), SITE(151973))); }))); }));
}
// big2 143914
Value w16599(const Call& c) { Globals& G = *now_; (void)c;     Value e_95681 = c[0]; 
return ({ const Value t237969[] = {e_95681, TX(156), TX(117), TX(118), TX(6580), TX(166), TX(38), TX(14014), TX(1906), TX(1922), TX(14028), TX(14036), TX(14020), TX(14022), TX(2055), TX(54), TX(1911), TX(314), TX(14048), TX(14041), TX(2085), TX(1906)}; call(G.at12_4391, undefined, t237969, uint32_t(22)); });
}
// function 143931
Value w16619(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95702 = c.fn->held_()[0]; const Value b_95703 = c.fn->held_()[1];  Value e_95704 = c[0]; 
return ({ const Value t238084[] = {e_95704, a2_95702, b_95703, Value(0.3)}; call(G.hours_4392, undefined, t238084, uint32_t(4)); });
}
// function 144039
Value w16667(const Call& c) { (void)c;     Value e_95757 = c[0]; 
return Value((({ double t238295 = ({ double t238292 = ({ bool t238289 = less(get(e_95757, NM(182), SITE(152269)), Value(1500.0), 1); (double(t238289) * num(({ const Value t238287 = e_95757; ({ const Value t238288[] = {TX(14007)}; invoke(t238287, NM(53), SITE(152270), t238288, uint32_t(1)); }); }))); }); (t238292 * num(({ const Value t238290 = e_95757; ({ const Value t238291[] = {Value(4.0), Value(12.0)}; invoke(t238290, NM(377), SITE(152271), t238291, uint32_t(2)); }); }))); }); (t238295 * num(({ const Value t238293 = e_95757; ({ const Value t238294[] = {Value(118.0), Value(272.0)}; invoke(t238293, NM(395), SITE(152272), t238294, uint32_t(2)); }); }))); }) * 1.5));
}
// function 144040
Value w16668(const Call& c) { (void)c;     Value e_95758 = c[0]; 
return Value((({ double t238301 = ({ bool t238298 = less(get(e_95758, NM(182), SITE(152273)), Value(1700.0), 1); (double(t238298) * num(({ const Value t238296 = e_95758; ({ const Value t238297[] = {TX(14007), TX(1761)}; invoke(t238296, NM(53), SITE(152274), t238297, uint32_t(2)); }); }))); }); (t238301 * num(({ const Value t238299 = e_95758; ({ const Value t238300[] = {Value(0.0), Value(6.0)}; invoke(t238299, NM(377), SITE(152275), t238300, uint32_t(2)); }); }))); }) * 1.4));
}
// function 144345
Value w16809(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_95945 = c[0]; 
return ({ const Value t239482 = ({ Value t239480 = G.HOUSES_4419; element(t239480, get(i_95945, NM(85), SITE(153041))); }); !truthy(t239482) ? t239482 : Value((std::fabs(({ Value t239481 = get(i_95945, NM(77), SITE(153042)); (num(t239481) - num(get(self, NM(1755), SITE(153043)))); })) < 2600.0)); });
}
// way 146555
Value w17118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_97060 = c[0]; Value f3_97061 = c[1]; 
if (truthy(({ const Value t243170 = get(f3_97061, NM(760), SITE(156421)); !truthy(t243170) ? t243170 : Value(!equal(who4_97060, TX(1766))); }))) {
return Value(array());
}
for (Walk t243171(get(f3_97061, NM(2688), SITE(156422))); t243171.next();) { Value l_97062 = t243171.now();
{
Value c2_97063 = ({ const Value t243172 = l_97062; ({ const Value t243173[] = {Value(function(w17119, "", 1, {who4_97060, self}, 2))}; invoke(t243172, NM(16), SITE(156423), t243173, uint32_t(1)); }); });
if (truthy(({ const Value t243174 = c2_97063; ({ const Value t243175[] = {Value(function(w17120, "", 1, {}, 2))}; invoke(t243174, NM(304), SITE(156424), t243175, uint32_t(1)); }); }))) {
return (truthy(get(f3_97061, NM(760), SITE(156426))) ? ({ const Value t243176 = c2_97063; ({ const Value t243177[] = {Value(function(w17121, "", 1, {}, 2))}; invoke(t243176, NM(16), SITE(156425), t243177, uint32_t(1)); }); }) : c2_97063);
}
}
}
return Value(array());
}
// X 146646
Value w17125(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_97072 = c[0]; 
return ({ Value t243208 = get(self, NM(1058), SITE(156450)); add(t243208, Value((num(m3_97072) * num(get(get(self, NM(167), SITE(156451)), NM(135), SITE(156452)))))); });
}
// marta 146872
Value w17142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97153 = c[0]; 
const Value t243499 = get(self, NM(167), SITE(156812)); needObject(t243499); Value k_97154 = get(t243499, NM(135), SITE(156813)); Value X_97155 = get(t243499, NM(83), SITE(156814)); Value g_97156 = get(get(self, NM(167), SITE(156815)), NM(8), SITE(156816)); Value m3_97157 = get(self, NM(1659), SITE(156817)); bool home2_97158 = (!truthy(lengthOf(get(m3_97157, NM(554), SITE(156818)), SITE(156819))) && !truthy(get(m3_97157, NM(80), SITE(156820)))); Value a2_97159 = ({ const Value t243500[] = {get(m3_97157, NM(7), SITE(156821))}; call(X_97155, undefined, t243500, uint32_t(1)); }); double y_97160 = (num(g_97156) - (truthy(get(m3_97157, NM(2469), SITE(156822))) ? 0.0 : (0.03 * num(k_97154)))); bool pad3_97161 = (equal(get(m3_97157, NM(113), SITE(156823)), TX(93)) && home2_97158); bool on13_97162 = less(get(self, NM(3683), SITE(156824)), Value(0.0), 1);
(void)({ double t243501 = (0.3 * num(k_97154)); double t243502 = Jmax(2.0, (0.06 * num(k_97154))); f1760(x_97153, a2_97159, Value(y_97160), Value(t243501), Value(t243502), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t243505 = (num(k_97154) * 0.98); f523(x_97153, a2_97159, Value(y_97160), Value(t243505), ({ Obj* t243503 = object(8); t243503->put(NM(113), (pad3_97161 ? TX(61) : (equal(get(m3_97157, NM(113), SITE(156826)), TX(3906)) ? TX(470) : get(m3_97157, NM(113), SITE(156825))))); t243503->put(NM(114), (truthy(lengthOf(get(m3_97157, NM(554), SITE(156828)), SITE(156829))) ? ({ const Value t243504 = get(m3_97157, NM(114), SITE(156827)); truthy(t243504) ? t243504 : Value((-1.0)); }) : Value((-1.0)))); t243503->put(NM(123), get(self, NM(123), SITE(156830))); t243503->put(NM(122), get(self, NM(123), SITE(156831))); copyInto(t243503, G.MARTA_4477); t243503->put(NM(669), Value((on13_97162 ? 2.0 : 1.0))); copyInto(t243503, (truthy(get(m3_97157, NM(80), SITE(156833))) ? made(SHAPE(2376), {get(m3_97157, NM(397), SITE(156832))}) : Value(0.0))); copyInto(t243503, (truthy(get(m3_97157, NM(57), SITE(156838))) ? made(SHAPE(107), {get(m3_97157, NM(57), SITE(156834)), (equal(get(m3_97157, NM(57), SITE(156835)), TX(4315)) ? TX(420) : TX(366))}) : (pad3_97161 ? made(SHAPE(2377), {TX(4315), TX(420), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_97157, NM(113), SITE(156837)), TX(3906)) ? made(SHAPE(1001), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_97157, NM(113), SITE(156836)), TX(621)) ? made(SHAPE(107), {TX(623), TX(2626)}) : Value(0.0)))))); Value{t243503}; })); });
return undefined;
}
// to 148843
double f17333(Value x_98297, Value goes2_98292) { Globals& G = *now_; 
return (truthy(goes2_98292) ? ({ Value t246528 = ({ const Value t246527[] = {x_98297}; call(G.slip_679, undefined, t246527, uint32_t(1)); }); (num(t246528) * num(get(G.STOP_674, NM(854), SITE(159354)))); }) : 0.0);
}
// function 149346
Value w17370(const Call& c) { (void)c;   const Value door4_98475 = c.fn->held_()[0]; const Value q2_98484 = c.fn->held_()[1];  Value a2_98486 = c[0]; Value i_98487 = c[1]; 
return add(a2_98486, Value((equal(i_98487, door4_98475) ? 0.0 : (truthy(({ const Value t247111 = ({ const Value t247108 = ({ const Value t247105 = regex(TX(14226), ""); ({ const Value t247106[] = {get(i_98487, NM(56), SITE(159899))}; invoke(t247105, NM(210), SITE(159900), t247106, uint32_t(1)); }); }); !truthy(t247108) ? t247108 : Value(({ Value t247107 = get(i_98487, NM(77), SITE(159901)); less(t247107, add(q2_98484, Value(60.0)), 0); })); }); !truthy(t247111) ? t247111 : Value(({ Value t247110 = ({ const Value t247109 = get(i_98487, NM(75), SITE(159902)); !t247109.none() ? t247109 : get(i_98487, NM(77), SITE(159903)); }); less(t247110, Value((num(q2_98484) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t247104 = ({ const Value t247102 = ({ const Value t247099 = regex(TX(14225), ""); ({ const Value t247100[] = {get(i_98487, NM(56), SITE(159895))}; invoke(t247099, NM(210), SITE(159896), t247100, uint32_t(1)); }); }); !truthy(t247102) ? t247102 : Value(({ Value t247101 = get(i_98487, NM(77), SITE(159897)); less(t247101, Value((num(q2_98484) - 80.0)), 1); })); }); !truthy(t247104) ? t247104 : Value(({ Value t247103 = get(i_98487, NM(77), SITE(159898)); less(t247103, add(q2_98484, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// d 149879
Value f17424(Value m4_98655) { Globals& G = *now_; 
return (less(get(G.U_21, NM(135), SITE(161043)), Value(1.0), 0) ? (less(m4_98655, Value(800.0), 1) ? add(({ const Value t247955 = Value((num(m4_98655) / 1609.34)); ({ const Value t247956[] = {Value(1.0)}; invoke(t247955, NM(174), SITE(161041), t247956, uint32_t(1)); }); }), TX(1833)) : add(Value((Jround(((num(m4_98655) * 1.0936) / 10.0)) * 10.0)), TX(14256))) : (less(m4_98655, Value(1000.0), 3) ? add(({ const Value t247957 = Value((num(m4_98655) / 1000.0)); ({ const Value t247958[] = {Value(1.0)}; invoke(t247957, NM(174), SITE(161042), t247958, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(m4_98655) / 10.0)) * 10.0)), TX(1759))));
}
Value w17424(const Call& c) { (void)c;  return Value(f17424(c[0])); }
// function 150100
Value w17452(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  Box* wedge2_98737 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value inside12_98731 = c.fn->held_()[1]; Box* X_98817 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value y2_98810 = c.fn->held_()[3]; const Value W8_98814 = c.fn->held_()[4]; const Value soft9_98727 = c.fn->held_()[5]; const Value x_98704 = c.fn->held_()[6]; const double n3_98816 = num(c.fn->held_()[7]); const double e_98729 = num(c.fn->held_()[8]); Box* pour_98743 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* fuel2_98744 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* level2_98746 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const double free4_98815 = num(c.fn->held_()[12]);  const Value t248500 = listOf(c[0]); Value s2_98824 = element(t248500, 0.0); Value bright3_98825 = element(t248500, 2.0); Value sign4_98826 = element(t248500, 3.0); Value k_98827 = c[1]; 
if (truthy(({ const Value t248505 = ({ const bool t248501 = equal(sign4_98826, wedge2_98737->v); !t248501 ? Value(t248501) : inside12_98731; }); !truthy(t248505) ? t248505 : ({ const Value t248502 = get(self, NM(1475), SITE(161749)); ({ const Value t248503[] = {X_98817->v, Value((num(y2_98810) - 10.0)), ({ Value t248504 = X_98817->v; add(t248504, element(W8_98814, k_98827)); }), add(y2_98810, Value(1.0))}; invoke(t248502, NM(1290), SITE(161750), t248503, uint32_t(4)); }); }); }))) {
(void)(s2_98824 = TX(2));
}
(void)({ const Value t248506 = (equal(Value(kindOf(bright3_98825)), TX(100)) ? bright3_98825 : (truthy(bright3_98825) ? get(G.C_30, NM(37), SITE(161751)) : soft9_98727)); set(x_98704, NM(25), t248506, SITE(161752)); t248506; });
if (equal(k_98827, Value(n3_98816))) {
{
(void)({ const Value t248507 = TX(9); set(x_98704, NM(28), t248507, SITE(161753)); t248507; });
(void)({ const Value t248508 = x_98704; ({ const Value t248509[] = {s2_98824, Value(e_98729), y2_98810}; invoke(t248508, NM(29), SITE(161754), t248509, uint32_t(3)); }); });
(void)({ const Value t248510 = TX(12); set(x_98704, NM(28), t248510, SITE(161755)); t248510; });
}
} else {
{
if (truthy(({ const Value t248511 = sign4_98826; !truthy(t248511) ? t248511 : s2_98824; }))) {
(void)({ const Value t248512[] = {X_98817->v, y2_98810}; call(sign4_98826, undefined, t248512, uint32_t(2)); });
}
if (truthy(({ const Value t248513 = pour_98743->v; !truthy(t248513) ? t248513 : Value(equal(s2_98824, fuel2_98744->v)); }))) {
{
(void)({ const Value t248514[] = {X_98817->v, y2_98810}; call(level2_98746->v, undefined, t248514, uint32_t(2)); });
(void)({ const Value t248515 = TX(14305); set(x_98704, NM(25), t248515, SITE(161756)); t248515; });
}
}
(void)({ const Value t248516 = x_98704; ({ const Value t248517[] = {s2_98824, ({ Value t248518 = X_98817->v; add(t248518, Value((truthy(sign4_98826) ? 16.0 : 0.0))); }), y2_98810}; invoke(t248516, NM(29), SITE(161757), t248517, uint32_t(3)); }); });
}
}
(void)(X_98817->v = ({ Value t248519 = X_98817->v; add(t248519, add(element(W8_98814, k_98827), Value((free4_98815 / n3_98816)))); }));
return undefined;
}
// name 150612
Value w17507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_98995 = c[0]; 
if (!truthy(code_98995)) {
return TX(2);
}
if (truthy(({ const Value t248970 = code_98995; ({ const Value t248971[] = {TX(1)}; invoke(t248970, NM(277), SITE(162093), t248971, uint32_t(1)); }); }))) {
return ({ const Value t248975 = ({ const Value t248973 = ({ const Value t248972[] = {code_98995}; call(G.codes_4551, undefined, t248972, uint32_t(1)); }); ({ const Value t248974[] = {Value(function(w17508, "", 1, {self}, 2))}; invoke(t248973, NM(16), SITE(162094), t248974, uint32_t(1)); }); }); ({ const Value t248976[] = {TX(14342)}; invoke(t248975, NM(17), SITE(162095), t248976, uint32_t(1)); }); });
}
if (equal(element(code_98995, 0.0), TX(572))) {
return ({ const Value t248983 = ({ Value t248980 = ({ const Value t248977 = self; invoke(t248977, NM(3850), SITE(162096), nullptr, uint32_t(0)); }); element(t248980, num(({ const Value t248978 = code_98995; ({ const Value t248979[] = {Value(1.0)}; invoke(t248978, NM(211), SITE(162097), t248979, uint32_t(1)); }); }))); }); truthy(t248983) ? t248983 : glue({TX(14343), Value((num(({ const Value t248981 = code_98995; ({ const Value t248982[] = {Value(1.0)}; invoke(t248981, NM(211), SITE(162098), t248982, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_98996 = num(element(code_98995, 1.0)); Value d_98997 = element(code_98995, 2.0);
return (truthy(element(listed({TX(14348), TX(14348), TX(14349), TX(14349)}), n3_98996)) ? glue({((n3_98996 < 2.0) ? TX(14344) : TX(14345)), TX(14346), (truthy(Jmod(n3_98996, 2.0)) ? (equal(d_98997, TX(1372)) ? TX(790) : TX(2724)) : (equal(d_98997, TX(1372)) ? TX(12) : TX(9)))}) : glue({TX(14347), Value((n3_98996 + 1.0)), d_98997}));
}
// can 150812
Value w17534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3527), SITE(162320)))) {
return ({ const Value t249224 = ({ Value t249222; t249222 = ({ const Value t249223 = get(global(NM(1111), SITE(162321)), NM(3863), SITE(162322)); if (t249223.none()) goto L249221; get(t249223, NM(3862), SITE(162323)); }); L249221: t249222; }); !t249224.none() ? t249224 : null; });
}
Value p_99063 = ({ const Value t249225 = get(self, NM(739), SITE(162324)); invoke(t249225, NM(355), SITE(162325), nullptr, uint32_t(0)); });
return (truthy(p_99063) ? Value(!!truthy(({ Value t249227; t249227 = ({ const Value t249228 = get(p_99063, NM(3858), SITE(162326)); if (t249228.none()) goto L249226; get(t249228, NM(3859), SITE(162327)); }); L249226: t249227; }))) : null);
}
// function 150931
Value w17545(const Call& c) { (void)c;      
return undefined;
}
// log 151866
Value w17652(const Call& c) { Globals& G = *now_; (void)c;     Value x_99214 = c[0]; 
return glue({TX(14768), (truthy(get(get(x_99214, NM(181), SITE(162547)), NM(3866), SITE(162548))) ? TX(14769) : glue({TX(14770), G.FOOT2_4576, TX(14771)})), TX(14772)});
}
// log 151881
Value w17658(const Call& c) { (void)c;     Value x_99217 = c[0]; Value k_99218 = c[1]; 
return (equal(k_99218, TX(2965)) ? TX(14790) : glue({TX(14791), element(made(SHAPE(2445), {TX(14792), TX(14793), TX(14794)}), k_99218)}));
}
// act 151902
Value w17665(const Call& c) { (void)c;     Value x_99223 = c[0]; 
(void)({ const double t249432 = 1.0; set(get(x_99223, NM(181), SITE(162553)), NM(2002), Value(t249432), SITE(162554)); t249432; });
return undefined;
}
// log 151972
Value w17690(const Call& c) { (void)c;     Value x_99242 = c[0]; Value k_99243 = c[1]; 
return (equal(k_99243, TX(2957)) ? TX(14862) : TX(14863));
}
// none 152015
Value w17707(const Call& c) { (void)c;      
return TX(14927);
}
// only 152114
Value w17731(const Call& c) { (void)c;     Value x_99283 = c[0]; 
return Value(equal(get(get(x_99283, NM(181), SITE(162618)), NM(445), SITE(162619)), TX(2963)));
}
// tease 152290
Value w17772(const Call& c) { (void)c;      
return TX(15227);
}
// marked 152780
Value w17865(const Call& c) { Globals& G = *now_; (void)c;     Value i_99452 = c[0]; 
return ({ const Value t249646 = ({ Value t249645 = made(SHAPE(2455), {TX(7440), TX(15339)}); element(t249645, ({ const Value t249644[] = {i_99452}; call(G.kindOf6_4628, undefined, t249644, uint32_t(1)); })); }); truthy(t249646) ? t249646 : TX(3786); });
}
// function 153796
Value w18119(const Call& c) { (void)c;   const Value l_99816 = c.fn->held_()[0];  Value x_99825 = c[0]; 
return Value(!equal(x_99825, l_99816));
}
// swap 154029
Value w18145(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99914 = c[0]; Value id_99915 = c[1]; Value k_99916 = c[2]; 
(void)({ const Value t250765[] = {s2_99914}; call(G.free2_4792, undefined, t250765, uint32_t(1)); });
Value c2_99917 = ({ const Value t250766[] = {s2_99914, id_99915}; call(G.own7_4719, undefined, t250766, uint32_t(2)); }); Value n3_99918 = ({ Value t250768; t250768 = ({ Value t250770 = ({ const Value t250769 = c2_99917; if (t250769.none()) goto L250767; get(t250769, NM(870), SITE(163687)); }); element(t250770, num(k_99916)); }); L250767: t250768; });
(void)({ const Value t250771[] = {n3_99918, TX(2924)}; call(G.need2_4791, undefined, t250771, uint32_t(2)); });
(void)({ Value t250773 = get(c2_99917, NM(870), SITE(163689)); double t250774 = num(k_99916); ({ const Value t250772 = get(c2_99917, NM(1696), SITE(163688)); put(t250773, Value(t250774), t250772); t250772; }); });
(void)({ const Value t250775 = n3_99918; set(c2_99917, NM(1696), t250775, SITE(163690)); t250775; });
return undefined;
}
// function 154548
Value w18209(const Call& c) { (void)c;     Value x_100088 = c[0]; 
return element(x_100088, 1.0);
}
// skyAt 154583
Value w18216(const Call& c) { Globals& G = *now_; (void)c;     Value e_100096 = c[0]; 
Value k_100097 = get(e_100096, NM(321), SITE(164245));
return ({ const Value t251496 = k_100097; !truthy(t251496) ? t251496 : made(SHAPE(534), {(truthy(get(e_100096, NM(488), SITE(164247))) ? TX(6942) : get(k_100097, NM(4), SITE(164246))), ({ const Value t251492[] = {Value(Jmod(num(({ Value t251495 = get(k_100097, NM(182), SITE(164248)); add(t251495, Value(({ Value t251494 = get(k_100097, NM(397), SITE(164249)); (num(t251494) * num((truthy(get(e_100096, NM(962), SITE(164256))) ? Value(({ double t251493 = Jmax(0.0, (num(get(e_100096, NM(15), SITE(164250))) - 1.0)); (t251493 + (((equal(get(e_100096, NM(1019), SITE(164251)), TX(3025)) && less(get(e_100096, NM(2091), SITE(164252)), Value(1.0), 0)) && !truthy(get(e_100096, NM(1324), SITE(164253)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_100096, NM(1913), SITE(164254)), SITE(164255))))); }))); })), 24.0))}; call(G.r2_4601, undefined, t251492, uint32_t(1)); })}); });
}
// whoHas 155683
Value w18281(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100234 = c[0]; Value c2_100235 = c[1]; 
return (({ Value t251773 = ({ Value t251771; t251771 = ({ const Value t251772 = get(c2_100235, NM(53), SITE(164523)); if (t251772.none()) goto L251770; element(t251772, 1.0); }); L251770: t251771; }); equal(t251773, get(c2_100235, NM(924), SITE(164524))); }) ? glue({get(({ Value t251769 = G.HANDS_4649; element(t251769, element(get(c2_100235, NM(53), SITE(164521)), 0.0)); }), NM(64), SITE(164522)), TX(15717)}) : TX(15718));
}
// function 155697
Value w18295(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100236 = c.fn->held_()[0];  Value c2_100260 = c[0]; 
return Value(((equal(({ Value t251913; t251913 = ({ const Value t251914 = get(c2_100260, NM(1915), SITE(164693)); if (t251914.none()) goto L251912; get(t251914, NM(85), SITE(164694)); }); L251912: t251913; }), TX(2742)) && !truthy(get(get(c2_100260, NM(1915), SITE(164695)), NM(12), SITE(164696)))) && ({ Value t251916 = get(c2_100260, NM(924), SITE(164697)); less(t251916, ({ const Value t251915[] = {s2_100236}; call(G.stamp2_4718, undefined, t251915, uint32_t(1)); }), 2); })));
}
// function 155856
Value w18394(const Call& c) { (void)c;     Value x_100462 = c[0]; Value y_100463 = c[1]; 
return Value(({ Value t252970 = get(x_100462, NM(517), SITE(165749)); (num(t252970) - num(get(y_100463, NM(517), SITE(165750)))); }));
}
// function 155861
Value w18402(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100471 = c.fn->held_()[0];  const Value t253009 = listOf(c[0]); Value id_100472 = element(t253009, 0.0); Value r_100473 = element(t253009, 1.0); 
Value m3_100474 = element(get(s2_100471, NM(1951), SITE(165803)), id_100472);
return made(SHAPE(2547), {TX(4627), get(r_100473, NM(115), SITE(165804)), get(r_100473, NM(115), SITE(165805)), ({ const Value t253010[] = {get(r_100473, NM(110), SITE(165806))}; call(G.carName_4621, undefined, t253010, uint32_t(1)); }), glue({get(r_100473, NM(48), SITE(165807)), TX(197), (truthy(({ Value t253011 = get(m3_100474, NM(4), SITE(165811)); add(t253011, get(m3_100474, NM(183), SITE(165812))); })) ? glue({TX(15754), get(m3_100474, NM(183), SITE(165808)), TX(2680), (equal(get(r_100473, NM(3877), SITE(165809)), TX(1346)) ? TX(15344) : TX(15345)), TX(197), get(m3_100474, NM(4), SITE(165810)), TX(2801)}) : TX(16106)), (({ Value t253013 = get(m3_100474, NM(924), SITE(165813)); less(t253013, ({ const Value t253012[] = {s2_100471}; call(G.stamp2_4718, undefined, t253012, uint32_t(1)); }), 1); }) ? TX(16107) : TX(2)), (less(get(m3_100474, NM(2042), SITE(165814)), Value(3.0), 3) ? glue({TX(197), ({ const Value t253014[] = {({ const Value t253015[] = {r_100473}; call(G.he_4676, undefined, t253015, uint32_t(1)); })}; call(G.cap3_4678, undefined, t253014, uint32_t(1)); }), TX(3083), ({ const Value t253016[] = {r_100473}; call(G.his_4677, undefined, t253016, uint32_t(1)); }), TX(16108)}) : TX(2)), (truthy(get(m3_100474, NM(2045), SITE(165815))) ? glue({TX(197), ({ const Value t253017[] = {({ const Value t253018[] = {r_100473}; call(G.he_4676, undefined, t253018, uint32_t(1)); })}; call(G.cap3_4678, undefined, t253017, uint32_t(1)); }), TX(3115)}) : TX(2))}), get(r_100473, NM(110), SITE(165816)), Value(array())});
}
// word 156205
Value w18479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100661 = c[0]; 
Value run9_100662 = get(self, NM(336), SITE(166488));
if ((!truthy(run9_100662) || !equal(get(t_100661, NM(1756), SITE(166489)), Value(1.0)))) {
return null;
}
Value d_100663 = (truthy(get(run9_100662, NM(1983), SITE(166491))) ? ({ const Value t253570 = self; ({ const Value t253571[] = {run9_100662}; invoke(t253570, NM(856), SITE(166490), t253571, uint32_t(1)); }); }) : Value(0.0)); bool on13_100664 = ({ Value t253572 = get(t_100661, NM(71), SITE(166492)); less(t253572, Value((-(equal(get(run9_100662, NM(261), SITE(166493)), TX(3336)) ? 0.4 : 0.5))), 3); });
return (on13_100664 ? TX(2818) : (((less(d_100663, Value((-0.6)), 0) && less(get(t_100661, NM(71), SITE(166497)), Value(0.0), 0)) && less(get(t_100661, NM(71), SITE(166498)), d_100663, 3)) ? glue({get(get(run9_100662, NM(1983), SITE(166494)), NM(64), SITE(166495)), TX(16181)}) : (equal(get(run9_100662, NM(261), SITE(166496)), TX(3336)) ? TX(4974) : TX(4975))));
}
// blip 156264
Value w18490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_100696 = c[0]; 
if (truthy(({ Value t253687; t253687 = ({ const Value t253688 = get(get(get(self, NM(3527), SITE(166644)), NM(601), SITE(166645)), NM(1784), SITE(166646)); if (t253688.none()) goto L253686; get(t253688, NM(1965), SITE(166647)); }); L253686: t253687; }))) {
(void)({ const Value t253689 = get(get(self, NM(3527), SITE(166648)), NM(2192), SITE(166649)); ({ const Value t253690[] = {TX(4748), made(SHAPE(1058), {Value((truthy(on13_100696) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t253689, NM(2318), SITE(166650), t253690, uint32_t(2)); }); });
}
return undefined;
}
// function 156806
Value w18513(const Call& c) { (void)c;     Value c2_100714 = c[0]; 
return ({ const Value t253720 = c2_100714; ({ const Value t253721[] = {TX(3786), Value(function(w18514, "", 1, {c2_100714}, 2))}; invoke(t253720, NM(2212), SITE(166676), t253721, uint32_t(2)); }); });
}
// function 156809
Value w18517(const Call& c) { (void)c;   const Value on13_100717 = c.fn->held_()[0]; const Value n3_100720 = c.fn->held_()[1];  Value p_100721 = c[0]; 
Value u_100722 = element(on13_100717, n3_100720);
for (Walk t253731(listed({Value((-0.5)), Value(0.5)})); t253731.next();) { Value a2_100723 = t253731.now();
(void)({ const Value t253732 = p_100721; ({ const Value t253733[] = {listed({listed({a2_100723, Value(0.09)}), listed({a2_100723, Value(0.5)})}), TX(1636), Value(0.012)}; invoke(t253732, NM(183), SITE(166691), t253733, uint32_t(3)); }); });
}
(void)({ const Value t253734 = p_100721; ({ const Value t253735[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16201), Value(1.0)}; invoke(t253734, NM(126), SITE(166692), t253735, uint32_t(6)); }); });
(void)({ const Value t253736 = p_100721; ({ const Value t253737[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_100722, Value(0.5), 1) ? TX(16202) : TX(16203))}; invoke(t253736, NM(126), SITE(166693), t253737, uint32_t(5)); }); });
if (less(u_100722, Value(0.06), 1)) {
{
(void)({ const Value t253738 = p_100721; ({ const Value t253739[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_100722))), Value(0.55)}; invoke(t253738, NM(314), SITE(166694), t253739, uint32_t(6)); }); });
(void)({ const Value t253740 = p_100721; ({ const Value t253741[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_100722))), Value(1.5)}; invoke(t253740, NM(314), SITE(166695), t253741, uint32_t(6)); }); });
}
}
return undefined;
}
// tugs 157440
Value w18610(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100989 = c[0]; Value b_100990 = c[1]; 
Value l_100991 = Value(array());
{ double q2_100992 = (M_PI / 14.0);
for (; ({ double t254416 = q2_100992; (t254416 < (num(b_100990) - 0.3)); }); (void)(q2_100992 = ({ double t254414 = q2_100992; (t254414 + (G.TAU28_1488 / 7.0)); }))) {
if (less(Value(q2_100992), a2_100989, 3)) {
(void)({ const Value t254417 = l_100991; ({ const Value t254418[] = {Value(q2_100992)}; invoke(t254417, NM(2), SITE(167378), t254418, uint32_t(1)); }); });
}
} }
return l_100991;
}
// function 157540
Value w18661(const Call& c) { (void)c;   const Value x_101032 = c.fn->held_()[0]; const Value d_101033 = c.fn->held_()[1];  Value p_101034 = c[0]; 
return ({ const Value t254478 = p_101034; ({ const Value t254479[] = {Value((num(x_101032) - (num(d_101033) * 0.78))), Value(0.0), Value(function(w18662, "", 1, {}, 2)), Value(0.0), d_101033, Value(1.0)}; invoke(t254478, NM(431), SITE(167442), t254479, uint32_t(6)); }); });
}
// function 158328
Value w18738(const Call& c) { (void)c;   const Value c2_101251 = c.fn->held_()[0];  Value p_101252 = c[0]; 
return ({ const Value t255079 = p_101252; ({ const Value t255080[] = {Value(0.36), Value(0.685), Value(function(w18739, "", 1, {c2_101251}, 2))}; invoke(t255079, NM(431), SITE(167813), t255080, uint32_t(3)); }); });
}
// function 158370
Value w18749(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_101280 = c.fn->held_()[0]; const Value t_101282 = c.fn->held_()[1]; const Value pull2_101283 = c.fn->held_()[2]; const Value side7_101284 = c.fn->held_()[3];  Value p2_101286 = c[0]; 
(void)({ const Value t255157 = p2_101286; ({ const Value t255158[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3843)}; invoke(t255157, NM(112), SITE(167886), t255158, uint32_t(4)); }); });
(void)({ const Value t255159 = p2_101286; ({ const Value t255160[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(3980)}; invoke(t255159, NM(112), SITE(167887), t255160, uint32_t(4)); }); });
double L3_101287 = (G.BEAM2_4959 - num(hook_101280));
(void)({ const Value t255161[] = {p2_101286, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L3_101287 - 0.06))))})}; call(G.chain_1523, undefined, t255161, uint32_t(3)); });
(void)({ const Value t255162 = p2_101286; ({ const Value t255163[] = {Value(0.0), Value((-L3_101287)), Value(0.035), Value((-2.4)), Value(1.6), TX(6982), Value(0.018)}; invoke(t255162, NM(175), SITE(167888), t255163, uint32_t(7)); }); });
double H6_101288 = (G.BEAM2_4959 - 1.02); double j_101289 = Jmod(((num(t_101282) * 1.2) * num(pull2_101283)), 0.09);
for (Walk t255164((truthy(pull2_101283) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t255164.next();) { Value q2_101290 = t255164.now();
{ double n3_101291 = 0.0;
for (; (n3_101291 < std::floor(((H6_101288 - 0.25) / 0.045))); (n3_101291 = (n3_101291 + 1.0))) {
(void)({ const Value t255166 = p2_101286; ({ const Value t255167[] = {Value((num(side7_101284) * num(q2_101290))), Value(({ double t255168 = ((-0.24) - (n3_101291 * 0.045)); (t255168 - Jmod((less(q2_101290, Value(0.1), 1) ? j_101289 : (0.045 - j_101289)), 0.045)); })), Value(0.011), Value(0.0), TX(7078), Value(0.005)}; invoke(t255166, NM(112), SITE(167889), t255167, uint32_t(6)); }); });
} }
}
(void)({ const Value t255169 = p2_101286; ({ const Value t255170[] = {Value((num(side7_101284) * 0.1)), Value(((-H6_101288) + 0.01)), Value(0.03), Value(M_PI), G.TAU71_4945, TX(7078), Value(0.008)}; invoke(t255169, NM(175), SITE(167890), t255170, uint32_t(7)); }); });
return undefined;
}
// HIGH 158719
Value w18828(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_5044);
}
// chest2 159424
Value w18928(const Call& c) { (void)c;     Value p_101636 = c[0]; 
(void)({ const Value t256091 = p_101636; ({ const Value t256092[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t256091, NM(315), SITE(168609), t256092, uint32_t(3)); }); });
for (Walk t256093(listed({Value(0.08), Value(0.6)})); t256093.next();) { Value a2_101637 = t256093.now();
(void)({ const Value t256094 = p_101636; ({ const Value t256095[] = {a2_101637, Value(0.05), Value(0.05), TX(210)}; invoke(t256094, NM(112), SITE(168610), t256095, uint32_t(4)); }); });
}
(void)({ const Value t256096 = p_101636; ({ const Value t256097[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t256098 = p_101636; ({ const Value t256099[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(16458)}), listed({Value(1.0), TX(16459)})}; invoke(t256098, NM(236), SITE(168611), t256099, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t256096, NM(126), SITE(168612), t256097, uint32_t(7)); }); });
(void)({ const Value t256100 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t256101[] = {Value(function(w18929, "", 3, {p_101636}, 2)), Value(0.12)}; invoke(t256100, NM(498), SITE(168613), t256101, uint32_t(2)); }); });
(void)({ const Value t256102 = p_101636; ({ const Value t256103[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4121)}; invoke(t256102, NM(126), SITE(168614), t256103, uint32_t(5)); }); });
return undefined;
}
// mowed 159507
Value w18939(const Call& c) { (void)c;     Value p_101663 = c[0]; Value t_101664 = c[1]; Value run9_101665 = c[2]; 
(void)({ const Value t256235 = p_101663; ({ const Value t256236[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t256235, NM(315), SITE(168683), t256236, uint32_t(3)); }); });
double j_101666 = (truthy(run9_101665) ? (std::sin((num(t_101664) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t256237 = p_101663; ({ const Value t256238[] = {Value(0.0), Value(j_101666), Value(function(w18940, "", 1, {}, 2))}; invoke(t256237, NM(431), SITE(168684), t256238, uint32_t(3)); }); });
return undefined;
}
// at 160791
Value w19130(const Call& c) { (void)c;   const double a2_102173 = num(c.fn->held_()[0]); const Value z_102174 = c.fn->held_()[1];  Value t_102175 = c[0]; 
return made(SHAPE(1028), {listed({made(SHAPE(921), {TX(2880), Value((a2_102173 + 0.45)), Value(1.0), (less(t_102175, Value(3.4), 0) ? TX(941) : TX(959)), t_102175}), ({ const Value t257671 = z_102174; ({ const Value t257672[] = {t_102175}; invoke(t257671, NM(53), SITE(169622), t257672, uint32_t(1)); }); })})});
}
// function 160988
Value w19161(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102229 = c[0]; 
(void)({ const Value t257784 = p2_102229; ({ const Value t257785[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(16661), G.INK13_5087, Value(0.08)}; invoke(t257784, NM(126), SITE(169692), t257785, uint32_t(7)); }); });
{ double a2_102230 = (-0.76);
for (; (a2_102230 < 0.8); (void)(a2_102230 = (a2_102230 + 0.09))) {
(void)({ const Value t257787 = p2_102229; ({ const Value t257788[] = {listed({listed({Value(a2_102230), Value((-0.38))}), listed({Value(a2_102230), Value(0.32)})}), TX(16662), Value(0.02)}; invoke(t257787, NM(183), SITE(169693), t257788, uint32_t(3)); }); });
} }
(void)({ const Value t257789 = p2_102229; ({ const Value t257790[] = {Value((-0.02)), Value((-0.02)), Value(function(w19162, "", 1, {}, 2)), Value(0.06)}; invoke(t257789, NM(431), SITE(169694), t257790, uint32_t(4)); }); });
(void)({ const Value t257791 = p2_102229; ({ const Value t257792[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4443), G.INK13_5087, Value(0.02)}; invoke(t257791, NM(126), SITE(169695), t257792, uint32_t(7)); }); });
return undefined;
}
// function 162348
Value w19234(const Call& c) { (void)c;   const Value x_102430 = c.fn->held_()[0];  Value p_102436 = c[0]; 
return ({ const Value t258093 = p_102436; ({ const Value t258094[] = {Value((num(x_102430) - 0.5)), Value(0.0), Value(function(w19235, "", 1, {}, 2))}; invoke(t258093, NM(431), SITE(169905), t258094, uint32_t(3)); }); });
}
// function 162635
Value w19323(const Call& c) { Globals& G = *now_; (void)c;     Value r_102693 = c[0]; 
return listed({r_102693, ({ const Value t258744 = global(NM(50), SITE(170434)); ({ const Value t258745[] = {({ const Value t258746 = get(element(G.OWN9_5127, r_102693), NM(3961), SITE(170435)); truthy(t258746) ? t258746 : Value(object()); })}; invoke(t258744, NM(442), SITE(170436), t258745, uint32_t(1)); }); })});
}
// new_ 163124
Value w19388(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_102832 = c[0]; 
return ({ const Value t259178 = l2_102832; ({ const Value t259179[] = {Value(function(w19389, "", 1, {self}, 2))}; invoke(t259178, NM(52), SITE(170829), t259179, uint32_t(1)); }); });
}
// function 163501
Value w19435(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_102971 = c[0]; 
return ({ const Value t259721 = p_102971; ({ const Value t259722[] = {add(get(get(self, NM(445), SITE(171375)), NM(447), SITE(171376)), Value(0.4)), Value(1.5), Value(function(w19436, "", 1, {}, 2))}; invoke(t259721, NM(431), SITE(171377), t259722, uint32_t(3)); }); });
}
// play 164115
Value w19556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_103317 = c[0]; Value id_103318 = c[1]; Value room8_103319 = c[2]; Value act5_103320 = c[3]; Value o_103321 = c[4]; 
return ({ const Value t260968 = global(NM(50), SITE(172615)); ({ const Value t260969[] = {Value(function(w19557, "", 0, {room8_103319, next3_103317, id_103318, act5_103320, o_103321, self}, 2)), made(SHAPE(2681), {Value(num(id_103318)), room8_103319, act5_103320, o_103321})}; invoke(t260968, NM(427), SITE(172616), t260969, uint32_t(2)); }); });
}
// function 166784
Value w19924(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_104674 = c.fn->held_()[0];   
return Value((num(at14_104674) - num(get(self, NM(122), SITE(175214)))));
}
// function 167092
Value w19971(const Call& c) { (void)c;   const double f3_104843 = num(c.fn->held_()[0]);  Value p2_104844 = c[0]; 
for (Walk t264891(listed({Value((-1.0)), Value(1.0)})); t264891.next();) { Value d_104845 = t264891.now();
(void)({ const Value t264892 = p2_104844; ({ const Value t264893[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_104845) * (0.006 + (0.017 * f3_104843)))), Value(0.017)}), listed({Value((num(d_104845) * (0.008 + (0.012 * f3_104843)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17233), TX(17234), Value(0.0012)}; invoke(t264892, NM(221), SITE(175590), t264893, uint32_t(4)); }); });
}
(void)({ const Value t264894 = p2_104844; ({ const Value t264895[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17235), Value(0.0)}; invoke(t264894, NM(216), SITE(175591), t264895, uint32_t(6)); }); });
return undefined;
}
// boy 167550
Value w20030(const Call& c) { Globals& G = *now_; (void)c;     Value p_105156 = c[0]; Value a2_105157 = c[1]; Value t_105158 = c[2]; Value gone2_105159 = c[3]; 
for (Walk t265518(listed({Value((num(a2_105157) - 0.42)), add(a2_105157, Value(0.42))})); t265518.next();) { Value x_105160 = t265518.now();
{
(void)({ const Value t265519 = p_105156; ({ const Value t265520[] = {x_105160, Value(0.3), Value(0.27), Value(0.0), TX(4509), Value(0.035)}; invoke(t265519, NM(112), SITE(175946), t265520, uint32_t(6)); }); });
(void)({ const Value t265521 = p_105156; ({ const Value t265522[] = {x_105160, Value(0.3), Value(0.03), TX(4163), Value(0.0)}; invoke(t265521, NM(112), SITE(175947), t265522, uint32_t(5)); }); });
}
}
(void)({ const Value t265523 = p_105156; ({ const Value t265524[] = {listed({listed({Value((num(a2_105157) - 0.42)), Value(0.3)}), listed({Value((num(a2_105157) - 0.1)), Value(0.3)}), listed({Value((num(a2_105157) - 0.2)), Value(0.68)}), listed({Value((num(a2_105157) - 0.42)), Value(0.3)})}), TX(17274), Value(0.035)}; invoke(t265523, NM(255), SITE(175948), t265524, uint32_t(3)); }); });
(void)({ const Value t265525 = p_105156; ({ const Value t265526[] = {listed({listed({Value((num(a2_105157) - 0.1)), Value(0.3)}), listed({add(a2_105157, Value(0.3)), Value(0.66)}), listed({Value((num(a2_105157) - 0.19)), Value(0.64)})}), TX(17274), Value(0.035)}; invoke(t265525, NM(255), SITE(175949), t265526, uint32_t(3)); }); });
(void)({ const Value t265527 = p_105156; ({ const Value t265528[] = {listed({listed({add(a2_105157, Value(0.42)), Value(0.3)}), listed({add(a2_105157, Value(0.3)), Value(0.78)}), listed({add(a2_105157, Value(0.36)), Value(0.86)})}), TX(17274), Value(0.03)}; invoke(t265527, NM(255), SITE(175950), t265528, uint32_t(3)); }); });
(void)({ const Value t265529 = p_105156; ({ const Value t265530[] = {Value((num(a2_105157) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4480), G.INK20_5413, Value(0.02)}; invoke(t265529, NM(126), SITE(175951), t265530, uint32_t(7)); }); });
(void)({ const Value t265531[] = {p_105156, Value((num(a2_105157) - 0.2)), TX(3315), made(SHAPE(2721), {t_105158, Value(0.8), Value(1.0), Value(0.0), TX(16544), Value((-1.0)), (truthy(gone2_105159) ? TX(791) : TX(866)), (truthy(gone2_105159) ? ({ 0.0; undefined; }) : made(SHAPE(1401), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_5423, undefined, t265531, uint32_t(5)); });
return undefined;
}
// function 167932
Value w20082(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105320 = c.fn->held_()[0];  Value p2_105330 = c[0]; 
(void)({ const Value t266036[] = {p2_105330}; call(G.bench_1528, undefined, t266036, uint32_t(1)); });
(void)({ const Value t266037 = p2_105330; ({ const Value t266038[] = {Value(0.5), Value(0.88), Value(function(w20083, "", 1, {q2_105320}, 2)), Value(0.0), Value(0.72)}; invoke(t266037, NM(431), SITE(176154), t266038, uint32_t(5)); }); });
(void)({ const Value t266039 = p2_105330; ({ const Value t266040[] = {Value(1.2), Value(0.88), Value(function(w20084, "", 1, {}, 2))}; invoke(t266039, NM(431), SITE(176155), t266040, uint32_t(3)); }); });
return undefined;
}
// live 168031
Value w20103(const Call& c) { Globals& G = *now_; (void)c;     Value p_105384 = c[0]; Value t_105385 = c[1]; 
Value u_105386 = ({ const Value t266118[] = {t_105385, Value(2.6), Value(3.6)}; call(G.st3_5370, undefined, t266118, uint32_t(3)); }); Value v_105387 = ({ const Value t266119[] = {t_105385, Value(4.0), Value(4.8)}; call(G.st3_5370, undefined, t266119, uint32_t(3)); }); Value x_105388 = ({ const Value t266120[] = {Value(3.05), Value(2.35), u_105386}; call(G.mix38_5415, undefined, t266120, uint32_t(3)); });
(void)({ const Value t266121[] = {p_105384, x_105388, TX(17374), made(SHAPE(2747), {t_105385, Value((less(t_105385, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_105385, Value(2.5), 0) ? made(SHAPE(1367), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_105385, Value(5.0), 0) ? made(SHAPE(1367), {listed({({ const Value t266122[] = {Value(0.3), Value(0.46), v_105387}; call(G.mix38_5415, undefined, t266122, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1378), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t266123[] = {Value((num(t_105385) * 5.0))}; call(G.sin9_5418, undefined, t266123, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t266124[] = {Value((num(t_105385) * 2.0))}; call(G.sin9_5418, undefined, t266124, uint32_t(1)); }))))})))})}; call(G.man2_5423, undefined, t266121, uint32_t(4)); });
(void)({ const Value t266125[] = {p_105384, Value(5.0), Value(0.6)}; call(G.bar2_5442, undefined, t266125, uint32_t(3)); });
(void)({ const Value t266126[] = {p_105384, Value(0.75)}; call(G.till_5443, undefined, t266126, uint32_t(2)); });
if (less(t_105385, Value(2.5), 0)) {
(void)({ const Value t266127[] = {p_105384, Value(3.5), Value(1.09), TX(1738)}; call(G.cup3_5433, undefined, t266127, uint32_t(4)); });
} else {
if (less(t_105385, Value(4.8), 0)) {
(void)({ const Value t266128[] = {p_105384, Value((num(x_105388) - num(({ const Value t266129[] = {Value(0.32), Value(0.48), v_105387}; call(G.mix38_5415, undefined, t266129, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_105387))))), TX(1738)}; call(G.cup3_5433, undefined, t266128, uint32_t(4)); });
}
}
Value c2_105389 = (less(t_105385, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t266130(({ Arr* t266131 = array(2); spread(t266131, c2_105389); t266131->push(Value(1.66)); Value{t266131}; })); t266130.next();) { Value a2_105390 = t266130.now();
(void)({ const Value t266132[] = {p_105384, a2_105390, Value(0.99), TX(1738)}; call(G.cup3_5433, undefined, t266132, uint32_t(4)); });
}
for (Walk t266133(({ Arr* t266134 = array(2); spread(t266134, c2_105389); t266134->push(Value(1.66)); Value{t266134}; })); t266133.next();) { Value a2_105391 = t266133.now();
(void)({ const Value t266135[] = {p_105384, t_105385, a2_105391, Value(1.12)}; call(G.steam3_5431, undefined, t266135, uint32_t(4)); });
}
return undefined;
}
// phorn 168154
Value w20117(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105433 = c[0]; 
return (truthy(get(q2_105433, NM(2068), SITE(176273))) ? made(SHAPE(2737), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6712), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(933), Value((-13.0)), Value(0.5)})}), Value(function(w20118, "back", 1, {}, 2)), Value(function(w20119, "live", 2, {}, 2))}) : made(SHAPE(2740), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5440, listed({listed({Value(0.4), TX(14111), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14112), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14113), Value((-7.0)), Value(0.6)})}), Value(function(w20121, "back", 3, {}, 2)), Value(function(w20122, "live", 2, {}, 2))}));
}
// back 168321
Value w20146(const Call& c) { Globals& G = *now_; (void)c;     Value p_105500 = c[0]; Value w_105501 = c[1]; Value h4_105502 = c[2]; 
(void)({ const Value t266459[] = {p_105500, Value((-0.1)), add(w_105501, Value(0.2)), h4_105502, TX(17406)}; call(G.block6_5435, undefined, t266459, uint32_t(5)); });
(void)({ const Value t266460 = p_105500; ({ const Value t266461[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17407), G.INK20_5413}; invoke(t266460, NM(126), SITE(176333), t266461, uint32_t(6)); }); });
(void)({ const Value t266462 = p_105500; ({ const Value t266463[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17408), Value(0.0)}; invoke(t266462, NM(126), SITE(176334), t266463, uint32_t(6)); }); });
for (Walk t266464(listed({Value(0.86), Value(1.32)})); t266464.next();) { Value y_105503 = t266464.now();
{
(void)({ const Value t266465 = p_105500; ({ const Value t266466[] = {Value(0.2), y_105503, Value(2.9), Value(0.04), TX(17409)}; invoke(t266465, NM(126), SITE(176335), t266466, uint32_t(5)); }); });
for (Walk t266467(listed({Value(0.4), Value(2.8)})); t266467.next();) { Value a2_105504 = t266467.now();
(void)({ const Value t266468 = p_105500; ({ const Value t266469[] = {listed({listed({a2_105504, y_105503}), listed({add(a2_105504, Value(0.04)), y_105503}), listed({add(a2_105504, Value(0.04)), Value((num(y_105503) - 0.14))})}), TX(7018)}; invoke(t266468, NM(221), SITE(176336), t266469, uint32_t(2)); }); });
}
}
}
{ double i_105505 = 0.0;
for (; (i_105505 < 17.0); (i_105505 = (i_105505 + 1.0))) {
{
double r_105506 = ((i_105505 > 8.0) ? 1.0 : 0.0); double a2_105507 = (0.28 + ((i_105505 - (r_105506 * 9.0)) * (truthy(r_105506) ? 0.35 : 0.31))); double H6_105508 = (0.17 + (0.07 * num(({ const Value t266471[] = {Value(2.0), Value(i_105505)}; call(G.hash_226, undefined, t266471, uint32_t(2)); })))); double y_105509 = (truthy(r_105506) ? 1.36 : 0.9);
(void)({ const Value t266472 = p_105500; ({ const Value t266473[] = {Value(a2_105507), Value(y_105509), Value(0.19), Value(H6_105508), ({ const Value t266474 = p_105500; ({ const Value t266475[] = {Value(a2_105507), Value(0.0), Value((a2_105507 + 0.19)), Value(0.0), listed({Value(0.0), TX(5340)}), listed({Value(0.35), ({ Value t266477 = listed({TX(17278), TX(17410), TX(17411), TX(17412), TX(17413)}); element(t266477, double(i32((num(({ const Value t266476[] = {Value(i_105505), Value(6.0)}; call(G.hash_226, undefined, t266476, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17414)})}; invoke(t266474, NM(236), SITE(176337), t266475, uint32_t(7)); }); }), G.INK20_5413, Value(0.012)}; invoke(t266472, NM(126), SITE(176338), t266473, uint32_t(7)); }); });
(void)({ const Value t266478 = p_105500; ({ const Value t266479[] = {Value((a2_105507 + 0.02)), Value((y_105509 + (H6_105508 * 0.32))), Value(0.15), Value((H6_105508 * 0.34)), TX(17415), Value(0.0)}; invoke(t266478, NM(126), SITE(176339), t266479, uint32_t(6)); }); });
(void)({ const Value t266480 = p_105500; ({ const Value t266481[] = {Value((a2_105507 - 0.005)), Value(((y_105509 + H6_105508) - 0.03)), Value(0.2), Value(0.035), TX(4163), G.INK20_5413, Value(0.008)}; invoke(t266480, NM(126), SITE(176340), t266481, uint32_t(7)); }); });
}
} }
(void)({ const Value t266482 = p_105500; ({ const Value t266483[] = {Value(3.45), Value(0.95), Value(function(w20147, "", 1, {}, 2))}; invoke(t266482, NM(431), SITE(176341), t266483, uint32_t(3)); }); });
(void)({ const Value t266484[] = {p_105500, w_105501, TX(17416), Value(0.08)}; call(G.tarmac2_5434, undefined, t266484, uint32_t(4)); });
(void)({ const Value t266485 = p_105500; ({ const Value t266486[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(7018), G.INK20_5413}; invoke(t266485, NM(126), SITE(176342), t266486, uint32_t(6)); }); });
(void)({ const Value t266487 = p_105500; ({ const Value t266488[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17417), Value(0.0)}; invoke(t266487, NM(126), SITE(176343), t266488, uint32_t(6)); }); });
(void)({ const Value t266489 = p_105500; ({ const Value t266490[] = {Value(5.2), Value(0.98), Value(function(w20149, "", 1, {}, 2))}; invoke(t266489, NM(431), SITE(176344), t266490, uint32_t(3)); }); });
return undefined;
}
// at14 169261
Value f20272(double u_105906, Value x02_105898, Value x12_105900, Value y02_105899, Value y12_105901, Value sag_105902) { Globals& G = *now_; 
return listed({({ const Value t267479[] = {x02_105898, x12_105900, Value(u_105906)}; call(G.mix39_5470, undefined, t267479, uint32_t(3)); }), Value(({ Value t267481 = ({ const Value t267480[] = {y02_105899, y12_105901, Value(u_105906)}; call(G.mix39_5470, undefined, t267480, uint32_t(3)); }); (num(t267481) - (((num(sag_105902) * 4.0) * u_105906) * (1.0 - u_105906))); }))});
}
// chalk 169452
Value w20307(const Call& c) { Globals& G = *now_; (void)c;     Value p_106026 = c[0]; Value a2_106027 = c[1]; Value t_106028 = c[2]; Value t267774 = c[3]; if (t267774.undef()) t267774 = TX(17619); Value s2_106029 = t267774; 
double x02_106030 = (num(a2_106027) - (num(({ Value t267775 = get(element(G.ART_1315, 59.0), NM(534), SITE(176969)); add(t267775, get(element(G.ART_1315, 59.0), NM(532), SITE(176970))); })) / 2.0));
(void)({ const Value t267776 = p_106026; ({ const Value t267777[] = {Value((x02_106030 + 0.45)), Value(0.97), Value(function(w20308, "", 1, {s2_106029}, 2)), Value((-0.02))}; invoke(t267776, NM(431), SITE(176971), t267777, uint32_t(4)); }); });
return undefined;
}
// function 170528
Value w20489(const Call& c) { (void)c;   const Value t_106487 = c.fn->held_()[0];  Value p2_106492 = c[0]; 
return ({ const Value t269195 = p2_106492; ({ const Value t269196[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(2827), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_106487) * 40.0))})}; invoke(t269195, NM(930), SITE(177593), t269196, uint32_t(5)); }); });
}
// live 170549
Value w20497(const Call& c) { Globals& G = *now_; (void)c;     Value p_106509 = c[0]; Value t_106510 = c[1]; Value q3_106511 = c[2]; 
Value gone2_106512 = (equal(get(q3_106511, NM(919), SITE(177611)), TX(2482)) ? ({ const Value t269227[] = {({ const Value t269228[] = {q3_106511, t_106510}; call(G.now3_5517, undefined, t269228, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st3_5370, undefined, t269227, uint32_t(3)); }) : Value(0.0));
(void)({ double t269232 = (0.98 + (0.3 * num(gone2_106512))); Value t269233 = ({ const Value t269229[] = {q3_106511, Value(1.35)}; call(G.pit2_5515, undefined, t269229, uint32_t(2)); }); f5985(p_106509, TX(2453), t269232, t269233, 1.35, made(SHAPE(2826), {t_106510, (truthy(gone2_106512) ? TX(4693) : TX(941)), Value((less(gone2_106512, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_106512) ? TX(2724) : TX(2)), Value((truthy(gone2_106512) ? 0.0 : (-0.6))), ({ const Value t269230 = q3_106511; ({ const Value t269231[] = {TX(2453), t_106510}; invoke(t269230, NM(2286), SITE(177612), t269231, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t269234[] = {p_106509, Value(1.7), get(q3_106511, NM(200), SITE(177613))}; call(G.link_5524, undefined, t269234, uint32_t(3)); });
(void)({ const Value t269235 = p_106509; ({ const Value t269236[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_106511, NM(200), SITE(177614))})}), TX(4163), Value(0.045)}; invoke(t269235, NM(255), SITE(177615), t269236, uint32_t(3)); }); });
(void)({ double t269237 = (num(get(q3_106511, NM(200), SITE(177616))) * 0.46); f5993(p_106509, TX(4680), Value(0.235), Value(t269237), Value(0.12), 1.1, get(G.CUFF_5520, NM(2059), SITE(177617))); });
return undefined;
}
// matchbox 171141
Value w20621(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106906 = c[0]; 
return ({ const Value t270209[] = {Value(0.52), Value(0.0), Value(function(w20622, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(693), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4727), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w20623, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270209, uint32_t(4)); });
}
// towerclock 171209
Value w20633(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106943 = c[0]; 
return ({ const Value t270303[] = {Value(1.7), Value(0.0), Value(function(w20634, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4593), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4408), Value((-8.0)), Value(0.5)})}), Value(function(w20635, "live", 3, {}, 2)), Value(function(w20636, "over", 1, {}, 2))})}; call(G.FLAT2_5511, undefined, t270303, uint32_t(4)); });
}
// function 172177
Value w20796(const Call& c) { Globals& G = *now_; (void)c;     Value x_107291 = c[0]; 
return glue({TX(18176), (truthy(get(x_107291, NM(860), SITE(179612))) ? TX(3344) : (truthy(get(x_107291, NM(939), SITE(179611))) ? TX(4953) : TX(2))), TX(18177), (truthy(get(x_107291, NM(860), SITE(179614))) ? TX(3344) : (truthy(get(x_107291, NM(939), SITE(179613))) ? TX(4895) : TX(18178))), TX(4798), (truthy(get(x_107291, NM(860), SITE(179616))) ? TX(18179) : (truthy(get(x_107291, NM(939), SITE(179615))) ? TX(18180) : TX(18181))), TX(18167), ({ const Value t271743[] = {get(x_107291, NM(64), SITE(179617))}; call(G.h3_5544, undefined, t271743, uint32_t(1)); }), TX(17044), (truthy(get(x_107291, NM(860), SITE(179619))) ? TX(2) : ({ const Value t271744[] = {get(x_107291, NM(300), SITE(179618))}; call(G.h3_5544, undefined, t271744, uint32_t(1)); })), TX(18182)});
}
// function 172358
Value w20892(const Call& c) { (void)c;     Value g_107517 = c[0]; 
return Value(equal(get(g_107517, NM(1939), SITE(180325)), TX(15898)));
}
// say 172444
Value w20917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_107556 = c[0]; Value who4_107557 = c[1]; Value text2_107558 = c[2]; Value t272636 = c[3]; if (t272636.undef()) t272636 = TX(2); Value set7_107559 = t272636; 
(void)({ const Value t272637 = self; invoke(t272637, NM(944), SITE(180494), nullptr, uint32_t(0)); });
Value x_107560 = ({ const Value t272638 = self; invoke(t272638, NM(100), SITE(180495), nullptr, uint32_t(0)); });
if ((!truthy(x_107560) || !truthy(who4_107557))) {
return Value(0.0);
}
(void)({ const Value t272639 = get(self, NM(167), SITE(180496)); ({ const Value t272640[] = {x_107560, listed({who4_107557})}; invoke(t272639, NM(570), SITE(180497), t272640, uint32_t(2)); }); });
return ({ const Value t272641 = get(self, NM(167), SITE(180498)); ({ const Value t272642[] = {({ const Value t272643[] = {scene3_107556, who4_107557, text2_107558}; call(G.lineId_4596, undefined, t272643, uint32_t(3)); }), made(SHAPE(2890), {(truthy(({ const Value t272646 = element(G.ROOM13_5552, set7_107559); !truthy(t272646) ? t272646 : Value(!truthy(({ const Value t272644 = G.PHONE2_5553; ({ const Value t272645[] = {scene3_107556}; invoke(t272644, NM(57), SITE(180499), t272645, uint32_t(1)); }); }))); })) ? element(G.ROOM13_5552, set7_107559) : TX(2848)), (truthy(({ const Value t272649 = G.PHONE2_5553; ({ const Value t272650[] = {scene3_107556}; invoke(t272649, NM(57), SITE(180501), t272650, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t272647 = self; ({ const Value t272648[] = {who4_107557}; invoke(t272647, NM(84), SITE(180500), t272648, uint32_t(1)); }); })), Value(0.08)})}; invoke(t272641, NM(967), SITE(180502), t272642, uint32_t(2)); }); });
}
// tick 172720
Value w20953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t272819 = !truthy(get(self, NM(2711), SITE(180679))); t272819 ? Value(t272819) : get(global(NM(5), SITE(180680)), NM(952), SITE(180681)); }))) {
return undefined;
}
Value t_107616 = get(G.host3_5565, NM(939), SITE(180682)); Value still12_107617 = ({ const bool t272821 = ((!less(get(t_107616, NM(2322), SITE(180683)), Value(0.0), 1) && !(std::fabs(num(get(t_107616, NM(1830), SITE(180684)))) > 1.0)) && !truthy(get(G.S36_5584, NM(1784), SITE(180685)))); !t272821 ? Value(t272821) : get(({ const Value t272820[] = {TX(18402)}; call(G.__5557, undefined, t272820, uint32_t(1)); }), NM(952), SITE(180686)); });
if (truthy(({ const Value t272824 = still12_107617; !truthy(t272824) ? t272824 : Value(less(({ const Value t272823 = add(({ const Value t272822 = get(self, NM(760), SITE(180687)); truthy(t272822) ? t272822 : Value(0.0); }), Value(1.0)); set(self, NM(760), t272823, SITE(180688)); t272823; }), Value(2.0), 1)); }))) {
{
(void)f6023();
(void)({ const Value t272825 = global(NM(2582), SITE(180689)); invoke(t272825, NM(4049), SITE(180690), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still12_107617)) {
{
(void)({ const double t272826 = 0.0; set(self, NM(760), Value(t272826), SITE(180691)); t272826; });
if (truthy(({ const Value t272828 = ({ const bool t272827 = !truthy(get(self, NM(2340), SITE(180692))); !t272827 ? Value(t272827) : get(G.S36_5584, NM(2337), SITE(180693)); }); !truthy(t272828) ? t272828 : Value(!(std::fabs(num(get(t_107616, NM(1830), SITE(180694)))) > 1.0)); }))) {
{
(void)({ const bool t272829 = true; set(self, NM(2340), Value(t272829), SITE(180695)); t272829; });
(void)({ const Value t272830[] = {TX(18403), TX(2786), Value(5000.0)}; call(G.say3_6976, undefined, t272830, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// rein 173242
Value w20988(const Call& c) { Globals& G = *now_; (void)c;     Value t_107666 = c[0]; 
Value b_107667 = Value(0.0);
if (truthy(({ const Value t273165 = ({ const Value t273164 = ({ const bool t273157 = equal(get(G.S36_5584, NM(1019), SITE(180967)), TX(38)); !t273157 ? Value(t273157) : get(G.S36_5584, NM(336), SITE(180968)); }); !truthy(t273164) ? t273164 : ({ const Value t273158[] = {({ const Value t273163 = ({ Value t273160; t273160 = ({ const Value t273162 = ({ const Value t273161 = get(G.S36_5584, NM(1784), SITE(180969)); if (t273161.none()) goto L273159; get(t273161, NM(336), SITE(180970)); }); if (t273162.none()) goto L273159; get(t273162, NM(422), SITE(180971)); }); L273159: t273160; }); !t273163.none() ? t273163 : get(G.S36_5584, NM(422), SITE(180972)); })}; call(G.stopsFor_4012, undefined, t273158, uint32_t(1)); }); }); !truthy(t273165) ? t273165 : Value(equal(get(t_107666, NM(1756), SITE(180973)), Value(3.0))); }))) {
{
double v_107668 = (num(get(t_107666, NM(1830), SITE(180974))) / 3.6); Value r_107669 = get(G.S36_5584, NM(336), SITE(180975)); double left_107670 = ({ Value t273167 = ({ Value t273166 = get(get(get(G.S36_5584, NM(930), SITE(180976)), NM(1433), SITE(180977)), NM(1704), SITE(180978)); add(t273166, get(get(get(G.S36_5584, NM(930), SITE(180979)), NM(1433), SITE(180980)), NM(1863), SITE(180981))); }); (num(t273167) - num(get(t_107666, NM(1755), SITE(180982)))); }); double more7_107671 = ({ Value t273173 = ({ const Value t273171 = ({ Value t273169; t273169 = get(({ const Value t273170 = G.place8_5587; if (t273170.none()) goto L273168; get(t273170, NM(364), SITE(180983)); }), NM(419), SITE(180984)); L273168: t273169; }); truthy(t273171) ? t273171 : Value(1.0); }); (num(t273173) * num(({ const Value t273172 = get(G.S36_5584, NM(419), SITE(180985)); truthy(t273172) ? t273172 : Value(1.0); }))); });
(void)({ const Value t273175 = r_107669; Value t273174 = get(t273175, NM(479), SITE(180986)); if (t273174.none()) { t273174 = made(SHAPE(2895), {({ const Value t273176 = global(NM(1028), SITE(180988)); invoke(t273176, NM(939), SITE(180989), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t273177[] = {({ Value t273179 = get(({ Value t273178 = G.cars5_5562; element(t273178, get(G.S36_5584, NM(110), SITE(180990))); }), NM(1337), SITE(180991)); element(t273179, get(G.S36_5584, NM(1337), SITE(180992))); }), Value(less(get(get(get(G.S36_5584, NM(930), SITE(180993)), NM(1433), SITE(180994)), NM(2390), SITE(180995)), Value(0.0), 1)), Value(more7_107671), Value(({ Value t273190 = ({ const Value t273185 = ({ Value t273181; t273181 = ({ const Value t273184 = ({ const Value t273183 = ({ const Value t273182 = get(G.S36_5584, NM(1784), SITE(180996)); if (t273182.none()) goto L273180; get(t273182, NM(336), SITE(180997)); }); if (t273183.none()) goto L273180; get(t273183, NM(930), SITE(180998)); }); if (t273184.none()) goto L273180; get(t273184, NM(458), SITE(180999)); }); L273180: t273181; }); !t273185.none() ? t273185 : Value(1.0); }); (num(t273190) * num(({ const Value t273189 = ({ Value t273187; t273187 = get(({ const Value t273188 = G.place8_5587; if (t273188.none()) goto L273186; get(t273188, NM(364), SITE(181000)); }), NM(642), SITE(181001)); L273186: t273187; }); truthy(t273189) ? t273189 : Value(1.0); }))); }))}; call(G.stopWay_4013, undefined, t273177, uint32_t(4)); })}); set(t273175, NM(479), t273174, SITE(180987)); } t273174; });
(void)({ Value t273193 = get(r_107669, NM(479), SITE(181005)); ({ const Value t273192 = ({ const Value t273191[] = {get(get(r_107669, NM(479), SITE(181002)), NM(188), SITE(181003)), get(G.S36_5584, NM(535), SITE(181004)), Value(more7_107671)}; call(G.footOf_4014, undefined, t273191, uint32_t(3)); }); set(t273193, NM(188), t273192, SITE(181006)); t273192; }); });
(void)(b_107667 = ({ const Value t273197 = G.reined_5631; truthy(t273197) ? t273197 : ({ const Value t273194[] = {Value(v_107668), Value(left_107670), Value((({ Value t273196 = ({ const Value t273195 = global(NM(1028), SITE(181007)); invoke(t273195, NM(939), SITE(181008), nullptr, uint32_t(0)); }); (num(t273196) - num(get(get(r_107669, NM(479), SITE(181009)), NM(53), SITE(181010)))); }) / 1000.0)), get(get(r_107669, NM(479), SITE(181011)), NM(188), SITE(181012)), get(get(r_107669, NM(479), SITE(181013)), NM(80), SITE(181014))}; call(G.stopsItself_4015, undefined, t273194, uint32_t(5)); }); }));
if (truthy(({ const Value t273201 = ({ const Value t273200 = ({ const Value t273198 = b_107667; !truthy(t273198) ? t273198 : Value(equal(get(t_107666, NM(1773), SITE(181015)), Value(0.0))); }); !truthy(t273200) ? t273200 : Value(({ Value t273199 = get(t_107666, NM(1830), SITE(181016)); less(t273199, Value((num(get(get(get(G.S36_5584, NM(930), SITE(181017)), NM(1433), SITE(181018)), NM(2390), SITE(181019))) * 0.98)), 0); })); }); !truthy(t273201) ? t273201 : Value(!truthy(get(r_107669, NM(3616), SITE(181020)))); }))) {
{
(void)({ const bool t273202 = true; set(r_107669, NM(3616), Value(t273202), SITE(181021)); t273202; });
(void)({ const Value t273203 = G.host3_5565; ({ const Value t273204[] = {TX(3036)}; invoke(t273203, NM(2318), SITE(181022), t273204, uint32_t(1)); }); });
}
}
}
}
if (({ Value t273205 = b_107667; !equal(t273205, G.reined_5631); })) {
{
(void)(G.reined_5631 = b_107667);
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// live2 173540
Value w21020(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_5584, NM(2327), SITE(181249)), NM(790), SITE(181250))));
}
// function 173788
Value w21060(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t273598 = call(G.live2_5671, undefined, nullptr, uint32_t(0)); !truthy(t273598) ? t273598 : Value(!truthy(call(G.burnable_5725, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t273596 = G.host3_5565; ({ const Value t273597[] = {TX(3036)}; invoke(t273596, NM(2318), SITE(181414), t273597, uint32_t(1)); }); }) : call(G.aDown_5722, undefined, nullptr, uint32_t(0)));
}
// function 174224
Value w21147(const Call& c) { Globals& G = *now_; (void)c;     Value d_107826 = c[0]; 
return glue({TX(18578), get(d_107826, NM(49), SITE(181786)), TX(4840), (truthy(get(d_107826, NM(939), SITE(181787))) ? TX(2415) : TX(2)), TX(18071), ({ const Value t273947[] = {get(d_107826, NM(64), SITE(181788))}; call(G.esc2_5795, undefined, t273947, uint32_t(1)); }), TX(14317), (truthy(get(d_107826, NM(3544), SITE(181796))) ? ({ const Value t273948[] = {({ const Value t273953 = ({ Value t273950; t273950 = ({ const Value t273952 = ({ const Value t273951[] = {get(d_107826, NM(3544), SITE(181789))}; call(G.summary2_5539, undefined, t273951, uint32_t(1)); }); if (t273952.none()) goto L273949; get(t273952, NM(48), SITE(181790)); }); L273949: t273950; }); truthy(t273953) ? t273953 : TX(2); })}; call(G.esc2_5795, undefined, t273948, uint32_t(1)); }) : (truthy(get(d_107826, NM(939), SITE(181795))) ? TX(18579) : add(TX(18580), (truthy(get(d_107826, NM(53), SITE(181794))) ? ({ const Value t273955 = ({ const Value t273954[] = {get(d_107826, NM(53), SITE(181791))}; construct(global(NM(511), SITE(181792)), t273954, uint32_t(1)); }); ({ const Value t273956[] = {TX(1615), made(SHAPE(2900), {TX(18581), TX(18582)})}; invoke(t273955, NM(4058), SITE(181793), t273956, uint32_t(2)); }); }) : TX(15586))))), TX(18205)});
}
// function 174234
Value w21154(const Call& c) { (void)c;     Value n3_107839 = c[0]; Value v_107840 = c[1]; 
return listed({v_107840, n3_107839});
}
// nav 175013
Value w21354(const Call& c) { Globals& G = *now_; (void)c;     Value d_108015 = c[0]; 
Value c2_108016 = call(G.here2_5846, undefined, nullptr, uint32_t(0));
if (!truthy(c2_108016)) {
return ({ const Value t274916[] = {call(G.first2_5847, undefined, nullptr, uint32_t(0))}; call(G.point_5845, undefined, t274916, uint32_t(1)); });
}
if ((equal(get(c2_108016, NM(89), SITE(182630)), TX(18943)) && (equal(d_108015, TX(12)) || equal(d_108015, TX(9))))) {
{
double st4_108018 = ({ const double t274917 = num(get(c2_108016, NM(397), SITE(182631))); truthy(t274917) ? t274917 : 1.0; });
(void)({ const double t274921 = ({ double t274920 = num(get(c2_108016, NM(495), SITE(182632))); (t274920 + ({ double t274919 = (equal(d_108015, TX(9)) ? 1.0 : (-1.0)); (t274919 * Jmax(st4_108018, (({ Value t274918 = get(c2_108016, NM(288), SITE(182633)); (num(t274918) - num(get(c2_108016, NM(287), SITE(182634)))); }) / 40.0))); })); }); set(c2_108016, NM(495), Value(t274921), SITE(182635)); t274921; });
(void)({ const Value t274922 = c2_108016; ({ const Value t274923[] = {({ const Value t274924[] = {TX(18907), made(SHAPE(2911), {Value(true)})}; construct(global(NM(4076), SITE(182636)), t274924, uint32_t(2)); })}; invoke(t274922, NM(2456), SITE(182637), t274923, uint32_t(1)); }); });
(void)({ const Value t274925 = c2_108016; ({ const Value t274926[] = {({ const Value t274927[] = {TX(18944), made(SHAPE(2911), {Value(true)})}; construct(global(NM(4076), SITE(182638)), t274927, uint32_t(2)); })}; invoke(t274925, NM(2456), SITE(182639), t274926, uint32_t(1)); }); });
return undefined;
}
}
Value n3_108017 = f4803(c2_108016, call(G.things19_5843, undefined, nullptr, uint32_t(0)), d_108015);
if (truthy(n3_108017)) {
(void)({ const Value t274928[] = {n3_108017}; call(G.point_5845, undefined, t274928, uint32_t(1)); });
} else {
(void)({ Value t274930; t274930 = ({ const Value t274933 = ({ const Value t274931 = call(G.room7_5842, undefined, nullptr, uint32_t(0)); ({ const Value t274932[] = {TX(4834)}; invoke(t274931, NM(2369), SITE(182640), t274932, uint32_t(1)); }); }); if (t274933.none()) goto L274929; ({ const Value t274934[] = {Value(0.0), Value((equal(d_108015, TX(2724)) ? 80.0 : (equal(d_108015, TX(790)) ? (-80.0) : 0.0)))}; invoke(t274933, NM(4041), SITE(182641), t274934, uint32_t(2)); }); }); L274929: t274930; });
}
return undefined;
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)f61, "flow.js:16 gust"},
{(const void*)f104, "mould.js:18 at14"},
{(const void*)f187, "waterface.js:40 body3"},
{(const void*)f292, "germanyland.js:141 heartIn"},
{(const void*)f381, "road.js:37 beach4"},
{(const void*)w394, "road.js:49 function"},
{(const void*)f440, "road.js:210 profile2"}, {(const void*)w440, "road.js:210 profile2"},
{(const void*)w574, "figure.js:207 corn"},
{(const void*)w576, "figure.js:208 phone"},
{(const void*)w615, "figure.js:212 jack"},
{(const void*)w620, "figure.js:212 hat"},
{(const void*)f770, "stationroom.js:73 I2"}, {(const void*)w770, "stationroom.js:73 I2"},
{(const void*)w917, "stationlocal.js:60 function"},
{(const void*)w926, "stationlocal.js:64 function"},
{(const void*)g943, "stationlocal.js:72 function"}, {(const void*)w943, "stationlocal.js:72 function"},
{(const void*)w965, "stationlocal.js:91 function"},
{(const void*)g994, "stationlocal.js:110 function"}, {(const void*)w994, "stationlocal.js:110 function"},
{(const void*)w1030, "stationlocal.js:125 function"},
{(const void*)g1165, "stationwild.js:39 function"}, {(const void*)w1165, "stationwild.js:39 function"},
{(const void*)f1247, "stationrest.js:39 resting"},
{(const void*)w1277, "stationrest.js:58 function"},
{(const void*)w1360, "stationmoonrest.js:40 function"},
{(const void*)w1450, "stationmoon.js:33 function"},
{(const void*)w1471, "stationway.js:29 function"},
{(const void*)w1546, "bodylight.js:36 function"},
{(const void*)f1570, "carart.js:1178 trace2"},
{(const void*)f1664, "carart.js:1409 polish"},
{(const void*)g1704, "cloudpaint.js:58 box10"}, {(const void*)w1704, "cloudpaint.js:58 box10"},
{(const void*)f1716, "skylight.js:9 above"},
{(const void*)f1745, "weather.js:192 forget"},
{(const void*)f1799, "roadcut.js:21 pt"},
{(const void*)f1948, "light.js:126 put6"},
{(const void*)w2121, "roadview.js:580 function"},
{(const void*)w2144, "roadview.js:605 function"},
{(const void*)f2181, "roadview.js:680 dim12"},
{(const void*)f2286, "roadview.js:282 standing4"},
{(const void*)w2435, "nevadaview.js:131 function"},
{(const void*)w2440, "nevadaview.js:309 function"},
{(const void*)w2503, "nevadaland.js:129 function"},
{(const void*)f2745, "asiaview.js:140 r"},
{(const void*)f2898, "floridaview.js:86 out10"},
{(const void*)w3030, "moontown.js:138 function"},
{(const void*)w3039, "moontown.js:148 function"},
{(const void*)f3051, "mooncity.js:38 r"},
{(const void*)w3089, "mooncity.js:95 function"},
{(const void*)f3123, "mooncity.js:117 tram"},
{(const void*)w3135, "mooncity.js:129 function"},
{(const void*)f3142, "mooncity.js:136 drill"}, {(const void*)w3142, "mooncity.js:136 drill"},
{(const void*)f3243, "moonsky.js:24 due"},
{(const void*)w3340, "dreamview.js:51 function"},
{(const void*)f3365, "dreamview.js:171 r"}, {(const void*)w3365, "dreamview.js:171 r"},
{(const void*)w3445, "japantokyo.js:85 function"},
{(const void*)w3501, "japantokyo.js:176 function"},
{(const void*)w3512, "japantokyo.js:197 function"},
{(const void*)f3520, "japantokyo.js:206 r"},
{(const void*)f3524, "japantokyo.js:217 g"},
{(const void*)f3608, "japansights.js:90 gasholder"}, {(const void*)w3608, "japansights.js:90 gasholder"},
{(const void*)f3652, "stamps.js:71 sum5"},
{(const void*)w3657, "coarse.js:22 function"},
{(const void*)f3825, "sites.js:311 skin2"},
{(const void*)f3876, "mend.js:17 lines4"},
{(const void*)f3913, "stop.js:56 frost"},
{(const void*)f3948, "form3.js:74 rest2"},
{(const void*)w4006, "form3.js:122 function"},
{(const void*)w4106, "houses.js:47 function"},
{(const void*)f4112, "houses.js:54 w"},
{(const void*)w4354, "skin.js:35 function"},
{(const void*)w4498, "solid.js:97 function"},
{(const void*)w4669, "rear.js:27 function"},
{(const void*)f4673, "rear.js:49 up6"},
{(const void*)f4748, "order.js:10 up6"},
{(const void*)w4751, "order.js:12 function"},
{(const void*)f4768, "ground.js:33 withShort"}, {(const void*)w4768, "ground.js:33 withShort"},
{(const void*)f5031, "career.js:396 listing"},
{(const void*)w5104, "career.js:728 function"},
{(const void*)f5308, "shopmarta.js:15 still7"}, {(const void*)w5308, "shopmarta.js:15 still7"},
{(const void*)w5340, "shopunder.js:33 at"},
{(const void*)w5462, "shopdrive.js:42 function"},
{(const void*)w5488, "shophome.js:48 function"},
{(const void*)w5499, "shophome.js:55 function"},
{(const void*)w5517, "shophome.js:64 function"},
{(const void*)w5534, "shophome.js:69 function"},
{(const void*)w5596, "shopshed.js:145 function"},
{(const void*)w5672, "shopshed.js:251 view"},
{(const void*)w5673, "shopshed.js:251 at"},
{(const void*)w5718, "shopshed.js:285 at"},
{(const void*)f5862, "shoplines.js:39 choose2"},
{(const void*)w5863, "shoplines.js:39 function"},
{(const void*)w5941, "shopbig.js:31 at"},
{(const void*)f6005, "storyart.js:153 DAWN"},
{(const void*)w6176, "draw.js:123 function"},
{(const void*)f6207, "draw.js:188 wide4"},
{(const void*)f6254, "draw.js:275 Y"},
{(const void*)w6306, "dials2.js:116 back"},
{(const void*)w6359, "dials2.js:264 live"},
{(const void*)w6420, "dials2.js:401 function"},
{(const void*)w6591, "dials.js:292 back"},
{(const void*)f6702, "dials.js:453 col"},
{(const void*)w6754, "clocks.js:6 mix2"},
{(const void*)w6797, "clocks.js:118 on"},
{(const void*)f6820, "clocks.js:208 of3"},
{(const void*)w6823, "clocks.js:208 function"},
{(const void*)w6893, "report.js:12 shell"},
{(const void*)f6956, "ready.js:39 patch5"},
{(const void*)w7081, "germanykit.js:5 snowOn"},
{(const void*)w7092, "form.js:22 row"},
{(const void*)w7109, "form.js:44 transform"},
{(const void*)w7120, "water.js:42 wide"},
{(const void*)w7128, "water.js:57 function"},
{(const void*)w7144, "waterface.js:29 still3"},
{(const void*)w7174, "germanyview.js:86 VINES"},
{(const void*)w7433, "germanysights.js:79 abbey"},
{(const void*)w7463, "germanysights.js:128 ruin"},
{(const void*)w7496, "germanyland.js:16 lakes"},
{(const void*)w7585, "germanyregions.js:34 function"},
{(const void*)w7606, "germanylittles.js:20 allotment"},
{(const void*)w7690, "road.js:7 function"},
{(const void*)w7727, "roadcars.js:81 box"},
{(const void*)w7851, "roadclose.js:79 horn"},
{(const void*)w7905, "roadroom.js:59 lean"},
{(const void*)w8032, "roadlife.js:21 things3"},
{(const void*)w8188, "fauna.js:116 M2"},
{(const void*)w8212, "wildkin.js:139 monkeyWalk"},
{(const void*)w8262, "roadside.js:78 tracks"},
{(const void*)w8306, "moonsuit.js:18 function"},
{(const void*)w8421, "stationlocal.js:5 steps"},
{(const void*)w8460, "stationwild.js:7 ride2"},
{(const void*)g8490, "stationplays.js:74 function"}, {(const void*)w8490, "stationplays.js:74 function"},
{(const void*)w8612, "stationlife.js:73 n"},
{(const void*)w8647, "stationlife.js:109 loop"},
{(const void*)w8698, "stationlife.js:176 function"},
{(const void*)w8699, "stationlife.js:177 function"},
{(const void*)w8795, "stationlife.js:262 glass"},
{(const void*)w8829, "roadsky.js:41 function"},
{(const void*)w8932, "paint.js:107 ruby"},
{(const void*)w9068, "shopthings.js:1 jacket"},
{(const void*)w9081, "shopthings.js:1 robot"},
{(const void*)w9129, "roadage.js:78 function"},
{(const void*)w9162, "roadage.js:119 function"},
{(const void*)w9258, "leaf.js:5 size"},
{(const void*)w9274, "clouds.js:115 function"},
{(const void*)w9505, "shopthings.js:32 d"},
{(const void*)w9655, "groundwork.js:6 bears"},
{(const void*)w9685, "roadpaint.js:14 function"},
{(const void*)w9751, "roadview.js:59 one"},
{(const void*)w9829, "alpssights.js:42 function"},
{(const void*)w9882, "alpsvillage.js:13 room2"},
{(const void*)w9919, "alpsvillage.js:79 behind2"},
{(const void*)w9948, "alpsland.js:24 function"},
{(const void*)w10006, "alpslittles.js:4 snowy3"},
{(const void*)w10047, "alpslittles.js:68 function"},
{(const void*)w10059, "alps.js:4 day3"},
{(const void*)w10170, "nevadaview.js:227 arch"},
{(const void*)w10185, "nevadaview.js:248 straight"},
{(const void*)w10253, "nevadaland.js:6 golden"},
{(const void*)w10314, "nevadaland.js:148 function"},
{(const void*)w10346, "nevadaregions.js:50 species"},
{(const void*)w10400, "nevadasights.js:29 speedrun"},
{(const void*)w10425, "nevadasights.js:55 balanced"},
{(const void*)w10498, "nevadasights.js:141 hillletter"},
{(const void*)w10558, "nevadalittles.js:46 boulders"},
{(const void*)w10596, "nevadalittles.js:98 yardsale"},
{(const void*)w10616, "nevadalittles.js:121 logpile"},
{(const void*)w10762, "africaplants.js:4 stick2"},
{(const void*)f10769, "africaplants.js:12 h4"},
{(const void*)w10788, "africaplants.js:28 aloe"},
{(const void*)w10814, "africaplants.js:32 tuft"},
{(const void*)w10822, "africahouses.js:6 show"},
{(const void*)w10936, "africalittles.js:98 picnic"},
{(const void*)w11112, "africamarket.js:38 coconuts"},
{(const void*)w11246, "asiaview.js:292 function"},
{(const void*)w11264, "asiaview.js:321 function"},
{(const void*)w11385, "asiaplaces.js:208 kampung"},
{(const void*)w11502, "africaplaces.js:182 wonderhouse"},
{(const void*)w11846, "floridaview.js:224 swimmer"},
{(const void*)w11972, "floridaplaces.js:158 function"},
{(const void*)w11999, "floridaplaces.js:185 oysterdock"},
{(const void*)w12031, "floridaplaces.js:211 dryport"},
{(const void*)w12046, "floridaplaces.js:229 function"},
{(const void*)w12062, "floridaplaces.js:240 function"},
{(const void*)w12134, "floridacity.js:44 function"},
{(const void*)w12135, "floridacity.js:48 yachtrow"},
{(const void*)w12140, "floridacity.js:57 ok"},
{(const void*)w12243, "moonplace.js:39 lampOf"},
{(const void*)f12285, "moonstamp.js:64 r"},
{(const void*)f12325, "moontown.js:42 man4"},
{(const void*)w12369, "moontown.js:90 busker"},
{(const void*)w12445, "mooncity.js:127 PY"},
{(const void*)w12527, "moonlockview.js:123 function"},
{(const void*)w12554, "moonsights.js:56 picnic"},
{(const void*)w12559, "moonstation.js:5 bright2"},
{(const void*)w12562, "moonstation.js:15 leaves"},
{(const void*)w12688, "japankit.js:15 ume"},
{(const void*)f12738, "japankit.js:91 X"},
{(const void*)w12766, "japankit.js:121 function"},
{(const void*)w12847, "japansights.js:26 face2"},
{(const void*)w12886, "japanplaces.js:49 teafactory"},
{(const void*)w12948, "japanlittles.js:19 at7"},
{(const void*)w13002, "japanlittles.js:84 salarymen"},
{(const void*)w13030, "japanlittles.js:110 drummers"},
{(const void*)w13056, "japanlittles.js:138 teapickers"},
{(const void*)w13066, "japanlittles.js:147 kamakura"},
{(const void*)w13145, "track.js:6 constructor"},
{(const void*)f13182, "stamps.js:30 put6"},
{(const void*)f13231, "rails.js:19 wet7"},
{(const void*)w13296, "sites.js:24 wall"},
{(const void*)w13415, "sites.js:194 up"},
{(const void*)w13468, "stop.js:12 tools"},
{(const void*)w13478, "backs.js:8 asia"},
{(const void*)f13509, "close.js:24 ground5"},
{(const void*)w13520, "moon.js:17 linesOf"},
{(const void*)w13711, "moon.js:161 function"},
{(const void*)w13733, "moon.js:167 function"},
{(const void*)w13754, "moon.js:196 function"},
{(const void*)f13872, "lineup.js:35 k"},
{(const void*)w13922, "skyline.js:5 florida"},
{(const void*)w13926, "skyline.js:8 asia"},
{(const void*)w13953, "scene.js:38 left_"},
{(const void*)w13963, "scene.js:53 calm"},
{(const void*)w14155, "scene.js:242 stamp"},
{(const void*)w14171, "scene.js:252 function"},
{(const void*)w14341, "traffic.js:79 nose"},
{(const void*)w14396, "traffic.js:191 back"},
{(const void*)w14411, "traffic.js:227 back"},
{(const void*)w14444, "traffic.js:274 back"},
{(const void*)w14512, "traffic.js:400 face"},
{(const void*)w14544, "traffic.js:458 bare3"},
{(const void*)w14600, "traffic.js:541 head4"},
{(const void*)w14820, "young.js:90 front"},
{(const void*)w14821, "young.js:115 bonnet"},
{(const void*)w14826, "young.js:186 bonnet"},
{(const void*)w15006, "icons.js:359 bonnet"},
{(const void*)w15081, "cars3.js:283 rear"},
{(const void*)w15097, "cars3.js:424 front"},
{(const void*)w15195, "hoods.js:36 draw"},
{(const void*)w15331, "maker.js:22 step"},
{(const void*)w15339, "maker.js:38 car"},
{(const void*)w15364, "mirror.js:29 one"},
{(const void*)w15367, "mirror.js:43 full"},
{(const void*)w15371, "rules.js:38 function"},
{(const void*)w15457, "folk.js:21 outline"},
{(const void*)w15507, "others.js:51 function"},
{(const void*)w15539, "rear.js:30 glassOf"},
{(const void*)w15636, "view.js:139 far_"},
{(const void*)w15707, "young.js:3 crank"},
{(const void*)w15719, "street.js:4 speaker2"},
{(const void*)w15744, "eight.js:75 function"},
{(const void*)w15789, "sides.js:7 wall3"},
{(const void*)f15858, "glass.js:23 Y"},
{(const void*)w15906, "scene.js:134 facepalm"},
{(const void*)w15932, "scene.js:167 step"},
{(const void*)w16052, "scene.js:632 climbs"},
{(const void*)w16073, "crash.js:12 constructor"},
{(const void*)w16140, "ride.js:50 function"},
{(const void*)w16144, "ride.js:54 function"},
{(const void*)w16176, "strip.js:39 draw"},
{(const void*)w16184, "strip.js:77 said"},
{(const void*)f16189, "strip.js:84 X"},
{(const void*)w16299, "ground.js:20 bears2"},
{(const void*)f16398, "crowd.js:271 G16"},
{(const void*)w16429, "surroundlife.js:17 function"},
{(const void*)w16444, "surroundlife.js:32 function"},
{(const void*)w16555, "surroundlife.js:149 function"},
{(const void*)w16599, "surroundlife.js:197 big2"},
{(const void*)w16619, "surroundlife.js:206 function"},
{(const void*)w16667, "surround.js:56 function"},
{(const void*)w16668, "surround.js:57 function"},
{(const void*)w16809, "surround.js:210 function"},
{(const void*)w17118, "announcer.js:128 way"},
{(const void*)w17125, "stage.js:22 X"},
{(const void*)w17142, "stage.js:68 marta"},
{(const void*)f17333, "roaddock.js:47 to"},
{(const void*)w17370, "tour.js:27 function"},
{(const void*)f17424, "tour.js:134 d"}, {(const void*)w17424, "tour.js:134 d"},
{(const void*)w17452, "tour.js:198 function"},
{(const void*)w17507, "pad.js:31 name"},
{(const void*)w17534, "rumble.js:10 can"},
{(const void*)w17545, "rumble.js:41 function"},
{(const void*)w17652, "story.js:211 log"},
{(const void*)w17658, "story.js:222 log"},
{(const void*)w17665, "story.js:235 act"},
{(const void*)w17690, "story.js:271 log"},
{(const void*)w17707, "story.js:296 none"},
{(const void*)w17731, "story.js:339 only"},
{(const void*)w17772, "story.js:410 tease"},
{(const void*)w17865, "career.js:81 marked"},
{(const void*)w18119, "career.js:555 function"},
{(const void*)w18145, "career.js:577 swap"},
{(const void*)w18209, "career.js:647 function"},
{(const void*)w18216, "career.js:662 skyAt"},
{(const void*)w18281, "career.js:960 whoHas"},
{(const void*)w18295, "career.js:967 function"},
{(const void*)w18394, "career.js:1043 function"},
{(const void*)w18402, "career.js:1046 function"},
{(const void*)w18479, "careerrun.js:97 word"},
{(const void*)w18490, "careerrun.js:116 blip"},
{(const void*)w18513, "shoprudy.js:62 function"},
{(const void*)w18517, "shoprudy.js:63 function"},
{(const void*)w18610, "shopway.js:15 tugs"},
{(const void*)w18661, "shopunder.js:8 function"},
{(const void*)w18738, "shopollie.js:109 function"},
{(const void*)w18749, "shopollie.js:116 function"},
{(const void*)w18828, "shophome.js:1 HIGH"},
{(const void*)w18928, "shophome.js:31 chest2"},
{(const void*)w18939, "shophome.js:39 mowed"},
{(const void*)w19130, "shopshed.js:111 at"},
{(const void*)w19161, "shopshed.js:178 function"},
{(const void*)w19234, "shoplife.js:23 function"},
{(const void*)w19323, "shoplife.js:52 function"},
{(const void*)w19388, "shopsound.js:30 new_"},
{(const void*)w19435, "shop.js:33 function"},
{(const void*)w19556, "shopview.js:40 play"},
{(const void*)w19924, "tin.js:51 function"},
{(const void*)w19971, "tin.js:118 function"},
{(const void*)w20030, "weekcard.js:40 boy"},
{(const void*)w20082, "weekcard.js:102 function"},
{(const void*)w20103, "weekcard.js:116 live"},
{(const void*)w20117, "weekcard.js:126 phorn"},
{(const void*)w20146, "weekcard.js:146 back"},
{(const void*)f20272, "storyart.js:37 at14"},
{(const void*)w20307, "storyart.js:70 chalk"},
{(const void*)w20489, "storyart.js:173 function"},
{(const void*)w20497, "storyart.js:177 live"},
{(const void*)w20621, "storyart.js:221 matchbox"},
{(const void*)w20633, "storyart.js:227 towerclock"},
{(const void*)w20796, "careerview.js:159 function"},
{(const void*)w20892, "careerview.js:255 function"},
{(const void*)w20917, "storyvoice.js:20 say"},
{(const void*)w20953, "main.js:84 tick"},
{(const void*)w20988, "main.js:202 rein"},
{(const void*)w21020, "main.js:258 live2"},
{(const void*)w21060, "main.js:287 function"},
{(const void*)w21147, "main.js:361 function"},
{(const void*)w21154, "main.js:366 function"},
{(const void*)w21354, "main.js:504 nav"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
