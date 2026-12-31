#include "game.hpp"
// trainAt 10223
Value f66(Value i_8046, Value time_8047) { Globals& G = *now_; 
Value k_8048 = ({ Value t657 = G.KINDS2_400; element(t657, get(i_8046, NM(116), SITE(527))); });
if (!truthy(k_8048)) {
return null;
}
Value r_8049 = Value(function(w67, "r", 1, {i_8046}, 2)); double v_8050 = ({ Value t660 = ({ Value t659 = element(get(k_8048, NM(188), SITE(528)), 0.0); add(t659, Value(({ Value t658 = element(get(k_8048, NM(188), SITE(529)), 1.0); (num(t658) * num(f67(Value(1.0), i_8046))); }))); }); (num(t660) * (less(f67(Value(2.0), i_8046), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_8051 = ({ const Value t661 = k_8048; ({ const Value t662[] = {r_8049}; invoke(t661, NM(146), SITE(530), t662, uint32_t(1)); }); }); double dir_8052 = Jsign(v_8050); Value S37_8053 = ({ Value t665 = ({ Value t663 = get(k_8048, NM(189), SITE(531)); add(t663, Value((num(n3_8051) * num(get(k_8048, NM(190), SITE(532)))))); }); add(t665, Value((num(({ const Value t664 = get(k_8048, NM(191), SITE(533)); truthy(t664) ? t664 : Value(0.0); })) * std::fabs(v_8050)))); });
return made(SHAPE(13), {get(i_8046, NM(116), SITE(534)), ({ Value t668 = get(i_8046, NM(78), SITE(535)); add(t668, Value((dir_8052 * ({ double t667 = Jmod(num(add(Value(Jmod(({ double t666 = ((dir_8052 * num(time_8047)) * v_8050); (t666 + (num(f67(Value(3.0), i_8046)) * num(S37_8053))); }), num(S37_8053))), S37_8053)), num(S37_8053)); (t667 - (num(get(k_8048, NM(189), SITE(536))) / 2.0)); })))); }), Value(v_8050), Value(dir_8052), n3_8051, get(k_8048, NM(190), SITE(537)), Value((num(n3_8051) * num(get(k_8048, NM(190), SITE(538))))), get(k_8048, NM(189), SITE(539)), get(i_8046, NM(139), SITE(540))});
}
// function 10901
Value w109(const Call& c) { (void)c; Value self = c.self;  const Value own9_8414 = c.fn->held_()[0]; const Value O2_8404 = c.fn->held_()[1]; const Value k_8412 = c.fn->held_()[2]; const Value light5_8413 = c.fn->held_()[3];  Value a2_8415 = restArgs(c, 0); 
Value go4_8416 = ({ const Value t1116 = own9_8414; truthy(t1116) ? t1116 : element(O2_8404, k_8412); });
if ((!equal(get(self, NM(238), SITE(788)), TX(110)) || !truthy(({ const Value t1117[] = {self, a2_8415}; call(light5_8413, undefined, t1117, uint32_t(2)); })))) {
{
(void)({ const Value t1118 = go4_8416; ({ const Value t1119[] = {self, a2_8415}; invoke(t1118, NM(239), SITE(789), t1119, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t1120 = TX(111); set(self, NM(238), t1120, SITE(790)); t1120; });
{ Finally fin_1121([&] {
(void)({ const Value t1122 = TX(110); set(self, NM(238), t1122, SITE(791)); t1122; });
});
{
(void)({ const Value t1123 = go4_8416; ({ const Value t1124[] = {self, a2_8415}; invoke(t1123, NM(239), SITE(792), t1124, uint32_t(2)); }); });
}
}
return undefined;
}
// sun 18194
Value f293(Value q2_9904, Value K_9876, Value dim15_9889, Value css12_9882, Value mixc17_9883, Value o_9880, Value L3_9884) { 
return (less(get(K_9876, NM(358), SITE(2642)), Value(0.3), 1) ? f292(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_9882, mixc17_9883, K_9876, o_9880, L3_9884) : ({ const Value t4117[] = {({ const Value t4118[] = {({ const Value t4119 = K_9876; ({ const Value t4120[] = {get(o_9880, NM(139), SITE(2637)), ({ const Value t4121 = L3_9884; ({ const Value t4122[] = {q2_9904}; invoke(t4121, NM(405), SITE(2638), t4122, uint32_t(1)); }); })}; invoke(t4119, NM(313), SITE(2639), t4120, uint32_t(2)); }); }), get(L3_9884, NM(79), SITE(2640)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9884, NM(293), SITE(2641)))))))}; call(mixc17_9883, undefined, t4118, uint32_t(3)); })}; call(css12_9882, undefined, t4117, uint32_t(1)); }));
}
// function 18305
Value w302(const Call& c) { (void)c;     Value v_9966 = c[0]; 
return Value((num(v_9966) * 0.78));
}
// function 18399
Value w307(const Call& c) { (void)c;   const double q2_10011 = num(c.fn->held_()[0]); const double v_10012 = num(c.fn->held_()[1]); const double b_10005 = num(c.fn->held_()[2]);  Value __10013 = c[0]; Value i_10014 = c[1]; 
return listed({listed({Value((q2_10011 + (((v_10012 - q2_10011) * num(add(i_10014, Value(0.5)))) / 5.0))), Value((b_10005 + 0.12))}), listed({Value((q2_10011 + (((v_10012 - q2_10011) * num(add(i_10014, Value(0.5)))) / 5.0))), Value((b_10005 + 0.78))})});
}
// down5 20423
Value f325(Value x2_10247, Value Hb_10180, Box* peak3_10186, Box* top3_10187, Value run9_10243) { Globals& G = *now_; 
return add(Hb_10180, Value(({ double t5027 = (num(peak3_10186->v) - num(Hb_10180)); (t5027 * num(({ const Value t5024[] = {Value(({ double t5026 = (num(({ Value t5025 = top3_10187->v; add(t5025, element(run9_10243, 1.0)); })) - num(x2_10247)); (t5026 / num(element(run9_10243, 1.0))); }))}; call(G.clamp4_256, undefined, t5024, uint32_t(1)); }))); })));
}
// turnOf3 20591
double f346(Value i_10362, Value towny_10222, Value c2_10174, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* REG_10108) { 
return (truthy(towny_10222) ? Jmod(num(add(({ const Value t5136 = f399(get(c2_10174, NM(382), SITE(3245)), journeys9_10115, JOURNEYS_10109, seed2_10105); ({ const Value t5137[] = {Value(function(w347, "", 2, {c2_10174, Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2)), get(c2_10174, NM(382), SITE(3246))}; invoke(t5136, NM(470), SITE(3247), t5137, uint32_t(2)); }); }), i_10362)), 2.0) : (truthy(({ const Value t5140 = ({ const Value t5139 = ({ const Value t5138 = i_10362; truthy(t5138) ? t5138 : Value((Jmod(num(get(c2_10174, NM(141), SITE(3248))), 2.0) == 0.0)); }); truthy(t5139) ? t5139 : f393(f407(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), TX(61), REG_10108); }); truthy(t5140) ? t5140 : f393(f406(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), TX(61), REG_10108); })) ? 1.0 : 0.0));
}
// moveTo 25967
Value w588(const Call& c) { (void)c;   const Value o_11820 = c.fn->held_()[0]; const double c2_11815 = num(c.fn->held_()[1]); const double d_11816 = num(c.fn->held_()[2]);  Value x_11822 = c[0]; Value y_11823 = c[1]; 
return ({ const Value t7403 = o_11820; ({ Arr* t7404 = array(1); spread(t7404, f587(x_11822, y_11823, c2_11815, d_11816)); const Value t7404r = invoke(t7403, NM(187), SITE(4674), t7404->a, uint32_t(t7404->n)); keep(t7404); t7404r; }); });
}
// arc 25967
Value w592(const Call& c) { (void)c;   const Value o_11820 = c.fn->held_()[0]; const double t_11814 = num(c.fn->held_()[1]); const double c2_11815 = num(c.fn->held_()[2]); const double d_11816 = num(c.fn->held_()[3]);  Value x_11832 = c[0]; Value y_11833 = c[1]; Value r_11834 = c[2]; Value a2_11835 = c[3]; Value b_11836 = c[4]; Value cc_11837 = c[5]; 
return ({ const Value t7410 = o_11820; ({ Arr* t7411 = array(5); spread(t7411, f587(x_11832, y_11833, c2_11815, d_11816)); t7411->push(Value((num(r_11834) / 100.0))); t7411->push(add(a2_11835, Value(t_11814))); t7411->push(add(b_11836, Value(t_11814))); t7411->push(cc_11837); const Value t7411r = invoke(t7410, NM(196), SITE(4678), t7411->a, uint32_t(t7411->n)); keep(t7411); t7411r; }); });
}
// function 27099
Value w670(const Call& c) { (void)c;   const Value A3_12303 = c.fn->held_()[0]; const Value B13_12304 = c.fn->held_()[1]; const Value base10_12037 = c.fn->held_()[2]; const Value ctx_12009 = c.fn->held_()[3]; const Value line9_12292 = c.fn->held_()[4]; const Value tone3_12027 = c.fn->held_()[5]; const double u_12035 = num(c.fn->held_()[6]);   
(void)f666(A3_12303, B13_12304, ctx_12009);
(void)({ const Value t8951 = base10_12037; set(ctx_12009, NM(30), t8951, SITE(5874)); t8951; });
(void)({ const Value t8952 = f667(listed({TX(491), TX(492), TX(493), TX(494)}), A3_12303, ctx_12009, tone3_12027); set(ctx_12009, NM(27), t8952, SITE(5875)); t8952; });
(void)({ const Value t8953 = ctx_12009; ({ const Value t8954[] = {TX(284)}; invoke(t8953, NM(182), SITE(5876), t8954, uint32_t(1)); }); });
(void)f628(Value(0.6), Value(0.8), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8955 = line9_12292; set(ctx_12009, NM(179), t8955, SITE(5877)); t8955; });
(void)({ const Value t8956 = ctx_12009; invoke(t8956, NM(184), SITE(5878), nullptr, uint32_t(0)); });
return undefined;
}
// accordion 34077
Value w864(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value L3_13323 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
Value a2_13389 = listed({add(element(S37_13332, 0.0), Value(0.06)), Value((num(element(S37_13332, 1.0)) - 0.44))}); Value W9_13390 = ({ const Value t12032[] = {Value(0.18), Value(({ Value t12033 = element(L3_13323, 0.0); (num(t12033) - num(element(a2_13389, 0.0))); }))}; call(G.max2_1195, undefined, t12032, uint32_t(2)); });
{ double i_13391 = 0.0;
for (; (i_13391 < 5.0); (i_13391 = (i_13391 + 1.0))) {
(void)({ Value t12038 = ({ Value t12036 = add(element(a2_13389, 0.0), Value(0.06)); add(t12036, Value((({ double t12035 = i_13391; (t12035 * (num(W9_13390) - 0.06)); }) / 5.0))); }); Value t12039 = add(element(a2_13389, 1.0), Value(0.02)); double t12040 = ((num(W9_13390) - 0.06) / 5.0); f795(t12038, t12039, t12040, 0.3, ({ const Value t12037[] = {(truthy(double(i32(i_13391) & i32(1.0))) ? TX(743) : TX(744))}; call(tint4_13327, undefined, t12037, uint32_t(1)); }), Value(false), area5_13330); });
} }
(void)({ Value t12042 = element(a2_13389, 0.0); Value t12043 = element(a2_13389, 1.0); f795(t12042, t12043, 0.08, 0.34, ({ const Value t12041[] = {TX(84)}; call(tint4_13327, undefined, t12041, uint32_t(1)); }), undefined, area5_13330); });
(void)({ Value t12045 = add(element(a2_13389, 0.0), W9_13390); Value t12046 = element(a2_13389, 1.0); f795(t12045, t12046, 0.08, 0.34, ({ const Value t12044[] = {TX(84)}; call(tint4_13327, undefined, t12044, uint32_t(1)); }), undefined, area5_13330); });
return undefined;
}
// gun 34096
Value w869(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value it_13337 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6]; const Value area5_13330 = c.fn->held_()[7];   
(void)({ Value t12065 = listed({listed({Value((num(x_13335) - 0.01)), Value((num(y_13336) - 0.1))}), listed({add(x_13335, Value(0.02)), add(y_13336, Value(0.01))})}); f796(t12065, 0.045, ({ const Value t12064[] = {TX(84)}; call(tint4_13327, undefined, t12064, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)f795(Value((num(x_13335) - 0.04)), y_13336, 0.17, 0.085, it_13337, undefined, area5_13330);
(void)({ Value t12067 = listed({listed({add(x_13335, Value(0.13)), add(y_13336, Value(0.042))}), listed({add(x_13335, Value(0.2)), add(y_13336, Value(0.042))})}); f796(t12067, 0.03, ({ const Value t12066[] = {TX(725)}; call(tint4_13327, undefined, t12066, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// part2 36584
Value f966(Value key7_14136, Value box10_14137, Value f3_14138, Box* c2_14089, Value base10_14097, Value fine_14099, Value near13_14098, Value close3_14100, Value al_14101, Box* A3_14113, Value K_14094) { Globals& G = *now_; 
return ({ const Value t15148[] = {c2_14089->v, add(add(add(add(add(key7_14136, TX(926)), base10_14097), fine_14099), near13_14098), close3_14100), box10_14137, Value(function(w967, "", 1, {Value(reinterpret_cast<uint64_t>(c2_14089), 0), al_14101, Value(reinterpret_cast<uint64_t>(A3_14113), 0), K_14094, f3_14138}, 2))}; call(G.still4_1234, undefined, t15148, uint32_t(4)); });
}
// F7 38072
Value f1012(Value v_14533, Value a2_14534, Value css12_14508, Value I2_14523, Value T5_14501, Value n3_14513) { 
return ({ const Value t16533[] = {f1010(v_14533, T5_14501, n3_14513), a2_14534}; call(css12_14508, undefined, t16533, uint32_t(2)); });
}
// function 38112
Value w1019(const Call& c) { (void)c;   const Value r_14521 = c.fn->held_()[0]; Box* e_14575 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_14576 = c[0]; 
return Value((num(v_14576) * (0.78 + (0.34 * num(({ const Value t16548[] = {Value(70.0), e_14575->v}; call(r_14521, undefined, t16548, uint32_t(2)); }))))));
}
// function 40790
static Sleeper g1253(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15529 = c[0]; 
Value a2_15530 = ({ const Value t19390 = S37_15529; ({ const Value t19391[] = {({ Obj* t19392 = object(5); copyInto(t19392, ({ const Value t19393 = S37_15529; ({ const Value t19394[] = {({ const Value t19395 = S37_15529; ({ const Value t19396[] = {TX(996), TX(40)}; invoke(t19395, NM(1063), SITE(12572), t19396, uint32_t(2)); }); })}; invoke(t19393, NM(696), SITE(12573), t19394, uint32_t(1)); }); })); t19392->put(NM(104), Value(1.0)); t19392->put(NM(105), TX(1325)); t19392->put(NM(94), Value(1.0)); t19392->put(NM(92), TX(1165)); Value{t19392}; }), TX(13)}; invoke(t19390, NM(1064), SITE(12574), t19391, uint32_t(2)); }); });
(void)({ const Value t19397 = TX(1345); set(a2_15530, NM(58), t19397, SITE(12575)); t19397; });
(void)(co_await Each{({ const Value t19398 = a2_15530; ({ const Value t19399[] = {Value((num(get(S37_15529, NM(7), SITE(12576))) - 1.0)), get(S37_15529, NM(139), SITE(12577))}; invoke(t19398, NM(1062), SITE(12578), t19399, uint32_t(2)); }); })});
(void)({ const double t19400 = 1.0; set(a2_15530, NM(145), Value(t19400), SITE(12579)); t19400; });
Value b_15531 = ({ const Value t19401 = S37_15529; ({ const Value t19402[] = {TX(1277), Value((num(get(S37_15529, NM(7), SITE(12580))) - 0.4)), get(S37_15529, NM(139), SITE(12581)), made(SHAPE(238), {TX(587)})}; invoke(t19401, NM(684), SITE(12582), t19402, uint32_t(4)); }); });
{ double i_15533 = 0.0;
for (; (i_15533 < 2.0); (i_15533 = (i_15533 + 1.0))) {
(void)(co_await Each{({ const Value t19404 = a2_15530; ({ const Value t19405[] = {TX(1346), Value(2.4)}; invoke(t19404, NM(1066), SITE(12583), t19405, uint32_t(2)); }); })});
} }
double t_15532 = 0.0;
(void)({ const Value t19406 = S37_15529; ({ const Value t19407[] = {TX(1316), Value((-22.0)), a2_15530}; invoke(t19406, NM(1048), SITE(12584), t19407, uint32_t(3)); }); });
while ((t_15532 < 1.0)) {
{
(void)(t_15532 = ({ double t19408 = t_15532; (t19408 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t19409 = b_15531; const Value t19411 = get(t19409, NM(7), SITE(12585)); const Value t19412 = add(t19411, Value(0.3)); set(t19409, NM(7), t19412, SITE(12586)); t19412; });
(void)({ const double t19413 = (5.0 * t_15532); set(b_15531, NM(664), Value(t19413), SITE(12587)); t19413; });
}
}
(void)({ const bool t19414 = true; set(b_15531, NM(1070), Value(t19414), SITE(12588)); t19414; });
if (truthy(({ const Value t19415 = S37_15529; ({ const Value t19416[] = {Value(0.35)}; invoke(t19415, NM(254), SITE(12589), t19416, uint32_t(1)); }); }))) {
{
(void)({ const Value t19417 = S37_15529; ({ const Value t19418[] = {TX(1347), Value((-10.0)), made(SHAPE(246), {add(get(S37_15529, NM(7), SITE(12590)), Value(9.0)), get(G.Z_1493, NM(367), SITE(12591))})}; invoke(t19417, NM(1048), SITE(12592), t19418, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19419 = a2_15530; ({ const Value t19420[] = {TX(1259), Value(2.0)}; invoke(t19419, NM(1066), SITE(12593), t19420, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19421 = a2_15530; ({ const Value t19422[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t19421, NM(581), SITE(12594), t19422, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t19423 = a2_15530; ({ const Value t19424[] = {TX(1006), Value(3.0)}; invoke(t19423, NM(1066), SITE(12595), t19424, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19425 = a2_15530; ({ const Value t19426[] = {Value(1.0)}; invoke(t19425, NM(581), SITE(12596), t19426, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1253(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1253(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41056
static Sleeper g1301(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15625 = c[0]; 
Value a2_15626 = ({ const Value t19965 = S37_15625; ({ const Value t19966[] = {TX(995), ({ const Value t19967 = S37_15625; ({ const Value t19968[] = {TX(13), TX(9)}; invoke(t19967, NM(1063), SITE(12988), t19968, uint32_t(2)); }); })}; invoke(t19965, NM(1064), SITE(12989), t19966, uint32_t(2)); }); });
(void)({ const Value t19969 = TX(1373); set(a2_15626, NM(58), t19969, SITE(12990)); t19969; });
(void)({ const Value t19971 = ({ const Value t19970 = TX(1252); set(a2_15626, NM(144), t19970, SITE(12991)); t19970; }); set(a2_15626, NM(487), t19971, SITE(12992)); t19971; });
(void)(co_await Each{({ const Value t19972 = a2_15626; ({ const Value t19973[] = {get(S37_15625, NM(7), SITE(12993)), get(S37_15625, NM(139), SITE(12994)), made(SHAPE(234), {Value(true), Value(0.8)})}; invoke(t19972, NM(1062), SITE(12995), t19973, uint32_t(3)); }); })});
Value b_15627 = ({ const Value t19974 = S37_15625; ({ const Value t19975[] = {TX(1008)}; invoke(t19974, NM(1064), SITE(12996), t19975, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19976 = b_15627; ({ const Value t19977[] = {add(get(S37_15625, NM(7), SITE(12997)), Value(1.0)), get(S37_15625, NM(139), SITE(12998))}; invoke(t19976, NM(1062), SITE(12999), t19977, uint32_t(2)); }); })});
(void)({ const double t19978 = 1.0; set(a2_15626, NM(145), Value(t19978), SITE(13000)); t19978; });
(void)({ const double t19979 = (-1.0); set(b_15627, NM(145), Value(t19979), SITE(13001)); t19979; });
(void)(co_await Each{({ const Value t19980 = b_15627; ({ const Value t19981[] = {TX(800), Value(2.0)}; invoke(t19980, NM(1066), SITE(13002), t19981, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19982 = b_15627; ({ const Value t19983[] = {TX(1320), Value(3.0)}; invoke(t19982, NM(1066), SITE(13003), t19983, uint32_t(2)); }); })});
(void)({ const Value t19984 = S37_15625; ({ const Value t19985[] = {TX(1283), Value((-24.0)), b_15627}; invoke(t19984, NM(1048), SITE(13004), t19985, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19986 = b_15627; ({ const Value t19987[] = {TX(1252), Value(1.5), made(SHAPE(140), {TX(1374)})}; invoke(t19986, NM(1066), SITE(13005), t19987, uint32_t(3)); }); })});
Value hi_15628 = (equal(get(get(S37_15625, NM(1015), SITE(13006)), NM(161), SITE(13007)), TX(1150)) ? TX(1138) : TX(1358));
(void)(co_await Each{({ const Value t19988 = S37_15625; ({ const Value t19989[] = {({ const Value t19990 = a2_15626; ({ const Value t19991[] = {hi_15628, Value(2.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t19990, NM(1066), SITE(13008), t19991, uint32_t(3)); }); }), ({ const Value t19992 = b_15627; ({ const Value t19993[] = {hi_15628, Value(2.0)}; invoke(t19992, NM(1066), SITE(13009), t19993, uint32_t(2)); }); })}; invoke(t19988, NM(300), SITE(13010), t19989, uint32_t(2)); }); })});
(void)({ const Value t19994 = S37_15625; ({ const Value t19995[] = {({ const Value t19996 = b_15627; invoke(t19996, NM(581), SITE(13011), nullptr, uint32_t(0)); })}; invoke(t19994, NM(343), SITE(13012), t19995, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19997 = a2_15626; ({ const Value t19998[] = {Value(0.0), made(SHAPE(234), {Value(true), Value(0.8)})}; invoke(t19997, NM(581), SITE(13013), t19998, uint32_t(2)); }); })});
co_return undefined;
}
Value w1301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41952
Value w1430(const Call& c) { (void)c;     Value a2_15913 = c[0]; 
return ({ const Value t21978 = a2_15913; ({ const Value t21979[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t21978, NM(581), SITE(14328), t21979, uint32_t(2)); }); });
}
// function 42415
static Sleeper g1469(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15999 = c[0]; 
Value w_16000 = ({ const Value t22929 = S37_15999; ({ const Value t22930[] = {TX(1240), TX(9)}; invoke(t22929, NM(1064), SITE(15000), t22930, uint32_t(2)); }); }); Value b_16001 = (co_await Each{({ const Value t22931[] = {S37_15999, w_16000, add(get(S37_15999, NM(7), SITE(15001)), Value(0.8))}; call(G.bring_6625, undefined, t22931, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22932 = w_16000; ({ const Value t22933[] = {Value(1.0)}; invoke(t22932, NM(581), SITE(15002), t22933, uint32_t(1)); }); })});
Value k_16002 = ({ const Value t22934 = S37_15999; ({ const Value t22935[] = {TX(1486), null, made(SHAPE(289), {Value((num(element(get(S37_15999, NM(348), SITE(15003)), 0.0)) - 2.0)), Value((num(get(S37_15999, NM(139), SITE(15004))) - 0.05)), Value(2.0)})}; invoke(t22934, NM(1065), SITE(15005), t22935, uint32_t(3)); }); }); Value l_16003 = ({ const Value t22936[] = {S37_15999, TX(1008), Value(2.0), TX(9)}; call(G.group3_1478, undefined, t22936, uint32_t(4)); });
(void)({ const Value t22937 = S37_15999; ({ const Value t22938[] = {({ const Value t22939 = S37_15999; ({ Arr* t22940 = array(1); spread(t22940, ({ const Value t22941 = l_16003; ({ const Value t22942[] = {Value(function(w1470, "", 2, {S37_15999}, 2))}; invoke(t22941, NM(16), SITE(15006), t22942, uint32_t(1)); }); })); const Value t22940r = invoke(t22939, NM(300), SITE(15007), t22940->a, uint32_t(t22940->n)); keep(t22940); t22940r; }); })}; invoke(t22937, NM(343), SITE(15008), t22938, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22943 = k_16002; ({ const Value t22944[] = {Value((num(get(S37_15999, NM(7), SITE(15009))) - 0.5)), get(S37_15999, NM(139), SITE(15010)), made(SHAPE(229), {Value(1.2)})}; invoke(t22943, NM(1062), SITE(15011), t22944, uint32_t(3)); }); })});
(void)({ const Value t22945 = S37_15999; ({ const Value t22946[] = {TX(1318), Value((-10.0)), element(l_16003, 0.0)}; invoke(t22945, NM(1048), SITE(15012), t22946, uint32_t(3)); }); });
(void)({ const Value t22947 = S37_15999; ({ const Value t22948[] = {({ const Value t22949 = element(l_16003, 0.0); ({ const Value t22950[] = {TX(946), Value(8.0), made(SHAPE(257), {TX(68), Value((-1.0))})}; invoke(t22949, NM(1066), SITE(15013), t22950, uint32_t(3)); }); })}; invoke(t22947, NM(343), SITE(15014), t22948, uint32_t(1)); }); });
(void)({ const Value t22951 = S37_15999; ({ const Value t22952[] = {({ const Value t22953 = element(l_16003, 1.0); ({ const Value t22954[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22953, NM(581), SITE(15015), t22954, uint32_t(2)); }); })}; invoke(t22951, NM(343), SITE(15016), t22952, uint32_t(1)); }); });
(void)({ const Value t22955 = S37_15999; ({ const Value t22956[] = {TX(1476), Value((-8.0)), k_16002}; invoke(t22955, NM(1048), SITE(15017), t22956, uint32_t(3)); }); });
(void)({ const Value t22957 = S37_15999; ({ const Value t22958[] = {TX(1299), Value((-10.0)), b_16001, Value(0.6)}; invoke(t22957, NM(1048), SITE(15018), t22958, uint32_t(4)); }); });
(void)({ const double t22959 = 1.0; set(b_16001, NM(1086), Value(t22959), SITE(15019)); t22959; });
(void)({ const double t22960 = 1.0; set(k_16002, NM(916), Value(t22960), SITE(15020)); t22960; });
(void)(co_await Each{({ const Value t22961 = S37_15999; ({ const Value t22962[] = {({ const Value t22963 = S37_15999; ({ const Value t22964[] = {Value(9.0), Value(15.0)}; invoke(t22963, NM(146), SITE(15021), t22964, uint32_t(2)); }); })}; invoke(t22961, NM(1001), SITE(15022), t22962, uint32_t(1)); }); })});
(void)({ const double t22965 = 0.0; set(k_16002, NM(916), Value(t22965), SITE(15023)); t22965; });
(void)(co_await Each{({ const Value t22966 = S37_15999; ({ const Value t22967[] = {Value(function(w1471, "", 0, {S37_15999}, 2)), Value(5.0)}; invoke(t22966, NM(1077), SITE(15024), t22967, uint32_t(2)); }); })});
(void)({ const Value t22968 = S37_15999; ({ const Value t22969[] = {TX(1476), Value((-8.0)), k_16002}; invoke(t22968, NM(1048), SITE(15025), t22969, uint32_t(3)); }); });
(void)({ const Value t22970 = S37_15999; ({ const Value t22971[] = {({ const Value t22972 = element(l_16003, 0.0); ({ const Value t22973[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22972, NM(581), SITE(15026), t22973, uint32_t(2)); }); })}; invoke(t22970, NM(343), SITE(15027), t22971, uint32_t(1)); }); });
(void)({ const double t22974 = (-1.0); set(k_16002, NM(145), Value(t22974), SITE(15028)); t22974; });
(void)(co_await Each{({ const Value t22975 = k_16002; ({ const Value t22976[] = {Value((num(element(get(S37_15999, NM(348), SITE(15029)), 0.0)) - 3.0)), get(S37_15999, NM(139), SITE(15030)), made(SHAPE(229), {Value(3.0)})}; invoke(t22975, NM(1062), SITE(15031), t22976, uint32_t(3)); }); })});
(void)({ const bool t22977 = true; set(k_16002, NM(1070), Value(t22977), SITE(15032)); t22977; });
Value m3_16004 = ({ const Value t22978 = S37_15999; ({ const Value t22979[] = {TX(1240), TX(9)}; invoke(t22978, NM(1064), SITE(15033), t22979, uint32_t(2)); }); });
(void)({ const Value t22980 = TX(952); set(m3_16004, NM(58), t22980, SITE(15034)); t22980; });
(void)(co_await Each{({ const Value t22981 = m3_16004; ({ const Value t22982[] = {add(get(S37_15999, NM(7), SITE(15035)), Value(1.5)), get(S37_15999, NM(139), SITE(15036))}; invoke(t22981, NM(1062), SITE(15037), t22982, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22983 = m3_16004; ({ const Value t22984[] = {TX(1259), Value(2.0)}; invoke(t22983, NM(1066), SITE(15038), t22984, uint32_t(2)); }); })});
(void)({ const double t22985 = 0.0; set(b_16001, NM(1086), Value(t22985), SITE(15039)); t22985; });
(void)(co_await Each{({ const Value t22986 = m3_16004; ({ const Value t22987[] = {TX(953), Value(5.0)}; invoke(t22986, NM(1066), SITE(15040), t22987, uint32_t(2)); }); })});
(void)({ const Value t22988 = ({ 0.0; undefined; }); set(m3_16004, NM(58), t22988, SITE(15041)); t22988; });
(void)(co_await Each{({ const Value t22989[] = {S37_15999, m3_16004, b_16001}; call(G.takeIn_6626, undefined, t22989, uint32_t(3)); })});
co_return undefined;
}
Value w1469(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1469(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42533
static Sleeper g1483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_16034 = c.fn->held_()[0]; const Value v_16030 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23167 = a2_16034; ({ const Value t23168[] = {get(v_16030, NM(7), SITE(15172)), get(v_16030, NM(115), SITE(15173)), made(SHAPE(240), {Value(true)})}; invoke(t23167, NM(1062), SITE(15174), t23168, uint32_t(3)); }); })});
(void)({ const bool t23169 = true; set(a2_16034, NM(1070), Value(t23169), SITE(15175)); t23169; });
co_return undefined;
}
Value w1483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lob 43354
static Sleeper g1581(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16295 = c[0]; Value p_16296 = c[1]; Value x12_16297 = c[2]; Value up1_16298 = c[3]; Value high4_16299 = c[4]; 
Value x02_16300 = get(p_16296, NM(7), SITE(16220)); Value u0_16301 = ({ const Value t24816 = get(p_16296, NM(664), SITE(16221)); truthy(t24816) ? t24816 : Value(0.0); }); double g_16302 = 1.62; double T1_16303 = std::sqrt(((2.0 * num(high4_16299)) / g_16302)); double T22_16304 = std::sqrt(((2.0 * (num(add(high4_16299, u0_16301)) - num(up1_16298))) / g_16302)); double T5_16305 = (T1_16303 + T22_16304); double v_16306 = (g_16302 * T1_16303);
double t_16307 = 0.0;
while ((t_16307 < T5_16305)) {
{
(void)(t_16307 = Jmin(T5_16305, num(({ double t24817 = t_16307; add(Value(t24817), (co_await Rest{undefined})); }))));
(void)({ const Value t24819 = add(x02_16300, Value((({ double t24818 = (num(x12_16297) - num(x02_16300)); (t24818 * t_16307); }) / T5_16305))); set(p_16296, NM(7), t24819, SITE(16222)); t24819; });
(void)({ const double t24823 = ({ Value t24822 = (less(up1_16298, u0_16301, 0) ? up1_16298 : Value(0.0)); Jmax(num(t24822), ({ Value t24821 = add(u0_16301, Value((v_16306 * t_16307))); (num(t24821) - ({ double t24820 = ((g_16302 / 2.0) * t_16307); (t24820 * t_16307); })); })); }); set(p_16296, NM(664), Value(t24823), SITE(16223)); t24823; });
}
}
(void)({ const Value t24824 = up1_16298; set(p_16296, NM(664), t24824, SITE(16224)); t24824; });
co_return Value(T5_16305);
}
Value w1581(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1581(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43402
static Sleeper g1588(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16335 = c[0]; 
Value a2_16336 = ({ const Value t24915 = S37_16335; ({ const Value t24916[] = {({ const Value t24917 = S37_16335; ({ const Value t24918[] = {TX(1219), TX(996)}; invoke(t24917, NM(1063), SITE(16272), t24918, uint32_t(2)); }); }), TX(13)}; invoke(t24915, NM(1064), SITE(16273), t24916, uint32_t(2)); }); }); Value b_16337 = ({ const Value t24919 = S37_16335; ({ const Value t24920[] = {({ const Value t24921 = S37_16335; ({ const Value t24922[] = {TX(40), TX(995), TX(1042)}; invoke(t24921, NM(1063), SITE(16274), t24922, uint32_t(3)); }); }), TX(9)}; invoke(t24919, NM(1064), SITE(16275), t24920, uint32_t(2)); }); }); Value p_16338 = ({ const Value t24923 = S37_16335; ({ const Value t24924[] = {({ const Value t24925 = S37_16335; ({ const Value t24926[] = {G.DOGS_1488}; invoke(t24925, NM(1063), SITE(16276), t24926, uint32_t(1)); }); }), a2_16336}; invoke(t24923, NM(1065), SITE(16277), t24924, uint32_t(2)); }); }); Value q2_16339 = ({ const Value t24927 = S37_16335; ({ const Value t24928[] = {({ const Value t24929 = S37_16335; ({ const Value t24930[] = {G.DOGS_1488}; invoke(t24929, NM(1063), SITE(16278), t24930, uint32_t(1)); }); }), b_16337}; invoke(t24927, NM(1065), SITE(16279), t24928, uint32_t(2)); }); });
(void)({ const Value t24932 = ({ const Value t24931 = ({ 0.0; undefined; }); set(b_16337, NM(58), t24931, SITE(16280)); t24931; }); set(a2_16336, NM(58), t24932, SITE(16281)); t24932; });
(void)(co_await Each{({ const Value t24933 = S37_16335; ({ const Value t24934[] = {({ const Value t24935 = a2_16336; ({ const Value t24936[] = {Value((num(get(S37_16335, NM(7), SITE(16282))) - 1.2)), get(S37_16335, NM(139), SITE(16283)), G.slow2_1487}; invoke(t24935, NM(1062), SITE(16284), t24936, uint32_t(3)); }); }), ({ const Value t24937 = b_16337; ({ const Value t24938[] = {add(get(S37_16335, NM(7), SITE(16285)), Value(1.2)), get(S37_16335, NM(139), SITE(16286)), G.slow2_1487}; invoke(t24937, NM(1062), SITE(16287), t24938, uint32_t(3)); }); })}; invoke(t24933, NM(300), SITE(16288), t24934, uint32_t(2)); }); })});
(void)({ const bool t24940 = ({ const bool t24939 = true; set(q2_16339, NM(1067), Value(t24939), SITE(16289)); t24939; }); set(p_16338, NM(1067), Value(t24940), SITE(16290)); t24940; });
(void)(co_await Each{({ const Value t24941 = S37_16335; ({ const Value t24942[] = {({ const Value t24943 = p_16338; ({ const Value t24944[] = {Value((num(get(S37_16335, NM(7), SITE(16291))) - 0.45)), Value((num(get(S37_16335, NM(139), SITE(16292))) - 0.1)), made(SHAPE(229), {Value(0.7)})}; invoke(t24943, NM(1062), SITE(16293), t24944, uint32_t(3)); }); }), ({ const Value t24945 = q2_16339; ({ const Value t24946[] = {add(get(S37_16335, NM(7), SITE(16294)), Value(0.45)), Value((num(get(S37_16335, NM(139), SITE(16295))) - 0.1)), made(SHAPE(229), {Value(0.7)})}; invoke(t24945, NM(1062), SITE(16296), t24946, uint32_t(3)); }); })}; invoke(t24941, NM(300), SITE(16297), t24942, uint32_t(2)); }); })});
(void)({ const double t24947 = 1.0; set(p_16338, NM(145), Value(t24947), SITE(16298)); t24947; });
(void)({ const double t24948 = (-1.0); set(q2_16339, NM(145), Value(t24948), SITE(16299)); t24948; });
(void)({ const double t24950 = ({ const double t24949 = 9.0; set(q2_16339, NM(909), Value(t24949), SITE(16300)); t24949; }); set(p_16338, NM(909), Value(t24950), SITE(16301)); t24950; });
(void)(co_await Each{({ const Value t24951[] = {S37_16335, a2_16336, b_16337, ({ const Value t24952 = S37_16335; ({ const Value t24953[] = {Value(9.0), Value(18.0)}; invoke(t24952, NM(146), SITE(16302), t24953, uint32_t(2)); }); })}; call(G.chat_6633, undefined, t24951, uint32_t(4)); })});
(void)({ const bool t24955 = ({ const bool t24954 = false; set(q2_16339, NM(1067), Value(t24954), SITE(16303)); t24954; }); set(p_16338, NM(1067), Value(t24955), SITE(16304)); t24955; });
(void)({ const double t24957 = ({ const double t24956 = 5.0; set(q2_16339, NM(909), Value(t24956), SITE(16305)); t24956; }); set(p_16338, NM(909), Value(t24957), SITE(16306)); t24957; });
(void)(co_await Each{({ const Value t24958 = S37_16335; ({ const Value t24959[] = {({ const Value t24960 = a2_16336; ({ const Value t24961[] = {Value(1.0), G.slow2_1487}; invoke(t24960, NM(581), SITE(16307), t24961, uint32_t(2)); }); }), ({ const Value t24962 = b_16337; ({ const Value t24963[] = {Value((-1.0)), G.slow2_1487}; invoke(t24962, NM(581), SITE(16308), t24963, uint32_t(2)); }); })}; invoke(t24958, NM(300), SITE(16309), t24959, uint32_t(2)); }); })});
co_return undefined;
}
Value w1588(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1588(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43665
static Sleeper g1616(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16420 = c[0]; 
Value l_16421 = ({ const Value t25565[] = {S37_16420, listed({TX(1276), TX(1045)}), Value(2.0)}; call(G.group4_1489, undefined, t25565, uint32_t(3)); });
(void)(co_await Each{({ const Value t25566 = S37_16420; ({ const Value t25567[] = {({ const Value t25568 = element(l_16421, 0.0); ({ const Value t25569[] = {Value((num(get(S37_16420, NM(7), SITE(16678))) - 0.7)), get(S37_16420, NM(139), SITE(16679)), G.slow2_1487}; invoke(t25568, NM(1062), SITE(16680), t25569, uint32_t(3)); }); }), ({ const Value t25570 = element(l_16421, 1.0); ({ const Value t25571[] = {add(get(S37_16420, NM(7), SITE(16681)), Value(0.8)), get(S37_16420, NM(139), SITE(16682)), G.slow2_1487}; invoke(t25570, NM(1062), SITE(16683), t25571, uint32_t(3)); }); })}; invoke(t25566, NM(300), SITE(16684), t25567, uint32_t(2)); }); })});
(void)({ const double t25572 = 1.0; set(element(l_16421, 0.0), NM(145), Value(t25572), SITE(16685)); t25572; });
(void)({ const double t25573 = (-1.0); set(element(l_16421, 1.0), NM(145), Value(t25573), SITE(16686)); t25573; });
Value T5_16422 = Value(array());
{ double i_16423 = 0.0;
for (; (i_16423 < 7.0); (i_16423 = (i_16423 + 1.0))) {
{
(void)(co_await Each{({ const Value t25575 = element(l_16421, double(i32(i_16423) & i32(1.0))); ({ const Value t25576[] = {TX(212), Value(1.6)}; invoke(t25575, NM(1066), SITE(16687), t25576, uint32_t(2)); }); })});
(void)({ const Value t25577 = T5_16422; ({ const Value t25578[] = {({ const Value t25579 = S37_16420; ({ const Value t25580[] = {TX(98), ({ Value t25583 = get(S37_16420, NM(7), SITE(16688)); add(t25583, ({ const Value t25581 = S37_16420; ({ const Value t25582[] = {Value((-0.03)), Value(0.03)}; invoke(t25581, NM(146), SITE(16689), t25582, uint32_t(2)); }); })); }), Value((num(get(S37_16420, NM(139), SITE(16690))) - 0.05)), made(SHAPE(315), {Value((i_16423 * 0.19)), Value((1.0 - (i_16423 * 0.06))), ({ const Value t25584 = S37_16420; ({ const Value t25585[] = {TX(1610), TX(1611), TX(1612)}; invoke(t25584, NM(1063), SITE(16691), t25585, uint32_t(3)); }); })})}; invoke(t25579, NM(684), SITE(16692), t25580, uint32_t(4)); }); })}; invoke(t25577, NM(2), SITE(16693), t25578, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25586 = element(l_16421, double(i32(i_16423) & i32(1.0))); ({ const Value t25587[] = {((i_16423 > 3.0) ? TX(361) : TX(1252)), Value(1.2)}; invoke(t25586, NM(1066), SITE(16694), t25587, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t25588 = S37_16420; ({ const Value t25589[] = {({ const Value t25590 = element(l_16421, 0.0); ({ const Value t25591[] = {TX(1113), Value(2.0)}; invoke(t25590, NM(1066), SITE(16695), t25591, uint32_t(2)); }); }), ({ const Value t25592 = element(l_16421, 1.0); ({ const Value t25593[] = {TX(946), Value(2.0), made(SHAPE(140), {TX(950)})}; invoke(t25592, NM(1066), SITE(16696), t25593, uint32_t(3)); }); })}; invoke(t25588, NM(300), SITE(16697), t25589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25594 = element(l_16421, 1.0); ({ const Value t25595[] = {TX(1252), Value(1.0)}; invoke(t25594, NM(1066), SITE(16698), t25595, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25596 = S37_16420; ({ Arr* t25597 = array(2); t25597->push(({ const Value t25598 = element(l_16421, 0.0); ({ const Value t25599[] = {TX(1259), Value(2.6)}; invoke(t25598, NM(1066), SITE(16699), t25599, uint32_t(2)); }); })); spread(t25597, ({ const Value t25600 = T5_16422; ({ const Value t25601[] = {Value(function(w1617, "", 2, {S37_16420}, 2))}; invoke(t25600, NM(16), SITE(16700), t25601, uint32_t(1)); }); })); const Value t25597r = invoke(t25596, NM(300), SITE(16701), t25597->a, uint32_t(t25597->n)); keep(t25597); t25597r; }); })});
(void)({ const Value t25602 = S37_16420; ({ const Value t25603[] = {TX(1290), Value((-20.0)), element(l_16421, 1.0)}; invoke(t25602, NM(1048), SITE(16702), t25603, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25604 = S37_16420; ({ Arr* t25605 = array(1); spread(t25605, ({ const Value t25606 = l_16421; ({ const Value t25607[] = {Value(function(w1618, "", 1, {}, 2))}; invoke(t25606, NM(16), SITE(16703), t25607, uint32_t(1)); }); })); const Value t25605r = invoke(t25604, NM(300), SITE(16704), t25605->a, uint32_t(t25605->n)); keep(t25605); t25605r; }); })});
(void)({ const Value t25608 = T5_16422; ({ const Value t25609[] = {Value(function(w1619, "", 1, {S37_16420}, 2))}; invoke(t25608, NM(21), SITE(16705), t25609, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25610 = S37_16420; ({ Arr* t25611 = array(1); spread(t25611, ({ const Value t25612 = l_16421; ({ const Value t25613[] = {Value(function(w1620, "", 1, {}, 2))}; invoke(t25612, NM(16), SITE(16706), t25613, uint32_t(1)); }); })); const Value t25611r = invoke(t25610, NM(300), SITE(16707), t25611->a, uint32_t(t25611->n)); keep(t25611); t25611r; }); })});
co_return undefined;
}
Value w1616(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1616(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45243
Value w1660(const Call& c) { (void)c;     Value a2_16601 = c[0]; 
return ({ const Value t26637 = a2_16601; ({ const Value t26638[] = {TX(1006), Value(2.4), made(SHAPE(231), {Value(1.0)})}; invoke(t26637, NM(1066), SITE(17387), t26638, uint32_t(3)); }); });
}
// outline 49048
Value f1788(Value p_17227, double n3_17228) { if (missing(n3_17228)) n3_17228 = 22.0; 
Value out10_17229 = Value(array());
{ double i_17230 = 0.0;
for (; (i_17230 < n3_17228); (i_17230 = (i_17230 + 1.0))) {
{
double a2_17231 = ((i_17230 / n3_17228) * 6.283185); double c2_17232 = (std::cos(a2_17231) * num(get(p_17227, NM(4), SITE(19037)))); double s2_17233 = (std::sin(a2_17231) * num(get(p_17227, NM(59), SITE(19038))));
double lo_17234 = 0.0; double hi_17235 = 0.125;
{ double u_17236 = 1.0;
for (; (u_17236 > 0.0); (void)(u_17236 = (u_17236 - 0.125))) {
if (({ double t28631 = (c2_17232 * u_17236); double t28632 = (s2_17233 * u_17236); f1786(p_17227, t28631, t28632, get(p_17227, NM(644), SITE(19039))); })) {
{
(void)(lo_17234 = u_17236);
(void)(hi_17235 = Jmin(1.0, (u_17236 + 0.125)));
break;
}
}
} }
{ double k_17237 = 0.0;
for (; (k_17237 < 3.0); (k_17237 = (k_17237 + 1.0))) {
{
double u_17238 = (({ double t28634 = lo_17234; (t28634 + hi_17235); }) / 2.0);
if (f1786(p_17227, (c2_17232 * u_17238), (s2_17233 * u_17238), get(p_17227, NM(644), SITE(19040)))) {
(void)(lo_17234 = u_17238);
} else {
(void)(hi_17235 = u_17238);
}
}
} }
(void)({ const Value t28635 = out10_17229; ({ const Value t28636[] = {listed({Value((c2_17232 * lo_17234)), Value((s2_17233 * lo_17234))})}; invoke(t28635, NM(2), SITE(19041), t28636, uint32_t(1)); }); });
}
} }
return out10_17229;
}
// rays 50406
Value f1808(Value K_17603, Value H6_17604) { Globals& G = *now_; 
const Value t29171 = K_17603; needObject(t29171); Value c2_17605 = get(t29171, NM(160), SITE(19162)); Value L3_17606 = get(t29171, NM(192), SITE(19163)); Value box10_17607 = get(t29171, NM(113), SITE(19164)); Value right_17608 = get(t29171, NM(327), SITE(19165)); Value yh_17609 = get(t29171, NM(776), SITE(19166)); Value f3_17610 = get(t29171, NM(202), SITE(19167)); Value here3_17611 = get(t29171, NM(151), SITE(19168)); Value world_17612 = get(t29171, NM(150), SITE(19169)); Value st4_17613 = get(t29171, NM(152), SITE(19170)); Value s2_17614 = get(t29171, NM(78), SITE(19171)); Value a2_17615 = ({ Value t29173; t29173 = ({ const Value t29174 = get(H6_17604, NM(121), SITE(19172)); if (t29174.none()) goto L29172; get(t29174, NM(126), SITE(19173)); }); L29172: t29173; });
(void)({ const Value t29175 = null; set(H6_17604, NM(817), t29175, SITE(19174)); t29175; });
if ((!truthy(a2_17615) || !truthy(call(G.DOM7_1667, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_17616 = ({ const Value t29176[] = {({ Value t29178 = ({ Value t29177 = get(a2_17615, NM(1182), SITE(19175)); add(t29177, get(a2_17615, NM(690), SITE(19176))); }); add(t29178, Value((0.6 * num(get(a2_17615, NM(1183), SITE(19177)))))); })}; call(G.clamp4_256, undefined, t29176, uint32_t(1)); }); Value cl_17617 = get(here3_17611, NM(207), SITE(19178)); Value el2_17618 = get(L3_17606, NM(350), SITE(19179));
double on13_17619 = ({ double t29199 = ({ double t29196 = ({ double t29193 = ({ double t29191 = ({ double t29190 = ({ double t29188 = ({ double t29186 = ({ double t29185 = ({ Value t29181 = ({ const Value t29179[] = {cl_17617, Value(0.28), Value(0.55)}; call(G.ease_259, undefined, t29179, uint32_t(3)); }); (num(t29181) * (1.0 - num(({ const Value t29180[] = {cl_17617, Value(0.9), Value(1.0)}; call(G.ease_259, undefined, t29180, uint32_t(3)); })))); }); (t29185 * num(({ const Value t29182[] = {({ const Value t29183[] = {get(world_17612, NM(137), SITE(19180)), Value(881.0), Value(({ double t29184 = (num(get(st4_17613, NM(153), SITE(19181))) * 0.8); (t29184 + (num(s2_17614) / 40000.0)); }))}; call(G.noise_261, undefined, t29183, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_259, undefined, t29182, uint32_t(3)); }))); }); Jmax(t29186, (num(lid6_17616) * 0.95)); }); (t29188 * num(({ const Value t29187[] = {el2_17618, Value((-0.6)), Value(3.0)}; call(G.ease_259, undefined, t29187, uint32_t(3)); }))); }); (t29190 * (1.0 - num(({ const Value t29189[] = {el2_17618, Value(34.0), Value(52.0)}; call(G.ease_259, undefined, t29189, uint32_t(3)); })))); }); (t29191 * (1.0 - num(get(L3_17606, NM(1184), SITE(19182))))); }); (t29193 * (1.0 - (0.75 * num(({ const Value t29192 = get(here3_17611, NM(134), SITE(19183)); truthy(t29192) ? t29192 : Value(0.0); }))))); }); (t29196 * (1.0 - num(({ const Value t29194[] = {({ const Value t29195 = get(here3_17611, NM(210), SITE(19184)); truthy(t29195) ? t29195 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_259, undefined, t29194, uint32_t(3)); })))); }); (t29199 * (truthy(get(({ const Value t29198 = ({ Value t29197 = get(get(world_17612, NM(79), SITE(19185)), NM(419), SITE(19186)); element(t29197, get(here3_17611, NM(404), SITE(19187))); }); truthy(t29198) ? t29198 : Value(object()); }), NM(509), SITE(19188))) ? 0.6 : 1.0)); });
if (((on13_17619 < 0.02) || ((num(yh_17609) - num(get(box10_17607, NM(8), SITE(19189)))) < 20.0))) {
return undefined;
}
Value P15_17620 = ({ const Value t29200[] = {K_17603}; call(G.place2_1666, undefined, t29200, uint32_t(1)); });
if (less(get(P15_17620, NM(218), SITE(19190)), Value(0.0), 2)) {
return undefined;
}
double w_17621 = (num(right_17608) - num(get(box10_17607, NM(7), SITE(19191)))); double h4_17622 = (num(yh_17609) - num(get(box10_17607, NM(8), SITE(19192)))); double kx2_17623 = (G.GW_1658 / w_17621); double ky2_17624 = (G.GH_1659 / h4_17622); Value q2_17625 = ({ const Value t29202 = H6_17604; Value t29201 = get(t29202, NM(1185), SITE(19193)); if (!truthy(t29201)) { t29201 = made(SHAPE(338), {({ const Value t29203[] = {Value(({ double t29204 = G.GW_1658; (t29204 * G.GH_1659); }))}; construct(global(NM(540), SITE(19195)), t29203, uint32_t(1)); }), ({ const Value t29205[] = {Value(({ double t29206 = G.GW_1658; (t29206 * G.GH_1659); }))}; construct(global(NM(540), SITE(19196)), t29205, uint32_t(1)); }), ({ const Value t29207[] = {Value(({ double t29208 = G.GW_1658; (t29208 * G.GH_1659); }))}; construct(global(NM(540), SITE(19197)), t29207, uint32_t(1)); }), ({ const Value t29209[] = {Value(({ double t29210 = G.GW_1658; (t29210 * G.GH_1659); }))}; construct(global(NM(540), SITE(19198)), t29209, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t29202, NM(1185), t29201, SITE(19194)); } t29201; });
if (!truthy(get(q2_17625, NM(831), SITE(19199)))) {
{
(void)({ const Value t29211 = ({ double t29215 = G.GW_1658; f1806(Value(t29215), Value(G.GH_1659), undefined, undefined); }); const Value t29212 = t29211; needObject(t29212); ({ const Value t29213 = get(t29212, NM(831), SITE(19200)); set(q2_17625, NM(831), t29213, SITE(19201)); t29213; }); ({ const Value t29214 = get(t29212, NM(266), SITE(19202)); set(q2_17625, NM(266), t29214, SITE(19203)); t29214; }); t29211; });
(void)({ const Value t29221 = ({ Value t29217; t29217 = ({ const Value t29218 = get(q2_17625, NM(266), SITE(19204)); const Value t29219 = get(t29218, NM(791), SITE(19205)); if (t29219.none()) goto L29216; ({ const Value t29220[] = {Value(G.GW_1658), Value(G.GH_1659)}; call(t29219, t29218, t29220, uint32_t(2)); }); }); L29216: t29217; }); set(q2_17625, NM(1186), t29221, SITE(19206)); t29221; });
(void)({ const Value t29222 = ({ double t29226 = G.PW_1660; f1806(Value(t29226), Value(G.PH_1661), undefined, undefined); }); const Value t29223 = t29222; needObject(t29223); ({ const Value t29224 = get(t29223, NM(831), SITE(19207)); set(q2_17625, NM(488), t29224, SITE(19208)); t29224; }); ({ const Value t29225 = get(t29223, NM(266), SITE(19209)); set(q2_17625, NM(1187), t29225, SITE(19210)); t29225; }); t29222; });
(void)({ const Value t29232 = ({ Value t29228; t29228 = ({ const Value t29229 = get(q2_17625, NM(1187), SITE(19211)); const Value t29230 = get(t29229, NM(791), SITE(19212)); if (t29230.none()) goto L29227; ({ const Value t29231[] = {Value(G.PW_1660), Value(G.PH_1661)}; call(t29230, t29229, t29231, uint32_t(2)); }); }); L29227: t29228; }); set(q2_17625, NM(1188), t29232, SITE(19213)); t29232; });
}
}
if (!truthy(({ Value t29234; t29234 = ({ const Value t29235 = get(q2_17625, NM(1186), SITE(19214)); if (t29235.none()) goto L29233; get(t29235, NM(587), SITE(19215)); }); L29233: t29234; }))) {
return undefined;
}
if (truthy(({ const bool t29238 = ({ double t29237 = ({ Value t29236 = get(H6_17604, NM(146), SITE(19216)); (num(t29236) - num(get(q2_17625, NM(146), SITE(19217)))); }); (t29237 >= G.EVERY3_1663); }); t29238 ? Value(t29238) : get(get(H6_17604, NM(1189), SITE(19218)), NM(1090), SITE(19219)); }))) {
{
double dt_17627 = ({ Value t29239 = get(K_17603, NM(154), SITE(19220)); (num(t29239) - num(get(q2_17625, NM(154), SITE(19221)))); }); Value whole3_17628 = ({ const bool t29240 = (!((dt_17627 >= 0.0) && (dt_17627 < 4.0)) || (std::fabs((num(s2_17614) - num(get(q2_17625, NM(78), SITE(19222))))) > ((60.0 * dt_17627) + 200.0))); t29240 ? Value(t29240) : get(get(H6_17604, NM(1189), SITE(19223)), NM(1090), SITE(19224)); }); double flow2_17629 = (truthy(whole3_17628) ? 1.0 : (1.0 - std::exp(((-dt_17627) / G.CALM2_1664))));
(void)({ const Value t29241 = get(K_17603, NM(154), SITE(19225)); set(q2_17625, NM(154), t29241, SITE(19226)); t29241; });
(void)({ const Value t29242 = s2_17614; set(q2_17625, NM(78), t29242, SITE(19227)); t29242; });
(void)({ const Value t29243 = listed({get(P15_17620, NM(114), SITE(19228)), get(P15_17620, NM(271), SITE(19229)), Value(h4_17622)}); set(q2_17625, NM(292), t29243, SITE(19230)); t29243; });
(void)({ const Value t29244 = get(H6_17604, NM(146), SITE(19231)); set(q2_17625, NM(146), t29244, SITE(19232)); t29244; });
const Value t29245 = q2_17625; needObject(t29245); Value T5_17630 = get(t29245, NM(562), SITE(19233)); Value B13_17631 = get(t29245, NM(644), SITE(19234)); Value R5_17632 = get(t29245, NM(121), SITE(19235)); Value S37_17633 = get(t29245, NM(766), SITE(19236));
(void)({ const Value t29246 = T5_17630; ({ const Value t29247[] = {Value(1.0)}; invoke(t29246, NM(182), SITE(19237), t29247, uint32_t(1)); }); });
for (Walk t29248(get(H6_17604, NM(709), SITE(19238))); t29248.next();) { const Value t29249 = listOf(t29248.now()); Value e_17651 = element(t29249, 0.0); Value x_17652 = element(t29249, 1.0); Value y_17653 = element(t29249, 2.0); Value W9_17654 = element(t29249, 3.0); Value t_17655 = element(t29249, 4.0); Value al_17656 = element(t29249, 5.0);
{
Value m3_17657 = get(e_17651, NM(126), SITE(19239));
if (!truthy(m3_17657)) {
continue;
}
double i0_17658 = Jmax(0.0, std::ceil((((num(x_17652) - num(get(box10_17607, NM(7), SITE(19240)))) * kx2_17623) - 0.5))); double i1_17659 = ({ double t29251 = (G.GW_1658 - 1.0); Jmin(t29251, std::floor(((({ Value t29250 = add(x_17652, W9_17654); (num(t29250) - num(get(box10_17607, NM(7), SITE(19241)))); }) * kx2_17623) - 0.5))); }); double j0_17660 = Jmax(0.0, std::ceil((((num(y_17653) - num(get(box10_17607, NM(8), SITE(19242)))) * ky2_17624) - 0.5))); double j1_17661 = ({ double t29253 = (G.GH_1659 - 1.0); Jmin(t29253, std::floor(((({ Value t29252 = add(y_17653, t_17655); (num(t29252) - num(get(box10_17607, NM(8), SITE(19243)))); }) * ky2_17624) - 0.5))); }); double ax2_17662 = ((num(get(e_17651, NM(783), SITE(19244))) / num(W9_17654)) / kx2_17623); double ay2_17663 = ((num(get(e_17651, NM(1190), SITE(19245))) / num(t_17655)) / ky2_17624); double bx3_17664 = ((({ double t29254 = (num(add(get(box10_17607, NM(7), SITE(19246)), Value((0.5 / kx2_17623)))) - num(x_17652)); (t29254 * num(get(e_17651, NM(783), SITE(19247)))); }) / num(W9_17654)) - 0.5); double by3_17665 = ((({ double t29255 = (num(add(get(box10_17607, NM(8), SITE(19248)), Value((0.5 / ky2_17624)))) - num(y_17653)); (t29255 * num(get(e_17651, NM(1190), SITE(19249)))); }) / num(t_17655)) - 0.5); Value cw_17666 = get(e_17651, NM(783), SITE(19250)); double xe_17667 = (num(cw_17666) - 1.0); double ye_17668 = (num(get(e_17651, NM(1190), SITE(19251))) - 1.0);
{ double j_17669 = j0_17660;
for (; (j_17669 <= j1_17661); (j_17669 = (j_17669 + 1.0))) {
{
Value y__17670 = ({ const Value t29257[] = {Value((by3_17665 + (j_17669 * ay2_17663))), Value(0.0), Value(ye_17668)}; call(G.clamp4_256, undefined, t29257, uint32_t(3)); }); double v_17671 = double(i32(num(y__17670)) | i32(0.0)); double fy2_17672 = (num(y__17670) - v_17671); double o_17673 = (v_17671 * num(cw_17666)); double o2_17674 = (Jmin(ye_17668, (v_17671 + 1.0)) * num(cw_17666));
{ double i_17675 = i0_17658;
for (; (i_17675 <= i1_17659); (i_17675 = (i_17675 + 1.0))) {
{
Value x__17676 = ({ const Value t29259[] = {Value((bx3_17664 + (i_17675 * ax2_17662))), Value(0.0), Value(xe_17667)}; call(G.clamp4_256, undefined, t29259, uint32_t(3)); }); double u_17677 = double(i32(num(x__17676)) | i32(0.0)); double u2_17678 = Jmin(xe_17667, (u_17677 + 1.0)); double fx2_17679 = (num(x__17676) - u_17677); Value a3_17680 = element(m3_17657, ((o_17673 + u_17677) * 4.0)); Value b_17681 = element(m3_17657, ((o2_17674 + u_17677) * 4.0));
(void)({ const Value t29260 = T5_17630; const Value t29261 = Value(({ double t29265 = ({ double t29264 = j_17669; (t29264 * G.GW_1658); }); (t29265 + i_17675); })); const Value t29262 = element(t29260, t29261); const double t29263 = (num(t29262) * ({ double t29266 = (1.0 - (((num(add(a3_17680, Value(((num(element(m3_17657, ((o_17673 + u2_17678) * 4.0))) - num(a3_17680)) * fx2_17679)))) * (1.0 - fy2_17672)) / 255.0) * num(al_17656))); (t29266 - (((num(add(b_17681, Value(((num(element(m3_17657, ((o2_17674 + u2_17678) * 4.0))) - num(b_17681)) * fx2_17679)))) * fy2_17672) / 255.0) * num(al_17656))); })); put(t29260, t29261, Value(t29263)); t29263; });
}
} }
}
} }
}
}
Value Q6_17634 = ({ const Value t29268 = q2_17625; Value t29267 = get(t29268, NM(1191), SITE(19252)); if (!truthy(t29267)) { t29267 = ({ const Value t29269[] = {Value(({ double t29270 = (G.GW_1658 + 1.0); (t29270 * (G.GH_1659 + 1.0)); }))}; construct(global(NM(540), SITE(19254)), t29269, uint32_t(1)); }); set(t29268, NM(1191), t29267, SITE(19253)); } t29267; }); double r__17635 = 11.0;
{ double j_17689 = 0.0;
for (; ({ double t29272 = j_17689; (t29272 < G.GH_1659); }); (j_17689 = (j_17689 + 1.0))) {
{
Value sum5_17690 = Value(0.0);
{ double i_17691 = 0.0;
for (; ({ double t29274 = i_17691; (t29274 < G.GW_1658); }); (i_17691 = (i_17691 + 1.0))) {
{
(void)(sum5_17690 = ({ Value t29277 = sum5_17690; add(t29277, element(T5_17630, ({ double t29276 = ({ double t29275 = j_17689; (t29275 * G.GW_1658); }); (t29276 + i_17691); }))); }));
(void)({ double t29284 = (({ double t29282 = ({ double t29281 = (j_17689 + 1.0); (t29281 * (G.GW_1658 + 1.0)); }); (t29282 + i_17691); }) + 1.0); ({ const Value t29283 = ({ Value t29280 = element(Q6_17634, (({ double t29279 = ({ double t29278 = j_17689; (t29278 * (G.GW_1658 + 1.0)); }); (t29279 + i_17691); }) + 1.0)); add(t29280, sum5_17690); }); put(Q6_17634, Value(t29284), t29283); t29283; }); });
}
} }
}
} }
double sx_17637 = (({ Value t29285 = get(P15_17620, NM(114), SITE(19255)); (num(t29285) - num(get(box10_17607, NM(7), SITE(19256)))); }) * kx2_17623); double sy_17638 = (({ Value t29286 = get(P15_17620, NM(271), SITE(19257)); (num(t29286) - num(get(box10_17607, NM(8), SITE(19258)))); }) * ky2_17624); double edge5_17639 = ({ double t29287 = G.GH_1659; (t29287 * (1.0 - Jmin(0.6, ((num(f3_17610) * 0.085) / h4_17622)))); }); double wide4_17640 = (G.GW_1658 * 0.42);
{ double j_17692 = 0.0;
for (; ({ double t29289 = j_17692; (t29289 < G.GH_1659); }); (j_17692 = (j_17692 + 1.0))) {
{ double i_17693 = 0.0;
for (; ({ double t29291 = i_17693; (t29291 < G.GW_1658); }); (i_17693 = (i_17693 + 1.0))) {
{
double d_17694 = (({ double t29292 = (i_17693 - sx_17637); Jhypot(t29292, ((j_17692 - sy_17638) * 1.2)); }) / wide4_17640);
(void)({ double t29308 = ({ double t29306 = ({ double t29305 = j_17692; (t29305 * G.GW_1658); }); (t29306 + i_17693); }); ({ const double t29307 = ((j_17692 > edge5_17639) ? 0.0 : (({ double t29304 = ({ Value t29301 = ({ const Value t29293[] = {element(T5_17630, ({ double t29295 = ({ double t29294 = j_17692; (t29294 * G.GW_1658); }); (t29295 + i_17693); })), Value(0.12), Value(0.42)}; call(G.ease_259, undefined, t29293, uint32_t(3)); }); (num(t29301) * num(({ const Value t29296[] = {Value(({ Value t29300 = element(T5_17630, ({ double t29298 = ({ double t29297 = j_17692; (t29297 * G.GW_1658); }); (t29298 + i_17693); })); (num(t29300) - ({ double t29299 = i_17693; f1809(t29299, j_17692, r__17635, Q6_17634); })); })), Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t29296, uint32_t(3)); }))); }); (t29304 * num(({ const Value t29302[] = {Value((1.0 - ({ double t29303 = i_17693; f1809(t29303, j_17692, r__17635, Q6_17634); }))), Value(0.22), Value(0.55)}; call(G.ease_259, undefined, t29302, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_17694) * d_17694) * 0.55)))))); put(B13_17631, Value(t29308), Value(t29307)); t29307; }); });
}
} }
} }
{ double n3_17695 = 0.0;
for (; (n3_17695 < 3.0); (n3_17695 = (n3_17695 + 1.0))) {
{
{ double j_17696 = 0.0;
for (; ({ double t29311 = j_17696; (t29311 < G.GH_1659); }); (j_17696 = (j_17696 + 1.0))) {
{
double o_17697 = ({ double t29312 = j_17696; (t29312 * G.GW_1658); });
Value a3_17698 = element(B13_17631, o_17697); Value b_17699 = a3_17698;
{ double i_17700 = 0.0;
for (; ({ double t29314 = i_17700; (t29314 < G.GW_1658); }); (i_17700 = (i_17700 + 1.0))) {
{
Value e_17701 = element(B13_17631, (o_17697 + (({ double t29315 = i_17700; (t29315 < (G.GW_1658 - 1.0)); }) ? (i_17700 + 1.0) : i_17700)));
(void)({ double t29318 = (o_17697 + i_17700); ({ const double t29317 = (num(add(({ Value t29316 = a3_17698; add(t29316, Value((2.0 * num(b_17699)))); }), e_17701)) / 4.0); put(B13_17631, Value(t29318), Value(t29317)); t29317; }); });
(void)(a3_17698 = b_17699);
(void)(b_17699 = e_17701);
}
} }
}
} }
{ double i_17702 = 0.0;
for (; ({ double t29320 = i_17702; (t29320 < G.GW_1658); }); (i_17702 = (i_17702 + 1.0))) {
{
Value a3_17703 = element(B13_17631, i_17702); Value b_17704 = a3_17703;
{ double j_17705 = 0.0;
for (; ({ double t29322 = j_17705; (t29322 < G.GH_1659); }); (j_17705 = (j_17705 + 1.0))) {
{
double o_17706 = ({ double t29324 = ({ double t29323 = j_17705; (t29323 * G.GW_1658); }); (t29324 + i_17702); }); Value e_17707 = element(B13_17631, (({ double t29325 = j_17705; (t29325 < (G.GH_1659 - 1.0)); }) ? (o_17706 + G.GW_1658) : o_17706));
(void)({ const double t29327 = (num(add(({ Value t29326 = a3_17703; add(t29326, Value((2.0 * num(b_17704)))); }), e_17707)) / 4.0); put(B13_17631, Value(o_17706), Value(t29327)); t29327; });
(void)(a3_17703 = b_17704);
(void)(b_17704 = e_17707);
}
} }
}
} }
}
} }
Value bent2_17641 = get(get(K_17603, NM(152), SITE(19259)), NM(15), SITE(19260)); Value sunAz_17642 = get(P15_17620, NM(248), SITE(19261)); double mid5_17643 = (({ Value t29328 = add(get(box10_17607, NM(7), SITE(19262)), Value((w_17621 / 2.0))); (num(t29328) - num(get(box10_17607, NM(7), SITE(19263)))); }) * kx2_17623); double hor_17644 = ((num(yh_17609) - num(get(box10_17607, NM(8), SITE(19264)))) * ky2_17624); double su_17645 = std::tan(num(({ const Value t29329[] = {get(get(get(K_17603, NM(347), SITE(19265)), NM(292), SITE(19266)), NM(350), SITE(19267)), Value((-0.1)), Value(1.3)}; call(G.clamp4_256, undefined, t29329, uint32_t(3)); })));
Value most2_17646 = Value(0.0);
{ double j_17708 = 0.0;
for (; ({ double t29331 = j_17708; (t29331 < G.GH_1659); }); (j_17708 = (j_17708 + 1.0))) {
{
double sum5_17709 = 0.0;
Value high__17710 = ({ const Value t29332[] = {Value((j_17708 - sy_17638)), Value((-6.0)), Value(9.0)}; call(G.ease_259, undefined, t29332, uint32_t(3)); });
{ double i_17711 = 0.0;
for (; ({ double t29334 = i_17711; (t29334 < G.GW_1658); }); (i_17711 = (i_17711 + 1.0))) {
{
double dx_17712 = (sx_17637 - i_17711); double dy_17713 = (sy_17638 - j_17708);
double len2_17714 = ({ const double t29336 = ({ double t29335 = dx_17712; Jhypot(t29335, dy_17713); }); truthy(t29336) ? t29336 : 1.0; }); double clear__17715 = (num(({ const Value t29337[] = {Value(len2_17714), Value(7.0), Value(30.0)}; call(G.ease_259, undefined, t29337, uint32_t(3)); })) * num(high__17710)); double go4_17716 = Jmin(len2_17714, (G.GH_1659 * 0.95));
double v_17717 = 0.0;
if ((clear__17715 > 0.002)) {
{
(void)(dx_17712 = ({ double t29338 = dx_17712; (t29338 * ((go4_17716 / len2_17714) / G.STEPS2_1662)); }));
(void)(dy_17713 = ({ double t29339 = dy_17713; (t29339 * ((go4_17716 / len2_17714) / G.STEPS2_1662)); }));
double at15_17718 = ({ double t29342 = (Jmod(({ double t29340 = (i_17711 * 5.0); (t29340 + (j_17708 * 3.0)); }), 8.0) / 8.0); (t29342 * num(({ const Value t29341[] = {Value(len2_17714), Value(14.0), Value(40.0)}; call(G.ease_259, undefined, t29341, uint32_t(3)); }))); });
double g_17719 = 1.0; double n3_17720 = 0.0; double U2_17721 = 0.0; double V5_17722 = 0.0; double dU_17723 = 0.0; double dV_17724 = 0.0; bool curve8_17725 = false;
if (truthy(bent2_17641)) {
{
double az_17726 = ((((i_17711 - mid5_17643) / kx2_17623) / num(f3_17610)) - num(sunAz_17642));
if ((std::fabs(az_17726) < 1.3)) {
{
(void)(curve8_17725 = true);
(void)(U2_17721 = std::tan(az_17726));
(void)(V5_17722 = ((((hor_17644 - j_17708) / ky2_17624) / num(f3_17610)) / std::cos(az_17726)));
(void)(dU_17723 = ({ double t29343 = (((-U2_17721) * go4_17716) / len2_17714); (t29343 / G.STEPS2_1662); }));
(void)(dV_17724 = ({ double t29344 = (((su_17645 - V5_17722) * go4_17716) / len2_17714); (t29344 / G.STEPS2_1662); }));
}
}
}
}
{ double k_17727 = 1.0;
for (; ({ double t29346 = k_17727; (t29346 <= G.STEPS2_1662); }); (k_17727 = (k_17727 + 1.0))) {
{
Value X_17728 = undefined; Value Y_17729 = undefined;
if (curve8_17725) {
{
double e_17737 = ((k_17727 + at15_17718) - 1.0); double u_17738 = ({ double t29347 = U2_17721; (t29347 + (dU_17723 * e_17737)); }); double z_17739 = std::atan(u_17738);
(void)(X_17728 = Value((mid5_17643 + ((num(add(Value(z_17739), sunAz_17642)) * num(f3_17610)) * kx2_17623))));
(void)(Y_17729 = Value((hor_17644 - (((({ double t29348 = V5_17722; (t29348 + (dV_17724 * e_17737)); }) * std::cos(z_17739)) * num(f3_17610)) * ky2_17624))));
}
} else {
{
(void)(X_17728 = Value(({ double t29350 = i_17711; (t29350 + ({ double t29349 = dx_17712; (t29349 * (k_17727 + at15_17718)); })); })));
(void)(Y_17729 = Value(({ double t29352 = j_17708; (t29352 + ({ double t29351 = dy_17713; (t29351 * (k_17727 + at15_17718)); })); })));
}
}
(void)(X_17728 = (less(X_17728, Value(0.0), 0) ? Value(0.0) : (({ Value t29353 = X_17728; less(t29353, Value((G.GW_1658 - 1.0)), 1); }) ? Value((G.GW_1658 - 1.0)) : X_17728)));
(void)(Y_17729 = (less(Y_17729, Value(0.0), 0) ? Value(0.0) : (({ Value t29354 = Y_17729; less(t29354, Value((G.GH_1659 - 1.0)), 1); }) ? Value((G.GH_1659 - 1.0)) : Y_17729)));
double a3_17730 = double(i32(num(X_17728)) | i32(0.0)); double b_17731 = double(i32(num(Y_17729)) | i32(0.0)); double p_17732 = (num(X_17728) - a3_17730); double r_17733 = (num(Y_17729) - b_17731); double o_17734 = ((b_17731 * G.GW_1658) + a3_17730); double a1_17735 = ((a3_17730 < (G.GW_1658 - 1.0)) ? 1.0 : 0.0); double b1_17736 = ((b_17731 < (G.GH_1659 - 1.0)) ? G.GW_1658 : 0.0);
(void)(v_17717 = ({ double t29359 = v_17717; (t29359 + ({ double t29358 = ({ double t29357 = (({ double t29355 = (num(element(B13_17631, o_17734)) * (1.0 - p_17732)); (t29355 + (num(element(B13_17631, (o_17734 + a1_17735))) * p_17732)); }) * (1.0 - r_17733)); (t29357 + (({ double t29356 = (num(element(B13_17631, (o_17734 + b1_17736))) * (1.0 - p_17732)); (t29356 + (num(element(B13_17631, ((o_17734 + b1_17736) + a1_17735))) * p_17732)); }) * r_17733)); }); (t29358 * g_17719); })); }));
(void)(n3_17720 = ({ double t29360 = n3_17720; (t29360 + g_17719); }));
(void)(g_17719 = (g_17719 * 0.965));
}
} }
(void)(v_17717 = ({ double t29361 = v_17717; (t29361 * (clear__17715 / n3_17720)); }));
}
}
(void)({ double t29365 = ({ double t29363 = ({ double t29362 = j_17708; (t29362 * G.GW_1658); }); (t29363 + i_17711); }); ({ const double t29364 = v_17717; put(R5_17632, Value(t29365), Value(t29364)); t29364; }); });
(void)(sum5_17709 = ({ double t29366 = sum5_17709; (t29366 + v_17717); }));
}
} }
(void)(sum5_17709 = ({ double t29367 = sum5_17709; (t29367 / G.GW_1658); }));
{ double i_17740 = 0.0;
for (; ({ double t29369 = i_17740; (t29369 < G.GW_1658); }); (i_17740 = (i_17740 + 1.0))) {
{
double v_17741 = ({ double t29376 = ({ double t29374 = ({ double t29373 = j_17708; (t29373 * G.GW_1658); }); (t29374 + i_17740); }); ({ const double t29375 = Jmax(0.0, ({ Value t29372 = element(R5_17632, ({ double t29371 = ({ double t29370 = j_17708; (t29370 * G.GW_1658); }); (t29371 + i_17740); })); (num(t29372) - (0.72 * sum5_17709)); })); put(R5_17632, Value(t29376), Value(t29375)); t29375; }); });
if (less(Value(v_17741), most2_17646, 1)) {
(void)(most2_17646 = Value(v_17741));
}
}
} }
}
} }
{ double j_17742 = 0.0;
for (; ({ double t29378 = j_17742; (t29378 < G.GH_1659); }); (j_17742 = (j_17742 + 1.0))) {
{
Value a3_17743 = element(R5_17632, ({ double t29379 = j_17742; (t29379 * G.GW_1658); })); Value b_17744 = a3_17743;
{ double i_17745 = 0.0;
for (; ({ double t29381 = i_17745; (t29381 < G.GW_1658); }); (i_17745 = (i_17745 + 1.0))) {
{
Value e_17746 = element(R5_17632, ({ double t29384 = ({ double t29382 = j_17742; (t29382 * G.GW_1658); }); (t29384 + ({ double t29383 = (G.GW_1658 - 1.0); Jmin(t29383, (i_17745 + 1.0)); })); })); double v_17747 = (num(add(({ Value t29385 = a3_17743; add(t29385, Value((2.0 * num(b_17744)))); }), e_17746)) / 4.0);
(void)(a3_17743 = b_17744);
(void)(b_17744 = e_17746);
(void)({ const double t29388 = v_17747; put(R5_17632, Value(({ double t29387 = ({ double t29386 = j_17742; (t29386 * G.GW_1658); }); (t29387 + i_17745); })), Value(t29388)); t29388; });
}
} }
}
} }
{ double j_17748 = 1.0;
for (; ({ double t29390 = j_17748; (t29390 < G.GH_1659); }); (j_17748 = (j_17748 + 1.0))) {
{ double i_17749 = 0.0;
for (; ({ double t29392 = i_17749; (t29392 < G.GW_1658); }); (i_17749 = (i_17749 + 1.0))) {
(void)({ double t29401 = ({ double t29399 = ({ double t29398 = j_17748; (t29398 * G.GW_1658); }); (t29399 + i_17749); }); ({ const double t29400 = ({ double t29397 = (0.6 * num(element(R5_17632, ({ double t29394 = ({ double t29393 = j_17748; (t29393 * G.GW_1658); }); (t29394 + i_17749); })))); (t29397 + (0.4 * num(element(R5_17632, ({ double t29396 = ({ double t29395 = (j_17748 - 1.0); (t29395 * G.GW_1658); }); (t29396 + i_17749); }))))); }); put(R5_17632, Value(t29401), Value(t29400)); t29400; }); });
} }
} }
{ double i_17750 = 0.0;
for (; ({ double t29403 = i_17750; less(Value(t29403), lengthOf(R5_17632, SITE(19268)), 0); }); (i_17750 = (i_17750 + 1.0))) {
(void)({ const Value t29404 = S37_17633; const Value t29405 = Value(i_17750); const Value t29406 = element(t29404, t29405); const Value t29407 = add(t29406, Value((({ Value t29408 = element(R5_17632, i_17750); (num(t29408) - num(element(S37_17633, i_17750))); }) * flow2_17629))); put(t29404, t29405, t29407); t29407; });
} }
(void)(most2_17646 = ({ const Value t29409 = q2_17625; const Value t29411 = get(t29409, NM(3), SITE(19269)); const Value t29412 = add(t29411, Value(({ double t29414 = ({ Value t29413 = most2_17646; (num(t29413) - num(get(q2_17625, NM(3), SITE(19270)))); }); (t29414 * (truthy(whole3_17628) ? 1.0 : (flow2_17629 * 0.5))); }))); set(t29409, NM(3), t29412, SITE(19271)); t29412; }));
double gain2_17647 = (1.0 / Jmax(0.1, num(most2_17646))); Value C6_17648 = ({ const Value t29415 = K_17603; ({ const Value t29416[] = {get(L3_17606, NM(262), SITE(19272)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t29417[] = {el2_17618, Value(5.0), Value(22.0)}; call(G.ease_259, undefined, t29417, uint32_t(3)); })))))}; invoke(t29415, NM(264), SITE(19273), t29416, uint32_t(3)); }); }); Value D10_17649 = get(get(q2_17625, NM(1186), SITE(19274)), NM(587), SITE(19275));
{ double j_17751 = 0.0;
for (; ({ double t29419 = j_17751; (t29419 < G.GH_1659); }); (j_17751 = (j_17751 + 1.0))) {
{
double t_17752 = ({ double t29421 = ({ double t29420 = G.GH_1659; (t29420 - j_17751); }); (t29421 / G.GH_1659); }); double fall3_17753 = ({ Value t29425 = ({ const Value t29422[] = {Value(({ double t29423 = j_17751; (t29423 / G.GH_1659); })), Value(0.05), Value(0.42)}; call(G.ease_259, undefined, t29422, uint32_t(3)); }); (num(t29425) * (0.62 + (0.38 * num(({ const Value t29424[] = {Value(t_17752), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t29424, uint32_t(3)); }))))); });
{ double i_17754 = 0.0;
for (; ({ double t29427 = i_17754; (t29427 < G.GW_1658); }); (i_17754 = (i_17754 + 1.0))) {
{
double o_17755 = (({ double t29429 = ({ double t29428 = j_17751; (t29428 * G.GW_1658); }); (t29429 + i_17754); }) * 4.0); double an2_17756 = ({ double t29430 = ((i_17754 - sx_17637) / kx2_17623); std::atan2(t29430, (Jmax(0.001, (j_17751 - sy_17638)) / ky2_17624)); }); double r_17757 = ({ double t29431 = (i_17754 - sx_17637); Jhypot(t29431, (j_17751 - sy_17638)); }); double th2_17758 = (0.55 + (0.9 * num(({ const Value t29432[] = {Value(({ double t29439 = ({ double t29435 = (0.6 * num(({ const Value t29433[] = {Value(r_17757), Value(10.0), Value(26.0)}; call(G.ease_259, undefined, t29433, uint32_t(3)); }))); (t29435 * num(({ const Value t29434[] = {get(world_17612, NM(137), SITE(19276)), Value(882.0), Value(((an2_17756 * 7.0) + (num(get(K_17603, NM(154), SITE(19277))) * 0.008)))}; call(G.noise_261, undefined, t29434, uint32_t(3)); }))); }); (t29439 + ({ double t29438 = (0.4 * num(({ const Value t29436[] = {Value(r_17757), Value(30.0), Value(70.0)}; call(G.ease_259, undefined, t29436, uint32_t(3)); }))); (t29438 * num(({ const Value t29437[] = {get(world_17612, NM(137), SITE(19278)), Value(883.0), Value(((an2_17756 * 15.0) - (num(get(K_17603, NM(154), SITE(19279))) * 0.006)))}; call(G.noise_261, undefined, t29437, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_259, undefined, t29432, uint32_t(3)); })))); Value v_17759 = ({ const Value t29440[] = {Value(((num(({ const Value t29441[] = {Value(Jpow((num(element(S37_17633, ({ double t29443 = ({ double t29442 = j_17751; (t29442 * G.GW_1658); }); (t29443 + i_17754); }))) * gain2_17647), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_259, undefined, t29441, uint32_t(3)); })) * fall3_17753) * th2_17758))}; call(G.clamp4_256, undefined, t29440, uint32_t(1)); });
(void)({ const Value t29444 = element(C6_17648, 0.0); put(D10_17649, Value(o_17755), t29444); t29444; });
(void)({ const Value t29445 = element(C6_17648, 1.0); put(D10_17649, Value((o_17755 + 1.0)), t29445); t29445; });
(void)({ const Value t29446 = element(C6_17648, 2.0); put(D10_17649, Value((o_17755 + 2.0)), t29446); t29446; });
(void)({ const double t29447 = (255.0 * num(v_17759)); put(D10_17649, Value((o_17755 + 3.0)), Value(t29447)); t29447; });
}
} }
}
} }
(void)({ const Value t29448 = ({ double t29452 = G.GW_1658; double t29453 = G.GH_1659; Value t29454 = get(q2_17625, NM(831), SITE(19284)); f1806(Value(t29452), Value(t29453), t29454, get(q2_17625, NM(266), SITE(19285))); }); const Value t29449 = t29448; needObject(t29449); ({ const Value t29450 = get(t29449, NM(831), SITE(19280)); set(q2_17625, NM(831), t29450, SITE(19281)); t29450; }); ({ const Value t29451 = get(t29449, NM(266), SITE(19282)); set(q2_17625, NM(266), t29451, SITE(19283)); t29451; }); t29448; });
(void)({ const Value t29455 = get(q2_17625, NM(266), SITE(19286)); ({ const Value t29456[] = {get(q2_17625, NM(1186), SITE(19287)), Value(0.0), Value(0.0)}; invoke(t29455, NM(593), SITE(19288), t29456, uint32_t(3)); }); });
Value E2_17650 = get(get(q2_17625, NM(1188), SITE(19289)), NM(587), SITE(19290));
{ double j_17760 = 0.0;
for (; ({ double t29458 = j_17760; (t29458 < G.PH_1661); }); (j_17760 = (j_17760 + 1.0))) {
{
double y_17761 = ({ double t29459 = j_17760; (t29459 / G.PH_1661); }); double bell5_17762 = ({ Value t29462 = ({ const Value t29460[] = {Value(y_17761), Value(0.0), Value(0.16)}; call(G.ease_259, undefined, t29460, uint32_t(3)); }); (num(t29462) * (1.0 - num(({ const Value t29461[] = {Value(y_17761), Value(0.25), Value(1.0)}; call(G.ease_259, undefined, t29461, uint32_t(3)); })))); });
{ double i_17763 = 0.0;
for (; ({ double t29464 = i_17763; (t29464 < G.PW_1660); }); (i_17763 = (i_17763 + 1.0))) {
{
double v_17764 = 0.0;
{ double e_17767 = (-2.0);
for (; (e_17767 < 3.0); (e_17767 = (e_17767 + 1.0))) {
(void)(v_17764 = ({ double t29470 = v_17764; (t29470 + (num(element(S37_17633, ({ double t29469 = ({ double t29466 = (G.GH_1659 - 2.0); (t29466 * G.GW_1658); }); add(Value(t29469), ({ const Value t29467[] = {Value(({ double t29468 = i_17763; (t29468 + e_17767); })), Value(0.0), Value((G.GW_1658 - 1.0))}; call(G.clamp4_256, undefined, t29467, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_17765 = (({ double t29472 = ({ double t29471 = j_17760; (t29471 * G.PW_1660); }); (t29472 + i_17763); }) * 4.0); Value tear_17766 = ({ const Value t29473[] = {Value((0.62 + (1.5 * num(({ const Value t29474[] = {get(world_17612, NM(137), SITE(19291)), Value((890.0 + j_17760)), Value(({ double t29475 = (i_17763 / 9.0); (t29475 + (num(get(K_17603, NM(154), SITE(19292))) * 0.12)); }))}; call(G.noise_261, undefined, t29474, uint32_t(3)); })))))}; call(G.clamp4_256, undefined, t29473, uint32_t(1)); });
(void)({ const Value t29477 = ({ const Value t29476[] = {element(C6_17648, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_257, undefined, t29476, uint32_t(3)); }); put(E2_17650, Value(o_17765), t29477); t29477; });
(void)({ const Value t29479 = ({ const Value t29478[] = {element(C6_17648, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_257, undefined, t29478, uint32_t(3)); }); put(E2_17650, Value((o_17765 + 1.0)), t29479); t29479; });
(void)({ const Value t29481 = ({ const Value t29480[] = {element(C6_17648, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_257, undefined, t29480, uint32_t(3)); }); put(E2_17650, Value((o_17765 + 2.0)), t29481); t29481; });
(void)({ const double t29483 = (((255.0 * num(({ const Value t29482[] = {Value((v_17764 * gain2_17647)), Value(0.06), Value(0.9)}; call(G.ease_259, undefined, t29482, uint32_t(3)); }))) * bell5_17762) * num(tear_17766)); put(E2_17650, Value((o_17765 + 3.0)), Value(t29483)); t29483; });
}
} }
}
} }
(void)({ const Value t29484 = ({ double t29488 = G.PW_1660; double t29489 = G.PH_1661; Value t29490 = get(q2_17625, NM(488), SITE(19297)); f1806(Value(t29488), Value(t29489), t29490, get(q2_17625, NM(1187), SITE(19298))); }); const Value t29485 = t29484; needObject(t29485); ({ const Value t29486 = get(t29485, NM(831), SITE(19293)); set(q2_17625, NM(488), t29486, SITE(19294)); t29486; }); ({ const Value t29487 = get(t29485, NM(266), SITE(19295)); set(q2_17625, NM(1187), t29487, SITE(19296)); t29487; }); t29484; });
(void)({ const Value t29491 = get(q2_17625, NM(1187), SITE(19299)); ({ const Value t29492[] = {get(q2_17625, NM(1188), SITE(19300)), Value(0.0), Value(0.0)}; invoke(t29491, NM(593), SITE(19301), t29492, uint32_t(3)); }); });
}
}
double A3_17626 = (on13_17619 * num(get(P15_17620, NM(218), SITE(19302))));
(void)({ const Value t29493 = c2_17605; invoke(t29493, NM(35), SITE(19303), nullptr, uint32_t(0)); });
(void)({ const Value t29494 = TX(465); set(c2_17605, NM(238), t29494, SITE(19304)); t29494; });
(void)({ const Value t29496 = ({ const Value t29495[] = {Value((0.62 * A3_17626))}; call(G.clamp4_256, undefined, t29495, uint32_t(1)); }); set(c2_17605, NM(30), t29496, SITE(19305)); t29496; });
(void)({ const bool t29497 = true; set(c2_17605, NM(1192), Value(t29497), SITE(19306)); t29497; });
(void)({ const Value t29498 = c2_17605; ({ const Value t29499[] = {get(q2_17625, NM(831), SITE(19307)), get(box10_17607, NM(7), SITE(19308)), get(box10_17607, NM(8), SITE(19309)), Value(w_17621), Value(h4_17622)}; invoke(t29498, NM(47), SITE(19310), t29499, uint32_t(5)); }); });
(void)({ const Value t29500 = c2_17605; invoke(t29500, NM(40), SITE(19311), nullptr, uint32_t(0)); });
(void)({ const Value t29501 = made(SHAPE(339), {get(q2_17625, NM(488), SITE(19312)), Value(A3_17626)}); set(H6_17604, NM(817), t29501, SITE(19313)); t29501; });
return undefined;
}
// filled 51466
Value f1836(Value q2_18156, Value pool4_18157, double most2_18158) { Globals& G = *now_; if (missing(most2_18158)) most2_18158 = 1.0; 
double full_18159 = (Jround(((20.0 * num(({ const Value t30166[] = {Value((num(pool4_18157) - num(get(q2_18156, NM(1243), SITE(19779))))), Value(0.0), Value(2.2)}; call(G.ease_259, undefined, t30166, uint32_t(3)); }))) * most2_18158)) / 20.0);
if (!equal(get(q2_18156, NM(554), SITE(19780)), Value(full_18159))) {
{
(void)({ const double t30167 = full_18159; set(q2_18156, NM(554), Value(t30167), SITE(19781)); t30167; });
(void)({ const double t30168 = (2.0 + (4.0 * full_18159)); set(q2_18156, NM(159), Value(t30168), SITE(19782)); t30168; });
double k_18160 = (0.58 + (0.42 * full_18159));
(void)({ const Value t30171 = ({ const Value t30169 = get(q2_18156, NM(644), SITE(19783)); ({ const Value t30170[] = {Value(function(w1837, "", 2, {Value(k_18160)}, 2))}; invoke(t30169, NM(16), SITE(19784), t30170, uint32_t(1)); }); }); set(q2_18156, NM(127), t30171, SITE(19785)); t30171; });
}
}
return undefined;
}
// function 58663
Value w2092(const Call& c) { Globals& G = *now_; (void)c;     Value d_20265 = c[0]; 
return Value((num(d_20265) - ({ double t34987 = G.TAU34_1959; (t34987 * Jround((num(d_20265) / G.TAU34_1959))); })));
}
// still12 59329
Value f2118(double X_20502, double G17_20485, Value way3_20478, Value R5_20434, Box* land2_19918, double n3_20424, Box* f3_19921, double dx_20426, Value z_20425, Value z2_20441, Value R22_20443, double dx2_20442, Value world_19902) { Globals& G = *now_; 
return ({ const Value t35479[] = {Value(({ double t35486 = ((({ Value t35480 = f2113((X_20502 + G17_20485), R22_20443, land2_19918, n3_20424, f3_19921, dx2_20442, world_19902); (num(t35480) - num(f2113((X_20502 - G17_20485), R22_20443, land2_19918, n3_20424, f3_19921, dx2_20442, world_19902))); }) / (2.0 * G17_20485)) * num(way3_20478)); Jmax(t35486, ({ double t35485 = ({ Value t35484 = ({ Value t35483 = get(R5_20434, NM(203), SITE(22903)); element(t35483, ({ const Value t35481 = land2_19918->v; ({ const Value t35482[] = {Value(n3_20424), f3_19921->v, Value(Jround((X_20502 / dx_20426)))}; invoke(t35481, NM(1417), SITE(22904), t35482, uint32_t(3)); }); })); }); (num(t35484) - num(f2113(X_20502, R22_20443, land2_19918, n3_20424, f3_19921, dx2_20442, world_19902))); }); (t35485 / Jmax(4.0, (num(z_20425) - num(z2_20441)))); })); })), Value(0.35), Value(0.8)}; call(G.ease_259, undefined, t35479, uint32_t(3)); });
}
// across3 59432
Value f2129(Value z_20574, Value q2_20575, Value flat11_20576, Value al_20577, Box* ground5_19993, Box* c2_19900, Value box10_19901, Box* right_19935, Box* L3_19957, Box* w_19905, Box* sunX_19942, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; if (missing(q2_20575)) q2_20575 = ground5_19993->v; if (missing(flat11_20576)) flat11_20576 = Value(false); if (missing(al_20577)) al_20577 = Value(1.0); 
Value g_20578 = ({ const Value t35569 = c2_19900->v; ({ const Value t35570[] = {get(box10_19901, NM(7), SITE(22942)), Value(0.0), right_19935->v, Value(0.0)}; invoke(t35569, NM(295), SITE(22943), t35570, uint32_t(4)); }); }); double a2_20579 = f2384(z_20574, airy2_19998, L3_19957, st4_19903, here3_19928);
double lit__20580 = (less(get(L3_19957->v, NM(783), SITE(22945)), Value(0.01), 1) ? ({ double t35572 = (0.14 + (0.11 * num(({ const Value t35571[] = {z_20574, Value(60.0), Value(600.0)}; call(G.ease_259, undefined, t35571, uint32_t(3)); })))); (t35572 * num(get(L3_19957->v, NM(783), SITE(22944)))); }) : 0.0);
{ double i_20581 = 0.0;
for (; (i_20581 <= 4.0); (i_20581 = (i_20581 + 1.0))) {
{
double d_20582 = ({ double t35575 = (num(({ Value t35574 = get(box10_19901, NM(7), SITE(22946)); add(t35574, Value(((num(w_19905->v) * i_20581) / 4.0))); })) - num(sunX_19942->v)); (t35575 / (num(w_19905->v) * 0.42)); });
(void)({ const Value t35576 = g_20578; ({ const Value t35577[] = {Value((i_20581 / 4.0)), ({ const Value t35578[] = {({ const Value t35579[] = {({ const Value t35580[] = {q2_20575, (truthy(flat11_20576) ? get(L3_19957->v, NM(363), SITE(22947)) : ({ const Value t35581 = L3_19957->v; ({ const Value t35582[] = {Value((i_20581 / 4.0))}; invoke(t35581, NM(1362), SITE(22948), t35582, uint32_t(1)); }); })), Value(a2_20579)}; call(G.mixc2_1897, undefined, t35580, uint32_t(3)); }), ({ const Value t35583 = L3_19957->v; ({ const Value t35584[] = {Value((i_20581 / 4.0))}; invoke(t35583, NM(374), SITE(22949), t35584, uint32_t(1)); }); }), Value((lit__20580 + ((0.16 * num(get(L3_19957->v, NM(1363), SITE(22950)))) * std::exp(((-d_20582) * d_20582)))))}; call(G.mixc2_1897, undefined, t35579, uint32_t(3)); }), al_20577}; call(G.css2_1896, undefined, t35578, uint32_t(2)); })}; invoke(t35576, NM(45), SITE(22951), t35577, uint32_t(2)); }); });
}
} }
return g_20578;
}
Value w2129(const Call& c) { (void)c; Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_19901 = c.fn->held_()[2]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_19903 = c.fn->held_()[8]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2129(c[0], c[1], c[2], c[3], ground5_19993, c2_19900, box10_19901, right_19935, L3_19957, w_19905, sunX_19942, airy2_19998, st4_19903, here3_19928)); }
// function 60244
Value w2208(const Call& c) { (void)c;   const bool pole2_21140 = truthy(c.fn->held_()[0]);  Value q2_21152 = c[0]; 
return ({ const Value t36963 = q2_21152; !truthy(t36963) ? t36963 : Value(equal(get(q2_21152, NM(489), SITE(23714)), Value(pole2_21140))); });
}
// mat5 60310
Value f2215(Value q2_21203, Value a2_21204, Box* tone3_20000, Value i_21184, Box* L3_19957, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; if (missing(a2_21204)) a2_21204 = Value(1.0); 
return ({ const Value t37606[] = {({ const Value t37607[] = {({ Value t37610 = get(i_21184, NM(139), SITE(24091)); f2385(t37610, ({ const Value t37608 = L3_19957->v; ({ const Value t37609[] = {q2_21203}; invoke(t37608, NM(297), SITE(24092), t37609, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928); }), get(L3_19957->v, NM(79), SITE(24093)), Value((0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(24094))))))}; call(G.mixc2_1897, undefined, t37607, uint32_t(3)); }), a2_21204}; call(G.css2_1896, undefined, t37606, uint32_t(2)); });
}
Value w2215(const Call& c) { (void)c; Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_21184 = c.fn->held_()[1]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19903 = c.fn->held_()[5]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2215(c[0], c[1], tone3_20000, i_21184, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); }
// sag 60683
Value f2223(Value A4_21314, Value B14_21315, double d_21316, double u_21317, double m3_21185) { 
double q2_21318 = (1.0 - u_21317); double e_21319 = ((num(({ Value t37650 = element(A4_21314, 1.0); add(t37650, element(B14_21315, 1.0)); })) / 2.0) + (d_21316 * m3_21185));
return listed({({ Value t37652 = element(A4_21314, 0.0); add(t37652, Value((({ Value t37651 = element(B14_21315, 0.0); (num(t37651) - num(element(A4_21314, 0.0))); }) * u_21317))); }), Value(({ double t37653 = (((q2_21318 * q2_21318) * num(element(A4_21314, 1.0))) + (((2.0 * q2_21318) * u_21317) * e_21319)); (t37653 + ((u_21317 * u_21317) * num(element(B14_21315, 1.0)))); }))});
}
// function 62208
Value w2344(const Call& c) { (void)c;   const Value st4_19903 = c.fn->held_()[0]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_20163 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_20162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_20151 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_20164 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine5_20167 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t39764 = st4_19903; ({ const Value t39765[] = {c2_19900->v, myX_20163->v, carY_20162->v, me_20151->v, pitch_20164->v, mine5_20167->v}; invoke(t39764, NM(1072), SITE(25388), t39765, uint32_t(6)); }); });
}
// function 58853
Value w2421(const Call& c) { (void)c;   Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22514 = c[0]; 
return ({ const Value t40568 = get(element(RG_19914->v, q2_22514), NM(488), SITE(25851)); !truthy(t40568) ? t40568 : get(element(RG_19914->v, q2_22514), NM(448), SITE(25852)); });
}
// own10 59008
Value f2439(Value k2_22601, Value R5_22561, Box* land2_19918, Box* n3_22555, Box* f3_19921, double i0_22558) { 
return ({ Value t40650 = get(R5_22561, NM(488), SITE(25896)); element(t40650, ({ const Value t40648 = land2_19918->v; ({ const Value t40649[] = {n3_22555->v, f3_19921->v, add(Value(i0_22558), k2_22601)}; invoke(t40648, NM(1417), SITE(25897), t40649, uint32_t(3)); }); })); });
}
// dim15 65708
Value f2545(Value v_23169, Value K_23157, Value L3_23164) { 
return ({ const Value t41618 = K_23157; ({ const Value t41619[] = {({ const Value t41620 = K_23157; ({ const Value t41621[] = {({ const Value t41622 = K_23157; ({ const Value t41623[] = {({ const Value t41624 = L3_23164; ({ const Value t41625[] = {v_23169}; invoke(t41624, NM(297), SITE(26634), t41625, uint32_t(1)); }); }), get(L3_23164, NM(79), SITE(26635)), Value(0.1)}; invoke(t41622, NM(264), SITE(26636), t41623, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L3_23164, NM(224), SITE(26637)))))}; invoke(t41620, NM(264), SITE(26638), t41621, uint32_t(3)); }); })}; invoke(t41618, NM(263), SITE(26639), t41619, uint32_t(1)); }); });
}
Value w2545(const Call& c) { (void)c; const Value K_23157 = c.fn->held_()[0]; const Value L3_23164 = c.fn->held_()[1]; return Value(f2545(c[0], K_23157, L3_23164)); }
// rough 65981
Value f2552(Value a2_23211, Value i_23212, Value o_23183) { Globals& G = *now_; 
return add(a2_23211, Value((0.016 * (num(({ const Value t41789[] = {get(o_23183, NM(137), SITE(26745)), add(Value(20.0), i_23212)}; call(G.hash_260, undefined, t41789, uint32_t(2)); })) - 0.5))));
}
// fronts4 67304
Value f2590(Value K_23489) { Globals& G = *now_; 
const Value t42249 = K_23489; needObject(t42249); Value c2_23490 = get(t42249, NM(160), SITE(27033)); Value world_23491 = get(t42249, NM(150), SITE(27034)); Value right_23492 = get(t42249, NM(327), SITE(27035)); Value box10_23493 = get(t42249, NM(113), SITE(27036)); Value PX_23494 = get(t42249, NM(323), SITE(27037)); Value PY_23495 = get(t42249, NM(324), SITE(27038)); Value f3_23496 = get(t42249, NM(202), SITE(27039)); Value dz_23497 = get(t42249, NM(314), SITE(27040)); Value L3_23498 = get(t42249, NM(192), SITE(27041)); Value s2_23499 = get(t42249, NM(78), SITE(27042)); Value around2_23500 = get(t42249, NM(218), SITE(27043)); Value clearOf_23501 = get(t42249, NM(332), SITE(27044)); double z_23502 = 60.0; double m3_23503 = (num(f3_23496) / num(add(Value(z_23502), dz_23497))); double G17_23504 = 15.5; double a2_23505 = std::floor(((num(s2_23499) - ((({ Value t42251 = ({ const Value t42250[] = {s2_23499, Value(z_23502)}; call(PX_23494, undefined, t42250, uint32_t(2)); }); (num(t42251) - num(get(box10_23493, NM(7), SITE(27045)))); }) + 90.0) / m3_23503)) / G17_23504)); double b_23506 = std::ceil((num(add(s2_23499, Value((((num(right_23492) - num(({ const Value t42252[] = {s2_23499, Value(z_23502)}; call(PX_23494, undefined, t42252, uint32_t(2)); }))) + 20.0) / m3_23503)))) / G17_23504)); Value mat5_23507 = ({ const Value t42253[] = {K_23489}; call(G.near5_2163, undefined, t42253, uint32_t(1)); }); Value ink2_23508 = ({ const Value t42254 = K_23489; ({ const Value t42255[] = {get(K_23489, NM(49), SITE(27046)), Value(0.75)}; invoke(t42254, NM(263), SITE(27047), t42255, uint32_t(2)); }); });
(void)({ const double t42256 = 1.0; set(c2_23490, NM(183), Value(t42256), SITE(27048)); t42256; });
(void)({ const Value t42257 = ink2_23508; set(c2_23490, NM(179), t42257, SITE(27049)); t42257; });
{ Box* i_23509 = box(Value(a2_23505));
for (bool t42258 = false;; t42258 = true) { if (t42258) { i_23509 = box(i_23509->v); (i_23509->v = Value((num(i_23509->v) + 1.0)));
 } if (!less(i_23509->v, Value(b_23506), 2)) break;
{
double X_23510 = (num(i_23509->v) * G17_23504); Value t_23512 = ({ const Value t42259[] = {K_23489, Value(X_23510)}; call(G.homeAt_374, undefined, t42259, uint32_t(2)); });
if (truthy(({ const bool t42265 = ((!truthy(t_23512) || (less(f2591(Value(0.0), world_23491, i_23509), Value(0.84), 1) && ({ Value t42261 = i_23509->v; !equal(t42261, element(({ const Value t42260[] = {world_23491, t_23512, Value(G17_23504), Value(1.0), Value(1.0)}; call(G.once_432, undefined, t42260, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t42262[] = {Value((X_23510 + 8.0)), Value(26.0)}; call(clearOf_23501, undefined, t42262, uint32_t(2)); }))); t42265 ? Value(t42265) : ({ const Value t42263 = around2_23500; ({ const Value t42264[] = {Value(function(w2592, "", 1, {Value(X_23510)}, 2))}; invoke(t42263, NM(56), SITE(27050), t42264, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_23513 = element(({ const Value t42266[] = {world_23491, t_23512, Value(G17_23504), Value(1.0), Value(1.0)}; call(G.once_432, undefined, t42266, uint32_t(5)); }), 0.0);
Value q2_23514 = ({ const Value t42267[] = {get(world_23491, NM(137), SITE(27051)), i_23509->v}; call(G.plot_2215, undefined, t42267, uint32_t(2)); });
(void)({ Value t42273 = ({ const Value t42268[] = {K_23489, ({ const Value t42269[] = {Value(X_23510), Value(z_23502)}; call(PX_23494, undefined, t42269, uint32_t(2)); }), add(({ const Value t42270[] = {({ const Value t42271 = world_23491; ({ const Value t42272[] = {Value((X_23510 + 7.0))}; invoke(t42271, NM(42), SITE(27052), t42272, uint32_t(1)); }); }), Value(z_23502)}; call(PY_23495, undefined, t42270, uint32_t(2)); }), Value(2.0)), Value(m3_23503), ink2_23508}; call(G.pen4_2165, undefined, t42268, uint32_t(5)); }); Value t42274 = Value(function(w2593, "", 1, {Value(reinterpret_cast<uint64_t>(i_23509), 0), chapel_23513, q2_23514, world_23491}, 2)); f2594(K_23489, t42273, t42274, mat5_23507, num(i_23509->v)); });
}
} }
return undefined;
}
Value w2590(const Call& c) { (void)c;  return Value(f2590(c[0])); }
// path4 75430
Value f2794(Value c2_24831, Value top3_24845, Value y12_24848) { 
(void)({ const Value t45311 = c2_24831; invoke(t45311, NM(180), SITE(28857), nullptr, uint32_t(0)); });
(void)({ const Value t45312 = c2_24831; ({ const Value t45313[] = {element(element(top3_24845, 0.0), 0.0), y12_24848}; invoke(t45312, NM(187), SITE(28858), t45313, uint32_t(2)); }); });
for (Walk t45314(top3_24845); t45314.next();) { const Value t45315 = listOf(t45314.now()); Value x_24865 = element(t45315, 0.0); Value y_24866 = element(t45315, 1.0);
(void)({ const Value t45316 = c2_24831; ({ const Value t45317[] = {x_24865, y_24866}; invoke(t45316, NM(186), SITE(28859), t45317, uint32_t(2)); }); });
}
(void)({ const Value t45318 = c2_24831; ({ const Value t45319[] = {element(({ const Value t45320 = top3_24845; ({ const Value t45321[] = {Value((-1.0))}; invoke(t45320, NM(54), SITE(28860), t45321, uint32_t(1)); }); }), 0.0), y12_24848}; invoke(t45318, NM(186), SITE(28861), t45319, uint32_t(2)); }); });
(void)({ const Value t45322 = c2_24831; invoke(t45322, NM(185), SITE(28862), nullptr, uint32_t(0)); });
return undefined;
}
// y 75466
Value f2797(double k_24904, Value V5_24901, double M7_24898) { 
return element(V5_24901, (k_24904 + (2.0 * M7_24898)));
}
// heaven2 75556
Value f2802(Value E2_24953) { Globals& G = *now_; 
const Value t45517 = E2_24953; needObject(t45517); Value c2_24954 = get(t45517, NM(160), SITE(28963)); Value css12_24955 = get(t45517, NM(263), SITE(28964)); Value mixc17_24956 = get(t45517, NM(264), SITE(28965)); Value L3_24957 = get(t45517, NM(192), SITE(28966)); Value box10_24958 = get(t45517, NM(113), SITE(28967)); Value right_24959 = get(t45517, NM(327), SITE(28968)); Value yh_24960 = get(t45517, NM(776), SITE(28969)); Value time_24961 = get(t45517, NM(154), SITE(28970)); Value here3_24962 = get(t45517, NM(151), SITE(28971)); Value world_24963 = get(t45517, NM(150), SITE(28972)); Value s2_24964 = get(t45517, NM(78), SITE(28973)); Value PX_24965 = get(t45517, NM(323), SITE(28974)); Value PY_24966 = get(t45517, NM(324), SITE(28975)); Value f3_24967 = get(t45517, NM(202), SITE(28976)); double on13_24968 = ({ double t45525 = ({ double t45523 = ({ Value t45521 = ({ const Value t45518 = world_24963; ({ const Value t45519[] = {s2_24964, Value(function(w2803, "", 1, {}, 2))}; invoke(t45518, NM(329), SITE(28977), t45519, uint32_t(2)); }); }); (num(t45521) * (1.0 - (0.75 * num(({ const Value t45520[] = {get(here3_24962, NM(393), SITE(28978)), Value(0.35), Value(0.8)}; call(G.ease_259, undefined, t45520, uint32_t(3)); }))))); }); (t45523 * (1.0 - num(({ const Value t45522[] = {get(here3_24962, NM(134), SITE(28979)), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t45522, uint32_t(3)); })))); }); (t45525 * num(({ const Value t45524[] = {get(here3_24962, NM(205), SITE(28980)), Value(3000.0), Value(12000.0)}; call(G.ease_259, undefined, t45524, uint32_t(3)); }))); });
if ((on13_24968 < 0.03)) {
return undefined;
}
double z_24969 = 52000.0; double J4_24970 = 230000.0; double j_24971 = Jround(((num(s2_24964) - 4000.0) / J4_24970)); double X_24972 = (((j_24971 * J4_24970) + 4000.0) + (9000.0 * (num(({ const Value t45526[] = {get(world_24963, NM(137), SITE(28981)), Value(1820.0), Value(j_24971)}; call(G.hash_260, undefined, t45526, uint32_t(3)); })) - 0.5))); Value x_24973 = ({ const Value t45527[] = {Value(X_24972), Value(z_24969)}; call(PX_24965, undefined, t45527, uint32_t(2)); }); double m3_24974 = (num(f3_24967) / z_24969);
if ((less(x_24973, Value((num(get(box10_24958, NM(7), SITE(28982))) - 330.0)), 0) || less(x_24973, add(right_24959, Value(330.0)), 1))) {
return undefined;
}
Value base10_24975 = get(here3_24962, NM(42), SITE(28983)); Value rock3_24977 = ({ const Value t45528[] = {({ const Value t45529[] = {({ const Value t45530 = L3_24957; ({ const Value t45531[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t45530, NM(297), SITE(28984), t45531, uint32_t(1)); }); }), get(L3_24957, NM(303), SITE(28985)), Value((0.46 + (0.1 * num(get(L3_24957, NM(293), SITE(28986))))))}; call(mixc17_24956, undefined, t45529, uint32_t(3)); }), get(L3_24957, NM(79), SITE(28987)), Value((0.55 * (1.0 - num(get(L3_24957, NM(293), SITE(28988))))))}; call(mixc17_24956, undefined, t45528, uint32_t(3)); }); Value snow2_24978 = ({ const Value t45532[] = {({ const Value t45533[] = {get(L3_24957, NM(303), SITE(28989)), ({ const Value t45534 = L3_24957; ({ const Value t45535[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t45534, NM(297), SITE(28990), t45535, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L3_24957, NM(293), SITE(28991))))))}; call(mixc17_24956, undefined, t45533, uint32_t(3)); }), get(L3_24957, NM(240), SITE(28992)), Value((0.45 * num(get(L3_24957, NM(1355), SITE(28993)))))}; call(mixc17_24956, undefined, t45532, uint32_t(3)); });
(void)({ const Value t45536 = c2_24954; invoke(t45536, NM(35), SITE(28994), nullptr, uint32_t(0)); });
(void)({ const double t45537 = on13_24968; set(c2_24954, NM(30), Value(t45537), SITE(28995)); t45537; });
Value dome3_24980 = Value(array());
{ double e_24989 = 0.0;
for (; (e_24989 <= 44.0); (e_24989 = (e_24989 + 1.0))) {
{
double a2_24990 = ((-34.0) + ((e_24989 * 68.0) / 44.0)); double q2_24991 = std::fabs(a2_24990); Value h4_24992 = ((q2_24991 < 1.9) ? Value((5820.0 + (f2806(0.0, a2_24990, world_24963) * 0.6))) : ((q2_24991 < 7.0) ? ({ const Value t45539[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_24991 - 1.9) / 5.1), 0.86))}; call(G.mix3_257, undefined, t45539, uint32_t(3)); }) : ({ const Value t45540[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_24991 - 7.0) / 27.0), 0.55))}; call(G.mix3_257, undefined, t45540, uint32_t(3)); })));
(void)({ const Value t45541 = dome3_24980; ({ const Value t45542[] = {listed({Value(a2_24990), add(h4_24992, Value((f2806(1.0, a2_24990, world_24963) * ((q2_24991 < 2.0) ? 0.3 : 1.0))))})}; invoke(t45541, NM(2), SITE(28996), t45542, uint32_t(1)); }); });
}
} }
Value g_24981 = ({ const Value t45543 = c2_24954; ({ const Value t45544[] = {Value(0.0), ({ const Value t45545[] = {add(base10_24975, Value((4800.0 * 1.12))), Value(z_24969)}; call(PY_24966, undefined, t45545, uint32_t(2)); }), Value(0.0), yh_24960}; invoke(t45543, NM(295), SITE(28997), t45544, uint32_t(4)); }); });
(void)({ const Value t45546 = g_24981; ({ const Value t45547[] = {Value(0.0), ({ const Value t45548[] = {rock3_24977}; call(css12_24955, undefined, t45548, uint32_t(1)); })}; invoke(t45546, NM(45), SITE(28998), t45547, uint32_t(2)); }); });
(void)({ const Value t45549 = g_24981; ({ const Value t45550[] = {Value(0.55), ({ const Value t45551[] = {({ const Value t45552[] = {rock3_24977, get(L3_24957, NM(303), SITE(28999)), Value(0.35)}; call(mixc17_24956, undefined, t45552, uint32_t(3)); })}; call(css12_24955, undefined, t45551, uint32_t(1)); })}; invoke(t45549, NM(45), SITE(29000), t45550, uint32_t(2)); }); });
(void)({ const Value t45553 = g_24981; ({ const Value t45554[] = {Value(1.0), ({ const Value t45555[] = {get(L3_24957, NM(303), SITE(29001)), Value(0.0)}; call(css12_24955, undefined, t45555, uint32_t(2)); })}; invoke(t45553, NM(45), SITE(29002), t45554, uint32_t(2)); }); });
(void)({ const Value t45556 = g_24981; set(c2_24954, NM(27), t45556, SITE(29003)); t45556; });
(void)({ const Value t45557 = c2_24954; invoke(t45557, NM(180), SITE(29004), nullptr, uint32_t(0)); });
(void)f2804(({ Arr* t45558 = array(3); spread(t45558, dome3_24980); t45558->push(listed({Value(34.0), Value(900.0)})); t45558->push(listed({Value((-34.0)), Value(900.0)})); Value{t45558}; }), c2_24954, x_24973, m3_24974, PY_24966, base10_24975, z_24969);
(void)({ const Value t45559 = c2_24954; invoke(t45559, NM(185), SITE(29005), nullptr, uint32_t(0)); });
(void)({ const Value t45560 = c2_24954; invoke(t45560, NM(182), SITE(29006), nullptr, uint32_t(0)); });
(void)({ const Value t45561 = c2_24954; invoke(t45561, NM(180), SITE(29007), nullptr, uint32_t(0)); });
(void)f2804(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_24954, x_24973, m3_24974, PY_24966, base10_24975, z_24969);
(void)({ const Value t45562 = c2_24954; invoke(t45562, NM(185), SITE(29008), nullptr, uint32_t(0)); });
(void)({ const Value t45563 = c2_24954; invoke(t45563, NM(182), SITE(29009), nullptr, uint32_t(0)); });
(void)({ const Value t45564 = c2_24954; invoke(t45564, NM(180), SITE(29010), nullptr, uint32_t(0)); });
(void)f2804(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_24954, x_24973, m3_24974, PY_24966, base10_24975, z_24969);
(void)({ const Value t45565 = c2_24954; invoke(t45565, NM(185), SITE(29011), nullptr, uint32_t(0)); });
(void)({ const Value t45567 = ({ const Value t45566[] = {snow2_24978, Value(0.95)}; call(css12_24955, undefined, t45566, uint32_t(2)); }); set(c2_24954, NM(27), t45567, SITE(29012)); t45567; });
(void)({ const Value t45568 = c2_24954; invoke(t45568, NM(182), SITE(29013), nullptr, uint32_t(0)); });
(void)({ const Value t45569 = c2_24954; invoke(t45569, NM(180), SITE(29014), nullptr, uint32_t(0)); });
(void)f2804(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_24954, x_24973, m3_24974, PY_24966, base10_24975, z_24969);
(void)({ const Value t45570 = c2_24954; invoke(t45570, NM(185), SITE(29015), nullptr, uint32_t(0)); });
(void)({ const Value t45573 = ({ const Value t45571[] = {({ const Value t45572[] = {get(L3_24957, NM(79), SITE(29016)), get(L3_24957, NM(13), SITE(29017)), Value(0.4)}; call(mixc17_24956, undefined, t45572, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L3_24957, NM(292), SITE(29018)))))))}; call(css12_24955, undefined, t45571, uint32_t(2)); }); set(c2_24954, NM(27), t45573, SITE(29019)); t45573; });
(void)({ const Value t45574 = c2_24954; invoke(t45574, NM(182), SITE(29020), nullptr, uint32_t(0)); });
{ double e_24993 = 0.0;
for (; (e_24993 < 9.0); (e_24993 = (e_24993 + 1.0))) {
{
double a2_24994 = ({ double t45578 = ((-20.0) + (e_24993 * 5.0)); (t45578 + Jmod(({ double t45577 = (num(time_24961) * 0.02); (t45577 + (num(({ const Value t45576[] = {Value(e_24993), Value(5.0)}; call(G.hash_260, undefined, t45576, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_24995 = (3300.0 + (500.0 * num(({ const Value t45579[] = {Value(e_24993), Value(7.0)}; call(G.hash_260, undefined, t45579, uint32_t(2)); })))); Value X12_24996 = add(x_24973, Value(((a2_24994 * 1000.0) * m3_24974))); Value Y12_24997 = ({ const Value t45580[] = {add(base10_24975, Value(((h4_24995 - 1000.0) * 1.12))), Value(z_24969)}; call(PY_24966, undefined, t45580, uint32_t(2)); }); double w_24998 = (16.0 + (26.0 * num(({ const Value t45581[] = {Value(e_24993), Value(8.0)}; call(G.hash_260, undefined, t45581, uint32_t(2)); }))));
(void)({ const Value t45582 = c2_24954; invoke(t45582, NM(180), SITE(29021), nullptr, uint32_t(0)); });
(void)({ const Value t45583 = c2_24954; ({ const Value t45584[] = {X12_24996, Y12_24997, Value(w_24998), Value((1.8 + (2.0 * num(({ const Value t45585[] = {Value(e_24993), Value(9.0)}; call(G.hash_260, undefined, t45585, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU38_2423)}; invoke(t45583, NM(181), SITE(29022), t45584, uint32_t(7)); }); });
(void)({ const Value t45588 = ({ const Value t45586[] = {({ const Value t45587[] = {get(L3_24957, NM(303), SITE(29023)), G.WHITE11_2424, Value((0.5 * num(get(L3_24957, NM(293), SITE(29024)))))}; call(mixc17_24956, undefined, t45587, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_24962, NM(207), SITE(29025))))))}; call(css12_24955, undefined, t45586, uint32_t(2)); }); set(c2_24954, NM(27), t45588, SITE(29026)); t45588; });
(void)({ const Value t45589 = c2_24954; invoke(t45589, NM(182), SITE(29027), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t45590 = c2_24954; invoke(t45590, NM(40), SITE(29028), nullptr, uint32_t(0)); });
return undefined;
}
Value w2802(const Call& c) { (void)c;  return Value(f2802(c[0])); }
// road2 75603
Value w2807(const Call& c) { Globals& G = *now_; (void)c;     Value K_24999 = c[0]; const Value t45600 = c[1]; needObject(t45600); Value A3_25000 = get(t45600, NM(1425), SITE(29032)); Value N8_25001 = get(t45600, NM(193), SITE(29033)); Value M7_25002 = get(t45600, NM(1338), SITE(29034)); Value X02_25003 = get(t45600, NM(148), SITE(29035)); Value dX_25004 = get(t45600, NM(1336), SITE(29036)); Value P15_25005 = get(t45600, NM(794), SITE(29037)); 
const Value t45601 = K_24999; needObject(t45601); Value c2_25006 = get(t45601, NM(160), SITE(29038)); Value css12_25007 = get(t45601, NM(263), SITE(29039)); Value mixc17_25008 = get(t45601, NM(264), SITE(29040)); Value L3_25009 = get(t45601, NM(192), SITE(29041)); Value PX_25010 = get(t45601, NM(323), SITE(29042)); Value PY_25011 = get(t45601, NM(324), SITE(29043)); Value world_25012 = get(t45601, NM(150), SITE(29044)); Value sandy2_25013 = get(K_24999, NM(392), SITE(29045)); Value wet7_25014 = get(get(K_24999, NM(151), SITE(29046)), NM(520), SITE(29047)); Value base10_25015 = ({ const Value t45602[] = {sandy2_25013, get(L3_25009, NM(79), SITE(29048)), Value((0.25 * num(get(L3_25009, NM(224), SITE(29049)))))}; call(mixc17_25008, undefined, t45602, uint32_t(3)); }); Value X12_25016 = add(X02_25003, Value((num(M7_25002) * num(dX_25004)))); Value sd_25017 = get(world_25012, NM(137), SITE(29050));
(void)({ N8_25001; undefined; });
Value has10_25019 = ({ const Value t45605 = get(({ Value t45603 = get(K_24999, NM(400), SITE(29051)); element(t45603, get(K_24999, NM(401), SITE(29052))); }), NM(495), SITE(29053)); truthy(t45605) ? t45605 : get(({ Value t45604 = get(K_24999, NM(400), SITE(29054)); element(t45604, get(K_24999, NM(403), SITE(29055))); }), NM(495), SITE(29056)); });
if (truthy(has10_25019)) {
{
Value a2_25026 = null;

{ double i_25042 = 0.0;
for (; less(Value(i_25042), M7_25002, 2); (void)(i_25042 = (i_25042 + 2.0))) {
{
Value X_25043 = add(X02_25003, Value((i_25042 * num(dX_25004)))); bool g_25044 = f2808(X_25043, world_25012, K_24999);
if ((g_25044 && equal(a2_25026, null))) {
(void)(a2_25026 = X_25043);
}
if ((!g_25044 && !equal(a2_25026, null))) {
{
(void)f2810(a2_25026, X_25043, dX_25004, c2_25006, X02_25003, M7_25002, PX_25010, A3_25000, K_24999, css12_25007, mixc17_25008, base10_25015, L3_25009, sd_25017, PY_25011, world_25012);
(void)(a2_25026 = null);
}
}
}
} }
if (!equal(a2_25026, null)) {
(void)f2810(a2_25026, X12_25016, dX_25004, c2_25006, X02_25003, M7_25002, PX_25010, A3_25000, K_24999, css12_25007, mixc17_25008, base10_25015, L3_25009, sd_25017, PY_25011, world_25012);
}
}
}
double dryness_25021 = ({ double t45610 = (truthy(({ const Value t45609 = get(({ Value t45607 = get(K_24999, NM(400), SITE(29057)); element(t45607, get(K_24999, NM(401), SITE(29058))); }), NM(509), SITE(29059)); truthy(t45609) ? t45609 : get(({ Value t45608 = get(K_24999, NM(400), SITE(29060)); element(t45608, get(K_24999, NM(403), SITE(29061))); }), NM(509), SITE(29062)); })) ? 1.0 : 0.55); (t45610 * (1.0 - (0.7 * num(wet7_25014)))); });
for (Walk t45611(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t45611.next();) { const Value t45612 = listOf(t45611.now()); Value side7_25045 = element(t45612, 0.0); Value off3_25046 = element(t45612, 1.0); Value w0_25047 = element(t45612, 2.0);
{
(void)({ const Value t45613 = c2_25006; invoke(t45613, NM(180), SITE(29063), nullptr, uint32_t(0)); });
Value l_25048 = Value(array());
{ double X_25049 = (std::floor((num(X02_25003) / 3.0)) * 3.0);
for (; ({ double t45615 = X_25049; less(Value(t45615), add(X12_25016, Value(3.0)), 2); }); (void)(X_25049 = (X_25049 + 3.0))) {
{
double k_25050 = double(i32(num(({ const Value t45616[] = {Value(((X_25049 - num(X02_25003)) / num(dX_25004))), Value(0.0), M7_25002}; call(G.clamp4_256, undefined, t45616, uint32_t(3)); }))) | i32(0.0)); double q2_25051 = (Jmax(0.0, ({ double t45619 = (0.35 + (0.9 * num(({ const Value t45617[] = {sd_25017, Value((less(side7_25045, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_25049 / 26.0))}; call(G.noise_261, undefined, t45617, uint32_t(3)); })))); (t45619 + (0.8 * Jmax(0.0, num(({ const Value t45618[] = {sd_25017, Value(1835.0), Value((X_25049 / 210.0))}; call(G.noise_261, undefined, t45618, uint32_t(3)); }))))); })) * dryness_25021); Value z_25052 = (less(side7_25045, Value(0.0), 1) ? add(element(A3_25000, k_25050), w0_25047) : off3_25046);
(void)({ const Value t45620 = l_25048; ({ const Value t45621[] = {listed({Value(X_25049), z_25052, Value(q2_25051)})}; invoke(t45620, NM(2), SITE(29064), t45621, uint32_t(1)); }); });
}
} }
(void)({ const Value t45622 = l_25048; ({ const Value t45623[] = {Value(function(w2811, "", 2, {c2_25006, PX_25010, PY_25011, world_25012}, 2))}; invoke(t45622, NM(21), SITE(29065), t45623, uint32_t(1)); }); });
{ double i_25056 = (num(lengthOf(l_25048, SITE(29066))) - 1.0);
for (; (i_25056 >= 0.0); (i_25056 = (i_25056 - 1.0))) {
{
const Value t45625 = listOf(element(l_25048, i_25056)); Value X_25057 = element(t45625, 0.0); Value z_25058 = element(t45625, 1.0); Value q2_25059 = element(t45625, 2.0);
(void)({ const Value t45626 = c2_25006; ({ const Value t45627[] = {({ const Value t45628[] = {X_25057, Value((num(z_25058) - (num(side7_25045) * num(add(Value((num(q2_25059) * 1.3)), w0_25047)))))}; call(PX_25010, undefined, t45628, uint32_t(2)); }), f2809(X_25057, Value((num(z_25058) - (num(side7_25045) * num(add(Value((num(q2_25059) * 1.3)), w0_25047))))), PY_25011, world_25012)}; invoke(t45626, NM(186), SITE(29067), t45627, uint32_t(2)); }); });
}
} }
(void)({ const Value t45629 = c2_25006; invoke(t45629, NM(185), SITE(29068), nullptr, uint32_t(0)); });
(void)({ const Value t45631 = ({ const Value t45630[] = {base10_25015, Value(0.82)}; call(css12_25007, undefined, t45630, uint32_t(2)); }); set(c2_25006, NM(27), t45631, SITE(29069)); t45631; });
(void)({ const Value t45632 = c2_25006; invoke(t45632, NM(182), SITE(29070), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t45635 = ({ const Value t45634 = get(({ Value t45633 = get(K_24999, NM(400), SITE(29071)); element(t45633, get(K_24999, NM(401), SITE(29072))); }), NM(509), SITE(29073)); !truthy(t45634) ? t45634 : Value(less(get(get(K_24999, NM(151), SITE(29074)), NM(345), SITE(29075)), Value(4.4), 1)); }); !truthy(t45635) ? t45635 : Value(less(wet7_25014, Value(0.2), 0)); }))) {
{
(void)({ const Value t45639 = ({ const Value t45636[] = {({ const Value t45637[] = {base10_25015, G.WHITE11_2424, Value(0.2)}; call(mixc17_25008, undefined, t45637, uint32_t(3)); }), Value((0.16 * num(({ const Value t45638[] = {Value(((num(get(get(K_24999, NM(151), SITE(29076)), NM(345), SITE(29077))) - 4.0) / 4.0))}; call(G.clamp4_256, undefined, t45638, uint32_t(1)); }))))}; call(css12_25007, undefined, t45636, uint32_t(2)); }); set(c2_25006, NM(179), t45639, SITE(29078)); t45639; });
(void)({ const double t45640 = 1.6; set(c2_25006, NM(183), Value(t45640), SITE(29079)); t45640; });
(void)({ const Value t45641 = c2_25006; invoke(t45641, NM(180), SITE(29080), nullptr, uint32_t(0)); });
{ double e_25060 = 0.0;
for (; (e_25060 < 14.0); (e_25060 = (e_25060 + 1.0))) {
{
double v_25061 = (({ double t45644 = Jsign(({ const double t45643 = (-num(get(get(K_24999, NM(151), SITE(29081)), NM(302), SITE(29082)))); truthy(t45643) ? t45643 : (-1.0); })); (t45644 * num(get(get(K_24999, NM(151), SITE(29083)), NM(345), SITE(29084)))); }) * 1.6); double L__25062 = (num(X12_25016) - num(X02_25003)); Value X_25063 = add(X02_25003, Value(Jmod((Jmod(({ double t45645 = ((e_25060 * 7.77) * 13.0); (t45645 + (num(get(K_24999, NM(154), SITE(29085))) * v_25061)); }), L__25062) + L__25062), L__25062))); double z_25064 = (25.5 + (9.0 * num(({ const Value t45646[] = {Value(e_25060), Value(5.0)}; call(G.hash_260, undefined, t45646, uint32_t(2)); }))));
{ double q2_25065 = 0.0;
for (; (q2_25065 <= 6.0); (q2_25065 = (q2_25065 + 1.0))) {
(void)({ const Value t45648 = c2_25006; const Value t45649 = element(t45648, (truthy(q2_25065) ? TX(116) : TX(117))); ({ const Value t45650[] = {({ const Value t45651[] = {add(X_25063, Value((q2_25065 * 1.2))), Value((z_25064 + (0.5 * std::sin(({ double t45653 = ({ double t45652 = q2_25065; (t45652 + e_25060); }); (t45653 + (num(get(K_24999, NM(154), SITE(29086))) * 2.0)); })))))}; call(PX_25010, undefined, t45651, uint32_t(2)); }), Value((num(f2809(X_25063, Value(z_25064), PY_25011, world_25012)) - 1.0))}; call(t45649, t45648, t45650, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t45654 = c2_25006; invoke(t45654, NM(184), SITE(29087), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grav 75606
bool f2808(Value X_25022, Value world_25012, Value K_24999) { 
Value q2_25023 = ({ const Value t45655 = world_25012; ({ const Value t45656[] = {X_25022, get(get(K_24999, NM(152), SITE(29088)), NM(153), SITE(29089))}; invoke(t45655, NM(54), SITE(29090), t45656, uint32_t(2)); }); });
return equal(get(q2_25023, NM(515), SITE(29091)), TX(227));
}
// function 75888
Value w2817(const Call& c) { (void)c;   const double out10_25079 = num(c.fn->held_()[0]); const Value K_25066 = c.fn->held_()[1];  Value f3_25093 = c[0]; 
if ((out10_25079 < 0.02)) {
return undefined;
}
const Value t45754 = K_25066; needObject(t45754); Value c2_25094 = get(t45754, NM(160), SITE(29144)); Value a2_25095 = get(c2_25094, NM(30), SITE(29145));
(void)({ const double t45755 = (num(a2_25095) * out10_25079); set(c2_25094, NM(30), Value(t45755), SITE(29146)); t45755; });
(void)call(f3_25093, undefined, nullptr, uint32_t(0));
(void)({ const Value t45756 = a2_25095; set(c2_25094, NM(30), t45756, SITE(29147)); t45756; });
return undefined;
}
// at15 78874
Value f2921(double e_25868, double id_25830, Value time_25829) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t47391[] = {Value(id_25830), Value(e_25868)}; call(G.hash_260, undefined, t47391, uint32_t(2)); })) - 0.5)))), Value(({ double t47393 = (num(add(Value(2.35), ({ const Value t47392[] = {Value(id_25830), Value(e_25868), Value(2.0)}; call(G.hash_260, undefined, t47392, uint32_t(3)); }))) - 0.3); (t47393 + (0.03 * std::sin(((num(time_25829) * 4.0) + e_25868)))); }))});
}
// airboat 86480
Value f3065(Value K_27300, Value P15_27301, Value mat5_27302, Value seed2_27303, Value run9_27304, bool on13_27305) { Globals& G = *now_; 
const Value t50340 = K_27300; needObject(t50340); Value c2_27306 = get(t50340, NM(160), SITE(31769)); Value css12_27307 = get(t50340, NM(263), SITE(31770)); Value time_27308 = get(t50340, NM(154), SITE(31771));
(void)({ const Value t50341 = P15_27301; ({ const Value t50342[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t50343[] = {({ Value t50344 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t50344, Jmod(num(seed2_27303), 3.0)); })}; call(mat5_27302, undefined, t50343, uint32_t(1)); })}; invoke(t50341, NM(513), SITE(31772), t50342, uint32_t(2)); }); });
(void)({ const Value t50345 = P15_27301; ({ const Value t50346[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t50347[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_27302, undefined, t50347, uint32_t(1)); }), Value(1.2)}; invoke(t50345, NM(276), SITE(31773), t50346, uint32_t(3)); }); });
(void)({ const Value t50348 = P15_27301; ({ const Value t50349[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t50350[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_27302, undefined, t50350, uint32_t(1)); })}; invoke(t50348, NM(113), SITE(31774), t50349, uint32_t(5)); }); });
(void)({ const Value t50351 = c2_27306; invoke(t50351, NM(180), SITE(31775), nullptr, uint32_t(0)); });
(void)({ const Value t50352 = c2_27306; ({ const Value t50353[] = {({ const Value t50354 = P15_27301; ({ const Value t50355[] = {Value((-2.3))}; invoke(t50354, NM(114), SITE(31776), t50355, uint32_t(1)); }); }), ({ const Value t50356 = P15_27301; ({ const Value t50357[] = {Value(1.7)}; invoke(t50356, NM(271), SITE(31777), t50357, uint32_t(1)); }); }), Value((0.26 * num(get(P15_27301, NM(265), SITE(31778))))), Value((1.12 * num(get(P15_27301, NM(265), SITE(31779))))), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t50352, NM(181), SITE(31780), t50353, uint32_t(7)); }); });
(void)({ const Value t50358 = get(P15_27301, NM(269), SITE(31781)); set(c2_27306, NM(179), t50358, SITE(31782)); t50358; });
(void)({ const Value t50364 = ({ const Value t50359[] = {({ const Value t50360 = K_27300; ({ const Value t50361[] = {({ const Value t50362 = get(K_27300, NM(192), SITE(31783)); ({ const Value t50363[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t50362, NM(297), SITE(31784), t50363, uint32_t(1)); }); }), get(get(K_27300, NM(192), SITE(31785)), NM(79), SITE(31786)), Value(0.1)}; invoke(t50360, NM(264), SITE(31787), t50361, uint32_t(3)); }); }), Value((on13_27305 ? 0.5 : 0.18))}; call(css12_27307, undefined, t50359, uint32_t(2)); }); set(c2_27306, NM(27), t50364, SITE(31788)); t50364; });
(void)({ const Value t50365 = c2_27306; invoke(t50365, NM(182), SITE(31789), nullptr, uint32_t(0)); });
(void)({ const Value t50366 = c2_27306; invoke(t50366, NM(184), SITE(31790), nullptr, uint32_t(0)); });
if (!on13_27305) {
(void)({ const Value t50367 = P15_27301; ({ const Value t50368[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t50369[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_27302, undefined, t50369, uint32_t(1)); }), Value(1.4)}; invoke(t50367, NM(276), SITE(31791), t50368, uint32_t(3)); }); });
}
(void)({ const Value t50370 = P15_27301; ({ const Value t50371[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t50372[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_27302, undefined, t50372, uint32_t(1)); })}; invoke(t50370, NM(275), SITE(31792), t50371, uint32_t(2)); }); });
if (on13_27305) {
{
(void)({ const Value t50373 = P15_27301; ({ const Value t50374[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t50375[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_27302, undefined, t50375, uint32_t(1)); }), Value(false)}; invoke(t50373, NM(262), SITE(31793), t50374, uint32_t(5)); }); });
(void)({ const Value t50376 = P15_27301; ({ const Value t50377[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t50378[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_27302, undefined, t50378, uint32_t(1)); }), Value(false)}; invoke(t50376, NM(113), SITE(31794), t50377, uint32_t(6)); }); });
for (Walk t50379(listed({Value(0.55), Value(0.95)})); t50379.next();) { Value x_27309 = t50379.now();
{
(void)({ const Value t50380 = P15_27301; ({ const Value t50381[] = {x_27309, Value(1.85), Value(0.14), ({ const Value t50382[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_27302, undefined, t50382, uint32_t(1)); }), Value(false)}; invoke(t50380, NM(262), SITE(31795), t50381, uint32_t(5)); }); });
(void)({ const Value t50383 = P15_27301; ({ const Value t50384[] = {Value((num(x_27309) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t50385[] = {({ Value t50386 = G.SHADE_2754; element(t50386, Jmod(num(add(seed2_27303, Value((less(x_27309, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_27302, undefined, t50385, uint32_t(1)); }), Value(false)}; invoke(t50383, NM(113), SITE(31796), t50384, uint32_t(6)); }); });
}
}
(void)({ const Value t50387 = P15_27301; ({ const Value t50388[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t50389[] = {({ const Value t50390 = K_27300; ({ const Value t50391[] = {get(get(K_27300, NM(192), SITE(31797)), NM(303), SITE(31798)), G.WHITE16_2747, Value((0.5 * num(get(get(K_27300, NM(192), SITE(31799)), NM(293), SITE(31800)))))}; invoke(t50390, NM(264), SITE(31801), t50391, uint32_t(3)); }); }), Value(0.5)}; call(css12_27307, undefined, t50389, uint32_t(2)); }), Value(false)}; invoke(t50387, NM(275), SITE(31802), t50388, uint32_t(3)); }); });
}
}
(void)({ run9_27304; undefined; });
(void)({ time_27308; undefined; });
return undefined;
}
// function 91058
Value w3161(const Call& c) { (void)c;   const Value W9_28088 = c.fn->held_()[0]; const Value now4_28089 = c.fn->held_()[1];  Value a2_28139 = c[0]; Value b_28140 = c[1]; 
return Value(({ const double t52525 = ({ double t52523 = f3160(element(b_28140, 2.0), W9_28088, now4_28089); (t52523 - f3160(element(a2_28139, 2.0), W9_28088, now4_28089)); }); truthy(t52525) ? t52525 : ({ Value t52524 = element(a2_28139, 0.0); (num(t52524) - num(element(b_28140, 0.0))); }); }));
}
// down5 91091
bool f3162(Value k_28153, Box* S37_28070) { 
return ((equal(element(get(S37_28070->v, NM(143), SITE(32980)), k_28153), Value(0.0)) && equal(element(get(S37_28070->v, NM(188), SITE(32981)), k_28153), Value(0.0))) && !truthy(element(get(S37_28070->v, NM(328), SITE(32982)), k_28153)));
}
// function 93253
Value w3252(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28690 = c.fn->held_()[0]; const double X_28766 = num(c.fn->held_()[1]); const double z_28768 = num(c.fn->held_()[2]); const double sd_28769 = num(c.fn->held_()[3]); const Value seen2_28688 = c.fn->held_()[4]; const Value K_28678 = c.fn->held_()[5]; const Value Q6_28679 = c.fn->held_()[6];   
return f3237(TX(2185), Value(X_28766), Value(z_28768), Value(3.0), Value(3.0), Value(Jmod(sd_28769, 3.0)), G.KIOSK_3043, seen2_28688, K_28678, Q6_28679);
}
// P15 93584
Value f3303(Value q2_29021, Value mixc17_29002, Value L3_29000) { 
return ({ const Value t54520[] = {({ const Value t54521 = L3_29000; ({ const Value t54522[] = {q2_29021}; invoke(t54521, NM(297), SITE(34210), t54522, uint32_t(1)); }); }), get(L3_29000, NM(79), SITE(34211)), Value(0.12)}; call(mixc17_29002, undefined, t54520, uint32_t(3)); });
}
// overDome 94225
Value f3358(Value K_29445, Value n3_29446, Value z_29447, Value z2_29448) { Globals& G = *now_; 
Value list5_29449 = ({ const Value t55522[] = {get(K_29445, NM(150), SITE(34834)), Value((num(get(K_29445, NM(78), SITE(34835))) - 3200.0)), add(get(K_29445, NM(78), SITE(34836)), Value(3200.0))}; call(G.domesNear_2955, undefined, t55522, uint32_t(3)); });
if (!truthy(lengthOf(list5_29449, SITE(34837)))) {
return undefined;
}
const Value t55523 = K_29445; needObject(t55523); Value L3_29450 = get(t55523, NM(192), SITE(34838)); Value P15_29451 = Value(function(w3359, "P15", 1, {K_29445, L3_29450}, 2));
for (Walk t55524(list5_29449); t55524.next();) { Value d_29453 = t55524.now();
{
Value Q6_29454 = ({ const Value t55525[] = {get(K_29445, NM(150), SITE(34839)), d_29453}; call(G.domePlace_3027, undefined, t55525, uint32_t(2)); }); const Value t55528 = listOf(({ const Value t55526[] = {K_29445, Value(Jmin(num(z_29447), num(({ Value t55527 = get(d_29453, NM(1659), SITE(34840)); add(t55527, get(d_29453, NM(121), SITE(34841))); })))), Value(0.0)}; call(G.span3_3019, undefined, t55526, uint32_t(3)); })); Value x02_29455 = element(t55528, 0.0); Value x12_29456 = element(t55528, 1.0);
if ((({ Value t55530 = ({ Value t55529 = get(d_29453, NM(613), SITE(34842)); add(t55529, get(d_29453, NM(121), SITE(34843))); }); less(t55530, Value((num(x02_29455) - 200.0)), 0); }) || ({ double t55532 = ({ Value t55531 = get(d_29453, NM(613), SITE(34844)); (num(t55531) - num(get(d_29453, NM(121), SITE(34845)))); }); less(Value(t55532), add(x12_29456, Value(200.0)), 1); }))) {
continue;
}
Value far7_29457 = ({ Value t55533 = get(d_29453, NM(1659), SITE(34846)); add(t55533, get(d_29453, NM(121), SITE(34847))); });
if ((less(z_29447, far7_29457, 1) && less(z2_29448, far7_29457, 2))) {
(void)f3348(K_29445, Q6_29454, TX(348));
}
(void)f3357(K_29445, Q6_29454, far7_29457, z_29447, z2_29448, P15_29451);
}
}
return undefined;
}
// PX 94306
Value w3375(const Call& c) { (void)c;     Value X_29515 = c[0]; 
return X_29515;
}
// comet 94485
Value f3400(Value c2_29634, double w_29635) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_29636 = ({ const Value t55867 = G.tails_3076; ({ const Value t55868[] = {TX(248)}; invoke(t55867, NM(197), SITE(35104), t55868, uint32_t(1)); }); });
if (!truthy(el2_29636)) {
{
(void)(el2_29636 = ({ const Value t55869 = global(NM(5), SITE(35105)); ({ const Value t55870[] = {TX(19)}; invoke(t55869, NM(41), SITE(35106), t55870, uint32_t(1)); }); }));
(void)({ const double t55871 = 300.0; set(el2_29636, NM(29), Value(t55871), SITE(35107)); t55871; });
(void)({ const double t55872 = 110.0; set(el2_29636, NM(42), Value(t55872), SITE(35108)); t55872; });
Value g_29638 = ({ const Value t55873 = el2_29636; ({ const Value t55874[] = {TX(20)}; invoke(t55873, NM(43), SITE(35109), t55874, uint32_t(1)); }); });
Value im_29639 = ({ Value t55876; t55876 = ({ const Value t55877 = g_29638; if (t55877.none()) goto L55875; const Value t55878 = get(t55877, NM(791), SITE(35110)); if (t55878.none()) goto L55875; ({ const Value t55879[] = {Value(300.0), Value(110.0)}; call(t55878, t55877, t55879, uint32_t(2)); }); }); L55875: t55876; });
if (!truthy(({ Value t55881; t55881 = ({ const Value t55882 = im_29639; if (t55882.none()) goto L55880; get(t55882, NM(587), SITE(35111)); }); L55880: t55881; }))) {
return undefined;
}
{ double j_29640 = 0.0;
for (; (j_29640 < 110.0); (j_29640 = (j_29640 + 1.0))) {
{ double i_29641 = 0.0;
for (; (i_29641 < 300.0); (i_29641 = (i_29641 + 1.0))) {
{
double u_29642 = ((i_29641 - 14.0) / 286.0); double v_29643 = (j_29640 - 55.0); double o_29644 = (({ double t55885 = (j_29640 * 300.0); (t55885 + i_29641); }) * 4.0);
Box* R5_29645 = box(Value(0.0)); Box* G17_29646 = box(Value(0.0)); Box* B13_29647 = box(Value(0.0));

if ((u_29642 > 0.0)) {
{
(void)f3401(((-6.0) * u_29642), (1.3 + (8.0 * u_29642)), (0.75 * Jpow((1.0 - u_29642), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_29643, u_29642, R5_29645, G17_29646, B13_29647);
(void)f3401(((9.0 * u_29642) + ((24.0 * u_29642) * u_29642)), (1.8 + (21.0 * u_29642)), (0.62 * Jpow((1.0 - u_29642), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_29643, u_29642, R5_29645, G17_29646, B13_29647);
}
}
double r_29649 = Jhypot((i_29641 - 14.0), v_29643);
double h5_29650 = ((1.25 * std::exp((-Jpow((r_29649 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r_29649) / 7.0))) * Jmax(0.0, (1.0 - (r_29649 / 14.0)))));
(void)(R5_29645->v = add(R5_29645->v, Value((236.0 * h5_29650))));
(void)(G17_29646->v = add(G17_29646->v, Value((248.0 * h5_29650))));
(void)(B13_29647->v = add(B13_29647->v, Value((255.0 * h5_29650))));
double a2_29651 = Jmin(1.0, (({ Value t55886 = R5_29645->v; Value t55887 = G17_29646->v; Jmax(Jmax(num(t55886), num(t55887)), num(B13_29647->v)); }) / 255.0));
(void)({ Value t55889 = get(im_29639, NM(587), SITE(35112)); ({ const double t55888 = (truthy(a2_29651) ? (num(R5_29645->v) / a2_29651) : 0.0); put(t55889, Value(o_29644), Value(t55888)); t55888; }); });
(void)({ Value t55891 = get(im_29639, NM(587), SITE(35113)); ({ const double t55890 = (truthy(a2_29651) ? (num(G17_29646->v) / a2_29651) : 0.0); put(t55891, Value((o_29644 + 1.0)), Value(t55890)); t55890; }); });
(void)({ Value t55893 = get(im_29639, NM(587), SITE(35114)); ({ const double t55892 = (truthy(a2_29651) ? (num(B13_29647->v) / a2_29651) : 0.0); put(t55893, Value((o_29644 + 2.0)), Value(t55892)); t55892; }); });
(void)({ const double t55894 = (255.0 * a2_29651); put(get(im_29639, NM(587), SITE(35115)), Value((o_29644 + 3.0)), Value(t55894)); t55894; });
}
} }
} }
(void)({ const Value t55895 = g_29638; ({ const Value t55896[] = {im_29639, Value(0.0), Value(0.0)}; invoke(t55895, NM(593), SITE(35116), t55896, uint32_t(3)); }); });
(void)({ const Value t55897 = G.tails_3076; ({ const Value t55898[] = {TX(248), el2_29636}; invoke(t55897, NM(200), SITE(35117), t55898, uint32_t(2)); }); });
}
}
(void)({ const bool t55899 = true; set(c2_29634, NM(1192), Value(t55899), SITE(35118)); t55899; });
double h4_29637 = (w_29635 * 0.5);
(void)({ const Value t55900 = c2_29634; ({ const Value t55901[] = {el2_29636, Value((((-w_29635) * 14.0) / 300.0)), Value((((-h4_29637) * 55.0) / 110.0)), Value(w_29635), Value(((h4_29637 * 0.74) / 0.74))}; invoke(t55900, NM(47), SITE(35119), t55901, uint32_t(5)); }); });
return undefined;
}
// function 96259
Value w3461(const Call& c) { (void)c;   const double N8_30196 = num(c.fn->held_()[0]); const Value a2_30190 = c.fn->held_()[1]; const Value b_30191 = c.fn->held_()[2]; const double H6_30195 = num(c.fn->held_()[3]);  Value __30199 = c[0]; Value q2_30200 = c[1]; 
double u_30201 = (num(q2_30200) / (N8_30196 - 1.0));
return listed({Value(({ double t57126 = (num(a2_30190) - 0.35); (t57126 + (((num(b_30191) - num(a2_30190)) + 0.7) * u_30201)); })), Value(((H6_30195 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_30201) - 1.0)), 3.0))))});
}
// function 96718
Value w3498(const Call& c) { (void)c;   const Value x_30490 = c.fn->held_()[0]; const Value u_30511 = c.fn->held_()[1]; const Value R5_30491 = c.fn->held_()[2]; const Value h4_30497 = c.fn->held_()[3];  Value __30512 = c[0]; Value i_30513 = c[1]; 
double a2_30514 = (((num(i_30513) / 8.0) * M_PI) / 2.0);
return listed({add(x_30490, Value(((num(u_30511) * num(R5_30491)) * std::cos(a2_30514)))), Value(((std::sin(a2_30514) * num(R5_30491)) * num(h4_30497)))});
}
// h4 98398
Value f3550(double e_30921, Value R5_30889, Value land2_30883, Value n3_30870, Value K_30869, Value i0_30872) { 
return ({ Value t58647 = get(R5_30889, NM(203), SITE(36756)); element(t58647, ({ const Value t58645 = land2_30883; ({ const Value t58646[] = {n3_30870, get(K_30869, NM(202), SITE(36757)), add(i0_30872, Value(e_30921))}; invoke(t58645, NM(1417), SITE(36758), t58646, uint32_t(3)); }); })); });
}
// function 98708
Value w3574(const Call& c) { (void)c;     Value q2_31105 = c[0]; 
return Value((truthy(get(q2_31105, NM(488), SITE(36924))) ? 1.0 : 0.0));
}
// pencil_ 99025
Value f3601(Value K_31334, Value P15_31335, Value a2_31336, Value w_31337, Value s2_31338, Value X_31339, Value o_31340) { Globals& G = *now_; if (missing(o_31340)) o_31340 = Value(object()); 
const Value t59535 = K_31334; needObject(t59535); Value L3_31341 = get(t59535, NM(192), SITE(37263)); Value f3_31342 = ({ const Value t59536[] = {K_31334}; call(G.near6_2510, undefined, t59536, uint32_t(1)); }); Value neon_31344 = ({ const Value t59537 = get(o_31340, NM(742), SITE(37264)); !t59537.none() ? t59537 : Value(1.0); }); Value fl_31345 = ({ const Value t59538 = get(o_31340, NM(294), SITE(37265)); truthy(t59538) ? t59538 : Value((5.0 + double(i32((num(f3602(1.0, s2_31338)) * 6.0)) | i32(0.0)))); }); double h4_31346 = 3.25; double g_31347 = 3.7; double top3_31348 = (g_31347 + (num(fl_31345) * h4_31346)); Value ti_31349 = ({ Value t59539 = G.TILE4_3319; element(t59539, double(i32((num(f3602(2.0, s2_31338)) * 8.0)) | i32(0.0))); }); Value wall5_31350 = ({ const Value t59540[] = {ti_31349}; call(f3_31342, undefined, t59540, uint32_t(1)); }); Value kind3_31351 = f3602(3.0, s2_31338); Value on13_31352 = ({ const Value t59541[] = {K_31334}; call(G.signOn_3298, undefined, t59541, uint32_t(1)); }); bool big3_31353 = less(get(P15_31335, NM(265), SITE(37266)), Value(5.0), 1); Value Z6_31354 = ({ const Value t59542 = get(o_31340, NM(787), SITE(37267)); truthy(t59542) ? t59542 : Value(G.FZ_3295); });
(void)({ const Value t59543[] = {K_31334, P15_31335, X_31339, a2_31336, w_31337, Value(top3_31348), Z6_31354, Value(11.0), ({ const Value t59544[] = {({ const Value t59545 = ti_31349; ({ const Value t59546[] = {Value(function(w3603, "", 1, {}, 2))}; invoke(t59545, NM(16), SITE(37268), t59546, uint32_t(1)); }); })}; call(f3_31342, undefined, t59544, uint32_t(1)); })}; call(G.flank2_3303, undefined, t59543, uint32_t(9)); });
(void)({ const Value t59547 = P15_31335; ({ const Value t59548[] = {a2_31336, Value(0.0), w_31337, Value(top3_31348), wall5_31350}; invoke(t59547, NM(113), SITE(37269), t59548, uint32_t(5)); }); });
bool left_31355 = less(f3602(4.0, s2_31338), Value(0.5), 0); double SW_31356 = (truthy(neon_31344) ? (1.15 + (0.35 * num(f3602(5.0, s2_31338)))) : 0.0); Value wa_31357 = add(a2_31336, Value((left_31355 ? (SW_31356 + 0.15) : 0.3))); double ww_31358 = ((num(w_31337) - SW_31356) - 0.5);
if (less(kind3_31351, Value(0.38), 0)) {
(void)({ const Value t59549[] = {K_31334, P15_31335, wa_31357, Value(g_31347), Value(ww_31358), Value((num(fl_31345) * h4_31346)), Value(Jmax(2.0, double(i32((ww_31358 / 1.7)) | i32(0.0)))), fl_31345, s2_31338, made(SHAPE(558), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_3249, undefined, t59549, uint32_t(10)); });
} else {
if (less(kind3_31351, Value(0.7), 0)) {
{
(void)({ const Value t59550[] = {K_31334, P15_31335, wa_31357, Value(g_31347), Value(ww_31358), Value((num(fl_31345) * h4_31346)), Value(Jmax(2.0, double(i32((ww_31358 / 1.4)) | i32(0.0)))), fl_31345, s2_31338, made(SHAPE(558), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_3249, undefined, t59550, uint32_t(10)); });
{ double e_31362 = 0.0;
for (; less(Value(e_31362), fl_31345, 0); (e_31362 = (e_31362 + 1.0))) {
if (({ Value t59553 = ({ const Value t59552[] = {s2_31338, Value(e_31362), Value(40.0)}; call(G.hash_260, undefined, t59552, uint32_t(3)); }); less(t59553, Value((0.3 + (0.6 * num(neon_31344)))), 0); })) {
{
Value q2_31363 = ({ Value t59555 = G.BAND_3229; element(t59555, double(i32((num(({ const Value t59554[] = {s2_31338, Value(e_31362), Value(41.0)}; call(G.hash_260, undefined, t59554, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t59556[] = {K_31334, P15_31335, wa_31357, Value(((g_31347 + (e_31362 * h4_31346)) + 2.12)), Value(ww_31358), Value(0.92), ({ const Value t59557[] = {get(G.WORD_3239, NM(450), SITE(37270)), ({ const Value t59558[] = {s2_31338, Value(e_31362), Value(42.0)}; call(G.hash_260, undefined, t59558, uint32_t(3)); })}; call(G.pickOf3_3297, undefined, t59557, uint32_t(2)); }), q2_31363, made(SHAPE(559), {Value((num(on13_31352) * (0.6 + (0.4 * num(({ const Value t59559[] = {s2_31338, Value(e_31362), Value(43.0)}; call(G.hash_260, undefined, t59559, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate4_3248, undefined, t59556, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_31351, Value(0.86), 0)) {
{
(void)({ const Value t59560 = P15_31335; ({ const Value t59561[] = {wa_31357, Value(g_31347), Value(ww_31358), Value(((num(fl_31345) * h4_31346) - 0.4)), ({ const Value t59562 = K_31334; ({ const Value t59563[] = {({ const Value t59564 = K_31334; ({ const Value t59565[] = {({ const Value t59566 = K_31334; ({ const Value t59567[] = {({ const Value t59568 = L3_31341; ({ const Value t59569[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t59568, NM(297), SITE(37271), t59569, uint32_t(1)); }); }), get(L3_31341, NM(303), SITE(37272)), Value(0.34)}; invoke(t59566, NM(264), SITE(37273), t59567, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t59570[] = {K_31334}; call(G.eve3_3242, undefined, t59570, uint32_t(1)); }))))}; invoke(t59564, NM(264), SITE(37274), t59565, uint32_t(3)); }); })}; invoke(t59562, NM(263), SITE(37275), t59563, uint32_t(1)); }); })}; invoke(t59560, NM(113), SITE(37276), t59561, uint32_t(5)); }); });
(void)({ const Value t59571[] = {K_31334, P15_31335, wa_31357, Value(g_31347), Value(ww_31358), Value((num(fl_31345) * h4_31346)), Value(Jmax(3.0, double(i32((ww_31358 / 1.2)) | i32(0.0)))), fl_31345, s2_31338, made(SHAPE(560), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_3249, undefined, t59571, uint32_t(10)); });
}
} else {
{
(void)({ const Value t59572[] = {K_31334, P15_31335, wa_31357, Value(g_31347), Value((ww_31358 * 0.55)), Value((num(fl_31345) * h4_31346)), Value(2.0), fl_31345, s2_31338, made(SHAPE(561), {Value(0.6), Value(0.46)})}; call(G.panes4_3249, undefined, t59572, uint32_t(10)); });
Value l_31364 = Value(array());
{ double e_31365 = 0.0;
for (; less(Value(e_31365), fl_31345, 0); (e_31365 = (e_31365 + 1.0))) {
{
Value x02_31366 = add(wa_31357, Value((ww_31358 * 0.62))); Value x12_31367 = add(wa_31357, Value(ww_31358)); double y_31368 = (g_31347 + (e_31365 * h4_31346));
(void)({ const Value t59574 = l_31364; ({ const Value t59575[] = {listed({listed({(truthy(double(i32(e_31365) & i32(1.0))) ? x12_31367 : x02_31366), Value(y_31368)}), listed({(truthy(double(i32(e_31365) & i32(1.0))) ? x02_31366 : x12_31367), Value((y_31368 + h4_31346))})}), listed({listed({x02_31366, Value(y_31368)}), listed({x12_31367, Value(y_31368)})})}; invoke(t59574, NM(2), SITE(37277), t59575, uint32_t(2)); }); });
}
} }
(void)({ const Value t59576 = P15_31335; ({ const Value t59577[] = {l_31364, ({ const Value t59578[] = {({ const Value t59579 = ti_31349; ({ const Value t59580[] = {Value(function(w3604, "", 1, {}, 2))}; invoke(t59579, NM(16), SITE(37278), t59580, uint32_t(1)); }); })}; call(f3_31342, undefined, t59578, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_31335, NM(265), SITE(37279))))))}; invoke(t59576, NM(276), SITE(37280), t59577, uint32_t(3)); }); });
}
}
}
}
if ((big3_31353 && less(f3602(6.0, s2_31338), Value(0.6), 0))) {
{
Value l_31370 = Value(array());
{ double e_31371 = 1.0;
for (; less(Value(e_31371), fl_31345, 0); (e_31371 = (e_31371 + 1.0))) {
if (less(({ const Value t59582[] = {s2_31338, Value(e_31371), Value(50.0)}; call(G.hash_260, undefined, t59582, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t59583 = l_31370; ({ const Value t59584[] = {listed({add(wa_31357, Value((ww_31358 * 0.86))), Value(((g_31347 + (e_31371 * h4_31346)) + 0.12))})}; invoke(t59583, NM(2), SITE(37281), t59584, uint32_t(1)); }); });
}
} }
for (Walk t59585(l_31370); t59585.next();) { const Value t59586 = listOf(t59585.now()); Value x_31372 = element(t59586, 0.0); Value y_31373 = element(t59586, 1.0);
(void)({ const Value t59587 = P15_31335; ({ const Value t59588[] = {x_31372, y_31373, Value(0.8), Value(0.56), ({ const Value t59589[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_31342, undefined, t59589, uint32_t(1)); }), Value(false)}; invoke(t59587, NM(113), SITE(37282), t59588, uint32_t(6)); }); });
}
}
}
if (less(Z6_31354, Value(60.0), 0)) {
(void)({ Value t59590 = add(a2_31336, Value(0.1)); f3592(K_31334, P15_31335, t59590, (num(w_31337) - 0.2), g_31347, s2_31338, X_31339, undefined); });
}
(void)({ const Value t59591 = P15_31335; ({ const Value t59592[] = {Value((num(a2_31336) - 0.05)), Value((top3_31348 - 0.12)), add(w_31337, Value(0.1)), Value(0.5), ({ const Value t59593[] = {({ const Value t59594 = ti_31349; ({ const Value t59595[] = {Value(function(w3605, "", 1, {}, 2))}; invoke(t59594, NM(16), SITE(37283), t59595, uint32_t(1)); }); })}; call(f3_31342, undefined, t59593, uint32_t(1)); })}; invoke(t59591, NM(113), SITE(37284), t59592, uint32_t(5)); }); });
if (truthy(neon_31344)) {
{
double x_31375 = (left_31355 ? (num(a2_31336) - 0.1) : ((num(add(a2_31336, w_31337)) - SW_31356) + 0.1)); double n3_31376 = Jmin(num(fl_31345), (3.0 + double(i32((num(f3602(7.0, s2_31338)) * 7.0)) | i32(0.0)))); double hh_31377 = (((num(fl_31345) * h4_31346) / Jmax(n3_31376, 3.0)) * 0.97); bool whole3_31378 = less(f3602(8.0, s2_31338), Value(0.2), 0);
if (whole3_31378) {
{
Value q2_31379 = ({ Value t59596 = G.BAND_3229; element(t59596, double(i32((num(f3602(9.0, s2_31338)) * 8.0)) | i32(0.0))); });
(void)({ const Value t59597[] = {K_31334, P15_31335, Value(x_31375), Value((g_31347 + 0.4)), Value(SW_31356), Value(((num(fl_31345) * h4_31346) * 0.8)), ({ const Value t59598[] = {get(G.WORD_3239, NM(580), SITE(37285)), f3602(10.0, s2_31338)}; call(G.pickOf3_3297, undefined, t59598, uint32_t(2)); }), q2_31379, made(SHAPE(562), {Value(true), on13_31352})}; call(G.plate4_3248, undefined, t59597, uint32_t(9)); });
}
} else {
{ Box* e_31380 = box(Value(0.0));
for (bool t59599 = false;; t59599 = true) { if (t59599) { e_31380 = box(e_31380->v); (e_31380->v = Value((num(e_31380->v) + 1.0)));
 } if (!less(e_31380->v, Value(Jmax(n3_31376, 3.0)), 0)) break;
{
if (less(({ const Value t59600[] = {s2_31338, e_31380->v, Value(60.0)}; call(G.hash_260, undefined, t59600, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_31381 = less(({ const Value t59601[] = {s2_31338, e_31380->v, Value(61.0)}; call(G.hash_260, undefined, t59601, uint32_t(3)); }), Value(0.3), 0); Value q2_31382 = ({ Value t59603 = G.BAND_3229; element(t59603, double(i32((num(({ const Value t59602[] = {s2_31338, e_31380->v, Value(62.0)}; call(G.hash_260, undefined, t59602, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_31383 = less(({ const Value t59604[] = {s2_31338, e_31380->v, Value(64.0)}; call(G.hash_260, undefined, t59604, uint32_t(3)); }), Value(0.06), 0); Value put7_31384 = Value(function(w3606, "put7", 2, {Value(x_31375), Value(g_31347), Value(reinterpret_cast<uint64_t>(e_31380), 0), Value(hh_31377), Value(SW_31356), s2_31338, Value(white2_31381), q2_31382, on13_31352, Value(tired2_31383)}, 2));
if (tired2_31383) {
(void)({ const Value t59605[] = {K_31334, P15_31335, put7_31384}; call(G.alive_1950, undefined, t59605, uint32_t(3)); });
} else {
(void)f3606(K_31334, P15_31335, x_31375, g_31347, e_31380, hh_31377, SW_31356, s2_31338, white2_31381, q2_31382, on13_31352, tired2_31383);
}
}
} }
}
(void)({ const Value t59606 = P15_31335; ({ const Value t59607[] = {listed({listed({listed({Value((x_31375 + (SW_31356 / 2.0))), Value((g_31347 + 0.1))}), listed({Value((x_31375 + (SW_31356 / 2.0))), Value((g_31347 + 0.3))})})}), get(K_31334, NM(269), SITE(37286)), Value(1.0)}; invoke(t59606, NM(276), SITE(37287), t59607, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t59610 = ({ const Value t59608 = neon_31344; !truthy(t59608) ? t59608 : Value(less(Z6_31354, Value(60.0), 0)); }); !truthy(t59610) ? t59610 : Value(less(({ const Value t59609[] = {K_31334}; call(G.eve3_3242, undefined, t59609, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t59611[] = {K_31334, ({ Value t59612 = add(X_31339, a2_31336); add(t59612, Value((left_31355 ? 0.5 : (num(w_31337) - 0.5)))); }), ({ Value t59614 = G.BAND_3229; element(t59614, double(i32((num(({ const Value t59613[] = {s2_31338, Value(1.0), Value(62.0)}; call(G.hash_260, undefined, t59613, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine3_3334, undefined, t59611, uint32_t(4)); });
}
Value u_31359 = f3602(11.0, s2_31338);
if (less(u_31359, Value(((0.42 * num(neon_31344)) + 0.1)), 0)) {
{
Value q2_31387 = ({ Value t59615 = G.BAND_3229; element(t59615, double(i32((num(f3602(12.0, s2_31338)) * 8.0)) | i32(0.0))); }); double H6_31388 = (3.4 + (2.0 * num(f3602(13.0, s2_31338))));
(void)({ const Value t59616 = P15_31335; ({ const Value t59617[] = {({ const Value t59618 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t59619[] = {Value(function(w3607, "", 1, {a2_31336, w_31337, Value(top3_31348)}, 2))}; invoke(t59618, NM(16), SITE(37288), t59619, uint32_t(1)); }); }), ({ const Value t59620[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_31342, undefined, t59620, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P15_31335, NM(265), SITE(37289))))))}; invoke(t59616, NM(276), SITE(37290), t59617, uint32_t(3)); }); });
(void)({ const Value t59621[] = {K_31334, P15_31335, add(a2_31336, Value(0.2)), Value((top3_31348 + 1.2)), Value((num(w_31337) - 0.4)), Value(H6_31388), ({ const Value t59622[] = {({ Arr* t59623 = array(6); spread(t59623, get(G.WORD_3239, NM(1676), SITE(37291))); t59623->push(TX(2286)); t59623->push(TX(2287)); t59623->push(TX(2315)); t59623->push(TX(2316)); t59623->push(TX(2317)); Value{t59623}; }), f3602(14.0, s2_31338)}; call(G.pickOf3_3297, undefined, t59622, uint32_t(2)); }), (less(f3602(15.0, s2_31338), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_31387), made(SHAPE(556), {on13_31352, (less(f3602(15.0, s2_31338), Value(0.4), 0) ? q2_31387 : null)})}; call(G.plate4_3248, undefined, t59621, uint32_t(9)); });
if ((less(({ const Value t59624[] = {K_31334}; call(G.eve3_3242, undefined, t59624, uint32_t(1)); }), Value(0.1), 1) && less(f3602(16.0, s2_31338), Value(0.5), 0))) {
(void)({ const Value t59625[] = {K_31334, P15_31335, listed({listed({listed({add(a2_31336, Value(0.2)), Value((top3_31348 + 1.2))}), listed({Value((num(add(a2_31336, w_31337)) - 0.2)), Value((top3_31348 + 1.2))}), listed({Value((num(add(a2_31336, w_31337)) - 0.2)), Value(((top3_31348 + 1.2) + H6_31388))}), listed({add(a2_31336, Value(0.2)), Value(((top3_31348 + 1.2) + H6_31388))}), listed({add(a2_31336, Value(0.2)), Value((top3_31348 + 1.2))})})}), ({ Value t59626 = G.BAND_3229; element(t59626, double(i32((num(f3602(17.0, s2_31338)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_31352}; call(G.tube4_2515, undefined, t59625, uint32_t(6)); });
}
}
} else {
if (less(u_31359, Value(0.8), 0)) {
{
(void)({ const Value t59627 = P15_31335; ({ const Value t59628[] = {add(a2_31336, Value((num(w_31337) * 0.2))), Value((top3_31348 + 0.3)), Value((num(w_31337) * 0.34)), Value(2.4), ({ const Value t59629[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_31342, undefined, t59629, uint32_t(1)); })}; invoke(t59627, NM(113), SITE(37292), t59628, uint32_t(5)); }); });
(void)({ const Value t59630 = P15_31335; ({ const Value t59631[] = {add(a2_31336, Value((num(w_31337) * 0.62))), Value((top3_31348 + 0.3)), Value((num(w_31337) * 0.24)), Value(1.1), ({ const Value t59632[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_31342, undefined, t59632, uint32_t(1)); })}; invoke(t59630, NM(113), SITE(37293), t59631, uint32_t(5)); }); });
if (big3_31353) {
(void)({ const Value t59633 = P15_31335; ({ const Value t59634[] = {listed({listed({listed({add(a2_31336, Value((num(w_31337) * 0.37))), Value((top3_31348 + 2.7))}), listed({add(a2_31336, Value((num(w_31337) * 0.37))), Value((top3_31348 + 6.0))})})}), ({ const Value t59635[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_31342, undefined, t59635, uint32_t(1)); }), Value(1.0)}; invoke(t59633, NM(276), SITE(37294), t59634, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3601(const Call& c) { (void)c;  return Value(f3601(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// scramble 100174
Value f3718(Value K_32085, Value i_32086, Value T5_32087) { Globals& G = *now_; 
Value P15_32088 = ({ const Value t61451[] = {K_32085, T5_32087}; call(G.at7_3349, undefined, t61451, uint32_t(2)); }); Value f3_32089 = ({ const Value t61452[] = {K_32085}; call(G.near6_2510, undefined, t61452, uint32_t(1)); }); const Value t61453 = K_32085; needObject(t61453); Value L3_32090 = get(t61453, NM(192), SITE(38146)); Value c2_32091 = get(t61453, NM(160), SITE(38147)); Value s2_32092 = get(i_32086, NM(137), SITE(38148)); const Value t61454 = T5_32087; needObject(t61454); Value r_32093 = get(t61454, NM(158), SITE(38149));
(void)({ const Value t61455 = P15_32088; ({ const Value t61456[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t61457[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_32089, undefined, t61457, uint32_t(1)); })}; invoke(t61455, NM(113), SITE(38150), t61456, uint32_t(5)); }); });
(void)({ const Value t61458[] = {K_32085, P15_32088, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_32092, made(SHAPE(561), {Value(0.8), Value(0.6)})}; call(G.panes4_3249, undefined, t61458, uint32_t(10)); });
(void)({ const Value t61459[] = {K_32085, P15_32088, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_32092}; call(G.face2_3358, undefined, t61459, uint32_t(8)); });
(void)({ const Value t61460[] = {K_32085, P15_32088, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_32092, Value(3.0))}; call(G.face2_3358, undefined, t61460, uint32_t(8)); });
{ double e_32099 = 0.0;
for (; (e_32099 < 4.0); (e_32099 = (e_32099 + 1.0))) {
(void)({ const Value t61462[] = {K_32085, P15_32088, Value(((-16.4) + (e_32099 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t61463[] = {get(G.WORD_3239, NM(580), SITE(38151)), ({ const Value t61464[] = {Value((20.0 + e_32099))}; call(r_32093, undefined, t61464, uint32_t(1)); })}; call(G.pickOf3_3297, undefined, t61463, uint32_t(2)); }), ({ Value t61466 = G.BAND_3229; element(t61466, ({ const Value t61465[] = {add(s2_32092, Value(e_32099)), Value(8.0)}; call(G.mod2_3296, undefined, t61465, uint32_t(2)); })); }), made(SHAPE(579), {Value(1.0)})}; call(G.plate4_3248, undefined, t61462, uint32_t(9)); });
} }
(void)({ const Value t61467 = P15_32088; ({ const Value t61468[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t61469[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_32089, undefined, t61469, uint32_t(1)); })}; invoke(t61467, NM(113), SITE(38152), t61468, uint32_t(5)); }); });
(void)({ const Value t61470[] = {K_32085, P15_32088, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_32092, Value(9.0)), made(SHAPE(561), {Value(0.8), Value(0.6)})}; call(G.panes4_3249, undefined, t61470, uint32_t(10)); });
(void)({ const Value t61471[] = {K_32085, P15_32088, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_32092, Value(6.0))}; call(G.face2_3358, undefined, t61471, uint32_t(8)); });
(void)({ const Value t61472[] = {K_32085, P15_32088, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t61473[] = {get(G.WORD_3239, NM(1676), SITE(38153)), ({ const Value t61474[] = {Value(3.0)}; call(r_32093, undefined, t61474, uint32_t(1)); })}; call(G.pickOf3_3297, undefined, t61473, uint32_t(2)); }), ({ Value t61476 = G.BAND_3229; element(t61476, ({ const Value t61475[] = {add(s2_32092, Value(2.0)), Value(8.0)}; call(G.mod2_3296, undefined, t61475, uint32_t(2)); })); }), Value(object())}; call(G.plate4_3248, undefined, t61472, uint32_t(9)); });
Value g_32094 = ({ const Value t61477 = c2_32091; ({ const Value t61478[] = {({ const Value t61479 = P15_32088; ({ const Value t61480[] = {Value((-9.0))}; invoke(t61479, NM(114), SITE(38154), t61480, uint32_t(1)); }); }), Value(0.0), ({ const Value t61481 = P15_32088; ({ const Value t61482[] = {Value(9.0)}; invoke(t61481, NM(114), SITE(38155), t61482, uint32_t(1)); }); }), Value(0.0)}; invoke(t61477, NM(295), SITE(38156), t61478, uint32_t(4)); }); }); Value ga_32095 = ({ const Value t61483 = L3_32090; ({ const Value t61484[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t61483, NM(297), SITE(38157), t61484, uint32_t(1)); }); }); Value hi_32096 = ({ const Value t61485 = K_32085; ({ const Value t61486[] = {ga_32095, get(L3_32090, NM(303), SITE(38158)), Value(0.45)}; invoke(t61485, NM(264), SITE(38159), t61486, uint32_t(3)); }); });
(void)({ const Value t61487 = g_32094; ({ const Value t61488[] = {Value(0.0), ({ const Value t61489 = K_32085; ({ const Value t61490[] = {({ const Value t61491 = K_32085; ({ const Value t61492[] = {ga_32095, G.BLACK20_3225, Value(0.3)}; invoke(t61491, NM(264), SITE(38160), t61492, uint32_t(3)); }); })}; invoke(t61489, NM(263), SITE(38161), t61490, uint32_t(1)); }); })}; invoke(t61487, NM(45), SITE(38162), t61488, uint32_t(2)); }); });
(void)({ const Value t61493 = g_32094; ({ const Value t61494[] = {Value(0.36), ({ const Value t61495 = K_32085; ({ const Value t61496[] = {hi_32096}; invoke(t61495, NM(263), SITE(38163), t61496, uint32_t(1)); }); })}; invoke(t61493, NM(45), SITE(38164), t61494, uint32_t(2)); }); });
(void)({ const Value t61497 = g_32094; ({ const Value t61498[] = {Value(1.0), ({ const Value t61499 = K_32085; ({ const Value t61500[] = {({ const Value t61501 = K_32085; ({ const Value t61502[] = {ga_32095, G.BLACK20_3225, Value(0.34)}; invoke(t61501, NM(264), SITE(38165), t61502, uint32_t(3)); }); })}; invoke(t61499, NM(263), SITE(38166), t61500, uint32_t(1)); }); })}; invoke(t61497, NM(45), SITE(38167), t61498, uint32_t(2)); }); });
(void)({ const Value t61503 = P15_32088; ({ const Value t61504[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_32094}; invoke(t61503, NM(113), SITE(38168), t61504, uint32_t(5)); }); });
{ double e_32100 = 1.0;
for (; (e_32100 < 9.0); (e_32100 = (e_32100 + 1.0))) {
(void)({ const Value t61506 = P15_32088; ({ const Value t61507[] = {Value((-9.0)), Value((e_32100 * 3.0)), Value(18.0), Value(0.3), ({ const Value t61508[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_32089, undefined, t61508, uint32_t(1)); }), Value(false)}; invoke(t61506, NM(113), SITE(38169), t61507, uint32_t(6)); }); });
} }
if (less(({ const Value t61509[] = {K_32085}; call(G.eve3_3242, undefined, t61509, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_32101 = 0.0;
for (; (e_32101 < 8.0); (e_32101 = (e_32101 + 1.0))) {
if (((e_32101 < 3.0) || less(({ const Value t61511[] = {Value((30.0 + e_32101))}; call(r_32093, undefined, t61511, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t61512 = P15_32088; ({ const Value t61513[] = {Value((-9.0)), Value(((e_32101 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t61514 = K_32085; ({ const Value t61515[] = {({ const Value t61516 = K_32085; ({ const Value t61517[] = {G.WARM24_3223, G.COOL5_3224, ({ const Value t61518[] = {Value((40.0 + e_32101))}; call(r_32093, undefined, t61518, uint32_t(1)); })}; invoke(t61516, NM(264), SITE(38170), t61517, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t61519[] = {K_32085}; call(G.eve3_3242, undefined, t61519, uint32_t(1)); }))))}; invoke(t61514, NM(263), SITE(38171), t61515, uint32_t(2)); }); }), Value(false)}; invoke(t61512, NM(113), SITE(38172), t61513, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t61520[] = {K_32085, P15_32088, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t61522 = listed({TX(2368), TX(2369), TX(2370)}); element(t61522, ({ const Value t61521[] = {s2_32092, Value(3.0)}; call(G.mod2_3296, undefined, t61521, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate4_3248, undefined, t61520, uint32_t(9)); });
(void)({ const Value t61523 = P15_32088; ({ const Value t61524[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t61525 = K_32085; ({ const Value t61526[] = {({ const Value t61527 = K_32085; ({ const Value t61528[] = {({ const Value t61529 = L3_32090; ({ const Value t61530[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t61529, NM(297), SITE(38173), t61530, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t61531[] = {K_32085}; call(G.eve3_3242, undefined, t61531, uint32_t(1)); })))))}; invoke(t61527, NM(264), SITE(38174), t61528, uint32_t(3)); }); })}; invoke(t61525, NM(263), SITE(38175), t61526, uint32_t(1)); }); })}; invoke(t61523, NM(113), SITE(38176), t61524, uint32_t(5)); }); });
(void)({ const Value t61532 = P15_32088; ({ const Value t61533[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t61534[] = {K_32085, ({ Value t61536 = G.BAND_3229; element(t61536, ({ const Value t61535[] = {s2_32092, Value(8.0)}; call(G.mod2_3296, undefined, t61535, uint32_t(2)); })); }), Value(0.8)}; call(G.lit6_3244, undefined, t61534, uint32_t(3)); })}; invoke(t61532, NM(113), SITE(38177), t61533, uint32_t(5)); }); });
(void)({ const Value t61537 = P15_32088; ({ const Value t61538[] = {({ const Value t61539[] = {get(G.WORD_3239, NM(1005), SITE(38178)), ({ const Value t61540[] = {Value(4.0)}; call(r_32093, undefined, t61540, uint32_t(1)); })}; call(G.pickOf3_3297, undefined, t61539, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t61541 = K_32085; ({ const Value t61542[] = {G.WHITE24_3222, Value(0.95)}; invoke(t61541, NM(263), SITE(38179), t61542, uint32_t(2)); }); })}; invoke(t61537, NM(39), SITE(38180), t61538, uint32_t(5)); }); });
(void)({ const Value t61543 = P15_32088; ({ const Value t61544[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t61545[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_32089, undefined, t61545, uint32_t(1)); })}; invoke(t61543, NM(113), SITE(38181), t61544, uint32_t(5)); }); });
(void)({ const Value t61546 = P15_32088; ({ const Value t61547[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t61548 = K_32085; ({ const Value t61549[] = {({ const Value t61550 = K_32085; ({ const Value t61551[] = {({ const Value t61552 = L3_32090; ({ const Value t61553[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t61552, NM(297), SITE(38182), t61553, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t61554[] = {K_32085}; call(G.eve3_3242, undefined, t61554, uint32_t(1)); })))))}; invoke(t61550, NM(264), SITE(38183), t61551, uint32_t(3)); }); })}; invoke(t61548, NM(263), SITE(38184), t61549, uint32_t(1)); }); })}; invoke(t61546, NM(113), SITE(38185), t61547, uint32_t(5)); }); });
double y_32097 = (-1.05);
(void)({ const Value t61555 = P15_32088; ({ const Value t61556[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t61557[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_32089, undefined, t61557, uint32_t(1)); }), Value(false)}; invoke(t61555, NM(275), SITE(38186), t61556, uint32_t(3)); }); });
{ double e_32102 = 0.0;
for (; (e_32102 < 11.0); (e_32102 = (e_32102 + 1.0))) {
{
double x_32103 = ((-8.2) + (e_32102 * 1.62));
(void)({ const Value t61559 = P15_32088; ({ const Value t61560[] = {listed({listed({Value(x_32103), Value((-0.16))}), listed({Value((x_32103 + 0.8)), Value((-0.16))}), listed({Value(((x_32103 + 0.8) + ((x_32103 + 0.8) * 0.12))), Value(y_32097)}), listed({Value((x_32103 + (x_32103 * 0.12))), Value(y_32097)})}), ({ const Value t61561[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_32089, undefined, t61561, uint32_t(1)); }), Value(false)}; invoke(t61559, NM(275), SITE(38187), t61560, uint32_t(3)); }); });
}
} }
double walk6_32098 = Jmod(num(({ double t61563 = (num(get(K_32085, NM(154), SITE(38188))) * 0.036); add(Value(t61563), ({ const Value t61562[] = {Value(5.0)}; call(r_32093, undefined, t61562, uint32_t(1)); })); })), 1.0);
(void)({ const Value t61564[] = {K_32085, Value((num(get(i_32086, NM(78), SITE(38189))) - 13.0)), Value((num(get(i_32086, NM(139), SITE(38190))) - 0.6)), Value(6.0), s2_32092, Value(7.0)}; call(G.crowd_3351, undefined, t61564, uint32_t(6)); });
(void)({ const Value t61565[] = {K_32085, add(get(i_32086, NM(78), SITE(38191)), Value(13.0)), Value((num(get(i_32086, NM(139), SITE(38192))) - 0.6)), Value(6.0), add(s2_32092, Value(1.0)), Value(7.0)}; call(G.crowd_3351, undefined, t61565, uint32_t(6)); });
{ double e_32104 = 0.0;
for (; (e_32104 < 9.0); (e_32104 = (e_32104 + 1.0))) {
{
double d_32105 = (truthy(double(i32(e_32104) & i32(1.0))) ? 1.0 : (-1.0)); double u_32106 = (((walk6_32098 * 34.0) - 4.0) - (2.4 * num(({ const Value t61567[] = {s2_32092, Value(e_32104), Value(8.0)}; call(G.hash_260, undefined, t61567, uint32_t(3)); })))); Value a2_32107 = ({ const Value t61568[] = {Value(u_32106), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3292, undefined, t61568, uint32_t(4)); });
if (less(a2_32107, Value(0.02), 1)) {
{
Value g0_32108 = get(c2_32091, NM(30), SITE(38193));
(void)({ const double t61569 = (num(g0_32108) * num(a2_32107)); set(c2_32091, NM(30), Value(t61569), SITE(38194)); t61569; });
(void)({ const Value t61570 = K_32085; ({ const Value t61571[] = {add(get(i_32086, NM(78), SITE(38195)), Value((d_32105 * (u_32106 - 13.0)))), Value(({ double t61572 = (num(get(i_32086, NM(139), SITE(38196))) - 0.3); (t61572 - (0.5 * Jmod(e_32104, 3.0))); })), ({ Obj* t61573 = object(4); copyInto(t61573, ({ const Value t61574 = K_32085; ({ const Value t61575[] = {Value(({ double t61576 = (num(s2_32092) * 3.0); (t61576 + e_32104); }))}; invoke(t61574, NM(379), SITE(38197), t61575, uint32_t(1)); }); })); t61573->put(NM(145), Value(d_32105)); t61573->put(NM(142), Value(((u_32106 / 0.72) * M_PI))); t61573->put(NM(58), ((Jmod(e_32104, 4.0) == 1.0) ? TX(81) : ({ 0.0; undefined; }))); Value{t61573}; })}; invoke(t61570, NM(157), SITE(38198), t61571, uint32_t(3)); }); });
(void)({ const Value t61577 = g0_32108; set(c2_32091, NM(30), t61577, SITE(38199)); t61577; });
}
}
}
} }
(void)f3719(K_32085, P15_32088, (-10.6), 0.0, s2_32092);
(void)f3719(K_32085, P15_32088, 10.6, 1.0, s2_32092);
return undefined;
}
Value w3718(const Call& c) { (void)c;  return Value(f3718(c[0], c[1], c[2])); }
// rims 105064
Value f3848(Value sc_33214, Value out10_33215, Value S03_33216, Value S110_33217, Value bri_33218) { Globals& G = *now_; 
Value w_33219 = get(sc_33214, NM(4), SITE(39417)); Value land2_33220 = get(sc_33214, NM(79), SITE(39418)); Value id_33221 = get(get(w_33219, NM(79), SITE(39419)), NM(50), SITE(39420)); bool dry6_33222 = (equal(id_33221, TX(35)) && !truthy(get(sc_33214, NM(351), SITE(39421)))); Value green4_33223 = element(made(SHAPE(600), {TX(97), TX(97)}), id_33221);
if ((!truthy(green4_33223) && !dry6_33222)) {
return undefined;
}
for (Walk t64045(bri_33218); t64045.next();) { Value b_33224 = t64045.now();
{
if (truthy(({ const Value t64048 = ({ const Value t64047 = ({ const Value t64046 = get(b_33224, NM(399), SITE(39422)); truthy(t64046) ? t64046 : Value(less(get(b_33224, NM(480), SITE(39423)), Value((dry6_33222 ? 6.0 : 14.0)), 0)); }); truthy(t64047) ? t64047 : Value(less(S110_33217, Value((num(get(b_33224, NM(78), SITE(39424))) - 130.0)), 0)); }); truthy(t64048) ? t64048 : Value(less(S03_33216, add(get(b_33224, NM(76), SITE(39425)), Value(130.0)), 1)); }))) {
continue;
}
double mid5_33225 = (num(({ Value t64049 = get(b_33224, NM(78), SITE(39426)); add(t64049, get(b_33224, NM(76), SITE(39427))); })) / 2.0);
for (Walk t64050(listed({Value((-1.0)), Value(1.0)})); t64050.next();) { Value side7_33226 = t64050.now();
for (Walk t64051(listed({Value((-1.0)), Value(1.0)})); t64051.next();) { Value bank7_33227 = t64051.now();
{
double key7_33228 = double(i32(num(({ Value t64052 = add(Value((num(get(b_33224, NM(78), SITE(39428))) * 4.0)), side7_33226); add(t64052, Value((num(bank7_33227) * 2.0))); }))) | i32(0.0));
{ Box* i_33229 = box(Value(0.0)); double D10_33230 = 6.0;
for (bool t64054 = false;; t64054 = true) { if (t64054) { i_33229 = box(i_33229->v); (i_33229->v = Value((num(i_33229->v) + 1.0)));
(void)(D10_33230 = ({ double t64053 = D10_33230; (t64053 + (1.9 + (D10_33230 * 0.03))); }));
 } if (!(D10_33230 < 190.0)) break;
{
Value q2_33232 = ({ Value t64056 = f3849(0.0, key7_33228, i_33229); add(t64056, Value((0.35 * num(({ const Value t64055[] = {Value(key7_33228), Value(1841.0), Value((D10_33230 / 11.0))}; call(G.noise_261, undefined, t64055, uint32_t(3)); }))))); });
if (less(q2_33232, Value((dry6_33222 ? 0.3 : 0.62)), 1)) {
continue;
}
double z_33233 = ({ double t64057 = (less(side7_33226, Value(0.0), 0) ? 36.0 : 49.0); (t64057 + D10_33230); }); Value c2_33234 = add(Value(mid5_33225), ({ const Value t64058 = land2_33220; ({ const Value t64059[] = {b_33224, Value(z_33233), side7_33226}; invoke(t64058, NM(617), SITE(39429), t64059, uint32_t(3)); }); })); double want_33235 = (0.3 + (1.4 * num(f3849(1.0, key7_33228, i_33229))));
Value X02_33236 = add(c2_33234, Value((num(bank7_33227) * (((num(get(b_33224, NM(59), SITE(39430))) * 0.5) + (z_33233 * 0.06)) + 60.0)))); Value X12_33237 = c2_33234;
if ((({ double t64061 = ({ Value t64060 = X02_33236; Jmax(num(t64060), num(X12_33237)); }); (t64061 < (num(S03_33216) - 15.0)); }) || ({ double t64063 = ({ Value t64062 = X02_33236; Jmin(num(t64062), num(X12_33237)); }); less(Value(t64063), add(S110_33217, Value(15.0)), 1); }))) {
continue;
}
{ double e_33246 = 0.0;
for (; (e_33246 < 10.0); (e_33246 = (e_33246 + 1.0))) {
{
double m3_33247 = (num(({ Value t64065 = X02_33236; add(t64065, X12_33237); })) / 2.0);
if (less(({ const Value t64066 = land2_33220; ({ const Value t64067[] = {Value(m3_33247), Value(z_33233), side7_33226}; invoke(t64066, NM(333), SITE(39431), t64067, uint32_t(3)); }); }), Value(want_33235), 0)) {
(void)(X02_33236 = Value(m3_33247));
} else {
(void)(X12_33237 = Value(m3_33247));
}
}
} }
double X_33238 = (num(({ Value t64068 = X02_33236; add(t64068, X12_33237); })) / 2.0);
{ double e_33248 = 0.0;
for (; (e_33248 < 9.0); (e_33248 = (e_33248 + 1.0))) {
{
Value p2_33249 = ({ const Value t64070 = sc_33214; ({ const Value t64071[] = {Value(X_33238), out10_33215}; invoke(t64070, NM(194), SITE(39432), t64071, uint32_t(2)); }); }); Value o2_33250 = ({ Value t64072 = (less(side7_33226, Value(0.0), 0) ? get(p2_33249, NM(1698), SITE(39433)) : get(p2_33249, NM(1699), SITE(39434))); add(t64072, Value(D10_33230)); }); double u_33251 = ({ double t64073 = X_33238; (t64073 + (num(bank7_33227) * 3.0)); });
if ((std::fabs(({ Value t64080 = ({ const Value t64074 = sc_33214; ({ const Value t64075[] = {({ const Value t64076 = sc_33214; ({ const Value t64077[] = {Value(u_33251), out10_33215}; invoke(t64076, NM(194), SITE(39435), t64077, uint32_t(2)); }); }), side7_33226, o2_33250, Value(u_33251)}; invoke(t64074, NM(1203), SITE(39436), t64075, uint32_t(4)); }); }); (num(t64080) - num(({ const Value t64078 = sc_33214; ({ const Value t64079[] = {p2_33249, side7_33226, o2_33250, Value(X_33238)}; invoke(t64078, NM(1203), SITE(39437), t64079, uint32_t(4)); }); }))); })) < 1.5)) {
break;
}
(void)(X_33238 = ({ double t64081 = X_33238; (t64081 + (num(bank7_33227) * 1.5)); }));
}
} }
if (((less(Value(X_33238), S03_33216, 0) || less(Value(X_33238), S110_33217, 3)) || ((({ double t64082 = X_33238; (t64082 > (num(get(b_33224, NM(78), SITE(39438))) - 3.0)); }) && ({ double t64083 = X_33238; less(Value(t64083), add(get(b_33224, NM(76), SITE(39439)), Value(3.0)), 0); })) && (D10_33230 < 9.0)))) {
continue;
}
Value p_33239 = ({ const Value t64084 = sc_33214; ({ const Value t64085[] = {Value(X_33238), out10_33215}; invoke(t64084, NM(194), SITE(39440), t64085, uint32_t(2)); }); }); Value o_33240 = ({ Value t64086 = (less(side7_33226, Value(0.0), 0) ? get(p_33239, NM(1698), SITE(39441)) : get(p_33239, NM(1699), SITE(39442))); add(t64086, Value(D10_33230)); }); Value h4_33241 = ({ const Value t64087 = sc_33214; ({ const Value t64088[] = {p_33239, side7_33226, o_33240, Value(X_33238)}; invoke(t64087, NM(1203), SITE(39443), t64088, uint32_t(4)); }); });
if (!equal(({ const Value t64089 = sc_33214; ({ const Value t64090[] = {Value(X_33238), Value(z_33233), h4_33241}; invoke(t64089, NM(1509), SITE(39444), t64090, uint32_t(3)); }); }), null)) {
continue;
}
Value hx7_33242 = ({ const Value t64091[] = {Value(((num(({ const Value t64092 = sc_33214; ({ const Value t64093[] = {({ const Value t64094 = sc_33214; ({ const Value t64095[] = {Value((X_33238 + 3.0)), out10_33215}; invoke(t64094, NM(194), SITE(39445), t64095, uint32_t(2)); }); }), side7_33226, o_33240, Value((X_33238 + 3.0))}; invoke(t64092, NM(1203), SITE(39446), t64093, uint32_t(4)); }); })) - num(h4_33241)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_256, undefined, t64091, uint32_t(3)); }); Value hd_33243 = ({ const Value t64096[] = {Value(((num(({ const Value t64097 = sc_33214; ({ const Value t64098[] = {p_33239, side7_33226, add(o_33240, Value(3.0)), Value(X_33238)}; invoke(t64097, NM(1203), SITE(39447), t64098, uint32_t(4)); }); })) - num(h4_33241)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_256, undefined, t64096, uint32_t(3)); }); bool stone3_33244 = (dry6_33222 || less(q2_33232, Value(0.34), 0));
{ Box* m3_33252 = box(Value(0.0)); double M7_33253 = (1.0 + double(i32((num(f3849(2.0, key7_33228, i_33229)) * 2.6)) | i32(0.0)));
for (bool t64099 = false;; t64099 = true) { if (t64099) { m3_33252 = box(m3_33252->v); (m3_33252->v = Value((num(m3_33252->v) + 1.0)));
 } if (!less(m3_33252->v, Value(M7_33253), 0)) break;
(void)({ double t64104 = X_33238; double t64105 = (stone3_33244 ? ({ double t64102 = (dry6_33222 ? (0.5 + ({ double t64100 = (1.1 * num(f3849(3.0, key7_33228, i_33229))); (t64100 * num(f3849(3.0, key7_33228, i_33229))); })) : (0.7 + ({ double t64101 = (2.0 * num(f3849(3.0, key7_33228, i_33229))); (t64101 * num(f3849(3.0, key7_33228, i_33229))); }))); (t64102 * (truthy(m3_33252->v) ? 0.6 : 1.0)); }) : ({ double t64103 = (0.8 + (1.1 * num(f3849(4.0, key7_33228, i_33229)))); (t64103 * (truthy(m3_33252->v) ? 0.7 : 1.0)); })); Value t64106 = Value(function(w3850, "", 1, {Value(key7_33228), Value(reinterpret_cast<uint64_t>(m3_33252), 0), Value(reinterpret_cast<uint64_t>(i_33229), 0)}, 2)); f3840(sc_33214, out10_33215, p_33239, side7_33226, o_33240, t64104, z_33233, h4_33241, hx7_33242, hd_33243, t64105, (stone3_33244 ? null : green4_33223), t64106, num(m3_33252->v)); });
} }
}
} }
}
}
}
}
}
return undefined;
}
// slab3 107127
Value f4068(double x02_34722, Value x12_34723, double y_34724, double h4_34725, Value col_34726, double e0_34727, double e1_34728, Value at15_34633, Value sc_34620, Value L3_34621) { Globals& G = *now_; if (missing(e0_34727)) e0_34727 = (-0.75); if (missing(e1_34728)) e1_34728 = 0.35; 
(void)({ Value t66575 = ({ const Value t66571[] = {Value(x02_34722), Value(y_34724), Value(e0_34727)}; call(at15_34633, undefined, t66571, uint32_t(3)); }); Value t66576 = ({ const Value t66572[] = {x12_34723, Value(y_34724), Value(e0_34727)}; call(at15_34633, undefined, t66572, uint32_t(3)); }); Value t66577 = ({ const Value t66573[] = {x12_34723, Value((y_34724 + h4_34725)), Value(e0_34727)}; call(at15_34633, undefined, t66573, uint32_t(3)); }); f4062(t66575, t66576, t66577, ({ const Value t66574[] = {Value(x02_34722), Value((y_34724 + h4_34725)), Value(e0_34727)}; call(at15_34633, undefined, t66574, uint32_t(3)); }), col_34726, L3_34621); });
(void)({ Value t66585 = ({ const Value t66578[] = {Value(x02_34722), Value((y_34724 + h4_34725)), Value(e0_34727)}; call(at15_34633, undefined, t66578, uint32_t(3)); }); Value t66586 = ({ const Value t66579[] = {x12_34723, Value((y_34724 + h4_34725)), Value(e0_34727)}; call(at15_34633, undefined, t66579, uint32_t(3)); }); Value t66587 = ({ const Value t66580[] = {x12_34723, Value((y_34724 + h4_34725)), Value(e1_34728)}; call(at15_34633, undefined, t66580, uint32_t(3)); }); Value t66588 = ({ const Value t66581[] = {Value(x02_34722), Value((y_34724 + h4_34725)), Value(e1_34728)}; call(at15_34633, undefined, t66581, uint32_t(3)); }); f4062(t66585, t66586, t66587, t66588, ({ const Value t66582 = sc_34620; ({ const Value t66583[] = {({ const Value t66584[] = {col_34726, Value(1.06)}; call(G.dim6_3631, undefined, t66584, uint32_t(2)); })}; invoke(t66582, NM(310), SITE(41188), t66583, uint32_t(1)); }); }), L3_34621); });
(void)({ Value t66594 = ({ const Value t66589[] = {Value(x02_34722), Value(y_34724), Value(e0_34727)}; call(at15_34633, undefined, t66589, uint32_t(3)); }); Value t66595 = ({ const Value t66590[] = {x12_34723, Value(y_34724), Value(e0_34727)}; call(at15_34633, undefined, t66590, uint32_t(3)); }); Value t66596 = ({ const Value t66591[] = {x12_34723, Value(y_34724), Value(e1_34728)}; call(at15_34633, undefined, t66591, uint32_t(3)); }); Value t66597 = ({ const Value t66592[] = {Value(x02_34722), Value(y_34724), Value(e1_34728)}; call(at15_34633, undefined, t66592, uint32_t(3)); }); f4062(t66594, t66595, t66596, t66597, ({ const Value t66593[] = {col_34726, Value(0.55)}; call(G.dim6_3631, undefined, t66593, uint32_t(2)); }), L3_34621); });
(void)({ Value t66603 = ({ const Value t66598[] = {Value(x02_34722), Value(y_34724), Value(e1_34728)}; call(at15_34633, undefined, t66598, uint32_t(3)); }); Value t66604 = ({ const Value t66599[] = {Value(x02_34722), Value(y_34724), Value(e0_34727)}; call(at15_34633, undefined, t66599, uint32_t(3)); }); Value t66605 = ({ const Value t66600[] = {Value(x02_34722), Value((y_34724 + h4_34725)), Value(e0_34727)}; call(at15_34633, undefined, t66600, uint32_t(3)); }); Value t66606 = ({ const Value t66601[] = {Value(x02_34722), Value((y_34724 + h4_34725)), Value(e1_34728)}; call(at15_34633, undefined, t66601, uint32_t(3)); }); f4062(t66603, t66604, t66605, t66606, ({ const Value t66602[] = {col_34726, Value(0.82)}; call(G.dim6_3631, undefined, t66602, uint32_t(2)); }), L3_34621); });
(void)({ Value t66612 = ({ const Value t66607[] = {x12_34723, Value(y_34724), Value(e0_34727)}; call(at15_34633, undefined, t66607, uint32_t(3)); }); Value t66613 = ({ const Value t66608[] = {x12_34723, Value(y_34724), Value(e1_34728)}; call(at15_34633, undefined, t66608, uint32_t(3)); }); Value t66614 = ({ const Value t66609[] = {x12_34723, Value((y_34724 + h4_34725)), Value(e1_34728)}; call(at15_34633, undefined, t66609, uint32_t(3)); }); Value t66615 = ({ const Value t66610[] = {x12_34723, Value((y_34724 + h4_34725)), Value(e0_34727)}; call(at15_34633, undefined, t66610, uint32_t(3)); }); f4062(t66612, t66613, t66614, t66615, ({ const Value t66611[] = {col_34726, Value(0.74)}; call(G.dim6_3631, undefined, t66611, uint32_t(2)); }), L3_34621); });
return undefined;
}
// canopy3 110490
Value f4236(Value s2_36092, Value o_36093, Value g_36094, Value R5_36081, Value W9_36082, Value box10_36079, double IN3_36087, Value L3_36072, Value a2_36076, Value roof5_36085, Value sc_36073, Value flat11_36078, Value top3_36086) { Globals& G = *now_; 
Value y_36095 = add(g_36094, Value(2.4)); Value pole2_36096 = (truthy(get(R5_36081, NM(1040), SITE(42112))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f4238(W9_36082, 0.8));
for (Walk t68594(listed({Value((-1.5)), Value(1.5)})); t68594.next();) { Value x2_36104 = t68594.now();
for (Walk t68595(listed({Value((-1.02)), Value(1.02)})); t68595.next();) { Value z2_36105 = t68595.now();
(void)({ const Value t68596[] = {Value((num(add(s2_36092, x2_36104)) - 0.05)), add(add(s2_36092, x2_36104), Value(0.05)), Value((num(add(o_36093, z2_36105)) - 0.05)), add(add(o_36093, z2_36105), Value(0.05)), Value((num(g_36094) - IN3_36087)), y_36095, pole2_36096}; call(box10_36079, undefined, t68596, uint32_t(7)); });
}
}
if (truthy(get(R5_36081, NM(1040), SITE(42113)))) {
{
double N8_36106 = 6.0; Value c2_36108 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_36110 = 0.0;
for (; (e2_36110 < N8_36106); (e2_36110 = (e2_36110 + 1.0))) {
{
double u_36111 = (((e2_36110 / N8_36106) * 2.0) - 1.0); double v_36112 = ((((e2_36110 + 1.0) / N8_36106) * 2.0) - 1.0); Value s0_36113 = add(s2_36092, Value((u_36111 * 1.95))); Value s1_36114 = add(s2_36092, Value((v_36112 * 1.95))); Value q0_36115 = f4237(u_36111, g_36094); Value q1_36116 = f4237(v_36112, g_36094); double k_36117 = (0.9 + (0.1 * double(i32(e2_36110) & i32(1.0))));
(void)({ const Value t68598 = L3_36072; ({ const Value t68599[] = {({ const Value t68600[] = {s0_36113, Value((num(o_36093) - 1.25)), add(q0_36115, Value(0.36))}; call(a2_36076, undefined, t68600, uint32_t(3)); }), ({ const Value t68601[] = {s0_36113, add(o_36093, Value(1.25)), add(q0_36115, Value(0.36))}; call(a2_36076, undefined, t68601, uint32_t(3)); }), ({ const Value t68602[] = {s1_36114, add(o_36093, Value(1.25)), add(q1_36116, Value(0.36))}; call(a2_36076, undefined, t68602, uint32_t(3)); }), ({ const Value t68603[] = {s1_36114, Value((num(o_36093) - 1.25)), add(q1_36116, Value(0.36))}; call(a2_36076, undefined, t68603, uint32_t(3)); }), f4238(c2_36108, (k_36117 * 1.08)), Value(3.0)}; invoke(t68598, NM(1663), SITE(42114), t68599, uint32_t(6)); }); });
(void)({ const Value t68604 = L3_36072; ({ const Value t68605[] = {({ const Value t68606[] = {s1_36114, Value((num(o_36093) - 1.25)), q1_36116}; call(a2_36076, undefined, t68606, uint32_t(3)); }), ({ const Value t68607[] = {s1_36114, add(o_36093, Value(1.25)), q1_36116}; call(a2_36076, undefined, t68607, uint32_t(3)); }), ({ const Value t68608[] = {s0_36113, add(o_36093, Value(1.25)), q0_36115}; call(a2_36076, undefined, t68608, uint32_t(3)); }), ({ const Value t68609[] = {s0_36113, Value((num(o_36093) - 1.25)), q0_36115}; call(a2_36076, undefined, t68609, uint32_t(3)); }), f4238(c2_36108, 0.9), Value(G.CEIL_3572)}; invoke(t68604, NM(1663), SITE(42115), t68605, uint32_t(6)); }); });
for (Walk t68610(listed({Value((-1.25)), Value(1.25)})); t68610.next();) { Value z2_36118 = t68610.now();
(void)({ const Value t68611 = L3_36072; ({ const Value t68612[] = {({ const Value t68613[] = {s1_36114, add(o_36093, z2_36118), q1_36116}; call(a2_36076, undefined, t68613, uint32_t(3)); }), ({ const Value t68614[] = {s0_36113, add(o_36093, z2_36118), q0_36115}; call(a2_36076, undefined, t68614, uint32_t(3)); }), ({ const Value t68615[] = {s0_36113, add(o_36093, z2_36118), add(q0_36115, Value(0.36))}; call(a2_36076, undefined, t68615, uint32_t(3)); }), ({ const Value t68616[] = {s1_36114, add(o_36093, z2_36118), add(q1_36116, Value(0.36))}; call(a2_36076, undefined, t68616, uint32_t(3)); }), f4238(c2_36108, (k_36117 * 0.86)), Value(3.0)}; invoke(t68611, NM(1663), SITE(42116), t68612, uint32_t(6)); }); });
}
}
} }
for (Walk t68617(listed({Value((-1.95)), Value(1.95)})); t68617.next();) { Value x2_36119 = t68617.now();
(void)({ const Value t68618 = L3_36072; ({ const Value t68619[] = {({ const Value t68620[] = {add(s2_36092, x2_36119), Value((num(o_36093) - 1.25)), f4237(1.0, g_36094)}; call(a2_36076, undefined, t68620, uint32_t(3)); }), ({ const Value t68621[] = {add(s2_36092, x2_36119), add(o_36093, Value(1.25)), f4237(1.0, g_36094)}; call(a2_36076, undefined, t68621, uint32_t(3)); }), ({ const Value t68622[] = {add(s2_36092, x2_36119), add(o_36093, Value(1.25)), add(f4237(1.0, g_36094), Value(0.36))}; call(a2_36076, undefined, t68622, uint32_t(3)); }), ({ const Value t68623[] = {add(s2_36092, x2_36119), Value((num(o_36093) - 1.25)), add(f4237(1.0, g_36094), Value(0.36))}; call(a2_36076, undefined, t68623, uint32_t(3)); }), f4238(c2_36108, 0.8), Value(3.0)}; invoke(t68618, NM(1663), SITE(42117), t68619, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R5_36081, NM(341), SITE(42118)), TX(194))) {
{
(void)({ const Value t68624[] = {Value((num(s2_36092) - 2.15)), add(s2_36092, Value(2.15)), Value((num(o_36093) - 1.3)), add(o_36093, Value(1.3)), y_36095, add(y_36095, Value(0.2)), roof5_36085}; call(box10_36079, undefined, t68624, uint32_t(7)); });
if (less(get(sc_36073, NM(358), SITE(42119)), Value(0.2), 1)) {
(void)({ const Value t68625[] = {Value((num(s2_36092) - 2.15)), add(s2_36092, Value(2.15)), Value((num(o_36093) - 1.3)), add(o_36093, Value(1.3)), top3_36086, add(y_36095, Value(0.22))}; call(flat11_36078, undefined, t68625, uint32_t(6)); });
}
return undefined;
}
}
double x_36097 = 2.3; double z_36098 = 1.4; double th2_36099 = (equal(get(R5_36081, NM(341), SITE(42120)), TX(989)) ? 0.16 : 0.08); double h4_36100 = (equal(get(R5_36081, NM(341), SITE(42121)), TX(989)) ? 1.05 : 0.72); double r_36101 = (equal(get(R5_36081, NM(341), SITE(42122)), TX(989)) ? 0.7 : 1.6); Value e_36102 = add(y_36095, Value(th2_36099)); Value t_36103 = add(e_36102, Value(h4_36100));
(void)({ const Value t68626[] = {Value((num(s2_36092) - x_36097)), add(s2_36092, Value(x_36097)), Value((num(o_36093) - z_36098)), add(o_36093, Value(z_36098)), y_36095, e_36102, f4238(roof5_36085, 0.62)}; call(box10_36079, undefined, t68626, uint32_t(7)); });
(void)({ const Value t68627 = L3_36072; ({ const Value t68628[] = {({ const Value t68629[] = {add(s2_36092, Value(x_36097)), Value((num(o_36093) - z_36098)), e_36102}; call(a2_36076, undefined, t68629, uint32_t(3)); }), ({ const Value t68630[] = {Value((num(s2_36092) - x_36097)), Value((num(o_36093) - z_36098)), e_36102}; call(a2_36076, undefined, t68630, uint32_t(3)); }), ({ const Value t68631[] = {Value((num(s2_36092) - r_36101)), o_36093, t_36103}; call(a2_36076, undefined, t68631, uint32_t(3)); }), ({ const Value t68632[] = {add(s2_36092, Value(r_36101)), o_36093, t_36103}; call(a2_36076, undefined, t68632, uint32_t(3)); }), top3_36086, Value(3.0)}; invoke(t68627, NM(1663), SITE(42123), t68628, uint32_t(6)); }); });
(void)({ const Value t68633 = L3_36072; ({ const Value t68634[] = {({ const Value t68635[] = {Value((num(s2_36092) - x_36097)), add(o_36093, Value(z_36098)), e_36102}; call(a2_36076, undefined, t68635, uint32_t(3)); }), ({ const Value t68636[] = {add(s2_36092, Value(x_36097)), add(o_36093, Value(z_36098)), e_36102}; call(a2_36076, undefined, t68636, uint32_t(3)); }), ({ const Value t68637[] = {add(s2_36092, Value(r_36101)), o_36093, t_36103}; call(a2_36076, undefined, t68637, uint32_t(3)); }), ({ const Value t68638[] = {Value((num(s2_36092) - r_36101)), o_36093, t_36103}; call(a2_36076, undefined, t68638, uint32_t(3)); }), f4238(top3_36086, 0.82), Value(3.0)}; invoke(t68633, NM(1663), SITE(42124), t68634, uint32_t(6)); }); });
for (Walk t68639(listed({Value((-1.0)), Value(1.0)})); t68639.next();) { Value k_36120 = t68639.now();
(void)({ const Value t68640 = L3_36072; ({ const Value t68641[] = {({ const Value t68642[] = {add(s2_36092, Value((num(k_36120) * x_36097))), Value((num(o_36093) - z_36098)), e_36102}; call(a2_36076, undefined, t68642, uint32_t(3)); }), ({ const Value t68643[] = {add(s2_36092, Value((num(k_36120) * x_36097))), add(o_36093, Value(z_36098)), e_36102}; call(a2_36076, undefined, t68643, uint32_t(3)); }), ({ const Value t68644[] = {add(s2_36092, Value((num(k_36120) * r_36101))), o_36093, t_36103}; call(a2_36076, undefined, t68644, uint32_t(3)); }), ({ const Value t68645[] = {add(s2_36092, Value((num(k_36120) * r_36101))), o_36093, t_36103}; call(a2_36076, undefined, t68645, uint32_t(3)); }), f4238(top3_36086, 0.9), Value(3.0)}; invoke(t68640, NM(1663), SITE(42125), t68641, uint32_t(6)); }); });
}
if (equal(get(R5_36081, NM(341), SITE(42126)), TX(953))) {
(void)({ const Value t68646[] = {Value(((num(s2_36092) - r_36101) - 0.15)), add(add(s2_36092, Value(r_36101)), Value(0.15)), Value((num(o_36093) - 0.09)), add(o_36093, Value(0.09)), Value((num(t_36103) - 0.05)), add(t_36103, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box10_36079, undefined, t68646, uint32_t(7)); });
}
return undefined;
}
// function 112402
Value w4268(const Call& c) { (void)c;   const Value base10_36355 = c.fn->held_()[0];  Value s2_36359 = c[0]; 
return Value(!truthy(({ const Value t69245 = base10_36355; ({ const Value t69246[] = {s2_36359}; invoke(t69245, NM(58), SITE(42693), t69246, uint32_t(1)); }); })));
}
// function 112402
Value w4269(const Call& c) { (void)c;     Value a2_36360 = c[0]; Value b_36361 = c[1]; 
return Value(({ double t69249 = ({ Value t69247 = get(a2_36360, NM(4), SITE(42694)); (num(t69247) * num(get(a2_36360, NM(203), SITE(42695)))); }); (t69249 - ({ Value t69248 = get(b_36361, NM(4), SITE(42696)); (num(t69248) * num(get(b_36361, NM(203), SITE(42697)))); })); }));
}
// function 112859
Value w4330(const Call& c) { (void)c;   const Value q2_36643 = c.fn->held_()[0]; const double nl_36648 = num(c.fn->held_()[1]);  Value __36658 = c[0]; Value i_36659 = c[1]; 
return ({ Value t69946 = get(q2_36643, NM(257), SITE(43362)); add(t69946, Value(({ Value t69945 = get(q2_36643, NM(203), SITE(43363)); (num(t69945) * (truthy(({ const Value t69944 = get(q2_36643, NM(15), SITE(43364)); !truthy(t69944) ? t69944 : Value(less(get(q2_36643, NM(4), SITE(43365)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_36659)) / nl_36648)))) : (num(i_36659) / nl_36648))); }))); });
}
// put42 112994
Value f4365(Value b0_36831, Value b1_36832, Value h0_36833, Value h1_36834, Value c2_36835, double up6_36836, Value x_36815, Value sx_36816, Value n3_36817, Value f3_36502, Value V5_36506, Box* at15_36530) { Globals& G = *now_; if (missing(up6_36836)) up6_36836 = 0.0; 
Value o_36837 = add(x_36815, Value((num(sx_36816) * (0.03 + (0.025 * up6_36836)))));
if (!truthy(({ double t70084 = (num(add(b0_36831, b1_36832)) / 2.0); f4363(t70084, (num(add(h0_36833, h1_36834)) / 2.0), f3_36502, x_36815); }))) {
(void)({ Value t70085 = listed({listed({o_36837, h0_36833, b0_36831}), listed({o_36837, h0_36833, b1_36832}), listed({o_36837, h1_36834, b1_36832}), listed({o_36837, h1_36834, b0_36831})}); f4342(t70085, G.PLAIN5_3817, c2_36835, n3_36817, undefined, undefined, V5_36506, at15_36530); });
}
return undefined;
}
// function 113097
Value w4389(const Call& c) { (void)c;   const Value p_36934 = c.fn->held_()[0];  Value e_36936 = c[0]; 
return Value(equal(element(e_36936, 0.0), p_36934));
}
// y 113680
Value f4463(Value i_37437, Value Y_37423, double s2_37427) { 
return add(Y_37423, Value((s2_37427 * num(add(i_37437, Value(0.65))))));
}
// small9 114321
Value w4486(const Call& c) { Globals& G = *now_; (void)c;     Value K_37602 = c[0]; const Value t71352 = c[1]; needObject(t71352); Value X_37603 = get(t71352, NM(114), SITE(44503)); Value d_37604 = get(t71352, NM(248), SITE(44504)); 
(void)({ const Value t71353 = K_37602; ({ const Value t71354[] = {X_37603, d_37604, get(G.C3_3875, NM(1072), SITE(44505))}; invoke(t71353, NM(1072), SITE(44506), t71354, uint32_t(3)); }); });
Value e_37605 = add(d_37604, Value(0.05));
(void)({ const Value t71355 = K_37602; ({ const Value t71356[] = {add(X_37603, Value(2.15)), Value(1.1), Value(0.13), e_37605, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t71355, NM(262), SITE(44507), t71356, uint32_t(5)); }); });
(void)f4487(2.0, 2.31, 1.16, 1.25, get(G.C3_3875, NM(109), SITE(44508)), 0.01, K_37602, X_37603, e_37605);
(void)f4487(2.24, 2.4, 1.15, 1.19, ({ const Value t71357[] = {get(G.C3_3875, NM(109), SITE(44509)), Value(0.8)}; call(G.dim11_3874, undefined, t71357, uint32_t(2)); }), 0.015, K_37602, X_37603, e_37605);
(void)f4487(1.98, 2.34, 0.88, 0.99, get(G.C3_3875, NM(1807), SITE(44510)), 0.01, K_37602, X_37603, e_37605);
(void)({ const Value t71358 = K_37602; ({ const Value t71359[] = {add(X_37603, Value(1.62)), Value(1.12), Value(0.11), e_37605, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t71358, NM(262), SITE(44511), t71359, uint32_t(5)); }); });
(void)f4487(1.5, 1.72, 0.88, 0.98, get(G.C3_3875, NM(930), SITE(44512)), 0.01, K_37602, X_37603, e_37605);
(void)f4487(1.84, 1.9, 0.88, 1.38, ({ const Value t71360[] = {get(G.C3_3875, NM(1072), SITE(44513)), Value(0.8)}; call(G.dim11_3874, undefined, t71360, uint32_t(2)); }), 0.03, K_37602, X_37603, e_37605);
double f3_37607 = (num(d_37604) - 1.1);
{ double i_37614 = 0.0;
for (; (i_37614 < 4.0); (i_37614 = (i_37614 + 1.0))) {
(void)({ const Value t71362 = K_37602; ({ const Value t71363[] = {Value(((-4.6) + (i_37614 * 2.85))), Value(f3_37607), Value(0.0), Value(1.75), Value(0.06), get(G.C3_3875, NM(1797), SITE(44514))}; invoke(t71362, NM(489), SITE(44515), t71363, uint32_t(6)); }); });
} }
for (Walk t71364(listed({Value(0.12), Value(0.9), Value(1.7)})); t71364.next();) { Value y_37615 = t71364.now();
(void)({ const Value t71365 = K_37602; ({ const Value t71366[] = {Value((-4.6)), y_37615, Value(f3_37607), Value(3.95), y_37615, Value(f3_37607), Value(0.022), get(G.C3_3875, NM(1797), SITE(44516))}; invoke(t71365, NM(741), SITE(44517), t71366, uint32_t(8)); }); });
}
{ double i_37616 = 0.0;
for (; (i_37616 < 22.0); (i_37616 = (i_37616 + 1.0))) {
{
double x_37617 = ((-4.6) + (i_37616 * 0.39));
(void)({ const Value t71368 = K_37602; ({ const Value t71369[] = {Value(x_37617), Value(0.12), Value(f3_37607), Value((x_37617 + 0.36)), Value(1.7), Value(f3_37607), Value(0.012), ({ const Value t71370[] = {get(G.C3_3875, NM(1797), SITE(44518)), Value(0.92)}; call(G.dim11_3874, undefined, t71370, uint32_t(2)); })}; invoke(t71368, NM(741), SITE(44519), t71369, uint32_t(8)); }); });
(void)({ const Value t71371 = K_37602; ({ const Value t71372[] = {Value((x_37617 + 0.36)), Value(0.12), Value(f3_37607), Value(x_37617), Value(1.7), Value(f3_37607), Value(0.012), ({ const Value t71373[] = {get(G.C3_3875, NM(1797), SITE(44520)), Value(0.92)}; call(G.dim11_3874, undefined, t71373, uint32_t(2)); })}; invoke(t71371, NM(741), SITE(44521), t71372, uint32_t(8)); }); });
}
} }
return undefined;
}
// aside3 114341
Value f4488(Value c2_37618, Value V5_37619, Value F7_37620, Value week2_37621) { Globals& G = *now_; 
Value key7_37622 = add(F7_37620, week2_37621);
Value l_37623 = ({ const Value t71376 = G.kept9_3876; ({ const Value t71377[] = {key7_37622}; invoke(t71376, NM(197), SITE(44523), t71377, uint32_t(1)); }); });
if (!truthy(l_37623)) {
{
if (less(get(G.kept9_3876, NM(198), SITE(44524)), Value(6.0), 1)) {
(void)({ const Value t71378 = G.kept9_3876; invoke(t71378, NM(199), SITE(44525), nullptr, uint32_t(0)); });
}
(void)(l_37623 = Value(array()));
for (Walk t71379(f4477(made(SHAPE(650), {F7_37620}), week2_37621)); t71379.next();) { Value q2_37624 = t71379.now();
{
Value K_37625 = ({ const Value t71380[] = {Value(std::floor(({ Value t71381 = add(get(q2_37624, NM(114), SITE(44526)), Value(5.0)); (num(t71381) / G.G11_3668); }))), Value((-1.0)), made(SHAPE(651), {Value(0.0)})}; construct(G.Kit_3678, t71380, uint32_t(3)); });
(void)({ const Value t71382 = q2_37624; ({ const Value t71383[] = {K_37625, q2_37624}; invoke(t71382, NM(477), SITE(44527), t71383, uint32_t(2)); }); });
(void)({ const Value t71384 = get(K_37625, NM(202), SITE(44528)); ({ const Value t71385[] = {Value(function(w4489, "", 2, {}, 2))}; invoke(t71384, NM(21), SITE(44529), t71385, uint32_t(1)); }); });
(void)({ const Value t71386 = l_37623; ({ const Value t71387[] = {made(SHAPE(652), {get(q2_37624, NM(114), SITE(44530)), get(q2_37624, NM(248), SITE(44531)), ({ const Value t71388 = get(K_37625, NM(202), SITE(44532)); ({ const Value t71389[] = {Value(function(w4490, "", 2, {}, 2))}; invoke(t71388, NM(68), SITE(44533), t71389, uint32_t(1)); }); })})}; invoke(t71386, NM(2), SITE(44534), t71387, uint32_t(1)); }); });
}
}
(void)({ const Value t71390 = l_37623; ({ const Value t71391[] = {Value(function(w4491, "", 2, {}, 2))}; invoke(t71390, NM(68), SITE(44535), t71391, uint32_t(1)); }); });
(void)({ const Value t71392 = G.kept9_3876; ({ const Value t71393[] = {key7_37622, l_37623}; invoke(t71392, NM(200), SITE(44536), t71393, uint32_t(2)); }); });
}
}
for (Walk t71394(l_37623); t71394.next();) { Value q2_37632 = t71394.now();
{
Value x02_37633 = ({ const Value t71395 = V5_37619; ({ const Value t71396[] = {get(q2_37632, NM(114), SITE(44537))}; invoke(t71395, NM(114), SITE(44538), t71396, uint32_t(1)); }); });
if ((less(x02_37633, add(get(V5_37619, NM(327), SITE(44539)), Value(20.0)), 1) || less(x02_37633, Value(({ Value t71397 = get(V5_37619, NM(12), SITE(44540)); (num(t71397) - (9.0 * num(get(V5_37619, NM(265), SITE(44541))))); })), 0))) {
continue;
}

Value col_37637 = TX(2);
for (Walk t71398(get(q2_37632, NM(202), SITE(44542))); t71398.next();) { Value f3_37643 = t71398.now();
{
Value p_37644 = get(f3_37643, NM(254), SITE(44543)); Value k_37645 = ({ const Value t71399 = V5_37619; ({ const Value t71400[] = {get(f3_37643, NM(160), SITE(44544)), Value((less(get(q2_37632, NM(248), SITE(44545)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t71399, NM(313), SITE(44546), t71400, uint32_t(2)); }); });
if (!equal(k_37645, col_37637)) {
{
if (truthy(col_37637)) {
(void)({ const Value t71401 = c2_37618; invoke(t71401, NM(182), SITE(44547), nullptr, uint32_t(0)); });
}
(void)({ const Value t71402 = (col_37637 = k_37645); set(c2_37618, NM(27), t71402, SITE(44548)); t71402; });
(void)({ const Value t71403 = c2_37618; invoke(t71403, NM(180), SITE(44549), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_37643, NM(143), SITE(44550)))) {
{
double r_37646 = ({ double t71406 = ({ double t71405 = (({ Value t71404 = element(element(p_37644, 1.0), 0.0); (num(t71404) - num(element(element(p_37644, 0.0), 0.0))); }) / 2.0); (t71405 * num(get(V5_37619, NM(265), SITE(44551)))); }); (t71406 * f4492(get(f3_37643, NM(248), SITE(44552)))); }); Value x_37647 = ({ double t71408 = (num(({ Value t71407 = element(element(p_37644, 0.0), 0.0); add(t71407, element(element(p_37644, 1.0), 0.0)); })) / 2.0); f4494(Value(t71408), get(f3_37643, NM(248), SITE(44553)), V5_37619, q2_37632); }); double y_37648 = ({ double t71410 = (num(({ Value t71409 = element(element(p_37644, 0.0), 1.0); add(t71409, element(element(p_37644, 2.0), 1.0)); })) / 2.0); f4493(Value(t71410), get(f3_37643, NM(248), SITE(44554)), V5_37619); });
(void)({ const Value t71411 = c2_37618; ({ const Value t71412[] = {add(x_37647, Value(r_37646)), Value(y_37648)}; invoke(t71411, NM(187), SITE(44555), t71412, uint32_t(2)); }); });
(void)({ const Value t71413 = c2_37618; ({ const Value t71414[] = {x_37647, Value(y_37648), Value(r_37646), Value(0.0), Value((M_PI * 2.0))}; invoke(t71413, NM(196), SITE(44556), t71414, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t71415 = p_37644; ({ const Value t71416[] = {Value(function(w4495, "", 2, {c2_37618, V5_37619, q2_37632}, 2))}; invoke(t71415, NM(21), SITE(44557), t71416, uint32_t(1)); }); });
(void)({ const Value t71417 = c2_37618; invoke(t71417, NM(185), SITE(44558), nullptr, uint32_t(0)); });
}
}
if (truthy(col_37637)) {
(void)({ const Value t71418 = c2_37618; invoke(t71418, NM(182), SITE(44559), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// tone3 115033
Value f4557(Value q2_38051, Value K_38045, Value L3_38046) { Globals& G = *now_; 
return ({ const Value t72214 = K_38045; ({ const Value t72215[] = {({ const Value t72216 = K_38045; ({ const Value t72217[] = {({ const Value t72218 = L3_38046; ({ const Value t72219[] = {({ const Value t72220[] = {q2_38051}; call(G.hex3_1895, undefined, t72220, uint32_t(1)); })}; invoke(t72218, NM(297), SITE(44971), t72219, uint32_t(1)); }); }), get(L3_38046, NM(79), SITE(44972)), Value((0.3 * num(get(L3_38046, NM(224), SITE(44973)))))}; invoke(t72216, NM(264), SITE(44974), t72217, uint32_t(3)); }); })}; invoke(t72214, NM(263), SITE(44975), t72215, uint32_t(1)); }); });
}
Value w4557(const Call& c) { (void)c; const Value K_38045 = c.fn->held_()[0]; const Value L3_38046 = c.fn->held_()[1]; return Value(f4557(c[0], K_38045, L3_38046)); }
// seg2 115335
Value f4600(Value a2_38307, Value b_38308, Value col_38309, Value x_38310, Value y02_38311, double z0_38312, Value y12_38313, double z1_38314, Value L3_38280, Value at15_38281) { 
Value oa_38315 = ({ const Value t72743[] = {a2_38307}; call(x_38310, undefined, t72743, uint32_t(1)); }); Value ob_38316 = ({ const Value t72744[] = {b_38308}; call(x_38310, undefined, t72744, uint32_t(1)); });
(void)({ const Value t72745 = L3_38280; ({ const Value t72746[] = {({ const Value t72747[] = {a2_38307, add(oa_38315, Value(z0_38312)), add(get(a2_38307, NM(221), SITE(45371)), y02_38311)}; call(at15_38281, undefined, t72747, uint32_t(3)); }), ({ const Value t72748[] = {b_38308, add(ob_38316, Value(z0_38312)), add(get(b_38308, NM(221), SITE(45372)), y02_38311)}; call(at15_38281, undefined, t72748, uint32_t(3)); }), ({ const Value t72749[] = {b_38308, add(ob_38316, Value(z1_38314)), add(get(b_38308, NM(221), SITE(45373)), y12_38313)}; call(at15_38281, undefined, t72749, uint32_t(3)); }), ({ const Value t72750[] = {a2_38307, add(oa_38315, Value(z1_38314)), add(get(a2_38307, NM(221), SITE(45374)), y12_38313)}; call(at15_38281, undefined, t72750, uint32_t(3)); }), col_38309, Value(3.0)}; invoke(t72745, NM(1663), SITE(45375), t72746, uint32_t(6)); }); });
return undefined;
}
// function 115507
Value w4623(const Call& c) { (void)c;   const Value w_38454 = c.fn->held_()[0]; const Value name_38457 = c.fn->held_()[1];  Value p_38460 = c[0]; 
return ({ const Value t72932 = w_38454; ({ const Value t72933[] = {get(p_38460, NM(78), SITE(45490)), Value(function(w4624, "", 1, {name_38457}, 2))}; invoke(t72932, NM(329), SITE(45491), t72933, uint32_t(2)); }); });
}
// function 119192
Value w4778(const Call& c) { (void)c;     Value p_39364 = c[0]; Value q2_39365 = c[1]; 
return Value((num(p_39364) - num(q2_39365)));
}
// us_ 119274
Value f4799(Value i_39444, Value ring7_39327) { 
return element(element(element(ring7_39327, i_39444), 0.0), 2.0);
}
// doors3 121903
Value f4932(Value P15_40168, double x_40169, double y02_40170, double y12_40171, Value o_40172) { Globals& G = *now_; if (missing(o_40172)) o_40172 = Value(object()); 
(void)({ const Value t75583 = P15_40168; ({ const Value t75584[] = {({ const Value t75585[] = {Value((-x_40169)), Value(y02_40170), Value(x_40169), Value(y12_40171), Value(1.5)}; call(G.bx2_4025, undefined, t75585, uint32_t(5)); }), Value(1.2), TX(2581), Value(0.8)}; invoke(t75583, NM(204), SITE(46889), t75584, uint32_t(4)); }); });
(void)({ const Value t75586 = P15_40168; ({ const Value t75587[] = {glue({TX(2598), Value(y02_40170), TX(2601), Value(y12_40171)}), Value(1.6), TX(242), Value(0.85)}; invoke(t75586, NM(204), SITE(46890), t75587, uint32_t(4)); }); });
Value n3_40173 = ({ const Value t75588 = get(o_40172, NM(1879), SITE(46891)); !t75588.none() ? t75588 : Value(4.0); });
{ double i_40174 = 0.0;
for (; less(Value(i_40174), n3_40173, 0); (i_40174 = (i_40174 + 1.0))) {
{
Value y_40175 = ({ const Value t75590[] = {Value((y02_40170 + 14.0)), Value((y12_40171 - 20.0)), Value(({ double t75591 = i_40174; (t75591 / (num(n3_40173) - 1.0)); }))}; call(G.I_4023, undefined, t75590, uint32_t(3)); });
(void)({ const Value t75592 = P15_40168; ({ const Value t75593[] = {({ const Value t75594[] = {Value((x_40169 - 15.0)), y_40175, Value((x_40169 + 2.0)), add(y_40175, Value(5.4)), Value(1.0)}; call(G.bx2_4025, undefined, t75594, uint32_t(5)); }), TX(2602)}; invoke(t75592, NM(127), SITE(46892), t75593, uint32_t(2)); }); });
(void)({ const Value t75595 = P15_40168; ({ const Value t75596[] = {glue({TX(260), Value((x_40169 - 15.0)), TX(1), ({ const Value t75597[] = {y_40175}; call(G.N4_4022, undefined, t75597, uint32_t(1)); }), TX(241), Value((x_40169 + 1.0)), TX(1), ({ const Value t75598[] = {y_40175}; call(G.N4_4022, undefined, t75598, uint32_t(1)); })}), Value(0.7), TX(242), Value(0.6)}; invoke(t75595, NM(570), SITE(46893), t75596, uint32_t(4)); }); });
}
} }
for (Walk t75599(({ const Value t75600 = get(o_40172, NM(1880), SITE(46894)); truthy(t75600) ? t75600 : listed({Value(26.0), Value(66.0)}); })); t75599.next();) { Value r_40176 = t75599.now();
{
double X_40177 = ((x_40169 * num(r_40176)) / 100.0);
(void)({ const Value t75601 = P15_40168; ({ const Value t75602[] = {glue({TX(260), ({ const Value t75603[] = {Value(X_40177)}; call(G.N4_4022, undefined, t75603, uint32_t(1)); }), TX(1), Value((y02_40170 + 2.0)), TX(241), ({ const Value t75604[] = {Value(X_40177)}; call(G.N4_4022, undefined, t75604, uint32_t(1)); }), TX(1), Value((y12_40171 - 2.0))}), Value(2.6), TX(2602), Value(1.0)}; invoke(t75601, NM(570), SITE(46895), t75602, uint32_t(4)); }); });
(void)({ const Value t75605 = P15_40168; ({ const Value t75606[] = {glue({TX(260), ({ const Value t75607[] = {Value((X_40177 - 0.7))}; call(G.N4_4022, undefined, t75607, uint32_t(1)); }), TX(1), Value((y02_40170 + 2.0)), TX(241), ({ const Value t75608[] = {Value((X_40177 - 0.7))}; call(G.N4_4022, undefined, t75608, uint32_t(1)); }), TX(1), Value((y12_40171 - 2.0))}), Value(0.7), TX(263), Value(0.4)}; invoke(t75605, NM(570), SITE(46896), t75606, uint32_t(4)); }); });
(void)({ const Value t75609 = P15_40168; ({ const Value t75610[] = {glue({TX(260), ({ const Value t75611[] = {Value((X_40177 + 1.4))}; call(G.N4_4022, undefined, t75611, uint32_t(1)); }), TX(1), Value((y02_40170 + 2.0)), TX(241), ({ const Value t75612[] = {Value((X_40177 + 1.4))}; call(G.N4_4022, undefined, t75612, uint32_t(1)); }), TX(1), Value((y12_40171 - 2.0))}), Value(0.5), TX(242), Value(0.5)}; invoke(t75609, NM(570), SITE(46897), t75610, uint32_t(4)); }); });
for (Walk t75613(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t75613.next();) { Value t_40179 = t75613.now();
(void)({ const Value t75614 = P15_40168; ({ const Value t75615[] = {({ const Value t75616[] = {Value((X_40177 - 3.6)), Value((num(({ const Value t75617[] = {Value(y02_40170), Value(y12_40171), t_40179}; call(G.I_4023, undefined, t75617, uint32_t(3)); })) - 2.6)), Value((X_40177 + 3.6)), add(({ const Value t75618[] = {Value(y02_40170), Value(y12_40171), t_40179}; call(G.I_4023, undefined, t75618, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx2_4025, undefined, t75616, uint32_t(5)); }), TX(2602)}; invoke(t75614, NM(127), SITE(46898), t75615, uint32_t(2)); }); });
}
Value h4_40178 = add(Value(y02_40170), ({ const Value t75619 = get(o_40172, NM(799), SITE(46899)); !t75619.none() ? t75619 : Value(34.0); }));
(void)({ const Value t75620 = P15_40168; ({ const Value t75621[] = {glue({TX(260), ({ const Value t75622[] = {Value(X_40177)}; call(G.N4_4022, undefined, t75622, uint32_t(1)); }), TX(1), h4_40178, TX(241), ({ const Value t75623[] = {Value((X_40177 - (x_40169 * 0.24)))}; call(G.N4_4022, undefined, t75623, uint32_t(1)); }), TX(1), Value((num(h4_40178) - 2.0))}), Value(3.0), TX(2602), Value(1.0)}; invoke(t75620, NM(570), SITE(46900), t75621, uint32_t(4)); }); });
(void)({ const Value t75624 = P15_40168; ({ const Value t75625[] = {glue({TX(260), ({ const Value t75626[] = {Value(X_40177)}; call(G.N4_4022, undefined, t75626, uint32_t(1)); }), TX(1), Value((num(h4_40178) - 1.4)), TX(241), ({ const Value t75627[] = {Value((X_40177 - (x_40169 * 0.24)))}; call(G.N4_4022, undefined, t75627, uint32_t(1)); }), TX(1), Value((num(h4_40178) - 3.4))}), Value(0.7), TX(242), Value(0.5)}; invoke(t75624, NM(570), SITE(46901), t75625, uint32_t(4)); }); });
}
}
return undefined;
}
// at15 136961
Value f4970(double u_40418, double v_40419, double S37_40415, double C6_40416) { 
return glue({({ const Value t76386 = Value(((30.0 + (S37_40415 * u_40418)) + (C6_40416 * v_40419))); ({ const Value t76387[] = {Value(1.0)}; invoke(t76386, NM(195), SITE(47222), t76387, uint32_t(1)); }); }), TX(1), ({ const Value t76388 = Value((((-13.0) + (C6_40416 * u_40418)) - (S37_40415 * v_40419))); ({ const Value t76389[] = {Value(1.0)}; invoke(t76388, NM(195), SITE(47223), t76389, uint32_t(1)); }); })});
}
// function 137875
Value w4993(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40508 = c.fn->held_()[0];  Value h4_40518 = c[0]; 
return listed({add(get(h4_40518, NM(126), SITE(47319)), Value(20.0)), Value((num(get(h4_40518, NM(127), SITE(47320))) - 20.0)), Value((equal(get(h4_40518, NM(57), SITE(47322)), TX(2182)) ? 0.7 : (equal(get(h4_40518, NM(57), SITE(47321)), TX(213)) ? 1.6 : 3.0))), get(({ const Value t76508[] = {w_40508, h4_40518, Value((-1.0))}; call(G.linesOf_3781, undefined, t76508, uint32_t(3)); }), NM(1649), SITE(47323))});
}
// function 137894
Value w4998(const Call& c) { (void)c;     Value i_40556 = c[0]; 
return Value((equal(get(i_40556, NM(57), SITE(47345)), TX(41)) || equal(get(i_40556, NM(57), SITE(47346)), TX(42))));
}
// function 158768
Value w5196(const Call& c) { (void)c;     Value f3_41971 = c[0]; 
return get(f3_41971, NM(508), SITE(49413));
}
// enter 162006
Value f5448(Value s2_42775, Value key7_42776, Value ref_42777, double cover3_42778) { Globals& G = *now_; 
(void)({ const Value t81699[] = {s2_42775}; call(G.free2_5247, undefined, t81699, uint32_t(1)); });
Value m3_42779 = f5443(s2_42775, key7_42776, ref_42777);
(void)({ const Value t81700[] = {Value(!truthy(get(m3_42779, NM(706), SITE(51522)))), get(m3_42779, NM(706), SITE(51523))}; call(G.need2_5246, undefined, t81700, uint32_t(2)); });
Value q2_42780 = get(m3_42779, NM(726), SITE(51524));
(void)({ const Value t81701[] = {({ const bool t81702 = !truthy(get(m3_42779, NM(2175), SITE(51525))); t81702 ? Value(t81702) : Value(cover3_42778); }), TX(3382)}; call(G.need2_5246, undefined, t81701, uint32_t(2)); });
if (truthy(({ const double t81706 = cover3_42778; !truthy(t81706) ? Value(t81706) : ({ Value t81704; t81704 = ({ const Value t81705 = get(m3_42779, NM(1072), SITE(51526)); if (t81705.none()) goto L81703; get(t81705, NM(2009), SITE(51527)); }); L81703: t81704; }); }))) {
(void)({ const Value t81707[] = {TX(3383)}; call(G.stop_5245, undefined, t81707, uint32_t(1)); });
}
if (truthy(({ const Value t81709 = ({ const double t81708 = cover3_42778; !truthy(t81708) ? Value(t81708) : get(m3_42779, NM(1072), SITE(51528)); }); !truthy(t81709) ? t81709 : Value(!truthy(get(get(m3_42779, NM(1072), SITE(51529)), NM(2030), SITE(51530)))); }))) {
{
(void)({ const Value t81710[] = {Value(({ Value t81712 = get(s2_42775, NM(2108), SITE(51531)); less(t81712, ({ const Value t81711[] = {s2_42775}; call(G.stamp2_5173, undefined, t81711, uint32_t(1)); }), 2); })), TX(3384)}; call(G.need2_5246, undefined, t81710, uint32_t(2)); });
(void)({ const Value t81713[] = {s2_42775, ({ Value t81715 = get(m3_42779, NM(2174), SITE(51532)); add(t81715, ({ const Value t81714[] = {s2_42775, get(m3_42779, NM(1072), SITE(51533))}; call(G.premiumOf_5271, undefined, t81714, uint32_t(2)); })); })}; call(G.cash_5249, undefined, t81713, uint32_t(2)); });
}
}
if (truthy(get(q2_42780, NM(1054), SITE(51534)))) {
(void)({ const Value t81716[] = {Value(less(get(s2_42775, NM(65), SITE(51535)), Value(50.0), 3)), TX(3385)}; call(G.need2_5246, undefined, t81716, uint32_t(2)); });
}
if (equal(get(q2_42780, NM(293), SITE(51536)), TX(3034))) {
{
(void)({ const Value t81717[] = {s2_42775}; call(G.evening_5248, undefined, t81717, uint32_t(1)); });
(void)({ const bool t81718 = true; set(s2_42775, NM(2103), Value(t81718), SITE(51537)); t81718; });
}
} else {
(void)({ const bool t81719 = true; set(s2_42775, NM(2104), Value(t81719), SITE(51538)); t81719; });
}
Value e_42781 = ({ const Value t81742 = made(SHAPE(833), {key7_42776, get(q2_42780, NM(57), SITE(51539)), get(q2_42780, NM(65), SITE(51540)), get(q2_42780, NM(2136), SITE(51541)), get(q2_42780, NM(2171), SITE(51542)), (truthy(get(m3_42779, NM(1925), SITE(51543))) ? TX(3386) : ref_42777), get(q2_42780, NM(1374), SITE(51544)), Value(!!truthy(get(q2_42780, NM(2131), SITE(51545)))), Value(!!truthy(get(q2_42780, NM(572), SITE(51546)))), Value(!!truthy(get(q2_42780, NM(1802), SITE(51547)))), Value(!!truthy(get(q2_42780, NM(1361), SITE(51548)))), get(q2_42780, NM(1103), SITE(51549)), Value(0.0), get(q2_42780, NM(2169), SITE(51550)), ({ const Value t81720 = get(q2_42780, NM(1488), SITE(51551)); truthy(t81720) ? t81720 : Value(0.0); }), ({ const Value t81721 = get(q2_42780, NM(2097), SITE(51552)); truthy(t81721) ? t81721 : Value(array()); }), ({ const Value t81722 = get(q2_42780, NM(2170), SITE(51553)); truthy(t81722) ? t81722 : Value(0.0); }), ({ const Value t81723 = get(q2_42780, NM(664), SITE(51554)); truthy(t81723) ? t81723 : Value(0.0); }), ({ const Value t81724 = get(q2_42780, NM(1473), SITE(51555)); truthy(t81724) ? t81724 : Value(1.0); }), ({ const Value t81728 = ({ Value t81726; t81726 = ({ const Value t81727 = get(m3_42779, NM(1072), SITE(51556)); if (t81727.none()) goto L81725; get(t81727, NM(141), SITE(51557)); }); L81725: t81726; }); !t81728.none() ? t81728 : get(q2_42780, NM(1054), SITE(51558)); }), ({ const Value t81729 = get(q2_42780, NM(1486), SITE(51559)); truthy(t81729) ? t81729 : TX(2); }), ({ const Value t81730 = get(q2_42780, NM(1810), SITE(51560)); truthy(t81730) ? t81730 : TX(2); }), Value((((equal(get(q2_42780, NM(1374), SITE(51561)), Value(2.0)) && !truthy(({ Value t81732; t81732 = ({ const Value t81733 = get(s2_42775, NM(2062), SITE(51562)); if (t81733.none()) goto L81731; get(t81733, NM(49), SITE(51563)); }); L81731: t81732; }))) && !truthy(({ const Value t81734[] = {q2_42780}; call(G.atHome_5163, undefined, t81734, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t81735 = get(q2_42780, NM(392), SITE(51564)); truthy(t81735) ? t81735 : TX(2); }), f5433(s2_42775, q2_42780), (truthy(get(m3_42779, NM(1072), SITE(51569))) ? ({ const Value t81737 = ({ Value t81736 = get(get(s2_42775, NM(1993), SITE(51565)), NM(2085), SITE(51566)); element(t81736, get(get(m3_42779, NM(1072), SITE(51567)), NM(141), SITE(51568))); }); !t81737.none() ? t81737 : Value(99.0); }) : Value(99.0)), TX(3387), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_42776, TX(3349)) || equal(get(q2_42780, NM(57), SITE(51570)), TX(3300)))), ({ const Value t81741 = ({ Value t81739; t81739 = ({ const Value t81740 = get(m3_42779, NM(1925), SITE(51571)); if (t81740.none()) goto L81738; get(t81740, NM(61), SITE(51572)); }); L81738: t81739; }); truthy(t81741) ? t81741 : Value(0.0); }), Value(0.0)}); set(s2_42775, NM(2113), t81742, SITE(51573)); t81742; });
if (truthy(get(m3_42779, NM(1925), SITE(51574)))) {
{
(void)({ const Value t81743 = get(m3_42779, NM(1072), SITE(51575)); set(e_42781, NM(1054), t81743, SITE(51576)); t81743; });
(void)({ const Value t81744 = get(get(m3_42779, NM(1925), SITE(51577)), NM(1821), SITE(51578)); set(e_42781, NM(1098), t81744, SITE(51579)); t81744; });
(void)({ const Value t81745 = Value(array()); set(s2_42775, NM(2111), t81745, SITE(51580)); t81745; });
}
}
if (truthy(get(q2_42780, NM(1054), SITE(51581)))) {
{
(void)({ const Value t81748 = ({ Obj* t81746 = object(3); copyInto(t81746, ({ const Value t81747[] = {s2_42775, made(SHAPE(806), {Value(0.0), Value(0.0)})}; call(G.lent_5281, undefined, t81747, uint32_t(2)); })); t81746->put(NM(141), get(q2_42780, NM(1054), SITE(51582))); t81746->put(NM(1755), made(SHAPE(796), {TX(3099), Value(95.0)})); Value{t81746}; }); set(e_42781, NM(1054), t81748, SITE(51583)); t81748; });
(void)({ const Value t81749 = TX(3386); set(e_42781, NM(2176), t81749, SITE(51584)); t81749; });
(void)({ const bool t81750 = true; set(e_42781, NM(585), Value(t81750), SITE(51585)); t81750; });
}
}
Value car3_42782 = ({ const Value t81751[] = {s2_42775}; call(G.carOf_5270, undefined, t81751, uint32_t(1)); });
if (truthy(({ const bool t81752 = !truthy(get(e_42781, NM(61), SITE(51586))); !t81752 ? Value(t81752) : get(q2_42780, NM(2096), SITE(51587)); }))) {
(void)f5338(s2_42775, Value((-num(get(q2_42780, NM(2096), SITE(51588))))), TX(3388));
}
if (truthy(({ const Value t81754 = ({ const double t81753 = cover3_42778; !truthy(t81753) ? Value(t81753) : Value(!truthy(get(car3_42782, NM(2030), SITE(51589)))); }); !truthy(t81754) ? t81754 : Value(!truthy(get(e_42781, NM(1054), SITE(51590)))); }))) {
{
Value p_42783 = ({ const Value t81755[] = {s2_42775, car3_42782}; call(G.premiumOf_5271, undefined, t81755, uint32_t(2)); });
(void)f5338(s2_42775, Value((-num(p_42783))), TX(3389));
(void)({ const Value t81756 = p_42783; set(e_42781, NM(995), t81756, SITE(51591)); t81756; });
(void)({ const Value t81758 = ({ const Value t81757[] = {s2_42775, car3_42782}; call(G.riskOf_5272, undefined, t81757, uint32_t(2)); }); set(e_42781, NM(125), t81758, SITE(51592)); t81758; });
(void)({ const Value t81760 = ({ const Value t81759[] = {Value((f5342(car3_42782) * 0.84))}; call(G.round52_5060, undefined, t81759, uint32_t(1)); }); set(e_42781, NM(2182), t81760, SITE(51593)); t81760; });
}
}
if (!truthy(get(e_42781, NM(1054), SITE(51594)))) {
{
Value went_42784 = ({ const Value t81761[] = {s2_42775, q2_42780, car3_42782}; call(G.isThere_5278, undefined, t81761, uint32_t(3)); });
if (truthy(({ const Value t81762 = get(q2_42780, NM(2173), SITE(51595)); !truthy(t81762) ? t81762 : Value(!truthy(went_42784)); }))) {
(void)f5338(s2_42775, Value((-num(get(q2_42780, NM(2173), SITE(51596))))), TX(3377));
}
if (!truthy(went_42784)) {
(void)f5338(s2_42775, Value((-num(({ const Value t81763[] = {q2_42780, car3_42782}; call(G.tripFuel_5279, undefined, t81763, uint32_t(2)); })))), TX(41));
}
}
}
if (truthy(get(q2_42780, NM(2131), SITE(51597)))) {
{
(void)({ const Value t81768 = ({ const Value t81764[] = {({ Value t81767 = ({ const Value t81765[] = {car3_42782, get(q2_42780, NM(1374), SITE(51598)), get(e_42781, NM(392), SITE(51599))}; call(G.expected_5167, undefined, t81765, uint32_t(3)); }); add(t81767, Value((less(lengthOf(({ const Value t81766[] = {car3_42782, get(q2_42780, NM(1374), SITE(51600)), get(e_42781, NM(392), SITE(51601))}; call(G.lastRuns_5166, undefined, t81766, uint32_t(3)); }), SITE(51602)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_5056, undefined, t81764, uint32_t(1)); }); set(e_42781, NM(2132), t81768, SITE(51603)); t81768; });
if (truthy(get(q2_42780, NM(608), SITE(51604)))) {
(void)({ const Value t81770 = ({ const Value t81769[] = {get(e_42781, NM(2132), SITE(51605)), get(q2_42780, NM(608), SITE(51606)), get(q2_42780, NM(609), SITE(51607))}; call(G.clamp31_5055, undefined, t81769, uint32_t(3)); }); set(e_42781, NM(2132), t81770, SITE(51608)); t81770; });
}
}
}
if (equal(get(q2_42780, NM(57), SITE(51609)), TX(856))) {
{
(void)({ const Value t81775 = ({ const Value t81771[] = {s2_42775, ({ Arr* t81772 = array(2); t81772->push(TX(2952)); spread(t81772, ({ const Value t81773 = f5351(s2_42775, get(q2_42780, NM(2136), SITE(51610))); ({ const Value t81774[] = {Value(0.0), Value(15.0)}; invoke(t81773, NM(232), SITE(51611), t81774, uint32_t(2)); }); })); Value{t81772}; })}; call(G.shuffle_5067, undefined, t81771, uint32_t(2)); }); set(e_42781, NM(2179), t81775, SITE(51612)); t81775; });
for (Walk t81776(({ const Value t81777 = global(NM(51), SITE(51613)); ({ const Value t81778[] = {G.CLASSES_5106}; invoke(t81777, NM(469), SITE(51614), t81778, uint32_t(1)); }); })); t81776.next();) { Value c2_42785 = t81776.now();
if (!equal(c2_42785, get(q2_42780, NM(2136), SITE(51615)))) {
(void)({ Value t81780 = add(TX(3390), c2_42785); ({ const Value t81779 = f5357(s2_42775, c2_42785); put(e_42781, t81780, t81779); t81779; }); });
}
}
for (Walk t81781(get(e_42781, NM(2179), SITE(51616))); t81781.next();) { Value id_42786 = t81781.now();
(void)({ const Value t81782[] = {s2_42775, get(q2_42780, NM(2136), SITE(51617)), id_42786, Value(16.0)}; call(G.score_5181, undefined, t81782, uint32_t(4)); });
}
}
}
if (equal(get(q2_42780, NM(57), SITE(51618)), TX(3327))) {
{
Value l_42787 = ({ const Value t81795 = ({ const Value t81783[] = {s2_42775, ({ const Value t81793 = ({ Arr* t81784 = array(1); spread(t81784, ({ const Value t81785[] = {({ Arr* t81786 = array(3); spread(t81786, ({ const Value t81787 = global(NM(51), SITE(51619)); ({ const Value t81788[] = {G.RIVALS_5123}; invoke(t81787, NM(469), SITE(51620), t81788, uint32_t(1)); }); })); spread(t81786, ({ const Value t81789 = get(get(s2_42775, NM(2023), SITE(51621)), NM(2183), SITE(51622)); ({ const Value t81790[] = {Value(function(w5449, "", 1, {}, 2))}; invoke(t81789, NM(16), SITE(51623), t81790, uint32_t(1)); }); })); spread(t81786, ({ const Value t81791 = get(get(s2_42775, NM(2023), SITE(51624)), NM(1802), SITE(51625)); ({ const Value t81792[] = {Value(function(w5450, "", 1, {}, 2))}; invoke(t81791, NM(16), SITE(51626), t81792, uint32_t(1)); }); })); Value{t81786}; })}; construct(global(NM(483), SITE(51627)), t81785, uint32_t(1)); })); Value{t81784}; }); ({ const Value t81794[] = {Value(function(w5451, "", 1, {s2_42775}, 2))}; invoke(t81793, NM(53), SITE(51628), t81794, uint32_t(1)); }); })}; call(G.shuffle_5067, undefined, t81783, uint32_t(2)); }); ({ const Value t81796[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_42780, NM(1103), SITE(51629)))) - 1.0))}; invoke(t81795, NM(232), SITE(51630), t81796, uint32_t(2)); }); });
while (({ Value t81797 = lengthOf(l_42787, SITE(51631)); less(t81797, Value((Jpow(2.0, num(get(q2_42780, NM(1103), SITE(51632)))) - 1.0)), 0); })) {
{
Value n3_42791 = glue({({ const Value t81798[] = {s2_42775, G.FIRST4_5126}; call(G.pick4_5064, undefined, t81798, uint32_t(2)); }), TX(231), ({ const Value t81799[] = {s2_42775, G.LAST_5127}; call(G.pick4_5064, undefined, t81799, uint32_t(2)); })});
if (truthy(({ const Value t81800 = l_42787; ({ const Value t81801[] = {n3_42791}; invoke(t81800, NM(306), SITE(51633), t81801, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t81802 = l_42787; ({ const Value t81803[] = {n3_42791}; invoke(t81802, NM(2), SITE(51634), t81803, uint32_t(1)); }); });
(void)({ Value t81814 = ({ const Value t81812 = e_42781; Value t81811 = get(t81812, NM(1439), SITE(51638)); if (!truthy(t81811)) { t81811 = Value(object()); set(t81812, NM(1439), t81811, SITE(51639)); } t81811; }); ({ const Value t81813 = made(SHAPE(834), {n3_42791, ({ const Value t81804[] = {s2_42775, ({ const Value t81805 = get(G.LOCALCARS_5128, NM(2183), SITE(51635)); ({ const Value t81806[] = {get(G.LOCALCARS_5128, NM(1802), SITE(51636))}; invoke(t81805, NM(413), SITE(51637), t81806, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t81804, uint32_t(2)); }), ({ const Value t81807[] = {({ const Value t81808[] = {s2_42775, Value(0.05), Value(0.1)}; call(G.between5_5065, undefined, t81808, uint32_t(3)); })}; call(G.r3_5057, undefined, t81807, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t81809[] = {({ const Value t81810[] = {s2_42775, Value(0.99), Value(1.03)}; call(G.between5_5065, undefined, t81810, uint32_t(3)); })}; call(G.r3_5057, undefined, t81809, uint32_t(1)); }), Value(0.01)}); put(t81814, n3_42791, t81813); t81813; }); });
}
}
(void)({ const Value t81817 = ({ const Value t81815[] = {s2_42775, ({ Arr* t81816 = array(2); t81816->push(TX(2952)); spread(t81816, l_42787); Value{t81816}; })}; call(G.shuffle_5067, undefined, t81815, uint32_t(2)); }); set(e_42781, NM(2179), t81817, SITE(51640)); t81817; });
}
}
if (equal(get(q2_42780, NM(214), SITE(51641)), TX(3298))) {
(void)({ const Value t81824 = ({ Arr* t81818 = array(2); t81818->push(TX(2952)); spread(t81818, ({ const Value t81822 = ({ const Value t81820 = ({ const Value t81819[] = {s2_42775, get(get(s2_42775, NM(2023), SITE(51642)), NM(2184), SITE(51643))}; call(G.shuffle_5067, undefined, t81819, uint32_t(2)); }); ({ const Value t81821[] = {Value(0.0), Value(3.0)}; invoke(t81820, NM(232), SITE(51644), t81821, uint32_t(2)); }); }); ({ const Value t81823[] = {Value(function(w5452, "", 1, {}, 2))}; invoke(t81822, NM(16), SITE(51645), t81823, uint32_t(1)); }); })); Value{t81818}; }); set(e_42781, NM(2179), t81824, SITE(51646)); t81824; });
} else {
if (equal(get(q2_42780, NM(57), SITE(51647)), TX(3098))) {
{
bool low__42793 = equal(get(q2_42780, NM(1810), SITE(51648)), TX(223)); Value c2_42794 = ({ const Value t81825[] = {s2_42775}; call(G.classFor_5235, undefined, t81825, uint32_t(1)); }); Value l_42795 = ({ const Value t81831 = ({ const Value t81826[] = {s2_42775, ({ const Value t81829 = ({ const Value t81827 = global(NM(51), SITE(51649)); ({ const Value t81828[] = {G.RIVALS_5123}; invoke(t81827, NM(469), SITE(51650), t81828, uint32_t(1)); }); }); ({ const Value t81830[] = {Value(function(w5453, "", 1, {s2_42775, Value(low__42793)}, 2))}; invoke(t81829, NM(53), SITE(51651), t81830, uint32_t(1)); }); })}; call(G.shuffle_5067, undefined, t81826, uint32_t(2)); }); ({ const Value t81832[] = {Value(0.0), Value(4.0)}; invoke(t81831, NM(232), SITE(51652), t81832, uint32_t(2)); }); }); Value far7_42796 = (low__42793 ? ({ const Value t81834 = ({ Arr* t81833 = array(3); spread(t81833, element(get(s2_42775, NM(2023), SITE(51653)), c2_42794)); spread(t81833, get(get(s2_42775, NM(2023), SITE(51654)), NM(2184), SITE(51655))); spread(t81833, get(get(s2_42775, NM(2023), SITE(51656)), NM(1802), SITE(51657))); Value{t81833}; }); ({ const Value t81835[] = {Value(function(w5454, "", 3, {}, 2))}; invoke(t81834, NM(53), SITE(51658), t81835, uint32_t(1)); }); }) : element(get(s2_42775, NM(2023), SITE(51659)), c2_42794));
(void)({ const Value t81843 = ({ const Value t81836[] = {s2_42775, ({ const Value t81841 = ({ Arr* t81837 = array(3); t81837->push(TX(2952)); spread(t81837, l_42795); spread(t81837, ({ const Value t81839 = ({ const Value t81838[] = {s2_42775, far7_42796}; call(G.shuffle_5067, undefined, t81838, uint32_t(2)); }); ({ const Value t81840[] = {Value(function(w5455, "", 1, {}, 2))}; invoke(t81839, NM(16), SITE(51660), t81840, uint32_t(1)); }); })); Value{t81837}; }); ({ const Value t81842[] = {Value(0.0), Value(8.0)}; invoke(t81841, NM(232), SITE(51661), t81842, uint32_t(2)); }); })}; call(G.shuffle_5067, undefined, t81836, uint32_t(2)); }); set(e_42781, NM(2179), t81843, SITE(51662)); t81843; });
}
}
}
if (equal(get(q2_42780, NM(57), SITE(51663)), TX(3236))) {
{
Value l_42802 = ({ const Value t81849 = ({ const Value t81844[] = {s2_42775, ({ const Value t81847 = ({ const Value t81845 = global(NM(51), SITE(51664)); ({ const Value t81846[] = {G.RIVALS_5123}; invoke(t81845, NM(469), SITE(51665), t81846, uint32_t(1)); }); }); ({ const Value t81848[] = {Value(function(w5456, "", 1, {q2_42780, s2_42775}, 2))}; invoke(t81847, NM(53), SITE(51666), t81848, uint32_t(1)); }); })}; call(G.shuffle_5067, undefined, t81844, uint32_t(2)); }); ({ const Value t81850[] = {Value(0.0), Value(4.0)}; invoke(t81849, NM(232), SITE(51667), t81850, uint32_t(2)); }); }); Value names6_42803 = ({ const Value t81852 = ({ const Value t81851[] = {s2_42775, get(get(s2_42775, NM(2023), SITE(51668)), NM(1802), SITE(51669))}; call(G.shuffle_5067, undefined, t81851, uint32_t(2)); }); ({ const Value t81853[] = {Value(function(w5457, "", 1, {}, 2))}; invoke(t81852, NM(16), SITE(51670), t81853, uint32_t(1)); }); });
(void)({ const Value t81855 = ({ Arr* t81854 = array(2); t81854->push(TX(2952)); spread(t81854, l_42802); Value{t81854}; }); set(e_42781, NM(2179), t81855, SITE(51671)); t81855; });
while (less(lengthOf(get(e_42781, NM(2179), SITE(51672)), SITE(51673)), Value(8.0), 0)) {
{
Value n3_42806 = element(names6_42803, lengthOf(get(e_42781, NM(2179), SITE(51674)), SITE(51675)));
(void)({ const Value t81856 = get(e_42781, NM(2179), SITE(51676)); ({ const Value t81857[] = {n3_42806}; invoke(t81856, NM(2), SITE(51677), t81857, uint32_t(1)); }); });
(void)({ Value t81867 = ({ const Value t81865 = e_42781; Value t81864 = get(t81865, NM(2185), SITE(51681)); if (!truthy(t81864)) { t81864 = Value(object()); set(t81865, NM(2185), t81864, SITE(51682)); } t81864; }); ({ const Value t81866 = (equal(get(q2_42780, NM(2171), SITE(51680)), TX(3321)) ? ({ const Value t81858[] = {s2_42775, car3_42782}; call(G.otherBuilder_5282, undefined, t81858, uint32_t(2)); }) : made(SHAPE(835), {({ const Value t81859[] = {s2_42775, ({ const Value t81860 = get(q2_42780, NM(1431), SITE(51678)); ({ const Value t81861[] = {Value(function(w5458, "", 1, {q2_42780}, 2))}; invoke(t81860, NM(53), SITE(51679), t81861, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t81859, uint32_t(2)); }), ({ const Value t81862[] = {({ const Value t81863[] = {s2_42775, Value(0.97), Value(1.03)}; call(G.between5_5065, undefined, t81863, uint32_t(3)); })}; call(G.r3_5057, undefined, t81862, uint32_t(1)); })})); put(t81867, n3_42806, t81866); t81866; }); });
}
}
(void)({ const Value t81869 = ({ const Value t81868[] = {s2_42775, get(e_42781, NM(2179), SITE(51683))}; call(G.shuffle_5067, undefined, t81868, uint32_t(2)); }); set(e_42781, NM(2179), t81869, SITE(51684)); t81869; });
}
}
if (equal(get(q2_42780, NM(57), SITE(51685)), TX(3300))) {
{
(void)({ const Value t81871 = ({ Obj* t81870 = object(1); copyInto(t81870, get(q2_42780, NM(266), SITE(51686))); Value{t81870}; }); set(e_42781, NM(266), t81871, SITE(51687)); t81871; });
(void)({ const Value t81872 = get(get(q2_42780, NM(266), SITE(51688)), NM(1821), SITE(51689)); set(e_42781, NM(2178), t81872, SITE(51690)); t81872; });
(void)({ const Value t81873 = get(get(q2_42780, NM(266), SITE(51691)), NM(1074), SITE(51692)); set(e_42781, NM(1069), t81873, SITE(51693)); t81873; });
(void)({ const Value t81876 = ({ const Value t81874 = get(s2_42775, NM(2014), SITE(51694)); ({ const Value t81875[] = {Value(function(w5459, "", 1, {q2_42780}, 2))}; invoke(t81874, NM(53), SITE(51695), t81875, uint32_t(1)); }); }); set(s2_42775, NM(2014), t81876, SITE(51696)); t81876; });
(void)({ const Value t81877 = listed({TX(2952), get(e_42781, NM(2178), SITE(51697))}); set(e_42781, NM(2179), t81877, SITE(51698)); t81877; });
}
}
if (equal(get(q2_42780, NM(57), SITE(51699)), TX(3243))) {
{
(void)({ const Value t81880 = listed({TX(2952), add(TX(3391), ({ const Value t81878[] = {({ const Value t81879[] = {get(q2_42780, NM(1054), SITE(51700))}; call(G.foeOf_5275, undefined, t81879, uint32_t(1)); })}; call(G.carName_5076, undefined, t81878, uint32_t(1)); }))}); set(e_42781, NM(2179), t81880, SITE(51701)); t81880; });
(void)({ const Value t81882 = ({ const Value t81881[] = {get(q2_42780, NM(1054), SITE(51702))}; call(G.foeOf_5275, undefined, t81881, uint32_t(1)); }); set(e_42781, NM(2186), t81882, SITE(51703)); t81882; });
}
}
if (equal(get(q2_42780, NM(57), SITE(51704)), TX(3297))) {
{
(void)({ const Value t81884 = ({ const Value t81883[] = {s2_42775, get(car3_42782, NM(141), SITE(51705)), get(q2_42780, NM(1374), SITE(51706))}; call(G.markOf_5308, undefined, t81883, uint32_t(3)); }); set(e_42781, NM(912), t81884, SITE(51707)); t81884; });
}
}
if (truthy(({ const Value t81885 = listed({TX(856), TX(3236), TX(3327), TX(3098)}); ({ const Value t81886[] = {get(q2_42780, NM(57), SITE(51708))}; invoke(t81885, NM(306), SITE(51709), t81886, uint32_t(1)); }); }))) {
(void)({ const Value t81887[] = {s2_42775, Value((less(get(s2_42775, NM(65), SITE(51710)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known3_5140, undefined, t81887, uint32_t(2)); });
}
if (truthy(get(q2_42780, NM(1103), SITE(51711)))) {
(void)f5460(s2_42775);
}
return undefined;
}
// function 162069
Value w5455(const Call& c) { (void)c;     Value x_42801 = c[0]; 
return get(x_42801, NM(146), SITE(51722));
}
// function 162107
Value w5462(const Call& c) { Globals& G = *now_; (void)c;   const Value e_42810 = c.fn->held_()[0];  Value x_42816 = c[0]; Value y_42817 = c[1]; 
return Value(({ Value t81946 = ({ const Value t81944[] = {element(get(e_42810, NM(2179), SITE(51771)), x_42816)}; call(G.isRival_5177, undefined, t81944, uint32_t(1)); }); (num(t81946) - num(({ const Value t81945[] = {element(get(e_42810, NM(2179), SITE(51772)), y_42817)}; call(G.isRival_5177, undefined, t81945, uint32_t(1)); }))); }));
}
// function 162107
Value w5463(const Call& c) { (void)c;   const Value e_42810 = c.fn->held_()[0];  Value k3_42818 = c[0]; 
return Value(({ Value t81947 = element(get(e_42810, NM(2179), SITE(51773)), k3_42818); !equal(t81947, get(e_42810, NM(2178), SITE(51774))); }));
}
// function 162596
Value w5497(const Call& c) { (void)c;     Value x_42990 = c[0]; 
return ({ const Value t82815 = regex(TX(3572), ""); ({ const Value t82816[] = {x_42990}; invoke(t82815, NM(231), SITE(52752), t82816, uint32_t(1)); }); });
}
// function 162928
Value w5557(const Call& c) { (void)c;     Value g_43145 = c[0]; 
return Value(equal(get(g_43145, NM(82), SITE(53339)), TX(2922)));
}
// function 162934
Value w5560(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43097 = c.fn->held_()[0];  Value d_43148 = c[0]; 
return lengthOf(({ const Value t83443[] = {car3_43097, d_43148}; call(G.lastRuns_5166, undefined, t83443, uint32_t(2)); }), SITE(53343));
}
// P15 163608
Value f5582(Value x_43215, double y_43216, double at15_43203, double S37_43192, double g_43204) { 
return listed({Value((at15_43203 + (num(x_43215) * S37_43192))), Value((g_43204 + (y_43216 * S37_43192)))});
}
// function 163665
Value w5585(const Call& c) { (void)c;   const Value i_43188 = c.fn->held_()[0]; const Value A3_43191 = c.fn->held_()[1]; const double S37_43192 = num(c.fn->held_()[2]); const Value coat3_43189 = c.fn->held_()[3];  Value p3_43235 = c[0]; 
return ({ const Value t83737 = p3_43235; ({ const Value t83738[] = {i_43188, Value(((-num(get(({ const Value t83739 = get(A3_43191, NM(588), SITE(53570)); ({ const Value t83740[] = {Value((-1.0))}; invoke(t83739, NM(54), SITE(53571), t83740, uint32_t(1)); }); }), NM(7), SITE(53572)))) * S37_43192)), Value(((-num(get(({ const Value t83741 = get(A3_43191, NM(588), SITE(53573)); ({ const Value t83742[] = {Value((-1.0))}; invoke(t83741, NM(54), SITE(53574), t83742, uint32_t(1)); }); }), NM(158), SITE(53575)))) * S37_43192)), Value(S37_43192), made(SHAPE(875), {coat3_43189, Value((num(lengthOf(get(A3_43191, NM(588), SITE(53576)), SITE(53577))) - 1.0))})}; invoke(t83737, NM(1072), SITE(53578), t83738, uint32_t(5)); }); });
}
// function 164899
Value w5691(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43645 = c[0]; 
(void)({ const Value t84561 = p2_43645; ({ const Value t84562[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t84561, NM(341), SITE(54098), t84562, uint32_t(3)); }); });
(void)({ const Value t84563[] = {p2_43645, Value(0.16), Value(0.4)}; call(G.jack_1778, undefined, t84563, uint32_t(3)); });
(void)({ const Value t84564[] = {p2_43645, Value(0.16)}; call(G.wood3_5396, undefined, t84564, uint32_t(2)); });
return undefined;
}
// at 164928
Value w5701(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_43668 = c.fn->held_()[0]; const double x_43674 = num(c.fn->held_()[1]); const double d_43673 = num(c.fn->held_()[2]); const double y02_43672 = num(c.fn->held_()[3]); const double X_43671 = num(c.fn->held_()[4]); const Value HITS_43676 = c.fn->held_()[5]; const Value up6_43670 = c.fn->held_()[6]; const double fl_43675 = num(c.fn->held_()[7]);  Value t_43677 = c[0]; 
Value f3_43678 = ({ const Value t84609[] = {Value(((num(t_43677) - 0.75) / 0.33))}; call(G.clamp36_5388, undefined, t84609, uint32_t(1)); }); Value u_43679 = ({ const Value t84610[] = {t_43677, Value(1.9), Value(2.8)}; call(G.S16_5390, undefined, t84610, uint32_t(3)); }); Value m3_43680 = ({ const Value t84611[] = {t_43677, get(c2_43668, NM(696), SITE(54129)), Value(x_43674), Value(d_43673), made(SHAPE(140), {(less(t_43677, Value(0.75), 0) ? TX(4008) : (less(t_43677, Value(2.9), 1) ? TX(4002) : ({ 0.0; undefined; })))})}; call(G.lies2_5397, undefined, t84611, uint32_t(5)); }); Value y_43681 = (less(t_43677, Value(1.7), 0) ? ({ const Value t84612[] = {Value(y02_43672), Value(0.02), Value((num(f3_43678) * num(f3_43678)))}; call(G.mix21_5387, undefined, t84612, uint32_t(3)); }) : ({ const Value t84613[] = {Value(0.1), Value(y02_43672), u_43679}; call(G.mix21_5387, undefined, t84613, uint32_t(3)); }));
if (less(t_43677, Value(0.75), 0)) {
(void)({ const Value t84614[] = {m3_43680, Value((X_43671 + 0.3)), Value(((y02_43672 - 0.04) - num(({ const Value t84615[] = {t_43677, HITS_43676, Value(0.14)}; call(G.blow2_5382, undefined, t84615, uint32_t(3)); }))))}; call(G.reach6_5393, undefined, t84614, uint32_t(3)); });
} else {
if (less(t_43677, Value(2.9), 1)) {
(void)({ const Value t84616[] = {m3_43680, Value((X_43671 + 0.3)), Value(((y02_43672 + 0.04) + (0.03 * num(({ const Value t84617[] = {t_43677, Value(2.95)}; call(G.swing2_5378, undefined, t84617, uint32_t(2)); })))))}; call(G.reach6_5393, undefined, t84616, uint32_t(3)); });
} else {
if (less(t_43677, Value(1.7), 0)) {
(void)({ const Value t84618[] = {m3_43680, Value((X_43671 + 0.36)), Value(0.34)}; call(G.reach6_5393, undefined, t84618, uint32_t(3)); });
} else {
(void)({ const Value t84619[] = {m3_43680, Value((X_43671 + 0.34)), add(y_43681, Value(0.08)), Value(1.0)}; call(G.reach6_5393, undefined, t84619, uint32_t(4)); });
}
}
}
return made(SHAPE(892), {made(SHAPE(294), {up6_43670}), listed({m3_43680}), listed({({ const Value t84620[] = {Value(x_43674), Value(d_43673)}; call(G.board8_5394, undefined, t84620, uint32_t(2)); })}), listed({Value(function(w5702, "", 1, {Value(X_43671), Value(fl_43675), t_43677, y_43681, f3_43678, HITS_43676}, 2))})});
}
// swap 165838
Value f5788(Value c2_43964) { Globals& G = *now_; 
const Value t85298 = c2_43964; needObject(t85298); Value G17_43965 = get(t85298, NM(452), SITE(54485)); Value i1_43966 = ({ const Value t85299 = get(c2_43964, NM(2272), SITE(54486)); !t85299.none() ? t85299 : get(G17_43965, NM(141), SITE(54487)); }); Value i2_43967 = ({ const Value t85300 = get(c2_43964, NM(2273), SITE(54488)); !t85300.none() ? t85300 : get(G17_43965, NM(141), SITE(54489)); }); Value H1_43968 = element(({ const Value t85301[] = {i1_43966}; call(G.engineSize_1784, undefined, t85301, uint32_t(1)); }), 1.0); Value H22_43969 = element(({ const Value t85302[] = {i2_43967}; call(G.engineSize_1784, undefined, t85302, uint32_t(1)); }), 1.0); Value d_43970 = ({ const Value t85303[] = {G17_43965}; call(G.side5_5457, undefined, t85303, uint32_t(1)); }); double y02_43971 = (0.24 + G.DECK3_5413); Value clear2_43972 = add(({ Value t85304 = get(G17_43965, NM(2257), SITE(54490)); add(t85304, Value(G.DECK3_5413)); }), Value(0.12)); Value far7_43973 = (less(d_43970, Value(0.0), 1) ? get(G17_43965, NM(716), SITE(54491)) : get(G17_43965, NM(665), SITE(54492))); Value mx_43974 = add(far7_43973, Value((num(d_43970) * 0.62))); Value near13_43975 = listed({({ Value t85305 = get(G17_43965, NM(1996), SITE(54493)); add(t85305, Value((num(d_43970) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_43976 = listed({get(G17_43965, NM(160), SITE(54494)), Value(1.25), Value(1.05)});
return made(SHAPE(913), {TX(2814), listed({Value(3.75), Value(8.7)}), Value(function(w5789, "view", 1, {near13_43975, all6_43976}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2957), TX(2814)}), listed({Value(8.7), TX(2957), TX(2822)}), listed({Value(11.3), TX(2957), TX(4154)})}), ({ Arr* t85306 = array(6); spread(t85306, ({ const Value t85307[] = {Value(0.3), Value(2.1)}; call(G.hauled_5460, undefined, t85307, uint32_t(2)); })); t85306->push(listed({Value(2.36), TX(4009), Value((-5.0)), Value(0.5), Value(3.64)})); t85306->push(listed({Value(3.86), TX(4009), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t85306, ({ const Value t85308[] = {Value(5.4), Value(7.0)}; call(G.hauled_5460, undefined, t85308, uint32_t(2)); })); t85306->push(listed({Value(7.58), TX(4009), Value((-5.0)), Value(0.5), Value(8.53)})); t85306->push(listed({Value(11.4), TX(1113)})); Value{t85306}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5790, "at", 1, {Value(y02_43971), clear2_43972, far7_43973, d_43970, mx_43974, G17_43965, i1_43966, i2_43967, H1_43968, H22_43969}, 0))});
}
Value w5788(const Call& c) { (void)c;  return Value(f5788(c[0])); }
// function 166146
Value w5799(const Call& c) { (void)c;   const Value R5_44029 = c.fn->held_()[0];  Value q2_44057 = c[0]; 
return Value((num(q2_44057) * (0.86 + (0.28 * num(call(R5_44029, undefined, nullptr, uint32_t(0)))))));
}
// function 166856
Value w5842(const Call& c) { (void)c;   const Value w_44186 = c.fn->held_()[0]; const Value k_44183 = c.fn->held_()[1]; const double top3_44192 = num(c.fn->held_()[2]); const Value X_44184 = c.fn->held_()[3]; const Value P15_44180 = c.fn->held_()[4];  Value p2_44206 = c[0]; 
double L3_44207 = (num(w_44186) / num(k_44183)); double up6_44208 = (top3_44192 / num(k_44183));
{ double y_44209 = 0.2;
for (; (y_44209 < up6_44208); (void)(y_44209 = (y_44209 + 0.16))) {
(void)({ const Value t86168 = p2_44206; ({ const Value t86169[] = {listed({listed({Value(0.0), Value(y_44209)}), listed({Value(L3_44207), Value(y_44209)})}), TX(4279), Value(0.012)}; invoke(t86168, NM(204), SITE(54935), t86169, uint32_t(3)); }); });
} }
{ double a2_44210 = (Jmod((num(({ const Value t86171[] = {get(P15_44180, NM(160), SITE(54936))}; call(X_44184, undefined, t86171, uint32_t(1)); })) / num(k_44183)), 1.2) - 1.2);
for (; (a2_44210 < L3_44207); (void)(a2_44210 = (a2_44210 + 1.2))) {
{
(void)({ const Value t86172 = p2_44206; ({ const Value t86173[] = {Value(a2_44210), Value(0.1), Value(0.07), Value(up6_44208), TX(4280), Value(0.0)}; invoke(t86172, NM(158), SITE(54937), t86173, uint32_t(6)); }); });
(void)({ const Value t86174 = p2_44206; ({ const Value t86175[] = {listed({listed({Value((a2_44210 + 0.07)), Value((0.1 + (up6_44208 * 0.55)))}), listed({Value((a2_44210 + 0.6)), Value(0.1)})}), TX(4280), Value(0.05)}; invoke(t86174, NM(204), SITE(54938), t86175, uint32_t(3)); }); });
}
} }
{ double n3_44211 = 0.0;
for (; (n3_44211 < 5.0); (n3_44211 = (n3_44211 + 1.0))) {
(void)({ const Value t86177 = p2_44206; ({ const Value t86178[] = {Value(Jmod(((n3_44211 * 1.73) + 0.4), L3_44207)), Value((up6_44208 * (0.35 + (0.13 * Jmod(n3_44211, 4.0))))), Value(0.05), Value(0.012), TX(4281), Value(0.0)}; invoke(t86177, NM(158), SITE(54939), t86178, uint32_t(6)); }); });
} }
return undefined;
}
// view 168171
Value w5949(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44455 = c.fn->held_()[0];  Value t_44458 = c[0]; 
return (less(t_44458, Value(7.2), 0) ? listed({Value((num(X_44455) - 0.1)), Value(1.0), ({ const Value t86973[] = {Value(1.5), Value(1.75), ({ const Value t86974[] = {t_44458, Value(0.0), Value(6.0)}; call(G.S19_5543, undefined, t86974, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86973, uint32_t(3)); })}) : (less(t_44458, Value(12.2), 0) ? listed({({ const Value t86975[] = {add(X_44455, Value(0.16)), add(X_44455, Value(0.34)), ({ const Value t86976[] = {t_44458, Value(9.6), Value(10.8)}; call(G.S19_5543, undefined, t86976, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86975, uint32_t(3)); }), ({ const Value t86977[] = {Value(1.02), Value(0.66), ({ const Value t86978[] = {t_44458, Value(9.6), Value(10.8)}; call(G.S19_5543, undefined, t86978, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86977, uint32_t(3)); }), ({ const Value t86979[] = {Value(5.4), Value(5.8), ({ const Value t86980[] = {t_44458, Value(9.6), Value(10.8)}; call(G.S19_5543, undefined, t86980, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86979, uint32_t(3)); })}) : listed({X_44455, Value(1.0), Value(1.7)})));
}
// view 168353
Value w5985(const Call& c) { (void)c;   const bool v_44571 = truthy(c.fn->held_()[0]); const Value G17_44570 = c.fn->held_()[1]; const Value P15_44569 = c.fn->held_()[2];  Value t_44579 = c[0]; 
return ((v_44571 && less(t_44579, Value(7.0), 1)) ? listed({Value((num(get(G17_44570, NM(1996), SITE(55479))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P15_44569, NM(160), SITE(55480)), Value(1.15), Value(1.35)}));
}
// function 168486
Value w6031(const Call& c) { (void)c;   const Value P15_44710 = c.fn->held_()[0];  Value m3_44727 = c[0]; 
return ({ const Value t87408 = ({ const Value t87406 = m3_44727; !truthy(t87406) ? t87406 : Value(({ Value t87405 = get(m3_44727, NM(7), SITE(55660)); less(t87405, Value((num(get(P15_44710, NM(12), SITE(55661))) - 0.5)), 1); })); }); !truthy(t87408) ? t87408 : Value(({ Value t87407 = get(m3_44727, NM(7), SITE(55662)); less(t87407, add(get(P15_44710, NM(327), SITE(55663)), Value(0.4)), 0); })); });
}
// function 168516
Value w6047(const Call& c) { (void)c;     Value p4_44763 = c[0]; 
return f1865(p4_44763, undefined);
}
// at 168688
Value w6094(const Call& c) { Globals& G = *now_; (void)c;   const double b_44891 = num(c.fn->held_()[0]); const double a2_44890 = num(c.fn->held_()[1]); const Value from3_44901 = c.fn->held_()[2]; const double go4_44896 = num(c.fn->held_()[3]); const double top3_44897 = num(c.fn->held_()[4]); const Value G17_44889 = c.fn->held_()[5]; const Value x02_44894 = c.fn->held_()[6]; const Value x12_44895 = c.fn->held_()[7]; const Value tall2_44900 = c.fn->held_()[8]; const double m3_44899 = num(c.fn->held_()[9]); const double c2_44892 = num(c.fn->held_()[10]); const double d_44893 = num(c.fn->held_()[11]); const double back5_44902 = num(c.fn->held_()[12]); const double low9_44898 = num(c.fn->held_()[13]);  Value t_44903 = c[0]; 
if (less(t_44903, Value(b_44891), 0)) {
{
Value u2_44906 = ({ const Value t87774[] = {Value(((num(t_44903) - a2_44890) / (b_44891 - a2_44890)))}; call(G.clamp41_5586, undefined, t87774, uint32_t(1)); }); Value x2_44907 = add(from3_44901, Value((go4_44896 * num(u2_44906))));
return made(SHAPE(984), {x2_44907, Value(top3_44897), Value(1.0), (less(t_44903, Value(a2_44890), 0) ? (less(get(G17_44889, NM(455), SITE(55906)), Value(2.1), 1) ? listed({listed({Value((num(x02_44894) - 0.3)), add(x12_44895, Value(0.3)), tall2_44900, add(get(G17_44889, NM(455), SITE(55905)), Value(0.3))})}) : Value(array())) : ({ Arr* t87775 = array(2); spread(t87775, (less(get(G17_44889, NM(455), SITE(55908)), Value(2.1), 1) ? listed({listed({Value((num(x02_44894) - 0.3)), add(x12_44895, Value(0.3)), tall2_44900, add(get(G17_44889, NM(455), SITE(55907)), Value(0.3))})}) : Value(array()))); t87775->push(listed({Value((num(x02_44894) - 0.3)), x2_44907, Value((m3_44899 - 0.08)), tall2_44900})); Value{t87775}; }))});
}
}
Value u_44904 = ({ const Value t87776[] = {Value(((num(t_44903) - c2_44892) / (d_44893 - c2_44892)))}; call(G.clamp41_5586, undefined, t87776, uint32_t(1)); }); double x_44905 = (back5_44902 + (go4_44896 * num(u_44904)));
return made(SHAPE(984), {Value(x_44905), Value(low9_44898), Value(0.0), (less(t_44903, Value(d_44893), 0) ? listed({listed({Value((num(x02_44894) - 0.3)), add(x12_44895, Value(0.3)), Value((m3_44899 - 0.08)), add(get(G17_44889, NM(455), SITE(55909)), Value(0.3))}), listed({Value((num(x02_44894) - 0.3)), Value(x_44905), Value((-0.2)), Value((m3_44899 + 0.06))})}) : null)});
}
// function 169242
Value w6209(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_45390 = num(c.fn->held_()[0]); const double y02_45376 = num(c.fn->held_()[1]); const double y12_45377 = num(c.fn->held_()[2]); const Value t_45383 = c.fn->held_()[3]; const Value y_45388 = c.fn->held_()[4]; const double F7_45374 = num(c.fn->held_()[5]);  Value p2_45394 = c[0]; 
return ({ const Value t88599[] = {p2_45394, Value((num((truthy(jack2_45390) ? ({ const Value t88600[] = {Value(y02_45376), Value(y12_45377), ({ const Value t88601[] = {t_45383, Value(7.9), Value(8.4)}; call(G.S21_5601, undefined, t88601, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88600, uint32_t(3)); }) : y_45388)) - F7_45374))}; call(G.boxjack_1792, undefined, t88599, uint32_t(2)); });
}
// function 171878
Value w6295(const Call& c) { (void)c;   const Value a2_45751 = c.fn->held_()[0]; const Value t_45759 = c.fn->held_()[1];  const Value t89286 = listOf(c[0]); Value w_45762 = element(t89286, 0.0); Value q2_45763 = element(t89286, 1.0); Value n3_45764 = c[1]; 
return ({ Obj* t89287 = object(6); t89287->put(NM(696), w_45762); t89287->put(NM(7), add(a2_45751, q2_45763)); t89287->put(NM(145), Value((-1.0))); t89287->put(NM(144), (less(t_45759, Value(1.6), 0) ? TX(1273) : element(listed({TX(1306), TX(1138), TX(1291)}), n3_45764))); t89287->put(NM(153), add(t_45759, Value((num(n3_45764) * 0.3)))); copyInto(t89287, (equal(n3_45764, Value(1.0)) ? made(SHAPE(502), {Value(1.0)}) : Value(0.0))); Value{t89287}; });
}
// function 172030
Value w6324(const Call& c) { (void)c;   const Value show4_45875 = c.fn->held_()[0];  Value c3_45881 = c[0]; 
return Value(({ Value t89481 = get(c3_45881, NM(50), SITE(57074)); equal(t89481, get(show4_45875, NM(50), SITE(57075))); }));
}
// chip 275
Value w6507(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_46477 = ({ const Value t92146 = global(NM(576), SITE(59857)); invoke(t92146, NM(577), SITE(59858), nullptr, uint32_t(0)); });
if (truthy(({ Value t92148; t92148 = ({ const Value t92149 = get(G.CHIP_43, NM(312), SITE(59859)); if (t92149.none()) goto L92147; invoke(t92149, NM(705), SITE(59860), nullptr, uint32_t(0)); }); L92147: t92148; }))) {
{
(void)({ Value t92151; t92151 = ({ const Value t92152 = get(get(G.CHIP_43, NM(312), SITE(59861)), NM(2267), SITE(59862)); if (t92152.none()) goto L92150; ({ const Value t92153[] = {Value(false)}; invoke(t92152, NM(2482), SITE(59863), t92153, uint32_t(1)); }); }); L92150: t92151; });
(void)({ Value t92155 = G.CHIP_43; ({ const Value t92154 = ({ 0.0; undefined; }); set(t92155, NM(312), t92154, SITE(59864)); t92154; }); });
(void)({ Value t92157 = G.CHIP_43; ({ const Value t92156 = (((num(now4_46477) - num(get(G.CHIP_43, NM(1239), SITE(59866)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_43, NM(1984), SITE(59865)), Value(1.0))); set(t92157, NM(1984), t92156, SITE(59867)); t92156; }); });
(void)({ Value t92159 = G.CHIP_43; ({ const Value t92158 = add(now4_46477, Value((700.0 * Jpow(num(get(G.CHIP_43, NM(1984), SITE(59868))), 2.0)))); set(t92159, NM(54), t92158, SITE(59869)); t92158; }); });
}
}
if (((!truthy(get(G.CHIP_43, NM(132), SITE(59870))) || less(get(G.CHIP_43, NM(1984), SITE(59871)), Value(6.0), 1)) || less(now4_46477, get(G.CHIP_43, NM(54), SITE(59872)), 0))) {
return null;
}
if (({ Value t92160 = get(G.CHIP_43, NM(312), SITE(59873)); equal(t92160, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t92161 = now4_46477; set(G.CHIP_43, NM(1239), t92161, SITE(59874)); t92161; });
(void)({ Value t92167 = G.CHIP_43; ({ const Value t92166 = ({ const Value t92162 = G.Flat_28; ({ const Value t92163[] = {({ const Value t92164 = global(NM(5), SITE(59875)); ({ const Value t92165[] = {TX(19)}; invoke(t92164, NM(41), SITE(59876), t92165, uint32_t(1)); }); })}; invoke(t92162, NM(578), SITE(59877), t92163, uint32_t(1)); }); }); set(t92167, NM(312), t92166, SITE(59878)); t92166; }); });
if (truthy(get(G.CHIP_43, NM(312), SITE(59879)))) {
{
(void)({ const Value t92168[] = {get(G.CHIP_43, NM(312), SITE(59880))}; call(G.passOn_45, undefined, t92168, uint32_t(1)); });
(void)({ const double t92169 = 0.0; set(G.CHIP_43, NM(1222), Value(t92169), SITE(59881)); t92169; });
}
} else {
if ((({ const Value t92170 = G.CHIP_43; const Value t92172 = get(t92170, NM(1222), SITE(59882)); const double t92173 = (num(t92172) + 1.0); set(t92170, NM(1222), Value(t92173), SITE(59883)); t92173; }) < 5.0)) {
{
(void)({ Value t92175 = G.CHIP_43; ({ const Value t92174 = ({ 0.0; undefined; }); set(t92175, NM(312), t92174, SITE(59884)); t92174; }); });
(void)({ Value t92177 = G.CHIP_43; ({ const Value t92176 = add(now4_46477, Value((1000.0 * Jpow(num(get(G.CHIP_43, NM(1222), SITE(59885))), 2.0)))); set(t92177, NM(54), t92176, SITE(59886)); t92176; }); });
(void)({ const Value t92178 = global(NM(2352), SITE(59887)); ({ const Value t92179[] = {add(TX(5113), get(G.CHIP_43, NM(1222), SITE(59888)))}; invoke(t92178, NM(32), SITE(59889), t92179, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_43, NM(312), SITE(59890));
}
// group 751
Value w6573(const Call& c) { Globals& G = *now_; (void)c;     Value w_46685 = c[0]; Value h4_46686 = c[1]; Value plate6_46687 = c[2]; 
if (truthy(get(G.upright_62, NM(2429), SITE(60414)))) {
{
(void)(h4_46686 = Value(Jmax(num(h4_46686), 60.0)));
double d2_46691 = Jmax(40.0, (truthy(plate6_46687) ? (num(w_46685) * 0.32) : Jmin(104.0, (num(w_46685) * 0.32)))); double side7_46692 = (((num(w_46685) / 2.0) - (d2_46691 / 2.0)) - 8.0);
return made(SHAPE(1132), {Value(1.0), Value(d2_46691), Value((num(h4_46686) - 16.0)), Value((num(w_46685) / 2.0)), Value(({ double t92701 = (num(h4_46686) - 2.0); (t92701 - ((num(h4_46686) - 16.0) / 2.0)); })), Value(side7_46692), Value((((num(w_46685) / 2.0) + (d2_46691 / 2.0)) + 10.0))});
}
}
Value room8_46688 = (less(get(G.HUD_66, NM(446), SITE(60416)), Value(0.0), 1) ? Value(Jmin(num(w_46685), num(get(G.HUD_66, NM(446), SITE(60415))))) : w_46685); bool tight2_46689 = less(room8_46688, Value(200.0), 0); Value d_46690 = (tight2_46689 ? ({ const Value t92702[] = {Value((num(room8_46688) - 88.0)), Value(80.0), Value(96.0)}; call(G.clamp_34, undefined, t92702, uint32_t(3)); }) : (truthy(plate6_46687) ? ({ const Value t92703[] = {Value((num(room8_46688) - 104.0)), Value(96.0), Value(112.0)}; call(G.clamp_34, undefined, t92703, uint32_t(3)); }) : Value(96.0)));
return made(SHAPE(1133), {Value(0.0), Value(tight2_46689), d_46690, Value(Jmin(num(d_46690), 96.0)), Value(((num(d_46690) / 2.0) + 1.0)), Value(((num(h4_46686) - 17.0) - (Jmin(num(d_46690), 96.0) / 2.0))), add(d_46690, Value(9.0)), room8_46688});
}
// function 1726
Value w6713(const Call& c) { (void)c;   const Value clamp54_47194 = c.fn->held_()[0]; const Value p_47397 = c.fn->held_()[1];  Value f3_47402 = c[0]; Value i_47403 = c[1]; 
double x_47404 = ({ double t94180 = ((-119.0) + (num(i_47403) * 66.0)); (t94180 + (40.0 * num(({ const Value t94179[] = {f3_47402}; call(clamp54_47194, undefined, t94179, uint32_t(1)); })))); });
(void)({ const Value t94181 = p_47397; ({ const Value t94182[] = {TX(5372), Value(2.4), Value(x_47404), Value(71.0), Value(x_47404), Value(83.0)}; invoke(t94181, NM(49), SITE(61606), t94182, uint32_t(6)); }); });
return undefined;
}
// live 2535
Value w6771(const Call& c) { (void)c;   const Value water5_47197 = c.fn->held_()[0]; const Value fuel2_47198 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value LEAN4_47208 = c.fn->held_()[3]; const Value num22_47201 = c.fn->held_()[4]; const Value U2_47203 = c.fn->held_()[5];  Value p_47831 = c[0]; Value S37_47832 = c[1]; Value D10_47833 = c[2]; Value v_47834 = c[3]; 
Value t_47835 = get(v_47834, NM(153), SITE(62282)); bool hot3_47836 = ({ Value t95332 = get(v_47834, NM(0), SITE(62283)); less(t95332, get(S37_47832, NM(24), SITE(62284)), 1); });
if (truthy(get(v_47834, NM(132), SITE(62285)))) {
{
(void)({ const Value t95337 = listed({listed({Value((-122.0)), ({ const Value t95333[] = {t_47835}; call(water5_47197, undefined, t95333, uint32_t(1)); }), Value(less(({ const Value t95334[] = {t_47835}; call(water5_47197, undefined, t95334, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t95335[] = {t_47835, D10_47833}; call(fuel2_47198, undefined, t95335, uint32_t(2)); }), Value(less(({ const Value t95336[] = {t_47835, D10_47833}; call(fuel2_47198, undefined, t95336, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t95338[] = {Value(function(w6772, "", 1, {clamp54_47194, p_47831}, 2))}; invoke(t95337, NM(21), SITE(62286), t95338, uint32_t(1)); }); });
if (hot3_47836) {
(void)({ const Value t95339 = p_47831; ({ const Value t95340[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5598)}; invoke(t95339, NM(48), SITE(62287), t95340, uint32_t(5)); }); });
}
}
}
(void)({ const Value t95341 = p_47831; ({ const Value t95342[] = {get(v_47834, NM(38), SITE(62288)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t95343 = v_47834; ({ const Value t95344[] = {(hot3_47836 ? TX(5283) : TX(383)), TX(5620)}; invoke(t95343, NM(269), SITE(62289), t95344, uint32_t(2)); }); }), ({ Obj* t95345 = object(2); copyInto(t95345, LEAN4_47208); t95345->put(NM(2433), Value(34.0)); Value{t95345}; })}; invoke(t95341, NM(2582), SITE(62290), t95342, uint32_t(6)); }); });
(void)({ const Value t95346[] = {p_47831, get(v_47834, NM(1045), SITE(62291)), Value(0.0), Value(24.0), Value(21.0), TX(4141), Value(56.0)}; call(num22_47201, undefined, t95346, uint32_t(7)); });
(void)({ const Value t95347 = p_47831; ({ const Value t95348[] = {get(U2_47203, NM(146), SITE(62292)), Value(0.0), Value(40.0), Value(7.4), TX(5618)}; invoke(t95347, NM(109), SITE(62293), t95348, uint32_t(5)); }); });
{
Value w_47841 = ({ const Value t95349 = p_47831; ({ const Value t95350[] = {S37_47832, Value(({ Value t95351 = get(v_47834, NM(0), SITE(62294)); Jmin(num(t95351), num(get(S37_47832, NM(251), SITE(62295)))); }))}; invoke(t95349, NM(1425), SITE(62296), t95350, uint32_t(2)); }); }); double c2_47842 = std::cos(num(w_47841)); double s2_47843 = std::sin(num(w_47841));
(void)({ const Value t95352 = p_47831; ({ const Value t95353[] = {TX(5391), Value(4.0), Value((c2_47842 * 47.0)), Value(((-2.0) + (s2_47843 * 47.0))), Value((c2_47842 * 84.0)), Value(((-2.0) + (s2_47843 * 84.0)))}; invoke(t95352, NM(49), SITE(62297), t95353, uint32_t(6)); }); });
}
return undefined;
}
// live 3392
Value w6847(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_47195 = c.fn->held_()[0]; const Value fuel2_47198 = c.fn->held_()[1]; const Value oilT2_47196 = c.fn->held_()[2]; const Value water5_47197 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value clamp54_47194 = c.fn->held_()[5]; const Value SANS3_47206 = c.fn->held_()[6]; const Value SOFT9_47210 = c.fn->held_()[7]; const Value TOP13_47214 = c.fn->held_()[8]; const Value bodyOf3_47204 = c.fn->held_()[9]; const Value U2_47203 = c.fn->held_()[10];  Value p_48374 = c[0]; Value S37_48375 = c[1]; Value D10_48376 = c[2]; Value v_48377 = c[3]; 
Value t_48378 = get(v_48377, NM(153), SITE(63045)); Value O2_48379 = TX(5298); Value hub2_48380 = TX(5331);
(void)({ const Value t96668 = listed({({ const Value t96664[] = {t_48378}; call(oilP2_47195, undefined, t96664, uint32_t(1)); }), ({ const Value t96665[] = {t_48378, D10_48376}; call(fuel2_47198, undefined, t96665, uint32_t(2)); }), ({ const Value t96666[] = {t_48378}; call(oilT2_47196, undefined, t96666, uint32_t(1)); }), ({ const Value t96667[] = {t_48378}; call(water5_47197, undefined, t96667, uint32_t(1)); })}); ({ const Value t96669[] = {Value(function(w6848, "", 2, {p_48374, clk2_47192, clamp54_47194, O2_48379, hub2_48380, self}, 2))}; invoke(t96668, NM(21), SITE(63046), t96669, uint32_t(1)); }); });
(void)({ const Value t96675 = listed({listed({TX(5569), ({ const Value t96670 = get(v_48377, NM(132), SITE(63047)); !truthy(t96670) ? t96670 : Value(!truthy(get(t_48378, NM(2391), SITE(63048)))); })}), listed({TX(5569), ({ const Value t96673 = ({ const Value t96671 = get(v_48377, NM(132), SITE(63049)); !truthy(t96671) ? t96671 : get(t_48378, NM(2391), SITE(63050)); }); !truthy(t96673) ? t96673 : Value(less(({ const Value t96672 = get(t_48378, NM(2541), SITE(63051)); truthy(t96672) ? t96672 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t96674 = get(v_48377, NM(132), SITE(63052)); !truthy(t96674) ? t96674 : Value(!!truthy(get(t_48378, NM(2542), SITE(63053)))); })}), listed({TX(5569), Value(!!truthy(get(t_48378, NM(681), SITE(63054))))})}); ({ const Value t96676[] = {Value(function(w6849, "", 2, {p_48374}, 2))}; invoke(t96675, NM(21), SITE(63055), t96676, uint32_t(1)); }); });
(void)({ const Value t96677 = p_48374; ({ const Value t96678[] = {get(v_48377, NM(38), SITE(63056)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t96679 = v_48377; ({ const Value t96680[] = {TX(5822), TX(5828)}; invoke(t96679, NM(269), SITE(63057), t96680, uint32_t(2)); }); }), ({ Obj* t96681 = object(2); copyInto(t96681, SANS3_47206); t96681->put(NM(2433), Value(14.0)); Value{t96681}; })}; invoke(t96677, NM(2582), SITE(63058), t96678, uint32_t(6)); }); });
(void)f6680(p_48374, get(v_48377, NM(1045), SITE(63059)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT9_47210);
for (Walk t96682(listed({listed({Value((-58.0)), ({ const Value t96684[] = {Value(((-128.0) + (256.0 * num(f6685(v_48377, (less(({ const Value t96685 = get(get(D10_48376, NM(1072), SITE(63060)), NM(2381), SITE(63061)); truthy(t96685) ? t96685 : Value(0.0); }), Value(215.0), 1) ? f6681(D10_48376, TOP13_47214, bodyOf3_47204) : Value(220.0)), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96684, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t96686 = p_48374; ({ const Value t96687[] = {S37_48375, get(v_48377, NM(0), SITE(63062))}; invoke(t96686, NM(1425), SITE(63063), t96687, uint32_t(2)); }); })})})); t96682.next();) { const Value t96683 = listOf(t96682.now()); Value x_48388 = element(t96683, 0.0); Value w_48389 = element(t96683, 1.0);
{
(void)({ const Value t96688 = p_48374; ({ const Value t96689[] = {x_48388, Value((-4.0)), w_48389, TX(5273), Value(46.0), Value(4.2), O2_48379, Value(0.0)}; invoke(t96688, NM(681), SITE(63064), t96689, uint32_t(8)); }); });
(void)({ const Value t96690 = p_48374; ({ const Value t96691[] = {x_48388, Value((-4.0)), Value(9.5), hub2_48380}; invoke(t96690, NM(262), SITE(63065), t96691, uint32_t(4)); }); });
(void)({ const Value t96692 = p_48374; ({ const Value t96693[] = {x_48388, Value((-4.0)), Value(9.5), Value(1.0), TX(5472)}; invoke(t96692, NM(48), SITE(63066), t96693, uint32_t(5)); }); });
}
}
return undefined;
}
// hue 4760
Value w6932(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48950 = c[0]; 
Value q2_48951 = ({ const Value t97706 = G.HUE_140; ({ const Value t97707[] = {c2_48950}; invoke(t97706, NM(197), SITE(63730), t97707, uint32_t(1)); }); });
if (!truthy(q2_48951)) {
{
Value m3_48952 = (equal(Value(kindOf(c2_48950)), TX(112)) ? ({ const Value t97708 = regex(TX(5878), ""); ({ const Value t97709[] = {c2_48950}; invoke(t97708, NM(260), SITE(63731), t97709, uint32_t(1)); }); }) : null); const Value t97712 = listOf((truthy(m3_48952) ? ({ const Value t97710 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t97711[] = {Value(function(w6933, "", 1, {m3_48952}, 2))}; invoke(t97710, NM(16), SITE(63732), t97711, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r_48953 = element(t97712, 0.0); Value g_48954 = element(t97712, 1.0); Value b_48955 = element(t97712, 2.0); double top3_48956 = Jmax(Jmax(num(r_48953), num(g_48954)), num(b_48955));
(void)({ const Value t97713 = G.HUE_140; ({ const Value t97714[] = {c2_48950, (q2_48951 = made(SHAPE(1204), {r_48953, g_48954, b_48955, Value((({ double t97716 = ({ double t97715 = (num(r_48953) * 0.3); (t97715 + (num(g_48954) * 0.59)); }); (t97716 + (num(b_48955) * 0.11)); }) / 255.0)), Value((truthy(top3_48956) ? ((top3_48956 - Jmin(Jmin(num(r_48953), num(g_48954)), num(b_48955))) / top3_48956) : 0.0))}))}; invoke(t97713, NM(200), SITE(63733), t97714, uint32_t(2)); }); });
}
}
return q2_48951;
}
// function 6396
Value w7098(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49722 = c.fn->held_()[0]; const Value S37_49720 = c.fn->held_()[1]; const Value p_49719 = c.fn->held_()[2];  Value i_49723 = c[0]; Value f3_49724 = c[1]; 
if (truthy(({ const Value t100159 = v_49722; ({ const Value t100160[] = {Value((num(f3_49724) * num(get(S37_49720, NM(251), SITE(65295)))))}; invoke(t100159, NM(225), SITE(65296), t100160, uint32_t(1)); }); }))) {
(void)({ const Value t100161 = self; ({ const Value t100162[] = {p_49719, f3_49724, (({ double t100163 = (num(f3_49724) * num(get(S37_49720, NM(251), SITE(65297)))); less(Value(t100163), get(S37_49720, NM(24), SITE(65298)), 3); }) ? TX(6327) : TX(6328))}; invoke(t100161, NM(1639), SITE(65299), t100162, uint32_t(3)); }); });
}
return undefined;
}
// v 7359
Value w7197(const Call& c) { Globals& G = *now_; (void)c;     Value t_50226 = c[0]; 
return Value((truthy(get(t_50226, NM(2391), SITE(66526))) ? 13.9 : (truthy(({ const Value t101469[] = {t_50226}; call(G.lit_230, undefined, t101469, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// on 7638
Value w7228(const Call& c) { (void)c;     Value p_50372 = c[0]; Value v_50373 = c[1]; Value t_50374 = c[2]; 
(void)({ const Value t101695 = listed({listed({TX(5240), Value((num(add(get(v_50373, NM(1994), SITE(66708)), Value(1.0))) / 2.6))}), listed({TX(3907), Value(((num(get(v_50373, NM(2392), SITE(66709))) - 40.0) / 110.0))}), listed({TX(5230), Value(((num(get(v_50373, NM(1509), SITE(66710))) - 40.0) / 90.0))})}); ({ const Value t101696[] = {Value(function(w7229, "", 2, {v_50373, p_50372}, 2))}; invoke(t101695, NM(21), SITE(66711), t101696, uint32_t(1)); }); });
return undefined;
}
// function 7843
Value w7239(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_50421 = c.fn->held_()[0];  Value c2_50422 = c[0]; 
return ({ Obj* t101792 = object(5); copyInto(t101792, ({ Value t101793 = G.KIND_197; element(t101793, get(c2_50422, NM(164), SITE(66785))); })); copyInto(t101792, look7_50421); copyInto(t101792, c2_50422); t101792->put(NM(271), Value((-num(get(c2_50422, NM(8), SITE(66786)))))); t101792->put(NM(706), ({ const Value t101794 = get(c2_50422, NM(706), SITE(66787)); truthy(t101794) ? t101794 : listed({Value(0.0), Value(0.0)}); })); Value{t101792}; });
}
// function 7853
Value w7246(const Call& c) { (void)c;     Value c2_50432 = c[0]; 
return Value(({ Value t101819 = get(c2_50432, NM(7), SITE(66813)); (num(t101819) - num(f7245(c2_50432))); }));
}
// tints 8113
Value w7287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t102200 = get(self, NM(192), SITE(67204)); ({ const Value t102201[] = {Value(function(w7288, "", 1, {}, 2))}; invoke(t102200, NM(16), SITE(67205), t102201, uint32_t(1)); }); });
}
// w 8148
double f7297(Value q2_50649, Value r_50622, Value kc_50625) { 
return ({ double t102380 = (num(r_50622) * num(q2_50649)); Jmax(t102380, (0.75 / num(kc_50625))); });
}
// ease 8880
Value w7391(const Call& c) { Globals& G = *now_; (void)c;     Value x_51019 = c[0]; Value a2_51020 = c[1]; Value b_51021 = c[2]; 
return ({ const Value t103406[] = {({ const Value t103407[] = {Value(({ double t103408 = (num(x_51019) - num(a2_51020)); (t103408 / (num(b_51021) - num(a2_51020))); }))}; call(G.clamp4_256, undefined, t103407, uint32_t(1)); })}; call(G.S2_258, undefined, t103406, uint32_t(1)); });
}
// noise 8888
Value w7393(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_51027 = c[0]; Value k_51028 = c[1]; Value x_51029 = c[2]; 
double i_51030 = std::floor(num(x_51029));
return Value(((num(({ const Value t103419[] = {({ const Value t103420[] = {seed2_51027, k_51028, Value(i_51030)}; call(G.hash_260, undefined, t103420, uint32_t(3)); }), ({ const Value t103421[] = {seed2_51027, k_51028, Value((i_51030 + 1.0))}; call(G.hash_260, undefined, t103421, uint32_t(3)); }), ({ const Value t103422[] = {Value((num(x_51029) - i_51030))}; call(G.S2_258, undefined, t103422, uint32_t(1)); })}; call(G.mix3_257, undefined, t103419, uint32_t(3)); })) * 2.0) - 1.0));
}
// step 9162
Value w7424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51123 = c[0]; Value dt_51124 = c[1]; Value t103587 = c[2]; if (t103587.undef()) t103587 = Value(object()); Value o_51125 = t103587; 
if ((less(dt_51124, Value(0.004), 1) && less(dt_51124, Value(0.2), 0))) {
(void)({ const Value t103592 = ({ Value t103591 = ({ const Value t103588 = get(self, NM(1099), SITE(68433)); truthy(t103588) ? t103588 : Value((1.0 / 60.0)); }); add(t103591, Value((({ Value t103590 = dt_51124; (num(t103590) - num(({ const Value t103589 = get(self, NM(1099), SITE(68434)); truthy(t103589) ? t103589 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(1099), t103592, SITE(68435)); t103592; });
}
(void)({ const Value t103593 = t_51123; set(self, NM(153), t103593, SITE(68436)); t103593; });
(void)(dt_51124 = ({ const Value t103594[] = {dt_51124, Value(0.0), Value(0.1)}; call(G.clamp4_256, undefined, t103594, uint32_t(3)); }));
Value vel_51126 = ({ const Value t103596 = get(t_51123, NM(1442), SITE(68437)); !t103596.none() ? t103596 : Value((num(({ const Value t103595 = get(t_51123, NM(1907), SITE(68438)); truthy(t103595) ? t103595 : Value(0.0); })) / 3.6)); }); Value want_51127 = ({ const Value t103598 = ({ Value t103597 = G.HOW_305; element(t103597, get(G.set_301, NM(2715), SITE(68439))); }); !t103598.none() ? t103598 : Value(1.0); }); double q2_51128 = (equal(get(self, NM(2445), SITE(68442)), null) ? 0.0 : ({ Value t103599 = get(t_51123, NM(153), SITE(68440)); (num(t103599) - num(get(self, NM(2445), SITE(68441)))); })); bool fresh4_51129 = (((equal(get(self, NM(2445), SITE(68443)), null) || (q2_51128 < 0.0)) || (q2_51128 > 2.5)) || (std::fabs((num(vel_51126) - num(get(self, NM(698), SITE(68444))))) > ((60.0 * Jmax(q2_51128, 0.02)) + 4.0)));
(void)({ const Value t103600 = get(t_51123, NM(153), SITE(68445)); set(self, NM(2445), t103600, SITE(68446)); t103600; });
if ((equal(get(self, NM(164), SITE(68447)), null) || fresh4_51129)) {
(void)({ const Value t103601 = want_51127; set(self, NM(164), t103601, SITE(68448)); t103601; });
} else {
{
(void)({ const Value t103602 = self; const Value t103604 = get(t103602, NM(164), SITE(68449)); const Value t103605 = add(t103604, Value(({ double t103606 = (num(want_51127) - num(get(self, NM(164), SITE(68450)))); (t103606 * (1.0 - std::exp(((-num(dt_51124)) * 3.0)))); }))); set(t103602, NM(164), t103605, SITE(68451)); t103605; });
if ((std::fabs((num(get(self, NM(164), SITE(68452))) - num(want_51127))) < 0.004)) {
(void)({ const Value t103607 = want_51127; set(self, NM(164), t103607, SITE(68453)); t103607; });
}
}
}
Value k_51130 = get(self, NM(164), SITE(68454));
if (!truthy(k_51130)) {
{
(void)({ const Value t103608 = vel_51126; set(self, NM(698), t103608, SITE(68455)); t103608; });
Value l_51160 = get(self, NM(2445), SITE(68456));
(void)({ const Value t103609 = self; invoke(t103609, NM(2711), SITE(68457), nullptr, uint32_t(0)); });
(void)({ const Value t103610 = l_51160; set(self, NM(2445), t103610, SITE(68458)); t103610; });
(void)({ const Value t103611 = vel_51126; set(self, NM(188), t103611, SITE(68459)); t103611; });
return self;
}
}
(void)({ const bool t103612 = true; set(self, NM(132), Value(t103612), SITE(68460)); t103612; });
Value a2_51131 = (fresh4_51129 ? Value(0.0) : ((q2_51128 > 0.0001) ? ({ const Value t103613[] = {Value(({ double t103614 = ((num(vel_51126) - num(get(self, NM(698), SITE(68461)))) / q2_51128); (t103614 / G.G_293); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_256, undefined, t103613, uint32_t(3)); }) : ({ const Value t103615 = get(self, NM(126), SITE(68462)); truthy(t103615) ? t103615 : Value(0.0); }))); double v_51132 = std::fabs(num(vel_51126)); double dir_51133 = (less(vel_51126, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t103616 = vel_51126; set(self, NM(698), t103616, SITE(68463)); t103616; });
(void)({ const Value t103617 = a2_51131; set(self, NM(126), t103617, SITE(68464)); t103617; });
(void)({ const Value t103618 = vel_51126; set(self, NM(188), t103618, SITE(68465)); t103618; });
const Value t103619 = self; needObject(t103619); Value P15_51134 = get(t103619, NM(794), SITE(68466)); Value B13_51135 = get(t103619, NM(644), SITE(68467)); Value L3_51136 = get(t103619, NM(192), SITE(68468)); Value N8_51137 = get(t103619, NM(193), SITE(68469)); Value S37_51138 = get(t103619, NM(766), SITE(68470));
double wheel6_51139 = (num(({ const Value t103620 = get(t_51123, NM(2623), SITE(68471)); truthy(t103620) ? t103620 : Value(0.0); })) / 3.6); Value turn6_51140 = ({ const Value t103621[] = {Value((((wheel6_51139 - v_51132) - 0.8) / (3.0 + (v_51132 * 0.25))))}; call(G.clamp4_256, undefined, t103621, uint32_t(1)); });
(void)({ const Value t103622 = self; const Value t103624 = get(t103622, NM(685), SITE(68472)); const Value t103625 = add(t103624, Value(({ double t103626 = (num(turn6_51140) - num(get(self, NM(685), SITE(68473)))); (t103626 * (1.0 - std::exp(((-num(dt_51124)) * 7.0)))); }))); set(t103622, NM(685), t103625, SITE(68474)); t103625; });
bool wrecked2_51141 = (equal(get(t_51123, NM(1820), SITE(68475)), Value(5.0)) && less(get(t_51123, NM(1819), SITE(68476)), Value(0.0), 1));
double nos_51142 = (less(({ const Value t103627 = get(t_51123, NM(2129), SITE(68477)); truthy(t103627) ? t103627 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_51143 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_51131))))); double way3_51144 = (wrecked2_51141 ? 0.0 : ({ Value t103629 = ({ const Value t103628[] = {a2_51131}; call(G.place_310, undefined, t103628, uint32_t(1)); }); (num(t103629) * (1.0 - (0.6 * num(get(self, NM(685), SITE(68478)))))); }));
if (fresh4_51129) {
{
(void)({ const double t103635 = ({ const double t103634 = ({ const double t103633 = ({ const double t103632 = ({ const double t103631 = ({ const double t103630 = 0.0; set(S37_51138, NM(188), Value(t103630), SITE(68479)); t103630; }); set(N8_51137, NM(188), Value(t103631), SITE(68480)); t103631; }); set(L3_51136, NM(188), Value(t103632), SITE(68481)); t103632; }); set(B13_51135, NM(188), Value(t103633), SITE(68482)); t103633; }); set(P15_51134, NM(188), Value(t103634), SITE(68483)); t103634; }); set(P15_51134, NM(7), Value(t103635), SITE(68484)); t103635; });
(void)({ const double t103637 = ({ const double t103636 = nos_51142; set(S37_51138, NM(7), Value(t103636), SITE(68485)); t103636; }); set(N8_51137, NM(7), Value(t103637), SITE(68486)); t103637; });
(void)({ const Value t103638 = turn6_51140; set(self, NM(685), t103638, SITE(68487)); t103638; });
(void)({ const double t103639 = 9.0; set(self, NM(1173), Value(t103639), SITE(68488)); t103639; });
(void)({ const Value t103640 = get(o_51125, NM(320), SITE(68489)); set(self, NM(320), t103640, SITE(68490)); t103640; });
(void)({ const double t103641 = 0.0; set(get(self, NM(204), SITE(68491)), NM(55), Value(t103641), SITE(68492)); t103641; });
}
}
(void)({ const Value t103642[] = {P15_51134, Value(way3_51144), Value(w_51143), dt_51124}; call(G.spring_309, undefined, t103642, uint32_t(4)); });
(void)({ const Value t103643[] = {N8_51137, Value(nos_51142), Value(7.0), dt_51124}; call(G.spring_309, undefined, t103643, uint32_t(4)); });
(void)({ const Value t103644[] = {S37_51138, Value(nos_51142), Value(1.3), dt_51124}; call(G.spring_309, undefined, t103644, uint32_t(4)); });
(void)({ const Value t103647 = ({ const Value t103645[] = {Value(({ Value t103646 = get(N8_51137, NM(7), SITE(68493)); (num(t103646) - num(get(S37_51138, NM(7), SITE(68494)))); }))}; call(G.clamp4_256, undefined, t103645, uint32_t(1)); }); set(self, NM(2), t103647, SITE(68495)); t103647; });
Value fast_51145 = ({ const Value t103648[] = {Value(v_51132), Value(14.0), Value(76.0)}; call(G.ease_259, undefined, t103648, uint32_t(3)); }); double ahead3_51146 = (equal(get(o_51125, NM(1069), SITE(68496)), Value(false)) ? 0.0 : 1.0); double to2_51147 = ({ double t103650 = (3.6 * num(fast_51145)); (t103650 - (1.6 * (1.0 - num(({ const Value t103649[] = {Value(v_51132), Value(0.5), Value(14.0)}; call(G.ease_259, undefined, t103649, uint32_t(3)); }))))); }); double lead_51148 = ((((-0.06) * num(fast_51145)) * dir_51133) * ahead3_51146);
if (fresh4_51129) {
{
(void)({ const double t103651 = to2_51147; set(B13_51135, NM(7), Value(t103651), SITE(68497)); t103651; });
(void)({ const double t103652 = lead_51148; set(L3_51136, NM(7), Value(t103652), SITE(68498)); t103652; });
}
}
(void)({ const Value t103653[] = {B13_51135, Value(to2_51147), Value(1.6), dt_51124}; call(G.spring_309, undefined, t103653, uint32_t(4)); });
(void)({ const Value t103654[] = {L3_51136, Value(lead_51148), Value(1.1), dt_51124}; call(G.spring_309, undefined, t103654, uint32_t(4)); });
(void)({ const double t103656 = (num(({ Value t103655 = get(B13_51135, NM(7), SITE(68499)); add(t103655, Value((2.2 * num(get(N8_51137, NM(7), SITE(68500)))))); })) * num(k_51130)); set(self, NM(653), Value(t103656), SITE(68501)); t103656; });
(void)({ const double t103657 = (30.0 / num(add(Value(30.0), get(self, NM(653), SITE(68502))))); set(self, NM(363), Value(t103657), SITE(68503)); t103657; });
Value at15_51149 = ({ const Value t103658 = get(o_51125, NM(54), SITE(68504)); !t103658.none() ? t103658 : Value(0.34); }); double low9_51150 = ({ double t103660 = G.LOW_306; Jmax(t103660, Jmin(num(at15_51149), num(add(({ const Value t103659 = get(o_51125, NM(727), SITE(68505)); truthy(t103659) ? t103659 : Value(0.0); }), Value(0.02))))); }); double high4_51151 = Jmax(num(at15_51149), ({ double t103662 = G.HIGH_307; Jmin(t103662, (1.0 - num(({ const Value t103661 = get(o_51125, NM(387), SITE(68506)); truthy(t103661) ? t103661 : Value(0.0); })))); }));
Value x_51152 = add(at15_51149, Value((num(({ Value t103664 = ({ Value t103663 = get(P15_51134, NM(7), SITE(68507)); add(t103663, get(L3_51136, NM(7), SITE(68508))); }); add(t103664, Value((0.035 * num(get(self, NM(2), SITE(68509)))))); })) * num(k_51130))));
double soft9_51153 = 0.05;
if (less(x_51152, Value((low9_51150 + soft9_51153)), 0)) {
(void)(x_51152 = Value((low9_51150 + (soft9_51153 * std::exp((((num(x_51152) - low9_51150) - soft9_51153) / soft9_51153))))));
}
if (less(x_51152, Value((high4_51151 - soft9_51153)), 1)) {
(void)(x_51152 = Value((high4_51151 - (soft9_51153 * std::exp((((high4_51151 - soft9_51153) - num(x_51152)) / soft9_51153))))));
}
double near13_51154 = ((less(at15_51149, Value((low9_51150 + soft9_51153)), 0) || less(at15_51149, Value((high4_51151 - soft9_51153)), 1)) ? 0.0 : (num(x_51152) - num(at15_51149)));
(void)({ const Value t103669 = (fresh4_51129 ? Value(near13_51154) : ({ Value t103668 = get(self, NM(254), SITE(68510)); add(t103668, ({ const Value t103665[] = {Value((near13_51154 - num(get(self, NM(254), SITE(68511))))), Value(({ double t103666 = (-G.MOST2_308); (t103666 * num(dt_51124)); })), Value(({ double t103667 = G.MOST2_308; (t103667 * num(dt_51124)); }))}; call(G.clamp4_256, undefined, t103665, uint32_t(3)); })); })); set(self, NM(254), t103669, SITE(68512)); t103669; });
(void)({ const Value t103670 = self; const Value t103672 = get(t103670, NM(2713), SITE(68513)); const Value t103673 = add(t103672, Value(({ Value t103674 = dt_51124; (num(t103674) * (8.0 + (5.0 * num(fast_51145)))); }))); set(t103670, NM(2713), t103673, SITE(68514)); t103673; });
Value rough_51155 = ({ const Value t103675 = get(o_51125, NM(66), SITE(68515)); !t103675.none() ? t103675 : Value(0.2); }); Value sh3_51156 = (truthy(({ const Value t103676[] = {TX(1442)}; call(G.lively_303, undefined, t103676, uint32_t(1)); })) ? k_51130 : Value(0.0)); double amp_51157 = ({ double t103688 = ({ double t103683 = ({ double t103679 = ({ double t103678 = (1.5 * num(sh3_51156)); (t103678 * num(({ const Value t103677[] = {Value(v_51132), Value((46.0 - (14.0 * num(rough_51155)))), Value(86.0)}; call(G.ease_259, undefined, t103677, uint32_t(3)); }))); }); (t103679 * (0.55 + (0.75 * num(rough_51155)))); }); (t103683 + ({ double t103682 = ({ double t103680 = (0.5 * num(sh3_51156)); (t103680 * num(get(N8_51137, NM(7), SITE(68516)))); }); (t103682 * num(({ const Value t103681[] = {Value(v_51132), Value(5.0), Value(30.0)}; call(G.ease_259, undefined, t103681, uint32_t(3)); }))); })); }); (t103688 + ({ double t103687 = ({ double t103685 = (1.7 * num(sh3_51156)); (t103685 * num(({ const Value t103684 = get(o_51125, NM(392), SITE(68517)); truthy(t103684) ? t103684 : Value(0.0); }))); }); (t103687 * num(({ const Value t103686[] = {Value(v_51132), Value(3.0), Value(22.0)}; call(G.ease_259, undefined, t103686, uint32_t(3)); }))); })); });
if (({ Value t103689 = get(o_51125, NM(320), SITE(68518)); !equal(t103689, get(self, NM(320), SITE(68519))); })) {
{
(void)({ const Value t103690 = get(o_51125, NM(320), SITE(68520)); set(self, NM(320), t103690, SITE(68521)); t103690; });
if ((v_51132 > 12.0)) {
(void)({ const Value t103691 = self; ({ const Value t103692[] = {Value(1.1)}; invoke(t103691, NM(1002), SITE(68522), t103692, uint32_t(1)); }); });
}
}
}
(void)({ const Value t103693 = self; const Value t103695 = get(t103693, NM(1173), SITE(68523)); const Value t103696 = add(t103695, dt_51124); set(t103693, NM(1173), t103696, SITE(68524)); t103696; });
double kn_51158 = (truthy(({ const Value t103700 = sh3_51156; !truthy(t103700) ? t103700 : Value(less(get(self, NM(1173), SITE(68528)), Value(0.3), 0)); })) ? ({ double t103699 = ({ double t103698 = (num(get(self, NM(2712), SITE(68525))) * num(sh3_51156)); (t103698 * std::sin(({ double t103697 = (G.TAU4_292 * 7.0); (t103697 * num(get(self, NM(1173), SITE(68526)))); }))); }); (t103699 * std::exp(((-num(get(self, NM(1173), SITE(68527)))) / 0.055))); }) : 0.0);
(void)({ const Value t103703 = ({ const Value t103701[] = {Value((((amp_51157 * num(({ const Value t103702[] = {Value(3.0), Value(1.0), get(self, NM(2713), SITE(68529))}; call(G.noise_261, undefined, t103702, uint32_t(3)); }))) * 1.25) + kn_51158)), Value((-4.0)), Value(4.0)}; call(G.clamp4_256, undefined, t103701, uint32_t(3)); }); set(self, NM(268), t103703, SITE(68530)); t103703; });
(void)({ const double t103705 = (((amp_51157 * 0.5) * num(({ const Value t103704[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2713), SITE(68531))) * 0.9))}; call(G.noise_261, undefined, t103704, uint32_t(3)); }))) - (kn_51158 * 0.4)); set(self, NM(267), Value(t103705), SITE(68532)); t103705; });
double bl_51159 = (truthy(({ const Value t103706[] = {TX(6550)}; call(G.lively_303, undefined, t103706, uint32_t(1)); })) ? Jmin(1.3, num(k_51130)) : 0.0);
(void)({ const double t103711 = (bl_51159 * ({ Value t103710 = ({ const Value t103707[] = {Value(v_51132), Value(48.0), Value(80.0)}; call(G.ease_259, undefined, t103707, uint32_t(3)); }); Jmax(num(t103710), ({ double t103709 = (0.85 * num(get(N8_51137, NM(7), SITE(68533)))); (t103709 * num(({ const Value t103708[] = {Value(v_51132), Value(8.0), Value(25.0)}; call(G.ease_259, undefined, t103708, uint32_t(3)); }))); })); })); set(self, NM(208), Value(t103711), SITE(68534)); t103711; });
(void)({ const double t103713 = (truthy(bl_51159) ? ({ double t103712 = (0.07 * num(k_51130)); (t103712 * (1.0 + (0.7 * num(get(N8_51137, NM(7), SITE(68535)))))); }) : 0.0); set(self, NM(1496), Value(t103713), SITE(68536)); t103713; });
(void)({ const Value t103716 = ({ const Value t103714 = self; ({ const Value t103715[] = {Value(Jmax(v_51132, wheel6_51139)), get(o_51125, NM(158), SITE(68537))}; invoke(t103714, NM(1497), SITE(68538), t103715, uint32_t(2)); }); }); set(self, NM(711), t103716, SITE(68539)); t103716; });
(void)({ const Value t103719 = ({ const Value t103717 = self; ({ const Value t103718[] = {Value(v_51132), get(o_51125, NM(158), SITE(68540))}; invoke(t103717, NM(1497), SITE(68541), t103718, uint32_t(2)); }); }); set(self, NM(487), t103719, SITE(68542)); t103719; });
{ Value i_51161 = lengthOf(get(self, NM(204), SITE(68543)), SITE(68544));
for (; truthy(({ const double t103721 = num(i_51161); i_51161 = Value((t103721 - 1.0)); t103721; })); ) {
{
Value l_51162 = ({ Value t103722 = get(self, NM(204), SITE(68545)); element(t103722, i_51161); });
(void)({ const Value t103723 = l_51162; const Value t103725 = get(t103723, NM(153), SITE(68546)); const Value t103726 = add(t103725, dt_51124); set(t103723, NM(153), t103726, SITE(68547)); t103726; });
(void)({ const Value t103727 = l_51162; const Value t103729 = get(t103727, NM(2716), SITE(68548)); const double t103730 = (num(t103729) * std::exp(((-num(dt_51124)) * 1.5))); set(t103727, NM(2716), Value(t103730), SITE(68549)); t103730; });
(void)({ const Value t103731 = l_51162; const Value t103733 = get(t103731, NM(770), SITE(68550)); const Value t103734 = add(t103733, Value(({ double t103735 = ((-1.6) - num(get(l_51162, NM(770), SITE(68551)))); (t103735 * (1.0 - std::exp(((-num(dt_51124)) * 1.8)))); }))); set(t103731, NM(770), t103734, SITE(68552)); t103734; });
(void)({ const Value t103736 = l_51162; const Value t103738 = get(t103736, NM(114), SITE(68553)); const Value t103739 = add(t103738, Value(({ Value t103740 = get(l_51162, NM(2716), SITE(68554)); (num(t103740) * num(dt_51124)); }))); set(t103736, NM(114), t103739, SITE(68555)); t103739; });
(void)({ const Value t103741 = l_51162; const Value t103743 = get(t103741, NM(221), SITE(68556)); const Value t103744 = add(t103743, Value(({ double t103748 = ({ Value t103745 = get(l_51162, NM(770), SITE(68557)); (num(t103745) * num(dt_51124)); }); (t103748 + ({ double t103747 = (std::sin(num(({ double t103746 = (num(get(l_51162, NM(153), SITE(68558))) * 9.0); add(Value(t103746), get(l_51162, NM(126), SITE(68559))); }))) * 0.6); (t103747 * num(dt_51124)); })); }))); set(t103741, NM(221), t103744, SITE(68560)); t103744; });
(void)({ const Value t103749 = l_51162; const Value t103751 = get(t103749, NM(126), SITE(68561)); const Value t103752 = add(t103751, Value(({ Value t103753 = get(l_51162, NM(4), SITE(68562)); (num(t103753) * num(dt_51124)); }))); set(t103749, NM(126), t103752, SITE(68563)); t103752; });
if ((({ Value t103754 = get(l_51162, NM(153), SITE(68564)); less(t103754, get(l_51162, NM(76), SITE(68565)), 1); }) || (less(get(l_51162, NM(221), SITE(68566)), Value(0.02), 0) && less(get(l_51162, NM(153), SITE(68567)), Value(0.3), 1)))) {
(void)({ const Value t103755 = get(self, NM(204), SITE(68568)); ({ const Value t103756[] = {i_51161, Value(1.0)}; invoke(t103755, NM(344), SITE(68569), t103756, uint32_t(2)); }); });
}
}
} }
return self;
}
// constructor 11928
Value w7583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_51896 = c[0]; 
(void)({ const Value t104810 = w_51896; set(self, NM(4), t104810, SITE(69376)); t104810; });
(void)({ const Value t104811 = construct(global(NM(423), SITE(69377)), nullptr, uint32_t(0)); set(self, NM(1648), t104811, SITE(69378)); t104811; });
(void)({ const Value t104814 = ({ const Value t104813 = ({ Value t104812 = G.WATERS_512; element(t104812, get(get(w_51896, NM(79), SITE(69379)), NM(50), SITE(69380))); }); truthy(t104813) ? t104813 : Value(object()); }); set(self, NM(1100), t104814, SITE(69381)); t104814; });
return self;
}
// shape2 13251
Value w7697(const Call& c) { Globals& G = *now_; (void)c;     Value X_52574 = c[0]; Value z_52575 = c[1]; Value base10_52576 = c[2]; Value k_52577 = c[3]; Value sd_52578 = c[4]; Value w_52579 = c[5]; 
Value B13_52580 = ({ const Value t106468[] = {w_52579, X_52574}; call(G.far2_543, undefined, t106468, uint32_t(2)); }); Value q2_52581 = ({ const Value t106469[] = {sd_52578, add(Value(1440.0), k_52577), Value((num(X_52574) / ((num(z_52575) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t106469, uint32_t(3)); }); double up6_52582 = Jmax(0.0, ((num(base10_52576) - G.LEVEL_576) - 5.0));
if (less(z_52575, Value(62.0), 0)) {
return Value((num(base10_52576) - 0.5));
}
if (less(z_52575, Value(80.0), 0)) {
return Value((up6_52582 + ({ double t106470 = (G.LEVEL_576 + 1.4); Jmax(t106470, (Jmin(num(base10_52576), (G.LEVEL_576 + 5.0)) - 2.2)); })));
}
if (less(z_52575, B13_52580, 0)) {
return Value(((up6_52582 + G.LEVEL_576) - 4.0));
}
if (less(z_52575, Value(1000.0), 0)) {
return Value(({ double t106471 = ((up6_52582 + G.LEVEL_576) + 4.0); (t106471 + (0.4 * num(q2_52581))); }));
}
return Value(({ double t106475 = ({ double t106474 = ((up6_52582 + G.LEVEL_576) + 7.0); (t106474 + ({ double t106473 = (less(z_52575, Value(3000.0), 1) ? 34.0 : 7.0); (t106473 * num(add(Value(0.5), ({ const Value t106472[] = {sd_52578, add(Value(1441.0), k_52577), Value((num(X_52574) / ((num(z_52575) * 0.8) + 300.0)))}; call(G.noise_261, undefined, t106472, uint32_t(3)); })))); })); }); (t106475 + (2.0 * num(q2_52581))); }));
}
// inIndia 14019
Value w7774(const Call& c) { Globals& G = *now_; (void)c;     Value w_52953 = c[0]; Value i_52954 = c[1]; 
return Value((equal(get(get(w_52953, NM(79), SITE(71150)), NM(50), SITE(71151)), TX(79)) && equal(({ const Value t107456[] = {w_52953, get(i_52954, NM(78), SITE(71152))}; call(G.peopleAt_338, undefined, t107456, uint32_t(2)); }), TX(1170))));
}
// below 14162
Value w7812(const Call& c) { (void)c;     Value K_53085 = c[0]; Value P15_53086 = c[1]; Value q2_53087 = c[2]; 
return ({ const Value t107743 = K_53085; ({ const Value t107744[] = {({ const Value t107745 = K_53085; ({ const Value t107746[] = {({ const Value t107747[] = {({ const Value t107748 = q2_53087; ({ const Value t107749[] = {Value(function(w7813, "", 1, {}, 2))}; invoke(t107748, NM(16), SITE(71351), t107749, uint32_t(1)); }); })}; call(P15_53086, undefined, t107747, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.42 * num(get(get(K_53085, NM(192), SITE(71352)), NM(224), SITE(71353)))))}; invoke(t107745, NM(264), SITE(71354), t107746, uint32_t(3)); }); })}; invoke(t107743, NM(263), SITE(71355), t107744, uint32_t(1)); }); });
}
// farm 14806
Value w7874(const Call& c) { Globals& G = *now_; (void)c;     Value K_53381 = c[0]; Value i_53382 = c[1]; Value T5_53383 = c[2]; 
const Value t108564 = T5_53383; needObject(t108564); Value m3_53384 = get(t108564, NM(265), SITE(71821)); Value r_53385 = get(t108564, NM(158), SITE(71822));
(void)({ Value t108566 = get(T5_53383, NM(114), SITE(71823)); Value t108567 = add(get(T5_53383, NM(8), SITE(71824)), Value(1.0)); f250(K_53381, t108566, t108567, m3_53384, made(SHAPE(1308), {Value((14.0 + (4.0 * num(({ const Value t108565[] = {Value(1.0)}; call(r_53385, undefined, t108565, uint32_t(1)); }))))), Value(2.0), get(i_53382, NM(137), SITE(71825)), Value(true), get(T5_53383, NM(270), SITE(71826)), get(T5_53383, NM(49), SITE(71827))})); });
(void)({ const Value t108568[] = {K_53381, ({ Value t108569 = get(T5_53383, NM(114), SITE(71828)); add(t108569, Value((24.0 * num(m3_53384)))); }), add(get(T5_53383, NM(8), SITE(71829)), Value(1.0)), Value((num(m3_53384) * 1.5)), add(get(i_53382, NM(137), SITE(71830)), Value(1.0)), get(T5_53383, NM(270), SITE(71831))}; call(G.hut_688, undefined, t108568, uint32_t(6)); });
if (less(({ const Value t108570[] = {Value(2.0)}; call(r_53385, undefined, t108570, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t108571 = K_53381; needObject(t108571); Value c2_53386 = get(t108571, NM(160), SITE(71832));
(void)({ const Value t108574 = ({ const Value t108572 = T5_53383; ({ const Value t108573[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t108572, NM(270), SITE(71833), t108573, uint32_t(1)); }); }); set(c2_53386, NM(27), t108574, SITE(71834)); t108574; });
(void)({ const Value t108575 = get(T5_53383, NM(49), SITE(71835)); set(c2_53386, NM(179), t108575, SITE(71836)); t108575; });
(void)({ const Value t108576 = c2_53386; invoke(t108576, NM(180), SITE(71837), nullptr, uint32_t(0)); });
(void)({ const Value t108577 = c2_53386; ({ const Value t108578[] = {Value(({ Value t108579 = get(T5_53383, NM(114), SITE(71838)); (num(t108579) - (6.0 * num(m3_53384))); })), Value(({ Value t108580 = get(T5_53383, NM(8), SITE(71839)); (num(t108580) - (9.0 * num(m3_53384))); })), Value((3.6 * num(m3_53384))), Value((9.4 * num(m3_53384)))}; invoke(t108577, NM(245), SITE(71840), t108578, uint32_t(4)); }); });
(void)({ const Value t108581 = c2_53386; ({ const Value t108582[] = {Value(({ Value t108583 = get(T5_53383, NM(114), SITE(71841)); (num(t108583) - (4.2 * num(m3_53384))); })), Value(({ Value t108584 = get(T5_53383, NM(8), SITE(71842)); (num(t108584) - (9.0 * num(m3_53384))); })), Value((1.8 * num(m3_53384))), Value(M_PI), Value(0.0)}; invoke(t108581, NM(196), SITE(71843), t108582, uint32_t(5)); }); });
(void)({ const Value t108585 = c2_53386; invoke(t108585, NM(182), SITE(71844), nullptr, uint32_t(0)); });
(void)({ const Value t108586 = c2_53386; invoke(t108586, NM(184), SITE(71845), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// q2 14831
Value f7877(Value l_53401, Value f3_53402, Value c2_53394, Value X_53396, Value m3_53395, Value y_53397) { 
(void)({ const Value t108647 = c2_53394; invoke(t108647, NM(180), SITE(71895), nullptr, uint32_t(0)); });
(void)({ const Value t108648 = l_53401; ({ const Value t108649[] = {Value(function(w7878, "", 2, {c2_53394, X_53396, m3_53395, y_53397}, 2))}; invoke(t108648, NM(21), SITE(71896), t108649, uint32_t(1)); }); });
(void)({ const Value t108650 = c2_53394; invoke(t108650, NM(185), SITE(71897), nullptr, uint32_t(0)); });
(void)({ const Value t108651 = f3_53402; set(c2_53394, NM(27), t108651, SITE(71898)); t108651; });
(void)({ const Value t108652 = c2_53394; invoke(t108652, NM(182), SITE(71899), nullptr, uint32_t(0)); });
(void)({ const Value t108653 = c2_53394; invoke(t108653, NM(184), SITE(71900), nullptr, uint32_t(0)); });
return undefined;
}
// green4 14994
double f7894(Value a3_53520, double h4_53488, Value i_53485, Value K_53484, Value P15_53487, double peak3_53490, double W9_53489) { Globals& G = *now_; 
return ({ double t108998 = f7888(a3_53520, K_53484, i_53485, P15_53487); (t108998 + ({ double t108997 = f7893(a3_53520, peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487); Jmin(t108997, ({ double t108996 = (h4_53488 * (0.38 + (0.15 * num(({ const Value t108993[] = {get(i_53485, NM(137), SITE(72136)), Value(11.0), Value((num(a3_53520) / 52.0))}; call(G.noise_261, undefined, t108993, uint32_t(3)); }))))); (t108996 + ({ double t108995 = (34.0 * num(({ const Value t108994[] = {get(i_53485, NM(137), SITE(72137)), Value(12.0), Value((num(a3_53520) / 13.0))}; call(G.noise_261, undefined, t108994, uint32_t(3)); }))); (t108995 * Jmin(1.0, (f7893(a3_53520, peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487) / 60.0))); })); })); })); });
}
Value w7894(const Call& c) { (void)c; const double h4_53488 = num(c.fn->held_()[0]); const Value i_53485 = c.fn->held_()[1]; const Value K_53484 = c.fn->held_()[2]; const Value P15_53487 = c.fn->held_()[3]; const double peak3_53490 = num(c.fn->held_()[4]); const double W9_53489 = num(c.fn->held_()[5]); return Value(f7894(c[0], h4_53488, i_53485, K_53484, P15_53487, peak3_53490, W9_53489)); }
// elevated 17117
Value w8019(const Call& c) { Globals& G = *now_; (void)c;     Value K_54491 = c[0]; Value i_54492 = c[1]; Value T5_54493 = c[2]; 
Value P15_54494 = f139(K_54491, T5_54493, made(SHAPE(1296), {Value(1.0)})); Value g_54495 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W9_54496 = 190.0; Value l_54497 = Value(array()); Value z_54498 = get(i_54492, NM(139), SITE(74242));
{ double a2_54500 = (-W9_54496);
for (; (a2_54500 <= W9_54496); (void)(a2_54500 = (a2_54500 + 16.0))) {
(void)({ const Value t112031 = l_54497; ({ const Value t112032[] = {listed({listed({Value(a2_54500), Value((truthy(get(get(K_54491, NM(152), SITE(74243)), NM(1379), SITE(74244))) ? (-50.0) : 0.0))}), listed({Value(a2_54500), Value(5.2)})}), listed({listed({Value((a2_54500 - 2.4)), Value(5.2)}), listed({Value(a2_54500), Value(3.4)}), listed({Value((a2_54500 + 2.4)), Value(5.2)})})}; invoke(t112031, NM(2), SITE(74245), t112032, uint32_t(2)); }); });
} }
(void)({ const Value t112033 = P15_54494; ({ const Value t112034[] = {l_54497, g_54495, Value(Jmax(1.4, (0.5 * num(get(T5_54493, NM(265), SITE(74246))))))}; invoke(t112033, NM(276), SITE(74247), t112034, uint32_t(3)); }); });
Value x_54499 = ({ const Value t112035[] = {K_54491, Value(1500.0), Value(11.0), ({ const Value t112036 = T5_54493; ({ const Value t112037[] = {Value(1.0)}; invoke(t112036, NM(158), SITE(74248), t112037, uint32_t(1)); }); }), Value((less(({ const Value t112038 = T5_54493; ({ const Value t112039[] = {Value(2.0)}; invoke(t112038, NM(158), SITE(74249), t112039, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_466, undefined, t112035, uint32_t(5)); });
{ double e_54501 = 0.0;
for (; (e_54501 < 6.0); (e_54501 = (e_54501 + 1.0))) {
{
Value a2_54502 = add(x_54499, Value(((e_54501 - 3.0) * 13.2)));
if ((std::fabs(num(a2_54502)) > (W9_54496 + 60.0))) {
continue;
}
(void)({ const Value t112041 = P15_54494; ({ const Value t112042[] = {a2_54502, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t112041, NM(113), SITE(74250), t112042, uint32_t(5)); }); });
(void)({ const Value t112043 = P15_54494; ({ const Value t112044[] = {add(a2_54502, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(455), {Value(1.0)})}; invoke(t112043, NM(284), SITE(74251), t112044, uint32_t(10)); }); });
(void)({ const Value t112045 = P15_54494; ({ const Value t112046[] = {a2_54502, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t112045, NM(113), SITE(74252), t112046, uint32_t(6)); }); });
(void)({ const Value t112047 = P15_54494; ({ const Value t112048[] = {add(a2_54502, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t112047, NM(278), SITE(74253), t112048, uint32_t(6)); }); });
}
} }
(void)({ const Value t112049 = P15_54494; ({ const Value t112050[] = {Value((-W9_54496)), Value(5.2), Value((W9_54496 * 2.0)), Value(1.7), g_54495}; invoke(t112049, NM(113), SITE(74254), t112050, uint32_t(5)); }); });
(void)({ const Value t112051 = P15_54494; ({ const Value t112052[] = {listed({listed({Value((-W9_54496)), Value(5.2)}), listed({Value(W9_54496), Value(5.2)})}), listed({listed({Value((-W9_54496)), Value(6.9)}), listed({Value(W9_54496), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t112051, NM(286), SITE(74255), t112052, uint32_t(5)); }); });
(void)({ z_54498; undefined; });
return undefined;
}
// beergarden 19375
Value w8203(const Call& c) { Globals& G = *now_; (void)c;     Value K_55536 = c[0]; Value q2_55537 = c[1]; Value T5_55538 = c[2]; 
Value P15_55539 = f139(K_55536, T5_55538, undefined);
(void)({ const Value t114632 = P15_55539; ({ const Value t114633[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(91), Value(2.0)}; invoke(t114632, NM(291), SITE(75853), t114633, uint32_t(5)); }); });
(void)({ const Value t114634 = P15_55539; ({ const Value t114635[] = {Value(9.4), Value(0.0), Value(10.5), TX(91), Value(4.0)}; invoke(t114634, NM(291), SITE(75854), t114635, uint32_t(5)); }); });
{ double e_55540 = 0.0;
for (; (e_55540 < 4.0); (e_55540 = (e_55540 + 1.0))) {
(void)({ const Value t114637[] = {P15_55539, Value(((-6.6) + (e_55540 * 3.6))), Value(2.2)}; call(G.table_787, undefined, t114637, uint32_t(3)); });
} }
if ((!truthy(({ const Value t114638[] = {K_55536}; call(G.warm3_782, undefined, t114638, uint32_t(1)); })) || less(get(get(K_55536, NM(151), SITE(75855)), NM(134), SITE(75856)), Value(0.2), 1))) {
return undefined;
}
for (Walk t114639(listed({Value((-3.6)), Value(3.6)})); t114639.next();) { Value a2_55541 = t114639.now();
(void)({ const Value t114640[] = {P15_55539, a2_55541, Value(2.9), Value(1.7), ({ Value t114641 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t114641, (less(a2_55541, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_786, undefined, t114640, uint32_t(5)); });
}
if (less(get(get(K_55536, NM(192), SITE(75857)), NM(378), SITE(75858)), Value((-9.0)), 1)) {
{
{ double e_55543 = 0.0;
for (; (e_55543 < 8.0); (e_55543 = (e_55543 + 1.0))) {
if (less(({ const Value t114643 = T5_55538; ({ const Value t114644[] = {Value((e_55543 + 3.0))}; invoke(t114643, NM(158), SITE(75859), t114644, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t114645[] = {K_55536, q2_55537, Value(((-7.0) + (e_55543 * 1.85))), made(SHAPE(1353), {TX(1197), Value((truthy(double(i32(e_55543) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_55543, 3.0) == 0.0) ? TX(949) : ({ 0.0; undefined; })), Value(((e_55543 == 4.0) ? 2.0 : 0.0)), TX(6725)}), Value(e_55543)}; call(G.one2_783, undefined, t114645, uint32_t(5)); });
}
} }
Value g_55542 = ({ const Value t114646[] = {K_55536, Value(6.0), Value(0.9), ({ const Value t114647 = T5_55538; ({ const Value t114648[] = {Value(1.0)}; invoke(t114647, NM(158), SITE(75860), t114648, uint32_t(1)); }); })}; call(G.toFro_467, undefined, t114646, uint32_t(4)); });
(void)({ const Value t114649 = K_55536; ({ const Value t114650[] = {({ Value t114651 = get(q2_55537, NM(78), SITE(75861)); add(t114651, get(g_55542, NM(7), SITE(75862))); }), get(q2_55537, NM(139), SITE(75863)), made(SHAPE(1354), {TX(688), TX(6726), TX(93), TX(949), Value((num(get(g_55542, NM(111), SITE(75864))) * 4.4)), get(g_55542, NM(145), SITE(75865))})}; invoke(t114649, NM(157), SITE(75866), t114650, uint32_t(3)); }); });
{ double e_55544 = 0.0;
for (; (e_55544 < 4.0); (e_55544 = (e_55544 + 1.0))) {
(void)({ const Value t114653 = P15_55539; ({ const Value t114654[] = {Value(((-6.0) + (e_55544 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t114653, NM(278), SITE(75867), t114654, uint32_t(6)); }); });
} }
}
}
{ double e_55545 = 0.0;
for (; (e_55545 <= 16.0); (e_55545 = (e_55545 + 1.0))) {
(void)({ const Value t114656 = P15_55539; ({ const Value t114657[] = {Value(((-8.0) + e_55545)), Value((3.7 + (0.5 * std::cos((e_55545 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t114656, NM(287), SITE(75868), t114657, uint32_t(6)); }); });
} }
return undefined;
}
// area2 20313
Value w8269(const Call& c) { (void)c;     Value t_55912 = c[0]; 
return Value(({ double t115650 = ((num(t_55912) * num(t_55912)) * num(t_55912)); (t115650 * (1.0 - (num(t_55912) / 2.0))); }));
}
// function 30073
Value w8629(const Call& c) { (void)c;   const Value w_57269 = c.fn->held_()[0]; const Value T5_57268 = c.fn->held_()[1];  Value s2_57270 = c[0]; 
Value i_57271 = element(({ const Value t118631 = w_57269; ({ const Value t118632[] = {Value((num(s2_57270) - 150.0)), add(s2_57270, Value(150.0)), TX(230)}; invoke(t118631, NM(75), SITE(78775), t118632, uint32_t(3)); }); }), 0.0);
return (truthy(i_57271) ? ({ const Value t118636 = ({ Value t118635 = made(SHAPE(1410), {Value(0.0), Value(1.0)}); element(t118635, element(({ Value t118634 = ({ const Value t118633 = get(T5_57268, NM(154), SITE(78776)); truthy(t118633) ? t118633 : Value(0.0); }); f23(i_57271, t118634, get(w_57269, NM(79), SITE(78777))); }), 0.0)); }); !t118636.none() ? t118636 : Value(2.0); }) : Value(0.0));
}
// function 30612
Value w8679(const Call& c) { (void)c;   const Value o_57556 = c.fn->held_()[0];  Value q2_57563 = c[0]; 
return Value((((!equal(q2_57563, o_57556) && ({ Value t119267 = get(q2_57563, NM(145), SITE(79370)); equal(t119267, get(o_57556, NM(145), SITE(79371))); })) && !truthy(get(q2_57563, NM(553), SITE(79372)))) && ({ double t119270 = std::fabs(({ Value t119268 = get(q2_57563, NM(78), SITE(79373)); (num(t119268) - num(get(o_57556, NM(78), SITE(79374)))); })); (t119270 < ((num(({ Value t119269 = get(q2_57563, NM(59), SITE(79375)); add(t119269, get(o_57556, NM(59), SITE(79376))); })) / 2.0) + 3.0)); })));
}
// function 30641
Value w8685(const Call& c) { (void)c;   const Value e_57588 = c.fn->held_()[0];  Value x_57598 = c[0]; 
return Value(!equal(x_57598, e_57588));
}
// waits 30980
Value w8717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57757 = c[0]; Value t_57758 = c[1]; 
return ({ const bool t119739 = (less(t_57758, ({ const Value t119734 = self; ({ const Value t119735[] = {o_57757}; invoke(t119734, NM(1678), SITE(79846), t119735, uint32_t(1)); }); }), 1) && less(t_57758, Value(13.0), 0)); !t119739 ? Value(t119739) : ({ const Value t119737 = o_57757; Value t119736 = get(t119737, NM(2844), SITE(79847)); if (t119736.none()) { t119736 = Value(less(({ const Value t119738 = get(self, NM(562), SITE(79849)); invoke(t119738, NM(1305), SITE(79850), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t119737, NM(2844), t119736, SITE(79848)); } t119736; }); });
}
// function 31877
Value w8800(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_58214 = c[0]; 
return Value((((less(get(q2_58214, NM(145), SITE(81336)), Value(0.0), 1) && !truthy(get(q2_58214, NM(553), SITE(81337)))) && less(get(q2_58214, NM(54), SITE(81338)), Value(0.6), 0)) && (std::fabs(({ Value t121169 = get(q2_58214, NM(78), SITE(81339)); (num(t121169) - num(get(self, NM(78), SITE(81340)))); })) < 45.0)));
}
// STRIDE 34373
Value w8975(const Call& c) { Globals& G = *now_; (void)c;     Value name_58795 = c[0]; Value run9_58796 = c[1]; Value t122964 = c[2]; if (t122964.undef()) t122964 = Value(1.0); Value k_58797 = t122964; 
Value q2_58798 = element(G.KIN_1245, name_58795);
if (!truthy(q2_58798)) {
return Value((truthy(element(G.GO_1250, name_58795)) ? (num(({ const Value t122965 = G.GO_1250; const Value t122966 = element(t122965, name_58795); ({ const Value t122967[] = {run9_58796}; call(t122966, t122965, t122967, uint32_t(1)); }); })) * num(k_58797)) : 0.0));
}
Value d_58799 = element(({ Value t122968 = G.GAITS_1247; element(t122968, (truthy(run9_58796) ? (truthy(get(q2_58798, NM(921), SITE(83172))) ? TX(784) : TX(785)) : TX(71))); }), 1.0);
return Value((({ double t122970 = ((2.0 * num(({ const Value t122969[] = {q2_58798, run9_58796, d_58799}; call(G.reach__1249, undefined, t122969, uint32_t(3)); }))) / num(d_58799)); (t122970 * num(get(q2_58798, NM(78), SITE(83173)))); }) * num(k_58797)));
}
// B_ 35604
Value w8985(const Call& c) { (void)c;     Value b_58848 = c[0]; Value h4_58849 = c[1]; Value hf_58850 = c[2]; Value n3_58851 = c[3]; Value bill_58852 = c[4]; Value leg3_58853 = c[5]; Value tail3_58854 = c[6]; Value span7_58855 = c[7]; Value chord_58856 = c[8]; Value hz_58857 = c[9]; Value cols3_58858 = c[10]; Value o_58859 = c[11]; 
return ({ Obj* t123045 = object(13); t123045->put(NM(127), b_58848); t123045->put(NM(203), h4_58849); t123045->put(NM(966), hf_58850); t123045->put(NM(146), n3_58851); t123045->put(NM(967), bill_58852); t123045->put(NM(679), leg3_58853); t123045->put(NM(665), tail3_58854); t123045->put(NM(189), span7_58855); t123045->put(NM(976), chord_58856); t123045->put(NM(2535), hz_58857); t123045->put(NM(962), cols3_58858); t123045->put(NM(424), Value((num(element(leg3_58853, 1.0)) * 1.1))); copyInto(t123045, o_58859); Value{t123045}; });
}
// function 36538
Value w8999(const Call& c) { Globals& G = *now_; (void)c;     Value X_58923 = c[0]; 
return ({ const Value t123186[] = {G.TOP2_1286, X_58923}; call(G.at3_1288, undefined, t123186, uint32_t(2)); });
}
// lat 37561
Value w9073(const Call& c) { Globals& G = *now_; (void)c;     Value d_59222 = c[0]; Value u_59223 = c[1]; 
return Value(({ double t123737 = ({ Value t123733 = ({ const Value t123731[] = {d_59222}; call(G.slip_818, undefined, t123731, uint32_t(1)); }); (num(t123733) * num(({ const Value t123732[] = {u_59223, get(G.STOP_813, NM(706), SITE(83654))}; call(G.min5_1343, undefined, t123732, uint32_t(2)); }))); }); (t123737 + ({ Value t123736 = ({ const Value t123734[] = {Value(0.0), Value((num(u_59223) - num(get(G.STOP_813, NM(706), SITE(83655)))))}; call(G.max5_1344, undefined, t123734, uint32_t(2)); }); (num(t123736) * num(({ const Value t123735[] = {d_59222}; call(G.beside_1351, undefined, t123735, uint32_t(1)); }))); })); }));
}
// need 37675
Value w9083(const Call& c) { Globals& G = *now_; (void)c;     Value len2_59248 = c[0]; Value t123774 = c[1]; if (t123774.undef()) t123774 = Value(1.8); Value wid_59249 = t123774; 
Value k_59250 = add(add(Value(Jround((num(len2_59248) * 5.0))), TX(231)), wid_59249);
Value n3_59251 = ({ const Value t123775 = G.need__1370; ({ const Value t123776[] = {k_59250}; invoke(t123775, NM(197), SITE(83674), t123776, uint32_t(1)); }); });
if (({ Value t123777 = n3_59251; equal(t123777, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_59251 = Value(0.3));
for (; less(n3_59251, Value(6.0), 0); (void)(n3_59251 = add(n3_59251, Value(0.1)))) {
if (!truthy(get(({ Value t123781 = made(SHAPE(1491), {Value(0.0), get(G.STOP_813, NM(706), SITE(83675)), Value(0.0), len2_59248, Value(0.0), wid_59249}); Value t123782 = get(G.YARD_1348, NM(1006), SITE(83676)); f997(t123781, t123782, Value(0.0), listed({made(SHAPE(1490), {({ const Value t123779[] = {add(({ double t123780 = (num(len2_59248) / 2.0); add(Value(t123780), n3_59251); }), Value(2.2)), get(G.STOP_813, NM(706), SITE(83677)), Value(4.4), Value(1.8)}; call(G.box3_1360, undefined, t123779, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(1002), SITE(83678)))) {
break;
}
} }
(void)({ const Value t123783 = G.need__1370; ({ const Value t123784[] = {k_59250, n3_59251}; invoke(t123783, NM(200), SITE(83679), t123784, uint32_t(2)); }); });
}
}
return n3_59251;
}
// function 38661
Value w9168(const Call& c) { (void)c;   const Value k_59620 = c.fn->held_()[0];  Value v_59621 = c[0]; 
return Value((num(v_59621) * num(k_59620)));
}
// beastBy 40000
Value w9259(const Call& c) { (void)c;     Value kind3_60017 = c[0]; Value t126304 = c[1]; if (t126304.undef()) t126304 = Value(object()); Value o_60018 = t126304; 
return Value(function(w9260, "", 1, {o_60018, kind3_60017}, 0));
}
// function 40178
Value w9285(const Call& c) { (void)c;   const Value X_60087 = c.fn->held_()[0]; const Value S37_60082 = c.fn->held_()[1];  Value a2_60093 = c[0]; Value i_60094 = c[1]; 
(void)({ const double t126788 = (less(element(X_60087, i_60094), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_60093, NM(145), Value(t126788), SITE(85936)); t126788; });
(void)({ const Value t126790 = ({ const Value t126789 = TX(1497); set(a2_60093, NM(144), t126789, SITE(85937)); t126789; }); set(a2_60093, NM(487), t126790, SITE(85938)); t126790; });
return ({ const Value t126791 = S37_60082; ({ const Value t126792[] = {TX(1375), get(a2_60093, NM(7), SITE(85939)), add(get(a2_60093, NM(139), SITE(85940)), Value(0.02)), made(SHAPE(238), {TX(6967)})}; invoke(t126791, NM(684), SITE(85941), t126792, uint32_t(4)); }); });
}
// function 44693
static Sleeper g9363(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60308 = c[0]; 
Value a2_60309 = ({ const Value t128099 = S37_60308; ({ const Value t128100[] = {TX(996), TX(13)}; invoke(t128099, NM(1064), SITE(86884), t128100, uint32_t(2)); }); }); Value b_60310 = ({ const Value t128101 = S37_60308; ({ const Value t128102[] = {TX(1219), TX(13)}; invoke(t128101, NM(1064), SITE(86885), t128102, uint32_t(2)); }); });
(void)({ const Value t128103 = b_60310; const Value t128105 = get(t128103, NM(7), SITE(86886)); const double t128106 = (num(t128105) - 1.0); set(t128103, NM(7), Value(t128106), SITE(86887)); t128106; });
(void)(co_await Each{({ const Value t128107 = S37_60308; ({ const Value t128108[] = {({ const Value t128109 = a2_60309; ({ const Value t128110[] = {Value((num(get(S37_60308, NM(7), SITE(86888))) - 0.6)), get(S37_60308, NM(139), SITE(86889))}; invoke(t128109, NM(1062), SITE(86890), t128110, uint32_t(2)); }); }), ({ const Value t128111 = b_60310; ({ const Value t128112[] = {add(get(S37_60308, NM(7), SITE(86891)), Value(0.6)), get(S37_60308, NM(139), SITE(86892))}; invoke(t128111, NM(1062), SITE(86893), t128112, uint32_t(2)); }); })}; invoke(t128107, NM(300), SITE(86894), t128108, uint32_t(2)); }); })});
(void)({ const double t128113 = 1.0; set(a2_60309, NM(145), Value(t128113), SITE(86895)); t128113; });
(void)({ const double t128114 = (-1.0); set(b_60310, NM(145), Value(t128114), SITE(86896)); t128114; });
(void)({ const Value t128115 = S37_60308; ({ const Value t128116[] = {TX(1256), Value((-20.0)), a2_60309}; invoke(t128115, NM(1048), SITE(86897), t128116, uint32_t(3)); }); });
{ double i_60311 = 0.0;
for (; (i_60311 < 4.0); (i_60311 = (i_60311 + 1.0))) {
(void)(co_await Each{({ const Value t128118 = S37_60308; ({ const Value t128119[] = {({ const Value t128120 = a2_60309; ({ const Value t128121[] = {(truthy(double(i32(i_60311) & i32(1.0))) ? TX(1256) : TX(1273)), ({ const Value t128122 = S37_60308; ({ const Value t128123[] = {Value(2.0), Value(4.0)}; invoke(t128122, NM(146), SITE(86898), t128123, uint32_t(2)); }); })}; invoke(t128120, NM(1066), SITE(86899), t128121, uint32_t(2)); }); }), ({ const Value t128124 = b_60310; ({ const Value t128125[] = {(truthy(double(i32(i_60311) & i32(1.0))) ? TX(1086) : TX(1256)), ({ const Value t128126 = S37_60308; ({ const Value t128127[] = {Value(2.0), Value(4.0)}; invoke(t128126, NM(146), SITE(86900), t128127, uint32_t(2)); }); })}; invoke(t128124, NM(1066), SITE(86901), t128125, uint32_t(2)); }); })}; invoke(t128118, NM(300), SITE(86902), t128119, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t128128 = S37_60308; ({ const Value t128129[] = {Value(0.6)}; invoke(t128128, NM(254), SITE(86903), t128129, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t128130 = S37_60308; ({ const Value t128131[] = {({ const Value t128132 = a2_60309; ({ const Value t128133[] = {TX(1114), Value(2.4)}; invoke(t128132, NM(1066), SITE(86904), t128133, uint32_t(2)); }); }), ({ const Value t128134 = b_60310; ({ const Value t128135[] = {TX(1273), Value(2.4), made(SHAPE(231), {Value(1.0)})}; invoke(t128134, NM(1066), SITE(86905), t128135, uint32_t(3)); }); })}; invoke(t128130, NM(300), SITE(86906), t128131, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128136 = a2_60309; ({ const Value t128137[] = {Value((num(get(b_60310, NM(7), SITE(86907))) - 0.45)), get(S37_60308, NM(139), SITE(86908))}; invoke(t128136, NM(1062), SITE(86909), t128137, uint32_t(2)); }); })});
(void)({ const double t128138 = (-1.0); set(b_60310, NM(145), Value(t128138), SITE(86910)); t128138; });
(void)(co_await Each{({ const Value t128139 = S37_60308; ({ const Value t128140[] = {({ const Value t128141 = a2_60309; ({ const Value t128142[] = {TX(1447), Value(3.5)}; invoke(t128141, NM(1066), SITE(86911), t128142, uint32_t(2)); }); }), ({ const Value t128143 = b_60310; ({ const Value t128144[] = {TX(1447), Value(3.5)}; invoke(t128143, NM(1066), SITE(86912), t128144, uint32_t(2)); }); })}; invoke(t128139, NM(300), SITE(86913), t128140, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128145 = S37_60308; ({ const Value t128146[] = {({ const Value t128147 = a2_60309; ({ const Value t128148[] = {Value(1.0)}; invoke(t128147, NM(581), SITE(86914), t128148, uint32_t(1)); }); }), ({ const Value t128149 = b_60310; ({ const Value t128150[] = {Value(1.0)}; invoke(t128149, NM(581), SITE(86915), t128150, uint32_t(1)); }); })}; invoke(t128145, NM(300), SITE(86916), t128146, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t128151 = S37_60308; ({ const Value t128152[] = {({ const Value t128153 = b_60310; ({ const Value t128154[] = {Value(1.0), made(SHAPE(229), {Value(1.9)})}; invoke(t128153, NM(581), SITE(86917), t128154, uint32_t(2)); }); })}; invoke(t128151, NM(343), SITE(86918), t128152, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128155 = a2_60309; ({ const Value t128156[] = {TX(1259), Value(2.0)}; invoke(t128155, NM(1066), SITE(86919), t128156, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128157 = a2_60309; ({ const Value t128158[] = {TX(1086), Value(3.0)}; invoke(t128157, NM(1066), SITE(86920), t128158, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128159 = a2_60309; ({ const Value t128160[] = {Value(1.0), made(SHAPE(229), {Value(1.8)})}; invoke(t128159, NM(581), SITE(86921), t128160, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w9363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46877
Value w9581(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_61007 = c.fn->held_()[0]; const Value a2_61011 = c.fn->held_()[1]; const Value x_61014 = c.fn->held_()[2]; const Value y_61015 = c.fn->held_()[3]; const double m3_61013 = num(c.fn->held_()[4]);   
return f1747(({ Obj* t130789 = object(2); copyInto(t130789, K_61007); t130789->put(NM(1015), self); Value{t130789}; }), a2_61011, x_61014, y_61015, m3_61013);
}
// X 46940
Value f9591(Value v_61041, Value x_61033, Value m3_61035, Value d_61038) { 
return add(x_61033, Value(((num(v_61041) * num(m3_61035)) * num(d_61038))));
}
Value w9591(const Call& c) { (void)c; const Value x_61033 = c.fn->held_()[0]; const Value m3_61035 = c.fn->held_()[1]; const Value d_61038 = c.fn->held_()[2]; return Value(f9591(c[0], x_61033, m3_61035, d_61038)); }
// puddle 47065
Value w9609(const Call& c) { Globals& G = *now_; (void)c;     Value K_61148 = c[0]; Value a2_61149 = c[1]; Value x_61150 = c[2]; Value y_61151 = c[3]; Value m3_61152 = c[4]; Value t_61153 = c[5]; 
double u_61154 = ({ Value t130996 = ({ const Value t130992[] = {Value((num(get(a2_61149, NM(153), SITE(89249))) / 4.0))}; call(G.clamp7_1536, undefined, t130992, uint32_t(1)); }); (num(t130996) * num(({ const Value t130993[] = {Value(((({ Value t130995 = ({ const Value t130994 = get(a2_61149, NM(1077), SITE(89250)); !t130994.none() ? t130994 : Value(1000000000.0); }); (num(t130995) - num(get(K_61148, NM(154), SITE(89251)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp7_1536, undefined, t130993, uint32_t(1)); }))); }); Value P15_61155 = ({ const Value t130997[] = {K_61148, a2_61149, x_61150, y_61151, m3_61152}; call(G.pen2_1554, undefined, t130997, uint32_t(5)); });
(void)({ const Value t130998 = P15_61155; ({ const Value t130999[] = {Value(0.0), Value(0.0), Value((num(({ const Value t131000 = get(a2_61149, NM(198), SITE(89252)); truthy(t131000) ? t131000 : Value(0.35); })) * u_61154)), Value(0.035), ({ const Value t131001 = K_61148; ({ const Value t131002[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t131001, NM(263), SITE(89253), t131002, uint32_t(2)); }); })}; invoke(t130998, NM(278), SITE(89254), t130999, uint32_t(5)); }); });
return undefined;
}
// hoist 48998
Value w9764(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_1790;
}
// tone3 49302
Value f9853(Value u_62122, bool fresh4_62040, Value D10_62042) { 
return ((fresh4_62040 || less(u_62122, Value(0.62), 0)) ? add(D10_62042, Value(({ double t133009 = ((1.0 - num(D10_62042)) * 0.7); (t133009 * (num(u_62122) / 0.62)); }))) : Value((less(u_62122, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_62122) - 0.62))) : (1.07 + (0.35 * (num(u_62122) - 0.8))))));
}
// function 49373
Value w9866(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_62019 = num(c.fn->held_()[0]); const Value someLane_62033 = c.fn->held_()[1]; const Value on13_62045 = c.fn->held_()[2]; const Value j_62015 = c.fn->held_()[3]; const Value line9_62026 = c.fn->held_()[4]; const double wide4_62137 = num(c.fn->held_()[5]); const Value w_62017 = c.fn->held_()[6]; const Value free4_62027 = c.fn->held_()[7]; const Value N8_62020 = c.fn->held_()[8]; const Value out10_62016 = c.fn->held_()[9];  Value h4_62196 = c[0]; 
double X02_62197 = (S03_62019 + ({ Value t133165 = ({ const Value t133164[] = {Value(0.0)}; call(h4_62196, undefined, t133164, uint32_t(1)); }); (num(t133165) * G.CELL7_1594); })); double l_62198 = (9.0 + (30.0 * Jpow(num(({ const Value t133166[] = {Value(1.0)}; call(h4_62196, undefined, t133166, uint32_t(1)); })), 1.3))); double c2_62199 = f9847(Value(X02_62197), ({ const Value t133167[] = {Value(2.0)}; call(h4_62196, undefined, t133167, uint32_t(1)); }), w_62017); double o0_62200 = (c2_62199 + (less(({ const Value t133171[] = {Value(3.0)}; call(h4_62196, undefined, t133171, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t133170 = (less(({ const Value t133168[] = {Value(4.0)}; call(h4_62196, undefined, t133168, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t133170 * (1.0 + (0.25 * num(({ const Value t133169[] = {Value(5.0)}; call(h4_62196, undefined, t133169, uint32_t(1)); }))))); })));
if (!truthy(f9854(Value(X02_62197), Value((X02_62197 + l_62198)), free4_62027, N8_62020))) {
return undefined;
}
Value p_62201 = Value(array());
double o_62202 = o0_62200;
{ double s2_62203 = 0.0;
for (; (s2_62203 <= l_62198); (void)(s2_62203 = ({ double t133177 = s2_62203; (t133177 + (1.6 + (1.4 * num(({ const Value t133172 = self; ({ const Value t133173[] = {Value(202.0), ({ double t133174 = (num(j_62015) * 8.0); add(Value(t133174), lengthOf(p_62201, SITE(90698))); }), ({ const Value t133175[] = {Value((num(({ const Value t133176[] = {Value(6.0)}; call(h4_62196, undefined, t133176, uint32_t(1)); })) * 999.0))}; call(G.floor4_1599, undefined, t133175, uint32_t(1)); })}; invoke(t133172, NM(203), SITE(90699), t133173, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t133179 = p_62201; ({ const Value t133180[] = {listed({Value((X02_62197 + s2_62203)), Value(o_62202)})}; invoke(t133179, NM(2), SITE(90700), t133180, uint32_t(1)); }); });
(void)(o_62202 = (o0_62200 + ({ double t133187 = (num(({ const Value t133181 = self; ({ const Value t133182[] = {Value(203.0), ({ double t133183 = (num(j_62015) * 8.0); add(Value(t133183), lengthOf(p_62201, SITE(90701))); }), ({ const Value t133184[] = {Value((num(({ const Value t133185[] = {Value(6.0)}; call(h4_62196, undefined, t133185, uint32_t(1)); })) * 999.0))}; call(G.floor4_1599, undefined, t133184, uint32_t(1)); })}; invoke(t133181, NM(203), SITE(90702), t133182, uint32_t(3)); }); })) - 0.5); (t133187 * (less(({ const Value t133186[] = {Value(3.0)}; call(h4_62196, undefined, t133186, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f9838(p_62201, Value(wide4_62137), Value(0.5), undefined, out10_62016);
return undefined;
}
// pits 49555
Value w9900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62407 = c[0]; Value b_62408 = c[1]; 
Value out10_62409 = Value(array());
{ Value j_62410 = ({ const Value t133501[] = {Value(({ double t133502 = (num(a2_62407) - 14.0); (t133502 / G.CELL7_1594); }))}; call(G.floor4_1599, undefined, t133501, uint32_t(1)); });
for (; ({ double t133504 = ({ Value t133503 = j_62410; (num(t133503) * G.CELL7_1594); }); less(Value(t133504), add(b_62408, Value(14.0)), 0); }); (j_62410 = Value((num(j_62410) + 1.0)))) {
for (Walk t133505(({ const Value t133506 = self; ({ const Value t133507[] = {j_62410}; invoke(t133506, NM(1151), SITE(90799), t133507, uint32_t(1)); }); })); t133505.next();) { Value m3_62411 = t133505.now();
if (truthy(({ const Value t133511 = ({ const Value t133509 = get(m3_62411, NM(402), SITE(90800)); !truthy(t133509) ? t133509 : Value(less(({ Value t133508 = get(get(m3_62411, NM(402), SITE(90801)), NM(78), SITE(90802)); add(t133508, get(get(m3_62411, NM(402), SITE(90803)), NM(59), SITE(90804))); }), a2_62407, 1)); }); !truthy(t133511) ? t133511 : Value(less(Value(({ Value t133510 = get(get(m3_62411, NM(402), SITE(90805)), NM(78), SITE(90806)); (num(t133510) - num(get(get(m3_62411, NM(402), SITE(90807)), NM(59), SITE(90808)))); })), b_62408, 0)); }))) {
(void)({ const Value t133512 = out10_62409; ({ const Value t133513[] = {get(m3_62411, NM(402), SITE(90809))}; invoke(t133512, NM(2), SITE(90810), t133513, uint32_t(1)); }); });
}
}
} }
return out10_62409;
}
// function 50789
Value w9987(const Call& c) { (void)c;     Value a2_63080 = c[0]; Value q2_63081 = c[1]; 
return Value(double(i32(num(({ double t134388 = (num(a2_63080) * 31.0); add(Value(t134388), ({ const Value t134386 = q2_63081; ({ const Value t134387[] = {Value(0.0)}; invoke(t134386, NM(172), SITE(90942), t134387, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// yard 52609
Value w10096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63649 = c[0]; Value i_63650 = c[1]; 
Value y_63651 = ({ const Value t136446 = get(self, NM(2996), SITE(92800)); ({ const Value t136447[] = {i_63650}; invoke(t136446, NM(197), SITE(92801), t136447, uint32_t(1)); }); });
if (({ Value t136448 = y_63651; !equal(t136448, ({ 0.0; undefined; })); })) {
return y_63651;
}
double G17_63652 = 620.0; Value S37_63653 = get(get(self, NM(4), SITE(92802)), NM(137), SITE(92803)); double X_63654 = (num(({ Value t136450 = add(i_63650, Value(0.15)); add(t136450, Value((0.7 * num(({ const Value t136449[] = {S37_63653, Value(1301.0), i_63650}; call(G.hash_260, undefined, t136449, uint32_t(3)); }))))); })) * G17_63652); Value p_63655 = ({ const Value t136451 = get(self, NM(4), SITE(92804)); ({ const Value t136452[] = {Value(X_63654), Value(12.0)}; invoke(t136451, NM(54), SITE(92805), t136452, uint32_t(2)); }); }); Value R5_63656 = ({ const Value t136454 = ({ Value t136453 = get(K_63649, NM(400), SITE(92806)); element(t136453, get(p_63655, NM(404), SITE(92807))); }); truthy(t136454) ? t136454 : Value(object()); }); bool far7_63657 = less(({ const Value t136455[] = {({ const Value t136456 = get(self, NM(4), SITE(92808)); ({ const Value t136457[] = {Value(X_63654)}; invoke(t136456, NM(147), SITE(92809), t136457, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t136455, uint32_t(1)); }), Value(41.0), 1); double z_63658 = (far7_63657 ? (62.0 + (6.0 * num(({ const Value t136458[] = {S37_63653, Value(1303.0), i_63650}; call(G.hash_260, undefined, t136458, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t136459[] = {S37_63653, Value(1303.0), i_63650}; call(G.hash_260, undefined, t136459, uint32_t(3)); })))));
(void)(y_63651 = null);
if (truthy(({ const bool t136463 = (((((((less(({ const Value t136460[] = {S37_63653, Value(1302.0), i_63650}; call(G.hash_260, undefined, t136460, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_63655, NM(482), SITE(92810)))) && !truthy(get(p_63655, NM(517), SITE(92811)))) && !truthy(get(p_63655, NM(130), SITE(92812)))) && !truthy(get(R5_63656, NM(488), SITE(92813)))) && !truthy(get(R5_63656, NM(444), SITE(92814)))) && !truthy(get(R5_63656, NM(130), SITE(92815)))) && less(get(p_63655, NM(42), SITE(92816)), Value(1500.0), 0)); !t136463 ? Value(t136463) : ({ const Value t136461 = K_63649; ({ const Value t136462[] = {Value(X_63654), Value(75.0)}; invoke(t136461, NM(332), SITE(92817), t136462, uint32_t(2)); }); }); }))) {
(void)(y_63651 = made(SHAPE(1619), {Value(X_63654), Value(z_63658), i_63650, ({ const Value t136464[] = {get(get(self, NM(4), SITE(92818)), NM(79), SITE(92819))}; call(G.LANDSCAPE_1742, undefined, t136464, uint32_t(1)); }), Value(function(w10097, "h", 1, {S37_63653, i_63650}, 2))}));
}
if (less(get(get(self, NM(2996), SITE(92820)), NM(198), SITE(92821)), Value(80.0), 1)) {
(void)({ const Value t136465 = get(self, NM(2996), SITE(92822)); invoke(t136465, NM(199), SITE(92823), nullptr, uint32_t(0)); });
}
(void)({ const Value t136466 = get(self, NM(2996), SITE(92824)); ({ const Value t136467[] = {i_63650, y_63651}; invoke(t136466, NM(200), SITE(92825), t136467, uint32_t(2)); }); });
return y_63651;
}
// pegboard 54684
Value w10269(const Call& c) { Globals& G = *now_; (void)c;     Value p_65053 = c[0]; Value t139439 = c[1]; if (t139439.undef()) t139439 = Value(object()); Value s2_65054 = t139439; 
(void)({ const Value t139440 = p_65053; ({ const Value t139441[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(7175)}; invoke(t139440, NM(158), SITE(95178), t139441, uint32_t(5)); }); });
if (less(get(p_65053, NM(164), SITE(95179)), Value(40.0), 1)) {
{ double a2_65055 = 0.06;
for (; (a2_65055 < 1.24); (void)(a2_65055 = (a2_65055 + 0.08))) {
{ double b_65056 = 0.06;
for (; (b_65056 < 0.76); (void)(b_65056 = (b_65056 + 0.08))) {
(void)({ const Value t139444 = p_65053; ({ const Value t139445[] = {Value(a2_65055), Value(b_65056), Value(0.012), Value(0.012), TX(7176), Value(0.0)}; invoke(t139444, NM(158), SITE(95180), t139445, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t139446 = G.SPAN_1797; ({ const Value t139447[] = {Value(function(w10270, "", 2, {s2_65054, p_65053}, 2))}; invoke(t139446, NM(21), SITE(95181), t139447, uint32_t(1)); }); });
(void)({ const Value t139448 = p_65053; ({ const Value t139449[] = {TX(7177), TX(7178), TX(1723), Value(0.02)}; invoke(t139448, NM(248), SITE(95182), t139449, uint32_t(4)); }); });
(void)({ const Value t139450 = p_65053; ({ const Value t139451[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_1767, Value(0.03)}; invoke(t139450, NM(204), SITE(95183), t139451, uint32_t(3)); }); });
(void)({ const Value t139452 = p_65053; ({ const Value t139453[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4142), Value(0.035)}; invoke(t139452, NM(204), SITE(95184), t139453, uint32_t(3)); }); });
(void)({ const Value t139454 = p_65053; ({ const Value t139455[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL3_1765, Value(0.014)}; invoke(t139454, NM(204), SITE(95185), t139455, uint32_t(3)); }); });
(void)({ const Value t139456 = p_65053; ({ const Value t139457[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(4045), Value(0.035)}; invoke(t139456, NM(204), SITE(95186), t139457, uint32_t(3)); }); });
(void)({ const Value t139458 = p_65053; ({ const Value t139459[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL3_1765, Value(0.014)}; invoke(t139458, NM(204), SITE(95187), t139459, uint32_t(3)); }); });
(void)({ const Value t139460 = p_65053; ({ const Value t139461[] = {TX(7179), Value(0.0), G.BLACK5_1770, Value(0.02)}; invoke(t139460, NM(248), SITE(95188), t139461, uint32_t(4)); }); });
(void)({ const Value t139462 = p_65053; ({ const Value t139463[] = {TX(7180), Value(0.0), G.STEEL3_1765, Value(0.018)}; invoke(t139462, NM(248), SITE(95189), t139463, uint32_t(4)); }); });
return undefined;
}
// function 54977
Value w10313(const Call& c) { (void)c;   const Value p_65196 = c.fn->held_()[0];  const Value t139928 = listOf(c[0]); Value a2_65197 = element(t139928, 0.0); Value r_65198 = element(t139928, 1.0); 
(void)({ const Value t139929 = p_65196; ({ const Value t139930[] = {a2_65197, Value((-num(r_65198))), Value(0.028), Value((num(r_65198) * 2.0)), TX(4114)}; invoke(t139929, NM(158), SITE(95455), t139930, uint32_t(5)); }); });
(void)({ const Value t139931 = p_65196; ({ const Value t139932[] = {listed({listed({add(a2_65197, Value(0.009)), Value((-num(r_65198)))}), listed({add(a2_65197, Value(0.009)), r_65198})}), TX(1723), Value(0.004)}; invoke(t139931, NM(204), SITE(95456), t139932, uint32_t(3)); }); });
(void)({ const Value t139933 = p_65196; ({ const Value t139934[] = {listed({listed({add(a2_65197, Value(0.019)), Value((-num(r_65198)))}), listed({add(a2_65197, Value(0.019)), r_65198})}), TX(1723), Value(0.004)}; invoke(t139933, NM(204), SITE(95457), t139934, uint32_t(3)); }); });
return undefined;
}
// function 55168
Value w10336(const Call& c) { (void)c;   const Value G17_65229 = c.fn->held_()[0]; const Value p_65228 = c.fn->held_()[1]; const Value hx7_65233 = c.fn->held_()[2]; const Value hy2_65234 = c.fn->held_()[3]; const double a2_65235 = num(c.fn->held_()[4]);  Value p3_65240 = c[0]; 
return f10333(Value(function(w10337, "", 1, {G17_65229}, 2)), p_65228, hx7_65233, hy2_65234, G17_65229, a2_65235);
}
// still 55320
Value w10364(const Call& c) { Globals& G = *now_; (void)c;     Value x_65329 = c[0]; Value V5_65330 = c[1]; Value P15_65331 = c[2]; Value s2_65332 = c[3]; 
const Value t140176 = V5_65330; needObject(t140176); Value k_65333 = get(t140176, NM(164), SITE(95597)); Value X_65334 = get(t140176, NM(114), SITE(95598)); Value g_65335 = get(t140176, NM(8), SITE(95599)); Value w_65336 = get(t140176, NM(4), SITE(95600)); Value h4_65337 = get(t140176, NM(203), SITE(95601)); Value B13_65338 = get(V5_65330, NM(119), SITE(95602)); Value R5_65339 = ({ const Value t140177[] = {Value(37.0)}; call(G.rng_1830, undefined, t140177, uint32_t(1)); }); Value p_65340 = ({ const Value t140178[] = {x_65329, k_65333}; construct(G.Pen2_1764, t140178, uint32_t(2)); }); double L3_65341 = (num(w_65336) / num(k_65333));
Value G17_65342 = ({ const Value t140179 = x_65329; ({ const Value t140180[] = {Value(0.0), Value(0.0), Value(0.0), B13_65338}; invoke(t140179, NM(295), SITE(95603), t140180, uint32_t(4)); }); });
(void)({ const Value t140181 = G17_65342; ({ const Value t140182[] = {Value(0.0), TX(7365)}; invoke(t140181, NM(45), SITE(95604), t140182, uint32_t(2)); }); });
(void)({ const Value t140183 = G17_65342; ({ const Value t140184[] = {Value(1.0), TX(7366)}; invoke(t140183, NM(45), SITE(95605), t140184, uint32_t(2)); }); });
(void)({ const Value t140185 = G17_65342; set(x_65329, NM(27), t140185, SITE(95606)); t140185; });
(void)({ const Value t140186 = x_65329; ({ const Value t140187[] = {Value(0.0), Value(0.0), w_65336, B13_65338}; invoke(t140186, NM(46), SITE(95607), t140187, uint32_t(4)); }); });
(void)({ const Value t140188 = p_65340; ({ const Value t140189[] = {Value(0.0), B13_65338, Value(function(w10365, "", 1, {Value(L3_65341), R5_65339}, 2))}; invoke(t140188, NM(54), SITE(95608), t140189, uint32_t(3)); }); });
(void)(G17_65342 = ({ const Value t140190 = x_65329; ({ const Value t140191[] = {Value(0.0), B13_65338, Value(0.0), g_65335}; invoke(t140190, NM(295), SITE(95609), t140191, uint32_t(4)); }); }));
(void)({ const Value t140192 = G17_65342; ({ const Value t140193[] = {Value(0.0), TX(7367)}; invoke(t140192, NM(45), SITE(95610), t140193, uint32_t(2)); }); });
(void)({ const Value t140194 = G17_65342; ({ const Value t140195[] = {Value(1.0), TX(7368)}; invoke(t140194, NM(45), SITE(95611), t140195, uint32_t(2)); }); });
(void)({ const Value t140196 = G17_65342; set(x_65329, NM(27), t140196, SITE(95612)); t140196; });
(void)({ const Value t140197 = x_65329; ({ const Value t140198[] = {Value(0.0), B13_65338, w_65336, Value((num(h4_65337) - num(B13_65338)))}; invoke(t140197, NM(46), SITE(95613), t140198, uint32_t(4)); }); });
{ double n3_65350 = 0.0;
for (; (n3_65350 < (L3_65341 * 110.0)); (n3_65350 = (n3_65350 + 1.0))) {
{
(void)({ const Value t140200 = (less(call(R5_65339, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(7369) : TX(7370)); set(x_65329, NM(27), t140200, SITE(95614)); t140200; });
(void)({ const Value t140201 = x_65329; ({ const Value t140202[] = {Value((num(call(R5_65339, undefined, nullptr, uint32_t(0))) * num(w_65336))), add(B13_65338, Value(({ Value t140203 = call(R5_65339, undefined, nullptr, uint32_t(0)); (num(t140203) * (num(h4_65337) - num(B13_65338))); }))), Value(2.0), Value(1.4)}; invoke(t140201, NM(46), SITE(95615), t140202, uint32_t(4)); }); });
}
} }
(void)({ const Value t140204 = TX(7371); set(x_65329, NM(179), t140204, SITE(95616)); t140204; });
for (Walk t140205(listed({Value(0.2), Value(0.04)})); t140205.next();) { Value y_65351 = t140205.now();
{
(void)({ const double t140206 = (0.1 * num(k_65333)); set(x_65329, NM(183), Value(t140206), SITE(95617)); t140206; });
(void)({ const Value t140207 = x_65329; invoke(t140207, NM(180), SITE(95618), nullptr, uint32_t(0)); });
(void)({ const Value t140208 = x_65329; ({ const Value t140209[] = {Value(0.0), Value((num(g_65335) - (num(y_65351) * num(k_65333))))}; invoke(t140208, NM(187), SITE(95619), t140209, uint32_t(2)); }); });
(void)({ const Value t140210 = x_65329; ({ const Value t140211[] = {({ const Value t140212[] = {Value((num(get(P15_65331, NM(367), SITE(95620))) - 0.5))}; call(X_65334, undefined, t140212, uint32_t(1)); }), Value((num(g_65335) - (num(y_65351) * num(k_65333))))}; invoke(t140210, NM(186), SITE(95621), t140211, uint32_t(2)); }); });
(void)({ const Value t140213 = x_65329; invoke(t140213, NM(184), SITE(95622), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 64537
Value w10716(const Call& c) { Globals& G = *now_; (void)c;     const Value t144762 = listOf(c[0]); Value k_67356 = element(t144762, 0.0); Value f3_67357 = element(t144762, 1.0); 
return listed({k_67356, (truthy(({ const Value t144764 = G.FLOAT_2110; ({ const Value t144765[] = {k_67356}; invoke(t144764, NM(306), SITE(98425), t144765, uint32_t(1)); }); })) ? f3_67357 : ({ const Value t144763[] = {f3_67357}; call(G.ashore_2111, undefined, t144763, uint32_t(1)); }))});
}
// warm5 64541
Value w10717(const Call& c) { (void)c;     Value e_67358 = c[0]; 
return Value(less(get(e_67358, NM(358), SITE(98426)), Value(0.25), 0));
}
// kerbstones 65179
Value w10786(const Call& c) { Globals& G = *now_; (void)c;     Value K_67628 = c[0]; Value q2_67629 = c[1]; Value T5_67630 = c[2]; 
Value P15_67631 = f139(K_67628, T5_67630, undefined);
{ double e_67632 = 0.0;
for (; (e_67632 < 12.0); (e_67632 = (e_67632 + 1.0))) {
{
const Value t145281 = listOf(({ const Value t145278 = T5_67630; ({ const Value t145279[] = {({ Value t145280 = get(q2_67629, NM(78), SITE(98752)); add(t145280, Value(((e_67632 - 5.5) * 3.2))); })}; invoke(t145278, NM(54), SITE(98753), t145279, uint32_t(1)); }); })); Value x_67633 = element(t145281, 0.0); Value y_67634 = element(t145281, 1.0); Value Q6_67635 = f139(K_67628, ({ Obj* t145282 = object(3); copyInto(t145282, T5_67630); t145282->put(NM(7), x_67633); t145282->put(NM(8), y_67634); Value{t145282}; }), undefined); double h4_67636 = (0.75 + (0.2 * num(({ const Value t145283[] = {get(q2_67629, NM(141), SITE(98754)), Value(e_67632)}; call(G.hash_260, undefined, t145283, uint32_t(2)); }))));
(void)({ const Value t145284 = Q6_67635; ({ const Value t145285[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_67636 * 0.8))}), listed({Value((-0.1)), Value(h4_67636)}), listed({Value(0.12), Value((h4_67636 * 0.98))}), listed({Value(0.22), Value((h4_67636 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t145284, NM(275), SITE(98755), t145285, uint32_t(2)); }); });
if (less(get(K_67628, NM(358), SITE(98756)), Value(0.3), 1)) {
(void)({ const Value t145286 = Q6_67635; ({ const Value t145287[] = {Value((-0.2)), Value((h4_67636 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t145286, NM(113), SITE(98757), t145287, uint32_t(6)); }); });
}
}
} }
(void)({ P15_67631; undefined; });
return undefined;
}
// flock 65206
Value w10790(const Call& c) { Globals& G = *now_; (void)c;     Value K_67649 = c[0]; Value q2_67650 = c[1]; Value T5_67651 = c[2]; 
if (!truthy(({ const Value t145308[] = {K_67649}; call(G.out4_2129, undefined, t145308, uint32_t(1)); }))) {
return undefined;
}
Value g_67652 = ({ const Value t145309[] = {K_67649, Value(40.0), Value(0.35), Value((num(({ const Value t145310 = T5_67651; ({ const Value t145311[] = {Value(1.0)}; invoke(t145310, NM(158), SITE(98768), t145311, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t145309, uint32_t(4)); });
{ double e_67653 = 0.0;
for (; (e_67653 < 16.0); (e_67653 = (e_67653 + 1.0))) {
(void)({ const Value t145313 = K_67649; ({ const Value t145314[] = {TX(1564), Value(({ Value t145319 = ({ Value t145315 = get(q2_67650, NM(78), SITE(98769)); add(t145315, get(g_67652, NM(7), SITE(98770))); }); (num(t145319) - ({ Value t145318 = get(g_67652, NM(145), SITE(98771)); (num(t145318) * ({ double t145317 = (2.0 + (e_67653 * 0.95)); (t145317 + (0.5 * num(({ const Value t145316[] = {get(q2_67650, NM(141), SITE(98772)), Value(e_67653)}; call(G.hash_260, undefined, t145316, uint32_t(2)); })))); })); })); })), get(q2_67650, NM(139), SITE(98773)), made(SHAPE(1671), {get(g_67652, NM(145), SITE(98774)), Value(({ double t145320 = (num(get(g_67652, NM(111), SITE(98775))) * 3.0); (t145320 + (e_67653 * 1.7)); })), ((Jmod(e_67653, 5.0) == 0.0) ? TX(2117) : TX(1365))})}; invoke(t145313, NM(1087), SITE(98776), t145314, uint32_t(4)); }); });
} }
(void)({ const Value t145321[] = {K_67649, q2_67650, ({ Value t145322 = get(g_67652, NM(7), SITE(98777)); add(t145322, Value((num(get(g_67652, NM(145), SITE(98778))) * 1.6))); }), made(SHAPE(1672), {Value((num(get(g_67652, NM(111), SITE(98779))) * 4.4)), get(g_67652, NM(145), SITE(98780)), TX(1266), Value(2.0), TX(1472)})}; call(G.one3_2132, undefined, t145321, uint32_t(4)); });
(void)({ const Value t145323 = K_67649; ({ const Value t145324[] = {TX(841), Value(({ Value t145326 = ({ Value t145325 = get(q2_67650, NM(78), SITE(98781)); add(t145325, get(g_67652, NM(7), SITE(98782))); }); (num(t145326) - (num(get(g_67652, NM(145), SITE(98783))) * 19.5)); })), get(q2_67650, NM(139), SITE(98784)), made(SHAPE(427), {get(g_67652, NM(145), SITE(98785)), Value((num(get(g_67652, NM(111), SITE(98786))) * 5.0)), TX(1901), Value((num(get(K_67649, NM(154), SITE(98787))) * 5.0))})}; invoke(t145323, NM(1087), SITE(98788), t145324, uint32_t(4)); }); });
return undefined;
}
// snowbar 65258
Value w10795(const Call& c) { Globals& G = *now_; (void)c;     Value K_67681 = c[0]; Value q2_67682 = c[1]; Value T5_67683 = c[2]; 
Value P15_67684 = f139(K_67681, T5_67683, undefined);
(void)({ const Value t145405 = P15_67684; ({ const Value t145406[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t145405, NM(275), SITE(98842), t145406, uint32_t(2)); }); });
(void)({ const Value t145407 = P15_67684; ({ const Value t145408[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P15_67684, NM(269), SITE(98843)), Value(1.2)}; invoke(t145407, NM(276), SITE(98844), t145408, uint32_t(3)); }); });
(void)({ const Value t145409 = P15_67684; ({ const Value t145410[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t145409, NM(113), SITE(98845), t145410, uint32_t(5)); }); });
if ((less(get(get(K_67681, NM(151), SITE(98846)), NM(134), SITE(98847)), Value(0.4), 0) && less(get(get(K_67681, NM(192), SITE(98848)), NM(378), SITE(98849)), Value((-16.0)), 1))) {
{ double e_67685 = 0.0;
for (; (e_67685 < 7.0); (e_67685 = (e_67685 + 1.0))) {
(void)({ const Value t145412[] = {K_67681, q2_67682, Value(((-5.0) + (e_67685 * 1.6))), made(SHAPE(1673), {Value((truthy(double(i32(e_67685) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t145413 = (num(get(K_67681, NM(154), SITE(98850))) * 3.0); (t145413 + (e_67685 * 2.0)); })) > 0.7) ? TX(1291) : TX(70)), (truthy(double(i32(e_67685) & i32(1.0))) ? TX(949) : ({ 0.0; undefined; })), Value((truthy(({ const Value t145414[] = {K_67681}; call(G.snowy3_2131, undefined, t145414, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t145415 = listed({TX(6706), TX(7517), TX(6746)}); element(t145415, Jmod(e_67685, 3.0)); })}), Value(e_67685)}; call(G.one3_2132, undefined, t145412, uint32_t(5)); });
} }
}
{ double e_67686 = 0.0;
for (; (e_67686 <= 8.0); (e_67686 = (e_67686 + 1.0))) {
(void)({ const Value t145417 = P15_67684; ({ const Value t145418[] = {Value(((-4.0) + e_67686)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t145417, NM(287), SITE(98851), t145418, uint32_t(6)); }); });
} }
(void)({ const Value t145419 = P15_67684; ({ const Value t145420[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM4_460, Value(0.25), Value(0.5)}; invoke(t145419, NM(289), SITE(98852), t145420, uint32_t(6)); }); });
return undefined;
}
// snow 65319
Value w10806(const Call& c) { (void)c;     Value d_67723 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_67723) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// near5 65728
Value w10834(const Call& c) { (void)c;     Value K_67800 = c[0]; 
return Value(function(w10835, "", 1, {K_67800}, 2));
}
// many 65820
Value w10852(const Call& c) { (void)c;     Value l_67882 = c[0]; 
return ({ const Value t145851 = global(NM(51), SITE(99112)); ({ const Value t145852[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(513), {l_67882})}; invoke(t145851, NM(454), SITE(99113), t145852, uint32_t(2)); }); });
}
// sagebush 65901
Value w10863(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67956 = c[0]; 
Value m3_67957 = Value(array()); double n3_67958 = (4.0 + double(i32((num(({ const Value t145926[] = {s2_67956, Value(70.0)}; call(G.hash_260, undefined, t145926, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_67959 = 0.0;
for (; (i_67959 < n3_67958); (i_67959 = (i_67959 + 1.0))) {
{
double u_67960 = ((((i_67959 + 0.5) / n3_67958) * 2.0) - 1.0); double r_67961 = ((0.22 + (0.11 * num(({ const Value t145928[] = {s2_67956, Value(71.0), Value(i_67959)}; call(G.hash_260, undefined, t145928, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_67960)))); double x_67962 = (u_67960 * 0.6);
(void)({ const Value t145929 = m3_67957; ({ const Value t145930[] = {({ const Value t145931[] = {Value(0.0), Value(0.0), Value((x_67962 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2173, undefined, t145931, uint32_t(6)); })}; invoke(t145929, NM(2), SITE(99129), t145930, uint32_t(1)); }); });
(void)({ const Value t145932 = m3_67957; ({ const Value t145933[] = {({ const Value t145934[] = {add(s2_67956, Value(i_67959)), Value(x_67962), Value(((0.32 + ((0.24 * (1.0 - (u_67960 * u_67960))) * num(({ const Value t145935[] = {s2_67956, Value(72.0), Value(i_67959)}; call(G.hash_260, undefined, t145935, uint32_t(3)); })))) + (0.12 * (1.0 - std::fabs(u_67960))))), Value(r_67961), Value(17.0)}; call(G.head3_2180, undefined, t145934, uint32_t(5)); }), ({ const Value t145936[] = {add(add(s2_67956, Value(i_67959)), Value(9.0)), Value(((x_67962 * 0.8) + 0.1)), Value(0.2), Value((r_67961 * 0.8)), Value(13.0)}; call(G.head3_2180, undefined, t145936, uint32_t(5)); })}; invoke(t145932, NM(2), SITE(99130), t145933, uint32_t(2)); }); });
}
} }
return ({ const Value t145937[] = {({ const Value t145938[] = {m3_67957}; call(G.many_2171, undefined, t145938, uint32_t(1)); }), Value(0.85)}; call(G.low3_2172, undefined, t145937, uint32_t(2)); });
}
// function 66308
Value w10882(const Call& c) { (void)c;   const Value K_68003 = c.fn->held_()[0]; const Value z_68005 = c.fn->held_()[1];  Value X_68011 = c[0]; 
return ({ const Value t146013 = get(K_68003, NM(79), SITE(99154)); ({ const Value t146014[] = {X_68011, z_68005}; invoke(t146013, NM(54), SITE(99155), t146014, uint32_t(2)); }); });
}
// cross 67111
Value w10963(const Call& c) { Globals& G = *now_; (void)c;     Value K_68525 = c[0]; Value q2_68526 = c[1]; Value T5_68527 = c[2]; 
Value P15_68528 = ({ const Value t147817[] = {K_68525, q2_68526, T5_68527}; call(G.straight_2202, undefined, t147817, uint32_t(3)); }); Value w_68529 = ({ const Value t147818 = T5_68527; ({ const Value t147819[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t147818, NM(182), SITE(100333), t147819, uint32_t(1)); }); });
(void)({ const Value t147820 = P15_68528; ({ const Value t147821[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_68529}; invoke(t147820, NM(113), SITE(100334), t147821, uint32_t(5)); }); });
(void)({ const Value t147822 = P15_68528; ({ const Value t147823[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_68529}; invoke(t147822, NM(113), SITE(100335), t147823, uint32_t(5)); }); });
for (Walk t147824(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t147824.next();) { const Value t147825 = listOf(t147824.now()); Value a2_68530 = element(t147825, 0.0); Value b_68531 = element(t147825, 1.0); Value col_68532 = element(t147825, 2.0);
(void)({ const Value t147826 = P15_68528; ({ const Value t147827[] = {a2_68530, b_68531, Value(0.07), ({ const Value t147828 = T5_68527; ({ const Value t147829[] = {col_68532}; invoke(t147828, NM(182), SITE(100336), t147829, uint32_t(1)); }); })}; invoke(t147826, NM(262), SITE(100337), t147827, uint32_t(4)); }); });
}
return undefined;
}
// rooms 68012
Value w11043(const Call& c) { Globals& G = *now_; (void)c;     Value K_68928 = c[0]; Value P15_68929 = c[1]; Value a2_68930 = c[2]; Value b_68931 = c[3]; Value w_68932 = c[4]; Value h4_68933 = c[5]; Value s2_68934 = c[6]; 
if (less(get(get(K_68928, NM(192), SITE(100782)), NM(224), SITE(100783)), Value(0.02), 0)) {
return undefined;
}
Value nx_68935 = ({ const Value t148652[] = {Value(Jround((num(w_68932) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_256, undefined, t148652, uint32_t(3)); }); Value ny_68936 = ({ const Value t148653[] = {Value(Jround((num(h4_68933) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_256, undefined, t148653, uint32_t(3)); });
(void)({ const Value t148654 = P15_68929; ({ const Value t148655[] = {add(a2_68930, Value(1.4)), add(b_68931, Value(2.0)), nx_68935, ny_68936, Value(((num(w_68932) - 2.0) / num(nx_68935))), Value(((num(h4_68933) - 2.0) / num(ny_68936))), Value(Jmax(1.4, ((num(w_68932) / num(nx_68935)) * 0.5))), Value(Jmax(1.4, ((num(h4_68933) / num(ny_68936)) * 0.4))), s2_68934, made(SHAPE(1293), {Value(0.6)})}; invoke(t148654, NM(284), SITE(100784), t148655, uint32_t(10)); }); });
return undefined;
}
// function 68126
Value w11050(const Call& c) { (void)c;   const Value q2_68962 = c.fn->held_()[0];  Value o_68965 = c[0]; 
return Value(((std::fabs(({ Value t148709 = get(o_68965, NM(78), SITE(100827)); (num(t148709) - num(get(q2_68962, NM(78), SITE(100828)))); })) < 170.0) || ({ Value t148710 = get(o_68965, NM(116), SITE(100829)); equal(t148710, get(q2_68962, NM(116), SITE(100830))); })));
}
// rise 69375
double f11120(Value d_69147, double L3_69139, double R5_69140) { 
double a2_69148 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_69147)) - 105.0) / ((L3_69139 + R5_69140) - 105.0))));
return (5.0 + (((30.0 * a2_69148) * a2_69148) * (3.0 - (2.0 * a2_69148))));
}
// fountains 69852
Value w11175(const Call& c) { Globals& G = *now_; (void)c;     Value K_69491 = c[0]; Value i_69492 = c[1]; Value T5_69493 = c[2]; 
Value P15_69494 = ({ const Value t149803[] = {K_69491, T5_69493}; call(G.kit3_2317, undefined, t149803, uint32_t(2)); }); Value c2_69495 = get(K_69491, NM(160), SITE(101474)); Value d_69496 = get(get(K_69491, NM(192), SITE(101475)), NM(224), SITE(101476)); Value t_69497 = get(K_69491, NM(154), SITE(101477)); double on13_69498 = (0.35 + (0.65 * num(({ const Value t149804[] = {Value(std::sin(num(({ double t149805 = (num(t_69497) * 0.05); add(Value(t149805), get(i_69492, NM(137), SITE(101478))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_259, undefined, t149804, uint32_t(3)); }))));
(void)({ const Value t149806 = P15_69494; ({ const Value t149807[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t149806, NM(113), SITE(101479), t149807, uint32_t(5)); }); });
(void)({ const Value t149808 = P15_69494; ({ const Value t149809[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t149810 = K_69491; ({ const Value t149811[] = {({ const Value t149812 = K_69491; ({ const Value t149813[] = {get(get(K_69491, NM(192), SITE(101480)), NM(303), SITE(101481)), get(get(K_69491, NM(192), SITE(101482)), NM(79), SITE(101483)), Value(0.5)}; invoke(t149812, NM(264), SITE(101484), t149813, uint32_t(3)); }); })}; invoke(t149810, NM(263), SITE(101485), t149811, uint32_t(1)); }); }), Value(false)}; invoke(t149808, NM(275), SITE(101486), t149809, uint32_t(3)); }); });
Value water5_69499 = ({ const Value t149814 = K_69491; ({ const Value t149815[] = {get(get(K_69491, NM(192), SITE(101487)), NM(79), SITE(101488)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_69491, NM(192), SITE(101489)), NM(293), SITE(101490))))))}; invoke(t149814, NM(264), SITE(101491), t149815, uint32_t(3)); }); }); Value l_69500 = Value(array()); Value g_69501 = Value(array());
{ double e_69506 = 0.0;
for (; (e_69506 < 26.0); (e_69506 = (e_69506 + 1.0))) {
{
double a2_69507 = ((-38.0) + (e_69506 * 3.04)); double h4_69508 = f11176(e_69506, on13_69498, t_69497); double lean5_69509 = (2.4 * std::sin(({ double t149817 = (num(t_69497) * 0.5); (t149817 + (e_69506 * 0.3)); })));
(void)({ const Value t149818 = l_69500; ({ const Value t149819[] = {listed({listed({Value(a2_69507), Value(0.9)}), listed({Value((a2_69507 + (lean5_69509 * 0.4))), Value((h4_69508 * 0.7))}), listed({Value((a2_69507 + lean5_69509)), Value(h4_69508)})})}; invoke(t149818, NM(2), SITE(101492), t149819, uint32_t(1)); }); });
(void)({ const Value t149820 = g_69501; ({ const Value t149821[] = {listed({Value((a2_69507 + lean5_69509)), Value(h4_69508), Value(e_69506)})}; invoke(t149820, NM(2), SITE(101493), t149821, uint32_t(1)); }); });
}
} }

{ Box* e_69512 = box(Value(0.0));
for (bool t149822 = false;; t149822 = true) { if (t149822) { e_69512 = box(e_69512->v); (e_69512->v = Value((num(e_69512->v) + 1.0)));
 } if (!less(e_69512->v, Value(6.0), 0)) break;
{
Value q2_69513 = (less(d_69496, Value(0.02), 1) ? ({ const Value t149823 = l_69500; ({ const Value t149824[] = {Value(function(w11179, "", 1, {Value(reinterpret_cast<uint64_t>(e_69512), 0)}, 2))}; invoke(t149823, NM(53), SITE(101494), t149824, uint32_t(1)); }); }) : (truthy(e_69512->v) ? Value(array()) : l_69500));
if (!truthy(lengthOf(q2_69513, SITE(101495)))) {
continue;
}
Value col_69514 = (less(d_69496, Value(0.02), 1) ? f11177(e_69512->v, K_69491, water5_69499, d_69496) : water5_69499);
(void)({ const Value t149825 = P15_69494; ({ const Value t149826[] = {q2_69513, ({ const Value t149827 = K_69491; ({ const Value t149828[] = {col_69514, Value((0.22 + (0.1 * num(d_69496))))}; invoke(t149827, NM(263), SITE(101496), t149828, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P15_69494, NM(265), SITE(101497))))))}; invoke(t149825, NM(276), SITE(101498), t149826, uint32_t(3)); }); });
(void)({ const Value t149829 = P15_69494; ({ const Value t149830[] = {q2_69513, ({ const Value t149831 = K_69491; ({ const Value t149832[] = {col_69514, Value((0.5 + (0.2 * num(d_69496))))}; invoke(t149831, NM(263), SITE(101499), t149832, uint32_t(2)); }); }), Value(1.4)}; invoke(t149829, NM(276), SITE(101500), t149830, uint32_t(3)); }); });
}
} }
for (Walk t149833(g_69501); t149833.next();) { const Value t149834 = listOf(t149833.now()); Value a2_69516 = element(t149834, 0.0); Value h4_69517 = element(t149834, 1.0); Value e_69518 = element(t149834, 2.0);
(void)({ Value t149840 = ({ const Value t149835 = P15_69494; ({ const Value t149836[] = {a2_69516}; invoke(t149835, NM(114), SITE(101501), t149836, uint32_t(1)); }); }); Value t149841 = ({ const Value t149837 = P15_69494; ({ const Value t149838[] = {h4_69517}; invoke(t149837, NM(271), SITE(101502), t149838, uint32_t(1)); }); }); double t149842 = ({ double t149839 = (0.7 + (num(h4_69517) * 0.07)); (t149839 * num(get(P15_69494, NM(265), SITE(101503)))); }); f69(c2_69495, t149840, t149841, t149842, (less(d_69496, Value(0.02), 1) ? f11177(f11178(a2_69516), K_69491, water5_69499, d_69496) : water5_69499), Value(0.3), e_69518); });
}
if (less(d_69496, Value(0.02), 1)) {
{ double e_69519 = 0.0;
for (; (e_69519 < 6.0); (e_69519 = (e_69519 + 1.0))) {
(void)({ const Value t149844 = P15_69494; ({ const Value t149845[] = {Value(((-32.0) + (e_69519 * 13.0))), Value(4.0), Value(11.0), ({ const Value t149846[] = {K_69491, Value((e_69519 + 1.0)), Value(15.0)}; call(G.hue2_2251, undefined, t149846, uint32_t(3)); }), Value(0.3)}; invoke(t149844, NM(289), SITE(101504), t149845, uint32_t(5)); }); });
} }
}
(void)({ const Value t149847[] = {K_69491, i_69492, Value((num(get(i_69492, NM(139), SITE(101505))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(235), {Value(1.0), TX(950)})}), listed({Value((-12.0)), made(SHAPE(231), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(231), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(4), {TX(1291), Value(1.0)})}), listed({Value(16.0), made(SHAPE(231), {Value((-1.0))})})})}; call(G.people3_2323, undefined, t149847, uint32_t(4)); });
return undefined;
}
// roofbags 73901
Value w11580(const Call& c) { Globals& G = *now_; (void)c;     Value c2_71722 = c[0]; Value a2_71723 = c[1]; Value b_71724 = c[2]; Value y_71725 = c[3]; 
Value x_71726 = a2_71723;
{ double i_71727 = 0.0;
for (; ({ Value t155259 = x_71726; less(t155259, Value((num(b_71724) - 0.3)), 0); }); (i_71727 = (i_71727 + 1.0))) {
{
double w_71728 = (0.42 + (0.4 * num(({ const Value t155260[] = {Value(i_71727), Value(5.0)}; call(G.hash_260, undefined, t155260, uint32_t(2)); })))); double h4_71729 = (0.26 + (0.34 * num(({ const Value t155261[] = {Value(i_71727), Value(6.0)}; call(G.hash_260, undefined, t155261, uint32_t(2)); }))));
(void)({ const Value t155262 = c2_71722; ({ const Value t155263[] = {x_71726, add(y_71725, Value(0.05)), Value(Jmin(w_71728, (num(b_71724) - num(x_71726)))), Value(h4_71729)}; invoke(t155262, NM(245), SITE(104725), t155263, uint32_t(4)); }); });
if (less(({ const Value t155264[] = {Value(i_71727), Value(7.0)}; call(G.hash_260, undefined, t155264, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t155265 = c2_71722; ({ const Value t155266[] = {add(x_71726, Value(0.06)), add(add(y_71725, Value(0.05)), Value(h4_71729)), Value((w_71728 * 0.6)), Value(0.2)}; invoke(t155265, NM(245), SITE(104726), t155266, uint32_t(4)); }); });
}
(void)(x_71726 = add(x_71726, Value((w_71728 + 0.03))));
}
} }
(void)({ const Value t155267 = c2_71722; ({ const Value t155268[] = {a2_71723, add(y_71725, Value(0.05))}; invoke(t155267, NM(187), SITE(104727), t155268, uint32_t(2)); }); });
(void)({ const Value t155269 = c2_71722; ({ const Value t155270[] = {b_71724, add(y_71725, Value(0.05))}; invoke(t155269, NM(186), SITE(104728), t155270, uint32_t(2)); }); });
return Value(true);
}
// tailor 74389
Value w11670(const Call& c) { Globals& G = *now_; (void)c;     Value K_72135 = c[0]; Value q2_72136 = c[1]; Value T5_72137 = c[2]; 
Value P15_72138 = ({ const Value t156226[] = {K_72135, q2_72136, T5_72137}; call(G.straight2_2436, undefined, t156226, uint32_t(3)); });
(void)({ const Value t156227[] = {K_72135, P15_72138, Value(0.0), Value(3.4), Value(2.2), ({ const Value t156228 = T5_72137; ({ const Value t156229[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t156228, NM(182), SITE(105332), t156229, uint32_t(1)); }); })}; call(G.shade4_2446, undefined, t156227, uint32_t(6)); });
(void)({ const Value t156230 = P15_72138; ({ const Value t156231[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T5_72137, NM(269), SITE(105333)), Value(0.9)}; invoke(t156230, NM(276), SITE(105334), t156231, uint32_t(3)); }); });
{ Box* e_72139 = box(Value(0.0));
for (bool t156232 = false;; t156232 = true) { if (t156232) { e_72139 = box(e_72139->v); (e_72139->v = Value((num(e_72139->v) + 1.0)));
 } if (!less(e_72139->v, Value(4.0), 0)) break;
{
double a2_72140 = ((-1.5) + (num(e_72139->v) * 0.8)); Value col_72141 = ({ const Value t156233 = T5_72137; ({ const Value t156234[] = {({ const Value t156235 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t156236[] = {Value(function(w11671, "", 1, {q2_72136, Value(reinterpret_cast<uint64_t>(e_72139), 0)}, 2))}; invoke(t156235, NM(16), SITE(105335), t156236, uint32_t(1)); }); })}; invoke(t156233, NM(182), SITE(105336), t156234, uint32_t(1)); }); });
(void)({ const Value t156237 = P15_72138; ({ const Value t156238[] = {listed({listed({Value(a2_72140), Value(1.84)}), listed({Value((a2_72140 - 0.12)), Value(1.6)}), listed({Value((a2_72140 + 0.02)), Value(1.55)}), listed({Value((a2_72140 - 0.08)), Value(0.95)}), listed({Value((a2_72140 + 0.5)), Value(0.95)}), listed({Value((a2_72140 + 0.4)), Value(1.55)}), listed({Value((a2_72140 + 0.54)), Value(1.6)}), listed({Value((a2_72140 + 0.42)), Value(1.84)})}), col_72141}; invoke(t156237, NM(275), SITE(105337), t156238, uint32_t(2)); }); });
}
} }
(void)({ const Value t156239[] = {K_72135, P15_72138, T5_72137, Value(0.5), Value(1.2), ({ const Value t156240 = T5_72137; ({ const Value t156241[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t156240, NM(182), SITE(105338), t156241, uint32_t(1)); }); })}; call(G.table6_2445, undefined, t156239, uint32_t(6)); });
(void)({ const Value t156242 = P15_72138; ({ const Value t156243[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t156244 = T5_72137; ({ const Value t156245[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t156244, NM(182), SITE(105339), t156245, uint32_t(1)); }); })}; invoke(t156242, NM(275), SITE(105340), t156243, uint32_t(2)); }); });
(void)({ const Value t156246 = P15_72138; ({ const Value t156247[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t156248 = T5_72137; ({ const Value t156249[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t156248, NM(182), SITE(105341), t156249, uint32_t(1)); }); }), Value(true)}; invoke(t156246, NM(262), SITE(105342), t156247, uint32_t(5)); }); });
(void)({ const Value t156250 = K_72135; ({ const Value t156251[] = {Value((num(get(q2_72136, NM(78), SITE(105343))) - 0.5)), get(q2_72136, NM(139), SITE(105344)), ({ Obj* t156252 = object(3); copyInto(t156252, ({ const Value t156253 = K_72135; ({ const Value t156254[] = {get(q2_72136, NM(141), SITE(105345))}; invoke(t156253, NM(379), SITE(105346), t156254, uint32_t(1)); }); })); t156252->put(NM(144), TX(1197)); t156252->put(NM(718), TX(1375)); Value{t156252}; })}; invoke(t156250, NM(157), SITE(105347), t156251, uint32_t(3)); }); });
return undefined;
}
// dome3 75181
Value f11756(double x_72638, double y_72639, double r_72640, Value P15_72631, Value g_72633) { 
Value l_72641 = Value(array());
{ double e_72642 = 0.0;
for (; (e_72642 <= 12.0); (e_72642 = (e_72642 + 1.0))) {
{
double a2_72643 = (M_PI * (1.0 - (e_72642 / 12.0)));
(void)({ const Value t157856 = l_72641; ({ const Value t157857[] = {listed({Value((x_72638 + ((std::cos(a2_72643) * r_72640) * (1.0 + ((0.12 * std::sin((a2_72643 * 2.0))) * Jsign(std::cos(a2_72643))))))), Value(((y_72639 + ((std::sin(a2_72643) * r_72640) * 1.1)) + ((e_72642 == 6.0) ? (r_72640 * 0.3) : 0.0)))})}; invoke(t157856, NM(2), SITE(106466), t157857, uint32_t(1)); }); });
}
} }
(void)({ const Value t157858 = P15_72631; ({ const Value t157859[] = {l_72641, g_72633}; invoke(t157858, NM(275), SITE(106467), t157859, uint32_t(2)); }); });
return undefined;
}
// function 76071
Value w11832(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72952 = c.fn->held_()[0];   
(void)f2826(S37_72952, 0.0, 2.22, 3.8, 6.0, G.KITENGE_2490, 0.86);
(void)f2826(S37_72952, 0.0, 1.28, 3.8, 7.0, ({ const Value t158756 = ({ const Value t158755 = G.KITENGE_2490; invoke(t158755, NM(232), SITE(107008), nullptr, uint32_t(0)); }); invoke(t158756, NM(222), SITE(107009), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// fern 76781
Value w11924(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73354 = c[0]; 
Value m3_73355 = Value(array());
{ double i_73356 = 0.0;
for (; (i_73356 < 9.0); (i_73356 = (i_73356 + 1.0))) {
{
Value a2_73357 = ({ Value t159724 = ({ const Value t159722[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_73356 / 8.0))}; call(G.mix3_257, undefined, t159722, uint32_t(3)); }); add(t159724, Value((0.1 * (num(({ const Value t159723[] = {s2_73354, Value(i_73356)}; call(G.hash_260, undefined, t159723, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t159725 = m3_73355; ({ const Value t159726[] = {({ const Value t159727[] = {Value(0.0), Value(0.04), a2_73357, Value((0.72 + (0.3 * num(({ const Value t159728[] = {s2_73354, Value(i_73356), Value(2.0)}; call(G.hash_260, undefined, t159728, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_73357)))) + 0.04)), Value(0.1)}; call(G.frond_2528, undefined, t159727, uint32_t(6)); })}; invoke(t159725, NM(2), SITE(107544), t159726, uint32_t(1)); }); });
}
} }
return ({ const Value t159729[] = {m3_73355}; call(G.many3_2523, undefined, t159729, uint32_t(1)); });
}
// street2 77543
Value w11969(const Call& c) { Globals& G = *now_; (void)c;     Value K_73519 = c[0]; Value i_73520 = c[1]; Value T5_73521 = c[2]; Value w_73522 = c[3]; Value t160024 = c[4]; if (t160024.undef()) t160024 = Value(1.0); Value dir_73523 = t160024; 
Value y_73524 = (truthy(({ const Value t160032 = get(({ const Value t160030 = get(K_73519, NM(150), SITE(107710)); ({ const Value t160031[] = {get(i_73520, NM(78), SITE(107711)), Value(12.0)}; invoke(t160030, NM(54), SITE(107712), t160031, uint32_t(2)); }); }), NM(130), SITE(107713)); !truthy(t160032) ? t160032 : Value(less(get(i_73520, NM(139), SITE(107714)), Value(90.0), 0)); })) ? Value(({ Value t160029 = get(T5_73521, NM(8), SITE(107703)); Jmin(num(t160029), num(({ const Value t160025 = K_73519; ({ const Value t160026[] = {({ const Value t160027 = get(K_73519, NM(150), SITE(107704)); ({ const Value t160028[] = {get(i_73520, NM(78), SITE(107705))}; invoke(t160027, NM(42), SITE(107706), t160028, uint32_t(1)); }); }), get(i_73520, NM(139), SITE(107707))}; invoke(t160025, NM(324), SITE(107708), t160026, uint32_t(2)); }); }))); })) : get(T5_73521, NM(8), SITE(107709))); Value P15_73525 = ({ const Value t160033[] = {K_73519, get(T5_73521, NM(114), SITE(107715)), add(y_73524, Value(1.0)), get(T5_73521, NM(265), SITE(107716)), get(T5_73521, NM(49), SITE(107717)), dir_73523}; call(G.pen5_2513, undefined, t160033, uint32_t(6)); });
if (less(y_73524, Value((num(get(T5_73521, NM(8), SITE(107718))) - 1.0)), 0)) {
(void)({ const Value t160034 = P15_73525; ({ const Value t160035[] = {Value((-num(w_73522))), Value((-7.0)), Value((num(w_73522) * 2.0)), Value(7.05), ({ const Value t160037 = ({ const Value t160036[] = {K_73519}; call(G.near6_2510, undefined, t160036, uint32_t(1)); }); ({ const Value t160038[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t160037, undefined, t160038, uint32_t(1)); }); }), Value(false)}; invoke(t160034, NM(113), SITE(107719), t160035, uint32_t(6)); }); });
}
return P15_73525;
}
// villagemosque 80440
Value w12153(const Call& c) { Globals& G = *now_; (void)c;     Value K_75084 = c[0]; Value i_75085 = c[1]; Value T5_75086 = c[2]; 
const Value t164701 = T5_75086; needObject(t164701); Value r_75087 = get(t164701, NM(158), SITE(110694)); Value P15_75088 = ({ const Value t164702[] = {K_75084, T5_75086, Value((less(({ const Value t164703[] = {Value(1.0)}; call(r_75087, undefined, t164703, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2589, undefined, t164702, uint32_t(4)); }); Value wall5_75089 = ({ const Value t164704 = T5_75086; ({ const Value t164705[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t164704, NM(270), SITE(110695), t164705, uint32_t(1)); }); }); Value green4_75090 = ({ const Value t164706 = T5_75086; ({ const Value t164707[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t164706, NM(270), SITE(110696), t164707, uint32_t(1)); }); }); Value gold2_75091 = ({ const Value t164708 = T5_75086; ({ const Value t164709[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t164708, NM(270), SITE(110697), t164709, uint32_t(1)); }); }); bool old3_75092 = less(({ const Value t164710[] = {Value(2.0)}; call(r_75087, undefined, t164710, uint32_t(1)); }), Value(0.5), 0); const Value t164711 = K_75084; needObject(t164711); Value L3_75093 = get(t164711, NM(192), SITE(110698));
(void)({ const Value t164712 = P15_75088; ({ const Value t164713[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t164714 = T5_75086; ({ const Value t164715[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t164714, NM(270), SITE(110699), t164715, uint32_t(1)); }); })}; invoke(t164712, NM(113), SITE(110700), t164713, uint32_t(5)); }); });
(void)({ const Value t164716 = P15_75088; ({ const Value t164717[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall5_75089}; invoke(t164716, NM(113), SITE(110701), t164717, uint32_t(5)); }); });
{ double e_75095 = 0.0;
for (; (e_75095 < 5.0); (e_75095 = (e_75095 + 1.0))) {
{
double a3_75096 = ((-7.0) + (e_75095 * 3.5));
(void)({ const Value t164719 = P15_75088; ({ const Value t164720[] = {listed({listed({Value((a3_75096 - 1.0)), Value(0.6)}), listed({Value((a3_75096 - 1.0)), Value(2.6)}), listed({Value((a3_75096 - 0.9)), Value(3.6), Value(a3_75096), Value(4.0)}), listed({Value((a3_75096 + 0.9)), Value(3.6), Value((a3_75096 + 1.0)), Value(2.6)}), listed({Value((a3_75096 + 1.0)), Value(0.6)})}), ((e_75095 == 2.0) ? ({ const Value t164721 = T5_75086; ({ const Value t164722[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t164721, NM(270), SITE(110702), t164722, uint32_t(1)); }); }) : ({ const Value t164723[] = {K_75084, Value((0.1 + (0.1 * e_75095)))}; call(G.pane3_2512, undefined, t164723, uint32_t(2)); }))}; invoke(t164719, NM(513), SITE(110703), t164720, uint32_t(2)); }); });
}
} }
(void)({ const Value t164724 = P15_75088; ({ const Value t164725[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_75090}; invoke(t164724, NM(113), SITE(110704), t164725, uint32_t(5)); }); });
if (old3_75092) {
for (Walk t164726(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t164726.next();) { const Value t164727 = listOf(t164726.now()); Value w_75097 = element(t164727, 0.0); Value y_75098 = element(t164727, 1.0); Value h4_75099 = element(t164727, 2.0);
{
(void)({ const Value t164728 = P15_75088; ({ const Value t164729[] = {listed({listed({Value((-num(w_75097))), y_75098}), listed({Value(((-num(w_75097)) * 0.4)), add(y_75098, h4_75099)}), listed({Value((num(w_75097) * 0.4)), add(y_75098, h4_75099)}), listed({w_75097, y_75098})}), green4_75090}; invoke(t164728, NM(275), SITE(110705), t164729, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t164730 = P15_75088; ({ const Value t164731[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall5_75089}; invoke(t164730, NM(113), SITE(110706), t164731, uint32_t(5)); }); });
(void)({ const Value t164732 = P15_75088; ({ const Value t164733[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold2_75091}; invoke(t164732, NM(513), SITE(110707), t164733, uint32_t(2)); }); });
}
}
(void)({ const Value t164734 = P15_75088; ({ const Value t164735[] = {listed({listed({listed({Value(0.0), Value((old3_75092 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_75092 ? 14.0 : 13.4))})})}), gold2_75091, Value(1.3)}; invoke(t164734, NM(276), SITE(110708), t164735, uint32_t(3)); }); });
double a2_75094 = 13.0;
(void)({ const Value t164736 = P15_75088; ({ const Value t164737[] = {Value((a2_75094 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall5_75089}; invoke(t164736, NM(113), SITE(110709), t164737, uint32_t(5)); }); });
(void)({ const Value t164738 = P15_75088; ({ const Value t164739[] = {Value((a2_75094 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_75090}; invoke(t164738, NM(113), SITE(110710), t164739, uint32_t(5)); }); });
(void)({ const Value t164740 = P15_75088; ({ const Value t164741[] = {Value((a2_75094 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall5_75089}; invoke(t164740, NM(113), SITE(110711), t164741, uint32_t(5)); }); });
(void)({ const Value t164742 = P15_75088; ({ const Value t164743[] = {listed({listed({Value((a2_75094 - 1.1)), Value(15.6)}), listed({Value((a2_75094 - 1.2)), Value(17.2), Value(a2_75094), Value(18.4)}), listed({Value((a2_75094 + 1.2)), Value(17.2), Value((a2_75094 + 1.1)), Value(15.6)})}), (old3_75092 ? green4_75090 : gold2_75091)}; invoke(t164742, NM(513), SITE(110712), t164743, uint32_t(2)); }); });
(void)({ const Value t164744[] = {K_75084, P15_75088, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t164745 = T5_75086; ({ const Value t164746[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t164745, NM(270), SITE(110713), t164746, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t164744, uint32_t(6)); });
if (less(get(L3_75093, NM(224), SITE(110714)), Value(0.01), 1)) {
{
(void)({ const Value t164747[] = {K_75084, ({ const Value t164748 = P15_75088; ({ const Value t164749[] = {Value(0.0)}; invoke(t164748, NM(114), SITE(110715), t164749, uint32_t(1)); }); }), ({ const Value t164750 = P15_75088; ({ const Value t164751[] = {Value(5.0)}; invoke(t164750, NM(271), SITE(110716), t164751, uint32_t(1)); }); }), Value((14.0 * num(get(T5_75086, NM(265), SITE(110717))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L3_75093, NM(224), SITE(110718)))))}; call(G.glow3_2514, undefined, t164747, uint32_t(6)); });
(void)({ const Value t164752[] = {K_75084, P15_75088, listed({listed({listed({Value((a2_75094 - 1.7)), Value(12.9)}), listed({Value((a2_75094 + 1.7)), Value(12.9)})})}), get(G.NEON3_2508, NM(72), SITE(110719)), Value(1.2)}; call(G.tube4_2515, undefined, t164752, uint32_t(5)); });
(void)({ const Value t164753[] = {K_75084, P15_75088, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM15_2586, Value(1.0), Value(2.6)}; call(G.lampRow_2569, undefined, t164753, uint32_t(6)); });
}
}
return undefined;
}
// flats 80998
Value w12209(const Call& c) { Globals& G = *now_; (void)c;     Value X_75498 = c[0]; Value z_75499 = c[1]; Value base10_75500 = c[2]; Value k_75501 = c[3]; Value sd_75502 = c[4]; 
Value n3_75503 = ({ const Value t165769[] = {sd_75502, k_75501, X_75498, z_75499}; call(G.roll_2634, undefined, t165769, uint32_t(4)); }); double off3_75504 = Jmax(0.0, (num(z_75499) - 45.0));
return ({ Value t165774 = add(base10_75500, Value(((num(({ const Value t165770[] = {Value(off3_75504), Value(10.0), Value(200.0)}; call(G.ease_259, undefined, t165770, uint32_t(3)); })) * 1.1) * num(n3_75503)))); add(t165774, Value((less(z_75499, Value(5000.0), 1) ? ({ double t165773 = (less(z_75499, Value(20000.0), 1) ? 190.0 : 80.0); (t165773 * num(({ const Value t165771[] = {({ const Value t165772[] = {sd_75502, add(k_75501, Value(160.0)), Value((num(X_75498) / 16000.0))}; call(G.noise_261, undefined, t165772, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_259, undefined, t165771, uint32_t(3)); }))); }) : 0.0))); });
}
// minaret 81798
Value w12252(const Call& c) { Globals& G = *now_; (void)c;     Value K_75809 = c[0]; Value i_75810 = c[1]; Value T5_75811 = c[2]; 
Value P15_75812 = ({ const Value t166665[] = {K_75809, i_75810, T5_75811}; call(G.PT2_2628, undefined, t166665, uint32_t(3)); }); Value col_75813 = ({ const Value t166666 = T5_75811; ({ const Value t166667[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t166666, NM(270), SITE(111853), t166667, uint32_t(1)); }); }); Value g_75814 = ({ const Value t166668 = T5_75811; ({ const Value t166669[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t166668, NM(270), SITE(111854), t166669, uint32_t(1)); }); }); Value pale2_75815 = ({ const Value t166670 = T5_75811; ({ const Value t166671[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t166670, NM(270), SITE(111855), t166671, uint32_t(1)); }); });
(void)({ const Value t166672 = P15_75812; ({ const Value t166673[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t166674 = T5_75811; ({ const Value t166675[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t166674, NM(270), SITE(111856), t166675, uint32_t(1)); }); })}; invoke(t166672, NM(113), SITE(111857), t166673, uint32_t(5)); }); });
(void)({ const Value t166676 = P15_75812; ({ const Value t166677[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_75814}; invoke(t166676, NM(113), SITE(111858), t166677, uint32_t(5)); }); });
{ double e_75816 = 0.0;
for (; (e_75816 < 4.0); (e_75816 = (e_75816 + 1.0))) {
(void)({ const Value t166679 = P15_75812; ({ const Value t166680[] = {listed({listed({Value(((-8.8) + (e_75816 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_75816 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_75816 * 3.3))), Value(4.0), Value(((-7.8) + (e_75816 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_75816 * 3.3))), Value(4.0), Value(((-6.8) + (e_75816 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_75816 * 3.3))), Value(0.0)})}), ((e_75816 == 2.0) ? ({ const Value t166681 = T5_75811; ({ const Value t166682[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t166681, NM(270), SITE(111859), t166682, uint32_t(1)); }); }) : ({ const Value t166683[] = {K_75809, Value((0.1 + (0.15 * e_75816))), G.OIL_2626}; call(G.pane3_2512, undefined, t166683, uint32_t(3)); }))}; invoke(t166679, NM(513), SITE(111860), t166680, uint32_t(2)); }); });
} }
(void)({ const Value t166684 = P15_75812; ({ const Value t166685[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_75813}; invoke(t166684, NM(113), SITE(111861), t166685, uint32_t(5)); }); });
{ double y_75817 = 0.0;
for (; (y_75817 < 3.0); (y_75817 = (y_75817 + 1.0))) {
for (Walk t166687(listed({Value(0.0), Value(1.0)})); t166687.next();) { Value d_75818 = t166687.now();
(void)({ const Value t166688 = P15_75812; ({ const Value t166689[] = {listed({listed({Value((5.0 + (num(d_75818) * 2.5))), Value((8.0 + (y_75817 * 6.0)))}), listed({Value((5.0 + (num(d_75818) * 2.5))), Value((9.6 + (y_75817 * 6.0)))}), listed({Value((4.8 + (num(d_75818) * 2.5))), Value((10.8 + (y_75817 * 6.0))), Value((5.9 + (num(d_75818) * 2.5))), Value((11.0 + (y_75817 * 6.0)))}), listed({Value((7.0 + (num(d_75818) * 2.5))), Value((10.8 + (y_75817 * 6.0))), Value((6.8 + (num(d_75818) * 2.5))), Value((9.6 + (y_75817 * 6.0)))}), listed({Value((6.8 + (num(d_75818) * 2.5))), Value((8.0 + (y_75817 * 6.0)))})}), ({ const Value t166690[] = {K_75809, Value((0.2 + (0.1 * y_75817))), G.OIL_2626}; call(G.pane3_2512, undefined, t166690, uint32_t(3)); })}; invoke(t166688, NM(513), SITE(111862), t166689, uint32_t(2)); }); });
}
} }
(void)({ const Value t166691 = P15_75812; ({ const Value t166692[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_75814}; invoke(t166691, NM(113), SITE(111863), t166692, uint32_t(5)); }); });
{ double e_75819 = 0.0;
for (; (e_75819 < 5.0); (e_75819 = (e_75819 + 1.0))) {
(void)({ const Value t166694 = P15_75812; ({ const Value t166695[] = {Value((4.1 + (e_75819 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_75813}; invoke(t166694, NM(113), SITE(111864), t166695, uint32_t(5)); }); });
} }
(void)({ const Value t166696 = P15_75812; ({ const Value t166697[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_75813}; invoke(t166696, NM(113), SITE(111865), t166697, uint32_t(5)); }); });
(void)({ const Value t166698 = P15_75812; ({ const Value t166699[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_75814}; invoke(t166698, NM(113), SITE(111866), t166699, uint32_t(5)); }); });
(void)({ const Value t166700 = P15_75812; ({ const Value t166701[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_75815}; invoke(t166700, NM(513), SITE(111867), t166701, uint32_t(2)); }); });
(void)({ const Value t166702 = P15_75812; ({ const Value t166703[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t166704 = T5_75811; ({ const Value t166705[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t166704, NM(270), SITE(111868), t166705, uint32_t(1)); }); }), Value(1.2)}; invoke(t166702, NM(276), SITE(111869), t166703, uint32_t(3)); }); });
for (Walk t166706(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t166706.next();) { const Value t166707 = listOf(t166706.now()); Value y_75820 = element(t166707, 0.0); Value s2_75821 = element(t166707, 1.0);
(void)({ const Value t166708 = P15_75812; ({ const Value t166709[] = {Value(7.2), y_75820, s2_75821, ({ const Value t166710 = T5_75811; ({ const Value t166711[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t166710, NM(270), SITE(111870), t166711, uint32_t(1)); }); })}; invoke(t166708, NM(262), SITE(111871), t166709, uint32_t(4)); }); });
}
if (less(get(get(K_75809, NM(192), SITE(111872)), NM(224), SITE(111873)), Value(0.01), 1)) {
(void)({ const Value t166712[] = {K_75809, ({ const Value t166713 = P15_75812; ({ const Value t166714[] = {Value(7.2)}; invoke(t166713, NM(114), SITE(111874), t166714, uint32_t(1)); }); }), ({ const Value t166715 = P15_75812; ({ const Value t166716[] = {Value(26.0)}; invoke(t166715, NM(271), SITE(111875), t166716, uint32_t(1)); }); }), Value((11.0 * num(get(T5_75811, NM(265), SITE(111876))))), G.OIL_2626, Value((0.34 * num(get(get(K_75809, NM(192), SITE(111877)), NM(224), SITE(111878)))))}; call(G.glow3_2514, undefined, t166712, uint32_t(6)); });
}
return undefined;
}
// school 82404
Value w12323(const Call& c) { Globals& G = *now_; (void)c;     Value e_76261 = c[0]; 
return ({ const Value t168027 = ({ const Value t168026[] = {e_76261}; call(G.dryDay2_2666, undefined, t168026, uint32_t(1)); }); !truthy(t168027) ? t168027 : Value(less(get(e_76261, NM(349), SITE(112728)), Value(5.0), 1)); });
}
// species 83056
Value w12360(const Call& c) { (void)c;     Value r_76386 = c[0]; 
return (less(r_76386, Value(0.8), 0) ? listed({TX(257), Value(0.4), Value(0.9)}) : listed({TX(124), Value(0.5), Value(1.6)}));
}
// float 85089
Value w12512(const Call& c) { Globals& G = *now_; (void)c;     Value K_76812 = c[0]; Value i_76813 = c[1]; Value T5_76814 = c[2]; Value t169113 = c[3]; if (t169113.undef()) t169113 = get(i_76813, NM(139), SITE(113292)); Value z_76815 = t169113; Value t169114 = c[4]; if (t169114.undef()) t169114 = get(T5_76814, NM(114), SITE(113293)); Value x_76816 = t169114; 
(void)({ const double t169115 = 0.9; set(get(K_76812, NM(160), SITE(113294)), NM(183), Value(t169115), SITE(113295)); t169115; });
return ({ const Value t169116[] = {K_76812, x_76816, ({ const Value t169117 = K_76812; ({ const Value t169118[] = {Value(0.0), z_76815}; invoke(t169117, NM(324), SITE(113296), t169118, uint32_t(2)); }); }), Value(({ Value t169119 = get(K_76812, NM(202), SITE(113297)); (num(t169119) / num(add(z_76815, get(K_76812, NM(314), SITE(113298))))); })), get(T5_76814, NM(49), SITE(113299))}; call(G.pen5_2513, undefined, t169116, uint32_t(5)); });
}
// shrimpers 86048
Value w12585(const Call& c) { Globals& G = *now_; (void)c;     Value K_77295 = c[0]; Value i_77296 = c[1]; Value T5_77297 = c[2]; 
const Value t170363 = K_77295; needObject(t170363); Value time_77298 = get(t170363, NM(154), SITE(113977));
{ double j_77299 = 0.0;
for (; (j_77299 < 3.0); (j_77299 = (j_77299 + 1.0))) {
{
double z_77300 = ({ Value t170365 = get(i_77296, NM(139), SITE(113978)); (num(t170365) * (1.0 + (0.14 * j_77299))); }); Value P15_77301 = ({ const Value t170366[] = {K_77295, i_77296, T5_77297, Value(z_77300), ({ const Value t170367 = K_77295; ({ const Value t170368[] = {Value(({ double t170371 = (num(({ Value t170369 = get(i_77296, NM(78), SITE(113979)); add(t170369, Value((j_77299 * 34.0))); })) - 30.0); (t170371 + (6.0 * std::sin(({ double t170370 = (num(time_77298) * 0.03); (t170370 + j_77299); })))); })), Value(z_77300)}; invoke(t170367, NM(323), SITE(113980), t170368, uint32_t(2)); }); })}; call(G.float_2760, undefined, t170366, uint32_t(5)); }); double b_77302 = (0.2 * std::sin(({ double t170372 = (num(time_77298) * 0.8); (t170372 + (j_77299 * 2.0)); })));
Value Q6_77303 = ({ const Value t170373[] = {K_77295, ({ const Value t170374 = P15_77301; ({ const Value t170375[] = {Value(0.0)}; invoke(t170374, NM(114), SITE(113981), t170375, uint32_t(1)); }); }), ({ const Value t170376 = P15_77301; ({ const Value t170377[] = {Value(b_77302)}; invoke(t170376, NM(271), SITE(113982), t170377, uint32_t(1)); }); }), get(P15_77301, NM(265), SITE(113983)), get(P15_77301, NM(269), SITE(113984))}; call(G.pen5_2513, undefined, t170373, uint32_t(5)); });
(void)({ const Value t170378 = Q6_77303; ({ const Value t170379[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t170380 = T5_77297; ({ const Value t170381[] = {({ Value t170382 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t170382, j_77299); })}; invoke(t170380, NM(270), SITE(113985), t170381, uint32_t(1)); }); })}; invoke(t170378, NM(513), SITE(113986), t170379, uint32_t(2)); }); });
(void)({ const Value t170383 = Q6_77303; ({ const Value t170384[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t170385 = T5_77297; ({ const Value t170386[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t170385, NM(270), SITE(113987), t170386, uint32_t(1)); }); })}; invoke(t170383, NM(113), SITE(113988), t170384, uint32_t(5)); }); });
(void)({ const Value t170387 = Q6_77303; ({ const Value t170388[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t170389[] = {K_77295, ({ const Value t170390 = T5_77297; ({ const Value t170391[] = {Value(j_77299)}; invoke(t170390, NM(158), SITE(113989), t170391, uint32_t(1)); }); })}; call(G.pane3_2512, undefined, t170389, uint32_t(2)); }), Value(false)}; invoke(t170387, NM(113), SITE(113990), t170388, uint32_t(6)); }); });
(void)({ const Value t170392 = Q6_77303; ({ const Value t170393[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t170394 = K_77295; ({ const Value t170395[] = {get(K_77295, NM(49), SITE(113991)), Value(0.75)}; invoke(t170394, NM(263), SITE(113992), t170395, uint32_t(2)); }); }), Value(0.9)}; invoke(t170392, NM(276), SITE(113993), t170393, uint32_t(3)); }); });
(void)({ const Value t170396 = Q6_77303; ({ const Value t170397[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t170398 = T5_77297; ({ const Value t170399[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t170398, NM(270), SITE(113994), t170399, uint32_t(1)); }); }), Value(false)}; invoke(t170396, NM(275), SITE(113995), t170397, uint32_t(3)); }); });
(void)({ const Value t170400[] = {K_77295, Q6_77303, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM17_2748}; call(G.lampRow_2569, undefined, t170400, uint32_t(4)); });
}
} }
return undefined;
}
// turtlenest 86640
Value w12631(const Call& c) { Globals& G = *now_; (void)c;     Value K_77685 = c[0]; Value q2_77686 = c[1]; Value T5_77687 = c[2]; 
Value P15_77688 = ({ const Value t171730[] = {K_77685, T5_77687}; call(G.small6_2759, undefined, t171730, uint32_t(2)); });
for (Walk t171731(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t171731.next();) { Value a2_77689 = t171731.now();
(void)({ const Value t171732 = P15_77688; ({ const Value t171733[] = {listed({listed({listed({a2_77689, Value(0.0)}), listed({a2_77689, Value(1.1)})})}), ({ const Value t171734 = T5_77687; ({ const Value t171735[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t171734, NM(182), SITE(114791), t171735, uint32_t(1)); }); }), Value(1.4)}; invoke(t171732, NM(276), SITE(114792), t171733, uint32_t(3)); }); });
}
(void)({ const Value t171736 = P15_77688; ({ const Value t171737[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t171738 = T5_77687; ({ const Value t171739[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t171738, NM(182), SITE(114793), t171739, uint32_t(1)); }); }), Value(1.2)}; invoke(t171736, NM(276), SITE(114794), t171737, uint32_t(3)); }); });
(void)({ const Value t171740 = P15_77688; ({ const Value t171741[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t171742 = T5_77687; ({ const Value t171743[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t171742, NM(182), SITE(114795), t171743, uint32_t(1)); }); })}; invoke(t171740, NM(113), SITE(114796), t171741, uint32_t(5)); }); });
(void)({ const Value t171744 = P15_77688; ({ const Value t171745[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t171746 = T5_77687; ({ const Value t171747[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t171746, NM(182), SITE(114797), t171747, uint32_t(1)); }); }), Value(false)}; invoke(t171744, NM(262), SITE(114798), t171745, uint32_t(5)); }); });
(void)({ const Value t171748 = P15_77688; ({ const Value t171749[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t171750 = T5_77687; ({ const Value t171751[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t171750, NM(182), SITE(114799), t171751, uint32_t(1)); }); }), Value(false)}; invoke(t171748, NM(262), SITE(114800), t171749, uint32_t(5)); }); });
(void)({ const Value t171752 = P15_77688; ({ const Value t171753[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t171754 = T5_77687; ({ const Value t171755[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t171754, NM(182), SITE(114801), t171755, uint32_t(1)); }); }), Value(1.2)}; invoke(t171752, NM(276), SITE(114802), t171753, uint32_t(3)); }); });
return undefined;
}
// dark2 87478
Value w12704(const Call& c) { Globals& G = *now_; (void)c;     Value K_78122 = c[0]; Value a2_78123 = c[1]; 
return ({ const Value t173018 = K_78122; ({ const Value t173019[] = {G.BLACK15_2816, a2_78123}; invoke(t173018, NM(263), SITE(115704), t173019, uint32_t(2)); }); });
}
// function 88793
Value w12792(const Call& c) { (void)c;   const double H6_78739 = num(c.fn->held_()[0]);  Value __78744 = c[0]; Value e_78745 = c[1]; 
return listed({listed({f12790((num(e_78745) * 5.0), H6_78739), Value((num(e_78745) * 5.0))}), listed({Value((-num(f12790(((num(e_78745) * 5.0) + 5.0), H6_78739)))), Value(((num(e_78745) * 5.0) + 5.0))})});
}
// dryport 88839
Value w12805(const Call& c) { Globals& G = *now_; (void)c;     Value K_78787 = c[0]; Value i_78788 = c[1]; Value T5_78789 = c[2]; 
Value P15_78790 = ({ const Value t174906[] = {K_78787, i_78788, T5_78789}; call(G.float_2760, undefined, t174906, uint32_t(3)); }); const Value t174907 = T5_78789; needObject(t174907); Value mat5_78791 = get(t174907, NM(270), SITE(116696)); Value m3_78792 = get(t174907, NM(265), SITE(116697)); Value con_78793 = ({ const Value t174908[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_78791, undefined, t174908, uint32_t(1)); });
(void)({ const Value t174909 = P15_78790; ({ const Value t174910[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t174911[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_78791, undefined, t174911, uint32_t(1)); })}; invoke(t174909, NM(113), SITE(116698), t174910, uint32_t(5)); }); });
for (Walk t174912(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t174912.next();) { const Value t174913 = listOf(t174912.now()); Value x_78796 = element(t174913, 0.0); Value w_78797 = element(t174913, 1.0);
{
(void)({ const Value t174914 = P15_78790; ({ const Value t174915[] = {listed({listed({Value((num(x_78796) - num(w_78797))), Value(3.2)}), listed({Value(((num(x_78796) - num(w_78797)) + 1.0)), Value(24.0), x_78796, Value(25.0)}), listed({Value((num(add(x_78796, w_78797)) - 1.0)), Value(24.0), add(x_78796, w_78797), Value(3.2)})}), con_78793}; invoke(t174914, NM(513), SITE(116699), t174915, uint32_t(2)); }); });
(void)({ const Value t174916 = P15_78790; ({ const Value t174917[] = {listed({listed({add(x_78796, Value((num(w_78797) * 0.3))), Value(3.2)}), listed({add(x_78796, Value((num(w_78797) * 0.55))), Value(23.0), x_78796, Value(25.0)}), listed({Value((num(add(x_78796, w_78797)) - 1.0)), Value(24.0), add(x_78796, w_78797), Value(3.2)})}), ({ const Value t174918[] = {K_78787, Value(0.1)}; call(G.dark2_2824, undefined, t174918, uint32_t(2)); }), Value(false)}; invoke(t174916, NM(513), SITE(116700), t174917, uint32_t(3)); }); });
(void)({ const Value t174919 = P15_78790; ({ const Value t174920[] = {Value((num(x_78796) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_78793}; invoke(t174919, NM(113), SITE(116701), t174920, uint32_t(5)); }); });
}
}
Value st4_78794 = ({ const Value t174921[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_78791, undefined, t174921, uint32_t(1)); });
(void)({ const Value t174922 = P15_78790; ({ const Value t174923[] = {({ Arr* t174924 = array(6); t174924->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t174924->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t174924->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t174924, ({ const Value t174925 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t174926[] = {Value(function(w12806, "", 1, {}, 2))}; invoke(t174925, NM(16), SITE(116702), t174926, uint32_t(1)); }); })); t174924->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t174924->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t174924}; }), st4_78794, Value(Jmax(1.4, (1.8 * num(m3_78792))))}; invoke(t174922, NM(276), SITE(116703), t174923, uint32_t(3)); }); });
Value S37_78795 = ({ const Value t174927[] = {K_78787, ({ const Value t174928 = K_78787; ({ const Value t174929[] = {add(get(i_78788, NM(78), SITE(116704)), Value(118.0)), Value((num(get(i_78788, NM(139), SITE(116705))) - 16.0))}; invoke(t174928, NM(323), SITE(116706), t174929, uint32_t(2)); }); }), ({ const Value t174930 = K_78787; ({ const Value t174931[] = {Value(0.0), Value((num(get(i_78788, NM(139), SITE(116707))) - 16.0))}; invoke(t174930, NM(324), SITE(116708), t174931, uint32_t(2)); }); }), Value(({ Value t174933 = get(K_78787, NM(202), SITE(116709)); (num(t174933) / num(({ double t174932 = (num(get(i_78788, NM(139), SITE(116710))) - 16.0); add(Value(t174932), get(K_78787, NM(314), SITE(116711))); }))); })), get(P15_78790, NM(269), SITE(116712))}; call(G.pen5_2513, undefined, t174927, uint32_t(5)); });
(void)({ const Value t174934 = S37_78795; ({ const Value t174935[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t174936[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_78791, undefined, t174936, uint32_t(1)); })}; invoke(t174934, NM(513), SITE(116713), t174935, uint32_t(2)); }); });
(void)({ const Value t174937 = S37_78795; ({ const Value t174938[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t174939[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_78791, undefined, t174939, uint32_t(1)); })}; invoke(t174937, NM(113), SITE(116714), t174938, uint32_t(5)); }); });
{ double e_78799 = 0.0;
for (; (e_78799 < 4.0); (e_78799 = (e_78799 + 1.0))) {
(void)({ const Value t174941 = S37_78795; ({ const Value t174942[] = {Value(((-40.0) + (e_78799 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t174943[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_78791, undefined, t174943, uint32_t(1)); })}; invoke(t174941, NM(113), SITE(116715), t174942, uint32_t(5)); }); });
} }
(void)({ const Value t174944[] = {K_78787, P15_78790, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t174944, uint32_t(6)); });
if (truthy(({ const Value t174945[] = {K_78787}; call(G.day13_2827, undefined, t174945, uint32_t(1)); }))) {
{ double e_78800 = 0.0;
for (; (e_78800 < 3.0); (e_78800 = (e_78800 + 1.0))) {
(void)({ Value t174953 = get(K_78787, NM(160), SITE(116716)); Value t174954 = ({ const Value t174947 = P15_78790; ({ const Value t174948[] = {Value((112.0 + (e_78800 * 2.0)))}; invoke(t174947, NM(114), SITE(116717), t174948, uint32_t(1)); }); }); Value t174955 = ({ const Value t174949 = P15_78790; ({ const Value t174950[] = {Value((17.0 - (e_78800 * 4.0)))}; invoke(t174949, NM(271), SITE(116718), t174950, uint32_t(1)); }); }); double t174956 = ((3.0 + e_78800) * num(m3_78792)); Value t174957 = ({ const Value t174951 = K_78787; ({ const Value t174952[] = {get(get(K_78787, NM(192), SITE(116719)), NM(303), SITE(116720)), G.WHITE17_2814, Value((0.5 * num(get(get(K_78787, NM(192), SITE(116721)), NM(293), SITE(116722)))))}; invoke(t174951, NM(264), SITE(116723), t174952, uint32_t(3)); }); }); f69(t174953, t174954, t174955, t174956, t174957, Value(0.22), Value(e_78800)); });
} }
}
return undefined;
}
// axle 88967
Value f12813(Value x_78890, double k_78891, Value P15_78882, double y_78886, Value mat5_78883) { if (missing(k_78891)) k_78891 = 0.46; 
(void)({ const Value t175291 = P15_78882; ({ const Value t175292[] = {x_78890, Value(((y_78886 + k_78891) - 0.1)), Value(k_78891), ({ const Value t175293[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_78883, undefined, t175293, uint32_t(1)); })}; invoke(t175291, NM(262), SITE(116878), t175292, uint32_t(4)); }); });
return undefined;
}
// function 90227
Value w12943(const Call& c) { Globals& G = *now_; (void)c;     Value e_79526 = c[0]; 
return ({ const Value t177064 = ({ const Value t177063 = ({ const Value t177062[] = {e_79526}; call(G.night6_2898, undefined, t177062, uint32_t(1)); }); !truthy(t177063) ? t177063 : Value(less(get(e_79526, NM(359), SITE(117870)), Value(80.0), 1)); }); !truthy(t177064) ? t177064 : Value(less(get(e_79526, NM(359), SITE(117871)), Value(170.0), 0)); });
}
// function 90346
Value w12949(const Call& c) { (void)c;     Value e_79532 = c[0]; 
return Value(less(get(get(e_79532, NM(151), SITE(117876)), NM(134), SITE(117877)), Value(0.3), 0));
}
// box 91361
Value w13033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79759 = c[0]; Value y_79760 = c[1]; Value w_79761 = c[2]; Value h4_79762 = c[3]; Value v_79763 = c[4]; Value t177396 = c[5]; if (t177396.undef()) t177396 = Value(0.34); Value s2_79764 = t177396; 
const Value t177397 = self; needObject(t177397); Value c2_79765 = get(t177397, NM(160), SITE(118164));
if (truthy(v_79763)) {
{
(void)({ const Value t177402 = (!truthy(({ const Value t177400 = global(NM(175), SITE(118166)); ({ const Value t177401[] = {v_79763}; invoke(t177400, NM(1504), SITE(118167), t177401, uint32_t(1)); }); })) ? v_79763 : ({ const Value t177398 = self; ({ const Value t177399[] = {v_79763}; invoke(t177398, NM(726), SITE(118165), t177399, uint32_t(1)); }); })); set(c2_79765, NM(27), t177402, SITE(118168)); t177402; });
(void)({ const Value t177403 = c2_79765; ({ const Value t177404[] = {x_79759, y_79760, w_79761, h4_79762}; invoke(t177403, NM(46), SITE(118169), t177404, uint32_t(4)); }); });
}
}
if (truthy(s2_79764)) {
{
(void)({ const Value t177405 = self; ({ const Value t177406[] = {(equal(s2_79764, Value(true)) ? Value(0.34) : s2_79764)}; invoke(t177405, NM(269), SITE(118170), t177406, uint32_t(1)); }); });
(void)({ const Value t177407 = c2_79765; ({ const Value t177408[] = {x_79759, y_79760, w_79761, h4_79762}; invoke(t177407, NM(389), SITE(118171), t177408, uint32_t(4)); }); });
}
}
return undefined;
}
// r 91776
Value f13076(double i_80044, Value sd_80040) { Globals& G = *now_; 
return ({ const Value t177937[] = {sd_80040, Value(50.0), Value(i_80044)}; call(G.hash_260, undefined, t177937, uint32_t(3)); });
}
// cloth2 92207
Value w13131(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80312 = c[0]; Value w_80313 = c[1]; 
const Value t178543 = E2_80312; needObject(t178543); Value K_80314 = get(t178543, NM(1130), SITE(118650)); Value P15_80315 = get(t178543, NM(794), SITE(118651)); Value t_80316 = get(t178543, NM(153), SITE(118652)); Value C6_80317 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_80318 = 0.0;
for (; ({ double t178545 = i_80318; (t178545 < ((num(w_80313) / 0.75) - 1.0)); }); (i_80318 = (i_80318 + 1.0))) {
{
double x_80319 = ({ double t178546 = (((-num(w_80313)) / 2.0) + 0.5); (t178546 + (i_80318 * 0.75)); }); double s2_80320 = (0.06 * std::sin(({ double t178547 = (num(t_80316) * 1.1); (t178547 + (i_80318 * 0.8)); }))); double h4_80321 = (0.7 + (0.5 * num(({ const Value t178548[] = {Value(i_80318), Value(5.0)}; call(G.hash_260, undefined, t178548, uint32_t(2)); })))); double y_80322 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_80319) / num(w_80313)), 2.0))));
(void)({ const Value t178549 = P15_80315; ({ const Value t178550[] = {listed({listed({Value(x_80319), Value(y_80322)}), listed({Value((x_80319 + 0.56)), Value(y_80322)}), listed({Value(((x_80319 + 0.54) + s2_80320)), Value((y_80322 - h4_80321))}), listed({Value(((x_80319 + 0.02) + s2_80320)), Value((y_80322 - h4_80321))})}), ({ const Value t178551 = E2_80312; ({ const Value t178552[] = {element(C6_80317, ((Jmod(num(({ double t178554 = (i_80318 * 3.0); add(Value(t178554), get(E2_80312, NM(141), SITE(118654))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t178553 = (i_80318 * 3.0); add(Value(t178553), get(E2_80312, NM(141), SITE(118653))); }))), 5.0)))}; invoke(t178551, NM(194), SITE(118655), t178552, uint32_t(1)); }); }), Value(true)}; invoke(t178549, NM(275), SITE(118656), t178550, uint32_t(3)); }); });
}
} }
return undefined;
}
// orchard 92239
Value w13137(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80339 = c[0]; 
for (Walk t178600(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t178600.next();) { Value x_80340 = t178600.now();
(void)({ const Value t178601 = E2_80339; ({ const Value t178602[] = {x_80340, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_80339, NM(141), SITE(118686)))) & i32(1.0)) * 3.0)))}; invoke(t178601, NM(291), SITE(118687), t178602, uint32_t(5)); }); });
}
(void)({ const Value t178603 = get(E2_80339, NM(794), SITE(118688)); ({ const Value t178604[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t178605 = E2_80339; ({ const Value t178606[] = {G.POST2_3002}; invoke(t178605, NM(194), SITE(118689), t178606, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_80339, NM(265), SITE(118690))))))}; invoke(t178603, NM(276), SITE(118691), t178604, uint32_t(3)); }); });
if (less(get(E2_80339, NM(1067), SITE(118692)), Value(0.3), 1)) {
{
(void)({ const Value t178607 = E2_80339; ({ const Value t178608[] = {Value(1.0), Value(0.95), made(SHAPE(1903), {TX(361), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t178607, NM(696), SITE(118693), t178608, uint32_t(4)); }); });
(void)({ const Value t178609 = E2_80339; ({ const Value t178610[] = {Value(2.0), Value(2.2), made(SHAPE(1905), {TX(1252), TX(60), Value((-1.0)), Value(0.0)})}; invoke(t178609, NM(696), SITE(118694), t178610, uint32_t(3)); }); });
}
}
return undefined;
}
// sketch 92503
Value w13166(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80461 = c[0]; 
(void)({ const Value t178961 = E2_80461; ({ const Value t178962[] = {TX(8670), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t178961, NM(477), SITE(118959), t178962, uint32_t(5)); }); });
if (less(get(E2_80461, NM(1067), SITE(118960)), Value(0.3), 1)) {
{
(void)({ const Value t178963 = get(E2_80461, NM(794), SITE(118961)); ({ const Value t178964[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t178965 = E2_80461; ({ const Value t178966[] = {G.POST2_3002}; invoke(t178965, NM(194), SITE(118962), t178966, uint32_t(1)); }); }), Value(true)}; invoke(t178963, NM(113), SITE(118963), t178964, uint32_t(6)); }); });
(void)({ const Value t178967 = E2_80461; ({ const Value t178968[] = {Value(1.0), Value((-1.05)), made(SHAPE(1903), {TX(1253), Value(1.0), Value(0.0)})}; invoke(t178967, NM(696), SITE(118964), t178968, uint32_t(3)); }); });
}
}
return undefined;
}
// vine 95954
Value w13338(const Call& c) { Globals& G = *now_; (void)c;     Value K_81130 = c[0]; Value P15_81131 = c[1]; Value x_81132 = c[2]; Value y_81133 = c[3]; Value l_81134 = c[4]; Value sd_81135 = c[5]; Value mat5_81136 = c[6]; 
const Value t180510 = K_81130; needObject(t180510); Value c2_81137 = get(t180510, NM(160), SITE(119901));
(void)({ const Value t180513 = ({ const Value t180511[] = {({ Value t180512 = G.LEAF4_3139; element(t180512, Jmod(num(sd_81135), 3.0)); })}; call(mat5_81136, undefined, t180511, uint32_t(1)); }); set(c2_81137, NM(27), t180513, SITE(119902)); t180513; });
(void)({ const Value t180514 = c2_81137; invoke(t180514, NM(180), SITE(119903), nullptr, uint32_t(0)); });
{ double e_81138 = 0.0;
for (; ({ double t180516 = e_81138; (t180516 < (num(l_81134) / 0.24)); }); (e_81138 = (e_81138 + 1.0))) {
{
Value u_81139 = add(x_81132, Value((0.12 * std::sin(num(add(Value((e_81138 * 1.3)), sd_81135)))))); double v_81140 = (num(y_81133) - (e_81138 * 0.24)); double r_81141 = (0.15 - (0.02 * double(i32(e_81138) & i32(1.0))));
(void)({ const Value t180517 = c2_81137; ({ const Value t180518[] = {({ Value t180521 = ({ const Value t180519 = P15_81131; ({ const Value t180520[] = {u_81139}; invoke(t180519, NM(114), SITE(119904), t180520, uint32_t(1)); }); }); add(t180521, Value((r_81141 * num(get(P15_81131, NM(265), SITE(119905)))))); }), ({ const Value t180522 = P15_81131; ({ const Value t180523[] = {Value(v_81140)}; invoke(t180522, NM(271), SITE(119906), t180523, uint32_t(1)); }); })}; invoke(t180517, NM(187), SITE(119907), t180518, uint32_t(2)); }); });
(void)({ const Value t180524 = c2_81137; ({ const Value t180525[] = {({ const Value t180526 = P15_81131; ({ const Value t180527[] = {u_81139}; invoke(t180526, NM(114), SITE(119908), t180527, uint32_t(1)); }); }), ({ const Value t180528 = P15_81131; ({ const Value t180529[] = {Value(v_81140)}; invoke(t180528, NM(271), SITE(119909), t180529, uint32_t(1)); }); }), Value((r_81141 * num(get(P15_81131, NM(265), SITE(119910))))), Value(0.0), Value(G.TAU51_3131)}; invoke(t180524, NM(196), SITE(119911), t180525, uint32_t(5)); }); });
}
} }
(void)({ const Value t180530 = c2_81137; invoke(t180530, NM(182), SITE(119912), nullptr, uint32_t(0)); });
return undefined;
}
// doors 96238
Value w13364(const Call& c) { (void)c;     Value K_81322 = c[0]; Value i_81323 = c[1]; 
Value L3_81324 = get(get(get(K_81322, NM(150), SITE(120224)), NM(79), SITE(120225)), NM(1015), SITE(120226)); Value l_81325 = (truthy(({ const Value t181148 = ({ Value t181145; t181145 = ({ const Value t181146 = L3_81324; if (t181146.none()) goto L181144; get(t181146, NM(1071), SITE(120228)); }); L181144: t181145; }); !truthy(t181148) ? t181148 : Value((std::fabs(({ Value t181147 = get(get(L3_81324, NM(1071), SITE(120229)), NM(78), SITE(120230)); (num(t181147) - num(get(i_81323, NM(78), SITE(120231)))); })) < 1.0)); })) ? ({ const Value t181143 = L3_81324; invoke(t181143, NM(300), SITE(120227), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w13365, "", 1, {l_81325}, 2));
}
// r 96787
Value w13391(const Call& c) { (void)c;   const Value r_81407 = c.fn->held_()[0];  Value n3_81409 = c[0]; 
return ({ const Value t181295[] = {add(n3_81409, Value(9.0))}; call(r_81407, undefined, t181295, uint32_t(1)); });
}
// himawari 97678
Value w13468(const Call& c) { Globals& G = *now_; (void)c;     Value d_81850 = c[0]; 
return ({ const Value t182365[] = {d_81850, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_3234, undefined, t182365, uint32_t(5)); });
}
// sw 97893
double f13511(double i_82074, Value K_82063, Value a2_82065) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_82063, NM(154), SITE(121194))) * 1.3) + (i_82074 * 0.8))), a2_82065))));
}
// function 99796
Value w13607(const Call& c) { (void)c;   const double a2_82573 = num(c.fn->held_()[0]); const double W9_82571 = num(c.fn->held_()[1]); const Value b_82563 = c.fn->held_()[2]; const Value h4_82564 = c.fn->held_()[3];  Value __82575 = c[0]; Value i_82576 = c[1]; 
return listed({listed({Value(((a2_82573 + 0.2) + ((num(i_82576) * (W9_82571 - 0.4)) / 4.0))), add(b_82563, Value((num(h4_82564) * 0.36)))}), listed({Value(((a2_82573 + 0.2) + ((num(i_82576) * (W9_82571 - 0.4)) / 4.0))), add(b_82563, Value((num(h4_82564) * 0.7)))})});
}
// lovehotel 101000
Value w13652(const Call& c) { Globals& G = *now_; (void)c;     Value K_82890 = c[0]; Value i_82891 = c[1]; Value T5_82892 = c[2]; 
Value P15_82893 = ({ const Value t184345[] = {K_82890, T5_82892}; call(G.at7_3349, undefined, t184345, uint32_t(2)); }); Value f3_82894 = ({ const Value t184346[] = {K_82890}; call(G.near6_2510, undefined, t184346, uint32_t(1)); }); Value s2_82895 = get(i_82891, NM(137), SITE(121939)); Value q2_82896 = ({ Value t184348 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t184348, ({ const Value t184347[] = {s2_82895, Value(3.0)}; call(G.mod2_3296, undefined, t184347, uint32_t(2)); })); }); Value wall5_82897 = ({ const Value t184349[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_82894, undefined, t184349, uint32_t(1)); }); Value top3_82898 = ({ const Value t184350[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_82894, undefined, t184350, uint32_t(1)); });
(void)({ const Value t184351 = P15_82893; ({ const Value t184352[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall5_82897}; invoke(t184351, NM(113), SITE(121940), t184352, uint32_t(5)); }); });
(void)({ const Value t184353[] = {K_82890, P15_82893, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_82895, made(SHAPE(561), {Value(0.34), Value(0.5)})}; call(G.panes4_3249, undefined, t184353, uint32_t(10)); });
for (Walk t184354(listed({Value((-13.0)), Value(13.0)})); t184354.next();) { Value x_82899 = t184354.now();
{
(void)({ const Value t184355 = P15_82893; ({ const Value t184356[] = {Value((num(x_82899) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall5_82897}; invoke(t184355, NM(113), SITE(121941), t184356, uint32_t(5)); }); });
(void)({ const Value t184357 = P15_82893; ({ const Value t184358[] = {listed({listed({Value((num(x_82899) - 3.0)), Value(17.0)}), listed({x_82899, Value(24.0)}), listed({add(x_82899, Value(3.0)), Value(17.0)})}), top3_82898}; invoke(t184357, NM(275), SITE(121942), t184358, uint32_t(2)); }); });
}
}
(void)({ const Value t184359 = P15_82893; ({ const Value t184360[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall5_82897}; invoke(t184359, NM(113), SITE(121943), t184360, uint32_t(5)); }); });
(void)({ const Value t184361 = P15_82893; ({ const Value t184362[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top3_82898}; invoke(t184361, NM(275), SITE(121944), t184362, uint32_t(2)); }); });
{ double e_82900 = 0.0;
for (; (e_82900 < 8.0); (e_82900 = (e_82900 + 1.0))) {
(void)({ const Value t184364 = P15_82893; ({ const Value t184365[] = {Value(((-12.0) + (e_82900 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall5_82897, Value(false)}; invoke(t184364, NM(113), SITE(121945), t184365, uint32_t(6)); }); });
} }
(void)({ const Value t184366[] = {K_82890, P15_82893, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(8767), q2_82896, Value(object())}; call(G.plate4_3248, undefined, t184366, uint32_t(9)); });
(void)({ const Value t184367[] = {K_82890, P15_82893, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_82896, Value(1.4)}; call(G.tube4_2515, undefined, t184367, uint32_t(5)); });
return undefined;
}
// seatorii 101259
Value w13673(const Call& c) { Globals& G = *now_; (void)c;     Value K_83088 = c[0]; Value i_83089 = c[1]; Value T5_83090 = c[2]; 
Value P15_83091 = ({ const Value t184924[] = {K_83088, get(T5_83090, NM(114), SITE(122218)), ({ const Value t184925 = K_83088; ({ const Value t184926[] = {Value(0.0), get(i_83089, NM(139), SITE(122219))}; invoke(t184925, NM(324), SITE(122220), t184926, uint32_t(2)); }); }), get(T5_83090, NM(265), SITE(122221)), get(T5_83090, NM(49), SITE(122222))}; call(G.pen6_3233, undefined, t184924, uint32_t(5)); });
for (Walk t184927(listed({Value((-1.0)), Value(1.0)})); t184927.next();) { Value d_83092 = t184927.now();
(void)({ const Value t184928 = P15_83091; ({ const Value t184929[] = {listed({listed({listed({Value((num(d_83092) * 7.0)), Value(0.0)}), listed({Value((num(d_83092) * 6.1)), Value(6.0)})})}), ({ const Value t184930 = T5_83090; ({ const Value t184931[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t184930, NM(270), SITE(122223), t184931, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P15_83091, NM(265), SITE(122224))))))}; invoke(t184928, NM(276), SITE(122225), t184929, uint32_t(3)); }); });
}
(void)({ const Value t184932[] = {K_83088, P15_83091, Value(0.0), Value(16.0), G.VERM_3227, made(SHAPE(1975), {null, Value(1.0)})}; call(G.torii_3253, undefined, t184932, uint32_t(6)); });
(void)({ const Value t184933[] = {K_83088, P15_83091, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3371, undefined, t184933, uint32_t(4)); });
if (less(({ const Value t184934[] = {K_83088}; call(G.eve3_3242, undefined, t184934, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t184935[] = {K_83088, P15_83091, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_3247, undefined, t184935, uint32_t(8)); });
}
return undefined;
}
// plain6 101683
Value w13713(const Call& c) { (void)c;     Value q2_83394 = c[0]; 
return Value((((less(get(q2_83394, NM(620), SITE(122698)), Value(0.5), 1) && less(get(q2_83394, NM(146), SITE(122699)), Value(1.02), 0)) && less(get(q2_83394, NM(265), SITE(122700)), Value(1.02), 0)) && equal(get(q2_83394, NM(4), SITE(122701)), Value(0.0))));
}
// frogs 102233
Value w13769(const Call& c) { Globals& G = *now_; (void)c;     Value K_83708 = c[0]; Value q2_83709 = c[1]; Value T5_83710 = c[2]; 
const Value t186721 = K_83708; needObject(t186721); Value c2_83711 = get(t186721, NM(160), SITE(123186)); Value L3_83712 = get(t186721, NM(192), SITE(123187));
{ double e_83713 = 0.0;
for (; (e_83713 < 5.0); (e_83713 = (e_83713 + 1.0))) {
{
Value u_83714 = ({ Value t186723 = get(K_83708, NM(154), SITE(123188)); double t186724 = e_83713; f61(t186723, 0.35, t186724, Value(5.0), get(q2_83709, NM(141), SITE(123189))); }); Value m3_83715 = get(T5_83710, NM(265), SITE(123190)); const Value t186729 = listOf(({ const Value t186725 = T5_83710; ({ const Value t186726[] = {({ Value t186728 = get(q2_83709, NM(78), SITE(123191)); add(t186728, Value(((num(({ const Value t186727[] = {get(q2_83709, NM(141), SITE(123192)), Value(e_83713)}; call(G.hash_260, undefined, t186727, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t186725, NM(54), SITE(123193), t186726, uint32_t(1)); }); })); Value x_83716 = element(t186729, 0.0); Value y_83717 = element(t186729, 1.0);
(void)({ const Value t186734 = ({ const Value t186730 = K_83708; ({ const Value t186731[] = {({ const Value t186732 = K_83708; ({ const Value t186733[] = {get(L3_83712, NM(303), SITE(123194)), G.WHITE24_3222, Value(0.3)}; invoke(t186732, NM(264), SITE(123195), t186733, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_83714))))}; invoke(t186730, NM(263), SITE(123196), t186731, uint32_t(2)); }); }); set(c2_83711, NM(179), t186734, SITE(123197)); t186734; });
(void)({ const double t186735 = 0.8; set(c2_83711, NM(183), Value(t186735), SITE(123198)); t186735; });
(void)({ const Value t186736 = c2_83711; invoke(t186736, NM(180), SITE(123199), nullptr, uint32_t(0)); });
(void)({ const Value t186737 = c2_83711; ({ const Value t186738[] = {x_83716, y_83717, Value(((0.1 + (0.6 * num(u_83714))) * num(m3_83715))), Value(((0.02 + (0.09 * num(u_83714))) * num(m3_83715))), Value(0.0), Value(0.0), Value(G.TAU53_3221)}; invoke(t186737, NM(181), SITE(123200), t186738, uint32_t(7)); }); });
(void)({ const Value t186739 = c2_83711; invoke(t186739, NM(184), SITE(123201), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// crows 102256
Value w13771(const Call& c) { Globals& G = *now_; (void)c;     Value K_83728 = c[0]; Value q2_83729 = c[1]; Value T5_83730 = c[2]; 
Value P15_83731 = ({ const Value t186762[] = {K_83728, T5_83730}; call(G.at8_3388, undefined, t186762, uint32_t(2)); }); double n3_83732 = (3.0 + double(i32((num(({ const Value t186763 = T5_83730; ({ const Value t186764[] = {Value(1.0)}; invoke(t186763, NM(158), SITE(123217), t186764, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_83733 = ({ const Value t186766 = ({ const Value t186765[] = {K_83728}; call(G.near6_2510, undefined, t186765, uint32_t(1)); }); ({ const Value t186767[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t186766, undefined, t186767, uint32_t(1)); }); });
{ double e_83734 = 0.0;
for (; (e_83734 < n3_83732); (e_83734 = (e_83734 + 1.0))) {
{
Value u_83735 = ({ double t186770 = (num(get(K_83728, NM(154), SITE(123218))) * 0.13); add(Value(t186770), ({ const Value t186769[] = {get(q2_83729, NM(141), SITE(123219)), Value(e_83734)}; call(G.hash_260, undefined, t186769, uint32_t(2)); })); }); double hop2_83736 = (Jpow(Jmax(0.0, std::sin(((num(u_83735) * G.TAU53_3221) * 3.0))), 8.0) * 0.16);
(void)({ const Value t186771[] = {P15_83731, Value((((num(({ const Value t186772[] = {get(q2_83729, NM(141), SITE(123220)), Value(e_83734), Value(2.0)}; call(G.hash_260, undefined, t186772, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_83735))))), Value((less(({ const Value t186773[] = {get(q2_83729, NM(141), SITE(123221)), Value(e_83734), Value(3.0)}; call(G.hash_260, undefined, t186773, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_83733, Value(hop2_83736)}; call(G.crowBird_3403, undefined, t186771, uint32_t(5)); });
}
} }
return undefined;
}
// monkeys 102772
Value w13828(const Call& c) { (void)c;     Value K_84113 = c[0]; Value q2_84114 = c[1]; Value T5_84115 = c[2]; 
double n3_84116 = (3.0 + double(i32((num(({ const Value t187942 = T5_84115; ({ const Value t187943[] = {Value(1.0)}; invoke(t187942, NM(158), SITE(123907), t187943, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_84117 = 0.0;
for (; (j_84117 < n3_84116); (j_84117 = (j_84117 + 1.0))) {
{
bool go4_84118 = less(({ const Value t187945 = T5_84115; ({ const Value t187946[] = {Value((3.0 + j_84117))}; invoke(t187945, NM(158), SITE(123908), t187946, uint32_t(1)); }); }), Value(0.3), 0); double u_84119 = ({ double t187947 = (num(get(K_84113, NM(154), SITE(123909))) * 0.27); (t187947 + (j_84117 * 2.0)); });
(void)({ const Value t187948 = K_84113; ({ const Value t187949[] = {(go4_84118 ? TX(8877) : TX(906)), add(({ Value t187950 = get(q2_84114, NM(78), SITE(123910)); add(t187950, Value(((j_84117 - (n3_84116 / 2.0)) * 1.3))); }), Value((go4_84118 ? (std::sin(u_84119) * 2.4) : 0.0))), get(q2_84114, NM(139), SITE(123911)), made(SHAPE(1987), {Value((go4_84118 ? ((std::cos(u_84119) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t187951 = T5_84115; ({ const Value t187952[] = {Value((9.0 + j_84117))}; invoke(t187951, NM(158), SITE(123912), t187952, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_84118 ? Value(((((std::sin(u_84119) * 2.4) * ((std::cos(u_84119) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t187954 = (num(({ const Value t187953 = get(q2_84114, NM(141), SITE(123913)); truthy(t187953) ? t187953 : Value(1.0); })) * 7.0); (t187954 + j_84117); })), Value((go4_84118 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t187955 = (num(get(K_84113, NM(154), SITE(123914))) * 0.17); (t187955 + (j_84117 * 2.0)); })) * 5.0) - 2.0))))), TX(8794), TX(8795), Value(((j_84117 == 2.0) ? 0.6 : 1.0))})}; invoke(t187948, NM(1087), SITE(123915), t187949, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 103969
Value w13920(const Call& c) { Globals& G = *now_; (void)c;     Value e_84499 = c[0]; 
return ({ const Value t188679 = ({ const Value t188677[] = {e_84499}; call(G.fair4_3432, undefined, t188677, uint32_t(1)); }); !truthy(t188679) ? t188679 : Value(!truthy(({ const Value t188678[] = {e_84499}; call(G.white_3434, undefined, t188678, uint32_t(1)); }))); });
}
// edgeOf3 105760
Value w14040(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84964 = c[0]; Value s2_84965 = c[1]; Value z2_84966 = c[2]; Value rise_84967 = c[3]; 
return ({ Value t189504 = ({ const Value t189502[] = {Value((0.62 - (num(rise_84967) * 0.05))), Value(0.3), Value(0.6)}; call(G.clamp4_256, undefined, t189502, uint32_t(3)); }); add(t189504, Value((0.5 * (num(({ const Value t189503[] = {sd_84964, Value(86.0), Value(Jround((num(s2_84965) * 2.0))), Value(Jround((num(z2_84966) * 2.0)))}; call(G.hash_260, undefined, t189503, uint32_t(4)); })) - 0.5)))); });
}
// P15 108767
Value f14295(double u_86616, double v_86617, double z_86618, Value e_86612, Value D10_86607) { Globals& G = *now_; 
return (truthy(e_86612) ? listed({Value(((num(get(G.TOWER3_3689, NM(114), SITE(126310))) - 0.02) - z_86618)), add(get(G.TOWER3_3689, NM(8), SITE(126311)), Value(v_86617)), Value((num(add(D10_86607, get(G.TOWER3_3689, NM(458), SITE(126312)))) - u_86616))}) : listed({add(({ Value t192218 = get(G.TOWER3_3689, NM(114), SITE(126313)); add(t192218, get(G.TOWER3_3689, NM(132), SITE(126314))); }), Value(u_86616)), add(get(G.TOWER3_3689, NM(8), SITE(126315)), Value(v_86617)), Value(((num(D10_86607) - 0.02) - z_86618))}));
}
// build 108934
Value w14304(const Call& c) { Globals& G = *now_; (void)c;     Value K_86680 = c[0]; Value X_86681 = c[1]; Value near13_86682 = c[2]; Value s2_86683 = c[3]; 
(void)({ const Value t192421 = K_86680; ({ const Value t192422[] = {add(X_86681, Value(12.0)), Value(0.5)}; invoke(t192421, NM(54), SITE(126430), t192422, uint32_t(2)); }); });
(void)({ const Value t192423 = G.FENCE_3681; ({ const Value t192424[] = {K_86680, Value((num(X_86681) - 4.0)), add(X_86681, Value(30.0))}; invoke(t192423, NM(3189), SITE(126431), t192424, uint32_t(3)); }); });
(void)({ const double t192425 = (0.35 + (0.65 * num(near13_86682))); set(K_86680, NM(554), Value(t192425), SITE(126432)); t192425; });
(void)({ const Value t192426 = K_86680; ({ const Value t192427[] = {Value((num(X_86681) - 4.0)), add(X_86681, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t192426, NM(1748), SITE(126433), t192427, uint32_t(5)); }); });
(void)({ const Value t192428 = K_86680; ({ const Value t192429[] = {Value((num(X_86681) - 4.0)), add(X_86681, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t192428, NM(1748), SITE(126434), t192429, uint32_t(5)); }); });
(void)({ const double t192430 = 1.0; set(K_86680, NM(554), Value(t192430), SITE(126435)); t192430; });
Value gl_86684 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_86685 = (num(X_86681) - 3.4);
while (({ double t192431 = x_86685; less(Value(t192431), add(X_86681, Value(27.0)), 0); })) {
{
double w_86688 = (2.6 + (1.4 * num(({ const Value t192432 = K_86680; invoke(t192432, NM(158), SITE(126436), nullptr, uint32_t(0)); }))));
(void)({ const Value t192433 = K_86680; ({ const Value t192434[] = {Value(x_86685), Value(3.2), Value(w_86688), ({ const Value t192435 = K_86680; ({ const Value t192436[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t192435, NM(1063), SITE(126437), t192436, uint32_t(1)); }); }), made(SHAPE(2011), {gl_86684, ({ const Value t192437 = K_86680; ({ const Value t192438[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_3670, NM(785), SITE(126438)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t192437, NM(1063), SITE(126439), t192438, uint32_t(1)); }); })})}; invoke(t192433, NM(1750), SITE(126440), t192434, uint32_t(5)); }); });
if (less(({ const Value t192439 = K_86680; invoke(t192439, NM(158), SITE(126441), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_86689 = 0.0;
for (; (i_86689 < 3.0); (i_86689 = (i_86689 + 1.0))) {
(void)({ const Value t192441 = K_86680; ({ const Value t192442[] = {Value(({ double t192443 = (x_86685 + 0.5); (t192443 + (i_86689 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t192441, NM(262), SITE(126442), t192442, uint32_t(6)); }); });
} }
}
(void)(x_86685 = (x_86685 + (w_86688 + 0.5)));
if (less(({ const Value t192444 = K_86680; invoke(t192444, NM(158), SITE(126443), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t192445 = K_86680; ({ const Value t192446[] = {Value(x_86685), Value(4.0)}; invoke(t192445, NM(54), SITE(126444), t192446, uint32_t(2)); }); });
{ double i_86690 = 0.0;
for (; (i_86690 < 3.0); (i_86690 = (i_86690 + 1.0))) {
{
(void)({ const Value t192448 = K_86680; ({ const Value t192449[] = {Value(({ double t192450 = x_86685; (t192450 + (i_86690 * 0.5)); })), Value(({ double t192451 = (x_86685 + 0.3); (t192451 + (i_86690 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t192448, NM(113), SITE(126445), t192449, uint32_t(7)); }); });
if (truthy(double(i32(i_86690) & i32(1.0)))) {
(void)({ const Value t192452 = K_86680; ({ const Value t192453[] = {Value(({ double t192454 = (x_86685 + 0.15); (t192454 + (i_86690 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t192452, NM(1692), SITE(126446), t192453, uint32_t(4)); }); });
}
}
} }
(void)(x_86685 = (x_86685 + 1.7));
}
}
}
}
(void)({ const Value t192455 = K_86680; ({ const Value t192456[] = {add(X_86681, Value(12.0)), Value(10.0)}; invoke(t192455, NM(54), SITE(126447), t192456, uint32_t(2)); }); });
double q2_86686 = (num(X_86681) - 4.0);
double deep4_86687 = 9.5;
while (({ double t192457 = q2_86686; less(Value(t192457), add(X_86681, Value(29.9)), 0); })) {
{
double w_86691 = ({ double t192460 = ({ Value t192458 = add(X_86681, Value(30.0)); (num(t192458) - q2_86686); }); Jmin(t192460, (4.6 + (2.4 * num(({ const Value t192459 = K_86680; invoke(t192459, NM(158), SITE(126448), nullptr, uint32_t(0)); }))))); }); double fl_86692 = (2.0 + double(i32((num(({ const Value t192461 = K_86680; invoke(t192461, NM(158), SITE(126449), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_86693 = ({ const Value t192462 = K_86680; ({ const Value t192463[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t192462, NM(1063), SITE(126450), t192463, uint32_t(1)); }); }); double h4_86694 = (3.5 + (fl_86692 * 3.1));
(void)({ const Value t192464 = K_86680; ({ const Value t192465[] = {Value(q2_86686), Value(((q2_86686 + w_86691) - 0.06)), Value(deep4_86687), Value((deep4_86687 + 11.0)), Value(0.0), Value(h4_86694), c2_86693}; invoke(t192464, NM(113), SITE(126451), t192465, uint32_t(7)); }); });
(void)({ const Value t192466 = K_86680; ({ const Value t192467[] = {Value((q2_86686 + 0.35)), Value(((q2_86686 + w_86691) - 0.4)), Value(0.1), Value(2.8), Value((deep4_86687 - 0.04)), (less(({ const Value t192468 = K_86680; invoke(t192468, NM(158), SITE(126452), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t192466, NM(367), SITE(126453), t192467, uint32_t(6)); }); });
if (less(({ const Value t192469 = K_86680; invoke(t192469, NM(158), SITE(126454), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t192470 = K_86680; ({ const Value t192471[] = {Value((q2_86686 + 0.5)), Value(((q2_86686 + w_86691) - 0.55)), Value(0.3), Value(2.6), Value((deep4_86687 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t192470, NM(367), SITE(126455), t192471, uint32_t(7)); }); });
}
(void)({ const Value t192472 = K_86680; ({ const Value t192473[] = {Value(q2_86686), Value(((q2_86686 + w_86691) - 0.06)), Value((deep4_86687 - 1.3)), Value(deep4_86687), Value(3.0), Value(3.4), ({ const Value t192474 = K_86680; ({ const Value t192475[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t192474, NM(1063), SITE(126456), t192475, uint32_t(1)); }); })}; invoke(t192472, NM(445), SITE(126457), t192473, uint32_t(7)); }); });
{ double f3_86695 = 0.0;
for (; (f3_86695 < fl_86692); (f3_86695 = (f3_86695 + 1.0))) {
{
double y_86696 = (3.9 + (f3_86695 * 3.1));
(void)({ const Value t192477 = K_86680; ({ const Value t192478[] = {Value((q2_86686 + 0.2)), Value(((q2_86686 + w_86691) - 0.25)), Value((y_86696 - 0.2)), Value((y_86696 - 0.08)), Value((deep4_86687 - 0.5)), ({ const Value t192479[] = {c2_86693, Value(0.8)}; call(G.dim8_3669, undefined, t192479, uint32_t(2)); })}; invoke(t192477, NM(367), SITE(126458), t192478, uint32_t(6)); }); });
{ double i_86697 = 0.0;
for (; (i_86697 < 2.0); (i_86697 = (i_86697 + 1.0))) {
{
double a2_86698 = ({ double t192481 = (q2_86686 + 0.45); (t192481 + ((i_86697 * (w_86691 - 0.7)) / 2.0)); });
(void)({ const Value t192482 = K_86680; ({ Arr* t192483 = array(6); t192483->push(Value(a2_86698)); t192483->push(Value((a2_86698 + ((w_86691 - 1.4) / 2.0)))); t192483->push(Value((y_86696 + 0.5))); t192483->push(Value((y_86696 + 2.1))); t192483->push(Value((deep4_86687 - 0.04))); spread(t192483, (less(({ const Value t192484 = K_86680; invoke(t192484, NM(158), SITE(126460), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_3670, NM(296), SITE(126459)), Value(3.0)}))); const Value t192483r = invoke(t192482, NM(367), SITE(126461), t192483->a, uint32_t(t192483->n)); keep(t192483); t192483r; }); });
}
} }
(void)({ const Value t192485 = K_86680; ({ const Value t192486[] = {Value((q2_86686 + 0.2)), Value(((q2_86686 + w_86691) - 0.25)), Value((y_86696 + 0.1)), Value((y_86696 + 0.16)), Value((deep4_86687 - 0.5)), get(G.C2_3670, NM(1758), SITE(126462))}; invoke(t192485, NM(367), SITE(126463), t192486, uint32_t(6)); }); });
if (less(({ const Value t192487 = K_86680; invoke(t192487, NM(158), SITE(126464), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t192488 = K_86680; ({ const Value t192489[] = {Value(((q2_86686 + w_86691) - 1.4)), Value(((q2_86686 + w_86691) - 0.7)), Value((deep4_86687 - 0.4)), Value(deep4_86687), Value((y_86696 + 2.3)), Value((y_86696 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t192488, NM(113), SITE(126465), t192489, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t192490 = K_86680; invoke(t192490, NM(158), SITE(126466), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t192491 = K_86680; ({ const Value t192492[] = {Value((q2_86686 + 1.0)), Value((q2_86686 + 2.2)), Value((deep4_86687 + 3.0)), Value((deep4_86687 + 4.2)), Value(h4_86694), Value((h4_86694 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t192491, NM(113), SITE(126467), t192492, uint32_t(7)); }); });
}
(void)(q2_86686 = (q2_86686 + w_86691));
}
}
(void)({ const Value t192493 = K_86680; ({ const Value t192494[] = {Value((num(X_86681) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_3670, NM(3181), SITE(126468))}; invoke(t192493, NM(489), SITE(126469), t192494, uint32_t(6)); }); });
for (Walk t192495(listed({Value(7.4), Value(7.9), Value(8.2)})); t192495.next();) { Value y_86699 = t192495.now();
{
(void)({ const Value t192496 = K_86680; ({ const Value t192497[] = {Value((num(X_86681) - 2.0)), y_86699, Value(2.4), add(X_86681, Value(15.0)), Value((num(y_86699) - 0.7)), Value(2.4), Value(0.03), get(G.C2_3670, NM(224), SITE(126470))}; invoke(t192496, NM(741), SITE(126471), t192497, uint32_t(8)); }); });
(void)({ const Value t192498 = K_86680; ({ const Value t192499[] = {add(X_86681, Value(15.0)), Value((num(y_86699) - 0.7)), Value(2.4), add(X_86681, Value(32.0)), y_86699, Value(2.4), Value(0.03), get(G.C2_3670, NM(224), SITE(126472))}; invoke(t192498, NM(741), SITE(126473), t192499, uint32_t(8)); }); });
}
}
(void)({ const Value t192500 = K_86680; ({ const Value t192501[] = {Value((num(X_86681) - 2.0)), add(X_86681, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t192500, NM(3190), SITE(126474), t192501, uint32_t(6)); }); });
(void)({ const Value t192502 = K_86680; ({ const Value t192503[] = {add(X_86681, Value(15.0)), add(X_86681, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t192502, NM(3190), SITE(126475), t192503, uint32_t(6)); }); });
(void)({ const Value t192504 = K_86680; ({ const Value t192505[] = {Value((num(X_86681) - 2.1)), Value((num(X_86681) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_3670, NM(1758), SITE(126476))}; invoke(t192504, NM(113), SITE(126477), t192505, uint32_t(7)); }); });
(void)({ const Value t192506 = K_86680; ({ const Value t192507[] = {Value((num(X_86681) - 2.35)), Value((num(X_86681) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t192506, NM(113), SITE(126478), t192507, uint32_t(7)); }); });
(void)({ const Value t192508 = K_86680; ({ const Value t192509[] = {Value((num(X_86681) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(2015), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t192508, NM(287), SITE(126479), t192509, uint32_t(4)); }); });
return undefined;
}
// fix 110873
Value w14403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_87103 = c[0]; Value pick6_87104 = c[1]; 
Value q2_87105 = ({ const Value t193787 = get(self, NM(1648), SITE(127213)); ({ const Value t193788[] = {add(add(TX(2469), name_87103), pick6_87104)}; invoke(t193787, NM(197), SITE(127214), t193788, uint32_t(1)); }); });
if (truthy(({ const Value t193789 = q2_87105; !truthy(t193789) ? t193789 : Value(!truthy(get(q2_87105, NM(1251), SITE(127215)))); }))) {
{
(void)({ const bool t193790 = true; set(q2_87105, NM(1251), Value(t193790), SITE(127216)); t193790; });
(void)({ const double t193792 = ({ const double t193791 = (num(get(self, NM(326), SITE(127217))) / 0.97); set(q2_87105, NM(203), Value(t193791), SITE(127218)); t193791; }); set(q2_87105, NM(4), Value(t193792), SITE(127219)); t193792; });
}
}
return q2_87105;
}
// function 111046
Value w14427(const Call& c) { (void)c;   const Value a2_87254 = c.fn->held_()[0]; const Value b_87255 = c.fn->held_()[1];  Value h4_87265 = c[0]; 
return Value((({ Value t194078 = get(h4_87265, NM(127), SITE(127447)); less(t194078, Value((num(a2_87254) - 60.0)), 1); }) && ({ Value t194079 = get(h4_87265, NM(126), SITE(127448)); less(t194079, add(b_87255, Value(60.0)), 0); })));
}
// field 111210
Value w14463(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_87250 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_87437 = c[0]; Value t194303 = c[1]; if (t194303.undef()) t194303 = Value(24.0); Value n3_87438 = t194303; 
return Value(function(w14464, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_87250), 0)}, 2));
}
// function 111249
Value w14483(const Call& c) { (void)c;     Value f3_87496 = c[0]; 
return add(get(f3_87496, NM(1714), SITE(127715)), Value(1.4));
}
// data 112745
Value w14721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t196221[] = {get(self, NM(127), SITE(128980)), Value(0.0), Value((num(get(self, NM(146), SITE(128981))) * 32.0))}; construct(global(NM(1174), SITE(128982)), t196221, uint32_t(3)); });
}
// function 112774
Value w14725(const Call& c) { Globals& G = *now_; (void)c;     Value a2_88766 = c[0]; Value b_88767 = c[1]; 
return Value(({ Value t196253 = ({ const Value t196251[] = {a2_88766}; call(G.lum_3792, undefined, t196251, uint32_t(1)); }); (num(t196253) - num(({ const Value t196252[] = {b_88767}; call(G.lum_3792, undefined, t196252, uint32_t(1)); }))); }));
}
// function 113321
Value w14740(const Call& c) { (void)c;     Value s2_88807 = c[0]; 
return get(s2_88807, NM(1790), SITE(129076));
}
// japan 115461
Value w14825(const Call& c) { (void)c;     Value R5_89072 = c[0]; 
return (truthy(get(R5_89072, NM(1672), SITE(129500))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// stake 115941
Value w14882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89252 = c[0]; Value side7_89253 = c[1]; Value o_89254 = c[2]; 
double O2_89255 = Jround(num(o_89254)); double k_89256 = (((num(i_89252) * 4096.0) + O2_89255) * num(side7_89253)); Value M7_89257 = ({ const Value t197454 = self; Value t197453 = get(t197454, NM(3258), SITE(129882)); if (t197453.none()) { t197453 = construct(global(NM(423), SITE(129884)), nullptr, uint32_t(0)); set(t197454, NM(3258), t197453, SITE(129883)); } t197453; });
Value v_89258 = ({ const Value t197455 = M7_89257; ({ const Value t197456[] = {Value(k_89256)}; invoke(t197455, NM(197), SITE(129885), t197456, uint32_t(1)); }); });
if (({ Value t197457 = v_89258; equal(t197457, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_89257, NM(198), SITE(129886)), Value(6000.0), 1)) {
(void)({ const Value t197458 = M7_89257; invoke(t197458, NM(199), SITE(129887), nullptr, uint32_t(0)); });
}
Value p_89259 = ({ const Value t197459 = self; ({ const Value t197460[] = {i_89252}; invoke(t197459, NM(3259), SITE(129888), t197460, uint32_t(1)); }); }); Value c2_89260 = ({ const Value t197461 = get(self, NM(153), SITE(129889)); ({ const Value t197462[] = {Value((num(i_89252) * 40.0)), ({ const Value t197463[] = {p_89259, Value((num(side7_89253) * O2_89255))}; call(G.bow2_3475, undefined, t197463, uint32_t(2)); })}; invoke(t197461, NM(975), SITE(129890), t197462, uint32_t(2)); }); });
(void)({ const Value t197464 = M7_89257; ({ const Value t197465[] = {Value(k_89256), (v_89258 = listed({({ const Value t197466 = self; ({ const Value t197467[] = {p_89259, side7_89253, Value(O2_89255), ({ const Value t197468 = self; ({ const Value t197469[] = {p_89259, Value((num(side7_89253) * O2_89255))}; invoke(t197468, NM(1707), SITE(129891), t197469, uint32_t(2)); }); })}; invoke(t197466, NM(1385), SITE(129892), t197467, uint32_t(4)); }); }), element(c2_89260, 0.0), element(c2_89260, 2.0), null, null}))}; invoke(t197464, NM(200), SITE(129893), t197465, uint32_t(2)); }); });
}
}
return v_89258;
}
// function 116284
Value w14921(const Call& c) { (void)c;   const double q2_89562 = num(c.fn->held_()[0]);  Value v_89564 = c[0]; 
return Value((num(v_89564) * q2_89562));
}
// keep4 116495
Value f14965(Value p_89805, Value l_89806, Value K_89800, Value fine_89661, Value D10_89660, Value side7_89727) { 
return ({ const Value t198789 = K_89800; ({ const Value t198790[] = {f14964(get(p_89805, NM(78), SITE(131026)), fine_89661, D10_89660, side7_89727), ({ const Value t198791 = l_89806; ({ const Value t198792[] = {Value(function(w14966, "", 1, {}, 2))}; invoke(t198791, NM(16), SITE(131027), t198792, uint32_t(1)); }); })}; invoke(t198789, NM(200), SITE(131028), t198790, uint32_t(2)); }); });
}
// free4 117211
Value w15100(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_90528 = c.fn->held_()[0]; const Value tun_90524 = c.fn->held_()[1]; const Value bri_90525 = c.fn->held_()[2];  Value X_90541 = c[0]; Value r_90542 = c[1]; 
return Value(((!truthy(({ const Value t200026 = get(self, NM(351), SITE(132085)); !truthy(t200026) ? t200026 : ({ const Value t200025 = ({ const Value t200022[] = {w_90528, X_90541}; call(G.domeAt_2945, undefined, t200022, uint32_t(2)); }); truthy(t200025) ? t200025 : lengthOf(({ const Value t200023 = get(self, NM(351), SITE(132086)); ({ const Value t200024[] = {Value((num(X_90541) - num(r_90542))), add(X_90541, r_90542)}; invoke(t200023, NM(2346), SITE(132087), t200024, uint32_t(2)); }); }), SITE(132088)); }); })) && !truthy(({ const Value t200027 = tun_90524; ({ const Value t200028[] = {Value(function(w15101, "", 1, {X_90541, r_90542}, 2))}; invoke(t200027, NM(56), SITE(132089), t200028, uint32_t(1)); }); }))) && !truthy(({ const Value t200029 = bri_90525; ({ const Value t200030[] = {Value(function(w15102, "", 1, {X_90541, r_90542}, 2))}; invoke(t200029, NM(56), SITE(132090), t200030, uint32_t(1)); }); }))));
}
// function 117263
Value w15107(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90571 = c.fn->held_()[0]; const Value ch2_90533 = c.fn->held_()[1];  Value e_90572 = c[0]; 
return Value(({ double t200039 = std::fabs(({ Value t200038 = get(e_90572, NM(78), SITE(132107)); (num(t200038) - f15106(q2_90571, ch2_90533)); })); less(Value(t200039), add(get(G.STOP_813, NM(131), SITE(132108)), Value(20.0)), 0); }));
}
// raw 118478
Value f15245(Value c2_91432) { 
return glue({TX(2477), ({ const Value t202082 = c2_91432; ({ const Value t202083[] = {Value(function(w15246, "", 1, {}, 2))}; invoke(t202082, NM(16), SITE(134391), t202083, uint32_t(1)); }); }), TX(22)});
}
// function 119794
Value w15290(const Call& c) { (void)c;     Value q2_91608 = c[0]; 
return ({ const Value t202364 = q2_91608; ({ const Value t202365[] = {TX(1)}; invoke(t202364, NM(17), SITE(134504), t202365, uint32_t(1)); }); });
}
// nose 121838
Value w15440(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91962 = c[0]; 
(void)({ Value t204448 = ({ const Value t204447[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_4024, undefined, t204447, uint32_t(4)); }); f4912(P15_91962, t204448, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t204449 = P15_91962; ({ const Value t204450[] = {({ const Value t204451[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov2_4026, undefined, t204451, uint32_t(3)); }), Value(0.5), TX(2603), Value(0.8)}; invoke(t204449, NM(570), SITE(135113), t204450, uint32_t(4)); }); });
(void)({ const Value t204452 = P15_91962; ({ const Value t204453[] = {TX(1937), ({ const Value t204454[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_4024, undefined, t204454, uint32_t(4)); })}; invoke(t204452, NM(287), SITE(135114), t204453, uint32_t(2)); }); });
Value d_91963 = ({ const Value t204455[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t204455, uint32_t(7)); });
(void)({ const Value t204456[] = {P15_91962, d_91963, Value(64.0), Value(86.0)}; call(G.hole2_4050, undefined, t204456, uint32_t(4)); });
(void)({ const Value t204457[] = {P15_91962, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(363), Value(0.85), Value(2.2)}; call(G.slats_4049, undefined, t204457, uint32_t(9)); });
(void)({ const Value t204458 = P15_91962; ({ const Value t204459[] = {d_91963, Value(1.1), TX(363), Value(0.8)}; invoke(t204458, NM(204), SITE(135115), t204459, uint32_t(4)); }); });
(void)({ const Value t204460[] = {P15_91962, ({ const Value t204461[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan2_4027, undefined, t204461, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_4050, undefined, t204460, uint32_t(4)); });
(void)({ const Value t204462 = P15_91962; ({ const Value t204463[] = {({ const Value t204464[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov2_4026, undefined, t204464, uint32_t(4)); }), TX(242)}; invoke(t204462, NM(127), SITE(135116), t204463, uint32_t(2)); }); });
(void)f4922(P15_91962, 68.0, 36.0, 3.6);
return undefined;
}
// first 122648
Value w15496(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92105 = c[0]; Value back5_92106 = c[1]; 
if (!truthy(back5_92106)) {
{
Value v_92107 = ({ const Value t205134[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_4024, undefined, t205134, uint32_t(6)); });
(void)({ const Value t205135 = P15_92105; ({ const Value t205136[] = {v_92107, TX(363)}; invoke(t205135, NM(202), SITE(135323), t205136, uint32_t(2)); }); });
(void)({ const Value t205137 = P15_92105; ({ const Value t205138[] = {v_92107, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.3), TX(263), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.25)}), listed({Value(0.75), TX(263), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t205137, NM(266), SITE(135324), t205138, uint32_t(4)); }); });
(void)({ const Value t205139 = P15_92105; ({ const Value t205140[] = {v_92107, Value(0.8), TX(242), Value(0.6)}; invoke(t205139, NM(204), SITE(135325), t205140, uint32_t(4)); }); });
}
}
return undefined;
}
// first 124132
Value w15602(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92409 = c[0]; 
(void)({ const Value t206969 = P15_92409; ({ const Value t206970[] = {TX(9305), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t206969, NM(202), SITE(135982), t206970, uint32_t(3)); }); });
(void)({ const Value t206971 = P15_92409; ({ const Value t206972[] = {TX(9306), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t206971, NM(202), SITE(135983), t206972, uint32_t(3)); }); });
(void)({ const Value t206973 = P15_92409; ({ const Value t206974[] = {({ const Value t206975[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_4024, undefined, t206975, uint32_t(5)); }), TX(2632)}; invoke(t206973, NM(127), SITE(135984), t206974, uint32_t(2)); }); });
(void)({ const Value t206976 = P15_92409; ({ const Value t206977[] = {({ const Value t206978[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_4024, undefined, t206978, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t206976, NM(1869), SITE(135985), t206977, uint32_t(4)); }); });
return undefined;
}
// key7 126357
Value f15721(double x_92939, double y_92940, Value c2_92941, Value P15_92928) { Globals& G = *now_; 
(void)({ const Value t210944 = P15_92928; ({ const Value t210945[] = {({ const Value t210946[] = {Value(x_92939), Value(y_92940), Value(1.15)}; call(G.ring4_4159, undefined, t210946, uint32_t(3)); }), TX(242)}; invoke(t210944, NM(202), SITE(137328), t210945, uint32_t(2)); }); });
(void)({ const Value t210947 = P15_92928; ({ const Value t210948[] = {({ const Value t210949[] = {Value(x_92939), Value(y_92940), Value(0.9)}; call(G.ring4_4159, undefined, t210949, uint32_t(3)); }), c2_92941}; invoke(t210947, NM(202), SITE(137329), t210948, uint32_t(2)); }); });
return undefined;
}
// bonnet 127250
Value w15779(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93292 = c[0]; 
Value b_93293 = ({ const Value t212644[] = {TX(10318)}; call(G.shut_4183, undefined, t212644, uint32_t(1)); });
(void)({ const Value t212645 = P15_93292; ({ const Value t212646[] = {b_93293, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t212645, NM(266), SITE(137912), t212646, uint32_t(4)); }); });
(void)({ const Value t212647 = P15_93292; ({ const Value t212648[] = {({ const Value t212649[] = {TX(10319)}; call(G.run4_4184, undefined, t212649, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t212647, NM(204), SITE(137913), t212648, uint32_t(4)); }); });
for (Walk t212650(listed({Value(22.0), Value(45.0)})); t212650.next();) { Value x_93294 = t212650.now();
(void)({ const Value t212651 = P15_93292; ({ const Value t212652[] = {({ const Value t212653[] = {glue({x_93294, TX(10320), add(x_93294, Value((less(x_93294, Value(33.0), 0) ? (-1.6) : 1.6))), TX(10321)})}; call(G.run4_4184, undefined, t212653, uint32_t(1)); }), Value(1.4), TX(289), Value(0.5)}; invoke(t212651, NM(204), SITE(137914), t212652, uint32_t(4)); }); });
}
return undefined;
}
// cut2 129272
Value w15848(const Call& c) { (void)c;     Value d_93638 = c[0]; 
Value t_93639 = ({ const Value t216793 = d_93638; ({ const Value t216794[] = {regex(TX(11099), "g")}; invoke(t216793, NM(598), SITE(139281), t216794, uint32_t(1)); }); }); Value out10_93640 = Value(array());
Value c2_93641 = TX(260); Value p_93642 = Value(array());
for (Walk t216795(t_93639); t216795.next();) { Value q2_93643 = t216795.now();
{
if (truthy(({ const Value t216796 = regex(TX(11100), ""); ({ const Value t216797[] = {q2_93643}; invoke(t216796, NM(231), SITE(139282), t216797, uint32_t(1)); }); }))) {
{
(void)(c2_93641 = q2_93643);
continue;
}
}
(void)({ const Value t216798 = p_93642; ({ const Value t216799[] = {Value(num(q2_93643))}; invoke(t216798, NM(2), SITE(139283), t216799, uint32_t(1)); }); });
if (({ Value t216801 = lengthOf(p_93642, SITE(139284)); equal(t216801, ({ Value t216800 = made(SHAPE(2145), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t216800, c2_93641); })); })) {
{
(void)({ const Value t216802 = out10_93640; ({ const Value t216803[] = {listed({c2_93641, p_93642})}; invoke(t216802, NM(2), SITE(139285), t216803, uint32_t(1)); }); });
(void)(p_93642 = Value(array()));
if (equal(c2_93641, TX(260))) {
(void)(c2_93641 = TX(1973));
}
}
}
}
}
return out10_93640;
}
// rear 129373
Value w15863(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93729 = c[0]; 
Value D10_93730 = ({ const Value t216896[] = {G.B92_4242}; call(G.sym_4232, undefined, t216896, uint32_t(1)); });
(void)({ const Value t216897 = P15_93729; ({ const Value t216898[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t216897, NM(719), SITE(139316), t216898, uint32_t(3)); }); });
(void)({ const Value t216899[] = {P15_93729, Value(124.0), Value(13.0), Value(27.0)}; call(G.under9_4238, undefined, t216899, uint32_t(4)); });
(void)({ const Value t216900 = P15_93729; ({ const Value t216901[] = {D10_93730}; invoke(t216900, NM(202), SITE(139317), t216901, uint32_t(1)); }); });
(void)({ const Value t216902[] = {P15_93729, D10_93730, Value(84.7), Value(21.0), Value(142.5)}; call(G.round12_4236, undefined, t216902, uint32_t(5)); });
(void)({ const Value t216903[] = {P15_93729, D10_93730, Value(57.0), Value(61.0), Value(65.5), TX(289), Value(0.6)}; call(G.band6_4237, undefined, t216903, uint32_t(7)); });
(void)({ const Value t216904[] = {P15_93729, D10_93730, Value(41.0), Value(47.0), Value(57.0), TX(356), Value(0.34)}; call(G.band6_4237, undefined, t216904, uint32_t(7)); });
(void)({ const Value t216905[] = {P15_93729, D10_93730, Value(35.5), Value(40.0), Value(40.8), TX(289), Value(0.4)}; call(G.band6_4237, undefined, t216905, uint32_t(7)); });
(void)({ const Value t216906[] = {P15_93729, TX(11101), TX(11102), Value(97.0), Value(127.0)}; call(G.pane7_4239, undefined, t216906, uint32_t(5)); });
(void)({ const Value t216907 = P15_93729; ({ const Value t216908[] = {TX(11103), TX(242), Value(0.55)}; invoke(t216907, NM(202), SITE(139318), t216908, uint32_t(3)); }); });
Value S37_93731 = TX(11104);
(void)({ const Value t216909 = P15_93729; ({ const Value t216910[] = {S37_93731}; invoke(t216909, NM(202), SITE(139319), t216910, uint32_t(1)); }); });
(void)({ const Value t216911 = P15_93729; ({ const Value t216912[] = {S37_93731, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.45), TX(356), Value(0.3)}), listed({Value(0.75), TX(289), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t216911, NM(266), SITE(139320), t216912, uint32_t(4)); }); });
(void)({ const Value t216913 = P15_93729; ({ const Value t216914[] = {TX(11105), Value(0.5), TX(2576), Value(0.75)}; invoke(t216913, NM(204), SITE(139321), t216914, uint32_t(4)); }); });
(void)({ const Value t216915 = P15_93729; ({ const Value t216916[] = {TX(11106), Value(0.35), TX(2576), Value(0.35)}; invoke(t216915, NM(204), SITE(139322), t216916, uint32_t(4)); }); });
(void)({ const Value t216917 = P15_93729; ({ const Value t216918[] = {({ const Value t216919[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box7_4235, undefined, t216919, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t216917, NM(202), SITE(139323), t216918, uint32_t(3)); }); });
(void)({ const Value t216920 = P15_93729; ({ const Value t216921[] = {TX(362), ({ const Value t216922[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box7_4235, undefined, t216922, uint32_t(5)); })}; invoke(t216920, NM(287), SITE(139324), t216921, uint32_t(2)); }); });
(void)({ const Value t216923 = P15_93729; ({ const Value t216924[] = {TX(11107), Value(0.9), TX(242), Value(1.0)}; invoke(t216923, NM(204), SITE(139325), t216924, uint32_t(4)); }); });
(void)({ const Value t216925 = P15_93729; ({ const Value t216926[] = {TX(11108), Value(0.7), TX(242), Value(0.9)}; invoke(t216925, NM(204), SITE(139326), t216926, uint32_t(4)); }); });
(void)({ const Value t216927 = P15_93729; ({ const Value t216928[] = {({ const Value t216929[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_4234, undefined, t216929, uint32_t(3)); }), TX(242)}; invoke(t216927, NM(202), SITE(139327), t216928, uint32_t(2)); }); });
(void)({ const Value t216930 = P15_93729; ({ const Value t216931[] = {TX(11109), Value(0.55), TX(2576), Value(0.85)}; invoke(t216930, NM(570), SITE(139328), t216931, uint32_t(4)); }); });
(void)({ const Value t216932 = P15_93729; ({ const Value t216933[] = {TX(11110), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t216932, NM(1869), SITE(139329), t216933, uint32_t(4)); }); });
Value H6_93732 = ({ const Value t216934[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box7_4235, undefined, t216934, uint32_t(5)); });
(void)({ const Value t216935 = P15_93729; ({ const Value t216936[] = {H6_93732}; invoke(t216935, NM(202), SITE(139330), t216936, uint32_t(1)); }); });
(void)({ const Value t216937 = P15_93729; ({ const Value t216938[] = {H6_93732, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(356), Value(0.55)}), listed({Value(0.5), TX(387), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t216937, NM(266), SITE(139331), t216938, uint32_t(4)); }); });
(void)({ const Value t216939 = P15_93729; ({ const Value t216940[] = {TX(11111), Value(0.5), TX(2576), Value(0.7)}; invoke(t216939, NM(204), SITE(139332), t216940, uint32_t(4)); }); });
(void)({ const Value t216941 = P15_93729; ({ const Value t216942[] = {H6_93732, Value(0.35), TX(2576), Value(0.4)}; invoke(t216941, NM(204), SITE(139333), t216942, uint32_t(4)); }); });
(void)({ const Value t216943 = P15_93729; ({ const Value t216944[] = {({ const Value t216945[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_4234, undefined, t216945, uint32_t(3)); }), TX(2576)}; invoke(t216943, NM(202), SITE(139334), t216944, uint32_t(2)); }); });
(void)({ const Value t216946 = P15_93729; ({ const Value t216947[] = {({ const Value t216948[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box7_4235, undefined, t216948, uint32_t(5)); }), TX(242)}; invoke(t216946, NM(202), SITE(139335), t216947, uint32_t(2)); }); });
(void)({ const Value t216949 = P15_93729; ({ const Value t216950[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t216949, NM(631), SITE(139336), t216950, uint32_t(4)); }); });
Value L3_93733 = TX(11112);
(void)({ const Value t216951 = P15_93729; ({ const Value t216952[] = {L3_93733, TX(242)}; invoke(t216951, NM(127), SITE(139337), t216952, uint32_t(2)); }); });
(void)({ const Value t216953 = P15_93729; ({ const Value t216954[] = {TX(47), L3_93733, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t216953, NM(287), SITE(139338), t216954, uint32_t(3)); }); });
(void)({ const Value t216955 = P15_93729; ({ const Value t216956[] = {L3_93733, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(0.3), TX(242), Value(0.0)}), listed({Value(0.62), TX(242), Value(0.22)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t216955, NM(1869), SITE(139339), t216956, uint32_t(4)); }); });
(void)({ const Value t216957 = P15_93729; ({ const Value t216958[] = {TX(1937), TX(11113), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t216957, NM(287), SITE(139340), t216958, uint32_t(3)); }); });
(void)({ const Value t216959 = P15_93729; ({ const Value t216960[] = {({ const Value t216961[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_4234, undefined, t216961, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t216959, NM(127), SITE(139341), t216960, uint32_t(2)); }); });
(void)({ const Value t216962 = P15_93729; ({ const Value t216963[] = {TX(2595), ({ const Value t216964[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_4234, undefined, t216964, uint32_t(3)); })}; invoke(t216962, NM(287), SITE(139342), t216963, uint32_t(2)); }); });
for (Walk t216965(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t216965.next();) { Value y_93734 = t216965.now();
(void)({ const Value t216966 = P15_93729; ({ const Value t216967[] = {glue({TX(11114), y_93734, TX(11115), y_93734}), Value(0.35), TX(2603), Value(0.6)}; invoke(t216966, NM(570), SITE(139343), t216967, uint32_t(4)); }); });
}
(void)({ const Value t216968 = P15_93729; ({ const Value t216969[] = {TX(11116), Value(0.3), TX(242), Value(0.5)}; invoke(t216968, NM(570), SITE(139344), t216969, uint32_t(4)); }); });
(void)({ const Value t216970 = P15_93729; ({ const Value t216971[] = {L3_93733, Value(0.5), TX(2576), Value(0.8)}; invoke(t216970, NM(570), SITE(139345), t216971, uint32_t(4)); }); });
(void)({ const Value t216972 = P15_93729; ({ const Value t216973[] = {TX(11117), Value(0.5), TX(2576), Value(0.8)}; invoke(t216972, NM(570), SITE(139346), t216973, uint32_t(4)); }); });
(void)({ const Value t216974 = P15_93729; ({ const Value t216975[] = {TX(11118), Value(0.5), TX(2576), Value(0.7)}; invoke(t216974, NM(204), SITE(139347), t216975, uint32_t(4)); }); });
(void)({ const Value t216976 = P15_93729; ({ const Value t216977[] = {TX(11119), Value(0.45), TX(2576), Value(0.4)}; invoke(t216976, NM(204), SITE(139348), t216977, uint32_t(4)); }); });
(void)({ const Value t216978 = P15_93729; ({ const Value t216979[] = {TX(11120), TX(242)}; invoke(t216978, NM(202), SITE(139349), t216979, uint32_t(2)); }); });
(void)({ const Value t216980 = P15_93729; ({ const Value t216981[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t216980, NM(898), SITE(139350), t216981, uint32_t(5)); }); });
(void)({ const Value t216982 = P15_93729; ({ const Value t216983[] = {TX(11121), Value(0.5), TX(2576), Value(0.6)}; invoke(t216982, NM(570), SITE(139351), t216983, uint32_t(4)); }); });
return undefined;
}
// draw 129677
Value w15873(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93778 = c[0]; 
Value o_93779 = ({ const Value t217389[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4234, undefined, t217389, uint32_t(3)); });
(void)({ const Value t217390 = P15_93778; ({ const Value t217391[] = {o_93779, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t217390, NM(204), SITE(139523), t217391, uint32_t(4)); }); });
(void)({ const Value t217392 = P15_93778; ({ const Value t217393[] = {({ const Value t217394[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4234, undefined, t217394, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t217392, NM(204), SITE(139524), t217393, uint32_t(4)); }); });
(void)({ const Value t217395 = P15_93778; ({ const Value t217396[] = {({ const Value t217397[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_4234, undefined, t217397, uint32_t(3)); }), Value(0.3), TX(46), Value(0.8)}; invoke(t217395, NM(204), SITE(139525), t217396, uint32_t(4)); }); });
(void)({ const Value t217398 = P15_93778; ({ const Value t217399[] = {TX(11226), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t217398, NM(127), SITE(139526), t217399, uint32_t(2)); }); });
(void)({ const Value t217400 = P15_93778; ({ const Value t217401[] = {TX(11227), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t217400, NM(202), SITE(139527), t217401, uint32_t(2)); }); });
Value H6_93780 = TX(11228);
(void)({ const Value t217402 = P15_93778; ({ const Value t217403[] = {H6_93780, TX(2581)}; invoke(t217402, NM(202), SITE(139528), t217403, uint32_t(2)); }); });
(void)({ const Value t217404 = P15_93778; ({ const Value t217405[] = {H6_93780, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t217404, NM(266), SITE(139529), t217405, uint32_t(4)); }); });
(void)({ const Value t217406 = P15_93778; ({ const Value t217407[] = {H6_93780, Value(0.4), TX(242), Value(0.8)}; invoke(t217406, NM(204), SITE(139530), t217407, uint32_t(4)); }); });
(void)({ const Value t217408 = P15_93778; ({ const Value t217409[] = {({ const Value t217410[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_4234, undefined, t217410, uint32_t(3)); }), TX(242)}; invoke(t217408, NM(202), SITE(139531), t217409, uint32_t(2)); }); });
(void)({ const Value t217411 = P15_93778; ({ const Value t217412[] = {({ const Value t217413[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_4234, undefined, t217413, uint32_t(3)); }), Value(0.35), TX(2603), Value(0.7)}; invoke(t217411, NM(204), SITE(139532), t217412, uint32_t(4)); }); });
return undefined;
}
// bonnet 130139
Value w15888(const Call& c) { (void)c;     Value P15_93860 = c[0]; 
Value N8_93861 = TX(11408);
(void)({ const Value t218180 = P15_93860; ({ const Value t218181[] = {N8_93861, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.55), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t218180, NM(266), SITE(139839), t218181, uint32_t(4)); }); });
(void)({ const Value t218182 = P15_93860; ({ const Value t218183[] = {TX(11409), Value(0.4), TX(2576), Value(0.6)}; invoke(t218182, NM(204), SITE(139840), t218183, uint32_t(4)); }); });
(void)({ const Value t218184 = P15_93860; ({ const Value t218185[] = {TX(11410), Value(0.6), TX(356), Value(0.45)}; invoke(t218184, NM(204), SITE(139841), t218185, uint32_t(4)); }); });
(void)({ const Value t218186 = P15_93860; ({ const Value t218187[] = {TX(11411), Value(0.4), TX(2576), Value(0.55)}; invoke(t218186, NM(204), SITE(139842), t218187, uint32_t(4)); }); });
(void)({ const Value t218188 = P15_93860; ({ const Value t218189[] = {TX(11412), Value(0.8), TX(2619), Value(0.9)}; invoke(t218188, NM(204), SITE(139843), t218189, uint32_t(4)); }); });
(void)({ const Value t218190 = P15_93860; ({ const Value t218191[] = {TX(11413), Value(0.8), TX(2619), Value(0.9)}; invoke(t218190, NM(204), SITE(139844), t218191, uint32_t(4)); }); });
return undefined;
}
// draw 130318
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93900 = c[0]; 
Value o_93901 = ({ const Value t218469[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4234, undefined, t218469, uint32_t(3)); });
(void)({ const Value t218470 = P15_93900; ({ const Value t218471[] = {o_93901, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t218470, NM(204), SITE(139957), t218471, uint32_t(4)); }); });
(void)({ const Value t218472 = P15_93900; ({ const Value t218473[] = {({ const Value t218474[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4234, undefined, t218474, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t218472, NM(204), SITE(139958), t218473, uint32_t(4)); }); });
Value H6_93902 = TX(11478);
(void)({ const Value t218475 = P15_93900; ({ const Value t218476[] = {H6_93902, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t218475, NM(202), SITE(139959), t218476, uint32_t(2)); }); });
(void)({ const Value t218477 = P15_93900; ({ const Value t218478[] = {H6_93902, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t218477, NM(266), SITE(139960), t218478, uint32_t(4)); }); });
(void)({ const Value t218479 = P15_93900; ({ const Value t218480[] = {H6_93902, Value(0.4), TX(242), Value(0.7)}; invoke(t218479, NM(204), SITE(139961), t218480, uint32_t(4)); }); });
(void)({ const Value t218481 = P15_93900; ({ const Value t218482[] = {TX(11479), TX(242), Value(0.8)}; invoke(t218481, NM(202), SITE(139962), t218482, uint32_t(3)); }); });
(void)({ const Value t218483 = P15_93900; ({ const Value t218484[] = {TX(11480), Value(0.4), TX(242), Value(0.6)}; invoke(t218483, NM(570), SITE(139963), t218484, uint32_t(4)); }); });
(void)({ const Value t218485 = P15_93900; ({ const Value t218486[] = {({ const Value t218487[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_4234, undefined, t218487, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t218485, NM(202), SITE(139964), t218486, uint32_t(2)); }); });
(void)({ const Value t218488 = P15_93900; ({ const Value t218489[] = {({ const Value t218490[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_4234, undefined, t218490, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t218488, NM(204), SITE(139965), t218489, uint32_t(4)); }); });
return undefined;
}
// arc 130937
Value w15940(const Call& c) { (void)c;     Value x_94141 = c[0]; Value y_94142 = c[1]; Value r_94143 = c[2]; Value R5_94144 = c[3]; Value a2_94145 = c[4]; Value b_94146 = c[5]; 
double n3_94148 = Jmax(2.0, std::ceil((std::fabs((num(b_94146) - num(a2_94145))) / 8.0))); Value o_94149 = Value(array());
{ double i_94152 = 0.0;
for (; (i_94152 <= n3_94148); (i_94152 = (i_94152 + 1.0))) {
(void)({ const Value t219545 = o_94149; ({ const Value t219546[] = {f15941(R5_94144, add(a2_94145, Value((({ double t219547 = (num(b_94146) - num(a2_94145)); (t219547 * i_94152); }) / n3_94148))), x_94141, y_94142)}; invoke(t219545, NM(2), SITE(140389), t219546, uint32_t(1)); }); });
} }
{ double i_94153 = n3_94148;
for (; (i_94153 >= 0.0); (i_94153 = (i_94153 - 1.0))) {
(void)({ const Value t219549 = o_94149; ({ const Value t219550[] = {f15941(r_94143, add(a2_94145, Value((({ double t219551 = (num(b_94146) - num(a2_94145)); (t219551 * i_94153); }) / n3_94148))), x_94141, y_94142)}; invoke(t219549, NM(2), SITE(140390), t219550, uint32_t(1)); }); });
} }
return add(add(TX(260), ({ const Value t219552 = o_94149; ({ const Value t219553[] = {TX(241)}; invoke(t219552, NM(17), SITE(140391), t219553, uint32_t(1)); }); })), TX(262));
}
// draw 133327
Value w16032(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94722 = c[0]; 
(void)({ const Value t223635 = P15_94722; ({ const Value t223636[] = {({ const Value t223637[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4234, undefined, t223637, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t223635, NM(204), SITE(141980), t223636, uint32_t(4)); }); });
(void)({ const Value t223638 = P15_94722; ({ const Value t223639[] = {({ const Value t223640[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_4234, undefined, t223640, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t223638, NM(204), SITE(141981), t223639, uint32_t(4)); }); });
(void)({ const Value t223641 = P15_94722; ({ const Value t223642[] = {({ const Value t223643[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_4234, undefined, t223643, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t223641, NM(204), SITE(141982), t223642, uint32_t(4)); }); });
(void)({ const Value t223644 = P15_94722; ({ const Value t223645[] = {({ const Value t223646[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_4234, undefined, t223646, uint32_t(3)); }), Value(0.2), TX(2576), Value(0.6)}; invoke(t223644, NM(204), SITE(141983), t223645, uint32_t(4)); }); });
{ double i_94723 = 0.0;
for (; (i_94723 < 48.0); (i_94723 = (i_94723 + 1.0))) {
{
double a2_94724 = (i_94723 * 0.131); double r_94725 = (18.9 + (Jmod(i_94723, 3.0) * 0.4));
(void)({ const Value t223648 = P15_94722; ({ const Value t223649[] = {glue({TX(260), ({ const Value t223650 = Value((r_94725 * std::cos(a2_94724))); ({ const Value t223651[] = {Value(2.0)}; invoke(t223650, NM(195), SITE(141984), t223651, uint32_t(1)); }); }), TX(1), ({ const Value t223652 = Value((r_94725 * std::sin(a2_94724))); ({ const Value t223653[] = {Value(2.0)}; invoke(t223652, NM(195), SITE(141985), t223653, uint32_t(1)); }); }), TX(241), ({ const Value t223654 = Value((r_94725 * std::cos((a2_94724 + 0.1)))); ({ const Value t223655[] = {Value(2.0)}; invoke(t223654, NM(195), SITE(141986), t223655, uint32_t(1)); }); }), TX(1), ({ const Value t223656 = Value((r_94725 * std::sin((a2_94724 + 0.1)))); ({ const Value t223657[] = {Value(2.0)}; invoke(t223656, NM(195), SITE(141987), t223657, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t223648, NM(204), SITE(141988), t223649, uint32_t(4)); }); });
}
} }
for (Walk t223658(listed({Value(3.0), Value(177.0), Value(270.0)})); t223658.next();) { Value a2_94726 = t223658.now();
{
double c2_94727 = std::cos(((num(a2_94726) * M_PI) / 180.0)); double s2_94728 = std::sin(((num(a2_94726) * M_PI) / 180.0)); Value S37_94730 = glue({TX(260), f16033(Value(4.0), 3.4, c2_94727, s2_94728), TX(241), f16033(Value(12.0), 2.0, c2_94727, s2_94728), TX(241), f16033(Value(16.4), 1.7, c2_94727, s2_94728), TX(241), f16033(Value(18.3), 3.0, c2_94727, s2_94728), TX(241), f16033(Value(18.3), (-3.0), c2_94727, s2_94728), TX(241), f16033(Value(16.4), (-1.7), c2_94727, s2_94728), TX(241), f16033(Value(12.0), (-2.0), c2_94727, s2_94728), TX(241), f16033(Value(4.0), (-3.4), c2_94727, s2_94728), TX(262)});
(void)({ const Value t223659 = P15_94722; ({ const Value t223660[] = {S37_94730, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t223659, NM(202), SITE(141989), t223660, uint32_t(2)); }); });
(void)({ const Value t223661 = P15_94722; ({ const Value t223662[] = {S37_94730, Value(0.3), TX(2576), Value(0.6)}; invoke(t223661, NM(204), SITE(141990), t223662, uint32_t(4)); }); });
(void)({ const Value t223663 = P15_94722; ({ const Value t223664[] = {glue({TX(260), f16033(Value(6.0), 2.7, c2_94727, s2_94728), TX(241), f16033(Value(12.0), 1.65, c2_94727, s2_94728), TX(241), f16033(Value(16.4), 1.35, c2_94727, s2_94728)}), Value(0.3), TX(263), Value(0.8)}; invoke(t223663, NM(204), SITE(141991), t223664, uint32_t(4)); }); });
for (Walk t223665(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t223665.next();) { const Value t223666 = listOf(t223665.now()); Value r_94733 = element(t223666, 0.0); Value q2_94734 = element(t223666, 1.0);
{
const Value t223671 = listOf(({ const Value t223669 = ({ const Value t223667 = f16033(r_94733, 0.0, c2_94727, s2_94728); ({ const Value t223668[] = {TX(1)}; invoke(t223667, NM(20), SITE(141992), t223668, uint32_t(1)); }); }); ({ const Value t223670[] = {global(NM(597), SITE(141993))}; invoke(t223669, NM(16), SITE(141994), t223670, uint32_t(1)); }); })); Value x_94735 = element(t223671, 0.0); Value y_94736 = element(t223671, 1.0);
(void)({ const Value t223672 = P15_94722; ({ const Value t223673[] = {({ const Value t223674[] = {x_94735, y_94736, q2_94734}; call(G.ell_4234, undefined, t223674, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t223672, NM(202), SITE(141995), t223673, uint32_t(2)); }); });
(void)({ const Value t223675 = P15_94722; ({ const Value t223676[] = {({ const Value t223677[] = {x_94735, y_94736, q2_94734}; call(G.ell_4234, undefined, t223677, uint32_t(3)); }), Value(0.2), TX(2576), Value(0.8)}; invoke(t223675, NM(204), SITE(141996), t223676, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t223678 = P15_94722; ({ const Value t223679[] = {({ const Value t223680[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4234, undefined, t223680, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t223678, NM(202), SITE(141997), t223679, uint32_t(2)); }); });
(void)({ const Value t223681 = P15_94722; ({ const Value t223682[] = {({ const Value t223683[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4234, undefined, t223683, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t223681, NM(266), SITE(141998), t223682, uint32_t(4)); }); });
(void)({ const Value t223684 = P15_94722; ({ const Value t223685[] = {({ const Value t223686[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4234, undefined, t223686, uint32_t(3)); }), Value(0.3), TX(242), Value(0.9)}; invoke(t223684, NM(204), SITE(141999), t223685, uint32_t(4)); }); });
(void)({ const Value t223687 = P15_94722; ({ const Value t223688[] = {({ const Value t223689[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_4234, undefined, t223689, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t223687, NM(202), SITE(142000), t223688, uint32_t(2)); }); });
(void)({ const Value t223690 = P15_94722; ({ const Value t223691[] = {({ const Value t223692[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_4234, undefined, t223692, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t223690, NM(202), SITE(142001), t223691, uint32_t(2)); }); });
{ double i_94737 = (-2.0);
for (; (i_94737 < 2.0); (i_94737 = (i_94737 + 1.0))) {
{ double k_94738 = (-2.0);
for (; (k_94738 < 2.0); (k_94738 = (k_94738 + 1.0))) {
if (truthy(Jmod(({ double t223695 = i_94737; (t223695 + k_94738); }), 2.0))) {
(void)({ const Value t223696 = P15_94722; ({ const Value t223697[] = {glue({TX(260), Value(i_94737), TX(1), Value(k_94738), TX(12514)}), TX(263), Value(0.9)}; invoke(t223696, NM(202), SITE(142002), t223697, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t223698 = P15_94722; ({ const Value t223699[] = {({ const Value t223700[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_4234, undefined, t223700, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t223698, NM(204), SITE(142003), t223699, uint32_t(4)); }); });
return undefined;
}
// front 134104
Value w16055(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94944 = c[0]; 
Value D10_94945 = ({ const Value t224990[] = {G.F43_4317}; call(G.sym_4232, undefined, t224990, uint32_t(1)); });
(void)({ const Value t224991 = P15_94944; ({ const Value t224992[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t224991, NM(719), SITE(142519), t224992, uint32_t(3)); }); });
(void)({ const Value t224993[] = {P15_94944, Value(126.0), Value(12.0), Value(18.0)}; call(G.under9_4238, undefined, t224993, uint32_t(4)); });
(void)({ const Value t224994 = P15_94944; ({ const Value t224995[] = {D10_94945}; invoke(t224994, NM(202), SITE(142520), t224995, uint32_t(1)); }); });
(void)({ const Value t224996[] = {P15_94944, D10_94945, Value(94.8), Value(14.0), Value(121.8)}; call(G.round12_4236, undefined, t224996, uint32_t(5)); });
(void)({ const Value t224997[] = {P15_94944, D10_94945, Value(24.0), Value(34.0), Value(48.0), TX(356), Value(0.1)}; call(G.band6_4237, undefined, t224997, uint32_t(7)); });
Value W9_94946 = TX(12769);
(void)({ const Value t224998[] = {P15_94944, W9_94946, TX(12770), Value(87.0), Value(117.0)}; call(G.pane7_4239, undefined, t224998, uint32_t(5)); });
(void)({ const Value t224999 = P15_94944; ({ const Value t225000[] = {TX(12771), Value(1.2), TX(242), Value(1.0)}; invoke(t224999, NM(204), SITE(142521), t225000, uint32_t(4)); }); });
(void)({ const Value t225001 = P15_94944; ({ const Value t225002[] = {W9_94946, Value(0.5), TX(2581), Value(0.9)}; invoke(t225001, NM(204), SITE(142522), t225002, uint32_t(4)); }); });
Value N8_94947 = TX(12772);
(void)({ const Value t225003 = P15_94944; ({ const Value t225004[] = {N8_94947, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.55)}), listed({Value(0.55), TX(289), Value(0.2)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t225003, NM(266), SITE(142523), t225004, uint32_t(4)); }); });
(void)({ const Value t225005 = P15_94944; ({ const Value t225006[] = {TX(12773), Value(0.5), TX(2576), Value(0.75)}; invoke(t225005, NM(570), SITE(142524), t225006, uint32_t(4)); }); });
(void)({ const Value t225007 = P15_94944; ({ const Value t225008[] = {TX(12774), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(1.0), TX(356), Value(0.05)})})}; invoke(t225007, NM(1869), SITE(142525), t225008, uint32_t(4)); }); });
Value V5_94948 = TX(12775);
(void)({ const Value t225009 = P15_94944; ({ const Value t225010[] = {V5_94948, TX(242)}; invoke(t225009, NM(127), SITE(142526), t225010, uint32_t(2)); }); });
{ double x_94952 = 26.0;
for (; (x_94952 < 43.0); (void)(x_94952 = (x_94952 + 1.8))) {
(void)({ const Value t225012 = P15_94944; ({ const Value t225013[] = {glue({TX(260), Value(x_94952), TX(12776), Value(x_94952), TX(12777)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t225012, NM(570), SITE(142527), t225013, uint32_t(4)); }); });
} }
(void)({ const Value t225014 = P15_94944; ({ const Value t225015[] = {V5_94948, Value(0.45), TX(2576), Value(0.8)}; invoke(t225014, NM(570), SITE(142528), t225015, uint32_t(4)); }); });
(void)({ const Value t225016 = P15_94944; ({ const Value t225017[] = {TX(12778), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t225016, NM(1869), SITE(142529), t225017, uint32_t(4)); }); });
(void)({ const Value t225018 = P15_94944; ({ const Value t225019[] = {TX(12779), TX(242)}; invoke(t225018, NM(202), SITE(142530), t225019, uint32_t(2)); }); });
(void)({ const Value t225020 = P15_94944; ({ const Value t225021[] = {TX(12780), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.34)})})}; invoke(t225020, NM(266), SITE(142531), t225021, uint32_t(4)); }); });
(void)({ const Value t225022 = P15_94944; ({ const Value t225023[] = {({ const Value t225024[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_4234, undefined, t225024, uint32_t(4)); }), TX(363)}; invoke(t225022, NM(202), SITE(142532), t225023, uint32_t(2)); }); });
(void)({ const Value t225025 = P15_94944; ({ const Value t225026[] = {({ const Value t225027[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_4234, undefined, t225027, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225025, NM(202), SITE(142533), t225026, uint32_t(2)); }); });
(void)({ const Value t225028 = P15_94944; ({ const Value t225029[] = {({ const Value t225030[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_4234, undefined, t225030, uint32_t(4)); }), TX(363)}; invoke(t225028, NM(202), SITE(142534), t225029, uint32_t(2)); }); });
(void)({ const Value t225031 = P15_94944; ({ const Value t225032[] = {({ const Value t225033[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_4234, undefined, t225033, uint32_t(4)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t225031, NM(204), SITE(142535), t225032, uint32_t(4)); }); });
Value L3_94949 = TX(12781);
(void)({ const Value t225034 = P15_94944; ({ const Value t225035[] = {L3_94949, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t225034, NM(127), SITE(142536), t225035, uint32_t(2)); }); });
(void)({ const Value t225036 = P15_94944; ({ const Value t225037[] = {L3_94949, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t225036, NM(1869), SITE(142537), t225037, uint32_t(4)); }); });
(void)({ const Value t225038 = P15_94944; ({ const Value t225039[] = {({ const Value t225040[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_4234, undefined, t225040, uint32_t(3)); }), TX(242)}; invoke(t225038, NM(127), SITE(142538), t225039, uint32_t(2)); }); });
(void)({ const Value t225041 = P15_94944; ({ const Value t225042[] = {({ const Value t225043[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_4234, undefined, t225043, uint32_t(3)); }), TX(363)}; invoke(t225041, NM(127), SITE(142539), t225042, uint32_t(2)); }); });
(void)({ const Value t225044 = P15_94944; ({ const Value t225045[] = {TX(212), ({ const Value t225046[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_4234, undefined, t225046, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t225044, NM(287), SITE(142540), t225045, uint32_t(3)); }); });
(void)({ const Value t225047 = P15_94944; ({ const Value t225048[] = {({ const Value t225049[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_4234, undefined, t225049, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t225047, NM(127), SITE(142541), t225048, uint32_t(3)); }); });
(void)({ const Value t225050 = P15_94944; ({ const Value t225051[] = {TX(12782), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t225050, NM(127), SITE(142542), t225051, uint32_t(2)); }); });
(void)({ const Value t225052 = P15_94944; ({ const Value t225053[] = {TX(1937), TX(12783), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t225052, NM(287), SITE(142543), t225053, uint32_t(3)); }); });
(void)({ const Value t225054 = P15_94944; ({ const Value t225055[] = {TX(8999), TX(12784), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t225054, NM(287), SITE(142544), t225055, uint32_t(3)); }); });
(void)({ const Value t225056 = P15_94944; ({ const Value t225057[] = {L3_94949, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.6), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t225056, NM(1869), SITE(142545), t225057, uint32_t(4)); }); });
(void)({ const Value t225058 = P15_94944; ({ const Value t225059[] = {L3_94949, Value(0.5), TX(2576), Value(0.85)}; invoke(t225058, NM(570), SITE(142546), t225059, uint32_t(4)); }); });
Value O2_94950 = TX(12785);
(void)({ const Value t225060 = P15_94944; ({ const Value t225061[] = {TX(12786), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.4), TX(356), Value(0.04)}), listed({Value(1.0), TX(356), Value(0.14)})})}; invoke(t225060, NM(1869), SITE(142547), t225061, uint32_t(4)); }); });
(void)({ const Value t225062 = P15_94944; ({ const Value t225063[] = {O2_94950, TX(242)}; invoke(t225062, NM(127), SITE(142548), t225063, uint32_t(2)); }); });
(void)({ const Value t225064[] = {P15_94944, O2_94950, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_4318, undefined, t225064, uint32_t(10)); });
(void)({ const Value t225065[] = {P15_94944, TX(12787), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_4318, undefined, t225065, uint32_t(10)); });
(void)({ const Value t225066 = P15_94944; ({ const Value t225067[] = {O2_94950, Value(0.55), TX(2576), Value(0.8)}; invoke(t225066, NM(570), SITE(142549), t225067, uint32_t(4)); }); });
(void)({ const Value t225068 = P15_94944; ({ const Value t225069[] = {TX(12788), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t225068, NM(1869), SITE(142550), t225069, uint32_t(4)); }); });
Value G17_94951 = TX(12789);
(void)({ const Value t225070 = P15_94944; ({ const Value t225071[] = {G17_94951, TX(242)}; invoke(t225070, NM(202), SITE(142551), t225071, uint32_t(2)); }); });
(void)({ const Value t225072[] = {P15_94944, G17_94951, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_4318, undefined, t225072, uint32_t(10)); });
(void)({ const Value t225073 = P15_94944; ({ const Value t225074[] = {G17_94951, Value(0.55), TX(2576), Value(0.8)}; invoke(t225073, NM(204), SITE(142552), t225074, uint32_t(4)); }); });
(void)({ const Value t225075 = P15_94944; ({ const Value t225076[] = {TX(12790), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225075, NM(202), SITE(142553), t225076, uint32_t(2)); }); });
(void)({ const Value t225077 = P15_94944; ({ const Value t225078[] = {TX(12791), Value(0.4), TX(242), Value(0.8)}; invoke(t225077, NM(204), SITE(142554), t225078, uint32_t(4)); }); });
(void)({ const Value t225079 = P15_94944; ({ const Value t225080[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t225079, NM(631), SITE(142555), t225080, uint32_t(4)); }); });
return undefined;
}
// draw 135936
Value w16125(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95357 = c[0]; 
Value c2_95358 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t228504[] = {P15_95357, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_95358}; call(G.spoke2_4193, undefined, t228504, uint32_t(5)); });
(void)({ const Value t228505[] = {P15_95357, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_95358}; call(G.spoke2_4193, undefined, t228505, uint32_t(5)); });
(void)({ const Value t228506[] = {P15_95357, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_95358}; call(G.spoke2_4193, undefined, t228506, uint32_t(5)); });
for (Walk t228507(listed({TX(13426), TX(13427), TX(13360)})); t228507.next();) { Value s2_95359 = t228507.now();
(void)({ const Value t228508 = P15_95357; ({ const Value t228509[] = {s2_95359, Value(0.5), TX(263), Value(0.1)}; invoke(t228508, NM(204), SITE(143746), t228509, uint32_t(4)); }); });
}
(void)({ const Value t228510[] = {P15_95357, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_4192, undefined, t228510, uint32_t(4)); });
for (Walk t228511(listed({Value(1.0), Value((-1.0))})); t228511.next();) { Value s2_95360 = t228511.now();
{
Value q2_95361 = glue({TX(260), Value((num(s2_95360) * 8.2)), TX(13428), Value((num(s2_95360) * 12.8)), TX(13429), Value((num(s2_95360) * 13.0)), TX(13430), Value((num(s2_95360) * 8.4)), TX(12818)});
(void)({ const Value t228512 = P15_95357; ({ const Value t228513[] = {q2_95361, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t228512, NM(202), SITE(143747), t228513, uint32_t(2)); }); });
(void)({ const Value t228514 = P15_95357; ({ const Value t228515[] = {glue({TX(260), Value((num(s2_95360) * 9.2)), TX(13431), Value((num(s2_95360) * 12.0)), TX(11535)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t228514, NM(204), SITE(143748), t228515, uint32_t(4)); }); });
}
}
(void)({ const Value t228516 = P15_95357; ({ const Value t228517[] = {({ const Value t228518[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov3_4185, undefined, t228518, uint32_t(3)); }), c2_95358}; invoke(t228516, NM(202), SITE(143749), t228517, uint32_t(2)); }); });
(void)({ const Value t228519 = P15_95357; ({ const Value t228520[] = {({ const Value t228521[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov3_4185, undefined, t228521, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t228519, NM(204), SITE(143750), t228520, uint32_t(4)); }); });
{ double i_95362 = 0.0;
for (; (i_95362 < 6.0); (i_95362 = (i_95362 + 1.0))) {
{
double t_95363 = (((i_95362 * M_PI) / 3.0) + 0.52);
(void)({ const Value t228523 = P15_95357; ({ const Value t228524[] = {({ const Value t228525[] = {Value((std::cos(t_95363) * 4.2)), Value((std::sin(t_95363) * 4.2)), Value(0.5)}; call(G.ov3_4185, undefined, t228525, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t228523, NM(202), SITE(143751), t228524, uint32_t(2)); }); });
}
} }
(void)({ const Value t228526 = P15_95357; ({ const Value t228527[] = {({ const Value t228528[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov3_4185, undefined, t228528, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t228526, NM(266), SITE(143752), t228527, uint32_t(4)); }); });
(void)({ const Value t228529 = P15_95357; ({ const Value t228530[] = {({ const Value t228531[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov3_4185, undefined, t228531, uint32_t(3)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t228529, NM(204), SITE(143753), t228530, uint32_t(4)); }); });
(void)({ const Value t228532 = P15_95357; ({ const Value t228533[] = {({ const Value t228534[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov3_4185, undefined, t228534, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t228532, NM(202), SITE(143754), t228533, uint32_t(2)); }); });
(void)({ const Value t228535 = P15_95357; ({ const Value t228536[] = {({ const Value t228537[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov3_4185, undefined, t228537, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t228535, NM(202), SITE(143755), t228536, uint32_t(2)); }); });
return undefined;
}
// COLOUR 136757
Value w16213(const Call& c) { Globals& G = *now_; (void)c;     Value i_95856 = c[0]; Value v_95857 = c[1]; 
Value p_95858 = ({ const Value t229839 = ({ const Value t229838[] = {i_95856, v_95857}; call(G.paintOf_919, undefined, t229838, uint32_t(2)); }); truthy(t229839) ? t229839 : Value(object()); });
return listed({({ const Value t229840[] = {(truthy(({ const Value t229841 = regex(TX(13498), ""); ({ const Value t229842[] = {({ const Value t229843 = get(p_95858, NM(160), SITE(144053)); truthy(t229843) ? t229843 : TX(2); })}; invoke(t229841, NM(231), SITE(144054), t229842, uint32_t(1)); }); })) ? get(p_95858, NM(160), SITE(144052)) : TX(13497))}; call(G.hex7_4371, undefined, t229840, uint32_t(1)); }), (truthy(get(p_95858, NM(13), SITE(144058))) ? ({ const Value t229844[] = {get(p_95858, NM(13), SITE(144055))}; call(G.hex7_4371, undefined, t229844, uint32_t(1)); }) : (truthy(get(p_95858, NM(529), SITE(144057))) ? ({ const Value t229845[] = {get(p_95858, NM(529), SITE(144056))}; call(G.hex7_4371, undefined, t229845, uint32_t(1)); }) : null))});
}
// P15 136899
Value f16260(double r_96040, double w_96041, double dz_96042, Value D10_96037, Value X_96038, double y_96030, double z_96029) { Globals& G = *now_; 
Value v_96043 = ({ const Value t230132[] = {({ const Value t230133 = D10_96037; ({ const Value t230134[] = {Value(function(w16261, "", 1, {Value(r_96040)}, 2))}; invoke(t230133, NM(16), SITE(144205), t230134, uint32_t(1)); }); }), X_96038, Value(w_96041)}; call(G.add9_4374, undefined, t230132, uint32_t(3)); });
return listed({element(v_96043, 0.0), add(Value(y_96030), element(v_96043, 1.0)), Value((z_96029 + dz_96042))});
}
// id 137209
Value f16296(Value m3_96170) { 
return ({ const Value t230447 = ({ Value t230445; t230445 = ({ const Value t230446 = m3_96170; if (t230446.none()) goto L230444; get(t230446, NM(50), SITE(144539)); }); L230444: t230445; }); truthy(t230447) ? t230447 : Value(0.0); });
}
// function 137620
Value w16340(const Call& c) { (void)c;     Value q2_96293 = c[0]; 
return Value(less(element(q2_96293, 3.0), Value(0.0), 3));
}
// draw 137815
Value w16368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96409 = c[0]; Value w_96410 = c[1]; Value halls_96411 = c[2]; Value domes2_96412 = c[3]; Value s2_96413 = c[4]; Value time_96414 = c[5]; Value day17_96415 = c[6]; 
(void)({ const Value t231157 = listed({({ const Value t231154[] = {Value(255.0), Value(150.0), Value((num(day17_96415) * 0.75))}; call(G.mix3_257, undefined, t231154, uint32_t(3)); }), ({ const Value t231155[] = {Value(230.0), Value(166.0), Value((num(day17_96415) * 0.75))}; call(G.mix3_257, undefined, t231155, uint32_t(3)); }), ({ const Value t231156[] = {Value(188.0), Value(172.0), Value((num(day17_96415) * 0.75))}; call(G.mix3_257, undefined, t231156, uint32_t(3)); })}); set(self, NM(2749), t231157, SITE(145230)); t231157; });
Value L3_96416 = get(self, NM(192), SITE(145231)); Value T5_96417 = get(A3_96409, NM(1471), SITE(145232)); Value E2_96418 = get(A3_96409, NM(954), SITE(145233));
(void)({ const double t231158 = 0.0; set(L3_96416, NM(146), Value(t231158), SITE(145234)); t231158; });
(void)({ const Value t231159 = Value(array()); set(self, NM(288), t231159, SITE(145235)); t231159; });
for (Walk t231160(({ Arr* t231162 = array(2); spread(t231162, ({ const Value t231163 = halls_96411; ({ const Value t231164[] = {Value(function(w16369, "", 1, {}, 2))}; invoke(t231163, NM(16), SITE(145236), t231164, uint32_t(1)); }); })); spread(t231162, ({ const Value t231165 = domes2_96412; ({ const Value t231166[] = {Value(function(w16370, "", 1, {}, 2))}; invoke(t231165, NM(16), SITE(145237), t231166, uint32_t(1)); }); })); Value{t231162}; })); t231160.next();) { const Value t231161 = listOf(t231160.now()); Value q2_96421 = element(t231161, 0.0); Value hall5_96422 = element(t231161, 1.0);
{
Value a2_96423 = (truthy(hall5_96422) ? get(q2_96421, NM(126), SITE(145238)) : Value(({ Value t231167 = get(q2_96421, NM(613), SITE(145239)); (num(t231167) - num(get(q2_96421, NM(121), SITE(145240)))); }))); Value b_96424 = (truthy(hall5_96422) ? get(q2_96421, NM(127), SITE(145241)) : ({ Value t231168 = get(q2_96421, NM(613), SITE(145242)); add(t231168, get(q2_96421, NM(121), SITE(145243))); }));
if ((less(b_96424, Value((num(s2_96413) - 60.0)), 0) || less(a2_96423, add(s2_96413, Value(2400.0)), 1))) {
continue;
}
for (Walk t231169(listed({Value((-1.0)), Value(1.0)})); t231169.next();) { Value side7_96425 = t231169.now();
{
const Value t231171 = ({ const Value t231170[] = {w_96410, q2_96421, side7_96425}; call(G.linesOf_3781, undefined, t231170, uint32_t(3)); }); needObject(t231171); Value Q6_96426 = get(t231171, NM(1191), SITE(145244)); Value tubes2_96427 = get(t231171, NM(253), SITE(145245)); Value tram2_96428 = get(t231171, NM(1649), SITE(145246)); Value run9_96429 = Value(function(w16371, "run9", 9, {Q6_96426, s2_96413, T5_96417, side7_96425, w_96410, E2_96418, hall5_96422, self}, 2));
for (Walk t231172(tubes2_96427); t231172.next();) { const Value t231173 = t231172.now(); needObject(t231173); Value z_96449 = get(t231173, NM(139), SITE(145247)); Value H6_96450 = get(t231173, NM(221), SITE(145248)); Value many4_96451 = get(t231173, NM(229), SITE(145249));
{
double a0_96452 = ({ Value t231176 = ({ const Value t231174 = Q6_96426; ({ const Value t231175[] = {z_96449}; invoke(t231174, NM(126), SITE(145250), t231175, uint32_t(1)); }); }); Jmax(num(t231176), num((truthy(hall5_96422) ? add(get(q2_96421, NM(126), SITE(145251)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_96453 = ({ Value t231179 = ({ const Value t231177 = Q6_96426; ({ const Value t231178[] = {z_96449}; invoke(t231177, NM(127), SITE(145252), t231178, uint32_t(1)); }); }); Jmin(num(t231179), (truthy(hall5_96422) ? (num(get(q2_96421, NM(127), SITE(145253))) - 14.0) : 1000000000.0)); });
for (Walk t231180(({ const Value t231182[] = {Q6_96426, z_96449, time_96414, many4_96451}; call(G.tubesAt_3023, undefined, t231182, uint32_t(4)); })); t231180.next();) { const Value t231181 = t231180.now(); needObject(t231181); Value X_96454 = get(t231181, NM(114), SITE(145254)); Value d_96455 = get(t231181, NM(248), SITE(145255)); Value j_96456 = get(t231181, NM(382), SITE(145256));
(void)({ const Value t231183[] = {G.TUBE2_4427, z_96449, H6_96450, X_96454, d_96455, j_96456, Value(0.0), Value(a0_96452), Value(b0_96453)}; call(run9_96429, undefined, t231183, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t231184 = tram2_96428; !truthy(t231184) ? t231184 : Value(less(side7_96425, Value(0.0), 0)); }))) {
{
Value z_96457 = tram2_96428; double a0_96458 = ({ Value t231187 = ({ const Value t231185 = Q6_96426; ({ const Value t231186[] = {z_96457}; invoke(t231185, NM(126), SITE(145257), t231186, uint32_t(1)); }); }); Jmax(num(t231187), num(add(a2_96423, Value(14.0)))); }); double b0_96459 = ({ Value t231190 = ({ const Value t231188 = Q6_96426; ({ const Value t231189[] = {z_96457}; invoke(t231188, NM(127), SITE(145258), t231189, uint32_t(1)); }); }); Jmin(num(t231190), (num(b_96424) - 14.0)); });
for (Walk t231191(({ const Value t231193[] = {Q6_96426, z_96457, time_96414}; call(G.tramsAt_3022, undefined, t231193, uint32_t(3)); })); t231191.next();) { const Value t231192 = t231191.now(); needObject(t231192); Value X_96460 = get(t231192, NM(114), SITE(145259)); Value d_96461 = get(t231192, NM(248), SITE(145260)); Value j_96462 = get(t231192, NM(382), SITE(145261));
(void)({ const Value t231194[] = {G.TRAM_4428, z_96457, Value(0.15), X_96460, d_96461, j_96462, Value((truthy(j_96462) ? (-G.TRACK2_3782) : G.TRACK2_3782)), Value(a0_96458), Value(b0_96459)}; call(run9_96429, undefined, t231194, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L3_96416, NM(146), SITE(145262));
}
// spotOf 138425
Value w16425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96853 = c[0]; 
bool far7_96854 = less(get(a2_96853, NM(139), SITE(145961)), Value(22.7), 1);
if (equal(get(get(self, NM(54), SITE(145962)), NM(57), SITE(145963)), TX(42))) {
return (far7_96854 ? listed({get(a2_96853, NM(7), SITE(145964)), ((({ Value t232136 = get(a2_96853, NM(7), SITE(145968)); less(t232136, Value((num(get(G.WC_1448, NM(126), SITE(145969))) - 0.1)), 1); }) && ({ Value t232137 = get(a2_96853, NM(7), SITE(145970)); less(t232137, add(get(G.WC_1448, NM(127), SITE(145971)), Value(0.1)), 0); })) ? ({ const Value t232135[] = {get(a2_96853, NM(139), SITE(145965)), Value((num(get(G.WC_1448, NM(139), SITE(145966))) - 0.35))}; call(G.min11_4442, undefined, t232135, uint32_t(2)); }) : get(a2_96853, NM(139), SITE(145967)))}) : listed({get(a2_96853, NM(7), SITE(145972)), Value((30.0 - num(get(a2_96853, NM(139), SITE(145973)))))}));
}
return (far7_96854 ? listed({Value((-num(get(a2_96853, NM(7), SITE(145974))))), ({ const Value t232138[] = {Value((G.SHOP2_3739 - 0.35)), add(get(a2_96853, NM(139), SITE(145975)), Value(2.9))}; call(G.min11_4442, undefined, t232138, uint32_t(2)); })}) : listed({get(a2_96853, NM(7), SITE(145976)), ({ const Value t232139[] = {Value((G.SHOP2_3739 - 0.35)), Value(({ double t232147 = (30.0 - num(get(a2_96853, NM(139), SITE(145977)))); (t232147 + ({ Value t232146 = ({ const Value t232140 = self; ({ const Value t232141[] = {get(a2_96853, NM(7), SITE(145978))}; invoke(t232140, NM(1468), SITE(145979), t232141, uint32_t(1)); }); }); (num(t232146) * num(({ const Value t232142[] = {Value(1.0), ({ const Value t232143[] = {Value(0.0), Value((({ Value t232145 = add(({ const Value t232144[] = {get(a2_96853, NM(7), SITE(145980))}; call(G.verge_1356, undefined, t232144, uint32_t(1)); }), Value(1.6)); (num(t232145) - num(get(a2_96853, NM(139), SITE(145981)))); }) / 1.6))}; call(G.max11_4443, undefined, t232143, uint32_t(2)); })}; call(G.min11_4442, undefined, t232142, uint32_t(2)); }))); })); }))}; call(G.min11_4442, undefined, t232139, uint32_t(2)); })}));
}
// look 138828
Value w16439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96960 = c[0]; Value K_96961 = c[1]; Value L3_96962 = c[2]; Value s2_96963 = c[3]; Value off3_96964 = c[4]; 
Value u_96965 = get(self, NM(3388), SITE(146187)); Value sun_96966 = get(get(K_96961, NM(347), SITE(146188)), NM(292), SITE(146189)); double up6_96967 = std::sin(num(get(sun_96966, NM(350), SITE(146190)))); Value space2_96968 = ({ const Value t232360 = get(L3_96962, NM(1387), SITE(146191)); truthy(t232360) ? t232360 : Value(0.0); }); Value air_96969 = f72(get(K_96961, NM(151), SITE(146192)), space2_96968); double k_96970 = (truthy(off3_96964) ? 0.0 : ({ double t232365 = ({ Value t232363 = ({ const Value t232361[] = {Value((0.46 + (0.14 * num(({ const Value t232362[] = {Value(up6_96967), Value(0.2), Value(0.6)}; call(G.ease_259, undefined, t232362, uint32_t(3)); }))))), Value(0.9), space2_96968}; call(G.mix3_257, undefined, t232361, uint32_t(3)); }); (num(t232363) * num(get(L3_96962, NM(311), SITE(146193)))); }); (t232365 * num(({ const Value t232364[] = {Value(up6_96967), Value(0.03), Value(0.14)}; call(G.ease_259, undefined, t232364, uint32_t(3)); }))); }));
(void)({ const bool t232366 = (k_96970 > 0.02); set(self, NM(132), Value(t232366), SITE(146194)); t232366; });
(void)({ const Value t232367 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_96965, NM(3386), t232367, SITE(146195)); t232367; });
if (!truthy(get(self, NM(132), SITE(146196)))) {
return undefined;
}
const Value t232368 = self; needObject(t232368); Value gl_96971 = get(t232368, NM(339), SITE(146197)); Value g_96972 = get(gl_96971, NM(266), SITE(146198)); double n3_96973 = ({ double t232369 = G.LONG7_4461; Jmin(t232369, (1.0 / std::tan(Jmax(0.02, num(get(sun_96966, NM(350), SITE(146199))))))); }); Value S37_96974 = listed({Value(((-std::sin(num(get(sun_96966, NM(353), SITE(146200))))) * n3_96973)), Value((std::cos(num(get(sun_96966, NM(353), SITE(146201)))) * n3_96973))}); Value e_96975 = get(A3_96960, NM(954), SITE(146202)); Value T5_96976 = get(A3_96960, NM(1471), SITE(146203)); Value W9_96977 = get(A3_96960, NM(4), SITE(146204));
(void)({ const Value t232370 = S37_96974; set(self, NM(766), t232370, SITE(146205)); t232370; });
Value soft9_96978 = get(gl_96971, NM(371), SITE(146206)); const Value t232371 = listOf((truthy(soft9_96978) ? G.SOFT5_4462 : G.HARD3_4463)); Value near13_96979 = element(t232371, 0.0); Value wide4_96980 = element(t232371, 1.0);
(void)({ const Value t232372 = listed({element(S37_96974, 0.0), element(S37_96974, 1.0), Value((k_96970 * num((truthy(soft9_96978) ? get(air_96969, NM(36), SITE(146207)) : Value(1.0))))), Value((truthy(soft9_96978) ? (num(get(air_96969, NM(208), SITE(146208))) * Jhypot(1.0, n3_96973)) : (truthy(space2_96968) ? 1.0 : 3.0)))}); set(u_96965, NM(3386), t232372, SITE(146209)); t232372; });
(void)({ Value t232374 = get(u_96965, NM(3387), SITE(146211)); ({ const Value t232373 = get(air_96969, NM(209), SITE(146210)); put(t232374, Value(2.0), t232373); t232373; }); });
if (!truthy(get(self, NM(126), SITE(146212)))) {
{
(void)({ const Value t232379 = (truthy(soft9_96978) ? ({ const Value t232375 = gl_96971; ({ const Value t232376[] = {get(near13_96979, NM(146), SITE(146213))}; invoke(t232375, NM(995), SITE(146214), t232376, uint32_t(1)); }); }) : ({ const Value t232377 = gl_96971; ({ const Value t232378[] = {get(near13_96979, NM(146), SITE(146215))}; invoke(t232377, NM(480), SITE(146216), t232378, uint32_t(1)); }); })); set(self, NM(126), t232379, SITE(146217)); t232379; });
(void)({ const Value t232384 = (truthy(soft9_96978) ? ({ const Value t232380 = gl_96971; ({ const Value t232381[] = {get(wide4_96980, NM(146), SITE(146218))}; invoke(t232380, NM(995), SITE(146219), t232381, uint32_t(1)); }); }) : ({ const Value t232382 = gl_96971; ({ const Value t232383[] = {get(wide4_96980, NM(146), SITE(146220))}; invoke(t232382, NM(480), SITE(146221), t232383, uint32_t(1)); }); })); set(self, NM(127), t232384, SITE(146222)); t232384; });
}
}
(void)({ const Value t232385 = g_96972; ({ const Value t232386[] = {get(g_96972, NM(1736), SITE(146223))}; invoke(t232385, NM(1899), SITE(146224), t232386, uint32_t(1)); }); });
(void)({ const Value t232387 = g_96972; ({ const Value t232388[] = {get(g_96972, NM(3373), SITE(146225))}; invoke(t232387, NM(1899), SITE(146226), t232388, uint32_t(1)); }); });
(void)({ const Value t232389 = g_96972; ({ const Value t232390[] = {get(g_96972, NM(3389), SITE(146227))}; invoke(t232389, NM(1899), SITE(146228), t232390, uint32_t(1)); }); });
(void)({ const Value t232391 = g_96972; ({ const Value t232392[] = {get(g_96972, NM(3317), SITE(146229))}; invoke(t232391, NM(1899), SITE(146230), t232392, uint32_t(1)); }); });
(void)({ const Value t232393 = g_96972; ({ const Value t232394[] = {get(g_96972, NM(3319), SITE(146231))}; invoke(t232393, NM(1737), SITE(146232), t232394, uint32_t(1)); }); });
(void)({ const Value t232395 = g_96972; ({ const Value t232396[] = {get(g_96972, NM(3390), SITE(146233))}; invoke(t232395, NM(3391), SITE(146234), t232396, uint32_t(1)); }); });
(void)({ const Value t232397 = g_96972; ({ const Value t232398[] = {Value(true)}; invoke(t232397, NM(1738), SITE(146235), t232398, uint32_t(1)); }); });
(void)({ const Value t232399 = g_96972; ({ const Value t232400[] = {Value(1.0)}; invoke(t232399, NM(3392), SITE(146236), t232400, uint32_t(1)); }); });
(void)({ const Value t232401 = g_96972; ({ const Value t232402[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232401, NM(3393), SITE(146237), t232402, uint32_t(4)); }); });
double y02_96981 = (Jround((num(({ const Value t232403 = W9_96977; ({ const Value t232404[] = {s2_96963}; invoke(t232403, NM(42), SITE(146238), t232404, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t232405(listed({listed({get(self, NM(127), SITE(146239)), wide4_96980, TX(13539)}), listed({get(self, NM(126), SITE(146240)), near13_96979, TX(13540)})})); t232405.next();) { const Value t232406 = listOf(t232405.now()); Value t_96982 = element(t232406, 0.0); Value q2_96983 = element(t232406, 1.0); Value name_96984 = element(t232406, 2.0);
{
Value p_96985 = ({ const Value t232407 = T5_96976; ({ const Value t232408[] = {add(s2_96963, get(q2_96983, NM(425), SITE(146241))), Value(object())}; invoke(t232407, NM(54), SITE(146242), t232408, uint32_t(2)); }); }); double y_96986 = (num(get(p_96985, NM(8), SITE(146243))) - y02_96981); double cell3_96987 = ({ double t232410 = ({ Value t232409 = get(q2_96983, NM(198), SITE(146244)); (num(t232409) / num(get(q2_96983, NM(146), SITE(146245)))); }); (t232410 * (truthy(soft9_96978) ? 16.0 : 1.0)); }); double cx_96988 = (Jround((num(({ Value t232411 = get(p_96985, NM(7), SITE(146246)); add(t232411, Value((num(element(S37_96974, 0.0)) * y_96986))); })) / cell3_96987)) * cell3_96987); double cz_96989 = (Jround((num(({ Value t232412 = get(p_96985, NM(139), SITE(146247)); add(t232412, Value((num(element(S37_96974, 1.0)) * y_96986))); })) / cell3_96987)) * cell3_96987); Value box10_96990 = ({ const Value t232419 = listed({Value((({ double t232415 = (num(({ Value t232414 = element(e_96975, 0.0); add(t232414, Value(({ Value t232413 = element(S37_96974, 0.0); (num(t232413) * (num(element(e_96975, 1.0)) - y02_96981)); }))); })) - cx_96988); (t232415 / num(get(q2_96983, NM(198), SITE(146248)))); }) + 0.5)), Value((({ double t232418 = (num(({ Value t232417 = element(e_96975, 2.0); add(t232417, Value(({ Value t232416 = element(S37_96974, 1.0); (num(t232416) * (num(element(e_96975, 1.0)) - y02_96981)); }))); })) - cz_96989); (t232418 / num(get(q2_96983, NM(198), SITE(146249)))); }) + 0.5)), Value((1.0 / num(get(q2_96983, NM(198), SITE(146250))))), Value((num(element(e_96975, 1.0)) - y02_96981))}); put(u_96965, name_96984, t232419); t232419; });
(void)({ const Value t232420 = gl_96971; ({ const Value t232421[] = {t_96982, Value((equal(name_96984, TX(13540)) ? 6.0 : 7.0))}; invoke(t232420, NM(1063), SITE(146251), t232421, uint32_t(2)); }); });
(void)({ const Value t232422 = g_96972; ({ const Value t232423[] = {get(g_96972, NM(3394), SITE(146252)), null}; invoke(t232422, NM(3395), SITE(146253), t232423, uint32_t(2)); }); });
(void)({ const Value t232424 = g_96972; ({ const Value t232425[] = {get(g_96972, NM(3396), SITE(146254))}; invoke(t232424, NM(3397), SITE(146255), t232425, uint32_t(1)); }); });
(void)({ const Value t232426 = g_96972; ({ const Value t232427[] = {get(g_96972, NM(3314), SITE(146256)), get(t_96982, NM(202), SITE(146257))}; invoke(t232426, NM(3315), SITE(146258), t232427, uint32_t(2)); }); });
(void)({ const Value t232428 = g_96972; ({ const Value t232429[] = {Value(0.0), Value(0.0), get(q2_96983, NM(146), SITE(146259)), get(q2_96983, NM(146), SITE(146260))}; invoke(t232428, NM(3316), SITE(146261), t232429, uint32_t(4)); }); });
(void)({ const Value t232430 = g_96972; ({ const Value t232431[] = {Value(({ Value t232432 = get(g_96972, NM(3398), SITE(146262)); double(i32(num(t232432)) | i32(num((truthy(soft9_96978) ? get(g_96972, NM(3399), SITE(146263)) : Value(0.0))))); }))}; invoke(t232430, NM(199), SITE(146264), t232431, uint32_t(1)); }); });
(void)({ const double t232433 = (num(element(box10_96990, 3.0)) - y_96986); set(self, NM(479), Value(t232433), SITE(146265)); t232433; });
(void)({ Value t232435 = get(u_96965, NM(3387), SITE(146266)); ({ const double t232434 = y_96986; put(t232435, Value((equal(q2_96983, wide4_96980) ? 1.0 : 0.0)), Value(t232434)); t232434; }); });
(void)({ const Value t232436 = self; ({ const Value t232437[] = {A3_96960, s2_96963, box10_96990, Value((num(s2_96963) - 85.0)), add(({ Value t232438 = add(s2_96963, get(q2_96983, NM(425), SITE(146267))); add(t232438, Value((num(get(q2_96983, NM(198), SITE(146268))) * 0.5))); }), Value(30.0)), Value(equal(q2_96983, wide4_96980)), get(q2_96983, NM(370), SITE(146269))}; invoke(t232436, NM(300), SITE(146270), t232437, uint32_t(7)); }); });
if (truthy(soft9_96978)) {
(void)({ const Value t232439 = gl_96971; ({ const Value t232440[] = {t_96982}; invoke(t232439, NM(3172), SITE(146271), t232440, uint32_t(1)); }); });
}
}
}
(void)({ const Value t232441 = g_96972; ({ const Value t232442[] = {get(g_96972, NM(3314), SITE(146272)), null}; invoke(t232441, NM(3315), SITE(146273), t232442, uint32_t(2)); }); });
(void)({ const Value t232443 = g_96972; ({ const Value t232444[] = {null}; invoke(t232443, NM(3320), SITE(146274), t232444, uint32_t(1)); }); });
(void)({ const Value t232445 = gl_96971; ({ const Value t232446[] = {get(self, NM(126), SITE(146275)), Value(6.0)}; invoke(t232445, NM(1063), SITE(146276), t232446, uint32_t(2)); }); });
(void)({ const Value t232447 = gl_96971; ({ const Value t232448[] = {get(self, NM(127), SITE(146277)), Value(7.0)}; invoke(t232447, NM(1063), SITE(146278), t232448, uint32_t(2)); }); });
(void)({ const Value t232449 = g_96972; ({ const Value t232450[] = {get(g_96972, NM(3396), SITE(146279))}; invoke(t232449, NM(3397), SITE(146280), t232450, uint32_t(1)); }); });
return undefined;
}
// begin 139685
Value w16501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97355 = c[0]; 
(void)({ const double t233517 = 0.0; set(self, NM(146), Value(t233517), SITE(147276)); t233517; });
(void)({ const Value t233518 = A3_97355; set(self, NM(1425), t233518, SITE(147277)); t233518; });
return undefined;
}
// put7 140916
Value w16614(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_97930 = c.fn->held_()[0]; const double sx_97932 = num(c.fn->held_()[1]); const double cx_97931 = num(c.fn->held_()[2]); const Value c2_97935 = c.fn->held_()[3];  Value z_97937 = c[0]; Value o_97938 = c[1]; Value y_97939 = c[2]; Value r_97940 = c[3]; Value a2_97941 = c[4]; 
return ({ const Value t235374 = self; ({ const Value t235375[] = {listed({({ Value t235377 = ({ Value t235376 = element(e_97930, 0.0); add(t235376, Value((sx_97932 * num(z_97937)))); }); add(t235377, Value((cx_97931 * num(o_97938)))); }), y_97939, Value(({ double t235379 = ({ Value t235378 = element(e_97930, 2.0); (num(t235378) - (cx_97931 * num(z_97937))); }); (t235379 + (sx_97932 * num(o_97938))); }))}), r_97940, c2_97935, a2_97941, listed({Value(0.0), Value(0.0)})}; invoke(t235374, NM(975), SITE(148923), t235375, uint32_t(5)); }); });
}
// function 141325
Value w16667(const Call& c) { (void)c;   const Value uf_98315 = c.fn->held_()[0];  const Value t236061 = listOf(c[0]); Value u_98323 = element(t236061, 0.0); 
return Value(less(u_98323, uf_98315, 1));
}
// crank 141476
Value w16696(const Call& c) { (void)c;     Value D10_98473 = c[0]; Value b_98474 = c[1]; Value h4_98475 = c[2]; Value x_98476 = c[3]; Value y_98477 = c[4]; Value t236378 = c[5]; if (t236378.undef()) t236378 = TX(2619); Value col_98478 = t236378; 
(void)({ const Value t236379 = D10_98473; ({ const Value t236380[] = {({ const Value t236381 = D10_98473; ({ const Value t236382[] = {b_98474, h4_98475, Value(2.4)}; invoke(t236381, NM(15), SITE(149547), t236382, uint32_t(3)); }); }), TX(2581), Value(1.0), Value(1.0)}; invoke(t236379, NM(202), SITE(149548), t236380, uint32_t(4)); }); });
(void)({ const Value t236383 = D10_98473; ({ const Value t236384[] = {({ const Value t236385 = D10_98473; ({ const Value t236386[] = {b_98474, h4_98475, Value(2.4)}; invoke(t236385, NM(15), SITE(149549), t236386, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.8), Value(1.0)}; invoke(t236383, NM(48), SITE(149550), t236384, uint32_t(5)); }); });
(void)({ const Value t236387 = D10_98473; ({ const Value t236388[] = {listed({listed({b_98474, h4_98475}), listed({add(b_98474, x_98476), add(h4_98475, y_98477)})}), Value(1.7), col_98478, Value(1.0), Value(3.0)}; invoke(t236387, NM(204), SITE(149551), t236388, uint32_t(5)); }); });
(void)({ const Value t236389 = D10_98473; ({ const Value t236390[] = {listed({listed({Value((num(b_98474) - 0.3)), h4_98475}), listed({Value((num(add(b_98474, x_98476)) - 0.3)), add(h4_98475, y_98477)})}), Value(0.3), TX(263), Value(0.3), Value(3.0)}; invoke(t236389, NM(204), SITE(149552), t236390, uint32_t(5)); }); });
(void)({ const Value t236391 = D10_98473; ({ const Value t236392[] = {({ const Value t236393 = D10_98473; ({ const Value t236394[] = {add(b_98474, x_98476), add(h4_98475, y_98477), Value(2.0)}; invoke(t236393, NM(15), SITE(149553), t236394, uint32_t(3)); }); }), TX(242), Value(1.0), Value(6.0)}; invoke(t236391, NM(202), SITE(149554), t236392, uint32_t(4)); }); });
(void)({ const Value t236395 = D10_98473; ({ const Value t236396[] = {({ const Value t236397 = D10_98473; ({ const Value t236398[] = {add(b_98474, x_98476), add(h4_98475, y_98477), Value(2.0)}; invoke(t236397, NM(15), SITE(149555), t236398, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.7), Value(6.0)}; invoke(t236395, NM(48), SITE(149556), t236396, uint32_t(5)); }); });
return undefined;
}
// function 142157
Value w16734(const Call& c) { (void)c;   const Value x_98587 = c.fn->held_()[0]; const double m3_98581 = num(c.fn->held_()[1]); const Value y_98588 = c.fn->held_()[2];  const Value t237216 = listOf(c[0]); Value a2_98589 = element(t237216, 0.0); Value b_98590 = element(t237216, 1.0); 
return listed({add(add(add(x_98587, Value(1.2)), Value(m3_98581)), a2_98589), add(y_98588, b_98590)});
}
// paper 143757
Value w16859(const Call& c) { (void)c;     Value c2_99074 = c[0]; Value w_99075 = c[1]; Value h4_99076 = c[2]; 
(void)(c2_99074 = ({ const Value t239016 = c2_99074; truthy(t239016) ? t239016 : ({ const Value t239014 = global(NM(5), SITE(151191)); ({ const Value t239015[] = {TX(19)}; invoke(t239014, NM(41), SITE(151192), t239015, uint32_t(1)); }); }); }));
if ((less(get(c2_99074, NM(29), SITE(151193)), w_99075, 0) || less(get(c2_99074, NM(42), SITE(151194)), h4_99076, 0))) {
{
(void)({ Value t239018 = c2_99074; ({ const double t239017 = Jmax(num(get(c2_99074, NM(29), SITE(151195))), num(w_99075)); set(t239018, NM(29), Value(t239017), SITE(151196)); t239017; }); });
(void)({ Value t239020 = c2_99074; ({ const double t239019 = Jmax(num(get(c2_99074, NM(42), SITE(151197))), num(h4_99076)); set(t239020, NM(42), Value(t239019), SITE(151198)); t239019; }); });
}
}
return c2_99074;
}
// stand 144049
Value w16881(const Call& c) { Globals& G = *now_; (void)c;     Value o_99216 = c[0]; Value u_99217 = c[1]; 
return ({ const Value t239223[] = {o_99216, Value(G.STAND2_4666), Value((1.0 + (std::sin((num(u_99217) * 1.4)) * 0.5))), Value(2.0), TX(2186), TX(42)}; call(G.pose2_4682, undefined, t239223, uint32_t(6)); });
}
// helmOff 144205
Value w16908(const Call& c) { Globals& G = *now_; (void)c;     Value o_99289 = c[0]; Value u_99290 = c[1]; Value d_99291 = c[2]; 
Value s2_99292 = ({ const Value t239426[] = {Value(((num(u_99290) / num(d_99291)) * 2.0))}; call(G.ease9_4649, undefined, t239426, uint32_t(1)); }); Value e_99293 = ({ const Value t239427[] = {Value((((num(u_99290) / num(d_99291)) * 2.0) - 1.0))}; call(G.ease9_4649, undefined, t239427, uint32_t(1)); });
(void)({ const Value t239428[] = {o_99289, Value(G.STAND2_4666), Value((4.0 * (1.0 - num(e_99293)))), Value(({ double t239429 = (12.0 * num(s2_99292)); (t239429 * (1.0 - num(e_99293))); })), TX(47), TX(47)}; call(G.pose2_4682, undefined, t239428, uint32_t(6)); });
{ double h4_99294 = 9.0;
for (; (h4_99294 < 13.0); (void)(h4_99294 = (h4_99294 + 2.0))) {
{
(void)({ double t239433 = h4_99294; ({ const Value t239432 = ({ const Value t239431[] = {element(o_99289, h4_99294), Value(0.24), e_99293}; call(G.mix13_4648, undefined, t239431, uint32_t(3)); }); put(o_99289, Value(t239433), t239432); t239432; }); });
(void)({ double t239437 = (h4_99294 + 1.0); ({ const Value t239436 = ({ const Value t239434[] = {({ Value t239435 = element(o_99289, (h4_99294 + 1.0)); add(t239435, Value((0.08 * num(s2_99292)))); }), Value((-0.3)), e_99293}; call(G.mix13_4648, undefined, t239434, uint32_t(3)); }); put(o_99289, Value(t239437), t239436); t239436; }); });
}
} }
return undefined;
}
// body 145307
Value w16981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99642 = c[0]; Value dt_99643 = c[1]; Value v_99644 = c[2]; Value w_99645 = c[3]; 
Value p_99646 = get(self, NM(2476), SITE(152466)); Value c2_99647 = get(self, NM(160), SITE(152467)); Value q2_99648 = (truthy(get(self, NM(2060), SITE(152469))) ? Value(0.0) : ({ const Value t240781[] = {({ const Value t240782 = get(t_99642, NM(266), SITE(152468)); truthy(t240782) ? t240782 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp19_4647, undefined, t240781, uint32_t(3)); })); double W9_99649 = ({ double t240783 = G.TAU62_4642; (t240783 * num(get(c2_99647, NM(2535), SITE(152470)))); }); double n3_99650 = Jmax(1.0, std::ceil((num(dt_99643) / 0.008))); double h4_99651 = (num(dt_99643) / n3_99650); double want_99652 = ({ double t240785 = ({ double t240784 = (num(q2_99648) * num(get(c2_99647, NM(3516), SITE(152471)))); (t240784 * G.D6_4643); }); (t240785 * ((equal(get(self, NM(57), SITE(152472)), TX(1555)) && less(q2_99648, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_99653 = ({ const Value t240786 = get(c2_99647, NM(127), SITE(152473)); truthy(t240786) ? t240786 : Value((equal(get(self, NM(57), SITE(152475)), TX(8976)) ? (num(get(self, NM(701), SITE(152474))) * 0.36) : 0.0)); }); Value hc_99654 = ({ const Value t240787 = get(c2_99647, NM(3580), SITE(152476)); truthy(t240787) ? t240787 : Value(0.62); });
{ double i_99658 = 0.0;
for (; (i_99658 < n3_99650); (i_99658 = (i_99658 + 1.0))) {
{
(void)({ const Value t240789 = p_99646; const Value t240791 = get(t240789, NM(3548), SITE(152477)); const Value t240792 = add(t240791, Value((({ double t240793 = (((want_99652 - num(get(p_99646, NM(190), SITE(152478)))) * W9_99649) * W9_99649); (t240793 - (((2.0 * 0.3) * W9_99649) * num(get(p_99646, NM(3548), SITE(152479))))); }) * h4_99651))); set(t240789, NM(3548), t240792, SITE(152480)); t240792; });
(void)({ const Value t240794 = p_99646; const Value t240796 = get(t240794, NM(190), SITE(152481)); const Value t240797 = add(t240796, Value((num(get(p_99646, NM(3548), SITE(152482))) * h4_99651))); set(t240794, NM(190), t240797, SITE(152483)); t240797; });
(void)({ const Value t240798 = p_99646; const Value t240800 = get(t240798, NM(3547), SITE(152484)); const Value t240801 = add(t240800, Value((({ double t240802 = ((((-num(get(p_99646, NM(3522), SITE(152485)))) * W9_99649) * W9_99649) * 1.2); (t240802 - (((2.0 * 0.3) * W9_99649) * num(get(p_99646, NM(3547), SITE(152486))))); }) * h4_99651))); set(t240798, NM(3547), t240801, SITE(152487)); t240801; });
(void)({ const Value t240805 = ({ const Value t240803[] = {({ Value t240804 = get(p_99646, NM(3522), SITE(152488)); add(t240804, Value((num(get(p_99646, NM(3547), SITE(152489))) * h4_99651))); }), Value((-0.07)), Value(0.07)}; call(G.clamp19_4647, undefined, t240803, uint32_t(3)); }); set(p_99646, NM(3522), t240805, SITE(152490)); t240805; });
if (truthy(({ const Value t240806 = b_99653; !truthy(t240806) ? t240806 : Value(!truthy(get(self, NM(2060), SITE(152491)))); }))) {
{
Value a2_99659 = get(p_99646, NM(649), SITE(152492)); double r22_99660 = (({ double t240807 = (num(b_99653) * num(b_99653)); (t240807 + (num(hc_99654) * num(hc_99654))); }) + 0.2); double up6_99661 = ({ double t240810 = (num(q2_99648) * ({ double t240808 = (num(hc_99654) * std::cos(num(a2_99659))); (t240808 + (num(b_99653) * std::sin(num(a2_99659)))); })); (t240810 - ({ double t240809 = (num(b_99653) * std::cos(num(a2_99659))); (t240809 - (num(hc_99654) * std::sin(num(a2_99659)))); })); });
(void)({ const Value t240811 = p_99646; const Value t240813 = get(t240811, NM(3546), SITE(152493)); const Value t240814 = add(t240813, Value((({ double t240816 = ({ double t240815 = ((G.G14_4644 * up6_99661) / r22_99660); (t240815 - (less(a2_99659, Value(0.1), 1) ? ((num(a2_99659) - 0.1) * 55.0) : 0.0)); }); (t240816 - (num(get(p_99646, NM(3546), SITE(152494))) * 5.0)); }) * h4_99651))); set(t240811, NM(3546), t240814, SITE(152495)); t240814; });
(void)({ const Value t240817 = add(a2_99659, Value((num(get(p_99646, NM(3546), SITE(152496))) * h4_99651))); set(p_99646, NM(649), t240817, SITE(152497)); t240817; });
if (less(get(p_99646, NM(649), SITE(152498)), Value(0.0), 0)) {
{
if (less(get(p_99646, NM(3546), SITE(152499)), Value((-0.3)), 0)) {
(void)({ const Value t240818 = p_99646; const Value t240820 = get(t240818, NM(3547), SITE(152500)); const double t240821 = (num(t240820) - 0.1); set(t240818, NM(3547), Value(t240821), SITE(152501)); t240821; });
}
(void)({ const double t240822 = 0.0; set(p_99646, NM(649), Value(t240822), SITE(152502)); t240822; });
(void)({ const double t240823 = 0.0; set(p_99646, NM(3546), Value(t240823), SITE(152503)); t240823; });
}
}
}
} else {
(void)({ const double t240825 = ({ const double t240824 = 0.0; set(p_99646, NM(3546), Value(t240824), SITE(152504)); t240824; }); set(p_99646, NM(649), Value(t240825), SITE(152505)); t240825; });
}
}
} }
bool run9_99655 = (less(get(t_99642, NM(2391), SITE(152506)), Value(0.0), 1) && less(get(t_99642, NM(1917), SITE(152507)), Value(0.0), 1)); bool crank7_99656 = (!run9_99655 && less(get(t_99642, NM(2460), SITE(152508)), Value(0.0), 1));
(void)({ const double t240832 = (equal(get(self, NM(57), SITE(152511)), TX(1555)) ? 0.0 : (({ double t240831 = ({ double t240829 = ({ Value t240828 = ({ const Value t240826[] = {Value((((num(w_99645) - num(v_99644)) / 9.0) - 0.15))}; call(G.clamp19_4647, undefined, t240826, uint32_t(1)); }); (num(t240828) * num(({ const Value t240827[] = {Value((1.0 - (num(v_99644) / 25.0)))}; call(G.clamp19_4647, undefined, t240827, uint32_t(1)); }))); }); (t240829 * (less(get(t_99642, NM(38), SITE(152509)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t240831 * std::sin((({ Value t240830 = get(self, NM(154), SITE(152510)); (num(t240830) * G.TAU62_4642); }) * 11.5))); }) * 0.022)); set(p_99646, NM(968), Value(t240832), SITE(152512)); t240832; });
Value idle5_99657 = (run9_99655 ? ({ const Value t240833[] = {Value((1.35 - ({ Value t240836 = ({ const Value t240834 = get(t_99642, NM(0), SITE(152513)); truthy(t240834) ? t240834 : Value(0.0); }); (num(t240836) / (num(({ const Value t240835 = get(get(self, NM(3526), SITE(152514)), NM(1941), SITE(152515)); truthy(t240835) ? t240835 : Value(900.0); })) * 2.6)); })))}; call(G.clamp19_4647, undefined, t240833, uint32_t(1)); }) : Value((crank7_99656 ? 0.8 : 0.0)));
(void)({ const double t240842 = ({ double t240841 = ((num(idle5_99657) * num(get(c2_99647, NM(2291), SITE(152516)))) * 0.01); (t240841 * std::sin(({ double t240840 = ({ Value t240837 = get(self, NM(154), SITE(152517)); (num(t240837) * G.TAU62_4642); }); (t240840 * Jmin(13.0, ({ double t240839 = (crank7_99656 ? 4.0 : (num(({ const Value t240838 = get(t_99642, NM(0), SITE(152518)); truthy(t240838) ? t240838 : Value(0.0); })) / 60.0)); (t240839 * num(get(c2_99647, NM(3517), SITE(152519)))); }))); }))); }); set(p_99646, NM(2291), Value(t240842), SITE(152520)); t240842; });
(void)({ const Value t240843 = p_99646; const Value t240845 = get(t240843, NM(3523), SITE(152521)); const Value t240846 = add(t240845, Value(({ double t240849 = ({ Value t240848 = (truthy(get(self, NM(2149), SITE(152525))) ? ({ const Value t240847[] = {get(self, NM(141), SITE(152522)), get(get(self, NM(2149), SITE(152523)), NM(54), SITE(152524))}; call(G.flatDrop_4710, undefined, t240847, uint32_t(2)); }) : Value(0.0)); (num(t240848) - num(get(p_99646, NM(3523), SITE(152526)))); }); (t240849 * Jmin(1.0, (num(dt_99643) * 14.0))); }))); set(t240843, NM(3523), t240846, SITE(152527)); t240846; });
return undefined;
}
// hand7 146230
Value f17032(double more8_100169, Value col_100170, Value k_100140, Value x_100137, Value at15_100162, Value f3_100141) { 
Value pen7_100171 = Value(function(w17033, "pen7", 1, {k_100140, Value(more8_100169), x_100137, col_100170, at15_100162}, 2));
if (equal(get(f3_100141, NM(57), SITE(153803)), TX(13853))) {
{
(void)({ const Value t242217[] = {Value(0.092), listed({Value(0.055), Value((-0.012))}), listed({Value(0.055), Value(0.012)})}; call(pen7_100171, undefined, t242217, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t242218[] = {Value(0.066), listed({Value(0.03), Value(0.0)}), listed({Value(0.075), Value(0.0)})}; call(pen7_100171, undefined, t242218, uint32_t(3)); });
if (less(k_100140, Value(20.0), 1)) {
{
for (Walk t242219(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t242219.next();) { Value n3_100176 = t242219.now();
(void)({ const Value t242220[] = {Value(0.024), listed({Value(0.09), Value((num(n3_100176) * 0.022))}), listed({Value((0.155 - (std::fabs(num(n3_100176)) * 0.012))), Value((num(n3_100176) * 0.036))})}; call(pen7_100171, undefined, t242220, uint32_t(3)); });
}
(void)({ const Value t242221[] = {Value(0.024), listed({Value(0.045), Value(0.03)}), listed({Value(0.085), Value(0.068)})}; call(pen7_100171, undefined, t242221, uint32_t(3)); });
}
} else {
(void)({ const Value t242222[] = {Value(0.05), listed({Value(0.09), Value(0.0)}), listed({Value(0.13), Value(0.0)})}; call(pen7_100171, undefined, t242222, uint32_t(3)); });
}
return undefined;
}
// one 146260
Value w17037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100179 = c[0]; Value v_100180 = c[1]; Value a2_100181 = c[2]; 
Value T5_100182 = get(self, NM(313), SITE(153820)); Value B13_100183 = get(a2_100181, NM(119), SITE(153821));
(void)({ const Value t242245 = (truthy(({ const Value t242244 = T5_100182; truthy(t242244) ? t242244 : get(self, NM(2618), SITE(153827)); })) ? ({ Obj* t242238 = object(3); copyInto(t242238, B13_100183); t242238->put(NM(49), ({ const Value t242239 = get(self, NM(2618), SITE(153822)); truthy(t242239) ? t242239 : get(B13_100183, NM(49), SITE(153823)); })); copyInto(t242238, (truthy(T5_100182) ? ({ const Value t242240 = global(NM(51), SITE(153824)); ({ const Value t242241[] = {({ const Value t242242 = listed({TX(107), TX(2566), TX(259), TX(13884), TX(13885), TX(4825)}); ({ const Value t242243[] = {Value(function(w17038, "", 1, {T5_100182, B13_100183}, 2))}; invoke(t242242, NM(16), SITE(153825), t242243, uint32_t(1)); }); })}; invoke(t242240, NM(642), SITE(153826), t242241, uint32_t(1)); }); }) : Value(0.0))); Value{t242238}; }) : B13_100183); set(a2_100181, NM(122), t242245, SITE(153828)); t242245; });
Value X_100184 = ({ const Value t242246 = v_100180; ({ const Value t242247[] = {get(a2_100181, NM(7), SITE(153829))}; invoke(t242246, NM(114), SITE(153830), t242247, uint32_t(1)); }); }); Value k_100185 = get(v_100180, NM(164), SITE(153831)); double late3_100186 = ({ Value t242249 = get(a2_100181, NM(1173), SITE(153832)); (num(t242249) - num(({ const Value t242248 = get(a2_100181, NM(1001), SITE(153833)); truthy(t242248) ? t242248 : Value(0.0); }))); });
if (((less(X_100184, Value((-40.0)), 0) || less(X_100184, add(get(v_100180, NM(4), SITE(153834)), Value(40.0)), 1)) || (late3_100186 < 0.0))) {
return undefined;
}
if (truthy(get(a2_100181, NM(3518), SITE(153835)))) {
(void)({ const Value t242251 = ({ const Value t242250[] = {Value((late3_100186 / num(get(a2_100181, NM(3518), SITE(153836)))))}; call(G.clamp19_4647, undefined, t242250, uint32_t(1)); }); set(a2_100181, NM(648), t242251, SITE(153837)); t242251; });
}
if (truthy(({ const Value t242254 = ({ const Value t242253 = get(a2_100181, NM(1123), SITE(153838)); !truthy(t242253) ? t242253 : Value(({ Value t242252 = get(a2_100181, NM(1173), SITE(153839)); less(t242252, get(a2_100181, NM(1123), SITE(153840)), 0); })); }); !truthy(t242254) ? t242254 : Value(!truthy(get(a2_100181, NM(2538), SITE(153841)))); }))) {
return undefined;
}
(void)({ const Value t242255 = x_100179; invoke(t242255, NM(35), SITE(153842), nullptr, uint32_t(0)); });
if (truthy(({ const Value t242257 = get(a2_100181, NM(1123), SITE(153843)); !truthy(t242257) ? t242257 : Value(({ Value t242256 = get(a2_100181, NM(1173), SITE(153844)); less(t242256, get(a2_100181, NM(1123), SITE(153845)), 0); })); }))) {
{
Value d_100188 = get(self, NM(1005), SITE(153846)); Value ox_100189 = ({ const Value t242258 = v_100180; ({ const Value t242259[] = {get(self, NM(255), SITE(153847))}; invoke(t242258, NM(114), SITE(153848), t242259, uint32_t(1)); }); });
(void)({ const Value t242260 = x_100179; invoke(t242260, NM(180), SITE(153849), nullptr, uint32_t(0)); });
if (truthy(({ const Value t242261 = get(self, NM(999), SITE(153850)); !truthy(t242261) ? t242261 : get(a2_100181, NM(2538), SITE(153851)); }))) {
{
(void)({ const Value t242262 = self; ({ const Value t242263[] = {x_100179, ox_100189, get(v_100180, NM(8), SITE(153852)), k_100185}; invoke(t242262, NM(641), SITE(153853), t242263, uint32_t(4)); }); });
if (({ Value t242264 = get(a2_100181, NM(1173), SITE(153854)); less(t242264, Value((num(get(a2_100181, NM(1123), SITE(153855))) * 0.7)), 1); })) {
(void)({ const Value t242265 = x_100179; ({ const Value t242266[] = {add(ox_100189, Value((num(element(d_100188, 0.0)) * num(k_100185)))), Value(({ Value t242267 = get(v_100180, NM(8), SITE(153856)); (num(t242267) - (num(add(element(d_100188, 2.0), Value(0.02))) * num(k_100185))); })), Value((({ Value t242268 = element(d_100188, 1.0); (num(t242268) - num(element(d_100188, 0.0))); }) * num(k_100185))), Value((num(element(d_100188, 2.0)) * num(k_100185)))}; invoke(t242265, NM(245), SITE(153857), t242266, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t242269 = x_100179; ({ const Value t242270[] = {add(ox_100189, Value((num(element(d_100188, 0.0)) * num(k_100185)))), Value(({ Value t242271 = get(v_100180, NM(8), SITE(153858)); (num(t242271) - (num(element(d_100188, 3.0)) * num(k_100185))); })), Value((({ Value t242272 = element(d_100188, 1.0); (num(t242272) - num(element(d_100188, 0.0))); }) * num(k_100185))), Value((({ Value t242274 = element(d_100188, 3.0); (num(t242274) - num((({ Value t242273 = get(a2_100181, NM(1173), SITE(153859)); less(t242273, Value((num(get(a2_100181, NM(1123), SITE(153860))) * 0.75)), 1); }) ? Value(0.0) : element(d_100188, 2.0)))); }) * num(k_100185)))}; invoke(t242269, NM(245), SITE(153861), t242270, uint32_t(4)); }); });
}
(void)({ const Value t242275 = x_100179; invoke(t242275, NM(317), SITE(153862), nullptr, uint32_t(0)); });
}
}
(void)f5067(x_100179, X_100184, get(v_100180, NM(8), SITE(153863)), k_100185, a2_100181);
(void)({ const Value t242276 = x_100179; invoke(t242276, NM(40), SITE(153864), nullptr, uint32_t(0)); });
return undefined;
}
// function 146578
Value w17056(const Call& c) { (void)c;   const Value q2_100309 = c.fn->held_()[0];  Value i_100310 = c[0]; 
return ({ const Value t242683[] = {({ const Value t242684 = element(q2_100309, 1.0); ({ const Value t242685[] = {i_100310, add(i_100310, Value(2.0))}; invoke(t242684, NM(232), SITE(154164), t242685, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(154163)), undefined, t242683, uint32_t(2)); });
}
// step 146734
Value w17069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100358 = c[0]; 
if (((!truthy(get(self, NM(125), SITE(154400))) || less(get(self, NM(153), SITE(154401)), Value(0.0), 0)) || !less(dt_100358, Value(0.0), 1))) {
return get(self, NM(254), SITE(154402));
}
Value p_100359 = get(self, NM(254), SITE(154403)); Value C6_100360 = get(self, NM(160), SITE(154404)); Value L3_100361 = get(self, NM(125), SITE(154405)); Value k_100362 = get(self, NM(57), SITE(154406)); Value m3_100363 = get(self, NM(265), SITE(154407)); double n3_100364 = Jmax(1.0, std::ceil((num(dt_100358) / 0.004))); double h4_100365 = (num(dt_100358) / n3_100364);
(void)({ const Value t242885 = self; const Value t242887 = get(t242885, NM(153), SITE(154408)); const Value t242888 = add(t242887, dt_100358); set(t242885, NM(153), t242888, SITE(154409)); t242888; });
Value u_100366 = get(self, NM(153), SITE(154410));
(void)({ const Value t242889 = global(NM(51), SITE(154411)); ({ const Value t242890[] = {p_100359, G.REST2_4728}; invoke(t242889, NM(454), SITE(154412), t242890, uint32_t(2)); }); });
if (equal(k_100362, TX(2706))) {
{
Value c2_100367 = ({ const Value t242891[] = {get(self, NM(640), SITE(154413)), u_100366}; call(G.travel_3870, undefined, t242891, uint32_t(2)); });
(void)({ const Value t242892 = get(c2_100367, NM(267), SITE(154414)); set(L3_100361, NM(267), t242892, SITE(154415)); t242892; });
(void)({ const Value t242894 = ({ Value t242893 = get(c2_100367, NM(267), SITE(154416)); add(t242893, get(C6_100360, NM(727), SITE(154417))); }); set(L3_100361, NM(255), t242894, SITE(154418)); t242894; });
if ((!truthy(get(self, NM(3599), SITE(154419))) && less(u_100366, Value((num(get(c2_100367, NM(562), SITE(154420))) * 0.3)), 1))) {
{
(void)({ const bool t242895 = true; set(self, NM(3599), Value(t242895), SITE(154421)); t242895; });
(void)({ const double t242898 = (truthy(({ const Value t242896 = L3_100361; ({ const Value t242897[] = {c2_100367}; invoke(t242896, NM(1081), SITE(154423), t242897, uint32_t(1)); }); })) ? (less(element(get(self, NM(137), SITE(154422)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(705), Value(t242898), SITE(154424)); t242898; });
}
}
(void)({ const Value t242899 = get(c2_100367, NM(267), SITE(154425)); set(p_100359, NM(394), t242899, SITE(154426)); t242899; });
(void)({ const Value t242900 = get(c2_100367, NM(202), SITE(154427)); set(p_100359, NM(1906), t242900, SITE(154428)); t242900; });
(void)({ const Value t242901 = self; ({ const Value t242902[] = {p_100359, u_100366, get(c2_100367, NM(1344), SITE(154429)), Value((-num(({ const Value t242903[] = {c2_100367, u_100366, get(C6_100360, NM(57), SITE(154430)), Value(({ Value t242904 = get(C6_100360, NM(387), SITE(154431)); (num(t242904) - num(get(C6_100360, NM(727), SITE(154432)))); }))}; call(G.tail_3871, undefined, t242903, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t242901, NM(793), SITE(154433), t242902, uint32_t(6)); }); });
if ((less(get(c2_100367, NM(1344), SITE(154434)), Value(0.25), 1) && less(u_100366, Value(0.5), 1))) {
{ Value i_100368 = ({ const Value t242906 = L3_100361; ({ const Value t242907[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_100366) - 0.5)) * 0.25)))), dt_100358}; invoke(t242906, NM(2876), SITE(154435), t242907, uint32_t(3)); }); });
for (; truthy(({ const double t242908 = num(i_100368); i_100368 = Value((t242908 - 1.0)); t242908; })); ) {
(void)({ const Value t242909 = L3_100361; ({ const Value t242910[] = {Value(1.0), Value(({ Value t242912 = ({ Value t242911 = get(c2_100367, NM(267), SITE(154436)); add(t242911, get(C6_100360, NM(1996), SITE(154437))); }); (num(t242912) - (num(get(c2_100367, NM(202), SITE(154438))) * 0.5)); })), Value((num(get(C6_100360, NM(203), SITE(154439))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t242913[] = {({ double t242914 = (num(u_100366) * 90.0); add(Value(t242914), i_100368); })}; call(G.rand_4726, undefined, t242913, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t242909, NM(946), SITE(154440), t242910, uint32_t(7)); }); });
} }
}
(void)({ const bool t242915 = less(u_100366, Value(2.1), 1); set(self, NM(511), Value(t242915), SITE(154441)); t242915; });
}
} else {
if (equal(k_100362, TX(13898))) {
{
{ double i_100369 = 0.0;
for (; (i_100369 < n3_100364); (i_100369 = (i_100369 + 1.0))) {
(void)({ const Value t242917 = self; ({ const Value t242918[] = {Value(h4_100365), L3_100361}; invoke(t242917, NM(3603), SITE(154442), t242918, uint32_t(2)); }); });
} }
(void)({ const Value t242919 = get(m3_100363, NM(7), SITE(154443)); set(p_100359, NM(394), t242919, SITE(154444)); t242919; });
(void)({ const Value t242920 = get(m3_100363, NM(558), SITE(154445)); set(p_100359, NM(190), t242920, SITE(154446)); t242920; });
(void)({ const Value t242921 = get(self, NM(802), SITE(154447)); set(p_100359, NM(664), t242921, SITE(154448)); t242921; });
if (truthy(get(self, NM(919), SITE(154449)))) {
{
{ Value i_100370 = ({ const Value t242923 = L3_100361; ({ const Value t242924[] = {Value(1.0), Value((num(({ const Value t242925[] = {Value((num(get(m3_100363, NM(2716), SITE(154450))) / 12.0))}; call(G.clamp20_4720, undefined, t242925, uint32_t(1)); })) * 90.0)), dt_100358}; invoke(t242923, NM(2876), SITE(154451), t242924, uint32_t(3)); }); });
for (; truthy(({ const double t242926 = num(i_100370); i_100370 = Value((t242926 - 1.0)); t242926; })); ) {
(void)({ const Value t242927 = L3_100361; ({ const Value t242928[] = {({ Value t242932 = get(m3_100363, NM(7), SITE(154452)); add(t242932, Value((({ double t242931 = (num(({ const Value t242929[] = {({ double t242930 = (num(u_100366) * 77.0); add(Value(t242930), i_100370); })}; call(G.rand_4726, undefined, t242929, uint32_t(1)); })) - 0.5); (t242931 * num(get(C6_100360, NM(59), SITE(154453)))); }) * 0.6))); }), Value(0.03), Value(({ Value t242934 = get(m3_100363, NM(2716), SITE(154454)); (num(t242934) * (0.4 + (0.5 * num(({ const Value t242933[] = {add(i_100370, u_100366)}; call(G.rand_4726, undefined, t242933, uint32_t(1)); }))))); })), Value((num(({ const Value t242935[] = {({ double t242936 = (num(u_100366) * 31.0); add(Value(t242936), i_100370); })}; call(G.rand_4726, undefined, t242935, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t242937[] = {i_100370}; call(G.rand_4726, undefined, t242937, uint32_t(1)); })))))}; invoke(t242927, NM(3241), SITE(154455), t242928, uint32_t(5)); }); });
} }
{ Value i_100371 = ({ const Value t242939 = L3_100361; ({ const Value t242940[] = {Value(2.0), Value((num(({ const Value t242941[] = {Value((num(get(m3_100363, NM(2716), SITE(154456))) / 10.0))}; call(G.clamp20_4720, undefined, t242941, uint32_t(1)); })) * 20.0)), dt_100358}; invoke(t242939, NM(2876), SITE(154457), t242940, uint32_t(3)); }); });
for (; truthy(({ const double t242942 = num(i_100371); i_100371 = Value((t242942 - 1.0)); t242942; })); ) {
(void)({ const Value t242943 = L3_100361; ({ const Value t242944[] = {Value(5.0), get(m3_100363, NM(7), SITE(154458)), Value(0.1), Value((num(get(m3_100363, NM(2716), SITE(154459))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t242943, NM(946), SITE(154460), t242944, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t242948 = ({ const Value t242947 = ({ const Value t242946 = ({ const Value t242945 = get(self, NM(919), SITE(154461)); !truthy(t242945) ? t242945 : Value(less(get(m3_100363, NM(2716), SITE(154462)), Value(0.2), 0)); }); !truthy(t242946) ? t242946 : Value((std::fabs(num(get(m3_100363, NM(3602), SITE(154463)))) < 0.1)); }); !truthy(t242947) ? t242947 : Value(less(u_100366, Value(1.5), 1)); }); set(self, NM(511), t242948, SITE(154464)); t242948; });
}
} else {
{
if (!truthy(get(self, NM(3600), SITE(154465)))) {
{ double i_100372 = 0.0;
for (; (i_100372 < n3_100364); (i_100372 = (i_100372 + 1.0))) {
(void)({ const Value t242950 = self; ({ const Value t242951[] = {Value(h4_100365), L3_100361, k_100362}; invoke(t242950, NM(1110), SITE(154466), t242951, uint32_t(3)); }); });
} }
}
(void)({ const Value t242952 = global(NM(51), SITE(154467)); ({ const Value t242953[] = {p_100359, made(SHAPE(2288), {(truthy(get(self, NM(3600), SITE(154469))) ? Value(0.0) : get(m3_100363, NM(7), SITE(154468))), get(m3_100363, NM(139), SITE(154470)), get(m3_100363, NM(126), SITE(154471)), get(m3_100363, NM(1906), SITE(154472)), ({ const Value t242954[] = {Value(((-num(get(self, NM(421), SITE(154473)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp20_4720, undefined, t242954, uint32_t(3)); })})}; invoke(t242952, NM(454), SITE(154474), t242953, uint32_t(2)); }); });
(void)({ const Value t242955 = self; ({ const Value t242956[] = {dt_100358, L3_100361, k_100362, u_100366}; invoke(t242955, NM(392), SITE(154475), t242956, uint32_t(4)); }); });
(void)({ const bool t242957 = (less(get(self, NM(1045), SITE(154476)), Value(0.2), 0) && less(u_100366, Value(1.0), 1)); set(self, NM(511), Value(t242957), SITE(154477)); t242957; });
}
}
}
(void)({ const double t242958 = 0.0; set(L3_100361, NM(716), Value(t242958), SITE(154478)); t242958; });
(void)({ const Value t242960 = ({ double t242959 = (num(get(C6_100360, NM(59), SITE(154479))) / 2.0); add(Value(t242959), (equal(k_100362, TX(2706)) ? Value(0.0) : get(m3_100363, NM(7), SITE(154480)))); }); set(L3_100361, NM(716), t242960, SITE(154481)); t242960; });
(void)({ const Value t242962 = ({ Value t242961 = (equal(k_100362, TX(2706)) ? get(L3_100361, NM(267), SITE(154482)) : get(m3_100363, NM(7), SITE(154483))); add(t242961, get(C6_100360, NM(727), SITE(154484))); }); set(L3_100361, NM(255), t242962, SITE(154485)); t242962; });
(void)({ const Value t242963 = L3_100361; ({ const Value t242964[] = {dt_100358}; invoke(t242963, NM(2578), SITE(154486), t242964, uint32_t(1)); }); });
return p_100359;
}
// fresh 149164
Value w17306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246126 = made(SHAPE(2338), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(153), SITE(157600)), get(self, NM(153), SITE(157601))}); set(self, NM(577), t246126, SITE(157602)); t246126; });
(void)({ const double t246127 = G.READY2_4806; set(self, NM(2713), Value(t246127), SITE(157603)); t246127; });
return undefined;
}
// smile 149201
Value w17310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t246166 = G.SMILE_4813; ({ const Value t246167[] = {({ const Value t246168[] = {get(self, NM(1072), SITE(157639))}; call(G.bodyOf_119, undefined, t246168, uint32_t(1)); })}; invoke(t246166, NM(58), SITE(157640), t246167, uint32_t(1)); }); });
}
// function 149223
Value w17314(const Call& c) { (void)c;     Value v_101499 = c[0]; 
return ({ Value t246329; t246329 = get(({ const Value t246330 = get(v_101499, NM(254), SITE(157765)); if (t246330.none()) goto L246328; get(t246330, NM(160), SITE(157766)); }), NM(696), SITE(157767)); L246328: t246329; });
}
// load 149871
static Sleeper g17375(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t247180 = c[0]; if (t247180.undef()) t247180 = null; Value index_101690 = t247180; 
{ bool t247183 = false; Value t247182; try {
Value d_101691 = ({ const Value t247188 = index_101690; truthy(t247188) ? t247188 : (co_await Wait{({ const Value t247186 = ({ const Value t247184[] = {({ const Value t247185[] = {TX(14131), TX(13516)}; construct(global(NM(3354), SITE(158588)), t247185, uint32_t(2)); })}; call(global(NM(1244), SITE(158587)), undefined, t247184, uint32_t(1)); }); ({ const Value t247187[] = {Value(function(w17376, "", 1, {}, 2))}; invoke(t247186, NM(1255), SITE(158589), t247187, uint32_t(1)); }); })}); });
(void)({ const Value t247191 = ({ const Value t247189 = get(d_101691, NM(3687), SITE(158590)); ({ const Value t247190[] = {Value(function(w17377, "", 1, {}, 2))}; invoke(t247189, NM(16), SITE(158591), t247190, uint32_t(1)); }); }); set(self, NM(3687), t247191, SITE(158592)); t247191; });
(void)({ const Value t247192 = Value(object()); set(self, NM(1543), t247192, SITE(158593)); t247192; });
for (Walk t247193(get(self, NM(3687), SITE(158594))); t247193.next();) { Value c2_101702 = t247193.now();
(void)({ const Value t247197 = ({ const Value t247195 = get(self, NM(1543), SITE(158595)); const Value t247196 = get(c2_101702, NM(2171), SITE(158596)); Value t247194 = element(t247195, t247196); if (!truthy(t247194)) { t247194 = Value(array()); put(t247195, t247196, t247194); } t247194; }); ({ const Value t247198[] = {c2_101702}; invoke(t247197, NM(2), SITE(158597), t247198, uint32_t(1)); }); });
}
(void)({ const bool t247199 = true; set(self, NM(1958), Value(t247199), SITE(158598)); t247199; });
(void)({ const Value t247200 = add(get(self, NM(153), SITE(158599)), Value(6.0)); set(self, NM(3699), t247200, SITE(158600)); t247200; });
}
 catch (Thrown& t247181) { t247183 = true; t247182 = t247181.v; } if (t247183) { Value e_101703 = t247182;
(void)({ const Value t247201 = global(NM(2352), SITE(158601)); ({ const Value t247202[] = {TX(14132), e_101703}; invoke(t247201, NM(32), SITE(158602), t247202, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150249
Value w17495(const Call& c) { Globals& G = *now_; (void)c;     Value e_101893 = c[0]; 
return Value((({ Value t248242 = ({ Value t248239 = ({ const Value t248237[] = {e_101893, TX(14156), TX(8137)}; call(G.at13_4830, undefined, t248237, uint32_t(3)); }); add(t248239, Value((0.4 * num(({ const Value t248238[] = {e_101893, TX(8133), TX(14161), TX(14157)}; call(G.at13_4830, undefined, t248238, uint32_t(4)); }))))); }); (num(t248242) * num(({ Value t248241 = ({ double t248240 = (0.6 * num(get(e_101893, NM(293), SITE(159318)))); add(Value(t248240), get(e_101893, NM(3774), SITE(159319))); }); add(t248241, Value((0.5 * num(get(e_101893, NM(352), SITE(159320)))))); }))); }) * 0.7));
}
// function 150285
Value w17527(const Call& c) { (void)c;     Value e_101925 = c[0]; 
return Value(({ double t248443 = ({ double t248442 = ({ Value t248439 = ({ const Value t248435 = e_101925; ({ const Value t248436[] = {TX(3405), TX(214)}; invoke(t248435, NM(54), SITE(159424), t248436, uint32_t(2)); }); }); (num(t248439) * num(({ const Value t248437 = e_101925; ({ const Value t248438[] = {Value(0.0), Value(5.0)}; invoke(t248437, NM(405), SITE(159425), t248438, uint32_t(2)); }); }))); }); (t248442 * num(add(({ const Value t248440 = e_101925; ({ const Value t248441[] = {Value(262.0), Value(335.0)}; invoke(t248440, NM(422), SITE(159426), t248441, uint32_t(2)); }); }), Value(0.1)))); }); (t248443 * (truthy(get(e_101925, NM(3775), SITE(159427))) ? 1.2 : 0.6)); }));
}
// function 150300
Value w17541(const Call& c) { Globals& G = *now_; (void)c;     Value e_101939 = c[0]; 
return Value((({ Value t248553 = (equal(get(e_101939, NM(79), SITE(159470)), TX(35)) ? ({ const Value t248549 = e_101939; ({ const Value t248550[] = {TX(222), TX(1912)}; invoke(t248549, NM(54), SITE(159469), t248550, uint32_t(2)); }); }) : ({ const Value t248551[] = {e_101939, TX(8137), TX(14159), TX(14174)}; call(G.at13_4830, undefined, t248551, uint32_t(4)); })); (num(t248553) * num(({ const Value t248552[] = {e_101939, Value(3.0), Value(6.0)}; call(G.airy_4835, undefined, t248552, uint32_t(3)); }))); }) * 0.5));
}
// function 150333
Value w17573(const Call& c) { Globals& G = *now_; (void)c;     Value e_101971 = c[0]; 
return Value((num(({ const Value t248843[] = {e_101971, TX(198), TX(14189), TX(2160)}; call(G.at13_4830, undefined, t248843, uint32_t(4)); })) * 0.7));
}
// function 150520
Value w17697(const Call& c) { (void)c;     Value e_102103 = c[0]; 
return Value((({ double t249538 = ({ Value t249535 = ({ const Value t249531 = e_102103; ({ const Value t249532[] = {TX(97), TX(214), TX(1982), TX(1934)}; invoke(t249531, NM(54), SITE(159943), t249532, uint32_t(4)); }); }); (num(t249535) * num(add(({ const Value t249533 = e_102103; ({ const Value t249534[] = {Value((-6.0)), Value(0.0)}; invoke(t249533, NM(405), SITE(159944), t249534, uint32_t(2)); }); }), Value(0.3)))); }); (t249538 * num(({ const Value t249536 = e_102103; ({ const Value t249537[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t249536, NM(422), SITE(159945), t249537, uint32_t(3)); }); }))); }) * 1.2));
}
// scare 150951
Value w17826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_102353 = c[0]; Value b_102354 = c[1]; Value t250792 = c[2]; if (t250792.undef()) t250792 = Value(1.0); Value k_102355 = t250792; 
(void)({ const Value t250794 = ({ Value t250793 = get(self, NM(153), SITE(160909)); add(t250793, Value((num(a2_102353) * num(k_102355)))); }); set(self, NM(2900), t250794, SITE(160910)); t250794; });
for (Walk t250795(get(self, NM(942), SITE(160911))); t250795.next();) { Value r_102356 = t250795.now();
{
double s2_102357 = (num(({ const Value t250796 = get(element(get(r_102356, NM(561), SITE(160912)), 7.0), NM(3796), SITE(160913)); truthy(t250796) ? t250796 : Value(0.0); })) * num(k_102355));
if (!truthy(s2_102357)) {
continue;
}
double d_102358 = ({ double t250798 = ({ Value t250797 = get(r_102356, NM(7), SITE(160914)); (num(t250797) - num(get(self, NM(1819), SITE(160915)))); }); Jhypot(t250798, num(get(r_102356, NM(139), SITE(160916)))); }); Value near13_102359 = ({ const Value t250799[] = {Value((1.25 - (d_102358 / 520.0)))}; call(G.lim4_4849, undefined, t250799, uint32_t(1)); });
if (less(near13_102359, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t250801 = get(r_102356, NM(1395), SITE(160917)); !truthy(t250801) ? t250801 : Value(({ Value t250800 = get(get(r_102356, NM(1395), SITE(160918)), NM(534), SITE(160919)); less(t250800, get(self, NM(153), SITE(160920)), 1); })); }))) {
(void)({ const Value t250802 = get(self, NM(143), SITE(160921)); ({ const Value t250803[] = {get(r_102356, NM(1395), SITE(160922)), Value((0.25 + (0.5 * num(({ const Value t250804 = self; invoke(t250804, NM(1305), SITE(160923), nullptr, uint32_t(0)); })))))}; invoke(t250802, NM(1085), SITE(160924), t250803, uint32_t(2)); }); });
}
(void)({ const double t250805 = 0.0; set(r_102356, NM(146), Value(t250805), SITE(160925)); t250805; });
(void)({ const double t250811 = ({ Value t250810 = get(r_102356, NM(526), SITE(160926)); Jmax(num(t250810), num(add(({ Value t250809 = get(self, NM(153), SITE(160927)); add(t250809, Value(({ double t250808 = (num(near13_102359) * s2_102357); (t250808 * num(add(a2_102353, Value(({ double t250807 = (num(b_102354) - num(a2_102353)); (t250807 * num(({ const Value t250806 = self; invoke(t250806, NM(1305), SITE(160928), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_102356, NM(526), Value(t250811), SITE(160929)); t250811; });
}
}
return undefined;
}
// function 151173
Value w17850(const Call& c) { (void)c;     Value a2_102469 = c[0]; Value b_102470 = c[1]; 
return Value(({ Value t251210 = get(b_102470, NM(3800), SITE(161302)); (num(t251210) - num(get(a2_102469, NM(3800), SITE(161303)))); }));
}
// any 151495
Value w17887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_102610 = c[0]; 
Value L3_102611 = ({ const Value t251724 = ({ const Value t251723 = self; Value t251722 = get(t251723, NM(3830), SITE(161781)); if (!truthy(t251722)) { t251722 = construct(global(NM(423), SITE(161783)), nullptr, uint32_t(0)); set(t251723, NM(3830), t251722, SITE(161782)); } t251722; }); ({ const Value t251725[] = {name_102610}; invoke(t251724, NM(197), SITE(161784), t251725, uint32_t(1)); }); });
if (!truthy(L3_102611)) {
(void)({ const Value t251726 = get(self, NM(3830), SITE(161785)); ({ const Value t251727[] = {name_102610, (L3_102611 = ({ const Value t251730 = ({ const Value t251728 = global(NM(51), SITE(161786)); ({ const Value t251729[] = {get(self, NM(3687), SITE(161787))}; invoke(t251728, NM(469), SITE(161788), t251729, uint32_t(1)); }); }); ({ const Value t251731[] = {Value(function(w17888, "", 1, {name_102610}, 2))}; invoke(t251730, NM(53), SITE(161789), t251731, uint32_t(1)); }); }))}; invoke(t251726, NM(200), SITE(161790), t251727, uint32_t(2)); }); });
}
return L3_102611;
}
// function 152643
Value w18007(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_103097 = c[0]; 
(void)({ const Value t253357 = ({ const Value t253355 = global(NM(51), SITE(163377)); ({ const Value t253356[] = {d_103097}; invoke(t253355, NM(52), SITE(163378), t253356, uint32_t(1)); }); }); set(self, NM(1121), t253357, SITE(163379)); t253357; });
return undefined;
}
// function 152844
Value w18061(const Call& c) { (void)c;     Value a2_103250 = c[0]; Value b_103251 = c[1]; 
return add(a2_103250, b_103251);
}
// step 155641
Value w18344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104731 = c[0]; Value q2_104732 = c[1]; 
(void)({ const Value t257879 = ({ const Value t257878[] = {Value((num(add(get(self, NM(1422), SITE(167249)), q2_104732)) - num(dt_104731))), Value((-0.1)), Value(3.0)}; call(G.clamp25_4951, undefined, t257878, uint32_t(3)); }); set(self, NM(1422), t257879, SITE(167250)); t257879; });
Value pay2_104733 = (((less(dt_104731, Value(0.099), 1) && less(get(self, NM(1422), SITE(167253)), Value(0.0), 1)) || less(get(self, NM(1422), SITE(167254)), Value(0.1), 1)) ? Value(({ Value t257880 = get(self, NM(1422), SITE(167251)); Jmin(num(t257880), (1.8 - num(dt_104731))); })) : ({ const Value t257881[] = {get(self, NM(1422), SITE(167252)), Value(((-0.05) * num(dt_104731))), Value((0.05 * num(dt_104731)))}; call(G.clamp25_4951, undefined, t257881, uint32_t(3)); }));
(void)({ const Value t257882 = self; const Value t257884 = get(t257882, NM(1422), SITE(167255)); const double t257885 = (num(t257884) - num(pay2_104733)); set(t257882, NM(1422), Value(t257885), SITE(167256)); t257885; });
return add(dt_104731, pay2_104733);
}
// go4 156140
Value f18400(Value a2_104872, Value b_104873, double T5_104874, Value dt_104864) { 
double d_104875 = (num(b_104873) - num(a2_104872));
return ((std::fabs(d_104875) < 0.001) ? b_104873 : add(a2_104872, Value((d_104875 * (1.0 - std::exp(((-num(dt_104864)) / T5_104874)))))));
}
// constructor 156986
Value w18487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_105311 = c[0]; Value may_105312 = c[1]; 
(void)({ const Value t259961 = steer2_105311; set(self, NM(2453), t259961, SITE(169773)); t259961; });
(void)({ const Value t259962 = may_105312; set(self, NM(1635), t259962, SITE(169774)); t259962; });
(void)({ const Value t259963 = TX(2); set(self, NM(550), t259963, SITE(169775)); t259963; });
(void)({ const bool t259964 = false; set(self, NM(132), Value(t259964), SITE(169776)); t259964; });
(void)({ const Value t259965 = self; invoke(t259965, NM(2492), SITE(169777), nullptr, uint32_t(0)); });
(void)({ const Value t259966 = Value(function(w18488, "", 0, {self}, 2)); set(self, NM(3949), t259966, SITE(169778)); t259966; });
(void)({ const Value t259967 = Value(function(w18489, "", 1, {self}, 2)); set(self, NM(2047), t259967, SITE(169779)); t259967; });
return self;
}
// $2 157333
Value f18520(Value q2_105485, Value el2_105467) { 
return ({ const Value t260372 = el2_105467; ({ const Value t260373[] = {q2_105485}; invoke(t260372, NM(2437), SITE(170089), t260373, uint32_t(1)); }); });
}
// with 158975
Value w18666(const Call& c) { (void)c;      
return made(SHAPE(2525), {TX(14715)});
}
// log 159121
Value w18710(const Call& c) { Globals& G = *now_; (void)c;     Value x_105928 = c[0]; Value k_105929 = c[1]; 
return (equal(k_105929, TX(39)) ? glue({TX(14892), G.FOOT3_5031, TX(14893)}) : glue({TX(14894), k_105929, TX(2834), (equal(k_105929, TX(2557)) ? TX(14895) : TX(14896))}));
}
// ask 159186
Value w18728(const Call& c) { (void)c;      
return listed({TX(14995), listed({listed({TX(2528), TX(14996), TX(14997)}), listed({TX(2526), TX(14998), TX(14999)}), listed({TX(3237), TX(15000), TX(15001)}), listed({TX(3037), TX(15002), TX(15003)})})});
}
// lines 159268
Value w18758(const Call& c) { (void)c;      
return listed({listed({TX(2528), TX(14637), TX(194)}), listed({TX(2), TX(15073)}), listed({TX(2528), TX(15074), TX(6500)})});
}
// log 159555
Value w18834(const Call& c) { (void)c;     Value x_106051 = c[0]; Value k_106052 = c[1]; Value was_106053 = c[2]; 
return (truthy(was_106053) ? TX(15391) : TX(15392));
}
// act 159586
Value w18841(const Call& c) { (void)c;     Value x_106063 = c[0]; Value k_106064 = c[1]; 
(void)({ Value t261561 = get(x_106063, NM(202), SITE(171304)); ({ const double t261560 = (equal(k_106064, TX(14591)) ? 1.0 : 0.0); set(t261561, NM(765), Value(t261560), SITE(171305)); t261560; }); });
return undefined;
}
// function 159738
Value w18899(const Call& c) { Globals& G = *now_; (void)c;     Value x_106111 = c[0]; 
return ({ const Value t261597 = ({ const Value t261595[] = {x_106111}; call(G.told2_5034, undefined, t261595, uint32_t(1)); }); truthy(t261597) ? t261597 : ({ const Value t261596[] = {x_106111}; call(G.open8_5048, undefined, t261596, uint32_t(1)); }); });
}
// canHave 160131
Value w18945(const Call& c) { Globals& G = *now_; (void)c;     Value i_106197 = c[0]; 
return ({ const Value t261703 = ({ const Value t261701 = global(NM(51), SITE(171460)); ({ const Value t261702[] = {G.FAULTS_5092}; invoke(t261701, NM(469), SITE(171461), t261702, uint32_t(1)); }); }); ({ const Value t261704[] = {Value(function(w18946, "", 1, {i_106197}, 2))}; invoke(t261703, NM(53), SITE(171462), t261704, uint32_t(1)); }); });
}
// die 160284
Value w18973(const Call& c) { (void)c;     Value a2_106244 = c[0]; Value b_106245 = c[1]; Value c2_106246 = c[2]; 
double h4_106247 = double(i32(({ double t261778 = ({ double t261777 = (num(a2_106244) * 374761393.0); (t261777 + (num(b_106245) * 668265263.0)); }); (t261778 + (num(c2_106246) * 2147483647.0)); })) | i32(0.0));
(void)(h4_106247 = Jimul(({ double t261779 = h4_106247; double(i32(t261779) ^ i32(double(u32(h4_106247) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t261780 = h4_106247; double(i32(t261780) ^ i32(double(u32(h4_106247) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// useHorns2 160457
Value w19020(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106352 = c[0]; 
Value l_106353 = ({ const Value t261966 = ({ const Value t261965 = ({ Value t261963; t261963 = ({ const Value t261964 = f3_106352; if (t261964.none()) goto L261962; get(t261964, NM(3193), SITE(171646)); }); L261962: t261963; }); truthy(t261965) ? t261965 : Value(array()); }); ({ const Value t261967[] = {Value(function(w19021, "", 1, {}, 2))}; invoke(t261966, NM(53), SITE(171647), t261967, uint32_t(1)); }); });
if (truthy(lengthOf(l_106353, SITE(171648)))) {
(void)(G.HORNS2_5183 = l_106353);
}
(void)(G.BUILT_5184 = ({ const Value t261971 = ({ Value t261969; t261969 = ({ const Value t261970 = f3_106352; if (t261970.none()) goto L261968; get(t261970, NM(1431), SITE(171649)); }); L261968: t261969; }); truthy(t261971) ? t261971 : Value(object()); }));
return undefined;
}
// function 160735
Value w19063(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106411 = c[0]; 
return ({ const bool t262112 = equal(get(q2_106411, NM(164), SITE(171746)), TX(1555)); t262112 ? Value(t262112) : ({ const Value t262110 = G.TWOSEATS_5222; ({ const Value t262111[] = {get(q2_106411, NM(141), SITE(171747))}; invoke(t262110, NM(306), SITE(171748), t262111, uint32_t(1)); }); }); });
}
// function 160738
Value w19071(const Call& c) { (void)c;   const Value line9_106418 = c.fn->held_()[0];  Value l_106419 = c[0]; 
return Value(equal(element(l_106419, 0.0), line9_106418));
}
// ok 160908
Value w19102(const Call& c) { (void)c;     Value s2_106465 = c[0]; 
return Value((less(get(s2_106465, NM(65), SITE(171825)), Value(15.0), 1) && (Jmod(num(get(s2_106465, NM(1981), SITE(171826))), 2.0) == 0.0)));
}
// ok 160910
Value w19109(const Call& c) { (void)c;     Value s2_106470 = c[0]; 
return ({ const Value t262203 = get(s2_106470, NM(1431), SITE(171830)); ({ const Value t262204[] = {Value(function(w19110, "", 1, {s2_106470}, 2))}; invoke(t262203, NM(56), SITE(171831), t262204, uint32_t(1)); }); });
}
// function 161117
Value w19194(const Call& c) { (void)c;   const Value id_106560 = c.fn->held_()[0];  Value x_106563 = c[0]; 
return Value(({ Value t262447 = get(x_106563, NM(50), SITE(172033)); equal(t262447, Value(num(id_106560))); }));
}
// function 163004
Value w19371(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106996 = c[0]; 
return ({ const Value t263956[] = {get(c2_106996, NM(141), SITE(173300))}; call(G.roadable_5146, undefined, t263956, uint32_t(1)); });
}
// function 163085
Value w19405(const Call& c) { (void)c;     Value x_107085 = c[0]; 
return element(x_107085, 1.0);
}
// function 163117
Value w19441(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value p_107145 = c[0]; 
return ({ const Value t264820[] = {get(element(G.PARTS2_5251, p_107145), NM(65), SITE(174143)), listed({TX(2565), get(c2_107101, NM(50), SITE(174144)), p_107145}), made(SHAPE(2614), {({ const Value t264821 = element(G.PARTS2_5251, p_107145); ({ const Value t264822[] = {get(c2_107101, NM(141), SITE(174145))}; invoke(t264821, NM(508), SITE(174146), t264822, uint32_t(1)); }); }), get(element(G.PARTS2_5251, p_107145), NM(507), SITE(174147))})}; call(G.ch_5316, undefined, t264820, uint32_t(3)); });
}
// function 163156
Value w19461(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107182 = c[0]; Value b_107183 = c[1]; 
return Value(({ Value t264925 = get(element(G.CARS4_5070, a2_107182), NM(2094), SITE(174243)); (num(t264925) - num(get(element(G.CARS4_5070, b_107183), NM(2094), SITE(174244)))); }));
}
// function 163219
Value w19495(const Call& c) { (void)c;   const Value n3_107241 = c.fn->held_()[0];  Value x_107242 = c[0]; 
return Value(!equal(get(x_107242, NM(146), SITE(174507)), n3_107241));
}
// function 163290
Value w19519(const Call& c) { (void)c;   const Value v_107287 = c.fn->held_()[0];  Value l2_107289 = c[0]; 
return Value(equal(get(l2_107289, NM(50), SITE(174634)), v_107287));
}
// tick 163363
Value w19529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t265384 = get(self, NM(3636), SITE(174771)); needObject(t265384); Value S37_107320 = get(t265384, NM(766), SITE(174772)); Value host4_107321 = get(t265384, NM(2267), SITE(174773)); Value r_107322 = get(S37_107320, NM(1847), SITE(174774)); Value t_107323 = get(host4_107321, NM(577), SITE(174775));
if ((!truthy(r_107322) || ({ Value t265385 = get(t_107323, NM(2447), SITE(174776)); equal(t265385, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t265386 = self; ({ const Value t265387[] = {r_107322, t_107323}; invoke(t265386, NM(1888), SITE(174777), t265387, uint32_t(2)); }); });
if ((less(get(t_107323, NM(2391), SITE(174778)), Value(0.0), 1) && less(get(t_107323, NM(1907), SITE(174779)), Value(5.0), 1))) {
{
({ const Value t265388 = r_107322; const Value t265390 = get(t265388, NM(146), SITE(174780)); const double t265391 = (num(t265390) + 1.0); set(t265388, NM(146), Value(t265391), SITE(174781)); t265391; });
if (({ Value t265392 = get(t_107323, NM(0), SITE(174782)); less(t265392, Value((num(get(t_107323, NM(1922), SITE(174783))) * 0.82)), 1); })) {
({ const Value t265393 = r_107322; const Value t265395 = get(t265393, NM(1344), SITE(174784)); const double t265396 = (num(t265395) + 1.0); set(t265393, NM(1344), Value(t265396), SITE(174785)); t265396; });
}
}
}
if (truthy(({ const bool t265399 = ((!truthy(get(r_107322, NM(2455), SITE(174786))) && !truthy(get(r_107322, NM(2409), SITE(174787)))) && less(get(t_107323, NM(1820), SITE(174788)), Value(1.0), 0)); !t265399 ? Value(t265399) : ({ const Value t265397 = self; ({ const Value t265398[] = {r_107322, t_107323}; invoke(t265397, NM(511), SITE(174789), t265398, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t265400 = true; set(r_107322, NM(2455), Value(t265400), SITE(174790)); t265400; });
(void)({ const Value t265401 = get(self, NM(3636), SITE(174791)); ({ const Value t265402[] = {TX(16379), TX(5039), Value(9000.0)}; invoke(t265401, NM(1108), SITE(174792), t265402, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_107322, NM(439), SITE(174793))) && !truthy(get(r_107322, NM(2970), SITE(174794)))) && !truthy(get(r_107322, NM(2409), SITE(174795)))) && less(get(t_107323, NM(1820), SITE(174796)), Value(1.0), 3)) && (({ Value t265404 = ({ const Value t265403 = global(NM(576), SITE(174797)); invoke(t265403, NM(577), SITE(174798), nullptr, uint32_t(0)); }); (num(t265404) - num(get(S37_107320, NM(2394), SITE(174799)))); }) > 600.0))) {
{
(void)({ const bool t265405 = true; set(r_107322, NM(2970), Value(t265405), SITE(174800)); t265405; });
(void)({ Value t265407; t265407 = ({ const Value t265408 = r_107322; const Value t265409 = get(t265408, NM(2861), SITE(174801)); if (t265409.none()) goto L265406; call(t265409, t265408, nullptr, uint32_t(0)); }); L265406: t265407; });
}
}
if (truthy(({ const Value t265412 = get(r_107322, NM(1983), SITE(174802)); !truthy(t265412) ? t265412 : Value((({ Value t265411 = ({ const Value t265410 = global(NM(576), SITE(174803)); invoke(t265410, NM(577), SITE(174804), nullptr, uint32_t(0)); }); (num(t265411) - num(get(S37_107320, NM(2394), SITE(174805)))); }) > 1500.0)); }))) {
(void)({ const Value t265413 = self; ({ const Value t265414[] = {r_107322, t_107323}; invoke(t265413, NM(2051), SITE(174806), t265414, uint32_t(2)); }); });
}
return undefined;
}
// function 163842
Value w19578(const Call& c) { (void)c;   Box* s2_107437 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_107437->v = Value(Jmod((num(s2_107437->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 164165
Value w19602(const Call& c) { (void)c;     Value c2_107483 = c[0]; 
return ({ const Value t265841 = c2_107483; ({ const Value t265842[] = {TX(3852), Value(function(w19603, "", 1, {c2_107483}, 2))}; invoke(t265841, NM(2286), SITE(175362), t265842, uint32_t(2)); }); });
}
// function 164201
Value w19615(const Call& c) { (void)c;   const Value c2_107506 = c.fn->held_()[0];  Value p_107512 = c[0]; 
double f3_107513 = std::fabs(std::sin((num(get(c2_107506, NM(153), SITE(175451))) * 31.0)));
(void)({ const Value t265900 = p_107512; ({ const Value t265901[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_107513) + 0.003)), TX(4109), Value(0.0)}; invoke(t265900, NM(247), SITE(175452), t265901, uint32_t(6)); }); });
(void)({ const Value t265902 = p_107512; ({ const Value t265903[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_107513) + 0.003)), TX(4109), Value(0.0)}; invoke(t265902, NM(247), SITE(175453), t265903, uint32_t(6)); }); });
(void)({ const Value t265904 = p_107512; ({ const Value t265905[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16427), Value(0.0)}; invoke(t265904, NM(158), SITE(175454), t265905, uint32_t(6)); }); });
return undefined;
}
// pumping 164219
Value w19618(const Call& c) { (void)c;     Value t_107520 = c[0]; Value s2_107521 = c[1]; 
return (({ Value t265917 = get(s2_107521, NM(1027), SITE(175471)); !equal(t265917, ({ 0.0; undefined; })); }) ? get(s2_107521, NM(1027), SITE(175470)) : Value((Jmod(num(t_107520), 53.0) > 43.0)));
}
// DECK 164803
Value w19698(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_5413);
}
// LOW 164808
Value w19703(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_5410);
}
// answer 164813
Value w19708(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_5454;
}
// function 165819
Value w19842(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108094 = c.fn->held_()[0]; const Value x_108092 = c.fn->held_()[1]; const Value a2_108093 = c.fn->held_()[2];  Value p_108095 = c[0]; 
double y_108096 = (1.42 + (0.24 * std::sin((num(t_108094) * 7.0))));
(void)({ const Value t267312[] = {p_108095, listed({x_108092, Value((G.BEAM2_5414 - 0.24))}), listed({a2_108093, Value(y_108096)})}; call(G.chain_1791, undefined, t267312, uint32_t(3)); });
(void)({ const Value t267313[] = {p_108095, listed({a2_108093, Value(y_108096)}), listed({add(a2_108093, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_108094) * 7.0)))))})}; call(G.chain_1791, undefined, t267313, uint32_t(3)); });
return undefined;
}
// function 165935
Value w19865(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108139 = c[0]; 
const Value t267460 = c2_108139; needObject(t267460); Value P15_108140 = get(t267460, NM(794), SITE(176687)); double x_108141 = (num(get(P15_108140, NM(1720), SITE(176688))) - 0.5); Value w_108142 = ({ const Value t267461[] = {TX(2957), get(P15_108140, NM(476), SITE(176689))}; construct(G.Way2_5384, t267461, uint32_t(2)); });
(void)({ const Value t267464 = ({ const Value t267462 = w_108142; ({ const Value t267463[] = {Value(x_108141), Value(1.05)}; invoke(t267462, NM(1062), SITE(176690), t267463, uint32_t(2)); }); }); ({ const Value t267465[] = {Value(1.0)}; invoke(t267464, NM(801), SITE(176691), t267465, uint32_t(1)); }); });
Value t0_108143 = get(w_108142, NM(153), SITE(176692));
(void)({ const Value t267476 = ({ const Value t267474 = ({ const Value t267472 = ({ const Value t267470 = ({ const Value t267468 = ({ const Value t267466 = w_108142; ({ const Value t267467[] = {TX(361), Value(1.6), made(SHAPE(927), {made(SHAPE(2663), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t267466, NM(1066), SITE(176693), t267467, uint32_t(3)); }); }); ({ const Value t267469[] = {TX(1478), Value(0.5)}; invoke(t267468, NM(1066), SITE(176694), t267469, uint32_t(2)); }); }); ({ const Value t267471[] = {TX(348), Value(1.6)}; invoke(t267470, NM(1066), SITE(176695), t267471, uint32_t(2)); }); }); ({ const Value t267473[] = {TX(1086), Value(1.8), made(SHAPE(927), {made(SHAPE(951), {Value((-0.4))})})}; invoke(t267472, NM(1066), SITE(176696), t267473, uint32_t(3)); }); }); ({ const Value t267475[] = {get(P15_108140, NM(476), SITE(176697)), Value(1.05)}; invoke(t267474, NM(1062), SITE(176698), t267475, uint32_t(2)); }); }); invoke(t267476, NM(76), SITE(176699), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108142, NM(153), SITE(176700)), listed({listed({add(t0_108143, Value(1.1)), TX(2957), TX(16593)})}), listed({listed({add(t0_108143, Value(1.6)), TX(4471), Value(0.0), Value(0.8), add(t0_108143, Value(3.2))})}), Value(function(w19866, "at", 1, {w_108142, t0_108143, Value(x_108141)}, 2))});
}
// function 166495
Value w19959(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108244 = c.fn->held_()[0];  Value p_108259 = c[0]; 
(void)({ const Value t267809 = p_108259; ({ const Value t267810[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(389), G.INK12_5472, Value(0.01)}; invoke(t267809, NM(158), SITE(176964), t267810, uint32_t(7)); }); });
(void)({ const Value t267811 = p_108259; ({ const Value t267812[] = {Value(toStr(get(get(c2_108244, NM(78), SITE(176965)), NM(1775), SITE(176966)))), Value(0.35), Value(0.1), Value(0.2), TX(16622), TX(11), Value(600.0)}; invoke(t267811, NM(153), SITE(176967), t267812, uint32_t(7)); }); });
return undefined;
}
// key6 167134
Value w20013(const Call& c) { (void)c;     Value s2_108402 = c[0]; 
return ({ const Value t268288 = listed({get(s2_108402, NM(2250), SITE(177288)), get(s2_108402, NM(2300), SITE(177289)), get(s2_108402, NM(2301), SITE(177290)), get(s2_108402, NM(4067), SITE(177291)), get(s2_108402, NM(4068), SITE(177292)), get(s2_108402, NM(2297), SITE(177293))}); invoke(t268288, NM(17), SITE(177294), nullptr, uint32_t(0)); });
}
// rest4 167390
Value w20059(const Call& c) { (void)c;      
return Value(0.0);
}
// function 167537
Value w20105(const Call& c) { (void)c;   const Value when2_108635 = c.fn->held_()[0];  Value q2_108637 = c[0]; 
return ({ const bool t268960 = !equal(({ Value t268956; t268956 = ({ const Value t268957 = get(q2_108637, NM(452), SITE(177792)); if (t268957.none()) goto L268955; get(t268957, NM(57), SITE(177793)); }); L268955: t268956; }), TX(1615)); !t268960 ? Value(t268960) : ({ const bool t268959 = !truthy(when2_108635); t268959 ? Value(t268959) : ({ const Value t268958[] = {q2_108637}; call(when2_108635, undefined, t268958, uint32_t(1)); }); }); });
}
// function 167743
Value w20134(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_108665 = c.fn->held_()[0]; const bool truck3_108677 = truthy(c.fn->held_()[1]);  Value p3_108699 = c[0]; 
(void)({ const Value t269138 = p3_108699; ({ const Value t269139[] = {Value(0.0), Value(0.06), Value(0.012), TX(1783)}; invoke(t269138, NM(143), SITE(177883), t269139, uint32_t(4)); }); });
Value D10_108700 = get(get(shop2_108665, NM(726), SITE(177884)), NM(2009), SITE(177885));
if (truck3_108677) {
{
(void)({ const Value t269140 = p3_108699; ({ const Value t269141[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3893), G.INK14_5542, Value(0.01)}; invoke(t269140, NM(158), SITE(177886), t269141, uint32_t(7)); }); });
(void)({ const Value t269142 = p3_108699; ({ const Value t269143[] = {TX(16788), Value(0.0), Value((-0.07)), Value(0.045), TX(16789)}; invoke(t269142, NM(153), SITE(177887), t269143, uint32_t(5)); }); });
}
} else {
if (equal(D10_108700, TX(2655))) {
{
(void)({ const Value t269144 = p3_108699; ({ const Value t269145[] = {TX(16790), TX(16791), G.INK14_5542, Value(0.008)}; invoke(t269144, NM(248), SITE(177888), t269145, uint32_t(4)); }); });
(void)({ const Value t269146 = p3_108699; ({ const Value t269147[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1810), G.INK14_5542, Value(0.02)}; invoke(t269146, NM(158), SITE(177889), t269147, uint32_t(7)); }); });
(void)({ const Value t269148 = p3_108699; ({ const Value t269149[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1810), G.INK14_5542, Value(0.02)}; invoke(t269148, NM(158), SITE(177890), t269149, uint32_t(7)); }); });
}
} else {
if (equal(D10_108700, TX(4461))) {
{
(void)({ const Value t269150 = p3_108699; ({ const Value t269151[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1747), Value(0.014)}; invoke(t269150, NM(204), SITE(177891), t269151, uint32_t(3)); }); });
(void)({ const Value t269152 = p3_108699; ({ const Value t269153[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(16792), G.INK14_5542, Value(0.012)}; invoke(t269152, NM(158), SITE(177892), t269153, uint32_t(7)); }); });
(void)({ const Value t269154 = p3_108699; ({ const Value t269155[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1820), G.INK14_5542, Value(0.004)}; invoke(t269154, NM(158), SITE(177893), t269155, uint32_t(7)); }); });
(void)({ const Value t269156 = p3_108699; ({ const Value t269157[] = {TX(16793), Value(0.0), Value((-0.238)), Value(0.045), TX(1796)}; invoke(t269156, NM(153), SITE(177894), t269157, uint32_t(5)); }); });
}
} else {
(void)({ const Value t269158[] = {p3_108699}; call(G.shadesOn_5550, undefined, t269158, uint32_t(1)); });
}
}
}
return undefined;
}
// lying4 168186
Value w20217(const Call& c) { Globals& G = *now_; (void)c;     Value d_108922 = c[0]; 
return (equal(get(d_108922, NM(164), SITE(178237)), TX(1615)) ? made(SHAPE(2693), {Value(G.CHIN_5564), Value(true)}) : (equal(get(d_108922, NM(164), SITE(178236)), TX(4461)) ? made(SHAPE(2694), {Value(G.UP_5567)}) : ({ const Value t269731[] = {d_108922}; call(G.low7_5565, undefined, t269731, uint32_t(1)); })));
}
// function 169947
Value w20399(const Call& c) { (void)c;      
return Value(1.0);
}
// due2 170519
Value w20476(const Call& c) { (void)c;      
return Value(0.0);
}
// cues 170888
Value w20514(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_109725 = c.fn->held_()[0]; const Value h4_109726 = c.fn->held_()[1];  Value o_109730 = c[0]; Value now4_109731 = c[1]; Value from3_109732 = c[2]; Value to2_109733 = c[3]; 
(void)({ const Value t271928 = o_109730; Value t271927 = get(t271928, NM(2162), SITE(180139)); if (!truthy(t271927)) { t271927 = construct(global(NM(483), SITE(180141)), nullptr, uint32_t(0)); set(t271928, NM(2162), t271927, SITE(180140)); } t271927; });
for (Walk t271929(get(o_109730, NM(2264), SITE(180142))); t271929.next();) { Value q2_109734 = t271929.now();
{
if (truthy(({ const Value t271934 = ({ const Value t271930 = get(o_109730, NM(2162), SITE(180143)); ({ const Value t271931[] = {q2_109734}; invoke(t271930, NM(58), SITE(180144), t271931, uint32_t(1)); }); }); truthy(t271934) ? t271934 : Value(({ double t271933 = ({ Value t271932 = element(q2_109734, 0.0); (num(t271932) - num(call(now4_109731, undefined, nullptr, uint32_t(0)))); }); less(Value(t271933), add(Value(G.AHEAD2_5656), dt_109725), 1); })); }))) {
continue;
}
(void)({ const Value t271935 = get(o_109730, NM(2162), SITE(180145)); ({ const Value t271936[] = {q2_109734}; invoke(t271935, NM(241), SITE(180146), t271936, uint32_t(1)); }); });
if ((less(element(q2_109734, 0.0), to2_109733, 3) || (({ Value t271937 = element(q2_109734, 0.0); less(t271937, Value((num(from3_109732) - 0.02)), 0); }) && !({ Value t271938 = element(q2_109734, 4.0); less(t271938, add(call(now4_109731, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t271940; t271940 = ({ const Value t271941 = h4_109726; const Value t271942 = get(t271941, NM(2194), SITE(180147)); if (t271942.none()) goto L271939; ({ const Value t271943[] = {element(q2_109734, 1.0), ({ const Value t271944 = element(q2_109734, 2.0); truthy(t271944) ? t271944 : Value(0.0); }), ({ const Value t271945 = self; ({ const Value t271946[] = {element(q2_109734, 3.0)}; invoke(t271945, NM(2089), SITE(180148), t271946, uint32_t(1)); }); }), Value(function(w20515, "", 0, {q2_109734, now4_109731}, 2)), (({ Value t271947 = element(q2_109734, 4.0); equal(t271947, ({ 0.0; undefined; })); }) ? null : Value(function(w20516, "", 0, {q2_109734, now4_109731}, 2))), made(SHAPE(2744), {o_109730})}; call(t271942, t271941, t271943, uint32_t(6)); }); }); L271939: t271940; });
}
}
return undefined;
}
// engine 171420
Value w20627(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_110032 = c.fn->held_()[0]; const Value c2_110038 = c.fn->held_()[1];  Value on13_110048 = c[0]; 
return ({ Value t272997; t272997 = ({ const Value t272998 = get(self, NM(3636), SITE(181209)); const Value t272999 = get(t272998, NM(2047), SITE(181210)); if (t272999.none()) goto L272996; ({ const Value t273000[] = {(truthy(on13_110048) ? f5471(next3_110032, c2_110038) : null)}; call(t272999, t272998, t273000, uint32_t(1)); }); }); L272996: t272997; });
}
// function 171804
Value w20691(const Call& c) { (void)c;   const Value d_110215 = c.fn->held_()[0];  Value c2_110216 = c[0]; 
return f6253(c2_110216, d_110215);
}
// next 172176
Value w20748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_110349 = ({ const Value t273702 = get(self, NM(4077), SITE(181793)); invoke(t273702, NM(272), SITE(181794), nullptr, uint32_t(0)); });
if (!truthy(q2_110349)) {
return ({ const Value t273703 = self; invoke(t273703, NM(981), SITE(181795), nullptr, uint32_t(0)); });
}
({ const Value t273704 = self; const Value t273706 = get(t273704, NM(2042), SITE(181796)); const double t273707 = (num(t273706) + 1.0); set(t273704, NM(2042), Value(t273707), SITE(181797)); t273707; });
(void)({ Value t273709; t273709 = ({ const Value t273710 = get(self, NM(3636), SITE(181798)); const Value t273711 = get(t273710, NM(1396), SITE(181799)); if (t273711.none()) goto L273708; ({ const Value t273712[] = {get(q2_110349, NM(446), SITE(181800))}; call(t273711, t273710, t273712, uint32_t(1)); }); }); L273708: t273709; });
(void)({ Value t273714; t273714 = ({ const Value t273715 = get(self, NM(1048), SITE(181801)); if (t273715.none()) goto L273713; ({ const Value t273716[] = {get(q2_110349, NM(446), SITE(181802)), ({ Value t273717 = get(self, NM(1243), SITE(181803)); element(t273717, get(self, NM(2042), SITE(181804))); })}; invoke(t273715, NM(399), SITE(181805), t273716, uint32_t(2)); }); }); L273713: t273714; });
if (truthy(lengthOf(get(self, NM(4077), SITE(181806)), SITE(181807)))) {
(void)({ Value t273719; t273719 = ({ const Value t273720 = get(self, NM(1048), SITE(181808)); if (t273720.none()) goto L273718; ({ const Value t273721[] = {get(element(get(self, NM(4077), SITE(181809)), 0.0), NM(446), SITE(181810)), ({ Value t273722 = get(self, NM(1243), SITE(181811)); element(t273722, add(get(self, NM(2042), SITE(181812)), Value(1.0))); })}; invoke(t273720, NM(399), SITE(181813), t273721, uint32_t(2)); }); }); L273718: t273719; });
}
if (truthy(get(self, NM(1048), SITE(181814)))) {
(void)({ Value t273724 = get(self, NM(1048), SITE(181816)); ({ const Value t273723 = get(q2_110349, NM(446), SITE(181815)); set(t273724, NM(446), t273723, SITE(181817)); t273723; }); });
}
(void)({ const Value t273726 = ({ const Value t273725[] = {q2_110349}; call(G.dateOf_5734, undefined, t273725, uint32_t(1)); }); set(self, NM(577), t273726, SITE(181818)); t273726; });
(void)({ const double t273727 = 0.0; set(get(self, NM(539), SITE(181819)), NM(1004), Value(t273727), SITE(181820)); t273727; });
(void)({ const Value t273728 = get(self, NM(539), SITE(181821)); ({ const Value t273729[] = {({ Obj* t273730 = object(2); t273730->put(NM(3526), ({ const Value t273731 = self; ({ const Value t273732[] = {q2_110349}; invoke(t273731, NM(1072), SITE(181822), t273732, uint32_t(1)); }); })); copyInto(t273730, q2_110349); Value{t273730}; }), made(SHAPE(2778), {Value(function(w20749, "done", 0, {self}, 2)), Value(function(w20750, "engine", 1, {q2_110349, self}, 2))})}; invoke(t273728, NM(585), SITE(181823), t273729, uint32_t(2)); }); });
return undefined;
}
// function 172270
Value w20767(const Call& c) { (void)c;   const Value r_110389 = c.fn->held_()[0]; const Value col_110390 = c.fn->held_()[1]; const Value al_110391 = c.fn->held_()[2]; const Value n3_110392 = c.fn->held_()[3];  Value x_110393 = c[0]; Value k_110394 = c[1]; 
return f69(x_110393, Value(0.0), Value(0.0), (num(r_110389) * num(k_110394)), col_110390, al_110391, n3_110392);
}
// topAt 172378
Value w20783(const Call& c) { Globals& G = *now_; (void)c;     Value a2_110469 = c[0]; 
double i_110470 = 0.0;
while ((({ double t273965 = i_110470; (t273965 < (num(lengthOf(G.TOP10_5761, SITE(181953))) - 2.0)); }) && less(element(({ Value t273966 = G.TOP10_5761; element(t273966, (i_110470 + 1.0)); }), 0.0), a2_110469, 0))) {
(i_110470 = (i_110470 + 1.0));
}
const Value t273969 = listOf(listed({({ Value t273967 = G.TOP10_5761; element(t273967, i_110470); }), ({ Value t273968 = G.TOP10_5761; element(t273968, (i_110470 + 1.0)); })})); Value p_110471 = element(t273969, 0.0); Value q2_110472 = element(t273969, 1.0);
return ({ const Value t273970[] = {element(p_110471, 1.0), element(q2_110472, 1.0), ({ const Value t273971[] = {Value(({ double t273973 = (num(a2_110469) - num(element(p_110471, 0.0))); (t273973 / ({ Value t273972 = element(q2_110472, 0.0); (num(t273972) - num(element(p_110471, 0.0))); })); }))}; call(G.clamp48_5740, undefined, t273971, uint32_t(1)); })}; call(G.mix34_5741, undefined, t273970, uint32_t(3)); });
}
// function 172564
Value w20799(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110578 = c.fn->held_()[0]; const double jolt_110585 = num(c.fn->held_()[1]); const Value car3_110581 = c.fn->held_()[2]; const Value c2_110577 = c.fn->held_()[3]; const double u_110582 = num(c.fn->held_()[4]); const Value T5_110579 = c.fn->held_()[5]; const Value L3_110580 = c.fn->held_()[6];  Value p2_110586 = c[0]; 
(void)({ const Value t274233 = p2_110586; ({ const Value t274234[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t274233, NM(341), SITE(182073), t274234, uint32_t(4)); }); });
double door4_110587 = ({ Value t274237 = ({ const Value t274235[] = {t_110578, Value(3.35), Value(3.75)}; call(G.st_5743, undefined, t274235, uint32_t(3)); }); (num(t274237) - num(({ const Value t274236[] = {t_110578, Value((G.SIT2_5765 + 0.1)), Value((G.SIT2_5765 + 0.35))}; call(G.st_5743, undefined, t274236, uint32_t(3)); }))); }); bool sat_110588 = less(t_110578, Value(G.SIT2_5765), 1);
(void)({ const Value t274238[] = {p2_110586, Value(0.0), Value(0.0), Value(function(w20800, "", 2, {Value(jolt_110585), car3_110581, Value(door4_110587), Value(sat_110588), c2_110577}, 2))}; call(G.px2_5750, undefined, t274238, uint32_t(4)); });
if (((u_110582 < 1.0) || less(t_110578, Value(G.PULL_5764), 1))) {
(void)({ const Value t274239[] = {p2_110586, Value((less(t_110578, Value(0.0), 2) ? 0.0 : u_110582)), T5_110579}; call(G.cloth3_5772, undefined, t274239, uint32_t(3)); });
}
(void)({ const Value t274240[] = {p2_110586, c2_110577, Value(false)}; call(G.hens_5775, undefined, t274240, uint32_t(3)); });
if ((less(t_110578, Value(G.SIT2_5765), 0) && less(L3_110580, Value(0.01), 1))) {
{
Value m3_110594 = undefined;
if (less(t_110578, Value(2.75), 0)) {
{
double x_110595 = ((-1.36) - (0.28 * u_110582));
(void)(m3_110594 = made(SHAPE(2780), {Value(x_110595), Value(1.0), (less(t_110578, Value(G.PULL_5764), 0) ? TX(70) : TX(1260)), t_110578, Value((-0.04))}));
if ((u_110582 < 0.97)) {
(void)({ Value t274241 = m3_110594; f5680(t274241, Value(((-1.1) - (0.3 * u_110582))), Value(1.04), made(SHAPE(899), {Value(1.0)})); });
} else {
(void)({ const Value t274242 = TX(1086); set(m3_110594, NM(144), t274242, SITE(182074)); t274242; });
}
}
} else {
(void)(m3_110594 = ({ Value t274243 = listed({listed({Value(2.75), Value((-1.64)), TX(70)}), listed({Value(3.95), Value(1.05), TX(70), made(SHAPE(231), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(70), made(SHAPE(231), {Value(1.0)})})}); f5679(t_110578, TX(3086), t274243, made(SHAPE(2781), {Value((-0.06))})); }));
}
if (less(t_110578, Value(3.95), 1)) {
{
Value q2_110596 = ({ const Value t274244[] = {t_110578, Value(3.95), Value(G.SIT2_5765)}; call(G.st_5743, undefined, t274244, uint32_t(3)); });
(void)(m3_110594 = made(SHAPE(2782), {Value((1.05 + (0.2 * num(q2_110596)))), Value(((-0.06) + (0.1 * num(q2_110596)))), Value(1.0), TX(70), made(SHAPE(2783), {({ const Value t274245[] = {Value(0.9), Value(0.62), q2_110596}; call(G.mix34_5741, undefined, t274245, uint32_t(3)); }), Value((0.45 * num(q2_110596))), listed({listed({Value((0.1 + (0.2 * num(q2_110596)))), Value((0.12 * num(q2_110596)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t274246[] = {p2_110586, m3_110594, G.UNCLE_5763, T5_110579}; call(G.who2_5752, undefined, t274246, uint32_t(4)); });
}
}
if (less(L3_110580, Value(1.0), 0)) {
{
(void)({ Value t274248 = get(p2_110586, NM(7), SITE(182075)); ({ const Value t274247 = glue({TX(17147), Value((0.93 * (1.0 - num(L3_110580)))), TX(22)}); set(t274248, NM(27), t274247, SITE(182076)); t274247; }); });
(void)({ const Value t274249 = get(p2_110586, NM(7), SITE(182077)); ({ const Value t274250[] = {Value(G.D0_5768), Value(G.FLOOR2_5771), Value(({ double t274251 = G.D1_5769; (t274251 - G.D0_5768); })), Value(({ double t274252 = G.DH_5770; (t274252 - G.FLOOR2_5771); }))}; invoke(t274249, NM(46), SITE(182078), t274250, uint32_t(4)); }); });
}
}
return undefined;
}
// out10 172621
Value f20805(Value b_110620, double n3_110621, double big3_110622, Value col_110623, double al_110624, Value life_110625, Value t_110603, Value ex_110607, Value p_110600) { Globals& G = *now_; 
double a2_110626 = (num(t_110603) - num(b_110620));
if (((a2_110626 <= 0.0) || less(Value(a2_110626), life_110625, 1))) {
return undefined;
}
double q2_110627 = (a2_110626 / num(life_110625)); double s2_110628 = (1.0 - std::exp(((-a2_110626) * 1.9))); double X_110629 = (({ double t274316 = (num(get(ex_110607, NM(7), SITE(182109))) - 0.05); (t274316 - (((big3_110622 * 1.15) * s2_110628) * (0.7 + (0.5 * num(({ const Value t274315[] = {Value(9.0), Value(n3_110621)}; call(G.hash_260, undefined, t274315, uint32_t(2)); })))))); }) - (0.1 * a2_110626)); Value Y_110630 = add(({ Value t274318 = get(ex_110607, NM(8), SITE(182110)); add(t274318, Value(((0.16 + (0.3 * num(({ const Value t274317[] = {Value(8.0), Value(n3_110621)}; call(G.hash_260, undefined, t274317, uint32_t(2)); })))) * a2_110626))); }), Value((0.05 * std::sin(((a2_110626 * 2.0) + n3_110621))))); double g_110631 = f20804(X_110629, Y_110630);
(void)({ const Value t274319[] = {p_110600, Value(X_110629), Value(Jmax(num(Y_110630), 0.05)), Value(((0.05 + ((big3_110622 * 0.5) * std::sqrt(q2_110627))) * (0.7 + (0.5 * num(({ const Value t274320[] = {Value(7.0), Value(n3_110621)}; call(G.hash_260, undefined, t274320, uint32_t(2)); })))))), ({ const Value t274321 = col_110623; ({ const Value t274322[] = {Value(function(w20806, "", 1, {Value(g_110631)}, 2))}; invoke(t274321, NM(16), SITE(182111), t274322, uint32_t(1)); }); }), Value(((al_110624 * Jmin(1.0, (a2_110626 * 9.0))) * Jpow((1.0 - q2_110627), 1.1))), Value(n3_110621)}; call(G.smoke4_5753, undefined, t274319, uint32_t(7)); });
return undefined;
}
// constructor 173023
Value w20870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_110862 = c[0]; Value take3_110863 = c[1]; 
(void)({ const Value t274921 = app_110862; set(self, NM(3636), t274921, SITE(182481)); t274921; });
(void)({ const Value t274922 = take3_110863; set(self, NM(596), t274922, SITE(182482)); t274922; });
(void)({ const double t274923 = 40.0; set(self, NM(562), Value(t274923), SITE(182483)); t274923; });
(void)({ const Value t274924 = null; set(self, NM(132), t274924, SITE(182484)); t274924; });
(void)({ const double t274925 = 0.0; set(self, NM(153), Value(t274925), SITE(182485)); t274925; });
(void)({ const Value t274926 = null; set(self, NM(1311), t274926, SITE(182486)); t274926; });
(void)({ const Value t274927 = Value(object()); set(self, NM(3702), t274927, SITE(182487)); t274927; });
(void)({ const Value t274928 = made(SHAPE(2787), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1380), t274928, SITE(182488)); t274928; });
(void)({ const Value t274929 = made(SHAPE(2788), {TX(17245), null, Value(1.0)}); set(self, NM(709), t274929, SITE(182489)); t274929; });
Value b_110864 = ({ const Value t274932 = ({ const Value t274930 = global(NM(5), SITE(182490)); ({ const Value t274931[] = {TX(17057)}; invoke(t274930, NM(41), SITE(182491), t274931, uint32_t(1)); }); }); set(self, NM(113), t274932, SITE(182492)); t274932; });
(void)({ const Value t274933 = TX(17246); set(b_110864, NM(2416), t274933, SITE(182493)); t274933; });
(void)({ const Value t274934 = b_110864; ({ const Value t274935[] = {TX(51), TX(17247)}; invoke(t274934, NM(81), SITE(182494), t274935, uint32_t(2)); }); });
(void)({ const Value t274936 = TX(17248); set(b_110864, NM(83), t274936, SITE(182495)); t274936; });
(void)({ const Value t274939 = ({ const Value t274937 = b_110864; ({ const Value t274938[] = {TX(19)}; invoke(t274937, NM(2437), SITE(182496), t274938, uint32_t(1)); }); }); set(self, NM(160), t274939, SITE(182497)); t274939; });
(void)({ const Value t274942 = ({ const Value t274940 = get(self, NM(160), SITE(182498)); ({ const Value t274941[] = {TX(20), made(SHAPE(2516), {Value(true)})}; invoke(t274940, NM(43), SITE(182499), t274941, uint32_t(2)); }); }); set(self, NM(7), t274942, SITE(182500)); t274942; });
(void)({ const Value t274945 = ({ const Value t274943 = b_110864; ({ const Value t274944[] = {TX(2798)}; invoke(t274943, NM(2437), SITE(182501), t274944, uint32_t(1)); }); }); set(self, NM(2151), t274945, SITE(182502)); t274945; });
(void)({ const Value t274946 = Value(object()); set(self, NM(4115), t274946, SITE(182503)); t274946; });
for (Walk t274947(listed({TX(3086), TX(3084), TX(3085)})); t274947.next();) { Value id_110865 = t274947.now();
{
Value q2_110866 = ({ Value t274951 = get(self, NM(4115), SITE(182506)); ({ const Value t274950 = ({ const Value t274948 = global(NM(5), SITE(182504)); ({ const Value t274949[] = {TX(13970)}; invoke(t274948, NM(41), SITE(182505), t274949, uint32_t(1)); }); }); put(t274951, id_110865, t274950); t274950; }); });
(void)({ const Value t274952 = TX(13970); set(q2_110866, NM(120), t274952, SITE(182507)); t274952; });
(void)({ const Value t274953 = id_110865; set(get(q2_110866, NM(80), SITE(182508)), NM(1224), t274953, SITE(182509)); t274953; });
(void)({ const Value t274954 = q2_110866; ({ const Value t274955[] = {TX(4927), TX(17249)}; invoke(t274954, NM(81), SITE(182510), t274955, uint32_t(2)); }); });
(void)({ const Value t274956 = b_110864; ({ const Value t274957[] = {q2_110866}; invoke(t274956, NM(2415), SITE(182511), t274957, uint32_t(1)); }); });
}
}
(void)({ const Value t274960 = ({ const Value t274958 = global(NM(5), SITE(182512)); ({ const Value t274959[] = {TX(2469)}; invoke(t274958, NM(41), SITE(182513), t274959, uint32_t(1)); }); }); set(self, NM(2166), t274960, SITE(182514)); t274960; });
(void)({ const Value t274961 = get(self, NM(2166), SITE(182515)); ({ const Value t274962[] = {TX(17250), TX(17251)}; invoke(t274961, NM(81), SITE(182516), t274962, uint32_t(2)); }); });
(void)({ const Value t274963 = b_110864; ({ const Value t274964[] = {get(self, NM(2166), SITE(182517))}; invoke(t274963, NM(2415), SITE(182518), t274964, uint32_t(1)); }); });
(void)({ const Value t274965 = b_110864; ({ const Value t274966[] = {TX(4475), Value(function(w20871, "", 1, {self}, 2))}; invoke(t274965, NM(2422), SITE(182519), t274966, uint32_t(2)); }); });
(void)({ Value t274968; t274968 = ({ const Value t274970 = ({ const Value t274969 = get(global(NM(693), SITE(182520)), NM(5), SITE(182521)); if (t274969.none()) goto L274967; get(t274969, NM(4116), SITE(182522)); }); if (t274970.none()) goto L274967; const Value t274971 = get(t274970, NM(2422), SITE(182523)); if (t274971.none()) goto L274967; ({ const Value t274972[] = {TX(16980), Value(function(w20872, "", 0, {self}, 2))}; call(t274971, t274970, t274972, uint32_t(2)); }); }); L274967: t274968; });
return self;
}
// things 173758
Value w20935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t276056 = self; invoke(t276056, NM(214), SITE(183582), nullptr, uint32_t(0)); });
(void)({ const Value t276057 = self; invoke(t276057, NM(1791), SITE(183583), nullptr, uint32_t(0)); });
(void)({ const Value t276058 = self; invoke(t276058, NM(855), SITE(183584), nullptr, uint32_t(0)); });
return undefined;
}
// outside 174584
Value w21063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111672 = c[0]; 
const Value t277175 = self; needObject(t277175); Value k_111673 = get(t277175, NM(164), SITE(184327)); Value g_111674 = get(t277175, NM(266), SITE(184328)); Value t_111675 = get(t277175, NM(153), SITE(184329)); Value P15_111676 = get(t277175, NM(794), SITE(184330)); const Value t277176 = listOf(G.PANE3_5851); Value a2_111677 = element(t277176, 0.0); Value y02_111678 = element(t277176, 1.0); Value pw_111679 = element(t277176, 2.0); Value ph_111680 = element(t277176, 3.0); double X_111681 = Jround((num(a2_111677) * num(k_111673))); double Y_111682 = Jround(({ Value t277177 = get(self, NM(257), SITE(184331)); (num(t277177) - (num(add(y02_111678, ph_111680)) * num(k_111673))); })); Value w_111683 = get(get(self, NM(305), SITE(184332)), NM(29), SITE(184333)); Value h4_111684 = get(get(self, NM(305), SITE(184334)), NM(42), SITE(184335)); Value fall3_111685 = (truthy(({ const Value t277179 = get(self, NM(553), SITE(184336)); truthy(t277179) ? t277179 : Value(!truthy(get(self, NM(1067), SITE(184337)))); })) ? Value(1.0) : ({ const Value t277178[] = {t_111675, Value(1.6), Value(7.6)}; call(G.st3_5825, undefined, t277178, uint32_t(3)); })); double X02_111686 = (X_111681 + (num(w_111683) / 2.0)); double Y02_111687 = ({ Value t277180 = add(Value(Y_111682), h4_111684); (num(t277180) - (G.DOWN3_5853 * num(g_111674))); }); Value live3_111688 = get(self, NM(1067), SITE(184338));
(void)({ const Value t277181 = x_111672; invoke(t277181, NM(35), SITE(184339), nullptr, uint32_t(0)); });
(void)({ const Value t277182 = x_111672; invoke(t277182, NM(180), SITE(184340), nullptr, uint32_t(0)); });
(void)({ const Value t277183 = x_111672; ({ const Value t277184[] = {Value(X_111681), Value(Y_111682), w_111683, h4_111684}; invoke(t277183, NM(245), SITE(184341), t277184, uint32_t(4)); }); });
(void)({ const Value t277185 = x_111672; invoke(t277185, NM(317), SITE(184342), nullptr, uint32_t(0)); });
(void)({ const Value t277186 = x_111672; ({ const Value t277187[] = {get(self, NM(305), SITE(184343)), Value(X_111681), Value(Y_111682)}; invoke(t277186, NM(47), SITE(184344), t277187, uint32_t(3)); }); });
(void)({ const Value t277188 = fall3_111685; set(x_111672, NM(30), t277188, SITE(184345)); t277188; });
(void)({ const Value t277189 = x_111672; ({ const Value t277190[] = {get(self, NM(273), SITE(184346)), Value(X_111681), Value(Y_111682)}; invoke(t277189, NM(47), SITE(184347), t277190, uint32_t(3)); }); });
(void)({ const double t277191 = 1.0; set(x_111672, NM(30), Value(t277191), SITE(184348)); t277191; });
double n3_111689 = 6.0; double W9_111690 = (std::ceil((num(w_111683) / n3_111689)) + 3.0); double H6_111691 = (std::ceil((num(h4_111684) / n3_111689)) + 3.0); Value m3_111692 = ({ const Value t277193 = self; Value t277192 = get(t277193, NM(224), SITE(184349)); if (!truthy(t277192)) { t277192 = ({ const Value t277194 = global(NM(5), SITE(184351)); ({ const Value t277195[] = {TX(19)}; invoke(t277194, NM(41), SITE(184352), t277195, uint32_t(1)); }); }); set(t277193, NM(224), t277192, SITE(184350)); } t277192; });
if ((!equal(get(m3_111692, NM(29), SITE(184353)), Value(W9_111690)) || !equal(get(m3_111692, NM(42), SITE(184354)), Value(H6_111691)))) {
{
(void)({ const double t277196 = W9_111690; set(m3_111692, NM(29), Value(t277196), SITE(184355)); t277196; });
(void)({ const double t277197 = H6_111691; set(m3_111692, NM(42), Value(t277197), SITE(184356)); t277197; });
}
}
Value y_111693 = ({ const Value t277198 = m3_111692; ({ const Value t277199[] = {TX(20)}; invoke(t277198, NM(43), SITE(184357), t277199, uint32_t(1)); }); }); Value e_111694 = (truthy(live3_111688) ? ({ const Value t277200[] = {t_111675, Value(0.2), Value(5.0)}; call(G.st3_5825, undefined, t277200, uint32_t(3)); }) : Value(1.0)); Value on13_111695 = (truthy(live3_111688) ? ({ const Value t277201[] = {t_111675, Value(2.2), Value(2.9)}; call(G.st3_5825, undefined, t277201, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t277202 = TX(110); set(y_111693, NM(238), t277202, SITE(184358)); t277202; });
(void)({ const Value t277205 = glue({TX(2477), ({ const Value t277203 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t277204[] = {Value(function(w21064, "", 1, {e_111694}, 2))}; invoke(t277203, NM(16), SITE(184359), t277204, uint32_t(1)); }); }), TX(22)}); set(y_111693, NM(27), t277205, SITE(184360)); t277205; });
(void)({ const Value t277206 = y_111693; ({ const Value t277207[] = {Value(0.0), Value(0.0), Value(W9_111690), Value(H6_111691)}; invoke(t277206, NM(46), SITE(184361), t277207, uint32_t(4)); }); });
(void)({ const Value t277208 = TX(623); set(y_111693, NM(238), t277208, SITE(184362)); t277208; });

for (Walk t277209(({ const Value t277211 = get(G.PLACES7_5790, NM(3005), SITE(184363)); ({ const Value t277212[] = {Value(object())}; invoke(t277211, NM(288), SITE(184364), t277212, uint32_t(1)); }); })); t277209.next();) { const Value t277210 = listOf(t277209.now()); Value u_111707 = element(t277210, 0.0); Value v_111708 = element(t277210, 1.0); Value rx_111709 = element(t277210, 2.0); Value ry_111710 = element(t277210, 3.0); Value col_111711 = element(t277210, 4.0); Value al_111712 = element(t277210, 5.0);
(void)f21065(u_111707, v_111708, rx_111709, ry_111710, col_111711, ((num(al_111712) * num(on13_111695)) * 0.9), y_111693, X02_111686, g_111674, X_111681, n3_111689, Y02_111687, Y_111682);
}
Value fire4_111697 = (truthy(({ const Value t277217 = live3_111688; !truthy(t277217) ? t277217 : Value(!looseEqual(get(P15_111676, NM(1241), SITE(184367)), null)); })) ? ({ const Value t277215 = ({ const Value t277213 = G.FIRE_5864; ({ const Value t277214[] = {Value(function(w21066, "", 1, {t_111675, P15_111676}, 2))}; invoke(t277213, NM(16), SITE(184365), t277214, uint32_t(1)); }); }); ({ const Value t277216[] = {Value(function(w21067, "", 1, {}, 2))}; invoke(t277215, NM(53), SITE(184366), t277216, uint32_t(1)); }); }) : Value(array()));
for (Walk t277218(fire4_111697); t277218.next();) { const Value t277219 = listOf(t277218.now()); Value u_111715 = element(t277219, 0.0); const Value t277220 = listOf(element(t277219, 1.0)); Value fx2_111716 = element(t277220, 1.0); Value fy2_111717 = element(t277220, 2.0); Value r_111718 = element(t277220, 3.0); Value col_111719 = element(t277220, 4.0);
{
double q2_111720 = ({ Value t277223 = ({ const Value t277221[] = {u_111715, Value(0.0), Value(0.14)}; call(G.st3_5825, undefined, t277221, uint32_t(3)); }); (num(t277223) * (1.0 - num(({ const Value t277222[] = {u_111715, Value(0.3), Value(2.1)}; call(G.st3_5825, undefined, t277222, uint32_t(3)); })))); });
(void)({ double t277224 = (3.4 * num(r_111718)); f21065(fx2_111716, fy2_111717, Value(t277224), Value((3.0 * num(r_111718))), col_111719, (0.4 * q2_111720), y_111693, X02_111686, g_111674, X_111681, n3_111689, Y02_111687, Y_111682); });
(void)f21065(fx2_111716, Value(0.0), Value((4.0 * num(r_111718))), Value(0.9), col_111719, (0.3 * q2_111720), y_111693, X02_111686, g_111674, X_111681, n3_111689, Y02_111687, Y_111682);
}
}
(void)({ const Value t277225 = TX(1948); set(x_111672, NM(238), t277225, SITE(184368)); t277225; });
(void)({ const Value t277226 = x_111672; ({ const Value t277227[] = {m3_111692, Value(0.0), Value(0.0), Value(W9_111690), Value(H6_111691), Value((X_111681 - n3_111689)), Value((Y_111682 - n3_111689)), Value((W9_111690 * n3_111689)), Value((H6_111691 * n3_111689))}; invoke(t277226, NM(47), SITE(184369), t277227, uint32_t(9)); }); });
(void)({ const Value t277228 = TX(110); set(x_111672, NM(238), t277228, SITE(184370)); t277228; });
Value p_111698 = ({ const Value t277229[] = {x_111672, g_111674}; construct(G.Pen7_5844, t277229, uint32_t(2)); });
(void)({ const Value t277230 = p_111698; ({ const Value t277231[] = {Value(X02_111686), Value(Y02_111687), Value(function(w21068, "", 1, {on13_111695}, 2))}; invoke(t277230, NM(54), SITE(184371), t277231, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_111697, SITE(184372)))) {
{
Value c2_111723 = ({ const Value t277233 = self; Value t277232 = get(t277233, NM(3453), SITE(184373)); if (!truthy(t277232)) { t277232 = ({ const Value t277234 = global(NM(5), SITE(184375)); ({ const Value t277235[] = {TX(19)}; invoke(t277234, NM(41), SITE(184376), t277235, uint32_t(1)); }); }); set(t277233, NM(3453), t277232, SITE(184374)); } t277232; });
if ((!equal(get(c2_111723, NM(29), SITE(184377)), w_111683) || !equal(get(c2_111723, NM(42), SITE(184378)), h4_111684))) {
{
(void)({ const Value t277236 = w_111683; set(c2_111723, NM(29), t277236, SITE(184379)); t277236; });
(void)({ const Value t277237 = h4_111684; set(c2_111723, NM(42), t277237, SITE(184380)); t277237; });
}
}
Value y2_111724 = ({ const Value t277238 = c2_111723; ({ const Value t277239[] = {TX(20)}; invoke(t277238, NM(43), SITE(184381), t277239, uint32_t(1)); }); });
(void)({ const Value t277240 = y2_111724; ({ const Value t277241[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t277240, NM(568), SITE(184382), t277241, uint32_t(6)); }); });
(void)({ const Value t277242 = TX(110); set(y2_111724, NM(238), t277242, SITE(184383)); t277242; });
(void)({ const Value t277243 = y2_111724; ({ const Value t277244[] = {Value(0.0), Value(0.0), w_111683, h4_111684}; invoke(t277243, NM(1835), SITE(184384), t277244, uint32_t(4)); }); });
(void)({ const Value t277246 = ({ const Value t277245[] = {y2_111724, g_111674}; construct(G.Pen7_5844, t277245, uint32_t(2)); }); ({ const Value t277247[] = {Value((num(w_111683) / 2.0)), Value((num(h4_111684) - (G.DOWN3_5853 * num(g_111674)))), Value(function(w21070, "", 1, {fire4_111697, self}, 2))}; invoke(t277246, NM(54), SITE(184385), t277247, uint32_t(3)); }); });
(void)({ const Value t277248 = y2_111724; ({ const Value t277249[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t277248, NM(568), SITE(184386), t277249, uint32_t(6)); }); });
(void)({ const Value t277250 = TX(2494); set(y2_111724, NM(238), t277250, SITE(184387)); t277250; });
(void)({ const Value t277251 = y2_111724; ({ const Value t277252[] = {get(self, NM(387), SITE(184388)), Value(0.0), Value(0.0)}; invoke(t277251, NM(47), SITE(184389), t277252, uint32_t(3)); }); });
(void)({ const Value t277253 = x_111672; ({ const Value t277254[] = {c2_111723, Value(X_111681), Value(Y_111682)}; invoke(t277253, NM(47), SITE(184390), t277254, uint32_t(3)); }); });
}
}
if (truthy(live3_111688)) {
{
double many4_111728 = 74.0; double come_111729 = ({ Value t277257 = ({ const Value t277255[] = {t_111675, Value(1.1), Value(3.6)}; call(G.st3_5825, undefined, t277255, uint32_t(3)); }); (num(t277257) * (1.0 - num(({ const Value t277256[] = {t_111675, Value((num(get(P15_111676, NM(76), SITE(184391))) - 2.2)), Value((num(get(P15_111676, NM(76), SITE(184392))) - 0.2))}; call(G.st3_5825, undefined, t277256, uint32_t(3)); })))); });
(void)({ const Value t277258 = TX(17465); set(x_111672, NM(27), t277258, SITE(184393)); t277258; });
{ double j_111730 = 0.0;
for (; (j_111730 < many4_111728); (j_111730 = (j_111730 + 1.0))) {
{
bool near13_111731 = (Jmod(j_111730, 3.0) == 0.0); const Value t277260 = listOf(f62(t_111675, Value((near13_111731 ? 0.2 : 0.13)), Value(j_111730), Value(71.0))); Value u_111732 = element(t277260, 0.0); Value r_111733 = element(t277260, 1.0); double size2_111734 = ((((near13_111731 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t277261[] = {Value(3.0)}; call(r_111733, undefined, t277261, uint32_t(1)); }))))) * num(w_111683)) / 200.0); Value show4_111735 = ({ const Value t277262[] = {Value(((come_111729 * many4_111728) - Jmod((j_111730 * 29.0), many4_111728)))}; call(G.clamp51_5847, undefined, t277262, uint32_t(1)); });
if (less(show4_111735, Value(0.0), 2)) {
continue;
}
(void)({ const double t277264 = ({ double t277263 = ((near13_111731 ? 0.95 : 0.7) * num(show4_111735)); (t277263 * Jmin(1.0, ((1.0 - num(u_111732)) * 9.0))); }); set(x_111672, NM(30), Value(t277264), SITE(184394)); t277264; });
(void)({ const Value t277265 = x_111672; invoke(t277265, NM(180), SITE(184395), nullptr, uint32_t(0)); });
(void)({ const Value t277266 = x_111672; ({ const Value t277267[] = {Value(({ double t277273 = (X_111681 + (((num(({ const Value t277268[] = {Value(1.0)}; call(r_111733, undefined, t277268, uint32_t(1)); })) * 1.1) - 0.05) * num(w_111683))); (t277273 + ({ double t277272 = (((4.0 + (5.0 * num(({ const Value t277269[] = {Value(2.0)}; call(r_111733, undefined, t277269, uint32_t(1)); })))) * num(w_111683)) / 200.0); (t277272 * std::sin(({ double t277271 = (num(t_111675) * num(add(Value(0.8), ({ const Value t277270[] = {Value(4.0)}; call(r_111733, undefined, t277270, uint32_t(1)); })))); (t277271 + j_111730); }))); })); })), Value(((Y_111682 + (num(u_111732) * (num(h4_111684) * (near13_111731 ? 1.02 : 0.86)))) - 3.0)), Value(size2_111734), Value(0.0), G.TAU84_5845}; invoke(t277266, NM(196), SITE(184396), t277267, uint32_t(5)); }); });
(void)({ const Value t277274 = x_111672; invoke(t277274, NM(182), SITE(184397), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t277275 = 1.0; set(x_111672, NM(30), Value(t277275), SITE(184398)); t277275; });
}
}
(void)({ const Value t277276 = x_111672; invoke(t277276, NM(40), SITE(184399), nullptr, uint32_t(0)); });
return undefined;
}
// fore 174864
Value w21103(const Call& c) { Globals& G = *now_; (void)c;     Value p_111898 = c[0]; Value w_111899 = c[1]; Value h4_111900 = c[2]; Value t277566 = c[3]; if (t277566.undef()) t277566 = Value(object()); Value o_111901 = t277566; 
(void)({ const Value t277567[] = {p_111898, w_111899, h4_111900, TX(17487), TX(17488)}; call(G.night10_5887, undefined, t277567, uint32_t(5)); });
{ double i_111903 = 0.0;
for (; (i_111903 < 14.0); (i_111903 = (i_111903 + 1.0))) {
(void)({ const Value t277569 = p_111898; ({ const Value t277570[] = {Value(({ double t277572 = ((i_111903 * 0.9) - 0.2); (t277572 + (0.4 * num(({ const Value t277571[] = {Value(6.0), Value(i_111903)}; call(G.hash_260, undefined, t277571, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t277573[] = {Value(7.0), Value(i_111903)}; call(G.hash_260, undefined, t277573, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t277574[] = {Value(8.0), Value(i_111903)}; call(G.hash_260, undefined, t277574, uint32_t(2)); }))))), TX(17489), Value(0.0)}; invoke(t277569, NM(143), SITE(184557), t277570, uint32_t(5)); }); });
} }
Value a2_111902 = ({ const Value t277575 = get(o_111901, NM(388), SITE(184558)); !t277575.none() ? t277575 : Value(6.2); });
(void)({ const Value t277576 = p_111898; ({ const Value t277577[] = {a2_111902, Value(0.0), Value(((num(w_111899) - num(a2_111902)) + 0.2)), h4_111900, TX(16414), G.INK21_5868}; invoke(t277576, NM(158), SITE(184559), t277577, uint32_t(6)); }); });
(void)({ const Value t277578 = p_111898; ({ const Value t277579[] = {a2_111902, Value(0.0), Value(((num(w_111899) - num(a2_111902)) + 0.2)), Value(0.5), TX(17490), Value(0.0)}; invoke(t277578, NM(158), SITE(184560), t277579, uint32_t(6)); }); });
(void)({ const Value t277580 = p_111898; ({ const Value t277581[] = {add(a2_111902, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17491), G.INK21_5868}; invoke(t277580, NM(158), SITE(184561), t277581, uint32_t(6)); }); });
for (Walk t277582(listed({Value(0.6), Value(1.0), Value(1.4)})); t277582.next();) { Value y_111904 = t277582.now();
{
(void)({ const Value t277583 = p_111898; ({ const Value t277584[] = {add(a2_111902, Value(0.34)), y_111904, Value(2.82), Value(0.03), TX(4145), Value(0.0)}; invoke(t277583, NM(158), SITE(184562), t277584, uint32_t(6)); }); });
{ double i_111905 = 0.0;
for (; (i_111905 < 17.0); (i_111905 = (i_111905 + 1.0))) {
(void)({ const Value t277586 = p_111898; ({ const Value t277587[] = {({ Value t277588 = add(a2_111902, Value(0.38)); add(t277588, Value((i_111905 * 0.163))); }), add(y_111904, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t277589[] = {Value(double(i32((num(y_111904) * 9.0)) | i32(0.0))), Value(i_111905)}; call(G.hash_260, undefined, t277589, uint32_t(2)); }))))), ({ Value t277591 = listed({TX(17492), TX(17493), TX(16758), TX(17494), TX(3926), TX(17495)}); element(t277591, double(i32((num(({ const Value t277590[] = {Value(i_111905), Value(double(i32((num(y_111904) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_260, undefined, t277590, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t277586, NM(158), SITE(184563), t277587, uint32_t(6)); }); });
} }
}
}
for (Walk t277592(listed({Value(1.0), Value(2.0)})); t277592.next();) { Value b_111906 = t277592.now();
(void)({ const Value t277593 = p_111898; ({ const Value t277594[] = {add(add(a2_111902, Value(0.3)), b_111906), Value(0.55), Value(0.05), Value(1.5), TX(17496), Value(0.0)}; invoke(t277593, NM(158), SITE(184564), t277594, uint32_t(6)); }); });
}
(void)({ const Value t277595 = p_111898; ({ const Value t277596[] = {add(a2_111902, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17497), G.INK21_5868}; invoke(t277595, NM(158), SITE(184565), t277596, uint32_t(6)); }); });
(void)({ const Value t277597 = p_111898; ({ const Value t277598[] = {add(a2_111902, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17498), Value(0.0)}; invoke(t277597, NM(158), SITE(184566), t277598, uint32_t(6)); }); });
(void)({ const Value t277599 = p_111898; ({ const Value t277600[] = {add(a2_111902, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17499), Value(0.0)}; invoke(t277599, NM(158), SITE(184567), t277600, uint32_t(6)); }); });
(void)({ const Value t277601 = p_111898; ({ const Value t277602[] = {TX(7900), add(a2_111902, Value(3.92)), Value(1.6), Value(0.16), TX(17070)}; invoke(t277601, NM(153), SITE(184568), t277602, uint32_t(5)); }); });
(void)({ const Value t277603[] = {p_111898, w_111899, TX(17500)}; call(G.tarmac2_5889, undefined, t277603, uint32_t(3)); });
for (Walk t277604(({ const Value t277605 = get(o_111901, NM(1021), SITE(184569)); truthy(t277605) ? t277605 : listed({Value(2.05), Value(5.9)}); })); t277604.next();) { Value b_111907 = t277604.now();
{
(void)({ const Value t277606 = p_111898; ({ const Value t277607[] = {Value((num(b_111907) - 0.1)), Value((G.BACK6_5872 - 0.04)), Value(0.2), h4_111900, ({ const Value t277608 = p_111898; ({ const Value t277609[] = {Value((num(b_111907) - 0.1)), Value(0.0), add(b_111907, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17501)}), listed({Value(0.4), TX(17502)}), listed({Value(1.0), TX(17503)})}; invoke(t277608, NM(266), SITE(184570), t277609, uint32_t(7)); }); }), G.INK21_5868}; invoke(t277606, NM(158), SITE(184571), t277607, uint32_t(6)); }); });
(void)({ const Value t277610 = p_111898; ({ const Value t277611[] = {Value((num(b_111907) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(17070), Value(0.0)}; invoke(t277610, NM(158), SITE(184572), t277611, uint32_t(6)); }); });
}
}
for (Walk t277612(({ const Value t277614 = get(o_111901, NM(1025), SITE(184573)); truthy(t277614) ? t277614 : listed({listed({Value(3.0), Value(3.3)})}); })); t277612.next();) { const Value t277613 = listOf(t277612.now()); Value n3_111908 = element(t277613, 0.0); Value b_111909 = element(t277613, 1.0);
(void)({ const Value t277615[] = {p_111898, b_111909, n3_111908}; call(G.pumpAt_5891, undefined, t277615, uint32_t(3)); });
}
return undefined;
}
// back 175251
Value w21158(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112070 = c.fn->held_()[0];  Value p_112071 = c[0]; Value w_112072 = c[1]; Value h4_112073 = c[2]; 
return ({ const Value t278077[] = {p_112071, w_112072, h4_112073, made(SHAPE(2821), {listed({listed({Value((equal(get(q2_112070, NM(663), SITE(184763)), TX(2658)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_5894, undefined, t278077, uint32_t(4)); });
}
// function 175877
Value w21264(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112353 = c[0]; 
{ double i_112354 = 0.0;
for (; (i_112354 < 2.0); (i_112354 = (i_112354 + 1.0))) {
(void)({ const Value t278892 = p2_112353; ({ const Value t278893[] = {Value((-0.05)), Value((0.008 * i_112354)), Value(0.1), Value(0.01), TX(17685), G.INK21_5868, Value(0.0), Value(0.004)}; invoke(t278892, NM(158), SITE(185068), t278893, uint32_t(8)); }); });
} }
return undefined;
}
// function 175946
Value w21273(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112365 = c.fn->held_()[0]; const bool T5_112366 = truthy(c.fn->held_()[1]); const Value y02_112368 = c.fn->held_()[2]; const Value draw4_112367 = c.fn->held_()[3]; const Value big3_112369 = c.fn->held_()[4]; const Value t_112383 = c.fn->held_()[5]; const double foot8_112372 = num(c.fn->held_()[6]); const Value bw_112370 = c.fn->held_()[7]; const Value bh_112371 = c.fn->held_()[8];  Value p2_112384 = c[0]; 
(void)({ const Value t278981 = p2_112384; ({ const Value t278982[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t278981, NM(341), SITE(185098), t278982, uint32_t(3)); }); });
if (equal(get(q2_112365, NM(2009), SITE(185099)), TX(2655))) {
{
(void)({ const Value t278983 = p2_112384; ({ const Value t278984[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(17673)}; invoke(t278983, NM(254), SITE(185100), t278984, uint32_t(2)); }); });
(void)({ const Value t278985 = p2_112384; ({ const Value t278986[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(17673)}; invoke(t278985, NM(254), SITE(185101), t278986, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_112365, NM(2009), SITE(185102)), TX(4461))) {
for (Walk t278987(listed({Value((-0.42)), Value(0.42)})); t278987.next();) { Value a2_112385 = t278987.now();
{
(void)({ const Value t278988 = p2_112384; ({ const Value t278989[] = {Value((num(a2_112385) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(4576), G.INK21_5868, Value(0.06)}; invoke(t278988, NM(158), SITE(185103), t278989, uint32_t(7)); }); });
{ double i_112386 = 0.0;
for (; (i_112386 < 9.0); (i_112386 = (i_112386 + 1.0))) {
(void)({ const Value t278991 = p2_112384; ({ const Value t278992[] = {Value(({ double t278993 = (num(a2_112385) - 0.28); (t278993 + (i_112386 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(17697), Value(0.0)}; invoke(t278991, NM(158), SITE(185104), t278992, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t278994(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t278994.next();) { Value a2_112387 = t278994.now();
(void)({ const Value t278995 = p2_112384; ({ const Value t278996[] = {a2_112387, Value(0.0), Value(0.14), Value(0.09), TX(17673)}; invoke(t278995, NM(158), SITE(185105), t278996, uint32_t(5)); }); });
}
(void)({ const Value t278997 = p2_112384; ({ const Value t278998[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(16813)}; invoke(t278997, NM(158), SITE(185106), t278998, uint32_t(5)); }); });
}
}
}
if (T5_112366) {
(void)({ const Value t278999 = p2_112384; ({ const Value t279000[] = {Value(0.0), Value(0.13), Value(function(w21274, "", 1, {}, 2))}; invoke(t278999, NM(458), SITE(185107), t279000, uint32_t(3)); }); });
} else {
{
(void)({ const Value t279001 = p2_112384; ({ const Value t279002[] = {Value(0.0), y02_112368, Value(function(w21275, "", 1, {draw4_112367}, 2)), Value(0.0), big3_112369}; invoke(t279001, NM(458), SITE(185108), t279002, uint32_t(5)); }); });
Value u_112389 = ({ const Value t279003[] = {Value(((num(t_112383) - 2.4) / 2.0))}; call(G.clamp52_5869, undefined, t279003, uint32_t(1)); });
if (less(u_112389, Value(1.0), 0)) {
(void)({ const Value t279004 = p2_112384; ({ const Value t279005[] = {Value(0.0), Value(foot8_112372), Value(function(w21276, "", 1, {bw_112370, bh_112371, u_112389, big3_112369, t_112383}, 2)), Value(0.0), big3_112369}; invoke(t279004, NM(458), SITE(185109), t279005, uint32_t(5)); }); });
} else {
(void)({ const Value t279006 = p2_112384; ({ const Value t279007[] = {Value(1.35), Value(0.0), Value(function(w21277, "", 1, {}, 2))}; invoke(t279006, NM(458), SITE(185110), t279007, uint32_t(3)); }); });
}
}
}
return undefined;
}
// thistle 176580
Value w21348(const Call& c) { (void)c;     Value p_112659 = c[0]; Value a2_112660 = c[1]; Value b_112661 = c[2]; Value t279524 = c[3]; if (t279524.undef()) t279524 = Value(1.0); Value s2_112662 = t279524; 
return ({ const Value t279525 = p_112659; ({ const Value t279526[] = {a2_112660, b_112661, Value(function(w21349, "", 1, {}, 2)), Value(0.0), s2_112662}; invoke(t279525, NM(458), SITE(185423), t279526, uint32_t(5)); }); });
}
// back 176631
Value w21356(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_112705 = c.fn->held_()[0]; const Value stop2_112704 = c.fn->held_()[1];  Value p_112706 = c[0]; Value w_112707 = c[1]; Value h4_112708 = c[2]; 
(void)({ const Value t279619[] = {p_112706, w_112707, h4_112708, listed({TX(17795), TX(17796)}), made(SHAPE(2128), {TX(17797)})}; call(G.room6_5952, undefined, t279619, uint32_t(5)); });
(void)({ const Value t279620[] = {p_112706, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_112705) ? TX(17798) : TX(17799)), (truthy(morning_112705) ? TX(17800) : TX(17531))}; call(G.window_2_5950, undefined, t279620, uint32_t(7)); });
if (!truthy(morning_112705)) {
{ double i_112709 = 0.0;
for (; (i_112709 < 5.0); (i_112709 = (i_112709 + 1.0))) {
(void)({ const Value t279622 = p_112706; ({ const Value t279623[] = {Value((0.5 + (num(({ const Value t279624[] = {Value(i_112709), Value(1.0)}; call(G.hash_260, undefined, t279624, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t279625[] = {Value(i_112709), Value(2.0)}; call(G.hash_260, undefined, t279625, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4179), Value(0.0)}; invoke(t279622, NM(158), SITE(185472), t279623, uint32_t(6)); }); });
} }
}
(void)({ const Value t279626 = p_112706; ({ const Value t279627[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t279628 = p_112706; ({ const Value t279629[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(17801)}), listed({Value(0.3), TX(17802)}), listed({Value(1.0), TX(17803)})}; invoke(t279628, NM(266), SITE(185473), t279629, uint32_t(7)); }); }), G.INK22_5923, Value(0.05)}; invoke(t279626, NM(158), SITE(185474), t279627, uint32_t(7)); }); });
(void)({ const Value t279630 = p_112706; ({ const Value t279631[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4181), Value(0.0)}; invoke(t279630, NM(158), SITE(185475), t279631, uint32_t(6)); }); });
for (Walk t279632(listed({Value(0.8), Value(1.26)})); t279632.next();) { Value y_112710 = t279632.now();
(void)({ const Value t279633 = p_112706; ({ const Value t279634[] = {Value(3.7), y_112710, Value(0.035), Value(0.26), TX(4232)}; invoke(t279633, NM(158), SITE(185476), t279634, uint32_t(5)); }); });
}
(void)({ const Value t279635 = p_112706; ({ const Value t279636[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(17804), G.INK22_5923, Value(0.003), Value(0.006)}; invoke(t279635, NM(158), SITE(185477), t279636, uint32_t(8)); }); });
{ double i_112711 = 0.0;
for (; (i_112711 < 4.0); (i_112711 = (i_112711 + 1.0))) {
(void)({ const Value t279638 = p_112706; ({ const Value t279639[] = {Value(3.96), Value((1.58 - (i_112711 * 0.065))), ({ Value t279640 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t279640, i_112711); }), Value(0.014), TX(1723), Value(0.0)}; invoke(t279638, NM(158), SITE(185478), t279639, uint32_t(6)); }); });
} }
(void)({ const Value t279641 = p_112706; ({ const Value t279642[] = {Value(4.06), Value(1.645), Value(0.018), TX(670)}; invoke(t279641, NM(143), SITE(185479), t279642, uint32_t(4)); }); });
(void)({ const Value t279643[] = {p_112706, Value(1.25), Value(1.9)}; call(G.table9_5949, undefined, t279643, uint32_t(3)); });
(void)({ const Value t279644 = p_112706; ({ const Value t279645[] = {Value(1.5), Value(0.74), Value(function(w21357, "", 1, {}, 2))}; invoke(t279644, NM(458), SITE(185480), t279645, uint32_t(3)); }); });
(void)({ const Value t279646 = p_112706; ({ const Value t279647[] = {TX(17805), Value(1.71), Value(0.84), Value(0.085), TX(6374)}; invoke(t279646, NM(153), SITE(185481), t279647, uint32_t(5)); }); });
(void)({ const Value t279648 = p_112706; ({ const Value t279649[] = {TX(17806), TX(17807)}; invoke(t279648, NM(248), SITE(185482), t279649, uint32_t(2)); }); });
(void)({ const Value t279650 = p_112706; ({ const Value t279651[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(17808), Value(0.02)}; invoke(t279650, NM(204), SITE(185483), t279651, uint32_t(3)); }); });
(void)({ const Value t279652 = p_112706; ({ const Value t279653[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(17809), G.INK22_5923, Value(0.02)}; invoke(t279652, NM(158), SITE(185484), t279653, uint32_t(7)); }); });
(void)({ const Value t279654 = p_112706; ({ const Value t279655[] = {Value(3.05), Value(1.37), Value(0.062), TX(17701)}; invoke(t279654, NM(143), SITE(185485), t279655, uint32_t(4)); }); });
{ double i_112713 = 0.0;
for (; (i_112713 < 8.0); (i_112713 = (i_112713 + 1.0))) {
(void)({ const Value t279657 = p_112706; ({ const Value t279658[] = {Value((3.05 + (num(({ const Value t279659[] = {Value((i_112713 * 0.7))}; call(G.cos10_5927, undefined, t279659, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t279660[] = {Value((i_112713 * 0.7))}; call(G.sin11_5926, undefined, t279660, uint32_t(1)); })) * 0.04))), Value(0.008), TX(3792), Value(0.0)}; invoke(t279657, NM(143), SITE(185486), t279658, uint32_t(5)); }); });
} }
(void)({ const Value t279661 = p_112706; ({ const Value t279662[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(17810)}; invoke(t279661, NM(158), SITE(185487), t279662, uint32_t(5)); }); });
if (!truthy(stop2_112704)) {
{
(void)({ const Value t279663 = p_112706; ({ const Value t279664[] = {({ const Value t279665 = global(NM(175), SITE(185488)); ({ const Value t279666[] = {made(SHAPE(12), {Value(60.0)}), Value(function(w21358, "", 2, {}, 2))}; invoke(t279665, NM(131), SITE(185489), t279666, uint32_t(2)); }); }), TX(17810), Value(0.012)}; invoke(t279663, NM(204), SITE(185490), t279664, uint32_t(3)); }); });
}
} else {
(void)({ const Value t279667 = p_112706; ({ const Value t279668[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(17810), Value(0.05)}; invoke(t279667, NM(285), SITE(185491), t279668, uint32_t(3)); }); });
}
return undefined;
}
// outside 177304
Value w21478(const Call& c) { (void)c;     Value q2_112984 = c[0]; 
return made(SHAPE(2871), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4660), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1458), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(17977), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w21479, "back", 3, {}, 2)), Value(function(w21480, "live", 3, {}, 2))});
}
// live 177376
Value w21491(const Call& c) { Globals& G = *now_; (void)c;     Value p_113017 = c[0]; Value t_113018 = c[1]; Value q2_113019 = c[2]; 
(void)({ const Value t280671 = p_113017; ({ const Value t280672[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t280671, NM(341), SITE(185940), t280672, uint32_t(4)); }); });
(void)({ const Value t280673 = p_113017; ({ const Value t280674[] = {TX(18002), TX(18003), G.INK22_5923}; invoke(t280673, NM(248), SITE(185941), t280674, uint32_t(3)); }); });
(void)({ const Value t280675 = q2_113019; ({ const Value t280676[] = {p_113017, t_113018, TX(3045), Value(2.3), made(SHAPE(2887), {TX(1546), TX(1546), Value(1.0), Value(0.0)})}; invoke(t280675, NM(2055), SITE(185942), t280676, uint32_t(5)); }); });
double b_113020 = (0.008 * num(({ const Value t280677[] = {Value((num(t_113018) * 1.3))}; call(G.sin11_5926, undefined, t280677, uint32_t(1)); })));
(void)({ const Value t280678 = p_113017; ({ const Value t280679[] = {glue({TX(18004), Value((0.3 + b_113020)), TX(18005), Value((0.33 + b_113020)), TX(18006), Value((0.3 + b_113020)), TX(18007)}), TX(4685)}; invoke(t280678, NM(248), SITE(185943), t280679, uint32_t(2)); }); });
for (Walk t280680(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t280680.next();) { Value a2_113021 = t280680.now();
(void)({ const Value t280681 = p_113017; ({ const Value t280682[] = {listed({listed({a2_113021, Value((0.3 - ((num(a2_113021) - 2.05) * 0.08)))}), listed({add(a2_113021, Value(0.07)), Value(0.02)})}), TX(18008), Value(0.012)}; invoke(t280681, NM(204), SITE(185944), t280682, uint32_t(3)); }); });
}
(void)({ const Value t280683 = p_113017; ({ const Value t280684[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1747), Value(0.02)}; invoke(t280683, NM(204), SITE(185945), t280684, uint32_t(3)); }); });
if (truthy(({ const Value t280685 = q2_113019; ({ const Value t280686[] = {TX(3406), TX(3045)}; invoke(t280685, NM(4140), SITE(185946), t280686, uint32_t(2)); }); }))) {
{
(void)({ const Value t280687 = p_113017; ({ const Value t280688[] = {Value(1.32), Value(0.0), Value(function(w21492, "", 1, {}, 2))}; invoke(t280687, NM(458), SITE(185947), t280688, uint32_t(3)); }); });
}
}
return undefined;
}
// holdline 177463
Value w21502(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(4794), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w21503, "back", 3, {}, 2)), Value(function(w21504, "live", 3, {}, 2)), Value(function(w21505, "over", 1, {}, 2))});
}
// now3 177737
Value w21538(const Call& c) { (void)c;     Value q2_113143 = c[0]; Value t_113144 = c[1]; 
return Value((!truthy(get(q2_113143, NM(1063), SITE(186117))) ? (-1.0) : (truthy(get(q2_113143, NM(553), SITE(186116))) ? 99.0 : (num(t_113144) - num(get(q2_113143, NM(4143), SITE(186115)))))));
}
// function 177826
Value w21559(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113222 = c[0]; 
(void)({ const Value t281217[] = {p2_113222, Value(0.35), Value(0.0)}; call(G.eye3_5937, undefined, t281217, uint32_t(3)); });
return undefined;
}
// live 177863
Value w21572(const Call& c) { Globals& G = *now_; (void)c;     Value p_113255 = c[0]; Value t_113256 = c[1]; Value q3_113257 = c[2]; 
double y_113258 = (num(get(q3_113257, NM(221), SITE(186224))) / 2.0); Value no_113259 = (equal(get(q3_113257, NM(1063), SITE(186225)), TX(3302)) ? ({ const Value t281277[] = {({ const Value t281278[] = {q3_113257, t_113256}; call(G.now3_5972, undefined, t281278, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5825, undefined, t281277, uint32_t(3)); }) : Value(0.0)); Value yes_113260 = (equal(get(q3_113257, NM(1063), SITE(186226)), TX(15088)) ? ({ const Value t281279[] = {({ const Value t281280[] = {q3_113257, t_113256}; call(G.now3_5972, undefined, t281280, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5825, undefined, t281279, uint32_t(3)); }) : Value(0.0)); double d_113261 = (0.012 * num(({ const Value t281281[] = {Value((num(t_113256) * 0.9))}; call(G.sin11_5926, undefined, t281281, uint32_t(1)); }))); double x_113262 = (0.3 - (0.05 * num(no_113259))); double e_113263 = (0.56 + (0.06 * num(yes_113260)));
(void)({ const Value t281282 = p_113255; ({ const Value t281283[] = {listed({listed({Value((x_113262 + 0.07)), Value((y_113258 - 0.055))}), listed({Value(e_113263), Value(((y_113258 - 0.05) + d_113261))}), listed({Value(e_113263), Value(((y_113258 - 0.025) + d_113261))}), listed({Value((x_113262 + 0.07)), Value((y_113258 - 0.03))})}), TX(17884), G.INK22_5923, Value(0.002)}; invoke(t281282, NM(254), SITE(186227), t281283, uint32_t(4)); }); });
{ double i_113264 = 1.0;
for (; (i_113264 < 12.0); (i_113264 = (i_113264 + 1.0))) {
(void)({ const Value t281285 = p_113255; ({ const Value t281286[] = {listed({listed({({ const Value t281287[] = {Value((x_113262 + 0.08)), Value(e_113263), Value((i_113264 / 12.0))}; call(G.mix39_5925, undefined, t281287, uint32_t(3)); }), Value((y_113258 - 0.03))}), listed({({ const Value t281288[] = {Value((x_113262 + 0.08)), Value(e_113263), Value((i_113264 / 12.0))}; call(G.mix39_5925, undefined, t281288, uint32_t(3)); }), Value(((y_113258 - 0.036) - (truthy(Jmod(i_113264, 2.0)) ? 0.0 : 0.006)))})}), TX(5436), Value(0.0014)}; invoke(t281285, NM(204), SITE(186228), t281286, uint32_t(3)); }); });
} }
(void)({ const Value t281289 = p_113255; ({ const Value t281290[] = {Value((e_113263 - 0.004)), Value(((y_113258 - 0.062) + d_113261)), Value(0.008), Value(0.042), TX(1747), G.INK22_5923, Value(0.001), Value(0.0014)}; invoke(t281289, NM(158), SITE(186229), t281290, uint32_t(8)); }); });
(void)({ double t281291 = (0.13 - (0.05 * num(no_113259))); f6350(p_113255, TX(4747), Value(t281291), Value((y_113258 - 0.02)), Value(0.06), 1.15, get(G.CUFF_5975, NM(2080), SITE(186230))); });
(void)({ const Value t281292 = p_113255; ({ const Value t281293[] = {Value(x_113262), Value(y_113258), Value(0.092), TX(18092), G.INK22_5923, Value(0.003)}; invoke(t281292, NM(143), SITE(186231), t281293, uint32_t(6)); }); });
(void)({ const Value t281294 = p_113255; ({ const Value t281295[] = {Value(x_113262), Value(y_113258), Value(0.07), TX(18093), TX(18094), Value(0.002)}; invoke(t281294, NM(143), SITE(186232), t281295, uint32_t(6)); }); });
(void)({ const Value t281296 = p_113255; ({ const Value t281297[] = {Value(x_113262), Value(y_113258), Value(0.02), TX(1747), G.INK22_5923, Value(0.002)}; invoke(t281296, NM(143), SITE(186233), t281297, uint32_t(6)); }); });
(void)({ const Value t281298 = p_113255; ({ const Value t281299[] = {listed({listed({Value(x_113262), Value(y_113258)}), listed({Value((x_113262 + (0.05 * num(({ const Value t281300[] = {Value((num(t_113256) * 0.2))}; call(G.cos10_5927, undefined, t281300, uint32_t(1)); }))))), Value((y_113258 + 0.05))})}), TX(1747), Value(0.009)}; invoke(t281298, NM(285), SITE(186234), t281299, uint32_t(3)); }); });
(void)({ const Value t281301 = p_113255; ({ const Value t281302[] = {TX(18095), Value(x_113262), Value((y_113258 - 0.05)), Value(0.03), TX(17804)}; invoke(t281301, NM(153), SITE(186235), t281302, uint32_t(5)); }); });
(void)({ Value t281305 = (truthy(yes_113260) ? TX(4779) : TX(239)); double t281306 = ({ double t281303 = (0.77 + (0.1 * num(no_113259))); (t281303 - (0.03 * num(yes_113260))); }); double t281307 = (((y_113258 - 0.05) + d_113261) - (0.04 * num(no_113259))); double t281308 = ((-0.05) + (0.1 * num(no_113259))); f6350(p_113255, t281305, Value(t281306), Value(t281307), Value(t281308), 1.05, ({ Obj* t281304 = object(2); copyInto(t281304, get(G.CUFF_5975, NM(2137), SITE(186236))); t281304->put(NM(145), Value((-1.0))); Value{t281304}; })); });
return undefined;
}
// function 178155
Value w21633(const Call& c) { Globals& G = *now_; (void)c;     Value p_113456 = c[0]; Value w_113457 = c[1]; Value h4_113458 = c[2]; 
(void)({ const Value t281794[] = {p_113456, w_113457, h4_113458, TX(5331)}; call(G.speck2_5977, undefined, t281794, uint32_t(4)); });
(void)({ const Value t281795 = p_113456; ({ const Value t281796[] = {Value((-0.1)), Value((num(h4_113458) * 0.7)), add(w_113457, Value(0.2)), Value((num(h4_113458) * 0.1)), TX(18178), Value(0.0)}; invoke(t281795, NM(158), SITE(186458), t281796, uint32_t(6)); }); });
return undefined;
}
// function 178358
Value w21673(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113585 = c[0]; 
(void)({ const Value t282124 = p2_113585; ({ const Value t282125[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1747), Value(0.014)}; invoke(t282124, NM(285), SITE(186620), t282125, uint32_t(3)); }); });
(void)({ const Value t282126 = p2_113585; ({ const Value t282127[] = {Value(0.0), Value(0.0), Value(0.022), TX(4787), G.INK22_5923, Value(0.002)}; invoke(t282126, NM(143), SITE(186621), t282127, uint32_t(6)); }); });
(void)f6350(p2_113585, TX(4747), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t282128 = object(2); copyInto(t282128, get(G.CUFF_5975, NM(2083), SITE(186622))); t282128->put(NM(145), Value((-1.0))); Value{t282128}; }));
return undefined;
}
// live 178471
Value w21700(const Call& c) { Globals& G = *now_; (void)c;     Value p_113658 = c[0]; Value t_113659 = c[1]; Value q3_113660 = c[2]; 
double j_113661 = (truthy(get(q3_113660, NM(553), SITE(186682))) ? 0.0 : ({ double t282282 = (std::fabs(num(({ const Value t282280[] = {Value((num(t_113659) * 7.0))}; call(G.sin11_5926, undefined, t282280, uint32_t(1)); }))) * 0.012); (t282282 * (0.6 + (0.4 * num(({ const Value t282281[] = {Value((num(t_113659) * 0.9))}; call(G.sin11_5926, undefined, t282281, uint32_t(1)); }))))); }));
(void)({ double t282286 = ((num(({ const Value t282283[] = {q3_113660, Value(1.2)}; call(G.pit2_5970, undefined, t282283, uint32_t(2)); })) - 0.12) + j_113661); f6342(p_113658, TX(2528), 0.54, Value(t282286), 1.2, made(SHAPE(2934), {t_113659, TX(1252), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4747), TX(4747), Value(function(w21701, "what", 1, {}, 2)), TX(4720), ((Jmod(num(t_113659), 5.0) < 3.0) ? TX(4700) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t282284 = q3_113660; ({ const Value t282285[] = {TX(2528), t_113659}; invoke(t282284, NM(2357), SITE(186683), t282285, uint32_t(2)); }); }), Value(!truthy(get(q3_113660, NM(553), SITE(186684)))), Value(0.0)})); });
(void)({ const Value t282287 = p_113658; ({ const Value t282288[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_113660, NM(221), SITE(186685))) * 0.16)), TX(18124), G.INK22_5923, Value(0.0), Value(0.005)}; invoke(t282287, NM(158), SITE(186686), t282288, uint32_t(8)); }); });
(void)({ const Value t282289 = p_113658; ({ const Value t282290[] = {Value((-0.1)), Value(((num(get(q3_113660, NM(221), SITE(186687))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(5616), Value(0.0)}; invoke(t282289, NM(158), SITE(186688), t282290, uint32_t(6)); }); });
return undefined;
}
// function 178525
Value w21711(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113694 = c[0]; 
return ({ const Value t282358[] = {p2_113694, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(2852), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5943, undefined, t282358, uint32_t(5)); });
}
// count 178942
Value w21773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113868 = c[0]; 
Value l_113869 = ({ const Value t282972 = get(self, NM(3636), SITE(187320)); ({ const Value t282973[] = {get(self, NM(50), SITE(187321)), k_113868}; invoke(t282972, NM(1365), SITE(187322), t282973, uint32_t(2)); }); });
(void)({ const bool t282974 = true; set(self, NM(2409), Value(t282974), SITE(187323)); t282974; });
(void)({ const bool t282975 = true; set(get(self, NM(7), SITE(187324)), NM(1093), Value(t282975), SITE(187325)); t282975; });
(void)({ const Value t282976 = get(self, NM(276), SITE(187326)); ({ Arr* t282977 = array(1); spread(t282977, l_113869); const Value t282977r = invoke(t282976, NM(2), SITE(187327), t282977->a, uint32_t(t282977->n)); keep(t282977); t282977r; }); });
(void)({ const Value t282978 = l_113869; set(self, NM(1652), t282978, SITE(187328)); t282978; });
(void)({ const Value t282979 = get(self, NM(200), SITE(187329)); set(self, NM(54), t282979, SITE(187330)); t282979; });
for (Walk t282980(({ const Value t282981 = self; ({ const Value t282982[] = {made(SHAPE(2945), {Value(array())}), get(self, NM(200), SITE(187331)), l_113869, get(self, NM(200), SITE(187332))}; invoke(t282981, NM(696), SITE(187333), t282982, uint32_t(4)); }); })); t282980.next();) { Value q2_113870 = t282980.now();
(void)({ const Value t282983 = get(get(self, NM(1433), SITE(187334)), NM(586), SITE(187335)); ({ const Value t282984[] = {q2_113870}; invoke(t282983, NM(241), SITE(187336), t282984, uint32_t(1)); }); });
}
(void)({ const Value t282985 = get(self, NM(3636), SITE(187337)); ({ const Value t282986[] = {get(self, NM(50), SITE(187338)), k_113868}; invoke(t282985, NM(1004), SITE(187339), t282986, uint32_t(2)); }); });
return undefined;
}
// function 179448
Value w21854(const Call& c) { (void)c;   const Value e_113984 = c.fn->held_()[0];  Value t_114000 = c[0]; 
return ({ const Value t283697 = get(e_113984, NM(82), SITE(188143)); ({ const Value t283698[] = {t_114000}; invoke(t283697, NM(306), SITE(188144), t283698, uint32_t(1)); }); });
}
// look7 179508
Value f21877(Value c2_114058) { Globals& G = *now_; 
return made(SHAPE(1087), {get(c2_114058, NM(141), SITE(188271)), ({ const Value t283842[] = {c2_114058}; call(G.coatOf_5149, undefined, t283842, uint32_t(1)); })});
}
// function 179602
Value w21927(const Call& c) { (void)c;      
return TX(2);
}
// function 181011
Value w22117(const Call& c) { (void)c;     Value c3_114482 = c[0]; 
return Value(equal(get(c3_114482, NM(164), SITE(189947)), TX(5199)));
}
// function 181249
Value w22169(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114506 = c[0]; 
return ({ const Value t285751[] = {q2_114506}; call(G.__6012, undefined, t285751, uint32_t(1)); });
}
// function 181462
Value w22200(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycBox_6224, undefined, nullptr, uint32_t(0));
(void)({ const Value t285908[] = {({ const Value t285911 = ({ Value t285909 = G.BOXES4_6229; element(t285909, get(call(G.ruled2_6116, undefined, nullptr, uint32_t(0)), NM(113), SITE(190306))); }); truthy(t285911) ? t285911 : ({ Value t285910 = G.AUTOS_6230; element(t285910, get(call(G.ruled2_6116, undefined, nullptr, uint32_t(0)), NM(1409), SITE(190307))); }); })}; call(G.spellOut_6231, undefined, t285908, uint32_t(1)); });
return undefined;
}
// function 182548
Value w22460(const Call& c) { (void)c;   const Value l_114863 = c.fn->held_()[0];  Value b_114864 = c[0]; 
return ({ const Value t287295 = get(b_114864, NM(18), SITE(191439)); ({ const Value t287296[] = {TX(5020), ({ const Value t287297 = l_114863; ({ const Value t287298[] = {({ const Value t287299 = get(get(b_114864, NM(80), SITE(191440)), NM(188), SITE(191441)); ({ const Value t287300[] = {Value(1.0)}; invoke(t287299, NM(232), SITE(191442), t287300, uint32_t(1)); }); })}; invoke(t287297, NM(306), SITE(191443), t287298, uint32_t(1)); }); })}; invoke(t287295, NM(19), SITE(191444), t287296, uint32_t(2)); }); });
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f66, "trains.js:10 trainAt"},
{(const void*)w109, "mould.js:22 function"},
{(const void*)f293, "germanyland.js:84 sun"},
{(const void*)w302, "germanyland.js:115 function"},
{(const void*)w307, "germanyland.js:128 function"},
{(const void*)f325, "road.js:63 down5"},
{(const void*)f346, "road.js:127 turnOf3"},
{(const void*)w588, "carart.js:1236 moveTo"},
{(const void*)w592, "carart.js:1236 arc"},
{(const void*)w670, "carart.js:1433 function"},
{(const void*)w864, "figure.js:213 accordion"},
{(const void*)w869, "figure.js:214 gun"},
{(const void*)f966, "wildkin.js:99 part2"},
{(const void*)f1012, "stationroom.js:73 F7"},
{(const void*)w1019, "stationroom.js:81 function"},
{(const void*)g1253, "stationlocal.js:111 function"}, {(const void*)w1253, "stationlocal.js:111 function"},
{(const void*)g1301, "stationlocal.js:135 function"}, {(const void*)w1301, "stationlocal.js:135 function"},
{(const void*)w1430, "stationwild.js:44 function"},
{(const void*)g1469, "stationwild.js:59 function"}, {(const void*)w1469, "stationwild.js:59 function"},
{(const void*)g1483, "stationwild.js:62 function"}, {(const void*)w1483, "stationwild.js:62 function"},
{(const void*)g1581, "stationmoonrest.js:9 lob"}, {(const void*)w1581, "stationmoonrest.js:9 lob"},
{(const void*)g1588, "stationmoonrest.js:16 function"}, {(const void*)w1588, "stationmoonrest.js:16 function"},
{(const void*)g1616, "stationmoonrest.js:40 function"}, {(const void*)w1616, "stationmoonrest.js:40 function"},
{(const void*)w1660, "stationmoon.js:16 function"},
{(const void*)f1788, "blobs.js:10 outline"},
{(const void*)f1808, "skylight.js:15 rays"},
{(const void*)f1836, "weather.js:56 filled"},
{(const void*)w2092, "roadview.js:264 function"},
{(const void*)f2118, "roadview.js:380 still12"},
{(const void*)f2129, "roadview.js:391 across3"}, {(const void*)w2129, "roadview.js:391 across3"},
{(const void*)w2208, "roadview.js:514 function"},
{(const void*)f2215, "roadview.js:526 mat5"}, {(const void*)w2215, "roadview.js:526 mat5"},
{(const void*)f2223, "roadview.js:545 sag"},
{(const void*)w2344, "roadview.js:789 function"},
{(const void*)w2421, "roadview.js:303 function"},
{(const void*)f2439, "roadview.js:326 own10"},
{(const void*)f2545, "tow.js:14 dim15"}, {(const void*)w2545, "tow.js:14 dim15"},
{(const void*)f2552, "nevadaview.js:77 rough"},
{(const void*)f2590, "nevadaview.js:313 fronts4"}, {(const void*)w2590, "nevadaview.js:313 fronts4"},
{(const void*)f2794, "africaview.js:110 path4"},
{(const void*)f2797, "africaview.js:120 y"},
{(const void*)f2802, "africaview.js:132 heaven2"}, {(const void*)w2802, "africaview.js:132 heaven2"},
{(const void*)w2807, "africaview.js:141 road2"},
{(const void*)f2808, "africaview.js:143 grav"},
{(const void*)w2817, "stalls.js:30 function"},
{(const void*)f2921, "asiaview.js:392 at15"},
{(const void*)f3065, "floridaview.js:219 airboat"},
{(const void*)w3161, "moonlock.js:54 function"},
{(const void*)f3162, "moonlock.js:61 down5"},
{(const void*)w3252, "mooncity.js:108 function"},
{(const void*)f3303, "mooncity.js:147 P15"},
{(const void*)f3358, "mooncity.js:223 overDome"},
{(const void*)w3375, "mooncity.js:247 PX"},
{(const void*)f3400, "moonsky.js:47 comet"},
{(const void*)w3461, "moonrest.js:16 function"},
{(const void*)w3498, "dreamview.js:92 function"},
{(const void*)f3550, "japankit.js:170 h4"},
{(const void*)w3574, "japantokyo.js:51 function"},
{(const void*)f3601, "japantokyo.js:118 pencil_"}, {(const void*)w3601, "japantokyo.js:118 pencil_"},
{(const void*)f3718, "japansights.js:28 scramble"}, {(const void*)w3718, "japansights.js:28 scramble"},
{(const void*)f3848, "gorge.js:21 rims"},
{(const void*)f4068, "portal.js:49 slab3"},
{(const void*)f4236, "stop.js:40 canopy3"},
{(const void*)w4268, "form3.js:39 function"},
{(const void*)w4269, "form3.js:39 function"},
{(const void*)w4330, "form3.js:158 function"},
{(const void*)f4365, "form3.js:136 put42"},
{(const void*)w4389, "form3.js:178 function"},
{(const void*)f4463, "lineup.js:11 y"},
{(const void*)w4486, "storypeople.js:28 small9"},
{(const void*)f4488, "storypeople.js:34 aside3"},
{(const void*)f4557, "meet.js:98 tone3"}, {(const void*)w4557, "meet.js:98 tone3"},
{(const void*)f4600, "tokyo.js:16 seg2"},
{(const void*)w4623, "cliffs.js:7 function"},
{(const void*)w4778, "solid.js:62 function"},
{(const void*)f4799, "solid.js:73 us_"},
{(const void*)f4932, "traffic.js:330 doors3"},
{(const void*)f4970, "out.js:76 at15"},
{(const void*)w4993, "moonview.js:28 function"},
{(const void*)w4998, "moonview.js:38 function"},
{(const void*)w5196, "builder.js:111 function"},
{(const void*)f5448, "career.js:707 enter"},
{(const void*)w5455, "career.js:717 function"},
{(const void*)w5462, "career.js:728 function"},
{(const void*)w5463, "career.js:728 function"},
{(const void*)w5497, "career.js:837 function"},
{(const void*)w5557, "career.js:929 function"},
{(const void*)w5560, "career.js:931 function"},
{(const void*)f5582, "shopcal.js:10 P15"},
{(const void*)w5585, "shopcal.js:15 function"},
{(const void*)w5691, "shopunder.js:28 function"},
{(const void*)w5701, "shopunder.js:37 at"},
{(const void*)f5788, "shopollie.js:159 swap"}, {(const void*)w5788, "shopollie.js:159 swap"},
{(const void*)w5799, "shopdrive.js:33 function"},
{(const void*)w5842, "shophome.js:48 function"},
{(const void*)w5949, "shopshed.js:143 view"},
{(const void*)w5985, "shopshed.js:199 view"},
{(const void*)w6031, "shopshed.js:254 function"},
{(const void*)w6047, "shopshed.js:263 function"},
{(const void*)w6094, "shoppaint.js:12 at"},
{(const void*)w6209, "shopacts.js:162 function"},
{(const void*)w6295, "shopbig.js:26 function"},
{(const void*)w6324, "shopbig.js:72 function"},
{(const void*)w6507, "draw.js:37 chip"},
{(const void*)w6573, "draw.js:199 group"},
{(const void*)w6713, "dials2.js:64 function"},
{(const void*)w6771, "dials2.js:230 live"},
{(const void*)w6847, "dials2.js:413 live"},
{(const void*)w6932, "dials.js:128 hue"},
{(const void*)w7098, "dials.js:422 function"},
{(const void*)w7197, "clocks.js:22 v"},
{(const void*)w7228, "clocks.js:121 on"},
{(const void*)w7239, "clocks.js:204 function"},
{(const void*)w7246, "clocks.js:209 function"},
{(const void*)w7287, "clocks.js:269 tints"},
{(const void*)f7297, "clocks.js:278 w"},
{(const void*)w7391, "noise.js:2 ease"},
{(const void*)w7393, "noise.js:7 noise"},
{(const void*)w7424, "motion.js:47 step"},
{(const void*)w7583, "water.js:44 constructor"},
{(const void*)w7697, "germanydom.js:8 shape2"},
{(const void*)w7774, "pumproofs.js:35 inIndia"},
{(const void*)w7812, "germanystation.js:20 below"},
{(const void*)w7874, "alpsview.js:39 farm"},
{(const void*)f7877, "alpsview.js:41 q2"},
{(const void*)f7894, "alpsview.js:63 green4"}, {(const void*)w7894, "alpsview.js:63 green4"},
{(const void*)w8019, "germanysights.js:92 elevated"},
{(const void*)w8203, "germanylittles.js:50 beergarden"},
{(const void*)w8269, "road.js:5 area2"},
{(const void*)w8629, "roadclose.js:91 function"},
{(const void*)w8679, "roadroom.js:61 function"},
{(const void*)w8685, "roadroom.js:67 function"},
{(const void*)w8717, "roadhand.js:68 waits"},
{(const void*)w8800, "traffic.js:104 function"},
{(const void*)w8975, "fauna.js:110 STRIDE"},
{(const void*)w8985, "fauna.js:251 B_"},
{(const void*)w8999, "wildkin.js:92 function"},
{(const void*)w9073, "roadyard.js:12 lat"},
{(const void*)w9083, "roadyard.js:49 need"},
{(const void*)w9168, "stationkinds.js:110 function"},
{(const void*)w9259, "stationlocal.js:8 beastBy"},
{(const void*)w9285, "stationlocal.js:36 function"},
{(const void*)g9363, "stationplays.js:103 function"}, {(const void*)w9363, "stationplays.js:103 function"},
{(const void*)w9581, "stationlife.js:224 function"},
{(const void*)f9591, "stationlife.js:246 X"}, {(const void*)w9591, "stationlife.js:246 X"},
{(const void*)w9609, "stationlife.js:259 puddle"},
{(const void*)w9764, "shopthings.js:1 hoist"},
{(const void*)f9853, "roadage.js:103 tone3"},
{(const void*)w9866, "roadage.js:122 function"},
{(const void*)w9900, "roadage.js:169 pits"},
{(const void*)w9987, "clouds.js:115 function"},
{(const void*)w10096, "wild.js:77 yard"},
{(const void*)w10269, "shopthings.js:103 pegboard"},
{(const void*)w10313, "shopthings.js:138 function"},
{(const void*)w10336, "shopwrecks.js:67 function"},
{(const void*)w10364, "shopwrecks.js:108 still"},
{(const void*)w10716, "alpsland.js:95 function"},
{(const void*)w10717, "alpsregions.js:5 warm5"},
{(const void*)w10786, "alpslittles.js:66 kerbstones"},
{(const void*)w10790, "alpslittles.js:72 flock"},
{(const void*)w10795, "alpslittles.js:81 snowbar"},
{(const void*)w10806, "alps.js:21 snow"},
{(const void*)w10834, "nevadaview.js:9 near5"},
{(const void*)w10852, "nevadaview.js:25 many"},
{(const void*)w10863, "nevadaview.js:38 sagebush"},
{(const void*)w10882, "nevadaview.js:140 function"},
{(const void*)w10963, "nevadaview.js:282 cross"},
{(const void*)w11043, "nevadaland.js:104 rooms"},
{(const void*)w11050, "nevadaland.js:125 function"},
{(const void*)f11120, "lap.js:14 rise"},
{(const void*)w11175, "nevadasights.js:62 fountains"},
{(const void*)w11580, "africahouses.js:58 roofbags"},
{(const void*)w11670, "africalittles.js:83 tailor"},
{(const void*)f11756, "africaview.js:67 dome3"},
{(const void*)w11832, "africamarket.js:17 function"},
{(const void*)w11924, "asiaview.js:49 fern"},
{(const void*)w11969, "asiaview.js:206 street2"},
{(const void*)w12153, "asiaplaces.js:210 villagemosque"},
{(const void*)w12209, "africaplaces.js:28 flats"},
{(const void*)w12252, "africaplaces.js:160 minaret"},
{(const void*)w12323, "africa.js:9 school"},
{(const void*)w12360, "africa.js:107 species"},
{(const void*)w12512, "floridaview.js:12 float"},
{(const void*)w12585, "floridaview.js:179 shrimpers"},
{(const void*)w12631, "floridaview.js:236 turtlenest"},
{(const void*)w12704, "floridaplaces.js:7 dark2"},
{(const void*)w12792, "floridaplaces.js:206 function"},
{(const void*)w12805, "floridaplaces.js:211 dryport"},
{(const void*)f12813, "floridaplaces.js:222 axle"},
{(const void*)w12943, "florida.js:51 function"},
{(const void*)w12949, "florida.js:65 function"},
{(const void*)w13033, "moonstamp.js:16 box"},
{(const void*)f13076, "moonstamp.js:82 r"},
{(const void*)w13131, "moontown.js:74 cloth2"},
{(const void*)w13137, "moontown.js:82 orchard"},
{(const void*)w13166, "moontown.js:118 sketch"},
{(const void*)w13338, "moonstation.js:16 vine"},
{(const void*)w13364, "moonrest.js:11 doors"},
{(const void*)w13391, "dreamview.js:105 r"},
{(const void*)w13468, "japankit.js:15 himawari"},
{(const void*)f13511, "japankit.js:85 sw"},
{(const void*)w13607, "japantowns.js:12 function"},
{(const void*)w13652, "japanplaces.js:38 lovehotel"},
{(const void*)w13673, "japanplaces.js:59 seatorii"},
{(const void*)w13713, "japanroad.js:3 plain6"},
{(const void*)w13769, "japanlittles.js:73 frogs"},
{(const void*)w13771, "japanlittles.js:75 crows"},
{(const void*)w13828, "japanlittles.js:132 monkeys"},
{(const void*)w13920, "japan.js:91 function"},
{(const void*)w14040, "earth.js:94 edgeOf3"},
{(const void*)f14295, "sites.js:165 P15"},
{(const void*)w14304, "sites.js:189 build"},
{(const void*)w14403, "close.js:20 fix"},
{(const void*)w14427, "moon.js:23 function"},
{(const void*)w14463, "moon.js:66 field"},
{(const void*)w14483, "moon.js:74 function"},
{(const void*)w14721, "form3.js:97 data"},
{(const void*)w14725, "form3.js:105 function"},
{(const void*)w14740, "houses.js:8 function"},
{(const void*)w14825, "skyline.js:5 japan"},
{(const void*)w14882, "scene.js:77 stake"},
{(const void*)w14921, "scene.js:151 function"},
{(const void*)f14965, "scene.js:196 keep4"},
{(const void*)w15100, "scene.js:331 free4"},
{(const void*)w15107, "scene.js:339 function"},
{(const void*)f15245, "pen.js:35 raw"},
{(const void*)w15290, "traffic.js:16 function"},
{(const void*)w15440, "traffic.js:320 nose"},
{(const void*)w15496, "traffic.js:433 first"},
{(const void*)w15602, "traffic.js:619 first"},
{(const void*)f15721, "eight.js:577 key7"},
{(const void*)w15779, "young.js:114 bonnet"},
{(const void*)w15848, "street.js:3 cut2"},
{(const void*)w15863, "street.js:53 rear"},
{(const void*)w15873, "street.js:157 draw"},
{(const void*)w15888, "street.js:304 bonnet"},
{(const void*)w15897, "street.js:367 draw"},
{(const void*)w15940, "icons.js:40 arc"},
{(const void*)w16032, "cars3.js:214 draw"},
{(const void*)w16055, "cars3.js:424 front"},
{(const void*)w16125, "groupc.js:140 draw"},
{(const void*)w16213, "ends.js:5 COLOUR"},
{(const void*)f16260, "out.js:54 P15"},
{(const void*)f16296, "maker.js:31 id"},
{(const void*)w16340, "rules.js:49 function"},
{(const void*)w16368, "moonview.js:8 draw"},
{(const void*)w16425, "yard.js:16 spotOf"},
{(const void*)w16439, "sunmap.js:9 look"},
{(const void*)w16501, "fall.js:33 begin"},
{(const void*)w16614, "view.js:123 put7"},
{(const void*)w16667, "room.js:36 function"},
{(const void*)w16696, "young.js:3 crank"},
{(const void*)w16734, "eight.js:75 function"},
{(const void*)w16859, "heat.js:6 paper"},
{(const void*)w16881, "scene.js:125 stand"},
{(const void*)w16908, "scene.js:152 helmOff"},
{(const void*)w16981, "scene.js:428 body"},
{(const void*)f17032, "scene.js:624 hand7"},
{(const void*)w17037, "scene.js:631 one"},
{(const void*)w17056, "crash.js:9 function"},
{(const void*)w17069, "crash.js:44 step"},
{(const void*)w17306, "crowd.js:39 fresh"},
{(const void*)w17310, "crowd.js:56 smile"},
{(const void*)w17314, "crowd.js:67 function"},
{(const void*)g17375, "crowd.js:255 load"}, {(const void*)w17375, "crowd.js:255 load"},
{(const void*)w17495, "surroundlife.js:96 function"},
{(const void*)w17527, "surroundlife.js:130 function"},
{(const void*)w17541, "surroundlife.js:145 function"},
{(const void*)w17573, "surroundlife.js:178 function"},
{(const void*)w17697, "surround.js:98 function"},
{(const void*)w17826, "surround.js:245 scare"},
{(const void*)w17850, "surround.js:286 function"},
{(const void*)w17887, "station.js:85 any"},
{(const void*)w18007, "announcer.js:27 function"},
{(const void*)w18061, "announcer.js:82 function"},
{(const void*)w18344, "roadaid.js:82 step"},
{(const void*)f18400, "tour.js:90 go4"},
{(const void*)w18487, "tilt.js:10 constructor"},
{(const void*)f18520, "hello.js:30 $2"},
{(const void*)w18666, "story.js:100 with"},
{(const void*)w18710, "story.js:179 log"},
{(const void*)w18728, "story.js:220 ask"},
{(const void*)w18758, "story.js:265 lines"},
{(const void*)w18834, "story.js:386 log"},
{(const void*)w18841, "story.js:403 act"},
{(const void*)w18899, "story.js:509 function"},
{(const void*)w18945, "career.js:113 canHave"},
{(const void*)w18973, "career.js:209 die"},
{(const void*)w19020, "career.js:298 useHorns2"},
{(const void*)w19063, "career.js:407 function"},
{(const void*)w19071, "career.js:410 function"},
{(const void*)w19102, "career.js:488 ok"},
{(const void*)w19109, "career.js:490 ok"},
{(const void*)w19194, "career.js:556 function"},
{(const void*)w19371, "career.js:967 function"},
{(const void*)w19405, "career.js:1007 function"},
{(const void*)w19441, "career.js:1020 function"},
{(const void*)w19461, "career.js:1039 function"},
{(const void*)w19495, "career.js:1064 function"},
{(const void*)w19519, "careerrun.js:35 function"},
{(const void*)w19529, "careerrun.js:54 tick"},
{(const void*)w19578, "shoprudy.js:6 function"},
{(const void*)w19602, "shoprudy.js:69 function"},
{(const void*)w19615, "shoprudy.js:73 function"},
{(const void*)w19618, "shoprudy.js:76 pumping"},
{(const void*)w19698, "shopollie.js:1 DECK"},
{(const void*)w19703, "shopollie.js:1 LOW"},
{(const void*)w19708, "shopollie.js:1 answer"},
{(const void*)w19842, "shopollie.js:151 function"},
{(const void*)w19865, "shopollie.js:182 function"},
{(const void*)w19959, "shopdrive.js:62 function"},
{(const void*)w20013, "shophome.js:74 key6"},
{(const void*)w20059, "shophome.js:119 rest4"},
{(const void*)w20105, "shophome.js:144 function"},
{(const void*)w20134, "shopshed.js:50 function"},
{(const void*)w20217, "shopshed.js:150 lying4"},
{(const void*)w20399, "shoplife.js:55 function"},
{(const void*)w20476, "shopsound.js:45 due2"},
{(const void*)w20514, "shop.js:47 cues"},
{(const void*)w20627, "shopview.js:38 engine"},
{(const void*)w20691, "shopdeal.js:105 function"},
{(const void*)w20748, "shopfilm.js:44 next"},
{(const void*)w20767, "firstplaces.js:13 function"},
{(const void*)w20783, "firstplaces.js:43 topAt"},
{(const void*)w20799, "firstplaces.js:79 function"},
{(const void*)f20805, "firstplaces.js:92 out10"},
{(const void*)w20870, "firstevening.js:36 constructor"},
{(const void*)w20935, "firstevening.js:165 things"},
{(const void*)w21063, "lastweek.js:62 outside"},
{(const void*)w21103, "weekcard.js:41 fore"},
{(const void*)w21158, "weekcard.js:104 back"},
{(const void*)w21264, "weekcard.js:175 function"},
{(const void*)w21273, "weekcard.js:182 function"},
{(const void*)w21348, "storyart.js:40 thistle"},
{(const void*)w21356, "storyart.js:52 back"},
{(const void*)w21478, "storyart.js:125 outside"},
{(const void*)w21491, "storyart.js:131 live"},
{(const void*)w21502, "storyart.js:136 holdline"},
{(const void*)w21538, "storyart.js:157 now3"},
{(const void*)w21559, "storyart.js:173 function"},
{(const void*)w21572, "storyart.js:179 live"},
{(const void*)w21633, "storyart.js:200 function"},
{(const void*)w21673, "storyart.js:213 function"},
{(const void*)w21700, "storyart.js:223 live"},
{(const void*)w21711, "storyart.js:228 function"},
{(const void*)w21773, "storyview.js:64 count"},
{(const void*)w21854, "careerview.js:141 function"},
{(const void*)f21877, "careerview.js:170 look7"},
{(const void*)w21927, "careerview.js:217 function"},
{(const void*)w22117, "main.js:272 function"},
{(const void*)w22169, "main.js:301 function"},
{(const void*)w22200, "main.js:330 function"},
{(const void*)w22460, "main.js:551 function"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
