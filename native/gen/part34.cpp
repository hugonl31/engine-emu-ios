#include "game.hpp"
// function 9382
Value w45(const Call& c) { (void)c;   const double X_7317 = num(c.fn->held_()[0]);  Value t_7326 = c[0]; 
return Value((less(Value(X_7317), add(get(t_7326, NM(95), SITE(332)), Value(5.0)), 1) && (X_7317 < (num(get(t_7326, NM(96), SITE(333))) - 5.0))));
}
// function 10016
Value w87(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_7603 = c.fn->held_()[0]; const Value sh3_7601 = c.fn->held_()[1]; const Value all6_7605 = c.fn->held_()[2]; const Value name_7600 = c.fn->held_()[3];  Value l_7620 = c[0]; 
return Value(((less(lengthOf(l_7620, SITE(661)), Value(4.0), 1) && !f86(l_7620, sh3_7601, all6_7605, name_7600, kind3_7603)) && ({ Value t917 = ({ const Value t916[] = {l_7620}; call(G.round_373, undefined, t916, uint32_t(1)); }); less(t917, Value((equal(kind3_7603, TX(93)) ? 0.014 : 0.034)), 1); })));
}
// ellipse 10340
Value w117(const Call& c) { (void)c; Value self = c.self;  Box* NEW_7804 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1];  Value x_7869 = c[0]; Value y_7870 = c[1]; Value r_7871 = c[2]; Value s2_7872 = c[3]; Value t_7873 = c[4]; Value a2_7874 = c[5]; Value b_7875 = c[6]; Value q2_7876 = c[7]; 
(void)({ const Value t1127 = get(get(NEW_7804->v, NM(160), SITE(754)), NM(101), SITE(755)); ({ const Value t1128[] = {self, x_7869, y_7870, r_7871, s2_7872, t_7873, a2_7874, b_7875, q2_7876}; invoke(t1127, NM(226), SITE(756), t1128, uint32_t(9)); }); });
(void)({ const Value t1129 = get(own8_7794, NM(160), SITE(757)); ({ const Value t1130[] = {self, x_7869, y_7870, r_7871, s2_7872, t_7873, a2_7874, b_7875, q2_7876}; invoke(t1129, NM(226), SITE(758), t1130, uint32_t(9)); }); });
return undefined;
}
// lamp 10573
Value w149(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7924 = c.fn->held_()[0]; const Value css12_7922 = c.fn->held_()[1]; const Value c2_7921 = c.fn->held_()[2]; const Value X_7932 = c.fn->held_()[3]; const Value Y_7933 = c.fn->held_()[4]; const Value x_7928 = c.fn->held_()[5]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7926 = num(c.fn->held_()[7]); const Value dir_7927 = c.fn->held_()[8]; const double y_7929 = num(c.fn->held_()[9]);  Value a2_8061 = c[0]; Value b_8062 = c[1]; Value t1365 = c[2]; if (t1365.undef()) t1365 = Value(1.5); Value r_8063 = t1365; Value t1366 = c[3]; if (t1366.undef()) t1366 = G.WARM4_394; Value q2_8064 = t1366; Value t1367 = c[4]; if (t1367.undef()) t1367 = Value(0.9); Value al_8065 = t1367; Value t1368 = c[5]; if (t1368.undef()) t1368 = Value(0.4); Value p_8066 = t1368; 
double v_8067 = (num(({ const Value t1369 = L3_7924; ({ const Value t1370[] = {p_8066, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1369, NM(101), SITE(886), t1370, uint32_t(4)); }); })) * num(al_8065));
if ((v_8067 < 0.02)) {
return undefined;
}
(void)({ const Value t1372 = ({ const Value t1371[] = {q2_8064, Value(v_8067)}; call(css12_7922, undefined, t1371, uint32_t(2)); }); set(c2_7921, NM(25), t1372, SITE(887)); t1372; });
(void)({ const Value t1373 = c2_7921; ({ const Value t1374[] = {Value(({ Value t1375 = f127(a2_8061, x_7928, ox_7938, m3_7926, dir_7927); (num(t1375) - (num(r_8063) / 2.0)); })), Value(({ double t1376 = f128(b_8062, y_7929, m3_7926); (t1376 - (num(r_8063) / 2.0)); })), r_8063, r_8063}; invoke(t1373, NM(44), SITE(888), t1374, uint32_t(4)); }); });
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
// shine 20306
Value f478(Value c2_10319, Value x_10320, Value y_10321, double r_10322, Value rgb10_10323) { 
Value g_10324 = ({ const Value t5865 = c2_10319; ({ const Value t5866[] = {x_10320, y_10321, Value(0.0), x_10320, y_10321, Value(r_10322)}; invoke(t5865, NM(42), SITE(3775), t5866, uint32_t(6)); }); });
for (Walk t5867(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t5867.next();) { const Value t5868 = listOf(t5867.now()); Value q2_10325 = element(t5868, 0.0); Value a2_10326 = element(t5868, 1.0);
(void)({ const Value t5869 = g_10324; ({ const Value t5870[] = {q2_10325, glue({TX(85), rgb10_10323, TX(1), a2_10326, TX(21)})}; invoke(t5869, NM(43), SITE(3776), t5870, uint32_t(2)); }); });
}
(void)({ const Value t5871 = g_10324; set(c2_10319, NM(25), t5871, SITE(3777)); t5871; });
(void)({ const Value t5872 = c2_10319; ({ const Value t5873[] = {Value((num(x_10320) - r_10322)), Value((num(y_10321) - r_10322)), Value((2.0 * r_10322)), Value((2.0 * r_10322))}; invoke(t5872, NM(44), SITE(3778), t5873, uint32_t(4)); }); });
return undefined;
}
// hose 25739
Value w589(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value w_10981 = c.fn->held_()[4]; const Value time_10990 = c.fn->held_()[5]; const Value line8_10984 = c.fn->held_()[6];   
(void)({ Value t7906 = listed({listed({Value((num(x_10991) - 0.4)), Value(0.02)}), listed({Value((num(x_10991) - 0.2)), Value((num(y_10992) - 0.4))}), listed({x_10991, y_10992}), listed({add(x_10991, Value(0.1)), add(y_10992, Value(0.04))})}); f556(t7906, 0.035, ({ const Value t7905[] = {TX(373)}; call(tint4_10983, undefined, t7905, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t7908 = ({ const Value t7907[] = {TX(347)}; call(tint4_10983, undefined, t7907, uint32_t(1)); }); set(c2_10980, NM(158), t7908, SITE(5338)); t7908; });
(void)({ const Value t7910 = ({ const Value t7909[] = {Value(0.02), Value((0.9 * num(w_10981)))}; call(G.max2_849, undefined, t7909, uint32_t(2)); }); set(c2_10980, NM(162), t7910, SITE(5339)); t7910; });
(void)({ const Value t7911 = c2_10980; invoke(t7911, NM(159), SITE(5340), nullptr, uint32_t(0)); });
{ double i_11026 = 0.0;
for (; (i_11026 < 6.0); (i_11026 = (i_11026 + 1.0))) {
{
Value u_11027 = f58(time_10990, 2.2, i_11026, Value(6.0), undefined); Value X_11028 = ({ Value t7913 = add(x_10991, Value(0.12)); add(t7913, Value((num(u_11027) * 1.3))); }); double Y_11029 = ({ Value t7915 = ({ Value t7914 = add(y_10992, Value(0.05)); add(t7914, Value((num(u_11027) * 0.25))); }); (num(t7915) - ((num(u_11027) * num(u_11027)) * 0.8)); });
(void)({ const Value t7916 = c2_10980; ({ const Value t7917[] = {X_11028, Value(Y_11029)}; invoke(t7916, NM(166), SITE(5341), t7917, uint32_t(2)); }); });
(void)({ const Value t7918 = c2_10980; ({ const Value t7919[] = {add(X_11028, Value(0.1)), Value((Y_11029 - 0.02))}; invoke(t7918, NM(165), SITE(5342), t7919, uint32_t(2)); }); });
}
} }
(void)({ const Value t7920 = c2_10980; invoke(t7920, NM(163), SITE(5343), nullptr, uint32_t(0)); });
return undefined;
}
// jerry 25972
Value w650(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1]; const Value area5_10986 = c.fn->held_()[2];   
(void)({ double t8195 = (num(element(S37_10988, 0.0)) - 0.16); Value t8196 = add(element(S37_10988, 1.0), Value(0.33)); f555(Value(t8195), t8196, 0.36, 0.36, ({ const Value t8194[] = {TX(439)}; call(tint4_10983, undefined, t8194, uint32_t(1)); }), undefined, area5_10986); });
return undefined;
}
// function 28503
Value w731(const Call& c) { (void)c;   const double air_11837 = num(c.fn->held_()[0]);  Value p_11850 = c[0]; 
return listed({element(p_11850, 0.0), add(element(p_11850, 1.0), Value(air_11837))});
}
// function 29040
Value w744(const Call& c) { (void)c;   Box* day17_12001 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_12002 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11999 = c.fn->held_()[2]; const bool dry6_12000 = truthy(c.fn->held_()[3]);  Value d_12003 = c[0]; 
if ((!equal(d_12003, day17_12001->v) || !truthy(was_12002->v))) {
{
(void)(day17_12001->v = d_12003);
(void)(was_12002->v = f742(({ const Value t11793[] = {d_12003}; call(q2_11999, undefined, t11793, uint32_t(1)); }), Value(dry6_12000)));
}
}
return was_12002->v;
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
// function 31017
Value w871(const Call& c) { (void)c;   const Value K_12626 = c.fn->held_()[0];  Value q2_12694 = c[0]; 
return ({ Value t13389 = get(K_12626, NM(275), SITE(8598)); element(t13389, element(q2_12694, 0.0)); });
}
// function 31454
static Sleeper g897(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12862 = c[0]; 
Value o_12863 = ({ const Value t13930 = S37_12862; ({ const Value t13931[] = {({ const Value t13932 = S37_12862; ({ const Value t13933[] = {TX(39), TX(672), TX(721)}; invoke(t13932, NM(919), SITE(8839), t13933, uint32_t(3)); }); }), ({ const Value t13934 = S37_12862; ({ const Value t13935[] = {TX(12), TX(9)}; invoke(t13934, NM(919), SITE(8840), t13935, uint32_t(2)); }); })}; invoke(t13930, NM(920), SITE(8841), t13931, uint32_t(2)); }); }); Value g_12864 = ({ const Value t13936 = S37_12862; ({ const Value t13937[] = {TX(696), o_12863, made(SHAPE(182), {TX(924)})}; invoke(t13936, NM(921), SITE(8842), t13937, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13938 = o_12863; ({ const Value t13939[] = {get(S37_12862, NM(7), SITE(8843)), get(S37_12862, NM(108), SITE(8844)), made(SHAPE(181), {Value(0.9)})}; invoke(t13938, NM(918), SITE(8845), t13939, uint32_t(3)); }); })});
(void)({ const Value t13940 = S37_12862; ({ const Value t13941[] = {TX(696), Value((-16.0)), g_12864}; invoke(t13940, NM(902), SITE(8846), t13941, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13942[] = {S37_12862, g_12864, Value(3.0)}; call(G.sniff_6073, undefined, t13942, uint32_t(3)); })});
(void)({ const bool t13943 = true; set(g_12864, NM(923), Value(t13943), SITE(8847)); t13943; });
Value b_12865 = ({ const Value t13944 = S37_12862; ({ const Value t13945[] = {TX(684), TX(9)}; invoke(t13944, NM(920), SITE(8848), t13945, uint32_t(2)); }); });
(void)({ const Value t13946 = TX(693); set(b_12865, NM(57), t13946, SITE(8849)); t13946; });
(void)(co_await Each{({ const Value t13947 = b_12865; ({ const Value t13948[] = {add(get(S37_12862, NM(7), SITE(8850)), Value(1.6)), get(S37_12862, NM(108), SITE(8851))}; invoke(t13947, NM(918), SITE(8852), t13948, uint32_t(2)); }); })});
(void)({ const Value t13949 = TX(925); set(b_12865, NM(113), t13949, SITE(8853)); t13949; });
(void)(co_await Each{({ const Value t13950 = g_12864; ({ const Value t13951[] = {Value((num(get(b_12865, NM(7), SITE(8854))) - 0.5)), Value((num(get(S37_12862, NM(108), SITE(8855))) - 0.05)), made(SHAPE(181), {Value(0.8)})}; invoke(t13950, NM(918), SITE(8856), t13951, uint32_t(3)); }); })});
(void)({ const double t13952 = 1.0; set(g_12864, NM(114), Value(t13952), SITE(8857)); t13952; });
(void)({ const double t13953 = 0.3; set(g_12864, NM(761), Value(t13953), SITE(8858)); t13953; });
(void)(co_await Each{({ const Value t13954 = S37_12862; ({ const Value t13955[] = {Value(1.5)}; invoke(t13954, NM(856), SITE(8859), t13955, uint32_t(1)); }); })});
(void)({ const Value t13956 = ({ 0.0; undefined; }); set(b_12865, NM(57), t13956, SITE(8860)); t13956; });
(void)(co_await Each{({ const Value t13957 = b_12865; ({ const Value t13958[] = {TX(926), Value(2.0)}; invoke(t13957, NM(922), SITE(8861), t13958, uint32_t(2)); }); })});
(void)({ const double t13959 = 1.0; set(g_12864, NM(761), Value(t13959), SITE(8862)); t13959; });
(void)({ const Value t13960 = S37_12862; ({ const Value t13961[] = {TX(696), Value((-18.0)), g_12864}; invoke(t13960, NM(902), SITE(8863), t13961, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13962 = S37_12862; ({ const Value t13963[] = {({ const Value t13964 = o_12863; ({ const Value t13965[] = {TX(927), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t13964, NM(922), SITE(8864), t13965, uint32_t(3)); }); }), ({ const Value t13966 = b_12865; ({ const Value t13967[] = {TX(923), Value(3.0)}; invoke(t13966, NM(922), SITE(8865), t13967, uint32_t(2)); }); })}; invoke(t13962, NM(270), SITE(8866), t13963, uint32_t(2)); }); })});
(void)({ const double t13968 = 0.0; set(g_12864, NM(761), Value(t13968), SITE(8867)); t13968; });
(void)({ const bool t13969 = false; set(g_12864, NM(923), Value(t13969), SITE(8868)); t13969; });
(void)(co_await Each{({ const Value t13970[] = {S37_12862, g_12864}; call(G.pee_6074, undefined, t13970, uint32_t(2)); })});
(void)({ const Value t13971 = S37_12862; ({ const Value t13972[] = {({ const Value t13973 = b_12865; ({ const Value t13974[] = {Value(1.0)}; invoke(t13973, NM(924), SITE(8869), t13974, uint32_t(1)); }); })}; invoke(t13971, NM(317), SITE(8870), t13972, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13975 = o_12863; ({ const Value t13976[] = {Value((-1.0))}; invoke(t13975, NM(924), SITE(8871), t13976, uint32_t(1)); }); })});
co_return undefined;
}
Value w897(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g897(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31502
static Sleeper g903(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12866 = c.fn->held_()[0]; const Value g_12868 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14059 = S37_12866; ({ const Value t14060[] = {({ const Value t14061 = S37_12866; ({ const Value t14062[] = {Value(4.0), Value(8.0)}; invoke(t14061, NM(115), SITE(8923), t14062, uint32_t(2)); }); })}; invoke(t14059, NM(856), SITE(8924), t14060, uint32_t(1)); }); })});
(void)({ const double t14063 = 0.0; set(g_12868, NM(761), Value(t14063), SITE(8925)); t14063; });
(void)({ const double t14064 = 1.0; set(g_12868, NM(91), Value(t14064), SITE(8926)); t14064; });
(void)(co_await Each{({ const Value t14065 = S37_12866; ({ const Value t14066[] = {Value(3.0)}; invoke(t14065, NM(856), SITE(8927), t14066, uint32_t(1)); }); })});
(void)({ const Value t14067 = ({ 0.0; undefined; }); set(g_12868, NM(91), t14067, SITE(8928)); t14067; });
(void)({ const double t14068 = 1.0; set(g_12868, NM(761), Value(t14068), SITE(8929)); t14068; });
co_return undefined;
}
Value w903(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g903(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31554
static Sleeper g908(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12889 = c[0]; 
Value l_12890 = ({ const Value t14143[] = {S37_12889, listed({TX(886), TX(671), TX(39)}), ({ const Value t14144 = S37_12889; ({ const Value t14145[] = {Value(2.0), Value(3.0)}; invoke(t14144, NM(919), SITE(8981), t14145, uint32_t(2)); }); })}; call(G.group_1109, undefined, t14143, uint32_t(3)); });
(void)({ const Value t14146 = l_12890; ({ const Value t14147[] = {Value(function(w909, "", 1, {}, 2))}; invoke(t14146, NM(21), SITE(8982), t14147, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14148 = S37_12889; ({ Arr* t14149 = array(1); spread(t14149, ({ const Value t14150 = l_12890; ({ const Value t14151[] = {Value(function(w910, "", 2, {S37_12889}, 2))}; invoke(t14150, NM(16), SITE(8983), t14151, uint32_t(1)); }); })); const Value t14149r = invoke(t14148, NM(270), SITE(8984), t14149->a, uint32_t(t14149->n)); keep(t14149); t14149r; }); })});
if (truthy(({ const Value t14152 = S37_12889; ({ const Value t14153[] = {Value(0.5)}; invoke(t14152, NM(221), SITE(8985), t14153, uint32_t(1)); }); }))) {
(void)({ const Value t14154 = S37_12889; ({ const Value t14155[] = {TX(933), Value((-22.0)), element(l_12890, 0.0)}; invoke(t14154, NM(902), SITE(8986), t14155, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t14156 = S37_12889; ({ Arr* t14157 = array(1); spread(t14157, ({ const Value t14158 = l_12890; ({ const Value t14159[] = {Value(function(w911, "", 1, {}, 2))}; invoke(t14158, NM(16), SITE(8987), t14159, uint32_t(1)); }); })); const Value t14157r = invoke(t14156, NM(270), SITE(8988), t14157->a, uint32_t(t14157->n)); keep(t14157); t14157r; }); })});
(void)(co_await Each{({ const Value t14160 = S37_12889; ({ Arr* t14161 = array(1); spread(t14161, ({ const Value t14162 = l_12890; ({ const Value t14163[] = {Value(function(w912, "", 1, {}, 2))}; invoke(t14162, NM(16), SITE(8989), t14163, uint32_t(1)); }); })); const Value t14161r = invoke(t14160, NM(270), SITE(8990), t14161->a, uint32_t(t14161->n)); keep(t14161); t14161r; }); })});
co_return undefined;
}
Value w908(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g908(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31647
Value w925(const Call& c) { (void)c;   const Value v_12930 = c.fn->held_()[0]; const Value S37_12929 = c.fn->held_()[1];  Value a2_12932 = c[0]; Value i_12933 = c[1]; 
return ({ const Value t14380 = a2_12932; ({ const Value t14381[] = {({ Value t14382 = add(get(v_12930, NM(7), SITE(9137)), Value(1.0)); add(t14382, Value((num(i_12933) * 0.75))); }), Value(({ Value t14383 = get(v_12930, NM(84), SITE(9138)); (num(t14383) - (equal(get(get(S37_12929, NM(929), SITE(9139)), NM(56), SITE(9140)), TX(41)) ? 0.95 : 0.35)); })), made(SHAPE(191), {Value(less(get(a2_12932, NM(135), SITE(9141)), Value(0.8), 0))})}; invoke(t14380, NM(918), SITE(9142), t14381, uint32_t(3)); }); });
}
// function 31858
Value w973(const Call& c) { (void)c;     Value b_13018 = c[0]; 
return Value(({ const double t14852 = (-1.0); set(b_13018, NM(114), Value(t14852), SITE(9445)); t14852; }));
}
// h4 31995
Value f989(Value S37_13048) { 
return ({ const Value t15114 = S37_13048; ({ const Value t15115[] = {listed({TX(866)}), listed({TX(1009), TX(623)}), listed({TX(1010)}), listed({TX(1011)}), listed({TX(866), TX(1012)})}; invoke(t15114, NM(919), SITE(9639), t15115, uint32_t(5)); }); });
}
// function 32399
Value w1062(const Call& c) { (void)c;     Value a2_13198 = c[0]; 
return ({ const Value t16001 = a2_13198; ({ const Value t16002[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t16001, NM(922), SITE(10268), t16002, uint32_t(3)); }); });
}
// function 34078
static Sleeper g1259(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13655 = c[0]; 
Value n3_13656 = ({ const Value t19482 = S37_13655; ({ const Value t19483[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t19482, NM(919), SITE(12591), t19483, uint32_t(3)); }); }); Value l_13657 = ({ const Value t19484 = global(NM(154), SITE(12592)); ({ const Value t19485[] = {made(SHAPE(11), {n3_13656}), Value(function(w1260, "", 2, {S37_13655}, 2))}; invoke(t19484, NM(100), SITE(12593), t19485, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19486 = S37_13655; ({ Arr* t19487 = array(1); spread(t19487, ({ const Value t19488 = l_13657; ({ const Value t19489[] = {Value(function(w1261, "", 2, {l_13657, S37_13655}, 2))}; invoke(t19488, NM(16), SITE(12594), t19489, uint32_t(1)); }); })); const Value t19487r = invoke(t19486, NM(270), SITE(12595), t19487->a, uint32_t(t19487->n)); keep(t19487); t19487r; }); })});
co_return undefined;
}
Value w1259(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1259(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34210
static Sleeper g1285(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13714 = c[0]; 
Value a2_13715 = ({ const Value t19823 = S37_13714; ({ const Value t19824[] = {TX(718), TX(12)}; invoke(t19823, NM(920), SITE(12798), t19824, uint32_t(2)); }); }); Value b_13716 = ({ const Value t19825 = S37_13714; ({ const Value t19826[] = {({ const Value t19827 = S37_13714; ({ const Value t19828[] = {TX(718), TX(672)}; invoke(t19827, NM(919), SITE(12799), t19828, uint32_t(2)); }); }), TX(9)}; invoke(t19825, NM(920), SITE(12800), t19826, uint32_t(2)); }); }); Value d_13717 = (truthy(({ const Value t19832 = S37_13714; ({ const Value t19833[] = {Value(0.5)}; invoke(t19832, NM(221), SITE(12802), t19833, uint32_t(1)); }); })) ? ({ const Value t19829 = S37_13714; ({ const Value t19830[] = {({ const Value t19831[] = {S37_13714}; call(G.breed_1130, undefined, t19831, uint32_t(1)); }), a2_13715}; invoke(t19829, NM(921), SITE(12801), t19830, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t19834 = S37_13714; ({ const Value t19835[] = {({ const Value t19836 = a2_13715; ({ const Value t19837[] = {Value((num(get(S37_13714, NM(7), SITE(12803))) - 3.4)), get(S37_13714, NM(108), SITE(12804))}; invoke(t19836, NM(918), SITE(12805), t19837, uint32_t(2)); }); }), ({ const Value t19838 = b_13716; ({ const Value t19839[] = {add(get(S37_13714, NM(7), SITE(12806)), Value(3.4)), get(S37_13714, NM(108), SITE(12807))}; invoke(t19838, NM(918), SITE(12808), t19839, uint32_t(2)); }); })}; invoke(t19834, NM(270), SITE(12809), t19835, uint32_t(2)); }); })});
(void)({ const double t19840 = 1.0; set(a2_13715, NM(114), Value(t19840), SITE(12810)); t19840; });
(void)({ const double t19841 = (-1.0); set(b_13716, NM(114), Value(t19841), SITE(12811)); t19841; });
Value f3_13718 = ({ const Value t19842 = S37_13714; ({ const Value t19843[] = {TX(1219), add(get(a2_13715, NM(7), SITE(12812)), Value(0.4)), Value((num(get(S37_13714, NM(108), SITE(12813))) - 0.05)), made(SHAPE(247), {Value(1.1)})}; invoke(t19842, NM(927), SITE(12814), t19843, uint32_t(4)); }); });
if (truthy(d_13717)) {
(void)({ const bool t19844 = true; set(d_13717, NM(923), Value(t19844), SITE(12815)); t19844; });
}
{ double i_13719 = 0.0;
for (; ({ double t19848 = i_13719; less(Value(t19848), ({ const Value t19846 = S37_13714; ({ const Value t19847[] = {Value(5.0), Value(7.0)}; invoke(t19846, NM(919), SITE(12816), t19847, uint32_t(2)); }); }), 0); }); (i_13719 = (i_13719 + 1.0))) {
{
const Value t19849 = listOf((truthy(double(i32(i_13719) & i32(1.0))) ? listed({b_13716, a2_13715}) : listed({a2_13715, b_13716}))); Value p_13720 = element(t19849, 0.0); Value q2_13721 = element(t19849, 1.0); Value from3_13722 = ({ Value t19850 = get(p_13720, NM(7), SITE(12817)); add(t19850, Value((num(get(p_13720, NM(114), SITE(12818))) * 0.4))); }); Value to_13723 = ({ Value t19851 = get(q2_13721, NM(7), SITE(12819)); add(t19851, Value((num(get(q2_13721, NM(114), SITE(12820))) * 0.4))); });
(void)({ const Value t19852 = S37_13714; ({ const Value t19853[] = {({ const Value t19854 = p_13720; ({ const Value t19855[] = {TX(935), Value(1.3)}; invoke(t19854, NM(922), SITE(12821), t19855, uint32_t(2)); }); })}; invoke(t19852, NM(317), SITE(12822), t19853, uint32_t(1)); }); });
(void)({ const Value t19856 = TX(1032); set(q2_13721, NM(113), t19856, SITE(12823)); t19856; });
(void)(co_await Each{({ const Value t19857 = S37_13714; ({ const Value t19858[] = {Value(1.0)}; invoke(t19857, NM(856), SITE(12824), t19858, uint32_t(1)); }); })});
double u_13724 = 0.0;
while ((u_13724 < 1.0)) {
{
(void)(u_13724 = Jmin(1.0, ({ double t19859 = u_13724; (t19859 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t19861 = add(from3_13722, Value(({ double t19860 = (num(to_13723) - num(from3_13722)); (t19860 * u_13724); }))); set(f3_13718, NM(7), t19861, SITE(12825)); t19861; });
(void)({ const double t19863 = (1.1 + (({ double t19862 = (1.5 * u_13724); (t19862 * (1.0 - u_13724)); }) * 2.0)); set(f3_13718, NM(635), Value(t19863), SITE(12826)); t19863; });
}
}
(void)({ const Value t19864 = TX(61); set(q2_13721, NM(113), t19864, SITE(12827)); t19864; });
if (truthy(d_13717)) {
{
(void)({ const Value t19865 = S37_13714; ({ const Value t19866[] = {({ const Value t19867 = d_13717; ({ const Value t19868[] = {Value((num(to_13723) - (num(get(q2_13721, NM(114), SITE(12828))) * (-0.6)))), Value((num(get(S37_13714, NM(108), SITE(12829))) - 0.1)), made(SHAPE(181), {Value(4.0)})}; invoke(t19867, NM(918), SITE(12830), t19868, uint32_t(3)); }); })}; invoke(t19865, NM(317), SITE(12831), t19866, uint32_t(1)); }); });
if (truthy(({ const Value t19869 = S37_13714; ({ const Value t19870[] = {Value(0.6)}; invoke(t19869, NM(221), SITE(12832), t19870, uint32_t(1)); }); }))) {
(void)({ const Value t19871[] = {S37_13714, d_13717, Value((-18.0))}; call(G.bark_1131, undefined, t19871, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t19872 = S37_13714; ({ const Value t19873[] = {Value(0.6)}; invoke(t19872, NM(856), SITE(12833), t19873, uint32_t(1)); }); })});
}
} }
(void)({ const bool t19874 = true; set(f3_13718, NM(928), Value(t19874), SITE(12834)); t19874; });
if (truthy(d_13717)) {
(void)({ const bool t19875 = false; set(d_13717, NM(923), Value(t19875), SITE(12835)); t19875; });
}
(void)(co_await Each{({ const Value t19876 = S37_13714; ({ const Value t19877[] = {({ const Value t19878 = a2_13715; ({ const Value t19879[] = {Value((-1.0))}; invoke(t19878, NM(924), SITE(12836), t19879, uint32_t(1)); }); }), ({ const Value t19880 = b_13716; ({ const Value t19881[] = {Value(1.0)}; invoke(t19880, NM(924), SITE(12837), t19881, uint32_t(1)); }); })}; invoke(t19876, NM(270), SITE(12838), t19877, uint32_t(2)); }); })});
co_return undefined;
}
Value w1285(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1285(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34239
static Sleeper g1286(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13725 = c[0]; 
Value o_13726 = ({ const Value t19882 = S37_13725; ({ const Value t19883[] = {TX(684), TX(12)}; invoke(t19882, NM(920), SITE(12839), t19883, uint32_t(2)); }); }); Value d_13727 = ({ const Value t19884 = S37_13725; ({ const Value t19885[] = {({ const Value t19886[] = {S37_13725}; call(G.breed_1130, undefined, t19886, uint32_t(1)); }), o_13726, made(SHAPE(184), {Value(false)})}; invoke(t19884, NM(921), SITE(12840), t19885, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19887 = o_13726; ({ const Value t19888[] = {Value((num(get(S37_13725, NM(7), SITE(12841))) - 2.0)), get(S37_13725, NM(108), SITE(12842))}; invoke(t19887, NM(918), SITE(12843), t19888, uint32_t(2)); }); })});
(void)({ const bool t19889 = true; set(d_13727, NM(923), Value(t19889), SITE(12844)); t19889; });
(void)({ const Value t19890 = TX(762); set(o_13726, NM(113), t19890, SITE(12845)); t19890; });
{ double i_13728 = 0.0;
for (; (i_13728 < 4.0); (i_13728 = (i_13728 + 1.0))) {
{
(void)(co_await Each{({ const Value t19892 = d_13727; ({ const Value t19893[] = {({ Value t19896 = get(S37_13725, NM(7), SITE(12846)); add(t19896, ({ const Value t19894 = S37_13725; ({ const Value t19895[] = {Value((-3.0)), Value(4.0)}; invoke(t19894, NM(115), SITE(12847), t19895, uint32_t(2)); }); })); }), ({ Value t19899 = get(S37_13725, NM(108), SITE(12848)); add(t19899, ({ const Value t19897 = S37_13725; ({ const Value t19898[] = {Value((-0.3)), Value(0.3)}; invoke(t19897, NM(115), SITE(12849), t19898, uint32_t(2)); }); })); }), made(SHAPE(181), {({ const Value t19900 = S37_13725; ({ const Value t19901[] = {Value(2.5), Value(5.0)}; invoke(t19900, NM(115), SITE(12850), t19901, uint32_t(2)); }); })})}; invoke(t19892, NM(918), SITE(12851), t19893, uint32_t(3)); }); })});
if (truthy(({ const Value t19902 = S37_13725; ({ const Value t19903[] = {Value(0.5)}; invoke(t19902, NM(221), SITE(12852), t19903, uint32_t(1)); }); }))) {
(void)({ const Value t19904[] = {S37_13725, d_13727, Value((-17.0))}; call(G.bark_1131, undefined, t19904, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t19905[] = {S37_13725, d_13727, Value(1.0)}; call(G.sniff_6073, undefined, t19905, uint32_t(3)); })});
(void)({ const bool t19906 = true; set(d_13727, NM(923), Value(t19906), SITE(12853)); t19906; });
}
} }
(void)({ const Value t19907 = S37_13725; ({ const Value t19908[] = {TX(1220), Value((-20.0)), o_13726}; invoke(t19907, NM(902), SITE(12854), t19908, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19909 = o_13726; ({ const Value t19910[] = {TX(789), Value(1.4)}; invoke(t19909, NM(922), SITE(12855), t19910, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19911 = d_13727; ({ const Value t19912[] = {add(get(o_13726, NM(7), SITE(12856)), Value(0.7)), Value((num(get(S37_13725, NM(108), SITE(12857))) - 0.1)), made(SHAPE(181), {Value(5.0)})}; invoke(t19911, NM(918), SITE(12858), t19912, uint32_t(3)); }); })});
(void)({ const bool t19913 = false; set(d_13727, NM(923), Value(t19913), SITE(12859)); t19913; });
(void)(co_await Each{({ const Value t19914 = o_13726; ({ const Value t19915[] = {TX(1116), Value(1.4)}; invoke(t19914, NM(922), SITE(12860), t19915, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19916 = o_13726; ({ const Value t19917[] = {Value((-1.0))}; invoke(t19916, NM(924), SITE(12861), t19917, uint32_t(1)); }); })});
co_return undefined;
}
Value w1286(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1286(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34443
static Sleeper g1306(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13781 = c[0]; 
Value T4_13782 = ({ const Value t20304 = get(S37_13781, NM(873), SITE(13130)); ({ const Value t20305[] = {S37_13781, get(S37_13781, NM(7), SITE(13131))}; invoke(t20304, NM(959), SITE(13132), t20305, uint32_t(2)); }); });
if (!truthy(T4_13782)) {
co_return undefined;
}
Value L3_13783 = get(get(S37_13781, NM(939), SITE(13133)), NM(78), SITE(13134)); Value k_13784 = (equal(L3_13783, TX(53)) ? TX(1149) : (equal(L3_13783, TX(70)) ? TX(1037) : (equal(L3_13783, TX(33)) ? TX(1135) : (equal(L3_13783, TX(34)) ? TX(776) : TX(459))))); const Value t20307 = listOf(({ const Value t20306[] = {T4_13782}; call(G.seats_1115, undefined, t20306, uint32_t(1)); })); Value p_13785 = element(t20307, 0.0); Value q2_13786 = element(t20307, 1.0); Value a2_13787 = ({ const Value t20308 = S37_13781; ({ const Value t20309[] = {({ const Value t20310 = S37_13781; ({ const Value t20311[] = {TX(672), TX(886)}; invoke(t20310, NM(919), SITE(13135), t20311, uint32_t(2)); }); }), TX(12)}; invoke(t20308, NM(920), SITE(13136), t20309, uint32_t(2)); }); }); Value b_13788 = ({ const Value t20312 = S37_13781; ({ const Value t20313[] = {TX(886), TX(12)}; invoke(t20312, NM(920), SITE(13137), t20313, uint32_t(2)); }); });
(void)({ const Value t20314 = b_13788; const Value t20316 = get(t20314, NM(7), SITE(13138)); const double t20317 = (num(t20316) - 0.9); set(t20314, NM(7), Value(t20317), SITE(13139)); t20317; });
(void)(co_await Each{({ const Value t20318 = S37_13781; ({ const Value t20319[] = {({ const Value t20320 = a2_13787; ({ const Value t20321[] = {element(p_13785, 0.0), element(p_13785, 1.0)}; invoke(t20320, NM(918), SITE(13140), t20321, uint32_t(2)); }); }), ({ const Value t20322 = b_13788; ({ const Value t20323[] = {element(q2_13786, 0.0), element(q2_13786, 1.0)}; invoke(t20322, NM(918), SITE(13141), t20323, uint32_t(2)); }); })}; invoke(t20318, NM(270), SITE(13142), t20319, uint32_t(2)); }); })});
(void)({ const Value t20324 = element(p_13785, 2.0); set(a2_13787, NM(114), t20324, SITE(13143)); t20324; });
(void)({ const Value t20325 = element(q2_13786, 2.0); set(b_13788, NM(114), t20325, SITE(13144)); t20325; });
(void)({ const Value t20329 = ({ const Value t20328 = ({ const Value t20327 = ({ const Value t20326 = TX(1166); set(b_13788, NM(113), t20326, SITE(13145)); t20326; }); set(b_13788, NM(458), t20327, SITE(13146)); t20327; }); set(a2_13787, NM(113), t20328, SITE(13147)); t20328; }); set(a2_13787, NM(458), t20329, SITE(13148)); t20329; });
Value f3_13789 = ({ const Value t20330 = S37_13781; ({ const Value t20331[] = {TX(321), get(T4_13782, NM(7), SITE(13149)), Value((G.TZ_1084 - 0.06)), made(SHAPE(205), {Value(0.77), TX(1167)})}; invoke(t20330, NM(927), SITE(13150), t20331, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20332 = S37_13781; ({ const Value t20333[] = {({ const Value t20334 = a2_13787; ({ const Value t20335[] = {TX(1166), Value(9.0), made(SHAPE(107), {TX(676), TX(1167)})}; invoke(t20334, NM(922), SITE(13151), t20335, uint32_t(3)); }); }), ({ const Value t20336 = b_13788; ({ const Value t20337[] = {TX(1010), Value(9.0)}; invoke(t20336, NM(922), SITE(13152), t20337, uint32_t(2)); }); })}; invoke(t20332, NM(270), SITE(13153), t20333, uint32_t(2)); }); })});
Value d_13790 = ({ const Value t20338 = S37_13781; ({ const Value t20339[] = {k_13784, null, made(SHAPE(197), {Value(Jmin(40.0, num(add(element(get(S37_13781, NM(322), SITE(13154)), 1.0), Value(2.0))))), get(G.Z_1127, NM(533), SITE(13155))})}; invoke(t20338, NM(921), SITE(13156), t20339, uint32_t(3)); }); });
(void)({ const double t20340 = (-1.0); set(d_13790, NM(114), Value(t20340), SITE(13157)); t20340; });
(void)(co_await Each{({ const Value t20341 = d_13790; ({ const Value t20342[] = {add(get(T4_13782, NM(7), SITE(13158)), Value(3.0)), get(G.Z_1127, NM(533), SITE(13159)), made(SHAPE(181), {Value(1.2)})}; invoke(t20341, NM(918), SITE(13160), t20342, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20343 = S37_13781; ({ const Value t20344[] = {Value(1.6)}; invoke(t20343, NM(856), SITE(13161), t20344, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20345 = d_13790; ({ const Value t20346[] = {add(get(T4_13782, NM(7), SITE(13162)), Value(0.5)), Value((G.TZ_1084 + 0.35)), made(SHAPE(181), {Value(3.4)})}; invoke(t20345, NM(918), SITE(13163), t20346, uint32_t(3)); }); })});
(void)({ const bool t20347 = true; set(f3_13789, NM(928), Value(t20347), SITE(13164)); t20347; });
(void)({ const double t20348 = 0.4; set(d_13790, NM(761), Value(t20348), SITE(13165)); t20348; });
(void)({ const Value t20349 = S37_13781; ({ const Value t20350[] = {TX(986), Value((-18.0)), b_13788}; invoke(t20349, NM(902), SITE(13166), t20350, uint32_t(3)); }); });
(void)({ const double t20351 = 0.0; set(a2_13787, NM(458), Value(t20351), SITE(13167)); t20351; });
(void)({ const Value t20352 = TX(866); set(b_13788, NM(458), t20352, SITE(13168)); t20352; });
(void)({ const Value t20353 = S37_13781; ({ const Value t20354[] = {({ const Value t20355 = b_13788; ({ const Value t20356[] = {TX(1010), Value(3.0)}; invoke(t20355, NM(922), SITE(13169), t20356, uint32_t(2)); }); })}; invoke(t20353, NM(317), SITE(13170), t20354, uint32_t(1)); }); });
(void)({ const Value t20357 = S37_13781; ({ const Value t20358[] = {({ const Value t20359 = d_13790; ({ const Value t20360[] = {Value(1.0), made(SHAPE(181), {Value(5.0)})}; invoke(t20359, NM(924), SITE(13171), t20360, uint32_t(2)); }); })}; invoke(t20357, NM(317), SITE(13172), t20358, uint32_t(1)); }); });
(void)({ const Value t20361 = a2_13787; ({ const Value t20362[] = {TX(1053), Value((-16.0))}; invoke(t20361, NM(967), SITE(13173), t20362, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20363 = a2_13787; ({ const Value t20364[] = {add(get(T4_13782, NM(7), SITE(13174)), Value(4.0)), Value(24.4), made(SHAPE(191), {Value(true)})}; invoke(t20363, NM(918), SITE(13175), t20364, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20365 = a2_13787; ({ const Value t20366[] = {TX(923), Value(2.0)}; invoke(t20365, NM(922), SITE(13176), t20366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20367 = a2_13787; ({ const Value t20368[] = {TX(762), Value(2.0)}; invoke(t20367, NM(922), SITE(13177), t20368, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20369 = a2_13787; ({ const Value t20370[] = {Value((num(get(T4_13782, NM(7), SITE(13178))) - 1.4)), Value(24.3)}; invoke(t20369, NM(918), SITE(13179), t20370, uint32_t(2)); }); })});
(void)({ const Value t20371 = S37_13781; ({ const Value t20372[] = {TX(1034), Value((-20.0)), b_13788}; invoke(t20371, NM(902), SITE(13180), t20372, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20373 = S37_13781; ({ const Value t20374[] = {({ const Value t20375 = b_13788; ({ const Value t20376[] = {TX(1010), Value(3.0)}; invoke(t20375, NM(922), SITE(13181), t20376, uint32_t(2)); }); }), ({ const Value t20377 = a2_13787; ({ const Value t20378[] = {TX(792), Value(3.0)}; invoke(t20377, NM(922), SITE(13182), t20378, uint32_t(2)); }); })}; invoke(t20373, NM(270), SITE(13183), t20374, uint32_t(2)); }); })});
(void)({ const double t20379 = 0.0; set(b_13788, NM(458), Value(t20379), SITE(13184)); t20379; });
(void)({ const Value t20380 = TX(61); set(b_13788, NM(113), t20380, SITE(13185)); t20380; });
(void)(co_await Each{({ const Value t20381 = S37_13781; ({ const Value t20382[] = {({ const Value t20383 = a2_13787; ({ const Value t20384[] = {Value((-1.0))}; invoke(t20383, NM(924), SITE(13186), t20384, uint32_t(1)); }); }), ({ const Value t20385 = b_13788; ({ const Value t20386[] = {Value((-1.0))}; invoke(t20385, NM(924), SITE(13187), t20386, uint32_t(1)); }); })}; invoke(t20381, NM(270), SITE(13188), t20382, uint32_t(2)); }); })});
co_return undefined;
}
Value w1306(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1306(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36752
Value w1459(const Call& c) { (void)c;     Value a2_14252 = c[0]; Value i_14253 = c[1]; 
return ({ const Value t23159 = a2_14252; ({ const Value t23160[] = {(truthy(i_14253) ? TX(60) : TX(470)), Value(3.0)}; invoke(t23159, NM(922), SITE(14974), t23160, uint32_t(2)); }); });
}
// function 40867
Value w1534(const Call& c) { (void)c;     Value q2_14783 = c[0]; 
return element(q2_14783, 0.0);
}
// by3 44292
Value f1580(Value q2_15262, Value x_15263) { 
return ({ const Value t25337 = ({ const Value t25336 = q2_15262; !truthy(t25336) ? t25336 : Value(!truthy(get(q2_15262, NM(1025), SITE(16658)))); }); !truthy(t25337) ? t25337 : Value((std::fabs((num(get(q2_15262, NM(7), SITE(16659))) - num(x_15263))) < 5.0)); });
}
// lay3 44878
Value f1647(Value m3_15666, double f3_15667, Value ctx_15563, Value base10_15591, Value o_15568, Value P14_15580, Value sun_15585, Value lum2_15584) { Globals& G = *now_; 
(void)({ const Value t26233 = ctx_15563; invoke(t26233, NM(31), SITE(17285), nullptr, uint32_t(0)); });
(void)({ const Value t26234 = TX(1491); set(ctx_15563, NM(1108), t26234, SITE(17286)); t26234; });
(void)({ const Value t26235 = ctx_15563; ({ const Value t26236[] = {Value(1.0), Value((-1.0))}; invoke(t26235, NM(155), SITE(17287), t26236, uint32_t(2)); }); });
(void)({ const double t26237 = (num(base10_15591) * f3_15667); set(ctx_15563, NM(45), Value(t26237), SITE(17288)); t26237; });
(void)({ const Value t26238 = ctx_15563; ({ const Value t26239[] = {(truthy(({ const Value t26242 = get(o_15568, NM(1034), SITE(17292)); !truthy(t26242) ? t26242 : Value(!truthy(get(P14_15580, NM(1107), SITE(17293)))); })) ? ({ const Value t26240[] = {get(m3_15666, NM(315), SITE(17289)), ({ const Value t26241[] = {get(P14_15580, NM(128), SITE(17290)), TX(1492), Value(0.86)}; call(G.mix5_1318, undefined, t26241, uint32_t(3)); })}; call(G.tinted_1303, undefined, t26240, uint32_t(2)); }) : get(m3_15666, NM(315), SITE(17291))), get(m3_15666, NM(7), SITE(17294)), Value((-num(get(m3_15666, NM(8), SITE(17295))))), get(m3_15666, NM(4), SITE(17296)), get(m3_15666, NM(182), SITE(17297))}; invoke(t26238, NM(46), SITE(17298), t26239, uint32_t(5)); }); });
(void)({ const double t26246 = ({ double t26245 = ({ double t26244 = (num(base10_15591) * f3_15667); (t26244 * Jmin(1.0, (num(({ const Value t26243[] = {sun_15585}; call(G.lumOf_1330, undefined, t26243, uint32_t(1)); })) * 1.05))); }); (t26245 * (truthy(get(P14_15580, NM(1107), SITE(17299))) ? 0.45 : 1.0)); }); set(ctx_15563, NM(45), Value(t26246), SITE(17300)); t26246; });
(void)({ const Value t26247 = ctx_15563; ({ const Value t26248[] = {(truthy(({ const Value t26253 = ({ const Value t26252 = ({ const Value t26251 = get(o_15568, NM(1034), SITE(17304)); !truthy(t26251) ? t26251 : Value(less(lum2_15584, Value(0.06), 3)); }); !truthy(t26252) ? t26252 : Value(less(lum2_15584, Value(0.8), 0)); }); !truthy(t26253) ? t26253 : Value(!truthy(get(P14_15580, NM(1041), SITE(17305)))); })) ? ({ const Value t26249[] = {get(m3_15666, NM(271), SITE(17301)), ({ const Value t26250[] = {get(P14_15580, NM(128), SITE(17302))}; call(G.vivid_1328, undefined, t26250, uint32_t(1)); })}; call(G.tinted_1303, undefined, t26249, uint32_t(2)); }) : get(m3_15666, NM(271), SITE(17303))), get(m3_15666, NM(7), SITE(17306)), Value((-num(get(m3_15666, NM(8), SITE(17307))))), get(m3_15666, NM(4), SITE(17308)), get(m3_15666, NM(182), SITE(17309))}; invoke(t26247, NM(46), SITE(17310), t26248, uint32_t(5)); }); });
if (truthy(get(m3_15666, NM(1026), SITE(17311)))) {
(void)({ const Value t26254 = ctx_15563; ({ const Value t26255[] = {get(m3_15666, NM(1026), SITE(17312)), get(m3_15666, NM(7), SITE(17313)), Value((-num(get(m3_15666, NM(8), SITE(17314))))), get(m3_15666, NM(4), SITE(17315)), get(m3_15666, NM(182), SITE(17316))}; invoke(t26254, NM(46), SITE(17317), t26255, uint32_t(5)); }); });
}
(void)({ const Value t26256 = ctx_15563; invoke(t26256, NM(38), SITE(17318), nullptr, uint32_t(0)); });
return undefined;
}
// h4 47842
double f1723(double a2_16601, double b_16602, Value seed2_16590, Value r_16591, double i_16592, Box* n3_16596) { Globals& G = *now_; 
return (a2_16601 + ((b_16602 - a2_16601) * num(({ const Value t28639[] = {seed2_16590, add(Value(3260.0), get(r_16591, NM(1186), SITE(18620))), Value(i_16592), (n3_16596->v = Value((num(n3_16596->v) + 1.0)))}; call(G.hash_226, undefined, t28639, uint32_t(4)); }))));
}
// function 52349
Value w1793(const Call& c) { Globals& G = *now_; (void)c;   const double v_17178 = num(c.fn->held_()[0]); const Value sd_17153 = c.fn->held_()[1]; const Value m3_17143 = c.fn->held_()[2];  Value p_17179 = c[0]; 
return Value(({ Value t29916 = element(p_17179, 1.0); (num(t29916) - ((v_17178 + (0.5 * num(({ const Value t29915[] = {sd_17153, Value(1010.0), Value((num(element(p_17179, 3.0)) / 13.0))}; call(G.noise_227, undefined, t29915, uint32_t(3)); })))) * num(m3_17143))); }));
}
// ends4 53090
double f1863(Value X_17687, double w_17688, Value t_17655) { 
return Jmin(1.0, Jmax(0.0, (({ double t30610 = (num(X_17687) - num(get(t_17655, NM(95), SITE(19908)))); Jmin(t30610, (num(get(t_17655, NM(96), SITE(19909))) - num(X_17687))); }) / w_17688)));
}
// function 53254
Value w1906(const Call& c) { (void)c;   const Value Q2_17733 = c.fn->held_()[0];  Value i_17868 = c[0]; 
return Value(f1904(element(Q2_17733, i_17868)));
}
// fronts14 56271
Value f2028(Box* f3_18594, Box* dz_18586, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* right_18608, Box* smear_18673, Value world_18575, Box* near13_18715, Box* clearOf_18722, Box* PX_18609, Box* PY_18610, Box* line8_18668, Box* c2_18573, Box* L3_18630, Box* hour_18648, Box* win3_18652, Box* yh_18606, Box* H0_18603, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* land_18591, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* kit__18679) { Globals& G = *now_; 
double z_19288 = 60.0; double m3_19289 = (num(f3_18594->v) / num(add(Value(z_19288), dz_18586->v))); double G16_19290 = 17.0; double a2_19291 = std::floor((((num(s2_18596->v) - ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(22234)))) / m3_19289)) - 30.0) / G16_19290)); double b_19292 = std::ceil((num(add(add(s2_18596->v, Value(((num(right_18608->v) - num(carX_18604->v)) / m3_19289))), Value(12.0))) / G16_19290)); double blur3_19293 = (num(smear_18673->v) * m3_19289);
{ Box* i_19294 = box(Value(a2_19291));
for (bool t34523 = false;; t34523 = true) { if (t34523) { i_19294 = box(i_19294->v); (i_19294->v = Value((num(i_19294->v) + 1.0)));
 } if (!less(i_19294->v, Value(b_19292), 2)) break;
{
double X_19295 = (num(i_19294->v) * G16_19290); Value t_19297 = ({ const Value t34524[] = {made(SHAPE(386), {world_18575, near13_18715->v}), Value(X_19295)}; call(G.homeAt_310, undefined, t34524, uint32_t(2)); });
if (((!truthy(t_19297) || less(f2029(0.0, world_18575, i_19294), Value(0.66), 1)) || !f2268(Value((X_19295 + 8.0)), Value(24.0), near13_18715))) {
continue;
}
double W8_19298 = ((10.0 + (6.0 * num(f2029(1.0, world_18575, i_19294)))) * m3_19289); double fl_19299 = (1.0 + double(i32((num(f2029(2.0, world_18575, i_19294)) * 3.0)) | i32(0.0))); double H6_19300 = (((fl_19299 * 2.9) + 0.8) * m3_19289); Value x_19301 = f2216(Value(X_19295), Value(z_19288), carX_18604, s2_18596, f3_18594, dz_18586); double y_19302 = (f2217(({ const Value t34525 = world_18575; ({ const Value t34526[] = {Value((X_19295 + 7.0))}; invoke(t34525, NM(40), SITE(22235), t34526, uint32_t(1)); }); }), Value(z_19288), yh_18606, H0_18603, f3_18594, dz_18586) + 2.0); Value gable_19303 = f2029(3.0, world_18575, i_19294); double roof4_19304 = (less(gable_19303, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2029(4.0, world_18575, i_19294)))) * m3_19289) : (0.5 * m3_19289)); Value wall4_19305 = ({ Value t34527 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t34527, double(i32((num(f2029(5.0, world_18575, i_19294)) * 5.0)) | i32(0.0))); }); Value ink_19306 = ({ const Value t34528[] = {line8_18668->v, Value(0.55)}; call(G.css2_1628, undefined, t34528, uint32_t(2)); });
(void)({ const Value t34529 = ink_19306; set(c2_18573->v, NM(158), t34529, SITE(22236)); t34529; });
(void)({ const double t34530 = 1.0; set(c2_18573->v, NM(162), Value(t34530), SITE(22237)); t34530; });
if (truthy(({ const Value t34531 = get(get(world_18575, NM(78), SITE(22238)), NM(384), SITE(22239)); !truthy(t34531) ? t34531 : Value(less(f2029(9.0, world_18575, i_19294), Value(0.42), 0)); }))) {
{
(void)({ const Value t34532 = get(world_18575, NM(78), SITE(22240)); ({ const Value t34533[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), x_19301, Value(y_19302), Value(m3_19289), made(SHAPE(387), {Value((7.4 + (2.0 * num(f2029(1.0, world_18575, i_19294))))), Value(2.0), ({ Value t34534 = get(world_18575, NM(106), SITE(22241)); add(t34534, Value((num(i_19294->v) * 7.0))); })})}; invoke(t34532, NM(384), SITE(22242), t34533, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t34535 = c2_18573->v; invoke(t34535, NM(159), SITE(22243), nullptr, uint32_t(0)); });
(void)({ const Value t34536 = c2_18573->v; ({ const Value t34537[] = {x_19301, Value((y_19302 - H6_19300)), Value(W8_19298), Value(H6_19300)}; invoke(t34536, NM(214), SITE(22244), t34537, uint32_t(4)); }); });
(void)({ Value t34543 = c2_18573->v; ({ const Value t34542 = ({ const Value t34538[] = {({ const Value t34539[] = {({ const Value t34540 = L3_18630->v; ({ const Value t34541[] = {wall4_19305}; invoke(t34540, NM(267), SITE(22245), t34541, uint32_t(1)); }); }), get(L3_18630->v, NM(78), SITE(22246)), Value(0.2)}; call(G.mixc2_1629, undefined, t34539, uint32_t(3)); })}; call(G.css2_1628, undefined, t34538, uint32_t(1)); }); set(t34543, NM(25), t34542, SITE(22247)); t34542; }); });
(void)({ const Value t34544 = c2_18573->v; invoke(t34544, NM(161), SITE(22248), nullptr, uint32_t(0)); });
(void)({ const Value t34545 = c2_18573->v; invoke(t34545, NM(163), SITE(22249), nullptr, uint32_t(0)); });
(void)({ const Value t34546 = c2_18573->v; invoke(t34546, NM(159), SITE(22250), nullptr, uint32_t(0)); });
if (less(gable_19303, Value(0.3), 0)) {
{
(void)({ const Value t34547 = c2_18573->v; ({ const Value t34548[] = {Value((num(x_19301) - (0.4 * m3_19289))), Value((y_19302 - H6_19300))}; invoke(t34547, NM(166), SITE(22251), t34548, uint32_t(2)); }); });
(void)({ const Value t34549 = c2_18573->v; ({ const Value t34550[] = {add(x_19301, Value((W8_19298 / 2.0))), Value(((y_19302 - H6_19300) - (roof4_19304 * 1.3)))}; invoke(t34549, NM(165), SITE(22252), t34550, uint32_t(2)); }); });
(void)({ const Value t34551 = c2_18573->v; ({ const Value t34552[] = {add(add(x_19301, Value(W8_19298)), Value((0.4 * m3_19289))), Value((y_19302 - H6_19300))}; invoke(t34551, NM(165), SITE(22253), t34552, uint32_t(2)); }); });
}
} else {
if (less(gable_19303, Value(0.75), 0)) {
{
(void)({ const Value t34553 = c2_18573->v; ({ const Value t34554[] = {Value((num(x_19301) - (0.4 * m3_19289))), Value((y_19302 - H6_19300))}; invoke(t34553, NM(166), SITE(22254), t34554, uint32_t(2)); }); });
(void)({ const Value t34555 = c2_18573->v; ({ const Value t34556[] = {add(x_19301, Value((0.9 * m3_19289))), Value(((y_19302 - H6_19300) - roof4_19304))}; invoke(t34555, NM(165), SITE(22255), t34556, uint32_t(2)); }); });
(void)({ const Value t34557 = c2_18573->v; ({ const Value t34558[] = {Value((num(add(x_19301, Value(W8_19298))) - (0.9 * m3_19289))), Value(((y_19302 - H6_19300) - roof4_19304))}; invoke(t34557, NM(165), SITE(22256), t34558, uint32_t(2)); }); });
(void)({ const Value t34559 = c2_18573->v; ({ const Value t34560[] = {add(add(x_19301, Value(W8_19298)), Value((0.4 * m3_19289))), Value((y_19302 - H6_19300))}; invoke(t34559, NM(165), SITE(22257), t34560, uint32_t(2)); }); });
Value q2_19311 = add(x_19301, Value((W8_19298 * 0.72)));
(void)({ const Value t34561 = c2_18573->v; ({ const Value t34562[] = {q2_19311, Value(((y_19302 - H6_19300) - (roof4_19304 * 0.8)))}; invoke(t34561, NM(166), SITE(22258), t34562, uint32_t(2)); }); });
(void)({ const Value t34563 = c2_18573->v; ({ const Value t34564[] = {q2_19311, Value((((y_19302 - H6_19300) - roof4_19304) - (1.0 * m3_19289)))}; invoke(t34563, NM(165), SITE(22259), t34564, uint32_t(2)); }); });
(void)({ const Value t34565 = c2_18573->v; ({ const Value t34566[] = {add(q2_19311, Value((0.8 * m3_19289))), Value((((y_19302 - H6_19300) - roof4_19304) - (1.0 * m3_19289)))}; invoke(t34565, NM(165), SITE(22260), t34566, uint32_t(2)); }); });
(void)({ const Value t34567 = c2_18573->v; ({ const Value t34568[] = {add(q2_19311, Value((0.8 * m3_19289))), Value(((y_19302 - H6_19300) - (roof4_19304 * 0.8)))}; invoke(t34567, NM(165), SITE(22261), t34568, uint32_t(2)); }); });
}
} else {
(void)({ const Value t34569 = c2_18573->v; ({ const Value t34570[] = {Value((num(x_19301) - (0.2 * m3_19289))), Value(((y_19302 - H6_19300) - roof4_19304)), Value((W8_19298 + (0.4 * m3_19289))), Value(roof4_19304)}; invoke(t34569, NM(214), SITE(22262), t34570, uint32_t(4)); }); });
}
}
(void)({ const Value t34571 = c2_18573->v; invoke(t34571, NM(164), SITE(22263), nullptr, uint32_t(0)); });
(void)({ Value t34577 = c2_18573->v; ({ const Value t34576 = ({ const Value t34572[] = {({ const Value t34573[] = {({ const Value t34574 = L3_18630->v; ({ const Value t34575[] = {(less(gable_19303, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t34574, NM(377), SITE(22264), t34575, uint32_t(1)); }); }), get(L3_18630->v, NM(78), SITE(22265)), Value(0.2)}; call(G.mixc2_1629, undefined, t34573, uint32_t(3)); })}; call(G.css2_1628, undefined, t34572, uint32_t(1)); }); set(t34577, NM(25), t34576, SITE(22266)); t34576; }); });
(void)({ const Value t34578 = c2_18573->v; invoke(t34578, NM(161), SITE(22267), nullptr, uint32_t(0)); });
(void)({ const Value t34579 = c2_18573->v; invoke(t34579, NM(163), SITE(22268), nullptr, uint32_t(0)); });
double nw_19307 = Jmax(2.0, Jround(((W8_19298 / m3_19289) / 3.0))); bool shopF_19308 = less(f2029(6.0, world_18575, i_19294), Value(0.4), 0); double open__19309 = ({ double t34583 = ({ Value t34582 = ({ const Value t34580[] = {get(L3_18630->v, NM(352), SITE(22269)), f2029(8.0, world_18575, i_19294), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_1664, undefined, t34580, uint32_t(5)); }); (num(t34582) * (1.0 - (0.8 * num(({ const Value t34581[] = {hour_18648->v, add(Value(22.0), f2029(9.0, world_18575, i_19294)), add(Value(22.1), f2029(9.0, world_18575, i_19294))}; call(G.ease_225, undefined, t34581, uint32_t(3)); }))))); }); (t34583 * (less(hour_18648->v, add(Value(5.0), f2029(9.0, world_18575, i_19294)), 0) ? 0.2 : 1.0)); });
{ double u_19312 = 0.0;
for (; (u_19312 < fl_19299); (u_19312 = (u_19312 + 1.0))) {
{ double j_19313 = 0.0;
for (; (j_19313 < nw_19307); (j_19313 = (j_19313 + 1.0))) {
{
double wx_19314 = (num(add(x_19301, Value(((W8_19298 * (j_19313 + 0.5)) / nw_19307)))) - (0.55 * m3_19289)); double wy_19315 = (y_19302 - (((u_19312 * 2.9) + 2.3) * m3_19289)); Value on13_19316 = ({ const Value t34586[] = {({ const Value t34587[] = {i_19294->v, Value(j_19313), Value((u_19312 + 7.0))}; call(G.hash_226, undefined, t34587, uint32_t(3)); }), ({ const Value t34588[] = {i_19294->v, Value(j_19313), Value((u_19312 + 8.0))}; call(G.hash_226, undefined, t34588, uint32_t(3)); })}; call(win3_18652->v, undefined, t34586, uint32_t(2)); });
if ((!truthy(u_19312) && shopF_19308)) {
continue;
}
(void)({ Value t34595 = c2_18573->v; ({ const Value t34594 = ({ const Value t34589[] = {({ const Value t34590[] = {({ const Value t34591[] = {({ const Value t34592 = L3_18630->v; ({ const Value t34593[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t34592, NM(267), SITE(22270), t34593, uint32_t(1)); }); }), get(L3_18630->v, NM(78), SITE(22271)), Value(0.3)}; call(G.mixc2_1629, undefined, t34591, uint32_t(3)); }), G.WARM8_1701, Value((0.85 * num(on13_19316)))}; call(G.mixc2_1629, undefined, t34590, uint32_t(3)); })}; call(G.css2_1628, undefined, t34589, uint32_t(1)); }); set(t34595, NM(25), t34594, SITE(22272)); t34594; }); });
(void)({ const Value t34596 = c2_18573->v; ({ const Value t34597[] = {Value(wx_19314), Value(wy_19315), Value((1.1 * m3_19289)), Value((1.35 * m3_19289))}; invoke(t34596, NM(44), SITE(22273), t34597, uint32_t(4)); }); });
if (truthy(({ const bool t34598 = (blur3_19293 < 9.0); !t34598 ? Value(t34598) : Value(u_19312); }))) {
(void)({ const Value t34599 = c2_18573->v; ({ const Value t34600[] = {Value(wx_19314), Value(wy_19315), Value((1.1 * m3_19289)), Value((1.35 * m3_19289))}; invoke(t34599, NM(361), SITE(22274), t34600, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_19308) {
{
(void)({ Value t34606 = c2_18573->v; ({ const Value t34605 = ({ const Value t34601[] = {({ const Value t34602[] = {({ const Value t34603 = L3_18630->v; ({ const Value t34604[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t34603, NM(267), SITE(22275), t34604, uint32_t(1)); }); }), G.WARM8_1701, Value((0.55 * open__19309))}; call(G.mixc2_1629, undefined, t34602, uint32_t(3)); })}; call(G.css2_1628, undefined, t34601, uint32_t(1)); }); set(t34606, NM(25), t34605, SITE(22276)); t34605; }); });
(void)({ const Value t34607 = c2_18573->v; ({ const Value t34608[] = {add(x_19301, Value((0.6 * m3_19289))), Value((y_19302 - (2.4 * m3_19289))), Value((W8_19298 - (1.2 * m3_19289))), Value((2.0 * m3_19289))}; invoke(t34607, NM(44), SITE(22277), t34608, uint32_t(4)); }); });
(void)({ Value t34614 = c2_18573->v; ({ const Value t34613 = ({ const Value t34609[] = {({ const Value t34610 = L3_18630->v; ({ const Value t34611[] = {({ Value t34612 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t34612, double(i32((num(f2029(7.0, world_18575, i_19294)) * 3.0)) | i32(0.0))); })}; invoke(t34610, NM(267), SITE(22278), t34611, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t34609, uint32_t(1)); }); set(t34614, NM(25), t34613, SITE(22279)); t34613; }); });
(void)({ const Value t34615 = c2_18573->v; invoke(t34615, NM(159), SITE(22280), nullptr, uint32_t(0)); });
(void)({ const Value t34616 = c2_18573->v; ({ const Value t34617[] = {add(x_19301, Value((0.4 * m3_19289))), Value((y_19302 - (2.9 * m3_19289)))}; invoke(t34616, NM(166), SITE(22281), t34617, uint32_t(2)); }); });
(void)({ const Value t34618 = c2_18573->v; ({ const Value t34619[] = {Value((num(add(x_19301, Value(W8_19298))) - (0.4 * m3_19289))), Value((y_19302 - (2.9 * m3_19289)))}; invoke(t34618, NM(165), SITE(22282), t34619, uint32_t(2)); }); });
(void)({ const Value t34620 = c2_18573->v; ({ const Value t34621[] = {add(x_19301, Value(W8_19298)), Value((y_19302 - (2.3 * m3_19289)))}; invoke(t34620, NM(165), SITE(22283), t34621, uint32_t(2)); }); });
(void)({ const Value t34622 = c2_18573->v; ({ const Value t34623[] = {x_19301, Value((y_19302 - (2.3 * m3_19289)))}; invoke(t34622, NM(165), SITE(22284), t34623, uint32_t(2)); }); });
(void)({ const Value t34624 = c2_18573->v; invoke(t34624, NM(161), SITE(22285), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2028(const Call& c) { (void)c; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18574 = c.fn->held_()[4]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_18575 = c.fn->held_()[7]; Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st4_18576 = c.fn->held_()[19]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2028(f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, world_18575, near13_18715, clearOf_18722, PX_18609, PY_18610, line8_18668, c2_18573, L3_18630, hour_18648, win3_18652, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, kit__18679)); }
// littles13 57176
Value f2082(Box* s2_18596, Value world_18575, Box* RG_18587, Box* land_18591, Box* motor_18703, Box* PX_18609, Value box10_18574, Box* f3_18594, Box* dz_18586, Box* right_18608, Box* clearOf_18722, Box* L3_18630, Box* white2_18624, Box* here3_18601, Box* bare6_18621, Box* autumn2_18620, Box* sunEl_18613, Box* doy_18619, Value rested_18771, Box* carX_18604, Box* near13_18715, Value cuts2_18723, Value rill_18653, Box* seaNow_18697) { Globals& G = *now_; 
double G16_19743 = 210.0; Value out11_19744 = Value(array());
{ Box* i_19745 = box(Value(std::floor(((num(s2_18596->v) - 640.0) / G16_19743))));
for (bool t35912 = false;; t35912 = true) { if (t35912) { i_19745 = box(i_19745->v); (i_19745->v = Value((num(i_19745->v) + 1.0)));
 } if (!({ Value t35913 = i_19745->v; less(t35913, Value(std::floor((num(add(s2_18596->v, Value(960.0))) / G16_19743))), 2); })) break;
{
if ((({ Value t35916 = ({ const Value t35914[] = {get(world_18575, NM(106), SITE(23042)), Value(960.0), i_19745->v}; call(G.hash_226, undefined, t35914, uint32_t(3)); }); less(t35916, ({ const Value t35915 = get(get(world_18575, NM(78), SITE(23043)), NM(923), SITE(23044)); truthy(t35915) ? t35915 : Value(0.74); }), 1); }) && ({ double t35918 = Jmod(num(i_19745->v), 37.0); !(t35918 == double(i32((num(({ const Value t35917[] = {get(world_18575, NM(106), SITE(23045)), Value(965.0), Value(std::floor((num(i_19745->v) / 37.0)))}; call(G.hash_226, undefined, t35917, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_19746 = (num(({ Value t35920 = add(i_19745->v, Value(0.15)); add(t35920, Value((0.7 * num(({ const Value t35919[] = {get(world_18575, NM(106), SITE(23046)), Value(961.0), i_19745->v}; call(G.hash_226, undefined, t35919, uint32_t(3)); }))))); })) * G16_19743); Value RR_19747 = element(RG_18587->v, get(({ const Value t35921 = world_18575; ({ const Value t35922[] = {Value(X_19746), Value(12.0)}; invoke(t35921, NM(53), SITE(23047), t35922, uint32_t(2)); }); }), NM(376), SITE(23048))); Value l_19748 = get(RR_19747, NM(1133), SITE(23049)); Value rare4_19749 = ({ const Value t35925 = get(RR_19747, NM(1431), SITE(23050)); !truthy(t35925) ? t35925 : Value(({ double t35924 = Jmod(num(i_19745->v), 37.0); (t35924 == double(i32((num(({ const Value t35923[] = {get(world_18575, NM(106), SITE(23051)), Value(965.0), Value(std::floor((num(i_19745->v) / 37.0)))}; call(G.hash_226, undefined, t35923, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_19750 = (truthy(rare4_19749) ? get(RR_19747, NM(1431), SITE(23052)) : l_19748);
if (!truthy(lengthOf(li_19750, SITE(23053)))) {
continue;
}
double a2_19751 = ({ Value t35929 = ({ const Value t35926[] = {get(world_18575, NM(106), SITE(23054)), (truthy(rare4_19749) ? Value(std::floor((num(i_19745->v) / 37.0))) : i_19745->v), Value((truthy(rare4_19749) ? 3.0 : 2.0))}; call(G.spread_1747, undefined, t35926, uint32_t(3)); }); (num(t35929) * num(({ const Value t35927 = li_19750; ({ const Value t35928[] = {Value(function(w2083, "", 2, {}, 2)), Value(0.0)}; invoke(t35927, NM(498), SITE(23055), t35928, uint32_t(2)); }); }))); }); Value p_19752 = element(li_19750, 0.0);
for (Walk t35930(li_19750); t35930.next();) { Value r_19758 = t35930.now();
if (((a2_19751 = ({ double t35931 = a2_19751; (t35931 - num(element(r_19758, 1.0))); })) <= 0.0)) {
{
(void)(p_19752 = r_19758);
break;
}
}
}
if (truthy((truthy(({ const Value t35935 = get(land_18591->v, NM(84), SITE(23059)); ({ const Value t35936[] = {element(p_19752, 0.0)}; invoke(t35935, NM(1389), SITE(23060), t35936, uint32_t(1)); }); })) ? Value(!truthy(element(p_19752, 2.0))) : ({ const bool t35934 = !truthy(element(p_19752, 2.0)); !t35934 ? Value(t35934) : ({ const Value t35932 = get(get(land_18591->v, NM(84), SITE(23056)), NM(1432), SITE(23057)); ({ const Value t35933[] = {element(p_19752, 0.0)}; invoke(t35932, NM(57), SITE(23058), t35933, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t35938 = ({ const Value t35937 = get(RR_19747, NM(99), SITE(23061)); !truthy(t35937) ? t35937 : Value(!truthy(element(p_19752, 2.0))); }); !truthy(t35938) ? t35938 : Value(!truthy(get(get(world_18575, NM(78), SITE(23062)), NM(93), SITE(23063)))); }))) {
{
Value T5_19759 = ({ Value t35940; t35940 = ({ const Value t35943 = get(({ const Value t35941 = world_18575; ({ const Value t35942[] = {Value(X_19746)}; invoke(t35941, NM(87), SITE(23064), t35942, uint32_t(1)); }); }), NM(440), SITE(23065)); if (t35943.none()) goto L35939; ({ const Value t35944[] = {Value(function(w2084, "", 1, {}, 2))}; invoke(t35943, NM(355), SITE(23066), t35944, uint32_t(1)); }); }); L35939: t35940; });
if (truthy(({ const Value t35945 = T5_19759; !truthy(t35945) ? t35945 : Value(!truthy(get(T5_19759, NM(94), SITE(23067)))); }))) {
{
const Value t35946 = listOf(f29(world_18575, T5_19759)); Value e0_19761 = element(t35946, 0.0); Value e1_19762 = element(t35946, 1.0);
if ((less(Value(X_19746), add(e0_19761, Value(4.0)), 0) || (X_19746 > (num(e1_19762) - 4.0)))) {
continue;
}
}
}
}
}
Value z_19753 = (truthy(element(p_19752, 2.0)) ? ({ const Value t35947[] = {element(p_19752, 2.0), element(p_19752, 3.0), ({ const Value t35948[] = {get(world_18575, NM(106), SITE(23068)), Value(963.0), i_19745->v}; call(G.hash_226, undefined, t35948, uint32_t(3)); })}; call(G.mix3_223, undefined, t35947, uint32_t(3)); }) : ({ Value t35951 = f2259(Value(X_19746), world_18575); add(t35951, Value((truthy(({ const Value t35949 = get(land_18591->v, NM(84), SITE(23069)); ({ const Value t35950[] = {Value(X_19746), Value((-1.0))}; invoke(t35949, NM(505), SITE(23070), t35950, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t35954 = ({ const Value t35953 = ({ const Value t35952 = motor_18703->v; !truthy(t35952) ? t35952 : Value(less(z_19753, Value(45.0), 1)); }); !truthy(t35953) ? t35953 : Value(less(z_19753, Value(56.0), 0)); }); !truthy(t35954) ? t35954 : element(p_19752, 2.0); }))) {
continue;
}
double wander2_19754 = ((equal(element(p_19752, 0.0), TX(967)) || equal(element(p_19752, 0.0), TX(1794))) ? 700.0 : (equal(element(p_19752, 0.0), TX(1793)) ? 230.0 : (equal(element(p_19752, 0.0), TX(1792)) ? 340.0 : (equal(element(p_19752, 0.0), TX(1791)) ? 200.0 : 120.0))));
Value x_19755 = f2216(Value(X_19746), z_19753, carX_18604, s2_18596, f3_18594, dz_18586);
if (truthy(({ const bool t35963 = (((less(x_19755, Value(({ double t35956 = (num(get(box10_18574, NM(7), SITE(23071))) - 60.0); (t35956 - ({ double t35955 = (wander2_19754 * num(f3_18594->v)); (t35955 / num(add(z_19753, dz_18586->v))); })); })), 0) || less(x_19755, ({ Value t35958 = add(right_18608->v, Value(60.0)); add(t35958, Value(({ double t35957 = (wander2_19754 * num(f3_18594->v)); (t35957 / num(add(z_19753, dz_18586->v))); }))); }), 1)) || !f2268(Value(X_19746), Value((less(z_19753, Value(45.0), 1) ? 60.0 : 16.0)), near13_18715)) || ((!truthy(element(p_19752, 2.0)) || less(z_19753, Value(80.0), 0)) && f2269(X_19746, cuts2_18723))); t35963 ? Value(t35963) : ({ const bool t35962 = (!truthy(element(p_19752, 2.0)) && less(f2259(Value(X_19746), world_18575), Value(41.0), 1)); !t35962 ? Value(t35962) : ({ const Value t35961 = ({ const Value t35959 = G.ONFOOT_1746; ({ const Value t35960[] = {element(p_19752, 0.0)}; invoke(t35959, NM(57), SITE(23072), t35960, uint32_t(1)); }); }); truthy(t35961) ? t35961 : element(p_19752, 4.0); }); }); }))) {
continue;
}
if (!({ Value t35964 = z_19753; Value t35965 = element(p_19752, 0.0); f2080(X_19746, t35964, t35965, !!truthy(element(p_19752, 2.0)), RR_19747, world_18575, land_18591, rill_18653, seaNow_18697); })) {
{
Value z2_19763 = Value(0.0);
if (truthy(({ const Value t35970 = element(p_19752, 2.0); !truthy(t35970) ? t35970 : Value(!truthy(({ Value t35967; t35967 = ({ const Value t35968 = get(get(world_18575, NM(78), SITE(23073)), NM(1429), SITE(23074)); if (t35968.none()) goto L35966; ({ const Value t35969[] = {element(p_19752, 0.0)}; invoke(t35968, NM(57), SITE(23075), t35969, uint32_t(1)); }); }); L35966: t35967; }))); }))) {
{
for (Walk t35971(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t35971.next();) { Value u_19764 = t35971.now();
if (({ Value t35975 = ({ Value t35974 = element(p_19752, 2.0); add(t35974, Value((({ double t35973 = ({ Value t35972 = element(p_19752, 3.0); Jmax(num(t35972), num(add(element(p_19752, 2.0), Value(8.0)))); }); (t35973 - num(element(p_19752, 2.0))); }) * num(u_19764)))); }); f2080(X_19746, t35975, element(p_19752, 0.0), true, RR_19747, world_18575, land_18591, rill_18653, seaNow_18697); })) {
{
(void)(z2_19763 = ({ Value t35978 = element(p_19752, 2.0); add(t35978, Value((({ double t35977 = ({ Value t35976 = element(p_19752, 3.0); Jmax(num(t35976), num(add(element(p_19752, 2.0), Value(8.0)))); }); (t35977 - num(element(p_19752, 2.0))); }) * num(u_19764)))); }));
break;
}
}
}
}
}
if (!truthy(z2_19763)) {
continue;
}
(void)(z_19753 = z2_19763);
}
}
if (truthy(({ const Value t35990 = ({ const Value t35983 = ({ const Value t35979 = get(land_18591->v, NM(84), SITE(23076)); ({ const Value t35980[] = {element(p_19752, 0.0)}; invoke(t35979, NM(1389), SITE(23077), t35980, uint32_t(1)); }); }); !truthy(t35983) ? t35983 : Value(!truthy(({ const Value t35981 = get(land_18591->v, NM(84), SITE(23078)); ({ const Value t35982[] = {Value(X_19746), z_19753, Value((-1.0))}; invoke(t35981, NM(1433), SITE(23079), t35982, uint32_t(3)); }); }))); }); truthy(t35990) ? t35990 : ({ const Value t35989 = ({ const Value t35986 = ({ const Value t35984 = G.ASTRIDE_988; ({ const Value t35985[] = {element(p_19752, 0.0)}; invoke(t35984, NM(57), SITE(23080), t35985, uint32_t(1)); }); }); !truthy(t35986) ? t35986 : Value(!truthy(element(p_19752, 2.0))); }); !truthy(t35989) ? t35989 : Value(!truthy(({ const Value t35987 = get(land_18591->v, NM(84), SITE(23081)); ({ const Value t35988[] = {Value(X_19746), Value((-1.0))}; invoke(t35987, NM(371), SITE(23082), t35988, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t35994 = element(p_19752, 5.0); !truthy(t35994) ? t35994 : Value(!truthy(({ const Value t35991 = p_19752; const Value t35992 = element(t35991, Value(5.0)); ({ const Value t35993[] = {made(SHAPE(390), {get(L3_18630->v, NM(203), SITE(23083)), white2_18624->v, here3_18601->v, Value((1.0 - num(bare6_18621->v))), autumn2_18620->v, sunEl_18613->v, doy_18619->v})}; call(t35992, t35991, t35993, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t35995 = out11_19744; ({ const Value t35996[] = {made(SHAPE(391), {Value(X_19746), z_19753, element(p_19752, 0.0), (less(i_19745->v, Value(0.0), 0) ? Value((1000000.0 - num(i_19745->v))) : i_19745->v), Value(function(w2085, "r", 1, {world_18575, Value(reinterpret_cast<uint64_t>(i_19745), 0)}, 2))})}; invoke(t35995, NM(2), SITE(23084), t35996, uint32_t(1)); }); });
}
} }
for (Walk t35997(({ double t35998 = (num(s2_18596->v) - 330.0); f2081(Value(t35998), add(s2_18596->v, Value(720.0)), Value((-1.0)), land_18591, L3_18630, white2_18624, here3_18601, bare6_18621, autumn2_18620, sunEl_18613, doy_18619); })); t35997.next();) { Value q2_19766 = t35997.now();
{
Value x_19767 = ({ Value t35999 = get(q2_19766, NM(77), SITE(23085)); f2216(t35999, get(q2_19766, NM(108), SITE(23086)), carX_18604, s2_18596, f3_18594, dz_18586); }); double m3_19768 = ({ double t36000 = (40.0 * num(f3_18594->v)); (t36000 / num(add(get(q2_19766, NM(108), SITE(23087)), dz_18586->v))); });
if ((less(x_19767, Value((num(get(box10_18574, NM(7), SITE(23088))) - m3_19768)), 1) && less(x_19767, add(right_18608->v, Value(m3_19768)), 0))) {
(void)({ const Value t36001 = out11_19744; ({ const Value t36002[] = {q2_19766}; invoke(t36001, NM(2), SITE(23089), t36002, uint32_t(1)); }); });
}
}
}
return out11_19744;
}
// at14 57838
Value f2127(Value X_20049, Box* PX_18609, Value zf_20041, Box* PY_18610, Value world_18575, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
return listed({f2216(X_20049, ({ const Value t36790[] = {X_20049}; call(zf_20041, undefined, t36790, uint32_t(1)); }), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ Value t36794 = ({ const Value t36791 = world_18575; ({ const Value t36792[] = {X_20049}; invoke(t36791, NM(40), SITE(23567), t36792, uint32_t(1)); }); }); f2217(t36794, ({ const Value t36793[] = {X_20049}; call(zf_20041, undefined, t36793, uint32_t(1)); }), yh_18606, H0_18603, f3_18594, dz_18586); }))});
}
// function 57864
Value w2130(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_20041 = c.fn->held_()[2]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18575 = c.fn->held_()[4]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_20040 = c.fn->held_()[11]; const double m3_20044 = num(c.fn->held_()[12]);  Value X_20067 = c[0]; Value i_20068 = c[1]; 
const Value t36801 = listOf(f2127(X_20067, PX_18609, zf_20041, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); Value x_20069 = element(t36801, 0.0); Value y_20070 = element(t36801, 1.0);
(void)({ const Value t36802 = c2_18573->v; const Value t36803 = element(t36802, (truthy(i_20068) ? TX(102) : TX(103))); ({ const Value t36804[] = {x_20069, Value((num(y_20070) - (f2128(X_20067, g_20040, m3_20044) * 0.5)))}; call(t36803, t36802, t36804, uint32_t(2)); }); });
return undefined;
}
// function 58399
Value w2172(const Call& c) { (void)c;   Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_20370 = c[0]; 
return listed({({ Value t37673 = element(q2_20370, 0.0); f2216(t37673, element(q2_20370, 2.0), carX_18604, s2_18596, f3_18594, dz_18586); }), Value((({ Value t37674 = element(q2_20370, 1.0); f2217(t37674, element(q2_20370, 2.0), yh_18606, H0_18603, f3_18594, dz_18586); }) + 0.6))});
}
// at14 58893
Value f2211(Value X_20673, Value u_20674, Box* PX_18609, double z_20521, Box* PY_18610, double m3_20522, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Value world_18575, Box* yh_18606, Box* H0_18603) { 
return listed({f2216(X_20673, Value(z_20521), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ double t38491 = f2217(Value(f2207(X_20673, world_18575)), Value(z_20521), yh_18606, H0_18603, f3_18594, dz_18586); (t38491 - (num(u_20674) * m3_20522)); }))});
}
// PX 55011
Value f2216(Value X_20714, Value z_20715, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586) { 
return add(carX_18604->v, Value(({ double t38511 = ((num(X_20714) - num(s2_18596->v)) * num(f3_18594->v)); (t38511 / num(add(z_20715, dz_18586->v))); })));
}
Value w2216(const Call& c) { (void)c; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2216(c[0], c[1], carX_18604, s2_18596, f3_18594, dz_18586)); }
// function 55520
Value w2265(const Call& c) { (void)c;   Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20881 = c[0]; 
return Value((less(Value((num(get(i_20881, NM(77), SITE(24721))) - 420.0)), X12_18708->v, 0) && less(add(get(i_20881, NM(77), SITE(24722)), Value(420.0)), X02_18707->v, 1)));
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
// function 62286
Value w2398(const Call& c) { Globals& G = *now_; (void)c;   const Value o_21552 = c.fn->held_()[0]; const Value q2_21555 = c.fn->held_()[1]; const Value K_21551 = c.fn->held_()[2]; const Value z_21553 = c.fn->held_()[3];  Value c2_21556 = c[0]; Value dim12_21557 = c[1]; Value x02_21558 = c[2]; 
(void)({ const Value t39832 = c2_21556; ({ const Value t39833[] = {Value((-num(x02_21558))), Value(0.0)}; invoke(t39832, NM(180), SITE(25527), t39833, uint32_t(2)); }); });
(void)({ const Value t39839 = ({ const Value t39834[] = {({ const Value t39835[] = {(equal(({ Value t39837; t39837 = ({ const Value t39838 = get(o_21552, NM(267), SITE(25529)); if (t39838.none()) goto L39836; element(t39838, 0.0); }); L39836: t39837; }), TX(1341)) ? get(o_21552, NM(267), SITE(25528)) : TX(1882))}; call(G.hexed_1883, undefined, t39835, uint32_t(1)); })}; call(dim12_21557, undefined, t39834, uint32_t(1)); }); set(c2_21556, NM(25), t39839, SITE(25530)); t39839; });
(void)({ const Value t39840 = c2_21556; ({ const Value t39841[] = {element(q2_21555, 0.0)}; invoke(t39840, NM(161), SITE(25531), t39841, uint32_t(1)); }); });
(void)({ const Value t39842 = c2_21556; ({ const Value t39843[] = {element(q2_21555, 0.0)}; invoke(t39842, NM(163), SITE(25532), t39843, uint32_t(1)); }); });
if ((({ Value t39844 = get(K_21551, NM(181), SITE(25533)); (num(t39844) / num(add(z_21553, get(K_21551, NM(285), SITE(25534))))); }) > 5.0)) {
{
(void)({ const Value t39845 = c2_21556; const Value t39847 = get(t39845, NM(162), SITE(25535)); const double t39848 = (num(t39847) * 0.7); set(t39845, NM(162), Value(t39848), SITE(25536)); t39848; });
(void)({ const Value t39849 = c2_21556; const Value t39851 = get(t39849, NM(45), SITE(25537)); const double t39852 = (num(t39851) * 0.5); set(t39849, NM(45), Value(t39852), SITE(25538)); t39852; });
(void)({ const Value t39853 = c2_21556; ({ const Value t39854[] = {element(q2_21555, 1.0)}; invoke(t39853, NM(163), SITE(25539), t39854, uint32_t(1)); }); });
(void)({ const Value t39855 = c2_21556; const Value t39857 = get(t39855, NM(45), SITE(25540)); const double t39858 = (num(t39857) / 0.5); set(t39855, NM(45), Value(t39858), SITE(25541)); t39858; });
}
}
return undefined;
}
// function 69082
Value w2559(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_22712 = c.fn->held_()[0]; const double w_22707 = num(c.fn->held_()[1]); const double a2_22706 = num(c.fn->held_()[2]);  Value K2_22715 = c[0]; Value P15_22716 = c[1]; 
const Value t42249 = K2_22715; needObject(t42249); Value c2_22717 = get(t42249, NM(128), SITE(26967)); Value L5_22718 = get(t42249, NM(171), SITE(26968)); double w92_22719 = (0.9 * num(get(P15_22716, NM(235), SITE(26969)))); double h9_22720 = (1.7 * num(get(P15_22716, NM(235), SITE(26970))));
{ double j_22721 = 0.0;
for (; (j_22721 < 7.0); (j_22721 = (j_22721 + 1.0))) {
{
(void)({ const Value t42251 = c2_22717; invoke(t42251, NM(159), SITE(26971), nullptr, uint32_t(0)); });
{ double e_22722 = Jmod((({ double t42253 = j_22721; (t42253 - Jmod(num(s2_22712), 7.0)); }) + 7.0), 7.0);
for (; (e_22722 < (w_22707 / 1.7)); (void)(e_22722 = (e_22722 + 7.0))) {
(void)({ const Value t42254 = c2_22717; ({ const Value t42255[] = {({ const Value t42256 = P15_22716; ({ const Value t42257[] = {Value(((a2_22706 + 0.5) + (e_22722 * 1.7)))}; invoke(t42256, NM(83), SITE(26972), t42257, uint32_t(1)); }); }), ({ const Value t42258 = P15_22716; ({ const Value t42259[] = {Value(2.0)}; invoke(t42258, NM(241), SITE(26973), t42259, uint32_t(1)); }); }), Value(w92_22719), Value(h9_22720)}; invoke(t42254, NM(214), SITE(26974), t42255, uint32_t(4)); }); });
} }
(void)({ const Value t42267 = ({ const Value t42260 = K2_22715; ({ const Value t42261[] = {({ const Value t42262 = K2_22715; ({ const Value t42263[] = {({ const Value t42264 = L5_22718; ({ const Value t42265[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t42264, NM(267), SITE(26975), t42265, uint32_t(1)); }); }), ({ const Value t42266[] = {K2_22715, Value(j_22721), Value(9.0)}; call(G.hue2_1976, undefined, t42266, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L5_22718, NM(203), SITE(26976))))))}; invoke(t42262, NM(234), SITE(26977), t42263, uint32_t(3)); }); })}; invoke(t42260, NM(233), SITE(26978), t42261, uint32_t(1)); }); }); set(c2_22717, NM(25), t42267, SITE(26979)); t42267; });
(void)({ const Value t42268 = c2_22717; invoke(t42268, NM(161), SITE(26980), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 70008
Value w2597(const Call& c) { (void)c;   const Value x_22919 = c.fn->held_()[0]; const Value H6_22926 = c.fn->held_()[1]; const double e_22927 = num(c.fn->held_()[2]); const double y_22928 = num(c.fn->held_()[3]); const Value h4_22921 = c.fn->held_()[4];  Value a2_22936 = c[0]; 
return listed({listed({add(x_22919, Value((num(a2_22936) * 0.12))), Value((num(H6_22926) - 0.1))}), listed({add(x_22919, Value(((num(a2_22936) * e_22927) * 0.6))), Value((y_22928 + ((num(H6_22926) - num(h4_22921)) * 0.34)))}), listed({add(x_22919, Value((num(a2_22936) * e_22927))), Value(y_22928)})});
}
// graze 70217
Value f2609(Value K_23026, Value q2_23027, Value T4_23028, Value kind3_23029, Value n3_23030, double wide4_23031, Value o_23032) { Globals& G = *now_; if (missing(o_23032)) o_23032 = Value(object()); 
double dir_23033 = (less(({ const Value t43012 = T4_23028; ({ const Value t43013[] = {Value(31.0)}; invoke(t43012, NM(126), SITE(27442), t43013, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_23034 = box(Value(0.0));
for (bool t43014 = false;; t43014 = true) { if (t43014) { j_23034 = box(j_23034->v); (j_23034->v = Value((num(j_23034->v) + 1.0)));
 } if (!less(j_23034->v, n3_23030, 0)) break;
{
Value r_23035 = Value(function(w2610, "r", 1, {q2_23027, Value(reinterpret_cast<uint64_t>(j_23034), 0)}, 2)); Value k_23036 = (truthy(({ const Value t43016 = global(NM(154), SITE(27444)); ({ const Value t43017[] = {kind3_23029}; invoke(t43016, NM(1467), SITE(27445), t43017, uint32_t(1)); }); })) ? element(kind3_23029, ({ Value t43015 = j_23034->v; Jmod(num(t43015), num(lengthOf(kind3_23029, SITE(27443)))); })) : kind3_23029); Value X02_23037 = ({ Value t43019 = ({ Value t43018 = get(q2_23027, NM(77), SITE(27446)); add(t43018, Value((((num(add(j_23034->v, Value(0.5))) / num(n3_23030)) - 0.5) * wide4_23031))); }); add(t43019, Value(((((num(f2610(Value(1.0), q2_23027, j_23034)) - 0.5) * wide4_23031) / num(n3_23030)) * 0.7))); }); Value z_23038 = ({ Value t43021 = get(q2_23027, NM(108), SITE(27447)); add(t43021, Value(({ double t43020 = (num(f2610(Value(2.0), q2_23027, j_23034)) - 0.5); (t43020 * (less(get(q2_23027, NM(108), SITE(27449)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_23027, NM(108), SITE(27448))) - 52.0) * 1.2)) : 1.0)); }))); }); double P14_23039 = (13.0 + (12.0 * num(f2610(Value(3.0), q2_23027, j_23034)))); Value u_23040 = ({ double t43022 = (num(get(K_23026, NM(123), SITE(27450))) / P14_23039); add(Value(t43022), f2610(Value(4.0), q2_23027, j_23034)); }); double i_23041 = std::floor(num(u_23040)); double t_23042 = (num(u_23040) - i_23041); double W8_23043 = 0.34; Value st4_23044 = ({ const Value t43023 = get(o_23032, NM(397), SITE(27451)); !t43023.none() ? t43023 : Value(2.4); }); double dn_23045 = ((Jmod(i_23041, 8.0) < 4.0) ? 1.0 : (-1.0)); double base10_23046 = ({ double t43024 = (((Jmod(i_23041, 8.0) < 4.0) ? Jmod(i_23041, 8.0) : (8.0 - Jmod(i_23041, 8.0))) * num(st4_23044)); (t43024 - (2.0 * num(st4_23044))); }); Value go4_23047 = ({ const Value t43025[] = {Value(t_23042), Value(0.0), Value(W8_23043)}; call(G.ease_225, undefined, t43025, uint32_t(3)); }); Value X_23048 = add(X02_23037, Value((dir_23033 * (base10_23046 + ((dn_23045 * num(go4_23047)) * num(st4_23044)))))); bool on13_23049 = (t_23042 < W8_23043);
double d_23050 = ((dir_23033 * dn_23045) * ((less(f2610(Value(5.0), q2_23027, j_23034), Value(0.22), 0) && !truthy(get(o_23032, NM(1545), SITE(27452)))) ? (-1.0) : 1.0)); bool back5_23051 = !(d_23050 == (dir_23033 * dn_23045));
if (!truthy(({ const Value t43026[] = {K_23026, X_23048, z_23038}; call(G.sees_2164, undefined, t43026, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t43027 = K_23026; ({ const Value t43028[] = {k_23036, X_23048, z_23038, ({ Obj* t43029 = object(6); t43029->put(NM(114), Value(d_23050)); t43029->put(NM(111), (on13_23049 ? Value(((num(go4_23047) * num(st4_23044)) * (back5_23051 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t43029->put(NM(761), Value((on13_23049 ? 0.12 : (truthy(get(o_23032, NM(635), SITE(27453))) ? 0.0 : (less(f2610(Value((6.0 + Jmod(i_23041, 5.0))), q2_23027, j_23034), Value(0.72), 0) ? ({ Value t43032 = ({ const Value t43030[] = {Value(t_23042), Value(W8_23043), Value((W8_23043 + 0.14))}; call(G.ease_225, undefined, t43030, uint32_t(3)); }); (num(t43032) * num(({ const Value t43031[] = {Value(t_23042), Value(1.0), Value(0.9)}; call(G.ease_225, undefined, t43031, uint32_t(3)); }))); }) : 0.06))))); t43029->put(NM(754), Value(({ double t43033 = (num(get(K_23026, NM(123), SITE(27454))) * 1.3); (t43033 + (num(j_23034->v) * 2.0)); }))); t43029->put(NM(135), Value(({ Value t43037 = ({ const Value t43034 = get(o_23032, NM(135), SITE(27455)); truthy(t43034) ? t43034 : Value(1.0); }); (num(t43037) * (({ Value t43036 = f2610(Value(9.0), q2_23027, j_23034); less(t43036, ({ const Value t43035 = get(o_23032, NM(834), SITE(27456)); !t43035.none() ? t43035 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2610(Value(10.0), q2_23027, j_23034)))))); }))); copyInto(t43029, ({ const Value t43043 = ({ Value t43039; t43039 = ({ const Value t43040 = o_23032; const Value t43041 = get(t43040, NM(964), SITE(27457)); if (t43041.none()) goto L43038; ({ const Value t43042[] = {j_23034->v, r_23035}; call(t43041, t43040, t43042, uint32_t(2)); }); }); L43038: t43039; }); truthy(t43043) ? t43043 : Value(object()); })); Value{t43029}; })}; invoke(t43027, NM(946), SITE(27458), t43028, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 72716
Value w2695(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0]; const double H6_23679 = num(c.fn->held_()[1]);  Value __23682 = c[0]; Value e_23683 = c[1]; 
return listed({listed({Value((num(w_23641) * (0.04 + (0.083 * num(e_23683))))), Value((H6_23679 + 0.3))}), listed({Value((num(w_23641) * (0.045 + (0.083 * num(e_23683))))), Value((H6_23679 + 2.4))})});
}
// crop 72906
Value f2702(Value d_23712, Value high4_23713) { if (missing(high4_23713)) high4_23713 = Value(0.0); 
(void)(d_23712 = Value(Jmod((Jmod(num(d_23712), 365.0) + 365.0), 365.0)));
Value l_23714 = (truthy(high4_23713) ? listed({listed({Value(142.0), Value(172.0), TX(57)}), listed({Value(172.0), Value(192.0), TX(36)}), listed({Value(192.0), Value(248.0), TX(43)}), listed({Value(248.0), Value(282.0), TX(1983)})}) : listed({listed({Value(12.0), Value(28.0), TX(57)}), listed({Value(28.0), Value(48.0), TX(36)}), listed({Value(48.0), Value(108.0), TX(43)}), listed({Value(108.0), Value(138.0), TX(1983)}), listed({Value(152.0), Value(166.0), TX(57)}), listed({Value(166.0), Value(186.0), TX(36)}), listed({Value(186.0), Value(246.0), TX(43)}), listed({Value(246.0), Value(278.0), TX(1983)}), listed({Value(318.0), Value(365.0), TX(57)})}));
for (Walk t44390(l_23714); t44390.next();) { const Value t44391 = listOf(t44390.now()); Value a2_23715 = element(t44391, 0.0); Value b_23716 = element(t44391, 1.0); Value k_23717 = element(t44391, 2.0);
if ((less(d_23712, a2_23715, 3) && less(d_23712, b_23716, 0))) {
return listed({k_23717, Value(({ double t44392 = (num(d_23712) - num(a2_23715)); (t44392 / (num(b_23716) - num(a2_23715))); }))});
}
}
return listed({TX(1984), Value(0.5)});
}
Value w2702(const Call& c) { (void)c;  return Value(f2702(c[0], c[1])); }
// tint4 73195
Value f2715(Value q2_23814, Value mixc16_23798, Value L3_23796, double air_23800) { 
return ({ const Value t44620[] = {({ const Value t44621[] = {({ const Value t44622 = L3_23796; ({ const Value t44623[] = {q2_23814}; invoke(t44622, NM(267), SITE(28462), t44623, uint32_t(1)); }); }), get(L3_23796, NM(274), SITE(28463)), Value(air_23800)}; call(mixc16_23798, undefined, t44621, uint32_t(3)); }), get(L3_23796, NM(78), SITE(28464)), Value((0.18 * (1.0 - num(get(L3_23796, NM(263), SITE(28465))))))}; call(mixc16_23798, undefined, t44620, uint32_t(3)); });
}
// path4 73402
Value f2734(Value c2_23944, Value top2_23957, Value y12_23960) { 
(void)({ const Value t44915 = c2_23944; invoke(t44915, NM(159), SITE(28638), nullptr, uint32_t(0)); });
(void)({ const Value t44916 = c2_23944; ({ const Value t44917[] = {element(element(top2_23957, 0.0), 0.0), y12_23960}; invoke(t44916, NM(166), SITE(28639), t44917, uint32_t(2)); }); });
for (Walk t44918(top2_23957); t44918.next();) { const Value t44919 = listOf(t44918.now()); Value x_23973 = element(t44919, 0.0); Value y_23974 = element(t44919, 1.0);
(void)({ const Value t44920 = c2_23944; ({ const Value t44921[] = {x_23973, y_23974}; invoke(t44920, NM(165), SITE(28640), t44921, uint32_t(2)); }); });
}
(void)({ const Value t44922 = c2_23944; ({ const Value t44923[] = {element(({ const Value t44924 = top2_23957; ({ const Value t44925[] = {Value((-1.0))}; invoke(t44924, NM(53), SITE(28641), t44925, uint32_t(1)); }); }), 0.0), y12_23960}; invoke(t44922, NM(165), SITE(28642), t44923, uint32_t(2)); }); });
(void)({ const Value t44926 = c2_23944; invoke(t44926, NM(164), SITE(28643), nullptr, uint32_t(0)); });
return undefined;
}
// r 75052
Value f2769(double n3_24285, double id_24276) { Globals& G = *now_; 
return ({ const Value t45681[] = {Value(id_24276), Value(n3_24285), Value(91.0)}; call(G.hash_226, undefined, t45681, uint32_t(3)); });
}
// function 75101
Value w2772(const Call& c) { (void)c;     Value e_24299 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_24299) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_24299) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_24299) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_24299) / 6.0) * M_PI)))))})});
}
// function 75567
Value w2791(const Call& c) { (void)c;     Value q2_24511 = c[0]; 
return ({ const Value t46094 = get(q2_24511, NM(1566), SITE(29321)); truthy(t46094) ? t46094 : Value(0.0); });
}
// function 75570
Value w2792(const Call& c) { (void)c;   const double X_24503 = num(c.fn->held_()[0]); const Value z_24477 = c.fn->held_()[1];  Value q2_24512 = c[0]; 
return Value(({ double t46095 = std::fabs((num(get(q2_24512, NM(77), SITE(29322))) - X_24503)); (t46095 < (45.0 + (num(z_24477) * 0.1))); }));
}
// function 77486
Value w2859(const Call& c) { (void)c;   const Value r_25142 = c.fn->held_()[0]; Box* e_25145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_25136 = c.fn->held_()[2]; const Value n3_25137 = c.fn->held_()[3];  Value a2_25147 = c[0]; 
return f2858(add(a2_25147, Value((num(e_25145->v) * 9.0))), i_25136, n3_25137);
}
// pools 81761
Value f2906(Value K_25597, Value n3_25598, Value z_25599, Value i0_25600, Value N8_25601, Value dx_25602) { Globals& G = *now_; 
const Value t48398 = K_25597; needObject(t48398); Value c2_25603 = get(t48398, NM(128), SITE(30577)); Value css12_25604 = get(t48398, NM(233), SITE(30578)); Value mixc16_25605 = get(t48398, NM(234), SITE(30579)); Value L3_25606 = get(t48398, NM(171), SITE(30580)); Value world_25607 = get(t48398, NM(119), SITE(30581)); Value PX_25608 = get(t48398, NM(296), SITE(30582)); Value PY_25609 = get(t48398, NM(297), SITE(30583)); Value land_25610 = get(t48398, NM(78), SITE(30584)); Value f3_25611 = get(t48398, NM(181), SITE(30585)); Value dz_25612 = get(t48398, NM(285), SITE(30586)); Value G16_25613 = element(G.POOLS_2508, z_25599); double m3_25614 = (num(f3_25611) / num(add(z_25599, dz_25612))); double a2_25615 = (std::floor(((num(i0_25600) * num(dx_25602)) / num(G16_25613))) - 1.0); double b_25616 = (std::ceil(((num(add(i0_25600, N8_25601)) * num(dx_25602)) / num(G16_25613))) + 1.0); Value water5_25617 = (truthy(get(L3_25606, NM(321), SITE(30590))) ? ({ const Value t48399[] = {get(L3_25606, NM(274), SITE(30587)), get(L3_25606, NM(13), SITE(30588)), Value(0.3)}; call(mixc16_25605, undefined, t48399, uint32_t(3)); }) : get(L3_25606, NM(274), SITE(30589)));
{ Box* i_25618 = box(Value(a2_25615));
for (bool t48400 = false;; t48400 = true) { if (t48400) { i_25618 = box(i_25618->v); (i_25618->v = Value((num(i_25618->v) + 1.0)));
 } if (!less(i_25618->v, Value(b_25616), 2)) break;
{

if (less(f2907(0.0, world_25607, n3_25598, i_25618), Value(0.5), 1)) {
continue;
}
double X_25620 = (num(({ Value t48401 = i_25618->v; add(t48401, f2907(1.0, world_25607, n3_25598, i_25618)); })) * num(G16_25613));
if ((less(({ const Value t48402[] = {K_25597, Value(X_25620), TX(2046)}; call(G.share3_2504, undefined, t48402, uint32_t(3)); }), Value(0.8), 0) || (({ Value t48407 = ({ const Value t48403 = land_25610; ({ const Value t48404[] = {Value(X_25620), z_25599}; invoke(t48403, NM(53), SITE(30591), t48404, uint32_t(2)); }); }); Jmin(num(t48407), num(({ const Value t48405 = land_25610; ({ const Value t48406[] = {Value(X_25620), Value((num(z_25599) * 0.8))}; invoke(t48405, NM(53), SITE(30592), t48406, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_25621 = ({ const Value t48408[] = {({ Value t48411 = get(element(get(land_25610, NM(611), SITE(30593)), n3_25598), NM(182), SITE(30594)); element(t48411, ({ const Value t48409 = land_25610; ({ const Value t48410[] = {n3_25598, f3_25611, Value(Jround((X_25620 / num(dx_25602))))}; invoke(t48409, NM(1380), SITE(30595), t48410, uint32_t(3)); }); })); }), z_25599}; call(PY_25609, undefined, t48408, uint32_t(2)); }); double deep4_25622 = ({ Value t48414 = ({ const Value t48412[] = {Value(0.0), Value((num(z_25599) * 0.72))}; call(PY_25609, undefined, t48412, uint32_t(2)); }); (num(t48414) - num(({ const Value t48413[] = {Value(0.0), z_25599}; call(PY_25609, undefined, t48413, uint32_t(2)); }))); }); double w_25623 = ((num(G16_25613) * (0.22 + (0.3 * num(f2907(2.0, world_25607, n3_25598, i_25618))))) * m3_25614); double h4_25624 = Jmin((deep4_25622 * 0.34), (w_25623 * 0.12)); Value x_25625 = ({ const Value t48415[] = {Value(X_25620), z_25599}; call(PX_25608, undefined, t48415, uint32_t(2)); }); Value Y02_25626 = add(y_25621, Value((deep4_25622 * (0.3 + (0.35 * num(f2907(3.0, world_25607, n3_25598, i_25618)))))));
(void)({ const Value t48416 = c2_25603; invoke(t48416, NM(159), SITE(30596), nullptr, uint32_t(0)); });
(void)({ const Value t48417 = c2_25603; ({ const Value t48418[] = {x_25625, Y02_25626, Value(w_25623), Value(h4_25624), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48417, NM(160), SITE(30597), t48418, uint32_t(7)); }); });
(void)({ const Value t48419 = c2_25603; ({ const Value t48420[] = {add(x_25625, Value((w_25623 * (0.5 - num(f2907(4.0, world_25607, n3_25598, i_25618)))))), add(Y02_25626, Value((h4_25624 * 0.5))), Value((w_25623 * 0.62)), Value((h4_25624 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48419, NM(160), SITE(30598), t48420, uint32_t(7)); }); });
(void)({ const Value t48427 = ({ const Value t48421[] = {({ const Value t48422[] = {({ const Value t48423 = K_25597; ({ const Value t48424[] = {z_25599, ({ const Value t48425 = L3_25606; ({ const Value t48426[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t48425, NM(267), SITE(30599), t48426, uint32_t(1)); }); })}; invoke(t48423, NM(284), SITE(30600), t48424, uint32_t(2)); }); }), water5_25617, Value(0.35)}; call(mixc16_25605, undefined, t48422, uint32_t(3)); })}; call(css12_25604, undefined, t48421, uint32_t(1)); }); set(c2_25603, NM(25), t48427, SITE(30601)); t48427; });
(void)({ const Value t48428 = c2_25603; invoke(t48428, NM(161), SITE(30602), nullptr, uint32_t(0)); });
(void)({ const Value t48429 = c2_25603; invoke(t48429, NM(159), SITE(30603), nullptr, uint32_t(0)); });
(void)({ const Value t48430 = c2_25603; ({ const Value t48431[] = {x_25625, add(Y02_25626, Value((h4_25624 * 0.22))), Value((w_25623 * 0.95)), Value((h4_25624 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48430, NM(160), SITE(30604), t48431, uint32_t(7)); }); });
(void)({ const Value t48434 = ({ const Value t48432[] = {({ const Value t48433[] = {water5_25617, get(L3_25606, NM(78), SITE(30605)), Value(0.16)}; call(mixc16_25605, undefined, t48433, uint32_t(3)); })}; call(css12_25604, undefined, t48432, uint32_t(1)); }); set(c2_25603, NM(25), t48434, SITE(30606)); t48434; });
(void)({ const Value t48435 = c2_25603; invoke(t48435, NM(161), SITE(30607), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// spread2 83429
double f2931(double n3_25824, Box* i_25817, Value world_25805) { Globals& G = *now_; 
Value v_25825 = ({ double t48778 = ((num(i_25817->v) * 0.6180339887) * ((n3_25824 == 1.0) ? 1.0 : 2.0)); add(Value(t48778), ({ const Value t48777[] = {get(world_25805, NM(106), SITE(30852)), Value(2370.0), Value(n3_25824)}; call(G.hash_226, undefined, t48777, uint32_t(3)); })); });
return (num(v_25825) - std::floor(num(v_25825)));
}
// much2 87111
Value w2996(const Call& c) { (void)c;      
return Value(1.0);
}
// function 87135
Value w2997(const Call& c) { Globals& G = *now_; (void)c;   const Value t_26451 = c.fn->held_()[0]; const Value X_26449 = c.fn->held_()[1]; const Value back5_26454 = c.fn->held_()[2];  Value g_26472 = c[0]; 
double q2_26473 = (num(t_26451) - num(get(g_26472, NM(122), SITE(31612))));
return Value(((({ double t50399 = (num(get(g_26472, NM(8), SITE(31613))) * q2_26473); (t50399 - (((G.G7_2636 / 2.0) * q2_26473) * q2_26473)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t50400 = get(g_26472, NM(83), SITE(31614)); add(t50400, Value((num(get(g_26472, NM(7), SITE(31615))) * q2_26473))); })) - num(X_26449)))), back5_26454, 0)));
}
// mirror5 88959
Value f3048(Value K_26817, Value Q2_26818, Value D9_26819, double X_26820, Value z_26821, Value o_26822) { 
Value g_26823 = ({ const Value t51187 = Q2_26818; ({ const Value t51188[] = {Value(X_26820)}; invoke(t51187, NM(364), SITE(32212), t51188, uint32_t(1)); }); }); double w_26824 = (num(g_26823) - num(get(o_26822, NM(1098), SITE(32213))));
(void)({ Value t51190 = ({ Obj* t51189 = object(1); copyInto(t51189, D9_26819); Value{t51189}; }); double t51191 = ((2.0 * w_26824) - num(g_26823)); f3043(K_26817, Q2_26818, t51190, Value(X_26820), z_26821, Value(t51191), made(SHAPE(465), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// pussy 89224
Value f3075(Value K_27048, Value x_27049, double y_27050, double m3_27051, Value id_27052) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_952, NM(1603), SITE(32567)))) {
(void)({ Value t51695 = get(K_27048, NM(128), SITE(32568)); f737(t51695, TX(910), x_27049, Value(y_27050), Value(m3_27051), made(SHAPE(472), {Value((truthy(Jmod(num(id_27052), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t51691 = K_27048; ({ const Value t51692[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t51691, NM(233), SITE(32569), t51692, uint32_t(2)); }); }), add(Value((num(get(K_27048, NM(123), SITE(32570))) * 2.0)), id_27052), get(K_27048, NM(123), SITE(32571)), ({ Value t51693 = listed({TX(2117), TX(2118), TX(1033), TX(2119)}); element(t51693, Jmod(num(id_27052), 4.0)); }), ({ Value t51694 = listed({TX(2120), TX(2121), TX(2122), TX(2123)}); element(t51694, Jmod(num(id_27052), 4.0)); })})); });
}
return undefined;
}
// function 89471
Value w3098(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const Value U2_27128 = c.fn->held_()[2]; const Value st4_27115 = c.fn->held_()[3]; const double C5_27206 = num(c.fn->held_()[4]); const Value r_27200 = c.fn->held_()[5]; const Value i_27199 = c.fn->held_()[6];   
return ({ Value t52082 = get(st4_27115, NM(30), SITE(32798)); f3027(K_27113, Q2_27114, U2_27128, t52082, C5_27206, 54.0, r_27200, i_27199, G.KIOSK_2764); });
}
// garden 89946
Value f3160(Value K_27484, Value Q2_27485, double z_27486, double share6_27487) { Globals& G = *now_; 
double G16_27488 = (9.0 + (z_27486 * 0.02)); const Value t52820 = listOf(({ const Value t52819[] = {K_27484, Value(z_27486), Value(10.0)}; call(G.span3_2740, undefined, t52819, uint32_t(3)); })); Value x02_27489 = element(t52820, 0.0); Value x12_27490 = element(t52820, 1.0);
{ Box* i_27491 = box(Value(std::floor((num(x02_27489) / G16_27488))));
for (bool t52821 = false;; t52821 = true) { if (t52821) { i_27491 = box(i_27491->v); (i_27491->v = Value((num(i_27491->v) + 1.0)));
 } if (!({ Value t52822 = i_27491->v; less(t52822, Value(std::ceil((num(x12_27490) / G16_27488))), 2); })) break;
{

if (less(f3161(0.0, Q2_27485, z_27486, i_27491), Value(share6_27487), 1)) {
continue;
}
double X_27493 = (num(({ Value t52823 = i_27491->v; add(t52823, f3161(1.0, Q2_27485, z_27486, i_27491)); })) * G16_27488); double sd_27494 = double(i32((num(f3161(2.0, Q2_27485, z_27486, i_27491)) * 9.0)) | i32(0.0)); double w_27495 = (6.0 + Jmod(sd_27494, 4.0)); double h4_27496 = (8.0 + Jmod(sd_27494, 5.0));
if ((less(Value(X_27493), add(({ const Value t52824 = Q2_27485; ({ const Value t52825[] = {Value(z_27486)}; invoke(t52824, NM(95), SITE(33175), t52825, uint32_t(1)); }); }), Value(8.0)), 0) || (X_27493 > (num(({ const Value t52826 = Q2_27485; ({ const Value t52827[] = {Value(z_27486)}; invoke(t52826, NM(96), SITE(33176), t52827, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t52828[] = {K_27484, glue({TX(2148), Value(w_27495), TX(488), Value(h4_27496), TX(488), Value(sd_27494)}), Value((w_27495 * 1.5)), Value((-0.3)), Value(((h4_27496 * 1.25) + 1.0)), ({ const Value t52829 = K_27484; ({ const Value t52830[] = {Value(X_27493), Value(z_27486)}; invoke(t52829, NM(296), SITE(33177), t52830, uint32_t(2)); }); }), ({ const Value t52831 = K_27484; ({ const Value t52832[] = {({ const Value t52833 = Q2_27485; ({ const Value t52834[] = {Value(X_27493)}; invoke(t52833, NM(364), SITE(33178), t52834, uint32_t(1)); }); }), Value(z_27486)}; invoke(t52831, NM(297), SITE(33179), t52832, uint32_t(2)); }); }), Value(({ Value t52835 = get(K_27484, NM(181), SITE(33180)); (num(t52835) / num(add(Value(z_27486), get(K_27484, NM(285), SITE(33181))))); })), Value(function(w3162, "", 1, {Value(w_27495), Value(h4_27496), Value(sd_27494)}, 2))}; call(G.lay_6361, undefined, t52828, uint32_t(9)); });
}
} }
return undefined;
}
// boats 90071
Value f3171(Value K_27590, Value Q2_27591) { Globals& G = *now_; 
if (truthy(get(K_27590, NM(1595), SITE(33336)))) {
return undefined;
}
for (Walk t53099(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t53099.next();) { const Value t53100 = listOf(t53099.now()); Value z_27592 = element(t53100, 0.0); Value v_27593 = element(t53100, 1.0); Value G16_27594 = element(t53100, 2.0);
{
const Value t53102 = listOf(({ const Value t53101[] = {K_27590, z_27592, Value(20.0)}; call(G.span3_2740, undefined, t53101, uint32_t(3)); })); Value x02_27595 = element(t53102, 0.0); Value x12_27596 = element(t53102, 1.0); double off3_27597 = (num(v_27593) * num(get(K_27590, NM(123), SITE(33337))));
{ Box* i_27598 = box(Value(std::floor(((num(x02_27595) - off3_27597) / num(G16_27594)))));
for (bool t53103 = false;; t53103 = true) { if (t53103) { i_27598 = box(i_27598->v); (i_27598->v = Value((num(i_27598->v) + 1.0)));
 } if (!({ Value t53104 = i_27598->v; less(t53104, Value(std::ceil(((num(x12_27596) - off3_27597) / num(G16_27594)))), 2); })) break;
{

if (less(f3172(0.0, Q2_27591, z_27592, i_27598), Value(0.7), 1)) {
continue;
}
double X_27600 = ((num(({ Value t53105 = i_27598->v; add(t53105, f3172(1.0, Q2_27591, z_27592, i_27598)); })) * num(G16_27594)) + off3_27597);
if ((less(Value(X_27600), add(({ const Value t53106 = Q2_27591; ({ const Value t53107[] = {z_27592}; invoke(t53106, NM(95), SITE(33338), t53107, uint32_t(1)); }); }), Value(14.0)), 0) || (X_27600 > (num(({ const Value t53108 = Q2_27591; ({ const Value t53109[] = {z_27592}; invoke(t53108, NM(96), SITE(33339), t53109, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_27601 = ({ Value t53110 = get(K_27590, NM(181), SITE(33340)); (num(t53110) / num(add(z_27592, get(K_27590, NM(285), SITE(33341))))); }); Value P14_27602 = ({ const Value t53111[] = {K_27590, ({ const Value t53112 = K_27590; ({ const Value t53113[] = {Value(X_27600), z_27592}; invoke(t53112, NM(296), SITE(33342), t53113, uint32_t(2)); }); }), ({ const Value t53114 = K_27590; ({ const Value t53115[] = {Value(({ double t53120 = ({ Value t53118 = ({ const Value t53116 = Q2_27591; ({ const Value t53117[] = {Value(X_27600)}; invoke(t53116, NM(364), SITE(33343), t53117, uint32_t(1)); }); }); (num(t53118) - G.DEEP2_2776); }); (t53120 + (0.06 * std::sin(num(({ double t53119 = (num(get(K_27590, NM(123), SITE(33344))) * 0.9); add(Value(t53119), i_27598->v); }))))); })), z_27592}; invoke(t53114, NM(297), SITE(33345), t53115, uint32_t(2)); }); }), Value(m3_27601), ({ const Value t53121 = K_27590; ({ const Value t53122[] = {get(K_27590, NM(48), SITE(33346)), Value(0.7)}; invoke(t53121, NM(233), SITE(33347), t53122, uint32_t(2)); }); }), Value(Jsign(num(v_27593)))}; call(G.pen5_2241, undefined, t53111, uint32_t(6)); }); bool big3_27604 = less(f3172(2.0, Q2_27591, z_27592, i_27598), Value(0.4), 0);
(void)({ const double t53123 = 0.8; set(get(K_27590, NM(128), SITE(33348)), NM(162), Value(t53123), SITE(33349)); t53123; });
if (big3_27604) {
{
(void)({ const Value t53124 = P14_27602; ({ const Value t53125[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3173(listed({Value(206.0), Value(208.0), Value(204.0)}), K_27590)}; invoke(t53124, NM(481), SITE(33350), t53125, uint32_t(2)); }); });
(void)({ const Value t53126 = P14_27602; ({ const Value t53127[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t53128 = K_27590; ({ const Value t53129[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_27590, NM(171), SITE(33351)), NM(203), SITE(33352))))))}; invoke(t53128, NM(233), SITE(33353), t53129, uint32_t(2)); }); })}; invoke(t53126, NM(481), SITE(33354), t53127, uint32_t(2)); }); });
(void)({ const Value t53130 = P14_27602; ({ const Value t53131[] = {({ const Value t53132 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t53133[] = {Value(function(w3174, "", 1, {}, 2))}; invoke(t53132, NM(16), SITE(33355), t53133, uint32_t(1)); }); })}; invoke(t53130, NM(246), SITE(33356), t53131, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t53134 = P14_27602; ({ const Value t53135[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3173(({ const Value t53137 = ({ Value t53136 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t53136, double(i32(Jmod(num(i_27598->v), 3.0)) & i32(3.0))); }); truthy(t53137) ? t53137 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_27590)}; invoke(t53134, NM(481), SITE(33357), t53135, uint32_t(2)); }); });
(void)({ const Value t53138 = P14_27602; ({ const Value t53139[] = {Value((-0.6)), Value(1.5), Value(0.24), f3173(listed({Value(180.0), Value(140.0), Value(110.0)}), K_27590)}; invoke(t53138, NM(231), SITE(33358), t53139, uint32_t(4)); }); });
(void)({ const Value t53140 = P14_27602; ({ const Value t53141[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3173(listed({Value(70.0), Value(90.0), Value(120.0)}), K_27590), Value(Jmax(1.4, (0.4 * m3_27601)))}; invoke(t53140, NM(246), SITE(33359), t53141, uint32_t(3)); }); });
}
}
(void)({ Value t53145 = get(K_27590, NM(128), SITE(33361)); ({ const Value t53144 = ({ const Value t53142 = K_27590; ({ const Value t53143[] = {G.WARM18_2683, Value(0.28)}; invoke(t53142, NM(233), SITE(33360), t53143, uint32_t(2)); }); }); set(t53145, NM(25), t53144, SITE(33362)); t53144; }); });
{ double e_27608 = 0.0;
for (; (e_27608 < 4.0); (e_27608 = (e_27608 + 1.0))) {
(void)({ const Value t53147 = get(K_27590, NM(128), SITE(33363)); ({ const Value t53148[] = {Value(({ Value t53151 = ({ const Value t53149 = P14_27602; ({ const Value t53150[] = {Value(0.0)}; invoke(t53149, NM(83), SITE(33364), t53150, uint32_t(1)); }); }); (num(t53151) - (((4.0 - e_27608) * m3_27601) * 0.6)); })), ({ const Value t53152 = P14_27602; ({ const Value t53153[] = {Value(((-0.5) - (e_27608 * 0.7)))}; invoke(t53152, NM(241), SITE(33365), t53153, uint32_t(1)); }); }), Value((((4.0 - e_27608) * m3_27601) * 1.2)), Value(1.0)}; invoke(t53147, NM(44), SITE(33366), t53148, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// Y 90393
Value f3203(Value p_27827, Value K_27796, Value G16_27806) { 
return ({ const Value t53800 = K_27796; ({ const Value t53801[] = {add(G16_27806, element(p_27827, 2.0)), element(p_27827, 1.0)}; invoke(t53800, NM(297), SITE(33792), t53801, uint32_t(2)); }); });
}
// slab 91578
Value f3289(Value K_28477, Value q2_28478, Value S37_28479, double k_28480) { Globals& G = *now_; 
Value X_28481 = element(get(q2_28478, NM(1585), SITE(34552)), k_28480); Value o_28482 = element(get(S37_28479, NM(112), SITE(34553)), k_28480); const Value t55036 = K_28477; needObject(t55036); Value c2_28483 = get(t55036, NM(128), SITE(34554)); const Value t55038 = ({ const Value t55037[] = {K_28477, X_28481}; call(G.quadOf_2834, undefined, t55037, uint32_t(2)); }); needObject(t55038); Value p_28484 = get(t55038, NM(221), SITE(34555)); Value quad2_28485 = get(t55038, NM(1626), SITE(34556)); double s2_28486 = (less(get(K_28477, NM(77), SITE(34557)), X_28481, 1) ? G.T2_2835 : (-G.T2_2835)); Value inner2_28487 = (truthy(get(q2_28478, NM(84), SITE(34559))) ? Value(equal(({ const Value t55039[] = {q2_28478, Value(Jmin((num(get(q2_28478, NM(1586), SITE(34558))) - 1.0), k_28480))}; call(G.role_2818, undefined, t55039, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face4_28488 = (truthy(inner2_28487) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_28489 = (G.HALF3_2809 * num(o_28482)); double z1_28490 = (num(G.Z1_2807) - 0.5);
(void)({ const Value t55040 = c2_28483; invoke(t55040, NM(31), SITE(34560), nullptr, uint32_t(0)); });
(void)({ const Value t55041 = c2_28483; invoke(t55041, NM(159), SITE(34561), nullptr, uint32_t(0)); });
(void)({ const Value t55042 = c2_28483; ({ Arr* t55043 = array(1); spread(t55043, ({ const Value t55044[] = {G.Z0_2806, Value(0.0), Value(s2_28486)}; call(p_28484, undefined, t55044, uint32_t(3)); })); const Value t55043r = invoke(t55042, NM(166), SITE(34562), t55043->a, uint32_t(t55043->n)); keep(t55043); t55043r; }); });
(void)({ const Value t55045 = c2_28483; ({ Arr* t55046 = array(1); spread(t55046, ({ const Value t55047[] = {Value(z1_28490), Value(0.0), Value(s2_28486)}; call(p_28484, undefined, t55047, uint32_t(3)); })); const Value t55046r = invoke(t55045, NM(165), SITE(34563), t55046->a, uint32_t(t55046->n)); keep(t55046); t55046r; }); });
(void)({ const Value t55048 = c2_28483; ({ Arr* t55049 = array(1); spread(t55049, ({ const Value t55050[] = {Value(z1_28490), Value(G.H3_2808), Value(s2_28486)}; call(p_28484, undefined, t55050, uint32_t(3)); })); const Value t55049r = invoke(t55048, NM(165), SITE(34564), t55049->a, uint32_t(t55049->n)); keep(t55049); t55049r; }); });
(void)({ const Value t55051 = c2_28483; ({ Arr* t55052 = array(1); spread(t55052, ({ const Value t55053[] = {G.Z0_2806, Value(G.H3_2808), Value(s2_28486)}; call(p_28484, undefined, t55053, uint32_t(3)); })); const Value t55052r = invoke(t55051, NM(165), SITE(34565), t55052->a, uint32_t(t55052->n)); keep(t55052); t55052r; }); });
(void)({ const Value t55054 = c2_28483; invoke(t55054, NM(164), SITE(34566), nullptr, uint32_t(0)); });
(void)({ const Value t55055 = c2_28483; invoke(t55055, NM(290), SITE(34567), nullptr, uint32_t(0)); });
for (Walk t55056(listed({listed({Value((-up6_28489)), Value(0.0)}), listed({Value((G.HALF3_2809 + up6_28489)), Value(1.0)})})); t55056.next();) { const Value t55057 = listOf(t55056.now()); Value y_28491 = element(t55057, 0.0); Value e_28492 = element(t55057, 1.0);
{
(void)({ const Value t55058[] = {G.Z0_2806, Value(z1_28490), y_28491, add(y_28491, Value(G.HALF3_2809)), ({ const Value t55059[] = {K_28477, face4_28488, Value((0.8 * num(({ const Value t55060[] = {K_28477}; call(G.soft5_2815, undefined, t55060, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t55059, uint32_t(3)); }), Value(s2_28486)}; call(quad2_28485, undefined, t55058, uint32_t(6)); });
(void)({ const Value t55061[] = {G.Z0_2806, Value(z1_28490), (truthy(e_28492) ? y_28491 : Value((num(add(y_28491, Value(G.HALF3_2809))) - 0.16))), (truthy(e_28492) ? add(y_28491, Value(0.16)) : add(y_28491, Value(G.HALF3_2809))), ({ const Value t55062[] = {K_28477, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit4_2816, undefined, t55062, uint32_t(3)); }), Value(s2_28486), Value(s2_28486), Value(0.0)}; call(quad2_28485, undefined, t55061, uint32_t(8)); });
Value h4_28493 = (truthy(e_28492) ? add(y_28491, Value(0.3)) : Value((num(add(y_28491, Value(G.HALF3_2809))) - 0.75)));
{ double i_28494 = 0.0;
for (; (i_28494 < 9.0); (i_28494 = (i_28494 + 1.0))) {
{
Value a2_28495 = ({ const Value t55064[] = {G.Z0_2806, Value(z1_28490), Value((i_28494 / 9.0))}; call(G.mix3_223, undefined, t55064, uint32_t(3)); }); Value b_28496 = ({ const Value t55065[] = {G.Z0_2806, Value(z1_28490), Value(((i_28494 + 0.5) / 9.0))}; call(G.mix3_223, undefined, t55065, uint32_t(3)); }); Value g_28497 = ({ const Value t55066[] = {G.Z0_2806, Value(z1_28490), Value(Jmin(1.0, ((i_28494 + 0.75) / 9.0)))}; call(G.mix3_223, undefined, t55066, uint32_t(3)); }); Value d_28498 = ({ const Value t55067[] = {G.Z0_2806, Value(z1_28490), Value(((i_28494 + 0.25) / 9.0))}; call(G.mix3_223, undefined, t55067, uint32_t(3)); });
(void)({ const Value t55068 = c2_28483; invoke(t55068, NM(159), SITE(34568), nullptr, uint32_t(0)); });
(void)({ const Value t55069 = c2_28483; ({ Arr* t55070 = array(1); spread(t55070, ({ const Value t55071[] = {a2_28495, h4_28493, Value(s2_28486)}; call(p_28484, undefined, t55071, uint32_t(3)); })); const Value t55070r = invoke(t55069, NM(166), SITE(34569), t55070->a, uint32_t(t55070->n)); keep(t55070); t55070r; }); });
(void)({ const Value t55072 = c2_28483; ({ Arr* t55073 = array(1); spread(t55073, ({ const Value t55074[] = {b_28496, h4_28493, Value(s2_28486)}; call(p_28484, undefined, t55074, uint32_t(3)); })); const Value t55073r = invoke(t55072, NM(165), SITE(34570), t55073->a, uint32_t(t55073->n)); keep(t55073); t55073r; }); });
(void)({ const Value t55075 = c2_28483; ({ Arr* t55076 = array(1); spread(t55076, ({ const Value t55077[] = {g_28497, add(h4_28493, Value(0.45)), Value(s2_28486)}; call(p_28484, undefined, t55077, uint32_t(3)); })); const Value t55076r = invoke(t55075, NM(165), SITE(34571), t55076->a, uint32_t(t55076->n)); keep(t55076); t55076r; }); });
(void)({ const Value t55078 = c2_28483; ({ Arr* t55079 = array(1); spread(t55079, ({ const Value t55080[] = {d_28498, add(h4_28493, Value(0.45)), Value(s2_28486)}; call(p_28484, undefined, t55080, uint32_t(3)); })); const Value t55079r = invoke(t55078, NM(165), SITE(34572), t55079->a, uint32_t(t55079->n)); keep(t55079); t55079r; }); });
(void)({ const Value t55081 = c2_28483; invoke(t55081, NM(164), SITE(34573), nullptr, uint32_t(0)); });
(void)({ const Value t55084 = ({ const Value t55082[] = {K_28477, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t55083[] = {K_28477}; call(G.soft5_2815, undefined, t55083, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t55082, uint32_t(3)); }); set(c2_28483, NM(25), t55084, SITE(34574)); t55084; });
(void)({ const Value t55085 = c2_28483; invoke(t55085, NM(161), SITE(34575), nullptr, uint32_t(0)); });
}
} }
for (Walk t55086(listed({Value(0.9), Value(1.5), Value(2.1)})); t55086.next();) { Value r_28499 = t55086.now();
{
Value hh_28500 = (truthy(e_28492) ? add(add(y_28491, r_28499), Value(0.2)) : Value(((num(add(y_28491, Value(G.HALF3_2809))) - num(r_28499)) - 0.4)));
(void)({ const Value t55087[] = {G.Z0_2806, Value(z1_28490), hh_28500, add(hh_28500, Value(0.14)), ({ const Value t55088[] = {K_28477, ({ const Value t55089 = face4_28488; ({ const Value t55090[] = {Value(function(w3290, "", 1, {}, 2))}; invoke(t55089, NM(16), SITE(34576), t55090, uint32_t(1)); }); }), Value(0.8)}; call(G.lit4_2816, undefined, t55088, uint32_t(3)); }), Value(s2_28486), Value(s2_28486), Value(0.3)}; call(quad2_28485, undefined, t55087, uint32_t(8)); });
}
}
}
}
(void)({ const Value t55092 = ({ const Value t55091[] = {K_28477, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit4_2816, undefined, t55091, uint32_t(3)); }); set(c2_28483, NM(25), t55092, SITE(34577)); t55092; });
for (Walk t55093(listed({Value(((G.HALF3_2809 + up6_28489) + 0.5)), Value(((G.HALF3_2809 + up6_28489) + 2.2)), Value(((G.HALF3_2809 - up6_28489) - 0.6))})); t55093.next();) { Value y_28502 = t55093.now();
{
const Value t55095 = listOf(({ const Value t55094[] = {Value(z1_28490), y_28502, Value(s2_28486)}; call(p_28484, undefined, t55094, uint32_t(3)); })); Value x_28503 = element(t55095, 0.0); Value yy_28504 = element(t55095, 1.0);
(void)({ const Value t55096 = c2_28483; invoke(t55096, NM(159), SITE(34578), nullptr, uint32_t(0)); });
(void)({ const Value t55097 = c2_28483; ({ const Value t55098[] = {x_28503, yy_28504, Value(Jmax(1.0, ({ double t55099 = (0.16 * num(get(K_28477, NM(181), SITE(34579)))); (t55099 / num(add(Value(z1_28490), get(K_28477, NM(285), SITE(34580))))); }))), Value(0.0), Value(7.0)}; invoke(t55097, NM(175), SITE(34581), t55098, uint32_t(5)); }); });
(void)({ const Value t55100 = c2_28483; invoke(t55100, NM(161), SITE(34582), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55101 = c2_28483; invoke(t55101, NM(38), SITE(34583), nullptr, uint32_t(0)); });
return undefined;
}
// function 96516
Value w3576(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_30582 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_30570 = c.fn->held_()[1]; const Value P14_30573 = c.fn->held_()[2]; const Value d_30585 = c.fn->held_()[3]; const double k_30583 = num(c.fn->held_()[4]); const double y_30584 = num(c.fn->held_()[5]); const Value s2_30577 = c.fn->held_()[6];   
if (!truthy(q2_30582->v)) {
return undefined;
}
(void)({ const Value t60028[] = {K_30570, P14_30573, Value((((num(d_30585) * 4.5) * k_30583) - (0.8 * k_30583))), Value(((3.4 * k_30583) + y_30584)), Value((1.6 * k_30583)), Value((1.0 * k_30583)), ({ const Value t60029[] = {({ const Value t60030 = get(G.WORD_2962, NM(861), SITE(37252)); ({ const Value t60031[] = {Value(function(w3577, "", 1, {}, 2))}; invoke(t60030, NM(52), SITE(37253), t60031, uint32_t(1)); }); }), ({ const Value t60032[] = {s2_30577, q2_30582->v, add(d_30585, Value(2.0))}; call(G.hash_226, undefined, t60032, uint32_t(3)); })}; call(G.pickOf2_3020, undefined, t60029, uint32_t(2)); }), ({ Value t60034 = G.BAND_2952; element(t60034, ({ const Value t60033[] = {add(add(s2_30577, Value((num(q2_30582->v) * 2.0))), d_30585), Value(8.0)}; call(G.mod2_3019, undefined, t60033, uint32_t(2)); })); }), made(SHAPE(528), {Value(0.8)})}; call(G.plate3_2971, undefined, t60028, uint32_t(9)); });
if (less(q2_30582->v, Value(5.0), 0)) {
(void)({ const Value t60035[] = {K_30570, P14_30573, Value(((num(d_30585) * 2.4) * k_30583)), Value(((6.0 * k_30583) + y_30584)), Value((0.7 * k_30583)), Value((0.9 * k_30583)), TX(2)}; call(G.chochin_2978, undefined, t60035, uint32_t(7)); });
}
return undefined;
}
// W8 97027
double f3620(double u_30971, Value K_30953, Value e_30964, Value s2_30957, double d_30966, Value L__30963) { 
return ({ double t61230 = ((0.22 * std::sin(num(add(Value((({ Value t61229 = get(K_30953, NM(123), SITE(37830)); (num(t61229) * (2.4 + (num(e_30964) * 0.3))); }) - (u_30971 * 5.0))), s2_30957)))) * u_30971); (t61230 - (((d_30966 * num(L__30963)) * 0.7) * u_30971)); });
}
// r 99253
Value f3641(double n3_31157, double id_31152) { Globals& G = *now_; 
return ({ const Value t61757[] = {Value(id_31152), Value(n3_31157), Value(91.0)}; call(G.hash_226, undefined, t61757, uint32_t(3)); });
}
// function 100978
Value w3667(const Call& c) { (void)c;   const Value kind3_31344 = c.fn->held_()[0];  Value q2_31360 = c[0]; 
return ({ const Value t61999 = element(q2_31360, kind3_31344); truthy(t61999) ? t61999 : Value(0.0); });
}
// function 101087
Value w3685(const Call& c) { (void)c;     Value R4_31528 = c[0]; 
return get(R4_31528, NM(86), SITE(38330));
}
// function 101860
Value w3722(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_31746 = c.fn->held_()[0]; const Value at14_31752 = c.fn->held_()[1]; const Value wall4_31751 = c.fn->held_()[2]; const double l_31757 = num(c.fn->held_()[3]); const Value r_31758 = c.fn->held_()[4]; const double am_31763 = num(c.fn->held_()[5]); const double side__31765 = num(c.fn->held_()[6]); const double SPRING_31764 = num(c.fn->held_()[7]); const double sd_31750 = num(c.fn->held_()[8]); const Value L3_31740 = c.fn->held_()[9];  const Value t62689 = listOf(c[0]); Value y02_31792 = element(t62689, 0.0); Value y12_31793 = element(t62689, 1.0); Value i_31794 = c[1]; 

if (less(y02_31792, Value((5.7 + (num(get(B12_31746, NM(1679), SITE(38569))) * 0.5))), 3)) {
{
(void)f3723(l_31757, r_31758, 0.0, B12_31746, i_31794, at14_31752, y02_31792, y12_31793, wall4_31751, sd_31750, L3_31740);
return undefined;
}
}
(void)f3723(l_31757, Value((am_31763 - side__31765)), 0.0, B12_31746, i_31794, at14_31752, y02_31792, y12_31793, wall4_31751, sd_31750, L3_31740);
(void)f3723((am_31763 + side__31765), r_31758, 40.0, B12_31746, i_31794, at14_31752, y02_31792, y12_31793, wall4_31751, sd_31750, L3_31740);
if (less(y12_31793, Value(SPRING_31764), 2)) {
return undefined;
}
double m4_31796 = Jmax(12.0, (Jround((((2.0 * side__31765) / num(get(B12_31746, NM(891), SITE(38570)))) / 2.0)) * 2.0));
{ double k_31807 = 0.0;
for (; (k_31807 < m4_31796); (k_31807 = (k_31807 + 1.0))) {
{
Value a2_31808 = f3724(k_31807, m4_31796, am_31763, side__31765, SPRING_31764, B12_31746); Value b_31809 = f3724((k_31807 + 1.0), m4_31796, am_31763, side__31765, SPRING_31764, B12_31746); Value ya_31810 = ({ const Value t62691[] = {element(a2_31808, 1.0), y02_31792, y12_31793}; call(G.clamp4_222, undefined, t62691, uint32_t(3)); }); Value yb_31811 = ({ const Value t62692[] = {element(b_31809, 1.0), y02_31792, y12_31793}; call(G.clamp4_222, undefined, t62692, uint32_t(3)); });
if ((Jmin(num(ya_31810), num(yb_31811)) >= (num(y12_31793) - 0.001))) {
continue;
}
(void)({ Value t62699 = ({ const Value t62693[] = {element(a2_31808, 0.0), ya_31810}; call(at14_31752, undefined, t62693, uint32_t(2)); }); Value t62700 = ({ const Value t62694[] = {element(b_31809, 0.0), yb_31811}; call(at14_31752, undefined, t62694, uint32_t(2)); }); Value t62701 = ({ const Value t62695[] = {element(b_31809, 0.0), y12_31793}; call(at14_31752, undefined, t62695, uint32_t(2)); }); Value t62702 = ({ const Value t62696[] = {element(a2_31808, 0.0), y12_31793}; call(at14_31752, undefined, t62696, uint32_t(2)); }); f3720(t62699, t62700, t62701, t62702, ({ double t62698 = (60.0 + double(i32(({ double t62697 = k_31807; (t62697 + double(i32(num(i_31794)) & i32(1.0))); })) >> (u32(((m4_31796 > 12.0) ? 0.0 : 1.0)) & 31))); f3719(wall4_31751, i_31794, t62698, (num(add(y02_31792, y12_31793)) / 2.0), B12_31746, sd_31750); }), L3_31740); });
}
} }
return undefined;
}
// function 104711
Value w3832(const Call& c) { (void)c;   const Value q2_32663 = c.fn->held_()[0]; const Value L3_32661 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32694 = c[0]; Value X_32695 = c[1]; Value h4_32696 = c[2]; 
if (({ Value t64057 = ({ const Value t64056[] = {Value(0.0)}; call(h4_32696, undefined, t64056, uint32_t(1)); }); less(t64057, Value((equal(q2_32663, TX(39)) ? 0.75 : 0.2)), 0); })) {
{
Value o_32697 = ({ Value t64059 = add(L3_32661, Value(1.0)); add(t64059, Value((7.0 * num(({ const Value t64058[] = {Value(1.0)}; call(h4_32696, undefined, t64058, uint32_t(1)); }))))); }); Value l_32698 = Value(array());
{ double k_32699 = 0.0;
for (; (k_32699 < 4.0); (k_32699 = (k_32699 + 1.0))) {
(void)({ const Value t64061 = l_32698; ({ const Value t64062[] = {listed({add(X_32695, Value(({ double t64064 = k_32699; (t64064 * (1.0 + (2.0 * num(({ const Value t64063[] = {Value(2.0)}; call(h4_32696, undefined, t64063, uint32_t(1)); }))))); }))), add(o_32697, Value(((num(({ const Value t64065[] = {Value(3.0), Value(k_32699)}; call(h4_32696, undefined, t64065, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t64061, NM(2), SITE(39248), t64062, uint32_t(1)); }); });
} }
(void)({ const Value t64066 = out10_32660; ({ const Value t64067[] = {made(SHAPE(584), {l_32698, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t64066, NM(2), SITE(39249), t64067, uint32_t(1)); }); });
}
}
if (({ Value t64069 = ({ const Value t64068[] = {Value(4.0)}; call(h4_32696, undefined, t64068, uint32_t(1)); }); less(t64069, Value((equal(q2_32663, TX(39)) ? 0.22 : 0.3)), 0); })) {
{
Value o_32700 = ({ Value t64071 = add(L3_32661, Value(0.4)); add(t64071, Value((6.4 * num(({ const Value t64070[] = {Value(5.0)}; call(h4_32696, undefined, t64070, uint32_t(1)); }))))); }); double v_32701 = (less(({ const Value t64072[] = {Value(6.0)}; call(h4_32696, undefined, t64072, uint32_t(1)); }), Value(0.6), 0) ? 0.76 : 1.14);
double w_32702 = (1.2 + (1.8 * num(({ const Value t64073[] = {Value(7.0)}; call(h4_32696, undefined, t64073, uint32_t(1)); })))); double k_32703 = (2.0 + (5.0 * num(({ const Value t64074[] = {Value(8.0)}; call(h4_32696, undefined, t64074, uint32_t(1)); }))));
(void)({ const Value t64075 = out10_32660; ({ const Value t64076[] = {made(SHAPE(583), {listed({listed({X_32695, o_32700}), listed({add(X_32695, Value(k_32703)), o_32700}), listed({add(X_32695, Value(k_32703)), add(o_32700, Value(w_32702))}), listed({X_32695, add(o_32700, Value(w_32702))})}), listed({Value(v_32701), Value(v_32701), Value(v_32701)})})}; invoke(t64075, NM(2), SITE(39250), t64076, uint32_t(1)); }); });
}
}
return undefined;
}
// function 104810
Value w3850(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32816 = c[0]; Value X_32817 = c[1]; Value h4_32818 = c[2]; 
for (Walk t64179(listed({listed({L3_32661, Value(1.0), Value(0.0)}), listed({R3_32662, Value((-1.0)), Value(1.0)})})); t64179.next();) { const Value t64180 = listOf(t64179.now()); Value e_32819 = element(t64180, 0.0); Value g_32820 = element(t64180, 1.0); Value j_32821 = element(t64180, 2.0);
if (less(({ const Value t64181[] = {j_32821}; call(h4_32818, undefined, t64181, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_32822 = ((0.7 + (1.3 * num(({ const Value t64182[] = {j_32821, Value(1.0)}; call(h4_32818, undefined, t64182, uint32_t(2)); })))) * num(g_32820)); double l_32823 = (5.0 + (7.0 * num(({ const Value t64183[] = {j_32821, Value(2.0)}; call(h4_32818, undefined, t64183, uint32_t(2)); })))); Value x_32824 = add(X_32817, Value((4.0 * num(({ const Value t64184[] = {j_32821, Value(3.0)}; call(h4_32818, undefined, t64184, uint32_t(2)); })))));
for (Walk t64185(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t64185.next();) { const Value t64186 = listOf(t64185.now()); Value k_32825 = element(t64186, 0.0); Value c2_32826 = element(t64186, 1.0); Value z_32827 = element(t64186, 2.0);
{
(void)({ const Value t64187 = out10_32660; ({ const Value t64188[] = {made(SHAPE(586), {listed({listed({add(x_32824, Value(((l_32823 * (1.0 - num(k_32825))) * 0.4))), e_32819}), listed({add(x_32824, Value((l_32823 * num(k_32825)))), e_32819}), listed({add(x_32824, Value(((l_32823 * num(k_32825)) * 0.74))), add(e_32819, Value(((w_32822 * num(k_32825)) * 0.7)))}), listed({add(x_32824, Value((l_32823 * (0.2 + (0.2 * (1.0 - num(k_32825))))))), add(e_32819, Value((w_32822 * num(k_32825))))})}), c2_32826, z_32827, j_32821})}; invoke(t64187, NM(2), SITE(39263), t64188, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// ww 104827
double f3853(Value X_32840) { Globals& G = *now_; 
return ({ double t64192 = (0.15 - (0.0011 * num(({ const Value t64191[] = {X_32840, Value(0.0), Value(86.0)}; call(G.clamp4_222, undefined, t64191, uint32_t(3)); })))); (t64192 + (0.035 * std::sin((num(X_32840) / 2.3)))); });
}
// function 107040
Value w3923(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_33395 = c.fn->held_()[0]; const Value L3_33399 = c.fn->held_()[1]; const Value roofs_33401 = c.fn->held_()[2];  Value r_33409 = c[0]; Value i_33410 = c[1]; 
Value up6_33411 = ({ const Value t65281[] = {get(r_33409, NM(221), SITE(39899)), ({ Value t65282 = get(r_33409, NM(224), SITE(39900)); add(t65282, Value((0.16 * num(get(r_33409, NM(182), SITE(39901)))))); })}; call(G.span5_3406, undefined, t65281, uint32_t(2)); });
if (truthy(({ const Value t65297 = ({ const Value t65293 = ({ const Value t65291 = ({ const Value t65290 = ({ const Value t65289 = ({ const Value t65288 = ({ const Value t65287 = ({ const bool t65284 = (({ Value t65283 = get(r_33409, NM(13), SITE(39902)); less(t65283, Value((0.3 * num(get(r_33409, NM(450), SITE(39903))))), 0); }) && less(get(r_33409, NM(4), SITE(39904)), Value(5.0), 1)); !t65284 ? Value(t65284) : up6_33411; }); !truthy(t65287) ? t65287 : Value(({ double t65286 = ({ Value t65285 = element(up6_33411, 1.0); (num(t65285) - num(element(up6_33411, 0.0))); }); (t65286 > (0.985 * num(get(r_33409, NM(4), SITE(39905))))); })); }); truthy(t65288) ? t65288 : get(r_33409, NM(851), SITE(39906)); }); truthy(t65289) ? t65289 : get(r_33409, NM(1274), SITE(39907)); }); truthy(t65290) ? t65290 : Value(less(get(r_33409, NM(4), SITE(39908)), Value(1.8), 0)); }); truthy(t65291) ? t65291 : Value(less(get(r_33409, NM(182), SITE(39909)), Value(0.7), 0)); }); truthy(t65293) ? t65293 : Value(({ Value t65292 = get(r_33409, NM(224), SITE(39910)); less(t65292, add(get(r_33409, NM(236), SITE(39911)), Value(1.3)), 0); })); }); truthy(t65297) ? t65297 : Value(({ Value t65296 = get(r_33409, NM(161), SITE(39912)); less(t65296, Value(((({ Value t65294 = get(r_33409, NM(182), SITE(39913)); less(t65294, get(r_33409, NM(4), SITE(39914)), 1); }) && ({ Value t65295 = get(r_33409, NM(13), SITE(39915)); less(t65295, Value((0.2 * num(get(r_33409, NM(450), SITE(39916))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_33412 = ({ Value t65298 = get(r_33409, NM(13), SITE(39917)); less(t65298, Value((num(get(r_33409, NM(450), SITE(39918))) * 0.985)), 0); }); bool flat10_33413 = (equal(lengthOf(get(r_33409, NM(221), SITE(39919)), SITE(39920)), Value(4.0)) && less(get(r_33409, NM(161), SITE(39921)), Value(0.97), 1)); Value told5_33414 = ({ Value t65300; t65300 = ({ const Value t65301 = get(notes_33395, NM(230), SITE(39922)); if (t65301.none()) goto L65299; ({ const Value t65302[] = {Value(function(w3924, "", 1, {r_33409}, 2))}; invoke(t65301, NM(55), SITE(39923), t65302, uint32_t(1)); }); }); L65299: t65300; });
Value best2_33415 = null; double d_33416 = 0.95;
if (((((lean5_33412 && ({ Value t65303 = get(r_33409, NM(182), SITE(39924)); less(t65303, Value((0.5 * num(get(r_33409, NM(4), SITE(39925))))), 1); })) && less(get(r_33409, NM(161), SITE(39926)), Value(0.7), 1)) && !truthy(({ const Value t65304[] = {r_33409}; call(G.taper2_3417, undefined, t65304, uint32_t(1)); }))) || ((({ Value t65305 = get(r_33409, NM(182), SITE(39927)); less(t65305, Value((1.6 * num(get(r_33409, NM(4), SITE(39928))))), 1); }) && ({ Value t65306 = get(r_33409, NM(13), SITE(39929)); less(t65306, Value((0.3 * num(get(r_33409, NM(450), SITE(39930))))), 1); })) && less(get(r_33409, NM(4), SITE(39931)), Value(6.0), 1)))) {
return undefined;
}
{ double e_33419 = Jmax(0.0, (num(i_33410) - 60.0));
for (; ({ double t65309 = e_33419; (t65309 < ({ Value t65308 = lengthOf(L3_33399, SITE(39932)); Jmin(num(t65308), num(add(i_33410, Value(7.0)))); })); }); (e_33419 = (e_33419 + 1.0))) {
{
Value q2_33420 = element(L3_33399, e_33419);
if (((equal(Value(e_33419), i_33410) || !f3922(q2_33420)) || less(get(q2_33420, NM(182), SITE(39933)), Value(1.5), 0))) {
continue;
}
Value g_33421 = ({ const Value t65310[] = {Value(({ Value t65311 = get(q2_33420, NM(225), SITE(39934)); (num(t65311) - num(get(r_33409, NM(224), SITE(39935)))); }))}; call(G.abs10_3404, undefined, t65310, uint32_t(1)); });
if (((((lean5_33412 && ({ Value t65312 = get(r_33409, NM(13), SITE(39936)); less(t65312, Value((0.3 * num(get(r_33409, NM(450), SITE(39937))))), 0); })) && less(lengthOf(get(r_33409, NM(221), SITE(39938)), SITE(39939)), Value(6.0), 0)) && less(get(r_33409, NM(4), SITE(39940)), Value(3.5), 1)) && less(({ const Value t65313[] = {get(q2_33420, NM(128), SITE(39941)), get(r_33409, NM(128), SITE(39942))}; call(G.far4_3410, undefined, t65313, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t65314 = get(r_33409, NM(794), SITE(39943)); equal(t65314, ({ 0.0; undefined; })); })) {
(void)({ const Value t65316 = ({ const Value t65315[] = {r_33409}; call(G.curled_3415, undefined, t65315, uint32_t(1)); }); set(r_33409, NM(794), t65316, SITE(39944)); t65316; });
}
if (truthy(({ const Value t65327 = ({ const Value t65323 = ({ const Value t65322 = ({ const Value t65320 = ({ const Value t65319 = ({ const Value t65318 = ({ const Value t65317 = get(r_33409, NM(794), SITE(39945)); !truthy(t65317) ? t65317 : Value(lean5_33412); }); !truthy(t65318) ? t65318 : Value(less(get(q2_33420, NM(4), SITE(39946)), Value(4.5), 1)); }); !truthy(t65319) ? t65319 : Value(less(get(q2_33420, NM(224), SITE(39947)), Value(1.35), 0)); }); !truthy(t65320) ? t65320 : Value(less(get(q2_33420, NM(161), SITE(39948)), Value(0.9), 1)); }); !truthy(t65322) ? t65322 : Value(less(({ const Value t65321[] = {get(q2_33420, NM(128), SITE(39949)), get(r_33409, NM(128), SITE(39950))}; call(G.far4_3410, undefined, t65321, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t65323) ? t65323 : Value(less(g_33421, Value(d_33416), 2)); }); !truthy(t65327) ? t65327 : Value(({ Value t65326 = ({ const Value t65324[] = {get(q2_33420, NM(222), SITE(39951)), get(q2_33420, NM(223), SITE(39952)), get(r_33409, NM(222), SITE(39953)), get(r_33409, NM(223), SITE(39954))}; call(G.cross3_3413, undefined, t65324, uint32_t(4)); }); less(t65326, Value((0.85 * ({ Value t65325 = get(q2_33420, NM(4), SITE(39955)); Jmax(num(t65325), num(get(r_33409, NM(4), SITE(39956)))); }))), 1); })); }))) {
{
(void)({ const double t65328 = 1.0; set(r_33409, NM(1718), Value(t65328), SITE(39957)); t65328; });
(void)(best2_33415 = null);
break;
}
}
if (((less(g_33421, Value(d_33416), 1) || ({ Value t65331 = ({ const Value t65329[] = {get(q2_33420, NM(222), SITE(39958)), get(q2_33420, NM(223), SITE(39959)), get(r_33409, NM(222), SITE(39960)), get(r_33409, NM(223), SITE(39961))}; call(G.cross3_3413, undefined, t65329, uint32_t(4)); }); less(t65331, Value((0.72 * ({ Value t65330 = get(q2_33420, NM(4), SITE(39962)); Jmax(num(t65330), num(get(r_33409, NM(4), SITE(39963)))); }))), 0); })) || ({ Value t65332 = get(q2_33420, NM(225), SITE(39964)); less(t65332, Value((num(get(r_33409, NM(225), SITE(39965))) - 0.4)), 1); }))) {
continue;
}
if ((flat10_33413 && ((less(({ const Value t65333[] = {get(q2_33420, NM(128), SITE(39966)), get(r_33409, NM(128), SITE(39967))}; call(G.far4_3410, undefined, t65333, uint32_t(2)); }), Value(26.0), 0) || less(get(r_33409, NM(182), SITE(39968)), Value(1.1), 0)) || ({ Value t65334 = get(r_33409, NM(182), SITE(39969)); less(t65334, Value((num(get(q2_33420, NM(4), SITE(39970))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_33412 && !flat10_33413)) {
continue;
}
if (truthy(({ const Value t65338 = ({ const Value t65336 = told5_33414; !truthy(t65336) ? t65336 : Value((flat10_33413 || less(({ const Value t65335[] = {get(q2_33420, NM(128), SITE(39971)), get(r_33409, NM(128), SITE(39972))}; call(G.far4_3410, undefined, t65335, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t65338) ? t65338 : Value(less(({ const Value t65337[] = {L3_33399, r_33409}; call(G.lit32_3414, undefined, t65337, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t65339 = 1.0; set(r_33409, NM(1712), Value(t65339), SITE(39973)); t65339; });
(void)(best2_33415 = null);
break;
}
}
(void)(d_33416 = (num(g_33421) - (less(Value(e_33419), i_33410, 0) ? 0.05 : 0.0)));
(void)(best2_33415 = q2_33420);
}
} }
if (truthy(({ const Value t65342 = best2_33415; !truthy(t65342) ? t65342 : Value(!truthy(({ const Value t65340 = roofs_33401; ({ const Value t65341[] = {best2_33415}; invoke(t65340, NM(57), SITE(39974), t65341, uint32_t(1)); }); }))); }))) {
{
Value n3_33422 = lengthOf(({ const Value t65343 = L3_33399; ({ const Value t65344[] = {Value(function(w3925, "", 1, {r_33409}, 2))}; invoke(t65343, NM(52), SITE(39975), t65344, uint32_t(1)); }); }), SITE(39976));
if ((flat10_33413 && less(n3_33422, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t65345 = roofs_33401; ({ const Value t65346[] = {best2_33415, r_33409}; invoke(t65345, NM(179), SITE(39977), t65346, uint32_t(2)); }); });
(void)({ const Value t65347 = best2_33415; set(r_33409, NM(1711), t65347, SITE(39978)); t65347; });
}
}
return undefined;
}
// steps2 107257
Value f3937(Value s2_33480) { Globals& G = *now_; 
if (truthy(({ const Value t65484 = ({ const Value t65483 = get(s2_33480, NM(1718), SITE(40184)); !truthy(t65483) ? t65483 : Value(equal(get(s2_33480, NM(56), SITE(40185)), TX(2416))); }); !truthy(t65484) ? t65484 : Value(less(get(s2_33480, NM(862), SITE(40186)), Value(3.0), 1)); }))) {
{
double m4_33491 = (num(({ Value t65485 = get(s2_33480, NM(222), SITE(40187)); add(t65485, get(s2_33480, NM(223), SITE(40188))); })) / 2.0); Value a3_33492 = add(get(s2_33480, NM(222), SITE(40189)), Value(0.06)); double b2_33493 = (num(get(s2_33480, NM(223), SITE(40190))) - 0.06);
double y2_33494 = (num(get(s2_33480, NM(225), SITE(40191))) - 0.5);
for (Walk t65486(get(s2_33480, NM(221), SITE(40192))); t65486.next();) { const Value t65487 = listOf(t65486.now()); Value x_33496 = element(t65487, 0.0); Value v_33497 = element(t65487, 1.0);
{
double e_33498 = ({ double t65488 = (num(x_33496) - num(a3_33492)); Jmin(t65488, (b2_33493 - num(x_33496))); });
if (((e_33498 > 0.3) && (e_33498 < ((m4_33491 - num(a3_33492)) - 0.2)))) {
(void)(y2_33494 = ({ double t65492 = y2_33494; Jmin(t65492, num(({ Value t65491 = get(s2_33480, NM(224), SITE(40193)); add(t65491, Value((({ double t65490 = Jmax(0.1, ({ double t65489 = (num(v_33497) - 0.12); (t65489 - num(get(s2_33480, NM(224), SITE(40194)))); })); (t65490 * (m4_33491 - num(a3_33492))); }) / e_33498))); }))); }));
}
}
}
if (({ double t65493 = y2_33494; less(Value(t65493), add(get(s2_33480, NM(224), SITE(40195)), Value(0.5)), 0); })) {
return null;
}
Value D10_33495 = get(s2_33480, NM(862), SITE(40196));
(void)({ const double t65494 = 0.45; set(s2_33480, NM(862), Value(t65494), SITE(40197)); t65494; });
(void)({ const double t65495 = 1.0; set(s2_33480, NM(344), Value(t65495), SITE(40198)); t65495; });
return ({ Obj* t65496 = object(15); copyInto(t65496, s2_33480); t65496->put(NM(221), listed({listed({a3_33492, get(s2_33480, NM(224), SITE(40199))}), listed({Value(b2_33493), get(s2_33480, NM(224), SITE(40200))}), listed({Value(m4_33491), Value(y2_33494)})})); t65496->put(NM(222), a3_33492); t65496->put(NM(223), Value(b2_33493)); t65496->put(NM(225), Value(y2_33494)); t65496->put(NM(182), Value(({ double t65497 = y2_33494; (t65497 - num(get(s2_33480, NM(224), SITE(40201)))); }))); t65496->put(NM(13), Value(0.0)); t65496->put(NM(450), Value((b2_33493 - num(a3_33492)))); t65496->put(NM(96), add(get(s2_33480, NM(96), SITE(40202)), Value(0.3))); t65496->put(NM(862), Value((num(D10_33495) - 0.3))); t65496->put(NM(115), Value((num(get(s2_33480, NM(115), SITE(40203))) - 0.5))); t65496->put(NM(1720), Value(1.0)); t65496->put(NM(344), Value(0.0)); t65496->put(NM(1718), Value(0.0)); t65496->put(NM(254), Value(array())); Value{t65496}; });
}
}
if (truthy(({ const Value t65506 = ({ const Value t65505 = ({ const Value t65504 = ({ const Value t65503 = ({ const Value t65502 = ({ const Value t65500 = ({ const Value t65499 = ({ const bool t65498 = !equal(get(s2_33480, NM(56), SITE(40204)), TX(2416)); t65498 ? Value(t65498) : get(s2_33480, NM(249), SITE(40205)); }); truthy(t65499) ? t65499 : get(s2_33480, NM(1169), SITE(40206)); }); truthy(t65500) ? t65500 : Value(equal(get(s2_33480, NM(1714), SITE(40207)), TX(2414))); }); truthy(t65502) ? t65502 : Value(({ Value t65501 = get(s2_33480, NM(13), SITE(40208)); less(t65501, Value((0.5 * num(get(s2_33480, NM(450), SITE(40209))))), 1); })); }); truthy(t65503) ? t65503 : Value(less(lengthOf(get(s2_33480, NM(221), SITE(40210)), SITE(40211)), Value(8.0), 0)); }); truthy(t65504) ? t65504 : Value(less(get(s2_33480, NM(4), SITE(40212)), Value(3.0), 0)); }); truthy(t65505) ? t65505 : Value(less(get(s2_33480, NM(4), SITE(40213)), Value(30.0), 1)); }); truthy(t65506) ? t65506 : Value(less(get(s2_33480, NM(862), SITE(40214)), Value(3.0), 0)); }))) {
return null;
}
Value p_33481 = ({ const Value t65507[] = {get(s2_33480, NM(221), SITE(40215))}; call(G.ccw_3420, undefined, t65507, uint32_t(1)); });
double n3_33482 = 0.0;
{ double i_33499 = 0.0;
for (; ({ double t65509 = i_33499; less(Value(t65509), lengthOf(p_33481, SITE(40216)), 0); }); (i_33499 = (i_33499 + 1.0))) {
{
Value a3_33500 = element(p_33481, i_33499); Value b2_33501 = element(p_33481, ({ double t65510 = (i_33499 + 1.0); Jmod(t65510, num(lengthOf(p_33481, SITE(40217)))); }));
if (((less(({ const Value t65511[] = {Value(({ Value t65512 = element(a3_33500, 1.0); (num(t65512) - num(element(b2_33501, 1.0))); }))}; call(G.abs10_3404, undefined, t65511, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t65513[] = {Value(({ Value t65514 = element(a3_33500, 0.0); (num(t65514) - num(element(b2_33501, 0.0))); }))}; call(G.abs10_3404, undefined, t65513, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t65515 = element(a3_33500, 1.0); less(t65515, add(get(s2_33480, NM(224), SITE(40218)), Value(0.1)), 1); }))) {
(n3_33482 = (n3_33482 + 1.0));
}
}
} }
if ((n3_33482 < 4.0)) {
return null;
}
double ya_33483 = (-1000000000.0); double yb_33484 = (-1000000000.0);
for (Walk t65516(p_33481); t65516.next();) { Value q2_33502 = t65516.now();
{
if (less(({ const Value t65517[] = {Value(({ Value t65518 = element(q2_33502, 0.0); (num(t65518) - num(get(s2_33480, NM(222), SITE(40219)))); }))}; call(G.abs10_3404, undefined, t65517, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_33483 = ({ double t65519 = ya_33483; Jmax(t65519, num(element(q2_33502, 1.0))); }));
}
if (less(({ const Value t65520[] = {Value(({ Value t65521 = element(q2_33502, 0.0); (num(t65521) - num(get(s2_33480, NM(223), SITE(40220)))); }))}; call(G.abs10_3404, undefined, t65520, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_33484 = ({ double t65522 = yb_33484; Jmax(t65522, num(element(q2_33502, 1.0))); }));
}
}
}
double y_33485 = (({ double t65523 = ya_33483; Jmin(t65523, yb_33484); }) - 0.25); double m3_33486 = (num(({ Value t65524 = get(s2_33480, NM(222), SITE(40221)); add(t65524, get(s2_33480, NM(223), SITE(40222))); })) / 2.0); Value a2_33487 = add(get(s2_33480, NM(222), SITE(40223)), Value(0.06)); double b_33488 = (num(get(s2_33480, NM(223), SITE(40224))) - 0.06);
if ((less(Value(y_33485), add(get(s2_33480, NM(224), SITE(40225)), Value(0.05)), 0) || (y_33485 > (num(get(s2_33480, NM(225), SITE(40226))) - 1.0)))) {
return null;
}
Value D9_33489 = get(s2_33480, NM(862), SITE(40227));
(void)({ const double t65525 = 0.5; set(s2_33480, NM(862), Value(t65525), SITE(40228)); t65525; });
(void)({ const double t65526 = 1.0; set(s2_33480, NM(344), Value(t65526), SITE(40229)); t65526; });
Value h4_33490 = ({ Obj* t65527 = object(10); copyInto(t65527, s2_33480); t65527->put(NM(221), listed({listed({a2_33487, get(s2_33480, NM(224), SITE(40230))}), listed({Value(b_33488), get(s2_33480, NM(224), SITE(40231))}), listed({Value(b_33488), Value(y_33485)}), listed({Value(m3_33486), Value((num(get(s2_33480, NM(225), SITE(40232))) - 0.55))}), listed({a2_33487, Value(y_33485)})})); t65527->put(NM(222), a2_33487); t65527->put(NM(223), Value(b_33488)); t65527->put(NM(225), Value((num(get(s2_33480, NM(225), SITE(40233))) - 0.55))); t65527->put(NM(96), add(get(s2_33480, NM(96), SITE(40234)), Value(0.3))); t65527->put(NM(862), Value((num(D9_33489) - 0.3))); t65527->put(NM(115), Value((num(get(s2_33480, NM(115), SITE(40235))) - 0.5))); t65527->put(NM(1720), Value(1.0)); t65527->put(NM(344), Value(0.0)); Value{t65527}; });
return h4_33490;
}
// e 107935
double f4055(Value z_34088, Value card3_34051, double k_34057, double q2_34063) { 
return Jround((((num(z_34088) - num(get(card3_34051, NM(222), SITE(41090)))) * k_34057) / q2_34063));
}
// up6 108219
Value f4091(Value s2_34326, Value lots_34297, Value drawn2_34289, Value ground5_34288, Value off3_34287, Value sg_34291, Value M7_34292, Value cols_34293, Value sc_34283, Value out10_34285) { 
Value u_34327 = s2_34326;
while (truthy(get(u_34327, NM(1290), SITE(41302)))) {
(void)(u_34327 = get(u_34327, NM(1290), SITE(41303)));
}
return f4089(Value((num(({ Value t66770 = get(u_34327, NM(222), SITE(41304)); add(t66770, get(u_34327, NM(223), SITE(41305))); })) / 2.0)), lots_34297, drawn2_34289, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285);
}
// blaze 108694
Value f4126(Value x_34549, Value base10_34550, double y_34551, Value k_34552, Value f3_34553, Value T4_34554, double lean5_34555, double glow3_34556, Value v_34557) { Globals& G = *now_; if (missing(glow3_34556)) glow3_34556 = 1.0; if (missing(v_34557)) v_34557 = Value(0.0); 
double press3_34558 = (1.0 / (1.0 + (std::fabs(num(v_34557)) / 16.0))); double w_34559 = ((0.3 + (0.62 * num(f3_34553))) * num(k_34552)); double tall2_34560 = (((0.45 + (1.25 * num(f3_34553))) * num(k_34552)) * (0.34 + (0.66 * press3_34558))); double n3_34561 = (30.0 + double(i32((num(f3_34553) * 34.0)) | i32(0.0)));
(void)({ const Value t67180 = x_34549; invoke(t67180, NM(31), SITE(41630), nullptr, uint32_t(0)); });
if (truthy(glow3_34556)) {
{
Value G16_34566 = ({ const Value t67181 = x_34549; ({ const Value t67182[] = {base10_34550, Value((y_34551 - (tall2_34560 * 0.3))), Value(0.0), base10_34550, Value((y_34551 - (tall2_34560 * 0.3))), Value(((tall2_34560 * 1.5) + w_34559))}; invoke(t67181, NM(42), SITE(41631), t67182, uint32_t(6)); }); });
(void)({ const Value t67183 = G16_34566; ({ const Value t67184[] = {Value(0.0), glue({TX(2449), Value((0.42 * num(({ const Value t67185[] = {Value((num(f3_34553) * 3.0))}; call(G.clamp13_3464, undefined, t67185, uint32_t(1)); })))), TX(21)})}; invoke(t67183, NM(43), SITE(41632), t67184, uint32_t(2)); }); });
(void)({ const Value t67186 = G16_34566; ({ const Value t67187[] = {Value(1.0), TX(2450)}; invoke(t67186, NM(43), SITE(41633), t67187, uint32_t(2)); }); });
(void)({ const Value t67188 = TX(296); set(x_34549, NM(220), t67188, SITE(41634)); t67188; });
(void)({ const Value t67189 = G16_34566; set(x_34549, NM(25), t67189, SITE(41635)); t67189; });
(void)({ const Value t67190 = x_34549; ({ const Value t67191[] = {Value((num(base10_34550) - (3.0 * num(k_34552)))), Value((y_34551 - (4.0 * num(k_34552)))), Value((6.0 * num(k_34552))), Value((5.0 * num(k_34552)))}; invoke(t67190, NM(44), SITE(41636), t67191, uint32_t(4)); }); });
(void)({ const Value t67192 = TX(97); set(x_34549, NM(220), t67192, SITE(41637)); t67192; });
}
}
Value L3_34563 = Value(array());
{ double i_34567 = 0.0;
for (; (i_34567 < n3_34561); (i_34567 = (i_34567 + 1.0))) {
{
double p_34568 = ({ double t67194 = ((num(T4_34554) * (1.25 + (0.9 * f4127(i_34567)))) * (1.0 + (std::fabs(num(v_34557)) / 40.0))); (t67194 + f4127((i_34567 + 40.0))); }); double c2_34569 = std::floor(p_34568); double u_34570 = (p_34568 - c2_34569);
(void)({ const Value t67195 = L3_34563; ({ const Value t67196[] = {listed({Value(u_34570), Value(((f4127(((i_34567 * 3.1) + (c2_34569 * 7.7))) * 2.0) - 1.0)), Value(f4127(((i_34567 * 5.3) + (c2_34569 * 3.9)))), Value(i_34567)})}; invoke(t67195, NM(2), SITE(41638), t67196, uint32_t(1)); }); });
}
} }
(void)({ const Value t67197 = L3_34563; ({ const Value t67198[] = {Value(function(w4128, "", 2, {}, 2))}; invoke(t67197, NM(67), SITE(41639), t67198, uint32_t(1)); }); });
for (Walk t67199(L3_34563); t67199.next();) { const Value t67200 = listOf(t67199.now()); Value u_34573 = element(t67200, 0.0); Value q2_34574 = element(t67200, 1.0); Value h4_34575 = element(t67200, 2.0); Value i_34576 = element(t67200, 3.0);
{
double up6_34577 = (({ double t67201 = (tall2_34560 * (0.45 + (0.75 * num(h4_34575)))); (t67201 * (1.0 - ((0.45 * num(q2_34574)) * num(q2_34574)))); }) * Jpow(num(u_34573), 0.85)); double r_34578 = ({ double t67204 = ({ double t67203 = ({ double t67202 = ((0.115 + (0.1 * num(f3_34553))) * num(k_34552)); (t67202 * (0.55 + (0.6 * num(h4_34575)))); }); (t67203 * (1.0 - (0.72 * num(u_34573)))); }); (t67204 * Jmin(1.0, (0.45 + (num(u_34573) * 5.0)))); }); Value a2_34579 = ({ Value t67209 = add(add(base10_34550, Value(({ double t67205 = (num(q2_34574) * w_34559); (t67205 * (1.0 - (0.42 * num(u_34573)))); }))), Value((lean5_34555 * up6_34577))); add(t67209, Value(({ double t67208 = (((std::sin(({ double t67207 = ({ double t67206 = (num(T4_34554) * 7.3); (t67206 + (num(i_34576) * 1.9)); }); (t67207 - (num(u_34573) * 5.0)); })) * 0.06) * num(k_34552)) * num(u_34573)); (t67208 * num(add(Value(1.0), f3_34553))); }))); }); double b_34580 = ((y_34551 - up6_34577) - (r_34578 * 0.4)); double t_34581 = Jmin(3.99, (num(u_34573) * 4.3)); double j_34582 = double(i32(t_34581) | i32(0.0)); double m3_34583 = (t_34581 - j_34582); Value C5_34584 = ({ const Value t67210 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67211[] = {Value(function(w4129, "", 1, {Value(j_34582), Value(m3_34583)}, 2))}; invoke(t67210, NM(16), SITE(41640), t67211, uint32_t(1)); }); }); double al_34585 = ({ double t67213 = (less(u_34573, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_34573) - 0.72) / 0.28)))); (t67213 * num(({ const Value t67212[] = {Value((num(f3_34553) * 6.0))}; call(G.clamp13_3464, undefined, t67212, uint32_t(1)); }))); });
(void)({ const Value t67214 = x_34549; invoke(t67214, NM(31), SITE(41641), nullptr, uint32_t(0)); });
(void)({ const Value t67215 = x_34549; ({ const Value t67216[] = {a2_34579, Value(b_34580)}; invoke(t67215, NM(180), SITE(41642), t67216, uint32_t(2)); }); });
(void)({ const Value t67217 = x_34549; ({ const Value t67218[] = {Value(({ double t67220 = (num(({ const Value t67219[] = {Value(lean5_34555), Value((-1.0)), Value(1.0)}; call(G.clamp13_3464, undefined, t67219, uint32_t(3)); })) * 0.5); (t67220 + (std::sin(num(add(Value((num(T4_34554) * 6.1)), i_34576))) * 0.16)); }))}; invoke(t67217, NM(556), SITE(41643), t67218, uint32_t(1)); }); });
(void)({ const Value t67221 = x_34549; ({ const Value t67222[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_34573)) * (0.4 + (0.6 * press3_34558)))))}; invoke(t67221, NM(155), SITE(41644), t67222, uint32_t(2)); }); });
Value G16_34586 = ({ const Value t67223 = x_34549; ({ const Value t67224[] = {Value(0.0), Value((r_34578 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_34578)}; invoke(t67223, NM(42), SITE(41645), t67224, uint32_t(6)); }); });
(void)({ const Value t67225 = G16_34586; ({ const Value t67226[] = {Value(0.0), glue({TX(85), C5_34584, TX(1), Value(al_34585), TX(21)})}; invoke(t67225, NM(43), SITE(41646), t67226, uint32_t(2)); }); });
(void)({ const Value t67227 = G16_34586; ({ const Value t67228[] = {Value(0.5), glue({TX(85), C5_34584, TX(1), Value((al_34585 * 0.72)), TX(21)})}; invoke(t67227, NM(43), SITE(41647), t67228, uint32_t(2)); }); });
(void)({ const Value t67229 = G16_34586; ({ const Value t67230[] = {Value(1.0), glue({TX(85), element(C5_34584, 0.0), TX(1), Value(double(i32((num(element(C5_34584, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C5_34584, 2.0)) * 0.6)) | i32(0.0))), TX(254)})}; invoke(t67229, NM(43), SITE(41648), t67230, uint32_t(2)); }); });
(void)({ const Value t67231 = G16_34586; set(x_34549, NM(25), t67231, SITE(41649)); t67231; });
(void)({ const Value t67232 = x_34549; invoke(t67232, NM(159), SITE(41650), nullptr, uint32_t(0)); });
(void)({ const Value t67233 = x_34549; ({ const Value t67234[] = {Value(0.0), Value(((-r_34578) * 1.25))}; invoke(t67233, NM(166), SITE(41651), t67234, uint32_t(2)); }); });
(void)({ const Value t67235 = x_34549; ({ const Value t67236[] = {Value((r_34578 * 0.55)), Value(((-r_34578) * 0.5)), Value(r_34578), Value(((-r_34578) * 0.1)), Value((r_34578 * 0.72)), Value((r_34578 * 0.6))}; invoke(t67235, NM(213), SITE(41652), t67236, uint32_t(6)); }); });
(void)({ const Value t67237 = x_34549; ({ const Value t67238[] = {Value((r_34578 * 0.4)), Value(r_34578), Value(((-r_34578) * 0.4)), Value(r_34578), Value(((-r_34578) * 0.72)), Value((r_34578 * 0.6))}; invoke(t67237, NM(213), SITE(41653), t67238, uint32_t(6)); }); });
(void)({ const Value t67239 = x_34549; ({ const Value t67240[] = {Value((-r_34578)), Value(((-r_34578) * 0.1)), Value(((-r_34578) * 0.55)), Value(((-r_34578) * 0.5)), Value(0.0), Value(((-r_34578) * 1.25))}; invoke(t67239, NM(213), SITE(41654), t67240, uint32_t(6)); }); });
(void)({ const Value t67241 = x_34549; invoke(t67241, NM(161), SITE(41655), nullptr, uint32_t(0)); });
(void)({ const Value t67242 = x_34549; invoke(t67242, NM(38), SITE(41656), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67243 = x_34549; invoke(t67243, NM(38), SITE(41657), nullptr, uint32_t(0)); });
return undefined;
}
// across 109367
Value w4160(const Call& c) { (void)c;   const Value WAY5_34744 = c.fn->held_()[0];   
return WAY5_34744;
}
// function 110221
Value w4277(const Call& c) { (void)c;   const Value name_35499 = c.fn->held_()[0];  Value R3_35503 = c[0]; 
return Value((truthy(element(R3_35503, name_35499)) ? 1.0 : 0.0));
}
// r 110300
Value f4308(double e_35688, Value sd_35576, bool swamp2_35680, Value n3_35679, double j_35682) { Globals& G = *now_; 
return ({ const Value t69162[] = {sd_35576, Value((((swamp2_35680 ? 1750.0 : 1730.0) + e_35688) + (num(n3_35679) * 7.0))), Value(j_35682)}; call(G.hash_226, undefined, t69162, uint32_t(3)); });
}
// function 113258
Value w4413(const Call& c) { (void)c;   const Value Ol_36120 = c.fn->held_()[0]; Box* z0_36249 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __36267 = c[0]; Value i_36268 = c[1]; 
return ({ const Value t70623 = Ol_36120; ({ const Value t70624[] = {add(z0_36249->v, i_36268)}; invoke(t70623, NM(832), SITE(43697), t70624, uint32_t(1)); }); });
}
// top2 113807
double f4538(Value m4_37023, Value len2_36112, Value Ol_36120) { 
return (num(f4406(Value((num(len2_36112) - num(m4_37023))), Ol_36120, len2_36112)) / 100.0);
}
// see3 113807
double f4539(double a3_37024, double m3_37019, double y02_37020, Box* hood_36129, Value len2_36112, Value Ol_36120) { 
double q2_37025 = 9.0;
{ double d_37026 = 0.15;
for (; (d_37026 < (m3_37019 - 0.02)); (void)(d_37026 = (d_37026 + 0.05))) {
(void)(q2_37025 = ({ double t71115 = q2_37025; Jmin(t71115, ({ double t71114 = ((y02_37020 + a3_37024) - f4538(Value(({ Value t71113 = get(hood_36129->v, NM(235), SITE(43908)); (num(t71113) - (d_37026 * 100.0)); })), len2_36112, Ol_36120)); (t71114 / d_37026); })); }));
} }
return q2_37025;
}
// function 114048
Value w4569(const Call& c) { (void)c;     Value p_37158 = c[0]; 
return element(p_37158, 0.0);
}
// function 131820
Value w4646(const Call& c) { (void)c;   const Value top2_37528 = c.fn->held_()[0]; const Value c2_37546 = c.fn->held_()[1];  Value i_37547 = c[0]; 
return (less(i_37547, lengthOf(top2_37528, SITE(44568)), 0) ? c2_37546 : lengthOf(top2_37528, SITE(44567)));
}
// pay 152917
Value f4981(Value s2_39166, Value v_39167, Value what_39168) { 
(void)(v_39167 = Value(Jround(num(v_39167))));
(void)({ const Value t75937 = s2_39166; const Value t75939 = get(t75937, NM(885), SITE(47332)); const Value t75940 = add(t75939, v_39167); set(t75937, NM(885), t75940, SITE(47333)); t75940; });
(void)({ Value t75944 = get(s2_39166, NM(1949), SITE(47335)); ({ const Value t75943 = ({ Value t75942 = ({ const Value t75941 = element(get(s2_39166, NM(1949), SITE(47334)), what_39168); truthy(t75941) ? t75941 : Value(0.0); }); add(t75942, v_39167); }); put(t75944, what_39168, t75943); t75943; }); });
if (truthy(v_39167)) {
{
(void)({ const Value t75947 = ({ const Value t75946 = s2_39166; Value t75945 = get(t75946, NM(2047), SITE(47336)); if (!truthy(t75945)) { t75945 = Value(array()); set(t75946, NM(2047), t75945, SITE(47337)); } t75945; }); ({ const Value t75948[] = {listed({what_39168, v_39167})}; invoke(t75947, NM(2), SITE(47338), t75948, uint32_t(1)); }); });
if (truthy(get(s2_39166, NM(2035), SITE(47339)))) {
(void)({ const Value t75951 = ({ const Value t75950 = get(s2_39166, NM(2035), SITE(47342)); Value t75949 = get(t75950, NM(2047), SITE(47340)); if (!truthy(t75949)) { t75949 = Value(array()); set(t75950, NM(2047), t75949, SITE(47341)); } t75949; }); ({ const Value t75952[] = {listed({what_39168, v_39167})}; invoke(t75951, NM(2), SITE(47343), t75952, uint32_t(1)); }); });
}
}
}
return v_39167;
}
Value w4981(const Call& c) { (void)c;  return Value(f4981(c[0], c[1], c[2])); }
// function 153465
Value w5042(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39387 = c.fn->held_()[0];  Value i_39393 = c[0]; 
return Value(less(get(element(G.CARS4_4615, i_39393), NM(1948), SITE(48017)), t_39387, 2));
}
// function 153473
Value w5047(const Call& c) { Globals& G = *now_; (void)c;     Value x_39399 = c[0]; Value y_39400 = c[1]; 
return Value(({ Value t76773 = get(element(G.CARS4_4615, x_39399), NM(2016), SITE(48026)); (num(t76773) - num(get(element(G.CARS4_4615, y_39400), NM(2016), SITE(48027)))); }));
}
// function 155310
Value w5142(const Call& c) { (void)c;     Value x_39781 = c[0]; 
return ({ const Value t78381 = regex(TX(3503), ""); ({ const Value t78382[] = {x_39781}; invoke(t78381, NM(210), SITE(49696), t78382, uint32_t(1)); }); });
}
// function 156650
Value w5250(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40172 = c[0]; 
return f5285(p2_40172);
}
// function 157252
Value w5313(const Call& c) { (void)c;   const Value s2_40335 = c.fn->held_()[0];  Value p2_40351 = c[0]; 
(void)({ const Value t79960 = p2_40351; ({ const Value t79961[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2626), Value(1.0), Value(0.02)}; invoke(t79960, NM(126), SITE(50942), t79961, uint32_t(7)); }); });
(void)({ const Value t79962 = p2_40351; ({ const Value t79963[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3909), Value(1.0), Value(0.02)}; invoke(t79962, NM(126), SITE(50943), t79963, uint32_t(7)); }); });
(void)({ const Value t79964 = p2_40351; ({ const Value t79965[] = {TX(3910), Value(0.31), Value(0.335), Value(0.066), TX(265)}; invoke(t79964, NM(122), SITE(50944), t79965, uint32_t(5)); }); });
(void)({ const Value t79966 = p2_40351; ({ const Value t79967[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2629), Value(1.0), Value(0.01)}; invoke(t79966, NM(126), SITE(50945), t79967, uint32_t(7)); }); });
(void)({ const Value t79968 = p2_40351; ({ const Value t79969[] = {Value(toStr(({ const Value t79970 = get(s2_40335, NM(2184), SITE(50946)); !t79970.none() ? t79970 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3911)}; invoke(t79968, NM(122), SITE(50947), t79969, uint32_t(5)); }); });
return undefined;
}
// function 157627
Value w5345(const Call& c) { Globals& G = *now_; (void)c;   const double X_40458 = num(c.fn->held_()[0]); const double fl_40462 = num(c.fn->held_()[1]); const Value t_40464 = c.fn->held_()[2]; const Value y_40468 = c.fn->held_()[3]; const Value f3_40465 = c.fn->held_()[4]; const Value HITS_40463 = c.fn->held_()[5];  Value p_40469 = c[0]; 
Value old3_40470 = ({ const Value t80183[] = {Value((X_40458 + 0.1)), Value(fl_40462), ({ const Value t80184[] = {t_40464, Value(1.15), Value(1.75)}; call(G.S16_4935, undefined, t80184, uint32_t(3)); })}; call(G.mix21_4932, undefined, t80183, uint32_t(3)); });
if (less(t_40464, Value(1.15), 0)) {
(void)({ const Value t80185 = p_40469; ({ const Value t80186[] = {old3_40470, y_40468, Value(function(w5346, "", 1, {}, 2)), Value((less(t_40464, Value(0.75), 1) ? ((-0.08) * num(f3_40465)) : ({ double t80191 = (0.03 * std::sin(((num(t_40464) - 0.16) * 60.0))); (t80191 * num(({ const Value t80187 = global(NM(14), SITE(51072)); ({ Arr* t80188 = array(1); spread(t80188, ({ const Value t80189 = HITS_40463; ({ const Value t80190[] = {Value(function(w5347, "", 1, {t_40464}, 2))}; invoke(t80189, NM(16), SITE(51073), t80190, uint32_t(1)); }); })); const Value t80188r = invoke(t80187, NM(288), SITE(51074), t80188->a, uint32_t(t80188->n)); keep(t80188); t80188r; }); }))); })))}; invoke(t80185, NM(431), SITE(51075), t80186, uint32_t(4)); }); });
} else {
(void)({ const Value t80192 = p_40469; ({ const Value t80193[] = {old3_40470, Value(0.02), Value(function(w5348, "", 1, {}, 2)), Value((-0.08))}; invoke(t80192, NM(431), SITE(51076), t80193, uint32_t(4)); }); });
}
if (less(t_40464, Value(1.7), 1)) {
(void)({ const Value t80194 = p_40469; ({ const Value t80195[] = {Value((X_40458 + 0.1)), y_40468, Value(function(w5349, "", 1, {}, 2))}; invoke(t80194, NM(431), SITE(51077), t80195, uint32_t(3)); }); });
}
return undefined;
}
// function 157918
Value w5366(const Call& c) { (void)c;   const Value w_40536 = c.fn->held_()[0]; const Value k_40533 = c.fn->held_()[1]; const Value X_40534 = c.fn->held_()[2]; const Value P14_40531 = c.fn->held_()[3];  Value p2_40560 = c[0]; 
double L3_40561 = (num(w_40536) / num(k_40533));
(void)({ const Value t80398 = p2_40560; ({ const Value t80399[] = {Value(0.0), Value(0.0), Value(L3_40561), Value(0.2), TX(3976)}; invoke(t80398, NM(126), SITE(51187), t80399, uint32_t(5)); }); });
(void)({ const Value t80400 = p2_40560; ({ const Value t80401[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L3_40561), Value(0.02)})}), TX(3977), Value(0.012)}; invoke(t80400, NM(183), SITE(51188), t80401, uint32_t(3)); }); });
{ double a2_40562 = (Jmod((num(({ const Value t80403[] = {get(P14_40531, NM(128), SITE(51189))}; call(X_40534, undefined, t80403, uint32_t(1)); })) / num(k_40533)), 1.5) - 1.5);
for (; (a2_40562 < L3_40561); (void)(a2_40562 = (a2_40562 + 1.5))) {
{
(void)({ const Value t80404 = p2_40560; ({ const Value t80405[] = {Value((a2_40562 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(3978)}; invoke(t80404, NM(126), SITE(51190), t80405, uint32_t(5)); }); });
(void)({ const Value t80406 = p2_40560; ({ const Value t80407[] = {listed({listed({Value((a2_40562 + 0.16)), Value((-0.4))}), listed({Value((a2_40562 + 0.52)), Value(0.02)})}), TX(3978), Value(0.07)}; invoke(t80406, NM(183), SITE(51191), t80407, uint32_t(3)); }); });
(void)({ const Value t80408 = p2_40560; ({ const Value t80409[] = {listed({listed({Value((a2_40562 + 0.02)), Value((-0.4))}), listed({Value((a2_40562 - 0.34)), Value(0.02)})}), TX(3978), Value(0.07)}; invoke(t80408, NM(183), SITE(51192), t80409, uint32_t(3)); }); });
}
} }
return undefined;
}
// view 161258
Value w5707(const Call& c) { (void)c;   const Value P14_41588 = c.fn->held_()[0];  Value t_41597 = c[0]; 
return (less(t_41597, Value(6.8), 0) ? listed({Value((num(get(P14_41588, NM(128), SITE(52702))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P14_41588, NM(128), SITE(52703))) - 0.1)), Value(1.25), Value(1.42)}));
}
// function 161353
Value w5735(const Call& c) { (void)c;   const Value c2_41670 = c.fn->held_()[0];  Value q2_41675 = c[0]; 
return Value(({ Value t83334 = get(q2_41675, NM(49), SITE(52834)); equal(t83334, ({ Value t83332; t83332 = ({ const Value t83333 = c2_41670; if (t83333.none()) goto L83331; get(t83333, NM(49), SITE(52835)); }); L83331: t83332; })); }));
}
// sheet10 161434
Value f5743(Value p_41730, Value G16_41711, Value t_41723, double D9_41716, double A3_41713) { 
double a2_41731 = (num(get(G16_41711, NM(534), SITE(52898))) - 0.5); Value b_41732 = add(get(G16_41711, NM(532), SITE(52899)), Value(0.55)); double h4_41733 = Jmax(2.6, num(add(get(G16_41711, NM(428), SITE(52900)), Value(0.4))));
(void)({ const Value t83379 = p_41730; ({ const Value t83380[] = {Value(a2_41731), Value(0.01), Value((num(b_41732) - a2_41731)), Value(h4_41733), TX(4467), TX(4468), Value(0.0), Value(0.01)}; invoke(t83379, NM(126), SITE(52901), t83380, uint32_t(8)); }); });
{ double x_41734 = (a2_41731 + 0.22); double n3_41735 = 0.0;
for (; less(Value(x_41734), b_41732, 0); (void)(x_41734 = (x_41734 + 0.31)), (n3_41735 = (n3_41735 + 1.0))) {
(void)({ const Value t83382 = p_41730; ({ const Value t83383[] = {listed({listed({Value(x_41734), Value(h4_41733)}), listed({Value(({ double t83386 = ({ double t83384 = x_41734; (t83384 + (0.05 * std::sin((n3_41735 * 2.3)))); }); (t83386 + ((less(t_41723, Value(D9_41716), 0) && less(t_41723, Value(A3_41713), 1)) ? (0.012 * std::sin(({ double t83385 = (num(t_41723) * 5.0); (t83385 + n3_41735); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_41735) & i32(1.0))) ? TX(4469) : TX(4470)), Value(0.016)}; invoke(t83382, NM(183), SITE(52902), t83383, uint32_t(3)); }); });
} }
{ double x_41736 = (a2_41731 + 0.1);
for (; less(Value(x_41736), b_41732, 0); (void)(x_41736 = (x_41736 + 0.72))) {
(void)({ const Value t83388 = p_41730; ({ const Value t83389[] = {Value(x_41736), Value((h4_41733 - 0.02)), Value(function(w5744, "", 1, {}, 2)), Value((0.06 * std::sin((x_41736 * 5.0))))}; invoke(t83388, NM(431), SITE(52903), t83389, uint32_t(4)); }); });
} }
return undefined;
}
Value w5743(const Call& c) { (void)c; const Value G16_41711 = c.fn->held_()[0]; const Value t_41723 = c.fn->held_()[1]; const double D9_41716 = num(c.fn->held_()[2]); const double A3_41713 = num(c.fn->held_()[3]); return Value(f5743(c[0], G16_41711, t_41723, D9_41716, A3_41713)); }
// at 161879
Value w5837(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_42104 = c.fn->held_()[0]; const Value c2_42102 = c.fn->held_()[1]; const double mx_42106 = num(c.fn->held_()[2]); const Value wy_42105 = c.fn->held_()[3];  Value t_42107 = c[0]; 
Value arc2_42108 = ({ const Value t84041 = ({ const Value t84039[] = {t_42107, Value(0.5), Value(1.5)}; call(G.on8_5147, undefined, t84039, uint32_t(3)); }); truthy(t84041) ? t84041 : ({ const Value t84040[] = {t_42107, Value(1.8), Value(3.0)}; call(G.on8_5147, undefined, t84040, uint32_t(3)); }); }); double f3_42109 = (truthy(arc2_42108) ? (0.55 + (0.45 * std::fabs(({ double t84042 = std::sin((num(t_42107) * 91.0)); (t84042 * std::sin(((num(t_42107) * 57.0) + 1.0))); })))) : 0.0); Value wux_42110 = add(wx_42104, Value((0.2 * num(({ const Value t84043[] = {Value(((num(t_42107) - 0.5) / 2.5))}; call(G.clamp40_5143, undefined, t84043, uint32_t(1)); }))))); Value m3_42111 = ({ Value t84044 = get(c2_42102, NM(909), SITE(53262)); Value t84045 = listed({listed({Value(0.0), Value(mx_42106), TX(2139), made(SHAPE(981), {TX(4519), Value(1.0)})}), listed({Value(3.15), Value(mx_42106), TX(2139), made(SHAPE(981), {TX(4525), Value(1.0)})})}); f5322(t_42107, t84044, t84045, made(SHAPE(183), {Value(1.0)})); }); Value gr_42112 = ({ const Value t84046[] = {t_42107, Value(3.4), Value(4.3)}; call(G.on8_5147, undefined, t84046, uint32_t(3)); }); Value gx_42113 = ({ Value t84048 = add(wx_42104, Value(0.02)); add(t84048, Value((0.17 * num(({ const Value t84047[] = {t_42107, Value(3.4), Value(4.3)}; call(G.S21_5146, undefined, t84047, uint32_t(3)); }))))); }); double lift6_42114 = ({ double t84051 = (0.1 * (1.0 - num(({ const Value t84049[] = {t_42107, Value(3.15), Value(3.4)}; call(G.S21_5146, undefined, t84049, uint32_t(3)); })))); (t84051 + (0.12 * num(({ const Value t84050[] = {t_42107, Value(4.3), Value(4.5)}; call(G.S21_5146, undefined, t84050, uint32_t(3)); })))); });
if (less(t_42107, Value(3.15), 0)) {
(void)({ double t84053 = (num(wux_42110) - 0.16); f5323(m3_42111, Value(t84053), ({ Value t84052 = add(wy_42105, Value(0.05)); add(t84052, Value((0.008 * std::sin((num(t_42107) * 21.0))))); }), undefined); });
} else {
(void)({ double t84054 = (num(gx_42113) - 0.19); Value t84055 = add(add(wy_42105, Value(0.1)), Value(lift6_42114)); f5323(m3_42111, Value(t84054), t84055, made(SHAPE(943), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(985), {Value(object()), listed({m3_42111}), listed({Value(function(w5838, "", 1, {wx_42104, wy_42105, t_42107, wux_42110, arc2_42108, gx_42113}, 2))}), made(SHAPE(984), {wux_42110, wy_42105, Value(f3_42109)}), gr_42112, Value(function(w5839, "fx", 3, {arc2_42108, wux_42110, wy_42105, t_42107, gr_42112, gx_42113}, 2))});
}
// visit2 162673
Value f5866(Value mem_42218, Value room8_42219, Value q2_42220) { Globals& G = *now_; 
Value n3_42221 = ({ Value t84247 = ({ const Value t84245 = mem_42218; Value t84244 = get(t84245, NM(2261), SITE(53374)); if (!truthy(t84244)) { t84244 = Value(object()); set(t84245, NM(2261), t84244, SITE(53375)); } t84244; }); ({ const Value t84246 = add(({ const Value t84243 = element(get(mem_42218, NM(2261), SITE(53373)), room8_42219); truthy(t84243) ? t84243 : Value(0.0); }), Value(1.0)); put(t84247, room8_42219, t84246); t84246; }); }); Value R3_42222 = ({ const Value t84248[] = {({ Value t84253 = ({ double t84250 = (num(n3_42221) * 7.0); add(Value(t84250), ({ const Value t84249 = element(made(SHAPE(998), {Value(3.0), Value(5.0), Value(11.0)}), room8_42219); truthy(t84249) ? t84249 : Value(0.0); })); }); add(t84253, Value((num(({ const Value t84252 = mem_42218; Value t84251 = get(t84252, NM(106), SITE(53376)); if (!truthy(t84251)) { t84251 = Value(1.0); set(t84252, NM(106), t84251, SITE(53377)); } t84251; })) * 101.0))); })}; call(G.seeded_5183, undefined, t84248, uint32_t(1)); }); Value told5_42223 = ({ const Value t84255 = mem_42218; Value t84254 = get(t84255, NM(1984), SITE(53378)); if (!truthy(t84254)) { t84254 = Value(object()); set(t84255, NM(1984), t84254, SITE(53379)); } t84254; }); Value rare4_42224 = ({ const Value t84257 = mem_42218; Value t84256 = get(t84257, NM(1431), SITE(53380)); if (!truthy(t84256)) { t84256 = Value(object()); set(t84257, NM(1431), t84256, SITE(53381)); } t84256; }); Value said_42225 = ({ const Value t84259 = mem_42218; Value t84258 = get(t84259, NM(2039), SITE(53382)); if (!truthy(t84258)) { t84258 = Value(object()); set(t84259, NM(2039), t84258, SITE(53383)); } t84258; }); Value may_42226 = ({ const Value t84260 = element(G.ROOMS2_5178, room8_42219); ({ const Value t84261[] = {Value(function(w5867, "", 1, {n3_42221, told5_42223, q2_42220}, 2))}; invoke(t84260, NM(52), SITE(53384), t84261, uint32_t(1)); }); }); Value stories_42227 = Value(array());
while (truthy(({ const bool t84262 = less(lengthOf(stories_42227, SITE(53385)), Value(2.0), 0); !t84262 ? Value(t84262) : lengthOf(may_42226, SITE(53386)); }))) {
(void)({ const Value t84263 = stories_42227; ({ Arr* t84264 = array(1); spread(t84264, ({ const Value t84265 = may_42226; ({ const Value t84266[] = {Value(double(i32(({ Value t84267 = call(R3_42222, undefined, nullptr, uint32_t(0)); (num(t84267) * num(lengthOf(may_42226, SITE(53387)))); })) | i32(0.0))), Value(1.0)}; invoke(t84265, NM(318), SITE(53388), t84266, uint32_t(2)); }); })); const Value t84264r = invoke(t84263, NM(2), SITE(53389), t84264->a, uint32_t(t84264->n)); keep(t84264); t84264r; }); });
}
for (Walk t84268(stories_42227); t84268.next();) { Value k_42231 = t84268.now();
(void)({ const Value t84269 = n3_42221; put(told5_42223, k_42231, t84269); t84269; });
}
Value found2_42228 = null;
Value at14_42229 = ({ const Value t84272 = ({ const Value t84270 = global(NM(50), SITE(53390)); ({ const Value t84271[] = {G.RARE4_5179}; invoke(t84270, NM(442), SITE(53391), t84271, uint32_t(1)); }); }); ({ const Value t84273[] = {Value(function(w5868, "", 1, {room8_42219}, 2))}; invoke(t84272, NM(52), SITE(53392), t84273, uint32_t(1)); }); });
for (Walk t84274(at14_42229); t84274.next();) { Value k_42233 = t84274.now();
{
Value p_42234 = call(R3_42222, undefined, nullptr, uint32_t(0));
double long5_42235 = (num(n3_42221) - num(({ const Value t84275 = element(rare4_42224, k_42233); !t84275.none() ? t84275 : Value(0.0); })));
if (truthy(({ const bool t84280 = ((!truthy(found2_42228) && less(p_42234, Value((num(element(element(G.RARE4_5179, k_42233), 1.0)) * (1.0 + (Jmax(0.0, (long5_42235 - 90.0)) / 45.0)))), 0)) && ((num(n3_42221) - num(({ const Value t84276 = element(rare4_42224, k_42233); !t84276.none() ? t84276 : Value((-99.0)); }))) >= 40.0)); !t84280 ? Value(t84280) : ({ const Value t84277 = element(G.RARE4_5179, k_42233); const Value t84278 = element(t84277, Value(2.0)); ({ const Value t84279[] = {q2_42220}; call(t84278, t84277, t84279, uint32_t(1)); }); }); }))) {
{
(void)(found2_42228 = k_42233);
(void)({ const Value t84281 = n3_42221; put(rare4_42224, k_42233, t84281); t84281; });
}
}
}
}
return made(SHAPE(999), {n3_42221, room8_42219, stories_42227, found2_42228, f5862(said_42225, ({ const Value t84285 = ({ Value t84283; t84283 = ({ const Value t84284 = element(G.OWN9_5127, room8_42219); if (t84284.none()) goto L84282; get(t84284, NM(1357), SITE(53393)); }); L84282: t84283; }); truthy(t84285) ? t84285 : room8_42219; }), TX(4540), n3_42221, R3_42222), R3_42222, Value((truthy(get(q2_42220, NM(2225), SITE(53398))) ? (equal(({ const Value t84286 = get(q2_42220, NM(2225), SITE(53394)); invoke(t84286, NM(2264), SITE(53395), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t84287 = get(q2_42220, NM(2225), SITE(53396)); invoke(t84287, NM(2265), SITE(53397), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t84288 = listed({TX(3315), TX(4429), TX(4424)}); element(t84288, Jmod(num(n3_42221), 3.0)); })});
}
// function 164244
Value w5886(const Call& c) { (void)c;   const Value L3_42340 = c.fn->held_()[0];  Value q2_42346 = c[0]; 
return Value((({ Value t84483 = element(q2_42346, 0.0); less(t84483, get(L3_42340, NM(222), SITE(53564)), 1); }) && ({ Value t84484 = element(q2_42346, 0.0); less(t84484, get(L3_42340, NM(223), SITE(53565)), 0); })));
}
// function 164250
Value w5890(const Call& c) { (void)c;     Value l_42360 = c[0]; 
return ({ const Value t84497 = global(NM(14), SITE(53569)); ({ Arr* t84498 = array(1); spread(t84498, ({ const Value t84499 = l_42360; ({ const Value t84500[] = {Value(function(w5891, "", 1, {}, 2))}; invoke(t84499, NM(16), SITE(53570), t84500, uint32_t(1)); }); })); const Value t84498r = invoke(t84497, NM(287), SITE(53571), t84498->a, uint32_t(t84498->n)); keep(t84498); t84498r; }); });
}
// function 164510
Value w5924(const Call& c) { (void)c;   const Value c2_42504 = c.fn->held_()[0];  Value q2_42505 = c[0]; 
return Value(({ Value t84802 = get(q2_42505, NM(49), SITE(53818)); equal(t84802, get(c2_42504, NM(49), SITE(53819))); }));
}
// function 172610
Value w6015(const Call& c) { (void)c;   const Value t_42879 = c.fn->held_()[0];  Value r_42886 = c[0]; Value g_42887 = c[1]; 
return Value(({ double t85578 = (num(r_42886) * num(get(t_42879, NM(2137), SITE(54417)))); (t85578 * num(({ const Value t85577 = element(get(t_42879, NM(2313), SITE(54418)), g_42887); !t85577.none() ? t85577 : Value(1.0); }))); }));
}
// function 172792
Value w6028(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_42911 = c.fn->held_()[0]; Box* n3_42912 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t85743 = call(G.mutedHere_5612, undefined, nullptr, uint32_t(0)); !truthy(t85743) ? t85743 : ({ const Value t85741 = G.host3_5565; ({ const Value t85742[] = {TX(2732), made(SHAPE(1052), {Value(26.0), Value((num(own8_42911) * (1.0 - (num(n3_42912->v) / 6.0))))})}; invoke(t85741, NM(2318), SITE(54659), t85742, uint32_t(2)); }); }); });
}
// hints 175082
Value f6078() { Globals& G = *now_; 
(void)f6077();
(void)({ const Value t86469 = get(G.body2_5558, NM(18), SITE(55413)); ({ const Value t86470[] = {TX(4890), Value(!!truthy(get(G.pad2_5854, NM(101), SITE(55414))))}; invoke(t86469, NM(19), SITE(55415), t86470, uint32_t(2)); }); });
for (Walk t86471(listed({listed({TX(4891), TX(790)}), listed({TX(4808), TX(4817)}), listed({TX(4809), TX(4892)}), listed({TX(4893), TX(4737)}), listed({TX(4888), TX(40)}), listed({TX(4872), (equal(get(G.S36_5584, NM(1019), SITE(55420)), TX(2787)) ? (truthy(get(get(G.pad2_5854, NM(16), SITE(55416)), NM(2381), SITE(55417))) ? TX(4894) : TX(4895)) : (truthy(get(get(G.pad2_5854, NM(16), SITE(55418)), NM(2324), SITE(55419))) ? TX(4896) : TX(4737)))}), listed({TX(4897), TX(4623)}), listed({TX(4898), TX(4574)}), listed({TX(4899), TX(315)}), listed({TX(4900), TX(1334)}), listed({TX(4901), TX(4902)}), listed({TX(4903), TX(196)}), listed({TX(4904), TX(4852)}), listed({TX(4905), TX(4853)}), listed({TX(4851), TX(51)})})); t86471.next();) { const Value t86472 = listOf(t86471.now()); Value q2_43064 = element(t86472, 0.0); Value a2_43065 = element(t86472, 1.0);
{
Value n3_43066 = (truthy(get(G.pad2_5854, NM(101), SITE(55423))) ? ({ const Value t86473 = G.pad2_5854; ({ const Value t86474[] = {element(({ const Value t86475[] = {element(get(G.pad2_5854, NM(16), SITE(55421)), a2_43065)}; call(G.codes_4551, undefined, t86475, uint32_t(1)); }), 0.0)}; invoke(t86473, NM(64), SITE(55422), t86474, uint32_t(1)); }); }) : TX(2));
Value s2_43067 = ({ const Value t86476 = n3_43066; ({ const Value t86477[] = {regex(TX(4906), ""), TX(4907)}; invoke(t86476, NM(1537), SITE(55424), t86477, uint32_t(2)); }); });
{
Value m3_43070 = (equal(q2_43064, TX(4908)) ? TX(2) : n3_43066);
(void)({ const Value t86479 = get(({ const Value t86478[] = {q2_43064}; call(G.__5557, undefined, t86478, uint32_t(1)); }), NM(18), SITE(55425)); ({ const Value t86480[] = {TX(4909), Value(!!truthy(m3_43070))}; invoke(t86479, NM(19), SITE(55426), t86480, uint32_t(2)); }); });
}
bool small11_43068 = (equal(q2_43064, TX(4899)) || equal(q2_43064, TX(4900))); Value w_43069 = (small11_43068 ? ({ const Value t86481 = s2_43067; ({ const Value t86482[] = {regex(TX(4910), "")}; invoke(t86481, NM(1045), SITE(55427), t86482, uint32_t(1)); }); }) : null);
(void)({ Value t86485 = get(({ const Value t86483[] = {q2_43064}; call(G.__5557, undefined, t86483, uint32_t(1)); }), NM(2362), SITE(55429)); ({ const Value t86484 = (!small11_43068 ? n3_43066 : (truthy(w_43069) ? element(w_43069, 1.0) : (less(lengthOf(s2_43067, SITE(55428)), Value(4.0), 1) ? TX(2) : s2_43067))); set(t86485, NM(739), t86484, SITE(55430)); t86484; }); });
if (small11_43068) {
{
(void)({ const Value t86487 = get(({ const Value t86486[] = {q2_43064}; call(G.__5557, undefined, t86486, uint32_t(1)); }), NM(18), SITE(55431)); ({ const Value t86488[] = {TX(4911), Value(!!truthy(w_43069))}; invoke(t86487, NM(19), SITE(55432), t86488, uint32_t(2)); }); });
Value b_43071 = ({ const Value t86489[] = {add(q2_43064, TX(4912))}; call(G.__5557, undefined, t86489, uint32_t(1)); }); Value t_43072 = (truthy(w_43069) ? element(w_43069, 2.0) : TX(2));
if (!equal(get(get(b_43071, NM(2362), SITE(55433)), NM(4), SITE(55434)), t_43072)) {
{
(void)({ const Value t86490 = t_43072; set(get(b_43071, NM(2362), SITE(55435)), NM(4), t86490, SITE(55436)); t86490; });
(void)({ const Value t86492 = (truthy(t_43072) ? ({ const Value t86491[] = {t_43072}; call(G.way2_5810, undefined, t86491, uint32_t(1)); }) : TX(2)); set(b_43071, NM(2351), t86492, SITE(55437)); t86492; });
}
}
}
}
}
}
return undefined;
}
// chip 337
Value w6148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_43260 = c[0]; 
Value F6_43261 = (truthy(({ const Value t87666 = on13_43260; !truthy(t87666) ? t87666 : get(self, NM(4), SITE(56766)); })) ? call(G.chip_44, undefined, nullptr, uint32_t(0)) : null); Value has9_43262 = (equal(({ Value t87668; t87668 = ({ const Value t87669 = get(G.CHIP_43, NM(283), SITE(56768)); if (t87669.none()) goto L87667; get(t87669, NM(2192), SITE(56769)); }); L87667: t87668; }), self) ? get(G.CHIP_43, NM(283), SITE(56767)) : null);
if (equal(F6_43261, has9_43262)) {
return undefined;
}
if (truthy(has9_43262)) {
{
(void)({ const Value t87670 = get(has9_43262, NM(631), SITE(56770)); ({ const Value t87671[] = {get(self, NM(94), SITE(56771))}; invoke(t87670, NM(2462), SITE(56772), t87671, uint32_t(1)); }); });
(void)({ const Value t87672 = get(self, NM(805), SITE(56773)); ({ const Value t87673[] = {get(has9_43262, NM(631), SITE(56774))}; invoke(t87672, NM(2463), SITE(56775), t87673, uint32_t(1)); }); });
(void)({ const Value t87674 = get(self, NM(94), SITE(56776)); set(self, NM(324), t87674, SITE(56777)); t87674; });
(void)({ const Value t87677 = ({ const Value t87675 = get(self, NM(324), SITE(56778)); ({ const Value t87676[] = {TX(19), get(self, NM(790), SITE(56779))}; invoke(t87675, NM(41), SITE(56780), t87676, uint32_t(2)); }); }); set(self, NM(7), t87677, SITE(56781)); t87677; });
(void)({ const Value t87678 = null; set(has9_43262, NM(2192), t87678, SITE(56782)); t87678; });
(void)({ Value t87681 = get(has9_43262, NM(631), SITE(56785)); ({ const double t87680 = ({ const double t87679 = 1.0; set(get(has9_43262, NM(631), SITE(56783)), NM(40), Value(t87679), SITE(56784)); t87679; }); set(t87681, NM(27), Value(t87680), SITE(56786)); t87680; }); });
(void)({ const Value t87682 = null; set(self, NM(94), t87682, SITE(56787)); t87682; });
(void)({ const bool t87683 = true; set(self, NM(2361), Value(t87683), SITE(56788)); t87683; });
return undefined;
}
}
if (truthy(get(F6_43261, NM(2192), SITE(56789)))) {
(void)({ const Value t87684 = get(F6_43261, NM(2192), SITE(56790)); ({ const Value t87685[] = {Value(false)}; invoke(t87684, NM(2414), SITE(56791), t87685, uint32_t(1)); }); });
}
Value o_43263 = ({ const Value t87686 = get(self, NM(324), SITE(56792)); set(self, NM(94), t87686, SITE(56793)); t87686; }); Value c2_43264 = get(F6_43261, NM(631), SITE(56794));
for (Walk t87687(({ Arr* t87688 = array(1); spread(t87688, get(c2_43264, NM(2464), SITE(56795))); Value{t87688}; })); t87687.next();) { Value a2_43265 = t87687.now();
if (!truthy(({ const Value t87689 = listed({TX(5040), TX(5041)}); ({ const Value t87690[] = {get(a2_43265, NM(64), SITE(56796))}; invoke(t87689, NM(277), SITE(56797), t87690, uint32_t(1)); }); }))) {
(void)({ const Value t87691 = c2_43264; ({ const Value t87692[] = {get(a2_43265, NM(64), SITE(56798))}; invoke(t87691, NM(2465), SITE(56799), t87692, uint32_t(1)); }); });
}
}
for (Walk t87693(get(o_43263, NM(2464), SITE(56800))); t87693.next();) { Value a2_43266 = t87693.now();
if (!truthy(({ const Value t87694 = listed({TX(5040), TX(5041)}); ({ const Value t87695[] = {get(a2_43266, NM(64), SITE(56801))}; invoke(t87694, NM(277), SITE(56802), t87695, uint32_t(1)); }); }))) {
(void)({ const Value t87696 = c2_43264; ({ const Value t87697[] = {get(a2_43266, NM(64), SITE(56803)), get(a2_43266, NM(495), SITE(56804))}; invoke(t87696, NM(2356), SITE(56805), t87697, uint32_t(2)); }); });
}
}
(void)({ const Value t87698 = self; set(F6_43261, NM(2192), t87698, SITE(56806)); t87698; });
(void)({ const Value t87699 = c2_43264; set(self, NM(324), t87699, SITE(56807)); t87699; });
(void)({ const Value t87700 = get(F6_43261, NM(1277), SITE(56808)); set(self, NM(7), t87700, SITE(56809)); t87700; });
(void)({ const Value t87701 = o_43263; ({ const Value t87702[] = {c2_43264}; invoke(t87701, NM(2462), SITE(56810), t87702, uint32_t(1)); }); });
(void)({ const double t87704 = ({ const double t87703 = 1.0; set(o_43263, NM(40), Value(t87703), SITE(56811)); t87703; }); set(o_43263, NM(27), Value(t87704), SITE(56812)); t87704; });
(void)({ const Value t87705 = get(self, NM(805), SITE(56813)); ({ const Value t87706[] = {c2_43264}; invoke(t87705, NM(2460), SITE(56814), t87706, uint32_t(1)); }); });
(void)({ const bool t87707 = true; set(self, NM(2361), Value(t87707), SITE(56815)); t87707; });
return undefined;
}
// function 496
Value w6163(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43313 = c.fn->held_()[0];  Value c2_43314 = c[0]; 
return Value(!truthy(({ const Value t87837 = ({ const bool t87833 = equal(element(c2_43314, 0.0), TX(5072)); !t87833 ? Value(t87833) : ({ const Value t87831 = G.DRY_5; ({ const Value t87832[] = {get(car3_43313, NM(110), SITE(56960))}; invoke(t87831, NM(57), SITE(56961), t87832, uint32_t(1)); }); }); }); truthy(t87837) ? t87837 : ({ const bool t87836 = equal(element(c2_43314, 0.0), TX(5074)); !t87836 ? Value(t87836) : ({ const Value t87834 = G.AIR_4; ({ const Value t87835[] = {get(car3_43313, NM(110), SITE(56962))}; invoke(t87834, NM(57), SITE(56963), t87835, uint32_t(1)); }); }); }); })));
}
// tape2 2473
Value f6372(Value s2_44524, Value x_44525, Value y_44526, double w_44527, Value p_44517) { if (missing(w_44527)) w_44527 = 40.0; 
if (((6.0 * num(get(p_44517, NM(135), SITE(58886)))) <= 5.0)) {
{
Value k_44528 = element(made(SHAPE(1143), {TX(5615), TX(5616), TX(204)}), s2_44524);
if (truthy(k_44528)) {
(void)({ const Value t90715 = p_44517; ({ const Value t90716[] = {k_44528, (equal(s2_44524, TX(5614)) ? x_44525 : add(x_44525, Value(10.0))), (equal(s2_44524, TX(5614)) ? add(y_44526, Value(4.0)) : Value((num(y_44526) - 15.4))), Value((8.6 / num(get(p_44517, NM(135), SITE(58887))))), TX(5617)}; invoke(t90715, NM(379), SITE(58888), t90716, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t90717 = p_44517; ({ const Value t90718[] = {Value((num(x_44525) - (w_44527 / 2.0))), Value((num(y_44526) - 4.6)), Value(w_44527), Value(9.2), Value(1.0), TX(5325), TX(5364), Value(0.5)}; invoke(t90717, NM(82), SITE(58889), t90718, uint32_t(8)); }); });
(void)({ const Value t90719 = p_44517; ({ const Value t90720[] = {s2_44524, x_44525, y_44526, Value(6.0), TX(5617), made(SHAPE(1144), {TX(5618), Value(700.0), Value((w_44527 - 5.0)), Value(5.0)})}; invoke(t90719, NM(596), SITE(58890), t90720, uint32_t(6)); }); });
return undefined;
}
// function 2754
Value w6395(const Call& c) { (void)c;   const Value p_44669 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value Y_44672 = c.fn->held_()[2];  const Value t91109 = listOf(c[0]); Value x_44693 = element(t91109, 0.0); Value y_44694 = element(t91109, 1.0); Value n4_44695 = element(t91109, 2.0); Value b_44696 = element(t91109, 3.0); Value i_44697 = c[1]; 
double r_44698 = (less(i_44697, Value(3.0), 1) ? 17.0 : (truthy(i_44697) ? 12.2 : 16.0));
(void)({ const Value t91110 = p_44669; ({ const Value t91111[] = {x_44693, y_44694, Value((r_44698 + 0.8)), TX(5549)}; invoke(t91110, NM(231), SITE(59115), t91111, uint32_t(4)); }); });
(void)({ const Value t91112 = p_44669; ({ const Value t91113[] = {x_44693, y_44694, Value(r_44698), TX(4480), TX(5673)}; invoke(t91112, NM(683), SITE(59116), t91113, uint32_t(5)); }); });
(void)({ const Value t91114 = p_44669; ({ const Value t91115[] = {x_44693, y_44694, Value((r_44698 + 0.3)), Value(0.7), TX(5674)}; invoke(t91114, NM(47), SITE(59117), t91115, uint32_t(5)); }); });
{ double k_44699 = 0.0;
for (; (k_44699 <= 8.0); (k_44699 = (k_44699 + 1.0))) {
{
Value g_44700 = ({ const Value t91117[] = {Value(((-52.0) + (k_44699 * 13.0)))}; call(clk2_43698, undefined, t91117, uint32_t(1)); }); double c2_44701 = std::cos(num(g_44700)); double s2_44702 = std::sin(num(g_44700)); bool h4_44703 = (((!equal(i_44697, Value(0.0)) && !equal(i_44697, Value(2.0))) && (k_44699 == 8.0)) || (equal(i_44697, Value(2.0)) && (k_44699 == 0.0)));
(void)({ const Value t91118 = p_44669; ({ const Value t91119[] = {(h4_44703 ? TX(5676) : Y_44672), Value((truthy(Jmod(k_44699, 4.0)) ? 1.2 : 2.0)), add(x_44693, Value((c2_44701 * (r_44698 - 1.6)))), add(y_44694, Value((s2_44702 * (r_44698 - 1.6)))), add(x_44693, Value((c2_44701 * (r_44698 - (truthy(Jmod(k_44699, 4.0)) ? 3.0 : 4.6))))), add(y_44694, Value((s2_44702 * (r_44698 - (truthy(Jmod(k_44699, 4.0)) ? 3.0 : 4.6)))))}; invoke(t91118, NM(48), SITE(59118), t91119, uint32_t(6)); }); });
}
} }
(void)({ const Value t91120 = p_44669; ({ const Value t91121[] = {n4_44695, x_44693, add(y_44694, Value((r_44698 * 0.6))), Value(((less(i_44697, Value(0.0), 1) && less(i_44697, Value(4.0), 0)) ? 4.2 : 4.8)), Y_44672, made(SHAPE(1123), {Value(3.6), Value((r_44698 * 1.4))})}; invoke(t91120, NM(596), SITE(59119), t91121, uint32_t(6)); }); });
return undefined;
}
// live 2875
Value w6406(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value SANS3_43712 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_44772 = c[0]; Value S37_44773 = c[1]; Value D9_44774 = c[2]; Value v_44775 = c[3]; 
Value t_44776 = get(v_44775, NM(122), SITE(59213)); Value N8_44777 = TX(5701); Value hub2_44778 = TX(1710);
(void)({ const Value t91295 = listed({({ const Value t91293[] = {t_44776, D9_44774}; call(fuel2_43704, undefined, t91293, uint32_t(2)); }), ({ const Value t91294[] = {t_44776}; call(water5_43703, undefined, t91294, uint32_t(1)); })}); ({ const Value t91296[] = {Value(function(w6407, "", 2, {p_44772, clk2_43698, clamp52_43700, N8_44777, hub2_44778, self}, 2))}; invoke(t91295, NM(21), SITE(59214), t91296, uint32_t(1)); }); });
(void)({ const Value t91302 = listed({listed({TX(5473), ({ const Value t91297 = get(v_44775, NM(101), SITE(59215)); !truthy(t91297) ? t91297 : Value(!truthy(get(t_44776, NM(2322), SITE(59216)))); })}), listed({TX(5473), ({ const Value t91300 = ({ const Value t91298 = get(v_44775, NM(101), SITE(59217)); !truthy(t91298) ? t91298 : get(t_44776, NM(2322), SITE(59218)); }); !truthy(t91300) ? t91300 : Value(less(({ const Value t91299 = get(t_44776, NM(2481), SITE(59219)); truthy(t91299) ? t91299 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91301 = get(v_44775, NM(101), SITE(59220)); !truthy(t91301) ? t91301 : Value(!!truthy(get(t_44776, NM(2522), SITE(59221)))); })}), listed({TX(5473), Value(!!truthy(get(t_44776, NM(552), SITE(59222))))})}); ({ const Value t91303[] = {Value(function(w6408, "", 2, {p_44772}, 2))}; invoke(t91302, NM(21), SITE(59223), t91303, uint32_t(1)); }); });
(void)f6257(p_44772, get(v_44775, NM(899), SITE(59224)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91304 = p_44772; ({ const Value t91305[] = {get(v_44775, NM(35), SITE(59225)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t91306 = v_44775; ({ const Value t91307[] = {TX(5686), TX(5484)}; invoke(t91306, NM(239), SITE(59226), t91307, uint32_t(2)); }); }), ({ Obj* t91308 = object(2); copyInto(t91308, SANS3_43712); t91308->put(NM(2461), Value(14.0)); Value{t91308}; })}; invoke(t91304, NM(2508), SITE(59227), t91305, uint32_t(6)); }); });
for (Walk t91309(listed({listed({Value((-54.0)), ({ const Value t91311[] = {Value(((-112.0) + (224.0 * num(f6262(v_44775, f6258(D9_44774, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91311, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t91312 = p_44772; ({ const Value t91313[] = {S37_44773, get(v_44775, NM(0), SITE(59228))}; invoke(t91312, NM(1385), SITE(59229), t91313, uint32_t(2)); }); })})})); t91309.next();) { const Value t91310 = listOf(t91309.now()); Value X_44787 = element(t91310, 0.0); Value w_44788 = element(t91310, 1.0);
{
(void)({ const Value t91314 = p_44772; ({ const Value t91315[] = {X_44787, Value(12.0), w_44788, TX(5207), Value(48.0), Value(3.0), N8_44777, Value(0.0)}; invoke(t91314, NM(552), SITE(59230), t91315, uint32_t(8)); }); });
(void)({ const Value t91316 = p_44772; ({ const Value t91317[] = {X_44787, Value(12.0), Value(10.0), hub2_44778}; invoke(t91316, NM(231), SITE(59231), t91317, uint32_t(4)); }); });
(void)({ const Value t91318 = p_44772; ({ const Value t91319[] = {X_44787, Value(12.0), Value(10.0), Value(0.8), TX(5702)}; invoke(t91318, NM(47), SITE(59232), t91319, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3807
Value w6446(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_45010 = c.fn->held_()[0];  Value k_45011 = c[0]; 
return Value(equal(get(element(G.DOOMED_93, k_45011), NM(929), SITE(59538)), place9_45010));
}
// line 4123
Value w6477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_45248 = c[0]; Value w_45249 = c[1]; Value q2_45250 = restArgs(c, 2); 
if (truthy(({ const Value t92199 = ({ const Value t92195 = self; ({ const Value t92196[] = {element(q2_45250, 0.0), element(q2_45250, 1.0), Value(1.0), Value(0.5)}; invoke(t92195, NM(928), SITE(59770), t92196, uint32_t(4)); }); }); truthy(t92199) ? t92199 : ({ const Value t92197 = self; ({ const Value t92198[] = {element(q2_45250, (num(lengthOf(q2_45250, SITE(59771))) - 2.0)), element(q2_45250, (num(lengthOf(q2_45250, SITE(59772))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t92197, NM(928), SITE(59773), t92198, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_45251 = get(self, NM(7), SITE(59774));
(void)({ const Value t92200 = c2_45248; set(x_45251, NM(158), t92200, SITE(59775)); t92200; });
(void)({ const Value t92201 = w_45249; set(x_45251, NM(162), t92201, SITE(59776)); t92201; });
(void)({ const Value t92202 = x_45251; invoke(t92202, NM(159), SITE(59777), nullptr, uint32_t(0)); });
(void)({ const Value t92203 = x_45251; ({ const Value t92204[] = {element(q2_45250, 0.0), element(q2_45250, 1.0)}; invoke(t92203, NM(166), SITE(59778), t92204, uint32_t(2)); }); });
{ double i_45252 = 2.0;
for (; ({ double t92206 = i_45252; less(Value(t92206), lengthOf(q2_45250, SITE(59779)), 0); }); (void)(i_45252 = (i_45252 + 2.0))) {
(void)({ const Value t92207 = x_45251; ({ const Value t92208[] = {element(q2_45250, i_45252), element(q2_45250, (i_45252 + 1.0))}; invoke(t92207, NM(165), SITE(59780), t92208, uint32_t(2)); }); });
} }
(void)({ const Value t92209 = x_45251; invoke(t92209, NM(163), SITE(59781), nullptr, uint32_t(0)); });
return undefined;
}
// wood 4211
Value w6491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45309 = c[0]; Value t_45310 = c[1]; Value w_45311 = c[2]; Value h4_45312 = c[3]; Value r_45313 = c[4]; Value dark5_45314 = c[5]; Value light4_45315 = c[6]; Value t92289 = c[7]; if (t92289.undef()) t92289 = Value(5.0); Value seed2_45316 = t92289; 
Value x_45317 = get(self, NM(7), SITE(59841));
(void)({ const Value t92290 = self; ({ const Value t92291[] = {l_45309, t_45310, w_45311, h4_45312, r_45313, ({ const Value t92292 = self; ({ const Value t92293[] = {l_45309, t_45310, add(l_45309, Value((num(w_45311) * 0.3))), add(t_45310, h4_45312), light4_45315, dark5_45314, light4_45315, dark5_45314}; invoke(t92292, NM(1062), SITE(59842), t92293, uint32_t(8)); }); })}; invoke(t92290, NM(82), SITE(59843), t92291, uint32_t(6)); }); });
(void)({ const Value t92294 = x_45317; invoke(t92294, NM(31), SITE(59844), nullptr, uint32_t(0)); });
(void)({ const Value t92295 = x_45317; invoke(t92295, NM(290), SITE(59845), nullptr, uint32_t(0)); });
Box* s2_45318 = box(seed2_45316);

{ double i_45320 = 0.0;
for (; (i_45320 < 46.0); (i_45320 = (i_45320 + 1.0))) {
{
Value y_45321 = add(t_45310, Value(((num(h4_45312) * i_45320) / 45.0))); double a2_45322 = (2.0 + (f6492(s2_45318) * 5.0)); double f3_45323 = (0.02 + (f6492(s2_45318) * 0.03)); double p_45324 = (f6492(s2_45318) * 9.0);
(void)({ const Value t92297 = (truthy(double(i32(i_45320) & i32(1.0))) ? TX(5772) : TX(5773)); set(x_45317, NM(158), t92297, SITE(59846)); t92297; });
(void)({ const double t92298 = (0.5 + (f6492(s2_45318) * 1.6)); set(x_45317, NM(162), Value(t92298), SITE(59847)); t92298; });
(void)({ const Value t92299 = x_45317; invoke(t92299, NM(159), SITE(59848), nullptr, uint32_t(0)); });
{ Value q2_45325 = l_45309;
for (; ({ Value t92301 = q2_45325; less(t92301, add(l_45309, w_45311), 2); }); (void)(q2_45325 = add(q2_45325, Value(5.0)))) {
(void)({ const Value t92302 = x_45317; ({ const Value t92303[] = {q2_45325, ({ Value t92304 = add(y_45321, Value((std::sin(((num(q2_45325) * f3_45323) + p_45324)) * a2_45322))); add(t92304, Value(((std::sin((((num(q2_45325) * f3_45323) * 2.7) + (p_45324 * 2.0))) * a2_45322) * 0.4))); })}; invoke(t92302, NM(165), SITE(59849), t92303, uint32_t(2)); }); });
} }
(void)({ const Value t92305 = x_45317; invoke(t92305, NM(163), SITE(59850), nullptr, uint32_t(0)); });
}
} }
{ double i_45326 = 0.0;
for (; (i_45326 < 9.0); (i_45326 = (i_45326 + 1.0))) {
{
Value px3_45327 = add(l_45309, Value((f6492(s2_45318) * num(w_45311)))); Value py2_45328 = add(t_45310, Value((f6492(s2_45318) * num(h4_45312)))); double q2_45329 = (2.0 + (f6492(s2_45318) * 4.0));
{ double j_45330 = 3.0;
for (; (j_45330 > 0.0); (j_45330 = (j_45330 - 1.0))) {
(void)({ const Value t92308 = self; ({ const Value t92309[] = {px3_45327, py2_45328, Value(((q2_45329 * j_45330) * 0.7)), Value(0.8), glue({TX(5774), Value((0.5 - (j_45330 * 0.1))), TX(21)})}; invoke(t92308, NM(47), SITE(59851), t92309, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t92310 = x_45317; invoke(t92310, NM(38), SITE(59852), nullptr, uint32_t(0)); });
return undefined;
}
// live 4818
Value w6567(const Call& c) { Globals& G = *now_; (void)c;     Value p_45679 = c[0]; Value S37_45680 = c[1]; Value D9_45681 = c[2]; Value v_45682 = c[3]; 
Value x_45683 = get(p_45679, NM(7), SITE(60436));
(void)({ const Value t93200 = x_45683; invoke(t93200, NM(31), SITE(60437), nullptr, uint32_t(0)); });
(void)({ const Value t93201 = x_45683; invoke(t93201, NM(159), SITE(60438), nullptr, uint32_t(0)); });
(void)({ const Value t93202 = x_45683; ({ const Value t93203[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t93202, NM(214), SITE(60439), t93203, uint32_t(4)); }); });
(void)({ const Value t93204 = x_45683; ({ const Value t93205[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_97), Value(true)}; invoke(t93204, NM(175), SITE(60440), t93205, uint32_t(6)); }); });
(void)({ const Value t93206 = x_45683; invoke(t93206, NM(290), SITE(60441), nullptr, uint32_t(0)); });
for (Walk t93207(listed({listed({Value((-1.0)), ({ const Value t93209[] = {get(v_45682, NM(122), SITE(60442))}; call(G.oilT_117, undefined, t93209, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t93210 = get(v_45682, NM(1830), SITE(60443)); (num(t93210) / num(get(get(D9_45681, NM(930), SITE(60444)), NM(2311), SITE(60445)))); })))})})); t93207.next();) { const Value t93208 = listOf(t93207.now()); Value m3_45684 = element(t93208, 0.0); Value f3_45685 = element(t93208, 1.0);
(void)({ const Value t93211 = p_45679; ({ const Value t93212[] = {Value((num(m3_45684) * 89.0)), Value(5.0), ({ const Value t93213[] = {Value((less(m3_45684, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t93214[] = {f3_45685}; call(G.clamp2_98, undefined, t93214, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t93215[] = {f3_45685}; call(G.clamp2_98, undefined, t93215, uint32_t(1)); })))))))}; call(G.clk_99, undefined, t93213, uint32_t(1)); }), TX(5207), Value(50.0), Value(3.6), TX(5889), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93211, NM(552), SITE(60446), t93212, uint32_t(9)); }); });
}
(void)({ const Value t93216 = x_45683; invoke(t93216, NM(38), SITE(60447), nullptr, uint32_t(0)); });
(void)({ const Value t93217 = p_45679; ({ const Value t93218[] = {get(v_45682, NM(35), SITE(60448)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t93219 = v_45682; ({ const Value t93220[] = {TX(5890), TX(5891)}; invoke(t93219, NM(239), SITE(60449), t93220, uint32_t(2)); }); }), TX(5892), made(SHAPE(1115), {Value(18.0)})}; invoke(t93217, NM(2516), SITE(60450), t93218, uint32_t(7)); }); });
(void)({ const Value t93221 = p_45679; ({ const Value t93222[] = {get(v_45682, NM(899), SITE(60451)), Value(12.0), Value(60.0), Value(14.0), TX(5890), TX(5892), made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t93221, NM(2516), SITE(60452), t93222, uint32_t(7)); }); });
(void)({ const Value t93223 = p_45679; ({ const Value t93224[] = {get(v_45682, NM(2517), SITE(60453)), Value(12.0), Value(72.4), Value(6.4), TX(5893), made(SHAPE(1117), {Value(1.0), Value(32.0)})}; invoke(t93223, NM(37), SITE(60454), t93224, uint32_t(6)); }); });
(void)({ const Value t93225 = p_45679; ({ const Value t93226[] = {Value(0.0), Value(0.0), ({ const Value t93227 = p_45679; ({ const Value t93228[] = {S37_45680, get(v_45682, NM(0), SITE(60455))}; invoke(t93227, NM(1385), SITE(60456), t93228, uint32_t(2)); }); }), TX(5207), Value(85.0), Value(5.0), TX(5889), Value(0.0)}; invoke(t93225, NM(552), SITE(60457), t93226, uint32_t(8)); }); });
(void)({ const Value t93229 = p_45679; ({ const Value t93230[] = {Value(0.0), Value(0.0), Value(17.0), TX(5184)}; invoke(t93229, NM(231), SITE(60458), t93230, uint32_t(4)); }); });
(void)({ const Value t93231 = p_45679; ({ const Value t93232[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5326)}; invoke(t93231, NM(47), SITE(60459), t93232, uint32_t(5)); }); });
return undefined;
}
// function 5743
Value w6638(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_46077 = num(c.fn->held_()[0]); const Value p_46073 = c.fn->held_()[1];  Value i_46080 = c[0]; Value f3_46081 = c[1]; 
if (less(f3_46081, Value(k_46077), 2)) {
(void)({ const Value t94603 = self; ({ const Value t94604[] = {p_46073, f3_46081, TX(6153)}; invoke(t94603, NM(450), SITE(61318), t94604, uint32_t(3)); }); });
}
return undefined;
}
// back 6241
Value w6699(const Call& c) { (void)c;     Value p_46312 = c[0]; Value S37_46313 = c[1]; Value D9_46314 = c[2]; 
(void)({ const Value t95308 = p_46312; ({ const Value t95309[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6277), TX(6278), Value(21.0)}; invoke(t95308, NM(621), SITE(61780), t95309, uint32_t(8)); }); });
(void)({ const Value t95310 = p_46312; ({ const Value t95311[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6279), Value(1.2)}; invoke(t95310, NM(82), SITE(61781), t95311, uint32_t(8)); }); });
for (Walk t95312(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t95312.next();) { const Value t95313 = listOf(t95312.now()); Value l_46317 = element(t95313, 0.0); Value w_46318 = element(t95313, 1.0);
{
(void)({ const Value t95314 = p_46312; ({ const Value t95315[] = {l_46317, Value((-72.0)), w_46318, Value(144.0), Value(9.0), TX(6280), TX(6281), Value(1.4)}; invoke(t95314, NM(82), SITE(61782), t95315, uint32_t(8)); }); });
(void)({ const Value t95316 = p_46312; ({ const Value t95317[] = {add(l_46317, Value(5.0)), Value((-67.0)), Value((num(w_46318) - 10.0)), Value(134.0), Value(14.0), ({ const Value t95318 = p_46312; ({ const Value t95319[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6282), TX(6283), TX(6282)}; invoke(t95318, NM(1062), SITE(61783), t95319, uint32_t(7)); }); }), TX(6284)}; invoke(t95316, NM(82), SITE(61784), t95317, uint32_t(7)); }); });
(void)({ const Value t95320 = get(p_46312, NM(7), SITE(61785)); invoke(t95320, NM(31), SITE(61786), nullptr, uint32_t(0)); });
(void)({ const Value t95321 = get(p_46312, NM(7), SITE(61787)); invoke(t95321, NM(290), SITE(61788), nullptr, uint32_t(0)); });
(void)({ const double t95322 = 0.35; set(get(p_46312, NM(7), SITE(61789)), NM(45), Value(t95322), SITE(61790)); t95322; });
{ double y_46319 = (-66.0);
for (; (y_46319 < 67.0); (void)(y_46319 = (y_46319 + 2.4))) {
(void)({ const Value t95324 = p_46312; ({ const Value t95325[] = {l_46317, Value(y_46319), w_46318, Value(0.8), TX(14)}; invoke(t95324, NM(214), SITE(61791), t95325, uint32_t(5)); }); });
} }
(void)({ const Value t95326 = get(p_46312, NM(7), SITE(61792)); invoke(t95326, NM(38), SITE(61793), nullptr, uint32_t(0)); });
}
}
double n3_46315 = ({ Value t95327 = get(S37_46313, NM(288), SITE(61794)); (num(t95327) / num(get(S37_46313, NM(2534), SITE(61795)))); }); double e_46316 = ((((108.0 / n3_46315) * num(get(p_46312, NM(135), SITE(61796)))) < 9.6) ? 2.0 : 1.0);
{ double i_46320 = 0.0;
for (; (i_46320 <= n3_46315); (void)(i_46320 = (i_46320 + e_46316))) {
(void)({ const Value t95329 = p_46312; ({ const Value t95330[] = {Value(toStr(Value(({ double t95332 = ({ double t95331 = i_46320; (t95331 * num(get(S37_46313, NM(2534), SITE(61797)))); }); (t95332 / num(get(S37_46313, NM(2511), SITE(61798)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_46320) / n3_46315))), Value(8.4), (({ double t95334 = ({ double t95333 = i_46320; (t95333 * num(get(S37_46313, NM(2534), SITE(61799)))); }); less(Value(t95334), get(S37_46313, NM(1097), SITE(61800)), 3); }) ? TX(6285) : TX(6286)), made(SHAPE(1185), {TX(5618), Value(700.0), TX(9)})}; invoke(t95329, NM(37), SITE(61801), t95330, uint32_t(6)); }); });
} }
(void)({ const Value t95335 = TX(6287); set(get(p_46312, NM(7), SITE(61802)), NM(158), t95335, SITE(61803)); t95335; });
(void)({ const double t95336 = 1.0; set(get(p_46312, NM(7), SITE(61804)), NM(162), Value(t95336), SITE(61805)); t95336; });
(void)({ const Value t95337 = get(p_46312, NM(7), SITE(61806)); ({ const Value t95338[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t95337, NM(361), SITE(61807), t95338, uint32_t(4)); }); });
(void)({ const Value t95339 = p_46312; ({ const Value t95340[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t95341 = get(S37_46313, NM(1097), SITE(61808)); (num(t95341) / num(get(S37_46313, NM(288), SITE(61809)))); })))), TX(6285)}; invoke(t95339, NM(214), SITE(61810), t95340, uint32_t(5)); }); });
return undefined;
}
// on 7066
Value w6788(const Call& c) { Globals& G = *now_; (void)c;     Value p_46760 = c[0]; Value v_46761 = c[1]; 
(void)f8(p_46760, 0.0, 0.0, 5.0, ({ Value t96343 = get(v_46761, NM(899), SITE(62768)); (num(t96343) / num(get(v_46761, NM(2553), SITE(62769)))); }), TX(265), TX(6354));
(void)({ const Value t96344 = p_46760; ({ const Value t96345[] = {get(v_46761, NM(899), SITE(62770)), Value(0.0), Value(0.1), Value(2.2), TX(265)}; invoke(t96344, NM(2438), SITE(62771), t96345, uint32_t(5)); }); });
(void)({ const Value t96346 = p_46760; ({ const Value t96347[] = {get(G.U_21, NM(115), SITE(62772)), Value(0.0), Value(2.7), Value(1.05), TX(5859)}; invoke(t96346, NM(2554), SITE(62773), t96347, uint32_t(5)); }); });
return undefined;
}
// H6 7129
Value f6792(double i_46782) { Globals& G = *now_; 
return ((i_46782 < 12.0) ? ({ const Value t96398[] = {Value(1.1), Value(3.2), Value((i_46782 / 12.0))}; call(G.mix2_151, undefined, t96398, uint32_t(3)); }) : Value(3.2));
}
// function 7207
Value w6798(const Call& c) { Globals& G = *now_; (void)c;   const Value v_46815 = c.fn->held_()[0]; const Value p_46814 = c.fn->held_()[1];  const Value t96446 = listOf(c[0]); Value n3_46817 = element(t96446, 0.0); Value f3_46818 = element(t96446, 1.0); Value i_46819 = c[1]; 
bool hot3_46820 = ((equal(i_46819, Value(2.0)) && less(get(v_46815, NM(1472), SITE(62858)), Value(112.0), 1)) || (equal(i_46819, Value(1.0)) && less(get(v_46815, NM(2323), SITE(62859)), Value(135.0), 1)));
(void)({ const Value t96447 = p_46814; ({ const Value t96448[] = {n3_46817, Value((-7.4)), Value(((-2.6) + (num(i_46819) * 2.6))), Value(1.1), TX(6377), TX(12)}; invoke(t96447, NM(2554), SITE(62860), t96448, uint32_t(6)); }); });
(void)({ const Value t96449[] = {p_46814, Value((-0.8)), Value(((-3.0) + (num(i_46819) * 2.6))), Value(8.2), Value(0.9), f3_46818, (hot3_46820 ? TX(6344) : element(listed({TX(6378), TX(6379), TX(6380)}), i_46819))}; call(G.bar_176, undefined, t96449, uint32_t(7)); });
return undefined;
}
// needle 7881
Value w6879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47213 = c[0]; Value c2_47214 = c[1]; Value col_47215 = c[2]; Value a2_47216 = c[3]; 
Value x_47217 = get(p_47213, NM(7), SITE(63704)); Value r_47218 = get(c2_47214, NM(126), SITE(63705)); Value X_47219 = ({ Value t97341 = get(c2_47214, NM(7), SITE(63706)); add(t97341, element(get(c2_47214, NM(854), SITE(63707)), 0.0)); }); Value Y_47220 = ({ Value t97342 = get(c2_47214, NM(241), SITE(63708)); add(t97342, element(get(c2_47214, NM(854), SITE(63709)), 1.0)); }); double L3_47221 = (truthy(get(c2_47214, NM(1962), SITE(63712))) ? (num(r_47218) * (equal(get(c2_47214, NM(2573), SITE(63710)), TX(934)) ? 0.84 : 0.87)) : (num(r_47218) * num(({ const Value t97343 = get(c2_47214, NM(2569), SITE(63711)); truthy(t97343) ? t97343 : Value(0.74); })))); double T4_47222 = (equal(get(c2_47214, NM(1073), SITE(63713)), Value(0.0)) ? 0.0 : (num(r_47218) * 0.1)); double w_47223 = ({ double t97344 = (truthy(get(c2_47214, NM(1962), SITE(63715))) ? (num(r_47218) * (equal(get(c2_47214, NM(2573), SITE(63714)), TX(934)) ? 0.036 : 0.062)) : (num(r_47218) * 0.085)); Jmax(t97344, (1.2 / num(get(p_47213, NM(2552), SITE(63716))))); }); double h4_47224 = (w_47223 / 2.0);
(void)({ const Value t97345 = x_47217; invoke(t97345, NM(31), SITE(63717), nullptr, uint32_t(0)); });
(void)({ const Value t97346 = x_47217; ({ const Value t97347[] = {X_47219, Y_47220}; invoke(t97346, NM(180), SITE(63718), t97347, uint32_t(2)); }); });
(void)({ const Value t97348 = x_47217; ({ const Value t97349[] = {a2_47216}; invoke(t97348, NM(556), SITE(63719), t97349, uint32_t(1)); }); });
(void)({ const Value t97350 = x_47217; invoke(t97350, NM(159), SITE(63720), nullptr, uint32_t(0)); });
if (equal(get(c2_47214, NM(2573), SITE(63721)), TX(934))) {
(void)({ const Value t97351 = x_47217; ({ const Value t97352[] = {Value((-T4_47222)), Value((-h4_47224)), Value((L3_47221 + T4_47222)), Value(w_47223)}; invoke(t97351, NM(214), SITE(63722), t97352, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t97353 = equal(get(c2_47214, NM(2573), SITE(63723)), TX(5253)); !t97353 ? Value(t97353) : get(c2_47214, NM(1962), SITE(63724)); }))) {
{
(void)({ const Value t97354 = x_47217; ({ const Value t97355[] = {Value((-T4_47222)), Value((-h4_47224))}; invoke(t97354, NM(166), SITE(63725), t97355, uint32_t(2)); }); });
(void)({ const Value t97356 = x_47217; ({ const Value t97357[] = {Value((L3_47221 * 0.58)), Value(((-h4_47224) * 0.45))}; invoke(t97356, NM(165), SITE(63726), t97357, uint32_t(2)); }); });
(void)({ const Value t97358 = x_47217; ({ const Value t97359[] = {Value((L3_47221 * 0.68)), Value(((-h4_47224) * 1.5))}; invoke(t97358, NM(165), SITE(63727), t97359, uint32_t(2)); }); });
(void)({ const Value t97360 = x_47217; ({ const Value t97361[] = {Value(L3_47221), Value(0.0)}; invoke(t97360, NM(165), SITE(63728), t97361, uint32_t(2)); }); });
(void)({ const Value t97362 = x_47217; ({ const Value t97363[] = {Value((L3_47221 * 0.68)), Value((h4_47224 * 1.5))}; invoke(t97362, NM(165), SITE(63729), t97363, uint32_t(2)); }); });
(void)({ const Value t97364 = x_47217; ({ const Value t97365[] = {Value((L3_47221 * 0.58)), Value((h4_47224 * 0.45))}; invoke(t97364, NM(165), SITE(63730), t97365, uint32_t(2)); }); });
(void)({ const Value t97366 = x_47217; ({ const Value t97367[] = {Value((-T4_47222)), Value(h4_47224)}; invoke(t97366, NM(165), SITE(63731), t97367, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t97368 = x_47217; ({ const Value t97369[] = {Value((-T4_47222)), Value((-h4_47224))}; invoke(t97368, NM(166), SITE(63732), t97369, uint32_t(2)); }); });
(void)({ const Value t97370 = x_47217; ({ const Value t97371[] = {Value(L3_47221), Value(((-h4_47224) * 0.42))}; invoke(t97370, NM(165), SITE(63733), t97371, uint32_t(2)); }); });
(void)({ const Value t97372 = x_47217; ({ const Value t97373[] = {Value(L3_47221), Value((h4_47224 * 0.42))}; invoke(t97372, NM(165), SITE(63734), t97373, uint32_t(2)); }); });
(void)({ const Value t97374 = x_47217; ({ const Value t97375[] = {Value((-T4_47222)), Value(h4_47224)}; invoke(t97374, NM(165), SITE(63735), t97375, uint32_t(2)); }); });
}
}
}
(void)({ const Value t97376 = x_47217; invoke(t97376, NM(164), SITE(63736), nullptr, uint32_t(0)); });
(void)({ const Value t97377 = col_47215; set(x_47217, NM(25), t97377, SITE(63737)); t97377; });
(void)({ const Value t97378 = x_47217; invoke(t97378, NM(161), SITE(63738), nullptr, uint32_t(0)); });
(void)({ const Value t97379 = x_47217; invoke(t97379, NM(38), SITE(63739), nullptr, uint32_t(0)); });
return undefined;
}
// r1 7998
Value w6888(const Call& c) { (void)c;     Value v_47270 = c[0]; 
return Value((Jround((num(v_47270) * 10.0)) / 10.0));
}
// function 8217
Value w6922(const Call& c) { (void)c;     Value v_47345 = c[0]; 
return Value(less(v_47345, Value(21.5), 1));
}
// calmer 8648
Value w6981(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t98252; t98252 = ({ const Value t98253 = G.quiet_268; if (t98253.none()) goto L98251; get(t98253, NM(2365), SITE(64526)); }); L98251: t98252; })));
}
// step 8734
Value w6993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47557 = c[0]; Value dt_47558 = c[1]; Value t98331 = c[2]; if (t98331.undef()) t98331 = Value(object()); Value o_47559 = t98331; 
if ((less(dt_47558, Value(0.004), 1) && less(dt_47558, Value(0.2), 0))) {
(void)({ const Value t98336 = ({ Value t98335 = ({ const Value t98332 = get(self, NM(958), SITE(64582)); truthy(t98332) ? t98332 : Value((1.0 / 60.0)); }); add(t98335, Value((({ Value t98334 = dt_47558; (num(t98334) - num(({ const Value t98333 = get(self, NM(958), SITE(64583)); truthy(t98333) ? t98333 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(958), t98336, SITE(64584)); t98336; });
}
(void)({ const Value t98337 = t_47557; set(self, NM(122), t98337, SITE(64585)); t98337; });
(void)(dt_47558 = ({ const Value t98338[] = {dt_47558, Value(0.0), Value(0.1)}; call(G.clamp4_222, undefined, t98338, uint32_t(3)); }));
Value vel_47560 = ({ const Value t98340 = get(t_47557, NM(1402), SITE(64586)); !t98340.none() ? t98340 : Value((num(({ const Value t98339 = get(t_47557, NM(1830), SITE(64587)); truthy(t98339) ? t98339 : Value(0.0); })) / 3.6)); }); Value want_47561 = ({ const Value t98342 = ({ Value t98341 = G.HOW_273; element(t98341, get(G.set_269, NM(2648), SITE(64588))); }); !t98342.none() ? t98342 : Value(1.0); }); double q2_47562 = (equal(get(self, NM(2376), SITE(64591)), null) ? 0.0 : ({ Value t98343 = get(t_47557, NM(122), SITE(64589)); (num(t98343) - num(get(self, NM(2376), SITE(64590)))); })); bool fresh4_47563 = (((equal(get(self, NM(2376), SITE(64592)), null) || (q2_47562 < 0.0)) || (q2_47562 > 2.5)) || (std::fabs((num(vel_47560) - num(get(self, NM(1115), SITE(64593))))) > ((60.0 * Jmax(q2_47562, 0.02)) + 4.0)));
(void)({ const Value t98344 = get(t_47557, NM(122), SITE(64594)); set(self, NM(2376), t98344, SITE(64595)); t98344; });
if ((equal(get(self, NM(135), SITE(64596)), null) || fresh4_47563)) {
(void)({ const Value t98345 = want_47561; set(self, NM(135), t98345, SITE(64597)); t98345; });
} else {
{
(void)({ const Value t98346 = self; const Value t98348 = get(t98346, NM(135), SITE(64598)); const Value t98349 = add(t98348, Value(({ double t98350 = (num(want_47561) - num(get(self, NM(135), SITE(64599)))); (t98350 * (1.0 - std::exp(((-num(dt_47558)) * 3.0)))); }))); set(t98346, NM(135), t98349, SITE(64600)); t98349; });
if ((std::fabs((num(get(self, NM(135), SITE(64601))) - num(want_47561))) < 0.004)) {
(void)({ const Value t98351 = want_47561; set(self, NM(135), t98351, SITE(64602)); t98351; });
}
}
}
Value k_47564 = get(self, NM(135), SITE(64603));
if (!truthy(k_47564)) {
{
(void)({ const Value t98352 = vel_47560; set(self, NM(1115), t98352, SITE(64604)); t98352; });
Value l_47594 = get(self, NM(2376), SITE(64605));
(void)({ const Value t98353 = self; invoke(t98353, NM(2644), SITE(64606), nullptr, uint32_t(0)); });
(void)({ const Value t98354 = l_47594; set(self, NM(2376), t98354, SITE(64607)); t98354; });
(void)({ const Value t98355 = vel_47560; set(self, NM(167), t98355, SITE(64608)); t98355; });
return self;
}
}
(void)({ const bool t98356 = true; set(self, NM(101), Value(t98356), SITE(64609)); t98356; });
Value a2_47565 = (fresh4_47563 ? Value(0.0) : ((q2_47562 > 0.0001) ? ({ const Value t98357[] = {Value(({ double t98358 = ((num(vel_47560) - num(get(self, NM(1115), SITE(64610)))) / q2_47562); (t98358 / G.G_261); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_222, undefined, t98357, uint32_t(3)); }) : ({ const Value t98359 = get(self, NM(95), SITE(64611)); truthy(t98359) ? t98359 : Value(0.0); }))); double v_47566 = std::fabs(num(vel_47560)); double dir_47567 = (less(vel_47560, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t98360 = vel_47560; set(self, NM(1115), t98360, SITE(64612)); t98360; });
(void)({ const Value t98361 = a2_47565; set(self, NM(95), t98361, SITE(64613)); t98361; });
(void)({ const Value t98362 = vel_47560; set(self, NM(167), t98362, SITE(64614)); t98362; });
const Value t98363 = self; needObject(t98363); Value P14_47568 = get(t98363, NM(633), SITE(64615)); Value B12_47569 = get(t98363, NM(799), SITE(64616)); Value L3_47570 = get(t98363, NM(171), SITE(64617)); Value N8_47571 = get(t98363, NM(172), SITE(64618)); Value S37_47572 = get(t98363, NM(601), SITE(64619));
double wheel5_47573 = (num(({ const Value t98364 = get(t_47557, NM(2551), SITE(64620)); truthy(t98364) ? t98364 : Value(0.0); })) / 3.6); Value turn5_47574 = ({ const Value t98365[] = {Value((((wheel5_47573 - v_47566) - 0.8) / (3.0 + (v_47566 * 0.25))))}; call(G.clamp4_222, undefined, t98365, uint32_t(1)); });
(void)({ const Value t98366 = self; const Value t98368 = get(t98366, NM(530), SITE(64621)); const Value t98369 = add(t98368, Value(({ double t98370 = (num(turn5_47574) - num(get(self, NM(530), SITE(64622)))); (t98370 * (1.0 - std::exp(((-num(dt_47558)) * 7.0)))); }))); set(t98366, NM(530), t98369, SITE(64623)); t98369; });
bool wrecked2_47575 = (equal(get(t_47557, NM(1756), SITE(64624)), Value(5.0)) && less(get(t_47557, NM(1755), SITE(64625)), Value(0.0), 1));
double nos_47576 = (less(({ const Value t98371 = get(t_47557, NM(2051), SITE(64626)); truthy(t98371) ? t98371 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_47577 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_47565))))); double way3_47578 = (wrecked2_47575 ? 0.0 : ({ Value t98373 = ({ const Value t98372[] = {a2_47565}; call(G.place_278, undefined, t98372, uint32_t(1)); }); (num(t98373) * (1.0 - (0.6 * num(get(self, NM(530), SITE(64627)))))); }));
if (fresh4_47563) {
{
(void)({ const double t98379 = ({ const double t98378 = ({ const double t98377 = ({ const double t98376 = ({ const double t98375 = ({ const double t98374 = 0.0; set(S37_47572, NM(167), Value(t98374), SITE(64628)); t98374; }); set(N8_47571, NM(167), Value(t98375), SITE(64629)); t98375; }); set(L3_47570, NM(167), Value(t98376), SITE(64630)); t98376; }); set(B12_47569, NM(167), Value(t98377), SITE(64631)); t98377; }); set(P14_47568, NM(167), Value(t98378), SITE(64632)); t98378; }); set(P14_47568, NM(7), Value(t98379), SITE(64633)); t98379; });
(void)({ const double t98381 = ({ const double t98380 = nos_47576; set(S37_47572, NM(7), Value(t98380), SITE(64634)); t98380; }); set(N8_47571, NM(7), Value(t98381), SITE(64635)); t98381; });
(void)({ const Value t98382 = turn5_47574; set(self, NM(530), t98382, SITE(64636)); t98382; });
(void)({ const double t98383 = 9.0; set(self, NM(1136), Value(t98383), SITE(64637)); t98383; });
(void)({ const Value t98384 = get(o_47559, NM(293), SITE(64638)); set(self, NM(293), t98384, SITE(64639)); t98384; });
(void)({ const double t98385 = 0.0; set(get(self, NM(183), SITE(64640)), NM(54), Value(t98385), SITE(64641)); t98385; });
}
}
(void)({ const Value t98386[] = {P14_47568, Value(way3_47578), Value(w_47577), dt_47558}; call(G.spring_277, undefined, t98386, uint32_t(4)); });
(void)({ const Value t98387[] = {N8_47571, Value(nos_47576), Value(7.0), dt_47558}; call(G.spring_277, undefined, t98387, uint32_t(4)); });
(void)({ const Value t98388[] = {S37_47572, Value(nos_47576), Value(1.3), dt_47558}; call(G.spring_277, undefined, t98388, uint32_t(4)); });
(void)({ const Value t98391 = ({ const Value t98389[] = {Value(({ Value t98390 = get(N8_47571, NM(7), SITE(64642)); (num(t98390) - num(get(S37_47572, NM(7), SITE(64643)))); }))}; call(G.clamp4_222, undefined, t98389, uint32_t(1)); }); set(self, NM(2), t98391, SITE(64644)); t98391; });
Value fast_47579 = ({ const Value t98392[] = {Value(v_47566), Value(14.0), Value(76.0)}; call(G.ease_225, undefined, t98392, uint32_t(3)); }); double ahead3_47580 = (equal(get(o_47559, NM(926), SITE(64645)), Value(false)) ? 0.0 : 1.0); double to_47581 = ({ double t98394 = (3.6 * num(fast_47579)); (t98394 - (1.6 * (1.0 - num(({ const Value t98393[] = {Value(v_47566), Value(0.5), Value(14.0)}; call(G.ease_225, undefined, t98393, uint32_t(3)); }))))); }); double lead_47582 = ((((-0.06) * num(fast_47579)) * dir_47567) * ahead3_47580);
if (fresh4_47563) {
{
(void)({ const double t98395 = to_47581; set(B12_47569, NM(7), Value(t98395), SITE(64646)); t98395; });
(void)({ const double t98396 = lead_47582; set(L3_47570, NM(7), Value(t98396), SITE(64647)); t98396; });
}
}
(void)({ const Value t98397[] = {B12_47569, Value(to_47581), Value(1.6), dt_47558}; call(G.spring_277, undefined, t98397, uint32_t(4)); });
(void)({ const Value t98398[] = {L3_47570, Value(lead_47582), Value(1.1), dt_47558}; call(G.spring_277, undefined, t98398, uint32_t(4)); });
(void)({ const double t98400 = (num(({ Value t98399 = get(B12_47569, NM(7), SITE(64648)); add(t98399, Value((2.2 * num(get(N8_47571, NM(7), SITE(64649)))))); })) * num(k_47564)); set(self, NM(533), Value(t98400), SITE(64650)); t98400; });
(void)({ const double t98401 = (30.0 / num(add(Value(30.0), get(self, NM(533), SITE(64651))))); set(self, NM(337), Value(t98401), SITE(64652)); t98401; });
Value at14_47583 = ({ const Value t98402 = get(o_47559, NM(53), SITE(64653)); !t98402.none() ? t98402 : Value(0.34); }); double low9_47584 = ({ double t98404 = G.LOW_274; Jmax(t98404, Jmin(num(at14_47583), num(add(({ const Value t98403 = get(o_47559, NM(555), SITE(64654)); truthy(t98403) ? t98403 : Value(0.0); }), Value(0.02))))); }); double high4_47585 = Jmax(num(at14_47583), ({ double t98406 = G.HIGH_275; Jmin(t98406, (1.0 - num(({ const Value t98405 = get(o_47559, NM(359), SITE(64655)); truthy(t98405) ? t98405 : Value(0.0); })))); }));
Value x_47586 = add(at14_47583, Value((num(({ Value t98408 = ({ Value t98407 = get(P14_47568, NM(7), SITE(64656)); add(t98407, get(L3_47570, NM(7), SITE(64657))); }); add(t98408, Value((0.035 * num(get(self, NM(2), SITE(64658)))))); })) * num(k_47564))));
double soft9_47587 = 0.05;
if (less(x_47586, Value((low9_47584 + soft9_47587)), 0)) {
(void)(x_47586 = Value((low9_47584 + (soft9_47587 * std::exp((((num(x_47586) - low9_47584) - soft9_47587) / soft9_47587))))));
}
if (less(x_47586, Value((high4_47585 - soft9_47587)), 1)) {
(void)(x_47586 = Value((high4_47585 - (soft9_47587 * std::exp((((high4_47585 - soft9_47587) - num(x_47586)) / soft9_47587))))));
}
double near13_47588 = ((less(at14_47583, Value((low9_47584 + soft9_47587)), 0) || less(at14_47583, Value((high4_47585 - soft9_47587)), 1)) ? 0.0 : (num(x_47586) - num(at14_47583)));
(void)({ const Value t98413 = (fresh4_47563 ? Value(near13_47588) : ({ Value t98412 = get(self, NM(221), SITE(64659)); add(t98412, ({ const Value t98409[] = {Value((near13_47588 - num(get(self, NM(221), SITE(64660))))), Value(({ double t98410 = (-G.MOST2_276); (t98410 * num(dt_47558)); })), Value(({ double t98411 = G.MOST2_276; (t98411 * num(dt_47558)); }))}; call(G.clamp4_222, undefined, t98409, uint32_t(3)); })); })); set(self, NM(221), t98413, SITE(64661)); t98413; });
(void)({ const Value t98414 = self; const Value t98416 = get(t98414, NM(2646), SITE(64662)); const Value t98417 = add(t98416, Value(({ Value t98418 = dt_47558; (num(t98418) * (8.0 + (5.0 * num(fast_47579)))); }))); set(t98414, NM(2646), t98417, SITE(64663)); t98417; });
Value rough_47589 = ({ const Value t98419 = get(o_47559, NM(65), SITE(64664)); !t98419.none() ? t98419 : Value(0.2); }); Value sh3_47590 = (truthy(({ const Value t98420[] = {TX(1111)}; call(G.lively_271, undefined, t98420, uint32_t(1)); })) ? k_47564 : Value(0.0)); double amp_47591 = ({ double t98432 = ({ double t98427 = ({ double t98423 = ({ double t98422 = (1.5 * num(sh3_47590)); (t98422 * num(({ const Value t98421[] = {Value(v_47566), Value((46.0 - (14.0 * num(rough_47589)))), Value(86.0)}; call(G.ease_225, undefined, t98421, uint32_t(3)); }))); }); (t98423 * (0.55 + (0.75 * num(rough_47589)))); }); (t98427 + ({ double t98426 = ({ double t98424 = (0.5 * num(sh3_47590)); (t98424 * num(get(N8_47571, NM(7), SITE(64665)))); }); (t98426 * num(({ const Value t98425[] = {Value(v_47566), Value(5.0), Value(30.0)}; call(G.ease_225, undefined, t98425, uint32_t(3)); }))); })); }); (t98432 + ({ double t98431 = ({ double t98429 = (1.7 * num(sh3_47590)); (t98429 * num(({ const Value t98428 = get(o_47559, NM(364), SITE(64666)); truthy(t98428) ? t98428 : Value(0.0); }))); }); (t98431 * num(({ const Value t98430[] = {Value(v_47566), Value(3.0), Value(22.0)}; call(G.ease_225, undefined, t98430, uint32_t(3)); }))); })); });
if (({ Value t98433 = get(o_47559, NM(293), SITE(64667)); !equal(t98433, get(self, NM(293), SITE(64668))); })) {
{
(void)({ const Value t98434 = get(o_47559, NM(293), SITE(64669)); set(self, NM(293), t98434, SITE(64670)); t98434; });
if ((v_47566 > 12.0)) {
(void)({ const Value t98435 = self; ({ const Value t98436[] = {Value(1.1)}; invoke(t98435, NM(858), SITE(64671), t98436, uint32_t(1)); }); });
}
}
}
(void)({ const Value t98437 = self; const Value t98439 = get(t98437, NM(1136), SITE(64672)); const Value t98440 = add(t98439, dt_47558); set(t98437, NM(1136), t98440, SITE(64673)); t98440; });
double kn_47592 = (truthy(({ const Value t98444 = sh3_47590; !truthy(t98444) ? t98444 : Value(less(get(self, NM(1136), SITE(64677)), Value(0.3), 0)); })) ? ({ double t98443 = ({ double t98442 = (num(get(self, NM(2645), SITE(64674))) * num(sh3_47590)); (t98442 * std::sin(({ double t98441 = (G.TAU4_260 * 7.0); (t98441 * num(get(self, NM(1136), SITE(64675)))); }))); }); (t98443 * std::exp(((-num(get(self, NM(1136), SITE(64676)))) / 0.055))); }) : 0.0);
(void)({ const Value t98447 = ({ const Value t98445[] = {Value((((amp_47591 * num(({ const Value t98446[] = {Value(3.0), Value(1.0), get(self, NM(2646), SITE(64678))}; call(G.noise_227, undefined, t98446, uint32_t(3)); }))) * 1.25) + kn_47592)), Value((-4.0)), Value(4.0)}; call(G.clamp4_222, undefined, t98445, uint32_t(3)); }); set(self, NM(238), t98447, SITE(64679)); t98447; });
(void)({ const double t98449 = (((amp_47591 * 0.5) * num(({ const Value t98448[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2646), SITE(64680))) * 0.9))}; call(G.noise_227, undefined, t98448, uint32_t(3)); }))) - (kn_47592 * 0.4)); set(self, NM(237), Value(t98449), SITE(64681)); t98449; });
double bl_47593 = (truthy(({ const Value t98450[] = {TX(6457)}; call(G.lively_271, undefined, t98450, uint32_t(1)); })) ? Jmin(1.3, num(k_47564)) : 0.0);
(void)({ const double t98455 = (bl_47593 * ({ Value t98454 = ({ const Value t98451[] = {Value(v_47566), Value(48.0), Value(80.0)}; call(G.ease_225, undefined, t98451, uint32_t(3)); }); Jmax(num(t98454), ({ double t98453 = (0.85 * num(get(N8_47571, NM(7), SITE(64682)))); (t98453 * num(({ const Value t98452[] = {Value(v_47566), Value(8.0), Value(25.0)}; call(G.ease_225, undefined, t98452, uint32_t(3)); }))); })); })); set(self, NM(187), Value(t98455), SITE(64683)); t98455; });
(void)({ const double t98457 = (truthy(bl_47593) ? ({ double t98456 = (0.07 * num(k_47564)); (t98456 * (1.0 + (0.7 * num(get(N8_47571, NM(7), SITE(64684)))))); }) : 0.0); set(self, NM(1458), Value(t98457), SITE(64685)); t98457; });
(void)({ const Value t98460 = ({ const Value t98458 = self; ({ const Value t98459[] = {Value(Jmax(v_47566, wheel5_47573)), get(o_47559, NM(126), SITE(64686))}; invoke(t98458, NM(1459), SITE(64687), t98459, uint32_t(2)); }); }); set(self, NM(1127), t98460, SITE(64688)); t98460; });
(void)({ const Value t98463 = ({ const Value t98461 = self; ({ const Value t98462[] = {Value(v_47566), get(o_47559, NM(126), SITE(64689))}; invoke(t98461, NM(1459), SITE(64690), t98462, uint32_t(2)); }); }); set(self, NM(458), t98463, SITE(64691)); t98463; });
{ Value i_47595 = lengthOf(get(self, NM(183), SITE(64692)), SITE(64693));
for (; truthy(({ const double t98465 = num(i_47595); i_47595 = Value((t98465 - 1.0)); t98465; })); ) {
{
Value l_47596 = ({ Value t98466 = get(self, NM(183), SITE(64694)); element(t98466, i_47595); });
(void)({ const Value t98467 = l_47596; const Value t98469 = get(t98467, NM(122), SITE(64695)); const Value t98470 = add(t98469, dt_47558); set(t98467, NM(122), t98470, SITE(64696)); t98470; });
(void)({ const Value t98471 = l_47596; const Value t98473 = get(t98471, NM(2649), SITE(64697)); const double t98474 = (num(t98473) * std::exp(((-num(dt_47558)) * 1.5))); set(t98471, NM(2649), Value(t98474), SITE(64698)); t98474; });
(void)({ const Value t98475 = l_47596; const Value t98477 = get(t98475, NM(605), SITE(64699)); const Value t98478 = add(t98477, Value(({ double t98479 = ((-1.6) - num(get(l_47596, NM(605), SITE(64700)))); (t98479 * (1.0 - std::exp(((-num(dt_47558)) * 1.8)))); }))); set(t98475, NM(605), t98478, SITE(64701)); t98478; });
(void)({ const Value t98480 = l_47596; const Value t98482 = get(t98480, NM(83), SITE(64702)); const Value t98483 = add(t98482, Value(({ Value t98484 = get(l_47596, NM(2649), SITE(64703)); (num(t98484) * num(dt_47558)); }))); set(t98480, NM(83), t98483, SITE(64704)); t98483; });
(void)({ const Value t98485 = l_47596; const Value t98487 = get(t98485, NM(200), SITE(64705)); const Value t98488 = add(t98487, Value(({ double t98492 = ({ Value t98489 = get(l_47596, NM(605), SITE(64706)); (num(t98489) * num(dt_47558)); }); (t98492 + ({ double t98491 = (std::sin(num(({ double t98490 = (num(get(l_47596, NM(122), SITE(64707))) * 9.0); add(Value(t98490), get(l_47596, NM(95), SITE(64708))); }))) * 0.6); (t98491 * num(dt_47558)); })); }))); set(t98485, NM(200), t98488, SITE(64709)); t98488; });
(void)({ const Value t98493 = l_47596; const Value t98495 = get(t98493, NM(95), SITE(64710)); const Value t98496 = add(t98495, Value(({ Value t98497 = get(l_47596, NM(4), SITE(64711)); (num(t98497) * num(dt_47558)); }))); set(t98493, NM(95), t98496, SITE(64712)); t98496; });
if ((({ Value t98498 = get(l_47596, NM(122), SITE(64713)); less(t98498, get(l_47596, NM(75), SITE(64714)), 1); }) || (less(get(l_47596, NM(200), SITE(64715)), Value(0.02), 0) && less(get(l_47596, NM(122), SITE(64716)), Value(0.3), 1)))) {
(void)({ const Value t98499 = get(self, NM(183), SITE(64717)); ({ const Value t98500[] = {i_47595, Value(1.0)}; invoke(t98499, NM(318), SITE(64718), t98500, uint32_t(2)); }); });
}
}
} }
return self;
}
// line 8931
Value w7003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47696 = c[0]; Value css12_47697 = c[1]; Value x_47698 = c[2]; Value y_47699 = c[3]; Value l_47700 = c[4]; Value col_47701 = c[5]; Value a2_47702 = c[6]; Value w_47703 = c[7]; 
Value g_47704 = ({ const Value t98647 = c2_47696; ({ const Value t98648[] = {x_47698, Value(0.0), add(x_47698, l_47700), Value(0.0)}; invoke(t98647, NM(265), SITE(64866), t98648, uint32_t(4)); }); });
(void)({ const Value t98649 = g_47704; ({ const Value t98650[] = {Value(0.0), ({ const Value t98651[] = {col_47701, a2_47702}; call(css12_47697, undefined, t98651, uint32_t(2)); })}; invoke(t98649, NM(43), SITE(64867), t98650, uint32_t(2)); }); });
(void)({ const Value t98652 = g_47704; ({ const Value t98653[] = {Value(0.35), ({ const Value t98654[] = {col_47701, Value((num(a2_47702) * 0.42))}; call(css12_47697, undefined, t98654, uint32_t(2)); })}; invoke(t98652, NM(43), SITE(64868), t98653, uint32_t(2)); }); });
(void)({ const Value t98655 = g_47704; ({ const Value t98656[] = {Value(1.0), ({ const Value t98657[] = {col_47701, Value(0.0)}; call(css12_47697, undefined, t98657, uint32_t(2)); })}; invoke(t98655, NM(43), SITE(64869), t98656, uint32_t(2)); }); });
(void)({ const Value t98658 = g_47704; set(c2_47696, NM(25), t98658, SITE(64870)); t98658; });
(void)({ const Value t98659 = c2_47696; invoke(t98659, NM(159), SITE(64871), nullptr, uint32_t(0)); });
(void)({ const Value t98660 = c2_47696; ({ const Value t98661[] = {x_47698, Value((num(y_47699) - (num(w_47703) / 2.0)))}; invoke(t98660, NM(166), SITE(64872), t98661, uint32_t(2)); }); });
(void)({ const Value t98662 = c2_47696; ({ const Value t98663[] = {add(x_47698, l_47700), Value((num(y_47699) - (num(w_47703) * 0.2)))}; invoke(t98662, NM(165), SITE(64873), t98663, uint32_t(2)); }); });
(void)({ const Value t98664 = c2_47696; ({ const Value t98665[] = {add(x_47698, l_47700), add(y_47699, Value((num(w_47703) * 0.2)))}; invoke(t98664, NM(165), SITE(64874), t98665, uint32_t(2)); }); });
(void)({ const Value t98666 = c2_47696; ({ const Value t98667[] = {x_47698, add(y_47699, Value((num(w_47703) / 2.0)))}; invoke(t98666, NM(165), SITE(64875), t98667, uint32_t(2)); }); });
(void)({ const Value t98668 = c2_47696; invoke(t98668, NM(161), SITE(64876), nullptr, uint32_t(0)); });
return undefined;
}
// closePath 11015
Value w7103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99427 = get(G.P2_406, NM(164), SITE(65445)); ({ const Value t99428[] = {self}; invoke(t99427, NM(226), SITE(65446), t99428, uint32_t(1)); }); });
return undefined;
}
// X 11634
Value f7149(Value a2_48403, Value x_48395, Value m3_48397, Value dir_48399) { 
return add(x_48395, Value(((num(a2_48403) * num(m3_48397)) * num(dir_48399))));
}
Value w7149(const Call& c) { (void)c; const Value x_48395 = c.fn->held_()[0]; const Value m3_48397 = c.fn->held_()[1]; const Value dir_48399 = c.fn->held_()[2]; return Value(f7149(c[0], x_48395, m3_48397, dir_48399)); }
// function 12809
Value w7253(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_49029 = c.fn->held_()[0];  Value K_49030 = c[0]; Value n3_49031 = c[1]; Value z_49032 = c[2]; Value i0_49033 = c[3]; Value N8_49034 = c[4]; Value x02_49035 = c[5]; Value dx_49036 = c[6]; Value SP_49037 = c[7]; Value Y_49038 = c[8]; 
(void)({ const Value t101363[] = {K_49030, n3_49031, z_49032, i0_49033, N8_49034, x02_49035, dx_49036, SP_49037, Y_49038}; call(first3_49029, undefined, t101363, uint32_t(9)); });
Value A3_49039 = ({ Value t101364 = get(K_49030, NM(372), SITE(66758)); element(t101364, get(K_49030, NM(373), SITE(66759))); }); Value B12_49040 = ({ Value t101365 = get(K_49030, NM(372), SITE(66760)); element(t101365, get(K_49030, NM(375), SITE(66761))); });
if (!truthy(({ const Value t101368 = ({ const Value t101367 = ({ const Value t101366 = get(A3_49039, NM(2662), SITE(66762)); truthy(t101366) ? t101366 : get(B12_49040, NM(2662), SITE(66763)); }); truthy(t101367) ? t101367 : get(A3_49039, NM(2663), SITE(66764)); }); truthy(t101368) ? t101368 : get(B12_49040, NM(2663), SITE(66765)); }))) {
return undefined;
}
Value q2_49041 = Value(function(w7254, "q2", 1, {}, 2));
if (truthy(({ const Value t101369 = get(A3_49039, NM(2663), SITE(66766)); truthy(t101369) ? t101369 : get(B12_49040, NM(2663), SITE(66767)); }))) {
{
if ((equal(z_49032, Value(480.0)) || equal(z_49032, Value(260.0)))) {
(void)f160(K_49030, made(SHAPE(1238), {Value((equal(z_49032, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w7255, "sure", 1, {K_49030, z_49032}, 2)), add(Value(90.0), z_49032), Value(112.0), Value(true), Value(function(w7256, "has", 1, {}, 2)), G.blocks_523}));
}
if ((!truthy(get(A3_49039, NM(2662), SITE(66768))) && !truthy(get(B12_49040, NM(2662), SITE(66769))))) {
return undefined;
}
}
}
if ((equal(z_49032, Value(900.0)) || equal(z_49032, Value(480.0)))) {
(void)f160(K_49030, made(SHAPE(1238), {Value((equal(z_49032, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w7257, "sure", 1, {K_49030, z_49032}, 2)), add(Value(90.0), z_49032), Value(112.0), Value(true), q2_49041, G.blocks_523}));
}
if (equal(z_49032, Value(150.0))) {
(void)f160(K_49030, made(SHAPE(426), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_49041, G.oldfront_522}));
}
if (equal(z_49032, Value(53.0))) {
(void)f160(K_49030, made(SHAPE(1239), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_49041, G.promenade_524}));
}
return undefined;
}
// villagers 14620
Value w7379(const Call& c) { Globals& G = *now_; (void)c;     Value K_49907 = c[0]; Value q2_49908 = c[1]; Value T4_49909 = c[2]; 
(void)({ const Value t103849 = K_49907; ({ const Value t103850[] = {q2_49908, Value(45.0), Value(1.25), ({ Obj* t103851 = object(3); copyInto(t103851, ({ const Value t103852 = K_49907; ({ const Value t103853[] = {get(q2_49908, NM(110), SITE(68533))}; invoke(t103852, NM(353), SITE(68534), t103853, uint32_t(1)); }); })); t103851->put(NM(143), Value((less(get(K_49907, NM(332), SITE(68536)), Value(0.4), 1) ? 3.0 : (less(({ const Value t103854 = T4_49909; ({ const Value t103855[] = {Value(3.0)}; invoke(t103854, NM(126), SITE(68535), t103855, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t103851->put(NM(144), ({ Value t103856 = G.HATS_556; element(t103856, Jmod(std::fabs(num(get(q2_49908, NM(110), SITE(68537)))), 5.0)); })); Value{t103851}; }), (less(({ const Value t103857 = T4_49909; ({ const Value t103858[] = {Value(4.0)}; invoke(t103857, NM(126), SITE(68538), t103858, uint32_t(1)); }); }), Value(0.3), 0) ? TX(513) : null), (less(({ const Value t103861 = T4_49909; ({ const Value t103862[] = {Value(5.0)}; invoke(t103861, NM(126), SITE(68541), t103862, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t103859 = K_49907; ({ const Value t103860[] = {add(get(q2_49908, NM(110), SITE(68539)), Value(9.0))}; invoke(t103859, NM(353), SITE(68540), t103860, uint32_t(1)); }); }) : null)}; invoke(t103849, NM(1478), SITE(68542), t103850, uint32_t(6)); }); });
if (less(({ const Value t103863 = T4_49909; ({ const Value t103864[] = {Value(6.0)}; invoke(t103863, NM(126), SITE(68543), t103864, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t103865 = K_49907; ({ const Value t103866[] = {add(get(q2_49908, NM(77), SITE(68544)), Value(7.0)), get(q2_49908, NM(108), SITE(68545)), ({ Obj* t103867 = object(3); copyInto(t103867, ({ const Value t103868 = K_49907; ({ const Value t103869[] = {add(get(q2_49908, NM(110), SITE(68546)), Value(4.0))}; invoke(t103868, NM(353), SITE(68547), t103869, uint32_t(1)); }); })); t103867->put(NM(113), TX(61)); t103867->put(NM(114), Value((-1.0))); Value{t103867}; })}; invoke(t103865, NM(125), SITE(68548), t103866, uint32_t(3)); }); });
(void)({ const Value t103870 = K_49907; ({ const Value t103871[] = {add(get(q2_49908, NM(77), SITE(68549)), Value(8.1)), get(q2_49908, NM(108), SITE(68550)), ({ Obj* t103872 = object(3); copyInto(t103872, ({ const Value t103873 = K_49907; ({ const Value t103874[] = {add(get(q2_49908, NM(110), SITE(68551)), Value(5.0))}; invoke(t103873, NM(353), SITE(68552), t103874, uint32_t(1)); }); })); t103872->put(NM(113), TX(59)); t103872->put(NM(114), Value((-1.0))); Value{t103872}; })}; invoke(t103870, NM(125), SITE(68553), t103871, uint32_t(3)); }); });
}
return undefined;
}
// hull2 15218
Value w7406(const Call& c) { (void)c;     Value P14_50097 = c[0]; Value len2_50098 = c[1]; Value up6_50099 = c[2]; Value col_50100 = c[3]; Value low9_50101 = c[4]; 
double h4_50102 = (num(len2_50098) / 2.0);
(void)({ const Value t104507 = P14_50097; ({ const Value t104508[] = {listed({listed({Value((-h4_50102)), Value(0.0)}), listed({Value(((-h4_50102) - (num(len2_50098) * 0.004))), up6_50099}), listed({Value((h4_50102 - (num(len2_50098) * 0.03))), Value((num(up6_50099) * 1.02))}), listed({Value((h4_50102 + (num(len2_50098) * 0.02))), Value((num(up6_50099) * 1.25))}), listed({Value((h4_50102 - (num(len2_50098) * 0.035))), Value(0.0)})}), col_50100}; invoke(t104507, NM(245), SITE(69042), t104508, uint32_t(2)); }); });
if (truthy(low9_50101)) {
(void)({ const Value t104509 = P14_50097; ({ const Value t104510[] = {listed({listed({Value((-h4_50102)), Value(0.0)}), listed({Value((-h4_50102)), Value((num(up6_50099) * 0.16))}), listed({Value((h4_50102 - (num(len2_50098) * 0.03))), Value((num(up6_50099) * 0.16))}), listed({Value((h4_50102 - (num(len2_50098) * 0.035))), Value(0.0)})}), low9_50101, Value(false)}; invoke(t104509, NM(245), SITE(69043), t104510, uint32_t(3)); }); });
}
return undefined;
}
// glass 16763
Value w7519(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51064 = c[0]; Value r_51065 = c[1]; Value s2_51066 = c[2]; 
{ double e_51067 = 0.0;
for (; (e_51067 < 3.0); (e_51067 = (e_51067 + 1.0))) {
{
double a2_51068 = ((-34.0) + (e_51067 * 24.0)); double f3_51069 = (5.0 + double(i32((num(({ const Value t107299[] = {s2_51066, Value(e_51067)}; call(G.hash_226, undefined, t107299, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_51070 = (17.0 + (4.0 * num(({ const Value t107300[] = {s2_51066, Value(e_51067), Value(2.0)}; call(G.hash_226, undefined, t107300, uint32_t(3)); })))); Value q2_51071 = ({ Value t107301 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t107301, Jmod(num(add(Value(e_51067), s2_51066)), 3.0)); });
(void)({ const Value t107302 = P14_51064; ({ const Value t107303[] = {Value(a2_51068), Value((-1.0)), Value(w_51070), Value(((f3_51069 * 3.6) + 1.0)), q2_51071}; invoke(t107302, NM(82), SITE(70681), t107303, uint32_t(5)); }); });
(void)({ const Value t107304 = P14_51064; ({ const Value t107305[] = {Value((a2_51068 + 0.8)), Value(1.0), Value(5.0), Value(f3_51069), Value((w_51070 / 5.0)), Value(3.6), Value(((w_51070 / 5.0) - 0.9)), Value(2.5), add(s2_51066, Value(e_51067)), made(SHAPE(432), {Value(0.8)})}; invoke(t107304, NM(254), SITE(70682), t107305, uint32_t(10)); }); });
}
} }
return undefined;
}
// cyc 17799
Value w7595(const Call& c) { (void)c;     Value K_51317 = c[0]; Value q2_51318 = c[1]; Value X_51319 = c[2]; Value dir_51320 = c[3]; Value way3_51321 = c[4]; Value i_51322 = c[5]; Value t107746 = c[6]; if (t107746.undef()) t107746 = Value(object()); Value o_51323 = t107746; 
return ({ const Value t107747 = K_51317; ({ const Value t107748[] = {({ Obj* t107749 = object(9); t107749->put(NM(135), TX(1969)); t107749->put(NM(77), X_51319); t107749->put(NM(114), dir_51320); t107749->put(NM(167), Value(4.0)); t107749->put(NM(58), Value(1.8)); t107749->put(NM(267), ({ Value t107750 = listed({TX(6587), TX(6588), TX(6589), TX(6590)}); element(t107750, double(i32(num(i_51322)) & i32(3.0))); })); t107749->put(NM(544), Value((num(way3_51321) * 3.0))); t107749->put(NM(854), Value(less(get(get(K_51317, NM(171), SITE(71016)), NM(352), SITE(71017)), Value(1.0), 1))); copyInto(t107749, o_51323); Value{t107749}; }), get(q2_51318, NM(108), SITE(71018)), Value(function(w7596, "", 1, {K_51317, q2_51318}, 2))}; invoke(t107747, NM(1476), SITE(71019), t107748, uint32_t(3)); }); });
}
// box2 20122
Value w7710(const Call& c) { Globals& G = *now_; (void)c;     Value more7_51913 = c[0]; 
return ({ Obj* t109221 = object(9); t109221->put(NM(532), Value(1.5)); t109221->put(NM(533), Value((-12.1))); t109221->put(NM(428), Value(4.0)); t109221->put(NM(96), TX(6643)); t109221->put(NM(557), G.UNDER_718); t109221->put(NM(183), TX(6644)); t109221->put(NM(4), G.BOG_717); t109221->put(NM(534), listed({Value((-12.1)), Value(1.0)})); copyInto(t109221, more7_51913); Value{t109221}; });
}
// function 20142
Value w7715(const Call& c) { (void)c;     Value i_51923 = c[0]; 
return glue({TX(1643), Value(((-10.8) + (num(i_51923) * 0.61))), TX(6646)});
}
// car 21309
Value w7783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52133 = c[0]; 
Value art2_52134 = ({ Value t109828; t109828 = ({ const Value t109829 = get(get(self, NM(830), SITE(72462)), NM(1393), SITE(72463)); if (t109829.none()) goto L109827; get(t109829, NM(1397), SITE(72464)); }); L109827: t109828; });
Value l_52135 = ({ const Value t109830 = get(q2_52133, NM(1391), SITE(72465)); ({ const Value t109831[] = {Value(function(w7784, "", 1, {art2_52134}, 2))}; invoke(t109830, NM(52), SITE(72466), t109831, uint32_t(1)); }); });
return ({ const Value t109832[] = {(truthy(lengthOf(l_52135, SITE(72468))) ? l_52135 : get(q2_52133, NM(1391), SITE(72467))), ({ const Value t109833 = self; invoke(t109833, NM(1269), SITE(72469), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t109832, uint32_t(2)); });
}
// tailOf 22172
Value w7868(const Call& c) { Globals& G = *now_; (void)c;     Value o_52566 = c[0]; 
Value p_52567 = ({ const Value t111009[] = {o_52566}; call(G.partsOf_789, undefined, t111009, uint32_t(1)); }); double way3_52568 = (truthy(({ Value t111012; t111012 = ({ const Value t111013 = p_52567; if (t111013.none()) goto L111011; element(t111013, 1.0); }); L111011: t111012; })) ? (num(get(element(p_52567, 1.0), NM(58), SITE(73727))) * 0.75) : (less(({ const Value t111010 = get(o_52566, NM(58), SITE(73729)); truthy(t111010) ? t111010 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_52566, NM(58), SITE(73728))) * 0.4) : 0.0));
return Value((truthy(way3_52568) ? Jmin(1.6, ((1.45 * way3_52568) / Jmax(5.0, num(({ const Value t111014 = get(o_52566, NM(167), SITE(73730)); truthy(t111014) ? t111014 : Value(0.0); }))))) : 0.0));
}
// turn 22198
Value w7871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52570 = c[0]; 
Value T4_52571 = get(self, NM(830), SITE(73740));
for (Walk t111024(get(T4_52571, NM(183), SITE(73741))); t111024.next();) { Value o_52572 = t111024.now();
if ((!truthy(get(o_52572, NM(523), SITE(73742))) && (std::fabs(({ Value t111025 = get(o_52572, NM(77), SITE(73743)); (num(t111025) - num(get(T4_52571, NM(77), SITE(73744)))); })) < 190.0))) {
{
(void)f502(T4_52571, o_52572, dt_52570);
(void)({ Value t111027 = get(o_52572, NM(608), SITE(73746)); ({ const Value t111026 = get(T4_52571, NM(123), SITE(73745)); set(t111027, NM(53), t111026, SITE(73747)); t111026; }); });
}
}
}
(void)({ Value t111031 = ({ const Value t111029 = T4_52571; Value t111028 = get(t111029, NM(608), SITE(73748)); if (!truthy(t111028)) { t111028 = Value(object()); set(t111029, NM(608), t111028, SITE(73749)); } t111028; }); Value t111032 = get(T4_52571, NM(77), SITE(73750)); Value t111033 = get(({ const Value t111030[] = {T4_52571}; call(G.mine_790, undefined, t111030, uint32_t(1)); }), NM(8), SITE(73751)); f501(t111031, t111032, t111033, Value(1.0), (0.28 * num(get(T4_52571, NM(58), SITE(73752)))), dt_52570, MISSING, undefined, undefined, undefined); });
return undefined;
}
// headon 22474
Value w7899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52757 = c[0]; Value z_52758 = c[1]; Value mid5_52759 = c[2]; 
Value T4_52760 = get(self, NM(830), SITE(74083));
if ((!equal(get(self, NM(295), SITE(74084)), o_52757) || ({ Value t111380 = add(z_52758, ({ const Value t111379[] = {o_52757}; call(G.halfOf_800, undefined, t111379, uint32_t(1)); })); less(t111380, add(mid5_52759, Value(0.25)), 0); }))) {
return Value(false);
}
Value back5_52761 = add(({ double t111390 = Jmin(12.0, ({ double t111385 = Jmax(0.0, ({ double t111383 = ({ Value t111381 = get(o_52757, NM(77), SITE(74085)); (num(t111381) - num(get(T4_52760, NM(77), SITE(74086)))); }); (t111383 + (num(({ Value t111382 = get(o_52757, NM(58), SITE(74087)); add(t111382, get(T4_52760, NM(58), SITE(74088))); })) / 2.0)); })); (t111385 / Jmax(1.0, ({ Value t111384 = get(T4_52760, NM(167), SITE(74089)); (num(t111384) - num(get(o_52757, NM(167), SITE(74090)))); }))); })); add(Value(t111390), ({ const Value t111386 = self; ({ const Value t111387[] = {o_52757, Value((num(z_52758) - num(({ const Value t111388 = self; ({ const Value t111389[] = {o_52757}; invoke(t111388, NM(108), SITE(74091), t111389, uint32_t(1)); }); }))))}; invoke(t111386, NM(2521), SITE(74092), t111387, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t111391 = get(T4_52760, NM(183), SITE(74093)); ({ const Value t111392[] = {Value(function(w7900, "", 1, {o_52757, back5_52761}, 2))}; invoke(t111391, NM(55), SITE(74094), t111392, uint32_t(1)); }); });
}
// function 23182
Value w7959(const Call& c) { (void)c;   const Value s2_53093 = c.fn->held_()[0]; const Value me_53097 = c.fn->held_()[1];  Value o_53131 = c[0]; 
return Value(((((less(get(o_53131, NM(114), SITE(75201)), Value(0.0), 1) && !truthy(get(o_53131, NM(523), SITE(75202)))) && less(get(o_53131, NM(77), SITE(75203)), s2_53093, 1)) && ({ Value t112454 = get(o_53131, NM(77), SITE(75204)); less(t112454, add(s2_53093, Value(260.0)), 0); })) && (std::fabs((num(get(o_53131, NM(53), SITE(75205))) - num(me_53097))) < 0.58)));
}
// near13 23352
bool f7974(Value s2_53224, Value v_53225, Value len2_53226, Value o_53218, double t_53222) { 
double d_53227 = ({ double t112679 = ({ double t112678 = (num(s2_53224) - num(get(o_53218, NM(77), SITE(75457)))); (t112678 * num(get(o_53218, NM(114), SITE(75458)))); }); (t112679 - (num(add(len2_53226, get(o_53218, NM(58), SITE(75459)))) / 2.0)); });
return ((d_53227 > 0.0) && (d_53227 < (num(add(get(o_53218, NM(167), SITE(75460)), v_53225)) * t_53222)));
}
// ease2 24838
Value w8039(const Call& c) { Globals& G = *now_; (void)c;     Value x_53725 = c[0]; Value a2_53726 = c[1]; Value b_53727 = c[2]; 
Value u_53728 = ({ const Value t114540[] = {Value(({ double t114541 = (num(x_53725) - num(a2_53726)); (t114541 / (num(b_53727) - num(a2_53726))); }))}; call(G.lim_854, undefined, t114540, uint32_t(1)); });
return Value(({ double t114542 = (num(u_53728) * num(u_53728)); (t114542 * (3.0 - (2.0 * num(u_53728)))); }));
}
// wipe 24991
Value w8115(const Call& c) { Globals& G = *now_; (void)c;     Value t_53829 = c[0]; 
return made(SHAPE(608), {listed({Value((0.44 + (0.08 * num(({ const Value t114720[] = {Value((num(t_53829) * 4.0))}; call(G.sin2_846, undefined, t114720, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t114721[] = {Value((num(t_53829) * 2.6))}; call(G.sin2_846, undefined, t114721, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// pick 37333
Value w8614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_55471 = restArgs(c, 0); 
if (truthy(({ const bool t120594 = equal(lengthOf(l_55471, SITE(82119)), Value(1.0)); !t120594 ? Value(t120594) : ({ const Value t120592 = global(NM(154), SITE(82120)); ({ const Value t120593[] = {element(l_55471, 0.0)}; invoke(t120592, NM(1467), SITE(82121), t120593, uint32_t(1)); }); }); }))) {
(void)(l_55471 = element(l_55471, 0.0));
}
return ({ Value t120597 = l_55471; element(t120597, double(i32(({ Value t120596 = ({ const Value t120595 = self; invoke(t120595, NM(126), SITE(82122), nullptr, uint32_t(0)); }); (num(t120596) * num(lengthOf(l_55471, SITE(82123)))); })) | i32(0.0))); });
}
// near3 37610
Value w8654(const Call& c) { Globals& G = *now_; (void)c;     Value g_55587 = c[0]; Value s2_55588 = c[1]; Value z_55589 = c[2]; Value w_55590 = c[3]; Value more7_55591 = c[4]; 
double X_55592 = (num(s2_55588) - num(get(g_55587, NM(77), SITE(82490)))); double Y_55593 = ({ double t121058 = (30.0 - num(z_55589)); (t121058 - num(get(g_55587, NM(854), SITE(82491)))); }); Value a2_55594 = ({ const Value t121059 = get(g_55587, NM(602), SITE(82492)); truthy(t121059) ? t121059 : Value(0.0); }); double c2_55595 = std::cos(num(a2_55594)); double q2_55596 = std::sin(num(a2_55594));
return Value((less(({ const Value t121060[] = {Value(((Y_55593 * c2_55595) - (X_55592 * q2_55596)))}; call(G.abs7_1164, undefined, t121060, uint32_t(1)); }), w_55590, 0) && ({ Value t121062 = ({ const Value t121061[] = {Value(((X_55592 * c2_55595) + (Y_55593 * q2_55596)))}; call(G.abs7_1164, undefined, t121061, uint32_t(1)); }); less(t121062, add(Value((num(get(g_55587, NM(58), SITE(82493))) / 2.0)), more7_55591), 0); })));
}
// moveTo 40068
Value w8884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56760 = c[0]; Value y_56761 = c[1]; 
(void)({ const Value t123679 = listed({listed({x_56760, y_56761})}); set(self, NM(554), t123679, SITE(84582)); t123679; });
(void)({ const Value t123680 = get(self, NM(270), SITE(84583)); ({ const Value t123681[] = {get(self, NM(554), SITE(84584))}; invoke(t123680, NM(2), SITE(84585), t123681, uint32_t(1)); }); });
return undefined;
}
// soft2 40899
Value w8896(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56808 = c[0]; Value b_56809 = c[1]; Value v_56810 = c[2]; 
(void)(v_56810 = ({ const Value t123748[] = {Value(({ double t123749 = (num(v_56810) - num(a2_56808)); (t123749 / (num(b_56809) - num(a2_56808))); }))}; call(G.clamp7_1234, undefined, t123748, uint32_t(1)); }));
return Value(({ double t123751 = ({ Value t123750 = v_56810; (num(t123750) * num(v_56810)); }); (t123751 * (3.0 - (2.0 * num(v_56810)))); }));
}
// function 44782
Value w9000(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_57197 = c.fn->held_()[0];   
Value v_57198 = ({ const Value t124541 = ({ const Value t124539 = h4_57197; ({ const Value t124540[] = {regex(TX(1444), "gi")}; invoke(t124539, NM(1045), SITE(85030), t124540, uint32_t(1)); }); }); ({ const Value t124542[] = {Value(function(w9001, "", 1, {}, 2))}; invoke(t124541, NM(16), SITE(85031), t124542, uint32_t(1)); }); }); double t_57199 = num(({ const Value t124545 = ({ const Value t124543 = global(NM(14), SITE(85032)); ({ Arr* t124544 = array(1); spread(t124544, v_57198); const Value t124544r = invoke(t124543, NM(288), SITE(85033), t124544->a, uint32_t(t124544->n)); keep(t124544); t124544r; }); }); truthy(t124545) ? t124545 : Value(1.0); })); double sat_57200 = (1.0 - (num(({ const Value t124546 = global(NM(14), SITE(85034)); ({ Arr* t124547 = array(1); spread(t124547, v_57198); const Value t124547r = invoke(t124546, NM(287), SITE(85035), t124547->a, uint32_t(t124547->n)); keep(t124547); t124547r; }); })) / t_57199));
return ({ const Value t124548[] = {add(TX(1341), ({ const Value t124551 = ({ const Value t124549 = v_57198; ({ const Value t124550[] = {Value(function(w9002, "", 1, {Value(t_57199)}, 2))}; invoke(t124549, NM(16), SITE(85036), t124550, uint32_t(1)); }); }); ({ const Value t124552[] = {TX(2)}; invoke(t124551, NM(17), SITE(85037), t124552, uint32_t(1)); }); })), TX(265), Value((1.0 - (0.52 * sat_57200)))}; call(G.mix5_1318, undefined, t124548, uint32_t(3)); });
}
// INK 46151
Value w9035(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK3_1492;
}
// function 46360
Value w9125(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57346 = c.fn->held_()[0];  Value X_57367 = c[0]; 
return Value(((-({ double t124877 = G.OURS_230; (t124877 - num(({ const Value t124874[] = {({ const Value t124875 = w_57346; ({ const Value t124876[] = {X_57367}; invoke(t124875, NM(116), SITE(85233), t124876, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t124874, uint32_t(1)); }))); })) + 0.25));
}
// function 46360
Value w9127(const Call& c) { (void)c;     Value v_57368 = c[0]; 
return Value((1.0 - ((1.0 - num(v_57368)) * 0.8)));
}
// function 47316
Value w9254(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58291 = c.fn->held_()[0]; const Value s1_58292 = c.fn->held_()[1]; const double sa_58289 = num(c.fn->held_()[2]); const double ca_58288 = num(c.fn->held_()[3]); const Value k_58290 = c.fn->held_()[4]; const Value s2_58284 = c.fn->held_()[5]; const Value ph_58285 = c.fn->held_()[6]; const double feather2_58293 = num(c.fn->held_()[7]);  Value U2_58294 = c[0]; Value Z6_58295 = c[1]; Value lod_58296 = c[2]; 
Value m3_58297 = ({ const Value t126241[] = {add(Value((num(U2_58294) * 0.1)), s0_58291), add(Value((num(Z6_58295) * 0.1)), s1_58292)}; call(G.fb_1378, undefined, t126241, uint32_t(2)); }); Value m22_58298 = ({ const Value t126242[] = {add(Value((num(U2_58294) * 0.5)), s1_58292), add(Value((num(Z6_58295) * 0.3)), s0_58291)}; call(G.fb_1378, undefined, t126242, uint32_t(2)); }); double y_58299 = ({ double t126243 = (num(U2_58294) * sa_58289); (t126243 + (num(Z6_58295) * ca_58288)); }); double x_58300 = (({ double t126245 = ({ double t126244 = (num(U2_58294) * ca_58288); (t126244 - (num(Z6_58295) * sa_58289)); }); (t126245 + (0.07 * num(m3_58297))); }) * num(k_58290));
double q2_58301 = 0.0;
{ double j_58302 = (-1.0);
for (; (j_58302 < 2.0); (j_58302 = (j_58302 + 1.0))) {
{
double i_58303 = (std::floor(x_58300) + j_58302); Value on13_58304 = ({ const Value t126247[] = {s2_58284, Value(31.0), Value(i_58303)}; call(G.hash_226, undefined, t126247, uint32_t(3)); });
if (less(on13_58304, Value(0.1), 0)) {
continue;
}
double e_58305 = (((x_58300 - i_58303) - 0.5) - (0.3 * (num(({ const Value t126248[] = {s2_58284, Value(33.0), Value(i_58303)}; call(G.hash_226, undefined, t126248, uint32_t(3)); })) - 0.5))); double wd_58306 = (0.13 + (0.15 * num(({ const Value t126249[] = {s2_58284, Value(32.0), Value(i_58303)}; call(G.hash_226, undefined, t126249, uint32_t(3)); })))); Value sh3_58307 = ({ Value t126252 = ({ const Value t126250[] = {Value((((y_58299 * 0.15) + (num(on13_58304) * 7.7)) + (0.12 * e_58305))), Value(({ double t126251 = (num(on13_58304) * 3.3); (t126251 + (num(ph_58285) * 0.003)); }))}; call(G.fb_1378, undefined, t126250, uint32_t(2)); }); add(t126252, Value((0.35 * num(m22_58298)))); }); Value bar3_58308 = ({ const Value t126253[] = {Value((((y_58299 + ((feather2_58293 * e_58305) * 0.7)) * 0.95) + (num(on13_58304) * 5.0))), add(Value((x_58300 * 0.1)), s1_58292)}; call(G.fb_1378, undefined, t126253, uint32_t(2)); }); Value th2_58309 = ({ const Value t126254[] = {add(Value(((y_58299 + ((feather2_58293 * e_58305) * 1.2)) * 2.3)), on13_58304), add(Value((e_58305 * 0.3)), s0_58291)}; call(G.fb_1378, undefined, t126254, uint32_t(2)); }); double v_58310 = ((e_58305 + (0.1 * num(m22_58298))) / wd_58306);
(void)(q2_58301 = ({ double t126260 = q2_58301; (t126260 + ({ double t126259 = (std::exp((((-v_58310) * v_58310) * 1.1)) * num(({ const Value t126255[] = {sh3_58307, Value((-0.55)), Value(0.12)}; call(G.ease_225, undefined, t126255, uint32_t(3)); }))); (t126259 * num(({ const Value t126256[] = {Value(({ double t126258 = (0.62 + (num(({ const Value t126257[] = {Value(0.15), Value(0.85), lod_58296}; call(G.mix3_223, undefined, t126257, uint32_t(3)); })) * num(bar3_58308))); (t126258 + ((0.6 * num(th2_58309)) * num(lod_58296))); }))}; call(G.clamp4_222, undefined, t126256, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1380 = Value((1.0 - std::exp(((-1.5) * q2_58301)))));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.2 * (1.0 - num(G.A_1380)))));
return undefined;
}
// begin 47905
Value w9275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58369 = c[0]; 
Value dt_58370 = (equal(get(self, NM(123), SITE(85561)), null) ? Value(0.0) : ({ const Value t126359[] = {Value(({ Value t126360 = get(K_58369, NM(123), SITE(85559)); (num(t126360) - num(get(self, NM(123), SITE(85560)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_222, undefined, t126359, uint32_t(3)); }));
if (((!equal(get(self, NM(123), SITE(85562)), null) && !truthy(get(get(K_58369, NM(121), SITE(85563)), NM(914), SITE(85564)))) && (({ Value t126361 = get(K_58369, NM(123), SITE(85565)); (num(t126361) - num(get(self, NM(123), SITE(85566)))); }) > 0.4))) {
(void)({ const Value t126362 = add(get(self, NM(115), SITE(85567)), Value(24.0)); set(self, NM(2606), t126362, SITE(85568)); t126362; });
}
(void)({ const Value t126363 = get(K_58369, NM(123), SITE(85569)); set(self, NM(123), t126363, SITE(85570)); t126363; });
({ const Value t126364 = self; const Value t126366 = get(t126364, NM(115), SITE(85571)); const double t126367 = (num(t126366) + 1.0); set(t126364, NM(115), Value(t126367), SITE(85572)); t126367; });
const Value t126368 = K_58369; needObject(t126368); Value here3_58371 = get(t126368, NM(120), SITE(85573)); Value world_58372 = get(t126368, NM(119), SITE(85574)); Value s2_58373 = get(t126368, NM(77), SITE(85575)); Value st4_58374 = get(t126368, NM(121), SITE(85576)); Value sky2_58375 = get(t126368, NM(321), SITE(85577)); Value wind_58376 = ({ const Value t126369 = get(here3_58371, NM(319), SITE(85578)); !t126369.none() ? t126369 : Value(4.0); }); Value stay_58377 = get(st4_58374, NM(914), SITE(85579));
if (truthy(stay_58377)) {
{
Value go4_58380 = ({ const Value t126370[] = {Value(({ Value t126372 = get(stay_58377, NM(939), SITE(85580)); (num(t126372) - num(({ const Value t126371 = get(self, NM(939), SITE(85581)); !t126371.none() ? t126371 : get(stay_58377, NM(939), SITE(85582)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_222, undefined, t126370, uint32_t(3)); });
(void)({ const Value t126373 = get(stay_58377, NM(939), SITE(85583)); set(self, NM(939), t126373, SITE(85584)); t126373; });
(void)({ const Value t126378 = listed({Value(({ Value t126375 = ({ const Value t126374[] = {Value((3.0 + (num(wind_58376) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_222, undefined, t126374, uint32_t(3)); }); (num(t126375) * (truthy(double(i32(num(get(self, NM(106), SITE(85585)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t126376[] = {Value((num(({ const Value t126377 = get(here3_58371, NM(273), SITE(85586)); truthy(t126377) ? t126377 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_222, undefined, t126376, uint32_t(3)); })}); set(self, NM(1256), t126378, SITE(85587)); t126378; });
(void)({ const Value t126379 = get(self, NM(1192), SITE(85588)); const Value t126380 = Value(0.0); const Value t126381 = element(t126379, t126380); const Value t126382 = add(t126381, Value((num(go4_58380) * num(element(get(self, NM(1256), SITE(85589)), 0.0))))); put(t126379, t126380, t126382); t126382; });
(void)({ const Value t126383 = get(self, NM(1192), SITE(85590)); const Value t126384 = Value(1.0); const Value t126385 = element(t126383, t126384); const Value t126386 = add(t126385, Value((num(go4_58380) * num(({ const Value t126387[] = {Value((9.0 + (num(wind_58376) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_222, undefined, t126387, uint32_t(3)); }))))); put(t126383, t126384, t126386); t126386; });
(void)({ const Value t126388 = get(self, NM(1192), SITE(85591)); const Value t126389 = Value(2.0); const Value t126390 = element(t126388, t126389); const Value t126391 = add(t126390, Value((num(go4_58380) * num(({ const Value t126392[] = {Value((num(({ const Value t126393 = get(here3_58371, NM(273), SITE(85592)); truthy(t126393) ? t126393 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_222, undefined, t126392, uint32_t(3)); }))))); put(t126388, t126389, t126391); t126391; });
}
} else {
(void)({ const Value t126394 = get(self, NM(1192), SITE(85593)); const Value t126395 = Value(0.0); const Value t126396 = element(t126394, t126395); const Value t126397 = add(t126396, Value((num(dt_58370) * num(({ const Value t126398[] = {Value((num(({ const Value t126399 = get(here3_58371, NM(273), SITE(85594)); truthy(t126399) ? t126399 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_222, undefined, t126398, uint32_t(3)); }))))); put(t126394, t126395, t126397); t126397; });
}
if (!truthy(stay_58377)) {
(void)({ const Value t126400 = get(self, NM(1192), SITE(85595)); const Value t126401 = Value(1.0); const Value t126402 = element(t126400, t126401); const Value t126403 = add(t126402, Value((num(dt_58370) * num(({ const Value t126404[] = {Value((9.0 + (num(wind_58376) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_222, undefined, t126404, uint32_t(3)); }))))); put(t126400, t126401, t126403); t126403; });
}
Value W8_58378 = get(world_58372, NM(410), SITE(85596)); Value kind3_58379 = ({ const Value t126408 = ({ Value t126406; t126406 = ({ const Value t126407 = W8_58378; if (t126407.none()) goto L126405; get(t126407, NM(56), SITE(85597)); }); L126405: t126406; }); truthy(t126408) ? t126408 : TX(2); });
(void)({ const Value t126412 = ({ Value t126411 = made(SHAPE(1536), {get(get(world_58372, NM(78), SITE(85598)), NM(49), SITE(85599)), made(SHAPE(1537), {Value(function(w9276, "blend_", 1, {world_58372, s2_58373}, 2))}), get(world_58372, NM(106), SITE(85600)), s2_58373, get(st4_58374, NM(122), SITE(85601)), get(world_58372, NM(351), SITE(85602)), get(world_58372, NM(394), SITE(85603)), Value(({ Value t126409 = get(get(sky2_58375, NM(262), SITE(85604)), NM(324), SITE(85605)); (num(t126409) / G.RAD4_1415); }))}); f1720(here3_58371, t126411, ({ const Value t126410 = get(self, NM(90), SITE(85606)); truthy(t126410) ? t126410 : Value(object()); })); }); set(self, NM(90), t126412, SITE(85607)); t126412; });
(void)({ const Value t126413 = self; ({ const Value t126414[] = {kind3_58379, W8_58378, dt_58370, here3_58371}; invoke(t126413, NM(2874), SITE(85608), t126414, uint32_t(4)); }); });
if (truthy(get(st4_58374, NM(2875), SITE(85609)))) {
{
for (Keys t126415(get(get(self, NM(90), SITE(85610)), NM(95), SITE(85611))); t126415.next();) { Value k_58383 = t126415.now();
(void)({ const double t126416 = 0.0; put(get(get(self, NM(90), SITE(85612)), NM(95), SITE(85613)), k_58383, Value(t126416)); t126416; });
}
(void)({ Value t126421 = get(self, NM(90), SITE(85618)); ({ const double t126420 = ({ Value t126419 = get(self, NM(90), SITE(85616)); ({ const double t126418 = ({ const double t126417 = 0.0; set(get(self, NM(90), SITE(85614)), NM(1184), Value(t126417), SITE(85615)); t126417; }); set(t126419, NM(306), Value(t126418), SITE(85617)); t126418; }); }); set(t126421, NM(1147), Value(t126420), SITE(85619)); t126420; }); });
for (Keys t126422(get(st4_58374, NM(2875), SITE(85620))); t126422.next();) { Value k_58384 = t126422.now();
if (isIn(k_58384, get(self, NM(90), SITE(85621)))) {
(void)({ Value t126424 = get(self, NM(90), SITE(85623)); ({ const Value t126423 = element(get(st4_58374, NM(2875), SITE(85622)), k_58384); put(t126424, k_58384, t126423); t126423; }); });
} else {
(void)({ Value t126426 = get(get(self, NM(90), SITE(85625)), NM(95), SITE(85626)); ({ const Value t126425 = element(get(st4_58374, NM(2875), SITE(85624)), k_58384); put(t126426, k_58384, t126425); t126425; }); });
}
}
}
}
return undefined;
}
// dry 49074
Value w9331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_58706 = get(self, NM(1271), SITE(86872));
return Value((!truthy(o_58706) || !(((((less(get(o_58706, NM(103), SITE(86873)), Value(0.02), 1) || less(get(o_58706, NM(488), SITE(86874)), Value(0.05), 1)) || less(get(o_58706, NM(2907), SITE(86875)), Value(0.02), 1)) || less(get(o_58706, NM(2880), SITE(86876)), Value(0.02), 1)) || less(get(o_58706, NM(1255), SITE(86877)), Value(0.02), 1)) || less(get(o_58706, NM(1181), SITE(86878)), Value(0.1), 1))));
}
// when 49162
Value w9339(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58714 = c[0]; 
return ({ const Value t127702[] = {get(q2_58714, NM(121), SITE(86889)), Value(0.55), Value(0.9)}; call(G.ease_225, undefined, t127702, uint32_t(3)); });
}
// puff 50318
Value w9438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59258 = c[0]; Value x_59259 = c[1]; Value y_59260 = c[2]; Value m3_59261 = c[3]; Value d_59262 = c[4]; Value X_59263 = c[5]; Value B12_59264 = c[6]; 
Value p_59265 = ({ const Value t129385 = get(B12_59264, NM(221), SITE(88245)); truthy(t129385) ? t129385 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t129386 = get(self, NM(1041), SITE(88246)); ({ const Value t129387[] = {K_59258, add(x_59259, Value(((num(d_59262) * num(({ Value t129388 = element(p_59265, 0.0); add(t129388, Value((less(get(B12_59264, NM(428), SITE(88247)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_59261)))), Value((num(y_59260) - (num(add(element(p_59265, 1.0), Value(0.12))) * num(m3_59261)))), m3_59261, d_59262, Value((num(X_59263) * 3.1)), Value((less(get(B12_59264, NM(428), SITE(88248)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t129386, NM(2926), SITE(88249), t129387, uint32_t(7)); }); });
return undefined;
}
// function 51188
Value w9507(const Call& c) { (void)c;   const Value q2_60106 = c.fn->held_()[0];  const Value t130795 = listOf(c[0]); Value u_60107 = element(t130795, 0.0); Value v_60108 = element(t130795, 1.0); 
return ({ const Value t130796 = q2_60106; ({ const Value t130797[] = {u_60107, v_60108}; invoke(t130796, NM(43), SITE(89413), t130797, uint32_t(2)); }); });
}
// function 52865
Value w9672(const Call& c) { (void)c;     Value v_60694 = c[0]; 
return Value((num(v_60694) * 0.9));
}
// frac_ 54975
Value w9801(const Call& c) { (void)c;     Value x_61372 = c[0]; 
return Value((num(x_61372) - std::floor(num(x_61372))));
}
// day2 60876
Value w9977(const Call& c) { (void)c;     Value e_62429 = c[0]; 
return Value(less(get(e_62429, NM(203), SITE(92762)), Value(0.6), 0));
}
// stick 62158
Value w10112(const Call& c) { (void)c;     Value x02_62952 = c[0]; Value y02_62953 = c[1]; Value x12_62954 = c[2]; Value y12_62955 = c[3]; Value w0_62956 = c[4]; Value t137351 = c[5]; if (t137351.undef()) t137351 = w0_62956; Value w1_62957 = t137351; 
double d_62958 = ({ const double t137353 = ({ double t137352 = (num(x12_62954) - num(x02_62952)); Jhypot(t137352, (num(y12_62955) - num(y02_62953))); }); truthy(t137353) ? t137353 : 1.0; }); double a2_62959 = ((-(num(y12_62955) - num(y02_62953))) / d_62958); double b_62960 = ((num(x12_62954) - num(x02_62952)) / d_62958);
return listed({listed({add(x02_62952, Value((a2_62959 * num(w0_62956)))), add(y02_62953, Value((b_62960 * num(w0_62956))))}), listed({add(x12_62954, Value((a2_62959 * num(w1_62957)))), add(y12_62955, Value((b_62960 * num(w1_62957))))}), listed({Value((num(x12_62954) - (a2_62959 * num(w1_62957)))), Value((num(y12_62955) - (b_62960 * num(w1_62957))))}), listed({Value((num(x02_62952) - (a2_62959 * num(w0_62956)))), Value((num(y02_62953) - (b_62960 * num(w0_62956))))})});
}
// blob 63898
Value w10273(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63868 = c[0]; Value x_63869 = c[1]; Value y_63870 = c[2]; Value rx_63871 = c[3]; Value ry_63872 = c[4]; Value t139914 = c[5]; if (t139914.undef()) t139914 = Value(11.0); Value n3_63873 = t139914; Value t139915 = c[6]; if (t139915.undef()) t139915 = Value(0.84); Value k0_63874 = t139915; 
Value l_63875 = Value(array());
{ double e_63876 = 0.0;
for (; less(Value(e_63876), n3_63873, 0); (e_63876 = (e_63876 + 1.0))) {
{
double a2_63877 = ({ double t139917 = (e_63876 / num(n3_63873)); (t139917 * G.TAU7_392); }); double r_63878 = ({ Value t139919 = (truthy(double(i32(e_63876) & i32(1.0))) ? k0_63874 : Value(1.06)); (num(t139919) * (0.92 + (0.16 * num(({ const Value t139918[] = {s2_63868, Value(e_63876), n3_63873}; call(G.hash_226, undefined, t139918, uint32_t(3)); }))))); });
(void)({ const Value t139920 = l_63875; ({ const Value t139921[] = {listed({add(x_63869, Value(((std::cos(a2_63877) * num(rx_63871)) * r_63878))), add(y_63870, Value(((std::sin(a2_63877) * num(ry_63872)) * r_63878)))})}; invoke(t139920, NM(2), SITE(95021), t139921, uint32_t(1)); }); });
}
} }
return l_63875;
}
// species 65517
Value w10367(const Call& c) { (void)c;     Value r_64167 = c[0]; 
return (less(r_64167, Value(0.55), 0) ? listed({TX(7539), Value(0.8), Value(2.0)}) : (less(r_64167, Value(0.8), 0) ? listed({TX(7720), Value(7.0), Value(12.0)}) : listed({TX(7540), Value(0.8), Value(1.8)})));
}
// shorehouses 66691
Value w10476(const Call& c) { Globals& G = *now_; (void)c;     Value K_64836 = c[0]; Value i_64837 = c[1]; Value T4_64838 = c[2]; 
Value o_64839 = ({ const Value t142157[] = {K_64836, i_64837, T4_64838, Value(16.0)}; call(G.across_1769, undefined, t142157, uint32_t(4)); });
if (!truthy(o_64839)) {
return undefined;
}
Value P14_64840 = ({ const Value t142158[] = {K_64836, get(o_64839, NM(830), SITE(96372)), made(SHAPE(807), {Value(Jmax(1.0, (0.9 / num(get(get(o_64839, NM(830), SITE(96373)), NM(235), SITE(96374))))))})}; call(G.kit3_2042, undefined, t142158, uint32_t(3)); });
{ double e_64841 = 0.0;
for (; (e_64841 < 13.0); (e_64841 = (e_64841 + 1.0))) {
(void)({ const Value t142160 = P14_64840; ({ const Value t142161[] = {Value(((-70.0) + (e_64841 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t142162[] = {get(i_64837, NM(106), SITE(96375)), Value(e_64841), Value(8.0)}; call(G.hash_226, undefined, t142162, uint32_t(3)); }))))), TX(105), Value(e_64841)}; invoke(t142160, NM(261), SITE(96376), t142161, uint32_t(5)); }); });
} }
{ double e_64842 = 0.0;
for (; (e_64842 < 4.0); (e_64842 = (e_64842 + 1.0))) {
{
double a2_64843 = ({ double t142165 = ((-58.0) + (e_64842 * 32.0)); (t142165 + (8.0 * num(({ const Value t142164[] = {get(i_64837, NM(106), SITE(96377)), Value(e_64842)}; call(G.hash_226, undefined, t142164, uint32_t(2)); })))); }); double w_64844 = (13.0 + (6.0 * num(({ const Value t142166[] = {get(i_64837, NM(106), SITE(96378)), Value(e_64842), Value(1.0)}; call(G.hash_226, undefined, t142166, uint32_t(3)); })))); Value q2_64845 = ({ Value t142168 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t142168, Jmod(num(({ double t142167 = e_64842; add(Value(t142167), get(i_64837, NM(106), SITE(96379))); })), 4.0)); });
(void)({ const Value t142169 = P14_64840; ({ const Value t142170[] = {Value(a2_64843), Value((-1.0)), Value(w_64844), Value(6.4), Value((w_64844 * 0.36)), q2_64845, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t142169, NM(253), SITE(96380), t142170, uint32_t(8)); }); });
(void)({ const Value t142171 = P14_64840; ({ const Value t142172[] = {listed({listed({Value((a2_64843 + (w_64844 * 0.3))), Value(0.0)}), listed({Value((a2_64843 + (w_64844 * 0.3))), Value(6.0)}), listed({Value((a2_64843 + (w_64844 / 2.0))), Value((6.0 + (w_64844 * 0.2)))}), listed({Value((a2_64843 + (w_64844 * 0.7))), Value(6.0)}), listed({Value((a2_64843 + (w_64844 * 0.7))), Value(0.0)})}), ({ const Value t142173 = K_64836; ({ const Value t142174[] = {({ const Value t142175 = K_64836; ({ const Value t142176[] = {({ const Value t142177 = get(K_64836, NM(171), SITE(96381)); ({ const Value t142178[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t142177, NM(267), SITE(96382), t142178, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t142179 = get(K_64836, NM(171), SITE(96383)); ({ const Value t142180[] = {({ const Value t142181[] = {get(i_64837, NM(106), SITE(96384)), Value(e_64842), Value(5.0)}; call(G.hash_226, undefined, t142181, uint32_t(3)); }), ({ const Value t142182[] = {get(i_64837, NM(106), SITE(96385)), Value(e_64842), Value(6.0)}; call(G.hash_226, undefined, t142182, uint32_t(3)); })}; invoke(t142179, NM(269), SITE(96386), t142180, uint32_t(2)); }); }))))}; invoke(t142175, NM(234), SITE(96387), t142176, uint32_t(3)); }); })}; invoke(t142173, NM(233), SITE(96388), t142174, uint32_t(1)); }); })}; invoke(t142171, NM(245), SITE(96389), t142172, uint32_t(2)); }); });
(void)({ const Value t142183 = P14_64840; ({ const Value t142184[] = {Value((a2_64843 + (w_64844 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t142183, NM(82), SITE(96390), t142184, uint32_t(5)); }); });
(void)({ const Value t142185 = P14_64840; ({ const Value t142186[] = {Value(((a2_64843 + (w_64844 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t142185, NM(82), SITE(96391), t142186, uint32_t(5)); }); });
}
} }
(void)({ const Value t142187[] = {K_64836, P14_64840, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_405, undefined, t142187, uint32_t(6)); });
return undefined;
}
// creek 67216
Value w10535(const Call& c) { Globals& G = *now_; (void)c;     Value K_65183 = c[0]; Value P14_65184 = c[1]; Value a2_65185 = c[2]; Value b_65186 = c[3]; Value s2_65187 = c[4]; 
double n3_65188 = 16.0; Value up6_65189 = Value(array()); Value low9_65190 = Value(array());
{ double e_65191 = 0.0;
for (; (e_65191 <= n3_65188); (e_65191 = (e_65191 + 1.0))) {
{
double u_65192 = (e_65191 / n3_65188); Value x_65193 = add(a2_65185, Value(((num(b_65186) - num(a2_65185)) * u_65192))); double w_65194 = (0.17 * Jpow(std::sin((M_PI * u_65192)), 0.5));
(void)({ const Value t143129 = up6_65189; ({ const Value t143130[] = {listed({x_65193, Value((0.05 + (w_65194 * (0.7 + (0.6 * num(({ const Value t143131[] = {s2_65187, Value(e_65191), Value(1.0)}; call(G.hash_226, undefined, t143131, uint32_t(3)); })))))))})}; invoke(t143129, NM(2), SITE(96947), t143130, uint32_t(1)); }); });
(void)({ const Value t143132 = low9_65190; ({ const Value t143133[] = {listed({x_65193, Value((0.02 - (w_65194 * (0.7 + (0.6 * num(({ const Value t143134[] = {s2_65187, Value(e_65191), Value(2.0)}; call(G.hash_226, undefined, t143134, uint32_t(3)); })))))))})}; invoke(t143132, NM(2), SITE(96948), t143133, uint32_t(1)); }); });
}
} }
(void)({ const Value t143135 = P14_65184; ({ const Value t143136[] = {({ Arr* t143137 = array(2); spread(t143137, up6_65189); spread(t143137, ({ const Value t143138 = low9_65190; invoke(t143138, NM(201), SITE(96949), nullptr, uint32_t(0)); })); Value{t143137}; }), ({ const Value t143139 = K_65183; ({ const Value t143140[] = {({ const Value t143141 = K_65183; ({ const Value t143142[] = {get(get(K_65183, NM(171), SITE(96950)), NM(274), SITE(96951)), get(get(K_65183, NM(171), SITE(96952)), NM(78), SITE(96953)), Value(0.4)}; invoke(t143141, NM(234), SITE(96954), t143142, uint32_t(3)); }); })}; invoke(t143139, NM(233), SITE(96955), t143140, uint32_t(1)); }); }), Value(false)}; invoke(t143135, NM(245), SITE(96956), t143136, uint32_t(3)); }); });
(void)({ const Value t143143 = P14_65184; ({ const Value t143144[] = {listed({listed({listed({add(a2_65185, Value(((num(b_65186) - num(a2_65185)) * 0.2))), Value(0.06)}), listed({add(a2_65185, Value(((num(b_65186) - num(a2_65185)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_65185, Value(((num(b_65186) - num(a2_65185)) * 0.55))), Value((-0.03))}), listed({add(a2_65185, Value(((num(b_65186) - num(a2_65185)) * 0.8))), Value(0.0)})})}), ({ const Value t143145 = K_65183; ({ const Value t143146[] = {({ const Value t143147 = K_65183; ({ const Value t143148[] = {get(get(K_65183, NM(171), SITE(96957)), NM(274), SITE(96958)), G.WHITE2_393, Value((0.4 * num(get(get(K_65183, NM(171), SITE(96959)), NM(263), SITE(96960)))))}; invoke(t143147, NM(234), SITE(96961), t143148, uint32_t(3)); }); }), Value(0.7)}; invoke(t143145, NM(233), SITE(96962), t143146, uint32_t(2)); }); }), Value(0.8)}; invoke(t143143, NM(246), SITE(96963), t143144, uint32_t(3)); }); });
{ double e_65195 = 0.0;
for (; (e_65195 < 7.0); (e_65195 = (e_65195 + 1.0))) {
{
Value x_65196 = add(a2_65185, Value(({ double t143151 = (num(b_65186) - num(a2_65185)); (t143151 * (0.06 + (0.88 * num(({ const Value t143150[] = {s2_65187, Value(e_65195), Value(3.0)}; call(G.hash_226, undefined, t143150, uint32_t(3)); }))))); }))); double y_65197 = (truthy(double(i32(e_65195) & i32(1.0))) ? 0.12 : (-0.16)); double k_65198 = (0.14 + (0.16 * num(({ const Value t143152[] = {s2_65187, Value(e_65195), Value(4.0)}; call(G.hash_226, undefined, t143152, uint32_t(3)); }))));
(void)({ const Value t143153 = P14_65184; ({ const Value t143154[] = {listed({listed({Value((num(x_65196) - k_65198)), Value(y_65197)}), listed({Value((num(x_65196) - (k_65198 * 0.6))), Value((y_65197 + (k_65198 * 0.8)))}), listed({add(x_65196, Value((k_65198 * 0.5))), Value((y_65197 + (k_65198 * 0.7)))}), listed({add(x_65196, Value(k_65198)), Value(y_65197)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t143153, NM(245), SITE(96964), t143154, uint32_t(2)); }); });
}
} }
return undefined;
}
// fire 67269
Value w10546(const Call& c) { (void)c;     Value K_65253 = c[0]; Value P14_65254 = c[1]; Value a2_65255 = c[2]; Value b_65256 = c[3]; Value t143222 = c[4]; if (t143222.undef()) t143222 = Value(1.0); Value k_65257 = t143222; 
(void)({ const Value t143223 = P14_65254; ({ const Value t143224[] = {listed({listed({listed({Value((num(a2_65255) - (0.5 * num(k_65257)))), b_65256}), listed({add(a2_65255, Value((0.5 * num(k_65257)))), add(b_65256, Value((0.2 * num(k_65257))))})}), listed({listed({add(a2_65255, Value((0.5 * num(k_65257)))), b_65256}), listed({Value((num(a2_65255) - (0.5 * num(k_65257)))), add(b_65256, Value((0.2 * num(k_65257))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t143223, NM(246), SITE(97013), t143224, uint32_t(3)); }); });
if (less(get(get(K_65253, NM(120), SITE(97014)), NM(103), SITE(97015)), Value(0.4), 1)) {
return undefined;
}
double f3_65258 = (num(get(K_65253, NM(123), SITE(97016))) * 7.0);
(void)({ const Value t143225 = P14_65254; ({ const Value t143226[] = {a2_65255, add(b_65256, Value(0.5)), Value((4.5 * num(k_65257))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_65253, NM(171), SITE(97017)), NM(203), SITE(97018)))))) * (1.0 + (0.1 * std::sin(f3_65258)))))}; invoke(t143225, NM(259), SITE(97019), t143226, uint32_t(5)); }); });
(void)({ const Value t143227 = P14_65254; ({ const Value t143228[] = {listed({listed({Value((num(a2_65255) - (0.36 * num(k_65257)))), add(b_65256, Value(0.1))}), listed({Value((num(a2_65255) - (0.18 * num(k_65257)))), add(b_65256, Value(((0.7 + (0.1 * std::sin(f3_65258))) * num(k_65257))))}), listed({a2_65255, add(b_65256, Value(((0.45 + (0.1 * std::sin((f3_65258 * 1.3)))) * num(k_65257))))}), listed({add(a2_65255, Value((0.12 * num(k_65257)))), add(b_65256, Value(((0.95 + (0.14 * std::sin((f3_65258 * 0.8)))) * num(k_65257))))}), listed({add(a2_65255, Value((0.36 * num(k_65257)))), add(b_65256, Value(0.1))})}), ({ const Value t143229 = K_65253; ({ const Value t143230[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t143229, NM(233), SITE(97020), t143230, uint32_t(2)); }); }), Value(false)}; invoke(t143227, NM(245), SITE(97021), t143228, uint32_t(3)); }); });
(void)({ const Value t143231 = P14_65254; ({ const Value t143232[] = {a2_65255, add(b_65256, Value((1.1 * num(k_65257)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t143231, NM(260), SITE(97022), t143232, uint32_t(7)); }); });
return undefined;
}
// giraffes 70304
Value w10854(const Call& c) { Globals& G = *now_; (void)c;     Value K_66855 = c[0]; Value q2_66856 = c[1]; Value T4_66857 = c[2]; 
Value n3_66858 = ({ const Value t146786[] = {T4_66857, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2162, undefined, t146786, uint32_t(4)); });
if (less(({ const Value t146787 = T4_66857; ({ const Value t146788[] = {Value(3.0)}; invoke(t146787, NM(126), SITE(99078), t146788, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2611(K_66855, q2_66856, T4_66857, TX(1344), n3_66858, 6.5, 1.3, 120.0, made(SHAPE(1713), {Value(function(w10855, "each", 1, {}, 2))}));
} else {
(void)({ double t146789 = (7.0 * num(n3_66858)); f2609(K_66855, q2_66856, T4_66857, TX(1344), n3_66858, t146789, made(SHAPE(1718), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// bikeman 70474
Value w10894(const Call& c) { (void)c;     Value K_67023 = c[0]; Value q2_67024 = c[1]; Value T4_67025 = c[2]; 
double far7_67026 = 90.0; double v_67027 = 4.2; double u_67028 = Jmod(num(({ double t147105 = ((num(get(K_67023, NM(123), SITE(99274))) * v_67027) / far7_67026); add(Value(t147105), ({ const Value t147103 = T4_67025; ({ const Value t147104[] = {Value(1.0)}; invoke(t147103, NM(126), SITE(99275), t147104, uint32_t(1)); }); })); })), 2.0); double dir_67029 = ((u_67028 < 1.0) ? 1.0 : (-1.0)); double a2_67030 = (((u_67028 < 1.0) ? u_67028 : (2.0 - u_67028)) * far7_67026); Value k_67031 = ({ const Value t147106 = T4_67025; ({ const Value t147107[] = {Value(2.0)}; invoke(t147106, NM(126), SITE(99276), t147107, uint32_t(1)); }); });
(void)({ double t147108 = (num(add(get(q2_67024, NM(77), SITE(99277)), Value(a2_67030))) - (far7_67026 / 2.0)); Value t147109 = get(q2_67024, NM(108), SITE(99278)); Value t147110 = Value(function(w10895, "", 1, {k_67031, T4_67025}, 2)); f2614(K_67023, t147108, t147109, dir_67029, a2_67030, t147110, get(q2_67024, NM(110), SITE(99279))); });
return undefined;
}
// sheepfold 71173
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value K_67498 = c[0]; Value i_67499 = c[1]; Value T4_67500 = c[2]; 
if (!truthy(({ const Value t148635[] = {K_67498, i_67499, Value((-18.0)), Value(18.0)}; call(G.wide2_2182, undefined, t148635, uint32_t(4)); }))) {
return undefined;
}
Value P14_67501 = ({ const Value t148636[] = {K_67498, i_67499, T4_67500}; call(G.at5_2181, undefined, t148636, uint32_t(3)); }); Value s2_67502 = ({ const Value t148637 = T4_67500; ({ const Value t148638[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t148637, NM(240), SITE(100276), t148638, uint32_t(1)); }); });
(void)({ const Value t148639 = K_67498; ({ const Value t148640[] = {made(SHAPE(1754), {get(i_67499, NM(77), SITE(100277)), add(get(i_67499, NM(108), SITE(100278)), Value(1.0)), get(i_67499, NM(106), SITE(100279)), get(T4_67500, NM(126), SITE(100280)), TX(1235)}), TX(1235), made(SHAPE(1253), {Value(9.0), Value(16.0)})}; invoke(t148639, NM(1447), SITE(100281), t148640, uint32_t(3)); }); });
Value l_67503 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_67504 = 0.0;
for (; (e_67504 <= 22.0); (e_67504 = (e_67504 + 1.0))) {
(void)({ const Value t148642 = l_67503; ({ const Value t148643[] = {listed({Value(((-11.0) + e_67504)), Value((0.95 + (0.14 * num(({ const Value t148644[] = {get(i_67499, NM(106), SITE(100282)), Value(e_67504)}; call(G.hash_226, undefined, t148644, uint32_t(2)); })))))})}; invoke(t148642, NM(2), SITE(100283), t148643, uint32_t(1)); }); });
} }
(void)({ const Value t148645 = l_67503; ({ const Value t148646[] = {listed({Value(11.0), Value(0.0)})}; invoke(t148645, NM(2), SITE(100284), t148646, uint32_t(1)); }); });
(void)({ const Value t148647 = P14_67501; ({ const Value t148648[] = {l_67503, s2_67502}; invoke(t148647, NM(245), SITE(100285), t148648, uint32_t(2)); }); });
(void)({ const Value t148649 = P14_67501; ({ const Value t148650[] = {({ Arr* t148651 = array(2); t148651->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t148651, ({ const Value t148652 = global(NM(154), SITE(100286)); ({ const Value t148653[] = {made(SHAPE(11), {Value(20.0)}), Value(function(w10985, "", 2, {}, 2))}; invoke(t148652, NM(100), SITE(100287), t148653, uint32_t(2)); }); })); Value{t148651}; }), ({ const Value t148654[] = {K_67498}; call(G.SKIRT_2178, undefined, t148654, uint32_t(1)); }), Value(0.7)}; invoke(t148649, NM(246), SITE(100288), t148650, uint32_t(3)); }); });
(void)({ const Value t148655[] = {K_67498, P14_67501, get(T4_67500, NM(240), SITE(100289)), get(i_67499, NM(106), SITE(100290)), made(SHAPE(1755), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_6242, undefined, t148655, uint32_t(5)); });
(void)({ const Value t148656 = K_67498; ({ const Value t148657[] = {Value((num(get(i_67499, NM(77), SITE(100291))) - 13.0)), get(i_67499, NM(108), SITE(100292)), ({ Obj* t148658 = object(4); copyInto(t148658, ({ const Value t148659 = K_67498; ({ const Value t148660[] = {Value(Jmod(num(get(i_67499, NM(106), SITE(100293))), 47.0))}; invoke(t148659, NM(353), SITE(100294), t148660, uint32_t(1)); }); })); t148658->put(NM(143), Value(2.0)); t148658->put(NM(144), TX(7999)); t148658->put(NM(57), TX(934)); Value{t148658}; })}; invoke(t148656, NM(125), SITE(100295), t148657, uint32_t(3)); }); });
(void)({ const Value t148661 = K_67498; ({ const Value t148662[] = {TX(513), Value((num(get(i_67499, NM(77), SITE(100296))) - 15.0)), get(i_67499, NM(108), SITE(100297)), made(SHAPE(1649), {Value(1.0), TX(7971), Value((num(get(K_67498, NM(123), SITE(100298))) * 5.0))})}; invoke(t148661, NM(946), SITE(100299), t148662, uint32_t(4)); }); });
return undefined;
}
// lanterns 72594
Value w11118(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68093 = c[0]; 
const Value t150489 = S37_68093; needObject(t150489); Value P14_68094 = get(t150489, NM(633), SITE(101486)); Value mat5_68095 = get(t150489, NM(240), SITE(101487)); Value K_68096 = get(t150489, NM(988), SITE(101488));
(void)({ const Value t150490 = P14_68094; ({ const Value t150491[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_68093, NM(621), SITE(101489)), get(S37_68093, NM(546), SITE(101490))}; invoke(t150490, NM(246), SITE(101491), t150491, uint32_t(3)); }); });
{ double e_68097 = 0.0;
for (; (e_68097 < 5.0); (e_68097 = (e_68097 + 1.0))) {
{
double x_68098 = ((-1.5) + (e_68097 * 0.76)); double h4_68099 = (1.9 - (0.28 * double(i32(e_68097) & i32(1.0)))); Value q2_68100 = ({ Value t150493 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t150493, Jmod(e_68097, 3.0)); });
(void)({ const Value t150494 = P14_68094; ({ const Value t150495[] = {listed({listed({listed({Value(x_68098), Value(2.35)}), listed({Value(x_68098), Value((h4_68099 + 0.26))})})}), get(S37_68093, NM(239), SITE(101492)), Value(0.8)}; invoke(t150494, NM(246), SITE(101493), t150495, uint32_t(3)); }); });
(void)({ const Value t150496 = P14_68094; ({ const Value t150497[] = {listed({listed({Value((x_68098 - 0.09)), Value((h4_68099 - 0.3))}), listed({Value((x_68098 - 0.2)), Value(h4_68099)}), listed({Value((x_68098 - 0.1)), Value((h4_68099 + 0.26))}), listed({Value((x_68098 + 0.1)), Value((h4_68099 + 0.26))}), listed({Value((x_68098 + 0.2)), Value(h4_68099)}), listed({Value((x_68098 + 0.09)), Value((h4_68099 - 0.3))})}), ({ const Value t150498 = K_68096; ({ const Value t150499[] = {({ const Value t150500 = K_68096; ({ const Value t150501[] = {({ const Value t150502 = get(K_68096, NM(171), SITE(101494)); ({ const Value t150503[] = {q2_68100}; invoke(t150502, NM(267), SITE(101495), t150503, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t150504 = (0.8 * num(get(S37_68093, NM(204), SITE(101496)))); (t150504 * num(get(S37_68093, NM(924), SITE(101497)))); }))}; invoke(t150500, NM(234), SITE(101498), t150501, uint32_t(3)); }); })}; invoke(t150498, NM(233), SITE(101499), t150499, uint32_t(1)); }); })}; invoke(t150496, NM(245), SITE(101500), t150497, uint32_t(2)); }); });
if (less(get(S37_68093, NM(204), SITE(101501)), Value(0.03), 1)) {
(void)({ const Value t150505[] = {K_68096, ({ const Value t150506 = P14_68094; ({ const Value t150507[] = {Value(x_68098)}; invoke(t150506, NM(83), SITE(101502), t150507, uint32_t(1)); }); }), ({ const Value t150508 = P14_68094; ({ const Value t150509[] = {Value(h4_68099)}; invoke(t150508, NM(241), SITE(101503), t150509, uint32_t(1)); }); }), Value((1.3 * num(get(S37_68093, NM(235), SITE(101504))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t150510 = (0.34 * num(get(S37_68093, NM(204), SITE(101505)))); (t150510 * num(get(S37_68093, NM(924), SITE(101506)))); }))}; call(G.glow_1893, undefined, t150505, uint32_t(6)); });
}
}
} }
(void)({ const Value t150511 = S37_68093; ({ const Value t150512[] = {Value(function(w11119, "", 0, {P14_68094, mat5_68095, S37_68093}, 2))}; invoke(t150511, NM(1034), SITE(101507), t150512, uint32_t(1)); }); });
(void)({ const Value t150513[] = {S37_68093, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_2209, undefined, t150513, uint32_t(4)); });
(void)({ const Value t150514[] = {S37_68093, Value(2.5)}; call(G.seller_2218, undefined, t150514, uint32_t(2)); });
(void)({ const Value t150515[] = {S37_68093, listed({Value((-0.6))})}; call(G.buyers_2219, undefined, t150515, uint32_t(2)); });
return undefined;
}
// sheen 73108
Value w11191(const Call& c) { Globals& G = *now_; (void)c;     Value K_68399 = c[0]; 
const Value t151121 = K_68399; needObject(t151121); Value c2_68400 = get(t151121, NM(128), SITE(101799)); Value L3_68401 = get(t151121, NM(171), SITE(101800)); Value css12_68402 = get(t151121, NM(233), SITE(101801)); Value mixc16_68403 = get(t151121, NM(234), SITE(101802));
if (truthy(get(K_68399, NM(3022), SITE(101803)))) {
return get(K_68399, NM(3022), SITE(101804));
}
double w_68404 = ({ Value t151122 = get(K_68399, NM(300), SITE(101805)); (num(t151122) - num(get(get(K_68399, NM(82), SITE(101806)), NM(7), SITE(101807)))); }); Value o_68405 = (less(get(get(get(K_68399, NM(321), SITE(101816)), NM(262), SITE(101817)), NM(324), SITE(101818)), Value((-0.03)), 1) ? get(get(K_68399, NM(321), SITE(101808)), NM(262), SITE(101809)) : ((less(get(get(get(K_68399, NM(321), SITE(101812)), NM(325), SITE(101813)), NM(324), SITE(101814)), Value(0.0), 1) && less(get(L3_68401, NM(326), SITE(101815)), Value(0.4), 1)) ? get(get(K_68399, NM(321), SITE(101810)), NM(325), SITE(101811)) : null)); Value base10_68406 = ({ const Value t151123[] = {({ const Value t151124[] = {get(L3_68401, NM(274), SITE(101819)), get(L3_68401, NM(13), SITE(101820)), Value(0.3)}; call(mixc16_68403, undefined, t151124, uint32_t(3)); }), ({ const Value t151125 = L3_68401; ({ const Value t151126[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t151125, NM(267), SITE(101821), t151126, uint32_t(1)); }); }), Value(0.16)}; call(mixc16_68403, undefined, t151123, uint32_t(3)); });
double d_68407 = (truthy(o_68405) ? ({ Value t151129 = get(o_68405, NM(327), SITE(101822)); (num(t151129) - (num(({ const Value t151127 = get(K_68399, NM(119), SITE(101823)); ({ const Value t151128[] = {get(K_68399, NM(77), SITE(101824))}; invoke(t151127, NM(411), SITE(101825), t151128, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_68407 = ({ double t151132 = d_68407; (t151132 - ({ double t151131 = G.TAU39_2230; (t151131 * Jround(({ double t151130 = d_68407; (t151130 / G.TAU39_2230); }))); })); }));
if ((std::fabs(d_68407) > 1.2)) {
return ({ const Value t151134 = ({ const Value t151133[] = {base10_68406}; call(css12_68402, undefined, t151133, uint32_t(1)); }); set(K_68399, NM(3022), t151134, SITE(101826)); t151134; });
}
Value x_68408 = ({ Value t151137 = add(get(get(K_68399, NM(82), SITE(101827)), NM(7), SITE(101828)), Value((w_68404 / 2.0))); add(t151137, Value(({ Value t151136 = get(K_68399, NM(181), SITE(101829)); (num(t151136) * std::tan(num(({ const Value t151135[] = {Value(d_68407), Value((-1.2)), Value(1.2)}; call(G.clamp4_222, undefined, t151135, uint32_t(3)); })))); }))); }); Value g_68409 = ({ const Value t151138 = c2_68400; ({ const Value t151139[] = {Value((num(x_68408) - 170.0)), Value(0.0), add(x_68408, Value(170.0)), Value(0.0)}; invoke(t151138, NM(265), SITE(101830), t151139, uint32_t(4)); }); }); double a2_68410 = ({ double t151140 = (1.0 - (0.9 * num(get(get(K_68399, NM(120), SITE(101831)), NM(186), SITE(101832))))); (t151140 * (equal(o_68405, get(get(K_68399, NM(321), SITE(101835)), NM(262), SITE(101836))) ? (0.3 + (0.6 * num(get(L3_68401, NM(1318), SITE(101833))))) : (0.4 * num(get(o_68405, NM(204), SITE(101834)))))); }); Value hot3_68411 = (equal(o_68405, get(get(K_68399, NM(321), SITE(101839)), NM(262), SITE(101840))) ? ({ const Value t151141[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L3_68401, NM(314), SITE(101837)), get(L3_68401, NM(1318), SITE(101838))}; call(mixc16_68403, undefined, t151141, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t151142 = g_68409; ({ const Value t151143[] = {Value(0.0), ({ const Value t151144[] = {base10_68406}; call(css12_68402, undefined, t151144, uint32_t(1)); })}; invoke(t151142, NM(43), SITE(101841), t151143, uint32_t(2)); }); });
(void)({ const Value t151145 = g_68409; ({ const Value t151146[] = {Value(0.36), ({ const Value t151147[] = {({ const Value t151148[] = {base10_68406, hot3_68411, Value((a2_68410 * 0.3))}; call(mixc16_68403, undefined, t151148, uint32_t(3)); })}; call(css12_68402, undefined, t151147, uint32_t(1)); })}; invoke(t151145, NM(43), SITE(101842), t151146, uint32_t(2)); }); });
(void)({ const Value t151149 = g_68409; ({ const Value t151150[] = {Value(0.5), ({ const Value t151151[] = {({ const Value t151152[] = {base10_68406, hot3_68411, Value(a2_68410)}; call(mixc16_68403, undefined, t151152, uint32_t(3)); })}; call(css12_68402, undefined, t151151, uint32_t(1)); })}; invoke(t151149, NM(43), SITE(101843), t151150, uint32_t(2)); }); });
(void)({ const Value t151153 = g_68409; ({ const Value t151154[] = {Value(0.64), ({ const Value t151155[] = {({ const Value t151156[] = {base10_68406, hot3_68411, Value((a2_68410 * 0.3))}; call(mixc16_68403, undefined, t151156, uint32_t(3)); })}; call(css12_68402, undefined, t151155, uint32_t(1)); })}; invoke(t151153, NM(43), SITE(101844), t151154, uint32_t(2)); }); });
(void)({ const Value t151157 = g_68409; ({ const Value t151158[] = {Value(1.0), ({ const Value t151159[] = {base10_68406}; call(css12_68402, undefined, t151159, uint32_t(1)); })}; invoke(t151157, NM(43), SITE(101845), t151158, uint32_t(2)); }); });
return ({ const Value t151160 = g_68409; set(K_68399, NM(3022), t151160, SITE(101846)); t151160; });
}
// cape 77210
Value w11433(const Call& c) { Globals& G = *now_; (void)c;     Value X_70390 = c[0]; Value z_70391 = c[1]; Value base10_70392 = c[2]; Value k_70393 = c[3]; Value sd_70394 = c[4]; Value w_70395 = c[5]; Value land_70396 = c[6]; 
Value n3_70397 = ({ const Value t156935[] = {sd_70394, k_70393, X_70390, z_70391}; call(G.roll_2357, undefined, t156935, uint32_t(4)); }); double off3_70398 = Jmax(0.0, (num(z_70391) - 45.0)); Value side7_70399 = ({ const Value t156936[] = {sd_70394, Value(616.0), Value((num(X_70390) / 5200.0))}; call(G.noise_227, undefined, t156936, uint32_t(3)); }); Value low9_70400 = ({ Value t156938 = add(base10_70392, Value(((num(({ const Value t156937[] = {Value(off3_70398), Value(10.0), Value(220.0)}; call(G.ease_225, undefined, t156937, uint32_t(3)); })) * 3.0) * num(n3_70397)))); add(t156938, Value(((Jmin(off3_70398, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_70397)))))); });
if (less(z_70391, Value(2400.0), 0)) {
return low9_70400;
}
Value a2_70401 = ({ const Value t156939[] = {sd_70394, k_70393, Value((num(X_70390) / ((num(z_70391) * 0.2) + 700.0)))}; call(G.ridge4_2358, undefined, t156939, uint32_t(3)); }); Value b_70402 = ({ const Value t156940[] = {sd_70394, add(k_70393, Value(40.0)), Value((num(X_70390) / ((num(z_70391) * 0.06) + 190.0)))}; call(G.ridge4_2358, undefined, t156940, uint32_t(3)); }); double high4_70403 = (less(z_70391, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_70399))));
double top2_70404 = high4_70403; double most_70405 = 9999.0;
if (less(z_70391, Value(20000.0), 0)) {
{
for (Walk t156941(({ const Value t156942 = get(land_70396, NM(334), SITE(105566)); ({ const Value t156943[] = {Value((num(X_70390) - 6000.0)), add(X_70390, Value(6000.0))}; invoke(t156942, NM(74), SITE(105567), t156943, uint32_t(2)); }); })); t156941.next();) { Value q2_70406 = t156941.now();
if (equal(get(q2_70406, NM(56), SITE(105568)), TX(2085))) {
{
double a3_70407 = ({ double t156944 = std::fabs((num(X_70390) - num(get(q2_70406, NM(77), SITE(105569))))); (t156944 / num(get(q2_70406, NM(345), SITE(105570)))); });
if (less(z_70391, get(q2_70406, NM(553), SITE(105571)), 0)) {
(void)(most_70405 = ({ double t156949 = most_70405; Jmin(t156949, num(({ Value t156948 = ({ Value t156946 = ({ Value t156945 = add(get(q2_70406, NM(171), SITE(105572)), Value(0.6)); add(t156945, Value(((num(get(q2_70406, NM(553), SITE(105573))) - num(z_70391)) * 0.07))); }); add(t156946, Value(((Jmax(0.0, (a3_70407 - 1.0)) * num(get(q2_70406, NM(345), SITE(105574)))) * 0.22))); }); add(t156948, Value((1800.0 * num(({ const Value t156947[] = {Value(a3_70407), Value(1.6), Value(3.2)}; call(G.ease_225, undefined, t156947, uint32_t(3)); }))))); }))); }));
} else {
(void)(top2_70404 = ({ double t156951 = top2_70404; (t156951 * num(({ const Value t156950[] = {Value(a3_70407), Value(0.85), Value(1.55)}; call(G.ease_225, undefined, t156950, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t156956 = most_70405; Jmin(t156956, num(add(low9_70400, Value(({ double t156955 = ({ double t156953 = top2_70404; (t156953 * num(({ const Value t156952[] = {Value(std::log(num(z_70391))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_225, undefined, t156952, uint32_t(3)); }))); }); (t156955 * ({ double t156954 = (0.34 + (0.56 * Jpow(num(a2_70401), 1.6))); (t156954 + (((0.22 * num(b_70402)) * num(b_70402)) * num(a2_70401))); })); }))))); }));
}
// minaret 78047
Value w11484(const Call& c) { Globals& G = *now_; (void)c;     Value K_70757 = c[0]; Value i_70758 = c[1]; Value T4_70759 = c[2]; 
Value P14_70760 = ({ const Value t157904[] = {K_70757, i_70758, T4_70759}; call(G.PT2_2351, undefined, t157904, uint32_t(3)); }); Value col_70761 = ({ const Value t157905 = T4_70759; ({ const Value t157906[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t157905, NM(240), SITE(106071), t157906, uint32_t(1)); }); }); Value g_70762 = ({ const Value t157907 = T4_70759; ({ const Value t157908[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t157907, NM(240), SITE(106072), t157908, uint32_t(1)); }); }); Value pale2_70763 = ({ const Value t157909 = T4_70759; ({ const Value t157910[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t157909, NM(240), SITE(106073), t157910, uint32_t(1)); }); });
(void)({ const Value t157911 = P14_70760; ({ const Value t157912[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t157913 = T4_70759; ({ const Value t157914[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t157913, NM(240), SITE(106074), t157914, uint32_t(1)); }); })}; invoke(t157911, NM(82), SITE(106075), t157912, uint32_t(5)); }); });
(void)({ const Value t157915 = P14_70760; ({ const Value t157916[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_70762}; invoke(t157915, NM(82), SITE(106076), t157916, uint32_t(5)); }); });
{ double e_70764 = 0.0;
for (; (e_70764 < 4.0); (e_70764 = (e_70764 + 1.0))) {
(void)({ const Value t157918 = P14_70760; ({ const Value t157919[] = {listed({listed({Value(((-8.8) + (e_70764 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_70764 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_70764 * 3.3))), Value(4.0), Value(((-7.8) + (e_70764 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_70764 * 3.3))), Value(4.0), Value(((-6.8) + (e_70764 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_70764 * 3.3))), Value(0.0)})}), ((e_70764 == 2.0) ? ({ const Value t157920 = T4_70759; ({ const Value t157921[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t157920, NM(240), SITE(106077), t157921, uint32_t(1)); }); }) : ({ const Value t157922[] = {K_70757, Value((0.1 + (0.15 * e_70764))), G.OIL_2349}; call(G.pane3_2240, undefined, t157922, uint32_t(3)); }))}; invoke(t157918, NM(481), SITE(106078), t157919, uint32_t(2)); }); });
} }
(void)({ const Value t157923 = P14_70760; ({ const Value t157924[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_70761}; invoke(t157923, NM(82), SITE(106079), t157924, uint32_t(5)); }); });
{ double y_70765 = 0.0;
for (; (y_70765 < 3.0); (y_70765 = (y_70765 + 1.0))) {
for (Walk t157926(listed({Value(0.0), Value(1.0)})); t157926.next();) { Value d_70766 = t157926.now();
(void)({ const Value t157927 = P14_70760; ({ const Value t157928[] = {listed({listed({Value((5.0 + (num(d_70766) * 2.5))), Value((8.0 + (y_70765 * 6.0)))}), listed({Value((5.0 + (num(d_70766) * 2.5))), Value((9.6 + (y_70765 * 6.0)))}), listed({Value((4.8 + (num(d_70766) * 2.5))), Value((10.8 + (y_70765 * 6.0))), Value((5.9 + (num(d_70766) * 2.5))), Value((11.0 + (y_70765 * 6.0)))}), listed({Value((7.0 + (num(d_70766) * 2.5))), Value((10.8 + (y_70765 * 6.0))), Value((6.8 + (num(d_70766) * 2.5))), Value((9.6 + (y_70765 * 6.0)))}), listed({Value((6.8 + (num(d_70766) * 2.5))), Value((8.0 + (y_70765 * 6.0)))})}), ({ const Value t157929[] = {K_70757, Value((0.2 + (0.1 * y_70765))), G.OIL_2349}; call(G.pane3_2240, undefined, t157929, uint32_t(3)); })}; invoke(t157927, NM(481), SITE(106080), t157928, uint32_t(2)); }); });
}
} }
(void)({ const Value t157930 = P14_70760; ({ const Value t157931[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_70762}; invoke(t157930, NM(82), SITE(106081), t157931, uint32_t(5)); }); });
{ double e_70767 = 0.0;
for (; (e_70767 < 5.0); (e_70767 = (e_70767 + 1.0))) {
(void)({ const Value t157933 = P14_70760; ({ const Value t157934[] = {Value((4.1 + (e_70767 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_70761}; invoke(t157933, NM(82), SITE(106082), t157934, uint32_t(5)); }); });
} }
(void)({ const Value t157935 = P14_70760; ({ const Value t157936[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_70761}; invoke(t157935, NM(82), SITE(106083), t157936, uint32_t(5)); }); });
(void)({ const Value t157937 = P14_70760; ({ const Value t157938[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_70762}; invoke(t157937, NM(82), SITE(106084), t157938, uint32_t(5)); }); });
(void)({ const Value t157939 = P14_70760; ({ const Value t157940[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_70763}; invoke(t157939, NM(481), SITE(106085), t157940, uint32_t(2)); }); });
(void)({ const Value t157941 = P14_70760; ({ const Value t157942[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t157943 = T4_70759; ({ const Value t157944[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t157943, NM(240), SITE(106086), t157944, uint32_t(1)); }); }), Value(1.2)}; invoke(t157941, NM(246), SITE(106087), t157942, uint32_t(3)); }); });
for (Walk t157945(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t157945.next();) { const Value t157946 = listOf(t157945.now()); Value y_70768 = element(t157946, 0.0); Value s2_70769 = element(t157946, 1.0);
(void)({ const Value t157947 = P14_70760; ({ const Value t157948[] = {Value(7.2), y_70768, s2_70769, ({ const Value t157949 = T4_70759; ({ const Value t157950[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t157949, NM(240), SITE(106088), t157950, uint32_t(1)); }); })}; invoke(t157947, NM(231), SITE(106089), t157948, uint32_t(4)); }); });
}
if (less(get(get(K_70757, NM(171), SITE(106090)), NM(203), SITE(106091)), Value(0.01), 1)) {
(void)({ const Value t157951[] = {K_70757, ({ const Value t157952 = P14_70760; ({ const Value t157953[] = {Value(7.2)}; invoke(t157952, NM(83), SITE(106092), t157953, uint32_t(1)); }); }), ({ const Value t157954 = P14_70760; ({ const Value t157955[] = {Value(26.0)}; invoke(t157954, NM(241), SITE(106093), t157955, uint32_t(1)); }); }), Value((11.0 * num(get(T4_70759, NM(235), SITE(106094))))), G.OIL_2349, Value((0.34 * num(get(get(K_70757, NM(171), SITE(106095)), NM(203), SITE(106096)))))}; call(G.glow2_2242, undefined, t157951, uint32_t(6)); });
}
return undefined;
}
// granaries 78115
Value w11489(const Call& c) { Globals& G = *now_; (void)c;     Value K_70809 = c[0]; Value i_70810 = c[1]; Value T4_70811 = c[2]; 
const Value t158081 = T4_70811; needObject(t158081); Value r_70812 = get(t158081, NM(126), SITE(106158)); Value P14_70813 = ({ const Value t158082[] = {K_70809, T4_70811, ({ const Value t158083[] = {T4_70811}; call(G.flip_2353, undefined, t158083, uint32_t(1)); })}; call(G.P02_2350, undefined, t158082, uint32_t(3)); }); Value hat3_70814 = ({ const Value t158084 = T4_70811; ({ const Value t158085[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t158084, NM(240), SITE(106159), t158085, uint32_t(1)); }); });
{ Box* e_70815 = box(Value(0.0));
for (bool t158086 = false;; t158086 = true) { if (t158086) { e_70815 = box(e_70815->v); (e_70815->v = Value((num(e_70815->v) + 1.0)));
 } if (!less(e_70815->v, Value(4.0), 0)) break;
{
Value Q2_70816 = ({ const Value t158087[] = {K_70809, ({ const Value t158088 = P14_70813; ({ const Value t158089[] = {Value(((-26.0) + (num(e_70815->v) * 17.0)))}; invoke(t158088, NM(83), SITE(106160), t158089, uint32_t(1)); }); }), ({ const Value t158090 = P14_70813; ({ const Value t158091[] = {Value(0.0)}; invoke(t158090, NM(241), SITE(106161), t158091, uint32_t(1)); }); }), get(T4_70811, NM(235), SITE(106162)), get(T4_70811, NM(48), SITE(106163))}; call(G.pen5_2241, undefined, t158087, uint32_t(5)); });
(void)({ Value t158096 = get(T4_70811, NM(240), SITE(106164)); Value t158097 = Value(function(w11490, "", 1, {r_70812, Value(reinterpret_cast<uint64_t>(e_70815), 0)}, 2)); double t158098 = (7.0 + (2.0 * num(({ const Value t158092[] = {e_70815->v}; call(r_70812, undefined, t158092, uint32_t(1)); })))); Value t158099 = add(Value(3.0), ({ const Value t158093[] = {add(e_70815->v, Value(5.0))}; call(r_70812, undefined, t158093, uint32_t(1)); })); f2855(K_70809, Q2_70816, t158096, t158097, Value(t158098), t158099, ({ Value t158095 = G.MUD_2367; element(t158095, double(i32((num(({ const Value t158094[] = {add(e_70815->v, Value(10.0))}; call(r_70812, undefined, t158094, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_70818 = 0.0;
for (; (e_70818 < 8.0); (e_70818 = (e_70818 + 1.0))) {
{
double a2_70819 = ({ double t158102 = ((-30.0) + (e_70818 * 8.4)); (t158102 + (2.0 * num(({ const Value t158101[] = {Value((e_70818 + 20.0))}; call(r_70812, undefined, t158101, uint32_t(1)); })))); }); double h4_70820 = (2.6 + (1.4 * num(({ const Value t158103[] = {Value((e_70818 + 30.0))}; call(r_70812, undefined, t158103, uint32_t(1)); })))); double w_70821 = (1.3 + (0.3 * num(({ const Value t158104[] = {Value((e_70818 + 40.0))}; call(r_70812, undefined, t158104, uint32_t(1)); }))));
(void)({ const Value t158105 = P14_70813; ({ const Value t158106[] = {listed({listed({listed({Value((a2_70819 - (w_70821 * 0.7))), Value(0.0)}), listed({Value((a2_70819 - (w_70821 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_70819 + (w_70821 * 0.7))), Value(0.0)}), listed({Value((a2_70819 + (w_70821 * 0.7))), Value(0.5)})})}), ({ const Value t158107 = T4_70811; ({ const Value t158108[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t158107, NM(240), SITE(106165), t158108, uint32_t(1)); }); }), Value(1.6)}; invoke(t158105, NM(246), SITE(106166), t158106, uint32_t(3)); }); });
(void)({ const Value t158109 = P14_70813; ({ const Value t158110[] = {listed({listed({Value((a2_70819 - w_70821)), Value(0.4)}), listed({Value((a2_70819 - (w_70821 * 1.15))), Value((h4_70820 * 0.7)), Value((a2_70819 - (w_70821 * 0.8))), Value(h4_70820)}), listed({Value((a2_70819 + (w_70821 * 0.8))), Value(h4_70820)}), listed({Value((a2_70819 + (w_70821 * 1.15))), Value((h4_70820 * 0.7)), Value((a2_70819 + w_70821)), Value(0.4)})}), ({ const Value t158111 = T4_70811; ({ const Value t158112[] = {({ Value t158114 = G.MUD_2367; element(t158114, double(i32((num(({ const Value t158113[] = {Value((e_70818 + 50.0))}; call(r_70812, undefined, t158113, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t158111, NM(240), SITE(106167), t158112, uint32_t(1)); }); })}; invoke(t158109, NM(481), SITE(106168), t158110, uint32_t(2)); }); });
(void)({ const Value t158115 = P14_70813; ({ const Value t158116[] = {listed({listed({Value((a2_70819 - (w_70821 * 1.3))), Value((h4_70820 - 0.3))}), listed({Value(a2_70819), Value((h4_70820 + 2.1))}), listed({Value((a2_70819 + (w_70821 * 1.3))), Value((h4_70820 - 0.3))})}), hat3_70814}; invoke(t158115, NM(245), SITE(106169), t158116, uint32_t(2)); }); });
(void)({ const Value t158117 = P14_70813; ({ const Value t158118[] = {Value((a2_70819 - 0.25)), Value((h4_70820 * 0.6)), Value(0.5), Value(0.5), ({ const Value t158119[] = {K_70809, Value(0.5)}; call(G.shade6_2352, undefined, t158119, uint32_t(2)); })}; invoke(t158117, NM(82), SITE(106170), t158118, uint32_t(5)); }); });
}
} }
(void)({ Value t158121 = ({ Value t158120 = get(i_70810, NM(77), SITE(106171)); add(t158120, Value((num(get(P14_70813, NM(114), SITE(106172))) * 36.0))); }); Value t158122 = add(get(i_70810, NM(108), SITE(106173)), Value(1.0)); double t158123 = double(i32(num(get(i_70810, NM(106), SITE(106174)))) & i32(7.0)); f2608(K_70809, TX(73), t158121, t158122, Value(8.0), Value(t158123), get(T4_70811, NM(240), SITE(106175)), undefined, undefined); });
(void)({ const Value t158124[] = {K_70809, ({ const Value t158125[] = {K_70809, get(i_70810, NM(106), SITE(106176))}; call(G.day10_2144, undefined, t158125, uint32_t(2)); }), Value(function(w11491, "", 0, {K_70809, i_70810}, 2))}; call(G.show_2146, undefined, t158124, uint32_t(3)); });
return undefined;
}
// dryDay2 78651
Value w11553(const Call& c) { Globals& G = *now_; (void)c;     Value e_71207 = c[0]; 
return ({ const Value t159264 = ({ const Value t159263[] = {e_71207}; call(G.day11_2387, undefined, t159263, uint32_t(1)); }); !truthy(t159264) ? t159264 : Value(less(get(get(e_71207, NM(120), SITE(106940)), NM(103), SITE(106941)), Value(0.1), 0)); });
}
// sand2 78700
Value w11566(const Call& c) { Globals& G = *now_; (void)c;     Value X_71291 = c[0]; Value z_71292 = c[1]; Value base10_71293 = c[2]; Value k_71294 = c[3]; Value sd_71295 = c[4]; 
Value n3_71296 = ({ const Value t159361[] = {sd_71295, k_71294, X_71291, z_71292}; call(G.roll2_2393, undefined, t159361, uint32_t(4)); }); double off3_71297 = Jmax(0.0, (num(z_71292) - 45.0)); Value low9_71298 = add(add(base10_71293, Value(((num(({ const Value t159362[] = {Value(off3_71297), Value(10.0), Value(200.0)}; call(G.ease_225, undefined, t159362, uint32_t(3)); })) * 1.2) * num(n3_71296)))), Value((off3_71297 * 0.003)));
if (less(z_71292, Value(420.0), 0)) {
return low9_71298;
}
double w_71299 = ((num(z_71292) * 0.2) + 260.0); double a2_71300 = (1.0 - std::fabs(num(({ const Value t159363[] = {sd_71295, add(k_71294, Value(100.0)), Value((num(X_71291) / w_71299))}; call(G.noise_227, undefined, t159363, uint32_t(3)); })))); double b_71301 = (1.0 - std::fabs(num(({ const Value t159364[] = {sd_71295, add(k_71294, Value(120.0)), Value((num(X_71291) / (w_71299 * 0.42)))}; call(G.noise_227, undefined, t159364, uint32_t(3)); })))); Value on13_71302 = ({ const Value t159365[] = {({ const Value t159366[] = {sd_71295, add(k_71294, Value(160.0)), Value((num(X_71291) / 5200.0))}; call(G.noise_227, undefined, t159366, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_225, undefined, t159365, uint32_t(3)); }); double tall2_71303 = (less(z_71292, Value(700.0), 0) ? 26.0 : (less(z_71292, Value(1300.0), 0) ? 70.0 : (less(z_71292, Value(2600.0), 0) ? 130.0 : (less(z_71292, Value(5000.0), 0) ? 200.0 : (less(z_71292, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_71298, Value(({ double t159367 = ((tall2_71303 * num(on13_71302)) * ((0.1 + (0.66 * Jpow(a2_71300, 2.2))) + (((0.26 * b_71301) * b_71301) * a2_71300))); (t159367 * (less(z_71292, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// capeGreen 78706
Value w11567(const Call& c) { Globals& G = *now_; (void)c;     Value d_71304 = c[0]; 
return Value(({ Value t159370 = ({ const Value t159368[] = {d_71304, Value(110.0), Value(165.0)}; call(G.ease_225, undefined, t159368, uint32_t(3)); }); (num(t159370) * (1.0 - num(({ const Value t159369[] = {d_71304, Value(285.0), Value(330.0)}; call(G.ease_225, undefined, t159369, uint32_t(3)); })))); }));
}
// function 80192
Value w11655(const Call& c) { Globals& G = *now_; (void)c;   const Value X_71478 = c.fn->held_()[0]; const Value w_71479 = c.fn->held_()[1];  Value q2_71480 = c[0]; 
return Value(((equal(get(q2_71480, NM(56), SITE(107217)), TX(172)) && less(get(q2_71480, NM(108), SITE(107218)), Value(90.0), 0)) && ({ double t159819 = std::fabs((num(X_71478) - num(get(q2_71480, NM(77), SITE(107219))))); less(Value(t159819), add(({ const Value t159818 = ({ Value t159817 = G.WIDE6_2427; element(t159817, get(q2_71480, NM(85), SITE(107220))); }); truthy(t159818) ? t159818 : Value(9.0); }), w_71479), 0); })));
}
// function 80440
Value w11686(const Call& c) { (void)c;     Value e_71623 = c[0]; 
return Value(less(get(e_71623, NM(203), SITE(107416)), Value(0.5), 0));
}
// early 80451
Value w11690(const Call& c) { (void)c;     Value e_71627 = c[0]; 
return Value((less(get(e_71627, NM(203), SITE(107421)), Value(0.75), 0) && less(get(e_71627, NM(323), SITE(107422)), Value(24.0), 0)));
}
// N3 80454
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71629 = c[0]; Value k_71630 = c[1]; Value X_71631 = c[2]; Value a2_71632 = c[3]; Value b_71633 = c[4]; Value c2_71634 = c[5]; 
return Value(({ double t160208 = ({ double t160206 = (num(({ const Value t160204[] = {sd_71629, k_71630, Value((num(X_71631) / num(a2_71632)))}; call(G.noise_227, undefined, t160204, uint32_t(3)); })) * 0.6); (t160206 + (num(({ const Value t160205[] = {sd_71629, add(k_71630, Value(40.0)), Value((num(X_71631) / num(b_71633)))}; call(G.noise_227, undefined, t160205, uint32_t(3)); })) * 0.27)); }); (t160208 + (num(({ const Value t160207[] = {sd_71629, add(k_71630, Value(80.0)), Value((num(X_71631) / num(c2_71634)))}; call(G.noise_227, undefined, t160207, uint32_t(3)); })) * 0.13)); }));
}
// flat4 80456
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value X_71639 = c[0]; Value z_71640 = c[1]; Value base10_71641 = c[2]; Value k_71642 = c[3]; Value sd_71643 = c[4]; 
Value n3_71644 = ({ const Value t160210[] = {sd_71643, k_71642, X_71639, Value(((num(z_71640) * 0.42) + 230.0)), Value(((num(z_71640) * 0.15) + 70.0)), Value(((num(z_71640) * 0.05) + 22.0))}; call(G.N3_2449, undefined, t160210, uint32_t(6)); }); double low9_71645 = ({ double t160211 = (num(base10_71641) - 0.9); (t160211 + ((Jmin(num(z_71640), 900.0) * 0.0012) * num(n3_71644))); });
if (less(z_71640, Value(3000.0), 0)) {
return Value(low9_71645);
}
Value on13_71646 = ({ const Value t160212[] = {({ const Value t160213[] = {sd_71643, add(k_71642, Value(160.0)), Value((num(X_71639) / 13000.0))}; call(G.noise_227, undefined, t160213, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_225, undefined, t160212, uint32_t(3)); }); Value r_71647 = ({ const Value t160214[] = {sd_71643, add(k_71642, Value(100.0)), X_71639, Value(((num(z_71640) * 0.3) + 900.0))}; call(G.ridge5_2450, undefined, t160214, uint32_t(4)); });
return Value((low9_71645 + ({ double t160216 = (num(on13_71646) * (less(z_71640, Value(5000.0), 0) ? 60.0 : (less(z_71640, Value(9000.0), 0) ? 190.0 : (less(z_71640, Value(20000.0), 0) ? 520.0 : 980.0)))); (t160216 * ({ double t160215 = (0.25 + ((0.6 * num(r_71647)) * num(r_71647))); (t160215 + (0.3 * num(n3_71644))); })); })));
}
// function 82396
Value w11820(const Call& c) { (void)c;     Value x_72303 = c[0]; 
return listed({listed({x_72303, Value(19.6)}), listed({x_72303, Value(22.0)})});
}
// panthersign 83181
Value w11893(const Call& c) { Globals& G = *now_; (void)c;     Value K_72876 = c[0]; Value q2_72877 = c[1]; Value T4_72878 = c[2]; 
Value P14_72879 = ({ const Value t163641[] = {K_72876, T4_72878}; call(G.small6_2480, undefined, t163641, uint32_t(2)); });
(void)({ const Value t163642 = P14_72879; ({ const Value t163643[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t163644 = T4_72878; ({ const Value t163645[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t163644, NM(161), SITE(109492), t163645, uint32_t(1)); }); }), Value(1.7)}; invoke(t163642, NM(246), SITE(109493), t163643, uint32_t(3)); }); });
(void)({ const Value t163646 = P14_72879; ({ const Value t163647[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t163648 = T4_72878; ({ const Value t163649[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t163648, NM(161), SITE(109494), t163649, uint32_t(1)); }); })}; invoke(t163646, NM(245), SITE(109495), t163647, uint32_t(2)); }); });
(void)({ const Value t163650 = P14_72879; ({ const Value t163651[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t163652 = K_72876; ({ const Value t163653[] = {G.BLACK14_2470, Value(0.9)}; invoke(t163652, NM(233), SITE(109496), t163653, uint32_t(2)); }); }), Value(false)}; invoke(t163650, NM(481), SITE(109497), t163651, uint32_t(3)); }); });
(void)({ const Value t163654 = P14_72879; ({ const Value t163655[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t163656 = T4_72878; ({ const Value t163657[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t163656, NM(161), SITE(109498), t163657, uint32_t(1)); }); })}; invoke(t163654, NM(82), SITE(109499), t163655, uint32_t(5)); }); });
(void)({ const Value t163658 = P14_72879; ({ const Value t163659[] = {TX(8314), Value(0.0), Value(1.14), Value(0.24), ({ const Value t163660 = K_72876; ({ const Value t163661[] = {G.BLACK14_2470}; invoke(t163660, NM(233), SITE(109500), t163661, uint32_t(1)); }); })}; invoke(t163658, NM(37), SITE(109501), t163659, uint32_t(5)); }); });
return undefined;
}
// oakgate 84902
Value w12003(const Call& c) { Globals& G = *now_; (void)c;     Value K_73567 = c[0]; Value i_73568 = c[1]; Value T4_73569 = c[2]; 
Value P14_73570 = ({ const Value t165676[] = {K_73567, T4_73569}; call(G.P04_2543, undefined, t165676, uint32_t(2)); }); Value mat5_73571 = get(T4_73569, NM(240), SITE(110647)); Value br_73572 = ({ const Value t165677[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_73571, undefined, t165677, uint32_t(1)); }); Value w_73573 = ({ const Value t165678[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_73571, undefined, t165678, uint32_t(1)); });
for (Walk t165679(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t165679.next();) { const Value t165680 = listOf(t165679.now()); Value x_73574 = element(t165680, 0.0); Value z_73575 = element(t165680, 1.0); Value h4_73576 = element(t165680, 2.0);
{
Value zz_73577 = add(get(i_73568, NM(108), SITE(110648)), z_73575); Value Q2_73578 = ({ const Value t165681[] = {K_73567, ({ const Value t165682 = K_73567; ({ const Value t165683[] = {add(get(i_73568, NM(77), SITE(110649)), x_73574), zz_73577}; invoke(t165682, NM(296), SITE(110650), t165683, uint32_t(2)); }); }), add(({ const Value t165684 = K_73567; ({ const Value t165685[] = {({ const Value t165686 = get(K_73567, NM(78), SITE(110651)); ({ const Value t165687[] = {add(get(i_73568, NM(77), SITE(110652)), x_73574), zz_73577}; invoke(t165686, NM(53), SITE(110653), t165687, uint32_t(2)); }); }), zz_73577}; invoke(t165684, NM(297), SITE(110654), t165685, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t165688 = get(K_73567, NM(181), SITE(110655)); (num(t165688) / num(add(zz_73577, get(K_73567, NM(285), SITE(110656))))); })), get(T4_73569, NM(48), SITE(110657))}; call(G.pen5_2241, undefined, t165681, uint32_t(5)); });
(void)({ double t165698 = double(i32(num(({ Value t165689 = get(i_73568, NM(106), SITE(110658)); add(t165689, Value((num(x_73574) * 3.0))); }))) | i32(0.0)); f2912(K_73567, Q2_73578, Value(0.0), h4_73576, Value(t165698), ({ const Value t165690 = K_73567; ({ const Value t165691[] = {({ const Value t165692 = K_73567; ({ const Value t165693[] = {({ const Value t165694 = K_73567; ({ const Value t165695[] = {zz_73577, ({ const Value t165696 = get(K_73567, NM(171), SITE(110659)); ({ const Value t165697[] = {G.OAK_2540}; invoke(t165696, NM(267), SITE(110660), t165697, uint32_t(1)); }); })}; invoke(t165694, NM(284), SITE(110661), t165695, uint32_t(2)); }); }), get(get(K_73567, NM(171), SITE(110662)), NM(78), SITE(110663)), Value((0.3 * (1.0 - num(get(get(K_73567, NM(171), SITE(110664)), NM(263), SITE(110665))))))}; invoke(t165692, NM(234), SITE(110666), t165693, uint32_t(3)); }); })}; invoke(t165690, NM(233), SITE(110667), t165691, uint32_t(1)); }); }), TX(2050)); });
}
}
(void)({ const Value t165699 = P14_73570; ({ const Value t165700[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t165701[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_73571, undefined, t165701, uint32_t(1)); }), Value(false)}; invoke(t165699, NM(245), SITE(110668), t165700, uint32_t(3)); }); });
for (Walk t165702(listed({Value((-1.0)), Value(1.0)})); t165702.next();) { Value d_73579 = t165702.now();
{
(void)({ const Value t165703 = P14_73570; ({ const Value t165704[] = {listed({listed({Value((num(d_73579) * 4.6)), Value(0.0)}), listed({Value((num(d_73579) * 4.6)), Value(1.8)}), listed({Value((num(d_73579) * 9.0)), Value(1.7), Value((num(d_73579) * 13.0)), Value(1.0)}), listed({Value((num(d_73579) * 13.0)), Value(0.0)})}), br_73572}; invoke(t165703, NM(481), SITE(110669), t165704, uint32_t(2)); }); });
(void)({ const Value t165705 = P14_73570; ({ const Value t165706[] = {Value(((num(d_73579) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_73572}; invoke(t165705, NM(82), SITE(110670), t165706, uint32_t(5)); }); });
(void)({ const Value t165707 = P14_73570; ({ const Value t165708[] = {Value(((num(d_73579) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_73573}; invoke(t165707, NM(82), SITE(110671), t165708, uint32_t(5)); }); });
(void)({ const Value t165709 = P14_73570; ({ const Value t165710[] = {Value((num(d_73579) * 5.0)), Value(4.0), Value(0.42), w_73573}; invoke(t165709, NM(231), SITE(110672), t165710, uint32_t(4)); }); });
(void)({ const Value t165711 = P14_73570; ({ const Value t165712[] = {({ Arr* t165713 = array(4); t165713->push(listed({listed({Value((num(d_73579) * 4.1)), Value(0.2)}), listed({Value((num(d_73579) * 4.1)), Value(2.6)})})); t165713->push(listed({listed({Value((num(d_73579) * 4.1)), Value(2.6)}), listed({Value((num(d_73579) * 1.2)), Value(3.0)})})); t165713->push(listed({listed({Value((num(d_73579) * 4.1)), Value(0.4)}), listed({Value((num(d_73579) * 1.2)), Value(0.4)})})); spread(t165713, ({ const Value t165714 = global(NM(154), SITE(110673)); ({ const Value t165715[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12004, "", 2, {d_73579}, 2))}; invoke(t165714, NM(100), SITE(110674), t165715, uint32_t(2)); }); })); Value{t165713}; }), ({ const Value t165716[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_73571, undefined, t165716, uint32_t(1)); }), Value(1.1)}; invoke(t165711, NM(246), SITE(110675), t165712, uint32_t(3)); }); });
}
}
(void)({ const Value t165717 = P14_73570; ({ const Value t165718[] = {({ Value t165719 = listed({TX(8354), TX(8355), TX(8356), TX(8357)}); element(t165719, Jmod(num(get(i_73568, NM(106), SITE(110676))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_73573}; invoke(t165717, NM(37), SITE(110677), t165718, uint32_t(5)); }); });
(void)({ const Value t165720[] = {K_73567, P14_73570, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165720, uint32_t(6)); });
return undefined;
}
// function 85336
Value w12049(const Call& c) { (void)c;     Value __73905 = c[0]; Value e_73906 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_73906)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_73906) * 8.0)))}), listed({Value((truthy(double(i32(num(e_73906)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_73906) * 8.0)))})});
}
// function 86921
Value w12196(const Call& c) { (void)c;     Value e_74498 = c[0]; 
return Value(less(get(get(e_74498, NM(120), SITE(112117)), NM(103), SITE(112118)), Value(0.3), 0));
}
// airNow 87505
Value w12242(const Call& c) { Globals& G = *now_; (void)c;     Value w_74642 = c[0]; Value s2_74643 = c[1]; 
return f2999(w_74642, s2_74643, G.airAt_2669);
}
// r 88019
Value f12301(double i_74988, Value sd_74984) { Globals& G = *now_; 
return ({ const Value t169166[] = {sd_74984, Value(50.0), Value(i_74988)}; call(G.hash_226, undefined, t169166, uint32_t(3)); });
}
// wash 88476
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75282 = c[0]; 
(void)({ const Value t169824 = E2_75282; ({ const Value t169825[] = {TX(512), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t169824, NM(448), SITE(112899), t169825, uint32_t(5)); }); });
(void)({ const Value t169826[] = {E2_75282, Value(5.0)}; call(G.cloth2_2727, undefined, t169826, uint32_t(2)); });
if (less(get(E2_75282, NM(923), SITE(112900)), Value(0.4), 1)) {
(void)({ const Value t169827 = E2_75282; ({ const Value t169828[] = {Value(1.0), Value(2.9), made(SHAPE(1840), {TX(790), Value((-1.0)), Value(0.0)})}; invoke(t169827, NM(909), SITE(112901), t169828, uint32_t(3)); }); });
}
return undefined;
}
// function 91036
Value w12487(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75650 = c.fn->held_()[0];  Value q2_75651 = c[0]; 
return ({ const Value t170576[] = {K_75650, Value((num(get(q2_75651, NM(95), SITE(113468))) - 3.0)), add(get(q2_75651, NM(96), SITE(113469)), Value(3.0))}; call(G.spanIn_2819, undefined, t170576, uint32_t(3)); });
}
// PX 91673
Value w12515(const Call& c) { (void)c;   const Value X_75799 = c.fn->held_()[0]; const Value S37_75798 = c.fn->held_()[1];  Value x_75801 = c[0]; 
return Value(((num(x_75801) - num(X_75799)) * num(S37_75798)));
}
// paint 91673
Value w12521(const Call& c) { (void)c;     Value q2_75810 = c[0]; 
return q2_75810;
}
// lampsUnder 92474
Value w12577(const Call& c) { Globals& G = *now_; (void)c;     Value K_76210 = c[0]; Value B12_76211 = c[1]; Value H6_76212 = c[2]; Value w_76213 = c[3]; Value t172271 = c[4]; if (t172271.undef()) t172271 = G.COOL3_2857; Value q2_76214 = t172271; 
if (less(get(get(K_76210, NM(171), SITE(114389)), NM(203), SITE(114390)), Value(0.01), 0)) {
return undefined;
}
const Value t172272 = K_76210; needObject(t172272); Value c2_76215 = get(t172272, NM(128), SITE(114391));
(void)({ const Value t172278 = ({ const Value t172273 = K_76210; ({ const Value t172274[] = {({ const Value t172275 = K_76210; ({ const Value t172276[] = {q2_76214, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t172275, NM(234), SITE(114392), t172276, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t172277[] = {get(get(K_76210, NM(171), SITE(114393)), NM(203), SITE(114394)), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t172277, uint32_t(3)); }))))}; invoke(t172273, NM(233), SITE(114395), t172274, uint32_t(2)); }); }); set(c2_76215, NM(25), t172278, SITE(114396)); t172278; });
{ double e_76216 = (-10.0);
for (; (e_76216 <= 10.0); (void)(e_76216 = (e_76216 + 4.0))) {
(void)({ const Value t172280 = c2_76215; ({ const Value t172281[] = {({ const Value t172282 = B12_76211; ({ const Value t172283[] = {Value(e_76216)}; invoke(t172282, NM(83), SITE(114397), t172283, uint32_t(1)); }); }), ({ const Value t172284 = B12_76211; ({ const Value t172285[] = {Value((num(({ const Value t172286[] = {Value((e_76216 / num(w_76213)))}; call(H6_76212, undefined, t172286, uint32_t(1)); })) - 0.12))}; invoke(t172284, NM(241), SITE(114398), t172285, uint32_t(1)); }); }), Value((1.7 * num(get(B12_76211, NM(235), SITE(114399))))), Value(1.7)}; invoke(t172280, NM(44), SITE(114400), t172281, uint32_t(4)); }); });
} }
return undefined;
}
// function 93114
Value w12620(const Call& c) { (void)c;   const double x_76378 = num(c.fn->held_()[0]); const double w_76380 = num(c.fn->held_()[1]); const double y_76379 = num(c.fn->held_()[2]); const double h4_76381 = num(c.fn->held_()[3]); const double k_76382 = num(c.fn->held_()[4]);  Value u_76383 = c[0]; 
return listed({listed({Value((x_76378 + (num(u_76383) * w_76380))), Value(((y_76379 - h4_76381) - ((num(u_76383) * k_76382) * 0.5)))}), listed({Value((x_76378 + (num(u_76383) * w_76380))), Value(((y_76379 + h4_76381) - ((num(u_76383) * k_76382) * 0.5)))})});
}
// turnOf 94814
Value w12771(const Call& c) { Globals& G = *now_; (void)c;     Value l_77229 = c[0]; Value s2_77230 = c[1]; 
return element(l_77229, ({ const Value t174409[] = {Value((std::floor(num(s2_77230)) + std::floor((num(s2_77230) / 4.0)))), lengthOf(l_77229, SITE(115560))}; call(G.mod2_3019, undefined, t174409, uint32_t(2)); }));
}
// drivingrange 97189
Value w12863(const Call& c) { Globals& G = *now_; (void)c;     Value K_77753 = c[0]; Value i_77754 = c[1]; Value T4_77755 = c[2]; 
Value P14_77756 = ({ const Value t175361[] = {K_77753, T4_77755}; call(G.at6_3072, undefined, t175361, uint32_t(2)); }); Value q2_77757 = get(T4_77755, NM(240), SITE(116049)); Value l_77758 = Value(array()); Value net4_77759 = Value(array());
{ double e_77760 = (-5.0);
for (; (e_77760 <= 5.0); (e_77760 = (e_77760 + 1.0))) {
(void)({ const Value t175363 = l_77758; ({ const Value t175364[] = {listed({listed({Value((e_77760 * 13.0)), Value(0.0)}), listed({Value((e_77760 * 13.0)), Value((28.0 - (({ double t175365 = (0.3 * e_77760); (t175365 * e_77760); }) * 0.4)))})})}; invoke(t175363, NM(2), SITE(116050), t175364, uint32_t(1)); }); });
} }
{ double y_77761 = 4.0;
for (; (y_77761 < 28.0); (void)(y_77761 = (y_77761 + 4.0))) {
(void)({ const Value t175367 = net4_77759; ({ const Value t175368[] = {listed({listed({Value((-65.0)), Value(y_77761)}), listed({Value(65.0), Value(y_77761)})})}; invoke(t175367, NM(2), SITE(116051), t175368, uint32_t(1)); }); });
} }
{ double e_77762 = (-20.0);
for (; (e_77762 <= 20.0); (e_77762 = (e_77762 + 1.0))) {
(void)({ const Value t175370 = net4_77759; ({ const Value t175371[] = {listed({listed({Value((e_77762 * 3.25)), Value(0.0)}), listed({Value((e_77762 * 3.25)), Value(27.4)})})}; invoke(t175370, NM(2), SITE(116052), t175371, uint32_t(1)); }); });
} }
(void)({ const Value t175372 = P14_77756; ({ const Value t175373[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t175374 = K_77753; ({ const Value t175375[] = {({ const Value t175376 = K_77753; ({ const Value t175377[] = {get(i_77754, NM(108), SITE(116053)), ({ const Value t175378 = get(K_77753, NM(171), SITE(116054)); ({ const Value t175379[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t175378, NM(267), SITE(116055), t175379, uint32_t(1)); }); })}; invoke(t175376, NM(284), SITE(116056), t175377, uint32_t(2)); }); }), Value(0.28)}; invoke(t175374, NM(233), SITE(116057), t175375, uint32_t(2)); }); }), Value(false)}; invoke(t175372, NM(82), SITE(116058), t175373, uint32_t(6)); }); });
(void)({ const Value t175380 = P14_77756; ({ const Value t175381[] = {net4_77759, ({ const Value t175382 = K_77753; ({ const Value t175383[] = {({ const Value t175384 = K_77753; ({ const Value t175385[] = {get(i_77754, NM(108), SITE(116059)), ({ const Value t175386 = get(K_77753, NM(171), SITE(116060)); ({ const Value t175387[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t175386, NM(267), SITE(116061), t175387, uint32_t(1)); }); })}; invoke(t175384, NM(284), SITE(116062), t175385, uint32_t(2)); }); }), Value(0.35)}; invoke(t175382, NM(233), SITE(116063), t175383, uint32_t(2)); }); }), Value(0.6)}; invoke(t175380, NM(246), SITE(116064), t175381, uint32_t(3)); }); });
(void)({ const Value t175388 = P14_77756; ({ const Value t175389[] = {l_77758, ({ const Value t175390[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_77757, undefined, t175390, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P14_77756, NM(235), SITE(116065))))))}; invoke(t175388, NM(246), SITE(116066), t175389, uint32_t(3)); }); });
(void)({ const Value t175391 = P14_77756; ({ const Value t175392[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t175393[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_77757, undefined, t175393, uint32_t(1)); })}; invoke(t175391, NM(82), SITE(116067), t175392, uint32_t(5)); }); });
(void)({ const Value t175394 = P14_77756; ({ const Value t175395[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t175396[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_77757, undefined, t175396, uint32_t(1)); }), Value(false)}; invoke(t175394, NM(82), SITE(116068), t175395, uint32_t(6)); }); });
(void)({ const Value t175397 = P14_77756; ({ const Value t175398[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t175399[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_77757, undefined, t175399, uint32_t(1)); }), Value(false)}; invoke(t175397, NM(82), SITE(116069), t175398, uint32_t(6)); }); });
(void)({ const Value t175400 = P14_77756; ({ const Value t175401[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t175402[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_77757, undefined, t175402, uint32_t(1)); }), Value(false)}; invoke(t175400, NM(82), SITE(116070), t175401, uint32_t(6)); }); });
(void)({ const Value t175403 = P14_77756; ({ const Value t175404[] = {TX(8580), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t175405[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_77757, undefined, t175405, uint32_t(1)); })}; invoke(t175403, NM(37), SITE(116071), t175404, uint32_t(5)); }); });
if (((less(({ const Value t175406[] = {K_77753}; call(G.eve3_2965, undefined, t175406, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t175407[] = {K_77753}; call(G.hourOf_2954, undefined, t175407, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t175408[] = {K_77753}; call(G.hourOf_2954, undefined, t175408, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t175409(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t175409.next();) { Value a2_77763 = t175409.now();
(void)({ const Value t175410 = T4_77755; ({ const Value t175411[] = {({ const Value t175412 = P14_77756; ({ const Value t175413[] = {a2_77763}; invoke(t175412, NM(83), SITE(116072), t175413, uint32_t(1)); }); }), ({ const Value t175414 = P14_77756; ({ const Value t175415[] = {Value(9.0)}; invoke(t175414, NM(241), SITE(116073), t175415, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t175410, NM(204), SITE(116074), t175411, uint32_t(4)); }); });
}
}
return undefined;
}
// postbox 98702
Value w13014(const Call& c) { Globals& G = *now_; (void)c;     Value K_78797 = c[0]; Value q2_78798 = c[1]; Value T4_78799 = c[2]; 
Value P14_78800 = ({ const Value t178413[] = {K_78797, T4_78799}; call(G.at7_3111, undefined, t178413, uint32_t(2)); }); Value f3_78801 = ({ const Value t178414[] = {K_78797}; call(G.near6_2238, undefined, t178414, uint32_t(1)); }); Value old3_78802 = ({ const bool t178421 = less(({ const Value t178415 = T4_78799; ({ const Value t178416[] = {Value(1.0)}; invoke(t178415, NM(126), SITE(117690), t178416, uint32_t(1)); }); }), Value(0.4), 0); t178421 ? Value(t178421) : ({ const Value t178417 = listed({TX(1333), TX(157), TX(2292)}); ({ const Value t178418[] = {get(get(({ const Value t178419 = get(K_78797, NM(119), SITE(117691)); ({ const Value t178420[] = {get(q2_78798, NM(77), SITE(117692))}; invoke(t178419, NM(87), SITE(117693), t178420, uint32_t(1)); }); }), NM(90), SITE(117694)), NM(91), SITE(117695))}; invoke(t178417, NM(277), SITE(117696), t178418, uint32_t(1)); }); }); });
(void)({ const Value t178422 = T4_78799; ({ const Value t178423[] = {get(T4_78799, NM(7), SITE(117697)), get(T4_78799, NM(8), SITE(117698)), Value(0.4)}; invoke(t178422, NM(315), SITE(117699), t178423, uint32_t(3)); }); });
if (truthy(old3_78802)) {
{
(void)({ const Value t178424 = P14_78800; ({ const Value t178425[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t178426[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_78801, undefined, t178426, uint32_t(1)); })}; invoke(t178424, NM(82), SITE(117700), t178425, uint32_t(5)); }); });
(void)({ const Value t178427 = P14_78800; ({ const Value t178428[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t178429[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_78801, undefined, t178429, uint32_t(1)); })}; invoke(t178427, NM(82), SITE(117701), t178428, uint32_t(5)); }); });
(void)({ const Value t178430 = P14_78800; ({ const Value t178431[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t178432[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_78801, undefined, t178432, uint32_t(1)); })}; invoke(t178430, NM(481), SITE(117702), t178431, uint32_t(2)); }); });
(void)({ const Value t178433 = P14_78800; ({ const Value t178434[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t178435[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_78801, undefined, t178435, uint32_t(1)); }), Value(false)}; invoke(t178433, NM(82), SITE(117703), t178434, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t178436 = P14_78800; ({ const Value t178437[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t178438[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_78801, undefined, t178438, uint32_t(1)); })}; invoke(t178436, NM(82), SITE(117704), t178437, uint32_t(5)); }); });
(void)({ const Value t178439 = P14_78800; ({ const Value t178440[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t178441[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_78801, undefined, t178441, uint32_t(1)); })}; invoke(t178439, NM(82), SITE(117705), t178440, uint32_t(5)); }); });
(void)({ const Value t178442 = P14_78800; ({ const Value t178443[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t178444[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_78801, undefined, t178444, uint32_t(1)); }), Value(false)}; invoke(t178442, NM(82), SITE(117706), t178443, uint32_t(6)); }); });
}
}
(void)({ const Value t178445 = P14_78800; ({ const Value t178446[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t178447[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_78801, undefined, t178447, uint32_t(1)); }), Value(1.0)}; invoke(t178445, NM(246), SITE(117707), t178446, uint32_t(3)); }); });
return undefined;
}
// rickshaw 98825
Value w13028(const Call& c) { Globals& G = *now_; (void)c;     Value K_78883 = c[0]; Value q2_78884 = c[1]; Value T4_78885 = c[2]; 
Value one8_78886 = Value(function(w13029, "one8", 3, {K_78883, q2_78884, T4_78885}, 2));
(void)({ const Value t178683[] = {K_78883, get(q2_78884, NM(77), SITE(117855)), get(q2_78884, NM(108), SITE(117856)), get(q2_78884, NM(110), SITE(117857)), Value(60.0), Value(1.9), Value(object()), one8_78886}; call(G.goes_3076, undefined, t178683, uint32_t(8)); });
return undefined;
}
// high3 99635
Value w13111(const Call& c) { Globals& G = *now_; (void)c;     Value X_79318 = c[0]; Value z_79319 = c[1]; Value base10_79320 = c[2]; Value k_79321 = c[3]; Value sd_79322 = c[4]; 
return Value(({ double t179772 = (less(z_79319, Value(52.0), 0) ? (num(base10_79320) - 1.0) : (num(base10_79320) - 14.0)); (t179772 + (less(z_79319, Value(9000.0), 1) ? (260.0 * num(({ const Value t179771[] = {sd_79322, add(k_79321, Value(100.0)), X_79318, Value((num(z_79319) * 0.3))}; call(G.ribs2_3161, undefined, t179771, uint32_t(4)); }))) : 0.0)); }));
}
// function 100525
Value w13166(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_79515 = c[0]; 
(void)({ const Value t180101 = ({ const Value t180100[] = {get(self, NM(4), SITE(118646))}; call(G.heavenOf_1440, undefined, t180100, uint32_t(1)); }); ({ const Value t180102[] = {K_79515}; invoke(t180101, NM(1188), SITE(118647), t180102, uint32_t(1)); }); });
return Value(1.0);
}
// hue3 100575
Value w13175(const Call& c) { (void)c;   const Value K_79593 = c.fn->held_()[0]; const Value at14_79522 = c.fn->held_()[1];  Value q2_79596 = c[0]; 
return ({ const Value t180211 = K_79593; ({ const Value t180212[] = {({ const Value t180213 = K_79593; ({ const Value t180214[] = {get(at14_79522, NM(108), SITE(118739)), ({ const Value t180215 = get(K_79593, NM(171), SITE(118740)); ({ const Value t180216[] = {q2_79596}; invoke(t180215, NM(267), SITE(118741), t180216, uint32_t(1)); }); })}; invoke(t180213, NM(284), SITE(118742), t180214, uint32_t(2)); }); }), get(get(K_79593, NM(171), SITE(118743)), NM(78), SITE(118744)), Value((0.5 * (1.0 - num(get(get(K_79593, NM(171), SITE(118745)), NM(263), SITE(118746))))))}; invoke(t180211, NM(234), SITE(118747), t180212, uint32_t(3)); }); });
}
// tea 103373
Value w13355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80635 = c[0]; Value d_80636 = c[1]; Value c2_80637 = c[2]; 
(void)({ const Value t181929 = self; ({ const Value t181930[] = {X_80635, d_80636, Value(2.6), c2_80637, made(SHAPE(1945), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t181929, NM(1691), SITE(119766), t181930, uint32_t(5)); }); });
(void)({ const Value t181931 = self; ({ const Value t181932[] = {add(X_80635, Value(0.6)), Value(1.18), Value(0.2), add(d_80636, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t181931, NM(231), SITE(119767), t181932, uint32_t(5)); }); });
(void)({ const Value t181933 = self; ({ const Value t181934[] = {add(X_80635, Value(0.78)), Value(1.2), add(d_80636, Value(0.16)), add(X_80635, Value(0.98)), Value(1.32), add(d_80636, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t181933, NM(576), SITE(119768), t181934, uint32_t(8)); }); });
{ double i_80638 = 0.0;
for (; (i_80638 < 4.0); (i_80638 = (i_80638 + 1.0))) {
(void)({ const Value t181936 = self; ({ const Value t181937[] = {({ Value t181938 = add(X_80635, Value(1.4)); add(t181938, Value((i_80638 * 0.16))); }), ({ Value t181939 = add(X_80635, Value(1.5)); add(t181939, Value((i_80638 * 0.16))); }), Value(0.97), Value(1.1), add(d_80636, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t181936, NM(341), SITE(119769), t181937, uint32_t(6)); }); });
} }
(void)({ const Value t181940 = get(self, NM(1763), SITE(119770)); ({ const Value t181941[] = {made(SHAPE(1944), {add(X_80635, Value(0.62)), add(d_80636, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t181940, NM(2), SITE(119771), t181941, uint32_t(1)); }); });
return undefined;
}
// function 104407
Value w13446(const Call& c) { Globals& G = *now_; (void)c;   const Value end_81166 = c.fn->held_()[0]; const Value K_81158 = c.fn->held_()[1]; const Value wallc_81162 = c.fn->held_()[2];  Value x_81175 = c[0]; Value i_81176 = c[1]; Value h4_81177 = c[2]; 
if (less(x_81175, end_81166, 1)) {
return undefined;
}
for (Walk t183618(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t183618.next();) { const Value t183619 = listOf(t183618.now()); Value d0_81178 = element(t183619, 0.0); Value d1_81179 = element(t183619, 1.0);
{
Value y_81180 = get(get(K_81158, NM(1746), SITE(120589)), NM(249), SITE(120590));
(void)({ const Value t183620 = K_81158; ({ const Value t183621[] = {x_81175, add(x_81175, Value(8.0)), d0_81178, d1_81179, y_81180, y_81180, ({ const Value t183622[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim6_3307, undefined, t183622, uint32_t(2)); })}; invoke(t183620, NM(418), SITE(120591), t183621, uint32_t(7)); }); });
(void)({ const Value t183623 = K_81158; ({ const Value t183624[] = {Value((num(x_81175) - 0.2)), add(x_81175, Value(0.2)), d0_81178, d1_81179, Value((num(y_81180) - 0.3)), Value((num(y_81180) - 0.3)), ({ const Value t183625[] = {wallc_81162, Value(0.5)}; call(G.dim6_3307, undefined, t183625, uint32_t(2)); })}; invoke(t183623, NM(418), SITE(120592), t183624, uint32_t(7)); }); });
}
}
(void)({ const Value t183626 = K_81158; ({ const Value t183627[] = {Value((num(x_81175) - 0.2)), add(x_81175, Value(0.2)), Value((num(get(get(K_81158, NM(1746), SITE(120593)), NM(249), SITE(120594))) - 0.3)), get(get(K_81158, NM(1746), SITE(120595)), NM(249), SITE(120596)), Value(0.0), ({ const Value t183628[] = {wallc_81162, Value(0.8)}; call(G.dim6_3307, undefined, t183628, uint32_t(2)); })}; invoke(t183626, NM(341), SITE(120597), t183627, uint32_t(6)); }); });
for (Walk t183629(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t183629.next();) { const Value t183630 = listOf(t183629.now()); Value d_81181 = element(t183630, 0.0); Value long5_81182 = element(t183630, 1.0);
{
bool on13_81183 = less(({ const Value t183631[] = {d_81181}; call(h4_81177, undefined, t183631, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t183632 = K_81158; ({ const Value t183633[] = {Value((num(add(x_81175, Value(4.0))) - num(long5_81182))), add(add(x_81175, Value(4.0)), long5_81182), d_81181, add(d_81181, Value(0.16)), Value((num(get(get(K_81158, NM(1746), SITE(120598)), NM(249), SITE(120599))) - 0.2)), Value((num(get(get(K_81158, NM(1746), SITE(120600)), NM(249), SITE(120601))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t183632, NM(82), SITE(120602), t183633, uint32_t(7)); }); });
(void)({ const Value t183634 = K_81158; ({ const Value t183635[] = {Value((num(add(x_81175, Value(4.0))) - num(long5_81182))), add(add(x_81175, Value(4.0)), long5_81182), d_81181, add(d_81181, Value(0.16)), Value((num(get(get(K_81158, NM(1746), SITE(120603)), NM(249), SITE(120604))) - 0.21)), Value((num(get(get(K_81158, NM(1746), SITE(120605)), NM(249), SITE(120606))) - 0.21)), (on13_81183 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_81183 ? 2.0 : 3.0))}; invoke(t183634, NM(418), SITE(120607), t183635, uint32_t(8)); }); });
(void)({ const Value t183636 = K_81158; ({ const Value t183637[] = {Value((num(add(x_81175, Value(4.0))) - num(long5_81182))), add(add(x_81175, Value(4.0)), long5_81182), Value((num(get(get(K_81158, NM(1746), SITE(120608)), NM(249), SITE(120609))) - 0.2)), Value((num(get(get(K_81158, NM(1746), SITE(120610)), NM(249), SITE(120611))) - 0.12)), Value((num(d_81181) - 0.01)), (on13_81183 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_81183 ? 2.0 : 3.0))}; invoke(t183636, NM(341), SITE(120612), t183637, uint32_t(7)); }); });
if ((on13_81183 && (Jmod(num(i_81176), 2.0) == 0.0))) {
(void)({ const Value t183638 = get(K_81158, NM(258), SITE(120613)); ({ const Value t183639[] = {made(SHAPE(1960), {add(x_81175, Value(4.0)), d_81181, Value((num(get(get(K_81158, NM(1746), SITE(120614)), NM(249), SITE(120615))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(1961), {Value(1.0)})})}; invoke(t183638, NM(2), SITE(120616), t183639, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t183640[] = {Value(3.0)}; call(h4_81177, undefined, t183640, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t183641 = get(K_81158, NM(258), SITE(120617)); ({ const Value t183642[] = {made(SHAPE(1962), {add(x_81175, Value(2.0)), Value((-3.45)), Value((num(get(get(K_81158, NM(1746), SITE(120618)), NM(249), SITE(120619))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(1963), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t183641, NM(2), SITE(120620), t183642, uint32_t(1)); }); });
}
return undefined;
}
// sheet 105875
Value w13541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_81624 = c[0]; 
Value id_81625 = (truthy(get(q2_81624, NM(1585), SITE(121218))) ? add(TX(1894), get(q2_81624, NM(49), SITE(121214))) : ({ double t184443 = Jround(num(({ const Value t184441 = get(q2_81624, NM(95), SITE(121215)); !t184441.none() ? t184441 : get(q2_81624, NM(77), SITE(121216)); }))); add(Value(t184443), (({ Value t184442 = get(q2_81624, NM(95), SITE(121217)); !equal(t184442, ({ 0.0; undefined; })); }) ? TX(522) : TX(5765))); }));
Value A3_81626 = ({ const Value t184444 = get(self, NM(2577), SITE(121219)); ({ const Value t184445[] = {id_81625}; invoke(t184444, NM(176), SITE(121220), t184445, uint32_t(1)); }); });
if (!truthy(A3_81626)) {
(void)({ const Value t184446 = get(self, NM(2577), SITE(121221)); ({ const Value t184447[] = {id_81625, (A3_81626 = (truthy(get(q2_81624, NM(1585), SITE(121222))) ? ({ const Value t184448[] = {self, id_81625, q2_81624}; construct(G.LockSheet_3403, t184448, uint32_t(3)); }) : ({ const Value t184449[] = {self, id_81625, q2_81624}; construct(G.Sheet_3402, t184449, uint32_t(3)); })))}; invoke(t184446, NM(179), SITE(121223), t184447, uint32_t(2)); }); });
}
return A3_81626;
}
// y 106109
Value f13599(Value r_81922, double u_81923) { Globals& G = *now_; 
return ({ const Value t185006[] = {Value((-4.0)), r_81922, Value(u_81923)}; call(G.mix3_223, undefined, t185006, uint32_t(3)); });
}
// mine5 106299
bool f13643(Value X_82192, Value S03_82134, Value S110_82135) { 
return (less(X_82192, S03_82134, 3) && less(X_82192, S110_82135, 0));
}
// function 106321
Value w13650(const Call& c) { (void)c;     Value e_82230 = c[0]; 
return Value(({ Value t185338 = element(e_82230, 1.0); less(t185338, element(e_82230, 0.0), 1); }));
}
// function 106457
Value w13693(const Call& c) { (void)c;   const Value o_82420 = c.fn->held_()[0];  Value f3_82429 = c[0]; 
return Value((num(({ const Value t185596[] = {f3_82429}; call(o_82420, undefined, t185596, uint32_t(1)); })) - 0.7));
}
// left 106589
bool f13739(Value t0_82654, Value budget_82653) { 
return less(Value((num(({ const Value t185853 = global(NM(1028), SITE(122042)); invoke(t185853, NM(939), SITE(122043), nullptr, uint32_t(0)); })) - num(t0_82654))), budget_82653, 0);
}
// function 106627
Value w13744(const Call& c) { (void)c;   Box* d_82669 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_82670 = c[0]; 
(void)(d_82669->v = get(get(K_82670, NM(171), SITE(122051)), NM(203), SITE(122052)));
return Value(1.0);
}
// lum 107013
Value w13800(const Call& c) { (void)c;     Value c2_82971 = c[0]; 
return Value((truthy(c2_82971) ? ({ double t186330 = ({ double t186329 = (num(element(c2_82971, 0.0)) * 0.3); (t186329 + (num(element(c2_82971, 1.0)) * 0.59)); }); (t186330 + (num(element(c2_82971, 2.0)) * 0.11)); }) : 128.0));
}
// clamp12 108373
Value w13862(const Call& c) { (void)c;     Value x_83105 = c[0]; Value t186595 = c[1]; if (t186595.undef()) t186595 = Value(0.0); Value a2_83106 = t186595; Value t186596 = c[2]; if (t186596.undef()) t186596 = Value(1.0); Value b_83107 = t186596; 
return (less(x_83105, a2_83106, 0) ? a2_83106 : (less(x_83105, b_83107, 1) ? b_83107 : x_83105));
}
// nevada 110178
Value w13924(const Call& c) { (void)c;     Value R3_83365 = c[0]; 
return (truthy(get(R3_83365, NM(1540), SITE(123169))) ? ({ Arr* t187256 = array(3); t187256->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t187256, (truthy(({ const bool t187257 = less(get(R3_83365, NM(1540), SITE(123165)), Value(1800.0), 2); t187257 ? Value(t187257) : get(R3_83365, NM(414), SITE(123166)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t187256, (truthy(({ const bool t187258 = less(get(R3_83365, NM(1540), SITE(123167)), Value(900.0), 2); t187258 ? Value(t187258) : get(R3_83365, NM(414), SITE(123168)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t187256}; }) : null);
}
// function 111901
Value w14199(const Call& c) { (void)c;   const Value r0_84839 = c.fn->held_()[0];   
return r0_84839;
}
// function 112648
Value w14287(const Call& c) { (void)c;     Value __85346 = c[0]; Value i_85347 = c[1]; 
return Value(double(i32(num(i_85347)) & i32(1.0)));
}
// nose 114866
Value w14391(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85677 = c[0]; 
Value d_85678 = ({ const Value t192476[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx_3628, undefined, t192476, uint32_t(5)); });
(void)({ const Value t192477[] = {P14_85677, d_85678, Value(68.0), Value(88.0)}; call(G.hole2_3653, undefined, t192477, uint32_t(4)); });
(void)({ const Value t192478[] = {P14_85677, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2532), Value(0.7), Value(1.2)}; call(G.slats_3652, undefined, t192478, uint32_t(9)); });
(void)({ Value t192480 = ({ const Value t192479[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx_3628, undefined, t192479, uint32_t(5)); }); f4565(P14_85677, t192480, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t192481 = P14_85677; ({ const Value t192482[] = {TX(1857), ({ const Value t192483[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx_3628, undefined, t192483, uint32_t(5)); })}; invoke(t192481, NM(257), SITE(127743), t192482, uint32_t(2)); }); });
(void)({ const Value t192484 = P14_85677; ({ const Value t192485[] = {d_85678, Value(0.7), TX(2510), Value(1.0)}; invoke(t192484, NM(183), SITE(127744), t192485, uint32_t(4)); }); });
(void)({ const Value t192486 = P14_85677; ({ const Value t192487[] = {({ const Value t192488[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx_3628, undefined, t192488, uint32_t(5)); }), TX(1424)}; invoke(t192486, NM(96), SITE(127745), t192487, uint32_t(2)); }); });
(void)({ const Value t192489[] = {P14_85677, ({ const Value t192490[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan2_3630, undefined, t192490, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_3653, undefined, t192489, uint32_t(4)); });
return undefined;
}
// back 117922
Value w14615(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86236 = c[0]; 
Value d_86237 = ({ const Value t195960[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan2_3630, undefined, t195960, uint32_t(5)); });
(void)({ const Value t195961 = P14_86236; ({ const Value t195962[] = {d_86237, Value(0.7), TX(2505), Value(0.8)}; invoke(t195961, NM(183), SITE(128795), t195962, uint32_t(4)); }); });
(void)({ const Value t195963 = P14_86236; ({ const Value t195964[] = {d_86237, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195963, NM(236), SITE(128796), t195964, uint32_t(4)); }); });
(void)({ const Value t195965 = P14_86236; ({ const Value t195966[] = {({ const Value t195967[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx_3628, undefined, t195967, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t195965, NM(181), SITE(128797), t195966, uint32_t(3)); }); });
(void)({ const Value t195968[] = {P14_86236, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(9101), Value(true), Value(1.6), TX(1423)}; call(G.lam_6673, undefined, t195968, uint32_t(6)); });
(void)({ const Value t195969 = P14_86236; ({ const Value t195970[] = {({ const Value t195971[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3628, undefined, t195971, uint32_t(5)); }), TX(1423)}; invoke(t195969, NM(181), SITE(128798), t195970, uint32_t(2)); }); });
(void)({ const Value t195972 = P14_86236; ({ const Value t195973[] = {({ const Value t195974[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3628, undefined, t195974, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.6), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195972, NM(236), SITE(128799), t195973, uint32_t(4)); }); });
(void)({ const Value t195975 = P14_86236; ({ const Value t195976[] = {({ const Value t195977[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3628, undefined, t195977, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t195975, NM(183), SITE(128800), t195976, uint32_t(4)); }); });
(void)({ const Value t195978 = P14_86236; ({ const Value t195979[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t195978, NM(573), SITE(128801), t195979, uint32_t(4)); }); });
for (Walk t195980(listed({Value(16.0), Value(28.0), Value(40.0)})); t195980.next();) { Value x_86238 = t195980.now();
(void)({ const Value t195981 = P14_86236; ({ const Value t195982[] = {({ const Value t195983[] = {x_86238, Value(95.0), Value(2.4)}; call(G.ov_3629, undefined, t195983, uint32_t(3)); }), (equal(x_86238, Value(28.0)) ? TX(1426) : TX(45))}; invoke(t195981, NM(96), SITE(128802), t195982, uint32_t(2)); }); });
}
(void)({ const Value t195984[] = {P14_86236, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_3643, undefined, t195984, uint32_t(4)); });
return undefined;
}
// back 117997
Value w14618(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86248 = c[0]; 
(void)({ const Value t196071 = P14_86248; ({ const Value t196072[] = {({ const Value t196073[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3628, undefined, t196073, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t196071, NM(181), SITE(128836), t196072, uint32_t(2)); }); });
(void)({ const Value t196074 = P14_86248; ({ const Value t196075[] = {({ const Value t196076[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3628, undefined, t196076, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t196074, NM(236), SITE(128837), t196075, uint32_t(4)); }); });
(void)({ const Value t196077 = P14_86248; ({ const Value t196078[] = {({ const Value t196079[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx_3628, undefined, t196079, uint32_t(4)); }), TX(2531)}; invoke(t196077, NM(181), SITE(128838), t196078, uint32_t(2)); }); });
(void)({ const Value t196080 = P14_86248; ({ const Value t196081[] = {({ const Value t196082[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx_3628, undefined, t196082, uint32_t(5)); }), TX(1423)}; invoke(t196080, NM(96), SITE(128839), t196081, uint32_t(2)); }); });
(void)({ const Value t196083 = P14_86248; ({ const Value t196084[] = {({ const Value t196085[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx_3628, undefined, t196085, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196083, NM(96), SITE(128840), t196084, uint32_t(3)); }); });
(void)({ const Value t196086[] = {P14_86248, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(9110), Value(true), Value(1.8), TX(1423)}; call(G.lam_6673, undefined, t196086, uint32_t(6)); });
Value st4_86249 = ({ const Value t196087[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx_3628, undefined, t196087, uint32_t(5)); });
(void)({ const Value t196088 = P14_86248; ({ const Value t196089[] = {st4_86249, TX(2549)}; invoke(t196088, NM(181), SITE(128841), t196089, uint32_t(2)); }); });
(void)({ const Value t196090 = P14_86248; ({ const Value t196091[] = {st4_86249, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196090, NM(236), SITE(128842), t196091, uint32_t(4)); }); });
{ double x_86250 = 6.0;
for (; (x_86250 < 50.0); (void)(x_86250 = (x_86250 + 8.0))) {
(void)({ const Value t196093 = P14_86248; ({ const Value t196094[] = {glue({TX(1643), Value(x_86250), TX(9111), Value(x_86250), TX(9112)}), Value(0.8), TX(1424), Value(0.5)}; invoke(t196093, NM(1805), SITE(128843), t196094, uint32_t(4)); }); });
} }
(void)({ const Value t196095 = P14_86248; ({ const Value t196096[] = {TX(9113), Value(2.6), TX(2549), Value(1.0)}; invoke(t196095, NM(1805), SITE(128844), t196096, uint32_t(4)); }); });
(void)({ const Value t196097 = P14_86248; ({ const Value t196098[] = {({ const Value t196099[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx_3628, undefined, t196099, uint32_t(5)); }), TX(2549)}; invoke(t196097, NM(181), SITE(128845), t196098, uint32_t(2)); }); });
(void)({ const Value t196100 = P14_86248; ({ const Value t196101[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t196100, NM(573), SITE(128846), t196101, uint32_t(4)); }); });
(void)({ const Value t196102 = P14_86248; ({ const Value t196103[] = {TX(9114), Value(2.6), TX(1423), Value(1.0)}; invoke(t196102, NM(1805), SITE(128847), t196103, uint32_t(4)); }); });
(void)({ const Value t196104 = P14_86248; ({ const Value t196105[] = {TX(9115), Value(0.7), TX(1424), Value(0.5)}; invoke(t196104, NM(1805), SITE(128848), t196105, uint32_t(4)); }); });
(void)({ const Value t196106[] = {P14_86248, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_3643, undefined, t196106, uint32_t(4)); });
return undefined;
}
// front 119199
Value w14721(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86504 = c[0]; 
Value B12_86505 = ({ const Value t197562[] = {G.S22_3765, TX(9282)}; call(G.hull4_3759, undefined, t197562, uint32_t(2)); });
(void)({ const Value t197563 = P14_86504; ({ const Value t197564[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t197563, NM(539), SITE(129306), t197564, uint32_t(3)); }); });
(void)({ const Value t197565 = P14_86504; ({ const Value t197566[] = {({ const Value t197567[] = {TX(9283)}; call(G.m_3758, undefined, t197567, uint32_t(1)); }), TX(1424)}; invoke(t197565, NM(181), SITE(129307), t197566, uint32_t(2)); }); });
(void)({ const Value t197568 = P14_86504; ({ const Value t197569[] = {B12_86505}; invoke(t197568, NM(181), SITE(129308), t197569, uint32_t(1)); }); });
(void)({ const Value t197570[] = {P14_86504, B12_86505, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round10_3762, undefined, t197570, uint32_t(6)); });
(void)({ const Value t197571 = P14_86504; ({ const Value t197572[] = {({ const Value t197573[] = {TX(9284)}; call(G.m_3758, undefined, t197573, uint32_t(1)); }), TX(1424)}; invoke(t197571, NM(181), SITE(129309), t197572, uint32_t(2)); }); });
(void)({ const Value t197574 = P14_86504; ({ const Value t197575[] = {({ const Value t197576[] = {TX(9285)}; call(G.m_3758, undefined, t197576, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197574, NM(236), SITE(129310), t197575, uint32_t(4)); }); });
(void)({ const Value t197577 = P14_86504; ({ const Value t197578[] = {({ const Value t197579[] = {TX(9286)}; call(G.m_3758, undefined, t197579, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t197577, NM(181), SITE(129311), t197578, uint32_t(3)); }); });
(void)({ const Value t197580 = P14_86504; ({ const Value t197581[] = {({ const Value t197582[] = {TX(9287)}; call(G.s_3757, undefined, t197582, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197580, NM(1805), SITE(129312), t197581, uint32_t(4)); }); });
Value K_86506 = ({ const Value t197583[] = {TX(9288)}; call(G.m_3758, undefined, t197583, uint32_t(1)); });
(void)({ const Value t197584 = P14_86504; ({ const Value t197585[] = {K_86506, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.22)}), listed({Value(0.35), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197584, NM(236), SITE(129313), t197585, uint32_t(4)); }); });
(void)({ const Value t197586 = P14_86504; ({ const Value t197587[] = {({ const Value t197588[] = {TX(9289)}; call(G.s_3757, undefined, t197588, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t197586, NM(1806), SITE(129314), t197587, uint32_t(4)); }); });
(void)({ const Value t197589 = P14_86504; ({ const Value t197590[] = {({ const Value t197591[] = {TX(9290)}; call(G.s_3757, undefined, t197591, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t197589, NM(1805), SITE(129315), t197590, uint32_t(4)); }); });
(void)({ const Value t197592 = P14_86504; ({ const Value t197593[] = {({ const Value t197594[] = {TX(9291)}; call(G.s_3757, undefined, t197594, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.28)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t197592, NM(1806), SITE(129316), t197593, uint32_t(4)); }); });
(void)({ const Value t197595 = P14_86504; ({ const Value t197596[] = {({ const Value t197597[] = {TX(9292)}; call(G.s_3757, undefined, t197597, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.85)}; invoke(t197595, NM(183), SITE(129317), t197596, uint32_t(4)); }); });
(void)({ const Value t197598 = P14_86504; ({ const Value t197599[] = {({ const Value t197600[] = {TX(9293)}; call(G.s_3757, undefined, t197600, uint32_t(1)); }), TX(1424)}; invoke(t197598, NM(96), SITE(129318), t197599, uint32_t(2)); }); });
(void)({ const Value t197601 = P14_86504; ({ const Value t197602[] = {({ const Value t197603[] = {TX(9294)}; call(G.s_3757, undefined, t197603, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t197601, NM(96), SITE(129319), t197602, uint32_t(3)); }); });
Value L3_86507 = ({ const Value t197604[] = {TX(9295)}; call(G.s_3757, undefined, t197604, uint32_t(1)); });
(void)({ const Value t197605 = P14_86504; ({ const Value t197606[] = {L3_86507, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t197605, NM(96), SITE(129320), t197606, uint32_t(2)); }); });
(void)({ const Value t197607 = P14_86504; ({ const Value t197608[] = {L3_86507, Value(0.4), TX(2505), Value(0.9)}; invoke(t197607, NM(1805), SITE(129321), t197608, uint32_t(4)); }); });
(void)({ const Value t197609 = P14_86504; ({ const Value t197610[] = {L3_86507, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t197609, NM(1806), SITE(129322), t197610, uint32_t(4)); }); });
(void)({ const Value t197611 = P14_86504; ({ const Value t197612[] = {TX(180), ({ const Value t197613[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring3_3760, undefined, t197613, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t197611, NM(257), SITE(129323), t197612, uint32_t(3)); }); });
(void)({ const Value t197614 = P14_86504; ({ const Value t197615[] = {({ const Value t197616[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring3_3760, undefined, t197616, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t197614, NM(1805), SITE(129324), t197615, uint32_t(4)); }); });
(void)({ const Value t197617 = P14_86504; ({ const Value t197618[] = {TX(8816), ({ const Value t197619[] = {TX(9296)}; call(G.s_3757, undefined, t197619, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t197617, NM(257), SITE(129325), t197618, uint32_t(3)); }); });
{ double y_86509 = 67.6;
for (; (y_86509 < 76.4); (void)(y_86509 = (y_86509 + 1.45))) {
(void)({ const Value t197621 = P14_86504; ({ const Value t197622[] = {glue({TX(9297), Value(y_86509), TX(9298), Value(y_86509)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t197621, NM(1805), SITE(129326), t197622, uint32_t(4)); }); });
} }
(void)({ const Value t197623 = P14_86504; ({ const Value t197624[] = {TX(1857), ({ const Value t197625[] = {TX(9299)}; call(G.s_3757, undefined, t197625, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t197623, NM(257), SITE(129327), t197624, uint32_t(3)); }); });
(void)({ const Value t197626[] = {P14_86504, B12_86505, Value(44.0), Value(54.0), TX(1355), Value(0.2)}; call(G.band3_3763, undefined, t197626, uint32_t(6)); });
(void)({ const Value t197627[] = {P14_86504, B12_86505, Value(18.0), Value(30.0), TX(1355), Value(0.16)}; call(G.band3_3763, undefined, t197627, uint32_t(6)); });
(void)({ const Value t197628 = P14_86504; ({ const Value t197629[] = {({ const Value t197630[] = {TX(9300)}; call(G.s_3757, undefined, t197630, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.32)}; invoke(t197628, NM(183), SITE(129328), t197629, uint32_t(4)); }); });
Value M7_86508 = ({ const Value t197631[] = {TX(9301)}; call(G.m_3758, undefined, t197631, uint32_t(1)); });
(void)({ const Value t197632 = P14_86504; ({ const Value t197633[] = {M7_86508, TX(1424)}; invoke(t197632, NM(181), SITE(129329), t197633, uint32_t(2)); }); });
(void)({ const Value t197634 = P14_86504; ({ const Value t197635[] = {M7_86508, Value(0.5), TX(2505), Value(0.8)}; invoke(t197634, NM(183), SITE(129330), t197635, uint32_t(4)); }); });
(void)({ const Value t197636 = P14_86504; ({ const Value t197637[] = {({ const Value t197638[] = {TX(9302)}; call(G.s_3757, undefined, t197638, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t197636, NM(1806), SITE(129331), t197637, uint32_t(4)); }); });
{ double x_86510 = 32.0;
for (; (x_86510 < 70.0); (void)(x_86510 = (x_86510 + 2.4))) {
(void)({ const Value t197640 = P14_86504; ({ const Value t197641[] = {glue({TX(1643), Value(x_86510), TX(9303), Value(x_86510), TX(9304)}), Value(0.25), TX(1424), Value(0.7)}; invoke(t197640, NM(1805), SITE(129332), t197641, uint32_t(4)); }); });
} }
(void)({ const Value t197642 = P14_86504; ({ const Value t197643[] = {({ const Value t197644[] = {TX(9305)}; call(G.m_3758, undefined, t197644, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t197642, NM(181), SITE(129333), t197643, uint32_t(2)); }); });
(void)({ const Value t197645 = P14_86504; ({ const Value t197646[] = {({ const Value t197647[] = {TX(9306)}; call(G.s_3757, undefined, t197647, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t197645, NM(1805), SITE(129334), t197646, uint32_t(4)); }); });
(void)({ const Value t197648 = P14_86504; ({ const Value t197649[] = {({ const Value t197650[] = {TX(9307)}; call(G.s_3757, undefined, t197650, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t197648, NM(1805), SITE(129335), t197649, uint32_t(4)); }); });
(void)({ const Value t197651 = P14_86504; ({ const Value t197652[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t197651, NM(573), SITE(129336), t197652, uint32_t(4)); }); });
(void)({ const Value t197653 = P14_86504; ({ const Value t197654[] = {({ const Value t197655[] = {TX(9308)}; call(G.s_3757, undefined, t197655, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197653, NM(1805), SITE(129337), t197654, uint32_t(4)); }); });
return undefined;
}
// draw 119915
Value w14743(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86676 = c[0]; 
Value T4_86677 = ({ const Value t199112[] = {TX(9634)}; call(G.m_3758, undefined, t199112, uint32_t(1)); }); Value c2_86678 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t199113 = P14_86676; ({ const Value t199114[] = {T4_86677, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t199113, NM(183), SITE(129830), t199114, uint32_t(4)); }); });
(void)({ const Value t199115 = P14_86676; ({ const Value t199116[] = {T4_86677, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t199115, NM(183), SITE(129831), t199116, uint32_t(4)); }); });
for (Walk t199117(listed({Value((-1.0)), Value(1.0)})); t199117.next();) { Value k_86679 = t199117.now();
(void)({ const Value t199118 = P14_86676; ({ const Value t199119[] = {glue({TX(1643), Value((num(k_86679) * 18.1)), TX(9635), Value((num(k_86679) * 21.0)), TX(9636)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t199118, NM(183), SITE(129832), t199119, uint32_t(4)); }); });
}
for (Walk t199120(listed({Value((-1.0)), Value(1.0)})); t199120.next();) { Value k_86680 = t199120.now();
{

(void)({ const Value t199121 = P14_86676; ({ const Value t199122[] = {f14744(TX(9637), k_86680), c2_86678}; invoke(t199121, NM(181), SITE(129833), t199122, uint32_t(2)); }); });
(void)({ const Value t199123 = P14_86676; ({ const Value t199124[] = {f14744(TX(9637), k_86680), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t199123, NM(236), SITE(129834), t199124, uint32_t(4)); }); });
(void)({ const Value t199125 = P14_86676; ({ const Value t199126[] = {f14744(TX(9638), k_86680), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199125, NM(181), SITE(129835), t199126, uint32_t(2)); }); });
(void)({ const Value t199127 = P14_86676; ({ const Value t199128[] = {({ const Value t199129[] = {Value((num(k_86680) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box5_3761, undefined, t199129, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199127, NM(181), SITE(129836), t199128, uint32_t(2)); }); });
(void)({ const Value t199130 = P14_86676; ({ const Value t199131[] = {glue({TX(1643), Value((num(k_86680) * 14.6)), TX(9639)}), Value(0.3), TX(1424), Value(0.9)}; invoke(t199130, NM(183), SITE(129837), t199131, uint32_t(4)); }); });
(void)({ const Value t199132 = P14_86676; ({ const Value t199133[] = {glue({TX(1643), Value(((num(k_86680) * 12.0) - 0.8)), TX(9640)}), Value(0.4), TX(2549), Value(0.8)}; invoke(t199132, NM(183), SITE(129838), t199133, uint32_t(4)); }); });
}
}
(void)({ const Value t199134 = P14_86676; ({ const Value t199135[] = {({ const Value t199136[] = {TX(9641)}; call(G.s_3757, undefined, t199136, uint32_t(1)); }), c2_86678}; invoke(t199134, NM(181), SITE(129839), t199135, uint32_t(2)); }); });
(void)({ const Value t199137 = P14_86676; ({ const Value t199138[] = {({ const Value t199139[] = {TX(9642)}; call(G.s_3757, undefined, t199139, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199137, NM(181), SITE(129840), t199138, uint32_t(2)); }); });
(void)({ const Value t199140 = P14_86676; ({ const Value t199141[] = {({ const Value t199142[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3760, undefined, t199142, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t199140, NM(181), SITE(129841), t199141, uint32_t(2)); }); });
(void)({ const Value t199143 = P14_86676; ({ const Value t199144[] = {({ const Value t199145[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3760, undefined, t199145, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t199143, NM(236), SITE(129842), t199144, uint32_t(4)); }); });
(void)({ const Value t199146 = P14_86676; ({ const Value t199147[] = {({ const Value t199148[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3760, undefined, t199148, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199146, NM(183), SITE(129843), t199147, uint32_t(4)); }); });
(void)({ const Value t199149 = P14_86676; ({ const Value t199150[] = {({ const Value t199151[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring3_3760, undefined, t199151, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t199149, NM(183), SITE(129844), t199150, uint32_t(4)); }); });
(void)({ const Value t199152 = P14_86676; ({ const Value t199153[] = {TX(9643), Value(0.3), TX(1575), Value(0.2)}; invoke(t199152, NM(183), SITE(129845), t199153, uint32_t(4)); }); });
return undefined;
}
// bonnet 123439
Value w14887(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87521 = c[0]; 
Value f3_87522 = ({ const Value t206250[] = {TX(10933)}; call(G.half2_3782, undefined, t206250, uint32_t(1)); });
(void)({ const Value t206251 = P14_87521; ({ const Value t206252[] = {f3_87522, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t206251, NM(181), SITE(132248), t206252, uint32_t(2)); }); });
(void)({ const Value t206253 = P14_87521; ({ const Value t206254[] = {f3_87522, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t206253, NM(236), SITE(132249), t206254, uint32_t(4)); }); });
(void)({ const Value t206255 = P14_87521; ({ const Value t206256[] = {({ const Value t206257[] = {TX(10934)}; call(G.arch2_3783, undefined, t206257, uint32_t(1)); }), Value(1.0), TX(1446), Value(1.0)}; invoke(t206255, NM(183), SITE(132250), t206256, uint32_t(4)); }); });
(void)({ const Value t206258 = P14_87521; ({ const Value t206259[] = {({ const Value t206260[] = {TX(10935)}; call(G.arch2_3783, undefined, t206260, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t206258, NM(183), SITE(132251), t206259, uint32_t(4)); }); });
return undefined;
}
// function 123517
Value w14894(const Call& c) { (void)c;   const Value p_87546 = c.fn->held_()[0]; const Value j_87553 = c.fn->held_()[1];  Value a2_87554 = c[0]; Value v_87555 = c[1]; Value m3_87556 = c[2]; 
return add(a2_87554, Value((num(v_87555) * num(element(p_87546, add(Value((num(m3_87556) * 2.0)), j_87553))))));
}
// g 124313
Value f14929(double d_87750) { Globals& G = *now_; 
return ({ const Value t207732[] = {glue({TX(2527), Value((53.4 + d_87750)), TX(11249), Value((54.0 + d_87750)), TX(11250), Value((54.6 + d_87750)), TX(197), Value((61.0 - d_87750)), TX(11251), Value((62.4 - d_87750)), TX(11252), Value((64.6 - d_87750)), TX(1), Value((76.0 - d_87750)), TX(11253), Value((78.0 - d_87750)), TX(11044), Value((78.8 - d_87750)), TX(2557), Value((78.9 - d_87750))})}; call(G.sym_3833, undefined, t207732, uint32_t(1)); });
}
// rear 124557
Value w14940(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87798 = c[0]; 
Value D9_87799 = ({ const Value t208047[] = {G.B22_3855}; call(G.sym_3833, undefined, t208047, uint32_t(1)); }); Value R3_87800 = ({ const Value t208048[] = {TX(11327)}; call(G.sym_3833, undefined, t208048, uint32_t(1)); });
(void)({ const Value t208049 = P14_87798; ({ const Value t208050[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t208049, NM(539), SITE(132966), t208050, uint32_t(3)); }); });
(void)({ const Value t208051[] = {P14_87798, Value(124.0), Value(14.0), Value(37.0)}; call(G.under7_3839, undefined, t208051, uint32_t(4)); });
(void)({ const Value t208052 = P14_87798; ({ const Value t208053[] = {TX(11328), TX(2531)}; invoke(t208052, NM(181), SITE(132967), t208053, uint32_t(2)); }); });
(void)({ const Value t208054 = P14_87798; ({ const Value t208055[] = {({ const Value t208056[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_3835, undefined, t208056, uint32_t(4)); }), TX(1424)}; invoke(t208054, NM(181), SITE(132968), t208055, uint32_t(2)); }); });
(void)({ const Value t208057 = P14_87798; ({ const Value t208058[] = {D9_87799}; invoke(t208057, NM(181), SITE(132969), t208058, uint32_t(1)); }); });
(void)({ const Value t208059[] = {P14_87798, D9_87799, Value(86.0), Value(36.0), Value(182.0)}; call(G.round11_3837, undefined, t208059, uint32_t(5)); });
(void)({ const Value t208060[] = {P14_87798, D9_87799, Value(90.0), Value(112.0), Value(125.0), TX(1355), Value(0.22)}; call(G.band4_3838, undefined, t208060, uint32_t(7)); });
(void)({ const Value t208061 = P14_87798; ({ const Value t208062[] = {R3_87800, TX(2562)}; invoke(t208061, NM(181), SITE(132970), t208062, uint32_t(2)); }); });
(void)({ const Value t208063 = P14_87798; ({ const Value t208064[] = {R3_87800, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208063, NM(236), SITE(132971), t208064, uint32_t(4)); }); });
(void)({ const Value t208065 = P14_87798; ({ const Value t208066[] = {({ const Value t208067[] = {TX(11329)}; call(G.sym_3833, undefined, t208067, uint32_t(1)); })}; invoke(t208065, NM(181), SITE(132972), t208066, uint32_t(1)); }); });
(void)({ const Value t208068 = P14_87798; ({ const Value t208069[] = {({ const Value t208070[] = {TX(11329)}; call(G.sym_3833, undefined, t208070, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t208068, NM(236), SITE(132973), t208069, uint32_t(4)); }); });
Value m3_87801 = ({ const Value t208071[] = {TX(11330)}; call(G.sym_3833, undefined, t208071, uint32_t(1)); });
(void)({ const Value t208072 = P14_87798; ({ const Value t208073[] = {m3_87801, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(1416), Value(0.7)}), listed({Value(0.25), TX(1416), Value(0.1)}), listed({Value(0.7), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t208072, NM(236), SITE(132974), t208073, uint32_t(4)); }); });
(void)({ const Value t208074 = P14_87798; ({ const Value t208075[] = {TX(11331), Value(0.45), TX(2505), Value(0.55)}; invoke(t208074, NM(183), SITE(132975), t208075, uint32_t(4)); }); });
(void)({ const Value t208076 = P14_87798; ({ const Value t208077[] = {TX(11332), Value(0.55), TX(2505), Value(0.85)}; invoke(t208076, NM(1805), SITE(132976), t208077, uint32_t(4)); }); });
Value W8_87802 = TX(11333);
(void)({ const Value t208078[] = {P14_87798, W8_87802, TX(11334), Value(136.0), Value(172.0), listed({listed({Value(33.0), Value(143.0), Value(38.0), Value(13.0)})})}; call(G.pane6_3840, undefined, t208078, uint32_t(6)); });
(void)({ const Value t208079 = P14_87798; ({ const Value t208080[] = {W8_87802, Value(0.5), TX(2505), Value(0.7)}; invoke(t208079, NM(183), SITE(132977), t208080, uint32_t(4)); }); });
(void)({ const Value t208081 = P14_87798; ({ const Value t208082[] = {({ const Value t208083[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3836, undefined, t208083, uint32_t(5)); }), TX(1423)}; invoke(t208081, NM(181), SITE(132978), t208082, uint32_t(2)); }); });
(void)({ const Value t208084 = P14_87798; ({ const Value t208085[] = {({ const Value t208086[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box7_3836, undefined, t208086, uint32_t(5)); }), TX(2532), Value(0.8)}; invoke(t208084, NM(181), SITE(132979), t208085, uint32_t(3)); }); });
(void)({ const Value t208087 = P14_87798; ({ const Value t208088[] = {({ const Value t208089[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3836, undefined, t208089, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t208087, NM(183), SITE(132980), t208088, uint32_t(4)); }); });
(void)({ const Value t208090 = P14_87798; ({ const Value t208091[] = {TX(11335), Value(0.5), TX(2505), Value(0.8)}; invoke(t208090, NM(1805), SITE(132981), t208091, uint32_t(4)); }); });
Value N8_87803 = ({ const Value t208092[] = {TX(11336)}; call(G.sym_3833, undefined, t208092, uint32_t(1)); });
(void)({ const Value t208093 = P14_87798; ({ const Value t208094[] = {N8_87803, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.15)}), listed({Value(0.88), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t208093, NM(236), SITE(132982), t208094, uint32_t(4)); }); });
(void)({ const Value t208095 = P14_87798; ({ const Value t208096[] = {TX(11337), Value(0.4), TX(1416), Value(0.7)}; invoke(t208095, NM(183), SITE(132983), t208096, uint32_t(4)); }); });
(void)({ const Value t208097 = P14_87798; ({ const Value t208098[] = {TX(11338), Value(0.5), TX(1355), Value(0.35)}; invoke(t208097, NM(183), SITE(132984), t208098, uint32_t(4)); }); });
(void)({ const Value t208099 = P14_87798; ({ const Value t208100[] = {({ const Value t208101[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box7_3836, undefined, t208101, uint32_t(5)); }), TX(2532)}; invoke(t208099, NM(181), SITE(132985), t208100, uint32_t(2)); }); });
(void)({ const Value t208102 = P14_87798; ({ const Value t208103[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t208102, NM(573), SITE(132986), t208103, uint32_t(4)); }); });
Value T4_87804 = TX(11339); Value t_87805 = TX(11340);
(void)({ const Value t208104 = P14_87798; ({ const Value t208105[] = {T4_87804, TX(2549)}; invoke(t208104, NM(96), SITE(132987), t208105, uint32_t(2)); }); });
(void)({ const Value t208106 = P14_87798; ({ const Value t208107[] = {T4_87804, Value(0.35), TX(2505), Value(0.7)}; invoke(t208106, NM(1805), SITE(132988), t208107, uint32_t(4)); }); });
(void)({ const Value t208108 = P14_87798; ({ const Value t208109[] = {TX(46), t_87805, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t208108, NM(257), SITE(132989), t208109, uint32_t(3)); }); });
(void)({ const Value t208110 = P14_87798; ({ const Value t208111[] = {TX(1857), TX(11341), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t208110, NM(257), SITE(132990), t208111, uint32_t(3)); }); });
{ double x_87808 = 59.0;
for (; (x_87808 < 67.6); (void)(x_87808 = (x_87808 + 1.3))) {
(void)({ const Value t208113 = P14_87798; ({ const Value t208114[] = {glue({TX(1643), Value(x_87808), TX(11342), Value(x_87808), TX(1), Value((77.8 - (Jpow(std::fabs((x_87808 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(8814), Value(0.7)}; invoke(t208113, NM(1805), SITE(132991), t208114, uint32_t(4)); }); });
} }
Value V3_87806 = ({ const Value t208115[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box7_3836, undefined, t208115, uint32_t(5)); });
(void)({ const Value t208116 = P14_87798; ({ const Value t208117[] = {V3_87806, TX(2549)}; invoke(t208116, NM(96), SITE(132992), t208117, uint32_t(2)); }); });
(void)({ const Value t208118 = P14_87798; ({ const Value t208119[] = {V3_87806, Value(0.35), TX(2505), Value(0.7)}; invoke(t208118, NM(1805), SITE(132993), t208119, uint32_t(4)); }); });
(void)({ const Value t208120 = P14_87798; ({ const Value t208121[] = {TX(2524), ({ const Value t208122[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box7_3836, undefined, t208122, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t208120, NM(257), SITE(132994), t208121, uint32_t(3)); }); });
{ double x_87809 = 59.6;
for (; (x_87809 < 67.0); (void)(x_87809 = (x_87809 + 1.2))) {
(void)({ const Value t208124 = P14_87798; ({ const Value t208125[] = {glue({TX(1643), Value(x_87809), TX(11343)}), Value(0.25), TX(2532), Value(0.6)}; invoke(t208124, NM(1805), SITE(132995), t208125, uint32_t(4)); }); });
} }
Value K_87807 = ({ const Value t208126[] = {TX(11344)}; call(G.sym_3833, undefined, t208126, uint32_t(1)); });
(void)({ const Value t208127 = P14_87798; ({ const Value t208128[] = {K_87807, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t208127, NM(181), SITE(132996), t208128, uint32_t(2)); }); });
(void)({ const Value t208129 = P14_87798; ({ const Value t208130[] = {K_87807, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2505), Value(0.6)}), listed({Value(0.25), TX(2505), Value(0.22)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.66), TX(1575), Value(0.5)}), listed({Value(0.8), TX(2505), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t208129, NM(236), SITE(132997), t208130, uint32_t(4)); }); });
(void)({ const Value t208131 = P14_87798; ({ const Value t208132[] = {K_87807, Value(0.4), TX(2505), Value(0.7)}; invoke(t208131, NM(183), SITE(132998), t208132, uint32_t(4)); }); });
return undefined;
}
// rear 124867
Value w14950(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87862 = c[0]; 
Value D9_87863 = ({ const Value t208594[] = {G.B23_3859}; call(G.sym_3833, undefined, t208594, uint32_t(1)); }); Value T4_87864 = (truthy(get(get(P14_87862, NM(112), SITE(133185)), NM(1056), SITE(133186))) ? TX(2562) : TX(1446));
(void)({ const Value t208595 = P14_87862; ({ const Value t208596[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t208595, NM(539), SITE(133187), t208596, uint32_t(3)); }); });
(void)({ const Value t208597 = P14_87862; ({ const Value t208598[] = {TX(11447), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t208597, NM(181), SITE(133188), t208598, uint32_t(2)); }); });
(void)({ const Value t208599 = P14_87862; ({ const Value t208600[] = {TX(11448), Value(0.5), TX(2532), Value(0.7)}; invoke(t208599, NM(183), SITE(133189), t208600, uint32_t(4)); }); });
(void)({ const Value t208601 = P14_87862; ({ const Value t208602[] = {D9_87863, T4_87864}; invoke(t208601, NM(181), SITE(133190), t208602, uint32_t(2)); }); });
(void)f14951(D9_87863, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P14_87862);
(void)({ const Value t208603 = P14_87862; ({ const Value t208604[] = {TX(11449), TX(1424), Value(0.6)}; invoke(t208603, NM(181), SITE(133191), t208604, uint32_t(3)); }); });
(void)({ const Value t208605 = P14_87862; ({ const Value t208606[] = {TX(11450), TX(1446)}; invoke(t208605, NM(96), SITE(133192), t208606, uint32_t(2)); }); });
(void)({ const Value t208607 = P14_87862; ({ const Value t208608[] = {TX(11450), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208607, NM(1806), SITE(133193), t208608, uint32_t(4)); }); });
(void)({ const Value t208609 = P14_87862; ({ const Value t208610[] = {TX(11451), Value(0.4), TX(1424), Value(0.4)}; invoke(t208609, NM(1805), SITE(133194), t208610, uint32_t(4)); }); });
Value C5_87866 = TX(11452);
(void)({ const Value t208611 = P14_87862; ({ const Value t208612[] = {C5_87866, TX(1446)}; invoke(t208611, NM(96), SITE(133195), t208612, uint32_t(2)); }); });
(void)({ const Value t208613 = P14_87862; ({ const Value t208614[] = {TX(11453), T4_87864}; invoke(t208613, NM(96), SITE(133196), t208614, uint32_t(2)); }); });
(void)({ const Value t208615 = P14_87862; ({ const Value t208616[] = {C5_87866, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t208615, NM(1806), SITE(133197), t208616, uint32_t(4)); }); });
(void)({ const Value t208617 = P14_87862; ({ const Value t208618[] = {TX(11454), TX(1424)}; invoke(t208617, NM(96), SITE(133198), t208618, uint32_t(2)); }); });
{ double i_87874 = 0.0;
for (; (i_87874 < 4.0); (i_87874 = (i_87874 + 1.0))) {
(void)({ const Value t208620 = P14_87862; ({ const Value t208621[] = {glue({TX(1643), Value((62.6 - i_87874)), TX(1), Value((55.6 - (i_87874 * 7.0))), TX(11455)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t208620, NM(1805), SITE(133199), t208621, uint32_t(4)); }); });
} }
(void)({ const Value t208622 = P14_87862; ({ const Value t208623[] = {C5_87866, Value(0.4), TX(2505), Value(0.7)}; invoke(t208622, NM(1805), SITE(133200), t208623, uint32_t(4)); }); });
Value O2_87867 = TX(11456);
(void)({ const Value t208624 = P14_87862; ({ const Value t208625[] = {O2_87867, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t208624, NM(181), SITE(133201), t208625, uint32_t(2)); }); });
(void)({ const Value t208626 = P14_87862; ({ const Value t208627[] = {O2_87867, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2532), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t208626, NM(236), SITE(133202), t208627, uint32_t(4)); }); });
(void)({ const Value t208628 = P14_87862; ({ const Value t208629[] = {TX(11457), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t208628, NM(181), SITE(133203), t208629, uint32_t(2)); }); });
(void)({ const Value t208630 = P14_87862; ({ const Value t208631[] = {({ const Value t208632[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3835, undefined, t208632, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t208630, NM(181), SITE(133204), t208631, uint32_t(2)); }); });
(void)({ const Value t208633 = P14_87862; ({ const Value t208634[] = {({ const Value t208635[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3835, undefined, t208635, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t208633, NM(183), SITE(133205), t208634, uint32_t(4)); }); });
(void)({ const Value t208636 = P14_87862; ({ const Value t208637[] = {({ const Value t208638[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_3835, undefined, t208638, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t208636, NM(181), SITE(133206), t208637, uint32_t(2)); }); });
(void)({ const Value t208639 = P14_87862; ({ const Value t208640[] = {TX(11458), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t208639, NM(1805), SITE(133207), t208640, uint32_t(4)); }); });
(void)({ const Value t208641 = P14_87862; ({ const Value t208642[] = {TX(11459), Value(0.4), TX(2549), Value(0.6)}; invoke(t208641, NM(1805), SITE(133208), t208642, uint32_t(4)); }); });
(void)({ const Value t208643 = P14_87862; ({ const Value t208644[] = {TX(11460), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t208643, NM(1805), SITE(133209), t208644, uint32_t(4)); }); });
(void)({ const Value t208645 = P14_87862; ({ const Value t208646[] = {TX(11461), TX(2549)}; invoke(t208645, NM(181), SITE(133210), t208646, uint32_t(2)); }); });
(void)({ const Value t208647 = P14_87862; ({ const Value t208648[] = {TX(11462), Value(0.4), TX(2505), Value(0.7)}; invoke(t208647, NM(183), SITE(133211), t208648, uint32_t(4)); }); });
(void)({ const Value t208649 = P14_87862; ({ const Value t208650[] = {({ const Value t208651[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box7_3836, undefined, t208651, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208649, NM(96), SITE(133212), t208650, uint32_t(2)); }); });
(void)({ const Value t208652 = P14_87862; ({ const Value t208653[] = {TX(1857), ({ const Value t208654[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box7_3836, undefined, t208654, uint32_t(5)); })}; invoke(t208652, NM(257), SITE(133213), t208653, uint32_t(2)); }); });
(void)({ const Value t208655 = P14_87862; ({ const Value t208656[] = {({ const Value t208657[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box7_3836, undefined, t208657, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208655, NM(96), SITE(133214), t208656, uint32_t(2)); }); });
(void)({ const Value t208658 = P14_87862; ({ const Value t208659[] = {TX(46), ({ const Value t208660[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box7_3836, undefined, t208660, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t208658, NM(257), SITE(133215), t208659, uint32_t(3)); }); });
(void)({ const Value t208661 = P14_87862; ({ const Value t208662[] = {({ const Value t208663[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box7_3836, undefined, t208663, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208661, NM(181), SITE(133216), t208662, uint32_t(2)); }); });
(void)({ const Value t208664 = P14_87862; ({ const Value t208665[] = {TX(1421), ({ const Value t208666[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box7_3836, undefined, t208666, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t208664, NM(257), SITE(133217), t208665, uint32_t(3)); }); });
if (!truthy(get(get(P14_87862, NM(112), SITE(133218)), NM(978), SITE(133219)))) {
{
(void)({ const Value t208667 = P14_87862; ({ const Value t208668[] = {TX(11463), Value(1.6), TX(1424), Value(1.0)}; invoke(t208667, NM(1805), SITE(133220), t208668, uint32_t(4)); }); });
(void)({ const Value t208669 = P14_87862; ({ const Value t208670[] = {TX(11464), Value(0.35), TX(2532), Value(0.8)}; invoke(t208669, NM(1805), SITE(133221), t208670, uint32_t(4)); }); });
Value W8_87875 = TX(11465);
(void)({ const Value t208671 = P14_87862; ({ const Value t208672[] = {W8_87875, TX(1446)}; invoke(t208671, NM(181), SITE(133222), t208672, uint32_t(2)); }); });
(void)({ const Value t208673 = P14_87862; ({ const Value t208674[] = {W8_87875, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(1416), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.3)}), listed({Value(0.8), TX(1446), Value(0.0)}), listed({Value(0.9), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t208673, NM(236), SITE(133223), t208674, uint32_t(4)); }); });
(void)({ const Value t208675 = P14_87862; ({ const Value t208676[] = {W8_87875, Value(0.4), TX(2505), Value(0.7)}; invoke(t208675, NM(183), SITE(133224), t208676, uint32_t(4)); }); });
(void)({ const Value t208677 = P14_87862; ({ const Value t208678[] = {TX(11466), Value(0.4), TX(2505), Value(0.4)}; invoke(t208677, NM(183), SITE(133225), t208678, uint32_t(4)); }); });
for (Walk t208679(listed({Value(1.0), Value((-1.0))})); t208679.next();) { Value s2_87876 = t208679.now();
{
(void)({ const Value t208680 = P14_87862; ({ const Value t208681[] = {glue({TX(1643), Value((num(s2_87876) * 90.6)), TX(11467), Value((num(s2_87876) * 93.0)), TX(11467), Value((num(s2_87876) * 93.0)), TX(11468), Value((num(s2_87876) * 90.6)), TX(11469)}), TX(1446)}; invoke(t208680, NM(181), SITE(133226), t208681, uint32_t(2)); }); });
(void)({ const Value t208682 = P14_87862; ({ const Value t208683[] = {glue({TX(1643), Value((num(s2_87876) * 90.6)), TX(11467), Value((num(s2_87876) * 93.0)), TX(11467), Value((num(s2_87876) * 93.0)), TX(11468), Value((num(s2_87876) * 90.6)), TX(11469)}), TX(1416), Value(0.3)}; invoke(t208682, NM(181), SITE(133227), t208683, uint32_t(3)); }); });
(void)({ const Value t208684 = P14_87862; ({ const Value t208685[] = {glue({TX(1643), Value((num(s2_87876) * 90.6)), TX(11467), Value((num(s2_87876) * 93.0)), TX(11467), Value((num(s2_87876) * 93.0)), TX(11468), Value((num(s2_87876) * 90.6)), TX(11469)}), Value(0.35), TX(2505), Value(0.7)}; invoke(t208684, NM(183), SITE(133228), t208685, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t208686 = P14_87862; ({ const Value t208687[] = {TX(11470), TX(1446)}; invoke(t208686, NM(96), SITE(133229), t208687, uint32_t(2)); }); });
(void)({ const Value t208688 = P14_87862; ({ const Value t208689[] = {TX(11471), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t208688, NM(96), SITE(133230), t208689, uint32_t(2)); }); });
return undefined;
}
// front 127203
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88527 = c[0]; 
Value D9_88528 = ({ const Value t212571[] = {G.F37_3904}; call(G.sym_3833, undefined, t212571, uint32_t(1)); });
(void)({ const Value t212572 = P14_88527; ({ const Value t212573[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t212572, NM(539), SITE(134738), t212573, uint32_t(3)); }); });
(void)({ const Value t212574[] = {P14_88527, Value(118.0), Value(13.0), Value(22.0)}; call(G.under7_3839, undefined, t212574, uint32_t(4)); });
(void)({ const Value t212575 = P14_88527; ({ const Value t212576[] = {D9_88528}; invoke(t212575, NM(181), SITE(134739), t212576, uint32_t(1)); }); });
(void)({ const Value t212577[] = {P14_88527, D9_88528, Value(83.2), Value(22.0), Value(133.0)}; call(G.round11_3837, undefined, t212577, uint32_t(5)); });
Value W8_88529 = TX(12227);
(void)({ const Value t212578[] = {P14_88527, W8_88529, TX(12228), Value(94.0), Value(126.0), listed({listed({Value(30.0), Value(102.0), Value(20.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t212578, uint32_t(6)); });
(void)({ const Value t212579 = P14_88527; ({ const Value t212580[] = {W8_88529, Value(0.5), TX(2510), Value(0.9)}; invoke(t212579, NM(183), SITE(134740), t212580, uint32_t(4)); }); });
(void)({ const Value t212581 = P14_88527; ({ const Value t212582[] = {({ const Value t212583[] = {Value(0.0), Value(118.6), Value(19.0), Value(4.6), Value(1.2)}; call(G.box7_3836, undefined, t212583, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212581, NM(181), SITE(134741), t212582, uint32_t(3)); }); });
Value N8_88530 = TX(12229);
(void)({ const Value t212584 = P14_88527; ({ const Value t212585[] = {N8_88530, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t212584, NM(236), SITE(134742), t212585, uint32_t(4)); }); });
(void)({ const Value t212586 = P14_88527; ({ const Value t212587[] = {TX(12230), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t212586, NM(236), SITE(134743), t212587, uint32_t(4)); }); });
(void)({ const Value t212588 = P14_88527; ({ const Value t212589[] = {TX(12231), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t212588, NM(1806), SITE(134744), t212589, uint32_t(4)); }); });
(void)({ const Value t212590 = P14_88527; ({ const Value t212591[] = {TX(12232), Value(0.3), TX(1355), Value(0.7)}; invoke(t212590, NM(1805), SITE(134745), t212591, uint32_t(4)); }); });
(void)({ const Value t212592 = P14_88527; ({ const Value t212593[] = {TX(12233), Value(0.5), TX(2505), Value(0.85)}; invoke(t212592, NM(183), SITE(134746), t212593, uint32_t(4)); }); });
(void)({ const Value t212594 = P14_88527; ({ const Value t212595[] = {TX(12234), Value(0.5), TX(2505), Value(0.8)}; invoke(t212594, NM(1805), SITE(134747), t212595, uint32_t(4)); }); });
Value G16_88531 = TX(12235);
(void)({ const Value t212596 = P14_88527; ({ const Value t212597[] = {G16_88531, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t212596, NM(181), SITE(134748), t212597, uint32_t(2)); }); });
(void)({ const Value t212598 = P14_88527; ({ const Value t212599[] = {G16_88531, Value(0.5), TX(2505), Value(0.8)}; invoke(t212598, NM(183), SITE(134749), t212599, uint32_t(4)); }); });
{ double x_88536 = (-13.0);
for (; (x_88536 < 14.0); (void)(x_88536 = (x_88536 + 1.6))) {
(void)({ const Value t212601 = P14_88527; ({ const Value t212602[] = {glue({TX(1643), Value(x_88536), TX(12236), Value((x_88536 * 0.97)), TX(12237)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t212601, NM(183), SITE(134750), t212602, uint32_t(4)); }); });
} }
Value K_88532 = TX(12238);
(void)({ const Value t212603 = P14_88527; ({ const Value t212604[] = {K_88532, TX(1424)}; invoke(t212603, NM(181), SITE(134751), t212604, uint32_t(2)); }); });
{ double x_88537 = (-45.0);
for (; (x_88537 < 46.0); (void)(x_88537 = (x_88537 + 1.7))) {
(void)({ const Value t212606 = P14_88527; ({ const Value t212607[] = {glue({TX(1643), Value(x_88537), TX(12239)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t212606, NM(183), SITE(134752), t212607, uint32_t(4)); }); });
} }
(void)({ const Value t212608 = P14_88527; ({ const Value t212609[] = {TX(12240), Value(0.9), TX(1424)}; invoke(t212608, NM(183), SITE(134753), t212609, uint32_t(3)); }); });
(void)({ const Value t212610 = P14_88527; ({ const Value t212611[] = {TX(12241), Value(0.9), TX(1424)}; invoke(t212610, NM(183), SITE(134754), t212611, uint32_t(3)); }); });
(void)({ const Value t212612 = P14_88527; ({ const Value t212613[] = {({ const Value t212614[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_3835, undefined, t212614, uint32_t(3)); }), TX(1424)}; invoke(t212612, NM(181), SITE(134755), t212613, uint32_t(2)); }); });
(void)({ const Value t212615 = P14_88527; ({ const Value t212616[] = {({ const Value t212617[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_3835, undefined, t212617, uint32_t(3)); }), TX(1424)}; invoke(t212615, NM(181), SITE(134756), t212616, uint32_t(2)); }); });
(void)({ const Value t212618 = P14_88527; ({ const Value t212619[] = {TX(12242), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t212618, NM(236), SITE(134757), t212619, uint32_t(4)); }); });
Value Z6_88533 = ({ const Value t212620[] = {TX(12243)}; call(G.sym_3833, undefined, t212620, uint32_t(1)); });
(void)({ const Value t212621 = P14_88527; ({ const Value t212622[] = {Z6_88533, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212621, NM(181), SITE(134758), t212622, uint32_t(2)); }); });
(void)({ const Value t212623 = P14_88527; ({ const Value t212624[] = {Z6_88533, Value(0.4), TX(2505), Value(0.7)}; invoke(t212623, NM(183), SITE(134759), t212624, uint32_t(4)); }); });
{ double y_88538 = 51.6;
for (; (y_88538 < 65.0); (void)(y_88538 = (y_88538 + 1.85))) {
(void)({ const Value t212626 = P14_88527; ({ const Value t212627[] = {glue({TX(12244), Value(y_88538), TX(12245), Value(y_88538)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t212626, NM(183), SITE(134760), t212627, uint32_t(4)); }); });
} }
for (Walk t212628(listed({Value(16.6), Value(27.4)})); t212628.next();) { Value x_88539 = t212628.now();
(void)({ const Value t212629 = P14_88527; ({ const Value t212630[] = {glue({TX(1643), x_88539, TX(12246), x_88539, TX(12247)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t212629, NM(1805), SITE(134761), t212630, uint32_t(4)); }); });
}
for (Walk t212631(listed({Value(45.0), Value(60.8)})); t212631.next();) { Value x_88540 = t212631.now();
{
(void)({ const Value t212632 = P14_88527; ({ const Value t212633[] = {({ const Value t212634[] = {x_88540, Value(58.4), Value(7.2)}; call(G.ell_3835, undefined, t212634, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t212632, NM(96), SITE(134762), t212633, uint32_t(2)); }); });
(void)({ const Value t212635 = P14_88527; ({ const Value t212636[] = {({ const Value t212637[] = {x_88540, Value(58.4), Value(6.7)}; call(G.ell_3835, undefined, t212637, uint32_t(3)); }), TX(1423)}; invoke(t212635, NM(96), SITE(134763), t212636, uint32_t(2)); }); });
(void)({ const Value t212638 = P14_88527; ({ const Value t212639[] = {({ const Value t212640[] = {x_88540, Value(58.4), Value(6.7)}; call(G.ell_3835, undefined, t212640, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t212638, NM(1805), SITE(134764), t212639, uint32_t(4)); }); });
(void)({ const Value t212641 = P14_88527; ({ const Value t212642[] = {TX(180), ({ const Value t212643[] = {x_88540, Value(58.4), Value(6.0)}; call(G.ell_3835, undefined, t212643, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t212641, NM(257), SITE(134765), t212642, uint32_t(3)); }); });
(void)({ const Value t212644 = P14_88527; ({ const Value t212645[] = {({ const Value t212646[] = {x_88540, Value(58.4), Value(6.0)}; call(G.ell_3835, undefined, t212646, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(1575), Value(0.26)}), listed({Value(0.5), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1424), Value(0.26)})})}; invoke(t212644, NM(1806), SITE(134766), t212645, uint32_t(4)); }); });
{ double k_88541 = (-4.5);
for (; (k_88541 < 5.0); (void)(k_88541 = (k_88541 + 1.5))) {
(void)({ const Value t212648 = P14_88527; ({ const Value t212649[] = {glue({TX(1643), add(x_88540, Value(k_88541)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t212650 = k_88541; (t212650 * k_88541); }))))), TX(2502), add(x_88540, Value(k_88541)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t212651 = k_88541; (t212651 * k_88541); })))))}), Value(0.16), TX(2532), Value(0.55)}; invoke(t212648, NM(1805), SITE(134767), t212649, uint32_t(4)); }); });
} }
(void)({ const Value t212652 = P14_88527; ({ const Value t212653[] = {glue({TX(1643), Value((num(x_88540) - 5.8)), TX(12248), add(x_88540, Value(5.8)), TX(12249)}), Value(0.2), TX(2532), Value(0.5)}; invoke(t212652, NM(1805), SITE(134768), t212653, uint32_t(4)); }); });
}
}

(void)({ const Value t212654 = P14_88527; ({ const Value t212655[] = {f15065(1.06), TX(1423)}; invoke(t212654, NM(181), SITE(134769), t212655, uint32_t(2)); }); });
(void)({ const Value t212656 = P14_88527; ({ const Value t212657[] = {f15065(1.07), Value(0.3), TX(2505), Value(0.7)}; invoke(t212656, NM(183), SITE(134770), t212657, uint32_t(4)); }); });
(void)({ const Value t212658 = P14_88527; ({ const Value t212659[] = {f15065(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212658, NM(181), SITE(134771), t212659, uint32_t(2)); }); });
{ double y_88543 = 53.6;
for (; (y_88543 < 64.0); (void)(y_88543 = (y_88543 + 1.85))) {
(void)({ const Value t212661 = P14_88527; ({ const Value t212662[] = {glue({TX(1643), Value(((-(y_88543 - 50.0)) * 0.62)), TX(1), Value(y_88543), TX(2502), Value(((y_88543 - 50.0) * 0.62)), TX(1), Value(y_88543)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t212661, NM(183), SITE(134772), t212662, uint32_t(4)); }); });
} }
(void)({ const Value t212663 = P14_88527; ({ const Value t212664[] = {({ const Value t212665[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_3835, undefined, t212665, uint32_t(3)); }), TX(2549)}; invoke(t212663, NM(181), SITE(134773), t212664, uint32_t(2)); }); });
(void)({ const Value t212666 = P14_88527; ({ const Value t212667[] = {({ const Value t212668[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_3835, undefined, t212668, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t212666, NM(181), SITE(134774), t212667, uint32_t(2)); }); });
(void)({ const Value t212669 = P14_88527; ({ const Value t212670[] = {TX(12250), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t212669, NM(183), SITE(134775), t212670, uint32_t(4)); }); });
Value U2_88535 = ({ const Value t212671[] = {TX(12251)}; call(G.sym_3833, undefined, t212671, uint32_t(1)); });
(void)({ const Value t212672 = P14_88527; ({ const Value t212673[] = {U2_88535, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t212672, NM(181), SITE(134776), t212673, uint32_t(2)); }); });
(void)({ const Value t212674 = P14_88527; ({ const Value t212675[] = {U2_88535, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.4), TX(1424), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t212674, NM(236), SITE(134777), t212675, uint32_t(4)); }); });
(void)({ const Value t212676 = P14_88527; ({ const Value t212677[] = {TX(12252), Value(0.6), TX(1424), Value(0.9)}; invoke(t212676, NM(183), SITE(134778), t212677, uint32_t(4)); }); });
(void)({ const Value t212678 = P14_88527; ({ const Value t212679[] = {TX(12253), Value(0.35), TX(2549), Value(0.5)}; invoke(t212678, NM(183), SITE(134779), t212679, uint32_t(4)); }); });
(void)({ const Value t212680 = P14_88527; ({ const Value t212681[] = {TX(12254), Value(0.9), TX(1424), Value(0.95)}; invoke(t212680, NM(183), SITE(134780), t212681, uint32_t(4)); }); });
(void)({ const Value t212682 = P14_88527; ({ const Value t212683[] = {TX(12255), Value(0.4), TX(2532), Value(0.8)}; invoke(t212682, NM(183), SITE(134781), t212683, uint32_t(4)); }); });
(void)({ const Value t212684 = P14_88527; ({ const Value t212685[] = {({ const Value t212686[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box7_3836, undefined, t212686, uint32_t(5)); }), TX(1424)}; invoke(t212684, NM(96), SITE(134782), t212685, uint32_t(2)); }); });
(void)({ const Value t212687 = P14_88527; ({ const Value t212688[] = {TX(1857), ({ const Value t212689[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box7_3836, undefined, t212689, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t212687, NM(257), SITE(134783), t212688, uint32_t(3)); }); });
{ double x_88544 = 54.6;
for (; (x_88544 < 69.0); (void)(x_88544 = (x_88544 + 1.4))) {
(void)({ const Value t212691 = P14_88527; ({ const Value t212692[] = {glue({TX(1643), Value(x_88544), TX(12256), Value(x_88544), TX(12257)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t212691, NM(1805), SITE(134784), t212692, uint32_t(4)); }); });
} }
(void)({ const Value t212693 = P14_88527; ({ const Value t212694[] = {TX(12258), TX(1424)}; invoke(t212693, NM(96), SITE(134785), t212694, uint32_t(2)); }); });
{ double y_88545 = 26.6;
for (; (y_88545 < 35.0); (void)(y_88545 = (y_88545 + 1.3))) {
(void)({ const Value t212696 = P14_88527; ({ const Value t212697[] = {glue({TX(12259), Value(y_88545), TX(12260), Value(y_88545)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t212696, NM(1805), SITE(134786), t212697, uint32_t(4)); }); });
} }
{ double x_88546 = 5.0;
for (; (x_88546 < 36.0); (void)(x_88546 = (x_88546 + 3.8))) {
(void)({ const Value t212699 = P14_88527; ({ const Value t212700[] = {glue({TX(1643), Value(x_88546), TX(12261), Value(x_88546), TX(11795)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t212699, NM(1805), SITE(134787), t212700, uint32_t(4)); }); });
} }
(void)({ const Value t212701 = P14_88527; ({ const Value t212702[] = {TX(12262), Value(0.4), TX(2532), Value(0.5)}; invoke(t212701, NM(183), SITE(134788), t212702, uint32_t(4)); }); });
(void)({ const Value t212703 = P14_88527; ({ const Value t212704[] = {TX(12263), Value(0.4), TX(2532), Value(0.6)}; invoke(t212703, NM(1805), SITE(134789), t212704, uint32_t(4)); }); });
(void)({ const Value t212705 = P14_88527; ({ const Value t212706[] = {U2_88535, Value(0.35), TX(2505), Value(0.8)}; invoke(t212705, NM(183), SITE(134790), t212706, uint32_t(4)); }); });
(void)({ const Value t212707 = P14_88527; ({ const Value t212708[] = {({ const Value t212709[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box7_3836, undefined, t212709, uint32_t(5)); }), TX(1424)}; invoke(t212707, NM(181), SITE(134791), t212708, uint32_t(2)); }); });
(void)({ const Value t212710 = P14_88527; ({ const Value t212711[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t212710, NM(573), SITE(134792), t212711, uint32_t(4)); }); });
(void)({ const Value t212712 = P14_88527; ({ const Value t212713[] = {({ const Value t212714[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_3835, undefined, t212714, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t212712, NM(96), SITE(134793), t212713, uint32_t(2)); }); });
return undefined;
}
// front 127418
Value w15071(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88589 = c[0]; 
Value D9_88590 = ({ const Value t212965[] = {G.F38_3913}; call(G.sym_3833, undefined, t212965, uint32_t(1)); });
(void)({ const Value t212966 = P14_88589; ({ const Value t212967[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t212966, NM(539), SITE(134886), t212967, uint32_t(3)); }); });
(void)({ const Value t212968[] = {P14_88589, Value(100.0), Value(13.0), Value(26.0)}; call(G.under7_3839, undefined, t212968, uint32_t(4)); });
(void)({ const Value t212969 = P14_88589; ({ const Value t212970[] = {({ const Value t212971[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box7_3836, undefined, t212971, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t212969, NM(181), SITE(134887), t212970, uint32_t(2)); }); });
(void)({ const Value t212972 = P14_88589; ({ const Value t212973[] = {D9_88590}; invoke(t212972, NM(181), SITE(134888), t212973, uint32_t(1)); }); });
(void)({ const Value t212974[] = {P14_88589, D9_88590, Value(82.8), Value(24.0), Value(122.2)}; call(G.round11_3837, undefined, t212974, uint32_t(5)); });
Value W8_88591 = TX(12303);
(void)({ const Value t212975[] = {P14_88589, W8_88591, TX(12304), Value(86.0), Value(117.0), listed({listed({Value(33.0), Value(97.0), Value(18.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t212975, uint32_t(6)); });
(void)({ const Value t212976 = P14_88589; ({ const Value t212977[] = {W8_88591, Value(0.9), TX(1423), Value(0.95)}; invoke(t212976, NM(183), SITE(134889), t212977, uint32_t(4)); }); });
(void)({ const Value t212978 = P14_88589; ({ const Value t212979[] = {W8_88591, Value(0.25), TX(2505), Value(0.45)}; invoke(t212978, NM(183), SITE(134890), t212979, uint32_t(4)); }); });
(void)({ const Value t212980 = P14_88589; ({ const Value t212981[] = {({ const Value t212982[] = {Value(0.0), Value(108.4), Value(16.0), Value(5.0), Value(1.4)}; call(G.box7_3836, undefined, t212982, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212980, NM(181), SITE(134891), t212981, uint32_t(3)); }); });
for (Walk t212983(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t212983.next();) { Value x_88598 = t212983.now();
{
(void)({ const Value t212984 = P14_88589; ({ const Value t212985[] = {glue({TX(1643), x_88598, TX(12305), Value((num(x_88598) - 21.0)), TX(12306)}), Value(0.7), TX(2549), Value(1.0)}; invoke(t212984, NM(183), SITE(134892), t212985, uint32_t(4)); }); });
(void)({ const Value t212986 = P14_88589; ({ const Value t212987[] = {glue({TX(1643), Value((num(x_88598) - 24.0)), TX(12307), Value((num(x_88598) - 2.0)), TX(12308)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t212986, NM(183), SITE(134893), t212987, uint32_t(4)); }); });
}
}
Value N8_88592 = TX(12309);
(void)({ const Value t212988 = P14_88589; ({ const Value t212989[] = {N8_88592}; invoke(t212988, NM(181), SITE(134894), t212989, uint32_t(1)); }); });
(void)({ const Value t212990 = P14_88589; ({ const Value t212991[] = {N8_88592, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t212990, NM(236), SITE(134895), t212991, uint32_t(4)); }); });
(void)({ const Value t212992 = P14_88589; ({ const Value t212993[] = {TX(12310), Value(0.45), TX(2505), Value(0.55)}; invoke(t212992, NM(183), SITE(134896), t212993, uint32_t(4)); }); });
(void)({ const Value t212994 = P14_88589; ({ const Value t212995[] = {TX(12311), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t212994, NM(1806), SITE(134897), t212995, uint32_t(4)); }); });
(void)({ const Value t212996 = P14_88589; ({ const Value t212997[] = {TX(12312), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.26)})})}; invoke(t212996, NM(1806), SITE(134898), t212997, uint32_t(4)); }); });
(void)({ const Value t212998 = P14_88589; ({ const Value t212999[] = {TX(12313), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t212998, NM(236), SITE(134899), t212999, uint32_t(4)); }); });
(void)({ const Value t213000 = P14_88589; ({ const Value t213001[] = {TX(12314), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213000, NM(1806), SITE(134900), t213001, uint32_t(4)); }); });
{ double i_88599 = 0.0;
for (; (i_88599 < 5.0); (i_88599 = (i_88599 + 1.0))) {
(void)({ const Value t213003 = P14_88589; ({ const Value t213004[] = {glue({TX(12315), Value((80.0 + (i_88599 * 1.0))), TX(12316), Value((79.0 + (i_88599 * 0.95)))}), Value(0.4), TX(1416), Value(0.75)}; invoke(t213003, NM(1805), SITE(134901), t213004, uint32_t(4)); }); });
} }
(void)({ const Value t213005 = P14_88589; ({ const Value t213006[] = {TX(12317), Value(0.3), TX(1416), Value(0.3)}; invoke(t213005, NM(1805), SITE(134902), t213006, uint32_t(4)); }); });
Value M7_88593 = TX(12318);
(void)({ const Value t213007 = P14_88589; ({ const Value t213008[] = {TX(12319), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.34)})})}; invoke(t213007, NM(236), SITE(134903), t213008, uint32_t(4)); }); });
(void)({ const Value t213009 = P14_88589; ({ const Value t213010[] = {M7_88593, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t213009, NM(181), SITE(134904), t213010, uint32_t(2)); }); });
(void)({ const Value t213011 = P14_88589; ({ const Value t213012[] = {M7_88593, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t213011, NM(236), SITE(134905), t213012, uint32_t(4)); }); });
(void)({ const Value t213013 = P14_88589; ({ const Value t213014[] = {M7_88593, Value(0.5), TX(2505), Value(0.85)}; invoke(t213013, NM(183), SITE(134906), t213014, uint32_t(4)); }); });
(void)({ const Value t213015 = P14_88589; ({ const Value t213016[] = {TX(12320), TX(1423)}; invoke(t213015, NM(181), SITE(134907), t213016, uint32_t(2)); }); });
(void)({ const Value t213017 = P14_88589; ({ const Value t213018[] = {TX(12321), Value(0.3), TX(2505), Value(0.7)}; invoke(t213017, NM(183), SITE(134908), t213018, uint32_t(4)); }); });
(void)({ const Value t213019 = P14_88589; ({ const Value t213020[] = {({ const Value t213021[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3835, undefined, t213021, uint32_t(3)); }), TX(1423)}; invoke(t213019, NM(181), SITE(134909), t213020, uint32_t(2)); }); });
(void)({ const Value t213022 = P14_88589; ({ const Value t213023[] = {({ const Value t213024[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_3835, undefined, t213024, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t213022, NM(181), SITE(134910), t213023, uint32_t(2)); }); });
(void)({ const Value t213025 = P14_88589; ({ const Value t213026[] = {({ const Value t213027[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3835, undefined, t213027, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t213025, NM(183), SITE(134911), t213026, uint32_t(4)); }); });
Value G16_88594 = TX(12322);
(void)({ const Value t213028 = P14_88589; ({ const Value t213029[] = {G16_88594, TX(1423)}; invoke(t213028, NM(96), SITE(134912), t213029, uint32_t(2)); }); });
(void)({ const Value t213030 = P14_88589; ({ const Value t213031[] = {G16_88594, Value(0.4), TX(2505), Value(0.8)}; invoke(t213030, NM(1805), SITE(134913), t213031, uint32_t(4)); }); });
Value H6_88595 = TX(12323);
(void)({ const Value t213032 = P14_88589; ({ const Value t213033[] = {H6_88595, TX(1446)}; invoke(t213032, NM(96), SITE(134914), t213033, uint32_t(2)); }); });
(void)({ const Value t213034 = P14_88589; ({ const Value t213035[] = {H6_88595, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.5), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t213034, NM(1806), SITE(134915), t213035, uint32_t(4)); }); });
(void)({ const Value t213036 = P14_88589; ({ const Value t213037[] = {({ const Value t213038[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3835, undefined, t213038, uint32_t(3)); }), TX(1423)}; invoke(t213036, NM(96), SITE(134916), t213037, uint32_t(2)); }); });
(void)({ const Value t213039 = P14_88589; ({ const Value t213040[] = {({ const Value t213041[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3835, undefined, t213041, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t213039, NM(1805), SITE(134917), t213040, uint32_t(4)); }); });
(void)({ const Value t213042 = P14_88589; ({ const Value t213043[] = {TX(180), ({ const Value t213044[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_3835, undefined, t213044, uint32_t(3)); })}; invoke(t213042, NM(257), SITE(134918), t213043, uint32_t(2)); }); });
{ double x_88600 = 52.0;
for (; (x_88600 < 64.0); (void)(x_88600 = (x_88600 + 1.7))) {
(void)({ const Value t213046 = P14_88589; ({ const Value t213047[] = {glue({TX(1643), Value(x_88600), TX(12324), Value(x_88600), TX(12325)}), Value(0.18), TX(2532), Value(0.55)}; invoke(t213046, NM(1805), SITE(134919), t213047, uint32_t(4)); }); });
} }
(void)({ const Value t213048 = P14_88589; ({ const Value t213049[] = {H6_88595, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.55), TX(1575), Value(0.06)}), listed({Value(0.6), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t213048, NM(1806), SITE(134920), t213049, uint32_t(4)); }); });
(void)({ const Value t213050 = P14_88589; ({ const Value t213051[] = {TX(12326), Value(0.5), TX(1575), Value(0.7)}; invoke(t213050, NM(1805), SITE(134921), t213051, uint32_t(4)); }); });
Value U2_88596 = TX(12327);
(void)({ const Value t213052 = P14_88589; ({ const Value t213053[] = {U2_88596, TX(1423)}; invoke(t213052, NM(96), SITE(134922), t213053, uint32_t(2)); }); });
(void)({ const Value t213054 = P14_88589; ({ const Value t213055[] = {U2_88596, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2505), Value(0.7)}), listed({Value(0.3), TX(2532), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t213054, NM(1806), SITE(134923), t213055, uint32_t(4)); }); });
(void)({ const Value t213056 = P14_88589; ({ const Value t213057[] = {U2_88596, Value(0.4), TX(2505), Value(0.7)}; invoke(t213056, NM(1805), SITE(134924), t213057, uint32_t(4)); }); });
Value I2_88597 = TX(12328);
(void)({ const Value t213058 = P14_88589; ({ const Value t213059[] = {I2_88597, TX(1423)}; invoke(t213058, NM(96), SITE(134925), t213059, uint32_t(2)); }); });
(void)({ const Value t213060 = P14_88589; ({ const Value t213061[] = {I2_88597, Value(0.35), TX(2505), Value(0.7)}; invoke(t213060, NM(1805), SITE(134926), t213061, uint32_t(4)); }); });
(void)({ const Value t213062 = P14_88589; ({ const Value t213063[] = {TX(1857), TX(12329), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t213062, NM(257), SITE(134927), t213063, uint32_t(3)); }); });
(void)({ const Value t213064 = P14_88589; ({ const Value t213065[] = {TX(8816), TX(12330)}; invoke(t213064, NM(257), SITE(134928), t213065, uint32_t(2)); }); });
(void)({ const Value t213066[] = {P14_88589, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_3914, undefined, t213066, uint32_t(4)); });
(void)({ const Value t213067 = P14_88589; ({ const Value t213068[] = {TX(12331), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t213067, NM(1806), SITE(134929), t213068, uint32_t(4)); }); });
(void)({ const Value t213069 = P14_88589; ({ const Value t213070[] = {({ const Value t213071[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box7_3836, undefined, t213071, uint32_t(5)); }), TX(1424)}; invoke(t213069, NM(181), SITE(134930), t213070, uint32_t(2)); }); });
(void)({ const Value t213072 = P14_88589; ({ const Value t213073[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t213072, NM(573), SITE(134931), t213073, uint32_t(4)); }); });
return undefined;
}
// front 128100
Value w15089(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88771 = c[0]; 
Value D9_88772 = ({ const Value t214192[] = {G.F42_3916}; call(G.sym_3833, undefined, t214192, uint32_t(1)); });
(void)({ const Value t214193 = P14_88771; ({ const Value t214194[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t214193, NM(539), SITE(135370), t214194, uint32_t(3)); }); });
(void)({ const Value t214195 = P14_88771; ({ const Value t214196[] = {TX(12548), TX(1446)}; invoke(t214195, NM(96), SITE(135371), t214196, uint32_t(2)); }); });
(void)({ const Value t214197 = P14_88771; ({ const Value t214198[] = {TX(12548), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t214197, NM(1806), SITE(135372), t214198, uint32_t(4)); }); });
(void)({ const Value t214199[] = {P14_88771, Value(126.0), Value(12.0), Value(20.0)}; call(G.under7_3839, undefined, t214199, uint32_t(4)); });
(void)({ const Value t214200 = P14_88771; ({ const Value t214201[] = {D9_88772}; invoke(t214200, NM(181), SITE(135373), t214201, uint32_t(1)); }); });
(void)({ const Value t214202[] = {P14_88771, D9_88772, Value(91.0), Value(13.0), Value(113.6)}; call(G.round11_3837, undefined, t214202, uint32_t(5)); });
Value W8_88773 = TX(12549);
(void)({ const Value t214203[] = {P14_88771, W8_88773, TX(12550), Value(72.0), Value(109.0), listed({listed({Value(0.0), Value(90.0), Value(19.0), Value(13.0)})})}; call(G.pane6_3840, undefined, t214203, uint32_t(6)); });
(void)({ const Value t214204 = P14_88771; ({ const Value t214205[] = {W8_88773, Value(0.5), TX(2510), Value(0.9)}; invoke(t214204, NM(183), SITE(135374), t214205, uint32_t(4)); }); });
Value R3_88774 = TX(12551);
(void)({ const Value t214206 = P14_88771; ({ const Value t214207[] = {R3_88774}; invoke(t214206, NM(181), SITE(135375), t214207, uint32_t(1)); }); });
(void)({ const Value t214208 = P14_88771; ({ const Value t214209[] = {R3_88774, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214208, NM(236), SITE(135376), t214209, uint32_t(4)); }); });
(void)({ const Value t214210 = P14_88771; ({ const Value t214211[] = {TX(12552), TX(1424)}; invoke(t214210, NM(181), SITE(135377), t214211, uint32_t(2)); }); });
(void)({ const Value t214212 = P14_88771; ({ const Value t214213[] = {R3_88774, Value(0.4), TX(2505), Value(0.6)}; invoke(t214212, NM(183), SITE(135378), t214213, uint32_t(4)); }); });
(void)({ const Value t214214 = P14_88771; ({ const Value t214215[] = {TX(12553), Value(1.5), TX(1424), Value(1.0)}; invoke(t214214, NM(183), SITE(135379), t214215, uint32_t(4)); }); });
(void)({ const Value t214216 = P14_88771; ({ const Value t214217[] = {TX(12554), Value(0.5), TX(2532), Value(0.7)}; invoke(t214216, NM(183), SITE(135380), t214217, uint32_t(4)); }); });
(void)({ const Value t214218 = P14_88771; ({ const Value t214219[] = {({ const Value t214220[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_3835, undefined, t214220, uint32_t(3)); }), TX(1424)}; invoke(t214218, NM(181), SITE(135381), t214219, uint32_t(2)); }); });
(void)({ const Value t214221 = P14_88771; ({ const Value t214222[] = {TX(12555), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t214221, NM(1806), SITE(135382), t214222, uint32_t(4)); }); });
(void)({ const Value t214223 = P14_88771; ({ const Value t214224[] = {TX(12556), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1416), Value(0.34)})})}; invoke(t214223, NM(1806), SITE(135383), t214224, uint32_t(4)); }); });
Value N8_88775 = TX(12557);
(void)({ const Value t214225 = P14_88771; ({ const Value t214226[] = {N8_88775, Value(0.55), TX(2505), Value(0.8)}; invoke(t214225, NM(183), SITE(135384), t214226, uint32_t(4)); }); });
(void)({ const Value t214227 = P14_88771; ({ const Value t214228[] = {add(N8_88775, TX(2503)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.06)})})}; invoke(t214227, NM(236), SITE(135385), t214228, uint32_t(4)); }); });
Value H6_88776 = TX(12558);
(void)({ const Value t214229 = P14_88771; ({ const Value t214230[] = {H6_88776, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1416), Value(0.06)}), listed({Value(0.7), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t214229, NM(236), SITE(135386), t214230, uint32_t(4)); }); });
(void)({ const Value t214231 = P14_88771; ({ const Value t214232[] = {TX(12559), TX(1424), Value(0.9)}; invoke(t214231, NM(181), SITE(135387), t214232, uint32_t(3)); }); });
(void)({ const Value t214233 = P14_88771; ({ const Value t214234[] = {H6_88776, Value(0.4), TX(2505), Value(0.65)}; invoke(t214233, NM(183), SITE(135388), t214234, uint32_t(4)); }); });
Value L3_88777 = TX(12560);
(void)({ const Value t214235 = P14_88771; ({ const Value t214236[] = {L3_88777, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t214235, NM(96), SITE(135389), t214236, uint32_t(2)); }); });
(void)({ const Value t214237 = P14_88771; ({ const Value t214238[] = {L3_88777, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t214237, NM(1806), SITE(135390), t214238, uint32_t(4)); }); });
for (Walk t214239(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(180)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(180)})})); t214239.next();) { const Value t214240 = listOf(t214239.now()); Value x_88780 = element(t214240, 0.0); Value y_88781 = element(t214240, 1.0); Value r_88782 = element(t214240, 2.0); Value k_88783 = element(t214240, 3.0);
{
(void)({ const Value t214241 = P14_88771; ({ const Value t214242[] = {({ const Value t214243[] = {x_88780, y_88781, add(r_88782, Value(0.7))}; call(G.ell_3835, undefined, t214243, uint32_t(3)); }), TX(1424)}; invoke(t214241, NM(96), SITE(135391), t214242, uint32_t(2)); }); });
(void)({ const Value t214244 = P14_88771; ({ const Value t214245[] = {({ const Value t214246[] = {x_88780, y_88781, r_88782}; call(G.ell_3835, undefined, t214246, uint32_t(3)); }), TX(1423)}; invoke(t214244, NM(96), SITE(135392), t214245, uint32_t(2)); }); });
(void)({ const Value t214247 = P14_88771; ({ const Value t214248[] = {k_88783, ({ const Value t214249[] = {x_88780, y_88781, Value((num(r_88782) - 1.0))}; call(G.ell_3835, undefined, t214249, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t214247, NM(257), SITE(135393), t214248, uint32_t(3)); }); });
{ double i_88784 = (-4.0);
for (; (i_88784 < 5.0); (void)(i_88784 = (i_88784 + 1.6))) {
(void)({ const Value t214251 = P14_88771; ({ const Value t214252[] = {glue({TX(1643), add(x_88780, Value(i_88784)), TX(1), Value((num(y_88781) - std::sqrt((33.0 - ({ double t214253 = i_88784; (t214253 * i_88784); }))))), TX(2502), add(x_88780, Value(i_88784)), TX(1), add(y_88781, Value(std::sqrt((33.0 - ({ double t214254 = i_88784; (t214254 * i_88784); })))))}), Value(0.16), TX(2532), Value(0.5)}; invoke(t214251, NM(1805), SITE(135394), t214252, uint32_t(4)); }); });
} }
(void)({ const Value t214255 = P14_88771; ({ const Value t214256[] = {({ const Value t214257[] = {x_88780, y_88781, Value(1.9)}; call(G.ell_3835, undefined, t214257, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t214255, NM(96), SITE(135395), t214256, uint32_t(3)); }); });
(void)({ const Value t214258 = P14_88771; ({ const Value t214259[] = {({ const Value t214260[] = {x_88780, y_88781, r_88782}; call(G.ell_3835, undefined, t214260, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t214258, NM(1805), SITE(135396), t214259, uint32_t(4)); }); });
}
}
(void)({ const Value t214261 = P14_88771; ({ const Value t214262[] = {L3_88777, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.6), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t214261, NM(1806), SITE(135397), t214262, uint32_t(4)); }); });
(void)({ const Value t214263 = P14_88771; ({ const Value t214264[] = {L3_88777, Value(0.5), TX(2505), Value(0.85)}; invoke(t214263, NM(1805), SITE(135398), t214264, uint32_t(4)); }); });
Value I2_88778 = TX(12561);
(void)({ const Value t214265 = P14_88771; ({ const Value t214266[] = {I2_88778, TX(1424)}; invoke(t214265, NM(96), SITE(135399), t214266, uint32_t(2)); }); });
(void)({ const Value t214267 = P14_88771; ({ const Value t214268[] = {TX(1857), TX(12562), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t214267, NM(257), SITE(135400), t214268, uint32_t(3)); }); });
(void)({ const Value t214269 = P14_88771; ({ const Value t214270[] = {TX(8816), TX(12563), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t214269, NM(257), SITE(135401), t214270, uint32_t(3)); }); });
(void)({ const Value t214271 = P14_88771; ({ const Value t214272[] = {I2_88778, Value(0.35), TX(2505), Value(0.7)}; invoke(t214271, NM(1805), SITE(135402), t214272, uint32_t(4)); }); });
(void)({ const Value t214273 = P14_88771; ({ const Value t214274[] = {({ const Value t214275[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_3836, undefined, t214275, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t214273, NM(181), SITE(135403), t214274, uint32_t(2)); }); });
(void)({ const Value t214276 = P14_88771; ({ const Value t214277[] = {({ const Value t214278[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_3836, undefined, t214278, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t214276, NM(183), SITE(135404), t214277, uint32_t(4)); }); });
(void)({ const Value t214279 = P14_88771; ({ const Value t214280[] = {TX(12564), Value(0.4), TX(2505), Value(0.6)}; invoke(t214279, NM(1805), SITE(135405), t214280, uint32_t(4)); }); });
(void)({ const Value t214281 = P14_88771; ({ const Value t214282[] = {({ const Value t214283[] = {TX(12565)}; call(G.sym_3833, undefined, t214283, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214281, NM(236), SITE(135406), t214282, uint32_t(4)); }); });
Value O2_88779 = TX(12566);
(void)({ const Value t214284 = P14_88771; ({ const Value t214285[] = {O2_88779, TX(1424)}; invoke(t214284, NM(96), SITE(135407), t214285, uint32_t(2)); }); });
{ double y_88785 = 23.6;
for (; (y_88785 < 30.6); (void)(y_88785 = (y_88785 + 1.5))) {
(void)({ const Value t214287 = P14_88771; ({ const Value t214288[] = {glue({TX(12567), Value(y_88785), TX(12568), Value(y_88785)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t214287, NM(1805), SITE(135408), t214288, uint32_t(4)); }); });
} }
(void)({ const Value t214289 = P14_88771; ({ const Value t214290[] = {O2_88779, Value(0.5), TX(2505), Value(0.8)}; invoke(t214289, NM(1805), SITE(135409), t214290, uint32_t(4)); }); });
(void)({ const Value t214291 = P14_88771; ({ const Value t214292[] = {TX(12569), TX(1424)}; invoke(t214291, NM(96), SITE(135410), t214292, uint32_t(2)); }); });
(void)({ const Value t214293 = P14_88771; ({ const Value t214294[] = {TX(12570), TX(1424)}; invoke(t214293, NM(96), SITE(135411), t214294, uint32_t(2)); }); });
(void)({ const Value t214295 = P14_88771; ({ const Value t214296[] = {({ const Value t214297[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_3835, undefined, t214297, uint32_t(4)); }), TX(1424)}; invoke(t214295, NM(181), SITE(135412), t214296, uint32_t(2)); }); });
for (Walk t214298(listed({Value(13.0), Value(21.0)})); t214298.next();) { Value x_88786 = t214298.now();
(void)({ const Value t214299 = P14_88771; ({ const Value t214300[] = {({ const Value t214301[] = {x_88786, Value(28.6), Value(0.7)}; call(G.ell_3835, undefined, t214301, uint32_t(3)); }), TX(1424)}; invoke(t214299, NM(96), SITE(135413), t214300, uint32_t(2)); }); });
}
(void)({ const Value t214302 = P14_88771; ({ const Value t214303[] = {TX(12571), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t214302, NM(1806), SITE(135414), t214303, uint32_t(4)); }); });
if (!truthy(get(get(P14_88771, NM(112), SITE(135415)), NM(978), SITE(135416)))) {
{
Value T4_88787 = TX(12572);
(void)({ const Value t214304 = P14_88771; ({ const Value t214305[] = {TX(12573), TX(1446)}; invoke(t214304, NM(96), SITE(135417), t214305, uint32_t(2)); }); });
(void)({ const Value t214306 = P14_88771; ({ const Value t214307[] = {T4_88787, TX(1446)}; invoke(t214306, NM(96), SITE(135418), t214307, uint32_t(2)); }); });
(void)({ const Value t214308 = P14_88771; ({ const Value t214309[] = {T4_88787, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214308, NM(1806), SITE(135419), t214309, uint32_t(4)); }); });
(void)({ const Value t214310 = P14_88771; ({ const Value t214311[] = {T4_88787, Value(0.4), TX(2505), Value(0.6)}; invoke(t214310, NM(1805), SITE(135420), t214311, uint32_t(4)); }); });
}
}
return undefined;
}
// function 128954
Value w15121(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88961 = c.fn->held_()[0];   
Value c2_88964 = ({ const Value t215807[] = {TX(12862)}; call(G.shut_3784, undefined, t215807, uint32_t(1)); });
(void)({ const Value t215808 = P14_88961; ({ const Value t215809[] = {c2_88964}; invoke(t215808, NM(96), SITE(135961), t215809, uint32_t(1)); }); });
(void)({ const Value t215810 = P14_88961; ({ const Value t215811[] = {c2_88964, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t215810, NM(1806), SITE(135962), t215811, uint32_t(4)); }); });
return undefined;
}
// front 129100
Value w15127(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88990 = c[0]; 
(void)({ const Value t216058 = P14_88990; ({ const Value t216059[] = {({ const Value t216060[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box6_3787, undefined, t216060, uint32_t(4)); }), TX(1424)}; invoke(t216058, NM(181), SITE(136045), t216059, uint32_t(2)); }); });
(void)({ const Value t216061 = P14_88990; ({ const Value t216062[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t216061, NM(539), SITE(136046), t216062, uint32_t(3)); }); });
(void)({ const Value t216063[] = {P14_88990, ({ const Value t216064[] = {G.E48f_3933}; call(G.half2_3782, undefined, t216064, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_3789, undefined, t216063, uint32_t(6)); });
(void)({ const Value t216065[] = {P14_88990, ({ const Value t216066[] = {TX(12912)}; call(G.half2_3782, undefined, t216066, uint32_t(1)); }), ({ const Value t216067[] = {TX(12913)}; call(G.half2_3782, undefined, t216067, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane5_3791, undefined, t216065, uint32_t(5)); });
(void)({ const Value t216068 = P14_88990; ({ const Value t216069[] = {({ const Value t216070[] = {TX(12914)}; call(G.shut_3784, undefined, t216070, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t216068, NM(96), SITE(136047), t216069, uint32_t(3)); }); });
(void)({ const Value t216071 = P14_88990; ({ const Value t216072[] = {({ const Value t216073[] = {TX(12915)}; call(G.shut_3784, undefined, t216073, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t216071, NM(96), SITE(136048), t216072, uint32_t(3)); }); });
(void)({ const Value t216074 = P14_88990; ({ const Value t216075[] = {({ const Value t216076[] = {Value((-11.0)), Value(105.6), Value(22.0), Value(5.4), Value(1.8)}; call(G.box6_3787, undefined, t216076, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216074, NM(181), SITE(136049), t216075, uint32_t(3)); }); });
(void)({ const Value t216077 = P14_88990; ({ const Value t216078[] = {({ const Value t216079[] = {TX(12916)}; call(G.run4_3785, undefined, t216079, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t216077, NM(183), SITE(136050), t216078, uint32_t(4)); }); });
(void)({ const Value t216080 = P14_88990; ({ const Value t216081[] = {({ const Value t216082[] = {TX(12917)}; call(G.run4_3785, undefined, t216082, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t216080, NM(183), SITE(136051), t216081, uint32_t(4)); }); });
(void)({ const Value t216083 = P14_88990; ({ const Value t216084[] = {({ const Value t216085[] = {TX(12918)}; call(G.half2_3782, undefined, t216085, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.3), TX(1355), Value(0.42)}), listed({Value(0.62), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t216083, NM(236), SITE(136052), t216084, uint32_t(4)); }); });
(void)({ const Value t216086 = P14_88990; ({ const Value t216087[] = {({ const Value t216088[] = {TX(12919)}; call(G.shut_3784, undefined, t216088, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216086, NM(1806), SITE(136053), t216087, uint32_t(4)); }); });
(void)({ const Value t216089 = P14_88990; ({ const Value t216090[] = {({ const Value t216091[] = {TX(12920)}; call(G.run4_3785, undefined, t216091, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t216089, NM(1805), SITE(136054), t216090, uint32_t(4)); }); });
(void)({ const Value t216092 = P14_88990; ({ const Value t216093[] = {({ const Value t216094[] = {TX(12921)}; call(G.arch2_3783, undefined, t216094, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216092, NM(183), SITE(136055), t216093, uint32_t(4)); }); });
(void)({ const Value t216095 = P14_88990; ({ const Value t216096[] = {({ const Value t216097[] = {TX(12922)}; call(G.arch2_3783, undefined, t216097, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.4)}; invoke(t216095, NM(183), SITE(136056), t216096, uint32_t(4)); }); });
if (truthy(({ const Value t216098[] = {P14_88990}; call(G.LIT4_3797, undefined, t216098, uint32_t(1)); }))) {
{
(void)({ const Value t216099 = P14_88990; ({ const Value t216100[] = {({ const Value t216101[] = {TX(12923)}; call(G.shut_3784, undefined, t216101, uint32_t(1)); }), TX(1424)}; invoke(t216099, NM(96), SITE(136057), t216100, uint32_t(2)); }); });
(void)({ const Value t216102 = P14_88990; ({ const Value t216103[] = {({ const Value t216104[] = {TX(12924)}; call(G.shut_3784, undefined, t216104, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t216102, NM(1806), SITE(136058), t216103, uint32_t(4)); }); });
(void)({ const Value t216105 = P14_88990; ({ const Value t216106[] = {TX(180), ({ const Value t216107[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3787, undefined, t216107, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216105, NM(257), SITE(136059), t216106, uint32_t(3)); }); });
(void)({ const Value t216108 = P14_88990; ({ const Value t216109[] = {({ const Value t216110[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3787, undefined, t216110, uint32_t(5)); }), Value(0.9), TX(2532), Value(0.9)}; invoke(t216108, NM(1805), SITE(136060), t216109, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t216111 = P14_88990; ({ const Value t216112[] = {({ const Value t216113[] = {TX(12925)}; call(G.run4_3785, undefined, t216113, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t216111, NM(1805), SITE(136061), t216112, uint32_t(4)); }); });
(void)({ Value t216115; t216115 = ({ const Value t216116 = get(get(P14_88990, NM(112), SITE(136062)), NM(476), SITE(136063)); if (t216116.none()) goto L216114; ({ const Value t216117[] = {made(SHAPE(2051), {TX(180), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t216116, NM(2), SITE(136064), t216117, uint32_t(1)); }); }); L216114: t216115; });
}
}
(void)({ const Value t216118 = P14_88990; ({ const Value t216119[] = {({ const Value t216120[] = {TX(12926)}; call(G.half2_3782, undefined, t216120, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(1416), Value(0.18)}), listed({Value(0.6), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t216118, NM(236), SITE(136065), t216119, uint32_t(4)); }); });
(void)({ const Value t216121 = P14_88990; ({ const Value t216122[] = {({ const Value t216123[] = {TX(12927)}; call(G.arch2_3783, undefined, t216123, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.65)}; invoke(t216121, NM(183), SITE(136066), t216122, uint32_t(4)); }); });
(void)({ const Value t216124 = P14_88990; ({ const Value t216125[] = {({ const Value t216126[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov2_3786, undefined, t216126, uint32_t(4)); }), TX(1424)}; invoke(t216124, NM(96), SITE(136067), t216125, uint32_t(2)); }); });
(void)({ const Value t216127 = P14_88990; ({ const Value t216128[] = {({ const Value t216129[] = {TX(12928)}; call(G.half2_3782, undefined, t216129, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216127, NM(236), SITE(136068), t216128, uint32_t(4)); }); });
Value u_88991 = ({ const Value t216130[] = {TX(12929)}; call(G.shut_3784, undefined, t216130, uint32_t(1)); });
(void)({ const Value t216131 = P14_88990; ({ const Value t216132[] = {u_88991, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t216131, NM(96), SITE(136069), t216132, uint32_t(2)); }); });
(void)({ const Value t216133 = P14_88990; ({ const Value t216134[] = {TX(8816), ({ const Value t216135[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box6_3787, undefined, t216135, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t216133, NM(257), SITE(136070), t216134, uint32_t(3)); }); });
(void)({ const Value t216136 = P14_88990; ({ const Value t216137[] = {TX(1857), ({ const Value t216138[] = {TX(12930)}; call(G.shut_3784, undefined, t216138, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t216136, NM(257), SITE(136071), t216137, uint32_t(3)); }); });
{ double x_88994 = 34.0;
for (; (x_88994 < 65.0); (void)(x_88994 = (x_88994 + 2.2))) {
(void)({ const Value t216140 = P14_88990; ({ const Value t216141[] = {glue({TX(1643), Value(x_88994), TX(12931)}), Value(0.2), TX(1424), Value(0.4)}; invoke(t216140, NM(1805), SITE(136072), t216141, uint32_t(4)); }); });
} }
Value f3_88992 = ({ const Value t216142[] = {TX(12932)}; call(G.shut_3784, undefined, t216142, uint32_t(1)); });
(void)({ const Value t216143 = P14_88990; ({ const Value t216144[] = {f3_88992, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t216143, NM(96), SITE(136073), t216144, uint32_t(2)); }); });
(void)({ const Value t216145 = P14_88990; ({ const Value t216146[] = {({ const Value t216147[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box6_3787, undefined, t216147, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t216145, NM(96), SITE(136074), t216146, uint32_t(2)); }); });
(void)({ const Value t216148 = P14_88990; ({ const Value t216149[] = {({ const Value t216150[] = {TX(12933)}; call(G.shut_3784, undefined, t216150, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t216148, NM(96), SITE(136075), t216149, uint32_t(2)); }); });
{ double x_88995 = 50.0;
for (; (x_88995 < 64.0); (void)(x_88995 = (x_88995 + 2.0))) {
(void)({ const Value t216152 = P14_88990; ({ const Value t216153[] = {glue({TX(1643), Value(x_88995), TX(12934)}), Value(0.2), TX(2532), Value(0.8)}; invoke(t216152, NM(1805), SITE(136076), t216153, uint32_t(4)); }); });
} }
(void)({ const Value t216154 = P14_88990; ({ const Value t216155[] = {f3_88992, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t216154, NM(1806), SITE(136077), t216155, uint32_t(4)); }); });
(void)({ const Value t216156 = P14_88990; ({ const Value t216157[] = {({ const Value t216158[] = {TX(12935)}; call(G.half2_3782, undefined, t216158, uint32_t(1)); }), TX(1424)}; invoke(t216156, NM(181), SITE(136078), t216157, uint32_t(2)); }); });
for (Walk t216159(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t216159.next();) { const Value t216160 = listOf(t216159.now()); Value a2_88996 = element(t216160, 0.0); Value b_88997 = element(t216160, 1.0);
{
(void)({ const Value t216161 = P14_88990; ({ const Value t216162[] = {({ const Value t216163[] = {glue({TX(9427), a2_88996, TX(12936), a2_88996, TX(12937), add(a2_88996, Value(0.8)), TX(12938), Value((num(b_88997) - 0.6)), TX(12939), b_88997, TX(9428), b_88997, TX(1396)})}; call(G.half2_3782, undefined, t216163, uint32_t(1)); }), TX(1424)}; invoke(t216161, NM(181), SITE(136079), t216162, uint32_t(2)); }); });
for (Walk t216164(listed({Value(10.0), Value(30.0)})); t216164.next();) { Value x_88998 = t216164.now();
(void)({ const Value t216165 = P14_88990; ({ const Value t216166[] = {({ const Value t216167[] = {x_88998, a2_88996, Value(1.4), Value((num(b_88997) - num(a2_88996)))}; call(G.box6_3787, undefined, t216167, uint32_t(4)); }), TX(1416)}; invoke(t216165, NM(96), SITE(136080), t216166, uint32_t(2)); }); });
}
}
}
(void)({ const Value t216168 = P14_88990; ({ const Value t216169[] = {({ const Value t216170[] = {TX(12940)}; call(G.half2_3782, undefined, t216170, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t216168, NM(236), SITE(136081), t216169, uint32_t(4)); }); });
(void)({ const Value t216171 = P14_88990; ({ const Value t216172[] = {({ const Value t216173[] = {TX(12941)}; call(G.half2_3782, undefined, t216173, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t216171, NM(181), SITE(136082), t216172, uint32_t(3)); }); });
(void)({ const Value t216174 = P14_88990; ({ const Value t216175[] = {({ const Value t216176[] = {TX(12942)}; call(G.half2_3782, undefined, t216176, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t216174, NM(181), SITE(136083), t216175, uint32_t(3)); }); });
for (Walk t216177(listed({Value(10.0), Value(30.0)})); t216177.next();) { Value x_88999 = t216177.now();
for (Walk t216178(listed({Value(17.4), Value(23.4)})); t216178.next();) { Value y_89000 = t216178.now();
(void)({ const Value t216179 = P14_88990; ({ const Value t216180[] = {({ const Value t216181[] = {x_88999, y_89000, Value(1.5), Value(4.6)}; call(G.box6_3787, undefined, t216181, uint32_t(4)); }), TX(1416)}; invoke(t216179, NM(96), SITE(136084), t216180, uint32_t(2)); }); });
}
}
Value lip_88993 = ({ const Value t216182[] = {TX(12943)}; call(G.half2_3782, undefined, t216182, uint32_t(1)); });
(void)({ const Value t216183 = P14_88990; ({ const Value t216184[] = {lip_88993, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t216183, NM(181), SITE(136085), t216184, uint32_t(2)); }); });
(void)({ const Value t216185 = P14_88990; ({ const Value t216186[] = {lip_88993, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t216185, NM(236), SITE(136086), t216186, uint32_t(4)); }); });
(void)({ const Value t216187 = P14_88990; ({ const Value t216188[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t216187, NM(573), SITE(136087), t216188, uint32_t(4)); }); });
(void)({ const Value t216189 = P14_88990; ({ const Value t216190[] = {({ const Value t216191[] = {TX(12944)}; call(G.run4_3785, undefined, t216191, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216189, NM(1805), SITE(136088), t216190, uint32_t(4)); }); });
return undefined;
}
// function 129801
Value w15155(const Call& c) { (void)c;   const Value h4_89166 = c.fn->held_()[0];  Value n3_89167 = c[0]; 
return ({ const Value t217471[] = {({ const Value t217472 = h4_89166; ({ const Value t217473[] = {n3_89167, add(n3_89167, Value(2.0))}; invoke(t217472, NM(211), SITE(136519), t217473, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(136518)), undefined, t217471, uint32_t(2)); });
}
// draw 130613
Value w15207(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89513 = c[0]; Value L3_89514 = c[1]; Value X_89515 = c[2]; 
const Value t218952 = listOf(({ const Value t218951[] = {P14_89513, L3_89514, X_89515, made(SHAPE(2093), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_3968, undefined, t218951, uint32_t(4)); })); Value x_89516 = element(t218952, 0.0); Value y_89517 = element(t218952, 1.0);
(void)({ const Value t218953[] = {P14_89513, ({ const Value t218954[] = {Value((num(x_89516) * 0.6)), Value(0.0), Value((num(x_89516) * 0.36)), Value((num(y_89517) - 3.0))}; call(G.two5_3965, undefined, t218954, uint32_t(4)); }), Value(0.24)}; call(G.fold_3958, undefined, t218953, uint32_t(3)); });
return undefined;
}
// tri 131053
Value w15266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89792 = c[0]; Value n3_89793 = c[1]; Value col_89794 = c[2]; Value uv_89795 = c[3]; 
Value N8_89796 = ({ const Value t219568[] = {({ const Value t219569[] = {element(n3_89793, 0.0), element(n3_89793, 1.0)}; call(G.add9_3975, undefined, t219569, uint32_t(2)); }), element(n3_89793, 2.0)}; call(G.add9_3975, undefined, t219568, uint32_t(2)); }); Value l_89797 = (less(({ const Value t219570[] = {({ const Value t219571[] = {({ const Value t219572[] = {element(p_89792, 1.0), element(p_89792, 0.0)}; call(G.sub_3976, undefined, t219572, uint32_t(2)); }), ({ const Value t219573[] = {element(p_89792, 2.0), element(p_89792, 0.0)}; call(G.sub_3976, undefined, t219573, uint32_t(2)); })}; call(G.cross4_3978, undefined, t219571, uint32_t(2)); }), N8_89796}; call(G.dot2_3977, undefined, t219570, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t219574(l_89797); t219574.next();) { Value i_89798 = t219574.now();
(void)({ const Value t219575 = get(self, NM(74), SITE(137127)); ({ const Value t219576[] = {listed({element(p_89792, i_89798), ({ const Value t219577[] = {element(n3_89793, i_89798)}; call(G.unit_3979, undefined, t219577, uint32_t(1)); }), (truthy(uv_89795) ? element(uv_89795, i_89798) : (equal(col_89794, TX(1446)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3247), SITE(137128)), col_89794))), Value((equal(col_89794, TX(1446)) ? 1.0 : 0.0))})}; invoke(t219575, NM(2), SITE(137129), t219576, uint32_t(1)); }); });
}
return undefined;
}
// hump 131120
Value w15292(const Call& c) { (void)c;     Value s2_89890 = c[0]; const Value t219716 = c[1]; needObject(t219716); Value top2_89891 = get(t219716, NM(13), SITE(137211)); Value tail3_89892 = c[2]; 
Value Z6_89893 = ({ const Value t219717 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t219718[] = {Value(function(w15293, "", 1, {tail3_89892}, 2))}; invoke(t219717, NM(16), SITE(137212), t219718, uint32_t(1)); }); }); Value H6_89894 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W8_89895 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t219719 = s2_89890; ({ const Value t219720[] = {({ const Value t219721 = Z6_89893; ({ const Value t219722[] = {Value(function(w15294, "", 2, {W8_89895, top2_89891, H6_89894}, 2))}; invoke(t219721, NM(16), SITE(137213), t219722, uint32_t(1)); }); }), TX(13376)}; invoke(t219719, NM(3249), SITE(137214), t219720, uint32_t(2)); }); });
for (Walk t219723(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t219723.next();) { Value x_89899 = t219723.now();
(void)({ const Value t219724 = s2_89890; ({ const Value t219725[] = {Value((num(x_89899) - 5.0)), add(x_89899, Value(5.0)), add(({ const Value t219726[] = {element(Z6_89893, 3.0)}; call(top2_89891, undefined, t219726, uint32_t(1)); }), Value(9.0)), add(({ const Value t219727[] = {element(Z6_89893, 3.0)}; call(top2_89891, undefined, t219727, uint32_t(1)); }), Value(11.2)), add(element(Z6_89893, 2.0), Value(2.0)), Value((num(element(Z6_89893, 3.0)) - 1.0)), TX(1424)}; invoke(t219724, NM(82), SITE(137215), t219725, uint32_t(7)); }); });
}
return undefined;
}
// tell 131459
Value w15334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_90068 = c[0]; 
Value T4_90069 = ({ const Value t220036 = self; Value t220035 = get(t220036, NM(2084), SITE(137479)); if (!truthy(t220035)) { t220035 = construct(global(NM(396), SITE(137481)), nullptr, uint32_t(0)); set(t220036, NM(2084), t220035, SITE(137480)); } t220035; }); Value seen2_90070 = construct(global(NM(454), SITE(137482)), nullptr, uint32_t(0));
for (Walk t220037(listed({TX(678), TX(4531), TX(1854)})); t220037.next();) { Value map_90073 = t220037.now();
for (Walk t220038(element(sc_90068, map_90073)); t220038.next();) { const Value t220039 = listOf(t220038.now()); Value k_90074 = element(t220039, 0.0); Value q2_90075 = element(t220039, 1.0);
{
Value key7_90076 = add(map_90073, k_90074);
(void)({ const Value t220040 = seen2_90070; ({ const Value t220041[] = {key7_90076}; invoke(t220040, NM(232), SITE(137483), t220041, uint32_t(1)); }); });
Box* e_90077 = box(({ const Value t220042 = T4_90069; ({ const Value t220043[] = {key7_90076}; invoke(t220042, NM(176), SITE(137484), t220043, uint32_t(1)); }); }));
if ((!truthy(e_90077->v) || !equal(get(e_90077->v, NM(554), SITE(137485)), q2_90075))) {
{
(void)({ const Value t220044 = T4_90069; ({ const Value t220045[] = {key7_90076, (e_90077->v = made(SHAPE(2118), {q2_90075, map_90073, k_90074, construct(global(NM(396), SITE(137486)), nullptr, uint32_t(0))}))}; invoke(t220044, NM(179), SITE(137487), t220045, uint32_t(2)); }); });
(void)({ const Value t220046 = self; ({ const Value t220047[] = {TX(13387), get(self, NM(2617), SITE(137488)), map_90073, k_90074, made(SHAPE(2119), {get(q2_90075, NM(77), SITE(137489)), get(q2_90075, NM(58), SITE(137490)), get(q2_90075, NM(7), SITE(137491)), get(q2_90075, NM(8), SITE(137492)), get(q2_90075, NM(108), SITE(137493)), f15335(get(q2_90075, NM(78), SITE(137494))), f15335(get(q2_90075, NM(412), SITE(137495))), f15335(get(q2_90075, NM(2394), SITE(137496))), f15335(get(q2_90075, NM(219), SITE(137497))), f15335(get(q2_90075, NM(3172), SITE(137498))), lengthOf(({ const Value t220048 = get(q2_90075, NM(440), SITE(137499)); ({ const Value t220049[] = {Value(function(w15336, "", 1, {self}, 2))}; invoke(t220048, NM(52), SITE(137500), t220049, uint32_t(1)); }); }), SITE(137501)), ({ const Value t220050 = get(q2_90075, NM(258), SITE(137502)); truthy(t220050) ? t220050 : Value(array()); }), ({ const Value t220051 = get(q2_90075, NM(881), SITE(137503)); truthy(t220051) ? t220051 : Value(array()); }), ({ const Value t220053 = ({ const Value t220052 = get(q2_90075, NM(3189), SITE(137504)); truthy(t220052) ? t220052 : Value(array()); }); ({ const Value t220054[] = {Value(function(w15337, "", 1, {}, 2))}; invoke(t220053, NM(16), SITE(137505), t220054, uint32_t(1)); }); })})}; invoke(t220046, NM(967), SITE(137506), t220047, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t220055 = get(q2_90075, NM(833), SITE(137507)); !truthy(t220055) ? t220055 : Value(!truthy(get(e_90077->v, NM(833), SITE(137508)))); }))) {
{
(void)({ const bool t220056 = true; set(e_90077->v, NM(833), Value(t220056), SITE(137509)); t220056; });
(void)({ const Value t220057 = self; ({ const Value t220058[] = {TX(4992), get(self, NM(2617), SITE(137510)), k_90074, f15335(get(q2_90075, NM(833), SITE(137511))), f15335(get(get(sc_90068, NM(833), SITE(137512)), NM(1321), SITE(137513)))}; invoke(t220057, NM(967), SITE(137514), t220058, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t220059 = get(q2_90075, NM(1454), SITE(137515)); !truthy(t220059) ? t220059 : Value(!truthy(get(e_90077->v, NM(1454), SITE(137516)))); }))) {
{
(void)({ const bool t220060 = true; set(e_90077->v, NM(1454), Value(t220060), SITE(137517)); t220060; });
(void)({ const Value t220061 = self; ({ const Value t220062[] = {TX(2483), get(self, NM(2617), SITE(137518)), k_90074, f15335(get(q2_90075, NM(1454), SITE(137519))), f15335(get(sc_90068, NM(3170), SITE(137520)))}; invoke(t220061, NM(967), SITE(137521), t220062, uint32_t(5)); }); });
}
}
(void)({ const Value t220063 = get(q2_90075, NM(440), SITE(137522)); ({ const Value t220064[] = {Value(function(w15338, "", 2, {Value(reinterpret_cast<uint64_t>(e_90077), 0), map_90073, k_90074, self}, 2))}; invoke(t220063, NM(21), SITE(137523), t220064, uint32_t(1)); }); });
}
}
}
for (Walk t220065(get(sc_90068, NM(455), SITE(137524))); t220065.next();) { const Value t220066 = listOf(t220065.now()); Value k_90083 = element(t220066, 0.0); Value q2_90084 = element(t220066, 1.0);
{
Value key7_90085 = add(TX(2492), k_90083); Value c2_90086 = get(q2_90084, NM(1729), SITE(137525));
if (!truthy(c2_90086)) {
continue;
}
(void)({ const Value t220067 = seen2_90070; ({ const Value t220068[] = {key7_90085}; invoke(t220067, NM(232), SITE(137526), t220068, uint32_t(1)); }); });
if (!equal(({ Value t220070; t220070 = ({ const Value t220073 = ({ const Value t220071 = T4_90069; ({ const Value t220072[] = {key7_90085}; invoke(t220071, NM(176), SITE(137527), t220072, uint32_t(1)); }); }); if (t220073.none()) goto L220069; get(t220073, NM(128), SITE(137528)); }); L220069: t220070; }), c2_90086)) {
{
(void)({ const Value t220074 = T4_90069; ({ const Value t220075[] = {key7_90085, made(SHAPE(2120), {c2_90086, TX(2492), k_90083})}; invoke(t220074, NM(179), SITE(137529), t220075, uint32_t(2)); }); });
(void)({ const Value t220076 = self; ({ const Value t220077[] = {TX(13388), get(self, NM(2617), SITE(137530)), k_90083, made(SHAPE(2121), {get(q2_90084, NM(83), SITE(137531)), get(q2_90084, NM(108), SITE(137532)), get(q2_90084, NM(200), SITE(137533)), get(q2_90084, NM(637), SITE(137534)), get(c2_90086, NM(222), SITE(137535)), get(c2_90086, NM(223), SITE(137536)), get(c2_90086, NM(224), SITE(137537)), get(c2_90086, NM(225), SITE(137538)), get(get(c2_90086, NM(122), SITE(137539)), NM(49), SITE(137540)), get(c2_90086, NM(204), SITE(137541)), get(q2_90084, NM(978), SITE(137542)), f15335(get(q2_90084, NM(444), SITE(137543))), f15335(get(q2_90084, NM(235), SITE(137544)))})}; invoke(t220076, NM(967), SITE(137545), t220077, uint32_t(4)); }); });
}
}
}
}
for (Walk t220078(T4_90069); t220078.next();) { const Value t220079 = listOf(t220078.now()); Value key7_90087 = element(t220079, 0.0); Value e_90088 = element(t220079, 1.0);
if (!truthy(({ const Value t220080 = seen2_90070; ({ const Value t220081[] = {key7_90087}; invoke(t220080, NM(57), SITE(137546), t220081, uint32_t(1)); }); }))) {
{
(void)({ const Value t220082 = T4_90069; ({ const Value t220083[] = {key7_90087}; invoke(t220082, NM(496), SITE(137547), t220083, uint32_t(1)); }); });
(void)({ const Value t220084 = self; ({ const Value t220085[] = {TX(13389), get(self, NM(2617), SITE(137548)), get(e_90088, NM(16), SITE(137549)), get(e_90088, NM(135), SITE(137550))}; invoke(t220084, NM(967), SITE(137551), t220085, uint32_t(4)); }); });
}
}
}
(void)({ const Value t220086 = get(self, NM(312), SITE(137552)); invoke(t220086, NM(540), SITE(137553), nullptr, uint32_t(0)); });
return undefined;
}
// hear 131519
Value w15343(const Call& c) { (void)c;     Value k_90092 = c[0]; Value n3_90093 = c[1]; Value q2_90094 = c[2]; Value up6_90095 = c[3]; 
Box* on13_90096 = box(Value(false));
(void)({ const Value t220123 = Value(function(w15344, "", 1, {n3_90093, Value(reinterpret_cast<uint64_t>(on13_90096), 0), up6_90095, q2_90094}, 2)); set(k_90092, NM(3260), t220123, SITE(137603)); t220123; });
return undefined;
}
// function 131871
Value w15379(const Call& c) { (void)c;     Value q2_90195 = c[0]; 
return Value(less(element(q2_90195, 3.0), Value(0.0), 3));
}
// round 134965
Value w15674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_92038 = c[0]; Value h4_92039 = c[1]; Value r_92040 = c[2]; Value t225228 = c[3]; if (t225228.undef()) t225228 = Value(1.0); Value k_92041 = t225228; 
Value q2_92042 = Value(array());
{ double i_92043 = 0.0;
for (; (i_92043 < 10.0); (i_92043 = (i_92043 + 1.0))) {
(void)({ const Value t225230 = q2_92042; ({ const Value t225231[] = {listed({add(b_92038, Value((num(r_92040) * std::cos(((i_92043 * M_PI) / 5.0))))), add(h4_92039, Value(({ double t225232 = (num(r_92040) * num(k_92041)); (t225232 * std::sin(((i_92043 * M_PI) / 5.0))); })))})}; invoke(t225230, NM(2), SITE(142017), t225231, uint32_t(1)); }); });
} }
return q2_92042;
}
// settles 138603
Value w15968(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_93228 = c[0]; Value h4_93229 = c[1]; 
return Value((((less(h4_93229, Value(0.35), 1) && (std::sin(((num(kmh_93228) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t229250 = listed({TX(1226), TX(3888), TX(8796)}); ({ const Value t229251[] = {get(self, NM(56), SITE(144636))}; invoke(t229250, NM(277), SITE(144637), t229251, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_93228) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_93229)))) : (-1.0)));
}
// function 139941
Value w16056(const Call& c) { (void)c;     Value h4_93940 = c[0]; 
return h4_93940;
}
// mood 141336
Value w16173(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94685 = c[0]; Value dt_94686 = c[1]; 
double u_94687 = Jmin(1.0, ({ Value t233511 = ({ const Value t233506 = get(t_94685, NM(1755), SITE(148418)); truthy(t233506) ? t233506 : Value(0.0); }); (num(t233511) / num(({ const Value t233510 = ({ Value t233508; t233508 = ({ const Value t233509 = get(self, NM(1433), SITE(148419)); if (t233509.none()) goto L233507; get(t233509, NM(1704), SITE(148420)); }); L233507: t233508; }); truthy(t233510) ? t233510 : Value(402.0); }))); })); double to_94688 = ((less(get(t_94685, NM(1756), SITE(148423)), Value(4.0), 3) || equal(get(t_94685, NM(1756), SITE(148424)), Value(3.0))) ? 0.95 : (equal(get(t_94685, NM(1756), SITE(148422)), Value(2.0)) ? (0.45 + (0.4 * u_94687)) : (equal(get(t_94685, NM(1756), SITE(148421)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t233518 = ({ Value t233517 = ({ const Value t233512 = get(self, NM(1104), SITE(148425)); !t233512.none() ? t233512 : Value(0.16); }); add(t233517, Value(({ double t233516 = (to_94688 - num(({ const Value t233513 = get(self, NM(1104), SITE(148426)); !t233513.none() ? t233513 : Value(0.16); }))); (t233516 * (1.0 - std::exp(({ double t233515 = (-num(dt_94686)); (t233515 * (less(Value(to_94688), ({ const Value t233514 = get(self, NM(1104), SITE(148427)); !t233514.none() ? t233514 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(1104), t233518, SITE(148428)); t233518; });
return get(self, NM(1104), SITE(148429));
}
// floor 141607
Value w16183(const Call& c) { (void)c;   const Value f3_94714 = c.fn->held_()[0];   
return Value((truthy(get(f3_94714, NM(1972), SITE(149060))) ? 0.797 : 0.715));
}
// worry 142688
Value w16313(const Call& c) { (void)c;     Value c2_95168 = c[0]; 
return ({ const Value t235136 = get(get(c2_95168, NM(939), SITE(150040)), NM(858), SITE(150041)); !truthy(t235136) ? t235136 : Value(less(get(c2_95168, NM(2138), SITE(150042)), Value(0.0), 1)); });
}
// ctxOk 143480
Value w16395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t236322; t236322 = ({ const Value t236323 = get(self, NM(182), SITE(151153)); if (t236323.none()) goto L236321; get(t236323, NM(1992), SITE(151154)); }); L236321: t236322; })) && !equal(get(get(get(self, NM(182), SITE(151155)), NM(1992), SITE(151156)), NM(520), SITE(151157)), TX(4557))));
}
// function 143738
Value w16436(const Call& c) { Globals& G = *now_; (void)c;     Value e_95518 = c[0]; 
return Value((({ Value t236785 = ({ const double t236782 = ({ Value t236780 = get(e_95518, NM(1620), SITE(151558)); (num(t236780) * double(less(get(e_95518, NM(182), SITE(151559)), Value(1000.0), 0))); }); truthy(t236782) ? Value(t236782) : ({ const Value t236781[] = {e_95518, TX(2022), TX(1875), TX(14003)}; call(G.at12_4391, undefined, t236781, uint32_t(4)); }); }); (num(t236785) * num(({ Value t236784 = ({ Value t236783 = get(e_95518, NM(263), SITE(151560)); add(t236783, get(e_95518, NM(3665), SITE(151561))); }); add(t236784, Value((0.3 * num(get(e_95518, NM(326), SITE(151562)))))); }))); }) * 0.7));
}
// function 143771
Value w16468(const Call& c) { (void)c;     Value e_95550 = c[0]; 
return Value(({ double t237053 = (({ double t237052 = ({ Value t237049 = ({ const Value t237045 = e_95550; ({ const Value t237046[] = {TX(1829), TX(52), TX(191), TX(14008)}; invoke(t237045, NM(53), SITE(151693), t237046, uint32_t(4)); }); }); (num(t237049) * num(({ const Value t237047 = e_95550; ({ const Value t237048[] = {Value((-1.0)), Value(4.0)}; invoke(t237047, NM(377), SITE(151694), t237048, uint32_t(2)); }); }))); }); (t237052 * num(({ const Value t237050 = e_95550; ({ const Value t237051[] = {Value(275.0), Value(112.0)}; invoke(t237050, NM(395), SITE(151695), t237051, uint32_t(2)); }); }))); }) * 0.8); (t237053 * double(less(get(e_95550, NM(182), SITE(151696)), Value(1900.0), 0))); }));
}
// function 143826
Value w16518(const Call& c) { Globals& G = *now_; (void)c;     Value e_95600 = c[0]; 
return Value((({ Value t237368 = ({ Value t237365 = ({ const Value t237362 = e_95600; ({ const Value t237363[] = {TX(8154)}; invoke(t237362, NM(53), SITE(151847), t237363, uint32_t(1)); }); }); add(t237365, Value((0.5 * num(({ const Value t237364[] = {e_95600, TX(1985), TX(8206)}; call(G.at12_4391, undefined, t237364, uint32_t(3)); }))))); }); (num(t237368) * num(({ const Value t237366 = e_95600; ({ const Value t237367[] = {Value((-4.0)), Value(1.0)}; invoke(t237366, NM(377), SITE(151848), t237367, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143905
Value w16592(const Call& c) { Globals& G = *now_; (void)c;     Value e_95674 = c[0]; 
return Value(({ double t237968 = ({ Value t237965 = ({ const Value t237962 = e_95674; ({ const Value t237963[] = {TX(182), TX(3334)}; invoke(t237962, NM(53), SITE(152111), t237963, uint32_t(2)); }); }); (num(t237965) * num(({ const Value t237964[] = {e_95674, Value(18.6), Value(21.0)}; call(G.hours_4392, undefined, t237964, uint32_t(3)); }))); }); (t237968 * num(({ const Value t237966 = e_95674; ({ const Value t237967[] = {Value(186.0), Value(236.0)}; invoke(t237966, NM(395), SITE(152112), t237967, uint32_t(2)); }); }))); }));
}
// function 143918
Value w16605(const Call& c) { Globals& G = *now_; (void)c;     Value e_95687 = c[0]; 
return Value(({ double t238019 = ({ double t238017 = ({ double t238014 = ({ Value t238009 = ({ const Value t238006[] = {e_95687, TX(6577), TX(6573)}; call(G.at12_4391, undefined, t238006, uint32_t(3)); }); (num(t238009) * num(({ const Value t238007 = e_95687; ({ const Value t238008[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t238007, NM(395), SITE(152142), t238008, uint32_t(3)); }); }))); }); (t238014 + ({ Value t238013 = ({ const Value t238010[] = {e_95687, TX(14005)}; call(G.at12_4391, undefined, t238010, uint32_t(2)); }); (num(t238013) * num(({ const Value t238011 = e_95687; ({ const Value t238012[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t238011, NM(395), SITE(152143), t238012, uint32_t(3)); }); }))); })); }); (t238017 * num(({ const Value t238015 = e_95687; ({ const Value t238016[] = {Value(18.0), Value(28.0)}; invoke(t238015, NM(377), SITE(152144), t238016, uint32_t(2)); }); }))); }); (t238019 * num(({ const Value t238018[] = {get(e_95687, NM(104), SITE(152145)), Value(13.0), Value(17.0)}; call(G.up3_4389, undefined, t238018, uint32_t(3)); }))); }));
}
// function 143936
Value w16621(const Call& c) { Globals& G = *now_; (void)c;     Value e_95706 = c[0]; 
return ({ const Value t238086[] = {get(e_95706, NM(104), SITE(152184)), Value(0.0), Value(4.0)}; call(G.up3_4389, undefined, t238086, uint32_t(3)); });
}
// function 144037
Value w16665(const Call& c) { (void)c;     Value e_95755 = c[0]; 
return Value((({ double t238280 = ({ Value t238277 = ({ const Value t238274 = e_95755; ({ const Value t238275[] = {TX(1854), TX(1799)}; invoke(t238274, NM(53), SITE(152260), t238275, uint32_t(2)); }); }); (num(t238277) * num(({ Value t238276 = get(e_95755, NM(326), SITE(152261)); add(t238276, get(e_95755, NM(3665), SITE(152262))); }))); }); (t238280 * num(({ const Value t238278 = e_95755; ({ const Value t238279[] = {Value(120.0), Value(235.0)}; invoke(t238278, NM(395), SITE(152263), t238279, uint32_t(2)); }); }))); }) * 0.4));
}
// function 144556
Value w16844(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_96083 = c[0]; 
return ({ const Value t239949 = ({ Value t239946 = G.CHURCH2_4420; element(t239946, get(i_96083, NM(85), SITE(153482))); }); !truthy(t239949) ? t239949 : Value((({ double t239948 = ({ Value t239947 = get(i_96083, NM(77), SITE(153483)); (num(t239947) - num(get(self, NM(1755), SITE(153484)))); }); Jhypot(t239948, num(get(i_96083, NM(108), SITE(153485)))); }) < 2400.0)); });
}
// takes_ 144581
Value w16849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96097 = c[0]; 
return ({ const Value t239968 = get(self, NM(112), SITE(153507)); ({ const Value t239969[] = {k_96097}; invoke(t239968, NM(2809), SITE(153508), t239969, uint32_t(1)); }); });
}
// vacuum 144661
Value w16856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96134 = c[0]; 
Value t_96135 = get(self, NM(122), SITE(153621));
if (truthy(({ const Value t240093 = ({ const bool t240092 = less(get(self, NM(523), SITE(153622)), Value(40.0), 0); t240092 ? Value(t240092) : get(o_96134, NM(2322), SITE(153623)); }); truthy(t240093) ? t240093 : Value(less(get(o_96134, NM(197), SITE(153624)), Value(0.0), 1)); }))) {
{
(void)({ const double t240095 = ({ Value t240094 = get(self, NM(388), SITE(153625)); Jmax(num(t240094), num(add(t_96135, Value(30.0)))); }); set(self, NM(388), Value(t240095), SITE(153626)); t240095; });
return undefined;
}
}
if (less(t_96135, get(self, NM(388), SITE(153627)), 0)) {
return undefined;
}
Value k_96136 = (less(({ const Value t240097 = self; invoke(t240097, NM(1269), SITE(153629), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14075) : (less(({ const Value t240096 = self; invoke(t240096, NM(1269), SITE(153628), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14076) : TX(14077))); Value L3_96137 = ({ const Value t240098 = self; ({ const Value t240099[] = {k_96136}; invoke(t240098, NM(3693), SITE(153630), t240099, uint32_t(1)); }); });
(void)({ const Value t240102 = ({ Value t240101 = add(t_96135, Value(75.0)); add(t240101, Value((150.0 * num(({ const Value t240100 = self; invoke(t240100, NM(1269), SITE(153631), nullptr, uint32_t(0)); }))))); }); set(self, NM(388), t240102, SITE(153632)); t240102; });
if (!truthy(lengthOf(L3_96137, SITE(153633)))) {
return undefined;
}
Value c2_96138 = element(L3_96137, double(i32(({ Value t240104 = ({ const Value t240103 = self; invoke(t240103, NM(1269), SITE(153634), nullptr, uint32_t(0)); }); (num(t240104) * num(lengthOf(L3_96137, SITE(153635)))); })) | i32(0.0)));
(void)({ Value t240106; t240106 = ({ const Value t240107 = get(self, NM(112), SITE(153636)); const Value t240108 = get(t240107, NM(3623), SITE(153637)); if (t240108.none()) goto L240105; ({ const Value t240109[] = {c2_96138, element(made(SHAPE(2304), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_96136), Value(!equal(k_96136, TX(14075)))}; call(t240108, t240107, t240109, uint32_t(3)); }); }); L240105: t240106; });
(void)({ Value t240111; t240111 = ({ const Value t240112 = self; const Value t240113 = get(t240112, NM(1913), SITE(153638)); if (t240113.none()) goto L240110; ({ const Value t240114[] = {made(SHAPE(2305), {t_96135, c2_96138})}; call(t240113, t240112, t240114, uint32_t(1)); }); }); L240110: t240111; });
return undefined;
}
// function 144744
Value w16864(const Call& c) { (void)c;     Value a2_96173 = c[0]; Value b_96174 = c[1]; 
return Value(({ double t240276 = ({ Value t240274 = element(b_96174, 2.0); (num(t240274) * Jpow(10.0, (num(element(b_96174, 1.0)) / 20.0))); }); (t240276 - ({ Value t240275 = element(a2_96173, 2.0); (num(t240275) * Jpow(10.0, (num(element(a2_96173, 1.0)) / 20.0))); })); }));
}
// function 145726
Value w16964(const Call& c) { (void)c;   const Value g_96565 = c.fn->held_()[0]; const Value s2_96564 = c.fn->held_()[1];   
{ try {
(void)({ const Value t241757 = g_96565; invoke(t241757, NM(3563), SITE(155263), nullptr, uint32_t(0)); });
(void)({ const Value t241758 = s2_96564; invoke(t241758, NM(3563), SITE(155264), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241756) { (void)t241756; 
} }
return undefined;
}
// function 146317
Value w17042(const Call& c) { (void)c;   const Value d_96855 = c.fn->held_()[0]; const Value more7_96831 = c.fn->held_()[1]; const Value who4_96852 = c.fn->held_()[2]; const Value all6_96857 = c.fn->held_()[3];  Value f3_96865 = c[0]; Value n3_96866 = c[1]; 
return ({ const Value t242667 = ({ const Value t242658 = ({ const Value t242657 = get(d_96855, NM(1682), SITE(156051)); truthy(t242657) ? t242657 : Value(array()); }); ({ const Value t242659[] = {add(n3_96866, Value(1.0))}; invoke(t242658, NM(277), SITE(156052), t242659, uint32_t(1)); }); }); truthy(t242667) ? t242667 : ({ const Value t242660 = more7_96831; ({ const Value t242661[] = {listed({who4_96852, f3_96865, f17039(add(n3_96866, Value(1.0)), all6_96857), ({ const Value t242662 = get(d_96855, NM(1590), SITE(156053)); truthy(t242662) ? t242662 : Value(24000.0); }), ({ Value t242664; t242664 = ({ const Value t242665 = get(d_96855, NM(852), SITE(156054)); if (t242665.none()) goto L242663; ({ const Value t242666[] = {add(n3_96866, Value(1.0))}; invoke(t242665, NM(277), SITE(156055), t242666, uint32_t(1)); }); }); L242663: t242664; })})}; invoke(t242660, NM(2), SITE(156056), t242661, uint32_t(1)); }); }); });
}
// function 147595
Value w17184(const Call& c) { (void)c;   const Value b_97445 = c.fn->held_()[0]; const Value x_97436 = c.fn->held_()[1]; const Value k_97437 = c.fn->held_()[2];  Value h4_97470 = c[0]; Value n3_97471 = c[1]; 
for (Walk t244457(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t244457.next();) { const Value t244458 = listOf(t244457.now()); Value part_97472 = element(t244458, 0.0); Value al_97473 = element(t244458, 1.0);
{
(void)({ const Value t244460 = glue({TX(14190), Value(({ double t244459 = (num(al_97473) * num(add(n3_97471, Value(1.0)))); (t244459 * (0.85 - (0.3 * num(b_97445)))); })), TX(21)}); set(x_97436, NM(158), t244460, SITE(157508)); t244460; });
(void)({ const double t244461 = Jmax(0.7, (0.013 * num(k_97437))); set(x_97436, NM(162), Value(t244461), SITE(157509)); t244461; });
(void)({ const Value t244462 = x_97436; invoke(t244462, NM(159), SITE(157510), nullptr, uint32_t(0)); });
{ double i_97474 = 0.0;
for (; ({ double t244464 = i_97474; less(Value(t244464), lengthOf(h4_97470, SITE(157511)), 0); }); (void)(i_97474 = (i_97474 + 4.0))) {
{
const Value t244465 = listOf(listed({element(h4_97470, i_97474), element(h4_97470, (i_97474 + 1.0)), element(h4_97470, (i_97474 + 2.0)), element(h4_97470, (i_97474 + 3.0))})); Value a2_97475 = element(t244465, 0.0); Value c2_97476 = element(t244465, 1.0); Value w_97477 = element(t244465, 2.0); Value d_97478 = element(t244465, 3.0); double o_97479 = ((1.0 - num(part_97472)) / 2.0);
(void)({ const Value t244466 = x_97436; ({ const Value t244467[] = {add(a2_97475, Value((num(w_97477) * o_97479))), Value((num(c2_97476) - (num(d_97478) * o_97479)))}; invoke(t244466, NM(166), SITE(157512), t244467, uint32_t(2)); }); });
(void)({ const Value t244468 = x_97436; ({ const Value t244469[] = {add(a2_97475, Value((num(w_97477) * num(add(Value(o_97479), part_97472))))), Value((num(c2_97476) - (num(d_97478) * num(add(Value(o_97479), part_97472)))))}; invoke(t244468, NM(165), SITE(157513), t244469, uint32_t(2)); }); });
}
} }
(void)({ const Value t244470 = x_97436; invoke(t244470, NM(163), SITE(157514), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dim11 147780
Value w17196(const Call& c) { (void)c;     Value c2_97551 = c[0]; Value f3_97552 = c[1]; 
return listed({Value((num(element(c2_97551, 0.0)) * num(f3_97552))), Value((num(element(c2_97551, 1.0)) * num(f3_97552))), Value((num(element(c2_97551, 2.0)) * num(f3_97552)))});
}
// grade 147981
Value w17228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t245047 = (num(({ const Value t245041 = ({ const Value t245039 = global(NM(50), SITE(158022)); ({ const Value t245040[] = {G.GROUNDS_4352}; invoke(t245039, NM(1296), SITE(158023), t245040, uint32_t(1)); }); }); ({ const Value t245042[] = {get(self, NM(364), SITE(158024))}; invoke(t245041, NM(357), SITE(158025), t245042, uint32_t(1)); }); })) * 10000.0); (t245047 + (truthy(get(self, NM(350), SITE(158029))) ? 0.0 : ({ double t245046 = (1.0 + Jround((num(({ const Value t245043 = self; ({ const Value t245044[] = {Value(12.0)}; invoke(t245043, NM(60), SITE(158026), t245044, uint32_t(1)); }); })) * 12.0))); (t245046 + (100.0 * Jround((num(({ const Value t245045 = get(get(self, NM(120), SITE(158027)), NM(273), SITE(158028)); truthy(t245045) ? t245045 : Value(0.0); })) / 3.0)))); }))); }));
}
// constructor 149184
Value w17352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t246914 = 0.0; set(self, NM(542), Value(t246914), SITE(159720)); t246914; });
return self;
}
// fresh 149358
Value w17371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t247112 = Value(object()); set(self, NM(638), t247112, SITE(159904)); t247112; });
(void)({ const double t247113 = 0.0; set(self, NM(2574), Value(t247113), SITE(159905)); t247113; });
(void)({ const double t247114 = 1200.0; set(self, NM(1755), Value(t247114), SITE(159906)); t247114; });
(void)({ const Value t247115 = null; set(self, NM(119), t247115, SITE(159907)); t247115; });
(void)({ const Value t247116 = self; ({ const Value t247117[] = {Value(true)}; invoke(t247116, NM(31), SITE(159908), t247117, uint32_t(1)); }); });
return undefined;
}
// send 150911
Value w17543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99101 = c[0]; Value w_99102 = c[1]; 
(void)({ const Value t249339 = s2_99101; set(self, NM(77), t249339, SITE(162423)); t249339; });
(void)({ const Value t249340 = w_99102; set(self, NM(4), t249340, SITE(162424)); t249340; });
const Value t249341 = listOf(get(self, NM(2084), SITE(162425))); Value a2_99103 = element(t249341, 0.0); Value b_99104 = element(t249341, 1.0); bool quiet4_99105 = (less(s2_99101, Value(0.03), 0) && less(w_99102, Value(0.03), 0)); Value n3_99106 = ({ const Value t249342 = global(NM(1028), SITE(162426)); invoke(t249342, NM(939), SITE(162427), nullptr, uint32_t(0)); });
if (((quiet4_99105 && !truthy(a2_99103)) && !truthy(b_99104))) {
return undefined;
}
bool moved2_99107 = ((std::fabs((num(s2_99101) - num(a2_99103))) > 0.04) || (std::fabs((num(w_99102) - num(b_99104))) > 0.04));
if ((quiet4_99105 ? false : ((num(n3_99106) - num(get(self, NM(135), SITE(162428)))) < (moved2_99107 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t249343 = n3_99106; set(self, NM(135), t249343, SITE(162429)); t249343; });
(void)({ const Value t249344 = (quiet4_99105 ? listed({Value(0.0), Value(0.0)}) : listed({s2_99101, w_99102})); set(self, NM(2084), t249344, SITE(162430)); t249344; });
if (truthy(get(self, NM(3527), SITE(162431)))) {
{
{ try {
(void)({ const Value t249346 = get(self, NM(3527), SITE(162432)); ({ const Value t249347[] = {listed({(quiet4_99105 ? Value(0.0) : s2_99101), (quiet4_99105 ? Value(0.0) : w_99102)})}; invoke(t249346, NM(2586), SITE(162433), t249347, uint32_t(1)); }); });
}
 catch (Thrown& t249345) { (void)t249345; 
} }
return undefined;
}
}
Value m3_99108 = ({ Value t249349; t249349 = ({ const Value t249351 = ({ const Value t249350 = get(self, NM(739), SITE(162434)); invoke(t249350, NM(355), SITE(162435), nullptr, uint32_t(0)); }); if (t249351.none()) goto L249348; get(t249351, NM(3858), SITE(162436)); }); L249348: t249349; });
{ try {
if (quiet4_99105) {
(void)({ Value t249354; t249354 = ({ const Value t249357 = ({ const Value t249355 = m3_99108; if (t249355.none()) goto L249353; const Value t249356 = get(t249355, NM(3081), SITE(162437)); if (t249356.none()) goto L249353; call(t249356, t249355, nullptr, uint32_t(0)); }); if (t249357.none()) goto L249353; const Value t249358 = get(t249357, NM(2597), SITE(162438)); if (t249358.none()) goto L249353; ({ const Value t249359[] = {Value(function(w17544, "", 0, {}, 2))}; call(t249358, t249357, t249359, uint32_t(1)); }); }); L249353: t249354; });
} else {
(void)({ Value t249361; t249361 = ({ const Value t249365 = ({ const Value t249362 = m3_99108; if (t249362.none()) goto L249360; const Value t249363 = get(t249362, NM(3859), SITE(162439)); if (t249363.none()) goto L249360; ({ const Value t249364[] = {TX(14351), made(SHAPE(2441), {Value(190.0), s2_99101, w_99102})}; call(t249363, t249362, t249364, uint32_t(2)); }); }); if (t249365.none()) goto L249360; const Value t249366 = get(t249365, NM(2597), SITE(162440)); if (t249366.none()) goto L249360; ({ const Value t249367[] = {Value(function(w17545, "", 0, {}, 2))}; call(t249366, t249365, t249367, uint32_t(1)); }); }); L249360: t249361; });
}
}
 catch (Thrown& t249352) { (void)t249352; 
} }
return undefined;
}
// tease 151624
Value w17580(const Call& c) { (void)c;      
return TX(14443);
}
// ask 151733
Value w17613(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13451), TX(14565), TX(14566)}), listed({TX(7986), TX(14567), TX(14568)})})});
}
// act 152095
Value w17728(const Call& c) { (void)c;     Value x_99278 = c[0]; Value k_99279 = c[1]; Value D9_99280 = c[2]; 
(void)({ const Value t249471 = TX(2964); set(get(get(x_99278, NM(77), SITE(162600)), NM(1984), SITE(162601)), NM(75), t249471, SITE(162602)); t249471; });
(void)({ const double t249472 = 1.0; set(get(x_99278, NM(181), SITE(162603)), NM(257), Value(t249472), SITE(162604)); t249472; });
(void)({ const Value t249473 = D9_99280; ({ const Value t249474[] = {get(x_99278, NM(77), SITE(162605))}; invoke(t249473, NM(2504), SITE(162606), t249474, uint32_t(1)); }); });
if (equal(k_99279, TX(205))) {
{
(void)({ const double t249475 = 0.0; set(get(x_99278, NM(181), SITE(162607)), NM(1742), Value(t249475), SITE(162608)); t249475; });
(void)({ const double t249476 = 1.0; set(get(x_99278, NM(181), SITE(162609)), NM(3871), Value(t249476), SITE(162610)); t249476; });
(void)({ const Value t249477 = D9_99280; ({ const Value t249478[] = {get(x_99278, NM(77), SITE(162611)), TX(14409)}; invoke(t249477, NM(3872), SITE(162612), t249478, uint32_t(2)); }); });
}
}
return undefined;
}
// none 152106
Value w17730(const Call& c) { (void)c;     Value x_99281 = c[0]; Value D9_99282 = c[1]; 
(void)({ const Value t249479 = TX(2964); set(get(get(x_99281, NM(77), SITE(162613)), NM(1984), SITE(162614)), NM(75), t249479, SITE(162615)); t249479; });
(void)({ const Value t249480 = D9_99282; ({ const Value t249481[] = {get(x_99281, NM(77), SITE(162616))}; invoke(t249480, NM(2504), SITE(162617), t249481, uint32_t(1)); }); });
return TX(15032);
}
// lines 152338
Value w17792(const Call& c) { (void)c;      
return listed({listed({TX(2886), TX(15294), TX(14391)}), listed({TX(2), TX(15295), TX(15296)}), listed({TX(2886), TX(15297), TX(14391)}), listed({TX(1392), TX(15298)}), listed({TX(2776), TX(15299), TX(14595)}), listed({TX(2886), TX(15300), TX(14391)}), listed({TX(2), TX(15301)}), listed({TX(2776), TX(15302), TX(15303)}), listed({TX(2886), TX(15304), TX(14391)})});
}
// function 152412
Value w17816(const Call& c) { (void)c;     Value x_99367 = c[0]; 
return Value(equal(get(get(get(x_99367, NM(77), SITE(162784)), NM(1984), SITE(162785)), NM(75), SITE(162786)), TX(2965)));
}
// function 152929
Value w17892(const Call& c) { Globals& G = *now_; (void)c;     const Value t249726 = listOf(c[0]); Value k_99494 = element(t249726, 0.0); Value v_99495 = element(t249726, 1.0); 
return glue({({ const Value t249727[] = {k_99494}; call(G.cap3_4678, undefined, t249727, uint32_t(1)); }), TX(197), ({ const Value t249728[] = {v_99495}; call(G.plus_4683, undefined, t249728, uint32_t(1)); })});
}
// hornOf 153156
Value w17952(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99625 = c[0]; 
return (truthy(({ const Value t249944 = car3_99625; !truthy(t249944) ? t249944 : ({ const Value t249943[] = {get(car3_99625, NM(787), SITE(163059))}; call(G.hornAt_4731, undefined, t249943, uint32_t(1)); }); })) ? get(car3_99625, NM(787), SITE(163058)) : Value(0.0));
}
// ok 153601
Value w18030(const Call& c) { (void)c;     Value s2_99733 = c[0]; 
return Value((less(get(s2_99733, NM(64), SITE(163229)), Value(15.0), 1) && (Jmod(num(get(s2_99733, NM(1901), SITE(163230))), 2.0) == 0.0)));
}
// text 153607
Value w18044(const Call& c) { (void)c;      
return TX(15401);
}
// ok 153612
Value w18058(const Call& c) { (void)c;     Value s2_99749 = c[0]; 
return ({ const Value t250191 = get(s2_99749, NM(1391), SITE(163251)); ({ const Value t250192[] = {Value(function(w18059, "", 1, {s2_99749}, 2))}; invoke(t250191, NM(55), SITE(163252), t250192, uint32_t(1)); }); });
}
// testdrive 153763
Value w18110(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99799 = c[0]; Value id_99800 = c[1]; 
(void)({ const Value t250292[] = {s2_99799}; call(G.free2_4792, undefined, t250292, uint32_t(1)); });
Value l_99801 = ({ const Value t250293 = get(s2_99799, NM(1730), SITE(163334)); ({ const Value t250294[] = {Value(function(w18111, "", 1, {id_99800}, 2))}; invoke(t250293, NM(355), SITE(163335), t250294, uint32_t(1)); }); });
(void)({ const Value t250295[] = {({ const Value t250296 = l_99801; !truthy(t250296) ? t250296 : Value(!truthy(get(l_99801, NM(2080), SITE(163336)))); }), TX(15432)}; call(G.need2_4791, undefined, t250295, uint32_t(2)); });
(void)({ const Value t250297[] = {s2_99799}; call(G.evening_4793, undefined, t250297, uint32_t(1)); });
(void)({ const Value t250298 = G.A2_4795; ({ const Value t250299[] = {s2_99799, id_99800}; invoke(t250298, NM(1969), SITE(163337), t250299, uint32_t(2)); }); });
(void)({ const bool t250300 = true; set(l_99801, NM(2080), Value(t250300), SITE(163338)); t250300; });
(void)({ const Value t250308 = ({ Arr* t250301 = array(1); spread(t250301, ({ const Value t250302[] = {({ Arr* t250303 = array(2); spread(t250303, get(l_99801, NM(1896), SITE(163339))); spread(t250303, ({ const Value t250306 = ({ const Value t250304 = get(get(l_99801, NM(930), SITE(163340)), NM(1912), SITE(163341)); ({ const Value t250305[] = {Value(function(w18112, "", 1, {}, 2))}; invoke(t250304, NM(52), SITE(163342), t250305, uint32_t(1)); }); }); ({ const Value t250307[] = {Value(function(w18113, "", 1, {}, 2))}; invoke(t250306, NM(16), SITE(163343), t250307, uint32_t(1)); }); })); Value{t250303}; })}; construct(global(NM(454), SITE(163344)), t250302, uint32_t(1)); })); Value{t250301}; }); set(l_99801, NM(1896), t250308, SITE(163345)); t250308; });
return undefined;
}
// inspect 153772
Value w18114(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99805 = c[0]; Value id_99806 = c[1]; Value who4_99807 = c[2]; 
(void)({ const Value t250311[] = {s2_99805}; call(G.free2_4792, undefined, t250311, uint32_t(1)); });
Value l_99808 = ({ const Value t250312 = get(s2_99805, NM(1730), SITE(163350)); ({ const Value t250313[] = {Value(function(w18115, "", 1, {id_99806}, 2))}; invoke(t250312, NM(355), SITE(163351), t250313, uint32_t(1)); }); }); double p_99809 = (equal(who4_99807, TX(2884)) ? 50.0 : 140.0);
(void)({ const Value t250314[] = {({ const Value t250315 = l_99808; !truthy(t250315) ? t250315 : Value(!truthy(get(l_99808, NM(2081), SITE(163352)))); }), TX(15433)}; call(G.need2_4791, undefined, t250314, uint32_t(2)); });
(void)({ const Value t250316[] = {s2_99805, Value(p_99809)}; call(G.cash_4794, undefined, t250316, uint32_t(2)); });
(void)f4981(s2_99805, Value((-p_99809)), TX(2931));
Value found2_99810 = Value(array()); Value wrong_99811 = get(element(G.HANDS_4649, who4_99807), NM(2761), SITE(163353));
for (Walk t250317(get(get(l_99808, NM(930), SITE(163354)), NM(1912), SITE(163355))); t250317.next();) { Value x_99813 = t250317.now();
if (!truthy(({ const Value t250318[] = {s2_99805, wrong_99811}; call(G.hit_4611, undefined, t250318, uint32_t(2)); }))) {
{
(void)({ const bool t250319 = true; set(x_99813, NM(1877), Value(t250319), SITE(163356)); t250319; });
(void)({ const Value t250320 = found2_99810; ({ const Value t250321[] = {get(x_99813, NM(181), SITE(163357))}; invoke(t250320, NM(2), SITE(163358), t250321, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t250323 = equal(who4_99807, TX(2884)); !t250323 ? Value(t250323) : ({ const Value t250322[] = {s2_99805, Value(0.15)}; call(G.hit_4611, undefined, t250322, uint32_t(2)); }); }))) {
(void)({ const Value t250325 = ({ const Value t250324[] = {s2_99805, listed({TX(3026), TX(2778), TX(2755)})}; call(G.pick4_4609, undefined, t250324, uint32_t(2)); }); set(l_99808, NM(982), t250325, SITE(163359)); t250325; });
}
(void)({ const Value t250338 = made(SHAPE(2473), {who4_99807, found2_99810, Value(Jround(num(({ const Value t250326[] = {({ Value t250329 = get(get(l_99808, NM(930), SITE(163360)), NM(1840), SITE(163361)); add(t250329, Value(({ double t250328 = (equal(who4_99807, TX(2884)) ? 10.0 : 2.0); (t250328 * num(({ const Value t250327[] = {s2_99805}; call(G.bell4_4608, undefined, t250327, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4600, undefined, t250326, uint32_t(3)); })))), Value(Jround(num(({ const Value t250330[] = {({ Value t250333 = get(get(l_99808, NM(930), SITE(163362)), NM(1847), SITE(163363)); add(t250333, Value(({ double t250332 = (equal(who4_99807, TX(2884)) ? 10.0 : 2.0); (t250332 * num(({ const Value t250331[] = {s2_99805}; call(G.bell4_4608, undefined, t250331, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4600, undefined, t250330, uint32_t(3)); })))), Value(Jround(num(({ const Value t250334[] = {({ Value t250337 = get(get(l_99808, NM(930), SITE(163364)), NM(1919), SITE(163365)); add(t250337, Value(({ double t250336 = (equal(who4_99807, TX(2884)) ? 8.0 : 2.0); (t250336 * num(({ const Value t250335[] = {s2_99805}; call(G.bell4_4608, undefined, t250335, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4600, undefined, t250334, uint32_t(3)); }))))}); set(l_99808, NM(2081), t250338, SITE(163366)); t250338; });
return undefined;
}
// function 154222
Value w18168(const Call& c) { (void)c;     Value l_99989 = c[0]; 
return Value(equal(get(l_99989, NM(217), SITE(164028)), Value(2.0)));
}
// fits 154532
Value w18199(const Call& c) { Globals& G = *now_; (void)c;     Value i_100066 = c[0]; 
return Value((less(get(element(G.CARS4_4615, i_100066), NM(1918), SITE(164204)), Value(0.0), 1) || equal(i_100066, Value(1.0))));
}
// finalName 154536
Value w18205(const Call& c) { Globals& G = *now_; (void)c;     Value i_100077 = c[0]; Value f3_100078 = c[1]; 
Value w_100079 = (truthy(({ const Value t251466[] = {i_100077}; call(G.bikey_4629, undefined, t251466, uint32_t(1)); })) ? (equal(({ const Value t251465[] = {i_100077}; call(G.bodyOf_89, undefined, t251465, uint32_t(1)); }), Value(12.0)) ? TX(15641) : TX(15642)) : TX(2));
return (truthy(w_100079) ? element(made(SHAPE(2479), {add(TX(15643), w_100079), add(TX(15644), w_100079), add(TX(15645), w_100079)}), f3_100078) : element(made(SHAPE(2479), {TX(15646), TX(15647), TX(15648)}), f3_100078));
}
// hopeless 154545
Value w18207(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100085 = c[0]; 
return Value((((!!truthy(get(s2_100085, NM(1960), SITE(164223))) && less(get(get(s2_100085, NM(1960), SITE(164224)), NM(12), SITE(164225)), Value(4000.0), 1)) && ({ Value t251474 = get(get(s2_100085, NM(1960), SITE(164226)), NM(12), SITE(164227)); less(t251474, Value((num(({ const Value t251471[] = {({ const Value t251472 = get(s2_100085, NM(1391), SITE(164228)); ({ const Value t251473[] = {G.worth_6770}; invoke(t251472, NM(16), SITE(164229), t251473, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t251471, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_100085, NM(885), SITE(164230)), Value(300.0), 0)));
}
// buildPrice 155459
Value w18249(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100169 = c[0]; 
return ({ const Value t251633[] = {Value(({ double t251638 = ({ double t251636 = (num(get(({ Value t251634 = G.CARS4_4615; element(t251634, get(c2_100169, NM(110), SITE(164365))); }), NM(1916), SITE(164366))) * 0.18); (t251636 + (num(get(({ Value t251635 = G.CARS4_4615; element(t251635, get(c2_100169, NM(110), SITE(164367))); }), NM(82), SITE(164368))) * 0.1)); }); (t251638 + (num(get(({ Value t251637 = G.CARS4_4615; element(t251637, get(c2_100169, NM(110), SITE(164369))); }), NM(2017), SITE(164370))) * 0.25)); }))}; call(G.round52_4605, undefined, t251633, uint32_t(1)); });
}
// plan 156285
Value w18497(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan3_6838;
}
// function 157350
Value w18592(const Call& c) { (void)c;     Value c2_100945 = c[0]; 
return ({ const Value t254341 = c2_100945; ({ const Value t254342[] = {TX(3905), Value(function(w18593, "", 1, {c2_100945}, 2))}; invoke(t254341, NM(2212), SITE(167299), t254342, uint32_t(2)); }); });
}
// at 157482
Value w18621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101014 = c[0]; 
Value m3_101015 = ({ Value t254460 = get(self, NM(909), SITE(167424)); Value t254461 = get(self, NM(135), SITE(167425)); f5322(t_101014, t254460, t254461, get(get(self, NM(112), SITE(167426)), NM(88), SITE(167427))); });
if (truthy(get(m3_101015, NM(928), SITE(167428)))) {
return null;
}
if (truthy(({ const Value t254463 = get(m3_101015, NM(57), SITE(167429)); !truthy(t254463) ? t254463 : Value(({ Value t254462 = get(m3_101015, NM(111), SITE(167430)); !equal(t254462, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t254464 = 1.0; set(m3_101015, NM(638), Value(t254464), SITE(167431)); t254464; });
}
return m3_101015;
}
// things 157524
Value w18654(const Call& c) { Globals& G = *now_; (void)c;      
return G.things16_4998;
}
// function 158588
Value w18780(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101383 = c[0]; 
(void)({ const Value t255336 = p2_101383; ({ const Value t255337[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_4962}; invoke(t255336, NM(112), SITE(168028), t255337, uint32_t(4)); }); });
(void)({ const Value t255338 = p2_101383; ({ const Value t255339[] = {Value(0.0), Value(0.0), Value(0.02), TX(4263), Value(0.0)}; invoke(t255338, NM(112), SITE(168029), t255339, uint32_t(5)); }); });
(void)({ const Value t255340 = p2_101383; ({ const Value t255341[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_4962, Value(0.005)}; invoke(t255340, NM(183), SITE(168030), t255341, uint32_t(3)); }); });
return undefined;
}
// function 158709
Value w18824(const Call& c) { (void)c;     Value c2_101465 = c[0]; 
return Value((less(({ const Value t255627 = get(c2_101465, NM(1901), SITE(168232)); truthy(t255627) ? t255627 : Value(1.0); }), Value(4.0), 0) || less(get(c2_101465, NM(1901), SITE(168233)), Value(18.0), 1)));
}
// cold2 159375
Value w18920(const Call& c) { Globals& G = *now_; (void)c;     Value p_101613 = c[0]; Value t_101614 = c[1]; Value t256003 = c[2]; if (t256003.undef()) t256003 = Value(object()); Value s2_101615 = t256003; 
(void)({ const Value t256004 = p_101613; ({ const Value t256005[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t256004, NM(315), SITE(168568), t256005, uint32_t(3)); }); });
(void)({ const Value t256006 = p_101613; ({ const Value t256007[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t256008 = p_101613; ({ const Value t256009[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16440)}), listed({Value(0.35), TX(16441)}), listed({Value(1.0), TX(16442)})}; invoke(t256008, NM(236), SITE(168569), t256009, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t256006, NM(126), SITE(168570), t256007, uint32_t(7)); }); });
(void)({ const Value t256010 = p_101613; ({ const Value t256011[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK12_5038, Value(0.01)}; invoke(t256010, NM(183), SITE(168571), t256011, uint32_t(3)); }); });
for (Walk t256012(listed({Value(0.62), Value(0.92)})); t256012.next();) { Value y_101616 = t256012.now();
(void)({ const Value t256013 = p_101613; ({ const Value t256014[] = {Value(0.05), y_101616, Value(0.025), Value(0.16), TX(4230), Value(1.0), Value(0.01)}; invoke(t256013, NM(126), SITE(168572), t256014, uint32_t(7)); }); });
}
if (truthy(get(s2_101615, NM(371), SITE(168573)))) {
{
(void)({ const Value t256015 = p_101613; ({ const Value t256016[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(16443), Value(1.0), Value(0.01)}; invoke(t256015, NM(126), SITE(168574), t256016, uint32_t(7)); }); });
(void)({ const Value t256017 = p_101613; ({ const Value t256018[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t256017, NM(314), SITE(168575), t256018, uint32_t(5)); }); });
for (Walk t256019(listed({Value(0.3), Value(0.55)})); t256019.next();) { Value y_101617 = t256019.now();
(void)({ const Value t256020 = p_101613; ({ const Value t256021[] = {listed({listed({Value(0.04), y_101617}), listed({Value(0.51), y_101617})}), TX(4044), Value(0.008)}; invoke(t256020, NM(183), SITE(168576), t256021, uint32_t(3)); }); });
}
(void)({ const Value t256022 = p_101613; ({ const Value t256023[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(3823)}; invoke(t256022, NM(126), SITE(168577), t256023, uint32_t(5)); }); });
(void)({ const Value t256024 = p_101613; ({ const Value t256025[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(16444)}; invoke(t256024, NM(126), SITE(168578), t256025, uint32_t(5)); }); });
(void)({ const Value t256026 = p_101613; ({ const Value t256027[] = {Value(0.36), Value(0.55), Value(function(w18921, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t256026, NM(431), SITE(168579), t256027, uint32_t(5)); }); });
(void)({ const Value t256028 = p_101613; ({ const Value t256029[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4177)}; invoke(t256028, NM(126), SITE(168580), t256029, uint32_t(5)); }); });
(void)({ const Value t256030 = p_101613; ({ const Value t256031[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(16445), Value(1.0), Value(0.01)}; invoke(t256030, NM(126), SITE(168581), t256031, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t256032 = p_101613; ({ const Value t256033[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4330), TX(3768), Value(0.0), Value(0.004)}; invoke(t256032, NM(126), SITE(168582), t256033, uint32_t(8)); }); });
(void)({ const Value t256034 = listed({TX(16446), TX(8457), TX(16447), TX(16448)}); ({ const Value t256035[] = {Value(function(w18922, "", 2, {p_101613}, 2))}; invoke(t256034, NM(21), SITE(168583), t256035, uint32_t(1)); }); });
(void)({ const Value t256036 = p_101613; ({ const Value t256037[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4245), Value(0.005)}; invoke(t256036, NM(183), SITE(168584), t256037, uint32_t(3)); }); });
(void)({ const Value t256038 = p_101613; ({ const Value t256039[] = {Value(0.27), Value(0.775), Value(0.014), TX(3896)}; invoke(t256038, NM(112), SITE(168585), t256039, uint32_t(4)); }); });
(void)({ const Value t256040 = listed({listed({TX(1735), Value(0.36), Value(1.12), TX(1622)}), listed({TX(3896), Value(0.3), Value(1.06), TX(5144)}), listed({TX(4236), Value(0.42), Value(1.02), TX(1396)})}); ({ const Value t256041[] = {Value(function(w18923, "", 1, {p_101613}, 2))}; invoke(t256040, NM(21), SITE(168586), t256041, uint32_t(1)); }); });
(void)({ const Value t256042 = p_101613; ({ const Value t256043[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(16449), TX(4177), Value(0.0), Value(0.012)}; invoke(t256042, NM(126), SITE(168587), t256043, uint32_t(8)); }); });
(void)({ const Value t256044 = p_101613; ({ const Value t256045[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(880), {Value(1.0)})}; invoke(t256044, NM(930), SITE(168588), t256045, uint32_t(5)); }); });
(void)({ const Value t256046 = p_101613; ({ const Value t256047[] = {Value(0.18), Value(0.335), Value(0.012), TX(16450)}; invoke(t256046, NM(112), SITE(168589), t256047, uint32_t(4)); }); });
return undefined;
}
// function 160203
Value w19025(const Call& c) { (void)c;   const Value P14_101875 = c.fn->held_()[0];  Value p_101881 = c[0]; 
return ({ const Value t256837 = p_101881; ({ const Value t256838[] = {get(P14_101875, NM(257), SITE(169145)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t256837, NM(314), SITE(169146), t256838, uint32_t(5)); }); });
}
// function 161948
Value w19193(const Call& c) { Globals& G = *now_; (void)c;     Value t_102352 = c[0]; 
return Value((num(t_102352) - G.HALF8_5161));
}
// S23 162261
Value w19211(const Call& c) { Globals& G = *now_; (void)c;     Value t_102377 = c[0]; Value a2_102378 = c[1]; Value b_102379 = c[2]; 
return ({ const Value t257971[] = {Value(({ double t257972 = (num(t_102377) - num(a2_102378)); (t257972 / (num(b_102379) - num(a2_102378))); }))}; call(G.ease19_5171, undefined, t257971, uint32_t(1)); });
}
// at 162446
Value w19268(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102524 = c.fn->held_()[0]; const Value x_102523 = c.fn->held_()[1]; const Value G16_102522 = c.fn->held_()[2]; const Value t0_102525 = c.fn->held_()[3];  Value t_102526 = c[0]; 
Value m3_102527 = ({ const Value t258303 = w_102524; ({ const Value t258304[] = {t_102526}; invoke(t258303, NM(53), SITE(170090), t258304, uint32_t(1)); }); });
if (equal(get(m3_102527, NM(113), SITE(170091)), TX(692))) {
(void)({ double t258306 = (num(x_102523) - 0.42); f5323(m3_102527, Value(t258306), Value(({ double t258305 = Jmin(1.25, (num(get(G16_102522, NM(428), SITE(170092))) * 0.72)); (t258305 + (0.06 * std::sin((num(t_102526) * 5.0)))); })), undefined); });
}
return made(SHAPE(2589), {m3_102527, (truthy(({ const Value t258307[] = {t_102526, add(t0_102525, Value(3.2)), add(t0_102525, Value(4.0))}; call(G.on9_5174, undefined, t258307, uint32_t(3)); })) ? listed({Value(function(w19269, "", 1, {t_102526, t0_102525, x_102523, G16_102522}, 2))}) : Value(array()))});
}
// at 162501
Value w19281(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_102568 = c.fn->held_()[0]; const Value w_102569 = c.fn->held_()[1];  Value t_102570 = c[0]; 
Value x02_102571 = add(get(P14_102568, NM(447), SITE(170192)), Value(0.95)); Value hit2_102572 = add(get(P14_102568, NM(447), SITE(170193)), Value(0.3)); Value u_102573 = (less(t_102570, Value(3.0), 0) ? ({ const Value t258435[] = {add(x02_102571, Value(0.4)), hit2_102572, ({ const Value t258436[] = {Value((num(t_102570) / 3.0))}; call(G.clamp41_5169, undefined, t258436, uint32_t(1)); })}; call(G.mix28_5170, undefined, t258435, uint32_t(3)); }) : (less(t_102570, Value(3.5), 0) ? add(hit2_102572, Value(((num(t_102570) - 3.0) * 0.16))) : (less(t_102570, Value(4.4), 0) ? ({ const Value t258437[] = {add(hit2_102572, Value(0.08)), hit2_102572, Value(((num(t_102570) - 3.5) / 0.9))}; call(G.mix28_5170, undefined, t258437, uint32_t(3)); }) : (less(t_102570, Value(5.0), 0) ? add(hit2_102572, Value(((num(t_102570) - 4.4) * 0.2))) : ({ const Value t258438[] = {add(hit2_102572, Value(0.12)), add(x02_102571, Value(0.6)), ({ const Value t258439[] = {Value(((num(t_102570) - 5.0) / 4.0))}; call(G.clamp41_5169, undefined, t258439, uint32_t(1)); })}; call(G.mix28_5170, undefined, t258438, uint32_t(3)); })))));
return made(SHAPE(2580), {({ const Value t258440 = w_102569; ({ const Value t258441[] = {t_102570}; invoke(t258440, NM(53), SITE(170194), t258441, uint32_t(1)); }); }), made(SHAPE(2640), {Value(1.0)}), listed({Value(function(w19282, "", 1, {u_102573, t_102570}, 2))})});
}
// function 162650
Value w19337(const Call& c) { (void)c;      
return Value(1.0);
}
// paint 163744
Value w19479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103079 = c[0]; Value w_103080 = c[1]; Value h4_103081 = c[2]; Value t260233 = c[3]; if (t260233.undef()) t260233 = Value(1.0); Value d_103082 = t260233; 
(void)({ const Value t260234 = self; ({ const Value t260235[] = {w_103080, h4_103081}; invoke(t260234, NM(3850), SITE(171914), t260235, uint32_t(2)); }); });
Value V3_103083 = get(self, NM(2206), SITE(171915)); Value P14_103084 = get(self, NM(445), SITE(171916)); Value k_103085 = get(V3_103083, NM(135), SITE(171917)); Value run9_103086 = get(self, NM(336), SITE(171918)); Value tell_103087 = get(self, NM(2112), SITE(171919)); Value cam_103088 = get(self, NM(1343), SITE(171920)); Value z_103089 = get(cam_103088, NM(108), SITE(171921)); double ox_103090 = ({ double t260236 = (num(w_103080) / 2.0); (t260236 - (num(get(cam_103088, NM(7), SITE(171922))) * num(z_103089))); }); double oy_103091 = ({ double t260237 = (num(h4_103081) / 2.0); (t260237 - (num(get(cam_103088, NM(8), SITE(171923))) * num(z_103089))); }); Value s2_103092 = ({ const Value t260238 = self; invoke(t260238, NM(520), SITE(171924), nullptr, uint32_t(0)); }); Value G16_103093 = get(self, NM(425), SITE(171925)); bool rudy_103094 = equal(get(self, NM(419), SITE(171926)), TX(2884)); Value R3_103095 = ({ Value t260239 = G.PLACE5_5129; element(t260239, get(self, NM(419), SITE(171927))); }); bool marta_103096 = equal(get(self, NM(419), SITE(171928)), TX(2886)); Value a2_103097 = (truthy(run9_103086) ? ({ const Value t260240 = run9_103086; ({ const Value t260241[] = {get(run9_103086, NM(853), SITE(171929))}; invoke(t260240, NM(53), SITE(171930), t260241, uint32_t(1)); }); }) : ({ const Value t260242 = self; ({ const Value t260243[] = {(truthy(tell_103087) ? ({ const Value t260244 = tell_103087; ({ const Value t260245[] = {get(tell_103087, NM(122), SITE(171931))}; invoke(t260244, NM(53), SITE(171932), t260245, uint32_t(1)); }); }) : Value(object()))}; invoke(t260242, NM(3991), SITE(171933), t260243, uint32_t(1)); }); })); bool busy3_103098 = !!truthy(run9_103086);
(void)({ const Value t260246 = global(NM(50), SITE(171934)); ({ const Value t260247[] = {s2_103092, get(a2_103097, NM(179), SITE(171935))}; invoke(t260246, NM(427), SITE(171936), t260247, uint32_t(2)); }); });
(void)({ const Value t260248 = get(a2_103097, NM(1445), SITE(171937)); set(s2_103092, NM(1445), t260248, SITE(171938)); t260248; });
(void)({ const Value t260249 = s2_103092; set(self, NM(179), t260249, SITE(171939)); t260249; });
(void)({ const Value t260250 = z_103089; set(G.Pen2_1496, NM(108), t260250, SITE(171940)); t260250; });
Value part_103099 = get(get(self, NM(554), SITE(171941)), NM(371), SITE(171942)); Value car3_103100 = ({ Obj* t260251 = object(3); copyInto(t260251, (truthy(({ const bool t260254 = !busy3_103098; !t260254 ? Value(t260254) : part_103099; })) ? (truthy(({ const Value t260252 = listed({TX(2751), TX(2752)}); ({ const Value t260253[] = {part_103099}; invoke(t260252, NM(277), SITE(171944), t260253, uint32_t(1)); }); })) ? made(SHAPE(970), {Value(1.0)}) : made(SHAPE(247), {Value((truthy(get(G16_103093, NM(930), SITE(171943))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t260251, (truthy(({ Value t260256; t260256 = ({ const Value t260257 = tell_103087; if (t260257.none()) goto L260255; get(t260257, NM(635), SITE(171946)); }); L260255: t260256; })) ? made(SHAPE(247), {get(tell_103087, NM(635), SITE(171945))}) : Value(0.0))); copyInto(t260251, get(a2_103097, NM(930), SITE(171947))); Value{t260251}; }); double up6_103101 = ({ Value t260265 = ({ const Value t260258 = get(car3_103100, NM(635), SITE(171948)); truthy(t260258) ? t260258 : Value(0.0); }); Jmax(num(t260265), num(({ const Value t260264 = ({ Value t260260; t260260 = ({ const Value t260261 = R3_103095; if (t260261.none()) goto L260259; const Value t260262 = get(t260261, NM(458), SITE(171949)); if (t260262.none()) goto L260259; ({ const Value t260263[] = {G16_103093}; call(t260262, t260261, t260263, uint32_t(1)); }); }); L260259: t260260; }); truthy(t260264) ? t260264 : Value(0.0); }))); }); Value B12_103102 = get(V3_103083, NM(88), SITE(171950)); Value p_103103 = ({ const Value t260266[] = {x_103079, k_103085}; construct(G.Pen2_1496, t260266, uint32_t(2)); }); Value X_103104 = get(V3_103083, NM(83), SITE(171951));
(void)({ const double t260267 = up6_103101; set(car3_103100, NM(635), Value(t260267), SITE(171952)); t260267; });
(void)({ const Value t260268 = made(SHAPE(2672), {get(a2_103097, NM(374), SITE(171953)), get(a2_103097, NM(1145), SITE(171954))}); set(s2_103092, NM(930), t260268, SITE(171955)); t260268; });
Value april_103105 = get(s2_103092, NM(2173), SITE(171956)); Value plain11_103106 = ({ const Value t260270 = april_103105; !truthy(t260270) ? t260270 : ({ const Value t260269[] = {x_103079}; call(G.readable_5222, undefined, t260269, uint32_t(1)); }); });
(void)({ const Value t260271 = x_103079; invoke(t260271, NM(31), SITE(171957), nullptr, uint32_t(0)); });
if (truthy(april_103105)) {
{
(void)({ const Value t260272 = x_103079; ({ const Value t260273[] = {w_103080, Value(0.0)}; invoke(t260272, NM(180), SITE(171958), t260273, uint32_t(2)); }); });
(void)({ const Value t260274 = x_103079; ({ const Value t260275[] = {Value((-1.0)), Value(1.0)}; invoke(t260274, NM(155), SITE(171959), t260275, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_103097, NM(1989), SITE(171960)))) {
(void)({ const Value t260276 = self; ({ const Value t260277[] = {x_103079, w_103080, h4_103081, d_103082, z_103089, Value(ox_103090), Value(oy_103091), s2_103092, a2_103097}; invoke(t260276, NM(523), SITE(171961), t260277, uint32_t(9)); }); });
}
if (!equal(z_103089, Value(1.0))) {
{
(void)({ const Value t260278 = x_103079; ({ const Value t260279[] = {Value(ox_103090), Value(oy_103091)}; invoke(t260278, NM(180), SITE(171962), t260279, uint32_t(2)); }); });
(void)({ const Value t260280 = x_103079; ({ const Value t260281[] = {z_103089, z_103089}; invoke(t260280, NM(155), SITE(171963), t260281, uint32_t(2)); }); });
}
}
Value live3_103107 = get(({ const Value t260282 = R3_103095; truthy(t260282) ? t260282 : (rudy_103094 ? G.shoprudy_exports_4882 : G.shopmarta_exports_4902); }), NM(3992), SITE(171964)); Value c2_103108 = made(SHAPE(2673), {x_103079, V3_103083, P14_103084, p_103103, get(self, NM(122), SITE(171965)), s2_103092, X_103104, get(self, NM(1584), SITE(171966)), G16_103093, run9_103086, Value(up6_103101), a2_103097, self, Value(function(w19480, "hang", 2, {P14_103084, p_103103, X_103104, B12_103102, k_103085}, 2))});
(void)({ Value t260284 = get(self, NM(1584), SITE(171968)); ({ const Value t260283 = get(self, NM(122), SITE(171967)); set(t260284, NM(123), t260283, SITE(171969)); t260283; }); });
(void)({ Value t260286 = get(get(self, NM(1584), SITE(171973)), NM(167), SITE(171974)); ({ const Value t260285 = get(get(get(self, NM(1584), SITE(171970)), NM(167), SITE(171971)), NM(83), SITE(171972)); set(t260286, NM(83), t260285, SITE(171975)); t260285; }); });
if (marta_103096) {
(void)({ Value t260288 = get(self, NM(1584), SITE(171977)); ({ const Value t260287 = get(V3_103083, NM(1058), SITE(171976)); set(t260288, NM(1058), t260287, SITE(171978)); t260287; }); });
}
(void)f19481(TX(1078), a2_103097, live3_103107, run9_103086, marta_103096, c2_103108);
if (truthy(get(a2_103097, NM(1989), SITE(171979)))) {
(void)({ const Value t260289 = a2_103097; ({ const Value t260290[] = {x_103079, V3_103083, X_103104, w_103080, h4_103081, get(self, NM(122), SITE(171980)), ({ Value t260291 = G.LOOKS4_5175; element(t260291, get(self, NM(419), SITE(171981))); })}; invoke(t260289, NM(1989), SITE(171982), t260290, uint32_t(7)); }); });
} else {
(void)({ const Value t260292 = self; ({ const Value t260293[] = {c2_103108, TX(1078)}; invoke(t260292, NM(3484), SITE(171983), t260293, uint32_t(2)); }); });
}
Value floor9_103110 = Value(function(w19482, "floor9", 1, {p_103103, X_103104, V3_103083}, 2));
if (((rudy_103094 && !truthy(get(a2_103097, NM(1989), SITE(171984)))) && !(less(get(s2_103092, NM(102), SITE(171985)), Value(6.6), 1) && less(get(s2_103092, NM(102), SITE(171986)), Value(19.0), 0)))) {
{
(void)({ const Value t260294 = TX(16747); set(x_103079, NM(25), t260294, SITE(171987)); t260294; });
(void)({ const Value t260295 = x_103079; ({ const Value t260296[] = {Value(0.0), Value(0.0), w_103080, get(V3_103083, NM(8), SITE(171988))}; invoke(t260295, NM(44), SITE(171989), t260296, uint32_t(4)); }); });
}
}
if ((rudy_103094 && !truthy(get(a2_103097, NM(1989), SITE(171990))))) {
{
const Value t260298 = listOf(({ const Value t260297[] = {get(self, NM(122), SITE(171991)), s2_103092}; call(G.lampOf2_4899, undefined, t260297, uint32_t(2)); })); Value la_103122 = element(t260298, 0.0); Value lb_103123 = element(t260298, 1.0); double dk_103124 = (0.24 * (1.0 - (num(add(la_103122, lb_103123)) / 2.0)));
if ((dk_103124 > 0.01)) {
{
(void)({ const Value t260299 = glue({TX(16748), Value(dk_103124), TX(21)}); set(x_103079, NM(25), t260299, SITE(171992)); t260299; });
(void)({ const Value t260300 = x_103079; ({ const Value t260301[] = {Value(0.0), Value(0.0), w_103080, h4_103081}; invoke(t260300, NM(44), SITE(171993), t260301, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_103097, NM(374), SITE(171994)))) {
(void)({ const Value t260302 = p_103103; ({ const Value t260303[] = {({ const Value t260304[] = {element(get(P14_103084, NM(374), SITE(171995)), 0.0)}; call(X_103104, undefined, t260304, uint32_t(1)); }), get(V3_103083, NM(8), SITE(171996)), Value(function(w19484, "", 1, {P14_103084}, 2))}; invoke(t260302, NM(53), SITE(171997), t260303, uint32_t(3)); }); });
} else {
(void)({ const Value t260305 = p_103103; ({ const Value t260306[] = {({ const Value t260307[] = {element(get(P14_103084, NM(374), SITE(171998)), 0.0)}; call(X_103104, undefined, t260307, uint32_t(1)); }), get(V3_103083, NM(8), SITE(171999)), Value(function(w19485, "", 1, {P14_103084}, 2))}; invoke(t260305, NM(53), SITE(172000), t260306, uint32_t(3)); }); });
}
(void)f19481(TX(6581), a2_103097, live3_103107, run9_103086, marta_103096, c2_103108);
}
}
if (truthy(get(a2_103097, NM(3957), SITE(172001)))) {
for (Walk t260308(get(a2_103097, NM(3957), SITE(172002))); t260308.next();) { const Value t260309 = listOf(t260308.now()); Value m3_103127 = element(t260309, 0.0); Value dir_103128 = element(t260309, 1.0); Value side7_103129 = element(t260309, 2.0); Value wet7_103130 = element(t260309, 3.0);
(void)({ Value t260312 = ({ const Value t260310[] = {m3_103127}; call(X_103104, undefined, t260310, uint32_t(1)); }); f4798(x_103079, t260312, ({ Value t260311 = get(V3_103083, NM(8), SITE(172003)); (num(t260311) - ((truthy(side7_103129) ? 0.1 : 0.17) * num(k_103085))); }), k_103085, dir_103128, wet7_103130, undefined); });
}
}
(void)f19481(TX(2409), a2_103097, live3_103107, run9_103086, marta_103096, c2_103108);
(void)f19481(TX(662), a2_103097, live3_103107, run9_103086, marta_103096, c2_103108);
Value men_103112 = ({ const Value t260318 = ({ Arr* t260313 = array(2); spread(t260313, ({ const Value t260314 = get(a2_103097, NM(2190), SITE(172004)); truthy(t260314) ? t260314 : Value(array()); })); t260313->push(((({ Value t260317 = get(a2_103097, NM(2192), SITE(172007)); equal(t260317, ({ 0.0; undefined; })); }) && !busy3_103098) ? ({ const Value t260315 = self; ({ const Value t260316[] = {s2_103092}; invoke(t260315, NM(2690), SITE(172005), t260316, uint32_t(1)); }); }) : get(a2_103097, NM(2192), SITE(172006)))); Value{t260313}; }); ({ const Value t260319[] = {global(NM(501), SITE(172008))}; invoke(t260318, NM(52), SITE(172009), t260319, uint32_t(1)); }); });
(void)({ const Value t260320 = men_103112; set(self, NM(2190), t260320, SITE(172010)); t260320; });
if (truthy(({ Value t260322; t260322 = ({ const Value t260323 = run9_103086; if (t260323.none()) goto L260321; get(t260323, NM(552), SITE(172011)); }); L260321: t260322; }))) {
{
for (Walk t260324(men_103112); t260324.next();) { Value m3_103131 = t260324.now();
if (({ Value t260325 = get(m3_103131, NM(909), SITE(172012)); equal(t260325, get(self, NM(419), SITE(172013))); })) {
(void)({ const Value t260326 = get(run9_103086, NM(552), SITE(172014)); set(m3_103131, NM(91), t260326, SITE(172015)); t260326; });
}
}
}
}
for (Walk t260327(({ const Value t260328 = get(a2_103097, NM(341), SITE(172016)); truthy(t260328) ? t260328 : Value(array()); })); t260327.next();) { Value f3_103132 = t260327.now();
(void)f19483(f3_103132, p_103103, X_103104, V3_103083, marta_103096, k_103085);
}
for (Walk t260329(men_103112); t260329.next();) { Value m3_103133 = t260329.now();
if (truthy(({ const Value t260330 = get(m3_103133, NM(108), SITE(172017)); !truthy(t260330) ? t260330 : Value(!truthy(get(m3_103133, NM(1125), SITE(172018)))); }))) {
(void)({ const Value t260331 = self; ({ const Value t260332[] = {x_103079, m3_103133, s2_103092}; invoke(t260331, NM(1486), SITE(172019), t260332, uint32_t(3)); }); });
}
}
for (Walk t260333(({ const Value t260334 = get(a2_103097, NM(533), SITE(172020)); truthy(t260334) ? t260334 : Value(array()); })); t260333.next();) { Value f3_103134 = t260333.now();
(void)f19483(f3_103134, p_103103, X_103104, V3_103083, marta_103096, k_103085);
}
Value nocar_103113 = ({ const Value t260338 = ({ Value t260336; t260336 = ({ const Value t260337 = R3_103095; if (t260337.none()) goto L260335; get(t260337, NM(2232), SITE(172021)); }); L260335: t260336; }); truthy(t260338) ? t260338 : get(a2_103097, NM(2232), SITE(172022)); });
if (!truthy(nocar_103113)) {
(void)({ Value t260343 = ({ const Value t260339[] = {({ double t260342 = (num(({ Value t260340 = get(G16_103093, NM(534), SITE(172023)); add(t260340, get(G16_103093, NM(532), SITE(172024))); })) / 2.0); add(Value(t260342), ({ const Value t260341 = get(car3_103100, NM(237), SITE(172025)); truthy(t260341) ? t260341 : Value(0.0); })); })}; call(X_103104, undefined, t260339, uint32_t(1)); }); double t260344 = (num(get(V3_103083, NM(8), SITE(172026))) - 1.0); double t260345 = ((num(get(G16_103093, NM(58), SITE(172027))) * (0.56 + (0.06 * up6_103101))) * num(k_103085)); double t260346 = ((0.12 + (0.05 * up6_103101)) * num(k_103085)); f1760(x_103079, t260343, Value(t260344), Value(t260345), Value(t260346), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_103101 * 0.9))))); });
}
if (truthy(({ const bool t260347 = marta_103096; !t260347 ? Value(t260347) : get(a2_103097, NM(645), SITE(172028)); }))) {
(void)f19482(Value(function(w19486, "", 1, {G16_103093, Value(up6_103101)}, 2)), p_103103, X_103104, V3_103083);
}
(void)({ Value t260349; t260349 = ({ const Value t260350 = R3_103095; if (t260350.none()) goto L260348; const Value t260351 = get(t260350, NM(645), SITE(172029)); if (t260351.none()) goto L260348; ({ const Value t260352[] = {floor9_103110, G16_103093, Value(up6_103101), Value(false), P14_103084, s2_103092}; call(t260351, t260350, t260352, uint32_t(6)); }); }); L260348: t260349; });
for (Walk t260353(({ const Value t260354 = get(a2_103097, NM(450), SITE(172030)); truthy(t260354) ? t260354 : Value(array()); })); t260353.next();) { Value f3_103136 = t260353.now();
(void)f19482(f3_103136, p_103103, X_103104, V3_103083);
}
for (Walk t260355(({ const Value t260356 = get(a2_103097, NM(553), SITE(172031)); truthy(t260356) ? t260356 : Value(array()); })); t260355.next();) { Value f3_103137 = t260355.now();
(void)f19482(f3_103137, p_103103, X_103104, V3_103083);
}
for (Walk t260357(({ const Value t260358 = get(a2_103097, NM(542), SITE(172032)); truthy(t260358) ? t260358 : Value(array()); })); t260357.next();) { Value f3_103138 = t260357.now();
(void)f19482(f3_103138, p_103103, X_103104, V3_103083);
}
for (Walk t260359(men_103112); t260359.next();) { Value m3_103139 = t260359.now();
if (truthy(({ const bool t260361 = !truthy(get(m3_103139, NM(108), SITE(172033))); !t260361 ? Value(t260361) : ({ const bool t260360 = less(get(m3_103139, NM(8), SITE(172034)), Value((-0.1)), 0); t260360 ? Value(t260360) : get(m3_103139, NM(1290), SITE(172035)); }); }))) {
(void)({ const Value t260362 = self; ({ const Value t260363[] = {x_103079, m3_103139, s2_103092}; invoke(t260362, NM(1486), SITE(172036), t260363, uint32_t(3)); }); });
}
}
if (truthy(get(a2_103097, NM(374), SITE(172037)))) {
for (Walk t260364(({ const Value t260365 = get(a2_103097, NM(1290), SITE(172038)); truthy(t260365) ? t260365 : Value(array()); })); t260364.next();) { Value f3_103140 = t260364.now();
(void)f19482(f3_103140, p_103103, X_103104, V3_103083);
}
} else {
for (Walk t260366(({ const Value t260367 = get(a2_103097, NM(1290), SITE(172039)); truthy(t260367) ? t260367 : Value(array()); })); t260366.next();) { Value f3_103141 = t260366.now();
(void)f19482(f3_103141, p_103103, X_103104, V3_103083);
}
}
if (!truthy(nocar_103113)) {
{
(void)({ const Value t260368 = get(self, NM(930), SITE(172040)); ({ const Value t260369[] = {x_103079, V3_103083, ({ Obj* t260370 = object(2); copyInto(t260370, car3_103100); t260370->put(NM(314), ({ Value t260372; t260372 = ({ const Value t260373 = get(a2_103097, NM(663), SITE(172041)); if (t260373.none()) goto L260371; get(t260373, NM(95), SITE(172042)); }); L260371: t260372; })); Value{t260370}; })}; invoke(t260368, NM(307), SITE(172043), t260369, uint32_t(3)); }); });
if (truthy(({ Value t260375; t260375 = ({ const Value t260376 = R3_103095; if (t260376.none()) goto L260374; get(t260376, NM(1702), SITE(172044)); }); L260374: t260375; }))) {
{
if ((up6_103101 > 0.02)) {
(void)f19482(Value(function(w19487, "", 1, {R3_103095, G16_103093, Value(up6_103101), a2_103097}, 2)), p_103103, X_103104, V3_103083);
}
}
} else {
if ((((up6_103101 > 0.02) && (!truthy(get(a2_103097, NM(645), SITE(172045))) || ((!marta_103096 && !truthy(({ Value t260378; t260378 = ({ const Value t260379 = R3_103095; if (t260379.none()) goto L260377; get(t260379, NM(645), SITE(172046)); }); L260377: t260378; }))) && !rudy_103094))) && equal(get(G16_103093, NM(56), SITE(172047)), TX(1226)))) {
(void)f19482(Value(function(w19488, "", 1, {G16_103093, Value(up6_103101)}, 2)), p_103103, X_103104, V3_103083);
} else {
if (((up6_103101 > 0.02) && (!truthy(get(a2_103097, NM(645), SITE(172048))) || ((!marta_103096 && !truthy(({ Value t260381; t260381 = ({ const Value t260382 = R3_103095; if (t260382.none()) goto L260380; get(t260382, NM(645), SITE(172049)); }); L260380: t260381; }))) && !rudy_103094)))) {
(void)f19482(Value(function(w19490, "", 1, {G16_103093, Value(up6_103101)}, 2)), p_103103, X_103104, V3_103083);
} else {
if (((rudy_103094 && (up6_103101 > 0.02)) && equal(get(G16_103093, NM(56), SITE(172050)), TX(1226)))) {
(void)f19482(Value(function(w19492, "", 1, {G16_103093, Value(up6_103101)}, 2)), p_103103, X_103104, V3_103083);
} else {
if ((rudy_103094 && (up6_103101 > 0.02))) {
(void)f19482(Value(function(w19494, "", 1, {G16_103093, Value(up6_103101)}, 2)), p_103103, X_103104, V3_103083);
}
}
}
}
}
if (truthy(({ const bool t260383 = marta_103096; !t260383 ? Value(t260383) : get(a2_103097, NM(645), SITE(172051)); }))) {
(void)f19482(Value(function(w19496, "", 1, {G16_103093, Value(up6_103101)}, 2)), p_103103, X_103104, V3_103083);
}
}
}
(void)({ Value t260385; t260385 = ({ const Value t260386 = R3_103095; if (t260386.none()) goto L260384; const Value t260387 = get(t260386, NM(645), SITE(172052)); if (t260387.none()) goto L260384; ({ const Value t260388[] = {floor9_103110, G16_103093, Value(up6_103101), Value(true), P14_103084, s2_103092}; call(t260387, t260386, t260388, uint32_t(6)); }); }); L260384: t260385; });
if (((!truthy(nocar_103113) && equal(get(G16_103093, NM(56), SITE(172053)), TX(1226))) && !(up6_103101 > 0.02))) {
(void)f19482(Value(function(w19497, "", 1, {G16_103093, car3_103100, self}, 2)), p_103103, X_103104, V3_103083);
}
if (truthy(({ const Value t260389 = get(s2_103092, NM(3989), SITE(172054)); !truthy(t260389) ? t260389 : Value(!busy3_103098); }))) {
(void)({ const Value t260390 = p_103103; ({ const Value t260391[] = {({ const Value t260392[] = {Value((num(get(get(self, NM(425), SITE(172055)), NM(128), SITE(172056))) - 0.3))}; call(X_103104, undefined, t260392, uint32_t(1)); }), Value(({ Value t260393 = get(V3_103083, NM(8), SITE(172057)); (num(t260393) - (num(add(get(G16_103093, NM(428), SITE(172058)), Value(up6_103101))) * num(k_103085))); })), Value(function(w19498, "", 1, {s2_103092, self}, 2))}; invoke(t260390, NM(53), SITE(172059), t260391, uint32_t(3)); }); });
}
if (truthy(get(a2_103097, NM(2215), SITE(172060)))) {
(void)({ const Value t260394 = self; ({ const Value t260395[] = {p_103103, V3_103083, G16_103093, Value(rudy_103094), R3_103095}; invoke(t260394, NM(2215), SITE(172061), t260395, uint32_t(5)); }); });
}
(void)f19481(TX(664), a2_103097, live3_103107, run9_103086, marta_103096, c2_103108);
if (truthy(({ Value t260397; t260397 = ({ const Value t260398 = get(a2_103097, NM(663), SITE(172062)); if (t260398.none()) goto L260396; get(t260398, NM(95), SITE(172063)); }); L260396: t260397; }))) {
{
Value f3_103158 = get(get(a2_103097, NM(663), SITE(172064)), NM(95), SITE(172065)); const Value t260401 = listOf(listed({({ const Value t260399[] = {get(get(a2_103097, NM(663), SITE(172066)), NM(7), SITE(172067))}; call(X_103104, undefined, t260399, uint32_t(1)); }), Value(({ Value t260400 = get(V3_103083, NM(8), SITE(172068)); (num(t260400) - (num(get(get(a2_103097, NM(663), SITE(172069)), NM(8), SITE(172070))) * num(k_103085))); }))})); Value wx_103159 = element(t260401, 0.0); Value wy_103160 = element(t260401, 1.0);
(void)({ const Value t260402 = glue({TX(113), Value((0.42 * num(f3_103158))), TX(21)}); set(x_103079, NM(25), t260402, SITE(172071)); t260402; });
(void)({ const Value t260403 = x_103079; ({ const Value t260404[] = {Value(0.0), Value(0.0), w_103080, h4_103081}; invoke(t260403, NM(44), SITE(172072), t260404, uint32_t(4)); }); });
(void)({ const Value t260405 = x_103079; invoke(t260405, NM(31), SITE(172073), nullptr, uint32_t(0)); });
(void)({ const Value t260406 = TX(296); set(x_103079, NM(220), t260406, SITE(172074)); t260406; });
(void)({ double t260407 = (2.9 * num(k_103085)); double t260408 = (2.1 * num(k_103085)); Value t260409 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1760(x_103079, wx_103159, wy_103160, Value(t260407), Value(t260408), t260409, Value((0.42 * num(f3_103158)))); });
(void)({ Value t260410 = get(V3_103083, NM(8), SITE(172075)); double t260411 = (1.7 * num(k_103085)); double t260412 = (0.16 * num(k_103085)); Value t260413 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1760(x_103079, wx_103159, t260410, Value(t260411), Value(t260412), t260413, Value((0.5 * num(f3_103158)))); });
(void)({ double t260414 = (0.5 * num(k_103085)); double t260415 = (0.5 * num(k_103085)); f1760(x_103079, wx_103159, wy_103160, Value(t260414), Value(t260415), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_103158); });
(void)({ double t260416 = (0.13 * num(k_103085)); double t260417 = (0.13 * num(k_103085)); f1760(x_103079, wx_103159, wy_103160, Value(t260416), Value(t260417), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t260418 = x_103079; invoke(t260418, NM(38), SITE(172076), nullptr, uint32_t(0)); });
{ double n3_103161 = 0.0;
for (; (n3_103161 < 3.0); (n3_103161 = (n3_103161 + 1.0))) {
{
Value u_103162 = ({ Value t260420 = get(self, NM(122), SITE(172077)); f58(t260420, 0.7, n3_103161, Value(3.0), undefined); });
(void)({ Value t260422 = add(wx_103159, Value(((0.1 * std::sin(({ double t260421 = (num(u_103162) * 7.0); (t260421 + n3_103161); }))) * num(k_103085)))); double t260423 = (num(wy_103160) - ((num(u_103162) * 0.9) * num(k_103085))); double t260424 = ((0.08 + (0.2 * num(u_103162))) * num(k_103085)); double t260425 = ((0.08 + (0.2 * num(u_103162))) * num(k_103085)); Value t260426 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1760(x_103079, t260422, Value(t260423), Value(t260424), Value(t260425), t260426, Value((0.16 * (1.0 - num(u_103162))))); });
}
} }
}
}
(void)({ Value t260428; t260428 = ({ const Value t260429 = a2_103097; const Value t260430 = get(t260429, NM(965), SITE(172078)); if (t260430.none()) goto L260427; ({ const Value t260431[] = {x_103079, V3_103083, X_103104}; call(t260430, t260429, t260431, uint32_t(3)); }); }); L260427: t260428; });
for (Walk t260432(({ const Value t260433 = get(a2_103097, NM(359), SITE(172079)); truthy(t260433) ? t260433 : Value(array()); })); t260432.next();) { Value f3_103163 = t260432.now();
(void)f19482(f3_103163, p_103103, X_103104, V3_103083);
}
for (Walk t260434(men_103112); t260434.next();) { Value m3_103164 = t260434.now();
if (((!truthy(get(m3_103164, NM(108), SITE(172080))) && !less(get(m3_103164, NM(8), SITE(172081)), Value((-0.1)), 0)) && !truthy(get(m3_103164, NM(1290), SITE(172082))))) {
(void)({ const Value t260435 = self; ({ const Value t260436[] = {x_103079, m3_103164, s2_103092}; invoke(t260435, NM(1486), SITE(172083), t260436, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_103097, NM(1989), SITE(172084)))) {
(void)({ const Value t260437 = self; ({ const Value t260438[] = {c2_103108, TX(664)}; invoke(t260437, NM(3484), SITE(172085), t260438, uint32_t(2)); }); });
}
if (truthy(get(a2_103097, NM(260), SITE(172086)))) {
(void)({ const Value t260439 = self; ({ const Value t260440[] = {x_103079, V3_103083, get(a2_103097, NM(260), SITE(172087))}; invoke(t260439, NM(260), SITE(172088), t260440, uint32_t(3)); }); });
}
if (truthy(get(a2_103097, NM(2246), SITE(172089)))) {
{
const Value t260441 = listOf(get(a2_103097, NM(2246), SITE(172090))); Value q2_103165 = element(t260441, 0.0); Value b_103166 = element(t260441, 1.0); Value e_103167 = element(t260441, 2.0); Value f3_103168 = element(t260441, 3.0);
(void)({ const Value t260442 = TX(3779); set(x_103079, NM(158), t260442, SITE(172091)); t260442; });
(void)({ const double t260443 = Jmax(1.0, (0.012 * num(k_103085))); set(x_103079, NM(162), Value(t260443), SITE(172092)); t260443; });
(void)({ const Value t260444 = x_103079; invoke(t260444, NM(159), SITE(172093), nullptr, uint32_t(0)); });
(void)({ const Value t260445 = x_103079; ({ const Value t260446[] = {({ const Value t260447[] = {q2_103165}; call(X_103104, undefined, t260447, uint32_t(1)); }), Value(({ Value t260448 = get(V3_103083, NM(8), SITE(172094)); (num(t260448) - (num(b_103166) * num(k_103085))); }))}; invoke(t260445, NM(166), SITE(172095), t260446, uint32_t(2)); }); });
(void)({ const Value t260449 = x_103079; ({ const Value t260450[] = {({ const Value t260451[] = {Value((num(add(q2_103165, e_103167)) / 2.0))}; call(X_103104, undefined, t260451, uint32_t(1)); }), Value(({ double t260453 = ({ Value t260452 = get(V3_103083, NM(8), SITE(172096)); (num(t260452) - (Jmin(num(b_103166), num(f3_103168)) * num(k_103085))); }); (t260453 + (0.4 * num(k_103085))); })), ({ const Value t260454[] = {e_103167}; call(X_103104, undefined, t260454, uint32_t(1)); }), Value(({ Value t260455 = get(V3_103083, NM(8), SITE(172097)); (num(t260455) - (num(f3_103168) * num(k_103085))); }))}; invoke(t260449, NM(212), SITE(172098), t260450, uint32_t(4)); }); });
(void)({ const Value t260456 = x_103079; invoke(t260456, NM(163), SITE(172099), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_103097, NM(108), SITE(172100)))) {
{ double n3_103169 = 0.0;
for (; (n3_103169 < 2.0); (n3_103169 = (n3_103169 + 1.0))) {
{
const Value t260459 = listOf(({ Value t260458 = get(self, NM(122), SITE(172101)); f59(t260458, Value(0.5), Value(n3_103169), Value(3.0)); })); Value f3_103170 = element(t260459, 0.0);
(void)({ const Value t260460 = p_103103; ({ const Value t260461[] = {({ const Value t260462[] = {({ Value t260463 = element(get(a2_103097, NM(108), SITE(172102)), 0.0); add(t260463, Value((num(f3_103170) * 0.2))); })}; call(X_103104, undefined, t260462, uint32_t(1)); }), Value(({ Value t260465 = get(V3_103083, NM(8), SITE(172103)); (num(t260465) - (num(({ Value t260464 = element(get(a2_103097, NM(108), SITE(172104)), 1.0); add(t260464, Value((num(f3_103170) * 0.4))); })) * num(k_103085))); })), Value(function(w19499, "", 1, {f3_103170}, 2))}; invoke(t260460, NM(53), SITE(172105), t260461, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t260466 = x_103079; invoke(t260466, NM(38), SITE(172106), nullptr, uint32_t(0)); });
if (truthy(plain11_103106)) { (void)call(plain11_103106, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_103086)) {
{
double e_103172 = num(({ const Value t260467 = global(NM(14), SITE(172107)); ({ Arr* t260468 = array(3); t260468->push(Value(({ Value t260469 = get(run9_103086, NM(853), SITE(172108)); (num(t260469) - num(get(run9_103086, NM(100), SITE(172109)))); }))); t260468->push(Value(({ Value t260470 = get(run9_103086, NM(504), SITE(172110)); (num(t260470) - num(get(run9_103086, NM(853), SITE(172111)))); }))); spread(t260468, ({ const Value t260472 = ({ const Value t260471 = get(run9_103086, NM(2191), SITE(172112)); truthy(t260471) ? t260471 : Value(array()); }); ({ const Value t260473[] = {Value(function(w19500, "", 1, {run9_103086}, 2))}; invoke(t260472, NM(16), SITE(172113), t260473, uint32_t(1)); }); })); const Value t260468r = invoke(t260467, NM(287), SITE(172114), t260468->a, uint32_t(t260468->n)); keep(t260468); t260468r; }); }));
if ((e_103172 < G.BLINK_5215)) {
{
(void)({ const Value t260475 = glue({TX(16749), Value((0.9 * (1.0 - num(({ const Value t260474[] = {Value((e_103172 / G.BLINK_5215))}; call(G.clamp42_5211, undefined, t260474, uint32_t(1)); }))))), TX(21)}); set(x_103079, NM(25), t260475, SITE(172115)); t260475; });
(void)({ const Value t260476 = x_103079; ({ const Value t260477[] = {Value(0.0), Value(0.0), w_103080, h4_103081}; invoke(t260476, NM(44), SITE(172116), t260477, uint32_t(4)); }); });
}
}
}
}
Value S37_103114 = get(self, NM(2039), SITE(172117));
if (truthy(({ const Value t260479 = ({ const Value t260478 = S37_103114; !truthy(t260478) ? t260478 : Value(less(get(S37_103114, NM(122), SITE(172118)), Value(0.0), 1)); }); !truthy(t260479) ? t260479 : get(self, NM(2367), SITE(172119)); }))) {
{
Value m3_103174 = ({ const Value t260482 = ({ const Value t260480 = men_103112; ({ const Value t260481[] = {Value(function(w19501, "", 1, {S37_103114}, 2))}; invoke(t260480, NM(355), SITE(172120), t260481, uint32_t(1)); }); }); truthy(t260482) ? t260482 : made(SHAPE(79), {(equal(get(S37_103114, NM(909), SITE(172123)), TX(2884)) ? get(P14_103084, NM(447), SITE(172121)) : get(P14_103084, NM(447), SITE(172122))), Value(0.0)}); }); Value top2_103175 = (less(get(m3_103174, NM(8), SITE(172129)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_103174, NM(8), SITE(172124))) : Value((truthy(({ const Value t260487 = ({ const Value t260485 = get(m3_103174, NM(113), SITE(172125)); !truthy(t260485) ? t260485 : ({ const Value t260483 = listed({TX(4497), TX(180), TX(3934), TX(2139), TX(2672), TX(789), TX(1115)}); ({ const Value t260484[] = {get(m3_103174, NM(113), SITE(172126))}; invoke(t260483, NM(277), SITE(172127), t260484, uint32_t(1)); }); }); }); !truthy(t260487) ? t260487 : Value(({ Value t260486 = get(m3_103174, NM(111), SITE(172128)); equal(t260486, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t260502 = ({ Value t260498 = get(S37_103114, NM(37), SITE(172130)); double t260499 = (truthy(april_103105) ? ((num(w_103080) - (num(({ const Value t260488[] = {get(m3_103174, NM(7), SITE(172131))}; call(X_103104, undefined, t260488, uint32_t(1)); })) * num(z_103089))) - ox_103090) : ((num(({ const Value t260489[] = {get(m3_103174, NM(7), SITE(172132))}; call(X_103104, undefined, t260489, uint32_t(1)); })) * num(z_103089)) + ox_103090)); double t260500 = ((({ Value t260490 = get(V3_103083, NM(8), SITE(172133)); (num(t260490) - (num(top2_103175) * num(k_103085))); }) * num(z_103089)) + oy_103091); double t260501 = ({ Value t260494 = ({ const Value t260491[] = {Value((num(get(S37_103114, NM(122), SITE(172134))) * 6.0))}; call(G.clamp42_5211, undefined, t260491, uint32_t(1)); }); (num(t260494) * num(({ const Value t260492[] = {Value((({ Value t260493 = get(S37_103114, NM(77), SITE(172135)); (num(t260493) - num(get(S37_103114, NM(122), SITE(172136)))); }) * 5.0))}; call(G.clamp42_5211, undefined, t260492, uint32_t(1)); }))); }); f4795(x_103079, t260498, Value(t260499), t260500, w_103080, t260501, ({ const Value t260496 = S37_103114; Value t260495 = get(t260496, NM(299), SITE(172137)); if (!truthy(t260495)) { t260495 = ({ const Value t260497[] = {x_103079, get(S37_103114, NM(37), SITE(172139))}; call(G.wideOf_5221, undefined, t260497, uint32_t(2)); }); set(t260496, NM(299), t260495, SITE(172138)); } t260495; })); }); set(self, NM(82), t260502, SITE(172140)); t260502; });
}
}
return undefined;
}
// function 164332
Value w19591(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103417 = c[0]; 
(void)({ const Value t261212 = p2_103417; ({ const Value t261213[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4317), G.INK14_5231, Value(0.02)}; invoke(t261212, NM(126), SITE(172838), t261213, uint32_t(7)); }); });
(void)({ const Value t261214 = p2_103417; ({ const Value t261215[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(16800), G.INK14_5231, Value(0.01)}; invoke(t261214, NM(126), SITE(172839), t261215, uint32_t(7)); }); });
return undefined;
}
// wheel5 165477
Value f19766(Value a2_104016, Value two7_104017, Value p_104010, Value roll4_104013) { Globals& G = *now_; 
(void)({ const Value t262618 = p_104010; ({ const Value t262619[] = {a2_104016, get(G.TRUCK2_5332, NM(126), SITE(173725)), get(G.TRUCK2_5332, NM(126), SITE(173726)), TX(16996)}; invoke(t262618, NM(112), SITE(173727), t262619, uint32_t(4)); }); });
(void)({ const Value t262620 = p_104010; ({ const Value t262621[] = {a2_104016, get(G.TRUCK2_5332, NM(126), SITE(173728)), Value(0.26), TX(16997)}; invoke(t262620, NM(112), SITE(173729), t262621, uint32_t(4)); }); });
(void)({ const Value t262622 = p_104010; ({ const Value t262623[] = {a2_104016, get(G.TRUCK2_5332, NM(126), SITE(173730)), Value((truthy(two7_104017) ? 0.17 : 0.21)), (truthy(two7_104017) ? TX(5523) : TX(4477))}; invoke(t262622, NM(112), SITE(173731), t262623, uint32_t(4)); }); });
(void)({ const Value t262624 = p_104010; ({ const Value t262625[] = {a2_104016, get(G.TRUCK2_5332, NM(126), SITE(173732)), Value(0.06), TX(1636)}; invoke(t262624, NM(112), SITE(173733), t262625, uint32_t(4)); }); });
{ double i_104018 = 0.0;
for (; (i_104018 < 6.0); (i_104018 = (i_104018 + 1.0))) {
{
double e_104019 = (({ double t262627 = (i_104018 / 6.0); (t262627 * num(G.TAU81_5283)); }) - num(roll4_104013));
(void)({ const Value t262628 = p_104010; ({ const Value t262629[] = {add(a2_104016, Value((std::cos(e_104019) * 0.215))), add(get(G.TRUCK2_5332, NM(126), SITE(173734)), Value((std::sin(e_104019) * 0.215))), Value(0.018), TX(16882), Value(0.0)}; invoke(t262628, NM(112), SITE(173735), t262629, uint32_t(5)); }); });
}
} }
return undefined;
}
// calendar 166355
Value w19851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263839 = self; needObject(t263839); Value x_104419 = get(t263839, NM(7), SITE(174847)); Value L3_104420 = get(t263839, NM(171), SITE(174848)); Value T4_104421 = get(t263839, NM(830), SITE(174849)); Value c2_104422 = get(L3_104420, NM(1120), SITE(174850)); Value k_104423 = get(c2_104422, NM(4), SITE(174851)); Value p_104424 = ({ const Value t263840[] = {x_104419, k_104423}; construct(G.Pen5_5338, t263840, uint32_t(2)); }); Value on13_104425 = (equal(get(self, NM(101), SITE(174853)), TX(3013)) ? get(self, NM(122), SITE(174852)) : Value((-1.0))); double z_104426 = (num(k_104423) * num(get(get(self, NM(1343), SITE(174854)), NM(77), SITE(174855))));
(void)({ const Value t263841 = p_104424; ({ const Value t263842[] = {add(get(c2_104422, NM(7), SITE(174856)), Value(2.0)), add(get(c2_104422, NM(8), SITE(174857)), Value(4.0)), Value(function(w19852, "", 1, {}, 2))}; invoke(t263841, NM(53), SITE(174858), t263842, uint32_t(3)); }); });
(void)({ const Value t263843 = p_104424; ({ const Value t263844[] = {get(c2_104422, NM(7), SITE(174859)), get(c2_104422, NM(8), SITE(174860)), Value(function(w19853, "", 1, {Value(z_104426), on13_104425, T4_104421, self}, 2))}; invoke(t263843, NM(53), SITE(174861), t263844, uint32_t(3)); }); });
return undefined;
}
// function 166633
Value w19911(const Call& c) { (void)c;   const Value keep4_104647 = c.fn->held_()[0];  Value q2_104653 = c[0]; 
return Value(!truthy(({ const Value t264297 = keep4_104647; ({ const Value t264298[] = {q2_104653}; invoke(t264297, NM(57), SITE(175108), t264298, uint32_t(1)); }); })));
}
// function 166987
Value w19951(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_104777 = c.fn->held_()[0]; const Value h4_104778 = c.fn->held_()[1]; const Value i_104772 = c.fn->held_()[2]; const Value what_104770 = c.fn->held_()[3]; const Value size2_104768 = c.fn->held_()[4]; const Value v_104771 = c.fn->held_()[5];  Value p2_104781 = c[0]; 
(void)({ const Value t264709 = p2_104781; ({ const Value t264710[] = {({ Arr* t264711 = array(5); t264711->push(listed({Value(((-num(w_104777)) / 2.0)), Value(0.006)})); t264711->push(listed({Value((num(w_104777) / 2.0)), Value(0.006)})); t264711->push(listed({Value((num(w_104777) / 2.0)), Value(((-num(h4_104778)) + 0.004))})); spread(t264711, ({ const Value t264712 = global(NM(154), SITE(175463)); ({ const Value t264713[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w19952, "", 2, {w_104777, h4_104778}, 2))}; invoke(t264712, NM(100), SITE(175464), t264713, uint32_t(2)); }); })); t264711->push(listed({Value(((-num(w_104777)) / 2.0)), Value(((-num(h4_104778)) + 0.004))})); Value{t264711}; }), ({ Value t264714 = listed({TX(17204), TX(17205), TX(17206)}); element(t264714, Jmod(num(i_104772), 3.0)); }), G.INK18_5366, Value(0.0014)}; invoke(t264709, NM(221), SITE(175465), t264710, uint32_t(4)); }); });
(void)({ const Value t264715 = self; ({ const Value t264716[] = {p2_104781, (equal(what_104770, TX(17202)) ? TX(17207) : ({ const Value t264717 = get(self, NM(217), SITE(175466)); ({ const Value t264718[] = {what_104770}; invoke(t264717, NM(230), SITE(175467), t264718, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_104768, Value((num(w_104777) * 0.92)), TX(17208), Value(600.0)}; invoke(t264715, NM(37), SITE(175468), t264716, uint32_t(8)); }); });
(void)({ const Value t264719 = self; ({ const Value t264720[] = {p2_104781, ({ Value t264723 = (less(v_104771, Value(0.0), 1) ? TX(4795) : (equal(what_104770, TX(17202)) ? TX(2) : TX(4796))); add(t264723, ({ const Value t264721 = get(self, NM(217), SITE(175469)); ({ const Value t264722[] = {Value(std::fabs(num(v_104771)))}; invoke(t264721, NM(885), SITE(175470), t264722, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_104768) * 1.12)), Value((num(w_104777) * 0.92)), (less(v_104771, Value(0.0), 1) ? TX(17209) : TX(17210)), Value(700.0)}; invoke(t264719, NM(37), SITE(175471), t264720, uint32_t(8)); }); });
for (Walk t264724(listed({Value((-0.004)), Value(0.004)})); t264724.next();) { Value d_104784 = t264724.now();
(void)({ const Value t264725 = p2_104781; ({ const Value t264726[] = {Value((num(d_104784) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_104784, Value(0.0), 0) ? TX(17211) : TX(17212)), G.INK18_5366, Value(0.002), Value(0.0012)}; invoke(t264725, NM(126), SITE(175472), t264726, uint32_t(8)); }); });
}
(void)({ const Value t264727 = p2_104781; ({ const Value t264728[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(7000), Value(0.0)}; invoke(t264727, NM(126), SITE(175473), t264728, uint32_t(6)); }); });
return undefined;
}
// calendar 167213
Value w19979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104868 = c[0]; 
const Value t264991 = listOf(G.CAL_5399); Value a2_104869 = element(t264991, 0.0); Value y_104870 = element(t264991, 1.0); Value w_104871 = element(t264991, 2.0); Value raced2_104872 = ({ const Value t264992[] = {get(get(self, NM(217), SITE(175656)), NM(2276), SITE(175657))}; construct(global(NM(454), SITE(175658)), t264992, uint32_t(1)); });
(void)({ const Value t264993 = p_104868; ({ const Value t264994[] = {add(a2_104869, Value(0.005)), Value((num(y_104870) - 0.006)), w_104871, Value((1.42 * num(w_104871))), TX(17091), Value(0.0)}; invoke(t264993, NM(126), SITE(175659), t264994, uint32_t(6)); }); });
(void)({ const Value t264995 = p_104868; ({ const Value t264996[] = {a2_104869, y_104870, Value(function(w19980, "", 1, {raced2_104872, self}, 2)), Value(0.0), w_104871}; invoke(t264995, NM(431), SITE(175660), t264996, uint32_t(5)); }); });
{ double n3_104879 = 0.0;
for (; ({ double t264999 = n3_104879; (t264999 < ({ double t264998 = G.WEEKS2_5403; (t264998 - G.LEFT3_5404); })); }); (n3_104879 = (n3_104879 + 1.0))) {
(void)({ const Value t265000 = self; ({ const Value t265001[] = {p_104868, Value(n3_104879), Value(1.0)}; invoke(t265000, NM(467), SITE(175661), t265001, uint32_t(3)); }); });
} }
return undefined;
}
// function 167259
Value w19990(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_104902 = c.fn->held_()[0]; const Value b_104900 = c.fn->held_()[1];  Value p_104924 = c[0]; 
for (Walk t265093(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t265093.next();) { const Value t265094 = listOf(t265093.now()); Value a2_104925 = element(t265094, 0.0); Value W0_104926 = element(t265094, 1.0); Value H0_104927 = element(t265094, 2.0); Value r_104928 = element(t265094, 3.0);
{
Value m3_104929 = add(a2_104925, Value((num(W0_104926) / 2.0)));
(void)({ const Value t265095 = p_104924; ({ const Value t265096[] = {listed({listed({Value((num(a2_104925) - 0.3)), Value((num(H0_104927) - 0.08))}), listed({m3_104929, add(add(H0_104927, r_104928), Value(0.08))}), listed({add(add(a2_104925, W0_104926), Value(0.3)), Value((num(H0_104927) - 0.08))}), listed({add(add(a2_104925, W0_104926), Value(0.1)), Value((num(H0_104927) - 0.05))}), listed({m3_104929, Value((num(add(H0_104927, r_104928)) - 0.5))}), listed({Value((num(a2_104925) - 0.1)), Value((num(H0_104927) - 0.05))})}), W8_104902, Value(0.0)}; invoke(t265095, NM(221), SITE(175698), t265096, uint32_t(3)); }); });
(void)({ const Value t265097 = p_104924; ({ const Value t265098[] = {Value((num(add(a2_104925, Value((num(W0_104926) * 0.68)))) - 0.04)), Value((num(add(H0_104927, Value((num(r_104928) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W8_104902, Value(0.0), Value(0.05)}; invoke(t265097, NM(126), SITE(175699), t265098, uint32_t(7)); }); });
}
}
(void)({ const Value t265099 = get(p_104924, NM(7), SITE(175700)); invoke(t265099, NM(159), SITE(175701), nullptr, uint32_t(0)); });
(void)({ const Value t265100 = get(p_104924, NM(7), SITE(175702)); ({ const Value t265101[] = {element(b_104900, 0.0), Value((-4.0))}; invoke(t265100, NM(166), SITE(175703), t265101, uint32_t(2)); }); });
{ Value a2_104930 = element(b_104900, 0.0);
for (; ({ Value t265103 = a2_104930; less(t265103, element(b_104900, 1.0), 2); }); (void)(a2_104930 = add(a2_104930, Value(0.15)))) {
(void)({ const Value t265104 = get(p_104924, NM(7), SITE(175704)); ({ const Value t265105[] = {a2_104930, Value(({ double t265106 = (0.2 + (0.05 * std::sin((num(a2_104930) * 1.7)))); (t265106 + (0.03 * std::sin((num(a2_104930) * 4.1)))); }))}; invoke(t265104, NM(165), SITE(175705), t265105, uint32_t(2)); }); });
} }
(void)({ const Value t265107 = get(p_104924, NM(7), SITE(175706)); ({ const Value t265108[] = {element(b_104900, 1.0), Value((-4.0))}; invoke(t265107, NM(165), SITE(175707), t265108, uint32_t(2)); }); });
(void)({ const Value t265109 = get(p_104924, NM(7), SITE(175708)); invoke(t265109, NM(164), SITE(175709), nullptr, uint32_t(0)); });
(void)({ Value t265113 = get(p_104924, NM(7), SITE(175711)); ({ const Value t265112 = ({ const Value t265110 = p_104924; ({ const Value t265111[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17250)}), listed({Value(1.0), TX(17251)})}; invoke(t265110, NM(236), SITE(175710), t265111, uint32_t(6)); }); }); set(t265113, NM(25), t265112, SITE(175712)); t265112; }); });
(void)({ const Value t265114 = get(p_104924, NM(7), SITE(175713)); invoke(t265114, NM(161), SITE(175714), nullptr, uint32_t(0)); });
{ double i_104931 = 0.0;
for (; (i_104931 < 26.0); (i_104931 = (i_104931 + 1.0))) {
(void)({ const Value t265116 = p_104924; ({ const Value t265117[] = {({ const Value t265118[] = {element(b_104900, 0.0), element(b_104900, 1.0), ({ const Value t265119[] = {Value(41.0), Value(i_104931)}; call(G.hash_226, undefined, t265119, uint32_t(2)); })}; call(G.mix37_5393, undefined, t265118, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t265120[] = {Value(42.0), Value(i_104931)}; call(G.hash_226, undefined, t265120, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t265121[] = {Value(43.0), Value(i_104931)}; call(G.hash_226, undefined, t265121, uint32_t(2)); }))))), Value(0.025), TX(17252), Value(0.0)}; invoke(t265116, NM(216), SITE(175715), t265117, uint32_t(6)); }); });
} }
{ Value a2_104932 = element(b_104900, 0.0);
for (; ({ Value t265123 = a2_104932; less(t265123, element(b_104900, 1.0), 0); }); (void)(a2_104932 = add(a2_104932, Value(0.16)))) {
if (((std::fabs(num(add(a2_104932, Value(1.55)))) > 0.16) && (std::fabs((num(a2_104932) - 1.55)) > 0.12))) {
(void)({ const Value t265124 = p_104924; ({ const Value t265125[] = {a2_104932, Value(({ double t265127 = (1.14 + (0.06 * std::sin((num(a2_104932) * 3.0)))); (t265127 + (0.03 * num(({ const Value t265126[] = {Value(44.0), Value(Jround((num(a2_104932) * 9.0)))}; call(G.hash_226, undefined, t265126, uint32_t(2)); })))); })), Value(0.11), W8_104902, Value(0.0)}; invoke(t265124, NM(112), SITE(175716), t265125, uint32_t(5)); }); });
}
} }
{ double a2_104933 = std::ceil(num(element(b_104900, 0.0)));
for (; ({ double t265129 = a2_104933; less(Value(t265129), element(b_104900, 1.0), 0); }); (void)(a2_104933 = (a2_104933 + 1.5))) {
(void)({ const Value t265130 = p_104924; ({ const Value t265131[] = {Value((a2_104933 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W8_104902, Value(0.0), Value(0.04)}; invoke(t265130, NM(126), SITE(175717), t265131, uint32_t(7)); }); });
} }
for (Walk t265132(listed({Value(0.42), Value(0.92)})); t265132.next();) { Value y_104934 = t265132.now();
(void)({ const Value t265133 = p_104924; ({ const Value t265134[] = {listed({listed({element(b_104900, 0.0), y_104934}), listed({element(b_104900, 1.0), y_104934})}), W8_104902, Value(0.045)}; invoke(t265133, NM(183), SITE(175718), t265134, uint32_t(3)); }); });
}
(void)({ const Value t265135 = p_104924; ({ const Value t265136[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W8_104902, Value(0.0), Value(0.07)}; invoke(t265135, NM(126), SITE(175719), t265136, uint32_t(7)); }); });
(void)({ const Value t265137 = p_104924; ({ const Value t265138[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W8_104902, Value(0.0), Value(0.05)}; invoke(t265137, NM(126), SITE(175720), t265138, uint32_t(7)); }); });
(void)({ const Value t265139 = p_104924; ({ const Value t265140[] = {TX(17253), W8_104902, Value(0.0)}; invoke(t265139, NM(217), SITE(175721), t265140, uint32_t(3)); }); });
return undefined;
}
// function 168569
Value w20191(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105605 = c.fn->held_()[0];  Value p2_105614 = c[0]; 
(void)({ const Value t266850 = p2_105614; ({ const Value t266851[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1738), G.INK20_5413, Value(0.012)}; invoke(t266850, NM(126), SITE(176460), t266851, uint32_t(7)); }); });
(void)({ const Value t266852 = p2_105614; ({ const Value t266853[] = {Value((less(t_105605, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16396), Value(0.0)}; invoke(t266852, NM(126), SITE(176461), t266853, uint32_t(6)); }); });
for (Walk t266854(listed({Value((-0.055)), Value(0.055)})); t266854.next();) { Value a2_105615 = t266854.now();
(void)({ const Value t266855 = p2_105614; ({ const Value t266856[] = {a2_105615, Value(0.018), Value(0.018), TX(1710)}; invoke(t266855, NM(112), SITE(176462), t266856, uint32_t(4)); }); });
}
return undefined;
}
// doomoffer 168580
Value w20193(const Call& c) { (void)c;     Value q2_105618 = c[0]; 
return made(SHAPE(2737), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4404), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4416), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(6825), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w20194, "back", 3, {}, 2)), Value(function(w20197, "live", 2, {q2_105618}, 2))});
}
// doomshed 168610
Value w20198(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105628 = c[0]; 
bool T4_105629 = equal(get(q2_105628, NM(1929), SITE(176477)), TX(1285)); const Value t266899 = listOf(({ const Value t266898 = ({ Value t266897 = made(SHAPE(2761), {listed({G.star_6157, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_6159, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t266897, get(q2_105628, NM(1929), SITE(176478))); }); truthy(t266898) ? t266898 : listed({G.v10_6873, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_105630 = element(t266899, 0.0); Value y02_105631 = element(t266899, 1.0); Value big3_105632 = element(t266899, 2.0); Value bw_105633 = element(t266899, 3.0); Value bh_105634 = element(t266899, 4.0); double foot8_105635 = (equal(get(q2_105628, NM(1929), SITE(176479)), TX(2585)) ? 0.02 : 0.13);
return made(SHAPE(2762), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T4_105629 ? listed({listed({Value(0.6), TX(6825), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(3937), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4404), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4404), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(468), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(468), Value((-5.0)), Value(0.6)})})), Value(function(w20199, "back", 3, {Value(T4_105629)}, 2)), Value(function(w20200, "live", 2, {q2_105628, Value(T4_105629), y02_105631, draw4_105630, big3_105632, Value(foot8_105635), bw_105633, bh_105634}, 2)), Value(function(w20206, "over", 1, {}, 2))});
}
// doomtruth 168677
Value w20207(const Call& c) { (void)c;     Value q2_105657 = c[0]; 
return made(SHAPE(2731), {Value(8.4), Value(8.0), listed({TX(3335), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14072), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4416), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4408), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4408), Value((-4.0)), Value(0.4)})}), Value(function(w20208, "live", 2, {q2_105657}, 2))});
}
// lamp 168838
Value w20238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_105732 = c[0]; Value more7_105733 = c[1]; 
Value E2_105734 = get(self, NM(426), SITE(176668)); Value y_105735 = ({ const Value t267188 = l_105732; ({ const Value t267189[] = {TX(19)}; invoke(t267188, NM(41), SITE(176669), t267189, uint32_t(1)); }); }); Value M7_105736 = get(self, NM(1302), SITE(176670));
(void)({ const Value t267190 = TX(97); set(y_105735, NM(220), t267190, SITE(176671)); t267190; });
(void)({ const Value t267191 = glue({TX(2404), get(E2_105734, NM(1144), SITE(176672)), TX(21)}); set(y_105735, NM(25), t267191, SITE(176673)); t267191; });
(void)({ const Value t267192 = y_105735; ({ const Value t267193[] = {Value(0.0), Value(0.0), get(l_105732, NM(27), SITE(176674)), get(l_105732, NM(40), SITE(176675))}; invoke(t267192, NM(44), SITE(176676), t267193, uint32_t(4)); }); });
(void)({ const Value t267194 = TX(296); set(y_105735, NM(220), t267194, SITE(176677)); t267194; });
for (Walk t267195(({ Arr* t267197 = array(2); spread(t267197, ({ const Value t267198 = get(E2_105734, NM(258), SITE(176678)); truthy(t267198) ? t267198 : Value(array()); })); spread(t267197, more7_105733); Value{t267197}; })); t267195.next();) { const Value t267196 = listOf(t267195.now()); Value a2_105737 = element(t267196, 0.0); Value b_105738 = element(t267196, 1.0); Value r_105739 = element(t267196, 2.0); Value q2_105740 = element(t267196, 3.0); Value c2_105741 = element(t267196, 4.0); Value al_105742 = element(t267196, 5.0);
(void)({ double t267200 = (num(a2_105737) * num(M7_105736)); double t267201 = ({ Value t267199 = get(self, NM(224), SITE(176679)); (num(t267199) - (num(b_105738) * num(M7_105736))); }); double t267202 = (num(r_105739) * num(M7_105736)); f1760(y_105735, Value(t267200), Value(t267201), Value(t267202), Value((num(q2_105740) * num(M7_105736))), c2_105741, al_105742); });
}
return undefined;
}
// function 169374
Value w20292(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105990 = c[0]; 
return ({ const Value t267687[] = {p2_105990}; call(G.pegboard_1531, undefined, t267687, uint32_t(1)); });
}
// over 169404
Value w20299(const Call& c) { (void)c;     Value p_106002 = c[0]; 
(void)({ const Value t267717 = p_106002; ({ const Value t267718[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4480), Value(0.02)}; invoke(t267717, NM(183), SITE(176924), t267718, uint32_t(3)); }); });
(void)({ const Value t267719 = p_106002; ({ const Value t267720[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1636)}; invoke(t267719, NM(221), SITE(176925), t267720, uint32_t(2)); }); });
(void)({ const Value t267721 = p_106002; ({ const Value t267722[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t267721, NM(314), SITE(176926), t267722, uint32_t(5)); }); });
return undefined;
}
// back 169425
Value w20302(const Call& c) { Globals& G = *now_; (void)c;     Value p_106008 = c[0]; Value w_106009 = c[1]; Value h4_106010 = c[2]; Value q2_106011 = c[3]; 
(void)({ const Value t267734[] = {p_106008, Value((-0.1)), add(w_106009, Value(0.2)), add(h4_106010, Value(0.2)), TX(17615)}; call(G.block6_5435, undefined, t267734, uint32_t(5)); });
for (Walk t267735(listed({Value(1.2), Value(3.4), Value(5.6)})); t267735.next();) { Value a2_106012 = t267735.now();
(void)({ const Value t267736 = p_106008; ({ const Value t267737[] = {a2_106012, Value(2.5), Value(1.2), Value(0.8), TX(17616), G.INK21_5468, Value(0.02)}; invoke(t267736, NM(126), SITE(176942), t267737, uint32_t(7)); }); });
}
(void)({ const Value t267738 = p_106008; ({ const Value t267739[] = {Value((-0.1)), Value((-2.0)), add(w_106009, Value(0.2)), Value(2.72), ({ const Value t267740 = p_106008; ({ const Value t267741[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17617)}), listed({Value(1.0), TX(17618)})}; invoke(t267740, NM(236), SITE(176943), t267741, uint32_t(6)); }); }), Value(0.0)}; invoke(t267738, NM(126), SITE(176944), t267739, uint32_t(6)); }); });
for (Walk t267742(G.UNDERSHEETS_5501); t267742.next();) { const Value t267743 = listOf(t267742.now()); Value i_106013 = element(t267743, 0.0); Value a2_106014 = element(t267743, 1.0); Value y_106015 = element(t267743, 2.0); Value s2_106016 = element(t267743, 3.0); Value al_106017 = element(t267743, 4.0);
(void)({ const Value t267744 = p_106008; ({ const Value t267745[] = {al_106017, Value(function(w20303, "", 0, {p_106008, a2_106014, y_106015, q2_106011, i_106013, s2_106016}, 2))}; invoke(t267744, NM(984), SITE(176945), t267745, uint32_t(2)); }); });
}
(void)({ const Value t267746 = p_106008; ({ const Value t267747[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17278)}; invoke(t267746, NM(126), SITE(176946), t267747, uint32_t(5)); }); });
{ double i_106019 = 0.0;
for (; (i_106019 < 6.0); (i_106019 = (i_106019 + 1.0))) {
(void)({ const Value t267749 = p_106008; ({ const Value t267750[] = {Value((6.6 + (i_106019 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4528), Value(0.0)}; invoke(t267749, NM(126), SITE(176947), t267750, uint32_t(6)); }); });
} }
return undefined;
}
// over 169887
Value w20384(const Call& c) { (void)c;     Value p_106197 = c[0]; 
return ({ const Value t268389 = p_106197; ({ const Value t268390[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t268389, NM(314), SITE(177237), t268390, uint32_t(5)); }); });
}
// function 170507
Value w20483(const Call& c) { (void)c;     Value p_106468 = c[0]; Value w_106469 = c[1]; Value h4_106470 = c[2]; 
(void)({ const Value t269159 = p_106468; ({ const Value t269160[] = {Value((-0.1)), Value((-0.2)), add(w_106469, Value(0.2)), add(h4_106470, Value(0.4)), ({ const Value t269161 = p_106468; ({ const Value t269162[] = {Value(0.0), Value(0.0), Value(0.0), h4_106470, listed({Value(0.0), TX(17852)}), listed({Value(1.0), TX(17853)})}; invoke(t269161, NM(236), SITE(177577), t269162, uint32_t(6)); }); }), Value(0.0)}; invoke(t269159, NM(126), SITE(177578), t269160, uint32_t(6)); }); });
{ double a2_106471 = 0.02;
for (; less(Value(a2_106471), w_106469, 0); (void)(a2_106471 = (a2_106471 + 0.15))) {
(void)({ const Value t269164 = p_106468; ({ const Value t269165[] = {Value(a2_106471), Value((-0.1)), Value(0.06), add(h4_106470, Value(0.2)), TX(17854), Value(0.0)}; invoke(t269164, NM(126), SITE(177579), t269165, uint32_t(6)); }); });
} }
return undefined;
}
// bikedown 170785
Value w20545(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106669 = c[0]; 
return ({ const Value t269662[] = {Value(1.9), Value(0.1), Value(function(w20546, "", 4, {}, 2)), made(SHAPE(2835), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(3937), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4408), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4408), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4408), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4408), Value((-21.0)), Value(0.5)})}), Value(function(w20548, "live", 3, {}, 2)), Value(function(w20550, "over", 2, {}, 2))})}; call(G.FLAT2_5511, undefined, t269662, uint32_t(4)); });
}
// function 170795
Value w20547(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106675 = c[0]; 
return ({ const Value t269680 = p2_106675; ({ const Value t269681[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(17955), G.INK21_5468, Value(0.0), Value(0.004)}; invoke(t269680, NM(126), SITE(177814), t269681, uint32_t(8)); }); });
}
// live 170835
Value w20557(const Call& c) { Globals& G = *now_; (void)c;     Value p_106706 = c[0]; Value t_106707 = c[1]; Value q3_106708 = c[2]; 
bool old3_106709 = equal(get(q3_106708, NM(64), SITE(177835)), TX(14754)); double b_106710 = (num(({ const Value t269731[] = {q3_106708, Value(1.12)}; call(G.pit2_5515, undefined, t269731, uint32_t(2)); })) - 0.1); double need3_106711 = (old3_106709 ? 0.0 : (num(t_106707) * 6.0)); bool look7_106712 = (equal(get(q3_106708, NM(919), SITE(177836)), TX(14428)) && less(({ const Value t269732[] = {q3_106708, t_106707}; call(G.now3_5517, undefined, t269732, uint32_t(2)); }), Value(5.0), 0));
(void)f5985(p_106706, TX(14362), ((old3_106709 || look7_106712) ? 1.5 : 1.28), Value((b_106710 - 0.02)), 1.0, made(SHAPE(2842), {t_106707, TX(919), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t269733[] = {Value(need3_106711)}; call(G.sin11_5471, undefined, t269733, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t269734[] = {Value(need3_106711)}; call(G.cos10_5472, undefined, t269734, uint32_t(1)); })))))}), TX(4712), TX(4712), Value(function(w20558, "what", 2, {}, 2)), ({ const Value t269735 = q3_106708; ({ const Value t269736[] = {TX(14362), t_106707}; invoke(t269735, NM(2286), SITE(177837), t269736, uint32_t(2)); }); }), ((old3_106709 && !truthy(({ const Value t269737 = q3_106708; ({ const Value t269738[] = {TX(14362), t_106707}; invoke(t269737, NM(2286), SITE(177838), t269738, uint32_t(2)); }); }))) ? TX(2) : TX(2724)), Value(((old3_106709 || look7_106712) ? (-1.0) : 1.0))}));
(void)f5985(p_106706, TX(2452), 0.52, Value(b_106710), 1.12, made(SHAPE(2843), {t_106707, TX(919), listed({Value(0.2), Value((-0.34))}), Value(function(w20559, "what", 2, {}, 2)), ({ const Value t269739 = q3_106708; ({ const Value t269740[] = {TX(2452), t_106707}; invoke(t269739, NM(2286), SITE(177839), t269740, uint32_t(2)); }); }), ((old3_106709 && !truthy(get(q3_106708, NM(919), SITE(177840)))) ? TX(2724) : TX(2)), (equal(get(q3_106708, NM(919), SITE(177841)), TX(866)) ? TX(4653) : (old3_106709 ? TX(4652) : TX(2))), Value((old3_106709 ? 1.0 : 0.0))}));
(void)({ const Value t269741[] = {p_106706, t_106707, Value((0.52 + 0.36)), Value((b_106710 - 0.28)), Value(3.0)}; call(G.steam3_5431, undefined, t269741, uint32_t(5)); });
(void)({ const Value t269742 = p_106706; ({ const Value t269743[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_106708, NM(200), SITE(177842))) * 0.13)), (truthy(get(q3_106708, NM(302), SITE(177843))) ? TX(17962) : TX(17962)), G.INK21_5468, Value(0.0), Value(0.004)}; invoke(t269742, NM(126), SITE(177844), t269743, uint32_t(8)); }); });
(void)({ const Value t269744 = p_106706; ({ const Value t269745[] = {Value((-0.1)), Value(((num(get(q3_106708, NM(200), SITE(177845))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4480), Value(0.0)}; invoke(t269744, NM(126), SITE(177846), t269745, uint32_t(6)); }); });
return undefined;
}
// live 170922
Value w20578(const Call& c) { Globals& G = *now_; (void)c;     Value p_106765 = c[0]; Value t_106766 = c[1]; Value q3_106767 = c[2]; 
double y_106768 = (num(get(q3_106767, NM(200), SITE(177916))) / 2.0);
{ double i_106769 = 0.0;
for (; (i_106769 < 16.0); (i_106769 = (i_106769 + 1.0))) {
{
double a2_106770 = ((-0.04) + (i_106769 * 0.062)); double b_106771 = (((y_106768 + 0.22) + (0.012 * num(({ const Value t269883[] = {Value((i_106769 * 1.7))}; call(G.sin11_5471, undefined, t269883, uint32_t(1)); })))) - (((a2_106770 > 0.4) && (a2_106770 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t269884 = p_106765; ({ const Value t269885[] = {Value(a2_106770), Value(b_106771), Value(0.036), Value((truthy(Jmod(i_106769, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK21_5468, Value(0.013)}; invoke(t269884, NM(216), SITE(177917), t269885, uint32_t(7)); }); });
(void)({ const Value t269886 = p_106765; ({ const Value t269887[] = {Value(a2_106770), Value(b_106771), Value(0.036), Value((truthy(Jmod(i_106769, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4044), Value(0.008)}; invoke(t269886, NM(216), SITE(177918), t269887, uint32_t(7)); }); });
}
} }
(void)({ double t269890 = (0.72 - (0.02 * num(({ const Value t269888[] = {q3_106767, t_106766, Value(0.4), Value(1.2)}; call(G.since_5516, undefined, t269888, uint32_t(4)); })))); f5993(p_106765, TX(470), Value(t269890), Value((y_106768 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t269889 = object(2); copyInto(t269889, get(G.CUFF_5520, NM(3869), SITE(177919))); t269889->put(NM(114), Value((-1.0))); Value{t269889}; })); });
(void)({ const Value t269891 = p_106765; ({ const Value t269892[] = {Value((0.18 + (0.02 * num(({ const Value t269893[] = {Value((num(t_106766) * 0.4))}; call(G.sin11_5471, undefined, t269893, uint32_t(1)); }))))), Value((y_106768 - 0.2)), Value(0.008), Value(0.005), TX(5340), Value(0.0)}; invoke(t269891, NM(216), SITE(177920), t269892, uint32_t(6)); }); });
return undefined;
}
// live 170955
Value w20585(const Call& c) { Globals& G = *now_; (void)c;     Value p_106791 = c[0]; Value t_106792 = c[1]; Value q3_106793 = c[2]; 
double y_106794 = (num(get(q3_106793, NM(200), SITE(177939))) / 2.0); double d_106795 = (0.003 * num(({ const Value t269931[] = {Value((num(t_106792) * 1.4))}; call(G.sin11_5471, undefined, t269931, uint32_t(1)); })));
(void)f5993(p_106791, TX(4680), Value(0.16), Value((y_106794 - 0.1)), Value(0.25), 1.05, get(G.CUFF_5520, NM(2006), SITE(177940)));
{ Box* i_106796 = box(Value(3.0));
for (bool t269932 = false;; t269932 = true) { if (t269932) { i_106796 = box(i_106796->v); (i_106796->v = Value((num(i_106796->v) - 1.0)));
 } if (!less(i_106796->v, Value(0.0), 3)) break;
(void)({ const Value t269933 = p_106791; ({ const Value t269934[] = {Value((0.4 - (num(i_106796->v) * 0.008))), Value((((y_106794 + 0.01) + (num(i_106796->v) * 0.02)) + d_106795)), Value(function(w20586, "", 1, {Value(reinterpret_cast<uint64_t>(i_106796), 0)}, 2)), Value((0.05 - (num(i_106796->v) * 0.035)))}; invoke(t269933, NM(431), SITE(177941), t269934, uint32_t(4)); }); });
} }
(void)f5993(p_106791, TX(4712), Value(0.66), Value(((y_106794 - 0.06) + d_106795)), Value(0.1), 1.0, ({ Obj* t269935 = object(2); copyInto(t269935, get(G.CUFF_5520, NM(2006), SITE(177942))); t269935->put(NM(114), Value((-1.0))); Value{t269935}; }));
return undefined;
}
// function 171574
Value w20693(const Call& c) { (void)c;     Value p2_107118 = c[0]; 
return ({ const Value t270866 = get(p2_107118, NM(18), SITE(178619)); ({ const Value t270867[] = {TX(4953)}; invoke(t270866, NM(2375), SITE(178620), t270867, uint32_t(1)); }); });
}
// back 171653
Value w20703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178738)))) {
return Value(false);
}
if (truthy(({ const Value t270959 = get(self, NM(2340), SITE(178739)); !truthy(t270959) ? t270959 : lengthOf(get(self, NM(246), SITE(178740)), SITE(178741)); }))) {
(void)({ const Value t270960 = self; invoke(t270960, NM(270), SITE(178742), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t270961 = self; invoke(t270961, NM(833), SITE(178743), nullptr, uint32_t(0)); });
}
return Value(true);
}
// inUnits 171680
Value w20710(const Call& c) { Globals& G = *now_; (void)c;     Value t_107140 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(554), SITE(178772)), NM(899), SITE(178773)), 0.0), Value(1.0))) {
(void)(t_107140 = ({ const Value t270989 = t_107140; ({ const Value t270990[] = {regex(TX(18100), "g"), Value(function(w20711, "", 2, {}, 2))}; invoke(t270989, NM(1537), SITE(178774), t270990, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(554), SITE(178775)), NM(412), SITE(178776)), 0.0), Value(1.0))) {
(void)(t_107140 = ({ const Value t270993 = ({ const Value t270991 = t_107140; ({ const Value t270992[] = {regex(TX(18101), "g"), Value(function(w20712, "", 2, {}, 2))}; invoke(t270991, NM(1537), SITE(178777), t270992, uint32_t(2)); }); }); ({ const Value t270994[] = {regex(TX(18102), "g"), Value(function(w20713, "", 2, {}, 2))}; invoke(t270993, NM(1537), SITE(178778), t270994, uint32_t(2)); }); }));
}
return t_107140;
}
// function 171682
Value w20712(const Call& c) { Globals& G = *now_; (void)c;     Value __107143 = c[0]; Value n3_107144 = c[1]; 
return glue({({ const Value t270997[] = {Value(({ Value t270999 = ({ const Value t270998[] = {n3_107144}; call(G.num4_5541, undefined, t270998, uint32_t(1)); }); (num(t270999) * num(element(get(get(G.U_21, NM(554), SITE(178781)), NM(412), SITE(178782)), 0.0))); }))}; call(G.near12_5540, undefined, t270997, uint32_t(1)); }), TX(18104)});
}
// pics 172130
Value w20771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271587 = ({ const Value t271585 = get(self, NM(324), SITE(179445)); ({ const Value t271586[] = {TX(18145)}; invoke(t271585, NM(2372), SITE(179446), t271586, uint32_t(1)); }); }); ({ const Value t271588[] = {Value(function(w20772, "", 1, {}, 2))}; invoke(t271587, NM(21), SITE(179447), t271588, uint32_t(1)); }); });
return undefined;
}
// function 172144
Value w20777(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107247 = c.fn->held_()[0];  Value c2_107258 = c[0]; 
return ({ const Value t271652 = get(e_107247, NM(37), SITE(179523)); ({ const Value t271653[] = {({ const Value t271654[] = {get(c2_107258, NM(110), SITE(179524))}; call(G.ours2_4624, undefined, t271654, uint32_t(1)); })}; invoke(t271652, NM(277), SITE(179525), t271653, uint32_t(1)); }); });
}
// function 172145
Value w20782(const Call& c) { (void)c;   const Value e_107247 = c.fn->held_()[0];  Value t_107263 = c[0]; 
return ({ const Value t271663 = get(e_107247, NM(1939), SITE(179538)); ({ const Value t271664[] = {t_107263}; invoke(t271663, NM(277), SITE(179539), t271664, uint32_t(1)); }); });
}
// function 172197
Value w20802(const Call& c) { Globals& G = *now_; (void)c;     const Value t271781 = listOf(c[0]); Value a2_107311 = element(t271781, 0.0); Value b_107312 = element(t271781, 1.0); 
return glue({TX(18090), ({ const Value t271782[] = {a2_107311}; call(G.h3_5544, undefined, t271782, uint32_t(1)); }), TX(13856), ({ const Value t271783[] = {b_107312}; call(G.h3_5544, undefined, t271783, uint32_t(1)); }), TX(18193)});
}
// function 172242
Value w20829(const Call& c) { (void)c;   Box* main_107359 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_107369 = c[0]; 
return Value(!equal(c2_107369, main_107359->v));
}
// function 173395
Value w21005(const Call& c) { Globals& G = *now_; (void)c;     Value e_107700 = c[0]; 
if (G.passing_5645) {
return undefined;
}
(void)(G.given2_5652 = null);
(void)({ const Value t273281 = G.eaten_5648; ({ const Value t273282[] = {get(e_107700, NM(2358), SITE(181091))}; invoke(t273281, NM(496), SITE(181092), t273282, uint32_t(1)); }); });
if (truthy(({ const Value t273286 = call(G.ended_5626, undefined, nullptr, uint32_t(0)); truthy(t273286) ? t273286 : Value((({ Value t273283 = get(e_107700, NM(3549), SITE(181093)); !equal(t273283, G.body2_5558); }) && !truthy(({ const Value t273284 = get(e_107700, NM(3549), SITE(181094)); ({ const Value t273285[] = {TX(4882)}; invoke(t273284, NM(3550), SITE(181095), t273285, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_107701 = ({ const Value t273287 = get(e_107700, NM(3549), SITE(181096)); ({ const Value t273288[] = {TX(18469)}; invoke(t273287, NM(3550), SITE(181097), t273288, uint32_t(1)); }); });
if (truthy((truthy(b_107701) ? ({ const Value t273294 = get(b_107701, NM(2389), SITE(181098)); truthy(t273294) ? t273294 : ({ const Value t273293 = ({ const bool t273291 = equal(get(b_107701, NM(49), SITE(181099)), TX(657)); !t273291 ? Value(t273291) : ({ const Value t273289 = get(b_107701, NM(18), SITE(181100)); ({ const Value t273290[] = {TX(4830)}; invoke(t273289, NM(2345), SITE(181101), t273290, uint32_t(1)); }); }); }); !truthy(t273293) ? t273293 : Value((std::fabs(num(({ const Value t273292 = get(get(G.host3_5565, NM(939), SITE(181102)), NM(1830), SITE(181103)); truthy(t273292) ? t273292 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t273295 = get(e_107700, NM(3549), SITE(181104)); ({ const Value t273296[] = {TX(18470)}; invoke(t273295, NM(3550), SITE(181105), t273296, uint32_t(1)); }); })))) {
return undefined;
}
Value to_107702 = f6045(e_107700);
if (!truthy(to_107702)) {
return undefined;
}
(void)({ const Value t273297 = e_107700; invoke(t273297, NM(2357), SITE(181106), nullptr, uint32_t(0)); });
(void)({ const Value t273298 = e_107700; invoke(t273298, NM(3573), SITE(181107), nullptr, uint32_t(0)); });
if (!truthy(b_107701)) {
{
(void)({ const Value t273299 = G.eaten_5648; ({ const Value t273300[] = {get(e_107700, NM(2358), SITE(181108))}; invoke(t273299, NM(232), SITE(181109), t273300, uint32_t(1)); }); });
return ({ const Value t273301[] = {to_107702, e_107700}; call(G.handTo_5646, undefined, t273301, uint32_t(2)); });
}
}
(void)call(G.stays_5656, undefined, nullptr, uint32_t(0));
(void)(G.maybe_5649 = made(SHAPE(2897), {b_107701, to_107702, e_107700, ({ const Value t273302[] = {e_107700}; call(G.fingerTime_46, undefined, t273302, uint32_t(1)); }), ({ const Value t273303[] = {Value(function(w21006, "", 0, {}, 2)), Value(G.HELD2_5647)}; call(global(NM(1030), SITE(181110)), undefined, t273303, uint32_t(2)); })}));
(void)({ const Value t273304 = get(b_107701, NM(18), SITE(181111)); ({ const Value t273305[] = {TX(2958)}; invoke(t273304, NM(232), SITE(181112), t273305, uint32_t(1)); }); });
return undefined;
}
// function 173475
Value w21010(const Call& c) { Globals& G = *now_; (void)c;     Value e_107710 = c[0]; 
if (truthy(({ const Value t273376 = ({ const Value t273372 = get(e_107710, NM(3549), SITE(181187)); ({ const Value t273373[] = {TX(18470)}; invoke(t273372, NM(3550), SITE(181188), t273373, uint32_t(1)); }); }); truthy(t273376) ? t273376 : Value((({ Value t273375 = ({ const Value t273374 = global(NM(1028), SITE(181189)); invoke(t273374, NM(939), SITE(181190), nullptr, uint32_t(0)); }); (num(t273375) - num(G.tapped_5627)); }) < 50.0)); }))) {
return undefined;
}
Value to_107711 = null; double d_107712 = 26.0;
for (Walk t273377(({ const Value t273378 = global(NM(5), SITE(181191)); ({ const Value t273379[] = {TX(18471)}; invoke(t273378, NM(2372), SITE(181192), t273379, uint32_t(1)); }); })); t273377.next();) { Value c2_107713 = t273377.now();
{
if (truthy(({ const Value t273380 = get(c2_107713, NM(952), SITE(181193)); truthy(t273380) ? t273380 : get(c2_107713, NM(2389), SITE(181194)); }))) {
continue;
}
Value r_107714 = ({ const Value t273381 = c2_107713; invoke(t273381, NM(11), SITE(181195), nullptr, uint32_t(0)); }); double q2_107715 = ({ double t273388 = ({ double t273384 = ({ Value t273382 = get(r_107714, NM(12), SITE(181196)); (num(t273382) - num(get(e_107710, NM(2352), SITE(181197)))); }); Jmax(Jmax(t273384, 0.0), ({ Value t273383 = get(e_107710, NM(2352), SITE(181198)); (num(t273383) - num(get(r_107714, NM(300), SITE(181199)))); })); }); Jhypot(t273388, ({ double t273387 = ({ Value t273385 = get(r_107714, NM(13), SITE(181200)); (num(t273385) - num(get(e_107710, NM(2353), SITE(181201)))); }); Jmax(Jmax(t273387, 0.0), ({ Value t273386 = get(e_107710, NM(2353), SITE(181202)); (num(t273386) - num(get(r_107714, NM(1870), SITE(181203)))); })); })); });
if ((q2_107715 < d_107712)) {
{
(void)(d_107712 = q2_107715);
(void)(to_107711 = c2_107713);
}
}
}
}
if (truthy(to_107711)) {
{
(void)({ const Value t273389 = e_107710; invoke(t273389, NM(2357), SITE(181204), nullptr, uint32_t(0)); });
(void)({ const Value t273390 = to_107711; ({ const Value t273391[] = {({ const Value t273392[] = {TX(4810), made(SHAPE(2896), {get(e_107710, NM(2358), SITE(181205)), get(e_107710, NM(2352), SITE(181206)), get(e_107710, NM(2353), SITE(181207)), get(e_107710, NM(2450), SITE(181208)), Value(true)})}; construct(global(NM(2454), SITE(181209)), t273392, uint32_t(2)); })}; invoke(t273390, NM(2456), SITE(181210), t273391, uint32_t(1)); }); });
}
}
return undefined;
}
// walk4 173812
Value w21066(const Call& c) { Globals& G = *now_; (void)c;     Value v_107749 = c[0]; 
(void)({ const Value t273613[] = {G.backT_5730}; call(global(NM(1214), SITE(181423)), undefined, t273613, uint32_t(1)); });
if (truthy(v_107749)) {
{
(void)(G.backAt_5729 = ({ const Value t273614 = global(NM(1028), SITE(181424)); invoke(t273614, NM(939), SITE(181425), nullptr, uint32_t(0)); }));
(void)({ const Value t273615[] = {Value(true)}; call(G.walks_5732, undefined, t273615, uint32_t(1)); });
}
} else {
if (truthy(G.back4_5728)) {
(void)(G.backT_5730 = ({ const Value t273616[] = {Value(function(w21067, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t273619 = ({ double t273618 = G.STEP13_5731; (t273618 - num(({ const Value t273617 = global(NM(1028), SITE(181427)); invoke(t273617, NM(939), SITE(181428), nullptr, uint32_t(0)); }))); }); add(Value(t273619), G.backAt_5729); }))))}; call(global(NM(1030), SITE(181426)), undefined, t273616, uint32_t(2)); }));
}
}
return undefined;
}
// function 174287
Value w21187(const Call& c) { Globals& G = *now_; (void)c;     const Value t274249 = listOf(c[0]); Value w2_107889 = element(t274249, 0.0); Value x_107890 = element(t274249, 1.0); Value d_107891 = element(t274249, 2.0); 
return listed({w2_107889, element(({ const Value t274250[] = {glue({TX(1433), x_107890, d_107891})}; call(G.doing_5801, undefined, t274250, uint32_t(1)); }), 0.0)});
}
// display 174367
Value w21221(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274392 = ({ const bool t274387 = ((((((((!truthy(get(get(G.S36_5584, NM(1034), SITE(182175)), NM(865), SITE(182176))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182177)), NM(107), SITE(182178)))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182179)), NM(2054), SITE(182180)))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182181)), NM(271), SITE(182182)))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182183)), NM(84), SITE(182184)))) && equal(get(get(G.S36_5584, NM(1034), SITE(182185)), NM(2367), SITE(182186)), Value(2.0))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182187)), NM(64), SITE(182188)))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182189)), NM(4060), SITE(182190)))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182191)), NM(4061), SITE(182192)))); !t274387 ? Value(t274387) : ({ const Value t274385 = G.TOUCH_5819; ({ const Value t274386[] = {Value(function(w21222, "", 1, {}, 2))}; invoke(t274385, NM(304), SITE(182193), t274386, uint32_t(1)); }); }); }); !truthy(t274392) ? t274392 : ({ const Value t274390 = ({ const Value t274388 = global(NM(50), SITE(182194)); ({ const Value t274389[] = {G.SPEED2_267}; invoke(t274388, NM(442), SITE(182195), t274389, uint32_t(1)); }); }); ({ const Value t274391[] = {Value(function(w21223, "", 1, {}, 2))}; invoke(t274390, NM(304), SITE(182196), t274391, uint32_t(1)); }); }); });
}
// function 174642
Value w21252(const Call& c) { (void)c;     Value e_107962 = c[0]; 
if (truthy(get(get(get(e_107962, NM(3549), SITE(182428)), NM(2362), SITE(182429)), NM(918), SITE(182430)))) {
(void)f6068(get(get(get(e_107962, NM(3549), SITE(182431)), NM(2362), SITE(182432)), NM(918), SITE(182433)), undefined);
}
return undefined;
}
// levelName 174818
Value w21272(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274710[] = {get(G.S36_5584, NM(422), SITE(182465)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.levelName_4011, undefined, t274710, uint32_t(2)); });
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)w45, "townfolk.js:50 function"},
{(const void*)w87, "leafwork.js:17 function"},
{(const void*)w117, "mould.js:25 ellipse"},
{(const void*)w149, "germanykit.js:29 lamp"},
{(const void*)f235, "alpsview.js:14 q2"},
{(const void*)w385, "road.js:42 function"},
{(const void*)f478, "roadcars.js:89 shine"},
{(const void*)w589, "figure.js:210 hose"},
{(const void*)w650, "figure.js:215 jerry"},
{(const void*)w731, "wildkin.js:117 function"},
{(const void*)w744, "nature.js:18 function"},
{(const void*)f773, "stationroom.js:78 quad2"},
{(const void*)f799, "roadstop.js:16 trace3"},
{(const void*)w871, "restplace.js:49 function"},
{(const void*)g897, "stationlocal.js:50 function"}, {(const void*)w897, "stationlocal.js:50 function"},
{(const void*)g903, "stationlocal.js:53 function"}, {(const void*)w903, "stationlocal.js:53 function"},
{(const void*)g908, "stationlocal.js:57 function"}, {(const void*)w908, "stationlocal.js:57 function"},
{(const void*)w925, "stationlocal.js:64 function"},
{(const void*)w973, "stationlocal.js:94 function"},
{(const void*)f989, "stationlocal.js:109 h4"},
{(const void*)w1062, "stationlocal.js:147 function"},
{(const void*)g1259, "stationrest.js:51 function"}, {(const void*)w1259, "stationrest.js:51 function"},
{(const void*)g1285, "stationrest.js:60 function"}, {(const void*)w1285, "stationrest.js:60 function"},
{(const void*)g1286, "stationrest.js:61 function"}, {(const void*)w1286, "stationrest.js:61 function"},
{(const void*)g1306, "stationrest.js:70 function"}, {(const void*)w1306, "stationrest.js:70 function"},
{(const void*)w1459, "stationmoon.js:35 function"},
{(const void*)w1534, "carforms.js:393 function"},
{(const void*)f1580, "carart.js:1208 by3"},
{(const void*)f1647, "carart.js:1365 lay3"},
{(const void*)f1723, "clouds.js:100 h4"},
{(const void*)w1793, "roadcut.js:18 function"},
{(const void*)f1863, "roadpaint.js:46 ends4"},
{(const void*)w1906, "roadpaint.js:81 function"},
{(const void*)f2028, "roadview.js:379 fronts14"}, {(const void*)w2028, "roadview.js:379 fronts14"},
{(const void*)f2082, "roadview.js:481 littles13"},
{(const void*)f2127, "roadview.js:588 at14"},
{(const void*)w2130, "roadview.js:591 function"},
{(const void*)w2172, "roadview.js:662 function"},
{(const void*)f2211, "roadview.js:742 at14"},
{(const void*)f2216, "roadview.js:160 PX"}, {(const void*)w2216, "roadview.js:160 PX"},
{(const void*)w2265, "roadview.js:263 function"},
{(const void*)w2354, "roadview.js:802 function"},
{(const void*)w2398, "nevadaview.js:62 function"},
{(const void*)w2559, "nevadacity.js:126 function"},
{(const void*)w2597, "africahouses.js:20 function"},
{(const void*)f2609, "africalittles.js:6 graze"},
{(const void*)w2695, "africamarket.js:68 function"},
{(const void*)f2702, "asiaview.js:28 crop"}, {(const void*)w2702, "asiaview.js:28 crop"},
{(const void*)f2715, "asiaview.js:96 tint4"},
{(const void*)f2734, "asiaview.js:127 path4"},
{(const void*)f2769, "asiaview.js:377 r"},
{(const void*)w2772, "asiaview.js:381 function"},
{(const void*)w2791, "asiaplaces.js:52 function"},
{(const void*)w2792, "asiaplaces.js:52 function"},
{(const void*)w2859, "africaplaces.js:77 function"},
{(const void*)f2906, "floridaview.js:106 pools"},
{(const void*)f2931, "floridaview.js:323 spread2"},
{(const void*)w2996, "grains.js:7 much2"},
{(const void*)w2997, "grains.js:13 function"},
{(const void*)f3048, "mooncity.js:35 mirror5"},
{(const void*)f3075, "mooncity.js:68 pussy"},
{(const void*)w3098, "mooncity.js:107 function"},
{(const void*)f3160, "mooncity.js:172 garden"},
{(const void*)f3171, "mooncity.js:180 boats"},
{(const void*)f3203, "mooncity.js:212 Y"},
{(const void*)f3289, "moonlockview.js:99 slab"},
{(const void*)w3576, "japansights.js:39 function"},
{(const void*)f3620, "japanplaces.js:11 W8"},
{(const void*)f3641, "japancars.js:22 r"},
{(const void*)w3667, "coarse.js:42 function"},
{(const void*)w3685, "coarse.js:77 function"},
{(const void*)w3722, "portal.js:37 function"},
{(const void*)w3832, "sites.js:315 function"},
{(const void*)w3850, "sites.js:330 function"},
{(const void*)f3853, "sites.js:335 ww"},
{(const void*)w3923, "form3.js:21 function"},
{(const void*)f3937, "form3.js:60 steps2"},
{(const void*)f4055, "form3.js:192 e"},
{(const void*)f4091, "houses.js:35 up6"},
{(const void*)f4126, "loose.js:31 blaze"},
{(const void*)w4160, "meet.js:10 across"},
{(const void*)w4277, "cliffs.js:7 function"},
{(const void*)f4308, "wetland.js:20 r"},
{(const void*)w4413, "solid.js:50 function"},
{(const void*)f4538, "solid.js:143 top2"},
{(const void*)f4539, "solid.js:143 see3"},
{(const void*)w4569, "traffic.js:48 function"},
{(const void*)w4646, "rows.js:11 function"},
{(const void*)f4981, "career.js:188 pay"}, {(const void*)w4981, "career.js:188 pay"},
{(const void*)w5042, "career.js:421 function"},
{(const void*)w5047, "career.js:424 function"},
{(const void*)w5142, "career.js:840 function"},
{(const void*)w5250, "shoprudy.js:31 function"},
{(const void*)w5313, "shopmarta.js:20 function"},
{(const void*)w5345, "shopunder.js:39 function"},
{(const void*)w5366, "shopollie.js:56 function"},
{(const void*)w5707, "shopshed.js:277 view"},
{(const void*)w5735, "shopshed.js:301 function"},
{(const void*)f5743, "shoppaint.js:32 sheet10"}, {(const void*)w5743, "shoppaint.js:32 sheet10"},
{(const void*)w5837, "shopacts.js:131 at"},
{(const void*)f5866, "shoplife.js:71 visit2"},
{(const void*)w5886, "shopdeal.js:26 function"},
{(const void*)w5890, "shopdeal.js:27 function"},
{(const void*)w5924, "shopdeal.js:115 function"},
{(const void*)w6015, "main.js:50 function"},
{(const void*)w6028, "main.js:97 function"},
{(const void*)f6078, "main.js:514 hints"},
{(const void*)w6148, "draw.js:55 chip"},
{(const void*)w6163, "draw.js:105 function"},
{(const void*)f6372, "dials2.js:295 tape2"},
{(const void*)w6395, "dials2.js:351 function"},
{(const void*)w6406, "dials2.js:376 live"},
{(const void*)w6446, "swaps.js:420 function"},
{(const void*)w6477, "dials.js:79 line"},
{(const void*)w6491, "dials.js:90 wood"},
{(const void*)w6567, "dials.js:220 live"},
{(const void*)w6638, "dials.js:383 function"},
{(const void*)w6699, "dials.js:448 back"},
{(const void*)w6788, "clocks.js:68 on"},
{(const void*)f6792, "clocks.js:92 H6"},
{(const void*)w6798, "clocks.js:118 function"},
{(const void*)w6879, "clocks.js:316 needle"},
{(const void*)w6888, "report.js:6 r1"},
{(const void*)w6922, "report.js:42 function"},
{(const void*)w6981, "motion.js:18 calmer"},
{(const void*)w6993, "motion.js:47 step"},
{(const void*)w7003, "motion.js:101 line"},
{(const void*)w7103, "form.js:42 closePath"},
{(const void*)f7149, "germanyview.js:6 X"}, {(const void*)w7149, "germanyview.js:6 X"},
{(const void*)w7253, "germanydom.js:43 function"},
{(const void*)w7379, "alpsview.js:147 villagers"},
{(const void*)w7406, "germanysights.js:9 hull2"},
{(const void*)w7519, "germanyland.js:49 glass"},
{(const void*)w7595, "germanylittles.js:5 cyc"},
{(const void*)w7710, "roadcars.js:8 box2"},
{(const void*)w7715, "roadcars.js:18 function"},
{(const void*)w7783, "roadfast.js:24 car"},
{(const void*)w7868, "roadsolid.js:28 tailOf"},
{(const void*)w7871, "roadsolid.js:37 turn"},
{(const void*)w7899, "roadroom.js:47 headon"},
{(const void*)w7959, "roadhand.js:136 function"},
{(const void*)f7974, "roadround.js:30 near13"},
{(const void*)w8039, "figure.js:5 ease2"},
{(const void*)w8115, "figure.js:85 wipe"},
{(const void*)w8614, "stationlife.js:73 pick"},
{(const void*)w8654, "stationlife.js:122 near3"},
{(const void*)w8884, "carlines.js:69 moveTo"},
{(const void*)w8896, "bodylight.js:5 soft2"},
{(const void*)w9000, "carart.js:1336 function"},
{(const void*)w9035, "shopthings.js:1 INK"},
{(const void*)w9125, "roadage.js:76 function"},
{(const void*)w9127, "roadage.js:76 function"},
{(const void*)w9254, "cloudpaint.js:180 function"},
{(const void*)w9275, "clouds.js:116 begin"},
{(const void*)w9331, "weather.js:190 dry"},
{(const void*)w9339, "wild.js:15 when"},
{(const void*)w9438, "weatherview.js:59 puff"},
{(const void*)w9507, "shopthings.js:33 function"},
{(const void*)w9672, "roaddust.js:48 function"},
{(const void*)w9801, "roadview.js:151 frac_"},
{(const void*)w9977, "alpsregions.js:5 day2"},
{(const void*)w10112, "nevadaview.js:27 stick"},
{(const void*)w10273, "nevadaland.js:26 blob"},
{(const void*)w10367, "nevadathird.js:10 species"},
{(const void*)w10476, "nevadasights.js:117 shorehouses"},
{(const void*)w10535, "nevadalittles.js:18 creek"},
{(const void*)w10546, "nevadalittles.js:25 fire"},
{(const void*)w10854, "africalittles.js:34 giraffes"},
{(const void*)w10894, "africalittles.js:60 bikeman"},
{(const void*)w10984, "africaview.js:45 sheepfold"},
{(const void*)w11118, "africamarket.js:43 lanterns"},
{(const void*)w11191, "asiaview.js:77 sheen"},
{(const void*)w11433, "africaplaces.js:19 cape"},
{(const void*)w11484, "africaplaces.js:160 minaret"},
{(const void*)w11489, "africaplaces.js:166 granaries"},
{(const void*)w11553, "africa.js:9 dryDay2"},
{(const void*)w11566, "africa.js:29 sand2"},
{(const void*)w11567, "africa.js:32 capeGreen"},
{(const void*)w11655, "asiabazaar.js:40 function"},
{(const void*)w11686, "asiabazaar.js:82 function"},
{(const void*)w11690, "asia.js:5 early"},
{(const void*)w11692, "asia.js:7 N3"},
{(const void*)w11694, "asia.js:9 flat4"},
{(const void*)w11820, "floridaview.js:189 function"},
{(const void*)w11893, "floridaview.js:273 panthersign"},
{(const void*)w12003, "floridaplaces.js:192 oakgate"},
{(const void*)w12049, "floridaplaces.js:231 function"},
{(const void*)w12196, "florida.js:99 function"},
{(const void*)w12242, "moonplace.js:35 airNow"},
{(const void*)f12301, "moonstamp.js:82 r"},
{(const void*)w12361, "moontown.js:80 wash"},
{(const void*)w12487, "moonlockview.js:13 function"},
{(const void*)w12515, "moonlockview.js:118 PX"},
{(const void*)w12521, "moonlockview.js:118 paint"},
{(const void*)w12577, "moonstation.js:68 lampsUnder"},
{(const void*)w12620, "dreamview.js:109 function"},
{(const void*)w12771, "japantokyo.js:5 turnOf"},
{(const void*)w12863, "japanplaces.js:31 drivingrange"},
{(const void*)w13014, "japanlittles.js:93 postbox"},
{(const void*)w13028, "japanlittles.js:109 rickshaw"},
{(const void*)w13111, "japan.js:13 high3"},
{(const void*)w13166, "stamps.js:15 function"},
{(const void*)w13175, "stamps.js:24 hue3"},
{(const void*)w13355, "sites.js:108 tea"},
{(const void*)w13446, "sites.js:256 function"},
{(const void*)w13541, "moon.js:41 sheet"},
{(const void*)f13599, "moon.js:94 y"},
{(const void*)f13643, "moon.js:130 mine5"},
{(const void*)w13650, "moon.js:133 function"},
{(const void*)w13693, "moon.js:157 function"},
{(const void*)f13739, "moon.js:173 left"},
{(const void*)w13744, "moon.js:180 function"},
{(const void*)w13800, "form3.js:11 lum"},
{(const void*)w13862, "lineup.js:5 clamp12"},
{(const void*)w13924, "skyline.js:6 nevada"},
{(const void*)w14199, "scene.js:303 function"},
{(const void*)w14287, "pen.js:40 function"},
{(const void*)w14391, "traffic.js:182 nose"},
{(const void*)w14615, "traffic.js:574 back"},
{(const void*)w14618, "traffic.js:580 back"},
{(const void*)w14721, "eight.js:123 front"},
{(const void*)w14743, "eight.js:375 draw"},
{(const void*)w14887, "young.js:754 bonnet"},
{(const void*)w14894, "street.js:5 function"},
{(const void*)f14929, "street.js:292 g"},
{(const void*)w14940, "street.js:376 rear"},
{(const void*)w14950, "street.js:484 rear"},
{(const void*)w15064, "cars3.js:125 front"},
{(const void*)w15071, "cars3.js:182 front"},
{(const void*)w15089, "cars3.js:357 front"},
{(const void*)w15121, "cars2.js:183 function"},
{(const void*)w15127, "cars2.js:228 front"},
{(const void*)w15155, "groupc.js:13 function"},
{(const void*)w15207, "hoods.js:55 draw"},
{(const void*)w15266, "out.js:15 tri"},
{(const void*)w15292, "out.js:40 hump"},
{(const void*)w15334, "maker.js:30 tell"},
{(const void*)w15343, "mirror.js:5 hear"},
{(const void*)w15379, "rules.js:49 function"},
{(const void*)w15674, "room.js:33 round"},
{(const void*)w15968, "scene.js:333 settles"},
{(const void*)w16056, "scene.js:639 function"},
{(const void*)w16173, "strip.js:35 mood"},
{(const void*)w16183, "strip.js:70 floor"},
{(const void*)w16313, "crowd.js:28 worry"},
{(const void*)w16395, "crowd.js:268 ctxOk"},
{(const void*)w16436, "surroundlife.js:24 function"},
{(const void*)w16468, "surroundlife.js:57 function"},
{(const void*)w16518, "surroundlife.js:110 function"},
{(const void*)w16592, "surroundlife.js:188 function"},
{(const void*)w16605, "surroundlife.js:199 function"},
{(const void*)w16621, "surroundlife.js:208 function"},
{(const void*)w16665, "surround.js:54 function"},
{(const void*)w16844, "surround.js:252 function"},
{(const void*)w16849, "surround.js:257 takes_"},
{(const void*)w16856, "surround.js:273 vacuum"},
{(const void*)w16864, "surround.js:288 function"},
{(const void*)w16964, "station.js:207 function"},
{(const void*)w17042, "announcer.js:62 function"},
{(const void*)w17184, "stage.js:157 function"},
{(const void*)w17196, "venue.js:9 dim11"},
{(const void*)w17228, "venue.js:66 grade"},
{(const void*)w17352, "roadaid.js:81 constructor"},
{(const void*)w17371, "tour.js:30 fresh"},
{(const void*)w17543, "rumble.js:38 send"},
{(const void*)w17580, "story.js:74 tease"},
{(const void*)w17613, "story.js:132 ask"},
{(const void*)w17728, "story.js:334 act"},
{(const void*)w17730, "story.js:336 none"},
{(const void*)w17792, "story.js:436 lines"},
{(const void*)w17816, "story.js:489 function"},
{(const void*)w17892, "career.js:190 function"},
{(const void*)w17952, "career.js:299 hornOf"},
{(const void*)w18030, "career.js:488 ok"},
{(const void*)w18044, "career.js:491 text"},
{(const void*)w18058, "career.js:496 ok"},
{(const void*)w18110, "career.js:553 testdrive"},
{(const void*)w18114, "career.js:554 inspect"},
{(const void*)w18168, "career.js:599 function"},
{(const void*)w18199, "career.js:638 fits"},
{(const void*)w18205, "career.js:642 finalName"},
{(const void*)w18207, "career.js:645 hopeless"},
{(const void*)w18249, "career.js:881 buildPrice"},
{(const void*)w18497, "shoprudy.js:1 plan"},
{(const void*)w18592, "shopmarta.js:40 function"},
{(const void*)w18621, "shopway.js:26 at"},
{(const void*)w18654, "shopollie.js:1 things"},
{(const void*)w18780, "shopollie.js:178 function"},
{(const void*)w18824, "shopollie.js:192 function"},
{(const void*)w18920, "shophome.js:27 cold2"},
{(const void*)w19025, "shophome.js:138 function"},
{(const void*)w19193, "shopacts.js:169 function"},
{(const void*)w19211, "shoplife.js:4 S23"},
{(const void*)w19268, "shoplife.js:34 at"},
{(const void*)w19281, "shoplife.js:37 at"},
{(const void*)w19337, "shoplife.js:57 function"},
{(const void*)w19479, "shop.js:79 paint"},
{(const void*)w19591, "shopdeal.js:48 function"},
{(const void*)f19766, "firstplaces.js:135 wheel5"},
{(const void*)w19851, "firstevening.js:147 calendar"},
{(const void*)w19911, "tin.js:16 function"},
{(const void*)w19951, "tin.js:99 function"},
{(const void*)w19979, "lastweek.js:40 calendar"},
{(const void*)w19990, "lastweek.js:55 function"},
{(const void*)w20191, "weekcard.js:175 function"},
{(const void*)w20193, "weekcard.js:177 doomoffer"},
{(const void*)w20198, "weekcard.js:180 doomshed"},
{(const void*)w20207, "weekcard.js:185 doomtruth"},
{(const void*)w20238, "weekcard.js:212 lamp"},
{(const void*)w20292, "storyart.js:60 function"},
{(const void*)w20299, "storyart.js:63 over"},
{(const void*)w20302, "storyart.js:68 back"},
{(const void*)w20384, "storyart.js:116 over"},
{(const void*)w20483, "storyart.js:171 function"},
{(const void*)w20545, "storyart.js:195 bikedown"},
{(const void*)w20547, "storyart.js:195 function"},
{(const void*)w20557, "storyart.js:198 live"},
{(const void*)w20578, "storyart.js:206 live"},
{(const void*)w20585, "storyart.js:208 live"},
{(const void*)w20693, "storyview.js:46 function"},
{(const void*)w20703, "storyview.js:66 back"},
{(const void*)w20710, "careerview.js:12 inUnits"},
{(const void*)w20712, "careerview.js:12 function"},
{(const void*)w20771, "careerview.js:136 pics"},
{(const void*)w20777, "careerview.js:140 function"},
{(const void*)w20782, "careerview.js:141 function"},
{(const void*)w20802, "careerview.js:165 function"},
{(const void*)w20829, "careerview.js:193 function"},
{(const void*)w21005, "main.js:228 function"},
{(const void*)w21010, "main.js:242 function"},
{(const void*)w21066, "main.js:288 walk4"},
{(const void*)w21187, "main.js:392 function"},
{(const void*)w21221, "main.js:412 display"},
{(const void*)w21252, "main.js:450 function"},
{(const void*)w21272, "main.js:474 levelName"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
