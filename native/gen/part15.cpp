#include "game.hpp"
// at14 9313
double f37(double X2_7284, Value m4_7285, Value w_7248, Value side7_7252, bool front6_7266, Value q2_7256) { Globals& G = *now_; 
Value S37_7286 = ({ const Value t387 = w_7248; ({ const Value t388[] = {Value(X2_7284)}; invoke(t387, NM(116), SITE(289), t388, uint32_t(1)); }); }); double k2_7287 = (less(side7_7252, Value(0.0), 0) ? (num(({ const Value t389[] = {S37_7286}; call(G.farOf_238, undefined, t389, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t390[] = {S37_7286}; call(G.nearOf_237, undefined, t390, uint32_t(1)); }))));
return (front6_7266 ? (truthy(get(q2_7256, NM(105), SITE(290))) ? ((k2_7287 + 7.2) + (2.9 * num(m4_7285))) : Jmax((k2_7287 + 2.0), (27.4 - (3.2 * num(m4_7285))))) : ((k2_7287 + 1.5) + (4.2 * num(m4_7285))));
}
// function 9337
Value w41(const Call& c) { (void)c;   const Value K_7295 = c.fn->held_()[0]; const Value p_7301 = c.fn->held_()[1]; const Value w_7298 = c.fn->held_()[2]; const Value q2_7300 = c.fn->held_()[3];   
return ({ const Value t400 = K_7295; ({ const Value t401[] = {get(p_7301, NM(83), SITE(305)), get(p_7301, NM(108), SITE(306)), ({ Obj* t402 = object(5); copyInto(t402, ({ Value t404 = get(w_7298, NM(78), SITE(307)); Value t405 = get(p_7301, NM(115), SITE(308)); f47(t404, t405, ({ Obj* t403 = object(2); copyInto(t403, q2_7300); t403->put(NM(103), Value(0.0)); Value{t403}; })); })); t402->put(NM(114), get(p_7301, NM(114), SITE(309))); t402->put(NM(111), get(p_7301, NM(111), SITE(310))); t402->put(NM(113), get(p_7301, NM(113), SITE(311))); t402->put(NM(49), add(Value(600000.0), get(p_7301, NM(110), SITE(312)))); Value{t402}; })}; invoke(t400, NM(125), SITE(313), t401, uint32_t(3)); }); });
}
// function 9991
Value w93(const Call& c) { (void)c;   const Value cx_7621 = c.fn->held_()[0]; const Value cy_7622 = c.fn->held_()[1]; Box* y02_7606 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_7602 = c.fn->held_()[3];  const Value t926 = listOf(c[0]); Value x_7624 = element(t926, 0.0); Value y_7625 = element(t926, 1.0); 
{ double q2_7626 = 1.0;
for (; (q2_7626 > 0.3); (void)(q2_7626 = (q2_7626 - 0.22))) {
{
Value u_7627 = add(cx_7621, Value(({ double t928 = (num(x_7624) - num(cx_7621)); (t928 * q2_7626); }))); Value v_7628 = add(cy_7622, Value(({ double t929 = (num(y_7625) - num(cy_7622)); (t929 * q2_7626); })));
if (truthy(f89(u_7627, v_7628, y02_7606, leafy_7602))) {
return listed({u_7627, v_7628});
}
}
} }
return listed({cx_7621, cy_7622});
}
// r 11630
Value f191(double n4_8543, Value o_8522) { Globals& G = *now_; 
return ({ const Value t2352[] = {get(o_8522, NM(106), SITE(1552)), Value(n4_8543)}; call(G.hash_224, undefined, t2352, uint32_t(2)); });
}
// function 13993
Value w246(const Call& c) { (void)c;      
return Value(0.0);
}
// function 16854
Value w271(const Call& c) { (void)c;     Value R3_9218 = c[0]; 
return Value((truthy(get(R3_9218, NM(374), SITE(2430))) ? 1.0 : 0.0));
}
// function 19331
Value w346(const Call& c) { (void)c;   Box* x2_9712 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9732 = c[0]; 
return Value((std::fabs(({ Value t4934 = element(q2_9732, 1.0); (num(t4934) - num(x2_9712->v)); })) < 150.0));
}
// idOf3 19016
double f373(double j_9833, double i_9834, Box* N8_9438) { 
return ((j_9833 * num(N8_9438->v)) + i_9834);
}
// laneEnds 19481
Value f413(Value a2_9940, Value b_9941, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456, Box* land_9422, Box* REG_9423) { 
Value out10_9942 = Value(array());
Box* c2_9943 = box(f405(a2_9940, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456));
{ double n3_9944 = 0.0;
for (; truthy(({ const bool t5206 = (n3_9944 < 9.0); !t5206 ? Value(t5206) : c2_9943->v; })); (n3_9944 = (n3_9944 + 1.0))) {
{
Value l_9945 = ({ const Value t5208 = c2_9943->v; Value t5207 = get(t5208, NM(503), SITE(3325)); if (!truthy(t5207)) { t5207 = ({ const Value t5209 = Value(function(w414, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9943), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2)); call(t5209, undefined, nullptr, uint32_t(0)); }); set(t5208, NM(503), t5207, SITE(3326)); } t5207; });
for (Walk t5210(l_9945); t5210.next();) { Value q2_9955 = t5210.now();
if ((less(get(q2_9955, NM(77), SITE(3327)), a2_9940, 3) && less(get(q2_9955, NM(77), SITE(3328)), b_9941, 2))) {
(void)({ const Value t5211 = out10_9942; ({ const Value t5212[] = {q2_9955}; invoke(t5211, NM(2), SITE(3329), t5212, uint32_t(1)); }); });
}
}
if (less(get(c2_9943->v, NM(75), SITE(3330)), b_9941, 3)) {
break;
}
(void)(c2_9943->v = f405(add(get(c2_9943->v, NM(75), SITE(3331)), Value(1.0)), here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456));
}
} }
return out10_9942;
}
Value w413(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f413(c[0], c[1], find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456, land_9422, REG_9423)); }
// tempAt 19527
double f425(Value s2_9980, Value h4_9981, Value t_9982, Value w_9983, Box* day0_9428, Box* of3_9474, Box* land_9422, Box* blend4_9464, Box* REG_9423, Box* find2_9460, Box* EDGE6_9463, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
double day17_9984 = Jmod(num(add(day0_9428->v, Value((num(t_9982) / 24.0)))), 365.0); Value dry6_9985 = f420(s2_9980, Value(function(w426, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); Value warm15_9986 = f420(s2_9980, Value(function(w427, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); Value sea_9987 = f420(s2_9980, Value(function(w428, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); Value clim_9988 = ({ const Value t5272 = get(land_9422->v, NM(507), SITE(3380)); truthy(t5272) ? t5272 : listed({Value(9.0), Value(9.5)}); });
double season5_9989 = ({ Value t5276 = element(clim_9988, 0.0); (num(t5276) - ({ double t5275 = ({ Value t5273 = element(clim_9988, 1.0); (num(t5273) * std::cos(((((day17_9984 - 20.0) / 365.0) * 2.0) * G.PI2_657))); }); (t5275 * num(({ const Value t5274[] = {Value(1.0), Value(0.65), sea_9987}; call(G.mix3_221, undefined, t5274, uint32_t(3)); }))); })); }); double daily_9990 = ({ double t5282 = ({ double t5281 = ({ double t5279 = (-std::cos(({ double t5277 = (((Jmod(num(t_9982), 24.0) - 3.0) / 24.0) * 2.0); (t5277 * G.PI2_657); }))); (t5279 * num(({ const Value t5278[] = {Value(4.5), Value(9.0), dry6_9985}; call(G.mix3_221, undefined, t5278, uint32_t(3)); }))); }); (t5281 * num(({ const Value t5280[] = {Value(1.0), Value(0.55), sea_9987}; call(G.mix3_221, undefined, t5280, uint32_t(3)); }))); }); (t5282 * (1.0 - (0.6 * num(get(w_9983, NM(186), SITE(3381)))))); });
double T4_9991 = ({ double t5284 = ({ Value t5283 = add(add(Value(season5_9989), warm15_9986), Value(daily_9990)); (num(t5283) - (0.0065 * num(h4_9981))); }); (t5284 - (2.5 * num(get(w_9983, NM(103), SITE(3382))))); });
return ((T4_9991 > 3.0) ? (T4_9991 - ((0.8 * (T4_9991 - 3.0)) * num(({ const Value t5285[] = {h4_9981, Value((num(({ const Value t5286[] = {land_9422->v, Value(day17_9984)}; call(G.snowAt_669, undefined, t5286, uint32_t(2)); })) - 160.0)), add(({ const Value t5287[] = {land_9422->v, Value(day17_9984)}; call(G.snowAt_669, undefined, t5287, uint32_t(2)); }), Value(120.0))}; call(G.ease_223, undefined, t5285, uint32_t(3)); })))) : T4_9991);
}
// each4 19587
Value f434(double a2_10010, Value b_10011, Value f3_10012, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
Value c2_10013 = f405(Value(a2_10010), here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456);
while (true) {
{
(void)({ const Value t5297[] = {c2_10013}; call(f3_10012, undefined, t5297, uint32_t(1)); });
if (less(get(c2_10013, NM(75), SITE(3398)), b_10011, 3)) {
break;
}
(void)(c2_10013 = f405(add(get(c2_10013, NM(75), SITE(3399)), Value(0.01)), here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456));
}
}
return undefined;
}
// hammer 25788
Value w610(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value line8_10977 = c.fn->held_()[3]; const Value c2_10973 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
(void)({ Value t7981 = listed({listed({Value((num(x_10984) - 0.02)), Value((num(y_10985) - 0.04))}), listed({add(x_10984, Value(0.16)), add(y_10985, Value(0.2))})}); f556(t7981, 0.03, ({ const Value t7980[] = {TX(393)}; call(tint4_10976, undefined, t7980, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ Value t7983 = listed({listed({add(x_10984, Value(0.1)), add(y_10985, Value(0.23))}), listed({add(x_10984, Value(0.22)), add(y_10985, Value(0.14))})}); f556(t7983, 0.07, ({ const Value t7982[] = {TX(81)}; call(tint4_10976, undefined, t7982, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// flute 25857
Value w627(const Call& c) { (void)c;   const Value S37_10981 = c.fn->held_()[0]; const Value tint4_10976 = c.fn->held_()[1]; const Value line8_10977 = c.fn->held_()[2]; const Value c2_10973 = c.fn->held_()[3]; const Value w_10974 = c.fn->held_()[4];   
return ({ Value t8075 = listed({listed({add(element(S37_10981, 0.0), Value(0.13)), add(element(S37_10981, 1.0), Value(0.17))}), listed({add(element(S37_10981, 0.0), Value(0.55)), add(element(S37_10981, 1.0), Value(0.02))})}); f556(t8075, 0.025, ({ const Value t8074[] = {TX(417)}; call(tint4_10976, undefined, t8074, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
}
// function 29966
Value w788(const Call& c) { Globals& G = *now_; (void)c;   const double f3_12274 = num(c.fn->held_()[0]);  Value v_12275 = c[0]; 
return Value((num(v_12275) * (0.7 + (0.3 * num(({ const Value t12602[] = {Value(f3_12274), Value(2.0)}; call(G.hash2_1050, undefined, t12602, uint32_t(2)); }))))));
}
// function 32073
static Sleeper g1003(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13076 = c[0]; 
Value l_13077 = ({ const Value t15296[] = {S37_13076, Value(function(w1004, "", 1, {}, 2)), ({ const Value t15297 = S37_13076; ({ const Value t15298[] = {Value(2.0), Value(3.0)}; invoke(t15297, NM(917), SITE(9771), t15298, uint32_t(2)); }); }), TX(12), Value(1.0)}; call(G.group_1107, undefined, t15296, uint32_t(5)); });
(void)({ const Value t15299 = l_13077; ({ const Value t15300[] = {Value(function(w1005, "", 1, {}, 2))}; invoke(t15299, NM(21), SITE(9772), t15300, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15301 = S37_13076; ({ Arr* t15302 = array(1); spread(t15302, ({ const Value t15303 = l_13077; ({ const Value t15304[] = {Value(function(w1006, "", 2, {S37_13076}, 2))}; invoke(t15303, NM(16), SITE(9773), t15304, uint32_t(1)); }); })); const Value t15302r = invoke(t15301, NM(270), SITE(9774), t15302->a, uint32_t(t15302->n)); keep(t15302); t15302r; }); })});
Value b_13078 = ({ const Value t15305 = S37_13076; ({ const Value t15306[] = {({ const Value t15307 = S37_13076; ({ const Value t15308[] = {TX(886), TX(671), TX(907)}; invoke(t15307, NM(917), SITE(9775), t15308, uint32_t(3)); }); }), TX(9)}; invoke(t15305, NM(918), SITE(9776), t15306, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15309 = b_13078; ({ const Value t15310[] = {add(get(S37_13076, NM(7), SITE(9777)), Value(1.1)), get(S37_13076, NM(108), SITE(9778))}; invoke(t15309, NM(916), SITE(9779), t15310, uint32_t(2)); }); })});
(void)({ const double t15311 = (-1.0); set(b_13078, NM(114), Value(t15311), SITE(9780)); t15311; });
(void)(co_await Each{({ const Value t15312 = S37_13076; ({ const Value t15313[] = {({ const Value t15314 = b_13078; ({ const Value t15315[] = {TX(1025), Value(2.6)}; invoke(t15314, NM(920), SITE(9781), t15315, uint32_t(2)); }); }), ({ const Value t15316 = element(l_13077, 0.0); ({ const Value t15317[] = {TX(919), Value(2.6), made(SHAPE(183), {Value(1.0)})}; invoke(t15316, NM(920), SITE(9782), t15317, uint32_t(3)); }); })}; invoke(t15312, NM(270), SITE(9783), t15313, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15318 = b_13078; ({ const Value t15319[] = {TX(180), Value(2.0), made(SHAPE(104), {TX(321)})}; invoke(t15318, NM(920), SITE(9784), t15319, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15320 = S37_13076; ({ Arr* t15321 = array(2); t15321->push(({ const Value t15322 = b_13078; ({ const Value t15323[] = {TX(1025), Value(3.0)}; invoke(t15322, NM(920), SITE(9785), t15323, uint32_t(2)); }); })); spread(t15321, ({ const Value t15324 = l_13077; ({ const Value t15325[] = {Value(function(w1007, "", 1, {}, 2))}; invoke(t15324, NM(16), SITE(9786), t15325, uint32_t(1)); }); })); const Value t15321r = invoke(t15320, NM(270), SITE(9787), t15321->a, uint32_t(t15321->n)); keep(t15321); t15321r; }); })});
(void)({ const Value t15326 = S37_13076; ({ const Value t15327[] = {({ const Value t15328 = b_13078; ({ const Value t15329[] = {Value(1.0)}; invoke(t15328, NM(922), SITE(9788), t15329, uint32_t(1)); }); })}; invoke(t15326, NM(317), SITE(9789), t15327, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15330 = S37_13076; ({ Arr* t15331 = array(1); spread(t15331, ({ const Value t15332 = l_13077; ({ const Value t15333[] = {Value(function(w1008, "", 1, {}, 2))}; invoke(t15332, NM(16), SITE(9790), t15333, uint32_t(1)); }); })); const Value t15331r = invoke(t15330, NM(270), SITE(9791), t15331->a, uint32_t(t15331->n)); keep(t15331); t15331r; }); })});
co_return undefined;
}
Value w1003(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1003(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33704
Value w1220(const Call& c) { (void)c;     Value m3_13550 = c[0]; 
(void)({ const double t18888 = 0.0; set(m3_13550, NM(632), Value(t18888), SITE(12231)); t18888; });
(void)({ const double t18889 = 0.0; set(m3_13550, NM(758), Value(t18889), SITE(12232)); t18889; });
(void)({ const Value t18890 = TX(1037); set(m3_13550, NM(944), t18890, SITE(12233)); t18890; });
return undefined;
}
// smoker 35044
static Sleeper g1376(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13994 = c[0]; Value a2_13995 = c[1]; Value secs_13996 = c[2]; 
if (equal(({ Value t21666; t21666 = ({ const Value t21668 = ({ const Value t21667 = get(S37_13994, NM(871), SITE(13990)); if (t21667.none()) goto L21665; get(t21667, NM(937), SITE(13991)); }); if (t21668.none()) goto L21665; get(t21668, NM(78), SITE(13992)); }); L21665: t21666; }), TX(55))) {
{
(void)(co_await Each{({ const Value t21669 = a2_13995; ({ const Value t21670[] = {TX(674), secs_13996, made(SHAPE(104), {TX(623)})}; invoke(t21669, NM(920), SITE(13993), t21670, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t21671 = S37_13994; ({ const Value t21672[] = {TX(296), Value((-28.0)), a2_13995}; invoke(t21671, NM(900), SITE(13994), t21672, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21673 = a2_13995; ({ const Value t21674[] = {TX(763), secs_13996, made(SHAPE(104), {TX(764)})}; invoke(t21673, NM(920), SITE(13995), t21674, uint32_t(3)); }); })});
if (truthy(({ const Value t21675 = S37_13994; ({ const Value t21676[] = {Value(0.25)}; invoke(t21675, NM(221), SITE(13996), t21676, uint32_t(1)); }); }))) {
{
(void)({ const Value t21677 = S37_13994; ({ const Value t21678[] = {TX(709), Value((-20.0)), a2_13995}; invoke(t21677, NM(900), SITE(13997), t21678, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21679 = a2_13995; ({ const Value t21680[] = {TX(709), Value(1.6)}; invoke(t21679, NM(920), SITE(13998), t21680, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21681 = a2_13995; ({ const Value t21682[] = {TX(765), Value(0.9)}; invoke(t21681, NM(920), SITE(13999), t21682, uint32_t(2)); }); })});
co_return undefined;
}
Value w1376(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1376(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36689
Value w1451(const Call& c) { (void)c;     Value a2_14232 = c[0]; 
return ({ const Value t23069 = a2_14232; ({ const Value t23070[] = {Value((-1.0))}; invoke(t23069, NM(922), SITE(14910), t23070, uint32_t(1)); }); });
}
// function 39446
Value w1507(const Call& c) { (void)c;   const Value q2_14494 = c.fn->held_()[0]; const double W8_14574 = num(c.fn->held_()[1]); const Value o_14493 = c.fn->held_()[2]; const Value c2_14488 = c.fn->held_()[3];   
return f1502(((truthy(get(q2_14494, NM(344), SITE(15625))) ? 0.05 : 0.12) + W8_14574), q2_14494, o_14493, c2_14488);
}
// function 44182
Value w1572(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15157 = c.fn->held_()[0];  Value t_15193 = c[0]; 
if (equal(element(t_15193, 0.0), TX(1392))) {
{
const Value t25234 = listOf(({ const Value t25232 = ({ const Value t25230 = t_15193; ({ const Value t25231[] = {Value(1.0)}; invoke(t25230, NM(211), SITE(16558), t25231, uint32_t(1)); }); }); ({ const Value t25233[] = {TX(1)}; invoke(t25232, NM(20), SITE(16559), t25233, uint32_t(1)); }); })); Value n3_15200 = element(t25234, 0.0); Value R3_15201 = element(t25234, 1.0); Value a2_15202 = element(t25234, 2.0); Value b_15203 = element(t25234, 3.0); Value t25235 = element(t25234, 4.0); if (t25235.undef()) t25235 = Value(0.0); Value dx_15204 = t25235; Value t25236 = element(t25234, 5.0); if (t25236.undef()) t25236 = Value(0.0); Value dy_15205 = t25236; Value c3_15206 = element(ax2_15157, (equal(n3_15200, TX(1346)) ? (num(lengthOf(ax2_15157, SITE(16560))) - 1.0) : (equal(n3_15200, TX(1393)) ? 1.0 : 0.0)));
return made(SHAPE(297), {Value(1.0), Value(({ double t25237 = (num(get(c3_15206, NM(7), SITE(16561))) * 100.0); (t25237 + num(dx_15204)); })), Value(({ double t25238 = (num(get(c3_15206, NM(126), SITE(16562))) * 100.0); (t25238 + num(dy_15205)); })), Value(num(R3_15201)), Value(num(a2_15202)), Value(num(b_15203))});
}
}
Value e_15194 = ({ const Value t25239 = t_15193; ({ const Value t25240[] = {TX(1394)}; invoke(t25239, NM(357), SITE(16563), t25240, uint32_t(1)); }); }); Value on13_15195 = ({ const Value t25241 = t_15193; ({ const Value t25242[] = {TX(1395)}; invoke(t25241, NM(1057), SITE(16564), t25242, uint32_t(1)); }); }); Value c2_15196 = ({ const Value t25246 = ({ const Value t25245 = ({ const Value t25243 = t_15193; ({ const Value t25244[] = {TX(1396)}; invoke(t25243, NM(1057), SITE(16565), t25244, uint32_t(1)); }); }); truthy(t25245) ? t25245 : Value(less(e_15194, Value(0.0), 1)); }); truthy(t25246) ? t25246 : on13_15195; }); const Value t25252 = listOf(({ const Value t25247[] = {(less(e_15194, Value(0.0), 1) ? ({ const Value t25248 = t_15193; ({ const Value t25249[] = {Value(0.0), e_15194}; invoke(t25248, NM(211), SITE(16566), t25249, uint32_t(2)); }); }) : (truthy(c2_15196) ? ({ const Value t25250 = t_15193; ({ const Value t25251[] = {Value(0.0), Value((-1.0))}; invoke(t25250, NM(211), SITE(16567), t25251, uint32_t(2)); }); }) : t_15193))}; call(G.num3_1293, undefined, t25247, uint32_t(1)); })); Value x_15197 = element(t25252, 0.0); Value y_15198 = element(t25252, 1.0); Value r_15199 = element(t25252, 2.0);
return made(SHAPE(298), {x_15197, y_15198, r_15199, on13_15195, Value((less(e_15194, Value(0.0), 1) ? num(({ const Value t25253 = t_15193; ({ const Value t25254[] = {add(e_15194, Value(1.0)), Value((-1.0))}; invoke(t25253, NM(211), SITE(16568), t25254, uint32_t(2)); }); })) : 0.0)), ({ const Value t25255 = c2_15196; truthy(t25255) ? t25255 : Value(less(r_15199, Value(0.0), 1)); })});
}
// function 44190
Value w1573(const Call& c) { (void)c;   const Value items_15164 = c.fn->held_()[0];  Value t_15207 = c[0]; Value i_15208 = c[1]; 
if (!truthy(get(t_15207, NM(101), SITE(16569)))) {
return undefined;
}
Value a2_15209 = element(items_15164, (num(i_15208) - 1.0)); Value z_15210 = element(items_15164, (num(i_15208) - 2.0));
double h4_15211 = (truthy(get(a2_15209, NM(1023), SITE(16575))) ? std::atan2((-1.0), 0.0) : ({ double t25259 = ({ double t25258 = ({ Value t25256 = get(a2_15209, NM(8), SITE(16570)); (num(t25256) - num(get(z_15210, NM(8), SITE(16571)))); }); std::atan2(t25258, ({ Value t25257 = get(a2_15209, NM(7), SITE(16572)); (num(t25257) - num(get(z_15210, NM(7), SITE(16573)))); })); }); (t25259 + (2.0 * std::atan(num(get(a2_15209, NM(96), SITE(16574)))))); }));
double q2_15212 = (({ double t25262 = ({ Value t25260 = get(t_15207, NM(8), SITE(16576)); (num(t25260) - num(get(a2_15209, NM(8), SITE(16577)))); }); std::atan2(t25262, ({ Value t25261 = get(t_15207, NM(7), SITE(16578)); (num(t25261) - num(get(a2_15209, NM(7), SITE(16579)))); })); }) - h4_15211);
(void)(q2_15212 = ({ double t25263 = std::sin(q2_15212); std::atan2(t25263, std::cos(q2_15212)); }));
(void)({ const double t25264 = std::tan((q2_15212 / 2.0)); set(t_15207, NM(96), Value(t25264), SITE(16580)); t25264; });
return undefined;
}
// function 44219
Value w1578(const Call& c) { (void)c;     Value q2_15232 = c[0]; 
return get(q2_15232, NM(128), SITE(16648));
}
// drawCar 44784
Value f1633(Value ctx_15556, Value i_15557, Value x_15558, Value y_15559, Value k_15560, Value o_15561) { Globals& G = *now_; if (missing(o_15561)) o_15561 = Value(object()); 
Value a2_15562 = element(G.ART_1313, i_15557); Value d_15563 = element(G.D3_1291, i_15557);
if (!truthy(a2_15562)) {
return undefined;
}
Value p_15564 = f1613(i_15557); Value dir_15565 = ({ const Value t25879 = get(o_15561, NM(114), SITE(16956)); truthy(t25879) ? t25879 : Value(1.0); }); double px3_15566 = (num(lengthOf(a2_15562, SITE(16957))) * num(k_15560)); bool auto3_15567 = (looseEqual(get(o_15561, NM(1083), SITE(16958)), null) || equal(get(o_15561, NM(1083), SITE(16959)), TX(1442))); double size2_15568 = (truthy(get(a2_15562, NM(371), SITE(16960))) ? (px3_15566 * 1.8) : px3_15566); Value lv_15569 = (auto3_15567 ? Value(((size2_15568 < 28.0) ? 0.0 : ((size2_15568 < 230.0) ? 1.0 : 2.0))) : get(o_15561, NM(1083), SITE(16961))); double fin_15570 = (auto3_15567 ? Jmin(1.0, Jmax(0.0, ((size2_15568 - 28.0) / 20.0))) : 1.0); double fin2_15571 = (auto3_15567 ? Jmin(1.0, Jmax(0.0, ((size2_15568 - 230.0) / 60.0))) : 1.0);
bool bare6_15572 = equal(get(o_15561, NM(161), SITE(16962)), TX(1443)); Value P14_15573 = (truthy(({ const Value t25880 = get(o_15561, NM(267), SITE(16964)); !truthy(t25880) ? t25880 : Value(!bare6_15572); })) ? get(o_15561, NM(267), SITE(16963)) : null); Value tone3_15574 = ({ const Value t25881 = get(o_15561, NM(284), SITE(16965)); truthy(t25881) ? t25881 : Value(function(w1634, "", 1, {}, 2)); }); Value ink_15575 = ({ const Value t25882 = get(o_15561, NM(48), SITE(16966)); truthy(t25882) ? t25882 : G.INK2_1285; }); Value fill_15576 = (truthy(P14_15573) ? ({ const Value t25883[] = {get(P14_15573, NM(128), SITE(16967))}; call(tone3_15574, undefined, t25883, uint32_t(1)); }) : ({ const Value t25885 = get(o_15561, NM(161), SITE(16968)); truthy(t25885) ? t25885 : (truthy(get(o_15561, NM(1084), SITE(16970))) ? ({ const Value t25884[] = {G.FILL_1286, get(o_15561, NM(1084), SITE(16969)), Value(0.3)}; call(G.mix5_1316, undefined, t25884, uint32_t(3)); }) : G.FILL_1286); })); Value lum2_15577 = (truthy(P14_15573) ? ({ const Value t25886[] = {get(P14_15573, NM(128), SITE(16971))}; call(G.lumOf_1328, undefined, t25886, uint32_t(1)); }) : Value(0.0)); Value sun_15578 = (truthy(P14_15573) ? ({ const Value t25887[] = {TX(265)}; call(tone3_15574, undefined, t25887, uint32_t(1)); }) : TX(265)); Value pale2_15579 = (truthy(P14_15573) ? ({ const Value t25888[] = {G.INK2_1285}; call(tone3_15574, undefined, t25888, uint32_t(1)); }) : ink_15575); bool tiny_15580 = (!truthy(lv_15569) && (px3_15566 < 26.0)); double W8_15581 = (truthy(get(o_15561, NM(1032), SITE(16973))) ? 0.85 : (auto3_15567 ? (equal(lv_15569, Value(2.0)) ? (1.2 + (0.3 * fin2_15571)) : Jmax((tiny_15580 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_15562, NM(371), SITE(16972))) ? (px3_15566 * 1.3) : px3_15566) - 34.0) / 80.0))))) : (equal(lv_15569, Value(2.0)) ? 1.5 : (truthy(lv_15569) ? Jmax(0.95, Jmin(1.2, (px3_15566 / 85.0))) : Jmax((tiny_15580 ? 0.6 : 0.7), Jmin(1.1, (px3_15566 / 55.0))))))); double u_15582 = (num(k_15560) / 100.0); Value roll4_15583 = ({ const Value t25889 = get(o_15561, NM(543), SITE(16974)); truthy(t25889) ? t25889 : Value(0.0); });
(void)({ const Value t25890 = ctx_15556; invoke(t25890, NM(31), SITE(16975), nullptr, uint32_t(0)); });
(void)({ const Value t25891 = ctx_15556; const Value t25893 = get(t25891, NM(45), SITE(16976)); const double t25894 = (num(t25893) * num(({ const Value t25895 = get(o_15561, NM(606), SITE(16977)); !t25895.none() ? t25895 : Value(1.0); }))); set(t25891, NM(45), Value(t25894), SITE(16978)); t25894; });
(void)({ const Value t25896 = ctx_15556; ({ const Value t25897[] = {x_15558, y_15559}; invoke(t25896, NM(180), SITE(16979), t25897, uint32_t(2)); }); });
(void)({ const Value t25898 = ctx_15556; ({ const Value t25899[] = {Value((num(dir_15565) * u_15582)), Value((-u_15582))}; invoke(t25898, NM(155), SITE(16980), t25899, uint32_t(2)); }); });
if (truthy(get(o_15561, NM(1085), SITE(16981)))) {
{
double h4_15625 = (num(get(element(get(a2_15562, NM(580), SITE(16982)), 0.0), NM(126), SITE(16983))) * 100.0);
(void)({ const Value t25900 = ctx_15556; ({ const Value t25901[] = {Value(0.0), Value(h4_15625)}; invoke(t25900, NM(180), SITE(16984), t25901, uint32_t(2)); }); });
(void)({ const Value t25902 = ctx_15556; ({ const Value t25903[] = {get(o_15561, NM(1085), SITE(16985))}; invoke(t25902, NM(553), SITE(16986), t25903, uint32_t(1)); }); });
(void)({ const Value t25904 = ctx_15556; ({ const Value t25905[] = {Value(0.0), Value((-h4_15625))}; invoke(t25904, NM(180), SITE(16987), t25905, uint32_t(2)); }); });
}
}
(void)({ const Value t25907 = ({ const Value t25906 = TX(82); set(ctx_15556, NM(157), t25906, SITE(16988)); t25906; }); set(ctx_15556, NM(156), t25907, SITE(16989)); t25907; });
Value base10_15584 = get(ctx_15556, NM(45), SITE(16990));
const Value t25910 = listOf(({ const Value t25909 = get(d_15563, NM(271), SITE(16991)); truthy(t25909) ? t25909 : listed({get(d_15563, NM(428), SITE(16992)), ({ const Value t25908[] = {i_15557}; call(G.lowOf_1322, undefined, t25908, uint32_t(1)); })}); })); Value topL_15587 = element(t25910, 0.0); Value footL_15588 = element(t25910, 1.0); Value edge5_15589 = ((!truthy(P14_15573) || bare6_15572) ? ink_15575 : ({ const Value t25911 = Value(function(w1637, "", 0, {ctx_15556, topL_15587, footL_15588, fill_15576, pale2_15579, lum2_15577}, 2)); call(t25911, undefined, nullptr, uint32_t(0)); }));
Value roof4_15590 = (truthy(({ const Value t25915 = ({ const Value t25914 = ({ const Value t25913 = P14_15573; !truthy(t25913) ? t25913 : get(P14_15573, NM(13), SITE(16994)); }); !truthy(t25914) ? t25914 : Value(!truthy(get(P14_15573, NM(1086), SITE(16995)))); }); !truthy(t25915) ? t25915 : Value(!bare6_15572); })) ? ({ const Value t25912[] = {get(P14_15573, NM(13), SITE(16993))}; call(tone3_15574, undefined, t25912, uint32_t(1)); }) : fill_15576); Value lit6_15591 = ((!truthy(P14_15573) || bare6_15572) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof4_15590, sun_15578, Value(0.0)})}));
if (truthy(({ const Value t25917 = ({ const Value t25916 = lengthOf(lit6_15591, SITE(16996)); !truthy(t25916) ? t25916 : get(o_15561, NM(204), SITE(16997)); }); !truthy(t25917) ? t25917 : Value(less(get(get(o_15561, NM(204), SITE(16998)), NM(135), SITE(16999)), Value(0.03), 1)); }))) {
(void)({ const Value t25918 = lit6_15591; ({ const Value t25919[] = {listed({Value((num(get(get(o_15561, NM(204), SITE(17000)), NM(7), SITE(17001))) * num(dir_15565))), get(get(o_15561, NM(204), SITE(17002)), NM(8), SITE(17003)), get(get(o_15561, NM(204), SITE(17004)), NM(135), SITE(17005)), roof4_15590, get(get(o_15561, NM(204), SITE(17006)), NM(128), SITE(17007)), Value(1.0)})}; invoke(t25918, NM(2), SITE(17008), t25919, uint32_t(1)); }); });
}


Value rgb10_15594 = ({ const Value t25924 = ({ const Value t25922 = ({ const Value t25920 = sun_15578; ({ const Value t25921[] = {regex(TX(1444), "gi")}; invoke(t25920, NM(1043), SITE(17009), t25921, uint32_t(1)); }); }); ({ const Value t25923[] = {Value(function(w1642, "", 1, {}, 2))}; invoke(t25922, NM(16), SITE(17010), t25923, uint32_t(1)); }); }); ({ const Value t25925[] = {TX(1)}; invoke(t25924, NM(17), SITE(17011), t25925, uint32_t(1)); }); }); Value grey_15595 = (truthy(P14_15573) ? ({ const Value t25926[] = {TX(1445)}; call(tone3_15574, undefined, t25926, uint32_t(1)); }) : ink_15575); Value rubber_15596 = (!truthy(P14_15573) ? ink_15575 : Value(function(w1643, "", 1, {ctx_15556, tone3_15574}, 2)));











if (!equal(ctx_15556, G.onto2_1294)) {
{
(void)(G.onto2_1294 = ctx_15556);
(G.canvas_1295 = (G.canvas_1295 + 1.0));
}
}
Value night11_15609 = ({ Value t25928 = (truthy(P14_15573) ? ({ const Value t25927[] = {TX(544)}; call(tone3_15574, undefined, t25927, uint32_t(1)); }) : TX(2)); add(t25928, Value(G.canvas_1295)); }); Value inked2_15611 = (truthy(P14_15573) ? grey_15595 : ink_15575);

Value lean5_15613 = ({ Value t25932 = ({ const Value t25929 = get(o_15561, NM(169), SITE(17012)); truthy(t25929) ? t25929 : Value(0.0); }); add(t25932, Value(({ Value t25931 = get(a2_15562, NM(766), SITE(17013)); (num(t25931) * (1.0 - num(({ const Value t25930 = get(o_15561, NM(1001), SITE(17014)); truthy(t25930) ? t25930 : Value(0.0); })))); }))); });





Value wheel5_15621 = Value(function(w1685, "wheel5", 2, {o_15561, ctx_15556, roll4_15583, dir_15565, p_15564, lv_15569, Value(W8_15581), Value(u_15582), base10_15584, P14_15573, rubber_15596, ink_15575, tone3_15574, Value(fin2_15571), a2_15562, Value(bare6_15572), Value(tiny_15580)}, 2));

if (({ Value t25933 = get(o_15561, NM(295), SITE(17015)); !equal(t25933, ({ 0.0; undefined; })); })) {
{
(void)({ Value t25935 = ({ Value t25934 = get(a2_15562, NM(580), SITE(17016)); element(t25934, get(o_15561, NM(295), SITE(17017))); }); f1685(t25935, get(o_15561, NM(295), SITE(17018)), o_15561, ctx_15556, roll4_15583, dir_15565, p_15564, lv_15569, W8_15581, u_15582, base10_15584, P14_15573, rubber_15596, ink_15575, tone3_15574, fin2_15571, a2_15562, bare6_15572, tiny_15580); });
(void)({ const Value t25936 = ctx_15556; invoke(t25936, NM(38), SITE(17019), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25937 = ctx_15556; invoke(t25937, NM(31), SITE(17020), nullptr, uint32_t(0)); });
(void)f1663(o_15561, ctx_15556, lean5_15613, a2_15562, d_15563);
(void)f1651(get(p_15564, NM(533), SITE(17021)), (W8_15581 * 0.8), 0.6, undefined, P14_15573, fill_15576, base10_15584, ctx_15556, o_15561, lv_15569, d_15563, edge5_15589, grey_15595, ink_15575, u_15582, sun_15578, lum2_15577, topL_15587, footL_15588, rgb10_15594);
(void)({ Value t25938 = get(p_15564, NM(1087), SITE(17022)); f1636(t25938, (bare6_15572 ? null : G.VOID_1289), undefined, undefined, base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
(void)f1662(get(p_15564, NM(1088), SITE(17023)), lv_15569, tiny_15580, o_15561, fin2_15571, fin_15570, bare6_15572, W8_15581, ink_15575, ctx_15556, P14_15573, fill_15576, base10_15584, d_15563, tone3_15574, p_15564, inked2_15611, u_15582, grey_15595, edge5_15589, sun_15578, lum2_15577, topL_15587, footL_15588, rgb10_15594, night11_15609);
(void)({ const Value t25939 = ctx_15556; invoke(t25939, NM(38), SITE(17024), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25940 = lv_15569; !truthy(t25940) ? t25940 : P14_15573; }))) {
for (Walk t25941(get(p_15564, NM(1042), SITE(17025))); t25941.next();) { Value q2_15923 = t25941.now();
(void)f1565(ctx_15556, q2_15923, base10_15584, tone3_15574, !!truthy(get(o_15561, NM(1032), SITE(17026))));
}
} else {
if (truthy(lv_15569)) {
for (Walk t25942(get(p_15564, NM(1042), SITE(17027))); t25942.next();) { Value q2_15924 = t25942.now();
{
(void)({ const Value t25943 = base10_15584; set(ctx_15556, NM(45), t25943, SITE(17028)); t25943; });
(void)({ const Value t25944 = fill_15576; set(ctx_15556, NM(158), t25944, SITE(17029)); t25944; });
(void)({ const double t25945 = (2.0 * num(get(q2_15924, NM(126), SITE(17030)))); set(ctx_15556, NM(162), Value(t25945), SITE(17031)); t25945; });
(void)({ const Value t25946 = ctx_15556; invoke(t25946, NM(159), SITE(17032), nullptr, uint32_t(0)); });
(void)({ const Value t25947 = get(q2_15924, NM(183), SITE(17033)); ({ const Value t25948[] = {Value(function(w1689, "", 2, {ctx_15556}, 2))}; invoke(t25947, NM(21), SITE(17034), t25948, uint32_t(1)); }); });
(void)({ const Value t25949 = ctx_15556; invoke(t25949, NM(163), SITE(17035), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_15563, NM(457), SITE(17036)), TX(1446))) {
{
(void)({ Value t25950 = get(p_15564, NM(1073), SITE(17037)); f1636(t25950, (bare6_15572 ? null : G.VOID_1289), undefined, undefined, base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
(void)f1687(a2_15562, wheel5_15621, P14_15573, lv_15569, d_15563, o_15561, ctx_15556, base10_15584, fin_15570);
}
}
(void)({ const Value t25951 = ctx_15556; invoke(t25951, NM(31), SITE(17038), nullptr, uint32_t(0)); });
(void)f1663(o_15561, ctx_15556, lean5_15613, a2_15562, d_15563);
if (!tiny_15580) {
(void)f1651(get(p_15564, NM(550), SITE(17039)), (W8_15581 * 0.9), 0.8, undefined, P14_15573, fill_15576, base10_15584, ctx_15556, o_15561, lv_15569, d_15563, edge5_15589, grey_15595, ink_15575, u_15582, sun_15578, lum2_15577, topL_15587, footL_15588, rgb10_15594);
}
(void)f1662(get(p_15564, NM(1089), SITE(17040)), lv_15569, tiny_15580, o_15561, fin2_15571, fin_15570, bare6_15572, W8_15581, ink_15575, ctx_15556, P14_15573, fill_15576, base10_15584, d_15563, tone3_15574, p_15564, inked2_15611, u_15582, grey_15595, edge5_15589, sun_15578, lum2_15577, topL_15587, footL_15588, rgb10_15594, night11_15609);
(void)({ const Value t25952 = ctx_15556; invoke(t25952, NM(38), SITE(17041), nullptr, uint32_t(0)); });
(void)({ const Value t25953 = ctx_15556; invoke(t25953, NM(31), SITE(17042), nullptr, uint32_t(0)); });
(void)f1663(o_15561, ctx_15556, lean5_15613, a2_15562, d_15563);
if (truthy(({ const Value t25954 = get(p_15564, NM(268), SITE(17043)); !truthy(t25954) ? t25954 : lv_15569; }))) {
(void)f1636(get(p_15564, NM(268), SITE(17044)), null, Value((W8_15581 * 0.9)), Value((0.75 * fin_15570)), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582);
}
if (truthy(get(d_15563, NM(1090), SITE(17045)))) {
(void)f1656(1.0, o_15561, a2_15562, i_15557, d_15563, tone3_15574, grey_15595, base10_15584, ctx_15556, W8_15581, u_15582);
}
(void)({ Value t25955 = get(p_15564, NM(922), SITE(17046)); f1636(t25955, fill_15576, Value((truthy(P14_15573) ? 0.0 : W8_15581)), undefined, base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
if (truthy(P14_15573)) {
(void)f1648(get(p_15564, NM(922), SITE(17047)), Value(1.0), P14_15573, d_15563, ctx_15556, base10_15584, tone3_15574, p_15564, lv_15569, o_15561, px3_15566, a2_15562, i_15557, lit6_15591, topL_15587, footL_15588, lum2_15577, rgb10_15594, sun_15578);
}
(void)({ Value t25956 = get(p_15564, NM(203), SITE(17048)); Value t25957 = G.GLASS2_1287; f1636(t25956, t25957, Value((truthy(lv_15569) ? (W8_15581 * 0.7) : 0.0)), Value((0.7 * fin_15570)), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
if (truthy(({ const Value t25958 = get(p_15564, NM(1045), SITE(17049)); !truthy(t25958) ? t25958 : lv_15569; }))) {
{
(void)({ Value t25960 = get(p_15564, NM(1045), SITE(17050)); f1636(t25960, (truthy(P14_15573) ? ({ const Value t25959[] = {TX(340)}; call(tone3_15574, undefined, t25959, uint32_t(1)); }) : fill_15576), Value((W8_15581 * 0.6)), Value((0.6 * fin_15570)), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
if (truthy(({ const Value t25961 = P14_15573; !truthy(t25961) ? t25961 : get(o_15561, NM(1032), SITE(17051)); }))) {
{
for (Walk t25962(get(p_15564, NM(1074), SITE(17052))); t25962.next();) { Value q2_15927 = t25962.now();
if ((({ Value t25963 = element(get(q2_15927, NM(8), SITE(17053)), 1.0); (num(t25963) - num(element(get(q2_15927, NM(8), SITE(17054)), 0.0))); }) > 1.5)) {
(void)f1564(ctx_15556, q2_15927, base10_15584, tone3_15574);
}
}
}
}
}
}
if (truthy(lv_15569)) {
for (Walk t25964(get(p_15564, NM(1046), SITE(17055))); t25964.next();) { Value q2_15928 = t25964.now();
if (truthy(P14_15573)) { (void)f1563(ctx_15556, q2_15928, base10_15584, tone3_15574, !!truthy(get(o_15561, NM(1032), SITE(17056))));
 } else { (void)f1636(get(q2_15928, NM(221), SITE(17057)), fill_15576, Value((W8_15581 * 0.6)), Value((0.6 * fin_15570)), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582);
 }
}
}
(void)f1659(get(p_15564, NM(266), SITE(17058)), P14_15573, lv_15569, W8_15581, ctx_15556, d_15563, o_15561, tone3_15574, base10_15584, fin2_15571, p_15564, a2_15562, rgb10_15594, fin_15570, edge5_15589, grey_15595, ink_15575, u_15582, i_15557);
if (truthy(({ const Value t25965 = get(p_15564, NM(800), SITE(17059)); !truthy(t25965) ? t25965 : lv_15569; }))) {
(void)({ Value t25967 = get(p_15564, NM(800), SITE(17060)); f1636(t25967, (truthy(P14_15573) ? ({ const Value t25966[] = {TX(1447)}; call(tone3_15574, undefined, t25966, uint32_t(1)); }) : G.GLASS2_1287), Value((W8_15581 * 0.5)), Value((0.3 * fin_15570)), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
}
if (truthy(get(p_15564, NM(1076), SITE(17061)))) {
for (Walk t25968(get(p_15564, NM(1076), SITE(17062))); t25968.next();) { Value q2_15929 = t25968.now();
{
if (truthy(P14_15573)) {
(void)f1552(ctx_15556, q2_15929, base10_15584, rgb10_15594, !!truthy(get(o_15561, NM(1032), SITE(17063))));
} else {
if (!equal(get(q2_15929, NM(56), SITE(17064)), TX(1358))) {
(void)({ Value t25969 = get(q2_15929, NM(221), SITE(17065)); f1636(t25969, G.GLASS2_1287, undefined, undefined, base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
}
}
}
}
}
if (truthy(({ const Value t25970 = lv_15569; !truthy(t25970) ? t25970 : P14_15573; }))) {
{
Value L3_15930 = (truthy(get(o_15561, NM(1032), SITE(17067))) ? get(p_15564, NM(1032), SITE(17066)) : p_15564);
if (truthy(get(o_15561, NM(1032), SITE(17068)))) {
{
(void)({ const Value t25971 = get(L3_15930, NM(1077), SITE(17069)); ({ const Value t25972[] = {Value(function(w1690, "", 1, {ctx_15556, rgb10_15594, base10_15584, Value(fin2_15571), Value(u_15582)}, 2))}; invoke(t25971, NM(21), SITE(17070), t25972, uint32_t(1)); }); });
(void)({ const Value t25973 = get(L3_15930, NM(1078), SITE(17071)); ({ const Value t25974[] = {Value(function(w1691, "", 1, {ctx_15556, rgb10_15594, base10_15584, Value(fin2_15571), Value(u_15582)}, 2))}; invoke(t25973, NM(21), SITE(17072), t25974, uint32_t(1)); }); });
if (truthy(get(L3_15930, NM(1079), SITE(17073)))) {
{
(void)({ const double t25975 = (num(base10_15584) * fin2_15571); set(ctx_15556, NM(45), Value(t25975), SITE(17074)); t25975; });
(void)({ const Value t25977 = ({ const Value t25976[] = {TX(1448)}; call(tone3_15574, undefined, t25976, uint32_t(1)); }); set(ctx_15556, NM(25), t25977, SITE(17075)); t25977; });
(void)({ const Value t25978 = ctx_15556; ({ const Value t25979[] = {get(L3_15930, NM(1079), SITE(17076))}; invoke(t25978, NM(161), SITE(17077), t25979, uint32_t(1)); }); });
}
}
(void)f1653(get(L3_15930, NM(303), SITE(17078)), Jmax(1.1, (0.4 * u_15582)), (0.8 * fin_15570), lit6_15591, lum2_15577, ctx_15556, o_15561, u_15582, base10_15584, topL_15587, footL_15588, fill_15576, d_15563);
}
}
(void)({ Value t25980 = get(L3_15930, NM(546), SITE(17079)); f1653(t25980, (truthy(get(o_15561, NM(1032), SITE(17080))) ? Jmax(1.1, (0.42 * u_15582)) : (equal(lv_15569, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_15570), lit6_15591, lum2_15577, ctx_15556, o_15561, u_15582, base10_15584, topL_15587, footL_15588, fill_15576, d_15563); });
(void)f1654(get(L3_15930, NM(1091), SITE(17081)), fin_15570, lit6_15591, ctx_15556, lum2_15577, u_15582, base10_15584, topL_15587, footL_15588, fill_15576, d_15563);
if (equal(lv_15569, Value(2.0))) {
(void)({ Value t25981 = get(L3_15930, NM(1092), SITE(17082)); f1653(t25981, (truthy(get(o_15561, NM(1032), SITE(17083))) ? Jmax(0.8, (0.3 * u_15582)) : 0.8), (0.6 * fin2_15571), lit6_15591, lum2_15577, ctx_15556, o_15561, u_15582, base10_15584, topL_15587, footL_15588, fill_15576, d_15563); });
}
(void)f1645(get(p_15564, NM(922), SITE(17084)), P14_15573, lv_15569, W8_15581, edge5_15589, ctx_15556, lit6_15591, fin2_15571, u_15582, base10_15584, topL_15587, footL_15588, lum2_15577, fill_15576, d_15563);
}
} else {
if (truthy(P14_15573)) {
{
(void)f1645(get(p_15564, NM(922), SITE(17085)), P14_15573, lv_15569, W8_15581, edge5_15589, ctx_15556, lit6_15591, fin2_15571, u_15582, base10_15584, topL_15587, footL_15588, lum2_15577, fill_15576, d_15563);
}
} else {
if (truthy(lv_15569)) {
{
(void)({ Value t25982 = get(p_15564, NM(546), SITE(17086)); f1636(t25982, null, Value((equal(lv_15569, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_15570)), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
(void)f1636(get(p_15564, NM(1091), SITE(17087)), null, Value(0.9), Value((0.72 * fin_15570)), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582);
if (equal(lv_15569, Value(2.0))) {
(void)f1636(get(p_15564, NM(1092), SITE(17088)), null, Value(0.75), Value((0.5 * fin2_15571)), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582);
}
}
}
}
}
if ((!tiny_15580 || !truthy(get(a2_15562, NM(371), SITE(17089))))) {
{
(void)({ Value t25983 = get(p_15564, NM(578), SITE(17090)); f1636(t25983, fill_15576, Value((truthy(P14_15573) ? 0.0 : W8_15581)), undefined, base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
if (truthy(({ const Value t25984 = P14_15573; !truthy(t25984) ? t25984 : get(p_15564, NM(578), SITE(17091)); }))) {
{
(void)f1648(get(p_15564, NM(578), SITE(17092)), undefined, P14_15573, d_15563, ctx_15556, base10_15584, tone3_15574, p_15564, lv_15569, o_15561, px3_15566, a2_15562, i_15557, lit6_15591, topL_15587, footL_15588, lum2_15577, rgb10_15594, sun_15578);
(void)f1645(get(p_15564, NM(578), SITE(17093)), P14_15573, lv_15569, W8_15581, edge5_15589, ctx_15556, lit6_15591, fin2_15571, u_15582, base10_15584, topL_15587, footL_15588, lum2_15577, fill_15576, d_15563);
}
}
}
}
(void)f1662(get(p_15564, NM(1093), SITE(17094)), lv_15569, tiny_15580, o_15561, fin2_15571, fin_15570, bare6_15572, W8_15581, ink_15575, ctx_15556, P14_15573, fill_15576, base10_15584, d_15563, tone3_15574, p_15564, inked2_15611, u_15582, grey_15595, edge5_15589, sun_15578, lum2_15577, topL_15587, footL_15588, rgb10_15594, night11_15609);
if (truthy(get(o_15561, NM(72), SITE(17095)))) {
(void)f1636(get(p_15564, NM(632), SITE(17096)), fill_15576, Value(W8_15581), undefined, base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582);
}

if (truthy(get(p_15564, NM(534), SITE(17097)))) {
(void)({ Value t25989 = get(p_15564, NM(534), SITE(17098)); Value t25990 = (truthy(get(o_15561, NM(535), SITE(17102))) ? TX(1449) : (truthy(get(o_15561, NM(72), SITE(17101))) ? TX(1450) : (truthy(P14_15573) ? ({ Value t25988 = element(({ const Value t25985[] = {i_15557}; call(G.tailAt_1320, undefined, t25985, uint32_t(1)); }), 1.0); f1692(t25988, 11.0, ({ const Value t25986 = (truthy(get(o_15561, NM(1032), SITE(17099))) ? listed({TX(1451), TX(1452), TX(1453), TX(1454), TX(1455)}) : listed({TX(1456), TX(1457), TX(1458)})); ({ const Value t25987[] = {Value(function(w1694, "", 1, {P14_15573}, 2))}; invoke(t25986, NM(16), SITE(17100), t25987, uint32_t(1)); }); }), ctx_15556, tone3_15574); }) : TX(1459)))); f1636(t25989, t25990, Value((equal(lv_15569, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
}
if (truthy(get(p_15564, NM(541), SITE(17103)))) {
(void)({ Value t25992 = get(p_15564, NM(541), SITE(17104)); Value t25993 = (truthy(get(o_15561, NM(72), SITE(17107))) ? TX(1460) : (truthy(P14_15573) ? ({ Value t25991 = element(get(d_15563, NM(257), SITE(17105)), 1.0); f1692(t25991, 13.0, (truthy(get(o_15561, NM(1032), SITE(17106))) ? listed({TX(1461), TX(1462), TX(1463), TX(1464), TX(1465)}) : listed({TX(1466), TX(1467), TX(1468)})), ctx_15556, tone3_15574); }) : (equal(lv_15569, Value(2.0)) ? TX(1469) : null))); f1636(t25992, t25993, Value((truthy(lv_15569) ? 0.8 : 0.0)), Value((0.7 * fin_15570)), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
}
if (truthy(({ const Value t25994 = get(p_15564, NM(1094), SITE(17108)); !truthy(t25994) ? t25994 : Value(equal(lv_15569, Value(2.0))); }))) {
(void)({ Value t25996 = get(p_15564, NM(1094), SITE(17109)); f1636(t25996, (truthy(get(o_15561, NM(72), SITE(17110))) ? TX(1470) : ({ const Value t25995[] = {TX(1471)}; call(tone3_15574, undefined, t25995, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_15571)), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
}
if (truthy(({ const Value t25998 = ({ const Value t25997 = get(p_15564, NM(1095), SITE(17111)); !truthy(t25997) ? t25997 : P14_15573; }); !truthy(t25998) ? t25998 : lv_15569; }))) {
{
(void)({ const Value t25999 = base10_15584; set(ctx_15556, NM(45), t25999, SITE(17112)); t25999; });
(void)({ const Value t26001 = ({ const Value t26000[] = {TX(1472)}; call(tone3_15574, undefined, t26000, uint32_t(1)); }); set(ctx_15556, NM(25), t26001, SITE(17113)); t26001; });
(void)({ const Value t26002 = ctx_15556; ({ const Value t26003[] = {get(p_15564, NM(1095), SITE(17114))}; invoke(t26002, NM(161), SITE(17115), t26003, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t26004 = get(p_15564, NM(572), SITE(17116)); !truthy(t26004) ? t26004 : lv_15569; }))) {
(void)({ Value t26006 = get(p_15564, NM(572), SITE(17117)); f1636(t26006, (truthy(P14_15573) ? ({ const Value t26005[] = {TX(1473)}; call(tone3_15574, undefined, t26005, uint32_t(1)); }) : TX(1474)), Value(0.7), Value((0.5 * fin_15570)), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
}
if (truthy(lv_15569)) {
{
(void)({ Value t26009 = get(p_15564, NM(1096), SITE(17118)); f1636(t26009, (truthy(({ const Value t26008 = get(d_15563, NM(1097), SITE(17120)); !truthy(t26008) ? t26008 : P14_15573; })) ? ({ const Value t26007[] = {get(d_15563, NM(1097), SITE(17119))}; call(tone3_15574, undefined, t26007, uint32_t(1)); }) : fill_15576), Value(0.9), Value((0.85 * fin_15570)), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
if (truthy(({ const Value t26010 = P14_15573; !truthy(t26010) ? t26010 : get(p_15564, NM(1096), SITE(17121)); }))) {
{
Value B12_15940 = ({ const Value t26019 = ({ const Value t26017 = ({ const Value t26015 = ({ const Value t26013 = ({ const Value t26011 = Value(array()); ({ const Value t26012[] = {get(d_15563, NM(1096), SITE(17122))}; invoke(t26011, NM(386), SITE(17123), t26012, uint32_t(1)); }); }); ({ const Value t26014[] = {TX(197)}; invoke(t26013, NM(17), SITE(17124), t26014, uint32_t(1)); }); }); ({ const Value t26016[] = {regex(TX(1475), "")}; invoke(t26015, NM(20), SITE(17125), t26016, uint32_t(1)); }); }); ({ const Value t26018[] = {Value(function(w1695, "", 1, {}, 2))}; invoke(t26017, NM(52), SITE(17126), t26018, uint32_t(1)); }); }); ({ const Value t26020[] = {Value(function(w1696, "", 1, {}, 2))}; invoke(t26019, NM(16), SITE(17127), t26020, uint32_t(1)); }); }); double y02_15941 = num(({ const Value t26021 = global(NM(14), SITE(17128)); ({ Arr* t26022 = array(1); spread(t26022, B12_15940); const Value t26022r = invoke(t26021, NM(287), SITE(17129), t26022->a, uint32_t(t26022->n)); keep(t26022); t26022r; }); })); double y12_15942 = num(({ const Value t26023 = global(NM(14), SITE(17130)); ({ Arr* t26024 = array(1); spread(t26024, B12_15940); const Value t26024r = invoke(t26023, NM(288), SITE(17131), t26024->a, uint32_t(t26024->n)); keep(t26024); t26024r; }); })); Value g_15943 = ({ const Value t26025 = ctx_15556; ({ const Value t26026[] = {Value(0.0), Value(y12_15942), Value(0.0), Value(y02_15941)}; invoke(t26025, NM(265), SITE(17132), t26026, uint32_t(4)); }); });
(void)({ const Value t26027 = g_15943; ({ const Value t26028[] = {Value(0.0), glue({TX(85), rgb10_15594, TX(1476)})}; invoke(t26027, NM(43), SITE(17133), t26028, uint32_t(2)); }); });
(void)({ const Value t26029 = g_15943; ({ const Value t26030[] = {Value(0.35), glue({TX(85), rgb10_15594, TX(1477)})}; invoke(t26029, NM(43), SITE(17134), t26030, uint32_t(2)); }); });
(void)({ const Value t26031 = g_15943; ({ const Value t26032[] = {Value(0.55), TX(1478)}; invoke(t26031, NM(43), SITE(17135), t26032, uint32_t(2)); }); });
(void)({ const Value t26033 = g_15943; ({ const Value t26034[] = {Value(1.0), TX(1479)}; invoke(t26033, NM(43), SITE(17136), t26034, uint32_t(2)); }); });
(void)({ const Value t26035 = base10_15584; set(ctx_15556, NM(45), t26035, SITE(17137)); t26035; });
(void)({ const Value t26036 = g_15943; set(ctx_15556, NM(25), t26036, SITE(17138)); t26036; });
(void)({ const Value t26037 = ctx_15556; ({ const Value t26038[] = {get(p_15564, NM(1096), SITE(17139))}; invoke(t26037, NM(161), SITE(17140), t26038, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t26039 = lv_15569; !truthy(t26039) ? t26039 : get(p_15564, NM(1053), SITE(17141)); }))) {
{
(void)({ Value t26041 = get(p_15564, NM(1053), SITE(17142)); f1636(t26041, (truthy(P14_15573) ? ({ const Value t26040[] = {TX(340)}; call(tone3_15574, undefined, t26040, uint32_t(1)); }) : fill_15576), Value((W8_15581 * 0.6)), Value((0.6 * fin_15570)), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
if (truthy(({ const Value t26042 = P14_15573; !truthy(t26042) ? t26042 : get(o_15561, NM(1032), SITE(17143)); }))) {
{
for (Walk t26043(get(p_15564, NM(1075), SITE(17144))); t26043.next();) { Value q2_15946 = t26043.now();
if ((({ Value t26044 = element(get(q2_15946, NM(8), SITE(17145)), 1.0); (num(t26044) - num(element(get(q2_15946, NM(8), SITE(17146)), 0.0))); }) > 1.5)) {
(void)f1564(ctx_15556, q2_15946, base10_15584, tone3_15574);
}
}
}
}
}
}
if (truthy(({ const Value t26046 = get(p_15564, NM(534), SITE(17147)); !truthy(t26046) ? t26046 : ({ const Value t26045 = get(o_15561, NM(535), SITE(17148)); truthy(t26045) ? t26045 : get(o_15561, NM(72), SITE(17149)); }); }))) {
{
const Value t26048 = listOf(({ const Value t26047[] = {i_15557}; call(G.tailAt_1320, undefined, t26047, uint32_t(1)); })); Value X_15947 = element(t26048, 0.0); Value Y_15948 = element(t26048, 1.0); Value hot3_15949 = get(o_15561, NM(535), SITE(17150)); double r_15950 = ({ double t26049 = (truthy(hot3_15949) ? 26.0 : 13.0); Jmax(t26049, ((truthy(hot3_15949) ? 8.0 : 3.6) / u_15582)); }); Value g_15951 = ({ const Value t26050 = ctx_15556; ({ const Value t26051[] = {X_15947, Y_15948, Value(0.0), X_15947, Y_15948, Value(r_15950)}; invoke(t26050, NM(42), SITE(17151), t26051, uint32_t(6)); }); });
for (Walk t26052((truthy(hot3_15949) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t26052.next();) { const Value t26053 = listOf(t26052.now()); Value q2_15952 = element(t26053, 0.0); Value v_15953 = element(t26053, 1.0);
(void)({ const Value t26054 = g_15951; ({ const Value t26055[] = {q2_15952, glue({TX(1480), Value((truthy(hot3_15949) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_15949) ? 52.0 : 40.0)), TX(1), v_15953, TX(21)})}; invoke(t26054, NM(43), SITE(17152), t26055, uint32_t(2)); }); });
}
(void)({ const Value t26056 = base10_15584; set(ctx_15556, NM(45), t26056, SITE(17153)); t26056; });
(void)({ const Value t26057 = g_15951; set(ctx_15556, NM(25), t26057, SITE(17154)); t26057; });
(void)({ const Value t26058 = ctx_15556; ({ const Value t26059[] = {Value((num(X_15947) - r_15950)), Value((num(Y_15948) - r_15950)), Value((2.0 * r_15950)), Value((2.0 * r_15950))}; invoke(t26058, NM(44), SITE(17155), t26059, uint32_t(4)); }); });
if (truthy(hot3_15949)) {
{
(void)({ const Value t26060 = TX(259); set(ctx_15556, NM(25), t26060, SITE(17156)); t26060; });
double c2_15954 = Jmax(2.4, (1.1 / u_15582)); double h4_15955 = Jmax(5.0, (1.7 / u_15582));
(void)({ const Value t26061 = ctx_15556; ({ const Value t26062[] = {Value((num(X_15947) - c2_15954)), Value((num(Y_15948) - h4_15955)), Value((2.0 * c2_15954)), Value((2.0 * h4_15955))}; invoke(t26061, NM(44), SITE(17157), t26062, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t26063 = get(o_15561, NM(571), SITE(17158)); !truthy(t26063) ? t26063 : get(d_15563, NM(257), SITE(17159)); }))) {
{
const Value t26064 = listOf(get(d_15563, NM(257), SITE(17160))); Value X_15956 = element(t26064, 0.0); Value Y_15957 = element(t26064, 1.0); double r_15958 = Jmax(30.0, (9.0 / u_15582)); Value g_15959 = ({ const Value t26065 = ctx_15556; ({ const Value t26066[] = {X_15956, Y_15957, Value(0.0), X_15956, Y_15957, Value(r_15958)}; invoke(t26065, NM(42), SITE(17161), t26066, uint32_t(6)); }); });
for (Walk t26067(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t26067.next();) { const Value t26068 = listOf(t26067.now()); Value q2_15960 = element(t26068, 0.0); Value v_15961 = element(t26068, 1.0);
(void)({ const Value t26069 = g_15959; ({ const Value t26070[] = {q2_15960, glue({TX(1481), v_15961, TX(21)})}; invoke(t26069, NM(43), SITE(17162), t26070, uint32_t(2)); }); });
}
(void)({ const Value t26071 = base10_15584; set(ctx_15556, NM(45), t26071, SITE(17163)); t26071; });
(void)({ const Value t26072 = g_15959; set(ctx_15556, NM(25), t26072, SITE(17164)); t26072; });
(void)({ const Value t26073 = ctx_15556; ({ const Value t26074[] = {Value((num(X_15956) - r_15958)), Value((num(Y_15957) - r_15958)), Value((2.0 * r_15958)), Value((2.0 * r_15958))}; invoke(t26073, NM(44), SITE(17165), t26074, uint32_t(4)); }); });
}
}
(void)({ const Value t26075 = ctx_15556; invoke(t26075, NM(38), SITE(17166), nullptr, uint32_t(0)); });
if (equal(get(d_15563, NM(457), SITE(17167)), TX(1446))) {
(void)f1687(a2_15562, wheel5_15621, P14_15573, lv_15569, d_15563, o_15561, ctx_15556, base10_15584, fin_15570);
}
(void)({ const Value t26076 = ctx_15556; invoke(t26076, NM(31), SITE(17168), nullptr, uint32_t(0)); });
(void)f1663(o_15561, ctx_15556, lean5_15613, a2_15562, d_15563);
if (truthy(({ const bool t26077 = (!tiny_15580 || !truthy(get(a2_15562, NM(371), SITE(17169)))); t26077 ? Value(t26077) : get(d_15563, NM(635), SITE(17170)); }))) {
(void)f1651(get(p_15564, NM(479), SITE(17171)), W8_15581, 1.0, undefined, P14_15573, fill_15576, base10_15584, ctx_15556, o_15561, lv_15569, d_15563, edge5_15589, grey_15595, ink_15575, u_15582, sun_15578, lum2_15577, topL_15587, footL_15588, rgb10_15594);
}
if (truthy(({ const Value t26079 = get(p_15564, NM(32), SITE(17172)); !truthy(t26079) ? t26079 : ({ const bool t26078 = (!tiny_15580 || !truthy(get(a2_15562, NM(371), SITE(17173)))); t26078 ? Value(t26078) : get(d_15563, NM(635), SITE(17174)); }); }))) {
{
(void)({ Value t26081 = get(p_15564, NM(32), SITE(17175)); f1636(t26081, (truthy(P14_15573) ? ({ const Value t26080[] = {TX(1482)}; call(tone3_15574, undefined, t26080, uint32_t(1)); }) : fill_15576), Value(W8_15581), Value(1.0), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
if (truthy(P14_15573)) {
{
Value g_15962 = ({ const Value t26082 = ctx_15556; ({ const Value t26083[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t26082, NM(265), SITE(17176), t26083, uint32_t(4)); }); });
(void)({ const Value t26084 = g_15962; ({ const Value t26085[] = {Value(0.0), TX(1443)}; invoke(t26084, NM(43), SITE(17177), t26085, uint32_t(2)); }); });
(void)({ const Value t26086 = g_15962; ({ const Value t26087[] = {Value(1.0), TX(1483)}; invoke(t26086, NM(43), SITE(17178), t26087, uint32_t(2)); }); });
(void)({ const Value t26088 = base10_15584; set(ctx_15556, NM(45), t26088, SITE(17179)); t26088; });
(void)({ const Value t26089 = g_15962; set(ctx_15556, NM(25), t26089, SITE(17180)); t26089; });
(void)({ const Value t26090 = ctx_15556; ({ const Value t26091[] = {get(p_15564, NM(32), SITE(17181))}; invoke(t26090, NM(161), SITE(17182), t26091, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_15569)) {
(void)f1636(get(p_15564, NM(1098), SITE(17183)), null, Value(0.85), Value((0.6 * fin_15570)), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582);
}
(void)f1662(get(p_15564, NM(1099), SITE(17184)), lv_15569, tiny_15580, o_15561, fin2_15571, fin_15570, bare6_15572, W8_15581, ink_15575, ctx_15556, P14_15573, fill_15576, base10_15584, d_15563, tone3_15574, p_15564, inked2_15611, u_15582, grey_15595, edge5_15589, sun_15578, lum2_15577, topL_15587, footL_15588, rgb10_15594, night11_15609);
if (!equal(get(o_15561, NM(1100), SITE(17185)), Value(false))) {
{
Value g_15963 = get(p_15564, NM(566), SITE(17186)); Value coat3_15964 = Value(function(w1697, "coat3", 0, {Value(tiny_15580), base10_15584, ctx_15556, ink_15575, grey_15595, Value(W8_15581), g_15963, P14_15573, tone3_15574, Value(u_15582)}, 2));
if (truthy(g_15963)) {
{
(void)({ const Value t26092[] = {get(g_15963, NM(773), SITE(17187)), get(g_15963, NM(1101), SITE(17188)), get(g_15963, NM(811), SITE(17189))}; call(coat3_15964, undefined, t26092, uint32_t(3)); });
if (truthy(({ const Value t26093 = get(o_15561, NM(1102), SITE(17190)); !truthy(t26093) ? t26093 : Value(less(get(get(o_15561, NM(1102), SITE(17191)), NM(632), SITE(17192)), Value(0.01), 1)); }))) {
{
Value up6_15969 = ({ const Value t26094[] = {get(d_15563, NM(566), SITE(17193)), get(o_15561, NM(1102), SITE(17194))}; call(G.raised_1333, undefined, t26094, uint32_t(2)); });
(void)({ Arr* t26095 = array(1); spread(t26095, get(up6_15969, NM(549), SITE(17195))); const Value t26095r = call(coat3_15964, undefined, t26095->a, uint32_t(t26095->n)); keep(t26095); t26095r; });
(void)({ const Value t26096[] = {get(up6_15969, NM(997), SITE(17196))}; call(coat3_15964, undefined, t26096, uint32_t(1)); });
}
} else {
(void)({ const Value t26097[] = {get(g_15963, NM(657), SITE(17197)), get(g_15963, NM(997), SITE(17198))}; call(coat3_15964, undefined, t26097, uint32_t(2)); });
}
}
}
if (truthy(get(d_15563, NM(1044), SITE(17199)))) {
{
const Value t26098 = listOf(get(d_15563, NM(1044), SITE(17200))); Value hx7_15970 = element(t26098, 0.0); Value hy2_15971 = element(t26098, 1.0); Value t_15972 = element(t26098, 2.0); Value kind3_15973 = element(t26098, 3.0);
(void)({ const Value t26099 = ctx_15556; invoke(t26099, NM(31), SITE(17201), nullptr, uint32_t(0)); });
(void)({ const Value t26100 = ctx_15556; ({ const Value t26101[] = {hx7_15970, hy2_15971}; invoke(t26100, NM(180), SITE(17202), t26101, uint32_t(2)); }); });
(void)({ const Value t26102 = ctx_15556; ({ const Value t26103[] = {Value((-num(t_15972)))}; invoke(t26102, NM(553), SITE(17203), t26103, uint32_t(1)); }); });
(void)({ Value t26104 = call(G.HAT_1307, undefined, nullptr, uint32_t(0)); f1636(t26104, (tiny_15580 ? ink_15575 : f1644(P14_15573, tone3_15574, d_15563)), Value((W8_15581 * 0.9)), undefined, base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
if (truthy(lv_15569)) {
(void)({ Value t26105 = call(G.VISOR_1308, undefined, nullptr, uint32_t(0)); f1636(t26105, G.GLASS2_1287, Value((W8_15581 * 0.6)), Value((0.8 * fin_15570)), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
}
if (truthy(kind3_15973)) {
(void)({ Value t26106 = call(G.PEAK_1309, undefined, nullptr, uint32_t(0)); f1636(t26106, f1644(P14_15573, tone3_15574, d_15563), Value((W8_15581 * 0.8)), undefined, base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
}
(void)({ const Value t26107 = ctx_15556; invoke(t26107, NM(38), SITE(17204), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_15562, NM(925), SITE(17205)))) {
{
Value q2_15974 = get(a2_15562, NM(925), SITE(17206)); double X_15975 = (num(get(q2_15974, NM(7), SITE(17207))) * 100.0); double Y_15976 = (num(get(q2_15974, NM(8), SITE(17208))) * 100.0); double R3_15977 = (num(get(q2_15974, NM(126), SITE(17209))) * 100.0); Value t_15978 = ({ const Value t26108 = get(o_15561, NM(925), SITE(17210)); !t26108.none() ? t26108 : roll4_15583; }); Value s2_15979 = ({ const Value t26109 = get(o_15561, NM(530), SITE(17211)); truthy(t26109) ? t26109 : Value(0.0); });
(void)({ const Value t26110 = grey_15595; set(ctx_15556, NM(158), t26110, SITE(17212)); t26110; });
if (less(s2_15979, Value(1.0), 0)) {
for (Walk t26111((truthy(lv_15569) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t26111.next();) { Value tip2_15980 = t26111.now();
{
(void)({ const Value t26112 = ctx_15556; invoke(t26112, NM(159), SITE(17213), nullptr, uint32_t(0)); });
{ double n3_15981 = 0.0;
for (; ({ double t26114 = n3_15981; less(Value(t26114), get(q2_15974, NM(1103), SITE(17214)), 0); }); (n3_15981 = (n3_15981 + 1.0))) {
{
double h4_15982 = std::cos(num(add(t_15978, Value(({ double t26116 = ({ double t26115 = n3_15981; (t26115 * G.TAU22_1284); }); (t26116 / num(get(q2_15974, NM(1103), SITE(17215)))); }))))); double z_15983 = std::fabs(std::sin(num(add(t_15978, Value(({ double t26118 = ({ double t26117 = n3_15981; (t26117 * G.TAU22_1284); }); (t26118 / num(get(q2_15974, NM(1103), SITE(17216)))); })))))); double e_15984 = (R3_15977 * h4_15982);
if ((std::fabs(e_15984) < 12.0)) {
continue;
}
double c2_15985 = (6.5 + (4.0 * z_15983)); double f3_15986 = (((e_15984 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_15982) * 1.5))); double g_15987 = (e_15984 - f3_15986);
if (truthy(tip2_15980)) {
{
(void)({ const Value t26119 = ctx_15556; ({ const Value t26120[] = {Value((X_15975 - (c2_15985 * 0.62))), Value((Y_15976 + g_15987))}; invoke(t26119, NM(166), SITE(17217), t26120, uint32_t(2)); }); });
(void)({ const Value t26121 = ctx_15556; ({ const Value t26122[] = {Value((X_15975 - (c2_15985 * 0.5))), Value((Y_15976 + e_15984)), Value(X_15975), Value((Y_15976 + e_15984))}; invoke(t26121, NM(212), SITE(17218), t26122, uint32_t(4)); }); });
(void)({ const Value t26123 = ctx_15556; ({ const Value t26124[] = {Value((X_15975 + (c2_15985 * 0.4))), Value((Y_15976 + e_15984)), Value((X_15975 + (c2_15985 * 0.5))), Value((Y_15976 + g_15987))}; invoke(t26123, NM(212), SITE(17219), t26124, uint32_t(4)); }); });
(void)({ const Value t26125 = ctx_15556; invoke(t26125, NM(164), SITE(17220), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t26126 = ctx_15556; ({ const Value t26127[] = {Value((X_15975 - 4.0)), Value((Y_15976 + (e_15984 * 0.1)))}; invoke(t26126, NM(166), SITE(17221), t26127, uint32_t(2)); }); });
(void)({ const Value t26128 = ctx_15556; ({ const Value t26129[] = {Value((X_15975 - 4.0)), Value((Y_15976 + (e_15984 * 0.25))), Value((X_15975 - (c2_15985 * 1.25))), Value((Y_15976 + (e_15984 * 0.4))), Value((X_15975 - c2_15985)), Value((Y_15976 + (e_15984 * 0.66)))}; invoke(t26128, NM(213), SITE(17222), t26129, uint32_t(6)); }); });
(void)({ const Value t26130 = ctx_15556; ({ const Value t26131[] = {Value((X_15975 - (c2_15985 * 0.72))), Value((Y_15976 + e_15984)), Value(X_15975), Value((Y_15976 + e_15984))}; invoke(t26130, NM(212), SITE(17223), t26131, uint32_t(4)); }); });
(void)({ const Value t26132 = ctx_15556; ({ const Value t26133[] = {Value((X_15975 + (c2_15985 * 0.5))), Value((Y_15976 + e_15984)), Value((X_15975 + (c2_15985 * 0.62))), Value((Y_15976 + (e_15984 * 0.66)))}; invoke(t26132, NM(212), SITE(17224), t26133, uint32_t(4)); }); });
(void)({ const Value t26134 = ctx_15556; ({ const Value t26135[] = {Value((X_15975 + (c2_15985 * 0.75))), Value((Y_15976 + (e_15984 * 0.4))), Value((X_15975 + 4.0)), Value((Y_15976 + (e_15984 * 0.25))), Value((X_15975 + 4.0)), Value((Y_15976 + (e_15984 * 0.1)))}; invoke(t26134, NM(213), SITE(17225), t26135, uint32_t(6)); }); });
(void)({ const Value t26136 = ctx_15556; invoke(t26136, NM(164), SITE(17226), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_15980)) {
{
if (truthy(P14_15573)) {
{
(void)({ const double t26137 = (num(base10_15584) * (1.0 - num(s2_15979))); set(ctx_15556, NM(45), Value(t26137), SITE(17227)); t26137; });
(void)({ const Value t26139 = ({ const Value t26138[] = {TX(1484)}; call(tone3_15574, undefined, t26138, uint32_t(1)); }); set(ctx_15556, NM(25), t26139, SITE(17228)); t26139; });
(void)({ const Value t26140 = ctx_15556; invoke(t26140, NM(161), SITE(17229), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t26141 = (num(base10_15584) * (1.0 - num(s2_15979))); set(ctx_15556, NM(45), Value(t26141), SITE(17230)); t26141; });
(void)({ const Value t26143 = (truthy(P14_15573) ? ({ const Value t26142[] = {TX(1485)}; call(tone3_15574, undefined, t26142, uint32_t(1)); }) : fill_15576); set(ctx_15556, NM(25), t26143, SITE(17231)); t26143; });
(void)({ const Value t26144 = ctx_15556; invoke(t26144, NM(161), SITE(17232), nullptr, uint32_t(0)); });
(void)f1635(Value((W8_15581 * 0.9)), Value((0.9 * (1.0 - num(s2_15979)))), u_15582, ctx_15556, base10_15584);
(void)({ const Value t26145 = ctx_15556; invoke(t26145, NM(163), SITE(17233), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_15979, Value(0.0), 1)) {
{
(void)({ const Value t26146 = ctx_15556; invoke(t26146, NM(159), SITE(17234), nullptr, uint32_t(0)); });
(void)({ const Value t26147 = ctx_15556; ({ const Value t26148[] = {Value(X_15975), Value(Y_15976), Value(7.0), Value(R3_15977), Value(0.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t26147, NM(160), SITE(17235), t26148, uint32_t(7)); }); });
(void)f1635(Value(0.8), Value((0.45 * num(s2_15979))), u_15582, ctx_15556, base10_15584);
(void)({ const Value t26149 = ctx_15556; invoke(t26149, NM(163), SITE(17236), nullptr, uint32_t(0)); });
(void)({ const Value t26150 = ctx_15556; invoke(t26150, NM(159), SITE(17237), nullptr, uint32_t(0)); });
(void)({ const Value t26151 = ctx_15556; ({ const Value t26152[] = {Value(X_15975), Value((Y_15976 - R3_15977))}; invoke(t26151, NM(166), SITE(17238), t26152, uint32_t(2)); }); });
(void)({ const Value t26153 = ctx_15556; ({ const Value t26154[] = {Value(X_15975), Value((Y_15976 + R3_15977))}; invoke(t26153, NM(165), SITE(17239), t26154, uint32_t(2)); }); });
(void)f1635(Value(2.2), Value((0.22 * num(s2_15979))), u_15582, ctx_15556, base10_15584);
(void)({ const Value t26155 = ctx_15556; invoke(t26155, NM(163), SITE(17240), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t26156 = ctx_15556; invoke(t26156, NM(38), SITE(17241), nullptr, uint32_t(0)); });
(void)({ const Value t26157 = ctx_15556; invoke(t26157, NM(38), SITE(17242), nullptr, uint32_t(0)); });
return undefined;
}
Value w1633(const Call& c) { (void)c;  return Value(f1633(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 44825
Value w1640(const Call& c) { (void)c;     Value h4_15645 = c[0]; 
return ({ const Value t26191[] = {h4_15645, Value(16.0)}; call(global(NM(1104), SITE(17259)), undefined, t26191, uint32_t(2)); });
}
// soft3 50132
Value f1760(Value c2_16968, Value x_16969, Value y_16970, Value rx_16971, Value ry_16972, Value col_16973, Value a2_16974) { Globals& G = *now_; 
if ((less(a2_16974, Value(0.006), 0) || !G.DOM9_1478)) {
return undefined;
}
Value q2_16975 = listed({Value(double(i32(num(element(col_16973, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16973, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16973, 2.0))) >> (u32(3.0) & 31)))}); double id_16976 = ({ double t29127 = ({ double t29126 = double(int32_t(u32(num(element(q2_16975, 0.0))) << (u32(10.0) & 31))); double(i32(t29126) | i32(double(int32_t(u32(num(element(q2_16975, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t29127) | i32(num(element(q2_16975, 2.0)))); });
Value p_16977 = ({ const Value t29128 = G.puffs_1479; ({ const Value t29129[] = {Value(id_16976)}; invoke(t29128, NM(176), SITE(19058), t29129, uint32_t(1)); }); });
if (!truthy(p_16977)) {
{
if (less(get(G.puffs_1479, NM(177), SITE(19059)), Value(40.0), 1)) {
(void)({ const Value t29130 = G.puffs_1479; invoke(t29130, NM(178), SITE(19060), nullptr, uint32_t(0)); });
}
(void)(p_16977 = ({ const Value t29131 = global(NM(5), SITE(19061)); ({ const Value t29132[] = {TX(18)}; invoke(t29131, NM(39), SITE(19062), t29132, uint32_t(1)); }); }));
(void)({ Value t29135 = p_16977; ({ const double t29134 = ({ const double t29133 = 48.0; set(p_16977, NM(40), Value(t29133), SITE(19063)); t29133; }); set(t29135, NM(27), Value(t29134), SITE(19064)); t29134; }); });
Value g_16979 = ({ const Value t29136 = p_16977; ({ const Value t29137[] = {TX(19)}; invoke(t29136, NM(41), SITE(19065), t29137, uint32_t(1)); }); }); Value r_16980 = ({ const Value t29138 = g_16979; ({ const Value t29139[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t29138, NM(42), SITE(19066), t29139, uint32_t(6)); }); }); Value t_16981 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_16975, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_16975, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_16975, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t29140 = r_16980; ({ const Value t29141[] = {Value(0.0), glue({TX(85), t_16981, TX(1618)})}; invoke(t29140, NM(43), SITE(19067), t29141, uint32_t(2)); }); });
(void)({ const Value t29142 = r_16980; ({ const Value t29143[] = {Value(0.35), glue({TX(85), t_16981, TX(1619)})}; invoke(t29142, NM(43), SITE(19068), t29143, uint32_t(2)); }); });
(void)({ const Value t29144 = r_16980; ({ const Value t29145[] = {Value(0.7), glue({TX(85), t_16981, TX(1620)})}; invoke(t29144, NM(43), SITE(19069), t29145, uint32_t(2)); }); });
(void)({ const Value t29146 = r_16980; ({ const Value t29147[] = {Value(1.0), glue({TX(85), t_16981, TX(254)})}; invoke(t29146, NM(43), SITE(19070), t29147, uint32_t(2)); }); });
(void)({ const Value t29148 = r_16980; set(g_16979, NM(25), t29148, SITE(19071)); t29148; });
(void)({ const Value t29149 = g_16979; ({ const Value t29150[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t29149, NM(44), SITE(19072), t29150, uint32_t(4)); }); });
(void)({ const Value t29151 = G.puffs_1479; ({ const Value t29152[] = {Value(id_16976), p_16977}; invoke(t29151, NM(179), SITE(19073), t29152, uint32_t(2)); }); });
}
}
Value was_16978 = get(c2_16968, NM(45), SITE(19074));
(void)({ const double t29153 = (num(was_16978) * Jmin(1.0, num(a2_16974))); set(c2_16968, NM(45), Value(t29153), SITE(19075)); t29153; });
(void)({ const Value t29154 = c2_16968; ({ const Value t29155[] = {p_16977, Value((num(x_16969) - num(rx_16971))), Value((num(y_16970) - num(ry_16972))), Value((num(rx_16971) * 2.0)), Value((num(ry_16972) * 2.0))}; invoke(t29154, NM(46), SITE(19076), t29155, uint32_t(5)); }); });
(void)({ const Value t29156 = was_16978; set(c2_16968, NM(45), t29156, SITE(19077)); t29156; });
return undefined;
}
Value w1760(const Call& c) { (void)c;  return Value(f1760(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 52444
Value w1810(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17146 = c.fn->held_()[0]; const Value m3_17136 = c.fn->held_()[1]; const Value lit6_17263 = c.fn->held_()[2]; const Value dip2_17148 = c.fn->held_()[3]; const Value c2_17125 = c.fn->held_()[4]; const Value PX_17129 = c.fn->held_()[5]; const Value z_17135 = c.fn->held_()[6]; const Value PY_17130 = c.fn->held_()[7]; const Value world_17131 = c.fn->held_()[8];  Value X_17264 = c[0]; Value t_17265 = c[1]; Value i_17266 = c[2]; 
Value u_17267 = ({ const Value t29969[] = {sd_17146, Value(1022.0), i_17266}; call(G.hash_224, undefined, t29969, uint32_t(3)); }); Value g_17268 = ({ const Value t29970[] = {sd_17146, Value(1023.0), i_17266}; call(G.hash_224, undefined, t29970, uint32_t(3)); }); double l_17269 = (0.7 + (1.9 * num(g_17268))); const Value t29971 = listOf(f1808(X_17264, Value((num(t_17265) * (0.25 + (0.65 * num(u_17267))))), PX_17129, z_17135, m3_17136, PY_17130, world_17131)); Value x_17270 = element(t29971, 0.0); Value y_17271 = element(t29971, 1.0); double wd_17272 = ({ double t29972 = ((0.05 + (0.16 * num(u_17267))) * num(m3_17136)); (t29972 * (truthy(lit6_17263) ? (-0.8) : 1.0)); }); double lean5_17273 = ((({ double t29973 = (-num(dip2_17148)); (t29973 + ((num(g_17268) - 0.5) * 0.35)); }) * l_17269) * num(m3_17136));
(void)({ const Value t29974 = c2_17125; ({ const Value t29975[] = {x_17270, y_17271}; invoke(t29974, NM(166), SITE(19441), t29975, uint32_t(2)); }); });
(void)({ const Value t29976 = c2_17125; ({ const Value t29977[] = {add(add(x_17270, Value(wd_17272)), Value((lean5_17273 * 0.4))), add(y_17271, Value(((l_17269 * 0.42) * num(m3_17136))))}; invoke(t29976, NM(165), SITE(19442), t29977, uint32_t(2)); }); });
(void)({ const Value t29978 = c2_17125; ({ const Value t29979[] = {add(x_17270, Value(lean5_17273)), add(y_17271, Value((l_17269 * num(m3_17136))))}; invoke(t29978, NM(165), SITE(19443), t29979, uint32_t(2)); }); });
(void)({ const Value t29980 = c2_17125; ({ const Value t29981[] = {add(x_17270, Value((lean5_17273 * 0.4))), add(y_17271, Value(((l_17269 * 0.45) * num(m3_17136))))}; invoke(t29980, NM(165), SITE(19444), t29981, uint32_t(2)); }); });
(void)({ const Value t29982 = c2_17125; invoke(t29982, NM(164), SITE(19445), nullptr, uint32_t(0)); });
return undefined;
}
// function 52997
Value w1852(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_17591 = c.fn->held_()[0]; const double s0_17592 = num(c.fn->held_()[1]); const Value c2_17515 = c.fn->held_()[2]; const Value PX_17516 = c.fn->held_()[3]; const Value PY_17517 = c.fn->held_()[4]; const Value H6_17525 = c.fn->held_()[5];  const Value t30443 = listOf(c[0]); Value x_17593 = element(t30443, 0.0); Value o_17594 = element(t30443, 1.0); Value i_17595 = c[1]; 
Value X_17596 = add(x_17593, Value((({ double t30445 = (num(x_17593) - num(get(m3_17591, NM(95), SITE(19812)))); (t30445 < (({ Value t30444 = get(m3_17591, NM(96), SITE(19813)); (num(t30444) - num(get(m3_17591, NM(95), SITE(19814)))); }) / 2.0)); }) ? (-s0_17592) : s0_17592))); Value z_17597 = add(Value(G.OURS_228), o_17594);
(void)({ const Value t30446 = c2_17515; const Value t30447 = element(t30446, (truthy(i_17595) ? TX(102) : TX(103))); ({ const Value t30448[] = {({ const Value t30449[] = {X_17596, z_17597}; call(PX_17516, undefined, t30449, uint32_t(2)); }), ({ const Value t30450[] = {({ const Value t30451[] = {X_17596}; call(H6_17525, undefined, t30451, uint32_t(1)); }), z_17597}; call(PY_17517, undefined, t30450, uint32_t(2)); })}; call(t30447, t30446, t30448, uint32_t(2)); }); });
return undefined;
}
// function 53044
Value w1854(const Call& c) { Globals& G = *now_; (void)c;   const double l_17617 = num(c.fn->held_()[0]);   
return Value((G.LANE_227 * l_17617));
}
// marks 53137
Value f1870(Value K_17712, Value R3_17713) { Globals& G = *now_; 
const Value t30614 = K_17712; needObject(t30614); Value c2_17714 = get(t30614, NM(128), SITE(19902)); Value PX_17715 = get(t30614, NM(296), SITE(19903)); Value PY_17716 = get(t30614, NM(297), SITE(19904)); Value world_17717 = get(t30614, NM(119), SITE(19905)); Value css12_17718 = get(t30614, NM(233), SITE(19906)); Value mixc16_17719 = get(t30614, NM(234), SITE(19907)); Value L3_17720 = get(t30614, NM(171), SITE(19908)); Value WHITE32_17721 = get(t30614, NM(1021), SITE(19909)); Value BLACK22_17722 = get(t30614, NM(1022), SITE(19910)); Value smear_17723 = get(t30614, NM(370), SITE(19911)); Value ground5_17724 = get(t30614, NM(364), SITE(19912)); Value v_17725 = get(t30614, NM(167), SITE(19913)); const Value t30615 = R3_17713; needObject(t30615); Value Q2_17726 = get(t30615, NM(1152), SITE(19914)); Value M7_17727 = get(t30615, NM(1300), SITE(19915)); Value X02_17728 = get(t30615, NM(117), SITE(19916)); Value X12_17729 = get(t30615, NM(118), SITE(19917)); Value dX_17730 = get(t30615, NM(1297), SITE(19918)); Value P14_17731 = get(t30615, NM(630), SITE(19919)); Value H6_17732 = get(world_17717, NM(40), SITE(19920)); Value S37_17733 = ({ const Value t30616[] = {get(world_17717, NM(78), SITE(19921))}; call(G.marksOf_245, undefined, t30616, uint32_t(1)); }); Value land_17734 = get(world_17717, NM(78), SITE(19922)); bool uniform_17735 = (({ Value t30617 = element(Q2_17726, 0.0); equal(t30617, element(Q2_17726, M7_17727)); }) && ({ Value t30618 = element(Q2_17726, 0.0); equal(t30618, element(Q2_17726, double(i32(num(M7_17727)) >> (u32(1.0) & 31)))); })); Value white2_17737 = ({ const Value t30619[] = {get(L3_17720, NM(48), SITE(19923)), WHITE32_17721, Value(({ double t30620 = (0.45 + (0.3 * num(get(L3_17720, NM(263), SITE(19924))))); (t30620 - (0.27 * num(get(L3_17720, NM(203), SITE(19925))))); }))}; call(mixc16_17719, undefined, t30619, uint32_t(3)); }); Value at14_17739 = Value(function(w1873, "at14", 1, {Q2_17726, X02_17728, dX_17730, M7_17727}, 2));
Value bare6_17740 = get(R3_17713, NM(59), SITE(19926));
Value A_2_17741 = ({ const Value t30621[] = {world_17717}; call(G.ageOf_1363, undefined, t30621, uint32_t(1)); }); Value parts4_17742 = ({ const Value t30622 = A_2_17741; ({ const Value t30623[] = {X02_17728, X12_17729}; invoke(t30622, NM(353), SITE(19927), t30623, uint32_t(2)); }); });

Value kindOf7_17746 = Value(function(w1878, "kindOf7", 1, {}, 2)); Value kinds4_17747 = ({ Arr* t30624 = array(1); spread(t30624, ({ const Value t30625[] = {({ const Value t30626 = listed({element(Q2_17726, 0.0), element(Q2_17726, double(i32(num(M7_17727)) >> (u32(2.0) & 31))), element(Q2_17726, double(i32(num(M7_17727)) >> (u32(1.0) & 31))), element(Q2_17726, double(i32((num(M7_17727) * 3.0)) >> (u32(2.0) & 31))), element(Q2_17726, M7_17727)}); ({ const Value t30627[] = {kindOf7_17746}; invoke(t30626, NM(16), SITE(19928), t30627, uint32_t(1)); }); })}; construct(global(NM(454), SITE(19929)), t30625, uint32_t(1)); })); Value{t30624}; });


(void)({ Value t30628 = Value(function(w1884, "", 1, {Q2_17726}, 2)); Value t30629 = get(S37_17733, NM(187), SITE(19930)); double t30630 = (0.6 * num(get(element(Q2_17726, double(i32(num(M7_17727)) >> (u32(1.0) & 31))), NM(187), SITE(19931)))); f1876(t30628, t30629, t30630, 1.0, Value(function(w1885, "", 1, {}, 2)), 2.0, parts4_17742, c2_17714, M7_17727, bare6_17740, Q2_17726, PX_17715, PY_17716, H6_17732, X02_17728, dX_17730, css12_17718, smear_17723, A_2_17741, mixc16_17719, WHITE32_17721, L3_17720, white2_17737); });
(void)({ Value t30631 = Value(function(w1886, "", 1, {Q2_17726}, 2)); Value t30632 = get(S37_17733, NM(187), SITE(19932)); double t30633 = (0.95 * num(get(element(Q2_17726, double(i32(num(M7_17727)) >> (u32(1.0) & 31))), NM(187), SITE(19933)))); f1876(t30631, t30632, t30633, 1.6, Value(function(w1887, "", 1, {}, 2)), 0.0, parts4_17742, c2_17714, M7_17727, bare6_17740, Q2_17726, PX_17715, PY_17716, H6_17732, X02_17728, dX_17730, css12_17718, smear_17723, A_2_17741, mixc16_17719, WHITE32_17721, L3_17720, white2_17737); });
if (truthy(({ const bool t30634 = !truthy(f1881(Value(function(w1888, "", 1, {}, 2)), uniform_17735, Q2_17726, M7_17727)); t30634 ? Value(t30634) : f1881(Value(function(w1889, "", 1, {}, 2)), uniform_17735, Q2_17726, M7_17727); }))) {
(void)f1919(K_17712, R3_17713);
}
{ Box* l_17824 = box(Value(1.0));
for (bool t30635 = false;; t30635 = true) { if (t30635) { l_17824 = box(l_17824->v); (l_17824->v = Value((num(l_17824->v) + 1.0)));
 } if (!({ Value t30636 = l_17824->v; less(t30636, Value(f1883(TX(1752), M7_17727, Q2_17726)), 0); })) break;
(void)({ Value t30637 = Value(function(w1890, "", 0, {Value(reinterpret_cast<uint64_t>(l_17824), 0)}, 2)); Value t30638 = Value(function(w1891, "", 1, {Value(reinterpret_cast<uint64_t>(l_17824), 0)}, 2)); f1880(t30637, TX(1575), 0.9, t30638, num(add(Value(2.0), l_17824->v)), kinds4_17747, parts4_17742, S37_17733, smear_17723, v_17725, c2_17714, at14_17739, X02_17728, dX_17730, M7_17727, bare6_17740, kindOf7_17746, PX_17715, PY_17716, H6_17732, css12_17718, A_2_17741, Q2_17726, mixc16_17719, WHITE32_17721, L3_17720, white2_17737); });
} }
{ Box* l_17826 = box(Value(1.0));
for (bool t30639 = false;; t30639 = true) { if (t30639) { l_17826 = box(l_17826->v); (l_17826->v = Value((num(l_17826->v) + 1.0)));
 } if (!({ Value t30640 = l_17826->v; less(t30640, Value(f1883(TX(1393), M7_17727, Q2_17726)), 0); })) break;
(void)({ Value t30641 = Value(function(w1892, "", 1, {Value(reinterpret_cast<uint64_t>(l_17826), 0)}, 2)); Value t30642 = Value(function(w1893, "", 1, {Value(reinterpret_cast<uint64_t>(l_17826), 0)}, 2)); f1880(t30641, TX(1575), 0.8, t30642, num(add(Value(4.0), l_17826->v)), kinds4_17747, parts4_17742, S37_17733, smear_17723, v_17725, c2_17714, at14_17739, X02_17728, dX_17730, M7_17727, bare6_17740, kindOf7_17746, PX_17715, PY_17716, H6_17732, css12_17718, A_2_17741, Q2_17726, mixc16_17719, WHITE32_17721, L3_17720, white2_17737); });
} }
Value mid5_17752 = Value(function(w1894, "mid5", 1, {}, 2)); Value blind_17753 = get(R3_17713, NM(403), SITE(19934));
if (truthy(f1881(Value(function(w1896, "", 1, {}, 2)), uniform_17735, Q2_17726, M7_17727))) {
{
Value two7_17832 = get(S37_17733, NM(1301), SITE(19935));
for (Walk t30643(({ const Value t30644[] = {(uniform_17735 ? listed({f1879(element(Q2_17726, 0.0), S37_17733)}) : listed({get(S37_17733, NM(550), SITE(19936)), ({ const Value t30645 = get(S37_17733, NM(1302), SITE(19937)); truthy(t30645) ? t30645 : get(S37_17733, NM(550), SITE(19938)); })}))}; construct(global(NM(454), SITE(19939)), t30644, uint32_t(1)); })); t30643.next();) { Value K0_17833 = t30643.now();
{
Value k_17834 = (equal(K0_17833, get(S37_17733, NM(550), SITE(19942))) ? ({ const Value t30646 = get(S37_17733, NM(976), SITE(19940)); truthy(t30646) ? t30646 : get(S37_17733, NM(550), SITE(19941)); }) : K0_17833);
(void)f1880(mid5_17752, K0_17833, 0.92, Value(function(w1898, "", 2, {blind_17753, K0_17833, S37_17733}, 2)), MISSING, kinds4_17747, parts4_17742, S37_17733, smear_17723, v_17725, c2_17714, at14_17739, X02_17728, dX_17730, M7_17727, bare6_17740, kindOf7_17746, PX_17715, PY_17716, H6_17732, css12_17718, A_2_17741, Q2_17726, mixc16_17719, WHITE32_17721, L3_17720, white2_17737);
for (Walk t30647((truthy(two7_17832) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t30647.next();) { Value e_17839 = t30647.now();
(void)({ Value t30648 = Value(function(w1899, "", 1, {mid5_17752, Q2_17726, e_17839}, 2)); double t30649 = (truthy(two7_17832) ? 0.95 : 1.5); f1876(t30648, k_17834, 0.9, t30649, Value(function(w1900, "", 2, {blind_17753, K0_17833, S37_17733}, 2)), MISSING, parts4_17742, c2_17714, M7_17727, bare6_17740, Q2_17726, PX_17715, PY_17716, H6_17732, X02_17728, dX_17730, css12_17718, smear_17723, A_2_17741, mixc16_17719, WHITE32_17721, L3_17720, white2_17737); });
}
for (Walk t30650(listed({Value((-1.0)), Value(1.0)})); t30650.next();) { Value e_17843 = t30650.now();
(void)({ Value t30651 = Value(function(w1901, "", 1, {mid5_17752, Q2_17726, e_17843}, 2)); Value t30652 = (equal(K0_17833, TX(44)) ? TX(44) : k_17834); f1876(t30651, t30652, 0.85, 1.1, Value(function(w1902, "", 1, {K0_17833, S37_17733}, 2)), MISSING, parts4_17742, c2_17714, M7_17727, bare6_17740, Q2_17726, PX_17715, PY_17716, H6_17732, X02_17728, dX_17730, css12_17718, smear_17723, A_2_17741, mixc16_17719, WHITE32_17721, L3_17720, white2_17737); });
}
}
}
if (!uniform_17735) {
{
(void)({ const Value t30653 = c2_17714; invoke(t30653, NM(159), SITE(19943), nullptr, uint32_t(0)); });
{ double j_17846 = std::floor((num(X02_17728) / 5.0));
for (; less(Value((j_17846 * 5.0)), X12_17729, 0); (j_17846 = (j_17846 + 1.0))) {
{
double X_17847 = (j_17846 * 5.0); Value i_17848 = ({ const Value t30655[] = {Value(Jround(((X_17847 - num(X02_17728)) / num(dX_17730)))), Value(0.0), M7_17727}; call(G.clamp11_1606, undefined, t30655, uint32_t(3)); }); Value q2_17849 = element(Q2_17726, i_17848);
if (truthy(({ const bool t30656 = ((!less(get(q2_17849, NM(4), SITE(19944)), Value(0.02), 1) || less(get(q2_17849, NM(505), SITE(19945)), Value(0.1), 1)) || !f1895(q2_17849)); t30656 ? Value(t30656) : element(bare6_17740, i_17848); }))) {
continue;
}
double z_17850 = f1894(q2_17849);
(void)({ const Value t30657 = c2_17714; ({ const Value t30658[] = {({ const Value t30659[] = {Value(X_17847), Value((z_17850 - 0.3))}; call(PX_17715, undefined, t30659, uint32_t(2)); }), ({ const Value t30660[] = {({ const Value t30661[] = {Value(X_17847)}; call(H6_17732, undefined, t30661, uint32_t(1)); }), Value((z_17850 - 0.3))}; call(PY_17716, undefined, t30660, uint32_t(2)); })}; invoke(t30657, NM(166), SITE(19946), t30658, uint32_t(2)); }); });
(void)({ const Value t30662 = c2_17714; ({ const Value t30663[] = {({ const Value t30664[] = {Value((X_17847 + 2.4)), Value((z_17850 + 0.5))}; call(PX_17715, undefined, t30664, uint32_t(2)); }), ({ const Value t30665[] = {({ const Value t30666[] = {Value(X_17847)}; call(H6_17732, undefined, t30666, uint32_t(1)); }), Value((z_17850 + 0.5))}; call(PY_17716, undefined, t30665, uint32_t(2)); })}; invoke(t30662, NM(165), SITE(19947), t30663, uint32_t(2)); }); });
}
} }
(void)({ const Value t30668 = ({ const Value t30667[] = {f1872(get(S37_17733, NM(550), SITE(19948)), mixc16_17719, WHITE32_17721, L3_17720, white2_17737), Value((0.6 / (1.0 + (num(smear_17723) * 0.8))))}; call(css12_17718, undefined, t30667, uint32_t(2)); }); set(c2_17714, NM(158), t30668, SITE(19949)); t30668; });
(void)({ const double t30669 = 1.2; set(c2_17714, NM(162), Value(t30669), SITE(19950)); t30669; });
(void)({ const Value t30670 = c2_17714; invoke(t30670, NM(163), SITE(19951), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1881(Value(function(w1903, "", 1, {}, 2)), uniform_17735, Q2_17726, M7_17727))) {
{
Value k_17854 = (equal(get(S37_17733, NM(550), SITE(19953)), TX(44)) ? TX(44) : get(S37_17733, NM(187), SITE(19952)));
(void)({ Value t30671 = Value(function(w1906, "", 1, {Q2_17726}, 2)); f1876(t30671, k_17854, 0.75, 1.2, Value(function(w1907, "", 1, {}, 2)), MISSING, parts4_17742, c2_17714, M7_17727, bare6_17740, Q2_17726, PX_17715, PY_17716, H6_17732, X02_17728, dX_17730, css12_17718, smear_17723, A_2_17741, mixc16_17719, WHITE32_17721, L3_17720, white2_17737); });
(void)({ Value t30672 = Value(function(w1908, "", 1, {Q2_17726}, 2)); f1876(t30672, k_17854, 0.4, 0.9, Value(function(w1909, "", 1, {}, 2)), MISSING, parts4_17742, c2_17714, M7_17727, bare6_17740, Q2_17726, PX_17715, PY_17716, H6_17732, X02_17728, dX_17730, css12_17718, smear_17723, A_2_17741, mixc16_17719, WHITE32_17721, L3_17720, white2_17737); });

Value grass3_17856 = Value(function(w1913, "grass3", 1, {}, 2)); Value wall4_17857 = Value(function(w1914, "wall4", 1, {}, 2));
(void)({ Value t30673 = Value(function(w1915, "", 1, {}, 2)); f1910(grass3_17856, t30673, Value(function(w1916, "", 1, {}, 2)), 0.0, 0.0, c2_17714, Q2_17726, PX_17715, X02_17728, dX_17730, PY_17716, P14_17731, M7_17727); });
(void)({ const Value t30676 = ({ const Value t30674[] = {(truthy(get(R3_17713, NM(124), SITE(19955))) ? ({ const Value t30675[] = {get(R3_17713, NM(1303), SITE(19954)), BLACK22_17722, Value(0.35)}; call(mixc16_17719, undefined, t30675, uint32_t(3)); }) : ground5_17724)}; call(css12_17718, undefined, t30674, uint32_t(1)); }); set(c2_17714, NM(25), t30676, SITE(19956)); t30676; });
(void)({ const Value t30677 = c2_17714; invoke(t30677, NM(161), SITE(19957), nullptr, uint32_t(0)); });
Value zw_17858 = Value(function(w1917, "zw", 1, {}, 2));
if (truthy(f1881(wall4_17857, uniform_17735, Q2_17726, M7_17727))) {
{
(void)f1910(wall4_17857, zw_17858, zw_17858, 0.0, 0.85, c2_17714, Q2_17726, PX_17715, X02_17728, dX_17730, PY_17716, P14_17731, M7_17727);
(void)({ const Value t30682 = ({ const Value t30678[] = {({ const Value t30679[] = {({ const Value t30680 = L3_17720; ({ const Value t30681[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t30680, NM(267), SITE(19958), t30681, uint32_t(1)); }); }), get(L3_17720, NM(78), SITE(19959)), Value(0.22)}; call(mixc16_17719, undefined, t30679, uint32_t(3)); })}; call(css12_17718, undefined, t30678, uint32_t(1)); }); set(c2_17714, NM(25), t30682, SITE(19960)); t30682; });
(void)({ const Value t30683 = c2_17714; invoke(t30683, NM(161), SITE(19961), nullptr, uint32_t(0)); });
(void)f1910(wall4_17857, zw_17858, zw_17858, 0.78, 0.87, c2_17714, Q2_17726, PX_17715, X02_17728, dX_17730, PY_17716, P14_17731, M7_17727);
(void)({ const Value t30688 = ({ const Value t30684[] = {({ const Value t30685[] = {({ const Value t30686 = L3_17720; ({ const Value t30687[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t30686, NM(267), SITE(19962), t30687, uint32_t(1)); }); }), get(L3_17720, NM(78), SITE(19963)), Value(0.15)}; call(mixc16_17719, undefined, t30685, uint32_t(3)); })}; call(css12_17718, undefined, t30684, uint32_t(1)); }); set(c2_17714, NM(25), t30688, SITE(19964)); t30688; });
(void)({ const Value t30689 = c2_17714; invoke(t30689, NM(161), SITE(19965), nullptr, uint32_t(0)); });
Value fade_17883 = ({ const Value t30690[] = {Value((1.0 - (num(smear_17723) / 2.4)))}; call(G.clamp11_1606, undefined, t30690, uint32_t(1)); });
if (less(fade_17883, Value(0.05), 1)) {
{
(void)({ const Value t30691 = c2_17714; invoke(t30691, NM(159), SITE(19966), nullptr, uint32_t(0)); });
{ double X_17884 = (std::ceil((num(X02_17728) / 6.0)) * 6.0);
for (; less(Value(X_17884), X12_17729, 0); (void)(X_17884 = (X_17884 + 6.0))) {
{
Value q2_17885 = f1873(Value(X_17884), Q2_17726, X02_17728, dX_17730, M7_17727);
if (!f1914(q2_17885)) {
continue;
}
double z_17886 = f1917(q2_17885);
(void)({ const Value t30693 = c2_17714; ({ const Value t30694[] = {({ const Value t30695[] = {Value(X_17884), Value(z_17886)}; call(PX_17715, undefined, t30695, uint32_t(2)); }), ({ const Value t30696[] = {({ const Value t30697[] = {Value(X_17884)}; call(H6_17732, undefined, t30697, uint32_t(1)); }), Value(z_17886)}; call(PY_17716, undefined, t30696, uint32_t(2)); })}; invoke(t30693, NM(166), SITE(19967), t30694, uint32_t(2)); }); });
(void)({ const Value t30698 = c2_17714; ({ const Value t30699[] = {({ const Value t30700[] = {Value(X_17884), Value(z_17886)}; call(PX_17715, undefined, t30700, uint32_t(2)); }), ({ const Value t30701[] = {add(({ const Value t30702[] = {Value(X_17884)}; call(H6_17732, undefined, t30702, uint32_t(1)); }), Value(0.8)), Value(z_17886)}; call(PY_17716, undefined, t30701, uint32_t(2)); })}; invoke(t30698, NM(165), SITE(19968), t30699, uint32_t(2)); }); });
}
} }
(void)({ const Value t30704 = ({ const Value t30703[] = {BLACK22_17722, Value((0.3 * num(fade_17883)))}; call(css12_17718, undefined, t30703, uint32_t(2)); }); set(c2_17714, NM(158), t30704, SITE(19969)); t30704; });
(void)({ const double t30705 = 0.9; set(c2_17714, NM(162), Value(t30705), SITE(19970)); t30705; });
(void)({ const Value t30706 = c2_17714; invoke(t30706, NM(163), SITE(19971), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1881(grass3_17856, uniform_17735, Q2_17726, M7_17727))) {
{
if (uniform_17735) {
(void)({ const Value t30707 = R3_17713; ({ const Value t30708[] = {X02_17728, X12_17729, Value(f1917(element(Q2_17726, 0.0))), Value(0.78), Value(1.0)}; invoke(t30707, NM(505), SITE(19972), t30708, uint32_t(5)); }); });
} else {
{
Box* a2_17887 = box(null);

{ double i_17891 = 0.0;
for (; less(Value(i_17891), M7_17727, 2); (i_17891 = (i_17891 + 1.0))) {
{
Value X_17892 = add(X02_17728, Value((i_17891 * num(dX_17730))));
if (f1913(element(Q2_17726, i_17891))) {
(void)({ Value t30710 = a2_17887->v; if (t30710.none()) { t30710 = X_17892; a2_17887->v = t30710; } t30710; });
} else {
(void)f1918(X_17892, a2_17887, R3_17713, zw_17858, at14_17739, Q2_17726, X02_17728, dX_17730, M7_17727);
}
}
} }
(void)f1918(X12_17729, a2_17887, R3_17713, zw_17858, at14_17739, Q2_17726, X02_17728, dX_17730, M7_17727);
}
}
}
}
}
}
(void)f1923(K_17712, R3_17713, f1872(TX(1575), mixc16_17719, WHITE32_17721, L3_17720, white2_17737), at14_17739);
(void)f1925(K_17712, R3_17713, white2_17737);
(void)({ land_17734; undefined; });
return undefined;
}
// function 53242
Value w1906(const Call& c) { (void)c;   const Value Q2_17726 = c.fn->held_()[0];  Value i_17861 = c[0]; 
return Value(f1904(element(Q2_17726, i_17861)));
}
// function 53872
Value w1949(const Call& c) { (void)c;   const Value M0_18141 = c.fn->held_()[0]; const double grey_18120 = num(c.fn->held_()[1]); const Value land_18144 = c.fn->held_()[2]; const Value dusty2_18122 = c.fn->held_()[3]; const Value share__18129 = c.fn->held_()[4];  Value o_18279 = c[0]; 
return f1948(o_18279, M0_18141, grey_18120, land_18144, dusty2_18122, share__18129);
}
// function 56236
Value w2027(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34516 = c2_18566->v; invoke(t34516, NM(161), SITE(22223), nullptr, uint32_t(0)); });
}
// lives 57209
Value f2086(Value q2_19762, Box* note2_18670, Box* rests_18570, Box* f3_18587, Box* dz_18579, Box* PX_18602, Box* PY_18603, Value world_18568, Box* land_18584, Box* line8_18661, Box* airy2_18663, Box* tone3_18665, Box* L3_18623, Box* c2_18566, Box* SOFT8_18626, Box* herd_18774, Box* time_18581, Box* here3_18594, Box* dust2_18775, Box* veh_18816, Box* turn5_18583, Box* white2_18617, Box* blinkOn_18776, Box* folk3_18770, Box* looks_18769, Box* RG_18580, Box* v_18576, Box* s2_18589, Box* frost_18655, Box* LEAFS2_18650, Box* stroll2_18771, Value st4_18569, Box* carX_18597, Box* yh_18599, Box* H0_18596, Box* keep4_18676, Box* big3_18669, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Value box10_18567, Box* right_18601, Box* vel_18575, Box* k_18586, Box* bot_18600, Box* X02_18700, Box* X12_18701, Box* pale2_18660, Box* here__18621, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* thick_18642, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* across2_18736, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* smear_18666, Box* ride5_18814, Box* lives_18766, Box* animal_18772, Box* headlamp_18818, Box* near13_18708, Box* clearOf_18715, Box* kit__18672, Box* WX_18624, Box* gone__18582, Box* snowy7_18654, Box* mo_18573, Box* need3_18631, Box* facing_18610, Box* w_18571) { 
Value l_19763 = (note2_18670->v = Value(array()));
{ Finally fin_35998([&] {
(void)(note2_18670->v = null);
});
{
(void)f2087(q2_19762, rests_18570, f3_18587, dz_18579, PX_18602, PY_18603, world_18568, land_18584, line8_18661, airy2_18663, tone3_18665, L3_18623, c2_18566, SOFT8_18626, herd_18774, time_18581, here3_18594, dust2_18775, veh_18816, turn5_18583, white2_18617, blinkOn_18776, folk3_18770, looks_18769, RG_18580, v_18576, s2_18589, frost_18655, LEAFS2_18650, stroll2_18771, st4_18569, carX_18597, yh_18599, H0_18596, keep4_18676, big3_18669, sunX_18608, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, lives_18766, animal_18772, headlamp_18818, near13_18708, clearOf_18715, kit__18672, WX_18624, note2_18670, gone__18582, snowy7_18654, mo_18573, need3_18631, facing_18610, w_18571);
}
}
return l_19763;
}
Value w2086(const Call& c) { (void)c; Box* note2_18670 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_18570 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_18568 = c.fn->held_()[6]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT8_18626 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_18650 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st4_18569 = c.fn->held_()[30]; Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box10_18567 = c.fn->held_()[40]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_18624 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__18582 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_18654 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_18573 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_18631 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_18610 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_18571 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2086(c[0], note2_18670, rests_18570, f3_18587, dz_18579, PX_18602, PY_18603, world_18568, land_18584, line8_18661, airy2_18663, tone3_18665, L3_18623, c2_18566, SOFT8_18626, herd_18774, time_18581, here3_18594, dust2_18775, veh_18816, turn5_18583, white2_18617, blinkOn_18776, folk3_18770, looks_18769, RG_18580, v_18576, s2_18589, frost_18655, LEAFS2_18650, stroll2_18771, st4_18569, carX_18597, yh_18599, H0_18596, keep4_18676, big3_18669, sunX_18608, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, lives_18766, animal_18772, headlamp_18818, near13_18708, clearOf_18715, kit__18672, WX_18624, gone__18582, snowy7_18654, mo_18573, need3_18631, facing_18610, w_18571)); }
// function 57975
Value w2149(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t37152 = c2_18566->v; invoke(t37152, NM(161), SITE(23764), nullptr, uint32_t(0)); });
}
// function 58500
Value w2189(const Call& c) { (void)c;   Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20406 = c.fn->held_()[1]; Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_20443 = c[0]; 
return f2216(X_20443, z_20406, carX_18597, s2_18589, f3_18587, dz_18579);
}
// function 55008
Value w2231(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_18624 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_20731 = c[0]; Value i_20732 = c[1]; 
return ({ const Value t38532[] = {q2_20731, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_20732), (truthy(WX_18624->v) ? ({ const Value t38533[] = {({ const Value t38534 = get(here3_18594->v, NM(845), SITE(24575)); truthy(t38534) ? t38534 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t38533, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_221, undefined, t38532, uint32_t(3)); });
}
// function 60242
Value w2361(const Call& c) { (void)c;   const Value K_21353 = c.fn->held_()[0]; const Value R3_21359 = c.fn->held_()[1]; const double d_21370 = num(c.fn->held_()[2]);  Value z_21371 = c[0]; 
return listed({({ const Value t39540 = K_21353; ({ const Value t39541[] = {({ Value t39546 = ({ const Value t39542 = R3_21359; ({ const Value t39543[] = {z_21371}; invoke(t39542, NM(83), SITE(25313), t39543, uint32_t(1)); }); }); add(t39546, Value(((d_21370 * num(({ const Value t39544 = R3_21359; ({ const Value t39545[] = {z_21371}; invoke(t39544, NM(4), SITE(25314), t39545, uint32_t(1)); }); }))) / 2.0))); }), z_21371}; invoke(t39540, NM(296), SITE(25315), t39541, uint32_t(2)); }); }), ({ const Value t39547 = K_21353; ({ const Value t39548[] = {({ const Value t39549 = get(K_21353, NM(78), SITE(25316)); ({ const Value t39550[] = {({ Value t39555 = ({ const Value t39551 = R3_21359; ({ const Value t39552[] = {z_21371}; invoke(t39551, NM(83), SITE(25317), t39552, uint32_t(1)); }); }); add(t39555, Value(((d_21370 * num(({ const Value t39553 = R3_21359; ({ const Value t39554[] = {z_21371}; invoke(t39553, NM(4), SITE(25318), t39554, uint32_t(1)); }); }))) / 2.0))); }), z_21371}; invoke(t39549, NM(53), SITE(25319), t39550, uint32_t(2)); }); }), z_21371}; invoke(t39547, NM(297), SITE(25320), t39548, uint32_t(2)); }); })});
}
// function 60789
Value w2381(const Call& c) { (void)c;     Value q2_21481 = c[0]; 
return Value(equal(get(q2_21481, NM(56), SITE(25465)), TX(52)));
}
// relief 62410
Value f2408(Value K_21639, Value n3_21640, Value z_21641, Value i0_21642, Value N8_21643, Value x02_21644, Value SP_21645, Value Y_21646) { Globals& G = *now_; 
const Value t40027 = K_21639; needObject(t40027); Value c2_21647 = get(t40027, NM(128), SITE(25644)); Value css12_21648 = get(t40027, NM(233), SITE(25645)); Value mixc16_21649 = get(t40027, NM(234), SITE(25646)); Value L3_21650 = get(t40027, NM(171), SITE(25647)); Value sd_21651 = get(get(K_21639, NM(119), SITE(25648)), NM(106), SITE(25649)); Value sun_21652 = ({ const Value t40028[] = {K_21639}; call(G.sunSide_1915, undefined, t40028, uint32_t(1)); }); double side7_21653 = (-num(sun_21652)); Value g_21654 = ({ const Value t40029[] = {K_21639}; call(G.dusk_1916, undefined, t40029, uint32_t(1)); }); Value air_21655 = ({ const Value t40030 = K_21639; ({ const Value t40031[] = {z_21641}; invoke(t40030, NM(292), SITE(25650), t40031, uint32_t(1)); }); }); double hard_21656 = ({ double t40035 = ({ double t40033 = ({ double t40032 = (0.3 + (0.7 * num(get(L3_21650, NM(262), SITE(25651))))); (t40032 * (0.35 + (0.65 * num(get(L3_21650, NM(263), SITE(25652)))))); }); double t40034 = (0.75 * num(g_21654)); Jmax(Jmax(t40033, t40034), (0.5 * num(get(L3_21650, NM(263), SITE(25653))))); }); (t40035 * (1.0 - (0.55 * num(air_21655)))); }); Value Rw_21657 = element(get(get(K_21639, NM(78), SITE(25654)), NM(608), SITE(25655)), n3_21640); Value feet3_21658 = construct(global(NM(396), SITE(25656)), nullptr, uint32_t(0)); Value dark5_21661 = ({ const Value t40036[] = {({ const Value t40037[] = {get(L3_21650, NM(78), SITE(25657)), get(L3_21650, NM(13), SITE(25658)), Value(0.4)}; call(mixc16_21649, undefined, t40037, uint32_t(3)); }), get(L3_21650, NM(274), SITE(25659)), Value((num(air_21655) * 0.6))}; call(mixc16_21649, undefined, t40036, uint32_t(3)); }); Value S37_21662 = Value(array()); Value G16_21663 = Value(array());
if ((hard_21656 < 0.05)) {
return undefined;
}
if (less(g_21654, Value(0.02), 1)) {
{
(void)({ const Value t40038 = c2_21647; invoke(t40038, NM(159), SITE(25660), nullptr, uint32_t(0)); });
{ double i_21670 = (num(N8_21643) - 1.0);
for (; (i_21670 >= 0.0); (i_21670 = (i_21670 - 1.0))) {
(void)({ const Value t40040 = c2_21647; ({ const Value t40041[] = {add(x02_21644, Value((i_21670 * num(SP_21645)))), Value(({ Value t40042 = element(Y_21646, i_21670); Jmax(num(t40042), num(f2410(Value(i_21670), i0_21642, feet3_21658, Rw_21657, K_21639, n3_21640, z_21641))); }))}; invoke(t40040, NM(165), SITE(25661), t40041, uint32_t(2)); }); });
} }
{ double i_21671 = 0.0;
for (; less(Value(i_21671), N8_21643, 0); (i_21671 = (i_21671 + 1.0))) {
(void)({ const Value t40044 = c2_21647; ({ const Value t40045[] = {add(x02_21644, Value((i_21671 * num(SP_21645)))), element(Y_21646, i_21671)}; invoke(t40044, NM(165), SITE(25662), t40045, uint32_t(2)); }); });
} }
(void)({ const Value t40046 = c2_21647; invoke(t40046, NM(164), SITE(25663), nullptr, uint32_t(0)); });
(void)({ const Value t40049 = ({ const Value t40047[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t40048 = (0.42 * num(g_21654)); (t40048 * (1.0 - (0.4 * num(air_21655)))); }))}; call(css12_21648, undefined, t40047, uint32_t(2)); }); set(c2_21647, NM(25), t40049, SITE(25664)); t40049; });
(void)({ const Value t40050 = c2_21647; invoke(t40050, NM(161), SITE(25665), nullptr, uint32_t(0)); });
}
}
{ double i_21672 = 2.0;
for (; ({ double t40052 = i_21672; (t40052 < (num(N8_21643) - 2.0)); }); (i_21672 = (i_21672 + 1.0))) {
{
if ((({ Value t40053 = f2410(Value(i_21672), i0_21642, feet3_21658, Rw_21657, K_21639, n3_21640, z_21641); (num(t40053) - num(element(Y_21646, i_21672))); }) < 7.0)) {
continue;
}
if ((((({ Value t40054 = element(Y_21646, i_21672); less(t40054, element(Y_21646, (i_21672 - 1.0)), 0); }) && ({ Value t40055 = element(Y_21646, i_21672); less(t40055, element(Y_21646, (i_21672 + 1.0)), 2); })) && ({ Value t40056 = element(Y_21646, i_21672); less(t40056, Value((num(element(Y_21646, (i_21672 - 2.0))) - 0.5)), 0); })) && ({ Value t40057 = element(Y_21646, i_21672); less(t40057, Value((num(element(Y_21646, (i_21672 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t40058 = S37_21662; ({ const Value t40059[] = {Value(i_21672)}; invoke(t40058, NM(2), SITE(25666), t40059, uint32_t(1)); }); });
} else {
if (less(({ const Value t40060[] = {sd_21651, add(Value(1740.0), n3_21640), add(i0_21642, Value(i_21672))}; call(G.hash_224, undefined, t40060, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t40061 = G16_21663; ({ const Value t40062[] = {Value(i_21672)}; invoke(t40061, NM(2), SITE(25667), t40062, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t40063 = c2_21647; invoke(t40063, NM(159), SITE(25668), nullptr, uint32_t(0)); });
for (Walk t40064(S37_21662); t40064.next();) { Value i_21673 = t40064.now();
{
Value x_21674 = add(x02_21644, Value((num(i_21673) * num(SP_21645)))); Value foot8_21675 = f2410(i_21673, i0_21642, feet3_21658, Rw_21657, K_21639, n3_21640, z_21641); double len2_21676 = (num(foot8_21675) - num(element(Y_21646, i_21673))); Value j_21677 = add(i0_21642, i_21673); double lean5_21678 = ((side7_21653 * len2_21676) * (0.1 + (0.3 * num(({ const Value t40065[] = {sd_21651, add(Value(1741.0), n3_21640), j_21677}; call(G.hash_224, undefined, t40065, uint32_t(3)); })))));
Value e_21679 = i_21673;
(void)({ const Value t40066 = c2_21647; ({ const Value t40067[] = {x_21674, element(Y_21646, i_21673)}; invoke(t40066, NM(166), SITE(25669), t40067, uint32_t(2)); }); });
while ((((less(add(e_21679, Value(side7_21653)), Value(0.0), 1) && ({ Value t40068 = add(e_21679, Value(side7_21653)); less(t40068, Value((num(N8_21643) - 1.0)), 0); })) && (std::fabs((num(e_21679) - num(i_21673))) < 14.0)) && ({ Value t40069 = element(Y_21646, add(e_21679, Value(side7_21653))); less(t40069, Value((num(element(Y_21646, e_21679)) - 1.0)), 3); }))) {
{
(void)(e_21679 = add(e_21679, Value(side7_21653)));
(void)({ const Value t40070 = c2_21647; ({ const Value t40071[] = {add(x02_21644, Value((num(e_21679) * num(SP_21645)))), element(Y_21646, e_21679)}; invoke(t40070, NM(165), SITE(25670), t40071, uint32_t(2)); }); });
}
}
Value xe_21680 = add(x02_21644, Value((num(e_21679) * num(SP_21645))));
(void)({ const Value t40072 = c2_21647; ({ const Value t40073[] = {add(xe_21680, Value((side7_21653 * 3.0))), ({ const Value t40074[] = {element(Y_21646, e_21679), foot8_21675, Value(0.55)}; call(G.mix3_221, undefined, t40074, uint32_t(3)); })}; invoke(t40072, NM(165), SITE(25671), t40073, uint32_t(2)); }); });
{ double q2_21681 = 1.0;
for (; (q2_21681 < 6.0); (q2_21681 = (q2_21681 + 1.0))) {
(void)({ const Value t40076 = c2_21647; ({ const Value t40077[] = {({ const Value t40078[] = {xe_21680, add(x_21674, Value(lean5_21678)), Value((q2_21681 / 6.0))}; call(G.mix3_221, undefined, t40078, uint32_t(3)); }), Value((num(foot8_21675) - (len2_21676 * (truthy(double(i32(q2_21681) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t40079[] = {sd_21651, Value((1743.0 + q2_21681)), j_21677}; call(G.hash_224, undefined, t40079, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t40080[] = {sd_21651, Value((1743.0 + q2_21681)), j_21677}; call(G.hash_224, undefined, t40080, uint32_t(3)); }))))))))}; invoke(t40076, NM(165), SITE(25672), t40077, uint32_t(2)); }); });
} }
{ double q2_21682 = 5.0;
for (; (q2_21682 > 0.0); (q2_21682 = (q2_21682 - 1.0))) {
{
double u_21683 = (q2_21682 / 5.0);
(void)({ const Value t40082 = c2_21647; ({ const Value t40083[] = {({ Value t40084 = add(x_21674, Value((lean5_21678 * u_21683))); add(t40084, Value(((side7_21653 * (truthy(double(i32(q2_21682) & i32(1.0))) ? 0.07 : (-0.05))) * len2_21676))); }), ({ Value t40086 = element(Y_21646, i_21673); add(t40086, Value(((len2_21676 * u_21683) * (0.86 + (0.1 * num(({ const Value t40085[] = {sd_21651, Value((1742.0 + q2_21682)), j_21677}; call(G.hash_224, undefined, t40085, uint32_t(3)); }))))))); })}; invoke(t40082, NM(165), SITE(25673), t40083, uint32_t(2)); }); });
}
} }
(void)({ const Value t40087 = c2_21647; invoke(t40087, NM(164), SITE(25674), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40089 = ({ const Value t40088[] = {dark5_21661, Value((0.56 * hard_21656))}; call(css12_21648, undefined, t40088, uint32_t(2)); }); set(c2_21647, NM(25), t40089, SITE(25675)); t40089; });
(void)({ const Value t40090 = c2_21647; invoke(t40090, NM(161), SITE(25676), nullptr, uint32_t(0)); });
(void)({ const Value t40091 = c2_21647; invoke(t40091, NM(159), SITE(25677), nullptr, uint32_t(0)); });
for (Walk t40092(G16_21663); t40092.next();) { Value i_21684 = t40092.now();
{
Value x_21685 = add(add(x02_21644, Value((num(i_21684) * num(SP_21645)))), Value(2.0)); Value foot8_21686 = f2410(i_21684, i0_21642, feet3_21658, Rw_21657, K_21639, n3_21640, z_21641); Value j_21687 = add(i0_21642, i_21684); double len2_21688 = ({ double t40094 = (num(foot8_21686) - num(element(Y_21646, i_21684))); (t40094 * (0.3 + (0.4 * num(({ const Value t40093[] = {sd_21651, add(Value(1751.0), n3_21640), j_21687}; call(G.hash_224, undefined, t40093, uint32_t(3)); }))))); }); double w_21689 = (1.4 + (len2_21688 * 0.1)); double d_21690 = (((num(({ const Value t40095[] = {sd_21651, add(Value(1752.0), n3_21640), j_21687}; call(G.hash_224, undefined, t40095, uint32_t(3)); })) - 0.5) * len2_21688) * 0.4); Value y_21691 = ({ Value t40096 = element(Y_21646, i_21684); add(t40096, Value(((num(foot8_21686) - num(element(Y_21646, i_21684))) * 0.1))); });
(void)({ const Value t40097 = c2_21647; ({ const Value t40098[] = {x_21685, y_21691}; invoke(t40097, NM(166), SITE(25678), t40098, uint32_t(2)); }); });
(void)({ const Value t40099 = c2_21647; ({ const Value t40100[] = {add(add(x_21685, Value((d_21690 * 0.5))), Value((w_21689 * side7_21653))), add(y_21691, Value((len2_21688 * 0.5)))}; invoke(t40099, NM(165), SITE(25679), t40100, uint32_t(2)); }); });
(void)({ const Value t40101 = c2_21647; ({ const Value t40102[] = {add(add(x_21685, Value(d_21690)), Value(((w_21689 * side7_21653) * 0.6))), add(y_21691, Value(len2_21688))}; invoke(t40101, NM(165), SITE(25680), t40102, uint32_t(2)); }); });
(void)({ const Value t40103 = c2_21647; ({ const Value t40104[] = {add(x_21685, Value((d_21690 * 0.5))), add(y_21691, Value((len2_21688 * 0.55)))}; invoke(t40103, NM(165), SITE(25681), t40104, uint32_t(2)); }); });
(void)({ const Value t40105 = c2_21647; invoke(t40105, NM(164), SITE(25682), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40107 = ({ const Value t40106[] = {dark5_21661, Value((0.38 * hard_21656))}; call(css12_21648, undefined, t40106, uint32_t(2)); }); set(c2_21647, NM(25), t40107, SITE(25683)); t40107; });
(void)({ const Value t40108 = c2_21647; invoke(t40108, NM(161), SITE(25684), nullptr, uint32_t(0)); });
(void)({ const Value t40109 = c2_21647; invoke(t40109, NM(159), SITE(25685), nullptr, uint32_t(0)); });
for (Walk t40110(G16_21663); t40110.next();) { Value i_21692 = t40110.now();
{
Value j_21693 = add(i0_21642, i_21692); Value h4_21694 = ({ const Value t40111[] = {sd_21651, add(Value(1753.0), n3_21640), j_21693}; call(G.hash_224, undefined, t40111, uint32_t(3)); }); Value foot8_21695 = f2410(i_21692, i0_21642, feet3_21658, Rw_21657, K_21639, n3_21640, z_21641);
if (less(h4_21694, Value(0.5), 1)) {
continue;
}
double x_21696 = (num(add(x02_21644, Value((num(i_21692) * num(SP_21645))))) - 3.0); Value y_21697 = ({ Value t40113 = element(Y_21646, i_21692); add(t40113, Value(({ double t40112 = (num(foot8_21695) - num(element(Y_21646, i_21692))); (t40112 * (0.24 + (0.4 * num(h4_21694)))); }))); }); double l_21698 = (5.0 + (12.0 * num(h4_21694)));
(void)({ const Value t40114 = c2_21647; ({ const Value t40115[] = {Value(x_21696), y_21697}; invoke(t40114, NM(166), SITE(25686), t40115, uint32_t(2)); }); });
(void)({ const Value t40116 = c2_21647; ({ const Value t40117[] = {Value((x_21696 + l_21698)), add(y_21697, Value((l_21698 * 0.3)))}; invoke(t40116, NM(165), SITE(25687), t40117, uint32_t(2)); }); });
(void)({ const Value t40118 = c2_21647; ({ const Value t40119[] = {Value((x_21696 + (l_21698 * 0.7))), add(y_21697, Value((l_21698 * 0.5)))}; invoke(t40118, NM(165), SITE(25688), t40119, uint32_t(2)); }); });
(void)({ const Value t40120 = c2_21647; invoke(t40120, NM(164), SITE(25689), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40125 = ({ const Value t40121[] = {({ const Value t40122[] = {get(L3_21650, NM(274), SITE(25690)), ({ const Value t40123 = L3_21650; ({ const Value t40124[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t40123, NM(267), SITE(25691), t40124, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_21655))))}; call(mixc16_21649, undefined, t40122, uint32_t(3)); }), Value((0.24 * hard_21656))}; call(css12_21648, undefined, t40121, uint32_t(2)); }); set(c2_21647, NM(25), t40125, SITE(25692)); t40125; });
(void)({ const Value t40126 = c2_21647; invoke(t40126, NM(161), SITE(25693), nullptr, uint32_t(0)); });
return undefined;
}
// function 62490
Value w2414(const Call& c) { (void)c;   const Value K_21699 = c.fn->held_()[0]; const Value n3_21700 = c.fn->held_()[1]; const Value z_21701 = c.fn->held_()[2]; const Value i0_21702 = c.fn->held_()[3]; const Value N8_21703 = c.fn->held_()[4]; const Value x02_21704 = c.fn->held_()[5]; const Value SP_21706 = c.fn->held_()[6]; const Value Y_21707 = c.fn->held_()[7];   
return f2408(K_21699, n3_21700, z_21701, i0_21702, N8_21703, x02_21704, SP_21706, Y_21707);
}
// at14 64019
Value f2462(Value q2_22030, Value K_22004, Box* x_22024, Value PX_22007) { 
return ({ Value t40892 = get(K_22004, NM(77), SITE(26142)); add(t40892, Value(({ double t40891 = ({ double t40890 = ({ Value t40889 = x_22024->v; (num(t40889) - num(({ const Value t40888[] = {get(K_22004, NM(77), SITE(26143)), Value(30.0)}; call(PX_22007, undefined, t40888, uint32_t(2)); }))); }); (t40890 * num(add(q2_22030, get(K_22004, NM(285), SITE(26144))))); }); (t40891 / num(get(K_22004, NM(181), SITE(26145)))); }))); });
}
// function 64021
Value w2463(const Call& c) { (void)c;     Value R3_22032 = c[0]; 
return Value((truthy(get(R3_22032, NM(47), SITE(26146))) ? 1.0 : 0.0));
}
// sunshade 72187
Value w2671(const Call& c) { (void)c;     Value S37_23523 = c[0]; Value x_23524 = c[1]; Value col_23525 = c[2]; Value t44029 = c[3]; if (t44029.undef()) t44029 = Value(object()); const Value t44030 = t44029; needObject(t44030); Value t44031 = get(t44030, NM(182), SITE(28085)); if (t44031.undef()) t44031 = Value(2.35); Value h4_23526 = t44031; Value t44032 = get(t44030, NM(4), SITE(28086)); if (t44032.undef()) t44032 = Value(1.35); Value w_23527 = t44032; Value two7_23528 = get(t44030, NM(497), SITE(28087)); 
const Value t44033 = S37_23523; needObject(t44033); Value P14_23529 = get(t44033, NM(630), SITE(28088)); Value mat5_23530 = get(t44033, NM(240), SITE(28089));
(void)({ const Value t44034 = P14_23529; ({ const Value t44035[] = {listed({listed({listed({x_23524, Value(0.0)}), listed({x_23524, h4_23526})})}), get(S37_23523, NM(239), SITE(28090)), Value(1.3)}; invoke(t44034, NM(246), SITE(28091), t44035, uint32_t(3)); }); });
Value e_23531 = listed({listed({Value((num(x_23524) - num(w_23527))), Value((num(h4_23526) - 0.52))}), listed({Value((num(x_23524) - (num(w_23527) * 0.62))), Value((num(h4_23526) - 0.12))}), listed({x_23524, add(h4_23526, Value(0.1))}), listed({add(x_23524, Value((num(w_23527) * 0.62))), Value((num(h4_23526) - 0.12))}), listed({add(x_23524, w_23527), Value((num(h4_23526) - 0.52))}), listed({add(x_23524, Value((num(w_23527) * 0.5))), Value((num(h4_23526) - 0.44))}), listed({x_23524, Value((num(h4_23526) - 0.54))}), listed({Value((num(x_23524) - (num(w_23527) * 0.5))), Value((num(h4_23526) - 0.44))})});
(void)({ const Value t44036 = P14_23529; ({ const Value t44037[] = {e_23531, ({ const Value t44038[] = {col_23525}; call(mat5_23530, undefined, t44038, uint32_t(1)); })}; invoke(t44036, NM(245), SITE(28092), t44037, uint32_t(2)); }); });
if (truthy(two7_23528)) {
(void)({ const Value t44039 = P14_23529; ({ const Value t44040[] = {listed({listed({Value((num(x_23524) - (num(w_23527) * 0.34))), Value((num(h4_23526) - 0.48))}), listed({Value((num(x_23524) - (num(w_23527) * 0.2))), Value((num(h4_23526) - 0.02))}), listed({x_23524, add(h4_23526, Value(0.1))}), listed({add(x_23524, Value((num(w_23527) * 0.2))), Value((num(h4_23526) - 0.02))}), listed({add(x_23524, Value((num(w_23527) * 0.34))), Value((num(h4_23526) - 0.48))}), listed({x_23524, Value((num(h4_23526) - 0.54))})}), ({ const Value t44041[] = {two7_23528}; call(mat5_23530, undefined, t44041, uint32_t(1)); }), Value(false)}; invoke(t44039, NM(245), SITE(28093), t44040, uint32_t(3)); }); });
}
return undefined;
}
// r 73182
Value f2712(double n4_23802, double e_23803, Value o_23784) { Globals& G = *now_; if (missing(e_23803)) e_23803 = 0.0; 
return ({ const Value t44609[] = {get(o_23784, NM(106), SITE(28449)), Value(n4_23802), Value(e_23803)}; call(G.hash_224, undefined, t44609, uint32_t(3)); });
}
// function 73538
Value w2749(const Call& c) { (void)c;     Value q2_24109 = c[0]; 
return Value((truthy(get(q2_24109, NM(1290), SITE(28833))) ? 1.0 : 0.0));
}
// function 75980
Value w2822(const Call& c) { (void)c;   const double fl_24813 = num(c.fn->held_()[0]);  Value __24816 = c[0]; Value e_24817 = c[1]; 
return listed({listed({Value((2.0 + (num(e_24817) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_24817) * 3.6))), Value(((fl_24813 * 3.3) + 1.5))})});
}
// capehouse 77433
Value f2852(Value K_25093, Value P14_25094, Value mat5_25095, Value r_25096, double w_25097, double kind3_25098) { Globals& G = *now_; 
Value white2_25099 = ({ const Value t47296[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_25095, undefined, t47296, uint32_t(1)); }); Value th2_25100 = ({ const Value t47297[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_25095, undefined, t47297, uint32_t(1)); }); Value sh3_25101 = ({ const Value t47298[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_25095, undefined, t47298, uint32_t(1)); }); bool big3_25102 = less(get(P14_25094, NM(235), SITE(29965)), Value(3.0), 1);
(void)({ const Value t47299 = P14_25094; ({ const Value t47300[] = {Value(((-w_25097) / 2.0)), Value(0.0), Value(w_25097), Value(3.2), white2_25099}; invoke(t47299, NM(82), SITE(29966), t47300, uint32_t(5)); }); });
(void)({ const Value t47301 = P14_25094; ({ const Value t47302[] = {listed({listed({Value((((-w_25097) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_25097) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_25097 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_25097 / 2.0) + 0.4)), Value(3.0)})}), th2_25100}; invoke(t47301, NM(245), SITE(29967), t47302, uint32_t(2)); }); });
Value G16_25103 = ((kind3_25098 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_25098 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t47303(listed({Value((-1.0)), Value(1.0)})); t47303.next();) { Value d_25105 = t47303.now();
(void)({ const Value t47304 = P14_25094; ({ const Value t47305[] = {listed({listed({Value(((num(d_25105) * w_25097) / 2.0)), Value(0.0)}), listed({Value(((num(d_25105) * w_25097) / 2.0)), Value(3.2)}), listed({Value((num(d_25105) * ((w_25097 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_25105) * ((w_25097 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_25105) * ((w_25097 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_25105) * ((w_25097 / 2.0) - 1.2))), Value(3.0)})}), white2_25099}; invoke(t47304, NM(245), SITE(29968), t47305, uint32_t(2)); }); });
}
(void)({ const Value t47306 = P14_25094; ({ const Value t47307[] = {G16_25103, white2_25099}; invoke(t47306, NM(245), SITE(29969), t47307, uint32_t(2)); }); });
(void)({ const Value t47308 = P14_25094; ({ const Value t47309[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t47310[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_25095, undefined, t47310, uint32_t(1)); })}; invoke(t47308, NM(82), SITE(29970), t47309, uint32_t(5)); }); });
(void)({ const Value t47311 = P14_25094; ({ const Value t47312[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t47313[] = {K_25093, ({ const Value t47314[] = {Value(40.0)}; call(r_25096, undefined, t47314, uint32_t(1)); })}; call(G.pane3_2237, undefined, t47313, uint32_t(2)); })}; invoke(t47311, NM(82), SITE(29971), t47312, uint32_t(5)); }); });
double nw_25104 = std::floor((((w_25097 / 2.0) - 3.4) / 2.4));
for (Walk t47315(listed({Value((-1.0)), Value(1.0)})); t47315.next();) { Value d_25106 = t47315.now();
{ double e_25107 = 0.0;
for (; (e_25107 < nw_25104); (e_25107 = (e_25107 + 1.0))) {
{
double x_25108 = (num(d_25106) * (4.0 + (e_25107 * 2.4)));
(void)({ const Value t47317 = P14_25094; ({ const Value t47318[] = {Value((x_25108 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t47319[] = {K_25093, ({ const Value t47320[] = {Value(({ double t47321 = (41.0 + e_25107); (t47321 + (less(d_25106, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_25096, undefined, t47320, uint32_t(1)); })}; call(G.pane3_2237, undefined, t47319, uint32_t(2)); })}; invoke(t47317, NM(82), SITE(29972), t47318, uint32_t(5)); }); });
if (big3_25102) {
{
(void)({ const Value t47322 = P14_25094; ({ const Value t47323[] = {Value((x_25108 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh3_25101}; invoke(t47322, NM(82), SITE(29973), t47323, uint32_t(5)); }); });
(void)({ const Value t47324 = P14_25094; ({ const Value t47325[] = {Value((x_25108 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh3_25101}; invoke(t47324, NM(82), SITE(29974), t47325, uint32_t(5)); }); });
(void)({ const Value t47326 = P14_25094; ({ const Value t47327[] = {listed({listed({listed({Value(x_25108), Value(1.0)}), listed({Value(x_25108), Value(2.5)})}), listed({listed({Value((x_25108 - 0.5)), Value(1.75)}), listed({Value((x_25108 + 0.5)), Value(1.75)})})}), white2_25099, Value(0.7)}; invoke(t47326, NM(246), SITE(29975), t47327, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t47328 = P14_25094; ({ const Value t47329[] = {Value((((-w_25097) / 2.0) - 0.8)), Value(0.0), Value((w_25097 + 1.6)), Value(0.3), ({ const Value t47330[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_25095, undefined, t47330, uint32_t(1)); })}; invoke(t47328, NM(82), SITE(29976), t47329, uint32_t(5)); }); });
return undefined;
}
// spread2 83416
double f2929(double n3_25814, Box* i_25807, Value world_25795) { Globals& G = *now_; 
Value v_25815 = ({ double t48768 = ((num(i_25807->v) * 0.6180339887) * ((n3_25814 == 1.0) ? 1.0 : 2.0)); add(Value(t48768), ({ const Value t48767[] = {get(world_25795, NM(106), SITE(30840)), Value(2370.0), Value(n3_25814)}; call(G.hash_224, undefined, t48767, uint32_t(3)); })); });
return (num(v_25815) - std::floor(num(v_25815)));
}
// function 83521
Value w2942(const Call& c) { (void)c;   const double y_25903 = num(c.fn->held_()[0]); const double w_25884 = num(c.fn->held_()[1]);  Value x_25907 = c[0]; 
return listed({listed({listed({x_25907, Value((y_25903 + 2.3))}), listed({add(x_25907, Value(0.5)), Value((y_25903 + 2.8))})}), listed({listed({add(x_25907, Value(((w_25884 + 1.0) / 4.0))), Value((y_25903 + 2.3))}), listed({Value((num(add(x_25907, Value(((w_25884 + 1.0) / 4.0)))) - 0.5)), Value((y_25903 + 2.8))})})});
}
// function 84239
Value w2973(const Call& c) { (void)c;     Value v_26271 = c[0]; 
return Value(((num(v_26271) * 0.6) + 70.0));
}
// at14 89422
Value f3092(Value z_27171, Value f__27172, Value row7_27116) { 
return ({ const Value t52041 = row7_27116; ({ const Value t52042[] = {listed({z_27171, f__27172})}; invoke(t52041, NM(2), SITE(32762), t52042, uint32_t(1)); }); });
}
Value w3092(const Call& c) { (void)c; const Value row7_27116 = c.fn->held_()[0]; return Value(f3092(c[0], c[1], row7_27116)); }
// clear2 90250
bool f3191(double X_27736, Value t_27719) { 
return !truthy(({ const Value t53523 = get(t_27719, NM(76), SITE(33592)); ({ const Value t53524[] = {Value(function(w3192, "", 1, {Value(X_27736)}, 2))}; invoke(t53523, NM(55), SITE(33593), t53524, uint32_t(1)); }); }));
}
// function 90537
Value w3230(const Call& c) { (void)c;     Value q2_27946 = c[0]; 
return q2_27946;
}
// live 91309
Value f3266(Value K_28306, Value q2_28307, Value S37_28308, Value i_28309, Value k_28310, Value X_28311, Value x_28312, Value y_28313, double m3_28314, Value p_28315, Value T4_28316) { Globals& G = *now_; 
Value P14_28317 = ({ const Value t54592[] = {K_28306, x_28312, y_28313, Value(m3_28314), ({ const Value t54593 = K_28306; ({ const Value t54594[] = {G.BLACK17_2808, Value(0.5)}; invoke(t54593, NM(233), SITE(34319), t54594, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t54592, uint32_t(5)); }); const Value t54595 = K_28306; needObject(t54595); Value c2_28318 = get(t54595, NM(128), SITE(34320)); Value time_28319 = get(t54595, NM(123), SITE(34321)); Value d_28320 = element(get(S37_28308, NM(217), SITE(34322)), i_28309); bool pump_28321 = (std::fabs(num(d_28320)) > 0.012); double h4_28322 = Jround((1013.0 * num(p_28315)));
(void)({ const double t54596 = 0.8; set(c2_28318, NM(162), Value(t54596), SITE(34323)); t54596; });
if (equal(k_28310, TX(2168))) {
{
bool on13_28323 = ((pump_28321 && (Jmod((num(time_28319) * 2.0), 1.0) < 0.7)) || !pump_28321); Value u_28324 = ({ const Value t54597[] = {q2_28307, i_28309}; call(G.role_2815, undefined, t54597, uint32_t(2)); }); Value t1_28325 = (truthy(get(q2_28307, NM(84), SITE(34324))) ? add(Value(h4_28322), TX(2104)) : TX(2170)); Value t2_28326 = (truthy(get(q2_28307, NM(84), SITE(34326))) ? (pump_28321 ? (less(d_28320, Value(0.0), 1) ? TX(2171) : TX(2172)) : (less(p_28315, Value(0.97), 1) ? TX(2173) : (less(p_28315, Value(0.06), 0) ? TX(2174) : TX(2175)))) : (less(element(get(S37_28308, NM(1589), SITE(34325)), i_28309), Value(0.3), 1) ? TX(2176) : TX(2175)));
(void)({ const Value t54598 = P14_28317; ({ const Value t54599[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t54600 = K_28306; ({ const Value t54601[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t54600, NM(233), SITE(34327), t54601, uint32_t(2)); }); }), Value(true)}; invoke(t54598, NM(82), SITE(34328), t54599, uint32_t(6)); }); });
if (on13_28323) {
(void)({ const Value t54602 = P14_28317; ({ const Value t54603[] = {t2_28326, Value(3.15), Value(2.1), Value(0.56), ({ const Value t54604 = K_28306; ({ const Value t54605[] = {T4_28316}; invoke(t54604, NM(233), SITE(34329), t54605, uint32_t(1)); }); })}; invoke(t54602, NM(37), SITE(34330), t54603, uint32_t(5)); }); });
}
(void)({ const Value t54606 = P14_28317; ({ const Value t54607[] = {t1_28325, Value(3.15), Value(3.45), Value(0.86), ({ const Value t54608 = K_28306; ({ const Value t54609[] = {({ const Value t54610 = K_28306; ({ const Value t54611[] = {T4_28316, G.WHITE19_2807, Value(0.4)}; invoke(t54610, NM(234), SITE(34331), t54611, uint32_t(3)); }); })}; invoke(t54608, NM(233), SITE(34332), t54609, uint32_t(1)); }); })}; invoke(t54606, NM(37), SITE(34333), t54607, uint32_t(5)); }); });
double w_28327 = 3.7;
(void)({ const Value t54612 = P14_28317; ({ const Value t54613[] = {Value(1.3), Value(3.0), Value(w_28327), Value(0.18), ({ const Value t54614 = K_28306; ({ const Value t54615[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t54614, NM(233), SITE(34334), t54615, uint32_t(1)); }); }), Value(false)}; invoke(t54612, NM(82), SITE(34335), t54613, uint32_t(6)); }); });
(void)({ const Value t54616 = P14_28317; ({ const Value t54617[] = {Value(1.3), Value(3.0), Value((w_28327 * num(({ const Value t54618[] = {p_28315}; call(G.clamp4_220, undefined, t54618, uint32_t(1)); })))), Value(0.18), ({ const Value t54619 = K_28306; ({ const Value t54620[] = {T4_28316}; invoke(t54619, NM(233), SITE(34336), t54620, uint32_t(1)); }); }), Value(false)}; invoke(t54616, NM(82), SITE(34337), t54617, uint32_t(6)); }); });
(void)({ u_28324; undefined; });
Value dark5_28329 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far7_28330 = (less(get(q2_28307, NM(84), SITE(34338)), Value(0.0), 0) ? ({ const Value t54621[] = {K_28306, q2_28307}; call(G.nextAir_2829, undefined, t54621, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t54623 = less(({ const Value t54622[] = {q2_28307, i_28309}; call(G.role_2815, undefined, t54622, uint32_t(2)); }), Value(2.0), 0); !t54623 ? Value(t54623) : get(q2_28307, NM(84), SITE(34339)); }))) {
(void)f3267((less(get(q2_28307, NM(84), SITE(34342)), Value(0.0), 1) ? ({ const Value t54624 = get(q2_28307, NM(64), SITE(34340)); invoke(t54624, NM(1561), SITE(34341), nullptr, uint32_t(0)); }) : ({ const Value t54625 = far7_28330; truthy(t54625) ? t54625 : TX(2177); })), 0.6, dark5_28329, P14_28317, K_28306);
} else {
(void)f3267((less(get(q2_28307, NM(84), SITE(34350)), Value(0.0), 0) ? (equal(u_28324, Value(3.0)) ? TX(2178) : TX(2177)) : (truthy(get(q2_28307, NM(84), SITE(34349))) ? add(TX(2179), ({ const Value t54626 = get(q2_28307, NM(64), SITE(34343)); invoke(t54626, NM(1561), SITE(34344), nullptr, uint32_t(0)); })) : (equal(({ Value t54632; t54632 = ({ const Value t54633 = get(q2_28307, NM(1581), SITE(34347)); if (t54633.none()) goto L54631; get(t54633, NM(56), SITE(34348)); }); L54631: t54632; }), TX(1784)) ? TX(2180) : add(TX(2181), ({ Value t54630 = made(SHAPE(503), {TX(2182), TX(2183), TX(2184)}); element(t54630, ({ Value t54628; t54628 = ({ const Value t54629 = get(q2_28307, NM(1581), SITE(34345)); if (t54629.none()) goto L54627; get(t54629, NM(56), SITE(34346)); }); L54627: t54628; })); }))))), 0.54, dark5_28329, P14_28317, K_28306);
}
}
} else {
if (equal(k_28310, TX(2185))) {
{
double a2_28334 = (M_PI * (1.25 - (1.5 * num(({ const Value t54634[] = {Value((num(p_28315) * 1.013))}; call(G.clamp4_220, undefined, t54634, uint32_t(1)); }))))); double sh3_28335 = (pump_28321 ? (0.012 * std::sin((num(time_28319) * 31.0))) : 0.0);
(void)({ const Value t54635 = P14_28317; ({ const Value t54636[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_28334)))), Value((3.2 - (0.25 * std::sin(a2_28334))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_28334 + sh3_28335))))), Value((3.2 + (1.18 * std::sin((a2_28334 + sh3_28335)))))})})}), ({ const Value t54637 = K_28306; ({ const Value t54638[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t54637, NM(233), SITE(34351), t54638, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_28314)))}; invoke(t54635, NM(246), SITE(34352), t54636, uint32_t(3)); }); });
(void)({ const Value t54639 = P14_28317; ({ const Value t54640[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t54641 = K_28306; ({ const Value t54642[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t54641, NM(233), SITE(34353), t54642, uint32_t(1)); }); }), Value(false)}; invoke(t54639, NM(231), SITE(34354), t54640, uint32_t(5)); }); });
for (Walk t54643(listed({listed({Value(0.0), Value(less(p_28315, Value(0.1), 0)), G.RED14_2809}), listed({Value(1.0), Value(pump_28321), G.AMBER_2684}), listed({Value(2.0), Value(less(p_28315, Value(0.95), 1)), G.GREEN3_2810})})); t54643.next();) { const Value t54644 = listOf(t54643.now()); Value e_28336 = element(t54644, 0.0); Value on13_28337 = element(t54644, 1.0); Value q__28338 = element(t54644, 2.0);
{
(void)({ const Value t54645 = P14_28317; ({ const Value t54646[] = {add(Value(2.2), e_28336), Value(3.9), Value(0.22), ({ const Value t54647 = K_28306; ({ const Value t54648[] = {q__28338, Value((truthy(on13_28337) ? 1.0 : 0.22))}; invoke(t54647, NM(233), SITE(34355), t54648, uint32_t(2)); }); }), Value(false)}; invoke(t54645, NM(231), SITE(34356), t54646, uint32_t(5)); }); });
if (truthy(on13_28337)) {
(void)({ const Value t54649[] = {K_28306, ({ const Value t54650 = P14_28317; ({ const Value t54651[] = {add(Value(2.2), e_28336)}; invoke(t54650, NM(83), SITE(34357), t54651, uint32_t(1)); }); }), ({ const Value t54652 = P14_28317; ({ const Value t54653[] = {Value(3.9)}; invoke(t54652, NM(241), SITE(34358), t54653, uint32_t(1)); }); }), Value((1.1 * m3_28314)), q__28338, Value(0.5)}; call(G.glow2_2239, undefined, t54649, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_28310, TX(2186))) {
for (Walk t54654(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t54654.next();) { Value e_28339 = t54654.now();
{
Value a2_28340 = add(Value((num(time_28319) * (pump_28321 ? 16.0 : 1.2))), e_28339);
(void)({ const Value t54655 = P14_28317; ({ const Value t54656[] = {listed({listed({listed({Value((num(e_28339) - (0.5 * std::cos(num(a2_28340))))), Value((2.5 - (0.5 * std::sin(num(a2_28340)))))}), listed({add(e_28339, Value((0.5 * std::cos(num(a2_28340))))), Value((2.5 + (0.5 * std::sin(num(a2_28340)))))})})}), ({ const Value t54657 = K_28306; ({ const Value t54658[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t54657, NM(233), SITE(34359), t54658, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_28314)))}; invoke(t54655, NM(246), SITE(34360), t54656, uint32_t(3)); }); });
}
}
} else {
if (equal(k_28310, TX(2187))) {
{
Value id_28341 = add(Value((num(({ const Value t54659[] = {q2_28307}; call(G.sum2_2827, undefined, t54659, uint32_t(1)); })) * 7.0)), i_28309); bool near13_28342 = (std::fabs((num(get(K_28306, NM(844), SITE(34361))) - num(X_28311))) < 16.0); Value L3_28343 = f3065(id_28341);
(void)({ const Value t54660 = c2_28318; invoke(t54660, NM(31), SITE(34362), nullptr, uint32_t(0)); });
(void)({ const Value t54661 = c2_28318; invoke(t54661, NM(159), SITE(34363), nullptr, uint32_t(0)); });
(void)({ const Value t54662 = c2_28318; ({ const Value t54663[] = {({ const Value t54664 = P14_28317; ({ const Value t54665[] = {Value((-4.2))}; invoke(t54664, NM(83), SITE(34364), t54665, uint32_t(1)); }); }), ({ const Value t54666 = P14_28317; ({ const Value t54667[] = {Value(4.3)}; invoke(t54666, NM(241), SITE(34365), t54667, uint32_t(1)); }); }), Value((8.4 * m3_28314)), Value((2.86 * m3_28314))}; invoke(t54662, NM(214), SITE(34366), t54663, uint32_t(4)); }); });
(void)({ const Value t54668 = c2_28318; invoke(t54668, NM(290), SITE(34367), nullptr, uint32_t(0)); });
(void)({ Value t54676 = ({ const Value t54669 = P14_28317; ({ const Value t54670[] = {Value((-0.7))}; invoke(t54669, NM(83), SITE(34368), t54670, uint32_t(1)); }); }); Value t54677 = ({ const Value t54671 = P14_28317; ({ const Value t54672[] = {Value(0.62)}; invoke(t54671, NM(241), SITE(34369), t54672, uint32_t(1)); }); }); f523(c2_28318, t54676, t54677, Value(m3_28314), ({ Obj* t54673 = object(9); copyInto(t54673, L3_28343); t54673->put(NM(135), Value(1.0)); t54673->put(NM(114), Value(1.0)); t54673->put(NM(113), (near13_28342 ? TX(959) : TX(674))); t54673->put(NM(57), (near13_28342 ? ({ 0.0; undefined; }) : TX(623))); t54673->put(NM(291), Value(function(w3268, "tint", 1, {K_28306}, 2))); t54673->put(NM(48), ({ const Value t54674 = K_28306; ({ const Value t54675[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t54674, NM(233), SITE(34370), t54675, uint32_t(2)); }); })); t54673->put(NM(122), add(time_28319, id_28341)); t54673->put(NM(123), add(time_28319, id_28341)); Value{t54673}; })); });
(void)({ const Value t54678 = c2_28318; invoke(t54678, NM(38), SITE(34371), nullptr, uint32_t(0)); });
if (less(({ const Value t54679[] = {id_28341, Value(3.0)}; call(G.hash_224, undefined, t54679, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t54684 = ({ const Value t54680 = P14_28317; ({ const Value t54681[] = {Value(2.9)}; invoke(t54680, NM(83), SITE(34372), t54681, uint32_t(1)); }); }); f3073(K_28306, t54684, (num(({ const Value t54682 = P14_28317; ({ const Value t54683[] = {Value(1.44)}; invoke(t54682, NM(241), SITE(34373), t54683, uint32_t(1)); }); })) - (0.8 * m3_28314)), m3_28314, id_28341); });
}
}
} else {
if ((equal(k_28310, TX(2188)) && pump_28321)) {
for (Walk t54685(listed({Value((-2.6)), Value(2.4)})); t54685.next();) { Value e_28345 = t54685.now();
(void)({ const Value t54686 = P14_28317; ({ const Value t54687[] = {Value((num(e_28345) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t54688 = K_28306; ({ const Value t54689[] = {G.AMBER_2684, Value(((Jmod((num(time_28319) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t54688, NM(233), SITE(34374), t54689, uint32_t(2)); }); }), Value(false)}; invoke(t54686, NM(82), SITE(34375), t54687, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// half5 95113
Value f3440(double h4_29668) { Globals& G = *now_; 
return ((h4_29668 < 300.0) ? ({ const Value t57527[] = {Value(34.0), Value(15.0), Value(Jpow((h4_29668 / 300.0), 0.7))}; call(G.mix3_221, undefined, t57527, uint32_t(3)); }) : ((h4_29668 < 497.0) ? ({ const Value t57528[] = {Value(15.0), Value(9.0), Value(((h4_29668 - 300.0) / 197.0))}; call(G.mix3_221, undefined, t57528, uint32_t(3)); }) : ({ const Value t57529[] = {Value(4.0), Value(1.6), Value(((h4_29668 - 497.0) / 137.0))}; call(G.mix3_221, undefined, t57529, uint32_t(3)); })));
}
// farm 96990
Value f3613(Value K_30932, Value P14_30933, double x_30934, Value s2_30935, Value o_30936) { Globals& G = *now_; if (missing(o_30936)) o_30936 = Value(object()); 
Value f3_30937 = ({ const Value t61143[] = {K_30932}; call(G.near6_2235, undefined, t61143, uint32_t(1)); }); Value tile_30939 = ({ const Value t61144[] = {({ Value t61146 = G.TILE5_3057; element(t61146, ({ const Value t61145[] = {s2_30935, Value(3.0)}; call(G.mod2_3016, undefined, t61145, uint32_t(2)); })); })}; call(f3_30937, undefined, t61144, uint32_t(1)); }); Value wood4_30940 = ({ const Value t61147[] = {({ Value t61149 = G.WOOD4_3058; element(t61149, ({ const Value t61148[] = {add(s2_30935, Value(1.0)), Value(3.0)}; call(G.mod2_3016, undefined, t61148, uint32_t(2)); })); })}; call(f3_30937, undefined, t61147, uint32_t(1)); }); double w_30941 = 15.0;
(void)({ const Value t61150 = P14_30933; ({ const Value t61151[] = {Value((x_30934 - (w_30941 / 2.0))), Value(0.0), Value(w_30941), Value(3.4), ({ const Value t61152[] = {G.PLASTER3_3059}; call(f3_30937, undefined, t61152, uint32_t(1)); })}; invoke(t61150, NM(82), SITE(37793), t61151, uint32_t(5)); }); });
(void)({ const Value t61153[] = {K_30932, P14_30933, Value((x_30934 - (w_30941 * 0.44))), Value(0.7), Value((w_30941 * 0.42)), Value(1.9), Value(6.0), s2_30935, wood4_30940}; call(G.shoji_3061, undefined, t61153, uint32_t(9)); });
(void)({ const Value t61154[] = {K_30932, P14_30933, Value((x_30934 + (w_30941 * 0.04))), Value(0.7), Value((w_30941 * 0.26)), Value(1.9), Value(4.0), add(s2_30935, Value(1.0)), wood4_30940}; call(G.shoji_3061, undefined, t61154, uint32_t(9)); });
(void)({ const Value t61155 = P14_30933; ({ const Value t61156[] = {Value((x_30934 + (w_30941 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_30940}; invoke(t61155, NM(82), SITE(37794), t61156, uint32_t(5)); }); });
(void)({ const Value t61157 = P14_30933; ({ const Value t61158[] = {Value((x_30934 - (w_30941 / 2.0))), Value(0.0), Value(w_30941), Value(0.6), wood4_30940, Value(false)}; invoke(t61157, NM(82), SITE(37795), t61158, uint32_t(6)); }); });
(void)({ const Value t61159[] = {K_30932, P14_30933, Value(x_30934), Value(w_30941), Value(3.3), Value(2.2), tile_30939, made(SHAPE(563), {Value(1.3), TX(163), Value(false)})}; call(G.roof2_2971, undefined, t61159, uint32_t(8)); });
(void)({ const Value t61160 = P14_30933; ({ const Value t61161[] = {Value((x_30934 - (w_30941 * 0.27))), Value(4.9), Value((w_30941 * 0.54)), Value(1.7), ({ const Value t61162[] = {G.PLASTER3_3059}; call(f3_30937, undefined, t61162, uint32_t(1)); })}; invoke(t61160, NM(82), SITE(37796), t61161, uint32_t(5)); }); });
(void)({ const Value t61163[] = {K_30932, P14_30933, Value((x_30934 - (w_30941 * 0.22))), Value(5.2), Value((w_30941 * 0.44)), Value(1.1), Value(6.0), add(s2_30935, Value(2.0)), wood4_30940}; call(G.shoji_3061, undefined, t61163, uint32_t(9)); });
(void)({ const Value t61164[] = {K_30932, P14_30933, Value(x_30934), Value((w_30941 * 0.54)), Value(6.5), Value(2.4), tile_30939, made(SHAPE(538), {Value(1.0)})}; call(G.roof2_2971, undefined, t61164, uint32_t(8)); });
(void)({ const Value t61165[] = {K_30932, P14_30933, Value((x_30934 + (w_30941 * 0.72))), Value(6.0), add(s2_30935, Value(1.0))}; call(G.storehouse_3068, undefined, t61165, uint32_t(5)); });
(void)({ const Value t61166 = P14_30933; ({ const Value t61167[] = {Value(((x_30934 - w_30941) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t61168[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_30937, undefined, t61168, uint32_t(1)); })}; invoke(t61166, NM(82), SITE(37797), t61167, uint32_t(5)); }); });
(void)({ const Value t61169 = P14_30933; ({ const Value t61170[] = {Value(((x_30934 - w_30941) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t61171[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_30937, undefined, t61171, uint32_t(1)); })}; invoke(t61169, NM(82), SITE(37798), t61170, uint32_t(5)); }); });
(void)({ const Value t61172 = P14_30933; ({ const Value t61173[] = {listed({listed({Value(((x_30934 - w_30941) - 3.6)), Value(3.1)}), listed({Value(((x_30934 - w_30941) - 3.0)), Value(4.2)}), listed({Value(((x_30934 - w_30941) + 5.0)), Value(4.4)}), listed({Value(((x_30934 - w_30941) + 5.6)), Value(3.1)})}), ({ const Value t61174[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_30937, undefined, t61174, uint32_t(1)); })}; invoke(t61172, NM(245), SITE(37799), t61173, uint32_t(2)); }); });
(void)({ const Value t61175[] = {K_30932, P14_30933, Value((x_30934 - (w_30941 * 0.56))), Value(4.4), TX(2356), ({ const Value t61176[] = {s2_30935, Value(6.0)}; call(G.mod2_3016, undefined, t61176, uint32_t(2)); })}; call(G.grow2_3003, undefined, t61175, uint32_t(6)); });
(void)({ const Value t61177[] = {K_30932, P14_30933, Value((x_30934 + (w_30941 * 1.24))), Value(5.4), TX(2254), ({ const Value t61178[] = {add(s2_30935, Value(2.0)), Value(6.0)}; call(G.mod2_3016, undefined, t61178, uint32_t(2)); })}; call(G.grow2_3003, undefined, t61177, uint32_t(6)); });
if (truthy(({ const Value t61183 = ({ const bool t61182 = !equal(get(o_30936, NM(1654), SITE(37800)), Value(false)); !t61182 ? Value(t61182) : ({ const Value t61179 = G.WHEN_2955; ({ const Value t61180[] = {({ const Value t61181[] = {K_30932}; call(G.dayOf2_2950, undefined, t61181, uint32_t(1)); })}; invoke(t61179, NM(1654), SITE(37801), t61180, uint32_t(1)); }); }); }); !truthy(t61183) ? t61183 : Value(less(f3614(5.0, s2_30935), Value(0.55), 0)); }))) {
(void)f3615(K_30932, P14_30933, (x_30934 - (w_30941 * 0.8)), 11.0, s2_30935);
}
return undefined;
}
// W8 97014
double f3618(double u_30961, Value K_30943, Value e_30954, Value s2_30947, double d_30956, Value L__30953) { 
return ({ double t61220 = ((0.22 * std::sin(num(add(Value((({ Value t61219 = get(K_30943, NM(123), SITE(37818)); (num(t61219) * (2.4 + (num(e_30954) * 0.3))); }) - (u_30961 * 5.0))), s2_30947)))) * u_30961); (t61220 - (((d_30956 * num(L__30953)) * 0.7) * u_30961)); });
}
// F6 101955
Value f3731(Value s2_31919, Value C5_31885, Value sc_31877, Value out10_31879) { 
Value p_31920 = ({ const Value t63252 = C5_31885; ({ const Value t63253[] = {s2_31919}; invoke(t63252, NM(176), SITE(38815), t63253, uint32_t(1)); }); });
if (!truthy(p_31920)) {
(void)({ const Value t63254 = C5_31885; ({ const Value t63255[] = {s2_31919, (p_31920 = ({ const Value t63256 = sc_31877; ({ const Value t63257[] = {s2_31919, out10_31879}; invoke(t63256, NM(173), SITE(38816), t63257, uint32_t(2)); }); }))}; invoke(t63254, NM(179), SITE(38817), t63255, uint32_t(2)); }); });
}
return p_31920;
}
// drop 102293
double f3767(Value w_32234, Value land_32235, Value X_32236, Value z_32237, Value side7_32238) { Globals& G = *now_; 
Value b_32239 = ({ const Value t63329[] = {w_32234, X_32236}; call(G.at8_3282, undefined, t63329, uint32_t(2)); });
if (!truthy(b_32239)) {
return 0.0;
}
double e_32240 = ({ double t63330 = (num(X_32236) - num(get(b_32239, NM(77), SITE(38869)))); Jmin(t63330, (num(get(b_32239, NM(75), SITE(38870))) - num(X_32236))); });
return ({ Value t63336 = ({ const Value t63331 = land_32235; ({ const Value t63332[] = {X_32236, z_32237, side7_32238}; invoke(t63331, NM(306), SITE(38871), t63332, uint32_t(3)); }); }); Jmax(num(t63336), ((e_32240 < 2.0) ? 0.0 : ({ double t63335 = ({ Value t63333 = get(b_32239, NM(451), SITE(38872)); Jmin(num(t63333), (G.HEAD2_3280 + ((e_32240 - 2.0) * 0.62))); }); (t63335 * (1.0 - num(({ const Value t63334[] = {Value(std::fabs((num(z_32237) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_223, undefined, t63334, uint32_t(3)); })))); }))); });
}
// function 102396
Value w3788(const Call& c) { (void)c;   const Value z_32397 = c.fn->held_()[0]; const Value Z6_32381 = c.fn->held_()[1]; Box* i_32396 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_32394 = c.fn->held_()[3]; const double c0_32376 = num(c.fn->held_()[4]); const Value sc_32367 = c.fn->held_()[5]; const Value b_32373 = c.fn->held_()[6]; const double turn5_32377 = num(c.fn->held_()[7]); const Value out10_32369 = c.fn->held_()[8];  Value e_32405 = c[0]; 
return ({ Value t63544 = add(f3785(Value((num(add(z_32397, element(Z6_32381, add(i_32396->v, Value(1.0))))) / 2.0)), side7_32394, c0_32376, sc_32367, b_32373, turn5_32377), e_32405); f3786(t63544, Value((num(add(z_32397, element(Z6_32381, add(i_32396->v, Value(1.0))))) / 2.0)), side7_32394, sc_32367, out10_32369); });
}
// line8 105038
Value f3885(Value p_33024, Value wide4_33025, Value f3_33026, Value shut3_33027, double step4_32933, double S03_32928, Value S110_32929, Value V3_32932, Value P14_32926, Value at14_32927) { Globals& G = *now_; 
Value l_33028 = Value(array());
for (Walk t64469(({ const Value t64471 = p_33024; invoke(t64471, NM(51), SITE(39375), nullptr, uint32_t(0)); })); t64469.next();) { const Value t64470 = listOf(t64469.now()); Value i_33033 = element(t64470, 0.0); Value q2_33034 = element(t64470, 1.0);
{
if (truthy(i_33033)) {
{
Value r_33035 = element(p_33024, (num(i_33033) - 1.0)); double d_33036 = ({ Value t64472 = element(q2_33034, 0.0); (num(t64472) - num(element(r_33035, 0.0))); }); Value n3_33037 = ({ const Value t64473[] = {Value(1.0), ({ const Value t64474[] = {Value((std::fabs(d_33036) / step4_32933))}; call(G.ceil_3334, undefined, t64474, uint32_t(1)); }), Value(((std::fabs(({ Value t64475 = element(q2_33034, 1.0); (num(t64475) - num(element(r_33035, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_3332, undefined, t64473, uint32_t(3)); });
{ double k_33038 = 1.0;
for (; less(Value(k_33038), n3_33037, 0); (k_33038 = (k_33038 + 1.0))) {
(void)({ const Value t64477 = l_33028; ({ const Value t64478[] = {listed({({ Value t64479 = element(r_33035, 0.0); add(t64479, Value(((d_33036 * k_33038) / num(n3_33037)))); }), ({ Value t64482 = element(r_33035, 1.0); add(t64482, Value((({ double t64481 = ({ Value t64480 = element(q2_33034, 1.0); (num(t64480) - num(element(r_33035, 1.0))); }); (t64481 * k_33038); }) / num(n3_33037)))); })})}; invoke(t64477, NM(2), SITE(39376), t64478, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t64483 = l_33028; ({ const Value t64484[] = {q2_33034}; invoke(t64483, NM(2), SITE(39377), t64484, uint32_t(1)); }); });
}
}
if (truthy(shut3_33027)) {
(void)({ const Value t64485 = l_33028; ({ const Value t64486[] = {element(l_33028, 0.0)}; invoke(t64485, NM(2), SITE(39378), t64486, uint32_t(1)); }); });
}
Value c2_33029 = f3872(f3_33026, undefined); Value N8_33030 = lengthOf(l_33028, SITE(39379)); Value X_33031 = ({ const Value t64487 = l_33028; ({ const Value t64488[] = {Value(function(w3886, "", 1, {Value(S03_32928), S110_32929, P14_32926, Value(step4_32933), at14_32927}, 2))}; invoke(t64487, NM(16), SITE(39380), t64488, uint32_t(1)); }); });
{ Box* i_33047 = box(Value(1.0));
for (bool t64489 = false;; t64489 = true) { if (t64489) { i_33047 = box(i_33047->v); (i_33047->v = Value((num(i_33047->v) + 1.0)));
 } if (!less(i_33047->v, N8_33030, 0)) break;
{
Value a2_33048 = element(X_33031, (num(i_33047->v) - 1.0)); Value b_33049 = element(X_33031, i_33047->v); Value n3_33050 = ({ double t64490 = (num(i_33047->v) - 1.0); f3887(t64490, num(i_33047->v), X_33031); });
if (!truthy(n3_33050)) {
continue;
}
Value p2_33052 = f3888((num(i_33047->v) - 1.0), N8_33030, i_33047, n3_33050, X_33031); Value q2_33053 = f3888(num(i_33047->v), N8_33030, i_33047, n3_33050, X_33031); double h4_33054 = (num(wide4_33025) / 2.0);
for (Walk t64491(listed({listed({a2_33048, p2_33052, Value((-1.0))}), listed({a2_33048, p2_33052, Value(1.0)}), listed({b_33049, q2_33053, Value(1.0)}), listed({a2_33048, p2_33052, Value((-1.0))}), listed({b_33049, q2_33053, Value(1.0)}), listed({b_33049, q2_33053, Value((-1.0))})})); t64491.next();) { const Value t64492 = listOf(t64491.now()); Value v_33060 = element(t64492, 0.0); Value m3_33061 = element(t64492, 1.0); Value e_33062 = element(t64492, 2.0);
(void)({ double t64493 = (num(element(m3_33061, 0.0)) * num(e_33062)); double t64494 = (num(element(m3_33061, 1.0)) * num(e_33062)); f3871(v_33060, t64493, t64494, (h4_33054 * (less(e_33062, Value(0.0), 0) ? (-1.0) : 1.0)), c2_33029, V3_32932); });
}
}
} }
return undefined;
}
// line8 105184
Value f3897(double s0_33118, Value s1_33119, Value f3_33120, double w_33121, Value c2_33122, bool seen2_33110, Value S03_33105, Value S110_33106, Value flat10_33103) { Globals& G = *now_; if (missing(w_33121)) w_33121 = 0.07; if (missing(c2_33122)) c2_33122 = G.WHITE26_3348; 
if (seen2_33110) {
{ double s2_33123 = Jmax(s0_33118, num(S03_33105));
for (; (s2_33123 < (Jmin(num(s1_33119), num(S110_33106)) - 0.01)); (void)(s2_33123 = (s2_33123 + 5.0))) {
{
double e_33124 = Jmin(Jmin((s2_33123 + 5.0), num(s1_33119)), num(S110_33106)); Value o_33125 = ({ const Value t64652[] = {Value(s2_33123)}; call(f3_33120, undefined, t64652, uint32_t(1)); }); Value q2_33126 = ({ const Value t64653[] = {Value(e_33124)}; call(f3_33120, undefined, t64653, uint32_t(1)); });
if ((equal(o_33125, null) || equal(q2_33126, null))) {
continue;
}
(void)({ const Value t64654[] = {Value(s2_33123), Value(e_33124), Value((num(o_33125) - w_33121)), add(o_33125, Value(w_33121)), c2_33122, Value(0.03), Value(3.0), Value((num(q2_33126) - w_33121)), add(q2_33126, Value(w_33121))}; call(flat10_33103, undefined, t64654, uint32_t(9)); });
}
} }
}
return undefined;
}
// function 107092
Value w3927(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33420 = c.fn->held_()[0];  Value s3_33431 = c[0]; 
return Value(((((((!truthy(get(s3_33431, NM(249), SITE(40016))) && ({ Value t65360 = get(s3_33431, NM(13), SITE(40017)); less(t65360, Value((0.3 * num(get(s3_33431, NM(450), SITE(40018))))), 0); })) && ({ Value t65362 = ({ const Value t65361[] = {get(s3_33431, NM(222), SITE(40019)), get(s3_33431, NM(223), SITE(40020)), get(q2_33420, NM(222), SITE(40021)), get(q2_33420, NM(223), SITE(40022))}; call(G.cross3_3410, undefined, t65361, uint32_t(4)); }); less(t65362, Value((0.92 * num(get(s3_33431, NM(4), SITE(40023))))), 1); })) && ({ Value t65363 = get(q2_33420, NM(225), SITE(40024)); less(t65363, Value((num(get(s3_33431, NM(225), SITE(40025))) - 0.2)), 1); })) && ({ Value t65364 = get(q2_33420, NM(225), SITE(40026)); less(t65364, add(get(s3_33431, NM(225), SITE(40027)), Value(1.6)), 0); })) && ({ Value t65365 = get(q2_33420, NM(222), SITE(40028)); less(t65365, Value((num(get(s3_33431, NM(222), SITE(40029))) - 2.5)), 1); })) && ({ Value t65366 = get(q2_33420, NM(223), SITE(40030)); less(t65366, add(get(s3_33431, NM(223), SITE(40031)), Value(2.5)), 0); })));
}
// function 107157
Value w3933(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33449 = c.fn->held_()[0];  Value q3_33451 = c[0]; 
return Value((((!equal(q3_33451, s2_33449) && equal(get(q3_33451, NM(1711), SITE(40065)), TX(61))) && less(get(q3_33451, NM(224), SITE(40066)), Value(0.3), 0)) && ({ Value t65383 = ({ const Value t65381[] = {get(q3_33451, NM(222), SITE(40067)), get(q3_33451, NM(223), SITE(40068)), get(s2_33449, NM(222), SITE(40069)), get(s2_33449, NM(223), SITE(40070))}; call(G.cross3_3410, undefined, t65381, uint32_t(4)); }); less(t65383, Value((0.9 * ({ Value t65382 = get(q3_33451, NM(4), SITE(40071)); Jmax(num(t65382), num(get(s2_33449, NM(4), SITE(40072)))); }))), 1); })));
}
// function 107839
Value w4045(const Call& c) { (void)c;     Value e_34007 = c[0]; 
return element(e_34007, 1.0);
}
// body 108165
Value w4081(const Call& c) { (void)c;   const Value at14_34266 = c.fn->held_()[0]; const Value ex_34264 = c.fn->held_()[1]; const Value eb_34265 = c.fn->held_()[2]; const Value H6_34256 = c.fn->held_()[3];  Value s2_34270 = c[0]; 
return made(SHAPE(602), {at14_34266, ex_34264, eb_34265, get(H6_34256, NM(339), SITE(41242)), Value((truthy(({ const Value t66716 = ({ const Value t66715 = get(s2_34270, NM(1288), SITE(41243)); truthy(t66715) ? t66715 : Value(equal(get(s2_34270, NM(1711), SITE(41244)), TX(2414))); }); truthy(t66716) ? t66716 : Value(equal(get(s2_34270, NM(1711), SITE(41245)), TX(2111))); })) ? 0.0 : 8.0))});
}
// land 108231
Value f4096(Value x_34351, Value b_34352, Value walk5_34336, Value sc_34329, Value off3_34333, Value mid5_34332, double sg_34334, Value cols_34338, Value out10_34331) { 
Value p_34353 = f4094(x_34351, cols_34338, sc_34329, mid5_34332, sg_34334, out10_34331);
return (((less(b_34352, Value(0.1), 0) && less(x_34351, element(walk5_34336, 0.0), 1)) && less(x_34351, element(walk5_34336, 1.0), 0)) ? ({ Value t66807 = get(p_34353, NM(200), SITE(41339)); add(t66807, element(walk5_34336, 2.0)); }) : ({ const Value t66808 = sc_34329; ({ const Value t66809[] = {p_34353, Value(1.0), add(off3_34333, b_34352), Value((num(mid5_34332) - (sg_34334 * num(x_34351))))}; invoke(t66808, NM(1164), SITE(41340), t66809, uint32_t(4)); }); }));
}
// T4 108295
double f4108(Value y_34426, Value c2_34413) { 
return ({ double t66907 = (num(get(c2_34413, NM(225), SITE(41439))) - num(y_34426)); (t66907 / ({ Value t66906 = get(c2_34413, NM(225), SITE(41440)); (num(t66906) - num(get(c2_34413, NM(224), SITE(41441)))); })); });
}
// feet 109676
Value f4202(Value A3_35034, Value st4_35035) { Globals& G = *now_; 
Value m3_35036 = get(get(A3_35034, NM(4), SITE(42150)), NM(92), SITE(42151)); double d_35037 = ({ Value t68164 = get(m3_35036, NM(77), SITE(42152)); (num(t68164) - num(get(st4_35035, NM(77), SITE(42153)))); });
if (((d_35037 < (-8.0)) || (d_35037 > 60.0))) {
return undefined;
}
Value g_35038 = get(get(A3_35034, NM(312), SITE(42154)), NM(236), SITE(42155)); Value l_35039 = ({ const Value t68166 = A3_35034; Value t68165 = get(t68166, NM(1750), SITE(42156)); if (!truthy(t68165)) { t68165 = ({ const Value t68167[] = {Value((num(lengthOf(G.BOXES3_3500, SITE(42158))) * 54.0))}; construct(global(NM(510), SITE(42159)), t68167, uint32_t(1)); }); set(t68166, NM(1750), t68165, SITE(42157)); } t68165; }); Value e_35040 = get(A3_35034, NM(802), SITE(42160));
double j_35041 = 0.0;
for (Walk t68168(G.BOXES3_3500); t68168.next();) { Value o_35042 = t68168.now();
for (Walk t68169(G.CORNER2_3499); t68169.next();) { const Value t68170 = listOf(t68169.now()); Value u_35043 = element(t68170, 0.0); Value v_35044 = element(t68170, 1.0);
{
Value p_35045 = ({ const Value t68171 = get(A3_35034, NM(1430), SITE(42161)); ({ const Value t68172[] = {({ Value t68174 = ({ Value t68173 = get(m3_35036, NM(77), SITE(42162)); add(t68173, Value((G.FIRST3_3445 / 2.0))); }); add(t68174, Value((num(v_35044) * 0.36))); }), add(o_35042, Value((num(u_35043) * 0.27))), Value(0.012)}; invoke(t68171, NM(824), SITE(42163), t68172, uint32_t(3)); }); });
(void)({ double t68178 = ({ const double t68176 = j_35041; j_35041 = (t68176 + 1.0); t68176; }); ({ const double t68177 = ({ Value t68175 = element(p_35045, 0.0); (num(t68175) - num(element(e_35040, 0.0))); }); put(l_35039, Value(t68178), Value(t68177)); t68177; }); });
(void)({ double t68182 = ({ const double t68180 = j_35041; j_35041 = (t68180 + 1.0); t68180; }); ({ const double t68181 = ({ Value t68179 = element(p_35045, 1.0); (num(t68179) - num(element(e_35040, 1.0))); }); put(l_35039, Value(t68182), Value(t68181)); t68181; }); });
(void)({ double t68186 = ({ const double t68184 = j_35041; j_35041 = (t68184 + 1.0); t68184; }); ({ const double t68185 = ({ Value t68183 = element(p_35045, 2.0); (num(t68183) - num(element(e_35040, 2.0))); }); put(l_35039, Value(t68186), Value(t68185)); t68185; }); });
(void)({ const Value t68188 = u_35043; put(l_35039, Value(({ const double t68187 = j_35041; j_35041 = (t68187 + 1.0); t68187; })), t68188); t68188; });
(void)({ const Value t68190 = v_35044; put(l_35039, Value(({ const double t68189 = j_35041; j_35041 = (t68189 + 1.0); t68189; })), t68190); t68190; });
(void)({ const double t68192 = 0.02; put(l_35039, Value(({ const double t68191 = j_35041; j_35041 = (t68191 + 1.0); t68191; })), Value(t68192)); t68192; });
(void)({ const double t68194 = 0.022; put(l_35039, Value(({ const double t68193 = j_35041; j_35041 = (t68193 + 1.0); t68193; })), Value(t68194)); t68194; });
(void)({ const double t68196 = 0.025; put(l_35039, Value(({ const double t68195 = j_35041; j_35041 = (t68195 + 1.0); t68195; })), Value(t68196)); t68196; });
(void)({ const double t68198 = 0.62; put(l_35039, Value(({ const double t68197 = j_35041; j_35041 = (t68197 + 1.0); t68197; })), Value(t68198)); t68198; });
}
}
}
(void)({ const Value t68199 = g_35038; ({ const Value t68200[] = {get(g_35038, NM(1670), SITE(42164))}; invoke(t68199, NM(1671), SITE(42165), t68200, uint32_t(1)); }); });
(void)({ const Value t68201 = g_35038; ({ const Value t68202[] = {Value(false)}; invoke(t68201, NM(1672), SITE(42166), t68202, uint32_t(1)); }); });
(void)({ const Value t68203 = get(A3_35034, NM(312), SITE(42167)); ({ const Value t68204[] = {TX(2379)}; invoke(t68203, NM(596), SITE(42168), t68204, uint32_t(1)); }); });
(void)({ const Value t68205 = g_35038; ({ const Value t68206[] = {element(get(get(get(get(get(A3_35034, NM(312), SITE(42169)), NM(221), SITE(42170)), NM(855), SITE(42171)), NM(851), SITE(42172)), NM(53), SITE(42173)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68205, NM(1673), SITE(42174), t68206, uint32_t(4)); }); });
(void)({ const Value t68207 = get(A3_35034, NM(312), SITE(42175)); ({ const Value t68208[] = {TX(2379), l_35039, Value(j_35041)}; invoke(t68207, NM(787), SITE(42176), t68208, uint32_t(3)); }); });
(void)({ const Value t68209 = g_35038; ({ const Value t68210[] = {Value(true)}; invoke(t68209, NM(1672), SITE(42177), t68210, uint32_t(1)); }); });
return undefined;
}
Value w4202(const Call& c) { (void)c;  return Value(f4202(c[0], c[1])); }
// up6 110111
double f4261(Value X_35418, Value hh_35399, double H6_35383, Value a0_35395, Value b0_35396) { 
return (f4256(X_35418, H6_35383, a0_35395, b0_35396) + 1.0);
}
Value w4261(const Call& c) { (void)c; const Value hh_35399 = c.fn->held_()[0]; const double H6_35383 = num(c.fn->held_()[1]); const Value a0_35395 = c.fn->held_()[2]; const Value b0_35396 = c.fn->held_()[3]; return Value(f4261(c[0], hh_35399, H6_35383, a0_35395, b0_35396)); }
// function 110326
Value w4309(const Call& c) { (void)c;     Value v_35704 = c[0]; 
return Value((num(v_35704) * 0.95));
}
// add10 112829
Value f4344(double i_35880, Value w_35881, Value d_35882, Value n3_35883, Value p_35884, Value more7_35885, double least_35886, Value one8_35795, Value D9_35783) { if (missing(more7_35885)) more7_35885 = one8_35795; if (missing(least_35886)) least_35886 = 0.16; 
if ((less(w_35881, Value(0.01), 0) || less(element(D9_35783, (i_35880 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_35887 = (f4332(Value(i_35880), p_35884, Value(least_35886), D9_35783) * num(w_35881));
if ((k_35887 < 0.01)) {
return undefined;
}
double x_35888 = (num(element(element(d_35882, 0.0), n3_35883)) * k_35887); double y_35889 = (num(element(element(d_35882, 1.0), n3_35883)) * k_35887); double z_35890 = (num(element(element(d_35882, 2.0), n3_35883)) * k_35887);
{ double e_35891 = 0.0;
for (; ({ double t69484 = e_35891; less(Value(t69484), lengthOf(more7_35885, SITE(43006)), 0); }); (e_35891 = (e_35891 + 1.0))) {
{
Value o_35892 = add(Value(i_35880), element(more7_35885, e_35891));
(void)({ const Value t69485 = D9_35783; const Value t69486 = o_35892; const Value t69487 = element(t69485, t69486); const Value t69488 = add(t69487, Value(x_35888)); put(t69485, t69486, t69488); t69488; });
(void)({ const Value t69489 = D9_35783; const Value t69490 = add(o_35892, Value(1.0)); const Value t69491 = element(t69489, t69490); const Value t69492 = add(t69491, Value(y_35889)); put(t69489, t69490, t69492); t69492; });
(void)({ const Value t69493 = D9_35783; const Value t69494 = add(o_35892, Value(2.0)); const Value t69495 = element(t69493, t69494); const Value t69496 = add(t69495, Value(z_35890)); put(t69493, t69494, t69496); t69496; });
}
} }
return undefined;
}
// function 113085
Value w4392(const Call& c) { (void)c;     Value v_36155 = c[0]; 
return Value((num(v_36155) * 0.3));
}
// function 113123
Value w4400(const Call& c) { (void)c;   const Value pipes_36116 = c.fn->held_()[0]; const Value t_36182 = c.fn->held_()[1];  Value x2_36183 = c[0]; Value y2_36184 = c[1]; Value r4_36185 = c[2]; Value t70552 = c[3]; if (t70552.undef()) t70552 = r4_36185; Value ry_36186 = t70552; Value t70553 = c[4]; if (t70553.undef()) t70553 = Value(true); Value both_36187 = t70553; 
(void)({ const Value t70554 = pipes_36116; ({ const Value t70555[] = {listed({x2_36183, y2_36184, r4_36185, ry_36186, both_36187})}; invoke(t70554, NM(2), SITE(43656), t70555, uint32_t(1)); }); });
(void)({ const Value t70556[] = {x2_36183, y2_36184, r4_36185, ry_36186, both_36187}; call(t_36182, undefined, t70556, uint32_t(5)); });
return undefined;
}
// function 113200
Value w4407(const Call& c) { (void)c;   const Value wideH_36128 = c.fn->held_()[0]; const Value Lh_36120 = c.fn->held_()[1]; const double zH_36121 = num(c.fn->held_()[2]); const Value E2_36089 = c.fn->held_()[3]; const Value w_36099 = c.fn->held_()[4]; const Value len2_36101 = c.fn->held_()[5]; const Value Ol_36109 = c.fn->held_()[6];  Value __36208 = c[0]; Value y_36209 = c[1]; 
return Value(f4405(Value(Jmin(num(y_36209), (num(Lh_36120) - 2.0))), zH_36121, E2_36089, w_36099, len2_36101, Ol_36109));
}
// burn 126826
Value f4623(Value x_37415, Value list5_37416, Value t_37417, bool all6_37418, Value lamps3_37419) { Globals& G = *now_; 
if (!(({ Value t72316 = get(t_37417, NM(1392), SITE(44426)); equal(t72316, ({ 0.0; undefined; })); }) || less(get(t_37417, NM(1392), SITE(44427)), Value(0.0), 1))) {
return undefined;
}
for (Walk t72317(list5_37416); t72317.next();) { const Value t72318 = listOf(t72317.now()); Value what_37420 = element(t72318, 0.0); Value X_37421 = element(t72318, 1.0); Value y_37422 = element(t72318, 2.0); Value w_37423 = element(t72318, 3.0); Value h4_37424 = element(t72318, 4.0); Value c2_37425 = element(t72318, 5.0);
{
if ((!all6_37418 && !truthy(({ const Value t72319 = G.BURNS_3893; const Value t72320 = element(t72319, what_37420); ({ const Value t72321[] = {t_37417, lamps3_37419}; call(t72320, t72319, t72321, uint32_t(2)); }); })))) {
continue;
}
double Y_37426 = (-num(y_37422)); double r_37427 = (Jmax(num(w_37423), num(h4_37424)) * 1.5); Value v_37428 = element(G.LIT5_3891, c2_37425); Value g_37429 = ({ const Value t72322 = x_37415; ({ const Value t72323[] = {X_37421, Value(Y_37426), Value(0.0), X_37421, Value(Y_37426), Value(r_37427)}; invoke(t72322, NM(42), SITE(44428), t72323, uint32_t(6)); }); });
(void)({ const Value t72324 = g_37429; ({ const Value t72325[] = {Value(0.0), glue({TX(85), v_37428, TX(2573)})}; invoke(t72324, NM(43), SITE(44429), t72325, uint32_t(2)); }); });
(void)({ const Value t72326 = g_37429; ({ const Value t72327[] = {Value(0.45), glue({TX(85), v_37428, TX(1620)})}; invoke(t72326, NM(43), SITE(44430), t72327, uint32_t(2)); }); });
(void)({ const Value t72328 = g_37429; ({ const Value t72329[] = {Value(1.0), glue({TX(85), v_37428, TX(254)})}; invoke(t72328, NM(43), SITE(44431), t72329, uint32_t(2)); }); });
(void)({ const Value t72330 = g_37429; set(x_37415, NM(25), t72330, SITE(44432)); t72330; });
(void)({ const Value t72331 = x_37415; ({ const Value t72332[] = {Value((num(X_37421) - r_37427)), Value((Y_37426 - r_37427)), Value((2.0 * r_37427)), Value((2.0 * r_37427))}; invoke(t72331, NM(44), SITE(44433), t72332, uint32_t(4)); }); });
(void)({ const Value t72333 = glue({TX(2404), v_37428, TX(21)}); set(x_37415, NM(25), t72333, SITE(44434)); t72333; });
double e_37430 = (Jmin(num(w_37423), num(h4_37424)) * 0.22); double a2_37431 = ((num(X_37421) - (num(w_37423) / 2.0)) + 0.12); double b_37432 = ((Y_37426 - (num(h4_37424) / 2.0)) + 0.12); double W8_37433 = (num(w_37423) - 0.24); double H6_37434 = (num(h4_37424) - 0.24);
(void)({ const Value t72334 = x_37415; invoke(t72334, NM(159), SITE(44435), nullptr, uint32_t(0)); });
(void)({ const Value t72335 = x_37415; ({ const Value t72336[] = {Value((a2_37431 + e_37430)), Value(b_37432)}; invoke(t72335, NM(166), SITE(44436), t72336, uint32_t(2)); }); });
(void)({ const Value t72337 = x_37415; ({ const Value t72338[] = {Value(((a2_37431 + W8_37433) - e_37430)), Value(b_37432)}; invoke(t72337, NM(165), SITE(44437), t72338, uint32_t(2)); }); });
(void)({ const Value t72339 = x_37415; ({ const Value t72340[] = {Value((a2_37431 + W8_37433)), Value((b_37432 + e_37430))}; invoke(t72339, NM(165), SITE(44438), t72340, uint32_t(2)); }); });
(void)({ const Value t72341 = x_37415; ({ const Value t72342[] = {Value((a2_37431 + W8_37433)), Value(((b_37432 + H6_37434) - e_37430))}; invoke(t72341, NM(165), SITE(44439), t72342, uint32_t(2)); }); });
(void)({ const Value t72343 = x_37415; ({ const Value t72344[] = {Value(((a2_37431 + W8_37433) - e_37430)), Value((b_37432 + H6_37434))}; invoke(t72343, NM(165), SITE(44440), t72344, uint32_t(2)); }); });
(void)({ const Value t72345 = x_37415; ({ const Value t72346[] = {Value((a2_37431 + e_37430)), Value((b_37432 + H6_37434))}; invoke(t72345, NM(165), SITE(44441), t72346, uint32_t(2)); }); });
(void)({ const Value t72347 = x_37415; ({ const Value t72348[] = {Value(a2_37431), Value(((b_37432 + H6_37434) - e_37430))}; invoke(t72347, NM(165), SITE(44442), t72348, uint32_t(2)); }); });
(void)({ const Value t72349 = x_37415; ({ const Value t72350[] = {Value(a2_37431), Value((b_37432 + e_37430))}; invoke(t72349, NM(165), SITE(44443), t72350, uint32_t(2)); }); });
(void)({ const Value t72351 = x_37415; invoke(t72351, NM(164), SITE(44444), nullptr, uint32_t(0)); });
(void)({ const Value t72352 = x_37415; invoke(t72352, NM(161), SITE(44445), nullptr, uint32_t(0)); });
(void)({ const Value t72353 = TX(2574); set(x_37415, NM(25), t72353, SITE(44446)); t72353; });
(void)({ const Value t72354 = x_37415; ({ const Value t72355[] = {Value((num(X_37421) - (num(w_37423) * 0.22))), Value((Y_37426 - (num(h4_37424) * 0.24))), Value((num(w_37423) * 0.44)), Value((num(h4_37424) * 0.36))}; invoke(t72354, NM(44), SITE(44447), t72355, uint32_t(4)); }); });
}
}
return undefined;
}
// h4 132132
Value f4657(double e_37597, Value w_37578, Value side7_37595, Box* i_37591) { Globals& G = *now_; 
return ({ const Value t72595[] = {get(w_37578, NM(106), SITE(44600)), Value(((7900.0 + e_37597) + (less(side7_37595, Value(0.0), 1) ? 40.0 : 0.0))), i_37591->v}; call(G.hash_224, undefined, t72595, uint32_t(3)); });
}
// fork 137134
Value f4692(Value x_37826, Value box10_37827, Value q2_37828) { Globals& G = *now_; 
Value B12_37829 = ({ Value t73080 = G.BIKES3_4184; element(t73080, get(q2_37828, NM(928), SITE(44971))); });
if (!truthy(B12_37829)) {
return undefined;
}
const Value t73081 = q2_37828; needObject(t73081); Value f3_37830 = get(t73081, NM(181), SITE(44972)); Value hy2_37831 = get(t73081, NM(604), SITE(44973)); Value cx_37832 = ({ Value t73082 = get(box10_37827, NM(7), SITE(44974)); add(t73082, Value((num(get(box10_37827, NM(4), SITE(44975))) / 2.0))); }); double turn5_37833 = (num(({ const Value t73083[] = {({ const Value t73084 = get(q2_37828, NM(363), SITE(44976)); truthy(t73084) ? t73084 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp16_4183, undefined, t73083, uint32_t(3)); })) * 0.12); Value P14_37834 = Value(function(w4693, "P14", 3, {B12_37829, Value(turn5_37833), cx_37832, f3_37830, box10_37827, hy2_37831}, 2));


(void)({ const Value t73085 = x_37826; invoke(t73085, NM(31), SITE(44977), nullptr, uint32_t(0)); });
(void)({ const Value t73087 = ({ const Value t73086 = get(q2_37828, NM(606), SITE(44978)); !t73086.none() ? t73086 : Value(1.0); }); set(x_37826, NM(45), t73087, SITE(44979)); t73087; });
(void)({ const Value t73088 = x_37826; invoke(t73088, NM(159), SITE(44980), nullptr, uint32_t(0)); });
(void)({ const Value t73089 = x_37826; ({ const Value t73090[] = {get(box10_37827, NM(7), SITE(44981)), get(box10_37827, NM(8), SITE(44982)), get(box10_37827, NM(4), SITE(44983)), get(box10_37827, NM(182), SITE(44984))}; invoke(t73089, NM(214), SITE(44985), t73090, uint32_t(4)); }); });
(void)({ const Value t73091 = x_37826; invoke(t73091, NM(290), SITE(44986), nullptr, uint32_t(0)); });
(void)({ const Value t73092 = TX(82); set(x_37826, NM(156), t73092, SITE(44987)); t73092; });
double crown3_37839 = 90.0; double best2_37840 = 1000000000.0;
{ double a2_37869 = 40.0;
for (; (a2_37869 < 110.0); (void)(a2_37869 = (a2_37869 + 2.0))) {
{
const Value t73095 = listOf(({ Value t73094 = get(B12_37829, NM(126), SITE(44988)); f4698(t73094, a2_37869, B12_37829); })); Value h4_37870 = element(t73095, 0.0); Value z_37871 = element(t73095, 1.0); double y_37872 = ((num(get(B12_37829, NM(632), SITE(44989))) - num(h4_37870)) / num(z_37871));
if ((y_37872 < best2_37840)) {
{
(void)(best2_37840 = y_37872);
(void)(crown3_37839 = a2_37869);
}
}
}
} }
(void)({ Value t73096 = get(B12_37829, NM(126), SITE(44990)); Value t73097 = get(B12_37829, NM(4), SITE(44991)); double t73098 = crown3_37839; f4699(t73096, t73097, t73098, 178.0, f4694(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_37828), MISSING, MISSING, x_37826, P14_37834, B12_37829); });
(void)({ Value t73099 = get(B12_37829, NM(126), SITE(44992)); Value t73100 = get(B12_37829, NM(4), SITE(44993)); double t73101 = crown3_37839; Value t73102 = f4694(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_37828); f4699(t73099, t73100, t73101, 178.0, t73102, 1.0, (num(get(B12_37829, NM(4), SITE(44994))) * 0.62), x_37826, P14_37834, B12_37829); });
(void)({ Value t73103 = get(B12_37829, NM(126), SITE(44995)); Value t73104 = get(B12_37829, NM(4), SITE(44996)); double t73105 = crown3_37839; Value t73106 = f4694(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_37828); f4699(t73103, t73104, t73105, 178.0, t73106, (-1.0), (num(get(B12_37829, NM(4), SITE(44997))) * 0.62), x_37826, P14_37834, B12_37829); });
{
double gap3_37873 = (truthy(get(B12_37829, NM(1821), SITE(44998))) ? 0.062 : 0.04); Value sharp_37874 = ({ const Value t73107[] = {Value((1.25 - (std::fabs(num(get(q2_37828, NM(167), SITE(44999)))) / 7.0)))}; call(G.clamp16_4183, undefined, t73107, uint32_t(1)); }); double step4_37875 = (((gap3_37873 / num(get(B12_37829, NM(126), SITE(45000)))) * 180.0) / M_PI); double o_37876 = Jmod(((({ double t73108 = Jmod(num(get(q2_37828, NM(77), SITE(45001))), (gap3_37873 * 10000.0)); (t73108 / num(get(B12_37829, NM(126), SITE(45002)))); }) * 180.0) / M_PI), step4_37875);
if (less(sharp_37874, Value(0.02), 1)) {
{
(void)({ const Value t73110 = ({ Value t73109 = (truthy(get(B12_37829, NM(1821), SITE(45003))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f4694(t73109, (0.85 * num(sharp_37874)), q2_37828); }); set(x_37826, NM(158), t73110, SITE(45004)); t73110; });
{ double a2_37877 = ((crown3_37839 + step4_37875) - Jmod((Jmod(o_37876, step4_37875) + step4_37875), step4_37875));
for (; (a2_37877 < 176.0); (void)(a2_37877 = (a2_37877 + step4_37875))) {
{
double w_37878 = (num(get(B12_37829, NM(4), SITE(45005))) * 0.9); double c2_37879 = (num(get(B12_37829, NM(4), SITE(45006))) * 0.16); const Value t73113 = listOf(({ Value t73112 = get(B12_37829, NM(126), SITE(45007)); f4698(t73112, a2_37877, B12_37829); })); Value h4_37880 = element(t73113, 0.0); Value z_37881 = element(t73113, 1.0); const Value t73115 = listOf(({ Value t73114 = get(B12_37829, NM(126), SITE(45008)); f4698(t73114, (a2_37877 - (step4_37875 * 0.8)), B12_37829); })); Value h22_37882 = element(t73115, 0.0); Value z2_37883 = element(t73115, 1.0);
(void)({ const double t73116 = Jmax(1.0, (((truthy(get(B12_37829, NM(1821), SITE(45009))) ? 0.02 : 0.008) / num(z_37881)) * num(f3_37830))); set(x_37826, NM(162), Value(t73116), SITE(45010)); t73116; });
(void)({ const Value t73117 = x_37826; invoke(t73117, NM(159), SITE(45011), nullptr, uint32_t(0)); });
for (Walk t73118(listed({Value((-1.0)), Value(1.0)})); t73118.next();) { Value e_37884 = t73118.now();
{
(void)({ const Value t73119 = x_37826; ({ Arr* t73120 = array(1); spread(t73120, ({ const Value t73121[] = {Value((num(e_37884) * w_37878)), h4_37880, z_37881}; call(P14_37834, undefined, t73121, uint32_t(3)); })); const Value t73120r = invoke(t73119, NM(166), SITE(45012), t73120->a, uint32_t(t73120->n)); keep(t73120); t73120r; }); });
(void)({ const Value t73122 = x_37826; ({ Arr* t73123 = array(1); spread(t73123, ({ const Value t73124[] = {Value((num(e_37884) * c2_37879)), h22_37882, z2_37883}; call(P14_37834, undefined, t73124, uint32_t(3)); })); const Value t73123r = invoke(t73122, NM(165), SITE(45013), t73123->a, uint32_t(t73123->n)); keep(t73123); t73123r; }); });
}
}
(void)({ const Value t73125 = x_37826; invoke(t73125, NM(163), SITE(45014), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t73126 = get(B12_37829, NM(126), SITE(45015)); double t73127 = (num(get(B12_37829, NM(4), SITE(45016))) * 0.12); double t73128 = crown3_37839; f4699(t73126, Value(t73127), t73128, 178.0, f4694(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_37828), MISSING, MISSING, x_37826, P14_37834, B12_37829); });
}
Value body3_37841 = get(q2_37828, NM(6), SITE(45017));
if (truthy(get(B12_37829, NM(1821), SITE(45018)))) {
{
Value L3_37885 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_37888 = f4700((-1.0), L3_37885, P14_37834); Value ri_37889 = ({ const Value t73129 = f4700(1.0, L3_37885, P14_37834); invoke(t73129, NM(201), SITE(45019), nullptr, uint32_t(0)); }); Value n0_37890 = ({ const Value t73130[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P14_37834, undefined, t73130, uint32_t(3)); }); Value n1_37891 = ({ const Value t73131[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P14_37834, undefined, t73131, uint32_t(3)); });
(void)({ const Value t73132 = x_37826; invoke(t73132, NM(159), SITE(45020), nullptr, uint32_t(0)); });
(void)({ const Value t73133 = x_37826; ({ Arr* t73134 = array(1); spread(t73134, element(le_37888, 0.0)); const Value t73134r = invoke(t73133, NM(166), SITE(45021), t73134->a, uint32_t(t73134->n)); keep(t73134); t73134r; }); });
(void)f4702(le_37888, x_37826);
(void)({ const Value t73135 = x_37826; ({ Arr* t73136 = array(3); spread(t73136, n0_37890); spread(t73136, n1_37891); spread(t73136, element(ri_37889, 0.0)); const Value t73136r = invoke(t73135, NM(213), SITE(45022), t73136->a, uint32_t(t73136->n)); keep(t73136); t73136r; }); });
(void)f4702(ri_37889, x_37826);
(void)({ const Value t73137 = x_37826; invoke(t73137, NM(164), SITE(45023), nullptr, uint32_t(0)); });
Value y02_37892 = element(({ const Value t73138[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P14_37834, undefined, t73138, uint32_t(3)); }), 1.0); Value y12_37893 = element(({ const Value t73139[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P14_37834, undefined, t73139, uint32_t(3)); }), 1.0); Value g_37894 = ({ const Value t73140 = x_37826; ({ const Value t73141[] = {Value(0.0), y02_37892, Value(0.0), y12_37893}; invoke(t73140, NM(265), SITE(45024), t73141, uint32_t(4)); }); });
(void)({ const Value t73142 = g_37894; ({ const Value t73143[] = {Value(0.0), f4694(f4696(body3_37841, Value(1.06)), MISSING, q2_37828)}; invoke(t73142, NM(43), SITE(45025), t73143, uint32_t(2)); }); });
(void)({ const Value t73144 = g_37894; ({ const Value t73145[] = {Value(0.5), f4694(f4696(body3_37841, Value(0.92)), MISSING, q2_37828)}; invoke(t73144, NM(43), SITE(45026), t73145, uint32_t(2)); }); });
(void)({ const Value t73146 = g_37894; ({ const Value t73147[] = {Value(1.0), f4694(f4696(body3_37841, Value(0.7)), MISSING, q2_37828)}; invoke(t73146, NM(43), SITE(45027), t73147, uint32_t(2)); }); });
(void)({ const Value t73148 = g_37894; set(x_37826, NM(25), t73148, SITE(45028)); t73148; });
(void)({ const Value t73149 = x_37826; invoke(t73149, NM(161), SITE(45029), nullptr, uint32_t(0)); });
(void)({ const Value t73150 = f4694(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_37828); set(x_37826, NM(158), t73150, SITE(45030)); t73150; });
(void)({ const double t73151 = 1.2; set(x_37826, NM(162), Value(t73151), SITE(45031)); t73151; });
(void)({ const Value t73152 = x_37826; invoke(t73152, NM(163), SITE(45032), nullptr, uint32_t(0)); });
(void)({ const Value t73153 = f4694(f4696(body3_37841, Value(0.55)), 0.8, q2_37828); set(x_37826, NM(158), t73153, SITE(45033)); t73153; });
(void)({ const double t73154 = 1.0; set(x_37826, NM(162), Value(t73154), SITE(45034)); t73154; });
for (Walk t73155(listed({Value((-1.0)), Value(1.0)})); t73155.next();) { Value e_37901 = t73155.now();
{
(void)({ const Value t73156 = x_37826; invoke(t73156, NM(159), SITE(45035), nullptr, uint32_t(0)); });
for (Walk t73157(L3_37885); t73157.next();) { const Value t73158 = listOf(t73157.now()); Value z_37902 = element(t73158, 0.0); Value w_37903 = element(t73158, 1.0); Value h4_37904 = element(t73158, 2.0);
(void)({ const Value t73159 = x_37826; ({ Arr* t73160 = array(1); spread(t73160, ({ const Value t73161[] = {Value(((num(e_37901) * num(w_37903)) * 0.5)), h4_37904, z_37902}; call(P14_37834, undefined, t73161, uint32_t(3)); })); const Value t73160r = invoke(t73159, NM(165), SITE(45036), t73160->a, uint32_t(t73160->n)); keep(t73160); t73160r; }); });
}
(void)({ const Value t73162 = x_37826; invoke(t73162, NM(163), SITE(45037), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t73163 = listOf(get(B12_37829, NM(432), SITE(45038))); Value a1_37905 = element(t73163, 1.0); Value w_37906 = element(t73163, 2.0); Value up6_37907 = element(t73163, 3.0); Value r_37908 = add(get(B12_37829, NM(126), SITE(45039)), up6_37907); Value base10_37909 = (truthy(({ const Value t73166 = get(B12_37829, NM(259), SITE(45041)); !truthy(t73166) ? t73166 : Value(less(({ Value t73165 = ({ Value t73164 = element(body3_37841, 0.0); add(t73164, element(body3_37841, 1.0)); }); add(t73165, element(body3_37841, 2.0)); }), Value(60.0), 0)); })) ? get(B12_37829, NM(259), SITE(45040)) : body3_37841);
double a0_37910 = 90.0; double m3_37911 = 1000000000.0;
{ double a2_37919 = 40.0;
for (; (a2_37919 < 120.0); (void)(a2_37919 = (a2_37919 + 1.0))) {
{
const Value t73168 = listOf(f4698(r_37908, a2_37919, B12_37829)); Value h4_37920 = element(t73168, 0.0); Value z_37921 = element(t73168, 1.0); double y_37922 = ((num(get(B12_37829, NM(632), SITE(45042))) - num(h4_37920)) / num(z_37921));
if ((y_37922 < m3_37911)) {
{
(void)(m3_37911 = y_37922);
(void)(a0_37910 = a2_37919);
}
}
}
} }
Value L3_37912 = Value(array()); Value R3_37913 = Value(array());
{ double a2_37923 = a0_37910;
for (; less(Value(a2_37923), a1_37905, 2); (void)(a2_37923 = (a2_37923 + 3.0))) {
{
const Value t73170 = listOf(f4698(r_37908, a2_37923, B12_37829)); Value h4_37924 = element(t73170, 0.0); Value z_37925 = element(t73170, 1.0);
(void)({ const Value t73171 = L3_37912; ({ const Value t73172[] = {({ const Value t73173[] = {Value((-num(w_37906))), Value((num(h4_37924) - 0.022)), z_37925}; call(P14_37834, undefined, t73173, uint32_t(3)); })}; invoke(t73171, NM(2), SITE(45043), t73172, uint32_t(1)); }); });
(void)({ const Value t73174 = R3_37913; ({ const Value t73175[] = {({ const Value t73176[] = {w_37906, Value((num(h4_37924) - 0.022)), z_37925}; call(P14_37834, undefined, t73176, uint32_t(3)); })}; invoke(t73174, NM(2), SITE(45044), t73175, uint32_t(1)); }); });
}
} }
double wide4_37914 = (num(element(element(R3_37913, double(i32(num(lengthOf(R3_37913, SITE(45045)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_37832)); Value g_37915 = ({ const Value t73177 = x_37826; ({ const Value t73178[] = {Value((num(cx_37832) - wide4_37914)), Value(0.0), add(cx_37832, Value(wide4_37914)), Value(0.0)}; invoke(t73177, NM(265), SITE(45046), t73178, uint32_t(4)); }); });
for (Walk t73179(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t73179.next();) { const Value t73180 = listOf(t73179.now()); Value t_37926 = element(t73180, 0.0); Value k_37927 = element(t73180, 1.0);
(void)({ const Value t73181 = g_37915; ({ const Value t73182[] = {t_37926, f4694(f4696(base10_37909, k_37927), MISSING, q2_37828)}; invoke(t73181, NM(43), SITE(45047), t73182, uint32_t(2)); }); });
}
Value tip2_37916 = ({ Arr* t73183 = array(2); t73183->push(Value(0.0)); spread(t73183, f4698(r_37908, a0_37910, B12_37829)); const Value t73183r = call(P14_37834, undefined, t73183->a, uint32_t(t73183->n)); keep(t73183); t73183r; }); Value e_37917 = element(R3_37913, 0.0);
(void)({ const Value t73184 = x_37826; invoke(t73184, NM(159), SITE(45048), nullptr, uint32_t(0)); });
(void)({ const Value t73185 = x_37826; ({ Arr* t73186 = array(1); spread(t73186, element(L3_37912, (num(lengthOf(L3_37912, SITE(45049))) - 1.0))); const Value t73186r = invoke(t73185, NM(166), SITE(45050), t73186->a, uint32_t(t73186->n)); keep(t73186); t73186r; }); });
{ double n3_37928 = (num(lengthOf(L3_37912, SITE(45051))) - 1.0);
for (; (n3_37928 >= 0.0); (n3_37928 = (n3_37928 - 1.0))) {
(void)({ const Value t73188 = x_37826; ({ Arr* t73189 = array(1); spread(t73189, element(L3_37912, n3_37928)); const Value t73189r = invoke(t73188, NM(165), SITE(45052), t73189->a, uint32_t(t73189->n)); keep(t73189); t73189r; }); });
} }
(void)({ const Value t73190 = x_37826; ({ Arr* t73191 = array(5); t73191->push(({ Value t73193 = element(element(L3_37912, 0.0), 0.0); add(t73193, Value((({ Value t73192 = element(tip2_37916, 0.0); (num(t73192) - num(element(element(L3_37912, 0.0), 0.0))); }) * 0.1))); })); t73191->push(({ Value t73195 = element(tip2_37916, 1.0); add(t73195, Value((({ Value t73194 = element(e_37917, 1.0); (num(t73194) - num(element(tip2_37916, 1.0))); }) * 0.25))); })); t73191->push(Value(({ Value t73197 = element(tip2_37916, 0.0); (num(t73197) - (({ Value t73196 = element(e_37917, 0.0); (num(t73196) - num(element(tip2_37916, 0.0))); }) * 0.55)); }))); t73191->push(element(tip2_37916, 1.0)); spread(t73191, tip2_37916); const Value t73191r = invoke(t73190, NM(213), SITE(45053), t73191->a, uint32_t(t73191->n)); keep(t73191); t73191r; }); });
(void)({ const Value t73198 = x_37826; ({ Arr* t73199 = array(5); t73199->push(({ Value t73201 = element(tip2_37916, 0.0); add(t73201, Value((({ Value t73200 = element(e_37917, 0.0); (num(t73200) - num(element(tip2_37916, 0.0))); }) * 0.55))); })); t73199->push(element(tip2_37916, 1.0)); t73199->push(Value(({ Value t73203 = element(e_37917, 0.0); (num(t73203) - (({ Value t73202 = element(e_37917, 0.0); (num(t73202) - num(element(tip2_37916, 0.0))); }) * 0.1)); }))); t73199->push(({ Value t73205 = element(tip2_37916, 1.0); add(t73205, Value((({ Value t73204 = element(e_37917, 1.0); (num(t73204) - num(element(tip2_37916, 1.0))); }) * 0.25))); })); spread(t73199, e_37917); const Value t73199r = invoke(t73198, NM(213), SITE(45054), t73199->a, uint32_t(t73199->n)); keep(t73199); t73199r; }); });
for (Walk t73206(R3_37913); t73206.next();) { Value q3_37929 = t73206.now();
(void)({ const Value t73207 = x_37826; ({ Arr* t73208 = array(1); spread(t73208, q3_37929); const Value t73208r = invoke(t73207, NM(165), SITE(45055), t73208->a, uint32_t(t73208->n)); keep(t73208); t73208r; }); });
}
(void)({ const Value t73209 = x_37826; invoke(t73209, NM(164), SITE(45056), nullptr, uint32_t(0)); });
(void)({ const Value t73210 = g_37915; set(x_37826, NM(25), t73210, SITE(45057)); t73210; });
(void)({ const Value t73211 = x_37826; invoke(t73211, NM(161), SITE(45058), nullptr, uint32_t(0)); });
(void)({ const Value t73212 = f4694(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_37828); set(x_37826, NM(158), t73212, SITE(45059)); t73212; });
(void)({ const double t73213 = 1.2; set(x_37826, NM(162), Value(t73213), SITE(45060)); t73213; });
(void)({ const Value t73214 = x_37826; invoke(t73214, NM(163), SITE(45061), nullptr, uint32_t(0)); });
Value sh3_37918 = ({ const Value t73215 = x_37826; ({ const Value t73216[] = {Value(0.0), element(tip2_37916, 1.0), Value(0.0), ({ Value t73219 = element(tip2_37916, 1.0); add(t73219, Value((({ Value t73218 = ({ Value t73217 = get(box10_37827, NM(8), SITE(45062)); add(t73217, get(box10_37827, NM(182), SITE(45063))); }); (num(t73218) - num(element(tip2_37916, 1.0))); }) * 0.6))); })}; invoke(t73215, NM(265), SITE(45064), t73216, uint32_t(4)); }); });
(void)({ const Value t73220 = sh3_37918; ({ const Value t73221[] = {Value(0.0), TX(2609)}; invoke(t73220, NM(43), SITE(45065), t73221, uint32_t(2)); }); });
(void)({ const Value t73222 = sh3_37918; ({ const Value t73223[] = {Value(0.35), TX(2610)}; invoke(t73222, NM(43), SITE(45066), t73223, uint32_t(2)); }); });
(void)({ const Value t73224 = sh3_37918; ({ const Value t73225[] = {Value(1.0), TX(2611)}; invoke(t73224, NM(43), SITE(45067), t73225, uint32_t(2)); }); });
(void)({ const Value t73226 = sh3_37918; set(x_37826, NM(25), t73226, SITE(45068)); t73226; });
(void)({ const Value t73227 = x_37826; invoke(t73227, NM(161), SITE(45069), nullptr, uint32_t(0)); });
(void)({ const Value t73228 = f4694(f4696(base10_37909, Value(0.45)), 0.7, q2_37828); set(x_37826, NM(158), t73228, SITE(45070)); t73228; });
(void)({ const double t73229 = 1.0; set(x_37826, NM(162), Value(t73229), SITE(45071)); t73229; });
for (Walk t73230(listed({Value((-1.0)), Value(1.0)})); t73230.next();) { Value s2_37930 = t73230.now();
{
(void)({ const Value t73231 = x_37826; invoke(t73231, NM(159), SITE(45072), nullptr, uint32_t(0)); });
{ double a2_37931 = (a0_37910 + 3.0);
for (; less(Value(a2_37931), a1_37905, 2); (void)(a2_37931 = (a2_37931 + 3.0))) {
{
const Value t73233 = listOf(f4698(r_37908, a2_37931, B12_37829)); Value h4_37932 = element(t73233, 0.0); Value z_37933 = element(t73233, 1.0);
(void)({ const Value t73234 = x_37826; ({ Arr* t73235 = array(1); spread(t73235, ({ const Value t73236[] = {Value(((num(s2_37930) * num(w_37906)) * 0.86)), Value((num(h4_37932) - 0.014)), z_37933}; call(P14_37834, undefined, t73236, uint32_t(3)); })); const Value t73235r = invoke(t73234, NM(165), SITE(45073), t73235->a, uint32_t(t73235->n)); keep(t73235); t73235r; }); });
}
} }
(void)({ const Value t73237 = x_37826; invoke(t73237, NM(163), SITE(45074), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t73238 = x_37826; invoke(t73238, NM(38), SITE(45075), nullptr, uint32_t(0)); });
return undefined;
}
// strip5 137145
Value f4699(Value r_37856, Value w_37857, double a0_37858, double a1_37859, Value fill_37860, double side7_37861, double inner2_37862, Value x_37826, Value P14_37834, Value B12_37829) { if (missing(side7_37861)) side7_37861 = 1.0; if (missing(inner2_37862)) inner2_37862 = 0.0; 
(void)({ const Value t73249 = x_37826; invoke(t73249, NM(159), SITE(45084), nullptr, uint32_t(0)); });
{ double a2_37863 = a0_37858;
for (; (a2_37863 <= (a1_37859 + 0.1)); (void)(a2_37863 = (a2_37863 + 4.0))) {
{
const Value t73251 = listOf(f4698(r_37856, a2_37863, B12_37829)); Value h4_37864 = element(t73251, 0.0); Value z_37865 = element(t73251, 1.0);
(void)({ const Value t73252 = x_37826; ({ Arr* t73253 = array(1); spread(t73253, ({ const Value t73254[] = {Value((side7_37861 * num(w_37857))), h4_37864, z_37865}; call(P14_37834, undefined, t73254, uint32_t(3)); })); const Value t73253r = invoke(t73252, NM(165), SITE(45085), t73253->a, uint32_t(t73253->n)); keep(t73253); t73253r; }); });
}
} }
{ double a2_37866 = a1_37859;
for (; (a2_37866 >= (a0_37858 - 0.1)); (void)(a2_37866 = (a2_37866 - 4.0))) {
{
const Value t73256 = listOf(f4698(r_37856, a2_37866, B12_37829)); Value h4_37867 = element(t73256, 0.0); Value z_37868 = element(t73256, 1.0);
(void)({ const Value t73257 = x_37826; ({ Arr* t73258 = array(1); spread(t73258, ({ const Value t73259[] = {Value(((side7_37861 * inner2_37862) - num((truthy(inner2_37862) ? Value(0.0) : w_37857)))), h4_37867, z_37868}; call(P14_37834, undefined, t73259, uint32_t(3)); })); const Value t73258r = invoke(t73257, NM(165), SITE(45086), t73258->a, uint32_t(t73258->n)); keep(t73258); t73258r; }); });
}
} }
(void)({ const Value t73260 = x_37826; invoke(t73260, NM(164), SITE(45087), nullptr, uint32_t(0)); });
(void)({ const Value t73261 = fill_37860; set(x_37826, NM(25), t73261, SITE(45088)); t73261; });
(void)({ const Value t73262 = x_37826; invoke(t73262, NM(161), SITE(45089), nullptr, uint32_t(0)); });
return undefined;
}
// programme 145887
Value f4782(Value songs_38450, Value lines4_38451, Value rnd5_38452) { Globals& G = *now_; if (missing(rnd5_38452)) rnd5_38452 = get(global(NM(14), SITE(45738)), NM(1268), SITE(45739)); 

Value l_38454 = null;
{ double i_38469 = 0.0;
for (; ((i_38469 < 200.0) && !truthy(l_38454)); (i_38469 = (i_38469 + 1.0))) {
(void)(l_38454 = f4783(songs_38450, rnd5_38452));
} }
(void)({ Value t74350 = l_38454; if (t74350.none()) { t74350 = ({ const Value t74351[] = {songs_38450, rnd5_38452}; call(G.mix15_4443, undefined, t74351, uint32_t(2)); }); l_38454 = t74350; } t74350; });
if (!truthy(lengthOf(lines4_38451, SITE(45740)))) {
return l_38454;
}
Value blocks3_38455 = Value(array());
{ Box* n3_38470 = box(lengthOf(l_38454, SITE(45741)));
for (bool t74352 = false;; t74352 = true) { if (t74352) { n3_38470 = box(n3_38470->v);  } if (!less(n3_38470->v, Value(0.0), 1)) break;
{
Value g_38471 = ({ const Value t74353 = listed({Value(3.0), Value(4.0)}); ({ const Value t74354[] = {Value(function(w4787, "", 1, {Value(reinterpret_cast<uint64_t>(n3_38470), 0)}, 2))}; invoke(t74353, NM(52), SITE(45742), t74354, uint32_t(1)); }); }); Value k_38472 = (truthy(lengthOf(g_38471, SITE(45744))) ? element(g_38471, double(i32(({ Value t74355 = call(rnd5_38452, undefined, nullptr, uint32_t(0)); (num(t74355) * num(lengthOf(g_38471, SITE(45743)))); })) | i32(0.0))) : n3_38470->v);
(void)({ const Value t74356 = blocks3_38455; ({ const Value t74357[] = {({ const Value t74358 = l_38454; ({ const Value t74359[] = {Value(0.0), k_38472}; invoke(t74358, NM(318), SITE(45745), t74359, uint32_t(2)); }); })}; invoke(t74356, NM(2), SITE(45746), t74357, uint32_t(1)); }); });
(void)(n3_38470->v = Value((num(n3_38470->v) - num(k_38472))));
}
} }
double far7_38456 = Jmin(3.0, (num(lengthOf(lines4_38451, SITE(45747))) - 1.0)); Value said_38457 = Value(array());
{ double i_38474 = 0.0;
for (; ({ double t74361 = i_38474; less(Value(t74361), lengthOf(blocks3_38455, SITE(45748)), 0); }); (i_38474 = (i_38474 + 1.0))) {
{
Value near13_38475 = ({ Arr* t74362 = array(2); spread(t74362, ({ const Value t74363 = said_38457; ({ const Value t74364[] = {Value((-far7_38456))}; invoke(t74363, NM(211), SITE(45749), t74364, uint32_t(1)); }); })); spread(t74362, (({ double t74368 = (i_38474 + far7_38456); less(Value(t74368), lengthOf(blocks3_38455, SITE(45752)), 3); }) ? ({ const Value t74365 = said_38457; ({ const Value t74366[] = {Value(0.0), Value((({ double t74367 = (i_38474 + far7_38456); (t74367 - num(lengthOf(blocks3_38455, SITE(45750)))); }) + 1.0))}; invoke(t74365, NM(211), SITE(45751), t74366, uint32_t(2)); }); }) : Value(array()))); Value{t74362}; }); Value f3_38477 = ({ const Value t74372 = ({ const Value t74370 = ({ const Value t74369[] = {lines4_38451, rnd5_38452}; call(G.mix15_4443, undefined, t74369, uint32_t(2)); }); ({ const Value t74371[] = {Value(function(w4790, "", 1, {Value(far7_38456), near13_38475}, 2))}; invoke(t74370, NM(52), SITE(45753), t74371, uint32_t(1)); }); }); ({ const Value t74373[] = {Value(function(w4791, "", 2, {said_38457}, 2))}; invoke(t74372, NM(67), SITE(45754), t74373, uint32_t(1)); }); });
(void)({ const Value t74374 = said_38457; ({ const Value t74375[] = {({ const Value t74377 = element(f3_38477, 0.0); !t74377.none() ? t74377 : element(lines4_38451, ({ double t74376 = i_38474; Jmod(t74376, num(lengthOf(lines4_38451, SITE(45755)))); })); })}; invoke(t74374, NM(2), SITE(45756), t74375, uint32_t(1)); }); });
}
} }
return ({ const Value t74378 = blocks3_38455; ({ const Value t74379[] = {Value(function(w4792, "", 2, {said_38457}, 2))}; invoke(t74378, NM(472), SITE(45757), t74379, uint32_t(1)); }); });
}
// function 151309
Value w4826(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_38699 = c.fn->held_()[0];  Value t2_38709 = c[0]; 
return Value((less(get(t2_38709, NM(53), SITE(46243)), now4_38699, 2) && ({ Value t74822 = get(t2_38709, NM(115), SITE(46244)); less(t74822, lengthOf(get(({ Value t74821 = G.DOOMED_91; element(t74821, get(t2_38709, NM(135), SITE(46245))); }), NM(1941), SITE(46246)), SITE(46247)), 0); })));
}
// pairOff 154754
Value f5110(Value s2_39619, Value e_39620, Value x_39621, Value y_39622) { Globals& G = *now_; 

return (truthy(get(({ const Value t77551[] = {f5111(x_39621, e_39620, s2_39619), f5111(y_39622, e_39620, s2_39619), made(SHAPE(791), {get(e_39620, NM(2048), SITE(48763)), get(e_39620, NM(855), SITE(48764))})}; call(G.decide_6767, undefined, t77551, uint32_t(3)); }), NM(269), SITE(48765))) ? x_39621 : y_39622);
}
// function 155310
Value w5152(const Call& c) { (void)c;   const Value c2_39820 = c.fn->held_()[0];  Value x_39822 = c[0]; 
return Value(!equal(x_39822, c2_39820));
}
// function 156570
Value w5258(const Call& c) { (void)c;     Value p2_40176 = c[0]; 
(void)({ const Value t79593 = p2_40176; ({ const Value t79594[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3828)}; invoke(t79593, NM(126), SITE(50675), t79594, uint32_t(5)); }); });
for (Walk t79595(listed({Value(0.12), Value(1.1)})); t79595.next();) { Value a2_40177 = t79595.now();
(void)({ const Value t79596 = p2_40176; ({ const Value t79597[] = {listed({listed({a2_40177, Value(0.0)}), listed({a2_40177, Value((-0.16))}), listed({add(a2_40177, Value(0.001)), Value(0.0)})}), TX(1636), Value(0.02)}; invoke(t79596, NM(183), SITE(50676), t79597, uint32_t(3)); }); });
}
return undefined;
}
// oil2 157502
Value f5335(Value c2_40424, Value ACTS3_40425) { Globals& G = *now_; 
Value a2_40426 = ({ const Value t80116 = ACTS3_40425; ({ const Value t80117[] = {({ Obj* t80118 = object(2); copyInto(t80118, c2_40424); t80118->put(NM(907), TX(2873)); Value{t80118}; })}; invoke(t80116, NM(2190), SITE(51026), t80117, uint32_t(1)); }); }); const Value t80119 = c2_40424; needObject(t80119); Value G16_40427 = get(t80119, NM(425), SITE(51027)); Value up6_40428 = ({ const Value t80120[] = {G16_40427}; call(G.heightFor_4935, undefined, t80120, uint32_t(1)); }); double cut3_40429 = 2.5; Value ex_40430 = ({ const Value t80121[] = {get(G16_40427, NM(1910), SITE(51028)), Value((num(get(G16_40427, NM(128), SITE(51029))) - 1.3)), add(get(G16_40427, NM(128), SITE(51030)), Value(1.3))}; call(G.clamp34_4928, undefined, t80121, uint32_t(3)); }); double d_40431 = (less(ex_40430, get(G16_40427, NM(128), SITE(51031)), 1) ? (-1.0) : 1.0); Value x_40432 = add(ex_40430, Value((d_40431 * 1.06))); Value y02_40433 = add(up6_40428, Value(Jmax(0.1, (num(get(G16_40427, NM(528), SITE(51032))) - 0.04))));
return ({ Obj* t80122 = object(4); copyInto(t80122, a2_40426); t80122->put(NM(322), Value(function(w5336, "view", 1, {Value(cut3_40429), ex_40430, Value(d_40431), a2_40426}, 2))); t80122->put(NM(246), ({ const Value t80123 = get(a2_40426, NM(246), SITE(51033)); ({ const Value t80124[] = {Value(function(w5337, "", 1, {c2_40424}, 2))}; invoke(t80123, NM(16), SITE(51034), t80124, uint32_t(1)); }); })); t80122->put(NM(53), Value(function(w5338, "at", 1, {Value(cut3_40429), a2_40426, c2_40424, x_40432, Value(d_40431), ex_40430, y02_40433, up6_40428}, 0))); Value{t80122}; });
}
// function 157936
Value w5380(const Call& c) { (void)c;     Value p2_40602 = c[0]; 
return ({ const Value t80513 = p2_40602; ({ const Value t80514[] = {Value(0.2), Value(0.28), Value(function(w5381, "", 1, {}, 2)), Value((-0.03))}; invoke(t80513, NM(431), SITE(51234), t80514, uint32_t(4)); }); });
}
// function 157936
Value w5381(const Call& c) { (void)c;     Value p3_40603 = c[0]; 
(void)({ const Value t80515 = p3_40603; ({ const Value t80516[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(3986)}; invoke(t80515, NM(126), SITE(51235), t80516, uint32_t(5)); }); });
(void)({ const Value t80517 = p3_40603; ({ const Value t80518[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4018), Value(0.0)}; invoke(t80517, NM(126), SITE(51236), t80518, uint32_t(6)); }); });
Value c2_40604 = TX(4019);
(void)({ const Value t80519 = p3_40603; ({ const Value t80520[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4020), Value(0.0)}; invoke(t80519, NM(126), SITE(51237), t80520, uint32_t(6)); }); });
(void)({ const Value t80521 = p3_40603; ({ const Value t80522[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_40604, Value(0.014)}; invoke(t80521, NM(183), SITE(51238), t80522, uint32_t(3)); }); });
(void)({ const Value t80523 = p3_40603; ({ const Value t80524[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_40604, Value(0.012)}; invoke(t80523, NM(183), SITE(51239), t80524, uint32_t(3)); }); });
for (Walk t80525(listed({Value((-0.09)), Value(0.09)})); t80525.next();) { Value a2_40605 = t80525.now();
(void)({ const Value t80526 = p3_40603; ({ const Value t80527[] = {listed({listed({a2_40605, Value((-0.11))}), listed({a2_40605, Value((-0.17))})}), c2_40604, Value(0.006)}; invoke(t80526, NM(183), SITE(51240), t80527, uint32_t(3)); }); });
}
(void)({ const Value t80528 = p3_40603; ({ const Value t80529[] = {TX(4021), c2_40604, Value(0.0)}; invoke(t80528, NM(217), SITE(51241), t80529, uint32_t(3)); }); });
(void)({ const Value t80530 = p3_40603; ({ const Value t80531[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_40604, Value(0.008)}; invoke(t80530, NM(112), SITE(51242), t80531, uint32_t(6)); }); });
(void)({ const Value t80532 = p3_40603; ({ const Value t80533[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_40604, Value(0.0)}; invoke(t80532, NM(112), SITE(51243), t80533, uint32_t(5)); }); });
(void)({ const Value t80534 = p3_40603; ({ const Value t80535[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4022), Value(0.02)}; invoke(t80534, NM(183), SITE(51244), t80535, uint32_t(3)); }); });
(void)({ const Value t80536 = p3_40603; ({ const Value t80537[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4022), Value(0.0)}; invoke(t80536, NM(112), SITE(51245), t80537, uint32_t(5)); }); });
return undefined;
}
// dim12 158100
Value f5395(Value c2_40639, Value d_40633) { Globals& G = *now_; 
return ({ const Value t80635[] = {({ const Value t80636 = c2_40639; ({ const Value t80637[] = {Value(function(w5396, "", 1, {d_40633}, 2))}; invoke(t80636, NM(16), SITE(51286), t80637, uint32_t(1)); }); })}; call(G.css10_4985, undefined, t80635, uint32_t(1)); });
}
// function 158960
Value w5474(const Call& c) { (void)c;   const Value dim12_40808 = c.fn->held_()[0];  Value p2_40918 = c[0]; 
(void)({ const Value t81480 = p2_40918; ({ const Value t81481[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t81480, NM(315), SITE(51715), t81481, uint32_t(3)); }); });
(void)({ const Value t81482 = p2_40918; ({ const Value t81483[] = {TX(4165), ({ const Value t81484[] = {TX(4166)}; call(dim12_40808, undefined, t81484, uint32_t(1)); })}; invoke(t81482, NM(217), SITE(51716), t81483, uint32_t(2)); }); });
(void)({ const Value t81485 = p2_40918; ({ const Value t81486[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t81487[] = {TX(4167)}; call(dim12_40808, undefined, t81487, uint32_t(1)); })}; invoke(t81485, NM(112), SITE(51717), t81486, uint32_t(4)); }); });
(void)({ const Value t81488 = p2_40918; ({ const Value t81489[] = {TX(4168), ({ const Value t81490[] = {TX(3679)}; call(dim12_40808, undefined, t81490, uint32_t(1)); })}; invoke(t81488, NM(217), SITE(51718), t81489, uint32_t(2)); }); });
(void)({ const Value t81491 = p2_40918; ({ const Value t81492[] = {TX(4169), ({ const Value t81493[] = {TX(4170)}; call(dim12_40808, undefined, t81493, uint32_t(1)); })}; invoke(t81491, NM(217), SITE(51719), t81492, uint32_t(2)); }); });
(void)({ const Value t81494 = p2_40918; ({ const Value t81495[] = {Value(0.22), Value(0.08), Value(function(w5475, "", 1, {dim12_40808}, 2)), Value(0.3)}; invoke(t81494, NM(431), SITE(51720), t81495, uint32_t(4)); }); });
return undefined;
}
// plan7 159195
Value f5478(Value i_40929, Value wide4_40930, Value G16_40931, Value q2_40932) { Globals& G = *now_; if (missing(wide4_40930)) wide4_40930 = Value(0.0); if (missing(q2_40932)) q2_40932 = Value(object()); 
if (truthy(({ const Value t81525 = G16_40931; !truthy(t81525) ? t81525 : Value(!truthy(({ const Value t81524[] = {G16_40931}; call(G.fits2_5043, undefined, t81524, uint32_t(1)); }))); }))) {
return f5434(i_40929, wide4_40930, G16_40931, made(SHAPE(874), {TX(3328)}));
}
Value H6_40933 = ({ const Value t81526 = get(q2_40932, NM(447), SITE(51732)); truthy(t81526) ? t81526 : G.NONE7_5045; }); Value A3_40934 = element(G.ART_1313, i_40929); double c2_40935 = (num(({ Value t81527 = get(A3_40934, NM(534), SITE(51733)); add(t81527, get(A3_40934, NM(532), SITE(51734))); })) / 2.0); double h4_40936 = ({ double t81528 = G.HALF7_5042; Jmax(t81528, (num(lengthOf(A3_40934, SITE(51735))) / 2.0)); }); double l_40937 = ((c2_40935 - h4_40936) - 0.22); double r_40938 = ((c2_40935 + h4_40936) + 0.2); Value W8_40939 = Value(array()); Value bench2_40941 = ({ const Value t81529[] = {H6_40933, TX(1814)}; call(G.has8_5047, undefined, t81529, uint32_t(2)); });
(void)f5479(TX(1814), (l_40937 - 1.62), 0.0, TX(2409), made(SHAPE(196), {(truthy(bench2_40941) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_5034, NM(2215), SITE(51736)))}), W8_40939);
double top2_40942 = (truthy(bench2_40941) ? 0.88 : 0.8);
if (truthy(bench2_40941)) {
(void)f5479(TX(3774), (l_40937 - 0.5), 0.88, TX(1814), undefined, W8_40939);
}
(void)f5479(TX(3775), (l_40937 - 1.56), top2_40942, TX(1814), undefined, W8_40939);
(void)f5479(TX(4174), (l_40937 - 1.14), top2_40942, TX(1814), made(SHAPE(196), {listed({Value(0.3), Value(0.06)})}), W8_40939);
(void)f5479(TX(1081), (l_40937 - 0.74), top2_40942, TX(1814), made(SHAPE(196), {listed({Value(0.16), Value(0.09)})}), W8_40939);
(void)f5479(TX(4175), (l_40937 - 1.6), 1.24, TX(1078), made(SHAPE(196), {listed({Value(1.25), Value(0.78)})}), W8_40939);
(void)f5479(TX(3779), (c2_40935 - 2.0), 1.4, TX(1078), made(SHAPE(196), {listed({Value(0.92), Value(0.72)})}), W8_40939);
(void)f5479(TX(3780), (c2_40935 - 0.94), 1.42, TX(1078), made(SHAPE(196), {listed({Value(0.4), Value(0.59)})}), W8_40939);
(void)f5479(TX(150), (c2_40935 - 0.34), 1.9, TX(1078), made(SHAPE(196), {listed({Value(1.7), Value(0.03)})}), W8_40939);
(void)({ const Value t81532 = ({ const Value t81530 = get(H6_40933, NM(1359), SITE(51737)); ({ const Value t81531[] = {Value((-2.0))}; invoke(t81530, NM(211), SITE(51738), t81531, uint32_t(1)); }); }); ({ const Value t81533[] = {Value(function(w5480, "", 2, {Value(c2_40935), W8_40939}, 2))}; invoke(t81532, NM(21), SITE(51739), t81533, uint32_t(1)); }); });
{ double n3_40952 = 0.0;
for (; ({ double t81535 = n3_40952; (t81535 < Jmin(5.0, num(get(H6_40933, NM(2032), SITE(51740))))); }); (n3_40952 = (n3_40952 + 1.0))) {
(void)({ Value t81536 = add(TX(623), Value(n3_40952)); double t81537 = ((c2_40935 + 1.12) - (n3_40952 * 0.15)); f5479(t81536, t81537, 1.93, TX(150), made(SHAPE(196), {listed({Value(0.13), Value(0.24)})}), W8_40939); });
} }
(void)f5479(TX(3788), (c2_40935 - 0.34), 1.36, TX(1078), made(SHAPE(196), {listed({Value(1.7), Value(0.03)})}), W8_40939);
(void)f5479(TX(4176), (c2_40935 - 0.3), 1.39, TX(3788), made(SHAPE(196), {listed({Value(0.62), Value(0.2)})}), W8_40939);
if (truthy(get(get(H6_40933, NM(35), SITE(51741)), NM(1044), SITE(51742)))) {
(void)f5479(TX(2613), (c2_40935 + 0.42), 1.39, TX(3788), made(SHAPE(196), {listed({Value(0.3), Value(0.26)})}), W8_40939);
}
(void)f5479(TX(3938), (c2_40935 + 0.8), 1.39, TX(3788), made(SHAPE(196), {listed({Value(0.46), Value(0.15)})}), W8_40939);
(void)f5479(TX(4177), (c2_40935 + 1.52), 1.72, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.24)})}), W8_40939);
if (truthy(get(H6_40933, NM(1010), SITE(51743)))) {
(void)f5479(TX(2741), (c2_40935 + 1.56), 1.2, TX(1078), made(SHAPE(196), {listed({Value(0.3), Value(0.4)})}), W8_40939);
}
(void)f5479(TX(4178), (r_40938 + 0.04), 0.0, TX(2409), undefined, W8_40939);
(void)f5479(TX(4179), (r_40938 + 0.1), 0.85, TX(4178), made(SHAPE(196), {listed({Value(0.2), Value(0.26)})}), W8_40939);
(void)f5479(TX(4180), (r_40938 + 0.14), 1.42, TX(1078), undefined, W8_40939);
(void)f5479(TX(639), (r_40938 + 0.76), 0.0, TX(2409), undefined, W8_40939);
(void)f5479(TX(4181), (r_40938 + 0.92), 2.24, TX(1078), made(SHAPE(196), {listed({Value(0.14), Value(0.06)})}), W8_40939);
if (truthy(get(get(H6_40933, NM(35), SITE(51744)), NM(2216), SITE(51745)))) {
(void)f5479(TX(3023), (r_40938 + 0.8), 1.44, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.32)})}), W8_40939);
}
if (truthy(lengthOf(get(H6_40933, NM(1964), SITE(51746)), SITE(51747)))) {
(void)f5479(TX(39), (r_40938 + 1.38), 0.0, TX(2409), made(SHAPE(833), {TX(4182)}), W8_40939);
} else {
if (truthy(({ const Value t81538[] = {H6_40933, TX(3893)}; call(G.has8_5047, undefined, t81538, uint32_t(2)); }))) {
(void)f5479(TX(3893), (r_40938 + 1.42), 0.0, TX(2409), undefined, W8_40939);
} else {
(void)f5479(TX(4183), (r_40938 + 1.42), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.5), Value(0.9)})}), W8_40939);
}
}
(void)f5479(TX(912), (r_40938 + 1.46), 1.06, TX(1078), made(SHAPE(196), {listed({Value(0.56), Value(1.1)})}), W8_40939);
if (less(wide4_40930, Value(0.9), 1)) {
(void)f5479(TX(1125), (l_40937 - 2.12), 0.0, TX(2409), undefined, W8_40939);
}
if (truthy(({ const Value t81541 = ({ const bool t81540 = less(wide4_40930, Value(0.75), 1); !t81540 ? Value(t81540) : ({ const Value t81539[] = {H6_40933, TX(3893)}; call(G.has8_5047, undefined, t81539, uint32_t(2)); }); }); !truthy(t81541) ? t81541 : lengthOf(get(H6_40933, NM(1964), SITE(51748)), SITE(51749)); }))) {
(void)f5479(TX(3893), (r_40938 + 2.3), 0.0, TX(2409), undefined, W8_40939);
}
if (truthy(({ const Value t81542[] = {H6_40933, TX(4184)}; call(G.has8_5047, undefined, t81542, uint32_t(2)); }))) {
(void)f5479(TX(3773), (l_40937 - 1.42), 0.155, TX(1814), undefined, W8_40939);
}
return made(SHAPE(875), {W8_40939, ({ const Value t81543 = global(NM(50), SITE(51750)); ({ const Value t81544[] = {({ const Value t81545 = W8_40939; ({ const Value t81546[] = {Value(function(w5481, "", 1, {}, 2))}; invoke(t81545, NM(16), SITE(51751), t81546, uint32_t(1)); }); })}; invoke(t81543, NM(1080), SITE(51752), t81544, uint32_t(1)); }); }), Value(l_40937), Value(r_40938), Value(c2_40935), Value((l_40937 - 0.62)), Value((l_40937 - 0.06)), H6_40933, Value(top2_40942), Value((c2_40935 + 0.15)), Value((r_40938 + 0.34)), Value(1.0)});
}
Value w5478(const Call& c) { (void)c;  return Value(f5478(c[0], c[1], c[2], c[3])); }
// fx 160925
Value w5619(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41326 = truthy(c.fn->held_()[0]); const Value G16_41317 = c.fn->held_()[1]; const Value d_41315 = c.fn->held_()[2]; const Value t_41325 = c.fn->held_()[3]; const double t1_41320 = num(c.fn->held_()[4]);  Value x_41332 = c[0]; Value V3_41333 = c[1]; Value X__41334 = c[2]; 
if (run9_41326) {
(void)({ const Value t82695[] = {x_41332, V3_41333, G16_41317, get(d_41315, NM(110), SITE(52376)), t_41325, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_5099, undefined, t82695, uint32_t(8)); });
}
if (truthy(({ const Value t82696[] = {t_41325, Value(t1_41320), Value((t1_41320 + 0.5))}; call(G.on6_5084, undefined, t82696, uint32_t(3)); }))) {
(void)({ const Value t82697[] = {x_41332, ({ const Value t82698 = V3_41333; ({ const Value t82699[] = {Value((num(get(G16_41317, NM(532), SITE(52377))) - 0.3))}; invoke(t82698, NM(83), SITE(52378), t82699, uint32_t(1)); }); }), Value(({ Value t82700 = get(V3_41333, NM(8), SITE(52379)); (num(t82700) - (0.06 * num(get(V3_41333, NM(135), SITE(52380))))); })), get(V3_41333, NM(135), SITE(52381)), t_41325, Value(12.0), Value(0.5)}; call(G.sparks2_4903, undefined, t82697, uint32_t(7)); });
}
if (truthy(({ const Value t82701[] = {t_41325, Value((t1_41320 - 0.1)), Value((t1_41320 + 1.2))}; call(G.on6_5084, undefined, t82701, uint32_t(3)); }))) {
{
double u_41335 = (((num(t_41325) - t1_41320) + 0.1) / 1.3);
(void)({ Value t82705 = ({ const Value t82702 = V3_41333; ({ const Value t82703[] = {Value((num(get(G16_41317, NM(532), SITE(52382))) - 0.4))}; invoke(t82702, NM(83), SITE(52383), t82703, uint32_t(1)); }); }); double t82706 = ({ Value t82704 = get(V3_41333, NM(8), SITE(52384)); (num(t82704) - (0.1 * num(get(V3_41333, NM(135), SITE(52385))))); }); double t82707 = ((0.5 + u_41335) * num(get(V3_41333, NM(135), SITE(52386)))); double t82708 = ((0.12 + (0.2 * u_41335)) * num(get(V3_41333, NM(135), SITE(52387)))); f1760(x_41332, t82705, Value(t82706), Value(t82707), Value(t82708), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_41335)))); });
}
}
return undefined;
}
// function 161110
Value w5689(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41540 = c[0]; 
return ({ const Value t83015[] = {p2_41540, Value(0.5)}; call(G.sack_1576, undefined, t83015, uint32_t(2)); });
}
// function 161352
Value w5745(const Call& c) { (void)c;   const double dy_41710 = num(c.fn->held_()[0]); const Value run9_41715 = c.fn->held_()[1]; const Value G16_41700 = c.fn->held_()[2]; const Value drip2_41709 = c.fn->held_()[3]; const Value deep4_41717 = c.fn->held_()[4]; const Value lit6_41718 = c.fn->held_()[5];  Value p_41734 = c[0]; 
for (Walk t83379(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t83379.next();) { const Value t83380 = listOf(t83379.now()); Value dx_41735 = element(t83380, 0.0); Value l_41736 = element(t83380, 1.0); Value w_41737 = element(t83380, 2.0);
{
double y_41738 = (dy_41710 - ({ double t83381 = (num(l_41736) * num(run9_41715)); (t83381 * (truthy(get(G16_41700, NM(1131), SITE(52889))) ? 0.36 : 1.0)); }));
(void)({ const Value t83382 = p_41734; ({ const Value t83383[] = {listed({listed({add(drip2_41709, dx_41735), Value(dy_41710)}), listed({add(drip2_41709, dx_41735), Value(y_41738)})}), deep4_41717, w_41737}; invoke(t83382, NM(183), SITE(52890), t83383, uint32_t(3)); }); });
(void)({ const Value t83384 = p_41734; ({ const Value t83385[] = {add(drip2_41709, dx_41735), Value(y_41738), Value((num(w_41737) * 0.95)), deep4_41717, Value(0.0)}; invoke(t83384, NM(112), SITE(52891), t83385, uint32_t(5)); }); });
(void)({ const Value t83386 = p_41734; ({ const Value t83387[] = {Value(({ Value t83388 = add(drip2_41709, dx_41735); (num(t83388) - (num(w_41737) * 0.3)); })), Value((y_41738 + (num(w_41737) * 0.2))), Value((num(w_41737) * 0.3)), lit6_41718, Value(0.0)}; invoke(t83386, NM(112), SITE(52892), t83387, uint32_t(5)); }); });
}
}
return undefined;
}
// function 161659
Value w5806(const Call& c) { (void)c;   const bool engine3_41986 = truthy(c.fn->held_()[0]); const Value G16_41982 = c.fn->held_()[1]; const double down5_41994 = num(c.fn->held_()[2]);  Value p2_42002 = c[0]; 
return (engine3_41986 ? ({ Value t83870 = get(G16_41982, NM(110), SITE(53158)); f1767(p2_42002, t83870, made(SHAPE(831), {Value(0.0)})); }) : ({ const Value t83871 = p2_42002; ({ const Value t83872[] = {Value(0.0), Value(0.0), Value(function(w5807, "", 1, {G16_41982, Value(down5_41994)}, 2)), Value(0.0), get(G16_41982, NM(2175), SITE(53159)), Value(1.0)}; invoke(t83871, NM(431), SITE(53160), t83872, uint32_t(6)); }); }));
}
// function 161687
Value w5816(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42035 = c[0]; 
return ({ const Value t83933[] = {p2_42035}; call(G.silencer_1517, undefined, t83933, uint32_t(1)); });
}
// at 161736
Value w5829(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42064 = c.fn->held_()[0]; const double mx_42067 = num(c.fn->held_()[1]); const double wx_42068 = num(c.fn->held_()[2]); const double wy_42069 = num(c.fn->held_()[3]); const bool cage_42070 = truthy(c.fn->held_()[4]);  Value t_42071 = c[0]; 
Value arc2_42072 = ({ const Value t83998 = ({ const Value t83996[] = {t_42071, Value(0.5), Value(1.5)}; call(G.on8_5142, undefined, t83996, uint32_t(3)); }); truthy(t83998) ? t83998 : ({ const Value t83997[] = {t_42071, Value(1.8), Value(3.0)}; call(G.on8_5142, undefined, t83997, uint32_t(3)); }); }); double f3_42073 = (truthy(arc2_42072) ? (0.55 + (0.45 * std::fabs(({ double t83999 = std::sin((num(t_42071) * 91.0)); (t83999 * std::sin(((num(t_42071) * 57.0) + 1.0))); })))) : 0.0); Value m3_42074 = ({ Value t84000 = get(c2_42064, NM(907), SITE(53219)); Value t84001 = listed({listed({Value(0.0), Value(mx_42067), TX(2139), made(SHAPE(977), {TX(4512), Value(1.0)})}), listed({Value(3.2), Value(mx_42067), TX(2139), made(SHAPE(104), {TX(3925)})}), listed({Value(4.1), Value(mx_42067), TX(3927)})}); f5320(t_42071, t84000, t84001, made(SHAPE(183), {Value(1.0)})); });
if (less(t_42071, Value(3.2), 0)) {
(void)f5321(m3_42074, Value((wx_42068 - 0.16)), Value(((wy_42069 + 0.02) + (0.012 * std::sin((num(t_42071) * 21.0))))), undefined);
} else {
(void)f5321(m3_42074, Value((wx_42068 - 0.14)), Value(((wy_42069 + 0.03) + (0.04 * num(({ const Value t84002[] = {Value(Jmin(num(t_42071), 4.1)), Value(3.27)}; call(G.swing2_4918, undefined, t84002, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(978), {made(SHAPE(979), {Value(1.0), ({ const Value t84003[] = {Value((num(t_42071) / 3.0))}; call(G.clamp40_5138, undefined, t84003, uint32_t(1)); }), Value(cage_42070), Value(f3_42073)}), listed({m3_42074}), made(SHAPE(980), {Value(wx_42068), Value(wy_42069), Value(f3_42073)}), Value(function(w5830, "fx", 3, {arc2_42072, Value(wx_42068), Value(wy_42069), t_42071}, 2))});
}
// fx 161787
Value w5837(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_42097 = c.fn->held_()[0]; const Value wux_42099 = c.fn->held_()[1]; const Value wy_42094 = c.fn->held_()[2]; const Value t_42096 = c.fn->held_()[3]; const Value gr_42101 = c.fn->held_()[4]; const Value gx_42102 = c.fn->held_()[5];  Value x_42105 = c[0]; Value V3_42106 = c[1]; Value X_42107 = c[2]; 
if (truthy(arc2_42097)) {
(void)({ const Value t84048[] = {x_42105, ({ const Value t84049[] = {wux_42099}; call(X_42107, undefined, t84049, uint32_t(1)); }), Value(({ Value t84050 = get(V3_42106, NM(8), SITE(53250)); (num(t84050) - (num(wy_42094) * num(get(V3_42106, NM(135), SITE(53251))))); })), get(V3_42106, NM(135), SITE(53252)), t_42096, Value(22.0), Value(0.7)}; call(G.sparks2_4903, undefined, t84048, uint32_t(7)); });
}
if (truthy(gr_42101)) {
(void)({ const Value t84051[] = {x_42105, ({ const Value t84052[] = {gx_42102}; call(X_42107, undefined, t84052, uint32_t(1)); }), Value(({ Value t84054 = get(V3_42106, NM(8), SITE(53253)); (num(t84054) - ({ Value t84053 = add(wy_42094, Value(0.045)); (num(t84053) * num(get(V3_42106, NM(135), SITE(53254)))); })); })), get(V3_42106, NM(135), SITE(53255)), t_42096, wy_42094}; call(G.stream5_5153, undefined, t84051, uint32_t(6)); });
}
return undefined;
}
// function 172583
Value w6019(const Call& c) { Globals& G = *now_; (void)c;     const Value t85659 = listOf(c[0]); Value k_42892 = element(t85659, 0.0); Value v_42893 = element(t85659, 1.0); 
return ({ const Value t85660 = G.host3_5560; ({ const Value t85661[] = {TX(2725), made(SHAPE(1048), {k_42892, v_42893})}; invoke(t85660, NM(2313), SITE(54527), t85661, uint32_t(2)); }); });
}
// getContext 10
Value w6100(const Call& c) { (void)c;      
return null;
}
// function 520
Value w6171(const Call& c) { (void)c;     Value a2_43330 = c[0]; Value i_43331 = c[1]; 
return add(a2_43330, Value((truthy(get(i_43331, NM(115), SITE(56990))) ? 0.72 : 1.0)));
}
// function 1005
Value w6245(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_43642 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_43611 = c.fn->held_()[1]; const double y02_43643 = num(c.fn->held_()[2]); const double H6_43610 = num(c.fn->held_()[3]); Box* on13_43644 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_43606 = c.fn->held_()[5];  Value q2_43645 = c[0]; Value n3_43646 = c[1]; 
if (!less(n3_43646, Value(3.0), 1)) {
return undefined;
}
Value v_43647 = (truthy(k_43642->v) ? Value(({ double t88529 = ((num(q2_43645) * 30000.0) / M_PI); (t88529 / (num(n3_43646) * 100.0)); })) : q2_43645); Value p_43648 = listed({({ const Value t88530[] = {Value((num(n3_43646) * 100.0))}; call(X_43611, undefined, t88530, uint32_t(1)); }), Value((y02_43643 - (num(({ const Value t88531[] = {Value((num(v_43647) / num(({ Value t88532 = get(self, NM(13), SITE(57577)); element(t88532, k_43642->v); }))))}; call(G.clamp_34, undefined, t88531, uint32_t(1)); })) * (H6_43610 - 20.0))))});
if (truthy(on13_43644->v)) { (void)({ const Value t88533 = x_43606; ({ Arr* t88534 = array(1); spread(t88534, p_43648); const Value t88534r = invoke(t88533, NM(165), SITE(57578), t88534->a, uint32_t(t88534->n)); keep(t88534); t88534r; }); });
 } else { (void)({ const Value t88535 = x_43606; ({ Arr* t88536 = array(1); spread(t88536, p_43648); const Value t88536r = invoke(t88535, NM(166), SITE(57579), t88536->a, uint32_t(t88536->n)); keep(t88536); t88536r; }); });
 }
(void)(on13_43644->v = Value(true));
return undefined;
}
// function 1837
Value w6317(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44112 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value clamp52_43684 = c.fn->held_()[2]; const Value N8_44117 = c.fn->held_()[3]; const Value hub2_44118 = c.fn->held_()[4];  Value f3_44119 = c[0]; Value i_44120 = c[1]; 
const Value t89704 = listOf(element(get(self, NM(1152), SITE(58279)), i_44120)); Value X_44121 = element(t89704, 0.0); Value y_44122 = element(t89704, 1.0);
(void)({ const Value t89705 = p_44112; ({ const Value t89706[] = {X_44121, add(y_44122, Value(8.0)), ({ const Value t89707[] = {Value(((-56.0) + (112.0 * num(({ const Value t89708[] = {f3_44119, Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t89708, uint32_t(3)); })))))}; call(clk2_43682, undefined, t89707, uint32_t(1)); }), TX(934), Value(18.0), Value(2.0), N8_44117, Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t89705, NM(549), SITE(58280), t89706, uint32_t(9)); }); });
(void)({ const Value t89709 = p_44112; ({ const Value t89710[] = {X_44121, add(y_44122, Value(8.0)), Value(3.6), hub2_44118}; invoke(t89709, NM(231), SITE(58281), t89710, uint32_t(4)); }); });
return undefined;
}
// engineOf 3207
Value w6438(const Call& c) { Globals& G = *now_; (void)c;     Value i_44989 = c[0]; 
return (truthy(({ const bool t91788 = less(i_44989, Value((-10.0)), 0); !t91788 ? Value(t91788) : element(G.ROWS_86, i_44989); })) ? element(element(G.ROWS_86, i_44989), 1.0) : i_44989);
}
// clk 3798
Value w6445(const Call& c) { Globals& G = *now_; (void)c;     Value d_44999 = c[0]; 
return Value((({ double t91805 = (num(d_44999) - 90.0); (t91805 * G.PI_94); }) / 180.0));
}
// path 4141
Value w6478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45252 = c[0]; Value t92191 = c[1]; if (t92191.undef()) t92191 = Value(0.0); Value r_45253 = t92191; 
Value x_45254 = get(self, NM(7), SITE(59758)); double n3_45255 = (num(lengthOf(q2_45252, SITE(59759))) / 2.0);
(void)({ const Value t92192 = x_45254; invoke(t92192, NM(159), SITE(59760), nullptr, uint32_t(0)); });
if (!truthy(r_45253)) {
{
{ double i_45256 = 0.0;
for (; (i_45256 < n3_45255); (i_45256 = (i_45256 + 1.0))) {
(void)({ const Value t92194 = x_45254; ({ const Value t92195[] = {element(q2_45252, (i_45256 * 2.0)), element(q2_45252, ((i_45256 * 2.0) + 1.0))}; invoke(t92194, NM(165), SITE(59761), t92195, uint32_t(2)); }); });
} }
(void)({ const Value t92196 = x_45254; invoke(t92196, NM(164), SITE(59762), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t92197 = x_45254; ({ const Value t92198[] = {Value((num(({ Value t92199 = element(q2_45252, 0.0); add(t92199, element(q2_45252, ((n3_45255 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t92200 = element(q2_45252, 1.0); add(t92200, element(q2_45252, ((n3_45255 * 2.0) - 1.0))); })) / 2.0))}; invoke(t92197, NM(166), SITE(59763), t92198, uint32_t(2)); }); });
{ double i_45257 = 0.0;
for (; (i_45257 < n3_45255); (i_45257 = (i_45257 + 1.0))) {
{
double j_45258 = Jmod((i_45257 + 1.0), n3_45255);
(void)({ const Value t92202 = x_45254; ({ const Value t92203[] = {element(q2_45252, (i_45257 * 2.0)), element(q2_45252, ((i_45257 * 2.0) + 1.0)), Value((num(({ Value t92204 = element(q2_45252, (i_45257 * 2.0)); add(t92204, element(q2_45252, (j_45258 * 2.0))); })) / 2.0)), Value((num(({ Value t92205 = element(q2_45252, ((i_45257 * 2.0) + 1.0)); add(t92205, element(q2_45252, ((j_45258 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t92206 = global(NM(154), SITE(59764)); ({ const Value t92207[] = {r_45253}; invoke(t92206, NM(1464), SITE(59765), t92207, uint32_t(1)); }); })) ? element(r_45253, i_45257) : r_45253)}; invoke(t92202, NM(2527), SITE(59766), t92203, uint32_t(5)); }); });
}
} }
(void)({ const Value t92208 = x_45254; invoke(t92208, NM(164), SITE(59767), nullptr, uint32_t(0)); });
return undefined;
}
// back 6226
Value w6696(const Call& c) { (void)c;     Value p_46296 = c[0]; Value S37_46297 = c[1]; Value D9_46298 = c[2]; 
(void)({ const Value t95269 = p_46296; ({ const Value t95270[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6270), TX(6271), Value(21.0)}; invoke(t95269, NM(618), SITE(61737), t95270, uint32_t(8)); }); });
(void)({ const Value t95271 = p_46296; ({ const Value t95272[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6272), Value(1.2)}; invoke(t95271, NM(82), SITE(61738), t95272, uint32_t(8)); }); });
for (Walk t95273(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t95273.next();) { const Value t95274 = listOf(t95273.now()); Value l_46301 = element(t95274, 0.0); Value w_46302 = element(t95274, 1.0);
{
(void)({ const Value t95275 = p_46296; ({ const Value t95276[] = {l_46301, Value((-72.0)), w_46302, Value(144.0), Value(9.0), TX(6273), TX(6274), Value(1.4)}; invoke(t95275, NM(82), SITE(61739), t95276, uint32_t(8)); }); });
(void)({ const Value t95277 = p_46296; ({ const Value t95278[] = {add(l_46301, Value(5.0)), Value((-67.0)), Value((num(w_46302) - 10.0)), Value(134.0), Value(14.0), ({ const Value t95279 = p_46296; ({ const Value t95280[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6275), TX(6276), TX(6275)}; invoke(t95279, NM(1060), SITE(61740), t95280, uint32_t(7)); }); }), TX(6277)}; invoke(t95277, NM(82), SITE(61741), t95278, uint32_t(7)); }); });
(void)({ const Value t95281 = get(p_46296, NM(7), SITE(61742)); invoke(t95281, NM(31), SITE(61743), nullptr, uint32_t(0)); });
(void)({ const Value t95282 = get(p_46296, NM(7), SITE(61744)); invoke(t95282, NM(290), SITE(61745), nullptr, uint32_t(0)); });
(void)({ const double t95283 = 0.35; set(get(p_46296, NM(7), SITE(61746)), NM(45), Value(t95283), SITE(61747)); t95283; });
{ double y_46303 = (-66.0);
for (; (y_46303 < 67.0); (void)(y_46303 = (y_46303 + 2.4))) {
(void)({ const Value t95285 = p_46296; ({ const Value t95286[] = {l_46301, Value(y_46303), w_46302, Value(0.8), TX(14)}; invoke(t95285, NM(214), SITE(61748), t95286, uint32_t(5)); }); });
} }
(void)({ const Value t95287 = get(p_46296, NM(7), SITE(61749)); invoke(t95287, NM(38), SITE(61750), nullptr, uint32_t(0)); });
}
}
double n3_46299 = ({ Value t95288 = get(S37_46297, NM(288), SITE(61751)); (num(t95288) / num(get(S37_46297, NM(2530), SITE(61752)))); }); double e_46300 = ((((108.0 / n3_46299) * num(get(p_46296, NM(135), SITE(61753)))) < 9.6) ? 2.0 : 1.0);
{ double i_46304 = 0.0;
for (; (i_46304 <= n3_46299); (void)(i_46304 = (i_46304 + e_46300))) {
(void)({ const Value t95290 = p_46296; ({ const Value t95291[] = {Value(toStr(Value(({ double t95293 = ({ double t95292 = i_46304; (t95292 * num(get(S37_46297, NM(2530), SITE(61754)))); }); (t95293 / num(get(S37_46297, NM(2506), SITE(61755)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_46304) / n3_46299))), Value(8.4), (({ double t95295 = ({ double t95294 = i_46304; (t95294 * num(get(S37_46297, NM(2530), SITE(61756)))); }); less(Value(t95295), get(S37_46297, NM(1095), SITE(61757)), 3); }) ? TX(6278) : TX(6279)), made(SHAPE(1181), {TX(5611), Value(700.0), TX(9)})}; invoke(t95290, NM(37), SITE(61758), t95291, uint32_t(6)); }); });
} }
(void)({ const Value t95296 = TX(6280); set(get(p_46296, NM(7), SITE(61759)), NM(158), t95296, SITE(61760)); t95296; });
(void)({ const double t95297 = 1.0; set(get(p_46296, NM(7), SITE(61761)), NM(162), Value(t95297), SITE(61762)); t95297; });
(void)({ const Value t95298 = get(p_46296, NM(7), SITE(61763)); ({ const Value t95299[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t95298, NM(361), SITE(61764), t95299, uint32_t(4)); }); });
(void)({ const Value t95300 = p_46296; ({ const Value t95301[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t95302 = get(S37_46297, NM(1095), SITE(61765)); (num(t95302) / num(get(S37_46297, NM(288), SITE(61766)))); })))), TX(6278)}; invoke(t95300, NM(214), SITE(61767), t95301, uint32_t(5)); }); });
return undefined;
}
// needle 7865
Value w6876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47195 = c[0]; Value c2_47196 = c[1]; Value col_47197 = c[2]; Value a2_47198 = c[3]; 
Value x_47199 = get(p_47195, NM(7), SITE(63652)); Value r_47200 = get(c2_47196, NM(126), SITE(63653)); Value X_47201 = ({ Value t97298 = get(c2_47196, NM(7), SITE(63654)); add(t97298, element(get(c2_47196, NM(852), SITE(63655)), 0.0)); }); Value Y_47202 = ({ Value t97299 = get(c2_47196, NM(241), SITE(63656)); add(t97299, element(get(c2_47196, NM(852), SITE(63657)), 1.0)); }); double L3_47203 = (truthy(get(c2_47196, NM(1956), SITE(63660))) ? (num(r_47200) * (equal(get(c2_47196, NM(2568), SITE(63658)), TX(934)) ? 0.84 : 0.87)) : (num(r_47200) * num(({ const Value t97300 = get(c2_47196, NM(2564), SITE(63659)); truthy(t97300) ? t97300 : Value(0.74); })))); double T4_47204 = (equal(get(c2_47196, NM(1071), SITE(63661)), Value(0.0)) ? 0.0 : (num(r_47200) * 0.1)); double w_47205 = ({ double t97301 = (truthy(get(c2_47196, NM(1956), SITE(63663))) ? (num(r_47200) * (equal(get(c2_47196, NM(2568), SITE(63662)), TX(934)) ? 0.036 : 0.062)) : (num(r_47200) * 0.085)); Jmax(t97301, (1.2 / num(get(p_47195, NM(2547), SITE(63664))))); }); double h4_47206 = (w_47205 / 2.0);
(void)({ const Value t97302 = x_47199; invoke(t97302, NM(31), SITE(63665), nullptr, uint32_t(0)); });
(void)({ const Value t97303 = x_47199; ({ const Value t97304[] = {X_47201, Y_47202}; invoke(t97303, NM(180), SITE(63666), t97304, uint32_t(2)); }); });
(void)({ const Value t97305 = x_47199; ({ const Value t97306[] = {a2_47198}; invoke(t97305, NM(553), SITE(63667), t97306, uint32_t(1)); }); });
(void)({ const Value t97307 = x_47199; invoke(t97307, NM(159), SITE(63668), nullptr, uint32_t(0)); });
if (equal(get(c2_47196, NM(2568), SITE(63669)), TX(934))) {
(void)({ const Value t97308 = x_47199; ({ const Value t97309[] = {Value((-T4_47204)), Value((-h4_47206)), Value((L3_47203 + T4_47204)), Value(w_47205)}; invoke(t97308, NM(214), SITE(63670), t97309, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t97310 = equal(get(c2_47196, NM(2568), SITE(63671)), TX(5246)); !t97310 ? Value(t97310) : get(c2_47196, NM(1956), SITE(63672)); }))) {
{
(void)({ const Value t97311 = x_47199; ({ const Value t97312[] = {Value((-T4_47204)), Value((-h4_47206))}; invoke(t97311, NM(166), SITE(63673), t97312, uint32_t(2)); }); });
(void)({ const Value t97313 = x_47199; ({ const Value t97314[] = {Value((L3_47203 * 0.58)), Value(((-h4_47206) * 0.45))}; invoke(t97313, NM(165), SITE(63674), t97314, uint32_t(2)); }); });
(void)({ const Value t97315 = x_47199; ({ const Value t97316[] = {Value((L3_47203 * 0.68)), Value(((-h4_47206) * 1.5))}; invoke(t97315, NM(165), SITE(63675), t97316, uint32_t(2)); }); });
(void)({ const Value t97317 = x_47199; ({ const Value t97318[] = {Value(L3_47203), Value(0.0)}; invoke(t97317, NM(165), SITE(63676), t97318, uint32_t(2)); }); });
(void)({ const Value t97319 = x_47199; ({ const Value t97320[] = {Value((L3_47203 * 0.68)), Value((h4_47206 * 1.5))}; invoke(t97319, NM(165), SITE(63677), t97320, uint32_t(2)); }); });
(void)({ const Value t97321 = x_47199; ({ const Value t97322[] = {Value((L3_47203 * 0.58)), Value((h4_47206 * 0.45))}; invoke(t97321, NM(165), SITE(63678), t97322, uint32_t(2)); }); });
(void)({ const Value t97323 = x_47199; ({ const Value t97324[] = {Value((-T4_47204)), Value(h4_47206)}; invoke(t97323, NM(165), SITE(63679), t97324, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t97325 = x_47199; ({ const Value t97326[] = {Value((-T4_47204)), Value((-h4_47206))}; invoke(t97325, NM(166), SITE(63680), t97326, uint32_t(2)); }); });
(void)({ const Value t97327 = x_47199; ({ const Value t97328[] = {Value(L3_47203), Value(((-h4_47206) * 0.42))}; invoke(t97327, NM(165), SITE(63681), t97328, uint32_t(2)); }); });
(void)({ const Value t97329 = x_47199; ({ const Value t97330[] = {Value(L3_47203), Value((h4_47206 * 0.42))}; invoke(t97329, NM(165), SITE(63682), t97330, uint32_t(2)); }); });
(void)({ const Value t97331 = x_47199; ({ const Value t97332[] = {Value((-T4_47204)), Value(h4_47206)}; invoke(t97331, NM(165), SITE(63683), t97332, uint32_t(2)); }); });
}
}
}
(void)({ const Value t97333 = x_47199; invoke(t97333, NM(164), SITE(63684), nullptr, uint32_t(0)); });
(void)({ const Value t97334 = col_47197; set(x_47199, NM(25), t97334, SITE(63685)); t97334; });
(void)({ const Value t97335 = x_47199; invoke(t97335, NM(161), SITE(63686), nullptr, uint32_t(0)); });
(void)({ const Value t97336 = x_47199; invoke(t97336, NM(38), SITE(63687), nullptr, uint32_t(0)); });
return undefined;
}
// pools 8868
Value w6995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47624 = c[0]; Value q2_47625 = c[1]; 
for (Walk t98514(get(K_47624, NM(197), SITE(64730))); t98514.next();) { Value u_47626 = t98514.now();
{
if (((!equal(get(u_47626, NM(56), SITE(64731)), TX(47)) || ({ Value t98515 = get(u_47626, NM(75), SITE(64732)); less(t98515, get(K_47624, NM(117), SITE(64733)), 0); })) || ({ Value t98516 = get(u_47626, NM(77), SITE(64734)); less(t98516, get(K_47624, NM(118), SITE(64735)), 1); }))) {
continue;
}
const Value t98517 = K_47624; needObject(t98517); Value c2_47627 = get(t98517, NM(128), SITE(64736)); Value f3_47628 = get(t98517, NM(181), SITE(64737)); Value dz_47629 = get(t98517, NM(285), SITE(64738)); Value PX_47630 = get(t98517, NM(296), SITE(64739)); Value PY_47631 = get(t98517, NM(297), SITE(64740)); Value world_47632 = get(t98517, NM(119), SITE(64741)); double m3_47633 = (num(f3_47628) / num(add(Value(31.0), dz_47629))); double v_47634 = std::fabs(num(get(K_47624, NM(167), SITE(64742)))); double W8_47635 = ((3.0 + (v_47634 * 0.034)) * m3_47633); double H6_47636 = (({ double t98518 = ((1.5 * num(f3_47628)) * 3.4); (t98518 / Jpow(num(add(Value(31.0), dz_47629)), 2.0)); }) * 1.6); double a2_47637 = ({ double t98520 = (0.15 * num(q2_47625)); (t98520 * (1.0 - (0.5 * num(({ const Value t98519[] = {Value(v_47634), Value(20.0), Value(75.0)}; call(G.ease_223, undefined, t98519, uint32_t(3)); }))))); });
{ double X_47638 = ({ double t98522 = (std::ceil((num(get(u_47626, NM(77), SITE(64743))) / 12.0)) * 12.0); Jmax(t98522, (std::floor((num(get(K_47624, NM(117), SITE(64744))) / 12.0)) * 12.0)); });
for (; ({ double t98524 = X_47638; (t98524 < ({ Value t98523 = get(u_47626, NM(75), SITE(64745)); Jmin(num(t98523), num(get(K_47624, NM(118), SITE(64746)))); })); }); (void)(X_47638 = (X_47638 + 12.0))) {
{
Value x_47639 = ({ const Value t98525[] = {Value(X_47638), Value(31.0)}; call(PX_47630, undefined, t98525, uint32_t(2)); }); Value y_47640 = ({ const Value t98526[] = {({ const Value t98527 = world_47632; ({ const Value t98528[] = {Value(X_47638)}; invoke(t98527, NM(40), SITE(64747), t98528, uint32_t(1)); }); }), Value(31.0)}; call(PY_47631, undefined, t98526, uint32_t(2)); });
if ((({ Value t98529 = add(x_47639, Value(W8_47635)); less(t98529, get(get(K_47624, NM(82), SITE(64748)), NM(7), SITE(64749)), 0); }) || ({ double t98530 = (num(x_47639) - W8_47635); less(Value(t98530), get(K_47624, NM(300), SITE(64750)), 1); }))) {
continue;
}
(void)({ const Value t98531 = c2_47627; invoke(t98531, NM(31), SITE(64751), nullptr, uint32_t(0)); });
(void)({ const Value t98532 = c2_47627; ({ const Value t98533[] = {x_47639, y_47640}; invoke(t98532, NM(180), SITE(64752), t98533, uint32_t(2)); }); });
(void)({ const Value t98534 = c2_47627; ({ const Value t98535[] = {Value(W8_47635), Value(H6_47636)}; invoke(t98534, NM(155), SITE(64753), t98535, uint32_t(2)); }); });
Value g_47641 = ({ const Value t98536 = c2_47627; ({ const Value t98537[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t98536, NM(42), SITE(64754), t98537, uint32_t(6)); }); });
(void)({ const Value t98538 = g_47641; ({ const Value t98539[] = {Value(0.0), ({ const Value t98540 = K_47624; ({ const Value t98541[] = {get(K_47624, NM(619), SITE(64755)), Value(a2_47637)}; invoke(t98540, NM(233), SITE(64756), t98541, uint32_t(2)); }); })}; invoke(t98538, NM(43), SITE(64757), t98539, uint32_t(2)); }); });
(void)({ const Value t98542 = g_47641; ({ const Value t98543[] = {Value(1.0), ({ const Value t98544 = K_47624; ({ const Value t98545[] = {get(K_47624, NM(619), SITE(64758)), Value(0.0)}; invoke(t98544, NM(233), SITE(64759), t98545, uint32_t(2)); }); })}; invoke(t98542, NM(43), SITE(64760), t98543, uint32_t(2)); }); });
(void)({ const Value t98546 = g_47641; set(c2_47627, NM(25), t98546, SITE(64761)); t98546; });
(void)({ const Value t98547 = c2_47627; ({ const Value t98548[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t98547, NM(44), SITE(64762), t98548, uint32_t(4)); }); });
(void)({ const Value t98549 = c2_47627; invoke(t98549, NM(38), SITE(64763), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 12274
Value w7207(const Call& c) { (void)c;     Value v_48803 = c[0]; 
return Value((num(v_48803) * 0.8));
}
// draw 12431
Value w7216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48850 = c[0]; Value r_48851 = c[1]; Value s2_48852 = c[2]; 
(void)({ const Value t100946 = P14_48850; ({ const Value t100947[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_482}; invoke(t100946, NM(255), SITE(66471), t100947, uint32_t(5)); }); });
(void)({ const Value t100948 = P14_48850; ({ const Value t100949[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t100950 = P14_48850; ({ const Value t100951[] = {G.COPPER_484}; invoke(t100950, NM(249), SITE(66472), t100951, uint32_t(1)); }); })}; invoke(t100948, NM(245), SITE(66473), t100949, uint32_t(2)); }); });
(void)({ const Value t100952 = P14_48850; ({ const Value t100953[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_48852, made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t100952, NM(254), SITE(66474), t100953, uint32_t(10)); }); });
(void)({ const Value t100954 = P14_48850; ({ const Value t100955[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_482}; invoke(t100954, NM(255), SITE(66475), t100955, uint32_t(5)); }); });
(void)({ const Value t100956 = P14_48850; ({ const Value t100957[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_48852, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t100956, NM(254), SITE(66476), t100957, uint32_t(10)); }); });
Value l_48853 = Value(array());
{ double e_48854 = 0.0;
for (; (e_48854 <= 10.0); (e_48854 = (e_48854 + 1.0))) {
{
double t_48855 = (M_PI * (1.0 - (e_48854 / 10.0)));
(void)({ const Value t100959 = l_48853; ({ const Value t100960[] = {listed({Value((20.0 + (12.5 * std::cos(t_48855)))), Value((24.3 + (7.6 * std::sin(t_48855))))})}; invoke(t100959, NM(2), SITE(66477), t100960, uint32_t(1)); }); });
}
} }
(void)({ const Value t100961 = P14_48850; ({ const Value t100962[] = {l_48853, ({ const Value t100963 = P14_48850; ({ const Value t100964[] = {G.COPPER_484}; invoke(t100963, NM(249), SITE(66478), t100964, uint32_t(1)); }); })}; invoke(t100961, NM(245), SITE(66479), t100962, uint32_t(2)); }); });
(void)({ const Value t100965 = P14_48850; ({ const Value t100966[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_482}; invoke(t100965, NM(82), SITE(66480), t100966, uint32_t(5)); }); });
(void)({ const Value t100967[] = {P14_48850, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_484, Value(0.2)}; call(G.tri_488, undefined, t100967, uint32_t(7)); });
(void)({ const Value t100968[] = {P14_48850, Value(20.0), Value(36.0)}; call(G.cross_490, undefined, t100968, uint32_t(3)); });
(void)({ const Value t100969 = P14_48850; ({ const Value t100970[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_482}; invoke(t100969, NM(82), SITE(66481), t100970, uint32_t(5)); }); });
(void)({ const Value t100971 = P14_48850; ({ const Value t100972[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_482}; invoke(t100971, NM(245), SITE(66482), t100972, uint32_t(2)); }); });
for (Walk t100973(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t100973.next();) { Value a2_48856 = t100973.now();
(void)({ const Value t100974 = P14_48850; ({ const Value t100975[] = {a2_48856, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t100974, NM(255), SITE(66483), t100975, uint32_t(5)); }); });
}
(void)({ const Value t100976 = P14_48850; ({ const Value t100977[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t100976, NM(82), SITE(66484), t100977, uint32_t(5)); }); });
return undefined;
}
// sure 12786
Value w7250(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48994 = c.fn->held_()[0]; const Value z_48996 = c.fn->held_()[1];  Value g_49007 = c[0]; 
return ({ const Value t101292[] = {K_48994, Value((equal(z_48996, Value(480.0)) ? 330.0 : 176.0)), g_49007, Value(104.0)}; call(G.kindAt_503, undefined, t101292, uint32_t(4)); });
}
// oldmarket 13064
Value w7276(const Call& c) { Globals& G = *now_; (void)c;     Value K_49226 = c[0]; Value i_49227 = c[1]; Value T4_49228 = c[2]; 
Value P14_49229 = f126(K_49226, T4_49228, undefined); Value doy_49230 = ({ const Value t101859[] = {K_49226}; call(G.doyOf_400, undefined, t101859, uint32_t(1)); });
double a2_49231 = (-31.0);
{ double e_49235 = 0.0;
for (; (e_49235 < 8.0); (e_49235 = (e_49235 + 1.0))) {
{
double w_49236 = (6.6 + (2.0 * num(({ const Value t101861[] = {get(i_49227, NM(106), SITE(67045)), Value(e_49235), Value(1.0)}; call(G.hash_224, undefined, t101861, uint32_t(3)); }))));
(void)({ double t101866 = a2_49231; double t101867 = (14.0 + (4.5 * num(({ const Value t101862[] = {get(i_49227, NM(106), SITE(67046)), Value(e_49235), Value(2.0)}; call(G.hash_224, undefined, t101862, uint32_t(3)); })))); Value t101868 = ({ Value t101864 = G.TINTS_519; element(t101864, Jmod(num(({ double t101863 = (e_49235 * 4.0); add(Value(t101863), get(i_49227, NM(106), SITE(67047))); })), 9.0)); }); double t101869 = double(i32(num(({ Value t101865 = get(i_49227, NM(106), SITE(67048)); add(t101865, Value((e_49235 * 5.0))); }))) & i32(4095.0)); f224(P14_49229, t101866, w_49236, t101867, t101868, t101869, get(P14_49229, NM(235), SITE(67049))); });
(void)({ const Value t101870 = P14_49229; ({ const Value t101871[] = {Value((a2_49231 + 0.5)), Value(0.1), Value((w_49236 - 1.0)), Value(2.7), ({ const Value t101872 = K_49226; ({ const Value t101873[] = {({ const Value t101874 = K_49226; ({ const Value t101875[] = {({ const Value t101876 = get(K_49226, NM(171), SITE(67050)); ({ const Value t101877[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t101876, NM(267), SITE(67051), t101877, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t101878 = get(K_49226, NM(171), SITE(67052)); ({ const Value t101879[] = {Value((0.3 + (0.05 * e_49235))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t101878, NM(101), SITE(67053), t101879, uint32_t(4)); }); }))))}; invoke(t101874, NM(234), SITE(67054), t101875, uint32_t(3)); }); })}; invoke(t101872, NM(233), SITE(67055), t101873, uint32_t(1)); }); })}; invoke(t101870, NM(82), SITE(67056), t101871, uint32_t(5)); }); });
(void)({ const Value t101880 = P14_49229; ({ const Value t101881[] = {Value((a2_49231 + 0.2)), Value(2.7), Value((w_49236 - 0.4)), Value(1.15), ({ Value t101882 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t101882, Jmod(e_49235, 4.0)); })}; invoke(t101880, NM(82), SITE(67057), t101881, uint32_t(5)); }); });
(void)({ const Value t101883 = P14_49229; ({ const Value t101884[] = {({ Value t101886 = listed({TX(6476), TX(6477), TX(650), TX(6478), TX(147), TX(6479), TX(6480), TX(6481)}); element(t101886, Jmod(num(({ double t101885 = e_49235; add(Value(t101885), get(i_49227, NM(106), SITE(67058))); })), 8.0)); }), Value((a2_49231 + (w_49236 / 2.0))), Value(2.88), Value(1.06)}; invoke(t101883, NM(37), SITE(67059), t101884, uint32_t(4)); }); });
(void)(a2_49231 = (a2_49231 + w_49236));
}
} }
double fz_49232 = (num(get(i_49227, NM(108), SITE(67060))) - 4.0); Value F6_49233 = f126(K_49226, ({ Obj* t101887 = object(4); copyInto(t101887, T4_49228); t101887->put(NM(83), ({ const Value t101888 = K_49226; ({ const Value t101889[] = {add(get(i_49227, NM(77), SITE(67061)), Value(2.0)), Value(fz_49232)}; invoke(t101888, NM(296), SITE(67062), t101889, uint32_t(2)); }); })); t101887->put(NM(8), add(({ const Value t101890 = K_49226; ({ const Value t101891[] = {({ const Value t101892 = get(K_49226, NM(119), SITE(67063)); ({ const Value t101893[] = {get(i_49227, NM(77), SITE(67064))}; invoke(t101892, NM(40), SITE(67065), t101893, uint32_t(1)); }); }), Value(fz_49232)}; invoke(t101890, NM(297), SITE(67066), t101891, uint32_t(2)); }); }), Value(1.0))); t101887->put(NM(235), Value(({ Value t101894 = get(K_49226, NM(181), SITE(67067)); (num(t101894) / num(add(Value(fz_49232), get(K_49226, NM(285), SITE(67068))))); }))); Value{t101887}; }), undefined);
(void)({ const Value t101895 = F6_49233; ({ const Value t101896[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t101895, NM(82), SITE(67069), t101896, uint32_t(5)); }); });
(void)({ const Value t101897 = F6_49233; ({ const Value t101898[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t101897, NM(255), SITE(67070), t101898, uint32_t(5)); }); });
(void)({ const Value t101899 = F6_49233; ({ const Value t101900[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t101899, NM(231), SITE(67071), t101900, uint32_t(4)); }); });
if (less(get(get(K_49226, NM(120), SITE(67072)), NM(104), SITE(67073)), Value(2.0), 1)) {
for (Walk t101901(listed({Value((-1.0)), Value(1.0)})); t101901.next();) { Value d_49237 = t101901.now();
{
(void)({ const Value t101902 = get(F6_49233, NM(128), SITE(67074)); invoke(t101902, NM(159), SITE(67075), nullptr, uint32_t(0)); });
(void)({ const Value t101903 = get(F6_49233, NM(128), SITE(67076)); ({ const Value t101904[] = {({ const Value t101905 = F6_49233; ({ const Value t101906[] = {Value((num(d_49237) * 0.4))}; invoke(t101905, NM(83), SITE(67077), t101906, uint32_t(1)); }); }), ({ const Value t101907 = F6_49233; ({ const Value t101908[] = {Value(3.4)}; invoke(t101907, NM(241), SITE(67078), t101908, uint32_t(1)); }); })}; invoke(t101903, NM(166), SITE(67079), t101904, uint32_t(2)); }); });
(void)({ const Value t101909 = get(F6_49233, NM(128), SITE(67080)); ({ const Value t101910[] = {({ const Value t101911 = F6_49233; ({ const Value t101912[] = {Value((num(d_49237) * 1.6))}; invoke(t101911, NM(83), SITE(67081), t101912, uint32_t(1)); }); }), ({ const Value t101913 = F6_49233; ({ const Value t101914[] = {Value(3.8)}; invoke(t101913, NM(241), SITE(67082), t101914, uint32_t(1)); }); }), ({ const Value t101915 = F6_49233; ({ const Value t101916[] = {Value((num(d_49237) * 1.9))}; invoke(t101915, NM(83), SITE(67083), t101916, uint32_t(1)); }); }), ({ const Value t101917 = F6_49233; ({ const Value t101918[] = {Value(0.9)}; invoke(t101917, NM(241), SITE(67084), t101918, uint32_t(1)); }); })}; invoke(t101909, NM(212), SITE(67085), t101910, uint32_t(4)); }); });
(void)({ Value t101924 = get(F6_49233, NM(128), SITE(67090)); ({ const Value t101923 = ({ const Value t101919 = K_49226; ({ const Value t101920[] = {({ const Value t101921 = K_49226; ({ const Value t101922[] = {get(get(K_49226, NM(171), SITE(67086)), NM(274), SITE(67087)), G.WHITE2_391, Value(0.5)}; invoke(t101921, NM(234), SITE(67088), t101922, uint32_t(3)); }); }), Value(0.7)}; invoke(t101919, NM(233), SITE(67089), t101920, uint32_t(2)); }); }); set(t101924, NM(158), t101923, SITE(67091)); t101923; }); });
(void)({ const double t101925 = 1.1; set(get(F6_49233, NM(128), SITE(67092)), NM(162), Value(t101925), SITE(67093)); t101925; });
(void)({ const Value t101926 = get(F6_49233, NM(128), SITE(67094)); invoke(t101926, NM(163), SITE(67095), nullptr, uint32_t(0)); });
}
}
}
bool mad_49234 = (less(doy_49230, Value(38.0), 1) && less(doy_49230, Value(62.0), 0));
if (mad_49234) {
{ double e_49238 = 0.0;
for (; (e_49238 < 18.0); (e_49238 = (e_49238 + 1.0))) {
{
double u_49239 = ({ double t101928 = (num(get(K_49226, NM(123), SITE(67096))) * 0.8); (t101928 + e_49238); });
(void)({ const Value t101929 = K_49226; ({ const Value t101930[] = {Value(({ double t101931 = (num(get(i_49227, NM(77), SITE(67097))) - 24.0); (t101931 + (e_49238 * 2.8)); })), Value((fz_49232 - (0.6 * Jmod(e_49238, 2.0)))), made(SHAPE(1238), {({ Value t101932 = listed({TX(6482), TX(6483), TX(6484), TX(6485), TX(6486), TX(6487)}); element(t101932, Jmod(e_49238, 6.0)); }), ({ Value t101933 = listed({TX(6484), TX(6482), TX(6483)}); element(t101933, Jmod(e_49238, 3.0)); }), TX(6488), Value((((Jmod(e_49238, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_49238, 3.0) + 1.0))), ({ Value t101934 = listed({TX(6483), TX(6484), TX(6482)}); element(t101934, Jmod((e_49238 + 1.0), 3.0)); }), ((std::sin(u_49239) > 0.0) ? TX(959) : TX(61)), Value((truthy(double(i32(e_49238) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t101929, NM(125), SITE(67098), t101930, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_49226, NM(120), SITE(67099)), NM(104), SITE(67100)), Value(9.0), 1) && less(get(get(K_49226, NM(120), SITE(67101)), NM(103), SITE(67102)), Value(0.2), 0)) && less(get(get(K_49226, NM(171), SITE(67103)), NM(352), SITE(67104)), Value((-14.0)), 1))) {
{ double e_49240 = 0.0;
for (; (e_49240 < 5.0); (e_49240 = (e_49240 + 1.0))) {
{
Value x_49241 = ({ Value t101936 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t101936, e_49240); }); Value U2_49242 = F6_49233;
(void)({ const Value t101937 = U2_49242; ({ const Value t101938[] = {listed({listed({listed({Value((num(x_49241) - 2.0)), Value(0.0)}), listed({Value((num(x_49241) - 2.0)), Value(2.5)})})}), get(P14_49229, NM(239), SITE(67105)), Value(1.1)}; invoke(t101937, NM(246), SITE(67106), t101938, uint32_t(3)); }); });
(void)({ const Value t101939 = U2_49242; ({ const Value t101940[] = {listed({listed({Value((num(x_49241) - 3.6)), Value(2.2)}), listed({Value((num(x_49241) - 2.0)), Value(3.0)}), listed({Value((num(x_49241) - 0.4)), Value(2.2)})}), ({ Value t101941 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t101941, Jmod(e_49240, 3.0)); })}; invoke(t101939, NM(245), SITE(67107), t101940, uint32_t(2)); }); });
(void)({ const Value t101942 = U2_49242; ({ const Value t101943[] = {Value((num(x_49241) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t101942, NM(82), SITE(67108), t101943, uint32_t(5)); }); });
(void)({ const Value t101944[] = {K_49226, ({ Obj* t101945 = object(2); copyInto(t101945, i_49227); t101945->put(NM(77), add(add(get(i_49227, NM(77), SITE(67109)), Value(2.0)), x_49241)); Value{t101945}; }), Value((fz_49232 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1239), {TX(866), TX(1044), Value(1.0), TX(623)})}), listed({Value((-1.0)), made(SHAPE(1240), {TX(866), TX(1044), Value((-1.0))}), Value(7.0)})})}; call(G.people_525, undefined, t101944, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t101946[] = {K_49226, i_49227, Value(fz_49232), listed({listed({Value((-12.0)), made(SHAPE(1237), {Value(1.0), Value((num(get(K_49226, NM(123), SITE(67110))) * 5.0))})}), listed({Value(8.0), made(SHAPE(551), {TX(61)})}), listed({Value(14.0), made(SHAPE(551), {TX(59)})})})}; call(G.people_525, undefined, t101946, uint32_t(4)); });
}
}
(void)({ const Value t101947 = P14_49229; ({ const Value t101948[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM4_392, Value(0.28)}; invoke(t101947, NM(259), SITE(67111), t101948, uint32_t(5)); }); });
(void)({ const Value t101949 = P14_49229; ({ const Value t101950[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM4_392, Value(0.28)}; invoke(t101949, NM(259), SITE(67112), t101950, uint32_t(5)); }); });
return undefined;
}
// pil 15866
Value f7444(double a2_50475, double w_50476, double h4_50477, double s2_50478, Value P14_50472, Value rock3_50473, Value K_50469) { Globals& G = *now_; 
Value l_50479 = listed({listed({Value((a2_50475 - (w_50476 * 0.55))), Value((-10.0))})}); double n3_50480 = 7.0;
{ double e_50482 = 0.0;
for (; (e_50482 <= n3_50480); (e_50482 = (e_50482 + 1.0))) {
(void)({ const Value t105655 = l_50479; ({ const Value t105656[] = {listed({Value((a2_50475 - (w_50476 * (0.42 + (0.1 * num(({ const Value t105657[] = {Value(s2_50478), Value(e_50482)}; call(G.hash_224, undefined, t105657, uint32_t(2)); }))))))), Value(((h4_50477 * e_50482) / n3_50480))})}; invoke(t105655, NM(2), SITE(69711), t105656, uint32_t(1)); }); });
} }
(void)({ const Value t105658 = l_50479; ({ const Value t105659[] = {listed({Value((a2_50475 - (w_50476 * 0.28))), Value((h4_50477 + 2.0))}), listed({Value((a2_50475 + (w_50476 * 0.2))), Value((h4_50477 + 3.0))})}; invoke(t105658, NM(2), SITE(69712), t105659, uint32_t(2)); }); });
{ double e_50483 = n3_50480;
for (; (e_50483 >= 0.0); (e_50483 = (e_50483 - 1.0))) {
(void)({ const Value t105661 = l_50479; ({ const Value t105662[] = {listed({Value((a2_50475 + (w_50476 * (0.4 + (0.12 * num(({ const Value t105663[] = {Value(s2_50478), Value(e_50483), Value(1.0)}; call(G.hash_224, undefined, t105663, uint32_t(3)); }))))))), Value(((h4_50477 * e_50483) / n3_50480))})}; invoke(t105661, NM(2), SITE(69713), t105662, uint32_t(1)); }); });
} }
(void)({ const Value t105664 = l_50479; ({ const Value t105665[] = {listed({Value((a2_50475 + (w_50476 * 0.6))), Value((-10.0))})}; invoke(t105664, NM(2), SITE(69714), t105665, uint32_t(1)); }); });
(void)({ const Value t105666 = P14_50472; ({ const Value t105667[] = {l_50479, rock3_50473}; invoke(t105666, NM(245), SITE(69715), t105667, uint32_t(2)); }); });
Value q2_50481 = Value(array());
{ double e_50484 = 1.0;
for (; (e_50484 < 6.0); (e_50484 = (e_50484 + 1.0))) {
(void)({ const Value t105669 = q2_50481; ({ const Value t105670[] = {listed({listed({Value((a2_50475 - (w_50476 * 0.42))), Value(((h4_50477 * e_50484) / 6.0))}), listed({Value((a2_50475 + (w_50476 * (0.1 + (0.3 * num(({ const Value t105671[] = {Value(s2_50478), Value(e_50484), Value(2.0)}; call(G.hash_224, undefined, t105671, uint32_t(3)); }))))))), Value((((h4_50477 * e_50484) / 6.0) + 0.6))})})}; invoke(t105669, NM(2), SITE(69716), t105670, uint32_t(1)); }); });
} }
for (Walk t105672(listed({Value((-0.12)), Value(0.16)})); t105672.next();) { Value u_50485 = t105672.now();
(void)({ const Value t105673 = q2_50481; ({ const Value t105674[] = {listed({listed({Value((a2_50475 + (w_50476 * num(u_50485)))), Value((h4_50477 * 0.96))}), listed({Value((a2_50475 + ((w_50476 * num(u_50485)) * 1.2))), Value((h4_50477 * 0.2))})})}; invoke(t105673, NM(2), SITE(69717), t105674, uint32_t(1)); }); });
}
(void)({ const Value t105675 = P14_50472; ({ const Value t105676[] = {q2_50481, ({ const Value t105677 = K_50469; ({ const Value t105678[] = {G.BLACK2_393, Value(0.3)}; invoke(t105677, NM(233), SITE(69718), t105678, uint32_t(2)); }); }), Value(0.8)}; invoke(t105675, NM(246), SITE(69719), t105676, uint32_t(3)); }); });
(void)({ const Value t105679 = P14_50472; ({ const Value t105680[] = {listed({listed({Value((a2_50475 + (w_50476 * 0.16))), Value((h4_50477 + 2.0))}), listed({Value((a2_50475 + (w_50476 * 0.4))), Value(h4_50477)}), listed({Value((a2_50475 + (w_50476 * 0.5))), Value(0.0)}), listed({Value((a2_50475 + (w_50476 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t105679, NM(250), SITE(69720), t105680, uint32_t(2)); }); });
(void)({ const Value t105681 = P14_50472; ({ const Value t105682[] = {Value((a2_50475 - (w_50476 * 0.1))), Value((h4_50477 + 1.0)), Value(7.0), TX(105), Value(double(i32(s2_50478) & i32(3.0)))}; invoke(t105681, NM(261), SITE(69721), t105682, uint32_t(5)); }); });
return undefined;
}
// function 16362
Value w7476(const Call& c) { Globals& G = *now_; (void)c;     Value K_50746 = c[0]; Value i_50747 = c[1]; Value T4_50748 = c[2]; 
Value P14_50749 = f126(K_50746, T4_50748, made(SHAPE(1266), {Value(1.0), Value((less(({ const Value t106581 = T4_50748; ({ const Value t106582[] = {Value(1.0)}; invoke(t106581, NM(126), SITE(70269), t106582, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50750 = (less(({ const Value t106583 = T4_50748; ({ const Value t106584[] = {Value(2.0)}; invoke(t106583, NM(126), SITE(70270), t106584, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_394 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t106585(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t106587 = T4_50748; ({ const Value t106588[] = {Value(3.0)}; invoke(t106587, NM(126), SITE(70271), t106588, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t106589 = T4_50748; ({ const Value t106590[] = {Value(4.0)}; invoke(t106589, NM(126), SITE(70272), t106590, uint32_t(1)); }); }))))), Value(5.6)})})); t106585.next();) { const Value t106586 = listOf(t106585.now()); Value a2_50751 = element(t106586, 0.0); Value h4_50752 = element(t106586, 1.0); Value w_50753 = element(t106586, 2.0);
{
(void)({ const Value t106591 = P14_50749; ({ const Value t106592[] = {Value((num(a2_50751) - (num(w_50753) / 2.0))), Value(0.0), w_50753, h4_50752, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_50753) * 0.62))}; invoke(t106591, NM(255), SITE(70273), t106592, uint32_t(6)); }); });
(void)({ const Value t106593 = P14_50749; ({ const Value t106594[] = {Value((num(a2_50751) - (num(w_50753) * 0.33))), Value((num(h4_50752) - 3.0)), Value((num(w_50753) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t106593, NM(82), SITE(70274), t106594, uint32_t(6)); }); });
(void)({ const Value t106595 = P14_50749; ({ const Value t106596[] = {a2_50751, add(h4_50752, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t106595, NM(257), SITE(70275), t106596, uint32_t(6)); }); });
}
}
(void)({ const Value t106597 = P14_50749; ({ const Value t106598[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t106599 = T4_50748; ({ const Value t106600[] = {Value(4.0)}; invoke(t106599, NM(126), SITE(70276), t106600, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t106597, NM(260), SITE(70277), t106598, uint32_t(7)); }); });
for (Walk t106601(listed({Value(30.0), Value(38.0)})); t106601.next();) { Value a2_50754 = t106601.now();
{
(void)({ const Value t106602 = P14_50749; ({ const Value t106603[] = {a2_50754, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t106602, NM(255), SITE(70278), t106603, uint32_t(5)); }); });
(void)({ const Value t106604 = P14_50749; ({ const Value t106605[] = {add(a2_50754, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t106604, NM(248), SITE(70279), t106605, uint32_t(5)); }); });
}
}
{ double e_50755 = 0.0;
for (; (e_50755 < 6.0); (e_50755 = (e_50755 + 1.0))) {
{
double a2_50756 = ((-62.0) + (e_50755 * 11.4));
(void)({ const Value t106607 = P14_50749; ({ const Value t106608[] = {listed({listed({Value(a2_50756), Value(9.6)}), listed({Value(a2_50756), Value(15.0)}), listed({Value((a2_50756 + 11.4)), Value(9.6)})}), ({ const Value t106609 = P14_50749; ({ const Value t106610[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t106609, NM(249), SITE(70280), t106610, uint32_t(1)); }); })}; invoke(t106607, NM(245), SITE(70281), t106608, uint32_t(2)); }); });
(void)({ const Value t106611 = P14_50749; ({ const Value t106612[] = {Value((a2_50756 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t106611, NM(82), SITE(70282), t106612, uint32_t(6)); }); });
}
} }
(void)({ const Value t106613 = P14_50749; ({ const Value t106614[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall4_50750}; invoke(t106613, NM(82), SITE(70283), t106614, uint32_t(5)); }); });
(void)({ const Value t106615 = P14_50749; ({ const Value t106616[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_50747, NM(106), SITE(70284)), made(SHAPE(1233), {Value(0.95)})}; invoke(t106615, NM(254), SITE(70285), t106616, uint32_t(10)); }); });
(void)({ const Value t106617 = P14_50749; ({ const Value t106618[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t106617, NM(82), SITE(70286), t106618, uint32_t(5)); }); });
(void)({ const Value t106619 = P14_50749; ({ const Value t106620[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall4_50750}; invoke(t106619, NM(82), SITE(70287), t106620, uint32_t(5)); }); });
(void)({ const Value t106621 = P14_50749; ({ const Value t106622[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t106621, NM(82), SITE(70288), t106622, uint32_t(5)); }); });
(void)({ const Value t106623 = P14_50749; ({ const Value t106624[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_50747, NM(106), SITE(70289)), Value(2.0))}; invoke(t106623, NM(254), SITE(70290), t106624, uint32_t(9)); }); });
(void)({ const Value t106625 = P14_50749; ({ const Value t106626[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T4_50748, NM(235), SITE(70291))))))}; invoke(t106625, NM(246), SITE(70292), t106626, uint32_t(3)); }); });
(void)({ const Value t106627 = P14_50749; ({ const Value t106628[] = {({ const Value t106629 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t106630[] = {Value(function(w7477, "", 1, {}, 2))}; invoke(t106629, NM(16), SITE(70293), t106630, uint32_t(1)); }); }), get(P14_50749, NM(239), SITE(70294)), Value(0.6)}; invoke(t106627, NM(246), SITE(70295), t106628, uint32_t(3)); }); });
for (Walk t106631(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t106631.next();) { Value a2_50758 = t106631.now();
(void)({ const Value t106632 = P14_50749; ({ const Value t106633[] = {a2_50758, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t106632, NM(257), SITE(70296), t106633, uint32_t(5)); }); });
}
return undefined;
}
// stacks 16698
Value w7510(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51002 = c[0]; Value r_51003 = c[1]; Value s2_51004 = c[2]; 
{ double e_51007 = 0.0;
for (; (e_51007 < 7.0); (e_51007 = (e_51007 + 1.0))) {
{
double a3_51008 = ((-46.0) + (e_51007 * 13.0)); double n3_51009 = (1.0 + double(i32((num(({ const Value t107163[] = {s2_51004, Value(e_51007)}; call(G.hash_224, undefined, t107163, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_51010 = 0.0;
for (; (u_51010 < n3_51009); (u_51010 = (u_51010 + 1.0))) {
(void)({ const Value t107165 = P14_51002; ({ const Value t107166[] = {Value(a3_51008), Value(((u_51010 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t107168 = G.BOXES_595; element(t107168, double(i32((num(({ const Value t107167[] = {s2_51004, Value(e_51007), Value((u_51010 + 1.0))}; call(G.hash_224, undefined, t107167, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t107165, NM(82), SITE(70594), t107166, uint32_t(5)); }); });
} }
}
} }
Value q2_51005 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_51006 = ((-20.0) + (40.0 * num(({ const Value t107169[] = {Value(2.0)}; call(r_51003, undefined, t107169, uint32_t(1)); }))));
(void)({ const Value t107170 = P14_51002; ({ const Value t107171[] = {listed({listed({listed({Value(a2_51006), Value(0.0)}), listed({Value(a2_51006), Value(21.0)})}), listed({listed({Value((a2_51006 + 27.0)), Value(0.0)}), listed({Value((a2_51006 + 27.0)), Value(21.0)})})}), q2_51005, Value(Jmax(1.2, (1.4 * num(get(P14_51002, NM(235), SITE(70595))))))}; invoke(t107170, NM(246), SITE(70596), t107171, uint32_t(3)); }); });
(void)({ Value t107173; t107173 = ({ const Value t107174 = P14_51002; const Value t107175 = get(t107174, NM(247), SITE(70597)); if (t107175.none()) goto L107172; ({ const Value t107176[] = {Value((a2_51006 - 3.0)), Value(22.0), Value((a2_51006 + 30.0)), Value(22.0), Value(2.4), q2_51005}; call(t107175, t107174, t107176, uint32_t(6)); }); }); L107172: t107173; });
(void)({ const Value t107177 = P14_51002; ({ const Value t107178[] = {Value((a2_51006 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t107177, NM(82), SITE(70598), t107178, uint32_t(5)); }); });
(void)({ const Value t107179 = P14_51002; ({ const Value t107180[] = {Value((a2_51006 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t107179, NM(257), SITE(70599), t107180, uint32_t(4)); }); });
return undefined;
}
// over3 16797
Value w7526(const Call& c) { (void)c;     Value first3_51081 = c[0]; 
return Value(function(w7527, "", 9, {first3_51081}, 2));
}
// function 18955
Value w7679(const Call& c) { (void)c;     Value p_51816 = c[0]; 
return add(({ const Value t109080 = ({ const Value t109078 = Value((std::floor((num(p_51816) * 100.0)) / 100.0)); ({ const Value t109079[] = {Value(2.0)}; invoke(t109078, NM(174), SITE(71798), t109079, uint32_t(1)); }); }); ({ const Value t109081[] = {TX(2794), TX(1)}; invoke(t109080, NM(1534), SITE(71799), t109081, uint32_t(2)); }); }), TX(13));
}
// at 21194
Value w7766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52062 = c[0]; 
double k_52063 = std::floor((num(s2_52062) / G.STEP_767));
Value q2_52064 = ({ const Value t109649 = get(self, NM(235), SITE(72282)); ({ const Value t109650[] = {Value(k_52063)}; invoke(t109649, NM(176), SITE(72283), t109650, uint32_t(1)); }); });
if (!truthy(q2_52064)) {
{
if (less(get(get(self, NM(235), SITE(72284)), NM(177), SITE(72285)), Value(1500.0), 1)) {
for (Walk t109651(({ const Value t109652 = get(self, NM(235), SITE(72286)); invoke(t109652, NM(442), SITE(72287), nullptr, uint32_t(0)); })); t109651.next();) { Value n3_52067 = t109651.now();
{
(void)({ const Value t109653 = get(self, NM(235), SITE(72288)); ({ const Value t109654[] = {n3_52067}; invoke(t109653, NM(496), SITE(72289), t109654, uint32_t(1)); }); });
if (less(get(get(self, NM(235), SITE(72290)), NM(177), SITE(72291)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_52065 = ({ const Value t109655 = get(self, NM(4), SITE(72292)); ({ const Value t109656[] = {Value(((k_52063 + 0.5) * G.STEP_767)), Value(0.0)}; invoke(t109655, NM(53), SITE(72293), t109656, uint32_t(2)); }); }); Value c2_52066 = ({ const Value t109657 = get(self, NM(4), SITE(72294)); ({ const Value t109658[] = {Value(((k_52063 + 0.5) * G.STEP_767))}; invoke(t109657, NM(116), SITE(72295), t109658, uint32_t(1)); }); });
(void)(q2_52064 = made(SHAPE(1310), {Value(std::floor(num(add(get(c2_52066, NM(115), SITE(72296)), Value(0.02))))), Value(std::floor(num(add(get(c2_52066, NM(235), SITE(72297)), Value(0.02))))), ({ const Value t109659 = get(self, NM(4), SITE(72298)); ({ const Value t109660[] = {Value(((k_52063 + 0.5) * G.STEP_767))}; invoke(t109659, NM(403), SITE(72299), t109660, uint32_t(1)); }); }), get(p_52065, NM(468), SITE(72300)), get(p_52065, NM(412), SITE(72301)), Value(equal(get(p_52065, NM(412), SITE(72302)), TX(174))), get(p_52065, NM(376), SITE(72303)), get(p_52065, NM(99), SITE(72304)), get(p_52065, NM(453), SITE(72305)), get(p_52065, NM(391), SITE(72306)), Value(std::fabs(num(get(p_52065, NM(481), SITE(72307))))), Value(k_52063), Value(false)}));
(void)({ const Value t109661 = get(self, NM(235), SITE(72308)); ({ const Value t109662[] = {Value(k_52063), q2_52064}; invoke(t109661, NM(179), SITE(72309), t109662, uint32_t(2)); }); });
}
}
return q2_52064;
}
// function 22504
Value w7901(const Call& c) { (void)c;   const Value o_52762 = c.fn->held_()[0];  Value q2_52769 = c[0]; 
return Value((((!equal(q2_52769, o_52762) && ({ Value t111422 = get(q2_52769, NM(114), SITE(74121)); equal(t111422, get(o_52762, NM(114), SITE(74122))); })) && !truthy(get(q2_52769, NM(523), SITE(74123)))) && ({ double t111425 = std::fabs(({ Value t111423 = get(q2_52769, NM(77), SITE(74124)); (num(t111423) - num(get(o_52762, NM(77), SITE(74125)))); })); (t111425 < ((num(({ Value t111424 = get(q2_52769, NM(58), SITE(74126)); add(t111424, get(o_52762, NM(58), SITE(74127))); })) / 2.0) + 3.0)); })));
}
// wave 24834
Value w8046(const Call& c) { Globals& G = *now_; (void)c;     Value t_53707 = c[0]; 
return made(SHAPE(85), {listed({Value((0.2 + (0.1 * num(({ const Value t114507[] = {Value((num(t_53707) * 9.0))}; call(G.sin2_844, undefined, t114507, uint32_t(1)); }))))), Value(0.46)}), G.E_858});
}
// pee 24904
Value w8076(const Call& c) { Globals& G = *now_; (void)c;     Value t_53751 = c[0]; 
return made(SHAPE(1360), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t114571[] = {t_53751, Value(7.0), Value(1.2)}; call(G.tog_855, undefined, t114571, uint32_t(3)); })))))});
}
// slap 25005
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value t_53821 = c[0]; 
Value u_53822 = ({ const Value t114695[] = {t_53821, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_855, undefined, t114695, uint32_t(4)); });
return made(SHAPE(1363), {({ const Value t114696[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_53822}; call(G.mid2_856, undefined, t114696, uint32_t(3)); }), ({ const Value t114697[] = {G.E_858, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_53822)))}; call(G.mid2_856, undefined, t114697, uint32_t(3)); }), Value((0.1 * num(u_53822)))});
}
// M2 26153
Value w8182(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53951 = c[0]; 
return (G.DOM3_876 ? ({ const Value t114916[] = {s2_53951}; construct(global(NM(369), SITE(77720)), t114916, uint32_t(1)); }) : s2_53951);
}
// iguanaReady 28296
Value w8199(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_942, NM(1213), SITE(77790)))) {
return undefined;
}
(void)({ const double t115080 = 1.0; set(G.IG_942, NM(1213), Value(t115080), SITE(77791)); t115080; });
(void)({ Value t115084 = G.IG_942; ({ const Value t115083 = ({ const Value t115081[] = {({ const Value t115082[] = {get(G.IG_942, NM(796), SITE(77792)), Value(0.5)}; call(G.smooth_881, undefined, t115082, uint32_t(2)); })}; call(G.P6_926, undefined, t115081, uint32_t(1)); }); set(t115084, NM(96), t115083, SITE(77793)); t115083; }); });
(void)({ Value t115088 = G.IG_942; ({ const Value t115087 = ({ const Value t115085[] = {({ const Value t115086[] = {get(G.IG_942, NM(541), SITE(77794)), Value(0.55)}; call(G.smooth_881, undefined, t115086, uint32_t(2)); })}; call(G.P6_926, undefined, t115085, uint32_t(1)); }); set(t115088, NM(182), t115087, SITE(77795)); t115087; }); });
(void)({ Value t115092 = G.IG_942; ({ const Value t115091 = ({ const Value t115089[] = {({ const Value t115090[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w8200, "", 1, {}, 2)), Value(function(w8201, "", 1, {}, 2))}; call(G.spines_941, undefined, t115090, uint32_t(5)); })}; call(G.P6_926, undefined, t115089, uint32_t(1)); }); set(t115092, NM(809), t115091, SITE(77796)); t115091; }); });
Value s2_54051 = TX(2);
{ double i_54054 = 0.0;
for (; (i_54054 < 11.0); (i_54054 = (i_54054 + 1.0))) {
{
double X_54055 = ((-0.4) - (i_54054 * 0.076)); double w_54056 = (0.02 + (0.003 * Jmod(i_54054, 3.0)));
(void)(s2_54051 = ({ Value t115098 = s2_54051; add(t115098, glue({TX(1643), Value((X_54055 + w_54056)), TX(197), add(({ const Value t115094[] = {G.TOP2_938, Value((X_54055 + w_54056))}; call(G.at2_940, undefined, t115094, uint32_t(2)); }), Value(0.004)), TX(1894), Value((X_54055 - (w_54056 * 0.7))), TX(197), add(({ const Value t115095[] = {G.TOP2_938, Value((X_54055 - (w_54056 * 0.7)))}; call(G.at2_940, undefined, t115095, uint32_t(2)); }), Value(0.004)), TX(1894), Value((X_54055 - (w_54056 * 1.3))), TX(197), Value((num(({ const Value t115096[] = {G.LOW2_939, Value((X_54055 - (w_54056 * 1.3)))}; call(G.at2_940, undefined, t115096, uint32_t(2)); })) - 0.004)), TX(1894), Value((X_54055 + (w_54056 * 0.4))), TX(197), Value((num(({ const Value t115097[] = {G.LOW2_939, Value((X_54055 + (w_54056 * 0.4)))}; call(G.at2_940, undefined, t115097, uint32_t(2)); })) - 0.004)), TX(3689)})); }));
}
} }
(void)({ Value t115101 = G.IG_942; ({ const Value t115100 = ({ const Value t115099[] = {s2_54051}; call(G.P6_926, undefined, t115099, uint32_t(1)); }); set(t115101, NM(836), t115100, SITE(77797)); t115100; }); });
(void)(s2_54051 = TX(2));
for (Walk t115102(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t115102.next();) { Value X_54057 = t115102.now();
(void)(s2_54051 = ({ Value t115105 = s2_54051; add(t115105, glue({TX(1643), add(X_54057, Value(0.022)), TX(197), ({ const Value t115103[] = {G.TOP2_938, X_54057}; call(G.at2_940, undefined, t115103, uint32_t(2)); }), TX(1525), add(X_54057, Value(0.008)), TX(1686), add(X_54057, Value(0.012)), TX(6690), Value((num(X_54057) - 0.012)), TX(1686), Value((num(X_54057) - 0.02)), TX(197), ({ const Value t115104[] = {G.TOP2_938, X_54057}; call(G.at2_940, undefined, t115104, uint32_t(2)); }), TX(3689)})); }));
}
(void)({ Value t115108 = G.IG_942; ({ const Value t115107 = ({ const Value t115106[] = {s2_54051}; call(G.P6_926, undefined, t115106, uint32_t(1)); }); set(t115108, NM(837), t115107, SITE(77798)); t115107; }); });
return undefined;
}
// monkeyWalk 28637
Value w8203(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54063 = c[0]; Value x_54064 = c[1]; Value y_54065 = c[2]; Value m3_54066 = c[3]; Value o_54067 = c[4]; 
return f713(c2_54063, x_54064, y_54065, m3_54066, o_54067, get(G.KINDS3_936, NM(2807), SITE(77800)), 1.0);
}
// function 30687
Value w8391(const Call& c) { (void)c;   Box* plan8_54733 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_54695 = c.fn->held_()[1];  Value t_54756 = c[0]; 
return ({ const Value t117186 = ({ const Value t117183 = get(plan8_54733->v, NM(183), SITE(79563)); ({ const Value t117184[] = {Value(function(w8392, "", 1, {t_54756}, 2))}; invoke(t117183, NM(55), SITE(79564), t117184, uint32_t(1)); }); }); !truthy(t117186) ? t117186 : Value(!({ Value t117185 = get(g_54695, NM(82), SITE(79565)); f755(t117185, get(t_54756, NM(82), SITE(79566)), Value((-0.1)), undefined); })); });
}
// merge 30781
Value w8399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54788 = c[0]; Value i_54789 = c[1]; Value dt_54790 = c[2]; 
if (truthy(({ const Value t117231 = get(g_54788, NM(178), SITE(79613)); truthy(t117231) ? t117231 : Value(!truthy(({ Value t117229; t117229 = ({ const Value t117230 = get(self, NM(412), SITE(79614)); if (t117230.none()) goto L117228; get(t117230, NM(183), SITE(79615)); }); L117228: t117229; }))); }))) {
return Value(true);
}
(void)({ const Value t117234 = ({ Value t117233 = ({ const Value t117232 = get(g_54788, NM(1441), SITE(79616)); truthy(t117232) ? t117232 : Value(0.0); }); add(t117233, (less(get(g_54788, NM(167), SITE(79617)), Value(0.5), 0) ? dt_54790 : Value(0.0))); }); set(g_54788, NM(1441), t117234, SITE(79618)); t117234; });
if (less(get(g_54788, NM(1441), SITE(79619)), Value(25.0), 1)) {
return Value(({ const bool t117235 = true; set(g_54788, NM(178), Value(t117235), SITE(79620)); t117235; }));
}
for (Walk t117236(get(get(self, NM(412), SITE(79621)), NM(183), SITE(79622))); t117236.next();) { Value o_54791 = t117236.now();
if (((less(get(o_54791, NM(114), SITE(79623)), Value(0.0), 1) && less(({ const Value t117237 = get(o_54791, NM(53), SITE(79624)); !t117237.none() ? t117237 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_54791, NM(523), SITE(79625))))) {
{
Value m3_54792 = add(({ Value t117238 = get(i_54789, NM(77), SITE(79626)); add(t117238, get(G.STOP_672, NM(100), SITE(79627))); }), Value(90.0)); double his2_54793 = ({ double t117239 = (num(m3_54792) - num(get(o_54791, NM(77), SITE(79628)))); (t117239 / Jmax(4.0, num(get(o_54791, NM(167), SITE(79629))))); }); double mine5_54794 = ({ double t117240 = (num(m3_54792) - num(get(g_54788, NM(77), SITE(79630)))); (t117240 / Jmax(9.0, num(add(get(g_54788, NM(167), SITE(79631)), Value(5.0))))); });
if (((less(get(o_54791, NM(77), SITE(79632)), m3_54792, 0) && (his2_54793 < (mine5_54794 + 1.5))) && ({ Value t117241 = get(o_54791, NM(77), SITE(79633)); less(t117241, Value((num(get(g_54788, NM(77), SITE(79634))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t117243 = get(g_54788, NM(77), SITE(79636)); less(t117243, add(get(i_54789, NM(77), SITE(79637)), Value(140.0)), 1); }) ? ({ const bool t117242 = true; set(g_54788, NM(178), Value(t117242), SITE(79635)); t117242; }) : true));
}
// function 31390
Value w8447(const Call& c) { (void)c;   const Value S37_54918 = c.fn->held_()[0];  Value a2_54937 = c[0]; 
return ({ const Value t117857 = a2_54937; ({ const Value t117858[] = {({ const Value t117859 = S37_54918; ({ const Value t117860[] = {TX(730), TX(686), TX(60)}; invoke(t117859, NM(917), SITE(80090), t117860, uint32_t(3)); }); }), Value(3.0)}; invoke(t117857, NM(920), SITE(80091), t117858, uint32_t(2)); }); });
}
// function 36187
static Sleeper g8556(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55246 = c[0]; 
Value c2_55247 = ({ const Value t119847 = S37_55246; ({ const Value t119848[] = {TX(1270), null, made(SHAPE(206), {add(get(S37_55246, NM(7), SITE(81515)), Value(0.7)), Value((num(get(S37_55246, NM(108), SITE(81516))) - 0.05)), Value((-1.0))})}; invoke(t119847, NM(919), SITE(81517), t119848, uint32_t(3)); }); }); Value a2_55248 = ({ const Value t119849 = S37_55246; ({ const Value t119850[] = {TX(684), ({ const Value t119851 = S37_55246; ({ const Value t119852[] = {TX(12), TX(9)}; invoke(t119851, NM(917), SITE(81518), t119852, uint32_t(2)); }); })}; invoke(t119849, NM(918), SITE(81519), t119850, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119853 = a2_55248; ({ const Value t119854[] = {Value((num(get(S37_55246, NM(7), SITE(81520))) - 0.5)), get(S37_55246, NM(108), SITE(81521))}; invoke(t119853, NM(916), SITE(81522), t119854, uint32_t(2)); }); })});
(void)({ const double t119855 = 1.0; set(a2_55248, NM(114), Value(t119855), SITE(81523)); t119855; });
(void)(co_await Each{({ const Value t119856 = a2_55248; ({ const Value t119857[] = {TX(789), ({ const Value t119858 = S37_55246; ({ const Value t119859[] = {Value(5.0), Value(10.0)}; invoke(t119858, NM(115), SITE(81524), t119859, uint32_t(2)); }); })}; invoke(t119856, NM(920), SITE(81525), t119857, uint32_t(2)); }); })});
(void)({ const Value t119860 = S37_55246; ({ const Value t119861[] = {TX(6735), Value((-22.0)), c2_55247}; invoke(t119860, NM(900), SITE(81526), t119861, uint32_t(3)); }); });
(void)({ const double t119862 = 0.5; set(c2_55247, NM(758), Value(t119862), SITE(81527)); t119862; });
(void)(co_await Each{({ const Value t119863 = a2_55248; ({ const Value t119864[] = {TX(789), Value(4.0)}; invoke(t119863, NM(920), SITE(81528), t119864, uint32_t(2)); }); })});
if (truthy(({ const Value t119865 = S37_55246; ({ const Value t119866[] = {Value(0.25)}; invoke(t119865, NM(221), SITE(81529), t119866, uint32_t(1)); }); }))) {
{
(void)({ const Value t119867 = S37_55246; ({ const Value t119868[] = {TX(1132), Value((-18.0)), c2_55247}; invoke(t119867, NM(900), SITE(81530), t119868, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119869 = a2_55248; ({ const Value t119870[] = {TX(926), Value(1.4)}; invoke(t119869, NM(920), SITE(81531), t119870, uint32_t(2)); }); })});
}
}
(void)({ const Value t119871 = TX(910); set(c2_55247, NM(944), t119871, SITE(81532)); t119871; });
(void)({ const Value t119872 = S37_55246; ({ const Value t119873[] = {({ const Value t119874 = Value(function(w8557, "", 0, {c2_55247, S37_55246}, 0)); call(t119874, undefined, nullptr, uint32_t(0)); })}; invoke(t119872, NM(317), SITE(81533), t119873, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119875 = a2_55248; invoke(t119875, NM(922), SITE(81534), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8556(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8556(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// L4 36733
Value w8574(const Call& c) { (void)c;     Value r_55292 = c[0]; Value f3_55293 = c[1]; Value H6_55294 = c[2]; Value T4_55295 = c[3]; Value t120146 = c[4]; if (t120146.undef()) t120146 = Value(0.08); Value g_55296 = t120146; 
return listed({listed({Value((num(r_55292) - num(g_55296))), H6_55294, T4_55295}), listed({r_55292, H6_55294, T4_55295}), listed({Value((num(f3_55293) - num(g_55296))), H6_55294, T4_55295}), listed({f3_55293, H6_55294, T4_55295})});
}
// function 37432
Value w8624(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_55493 = c[0]; 
return ({ const Value t120748 = self; ({ const Value t120749[] = {g_55493}; invoke(t120748, NM(317), SITE(82235), t120749, uint32_t(1)); }); });
}
// vac 37827
Value w8682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(937), SITE(82824)), NM(78), SITE(82825)), TX(55)) && !truthy(get(get(self, NM(937), SITE(82826)), NM(490), SITE(82827)))));
}
// soft 40082
Value w8885(const Call& c) { (void)c;     Value v_56755 = c[0]; 
(void)(v_56755 = (less(v_56755, Value(0.0), 0) ? Value(0.0) : (less(v_56755, Value(1.0), 1) ? Value(1.0) : v_56755)));
return Value(({ double t123647 = ({ Value t123646 = v_56755; (num(t123646) * num(v_56755)); }); (t123647 * (3.0 - (2.0 * num(v_56755)))); }));
}
// archOf 44715
Value w8964(const Call& c) { Globals& G = *now_; (void)c;     Value i_57106 = c[0]; 
Value m3_57107 = ({ const Value t124313 = Value(toStr(({ const Value t124312 = ({ Value t124310; t124310 = ({ const Value t124311 = element(G.D3_1291, i_57106); if (t124311.none()) goto L124309; get(t124311, NM(922), SITE(84882)); }); L124309: t124310; }); truthy(t124312) ? t124312 : TX(2); }))); ({ const Value t124314[] = {regex(TX(6913), "")}; invoke(t124313, NM(1043), SITE(84883), t124314, uint32_t(1)); }); });
return (truthy(m3_57107) ? made(SHAPE(1495), {Value((num(element(m3_57107, 1.0)) / 100.0)), Value((num(({ const Value t124315 = element(m3_57107, 2.0); truthy(t124315) ? t124315 : Value(0.0); })) / 100.0)), Value((num(({ const Value t124316 = element(m3_57107, 3.0); truthy(t124316) ? t124316 : Value(0.0); })) / 100.0))}) : null);
}
// share6 46501
Value f9154(Value q2_57512, Value k0_57374) { 
return ({ const Value t125159 = q2_57512; ({ const Value t125160[] = {Value(function(w9155, "", 2, {k0_57374}, 2))}; invoke(t125159, NM(16), SITE(85308), t125160, uint32_t(1)); }); });
}
// paper 48100
Value w9282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58408 = c[0]; 
Value id_58409 = ({ double t126597 = (num(get(q2_58408, NM(616), SITE(85875))) * 1000.0); add(Value(t126597), get(q2_58408, NM(1151), SITE(85876))); });
Value m3_58410 = ({ const Value t126598 = get(self, NM(1674), SITE(85877)); ({ const Value t126599[] = {id_58409}; invoke(t126598, NM(176), SITE(85878), t126599, uint32_t(1)); }); });
if (!truthy(get(q2_58408, NM(672), SITE(85879)))) {
{
Value e_58411 = ({ Value t126600 = get(q2_58408, NM(616), SITE(85880)); f1715(t126600, get(q2_58408, NM(1151), SITE(85881)), undefined, undefined); });
(void)({ const Value t126601 = get(e_58411, NM(672), SITE(85882)); set(q2_58408, NM(672), t126601, SITE(85883)); t126601; });
(void)({ const Value t126602 = get(e_58411, NM(236), SITE(85884)); set(q2_58408, NM(236), t126602, SITE(85885)); t126602; });
(void)({ const bool t126603 = true; set(q2_58408, NM(1271), Value(t126603), SITE(85886)); t126603; });
}
}
if (!truthy(m3_58410)) {
{
if (less(get(get(self, NM(1674), SITE(85887)), NM(177), SITE(85888)), Value(8.0), 1)) {
(void)({ const Value t126604 = get(self, NM(1674), SITE(85889)); invoke(t126604, NM(178), SITE(85890), nullptr, uint32_t(0)); });
}
(void)(m3_58410 = ({ Value t126606; t126606 = ({ const Value t126607 = get(q2_58408, NM(236), SITE(85891)); const Value t126608 = get(t126607, NM(625), SITE(85892)); if (t126608.none()) goto L126605; ({ const Value t126609[] = {get(q2_58408, NM(616), SITE(85893)), get(q2_58408, NM(1151), SITE(85894))}; call(t126608, t126607, t126609, uint32_t(2)); }); }); L126605: t126606; }));
if (!truthy(({ Value t126611; t126611 = ({ const Value t126612 = m3_58410; if (t126612.none()) goto L126610; get(t126612, NM(626), SITE(85895)); }); L126610: t126611; }))) {
return null;
}
(void)({ const Value t126613 = get(self, NM(1674), SITE(85896)); ({ const Value t126614[] = {id_58409, m3_58410}; invoke(t126613, NM(179), SITE(85897), t126614, uint32_t(2)); }); });
}
}
return m3_58410;
}
// function 48655
Value w9304(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t126886 = listOf(c[0]); Value k2_58510 = element(t126886, 0.0); Value w_58511 = element(t126886, 1.0); 
return listed({k2_58510, Value((num(w_58511) * num(({ const Value t126887 = self; ({ const Value t126888[] = {k2_58510}; invoke(t126887, NM(2745), SITE(86149), t126888, uint32_t(1)); }); }))))});
}
// h 49534
Value w9366(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_58846 = c.fn->held_()[0]; const Value i_58843 = c.fn->held_()[1];  Value n3_58852 = c[0]; 
return ({ const Value t128223[] = {S37_58846, add(Value(1310.0), n3_58852), i_58843}; call(G.hash_224, undefined, t128223, uint32_t(3)); });
}
// function 49647
Value w9378(const Call& c) { (void)c;   const Value P14_58870 = c.fn->held_()[0]; const Value c2_58865 = c.fn->held_()[1]; const double side7_58883 = num(c.fn->held_()[2]); const Value fallen_58882 = c.fn->held_()[3]; const Value st4_58873 = c.fn->held_()[4]; const bool white2_58880 = truthy(c.fn->held_()[5]); const Value snow2_58881 = c.fn->held_()[6];   
(void)({ const Value t128405 = ({ const Value t128404[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P14_58870, undefined, t128404, uint32_t(1)); }); set(c2_58865, NM(25), t128405, SITE(87418)); t128405; });
(void)({ const Value t128406 = c2_58865; invoke(t128406, NM(31), SITE(87419), nullptr, uint32_t(0)); });
(void)({ const Value t128407 = c2_58865; ({ const Value t128408[] = {Value(({ double t128409 = (side7_58883 * num(fallen_58882)); (t128409 * (less(st4_58873, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t128407, NM(553), SITE(87420), t128408, uint32_t(1)); }); });
(void)({ const Value t128410 = c2_58865; invoke(t128410, NM(159), SITE(87421), nullptr, uint32_t(0)); });
(void)({ const Value t128411 = c2_58865; ({ const Value t128412[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t128411, NM(214), SITE(87422), t128412, uint32_t(4)); }); });
(void)({ const Value t128413 = c2_58865; ({ const Value t128414[] = {Value(0.0), Value(0.66)}; invoke(t128413, NM(166), SITE(87423), t128414, uint32_t(2)); }); });
(void)({ const Value t128415 = c2_58865; ({ const Value t128416[] = {Value(0.0), Value(0.0)}; invoke(t128415, NM(165), SITE(87424), t128416, uint32_t(2)); }); });
(void)({ const Value t128417 = c2_58865; ({ const Value t128418[] = {Value((-0.3)), Value(0.0)}; invoke(t128417, NM(166), SITE(87425), t128418, uint32_t(2)); }); });
(void)({ const Value t128419 = c2_58865; ({ const Value t128420[] = {Value(0.3), Value(0.0)}; invoke(t128419, NM(165), SITE(87426), t128420, uint32_t(2)); }); });
(void)({ const Value t128421 = c2_58865; invoke(t128421, NM(161), SITE(87427), nullptr, uint32_t(0)); });
(void)({ const Value t128422 = c2_58865; invoke(t128422, NM(163), SITE(87428), nullptr, uint32_t(0)); });
(void)({ const Value t128423 = c2_58865; invoke(t128423, NM(38), SITE(87429), nullptr, uint32_t(0)); });
if (white2_58880) {
{
(void)({ const Value t128424 = snow2_58881; set(c2_58865, NM(25), t128424, SITE(87430)); t128424; });
(void)({ const Value t128425 = c2_58865; invoke(t128425, NM(159), SITE(87431), nullptr, uint32_t(0)); });
(void)({ const Value t128426 = c2_58865; ({ const Value t128427[] = {Value((-0.55)), Value(0.73)}; invoke(t128426, NM(166), SITE(87432), t128427, uint32_t(2)); }); });
(void)({ const Value t128428 = c2_58865; ({ const Value t128429[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t128428, NM(212), SITE(87433), t128429, uint32_t(4)); }); });
(void)({ const Value t128430 = c2_58865; invoke(t128430, NM(161), SITE(87434), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// from3 50793
double f9471(Value z_59697, Value K_59676, Value box10_59677, Value c0_59686, Value dz_59679, Value f3_59678) { 
return (num(({ Value t130176 = get(K_59676, NM(77), SITE(88969)); add(t130176, Value((({ double t130175 = (num(get(box10_59677, NM(7), SITE(88970))) - num(c0_59686)); (t130175 * num(add(z_59697, dz_59679))); }) / num(f3_59678)))); })) - 3.0);
}
// plan 52192
Value w9630(const Call& c) { (void)c;     Value i_60495 = c[0]; Value wide4_60496 = c[1]; Value G16_60497 = c[2]; 
return made(SHAPE(1566), {Value(array()), Value(object()), add(get(G16_60497, NM(128), SITE(90008)), Value(0.2)), Value((num(get(G16_60497, NM(534), SITE(90009))) - 0.5)), add(get(G16_60497, NM(532), SITE(90010)), Value(0.9)), add(get(G16_60497, NM(532), SITE(90011)), Value(1.4)), add(get(G16_60497, NM(532), SITE(90012)), Value(0.02))});
}
// dustOf 52714
Value w9654(const Call& c) { Globals& G = *now_; (void)c;     Value w_60552 = c[0]; 
Value d_60553 = ({ const Value t132020 = G.all_1599; ({ const Value t132021[] = {w_60552}; invoke(t132020, NM(176), SITE(90076), t132021, uint32_t(1)); }); });
if (!truthy(d_60553)) {
(void)({ const Value t132022 = G.all_1599; ({ const Value t132023[] = {w_60552, (d_60553 = construct(G.Dust_1603, nullptr, uint32_t(0)))}; invoke(t132022, NM(179), SITE(90077), t132023, uint32_t(2)); }); });
}
return d_60553;
}
// function 62973
Value w10155(const Call& c) { (void)c;   const Value K_63220 = c.fn->held_()[0]; const Value i_63221 = c.fn->held_()[1]; Box* e_63237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_63223 = c.fn->held_()[3];   
return ({ const Value t138156 = K_63220; ({ const Value t138157[] = {TX(977), ({ Value t138160 = ({ Value t138158 = add(get(i_63221, NM(77), SITE(93857)), Value(24.0)); add(t138158, Value((num(e_63237->v) * 6.0))); }); add(t138160, Value((2.0 * std::sin(num(({ double t138159 = (num(get(K_63220, NM(123), SITE(93858))) * 0.05); add(Value(t138159), e_63237->v); })))))); }), Value((num(get(i_63221, NM(108), SITE(93859))) - 1.0)), made(SHAPE(1617), {Value((less(({ const Value t138161[] = {add(Value(70.0), e_63237->v)}; call(r_63223, undefined, t138161, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t138162 = (num(get(K_63220, NM(123), SITE(93860))) * 0.2); (t138162 + (num(e_63237->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t138163 = listed({TX(7412), TX(7413), TX(7414)}); element(t138163, e_63237->v); }), TX(570), ({ double t138164 = (num(get(K_63220, NM(123), SITE(93861))) * 1.3); add(Value(t138164), e_63237->v); })})}; invoke(t138156, NM(944), SITE(93862), t138157, uint32_t(4)); }); });
}
// function 63207
Value w10177(const Call& c) { (void)c;   const Value T4_63362 = c.fn->held_()[0];  Value q2_63380 = c[0]; 
return ({ const Value t138797 = T4_63362; ({ const Value t138798[] = {q2_63380}; invoke(t138797, NM(240), SITE(94280), t138798, uint32_t(1)); }); });
}
// palmRow 64494
Value w10300(const Call& c) { (void)c;     Value town2_63988 = c[0]; 
return Value(function(w10301, "", 3, {town2_63988}, 2));
}
// dry2 65475
Value w10358(const Call& c) { Globals& G = *now_; (void)c;     Value e_64127 = c[0]; 
return ({ const Value t140290 = ({ const Value t140289[] = {e_64127}; call(G.day5_2021, undefined, t140289, uint32_t(1)); }); !truthy(t140290) ? t140290 : Value(less(get(get(e_64127, NM(120), SITE(95213)), NM(103), SITE(95214)), Value(0.1), 0)); });
}
// cliffhouse 66043
Value w10418(const Call& c) { Globals& G = *now_; (void)c;     Value K_64459 = c[0]; Value i_64460 = c[1]; Value T4_64461 = c[2]; 
Value P14_64462 = ({ const Value t141015[] = {K_64459, T4_64461, made(SHAPE(1270), {({ const Value t141016 = K_64459; ({ const Value t141017[] = {Value(0.95), get(T4_64461, NM(235), SITE(95620))}; invoke(t141016, NM(30), SITE(95621), t141017, uint32_t(2)); }); }), Value((less(({ const Value t141018 = T4_64461; ({ const Value t141019[] = {Value(1.0)}; invoke(t141018, NM(126), SITE(95622), t141019, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141015, uint32_t(3)); }); Value s2_64463 = get(i_64460, NM(106), SITE(95623)); Value l_64464 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_64466 = 0.0;
for (; (e_64466 <= 10.0); (e_64466 = (e_64466 + 1.0))) {
(void)({ const Value t141021 = l_64464; ({ const Value t141022[] = {listed({Value(((-66.0) + (e_64466 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t141023[] = {s2_64463, Value(e_64466)}; call(G.hash_224, undefined, t141023, uint32_t(2)); })))))})}; invoke(t141021, NM(2), SITE(95624), t141022, uint32_t(1)); }); });
} }
(void)({ const Value t141024 = l_64464; ({ const Value t141025[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t141024, NM(2), SITE(95625), t141025, uint32_t(7)); }); });
(void)({ const Value t141026[] = {K_64459, P14_64462, l_64464, G.RED9_2041, Value(9.0), Value(0.28)}; call(G.beds_2051, undefined, t141026, uint32_t(6)); });
(void)({ const Value t141027 = P14_64462; ({ const Value t141028[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t141027, NM(245), SITE(95626), t141028, uint32_t(3)); }); });
Value st4_64465 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_64467 = 0.0;
for (; (e_64467 < 9.0); (e_64467 = (e_64467 + 1.0))) {
{
double a2_64468 = ((-40.0) + (e_64467 * 9.4)); double h4_64469 = (4.0 + (6.0 * num(({ const Value t141030[] = {s2_64463, Value(e_64467), Value(4.0)}; call(G.hash_224, undefined, t141030, uint32_t(3)); })))); double w_64470 = (6.0 + (2.6 * num(({ const Value t141031[] = {s2_64463, Value(e_64467), Value(5.0)}; call(G.hash_224, undefined, t141031, uint32_t(3)); }))));
if ((e_64467 == 3.0)) {
{
(void)({ const Value t141032 = P14_64462; ({ const Value t141033[] = {Value(a2_64468), Value(14.0), Value(6.0), Value(13.0), st4_64465, Value(5.0)}; invoke(t141032, NM(255), SITE(95627), t141033, uint32_t(6)); }); });
(void)({ const Value t141034 = P14_64462; ({ const Value t141035[] = {Value((a2_64468 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1275), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t141034, NM(254), SITE(95628), t141035, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t141036 = P14_64462; ({ const Value t141037[] = {Value(a2_64468), Value(14.0), Value(w_64470), Value(h4_64469), (truthy(double(i32(e_64467) & i32(1.0))) ? st4_64465 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t141036, NM(82), SITE(95629), t141037, uint32_t(5)); }); });
(void)({ const Value t141038 = P14_64462; ({ const Value t141039[] = {Value((a2_64468 + 1.4)), Value(15.4), Value(2.0), Value(((h4_64469 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1275), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t141038, NM(254), SITE(95630), t141039, uint32_t(10)); }); });
}
} }
(void)({ const Value t141040 = P14_64462; ({ const Value t141041[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t141040, NM(246), SITE(95631), t141041, uint32_t(3)); }); });
(void)({ const Value t141042 = P14_64462; ({ const Value t141043[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t141042, NM(252), SITE(95632), t141043, uint32_t(3)); }); });
return undefined;
}
// school 66248
Value w10433(const Call& c) { Globals& G = *now_; (void)c;     Value K_64584 = c[0]; Value i_64585 = c[1]; Value T4_64586 = c[2]; 
Value P14_64587 = ({ const Value t141375[] = {K_64584, T4_64586}; call(G.kit3_2039, undefined, t141375, uint32_t(2)); }); Value W8_64588 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t141376 = P14_64587; ({ const Value t141377[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W8_64588}; invoke(t141376, NM(82), SITE(95852), t141377, uint32_t(5)); }); });
(void)({ const Value t141378 = P14_64587; ({ const Value t141379[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_64585, NM(106), SITE(95853))}; invoke(t141378, NM(254), SITE(95854), t141379, uint32_t(9)); }); });
(void)({ const Value t141380 = P14_64587; ({ const Value t141381[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t141380, NM(82), SITE(95855), t141381, uint32_t(5)); }); });
(void)({ const Value t141382 = P14_64587; ({ const Value t141383[] = {TX(7757), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t141382, NM(37), SITE(95856), t141383, uint32_t(5)); }); });
(void)({ const Value t141384 = P14_64587; ({ const Value t141385[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t141384, NM(246), SITE(95857), t141385, uint32_t(3)); }); });
(void)({ const Value t141386 = P14_64587; ({ const Value t141387[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_64584, NM(123), SITE(95858))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t141386, NM(245), SITE(95859), t141387, uint32_t(2)); }); });
(void)({ const Value t141388 = P14_64587; ({ const Value t141389[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t141390 = K_64584; ({ const Value t141391[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t141390, NM(281), SITE(95860), t141391, uint32_t(2)); }); })}; invoke(t141388, NM(245), SITE(95861), t141389, uint32_t(2)); }); });
(void)({ const Value t141392 = P14_64587; ({ const Value t141393[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t141392, NM(246), SITE(95862), t141393, uint32_t(3)); }); });
for (Walk t141394(listed({Value(9.0), Value(53.0)})); t141394.next();) { Value a2_64589 = t141394.now();
{
(void)({ const Value t141395 = P14_64587; ({ const Value t141396[] = {listed({listed({listed({a2_64589, Value(0.0)}), listed({a2_64589, Value(21.0)})})}), get(P14_64587, NM(239), SITE(95863)), Value(1.3)}; invoke(t141395, NM(246), SITE(95864), t141396, uint32_t(3)); }); });
(void)({ const Value t141397 = P14_64587; ({ const Value t141398[] = {Value((num(a2_64589) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t141397, NM(82), SITE(95865), t141398, uint32_t(5)); }); });
{ double e_64590 = 0.0;
for (; (e_64590 < 4.0); (e_64590 = (e_64590 + 1.0))) {
(void)({ const Value t141400 = P14_64587; ({ const Value t141401[] = {Value(({ double t141402 = (num(a2_64589) - 1.5); (t141402 + e_64590); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t141400, NM(257), SITE(95866), t141401, uint32_t(6)); }); });
} }
(void)({ const Value t141403 = P14_64587; ({ const Value t141404[] = {a2_64589, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t141403, NM(259), SITE(95867), t141404, uint32_t(6)); }); });
}
}
(void)({ const Value t141405 = P14_64587; ({ const Value t141406[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t141405, NM(82), SITE(95868), t141406, uint32_t(5)); }); });
(void)({ const Value t141407 = P14_64587; ({ const Value t141408[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t141407, NM(82), SITE(95869), t141408, uint32_t(5)); }); });
(void)({ const Value t141409 = P14_64587; ({ const Value t141410[] = {TX(7758), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t141409, NM(37), SITE(95870), t141410, uint32_t(5)); }); });
(void)({ const Value t141411 = K_64584; ({ const Value t141412[] = {made(SHAPE(434), {TX(7759), Value((num(get(i_64585, NM(77), SITE(95871))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(7760), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_64585, NM(108), SITE(95872))) - 1.0)), Value(function(w10434, "", 1, {K_64584, i_64585}, 2))}; invoke(t141411, NM(1473), SITE(95873), t141412, uint32_t(3)); }); });
(void)({ const Value t141413[] = {K_64584, i_64585, Value((num(get(i_64585, NM(108), SITE(95874))) - 1.0)), listed({listed({Value((num(get(P14_64587, NM(114), SITE(95875))) * 24.0)), made(SHAPE(1641), {Value(1.0), Value(1.0), Value((num(get(K_64584, NM(123), SITE(95876))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P14_64587, NM(114), SITE(95877))) * 31.0)), made(SHAPE(1641), {Value(1.0), Value((-1.0)), Value(((num(get(K_64584, NM(123), SITE(95878))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1642), {Value(1.0), TX(72), Value(0.84)})})})}; call(G.people3_2045, undefined, t141413, uint32_t(4)); });
return undefined;
}
// function 67164
Value w10519(const Call& c) { (void)c;   const Value c2_65106 = c.fn->held_()[0]; const Value x_65108 = c.fn->held_()[1]; const Value d_65104 = c.fn->held_()[2]; const double m3_65107 = num(c.fn->held_()[3]); const Value y_65109 = c.fn->held_()[4];  const Value t142995 = listOf(c[0]); Value a2_65115 = element(t142995, 0.0); Value b_65116 = element(t142995, 1.0); Value e_65117 = c[1]; 
return ({ const Value t142996 = c2_65106; const Value t142997 = element(t142996, (truthy(e_65117) ? TX(102) : TX(103))); ({ const Value t142998[] = {add(x_65108, Value(((num(a2_65115) * num(d_65104)) * m3_65107))), Value((num(y_65109) - (num(b_65116) * m3_65107)))}; call(t142997, t142996, t142998, uint32_t(2)); }); });
}
// cattletrail 68330
Value w10661(const Call& c) { Globals& G = *now_; (void)c;     Value K_65888 = c[0]; Value q2_65889 = c[1]; Value T4_65890 = c[2]; 
Value g_65891 = ({ const Value t144820[] = {K_65888, Value(90.0), Value(1.1), Value((num(({ const Value t144821 = T4_65890; ({ const Value t144822[] = {Value(1.0)}; invoke(t144821, NM(126), SITE(98000), t144822, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144820, uint32_t(4)); }); Value d_65892 = ({ const Value t144823 = get(g_65891, NM(114), SITE(98001)); truthy(t144823) ? t144823 : Value(1.0); });
{ double e_65893 = 0.0;
for (; (e_65893 < 11.0); (e_65893 = (e_65893 + 1.0))) {
(void)({ const Value t144825 = K_65888; ({ const Value t144826[] = {(less(({ const Value t144827[] = {get(q2_65889, NM(110), SITE(98002)), Value(e_65893), Value(4.0)}; call(G.hash_224, undefined, t144827, uint32_t(3)); }), Value(0.2), 0) ? TX(1826) : TX(451)), Value(({ Value t144831 = ({ Value t144828 = get(q2_65889, NM(77), SITE(98003)); add(t144828, get(g_65891, NM(7), SITE(98004))); }); (num(t144831) - (num(d_65892) * num(({ double t144830 = (e_65893 * 2.5); add(Value(t144830), ({ const Value t144829[] = {get(q2_65889, NM(110), SITE(98005)), Value(e_65893)}; call(G.hash_224, undefined, t144829, uint32_t(2)); })); })))); })), ({ Value t144833 = get(q2_65889, NM(108), SITE(98006)); add(t144833, Value((2.2 * num(({ const Value t144832[] = {get(q2_65889, NM(110), SITE(98007)), Value(e_65893), Value(2.0)}; call(G.hash_224, undefined, t144832, uint32_t(3)); }))))); }), made(SHAPE(1699), {d_65892, Value(({ double t144834 = (num(get(K_65888, NM(123), SITE(98008))) * 2.6); (t144834 + (e_65893 * 1.3)); })), ({ Value t144835 = listed({TX(979), TX(7775), TX(953), TX(7821)}); element(t144835, Jmod(e_65893, 4.0)); }), ((Jmod(e_65893, 4.0) == 1.0) ? TX(7439) : ({ 0.0; undefined; })), ({ Value t144836 = get(K_65888, NM(123), SITE(98009)); add(t144836, Value(e_65893)); })})}; invoke(t144825, NM(944), SITE(98010), t144826, uint32_t(4)); }); });
} }
(void)f2555(K_65888, q2_65889, ({ Value t144837 = get(g_65891, NM(7), SITE(98011)); (num(t144837) - (num(d_65892) * 30.6)); }), d_65892, 1.1, T4_65890, MISSING);
(void)({ const Value t144838 = K_65888; ({ const Value t144839[] = {TX(513), Value(({ Value t144841 = ({ Value t144840 = get(q2_65889, NM(77), SITE(98012)); add(t144840, get(g_65891, NM(7), SITE(98013))); }); (num(t144841) - (num(d_65892) * 28.0)); })), get(q2_65889, NM(108), SITE(98014)), made(SHAPE(1604), {d_65892, Value((num(get(K_65888, NM(123), SITE(98015))) * 6.0)), TX(2118)})}; invoke(t144838, NM(944), SITE(98016), t144839, uint32_t(4)); }); });
return undefined;
}
// karoobush 69885
Value w10781(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66610 = c[0]; 
Value L3_66611 = Value(array()); Value W8_66612 = Value(array()); double n3_66613 = 5.0;
{ double i_66614 = 0.0;
for (; (i_66614 < n3_66613); (i_66614 = (i_66614 + 1.0))) {
{
double u_66615 = ((((i_66614 + 0.5) / n3_66613) * 2.0) - 1.0);
(void)({ const Value t146428 = W8_66612; ({ const Value t146429[] = {({ const Value t146430[] = {Value(0.0), Value(0.0), Value((u_66615 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_2116, undefined, t146430, uint32_t(6)); })}; invoke(t146428, NM(2), SITE(98900), t146429, uint32_t(1)); }); });
(void)({ const Value t146431 = L3_66611; ({ const Value t146432[] = {({ const Value t146433[] = {Value(({ double t146434 = (num(s2_66610) * 5.0); (t146434 + i_66614); })), Value((u_66615 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_66615 * u_66615)))) + (0.1 * num(({ const Value t146435[] = {s2_66610, Value(i_66614)}; call(G.hash_224, undefined, t146435, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t146436[] = {s2_66610, Value(i_66614), Value(2.0)}; call(G.hash_224, undefined, t146436, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t146437[] = {s2_66610, Value(i_66614), Value(3.0)}; call(G.hash_224, undefined, t146437, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_2117, undefined, t146433, uint32_t(7)); })}; invoke(t146431, NM(2), SITE(98901), t146432, uint32_t(1)); }); });
}
} }
return ({ const Value t146438[] = {({ const Value t146439[] = {L3_66611, W8_66612}; call(G.many2_2115, undefined, t146439, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_2119, undefined, t146438, uint32_t(2)); });
}
// fever 69933
Value w10803(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146486[] = {Value(6.0), G.fever_2126}; call(G.set5_2114, undefined, t146486, uint32_t(2)); });
}
// tea 71331
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value K_67578 = c[0]; Value i_67579 = c[1]; Value T4_67580 = c[2]; 
const Value t148946 = K_67578; needObject(t148946); Value c2_67581 = get(t148946, NM(128), SITE(100525)); Value PX_67582 = get(t148946, NM(296), SITE(100526)); Value PY_67583 = get(t148946, NM(297), SITE(100527)); Value L3_67584 = get(t148946, NM(171), SITE(100528)); Value m3_67585 = get(T4_67580, NM(235), SITE(100529)); double W8_67586 = 70.0; Value y02_67587 = ({ const Value t148947 = get(K_67578, NM(78), SITE(100530)); ({ const Value t148948[] = {get(i_67579, NM(77), SITE(100531)), get(i_67579, NM(108), SITE(100532))}; invoke(t148947, NM(53), SITE(100533), t148948, uint32_t(2)); }); });
if (!truthy(({ const Value t148949[] = {K_67578, i_67579, Value((-90.0)), Value(90.0)}; call(G.wide2_2179, undefined, t148949, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t148950 = c2_67581; invoke(t148950, NM(159), SITE(100534), nullptr, uint32_t(0)); });
{ double e_67588 = 0.0;
for (; (e_67588 <= 24.0); (e_67588 = (e_67588 + 1.0))) {
{
double a2_67589 = (((e_67588 / 24.0) * 2.0) - 1.0);
(void)({ const Value t148952 = c2_67581; const Value t148953 = element(t148952, (truthy(e_67588) ? TX(102) : TX(103))); ({ const Value t148954[] = {({ Value t148955 = get(T4_67580, NM(83), SITE(100535)); add(t148955, Value(((a2_67589 * W8_67586) * num(m3_67585)))); }), Value(({ Value t148959 = ({ const Value t148956[] = {({ const Value t148957 = get(K_67578, NM(78), SITE(100536)); ({ const Value t148958[] = {add(get(i_67579, NM(77), SITE(100537)), Value((a2_67589 * W8_67586))), get(i_67579, NM(108), SITE(100538))}; invoke(t148957, NM(53), SITE(100539), t148958, uint32_t(2)); }); }), get(i_67579, NM(108), SITE(100540))}; call(PY_67583, undefined, t148956, uint32_t(2)); }); (num(t148959) - ((13.0 * (1.0 - (a2_67589 * a2_67589))) * num(m3_67585))); }))}; call(t148953, t148952, t148954, uint32_t(2)); }); });
}
} }
{ double e_67590 = 24.0;
for (; (e_67590 >= 0.0); (e_67590 = (e_67590 - 1.0))) {
{
double a2_67591 = (((e_67590 / 24.0) * 2.0) - 1.0);
(void)({ const Value t148961 = c2_67581; ({ const Value t148962[] = {({ Value t148963 = get(T4_67580, NM(83), SITE(100541)); add(t148963, Value(((a2_67591 * W8_67586) * num(m3_67585)))); }), ({ Value t148967 = ({ const Value t148964[] = {({ const Value t148965 = get(K_67578, NM(78), SITE(100542)); ({ const Value t148966[] = {add(get(i_67579, NM(77), SITE(100543)), Value((a2_67591 * W8_67586))), get(i_67579, NM(108), SITE(100544))}; invoke(t148965, NM(53), SITE(100545), t148966, uint32_t(2)); }); }), get(i_67579, NM(108), SITE(100546))}; call(PY_67583, undefined, t148964, uint32_t(2)); }); add(t148967, Value((3.0 * num(m3_67585)))); })}; invoke(t148961, NM(165), SITE(100547), t148962, uint32_t(2)); }); });
}
} }
(void)({ const Value t148968 = c2_67581; invoke(t148968, NM(164), SITE(100548), nullptr, uint32_t(0)); });
(void)({ const Value t148971 = ({ const Value t148969 = T4_67580; ({ const Value t148970[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t148969, NM(240), SITE(100549), t148970, uint32_t(1)); }); }); set(c2_67581, NM(25), t148971, SITE(100550)); t148971; });
(void)({ const Value t148972 = c2_67581; invoke(t148972, NM(161), SITE(100551), nullptr, uint32_t(0)); });
(void)({ const Value t148973 = c2_67581; invoke(t148973, NM(31), SITE(100552), nullptr, uint32_t(0)); });
(void)({ const Value t148974 = c2_67581; invoke(t148974, NM(290), SITE(100553), nullptr, uint32_t(0)); });
(void)({ const Value t148977 = ({ const Value t148975 = K_67578; ({ const Value t148976[] = {G.BLACK9_2148, Value(0.22)}; invoke(t148975, NM(233), SITE(100554), t148976, uint32_t(2)); }); }); set(c2_67581, NM(158), t148977, SITE(100555)); t148977; });
(void)({ const double t148978 = Jmax(0.7, (0.5 * num(m3_67585))); set(c2_67581, NM(162), Value(t148978), SITE(100556)); t148978; });
(void)({ const Value t148979 = c2_67581; invoke(t148979, NM(159), SITE(100557), nullptr, uint32_t(0)); });
{ double r_67592 = 0.0;
for (; (r_67592 < 9.0); (r_67592 = (r_67592 + 1.0))) {
{ double e_67593 = 0.0;
for (; (e_67593 <= 24.0); (e_67593 = (e_67593 + 1.0))) {
{
double a2_67594 = (((e_67593 / 24.0) * 2.0) - 1.0); double h4_67595 = (((13.0 * (1.0 - (a2_67594 * a2_67594))) * (1.0 - (r_67592 / 9.0))) - 1.0);
(void)({ const Value t148982 = c2_67581; const Value t148983 = element(t148982, (truthy(e_67593) ? TX(102) : TX(103))); ({ const Value t148984[] = {({ Value t148985 = get(T4_67580, NM(83), SITE(100558)); add(t148985, Value(((a2_67594 * W8_67586) * num(m3_67585)))); }), Value(({ Value t148989 = ({ const Value t148986[] = {({ const Value t148987 = get(K_67578, NM(78), SITE(100559)); ({ const Value t148988[] = {add(get(i_67579, NM(77), SITE(100560)), Value((a2_67594 * W8_67586))), get(i_67579, NM(108), SITE(100561))}; invoke(t148987, NM(53), SITE(100562), t148988, uint32_t(2)); }); }), get(i_67579, NM(108), SITE(100563))}; call(PY_67583, undefined, t148986, uint32_t(2)); }); (num(t148989) - (h4_67595 * num(m3_67585))); }))}; call(t148983, t148982, t148984, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t148990 = c2_67581; invoke(t148990, NM(163), SITE(100564), nullptr, uint32_t(0)); });
(void)({ const Value t148991 = c2_67581; invoke(t148991, NM(38), SITE(100565), nullptr, uint32_t(0)); });
(void)({ listed({L3_67584, y02_67587}); undefined; });
(void)({ const Value t148992[] = {K_67578, ({ const Value t148993[] = {K_67578, get(i_67579, NM(106), SITE(100566)), Value(0.8)}; call(G.day10_2141, undefined, t148993, uint32_t(3)); }), Value(function(w10997, "", 0, {K_67578, T4_67580, Value(W8_67586), m3_67585, PY_67583, i_67579}, 2))}; call(G.show_2143, undefined, t148992, uint32_t(3)); });
return undefined;
}
// q2 71494
Value f11007(double n3_67677, Value i_67666, Box* e_67669) { Globals& G = *now_; 
return ({ const Value t149282[] = {get(i_67666, NM(106), SITE(100743)), Value((870.0 + n3_67677)), e_67669->v}; call(G.hash_224, undefined, t149282, uint32_t(3)); });
}
// function 72115
Value w11047(const Call& c) { (void)c;   const Value K_67840 = c.fn->held_()[0]; const Value i_67841 = c.fn->held_()[1];   
return ({ const Value t149830 = get(K_67840, NM(119), SITE(101103)); ({ const Value t149831[] = {get(i_67841, NM(77), SITE(101104))}; invoke(t149830, NM(40), SITE(101105), t149831, uint32_t(1)); }); });
}
// goats 72409
Value w11088(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67989 = c[0]; 
const Value t150140 = S37_67989; needObject(t150140); Value P14_67990 = get(t150140, NM(630), SITE(101272)); Value mat5_67991 = get(t150140, NM(240), SITE(101273)); Value K_67992 = get(t150140, NM(986), SITE(101274));
if (less(({ const Value t150141 = S37_67989; ({ const Value t150142[] = {Value(1.0)}; invoke(t150141, NM(126), SITE(101275), t150142, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t150143 = (num(get(S37_67989, NM(83), SITE(101276))) - 0.4); Value t150144 = add(get(S37_67989, NM(108), SITE(101277)), Value(1.6)); f2606(K_67992, TX(2037), Value(t150143), t150144, Value(4.6), Value(double(i32(num(get(S37_67989, NM(110), SITE(101278)))) & i32(15.0))), mat5_67991, undefined, undefined); });
} else {
(void)({ const Value t150145[] = {S37_67989, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_6257, undefined, t150145, uint32_t(5)); });
}
(void)({ const Value t150146 = S37_67989; ({ const Value t150147[] = {Value(function(w11089, "", 0, {K_67992, S37_67989, P14_67990, mat5_67991}, 2))}; invoke(t150146, NM(1032), SITE(101279), t150147, uint32_t(1)); }); });
(void)({ const Value t150148[] = {S37_67989, listed({Value((-2.8))})}; call(G.buyers_2216, undefined, t150148, uint32_t(2)); });
return undefined;
}
// function 72472
Value w11098(const Call& c) { (void)c;   const Value P14_68014 = c.fn->held_()[0]; const Value S37_68013 = c.fn->held_()[1]; const Value K_68016 = c.fn->held_()[2];   
(void)({ const Value t150276 = P14_68014; ({ const Value t150277[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_68013, NM(618), SITE(101368))}; invoke(t150276, NM(82), SITE(101369), t150277, uint32_t(5)); }); });
{ double e_68017 = 0.0;
for (; (e_68017 < 3.0); (e_68017 = (e_68017 + 1.0))) {
(void)({ const Value t150279 = K_68016; ({ const Value t150280[] = {({ Value t150281 = add(get(S37_68013, NM(83), SITE(101370)), Value(0.5)); add(t150281, Value((e_68017 * 0.62))); }), Value((num(get(S37_68013, NM(108), SITE(101371))) - 0.1)), ({ Obj* t150282 = object(5); copyInto(t150282, ({ const Value t150283 = K_68016; ({ const Value t150284[] = {Value(double(i32(num(({ Value t150285 = get(S37_68013, NM(110), SITE(101372)); add(t150285, Value(e_68017)); }))) & i32(1023.0)))}; invoke(t150283, NM(353), SITE(101373), t150284, uint32_t(1)); }); })); t150282->put(NM(113), TX(866)); t150282->put(NM(538), TX(928)); t150282->put(NM(114), Value((truthy(double(i32(e_68017) & i32(1.0))) ? 1.0 : (-1.0)))); t150282->put(NM(57), (truthy(e_68017) ? TX(623) : ({ 0.0; undefined; }))); Value{t150282}; })}; invoke(t150279, NM(125), SITE(101374), t150280, uint32_t(3)); }); });
} }
(void)({ const Value t150286 = S37_68013; ({ const Value t150287[] = {Value((-1.3)), made(SHAPE(1761), {Value((-0.2)), TX(625), Value(1.0)}), Value(5.0)}; invoke(t150286, NM(125), SITE(101375), t150287, uint32_t(3)); }); });
return undefined;
}
// craft 72493
Value w11102(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68030 = c[0]; 
const Value t150311 = S37_68030; needObject(t150311); Value P14_68031 = get(t150311, NM(630), SITE(101384)); Value mat5_68032 = get(t150311, NM(240), SITE(101385)); Value r_68033 = get(t150311, NM(126), SITE(101386));
(void)({ const Value t150312[] = {S37_68030, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_6257, undefined, t150312, uint32_t(5)); });
(void)({ const Value t150313 = S37_68030; ({ const Value t150314[] = {Value(function(w11103, "", 0, {S37_68030, P14_68031, mat5_68032}, 2))}; invoke(t150313, NM(1032), SITE(101387), t150314, uint32_t(1)); }); });
(void)({ const Value t150315[] = {S37_68030, Value(0.5)}; call(G.seller_2215, undefined, t150315, uint32_t(2)); });
(void)({ const Value t150316[] = {S37_68030, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_2216, undefined, t150316, uint32_t(2)); });
(void)({ r_68033; undefined; });
return undefined;
}
// fruits 72611
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68078 = c[0]; 
const Value t150475 = S37_68078; needObject(t150475); Value P14_68079 = get(t150475, NM(630), SITE(101470)); Value mat5_68080 = get(t150475, NM(240), SITE(101471)); Value r_68081 = get(t150475, NM(126), SITE(101472));
if (less(({ const Value t150476[] = {Value(1.0)}; call(r_68081, undefined, t150476, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t150477[] = {S37_68078, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t150480[] = {Value(2.0)}; call(r_68081, undefined, t150480, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t150478 = S37_68078; ({ const Value t150479[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150478, NM(917), SITE(101473), t150479, uint32_t(2)); }); }))}; call(G.tarp_6257, undefined, t150477, uint32_t(5)); });
} else {
(void)({ const Value t150481[] = {S37_68078, Value(0.0), ({ const Value t150482 = S37_68078; ({ const Value t150483[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150482, NM(917), SITE(101474), t150483, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150481, uint32_t(3)); });
}
(void)({ const Value t150484[] = {S37_68078, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_2206, undefined, t150484, uint32_t(4)); });
(void)({ const Value t150485 = S37_68078; ({ const Value t150486[] = {Value(function(w11117, "", 0, {S37_68078, r_68081, P14_68079, mat5_68080}, 2))}; invoke(t150485, NM(1032), SITE(101475), t150486, uint32_t(1)); }); });
(void)({ const Value t150487[] = {S37_68078, Value(0.4)}; call(G.seller_2215, undefined, t150487, uint32_t(2)); });
(void)({ const Value t150488[] = {S37_68078, listed({Value(2.2)})}; call(G.buyers_2216, undefined, t150488, uint32_t(2)); });
return undefined;
}
// blob2 72925
Value w11159(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68251 = c[0]; Value x_68252 = c[1]; Value y_68253 = c[2]; Value rx_68254 = c[3]; Value ry_68255 = c[4]; Value n3_68256 = c[5]; Value t150849 = c[6]; if (t150849.undef()) t150849 = Value(0.16); Value rough_68257 = t150849; 
Value l_68258 = Value(array());
if (!truthy(G.FINE2_2250)) {
(void)(n3_68256 = Value(Jmax(5.0, std::ceil((num(n3_68256) * 0.6)))));
} else {
if (((less(rx_68254, Value(1.0), 1) && less(rough_68257, Value(0.28), 3)) && less(n3_68256, Value(20.0), 0))) {
{
(void)(n3_68256 = Value(((num(n3_68256) * 2.0) + 1.0)));
(void)(rough_68257 = Value((num(rough_68257) * 0.62)));
}
}
}
{ double e_68259 = 0.0;
for (; ({ double t150851 = e_68259; less(Value(t150851), n3_68256, 0); }); (e_68259 = (e_68259 + 1.0))) {
{
double a2_68260 = ({ double t150853 = ({ double t150852 = e_68259; (t150852 / num(n3_68256)); }); (t150853 * G.TAU39_2227); }); double k_68261 = ({ double t150856 = (1.0 + (({ Value t150855 = rough_68257; (num(t150855) * (num(({ const Value t150854[] = {s2_68251, Value(e_68259), n3_68256}; call(G.hash_224, undefined, t150854, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t150856 - (truthy(double(i32(e_68259) & i32(1.0))) ? (num(rough_68257) * 0.5) : 0.0)); });
(void)({ const Value t150857 = l_68258; ({ const Value t150858[] = {listed({add(x_68252, Value(((std::cos(a2_68260) * num(rx_68254)) * k_68261))), Value(Jmax(0.01, num(add(y_68253, Value(((std::sin(a2_68260) * num(ry_68255)) * k_68261))))))})}; invoke(t150857, NM(2), SITE(101706), t150858, uint32_t(1)); }); });
}
} }
return l_68258;
}
// heads 73088
Value w11183(const Call& c) { (void)c;     Value l_68366 = c[0]; 
return ({ const Value t151052 = ({ const Value t151050 = l_68366; ({ const Value t151051[] = {Value(function(w11184, "", 1, {}, 2))}; invoke(t151050, NM(16), SITE(101748), t151051, uint32_t(1)); }); }); ({ const Value t151053[] = {TX(2)}; invoke(t151052, NM(17), SITE(101749), t151053, uint32_t(1)); }); });
}
// PT 75409
Value w11306(const Call& c) { Globals& G = *now_; (void)c;     Value K_69439 = c[0]; Value i_69440 = c[1]; Value T4_69441 = c[2]; 
(void)({ const double t154236 = 0.9; set(get(K_69439, NM(128), SITE(103942)), NM(162), Value(t154236), SITE(103943)); t154236; });
return ({ const Value t154237[] = {K_69439, get(T4_69441, NM(83), SITE(103944)), add(({ const Value t154238 = K_69439; ({ const Value t154239[] = {({ const Value t154240 = get(K_69439, NM(119), SITE(103945)); ({ const Value t154241[] = {get(i_69440, NM(77), SITE(103946))}; invoke(t154240, NM(40), SITE(103947), t154241, uint32_t(1)); }); }), get(i_69440, NM(108), SITE(103948))}; invoke(t154238, NM(297), SITE(103949), t154239, uint32_t(2)); }); }), Value(2.0)), get(T4_69441, NM(235), SITE(103950)), get(T4_69441, NM(48), SITE(103951))}; call(G.pen5_2238, undefined, t154237, uint32_t(5)); });
}
// function 76588
Value w11374(const Call& c) { (void)c;     Value __69936 = c[0]; Value e_69937 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_69937) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_69937) * 2.2))), Value(10.8)})});
}
// sulphur 76837
Value w11394(const Call& c) { Globals& G = *now_; (void)c;     Value K_70119 = c[0]; Value q2_70120 = c[1]; Value T4_70121 = c[2]; 
double n3_70122 = (2.0 + double(i32((num(({ const Value t156219 = T4_70121; ({ const Value t156220[] = {Value(1.0)}; invoke(t156219, NM(126), SITE(105076), t156220, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_70123 = (less(({ const Value t156221 = T4_70121; ({ const Value t156222[] = {Value(2.0)}; invoke(t156221, NM(126), SITE(105077), t156222, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70124 = (Jmod((Jmod(({ double t156225 = (num(get(K_70119, NM(123), SITE(105078))) * 0.9); (t156225 + (num(({ const Value t156223 = T4_70121; ({ const Value t156224[] = {Value(3.0)}; invoke(t156223, NM(126), SITE(105079), t156224, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_70125 = 0.0;
for (; (j_70125 < n3_70122); (j_70125 = (j_70125 + 1.0))) {
{
Value X_70126 = ({ Value t156227 = get(q2_70120, NM(77), SITE(105080)); add(t156227, Value((dir_70123 * (u_70124 - (j_70125 * 3.6))))); }); Value a2_70127 = get(get(K_70119, NM(128), SITE(105081)), NM(45), SITE(105082));
(void)({ Value t156230 = get(K_70119, NM(128), SITE(105083)); ({ const double t156229 = (num(a2_70127) * num(({ const Value t156228[] = {Value(std::fabs(u_70124)), Value(32.0), Value(27.0)}; call(G.ease_223, undefined, t156228, uint32_t(3)); }))); set(t156230, NM(45), Value(t156229), SITE(105084)); t156229; }); });
(void)({ const Value t156231 = K_70119; ({ const Value t156232[] = {X_70126, get(q2_70120, NM(108), SITE(105085)), ({ Obj* t156233 = object(3); copyInto(t156233, ({ const Value t156234 = K_70119; ({ const Value t156235[] = {({ Value t156236 = get(q2_70120, NM(110), SITE(105086)); add(t156236, Value(j_70125)); })}; invoke(t156234, NM(353), SITE(105087), t156235, uint32_t(1)); }); })); t156233->put(NM(111), Value(((u_70124 * 4.0) + j_70125))); t156233->put(NM(114), Value(dir_70123)); Value{t156233}; })}; invoke(t156231, NM(125), SITE(105088), t156232, uint32_t(3)); }); });
const Value t156238 = listOf(({ const Value t156237[] = {K_70119, X_70126, get(q2_70120, NM(108), SITE(105089))}; call(G.foot4_2280, undefined, t156237, uint32_t(3)); })); Value x_70128 = element(t156238, 0.0); Value y_70129 = element(t156238, 1.0); Value m3_70130 = element(t156238, 2.0); Value P14_70131 = ({ const Value t156239[] = {K_70119, x_70128, y_70129, m3_70130, get(T4_70121, NM(239), SITE(105090)), Value(dir_70123)}; call(G.pen5_2238, undefined, t156239, uint32_t(6)); }); double b_70132 = (0.05 * std::sin(((u_70124 * 8.0) + j_70125)));
if (less(m3_70130, Value(3.0), 1)) {
{
(void)({ const Value t156240 = P14_70131; ({ const Value t156241[] = {listed({listed({Value((-1.0)), Value((1.3 + b_70132))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_70132))})}), null, ({ const Value t156242 = T4_70121; ({ const Value t156243[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t156242, NM(161), SITE(105091), t156243, uint32_t(1)); }); })}; invoke(t156240, NM(481), SITE(105092), t156241, uint32_t(3)); }); });
for (Walk t156244(listed({Value((-1.0)), Value(1.0)})); t156244.next();) { Value d_70133 = t156244.now();
{
(void)({ const Value t156245 = P14_70131; ({ const Value t156246[] = {listed({listed({listed({d_70133, Value((1.3 + b_70132))}), listed({Value((num(d_70133) - 0.24)), Value((0.6 + b_70132))})}), listed({listed({d_70133, Value((1.3 + b_70132))}), listed({add(d_70133, Value(0.24)), Value((0.6 + b_70132))})})}), get(T4_70121, NM(239), SITE(105093)), Value(0.7)}; invoke(t156245, NM(246), SITE(105094), t156246, uint32_t(3)); }); });
(void)({ const Value t156247 = P14_70131; ({ const Value t156248[] = {listed({listed({Value((num(d_70133) - 0.3)), Value((0.62 + b_70132))}), listed({Value((num(d_70133) - 0.22)), Value((0.24 + b_70132))}), listed({add(d_70133, Value(0.22)), Value((0.24 + b_70132))}), listed({add(d_70133, Value(0.3)), Value((0.62 + b_70132))})}), ({ const Value t156249 = T4_70121; ({ const Value t156250[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t156249, NM(161), SITE(105095), t156250, uint32_t(1)); }); })}; invoke(t156247, NM(245), SITE(105096), t156248, uint32_t(2)); }); });
(void)({ const Value t156251 = P14_70131; ({ const Value t156252[] = {({ const Value t156253[] = {add(get(q2_70120, NM(110), SITE(105097)), d_70133), d_70133, Value((0.74 + b_70132)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_2252, undefined, t156253, uint32_t(7)); }), ({ const Value t156254 = T4_70121; ({ const Value t156255[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t156254, NM(161), SITE(105098), t156255, uint32_t(1)); }); })}; invoke(t156251, NM(245), SITE(105099), t156252, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t156256 = a2_70127; set(get(K_70119, NM(128), SITE(105100)), NM(45), t156256, SITE(105101)); t156256; });
}
} }
return undefined;
}
// shadow2 77188
Value w11420(const Call& c) { Globals& G = *now_; (void)c;     Value K_70346 = c[0]; Value P14_70347 = c[1]; Value l_70348 = c[2]; Value t156849 = c[3]; if (t156849.undef()) t156849 = Value(0.13); Value a2_70349 = t156849; 
if (less(get(get(K_70346, NM(171), SITE(105510)), NM(262), SITE(105511)), Value(0.05), 1)) {
(void)({ const Value t156850 = P14_70347; ({ const Value t156851[] = {({ const Value t156852 = l_70348; ({ const Value t156853[] = {Value(function(w11421, "", 1, {K_70346, P14_70347}, 2))}; invoke(t156852, NM(16), SITE(105512), t156853, uint32_t(1)); }); }), ({ const Value t156854[] = {K_70346, Value((num(a2_70349) * num(get(get(K_70346, NM(171), SITE(105513)), NM(262), SITE(105514)))))}; call(G.shade6_2349, undefined, t156854, uint32_t(2)); }), Value(false)}; invoke(t156850, NM(245), SITE(105515), t156851, uint32_t(3)); }); });
}
return undefined;
}
// q2 77953
Value f11471(double k_70676, Value i_70658, Box* y_70665, Box* e_70666) { Globals& G = *now_; 
return ({ const Value t157687[] = {get(i_70658, NM(106), SITE(105944)), Value(((num(y_70665->v) * 20.0) + k_70676)), e_70666->v}; call(G.hash_224, undefined, t157687, uint32_t(3)); });
}
// penguins 78392
Value w11513(const Call& c) { Globals& G = *now_; (void)c;     Value K_70970 = c[0]; Value q2_70971 = c[1]; Value T4_70972 = c[2]; 
double n3_70973 = (7.0 + double(i32((num(({ const Value t158687 = T4_70972; ({ const Value t158688[] = {Value(1.0)}; invoke(t158687, NM(126), SITE(106534), t158688, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_70974 = get(T4_70972, NM(161), SITE(106535));
{ double j_70975 = 0.0;
for (; (j_70975 < n3_70973); (j_70975 = (j_70975 + 1.0))) {
{
bool still12_70976 = (Jmod(j_70975, 3.0) == 0.0); double w_70977 = 0.35; double dir_70978 = (truthy(double(i32(j_70975) & i32(1.0))) ? 1.0 : (-1.0)); double off3_70979 = (still12_70976 ? 0.0 : (3.0 * std::sin(({ double t158690 = ((num(get(K_70970, NM(123), SITE(106536))) * w_70977) * 0.3); (t158690 + j_70975); })))); double go4_70980 = (still12_70976 ? dir_70978 : ((std::cos(({ double t158691 = ((num(get(K_70970, NM(123), SITE(106537))) * w_70977) * 0.3); (t158691 + j_70975); })) > 0.0) ? 1.0 : (-1.0))); Value X_70981 = add(({ Value t158692 = get(q2_70971, NM(77), SITE(106538)); add(t158692, Value(((j_70975 - (n3_70973 / 2.0)) * 1.15))); }), Value(off3_70979)); Value z_70982 = ({ Value t158693 = get(q2_70971, NM(108), SITE(106539)); add(t158693, Value((Jmod(j_70975, 3.0) * 0.8))); }); const Value t158695 = listOf(({ const Value t158694[] = {K_70970, X_70981, z_70982}; call(G.foot4_2280, undefined, t158694, uint32_t(3)); })); Value x_70983 = element(t158695, 0.0); Value y_70984 = element(t158695, 1.0); Value m3_70985 = element(t158695, 2.0); Value P14_70986 = ({ const Value t158696[] = {K_70970, x_70983, y_70984, m3_70985, get(T4_70972, NM(239), SITE(106540)), Value(go4_70980)}; call(G.pen5_2238, undefined, t158696, uint32_t(6)); }); double s2_70987 = (still12_70976 ? 0.0 : (0.06 * std::sin(({ double t158697 = (num(get(K_70970, NM(123), SITE(106541))) * 6.0); (t158697 + j_70975); }))));
(void)({ const double t158698 = 0.7; set(get(K_70970, NM(128), SITE(106542)), NM(162), Value(t158698), SITE(106543)); t158698; });
(void)({ const Value t158699 = P14_70986; ({ const Value t158700[] = {listed({listed({Value(((-0.13) + s2_70987)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_70987)), Value(0.5)}), listed({Value((0.0 + s2_70987)), Value(0.62), Value((0.08 + s2_70987)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_70987)), Value(0.02)})}), ({ const Value t158701[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_70974, undefined, t158701, uint32_t(1)); })}; invoke(t158699, NM(481), SITE(106544), t158700, uint32_t(2)); }); });
(void)({ const Value t158702 = P14_70986; ({ const Value t158703[] = {listed({listed({Value((0.02 + s2_70987)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_70987)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_70987)), Value(0.05)})}), ({ const Value t158704[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_70974, undefined, t158704, uint32_t(1)); }), Value(false)}; invoke(t158702, NM(481), SITE(106545), t158703, uint32_t(3)); }); });
(void)({ const Value t158705 = P14_70986; ({ const Value t158706[] = {listed({listed({Value((0.08 + s2_70987)), Value(0.53)}), listed({Value((0.2 + s2_70987)), Value(0.5)}), listed({Value((0.08 + s2_70987)), Value(0.48)})}), ({ const Value t158707[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_70974, undefined, t158707, uint32_t(1)); }), Value(false)}; invoke(t158705, NM(245), SITE(106546), t158706, uint32_t(3)); }); });
(void)({ const Value t158708 = P14_70986; ({ const Value t158709[] = {listed({listed({listed({Value(((-0.1) + s2_70987)), Value(0.4)}), listed({Value(((-0.2) + s2_70987)), Value(0.2)})})}), ({ const Value t158710[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_70974, undefined, t158710, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_70985))))}; invoke(t158708, NM(246), SITE(106547), t158709, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 78825
Value w11570(const Call& c) { (void)c;     Value r_71287 = c[0]; Value d_71288 = c[1]; 
return (less(r_71287, Value(0.3), 0) ? listed({TX(73), Value(5.0), Value(10.0)}) : (less(r_71287, Value(0.5), 0) ? listed({TX(2037), Value(3.0), Value(6.5)}) : (less(r_71287, Value(0.56), 0) ? listed({TX(7983), Value(6.0), Value(11.0)}) : (less(r_71287, Value((0.6 + (num(d_71288) * 0.02))), 0) ? listed({TX(8114), Value(6.0), Value(10.0)}) : (less(r_71287, Value(0.84), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(8115), Value(1.6), Value(3.6)}))))));
}
// cars4 81325
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value K_71732 = c[0]; Value i_71733 = c[1]; Value z_71734 = c[2]; Value l_71735 = c[3]; 
for (Walk t160289(l_71735); t160289.next();) { const Value t160290 = listOf(t160289.now()); Value x_71736 = element(t160290, 0.0); Value k_71737 = element(t160290, 1.0); Value col_71738 = element(t160290, 2.0); Value dir_71739 = element(t160290, 3.0);
(void)({ const Value t160291[] = {K_71732, made(SHAPE(434), {k_71737, add(get(i_71733, NM(77), SITE(107469)), x_71736), ({ const Value t160292 = dir_71739; truthy(t160292) ? t160292 : Value(1.0); }), Value(0.0), Value(5.0), col_71738, Value(0.0), Value(1.0), Value(true)}), z_71734, Value(function(w11734, "", 1, {z_71734, K_71732}, 2))}; call(G.park_2480, undefined, t160291, uint32_t(4)); });
}
return undefined;
}
// pier 81881
Value w11772(const Call& c) { Globals& G = *now_; (void)c;     Value K_71906 = c[0]; Value i_71907 = c[1]; Value T4_71908 = c[2]; 
const Value t160569 = K_71906; needObject(t160569); Value c2_71909 = get(t160569, NM(128), SITE(107584)); Value css12_71910 = get(t160569, NM(233), SITE(107585)); Value L3_71911 = get(t160569, NM(171), SITE(107586)); Value ink_71913 = get(T4_71908, NM(48), SITE(107587));
(void)({ const double t160570 = 0.9; set(c2_71909, NM(162), Value(t160570), SITE(107588)); t160570; });
(void)({ const Value t160571 = ink_71913; set(c2_71909, NM(158), t160571, SITE(107589)); t160571; });
Value Z6_71915 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D9_71916 = 5.2;
{ double e_71924 = (num(lengthOf(Z6_71915, SITE(107590))) - 1.0);
for (; (e_71924 >= 0.0); (e_71924 = (e_71924 - 1.0))) {
{
Value z_71925 = element(Z6_71915, e_71924); double m3_71926 = ({ Value t160573 = get(K_71906, NM(181), SITE(107591)); (num(t160573) / num(add(z_71925, get(K_71906, NM(285), SITE(107592))))); });
(void)({ const Value t160574 = c2_71909; invoke(t160574, NM(159), SITE(107593), nullptr, uint32_t(0)); });
for (Walk t160575(listed({Value((-2.6)), Value(2.6)})); t160575.next();) { Value x_71927 = t160575.now();
{
const Value t160576 = listOf(f11773(z_71925, x_71927, Value(D9_71916), K_71906, i_71907)); Value px3_71928 = element(t160576, 0.0); Value py2_71929 = element(t160576, 1.0); const Value t160577 = listOf(f11773(z_71925, x_71927, Value((less(z_71925, Value(112.0), 0) ? 0.8 : 0.0)), K_71906, i_71907)); Value y02_71930 = element(t160577, 1.0);
(void)({ const Value t160578 = c2_71909; ({ const Value t160579[] = {Value((num(px3_71928) - (0.22 * m3_71926))), py2_71929, Value((0.44 * m3_71926)), Value((num(y02_71930) - num(py2_71929)))}; invoke(t160578, NM(214), SITE(107594), t160579, uint32_t(4)); }); });
}
}
(void)({ const Value t160580 = f11774(z_71925, css12_71910, K_71906, L3_71911); set(c2_71909, NM(25), t160580, SITE(107595)); t160580; });
(void)({ const Value t160581 = c2_71909; invoke(t160581, NM(161), SITE(107596), nullptr, uint32_t(0)); });
(void)({ const Value t160582 = c2_71909; invoke(t160582, NM(163), SITE(107597), nullptr, uint32_t(0)); });
(void)({ const Value t160583 = c2_71909; invoke(t160583, NM(159), SITE(107598), nullptr, uint32_t(0)); });
for (Walk t160584(listed({Value((-1.0)), Value(1.0)})); t160584.next();) { Value d_71931 = t160584.now();
{
(void)({ const Value t160585 = c2_71909; ({ Arr* t160586 = array(1); spread(t160586, f11773(z_71925, Value(((-2.6) * num(d_71931))), Value(1.6), K_71906, i_71907)); const Value t160586r = invoke(t160585, NM(166), SITE(107599), t160586->a, uint32_t(t160586->n)); keep(t160586); t160586r; }); });
(void)({ const Value t160587 = c2_71909; ({ Arr* t160588 = array(1); spread(t160588, f11773(z_71925, Value((2.6 * num(d_71931))), Value((D9_71916 - 0.8)), K_71906, i_71907)); const Value t160588r = invoke(t160587, NM(165), SITE(107600), t160588->a, uint32_t(t160588->n)); keep(t160588); t160588r; }); });
}
}
(void)({ const Value t160589 = c2_71909; invoke(t160589, NM(163), SITE(107601), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t160590 = c2_71909; invoke(t160590, NM(159), SITE(107602), nullptr, uint32_t(0)); });
(void)({ const Value t160591 = c2_71909; ({ Arr* t160592 = array(1); spread(t160592, f11773(element(Z6_71915, 0.0), Value((-3.0)), Value(D9_71916), K_71906, i_71907)); const Value t160592r = invoke(t160591, NM(166), SITE(107603), t160592->a, uint32_t(t160592->n)); keep(t160592); t160592r; }); });
(void)({ const Value t160593 = c2_71909; ({ Arr* t160594 = array(1); spread(t160594, f11773(Value(330.0), Value((-3.0)), Value(D9_71916), K_71906, i_71907)); const Value t160594r = invoke(t160593, NM(165), SITE(107604), t160594->a, uint32_t(t160594->n)); keep(t160594); t160594r; }); });
(void)({ const Value t160595 = c2_71909; ({ Arr* t160596 = array(1); spread(t160596, f11773(Value(330.0), Value(3.0), Value(D9_71916), K_71906, i_71907)); const Value t160596r = invoke(t160595, NM(165), SITE(107605), t160596->a, uint32_t(t160596->n)); keep(t160596); t160596r; }); });
(void)({ const Value t160597 = c2_71909; ({ Arr* t160598 = array(1); spread(t160598, f11773(element(Z6_71915, 0.0), Value(3.0), Value(D9_71916), K_71906, i_71907)); const Value t160598r = invoke(t160597, NM(165), SITE(107606), t160598->a, uint32_t(t160598->n)); keep(t160598); t160598r; }); });
(void)({ const Value t160599 = c2_71909; invoke(t160599, NM(164), SITE(107607), nullptr, uint32_t(0)); });
(void)({ const Value t160600 = f11774(Value(110.0), css12_71910, K_71906, L3_71911); set(c2_71909, NM(25), t160600, SITE(107608)); t160600; });
(void)({ const Value t160601 = c2_71909; invoke(t160601, NM(161), SITE(107609), nullptr, uint32_t(0)); });
(void)({ const Value t160602 = c2_71909; invoke(t160602, NM(163), SITE(107610), nullptr, uint32_t(0)); });
(void)({ const Value t160603 = c2_71909; invoke(t160603, NM(159), SITE(107611), nullptr, uint32_t(0)); });
for (Walk t160604(listed({Value((-3.0)), Value(3.0)})); t160604.next();) { Value x_71932 = t160604.now();
for (Walk t160605(listed({Value(0.55), Value(1.1)})); t160605.next();) { Value h4_71933 = t160605.now();
{
(void)({ const Value t160606 = c2_71909; ({ Arr* t160607 = array(1); spread(t160607, ({ Value t160608 = element(Z6_71915, 0.0); f11773(t160608, x_71932, add(Value(D9_71916), h4_71933), K_71906, i_71907); })); const Value t160607r = invoke(t160606, NM(166), SITE(107612), t160607->a, uint32_t(t160607->n)); keep(t160607); t160607r; }); });
(void)({ const Value t160609 = c2_71909; ({ Arr* t160610 = array(1); spread(t160610, f11773(Value(330.0), x_71932, add(Value(D9_71916), h4_71933), K_71906, i_71907)); const Value t160610r = invoke(t160609, NM(165), SITE(107613), t160610->a, uint32_t(t160610->n)); keep(t160610); t160610r; }); });
}
}
}
for (Walk t160611(Z6_71915); t160611.next();) { Value z_71934 = t160611.now();
for (Walk t160612(listed({Value((-3.0)), Value(3.0)})); t160612.next();) { Value x_71935 = t160612.now();
{
(void)({ const Value t160613 = c2_71909; ({ Arr* t160614 = array(1); spread(t160614, f11773(z_71934, x_71935, Value(D9_71916), K_71906, i_71907)); const Value t160614r = invoke(t160613, NM(166), SITE(107614), t160614->a, uint32_t(t160614->n)); keep(t160614); t160614r; }); });
(void)({ const Value t160615 = c2_71909; ({ Arr* t160616 = array(1); spread(t160616, f11773(z_71934, x_71935, Value((D9_71916 + 1.1)), K_71906, i_71907)); const Value t160616r = invoke(t160615, NM(165), SITE(107615), t160616->a, uint32_t(t160616->n)); keep(t160616); t160616r; }); });
}
}
}
(void)({ const Value t160617 = c2_71909; invoke(t160617, NM(163), SITE(107616), nullptr, uint32_t(0)); });
Value E2_71917 = ({ const Value t160618[] = {K_71906, ({ const Value t160619 = K_71906; ({ const Value t160620[] = {get(i_71907, NM(77), SITE(107617)), Value(330.0)}; invoke(t160619, NM(296), SITE(107618), t160620, uint32_t(2)); }); }), ({ const Value t160621 = K_71906; ({ const Value t160622[] = {Value(D9_71916), Value(330.0)}; invoke(t160621, NM(297), SITE(107619), t160622, uint32_t(2)); }); }), Value(({ Value t160623 = get(K_71906, NM(181), SITE(107620)); (num(t160623) / num(add(Value(330.0), get(K_71906, NM(285), SITE(107621))))); })), ink_71913}; call(G.pen5_2238, undefined, t160618, uint32_t(5)); }); Value mat5_71918 = get(T4_71908, NM(240), SITE(107622));
(void)({ const Value t160624 = E2_71917; ({ const Value t160625[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t160626[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_71918, undefined, t160626, uint32_t(1)); })}; invoke(t160624, NM(82), SITE(107623), t160625, uint32_t(5)); }); });
(void)({ const Value t160627 = E2_71917; ({ const Value t160628[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t160629[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_71918, undefined, t160629, uint32_t(1)); })}; invoke(t160627, NM(82), SITE(107624), t160628, uint32_t(5)); }); });
(void)({ const Value t160630 = E2_71917; ({ const Value t160631[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t160632[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_71918, undefined, t160632, uint32_t(1)); })}; invoke(t160630, NM(245), SITE(107625), t160631, uint32_t(2)); }); });
(void)({ const Value t160633 = E2_71917; ({ const Value t160634[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t160635[] = {K_71906, ({ const Value t160636 = T4_71908; ({ const Value t160637[] = {Value(2.0)}; invoke(t160636, NM(126), SITE(107626), t160637, uint32_t(1)); }); })}; call(G.pane3_2237, undefined, t160635, uint32_t(2)); })}; invoke(t160633, NM(82), SITE(107627), t160634, uint32_t(5)); }); });
(void)({ const Value t160638 = E2_71917; ({ const Value t160639[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t160640[] = {K_71906, ({ const Value t160641 = T4_71908; ({ const Value t160642[] = {Value(3.0)}; invoke(t160641, NM(126), SITE(107628), t160642, uint32_t(1)); }); })}; call(G.pane3_2237, undefined, t160640, uint32_t(2)); })}; invoke(t160638, NM(82), SITE(107629), t160639, uint32_t(5)); }); });
{ double e_71936 = 3.0;
for (; (e_71936 >= 0.0); (e_71936 = (e_71936 - 1.0))) {
{
double z_71937 = (104.0 + (40.0 * e_71936)); double m3_71938 = ({ Value t160644 = get(K_71906, NM(181), SITE(107630)); (num(t160644) / num(add(Value(z_71937), get(K_71906, NM(285), SITE(107631))))); }); const Value t160645 = listOf(f11773(Value(z_71937), Value(2.3), Value(D9_71916), K_71906, i_71907)); Value x_71939 = element(t160645, 0.0); Value y_71940 = element(t160645, 1.0);
if ((less(({ const Value t160646 = T4_71908; ({ const Value t160647[] = {Value((20.0 + e_71936))}; invoke(t160646, NM(126), SITE(107632), t160647, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L3_71911, NM(203), SITE(107633)), Value(0.9), 0))) {
{
Value Q2_71941 = ({ const Value t160648[] = {K_71906, x_71939, y_71940, Value(m3_71938), ink_71913}; call(G.pen5_2238, undefined, t160648, uint32_t(5)); });
(void)({ const Value t160649 = Q2_71941; ({ const Value t160650[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t160651[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_71918, undefined, t160651, uint32_t(1)); }), Value(false)}; invoke(t160649, NM(82), SITE(107634), t160650, uint32_t(6)); }); });
(void)({ const Value t160652 = Q2_71941; ({ const Value t160653[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t160654[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_71918, undefined, t160654, uint32_t(1)); }), Value(false)}; invoke(t160652, NM(231), SITE(107635), t160653, uint32_t(5)); }); });
(void)({ const Value t160655 = Q2_71941; ({ const Value t160656[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t160657[] = {({ Value t160659 = G.SHADE_2472; element(t160659, Jmod(num(({ Value t160658 = get(i_71907, NM(106), SITE(107636)); add(t160658, Value(e_71936)); })), 6.0)); })}; call(mat5_71918, undefined, t160657, uint32_t(1)); }), Value(false)}; invoke(t160655, NM(82), SITE(107637), t160656, uint32_t(6)); }); });
(void)({ const Value t160660 = Q2_71941; ({ const Value t160661[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D9_71916))})})}), ({ const Value t160662[] = {get(K_71906, NM(48), SITE(107638)), Value(0.5)}; call(css12_71910, undefined, t160662, uint32_t(2)); }), Value(0.7)}; invoke(t160660, NM(246), SITE(107639), t160661, uint32_t(3)); }); });
}
}
}
} }
Value F6_71919 = ({ const Value t160663[] = {K_71906, ({ const Value t160664 = K_71906; ({ const Value t160665[] = {get(i_71907, NM(77), SITE(107640)), Value(96.0)}; invoke(t160664, NM(296), SITE(107641), t160665, uint32_t(2)); }); }), ({ const Value t160666 = K_71906; ({ const Value t160667[] = {Value(D9_71916), Value(96.0)}; invoke(t160666, NM(297), SITE(107642), t160667, uint32_t(2)); }); }), Value(({ Value t160668 = get(K_71906, NM(181), SITE(107643)); (num(t160668) / num(add(Value(96.0), get(K_71906, NM(285), SITE(107644))))); })), ink_71913}; call(G.pen5_2238, undefined, t160663, uint32_t(5)); });
(void)({ const Value t160669 = F6_71919; ({ const Value t160670[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t160671[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_71918, undefined, t160671, uint32_t(1)); })}; invoke(t160669, NM(82), SITE(107645), t160670, uint32_t(5)); }); });
(void)({ const Value t160672 = F6_71919; ({ const Value t160673[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t160674[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_71918, undefined, t160674, uint32_t(1)); }), Value(1.6)}; invoke(t160672, NM(246), SITE(107646), t160673, uint32_t(3)); }); });
(void)({ const Value t160675 = F6_71919; ({ const Value t160676[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t160677[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_71918, undefined, t160677, uint32_t(1)); })}; invoke(t160675, NM(82), SITE(107647), t160676, uint32_t(5)); }); });
(void)({ const Value t160678 = F6_71919; ({ const Value t160679[] = {({ Value t160680 = listed({TX(8217), TX(8218), TX(8219)}); element(t160680, Jmod(num(get(i_71907, NM(106), SITE(107648))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t160681[] = {G.WHITE15_2465, Value(0.95)}; call(css12_71910, undefined, t160681, uint32_t(2)); })}; invoke(t160678, NM(37), SITE(107649), t160679, uint32_t(5)); }); });
(void)({ const Value t160682[] = {K_71906, F6_71919, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t160682, uint32_t(4)); });
{ double e_71942 = 1.0;
for (; ({ double t160684 = e_71942; less(Value(t160684), lengthOf(Z6_71915, SITE(107650)), 0); }); (void)(e_71942 = (e_71942 + 2.0))) {
{
double m3_71943 = ({ Value t160686 = get(K_71906, NM(181), SITE(107651)); (num(t160686) / num(({ Value t160685 = element(Z6_71915, e_71942); add(t160685, get(K_71906, NM(285), SITE(107652))); }))); }); const Value t160687 = listOf(f11773(element(Z6_71915, e_71942), Value((-3.0)), Value((D9_71916 + 3.0)), K_71906, i_71907)); Value x_71944 = element(t160687, 0.0); Value y_71945 = element(t160687, 1.0);
(void)({ const Value t160688[] = {K_71906, made(SHAPE(1804), {Value(m3_71943), Value(function(w11775, "X", 0, {x_71944}, 2)), Value(function(w11776, "Y", 0, {y_71945}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t160688, uint32_t(4)); });
}
} }
return undefined;
}
// photographer 82967
Value w11862(const Call& c) { Globals& G = *now_; (void)c;     Value K_72690 = c[0]; Value q2_72691 = c[1]; Value T4_72692 = c[2]; 
(void)({ const Value t163106 = K_72690; ({ const Value t163107[] = {Value((num(get(q2_72691, NM(77), SITE(109109))) - 2.6)), get(q2_72691, NM(108), SITE(109110)), ({ Obj* t163108 = object(3); copyInto(t163108, ({ const Value t163109 = K_72690; ({ const Value t163110[] = {get(q2_72691, NM(110), SITE(109111))}; invoke(t163109, NM(353), SITE(109112), t163110, uint32_t(1)); }); })); t163108->put(NM(57), TX(624)); t163108->put(NM(114), Value(1.0)); Value{t163108}; })}; invoke(t163106, NM(125), SITE(109113), t163107, uint32_t(3)); }); });
(void)({ const Value t163111 = K_72690; ({ const Value t163112[] = {add(get(q2_72691, NM(77), SITE(109114)), Value(1.6)), get(q2_72691, NM(108), SITE(109115)), ({ Obj* t163113 = object(6); copyInto(t163113, ({ const Value t163114 = K_72690; ({ const Value t163115[] = {add(get(q2_72691, NM(110), SITE(109116)), Value(3.0))}; invoke(t163114, NM(353), SITE(109117), t163115, uint32_t(1)); }); })); t163113->put(NM(130), TX(8289)); t163113->put(NM(131), TX(8289)); t163113->put(NM(113), TX(959)); t163113->put(NM(123), Value((num(get(K_72690, NM(123), SITE(109118))) * 0.3))); t163113->put(NM(114), Value((-1.0))); Value{t163113}; })}; invoke(t163111, NM(125), SITE(109119), t163112, uint32_t(3)); }); });
Value P14_72693 = ({ const Value t163116[] = {K_72690, T4_72692}; call(G.small6_2477, undefined, t163116, uint32_t(2)); });
(void)({ const Value t163117 = P14_72693; ({ const Value t163118[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T4_72692, NM(239), SITE(109120)), Value(1.0)}; invoke(t163117, NM(246), SITE(109121), t163118, uint32_t(3)); }); });
(void)({ const Value t163119 = P14_72693; ({ const Value t163120[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t163121 = T4_72692; ({ const Value t163122[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t163121, NM(161), SITE(109122), t163122, uint32_t(1)); }); })}; invoke(t163119, NM(245), SITE(109123), t163120, uint32_t(2)); }); });
return undefined;
}
// levOf 83824
Value w11948(const Call& c) { (void)c;     Value K_73168 = c[0]; Value X_73169 = c[1]; 
return ({ Value t164392 = ({ const Value t164389 = ({ const Value t164388 = ({ Value t164381; t164381 = ({ const Value t164383 = get(({ Value t164382 = get(K_73168, NM(372), SITE(109949)); element(t164382, get(K_73168, NM(373), SITE(109950))); }), NM(421), SITE(109951)); if (t164383.none()) goto L164380; get(t164383, NM(422), SITE(109952)); }); L164380: t164381; }); truthy(t164388) ? t164388 : ({ Value t164385; t164385 = ({ const Value t164387 = get(({ Value t164386 = get(K_73168, NM(372), SITE(109953)); element(t164386, get(K_73168, NM(375), SITE(109954))); }), NM(421), SITE(109955)); if (t164387.none()) goto L164384; get(t164387, NM(422), SITE(109956)); }); L164384: t164385; }); }); truthy(t164389) ? t164389 : Value(0.0); }); add(t164392, Value(Jmax(0.0, (num(({ const Value t164390 = get(K_73168, NM(119), SITE(109957)); ({ const Value t164391[] = {X_73169}; invoke(t164390, NM(40), SITE(109958), t164391, uint32_t(1)); }); })) - 5.5)))); });
}
// oysterdock 84809
Value w11993(const Call& c) { Globals& G = *now_; (void)c;     Value K_73487 = c[0]; Value i_73488 = c[1]; Value T4_73489 = c[2]; 
Value F6_73490 = ({ const Value t165433[] = {K_73487, i_73488, T4_73489}; call(G.float_2478, undefined, t165433, uint32_t(3)); }); Value P14_73491 = ({ const Value t165434[] = {K_73487, ({ const Value t165435 = F6_73490; ({ const Value t165436[] = {Value(0.0)}; invoke(t165435, NM(83), SITE(110504), t165436, uint32_t(1)); }); }), ({ const Value t165437 = F6_73490; ({ const Value t165438[] = {Value(1.2)}; invoke(t165437, NM(241), SITE(110505), t165438, uint32_t(1)); }); }), get(F6_73490, NM(235), SITE(110506)), get(T4_73489, NM(48), SITE(110507))}; call(G.pen5_2238, undefined, t165434, uint32_t(5)); }); const Value t165439 = T4_73489; needObject(t165439); Value mat5_73492 = get(t165439, NM(240), SITE(110508)); Value r_73493 = get(t165439, NM(126), SITE(110509)); Value wood4_73494 = ({ const Value t165440[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_73492, undefined, t165440, uint32_t(1)); }); Value Q2_73495 = ({ const Value t165441[] = {K_73487, i_73488, T4_73489, add(get(i_73488, NM(108), SITE(110510)), Value(6.0))}; call(G.float_2478, undefined, t165441, uint32_t(4)); });
(void)({ const Value t165442 = P14_73491; ({ const Value t165443[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_73494}; invoke(t165442, NM(82), SITE(110511), t165443, uint32_t(5)); }); });
(void)({ const Value t165444 = P14_73491; ({ const Value t165445[] = {({ const Value t165446[] = {P14_73491, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2580, undefined, t165446, uint32_t(6)); }), wood4_73494, Value(Jmax(1.3, (0.24 * num(get(P14_73491, NM(235), SITE(110512))))))}; invoke(t165444, NM(246), SITE(110513), t165445, uint32_t(3)); }); });
(void)({ const Value t165447[] = {K_73487, P14_73491, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t165448[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_73492, undefined, t165448, uint32_t(1)); }), ({ const Value t165449[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_73492, undefined, t165449, uint32_t(1)); }), Value(double(i32(num(get(i_73488, NM(106), SITE(110514)))) & i32(1023.0))), made(SHAPE(1819), {Value(3.0), Value(2.0)})}; call(G.cabin_2579, undefined, t165447, uint32_t(10)); });
(void)({ const Value t165450 = P14_73491; ({ const Value t165451[] = {({ Value t165452 = listed({TX(8343), TX(8344), TX(8345)}); element(t165452, Jmod(num(get(i_73488, NM(106), SITE(110515))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t165453[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_73492, undefined, t165453, uint32_t(1)); })}; invoke(t165450, NM(37), SITE(110516), t165451, uint32_t(5)); }); });
(void)({ const Value t165454 = P14_73491; ({ const Value t165455[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t165456[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_73492, undefined, t165456, uint32_t(1)); })}; invoke(t165454, NM(245), SITE(110517), t165455, uint32_t(2)); }); });
{ double e_73496 = 0.0;
for (; (e_73496 < 14.0); (e_73496 = (e_73496 + 1.0))) {
(void)({ const Value t165458 = P14_73491; ({ const Value t165459[] = {Value(((-2.6) + (7.0 * num(({ const Value t165460[] = {Value(e_73496)}; call(r_73493, undefined, t165460, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t165461[] = {Value((e_73496 + 20.0))}; call(r_73493, undefined, t165461, uint32_t(1)); }))))), Value(0.2), ({ const Value t165462[] = {(truthy(double(i32(e_73496) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_73492, undefined, t165462, uint32_t(1)); }), Value(false)}; invoke(t165458, NM(231), SITE(110518), t165459, uint32_t(5)); }); });
} }
{ double e_73497 = 0.0;
for (; (e_73497 < 3.0); (e_73497 = (e_73497 + 1.0))) {
{
double x_73498 = (10.0 + (e_73497 * 9.0)); double b_73499 = (0.06 * std::sin(num(({ Value t165464 = get(K_73487, NM(123), SITE(110519)); add(t165464, Value((e_73497 * 2.0))); })))); Value B12_73500 = ({ const Value t165465[] = {K_73487, ({ const Value t165466 = Q2_73495; ({ const Value t165467[] = {Value(0.0)}; invoke(t165466, NM(83), SITE(110520), t165467, uint32_t(1)); }); }), ({ const Value t165468 = Q2_73495; ({ const Value t165469[] = {Value(b_73499)}; invoke(t165468, NM(241), SITE(110521), t165469, uint32_t(1)); }); }), get(Q2_73495, NM(235), SITE(110522)), get(Q2_73495, NM(239), SITE(110523))}; call(G.pen5_2238, undefined, t165465, uint32_t(5)); });
(void)({ const Value t165470[] = {K_73487, B12_73500, Value(x_73498), Value(6.6), ({ const Value t165471[] = {(truthy(double(i32(e_73497) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_73492, undefined, t165471, uint32_t(1)); }), made(SHAPE(489), {Value(0.6)})}; call(G.boat2_2463, undefined, t165470, uint32_t(6)); });
(void)({ const Value t165472 = B12_73500; ({ const Value t165473[] = {Value((x_73498 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t165474[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_73492, undefined, t165474, uint32_t(1)); })}; invoke(t165472, NM(82), SITE(110524), t165473, uint32_t(5)); }); });
if (truthy(({ const bool t165476 = !(e_73497 == 1.0); !t165476 ? Value(t165476) : ({ const Value t165475[] = {K_73487}; call(G.day13_2545, undefined, t165475, uint32_t(1)); }); }))) {
{
(void)({ const Value t165477[] = {K_73487, B12_73500, Value((x_73498 - 1.6)), Value(0.7), ({ const Value t165478[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_73492, undefined, t165478, uint32_t(1)); }), ({ const Value t165479[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73492, undefined, t165479, uint32_t(1)); }), Value(0.0)}; call(G.body_2550, undefined, t165477, uint32_t(7)); });
double s2_73501 = (0.4 * std::sin(({ double t165480 = (num(get(K_73487, NM(123), SITE(110525))) * 1.4); (t165480 + e_73497); })));
(void)({ const Value t165481 = B12_73500; ({ const Value t165482[] = {listed({listed({listed({Value((x_73498 - 1.5)), Value(1.6)}), listed({Value((x_73498 - 4.6)), Value(((-0.3) + (s2_73501 * 0.2)))})}), listed({listed({Value((x_73498 - 1.7)), Value((3.6 + s2_73501))}), listed({Value((x_73498 - 3.9)), Value((-0.3))})})}), ({ const Value t165483[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_73492, undefined, t165483, uint32_t(1)); }), Value(1.2)}; invoke(t165481, NM(246), SITE(110526), t165482, uint32_t(3)); }); });
}
} else {
(void)({ const Value t165484 = B12_73500; ({ const Value t165485[] = {listed({listed({listed({Value((x_73498 - 3.0)), Value(1.0)}), listed({Value((x_73498 + 1.0)), Value(3.4)})})}), ({ const Value t165486[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_73492, undefined, t165486, uint32_t(1)); }), Value(1.2)}; invoke(t165484, NM(246), SITE(110527), t165485, uint32_t(3)); }); });
}
}
} }
for (Walk t165487(listed({Value(7.0), Value(13.0)})); t165487.next();) { Value a2_73502 = t165487.now();
(void)({ const Value t165488 = K_73487; ({ const Value t165489[] = {TX(802), add(get(i_73488, NM(77), SITE(110528)), a2_73502), get(i_73488, NM(108), SITE(110529)), made(SHAPE(1805), {({ const Value t165490 = P14_73491; ({ const Value t165491[] = {Value(1.05)}; invoke(t165490, NM(241), SITE(110530), t165491, uint32_t(1)); }); }), Value(1.0), TX(8294)})}; invoke(t165488, NM(944), SITE(110531), t165489, uint32_t(4)); }); });
}
(void)({ const Value t165492[] = {K_73487, P14_73491, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165492, uint32_t(6)); });
return undefined;
}
// yellowbridge 85035
Value w12015(const Call& c) { Globals& G = *now_; (void)c;     Value K_73665 = c[0]; Value i_73666 = c[1]; Value T4_73667 = c[2]; 
Value z_73668 = get(i_73666, NM(108), SITE(110801)); double m3_73669 = ({ Value t165979 = get(K_73665, NM(181), SITE(110802)); (num(t165979) / num(add(z_73668, get(K_73665, NM(285), SITE(110803))))); }); Value P14_73670 = ({ const Value t165980[] = {K_73665, ({ const Value t165981 = K_73665; ({ const Value t165982[] = {get(i_73666, NM(77), SITE(110804)), z_73668}; invoke(t165981, NM(296), SITE(110805), t165982, uint32_t(2)); }); }), ({ const Value t165983 = K_73665; ({ const Value t165984[] = {Value(0.0), z_73668}; invoke(t165983, NM(297), SITE(110806), t165984, uint32_t(2)); }); }), Value(m3_73669), get(T4_73667, NM(48), SITE(110807))}; call(G.pen5_2238, undefined, t165980, uint32_t(5)); }); const Value t165985 = T4_73667; needObject(t165985); Value mat5_73671 = get(t165985, NM(240), SITE(110808)); Value con_73672 = ({ const Value t165986[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_73671, undefined, t165986, uint32_t(1)); }); double E2_73674 = 3400.0; double x02_73675 = Jmax((-E2_73674), ((({ Value t165989 = get(get(K_73665, NM(82), SITE(110809)), NM(7), SITE(110810)); (num(t165989) - num(({ const Value t165987 = P14_73670; ({ const Value t165988[] = {Value(0.0)}; invoke(t165987, NM(83), SITE(110811), t165988, uint32_t(1)); }); }))); }) / m3_73669) - 60.0)); double x12_73676 = Jmin(E2_73674, ((({ Value t165992 = get(K_73665, NM(300), SITE(110812)); (num(t165992) - num(({ const Value t165990 = P14_73670; ({ const Value t165991[] = {Value(0.0)}; invoke(t165990, NM(83), SITE(110813), t165991, uint32_t(1)); }); }))); }) / m3_73669) + 60.0));
if ((x12_73676 <= x02_73675)) {
return undefined;
}
(void)({ const double t165993 = 0.7; set(get(K_73665, NM(128), SITE(110814)), NM(162), Value(t165993), SITE(110815)); t165993; });
Value l_73677 = Value(array());
{ double e_73680 = 0.0;
for (; (e_73680 <= 60.0); (e_73680 = (e_73680 + 1.0))) {
{
Value x_73681 = ({ const Value t165995[] = {Value(x02_73675), Value(x12_73676), Value((e_73680 / 60.0))}; call(G.mix3_221, undefined, t165995, uint32_t(3)); });
(void)({ const Value t165996 = l_73677; ({ const Value t165997[] = {listed({x_73681, Value(f12016(x_73681))})}; invoke(t165996, NM(2), SITE(110816), t165997, uint32_t(1)); }); });
}
} }
(void)({ const Value t165998 = P14_73670; ({ const Value t165999[] = {({ const Value t166004 = ({ const Value t166002 = ({ const Value t166000 = global(NM(154), SITE(110817)); ({ const Value t166001[] = {made(SHAPE(11), {Value((std::floor(((x12_73676 - x02_73675) / 42.0)) + 1.0))}), Value(function(w12017, "", 2, {Value(x02_73675)}, 2))}; invoke(t166000, NM(100), SITE(110818), t166001, uint32_t(2)); }); }); ({ const Value t166003[] = {Value(function(w12018, "", 1, {Value(x12_73676)}, 2))}; invoke(t166002, NM(52), SITE(110819), t166003, uint32_t(1)); }); }); ({ const Value t166005[] = {Value(function(w12019, "", 1, {}, 2))}; invoke(t166004, NM(16), SITE(110820), t166005, uint32_t(1)); }); }), con_73672, Value(Jmax(1.0, (4.0 * m3_73669)))}; invoke(t165998, NM(246), SITE(110821), t165999, uint32_t(3)); }); });
(void)({ const Value t166006 = P14_73670; ({ const Value t166007[] = {({ Arr* t166008 = array(2); spread(t166008, ({ const Value t166009 = l_73677; ({ const Value t166010[] = {Value(function(w12020, "", 1, {}, 2))}; invoke(t166009, NM(16), SITE(110822), t166010, uint32_t(1)); }); })); spread(t166008, ({ const Value t166013 = ({ const Value t166012 = ({ const Value t166011 = l_73677; invoke(t166011, NM(211), SITE(110823), nullptr, uint32_t(0)); }); invoke(t166012, NM(201), SITE(110824), nullptr, uint32_t(0)); }); ({ const Value t166014[] = {Value(function(w12021, "", 1, {}, 2))}; invoke(t166013, NM(16), SITE(110825), t166014, uint32_t(1)); }); })); Value{t166008}; }), con_73672, Value(false)}; invoke(t166006, NM(245), SITE(110826), t166007, uint32_t(3)); }); });
(void)({ const Value t166015 = P14_73670; ({ const Value t166016[] = {listed({({ const Value t166017 = l_73677; ({ const Value t166018[] = {Value(function(w12022, "", 1, {}, 2))}; invoke(t166017, NM(16), SITE(110827), t166018, uint32_t(1)); }); })}), ({ const Value t166019[] = {K_73665, Value(0.25)}; call(G.dark2_2542, undefined, t166019, uint32_t(2)); }), Value(1.0)}; invoke(t166015, NM(246), SITE(110828), t166016, uint32_t(3)); }); });
for (Walk t166020(listed({Value((-1.0)), Value(1.0)})); t166020.next();) { Value d_73692 = t166020.now();
{
double x_73693 = (num(d_73692) * 183.0);
(void)({ const Value t166021 = P14_73670; ({ const Value t166022[] = {Value((x_73693 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_73672, Value(false)}; invoke(t166021, NM(82), SITE(110829), t166022, uint32_t(6)); }); });
(void)({ const Value t166023 = P14_73670; ({ const Value t166024[] = {listed({listed({Value((x_73693 - 3.6)), Value(0.0)}), listed({Value((x_73693 - 2.0)), Value(131.0)}), listed({Value((x_73693 + 2.0)), Value(131.0)}), listed({Value((x_73693 + 3.6)), Value(0.0)})}), con_73672, Value((m3_73669 > 0.5))}; invoke(t166023, NM(245), SITE(110830), t166024, uint32_t(3)); }); });
Value f3_73694 = Value(array());
{ double e_73695 = 1.0;
for (; (e_73695 <= 21.0); (e_73695 = (e_73695 + 1.0))) {
(void)({ const Value t166026 = f3_73694; ({ const Value t166027[] = {listed({listed({Value(x_73693), Value((76.0 + (e_73695 * 2.3)))}), listed({Value((x_73693 - (e_73695 * 8.2))), Value(59.0)})}), listed({listed({Value(x_73693), Value((76.0 + (e_73695 * 2.3)))}), listed({Value((x_73693 + (e_73695 * 8.2))), Value(59.0)})})}; invoke(t166026, NM(2), SITE(110831), t166027, uint32_t(2)); }); });
} }
(void)({ const Value t166028 = P14_73670; ({ const Value t166029[] = {f3_73694, ({ const Value t166030 = K_73665; ({ const Value t166031[] = {({ const Value t166032 = K_73665; ({ const Value t166033[] = {({ const Value t166034 = K_73665; ({ const Value t166035[] = {({ const Value t166036 = K_73665; ({ const Value t166037[] = {z_73668, ({ const Value t166038 = get(K_73665, NM(171), SITE(110832)); ({ const Value t166039[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t166038, NM(267), SITE(110833), t166039, uint32_t(1)); }); })}; invoke(t166036, NM(284), SITE(110834), t166037, uint32_t(2)); }); }), get(get(K_73665, NM(171), SITE(110835)), NM(78), SITE(110836)), Value((0.4 * (1.0 - num(get(get(K_73665, NM(171), SITE(110837)), NM(263), SITE(110838))))))}; invoke(t166034, NM(234), SITE(110839), t166035, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_73665, NM(171), SITE(110840)), NM(203), SITE(110841)))))}; invoke(t166032, NM(234), SITE(110842), t166033, uint32_t(3)); }); })}; invoke(t166030, NM(233), SITE(110843), t166031, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_73669)))}; invoke(t166028, NM(246), SITE(110844), t166029, uint32_t(3)); }); });
if (less(get(get(K_73665, NM(171), SITE(110845)), NM(203), SITE(110846)), Value(0.01), 1)) {
(void)({ const Value t166040[] = {K_73665, ({ const Value t166041 = P14_73670; ({ const Value t166042[] = {Value(x_73693)}; invoke(t166041, NM(83), SITE(110847), t166042, uint32_t(1)); }); }), ({ const Value t166043 = P14_73670; ({ const Value t166044[] = {Value(96.0)}; invoke(t166043, NM(241), SITE(110848), t166044, uint32_t(1)); }); }), Value((60.0 * m3_73669)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_73665, NM(171), SITE(110849)), NM(203), SITE(110850)))))}; call(G.glow2_2239, undefined, t166040, uint32_t(6)); });
}
for (Walk t166045(listed({Value((-34.0)), Value(34.0)})); t166045.next();) { Value e_73696 = t166045.now();
(void)({ const Value t166046 = P14_73670; ({ const Value t166047[] = {Value((num(add(Value(x_73693), e_73696)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_73672, Value(false)}; invoke(t166046, NM(82), SITE(110851), t166047, uint32_t(6)); }); });
}
}
}
(void)({ const Value t166048[] = {K_73665, P14_73670, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t166048, uint32_t(4)); });
(void)({ const Value t166049[] = {K_73665, P14_73670, ({ const Value t166052 = ({ const Value t166050 = global(NM(154), SITE(110852)); ({ const Value t166051[] = {made(SHAPE(11), {Value(Jmin(90.0, std::floor(((x12_73676 - x02_73675) / 45.0))))}), Value(function(w12023, "", 2, {Value(x02_73675)}, 2))}; invoke(t166050, NM(100), SITE(110853), t166051, uint32_t(2)); }); }); ({ const Value t166053[] = {Value(function(w12024, "", 1, {}, 2))}; invoke(t166052, NM(16), SITE(110854), t166053, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_2289, undefined, t166049, uint32_t(6)); });
{ double e_73700 = 0.0;
for (; (e_73700 < 7.0); (e_73700 = (e_73700 + 1.0))) {
{
double u_73701 = (Jmod((Jmod(({ double t166056 = ({ Value t166055 = get(K_73665, NM(123), SITE(110855)); (num(t166055) * (truthy(double(i32(e_73700) & i32(1.0))) ? 26.0 : (-26.0))); }); (t166056 + (e_73700 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_73701 > x02_73675) && (u_73701 < x12_73676))) {
{
(void)({ Value t166062 = get(K_73665, NM(128), SITE(110859)); ({ const Value t166061 = (less(get(get(K_73665, NM(171), SITE(110857)), NM(203), SITE(110858)), Value(0.4), 1) ? ({ const Value t166057 = K_73665; ({ const Value t166058[] = {(truthy(double(i32(e_73700) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t166057, NM(233), SITE(110856), t166058, uint32_t(2)); }); }) : ({ const Value t166059[] = {({ Value t166060 = G.SHADE_2472; element(t166060, Jmod(e_73700, 6.0)); })}; call(mat5_73671, undefined, t166059, uint32_t(1)); })); set(t166062, NM(25), t166061, SITE(110860)); t166061; }); });
(void)({ const Value t166063 = get(K_73665, NM(128), SITE(110861)); ({ const Value t166064[] = {({ const Value t166065 = P14_73670; ({ const Value t166066[] = {Value(u_73701)}; invoke(t166065, NM(83), SITE(110862), t166066, uint32_t(1)); }); }), ({ const Value t166067 = P14_73670; ({ const Value t166068[] = {Value((f12016(Value(u_73701)) + 4.6))}; invoke(t166067, NM(241), SITE(110863), t166068, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_73669))), Value(Jmax(1.2, (2.4 * m3_73669)))}; invoke(t166063, NM(44), SITE(110864), t166064, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// ghostwalk 85738
Value w12090(const Call& c) { Globals& G = *now_; (void)c;     Value K_74177 = c[0]; Value q2_74178 = c[1]; Value T4_74179 = c[2]; 
double dir_74180 = (less(({ const Value t167653 = T4_74179; ({ const Value t167654[] = {Value(1.0)}; invoke(t167653, NM(126), SITE(111707), t167654, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167656 = listOf(({ const Value t167655[] = {K_74177, T4_74179, Value(0.7), Value(34.0)}; call(G.pace3_2583, undefined, t167655, uint32_t(4)); })); Value u_74181 = element(t167656, 0.0); Value a2_74182 = element(t167656, 1.0);
(void)({ const Value t167657[] = {K_74177, a2_74182, Value(function(w12091, "", 0, {K_74177, q2_74178, Value(dir_74180), u_74181, T4_74179}, 2))}; call(G.faded2_2584, undefined, t167657, uint32_t(3)); });
return undefined;
}
// S10 85847
Value w12103(const Call& c) { (void)c;     Value w_74259 = c[0]; Value d_74260 = c[1]; Value h4_74261 = c[2]; Value m3_74262 = restArgs(c, 3); 
return made(SHAPE(1782), {listed({w_74259, d_74260, h4_74261}), Value(1.0), m3_74262});
}
// day14 86153
Value w12133(const Call& c) { (void)c;     Value e_74375 = c[0]; 
return Value(less(get(e_74375, NM(203), SITE(112006)), Value(0.6), 0));
}
// keys2 86214
Value w12144(const Call& c) { Globals& G = *now_; (void)c;     Value X_74402 = c[0]; Value z_74403 = c[1]; Value base10_74404 = c[2]; Value k_74405 = c[3]; Value sd_74406 = c[4]; Value w_74407 = c[5]; Value land_74408 = c[6]; 
Value d_74409 = ({ const Value t168196 = land_74408; ({ const Value t168197[] = {X_74402, z_74403}; invoke(t168196, NM(306), SITE(112020), t168197, uint32_t(2)); }); }); Value n3_74410 = ({ const Value t168198[] = {sd_74406, k_74405, X_74402, Value(((num(z_74403) * 0.42) + 230.0)), Value(((num(z_74403) * 0.15) + 70.0)), Value(((num(z_74403) * 0.05) + 22.0))}; call(G.N32_2620, undefined, t168198, uint32_t(6)); });
(void)({ const Value t168199 = land_74408; ({ const Value t168200[] = {X_74402, Value(1000000000.0), Value(0.0)}; invoke(t168199, NM(342), SITE(112021), t168200, uint32_t(3)); }); });
Value end_74411 = ({ const Value t168201[] = {land_74408, X_74402, Value((50.0 + (60.0 * num(({ const Value t168202[] = {({ const Value t168203[] = {sd_74406, Value(1620.0), Value((num(X_74402) / 620.0))}; call(G.noise_225, undefined, t168203, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_223, undefined, t168202, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2553, undefined, t168201, uint32_t(4)); });
if (less(z_74403, end_74411, 0)) {
{
Value h4_74412 = ({ Value t168206 = ({ const Value t168204[] = {Value((num(base10_74404) - 0.5)), Value(Jmax(1.1, (num(base10_74404) - 3.4))), ({ const Value t168205[] = {z_74403, Value(40.0), Value(58.0)}; call(G.ease_223, undefined, t168205, uint32_t(3)); })}; call(G.mix3_221, undefined, t168204, uint32_t(3)); }); add(t168206, Value((0.15 * num(n3_74410)))); });
return (less(d_74409, Value(0.0), 1) ? Value(Jmin(num(h4_74412), (num(base10_74404) - num(d_74409)))) : h4_74412);
}
}
return Value(((less(z_74403, Value(200.0), 1) && less(({ const Value t168207[] = {sd_74406, k_74405, X_74402, z_74403, Value(0.34)}; call(G.key_2621, undefined, t168207, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// tank 87911
Value w12286(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74874 = c[0]; Value w_74875 = c[1]; Value h4_74876 = c[2]; Value sd_74877 = c[3]; 
double n3_74878 = (2.0 + Jmod(num(sd_74877), 2.0)); double W8_74879 = (num(w_74875) / n3_74878);
{ double i_74880 = 0.0;
for (; (i_74880 < n3_74878); (i_74880 = (i_74880 + 1.0))) {
{
double x_74881 = ({ double t168920 = ((-num(w_74875)) / 2.0); (t168920 + (W8_74879 * (i_74880 + 0.5))); }); double H6_74882 = (num(h4_74876) * (0.7 + (0.3 * num(({ const Value t168921[] = {sd_74877, Value(i_74880)}; call(G.hash_224, undefined, t168921, uint32_t(2)); }))))); Value q2_74883 = ({ Value t168922 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t168922, Jmod(num(add(sd_74877, Value(i_74880))), 3.0)); }); double R3_74884 = (W8_74879 * 0.44);
(void)({ const Value t168923 = B12_74874; ({ const Value t168924[] = {listed({listed({Value((x_74881 - R3_74884)), Value(0.0)}), listed({Value((x_74881 - R3_74884)), Value((H6_74882 - (R3_74884 * 0.5)))}), listed({Value((x_74881 - R3_74884)), Value(H6_74882), Value(x_74881), Value(H6_74882)}), listed({Value((x_74881 + R3_74884)), Value(H6_74882), Value((x_74881 + R3_74884)), Value((H6_74882 - (R3_74884 * 0.5)))}), listed({Value((x_74881 + R3_74884)), Value(0.0)})}), q2_74883}; invoke(t168923, NM(245), SITE(112502), t168924, uint32_t(2)); }); });
(void)({ const Value t168925 = B12_74874; ({ const Value t168926[] = {Value((x_74881 - R3_74884)), Value(0.0), Value((2.0 * R3_74884)), Value((H6_74882 - (R3_74884 * 0.3))), Value(0.4)}; invoke(t168925, NM(15), SITE(112503), t168926, uint32_t(5)); }); });
{ double y_74885 = (H6_74882 * 0.2);
for (; (y_74885 < (H6_74882 * 0.9)); (void)(y_74885 = (y_74885 + (H6_74882 * 0.22)))) {
(void)({ const Value t168928 = B12_74874; ({ const Value t168929[] = {listed({listed({Value((x_74881 - R3_74884)), Value(y_74885)}), listed({Value((x_74881 + R3_74884)), Value(y_74885)})}), null, Value(0.0), Value(0.5)}; invoke(t168928, NM(48), SITE(112504), t168929, uint32_t(4)); }); });
} }
(void)({ const Value t168930 = B12_74874; ({ const Value t168931[] = {listed({listed({Value(((x_74881 + R3_74884) + 0.6)), Value(0.0)}), listed({Value(((x_74881 + R3_74884) + 0.6)), Value((H6_74882 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t168930, NM(48), SITE(112505), t168931, uint32_t(3)); }); });
(void)({ const Value t168932 = B12_74874; ({ const Value t168933[] = {Value((x_74881 - (R3_74884 * 0.7))), Value((H6_74882 * 0.52)), Value((R3_74884 * 1.4)), Value((H6_74882 * 0.07)), (truthy(Jmod(num(sd_74877), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t168932, NM(82), SITE(112506), t168933, uint32_t(6)); }); });
}
} }
(void)({ const Value t168934 = B12_74874; ({ const Value t168935[] = {listed({listed({Value(((-num(w_74875)) / 2.0)), Value((num(h4_74876) * 0.3))}), listed({Value((num(w_74875) / 2.0)), Value((num(h4_74876) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t168934, NM(48), SITE(112507), t168935, uint32_t(3)); }); });
return undefined;
}
// campus 88148
Value w12313(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75064 = c[0]; Value w_75065 = c[1]; Value h4_75066 = c[2]; Value sd_75067 = c[3]; Value n3_75068 = c[4]; 
double H6_75070 = Jmin(num(h4_75066), 12.5); Value brick2_75071 = ({ Value t169277 = (truthy(double(i32(num(n3_75068)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t169277, (less(f12314(1.0, sd_75067), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone2_75072 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_75073 = Jmod((Jmod(num(n3_75068), 7.0) + 7.0), 7.0); Value what_75074 = element(({ Value t169278 = G.FACULTY_2715; element(t169278, Jmod((Jmod(std::floor((num(n3_75068) / 7.0)), 3.0) + 3.0), 3.0)); }), t_75073);
(void)({ const Value t169279 = B12_75064; ({ const Value t169280[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_75070), brick2_75071}; invoke(t169279, NM(82), SITE(112641), t169280, uint32_t(5)); }); });
(void)({ const Value t169281 = B12_75064; ({ const Value t169282[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone2_75072}; invoke(t169281, NM(82), SITE(112642), t169282, uint32_t(5)); }); });
(void)({ const Value t169283 = B12_75064; ({ const Value t169284[] = {Value((-7.2)), Value((H6_75070 - 0.5)), Value(14.4), Value(0.5), stone2_75072}; invoke(t169283, NM(82), SITE(112643), t169284, uint32_t(5)); }); });
double f3_75075 = Jmax(1.0, Jround(((H6_75070 - 1.4) / 4.4))); double hh_75076 = ((H6_75070 - 1.6) / f3_75075);
{ double i_75078 = 0.0;
for (; (i_75078 < f3_75075); (i_75078 = (i_75078 + 1.0))) {
{ double e_75079 = 0.0;
for (; (e_75079 < 5.0); (e_75079 = (e_75079 + 1.0))) {
{
if (((e_75079 == 2.0) && !truthy(i_75078))) {
continue;
}
double X_75080 = ((-6.4) + (e_75079 * 2.85)); double Y_75081 = (1.3 + (i_75078 * hh_75076));
(void)({ const Value t169287 = B12_75064; ({ const Value t169288[] = {Value((X_75080 - 0.12)), Value((Y_75081 - 0.12)), Value(1.64), Value(((hh_75076 * 0.74) + 0.24)), stone2_75072, Value(0.2)}; invoke(t169287, NM(82), SITE(112644), t169288, uint32_t(6)); }); });
(void)({ const Value t169289 = B12_75064; ({ const Value t169290[] = {Value(X_75080), Value(Y_75081), Value(1.4), Value((hh_75076 * 0.74)), ({ const Value t169291 = B12_75064; ({ const Value t169292[] = {(truthy(Jmod(e_75079, 3.0)) ? G.WARM18_2680 : G.COOL2_2681), Value(0.95), Value(0.34)}; invoke(t169291, NM(101), SITE(112645), t169292, uint32_t(3)); }); }), Value(0.5)}; invoke(t169289, NM(82), SITE(112646), t169290, uint32_t(6)); }); });
(void)({ const Value t169293 = B12_75064; ({ const Value t169294[] = {listed({listed({Value((X_75080 + 0.7)), Value(Y_75081)}), listed({Value((X_75080 + 0.7)), Value((Y_75081 + (hh_75076 * 0.74)))})}), stone2_75072, Value(0.07)}; invoke(t169293, NM(48), SITE(112647), t169294, uint32_t(3)); }); });
(void)({ const Value t169295 = B12_75064; ({ const Value t169296[] = {listed({listed({Value(X_75080), Value((Y_75081 + (hh_75076 * 0.4)))}), listed({Value((X_75080 + 1.4)), Value((Y_75081 + (hh_75076 * 0.4)))})}), stone2_75072, Value(0.06)}; invoke(t169295, NM(48), SITE(112648), t169296, uint32_t(3)); }); });
if ((!truthy(t_75073) && !truthy(i_75078))) {
{ double k_75082 = 0.0;
for (; (k_75082 < 4.0); (k_75082 = (k_75082 + 1.0))) {
(void)({ const Value t169298 = B12_75064; ({ const Value t169299[] = {Value(((X_75080 + 0.08) + (k_75082 * 0.32))), Value((Y_75081 + 0.1)), Value(0.26), Value((hh_75076 * 0.28)), ({ const Value t169300[] = {B12_75064, ({ Value t169302 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t169302, double(i32(({ double t169301 = k_75082; (t169301 + e_75079); })) & i32(3.0))); })}; call(G.dim_2706, undefined, t169300, uint32_t(2)); }), Value(0.0)}; invoke(t169298, NM(82), SITE(112649), t169299, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t169303 = B12_75064; ({ const Value t169304[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone2_75072, Value(0.5)}; invoke(t169303, NM(245), SITE(112650), t169304, uint32_t(3)); }); });
(void)({ const Value t169305 = B12_75064; ({ const Value t169306[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone2_75072}; invoke(t169305, NM(82), SITE(112651), t169306, uint32_t(5)); }); });
for (Walk t169307(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t169307.next();) { Value x_75083 = t169307.now();
(void)({ const Value t169308 = B12_75064; ({ const Value t169309[] = {x_75083, Value(0.3), Value(0.24), Value(3.0), stone2_75072, Value(0.3)}; invoke(t169308, NM(82), SITE(112652), t169309, uint32_t(6)); }); });
}
(void)({ const Value t169310 = B12_75064; ({ const Value t169311[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t169310, NM(82), SITE(112653), t169311, uint32_t(6)); }); });
(void)({ const Value t169312 = B12_75064; ({ const Value t169313[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone2_75072}; invoke(t169312, NM(82), SITE(112654), t169313, uint32_t(5)); }); });
(void)({ const Value t169314 = B12_75064; ({ const Value t169315[] = {what_75074, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B12_75064, NM(115), SITE(112655))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t169314, NM(37), SITE(112656), t169315, uint32_t(5)); }); });
if (less(f12314(3.0, sd_75067), Value(0.5), 0)) {
{ double y_75084 = 0.0;
for (; (y_75084 < (H6_75070 * 0.8)); (void)(y_75084 = (y_75084 + 0.62))) {
(void)({ const Value t169317 = B12_75064; ({ const Value t169318[] = {Value((-7.1)), Value(y_75084), Value((1.1 + ({ double t169320 = (1.5 * num(({ const Value t169319[] = {sd_75067, Value(77.0), Value(double(i32((y_75084 * 10.0)) | i32(0.0)))}; call(G.hash_224, undefined, t169319, uint32_t(3)); }))); (t169320 * (1.0 - (y_75084 / H6_75070))); }))), Value(0.8), add(sd_75067, Value((y_75084 > 3.0))), Value(1.6)}; invoke(t169317, NM(71), SITE(112657), t169318, uint32_t(6)); }); });
} }
}
if ((t_75073 == 4.0)) {
{
(void)({ const Value t169321 = B12_75064; ({ const Value t169322[] = {Value((-2.6)), Value(H6_75070), Value(5.2), Value(0.8), stone2_75072}; invoke(t169321, NM(82), SITE(112658), t169322, uint32_t(5)); }); });
(void)({ const Value t169323 = B12_75064; ({ const Value t169324[] = {listed({listed({Value((-2.6)), Value((H6_75070 + 0.8))}), listed({Value((-2.6)), Value((H6_75070 + 3.6)), Value(0.0), Value((H6_75070 + 3.6))}), listed({Value(2.6), Value((H6_75070 + 3.6)), Value(2.6), Value((H6_75070 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t169323, NM(245), SITE(112659), t169324, uint32_t(2)); }); });
(void)({ const Value t169325 = B12_75064; ({ const Value t169326[] = {listed({listed({Value(0.3), Value((H6_75070 + 0.8))}), listed({Value(0.4), Value((H6_75070 + 3.1))}), listed({Value(1.1), Value((H6_75070 + 2.8))}), listed({Value(1.1), Value((H6_75070 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t169325, NM(245), SITE(112660), t169326, uint32_t(3)); }); });
(void)({ const Value t169327 = B12_75064; ({ const Value t169328[] = {listed({listed({Value(0.7), Value((H6_75070 + 1.4))}), listed({Value(1.9), Value((H6_75070 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t169327, NM(48), SITE(112661), t169328, uint32_t(3)); }); });
}
} else {
if ((t_75073 == 6.0)) {
{
(void)({ const Value t169329 = B12_75064; ({ const Value t169330[] = {listed({listed({Value((-4.0)), Value(H6_75070)}), listed({Value((-4.0)), Value((H6_75070 + 1.6))}), listed({Value(0.0), Value((H6_75070 + 2.8))}), listed({Value(4.0), Value((H6_75070 + 1.6))}), listed({Value(4.0), Value(H6_75070)})}), ({ const Value t169331 = B12_75064; ({ const Value t169332[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t169331, NM(101), SITE(112662), t169332, uint32_t(3)); }); }), Value(0.6)}; invoke(t169329, NM(245), SITE(112663), t169330, uint32_t(3)); }); });
(void)({ const Value t169333 = B12_75064; ({ const Value t169334[] = {Value((-3.6)), Value(H6_75070), Value(7.2), Value(1.4), sd_75067, Value(1.2)}; invoke(t169333, NM(71), SITE(112664), t169334, uint32_t(6)); }); });
}
} else {
(void)({ const Value t169335 = B12_75064; ({ const Value t169336[] = {Value((-7.0)), Value(H6_75070), Value(14.0), Value(0.9), sd_75067, Value(0.7)}; invoke(t169335, NM(71), SITE(112665), t169336, uint32_t(6)); }); });
}
}
return undefined;
}
// beds 88447
Value w12353(const Call& c) { (void)c;     Value E2_75246 = c[0]; 
for (Walk t169729(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t169729.next();) { const Value t169730 = listOf(t169729.now()); Value e_75247 = element(t169730, 0.0); Value dz_75248 = element(t169730, 1.0);
(void)({ const Value t169731 = E2_75246; ({ const Value t169732[] = {TX(8473), e_75247, dz_75248, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_75246, NM(110), SITE(112829))) * 3.0)), e_75247), Value(9.0)))) & i32(3.0)))}; invoke(t169731, NM(448), SITE(112830), t169732, uint32_t(6)); }); });
}
if (less(get(E2_75246, NM(921), SITE(112831)), Value(0.3), 1)) {
{
(void)({ const Value t169733 = E2_75246; ({ const Value t169734[] = {Value(1.0), Value((-1.2)), made(SHAPE(1835), {(truthy(double(i32(num(get(E2_75246, NM(110), SITE(112832)))) & i32(1.0))) ? TX(789) : TX(6739)), Value(2.0), TX(750), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t169733, NM(907), SITE(112833), t169734, uint32_t(4)); }); });
if (less(({ const Value t169735 = E2_75246; ({ const Value t169736[] = {Value(3.0)}; invoke(t169735, NM(126), SITE(112834), t169736, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t169737 = E2_75246; ({ const Value t169738[] = {Value(2.0), Value(3.6), made(SHAPE(1836), {TX(762), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t169737, NM(907), SITE(112835), t169738, uint32_t(4)); }); });
}
}
}
return undefined;
}
// spot3 89659
Value w12446(const Call& c) { Globals& G = *now_; (void)c;     Value K_75534 = c[0]; Value Q2_75535 = c[1]; Value U2_75536 = c[2]; Value X_75537 = c[3]; Value z_75538 = c[4]; 
double m3_75539 = ({ Value t170371 = get(K_75534, NM(181), SITE(113312)); (num(t170371) / num(add(z_75538, get(K_75534, NM(285), SITE(113313))))); });
return listed({({ const Value t170372[] = {K_75534, ({ const Value t170373 = K_75534; ({ const Value t170374[] = {X_75537, z_75538}; invoke(t170373, NM(296), SITE(113314), t170374, uint32_t(2)); }); }), ({ const Value t170375 = K_75534; ({ const Value t170376[] = {add(({ const Value t170377 = Q2_75535; ({ const Value t170378[] = {X_75537}; invoke(t170377, NM(364), SITE(113315), t170378, uint32_t(1)); }); }), Value(0.3)), z_75538}; invoke(t170375, NM(297), SITE(113316), t170376, uint32_t(2)); }); }), Value(m3_75539), ({ const Value t170379 = K_75534; ({ const Value t170380[] = {get(K_75534, NM(48), SITE(113317)), Value(0.7)}; invoke(t170379, NM(233), SITE(113318), t170380, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t170372, uint32_t(5)); }), Value(m3_75539), Value(function(w12447, "", 1, {K_75534, U2_75536}, 2))});
}
// door 91134
Value w12491(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75681 = c[0]; 
(void)({ const Value t170654[] = {B12_75681, G.HULL2_2820, G.DADO_2821}; call(G.base5_2819, undefined, t170654, uint32_t(3)); });
(void)({ const Value t170655 = B12_75681; ({ const Value t170656[] = {({ const Value t170657 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t170658[] = {Value(function(w12492, "", 1, {}, 2))}; invoke(t170657, NM(16), SITE(113475), t170658, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t170655, NM(245), SITE(113476), t170656, uint32_t(3)); }); });
(void)({ const Value t170659 = B12_75681; ({ const Value t170660[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t170659, NM(82), SITE(113477), t170660, uint32_t(6)); }); });
(void)({ const Value t170661 = B12_75681; ({ const Value t170662[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t170661, NM(231), SITE(113478), t170662, uint32_t(5)); }); });
(void)({ const Value t170663 = B12_75681; ({ const Value t170664[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t170663, NM(231), SITE(113479), t170664, uint32_t(5)); }); });
(void)({ const Value t170665 = B12_75681; ({ const Value t170666[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t170665, NM(48), SITE(113480), t170666, uint32_t(3)); }); });
(void)({ const Value t170667 = B12_75681; ({ const Value t170668[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t170667, NM(48), SITE(113481), t170668, uint32_t(3)); }); });
for (Walk t170669(listed({Value(0.4), Value(1.2), Value(2.0)})); t170669.next();) { Value y_75683 = t170669.now();
(void)({ const Value t170670 = B12_75681; ({ const Value t170671[] = {Value((-1.36)), y_75683, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t170670, NM(82), SITE(113482), t170671, uint32_t(5)); }); });
}
(void)({ const Value t170672 = B12_75681; ({ const Value t170673[] = {TX(8508), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t170672, NM(37), SITE(113483), t170673, uint32_t(5)); }); });
(void)({ const Value t170674 = B12_75681; ({ const Value t170675[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t170674, NM(82), SITE(113484), t170675, uint32_t(6)); }); });
(void)({ const Value t170676 = B12_75681; ({ const Value t170677[] = {TX(2199), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t170676, NM(37), SITE(113485), t170677, uint32_t(5)); }); });
(void)({ const Value t170678 = B12_75681; ({ const Value t170679[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_2805)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t170678, NM(48), SITE(113486), t170679, uint32_t(3)); }); });
(void)({ const Value t170680 = B12_75681; ({ const Value t170681[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_2805)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t170680, NM(48), SITE(113487), t170681, uint32_t(3)); }); });
{ double y_75684 = 0.3;
for (; ({ double t170683 = y_75684; (t170683 < G.H3_2805); }); (void)(y_75684 = (y_75684 + 0.34))) {
(void)({ const Value t170684 = B12_75681; ({ const Value t170685[] = {listed({listed({Value(4.4), Value(y_75684)}), listed({Value(4.9), Value(y_75684)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t170684, NM(48), SITE(113488), t170685, uint32_t(3)); }); });
} }
(void)({ const Value t170686 = B12_75681; ({ const Value t170687[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t170686, NM(82), SITE(113489), t170687, uint32_t(6)); }); });
{ double e_75685 = 0.0;
for (; (e_75685 < 4.0); (e_75685 = (e_75685 + 1.0))) {
(void)({ const Value t170689 = B12_75681; ({ const Value t170690[] = {Value((-5.0)), Value((3.3 - (e_75685 * 0.42))), Value((2.2 - (0.4 * double(i32(e_75685) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t170689, NM(82), SITE(113490), t170690, uint32_t(6)); }); });
} }
(void)({ const Value t170691[] = {B12_75681, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_2822, undefined, t170691, uint32_t(4)); });
(void)({ const Value t170692[] = {B12_75681, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170692, uint32_t(2)); });
return undefined;
}
// sum2 91244
Value w12499(const Call& c) { (void)c;     Value q2_75730 = c[0]; 
return Value(Jmod(Jround(num(get(q2_75730, NM(95), SITE(113544)))), 1000.0));
}
// quadOf 91414
Value w12505(const Call& c) { (void)c;     Value K_75749 = c[0]; Value X_75750 = c[1]; 
Value G16_75751 = ({ const Value t170860 = get(K_75749, NM(119), SITE(113565)); ({ const Value t170861[] = {X_75750}; invoke(t170860, NM(40), SITE(113566), t170861, uint32_t(1)); }); }); Value p_75752 = Value(function(w12506, "p", 2, {K_75749, X_75750, G16_75751}, 2));
return made(SHAPE(1871), {G16_75751, p_75752, Value(function(w12507, "quad", 5, {K_75749, p_75752, X_75750, G16_75751}, 2))});
}
// function 92691
Value w12596(const Call& c) { (void)c;   const Value v_76269 = c.fn->held_()[0];  Value i_76270 = c[0]; 
return ({ const Value t172353[] = {({ const Value t172354 = v_76269; ({ const Value t172355[] = {i_76270, add(i_76270, Value(2.0))}; invoke(t172354, NM(211), SITE(114451), t172355, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(114450)), undefined, t172353, uint32_t(2)); });
}
// bigdig 93202
Value w12622(const Call& c) { Globals& G = *now_; (void)c;     Value K_76411 = c[0]; Value i_76412 = c[1]; Value T4_76413 = c[2]; 
Value P14_76414 = ({ const Value t172767[] = {K_76411, i_76412, T4_76413}; call(G.begin2_2897, undefined, t172767, uint32_t(3)); }); Value mat5_76415 = ({ const Value t172768[] = {K_76411, T4_76413}; call(G.matOf_2914, undefined, t172768, uint32_t(2)); }); const Value t172769 = K_76411; needObject(t172769); Value c2_76416 = get(t172769, NM(128), SITE(114700)); Value time_76417 = get(t172769, NM(123), SITE(114701)); Value body3_76418 = ({ const Value t172770[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_76415, undefined, t172770, uint32_t(1)); });
(void)({ const Value t172771 = P14_76414; ({ const Value t172772[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t172773[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_76415, undefined, t172773, uint32_t(1)); })}; invoke(t172771, NM(481), SITE(114702), t172772, uint32_t(2)); }); });
(void)({ const Value t172774 = P14_76414; ({ const Value t172775[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t172774, NM(246), SITE(114703), t172775, uint32_t(3)); }); });
(void)({ const Value t172776 = P14_76414; ({ const Value t172777[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t172776, NM(246), SITE(114704), t172777, uint32_t(3)); }); });
(void)({ const Value t172778 = P14_76414; ({ const Value t172779[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_76418}; invoke(t172778, NM(245), SITE(114705), t172779, uint32_t(2)); }); });
(void)({ const Value t172780 = P14_76414; ({ const Value t172781[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t172782[] = {K_76411, Value(0.4)}; call(G.pane3_2237, undefined, t172782, uint32_t(2)); })}; invoke(t172780, NM(82), SITE(114706), t172781, uint32_t(5)); }); });
(void)({ const Value t172783 = P14_76414; ({ const Value t172784[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t172785[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_76415, undefined, t172785, uint32_t(1)); })}; invoke(t172783, NM(82), SITE(114707), t172784, uint32_t(5)); }); });
{ double e_76423 = 0.0;
for (; (e_76423 < 6.0); (e_76423 = (e_76423 + 1.0))) {
(void)({ const Value t172787 = P14_76414; ({ const Value t172788[] = {Value((1.0 + (e_76423 * 5.2))), Value(2.4), Value(1.8), ({ const Value t172789[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_76415, undefined, t172789, uint32_t(1)); }), Value(true)}; invoke(t172787, NM(231), SITE(114708), t172788, uint32_t(5)); }); });
} }
(void)({ const Value t172790 = P14_76414; ({ const Value t172791[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_76418}; invoke(t172790, NM(245), SITE(114709), t172791, uint32_t(2)); }); });
double cx_76419 = 48.0; double cy_76420 = 14.0; double R3_76421 = 10.0;
(void)({ const Value t172792 = P14_76414; ({ const Value t172793[] = {Value(cx_76419), Value(cy_76420), Value(R3_76421), null, Value(true)}; invoke(t172792, NM(231), SITE(114710), t172793, uint32_t(5)); }); });
(void)({ const Value t172794 = P14_76414; ({ const Value t172795[] = {Value(cx_76419), Value(cy_76420), Value((R3_76421 * 0.72)), null, Value(true)}; invoke(t172794, NM(231), SITE(114711), t172795, uint32_t(5)); }); });
double a0_76422 = (num(time_76417) * 0.22);
(void)({ const Value t172796 = P14_76414; ({ const Value t172797[] = {({ const Value t172798 = global(NM(154), SITE(114712)); ({ const Value t172799[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12623, "", 2, {Value(a0_76422), Value(cx_76419), Value(cy_76420), Value(R3_76421)}, 2))}; invoke(t172798, NM(100), SITE(114713), t172799, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t172796, NM(246), SITE(114714), t172797, uint32_t(3)); }); });
(void)({ const Value t172800 = body3_76418; set(c2_76416, NM(25), t172800, SITE(114715)); t172800; });
{ double e_76427 = 0.0;
for (; (e_76427 < 12.0); (e_76427 = (e_76427 + 1.0))) {
{
double a2_76428 = (a0_76422 + (({ double t172802 = e_76427; (t172802 * G.TAU52_2885); }) / 12.0)); Value x_76429 = ({ const Value t172803 = P14_76414; ({ const Value t172804[] = {Value((cx_76419 + ((std::cos(a2_76428) * R3_76421) * 1.06)))}; invoke(t172803, NM(83), SITE(114716), t172804, uint32_t(1)); }); }); Value y_76430 = ({ const Value t172805 = P14_76414; ({ const Value t172806[] = {Value((cy_76420 + ((std::sin(a2_76428) * R3_76421) * 1.06)))}; invoke(t172805, NM(241), SITE(114717), t172806, uint32_t(1)); }); });
(void)({ const Value t172807 = c2_76416; ({ const Value t172808[] = {Value((num(x_76429) - (1.1 * num(get(P14_76414, NM(235), SITE(114718)))))), Value((num(y_76430) - (1.1 * num(get(P14_76414, NM(235), SITE(114719)))))), Value((2.2 * num(get(P14_76414, NM(235), SITE(114720))))), Value((2.2 * num(get(P14_76414, NM(235), SITE(114721)))))}; invoke(t172807, NM(44), SITE(114722), t172808, uint32_t(4)); }); });
}
} }
(void)({ const Value t172809[] = {K_76411, P14_76414, Value(16.0), Value(35.0)}; call(G.blinker_2915, undefined, t172809, uint32_t(4)); });
(void)({ const Value t172810 = P14_76414; ({ const Value t172811[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t172812[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_76415, undefined, t172812, uint32_t(1)); })}; invoke(t172810, NM(481), SITE(114723), t172811, uint32_t(2)); }); });
return undefined;
}
// rocketgarden 93292
Value w12632(const Call& c) { Globals& G = *now_; (void)c;     Value K_76496 = c[0]; Value i_76497 = c[1]; Value T4_76498 = c[2]; 
Value P14_76499 = ({ const Value t172943[] = {K_76496, i_76497, T4_76498}; call(G.begin2_2897, undefined, t172943, uint32_t(3)); }); Value mat5_76500 = ({ const Value t172944[] = {K_76496, T4_76498}; call(G.matOf_2914, undefined, t172944, uint32_t(2)); });
(void)({ const Value t172945 = P14_76499; ({ const Value t172946[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t172947[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_76500, undefined, t172947, uint32_t(1)); })}; invoke(t172945, NM(82), SITE(114784), t172946, uint32_t(5)); }); });
for (Walk t172948(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t172948.next();) { const Value t172949 = listOf(t172948.now()); Value x_76501 = element(t172949, 0.0); Value h4_76502 = element(t172949, 1.0); Value b_76503 = element(t172949, 2.0); Value f3_76504 = element(t172949, 3.0);
{
(void)f3355(K_76496, P14_76499, x_76501, h4_76502, mat5_76500, made(SHAPE(1887), {b_76503, f3_76504}));
(void)({ const Value t172950[] = {K_76496, P14_76499, x_76501, add(h4_76502, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_76501}; call(G.blinker_2915, undefined, t172950, uint32_t(7)); });
}
}
(void)({ const Value t172951 = P14_76499; ({ const Value t172952[] = {f3353(P14_76499, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t172951, NM(246), SITE(114785), t172952, uint32_t(3)); }); });
(void)({ const Value t172953 = P14_76499; ({ const Value t172954[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t172953, NM(246), SITE(114786), t172954, uint32_t(3)); }); });
if (less(get(get(K_76496, NM(171), SITE(114787)), NM(203), SITE(114788)), Value(0.02), 1)) {
for (Walk t172955(listed({Value((-30.0)), Value(30.0)})); t172955.next();) { Value x_76505 = t172955.now();
(void)({ const Value t172956[] = {K_76496, ({ const Value t172957 = P14_76499; ({ const Value t172958[] = {x_76505}; invoke(t172957, NM(83), SITE(114789), t172958, uint32_t(1)); }); }), ({ const Value t172959 = P14_76499; ({ const Value t172960[] = {Value(6.0)}; invoke(t172959, NM(241), SITE(114790), t172960, uint32_t(1)); }); }), Value((34.0 * num(get(P14_76499, NM(235), SITE(114791))))), G.WARM21_2886, Value((0.4 * num(get(get(K_76496, NM(171), SITE(114792)), NM(203), SITE(114793)))))}; call(G.glow2_2239, undefined, t172956, uint32_t(6)); });
}
}
return undefined;
}
// footprints 93413
Value w12644(const Call& c) { Globals& G = *now_; (void)c;     Value K_76575 = c[0]; Value q2_76576 = c[1]; Value T4_76577 = c[2]; 
const Value t173145 = K_76575; needObject(t173145); Value c2_76578 = get(t173145, NM(128), SITE(114925)); Value ink_76579 = ({ const Value t173146 = K_76575; ({ const Value t173147[] = {G.BLACK19_2888, Value((0.34 + (0.2 * num(get(get(K_76575, NM(171), SITE(114926)), NM(263), SITE(114927))))))}; invoke(t173146, NM(233), SITE(114928), t173147, uint32_t(2)); }); }); Value rim4_76580 = ({ const Value t173148 = K_76575; ({ const Value t173149[] = {G.WHITE22_2887, Value((0.1 + (0.1 * num(get(get(K_76575, NM(171), SITE(114929)), NM(263), SITE(114930))))))}; invoke(t173148, NM(233), SITE(114931), t173149, uint32_t(2)); }); });
{ double e_76581 = 0.0;
for (; (e_76581 < 17.0); (e_76581 = (e_76581 + 1.0))) {
{
double X_76582 = ({ double t173152 = ({ double t173151 = (num(get(q2_76576, NM(77), SITE(114932))) - 8.0); (t173151 + (e_76581 * 1.12)); }); (t173152 + (truthy(double(i32(e_76581) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_76583 = ({ Value t173154 = ({ Value t173153 = get(q2_76576, NM(108), SITE(114933)); add(t173153, Value((truthy(double(i32(e_76581) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t173154, Value((0.12 * std::sin((e_76581 * 0.7))))); }); Value y_76584 = ({ const Value t173155 = K_76575; ({ const Value t173156[] = {({ const Value t173157 = get(K_76575, NM(119), SITE(114934)); ({ const Value t173158[] = {Value(X_76582)}; invoke(t173157, NM(40), SITE(114935), t173158, uint32_t(1)); }); }), z_76583}; invoke(t173155, NM(297), SITE(114936), t173156, uint32_t(2)); }); }); double m3_76585 = ({ Value t173159 = get(K_76575, NM(181), SITE(114937)); (num(t173159) / num(add(z_76583, get(K_76575, NM(285), SITE(114938))))); }); Value x_76586 = ({ const Value t173160 = K_76575; ({ const Value t173161[] = {Value(X_76582), z_76583}; invoke(t173160, NM(296), SITE(114939), t173161, uint32_t(2)); }); }); double L3_76587 = (0.36 * m3_76585); double h4_76588 = Jmax(1.0, ((0.15 * m3_76585) * 0.42));
(void)({ const Value t173162 = rim4_76580; set(c2_76578, NM(25), t173162, SITE(114940)); t173162; });
(void)({ const Value t173163 = c2_76578; invoke(t173163, NM(159), SITE(114941), nullptr, uint32_t(0)); });
(void)({ const Value t173164 = c2_76578; ({ const Value t173165[] = {x_76586, add(y_76584, Value((h4_76588 * 0.28))), Value((L3_76587 * 0.54)), Value((h4_76588 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t173164, NM(160), SITE(114942), t173165, uint32_t(7)); }); });
(void)({ const Value t173166 = c2_76578; invoke(t173166, NM(161), SITE(114943), nullptr, uint32_t(0)); });
(void)({ const Value t173167 = ink_76579; set(c2_76578, NM(25), t173167, SITE(114944)); t173167; });
(void)({ const Value t173168 = c2_76578; invoke(t173168, NM(159), SITE(114945), nullptr, uint32_t(0)); });
(void)({ const Value t173169 = c2_76578; ({ const Value t173170[] = {add(x_76586, Value((L3_76587 * 0.14))), y_76584, Value((L3_76587 * 0.36)), Value((h4_76588 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t173169, NM(160), SITE(114946), t173170, uint32_t(7)); }); });
(void)({ const Value t173171 = c2_76578; invoke(t173171, NM(161), SITE(114947), nullptr, uint32_t(0)); });
(void)({ const Value t173172 = c2_76578; invoke(t173172, NM(159), SITE(114948), nullptr, uint32_t(0)); });
(void)({ const Value t173173 = c2_76578; ({ const Value t173174[] = {Value((num(x_76586) - (L3_76587 * 0.32))), y_76584, Value((L3_76587 * 0.18)), Value((h4_76588 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t173173, NM(160), SITE(114949), t173174, uint32_t(7)); }); });
(void)({ const Value t173175 = c2_76578; invoke(t173175, NM(161), SITE(114950), nullptr, uint32_t(0)); });
if ((L3_76587 > 13.0)) {
{
(void)({ const Value t173176 = rim4_76580; set(c2_76578, NM(158), t173176, SITE(114951)); t173176; });
(void)({ const double t173177 = Jmax(0.6, (L3_76587 * 0.03)); set(c2_76578, NM(162), Value(t173177), SITE(114952)); t173177; });
(void)({ const Value t173178 = c2_76578; invoke(t173178, NM(159), SITE(114953), nullptr, uint32_t(0)); });
{ double r_76589 = (-1.0);
for (; (r_76589 < 4.0); (r_76589 = (r_76589 + 1.0))) {
{
Value u_76590 = add(x_76586, Value((L3_76587 * (0.02 + (r_76589 * 0.1)))));
(void)({ const Value t173180 = c2_76578; ({ const Value t173181[] = {u_76590, Value((num(y_76584) - (h4_76588 * 0.34)))}; invoke(t173180, NM(166), SITE(114954), t173181, uint32_t(2)); }); });
(void)({ const Value t173182 = c2_76578; ({ const Value t173183[] = {u_76590, add(y_76584, Value((h4_76588 * 0.34)))}; invoke(t173182, NM(165), SITE(114955), t173183, uint32_t(2)); }); });
}
} }
(void)({ const Value t173184 = c2_76578; invoke(t173184, NM(163), SITE(114956), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t173185 = q2_76576; ({ const Value t173186[] = {Value(1.0)}; invoke(t173185, NM(126), SITE(114957), t173186, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t173187[] = {K_76575, add(get(q2_76576, NM(77), SITE(114958)), Value(12.0)), get(q2_76576, NM(108), SITE(114959)), made(SHAPE(1284), {Value(1.0), (less(({ const Value t173188 = q2_76576; ({ const Value t173189[] = {Value(2.0)}; invoke(t173188, NM(126), SITE(114960), t173189, uint32_t(1)); }); }), Value(0.5), 0) ? TX(959) : ({ 0.0; undefined; }))})}; call(G.who_2907, undefined, t173187, uint32_t(4)); });
}
(void)({ T4_76577; undefined; });
return undefined;
}
// susuki 93951
Value w12691(const Call& c) { Globals& G = *now_; (void)c;     Value d_76765 = c[0]; 
return ({ const Value t173533[] = {d_76765, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_2954, undefined, t173533, uint32_t(5)); });
}
// side3 94827
Value w12775(const Call& c) { Globals& G = *now_; (void)c;     Value K_77226 = c[0]; Value P14_77227 = c[1]; Value X_77228 = c[2]; Value a2_77229 = c[3]; Value w_77230 = c[4]; Value top2_77231 = c[5]; Value Z6_77232 = c[6]; Value D9_77233 = c[7]; Value col_77234 = c[8]; Value t174361 = c[9]; if (t174361.undef()) t174361 = Value(0.0); Value y02_77235 = t174361; 
if (!equal(get(G.NOTE_3022, NM(986), SITE(115524)), K_77226)) {
(void)(G.NOTE_3022 = made(SHAPE(1895), {K_77226, get(K_77226, NM(119), SITE(115525)), Value(array())}));
}
if ((!truthy(y02_77235) && less(top2_77231, Value(6.0), 1))) {
(void)({ const Value t174362 = get(G.NOTE_3022, NM(183), SITE(115526)); ({ const Value t174363[] = {listed({add(X_77228, a2_77229), w_77230, top2_77231, Z6_77232})}; invoke(t174362, NM(2), SITE(115527), t174363, uint32_t(1)); }); });
}
if (truthy(get(get(K_77226, NM(121), SITE(115528)), NM(1340), SITE(115529)))) {
return undefined;
}
const Value t174364 = K_77226; needObject(t174364); Value c2_77236 = get(t174364, NM(128), SITE(115530)); Value mid5_77237 = get(K_77226, NM(77), SITE(115531)); Value l_77238 = (less(add(add(X_77228, a2_77229), w_77230), mid5_77237, 0) ? add(a2_77229, w_77230) : (less(add(X_77228, a2_77229), mid5_77237, 1) ? a2_77229 : null));
if (equal(l_77238, null)) {
return undefined;
}
Value x12_77239 = ({ const Value t174365 = P14_77227; ({ const Value t174366[] = {l_77238}; invoke(t174365, NM(83), SITE(115532), t174366, uint32_t(1)); }); }); Value x2_77240 = ({ const Value t174367 = K_77226; ({ const Value t174368[] = {add(X_77228, l_77238), add(Z6_77232, D9_77233)}; invoke(t174367, NM(296), SITE(115533), t174368, uint32_t(2)); }); }); double k_77241 = ({ Value t174370 = add(Z6_77232, get(K_77226, NM(285), SITE(115534))); (num(t174370) / num(({ Value t174369 = add(Z6_77232, D9_77233); add(t174369, get(K_77226, NM(285), SITE(115535))); }))); }); Value hz_77242 = get(K_77226, NM(609), SITE(115536)); const Value t174371 = listOf(f12776(top2_77231, P14_77227, hz_77242, k_77241)); Value t1_77244 = element(t174371, 0.0); Value t2_77245 = element(t174371, 1.0); const Value t174372 = listOf(f12776(y02_77235, P14_77227, hz_77242, k_77241)); Value b1_77246 = element(t174372, 0.0); Value b2_77247 = element(t174372, 1.0);
if ((std::fabs((num(x2_77240) - num(x12_77239))) < 0.8)) {
return undefined;
}
(void)({ const Value t174373 = c2_77236; invoke(t174373, NM(159), SITE(115537), nullptr, uint32_t(0)); });
(void)({ const Value t174374 = c2_77236; ({ const Value t174375[] = {x12_77239, t1_77244}; invoke(t174374, NM(166), SITE(115538), t174375, uint32_t(2)); }); });
(void)({ const Value t174376 = c2_77236; ({ const Value t174377[] = {x2_77240, t2_77245}; invoke(t174376, NM(165), SITE(115539), t174377, uint32_t(2)); }); });
(void)({ const Value t174378 = c2_77236; ({ const Value t174379[] = {x2_77240, b2_77247}; invoke(t174378, NM(165), SITE(115540), t174379, uint32_t(2)); }); });
(void)({ const Value t174380 = c2_77236; ({ const Value t174381[] = {x12_77239, b1_77246}; invoke(t174380, NM(165), SITE(115541), t174381, uint32_t(2)); }); });
(void)({ const Value t174382 = c2_77236; invoke(t174382, NM(164), SITE(115542), nullptr, uint32_t(0)); });
(void)({ const Value t174383 = col_77234; set(c2_77236, NM(25), t174383, SITE(115543)); t174383; });
(void)({ const Value t174384 = c2_77236; invoke(t174384, NM(161), SITE(115544), nullptr, uint32_t(0)); });
return undefined;
}
// at14 96316
Value f12831(double e_77510, Value z_77511, Value i_77501, Value x02_77502, Value x12_77503, double n3_77508, Value K_77500) { Globals& G = *now_; 
Value X_77512 = ({ Value t174774 = get(i_77501, NM(77), SITE(115715)); add(t174774, ({ const Value t174773[] = {x02_77502, x12_77503, Value((e_77510 / n3_77508))}; call(G.mix3_221, undefined, t174773, uint32_t(3)); })); });
return listed({({ const Value t174775 = K_77500; ({ const Value t174776[] = {X_77512, z_77511}; invoke(t174775, NM(296), SITE(115716), t174776, uint32_t(2)); }); }), add(({ const Value t174777 = K_77500; ({ const Value t174778[] = {(less(z_77511, Value(52.0), 0) ? ({ const Value t174779 = get(K_77500, NM(119), SITE(115717)); ({ const Value t174780[] = {X_77512}; invoke(t174779, NM(40), SITE(115718), t174780, uint32_t(1)); }); }) : ({ const Value t174781 = get(K_77500, NM(78), SITE(115719)); ({ const Value t174782[] = {X_77512, z_77511}; invoke(t174781, NM(53), SITE(115720), t174782, uint32_t(2)); }); })), z_77511}; invoke(t174777, NM(297), SITE(115721), t174778, uint32_t(2)); }); }), Value(1.0))});
}
// onFloor 98126
Value w12938(const Call& c) { Globals& G = *now_; (void)c;     Value K_78339 = c[0]; Value X_78340 = c[1]; Value z_78341 = c[2]; Value o_78342 = c[3]; 
Value x_78343 = ({ const Value t177097 = K_78339; ({ const Value t177098[] = {X_78340, z_78341}; invoke(t177097, NM(296), SITE(116923), t177098, uint32_t(2)); }); }); double m3_78344 = ({ Value t177099 = get(K_78339, NM(181), SITE(116924)); (num(t177099) / num(add(z_78341, get(K_78339, NM(285), SITE(116925))))); }); Value y_78345 = ({ const Value t177100 = K_78339; ({ const Value t177101[] = {(less(z_78341, Value(52.0), 0) ? ({ const Value t177102 = get(K_78339, NM(119), SITE(116926)); ({ const Value t177103[] = {X_78340}; invoke(t177102, NM(40), SITE(116927), t177103, uint32_t(1)); }); }) : ({ const Value t177104 = get(K_78339, NM(78), SITE(116928)); ({ const Value t177105[] = {X_78340, z_78341}; invoke(t177104, NM(53), SITE(116929), t177105, uint32_t(2)); }); })), z_78341}; invoke(t177100, NM(297), SITE(116930), t177101, uint32_t(2)); }); }); Value f3_78346 = ({ const Value t177106[] = {K_78339}; call(G.near6_2235, undefined, t177106, uint32_t(1)); });
if ((less(x_78343, Value((num(get(get(K_78339, NM(82), SITE(116931)), NM(7), SITE(116932))) - 30.0)), 0) || less(x_78343, add(get(K_78339, NM(300), SITE(116933)), Value(30.0)), 1))) {
return undefined;
}
const Value t177107 = K_78339; needObject(t177107); Value c2_78348 = get(t177107, NM(128), SITE(116934));
(void)({ const Value t177108 = c2_78348; invoke(t177108, NM(31), SITE(116935), nullptr, uint32_t(0)); });
(void)f523(c2_78348, x_78343, y_78345, Value(m3_78344), ({ Obj* t177109 = object(4); copyInto(t177109, o_78342); t177109->put(NM(123), get(K_78339, NM(123), SITE(116936))); t177109->put(NM(291), Value(function(w12941, "tint", 1, {f3_78346}, 2))); t177109->put(NM(48), ({ const Value t177110 = K_78339; ({ const Value t177111[] = {get(K_78339, NM(48), SITE(116937)), Value(0.7)}; invoke(t177110, NM(233), SITE(116938), t177111, uint32_t(2)); }); })); Value{t177109}; }));
(void)({ const Value t177112 = c2_78348; invoke(t177112, NM(38), SITE(116939), nullptr, uint32_t(0)); });
return undefined;
}
// stonelantern 98326
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value K_78478 = c[0]; Value q2_78479 = c[1]; Value T4_78480 = c[2]; 
Value P14_78481 = ({ const Value t177475[] = {K_78478, T4_78480}; call(G.at7_3108, undefined, t177475, uint32_t(2)); }); double n3_78482 = (1.0 + double(i32((num(({ const Value t177476 = T4_78480; ({ const Value t177477[] = {Value(1.0)}; invoke(t177476, NM(126), SITE(117118), t177477, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t177478 = T4_78480; ({ const Value t177479[] = {get(T4_78480, NM(7), SITE(117119)), get(T4_78480, NM(8), SITE(117120)), Value(0.6)}; invoke(t177478, NM(315), SITE(117121), t177479, uint32_t(3)); }); });
{ double e_78483 = 0.0;
for (; (e_78483 < n3_78482); (e_78483 = (e_78483 + 1.0))) {
(void)({ const Value t177481[] = {K_78478, P14_78481, Value(((e_78483 - ((n3_78482 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t177482[] = {get(q2_78479, NM(110), SITE(117122)), Value(e_78483)}; call(G.hash_224, undefined, t177482, uint32_t(2)); })))))}; call(G.lantern_3063, undefined, t177481, uint32_t(4)); });
} }
return undefined;
}
// surfers 98912
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value K_78921 = c[0]; Value q2_78922 = c[1]; Value T4_78923 = c[2]; 
(void)({ const Value t178827[] = {K_78921, get(q2_78922, NM(77), SITE(117949)), get(q2_78922, NM(108), SITE(117950)), get(q2_78922, NM(110), SITE(117951)), Value(40.0), Value(1.1), Value(object()), Value(function(w13031, "", 3, {K_78921, q2_78922, T4_78923}, 2))}; call(G.goes_3073, undefined, t178827, uint32_t(8)); });
return undefined;
}
// function 99345
Value w13076(const Call& c) { (void)c;   const Value K_79179 = c.fn->held_()[0];  Value __79192 = c[0]; Value e_79193 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_79179, NM(123), SITE(118327)), e_79193)))))), Value((0.3 + (num(e_79193) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_79193) * 0.28)))})});
}
// function 100548
Value w13165(const Call& c) { (void)c;   const Value k2_79541 = c.fn->held_()[0]; const Value ox2_79539 = c.fn->held_()[1]; const Value m4_79538 = c.fn->held_()[2]; const Value oy2_79540 = c.fn->held_()[3]; const Value k22_79542 = c.fn->held_()[4];  const Value t180109 = listOf(c[0]); Value x_79543 = element(t180109, 0.0); Value y_79544 = element(t180109, 1.0); Value dx_79545 = element(t180109, 2.0); Value dy_79546 = element(t180109, 3.0); Value r0_79547 = element(t180109, 4.0); Value r12_79548 = element(t180109, 5.0); Value col_79549 = element(t180109, 6.0); Value al_79550 = element(t180109, 7.0); 
return listed({Value((((num(x_79543) / num(k2_79541)) - num(ox2_79539)) / num(m4_79538))), Value(((num(oy2_79540) - (num(y_79544) / num(k22_79542))) / num(m4_79538))), Value(((num(dx_79545) / num(k2_79541)) / num(m4_79538))), Value((((-num(dy_79546)) / num(k22_79542)) / num(m4_79538))), Value(((num(r0_79547) / num(k2_79541)) / num(m4_79538))), Value(((num(r12_79548) / num(k2_79541)) / num(m4_79538))), col_79549, al_79550});
}
// wing 101774
Value w13266(const Call& c) { Globals& G = *now_; (void)c;     Value e_80075 = c[0]; 
return Value(({ double t180867 = G.WING_3246; (t180867 + (0.1 * Jmax(0.0, (-num(e_80075))))); }));
}
// put6 104157
Value f13420(double w_81071, Value fn_81072, Box* x_81054, Value g_81051) { 
while (!({ Value t183295 = x_81054->v; f13417(t183295, add(x_81054->v, Value(w_81071)), g_81051); })) {
(void)(x_81054->v = add(x_81054->v, Value(1.5)));
}
(void)({ const Value t183296[] = {x_81054->v}; call(fn_81072, undefined, t183296, uint32_t(1)); });
(void)(x_81054->v = add(x_81054->v, Value((w_81071 + 1.0))));
return undefined;
}
// build 104487
Value w13442(const Call& c) { Globals& G = *now_; (void)c;     Value K_81166 = c[0]; Value X_81167 = c[1]; Value near13_81168 = c[2]; Value s2_81169 = c[3]; 
Value n3_81170 = get(K_81166, NM(115), SITE(120572)); Value shell5_81171 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near13_81168, Value(0.3), 1)) {
{
(void)({ const Value t183577 = K_81166; ({ const Value t183578[] = {add(X_81167, Value(12.0)), Value(3.0)}; invoke(t183577, NM(53), SITE(120573), t183578, uint32_t(2)); }); });
(void)({ const Value t183579 = K_81166; ({ const Value t183580[] = {Value((num(X_81167) - 4.0)), add(X_81167, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_81171}; invoke(t183579, NM(82), SITE(120574), t183580, uint32_t(7)); }); });
(void)({ const Value t183581 = K_81166; ({ const Value t183582[] = {Value((num(X_81167) - 4.0)), add(X_81167, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t183581, NM(341), SITE(120575), t183582, uint32_t(6)); }); });
(void)({ const Value t183583 = K_81166; ({ const Value t183584[] = {Value((num(X_81167) - 4.0)), add(X_81167, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t183583, NM(341), SITE(120576), t183584, uint32_t(6)); }); });
(void)({ const Value t183585 = K_81166; ({ const Value t183586[] = {Value((num(X_81167) - 4.0)), add(X_81167, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_3305, NM(904), SITE(120577)), Value(2.0)}; invoke(t183585, NM(341), SITE(120578), t183586, uint32_t(7)); }); });
(void)({ const Value t183587 = K_81166; ({ const Value t183588[] = {Value((num(X_81167) - 4.0)), add(X_81167, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t183589[] = {shell5_81171, Value(1.05)}; call(G.dim6_3304, undefined, t183589, uint32_t(2)); })}; invoke(t183587, NM(418), SITE(120579), t183588, uint32_t(7)); }); });
(void)({ const Value t183590 = K_81166; ({ const Value t183591[] = {Value((num(X_81167) - 4.0)), add(X_81167, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t183592[] = {shell5_81171, Value(0.82)}; call(G.dim6_3304, undefined, t183592, uint32_t(2)); })}; invoke(t183590, NM(418), SITE(120580), t183591, uint32_t(7)); }); });
(void)({ const Value t183593 = K_81166; ({ const Value t183594[] = {Value((num(X_81167) - 4.0)), add(X_81167, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_81171}; invoke(t183593, NM(341), SITE(120581), t183594, uint32_t(6)); }); });
(void)({ const Value t183595 = near13_81168; set(K_81166, NM(524), t183595, SITE(120582)); t183595; });
{ double r_81172 = 0.0;
for (; (r_81172 < 2.0); (r_81172 = (r_81172 + 1.0))) {
(void)({ const Value t183597 = K_81166; ({ const Value t183598[] = {Value((num(X_81167) - 3.6)), add(X_81167, Value(29.6)), Value((5.6 - (r_81172 * 1.4))), Value((1.75 - (r_81172 * 0.45)))}; invoke(t183597, NM(3100), SITE(120583), t183598, uint32_t(4)); }); });
} }
(void)({ const double t183599 = 1.0; set(K_81166, NM(524), Value(t183599), SITE(120584)); t183599; });
{ double i_81173 = 0.0;
for (; (i_81173 < 9.0); (i_81173 = (i_81173 + 1.0))) {
{
double a2_81174 = ({ double t183601 = (num(X_81167) - 4.0); (t183601 + (i_81173 * 4.25)); });
(void)({ const Value t183602 = K_81166; ({ const Value t183603[] = {Value((a2_81174 - 0.1)), Value((a2_81174 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_81171}; invoke(t183602, NM(82), SITE(120585), t183603, uint32_t(7)); }); });
}
} }
(void)({ const Value t183604 = get(K_81166, NM(258), SITE(120586)); ({ const Value t183605[] = {made(SHAPE(1938), {add(X_81167, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t183604, NM(2), SITE(120587), t183605, uint32_t(1)); }); });
}
} else {
if (({ double t183606 = Jmod((Jmod(num(n3_81170), 4.0) + 4.0), 4.0); (t183606 == (less(s2_81169, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t183607 = K_81166; ({ const Value t183608[] = {add(X_81167, Value(8.0)), Value(14.0)}; invoke(t183607, NM(53), SITE(120588), t183608, uint32_t(2)); }); });
(void)({ const Value t183609 = K_81166; ({ const Value t183610[] = {add(X_81167, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_81171}; invoke(t183609, NM(460), SITE(120589), t183610, uint32_t(6)); }); });
{ double i_81175 = 0.0;
for (; (i_81175 < 6.0); (i_81175 = (i_81175 + 1.0))) {
{
double t_81176 = (((i_81175 / 6.0) * M_PI) * 2.0); double u_81177 = (t_81176 + (M_PI / 3.0));
(void)({ const Value t183612 = K_81166; ({ const Value t183613[] = {listed({listed({add(add(X_81167, Value(8.0)), Value((3.0 * std::cos(t_81176)))), Value((5.0 + (3.0 * std::sin(t_81176)))), Value((13.0 - 0.4))}), listed({add(add(X_81167, Value(8.0)), Value((3.0 * std::cos(u_81177)))), Value((5.0 + (3.0 * std::sin(u_81177)))), Value((13.0 - 0.4))}), listed({add(X_81167, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_81167, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t183614[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_81175)))}; call(G.dim6_3304, undefined, t183614, uint32_t(2)); })}; invoke(t183612, NM(641), SITE(120590), t183613, uint32_t(2)); }); });
}
} }
(void)({ const Value t183615 = K_81166; ({ const Value t183616[] = {add(X_81167, Value(8.0)), Value(5.0), Value(13.8), add(X_81167, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_3305, NM(1696), SITE(120591))}; invoke(t183615, NM(573), SITE(120592), t183616, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_81170), 4.0) == 2.0)) {
{
{ double i_81178 = 0.0;
for (; (i_81178 < 3.0); (i_81178 = (i_81178 + 1.0))) {
{
(void)({ const Value t183618 = K_81166; ({ const Value t183619[] = {({ Value t183620 = add(X_81167, Value(4.0)); add(t183620, Value((i_81178 * 7.0))); }), Value(13.0)}; invoke(t183618, NM(53), SITE(120593), t183619, uint32_t(2)); }); });
(void)({ const Value t183621 = K_81166; ({ const Value t183622[] = {({ Value t183623 = add(X_81167, Value(4.0)); add(t183623, Value((i_81178 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_3305, NM(1696), SITE(120594))}; invoke(t183621, NM(460), SITE(120595), t183622, uint32_t(6)); }); });
(void)({ const Value t183624 = K_81166; ({ const Value t183625[] = {({ Value t183626 = add(X_81167, Value(1.2)); add(t183626, Value((i_81178 * 7.0))); }), ({ Value t183627 = add(X_81167, Value(6.8)); add(t183627, Value((i_81178 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t183624, NM(418), SITE(120596), t183625, uint32_t(7)); }); });
{ double j_81179 = 1.0;
for (; (j_81179 < 4.0); (j_81179 = (j_81179 + 1.0))) {
(void)({ const Value t183629 = K_81166; ({ const Value t183630[] = {({ Value t183632 = ({ Value t183631 = add(X_81167, Value(1.2)); add(t183631, Value((i_81178 * 7.0))); }); add(t183632, Value((j_81179 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t183634 = ({ Value t183633 = add(X_81167, Value(1.24)); add(t183633, Value((i_81178 * 7.0))); }); add(t183634, Value((j_81179 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t183629, NM(573), SITE(120597), t183630, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_81170), 2.0) == 0.0)) {
(void)({ const Value t183635 = K_81166; ({ const Value t183636[] = {Value((num(X_81167) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(570), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t183635, NM(892), SITE(120598), t183636, uint32_t(4)); }); });
}
return undefined;
}
// W8 105886
Value f13540(Value f3_81625, Value v_81626, Value S03_81606) { 
return listed({Value((num(({ double t184441 = Jmod(num(S03_81606), 4000.0); add(Value(t184441), get(f3_81625, NM(77), SITE(121245))); })) - num(S03_81606))), v_81626});
}
Value w13540(const Call& c) { (void)c; const Value S03_81606 = c.fn->held_()[0]; return Value(f13540(c[0], c[1], S03_81606)); }
// q2 105945
Value w13553(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_81693 = c.fn->held_()[0];  Value p_81699 = c[0]; Value k_81700 = c[1]; 
return ({ const Value t184508 = get(self, NM(855), SITE(121281)); ({ const Value t184509[] = {element(p_81699, 0.0), element(p_81699, 1.0), element(p_81699, 2.0), Value(0.0), Value(0.0), Value((num(element(col_81693, 0.0)) / 255.0)), Value((num(element(col_81693, 1.0)) / 255.0)), Value((num(element(col_81693, 2.0)) / 255.0)), k_81700}; invoke(t184508, NM(2), SITE(121282), t184509, uint32_t(9)); }); });
}
// Q2 106221
Value f13620(Value x02_82061, Value x12_82062, double y02_82063, double y12_82064, Value col_82065, Value L3_81983, Value pt_81985, Value p_82058, Value s2_82059) { Globals& G = *now_; 
return ({ const Value t185125 = L3_81983; ({ const Value t185126[] = {({ const Value t185127[] = {p_82058, x02_82061, Value(y02_82063)}; call(pt_81985, undefined, t185127, uint32_t(3)); }), ({ const Value t185128[] = {p_82058, x12_82062, Value(y02_82063)}; call(pt_81985, undefined, t185128, uint32_t(3)); }), ({ const Value t185129[] = {p_82058, x12_82062, Value(y12_82064)}; call(pt_81985, undefined, t185129, uint32_t(3)); }), ({ const Value t185130[] = {p_82058, x02_82061, Value(y12_82064)}; call(pt_81985, undefined, t185130, uint32_t(3)); }), ({ const Value t185131[] = {col_82065, s2_82059}; call(G.dim7_3381, undefined, t185131, uint32_t(2)); }), Value(18.0)}; invoke(t185125, NM(1623), SITE(121523), t185126, uint32_t(6)); }); });
}
// function 106443
Value w13686(const Call& c) { (void)c;   const Value o_82390 = c.fn->held_()[0];  Value f3_82398 = c[0]; 
return add(({ const Value t185529[] = {f3_82398}; call(o_82390, undefined, t185529, uint32_t(1)); }), Value(0.7));
}
// constructor 106900
Value w13770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_82810 = c[0]; Value id_82811 = c[1]; Value q2_82812 = c[2]; 
(void)({ const Value t186137[] = {M7_82810, id_82811, q2_82812}; superCall(self, c.fn, t186137, uint32_t(3), fresh); });
(void)({ const double t186138 = (G.SHEET_3379 / 2.0); set(self, NM(3144), Value(t186138), SITE(122381)); t186138; });
return self;
}
// function 106931
Value w13784(const Call& c) { (void)c;     Value h4_82874 = c[0]; 
return add(get(h4_82874, NM(1675), SITE(122462)), Value(1.2));
}
// v 106961
Value w13788(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_82902 = c.fn->held_()[0];  Value h4_82913 = c[0]; 
return Value(({ Value t186235 = ({ Value t186234 = get(d_82902, NM(8), SITE(122469)); add(t186234, Value(({ double t186233 = (num(element(get(d_82902, NM(82), SITE(122470)), 3.0)) - num(h4_82913)); (t186233 * num(get(d_82902, NM(551), SITE(122471)))); }))); }); (num(t186235) / num(get(self, NM(3144), SITE(122472)))); }));
}
// ccw 107399
Value w13805(const Call& c) { Globals& G = *now_; (void)c;     Value p_82977 = c[0]; 
return (less(({ const Value t186343[] = {p_82977}; call(G.area4_3402, undefined, t186343, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t186342 = ({ const Value t186341 = p_82977; invoke(t186341, NM(211), SITE(122552), nullptr, uint32_t(0)); }); invoke(t186342, NM(201), SITE(122553), nullptr, uint32_t(0)); }) : p_82977);
}
// stride 109202
Value w13901(const Call& c) { Globals& G = *now_; (void)c;     Value k_83278 = c[0]; 
return ({ const Value t187111 = element(made(SHAPE(1993), {Value(1.2), Value(1.3), Value(1.45)}), k_83278); truthy(t187111) ? t187111 : ({ const Value t187110 = ({ const Value t187109[] = {(equal(k_83278, TX(1038)) ? TX(1028) : k_83278), Value(false)}; call(G.STRIDE_903, undefined, t187109, uint32_t(2)); }); truthy(t187110) ? t187110 : Value(1.4); }); });
}
// up 111208
Value w14098(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84127 = c.fn->held_()[0];  Value X_84133 = c[0]; 
return ({ const Value t188939[] = {Value((16.0 - std::fabs((num(X_84133) - num(s2_84127))))), Value(0.0), Value(7.0)}; call(G.ease_223, undefined, t188939, uint32_t(3)); });
}
// X_ 111300
double f14115(double i_84243, Value slot_84244) { 
return ((i_84243 + 0.3) * num(slot_84244));
}
// function 111316
Value w14118(const Call& c) { (void)c;   const Value X_84262 = c.fn->held_()[0];  Value q3_84286 = c[0]; 
return Value((less(X_84262, Value((num(get(q3_84286, NM(77), SITE(124848))) - 14.0)), 1) && less(X_84262, add(get(q3_84286, NM(75), SITE(124849)), Value(14.0)), 0)));
}
// function 111596
Value w14164(const Call& c) { (void)c;   const Value i_84489 = c.fn->held_()[0];  Value p2_84549 = c[0]; 
return (less(get(i_84489, NM(84), SITE(125794)), Value(0.0), 0) ? Value(({ double t189905 = (-num(get(p2_84549, NM(1662), SITE(125790)))); (t189905 - num(({ const Value t189904 = get(i_84489, NM(852), SITE(125791)); truthy(t189904) ? t189904 : Value(11.0); }))); })) : ({ Value t189907 = get(p2_84549, NM(1663), SITE(125792)); add(t189907, ({ const Value t189906 = get(i_84489, NM(852), SITE(125793)); truthy(t189906) ? t189906 : Value(11.0); })); }));
}
// throws 111911
Value w14198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84841 = c[0]; Value put6_84842 = c[1]; Value half5_84843 = c[2]; Value lean5_84844 = c[3]; Value deep4_84845 = c[4]; Value u_84846 = c[5]; 
Value c2_84847 = get(i_84841, NM(1726), SITE(126215)); Value T4_84848 = ({ Value t190273; t190273 = ({ const Value t190274 = get(c2_84847, NM(341), SITE(126216)); if (t190274.none()) goto L190272; get(t190274, NM(404), SITE(126217)); }); L190272: t190273; });
if (truthy(({ const bool t190275 = !truthy(T4_84848); t190275 ? Value(t190275) : get(self, NM(325), SITE(126218)); }))) {
return undefined;
}
Value V3_84849 = Value(array()); Value h4_84850 = get(T4_84848, NM(182), SITE(126219)); double n3_84851 = std::ceil((num(half5_84843) / 10.0)); double low9_84852 = Jmax(0.0, num(get(c2_84847, NM(224), SITE(126220)))); double v0_84853 = (less(get(c2_84847, NM(224), SITE(126224)), Value(0.0), 0) ? ({ Value t190277 = get(c2_84847, NM(225), SITE(126221)); (num(t190277) / ({ Value t190276 = get(c2_84847, NM(225), SITE(126222)); (num(t190276) - num(get(c2_84847, NM(224), SITE(126223)))); })); }) : 1.0);
{ double e_84856 = 0.0;
for (; (e_84856 < n3_84851); (e_84856 = (e_84856 + 1.0))) {
{
double a3_84857 = ({ double t190280 = (-num(half5_84843)); (t190280 + (({ double t190279 = (2.0 * num(half5_84843)); (t190279 * e_84856); }) / n3_84851)); }); double b_84858 = (a3_84857 + ((2.0 * num(half5_84843)) / n3_84851));
if ((less(({ const Value t190281[] = {Value(a3_84857)}; call(u_84846, undefined, t190281, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t190282[] = {Value(b_84858)}; call(u_84846, undefined, t190282, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t190283(listed({listed({Value(a3_84857), Value(v0_84853)}), listed({Value(b_84858), Value(v0_84853)}), listed({Value(b_84858), Value(0.0)}), listed({Value(a3_84857), Value(v0_84853)}), listed({Value(b_84858), Value(0.0)}), listed({Value(a3_84857), Value(0.0)})})); t190283.next();) { const Value t190284 = listOf(t190283.now()); Value x_84859 = element(t190284, 0.0); Value v_84860 = element(t190284, 1.0);
(void)({ const Value t190285 = V3_84849; ({ Arr* t190286 = array(6); spread(t190286, ({ const Value t190287[] = {x_84859, Value(0.0)}; call(put6_84842, undefined, t190287, uint32_t(2)); })); t190286->push(({ const Value t190288[] = {x_84859}; call(u_84846, undefined, t190288, uint32_t(1)); })); t190286->push(v_84860); t190286->push(Value(0.0)); t190286->push((truthy(v_84860) ? Value(low9_84852) : get(c2_84847, NM(225), SITE(126225)))); spread(t190286, lean5_84844); const Value t190286r = invoke(t190285, NM(2), SITE(126226), t190286->a, uint32_t(t190286->n)); keep(t190286); t190286r; }); });
}
}
} }
for (Walk t190289(get(T4_84848, NM(344), SITE(126227))); t190289.next();) { const Value t190290 = listOf(t190289.now()); Value m3_84861 = element(t190290, 0.0); Value H6_84862 = element(t190290, 1.0);
{
if (less(Value(std::fabs(num(m3_84861))), half5_84843, 1)) {
continue;
}
Value q2_84863 = ({ const Value t190291[] = {m3_84861, Value(0.0)}; call(put6_84842, undefined, t190291, uint32_t(2)); }); double a3_84864 = ({ Value t190292 = get(c2_84847, NM(222), SITE(126228)); Jmax(num(t190292), (num(m3_84861) - 3.0)); }); double b_84865 = ({ Value t190293 = get(c2_84847, NM(223), SITE(126229)); Jmin(num(t190293), num(add(m3_84861, Value(3.0)))); }); double vt_84866 = Jmax(0.0, ({ double t190295 = ((num(get(c2_84847, NM(225), SITE(126230))) - num(H6_84862)) - 1.0); (t190295 / ({ Value t190294 = get(c2_84847, NM(225), SITE(126231)); (num(t190294) - num(get(c2_84847, NM(224), SITE(126232)))); })); })); double ht_84867 = ({ Value t190297 = get(c2_84847, NM(225), SITE(126233)); (num(t190297) - (vt_84866 * ({ Value t190296 = get(c2_84847, NM(225), SITE(126234)); (num(t190296) - num(get(c2_84847, NM(224), SITE(126235)))); }))); });
for (Walk t190298(listed({listed({Value(a3_84864), Value(1.0)}), listed({Value(b_84865), Value(1.0)}), listed({Value(b_84865), Value(0.0)}), listed({Value(a3_84864), Value(1.0)}), listed({Value(b_84865), Value(0.0)}), listed({Value(a3_84864), Value(0.0)})})); t190298.next();) { const Value t190299 = listOf(t190298.now()); Value x_84868 = element(t190299, 0.0); Value v_84869 = element(t190299, 1.0);
(void)({ const Value t190300 = V3_84849; ({ Arr* t190301 = array(6); spread(t190301, q2_84863); t190301->push(({ const Value t190302[] = {x_84868}; call(u_84846, undefined, t190302, uint32_t(1)); })); t190301->push(Value((truthy(v_84869) ? v0_84853 : vt_84866))); t190301->push(Value((num(x_84868) - num(m3_84861)))); t190301->push(Value((truthy(v_84869) ? low9_84852 : ht_84867))); spread(t190301, lean5_84844); const Value t190301r = invoke(t190300, NM(2), SITE(126236), t190301->a, uint32_t(t190301->n)); keep(t190301); t190301r; }); });
}
}
}

double a2_84855 = 0.0;
{ double e_84876 = 1.0;
for (; ({ double t190304 = e_84876; less(Value(t190304), lengthOf(h4_84850, SITE(126237)), 2); }); (e_84876 = (e_84876 + 1.0))) {
{
if (((({ double t190305 = e_84876; less(Value(t190305), lengthOf(h4_84850, SITE(126238)), 0); }) && (std::fabs(({ Value t190306 = element(h4_84850, e_84876); (num(t190306) - num(element(h4_84850, a2_84855))); })) < 0.5)) && (({ double t190307 = e_84876; (t190307 - a2_84855); }) < 12.0))) {
continue;
}
double m0_84877 = ({ double t190310 = (-num(half5_84843)); Jmax(t190310, num(({ Value t190309 = get(T4_84848, NM(222), SITE(126239)); add(t190309, Value(({ double t190308 = a2_84855; (t190308 * num(get(T4_84848, NM(397), SITE(126240)))); }))); }))); }); double m1_84878 = Jmin(num(half5_84843), num(({ Value t190312 = get(T4_84848, NM(222), SITE(126241)); add(t190312, Value(({ double t190311 = e_84876; (t190311 * num(get(T4_84848, NM(397), SITE(126242)))); }))); }))); Value H6_84879 = element(h4_84850, a2_84855);
if ((less(H6_84879, Value(2.4), 1) && (m1_84878 > m0_84877))) {
{
(void)({ Value t190315 = ({ const Value t190313[] = {Value(m0_84877), Value(0.0)}; call(put6_84842, undefined, t190313, uint32_t(2)); }); f14199(t190315, ({ const Value t190314[] = {Value(m1_84878), Value(0.0)}; call(put6_84842, undefined, t190314, uint32_t(2)); }), H6_84879, H6_84879, V3_84849, lean5_84844); });
for (Walk t190316(listed({listed({Value(m0_84877), element(h4_84850, (a2_84855 - 1.0))}), listed({Value(m1_84878), element(h4_84850, e_84876)})})); t190316.next();) { const Value t190317 = listOf(t190316.now()); Value m3_84880 = element(t190317, 0.0); Value near13_84881 = element(t190317, 1.0);
if (!less(near13_84881, Value((num(H6_84879) - 1.5)), 1)) {
(void)({ Value t190320 = ({ const Value t190318[] = {m3_84880, Value(0.0)}; call(put6_84842, undefined, t190318, uint32_t(2)); }); f14199(t190320, ({ const Value t190319[] = {m3_84880, deep4_84845}; call(put6_84842, undefined, t190319, uint32_t(2)); }), H6_84879, H6_84879, V3_84849, lean5_84844); });
}
}
}
}
(void)(a2_84855 = e_84876);
}
} }
if (truthy(lengthOf(V3_84849, SITE(126243)))) {
(void)({ const Value t190324 = ({ const Value t190321 = get(self, NM(312), SITE(126244)); ({ const Value t190322[] = {TX(1354), ({ const Value t190323[] = {V3_84849}; construct(global(NM(510), SITE(126245)), t190323, uint32_t(1)); })}; invoke(t190321, NM(1730), SITE(126246), t190322, uint32_t(2)); }); }); set(i_84841, NM(1033), t190324, SITE(126247)); t190324; });
}
return undefined;
}
// wall4 111925
Value f14199(Value a3_84870, Value b_84871, Value ha_84872, Value hb_84873, Value V3_84849, Value lean5_84844) { 
for (Walk t190325(listed({listed({a3_84870, Value(0.0)}), listed({b_84871, Value(0.0)}), listed({b_84871, hb_84873}), listed({a3_84870, Value(0.0)}), listed({b_84871, hb_84873}), listed({a3_84870, ha_84872})})); t190325.next();) { const Value t190326 = listOf(t190325.now()); Value q2_84874 = element(t190326, 0.0); Value y_84875 = element(t190326, 1.0);
(void)({ const Value t190327 = V3_84849; ({ Arr* t190328 = array(6); spread(t190328, q2_84874); t190328->push(Value((-1.0))); t190328->push(Value((-1.0))); t190328->push(Value(0.0)); t190328->push(y_84875); spread(t190328, lean5_84844); const Value t190328r = invoke(t190327, NM(2), SITE(126248), t190328->a, uint32_t(t190328->n)); keep(t190328); t190328r; }); });
}
return undefined;
}
// raw 112613
Value f14275(Value c2_85290) { 
return glue({TX(2404), ({ const Value t191411 = c2_85290; ({ const Value t191412[] = {Value(function(w14276, "", 1, {}, 2))}; invoke(t191411, NM(16), SITE(127359), t191412, uint32_t(1)); }); }), TX(21)});
}
// lid 114210
Value w14336(const Call& c) { (void)c;     Value P14_85525 = c[0]; 
(void)({ const Value t191805 = P14_85525; ({ const Value t191806[] = {TX(8826), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t191805, NM(1800), SITE(127512), t191806, uint32_t(4)); }); });
(void)({ const Value t191807 = P14_85525; ({ const Value t191808[] = {TX(8827), Value(0.7), TX(2498), Value(0.8)}; invoke(t191807, NM(1799), SITE(127513), t191808, uint32_t(4)); }); });
return undefined;
}
// LOG 116139
Value w14484(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85852 = c[0]; Value x_85853 = c[1]; Value y_85854 = c[2]; Value r_85855 = c[3]; Value i_85856 = c[4]; 
Value c2_85857 = ({ Value t193896 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t193896, Jmod(num(i_85856), 3.0)); });
(void)({ const Value t193897 = P14_85852; ({ const Value t193898[] = {({ const Value t193899[] = {x_85853, y_85854, r_85855}; call(G.ov_3626, undefined, t193899, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t193897, NM(181), SITE(128091), t193898, uint32_t(2)); }); });
(void)({ const Value t193900 = P14_85852; ({ const Value t193901[] = {({ const Value t193902[] = {x_85853, y_85854, Value((num(r_85855) * 0.86))}; call(G.ov_3626, undefined, t193902, uint32_t(3)); }), c2_85857}; invoke(t193900, NM(181), SITE(128092), t193901, uint32_t(2)); }); });
for (Walk t193903(listed({Value(0.64), Value(0.42), Value(0.22)})); t193903.next();) { Value q2_85858 = t193903.now();
(void)({ const Value t193904 = P14_85852; ({ const Value t193905[] = {({ const Value t193906[] = {add(x_85853, Value((num(r_85855) * 0.06))), Value((num(y_85854) - (num(r_85855) * 0.05))), Value((num(r_85855) * num(q2_85858)))}; call(G.ov_3626, undefined, t193906, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t193904, NM(183), SITE(128093), t193905, uint32_t(4)); }); });
}
(void)({ const Value t193907 = P14_85852; ({ const Value t193908[] = {glue({TX(1643), ({ const Value t193909[] = {x_85853}; call(G.N4_3622, undefined, t193909, uint32_t(1)); }), TX(1), ({ const Value t193910[] = {y_85854}; call(G.N4_3622, undefined, t193910, uint32_t(1)); }), TX(2495), ({ const Value t193911[] = {add(x_85853, Value(({ double t193912 = (num(r_85855) * 0.7); (t193912 * std::cos((num(i_85856) * 2.1))); })))}; call(G.N4_3622, undefined, t193911, uint32_t(1)); }), TX(1), ({ const Value t193913[] = {add(y_85854, Value(({ double t193914 = (num(r_85855) * 0.7); (t193914 * std::sin((num(i_85856) * 2.1))); })))}; call(G.N4_3622, undefined, t193913, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t193907, NM(183), SITE(128094), t193908, uint32_t(4)); }); });
(void)({ const Value t193915 = P14_85852; ({ const Value t193916[] = {({ const Value t193917[] = {x_85853, y_85854, r_85855}; call(G.ov_3626, undefined, t193917, uint32_t(3)); }), Value((num(y_85854) - num(r_85855))), add(y_85854, r_85855), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)})})}; invoke(t193915, NM(236), SITE(128095), t193916, uint32_t(4)); }); });
return undefined;
}
// function 116828
Value w14533(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85972 = c.fn->held_()[0];   
(void)({ const Value t194547 = P14_85972; ({ const Value t194548[] = {({ const Value t194549[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx_3625, undefined, t194549, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t194547, NM(236), SITE(128297), t194548, uint32_t(4)); }); });
(void)({ const Value t194550 = P14_85972; ({ const Value t194551[] = {({ const Value t194552[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov_3626, undefined, t194552, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t194550, NM(181), SITE(128298), t194551, uint32_t(2)); }); });
(void)({ const Value t194553 = P14_85972; ({ const Value t194554[] = {TX(9003), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t194553, NM(181), SITE(128299), t194554, uint32_t(2)); }); });
(void)({ const Value t194555 = P14_85972; ({ const Value t194556[] = {TX(9004), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t194555, NM(181), SITE(128300), t194556, uint32_t(2)); }); });
for (Walk t194557(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t194557.next();) { const Value t194558 = listOf(t194557.now()); Value y_85975 = element(t194558, 0.0); Value o_85976 = element(t194558, 1.0); Value c2_85977 = element(t194558, 2.0);
{ double i_85978 = (-4.0);
for (; (i_85978 < 5.0); (i_85978 = (i_85978 + 1.0))) {
{
Value x_85979 = add(Value((i_85978 * 34.0)), o_85976);
(void)({ const Value t194560 = P14_85972; ({ const Value t194561[] = {glue({TX(1643), Value((num(x_85979) - 24.0)), TX(1), Value((num(y_85975) - 22.0)), TX(2519), Value((num(x_85979) - 22.0)), TX(1), add(y_85975, Value(10.0)), TX(197), add(x_85979, Value(4.0)), TX(1), add(y_85975, Value(20.0)), TX(197), add(x_85979, Value(14.0)), TX(1), add(y_85975, Value(4.0)), TX(2519), add(x_85979, Value(6.0)), TX(1), add(y_85975, Value(8.0)), TX(197), add(x_85979, Value(2.0)), TX(1), Value((num(y_85975) - 2.0)), TX(197), add(x_85979, Value(22.0)), TX(1), Value((num(y_85975) - 22.0)), TX(2496)}), c2_85977}; invoke(t194560, NM(181), SITE(128301), t194561, uint32_t(2)); }); });
(void)({ const Value t194562 = P14_85972; ({ const Value t194563[] = {glue({TX(1643), Value((num(x_85979) - 23.0)), TX(1), Value((num(y_85975) - 8.0)), TX(2519), Value((num(x_85979) - 18.0)), TX(1), add(y_85975, Value(12.0)), TX(197), add(x_85979, Value(4.0)), TX(1), add(y_85975, Value(18.0)), TX(197), add(x_85979, Value(13.0)), TX(1), add(y_85975, Value(4.0))}), Value(1.8), TX(1575), Value(0.85)}; invoke(t194562, NM(183), SITE(128302), t194563, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// first 117359
Value w14577(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86083 = c[0]; 
for (Walk t195110(listed({Value(0.0)})); t195110.next();) { Value x_86084 = t195110.now();
{
Value d_86085 = ({ const Value t195111[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan2_3627, undefined, t195111, uint32_t(5)); });
(void)({ const Value t195112 = P14_86083; ({ const Value t195113[] = {d_86085, TX(1355)}; invoke(t195112, NM(181), SITE(128470), t195113, uint32_t(2)); }); });
(void)({ const Value t195114 = P14_86083; ({ const Value t195115[] = {d_86085, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t195114, NM(236), SITE(128471), t195115, uint32_t(4)); }); });
(void)({ const Value t195116 = P14_86083; ({ const Value t195117[] = {d_86085, Value(0.5), TX(2498), Value(0.6)}; invoke(t195116, NM(183), SITE(128472), t195117, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 118188
Value w14626(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86250 = c[0]; 
(void)({ const Value t196245 = P14_86250; ({ const Value t196246[] = {({ const Value t196247[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3625, undefined, t196247, uint32_t(5)); }), TX(2555), Value(0.8)}; invoke(t196245, NM(181), SITE(128866), t196246, uint32_t(3)); }); });
(void)f4562(P14_86250, TX(180), Value(54.0), 74.0, 11.0, TX(2542), undefined);
(void)f4562(P14_86250, TX(1857), Value(54.0), 54.0, 4.6, TX(2503), undefined);
(void)({ const Value t196248 = P14_86250; ({ const Value t196249[] = {({ const Value t196250[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan2_3627, undefined, t196250, uint32_t(5)); }), Value(0.7), TX(2498), Value(0.7)}; invoke(t196248, NM(183), SITE(128867), t196249, uint32_t(4)); }); });
(void)({ const Value t196251 = P14_86250; ({ const Value t196252[] = {({ const Value t196253[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx_3625, undefined, t196253, uint32_t(5)); }), TX(2503)}; invoke(t196251, NM(181), SITE(128868), t196252, uint32_t(2)); }); });
(void)({ const Value t196254[] = {P14_86250, Value(29.0), Value(42.0), TX(2525), Value(73.0), Value(66.0)}; call(G.bump2_6670, undefined, t196254, uint32_t(6)); });
return undefined;
}
// back 118568
Value w14662(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86323 = c[0]; 
Value d_86324 = ({ const Value t196613[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t196613, uint32_t(7)); });
(void)({ const Value t196614 = P14_86323; ({ const Value t196615[] = {d_86324, Value(0.8), TX(2498), Value(0.8)}; invoke(t196614, NM(183), SITE(128968), t196615, uint32_t(4)); }); });
(void)({ const Value t196616 = P14_86323; ({ const Value t196617[] = {d_86324, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196616, NM(236), SITE(128969), t196617, uint32_t(4)); }); });
for (Walk t196618(listed({Value(100.0), Value(136.0)})); t196618.next();) { Value y_86326 = t196618.now();
(void)({ const Value t196619 = P14_86323; ({ const Value t196620[] = {glue({TX(9130), y_86326, TX(9131), y_86326}), Value(1.2), TX(2498), Value(0.7)}; invoke(t196619, NM(183), SITE(128970), t196620, uint32_t(4)); }); });
}
(void)({ const Value t196621 = P14_86323; ({ const Value t196622[] = {({ const Value t196623[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx_3625, undefined, t196623, uint32_t(5)); }), TX(2503)}; invoke(t196621, NM(181), SITE(128971), t196622, uint32_t(2)); }); });
(void)({ const Value t196624 = P14_86323; ({ const Value t196625[] = {({ const Value t196626[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx_3625, undefined, t196626, uint32_t(5)); }), TX(2555)}; invoke(t196624, NM(96), SITE(128972), t196625, uint32_t(2)); }); });
Value h4_86325 = TX(9132);
(void)({ const Value t196627 = P14_86323; ({ const Value t196628[] = {h4_86325, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t196627, NM(183), SITE(128973), t196628, uint32_t(4)); }); });
(void)({ const Value t196629 = P14_86323; ({ const Value t196630[] = {h4_86325, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t196629, NM(183), SITE(128974), t196630, uint32_t(4)); }); });
(void)({ const Value t196631[] = {P14_86323, TX(46), ({ const Value t196632[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx_3625, undefined, t196632, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196631, uint32_t(3)); });
(void)({ const Value t196633[] = {P14_86323, TX(1857), ({ const Value t196634[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx_3625, undefined, t196634, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196633, uint32_t(3)); });
(void)({ const Value t196635[] = {P14_86323, ({ const Value t196636[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx_3625, undefined, t196636, uint32_t(4)); }), Value(function(w14663, "", 0, {P14_86323}, 2))}; call(G.inside9_3632, undefined, t196635, uint32_t(3)); });
(void)({ const Value t196637 = P14_86323; ({ const Value t196638[] = {({ const Value t196639[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan2_3627, undefined, t196639, uint32_t(5)); }), TX(2503)}; invoke(t196637, NM(181), SITE(128975), t196638, uint32_t(2)); }); });
(void)({ const Value t196640[] = {P14_86323, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents2_3688, undefined, t196640, uint32_t(6)); });
(void)f4617(P14_86323);
return undefined;
}
// nose 118782
Value w14684(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86364 = c[0]; 
(void)({ const Value t196852 = P14_86364; ({ const Value t196853[] = {({ const Value t196854[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3626, undefined, t196854, uint32_t(4)); }), Value(0.8), TX(2498), Value(0.5)}; invoke(t196852, NM(183), SITE(129037), t196853, uint32_t(4)); }); });
(void)({ const Value t196855[] = {P14_86364, Value(92.0), Value(108.0)}; call(G.deck3_3709, undefined, t196855, uint32_t(3)); });
(void)({ const Value t196856 = P14_86364; ({ const Value t196857[] = {({ const Value t196858[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx_3625, undefined, t196858, uint32_t(4)); }), TX(2503)}; invoke(t196856, NM(96), SITE(129038), t196857, uint32_t(2)); }); });
return undefined;
}
// draw 119896
Value w14737(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86640 = c[0]; 
Value T4_86641 = ({ const Value t199041[] = {TX(9626)}; call(G.m_3755, undefined, t199041, uint32_t(1)); }); Value c2_86642 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t199042 = P14_86640; ({ const Value t199043[] = {T4_86641, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t199042, NM(183), SITE(129776), t199043, uint32_t(4)); }); });
(void)({ const Value t199044 = P14_86640; ({ const Value t199045[] = {T4_86641, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t199044, NM(183), SITE(129777), t199045, uint32_t(4)); }); });
for (Walk t199046(listed({Value((-1.0)), Value(1.0)})); t199046.next();) { Value k_86643 = t199046.now();
(void)({ const Value t199047 = P14_86640; ({ const Value t199048[] = {glue({TX(1643), Value((num(k_86643) * 18.1)), TX(9627), Value((num(k_86643) * 21.0)), TX(9628)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t199047, NM(183), SITE(129778), t199048, uint32_t(4)); }); });
}
for (Walk t199049(listed({Value((-1.0)), Value(1.0)})); t199049.next();) { Value k_86644 = t199049.now();
{

(void)({ const Value t199050 = P14_86640; ({ const Value t199051[] = {f14738(TX(9629), k_86644), c2_86642}; invoke(t199050, NM(181), SITE(129779), t199051, uint32_t(2)); }); });
(void)({ const Value t199052 = P14_86640; ({ const Value t199053[] = {f14738(TX(9629), k_86644), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t199052, NM(236), SITE(129780), t199053, uint32_t(4)); }); });
(void)({ const Value t199054 = P14_86640; ({ const Value t199055[] = {f14738(TX(9630), k_86644), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199054, NM(181), SITE(129781), t199055, uint32_t(2)); }); });
(void)({ const Value t199056 = P14_86640; ({ const Value t199057[] = {({ const Value t199058[] = {Value((num(k_86644) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box5_3758, undefined, t199058, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199056, NM(181), SITE(129782), t199057, uint32_t(2)); }); });
(void)({ const Value t199059 = P14_86640; ({ const Value t199060[] = {glue({TX(1643), Value((num(k_86644) * 14.6)), TX(9631)}), Value(0.3), TX(1424), Value(0.9)}; invoke(t199059, NM(183), SITE(129783), t199060, uint32_t(4)); }); });
(void)({ const Value t199061 = P14_86640; ({ const Value t199062[] = {glue({TX(1643), Value(((num(k_86644) * 12.0) - 0.8)), TX(9632)}), Value(0.4), TX(2542), Value(0.8)}; invoke(t199061, NM(183), SITE(129784), t199062, uint32_t(4)); }); });
}
}
(void)({ const Value t199063 = P14_86640; ({ const Value t199064[] = {({ const Value t199065[] = {TX(9633)}; call(G.s_3754, undefined, t199065, uint32_t(1)); }), c2_86642}; invoke(t199063, NM(181), SITE(129785), t199064, uint32_t(2)); }); });
(void)({ const Value t199066 = P14_86640; ({ const Value t199067[] = {({ const Value t199068[] = {TX(9634)}; call(G.s_3754, undefined, t199068, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199066, NM(181), SITE(129786), t199067, uint32_t(2)); }); });
(void)({ const Value t199069 = P14_86640; ({ const Value t199070[] = {({ const Value t199071[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3757, undefined, t199071, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t199069, NM(181), SITE(129787), t199070, uint32_t(2)); }); });
(void)({ const Value t199072 = P14_86640; ({ const Value t199073[] = {({ const Value t199074[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3757, undefined, t199074, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t199072, NM(236), SITE(129788), t199073, uint32_t(4)); }); });
(void)({ const Value t199075 = P14_86640; ({ const Value t199076[] = {({ const Value t199077[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3757, undefined, t199077, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199075, NM(183), SITE(129789), t199076, uint32_t(4)); }); });
(void)({ const Value t199078 = P14_86640; ({ const Value t199079[] = {({ const Value t199080[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring3_3757, undefined, t199080, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t199078, NM(183), SITE(129790), t199079, uint32_t(4)); }); });
(void)({ const Value t199081 = P14_86640; ({ const Value t199082[] = {TX(9635), Value(0.3), TX(1575), Value(0.2)}; invoke(t199081, NM(183), SITE(129791), t199082, uint32_t(4)); }); });
return undefined;
}
// dash 120484
Value w14754(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86777 = c[0]; 
Value R3_86778 = ({ const Value t200245[] = {TX(9834)}; call(G.m_3755, undefined, t200245, uint32_t(1)); });
(void)({ const Value t200246 = P14_86777; ({ const Value t200247[] = {({ const Value t200248[] = {TX(9835)}; call(G.s_3754, undefined, t200248, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t200246, NM(181), SITE(130212), t200247, uint32_t(3)); }); });
(void)({ const Value t200249 = P14_86777; ({ const Value t200250[] = {({ const Value t200251[] = {TX(9836)}; call(G.s_3754, undefined, t200251, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t200249, NM(183), SITE(130213), t200250, uint32_t(4)); }); });
(void)({ const Value t200252 = P14_86777; ({ const Value t200253[] = {R3_86778}; invoke(t200252, NM(181), SITE(130214), t200253, uint32_t(1)); }); });
(void)({ const Value t200254 = P14_86777; ({ const Value t200255[] = {R3_86778, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(0.85), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200254, NM(236), SITE(130215), t200255, uint32_t(4)); }); });
for (Walk t200256(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t200256.next();) { const Value t200257 = listOf(t200256.now()); Value x_86780 = element(t200257, 0.0); Value y_86781 = element(t200257, 1.0);
(void)({ const Value t200258 = P14_86777; ({ const Value t200259[] = {({ const Value t200260[] = {x_86780, y_86781, Value(0.6)}; call(G.ring3_3757, undefined, t200260, uint32_t(3)); }), TX(2542)}; invoke(t200258, NM(181), SITE(130216), t200259, uint32_t(2)); }); });
}
Value I2_86779 = ({ const Value t200261[] = {TX(9837)}; call(G.m_3755, undefined, t200261, uint32_t(1)); });
(void)({ const Value t200262 = P14_86777; ({ const Value t200263[] = {I2_86779, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200262, NM(181), SITE(130217), t200263, uint32_t(2)); }); });
(void)({ const Value t200264 = P14_86777; ({ const Value t200265[] = {I2_86779, Value(1.2), TX(1424), Value(0.8)}; invoke(t200264, NM(183), SITE(130218), t200265, uint32_t(4)); }); });
(void)({ const Value t200266 = P14_86777; ({ const Value t200267[] = {I2_86779, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t200266, NM(236), SITE(130219), t200267, uint32_t(4)); }); });
(void)({ const Value t200268 = P14_86777; ({ const Value t200269[] = {({ const Value t200270[] = {TX(9838)}; call(G.m_3755, undefined, t200270, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t200268, NM(181), SITE(130220), t200269, uint32_t(2)); }); });
(void)({ const Value t200271 = P14_86777; ({ const Value t200272[] = {({ const Value t200273[] = {TX(9838)}; call(G.m_3755, undefined, t200273, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t200271, NM(183), SITE(130221), t200272, uint32_t(4)); }); });
return undefined;
}
// draw 121034
Value w14769(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86928 = c[0]; 
Value R3_86929 = ({ const Value t201311[] = {TX(10032)}; call(G.m_3755, undefined, t201311, uint32_t(1)); });
(void)({ const Value t201312 = P14_86928; ({ const Value t201313[] = {R3_86929, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t201312, NM(183), SITE(130582), t201313, uint32_t(4)); }); });
(void)({ const Value t201314 = P14_86928; ({ const Value t201315[] = {R3_86929, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t201314, NM(183), SITE(130583), t201315, uint32_t(4)); }); });
(void)({ const Value t201316 = P14_86928; ({ const Value t201317[] = {({ const Value t201318[] = {TX(10033)}; call(G.s_3754, undefined, t201318, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t201316, NM(183), SITE(130584), t201317, uint32_t(4)); }); });
(void)({ const Value t201319 = P14_86928; ({ const Value t201320[] = {({ const Value t201321[] = {TX(10034)}; call(G.s_3754, undefined, t201321, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t201319, NM(183), SITE(130585), t201320, uint32_t(4)); }); });
(void)({ const Value t201322 = P14_86928; ({ const Value t201323[] = {({ const Value t201324[] = {TX(10035)}; call(G.s_3754, undefined, t201324, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t201322, NM(183), SITE(130586), t201323, uint32_t(4)); }); });
(void)({ const Value t201325 = P14_86928; ({ const Value t201326[] = {({ const Value t201327[] = {TX(10036)}; call(G.s_3754, undefined, t201327, uint32_t(1)); }), TX(1424)}; invoke(t201325, NM(181), SITE(130587), t201326, uint32_t(2)); }); });
(void)({ const Value t201328 = P14_86928; ({ const Value t201329[] = {({ const Value t201330[] = {TX(10037)}; call(G.s_3754, undefined, t201330, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t201328, NM(1799), SITE(130588), t201329, uint32_t(4)); }); });
(void)({ const Value t201331 = P14_86928; ({ const Value t201332[] = {({ const Value t201333[] = {TX(10038)}; call(G.s_3754, undefined, t201333, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t201331, NM(1799), SITE(130589), t201332, uint32_t(4)); }); });
Value F6_86930 = ({ const Value t201334[] = {TX(10039)}; call(G.s_3754, undefined, t201334, uint32_t(1)); });
(void)({ const Value t201335 = P14_86928; ({ const Value t201336[] = {F6_86930, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t201335, NM(181), SITE(130590), t201336, uint32_t(2)); }); });
(void)({ const Value t201337 = P14_86928; ({ const Value t201338[] = {F6_86930, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(1424), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t201337, NM(236), SITE(130591), t201338, uint32_t(4)); }); });
(void)({ const Value t201339 = P14_86928; ({ const Value t201340[] = {F6_86930, Value(0.3), TX(1424), Value(0.8)}; invoke(t201339, NM(183), SITE(130592), t201340, uint32_t(4)); }); });
(void)({ const Value t201341 = P14_86928; ({ const Value t201342[] = {({ const Value t201343[] = {TX(10040)}; call(G.s_3754, undefined, t201343, uint32_t(1)); }), TX(1424)}; invoke(t201341, NM(96), SITE(130593), t201342, uint32_t(2)); }); });
(void)({ const Value t201344 = P14_86928; ({ const Value t201345[] = {({ const Value t201346[] = {TX(10041)}; call(G.s_3754, undefined, t201346, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t201344, NM(1799), SITE(130594), t201345, uint32_t(4)); }); });
(void)({ const Value t201347 = P14_86928; ({ const Value t201348[] = {({ const Value t201349[] = {TX(10042)}; call(G.s_3754, undefined, t201349, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201347, NM(96), SITE(130595), t201348, uint32_t(2)); }); });
(void)({ const Value t201350 = P14_86928; ({ const Value t201351[] = {({ const Value t201352[] = {TX(10042)}; call(G.s_3754, undefined, t201352, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t201350, NM(1799), SITE(130596), t201351, uint32_t(4)); }); });
Value A3_86931 = ({ const Value t201353[] = {TX(10043)}; call(G.m_3755, undefined, t201353, uint32_t(1)); });
(void)({ const Value t201354 = P14_86928; ({ const Value t201355[] = {A3_86931, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t201354, NM(181), SITE(130597), t201355, uint32_t(2)); }); });
(void)({ const Value t201356 = P14_86928; ({ const Value t201357[] = {A3_86931, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t201356, NM(236), SITE(130598), t201357, uint32_t(4)); }); });
(void)({ const Value t201358 = P14_86928; ({ const Value t201359[] = {A3_86931, Value(0.35), TX(1424), Value(0.8)}; invoke(t201358, NM(183), SITE(130599), t201359, uint32_t(4)); }); });
(void)({ const Value t201360 = P14_86928; ({ const Value t201361[] = {({ const Value t201362[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring3_3757, undefined, t201362, uint32_t(3)); }), TX(1424)}; invoke(t201360, NM(181), SITE(130600), t201361, uint32_t(2)); }); });
(void)({ const Value t201363 = P14_86928; ({ const Value t201364[] = {({ const Value t201365[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring3_3757, undefined, t201365, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t201363, NM(181), SITE(130601), t201364, uint32_t(2)); }); });
(void)({ const Value t201366 = P14_86928; ({ const Value t201367[] = {({ const Value t201368[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3757, undefined, t201368, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t201366, NM(181), SITE(130602), t201367, uint32_t(2)); }); });
(void)({ const Value t201369 = P14_86928; ({ const Value t201370[] = {({ const Value t201371[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3757, undefined, t201371, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t201369, NM(183), SITE(130603), t201370, uint32_t(4)); }); });
(void)({ const Value t201372 = P14_86928; ({ const Value t201373[] = {({ const Value t201374[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3757, undefined, t201374, uint32_t(3)); }), TX(1424)}; invoke(t201372, NM(181), SITE(130604), t201373, uint32_t(2)); }); });
(void)({ const Value t201375 = P14_86928; ({ const Value t201376[] = {({ const Value t201377[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3757, undefined, t201377, uint32_t(3)); }), Value(0.25), TX(2542), Value(0.7)}; invoke(t201375, NM(183), SITE(130605), t201376, uint32_t(4)); }); });
(void)({ const Value t201378 = P14_86928; ({ const Value t201379[] = {({ const Value t201380[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring3_3757, undefined, t201380, uint32_t(3)); }), TX(1424)}; invoke(t201378, NM(181), SITE(130606), t201379, uint32_t(2)); }); });
(void)({ const Value t201381 = P14_86928; ({ const Value t201382[] = {({ const Value t201383[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring3_3757, undefined, t201383, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t201381, NM(183), SITE(130607), t201382, uint32_t(4)); }); });
(void)({ const Value t201384 = P14_86928; ({ const Value t201385[] = {TX(10044), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t201384, NM(183), SITE(130608), t201385, uint32_t(4)); }); });
(void)({ const Value t201386 = P14_86928; ({ const Value t201387[] = {({ const Value t201388[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box5_3758, undefined, t201388, uint32_t(5)); }), TX(1424)}; invoke(t201386, NM(181), SITE(130609), t201387, uint32_t(2)); }); });
(void)({ const Value t201389 = P14_86928; ({ const Value t201390[] = {TX(10045), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t201389, NM(183), SITE(130610), t201390, uint32_t(4)); }); });
return undefined;
}
// dash 122132
Value w14836(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87270 = c[0]; 
(void)({ const Value t203613 = P14_87270; ({ const Value t203614[] = {({ const Value t203615[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box6_3784, undefined, t203615, uint32_t(5)); }), TX(1424)}; invoke(t203613, NM(181), SITE(131348), t203614, uint32_t(2)); }); });
(void)({ const Value t203616 = P14_87270; ({ const Value t203617[] = {({ const Value t203618[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box6_3784, undefined, t203618, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203616, NM(236), SITE(131349), t203617, uint32_t(4)); }); });
(void)({ const Value t203619 = P14_87270; ({ const Value t203620[] = {({ const Value t203621[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3784, undefined, t203621, uint32_t(4)); }), TX(1424)}; invoke(t203619, NM(181), SITE(131350), t203620, uint32_t(2)); }); });
Value d_87271 = ({ const Value t203622[] = {TX(10457)}; call(G.shut_3781, undefined, t203622, uint32_t(1)); });
(void)({ const Value t203623 = P14_87270; ({ const Value t203624[] = {d_87271, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t203623, NM(181), SITE(131351), t203624, uint32_t(2)); }); });
(void)({ const Value t203625 = P14_87270; ({ const Value t203626[] = {d_87271, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t203625, NM(236), SITE(131352), t203626, uint32_t(4)); }); });
(void)({ const Value t203627 = P14_87270; ({ const Value t203628[] = {({ const Value t203629[] = {TX(10458)}; call(G.shut_3781, undefined, t203629, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t203627, NM(236), SITE(131353), t203628, uint32_t(4)); }); });
(void)({ const Value t203630 = P14_87270; ({ const Value t203631[] = {({ const Value t203632[] = {TX(10459)}; call(G.run4_3782, undefined, t203632, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t203630, NM(183), SITE(131354), t203631, uint32_t(4)); }); });
(void)({ const Value t203633 = P14_87270; ({ const Value t203634[] = {({ const Value t203635[] = {TX(10460)}; call(G.run4_3782, undefined, t203635, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t203633, NM(183), SITE(131355), t203634, uint32_t(4)); }); });
(void)({ const Value t203636 = P14_87270; ({ const Value t203637[] = {({ const Value t203638[] = {TX(10461)}; call(G.shut_3781, undefined, t203638, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t203636, NM(236), SITE(131356), t203637, uint32_t(4)); }); });
(void)({ const Value t203639 = P14_87270; ({ const Value t203640[] = {({ const Value t203641[] = {TX(10462)}; call(G.shut_3781, undefined, t203641, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t203639, NM(181), SITE(131357), t203640, uint32_t(2)); }); });
(void)({ const Value t203642 = P14_87270; ({ const Value t203643[] = {({ const Value t203644[] = {TX(10463)}; call(G.run4_3782, undefined, t203644, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t203642, NM(183), SITE(131358), t203643, uint32_t(4)); }); });
(void)({ const Value t203645 = P14_87270; ({ const Value t203646[] = {({ const Value t203647[] = {TX(10464)}; call(G.shut_3781, undefined, t203647, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t203645, NM(236), SITE(131359), t203646, uint32_t(4)); }); });
(void)({ const Value t203648[] = {P14_87270, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_3792, undefined, t203648, uint32_t(7)); });
(void)({ const Value t203649[] = {P14_87270, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_3792, undefined, t203649, uint32_t(7)); });
for (Walk t203650(listed({Value(39.0), Value(51.4)})); t203650.next();) { Value x_87272 = t203650.now();
{
(void)({ const Value t203651 = P14_87270; ({ const Value t203652[] = {({ const Value t203653[] = {x_87272, Value((-37.2)), Value(3.6)}; call(G.ov2_3783, undefined, t203653, uint32_t(3)); }), TX(1424)}; invoke(t203651, NM(181), SITE(131360), t203652, uint32_t(2)); }); });
(void)({ const Value t203654 = P14_87270; ({ const Value t203655[] = {({ const Value t203656[] = {x_87272, Value((-37.2)), Value(3.6)}; call(G.ov2_3783, undefined, t203656, uint32_t(3)); }), Value(0.4), TX(2525), Value(0.7)}; invoke(t203654, NM(183), SITE(131361), t203655, uint32_t(4)); }); });
(void)({ const Value t203657 = P14_87270; ({ const Value t203658[] = {glue({TX(1643), Value((num(x_87272) - 2.0)), TX(10465)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t203657, NM(183), SITE(131362), t203658, uint32_t(4)); }); });
}
}
(void)({ const Value t203659 = P14_87270; ({ const Value t203660[] = {({ const Value t203661[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box6_3784, undefined, t203661, uint32_t(5)); }), TX(1424)}; invoke(t203659, NM(181), SITE(131363), t203660, uint32_t(2)); }); });
for (Walk t203662(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t203662.next();) { Value x_87273 = t203662.now();
(void)({ const Value t203663 = P14_87270; ({ const Value t203664[] = {({ const Value t203665[] = {x_87273, Value((-44.2)), Value(1.5)}; call(G.ov2_3783, undefined, t203665, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t203663, NM(181), SITE(131364), t203664, uint32_t(2)); }); });
}
(void)({ const Value t203666 = P14_87270; ({ const Value t203667[] = {({ const Value t203668[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box6_3784, undefined, t203668, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t203666, NM(181), SITE(131365), t203667, uint32_t(2)); }); });
(void)({ const Value t203669[] = {P14_87270, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent3_3792, undefined, t203669, uint32_t(7)); });
return undefined;
}
// dash 122282
Value w14841(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87292 = c[0]; 
(void)({ const Value t203927 = P14_87292; ({ const Value t203928[] = {({ const Value t203929[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box6_3784, undefined, t203929, uint32_t(5)); }), TX(1424)}; invoke(t203927, NM(181), SITE(131448), t203928, uint32_t(2)); }); });
(void)({ const Value t203930 = P14_87292; ({ const Value t203931[] = {({ const Value t203932[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box6_3784, undefined, t203932, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203930, NM(236), SITE(131449), t203931, uint32_t(4)); }); });
(void)({ const Value t203933 = P14_87292; ({ const Value t203934[] = {({ const Value t203935[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3784, undefined, t203935, uint32_t(4)); }), TX(1424)}; invoke(t203933, NM(181), SITE(131450), t203934, uint32_t(2)); }); });
Value g_87293 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_87294 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t203936 = P14_87292; ({ const Value t203937[] = {({ const Value t203938[] = {TX(10525)}; call(G.shut_3781, undefined, t203938, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_87294}), listed({Value(0.75), g_87293}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t203936, NM(236), SITE(131451), t203937, uint32_t(4)); }); });
(void)({ const Value t203939 = P14_87292; ({ const Value t203940[] = {({ const Value t203941[] = {TX(10526)}; call(G.shut_3781, undefined, t203941, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t203939, NM(236), SITE(131452), t203940, uint32_t(4)); }); });
(void)({ const Value t203942 = P14_87292; ({ const Value t203943[] = {({ const Value t203944[] = {TX(10527)}; call(G.shut_3781, undefined, t203944, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t203942, NM(236), SITE(131453), t203943, uint32_t(4)); }); });
(void)({ const Value t203945 = P14_87292; ({ const Value t203946[] = {({ const Value t203947[] = {TX(10528)}; call(G.run4_3782, undefined, t203947, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t203945, NM(183), SITE(131454), t203946, uint32_t(4)); }); });
(void)({ const Value t203948 = P14_87292; ({ const Value t203949[] = {({ const Value t203950[] = {TX(10529)}; call(G.shut_3781, undefined, t203950, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t203948, NM(236), SITE(131455), t203949, uint32_t(4)); }); });
(void)({ const Value t203951 = P14_87292; ({ const Value t203952[] = {({ const Value t203953[] = {TX(10530)}; call(G.shut_3781, undefined, t203953, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t203951, NM(236), SITE(131456), t203952, uint32_t(4)); }); });
(void)({ const Value t203954 = P14_87292; ({ const Value t203955[] = {({ const Value t203956[] = {TX(10531)}; call(G.run4_3782, undefined, t203956, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t203954, NM(183), SITE(131457), t203955, uint32_t(4)); }); });
for (Walk t203957(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t203957.next();) { Value x_87295 = t203957.now();
(void)({ const Value t203958 = P14_87292; ({ const Value t203959[] = {glue({TX(1643), x_87295, TX(10532)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t203958, NM(183), SITE(131458), t203959, uint32_t(4)); }); });
}
for (Walk t203960(listed({Value((-35.4)), Value(28.4)})); t203960.next();) { Value x_87296 = t203960.now();
{
(void)({ const Value t203961 = P14_87292; ({ const Value t203962[] = {({ const Value t203963[] = {x_87296, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3784, undefined, t203963, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t203961, NM(181), SITE(131459), t203962, uint32_t(2)); }); });
(void)({ const Value t203964 = P14_87292; ({ const Value t203965[] = {({ const Value t203966[] = {x_87296, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3784, undefined, t203966, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t203964, NM(181), SITE(131460), t203965, uint32_t(2)); }); });
(void)({ const Value t203967 = P14_87292; ({ const Value t203968[] = {({ const Value t203969[] = {x_87296, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3784, undefined, t203969, uint32_t(5)); }), Value(0.3), TX(2525), Value(0.4)}; invoke(t203967, NM(183), SITE(131461), t203968, uint32_t(4)); }); });
(void)({ const Value t203970 = P14_87292; ({ const Value t203971[] = {({ const Value t203972[] = {x_87296, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3784, undefined, t203972, uint32_t(5)); }), Value(0.3), TX(2525), Value(0.4)}; invoke(t203970, NM(183), SITE(131462), t203971, uint32_t(4)); }); });
(void)({ const Value t203973 = P14_87292; ({ const Value t203974[] = {({ const Value t203975[] = {add(x_87296, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box6_3784, undefined, t203975, uint32_t(4)); }), TX(2542), Value(0.5)}; invoke(t203973, NM(181), SITE(131463), t203974, uint32_t(3)); }); });
}
}
(void)({ const Value t203976[] = {P14_87292, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent3_3792, undefined, t203976, uint32_t(7)); });
(void)({ const Value t203977 = P14_87292; ({ const Value t203978[] = {({ const Value t203979[] = {TX(10533)}; call(G.shut_3781, undefined, t203979, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_87294}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t203977, NM(236), SITE(131464), t203978, uint32_t(4)); }); });
(void)({ const Value t203980[] = {P14_87292, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_3792, undefined, t203980, uint32_t(7)); });
(void)({ const Value t203981[] = {P14_87292, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_3792, undefined, t203981, uint32_t(7)); });
(void)({ const Value t203982 = P14_87292; ({ const Value t203983[] = {({ const Value t203984[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box6_3784, undefined, t203984, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t203982, NM(181), SITE(131465), t203983, uint32_t(2)); }); });
for (Walk t203985(listed({Value(45.0), Value(52.4), Value(59.8)})); t203985.next();) { Value x_87297 = t203985.now();
{
(void)({ const Value t203986 = P14_87292; ({ const Value t203987[] = {({ const Value t203988[] = {x_87297, Value((-41.0)), Value(2.6)}; call(G.ov2_3783, undefined, t203988, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t203986, NM(181), SITE(131466), t203987, uint32_t(2)); }); });
(void)({ const Value t203989 = P14_87292; ({ const Value t203990[] = {glue({TX(1643), x_87297, TX(10534)}), Value(0.6), TX(1575), Value(0.7)}; invoke(t203989, NM(183), SITE(131467), t203990, uint32_t(4)); }); });
}
}
(void)({ const Value t203991 = P14_87292; ({ const Value t203992[] = {({ const Value t203993[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box6_3784, undefined, t203993, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t203991, NM(181), SITE(131468), t203992, uint32_t(2)); }); });
(void)({ const Value t203994 = P14_87292; ({ const Value t203995[] = {({ const Value t203996[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box6_3784, undefined, t203996, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t203994, NM(181), SITE(131469), t203995, uint32_t(3)); }); });
(void)({ const Value t203997 = P14_87292; ({ const Value t203998[] = {({ const Value t203999[] = {TX(10535)}; call(G.run4_3782, undefined, t203999, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.35)}; invoke(t203997, NM(183), SITE(131470), t203998, uint32_t(4)); }); });
(void)({ const Value t204000 = P14_87292; ({ const Value t204001[] = {({ const Value t204002[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box6_3784, undefined, t204002, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t204000, NM(181), SITE(131471), t204001, uint32_t(2)); }); });
return undefined;
}
// rear 126636
Value w15028(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88313 = c[0]; 
(void)({ const Value t211644 = P14_88313; ({ const Value t211645[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t211644, NM(539), SITE(134344), t211645, uint32_t(3)); }); });
(void)({ const Value t211646 = P14_88313; ({ const Value t211647[] = {TX(12034), TX(1424)}; invoke(t211646, NM(181), SITE(134345), t211647, uint32_t(2)); }); });
Value s2_88314 = TX(12035);
(void)({ const Value t211648 = P14_88313; ({ const Value t211649[] = {s2_88314, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t211648, NM(181), SITE(134346), t211649, uint32_t(2)); }); });
(void)({ const Value t211650 = P14_88313; ({ const Value t211651[] = {s2_88314, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t211650, NM(236), SITE(134347), t211651, uint32_t(4)); }); });
(void)({ const Value t211652 = P14_88313; ({ const Value t211653[] = {s2_88314, Value(0.4), TX(1424), Value(0.8)}; invoke(t211652, NM(183), SITE(134348), t211653, uint32_t(4)); }); });
Value half5_88315 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_88316 = ({ Arr* t211654 = array(7); t211654->push(listed({Value(0.0), Value(27.4)})); t211654->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t211654->push(listed({Value(35.6), Value(30.8)})); t211654->push(listed({Value(42.0), Value(33.4)})); t211654->push(listed({Value(47.6), Value(31.2)})); t211654->push(listed({Value(50.0), Value(27.0)})); spread(t211654, half5_88315); Value{t211654}; });
(void)({ const Value t211655[] = {P14_88313, ({ const Value t211656[] = {o_88316}; call(G.hull5_3862, undefined, t211656, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(2075), {Value(0.5), Value(0.4)})}; call(G.shell3_3866, undefined, t211655, uint32_t(5)); });
(void)({ const Value t211657[] = {P14_88313, TX(12036), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.28)}), listed({Value(0.78), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3870, undefined, t211657, uint32_t(5)); });
(void)({ const Value t211658 = P14_88313; ({ const Value t211659[] = {TX(12037), Value(0.5), TX(1355), Value(0.25)}; invoke(t211658, NM(183), SITE(134349), t211659, uint32_t(4)); }); });
Value g_88317 = ({ const Value t211660[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3862, undefined, t211660, uint32_t(1)); });
(void)({ const Value t211661 = P14_88313; ({ const Value t211662[] = {g_88317, TX(1424)}; invoke(t211661, NM(181), SITE(134350), t211662, uint32_t(2)); }); });
Value q2_88318 = ({ const Value t211663[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3862, undefined, t211663, uint32_t(1)); });
(void)({ const Value t211664 = P14_88313; ({ const Value t211665[] = {q2_88318, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t211664, NM(236), SITE(134351), t211665, uint32_t(4)); }); });
(void)({ const Value t211666 = P14_88313; ({ const Value t211667[] = {({ const Value t211668[] = {Value(12.0), Value(103.4), Value(22.0), Value(11.0), Value(4.0)}; call(G.rr_3864, undefined, t211668, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t211666, NM(96), SITE(134352), t211667, uint32_t(3)); }); });
{ double y_88322 = 105.0;
for (; (y_88322 < 123.0); (void)(y_88322 = (y_88322 + 1.7))) {
(void)({ const Value t211670 = P14_88313; ({ const Value t211671[] = {glue({TX(9321), Value(y_88322), TX(12038), Value(y_88322)}), Value(0.15), TX(1424), Value(0.4)}; invoke(t211670, NM(183), SITE(134353), t211671, uint32_t(4)); }); });
} }
(void)({ const Value t211672 = P14_88313; ({ const Value t211673[] = {TX(12039), TX(1424)}; invoke(t211672, NM(181), SITE(134354), t211673, uint32_t(2)); }); });
(void)({ const Value t211674 = P14_88313; ({ const Value t211675[] = {TX(12040), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t211674, NM(183), SITE(134355), t211675, uint32_t(4)); }); });
(void)({ const Value t211676 = P14_88313; ({ const Value t211677[] = {({ const Value t211678[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_3864, undefined, t211678, uint32_t(5)); }), TX(1424)}; invoke(t211676, NM(181), SITE(134356), t211677, uint32_t(2)); }); });
(void)({ const Value t211679 = P14_88313; ({ const Value t211680[] = {TX(12041), Value(0.45), TX(2498), Value(0.7)}; invoke(t211679, NM(1799), SITE(134357), t211680, uint32_t(4)); }); });
(void)({ const Value t211681 = P14_88313; ({ const Value t211682[] = {({ const Value t211683[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_3862, undefined, t211683, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.6), TX(1355), Value(0.15)}), listed({Value(0.75), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t211681, NM(236), SITE(134358), t211682, uint32_t(4)); }); });
(void)({ const Value t211684 = P14_88313; ({ const Value t211685[] = {TX(12042), Value(0.4), TX(1416), Value(0.5)}; invoke(t211684, NM(183), SITE(134359), t211685, uint32_t(4)); }); });
(void)({ const Value t211686 = P14_88313; ({ const Value t211687[] = {TX(12043), Value(0.9), TX(1424), Value(0.85)}; invoke(t211686, NM(183), SITE(134360), t211687, uint32_t(4)); }); });
(void)({ const Value t211688 = P14_88313; ({ const Value t211689[] = {TX(12044), Value(0.6), TX(1424), Value(0.8)}; invoke(t211688, NM(1799), SITE(134361), t211689, uint32_t(4)); }); });
Value t_88319 = TX(12045);
(void)({ const Value t211690 = P14_88313; ({ const Value t211691[] = {t_88319, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t211690, NM(96), SITE(134362), t211691, uint32_t(2)); }); });
(void)({ const Value t211692 = P14_88313; ({ const Value t211693[] = {TX(46), TX(12046), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t211692, NM(257), SITE(134363), t211693, uint32_t(3)); }); });
(void)({ const Value t211694 = P14_88313; ({ const Value t211695[] = {TX(160), TX(12047), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t211694, NM(257), SITE(134364), t211695, uint32_t(3)); }); });
(void)({ const Value t211696 = P14_88313; ({ const Value t211697[] = {TX(160), TX(12048), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t211696, NM(257), SITE(134365), t211697, uint32_t(3)); }); });
if (!truthy(({ const Value t211698[] = {P14_88313, TX(160)}; call(G.on2_3868, undefined, t211698, uint32_t(2)); }))) {
{
(void)({ const Value t211699 = P14_88313; ({ const Value t211700[] = {TX(12046), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t211699, NM(1800), SITE(134366), t211700, uint32_t(4)); }); });
}
}
{ double i_88323 = 0.0;
for (; (i_88323 < 6.0); (i_88323 = (i_88323 + 1.0))) {
(void)({ const Value t211702 = P14_88313; ({ const Value t211703[] = {glue({TX(1643), Value((56.0 + (i_88323 * 1.6))), TX(1), Value((82.0 + (i_88323 * 1.7))), TX(2519), Value((60.0 + i_88323)), TX(1), Value((83.0 + (i_88323 * 1.4))), TX(197), Value((64.0 + (i_88323 * 0.4))), TX(1), Value((83.4 + (i_88323 * 1.3))), TX(197), Value((70.0 - (i_88323 * 0.3))), TX(1), Value((82.6 + (i_88323 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t211702, NM(1799), SITE(134367), t211703, uint32_t(4)); }); });
} }
(void)({ const Value t211704 = P14_88313; ({ const Value t211705[] = {t_88319, Value(0.4), TX(1424), Value(0.7)}; invoke(t211704, NM(1799), SITE(134368), t211705, uint32_t(4)); }); });
Value r_88320 = TX(12049);
(void)({ const Value t211706 = P14_88313; ({ const Value t211707[] = {r_88320, TX(1416), Value(0.55)}; invoke(t211706, NM(96), SITE(134369), t211707, uint32_t(3)); }); });
(void)({ const Value t211708 = P14_88313; ({ const Value t211709[] = {TX(12050), TX(1424)}; invoke(t211708, NM(96), SITE(134370), t211709, uint32_t(2)); }); });
(void)({ const Value t211710 = P14_88313; ({ const Value t211711[] = {TX(2517), TX(12051), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t211710, NM(257), SITE(134371), t211711, uint32_t(3)); }); });
(void)({ const Value t211712 = P14_88313; ({ const Value t211713[] = {TX(1857), TX(12052), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t211712, NM(257), SITE(134372), t211713, uint32_t(3)); }); });
for (Walk t211714(listed({Value(44.0), Value(47.2)})); t211714.next();) { Value x_88324 = t211714.now();
(void)({ const Value t211715 = P14_88313; ({ const Value t211716[] = {glue({TX(1643), x_88324, TX(12053), x_88324, TX(12054)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t211715, NM(1799), SITE(134373), t211716, uint32_t(4)); }); });
}
Value f3_88321 = TX(12055);
(void)({ const Value t211717 = P14_88313; ({ const Value t211718[] = {f3_88321, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.2), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t211717, NM(236), SITE(134374), t211718, uint32_t(4)); }); });
(void)({ const Value t211719 = P14_88313; ({ const Value t211720[] = {f3_88321, Value(0.4), TX(2498), Value(0.6)}; invoke(t211719, NM(183), SITE(134375), t211720, uint32_t(4)); }); });
(void)({ const Value t211721 = P14_88313; ({ const Value t211722[] = {({ const Value t211723[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_3864, undefined, t211723, uint32_t(5)); }), TX(1424)}; invoke(t211721, NM(181), SITE(134376), t211722, uint32_t(2)); }); });
(void)({ const Value t211724 = P14_88313; ({ const Value t211725[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t211724, NM(570), SITE(134377), t211725, uint32_t(4)); }); });
(void)({ const Value t211726 = P14_88313; ({ const Value t211727[] = {TX(12056), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t211726, NM(96), SITE(134378), t211727, uint32_t(2)); }); });
(void)({ const Value t211728 = P14_88313; ({ const Value t211729[] = {TX(12057), Value(0.5), TX(2498), Value(0.8)}; invoke(t211728, NM(1799), SITE(134379), t211729, uint32_t(4)); }); });
(void)({ const Value t211730 = P14_88313; ({ const Value t211731[] = {({ const Value t211732[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3865, undefined, t211732, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t211730, NM(96), SITE(134380), t211731, uint32_t(2)); }); });
(void)({ const Value t211733 = P14_88313; ({ const Value t211734[] = {({ const Value t211735[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3865, undefined, t211735, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t211733, NM(96), SITE(134381), t211734, uint32_t(2)); }); });
(void)({ const Value t211736 = P14_88313; ({ const Value t211737[] = {({ const Value t211738[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3865, undefined, t211738, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.45)})})}; invoke(t211736, NM(1800), SITE(134382), t211737, uint32_t(4)); }); });
(void)({ const Value t211739 = P14_88313; ({ const Value t211740[] = {({ const Value t211741[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_3865, undefined, t211741, uint32_t(3)); }), TX(1424)}; invoke(t211739, NM(96), SITE(134383), t211740, uint32_t(2)); }); });
(void)({ const Value t211742 = P14_88313; ({ const Value t211743[] = {({ const Value t211744[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3865, undefined, t211744, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t211742, NM(1799), SITE(134384), t211743, uint32_t(4)); }); });
(void)({ const Value t211745 = P14_88313; ({ const Value t211746[] = {TX(12058), Value(0.35), TX(2498), Value(0.4)}; invoke(t211745, NM(1799), SITE(134385), t211746, uint32_t(4)); }); });
return undefined;
}
// heat 126813
Value w15036(const Call& c) { (void)c;     Value t_88354 = c[0]; 
return Value(less(({ const Value t211952 = get(t_88354, NM(2510), SITE(134469)); truthy(t211952) ? t211952 : Value(0.0); }), Value(108.0), 1));
}
// scales 126901
Value w15046(const Call& c) { (void)c;     Value P14_88411 = c[0]; Value d_88412 = c[1]; Value x02_88413 = c[2]; Value x12_88414 = c[3]; Value y02_88415 = c[4]; Value y12_88416 = c[5]; Value w_88417 = c[6]; Value h4_88418 = c[7]; Value col_88419 = c[8]; Value t212006 = c[9]; if (t212006.undef()) t212006 = Value(0.8); Value a2_88420 = t212006; 
Value c2_88421 = get(P14_88411, NM(128), SITE(134488));
(void)({ const Value t212007 = c2_88421; invoke(t212007, NM(31), SITE(134489), nullptr, uint32_t(0)); });
(void)({ const Value t212008 = c2_88421; ({ const Value t212009[] = {({ const Value t212010[] = {d_88412}; construct(global(NM(369), SITE(134490)), t212010, uint32_t(1)); })}; invoke(t212008, NM(290), SITE(134491), t212009, uint32_t(1)); }); });
{ Value y_88422 = y02_88415; double i_88423 = 0.0;
for (; less(y_88422, y12_88416, 0); (void)(y_88422 = add(y_88422, h4_88418)), (i_88423 = (i_88423 + 1.0))) {
{ Value x_88424 = Value((num(x02_88413) - ((Jmod(i_88423, 2.0) * num(w_88417)) / 2.0)));
for (; less(x_88424, x12_88414, 0); (void)(x_88424 = add(x_88424, w_88417))) {
(void)({ const Value t212013 = P14_88411; ({ const Value t212014[] = {glue({TX(1643), x_88424, TX(1), ({ Value t212015 = y_88422; add(t212015, Value((num(h4_88418) * 0.5))); }), TX(8810), ({ Value t212016 = x_88424; add(t212016, Value((num(w_88417) * 0.5))); }), TX(1), Value(({ Value t212017 = y_88422; (num(t212017) - (num(h4_88418) * 0.55)); })), TX(197), add(x_88424, w_88417), TX(1), ({ Value t212018 = y_88422; add(t212018, Value((num(h4_88418) * 0.5))); })}), Value(0.55), col_88419, a2_88420}; invoke(t212013, NM(183), SITE(134492), t212014, uint32_t(4)); }); });
} }
} }
(void)({ const Value t212019 = c2_88421; invoke(t212019, NM(38), SITE(134493), nullptr, uint32_t(0)); });
return undefined;
}
// H6 127227
Value f15059(double k_88506) { 
return glue({TX(1643), Value(((-9.6) * k_88506)), TX(1), Value((65.4 + ((k_88506 - 1.0) * 4.0))), TX(2519), Value(((-3.0) * k_88506)), TX(1), Value((66.4 + ((k_88506 - 1.0) * 4.0))), TX(197), Value((3.0 * k_88506)), TX(1), Value((66.4 + ((k_88506 - 1.0) * 4.0))), TX(197), Value((9.6 * k_88506)), TX(1), Value((65.4 + ((k_88506 - 1.0) * 4.0))), TX(2519), Value((10.6 * k_88506)), TX(1), Value(64.6), TX(197), Value((9.8 * k_88506)), TX(12256), Value((8.4 * k_88506)), TX(12257), Value((6.0 * k_88506)), TX(12258), Value((3.0 * k_88506)), TX(1), Value((52.6 - ((k_88506 - 1.0) * 6.0))), TX(2550), Value((50.4 - ((k_88506 - 1.0) * 12.0))), TX(2519), Value(((-3.0) * k_88506)), TX(1), Value((52.6 - ((k_88506 - 1.0) * 6.0))), TX(197), Value(((-6.0) * k_88506)), TX(12258), Value(((-8.4) * k_88506)), TX(12257), Value(((-9.8) * k_88506)), TX(12256), Value(((-10.6) * k_88506)), TX(1), Value(64.6), TX(197), Value(((-9.6) * k_88506)), TX(1), Value((65.4 + ((k_88506 - 1.0) * 4.0))), TX(2496)});
}
// draw 129741
Value w15139(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89103 = c[0]; 
(void)({ const Value t217347[] = {P14_89103, Value(3.6), Value(25.0)}; call(G.stalks_3793, undefined, t217347, uint32_t(3)); });
Value c2_89104 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t217348(listed({Value((-1.0)), Value(1.0)})); t217348.next();) { Value k_89106 = t217348.now();
(void)({ const Value t217349[] = {P14_89103, listed({listed({Value((num(k_89106) * 5.0)), Value(1.4)}), listed({Value((num(k_89106) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_89104}; call(G.spoke2_3791, undefined, t217349, uint32_t(5)); });
}
(void)({ const Value t217350[] = {P14_89103, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_89104}; call(G.spoke2_3791, undefined, t217350, uint32_t(5)); });
(void)({ const Value t217351[] = {P14_89103, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_89104}; call(G.spoke2_3791, undefined, t217351, uint32_t(5)); });
(void)({ const Value t217352[] = {P14_89103, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3790, undefined, t217352, uint32_t(4)); });
Value h4_89105 = ({ const Value t217353[] = {TX(13142)}; call(G.half2_3779, undefined, t217353, uint32_t(1)); });
(void)({ const Value t217354 = P14_89103; ({ const Value t217355[] = {h4_89105, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t217354, NM(236), SITE(136441), t217355, uint32_t(4)); }); });
(void)({ const Value t217356 = P14_89103; ({ const Value t217357[] = {h4_89105, Value(0.45), TX(1424), Value(0.8)}; invoke(t217356, NM(183), SITE(136442), t217357, uint32_t(4)); }); });
(void)({ const Value t217358 = P14_89103; ({ const Value t217359[] = {({ const Value t217360[] = {TX(13143)}; call(G.arch2_3780, undefined, t217360, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t217358, NM(183), SITE(136443), t217359, uint32_t(4)); }); });
return undefined;
}
// function 129784
Value w15151(const Call& c) { (void)c;     Value v_89133 = c[0]; 
return ({ const Value t217411 = ({ const Value t217409 = Value(Jround(num(v_89133))); ({ const Value t217410[] = {Value(16.0)}; invoke(t217409, NM(984), SITE(136473), t217410, uint32_t(1)); }); }); ({ const Value t217412[] = {Value(2.0), TX(10)}; invoke(t217411, NM(985), SITE(136474), t217412, uint32_t(2)); }); });
}
// swell 130399
Value w15168(const Call& c) { (void)c;     Value P14_89286 = c[0]; Value x02_89287 = c[1]; Value x12_89288 = c[2]; Value y02_89289 = c[3]; Value y12_89290 = c[4]; Value h4_89291 = c[5]; Value t218493 = c[6]; if (t218493.undef()) t218493 = Value(8.0); Value s2_89292 = t218493; Value t218494 = c[7]; if (t218494.undef()) t218494 = Value(object()); Value o_89293 = t218494; 
(void)({ Value t218496; t218496 = ({ const Value t218497 = get(get(P14_89286, NM(112), SITE(136865)), NM(381), SITE(136866)); if (t218497.none()) goto L218495; ({ const Value t218498[] = {({ Obj* t218499 = object(7); t218499->put(NM(222), x02_89287); t218499->put(NM(223), x12_89288); t218499->put(NM(224), y02_89289); t218499->put(NM(225), y12_89290); t218499->put(NM(182), h4_89291); t218499->put(NM(77), s2_89292); copyInto(t218499, o_89293); Value{t218499}; })}; invoke(t218497, NM(2), SITE(136867), t218498, uint32_t(1)); }); }); L218495: t218496; });
return undefined;
}
// draw 130594
Value w15201(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89477 = c[0]; Value L3_89478 = c[1]; Value X_89479 = c[2]; 
const Value t218881 = listOf(({ const Value t218880[] = {P14_89477, L3_89478, X_89479, made(SHAPE(2089), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_3965, undefined, t218880, uint32_t(4)); })); Value x_89480 = element(t218881, 0.0); Value y_89481 = element(t218881, 1.0);
(void)({ const Value t218882[] = {P14_89477, ({ const Value t218883[] = {Value((num(x_89480) * 0.6)), Value(0.0), Value((num(x_89480) * 0.36)), Value((num(y_89481) - 3.0))}; call(G.two5_3962, undefined, t218883, uint32_t(4)); }), Value(0.24)}; call(G.fold_3955, undefined, t218882, uint32_t(3)); });
return undefined;
}
// draw 130750
Value w15220(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89584 = c[0]; Value L3_89585 = c[1]; Value X_89586 = c[2]; 
const Value t219119 = listOf(({ const Value t219118[] = {P14_89584, L3_89585, X_89586, made(SHAPE(2082), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_3953, undefined, t219118, uint32_t(4)); })); Value x_89587 = element(t219119, 0.0); Value y_89588 = element(t219119, 1.0);
(void)({ const Value t219120[] = {P14_89584, ({ const Value t219121[] = {Value((num(x_89587) * 0.72)), Value(0.0), Value((num(x_89587) * 0.4)), Value((num(y_89588) - 2.0))}; call(G.between4_3964, undefined, t219121, uint32_t(4)); }), Value(0.0), y_89588, Value(0.1)}; call(G.raise_3956, undefined, t219120, uint32_t(5)); });
(void)({ const Value t219122[] = {P14_89584, ({ const Value t219123[] = {Value((num(x_89587) * 0.72)), Value(0.0), Value((num(x_89587) * 0.4)), Value((num(y_89588) - 2.0))}; call(G.two5_3962, undefined, t219123, uint32_t(4)); }), Value(0.42)}; call(G.fold_3955, undefined, t219122, uint32_t(3)); });
(void)({ const Value t219124 = P14_89584; ({ const Value t219125[] = {({ const Value t219126[] = {Value(((-num(x_89587)) * 0.74)), Value(1.0), Value((num(x_89587) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3959, undefined, t219126, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t219124, NM(181), SITE(136994), t219125, uint32_t(3)); }); });
return undefined;
}
// draw 130907
Value w15244(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89707 = c[0]; Value L3_89708 = c[1]; Value X_89709 = c[2]; 
const Value t219415 = listOf(({ const Value t219414[] = {P14_89707, L3_89708, X_89709, made(SHAPE(2082), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_3953, undefined, t219414, uint32_t(4)); })); Value x_89710 = element(t219415, 0.0); Value y_89711 = element(t219415, 1.0);
(void)({ const Value t219416[] = {P14_89707, ({ const Value t219417[] = {Value((num(x_89710) * 0.56)), Value(0.0), Value((num(x_89710) * 0.5)), Value((num(y_89711) - 3.0))}; call(G.between4_3964, undefined, t219417, uint32_t(4)); }), Value(0.0), y_89711, Value(0.08)}; call(G.raise_3956, undefined, t219416, uint32_t(5)); });
(void)({ const Value t219418[] = {P14_89707, ({ const Value t219419[] = {Value((num(x_89710) * 0.56)), Value(0.0), Value((num(x_89710) * 0.5)), Value((num(y_89711) - 3.0))}; call(G.two5_3962, undefined, t219419, uint32_t(4)); }), Value(0.34)}; call(G.fold_3955, undefined, t219418, uint32_t(3)); });
(void)({ const Value t219420[] = {P14_89707, Value((num(x_89710) * 0.34)), Value(14.0)}; call(G.jets_3961, undefined, t219420, uint32_t(3)); });
return undefined;
}
// key7 131040
Value f15262(Value p_89765) { 
return ({ const Value t219529 = ({ const Value t219527 = p_89765; ({ const Value t219528[] = {Value(function(w15263, "", 1, {}, 2))}; invoke(t219527, NM(16), SITE(137089), t219528, uint32_t(1)); }); }); invoke(t219529, NM(17), SITE(137090), nullptr, uint32_t(0)); });
}
// function 131044
Value w15264(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_89768 = c.fn->held_()[0];  Value q2_89771 = c[0]; 
return Value(less(({ const Value t219530[] = {q2_89771, n3_89768}; call(G.dot2_3974, undefined, t219530, uint32_t(2)); }), Value(0.98), 0));
}
// function 131083
Value w15281(const Call& c) { (void)c;   const double a2_89833 = num(c.fn->held_()[0]);  Value v_89834 = c[0]; 
return Value((num(v_89834) * std::cos(a2_89833)));
}
// hex8 131244
Value w15308(const Call& c) { (void)c;     Value s2_89968 = c[0]; 
Value q2_89969 = ({ const Value t219783 = regex(TX(13372), "i"); ({ const Value t219784[] = {({ const Value t219785 = s2_89968; truthy(t219785) ? t219785 : TX(2); })}; invoke(t219783, NM(229), SITE(137200), t219784, uint32_t(1)); }); });
return (truthy(q2_89969) ? ({ const Value t219786 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t219787[] = {Value(function(w15309, "", 1, {q2_89969}, 2))}; invoke(t219786, NM(16), SITE(137201), t219787, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// ours 132692
Value w15463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90746 = c[0]; Value st4_90747 = c[1]; Value s2_90748 = c[2]; Value ux_90749 = c[3]; Value uz_90750 = c[4]; 
Value v_90751 = ({ const Value t221745[] = {({ const Value t221746 = get(st4_90747, NM(167), SITE(138971)); truthy(t221746) ? t221746 : Value(0.0); })}; call(G.abs11_4035, undefined, t221745, uint32_t(1)); });
if ((less(v_90751, Value(0.3), 0) || !truthy(get(self, NM(53), SITE(138972))))) {
return Value(0.0);
}
Value X_90752 = ({ Value t221747 = get(get(self, NM(53), SITE(138973)), NM(77), SITE(138974)); add(t221747, get(q2_90746, NM(7), SITE(138975))); }); Value len2_90753 = ({ const Value t221748 = get(st4_90747, NM(58), SITE(138976)); truthy(t221748) ? t221748 : Value(4.5); }); Value on13_90754 = Value(function(w15464, "on13", 2, {s2_90748, st4_90747, len2_90753, v_90751, self}, 2));
return Value((truthy(({ const Value t221752[] = {X_90752, get(q2_90746, NM(112), SITE(138978))}; call(on13_90754, undefined, t221752, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t221751 = ux_90749; truthy(t221751) ? t221751 : uz_90750; })) ? (truthy(({ const Value t221749[] = {add(X_90752, Value((num(ux_90749) * 0.5))), ({ Value t221750 = get(q2_90746, NM(112), SITE(138977)); add(t221750, Value((num(uz_90750) * 0.5))); })}; call(on13_90754, undefined, t221749, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// gl2 133934
Value w15550(const Call& c) { (void)c;     Value A3_91321 = c[0]; 
return ((less(({ Value t223231; t223231 = ({ const Value t223232 = get(get(A3_91321, NM(312), SITE(140296)), NM(3269), SITE(140297)); if (t223232.none()) goto L223230; get(t223232, NM(3266), SITE(140298)); }); L223230: t223231; }), Value(0.02), 1) && ({ Value t223233 = get(get(get(A3_91321, NM(312), SITE(140299)), NM(3269), SITE(140300)), NM(3265), SITE(140301)); !equal(t223233, get(get(get(A3_91321, NM(312), SITE(140302)), NM(3269), SITE(140303)), NM(204), SITE(140304))); })) ? get(get(get(A3_91321, NM(312), SITE(140293)), NM(3269), SITE(140294)), NM(3265), SITE(140295)) : null);
}
// function 133954
Value w15555(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_91327 = c[0]; 
return ({ const Value t223287 = get(self, NM(1665), SITE(140364)); ({ const Value t223288[] = {({ Obj* t223289 = object(2); copyInto(t223289, q2_91327); t223289->put(NM(121), ({ const Value t223290 = self; ({ const Value t223291[] = {get(q2_91327, NM(121), SITE(140365))}; invoke(t223290, NM(1068), SITE(140366), t223291, uint32_t(1)); }); })); Value{t223289}; })}; invoke(t223287, NM(3260), SITE(140367), t223288, uint32_t(1)); }); });
}
// function 134894
Value w15659(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_91952 = c.fn->held_()[0];  const Value t225071 = listOf(c[0]); Value b_91953 = element(t225071, 0.0); Value h4_91954 = element(t225071, 1.0); Value c2_91955 = element(t225071, 2.0); 
return ({ Arr* t225072 = array(2); spread(t225072, ({ const Value t225073 = self; ({ const Value t225074[] = {b_91953, h4_91954, o_91952}; invoke(t225073, NM(53), SITE(141912), t225074, uint32_t(3)); }); })); t225072->push(c2_91955); Value{t225072}; });
}
// function 136986
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value v_92676 = c[0]; 
return ({ const Value t227911[] = {Value(Jround(num(v_92676))), Value(0.0), Value(255.0)}; call(G.clamp15_4170, undefined, t227911, uint32_t(3)); });
}
// constructor 136988
Value w15840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227913 = ({ const Value t227912[] = {Value((G.N6_4172 * 6.0))}; construct(global(NM(510), SITE(143668)), t227912, uint32_t(1)); }); set(self, NM(860), t227913, SITE(143669)); t227913; });
(void)({ const double t227914 = 0.0; set(self, NM(115), Value(t227914), SITE(143670)); t227914; });
(void)({ const double t227915 = 0.0; set(self, NM(2706), Value(t227915), SITE(143671)); t227915; });
(void)({ const double t227916 = 0.0; set(self, NM(53), Value(t227916), SITE(143672)); t227916; });
(void)({ const double t227917 = 0.0; set(self, NM(916), Value(t227917), SITE(143673)); t227917; });
(void)({ const double t227918 = 0.0; set(self, NM(458), Value(t227918), SITE(143674)); t227918; });
(void)({ const double t227919 = 0.0; set(self, NM(488), Value(t227919), SITE(143675)); t227919; });
return self;
}
// step 137376
Value w15865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92773 = c[0]; Value dt_92774 = c[1]; Value wind_92775 = c[2]; 
bool on13_92776 = less(get(t_92773, NM(2317), SITE(143805)), Value(0.0), 1); double want_92777 = (on13_92776 ? ({ double t228126 = (0.75 * num(({ const Value t228124[] = {Value(((num(get(t_92773, NM(3398), SITE(143806))) - 430.0) / 420.0))}; call(G.clamp17_4189, undefined, t228124, uint32_t(1)); }))); (t228126 + (0.25 * num(({ const Value t228125[] = {Value(((num(get(t_92773, NM(2510), SITE(143807))) - 70.0) / 40.0))}; call(G.clamp17_4189, undefined, t228125, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t228127 = self; const Value t228129 = get(t228127, NM(1273), SITE(143808)); const Value t228130 = add(t228129, Value(({ double t228131 = (want_92777 - num(get(self, NM(1273), SITE(143809)))); (t228131 * Jmin(1.0, (num(dt_92774) / (less(Value(want_92777), get(self, NM(1273), SITE(143810)), 1) ? 5.0 : 22.0)))); }))); set(t228127, NM(1273), t228130, SITE(143811)); t228130; });
(void)({ const Value t228132 = self; const Value t228134 = get(t228132, NM(273), SITE(143812)); const Value t228135 = add(t228134, Value(({ double t228136 = (num(wind_92775) - num(get(self, NM(273), SITE(143813)))); (t228136 * Jmin(1.0, (num(dt_92774) * 2.0))); }))); set(t228132, NM(273), t228135, SITE(143814)); t228135; });
(void)({ const Value t228137 = self; const Value t228139 = get(t228137, NM(123), SITE(143815)); const Value t228140 = add(t228139, dt_92774); set(t228137, NM(123), t228140, SITE(143816)); t228140; });
for (Walk t228141(get(self, NM(183), SITE(143817))); t228141.next();) { Value q2_92778 = t228141.now();
(void)({ const Value t228142 = q2_92778; const Value t228144 = get(t228142, NM(1134), SITE(143818)); const Value t228145 = add(t228144, Value((num(dt_92774) * (1.0 + (num(get(self, NM(273), SITE(143819))) * 0.12))))); set(t228142, NM(1134), t228145, SITE(143820)); t228145; });
}
if (truthy(({ const Value t228146 = get(self, NM(183), SITE(143821)); ({ const Value t228147[] = {Value(function(w15866, "", 1, {}, 2))}; invoke(t228146, NM(55), SITE(143822), t228147, uint32_t(1)); }); }))) {
(void)({ const Value t228150 = ({ const Value t228148 = get(self, NM(183), SITE(143823)); ({ const Value t228149[] = {Value(function(w15867, "", 1, {}, 2))}; invoke(t228148, NM(52), SITE(143824), t228149, uint32_t(1)); }); }); set(self, NM(183), t228150, SITE(143825)); t228150; });
}
if (((({ const Value t228151 = self; const Value t228153 = get(t228151, NM(854), SITE(143826)); const double t228154 = (num(t228153) - num(dt_92774)); set(t228151, NM(854), Value(t228154), SITE(143827)); t228154; }) <= 0.0) && less(get(self, NM(1273), SITE(143828)), Value(0.12), 1))) {
{
Value R3_92781 = get(global(NM(14), SITE(143829)), NM(1268), SITE(143830)); Value h4_92782 = get(self, NM(1273), SITE(143831));
if (less(lengthOf(get(self, NM(183), SITE(143832)), SITE(143833)), Value(5.0), 0)) {
(void)({ const Value t228155 = get(self, NM(183), SITE(143834)); ({ const Value t228156[] = {made(SHAPE(2178), {Value(((num(call(R3_92781, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t228158 = (0.13 + ({ double t228157 = (0.22 * num(call(R3_92781, undefined, nullptr, uint32_t(0)))); (t228157 * num(call(R3_92781, undefined, nullptr, uint32_t(0)))); })); (t228158 + (0.06 * num(h4_92782))); })), Value(({ double t228159 = (0.28 + (0.42 * num(call(R3_92781, undefined, nullptr, uint32_t(0))))); (t228159 * (0.6 + (0.5 * num(h4_92782)))); })), Value((0.45 + (0.6 * num(call(R3_92781, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R3_92781, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R3_92781, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t228160 = double(i32(num(add(get(self, NM(115), SITE(143835)), Value(7717.0)))) | i32(0.0)); set(self, NM(115), Value(t228160), SITE(143836)); t228160; }))})}; invoke(t228155, NM(2), SITE(143837), t228156, uint32_t(1)); }); });
}
(void)({ const double t228163 = ({ double t228162 = (0.15 + ({ double t228161 = (0.8 * num(call(R3_92781, undefined, nullptr, uint32_t(0)))); (t228161 * num(call(R3_92781, undefined, nullptr, uint32_t(0)))); })); (t228162 / num(add(Value(0.4), h4_92782))); }); set(self, NM(854), Value(t228163), SITE(143838)); t228163; });
}
}
return undefined;
}
// facepalm 137691
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value o_92944 = c[0]; Value u_92945 = c[1]; 
return ({ const Value t228409[] = {o_92944, Value(G.STAND2_4225), Value(5.0), Value((18.0 * num(({ const Value t228410[] = {Value((num(u_92945) * 2.0))}; call(G.ease9_4205, undefined, t228410, uint32_t(1)); })))), TX(2111), (less(u_92945, Value(0.25), 1) ? TX(508) : TX(2111))}; call(G.pose2_4241, undefined, t228409, uint32_t(6)); });
}
// sparks 140075
Value w16054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93925 = c[0]; Value v_93926 = c[1]; 
Value K_93927 = get(self, NM(986), SITE(146666)); Value k_93928 = get(v_93926, NM(135), SITE(146667)); Value y_93929 = get(v_93926, NM(8), SITE(146668));
double n3_93930 = 0.0; double mx_93931 = 0.0; double my_93932 = 0.0;
{ double i_93937 = 0.0;
for (; ({ double t231669 = i_93937; less(Value(t231669), lengthOf(K_93927, SITE(146669)), 0); }); (void)(i_93937 = (i_93937 + 6.0))) {
if (less(element(K_93927, (i_93937 + 4.0)), Value(0.0), 1)) {
{
double h4_93938 = ({ Value t231670 = element(K_93927, (i_93937 + 4.0)); (num(t231670) / num(element(K_93927, (i_93937 + 5.0)))); });
(void)(n3_93930 = (n3_93930 + h4_93938));
(void)(mx_93931 = ({ double t231671 = mx_93931; (t231671 + (num(element(K_93927, i_93937)) * h4_93938)); }));
(void)(my_93932 = ({ double t231672 = my_93932; (t231672 + (num(element(K_93927, (i_93937 + 1.0))) * h4_93938)); }));
}
}
} }
if (!truthy(n3_93930)) {
return undefined;
}
Value was_93933 = get(x_93925, NM(220), SITE(146670));
(void)({ const Value t231673 = TX(296); set(x_93925, NM(220), t231673, SITE(146671)); t231673; });
(void)({ const Value t231674 = TX(82); set(x_93925, NM(157), t231674, SITE(146672)); t231674; });
double R3_93934 = (Jmin(2.6, (0.5 + (n3_93930 * 0.06))) * num(k_93928)); Value X_93935 = ({ const Value t231675 = v_93926; ({ const Value t231676[] = {Value(({ double t231677 = mx_93931; (t231677 / n3_93930); }))}; invoke(t231675, NM(83), SITE(146673), t231676, uint32_t(1)); }); }); double Y_93936 = (num(y_93929) - (({ double t231678 = my_93932; (t231678 / n3_93930); }) * num(k_93928)));
if ((R3_93934 > 4.0)) {
{
Value g_93939 = ({ const Value t231679 = x_93925; ({ const Value t231680[] = {X_93935, Value(Y_93936), Value(0.0), X_93935, Value(Y_93936), Value(R3_93934)}; invoke(t231679, NM(42), SITE(146674), t231680, uint32_t(6)); }); }); double a2_93940 = Jmin(0.24, (n3_93930 * 0.012));
(void)({ const Value t231681 = g_93939; ({ const Value t231682[] = {Value(0.0), glue({TX(13757), ({ const Value t231683 = Value(a2_93940); ({ const Value t231684[] = {Value(3.0)}; invoke(t231683, NM(174), SITE(146675), t231684, uint32_t(1)); }); }), TX(21)})}; invoke(t231681, NM(43), SITE(146676), t231682, uint32_t(2)); }); });
(void)({ const Value t231685 = g_93939; ({ const Value t231686[] = {Value(0.4), glue({TX(13758), ({ const Value t231687 = Value((a2_93940 * 0.35)); ({ const Value t231688[] = {Value(3.0)}; invoke(t231687, NM(174), SITE(146677), t231688, uint32_t(1)); }); }), TX(21)})}; invoke(t231685, NM(43), SITE(146678), t231686, uint32_t(2)); }); });
(void)({ const Value t231689 = g_93939; ({ const Value t231690[] = {Value(1.0), TX(13759)}; invoke(t231689, NM(43), SITE(146679), t231690, uint32_t(2)); }); });
(void)({ const Value t231691 = g_93939; set(x_93925, NM(25), t231691, SITE(146680)); t231691; });
(void)({ const Value t231692 = x_93925; ({ const Value t231693[] = {Value((num(X_93935) - R3_93934)), Value((Y_93936 - R3_93934)), Value((2.0 * R3_93934)), Value((2.0 * R3_93934))}; invoke(t231692, NM(44), SITE(146681), t231693, uint32_t(4)); }); });
}
}
{ double c2_93941 = 0.0;
for (; (c2_93941 < 4.0); (c2_93941 = (c2_93941 + 1.0))) {
for (Walk t231695(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t231695.next();) { const Value t231696 = listOf(t231695.now()); Value part_93942 = element(t231696, 0.0); Value al_93943 = element(t231696, 1.0); Value w_93944 = element(t231696, 2.0);
{
(void)({ const Value t231698 = ({ Value t231697 = G.SPARK_4268; element(t231697, c2_93941); }); set(x_93925, NM(158), t231698, SITE(146682)); t231698; });
(void)({ const Value t231699 = al_93943; set(x_93925, NM(45), t231699, SITE(146683)); t231699; });
(void)({ const double t231701 = ({ double t231700 = (Jmax(0.5, (0.011 * num(k_93928))) * num(w_93944)); (t231700 * (1.0 - (0.1 * c2_93941))); }); set(x_93925, NM(162), Value(t231701), SITE(146684)); t231701; });
(void)({ const Value t231702 = x_93925; invoke(t231702, NM(159), SITE(146685), nullptr, uint32_t(0)); });
{ double i_93945 = 0.0;
for (; ({ double t231704 = i_93945; less(Value(t231704), lengthOf(K_93927, SITE(146686)), 0); }); (void)(i_93945 = (i_93945 + 6.0))) {
{
if ((!less(element(K_93927, (i_93945 + 4.0)), Value(0.0), 1) || ({ double t231706 = Jmin(3.0, double(i32(((1.0 - ({ Value t231705 = element(K_93927, (i_93945 + 4.0)); (num(t231705) / num(element(K_93927, (i_93945 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t231706 == c2_93941); }))) {
continue;
}
Value X2_93946 = ({ const Value t231707 = v_93926; ({ const Value t231708[] = {element(K_93927, i_93945)}; invoke(t231707, NM(83), SITE(146687), t231708, uint32_t(1)); }); }); double Y2_93947 = (num(y_93929) - (num(element(K_93927, (i_93945 + 1.0))) * num(k_93928))); double q2_93948 = (((0.007 + ((0.01 * Jmod(((i_93945 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_93928)) * num(part_93942));
(void)({ const Value t231709 = x_93925; ({ const Value t231710[] = {X2_93946, Value(Y2_93947)}; invoke(t231709, NM(166), SITE(146688), t231710, uint32_t(2)); }); });
(void)({ const Value t231711 = x_93925; ({ const Value t231712[] = {Value((num(X2_93946) - (({ Value t231713 = element(K_93927, (i_93945 + 2.0)); (num(t231713) - num(get(self, NM(167), SITE(146689)))); }) * q2_93948))), Value(Jmin(num(y_93929), (Y2_93947 + (num(element(K_93927, (i_93945 + 3.0))) * q2_93948))))}; invoke(t231711, NM(165), SITE(146690), t231712, uint32_t(2)); }); });
}
} }
(void)({ const Value t231714 = x_93925; invoke(t231714, NM(163), SITE(146691), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t231715 = 1.0; set(x_93925, NM(45), Value(t231715), SITE(146692)); t231715; });
(void)({ const Value t231716 = was_93933; set(x_93925, NM(220), t231716, SITE(146693)); t231716; });
return undefined;
}
// function 140588
Value w16092(const Call& c) { (void)c;   const Value k_94281 = c.fn->held_()[0];  Value n3_94282 = c[0]; 
return Value((num(n3_94282) * num(k_94281)));
}
// function 141085
Value w16139(const Call& c) { (void)c;   const Value st4_94515 = c.fn->held_()[0];  Value q3_94538 = c[0]; 
return Value(((({ Value t233216 = get(q3_94538, NM(77), SITE(148137)); (num(t233216) - num(get(st4_94515, NM(77), SITE(148138)))); }) < 400.0) && (({ Value t233217 = get(q3_94538, NM(75), SITE(148139)); (num(t233217) - num(get(st4_94515, NM(77), SITE(148140)))); }) > (-40.0))));
}
// function 141849
Value w16197(const Call& c) { (void)c;     Value c2_94859 = c[0]; 
return Value(equal(get(get(c2_94859, NM(1167), SITE(149190)), NM(3531), SITE(149191)), Value(4.0)));
}
// function 142052
Value w16241(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_94916 = c.fn->held_()[0];  Value e_94917 = c[0]; 
Value b_94918 = ({ const Value t234457 = get(e_94917, NM(3542), SITE(149343)); ({ const Value t234458[] = {TX(13830)}; invoke(t234457, NM(3543), SITE(149344), t234458, uint32_t(1)); }); });
if (truthy(({ Value t234460; t234460 = get(({ const Value t234461 = b_94918; if (t234461.none()) goto L234459; get(t234461, NM(2359), SITE(149345)); }), NM(67), SITE(149346)); L234459: t234460; }))) {
{
(void)({ const Value t234462 = get(app_94916, NM(1516), SITE(149347)); ({ const Value t234463[] = {TX(13831), get(get(b_94918, NM(2359), SITE(149348)), NM(67), SITE(149349))}; invoke(t234462, NM(179), SITE(149350), t234463, uint32_t(2)); }); });
(void)({ const Value t234464 = self; ({ const Value t234465[] = {get(self, NM(110), SITE(149351))}; invoke(t234464, NM(371), SITE(149352), t234465, uint32_t(1)); }); });
}
} else {
if (truthy(b_94918)) {
{
(void)({ const Value t234466 = app_94916; ({ const Value t234467[] = {Value(num(get(get(b_94918, NM(2359), SITE(149353)), NM(110), SITE(149354))))}; invoke(t234466, NM(917), SITE(149355), t234467, uint32_t(1)); }); });
(void)({ const Value t234468 = self; ({ const Value t234469[] = {Value(num(get(get(b_94918, NM(2359), SITE(149356)), NM(110), SITE(149357))))}; invoke(t234468, NM(371), SITE(149358), t234469, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 142227
Value w16269(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234746 = self; invoke(t234746, NM(3557), SITE(149651), nullptr, uint32_t(0)); });
}
// function 143799
Value w16547(const Call& c) { Globals& G = *now_; (void)c;     Value e_95575 = c[0]; 
return Value(({ double t237518 = ({ Value t237514 = get(e_95575, NM(1617), SITE(151874)); (num(t237514) * (1.0 - num(({ const Value t237513[] = {get(e_95575, NM(104), SITE(151875)), Value((-7.0)), Value((-3.0))}; call(G.up3_4386, undefined, t237513, uint32_t(3)); })))); }); (t237518 * num(({ Value t237517 = ({ Value t237516 = ({ double t237515 = (0.4 * num(get(e_95575, NM(263), SITE(151876)))); add(Value(t237515), get(e_95575, NM(3658), SITE(151877))); }); add(t237516, get(e_95575, NM(326), SITE(151878))); }); add(t237517, get(e_95575, NM(3657), SITE(151879))); }))); }));
}
// function 143848
Value w16592(const Call& c) { Globals& G = *now_; (void)c;     Value e_95620 = c[0]; 
return Value(({ Value t237850 = ({ const Value t237846[] = {e_95620}; call(G.big2_4397, undefined, t237846, uint32_t(1)); }); (num(t237850) * ({ double t237849 = ({ double t237848 = ({ double t237847 = (0.35 * num(get(e_95620, NM(326), SITE(152030)))); (t237847 + (0.9 * num(get(e_95620, NM(263), SITE(152031))))); }); (t237848 + (0.8 * num(get(e_95620, NM(3658), SITE(152032))))); }); (t237849 + (0.5 * num(get(e_95620, NM(3657), SITE(152033))))); })); }));
}
// function 143959
Value w16646(const Call& c) { (void)c;     Value e_95682 = c[0]; 
return Value(({ double t238081 = ({ double t238080 = ({ double t238077 = ({ double t238074 = (truthy(({ const Value t238070 = e_95682; ({ const Value t238071[] = {TX(155)}; invoke(t238070, NM(53), SITE(152129), t238071, uint32_t(1)); }); })) ? 0.15 : 1.0); (t238074 * num(({ const Value t238072 = e_95682; ({ const Value t238073[] = {TX(205), TX(13997)}; invoke(t238072, NM(53), SITE(152130), t238073, uint32_t(2)); }); }))); }); (t238077 * num(({ const Value t238075 = e_95682; ({ const Value t238076[] = {Value((-2.0)), Value(4.0)}; invoke(t238075, NM(377), SITE(152131), t238076, uint32_t(2)); }); }))); }); (t238080 * num(({ const Value t238078 = e_95682; ({ const Value t238079[] = {Value(70.0), Value(225.0)}; invoke(t238078, NM(395), SITE(152132), t238079, uint32_t(2)); }); }))); }); (t238081 * (truthy(get(e_95682, NM(3088), SITE(152133))) ? 1.1 : 0.8)); }));
}
// function 143985
Value w16672(const Call& c) { (void)c;     Value e_95708 = c[0]; 
return Value(({ double t238283 = ({ double t238282 = (equal(get(e_95708, NM(78), SITE(152239)), TX(34)) ? (0.02 + (0.6 * num(({ const Value t238277 = e_95708; ({ const Value t238278[] = {Value(2200.0)}; invoke(t238277, NM(197), SITE(152237), t238278, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t238279 = e_95708; ({ const Value t238280[] = {Value(2200.0)}; invoke(t238279, NM(197), SITE(152238), t238280, uint32_t(1)); }); }))))); (t238282 * ({ double t238281 = (0.7 + (0.8 * num(get(e_95708, NM(3658), SITE(152240))))); (t238281 + (0.5 * num(get(e_95708, NM(326), SITE(152241))))); })); }); (t238283 * double(less(get(e_95708, NM(182), SITE(152242)), Value(1900.0), 0))); }));
}
// function 144009
Value w16693(const Call& c) { (void)c;     Value e_95729 = c[0]; 
return Value(({ double t238430 = ({ double t238429 = ({ Value t238426 = ({ const Value t238422 = e_95729; ({ const Value t238423[] = {TX(88), TX(1903), TX(1746)}; invoke(t238422, NM(53), SITE(152318), t238423, uint32_t(3)); }); }); (num(t238426) * (truthy(({ const Value t238424 = e_95729; ({ const Value t238425[] = {TX(1743)}; invoke(t238424, NM(53), SITE(152319), t238425, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238429 * num(({ const Value t238427 = e_95729; ({ const Value t238428[] = {Value(1.0), Value(6.0)}; invoke(t238427, NM(377), SITE(152320), t238428, uint32_t(2)); }); }))); }); (t238430 * (truthy(get(e_95729, NM(3088), SITE(152321))) ? 0.9 : 1.1)); }));
}
// function 144062
Value w16742(const Call& c) { (void)c;     Value e_95778 = c[0]; 
return Value((({ Value t238742 = ({ const Value t238738 = e_95778; ({ const Value t238739[] = {TX(199)}; invoke(t238738, NM(53), SITE(152502), t238739, uint32_t(1)); }); }); (num(t238742) * num(({ const Value t238740 = e_95778; ({ const Value t238741[] = {Value((-3.0)), Value(1.0)}; invoke(t238740, NM(377), SITE(152503), t238741, uint32_t(2)); }); }))); }) * 1.6));
}
// function 144303
Value w16806(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far7_95895 = c.fn->held_()[0]; const Value t_95894 = c.fn->held_()[1];  Value r_95903 = c[0]; 
return Value((!truthy(({ const Value t239428 = ({ const Value t239425[] = {r_95903}; call(far7_95895, undefined, t239425, uint32_t(1)); }); truthy(t239428) ? t239428 : Value(((less(get(r_95903, NM(494), SITE(153015)), t_95894, 1) && less(get(r_95903, NM(115), SITE(153016)), Value(0.0), 2)) && (less(t_95894, get(r_95903, NM(869), SITE(153017)), 1) || less(({ const Value t239426 = self; ({ const Value t239427[] = {get(r_95903, NM(167), SITE(153018))}; invoke(t239426, NM(1883), SITE(153019), t239427, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t239429 = get(self, NM(12), SITE(153020)); ({ const Value t239430[] = {get(r_95903, NM(167), SITE(153021)), t_95894}; invoke(t239429, NM(179), SITE(153022), t239430, uint32_t(2)); }); }); (false); })));
}
// takes_ 144514
Value w16841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96035 = c[0]; 
return ({ const Value t239844 = get(self, NM(112), SITE(153413)); ({ const Value t239845[] = {k_96035}; invoke(t239844, NM(2804), SITE(153414), t239845, uint32_t(1)); }); });
}
// C5 145134
Value w16901(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_96281 = num(c.fn->held_()[0]);  Value k_96291 = c[0]; Value w_96292 = c[1]; Value d_96293 = c[2]; 
return ({ const Value t240850 = self; ({ const Value t240851[] = {k_96291, w_96292, Value((num(d_96293) - 3.0)), made(SHAPE(2327), {Value(side7_96281), Value(0.3), TX(3308)})}; invoke(t240850, NM(3616), SITE(154361), t240851, uint32_t(4)); }); });
}
// function 146466
Value w17102(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_96977 = c[0]; 
return ({ const Value t243019 = ({ const Value t243017 = global(NM(50), SITE(156308)); ({ const Value t243018[] = {get(self, NM(937), SITE(156309))}; invoke(t243017, NM(1294), SITE(156310), t243018, uint32_t(1)); }); }); ({ const Value t243020[] = {Value(function(w17103, "", 2, {k2_96977, self}, 2)), Value(0.5)}; invoke(t243019, NM(498), SITE(156311), t243020, uint32_t(2)); }); });
}
// function 146818
Value w17139(const Call& c) { (void)c;     Value v_97109 = c[0]; 
return Value(!equal(v_97109, ({ 0.0; undefined; })));
}
// foot8 146860
Value f17146(Value a2_97161, Value b_97162, Value l_97163, Value al_97164, Value x_97131, Value k_97134) { if (missing(al_97164)) al_97164 = Value(0.4); 
return ({ double t243775 = Jmax(2.0, (0.07 * num(k_97134))); f1760(x_97131, a2_97161, b_97162, l_97163, Value(t243775), listed({Value(8.0), Value(12.0), Value(14.0)}), al_97164); });
}
Value w17146(const Call& c) { (void)c; const Value x_97131 = c.fn->held_()[0]; const Value k_97134 = c.fn->held_()[1]; return Value(f17146(c[0], c[1], c[2], c[3], x_97131, k_97134)); }
// lamp8 148107
Value f17245(Value q2_97765, Value L3_97689, Value lit6_97693, double hazy2_97697) { Globals& G = *now_; 
return ({ const Value t245401[] = {({ const Value t245402[] = {({ const Value t245403[] = {({ const Value t245404 = L3_97689; ({ const Value t245405[] = {({ const Value t245406[] = {q2_97765, Value(0.86)}; call(G.dim11_4486, undefined, t245406, uint32_t(2)); })}; invoke(t245404, NM(267), SITE(158349), t245405, uint32_t(1)); }); }), q2_97765, lit6_97693}; call(G.mixc2_1626, undefined, t245403, uint32_t(3)); }), get(L3_97689, NM(274), SITE(158350)), Value(hazy2_97697)}; call(G.mixc2_1626, undefined, t245402, uint32_t(3)); })}; call(G.css2_1625, undefined, t245401, uint32_t(1)); });
}
// part 148177
Value w17248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97788 = c[0]; Value finish2_97789 = c[1]; 
Value S37_97790 = get(get(self, NM(986), SITE(158360)), NM(1743), SITE(158361)); Value key7_97791 = n3_97788;
Value M7_97792 = get(self, NM(1377), SITE(158362));
if (((!truthy(M7_97792) || !equal(get(M7_97792, NM(1743), SITE(158363)), S37_97790)) || !equal(get(M7_97792, NM(1701), SITE(158364)), finish2_97789))) {
{
(void)(M7_97792 = ({ const Value t245420 = construct(global(NM(396), SITE(158365)), nullptr, uint32_t(0)); set(self, NM(1377), t245420, SITE(158366)); t245420; }));
(void)({ const Value t245421 = S37_97790; set(M7_97792, NM(1743), t245421, SITE(158367)); t245421; });
(void)({ const Value t245422 = finish2_97789; set(M7_97792, NM(1701), t245422, SITE(158368)); t245422; });
}
}
Value q2_97793 = ({ const Value t245423 = M7_97792; ({ const Value t245424[] = {key7_97791}; invoke(t245423, NM(176), SITE(158369), t245424, uint32_t(1)); }); });
if (!truthy(q2_97793)) {
{
Value k_97794 = f3822(S37_97790, n3_97788, Value((-1.0)), finish2_97789, MISSING);
(void)({ const Value t245425 = get(k_97794, NM(181), SITE(158370)); ({ const Value t245426[] = {Value(function(w17249, "", 2, {}, 2))}; invoke(t245425, NM(21), SITE(158371), t245426, uint32_t(1)); }); });
Value l_97795 = ({ const Value t245427 = get(k_97794, NM(181), SITE(158372)); ({ const Value t245428[] = {Value(function(w17250, "", 2, {}, 2))}; invoke(t245427, NM(67), SITE(158373), t245428, uint32_t(1)); }); });
(void)(q2_97793 = made(SHAPE(2388), {({ const Value t245429 = l_97795; ({ const Value t245430[] = {Value(function(w17251, "", 1, {}, 2))}; invoke(t245429, NM(52), SITE(158374), t245430, uint32_t(1)); }); }), ({ const Value t245431 = l_97795; ({ const Value t245432[] = {Value(function(w17252, "", 1, {}, 2))}; invoke(t245431, NM(52), SITE(158375), t245432, uint32_t(1)); }); }), ({ const Value t245433 = get(k_97794, NM(125), SITE(158376)); ({ const Value t245434[] = {Value(function(w17253, "", 2, {}, 2))}; invoke(t245433, NM(67), SITE(158377), t245434, uint32_t(1)); }); }), get(k_97794, NM(258), SITE(158378)), get(k_97794, NM(1760), SITE(158379))}));
(void)({ const Value t245435 = M7_97792; ({ const Value t245436[] = {key7_97791, q2_97793}; invoke(t245435, NM(179), SITE(158380), t245436, uint32_t(2)); }); });
if (less(get(M7_97792, NM(177), SITE(158381)), Value(60.0), 1)) {
(void)({ const Value t245437 = M7_97792; ({ const Value t245438[] = {get(({ const Value t245440 = ({ const Value t245439 = M7_97792; invoke(t245439, NM(442), SITE(158382), nullptr, uint32_t(0)); }); invoke(t245440, NM(494), SITE(158383), nullptr, uint32_t(0)); }), NM(495), SITE(158384))}; invoke(t245437, NM(496), SITE(158385), t245438, uint32_t(1)); }); });
}
}
}
return q2_97793;
}
// still12 150312
Value w17472(const Call& c) { (void)c;      
return Value(false);
}
// lines 151525
Value w17566(const Call& c) { (void)c;     Value x_99057 = c[0]; 
return listed({listed({TX(2), TX(14434)}), listed({TX(2953), TX(14435), TX(14436)}), listed({TX(2953), TX(14437), TX(14436)}), listed({TX(1392), TX(693)}), listed({TX(2), TX(14438)}), listed({TX(2451), TX(14439), TX(14440)}), listed({TX(2953), TX(14441), TX(14442)}), listed({TX(2), TX(14443)})});
}
// log 151766
Value w17637(const Call& c) { Globals& G = *now_; (void)c;     Value x_99124 = c[0]; 
return glue({TX(14758), (truthy(get(get(x_99124, NM(181), SITE(162354)), NM(3858), SITE(162355))) ? TX(14759) : glue({TX(14760), G.FOOT2_4571, TX(14761)})), TX(14762)});
}
// then 151801
Value w17649(const Call& c) { (void)c;     Value x_99131 = c[0]; Value k_99132 = c[1]; 
return (equal(k_99132, TX(2452)) ? listed({listed({TX(1392), TX(14741)}), listed({TX(2453), TX(14798), TX(14563)}), listed({TX(1392), TX(14799)}), listed({TX(2453), TX(14800), TX(13729)})}) : listed({listed({TX(2453), TX(14801), TX(13729)}), listed({TX(2), TX(14802)})}));
}
// then 151994
Value w17712(const Call& c) { (void)c;     Value x_99186 = c[0]; Value k_99187 = c[1]; 
return (equal(k_99187, TX(205)) ? listed({listed({TX(1392), TX(15015)}), listed({TX(2), TX(15016)}), listed({TX(2451), TX(15017), TX(15018)})}) : (equal(k_99187, TX(2861)) ? listed({listed({TX(2), TX(15019)})}) : listed({listed({TX(2), TX(15020)})})));
}
// log 152266
Value w17787(const Call& c) { Globals& G = *now_; (void)c;     Value x_99264 = c[0]; 
return glue({TX(15319), (truthy(({ const Value t249320[] = {x_99264}; call(G.comes_4578, undefined, t249320, uint32_t(1)); })) ? TX(3641) : TX(15320)), TX(15321)});
}
// none 152267
Value w17788(const Call& c) { (void)c;      
return TX(15322);
}
// function 152331
Value w17811(const Call& c) { (void)c;     Value x_99288 = c[0]; 
return Value((less(get(x_99288, NM(115), SITE(162621)), Value(3.0), 1) && less(get(x_99288, NM(115), SITE(162622)), Value(9.0), 0)));
}
// mixPace 152920
Value w17893(const Call& c) { (void)c;     Value car3_99442 = c[0]; 
return Value((!truthy(get(car3_99442, NM(585), SITE(162754))) ? 1.0 : (!truthy(get(get(car3_99442, NM(585), SITE(162752)), NM(1213), SITE(162753))) ? 1.004 : (equal(get(get(car3_99442, NM(585), SITE(162750)), NM(135), SITE(162751)), TX(14565)) ? 0.994 : 1.002))));
}
// function 153055
Value w17936(const Call& c) { (void)c;   const Value n3_99533 = c.fn->held_()[0];  Value h4_99534 = c[0]; 
return Value(equal(get(h4_99534, NM(115), SITE(162864)), n3_99533));
}
// title 153500
Value w18013(const Call& c) { (void)c;      
return TX(15377);
}
// function 153513
Value w18049(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99663 = c.fn->held_()[0];  Value c2_99664 = c[0]; 
return ({ const Value t249984 = ({ const Value t249983[] = {s2_99663, c2_99664}; call(G.fit_4778, undefined, t249983, uint32_t(2)); }); !truthy(t249984) ? t249984 : Value(!truthy(get(c2_99664, NM(1914), SITE(163065)))); });
}
// horn 153906
Value w18128(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99815 = c[0]; Value id_99816 = c[1]; Value n3_99817 = c[2]; 
(void)({ const Value t250496[] = {s2_99815}; call(G.free2_4787, undefined, t250496, uint32_t(1)); });
Value c2_99818 = ({ const Value t250497[] = {s2_99815, id_99816}; call(G.own7_4714, undefined, t250497, uint32_t(2)); }); Value h4_99819 = ({ const Value t250498[] = {Value(num(n3_99817))}; call(G.hornAt_4726, undefined, t250498, uint32_t(1)); });
(void)({ const Value t250499[] = {({ const Value t250503 = ({ const Value t250500 = c2_99818; !truthy(t250500) ? t250500 : Value(!truthy(get(c2_99818, NM(1909), SITE(163458)))); }); !truthy(t250503) ? t250503 : Value(({ Value t250502 = get(c2_99818, NM(922), SITE(163459)); less(t250502, ({ const Value t250501[] = {s2_99815}; call(G.stamp2_4713, undefined, t250501, uint32_t(1)); }), 2); })); }), TX(2804)}; call(G.need2_4786, undefined, t250499, uint32_t(2)); });
(void)({ const Value t250504[] = {({ const Value t250508 = h4_99819; !truthy(t250508) ? t250508 : ({ const Value t250506 = ({ const Value t250505[] = {get(c2_99818, NM(110), SITE(163460))}; call(G.hornsFor_4728, undefined, t250505, uint32_t(1)); }); ({ const Value t250507[] = {h4_99819}; invoke(t250506, NM(277), SITE(163461), t250507, uint32_t(1)); }); }); }), TX(15486)}; call(G.need2_4786, undefined, t250504, uint32_t(2)); });
(void)({ const Value t250509[] = {Value(({ Value t250510 = get(c2_99818, NM(784), SITE(163462)); !equal(t250510, get(h4_99819, NM(115), SITE(163463))); })), TX(15487)}; call(G.need2_4786, undefined, t250509, uint32_t(2)); });
(void)({ const Value t250512 = s2_99815; Value t250511 = get(t250512, NM(3111), SITE(163464)); if (!truthy(t250511)) { t250511 = Value(array()); set(t250512, NM(3111), t250511, SITE(163465)); } t250511; });
Value k_99820 = ({ const Value t250513 = get(s2_99815, NM(3111), SITE(163466)); ({ const Value t250514[] = {get(h4_99819, NM(115), SITE(163467))}; invoke(t250513, NM(357), SITE(163468), t250514, uint32_t(1)); }); });
if (less(k_99820, Value(0.0), 0)) {
{
(void)({ const Value t250515[] = {s2_99815, get(h4_99819, NM(477), SITE(163469))}; call(G.cash_4789, undefined, t250515, uint32_t(2)); });
(void)f4979(s2_99815, Value((-num(get(h4_99819, NM(477), SITE(163470))))), TX(2912));
}
} else {
(void)({ const Value t250516 = get(s2_99815, NM(3111), SITE(163471)); ({ const Value t250517[] = {k_99820, Value(1.0)}; invoke(t250516, NM(318), SITE(163472), t250517, uint32_t(2)); }); });
}
if (truthy(({ const Value t250518[] = {c2_99818}; call(G.hornOf_4727, undefined, t250518, uint32_t(1)); }))) {
(void)({ const Value t250519 = get(s2_99815, NM(3111), SITE(163473)); ({ const Value t250520[] = {get(c2_99818, NM(784), SITE(163474))}; invoke(t250519, NM(2), SITE(163475), t250520, uint32_t(1)); }); });
}
(void)({ const Value t250521 = get(h4_99819, NM(115), SITE(163476)); set(c2_99818, NM(784), t250521, SITE(163477)); t250521; });
if (less(k_99820, Value(0.0), 0)) {
(void)({ const Value t250522[] = {s2_99815, (truthy(get(h4_99819, NM(2063), SITE(163486))) ? ({ const Value t250523[] = {s2_99815, TX(15488), listed({glue({get(h4_99819, NM(64), SITE(163478)), TX(15489), ({ const Value t250524[] = {get(c2_99818, NM(110), SITE(163479))}; call(G.the_4620, undefined, t250524, uint32_t(1)); }), TX(2755), ({ const Value t250525[] = {get(h4_99819, NM(477), SITE(163480))}; call(G.money_4599, undefined, t250525, uint32_t(1)); }), TX(15490)}), glue({TX(15491), ({ const Value t250526[] = {get(h4_99819, NM(64), SITE(163481))}; call(G.low6_4674, undefined, t250526, uint32_t(1)); }), TX(15492)})})}; call(G.say2_4608, undefined, t250523, uint32_t(3)); }) : ({ const Value t250527[] = {s2_99815, TX(315), listed({glue({TX(15493), ({ const Value t250528[] = {get(c2_99818, NM(110), SITE(163482))}; call(G.the_4620, undefined, t250528, uint32_t(1)); }), TX(2758), ({ const Value t250529[] = {get(h4_99819, NM(64), SITE(163483))}; call(G.low6_4674, undefined, t250529, uint32_t(1)); }), TX(15494)}), glue({get(h4_99819, NM(64), SITE(163484)), TX(2673), ({ const Value t250530[] = {get(h4_99819, NM(477), SITE(163485))}; call(G.money_4599, undefined, t250530, uint32_t(1)); }), TX(15495)})})}; call(G.say2_4608, undefined, t250527, uint32_t(3)); }))}; call(G.note_4676, undefined, t250522, uint32_t(2)); });
}
return undefined;
}
// buildPrice 155359
Value w18234(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100079 = c[0]; 
return ({ const Value t251413[] = {Value(({ double t251418 = ({ double t251416 = (num(get(({ Value t251414 = G.CARS4_4610; element(t251414, get(c2_100079, NM(110), SITE(164172))); }), NM(1910), SITE(164173))) * 0.18); (t251416 + (num(get(({ Value t251415 = G.CARS4_4610; element(t251415, get(c2_100079, NM(110), SITE(164174))); }), NM(82), SITE(164175))) * 0.1)); }); (t251418 + (num(get(({ Value t251417 = G.CARS4_4610; element(t251417, get(c2_100079, NM(110), SITE(164176))); }), NM(2011), SITE(164177))) * 0.25)); }))}; call(G.round52_4600, undefined, t251413, uint32_t(1)); });
}
// function 155716
Value w18357(const Call& c) { (void)c;   const Value c2_100279 = c.fn->held_()[0];  Value x_100327 = c[0]; 
return Value(!truthy(element(get(c2_100279, NM(2043), SITE(165373)), x_100327)));
}
// function 155746
Value w18369(const Call& c) { (void)c;   const Value c2_100346 = c.fn->held_()[0]; const Value now4_100347 = c.fn->held_()[1]; const Value s2_100344 = c.fn->held_()[2];  Value p_100351 = c[0]; Value n3_100352 = c[1]; 
return f18368(n3_100352, get(p_100351, NM(115), SITE(165441)), c2_100346, now4_100347, s2_100344);
}
// par 155781
Value w18403(const Call& c) { Globals& G = *now_; (void)c;     Value i_100409 = c[0]; 
return element(get(element(G.T3_4615, i_100409), NM(1855), SITE(165703)), 2.0);
}
// function 156954
Value w18550(const Call& c) { (void)c;     Value q2_100772 = c[0]; 
return Value((num(q2_100772) / 100.0));
}
// function 157015
Value w18555(const Call& c) { (void)c;     Value p_100800 = c[0]; 
return ({ const Value t254005 = ({ const Value t254003 = p_100800; ({ const Value t254004[] = {Value(function(w18556, "", 1, {}, 2))}; invoke(t254003, NM(16), SITE(166978), t254004, uint32_t(1)); }); }); ({ const Value t254006[] = {TX(197)}; invoke(t254005, NM(17), SITE(166979), t254006, uint32_t(1)); }); });
}
// stands 157419
Value w18634(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_4983;
}
// function 158605
Value w18805(const Call& c) { (void)c;      
return Value(1.0);
}
// DIM 158645
Value w18834(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_5016;
}
// shadesOn 160268
Value w19041(const Call& c) { (void)c;     Value p_101837 = c[0]; Value t256736 = c[1]; if (t256736.undef()) t256736 = Value(1.0); Value s2_101838 = t256736; 
(void)({ const Value t256737 = p_101837; ({ const Value t256738[] = {Value(((-0.07) * num(s2_101838))), Value(0.0), Value((0.06 * num(s2_101838))), Value((0.034 * num(s2_101838))), TX(14151), Value(0.0), Value(0.01)}; invoke(t256737, NM(126), SITE(169021), t256738, uint32_t(7)); }); });
(void)({ const Value t256739 = p_101837; ({ const Value t256740[] = {Value((0.01 * num(s2_101838))), Value(0.0), Value((0.06 * num(s2_101838))), Value((0.034 * num(s2_101838))), TX(14151), Value(0.0), Value(0.01)}; invoke(t256739, NM(126), SITE(169022), t256740, uint32_t(7)); }); });
(void)({ const Value t256741 = p_101837; ({ const Value t256742[] = {listed({listed({Value(((-0.07) * num(s2_101838))), Value((0.03 * num(s2_101838)))}), listed({Value((0.07 * num(s2_101838))), Value((0.03 * num(s2_101838)))})}), TX(14151), Value((0.008 * num(s2_101838)))}; invoke(t256741, NM(183), SITE(169023), t256742, uint32_t(3)); }); });
return undefined;
}
// function 160420
Value w19058(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101897 = c[0]; 
return ({ const Value t257010[] = {p3_101897, Value(1.0)}; call(G.lying_1502, undefined, t257010, uint32_t(2)); });
}
// still 160549
Value w19082(const Call& c) { Globals& G = *now_; (void)c;     Value x_101969 = c[0]; Value V3_101970 = c[1]; Value P14_101971 = c[2]; Value s2_101972 = c[3]; 
const Value t257161 = V3_101970; needObject(t257161); Value k_101973 = get(t257161, NM(135), SITE(169276)); Value X_101974 = get(t257161, NM(83), SITE(169277)); Value g_101975 = get(t257161, NM(8), SITE(169278)); Value w_101976 = get(t257161, NM(4), SITE(169279)); Value h4_101977 = get(t257161, NM(182), SITE(169280)); Value B12_101978 = get(V3_101970, NM(88), SITE(169281)); Value R3_101979 = ({ const Value t257162[] = {Value(41.0)}; call(G.rng6_5085, undefined, t257162, uint32_t(1)); }); Value p_101980 = ({ const Value t257163[] = {x_101969, k_101973}; construct(G.Pen2_1493, t257163, uint32_t(2)); }); double L3_101981 = (num(w_101976) / num(k_101973));
Value G16_101982 = ({ const Value t257164 = x_101969; ({ const Value t257165[] = {Value(0.0), Value(0.0), Value(0.0), B12_101978}; invoke(t257164, NM(265), SITE(169282), t257165, uint32_t(4)); }); });
(void)({ const Value t257166 = G16_101982; ({ const Value t257167[] = {Value(0.0), TX(16612)}; invoke(t257166, NM(43), SITE(169283), t257167, uint32_t(2)); }); });
(void)({ const Value t257168 = G16_101982; ({ const Value t257169[] = {Value(1.0), TX(16613)}; invoke(t257168, NM(43), SITE(169284), t257169, uint32_t(2)); }); });
(void)({ const Value t257170 = G16_101982; set(x_101969, NM(25), t257170, SITE(169285)); t257170; });
(void)({ const Value t257171 = x_101969; ({ const Value t257172[] = {Value(0.0), Value(0.0), w_101976, B12_101978}; invoke(t257171, NM(44), SITE(169286), t257172, uint32_t(4)); }); });
{ double n3_101983 = 0.0;
for (; (n3_101983 < 60.0); (n3_101983 = (n3_101983 + 1.0))) {
{
(void)({ const Value t257174 = glue({TX(3766), Value((0.7 * num(call(R3_101979, undefined, nullptr, uint32_t(0))))), TX(21)}); set(x_101969, NM(25), t257174, SITE(169287)); t257174; });
(void)({ const Value t257175 = x_101969; ({ const Value t257176[] = {Value((num(call(R3_101979, undefined, nullptr, uint32_t(0))) * num(w_101976))), Value(((num(call(R3_101979, undefined, nullptr, uint32_t(0))) * num(B12_101978)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t257175, NM(44), SITE(169288), t257176, uint32_t(4)); }); });
}
} }
(void)({ const Value t257177 = p_101980; ({ const Value t257178[] = {({ const Value t257179[] = {add(get(P14_101971, NM(128), SITE(169289)), Value(2.6))}; call(X_101974, undefined, t257179, uint32_t(1)); }), Value(Jmax(26.0, (num(B12_101978) - (3.6 * num(k_101973))))), Value(function(w19083, "", 1, {}, 2))}; invoke(t257177, NM(53), SITE(169290), t257178, uint32_t(3)); }); });
(void)({ const Value t257180 = p_101980; ({ const Value t257181[] = {Value(0.0), B12_101978, Value(function(w19084, "", 1, {Value(L3_101981), R3_101979}, 2))}; invoke(t257180, NM(53), SITE(169291), t257181, uint32_t(3)); }); });
(void)(G16_101982 = ({ const Value t257182 = x_101969; ({ const Value t257183[] = {Value(0.0), B12_101978, Value(0.0), h4_101977}; invoke(t257182, NM(265), SITE(169292), t257183, uint32_t(4)); }); }));
(void)({ const Value t257184 = G16_101982; ({ const Value t257185[] = {Value(0.0), TX(16614)}; invoke(t257184, NM(43), SITE(169293), t257185, uint32_t(2)); }); });
(void)({ const Value t257186 = G16_101982; ({ const Value t257187[] = {Value(1.0), TX(4430)}; invoke(t257186, NM(43), SITE(169294), t257187, uint32_t(2)); }); });
(void)({ const Value t257188 = G16_101982; set(x_101969, NM(25), t257188, SITE(169295)); t257188; });
(void)({ const Value t257189 = x_101969; ({ const Value t257190[] = {Value(0.0), B12_101978, w_101976, Value((num(h4_101977) - num(B12_101978)))}; invoke(t257189, NM(44), SITE(169296), t257190, uint32_t(4)); }); });
{ double n3_101990 = 0.0;
for (; (n3_101990 < (L3_101981 * 30.0)); (n3_101990 = (n3_101990 + 1.0))) {
{
double a2_101991 = (num(call(R3_101979, undefined, nullptr, uint32_t(0))) * num(w_101976)); Value b_101992 = add(B12_101978, Value(({ Value t257192 = call(R3_101979, undefined, nullptr, uint32_t(0)); (num(t257192) * (num(h4_101977) - num(B12_101978))); })));
(void)({ const Value t257193 = (less(call(R3_101979, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4431) : TX(16615)); set(x_101969, NM(158), t257193, SITE(169297)); t257193; });
(void)({ const double t257194 = 1.2; set(x_101969, NM(162), Value(t257194), SITE(169298)); t257194; });
(void)({ const Value t257195 = x_101969; invoke(t257195, NM(159), SITE(169299), nullptr, uint32_t(0)); });
(void)({ const Value t257196 = x_101969; ({ const Value t257197[] = {Value(a2_101991), b_101992}; invoke(t257196, NM(166), SITE(169300), t257197, uint32_t(2)); }); });
(void)({ const Value t257198 = x_101969; ({ const Value t257199[] = {Value((a2_101991 + ((num(call(R3_101979, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_101992) - (0.12 * num(k_101973))))}; invoke(t257198, NM(165), SITE(169301), t257199, uint32_t(2)); }); });
(void)({ const Value t257200 = x_101969; invoke(t257200, NM(163), SITE(169302), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 162247
Value w19218(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102345 = c[0]; 
return ({ const Value t257872[] = {p2_102345}; call(G.creeper_1508, undefined, t257872, uint32_t(1)); });
}
// at 162293
Value w19234(const Call& c) { (void)c;   const double stop2_102382 = num(c.fn->held_()[0]); const Value P14_102376 = c.fn->held_()[1]; const Value w_102381 = c.fn->held_()[2]; const Value r_102378 = c.fn->held_()[3]; const Value G16_102377 = c.fn->held_()[4]; const Value a2_102379 = c.fn->held_()[5]; const Value c2_102375 = c.fn->held_()[6]; const double v_102380 = num(c.fn->held_()[7]);  Value t_102386 = c[0]; 
double back5_102387 = ((({ double t257969 = Jmin((stop2_102382 - 0.5), (num(get(P14_102376, NM(300), SITE(169794))) - 0.9)); (t257969 - num(get(P14_102376, NM(447), SITE(169795)))); }) / 1.9) + 1.9); Value m3_102388 = ({ const Value t257970 = w_102381; ({ const Value t257971[] = {t_102386}; invoke(t257970, NM(53), SITE(169796), t257971, uint32_t(1)); }); }); double x_102389 = (less(t_102386, Value(back5_102387), 0) ? Jmin(num(f19233(t_102386, a2_102379, v_102380)), stop2_102382) : Jmin(stop2_102382, ((num(get(m3_102388, NM(7), SITE(169797))) - 0.1) - num(r_102378)))); bool gone2_102390 = less(t_102386, Value((num(get(w_102381, NM(122), SITE(169798))) - 0.1)), 1);
if ((({ Value t257972 = get(m3_102388, NM(111), SITE(169799)); !equal(t257972, ({ 0.0; undefined; })); }) && less(t_102386, Value(back5_102387), 1))) {
{
(void)({ const double t257973 = (-1.0); set(m3_102388, NM(114), Value(t257973), SITE(169800)); t257973; });
(void)({ const double t257974 = 1.0; set(m3_102388, NM(635), Value(t257974), SITE(169801)); t257974; });
(void)({ const Value t257975 = made(SHAPE(608), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_102388, NM(630), t257975, SITE(169802)); t257975; });
}
}
return made(SHAPE(2584), {m3_102388, (gone2_102390 ? Value(array()) : listed({Value(function(w19235, "", 1, {Value(x_102389), r_102378, G16_102377, a2_102379, c2_102375}, 2))}))});
}
// function 162300
Value w19235(const Call& c) { (void)c;   const double x_102389 = num(c.fn->held_()[0]); const Value r_102378 = c.fn->held_()[1]; const Value G16_102377 = c.fn->held_()[2]; const Value a2_102379 = c.fn->held_()[3]; const Value c2_102375 = c.fn->held_()[4];  Value p_102391 = c[0]; 
(void)({ const Value t257976 = p_102391; ({ const Value t257977[] = {Value(x_102389), Value(0.0), Value(function(w19236, "", 1, {}, 2))}; invoke(t257976, NM(431), SITE(169803), t257977, uint32_t(3)); }); });
(void)({ const Value t257978 = p_102391; ({ const Value t257979[] = {Value(x_102389), r_102378, Value(function(w19237, "", 1, {G16_102377, Value(x_102389), a2_102379, r_102378, c2_102375}, 2))}; invoke(t257978, NM(431), SITE(169804), t257979, uint32_t(3)); }); });
return undefined;
}
// at 162316
Value w19242(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102406 = c.fn->held_()[0]; const Value t0_102407 = c.fn->held_()[1];  Value t_102408 = c[0]; 
return made(SHAPE(2629), {({ const Value t258020 = w_102406; ({ const Value t258021[] = {t_102408}; invoke(t258020, NM(53), SITE(169849), t258021, uint32_t(1)); }); }), made(SHAPE(966), {Value(({ double t258025 = ({ Value t258024 = ({ const Value t258022[] = {t_102408, Value(0.0), Value(0.6)}; call(G.S23_5168, undefined, t258022, uint32_t(3)); }); (num(t258024) * (1.0 - num(({ const Value t258023[] = {t_102408, Value((num(get(w_102406, NM(122), SITE(169850))) - 1.2)), Value((num(get(w_102406, NM(122), SITE(169851))) - 0.5))}; call(G.S23_5168, undefined, t258023, uint32_t(3)); })))); }); (t258025 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_102408) - num(t0_102407)) - 2.7)) * 6.0))))); }))})});
}
// stop 162844
Value w19353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t258828 = null; set(self, NM(1642), t258828, SITE(170520)); t258828; });
for (Walk t258829(({ Arr* t258830 = array(1); spread(t258830, ({ const Value t258831 = get(self, NM(101), SITE(170521)); invoke(t258831, NM(442), SITE(170522), nullptr, uint32_t(0)); })); Value{t258830}; })); t258829.next();) { Value w_102703 = t258829.now();
(void)({ const Value t258832 = self; ({ const Value t258833[] = {w_102703}; invoke(t258832, NM(2374), SITE(170523), t258833, uint32_t(1)); }); });
}
return undefined;
}
// function 163025
Value w19375(const Call& c) { (void)c;   const Value I2_102724 = c.fn->held_()[0];  Value a2_102744 = c[0]; Value b_102745 = c[1]; 
return Value(({ Value t258965 = get(element(I2_102724, a2_102744), NM(3622), SITE(170641)); (num(t258965) - num(get(element(I2_102724, b_102745), NM(3622), SITE(170642)))); }));
}
// silence 163259
Value w19399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t259271(({ Arr* t259272 = array(1); spread(t259272, get(self, NM(1356), SITE(170939))); Value{t259272}; })); t259271.next();) { Value v_102832 = t259271.now();
(void)({ const Value t259273 = self; ({ const Value t259274[] = {v_102832, Value(0.05)}; invoke(t259273, NM(911), SITE(170940), t259274, uint32_t(2)); }); });
}
(void)({ const Value t259275 = Value(object()); set(self, NM(1441), t259275, SITE(170941)); t259275; });
return undefined;
}
// draw 163633
Value w19462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_102986 = ({ Value t260003; t260003 = ({ const Value t260004 = get(self, NM(77), SITE(171698)); if (t260004.none()) goto L260002; invoke(t260004, NM(1186), SITE(171699), nullptr, uint32_t(0)); }); L260002: t260003; });
if ((!truthy(x_102986) || !truthy(get(self, NM(419), SITE(171700))))) {
return undefined;
}
(void)({ const Value t260005 = self; ({ const Value t260006[] = {x_102986, get(get(self, NM(77), SITE(171701)), NM(4), SITE(171702)), get(get(self, NM(77), SITE(171703)), NM(182), SITE(171704)), get(get(self, NM(77), SITE(171705)), NM(217), SITE(171706))}; invoke(t260005, NM(267), SITE(171707), t260006, uint32_t(4)); }); });
return undefined;
}
// function 163745
Value w19483(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_103002 = c.fn->held_()[0];  Value p2_103067 = c[0]; 
return f5319(p2_103067, get(self, NM(122), SITE(171990)), s2_103002);
}
// function 163892
Value w19503(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103148 = c.fn->held_()[0];  Value p2_103165 = c[0]; 
(void)({ const Value t260525[] = {p2_103165}; call(G.creeper_1508, undefined, t260525, uint32_t(1)); });
(void)({ const Value t260526 = p2_103165; ({ const Value t260527[] = {Value(0.12), Value(0.125), Value(function(w19504, "", 1, {t_103148}, 2))}; invoke(t260526, NM(431), SITE(172214), t260527, uint32_t(3)); }); });
return undefined;
}
// function 164263
Value w19586(const Call& c) { (void)c;   const Value t_103337 = c.fn->held_()[0]; const Value kick_103338 = c.fn->held_()[1];  Value p2_103357 = c[0]; 
double s2_103358 = (0.03 * std::sin((num(t_103337) * 2.4)));
(void)({ const Value t261040 = p2_103357; ({ const Value t261041[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(210), Value(0.022)}; invoke(t261040, NM(112), SITE(172687), t261041, uint32_t(6)); }); });
(void)({ const Value t261042 = p2_103357; ({ const Value t261043[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(210), Value(0.022)}; invoke(t261042, NM(112), SITE(172688), t261043, uint32_t(6)); }); });
(void)({ const Value t261044 = p2_103357; ({ const Value t261045[] = {Value(s2_103358), Value(0.3), Value(function(w19587, "", 1, {t_103337, kick_103338}, 2))}; invoke(t261044, NM(431), SITE(172689), t261045, uint32_t(3)); }); });
return undefined;
}
// raced 164601
Value w19627(const Call& c) { (void)c;     Value d_103460 = c[0]; Value play_103461 = c[1]; 
return Value(function(w19628, "", 1, {play_103461, d_103460}, 2));
}
// function 164767
Value w19660(const Call& c) { (void)c;   const Value q2_103524 = c.fn->held_()[0];  Value c2_103526 = c[0]; 
return Value(({ Value t261448 = get(c2_103526, NM(110), SITE(173002)); equal(t261448, get(q2_103524, NM(110), SITE(173003))); }));
}
// line7 164832
Value w19669(const Call& c) { (void)c;     Value s2_103538 = c[0]; Value l_103539 = c[1]; 
return ({ const Value t261539 = listed({get(s2_103538, NM(106), SITE(173087)), get(l_103539, NM(8), SITE(173088)), get(l_103539, NM(4), SITE(173089)), ({ const Value t261537 = get(l_103539, NM(122), SITE(173090)); ({ const Value t261538[] = {Value(0.0), Value(24.0)}; invoke(t261537, NM(211), SITE(173091), t261538, uint32_t(2)); }); })}); ({ const Value t261540[] = {TX(488)}; invoke(t261539, NM(17), SITE(173092), t261540, uint32_t(1)); }); });
}
// arm 166728
Value w19915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_104607 = get(get(self, NM(630), SITE(175057)), NM(549), SITE(175058)); Value t_104608 = get(self, NM(122), SITE(175059));
if (((!truthy(lengthOf(H6_104607, SITE(175060))) || less(t_104608, element(({ const Value t264223 = H6_104607; ({ const Value t264224[] = {Value((-1.0))}; invoke(t264223, NM(53), SITE(175061), t264224, uint32_t(1)); }); }), 0.0), 3)) || less(t_104608, element(element(H6_104607, 0.0), 0.0), 0))) {
return null;
}
double i_104609 = 0.0;
while ((({ double t264225 = i_104609; (t264225 < (num(lengthOf(H6_104607, SITE(175062))) - 2.0)); }) && less(element(element(H6_104607, (i_104609 + 1.0)), 0.0), t_104608, 2))) {
(i_104609 = (i_104609 + 1.0));
}
Value a2_104610 = element(H6_104607, i_104609); Value b_104611 = element(H6_104607, (i_104609 + 1.0)); Value u_104612 = ({ const Value t264226[] = {Value(({ double t264228 = (num(t_104608) - num(element(a2_104610, 0.0))); (t264228 / Jmax(0.001, ({ Value t264227 = element(b_104611, 0.0); (num(t264227) - num(element(a2_104610, 0.0))); }))); }))}; call(G.ease25_5364, undefined, t264226, uint32_t(1)); }); Value x_104613 = ({ const Value t264229[] = {element(a2_104610, 1.0), element(b_104611, 1.0), u_104612}; call(G.mix36_5363, undefined, t264229, uint32_t(3)); }); double arc2_104614 = ((((std::fabs(({ Value t264230 = element(a2_104610, 1.0); (num(t264230) - num(element(b_104611, 1.0))); })) > 0.1) && less(element(a2_104610, 1.0), Value(1.0), 0)) && less(element(b_104611, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_104612) * M_PI))) : 0.0);
return made(SHAPE(2714), {x_104613, add(({ const Value t264231[] = {element(a2_104610, 2.0), element(b_104611, 2.0), u_104612}; call(G.mix36_5363, undefined, t264231, uint32_t(3)); }), Value(arc2_104614)), element(a2_104610, 3.0), element(({ const Value t264232[] = {get(get(self, NM(630), SITE(175063)), NM(907), SITE(175064)), t_104608}; call(G.last2_5381, undefined, t264232, uint32_t(2)); }), 1.0)});
}
// man2 167370
Value w19997(const Call& c) { Globals& G = *now_; (void)c;     Value p_104961 = c[0]; Value a2_104962 = c[1]; Value who4_104963 = c[2]; Value t265153 = c[3]; if (t265153.undef()) t265153 = Value(object()); Value o_104964 = t265153; Value t265154 = c[4]; if (t265154.undef()) t265154 = Value(0.0); Value y_104965 = t265154; 
Value q2_104966 = ({ Obj* t265155 = object(2); copyInto(t265155, ({ const Value t265157 = ({ const Value t265156 = element(G.WHO2_5417, who4_104963); truthy(t265156) ? t265156 : element(G.LOOKS4_5170, who4_104963); }); truthy(t265157) ? t265157 : get(G.LOOKS4_5170, NM(908), SITE(175700)); })); copyInto(t265155, o_104964); Value{t265155}; });
(void)({ const Value t265160 = ({ const Value t265159 = ({ const Value t265158 = get(o_104964, NM(122), SITE(175701)); truthy(t265158) ? t265158 : Value(0.0); }); set(q2_104966, NM(122), t265159, SITE(175702)); t265159; }); set(q2_104966, NM(123), t265160, SITE(175703)); t265160; });
if ((!truthy(y_104965) && !equal(get(o_104964, NM(315), SITE(175704)), Value(0.0)))) {
(void)({ const Value t265161 = p_104961; ({ const Value t265162[] = {a2_104962, Value(0.32), Value(0.42), Value(0.045)}; invoke(t265161, NM(315), SITE(175705), t265162, uint32_t(4)); }); });
}
(void)({ const Value t265163[] = {p_104961, a2_104962, y_104965, Value(function(w19998, "", 2, {q2_104966}, 2))}; call(G.px2_5290, undefined, t265163, uint32_t(4)); });
return undefined;
}
// function 167417
Value w20010(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105039 = c.fn->held_()[0];  Value p2_105040 = c[0]; 
return ({ const Value t265239[] = {p2_105040, made(SHAPE(570), {c2_105039})}; call(G.mug_1529, undefined, t265239, uint32_t(2)); });
}
// page3 167529
Value w20024(const Call& c) { Globals& G = *now_; (void)c;     Value p_105114 = c[0]; Value W8_105115 = c[1]; Value h4_105116 = c[2]; Value no_105117 = c[3]; Value f3_105118 = c[4]; 
(void)({ const Value t265440 = p_105114; ({ const Value t265441[] = {Value(0.0), Value(0.0), W8_105115, h4_105116, TX(17296), G.INK20_5408, Value(0.003), Value(0.0025)}; invoke(t265440, NM(126), SITE(175804), t265441, uint32_t(8)); }); });
(void)({ const Value t265442 = p_105114; ({ const Value t265443[] = {Value(0.012), Value((num(h4_105116) - 0.02)), Value((num(W8_105115) - 0.024)), Value(0.0016), TX(17297), Value(0.0)}; invoke(t265442, NM(126), SITE(175805), t265443, uint32_t(6)); }); });
(void)({ const Value t265444 = p_105114; ({ const Value t265445[] = {Value(toStr(no_105117)), Value((num(W8_105115) / 2.0)), Value((num(h4_105116) - 0.0165)), Value(0.011), TX(17298), TX(11), Value(600.0)}; invoke(t265444, NM(122), SITE(175806), t265445, uint32_t(7)); }); });
(void)({ const Value t265446[] = {p_105114}; call(f3_105118, undefined, t265446, uint32_t(1)); });
return undefined;
}
// heardcard 167762
Value w20051(const Call& c) { (void)c;     Value q2_105209 = c[0]; 
return made(SHAPE(2730), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3309), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(693), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(693), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4586), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w20052, "back", 1, {}, 2)), Value(function(w20054, "live", 2, {}, 2))});
}
// torch 168174
Value w20125(const Call& c) { Globals& G = *now_; (void)c;     Value t_105388 = c[0]; 
Value w_105389 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_105390 = 0.0;
while ((({ double t266178 = i_105390; (t266178 < (num(lengthOf(w_105389, SITE(176120))) - 2.0)); }) && less(element(element(w_105389, (i_105390 + 1.0)), 0.0), t_105388, 2))) {
(i_105390 = (i_105390 + 1.0));
}
Value u_105391 = ({ const Value t266179[] = {t_105388, element(element(w_105389, i_105390), 0.0), element(element(w_105389, (i_105390 + 1.0)), 0.0)}; call(G.st3_5365, undefined, t266179, uint32_t(3)); }); Value x_105392 = ({ const Value t266180[] = {element(element(w_105389, i_105390), 1.0), element(element(w_105389, (i_105390 + 1.0)), 1.0), u_105391}; call(G.mix38_5410, undefined, t266180, uint32_t(3)); }); Value y_105393 = ({ const Value t266181[] = {element(element(w_105389, i_105390), 2.0), element(element(w_105389, (i_105390 + 1.0)), 2.0), u_105391}; call(G.mix38_5410, undefined, t266181, uint32_t(3)); }); double k_105394 = (less(t_105388, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t266182[] = {t_105388, Value(7.4), Value(8.3)}; call(G.st3_5365, undefined, t266182, uint32_t(3)); })))) : 1.0);
return listed({listed({x_105392, y_105393, Value((0.95 * k_105394)), Value((0.62 * k_105394)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_105392, y_105393, Value((0.5 * k_105394)), Value((0.34 * k_105394)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// shows2 168689
Value w20211(const Call& c) { Globals& G = *now_; (void)c;     Value k_105609 = c[0]; 
return Value((equal(k_105609, TX(2756)) || !!truthy(element(G.SHOW2_5444, k_105609))));
}
// hand5 169448
Value w20306(const Call& c) { (void)c;     Value p_105973 = c[0]; Value s2_105974 = c[1]; Value a2_105975 = c[2]; Value b_105976 = c[3]; Value size2_105977 = c[4]; Value t267667 = c[5]; if (t267667.undef()) t267667 = TX(17629); Value c2_105978 = t267667; Value t267668 = c[6]; if (t267668.undef()) t267668 = Value(0.0); Value rot_105979 = t267668; 
return ({ const Value t267669 = p_105973; ({ const Value t267670[] = {a2_105975, b_105976, Value(function(w20307, "", 1, {size2_105977, c2_105978, s2_105974}, 2)), rot_105979}; invoke(t267669, NM(431), SITE(176838), t267670, uint32_t(4)); }); });
}
// function 169466
Value w20313(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105989 = c[0]; 
(void)({ const Value t267692 = p2_105989; ({ const Value t267693[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(17631), G.INK21_5463, Value(0.002), Value(0.0016)}; invoke(t267692, NM(126), SITE(176851), t267693, uint32_t(8)); }); });
{ double i_105990 = 0.0;
for (; (i_105990 < 14.0); (i_105990 = (i_105990 + 1.0))) {
(void)({ const Value t267695 = p2_105989; ({ const Value t267696[] = {listed({listed({Value(0.01), Value((0.285 - (i_105990 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_105990 * 0.02)))})}), TX(17632), Value(0.0008)}; invoke(t267695, NM(183), SITE(176852), t267696, uint32_t(3)); }); });
} }
(void)({ const Value t267697 = p2_105989; ({ const Value t267698[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(17633), Value(0.001)}; invoke(t267697, NM(183), SITE(176853), t267698, uint32_t(3)); }); });
for (Walk t267699(listed({Value(0.1), Value(0.2)})); t267699.next();) { Value a2_105991 = t267699.now();
(void)({ const Value t267700 = p2_105989; ({ const Value t267701[] = {listed({listed({a2_105991, Value(0.0)}), listed({a2_105991, Value(0.32)})}), TX(17634), Value(0.0016)}; invoke(t267700, NM(183), SITE(176854), t267701, uint32_t(3)); }); });
}
(void)({ const Value t267702 = p2_105989; ({ const Value t267703[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(17634), Value(0.0016)}; invoke(t267702, NM(183), SITE(176855), t267703, uint32_t(3)); }); });
(void)({ const Value t267704[] = {p2_105989, TX(17635), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_5507, undefined, t267704, uint32_t(5)); });
(void)({ const Value t267705[] = {p2_105989, TX(17636), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_5507, undefined, t267705, uint32_t(5)); });
(void)({ const Value t267706[] = {p2_105989, TX(17637), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_5507, undefined, t267706, uint32_t(5)); });
(void)({ const Value t267707[] = {p2_105989, TX(17638), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_5507, undefined, t267707, uint32_t(5)); });
(void)({ const Value t267708[] = {p2_105989, TX(17639), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_5507, undefined, t267708, uint32_t(5)); });
(void)({ const Value t267709[] = {p2_105989, TX(17640), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_5507, undefined, t267709, uint32_t(5)); });
(void)({ const Value t267710 = p2_105989; ({ const Value t267711[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(17641), Value(0.003)}; invoke(t267710, NM(183), SITE(176856), t267711, uint32_t(3)); }); });
(void)({ const Value t267712 = p2_105989; ({ const Value t267713[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(17641), Value(0.003)}; invoke(t267712, NM(183), SITE(176857), t267713, uint32_t(3)); }); });
return undefined;
}
// function 169552
Value w20328(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106022 = c[0]; 
(void)({ const Value t267853 = p2_106022; ({ const Value t267854[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t267855 = p2_106022; ({ const Value t267856[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(17660)}), listed({Value(0.5), TX(17661)}), listed({Value(1.0), TX(17662)})}; invoke(t267855, NM(236), SITE(176917), t267856, uint32_t(7)); }); }), G.INK21_5463, Value(0.002), Value(0.003)}; invoke(t267853, NM(126), SITE(176918), t267854, uint32_t(8)); }); });
{ double i_106023 = 0.0;
for (; (i_106023 < 210.0); (i_106023 = (i_106023 + 1.0))) {
(void)({ const Value t267858 = p2_106022; ({ const Value t267859[] = {listed({listed({Value((i_106023 * 0.01)), Value(0.05)}), listed({Value((i_106023 * 0.01)), Value((truthy(Jmod(i_106023, 10.0)) ? 0.042 : 0.032))})}), TX(5333), Value(0.001)}; invoke(t267858, NM(183), SITE(176919), t267859, uint32_t(3)); }); });
} }
{ double i_106024 = 0.0;
for (; (i_106024 < 83.0); (i_106024 = (i_106024 + 1.0))) {
(void)({ const Value t267861 = p2_106022; ({ const Value t267862[] = {listed({listed({Value((i_106024 * 0.0254)), Value(0.0)}), listed({Value((i_106024 * 0.0254)), Value((truthy(Jmod(i_106024, 12.0)) ? 0.008 : 0.018))})}), TX(3816), Value(0.001)}; invoke(t267861, NM(183), SITE(176920), t267862, uint32_t(3)); }); });
} }
{ double i_106025 = 0.0;
for (; (i_106025 < 20.0); (i_106025 = (i_106025 + 1.0))) {
(void)({ const Value t267864 = p2_106022; ({ const Value t267865[] = {Value(toStr(Value((60.0 + (i_106025 * 10.0))))), Value(((i_106025 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5333)}; invoke(t267864, NM(122), SITE(176921), t267865, uint32_t(5)); }); });
} }
(void)({ const Value t267866 = p2_106022; ({ const Value t267867[] = {TX(1393), Value(0.73), Value(0.026), Value(0.02), TX(5333)}; invoke(t267866, NM(122), SITE(176922), t267867, uint32_t(5)); }); });
(void)({ const Value t267868 = p2_106022; ({ const Value t267869[] = {TX(14276), Value(1.15), Value(0.004), Value(0.016), TX(3816)}; invoke(t267868, NM(122), SITE(176923), t267869, uint32_t(5)); }); });
return undefined;
}
// over 169787
Value w20369(const Call& c) { (void)c;     Value p_106107 = c[0]; 
return ({ const Value t268169 = p_106107; ({ const Value t268170[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t268169, NM(314), SITE(177044), t268170, uint32_t(5)); }); });
}
// over 169841
Value w20376(const Call& c) { Globals& G = *now_; (void)c;     Value p_106126 = c[0]; Value t_106127 = c[1]; Value q3_106128 = c[2]; 
for (Walk t268247(listed({Value(0.8), Value(3.6), Value(6.4)})); t268247.next();) { Value a2_106130 = t268247.now();
{
double f3_106131 = ((equal(a2_106130, Value(6.4)) && (({ Value t268250 = ({ const Value t268248[] = {Value((num(t_106127) * 11.0))}; call(G.sin11_5466, undefined, t268248, uint32_t(1)); }); (num(t268250) * num(({ const Value t268249[] = {Value((num(t_106127) * 1.7))}; call(G.sin11_5466, undefined, t268249, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t268251 = p_106126; ({ const Value t268252[] = {add(a2_106130, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_106131)), Value(0.4)}; invoke(t268251, NM(314), SITE(177079), t268252, uint32_t(6)); }); });
}
}
Value g_106129 = ({ Value t268254; t268254 = ({ const Value t268255 = get(q3_106128, NM(457), SITE(177080)); if (t268255.none()) goto L268253; get(t268255, NM(4011), SITE(177081)); }); L268253: t268254; });
if (!equal(g_106129, ({ 0.0; undefined; }))) {
(void)({ const Value t268256 = p_106126; ({ const Value t268257[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t268258[] = {Value((num(t_106127) * 7.0))}; call(G.sin11_5466, undefined, t268258, uint32_t(1)); }))))))}; invoke(t268256, NM(314), SITE(177082), t268257, uint32_t(5)); }); });
}
return undefined;
}
// live 170198
Value w20436(const Call& c) { Globals& G = *now_; (void)c;     Value p_106275 = c[0]; Value t_106276 = c[1]; Value q2_106277 = c[2]; 
if (truthy(get(q2_106277, NM(844), SITE(177272)))) {
(void)({ const Value t268715[] = {p_106275, get(q2_106277, NM(844), SITE(177273)), Value(5.2), Value(1.0), made(SHAPE(827), {Value(1.0)})}; call(G.auto_5422, undefined, t268715, uint32_t(5)); });
}
(void)({ const Value t268716 = q2_106277; ({ const Value t268717[] = {p_106275, t_106276, TX(3562), Value(2.4), made(SHAPE(551), {TX(941)})}; invoke(t268716, NM(1971), SITE(177274), t268717, uint32_t(5)); }); });
double y_106278 = (2.1 + (0.1 * num(({ const Value t268718[] = {Value((num(t_106276) * 0.5))}; call(G.sin11_5466, undefined, t268718, uint32_t(1)); }))));
(void)({ const Value t268719 = p_106275; ({ const Value t268720[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_106278 + 0.2))})}), TX(4473), Value(0.015)}; invoke(t268719, NM(183), SITE(177275), t268720, uint32_t(3)); }); });
(void)({ const Value t268721 = p_106275; ({ const Value t268722[] = {Value(4.78), Value(y_106278), Value(0.24), Value(0.2), TX(4065)}; invoke(t268721, NM(126), SITE(177276), t268722, uint32_t(5)); }); });
return undefined;
}
// function 170447
Value w20481(const Call& c) { Globals& G = *now_; (void)c;     Value p_106416 = c[0]; Value w_106417 = c[1]; Value h4_106418 = c[2]; 
(void)({ const Value t269006[] = {p_106416, w_106417, h4_106418, made(SHAPE(2826), {Value(0.42), listed({TX(17855), TX(17856)}), listed({TX(17857), TX(17858)}), TX(17859), TX(17860)})}; call(G.FAR13_5514, undefined, t269006, uint32_t(4)); });
return undefined;
}
// function 170593
Value w20510(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106518 = c[0]; 
(void)({ const Value t269280 = p3_106518; ({ const Value t269281[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17170), G.INK21_5463, Value(0.003)}; invoke(t269280, NM(216), SITE(177539), t269281, uint32_t(7)); }); });
(void)({ const Value t269282 = p3_106518; ({ const Value t269283[] = {TX(17918), TX(17170), G.INK21_5463, Value(0.003)}; invoke(t269282, NM(217), SITE(177540), t269283, uint32_t(4)); }); });
(void)({ const Value t269284 = p3_106518; ({ const Value t269285[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(3715), Value(0.0)}; invoke(t269284, NM(126), SITE(177541), t269285, uint32_t(6)); }); });
return undefined;
}
// function 170832
Value w20565(const Call& c) { Globals& G = *now_; (void)c;     Value p_106683 = c[0]; Value w_106684 = c[1]; Value h4_106685 = c[2]; 
(void)({ const Value t269675[] = {p_106683, w_106684, h4_106685, TX(17760), TX(17761)}; call(G.night10_5427, undefined, t269675, uint32_t(5)); });
for (Walk t269676(listed({listed({Value(0.12), TX(17764)}), listed({Value(1.42), TX(17765)})})); t269676.next();) { const Value t269677 = listOf(t269676.now()); Value a2_106686 = element(t269677, 0.0); Value c2_106687 = element(t269677, 1.0);
{
(void)({ const Value t269678 = p_106683; ({ const Value t269679[] = {Value((num(a2_106686) - 0.3)), Value((num(h4_106685) * 0.2)), Value(0.72), Value((num(h4_106685) * 0.4)), c2_106687}; invoke(t269678, NM(126), SITE(177728), t269679, uint32_t(5)); }); });
(void)({ const Value t269680 = p_106683; ({ const Value t269681[] = {listed({listed({Value((num(a2_106686) - 0.4)), Value((num(h4_106685) * 0.6))}), listed({add(a2_106686, Value(0.5)), Value((num(h4_106685) * 0.6))}), listed({add(a2_106686, Value(0.36)), Value((num(h4_106685) * 0.74))}), listed({Value((num(a2_106686) - 0.26)), Value((num(h4_106685) * 0.74))})}), TX(17767)}; invoke(t269680, NM(221), SITE(177729), t269681, uint32_t(2)); }); });
(void)({ const Value t269682 = p_106683; ({ const Value t269683[] = {a2_106686, Value((num(h4_106685) * 0.2)), Value(0.16), Value((num(h4_106685) * 0.26)), TX(17730)}; invoke(t269682, NM(126), SITE(177730), t269683, uint32_t(5)); }); });
}
}
(void)({ const Value t269684 = p_106683; ({ const Value t269685[] = {Value((-0.1)), Value((-0.1)), add(w_106684, Value(0.2)), Value((num(h4_106685) * 0.32)), TX(17676), Value(0.0)}; invoke(t269684, NM(126), SITE(177731), t269685, uint32_t(6)); }); });
return undefined;
}
// function 170870
Value w20573(const Call& c) { Globals& G = *now_; (void)c;     Value p_106709 = c[0]; Value w_106710 = c[1]; Value h4_106711 = c[2]; 
(void)({ const Value t269729[] = {p_106709, Value((-0.1)), add(w_106710, Value(0.2)), add(h4_106711, Value(0.2)), TX(17981), TX(491), Value(0.13), Value(0.28)}; call(G.block6_5430, undefined, t269729, uint32_t(8)); });
(void)({ const Value t269730 = p_106709; ({ const Value t269731[] = {Value(1.1), Value((num(h4_106711) * 0.1)), Value(0.5), Value((num(h4_106711) * 0.5)), TX(16847), G.INK21_5463, Value(0.03)}; invoke(t269730, NM(126), SITE(177755), t269731, uint32_t(7)); }); });
(void)({ const Value t269732 = p_106709; ({ const Value t269733[] = {Value(1.35), Value((num(h4_106711) * 0.4)), Value(0.08), TX(17581), G.INK21_5463, Value(0.004)}; invoke(t269732, NM(112), SITE(177756), t269733, uint32_t(6)); }); });
(void)({ const Value t269734 = p_106709; ({ const Value t269735[] = {listed({listed({Value(1.35), Value((num(h4_106711) * 0.4))}), listed({Value(1.39), Value(((num(h4_106711) * 0.4) + 0.04))})}), TX(5333), Value(0.008)}; invoke(t269734, NM(183), SITE(177757), t269735, uint32_t(3)); }); });
return undefined;
}
// what 170877
Value w20575(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106716 = c[0]; 
return ({ const Value t269743 = p2_106716; ({ const Value t269744[] = {TX(17982), TX(17983), G.INK21_5463, Value(0.004)}; invoke(t269743, NM(217), SITE(177762), t269744, uint32_t(4)); }); });
}
// hint 172061
Value w20776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_107192 = ({ Arr* t271488 = array(2); t271488->push(get(self, NM(77), SITE(179379))); spread(t271488, get(self, NM(53), SITE(179380))); const Value t271488r = call(G.hint_6824, undefined, t271488->a, uint32_t(t271488->n)); keep(t271488); t271488r; });
return (truthy(t_107192) ? glue({TX(18149), ({ const Value t271489[] = {t_107192}; call(G.h3_5539, undefined, t271489, uint32_t(1)); }), TX(2642)}) : TX(2));
}
// row 172066
Value w20777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107193 = c[0]; 
double n3_107194 = (num(({ const Value t271490 = get(self, NM(74), SITE(179381)); ({ const Value t271491[] = {c2_107193}; invoke(t271490, NM(2), SITE(179382), t271491, uint32_t(1)); }); })) - 1.0); Value sure3_107195 = ({ const Value t271495 = get(c2_107193, NM(920), SITE(179383)); !truthy(t271495) ? t271495 : Value(({ Value t271494 = get(self, NM(301), SITE(179384)); equal(t271494, ({ const Value t271492 = global(NM(2594), SITE(179385)); ({ const Value t271493[] = {get(c2_107193, NM(920), SITE(179386))}; invoke(t271492, NM(2595), SITE(179387), t271493, uint32_t(1)); }); })); })); }); Value t_107196 = ({ const Value t271497 = listed({({ const Value t271496[] = {c2_107193}; call(G.sum4_5542, undefined, t271496, uint32_t(1)); }), (truthy(get(c2_107193, NM(1952), SITE(179390))) ? glue({get(c2_107193, NM(1952), SITE(179388)), TX(2941), (less(get(c2_107193, NM(1952), SITE(179389)), Value(1.0), 1) ? TX(494) : TX(2))}) : TX(2))}); ({ const Value t271498[] = {global(NM(501), SITE(179391))}; invoke(t271497, NM(52), SITE(179392), t271498, uint32_t(1)); }); });
if (!looseEqual(get(c2_107193, NM(784), SITE(179393)), null)) {
return glue({TX(18150), ({ const Value t271499 = self; ({ const Value t271500[] = {({ Obj* t271501 = object(2); copyInto(t271501, c2_107193); t271501->put(NM(784), null); Value{t271501}; })}; invoke(t271499, NM(1378), SITE(179394), t271500, uint32_t(1)); }); }), TX(18151), get(c2_107193, NM(784), SITE(179395)), TX(18152)});
}
return glue({TX(18153), (truthy(sure3_107195) ? TX(14465) : TX(2)), TX(18154), Value(n3_107194), TX(13916), (truthy(get(c2_107193, NM(852), SITE(179396))) ? TX(13917) : TX(2)), TX(18155), (truthy(sure3_107195) ? TX(18156) : ({ const Value t271502[] = {get(c2_107193, NM(1948), SITE(179397))}; call(G.h3_5539, undefined, t271502, uint32_t(1)); })), TX(17031), (truthy(element(t_107196, 0.0)) ? ({ const Value t271503[] = {element(t_107196, 0.0)}; call(G.h3_5539, undefined, t271503, uint32_t(1)); }) : TX(2)), (truthy(element(t_107196, 1.0)) ? glue({TX(4772), element(t_107196, 1.0), TX(18157)}) : TX(2)), (truthy(get(c2_107193, NM(504), SITE(179398))) ? TX(18158) : TX(2)), TX(17032), (truthy(({ const Value t271506 = get(c2_107193, NM(852), SITE(179401)); truthy(t271506) ? t271506 : get(c2_107193, NM(476), SITE(179402)); })) ? glue({TX(18082), ({ const Value t271504[] = {({ const Value t271505 = get(c2_107193, NM(852), SITE(179399)); truthy(t271505) ? t271505 : get(c2_107193, NM(476), SITE(179400)); })}; call(G.h3_5539, undefined, t271504, uint32_t(1)); }), TX(18068)}) : TX(2)), TX(4834)});
}
// function 172160
Value w20824(const Call& c) { (void)c;     Value g_107298 = c[0]; 
return get(g_107298, NM(1947), SITE(179786));
}
// season 172244
Value w20861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107396 = c[0]; 
Value g_107397 = element(get(v_107396, NM(1950), SITE(180016)), 0.0); Value main_107398 = ({ const Value t272103 = get(g_107397, NM(1947), SITE(180017)); ({ const Value t272104[] = {Value(function(w20862, "", 1, {}, 2))}; invoke(t272103, NM(355), SITE(180018), t272104, uint32_t(1)); }); });
return made(SHAPE(2877), {get(v_107396, NM(1933), SITE(180019)), TX(18331), glue({({ const Value t272105 = self; invoke(t272105, NM(341), SITE(180020), nullptr, uint32_t(0)); }), TX(18203), ({ const Value t272106[] = {get(v_107396, NM(37), SITE(180021))}; call(G.h3_5539, undefined, t272106, uint32_t(1)); }), TX(18309), ({ const Value t272107 = self; ({ const Value t272108[] = {g_107397, ({ const Value t272109 = get(g_107397, NM(1947), SITE(180022)); ({ const Value t272110[] = {Value(function(w20863, "", 1, {main_107398}, 2))}; invoke(t272109, NM(52), SITE(180023), t272110, uint32_t(1)); }); })}; invoke(t272107, NM(82), SITE(180024), t272108, uint32_t(2)); }); }), TX(18319), ({ const Value t272113 = ({ const Value t272111 = get(v_107396, NM(1830), SITE(180025)); ({ const Value t272112[] = {Value(function(w20864, "", 1, {}, 2))}; invoke(t272111, NM(16), SITE(180026), t272112, uint32_t(1)); }); }); ({ const Value t272114[] = {TX(2)}; invoke(t272113, NM(17), SITE(180027), t272114, uint32_t(1)); }); }), TX(2698)}), (truthy(main_107398) ? ({ const Value t272115 = self; ({ const Value t272116[] = {main_107398, get(main_107398, NM(476), SITE(180028))}; invoke(t272115, NM(1956), SITE(180029), t272116, uint32_t(2)); }); }) : TX(2))});
}
// function 172645
Value w20943(const Call& c) { Globals& G = *now_; (void)c;     Value t_107530 = c[0]; Value sec7_107531 = c[1]; Value who4_107532 = c[2]; 
Value e_107533 = ({ const Value t272621[] = {TX(13774)}; call(G.__5552, undefined, t272621, uint32_t(1)); });
(void)({ const Value t272622[] = {G.capT_5603}; call(global(NM(1212), SITE(180525)), undefined, t272622, uint32_t(1)); });
(void)({ const bool t272623 = !truthy(t_107530); set(e_107533, NM(950), Value(t272623), SITE(180526)); t272623; });
if (!truthy(t_107530)) {
return undefined;
}
(void)({ const Value t272624 = t_107530; set(e_107533, NM(2312), t272624, SITE(180527)); t272624; });
if (truthy(who4_107532)) {
{
Value b_107534 = ({ const Value t272625 = global(NM(5), SITE(180528)); ({ const Value t272626[] = {TX(572)}; invoke(t272625, NM(39), SITE(180529), t272626, uint32_t(1)); }); });
(void)({ const Value t272627 = who4_107532; set(b_107534, NM(2312), t272627, SITE(180530)); t272627; });
(void)({ const Value t272628 = e_107533; ({ const Value t272629[] = {b_107534, TX(197)}; invoke(t272628, NM(4042), SITE(180531), t272629, uint32_t(2)); }); });
}
}
(void)(G.capT_5603 = ({ const Value t272630[] = {Value(function(w20944, "", 0, {e_107533}, 2)), Value((num(sec7_107531) * 1000.0))}; call(global(NM(1028), SITE(180532)), undefined, t272630, uint32_t(2)); }));
return undefined;
}
// function 173041
Value w20967(const Call& c) { Globals& G = *now_; (void)c;     Value e_107570 = c[0]; 
if (!truthy(call(G.ended_5620, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_107571 = !truthy(get(({ const Value t272902[] = {TX(4755)}; call(G.__5552, undefined, t272902, uint32_t(1)); }), NM(950), SITE(180744)));
if (truthy(({ const bool t272905 = up6_107571; !t272905 ? Value(t272905) : ({ const Value t272903 = get(e_107570, NM(3542), SITE(180745)); ({ const Value t272904[] = {TX(18454)}; invoke(t272903, NM(3543), SITE(180746), t272904, uint32_t(1)); }); }); }))) {
{
(void)f6036(false);
(void)(G.swallow_5622 = ({ const Value t272906 = global(NM(1026), SITE(180747)); invoke(t272906, NM(937), SITE(180748), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t272907 = get(e_107570, NM(3542), SITE(180749)); ({ const Value t272908[] = {TX(18455)}; invoke(t272907, NM(3543), SITE(180750), t272908, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_107572 = ({ const Value t272909 = get(e_107570, NM(3542), SITE(180751)); ({ const Value t272910[] = {TX(18456)}; invoke(t272909, NM(3543), SITE(180752), t272910, uint32_t(1)); }); });
if (truthy(({ const Value t272911 = pedal2_107572; !truthy(t272911) ? t272911 : Value(!up6_107571); }))) {
return undefined;
}
(void)f6036(!up6_107571);
(void)({ const Value t272912 = e_107570; invoke(t272912, NM(2354), SITE(180753), nullptr, uint32_t(0)); });
if (truthy(pedal2_107572)) {
(void)({ const Value t272913 = e_107570; invoke(t272913, NM(3566), SITE(180754), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_5621 = ({ const Value t272914 = global(NM(1026), SITE(180755)); invoke(t272914, NM(937), SITE(180756), nullptr, uint32_t(0)); }));
}
return undefined;
}
// footwork 174177
Value w21177(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_107810 = call(G.feet2_5807, undefined, nullptr, uint32_t(0)); Value was_107811 = G.padFeet_5806;
if (equal(f3_107810, was_107811)) {
return undefined;
}
(void)({ const Value t274032 = G.pad2_5848; invoke(t274032, NM(3844), SITE(181879), nullptr, uint32_t(0)); });
(void)f6077();
if (truthy(({ const Value t274033 = get(G.S36_5579, NM(2333), SITE(181880)); !truthy(t274033) ? t274033 : Value(!truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t274034[] = {(equal(f3_107810, Value(2.0)) ? glue({TX(18853), ({ const Value t274035 = G.pad2_5848; ({ const Value t274036[] = {TX(14325)}; invoke(t274035, NM(64), SITE(181881), t274036, uint32_t(1)); }); }), TX(18854)}) : (equal(f3_107810, Value(1.0)) ? glue({TX(18855), ({ const Value t274037 = G.pad2_5848; ({ const Value t274038[] = {TX(14325)}; invoke(t274037, NM(64), SITE(181882), t274038, uint32_t(1)); }); }), TX(18856)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say3_6970, undefined, t274034, uint32_t(3)); });
}
return undefined;
}
// only 174199
Value w21181(const Call& c) { (void)c;     Value o_107820 = c[0]; Value l_107821 = c[1]; 
return ({ const Value t274061 = global(NM(50), SITE(181897)); ({ const Value t274062[] = {({ const Value t274063 = l_107821; ({ const Value t274064[] = {Value(function(w21182, "", 1, {o_107820}, 2))}; invoke(t274063, NM(16), SITE(181898), t274064, uint32_t(1)); }); })}; invoke(t274061, NM(1080), SITE(181899), t274062, uint32_t(1)); }); });
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f37, "townfolk.js:36 at14"},
{(const void*)w41, "townfolk.js:46 function"},
{(const void*)w93, "leafwork.js:18 function"},
{(const void*)f191, "germanyview.js:11 r"},
{(const void*)w246, "alpsview.js:109 function"},
{(const void*)w271, "germanyland.js:82 function"},
{(const void*)w346, "road.js:138 function"},
{(const void*)f373, "road.js:31 idOf3"},
{(const void*)f413, "road.js:181 laneEnds"}, {(const void*)w413, "road.js:181 laneEnds"},
{(const void*)f425, "road.js:192 tempAt"},
{(const void*)f434, "road.js:207 each4"},
{(const void*)w610, "figure.js:212 hammer"},
{(const void*)w627, "figure.js:213 flute"},
{(const void*)w788, "stationroom.js:92 function"},
{(const void*)g1003, "stationlocal.js:120 function"}, {(const void*)w1003, "stationlocal.js:120 function"},
{(const void*)w1220, "stationwild.js:61 function"},
{(const void*)g1376, "stationplays.js:21 smoker"}, {(const void*)w1376, "stationplays.js:21 smoker"},
{(const void*)w1451, "stationmoon.js:33 function"},
{(const void*)w1507, "africabeasts.js:102 function"},
{(const void*)w1572, "carart.js:1184 function"},
{(const void*)w1573, "carart.js:1189 function"},
{(const void*)w1578, "carart.js:1196 function"},
{(const void*)f1633, "carart.js:1350 drawCar"}, {(const void*)w1633, "carart.js:1350 drawCar"},
{(const void*)w1640, "carart.js:1359 function"},
{(const void*)f1760, "weatherview.js:14 soft3"}, {(const void*)w1760, "weatherview.js:14 soft3"},
{(const void*)w1810, "roadcut.js:37 function"},
{(const void*)w1852, "roadpaint.js:30 function"},
{(const void*)w1854, "roadpaint.js:36 function"},
{(const void*)f1870, "roadpaint.js:56 marks"},
{(const void*)w1906, "roadpaint.js:81 function"},
{(const void*)w1949, "light.js:127 function"},
{(const void*)w2027, "roadview.js:377 function"},
{(const void*)f2086, "roadview.js:486 lives"}, {(const void*)w2086, "roadview.js:486 lives"},
{(const void*)w2149, "roadview.js:612 function"},
{(const void*)w2189, "roadview.js:683 function"},
{(const void*)w2231, "roadview.js:171 function"},
{(const void*)w2361, "alpsvillage.js:34 function"},
{(const void*)w2381, "alpsland.js:73 function"},
{(const void*)f2408, "nevadaview.js:101 relief"},
{(const void*)w2414, "nevadaview.js:110 function"},
{(const void*)f2462, "nevadaland.js:47 at14"},
{(const void*)w2463, "nevadaland.js:47 function"},
{(const void*)w2671, "stalls.js:37 sunshade"},
{(const void*)f2712, "asiaview.js:96 r"},
{(const void*)w2749, "asiaview.js:154 function"},
{(const void*)w2822, "asiaplaces.js:125 function"},
{(const void*)f2852, "africaplaces.js:69 capehouse"},
{(const void*)f2929, "floridaview.js:323 spread2"},
{(const void*)w2942, "floridaview.js:346 function"},
{(const void*)w2973, "floridaplaces.js:116 function"},
{(const void*)f3092, "mooncity.js:104 at14"}, {(const void*)w3092, "mooncity.js:104 at14"},
{(const void*)f3191, "mooncity.js:199 clear2"},
{(const void*)w3230, "mooncity.js:248 function"},
{(const void*)f3266, "moonlockview.js:51 live"},
{(const void*)f3440, "japantokyo.js:77 half5"},
{(const void*)f3613, "japanplaces.js:8 farm"},
{(const void*)f3618, "japanplaces.js:11 W8"},
{(const void*)f3731, "borewall.js:6 F6"},
{(const void*)f3767, "bridges.js:9 drop"},
{(const void*)w3788, "bridges.js:40 function"},
{(const void*)f3885, "mend.js:22 line8"},
{(const void*)f3897, "stop.js:16 line8"},
{(const void*)w3927, "form3.js:28 function"},
{(const void*)w3933, "form3.js:40 function"},
{(const void*)w4045, "form3.js:171 function"},
{(const void*)w4081, "houses.js:28 body"},
{(const void*)f4096, "houses.js:41 land"},
{(const void*)f4108, "houses.js:52 T4"},
{(const void*)f4202, "meet.js:87 feet"}, {(const void*)w4202, "meet.js:87 feet"},
{(const void*)f4261, "tokyo.js:35 up6"}, {(const void*)w4261, "tokyo.js:35 up6"},
{(const void*)w4309, "wetland.js:27 function"},
{(const void*)f4344, "skin.js:28 add10"},
{(const void*)w4392, "solid.js:34 function"},
{(const void*)w4400, "solid.js:36 function"},
{(const void*)w4407, "solid.js:46 function"},
{(const void*)f4623, "tells.js:9 burn"},
{(const void*)f4657, "moonview.js:39 h4"},
{(const void*)f4692, "fork.js:12 fork"},
{(const void*)f4699, "fork.js:15 strip5"},
{(const void*)f4782, "radio.js:21 programme"},
{(const void*)w4826, "builder.js:88 function"},
{(const void*)f5110, "career.js:741 pairOff"},
{(const void*)w5152, "career.js:868 function"},
{(const void*)w5258, "shoprudy.js:34 function"},
{(const void*)f5335, "shopunder.js:31 oil2"},
{(const void*)w5380, "shopollie.js:68 function"},
{(const void*)w5381, "shopollie.js:68 function"},
{(const void*)f5395, "shopollie.js:89 dim12"},
{(const void*)w5474, "shopdrive.js:49 function"},
{(const void*)f5478, "shophome.js:13 plan7"}, {(const void*)w5478, "shophome.js:13 plan7"},
{(const void*)w5619, "shopshed.js:193 fx"},
{(const void*)w5689, "shopshed.js:263 function"},
{(const void*)w5745, "shoppaint.js:36 function"},
{(const void*)w5806, "shopacts.js:76 function"},
{(const void*)w5816, "shopacts.js:91 function"},
{(const void*)w5829, "shopacts.js:111 at"},
{(const void*)w5837, "shopacts.js:133 fx"},
{(const void*)w6019, "main.js:74 function"},
{(const void*)w6100, "shim.js:2 getContext"},
{(const void*)w6171, "draw.js:116 function"},
{(const void*)w6245, "draw.js:265 function"},
{(const void*)w6317, "dials2.js:159 function"},
{(const void*)w6438, "swaps.js:8 engineOf"},
{(const void*)w6445, "dials.js:6 clk"},
{(const void*)w6478, "dials.js:83 path"},
{(const void*)w6696, "dials.js:448 back"},
{(const void*)w6876, "clocks.js:316 needle"},
{(const void*)w6995, "motion.js:92 pools"},
{(const void*)w7207, "germanchurches.js:17 function"},
{(const void*)w7216, "germanchurches.js:38 draw"},
{(const void*)w7250, "germanydom.js:45 sure"},
{(const void*)w7276, "germanydom.js:93 oldmarket"},
{(const void*)f7444, "germanysights.js:102 pil"},
{(const void*)w7476, "germanysights.js:169 function"},
{(const void*)w7510, "germanyland.js:45 stacks"},
{(const void*)w7526, "germanyland.js:63 over3"},
{(const void*)w7679, "europe.js:99 function"},
{(const void*)w7766, "roaddrivers.js:81 at"},
{(const void*)w7901, "roadroom.js:60 function"},
{(const void*)w8046, "figure.js:21 wave"},
{(const void*)w8076, "figure.js:52 pee"},
{(const void*)w8138, "figure.js:114 slap"},
{(const void*)w8182, "fauna.js:116 M2"},
{(const void*)w8199, "wildkin.js:92 iguanaReady"},
{(const void*)w8203, "wildkin.js:137 monkeyWalk"},
{(const void*)w8391, "roadstop.js:163 function"},
{(const void*)w8399, "roadstop.js:183 merge"},
{(const void*)w8447, "stationlocal.js:37 function"},
{(const void*)g8556, "stationplays.js:117 function"}, {(const void*)w8556, "stationplays.js:117 function"},
{(const void*)w8574, "pets.js:3 L4"},
{(const void*)w8624, "stationlife.js:101 function"},
{(const void*)w8682, "stationlife.js:172 vac"},
{(const void*)w8885, "carlines.js:74 soft"},
{(const void*)w8964, "carart.js:1319 archOf"},
{(const void*)f9154, "roadage.js:119 share6"},
{(const void*)w9282, "clouds.js:157 paper"},
{(const void*)w9304, "weather.js:81 function"},
{(const void*)w9366, "wild.js:77 h"},
{(const void*)w9378, "wild.js:91 function"},
{(const void*)f9471, "weatherview.js:145 from3"},
{(const void*)w9630, "shopwrecks.js:107 plan"},
{(const void*)w9654, "roaddust.js:7 dustOf"},
{(const void*)w10155, "nevadaview.js:206 function"},
{(const void*)w10177, "nevadaview.js:239 function"},
{(const void*)w10300, "nevadaland.js:143 palmRow"},
{(const void*)w10358, "nevadathird.js:4 dry2"},
{(const void*)w10418, "nevadasights.js:53 cliffhouse"},
{(const void*)w10433, "nevadasights.js:75 school"},
{(const void*)w10519, "nevadalittles.js:9 function"},
{(const void*)w10661, "nevadalittles.js:180 cattletrail"},
{(const void*)w10781, "africaplants.js:26 karoobush"},
{(const void*)w10803, "africaplants.js:32 fever"},
{(const void*)w10996, "africaview.js:61 tea"},
{(const void*)f11007, "africaview.js:70 q2"},
{(const void*)w11047, "stalls.js:18 function"},
{(const void*)w11088, "africamarket.js:25 goats"},
{(const void*)w11098, "africamarket.js:31 function"},
{(const void*)w11102, "africamarket.js:35 craft"},
{(const void*)w11116, "africamarket.js:46 fruits"},
{(const void*)w11159, "asiaview.js:38 blob2"},
{(const void*)w11183, "asiaview.js:68 heads"},
{(const void*)w11306, "asiaplaces.js:8 PT"},
{(const void*)w11374, "asiaplaces.js:201 function"},
{(const void*)w11394, "asiaplaces.js:227 sulphur"},
{(const void*)w11420, "africaplaces.js:8 shadow2"},
{(const void*)f11471, "africaplaces.js:150 q2"},
{(const void*)w11513, "africaplaces.js:203 penguins"},
{(const void*)w11570, "africa.js:55 species"},
{(const void*)w11733, "floridaview.js:13 cars4"},
{(const void*)w11772, "floridaview.js:137 pier"},
{(const void*)w11862, "floridaview.js:247 photographer"},
{(const void*)w11948, "floridaplaces.js:42 levOf"},
{(const void*)w11993, "floridaplaces.js:185 oysterdock"},
{(const void*)w12015, "floridaplaces.js:209 yellowbridge"},
{(const void*)w12090, "floridaplaces.js:282 ghostwalk"},
{(const void*)w12103, "floridaplaces.js:300 S10"},
{(const void*)w12133, "floridacity.js:57 day14"},
{(const void*)w12144, "florida.js:13 keys2"},
{(const void*)w12286, "moonstamp.js:72 tank"},
{(const void*)w12313, "moontown.js:36 campus"},
{(const void*)w12353, "moontown.js:78 beds"},
{(const void*)w12446, "mooncity.js:134 spot3"},
{(const void*)w12491, "moonlockview.js:25 door"},
{(const void*)w12499, "moonlockview.js:35 sum2"},
{(const void*)w12505, "moonlockview.js:73 quadOf"},
{(const void*)w12596, "dreamview.js:15 function"},
{(const void*)w12622, "dreamview.js:118 bigdig"},
{(const void*)w12632, "dreamview.js:126 rocketgarden"},
{(const void*)w12644, "dreamview.js:147 footprints"},
{(const void*)w12691, "japankit.js:16 susuki"},
{(const void*)w12775, "japantokyo.js:22 side3"},
{(const void*)f12831, "japansights.js:7 at14"},
{(const void*)w12938, "japanlittles.js:18 onFloor"},
{(const void*)w12967, "japanlittles.js:58 stonelantern"},
{(const void*)w13030, "japanlittles.js:117 surfers"},
{(const void*)w13076, "japancars.js:37 function"},
{(const void*)w13165, "stamps.js:22 function"},
{(const void*)w13266, "portal.js:8 wing"},
{(const void*)f13420, "sites.js:219 put6"},
{(const void*)w13442, "sites.js:277 build"},
{(const void*)f13540, "moon.js:46 W8"}, {(const void*)w13540, "moon.js:46 W8"},
{(const void*)w13553, "moon.js:62 q2"},
{(const void*)f13620, "moon.js:117 Q2"},
{(const void*)w13686, "moon.js:157 function"},
{(const void*)w13770, "moon.js:232 constructor"},
{(const void*)w13784, "moon.js:240 function"},
{(const void*)w13788, "moon.js:244 v"},
{(const void*)w13805, "form3.js:88 ccw"},
{(const void*)w13901, "cast.js:44 stride"},
{(const void*)w14098, "scene.js:179 up"},
{(const void*)f14115, "scene.js:195 X_"},
{(const void*)w14118, "scene.js:197 function"},
{(const void*)w14164, "scene.js:252 function"},
{(const void*)w14198, "scene.js:310 throws"},
{(const void*)f14199, "scene.js:311 wall4"},
{(const void*)f14275, "pen.js:35 raw"},
{(const void*)w14336, "traffic.js:82 lid"},
{(const void*)w14484, "traffic.js:348 LOG"},
{(const void*)w14533, "traffic.js:435 function"},
{(const void*)w14577, "traffic.js:508 first"},
{(const void*)w14626, "traffic.js:606 nose"},
{(const void*)w14662, "traffic.js:653 back"},
{(const void*)w14684, "traffic.js:670 nose"},
{(const void*)w14737, "eight.js:375 draw"},
{(const void*)w14754, "eight.js:565 dash"},
{(const void*)w14769, "v12.js:88 draw"},
{(const void*)w14836, "young.js:363 dash"},
{(const void*)w14841, "young.js:418 dash"},
{(const void*)w15028, "icons.js:664 rear"},
{(const void*)w15036, "tells.js:5 heat"},
{(const void*)w15046, "cars3.js:37 scales"},
{(const void*)f15059, "cars3.js:135 H6"},
{(const void*)w15139, "cars2.js:442 draw"},
{(const void*)w15151, "groupc.js:13 function"},
{(const void*)w15168, "hoods.js:7 swell"},
{(const void*)w15201, "hoods.js:55 draw"},
{(const void*)w15220, "hoods.js:82 draw"},
{(const void*)w15244, "hoods.js:108 draw"},
{(const void*)f15262, "out.js:17 key7"},
{(const void*)w15264, "out.js:17 function"},
{(const void*)w15281, "out.js:29 function"},
{(const void*)w15308, "fleet.js:6 hex8"},
{(const void*)w15463, "yard.js:29 ours"},
{(const void*)w15550, "view.js:4 gl2"},
{(const void*)w15555, "view.js:7 function"},
{(const void*)w15659, "room.js:26 function"},
{(const void*)w15839, "glass.js:3 function"},
{(const void*)w15840, "glass.js:5 constructor"},
{(const void*)w15865, "heat.js:10 step"},
{(const void*)w15899, "scene.js:134 facepalm"},
{(const void*)w16054, "scene.js:666 sparks"},
{(const void*)w16092, "crash.js:95 function"},
{(const void*)w16139, "ride.js:65 function"},
{(const void*)w16197, "order.js:4 function"},
{(const void*)w16241, "garage.js:20 function"},
{(const void*)w16269, "garage.js:63 function"},
{(const void*)w16547, "surroundlife.js:149 function"},
{(const void*)w16592, "surroundlife.js:197 function"},
{(const void*)w16646, "surround.js:43 function"},
{(const void*)w16672, "surround.js:69 function"},
{(const void*)w16693, "surround.js:92 function"},
{(const void*)w16742, "surround.js:144 function"},
{(const void*)w16806, "surround.js:216 function"},
{(const void*)w16841, "surround.js:257 takes_"},
{(const void*)w16901, "station.js:112 C5"},
{(const void*)w17102, "announcer.js:117 function"},
{(const void*)w17139, "stage.js:75 function"},
{(const void*)f17146, "stage.js:83 foot8"}, {(const void*)w17146, "stage.js:83 foot8"},
{(const void*)f17245, "venue.js:108 lamp8"},
{(const void*)w17248, "venue.js:119 part"},
{(const void*)w17472, "hello.js:16 still12"},
{(const void*)w17566, "story.js:75 lines"},
{(const void*)w17637, "story.js:211 log"},
{(const void*)w17649, "story.js:234 then"},
{(const void*)w17712, "story.js:333 then"},
{(const void*)w17787, "story.js:448 log"},
{(const void*)w17788, "story.js:448 none"},
{(const void*)w17811, "story.js:509 function"},
{(const void*)w17893, "career.js:230 mixPace"},
{(const void*)w17936, "career.js:299 function"},
{(const void*)w18013, "career.js:487 title"},
{(const void*)w18049, "career.js:497 function"},
{(const void*)w18128, "career.js:574 horn"},
{(const void*)w18234, "career.js:881 buildPrice"},
{(const void*)w18357, "career.js:1023 function"},
{(const void*)w18369, "career.js:1036 function"},
{(const void*)w18403, "career.js:1052 par"},
{(const void*)w18550, "shopcar.js:33 function"},
{(const void*)w18555, "shopcar.js:40 function"},
{(const void*)w18634, "shopollie.js:1 stands"},
{(const void*)w18805, "shopollie.js:191 function"},
{(const void*)w18834, "shopdrive.js:1 DIM"},
{(const void*)w19041, "shopshed.js:36 shadesOn"},
{(const void*)w19058, "shopshed.js:54 function"},
{(const void*)w19082, "shopshed.js:81 still"},
{(const void*)w19218, "shoplife.js:23 function"},
{(const void*)w19234, "shoplife.js:28 at"},
{(const void*)w19235, "shoplife.js:28 function"},
{(const void*)w19242, "shoplife.js:30 at"},
{(const void*)w19353, "shopvoice.js:71 stop"},
{(const void*)w19375, "shopsound.js:31 function"},
{(const void*)w19399, "shopsound.js:67 silence"},
{(const void*)w19462, "shop.js:77 draw"},
{(const void*)w19483, "shop.js:93 function"},
{(const void*)w19503, "shop.js:114 function"},
{(const void*)w19586, "shopdeal.js:55 function"},
{(const void*)w19627, "shopbig.js:60 raced"},
{(const void*)w19660, "shopfilm.js:43 function"},
{(const void*)w19669, "shopfilm.js:57 line7"},
{(const void*)w19915, "tin.js:58 arm"},
{(const void*)w19997, "weekcard.js:24 man2"},
{(const void*)w20010, "weekcard.js:33 function"},
{(const void*)w20024, "weekcard.js:55 page3"},
{(const void*)w20051, "weekcard.js:93 heardcard"},
{(const void*)w20125, "weekcard.js:141 torch"},
{(const void*)w20211, "weekcard.js:197 shows2"},
{(const void*)w20306, "storyart.js:85 hand5"},
{(const void*)w20313, "storyart.js:90 function"},
{(const void*)w20328, "storyart.js:94 function"},
{(const void*)w20369, "storyart.js:116 over"},
{(const void*)w20376, "storyart.js:119 over"},
{(const void*)w20436, "storyart.js:143 live"},
{(const void*)w20481, "storyart.js:177 function"},
{(const void*)w20510, "storyart.js:188 function"},
{(const void*)w20565, "storyart.js:207 function"},
{(const void*)w20573, "storyart.js:209 function"},
{(const void*)w20575, "storyart.js:209 what"},
{(const void*)w20776, "careerview.js:150 hint"},
{(const void*)w20777, "careerview.js:152 row"},
{(const void*)w20824, "careerview.js:199 function"},
{(const void*)w20861, "careerview.js:250 season"},
{(const void*)w20943, "main.js:89 function"},
{(const void*)w20967, "main.js:172 function"},
{(const void*)w21177, "main.js:397 footwork"},
{(const void*)w21181, "main.js:403 only"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
