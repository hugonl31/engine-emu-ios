#include "game.hpp"
// function 10330
Value w115(const Call& c) { (void)c;   const Value t_7861 = c.fn->held_()[0]; const Value o_7857 = c.fn->held_()[1]; const Value m3_7858 = c.fn->held_()[2]; const Value q2_7859 = c.fn->held_()[3]; const Value z_7860 = c.fn->held_()[4];  Value i_7862 = c[0]; 
return Value(({ double t1122 = ({ double t1120 = ({ double t1117 = ({ double t1114 = Jpow((1.0 - num(t_7861)), 3.0); (t1114 * num(element(o_7857, i_7862))); }); (t1117 + ({ double t1116 = ({ double t1115 = (3.0 * num(t_7861)); (t1115 * Jpow((1.0 - num(t_7861)), 2.0)); }); (t1116 * num(element(m3_7858, i_7862))); })); }); (t1120 + ({ double t1119 = ({ double t1118 = ((3.0 * num(t_7861)) * num(t_7861)); (t1118 * (1.0 - num(t_7861))); }); (t1119 * num(element(q2_7859, i_7862))); })); }); (t1122 + ({ double t1121 = Jpow(num(t_7861), 3.0); (t1121 * num(element(z_7860, i_7862))); })); }));
}
// function 11527
Value w185(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_8471 = c.fn->held_()[0]; const Value b_8407 = c.fn->held_()[1]; const Value c2_8408 = c.fn->held_()[2]; const Value PX_8412 = c.fn->held_()[3]; const Value PY_8413 = c.fn->held_()[4]; const Value H6_8429 = c.fn->held_()[5];  Value p_8472 = c[0]; Value i_8473 = c[1]; 
double e_8474 = (num(wide4_8471) * (0.7 + (0.5 * num(({ const Value t2249[] = {get(b_8407, NM(110), SITE(1502)), Value(3121.0), Value((num(element(p_8472, 4.0)) / 40.0))}; call(G.noise_227, undefined, t2249, uint32_t(3)); }))))); double q2_8475 = (num(element(p_8472, 6.0)) * (1.0 + (e_8474 * 1.6)));
(void)({ const Value t2250 = c2_8408; const Value t2251 = element(t2250, (truthy(i_8473) ? TX(102) : TX(103))); ({ const Value t2252[] = {({ const Value t2253[] = {element(p_8472, 4.0), Value(q2_8475)}; call(PX_8412, undefined, t2253, uint32_t(2)); }), ({ const Value t2254[] = {add(H6_8429, Value(0.3)), Value(q2_8475)}; call(PY_8413, undefined, t2254, uint32_t(2)); })}; call(t2251, t2250, t2252, uint32_t(2)); }); });
return undefined;
}
// form2 14094
Value f249(Value l_9000, Value q2_9001, Value c2_8942, Value at14_8994) { 
(void)({ const Value t3392 = c2_8942; invoke(t3392, NM(159), SITE(2162), nullptr, uint32_t(0)); });
for (Walk t3393(l_9000); t3393.next();) { Value p_9002 = t3393.now();
(void)({ const Value t3394 = c2_8942; ({ Arr* t3395 = array(1); spread(t3395, ({ Arr* t3396 = array(1); spread(t3396, p_9002); const Value t3396r = call(at14_8994, undefined, t3396->a, uint32_t(t3396->n)); keep(t3396); t3396r; })); const Value t3395r = invoke(t3394, NM(165), SITE(2163), t3395->a, uint32_t(t3395->n)); keep(t3395); t3395r; }); });
}
(void)({ const Value t3397 = c2_8942; invoke(t3397, NM(164), SITE(2164), nullptr, uint32_t(0)); });
(void)({ const Value t3398 = q2_9001; set(c2_8942, NM(25), t3398, SITE(2165)); t3398; });
(void)({ const Value t3399 = c2_8942; invoke(t3399, NM(161), SITE(2166), nullptr, uint32_t(0)); });
return undefined;
}
// function 19275
Value w328(const Call& c) { (void)c;   Box* a2_9684 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_9687 = c[0]; 
return Value((({ Value t4897 = add(a2_9684->v, Value(900.0)); less(t4897, element(t_9687, 0.0), 1); }) && ({ double t4898 = (num(a2_9684->v) - 900.0); less(Value(t4898), element(t_9687, 1.0), 0); })));
}
// function 19072
Value w395(const Call& c) { (void)c;   const Value key7_9884 = c.fn->held_()[0];  Value q2_9886 = c[0]; 
return Value(equal(f392(element(q2_9886, 0.0)), key7_9884));
}
// across2 19469
Value f411(Value s2_9921, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462, Box* land_9428, Box* REG_9429) { Globals& G = *now_; 
Value c2_9922 = f405(s2_9921, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double x_9923 = (num(s2_9921) - num(get(c2_9922, NM(98), SITE(3277)))); Value l_9924 = get(c2_9922, NM(467), SITE(3278)); Value a2_9925 = ((x_9923 < 120.0) ? f410(f376(c2_9922, journeys9_9436, JOURNEYS_9430, seed2_9426), land_9428, REG_9429, seed2_9426) : null); Value b_9926 = (((num(get(c2_9922, NM(75), SITE(3279))) - num(s2_9921)) < 120.0) ? f410(f375(c2_9922, journeys9_9436, JOURNEYS_9430, seed2_9426), land_9428, REG_9429, seed2_9426) : null);
if (truthy(({ const Value t5162 = a2_9925; !truthy(t5162) ? t5162 : Value(!equal(a2_9925, get(element(l_9924, 0.0), NM(49), SITE(3280)))); }))) {
{
Value h4_9930 = ({ const Value t5163[] = {a2_9925, get(element(l_9924, 0.0), NM(49), SITE(3281))}; call(G.taper_254, undefined, t5163, uint32_t(2)); });
if (less(Value(x_9923), h4_9930, 0)) {
return ({ const Value t5164[] = {element(G.SHAPES_233, a2_9925), ({ Value t5165 = G.SHAPES_233; element(t5165, get(element(l_9924, 0.0), NM(49), SITE(3282))); }), Value((0.5 + (0.5 * num(({ const Value t5166[] = {Value((x_9923 / num(h4_9930)))}; call(G.S2_224, undefined, t5166, uint32_t(1)); })))))}; call(G.blend2_235, undefined, t5164, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t5169 = b_9926; !truthy(t5169) ? t5169 : Value(!equal(b_9926, get(({ const Value t5167 = l_9924; ({ const Value t5168[] = {Value((-1.0))}; invoke(t5167, NM(53), SITE(3283), t5168, uint32_t(1)); }); }), NM(49), SITE(3284)))); }))) {
{
Value h4_9931 = ({ const Value t5170[] = {b_9926, get(({ const Value t5171 = l_9924; ({ const Value t5172[] = {Value((-1.0))}; invoke(t5171, NM(53), SITE(3285), t5172, uint32_t(1)); }); }), NM(49), SITE(3286))}; call(G.taper_254, undefined, t5170, uint32_t(2)); }); double d_9932 = (num(get(c2_9922, NM(75), SITE(3287))) - num(s2_9921));
if (less(Value(d_9932), h4_9931, 0)) {
return ({ const Value t5173[] = {({ Value t5176 = G.SHAPES_233; element(t5176, get(({ const Value t5174 = l_9924; ({ const Value t5175[] = {Value((-1.0))}; invoke(t5174, NM(53), SITE(3288), t5175, uint32_t(1)); }); }), NM(49), SITE(3289))); }), element(G.SHAPES_233, b_9926), Value((0.5 - (0.5 * num(({ const Value t5177[] = {Value((d_9932 / num(h4_9931)))}; call(G.S2_224, undefined, t5177, uint32_t(1)); })))))}; call(G.blend2_235, undefined, t5173, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_9924, SITE(3290)), Value(1.0))) {
return ({ Value t5178 = G.SHAPES_233; element(t5178, get(element(l_9924, 0.0), NM(49), SITE(3291))); });
}
double i_9927 = (num(lengthOf(l_9924, SITE(3292))) - 1.0);
while (((i_9927 > 0.0) && less(get(element(l_9924, i_9927), NM(7), SITE(3293)), Value(x_9923), 1))) {
(i_9927 = (i_9927 - 1.0));
}
Value now4_9928 = element(l_9924, i_9927); Value q2_9929 = element(l_9924, (i_9927 + 1.0));
if (truthy(i_9927)) {
{
Value h4_9933 = ({ const Value t5179[] = {get(element(l_9924, (i_9927 - 1.0)), NM(49), SITE(3294)), get(now4_9928, NM(49), SITE(3295))}; call(G.taper_254, undefined, t5179, uint32_t(2)); });
if (less(Value((x_9923 - num(get(now4_9928, NM(7), SITE(3296))))), h4_9933, 0)) {
return ({ const Value t5180[] = {({ Value t5181 = G.SHAPES_233; element(t5181, get(element(l_9924, (i_9927 - 1.0)), NM(49), SITE(3297))); }), ({ Value t5182 = G.SHAPES_233; element(t5182, get(now4_9928, NM(49), SITE(3298))); }), Value((0.5 + (0.5 * num(({ const Value t5183[] = {Value(((x_9923 - num(get(now4_9928, NM(7), SITE(3299)))) / num(h4_9933)))}; call(G.S2_224, undefined, t5183, uint32_t(1)); })))))}; call(G.blend2_235, undefined, t5180, uint32_t(3)); });
}
}
}
if (truthy(q2_9929)) {
{
Value h4_9934 = ({ const Value t5184[] = {get(now4_9928, NM(49), SITE(3300)), get(q2_9929, NM(49), SITE(3301))}; call(G.taper_254, undefined, t5184, uint32_t(2)); });
if (less(Value((num(get(q2_9929, NM(7), SITE(3302))) - x_9923)), h4_9934, 0)) {
return ({ const Value t5185[] = {({ Value t5186 = G.SHAPES_233; element(t5186, get(now4_9928, NM(49), SITE(3303))); }), ({ Value t5187 = G.SHAPES_233; element(t5187, get(q2_9929, NM(49), SITE(3304))); }), Value((0.5 - (0.5 * num(({ const Value t5188[] = {Value(((num(get(q2_9929, NM(7), SITE(3305))) - x_9923) / num(h4_9934)))}; call(G.S2_224, undefined, t5188, uint32_t(1)); })))))}; call(G.blend2_235, undefined, t5185, uint32_t(3)); });
}
}
}
return ({ Value t5189 = G.SHAPES_233; element(t5189, get(now4_9928, NM(49), SITE(3306))); });
}
Value w411(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f411(c[0], find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462, land_9428, REG_9429)); }
// r 24522
Value f509(double k_10599, Value sd_10591, Value n3_10592, Value i_10593) { Globals& G = *now_; 
return ({ const Value t6649[] = {sd_10591, Value(((1200.0 + (num(n3_10592) * 16.0)) + k_10599)), i_10593}; call(G.hash_226, undefined, t6649, uint32_t(3)); });
}
// rag 25738
Value w588(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4];   
return ({ const Value t7902[] = {listed({listed({Value((num(x_10991) - 0.02)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.1)), add(y_10992, Value(0.04))}), listed({add(x_10991, Value(0.08)), Value((num(y_10992) - 0.1))}), listed({Value((num(x_10991) - 0.03)), Value((num(y_10992) - 0.08))})}), ({ const Value t7903[] = {({ const Value t7904 = get(o_10989, NM(149), SITE(5337)); truthy(t7904) ? t7904 : TX(372); })}; call(tint4_10983, undefined, t7903, uint32_t(1)); })}; call(area5_10986, undefined, t7902, uint32_t(2)); });
}
// balloon 25789
Value w605(const Call& c) { Globals& G = *now_; (void)c;   const Value time_10990 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value it_10993 = c.fn->held_()[4]; const Value tint4_10983 = c.fn->held_()[5]; const Value line8_10984 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
double b_11036 = (0.08 * num(({ const Value t7959[] = {Value((num(time_10990) * 1.6))}; call(G.sin2_846, undefined, t7959, uint32_t(1)); })));
(void)f556(listed({listed({x_10991, y_10992}), listed({add(add(x_10991, Value(0.05)), Value(b_11036)), add(y_10992, Value(0.8))})}), 0.008, undefined, line8_10984, c2_10980, w_10981);
(void)({ const Value t7960 = c2_10980; invoke(t7960, NM(159), SITE(5347), nullptr, uint32_t(0)); });
(void)({ const Value t7961 = c2_10980; ({ const Value t7962[] = {add(add(x_10991, Value(0.06)), Value((b_11036 * 1.3))), add(y_10992, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU15_845)}; invoke(t7961, NM(160), SITE(5348), t7962, uint32_t(7)); }); });
(void)({ const Value t7963 = it_10993; set(c2_10980, NM(25), t7963, SITE(5349)); t7963; });
(void)({ const Value t7964 = c2_10980; invoke(t7964, NM(161), SITE(5350), nullptr, uint32_t(0)); });
(void)({ Value t7966 = listed({listed({add(x_10991, Value(b_11036)), add(y_10992, Value(1.12))}), listed({add(add(x_10991, Value(0.02)), Value(b_11036)), add(y_10992, Value(1.16))})}); f556(t7966, 0.02, ({ const Value t7965[] = {TX(386)}; call(tint4_10983, undefined, t7965, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// gravel 29356
Value f752(Value K_12035, Value i_12036, Value XS_12037) { Globals& G = *now_; 
const Value t11854 = K_12035; needObject(t11854); Value c2_12038 = get(t11854, NM(128), SITE(7597)); Value world_12039 = get(t11854, NM(119), SITE(7598)); Value css12_12040 = get(t11854, NM(233), SITE(7599)); Value mixc16_12041 = get(t11854, NM(234), SITE(7600)); Value L3_12042 = get(t11854, NM(171), SITE(7601)); Value PX_12043 = get(t11854, NM(296), SITE(7602)); Value PY_12044 = get(t11854, NM(297), SITE(7603)); Value g_12045 = ({ const Value t11858 = ({ Value t11856; t11856 = ({ const Value t11857 = get(get(world_12039, NM(78), SITE(7604)), NM(522), SITE(7605)); if (t11857.none()) goto L11855; get(t11857, NM(466), SITE(7606)); }); L11855: t11856; }); truthy(t11858) ? t11858 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_12046 = ({ const Value t11859[] = {({ const Value t11860 = L3_12042; ({ const Value t11861[] = {g_12045}; invoke(t11860, NM(267), SITE(7607), t11861, uint32_t(1)); }); }), get(L3_12042, NM(78), SITE(7608)), Value(0.35)}; call(mixc16_12041, undefined, t11859, uint32_t(3)); });
for (Walk t11862(listed({Value((-1.0)), Value(1.0)})); t11862.next();) { Value side7_12047 = t11862.now();
{
Value l_12048 = ({ const Value t11863 = XS_12037; ({ const Value t11864[] = {Value(function(w753, "", 1, {i_12036, side7_12047}, 2))}; invoke(t11863, NM(52), SITE(7609), t11864, uint32_t(1)); }); });
if (less(lengthOf(l_12048, SITE(7610)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t11865 = c2_12038; invoke(t11865, NM(159), SITE(7611), nullptr, uint32_t(0)); });
for (Walk t11866(l_12048); t11866.next();) { Value X_12050 = t11866.now();
(void)({ const Value t11867 = c2_12038; ({ const Value t11868[] = {({ const Value t11869[] = {X_12050, add(({ const Value t11870[] = {Value((num(X_12050) - num(get(i_12036, NM(77), SITE(7612)))))}; call(G.tarmac_1009, undefined, t11870, uint32_t(1)); }), Value(0.4))}; call(PX_12043, undefined, t11869, uint32_t(2)); }), ({ const Value t11871[] = {({ const Value t11872 = world_12039; ({ const Value t11873[] = {X_12050}; invoke(t11872, NM(40), SITE(7613), t11873, uint32_t(1)); }); }), add(({ const Value t11874[] = {Value((num(X_12050) - num(get(i_12036, NM(77), SITE(7614)))))}; call(G.tarmac_1009, undefined, t11874, uint32_t(1)); }), Value(0.4))}; call(PY_12044, undefined, t11871, uint32_t(2)); })}; invoke(t11867, NM(165), SITE(7615), t11868, uint32_t(2)); }); });
}
for (Walk t11875(({ const Value t11876 = l_12048; invoke(t11876, NM(201), SITE(7616), nullptr, uint32_t(0)); })); t11875.next();) { Value X_12051 = t11875.now();
(void)({ const Value t11877 = c2_12038; ({ const Value t11878[] = {({ const Value t11879[] = {X_12051, ({ const Value t11880[] = {Value((num(X_12051) - num(get(i_12036, NM(77), SITE(7617)))))}; call(G.verge_1010, undefined, t11880, uint32_t(1)); })}; call(PX_12043, undefined, t11879, uint32_t(2)); }), ({ const Value t11881[] = {({ const Value t11882 = world_12039; ({ const Value t11883[] = {X_12051}; invoke(t11882, NM(40), SITE(7618), t11883, uint32_t(1)); }); }), ({ const Value t11884[] = {Value((num(X_12051) - num(get(i_12036, NM(77), SITE(7619)))))}; call(G.verge_1010, undefined, t11884, uint32_t(1)); })}; call(PY_12044, undefined, t11881, uint32_t(2)); })}; invoke(t11877, NM(165), SITE(7620), t11878, uint32_t(2)); }); });
}
(void)({ const Value t11885 = c2_12038; invoke(t11885, NM(164), SITE(7621), nullptr, uint32_t(0)); });
(void)({ const Value t11890 = ({ const Value t11886[] = {(less(get(K_12035, NM(332), SITE(7624)), Value(0.3), 1) ? ({ const Value t11887[] = {q2_12046, ({ const Value t11888 = L3_12042; ({ const Value t11889[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t11888, NM(267), SITE(7622), t11889, uint32_t(1)); }); }), Value((0.8 * num(get(K_12035, NM(332), SITE(7623)))))}; call(mixc16_12041, undefined, t11887, uint32_t(3)); }) : q2_12046)}; call(css12_12040, undefined, t11886, uint32_t(1)); }); set(c2_12038, NM(25), t11890, SITE(7625)); t11890; });
(void)({ const Value t11891[] = {Value(function(w754, "", 0, {c2_12038}, 2))}; call(G.plain_440, undefined, t11891, uint32_t(1)); });
}
}
return undefined;
}
// function 29899
Value w777(const Call& c) { (void)c;     Value v_12227 = c[0]; 
return Value((num(v_12227) * 0.8));
}
// put6 29913
Value f781(Value V3_12238, double k_12239, Value x_12240, double y_12241, double w_12242, double h4_12243, Value heap5_12205) { Globals& G = *now_; 
return ({ const Value t12576 = element(heap5_12205, Jmod(k_12239, 7.0)); ({ const Value t12577[] = {listed({({ const Value t12578 = V3_12238; ({ const Value t12579[] = {x_12240}; invoke(t12578, NM(83), SITE(8047), t12579, uint32_t(1)); }); }), ({ const Value t12580 = V3_12238; ({ const Value t12581[] = {Value((y_12241 + h4_12243)), x_12240}; invoke(t12580, NM(241), SITE(8048), t12581, uint32_t(2)); }); }), ({ const Value t12582[] = {Value(0.7), Value((w_12242 * num(get(V3_12238, NM(235), SITE(8049)))))}; call(G.max6_1043, undefined, t12582, uint32_t(2)); }), Value((h4_12243 * num(get(V3_12238, NM(235), SITE(8050)))))})}; invoke(t12576, NM(2), SITE(8051), t12577, uint32_t(1)); }); });
}
// function 30033
Value w792(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12162 = c.fn->held_()[0]; const Value p_12167 = c.fn->held_()[1]; const Value css12_12164 = c.fn->held_()[2]; const Value I2_12179 = c.fn->held_()[3]; const Value T4_12157 = c.fn->held_()[4]; const Value n3_12169 = c.fn->held_()[5];   
Value V3_12302 = ({ const Value t12642[] = {add(get(G.IN_1051, NM(359), SITE(8084)), Value(0.3))}; call(box10_12162, undefined, t12642, uint32_t(1)); });
for (Walk t12643(listed({Value((-0.62)), Value(0.62)})); t12643.next();) { Value e_12303 = t12643.now();
{
(void)({ const Value t12644 = V3_12302; ({ const Value t12645[] = {Value((num(add(get(p_12167, NM(830), SITE(8085)), e_12303)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f772(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12644, NM(214), SITE(8086), t12645, uint32_t(5)); }); });
(void)({ const Value t12646 = V3_12302; ({ const Value t12647[] = {Value((num(add(get(p_12167, NM(830), SITE(8087)), e_12303)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f772(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12646, NM(214), SITE(8088), t12647, uint32_t(6)); }); });
}
}
return undefined;
}
// function 30999
Value w865(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_12639 = c.fn->held_()[0];  Value B12_12684 = c[0]; 
for (Walk t13363(listed({listed({Value((G.BIN_1087 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_1087 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t13363.next();) { const Value t13364 = listOf(t13363.now()); Value x_12685 = element(t13364, 0.0); Value col_12686 = element(t13364, 1.0);
{
(void)({ const Value t13365 = B12_12684; ({ const Value t13366[] = {x_12685, Value(0.0), Value(0.42), Value(0.84), ({ const Value t13367[] = {col_12686}; call(P14_12639, undefined, t13367, uint32_t(1)); })}; invoke(t13365, NM(214), SITE(8590), t13366, uint32_t(5)); }); });
(void)({ const Value t13368 = B12_12684; ({ const Value t13369[] = {listed({listed({Value((num(x_12685) - 0.04)), Value(0.84)}), listed({add(x_12685, Value(0.04)), Value(1.0)}), listed({add(x_12685, Value(0.38)), Value(1.0)}), listed({add(x_12685, Value(0.46)), Value(0.84)})}), ({ const Value t13370[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P14_12639, undefined, t13370, uint32_t(1)); })}; invoke(t13368, NM(278), SITE(8591), t13369, uint32_t(2)); }); });
}
}
return undefined;
}
// function 31758
static Sleeper g957(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12983 = c[0]; 
Value o_12984 = ({ const Value t14615 = S37_12983; ({ const Value t14616[] = {TX(759), TX(12)}; invoke(t14615, NM(920), SITE(9291), t14616, uint32_t(2)); }); }); Value h4_12985 = ({ const Value t14617 = S37_12983; ({ const Value t14618[] = {TX(977), o_12984, made(SHAPE(195), {({ const Value t14619 = S37_12983; ({ const Value t14620[] = {TX(978), TX(979), TX(980)}; invoke(t14619, NM(919), SITE(9292), t14620, uint32_t(3)); }); }), TX(981)})}; invoke(t14617, NM(921), SITE(9293), t14618, uint32_t(3)); }); });
(void)({ const double t14621 = (-1.6); set(h4_12985, NM(938), Value(t14621), SITE(9294)); t14621; });
(void)(co_await Each{({ const Value t14622 = o_12984; ({ const Value t14623[] = {add(get(S37_12983, NM(7), SITE(9295)), Value(1.8)), get(S37_12983, NM(108), SITE(9296)), made(SHAPE(181), {Value(1.0)})}; invoke(t14622, NM(918), SITE(9297), t14623, uint32_t(3)); }); })});
(void)({ const double t14624 = (-1.0); set(o_12984, NM(114), Value(t14624), SITE(9298)); t14624; });
Value b_12986 = ({ const Value t14625 = S37_12983; ({ const Value t14626[] = {TX(982), add(get(S37_12983, NM(7), SITE(9299)), Value(0.9)), Value((num(get(S37_12983, NM(108), SITE(9300))) - 0.05))}; invoke(t14625, NM(927), SITE(9301), t14626, uint32_t(3)); }); });
(void)({ const Value t14627 = S37_12983; ({ const Value t14628[] = {TX(983), Value((-22.0)), b_12986}; invoke(t14627, NM(902), SITE(9302), t14628, uint32_t(3)); }); });
(void)({ const bool t14629 = true; set(h4_12985, NM(923), Value(t14629), SITE(9303)); t14629; });
(void)(co_await Each{({ const Value t14630 = h4_12985; ({ const Value t14631[] = {Value((num(get(S37_12983, NM(7), SITE(9304))) - 0.35)), Value((num(get(S37_12983, NM(108), SITE(9305))) - 0.08)), made(SHAPE(181), {Value(0.7)})}; invoke(t14630, NM(918), SITE(9306), t14631, uint32_t(3)); }); })});
(void)({ const double t14632 = 1.0; set(h4_12985, NM(114), Value(t14632), SITE(9307)); t14632; });
(void)({ const double t14633 = 1.0; set(h4_12985, NM(761), Value(t14633), SITE(9308)); t14633; });
(void)(co_await Each{({ const Value t14634 = o_12984; ({ const Value t14635[] = {TX(762), ({ const Value t14636 = S37_12983; ({ const Value t14637[] = {Value(8.0), Value(14.0)}; invoke(t14636, NM(115), SITE(9309), t14637, uint32_t(2)); }); })}; invoke(t14634, NM(922), SITE(9310), t14635, uint32_t(2)); }); })});
if (truthy(({ const Value t14638 = S37_12983; ({ const Value t14639[] = {Value(0.6)}; invoke(t14638, NM(221), SITE(9311), t14639, uint32_t(1)); }); }))) {
(void)({ const Value t14640 = S37_12983; ({ const Value t14641[] = {TX(977), Value((-14.0)), h4_12985}; invoke(t14640, NM(902), SITE(9312), t14641, uint32_t(3)); }); });
}
(void)({ const double t14642 = 0.0; set(h4_12985, NM(761), Value(t14642), SITE(9313)); t14642; });
if (truthy(({ const Value t14643 = S37_12983; ({ const Value t14644[] = {Value(0.5)}; invoke(t14643, NM(221), SITE(9314), t14644, uint32_t(1)); }); }))) {
{
Value p_12987 = ({ const Value t14645 = S37_12983; ({ const Value t14646[] = {TX(28), Value((num(get(h4_12985, NM(7), SITE(9315))) - 1.0)), get(S37_12983, NM(108), SITE(9316)), Value(160.0), made(SHAPE(196), {Value(2.2)})}; invoke(t14645, NM(933), SITE(9317), t14646, uint32_t(5)); }); });
(void)({ p_12987; undefined; });
(void)({ const Value t14647 = S37_12983; ({ const Value t14648[] = {TX(984), Value((-26.0)), h4_12985}; invoke(t14647, NM(902), SITE(9318), t14648, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14649 = o_12984; ({ const Value t14650[] = {TX(792), Value(2.0)}; invoke(t14649, NM(922), SITE(9319), t14650, uint32_t(2)); }); })});
}
}
(void)({ const bool t14651 = true; set(b_12986, NM(928), Value(t14651), SITE(9320)); t14651; });
(void)({ const bool t14652 = false; set(h4_12985, NM(923), Value(t14652), SITE(9321)); t14652; });
(void)(co_await Each{({ const Value t14653 = o_12984; ({ const Value t14654[] = {Value(1.0), made(SHAPE(181), {Value(1.0)})}; invoke(t14653, NM(924), SITE(9322), t14654, uint32_t(2)); }); })});
co_return undefined;
}
Value w957(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g957(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roll4 31952
static Sleeper g985(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_13039 = c.fn->held_()[0]; const double d_13041 = num(c.fn->held_()[1]); const Value S37_13037 = c.fn->held_()[2]; const Value b_13040 = c.fn->held_()[3]; Value x_13045 = c[0]; Value t15068 = c[1]; if (t15068.undef()) t15068 = Value(3.0); Value v_13046 = t15068; 
while ((((num(x_13045) - num(get(a2_13039, NM(7), SITE(9601)))) * d_13041) > 0.0)) {
{
Value dt_13047 = (co_await Rest{undefined});
if (truthy(({ const Value t15069 = get(S37_13037, NM(873), SITE(9602)); ({ const Value t15070[] = {add(get(a2_13039, NM(7), SITE(9603)), Value((d_13041 * 1.1))), get(a2_13039, NM(108), SITE(9604)), get(a2_13039, NM(7), SITE(9605)), get(a2_13039, NM(108), SITE(9606))}; invoke(t15069, NM(941), SITE(9607), t15070, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t15071 = a2_13039; const Value t15073 = get(t15071, NM(7), SITE(9608)); const Value t15074 = add(t15073, Value(((d_13041 * num(v_13046)) * num(dt_13047)))); set(t15071, NM(7), t15074, SITE(9609)); t15074; });
(void)({ const Value t15075 = get(a2_13039, NM(7), SITE(9610)); set(b_13040, NM(7), t15075, SITE(9611)); t15075; });
}
}
co_return undefined;
}
Value w985(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g985(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32731
static Sleeper g1112(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13307 = c[0]; 
Value a2_13308 = ({ const Value t16766 = S37_13307; ({ const Value t16767[] = {({ Obj* t16768 = object(3); copyInto(t16768, ({ const Value t16769 = S37_13307; ({ const Value t16770[] = {TX(718)}; invoke(t16769, NM(909), SITE(10724), t16770, uint32_t(1)); }); })); t16768->put(NM(130), TX(837)); t16768->put(NM(131), TX(1118)); Value{t16768}; }), TX(12)}; invoke(t16766, NM(920), SITE(10725), t16767, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16771 = a2_13308; ({ const Value t16772[] = {get(S37_13307, NM(7), SITE(10726)), get(S37_13307, NM(108), SITE(10727))}; invoke(t16771, NM(918), SITE(10728), t16772, uint32_t(2)); }); })});
Value l_13309 = ({ const Value t16773[] = {S37_13307, listed({TX(944), TX(886), TX(721)}), Value(3.0), TX(9), Value(0.7)}; call(G.group2_1112, undefined, t16773, uint32_t(5)); });
(void)({ const Value t16774 = S37_13307; ({ const Value t16775[] = {({ const Value t16776 = a2_13308; ({ const Value t16777[] = {TX(1119), Value(16.0), made(SHAPE(104), {TX(1120)})}; invoke(t16776, NM(922), SITE(10729), t16777, uint32_t(3)); }); })}; invoke(t16774, NM(317), SITE(10730), t16775, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16778 = S37_13307; ({ Arr* t16779 = array(1); spread(t16779, ({ const Value t16780 = l_13309; ({ const Value t16781[] = {Value(function(w1113, "", 2, {S37_13307}, 2))}; invoke(t16780, NM(16), SITE(10731), t16781, uint32_t(1)); }); })); const Value t16779r = invoke(t16778, NM(270), SITE(10732), t16779->a, uint32_t(t16779->n)); keep(t16779); t16779r; }); })});
(void)({ const Value t16782 = l_13309; ({ const Value t16783[] = {Value(function(w1114, "", 1, {}, 2))}; invoke(t16782, NM(21), SITE(10733), t16783, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16784 = S37_13307; ({ Arr* t16785 = array(1); spread(t16785, ({ const Value t16786 = l_13309; ({ const Value t16787[] = {Value(function(w1115, "", 1, {S37_13307}, 2))}; invoke(t16786, NM(16), SITE(10734), t16787, uint32_t(1)); }); })); const Value t16785r = invoke(t16784, NM(270), SITE(10735), t16785->a, uint32_t(t16785->n)); keep(t16785); t16785r; }); })});
(void)({ const Value t16788 = ({ 0.0; undefined; }); set(a2_13308, NM(57), t16788, SITE(10736)); t16788; });
(void)({ const Value t16789 = S37_13307; ({ const Value t16790[] = {TX(1120), get(S37_13307, NM(7), SITE(10737)), get(S37_13307, NM(108), SITE(10738))}; invoke(t16789, NM(927), SITE(10739), t16790, uint32_t(3)); }); });
(void)({ const Value t16791 = S37_13307; ({ const Value t16792[] = {TX(967), Value((-20.0)), a2_13308}; invoke(t16791, NM(902), SITE(10740), t16792, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16793 = S37_13307; ({ Arr* t16794 = array(2); t16794->push(({ const Value t16795 = a2_13308; ({ const Value t16796[] = {TX(926), Value(2.0)}; invoke(t16795, NM(922), SITE(10741), t16796, uint32_t(2)); }); })); spread(t16794, ({ const Value t16797 = l_13309; ({ const Value t16798[] = {Value(function(w1116, "", 1, {}, 2))}; invoke(t16797, NM(16), SITE(10742), t16798, uint32_t(1)); }); })); const Value t16794r = invoke(t16793, NM(270), SITE(10743), t16794->a, uint32_t(t16794->n)); keep(t16794); t16794r; }); })});
(void)({ const Value t16799 = S37_13307; ({ const Value t16800[] = {TX(958), Value((-16.0)), element(l_13309, 0.0)}; invoke(t16799, NM(902), SITE(10744), t16800, uint32_t(3)); }); });
(void)({ const Value t16803 = ({ const Value t16801 = get(S37_13307, NM(183), SITE(10745)); ({ const Value t16802[] = {Value(function(w1117, "", 1, {}, 2))}; invoke(t16801, NM(52), SITE(10746), t16802, uint32_t(1)); }); }); ({ const Value t16804[] = {Value(function(w1118, "", 1, {}, 2))}; invoke(t16803, NM(21), SITE(10747), t16804, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16805 = a2_13308; ({ const Value t16806[] = {TX(908), Value(2.4)}; invoke(t16805, NM(922), SITE(10748), t16806, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16807 = S37_13307; ({ Arr* t16808 = array(2); t16808->push(({ const Value t16809 = a2_13308; ({ const Value t16810[] = {Value((-1.0))}; invoke(t16809, NM(924), SITE(10749), t16810, uint32_t(1)); }); })); spread(t16808, ({ const Value t16811 = l_13309; ({ const Value t16812[] = {Value(function(w1119, "", 1, {}, 2))}; invoke(t16811, NM(16), SITE(10750), t16812, uint32_t(1)); }); })); const Value t16808r = invoke(t16807, NM(270), SITE(10751), t16808->a, uint32_t(t16808->n)); keep(t16808); t16808r; }); })});
co_return undefined;
}
Value w1112(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1112(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33549
static Sleeper g1200(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13518 = c.fn->held_()[0]; const Value S37_13514 = c.fn->held_()[1]; const Value i_13519 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18542 = a2_13518; ({ const Value t18543[] = {({ Value t18544 = add(get(S37_13514, NM(7), SITE(11976)), Value(4.0)); add(t18544, Value((num(i_13519) * 0.8))); }), get(G.Z_1127, NM(111), SITE(11977))}; invoke(t18542, NM(918), SITE(11978), t18543, uint32_t(2)); }); })});
(void)({ const double t18545 = (-1.0); set(a2_13518, NM(114), Value(t18545), SITE(11979)); t18545; });
(void)(co_await Each{({ const Value t18546 = a2_13518; ({ const Value t18547[] = {({ const Value t18548 = S37_13514; ({ const Value t18549[] = {TX(620), TX(926), TX(470)}; invoke(t18548, NM(919), SITE(11980), t18549, uint32_t(3)); }); }), Value(12.0), made(SHAPE(104), {(truthy(({ const Value t18550 = S37_13514; ({ const Value t18551[] = {Value(0.5)}; invoke(t18550, NM(221), SITE(11981), t18551, uint32_t(1)); }); })) ? TX(59) : ({ 0.0; undefined; }))})}; invoke(t18546, NM(922), SITE(11982), t18547, uint32_t(3)); }); })});
co_return undefined;
}
Value w1200(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1200(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 34616
Value f1326(Value id_13851, double r_13852, Value o_13853, Value f3_13854, Value P14_13847) { 
return ({ const Value t20648[] = {id_13851, Value(r_13852), ({ Obj* t20649 = object(5); t20649->put(NM(900), listed({TX(55)})); t20649->put(NM(325), Value(1.0)); t20649->put(NM(917), Value(1.0)); t20649->put(NM(488), Value(true)); copyInto(t20649, o_13853); Value{t20649}; }), f3_13854}; call(P14_13847, undefined, t20648, uint32_t(4)); });
}
// function 34787
static Sleeper g1340(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13908 = c.fn->held_()[0]; const Value i_13909 = c.fn->held_()[1]; const Value l_13907 = c.fn->held_()[2]; const Value S37_13906 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t21029 = a2_13908; ({ const Value t21030[] = {Value(({ double t21031 = (num(get(G.WC_1085, NM(861), SITE(13596))) - 1.1); (t21031 - (num(i_13909) * 0.8)); })), Value(24.2), G.slow2_1121}; invoke(t21029, NM(918), SITE(13597), t21030, uint32_t(3)); }); })});
(void)({ const double t21032 = 1.0; set(a2_13908, NM(114), Value(t21032), SITE(13598)); t21032; });
while (truthy(({ const Value t21035 = ({ const Value t21033 = l_13907; ({ const Value t21034[] = {Value(0.0), i_13909}; invoke(t21033, NM(211), SITE(13599), t21034, uint32_t(2)); }); }); ({ const Value t21036[] = {Value(function(w1341, "", 1, {}, 2))}; invoke(t21035, NM(55), SITE(13600), t21036, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21037 = a2_13908; ({ const Value t21038[] = {({ const Value t21039 = S37_13906; ({ const Value t21040[] = {TX(60), TX(941), TX(59), TX(682)}; invoke(t21039, NM(919), SITE(13601), t21040, uint32_t(4)); }); }), ({ const Value t21041 = S37_13906; ({ const Value t21042[] = {Value(2.0), Value(4.0)}; invoke(t21041, NM(115), SITE(13602), t21042, uint32_t(2)); }); })}; invoke(t21037, NM(922), SITE(13603), t21038, uint32_t(2)); }); })});
}
if (truthy(i_13909)) {
(void)(co_await Each{({ const Value t21043 = a2_13908; ({ const Value t21044[] = {Value((num(get(G.WC_1085, NM(861), SITE(13604))) - 1.1)), Value(24.2), G.slow2_1121}; invoke(t21043, NM(918), SITE(13605), t21044, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t21045[] = {S37_13906, a2_13908, ({ const Value t21046 = S37_13906; ({ const Value t21047[] = {Value(9.0), Value(16.0)}; invoke(t21046, NM(115), SITE(13606), t21047, uint32_t(2)); }); })}; call(G.toilet_6068, undefined, t21045, uint32_t(3)); })});
(void)({ const bool t21048 = true; set(a2_13908, NM(860), Value(t21048), SITE(13607)); t21048; });
(void)(co_await Each{({ const Value t21049 = a2_13908; ({ const Value t21050[] = {({ Value t21051 = add(get(G.WC_1085, NM(861), SITE(13608)), Value(1.4)); add(t21051, Value((num(i_13909) * 0.2))); }), Value(23.7), G.slow2_1121}; invoke(t21049, NM(918), SITE(13609), t21050, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21052 = a2_13908; ({ const Value t21053[] = {Value(1.0), G.slow2_1121}; invoke(t21052, NM(924), SITE(13610), t21053, uint32_t(2)); }); })});
co_return undefined;
}
Value w1340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34924
Value w1367(const Call& c) { (void)c;     Value a2_13966 = c[0]; 
return ({ const Value t21429 = a2_13966; ({ const Value t21430[] = {TX(731), Value(2.0)}; invoke(t21429, NM(922), SITE(13833), t21430, uint32_t(2)); }); });
}
// function 39552
Value w1511(const Call& c) { (void)c;   const Value C5_14504 = c.fn->held_()[0]; const Value c2_14495 = c.fn->held_()[1]; const Value q2_14501 = c.fn->held_()[2]; const Value o_14500 = c.fn->held_()[3];   
(void)({ const Value t23960 = get(C5_14504, NM(276), SITE(15693)); set(c2_14495, NM(158), t23960, SITE(15694)); t23960; });
(void)f1502((truthy(get(q2_14501, NM(344), SITE(15695))) ? 0.05 : 0.12), q2_14501, o_14500, c2_14495);
return undefined;
}
// function 44937
Value w1650(const Call& c) { (void)c;     Value h4_15699 = c[0]; 
return ({ const Value t26389[] = {h4_15699, Value(16.0)}; call(global(NM(1106), SITE(17424)), undefined, t26389, uint32_t(2)); });
}
// wheels2 45869
Value f1687(Value a2_15569, Value wheel5_15628, Value P14_15580, Value lv_15576, Value d_15570, Value o_15568, Value ctx_15563, Value base10_15591, double fin_15577) { 
(void)({ const Value t27454 = get(a2_15569, NM(583), SITE(18213)); ({ const Value t27455[] = {wheel5_15628}; invoke(t27454, NM(21), SITE(18214), t27455, uint32_t(1)); }); });
if (truthy(({ const Value t27457 = ({ const bool t27456 = (!truthy(P14_15580) || !truthy(lv_15576)); t27456 ? Value(t27456) : get(a2_15569, NM(371), SITE(18215)); }); truthy(t27457) ? t27457 : get(d_15570, NM(271), SITE(18216)); }))) {
return undefined;
}
(void)({ const Value t27458 = get(a2_15569, NM(583), SITE(18217)); ({ const Value t27459[] = {Value(function(w1688, "", 2, {o_15568, ctx_15563, base10_15591, Value(fin_15577)}, 2))}; invoke(t27458, NM(21), SITE(18218), t27459, uint32_t(1)); }); });
return undefined;
}
// mean 47538
double f1718(double i_16438, double j_16439, double r__16391, Value Q2_16390) { Globals& G = *now_; 
double a3_16440 = Jmax(0.0, (i_16438 - r__16391)); double b_16441 = Jmin(G.GW_1404, ((i_16438 + r__16391) + 1.0)); double e_16442 = Jmax(0.0, (j_16439 - r__16391)); double g_16443 = Jmin(G.GH_1405, ((j_16439 + r__16391) + 1.0)); double W_2_16444 = (G.GW_1404 + 1.0);
return (num(({ double t28383 = ({ double t28382 = ({ Value t28381 = element(Q2_16390, ((g_16443 * W_2_16444) + b_16441)); (num(t28381) - num(element(Q2_16390, ((e_16442 * W_2_16444) + b_16441)))); }); (t28382 - num(element(Q2_16390, ((g_16443 * W_2_16444) + a3_16440)))); }); add(Value(t28383), element(Q2_16390, ((e_16442 * W_2_16444) + a3_16440))); })) / ((b_16441 - a3_16440) * (g_16443 - e_16442)));
}
// far7 52956
Value f1839(Value X_17547, Value world_17525) { Globals& G = *now_; 
return ({ const Value t30413[] = {({ const Value t30414 = world_17525; ({ const Value t30415[] = {X_17547}; invoke(t30414, NM(116), SITE(19789), t30415, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t30413, uint32_t(1)); });
}
Value w1839(const Call& c) { (void)c; const Value world_17525 = c.fn->held_()[0]; return Value(f1839(c[0], world_17525)); }
// die2 53627
Value f1935(double k_18156, Value seed2_18046, Value t_18045) { Globals& G = *now_; 
return ({ const Value t31590[] = {seed2_18046, Value((2100.0 + k_18156)), Value((((num(t_18045) / 24.0) * 2.0) + 0.5))}; call(G.noise_227, undefined, t31590, uint32_t(3)); });
}
// tab 53637
Value f1936(Value T4_18164, double n3_18165, double m3_18166, Value el2_18043, Value wa_18067) { Globals& G = *now_; 
Value at14_18167 = ({ const Value t31591[] = {G.SE_1620, el2_18043, G.W4_1643}; call(G.near4_1642, undefined, t31591, uint32_t(3)); }); Value o_18168 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_18169 = 0.0;
for (; (a2_18169 < 3.0); (a2_18169 = (a2_18169 + 1.0))) {
if (less(element(wa_18067, a2_18169), Value(0.001), 1)) {
{ double k_18170 = 0.0;
for (; (k_18170 < 4.0); (k_18170 = (k_18170 + 1.0))) {
{
double g_18171 = ({ Value t31595 = ({ Value t31594 = G.W4_1643; element(t31594, k_18170); }); (num(t31595) * num(element(wa_18067, a2_18169))); });
if (truthy(g_18171)) {
{
double j_18172 = (((({ double t31597 = (num(add(Value(({ double t31596 = a2_18169; (t31596 * num(G.NS_1632)); })), at14_18167)) - 1.0); (t31597 + k_18170); }) * n3_18165) + m3_18166) * 3.0);
(void)({ const Value t31598 = o_18168; const Value t31599 = Value(0.0); const Value t31600 = element(t31598, t31599); const Value t31601 = add(t31600, Value((g_18171 * num(element(T4_18164, j_18172))))); put(t31598, t31599, t31601); t31601; });
(void)({ const Value t31602 = o_18168; const Value t31603 = Value(1.0); const Value t31604 = element(t31602, t31603); const Value t31605 = add(t31604, Value((g_18171 * num(element(T4_18164, (j_18172 + 1.0)))))); put(t31602, t31603, t31605); t31605; });
(void)({ const Value t31606 = o_18168; const Value t31607 = Value(2.0); const Value t31608 = element(t31606, t31607); const Value t31609 = add(t31608, Value((g_18171 * num(element(T4_18164, (j_18172 + 2.0)))))); put(t31606, t31607, t31609); t31609; });
}
}
}
} }
}
} }
return o_18168;
}
// function 56075
Value w2014(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34235 = c2_18573->v; invoke(t34235, NM(161), SITE(22066), nullptr, uint32_t(0)); });
}
// dim22 57441
Value f2103(Value q2_19896, Box* L3_18630) { Globals& G = *now_; 
return ({ const Value t36382 = L3_18630->v; ({ const Value t36383[] = {({ const Value t36384[] = {q2_19896}; call(G.hex3_1627, undefined, t36384, uint32_t(1)); })}; invoke(t36382, NM(267), SITE(23341), t36383, uint32_t(1)); }); });
}
// function 58399
Value w2173(const Call& c) { (void)c;     Value a2_20371 = c[0]; Value q2_20372 = c[1]; 
return Value(Jmax(num(a2_20371), num(element(q2_20372, 1.0))));
}
// puff3 58574
Value f2195(Value x_20484, Value y_20485, Value r_20486, Value col_20487, Value a2_20488, Box* c2_18573) { Globals& G = *now_; 
Value g_20489 = ({ const Value t37980 = c2_18573->v; ({ const Value t37981[] = {x_20484, y_20485, Value(0.0), x_20484, y_20485, r_20486}; invoke(t37980, NM(42), SITE(24293), t37981, uint32_t(6)); }); });
(void)({ const Value t37982 = g_20489; ({ const Value t37983[] = {Value(0.0), ({ const Value t37984[] = {col_20487, a2_20488}; call(G.css2_1628, undefined, t37984, uint32_t(2)); })}; invoke(t37982, NM(43), SITE(24294), t37983, uint32_t(2)); }); });
(void)({ const Value t37985 = g_20489; ({ const Value t37986[] = {Value(0.5), ({ const Value t37987[] = {col_20487, Value((num(a2_20488) * 0.55))}; call(G.css2_1628, undefined, t37987, uint32_t(2)); })}; invoke(t37985, NM(43), SITE(24295), t37986, uint32_t(2)); }); });
(void)({ const Value t37988 = g_20489; ({ const Value t37989[] = {Value(1.0), ({ const Value t37990[] = {col_20487, Value(0.0)}; call(G.css2_1628, undefined, t37990, uint32_t(2)); })}; invoke(t37988, NM(43), SITE(24296), t37989, uint32_t(2)); }); });
(void)({ const Value t37991 = g_20489; set(c2_18573->v, NM(25), t37991, SITE(24297)); t37991; });
(void)({ const Value t37992 = c2_18573->v; ({ const Value t37993[] = {Value((num(x_20484) - num(r_20486))), Value((num(y_20485) - num(r_20486))), Value((num(r_20486) * 2.0)), Value((num(r_20486) * 2.0))}; invoke(t37992, NM(44), SITE(24298), t37993, uint32_t(4)); }); });
return undefined;
}
// footAt2 62432
Value f2412(Value i_21677, Value i0_21652, Value feet3_21668, Value Rw_21667, Value K_21649, Value n3_21650, Value z_21651) { Globals& G = *now_; 
double u_21678 = (num(add(i0_21652, i_21677)) / 32.0); double b_21679 = std::floor(u_21678);
return ({ const Value t40151[] = {f2411(b_21679, feet3_21668, Rw_21667, K_21649, n3_21650, z_21651), f2411((b_21679 + 1.0), feet3_21668, Rw_21667, K_21649, n3_21650, z_21651), Value((u_21678 - b_21679))}; call(G.mix3_223, undefined, t40151, uint32_t(3)); });
}
// corner 69078
Value f2558(Value K_22704, Value P14_22705, double a2_22706, double w_22707, double h4_22708, Value C5_22709, Value D9_22710, Value name_22711, Value s2_22712) { Globals& G = *now_; 
Value L3_22713 = get(K_22704, NM(171), SITE(26954));
(void)({ const Value t42225 = P14_22705; ({ const Value t42226[] = {Value(a2_22706), Value(0.0), Value(w_22707), Value(h4_22708), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t42225, NM(82), SITE(26955), t42226, uint32_t(5)); }); });
(void)({ const Value t42227 = P14_22705; ({ const Value t42228[] = {listed({listed({Value(a2_22706), Value(0.2)}), listed({Value(a2_22706), Value(3.8)}), listed({Value((a2_22706 + w_22707)), Value(3.8)}), listed({Value((a2_22706 + w_22707)), Value(0.2)})}), ({ const Value t42229 = K_22704; ({ const Value t42230[] = {({ const Value t42231 = K_22704; ({ const Value t42232[] = {({ const Value t42233 = L3_22713; ({ const Value t42234[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t42233, NM(267), SITE(26956), t42234, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t42235 = L3_22713; ({ const Value t42236[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42235, NM(101), SITE(26957), t42236, uint32_t(4)); }); }))))}; invoke(t42231, NM(234), SITE(26958), t42232, uint32_t(3)); }); })}; invoke(t42229, NM(233), SITE(26959), t42230, uint32_t(1)); }); }), Value(false)}; invoke(t42227, NM(245), SITE(26960), t42228, uint32_t(3)); }); });
if (less(get(P14_22705, NM(235), SITE(26961)), Value(4.0), 1)) {
(void)({ const Value t42237[] = {K_22704, P14_22705, Value(function(w2559, "", 2, {s2_22712, Value(w_22707), Value(a2_22706)}, 2))}; call(G.alive_1682, undefined, t42237, uint32_t(3)); });
}
{ double e_22723 = 0.0;
for (; (e_22723 < 4.0); (e_22723 = (e_22723 + 1.0))) {
{
double y_22724 = (4.4 + ((e_22723 * (h4_22708 - 5.4)) / 4.0));
(void)({ const Value t42239 = P14_22705; ({ const Value t42240[] = {Value((a2_22706 - 0.3)), Value(y_22724), Value((w_22707 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t42239, NM(82), SITE(26962), t42240, uint32_t(6)); }); });
(void)({ const Value t42241[] = {K_22704, P14_22705, Value(a2_22706), Value((y_22724 + 0.25)), Value((a2_22706 + w_22707)), Value((y_22724 + 0.25)), Value(Jround((w_22707 * 1.2))), (truthy(double(i32(e_22723) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P14_22705, NM(235), SITE(26963)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_22723 * 0.3)))}; call(G.bulbs_2090, undefined, t42241, uint32_t(10)); });
}
} }
Value l_22714 = ({ const Value t42242[] = {Value(18.0), Value(function(w2560, "", 1, {Value(a2_22706), Value(w_22707), Value(h4_22708)}, 2))}; call(G.ring_2093, undefined, t42242, uint32_t(2)); });
(void)({ const Value t42243[] = {K_22704, P14_22705, listed({l_22714}), D9_22710, Value(1.8)}; call(G.tube3_1894, undefined, t42243, uint32_t(5)); });
{
double g_22726 = Jmin(2.6, ((w_22707 / num(lengthOf(name_22711, SITE(26964)))) * 1.5)); double b_22727 = (((num(lengthOf(name_22711, SITE(26965))) * g_22726) * 0.44) + 1.6);
(void)({ const Value t42244 = P14_22705; ({ const Value t42245[] = {Value(((a2_22706 + (w_22707 / 2.0)) - (b_22727 / 2.0))), Value(((h4_22708 * 0.62) - (g_22726 * 0.3))), Value(b_22727), Value((g_22726 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t42244, NM(82), SITE(26966), t42245, uint32_t(5)); }); });
(void)({ const Value t42246[] = {K_22704, P14_22705, name_22711, Value((a2_22706 + (w_22707 / 2.0))), Value((h4_22708 * 0.62)), Value(g_22726), C5_22709, ({ const Value t42247[] = {K_22704, s2_22712}; call(G.flick_1896, undefined, t42247, uint32_t(2)); })}; call(G.word_2091, undefined, t42246, uint32_t(8)); });
}
(void)({ const Value t42248[] = {K_22704, P14_22705, Value(function(w2561, "", 2, {Value(a2_22706), Value(h4_22708), Value(w_22707), C5_22709}, 2))}; call(G.alive_1682, undefined, t42248, uint32_t(3)); });
return undefined;
}
// woman 70239
Value f2612(Value K_23068, Value X_23069, Value z_23070, Value i_23071, Value o_23072) { Globals& G = *now_; if (missing(o_23072)) o_23072 = Value(object()); 
Value lk_23073 = ({ const Value t43071 = K_23068; ({ const Value t43072[] = {i_23071}; invoke(t43071, NM(353), SITE(27475), t43072, uint32_t(1)); }); }); Value cl_23074 = ({ const Value t43073[] = {K_23068, i_23071}; call(G.shirtOf_2165, undefined, t43073, uint32_t(2)); }); Value P14_23075 = ({ const Value t43074[] = {K_23068, X_23069, z_23070, get(K_23068, NM(239), SITE(27476)), ({ const Value t43075 = get(o_23072, NM(114), SITE(27477)); truthy(t43075) ? t43075 : Value(1.0); })}; call(G.spot_2155, undefined, t43074, uint32_t(5)); }); Value walk5_23076 = get(o_23072, NM(111), SITE(27478)); double s2_23077 = (equal(walk5_23076, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk5_23076)) * 0.07));
(void)({ const Value t43076 = K_23068; ({ const Value t43077[] = {X_23069, z_23070, ({ Obj* t43078 = object(6); copyInto(t43078, lk_23073); t43078->put(NM(130), cl_23074); t43078->put(NM(131), cl_23074); t43078->put(NM(143), Value(1.0)); t43078->put(NM(144), ({ Value t43080 = G.CLOTH3_2163; element(t43080, double(i32((num(({ const Value t43079[] = {i_23071, Value(502.0)}; call(G.hash_226, undefined, t43079, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t43078, o_23072); Value{t43078}; })}; invoke(t43076, NM(125), SITE(27479), t43077, uint32_t(3)); }); });
Value mat5_23078 = get(K_23068, NM(197), SITE(27480));
(void)({ mat5_23078; undefined; });
Value rgb10_23079 = ({ const Value t43081 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t43082[] = {Value(function(w2613, "", 1, {cl_23074}, 2))}; invoke(t43081, NM(16), SITE(27481), t43082, uint32_t(1)); }); }); Value col_23080 = ({ const Value t43083 = K_23068; ({ const Value t43084[] = {({ const Value t43085 = K_23068; ({ const Value t43086[] = {({ const Value t43087 = K_23068; ({ const Value t43088[] = {z_23070, ({ const Value t43089 = get(K_23068, NM(171), SITE(27482)); ({ const Value t43090[] = {rgb10_23079}; invoke(t43089, NM(267), SITE(27483), t43090, uint32_t(1)); }); })}; invoke(t43087, NM(284), SITE(27484), t43088, uint32_t(2)); }); }), get(get(K_23068, NM(171), SITE(27485)), NM(78), SITE(27486)), Value((0.35 * num(get(get(K_23068, NM(171), SITE(27487)), NM(203), SITE(27488)))))}; invoke(t43085, NM(234), SITE(27489), t43086, uint32_t(3)); }); })}; invoke(t43083, NM(233), SITE(27490), t43084, uint32_t(1)); }); });
(void)({ const Value t43091 = P14_23075; ({ const Value t43092[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_23077)), Value(0.16)}), listed({Value((0.24 + s2_23077)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_23080}; invoke(t43091, NM(245), SITE(27491), t43092, uint32_t(2)); }); });
(void)({ const Value t43093 = P14_23075; ({ const Value t43094[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t43095 = K_23068; ({ const Value t43096[] = {G.WHITE10_2149, Value(0.35)}; invoke(t43095, NM(233), SITE(27492), t43096, uint32_t(2)); }); }), Value(0.8)}; invoke(t43093, NM(246), SITE(27493), t43094, uint32_t(3)); }); });
return P14_23075;
}
// dog2 89217
Value f3072(Value K_27034, double X_27035, double z_27036, double dir_27037, double walk5_27038, Value r_27039) { Globals& G = *now_; 
Value k_27040 = ({ Value t51665 = G.dogs_2760; element(t51665, double(i32((num(r_27039) * num(lengthOf(G.dogs_2760, SITE(32543))))) | i32(0.0))); });
if (!truthy(k_27040)) {
return undefined;
}
Value x_27041 = ({ const Value t51666 = K_27034; ({ const Value t51667[] = {Value(X_27035), Value(z_27036)}; invoke(t51666, NM(296), SITE(32544), t51667, uint32_t(2)); }); }); double m3_27042 = ({ Value t51668 = get(K_27034, NM(181), SITE(32545)); (num(t51668) / num(add(Value(z_27036), get(K_27034, NM(285), SITE(32546))))); }); Value B12_27044 = element(G.BEASTS_952, k_27040); Value o_27045 = made(SHAPE(471), {Value(dir_27037), Value((walk5_27038 * 1.8)), Value((num(get(K_27034, NM(123), SITE(32547))) * 6.0)), Value(0.75), ({ const Value t51669 = K_27034; ({ const Value t51670[] = {get(K_27034, NM(48), SITE(32548)), Value(0.6)}; invoke(t51669, NM(233), SITE(32549), t51670, uint32_t(2)); }); }), get(K_27034, NM(123), SITE(32550))});
if (truthy(get(B12_27044, NM(307), SITE(32551)))) {
(void)({ const Value t51671 = B12_27044; ({ const Value t51672[] = {get(K_27034, NM(128), SITE(32552)), x_27041, ({ const Value t51673 = K_27034; ({ const Value t51674[] = {({ const Value t51675 = get(K_27034, NM(119), SITE(32553)); ({ const Value t51676[] = {Value(X_27035)}; invoke(t51675, NM(40), SITE(32554), t51676, uint32_t(1)); }); }), Value(z_27036)}; invoke(t51673, NM(297), SITE(32555), t51674, uint32_t(2)); }); }), Value(m3_27042), ({ Obj* t51677 = object(2); copyInto(t51677, o_27045); t51677->put(NM(284), Value(function(w3074, "tone", 1, {K_27034}, 2))); Value{t51677}; })}; invoke(t51671, NM(307), SITE(32556), t51672, uint32_t(5)); }); });
} else {
(void)({ Value t51683 = get(K_27034, NM(128), SITE(32557)); Value t51684 = ({ const Value t51678 = K_27034; ({ const Value t51679[] = {({ const Value t51680 = get(K_27034, NM(119), SITE(32558)); ({ const Value t51681[] = {Value(X_27035)}; invoke(t51680, NM(40), SITE(32559), t51681, uint32_t(1)); }); }), Value(z_27036)}; invoke(t51678, NM(297), SITE(32560), t51679, uint32_t(2)); }); }); f737(t51683, k_27040, x_27041, t51684, Value(m3_27042), ({ Obj* t51682 = object(4); copyInto(t51682, o_27045); t51682->put(NM(161), f3073(listed({Value(138.0), Value(106.0), Value(72.0)}), K_27034)); t51682->put(NM(315), f3073(listed({Value(90.0), Value(70.0), Value(50.0)}), K_27034)); t51682->put(NM(787), f3073(listed({Value(200.0), Value(188.0), Value(164.0)}), K_27034)); Value{t51682}; })); });
}
return undefined;
}
// overDome 90467
Value f3209(Value K_27880, Value n3_27881, Value z_27882, Value z2_27883) { Globals& G = *now_; 
Value list5_27884 = ({ const Value t53813[] = {get(K_27880, NM(119), SITE(33795)), Value((num(get(K_27880, NM(77), SITE(33796))) - 3200.0)), add(get(K_27880, NM(77), SITE(33797)), Value(3200.0))}; call(G.domesNear_2676, undefined, t53813, uint32_t(3)); });
if (!truthy(lengthOf(list5_27884, SITE(33798)))) {
return undefined;
}
const Value t53814 = K_27880; needObject(t53814); Value L3_27885 = get(t53814, NM(171), SITE(33799)); Value P14_27886 = Value(function(w3210, "P14", 1, {K_27880, L3_27885}, 2));
for (Walk t53815(list5_27884); t53815.next();) { Value d_27888 = t53815.now();
{
Value Q2_27889 = ({ const Value t53816[] = {get(K_27880, NM(119), SITE(33800)), d_27888}; call(G.domePlace_2748, undefined, t53816, uint32_t(2)); }); const Value t53819 = listOf(({ const Value t53817[] = {K_27880, Value(Jmin(num(z_27882), num(({ Value t53818 = get(d_27888, NM(1622), SITE(33801)); add(t53818, get(d_27888, NM(90), SITE(33802))); })))), Value(0.0)}; call(G.span3_2740, undefined, t53817, uint32_t(3)); })); Value x02_27890 = element(t53819, 0.0); Value x12_27891 = element(t53819, 1.0);
if ((({ Value t53821 = ({ Value t53820 = get(d_27888, NM(1058), SITE(33803)); add(t53820, get(d_27888, NM(90), SITE(33804))); }); less(t53821, Value((num(x02_27890) - 200.0)), 0); }) || ({ double t53823 = ({ Value t53822 = get(d_27888, NM(1058), SITE(33805)); (num(t53822) - num(get(d_27888, NM(90), SITE(33806)))); }); less(Value(t53823), add(x12_27891, Value(200.0)), 1); }))) {
continue;
}
Value far7_27892 = ({ Value t53824 = get(d_27888, NM(1622), SITE(33807)); add(t53824, get(d_27888, NM(90), SITE(33808))); });
if ((less(z_27882, far7_27892, 1) && less(z2_27883, far7_27892, 2))) {
(void)f3199(K_27880, Q2_27889, TX(662));
}
(void)f3208(K_27880, Q2_27889, far7_27892, z_27882, z2_27883, P14_27886);
}
}
return undefined;
}
// census 90547
Value f3225(Value w_27942, Value Q2_27943, Value a2_27944, Value b_27945, Value rec_27946, Value st4_27947) { Globals& G = *now_; if (missing(st4_27947)) st4_27947 = Value(object()); 
double mid5_27948 = (num(add(a2_27944, b_27945)) / 2.0); Value K_27949 = ({ Obj* t53943 = object(25); t53943->put(NM(1595), rec_27946); t53943->put(NM(119), w_27942); t53943->put(NM(77), Value(mid5_27948)); t53943->put(NM(117), a2_27944); t53943->put(NM(118), b_27945); t53943->put(NM(82), made(SHAPE(79), {a2_27944, Value((-1000000.0))})); t53943->put(NM(300), b_27945); t53943->put(NM(294), Value(0.0)); t53943->put(NM(612), Value(0.0)); t53943->put(NM(181), Value(1.0)); t53943->put(NM(285), Value(0.0)); t53943->put(NM(613), Value(0.0)); t53943->put(NM(296), Value(function(w3226, "PX", 1, {}, 2))); t53943->put(NM(297), Value(function(w3227, "PY", 1, {}, 2))); t53943->put(NM(168), Value(function(w3228, "span", 2, {a2_27944, b_27945}, 2))); t53943->put(NM(128), G.NOTHING_2783); t53943->put(NM(233), Value(function(w3229, "css", 0, {}, 2))); t53943->put(NM(234), Value(function(w3230, "mixc", 1, {}, 2))); t53943->put(NM(48), listed({Value(0.0), Value(0.0), Value(0.0)})); t53943->put(NM(370), Value(0.0)); t53943->put(NM(102), Value(13.0)); t53943->put(NM(123), Value(20.0)); t53943->put(NM(197), Value(array())); t53943->put(NM(171), made(SHAPE(495), {Value(function(w3231, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t53943, st4_27947); Value{t53943}; });
if (truthy(get(Q2_27943, NM(339), SITE(33915)))) {
(void)f3151(K_27949, Q2_27943);
} else {
(void)({ Value t53944 = get(Q2_27943, NM(337), SITE(33916)); f3208(K_27949, Q2_27943, t53944, Value(1000000000.0), Value(0.0), Value(function(w3232, "", 1, {}, 2))); });
}
if (!truthy(get(st4_27947, NM(533), SITE(33917)))) {
(void)f3083(K_27949, Q2_27943);
}
return undefined;
}
// function 92985
Value w3351(const Call& c) { (void)c;   const Value x_28939 = c.fn->held_()[0]; const Value R3_28940 = c.fn->held_()[1]; const Value h4_28946 = c.fn->held_()[2];  Value __28953 = c[0]; Value i_28954 = c[1]; 
double a2_28955 = (M_PI * (1.0 - (num(i_28954) / 24.0)));
return listed({add(x_28939, Value((std::cos(a2_28955) * num(R3_28940)))), Value(((std::sin(a2_28955) * num(R3_28940)) * num(h4_28946)))});
}
// function 93558
Value w3364(const Call& c) { (void)c;   const Value K_29029 = c.fn->held_()[0]; const Value L3_29041 = c.fn->held_()[1];  Value q2_29048 = c[0]; 
return ({ const Value t56246 = K_29029; ({ const Value t56247[] = {({ const Value t56248 = L3_29041; ({ const Value t56249[] = {q2_29048}; invoke(t56248, NM(267), SITE(35337), t56249, uint32_t(1)); }); }), get(L3_29041, NM(78), SITE(35338)), Value(0.14)}; invoke(t56246, NM(234), SITE(35339), t56247, uint32_t(3)); }); });
}
// function 94824
Value w3417(const Call& c) { (void)c;     Value q2_29479 = c[0]; 
return Value((equal(get(q2_29479, NM(56), SITE(35854)), TX(172)) && less(get(q2_29479, NM(108), SITE(35855)), Value(90.0), 0)));
}
// function 95622
Value w3504(const Call& c) { (void)c;   const double d_30052 = num(c.fn->held_()[0]); const double H6_29997 = num(c.fn->held_()[1]); const Value a0_30020 = c.fn->held_()[2]; const Value b0_30021 = c.fn->held_()[3];  Value X_30053 = c[0]; 
return Value((f3495(X_30053, H6_29997, a0_30020, b0_30021) + d_30052));
}
// function 101011
Value w3677(const Call& c) { (void)c;     Value v2_31419 = c[0]; 
return Value((num(v2_31419) * 1.14));
}
// free4 102204
bool f3763(Value e_32167, Value s2_32168, Value list5_31904) { 
return !truthy(({ const Value t63321 = list5_31904; ({ const Value t63322[] = {Value(function(w3764, "", 1, {e_32167, s2_32168}, 2))}; invoke(t63321, NM(55), SITE(38871), t63322, uint32_t(1)); }); }));
}
// bush2 104613
Value f3821(Value K_32624, Value X_32625, double d_32626) { Globals& G = *now_; 
Value c2_32627 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t63862 = K_32624; ({ const Value t63863[] = {listed({listed({X_32625, Value(1.05), Value(d_32626)}), listed({add(X_32625, Value(2.2)), Value(0.85), Value(d_32626)}), listed({add(X_32625, Value(2.2)), Value(1.75), Value(d_32626)}), listed({add(X_32625, Value(0.2)), Value(1.6), Value(d_32626)})}), c2_32627}; invoke(t63862, NM(644), SITE(39182), t63863, uint32_t(2)); }); });
(void)({ const Value t63864 = K_32624; ({ const Value t63865[] = {listed({listed({add(X_32625, Value(2.2)), Value(0.85), Value(d_32626)}), listed({add(X_32625, Value(7.6)), Value(1.45), Value(d_32626)}), listed({add(X_32625, Value(7.6)), Value(1.75), Value(d_32626)}), listed({add(X_32625, Value(2.2)), Value(1.75), Value(d_32626)})}), ({ const Value t63866[] = {c2_32627, Value(0.95)}; call(G.dim6_3307, undefined, t63866, uint32_t(2)); })}; invoke(t63864, NM(644), SITE(39183), t63865, uint32_t(2)); }); });
(void)({ const Value t63867 = K_32624; ({ const Value t63868[] = {add(X_32625, Value(0.3)), add(X_32625, Value(7.4)), Value(1.32), Value(1.42), Value((d_32626 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t63867, NM(341), SITE(39184), t63868, uint32_t(6)); }); });
(void)({ const Value t63869 = K_32624; ({ const Value t63870[] = {listed({listed({add(X_32625, Value(1.5)), Value(1.75), Value(d_32626)}), listed({add(X_32625, Value(3.7)), Value(1.7), Value(d_32626)}), listed({add(X_32625, Value(3.4)), Value(2.35), Value(d_32626)}), listed({add(X_32625, Value(1.9)), Value(2.35), Value(d_32626)})}), get(G.C2_3308, NM(266), SITE(39185))}; invoke(t63869, NM(644), SITE(39186), t63870, uint32_t(2)); }); });
(void)({ const Value t63871 = K_32624; ({ const Value t63872[] = {add(X_32625, Value(1.7)), add(X_32625, Value(3.3)), Value((d_32626 - 5.2)), Value((d_32626 + 5.2)), Value(2.5), Value(2.5), c2_32627}; invoke(t63871, NM(418), SITE(39187), t63872, uint32_t(7)); }); });
(void)({ const Value t63873 = K_32624; ({ const Value t63874[] = {add(X_32625, Value(1.7)), add(X_32625, Value(3.3)), Value(2.4), Value(2.52), Value((d_32626 - 5.2)), ({ const Value t63875[] = {c2_32627, Value(0.8)}; call(G.dim6_3307, undefined, t63875, uint32_t(2)); })}; invoke(t63873, NM(341), SITE(39188), t63874, uint32_t(6)); }); });
(void)({ const Value t63876 = K_32624; ({ const Value t63877[] = {listed({listed({add(X_32625, Value(6.7)), Value(1.6), Value(d_32626)}), listed({add(X_32625, Value(7.6)), Value(1.6), Value(d_32626)}), listed({add(X_32625, Value(7.8)), Value(2.9), Value(d_32626)}), listed({add(X_32625, Value(7.2)), Value(2.9), Value(d_32626)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t63876, NM(644), SITE(39189), t63877, uint32_t(2)); }); });
(void)({ const Value t63878 = K_32624; ({ const Value t63879[] = {add(X_32625, Value(1.5)), Value(0.35), Value(0.35), Value((d_32626 - 0.3)), get(G.C2_3308, NM(750), SITE(39190))}; invoke(t63878, NM(231), SITE(39191), t63879, uint32_t(5)); }); });
(void)({ const Value t63880 = K_32624; ({ const Value t63881[] = {add(X_32625, Value(1.5)), Value(0.5), Value((d_32626 - 0.28)), add(X_32625, Value(2.2)), Value(0.95), Value(d_32626), Value(0.08), get(G.C2_3308, NM(1699), SITE(39192))}; invoke(t63880, NM(576), SITE(39193), t63881, uint32_t(8)); }); });
(void)({ const Value t63882 = K_32624; ({ const Value t63883[] = {add(X_32625, Value(7.4)), Value(1.05), Value(0.14), Value(d_32626), get(G.C2_3308, NM(750), SITE(39194))}; invoke(t63882, NM(231), SITE(39195), t63883, uint32_t(5)); }); });
(void)({ const Value t63884 = K_32624; ({ const Value t63885[] = {Value((num(X_32625) - 0.12)), Value((num(X_32625) - 0.04)), Value(0.5), Value(2.2), Value(d_32626), get(G.C2_3308, NM(203), SITE(39196))}; invoke(t63884, NM(341), SITE(39197), t63885, uint32_t(6)); }); });
return undefined;
}
// on13 104980
Value f3872(Value s2_32953, Value o_32954, Value P14_32936, double S03_32938, double step4_32943, Value at14_32937) { Globals& G = *now_; 
Value i_32955 = ({ const Value t64382[] = {Value(0.0), ({ const Value t64383[] = {Value((num(lengthOf(P14_32936, SITE(39355))) - 2.0)), ({ const Value t64384[] = {Value(((num(s2_32953) - S03_32938) / step4_32943))}; call(G.floor7_3336, undefined, t64384, uint32_t(1)); })}; call(G.min10_3334, undefined, t64383, uint32_t(2)); })}; call(G.max10_3335, undefined, t64382, uint32_t(2)); }); double u_32956 = ((num(s2_32953) - num(get(element(P14_32936, i_32955), NM(77), SITE(39356)))) / step4_32943); Value a2_32957 = ({ const Value t64385[] = {element(P14_32936, i_32955), Value((-num(o_32954))), get(element(P14_32936, i_32955), NM(200), SITE(39357))}; call(at14_32937, undefined, t64385, uint32_t(3)); }); Value b_32958 = ({ const Value t64386[] = {element(P14_32936, add(i_32955, Value(1.0))), Value((-num(o_32954))), get(element(P14_32936, add(i_32955, Value(1.0))), NM(200), SITE(39358))}; call(at14_32937, undefined, t64386, uint32_t(3)); });
return listed({({ Value t64388 = element(a2_32957, 0.0); add(t64388, Value((({ Value t64387 = element(b_32958, 0.0); (num(t64387) - num(element(a2_32957, 0.0))); }) * u_32956))); }), ({ Value t64390 = element(a2_32957, 1.0); add(t64390, Value((({ Value t64389 = element(b_32958, 1.0); (num(t64389) - num(element(a2_32957, 1.0))); }) * u_32956))); }), ({ Value t64392 = element(a2_32957, 2.0); add(t64392, Value((({ Value t64391 = element(b_32958, 2.0); (num(t64391) - num(element(a2_32957, 2.0))); }) * u_32956))); })});
}
// function 104991
Value w3878(const Call& c) { Globals& G = *now_; (void)c;   const Value t_32971 = c.fn->held_()[0]; const double k_32974 = num(c.fn->held_()[1]); const Value c2_32973 = c.fn->held_()[2];  Value v_32975 = c[0]; Value i_32976 = c[1]; 
return ({ const Value t64412[] = {Value(1.95), Value(({ double t64414 = (num(v_32975) * num(element(t_32971, i_32976))); (t64414 / ({ double t64413 = (k_32974 * num(element(c2_32973, i_32976))); (t64413 + ((1.0 - k_32974) * num(element(t_32971, i_32976)))); })); }))}; call(G.min10_3334, undefined, t64412, uint32_t(2)); });
}
// line8 105197
Value f3899(double s0_33128, Value s1_33129, Value f3_33130, double w_33131, Value c2_33132, bool seen2_33120, Value S03_33115, Value S110_33116, Value flat10_33113) { Globals& G = *now_; if (missing(w_33131)) w_33131 = 0.07; if (missing(c2_33132)) c2_33132 = G.WHITE26_3351; 
if (seen2_33120) {
{ double s2_33133 = Jmax(s0_33128, num(S03_33115));
for (; (s2_33133 < (Jmin(num(s1_33129), num(S110_33116)) - 0.01)); (void)(s2_33133 = (s2_33133 + 5.0))) {
{
double e_33134 = Jmin(Jmin((s2_33133 + 5.0), num(s1_33129)), num(S110_33116)); Value o_33135 = ({ const Value t64662[] = {Value(s2_33133)}; call(f3_33130, undefined, t64662, uint32_t(1)); }); Value q2_33136 = ({ const Value t64663[] = {Value(e_33134)}; call(f3_33130, undefined, t64663, uint32_t(1)); });
if ((equal(o_33135, null) || equal(q2_33136, null))) {
continue;
}
(void)({ const Value t64664[] = {Value(s2_33133), Value(e_33134), Value((num(o_33135) - w_33131)), add(o_33135, Value(w_33131)), c2_33132, Value(0.03), Value(3.0), Value((num(q2_33136) - w_33131)), add(q2_33136, Value(w_33131))}; call(flat10_33113, undefined, t64664, uint32_t(9)); });
}
} }
}
return undefined;
}
// function 107097
Value w3928(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33430 = c.fn->held_()[0]; const double mid5_33432 = num(c.fn->held_()[1]);  Value s2_33439 = c[0]; 
return ({ const bool t65369 = (((({ Value t65361 = get(q2_33430, NM(222), SITE(40014)); less(t65361, Value((num(get(s2_33439, NM(222), SITE(40015))) - 0.35)), 1); }) && ({ Value t65362 = get(q2_33430, NM(223), SITE(40016)); less(t65362, add(get(s2_33439, NM(223), SITE(40017)), Value(0.35)), 0); })) && ({ Value t65363 = get(q2_33430, NM(224), SITE(40018)); less(t65363, Value((num(get(s2_33439, NM(224), SITE(40019))) - 0.5)), 1); })) && ({ Value t65364 = get(q2_33430, NM(225), SITE(40020)); less(t65364, add(get(s2_33439, NM(225), SITE(40021)), Value(0.25)), 0); })); !t65369 ? Value(t65369) : ({ const Value t65365[] = {get(s2_33439, NM(221), SITE(40022)), ({ const Value t65366[] = {Value(mid5_33432), add(get(s2_33439, NM(222), SITE(40023)), Value(0.02)), Value((num(get(s2_33439, NM(223), SITE(40024))) - 0.02))}; call(G.clamp4_222, undefined, t65366, uint32_t(3)); }), Value(({ double t65368 = (num(({ Value t65367 = get(q2_33430, NM(224), SITE(40025)); add(t65367, get(q2_33430, NM(225), SITE(40026))); })) / 2.0); Jmin(t65368, (num(get(s2_33439, NM(225), SITE(40027))) - 0.05)); }))}; call(G.inside8_3408, undefined, t65365, uint32_t(3)); }); });
}
// function 107553
Value w3967(const Call& c) { (void)c;     Value q2_33634 = c[0]; 
return Value((Jround((num(element(q2_33634, 1.0)) * 20.0)) / 20.0));
}
// function 107584
Value w3977(const Call& c) { (void)c;   const Value z_33662 = c.fn->held_()[0]; const double ha_33673 = num(c.fn->held_()[1]); const double hb_33674 = num(c.fn->held_()[2]); const Value a2_33671 = c.fn->held_()[3]; const Value b_33672 = c.fn->held_()[4];  Value v_33685 = c[0]; 
return listed({element(v_33685, 0.0), element(v_33685, 1.0), add(z_33662, f3975(element(v_33685, 0.0), ha_33673, hb_33674, a2_33671, b_33672))});
}
// land 108137
Value f4075(Value x_34236, Value b_34237, Value swim2_34182, Value sc_34177, Value out10_34179, Value X_34202, Value ex_34208, Value eb_34209, Value Z6_34203, Value i_34178, Value sg_34185, double cs2_34194, double sn_34195) { 
if (!equal(swim2_34182, ({ 0.0; undefined; }))) {
return swim2_34182;
}
return ({ const Value t66692 = sc_34177; ({ const Value t66693[] = {out10_34179, ({ Value t66694 = add(X_34202, Value((num(element(ex_34208, 0.0)) * num(x_34236)))); add(t66694, Value((num(element(eb_34209, 0.0)) * num(b_34237)))); }), ({ Value t66695 = add(Z6_34203, Value((num(element(ex_34208, 1.0)) * num(x_34236)))); add(t66695, Value((num(element(eb_34209, 1.0)) * num(b_34237)))); }), ({ Value t66696 = get(i_34178, NM(83), SITE(41233)); add(t66696, Value(f4073(x_34236, b_34237, sg_34185, cs2_34194, sn_34195))); })}; invoke(t66692, NM(423), SITE(41234), t66693, uint32_t(4)); }); });
}
// col 108181
Value f4086(Value x_34304, Value cols_34293, Value sc_34283, Value M7_34292, Value sg_34291, Value out10_34285) { 
double k_34305 = Jround((num(x_34304) * 50.0));
Value p_34306 = ({ const Value t66739 = cols_34293; ({ const Value t66740[] = {Value(k_34305)}; invoke(t66739, NM(176), SITE(41280), t66740, uint32_t(1)); }); });
if (!truthy(p_34306)) {
(void)({ const Value t66741 = cols_34293; ({ const Value t66742[] = {Value(k_34305), (p_34306 = ({ const Value t66743 = sc_34283; ({ const Value t66744[] = {Value((num(M7_34292) - (num(sg_34291) * num(x_34304)))), out10_34285}; invoke(t66743, NM(173), SITE(41281), t66744, uint32_t(2)); }); }))}; invoke(t66741, NM(179), SITE(41282), t66742, uint32_t(2)); }); });
}
return p_34306;
}
// aside3 109055
Value f4141(Value c2_34660, Value V3_34661, Value F6_34662, Value week2_34663) { Globals& G = *now_; 
Value key7_34664 = add(F6_34662, week2_34663);
Value l_34665 = ({ const Value t67422 = G.kept9_3489; ({ const Value t67423[] = {key7_34664}; invoke(t67422, NM(176), SITE(41789), t67423, uint32_t(1)); }); });
if (!truthy(l_34665)) {
{
if (less(get(G.kept9_3489, NM(177), SITE(41790)), Value(6.0), 1)) {
(void)({ const Value t67424 = G.kept9_3489; invoke(t67424, NM(178), SITE(41791), nullptr, uint32_t(0)); });
}
(void)(l_34665 = Value(array()));
for (Walk t67425(f4130(made(SHAPE(612), {F6_34662}), week2_34663)); t67425.next();) { Value q2_34666 = t67425.now();
{
Value K_34667 = ({ const Value t67426[] = {Value(std::floor(({ Value t67427 = add(get(q2_34666, NM(83), SITE(41792)), Value(5.0)); (num(t67427) / G.G10_3306); }))), Value((-1.0)), made(SHAPE(613), {Value(0.0)})}; construct(G.Kit_3316, t67426, uint32_t(3)); });
(void)({ const Value t67428 = q2_34666; ({ const Value t67429[] = {K_34667, q2_34666}; invoke(t67428, NM(448), SITE(41793), t67429, uint32_t(2)); }); });
(void)({ const Value t67430 = get(K_34667, NM(181), SITE(41794)); ({ const Value t67431[] = {Value(function(w4142, "", 2, {}, 2))}; invoke(t67430, NM(21), SITE(41795), t67431, uint32_t(1)); }); });
(void)({ const Value t67432 = l_34665; ({ const Value t67433[] = {made(SHAPE(614), {get(q2_34666, NM(83), SITE(41796)), get(q2_34666, NM(217), SITE(41797)), ({ const Value t67434 = get(K_34667, NM(181), SITE(41798)); ({ const Value t67435[] = {Value(function(w4143, "", 2, {}, 2))}; invoke(t67434, NM(67), SITE(41799), t67435, uint32_t(1)); }); })})}; invoke(t67432, NM(2), SITE(41800), t67433, uint32_t(1)); }); });
}
}
(void)({ const Value t67436 = l_34665; ({ const Value t67437[] = {Value(function(w4144, "", 2, {}, 2))}; invoke(t67436, NM(67), SITE(41801), t67437, uint32_t(1)); }); });
(void)({ const Value t67438 = G.kept9_3489; ({ const Value t67439[] = {key7_34664, l_34665}; invoke(t67438, NM(179), SITE(41802), t67439, uint32_t(2)); }); });
}
}
for (Walk t67440(l_34665); t67440.next();) { Value q2_34674 = t67440.now();
{
Value x02_34675 = ({ const Value t67441 = V3_34661; ({ const Value t67442[] = {get(q2_34674, NM(83), SITE(41803))}; invoke(t67441, NM(83), SITE(41804), t67442, uint32_t(1)); }); });
if ((less(x02_34675, add(get(V3_34661, NM(300), SITE(41805)), Value(20.0)), 1) || less(x02_34675, Value(({ Value t67443 = get(V3_34661, NM(12), SITE(41806)); (num(t67443) - (9.0 * num(get(V3_34661, NM(235), SITE(41807))))); })), 0))) {
continue;
}

Value col_34679 = TX(2);
for (Walk t67444(get(q2_34674, NM(181), SITE(41808))); t67444.next();) { Value f3_34685 = t67444.now();
{
Value p_34686 = get(f3_34685, NM(221), SITE(41809)); Value k_34687 = ({ const Value t67445 = V3_34661; ({ const Value t67446[] = {get(f3_34685, NM(128), SITE(41810)), Value((less(get(q2_34674, NM(217), SITE(41811)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t67445, NM(284), SITE(41812), t67446, uint32_t(2)); }); });
if (!equal(k_34687, col_34679)) {
{
if (truthy(col_34679)) {
(void)({ const Value t67447 = c2_34660; invoke(t67447, NM(161), SITE(41813), nullptr, uint32_t(0)); });
}
(void)({ const Value t67448 = (col_34679 = k_34687); set(c2_34660, NM(25), t67448, SITE(41814)); t67448; });
(void)({ const Value t67449 = c2_34660; invoke(t67449, NM(159), SITE(41815), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_34685, NM(112), SITE(41816)))) {
{
double r_34688 = ({ double t67452 = ({ double t67451 = (({ Value t67450 = element(element(p_34686, 1.0), 0.0); (num(t67450) - num(element(element(p_34686, 0.0), 0.0))); }) / 2.0); (t67451 * num(get(V3_34661, NM(235), SITE(41817)))); }); (t67452 * f4145(get(f3_34685, NM(217), SITE(41818)))); }); Value x_34689 = ({ double t67454 = (num(({ Value t67453 = element(element(p_34686, 0.0), 0.0); add(t67453, element(element(p_34686, 1.0), 0.0)); })) / 2.0); f4147(Value(t67454), get(f3_34685, NM(217), SITE(41819)), V3_34661, q2_34674); }); double y_34690 = ({ double t67456 = (num(({ Value t67455 = element(element(p_34686, 0.0), 1.0); add(t67455, element(element(p_34686, 2.0), 1.0)); })) / 2.0); f4146(Value(t67456), get(f3_34685, NM(217), SITE(41820)), V3_34661); });
(void)({ const Value t67457 = c2_34660; ({ const Value t67458[] = {add(x_34689, Value(r_34688)), Value(y_34690)}; invoke(t67457, NM(166), SITE(41821), t67458, uint32_t(2)); }); });
(void)({ const Value t67459 = c2_34660; ({ const Value t67460[] = {x_34689, Value(y_34690), Value(r_34688), Value(0.0), Value((M_PI * 2.0))}; invoke(t67459, NM(175), SITE(41822), t67460, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t67461 = p_34686; ({ const Value t67462[] = {Value(function(w4148, "", 2, {c2_34660, V3_34661, q2_34674}, 2))}; invoke(t67461, NM(21), SITE(41823), t67462, uint32_t(1)); }); });
(void)({ const Value t67463 = c2_34660; invoke(t67463, NM(164), SITE(41824), nullptr, uint32_t(0)); });
}
}
if (truthy(col_34679)) {
(void)({ const Value t67464 = c2_34660; invoke(t67464, NM(161), SITE(41825), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// pt 109973
Value f4243(double t_35267, Value a2_35261, Value b_35262, Value sag_35263) { 
return listed({({ Value t68632 = element(a2_35261, 0.0); add(t68632, Value((({ Value t68631 = element(b_35262, 0.0); (num(t68631) - num(element(a2_35261, 0.0))); }) * t_35267))); }), Value(({ Value t68635 = ({ Value t68634 = element(a2_35261, 1.0); add(t68634, Value((({ Value t68633 = element(b_35262, 1.0); (num(t68633) - num(element(a2_35261, 1.0))); }) * t_35267))); }); (num(t68635) - (((4.0 * num(sag_35263)) * t_35267) * (1.0 - t_35267))); })), ({ Value t68637 = element(a2_35261, 2.0); add(t68637, Value((({ Value t68636 = element(b_35262, 2.0); (num(t68636) - num(element(a2_35261, 2.0))); }) * t_35267))); })});
}
// arches2 110047
Value f4249(Value sc_35321, Value L3_35322, Value at14_35323, Value out10_35324, Value q2_35325, Value V3_35326) { Globals& G = *now_; 
Value w_35327 = get(sc_35321, NM(4), SITE(42592)); double G16_35328 = 9.0; Value H6_35329 = get(G.METRO_339, NM(428), SITE(42593)); Value S03_35330 = get(out10_35324, NM(77), SITE(42594)); Value S110_35331 = add(S03_35330, get(out10_35324, NM(58), SITE(42595))); Value list5_35332 = get(out10_35324, NM(74), SITE(42596)); double i0_35333 = std::ceil(((num(get(q2_35325, NM(95), SITE(42597))) / G16_35328) - 0.5)); double i1_35334 = (std::floor(((num(get(q2_35325, NM(96), SITE(42598))) / G16_35328) - 0.5)) + 1.0); Value F6_35336 = Value(function(w4251, "F6", 1, {}, 2)); Value B12_35337 = Value(function(w4252, "B12", 1, {F6_35336}, 2));

double x02_35339 = Jmax(num(S03_35330), (i0_35333 * G16_35328)); double x12_35340 = Jmin(num(S110_35331), (i1_35334 * G16_35328));
if (((x12_35340 - x02_35339) < 0.5)) {
return undefined;
}
Value P14_35341 = ({ const Value t68702[] = {sc_35321, out10_35324, Value(x02_35339), Value(x12_35340)}; call(G.cuts_3553, undefined, t68702, uint32_t(4)); });
{ double e_35359 = 0.0;
for (; ({ double t68704 = (e_35359 + 1.0); less(Value(t68704), lengthOf(P14_35341, SITE(42599)), 0); }); (e_35359 = (e_35359 + 1.0))) {
{
Value a2_35360 = element(P14_35341, e_35359); Value b_35361 = element(P14_35341, (e_35359 + 1.0));
(void)({ Value t68705 = G.LEDGE_3546; f4253(a2_35360, b_35361, t68705, F6_35336, Value((num(H6_35329) - 0.5)), 0.3, H6_35329, 0.3, L3_35322, at14_35323); });
(void)({ Value t68707 = ({ const Value t68706[] = {G.LEDGE_3546, Value(0.55)}; call(G.sh_3551, undefined, t68706, uint32_t(2)); }); double t68708 = (num(H6_35329) - 0.5); f4253(a2_35360, b_35361, t68707, F6_35336, Value(t68708), (-0.1), Value((num(H6_35329) - 0.5)), 0.3, L3_35322, at14_35323); });
(void)({ Value t68709 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t68710 = add(H6_35329, Value(0.02)); Value t68711 = add(H6_35329, Value(0.02)); f4253(a2_35360, b_35361, t68709, F6_35336, t68710, 0.3, t68711, (-G.WIDE11_3542), L3_35322, at14_35323); });
(void)({ Value t68713 = ({ const Value t68712[] = {G.LEDGE_3546, Value(0.7)}; call(G.sh_3551, undefined, t68712, uint32_t(2)); }); f4253(a2_35360, b_35361, t68713, B12_35337, H6_35329, 0.0, add(H6_35329, Value(1.1)), 0.0, L3_35322, at14_35323); });
(void)({ Value t68715 = ({ const Value t68714[] = {G.BRICK2_3545, Value(0.7)}; call(G.sh_3551, undefined, t68714, uint32_t(2)); }); f4253(a2_35360, b_35361, t68715, B12_35337, Value((num(H6_35329) - 1.4)), 0.0, H6_35329, 0.0, L3_35322, at14_35323); });
}
} }
{ double i_35362 = (std::floor((x02_35339 / G16_35328)) - 1.0);
for (; ((i_35362 * G16_35328) < x12_35340); (i_35362 = (i_35362 + 1.0))) {
{
double s2_35363 = f4250(i_35362, i0_35333, i1_35334, list5_35332, G16_35328); double was_35364 = f4250((i_35362 - 1.0), i0_35333, i1_35334, list5_35332, G16_35328); double X_35365 = (i_35362 * G16_35328);
if ((((less(Value(X_35365), S03_35330, 3) && less(Value(X_35365), S110_35331, 0)) && !(s2_35363 == was_35364)) && ((s2_35363 == 2.0) || (was_35364 == 2.0)))) {
{
Value p_35370 = ({ const Value t68717 = sc_35321; ({ const Value t68718[] = {Value(X_35365), out10_35324}; invoke(t68717, NM(173), SITE(42600), t68718, uint32_t(2)); }); });
(void)({ const Value t68719 = L3_35322; ({ const Value t68720[] = {({ const Value t68721[] = {p_35370, Value(f4251(p_35370)), Value((num(get(p_35370, NM(200), SITE(42601))) - 1.5))}; call(at14_35323, undefined, t68721, uint32_t(3)); }), ({ const Value t68722[] = {p_35370, Value(f4252(p_35370, F6_35336)), Value((num(get(p_35370, NM(200), SITE(42602))) - 1.5))}; call(at14_35323, undefined, t68722, uint32_t(3)); }), ({ const Value t68723[] = {p_35370, Value(f4252(p_35370, F6_35336)), add(get(p_35370, NM(200), SITE(42603)), H6_35329)}; call(at14_35323, undefined, t68723, uint32_t(3)); }), ({ const Value t68724[] = {p_35370, Value(f4251(p_35370)), add(get(p_35370, NM(200), SITE(42604)), H6_35329)}; call(at14_35323, undefined, t68724, uint32_t(3)); }), ({ const Value t68725[] = {G.BRICK2_3545, Value(0.78)}; call(G.sh_3551, undefined, t68725, uint32_t(2)); }), Value(3.0)}; invoke(t68719, NM(1626), SITE(42605), t68720, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t68727 = (((less(Value(X_35365), S03_35330, 3) && less(Value(X_35365), S110_35331, 0)) && (s2_35363 == 1.0)) && (was_35364 == 1.0)); !t68727 ? Value(t68727) : ({ const Value t68726[] = {list5_35332, Value(i_35362)}; call(G.pierAt_3053, undefined, t68726, uint32_t(2)); }); }))) {
{
Value p_35371 = ({ const Value t68728 = sc_35321; ({ const Value t68729[] = {Value(X_35365), out10_35324}; invoke(t68728, NM(173), SITE(42606), t68729, uint32_t(2)); }); });
for (Walk t68730(listed({Value((f4251(p_35371) - 0.5)), Value((f4252(p_35371, F6_35336) + 0.5))})); t68730.next();) { Value o_35372 = t68730.now();
(void)({ const Value t68731 = sc_35321; ({ const Value t68732[] = {L3_35322, p_35371, at14_35323, o_35372, Value(1.0), Value((num(H6_35329) - 1.4)), Value(1.0), G.CEMENT2_3548}; invoke(t68731, NM(882), SITE(42607), t68732, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_35365), S03_35330, 3) && less(Value(X_35365), S110_35331, 0)) && (!truthy(s2_35363) || !truthy(was_35364))) && !(s2_35363 == was_35364))) {
{
Value p_35373 = ({ const Value t68733 = sc_35321; ({ const Value t68734[] = {Value(X_35365), out10_35324}; invoke(t68733, NM(173), SITE(42608), t68734, uint32_t(2)); }); });
(void)({ const Value t68735 = L3_35322; ({ const Value t68736[] = {({ const Value t68737[] = {p_35373, Value((f4251(p_35373) + 0.3)), Value((num(add(get(p_35373, NM(200), SITE(42609)), H6_35329)) - 1.4))}; call(at14_35323, undefined, t68737, uint32_t(3)); }), ({ const Value t68738[] = {p_35373, Value(f4252(p_35373, F6_35336)), Value((num(add(get(p_35373, NM(200), SITE(42610)), H6_35329)) - 1.4))}; call(at14_35323, undefined, t68738, uint32_t(3)); }), ({ const Value t68739[] = {p_35373, Value(f4252(p_35373, F6_35336)), add(add(get(p_35373, NM(200), SITE(42611)), H6_35329), Value(1.1))}; call(at14_35323, undefined, t68739, uint32_t(3)); }), ({ const Value t68740[] = {p_35373, Value((f4251(p_35373) + 0.3)), add(add(get(p_35373, NM(200), SITE(42612)), H6_35329), Value(1.1))}; call(at14_35323, undefined, t68740, uint32_t(3)); }), ({ const Value t68741[] = {G.LEDGE_3546, Value(0.8)}; call(G.sh_3551, undefined, t68741, uint32_t(2)); }), Value(3.0)}; invoke(t68735, NM(1626), SITE(42613), t68736, uint32_t(6)); }); });
}
}
double u0_35366 = Jmax(x02_35339, X_35365); double u1_35367 = Jmin(x12_35340, (X_35365 + G16_35328));
if (((u1_35367 - u0_35366) < 0.05)) {
continue;
}
Value a2_35368 = ({ const Value t68742 = sc_35321; ({ const Value t68743[] = {Value(u0_35366), out10_35324}; invoke(t68742, NM(173), SITE(42614), t68743, uint32_t(2)); }); }); Value b_35369 = ({ const Value t68744 = sc_35321; ({ const Value t68745[] = {Value(u1_35367), out10_35324}; invoke(t68744, NM(173), SITE(42615), t68745, uint32_t(2)); }); });
if ((s2_35363 == 1.0)) {
{
(void)({ Value t68747 = ({ const Value t68746[] = {G.GIRDER_3547, Value(0.5)}; call(G.sh_3551, undefined, t68746, uint32_t(2)); }); double t68748 = (num(H6_35329) - 1.4); double t68749 = (num(H6_35329) - 1.4); f4253(a2_35368, b_35369, t68747, F6_35336, Value(t68748), 0.0, Value(t68749), (-G.WIDE11_3542), L3_35322, at14_35323); });
}
} else {
if ((s2_35363 == 2.0)) {
(void)({ Value t68751 = ({ const Value t68750[] = {G.BRICK2_3545, Value(0.7)}; call(G.sh_3551, undefined, t68750, uint32_t(2)); }); f4253(a2_35368, b_35369, t68751, B12_35337, Value((-1.5)), 0.0, Value((num(H6_35329) - 1.4)), 0.0, L3_35322, at14_35323); });
}
}
}
} }
double T4_35342 = 36.0;
{ double X_35375 = (std::ceil(((num(S03_35330) - 0.000001) / T4_35342)) * T4_35342);
for (; less(Value(X_35375), S110_35331, 0); (void)(X_35375 = (X_35375 + T4_35342))) {
{
if (!f4254(X_35375, i0_35333, G16_35328, i1_35334)) {
continue;
}
Value p_35376 = ({ const Value t68753 = sc_35321; ({ const Value t68754[] = {Value(X_35375), out10_35324}; invoke(t68753, NM(173), SITE(42616), t68754, uint32_t(2)); }); }); Value y_35377 = H6_35329;
(void)({ const Value t68755 = sc_35321; ({ const Value t68756[] = {L3_35322, p_35376, at14_35323, Value((f4251(p_35376) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3550, y_35377}; invoke(t68755, NM(882), SITE(42617), t68756, uint32_t(9)); }); });
(void)({ const Value t68757 = sc_35321; ({ const Value t68758[] = {L3_35322, p_35376, at14_35323, Value((f4252(p_35376, F6_35336) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3550, y_35377}; invoke(t68757, NM(882), SITE(42618), t68758, uint32_t(9)); }); });
(void)({ const Value t68759 = sc_35321; ({ const Value t68760[] = {L3_35322, p_35376, at14_35323, Value(({ double t68761 = f4251(p_35376); (t68761 - (G.WIDE11_3542 / 2.0)); })), Value((G.WIDE11_3542 - 0.6)), Value(0.22), Value(0.16), G.STEEL7_3550, add(y_35377, Value(6.7))}; invoke(t68759, NM(882), SITE(42619), t68760, uint32_t(9)); }); });
if (f4254((X_35375 + T4_35342), i0_35333, G16_35328, i1_35334)) {
{
Value n3_35378 = ({ const Value t68762 = sc_35321; ({ const Value t68763[] = {Value((X_35375 + T4_35342)), out10_35324}; invoke(t68762, NM(173), SITE(42620), t68763, uint32_t(2)); }); });
for (Walk t68764(G.TRACK3_3543); t68764.next();) { Value k_35379 = t68764.now();
for (Walk t68765(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t68765.next();) { const Value t68766 = listOf(t68765.now()); Value h5_35380 = element(t68766, 0.0); Value sag_35381 = element(t68766, 1.0);
(void)({ Value t68769 = ({ const Value t68767[] = {sc_35321, out10_35324, Value(X_35375), Value((f4251(p_35376) - num(k_35379))), add(add(get(p_35376, NM(200), SITE(42621)), y_35377), h5_35380)}; call(G.place5_3540, undefined, t68767, uint32_t(5)); }); f4242(V3_35326, t68769, ({ const Value t68768[] = {sc_35321, out10_35324, Value((X_35375 + T4_35342)), Value((f4251(n3_35378) - num(k_35379))), add(add(get(n3_35378, NM(200), SITE(42622)), y_35377), h5_35380)}; call(G.place5_3540, undefined, t68768, uint32_t(5)); }), sag_35381, 4.0); });
}
}
}
}
}
} }
{ double X_35382 = (std::ceil((num(S03_35330) / 50.0)) * 50.0);
for (; less(Value(X_35382), S110_35331, 0); (void)(X_35382 = (X_35382 + 50.0))) {
if ((({ double t68771 = (X_35382 + 50.0); less(Value(t68771), get(q2_35325, NM(95), SITE(42623)), 1); }) && ({ double t68772 = X_35382; less(Value(t68772), get(q2_35325, NM(96), SITE(42624)), 0); }))) {
(void)({ const Value t68773 = get(out10_35324, NM(440), SITE(42625)); ({ const Value t68774[] = {made(SHAPE(623), {TX(1966), Value(X_35382), Value(X_35382), Value((-1.0)), Value(1.0), made(SHAPE(360), {Value(47.0), Value(function(w4255, "draw", 1, {}, 2))})})}; invoke(t68773, NM(2), SITE(42626), t68774, uint32_t(1)); }); });
}
} }
Value h4_35344 = Value(array()); Value lat2_35345 = Value(array());
{ Value X_35384 = S03_35330;
for (; ({ Value t68777 = X_35384; less(t68777, add(S110_35331, Value(0.1)), 2); }); (void)(X_35384 = ({ Value t68775 = X_35384; add(t68775, Value(G.PACE3_3544)); }))) {
{
Value p_35385 = ({ const Value t68778 = sc_35321; ({ const Value t68779[] = {X_35384, out10_35324}; invoke(t68778, NM(173), SITE(42627), t68779, uint32_t(2)); }); });
(void)({ const Value t68780 = h4_35344; ({ const Value t68781[] = {add(add(get(p_35385, NM(200), SITE(42628)), H6_35329), Value(0.3))}; invoke(t68780, NM(2), SITE(42629), t68781, uint32_t(1)); }); });
(void)({ const Value t68782 = lat2_35345; ({ const Value t68783[] = {Value(f4251(p_35385))}; invoke(t68782, NM(2), SITE(42630), t68783, uint32_t(1)); }); });
}
} }
(void)({ const Value t68784 = get(out10_35324, NM(440), SITE(42631)); ({ const Value t68785[] = {made(SHAPE(624), {TX(2207), S03_35330, Value(true), Value(true), made(SHAPE(625), {Value(true), Value(true), add(TX(1393), get(q2_35325, NM(95), SITE(42632))), get(q2_35325, NM(95), SITE(42633)), get(q2_35325, NM(96), SITE(42634)), Value((i0_35333 * G16_35328)), Value((i1_35334 * G16_35328)), G.TRACK3_3543, h4_35344, lat2_35345})})}; invoke(t68784, NM(2), SITE(42635), t68785, uint32_t(1)); }); });
return undefined;
}
// Y 110244
Value f4283(double i2_35549, double j_35550, Value l_35510, Value N8_35542) { 
return ({ Value t69016 = get(element(l_35510, i2_35549), NM(188), SITE(42781)); add(t69016, Value(({ double t69015 = (({ Value t69014 = get(element(l_35510, i2_35549), NM(182), SITE(42782)); (num(t69014) - num(get(element(l_35510, i2_35549), NM(188), SITE(42783)))); }) * j_35550); (t69015 / (num(N8_35542) - 1.0)); }))); });
}
// face4 113380
Value w4442(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_36363 = c.fn->held_()[0]; const Value E2_36100 = c.fn->held_()[1]; const Value len2_36112 = c.fn->held_()[2]; const Value big3_36103 = c.fn->held_()[3]; const Value side7_36099 = c.fn->held_()[4]; Box* trim_36102 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value bay4_36348 = c.fn->held_()[6]; const Value Hd_36130 = c.fn->held_()[7]; const double zH_36132 = num(c.fn->held_()[8]); const Value uH_36137 = c.fn->held_()[9]; const Value put6_36151 = c.fn->held_()[10]; const Value pz_36360 = c.fn->held_()[11]; const Value py2_36361 = c.fn->held_()[12]; const Value V3_36150 = c.fn->held_()[13]; const double tw_36116 = num(c.fn->held_()[14]); const double kE_36118 = num(c.fn->held_()[15]); const double S37_36106 = num(c.fn->held_()[16]); const double sideY_36115 = num(c.fn->held_()[17]); const double th2_36117 = num(c.fn->held_()[18]); const double TT_36108 = num(c.fn->held_()[19]); const double kS_36114 = num(c.fn->held_()[20]);  Value a2_36436 = c[0]; Value b_36437 = c[1]; Value c__36438 = c[2]; Value d_36439 = c[3]; Value na_36440 = c[4]; Value nb_36441 = c[5]; Value nc_36442 = c[6]; Value nd_36443 = c[7]; Value sx_36444 = c[8]; 
Value N8_36445 = ({ const Value t70745[] = {listed({({ Value t70748 = ({ Value t70747 = ({ Value t70746 = element(na_36440, 0.0); add(t70746, element(nb_36441, 0.0)); }); add(t70747, element(nc_36442, 0.0)); }); add(t70748, element(nd_36443, 0.0)); }), ({ Value t70751 = ({ Value t70750 = ({ Value t70749 = element(na_36440, 1.0); add(t70749, element(nb_36441, 1.0)); }); add(t70750, element(nc_36442, 1.0)); }); add(t70751, element(nd_36443, 1.0)); }), ({ Value t70754 = ({ Value t70753 = ({ Value t70752 = element(na_36440, 2.0); add(t70752, element(nb_36441, 2.0)); }); add(t70753, element(nc_36442, 2.0)); }); add(t70754, element(nd_36443, 2.0)); })})}; call(G.norm2_3622, undefined, t70745, uint32_t(1)); }); double s2_36446 = std::fabs(num(element(N8_36445, 0.0))); double back6_36447 = (-num(element(N8_36445, 2.0))); Value fore2_36448 = element(N8_36445, 2.0); double y_36449 = (num(({ Value t70757 = ({ Value t70756 = ({ Value t70755 = element(a2_36436, 1.0); add(t70755, element(b_36437, 1.0)); }); add(t70756, element(c__36438, 1.0)); }); add(t70757, element(d_36439, 1.0)); })) / 4.0); Value free4_36450 = ({ const Value t70760 = ({ const Value t70758 = lengthOf(open11_36363, SITE(43751)); !truthy(t70758) ? t70758 : Value((s2_36446 > 0.35)); }); !truthy(t70760) ? t70760 : f4440((num(({ Value t70759 = element(a2_36436, 2.0); add(t70759, element(c__36438, 2.0)); })) / 2.0), y_36449, open11_36363); });
double k_36451 = 0.0; Value f3_36452 = undefined; double mode_36453 = 0.0;
double zm_36454 = (num(({ Value t70761 = element(a2_36436, 2.0); add(t70761, element(c__36438, 2.0)); })) / 2.0); Value g_36455 = get(E2_36100, NM(1782), SITE(43752)); double turn5_36456 = (truthy(({ const Value t70775 = ({ const Value t70774 = ({ const Value t70773 = ({ const Value t70772 = ({ const Value t70771 = g_36455; !truthy(t70771) ? t70771 : Value(less(Value(zm_36454), element(({ const Value t70769 = get(g_36455, NM(53), SITE(43756)); ({ const Value t70770[] = {Value((-1.0))}; invoke(t70769, NM(53), SITE(43757), t70770, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t70772) ? t70772 : Value(less(Value(y_36449), element(get(g_36455, NM(8), SITE(43758)), 0.0), 1)); }); !truthy(t70773) ? t70773 : Value(less(Value(y_36449), element(get(g_36455, NM(8), SITE(43759)), 1.0), 0)); }); !truthy(t70774) ? t70774 : Value(less(element(N8_36445, 1.0), Value(0.92), 0)); }); !truthy(t70775) ? t70775 : Value(less(fore2_36448, Value(0.5), 0)); })) ? ((({ double t70768 = std::fabs(({ Value t70766 = ({ const Value t70762[] = {get(g_36455, NM(53), SITE(43753)), Value(({ Value t70763 = element(a2_36436, 2.0); Jmax(num(t70763), num(element(c__36438, 2.0))); }))}; call(G.line4_3621, undefined, t70762, uint32_t(2)); }); (num(t70766) - num(({ const Value t70764[] = {get(g_36455, NM(53), SITE(43754)), Value(({ Value t70765 = element(a2_36436, 2.0); Jmin(num(t70765), num(element(c__36438, 2.0))); }))}; call(G.line4_3621, undefined, t70764, uint32_t(2)); }))); })); (t70768 > (std::fabs(({ Value t70767 = element(a2_36436, 2.0); (num(t70767) - num(element(c__36438, 2.0))); })) * 0.85)); }) || less(Value(zm_36454), element(element(get(g_36455, NM(53), SITE(43755)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(turn5_36456)) {
{
(void)(f3_36452 = ((turn5_36456 == 1.0) ? Value(function(w4443, "", 1, {Value(tw_36116), Value(kE_36118), Value(S37_36106), Value(sideY_36115), Value(th2_36117), Value(TT_36108)}, 2)) : Value(function(w4444, "", 1, {Value(kS_36114), Value(S37_36106), Value(sideY_36115), Value(TT_36108)}, 2))));
(void)(mode_36453 = ((turn5_36456 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t70776 = free4_36450; !truthy(t70776) ? t70776 : Value((s2_36446 > Jmax(back6_36447, num(fore2_36448)))); }))) {
{
(void)(k_36451 = (({ Value t70777 = get(free4_36450, NM(7), SITE(43760)); less(t70777, Value((num(len2_36112) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_36452 = Value(function(w4445, "f3", 0, {}, 2)));
}
} else {
if ((((s2_36446 > Jmax(back6_36447, num(fore2_36448))) && (s2_36446 > (truthy(({ const Value t70778 = big3_36103; !truthy(t70778) ? t70778 : lengthOf(open11_36363, SITE(43761)); })) ? 0.62 : 0.35))) && !f4438((num(({ Value t70779 = element(a2_36436, 2.0); add(t70779, element(c__36438, 2.0)); })) / 2.0), y_36449, pz_36360, py2_36361))) {
(void)(f3_36452 = Value(function(w4446, "f3", 1, {Value(kS_36114), Value(S37_36106), Value(sideY_36115), Value(TT_36108)}, 2)));
} else {
if (less(Value(back6_36447), (less(Value(y_36449), add(({ const Value t70781 = get(E2_36100, NM(655), SITE(43763)); truthy(t70781) ? t70781 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t70780 = get(E2_36100, NM(639), SITE(43762)); truthy(t70780) ? t70780 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_36452 = Value(function(w4447, "f3", 1, {Value(tw_36116), Value(kE_36118), Value(S37_36106), Value(sideY_36115), Value(th2_36117), Value(TT_36108)}, 2)));
(void)(mode_36453 = 1.0);
}
} else {
if ((less(fore2_36448, Value((less(Value(y_36449), add(({ const Value t70782 = get(E2_36100, NM(655), SITE(43764)); truthy(t70782) ? t70782 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_36448, Value((num(element(N8_36445, 1.0)) * 0.9)), 1) || less(Value(y_36449), add(({ const Value t70783 = get(E2_36100, NM(655), SITE(43765)); truthy(t70783) ? t70783 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_36452 = Value(function(w4448, "f3", 1, {Value(tw_36116), Value(kE_36118), Value(S37_36106), Value(sideY_36115), Value(th2_36117), Value(TT_36108)}, 2)));
(void)(mode_36453 = 2.0);
}
} else {
{
(void)(k_36451 = (truthy(({ const Value t70790 = ({ const Value t70788 = get(side7_36099, NM(276), SITE(43768)); !truthy(t70788) ? t70788 : Value((y_36449 < (num(({ const Value t70787 = get(E2_36100, NM(655), SITE(43769)); truthy(t70787) ? t70787 : Value(90.0); })) * 0.62))); }); truthy(t70790) ? t70790 : Value(less(Value(y_36449), ({ const Value t70789 = get(E2_36100, NM(268), SITE(43770)); truthy(t70789) ? t70789 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t70786 = trim_36102->v; !truthy(t70786) ? t70786 : Value(less(Value(y_36449), ({ const Value t70785 = ({ const Value t70784 = get(E2_36100, NM(497), SITE(43766)); truthy(t70784) ? t70784 : get(E2_36100, NM(655), SITE(43767)); }); truthy(t70785) ? t70785 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_36452 = Value(function(w4449, "f3", 0, {}, 2)));
if (truthy(({ const Value t70796 = ({ const Value t70793 = bay4_36348; !truthy(t70793) ? t70793 : Value(({ double t70792 = (num(({ Value t70791 = element(a2_36436, 2.0); add(t70791, element(c__36438, 2.0)); })) / 2.0); (t70792 > (num(element(bay4_36348, 0.0)) - 2.0)); })); }); !truthy(t70796) ? t70796 : Value(({ double t70795 = (num(({ Value t70794 = element(a2_36436, 2.0); add(t70794, element(c__36438, 2.0)); })) / 2.0); less(Value(t70795), element(bay4_36348, 1.0), 0); })); }))) {
(void)(k_36451 = 4.0);
}
if (truthy(({ const Value t70801 = ({ const Value t70797 = Hd_36130; !truthy(t70797) ? t70797 : Value((k_36451 < 3.0)); }); !truthy(t70801) ? t70801 : Value((({ Value t70798 = element(a2_36436, 2.0); Value t70799 = element(b_36437, 2.0); Value t70800 = element(c__36438, 2.0); Jmin(Jmin(Jmin(num(t70798), num(t70799)), num(t70800)), num(element(d_36439, 2.0))); }) > (zH_36132 - 4.0))); }))) {
{
(void)(k_36451 = (truthy(({ const Value t70804 = trim_36102->v; !truthy(t70804) ? t70804 : Value(less(Value(y_36449), (truthy(({ const Value t70803 = get(get(E2_36100, NM(1279), SITE(43774)), NM(497), SITE(43775)); !truthy(t70803) ? t70803 : Value(less(element(N8_36445, 1.0), Value(0.45), 1)); })) ? get(get(E2_36100, NM(1279), SITE(43771)), NM(497), SITE(43772)) : ({ const Value t70802 = get(E2_36100, NM(497), SITE(43773)); truthy(t70802) ? t70802 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_36452 = uH_36137);
}
}
}
}
}
}
}
}
(void)({ sx_36444; undefined; });
Value T4_36457 = listed({listed({a2_36436, na_36440}), listed({b_36437, nb_36441}), listed({c__36438, nc_36442}), listed({a2_36436, na_36440}), listed({c__36438, nc_36442}), listed({d_36439, nd_36443})});
for (Walk t70805((less(sx_36444, Value(0.0), 1) ? T4_36457 : ({ const Value t70807 = T4_36457; invoke(t70807, NM(201), SITE(43776), nullptr, uint32_t(0)); }))); t70805.next();) { const Value t70806 = listOf(t70805.now()); Value p_36463 = element(t70806, 0.0); Value q2_36464 = element(t70806, 1.0);
(void)({ Value t70809 = ({ const Value t70808[] = {p_36463}; call(f3_36452, undefined, t70808, uint32_t(1)); }); double t70810 = k_36451; f4422(p_36463, t70809, Value(t70810), Value(mode_36453), q2_36464, V3_36150, len2_36112); });
}
return undefined;
}
// function 113715
Value w4514(const Call& c) { (void)c;   const Value roof4_36347 = c.fn->held_()[0]; const double H6_36861 = num(c.fn->held_()[1]); Box* run9_36862 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top2_36848 = c.fn->held_()[3]; const double dz_36852 = num(c.fn->held_()[4]); Box* best2_36863 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end_36864 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_36871 = c[0]; Value i_36872 = c[1]; 
(void)(run9_36862->v = (truthy(({ const Value t71059 = ({ const Value t71058 = t_36871; !truthy(t71058) ? t71058 : Value(less(t_36871, add(roof4_36347, Value(((H6_36861 - num(roof4_36347)) * 0.55))), 1)); }); !truthy(t71059) ? t71059 : Value((!truthy(run9_36862->v) || (std::fabs((num(t_36871) - num(element(top2_36848, (num(i_36872) - 1.0))))) < 9.0))); })) ? add(run9_36862->v, Value(dz_36852)) : Value(0.0)));
if (({ Value t71060 = run9_36862->v; less(t71060, best2_36863->v, 1); })) {
{
(void)(best2_36863->v = run9_36862->v);
(void)(end_36864->v = i_36872);
}
}
return undefined;
}
// who2 113959
Value f4554(Value P14_37081, Value x_37082, Value y_37083, Value s2_37084, double a2_37085) { Globals& G = *now_; if (missing(s2_37084)) s2_37084 = Value(1.0); if (missing(a2_37085)) a2_37085 = 0.5; 
if (truthy(get(get(P14_37081, NM(112), SITE(43940)), NM(540), SITE(43941)))) {
return undefined;
}
(void)({ const Value t71163 = P14_37081; ({ const Value t71164[] = {glue({TX(1643), ({ const Value t71165[] = {Value((num(x_37082) - (21.0 * num(s2_37084))))}; call(G.N4_3625, undefined, t71165, uint32_t(1)); }), TX(1), ({ const Value t71166[] = {Value((num(y_37083) - (33.0 * num(s2_37084))))}; call(G.N4_3625, undefined, t71166, uint32_t(1)); }), TX(2526), ({ const Value t71167[] = {Value((num(x_37082) - (21.0 * num(s2_37084))))}; call(G.N4_3625, undefined, t71167, uint32_t(1)); }), TX(1), ({ const Value t71168[] = {Value((num(y_37083) - (17.0 * num(s2_37084))))}; call(G.N4_3625, undefined, t71168, uint32_t(1)); }), TX(197), ({ const Value t71169[] = {Value((num(x_37082) - (10.0 * num(s2_37084))))}; call(G.N4_3625, undefined, t71169, uint32_t(1)); }), TX(1), ({ const Value t71170[] = {Value((num(y_37083) - (15.0 * num(s2_37084))))}; call(G.N4_3625, undefined, t71170, uint32_t(1)); }), TX(197), x_37082, TX(1), ({ const Value t71171[] = {Value((num(y_37083) - (14.0 * num(s2_37084))))}; call(G.N4_3625, undefined, t71171, uint32_t(1)); }), TX(2526), ({ const Value t71172[] = {add(x_37082, Value((10.0 * num(s2_37084))))}; call(G.N4_3625, undefined, t71172, uint32_t(1)); }), TX(1), ({ const Value t71173[] = {Value((num(y_37083) - (15.0 * num(s2_37084))))}; call(G.N4_3625, undefined, t71173, uint32_t(1)); }), TX(197), ({ const Value t71174[] = {add(x_37082, Value((21.0 * num(s2_37084))))}; call(G.N4_3625, undefined, t71174, uint32_t(1)); }), TX(1), ({ const Value t71175[] = {Value((num(y_37083) - (17.0 * num(s2_37084))))}; call(G.N4_3625, undefined, t71175, uint32_t(1)); }), TX(197), ({ const Value t71176[] = {add(x_37082, Value((21.0 * num(s2_37084))))}; call(G.N4_3625, undefined, t71176, uint32_t(1)); }), TX(1), ({ const Value t71177[] = {Value((num(y_37083) - (33.0 * num(s2_37084))))}; call(G.N4_3625, undefined, t71177, uint32_t(1)); }), TX(2503)}), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_37085)}; invoke(t71163, NM(181), SITE(43942), t71164, uint32_t(3)); }); });
(void)({ const Value t71178 = P14_37081; ({ const Value t71179[] = {({ const Value t71180[] = {x_37082, y_37083, Value((8.6 * num(s2_37084))), Value((11.0 * num(s2_37084)))}; call(G.ov_3629, undefined, t71180, uint32_t(4)); }), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_37085)}; invoke(t71178, NM(181), SITE(43943), t71179, uint32_t(3)); }); });
return undefined;
}
// taxi 116084
Value f4587(Value P14_37202) { Globals& G = *now_; 
Value d_37203 = ({ const Value t71612[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t71612, uint32_t(7)); });
(void)({ const Value t71613 = P14_37202; ({ const Value t71614[] = {({ const Value t71615[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx_3628, undefined, t71615, uint32_t(5)); }), TX(2510)}; invoke(t71613, NM(181), SITE(44147), t71614, uint32_t(2)); }); });
(void)({ const Value t71616 = P14_37202; ({ const Value t71617[] = {d_37203, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t71616, NM(181), SITE(44148), t71617, uint32_t(2)); }); });
(void)({ const Value t71618 = P14_37202; ({ const Value t71619[] = {d_37203, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71618, NM(236), SITE(44149), t71619, uint32_t(4)); }); });
(void)({ const Value t71620 = P14_37202; ({ const Value t71621[] = {({ const Value t71622[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx_3628, undefined, t71622, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t71620, NM(181), SITE(44150), t71621, uint32_t(2)); }); });
(void)({ const Value t71623 = P14_37202; ({ const Value t71624[] = {d_37203, Value(0.5), TX(1424), Value(0.6)}; invoke(t71623, NM(183), SITE(44151), t71624, uint32_t(4)); }); });
return undefined;
}
// freight 116166
Value f4591(Value P14_37229, Value k_37230, double x_37231, double y_37232, double m3_37233, Value col_37234, bool front6_37235) { Globals& G = *now_; 
Value c2_37236 = get(P14_37229, NM(128), SITE(44187)); Value o_37237 = get(P14_37229, NM(112), SITE(44188)); Value b_37238 = get(P14_37229, NM(135), SITE(44189));
(void)({ const Value t71725 = c2_37236; invoke(t71725, NM(31), SITE(44190), nullptr, uint32_t(0)); });
(void)({ const Value t71726 = c2_37236; ({ const Value t71727[] = {Value(x_37231), Value(y_37232)}; invoke(t71726, NM(180), SITE(44191), t71727, uint32_t(2)); }); });
(void)({ const Value t71728 = c2_37236; ({ const Value t71729[] = {Value(m3_37233), Value(m3_37233)}; invoke(t71728, NM(155), SITE(44192), t71729, uint32_t(2)); }); });
(void)({ const Value t71730 = made(SHAPE(664), {Value(true)}); set(P14_37229, NM(112), t71730, SITE(44193)); t71730; });
(void)({ const Value t71740 = ({ Obj* t71731 = object(6); copyInto(t71731, b_37238); t71731->put(NM(6), col_37234); t71731->put(NM(127), ({ const Value t71732 = col_37234; ({ const Value t71733[] = {Value(function(w4592, "", 1, {}, 2))}; invoke(t71732, NM(16), SITE(44194), t71733, uint32_t(1)); }); })); t71731->put(NM(203), ({ const Value t71734 = col_37234; ({ const Value t71735[] = {Value(function(w4593, "", 1, {}, 2))}; invoke(t71734, NM(16), SITE(44195), t71735, uint32_t(1)); }); })); t71731->put(NM(271), ({ const Value t71736 = col_37234; ({ const Value t71737[] = {Value(function(w4594, "", 1, {}, 2))}; invoke(t71736, NM(16), SITE(44196), t71737, uint32_t(1)); }); })); t71731->put(NM(239), ({ const Value t71738 = col_37234; ({ const Value t71739[] = {Value(function(w4595, "", 1, {}, 2))}; invoke(t71738, NM(16), SITE(44197), t71739, uint32_t(1)); }); })); Value{t71731}; }); set(P14_37229, NM(135), t71740, SITE(44198)); t71740; });
(void)({ const Value t71741 = element(G.KINDS7_3654, k_37230); const Value t71742 = element(t71741, (front6_37235 ? TX(664) : TX(2535))); ({ const Value t71743[] = {P14_37229}; call(t71742, t71741, t71743, uint32_t(1)); }); });
(void)({ const Value t71744 = o_37237; set(P14_37229, NM(112), t71744, SITE(44199)); t71744; });
(void)({ const Value t71745 = b_37238; set(P14_37229, NM(135), t71745, SITE(44200)); t71745; });
(void)({ const Value t71746 = c2_37236; invoke(t71746, NM(38), SITE(44201), nullptr, uint32_t(0)); });
return undefined;
}
// function 116172
Value w4595(const Call& c) { (void)c;     Value v_37242 = c[0]; 
return Value(((num(v_37242) * 0.22) + 6.0));
}
// stripes2 116901
Value f4603(Value P14_37306, double y02_37307, double y12_37308, double w_37309) { Globals& G = *now_; if (missing(w_37309)) w_37309 = 114.0; 
(void)({ const Value t71921[] = {P14_37306, ({ const Value t71922[] = {Value((-w_37309)), Value(y02_37307), Value(w_37309), Value(y12_37308)}; call(G.bx_3628, undefined, t71922, uint32_t(4)); }), Value(function(w4604, "", 0, {P14_37306, Value(w_37309), Value(y02_37307), Value(y12_37308)}, 2))}; call(G.inside9_3635, undefined, t71921, uint32_t(3)); });
return undefined;
}
// function 131249
Value w4632(const Call& c) { (void)c;   const double top2_37491 = num(c.fn->held_()[0]);  Value v_37492 = c[0]; 
return Value(Jround(num(add(v_37492, Value((Jmax(0.0, top2_37491) * 9.0))))));
}
// function 132152
Value w4660(const Call& c) { Globals& G = *now_; (void)c;   const double X_37603 = num(c.fn->held_()[0]);  Value q2_37609 = c[0]; 
return Value(({ double t72610 = std::fabs((num(get(q2_37609, NM(77), SITE(44617))) - X_37603)); (t72610 < (G.APART_323 + 8.0)); }));
}
// over21 151320
Value f4820(Value s2_38690, Value k_38691) { 
(void)({ const Value t74692 = ({ const Value t74691 = get(s2_38690, NM(1926), SITE(46101)); Value t74690 = get(t74691, NM(1932), SITE(46099)); if (!truthy(t74690)) { t74690 = Value(array()); set(t74691, NM(1932), t74690, SITE(46100)); } t74690; }); ({ const Value t74693[] = {k_38691}; invoke(t74692, NM(2), SITE(46102), t74693, uint32_t(1)); }); });
(void)({ const Value t74694 = null; set(get(s2_38690, NM(1926), SITE(46103)), NM(1929), t74694, SITE(46104)); t74694; });
return undefined;
}
// function 151334
Value w4823(const Call& c) { (void)c;   const Value id_38694 = c.fn->held_()[0];  Value g_38701 = c[0]; 
return Value(!equal(get(g_38701, NM(930), SITE(46141)), id_38694));
}
// function 152472
Value w4933(const Call& c) { (void)c;     Value q2_39015 = c[0]; 
return (equal(q2_39015, TX(2972)) ? listed({TX(2972), TX(2977)}) : listed({q2_39015}));
}
// answer3 152532
Value f4935(Value s2_39023, Value id_39024, Value k_39025, Box* ctx_38985, Value D9_38983, Box* n3_38984) { Globals& G = *now_; 
Value c2_39026 = element(G.SCENES_4584, id_39024); Value x_39027 = f4951(s2_39023, n3_38984, D9_38983); bool was_39028 = !!truthy(get(get(s2_39023, NM(1984), SITE(46999)), NM(48), SITE(47000)));
if ((equal(id_39024, TX(2972)) || equal(id_39024, TX(2977)))) {
(void)({ Value t75593 = get(x_39027, NM(181), SITE(47001)); ({ const double t75592 = (equal(id_39024, TX(2972)) ? 1.0 : 0.0); set(t75593, NM(269), Value(t75592), SITE(47002)); t75592; }); });
}
(void)({ const Value t75594 = k_39025; put(get(x_39027, NM(217), SITE(47003)), id_39024, t75594); t75594; });
(void)({ Value t75596; t75596 = ({ const Value t75597 = c2_39026; const Value t75598 = get(t75597, NM(1977), SITE(47004)); if (t75598.none()) goto L75595; ({ const Value t75599[] = {x_39027, k_39025, D9_38983}; call(t75598, t75597, t75599, uint32_t(3)); }); }); L75595: t75596; });
(void)({ const Value t75600 = D9_38983; ({ const Value t75601[] = {s2_39023, ({ const Value t75602 = c2_39026; ({ const Value t75603[] = {x_39027, k_39025, Value(was_39028)}; invoke(t75602, NM(1913), SITE(47005), t75603, uint32_t(3)); }); })}; invoke(t75600, NM(476), SITE(47006), t75601, uint32_t(2)); }); });
(void)({ const Value t75604 = TX(2); set(get(s2_39023, NM(1984), SITE(47007)), NM(1947), t75604, SITE(47008)); t75604; });
return undefined;
}
Value w4935(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38983 = c.fn->held_()[1]; Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4935(c[0], c[1], c[2], ctx_38985, D9_38983, n3_38984)); }
// function 153255
Value w5015(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39285 = c.fn->held_()[0];  Value i2_39301 = c[0]; 
return Value(({ Value t76360 = get(element(G.CARS4_4615, i2_39301), NM(1948), SITE(47647)); less(t76360, Value(Jmin(3.0, num(add(({ const Value t76359[] = {s2_39285}; call(G.tier_4774, undefined, t76359, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// function 153354
Value w5029(const Call& c) { (void)c;   const Value j_39305 = c.fn->held_()[0];  Value x_39349 = c[0]; 
return Value(!equal(x_39349, j_39305));
}
// recordRun 155170
Value f5135(Value s2_39749, Value e_39750, Value car3_39751, Value me_39752, Value dead2_39753) { Globals& G = *now_; 
({ const Value t78106 = e_39750; const Value t78108 = get(t78106, NM(1450), SITE(49405)); const double t78109 = (num(t78108) - 1.0); set(t78106, NM(1450), Value(t78109), SITE(49406)); t78109; });
if (truthy(dead2_39753)) {
{
(void)({ const Value t78110 = get(e_39750, NM(2039), SITE(49407)); ({ const Value t78111[] = {dead2_39753}; invoke(t78110, NM(2), SITE(49408), t78111, uint32_t(1)); }); });
(void)({ const bool t78112 = true; set(e_39750, NM(1931), Value(t78112), SITE(49409)); t78112; });
}
}
bool good_39754 = (!looseEqual(get(me_39752, NM(2052), SITE(49410)), null) && less(get(me_39752, NM(1471), SITE(49411)), Value(0.0), 3));
if (!truthy(get(e_39750, NM(457), SITE(49412)))) {
{
if ((good_39754 && ({ Value t78113 = get(me_39752, NM(2052), SITE(49413)); less(t78113, get(e_39750, NM(757), SITE(49414)), 0); }))) {
{
(void)({ const Value t78114 = get(me_39752, NM(2052), SITE(49415)); set(e_39750, NM(457), t78114, SITE(49416)); t78114; });
(void)({ const Value t78118 = glue({({ const Value t78115[] = {get(me_39752, NM(2052), SITE(49417)), Value(3.0)}; call(G.sec5_4606, undefined, t78115, uint32_t(2)); }), TX(3422), ({ const Value t78116[] = {get(e_39750, NM(757), SITE(49418)), Value(3.0)}; call(G.sec5_4606, undefined, t78116, uint32_t(2)); }), TX(2762), ((less(get(e_39750, NM(1450), SITE(49420)), Value(0.0), 1) && !truthy(dead2_39753)) ? glue({TX(3423), ({ const Value t78117[] = {Value((num(get(me_39752, NM(2052), SITE(49419))) * 1.01)), Value(3.0)}; call(G.sec5_4606, undefined, t78117, uint32_t(2)); }), TX(3424)}) : TX(3425))}); set(e_39750, NM(2133), t78118, SITE(49421)); t78118; });
}
} else {
(void)({ const Value t78123 = (looseEqual(get(me_39752, NM(2052), SITE(49427)), null) ? TX(3339) : (less(get(me_39752, NM(1471), SITE(49426)), Value(0.0), 0) ? glue({({ const Value t78119[] = {get(me_39752, NM(2052), SITE(49422)), Value(3.0)}; call(G.sec5_4606, undefined, t78119, uint32_t(2)); }), TX(3426), ({ const Value t78120[] = {get(e_39750, NM(757), SITE(49423)), Value(3.0)}; call(G.sec5_4606, undefined, t78120, uint32_t(2)); }), TX(2801)}) : glue({({ const Value t78121[] = {get(me_39752, NM(2052), SITE(49424)), Value(3.0)}; call(G.sec5_4606, undefined, t78121, uint32_t(2)); }), TX(3422), ({ const Value t78122[] = {get(e_39750, NM(757), SITE(49425)), Value(3.0)}; call(G.sec5_4606, undefined, t78122, uint32_t(2)); }), TX(2801)}))); set(e_39750, NM(2133), t78123, SITE(49428)); t78123; });
}
(void)({ const Value t78124 = ((less(get(e_39750, NM(1450), SITE(49429)), Value(0.0), 1) && !truthy(dead2_39753)) ? TX(3316) : TX(3342)); set(e_39750, NM(1756), t78124, SITE(49430)); t78124; });
if (truthy(({ const Value t78126 = get(e_39750, NM(457), SITE(49431)); !truthy(t78126) ? t78126 : ({ const bool t78125 = less(get(e_39750, NM(1450), SITE(49432)), Value(0.0), 2); t78125 ? Value(t78125) : dead2_39753; }); }))) {
{
(void)({ const Value t78127 = get(e_39750, NM(2039), SITE(49433)); ({ const Value t78128[] = {TX(3427)}; invoke(t78127, NM(2), SITE(49434), t78128, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_39754 && ({ Value t78129 = get(me_39752, NM(2052), SITE(49435)); less(t78129, Value((num(get(e_39750, NM(457), SITE(49436))) * 1.01)), 2); }))) {
{
double et_39755 = ({ Value t78130 = get(e_39750, NM(457), SITE(49437)); Jmin(num(t78130), num(get(me_39752, NM(2052), SITE(49438)))); });
(void)({ Value t78133 = get(s2_39749, NM(1012), SITE(49440)); Value t78134 = glue({get(car3_39751, NM(110), SITE(49441)), TX(2801), get(e_39750, NM(1337), SITE(49442))}); ({ const Value t78132 = made(SHAPE(815), {({ const Value t78131[] = {Value(et_39755)}; call(G.r3_4602, undefined, t78131, uint32_t(1)); }), get(s2_39749, NM(395), SITE(49439))}); put(t78133, t78134, t78132); t78132; }); });
(void)({ const bool t78135 = true; set(e_39750, NM(2123), Value(t78135), SITE(49443)); t78135; });
(void)({ const Value t78136 = TX(3344); set(e_39750, NM(1756), t78136, SITE(49444)); t78136; });
(void)({ const Value t78139 = glue({({ const Value t78137[] = {get(me_39752, NM(2052), SITE(49445)), Value(3.0)}; call(G.sec5_4606, undefined, t78137, uint32_t(2)); }), TX(3428), ({ const Value t78138[] = {Value(et_39755), Value(3.0)}; call(G.sec5_4606, undefined, t78138, uint32_t(2)); }), TX(2801)}); set(e_39750, NM(2133), t78139, SITE(49446)); t78139; });
}
} else {
{
(void)({ const Value t78140 = TX(3342); set(e_39750, NM(1756), t78140, SITE(49447)); t78140; });
(void)({ const Value t78142 = (looseEqual(get(me_39752, NM(2052), SITE(49449)), null) ? TX(3429) : glue({({ const Value t78141[] = {get(me_39752, NM(2052), SITE(49448)), Value(3.0)}; call(G.sec5_4606, undefined, t78141, uint32_t(2)); }), TX(3430)})); set(e_39750, NM(2133), t78142, SITE(49450)); t78142; });
}
}
return undefined;
}
// function 155606
Value w5179(const Call& c) { (void)c;     Value x_39901 = c[0]; Value y_39902 = c[1]; 
return Value(({ double t78936 = f4986(x_39901, undefined, undefined); (t78936 - f4986(y_39902, undefined, undefined)); }));
}
// M7 157210
Value f5304(Value q2_40322, double left_40311) { 
return add(Value(left_40311), q2_40322);
}
// wall4 158847
Value f5447(Value f3_40853, Value p_40815, Value X_40810, Value a0_40828, Value B12_40814) { 
return ({ const Value t81094 = p_40815; ({ const Value t81095[] = {({ const Value t81096[] = {a0_40828}; call(X_40810, undefined, t81096, uint32_t(1)); }), B12_40814, f3_40853}; invoke(t81094, NM(53), SITE(51563), t81095, uint32_t(3)); }); });
}
// function 159059
Value w5476(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40929 = c[0]; 
(void)({ const Value t81494 = p2_40929; ({ const Value t81495[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t81494, NM(315), SITE(51731), t81495, uint32_t(3)); }); });
(void)({ const Value t81496 = p2_40929; ({ const Value t81497[] = {TX(4172), ({ const Value t81498[] = {TX(4173)}; call(dim12_40819, undefined, t81498, uint32_t(1)); })}; invoke(t81496, NM(217), SITE(51732), t81497, uint32_t(2)); }); });
(void)({ const Value t81499 = p2_40929; ({ const Value t81500[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t81501[] = {TX(4174)}; call(dim12_40819, undefined, t81501, uint32_t(1)); })}; invoke(t81499, NM(112), SITE(51733), t81500, uint32_t(4)); }); });
(void)({ const Value t81502 = p2_40929; ({ const Value t81503[] = {TX(4175), ({ const Value t81504[] = {TX(3686)}; call(dim12_40819, undefined, t81504, uint32_t(1)); })}; invoke(t81502, NM(217), SITE(51734), t81503, uint32_t(2)); }); });
(void)({ const Value t81505 = p2_40929; ({ const Value t81506[] = {TX(4176), ({ const Value t81507[] = {TX(4177)}; call(dim12_40819, undefined, t81507, uint32_t(1)); })}; invoke(t81505, NM(217), SITE(51735), t81506, uint32_t(2)); }); });
(void)({ const Value t81508 = p2_40929; ({ const Value t81509[] = {Value(0.22), Value(0.08), Value(function(w5477, "", 1, {dim12_40819}, 2)), Value(0.3)}; invoke(t81508, NM(431), SITE(51736), t81509, uint32_t(4)); }); });
return undefined;
}
// function 159663
Value w5498(const Call& c) { (void)c;   const Value s2_40968 = c.fn->held_()[0];  Value p2_41024 = c[0]; 
return ({ const Value t81825 = p2_41024; ({ const Value t81826[] = {Value(0.0), Value(0.0), Value(function(w5499, "", 1, {s2_40968}, 2)), Value(0.0), Value(0.95)}; invoke(t81825, NM(431), SITE(51925), t81826, uint32_t(5)); }); });
}
// function 160061
Value w5549(const Call& c) { (void)c;   const Value t_41104 = c.fn->held_()[0];  Value p2_41119 = c[0]; 
(void)({ const Value t82144 = p2_41119; ({ const Value t82145[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t82144, NM(315), SITE(52106), t82145, uint32_t(3)); }); });
(void)({ const Value t82146 = p2_41119; ({ const Value t82147[] = {TX(4334), TX(4335)}; invoke(t82146, NM(217), SITE(52107), t82147, uint32_t(2)); }); });
{ double n3_41120 = 0.0;
for (; (n3_41120 < 12.0); (n3_41120 = (n3_41120 + 1.0))) {
{
double q2_41121 = (M_PI * (0.12 + (n3_41120 * 0.066)));
(void)({ const Value t82149 = p2_41119; ({ const Value t82150[] = {listed({listed({Value((std::cos(q2_41121) * 0.08)), Value((0.02 + (std::sin(q2_41121) * 0.08)))}), listed({Value((std::cos(q2_41121) * 0.115)), Value((0.02 + (std::sin(q2_41121) * 0.115)))})}), TX(4336), Value(0.006)}; invoke(t82149, NM(183), SITE(52108), t82150, uint32_t(3)); }); });
}
} }
(void)({ const Value t82151 = p2_41119; ({ const Value t82152[] = {Value(0.12), Value(0.022), Value(0.009), TX(4337), Value(0.0)}; invoke(t82151, NM(112), SITE(52109), t82152, uint32_t(5)); }); });
(void)({ const Value t82153 = p2_41119; ({ const Value t82154[] = {Value(0.085), Value(0.045), Value(0.005), TX(4337), Value(0.0)}; invoke(t82153, NM(112), SITE(52110), t82154, uint32_t(5)); }); });
for (Walk t82155(listed({Value((-0.05)), Value(0.04)})); t82155.next();) { Value d_41122 = t82155.now();
(void)({ const Value t82156 = p2_41119; ({ const Value t82157[] = {listed({listed({d_41122, Value(0.012)}), listed({add(d_41122, Value((0.015 * std::sin(({ double t82158 = (num(t_41104) * 9.0); (t82158 + (num(d_41122) * 50.0)); }))))), Value(0.0)})}), TX(4338), Value(0.01)}; invoke(t82156, NM(183), SITE(52111), t82157, uint32_t(3)); }); });
}
return undefined;
}
// function 160073
Value w5550(const Call& c) { (void)c;   const Value t_41104 = c.fn->held_()[0];  Value p2_41123 = c[0]; 
double a2_41124 = (0.16 * std::sin((num(t_41104) * 0.5)));
(void)({ const Value t82159 = p2_41123; ({ const Value t82160[] = {Value(a2_41124), Value(0.0), Value(function(w5551, "", 1, {t_41104}, 2)), Value(0.0), Value(((std::cos((num(t_41104) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t82159, NM(431), SITE(52112), t82160, uint32_t(6)); }); });
return undefined;
}
// view 161045
Value w5628(const Call& c) { (void)c;   const bool v_41358 = truthy(c.fn->held_()[0]); const Value G16_41357 = c.fn->held_()[1]; const Value P14_41356 = c.fn->held_()[2];  Value t_41366 = c[0]; 
return ((v_41358 && less(t_41366, Value(7.0), 1)) ? listed({Value((num(get(G16_41357, NM(1916), SITE(52421))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P14_41356, NM(128), SITE(52422)), Value(1.15), Value(1.35)}));
}
// function 161437
Value w5744(const Call& c) { (void)c;     Value p2_41737 = c[0]; 
return ({ const Value t83390 = p2_41737; ({ const Value t83391[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(332), Value(0.6)}; invoke(t83390, NM(126), SITE(52904), t83391, uint32_t(6)); }); });
}
// function 161758
Value w5808(const Call& c) { (void)c;   const bool engine3_41997 = truthy(c.fn->held_()[0]); const Value G16_41993 = c.fn->held_()[1]; const double down5_42005 = num(c.fn->held_()[2]);  Value p2_42013 = c[0]; 
return (engine3_41997 ? ({ Value t83884 = get(G16_41993, NM(110), SITE(53174)); f1767(p2_42013, t83884, made(SHAPE(835), {Value(0.0)})); }) : ({ const Value t83885 = p2_42013; ({ const Value t83886[] = {Value(0.0), Value(0.0), Value(function(w5809, "", 1, {G16_41993, Value(down5_42005)}, 2)), Value(0.0), get(G16_41993, NM(2180), SITE(53175)), Value(1.0)}; invoke(t83885, NM(431), SITE(53176), t83886, uint32_t(6)); }); }));
}
// function 161933
Value w5851(const Call& c) { (void)c;   const Value X_42162 = c.fn->held_()[0]; const double u_42176 = num(c.fn->held_()[1]); const double jack2_42177 = num(c.fn->held_()[2]); const double F6_42161 = num(c.fn->held_()[3]); const double y02_42163 = num(c.fn->held_()[4]); const double y12_42164 = num(c.fn->held_()[5]); const Value t_42170 = c.fn->held_()[6]; const Value y_42175 = c.fn->held_()[7]; const bool old3_42171 = truthy(c.fn->held_()[8]); const Value i1_42156 = c.fn->held_()[9]; const Value i2_42157 = c.fn->held_()[10]; const Value c2_42155 = c.fn->held_()[11]; const Value G16_42158 = c.fn->held_()[12];  Value p_42180 = c[0]; 
(void)({ const Value t84157 = p_42180; ({ const Value t84158[] = {add(add(X_42162, Value(u_42176)), Value(jack2_42177)), Value(F6_42161), Value(function(w5852, "", 1, {Value(jack2_42177), Value(y02_42163), Value(y12_42164), t_42170, y_42175, Value(F6_42161)}, 2))}; invoke(t84157, NM(431), SITE(53325), t84158, uint32_t(3)); }); });
(void)({ const Value t84159 = p_42180; ({ const Value t84160[] = {add(X_42162, Value(u_42176)), y_42175, Value(function(w5853, "", 1, {Value(old3_42171), i1_42156, i2_42157, c2_42155, G16_42158}, 2))}; invoke(t84159, NM(431), SITE(53326), t84160, uint32_t(3)); }); });
return undefined;
}
// view 164568
Value w5936(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42536 = c.fn->held_()[0]; const Value a2_42538 = c.fn->held_()[1];  Value t_42545 = c[0]; 
return listed({Value((num(add(add(get(G16_42536, NM(534), SITE(53857)), a2_42538), Value(1.4))) / 2.0)), ({ const Value t84842[] = {Value(1.5), Value(1.2), ({ const Value t84843[] = {t_42545, Value(2.0), Value(5.0)}; call(G.S35_5258, undefined, t84843, uint32_t(3)); })}; call(G.mix31_5255, undefined, t84842, uint32_t(3)); }), Value(1.12)});
}
// function 169008
Value w5986(const Call& c) { (void)c;   const Value f3_42784 = c.fn->held_()[0]; const Value c2_42791 = c.fn->held_()[1]; const Value d_42787 = c.fn->held_()[2]; const Value o_42783 = c.fn->held_()[3]; const double W8_42790 = num(c.fn->held_()[4]); const Value fat_42789 = c.fn->held_()[5]; const double lw_42792 = num(c.fn->held_()[6]); const double breath_42786 = num(c.fn->held_()[7]); const Value old3_42788 = c.fn->held_()[8]; const double sway2_42793 = num(c.fn->held_()[9]);  Value p2_42794 = c[0]; 

if (equal(get(o_42783, NM(2291), SITE(54239)), TX(941))) {
(void)f5987(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_42794, f3_42784);
}
if (truthy(({ const bool t85331 = equal(get(o_42783, NM(2291), SITE(54240)), TX(919)); !t85331 ? Value(t85331) : get(o_42783, NM(337), SITE(54241)); }))) {
{
(void)f5987(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_42783, NM(337), SITE(54242))}), p2_42794, f3_42784);
(void)({ Value t85334 = ({ const Value t85332 = get(o_42783, NM(2292), SITE(54243)); truthy(t85332) ? t85332 : TX(4680); }); Value t85335 = element(get(o_42783, NM(337), SITE(54244)), 0.0); Value t85336 = element(get(o_42783, NM(337), SITE(54245)), 1.0); Value t85337 = ({ const Value t85333 = get(o_42783, NM(2293), SITE(54246)); truthy(t85333) ? t85333 : Value(0.0); }); f5993(p2_42794, t85334, t85335, t85336, t85337, 1.0, made(SHAPE(1034), {get(f3_42784, NM(133), SITE(54247)), get(f3_42784, NM(1136), SITE(54248)), Value(0.0)})); });
}
}
(void)({ const Value t85338 = p2_42794; ({ const Value t85339[] = {Value(0.0), Value(0.0), Value(function(w5990, "", 1, {Value(W8_42790), fat_42789, c2_42791, Value(lw_42792), f3_42784}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_42786))}; invoke(t85338, NM(431), SITE(54249), t85339, uint32_t(6)); }); });
(void)({ const Value t85340 = p2_42794; ({ const Value t85341[] = {Value(((0.012 + (0.03 * num(old3_42788))) + (sway2_42793 * 0.4))), Value((0.165 - (0.02 * num(old3_42788)))), Value(function(w5991, "", 1, {f3_42784, o_42783, old3_42788, Value(sway2_42793)}, 2)), Value(0.0)}; invoke(t85340, NM(431), SITE(54250), t85341, uint32_t(4)); }); });
if (equal(get(f3_42784, NM(2295), SITE(54251)), TX(790))) {
{
(void)({ const Value t85342 = p2_42794; ({ const Value t85343[] = {TX(4681), c2_42791, Value(1.0), Value(lw_42792)}; invoke(t85342, NM(217), SITE(54252), t85343, uint32_t(4)); }); });
(void)({ const Value t85344 = p2_42794; ({ const Value t85345[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4682), Value(0.006)}; invoke(t85344, NM(183), SITE(54253), t85345, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_42784, NM(2295), SITE(54254)), TX(2380))) {
(void)({ const Value t85346 = p2_42794; ({ const Value t85347[] = {TX(4683), (equal(c2_42791, get(f3_42784, NM(1290), SITE(54257))) ? get(f3_42784, NM(203), SITE(54255)) : get(f3_42784, NM(1290), SITE(54256))), Value(1.0), Value(0.003)}; invoke(t85346, NM(217), SITE(54258), t85347, uint32_t(4)); }); });
} else {
if (equal(get(f3_42784, NM(2295), SITE(54259)), TX(4684))) {
{
(void)({ const Value t85348 = p2_42794; ({ const Value t85349[] = {TX(4685), get(f3_42784, NM(1290), SITE(54260)), Value(1.0), Value(0.003)}; invoke(t85348, NM(217), SITE(54261), t85349, uint32_t(4)); }); });
(void)({ const Value t85350 = p2_42794; ({ const Value t85351[] = {TX(4686), get(f3_42784, NM(203), SITE(54262)), Value(0.0)}; invoke(t85350, NM(217), SITE(54263), t85351, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_42784, NM(2295), SITE(54264)), TX(82))) {
(void)({ const Value t85352 = p2_42794; ({ const Value t85353[] = {TX(4687), get(f3_42784, NM(203), SITE(54265)), Value(1.0), Value(0.003)}; invoke(t85352, NM(217), SITE(54266), t85353, uint32_t(4)); }); });
} else {
if (equal(get(f3_42784, NM(2295), SITE(54267)), TX(2395))) {
{
(void)({ const Value t85354 = p2_42794; ({ const Value t85355[] = {TX(4688), get(f3_42784, NM(203), SITE(54268)), Value(1.0), Value(lw_42792)}; invoke(t85354, NM(217), SITE(54269), t85355, uint32_t(4)); }); });
(void)({ const Value t85356 = p2_42794; ({ const Value t85357[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4689), Value(0.008)}; invoke(t85356, NM(183), SITE(54270), t85357, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t85358 = get(f3_42784, NM(2296), SITE(54271)); truthy(t85358) ? t85358 : get(o_42783, NM(2296), SITE(54272)); }))) {
{
(void)({ const Value t85359 = p2_42794; ({ const Value t85360[] = {TX(4690), TX(4691), Value(1.0), Value(0.0035)}; invoke(t85359, NM(217), SITE(54273), t85360, uint32_t(4)); }); });
for (Walk t85361(listed({Value((-0.28)), Value((-0.31))})); t85361.next();) { Value y_42807 = t85361.now();
(void)({ const Value t85362 = p2_42794; ({ const Value t85363[] = {listed({listed({Value(0.085), y_42807}), listed({Value(0.165), add(y_42807, Value(0.01))})}), TX(4692), Value(0.007)}; invoke(t85362, NM(183), SITE(54274), t85363, uint32_t(3)); }); });
}
}
}
Value S37_42797 = listed({Value(((-0.1) * W8_42790)), Value((-0.1))});
if (equal(get(o_42783, NM(2291), SITE(54275)), TX(941))) {
{
(void)f5988(listed({S37_42797, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_42794, c2_42791, f3_42784, d_42787);
(void)f5993(p2_42794, TX(162), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1035), {get(f3_42784, NM(133), SITE(54276)), get(f3_42784, NM(1136), SITE(54277))}));
}
} else {
if (equal(get(o_42783, NM(2291), SITE(54278)), TX(4693))) {
{
(void)f5988(listed({S37_42797, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_42794, c2_42791, f3_42784, d_42787);
(void)({ const Value t85364 = p2_42794; ({ const Value t85365[] = {TX(4694), c2_42791, Value(0.0)}; invoke(t85364, NM(217), SITE(54279), t85365, uint32_t(3)); }); });
(void)({ const Value t85366 = p2_42794; ({ const Value t85367[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(4695), Value(0.009)}; invoke(t85366, NM(183), SITE(54280), t85367, uint32_t(3)); }); });
}
} else {
if (equal(get(o_42783, NM(2291), SITE(54281)), TX(919))) {
{
Value h4_42808 = f5988(listed({S37_42797, ({ const Value t85368 = get(o_42783, NM(767), SITE(54282)); truthy(t85368) ? t85368 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_42783, NM(53), SITE(54283))}), MISSING, p2_42794, c2_42791, f3_42784, d_42787);
if (truthy(get(o_42783, NM(85), SITE(54284)))) {
(void)({ const Value t85369 = o_42783; ({ const Value t85370[] = {p2_42794, h4_42808}; invoke(t85369, NM(85), SITE(54285), t85370, uint32_t(2)); }); });
}
(void)({ Value t85373 = ({ const Value t85371 = get(o_42783, NM(552), SITE(54286)); truthy(t85371) ? t85371 : TX(4680); }); Value t85374 = element(h4_42808, 0.0); Value t85375 = element(h4_42808, 1.0); Value t85376 = ({ const Value t85372 = get(o_42783, NM(636), SITE(54287)); truthy(t85372) ? t85372 : Value(0.0); }); f5993(p2_42794, t85373, t85374, t85375, t85376, 1.0, made(SHAPE(1035), {get(f3_42784, NM(133), SITE(54288)), get(f3_42784, NM(1136), SITE(54289))})); });
}
} else {
(void)f5988(listed({S37_42797, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_42794, c2_42791, f3_42784, d_42787);
}
}
}
return undefined;
}
// wander 175556
Value f6089(Value t_43154, double dt_43155) { Globals& G = *now_; 
for (Walk t87109(({ const Value t87110 = G.venue_5830; ({ const Value t87111[] = {t_43154, Value(dt_43155), made(SHAPE(1071), {get(get(get(G.S36_5584, NM(930), SITE(56182)), NM(1433), SITE(56183)), NM(1704), SITE(56184)), Value((equal(get(G.S36_5584, NM(322), SITE(56185)), TX(38)) && less(get(t_43154, NM(2322), SITE(56186)), Value(0.0), 1))), Value(function(w6090, "send", 2, {}, 2))})}; invoke(t87110, NM(2411), SITE(56187), t87111, uint32_t(3)); }); })); t87109.next();) { Value n3_43158 = t87109.now();
{
Value a2_43159 = ({ Value t87113; t87113 = ({ const Value t87114 = get(get(G.venue_5830, NM(1035), SITE(56188)), NM(1977), SITE(56189)); if (t87114.none()) goto L87112; get(t87114, NM(64), SITE(56190)); }); L87112: t87113; });
if (equal(n3_43158, TX(919))) {
(void)({ const Value t87115 = G.pa_5566; ({ const Value t87116[] = {Value(1.0), TX(919)}; invoke(t87115, NM(967), SITE(56191), t87116, uint32_t(2)); }); });
} else {
if (equal(n3_43158, TX(1596))) {
(void)({ const Value t87117 = G.pa_5566; ({ const Value t87118[] = {Value(1.0), TX(1596)}; invoke(t87117, NM(967), SITE(56192), t87118, uint32_t(2)); }); });
} else {
(void)({ const Value t87119 = G.pa_5566; ({ const Value t87120[] = {Value((equal(n3_43158, TX(120)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t87123 = (equal(n3_43158, TX(120)) ? TX(120) : a2_43159); !truthy(t87123) ? t87123 : ({ const Value t87121 = G.pa_5566; ({ const Value t87122[] = {(equal(n3_43158, TX(120)) ? TX(120) : a2_43159)}; invoke(t87121, NM(57), SITE(56193), t87122, uint32_t(1)); }); }); })) ? (equal(n3_43158, TX(120)) ? TX(120) : a2_43159) : TX(5015))}; invoke(t87119, NM(967), SITE(56194), t87120, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// begin3 175785
static Sleeper g6097(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t87363 = c[0]; if (t87363.undef()) t87363 = Value(true); Value sound_43179 = t87363; 
if (truthy(get(G.S36_5584, NM(2337), SITE(56464)))) {
co_return undefined;
}
(void)({ const bool t87364 = true; set(G.S36_5584, NM(2337), Value(t87364), SITE(56465)); t87364; });
(void)({ const bool t87366 = true; set(({ const Value t87365[] = {TX(5024)}; call(G.__5557, undefined, t87365, uint32_t(1)); }), NM(952), Value(t87366), SITE(56466)); t87366; });
(void)({ const Value t87367 = get(G.body2_5558, NM(18), SITE(56467)); ({ const Value t87368[] = {TX(3235)}; invoke(t87367, NM(2375), SITE(56468), t87368, uint32_t(1)); }); });
(void)({ const Value t87369 = G.host3_5565; ({ const Value t87370[] = {TX(5025), made(SHAPE(61), {Value(false)})}; invoke(t87369, NM(2318), SITE(56469), t87370, uint32_t(2)); }); });
if (truthy(sound_43179)) {
{
(void)(co_await Wait{({ const Value t87371 = G.host3_5565; invoke(t87371, NM(2422), SITE(56470), nullptr, uint32_t(0)); })});
(void)({ const bool t87372 = true; set(G.pa_5566, NM(1598), Value(t87372), SITE(56471)); t87372; });
(void)({ const Value t87374 = ({ const Value t87373 = G.stand7_5567; invoke(t87373, NM(570), SITE(56472), nullptr, uint32_t(0)); }); ({ const Value t87375[] = {G.sets_6968}; invoke(t87374, NM(1219), SITE(56473), t87375, uint32_t(1)); }); });
}
}
{ bool t87378 = false; Value t87377; try {
(void)({ Value t87384 = G.S36_5584; ({ const Value t87383 = (co_await Wait{({ Value t87380; t87380 = ({ const Value t87381 = get(global(NM(2423), SITE(56474)), NM(2424), SITE(56475)); if (t87381.none()) goto L87379; ({ const Value t87382[] = {TX(1527)}; invoke(t87381, NM(2425), SITE(56476), t87382, uint32_t(1)); }); }); L87379: t87380; })}); set(t87384, NM(977), t87383, SITE(56477)); t87383; }); });
}
 catch (Thrown& t87376) { t87378 = true; t87377 = t87376.v; } if (t87378) { 
} }
co_return undefined;
}
Value w6097(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6097(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// draw 916
Value w6229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43585 = c[0]; Value trace3_43586 = c[1]; 
Value x_43587 = ({ const Value t88380 = get(self, NM(77), SITE(57461)); invoke(t88380, NM(1188), SITE(57462), nullptr, uint32_t(0)); });
if (!truthy(x_43587)) {
return undefined;
}
const Value t88381 = get(self, NM(77), SITE(57463)); needObject(t88381); Value w_43588 = get(t88381, NM(4), SITE(57464)); Value h4_43589 = get(t88381, NM(182), SITE(57465)); bool two7_43590 = equal(({ Value t88383; t88383 = ({ const Value t88384 = get(self, NM(930), SITE(57466)); if (t88384.none()) goto L88382; get(t88384, NM(56), SITE(57467)); }); L88382: t88383; }), TX(3614)); double a2_43591 = (two7_43590 ? 60.0 : 0.0); double b_43592 = (two7_43590 ? 180.0 : 240.0); double base10_43593 = (num(h4_43589) - 20.0); double H6_43594 = (base10_43593 - 18.0);
Value pk_43595 = Value(0.0); double at14_43596 = 0.0;
{ double i_43600 = a2_43591;
for (; (i_43600 < b_43592); (i_43600 = (i_43600 + 1.0))) {
if (({ Value t88386 = element(trace3_43586, i_43600); less(t88386, pk_43595, 1); })) {
{
(void)(pk_43595 = element(trace3_43586, i_43600));
(void)(at14_43596 = i_43600);
}
}
} }
(void)({ const Value t88387 = self; const Value t88389 = get(t88387, NM(13), SITE(57468)); const Value t88390 = add(t88389, Value((({ double t88391 = Jmax(20.0, (num(pk_43595) * 1.12)); (t88391 - num(get(self, NM(13), SITE(57469)))); }) * 0.08))); set(t88387, NM(13), t88390, SITE(57470)); t88390; });
(void)({ const Value t88392 = get(self, NM(77), SITE(57471)); ({ const Value t88393[] = {Value(function(w6230, "", 1, {Value(base10_43593), w_43588, Value(two7_43590), h4_43589}, 2))}; invoke(t88392, NM(2469), SITE(57472), t88393, uint32_t(1)); }); });
Value Y_43598 = Value(function(w6233, "Y", 1, {Value(base10_43593), Value(H6_43594), self}, 2));
(void)({ const Value t88394 = x_43587; invoke(t88394, NM(159), SITE(57473), nullptr, uint32_t(0)); });
(void)({ const Value t88395 = x_43587; ({ const Value t88396[] = {Value(0.0), Value(base10_43593)}; invoke(t88395, NM(166), SITE(57474), t88396, uint32_t(2)); }); });
{ double i_43609 = a2_43591;
for (; (i_43609 < b_43592); (i_43609 = (i_43609 + 1.0))) {
(void)({ const Value t88398 = x_43587; ({ const Value t88399[] = {Value(f6232(i_43609, a2_43591, b_43592, w_43588)), ({ const Value t88400[] = {element(trace3_43586, i_43609)}; call(Y_43598, undefined, t88400, uint32_t(1)); })}; invoke(t88398, NM(165), SITE(57475), t88399, uint32_t(2)); }); });
} }
(void)({ const Value t88401 = x_43587; ({ const Value t88402[] = {w_43588, Value(base10_43593)}; invoke(t88401, NM(165), SITE(57476), t88402, uint32_t(2)); }); });
(void)({ const Value t88403 = TX(5111); set(x_43587, NM(25), t88403, SITE(57477)); t88403; });
(void)({ const Value t88404 = x_43587; invoke(t88404, NM(161), SITE(57478), nullptr, uint32_t(0)); });
(void)({ const Value t88405 = x_43587; invoke(t88405, NM(159), SITE(57479), nullptr, uint32_t(0)); });
{ double i_43610 = a2_43591;
for (; (i_43610 < b_43592); (i_43610 = (i_43610 + 1.0))) {
if ((i_43610 == a2_43591)) { (void)({ const Value t88407 = x_43587; ({ const Value t88408[] = {Value(f6232(i_43610, a2_43591, b_43592, w_43588)), ({ const Value t88409[] = {element(trace3_43586, i_43610)}; call(Y_43598, undefined, t88409, uint32_t(1)); })}; invoke(t88407, NM(166), SITE(57480), t88408, uint32_t(2)); }); });
 } else { (void)({ const Value t88410 = x_43587; ({ const Value t88411[] = {Value(f6232(i_43610, a2_43591, b_43592, w_43588)), ({ const Value t88412[] = {element(trace3_43586, i_43610)}; call(Y_43598, undefined, t88412, uint32_t(1)); })}; invoke(t88410, NM(165), SITE(57481), t88411, uint32_t(2)); }); });
 }
} }
(void)({ const Value t88413 = get(G.C_30, NM(1509), SITE(57482)); set(x_43587, NM(158), t88413, SITE(57483)); t88413; });
(void)({ const double t88414 = 1.6; set(x_43587, NM(162), Value(t88414), SITE(57484)); t88414; });
(void)({ const Value t88415 = x_43587; invoke(t88415, NM(163), SITE(57485), nullptr, uint32_t(0)); });
(void)({ const Value t88416[] = {x_43587, TX(5112), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_52, undefined, t88416, uint32_t(5)); });
Value n3_43599 = ({ Value t88436 = ({ const Value t88417[] = {({ const Value t88418 = get(self, NM(760), SITE(57486)); ({ const Value t88419[] = {TX(5113), ({ const Value t88420 = G.U_21; ({ const Value t88421[] = {TX(5045), pk_43595}; invoke(t88420, NM(302), SITE(57487), t88421, uint32_t(2)); }); }), ({ const Value t88422 = G.U_21; ({ const Value t88423[] = {TX(5045), get(self, NM(13), SITE(57488))}; invoke(t88422, NM(302), SITE(57489), t88423, uint32_t(2)); }); }), ({ const Value t88424 = G.U_21; ({ const Value t88425[] = {TX(5045)}; invoke(t88424, NM(2437), SITE(57490), t88425, uint32_t(1)); }); })}; invoke(t88418, NM(53), SITE(57491), t88419, uint32_t(4)); }); }), ({ const Value t88426 = G.U_21; ({ const Value t88427[] = {TX(5045)}; invoke(t88426, NM(2437), SITE(57492), t88427, uint32_t(1)); }); })}; call(G.fix_32, undefined, t88417, uint32_t(2)); }); double t88437 = ({ double t88434 = (num(w_43588) - 7.0); (t88434 - num(({ ({ const Value t88429 = ({ const Value t88428[] = {Value(11.0)}; call(G.F_31, undefined, t88428, uint32_t(1)); }); set(x_43587, NM(24), t88429, SITE(57493)); t88429; }); (get(({ const Value t88430 = x_43587; ({ const Value t88431[] = {({ const Value t88432 = G.U_21; ({ const Value t88433[] = {TX(5045)}; invoke(t88432, NM(64), SITE(57494), t88433, uint32_t(1)); }); })}; invoke(t88430, NM(26), SITE(57495), t88431, uint32_t(1)); }); }), NM(27), SITE(57496))); }))); }); Value t88438 = ({ const Value t88435[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t88435, uint32_t(2)); }); f4(x_43587, t88436, Value(t88437), Value(15.0), t88438, get(G.C_30, NM(37), SITE(57497)), undefined); });
(void)({ const Value t88439[] = {x_43587, ({ const Value t88440 = G.U_21; ({ const Value t88441[] = {TX(5045)}; invoke(t88440, NM(64), SITE(57498), t88441, uint32_t(1)); }); }), Value((num(w_43588) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(250), SITE(57499)), TX(9)}; call(G.label_52, undefined, t88439, uint32_t(7)); });
(void)({ const Value t88442 = get(G.C_30, NM(37), SITE(57500)); set(x_43587, NM(25), t88442, SITE(57501)); t88442; });
(void)({ const Value t88443 = x_43587; invoke(t88443, NM(159), SITE(57502), nullptr, uint32_t(0)); });
(void)({ const Value t88444 = x_43587; ({ const Value t88445[] = {Value(f6232(at14_43596, a2_43591, b_43592, w_43588)), ({ const Value t88446[] = {pk_43595}; call(Y_43598, undefined, t88446, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t88444, NM(175), SITE(57503), t88445, uint32_t(5)); }); });
(void)({ const Value t88447 = x_43587; invoke(t88447, NM(161), SITE(57504), nullptr, uint32_t(0)); });
return undefined;
}
// Y 937
Value w6233(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base10_43593 = num(c.fn->held_()[0]); const double H6_43594 = num(c.fn->held_()[1]);  Value v_43608 = c[0]; 
return Value((base10_43593 - (num(({ const Value t88463[] = {Value((num(v_43608) / num(get(self, NM(13), SITE(57513)))))}; call(G.clamp_34, undefined, t88463, uint32_t(1)); })) * H6_43594)));
}
// topOf2 1106
Value f6261(Value km_43746, Value U2_43709) { 
return (f6260(U2_43709) ? Value((std::ceil((((num(km_43746) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_43746);
}
// max 1871
Value w6321(const Call& c) { (void)c;      
return Value(6000.0);
}
// chrome 4189
Value w6485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45289 = c[0]; Value py2_45290 = c[1]; Value r_45291 = c[2]; 
if (truthy(get(self, NM(326), SITE(59822)))) {
return TX(5438);
}
Value g_45292 = ({ const Value t92261 = get(self, NM(7), SITE(59823)); ({ const Value t92262[] = {Value((num(px3_45289) - (num(r_45291) * 0.6))), Value((num(py2_45290) - num(r_45291))), add(px3_45289, Value((num(r_45291) * 0.6))), add(py2_45290, r_45291)}; invoke(t92261, NM(265), SITE(59824), t92262, uint32_t(4)); }); });
(void)({ const Value t92263 = listed({listed({Value(0.0), TX(2721)}), listed({Value(0.2), TX(5768)}), listed({Value(0.42), TX(5769)}), listed({Value(0.55), TX(5647)}), listed({Value(0.74), TX(5770)}), listed({Value(1.0), TX(5638)})}); ({ const Value t92264[] = {Value(function(w6486, "", 1, {g_45292}, 2))}; invoke(t92263, NM(21), SITE(59825), t92264, uint32_t(1)); }); });
return g_45292;
}
// rnd5 4217
double f6492(Box* s2_45318) { 
return (num((s2_45318->v = Value(Jmod((num(s2_45318->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// over 4459
Value w6525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_45518 = c[0]; Value Y_45519 = c[1]; 
return ({ const Value t92676 = get(self, NM(32), SITE(60097)); ({ const Value t92677[] = {Value(function(w6526, "", 1, {X_45518, Y_45519}, 2))}; invoke(t92676, NM(55), SITE(60098), t92677, uint32_t(1)); }); });
}
// major 5295
Value w6597(const Call& c) { (void)c;     Value r_45861 = c[0]; 
return Value((less(r_45861, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// function 7754
Value w6869(const Call& c) { (void)c;   Box* list5_47087 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_47080 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_47116 = c[0]; Value i_47117 = c[1]; 
return Value(((!truthy(i_47117) || ({ double t97139 = std::fabs(({ Value t97135 = element(a2_47116, 1.0); (num(t97135) - num(element(({ Value t97134 = list5_47087->v; element(t97134, (num(i_47117) - 1.0)); }), 1.0))); })); (t97139 > ({ double t97138 = (num(({ Value t97137 = element(a2_47116, 3.0); add(t97137, element(({ Value t97136 = list5_47087->v; element(t97136, (num(i_47117) - 1.0)); }), 3.0)); })) / 2.0); (t97138 + (num(h4_47080->v) * 0.34)); })); })) || ({ double t97142 = std::fabs(({ Value t97141 = element(a2_47116, 2.0); (num(t97141) - num(element(({ Value t97140 = list5_47087->v; element(t97140, (num(i_47117) - 1.0)); }), 2.0))); })); (t97142 > (num(h4_47080->v) * 1.2)); })));
}
// r 11251
Value f7125(double n3_48293, Value sd_48286, Value i_48283, Value t_48284) { Globals& G = *now_; 
return ({ const Value t99528[] = {sd_48286, Value((2600.0 + n3_48293)), i_48283, t_48284}; call(G.hash_226, undefined, t99528, uint32_t(4)); });
}
// sight 11285
Value w7129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_48313 = c[0]; 
double k_48314 = (-Jround(num(get(i_48313, NM(77), SITE(65572)))));
Value b_48315 = ({ const Value t99557 = get(self, NM(1611), SITE(65573)); ({ const Value t99558[] = {Value((k_48314 + 0.5))}; invoke(t99557, NM(176), SITE(65574), t99558, uint32_t(1)); }); });
if (({ Value t99559 = b_48315; equal(t99559, ({ 0.0; undefined; })); })) {
{
(void)(b_48315 = ({ const Value t99560 = self; ({ const Value t99561[] = {made(SHAPE(1229), {get(i_48313, NM(77), SITE(65575)), TX(172), ({ Obj* t99562 = object(2); copyInto(t99562, ({ Value t99563 = G.KIND3_444; element(t99563, (equal(get(get(get(self, NM(4), SITE(65576)), NM(78), SITE(65577)), NM(49), SITE(65578)), TX(42)) ? TX(6460) : TX(6461))); })); t99562->put(NM(346), Value(1.0)); Value{t99562}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(65579)), NM(78), SITE(65580)), NM(49), SITE(65581)), TX(42)) ? 172.0 : 136.0)), Value(620.0), Value(k_48314), TX(2)}), Value(0.85)}; invoke(t99560, NM(422), SITE(65582), t99561, uint32_t(2)); }); }));
(void)({ const Value t99564 = get(self, NM(1611), SITE(65583)); ({ const Value t99565[] = {Value((k_48314 + 0.5)), b_48315}; invoke(t99564, NM(179), SITE(65584), t99565, uint32_t(2)); }); });
}
}
return b_48315;
}
// pane 11657
Value w7156(const Call& c) { Globals& G = *now_; (void)c;     Value K_48424 = c[0]; Value h4_48425 = c[1]; 
return ({ const Value t99767 = K_48424; ({ const Value t99768[] = {({ const Value t99769 = K_48424; ({ const Value t99770[] = {({ const Value t99771 = K_48424; ({ const Value t99772[] = {({ const Value t99773 = get(K_48424, NM(171), SITE(65754)); ({ const Value t99774[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t99773, NM(267), SITE(65755), t99774, uint32_t(1)); }); }), get(get(K_48424, NM(171), SITE(65756)), NM(78), SITE(65757)), Value(0.3)}; invoke(t99771, NM(234), SITE(65758), t99772, uint32_t(3)); }); }), G.WARM5_462, Value((0.92 * num(({ const Value t99775 = get(K_48424, NM(171), SITE(65759)); ({ const Value t99776[] = {h4_48425, Value(Jmod((num(h4_48425) * 7.31), 1.0))}; invoke(t99775, NM(269), SITE(65760), t99776, uint32_t(2)); }); }))))}; invoke(t99769, NM(234), SITE(65761), t99770, uint32_t(3)); }); })}; invoke(t99767, NM(233), SITE(65762), t99768, uint32_t(1)); }); });
}
// sledge 14393
Value w7368(const Call& c) { Globals& G = *now_; (void)c;     Value K_49799 = c[0]; Value q2_49800 = c[1]; Value T4_49801 = c[2]; 
const Value t103436 = K_49799; needObject(t103436); Value c2_49802 = get(t103436, NM(128), SITE(68221)); const Value t103437 = T4_49801; needObject(t103437); Value m3_49803 = get(t103437, NM(235), SITE(68222));
{ double j_49804 = 0.0;
for (; (j_49804 < 4.0); (j_49804 = (j_49804 + 1.0))) {
{
double u_49805 = Jmod(num(({ double t103441 = (num(get(K_49799, NM(123), SITE(68223))) / 17.0); add(Value(t103441), ({ const Value t103439 = T4_49801; ({ const Value t103440[] = {Value(j_49804)}; invoke(t103439, NM(126), SITE(68224), t103440, uint32_t(1)); }); })); })), 1.0); double d_49806 = (less(({ const Value t103442 = T4_49801; ({ const Value t103443[] = {Value(9.0)}; invoke(t103442, NM(126), SITE(68225), t103443, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_49805 < 0.3)) {
{
double g_49807 = (u_49805 / 0.3); Value X_49808 = ({ Value t103445 = get(q2_49800, NM(77), SITE(68226)); add(t103445, Value((d_49806 * num(({ const Value t103444[] = {Value((-13.0)), Value(13.0), Value((g_49807 * g_49807))}; call(G.mix3_223, undefined, t103444, uint32_t(3)); }))))); }); const Value t103448 = listOf(({ const Value t103446 = T4_49801; ({ const Value t103447[] = {X_49808}; invoke(t103446, NM(53), SITE(68227), t103447, uint32_t(1)); }); })); Value x_49809 = element(t103448, 0.0); Value y_49810 = element(t103448, 1.0);
(void)({ const Value t103451 = ({ const Value t103449 = T4_49801; ({ const Value t103450[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t103449, NM(161), SITE(68228), t103450, uint32_t(1)); }); }); set(c2_49802, NM(158), t103451, SITE(68229)); t103451; });
(void)({ const double t103452 = Jmax(1.0, (0.1 * num(m3_49803))); set(c2_49802, NM(162), Value(t103452), SITE(68230)); t103452; });
(void)({ const Value t103453 = c2_49802; invoke(t103453, NM(159), SITE(68231), nullptr, uint32_t(0)); });
(void)({ const Value t103454 = c2_49802; ({ const Value t103455[] = {Value((num(x_49809) - (0.6 * num(m3_49803)))), Value((num(y_49810) - (0.3 * num(m3_49803))))}; invoke(t103454, NM(166), SITE(68232), t103455, uint32_t(2)); }); });
(void)({ const Value t103456 = c2_49802; ({ const Value t103457[] = {add(x_49809, Value((0.6 * num(m3_49803)))), Value((num(y_49810) - (0.3 * num(m3_49803))))}; invoke(t103456, NM(165), SITE(68233), t103457, uint32_t(2)); }); });
(void)({ const Value t103458 = c2_49802; ({ const Value t103459[] = {Value((num(x_49809) - (0.6 * num(m3_49803)))), y_49810}; invoke(t103458, NM(166), SITE(68234), t103459, uint32_t(2)); }); });
(void)({ const Value t103460 = c2_49802; ({ const Value t103461[] = {add(x_49809, Value(((d_49806 * 0.6) * num(m3_49803)))), y_49810}; invoke(t103460, NM(165), SITE(68235), t103461, uint32_t(2)); }); });
(void)({ const Value t103462 = c2_49802; ({ const Value t103463[] = {add(x_49809, Value(((d_49806 * 0.8) * num(m3_49803)))), Value((num(y_49810) - (0.3 * num(m3_49803))))}; invoke(t103462, NM(165), SITE(68236), t103463, uint32_t(2)); }); });
(void)({ const Value t103464 = c2_49802; invoke(t103464, NM(163), SITE(68237), nullptr, uint32_t(0)); });
(void)({ const Value t103465 = K_49799; ({ const Value t103466[] = {X_49808, get(q2_49800, NM(108), SITE(68238)), ({ const Value t103467[] = {K_49799, ({ Value t103468 = get(q2_49800, NM(110), SITE(68239)); add(t103468, Value(j_49804)); }), made(SHAPE(4), {TX(866), Value(d_49806)})}; call(G.kid_557, undefined, t103467, uint32_t(3)); })}; invoke(t103465, NM(125), SITE(68240), t103466, uint32_t(3)); }); });
}
} else {
{
double g_49811 = ((u_49805 - 0.3) / 0.7); Value X_49812 = ({ Value t103470 = get(q2_49800, NM(77), SITE(68241)); add(t103470, Value((d_49806 * num(({ const Value t103469[] = {Value(13.0), Value((-13.0)), Value(g_49811)}; call(G.mix3_223, undefined, t103469, uint32_t(3)); }))))); });
(void)({ const Value t103471 = K_49799; ({ const Value t103472[] = {X_49812, get(q2_49800, NM(108), SITE(68242)), ({ const Value t103473[] = {K_49799, ({ Value t103474 = get(q2_49800, NM(110), SITE(68243)); add(t103474, Value(j_49804)); }), made(SHAPE(1257), {Value((((g_49811 * 26.0) / 0.46) * M_PI)), Value((-d_49806))})}; call(G.kid_557, undefined, t103473, uint32_t(3)); })}; invoke(t103471, NM(125), SITE(68244), t103472, uint32_t(3)); }); });
const Value t103477 = listOf(({ const Value t103475 = T4_49801; ({ const Value t103476[] = {add(X_49812, Value((d_49806 * 1.3)))}; invoke(t103475, NM(53), SITE(68245), t103476, uint32_t(1)); }); })); Value x_49813 = element(t103477, 0.0); Value y_49814 = element(t103477, 1.0);
(void)({ const Value t103480 = ({ const Value t103478 = T4_49801; ({ const Value t103479[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t103478, NM(161), SITE(68246), t103479, uint32_t(1)); }); }); set(c2_49802, NM(158), t103480, SITE(68247)); t103480; });
(void)({ const double t103481 = 1.0; set(c2_49802, NM(162), Value(t103481), SITE(68248)); t103481; });
(void)({ const Value t103482 = c2_49802; invoke(t103482, NM(159), SITE(68249), nullptr, uint32_t(0)); });
(void)({ const Value t103483 = c2_49802; ({ const Value t103484[] = {Value((num(x_49813) - (0.6 * num(m3_49803)))), Value((num(y_49814) - (0.3 * num(m3_49803))))}; invoke(t103483, NM(166), SITE(68250), t103484, uint32_t(2)); }); });
(void)({ const Value t103485 = c2_49802; ({ const Value t103486[] = {add(x_49813, Value((0.6 * num(m3_49803)))), Value((num(y_49814) - (0.3 * num(m3_49803))))}; invoke(t103485, NM(165), SITE(68251), t103486, uint32_t(2)); }); });
(void)({ const Value t103487 = c2_49802; ({ const Value t103488[] = {Value((num(x_49813) - (0.6 * num(m3_49803)))), Value((num(y_49814) - 1.0))}; invoke(t103487, NM(166), SITE(68252), t103488, uint32_t(2)); }); });
(void)({ const Value t103489 = c2_49802; ({ const Value t103490[] = {add(x_49813, Value((0.6 * num(m3_49803)))), Value((num(y_49814) - 1.0))}; invoke(t103489, NM(165), SITE(68253), t103490, uint32_t(2)); }); });
(void)({ const Value t103491 = c2_49802; ({ const Value t103492[] = {Value((num(x_49813) - ((d_49806 * 0.6) * num(m3_49803)))), Value((num(y_49814) - (0.3 * num(m3_49803))))}; invoke(t103491, NM(166), SITE(68254), t103492, uint32_t(2)); }); });
(void)({ const Value t103493 = c2_49802; ({ const Value t103494[] = {Value((num(x_49813) - ((d_49806 * 1.2) * num(m3_49803)))), Value((num(y_49814) - (0.6 * num(m3_49803))))}; invoke(t103493, NM(165), SITE(68255), t103494, uint32_t(2)); }); });
(void)({ const Value t103495 = c2_49802; invoke(t103495, NM(163), SITE(68256), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// top2 15860
double f7443(Value a2_50481) { 
return (52.0 + (10.0 * std::cos((num(a2_50481) / 120.0))));
}
// kiosk 17835
Value w7605(const Call& c) { Globals& G = *now_; (void)c;     Value K_51373 = c[0]; Value q2_51374 = c[1]; Value T4_51375 = c[2]; 
Value P14_51376 = f126(K_51373, T4_51375, undefined); Value c1_51377 = ({ Value t107816 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t107816, double(i32((num(({ const Value t107814 = T4_51375; ({ const Value t107815[] = {Value(1.0)}; invoke(t107814, NM(126), SITE(71039), t107815, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t107817 = T4_51375; ({ const Value t107818[] = {get(T4_51375, NM(7), SITE(71040)), get(T4_51375, NM(8), SITE(71041)), Value(2.4)}; invoke(t107817, NM(315), SITE(71042), t107818, uint32_t(3)); }); });
(void)({ const Value t107819 = P14_51376; ({ const Value t107820[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t107819, NM(82), SITE(71043), t107820, uint32_t(5)); }); });
(void)({ const Value t107821 = P14_51376; ({ const Value t107822[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t107823 = K_51373; ({ const Value t107824[] = {({ const Value t107825 = K_51373; ({ const Value t107826[] = {({ const Value t107827 = get(K_51373, NM(171), SITE(71044)); ({ const Value t107828[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t107827, NM(267), SITE(71045), t107828, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t107829 = get(K_51373, NM(171), SITE(71046)); ({ const Value t107830[] = {({ const Value t107831 = T4_51375; ({ const Value t107832[] = {Value(2.0)}; invoke(t107831, NM(126), SITE(71047), t107832, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t107829, NM(101), SITE(71048), t107830, uint32_t(4)); }); }))))}; invoke(t107825, NM(234), SITE(71049), t107826, uint32_t(3)); }); })}; invoke(t107823, NM(233), SITE(71050), t107824, uint32_t(1)); }); })}; invoke(t107821, NM(82), SITE(71051), t107822, uint32_t(5)); }); });
(void)({ const Value t107833[] = {P14_51376, K_51373, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_51374, NM(110), SITE(71052))}; call(G.inside3_650, undefined, t107833, uint32_t(7)); });
(void)({ const Value t107834 = P14_51376; ({ const Value t107835[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t107834, NM(82), SITE(71053), t107835, uint32_t(5)); }); });
(void)({ const Value t107836 = P14_51376; ({ const Value t107837[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t107836, NM(82), SITE(71054), t107837, uint32_t(5)); }); });
(void)({ const Value t107838[] = {P14_51376, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_51377, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_646, undefined, t107838, uint32_t(9)); });
(void)({ const Value t107839 = P14_51376; ({ const Value t107840[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t107839, NM(82), SITE(71055), t107840, uint32_t(5)); }); });
(void)({ const Value t107841 = P14_51376; ({ const Value t107842[] = {TX(6591), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t107841, NM(37), SITE(71056), t107842, uint32_t(5)); }); });
{ double e_51378 = 0.0;
for (; (e_51378 < 4.0); (e_51378 = (e_51378 + 1.0))) {
(void)({ const Value t107844 = P14_51376; ({ const Value t107845[] = {Value(((-1.8) + (e_51378 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t107846 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t107846, Jmod(e_51378, 3.0)); }), Value(false)}; invoke(t107844, NM(82), SITE(71057), t107845, uint32_t(6)); }); });
} }
if ((less(get(get(K_51373, NM(171), SITE(71058)), NM(352), SITE(71059)), Value((-9.0)), 1) && less(get(get(K_51373, NM(120), SITE(71060)), NM(103), SITE(71061)), Value(0.4), 0))) {
{
(void)({ const Value t107847[] = {K_51373, q2_51374, Value(2.9), made(SHAPE(210), {TX(623), Value((-1.0))})}; call(G.one2_644, undefined, t107847, uint32_t(4)); });
(void)({ const Value t107848[] = {K_51373, q2_51374, Value(3.8), made(SHAPE(1287), {TX(623), Value((-1.0)), Value(1.0), TX(6592)}), Value(1.0)}; call(G.one2_644, undefined, t107848, uint32_t(5)); });
if (less(({ const Value t107849 = T4_51375; ({ const Value t107850[] = {Value(3.0)}; invoke(t107849, NM(126), SITE(71062), t107850, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t107851[] = {K_51373, q2_51374, Value((-2.8)), made(SHAPE(1288), {Value(1.0), TX(61)}), Value(2.0)}; call(G.one2_644, undefined, t107851, uint32_t(5)); });
}
}
}
return undefined;
}
// quayanglers 17908
Value w7609(const Call& c) { Globals& G = *now_; (void)c;     Value K_51402 = c[0]; Value q2_51403 = c[1]; Value T4_51404 = c[2]; 
Value P14_51405 = f126(K_51402, T4_51404, undefined); Value R3_51406 = ({ const Value t107922 = get(({ Value t107920 = get(K_51402, NM(372), SITE(71100)); element(t107920, get(K_51402, NM(373), SITE(71101))); }), NM(421), SITE(71102)); truthy(t107922) ? t107922 : get(({ Value t107921 = get(K_51402, NM(372), SITE(71103)); element(t107921, get(K_51402, NM(375), SITE(71104))); }), NM(421), SITE(71105)); });
if (((!truthy(({ const Value t107923[] = {K_51402}; call(G.out_642, undefined, t107923, uint32_t(1)); })) || !truthy(R3_51406)) || ({ Value t107926 = ({ const Value t107924 = get(K_51402, NM(78), SITE(71106)); ({ const Value t107925[] = {get(q2_51403, NM(77), SITE(71107)), Value(100.0)}; invoke(t107924, NM(53), SITE(71108), t107925, uint32_t(2)); }); }); less(t107926, add(get(R3_51406, NM(422), SITE(71109)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_51408 = 0.0;
for (; (e_51408 < 3.0); (e_51408 = (e_51408 + 1.0))) {
{
double a2_51409 = ((e_51408 - 1.0) * 4.4);
(void)({ const Value t107928[] = {K_51402, q2_51403, Value(a2_51409), made(SHAPE(1292), {(truthy(double(i32(e_51408) & i32(1.0))) ? TX(657) : TX(866)), TX(51), Value((-1.0)), Value((1.0 + double(i32(e_51408) & i32(1.0)))), ({ Value t107929 = listed({TX(381), TX(6595), TX(1058)}); element(t107929, e_51408); })}), Value(e_51408)}; call(G.one2_644, undefined, t107928, uint32_t(5)); });
(void)({ const Value t107930 = P14_51405; ({ const Value t107931[] = {listed({listed({listed({Value((a2_51409 - 0.4)), Value(0.9)}), listed({Value((a2_51409 - 2.4)), Value(3.1)}), listed({Value((a2_51409 - 3.6)), Value(3.4)})})}), get(P14_51405, NM(239), SITE(71110)), Value(0.9)}; invoke(t107930, NM(246), SITE(71111), t107931, uint32_t(3)); }); });
(void)({ const Value t107932 = P14_51405; ({ const Value t107933[] = {Value((a2_51409 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t107932, NM(82), SITE(71112), t107933, uint32_t(5)); }); });
}
} }
const Value t107934 = K_51402; needObject(t107934); Value c2_51407 = get(t107934, NM(128), SITE(71113));
(void)({ const Value t107935 = c2_51407; invoke(t107935, NM(159), SITE(71114), nullptr, uint32_t(0)); });
{ double e_51410 = 0.0;
for (; (e_51410 < 4.0); (e_51410 = (e_51410 + 1.0))) {
(void)({ const Value t107937 = K_51402; ({ const Value t107938[] = {c2_51407, ({ const Value t107939 = P14_51405; ({ const Value t107940[] = {Value((std::sin(({ double t107941 = (num(get(K_51402, NM(123), SITE(71115))) * 0.5); (t107941 + (e_51410 * 2.0)); })) * 6.0))}; invoke(t107939, NM(83), SITE(71116), t107940, uint32_t(1)); }); }), ({ const Value t107942 = P14_51405; ({ const Value t107943[] = {Value((6.0 + (1.5 * std::sin(({ double t107944 = (num(get(K_51402, NM(123), SITE(71117))) * 0.8); (t107944 + e_51410); })))))}; invoke(t107942, NM(241), SITE(71118), t107943, uint32_t(1)); }); }), Value((0.55 * num(get(P14_51405, NM(235), SITE(71119))))), Value(({ double t107945 = (num(get(K_51402, NM(123), SITE(71120))) * 19.0); (t107945 + e_51410); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t107937, NM(1484), SITE(71121), t107938, uint32_t(8)); }); });
} }
(void)({ const Value t107946 = get(T4_51404, NM(239), SITE(71122)); set(c2_51407, NM(158), t107946, SITE(71123)); t107946; });
(void)({ const double t107947 = 1.1; set(c2_51407, NM(162), Value(t107947), SITE(71124)); t107947; });
(void)({ const Value t107948 = c2_51407; invoke(t107948, NM(163), SITE(71125), nullptr, uint32_t(0)); });
return undefined;
}
// function 21012
Value w7764(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_52088 = c[0]; 
return ({ const Value t109693 = self; ({ const Value t109694[] = {q2_52088, Value(G.TAP_749), TX(6658)}; invoke(t109693, NM(2683), SITE(72306), t109694, uint32_t(3)); }); });
}
// in 21264
Value w7777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52107 = c[0]; Value b_52108 = c[1]; 
return add(a2_52107, Value(({ double t109750 = (num(b_52108) - num(a2_52107)); (t109750 * num(({ const Value t109749 = self; invoke(t109749, NM(1269), SITE(72383), nullptr, uint32_t(0)); }))); })));
}
// function 21602
Value w7821(const Call& c) { (void)c;   const Value T4_52309 = c.fn->held_()[0];  Value a2_52320 = c[0]; Value b_52321 = c[1]; 
return Value(({ double t110373 = f7818(a2_52320, T4_52309); (t110373 - f7818(b_52321, T4_52309)); }));
}
// fresh 22599
Value w7920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t111579 = 0.0; set(self, NM(183), Value(t111579), SITE(74247)); t111579; });
(void)({ const Value t111580 = null; set(self, NM(135), t111580, SITE(74248)); t111580; });
(void)({ const Value t111581 = null; set(self, NM(554), t111581, SITE(74249)); t111581; });
(void)({ const Value t111582 = null; set(self, NM(303), t111582, SITE(74250)); t111582; });
(void)({ const Value t111583 = null; set(self, NM(576), t111583, SITE(74251)); t111583; });
(void)({ const bool t111584 = false; set(self, NM(382), Value(t111584), SITE(74252)); t111584; });
(void)({ const double t111585 = 0.0; set(self, NM(2736), Value(t111585), SITE(74253)); t111585; });
(void)({ const Value t111586 = get(self, NM(1433), SITE(74254)); ({ const Value t111587[] = {Value(0.0)}; invoke(t111586, NM(161), SITE(74255), t111587, uint32_t(1)); }); });
(void)({ const double t111588 = 0.0; set(self, NM(2766), Value(t111588), SITE(74256)); t111588; });
return undefined;
}
// tick 23964
Value w8020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_53476 = c[0]; Value s2_53477 = c[1]; Value v_53478 = c[2]; Value here3_53479 = c[3]; Value moto2_53480 = c[4]; Value flow2_53481 = c[5]; Value R3_53482 = c[6]; Value back5_53483 = c[7]; Value st4_53484 = c[8]; Value calm2_53485 = c[9]; 
(void)({ const Value t113541 = s2_53477; set(self, NM(77), t113541, SITE(76454)); t113541; });
(void)({ const Value t113542 = v_53478; set(self, NM(167), t113542, SITE(76455)); t113542; });
(void)({ const Value t113543 = dt_53476; set(self, NM(2753), t113543, SITE(76456)); t113543; });
(void)({ const Value t113544 = get(st4_53484, NM(56), SITE(76457)); set(self, NM(56), t113544, SITE(76458)); t113544; });
(void)({ const bool t113545 = equal(get(st4_53484, NM(56), SITE(76459)), Value(15.0)); set(self, NM(593), Value(t113545), SITE(76460)); t113545; });
Value w_53486 = get(self, NM(4), SITE(76461)); Value W8_53487 = get(self, NM(80), SITE(76462)); Value u0_53488 = ({ const Value t113546 = self; ({ const Value t113547[] = {here3_53479}; invoke(t113546, NM(1944), SITE(76463), t113547, uint32_t(1)); }); }); bool idler_53489 = (!truthy(get(st4_53484, NM(854), SITE(76464))) && less(v_53478, Value(3.0), 0)); Value hold4_53490 = ({ const Value t113549 = get(here3_53479, NM(453), SITE(76465)); truthy(t113549) ? t113549 : get(({ Value t113548 = get(get(w_53486, NM(78), SITE(76466)), NM(392), SITE(76467)); element(t113548, get(here3_53479, NM(376), SITE(76468))); }), NM(417), SITE(76469)); }); double me_53491 = (num(get(self, NM(58), SITE(76470))) / 2.0); Value l_53492 = get(self, NM(183), SITE(76471));
(void)({ const Value t113550 = ((!truthy(get(st4_53484, NM(854), SITE(76472))) && ((less(get(self, NM(924), SITE(76473)), Value((-0.6)), 1) || less(get(self, NM(1463), SITE(76474)), Value(0.0), 3)) || less(v_53478, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2789), t113550, SITE(76475)); t113550; });
(void)({ const bool t113553 = (less(get(self, NM(924), SITE(76476)), Value(((std::fabs(num(v_53478)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t113551 = get(self, NM(1194), SITE(76477)); ({ const Value t113552[] = {s2_53477}; invoke(t113551, NM(2798), SITE(76478), t113552, uint32_t(1)); }); }))); set(self, NM(1588), Value(t113553), SITE(76479)); t113553; });
bool inLane2_53493 = (!truthy(get(st4_53484, NM(854), SITE(76480))) && less(get(self, NM(924), SITE(76481)), Value((-0.6)), 1));
(void)({ const Value t113560 = ({ const Value t113559 = ({ Value t113555; t113555 = ({ const Value t113556 = w_53486; const Value t113557 = get(t113556, NM(2729), SITE(76482)); if (t113557.none()) goto L113554; ({ const Value t113558[] = {Value(((num(s2_53477) - num(back5_53483)) - 300.0)), add(add(s2_53477, R3_53482), Value(300.0))}; call(t113557, t113556, t113558, uint32_t(2)); }); }); L113554: t113555; }); truthy(t113559) ? t113559 : Value(array()); }); set(self, NM(2729), t113560, SITE(76483)); t113560; });
{
Value shut3_53501 = ({ Value t113562; t113562 = ({ const Value t113563 = get(w_53486, NM(78), SITE(76484)); const Value t113564 = get(t113563, NM(2732), SITE(76485)); if (t113564.none()) goto L113561; ({ const Value t113565[] = {w_53486, dt_53476, made(SHAPE(1357), {s2_53477, v_53478, get(self, NM(58), SITE(76486))}), l_53492}; call(t113564, t113563, t113565, uint32_t(4)); }); }); L113561: t113562; });
if (truthy(({ Value t113567; t113567 = ({ const Value t113568 = shut3_53501; if (t113568.none()) goto L113566; lengthOf(t113568, SITE(76487)); }); L113566: t113567; }))) {
(void)({ const Value t113570 = ({ Arr* t113569 = array(2); spread(t113569, get(self, NM(2729), SITE(76488))); spread(t113569, shut3_53501); Value{t113569}; }); set(self, NM(2729), t113570, SITE(76489)); t113570; });
}
Value red_53502 = ({ const Value t113571 = get(self, NM(72), SITE(76490)); ({ const Value t113572[] = {s2_53477, back5_53483, add(R3_53482, Value(120.0)), get(self, NM(123), SITE(76491))}; invoke(t113571, NM(2732), SITE(76492), t113572, uint32_t(4)); }); });
if (truthy(lengthOf(red_53502, SITE(76493)))) {
(void)({ const Value t113574 = ({ Arr* t113573 = array(2); spread(t113573, get(self, NM(2729), SITE(76494))); spread(t113573, red_53502); Value{t113573}; }); set(self, NM(2729), t113574, SITE(76495)); t113574; });
}
}
bool pass2_53494 = false;
for (Walk t113575(l_53492); t113575.next();) { Value o_53503 = t113575.now();
if (((((less(get(o_53503, NM(114), SITE(76496)), Value(0.0), 1) && !truthy(get(o_53503, NM(523), SITE(76497)))) && ({ Value t113576 = get(o_53503, NM(77), SITE(76498)); less(t113576, Value((num(s2_53477) - 8.0)), 1); })) && less(v_53478, add(get(o_53503, NM(167), SITE(76499)), Value(0.5)), 1)) && (({ double t113577 = (num(get(o_53503, NM(77), SITE(76500))) - num(s2_53477)); (t113577 / (num(v_53478) - num(get(o_53503, NM(167), SITE(76501))))); }) < 9.0))) {
(void)(pass2_53494 = true);
}
}
Value cross5_53495 = ({ const Value t113580 = ({ const Value t113578 = w_53486; ({ const Value t113579[] = {s2_53477}; invoke(t113578, NM(116), SITE(76502), t113579, uint32_t(1)); }); }); set(self, NM(467), t113580, SITE(76503)); t113580; }); Value N1_53496 = ({ const Value t113582 = ({ const Value t113581[] = {cross5_53495, Value(1.0)}; call(G.lanesOf_241, undefined, t113581, uint32_t(2)); }); set(self, NM(1392), t113582, SITE(76504)); t113582; }); bool multi_53497 = (Jmin(num(N1_53496), num(get(({ const Value t113583 = W8_53487; ({ const Value t113584[] = {add(add(s2_53477, Value(60.0)), Value((Jmax(0.0, num(v_53478)) * 4.0)))}; invoke(t113583, NM(53), SITE(76505), t113584, uint32_t(1)); }); }), NM(115), SITE(76506)))) > 1.0); Value near13_53498 = ({ const bool t113585 = (!truthy(get(get(self, NM(552), SITE(76507)), NM(101), SITE(76508))) && ((less(get(self, NM(924), SITE(76509)), Value(0.05), 1) && less(N1_53496, Value(2.0), 0)) || (pass2_53494 && less(N1_53496, Value(2.0), 0)))); t113585 ? Value(t113585) : get(get(self, NM(1194), SITE(76510)), NM(2716), SITE(76511)); });
(void)({ moto2_53480; undefined; });
if (less(flow2_53481, Value(0.0), 1)) {
{
double lone2_53504 = ((((less(({ const Value t113586 = get(st4_53484, NM(60), SITE(76512)); !t113586.none() ? t113586 : Value(1.0); }), Value(1.0), 1) && less(v_53478, Value(3.0), 1)) && !truthy(get(st4_53484, NM(854), SITE(76513)))) && !truthy(({ const Value t113587 = l_53492; ({ const Value t113588[] = {Value(function(w8021, "", 1, {s2_53477}, 2))}; invoke(t113587, NM(55), SITE(76514), t113588, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t113591 = ({ const Value t113589 = self; invoke(t113589, NM(1269), SITE(76515), nullptr, uint32_t(0)); }); less(t113591, Value(((({ double t113590 = (num(flow2_53481) / num(u0_53488)); (t113590 * Jmax(4.0, num(add(u0_53488, v_53478)))); }) * num(dt_53476)) * lone2_53504)), 0); }) && !truthy(near13_53498)) && !truthy(get(get(self, NM(1194), SITE(76516)), NM(2377), SITE(76517))))) {
(void)({ const Value t113592 = self; ({ const Value t113593[] = {add(s2_53477, R3_53482), Value((-1.0)), ({ const Value t113594 = w_53486; ({ const Value t113595[] = {add(s2_53477, R3_53482), Value(0.0)}; invoke(t113594, NM(53), SITE(76518), t113595, uint32_t(2)); }); }), Value(0.0), get(st4_53484, NM(1393), SITE(76519))}; invoke(t113592, NM(232), SITE(76520), t113593, uint32_t(5)); }); });
}
if (({ Value t113597 = ({ const Value t113596 = self; invoke(t113596, NM(1269), SITE(76521), nullptr, uint32_t(0)); }); less(t113597, Value((((num(flow2_53481) / num(u0_53488)) * 45.0) * num(dt_53476))), 0); })) {
{
Value who4_53506 = ({ const Value t113598 = self; ({ const Value t113599[] = {here3_53479}; invoke(t113598, NM(919), SITE(76522), t113599, uint32_t(1)); }); }); Value was_53507 = lengthOf(l_53492, SITE(76523)); bool ahead3_53508 = (less(v_53478, Value(1.0), 1) && less(({ const Value t113600 = self; invoke(t113600, NM(1269), SITE(76524), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at14_53509 = (ahead3_53508 ? add(s2_53477, R3_53482) : Value(((num(s2_53477) - num(back5_53483)) + 20.0))); Value p_53510 = (ahead3_53508 ? ({ const Value t113601 = w_53486; ({ const Value t113602[] = {at14_53509, Value(0.0)}; invoke(t113601, NM(53), SITE(76525), t113602, uint32_t(2)); }); }) : here3_53479);
if ((!ahead3_53508 || !truthy(lengthOf(({ const Value t113603 = w_53486; ({ const Value t113604[] = {Value((num(at14_53509) - 200.0)), add(at14_53509, Value(200.0)), TX(40)}; invoke(t113603, NM(74), SITE(76526), t113604, uint32_t(3)); }); }), SITE(76527))))) {
{
Value o_53511 = ({ const Value t113605 = self; ({ const Value t113606[] = {at14_53509, Value(1.0), p_53510, Value(0.0), get(st4_53484, NM(1393), SITE(76528)), who4_53506}; invoke(t113605, NM(232), SITE(76529), t113606, uint32_t(6)); }); });
if (truthy(o_53511)) {
{
double d_53512 = (num(get(o_53511, NM(167), SITE(76530))) - num(v_53478)); double soft9_53513 = ((d_53512 < 0.0) ? (truthy(get(get(self, NM(1194), SITE(76531)), NM(2715), SITE(76532))) ? 0.0 : (14.0 * (1.0 - std::exp((d_53512 / 14.0))))) : Jmin(45.0, d_53512));
if (truthy(({ const bool t113613 = (!(ahead3_53508 == (d_53512 < 0.0)) || ({ Value t113610 = ({ const Value t113607 = self; invoke(t113607, NM(1269), SITE(76533), nullptr, uint32_t(0)); }); less(t113610, Value(({ double t113609 = ({ double t113608 = ((soft9_53513 / 45.0) * num(u0_53488)); (t113608 / Jmax(3.0, num(get(o_53511, NM(167), SITE(76534))))); }); (t113609 * (less(v_53478, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t113613 ? Value(t113613) : ({ const Value t113611 = get(self, NM(1877), SITE(76535)); ({ const Value t113612[] = {Value(ahead3_53508)}; invoke(t113611, NM(863), SITE(76536), t113612, uint32_t(1)); }); }); }))) {
(void)({ const Value t113614 = was_53507; set(l_53492, NM(54), t113614, SITE(76537)); t113614; });
} else {
if ((d_53512 > 14.0)) {
{
(void)({ const Value t113615 = was_53507; set(l_53492, NM(54), t113615, SITE(76538)); t113615; });
(void)({ const double t113616 = (num(s2_53477) - (40.0 + (d_53512 * 9.0))); set(o_53511, NM(77), Value(t113616), SITE(76539)); t113616; });
(void)({ const double t113617 = (90.0 + (d_53512 * 9.0)); set(o_53511, NM(337), Value(t113617), SITE(76540)); t113617; });
if (truthy(({ const Value t113618 = self; ({ const Value t113619[] = {o_53511}; invoke(t113618, NM(2749), SITE(76541), t113619, uint32_t(1)); }); }))) {
(void)({ const Value t113620 = l_53492; ({ const Value t113621[] = {o_53511}; invoke(t113620, NM(2), SITE(76542), t113621, uint32_t(1)); }); });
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
if (!truthy(calm2_53485)) {
(void)({ const Value t113622 = get(self, NM(1194), SITE(76543)); ({ const Value t113623[] = {dt_53476, s2_53477, v_53478, here3_53479, st4_53484}; invoke(t113622, NM(397), SITE(76544), t113623, uint32_t(5)); }); });
}
{ double i_53514 = (num(lengthOf(l_53492, SITE(76545))) - 1.0);
for (; (i_53514 >= 0.0); (i_53514 = (i_53514 - 1.0))) {
{
Value o_53515 = element(l_53492, i_53514); double d_53516 = (num(get(o_53515, NM(77), SITE(76546))) - num(s2_53477));
if (truthy(get(o_53515, NM(523), SITE(76547)))) {
{
if ((std::fabs(d_53516) > 1100.0)) {
(void)({ const Value t113625 = l_53492; ({ const Value t113626[] = {Value(i_53514), Value(1.0)}; invoke(t113625, NM(318), SITE(76548), t113626, uint32_t(2)); }); });
}
continue;
}
}
if (((d_53516 > ({ Value t113628 = add(R3_53482, Value(60.0)); Jmax(num(t113628), num(({ const Value t113627 = get(o_53515, NM(337), SITE(76549)); truthy(t113627) ? t113627 : Value(0.0); }))); })) || (d_53516 < (-Jmax(num(back5_53483), num(({ const Value t113629 = get(o_53515, NM(337), SITE(76550)); truthy(t113629) ? t113629 : Value(0.0); }))))))) {
{
(void)({ const Value t113630 = l_53492; ({ const Value t113631[] = {Value(i_53514), Value(1.0)}; invoke(t113630, NM(318), SITE(76551), t113631, uint32_t(2)); }); });
(void)({ const Value t113632 = get(self, NM(928), SITE(76552)); ({ const Value t113633[] = {o_53515}; invoke(t113632, NM(2), SITE(76553), t113633, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(928), SITE(76554)), SITE(76555)), Value(12.0), 1)) {
(void)({ const Value t113634 = get(self, NM(928), SITE(76556)); invoke(t113634, NM(242), SITE(76557), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_53485)) {
(void)({ const Value t113635 = get(self, NM(1877), SITE(76558)); ({ const Value t113636[] = {o_53515}; invoke(t113635, NM(638), SITE(76559), t113636, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_53515, NM(1998), SITE(76560))) && (std::fabs(d_53516) < G.MET_785))) {
(void)({ const bool t113637 = true; set(o_53515, NM(1998), Value(t113637), SITE(76561)); t113637; });
}
Value p_53517 = ({ const Value t113638 = W8_53487; ({ const Value t113639[] = {get(o_53515, NM(77), SITE(76562))}; invoke(t113638, NM(53), SITE(76563), t113639, uint32_t(1)); }); }); Value q2_53518 = ({ const Value t113640 = w_53486; ({ const Value t113641[] = {get(o_53515, NM(77), SITE(76564))}; invoke(t113640, NM(116), SITE(76565), t113641, uint32_t(1)); }); }); double dm_53519 = ({ Value t113642 = get(get(o_53515, NM(554), SITE(76566)), NM(235), SITE(76567)); (num(t113642) - num(get(q2_53518, NM(235), SITE(76568)))); }); Value N8_53520 = ({ const Value t113643[] = {q2_53518, get(o_53515, NM(114), SITE(76569))}; call(G.lanesOf_241, undefined, t113643, uint32_t(2)); }); bool m3_53521 = less(N8_53520, Value(1.0), 1);
if (truthy(({ const double t113644 = dm_53519; !truthy(t113644) ? Value(t113644) : Value(less(get(o_53515, NM(114), SITE(76570)), Value(0.0), 0)); }))) {
{
(void)({ const Value t113645 = o_53515; const Value t113647 = get(t113645, NM(53), SITE(76571)); const Value t113648 = add(t113647, Value(dm_53519)); set(t113645, NM(53), t113648, SITE(76572)); t113648; });
if (truthy(({ const Value t113650 = ({ const Value t113649 = get(o_53515, NM(519), SITE(76573)); !truthy(t113649) ? t113649 : Value(!truthy(get(o_53515, NM(2737), SITE(76574)))); }); !truthy(t113650) ? t113650 : Value(less(get(o_53515, NM(53), SITE(76575)), Value((-1.0)), 1)); }))) {
(void)({ const double t113651 = Jmax((-1.0), (num(get(o_53515, NM(53), SITE(76576))) - dm_53519)); set(o_53515, NM(53), Value(t113651), SITE(76577)); t113651; });
}
if (({ Value t113652 = get(o_53515, NM(504), SITE(76578)); !equal(t113652, ({ 0.0; undefined; })); })) {
(void)({ const Value t113653 = o_53515; const Value t113655 = get(t113653, NM(504), SITE(76579)); const Value t113656 = add(t113655, Value(dm_53519)); set(t113653, NM(504), t113656, SITE(76580)); t113656; });
}
}
}
(void)({ const Value t113657 = q2_53518; set(o_53515, NM(554), t113657, SITE(76581)); t113657; });
(void)({ const Value t113658 = o_53515; const Value t113660 = get(t113658, NM(1136), SITE(76582)); const Value t113661 = add(t113660, dt_53476); set(t113658, NM(1136), t113661, SITE(76583)); t113661; });
(void)({ const Value t113662 = o_53515; const Value t113664 = get(t113662, NM(2303), SITE(76584)); const Value t113665 = add(t113664, dt_53476); set(t113662, NM(2303), t113665, SITE(76585)); t113665; });
if ((({ const Value t113666 = o_53515; const Value t113668 = get(t113666, NM(2410), SITE(76586)); const double t113669 = (num(t113668) - num(dt_53476)); set(t113666, NM(2410), Value(t113669), SITE(76587)); t113669; }) <= 0.0)) {
{
(void)({ const Value t113670 = o_53515; const Value t113672 = get(t113670, NM(2410), SITE(76588)); const Value t113673 = add(t113672, Value(0.3)); set(t113670, NM(2410), t113673, SITE(76589)); t113673; });
(void)({ const Value t113676 = ({ const Value t113674 = self; ({ const Value t113675[] = {o_53515, p_53517}; invoke(t113674, NM(1396), SITE(76590), t113675, uint32_t(2)); }); }); set(o_53515, NM(2314), t113676, SITE(76591)); t113676; });
if (truthy(({ const Value t113682 = ({ const Value t113681 = ({ const Value t113680 = ({ const Value t113679 = ({ const Value t113678 = ({ const bool t113677 = less(get(o_53515, NM(1136), SITE(76592)), Value(0.2), 0); !t113677 ? Value(t113677) : get(p_53517, NM(468), SITE(76593)); }); !truthy(t113678) ? t113678 : Value(less(get(o_53515, NM(114), SITE(76594)), Value(0.0), 1)); }); !truthy(t113679) ? t113679 : Value(less(get(o_53515, NM(77), SITE(76595)), s2_53477, 0)); }); !truthy(t113680) ? t113680 : Value(!truthy(get(o_53515, NM(1194), SITE(76596)))); }); !truthy(t113681) ? t113681 : Value(!truthy(get(o_53515, NM(578), SITE(76597)))); }); !truthy(t113682) ? t113682 : Value(!truthy(get(o_53515, NM(2699), SITE(76598)))); }))) {
(void)({ const double t113684 = ({ Value t113683 = get(o_53515, NM(167), SITE(76599)); Jmin(num(t113683), num(get(o_53515, NM(2314), SITE(76600)))); }); set(o_53515, NM(167), Value(t113684), SITE(76601)); t113684; });
}
(void)({ const double t113685 = G.FAR2_824; set(o_53515, NM(2725), Value(t113685), SITE(76602)); t113685; });
Value b_53552 = get(o_53515, NM(600), SITE(76603)); double far7_53553 = (({ double t113688 = ({ double t113687 = ({ Value t113686 = get(o_53515, NM(167), SITE(76604)); (num(t113686) * num(get(o_53515, NM(167), SITE(76605)))); }); (t113687 / (2.0 * num(b_53552))); }); (t113688 + (num(get(o_53515, NM(167), SITE(76606))) * 2.0)); }) + 40.0); double n3_53554 = Jmin(90.0, std::ceil((far7_53553 / G.STEP_769)));
Value best2_53555 = add(get(o_53515, NM(167), SITE(76607)), Value(9.0));
{ double k_53556 = 1.0;
for (; (k_53556 <= n3_53554); (k_53556 = (k_53556 + 1.0))) {
{
Value q3_53557 = ({ const Value t113690 = W8_53487; ({ const Value t113691[] = {Value(({ Value t113694 = add(({ Value t113693 = get(p_53517, NM(135), SITE(76608)); add(t113693, Value(({ double t113692 = k_53556; (t113692 * num(get(o_53515, NM(114), SITE(76609)))); }))); }), Value(0.5)); (num(t113694) * G.STEP_769); }))}; invoke(t113690, NM(53), SITE(76610), t113691, uint32_t(1)); }); }); Value x_53558 = ({ const Value t113695 = self; ({ const Value t113696[] = {o_53515, q3_53557}; invoke(t113695, NM(1396), SITE(76611), t113696, uint32_t(2)); }); });
if (less(x_53558, Value((num(get(o_53515, NM(2314), SITE(76612))) - 0.2)), 0)) {
{
double dist_53559 = Jmax(0.0, (({ double t113702 = ({ double t113697 = (k_53556 - 0.5); (t113697 * G.STEP_769); }); (t113702 - ({ double t113701 = ({ Value t113698 = get(o_53515, NM(77), SITE(76613)); (num(t113698) * num(get(o_53515, NM(114), SITE(76614)))); }); (t113701 - ({ double t113700 = ({ Value t113699 = add(get(p_53517, NM(135), SITE(76615)), Value(0.5)); (num(t113699) * G.STEP_769); }); (t113700 * num(get(o_53515, NM(114), SITE(76616)))); })); })); }) - 14.0)); double va_53560 = std::sqrt(({ double t113703 = (num(x_53558) * num(x_53558)); (t113703 + ((2.0 * num(b_53552)) * dist_53559)); }));
if (less(Value(va_53560), best2_53555, 0)) {
{
(void)(best2_53555 = Value(va_53560));
(void)({ const Value t113704 = x_53558; set(o_53515, NM(2725), t113704, SITE(76617)); t113704; });
(void)({ const Value t113706 = ({ Value t113705 = get(o_53515, NM(77), SITE(76618)); add(t113705, Value((num(get(o_53515, NM(114), SITE(76619))) * dist_53559))); }); set(o_53515, NM(2726), t113706, SITE(76620)); t113706; });
}
}
}
}
}
} }
{
Value E2_53561 = N8_53520;
if (m3_53521) {
for (Walk t113707(listed({Value(60.0), Value((150.0 + (num(get(o_53515, NM(167), SITE(76621))) * 2.0))), Value((170.0 + (num(get(o_53515, NM(167), SITE(76622))) * 7.0)))})); t113707.next();) { Value a3_53562 = t113707.now();
{
Value c2_53563 = ({ const Value t113708 = W8_53487; ({ const Value t113709[] = {({ Value t113710 = get(o_53515, NM(77), SITE(76623)); add(t113710, Value((num(get(o_53515, NM(114), SITE(76624))) * num(a3_53562)))); })}; invoke(t113708, NM(53), SITE(76625), t113709, uint32_t(1)); }); });
(void)(E2_53561 = Value(({ Value t113711 = E2_53561; Jmin(num(t113711), num((less(get(o_53515, NM(114), SITE(76628)), Value(0.0), 1) ? get(c2_53563, NM(115), SITE(76626)) : get(c2_53563, NM(1857), SITE(76627))))); })));
}
}
}
(void)({ const double t113712 = (num(E2_53561) - 1.0); set(o_53515, NM(1271), Value(t113712), SITE(76629)); t113712; });
(void)({ const bool t113713 = less(E2_53561, N8_53520, 0); set(o_53515, NM(503), Value(t113713), SITE(76630)); t113713; });
}
}
}
if (equal(get(o_53515, NM(135), SITE(76631)), TX(1969))) {
(void)({ const double t113717 = ({ Value t113716 = get(o_53515, NM(167), SITE(76632)); Jmin(num(t113716), num(({ const Value t113714[] = {Value((8.5 - ({ double t113715 = (45.0 * num(get(p_53517, NM(391), SITE(76633)))); (t113715 * num(get(o_53515, NM(114), SITE(76634)))); }))), Value(2.6), get(o_53515, NM(13), SITE(76635))}; call(G.clamp4_222, undefined, t113714, uint32_t(3)); }))); }); set(o_53515, NM(167), Value(t113717), SITE(76636)); t113717; });
}
Value want2_53522 = get(o_53515, NM(2314), SITE(76637));
Value A3_53523 = ({ const Value t113718 = self; ({ const Value t113719[] = {o_53515, get(o_53515, NM(53), SITE(76638)), G.F1_828}; invoke(t113718, NM(91), SITE(76639), t113719, uint32_t(3)); }); });
Value lead_53524 = get(A3_53523, NM(359), SITE(76640)); Value lv_53525 = get(A3_53523, NM(2795), SITE(76641)); Value whoLead_53526 = get(A3_53523, NM(909), SITE(76642));
if ((std::fabs(({ Value t113720 = get(o_53515, NM(504), SITE(76643)); (num(t113720) - num(get(o_53515, NM(53), SITE(76644)))); })) > 0.3)) {
{
Value B12_53564 = ({ const Value t113721 = self; ({ const Value t113722[] = {o_53515, get(o_53515, NM(504), SITE(76645)), G.F2_829}; invoke(t113721, NM(91), SITE(76646), t113722, uint32_t(3)); }); });
if ((({ Value t113723 = get(B12_53564, NM(359), SITE(76647)); less(t113723, lead_53524, 0); }) && !((((m3_53521 && ({ Value t113724 = get(o_53515, NM(504), SITE(76648)); less(t113724, Value((num(get(o_53515, NM(53), SITE(76649))) - 0.45)), 0); })) && less(get(A3_53523, NM(533), SITE(76650)), Value(70.0), 0)) && ({ Value t113725 = get(A3_53523, NM(2794), SITE(76651)); less(t113725, add(get(o_53515, NM(167), SITE(76652)), Value(1.0)), 1); })) && ({ Value t113727 = get(B12_53564, NM(359), SITE(76653)); less(t113727, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t113726 = get(o_53515, NM(167), SITE(76654)); (num(t113726) - num(get(B12_53564, NM(2795), SITE(76655)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_53524 = get(B12_53564, NM(359), SITE(76656)));
(void)(lv_53525 = get(B12_53564, NM(2795), SITE(76657)));
(void)(whoLead_53526 = get(B12_53564, NM(909), SITE(76658)));
}
}
}
}
if (truthy(get(o_53515, NM(503), SITE(76659)))) {
{
Value B12_53565 = ({ const Value t113728 = self; ({ const Value t113729[] = {o_53515, ({ const Value t113730 = self; ({ const Value t113731[] = {o_53515, Value((({ Value t113733 = get(o_53515, NM(519), SITE(76662)); less(t113733, get(o_53515, NM(1271), SITE(76663)), 1); }) ? (num(get(o_53515, NM(519), SITE(76660))) - 1.0) : ({ double t113732 = (num(N8_53520) - 1.0); Jmin(t113732, num(add(get(o_53515, NM(519), SITE(76661)), Value(1.0)))); }))), q2_53518}; invoke(t113730, NM(447), SITE(76664), t113731, uint32_t(3)); }); }), G.F2_829}; invoke(t113728, NM(91), SITE(76665), t113729, uint32_t(3)); }); });
if (({ Value t113734 = get(B12_53565, NM(359), SITE(76666)); less(t113734, lead_53524, 0); })) {
{
(void)(lead_53524 = Value(Jmax(1.0, num(get(B12_53565, NM(359), SITE(76667))))));
(void)(lv_53525 = get(B12_53565, NM(2795), SITE(76668)));
}
}
}
}
bool odd3_53527 = (!truthy(get(st4_53484, NM(854), SITE(76669))) && (less(v_53478, Value((-0.3)), 0) || (less(v_53478, Value(0.4), 0) && inLane2_53493))); double gap3_53528 = (({ double t113735 = (num(s2_53477) - num(get(o_53515, NM(77), SITE(76670)))); (t113735 - (num(get(o_53515, NM(58), SITE(76671))) / 2.0)); }) - me_53491);
if ((((odd3_53527 && less(get(o_53515, NM(114), SITE(76672)), Value(0.0), 1)) && (gap3_53528 > ((-num(get(o_53515, NM(58), SITE(76673)))) - 6.0))) && (gap3_53528 < (95.0 - (Jmin(0.0, num(v_53478)) * 4.0))))) {
(void)(want2_53522 = Value(Jmin(num(want2_53522), (7.0 + (Jmax(0.0, (gap3_53528 + (Jmin(0.0, num(v_53478)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_53489 && !truthy(get(here3_53479, NM(99), SITE(76674)))) && less(get(o_53515, NM(114), SITE(76675)), Value(0.0), 1)) && (gap3_53528 > (-num(get(o_53515, NM(58), SITE(76676)))))) && (gap3_53528 < (m3_53521 ? 80.0 : 130.0))) && !truthy(get(o_53515, NM(578), SITE(76677)))) && !truthy(({ const bool t113737 = m3_53521; !t113737 ? Value(t113737) : ({ const Value t113736 = get(o_53515, NM(519), SITE(76678)); truthy(t113736) ? t113736 : Value(less(get(o_53515, NM(53), SITE(76679)), Value(0.3), 1)); }); })))) {
(void)(want2_53522 = Value((num(want2_53522) * 0.8)));
}
}
if ((((((idler_53489 && !truthy(calm2_53485)) && ((gap3_53528 * num(get(o_53515, NM(114), SITE(76680)))) > 0.0)) && ({ Value t113738 = get(o_53515, NM(2695), SITE(76681)); equal(t113738, ({ 0.0; undefined; })); })) && !truthy(get(o_53515, NM(578), SITE(76682)))) && less(Value(std::fabs(d_53516)), ({ const Value t113740 = o_53515; Value t113739 = get(t113740, NM(2802), SITE(76683)); if (!truthy(t113739)) { t113739 = Value(({ double t113743 = Jmax(9.0, ({ Value t113742 = get(o_53515, NM(167), SITE(76685)); (num(t113742) * (0.45 + (1.5 * num(({ const Value t113741 = self; invoke(t113741, NM(1269), SITE(76686), nullptr, uint32_t(0)); }))))); })); (t113743 + (num(get(o_53515, NM(58), SITE(76687))) / 2.0)); })); set(t113740, NM(2802), t113739, SITE(76684)); } t113739; }), 0))) {
(void)({ const Value t113744 = get(self, NM(1333), SITE(76688)); ({ const Value t113745[] = {o_53515, Value(odd3_53527), Value(less(v_53478, Value((-0.3)), 0)), get(here3_53479, NM(99), SITE(76689))}; invoke(t113744, NM(2695), SITE(76690), t113745, uint32_t(4)); }); });
}
if (((((((odd3_53527 && less(get(o_53515, NM(114), SITE(76691)), Value(0.0), 1)) && less(get(o_53515, NM(167), SITE(76692)), Value(0.6), 0)) && (gap3_53528 > (-1.0))) && (gap3_53528 < 12.0)) && ({ Value t113746 = get(o_53515, NM(2695), SITE(76693)); !equal(t113746, ({ 0.0; undefined; })); })) && (({ const double t113751 = (num(({ const Value t113750 = get(o_53515, NM(856), SITE(76694)); !t113750.none() ? t113750 : Value((truthy(({ const Value t113749 = get(self, NM(2693), SITE(76697)); truthy(t113749) ? t113749 : get(self, NM(2132), SITE(76698)); })) ? (3.0 + (8.0 * num(({ const Value t113747 = self; invoke(t113747, NM(1269), SITE(76695), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t113748 = self; invoke(t113748, NM(1269), SITE(76696), nullptr, uint32_t(0)); })))))); })) - num(dt_53476)); set(o_53515, NM(856), Value(t113751), SITE(76699)); t113751; }) < 0.0))) {
{
(void)({ const Value t113752 = ({ 0.0; undefined; }); set(o_53515, NM(856), t113752, SITE(76700)); t113752; });
(void)({ const Value t113753 = ({ 0.0; undefined; }); set(o_53515, NM(2695), t113753, SITE(76701)); t113753; });
}
}
if ((((((((equal(whoLead_53526, self) && inLane2_53493) && less(get(self, NM(924), SITE(76702)), Value(0.7), 1)) && less(v_53478, Value(20.0), 1)) && ({ Value t113754 = want2_53522; less(t113754, add(v_53478, Value(3.0)), 1); })) && less(lead_53524, Value(45.0), 0)) && !truthy(get(o_53515, NM(578), SITE(76703)))) && !truthy(get(o_53515, NM(593), SITE(76704))))) {
{
(void)({ const Value t113756 = add(({ const Value t113755 = get(o_53515, NM(1444), SITE(76705)); truthy(t113755) ? t113755 : Value(0.0); }), dt_53476); set(o_53515, NM(1444), t113756, SITE(76706)); t113756; });
if ((less(get(o_53515, NM(1444), SITE(76707)), Value(5.0), 1) && !less(get(o_53515, NM(1964), SITE(76708)), Value(1.0), 1))) {
{
(void)({ const Value t113758 = add(({ const Value t113757 = get(o_53515, NM(1964), SITE(76709)); truthy(t113757) ? t113757 : Value(0.0); }), Value(1.0)); set(o_53515, NM(1964), t113758, SITE(76710)); t113758; });
(void)({ const double t113759 = (-22.0); set(o_53515, NM(1444), Value(t113759), SITE(76711)); t113759; });
(void)({ const double t113760 = 0.42; set(o_53515, NM(204), Value(t113760), SITE(76712)); t113760; });
}
}
}
} else {
if (less(get(o_53515, NM(1444), SITE(76713)), Value(0.0), 1)) {
(void)({ const double t113761 = 0.0; set(o_53515, NM(1444), Value(t113761), SITE(76714)); t113761; });
}
}
if (truthy(get(o_53515, NM(773), SITE(76715)))) {
{
if (((less(get(o_53515, NM(2803), SITE(76716)), Value(0.1), 1) && ({ Value t113763 = get(o_53515, NM(77), SITE(76717)); less(t113763, add(({ Value t113762 = add(s2_53477, Value(me_53491)); add(t113762, Value((num(get(o_53515, NM(58), SITE(76718))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(552), SITE(76719)), NM(2760), SITE(76720))))) {
{
(void)({ const double t113764 = 0.56; set(o_53515, NM(1994), Value(t113764), SITE(76721)); t113764; });
(void)({ const double t113765 = 0.2; set(o_53515, NM(2728), Value(t113765), SITE(76722)); t113765; });
(void)({ const bool t113766 = false; set(o_53515, NM(1022), Value(t113766), SITE(76723)); t113766; });
}
} else {
(void)({ const bool t113767 = false; set(o_53515, NM(773), Value(t113767), SITE(76724)); t113767; });
}
}
}
if (less(get(o_53515, NM(2803), SITE(76725)), Value(0.0), 1)) {
{
(void)({ const Value t113768 = o_53515; const Value t113770 = get(t113768, NM(2803), SITE(76726)); const double t113771 = (num(t113770) - num(dt_53476)); set(t113768, NM(2803), Value(t113771), SITE(76727)); t113771; });
if (({ Value t113772 = get(o_53515, NM(77), SITE(76728)); less(t113772, add(s2_53477, Value(14.0)), 0); })) {
{
Value L3_53566 = get(({ const Value t113773 = get(self, NM(80), SITE(76729)); ({ const Value t113774[] = {get(o_53515, NM(77), SITE(76730))}; invoke(t113773, NM(53), SITE(76731), t113774, uint32_t(1)); }); }), NM(468), SITE(76732));
(void)(want2_53522 = Value(({ Value t113778 = want2_53522; Jmax(num(t113778), ({ Value t113776 = get(o_53515, NM(596), SITE(76733)); Value t113777 = add(v_53478, Value(4.5)); Jmin(Jmin(num(t113776), num(t113777)), (truthy(L3_53566) ? ({ double t113775 = (num(L3_53566) / 3.6); (t113775 * num(element(get(get(self, NM(830), SITE(76734)), NM(479), SITE(76735)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if (less(get(o_53515, NM(551), SITE(76736)), Value(0.0), 1)) {
(void)({ const Value t113779 = o_53515; const Value t113781 = get(t113779, NM(551), SITE(76737)); const double t113782 = (num(t113781) - num(dt_53476)); set(t113779, NM(551), Value(t113782), SITE(76738)); t113782; });
}
if (less(get(o_53515, NM(2700), SITE(76739)), Value(0.0), 1)) {
{
(void)({ const Value t113783 = o_53515; const Value t113785 = get(t113783, NM(2700), SITE(76740)); const double t113786 = (num(t113785) - num(dt_53476)); set(t113783, NM(2700), Value(t113786), SITE(76741)); t113786; });
if ((!m3_53521 || equal(get(o_53515, NM(519), SITE(76742)), Value(0.0)))) {
(void)(want2_53522 = Value((num(want2_53522) * 0.88)));
}
}
}
if (less(get(o_53515, NM(2233), SITE(76743)), Value(0.0), 1)) {
(void)({ const Value t113787 = o_53515; const Value t113789 = get(t113787, NM(2233), SITE(76744)); const double t113790 = (num(t113789) - num(dt_53476)); set(t113787, NM(2233), Value(t113790), SITE(76745)); t113790; });
}
if (({ Value t113791 = get(o_53515, NM(2736), SITE(76746)); !equal(t113791, ({ 0.0; undefined; })); })) {
(void)(want2_53522 = get(o_53515, NM(2736), SITE(76747)));
} else {
if (truthy(get(o_53515, NM(2), SITE(76748)))) {
(void)(want2_53522 = Value(Jmax(1.0, ({ Value t113794 = (truthy(get(p_53517, NM(468), SITE(76755))) ? Value(({ Value t113793 = want2_53522; Jmax(num(t113793), ({ double t113792 = (num(get(p_53517, NM(468), SITE(76749))) / 3.6); (t113792 * num(element((truthy(get(o_53515, NM(593), SITE(76754))) ? get(get(self, NM(830), SITE(76750)), NM(593), SITE(76751)) : get(get(self, NM(830), SITE(76752)), NM(479), SITE(76753))), 2.0))); })); })) : add(want2_53522, Value(6.0))); Value t113795 = get(o_53515, NM(596), SITE(76756)); Jmin(Jmin(num(t113794), num(t113795)), num(add(v_53478, get(o_53515, NM(2), SITE(76757))))); }))));
}
}
{
Value c2_53567 = get(get(self, NM(1194), SITE(76758)), NM(2714), SITE(76759)); Value i2_53568 = (truthy(c2_53567) ? ({ const Value t113796 = get(c2_53567, NM(183), SITE(76760)); ({ const Value t113797[] = {o_53515}; invoke(t113796, NM(357), SITE(76761), t113797, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_53568, Value(0.0), 1)) {
{
Value q3_53569 = ({ Value t113798 = get(c2_53567, NM(183), SITE(76762)); element(t113798, (num(i2_53568) - 1.0)); }); double g_53570 = ({ double t113802 = ({ double t113800 = ({ Value t113799 = get(q3_53569, NM(77), SITE(76763)); (num(t113799) - num(get(o_53515, NM(77), SITE(76764)))); }); (t113800 * num(get(o_53515, NM(114), SITE(76765)))); }); (t113802 - (num(({ Value t113801 = get(q3_53569, NM(58), SITE(76766)); add(t113801, get(o_53515, NM(58), SITE(76767))); })) / 2.0)); });
(void)(want2_53522 = Value(({ Value t113803 = want2_53522; Jmin(num(t113803), Jmax(0.0, num(add(get(q3_53569, NM(167), SITE(76768)), Value(((g_53570 - 9.0) * 0.5)))))); })));
}
}
}
double full_53529 = ({ Value t113807 = ({ const Value t113804[] = {o_53515}; call(G.drive_768, undefined, t113804, uint32_t(1)); }); (num(t113807) - ({ double t113806 = ({ double t113805 = G.G4_823; (t113805 * num(get(p_53517, NM(391), SITE(76769)))); }); (t113806 * num(get(o_53515, NM(114), SITE(76770)))); })); }); Value soft9_53530 = (truthy(get(o_53515, NM(2721), SITE(76772))) ? Value(0.95) : get(o_53515, NM(599), SITE(76771)));
Value a2_53531 = Value((({ Value t113814 = get(o_53515, NM(167), SITE(76778)); less(t113814, want2_53522, 0); }) ? ({ double t113811 = ({ Value t113810 = ({ const Value t113808 = get(o_53515, NM(2721), SITE(76773)); truthy(t113808) ? t113808 : get(o_53515, NM(598), SITE(76774)); }); (num(t113810) * (1.0 - Jpow(({ Value t113809 = get(o_53515, NM(167), SITE(76775)); (num(t113809) / Jmax(2.0, num(want2_53522))); }), 4.0))); }); Jmin(t113811, ((full_53529 > 0.0) ? (num(soft9_53530) * full_53529) : full_53529)); }) : (-({ double t113813 = (num(get(o_53515, NM(600), SITE(76776))) * 1.6); Jmin(t113813, (({ Value t113812 = get(o_53515, NM(167), SITE(76777)); (num(t113812) - num(want2_53522)); }) * 0.9)); }))));
if ((({ Value t113815 = get(o_53515, NM(167), SITE(76779)); less(t113815, want2_53522, 3); }) && less(Value(full_53529), a2_53531, 0))) {
(void)(a2_53531 = Value(full_53529));
}
if (({ Value t113816 = get(o_53515, NM(2725), SITE(76780)); less(t113816, Value(G.FAR2_824), 0); })) {
{
double x_53571 = ({ double t113818 = ({ Value t113817 = get(o_53515, NM(2726), SITE(76781)); (num(t113817) - num(get(o_53515, NM(77), SITE(76782)))); }); (t113818 * num(get(o_53515, NM(114), SITE(76783)))); }); double va_53572 = std::sqrt(({ double t113820 = ({ Value t113819 = get(o_53515, NM(2725), SITE(76784)); (num(t113819) * num(get(o_53515, NM(2725), SITE(76785)))); }); (t113820 + ((2.0 * num(get(o_53515, NM(600), SITE(76786)))) * Jmax(0.0, x_53571))); }));
if (less(Value(va_53572), add(want2_53522, Value(4.0)), 0)) {
(void)(a2_53531 = Value(({ Value t113823 = a2_53531; Jmin(num(t113823), num(({ const Value t113821[] = {Value(({ double t113822 = ((x_53571 > 0.0) ? (-num(get(o_53515, NM(600), SITE(76787)))) : 0.0); (t113822 + ((va_53572 - num(get(o_53515, NM(167), SITE(76788)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_222, undefined, t113821, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t113824 = false; set(o_53515, NM(1447), Value(t113824), SITE(76789)); t113824; });
double bar3_53532 = 99.0;
for (Walk t113825(get(self, NM(2729), SITE(76790))); t113825.next();) { Value h4_53573 = t113825.now();
if (truthy(({ const Value t113830 = (less(get(o_53515, NM(114), SITE(76793)), Value(0.0), 1) ? get(h4_53573, NM(105), SITE(76791)) : get(h4_53573, NM(1594), SITE(76792))); !truthy(t113830) ? t113830 : Value(!truthy(({ Value t113827; t113827 = ({ const Value t113828 = get(h4_53573, NM(470), SITE(76794)); if (t113828.none()) goto L113826; ({ const Value t113829[] = {o_53515}; invoke(t113828, NM(57), SITE(76795), t113829, uint32_t(1)); }); }); L113826: t113827; }))); }))) {
{
double x_53574 = ({ double t113834 = ({ double t113833 = ({ double t113832 = ({ Value t113831 = get(h4_53573, NM(77), SITE(76796)); (num(t113831) - num(get(o_53515, NM(77), SITE(76797)))); }); (t113832 * num(get(o_53515, NM(114), SITE(76798)))); }); (t113833 - num(get(h4_53573, NM(345), SITE(76799)))); }); (t113834 - (num(get(o_53515, NM(58), SITE(76800))) / 2.0)); });
if (((x_53574 > 1.0) && (x_53574 < 250.0))) {
{
(void)(bar3_53532 = Jmin(bar3_53532, x_53574));
double b_53575 = 1.5; double va_53576 = std::sqrt(((2.0 * b_53575) * Jmax(0.0, (x_53574 - 8.0))));
(void)({ const bool t113835 = true; set(o_53515, NM(1447), Value(t113835), SITE(76801)); t113835; });
if (less(Value(va_53576), add(get(o_53515, NM(167), SITE(76802)), Value(5.0)), 0)) {
(void)(a2_53531 = Value(({ Value t113838 = a2_53531; Jmin(num(t113838), num(({ const Value t113836[] = {Value(({ double t113837 = ((x_53574 > 8.0) ? ((-b_53575) * (less(get(o_53515, NM(167), SITE(76803)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t113837 + ((va_53576 - num(get(o_53515, NM(167), SITE(76804)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_222, undefined, t113836, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t113839 = get(o_53515, NM(341), SITE(76805)); less(t113839, get(self, NM(123), SITE(76806)), 1); })) {
(void)(a2_53531 = Value(({ Value t113842 = a2_53531; Jmin(num(t113842), (less(get(o_53515, NM(167), SITE(76810)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t113841 = ({ Value t113840 = get(o_53515, NM(167), SITE(76807)); (num(t113840) * num(get(o_53515, NM(167), SITE(76808)))); }); (t113841 / (2.0 * Jmax(0.4, (((std::fabs(d_53516) - me_53491) - (num(get(o_53515, NM(58), SITE(76809))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_53515, NM(1920), SITE(76811)), Value(0.0), 1)) {
{
(void)({ const Value t113843 = o_53515; const Value t113845 = get(t113843, NM(1920), SITE(76812)); const double t113846 = (num(t113845) - num(dt_53476)); set(t113843, NM(1920), Value(t113846), SITE(76813)); t113846; });
(void)(a2_53531 = Value(({ Value t113848 = a2_53531; Jmin(num(t113848), (truthy(({ const Value t113847 = get(o_53515, NM(519), SITE(76814)); !truthy(t113847) ? t113847 : get(o_53515, NM(2737), SITE(76815)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t113849 = get(o_53515, NM(2467), SITE(76816)); !equal(t113849, ({ 0.0; undefined; })); })) {
(void)(a2_53531 = ({ const Value t113850[] = {get(o_53515, NM(2467), SITE(76817)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_53529)))}; call(G.clamp4_222, undefined, t113850, uint32_t(3)); }));
}
double safe2_53533 = ({ double t113858 = (3.0 + (({ Value t113851 = get(o_53515, NM(167), SITE(76818)); (num(t113851) * num(get(o_53515, NM(303), SITE(76819)))); }) * 0.75)); (t113858 + (({ Value t113857 = get(o_53515, NM(167), SITE(76825)); less(t113857, lv_53525, 1); }) ? ({ double t113854 = ({ Value t113853 = get(o_53515, NM(167), SITE(76820)); (num(t113853) * ({ Value t113852 = get(o_53515, NM(167), SITE(76821)); (num(t113852) - num(lv_53525)); })); }); (t113854 / (truthy(get(o_53515, NM(2721), SITE(76822))) ? 9.0 : 6.0)); }) : (({ Value t113856 = get(o_53515, NM(167), SITE(76823)); (num(t113856) * ({ Value t113855 = get(o_53515, NM(167), SITE(76824)); (num(t113855) - num(lv_53525)); })); }) / 7.0))); });
if ((less(lead_53524, Value((safe2_53533 * 2.2)), 0) && (safe2_53533 > 0.0))) {
(void)(a2_53531 = Value(({ Value t113859 = a2_53531; (num(t113859) - (2.2 * Jpow((safe2_53533 / Jmax(1.5, num(lead_53524))), 2.0))); })));
}
if (((((((((((((less(get(o_53515, NM(114), SITE(76826)), Value(0.0), 1) && !truthy(get(o_53515, NM(1447), SITE(76827)))) && inLane2_53493) && less(s2_53477, get(o_53515, NM(77), SITE(76828)), 0)) && !odd3_53527) && (std::fabs(({ Value t113860 = get(self, NM(924), SITE(76829)); (num(t113860) - num(get(o_53515, NM(53), SITE(76830)))); })) < 0.5)) && less(v_53478, add(get(o_53515, NM(167), SITE(76831)), Value(0.2)), 1)) && ((num(v_53478) - num(get(o_53515, NM(167), SITE(76832)))) < 12.0)) && !truthy(get(o_53515, NM(2720), SITE(76833)))) && less(lead_53524, Value((safe2_53533 * 0.9)), 1)) && ({ Value t113861 = get(o_53515, NM(2725), SITE(76834)); less(t113861, Value(G.FAR2_824), 3); })) && ({ Value t113862 = get(o_53515, NM(167), SITE(76835)); less(t113862, add(get(o_53515, NM(2314), SITE(76836)), Value(3.0)), 0); })) && (!truthy(get(p_53517, NM(468), SITE(76837))) || ({ Value t113865 = get(o_53515, NM(167), SITE(76838)); less(t113865, Value(({ double t113864 = (num(get(p_53517, NM(468), SITE(76839))) / 3.6); (t113864 * num(({ Value t113863 = get(get(self, NM(830), SITE(76840)), NM(479), SITE(76841)); element(t113863, (truthy(get(o_53515, NM(593), SITE(76842))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_53577 = ({ double t113867 = Jpow((num(v_53478) - num(get(o_53515, NM(167), SITE(76843)))), 2.0); (t113867 / (2.0 * Jmax(0.6, (({ double t113866 = ((-gap3_53528) - num(get(o_53515, NM(58), SITE(76844)))); (t113866 - num(get(self, NM(58), SITE(76845)))); }) - 1.0)))); });
if ((b_53577 > 0.8)) {
(void)(a2_53531 = Value(Jmax(num(a2_53531), Jmin(5.0, (b_53577 * 1.3)))));
}
}
}
if (truthy(get(o_53515, NM(928), SITE(76846)))) {
(void)(a2_53531 = Value(Jmin(num(a2_53531), (-3.0))));
}
(void)(a2_53531 = ({ const Value t113868[] = {a2_53531, Value((truthy(({ const Value t113872 = get(o_53515, NM(503), SITE(76850)); !truthy(t113872) ? t113872 : Value(less(lead_53524, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_53515, NM(593), SITE(76847))) && ({ Value t113869 = get(o_53515, NM(167), SITE(76848)); less(t113869, lv_53525, 1); })) && ({ Value t113871 = lead_53524; less(t113871, Value((4.0 + (Jpow(({ Value t113870 = get(o_53515, NM(167), SITE(76849)); (num(t113870) - num(lv_53525)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_222, undefined, t113868, uint32_t(3)); }));
{
bool free4_53578 = (((((((less(get(o_53515, NM(167), SITE(76851)), Value(1.6), 0) && less(want2_53522, Value(1.0), 1)) && !truthy(get(o_53515, NM(1447), SITE(76852)))) && !({ Value t113873 = get(o_53515, NM(341), SITE(76853)); less(t113873, get(self, NM(123), SITE(76854)), 1); })) && less(get(A3_53523, NM(359), SITE(76855)), Value(3.5), 1)) && !truthy(get(o_53515, NM(928), SITE(76856)))) && ({ Value t113874 = get(o_53515, NM(2467), SITE(76857)); equal(t113874, ({ 0.0; undefined; })); })) && !(less(get(o_53515, NM(2725), SITE(76858)), Value(1.0), 0) && (({ double t113876 = ({ Value t113875 = get(o_53515, NM(2726), SITE(76859)); (num(t113875) - num(get(o_53515, NM(77), SITE(76860)))); }); (t113876 * num(get(o_53515, NM(114), SITE(76861)))); }) < 12.0)));
if ((free4_53578 && less(get(o_53515, NM(167), SITE(76862)), Value(0.3), 0))) {
(void)({ const Value t113878 = add(({ const Value t113877 = get(o_53515, NM(2804), SITE(76863)); truthy(t113877) ? t113877 : Value(0.0); }), dt_53476); set(o_53515, NM(2804), t113878, SITE(76864)); t113878; });
} else {
if (!free4_53578) {
(void)({ const double t113879 = 0.0; set(o_53515, NM(2804), Value(t113879), SITE(76865)); t113879; });
}
}
if (({ Value t113880 = get(o_53515, NM(2804), SITE(76866)); less(t113880, Value(G.PATIENCE_826), 1); })) {
{
if (less(get(o_53515, NM(167), SITE(76867)), Value(1.5), 1)) {
(void)({ const double t113881 = (G.PATIENCE_826 - 0.5); set(o_53515, NM(2804), Value(t113881), SITE(76868)); t113881; });
} else {
(void)(a2_53531 = Value(Jmax(num(a2_53531), 0.7)));
}
}
}
}
(void)({ const Value t113882 = a2_53531; set(o_53515, NM(95), t113882, SITE(76869)); t113882; });
Value v0_53534 = get(o_53515, NM(167), SITE(76870));
(void)({ const double t113884 = Jmax(0.0, num(({ Value t113883 = get(o_53515, NM(167), SITE(76871)); add(t113883, Value((num(a2_53531) * num(dt_53476)))); }))); set(o_53515, NM(167), Value(t113884), SITE(76872)); t113884; });
if (truthy(({ const Value t113892 = ({ const Value t113891 = ({ const Value t113890 = ({ const Value t113887 = ({ const bool t113886 = ({ Value t113885 = get(o_53515, NM(1994), SITE(76873)); !equal(t113885, ({ 0.0; undefined; })); }); !t113886 ? Value(t113886) : get(o_53515, NM(20), SITE(76874)); }); !truthy(t113887) ? t113887 : Value(less(get(o_53515, NM(167), SITE(76875)), Value(0.7), 0)); }); !truthy(t113890) ? t113890 : Value((std::fabs(({ Value t113889 = get(o_53515, NM(1994), SITE(76876)); (num(t113889) - num((less(get(o_53515, NM(114), SITE(76880)), Value(0.0), 1) ? get(o_53515, NM(53), SITE(76877)) : ({ Value t113888 = get(o_53515, NM(53), SITE(76878)); add(t113888, get(q2_53518, NM(235), SITE(76879))); })))); })) > 0.06)); }); !truthy(t113891) ? t113891 : Value(less(lead_53524, Value(2.2), 1)); }); !truthy(t113892) ? t113892 : Value((bar3_53532 > 6.0)); }))) {
(void)({ const double t113894 = ({ Value t113893 = get(o_53515, NM(167), SITE(76881)); Jmax(num(t113893), Jmin(0.7, num(add(v0_53534, Value((1.5 * num(dt_53476))))))); }); set(o_53515, NM(167), Value(t113894), SITE(76882)); t113894; });
}
if (truthy(({ const bool t113898 = ({ Value t113895 = a2_53531; less(t113895, Value((truthy(get(o_53515, NM(593), SITE(76883))) ? (-0.6) : (-0.8))), 0); }); t113898 ? Value(t113898) : ({ const bool t113897 = less(get(o_53515, NM(167), SITE(76884)), Value(0.4), 0); !t113897 ? Value(t113897) : ({ const bool t113896 = less(lead_53524, Value(9.0), 0); t113896 ? Value(t113896) : get(o_53515, NM(1447), SITE(76885)); }); }); }))) {
{
(void)({ const Value t113900 = (less(get(o_53515, NM(167), SITE(76886)), Value(0.4), 0) ? Value(0.5) : ({ const Value t113899[] = {Value((0.35 + (((-num(a2_53531)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_222, undefined, t113899, uint32_t(3)); })); set(o_53515, NM(535), t113900, SITE(76887)); t113900; });
(void)({ const double t113901 = 0.35; set(o_53515, NM(499), Value(t113901), SITE(76888)); t113901; });
}
} else {
if ((({ const Value t113902 = o_53515; const Value t113904 = get(t113902, NM(499), SITE(76889)); const double t113905 = (num(t113904) - num(dt_53476)); set(t113902, NM(499), Value(t113905), SITE(76890)); t113905; }) <= 0.0)) {
(void)({ const double t113906 = 0.0; set(o_53515, NM(535), Value(t113906), SITE(76891)); t113906; });
}
}
double ds_53535 = (({ Value t113907 = get(o_53515, NM(167), SITE(76892)); (num(t113907) * num(get(o_53515, NM(114), SITE(76893)))); }) * num(dt_53476));
if (equal(whoLead_53526, self)) {
{
if ((((gap3_53528 < 0.6) && (gap3_53528 > (-3.0))) && ({ double t113911 = std::fabs(({ double t113908 = Jmax(0.0, num(get(self, NM(924), SITE(76894)))); (t113908 - num(get(o_53515, NM(53), SITE(76895)))); })); (t113911 < Jmin(0.47, num(({ const Value t113909 = self; ({ const Value t113910[] = {o_53515}; invoke(t113909, NM(1326), SITE(76896), t113910, uint32_t(1)); }); })))); }))) {
(void)(ds_53535 = ({ double t113912 = ds_53535; Jmin(t113912, Jmax((gap3_53528 - 0.6), ((num(v_53478) - 2.5) * num(dt_53476)))); }));
}
}
} else {
if ((((less(lead_53524, Value(0.8), 0) && less(lead_53524, Value((-2.5)), 1)) && !truthy(get(o_53515, NM(503), SITE(76897)))) && (std::fabs(({ Value t113913 = get(whoLead_53526, NM(53), SITE(76898)); (num(t113913) - num(get(o_53515, NM(53), SITE(76899)))); })) < 0.5))) {
{
double m__53579 = Jmax(0.0, ({ double t113914 = (num(lv_53525) * num(dt_53476)); (t113914 + ((num(lead_53524) - 0.8) * 0.2)); }));
if ((std::fabs(ds_53535) > m__53579)) {
{
(void)(ds_53535 = (m__53579 * num(get(o_53515, NM(114), SITE(76900)))));
(void)({ const double t113918 = ({ Value t113917 = get(o_53515, NM(167), SITE(76901)); Jmin(num(t113917), ({ Value t113916 = lv_53525; Jmax(num(t113916), ({ Value t113915 = get(o_53515, NM(167), SITE(76902)); (num(t113915) - (9.0 * num(dt_53476))); })); })); }); set(o_53515, NM(167), Value(t113918), SITE(76903)); t113918; });
}
}
}
}
}
if (((less(v_53478, Value((-0.3)), 0) && less(get(o_53515, NM(114), SITE(76904)), Value(0.0), 1)) && less(s2_53477, get(o_53515, NM(77), SITE(76905)), 1))) {
{
double g_53580 = ({ double t113920 = (num(s2_53477) - num(get(o_53515, NM(77), SITE(76906)))); (t113920 - (num(({ Value t113919 = get(o_53515, NM(58), SITE(76907)); add(t113919, get(self, NM(58), SITE(76908))); })) / 2.0)); });
double to2_53581 = ((((g_53580 < 1.2) && (g_53580 > (-3.5))) && ({ double t113926 = std::fabs(({ Value t113924 = get(self, NM(924), SITE(76909)); (num(t113924) - num(get(o_53515, NM(53), SITE(76910)))); })); (t113926 < ((({ Value t113925 = get(o_53515, NM(2730), SITE(76911)); equal(t113925, ({ 0.0; undefined; })); }) || less(get(o_53515, NM(167), SITE(76912)), Value(0.3), 0)) ? 0.55 : 0.3)); })) ? ({ double t113923 = ({ Value t113922 = ({ const Value t113921[] = {Value(((g_53580 - 1.2) * 2.5)), Value((-1.0)), Value(0.0)}; call(G.clamp4_222, undefined, t113921, uint32_t(3)); }); (num(t113922) * Jmax((-num(v_53478)), 1.0)); }); (t113923 + ((g_53580 < 0.3) ? (num(v_53478) * 0.25) : 0.0)); }) : 0.0);
for (Walk t113927(l_53492); t113927.next();) { Value e_53582 = t113927.now();
if ((((((!equal(e_53582, o_53515) && less(get(e_53582, NM(114), SITE(76913)), Value(0.0), 1)) && !truthy(get(e_53582, NM(523), SITE(76914)))) && less(get(e_53582, NM(2781), SITE(76915)), Value(0.0), 0)) && (({ Value t113928 = get(e_53582, NM(77), SITE(76916)); less(t113928, get(o_53515, NM(77), SITE(76917)), 1); }) || (({ Value t113929 = get(e_53582, NM(77), SITE(76918)); equal(t113929, get(o_53515, NM(77), SITE(76919))); }) && ({ Value t113930 = get(e_53582, NM(49), SITE(76920)); less(t113930, get(o_53515, NM(49), SITE(76921)), 0); })))) && ({ double t113937 = std::fabs(({ Value t113931 = get(e_53582, NM(53), SITE(76922)); (num(t113931) - num(get(o_53515, NM(53), SITE(76923)))); })); (t113937 < Jmax(0.55, num(({ Value t113936 = ({ const Value t113932 = self; ({ const Value t113933[] = {e_53582}; invoke(t113932, NM(2805), SITE(76924), t113933, uint32_t(1)); }); }); add(t113936, ({ const Value t113934 = self; ({ const Value t113935[] = {o_53515}; invoke(t113934, NM(2805), SITE(76925), t113935, uint32_t(1)); }); })); })))); }))) {
{
double h4_53583 = ({ double t113940 = ({ Value t113938 = get(e_53582, NM(77), SITE(76926)); (num(t113938) - num(get(o_53515, NM(77), SITE(76927)))); }); (t113940 - (num(({ Value t113939 = get(e_53582, NM(58), SITE(76928)); add(t113939, get(o_53515, NM(58), SITE(76929))); })) / 2.0)); });
if (((h4_53583 < 1.2) && (h4_53583 > (-5.0)))) {
(void)(to2_53581 = ({ double t113941 = to2_53581; Jmin(t113941, num(add(get(e_53582, NM(2781), SITE(76930)), Value((Jmin(0.0, (h4_53583 - 0.5)) * 2.0))))); }));
}
}
}
}
(void)({ const double t113943 = (to2_53581 = ({ double t113942 = to2_53581; Jmax(t113942, ((num(v_53478) * 1.2) - 0.7)); })); set(o_53515, NM(2781), Value(t113943), SITE(76931)); t113943; });
if ((to2_53581 < 0.0)) {
{
(void)(ds_53535 = ({ double t113944 = ds_53535; Jmin(t113944, (to2_53581 * num(dt_53476))); }));
(void)({ const double t113946 = Jmax(0.0, ({ Value t113945 = get(o_53515, NM(167), SITE(76932)); (num(t113945) - (9.0 * num(dt_53476))); })); set(o_53515, NM(167), Value(t113946), SITE(76933)); t113946; });
}
}
}
} else {
(void)({ const double t113947 = 0.0; set(o_53515, NM(2781), Value(t113947), SITE(76934)); t113947; });
}
if (({ Value t113948 = get(o_53515, NM(167), SITE(76935)); less(t113948, Value((num(v0_53534) - (9.4 * num(dt_53476)))), 0); })) {
(void)({ const double t113949 = (num(v0_53534) - (9.4 * num(dt_53476))); set(o_53515, NM(167), Value(t113949), SITE(76936)); t113949; });
}
(void)({ const Value t113950 = o_53515; const Value t113952 = get(t113950, NM(77), SITE(76937)); const Value t113953 = add(t113952, Value(ds_53535)); set(t113950, NM(77), t113953, SITE(76938)); t113953; });
(void)({ const Value t113954 = o_53515; const Value t113956 = get(t113954, NM(544), SITE(76939)); const Value t113957 = add(t113956, Value(({ double t113958 = ds_53535; (t113958 * num(get(o_53515, NM(114), SITE(76940)))); }))); set(t113954, NM(544), t113957, SITE(76941)); t113957; });
(void)({ const Value t113959 = self; ({ const Value t113960[] = {o_53515, dt_53476, s2_53477, v_53478, made(SHAPE(1358), {want2_53522, lead_53524, lv_53525, Value(odd3_53527), Value(gap3_53528), Value(idler_53489), Value(inLane2_53493), hold4_53490, Value(me_53491), Value(m3_53521), q2_53518, N8_53520})}; invoke(t113959, NM(401), SITE(76942), t113960, uint32_t(5)); }); });
bool dodge_53536 = ((less(get(o_53515, NM(114), SITE(76943)), Value(0.0), 0) && less(get(q2_53518, NM(115), SITE(76944)), Value(1.5), 0)) && ((((less(get(self, NM(924), SITE(76945)), Value(0.3), 1) && less(N1_53496, Value(2.0), 0)) || (equal(get(self, NM(1463), SITE(76946)), Value(1.0)) && less(N1_53496, Value(2.0), 0))) && ({ Value t113962 = get(o_53515, NM(77), SITE(76947)); less(t113962, Value((({ double t113961 = (num(s2_53477) - me_53491); (t113961 - (num(get(o_53515, NM(58), SITE(76948))) / 2.0)); }) - 4.0)), 1); })) && ({ double t113963 = (num(get(o_53515, NM(77), SITE(76949))) - num(s2_53477)); (t113963 < (90.0 + (num(add(Value(Jmax(0.0, num(v_53478))), get(o_53515, NM(167), SITE(76950)))) * 3.0))); })));
(void)({ const double t113964 = Jmax(0.0, (num(get(o_53515, NM(204), SITE(76951))) - num(dt_53476))); set(o_53515, NM(204), Value(t113964), SITE(76952)); t113964; });
(void)({ const double t113971 = ({ Value t113970 = get(o_53515, NM(204), SITE(76953)); Jmax(num(t113970), (truthy(({ const bool t113969 = (dodge_53536 && less(get(o_53515, NM(77), SITE(76954)), s2_53477, 1)); !t113969 ? Value(t113969) : ({ const Value t113965 = self; ({ const Value t113966[] = {o_53515, Value(({ double t113968 = ({ double t113967 = ((num(get(o_53515, NM(77), SITE(76955))) - num(s2_53477)) - me_53491); (t113967 - (num(get(o_53515, NM(58), SITE(76956))) / 2.0)); }); (t113968 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_53478))), get(o_53515, NM(167), SITE(76957)))))); }))}; invoke(t113965, NM(2741), SITE(76958), t113966, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_53515, NM(574), Value(t113971), SITE(76959)); t113971; });
bool wide4_53537 = (((((idler_53489 && !odd3_53527) && less(get(o_53515, NM(114), SITE(76960)), Value(0.0), 1)) && equal(get(o_53515, NM(519), SITE(76961)), Value(0.0))) && (gap3_53528 > ((-num(get(o_53515, NM(58), SITE(76962)))) - 8.0))) && (gap3_53528 < (m3_53521 ? (90.0 + (num(get(o_53515, NM(167), SITE(76963))) * 5.0)) : 90.0)));
if (((less(get(o_53515, NM(2233), SITE(76964)), Value(0.0), 1) && equal(get(o_53515, NM(519), SITE(76965)), Value(1.0))) && less(get(o_53515, NM(53), SITE(76966)), Value(0.3), 0))) {
{
(void)({ const double t113972 = 0.0; set(o_53515, NM(519), Value(t113972), SITE(76967)); t113972; });
(void)({ const double t113973 = 0.0; set(o_53515, NM(2303), Value(t113973), SITE(76968)); t113973; });
}
}
if ((((((wide4_53537 && m3_53521) && !truthy(get(o_53515, NM(503), SITE(76969)))) && less(lead_53524, Value(20.0), 1)) && less(get(({ const Value t113974 = self; ({ const Value t113975[] = {o_53515, Value(1.0), G.F2_829}; invoke(t113974, NM(91), SITE(76970), t113975, uint32_t(3)); }); }), NM(359), SITE(76971)), Value(15.0), 1)) && ({ Value t113980 = get(G.F2_829, NM(533), SITE(76972)); less(t113980, Value((20.0 + (({ Value t113979 = get(G.F2_829, NM(2794), SITE(76977)); less(t113979, get(o_53515, NM(167), SITE(76978)), 1); }) ? ({ double t113978 = (({ Value t113976 = get(G.F2_829, NM(2794), SITE(76973)); (num(t113976) - num(get(o_53515, NM(167), SITE(76974)))); }) * 1.4); (t113978 + (Jpow(({ Value t113977 = get(G.F2_829, NM(2794), SITE(76975)); (num(t113977) - num(get(o_53515, NM(167), SITE(76976)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t113981 = 1.0; set(o_53515, NM(519), Value(t113981), SITE(76979)); t113981; });
(void)({ const double t113982 = 0.0; set(o_53515, NM(2303), Value(t113982), SITE(76980)); t113982; });
}
}
if ((((((m3_53521 && less(get(o_53515, NM(114), SITE(76981)), Value(0.0), 1)) && ({ Value t113983 = get(o_53515, NM(519), SITE(76982)); less(t113983, Value((num(get(o_53515, NM(53), SITE(76983))) - 0.35)), 0); })) && inLane2_53493) && less(s2_53477, get(o_53515, NM(77), SITE(76984)), 0)) && (std::fabs(({ Value t113984 = get(self, NM(924), SITE(76985)); (num(t113984) - num(get(o_53515, NM(519), SITE(76986)))); })) < 0.7))) {
{
double g_53584 = ({ double t113986 = (num(get(o_53515, NM(77), SITE(76987))) - num(s2_53477)); (t113986 - (num(({ Value t113985 = get(o_53515, NM(58), SITE(76988)); add(t113985, get(self, NM(58), SITE(76989))); })) / 2.0)); }); double dv2_53585 = (num(v_53478) - num(get(o_53515, NM(167), SITE(76990))));
if ((g_53584 < (3.0 + (Jmax(0.0, dv2_53585) * 1.9)))) {
{
(void)({ const double t113988 = ({ double t113987 = (num(N8_53520) - 1.0); Jmin(t113987, std::ceil((num(get(o_53515, NM(53), SITE(76991))) - 0.3))); }); set(o_53515, NM(519), Value(t113988), SITE(76992)); t113988; });
(void)({ const double t113989 = 0.0; set(o_53515, NM(2303), Value(t113989), SITE(76993)); t113989; });
(void)({ const double t113990 = 1.2; set(o_53515, NM(819), Value(t113990), SITE(76994)); t113990; });
}
}
}
}
if (!odd3_53527) {
{
Value r_53586 = ({ const Value t113991 = get(self, NM(15), SITE(76995)); ({ const Value t113992[] = {o_53515, dt_53476, lead_53524, whoLead_53526, want2_53522}; invoke(t113991, NM(397), SITE(76996), t113992, uint32_t(5)); }); });
if (!equal(r_53586, null)) {
{
(void)({ const Value t113993 = r_53586; set(o_53515, NM(1994), t113993, SITE(76997)); t113993; });
(void)({ const double t113994 = 0.2; set(o_53515, NM(2728), Value(t113994), SITE(76998)); t113994; });
(void)({ const bool t113995 = false; set(o_53515, NM(1022), Value(t113995), SITE(76999)); t113995; });
}
}
}
}
bool slip3_53538 = ({ Value t113996 = get(o_53515, NM(1994), SITE(77000)); !equal(t113996, ({ 0.0; undefined; })); }); Value base10_53539 = ({ const Value t113997 = self; ({ const Value t113998[] = {o_53515, get(o_53515, NM(519), SITE(77001)), q2_53518}; invoke(t113997, NM(447), SITE(77002), t113998, uint32_t(3)); }); }); Value stays2_53540 = ({ const bool t114002 = ((!slip3_53538 && !odd3_53527) && less((less(get(o_53515, NM(114), SITE(77006)), Value(0.0), 1) ? get(o_53515, NM(53), SITE(77003)) : ({ Value t113999 = get(o_53515, NM(53), SITE(77004)); add(t113999, get(q2_53518, NM(235), SITE(77005))); })), Value((-0.25)), 0)); !t114002 ? Value(t114002) : ({ const Value t114000 = l_53492; ({ const Value t114001[] = {Value(function(w8022, "", 1, {o_53515, q2_53518}, 2))}; invoke(t114000, NM(55), SITE(77007), t114001, uint32_t(1)); }); }); }); Value side7_53541 = (truthy(stays2_53540) ? get(o_53515, NM(53), SITE(77008)) : (slip3_53538 ? (less(get(o_53515, NM(114), SITE(77012)), Value(0.0), 1) ? get(o_53515, NM(1994), SITE(77009)) : Value(({ Value t114003 = get(o_53515, NM(1994), SITE(77010)); (num(t114003) - num(get(q2_53518, NM(235), SITE(77011)))); }))) : (less(get(o_53515, NM(114), SITE(77028)), Value(0.0), 0) ? ((dodge_53536 && !equal(get(o_53515, NM(135), SITE(77014)), TX(1969))) ? Value((num(base10_53539) - Jmin(0.24, (Jmax(0.0, ({ Value t114005 = add(Value(1.9), get(q2_53518, NM(337), SITE(77013))); (num(t114005) - num(({ const Value t114004[] = {o_53515}; call(G.halfOf_800, undefined, t114004, uint32_t(1)); }))); })) / 3.7)))) : base10_53539) : ((less(get(o_53515, NM(2233), SITE(77026)), Value(0.0), 1) && equal(get(o_53515, NM(519), SITE(77027)), Value(0.0))) ? Value((less(get(q2_53518, NM(1307), SITE(77015)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_53537 && !m3_53521) || (((less(base10_53539, Value(0.0), 0) && less(get(self, NM(924), SITE(77024)), Value((-0.2)), 0)) && (gap3_53528 > ((-num(get(o_53515, NM(58), SITE(77025)))) - 12.0))) && (gap3_53528 < 70.0))) ? ((m3_53521 || less(get(o_53515, NM(114), SITE(77021)), Value(0.0), 0)) ? Value((truthy(({ const Value t114006 = self; ({ const Value t114007[] = {o_53515}; invoke(t114006, NM(470), SITE(77017), t114007, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_53518, NM(1308), SITE(77016)))))) : 0.1)) : ({ const Value t114008 = self; ({ const Value t114009[] = {o_53515, Value((truthy(({ const Value t114010 = self; ({ const Value t114011[] = {o_53515}; invoke(t114010, NM(470), SITE(77019), t114011, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_53518, NM(1308), SITE(77018)))))) : 0.1))}; invoke(t114008, NM(639), SITE(77020), t114009, uint32_t(2)); }); })) : ((less(get(o_53515, NM(2700), SITE(77022)), Value(0.0), 1) && equal(get(o_53515, NM(519), SITE(77023)), Value(0.0))) ? Value((-0.3)) : base10_53539)))))); Value to_53542 = ({ const Value t114015 = (less(side7_53541, Value((num(base10_53539) - (equal(get(o_53515, NM(135), SITE(77032)), TX(1969)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_53541), Jmin(num(base10_53539), ({ Value t114014 = ({ const Value t114012 = self; ({ const Value t114013[] = {o_53515}; invoke(t114012, NM(419), SITE(77029), t114013, uint32_t(1)); }); }); (num(t114014) - num((less(get(o_53515, NM(114), SITE(77031)), Value(0.0), 1) ? Value(0.0) : get(q2_53518, NM(235), SITE(77030))))); })))) : side7_53541); set(o_53515, NM(504), t114015, SITE(77033)); t114015; }); Value rate_53543 = ((({ Value t114020 = get(o_53515, NM(2730), SITE(77046)); !equal(t114020, ({ 0.0; undefined; })); }) && slip3_53538) ? ({ const Value t114016 = get(get(self, NM(552), SITE(77034)), NM(601), SITE(77035)); ({ const Value t114017[] = {o_53515}; invoke(t114016, NM(1590), SITE(77036), t114017, uint32_t(1)); }); }) : Value((slip3_53538 ? ({ double t114018 = (truthy(get(o_53515, NM(1022), SITE(77037))) ? 1.25 : 0.8); Jmin(t114018, (truthy(get(o_53515, NM(1022), SITE(77040))) ? (0.1 + (num(get(o_53515, NM(167), SITE(77038))) * 0.14)) : (0.32 + (num(get(o_53515, NM(167), SITE(77039))) * 0.1)))); }) : ({ double t114019 = (odd3_53527 ? 1.3 : (less(get(o_53515, NM(2233), SITE(77042)), Value(0.0), 1) ? 1.1 : (truthy(get(o_53515, NM(2721), SITE(77041))) ? 0.85 : 0.7))); Jmin(t114019, ((dodge_53536 && less(get(o_53515, NM(167), SITE(77045)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_53515, NM(167), SITE(77043))) * 0.14))) : (0.05 + (num(get(o_53515, NM(167), SITE(77044))) * 0.14)))); })))); double turn5_53544 = (((((!slip3_53538 && !dodge_53536) && (less(get(o_53515, NM(114), SITE(77048)), Value(0.0), 1) || m3_53521)) && !((less(get(o_53515, NM(53), SITE(77049)), Value((-0.12)), 0) && less(get(o_53515, NM(114), SITE(77050)), Value(0.0), 1)) && less(to_53542, get(o_53515, NM(53), SITE(77051)), 1))) && (std::fabs((num(to_53542) - num(get(o_53515, NM(53), SITE(77052))))) > 0.1)) ? (less(to_53542, get(o_53515, NM(53), SITE(77047)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_53538) {
(void)({ const bool t114021 = false; set(o_53515, NM(20), Value(t114021), SITE(77053)); t114021; });
}
(void)({ const Value t114023 = (truthy(({ const double t114022 = turn5_53544; !truthy(t114022) ? Value(t114022) : Value(equal(Value(turn5_53544), get(o_53515, NM(379), SITE(77055)))); })) ? add(get(o_53515, NM(1825), SITE(77054)), dt_53476) : Value(0.0)); set(o_53515, NM(1825), t114023, SITE(77056)); t114023; });
(void)({ const double t114028 = (truthy(({ const Value t114027 = ({ const Value t114026 = ({ const double t114024 = turn5_53544; !truthy(t114024) ? Value(t114024) : Value(!equal(Value(turn5_53544), get(o_53515, NM(379), SITE(77057)))); }); !truthy(t114026) ? t114026 : Value((std::fabs(num(({ const Value t114025 = get(o_53515, NM(2751), SITE(77058)); truthy(t114025) ? t114025 : Value(0.0); }))) > 0.03)); }); !truthy(t114027) ? t114027 : Value(!less(get(o_53515, NM(2233), SITE(77059)), Value(0.0), 1)); })) ? 0.0 : turn5_53544); set(o_53515, NM(379), Value(t114028), SITE(77060)); t114028; });
if (truthy(({ const Value t114035 = ({ const Value t114034 = ({ const Value t114033 = ({ const Value t114032 = ({ const Value t114031 = ({ const Value t114030 = ({ const double t114029 = turn5_53544; !truthy(t114029) ? Value(t114029) : Value(less(get(o_53515, NM(1825), SITE(77061)), Value(1.0), 0)); }); !truthy(t114030) ? t114030 : Value(less(get(o_53515, NM(114), SITE(77062)), Value(0.0), 1)); }); !truthy(t114031) ? t114031 : Value((m3_53521 || (turn5_53544 > 0.0))); }); !truthy(t114032) ? t114032 : Value(!odd3_53527); }); !truthy(t114033) ? t114033 : Value(!truthy(get(o_53515, NM(503), SITE(77063)))); }); !truthy(t114034) ? t114034 : Value((std::fabs((num(to_53542) - num(get(o_53515, NM(53), SITE(77064))))) > 0.6)); }); !truthy(t114035) ? t114035 : Value((std::fabs((num(to_53542) - num(get(o_53515, NM(519), SITE(77065))))) < 0.1)); }))) {
{
Value B12_53589 = ({ const Value t114036 = self; ({ const Value t114037[] = {o_53515, to_53542, G.F2_829}; invoke(t114036, NM(91), SITE(77066), t114037, uint32_t(3)); }); });
if ((({ Value t114039 = get(B12_53589, NM(533), SITE(77067)); less(t114039, Value((2.0 + (Jmax(0.0, ({ Value t114038 = get(B12_53589, NM(2794), SITE(77068)); (num(t114038) - num(get(o_53515, NM(167), SITE(77069)))); })) * 2.4))), 0); }) || less(get(B12_53589, NM(359), SITE(77070)), Value(1.0), 0))) {
{
(void)({ const double t114041 = Jmax(0.0, ({ double t114040 = (num(N8_53520) - 1.0); Jmin(t114040, Jround(num(get(o_53515, NM(53), SITE(77071))))); })); set(o_53515, NM(519), Value(t114041), SITE(77072)); t114041; });
(void)({ const double t114042 = 0.0; set(o_53515, NM(2303), Value(t114042), SITE(77073)); t114042; });
(void)({ const double t114043 = 0.0; set(o_53515, NM(1825), Value(t114043), SITE(77074)); t114043; });
}
}
}
}
Value at0_53545 = get(o_53515, NM(53), SITE(77075)); Value V0_53546 = ({ const Value t114044 = get(o_53515, NM(2751), SITE(77076)); truthy(t114044) ? t114044 : Value(0.0); }); bool wall4_53547 = ((less(add(at0_53545, (less(get(o_53515, NM(114), SITE(77078)), Value(0.0), 0) ? get(q2_53518, NM(235), SITE(77077)) : Value(0.0))), Value((-0.12)), 0) && less(to_53542, add(at0_53545, Value(0.03)), 1)) && ({ Value t114047 = add(at0_53545, (less(get(o_53515, NM(114), SITE(77080)), Value(0.0), 0) ? get(q2_53518, NM(235), SITE(77079)) : Value(0.0))); less(t114047, ({ const Value t114045 = self; ({ const Value t114046[] = {o_53515}; invoke(t114045, NM(419), SITE(77081), t114046, uint32_t(1)); }); }), 0); }));
if (less(get(o_53515, NM(819), SITE(77082)), Value(0.0), 1)) {
(void)({ const Value t114048 = o_53515; const Value t114050 = get(t114048, NM(819), SITE(77083)); const double t114051 = (num(t114050) - num(dt_53476)); set(t114048, NM(819), Value(t114051), SITE(77084)); t114051; });
}
Value go4_53548 = ({ const Value t114054 = ({ const Value t114053 = ({ const bool t114052 = (((((!truthy(turn5_53544) || less(get(o_53515, NM(819), SITE(77085)), Value(0.0), 1)) || (less(to_53542, Value(0.2), 1) && less(to_53542, Value(0.4), 0))) || less(get(o_53515, NM(1825), SITE(77086)), Value(1.0), 3)) || less(get(o_53515, NM(2233), SITE(77087)), Value(0.0), 1)) || odd3_53527); t114052 ? Value(t114052) : get(o_53515, NM(578), SITE(77088)); }); truthy(t114053) ? t114053 : get(o_53515, NM(2699), SITE(77089)); }); truthy(t114054) ? t114054 : Value(equal(get(o_53515, NM(135), SITE(77090)), TX(1969))); }); double lo_53549 = (less(get(o_53515, NM(114), SITE(77092)), Value(0.0), 0) ? (-num(get(q2_53518, NM(235), SITE(77091)))) : 0.0); Value mid5_53550 = (truthy(go4_53548) ? to_53542 : ({ const Value t114055[] = {Value(Jround(num(get(o_53515, NM(53), SITE(77093))))), Value(lo_53549), Value(((lo_53549 + Jmax(1.0, num(N8_53520))) - 1.0))}; call(G.clamp4_222, undefined, t114055, uint32_t(3)); })); bool sets2_53551 = ((!truthy(go4_53548) && (std::fabs((num(to_53542) - num(mid5_53550))) > 0.5)) && (({ double t114056 = (num(mid5_53550) - num(get(o_53515, NM(53), SITE(77094)))); (t114056 * (num(to_53542) - num(get(o_53515, NM(53), SITE(77095))))); }) > 0.02));
(void)({ const Value t114057 = self; ({ const Value t114058[] = {o_53515, (sets2_53551 ? mid5_53550 : to_53542), Value((truthy(({ const Value t114059 = go4_53548; truthy(t114059) ? t114059 : Value(sets2_53551); })) ? 1.0 : 0.0)), dt_53476, (wall4_53547 ? Value(1.25) : rate_53543), (truthy(({ const bool t114063 = wall4_53547; t114063 ? Value(t114063) : ({ const bool t114062 = slip3_53538; !t114062 ? Value(t114062) : ({ const bool t114061 = ({ Value t114060 = get(o_53515, NM(2730), SITE(77098)); !equal(t114060, ({ 0.0; undefined; })); }); t114061 ? Value(t114061) : get(o_53515, NM(1022), SITE(77099)); }); }); })) ? Value(2.0) : Value(((((slip3_53538 || dodge_53536) || odd3_53527) || less(get(o_53515, NM(2233), SITE(77096)), Value(0.0), 1)) || less(get(o_53515, NM(819), SITE(77097)), Value(0.0), 1))))}; invoke(t114057, NM(2384), SITE(77100), t114058, uint32_t(6)); }); });
if (!equal(get(o_53515, NM(53), SITE(77101)), at0_53545)) {
{
for (Walk t114064(l_53492); t114064.next();) { Value q3_53590 = t114064.now();
if ((((!equal(q3_53590, o_53515) && ({ Value t114065 = get(q3_53590, NM(114), SITE(77102)); equal(t114065, get(o_53515, NM(114), SITE(77103))); })) && !truthy(get(q3_53590, NM(523), SITE(77104)))) && ({ double t114068 = std::fabs(({ Value t114066 = get(q3_53590, NM(77), SITE(77105)); (num(t114066) - num(get(o_53515, NM(77), SITE(77106)))); })); (t114068 < ((num(({ Value t114067 = get(q3_53590, NM(58), SITE(77107)); add(t114067, get(o_53515, NM(58), SITE(77108))); })) / 2.0) + 0.4)); }))) {
{
double n3_53591 = std::fabs(({ Value t114069 = get(o_53515, NM(53), SITE(77109)); (num(t114069) - num(get(q3_53590, NM(53), SITE(77110)))); })); double W_2_53592 = Jmax(0.5, num(({ Value t114078 = ({ double t114075 = (num(add(({ Value t114072 = ({ const Value t114070[] = {o_53515}; call(G.halfOf_800, undefined, t114070, uint32_t(1)); }); add(t114072, ({ const Value t114071[] = {q3_53590}; call(G.halfOf_800, undefined, t114071, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t114075), ({ const Value t114073 = self; ({ const Value t114074[] = {o_53515}; invoke(t114073, NM(2216), SITE(77111), t114074, uint32_t(1)); }); })); }); add(t114078, ({ const Value t114076 = self; ({ const Value t114077[] = {q3_53590}; invoke(t114076, NM(2216), SITE(77112), t114077, uint32_t(1)); }); })); }))); double F_2_53593 = ({ double t114080 = (G.FIRMER_804 * 1.15); (t114080 * num(({ const Value t114079[] = {o_53515, Value(2.0)}; call(G.sway_805, undefined, t114079, uint32_t(2)); }))); });
if ((n3_53591 >= std::fabs((num(at0_53545) - num(get(q3_53590, NM(53), SITE(77113))))))) {
continue;
}
if ((n3_53591 < W_2_53592)) {
{
(void)({ const Value t114081 = at0_53545; set(o_53515, NM(53), t114081, SITE(77114)); t114081; });
(void)({ const double t114082 = 0.0; set(o_53515, NM(2751), Value(t114082), SITE(77115)); t114082; });
break;
}
}
if (((({ Value t114085 = ({ const Value t114083 = get(o_53515, NM(2751), SITE(77116)); truthy(t114083) ? t114083 : Value(0.0); }); (num(t114085) * ({ Value t114084 = get(q3_53590, NM(53), SITE(77117)); (num(t114084) - num(get(o_53515, NM(53), SITE(77118)))); })); }) > 0.0) && ((n3_53591 - (({ Value t114086 = get(o_53515, NM(2751), SITE(77119)); (num(t114086) * num(get(o_53515, NM(2751), SITE(77120)))); }) / (2.0 * F_2_53593))) < W_2_53592))) {
{
double w2_53594 = Jsign(num(get(o_53515, NM(2751), SITE(77121)))); double k_53595 = Jmax(0.0, ({ double t114087 = Jmax((num(V0_53546) * w2_53594), 0.0); (t114087 - (F_2_53593 * num(dt_53476))); }));
if (((num(get(o_53515, NM(2751), SITE(77122))) * w2_53594) > k_53595)) {
(void)({ const double t114088 = (w2_53594 * k_53595); set(o_53515, NM(2751), Value(t114088), SITE(77123)); t114088; });
}
}
}
}
}
}
}
}
if (less(dt_53476, Value(0.0), 1)) {
(void)({ const Value t114094 = ({ Value t114093 = ({ const Value t114089 = get(o_53515, NM(1192), SITE(77124)); truthy(t114089) ? t114089 : Value(0.0); }); add(t114093, Value(({ double t114092 = ({ double t114091 = (((num(get(o_53515, NM(53), SITE(77125))) - num(at0_53545)) / num(dt_53476)) * 3.7); (t114091 - num(({ const Value t114090 = get(o_53515, NM(1192), SITE(77126)); truthy(t114090) ? t114090 : Value(0.0); }))); }); (t114092 * Jmin(1.0, (num(dt_53476) * 8.0))); }))); }); set(o_53515, NM(1192), t114094, SITE(77127)); t114094; });
}
(void)({ const Value t114095 = (((slip3_53538 && less(get(o_53515, NM(1994), SITE(77131)), Value((-0.4)), 0)) && !truthy(get(o_53515, NM(20), SITE(77132)))) ? TX(6684) : (less(get(o_53515, NM(2233), SITE(77130)), Value(0.0), 1) ? TX(6685) : (((((dodge_53536 || slip3_53538) || less(get(o_53515, NM(2700), SITE(77129)), Value(0.0), 1)) || (less(to_53542, Value(0.2), 1) && less(to_53542, Value(0.4), 0))) || (less(base10_53539, Value(0.0), 0) && less(to_53542, base10_53539, 1))) ? TX(6686) : (truthy(get(o_53515, NM(519), SITE(77128))) ? TX(6687) : TX(2))))); set(o_53515, NM(2055), t114095, SITE(77133)); t114095; });
}
} }
(void)({ const double t114097 = Jmax(0.0, (num(({ const Value t114096 = get(self, NM(918), SITE(77134)); truthy(t114096) ? t114096 : Value(0.0); })) - num(dt_53476))); set(self, NM(918), Value(t114097), SITE(77135)); t114097; });
(void)({ const double t114099 = Jmax(0.0, (num(({ const Value t114098 = get(self, NM(914), SITE(77136)); truthy(t114098) ? t114098 : Value(0.0); })) - num(dt_53476))); set(self, NM(914), Value(t114099), SITE(77137)); t114099; });
if (!truthy(calm2_53485)) {
(void)({ const Value t114100 = get(self, NM(1333), SITE(77138)); ({ const Value t114101[] = {dt_53476, s2_53477, v_53478, here3_53479, made(SHAPE(1359), {get(st4_53484, NM(854), SITE(77139)), get(st4_53484, NM(1395), SITE(77140)), Value(idler_53489)})}; invoke(t114100, NM(397), SITE(77141), t114101, uint32_t(5)); }); });
}
(void)({ const Value t114104 = ({ const Value t114102 = self; ({ const Value t114103[] = {s2_53477, v_53478, st4_53484, (multi_53497 ? N1_53496 : Value(1.0))}; invoke(t114102, NM(2314), SITE(77142), t114103, uint32_t(4)); }); }); set(self, NM(1463), t114104, SITE(77143)); t114104; });
if (truthy(({ const Value t114106 = ({ const Value t114105 = get(self, NM(84), SITE(77144)); !truthy(t114105) ? t114105 : Value(less(get(self, NM(1463), SITE(77145)), Value(0.0), 0)); }); !truthy(t114106) ? t114106 : Value(!truthy(get(st4_53484, NM(854), SITE(77146)))); }))) {
(void)({ const double t114110 = ({ Value t114109 = get(self, NM(1463), SITE(77147)); Jmax(num(t114109), num(({ const Value t114107 = self; ({ const Value t114108[] = {self}; invoke(t114107, NM(419), SITE(77148), t114108, uint32_t(1)); }); }))); }); set(self, NM(1463), Value(t114110), SITE(77149)); t114110; });
}
if (((less(get(self, NM(924), SITE(77150)), Value(1.2), 1) && less(get(self, NM(1463), SITE(77151)), Value(1.5), 0)) && !truthy(get(get(self, NM(552), SITE(77152)), NM(101), SITE(77153))))) {
{
for (Walk t114111(l_53492); t114111.next();) { Value q2_53596 = t114111.now();
if ((((less(get(q2_53596, NM(114), SITE(77154)), Value(0.0), 1) && !truthy(get(q2_53596, NM(523), SITE(77155)))) && less(get(q2_53596, NM(53), SITE(77156)), Value(0.45), 1)) && less(get(q2_53596, NM(53), SITE(77157)), Value(1.55), 0))) {
{
double d_53597 = (num(get(q2_53596, NM(77), SITE(77158))) - num(s2_53477)); double g_53598 = (std::fabs(d_53597) - (num(({ Value t114112 = get(q2_53596, NM(58), SITE(77159)); add(t114112, get(self, NM(58), SITE(77160))); })) / 2.0)); double dv2_53599 = ((d_53597 > 0.0) ? (num(v_53478) - num(get(q2_53596, NM(167), SITE(77161)))) : (num(get(q2_53596, NM(167), SITE(77162))) - num(v_53478)));
if ((g_53598 < (3.0 + (Jmax(0.0, dv2_53599) * 1.6)))) {
{
(void)({ const double t114113 = 2.0; set(self, NM(1463), Value(t114113), SITE(77163)); t114113; });
break;
}
}
}
}
}
}
}
(void)({ const Value t114114 = get(self, NM(833), SITE(77164)); ({ const Value t114115[] = {dt_53476, s2_53477, v_53478, cross5_53495, (multi_53497 ? N1_53496 : Value(1.0)), st4_53484, here3_53479}; invoke(t114114, NM(397), SITE(77165), t114115, uint32_t(7)); }); });
Value F6_53499 = (truthy(({ const Value t114119 = get(get(self, NM(552), SITE(77168)), NM(101), SITE(77169)); !truthy(t114119) ? t114119 : Value(less(({ Value t114117; t114117 = ({ const Value t114118 = get(get(self, NM(833), SITE(77170)), NM(2727), SITE(77171)); if (t114118.none()) goto L114116; get(t114118, NM(53), SITE(77172)); }); L114116: t114117; }), Value(0.0), 0)); })) ? null : get(get(self, NM(833), SITE(77166)), NM(2727), SITE(77167)));
Value want_53500 = get(self, NM(1463), SITE(77173));
if (truthy(F6_53499)) {
(void)(want_53500 = ((less(get(F6_53499, NM(53), SITE(77179)), Value(0.0), 0) || equal(get(F6_53499, NM(53), SITE(77180)), Value(0.0))) ? get(F6_53499, NM(53), SITE(77174)) : ((less(get(self, NM(1463), SITE(77177)), Value(0.3), 1) || less(get(self, NM(924), SITE(77178)), Value(0.3), 1)) ? get(F6_53499, NM(53), SITE(77175)) : get(self, NM(1463), SITE(77176)))));
}
if (truthy(({ const Value t114120 = F6_53499; !truthy(t114120) ? t114120 : Value(less(get(F6_53499, NM(53), SITE(77181)), Value(0.0), 3)); }))) {
(void)({ const Value t114121 = want_53500; set(self, NM(1463), t114121, SITE(77182)); t114121; });
}
if (!truthy(calm2_53485)) {
{
(void)({ const Value t114122 = get(self, NM(978), SITE(77183)); ({ const Value t114123[] = {dt_53476}; invoke(t114122, NM(363), SITE(77184), t114123, uint32_t(1)); }); });
if (!truthy(get(st4_53484, NM(854), SITE(77185)))) {
(void)(want_53500 = ({ const Value t114124 = get(self, NM(978), SITE(77186)); ({ const Value t114125[] = {want_53500}; invoke(t114124, NM(639), SITE(77187), t114125, uint32_t(1)); }); }));
}
}
}
{
Value I2_53600 = ({ const Value t114128 = (truthy(get(st4_53484, NM(854), SITE(77189))) ? null : ({ const Value t114126 = self; ({ const Value t114127[] = {s2_53477, v_53478, cross5_53495}; invoke(t114126, NM(1824), SITE(77188), t114127, uint32_t(3)); }); })); set(self, NM(2752), t114128, SITE(77190)); t114128; });
if (truthy(I2_53600)) {
(void)(want_53500 = ({ const Value t114129[] = {want_53500, element(I2_53600, 0.0), element(I2_53600, 1.0)}; call(G.clamp4_222, undefined, t114129, uint32_t(3)); }));
}
}
{
Value fast_53601 = ({ const Value t114133 = ({ Value t114131; t114131 = ({ const Value t114132 = F6_53499; if (t114132.none()) goto L114130; get(t114132, NM(1022), SITE(77191)); }); L114130: t114131; }); truthy(t114133) ? t114133 : get(self, NM(949), SITE(77192)); }); double top2_53602 = Jmin((truthy(fast_53601) ? 1.55 : 0.95), (std::fabs(num(v_53478)) * 0.11)); double acc_53603 = ((less(want_53500, Value((-0.9)), 0) && (std::fabs(num(v_53478)) < 9.0)) ? 5.0 : (truthy(fast_53601) ? 2.6 : 1.05)); double d_53604 = ({ Value t114134 = want_53500; (num(t114134) - num(get(self, NM(924), SITE(77193)))); }); Value u_53605 = ({ const Value t114135[] = {Value((Jsign(d_53604) * Jmin((4.5 * std::fabs(d_53604)), std::sqrt(((1.7 * acc_53603) * std::fabs(d_53604)))))), Value((-top2_53602)), Value(top2_53602)}; call(G.clamp4_222, undefined, t114135, uint32_t(3)); }); Value was_53606 = get(self, NM(1462), SITE(77194));
{
double a2_53607 = (((std::fabs(num(u_53605)) < std::fabs(num(get(self, NM(1462), SITE(77195))))) || ((num(u_53605) * num(get(self, NM(1462), SITE(77196)))) < 0.0)) ? Jmax(acc_53603, 2.2) : acc_53603);
(void)({ const Value t114136 = self; const Value t114138 = get(t114136, NM(1462), SITE(77197)); const Value t114139 = add(t114138, ({ const Value t114140[] = {Value((num(u_53605) - num(get(self, NM(1462), SITE(77198))))), Value(((-a2_53607) * num(dt_53476))), Value((a2_53607 * num(dt_53476)))}; call(G.clamp4_222, undefined, t114140, uint32_t(3)); })); set(t114136, NM(1462), t114139, SITE(77199)); t114139; });
}
if ((std::fabs(num(get(self, NM(1462), SITE(77200)))) > top2_53602)) {
(void)({ const double t114141 = (Jsign(num(get(self, NM(1462), SITE(77201)))) * top2_53602); set(self, NM(1462), Value(t114141), SITE(77202)); t114141; });
}
(void)({ const Value t114142 = self; const Value t114144 = get(t114142, NM(924), SITE(77203)); const Value t114145 = add(t114144, Value((num(get(self, NM(1462), SITE(77204))) * num(dt_53476)))); set(t114142, NM(924), t114145, SITE(77205)); t114145; });
if (((std::fabs(({ Value t114146 = want_53500; (num(t114146) - num(get(self, NM(924), SITE(77206)))); })) < 0.004) && (std::fabs(num(get(self, NM(1462), SITE(77207)))) < 0.03))) {
{
(void)({ const Value t114147 = want_53500; set(self, NM(924), t114147, SITE(77208)); t114147; });
(void)({ const double t114148 = 0.0; set(self, NM(1462), Value(t114148), SITE(77209)); t114148; });
}
}
(void)({ const Value t114149 = self; const Value t114151 = get(t114149, NM(2755), SITE(77210)); const Value t114152 = add(t114151, Value(({ double t114154 = ({ double t114153 = (less(dt_53476, Value(0.0), 1) ? (((num(get(self, NM(1462), SITE(77211))) - num(was_53606)) / num(dt_53476)) * 3.7) : 0.0); (t114153 - num(get(self, NM(2755), SITE(77212)))); }); (t114154 * Jmin(1.0, (num(dt_53476) * 9.0))); }))); set(t114149, NM(2755), t114152, SITE(77213)); t114152; });
}
(void)({ const Value t114155 = self; ({ const Value t114156[] = {s2_53477, v_53478}; invoke(t114155, NM(178), SITE(77214), t114156, uint32_t(2)); }); });
if (!truthy(calm2_53485)) {
(void)({ const Value t114157 = get(self, NM(978), SITE(77215)); ({ const Value t114158[] = {dt_53476, get(st4_53484, NM(854), SITE(77216))}; invoke(t114157, NM(397), SITE(77217), t114158, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2752), SITE(77218)))) {
{
Value I2_53608 = get(self, NM(2752), SITE(77219)); double r_53609 = (1.5 * Jmin(num(dt_53476), 0.1));
if (({ Value t114159 = get(self, NM(924), SITE(77220)); less(t114159, element(I2_53608, 0.0), 0); })) {
(void)({ const double t114161 = ({ Value t114160 = element(I2_53608, 0.0); Jmin(num(t114160), num(add(get(self, NM(924), SITE(77221)), Value((r_53609 / 2.4))))); }); set(self, NM(924), Value(t114161), SITE(77222)); t114161; });
} else {
if (({ Value t114162 = get(self, NM(924), SITE(77223)); less(t114162, element(I2_53608, 1.0), 1); })) {
(void)({ const double t114164 = ({ Value t114163 = element(I2_53608, 1.0); Jmax(num(t114163), (num(get(self, NM(924), SITE(77224))) - (r_53609 / 3.7))); }); set(self, NM(924), Value(t114164), SITE(77225)); t114164; });
}
}
}
}
return undefined;
}
// spines 28314
Value w8204(const Call& c) { Globals& G = *now_; (void)c;     Value from3_54078 = c[0]; Value to_54079 = c[1]; Value n3_54080 = c[2]; Value h4_54081 = c[3]; Value y_54082 = c[4]; 
Value s2_54083 = TX(2);
{ double i_54084 = 0.0;
for (; less(Value(i_54084), n3_54080, 0); (i_54084 = (i_54084 + 1.0))) {
{
double u_54085 = ({ double t115121 = i_54084; (t115121 / (num(n3_54080) - 1.0)); }); Value X_54086 = ({ const Value t115122[] = {from3_54078, to_54079, Value(u_54085)}; call(G.mix3_223, undefined, t115122, uint32_t(3)); }); Value Y_54087 = ({ const Value t115123[] = {X_54086}; call(y_54082, undefined, t115123, uint32_t(1)); }); double H6_54088 = ({ Value t115126 = ({ const Value t115124[] = {Value(u_54085)}; call(h4_54081, undefined, t115124, uint32_t(1)); }); (num(t115126) * (0.8 + (0.4 * num(({ const Value t115125[] = {Value(i_54084), Value(77.0)}; call(G.hash_226, undefined, t115125, uint32_t(2)); }))))); }); double w_54089 = ((num(({ const Value t115127[] = {Value((num(to_54079) - num(from3_54078)))}; call(G.abs3_924, undefined, t115127, uint32_t(1)); })) / num(n3_54080)) * 0.62);
(void)(s2_54083 = ({ Value t115148 = s2_54083; add(t115148, glue({TX(1643), ({ const Value t115128 = add(X_54086, Value(w_54089)); ({ const Value t115129[] = {Value(4.0)}; invoke(t115128, NM(174), SITE(77827), t115129, uint32_t(1)); }); }), TX(197), ({ const Value t115130 = Value((num(Y_54087) - 0.008)); ({ const Value t115131[] = {Value(4.0)}; invoke(t115130, NM(174), SITE(77828), t115131, uint32_t(1)); }); }), TX(1525), ({ const Value t115132 = add(X_54086, Value(0.002)); ({ const Value t115133[] = {Value(4.0)}; invoke(t115132, NM(174), SITE(77829), t115133, uint32_t(1)); }); }), TX(197), ({ const Value t115134 = add(Y_54087, Value((H6_54088 * 0.6))); ({ const Value t115135[] = {Value(4.0)}; invoke(t115134, NM(174), SITE(77830), t115135, uint32_t(1)); }); }), TX(197), ({ const Value t115136 = Value((num(X_54086) - (H6_54088 * 0.62))); ({ const Value t115137[] = {Value(4.0)}; invoke(t115136, NM(174), SITE(77831), t115137, uint32_t(1)); }); }), TX(197), ({ const Value t115138 = add(Y_54087, Value(H6_54088)); ({ const Value t115139[] = {Value(4.0)}; invoke(t115138, NM(174), SITE(77832), t115139, uint32_t(1)); }); }), TX(1525), ({ const Value t115140 = Value((num(X_54086) - (w_54089 * 0.9))); ({ const Value t115141[] = {Value(4.0)}; invoke(t115140, NM(174), SITE(77833), t115141, uint32_t(1)); }); }), TX(197), ({ const Value t115142 = add(Y_54087, Value((H6_54088 * 0.3))); ({ const Value t115143[] = {Value(4.0)}; invoke(t115142, NM(174), SITE(77834), t115143, uint32_t(1)); }); }), TX(197), ({ const Value t115144 = Value((num(X_54086) - w_54089)); ({ const Value t115145[] = {Value(4.0)}; invoke(t115144, NM(174), SITE(77835), t115145, uint32_t(1)); }); }), TX(197), ({ const Value t115146 = Value((num(Y_54087) - 0.008)); ({ const Value t115147[] = {Value(4.0)}; invoke(t115146, NM(174), SITE(77836), t115147, uint32_t(1)); }); }), TX(3696)})); }));
}
} }
return s2_54083;
}
// macaque 28664
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54107 = c[0]; Value x_54108 = c[1]; Value y_54109 = c[2]; Value m3_54110 = c[3]; Value o_54111 = c[4]; 
return f713(c2_54107, x_54108, y_54109, m3_54110, o_54111, get(G.KINDS3_938, NM(2812), SITE(77848)), 0.0);
}
// want 29159
Value w8242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54217 = c[0]; Value side7_54218 = c[1]; 
Value w_54219 = get(self, NM(4), SITE(77993)); const Value t115357 = listOf(({ const Value t115355 = w_54219; ({ const Value t115356[] = {X_54217}; invoke(t115355, NM(400), SITE(77994), t115356, uint32_t(1)); }); })); Value a2_54220 = element(t115357, 0.0); Value b_54221 = element(t115357, 1.0); Value t_54222 = element(t115357, 2.0); Value R3_54223 = ({ Value t115358 = get(get(w_54219, NM(78), SITE(77995)), NM(392), SITE(77996)); element(t115358, (less(t_54222, Value(0.5), 0) ? a2_54220 : b_54221)); }); Value q2_54224 = ({ const Value t115359 = w_54219; ({ const Value t115360[] = {X_54217}; invoke(t115359, NM(116), SITE(77997), t115360, uint32_t(1)); }); }); Value H6_54225 = ({ const Value t115361 = w_54219; ({ const Value t115362[] = {X_54217}; invoke(t115361, NM(40), SITE(77998), t115362, uint32_t(1)); }); }); Value out10_54226 = (truthy(({ const bool t115365 = less(get(q2_54224, NM(505), SITE(78001)), Value(0.6), 1); t115365 ? Value(t115365) : get(R3_54223, NM(432), SITE(78002)); })) ? Value(3.8) : ({ const Value t115364 = ({ Value t115363 = made(SHAPE(1408), {Value(8.0), Value(9.0)}); element(t115363, get(get(w_54219, NM(78), SITE(77999)), NM(49), SITE(78000))); }); !t115364.none() ? t115364 : Value(5.0); }));
if (truthy(({ const Value t115366 = get(self, NM(325), SITE(78003)); !truthy(t115366) ? t115366 : Value(!truthy(get(R3_54223, NM(432), SITE(78004)))); }))) {
return Value(false);
}
if (truthy(({ const Value t115369 = ({ const Value t115368 = ({ const bool t115367 = equal(get(get(w_54219, NM(78), SITE(78005)), NM(49), SITE(78006)), TX(653)); !t115367 ? Value(t115367) : get(R3_54223, NM(91), SITE(78007)); }); !truthy(t115368) ? t115368 : Value(!truthy(get(R3_54223, NM(414), SITE(78008)))); }); !truthy(t115369) ? t115369 : Value(!equal(get(q2_54224, NM(49), SITE(78009)), TX(1601))); }))) {
return Value(false);
}
if (truthy(({ const Value t115373 = ({ const Value t115370 = self; ({ const Value t115371[] = {X_54217, side7_54218}; invoke(t115370, NM(488), SITE(78010), t115371, uint32_t(2)); }); }); !truthy(t115373) ? t115373 : Value((!equal(get(get(w_54219, NM(78), SITE(78011)), NM(49), SITE(78012)), TX(33)) || less(({ const Value t115372[] = {get(w_54219, NM(106), SITE(78013)), add(Value(90.0), side7_54218), Value((num(X_54217) / 900.0))}; call(G.noise_227, undefined, t115372, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_54227 = Value(function(w8243, "g", 1, {H6_54225, X_54217, side7_54218, self}, 2)); Value d_54228 = ({ const Value t115374[] = {Value(60.0)}; call(g_54227, undefined, t115374, uint32_t(1)); });
if (less(d_54228, out10_54226, 1)) {
{
Value a3_54231 = ({ const Value t115375[] = {Value(53.0)}; call(g_54227, undefined, t115375, uint32_t(1)); }); Value b2_54232 = ({ const Value t115376[] = {Value(56.0)}; call(g_54227, undefined, t115376, uint32_t(1)); });
if ((({ double t115378 = (num(a3_54231) / 15.0); double t115379 = ((num(b2_54232) - num(a3_54231)) / 3.0); double t115380 = ((num(d_54228) - num(b2_54232)) / 4.0); Jmax(Jmax(Jmax(t115378, t115379), t115380), ((num(({ const Value t115377[] = {Value(68.0)}; call(g_54227, undefined, t115377, uint32_t(1)); })) - num(d_54228)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t115382 = ({ const Value t115381[] = {Value(95.0)}; call(g_54227, undefined, t115381, uint32_t(1)); }); less(t115382, Value((5.0 * num(out10_54226))), 1); })) {
return Value(true);
}
for (Walk t115383(({ const Value t115384 = w_54219; ({ const Value t115385[] = {Value((num(X_54217) - 60.0)), add(X_54217, Value(60.0)), TX(56)}; invoke(t115384, NM(74), SITE(78014), t115385, uint32_t(3)); }); })); t115383.next();) { Value i_54233 = t115383.now();
if ((less(X_54217, Value((num(get(i_54233, NM(77), SITE(78015))) - 50.0)), 1) && less(X_54217, add(get(i_54233, NM(75), SITE(78016)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_54229 = ({ const Value t115387 = ({ Value t115386 = made(SHAPE(1409), {Value(0.72), Value(0.66), Value(0.7)}); element(t115386, get(get(w_54219, NM(78), SITE(78017)), NM(49), SITE(78018))); }); !t115387.none() ? t115387 : Value(0.5); });
return Value(((less(get(q2_54224, NM(505), SITE(78019)), Value(0.6), 1) && !equal(get(q2_54224, NM(49), SITE(78020)), TX(1601))) && less(({ const Value t115388[] = {get(w_54219, NM(106), SITE(78021)), add(Value(88.0), side7_54218), Value((num(X_54217) / 640.0))}; call(G.noise_227, undefined, t115388, uint32_t(3)); }), rare4_54229, 1)));
}
// visit 29652
static Sleeper g8329(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54512 = c[0]; Value t115978 = c[1]; if (t115978.undef()) t115978 = Value(12.0); Value secs_54513 = t115978; Value t115979 = c[2]; if (t115979.undef()) t115979 = Value(object()); Value o_54514 = t115979; 
Value S37_54515 = get(a2_54512, NM(601), SITE(78472)); Value p_54516 = get(self, NM(221), SITE(78473)); Value t0_54517 = get(S37_54515, NM(122), SITE(78474)); Value had_54518 = get(a2_54512, NM(57), SITE(78475));
(void)(co_await Each{({ const Value t115980 = a2_54512; ({ const Value t115981[] = {get(p_54516, NM(862), SITE(78476)), get(G.IN_1051, NM(359), SITE(78477)), made(SHAPE(239), {Value(true), get(o_54514, NM(336), SITE(78478))})}; invoke(t115980, NM(918), SITE(78479), t115981, uint32_t(3)); }); })});
if (truthy(get(o_54514, NM(972), SITE(78480)))) {
{
(void)(co_await Each{({ const Value t115982 = a2_54512; ({ const Value t115983[] = {get(p_54516, NM(79), SITE(78481)), add(get(G.IN_1051, NM(533), SITE(78482)), Value(0.1)), made(SHAPE(239), {Value(true), get(o_54514, NM(336), SITE(78483))})}; invoke(t115982, NM(918), SITE(78484), t115983, uint32_t(3)); }); })});
(void)({ const bool t115984 = true; set(a2_54512, NM(952), Value(t115984), SITE(78485)); t115984; });
(void)(co_await Each{({ const Value t115985 = S37_54515; ({ const Value t115986[] = {secs_54513}; invoke(t115985, NM(856), SITE(78486), t115986, uint32_t(1)); }); })});
(void)({ const bool t115987 = false; set(a2_54512, NM(952), Value(t115987), SITE(78487)); t115987; });
if (truthy(({ const Value t115988 = S37_54515; ({ const Value t115989[] = {Value(0.4)}; invoke(t115988, NM(221), SITE(78488), t115989, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs_54513 = Value(10.0));
}
}
Value took_54519 = Value(false);
while ((({ double t115990 = (num(get(S37_54515, NM(122), SITE(78489))) - num(t0_54517)); (t115990 < (num(secs_54513) - 7.0)); }) && !truthy(get(self, NM(2818), SITE(78490))))) {
{
Value q2_54520 = ({ const Value t115991 = self; ({ const Value t115992[] = {S37_54515}; invoke(t115991, NM(826), SITE(78491), t115992, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t115993 = a2_54512; ({ const Value t115994[] = {({ Value t115997 = get(q2_54520, NM(7), SITE(78492)); add(t115997, ({ const Value t115995 = S37_54515; ({ const Value t115996[] = {Value((-0.2)), Value(0.2)}; invoke(t115995, NM(115), SITE(78493), t115996, uint32_t(2)); }); })); }), get(q2_54520, NM(108), SITE(78494)), made(SHAPE(1420), {Value(true)})}; invoke(t115993, NM(918), SITE(78495), t115994, uint32_t(3)); }); })});
if (truthy(({ const Value t115998 = S37_54515; ({ const Value t115999[] = {Value(0.5)}; invoke(t115998, NM(221), SITE(78496), t115999, uint32_t(1)); }); }))) {
(void)({ const double t116000 = (-num(get(a2_54512, NM(114), SITE(78497)))); set(a2_54512, NM(114), Value(t116000), SITE(78498)); t116000; });
}
if (equal(get(q2_54520, NM(135), SITE(78499)), TX(640))) {
{
(void)(co_await Each{({ const Value t116001 = a2_54512; ({ const Value t116002[] = {TX(346), ({ const Value t116003 = S37_54515; ({ const Value t116004[] = {Value(3.0), Value(6.0)}; invoke(t116003, NM(115), SITE(78500), t116004, uint32_t(2)); }); })}; invoke(t116001, NM(922), SITE(78501), t116002, uint32_t(2)); }); })});
(void)(took_54519 = TX(623));
}
} else {
if (equal(get(q2_54520, NM(135), SITE(78502)), TX(641))) {
(void)(co_await Each{({ const Value t116005 = a2_54512; ({ const Value t116006[] = {TX(925), ({ const Value t116007 = S37_54515; ({ const Value t116008[] = {Value(3.0), Value(9.0)}; invoke(t116007, NM(115), SITE(78503), t116008, uint32_t(2)); }); }), made(SHAPE(104), {TX(693)})}; invoke(t116005, NM(922), SITE(78504), t116006, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t116009 = a2_54512; ({ const Value t116010[] = {({ const Value t116011 = S37_54515; ({ const Value t116012[] = {TX(762), TX(988), TX(180), TX(788), TX(60)}; invoke(t116011, NM(919), SITE(78505), t116012, uint32_t(5)); }); }), ({ const Value t116013 = S37_54515; ({ const Value t116014[] = {Value(1.2), Value(3.6)}; invoke(t116013, NM(115), SITE(78506), t116014, uint32_t(2)); }); })}; invoke(t116009, NM(922), SITE(78507), t116010, uint32_t(2)); }); })});
if (truthy(({ const Value t116015 = S37_54515; ({ const Value t116016[] = {Value(0.7)}; invoke(t116015, NM(221), SITE(78508), t116016, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t116017 = a2_54512; ({ const Value t116018[] = {TX(470), ({ const Value t116019 = S37_54515; ({ const Value t116020[] = {Value(0.7), Value(1.3)}; invoke(t116019, NM(115), SITE(78509), t116020, uint32_t(2)); }); })}; invoke(t116017, NM(922), SITE(78510), t116018, uint32_t(2)); }); })});
(void)(took_54519 = (equal(get(q2_54520, NM(135), SITE(78513)), TX(639)) ? ({ const Value t116021 = S37_54515; ({ const Value t116022[] = {TX(694), TX(814)}; invoke(t116021, NM(919), SITE(78511), t116022, uint32_t(2)); }); }) : ({ const Value t116023 = S37_54515; ({ const Value t116024[] = {TX(51), TX(676), TX(694), TX(321)}; invoke(t116023, NM(919), SITE(78512), t116024, uint32_t(4)); }); })));
if (equal(took_54519, TX(321))) {
{
(void)({ const double t116025 = 1.0; set(a2_54512, NM(145), Value(t116025), SITE(78514)); t116025; });
}
}
}
}
}
}
}
if (truthy(({ const Value t116026 = took_54519; !truthy(t116026) ? t116026 : Value(!equal(took_54519, TX(321))); }))) {
(void)({ const Value t116027 = took_54519; set(a2_54512, NM(57), t116027, SITE(78515)); t116027; });
}
}
}
if ((!equal(get(o_54514, NM(863), SITE(78516)), Value(false)) && !truthy(get(self, NM(2818), SITE(78517))))) {
(void)(co_await Each{({ const Value t116028 = self; ({ const Value t116029[] = {a2_54512}; invoke(t116028, NM(863), SITE(78518), t116029, uint32_t(1)); }); })});
}
(void)({ const double t116030 = 0.0; set(a2_54512, NM(145), Value(t116030), SITE(78519)); t116030; });
(void)({ const Value t116031 = had_54518; set(a2_54512, NM(57), t116031, SITE(78520)); t116031; });
co_return undefined;
}
Value w8329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flight 34596
Value w8479(const Call& c) { (void)c;     Value u0_55038 = c[0]; Value up1_55039 = c[1]; Value high4_55040 = c[2]; 
return Value(({ double t118131 = std::sqrt(((2.0 * num(high4_55040)) / 1.62)); (t118131 + std::sqrt(((2.0 * (num(add(high4_55040, u0_55038)) - num(up1_55039))) / 1.62))); }));
}
// function 35629
static Sleeper g8506(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55127 = c.fn->held_()[0]; const Value c2_55128 = c.fn->held_()[1];  
while (!truthy(get(a2_55127, NM(928), SITE(80725)))) {
{
(void)({ const Value t118724 = ({ Value t118723 = get(a2_55127, NM(7), SITE(80726)); add(t118723, Value((num(get(a2_55127, NM(114), SITE(80727))) * 0.72))); }); set(c2_55128, NM(7), t118724, SITE(80728)); t118724; });
(void)({ const Value t118725 = get(a2_55127, NM(114), SITE(80729)); set(c2_55128, NM(114), t118725, SITE(80730)); t118725; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t118726 = true; set(c2_55128, NM(928), Value(t118726), SITE(80731)); t118726; });
co_return undefined;
}
Value w8506(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8506(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35829
Value w8520(const Call& c) { (void)c;     Value a2_55168 = c[0]; 
return ({ const Value t119113 = a2_55168; ({ const Value t119114[] = {Value(1.0)}; invoke(t119113, NM(924), SITE(81000), t119114, uint32_t(1)); }); });
}
// function 36307
static Sleeper g8574(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55312 = c[0]; 
(void)({ const Value t120102 = S37_55312; ({ const Value t120103[] = {TX(939), get(S37_55312, NM(7), SITE(81686)), add(get(S37_55312, NM(108), SITE(81687)), Value(0.05)), made(SHAPE(189), {TX(6750)})}; invoke(t120102, NM(927), SITE(81688), t120103, uint32_t(4)); }); });
Value a2_55313 = ({ const Value t120104 = S37_55312; ({ const Value t120105[] = {TX(684), TX(12)}; invoke(t120104, NM(920), SITE(81689), t120105, uint32_t(2)); }); }); Value b_55314 = ({ const Value t120106 = S37_55312; ({ const Value t120107[] = {TX(684), TX(12)}; invoke(t120106, NM(920), SITE(81690), t120107, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t120108 = S37_55312; ({ const Value t120109[] = {({ const Value t120110 = a2_55313; ({ const Value t120111[] = {Value((num(get(S37_55312, NM(7), SITE(81691))) - 0.7)), get(S37_55312, NM(108), SITE(81692))}; invoke(t120110, NM(918), SITE(81693), t120111, uint32_t(2)); }); }), ({ const Value t120112 = b_55314; ({ const Value t120113[] = {add(get(S37_55312, NM(7), SITE(81694)), Value(0.9)), get(S37_55312, NM(108), SITE(81695))}; invoke(t120112, NM(918), SITE(81696), t120113, uint32_t(2)); }); })}; invoke(t120108, NM(270), SITE(81697), t120109, uint32_t(2)); }); })});
(void)({ const Value t120115 = ({ const Value t120114 = TX(1216); set(b_55314, NM(458), t120114, SITE(81698)); t120114; }); set(a2_55313, NM(458), t120115, SITE(81699)); t120115; });
(void)({ const double t120116 = (-1.0); set(b_55314, NM(114), Value(t120116), SITE(81700)); t120116; });
(void)(co_await Each{({ const Value t120117 = S37_55312; ({ const Value t120118[] = {({ const Value t120119 = a2_55313; ({ const Value t120120[] = {TX(1216), ({ const Value t120121 = S37_55312; ({ const Value t120122[] = {Value(20.0), Value(45.0)}; invoke(t120121, NM(115), SITE(81701), t120122, uint32_t(2)); }); })}; invoke(t120119, NM(922), SITE(81702), t120120, uint32_t(2)); }); }), ({ const Value t120123 = b_55314; ({ const Value t120124[] = {TX(1216), Value(20.0)}; invoke(t120123, NM(922), SITE(81703), t120124, uint32_t(2)); }); })}; invoke(t120117, NM(270), SITE(81704), t120118, uint32_t(2)); }); })});
(void)({ const double t120125 = 0.0; set(a2_55313, NM(458), Value(t120125), SITE(81705)); t120125; });
(void)(co_await Each{({ const Value t120126 = a2_55313; ({ const Value t120127[] = {TX(629), Value(1.4)}; invoke(t120126, NM(922), SITE(81706), t120127, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120128 = a2_55313; ({ const Value t120129[] = {TX(470), Value(3.0)}; invoke(t120128, NM(922), SITE(81707), t120129, uint32_t(2)); }); })});
(void)({ const double t120130 = 0.0; set(b_55314, NM(458), Value(t120130), SITE(81708)); t120130; });
(void)(co_await Each{({ const Value t120131 = S37_55312; ({ const Value t120132[] = {({ const Value t120133 = a2_55313; ({ const Value t120134[] = {Value(1.0)}; invoke(t120133, NM(924), SITE(81709), t120134, uint32_t(1)); }); }), ({ const Value t120135 = b_55314; ({ const Value t120136[] = {Value(1.0)}; invoke(t120135, NM(924), SITE(81710), t120136, uint32_t(1)); }); })}; invoke(t120131, NM(270), SITE(81711), t120132, uint32_t(2)); }); })});
co_return undefined;
}
Value w8574(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8574(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// do 37164
static Sleeper g8598(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_55406 = c[0]; Value t120405 = c[1]; if (t120405.undef()) t120405 = Value(2.0); Value secs_55407 = t120405; Value t120406 = c[2]; if (t120406.undef()) t120406 = Value(object()); Value o_55408 = t120406; 
if (truthy(({ const bool t120407 = !truthy(get(self, NM(431), SITE(81944))); !t120407 ? Value(t120407) : get(get(self, NM(873), SITE(81945)), NM(917), SITE(81946)); }))) {
{
if (truthy(({ const Value t120408 = G.NOAIR_1173; ({ const Value t120409[] = {pose3_55406}; invoke(t120408, NM(57), SITE(81947), t120409, uint32_t(1)); }); }))) {
{
(void)(pose3_55406 = TX(60));
(void)(o_55408 = ({ Obj* t120410 = object(2); copyInto(t120410, o_55408); t120410->put(NM(57), ({ 0.0; undefined; })); Value{t120410}; }));
}
} else {
(void)(pose3_55406 = ({ const Value t120412 = ({ Value t120411 = G.SIP_1174; element(t120411, pose3_55406); }); truthy(t120412) ? t120412 : pose3_55406; }));
}
}
}
const Value t120413 = o_55408; needObject(t120413); Value dir_55409 = get(t120413, NM(114), SITE(81948)); Value t120414 = get(t120413, NM(3), SITE(81949)); if (t120414.undef()) t120414 = Value(90.0); Value most_55410 = t120414; Value more7_55411 = restOf(t120413, {NM(114), NM(3)});
if ((equal(pose3_55406, TX(675)) && equal(get(o_55408, NM(57), SITE(81950)), TX(690)))) {
(void)({ const Value t120415 = get(self, NM(601), SITE(81951)); ({ const Value t120416[] = {TX(4416), Value((-30.0)), self, Value(0.8)}; invoke(t120415, NM(902), SITE(81952), t120416, uint32_t(4)); }); });
}
if (truthy(dir_55409)) {
(void)({ const Value t120417 = dir_55409; set(self, NM(114), t120417, SITE(81953)); t120417; });
}
if (({ Value t120418 = get(self, NM(113), SITE(81954)); !equal(t120418, pose3_55406); })) {
(void)({ const double t120419 = 0.0; set(self, NM(122), Value(t120419), SITE(81955)); t120419; });
}
(void)({ const Value t120420 = pose3_55406; set(self, NM(113), t120420, SITE(81956)); t120420; });
Value was_55412 = Value(object());
for (Keys t120421(more7_55411); t120421.next();) { Value k_55414 = t120421.now();
{
(void)({ const Value t120422 = element(self, k_55414); put(was_55412, k_55414, t120422); t120422; });
(void)({ const Value t120423 = element(more7_55411, k_55414); put(self, k_55414, t120423); t120423; });
}
}
Value t_55413 = Value(0.0);
while ((equal(Value(kindOf(secs_55407)), TX(111)) ? (!truthy(call(secs_55407, undefined, nullptr, uint32_t(0))) && less(t_55413, most_55410, 0)) : less(t_55413, secs_55407, 0))) {
(void)(t_55413 = ({ Value t120424 = t_55413; add(t120424, (co_await Rest{undefined})); }));
}
(void)({ const Value t120425 = global(NM(50), SITE(81957)); ({ const Value t120426[] = {self, was_55412}; invoke(t120425, NM(427), SITE(81958), t120426, uint32_t(2)); }); });
if (!truthy(get(o_55408, NM(914), SITE(81959)))) {
{
(void)({ const Value t120428 = ({ const Value t120427 = get(self, NM(458), SITE(81960)); truthy(t120427) ? t120427 : TX(61); }); set(self, NM(113), t120428, SITE(81961)); t120428; });
(void)({ const double t120429 = 0.0; set(self, NM(122), Value(t120429), SITE(81962)); t120429; });
}
}
co_return undefined;
}
Value w8598(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8598(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cop 37381
Value w8617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_55485 = get(get(self, NM(939), SITE(82193)), NM(78), SITE(82194));
return ((equal(L3_55485, TX(34)) || equal(L3_55485, TX(33))) ? ({ const Value t120716 = self; ({ const Value t120717[] = {TX(672), made(SHAPE(1453), {TX(6762), (equal(L3_55485, TX(34)) ? TX(6763) : TX(6759)), Value((equal(L3_55485, TX(34)) ? 5.0 : 2.0)), TX(6764), TX(6765), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t120716, NM(909), SITE(82195), t120717, uint32_t(2)); }); }) : ({ const Value t120718 = self; ({ const Value t120719[] = {TX(672), made(SHAPE(1454), {(equal(L3_55485, TX(70)) ? TX(6766) : (equal(L3_55485, TX(653)) ? TX(6767) : TX(6768))), (equal(L3_55485, TX(70)) ? TX(6769) : TX(6770)), Value(1.0), TX(6771), TX(6772), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t120718, NM(909), SITE(82196), t120719, uint32_t(2)); }); }));
}
// into 37496
static Sleeper g8642(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L3_55537 = c.fn->held_()[0]; const Value g_55536 = c.fn->held_()[1]; Value a2_55544 = c[0]; Value t120860 = c[1]; if (t120860.undef()) t120860 = Value(0.0); Value seat3_55545 = t120860; 
(void)(co_await Each{({ const Value t120861 = a2_55544; ({ const Value t120862[] = {Value(({ Value t120863 = add(get(self, NM(7), SITE(82319)), Value(0.3)); (num(t120863) - (num(seat3_55545) * 0.9)); })), ({ Value t120864 = get(self, NM(84), SITE(82320)); add(t120864, Value((num(seat3_55545) * 0.05))); })}; invoke(t120861, NM(918), SITE(82321), t120862, uint32_t(2)); }); })});
(void)({ const Value t120865 = L3_55537; ({ const Value t120866[] = {(truthy(({ const Value t120867 = L3_55537; ({ const Value t120868[] = {Value(0.5)}; invoke(t120867, NM(221), SITE(82322), t120868, uint32_t(1)); }); })) ? TX(1066) : TX(1165)), Value((-14.0)), self}; invoke(t120865, NM(902), SITE(82323), t120866, uint32_t(3)); }); });
(void)({ const bool t120869 = true; set(a2_55544, NM(928), Value(t120869), SITE(82324)); t120869; });
if (!truthy(seat3_55545)) {
(void)({ const bool t120870 = true; set(g_55536, NM(960), Value(t120870), SITE(82325)); t120870; });
}
co_return undefined;
}
Value w8642(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8642(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// vac 37854
Value w8688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(939), SITE(82871)), NM(78), SITE(82872)), TX(55)) && !truthy(get(get(self, NM(939), SITE(82873)), NM(490), SITE(82874)))));
}
// wide 37857
Value w8689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t121424 = get(self, NM(2848), SITE(82875)); ({ const Value t121425[] = {Value(function(w8690, "", 1, {}, 2))}; invoke(t121424, NM(55), SITE(82876), t121425, uint32_t(1)); }); });
}
// function 37918
Value w8710(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55752 = c.fn->held_()[0]; const Value h4_55756 = c.fn->held_()[1]; const Value z_55753 = c.fn->held_()[2];  Value s2_55757 = c[0]; 
return Value(((!equal(get(s2_55757, NM(64), SITE(83043)), TX(1332)) && ({ Value t121593 = ({ const Value t121592[] = {Value((num(get(s2_55757, NM(7), SITE(83044))) - num(x_55752)))}; call(G.abs7_1164, undefined, t121592, uint32_t(1)); }); less(t121593, add(get(s2_55757, NM(4), SITE(83045)), h4_55756), 0); })) && ({ Value t121595 = ({ const Value t121594[] = {Value((num(get(s2_55757, NM(108), SITE(83046))) - num(z_55753)))}; call(G.abs7_1164, undefined, t121594, uint32_t(1)); }); less(t121595, add(get(s2_55757, NM(217), SITE(83047)), Value(0.22)), 0); })));
}
// X 38122
Value f8752(Value v_55908, Value x_55900, Value m3_55902, Value d_55905) { 
return add(x_55900, Value(((num(v_55908) * num(m3_55902)) * num(d_55905))));
}
Value w8752(const Call& c) { (void)c; const Value x_55900 = c.fn->held_()[0]; const Value m3_55902 = c.fn->held_()[1]; const Value d_55905 = c.fn->held_()[2]; return Value(f8752(c[0], x_55900, m3_55902, d_55905)); }
// poly 38139
Value w8755(const Call& c) { (void)c;   const Value c2_55904 = c.fn->held_()[0]; const Value X_55906 = c.fn->held_()[1]; const Value Y_55907 = c.fn->held_()[2]; const Value line8_55903 = c.fn->held_()[3]; const Value x_55900 = c.fn->held_()[4]; const Value m3_55902 = c.fn->held_()[5]; const Value d_55905 = c.fn->held_()[6]; const Value y_55901 = c.fn->held_()[7];  Value p_55916 = c[0]; Value col_55917 = c[1]; Value t121935 = c[2]; if (t121935.undef()) t121935 = Value(true); Value ink_55918 = t121935; 
(void)({ const Value t121936 = c2_55904; invoke(t121936, NM(159), SITE(83333), nullptr, uint32_t(0)); });
(void)({ const Value t121937 = p_55916; ({ const Value t121938[] = {Value(function(w8756, "", 2, {c2_55904, X_55906, Y_55907, x_55900, m3_55902, d_55905, y_55901}, 2))}; invoke(t121937, NM(21), SITE(83334), t121938, uint32_t(1)); }); });
(void)({ const Value t121939 = c2_55904; invoke(t121939, NM(164), SITE(83335), nullptr, uint32_t(0)); });
if (truthy(col_55917)) {
{
(void)({ const Value t121940 = col_55917; set(c2_55904, NM(25), t121940, SITE(83336)); t121940; });
(void)({ const Value t121941 = c2_55904; invoke(t121941, NM(161), SITE(83337), nullptr, uint32_t(0)); });
}
}
if (truthy(ink_55918)) {
{
(void)({ const Value t121942 = line8_55903; set(c2_55904, NM(158), t121942, SITE(83338)); t121942; });
(void)({ const double t121943 = 0.8; set(c2_55904, NM(162), Value(t121943), SITE(83339)); t121943; });
(void)({ const Value t121944 = c2_55904; invoke(t121944, NM(163), SITE(83340), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bars 39034
Value w8846(const Call& c) { (void)c;     Value l_56586 = c[0]; 
return ({ const Value t123320 = ({ const Value t123318 = l_56586; ({ const Value t123319[] = {Value(function(w8847, "", 1, {}, 2))}; invoke(t123318, NM(16), SITE(84189), t123319, uint32_t(1)); }); }); ({ const Value t123321[] = {TX(2)}; invoke(t123320, NM(17), SITE(84190), t123321, uint32_t(1)); }); });
}
// function 41711
Value w8941(const Call& c) { (void)c;     Value q2_57033 = c[0]; 
return ({ const Value t124166 = q2_57033; invoke(t124166, NM(1056), SITE(84799), nullptr, uint32_t(0)); });
}
// function 44720
Value w8968(const Call& c) { (void)c;     const Value t124373 = listOf(c[0]); Value x_57142 = element(t124373, 0.0); Value y_57143 = element(t124373, 1.0); 
return made(SHAPE(79), {Value((num(x_57142) / 100.0)), Value((num(y_57143) / 100.0))});
}
// raised 44798
Value w9010(const Call& c) { (void)c;     Value R3_57217 = c[0]; Value q2_57218 = c[1]; 
Value P14_57219 = ({ const Value t124600 = ({ const Value t124598 = ({ const Value t124597 = get(R3_57217, NM(999), SITE(85047)); invoke(t124597, NM(1056), SITE(85048), nullptr, uint32_t(0)); }); ({ const Value t124599[] = {regex(TX(1388), "")}; invoke(t124598, NM(20), SITE(85049), t124599, uint32_t(1)); }); }); ({ const Value t124601[] = {Value(function(w9011, "", 1, {}, 2))}; invoke(t124600, NM(16), SITE(85050), t124601, uint32_t(1)); }); }); const Value t124602 = listOf(element(P14_57219, 0.0)); Value sx_57220 = element(t124602, 0.0); Value sy_57221 = element(t124602, 1.0); double n3_57222 = (num(lengthOf(P14_57219, SITE(85051))) - 1.0); double w_57223 = (num(get(q2_57218, NM(80), SITE(85052))) * 9.0); Value L3_57224 = listed({listed({sx_57220, sy_57221}), listed({add(sx_57220, Value(27.0)), add(sy_57221, Value(2.0))}), listed({add(add(sx_57220, Value(37.0)), Value(w_57223)), ({ Value t124603 = add(sy_57221, Value(31.0)); add(t124603, Value((num(get(q2_57218, NM(880), SITE(85053))) * 100.0))); })})}); Value l_57226 = ({ const Value t124604 = P14_57219; ({ const Value t124605[] = {Value(function(w9013, "", 2, {Value(n3_57222), q2_57218, L3_57224}, 2))}; invoke(t124604, NM(16), SITE(85054), t124605, uint32_t(1)); }); });
Value e_57227 = element(l_57226, n3_57222); Value b_57228 = element(l_57226, (n3_57222 - 1.0)); double d_57229 = ({ const double t124609 = ({ double t124608 = ({ Value t124606 = element(e_57227, 0.0); (num(t124606) - num(element(b_57228, 0.0))); }); Jhypot(t124608, ({ Value t124607 = element(e_57227, 1.0); (num(t124607) - num(element(b_57228, 1.0))); })); }); truthy(t124609) ? t124609 : 1.0; }); double ux_57230 = (({ Value t124610 = element(e_57227, 0.0); (num(t124610) - num(element(b_57228, 0.0))); }) / d_57229); double uy_57231 = (({ Value t124611 = element(e_57227, 1.0); (num(t124611) - num(element(b_57228, 1.0))); }) / d_57229); Value t_57232 = Value(function(w9014, "t", 1, {}, 2)); Value open11_57234 = (truthy(get(q2_57218, NM(2857), SITE(85056))) ? Value(0.0) : get(q2_57218, NM(635), SITE(85055)));
return made(SHAPE(1504), {f1608(({ const Value t124614 = ({ const Value t124612 = l_57226; ({ const Value t124613[] = {t_57232}; invoke(t124612, NM(16), SITE(85057), t124613, uint32_t(1)); }); }); ({ const Value t124615[] = {TX(197)}; invoke(t124614, NM(17), SITE(85058), t124615, uint32_t(1)); }); })), ({ Arr* t124616 = array(2); spread(t124616, (less(open11_57234, Value(0.3), 1) ? ({ const Value t124619 = ({ const Value t124617 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t124618[] = {Value(function(w9017, "", 1, {open11_57234, t_57232, e_57227, Value(ux_57230), Value(uy_57231)}, 2))}; invoke(t124617, NM(16), SITE(85059), t124618, uint32_t(1)); }); }); ({ const Value t124620[] = {f1608(glue({f9016(1.0, (-2.0), 1.7, t_57232, e_57227, ux_57230, uy_57231), TX(197), f9016(5.0, (-7.0), 1.5, t_57232, e_57227, ux_57230, uy_57231)}))}; invoke(t124619, NM(386), SITE(85060), t124620, uint32_t(1)); }); }) : Value(array()))); t124616->push(f1608(glue({f9016((-1.0), 0.0, 3.9, t_57232, e_57227, ux_57230, uy_57231), TX(197), f9016(5.5, 0.0, 4.6, t_57232, e_57227, ux_57230, uy_57231)}))); Value{t124616}; })});
}
// constructor 46269
Value w9100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_57280 = c[0]; 
(void)({ const Value t124673 = w_57280; set(self, NM(4), t124673, SITE(85080)); t124673; });
(void)({ const Value t124674 = get(w_57280, NM(78), SITE(85081)); set(self, NM(78), t124674, SITE(85082)); t124674; });
(void)({ const Value t124676 = (truthy(({ Value t124675 = G.KEEP4_1352; element(t124675, get(get(w_57280, NM(78), SITE(85085)), NM(49), SITE(85086))); })) ? get(get(w_57280, NM(78), SITE(85083)), NM(49), SITE(85084)) : TX(35)); set(self, NM(49), t124676, SITE(85087)); t124676; });
(void)({ const Value t124678 = ({ Value t124677 = G.KEEP4_1352; element(t124677, get(self, NM(49), SITE(85088))); }); set(self, NM(988), t124678, SITE(85089)); t124678; });
(void)({ const Value t124683 = ({ Value t124682 = get(w_57280, NM(106), SITE(85090)); add(t124682, Value(Jmod(num(({ const Value t124680 = ({ Arr* t124679 = array(1); spread(t124679, get(get(w_57280, NM(78), SITE(85091)), NM(49), SITE(85092))); Value{t124679}; }); ({ const Value t124681[] = {Value(function(w9101, "", 2, {}, 2)), Value(7.0)}; invoke(t124680, NM(498), SITE(85093), t124681, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(106), t124683, SITE(85094)); t124683; });
(void)({ const Value t124685 = ({ Value t124684 = G.T_1350; element(t124684, get(self, NM(49), SITE(85095))); }); set(self, NM(830), t124685, SITE(85096)); t124685; });
(void)({ const Value t124686 = construct(global(NM(396), SITE(85097)), nullptr, uint32_t(0)); set(self, NM(171), t124686, SITE(85098)); t124686; });
(void)({ const Value t124687 = construct(global(NM(396), SITE(85099)), nullptr, uint32_t(0)); set(self, NM(1302), t124687, SITE(85100)); t124687; });
(void)({ const Value t124688 = construct(global(NM(396), SITE(85101)), nullptr, uint32_t(0)); set(self, NM(2507), t124688, SITE(85102)); t124688; });
(void)({ const Value t124689 = construct(global(NM(396), SITE(85103)), nullptr, uint32_t(0)); set(self, NM(633), t124689, SITE(85104)); t124689; });
(void)({ const Value t124690 = construct(global(NM(396), SITE(85105)), nullptr, uint32_t(0)); set(self, NM(799), t124690, SITE(85106)); t124690; });
return self;
}
// section 46305
Value w9113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57302 = c[0]; 
Value i_57303 = add(({ const Value t124717[] = {Value((num(s2_57302) / G.G5_1343))}; call(G.floor4_1344, undefined, t124717, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t124718 = self; ({ const Value t124719[] = {i_57303}; invoke(t124718, NM(75), SITE(85126), t124719, uint32_t(1)); }); }), s2_57302, 1) || less(({ const Value t124720 = self; ({ const Value t124721[] = {Value(1.0), i_57303}; invoke(t124720, NM(182), SITE(85127), t124721, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_57303 = Value((num(i_57303) - 1.0)));
}
return i_57303;
}
// function 46363
Value w9130(const Call& c) { (void)c;   const Value k_57357 = c.fn->held_()[0];  Value v_57373 = c[0]; Value i_57374 = c[1]; 
return Value((num(v_57373) / num(element(get(k_57357, NM(291), SITE(85227)), i_57374))));
}
// now2 47428
Value w9257(const Call& c) { (void)c;      
return ({ const Value t126282 = global(NM(1028), SITE(85473)); invoke(t126282, NM(939), SITE(85474), nullptr, uint32_t(0)); });
}
// draw 49554
Value w9374(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58882 = c.fn->held_()[0]; const Value e_58885 = c.fn->held_()[1];   
return ({ const Value t128307 = self; ({ const Value t128308[] = {K_58882, e_58885}; invoke(t128307, NM(940), SITE(87363), t128308, uint32_t(2)); }); });
}
// function 49680
Value w9385(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58894 = c.fn->held_()[0]; const Value here3_58895 = c.fn->held_()[1]; const Value L3_58896 = c.fn->held_()[2]; const Value st4_58902 = c.fn->held_()[3]; const Value P14_58899 = c.fn->held_()[4]; const Value h4_58901 = c.fn->held_()[5];   
(void)({ const Value t128494 = c2_58894; invoke(t128494, NM(159), SITE(87475), nullptr, uint32_t(0)); });
(void)({ const Value t128495 = c2_58894; ({ const Value t128496[] = {Value(0.0), Value(0.7)}; invoke(t128495, NM(166), SITE(87476), t128496, uint32_t(2)); }); });
(void)({ const Value t128497 = c2_58894; ({ const Value t128498[] = {Value(0.0), Value(2.3)}; invoke(t128497, NM(165), SITE(87477), t128498, uint32_t(2)); }); });
(void)({ const Value t128499 = c2_58894; invoke(t128499, NM(163), SITE(87478), nullptr, uint32_t(0)); });
{
double F6_58934 = ({ Value t128503 = ({ const Value t128500[] = {get(here3_58895, NM(488), SITE(87479)), Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t128500, uint32_t(3)); }); Value t128504 = ({ const Value t128501[] = {get(L3_58896, NM(203), SITE(87480)), Value(0.4), Value(0.7)}; call(G.ease_225, undefined, t128501, uint32_t(3)); }); Jmax(Jmax(num(t128503), num(t128504)), num(({ const Value t128502[] = {st4_58902, Value(0.08), Value(0.18)}; call(G.ease_225, undefined, t128502, uint32_t(3)); }))); });
(void)({ const Value t128505 = c2_58894; ({ const Value t128506[] = {Value(0.0), Value((1.9 - (0.45 * F6_58934)))}; invoke(t128505, NM(180), SITE(87481), t128506, uint32_t(2)); }); });
(void)({ const Value t128507[] = {c2_58894, ({ const Value t128508[] = {Value(1.2), Value(0.15), Value(F6_58934)}; call(G.mix3_223, undefined, t128508, uint32_t(3)); }), ({ const Value t128509[] = {Value(0.5), Value(1.05), Value(F6_58934)}; call(G.mix3_223, undefined, t128509, uint32_t(3)); })}; call(G.awning_1475, undefined, t128507, uint32_t(3)); });
(void)({ const Value t128512 = ({ const Value t128510[] = {(less(({ const Value t128511[] = {Value(4.0)}; call(h4_58901, undefined, t128511, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_58899, undefined, t128510, uint32_t(1)); }); set(c2_58894, NM(25), t128512, SITE(87482)); t128512; });
(void)({ const Value t128513 = c2_58894; invoke(t128513, NM(161), SITE(87483), nullptr, uint32_t(0)); });
(void)({ const Value t128514 = c2_58894; invoke(t128514, NM(163), SITE(87484), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 49734
Value w9388(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58894 = c.fn->held_()[0]; const double side7_58912 = num(c.fn->held_()[1]); const Value st4_58902 = c.fn->held_()[2]; const Value time_58897 = c.fn->held_()[3]; const Value P14_58899 = c.fn->held_()[4]; const Value snow2_58910 = c.fn->held_()[5];   
(void)({ const Value t128563 = c2_58894; ({ const Value t128564[] = {Value(({ double t128566 = ((side7_58912 * 0.35) * num(({ const Value t128565[] = {st4_58902, Value(0.42), Value(0.55)}; call(G.ease_225, undefined, t128565, uint32_t(3)); }))); (t128566 * std::fabs(std::sin((num(time_58897) * 2.2)))); }))}; invoke(t128563, NM(556), SITE(87514), t128564, uint32_t(1)); }); });
(void)({ const Value t128567 = c2_58894; invoke(t128567, NM(159), SITE(87515), nullptr, uint32_t(0)); });
for (Walk t128568(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t128568.next();) { Value X_58936 = t128568.now();
{
(void)({ const Value t128569 = c2_58894; ({ const Value t128570[] = {X_58936, Value(0.0)}; invoke(t128569, NM(166), SITE(87516), t128570, uint32_t(2)); }); });
(void)({ const Value t128571 = c2_58894; ({ const Value t128572[] = {Value((num(X_58936) * 0.95)), Value(0.82)}; invoke(t128571, NM(165), SITE(87517), t128572, uint32_t(2)); }); });
}
}
(void)({ const Value t128573 = c2_58894; invoke(t128573, NM(163), SITE(87518), nullptr, uint32_t(0)); });
(void)({ const Value t128575 = ({ const Value t128574[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_58899, undefined, t128574, uint32_t(1)); }); set(c2_58894, NM(25), t128575, SITE(87519)); t128575; });
(void)({ const Value t128576 = c2_58894; invoke(t128576, NM(159), SITE(87520), nullptr, uint32_t(0)); });
(void)({ const Value t128577 = c2_58894; ({ const Value t128578[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU26_1471)}; invoke(t128577, NM(160), SITE(87521), t128578, uint32_t(7)); }); });
(void)({ const Value t128579 = c2_58894; invoke(t128579, NM(161), SITE(87522), nullptr, uint32_t(0)); });
(void)({ const Value t128580 = snow2_58910; set(c2_58894, NM(25), t128580, SITE(87523)); t128580; });
(void)({ const Value t128581 = c2_58894; invoke(t128581, NM(161), SITE(87524), nullptr, uint32_t(0)); });
(void)({ const Value t128582 = c2_58894; invoke(t128582, NM(163), SITE(87525), nullptr, uint32_t(0)); });
return undefined;
}
// function 50642
Value w9464(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_59532 = c.fn->held_()[0]; const Value x_59566 = c.fn->held_()[1]; const Value o_59563 = c.fn->held_()[2]; const double m3_59565 = num(c.fn->held_()[3]); const Value PY_59540 = c.fn->held_()[4]; const Value world_59541 = c.fn->held_()[5]; const Value z_59564 = c.fn->held_()[6];   
return ({ const Value t129969 = self; ({ const Value t129970[] = {K_59532, add(x_59566, Value(((({ Value t129971 = get(o_59563, NM(114), SITE(88738)); (num(t129971) * num(get(o_59563, NM(58), SITE(88739)))); }) * 0.46) * m3_59565))), Value((num(x_59566) - ((({ Value t129972 = get(o_59563, NM(114), SITE(88740)); (num(t129972) * num(get(o_59563, NM(58), SITE(88741)))); }) * 0.46) * m3_59565))), ({ const Value t129973[] = {({ const Value t129974 = world_59541; ({ const Value t129975[] = {get(o_59563, NM(77), SITE(88742))}; invoke(t129974, NM(40), SITE(88743), t129975, uint32_t(1)); }); }), z_59564}; call(PY_59540, undefined, t129973, uint32_t(2)); }), Value(m3_59565)}; invoke(t129969, NM(1098), SITE(88744), t129970, uint32_t(5)); }); });
}
// function 52092
Value w9621(const Call& c) { Globals& G = *now_; (void)c;   const Value o_60469 = c.fn->held_()[0];  Value p3_60471 = c[0]; 
return ({ const Value t131846[] = {p3_60471, o_60469}; call(G.hung_1572, undefined, t131846, uint32_t(2)); });
}
// s8 53509
Value w9693(const Call& c) { Globals& G = *now_; (void)c;     Value v_60818 = c[0]; 
if (less(v_60818, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_60818, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_60818, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_60818)));
}
double q2_60819 = (num(v_60818) * 4096.0); double i_60820 = double(i32(q2_60819) | i32(0.0));
return ({ Value t132488 = element(G.TO8_1637, i_60820); add(t132488, Value((({ Value t132487 = element(G.TO8_1637, (i_60820 + 1.0)); (num(t132487) - num(element(G.TO8_1637, i_60820))); }) * (q2_60819 - i_60820)))); });
}
// kit2 59326
Value w9814(const Call& c) { (void)c;     Value K_61457 = c[0]; Value T4_61458 = c[1]; Value o_61459 = c[2]; 
return ({ const Value t133772 = global(NM(50), SITE(91218)); ({ const Value t133773[] = {f126(K_61457, T4_61458, o_61459), made(SHAPE(421), {K_61457})}; invoke(t133772, NM(427), SITE(91219), t133773, uint32_t(2)); }); });
}
// y 60161
Value w9892(const Call& c) { Globals& G = *now_; (void)c;   const Value l_62016 = c.fn->held_()[0];  Value z_62020 = c[0]; 
double e_62021 = 0.0;
while ((({ double t135311 = e_62021; (t135311 < (num(lengthOf(l_62016, SITE(92170))) - 2.0)); }) && less(z_62020, element(element(l_62016, (e_62021 + 1.0)), 0.0), 1))) {
(e_62021 = (e_62021 + 1.0));
}
const Value t135312 = listOf(element(l_62016, e_62021)); Value a2_62022 = element(t135312, 0.0); Value p_62023 = element(t135312, 1.0); const Value t135313 = listOf(element(l_62016, (e_62021 + 1.0))); Value b_62024 = element(t135313, 0.0); Value q2_62025 = element(t135313, 1.0); Value u_62026 = ({ const Value t135314[] = {Value(({ double t135315 = (num(z_62020) - num(a2_62022)); (t135315 / (num(b_62024) - num(a2_62022))); }))}; call(G.clamp4_222, undefined, t135314, uint32_t(1)); });
return Value(({ Value t135319 = ({ const Value t135316[] = {p_62023, q2_62025, u_62026}; call(G.mix3_223, undefined, t135316, uint32_t(3)); }); (num(t135319) - ({ double t135318 = ({ double t135317 = (4.0 * num(u_62026)); (t135317 * (1.0 - num(u_62026))); }); (t135318 * Jmin(7.0, ((num(b_62024) - num(a2_62022)) * 0.02))); })); }));
}
// function 61902
Value w10076(const Call& c) { (void)c;   const Value h4_62807 = c.fn->held_()[0];  Value s2_62809 = c[0]; 
Value l_62810 = Value(array()); double n3_62811 = 9.0;
{ double e_62812 = 0.0;
for (; (e_62812 <= n3_62811); (e_62812 = (e_62812 + 1.0))) {
(void)({ const Value t137003 = l_62810; ({ const Value t137004[] = {listed({Value((-(0.03 + ({ double t137006 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_62812) / n3_62811))))); (t137006 * (0.85 + (0.3 * num(({ const Value t137005[] = {s2_62809, Value(e_62812)}; call(h4_62807, undefined, t137005, uint32_t(2)); }))))); })))), Value(((e_62812 / n3_62811) * 0.96))})}; invoke(t137003, NM(2), SITE(93216), t137004, uint32_t(1)); }); });
} }
(void)({ const Value t137007 = l_62810; ({ const Value t137008[] = {listed({Value(0.0), Value(1.0)})}; invoke(t137007, NM(2), SITE(93217), t137008, uint32_t(1)); }); });
{ double e_62813 = n3_62811;
for (; (e_62813 >= 0.0); (e_62813 = (e_62813 - 1.0))) {
(void)({ const Value t137010 = l_62810; ({ const Value t137011[] = {listed({Value((0.03 + ({ double t137013 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_62813) / n3_62811))))); (t137013 * (0.85 + (0.3 * num(({ const Value t137012[] = {s2_62809, Value(e_62813), Value(1.0)}; call(h4_62807, undefined, t137012, uint32_t(3)); }))))); }))), Value(((e_62813 / n3_62811) * 0.96))})}; invoke(t137010, NM(2), SITE(93218), t137011, uint32_t(1)); }); });
} }
(void)({ const Value t137016 = ({ const Value t137014 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t137015[] = {Value(function(w10077, "", 1, {h4_62807, s2_62809}, 2))}; invoke(t137014, NM(16), SITE(93219), t137015, uint32_t(1)); }); }); set(l_62810, NM(243), t137016, SITE(93220)); t137016; });
return l_62810;
}
// sage 62263
Value w10124(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137464[] = {Value(6.0), G.sagebush_1908}; call(G.set3_1897, undefined, t137464, uint32_t(2)); });
}
// hogans 63145
Value w10174(const Call& c) { Globals& G = *now_; (void)c;     Value K_63347 = c[0]; Value i_63348 = c[1]; Value T4_63349 = c[2]; 
const Value t138588 = T4_63349; needObject(t138588); Value r_63350 = get(t138588, NM(126), SITE(94119)); Value P14_63351 = ({ const Value t138589[] = {K_63347, get(T4_63349, NM(83), SITE(94120)), add(get(T4_63349, NM(8), SITE(94121)), Value(1.0)), get(T4_63349, NM(235), SITE(94122)), get(T4_63349, NM(48), SITE(94123))}; call(G.pen4_1892, undefined, t138589, uint32_t(5)); }); Value earth2_63352 = ({ const Value t138590 = T4_63349; ({ const Value t138591[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t138590, NM(240), SITE(94124), t138591, uint32_t(1)); }); }); Value wood4_63353 = ({ const Value t138592 = T4_63349; ({ const Value t138593[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t138592, NM(240), SITE(94125), t138593, uint32_t(1)); }); });
(void)({ const double t138594 = 0.9; set(get(K_63347, NM(128), SITE(94126)), NM(162), Value(t138594), SITE(94127)); t138594; });
for (Walk t138595(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t138595.next();) { const Value t138596 = listOf(t138595.now()); Value a2_63354 = element(t138596, 0.0); Value k_63355 = element(t138596, 1.0);
{
(void)({ const Value t138597 = P14_63351; ({ const Value t138598[] = {listed({listed({Value((num(a2_63354) - (3.4 * num(k_63355)))), Value(0.0)}), listed({Value((num(a2_63354) - (3.2 * num(k_63355)))), Value((2.1 * num(k_63355)))}), listed({add(a2_63354, Value((3.2 * num(k_63355)))), Value((2.1 * num(k_63355)))}), listed({add(a2_63354, Value((3.4 * num(k_63355)))), Value(0.0)})}), wood4_63353}; invoke(t138597, NM(245), SITE(94128), t138598, uint32_t(2)); }); });
(void)({ const Value t138599 = P14_63351; ({ const Value t138600[] = {({ const Value t138601 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t138602[] = {Value(function(w10175, "", 1, {a2_63354, k_63355}, 2))}; invoke(t138601, NM(16), SITE(94129), t138602, uint32_t(1)); }); }), ({ const Value t138603 = K_63347; ({ const Value t138604[] = {G.BLACK8_1887, Value(0.22)}; invoke(t138603, NM(233), SITE(94130), t138604, uint32_t(2)); }); }), Value(0.7)}; invoke(t138599, NM(246), SITE(94131), t138600, uint32_t(3)); }); });
(void)({ const Value t138605 = P14_63351; ({ const Value t138606[] = {listed({listed({Value((num(a2_63354) - (3.7 * num(k_63355)))), Value((2.0 * num(k_63355)))}), listed({Value((num(a2_63354) - (2.2 * num(k_63355)))), Value((3.4 * num(k_63355)))}), listed({a2_63354, Value((3.9 * num(k_63355)))}), listed({add(a2_63354, Value((2.2 * num(k_63355)))), Value((3.4 * num(k_63355)))}), listed({add(a2_63354, Value((3.7 * num(k_63355)))), Value((2.0 * num(k_63355)))})}), earth2_63352}; invoke(t138605, NM(245), SITE(94132), t138606, uint32_t(2)); }); });
(void)({ const Value t138607 = P14_63351; ({ const Value t138608[] = {add(a2_63354, Value((0.6 * num(k_63355)))), Value(0.0), Value((1.0 * num(k_63355))), Value((1.7 * num(k_63355))), ({ const Value t138609 = T4_63349; ({ const Value t138610[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t138609, NM(240), SITE(94133), t138610, uint32_t(1)); }); })}; invoke(t138607, NM(82), SITE(94134), t138608, uint32_t(5)); }); });
(void)({ const Value t138611 = P14_63351; ({ const Value t138612[] = {listed({listed({listed({Value((num(a2_63354) - 0.2)), Value((3.9 * num(k_63355)))}), listed({Value((num(a2_63354) - 0.2)), Value((4.7 * num(k_63355)))})})})}; invoke(t138611, NM(246), SITE(94135), t138612, uint32_t(1)); }); });
if ((less(({ const Value t138613[] = {Value(5.0)}; call(r_63350, undefined, t138613, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_63347, NM(120), SITE(94136)), NM(104), SITE(94137)), Value(16.0), 0))) {
{ double e_63357 = 0.0;
for (; (e_63357 < 4.0); (e_63357 = (e_63357 + 1.0))) {
{
Value u_63358 = ({ Value t138615 = get(K_63347, NM(123), SITE(94138)); f58(t138615, 0.12, e_63357, Value(4.0), undefined); });
(void)({ Value t138625 = get(K_63347, NM(128), SITE(94139)); Value t138626 = ({ const Value t138616 = P14_63351; ({ const Value t138617[] = {Value(({ double t138618 = (num(a2_63354) - 0.2); (t138618 + (num(u_63358) * 3.0)); }))}; invoke(t138616, NM(83), SITE(94140), t138617, uint32_t(1)); }); }); Value t138627 = ({ const Value t138619 = P14_63351; ({ const Value t138620[] = {Value(({ double t138621 = (4.8 * num(k_63355)); (t138621 + (num(u_63358) * 3.4)); }))}; invoke(t138619, NM(241), SITE(94141), t138620, uint32_t(1)); }); }); double t138628 = ({ double t138622 = (0.25 + (0.6 * num(u_63358))); (t138622 * num(get(P14_63351, NM(235), SITE(94142)))); }); Value t138629 = ({ const Value t138623 = K_63347; ({ const Value t138624[] = {get(get(K_63347, NM(171), SITE(94143)), NM(274), SITE(94144)), G.WHITE9_1885, Value(0.3)}; invoke(t138623, NM(234), SITE(94145), t138624, uint32_t(3)); }); }); f66(t138625, t138626, t138627, t138628, t138629, Value((0.44 * (1.0 - num(u_63358)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t138630 = P14_63351; ({ const Value t138631[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t138632 = T4_63349; ({ const Value t138633[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t138632, NM(240), SITE(94146), t138633, uint32_t(1)); }); })}; invoke(t138630, NM(82), SITE(94147), t138631, uint32_t(5)); }); });
(void)({ const Value t138634 = P14_63351; ({ const Value t138635[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t138636 = T4_63349; ({ const Value t138637[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t138636, NM(240), SITE(94148), t138637, uint32_t(1)); }); })}; invoke(t138634, NM(245), SITE(94149), t138635, uint32_t(2)); }); });
(void)({ const Value t138638 = P14_63351; ({ const Value t138639[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t138640[] = {K_63347, Value(0.1)}; call(G.pane2_1891, undefined, t138640, uint32_t(2)); })}; invoke(t138638, NM(82), SITE(94150), t138639, uint32_t(5)); }); });
(void)({ const Value t138641 = P14_63351; ({ const Value t138642[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t138643 = T4_63349; ({ const Value t138644[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t138643, NM(240), SITE(94151), t138644, uint32_t(1)); }); })}; invoke(t138641, NM(82), SITE(94152), t138642, uint32_t(5)); }); });
(void)({ const Value t138645 = P14_63351; ({ const Value t138646[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t138647[] = {K_63347, Value(0.4)}; call(G.pane2_1891, undefined, t138647, uint32_t(2)); })}; invoke(t138645, NM(82), SITE(94153), t138646, uint32_t(5)); }); });
(void)({ const Value t138648[] = {K_63347, i_63348, Value((num(get(i_63348, NM(108), SITE(94154))) - 3.0)), listed({listed({Value(24.0), TX(1284), TX(7426), Value((-1.0))})})}; call(G.cars_1923, undefined, t138648, uint32_t(4)); });
{ Box* e_63359 = box(Value(0.0));
for (bool t138649 = false;; t138649 = true) { if (t138649) { e_63359 = box(e_63359->v); (e_63359->v = Value((num(e_63359->v) + 1.0)));
 } if (!less(e_63359->v, Value(5.0), 0)) break;
(void)({ const Value t138650[] = {K_63347, Value((1.0 - num(({ const Value t138651[] = {K_63347, ({ const Value t138652[] = {add(Value(64.0), e_63359->v)}; call(r_63350, undefined, t138652, uint32_t(1)); })}; call(G.night__1924, undefined, t138651, uint32_t(2)); })))), Value(function(w10176, "", 0, {K_63347, i_63348, Value(reinterpret_cast<uint64_t>(e_63359), 0), r_63350}, 2))}; call(G.shown_1925, undefined, t138650, uint32_t(3)); });
} }
return undefined;
}
// tortoise 63356
Value w10207(const Call& c) { (void)c;     Value K_63523 = c[0]; Value q2_63524 = c[1]; Value T4_63525 = c[2]; 
Value X_63526 = ({ Value t139093 = get(q2_63524, NM(77), SITE(94498)); add(t139093, Value((2.4 * std::sin(({ double t139092 = (num(get(K_63523, NM(123), SITE(94499))) * 0.02); (t139092 + (num(({ const Value t139090 = T4_63525; ({ const Value t139091[] = {Value(1.0)}; invoke(t139090, NM(126), SITE(94500), t139091, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t139094 = K_63523; ({ const Value t139095[] = {TX(1021), X_63526, get(q2_63524, NM(108), SITE(94501)), made(SHAPE(1608), {Value(((std::cos(({ double t139098 = (num(get(K_63523, NM(123), SITE(94502))) * 0.02); (t139098 + (num(({ const Value t139096 = T4_63525; ({ const Value t139097[] = {Value(1.0)}; invoke(t139096, NM(126), SITE(94503), t139097, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_63523, NM(123), SITE(94504))) * 1.4)), TX(7479)})}; invoke(t139094, NM(946), SITE(94505), t139095, uint32_t(4)); }); });
return undefined;
}
// lightLine 64300
Value w10295(const Call& c) { Globals& G = *now_; (void)c;     Value K_63955 = c[0]; Value P14_63956 = c[1]; Value l_63957 = c[2]; Value q2_63958 = c[3]; Value t140042 = c[4]; if (t140042.undef()) t140042 = Value(1.6); Value w_63959 = t140042; 
if (equal(Value(kindOf(q2_63958)), TX(1754))) {
return ({ ({ const bool t140044 = less(get(get(K_63955, NM(171), SITE(95038)), NM(203), SITE(95039)), Value(0.02), 0); t140044 ? Value(t140044) : ({ const Value t140043[] = {K_63955, P14_63956, Value(function(w10296, "", 2, {l_63957, q2_63958, w_63959}, 2))}; call(G.alive_1682, undefined, t140043, uint32_t(3)); }); }); undefined; });
}
Value d_63960 = get(get(K_63955, NM(171), SITE(95040)), NM(203), SITE(95041));
if (less(d_63960, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t140045 = P14_63956; ({ const Value t140046[] = {l_63957, ({ const Value t140047 = K_63955; ({ const Value t140048[] = {q2_63958, Value((0.24 * num(d_63960)))}; invoke(t140047, NM(233), SITE(95042), t140048, uint32_t(2)); }); }), Value((num(w_63959) * 3.0))}; invoke(t140045, NM(246), SITE(95043), t140046, uint32_t(3)); }); });
(void)({ const Value t140049 = P14_63956; ({ const Value t140050[] = {l_63957, ({ const Value t140051 = K_63955; ({ const Value t140052[] = {({ const Value t140053 = K_63955; ({ const Value t140054[] = {q2_63958, G.WHITE2_393, Value(0.3)}; invoke(t140053, NM(234), SITE(95044), t140054, uint32_t(3)); }); }), Value((0.92 * num(d_63960)))}; invoke(t140051, NM(233), SITE(95045), t140052, uint32_t(2)); }); }), w_63959}; invoke(t140049, NM(246), SITE(95046), t140050, uint32_t(3)); }); });
return undefined;
}
// floors 64307
Value w10297(const Call& c) { (void)c;     Value K_63963 = c[0]; Value P14_63964 = c[1]; Value a2_63965 = c[2]; Value b_63966 = c[3]; Value w_63967 = c[4]; Value h4_63968 = c[5]; Value t140057 = c[6]; if (t140057.undef()) t140057 = Value(3.5); Value fl_63969 = t140057; 
if ((({ Value t140058 = get(P14_63964, NM(235), SITE(95047)); (num(t140058) * num(fl_63969)); }) < 1.6)) {
(void)(fl_63969 = Value((num(fl_63969) * 2.0)));
}
const Value t140059 = K_63963; needObject(t140059); Value c2_63970 = get(t140059, NM(128), SITE(95048)); double q2_63971 = (1.15 * num(fl_63969)); double n3_63972 = Jmax(1.0, Jround(((num(w_63967) - 1.2) / q2_63971))); double d_63973 = ((num(w_63967) - 1.2) / n3_63972); bool far7_63974 = ((d_63973 * num(get(P14_63964, NM(235), SITE(95049)))) < 3.0);
(void)({ const Value t140062 = ({ const Value t140060 = K_63963; ({ const Value t140061[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far7_63974 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K_63963, NM(171), SITE(95050)), NM(263), SITE(95051)))))))}; invoke(t140060, NM(233), SITE(95052), t140061, uint32_t(2)); }); }); set(c2_63970, NM(25), t140062, SITE(95053)); t140062; });
{ Value y_63975 = add(b_63966, fl_63969);
for (; ({ Value t140065 = y_63975; less(t140065, Value((num(add(b_63966, h4_63968)) - 1.0)), 0); }); (void)(y_63975 = ({ Value t140063 = y_63975; add(t140063, fl_63969); }))) {
{
Value v_63976 = ({ const Value t140066 = P14_63964; ({ const Value t140067[] = {Value(({ Value t140068 = y_63975; (num(t140068) - (num(fl_63969) * 0.16)); }))}; invoke(t140066, NM(241), SITE(95054), t140067, uint32_t(1)); }); }); double H6_63977 = ({ double t140069 = (num(fl_63969) * 0.52); (t140069 * num(get(P14_63964, NM(235), SITE(95055)))); });
(void)({ const Value t140070 = c2_63970; invoke(t140070, NM(159), SITE(95056), nullptr, uint32_t(0)); });
if (far7_63974) {
(void)({ const Value t140071 = c2_63970; ({ const Value t140072[] = {Value(({ Value t140077 = ({ const Value t140073 = P14_63964; ({ const Value t140074[] = {add(a2_63965, Value(0.6))}; invoke(t140073, NM(83), SITE(95057), t140074, uint32_t(1)); }); }); Jmin(num(t140077), num(({ const Value t140075 = P14_63964; ({ const Value t140076[] = {Value((num(add(a2_63965, w_63967)) - 0.6))}; invoke(t140075, NM(83), SITE(95058), t140076, uint32_t(1)); }); }))); })), v_63976, Value(({ double t140078 = (num(w_63967) - 1.2); (t140078 * num(get(P14_63964, NM(235), SITE(95059)))); })), Value(H6_63977)}; invoke(t140071, NM(214), SITE(95060), t140072, uint32_t(4)); }); });
} else {
{ double e_63978 = 0.0;
for (; (e_63978 < n3_63972); (e_63978 = (e_63978 + 1.0))) {
(void)({ const Value t140080 = c2_63970; ({ const Value t140081[] = {Value(({ Value t140088 = ({ const Value t140082 = P14_63964; ({ const Value t140083[] = {add(({ Value t140084 = add(a2_63965, Value(0.6)); add(t140084, Value((e_63978 * d_63973))); }), Value((d_63973 * 0.14)))}; invoke(t140082, NM(83), SITE(95061), t140083, uint32_t(1)); }); }); Jmin(num(t140088), num(({ const Value t140085 = P14_63964; ({ const Value t140086[] = {add(({ Value t140087 = add(a2_63965, Value(0.6)); add(t140087, Value((e_63978 * d_63973))); }), Value((d_63973 * 0.86)))}; invoke(t140085, NM(83), SITE(95062), t140086, uint32_t(1)); }); }))); })), v_63976, Value(((d_63973 * 0.72) * num(get(P14_63964, NM(235), SITE(95063))))), Value(H6_63977)}; invoke(t140080, NM(214), SITE(95064), t140081, uint32_t(4)); }); });
} }
}
(void)({ const Value t140089 = c2_63970; invoke(t140089, NM(161), SITE(95065), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ironflower 65851
Value w10403(const Call& c) { Globals& G = *now_; (void)c;     Value K_64348 = c[0]; Value i_64349 = c[1]; Value T4_64350 = c[2]; 
Value P14_64351 = ({ const Value t140697[] = {K_64348, T4_64350}; call(G.kit3_2042, undefined, t140697, uint32_t(2)); }); bool k_64352 = less(({ const Value t140698 = T4_64350; ({ const Value t140699[] = {Value(1.0)}; invoke(t140698, NM(126), SITE(95452), t140699, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t140700 = P14_64351; ({ const Value t140701[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t140700, NM(82), SITE(95453), t140701, uint32_t(5)); }); });
(void)({ const Value t140702 = P14_64351; ({ const Value t140703[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t140702, NM(245), SITE(95454), t140703, uint32_t(2)); }); });
if (k_64352) {
{ double e_64353 = 0.0;
for (; (e_64353 < 7.0); (e_64353 = (e_64353 + 1.0))) {
{
double a2_64354 = ((M_PI * (e_64353 + 0.5)) / 7.0); double u_64355 = std::cos(a2_64354); double v_64356 = std::sin(a2_64354); Value q2_64357 = ({ Value t140705 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t140705, Jmod(e_64353, 3.0)); });
(void)({ const Value t140706 = P14_64351; ({ const Value t140707[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_64355 * 3.4) - (v_64356 * 1.3))), Value(((13.0 + (v_64356 * 3.4)) + (u_64355 * 1.3)))}), listed({Value((u_64355 * 8.0)), Value((13.0 + (v_64356 * 7.4)))}), listed({Value(((u_64355 * 3.4) + (v_64356 * 1.3))), Value(((13.0 + (v_64356 * 3.4)) - (u_64355 * 1.3)))})}), q2_64357}; invoke(t140706, NM(245), SITE(95455), t140707, uint32_t(2)); }); });
}
} }
} else {
for (Walk t140708(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t140708.next();) { const Value t140709 = listOf(t140708.now()); Value a2_64358 = element(t140709, 0.0); Value b_64359 = element(t140709, 1.0); Value h4_64360 = element(t140709, 2.0); Value q2_64361 = element(t140709, 3.0);
{
(void)({ const Value t140710 = P14_64351; ({ const Value t140711[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_64358, b_64359})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P14_64351, NM(235), SITE(95456))))))}; invoke(t140710, NM(246), SITE(95457), t140711, uint32_t(3)); }); });
(void)({ const Value t140712 = P14_64351; ({ const Value t140713[] = {a2_64358, b_64359, h4_64360, q2_64361}; invoke(t140712, NM(231), SITE(95458), t140713, uint32_t(4)); }); });
(void)({ const Value t140714 = P14_64351; ({ const Value t140715[] = {listed({listed({a2_64358, Value((num(b_64359) - (num(h4_64360) * 0.96)))}), listed({add(a2_64358, Value((num(h4_64360) * 0.9))), Value((num(b_64359) - (num(h4_64360) * 0.3)))}), listed({add(a2_64358, Value((num(h4_64360) * 0.7))), add(b_64359, Value((num(h4_64360) * 0.6)))}), listed({add(a2_64358, Value((num(h4_64360) * 0.2))), add(b_64359, Value((num(h4_64360) * 0.2)))})}), Value(0.16)}; invoke(t140714, NM(250), SITE(95459), t140715, uint32_t(2)); }); });
}
}
}
(void)({ const Value t140716[] = {K_64348, i_64349, Value((num(get(i_64349, NM(108), SITE(95460))) - 1.0)), listed({listed({Value((-15.0)), TX(2056), ({ Value t140717 = G.PAINT_2052; element(t140717, Jmod(num(get(i_64349, NM(106), SITE(95461))), 7.0)); })})})}; call(G.cars2_2049, undefined, t140716, uint32_t(4)); });
(void)({ const Value t140718[] = {K_64348, i_64349, Value((num(get(i_64349, NM(108), SITE(95462))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(210), {TX(624), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(959), Value((-1.0))})})})}; call(G.people3_2048, undefined, t140718, uint32_t(4)); });
return undefined;
}
// function 66310
Value w10443(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64633 = c.fn->held_()[0]; const Value T4_64635 = c.fn->held_()[1]; const Value i_64634 = c.fn->held_()[2];   
Value P14_64636 = ({ const Value t141514[] = {K_64633, T4_64635}; call(G.kit3_2042, undefined, t141514, uint32_t(2)); }); Value Q2_64637 = ({ const Value t141515[] = {K_64633, get(T4_64635, NM(83), SITE(95942)), get(T4_64635, NM(8), SITE(95943)), get(T4_64635, NM(235), SITE(95944)), get(T4_64635, NM(48), SITE(95945))}; call(G.pen4_1892, undefined, t141515, uint32_t(5)); }); Value C5_64638 = ({ Value t141517 = G.NEON2_1889; element(t141517, ({ Value t141516 = listed({TX(2067), TX(1983), TX(2065)}); element(t141516, Jmod(num(get(i_64634, NM(106), SITE(95946))), 3.0)); })); }); Value q2_64639 = ({ Value t141518 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t141518, Jmod(num(get(i_64634, NM(106), SITE(95947))), 3.0)); });
(void)({ const Value t141519 = P14_64636; ({ const Value t141520[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_64639}; invoke(t141519, NM(82), SITE(95948), t141520, uint32_t(5)); }); });
(void)({ const Value t141521 = P14_64636; ({ const Value t141522[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t141521, NM(82), SITE(95949), t141522, uint32_t(5)); }); });
(void)({ const Value t141523 = P14_64636; ({ const Value t141524[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_64639}; invoke(t141523, NM(82), SITE(95950), t141524, uint32_t(5)); }); });
(void)({ const Value t141525 = P14_64636; ({ const Value t141526[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t141525, NM(251), SITE(95951), t141526, uint32_t(5)); }); });
(void)({ const Value t141527 = P14_64636; ({ const Value t141528[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_64634, NM(106), SITE(95952))}; invoke(t141527, NM(254), SITE(95953), t141528, uint32_t(9)); }); });
(void)({ const Value t141529 = P14_64636; ({ const Value t141530[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t141529, NM(82), SITE(95954), t141530, uint32_t(5)); }); });
(void)({ const Value t141531 = P14_64636; ({ const Value t141532[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t141531, NM(82), SITE(95955), t141532, uint32_t(5)); }); });
(void)({ const Value t141533[] = {K_64633, Q2_64637, ({ Value t141534 = listed({TX(7772), TX(7773), TX(7774)}); element(t141534, Jmod(num(get(i_64634, NM(106), SITE(95956))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C5_64638, Value(1.0)}; call(G.neonText_1895, undefined, t141533, uint32_t(8)); });
(void)({ const Value t141535 = P14_64636; ({ const Value t141536[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t141537 = K_64633; ({ const Value t141538[] = {({ const Value t141539 = K_64633; ({ const Value t141540[] = {({ const Value t141541 = get(K_64633, NM(171), SITE(95957)); ({ const Value t141542[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t141541, NM(267), SITE(95958), t141542, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t141543 = get(K_64633, NM(171), SITE(95959)); ({ const Value t141544[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t141543, NM(101), SITE(95960), t141544, uint32_t(4)); }); }))))}; invoke(t141539, NM(234), SITE(95961), t141540, uint32_t(3)); }); })}; invoke(t141537, NM(233), SITE(95962), t141538, uint32_t(1)); }); })}; invoke(t141535, NM(82), SITE(95963), t141536, uint32_t(5)); }); });
{ double e_64640 = 0.0;
for (; (e_64640 < 12.0); (e_64640 = (e_64640 + 1.0))) {
(void)({ const Value t141546 = P14_64636; ({ const Value t141547[] = {Value(((-9.4) + (e_64640 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t141548 = (num(get(K_64633, NM(123), SITE(95964))) * 2.0); (t141548 - e_64640); })))))}; invoke(t141546, NM(257), SITE(95965), t141547, uint32_t(5)); }); });
} }
for (Walk t141549(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t141549.next();) { Value a2_64641 = t141549.now();
(void)({ const Value t141550[] = {P14_64636, a2_64641, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_64641)) & i32(15.0)))}; call(G.palm_1773, undefined, t141550, uint32_t(5)); });
}
(void)({ const Value t141551 = P14_64636; ({ const Value t141552[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P14_64636, NM(239), SITE(95966))}; invoke(t141551, NM(82), SITE(95967), t141552, uint32_t(5)); }); });
(void)({ const Value t141553 = P14_64636; ({ const Value t141554[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P14_64636, NM(239), SITE(95968))}; invoke(t141553, NM(82), SITE(95969), t141554, uint32_t(5)); }); });
(void)({ const Value t141555 = P14_64636; ({ const Value t141556[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t141555, NM(82), SITE(95970), t141556, uint32_t(5)); }); });
(void)({ const Value t141557[] = {K_64633, Q2_64637, TX(7775), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_1889, NM(896), SITE(95971))}; call(G.neonText_1895, undefined, t141557, uint32_t(7)); });
(void)({ const Value t141558[] = {K_64633, Q2_64637, TX(7776), Value(47.2), Value(14.6), Value(2.4), C5_64638, ({ const Value t141559[] = {K_64633, get(i_64634, NM(106), SITE(95972))}; call(G.flick_1896, undefined, t141559, uint32_t(2)); })}; call(G.neonText_1895, undefined, t141558, uint32_t(8)); });
return undefined;
}
// function 66660
Value w10474(const Call& c) { (void)c;     Value __64821 = c[0]; Value e_64822 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_64822) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_64822) * 3.0))), Value(1.4)})});
}
// oldadit 68125
Value w10642(const Call& c) { Globals& G = *now_; (void)c;     Value K_65761 = c[0]; Value q2_65762 = c[1]; Value T4_65763 = c[2]; 
Value P14_65764 = f126(K_65761, T4_65763, undefined);
(void)({ const Value t144491 = P14_65764; ({ const Value t144492[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t144493 = K_65761; ({ const Value t144494[] = {({ const Value t144495 = get(K_65761, NM(171), SITE(97790)); ({ const Value t144496[] = {({ const Value t144501 = ({ Value t144498; t144498 = ({ const Value t144500 = ({ Value t144499 = get(K_65761, NM(372), SITE(97791)); element(t144499, get(get(K_65761, NM(120), SITE(97792)), NM(376), SITE(97793))); }); if (t144500.none()) goto L144497; get(t144500, NM(339), SITE(97794)); }); L144497: t144498; }); truthy(t144501) ? t144501 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t144495, NM(267), SITE(97795), t144496, uint32_t(1)); }); }), Value(0.3)}; invoke(t144493, NM(281), SITE(97796), t144494, uint32_t(2)); }); })}; invoke(t144491, NM(245), SITE(97797), t144492, uint32_t(2)); }); });
(void)({ const Value t144502 = P14_65764; ({ const Value t144503[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t144502, NM(245), SITE(97798), t144503, uint32_t(2)); }); });
(void)({ const Value t144504 = P14_65764; ({ const Value t144505[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_65763, NM(235), SITE(97799))))))}; invoke(t144504, NM(246), SITE(97800), t144505, uint32_t(3)); }); });
(void)({ const Value t144506 = P14_65764; ({ const Value t144507[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T4_65763, NM(235), SITE(97801))))))}; invoke(t144506, NM(246), SITE(97802), t144507, uint32_t(3)); }); });
(void)({ const Value t144508[] = {P14_65764, TX(7864), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_2074, undefined, t144508, uint32_t(6)); });
(void)({ const Value t144509 = P14_65764; ({ const Value t144510[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t144509, NM(245), SITE(97803), t144510, uint32_t(2)); }); });
if (((less(({ const Value t144511 = T4_65763; ({ const Value t144512[] = {Value(3.0)}; invoke(t144511, NM(126), SITE(97804), t144512, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_65761, NM(171), SITE(97805)), NM(352), SITE(97806)), Value(2.0), 0)) && less(get(get(K_65761, NM(171), SITE(97807)), NM(352), SITE(97808)), Value((-7.0)), 1))) {
{ double e_65765 = 0.0;
for (; (e_65765 < 5.0); (e_65765 = (e_65765 + 1.0))) {
{
double t_65766 = ({ double t144514 = (num(get(K_65761, NM(123), SITE(97809))) * 1.4); (t144514 + (e_65765 * 1.3)); }); double a2_65767 = (2.6 * std::sin(((t_65766 * 0.7) + e_65765))); double b_65768 = ((3.0 + (1.6 * std::sin(t_65766))) + (e_65765 * 0.5)); double f3_65769 = (0.2 * std::sin(({ double t144515 = (num(get(K_65761, NM(123), SITE(97810))) * 16.0); (t144515 + e_65765); })));
(void)({ const Value t144516 = P14_65764; ({ const Value t144517[] = {listed({listed({Value((a2_65767 - 0.32)), Value((b_65768 + f3_65769))}), listed({Value(a2_65767), Value(b_65768)}), listed({Value((a2_65767 + 0.32)), Value((b_65768 + f3_65769))}), listed({Value(a2_65767), Value((b_65768 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t144516, NM(245), SITE(97811), t144517, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 68252
Value w10657(const Call& c) { (void)c;   const Value a2_65855 = c.fn->held_()[0]; const Value d_65853 = c.fn->held_()[1]; const double w_65856 = num(c.fn->held_()[2]);  Value __65858 = c[0]; Value e_65859 = c[1]; 
return listed({({ Value t144715 = add(a2_65855, Value((0.4 * num(d_65853)))); add(t144715, Value((1.1 * std::cos(((num(e_65859) * 0.628) + w_65856))))); }), Value((3.1 + (0.3 * std::sin(((num(e_65859) * 0.628) + w_65856)))))});
}
// species 69533
Value w10752(const Call& c) { (void)c;     Value r_66437 = c[0]; 
return (less(r_66437, Value(0.3), 0) ? listed({TX(7905), Value(4.0), Value(11.0)}) : (less(r_66437, Value(0.46), 0) ? listed({TX(7906), Value(2.4), Value(4.6)}) : (less(r_66437, Value(0.66), 0) ? listed({TX(7721), Value(3.0), Value(6.5)}) : (less(r_66437, Value(0.82), 0) ? listed({TX(7541), Value(0.7), Value(1.6)}) : listed({TX(7539), Value(1.0), Value(2.2)})))));
}
// palm2 69843
Value w10779(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66583 = c[0]; 
double lean5_66585 = (0.2 * (num(f10780(1.0, s2_66583)) - 0.5)); Value L3_66586 = Value(array()); Value W8_66587 = listed({({ const Value t146425[] = {Value(0.0), Value(0.0), Value((lean5_66585 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_2119, undefined, t146425, uint32_t(6)); }), ({ const Value t146426[] = {Value((lean5_66585 * 0.5)), Value(0.5), Value(lean5_66585), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_2119, undefined, t146426, uint32_t(6)); })}); double n3_66588 = 9.0;
{ double i_66590 = 0.0;
for (; (i_66590 < n3_66588); (i_66590 = (i_66590 + 1.0))) {
{
double a2_66591 = ({ double t146428 = ((-1.9) + ((3.8 * i_66590) / (n3_66588 - 1.0))); (t146428 + (0.16 * (num(f10780((3.0 + i_66590), s2_66583)) - 0.5))); }); double r_66592 = (0.26 + (0.05 * num(f10780((20.0 + i_66590), s2_66583)))); double x_66593 = (lean5_66585 + (std::sin(a2_66591) * r_66592)); double y_66594 = ((0.84 + ((std::cos(a2_66591) * r_66592) * 0.62)) - (0.03 * std::fabs(a2_66591))); double cx_66595 = (lean5_66585 + ((std::sin(a2_66591) * r_66592) * 0.55)); double cy_66596 = ((0.84 + ((std::cos(a2_66591) * r_66592) * 0.62)) + 0.05);
(void)({ const Value t146429 = L3_66586; ({ const Value t146430[] = {listed({listed({Value(lean5_66585), Value(0.84)}), listed({Value(cx_66595), Value(cy_66596)}), listed({Value(x_66593), Value(y_66594)}), listed({Value((((cx_66595 * 0.96) + (lean5_66585 * 0.04)) + (std::cos(a2_66591) * 0.03))), Value((cy_66596 - 0.06))})})}; invoke(t146429, NM(2), SITE(98930), t146430, uint32_t(1)); }); });
}
} }
return ({ const Value t146431[] = {({ const Value t146432[] = {L3_66586, W8_66587}; call(G.many2_2118, undefined, t146432, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2122, undefined, t146431, uint32_t(2)); });
}
// mango 69946
Value w10804(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146544[] = {Value(5.0), Value(function(w10805, "", 1, {}, 2))}; call(G.set5_2117, undefined, t146544, uint32_t(2)); });
}
// crocs 70428
Value w10887(const Call& c) { Globals& G = *now_; (void)c;     Value K_66977 = c[0]; Value q2_66978 = c[1]; Value T4_66979 = c[2]; 
Value lv_66980 = ({ const Value t147000 = ({ Value t146993; t146993 = ({ const Value t146995 = get(({ Value t146994 = get(K_66977, NM(372), SITE(99199)); element(t146994, get(K_66977, NM(373), SITE(99200))); }), NM(421), SITE(99201)); if (t146995.none()) goto L146992; get(t146995, NM(422), SITE(99202)); }); L146992: t146993; }); !t147000.none() ? t147000 : ({ Value t146997; t146997 = ({ const Value t146999 = get(({ Value t146998 = get(K_66977, NM(372), SITE(99203)); element(t146998, get(K_66977, NM(375), SITE(99204))); }), NM(421), SITE(99205)); if (t146999.none()) goto L146996; get(t146999, NM(422), SITE(99206)); }); L146996: t146997; }); });
if (equal(lv_66980, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_66981 = ({ const Value t147001[] = {T4_66979, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t147001, uint32_t(4)); }); Value y_66982 = ({ const Value t147002 = K_66977; ({ const Value t147003[] = {lv_66980, get(q2_66978, NM(108), SITE(99207))}; invoke(t147002, NM(297), SITE(99208), t147003, uint32_t(2)); }); }); double m3_66983 = ({ Value t147005 = get(K_66977, NM(181), SITE(99209)); (num(t147005) / num(({ Value t147004 = get(q2_66978, NM(108), SITE(99210)); add(t147004, get(K_66977, NM(285), SITE(99211))); }))); }); Value P14_66984 = ({ const Value t147006[] = {K_66977, ({ const Value t147007 = K_66977; ({ const Value t147008[] = {get(q2_66978, NM(77), SITE(99212)), get(q2_66978, NM(108), SITE(99213))}; invoke(t147007, NM(296), SITE(99214), t147008, uint32_t(2)); }); }), y_66982, Value(m3_66983), get(T4_66979, NM(239), SITE(99215))}; call(G.pen4_1892, undefined, t147006, uint32_t(5)); }); double L3_66985 = (5.0 + (5.5 * num(n3_66981)));
(void)({ const Value t147009 = P14_66984; ({ const Value t147010[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L3_66985 * 0.4)), Value(0.34)}), listed({Value((L3_66985 * 0.8)), Value(0.16)}), listed({Value(L3_66985), Value((-0.1))})}), ({ const Value t147011 = T4_66979; ({ const Value t147012[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t147011, NM(161), SITE(99216), t147012, uint32_t(1)); }); })}; invoke(t147009, NM(245), SITE(99217), t147010, uint32_t(2)); }); });
{ double j_66986 = 0.0;
for (; less(Value(j_66986), n3_66981, 0); (j_66986 = (j_66986 + 1.0))) {
(void)({ const Value t147014 = K_66977; ({ const Value t147015[] = {TX(7957), ({ Value t147016 = add(get(q2_66978, NM(77), SITE(99218)), Value(0.4)); add(t147016, Value((j_66986 * 5.5))); }), get(q2_66978, NM(108), SITE(99219)), made(SHAPE(1736), {Value((less(({ const Value t147017 = T4_66979; ({ const Value t147018[] = {Value((8.0 + j_66986))}; invoke(t147017, NM(126), SITE(99220), t147018, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_66982) - (0.28 * m3_66983)))})}; invoke(t147014, NM(946), SITE(99221), t147015, uint32_t(4)); }); });
} }
return undefined;
}
// sheepflock 70455
Value w10892(const Call& c) { Globals& G = *now_; (void)c;     Value K_67005 = c[0]; Value q2_67006 = c[1]; Value T4_67007 = c[2]; 
(void)({ const Value t147053 = K_67005; ({ const Value t147054[] = {q2_67006, TX(1235), made(SHAPE(1253), {({ const Value t147055[] = {T4_67007, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_2162, undefined, t147055, uint32_t(4)); }), Value(24.0)})}; invoke(t147053, NM(1447), SITE(99245), t147054, uint32_t(3)); }); });
return undefined;
}
// barber 70689
Value w10925(const Call& c) { Globals& G = *now_; (void)c;     Value K_67181 = c[0]; Value q2_67182 = c[1]; Value T4_67183 = c[2]; 
Value P14_67184 = ({ const Value t147681[] = {K_67181, q2_67182, T4_67183}; call(G.straight2_2161, undefined, t147681, uint32_t(3)); });
(void)({ const Value t147682 = P14_67184; ({ const Value t147683[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t147684 = T4_67183; ({ const Value t147685[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t147684, NM(161), SITE(99633), t147685, uint32_t(1)); }); })}; invoke(t147682, NM(82), SITE(99634), t147683, uint32_t(5)); }); });
(void)({ const Value t147686 = P14_67184; ({ const Value t147687[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t147688 = T4_67183; ({ const Value t147689[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t147688, NM(161), SITE(99635), t147689, uint32_t(1)); }); })}; invoke(t147686, NM(245), SITE(99636), t147687, uint32_t(2)); }); });
(void)({ const Value t147690 = P14_67184; ({ const Value t147691[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t147692 = T4_67183; ({ const Value t147693[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t147692, NM(161), SITE(99637), t147693, uint32_t(1)); }); })}; invoke(t147690, NM(82), SITE(99638), t147691, uint32_t(5)); }); });
(void)({ const Value t147694 = P14_67184; ({ const Value t147695[] = {TX(7981), Value(0.0), Value(2.08), Value(0.34), ({ const Value t147696 = K_67181; ({ const Value t147697[] = {G.WHITE10_2149, Value(0.9)}; invoke(t147696, NM(233), SITE(99639), t147697, uint32_t(2)); }); })}; invoke(t147694, NM(37), SITE(99640), t147695, uint32_t(5)); }); });
(void)({ const Value t147698 = K_67181; ({ const Value t147699[] = {Value((num(get(q2_67182, NM(77), SITE(99641))) - 0.2)), get(q2_67182, NM(108), SITE(99642)), ({ Obj* t147700 = object(4); copyInto(t147700, ({ const Value t147701 = K_67181; ({ const Value t147702[] = {get(q2_67182, NM(110), SITE(99643))}; invoke(t147701, NM(353), SITE(99644), t147702, uint32_t(1)); }); })); t147700->put(NM(113), TX(866)); t147700->put(NM(538), TX(1044)); t147700->put(NM(130), TX(7982)); Value{t147700}; })}; invoke(t147698, NM(125), SITE(99645), t147699, uint32_t(3)); }); });
(void)({ const Value t147703 = K_67181; ({ const Value t147704[] = {add(get(q2_67182, NM(77), SITE(99646)), Value(0.5)), Value((num(get(q2_67182, NM(108), SITE(99647))) - 0.1)), ({ Obj* t147705 = object(3); copyInto(t147705, ({ const Value t147706 = K_67181; ({ const Value t147707[] = {add(get(q2_67182, NM(110), SITE(99648)), Value(1.0))}; invoke(t147706, NM(353), SITE(99649), t147707, uint32_t(1)); }); })); t147705->put(NM(113), TX(625)); t147705->put(NM(114), Value((-1.0))); Value{t147705}; })}; invoke(t147703, NM(125), SITE(99650), t147704, uint32_t(3)); }); });
(void)({ const Value t147708 = P14_67184; ({ const Value t147709[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t147710 = T4_67183; ({ const Value t147711[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t147710, NM(161), SITE(99651), t147711, uint32_t(1)); }); }), Value(true)}; invoke(t147708, NM(231), SITE(99652), t147709, uint32_t(5)); }); });
(void)({ const Value t147712 = P14_67184; ({ const Value t147713[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t147714 = T4_67183; ({ const Value t147715[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t147714, NM(161), SITE(99653), t147715, uint32_t(1)); }); })}; invoke(t147712, NM(245), SITE(99654), t147713, uint32_t(2)); }); });
return undefined;
}
// function 70961
Value w10956(const Call& c) { (void)c;   const double w_67355 = num(c.fn->held_()[0]); const double h4_67354 = num(c.fn->held_()[1]);  Value a2_67370 = c[0]; 
return listed({listed({Value((num(a2_67370) * w_67355)), Value(0.3)}), listed({Value(((num(a2_67370) * w_67355) * 1.05)), Value((h4_67354 * 0.25))}), listed({Value(((num(a2_67370) * w_67355) * 0.9)), Value((h4_67354 * 0.54))})});
}
// stall 74518
Value w11254(const Call& c) { Globals& G = *now_; (void)c;     Value K_68999 = c[0]; Value q2_69000 = c[1]; Value T4_69001 = c[2]; 
const Value t152950 = T4_69001; needObject(t152950); Value r_69002 = get(t152950, NM(126), SITE(102991)); Value m3_69003 = get(t152950, NM(235), SITE(102992)); Value P14_69004 = ({ const Value t152951[] = {K_68999, get(T4_69001, NM(7), SITE(102993)), get(T4_69001, NM(8), SITE(102994)), m3_69003, get(T4_69001, NM(239), SITE(102995))}; call(G.pen5_2241, undefined, t152951, uint32_t(5)); }); Value f3_69005 = get(T4_69001, NM(161), SITE(102996)); const Value t152952 = K_68999; needObject(t152952); Value L3_69006 = get(t152952, NM(171), SITE(102997)); Value blue2_69007 = (less(({ const Value t152953[] = {Value(1.0)}; call(r_69002, undefined, t152953, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t152954 = T4_69001; ({ const Value t152955[] = {get(T4_69001, NM(7), SITE(102998)), get(T4_69001, NM(8), SITE(102999)), Value(2.0)}; invoke(t152954, NM(315), SITE(103000), t152955, uint32_t(3)); }); });
(void)({ const double t152956 = 0.9; set(get(K_68999, NM(128), SITE(103001)), NM(162), Value(t152956), SITE(103002)); t152956; });
(void)({ const Value t152957 = P14_69004; ({ const Value t152958[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t152959[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_69005, undefined, t152959, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_69003))))}; invoke(t152957, NM(246), SITE(103003), t152958, uint32_t(3)); }); });
(void)({ const Value t152960[] = {K_68999, P14_69004, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t152961[] = {blue2_69007}; call(f3_69005, undefined, t152961, uint32_t(1)); })}; call(G.tarp2_2296, undefined, t152960, uint32_t(6)); });
(void)({ const Value t152962 = K_68999; ({ const Value t152963[] = {add(get(q2_69000, NM(77), SITE(103004)), Value(0.4)), add(get(q2_69000, NM(108), SITE(103005)), Value(0.4)), ({ Obj* t152964 = object(3); copyInto(t152964, ({ const Value t152965 = K_68999; ({ const Value t152966[] = {get(q2_69000, NM(110), SITE(103006))}; invoke(t152965, NM(353), SITE(103007), t152966, uint32_t(1)); }); })); t152964->put(NM(113), TX(61)); t152964->put(NM(114), Value((-1.0))); Value{t152964}; })}; invoke(t152962, NM(125), SITE(103008), t152963, uint32_t(3)); }); });
(void)({ const Value t152967[] = {K_68999, ({ const Value t152968 = K_68999; ({ const Value t152969[] = {add(get(q2_69000, NM(77), SITE(103009)), Value(0.4)), add(get(q2_69000, NM(108), SITE(103010)), Value(0.4))}; invoke(t152968, NM(296), SITE(103011), t152969, uint32_t(2)); }); }), get(T4_69001, NM(8), SITE(103012)), m3_69003, Value(1.74), Value(0.27)}; call(G.cone4_2282, undefined, t152967, uint32_t(6)); });
(void)({ const Value t152970 = P14_69004; ({ const Value t152971[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t152972[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_69005, undefined, t152972, uint32_t(1)); })}; invoke(t152970, NM(82), SITE(103013), t152971, uint32_t(5)); }); });
{ double j_69008 = 0.0;
for (; (j_69008 < 4.0); (j_69008 = (j_69008 + 1.0))) {
for (Walk t152974(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t152974.next();) { const Value t152975 = listOf(t152974.now()); Value a2_69009 = element(t152975, 0.0); Value b_69010 = element(t152975, 1.0);
(void)({ const Value t152976 = P14_69004; ({ const Value t152977[] = {add(Value(((-1.55) + (j_69008 * 0.8))), a2_69009), add(Value(0.84), b_69010), Value(0.1), ({ const Value t152978[] = {({ Value t152980 = G.FRUIT3_2294; element(t152980, Jmod(num(({ double t152979 = j_69008; add(Value(t152979), get(q2_69000, NM(110), SITE(103014))); })), 5.0)); })}; call(f3_69005, undefined, t152978, uint32_t(1)); }), Value(less(m3_69003, Value(14.0), 1))}; invoke(t152976, NM(231), SITE(103015), t152977, uint32_t(5)); }); });
}
} }
if (less(({ const Value t152981[] = {Value(2.0)}; call(r_69002, undefined, t152981, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_69011 = 0.0;
for (; (e_69011 < 5.0); (e_69011 = (e_69011 + 1.0))) {
(void)({ const Value t152983 = P14_69004; ({ const Value t152984[] = {Value(((-2.7) + (e_69011 * 0.2))), Value((0.16 + (double(i32(e_69011) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t152985[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_69005, undefined, t152985, uint32_t(1)); }), Value(less(m3_69003, Value(14.0), 1))}; invoke(t152983, NM(231), SITE(103016), t152984, uint32_t(5)); }); });
} }
}
if (less(get(L3_69006, NM(203), SITE(103017)), Value(0.01), 1)) {
(void)({ const Value t152986[] = {K_68999, P14_69004, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM12_2232, Value(1.0), Value(1.8)}; call(G.lampRow_2292, undefined, t152986, uint32_t(6)); });
}
if (less(({ const Value t152987[] = {Value(3.0)}; call(r_69002, undefined, t152987, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t152988[] = {K_68999, add(get(q2_69000, NM(77), SITE(103018)), Value(3.6)), get(q2_69000, NM(108), SITE(103019)), get(q2_69000, NM(110), SITE(103020))}; call(G.scoot_2299, undefined, t152988, uint32_t(4)); });
}
return undefined;
}
// angler 74836
Value w11278(const Call& c) { Globals& G = *now_; (void)c;     Value K_69242 = c[0]; Value q2_69243 = c[1]; Value T4_69244 = c[2]; 
double n3_69245 = (1.0 + double(i32((num(({ const Value t153659 = T4_69244; ({ const Value t153660[] = {Value(1.0)}; invoke(t153659, NM(126), SITE(103493), t153660, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_69246 = ({ const Value t153661[] = {q2_69243, get(K_69242, NM(78), SITE(103494))}; call(G.bank4_2284, undefined, t153661, uint32_t(2)); }); bool wet7_69247 = less(({ const Value t153662 = get(K_69242, NM(78), SITE(103495)); ({ const Value t153663[] = {add(get(q2_69243, NM(77), SITE(103496)), Value(5.0)), add(z_69246, Value(30.0))}; invoke(t153662, NM(53), SITE(103497), t153663, uint32_t(2)); }); }), Value(3.0), 0); const Value t153665 = listOf(({ const Value t153664[] = {K_69242, get(q2_69243, NM(77), SITE(103498)), z_69246}; call(G.foot4_2283, undefined, t153664, uint32_t(3)); })); Value x_69248 = element(t153665, 0.0); Value y_69249 = element(t153665, 1.0); Value m3_69250 = element(t153665, 2.0); Value P14_69251 = ({ const Value t153666[] = {K_69242, x_69248, y_69249, m3_69250, get(T4_69244, NM(239), SITE(103499))}; call(G.pen5_2241, undefined, t153666, uint32_t(5)); });
if (!wet7_69247) {
return undefined;
}
{ double j_69252 = 0.0;
for (; (j_69252 < n3_69245); (j_69252 = (j_69252 + 1.0))) {
{
(void)({ const Value t153668[] = {K_69242, ({ Value t153669 = get(q2_69243, NM(77), SITE(103500)); add(t153669, Value((j_69252 * 5.0))); }), z_69246, ({ Value t153670 = get(q2_69243, NM(110), SITE(103501)); add(t153670, Value(j_69252)); }), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.farmer_2285, undefined, t153668, uint32_t(5)); });
double w_69253 = (0.08 * std::sin(({ double t153671 = (num(get(K_69242, NM(123), SITE(103502))) * 0.9); (t153671 + j_69252); })));
(void)({ const Value t153672 = P14_69251; ({ const Value t153673[] = {listed({listed({Value(((j_69252 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_69252 * 5.0) + 2.0)), Value(2.1), Value(((j_69252 * 5.0) + 3.8)), Value((2.4 + w_69253))})}), null, get(T4_69244, NM(239), SITE(103503))}; invoke(t153672, NM(481), SITE(103504), t153673, uint32_t(3)); }); });
(void)({ const Value t153674 = P14_69251; ({ const Value t153675[] = {listed({listed({listed({Value(((j_69252 * 5.0) + 3.8)), Value((2.4 + w_69253))}), listed({Value(((j_69252 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t153676 = K_69242; ({ const Value t153677[] = {get(K_69242, NM(48), SITE(103505)), Value(0.4)}; invoke(t153676, NM(233), SITE(103506), t153677, uint32_t(2)); }); }), Value(0.6)}; invoke(t153674, NM(246), SITE(103507), t153675, uint32_t(3)); }); });
}
} }
(void)({ const Value t153678 = P14_69251; ({ const Value t153679[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t153680 = T4_69244; ({ const Value t153681[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t153680, NM(161), SITE(103508), t153681, uint32_t(1)); }); })}; invoke(t153678, NM(245), SITE(103509), t153679, uint32_t(2)); }); });
return undefined;
}
// function 78354
Value w11513(const Call& c) { (void)c;   const Value K_70966 = c.fn->held_()[0]; const Value i_70967 = c.fn->held_()[1]; const Value P14_70969 = c.fn->held_()[2];   
(void)({ const Value t158699 = K_70966; ({ const Value t158700[] = {TX(977), ({ Value t158701 = get(i_70967, NM(77), SITE(106523)); add(t158701, Value((num(get(P14_70969, NM(114), SITE(106524))) * 13.0))); }), Value((num(get(i_70967, NM(108), SITE(106525))) - 0.5)), made(SHAPE(1794), {Value(1.0), get(K_70966, NM(123), SITE(106526)), TX(8093), Value(0.86)})}; invoke(t158699, NM(946), SITE(106527), t158700, uint32_t(4)); }); });
(void)({ const Value t158702 = K_70966; ({ const Value t158703[] = {TX(977), ({ Value t158704 = get(i_70967, NM(77), SITE(106528)); add(t158704, Value((num(get(P14_70969, NM(114), SITE(106529))) * 16.6))); }), Value((num(get(i_70967, NM(108), SITE(106530))) - 0.5)), made(SHAPE(1795), {Value((-1.0)), add(get(K_70966, NM(123), SITE(106531)), Value(2.0)), TX(6621), Value(0.86), Value(0.7)})}; invoke(t158702, NM(946), SITE(106532), t158703, uint32_t(4)); }); });
(void)({ double t158706 = ({ Value t158705 = get(i_70967, NM(77), SITE(106533)); (num(t158705) - (num(get(P14_70969, NM(114), SITE(106534))) * 4.0)); }); double t158707 = (num(get(i_70967, NM(108), SITE(106535))) - 1.0); Value t158708 = get(i_70967, NM(106), SITE(106536)); f2884(K_70966, Value(t158706), Value(t158707), t158708, get(P14_70969, NM(114), SITE(106537)), undefined); });
(void)({ double t158710 = ({ Value t158709 = get(i_70967, NM(77), SITE(106538)); (num(t158709) - (num(get(P14_70969, NM(114), SITE(106539))) * 5.4)); }); double t158711 = (num(get(i_70967, NM(108), SITE(106540))) - 1.0); Value t158712 = add(get(i_70967, NM(106), SITE(106541)), Value(1.0)); f2884(K_70966, Value(t158710), Value(t158711), t158712, Value((-num(get(P14_70969, NM(114), SITE(106542))))), undefined); });
return undefined;
}
// day11 78649
Value w11551(const Call& c) { (void)c;     Value e_71204 = c[0]; 
return Value(less(get(e_71204, NM(203), SITE(106929)), Value(0.6), 0));
}
// isTown 80189
Value w11652(const Call& c) { Globals& G = *now_; (void)c;     Value K_71471 = c[0]; Value X_71472 = c[1]; Value t159804 = c[2]; if (t159804.undef()) t159804 = Value(45.0); Value e_71473 = t159804; 
return ({ const Value t159805[] = {K_71471, Value((num(X_71472) - Jmax(0.0, (num(e_71473) - 61.0)))), add(X_71472, Value(Jmax(0.0, (num(e_71473) - 86.0))))}; call(G.homeAt_310, undefined, t159805, uint32_t(3)); });
}
// function 80413
Value w11681(const Call& c) { (void)c;   const double x_71603 = num(c.fn->held_()[0]); const double y_71605 = num(c.fn->held_()[1]);  Value __71608 = c[0]; Value k_71609 = c[1]; 
return listed({listed({Value((x_71603 + (num(k_71609) * 0.52))), Value(y_71605)}), listed({Value((x_71603 + (num(k_71609) * 0.52))), Value((y_71605 + 2.2))})});
}
// function 82563
Value w11833(const Call& c) { (void)c;   const Value time_72402 = c.fn->held_()[0]; const double R3_72410 = num(c.fn->held_()[1]);  Value __72420 = c[0]; Value e_72421 = c[1]; 
double a2_72422 = ({ double t162395 = ((num(e_72421) / 8.0) * M_PI); (t162395 + (num(time_72402) * 0.06)); });
return listed({listed({Value((50.0 - (R3_72410 * std::cos(a2_72422)))), Value((27.0 - (R3_72410 * std::sin(a2_72422))))}), listed({Value((50.0 + (R3_72410 * std::cos(a2_72422)))), Value((27.0 + (R3_72410 * std::sin(a2_72422))))})});
}
// strollers 82833
Value w11853(const Call& c) { Globals& G = *now_; (void)c;     Value K_72584 = c[0]; Value q2_72585 = c[1]; Value T4_72586 = c[2]; 
const Value t162851 = T4_72586; needObject(t162851); Value r_72587 = get(t162851, NM(126), SITE(108920)); const Value t162855 = listOf(({ const Value t162852[] = {({ Value t162854 = get(K_72584, NM(123), SITE(108921)); add(t162854, Value((num(({ const Value t162853[] = {Value(2.0)}; call(r_72587, undefined, t162853, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2512, undefined, t162852, uint32_t(3)); })); Value at14_72588 = element(t162855, 0.0); Value dir_72589 = element(t162855, 1.0); double u_72590 = (num(at14_72588) * num(dir_72589)); double k_72591 = double(i32(num(get(q2_72585, NM(110), SITE(108922)))) & i32(63.0)); bool onsand_72592 = less(get(q2_72585, NM(108), SITE(108923)), Value(60.0), 1);
if (onsand_72592) {
{
(void)({ const Value t162856[] = {K_72584, ({ Value t162857 = get(q2_72585, NM(77), SITE(108924)); add(t162857, Value((num(dir_72589) * u_72590))); }), get(q2_72585, NM(108), SITE(108925)), Value(k_72591), made(SHAPE(1241), {dir_72589, Value((((num(get(K_72584, NM(123), SITE(108926))) * 1.15) + k_72591) * 4.6))})}; call(G.swim_2486, undefined, t162856, uint32_t(5)); });
(void)({ const Value t162858[] = {K_72584, ({ Value t162859 = add(get(q2_72585, NM(77), SITE(108927)), Value(0.8)); add(t162859, Value((num(dir_72589) * u_72590))); }), Value((num(get(q2_72585, NM(108), SITE(108928))) - 0.2)), Value((k_72591 + 5.0)), made(SHAPE(1811), {dir_72589, Value(0.97), Value(((((num(get(K_72584, NM(123), SITE(108929))) * 1.15) + k_72591) + 5.0) * 4.6))})}; call(G.swim_2486, undefined, t162858, uint32_t(5)); });
}
} else {
{
(void)({ const Value t162860[] = {K_72584, get(q2_72585, NM(77), SITE(108930)), get(q2_72585, NM(108), SITE(108931)), Value(k_72591), dir_72589, Value(u_72590)}; call(G.walk_2485, undefined, t162860, uint32_t(6)); });
(void)({ const Value t162861[] = {K_72584, add(get(q2_72585, NM(77), SITE(108932)), Value(0.8)), Value((num(get(q2_72585, NM(108), SITE(108933))) - 0.2)), Value((k_72591 + 5.0)), dir_72589, Value(u_72590), made(SHAPE(1812), {Value(2.0), TX(8117)})}; call(G.walk_2485, undefined, t162861, uint32_t(7)); });
}
}
if (less(({ const Value t162862[] = {Value(3.0)}; call(r_72587, undefined, t162862, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t162863 = K_72584; ({ const Value t162864[] = {TX(513), ({ Value t162865 = get(q2_72585, NM(77), SITE(108934)); add(t162865, Value((num(dir_72589) * (u_72590 + 1.8)))); }), Value((num(get(q2_72585, NM(108), SITE(108935))) - 0.3)), made(SHAPE(1608), {dir_72589, Value((num(get(K_72584, NM(123), SITE(108936))) * 8.0)), element(listed({TX(1977), TX(8281), TX(7749)}), Jmod(k_72591, 3.0))})}; invoke(t162863, NM(946), SITE(108937), t162864, uint32_t(4)); }); });
}
return undefined;
}
// gator 83125
Value w11884(const Call& c) { (void)c;     Value K_72812 = c[0]; Value q2_72813 = c[1]; Value T4_72814 = c[2]; 
double n3_72815 = (1.0 + double(i32((num(({ const Value t163495 = T4_72814; ({ const Value t163496[] = {Value(1.0)}; invoke(t163495, NM(126), SITE(109374), t163496, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_72816 = 0.0;
for (; (j_72816 < n3_72815); (j_72816 = (j_72816 + 1.0))) {
(void)({ const Value t163498 = K_72812; ({ const Value t163499[] = {TX(996), ({ Value t163500 = get(q2_72813, NM(77), SITE(109375)); add(t163500, Value((j_72816 * 3.6))); }), ({ Value t163501 = get(q2_72813, NM(108), SITE(109376)); add(t163501, Value((0.5 * j_72816))); }), made(SHAPE(1818), {Value((less(({ const Value t163502 = T4_72814; ({ const Value t163503[] = {Value((3.0 + j_72816))}; invoke(t163502, NM(126), SITE(109377), t163503, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t163504 = listed({TX(8309), TX(8310), TX(8311)}); element(t163504, Jmod(j_72816, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t163505 = T4_72814; ({ const Value t163506[] = {Value((6.0 + j_72816))}; invoke(t163505, NM(126), SITE(109378), t163506, uint32_t(1)); }); })))))})}; invoke(t163498, NM(946), SITE(109379), t163499, uint32_t(4)); }); });
} }
return undefined;
}
// cattle 83226
Value w11901(const Call& c) { (void)c;     Value K_72917 = c[0]; Value q2_72918 = c[1]; Value T4_72919 = c[2]; 
double n3_72920 = (3.0 + double(i32((num(({ const Value t163762 = T4_72919; ({ const Value t163763[] = {Value(1.0)}; invoke(t163762, NM(126), SITE(109567), t163763, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_72921 = 0.0;
for (; (j_72921 < n3_72920); (j_72921 = (j_72921 + 1.0))) {
{
Value X_72922 = ({ Value t163768 = ({ Value t163765 = get(q2_72918, NM(77), SITE(109568)); add(t163765, Value(((j_72921 - (n3_72920 / 2.0)) * 6.0))); }); add(t163768, Value((3.0 * num(({ const Value t163766 = T4_72919; ({ const Value t163767[] = {Value((30.0 + j_72921))}; invoke(t163766, NM(126), SITE(109569), t163767, uint32_t(1)); }); }))))); }); Value z_72923 = ({ Value t163771 = get(q2_72918, NM(108), SITE(109570)); add(t163771, Value((8.0 * num(({ const Value t163769 = T4_72919; ({ const Value t163770[] = {Value((20.0 + j_72921))}; invoke(t163769, NM(126), SITE(109571), t163770, uint32_t(1)); }); }))))); });
(void)({ const Value t163772 = K_72917; ({ const Value t163773[] = {TX(451), X_72922, z_72923, made(SHAPE(1822), {Value((less(({ const Value t163774 = T4_72919; ({ const Value t163775[] = {Value((4.0 + j_72921))}; invoke(t163774, NM(126), SITE(109572), t163775, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163776 = (num(get(K_72917, NM(123), SITE(109573))) * 0.16); (t163776 + (j_72921 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t163778 = listed({TX(953), TX(1033), TX(8326), TX(8327)}); element(t163778, double(i32(num(({ Value t163777 = get(q2_72918, NM(110), SITE(109574)); add(t163777, Value(j_72921)); }))) & i32(3.0))); }), ({ Value t163779 = get(K_72917, NM(123), SITE(109575)); add(t163779, Value(j_72921)); })})}; invoke(t163772, NM(946), SITE(109576), t163773, uint32_t(4)); }); });
if (less(({ const Value t163780 = T4_72919; ({ const Value t163781[] = {Value((40.0 + j_72921))}; invoke(t163780, NM(126), SITE(109577), t163781, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163782 = K_72917; ({ const Value t163783[] = {TX(8058), add(X_72922, Value(1.6)), Value((num(z_72923) - 0.5)), made(SHAPE(1625), {Value(1.0), TX(8324)})}; invoke(t163782, NM(946), SITE(109578), t163783, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// ends2 83761
Value w11941(const Call& c) { Globals& G = *now_; (void)c;     Value land_73119 = c[0]; Value X_73120 = c[1]; Value end_73121 = c[2]; Value more7_73122 = c[3]; 
for (Walk t164336(get(land_73119, NM(178), SITE(109965))); t164336.next();) { Value i_73123 = t164336.now();
{
double d_73124 = std::fabs((num(X_73120) - num(get(i_73123, NM(77), SITE(109966)))));
if ((less(get(i_73123, NM(108), SITE(109967)), Value(95.0), 0) && (d_73124 < 110.0))) {
(void)(end_73121 = ({ const Value t164337[] = {end_73121, (truthy(({ Value t164341 = G.DOCKS_2555; element(t164341, get(i_73123, NM(85), SITE(109970))); })) ? Value(({ Value t164339 = end_73121; Jmin(num(t164339), num(({ Value t164338 = G.DOCKS_2555; element(t164338, get(i_73123, NM(85), SITE(109968))); }))); })) : (truthy(more7_73122) ? Value(({ Value t164340 = end_73121; Jmax(num(t164340), num(add(get(i_73123, NM(108), SITE(109969)), more7_73122))); })) : end_73121)), Value((1.0 - num(({ const Value t164342[] = {Value(d_73124), Value(46.0), Value(110.0)}; call(G.ease_225, undefined, t164342, uint32_t(3)); }))))}; call(G.mix3_223, undefined, t164337, uint32_t(3)); }));
}
}
}
return end_73121;
}
// harbour 83809
Value w11948(const Call& c) { Globals& G = *now_; (void)c;     Value X_73163 = c[0]; Value z_73164 = c[1]; Value base10_73165 = c[2]; Value k_73166 = c[3]; Value sd_73167 = c[4]; Value w_73168 = c[5]; Value land_73169 = c[6]; 
(void)({ const Value t164411 = land_73169; ({ const Value t164412[] = {X_73163, Value(1000000000.0), Value(0.0)}; invoke(t164411, NM(342), SITE(109988), t164412, uint32_t(3)); }); });
Value shore5_73170 = ({ const Value t164413[] = {land_73169, X_73163, Value((num(({ const Value t164414[] = {sd_73167, X_73163}; call(G.SHORE_2246, undefined, t164414, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2556, undefined, t164413, uint32_t(4)); }); Value n3_73171 = ({ const Value t164415[] = {sd_73167, k_73166, X_73163, z_73164}; call(G.roll3_2554, undefined, t164415, uint32_t(4)); });
if (less(z_73164, shore5_73170, 0)) {
return ({ Value t164420 = ({ const Value t164416[] = {Value((num(base10_73165) - 0.6)), ({ const Value t164417[] = {Value(Jmax(2.2, (num(base10_73165) - 3.0))), Value(1.0), ({ const Value t164418[] = {z_73164, Value(58.0), shore5_73170}; call(G.ease_225, undefined, t164418, uint32_t(3)); })}; call(G.mix3_223, undefined, t164417, uint32_t(3)); }), ({ const Value t164419[] = {z_73164, Value(40.0), Value(57.0)}; call(G.ease_225, undefined, t164419, uint32_t(3)); })}; call(G.mix3_223, undefined, t164416, uint32_t(3)); }); add(t164420, Value((0.2 * num(n3_73171)))); });
}
return Value(((less(z_73164, Value(2600.0), 1) && less(({ const Value t164421[] = {sd_73167, add(k_73166, Value(200.0)), Value((num(X_73163) / ((num(z_73164) * 0.3) + 700.0)))}; call(G.noise_227, undefined, t164421, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_73164))) : (-8.0)));
}
// slough 83822
Value w11951(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73181 = c[0]; Value X_73182 = c[1]; 
Value q2_73183 = ({ const Value t164432[] = {sd_73181, Value(std::floor((num(X_73182) / G.POOL2_2566)))}; call(G.pool3_2567, undefined, t164432, uint32_t(2)); });
return Value((truthy(q2_73183) ? Jmax(0.0, (1.0 - (({ double t164433 = std::fabs((num(X_73182) - num(element(q2_73183, 0.0)))); (t164433 / num(element(q2_73183, 1.0))); }) / 0.9))) : 0.0));
}
// function 84370
Value w11960(const Call& c) { (void)c;   const Value a2_73219 = c.fn->held_()[0]; const Value b_73220 = c.fn->held_()[1]; const Value n3_73221 = c.fn->held_()[2]; const Value y02_73222 = c.fn->held_()[3]; const Value y12_73223 = c.fn->held_()[4];  Value __73224 = c[0]; Value e_73225 = c[1]; 
return listed({listed({add(a2_73219, Value((((num(b_73220) - num(a2_73219)) * num(e_73225)) / num(n3_73221)))), y02_73222}), listed({add(a2_73219, Value((((num(b_73220) - num(a2_73219)) * num(e_73225)) / num(n3_73221)))), y12_73223})});
}
// buildsite 84522
Value w11971(const Call& c) { Globals& G = *now_; (void)c;     Value K_73328 = c[0]; Value i_73329 = c[1]; Value T4_73330 = c[2]; 
Value P14_73331 = ({ const Value t164837[] = {K_73328, i_73329, T4_73330}; call(G.PT3_2544, undefined, t164837, uint32_t(3)); }); const Value t164838 = T4_73330; needObject(t164838); Value mat5_73332 = get(t164838, NM(240), SITE(110217)); Value r_73333 = get(t164838, NM(126), SITE(110218)); Value con_73334 = ({ const Value t164839[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_73332, undefined, t164839, uint32_t(1)); }); double done2_73335 = (11.0 + double(i32((num(({ const Value t164840[] = {Value(1.0)}; call(r_73333, undefined, t164840, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_73336 = 24.0;
(void)({ const Value t164841 = P14_73331; ({ const Value t164842[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_73336 * 3.4)), ({ const Value t164843[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_73332, undefined, t164843, uint32_t(1)); })}; invoke(t164841, NM(82), SITE(110219), t164842, uint32_t(5)); }); });
(void)({ const Value t164844[] = {K_73328, P14_73331, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_73336 * 3.4) - 7.0)), Value(7.0), Value((n3_73336 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_73329, NM(106), SITE(110220)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2552, undefined, t164844, uint32_t(12)); });
(void)({ const Value t164845 = P14_73331; ({ const Value t164846[] = {({ const Value t164847 = global(NM(154), SITE(110221)); ({ const Value t164848[] = {made(SHAPE(11), {Value((n3_73336 - 2.0))}), Value(function(w11972, "", 2, {}, 2))}; invoke(t164847, NM(100), SITE(110222), t164848, uint32_t(2)); }); }), ({ const Value t164849[] = {G.CREAM3_2542}; call(mat5_73332, undefined, t164849, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P14_73331, NM(235), SITE(110223))))))}; invoke(t164845, NM(246), SITE(110224), t164846, uint32_t(3)); }); });
{ double e_73344 = 0.0;
for (; (e_73344 < done2_73335); (e_73344 = (e_73344 + 1.0))) {
{
double y_73345 = (e_73344 * 3.4);
(void)({ const Value t164851 = P14_73331; ({ const Value t164852[] = {Value(6.0), Value((y_73345 + 3.0)), Value(24.0), Value(0.45), con_73334}; invoke(t164851, NM(82), SITE(110225), t164852, uint32_t(5)); }); });
(void)({ const Value t164853 = P14_73331; ({ const Value t164854[] = {({ const Value t164855 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t164856[] = {Value(function(w11973, "", 1, {Value(y_73345)}, 2))}; invoke(t164855, NM(16), SITE(110226), t164856, uint32_t(1)); }); }), con_73334, Value(Jmax(1.2, (0.7 * num(get(P14_73331, NM(235), SITE(110227))))))}; invoke(t164853, NM(246), SITE(110228), t164854, uint32_t(3)); }); });
if ((e_73344 < (done2_73335 - 5.0))) {
(void)({ const Value t164857 = P14_73331; ({ const Value t164858[] = {Value(6.4), Value((y_73345 + 0.1)), Value(23.2), Value(2.9), ({ const Value t164859 = K_73328; ({ const Value t164860[] = {({ const Value t164861 = K_73328; ({ const Value t164862[] = {({ const Value t164863 = get(K_73328, NM(171), SITE(110229)); ({ const Value t164864[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t164863, NM(267), SITE(110230), t164864, uint32_t(1)); }); }), get(get(K_73328, NM(171), SITE(110231)), NM(274), SITE(110232)), Value(0.2)}; invoke(t164861, NM(234), SITE(110233), t164862, uint32_t(3)); }); })}; invoke(t164859, NM(233), SITE(110234), t164860, uint32_t(1)); }); }), Value(false)}; invoke(t164857, NM(82), SITE(110235), t164858, uint32_t(6)); }); });
} else {
if ((e_73344 < (done2_73335 - 2.0))) {
(void)({ const Value t164865 = P14_73331; ({ const Value t164866[] = {Value(6.2), Value((y_73345 + 0.1)), Value(11.0), Value(2.8), ({ const Value t164867[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_73332, undefined, t164867, uint32_t(1)); }), Value(false)}; invoke(t164865, NM(82), SITE(110236), t164866, uint32_t(6)); }); });
}
}
}
} }
double X_73337 = 34.0; double H6_73338 = ((done2_73335 * 3.4) + 24.0); Value crane3_73339 = ({ const Value t164868[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_73332, undefined, t164868, uint32_t(1)); });
(void)({ const Value t164869 = P14_73331; ({ const Value t164870[] = {({ Arr* t164871 = array(3); t164871->push(listed({listed({Value((X_73337 - 0.9)), Value(0.0)}), listed({Value((X_73337 - 0.9)), Value(H6_73338)})})); t164871->push(listed({listed({Value((X_73337 + 0.9)), Value(0.0)}), listed({Value((X_73337 + 0.9)), Value(H6_73338)})})); spread(t164871, ({ const Value t164872 = global(NM(154), SITE(110237)); ({ const Value t164873[] = {made(SHAPE(11), {Value(double(i32((H6_73338 / 3.0)) | i32(0.0)))}), Value(function(w11974, "", 2, {Value(X_73337)}, 2))}; invoke(t164872, NM(100), SITE(110238), t164873, uint32_t(2)); }); })); Value{t164871}; }), crane3_73339, Value(1.0)}; invoke(t164869, NM(246), SITE(110239), t164870, uint32_t(3)); }); });
double g_73340 = (1.0 + (0.16 * std::sin(num(({ double t164874 = (num(get(K_73328, NM(123), SITE(110240))) * 0.05); add(Value(t164874), get(i_73329, NM(106), SITE(110241))); }))))); double a2_73341 = (X_73337 - (44.0 * g_73340));
(void)({ const Value t164875 = P14_73331; ({ const Value t164876[] = {listed({listed({listed({Value(a2_73341), Value(H6_73338)}), listed({Value((X_73337 + 13.0)), Value(H6_73338)})}), listed({listed({Value(a2_73341), Value(H6_73338)}), listed({Value(X_73337), Value((H6_73338 + 7.0))})}), listed({listed({Value((X_73337 + 13.0)), Value(H6_73338)}), listed({Value(X_73337), Value((H6_73338 + 7.0))})}), listed({listed({Value(X_73337), Value(H6_73338)}), listed({Value(X_73337), Value((H6_73338 + 7.0))})}), listed({listed({Value(a2_73341), Value((H6_73338 + 1.4))}), listed({Value(X_73337), Value((H6_73338 + 1.4))})})}), crane3_73339, Value(1.4)}; invoke(t164875, NM(246), SITE(110242), t164876, uint32_t(3)); }); });
(void)({ const Value t164877 = P14_73331; ({ const Value t164878[] = {Value((X_73337 + 9.0)), Value((H6_73338 - 3.0)), Value(4.0), Value(3.0), con_73334}; invoke(t164877, NM(82), SITE(110243), t164878, uint32_t(5)); }); });
(void)({ const Value t164879 = P14_73331; ({ const Value t164880[] = {listed({listed({listed({Value((a2_73341 + 14.0)), Value(H6_73338)}), listed({Value((a2_73341 + 14.0)), Value(((H6_73338 - 16.0) - (6.0 * std::sin((num(get(K_73328, NM(123), SITE(110244))) * 0.1)))))})})}), ({ const Value t164881[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_73332, undefined, t164881, uint32_t(1)); }), Value(0.8)}; invoke(t164879, NM(246), SITE(110245), t164880, uint32_t(3)); }); });
(void)({ const Value t164882 = P14_73331; ({ const Value t164883[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t164884[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73332, undefined, t164884, uint32_t(1)); })}; invoke(t164882, NM(82), SITE(110246), t164883, uint32_t(5)); }); });
(void)({ const Value t164885 = P14_73331; ({ const Value t164886[] = {TX(8342), Value(4.0), Value(0.8), Value(1.2), ({ const Value t164887 = K_73328; ({ const Value t164888[] = {G.WHITE16_2535, Value(0.95)}; invoke(t164887, NM(233), SITE(110247), t164888, uint32_t(2)); }); })}; invoke(t164885, NM(37), SITE(110248), t164886, uint32_t(5)); }); });
(void)({ const Value t164889[] = {K_73328, P14_73331, listed({listed({Value(X_73337), Value((H6_73338 + 7.0))}), listed({Value(a2_73341), Value(H6_73338)}), listed({Value((X_73337 + 13.0)), Value(H6_73338)})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t164889, uint32_t(4)); });
(void)({ const Value t164890[] = {K_73328, P14_73331, ({ const Value t164891 = global(NM(154), SITE(110249)); ({ const Value t164892[] = {made(SHAPE(11), {Value(done2_73335)}), Value(function(w11975, "", 2, {}, 2))}; invoke(t164891, NM(100), SITE(110250), t164892, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_2292, undefined, t164890, uint32_t(4)); });
return undefined;
}
// f3 84786
Value f11997(Value q2_73503, Value mat5_73496) { 
return ({ const Value t165453[] = {q2_73503}; call(mat5_73496, undefined, t165453, uint32_t(1)); });
}
// feedstore 84920
Value w12005(const Call& c) { Globals& G = *now_; (void)c;     Value K_73581 = c[0]; Value i_73582 = c[1]; Value T4_73583 = c[2]; 
Value P14_73584 = ({ const Value t165718[] = {K_73581, T4_73583}; call(G.P04_2543, undefined, t165718, uint32_t(2)); }); const Value t165719 = T4_73583; needObject(t165719); Value mat5_73585 = get(t165719, NM(240), SITE(110669)); Value r_73586 = get(t165719, NM(126), SITE(110670)); double k_73587 = Jmod(num(get(i_73582, NM(106), SITE(110671))), 3.0); Value wall4_73588 = ({ const Value t165720[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_73587)}; call(mat5_73585, undefined, t165720, uint32_t(1)); }); Value w_73589 = ({ const Value t165721[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_73585, undefined, t165721, uint32_t(1)); });
(void)({ const Value t165722 = P14_73584; ({ const Value t165723[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall4_73588}; invoke(t165722, NM(82), SITE(110672), t165723, uint32_t(5)); }); });
(void)({ const Value t165724 = P14_73584; ({ const Value t165725[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall4_73588}; invoke(t165724, NM(82), SITE(110673), t165725, uint32_t(5)); }); });
(void)({ const Value t165726 = P14_73584; ({ const Value t165727[] = {TX(8358), Value(0.0), Value(5.8), Value(1.5), w_73589}; invoke(t165726, NM(37), SITE(110674), t165727, uint32_t(5)); }); });
(void)({ const Value t165728 = P14_73584; ({ const Value t165729[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t165730[] = {G.TIN4_2541}; call(mat5_73585, undefined, t165730, uint32_t(1)); })}; invoke(t165728, NM(245), SITE(110675), t165729, uint32_t(2)); }); });
(void)({ const Value t165731 = P14_73584; ({ const Value t165732[] = {({ const Value t165733 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t165734[] = {Value(function(w12006, "", 1, {}, 2))}; invoke(t165733, NM(16), SITE(110676), t165734, uint32_t(1)); }); }), w_73589, Value(1.6)}; invoke(t165731, NM(246), SITE(110677), t165732, uint32_t(3)); }); });
for (Walk t165735(listed({Value((-11.0)), Value(4.4)})); t165735.next();) { Value x_73591 = t165735.now();
(void)({ const Value t165736 = P14_73584; ({ const Value t165737[] = {x_73591, Value(0.9), Value(5.0), Value(1.8), ({ const Value t165738[] = {K_73581, ({ const Value t165739[] = {add(x_73591, Value(20.0))}; call(r_73586, undefined, t165739, uint32_t(1)); })}; call(G.pane3_2240, undefined, t165738, uint32_t(2)); })}; invoke(t165736, NM(82), SITE(110678), t165737, uint32_t(5)); }); });
}
(void)({ const Value t165740 = P14_73584; ({ const Value t165741[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t165742[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_73585, undefined, t165742, uint32_t(1)); })}; invoke(t165740, NM(82), SITE(110679), t165741, uint32_t(5)); }); });
{ double e_73592 = 0.0;
for (; (e_73592 < 6.0); (e_73592 = (e_73592 + 1.0))) {
(void)({ const Value t165744 = P14_73584; ({ const Value t165745[] = {Value((14.6 + (Jmod(e_73592, 3.0) * 1.5))), Value((double(i32((e_73592 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t165746[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_73585, undefined, t165746, uint32_t(1)); })}; invoke(t165744, NM(82), SITE(110680), t165745, uint32_t(5)); }); });
} }
{ double e_73593 = 0.0;
for (; (e_73593 < 4.0); (e_73593 = (e_73593 + 1.0))) {
(void)({ const Value t165748 = P14_73584; ({ const Value t165749[] = {Value(((-6.0) + (e_73593 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_73593) & i32(1.0))))), ({ const Value t165750[] = {(truthy(double(i32(e_73593) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_73585, undefined, t165750, uint32_t(1)); })}; invoke(t165748, NM(82), SITE(110681), t165749, uint32_t(5)); }); });
} }
(void)({ const Value t165751 = K_73581; ({ const Value t165752[] = {TX(977), get(i_73582, NM(77), SITE(110682)), get(i_73582, NM(108), SITE(110683)), made(SHAPE(1824), {({ const Value t165753 = P14_73584; ({ const Value t165754[] = {Value(7.8)}; invoke(t165753, NM(241), SITE(110684), t165754, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(6805), TX(8359), Value(0.8)})}; invoke(t165751, NM(946), SITE(110685), t165752, uint32_t(4)); }); });
(void)({ const Value t165755[] = {K_73581, made(SHAPE(434), {TX(1284), Value((num(get(i_73582, NM(77), SITE(110686))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t165756 = G.COATS4_2484; element(t165756, Jmod(num(get(i_73582, NM(106), SITE(110687))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_73582, NM(108), SITE(110688))) - 2.0)), Value(function(w12007, "", 1, {K_73581, i_73582}, 2))}; call(G.park_2483, undefined, t165755, uint32_t(4)); });
if (truthy(({ const Value t165757[] = {K_73581}; call(G.day13_2548, undefined, t165757, uint32_t(1)); }))) {
(void)({ const Value t165758 = K_73581; ({ const Value t165759[] = {add(get(i_73582, NM(77), SITE(110689)), Value(13.6)), Value((num(get(i_73582, NM(108), SITE(110690))) - 1.6)), ({ Obj* t165760 = object(3); copyInto(t165760, ({ const Value t165761 = K_73581; ({ const Value t165762[] = {get(i_73582, NM(106), SITE(110691))}; invoke(t165761, NM(353), SITE(110692), t165762, uint32_t(1)); }); })); t165760->put(NM(113), TX(625)); t165760->put(NM(114), Value(1.0)); Value{t165760}; })}; invoke(t165758, NM(125), SITE(110693), t165759, uint32_t(3)); }); });
}
(void)({ const Value t165763[] = {K_73581, P14_73584, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165763, uint32_t(6)); });
return undefined;
}
// w 85037
Value f12016(double y_73685, double H6_73683) { Globals& G = *now_; 
return ({ const Value t166041[] = {Value(4.4), Value(1.7), Value((y_73685 / H6_73683))}; call(G.mix3_223, undefined, t166041, uint32_t(3)); });
}
// function 85547
Value w12075(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74050 = c.fn->held_()[0]; const double dir_74055 = num(c.fn->held_()[1]); const Value u_74053 = c.fn->held_()[2]; const Value K_74049 = c.fn->held_()[3]; const Value T4_74051 = c.fn->held_()[4]; const Value f3_74052 = c.fn->held_()[5];   
{ double e_74056 = 0.0;
for (; (e_74056 < 2.0); (e_74056 = (e_74056 + 1.0))) {
{
Value X_74057 = ({ Value t167263 = get(q2_74050, NM(77), SITE(111491)); add(t167263, Value((dir_74055 * (num(u_74053) - (e_74056 * 7.0))))); }); Value P14_74058 = ({ const Value t167264[] = {K_74049, T4_74051, X_74057, Value(({ Value t167265 = add(get(q2_74050, NM(108), SITE(111492)), Value(2.0)); (num(t167265) - (e_74056 * 2.0)); })), Value(dir_74055)}; call(G.afloat3_2588, undefined, t167264, uint32_t(5)); }); double s2_74059 = std::sin(({ double t167266 = (num(get(K_74049, NM(123), SITE(111493))) * 2.0); (t167266 + e_74056); }));
(void)({ const Value t167267 = P14_74058; ({ const Value t167268[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t167269[] = {(truthy(e_74056) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_74052, undefined, t167269, uint32_t(1)); })}; invoke(t167267, NM(481), SITE(111494), t167268, uint32_t(2)); }); });
for (Walk t167270(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t167270.next();) { const Value t167271 = listOf(t167270.now()); Value x_74060 = element(t167271, 0.0); Value k_74061 = element(t167271, 1.0);
{
(void)({ const Value t167272[] = {K_74049, P14_74058, x_74060, Value(0.2), ({ const Value t167273[] = {({ Value t167275 = G.SHADE_2475; element(t167275, Jmod(double(i32(num(add(({ Value t167274 = get(q2_74050, NM(110), SITE(111495)); add(t167274, Value((e_74056 * 2.0))); }), k_74061))) & i32(1023.0)), 6.0)); })}; call(f3_74052, undefined, t167273, uint32_t(1)); }), ({ const Value t167276[] = {(truthy(k_74061) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_74052, undefined, t167276, uint32_t(1)); })}; call(G.body_2553, undefined, t167272, uint32_t(6)); });
(void)({ const Value t167277 = P14_74058; ({ const Value t167278[] = {listed({listed({listed({add(add(x_74060, Value(0.5)), Value((0.2 * s2_74059))), Value(1.3)}), listed({Value((num(add(x_74060, Value(0.2))) - (0.2 * s2_74059))), Value((-0.1))})})}), ({ const Value t167279[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_74052, undefined, t167279, uint32_t(1)); }), Value(1.3)}; invoke(t167277, NM(246), SITE(111496), t167278, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// back2 86005
Value w12119(const Call& c) { Globals& G = *now_; (void)c;     Value K_74322 = c[0]; Value z_74323 = c[1]; 
if (!equal(z_74323, Value(95.0))) {
return undefined;
}
(void)({ const Value t167985[] = {K_74322, Value(88.0), Value(36.0), Value(function(w12120, "", 3, {K_74322}, 2))}; call(G.each3_2605, undefined, t167985, uint32_t(4)); });
return undefined;
}
// species 86542
Value w12170(const Call& c) { (void)c;     Value r_74471 = c[0]; 
return (less(r_74471, Value(0.6), 0) ? listed({TX(8401), Value(13.0), Value(23.0)}) : (less(r_74471, Value(0.8), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74471, Value(0.92), 0) ? listed({TX(2050), Value(8.0), Value(13.0)}) : listed({TX(8367), Value(9.0), Value(16.0)}))));
}
// fresh2 87203
Value w12218(const Call& c) { (void)c;     Value q2_74562 = c[0]; 
return made(SHAPE(1831), {q2_74562, ({ const Value t168384 = get(q2_74562, NM(1585), SITE(112182)); ({ const Value t168385[] = {Value(function(w12219, "", 0, {}, 2))}; invoke(t168384, NM(16), SITE(112183), t168385, uint32_t(1)); }); }), ({ const Value t168386 = get(q2_74562, NM(1585), SITE(112184)); ({ const Value t168387[] = {Value(function(w12220, "", 0, {}, 2))}; invoke(t168386, NM(16), SITE(112185), t168387, uint32_t(1)); }); }), ({ const Value t168388 = global(NM(154), SITE(112186)); ({ const Value t168389[] = {made(SHAPE(11), {get(q2_74562, NM(1586), SITE(112187))}), Value(function(w12221, "", 2, {q2_74562}, 2))}; invoke(t168388, NM(100), SITE(112188), t168389, uint32_t(2)); }); }), ({ const Value t168390[] = {get(q2_74562, NM(1586), SITE(112189))}; construct(global(NM(510), SITE(112190)), t168390, uint32_t(1)); }), ({ const Value t168391[] = {get(q2_74562, NM(1586), SITE(112191))}; construct(global(NM(1027), SITE(112192)), t168391, uint32_t(1)); }), ({ const Value t168392 = get(q2_74562, NM(1585), SITE(112193)); ({ const Value t168393[] = {Value(function(w12222, "", 0, {}, 2))}; invoke(t168392, NM(16), SITE(112194), t168393, uint32_t(1)); }); }), construct(global(NM(396), SITE(112195)), nullptr, uint32_t(0)), ({ const Value t168394[] = {lengthOf(get(q2_74562, NM(1585), SITE(112196)), SITE(112197))}; construct(global(NM(1137), SITE(112198)), t168394, uint32_t(1)); }), ({ const Value t168395[] = {lengthOf(get(q2_74562, NM(1585), SITE(112199)), SITE(112200))}; construct(global(NM(1137), SITE(112201)), t168395, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t168396[] = {get(q2_74562, NM(1586), SITE(112202))}; construct(global(NM(510), SITE(112203)), t168396, uint32_t(1)); }), Value(0.0)});
}
// airAt 87500
Value w12240(const Call& c) { Globals& G = *now_; (void)c;     Value w_74636 = c[0]; Value s2_74637 = c[1]; 
return Value(!!truthy(({ const Value t168514[] = {w_74636, s2_74637}; call(G.roofOver_2668, undefined, t168514, uint32_t(2)); })));
}
// charOf 88049
Value w12302(const Call& c) { Globals& G = *now_; (void)c;     Value w_74999 = c[0]; Value t_75000 = c[1]; 
return ({ const Value t169165 = t_75000; Value t169164 = get(t169165, NM(3041), SITE(112602)); if (!truthy(t169164)) { t169164 = element(({ Value t169173 = ({ const Value t169168 = ({ const Value t169166 = G.CHARS_2705; ({ const Value t169167[] = {Value(function(w12303, "", 2, {w_74999}, 2))}; invoke(t169166, NM(16), SITE(112604), t169167, uint32_t(1)); }); }); ({ const Value t169169[] = {Value(function(w12304, "", 2, {}, 2))}; invoke(t169168, NM(67), SITE(112605), t169169, uint32_t(1)); }); }); element(t169173, Jmod(num(get(({ const Value t169170 = w_74999; ({ const Value t169171[] = {Value((num(({ Value t169172 = get(t_75000, NM(77), SITE(112606)); add(t169172, get(t_75000, NM(75), SITE(112607))); })) / 2.0))}; invoke(t169170, NM(87), SITE(112608), t169171, uint32_t(1)); }); }), NM(49), SITE(112609))), 6.0)); }), 1.0); set(t169165, NM(3041), t169164, SITE(112603)); } t169164; });
}
// may 88913
Value w12414(const Call& c) { (void)c;   const Value h4_75464 = c.fn->held_()[0]; const Value w_75463 = c.fn->held_()[1];  Value X_75472 = c[0]; Value z_75473 = c[1]; 
return Value((f3023(h4_75464, X_75472, z_75473, get(w_75463, NM(106), SITE(113223))) - 10.0));
}
// add10 94348
Value f12760(Value e_77163, Value c2_77155, Value at14_77158) { 
(void)({ const Value t174263 = e_77163; ({ const Value t174264[] = {Value(function(w12761, "", 2, {c2_77155, at14_77158}, 2))}; invoke(t174263, NM(21), SITE(115477), t174264, uint32_t(1)); }); });
(void)({ const Value t174265 = c2_77155; invoke(t174265, NM(164), SITE(115478), nullptr, uint32_t(0)); });
return undefined;
}
// yy 97216
double f12866(double u_77776, Box* q2_77774) { 
return ((16.6 - (num(q2_77774->v) * 3.4)) - (5.0 * std::sin((u_77776 * M_PI))));
}
// stagehall 97712
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value K_78135 = c[0]; Value i_78136 = c[1]; Value T4_78137 = c[2]; 
Value P14_78138 = ({ const Value t176581[] = {K_78135, T4_78137}; call(G.at6_3072, undefined, t176581, uint32_t(2)); }); Value q2_78139 = ({ const Value t176582[] = {K_78135}; call(G.near6_2238, undefined, t176582, uint32_t(1)); }); Value wood4_78140 = ({ const Value t176583[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_78139, undefined, t176583, uint32_t(1)); }); Value l_78141 = Value(array());
(void)({ const Value t176584[] = {K_78135, P14_78138, ({ const Value t176585 = global(NM(154), SITE(116672)); ({ const Value t176586[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12913, "", 2, {T4_78137}, 2))}; invoke(t176585, NM(100), SITE(116673), t176586, uint32_t(2)); }); }), get(i_78136, NM(106), SITE(116674))}; call(G.trees_3077, undefined, t176584, uint32_t(4)); });
(void)({ const Value t176587 = P14_78138; ({ const Value t176588[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t176589[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_78139, undefined, t176589, uint32_t(1)); })}; invoke(t176587, NM(82), SITE(116675), t176588, uint32_t(5)); }); });
{ double e_78144 = 0.0;
for (; (e_78144 <= 9.0); (e_78144 = (e_78144 + 1.0))) {
(void)({ const Value t176591 = l_78141; ({ const Value t176592[] = {listed({listed({Value(((-18.0) + (e_78144 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_78144 * 4.0))), Value(13.0)})})}; invoke(t176591, NM(2), SITE(116676), t176592, uint32_t(1)); }); });
} }
for (Walk t176593(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t176593.next();) { Value y_78145 = t176593.now();
(void)({ const Value t176594 = l_78141; ({ const Value t176595[] = {listed({listed({Value((-18.0)), y_78145}), listed({Value(18.0), y_78145})})}; invoke(t176594, NM(2), SITE(116677), t176595, uint32_t(1)); }); });
}
(void)({ const Value t176596 = P14_78138; ({ const Value t176597[] = {l_78141, wood4_78140, Value(Jmax(1.3, (0.6 * num(get(P14_78138, NM(235), SITE(116678))))))}; invoke(t176596, NM(246), SITE(116679), t176597, uint32_t(3)); }); });
(void)({ const Value t176598 = P14_78138; ({ const Value t176599[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_78140}; invoke(t176598, NM(82), SITE(116680), t176599, uint32_t(5)); }); });
(void)({ const Value t176600 = P14_78138; ({ const Value t176601[] = {({ Arr* t176602 = array(2); t176602->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t176602, ({ const Value t176603 = global(NM(154), SITE(116681)); ({ const Value t176604[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w12914, "", 2, {}, 2))}; invoke(t176603, NM(100), SITE(116682), t176604, uint32_t(2)); }); })); Value{t176602}; }), wood4_78140, Value(1.2)}; invoke(t176600, NM(246), SITE(116683), t176601, uint32_t(3)); }); });
(void)({ const Value t176605 = get(K_78135, NM(128), SITE(116684)); invoke(t176605, NM(31), SITE(116685), nullptr, uint32_t(0)); });
(void)({ const Value t176606 = get(K_78135, NM(128), SITE(116686)); ({ const Value t176607[] = {Value(0.0), Value(((-13.4) * num(get(P14_78138, NM(235), SITE(116687)))))}; invoke(t176606, NM(180), SITE(116688), t176607, uint32_t(2)); }); });
(void)f3545(K_78135, P14_78138, 0.0, 27.0, made(SHAPE(1915), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t176608 = get(K_78135, NM(128), SITE(116689)); invoke(t176608, NM(38), SITE(116690), nullptr, uint32_t(0)); });
if (less(({ const Value t176609[] = {K_78135}; call(G.eve3_2965, undefined, t176609, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176610[] = {K_78135, P14_78138, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_2970, undefined, t176610, uint32_t(8)); });
}
if (less(get(get(K_78135, NM(171), SITE(116691)), NM(263), SITE(116692)), Value(0.3), 1)) {
{ double e_78148 = 0.0;
for (; (e_78148 < 8.0); (e_78148 = (e_78148 + 1.0))) {
(void)({ const Value t176612 = P14_78138; ({ const Value t176613[] = {listed({listed({listed({({ double t176616 = ((-16.0) + (e_78148 * 4.4)); add(Value(t176616), ({ const Value t176614 = T4_78137; ({ const Value t176615[] = {Value(e_78148)}; invoke(t176614, NM(126), SITE(116693), t176615, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t176619 = ((-16.0) + (e_78148 * 4.4)); add(Value(t176619), ({ const Value t176617 = T4_78137; ({ const Value t176618[] = {Value(e_78148)}; invoke(t176617, NM(126), SITE(116694), t176618, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t176620[] = {({ Value t176621 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t176621, Jmod(e_78148, 3.0)); })}; call(q2_78139, undefined, t176620, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_78138, NM(235), SITE(116695))))))}; invoke(t176612, NM(246), SITE(116696), t176613, uint32_t(3)); }); });
} }
}
return undefined;
}
// y 97776
double f12920(Value x_78190) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_78190) / 13.0), 2.0))));
}
// gassho 97808
Value w12922(const Call& c) { Globals& G = *now_; (void)c;     Value K_78203 = c[0]; Value i_78204 = c[1]; Value T4_78205 = c[2]; 
Value P14_78206 = ({ const Value t176781[] = {K_78203, T4_78205}; call(G.at6_3072, undefined, t176781, uint32_t(2)); }); Value s2_78207 = get(i_78204, NM(106), SITE(116778));
for (Walk t176782(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t176782.next();) { const Value t176783 = listOf(t176782.now()); Value a2_78208 = element(t176783, 0.0); Value k_78209 = element(t176783, 1.0); Value e_78210 = element(t176783, 2.0);
(void)f3623(K_78203, P14_78206, a2_78208, k_78209, add(s2_78207, e_78210));
}
(void)({ const Value t176784[] = {K_78203, P14_78206, listed({listed({Value((-24.0)), Value(15.0), TX(2330)}), listed({Value(25.0), Value(17.0), TX(2330)}), listed({Value(9.0), Value(5.0), TX(2356)})}), s2_78207}; call(G.trees_3077, undefined, t176784, uint32_t(4)); });
return undefined;
}
// add7 98125
Value w12943(const Call& c) { Globals& G = *now_; (void)c;     Value o_78366 = c[0]; 
for (Keys t177155(o_78366); t177155.next();) { Value k_78367 = t177155.now();
(void)({ const Value t177157 = G.BEASTS_952; const Value t177158 = k_78367; Value t177156 = element(t177157, t177158); if (!truthy(t177156)) { t177156 = ({ const Value t177159[] = {element(o_78366, k_78367)}; call(G.P28_3108, undefined, t177159, uint32_t(1)); }); put(t177157, t177158, t177156); } t177156; });
}
return undefined;
}
// ama 98935
Value w13038(const Call& c) { Globals& G = *now_; (void)c;     Value K_78957 = c[0]; Value q2_78958 = c[1]; Value T4_78959 = c[2]; 
Value P14_78960 = ({ const Value t178918[] = {K_78957, T4_78959}; call(G.at7_3111, undefined, t178918, uint32_t(2)); }); Value f3_78961 = ({ const Value t178919[] = {K_78957}; call(G.near6_2238, undefined, t178919, uint32_t(1)); });
(void)({ const Value t178920 = T4_78959; ({ const Value t178921[] = {get(T4_78959, NM(7), SITE(118009)), get(T4_78959, NM(8), SITE(118010)), Value(2.0)}; invoke(t178920, NM(315), SITE(118011), t178921, uint32_t(3)); }); });
(void)({ const Value t178922[] = {K_78957, P14_78960, Value(0.0), get(q2_78958, NM(110), SITE(118012))}; call(G.fire3_3097, undefined, t178922, uint32_t(4)); });
for (Walk t178923(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t178923.next();) { const Value t178924 = listOf(t178923.now()); Value a2_78962 = element(t178924, 0.0); Value d_78963 = element(t178924, 1.0);
(void)({ const Value t178925 = K_78957; ({ const Value t178926[] = {add(get(q2_78958, NM(77), SITE(118013)), a2_78962), get(q2_78958, NM(108), SITE(118014)), ({ Obj* t178927 = object(7); copyInto(t178927, ({ const Value t178928 = K_78957; ({ const Value t178929[] = {Value(double(i32(num(({ Value t178930 = get(q2_78958, NM(110), SITE(118015)); add(t178930, Value((num(a2_78962) * 10.0))); }))) | i32(0.0)))}; invoke(t178928, NM(353), SITE(118016), t178929, uint32_t(1)); }); })); t178927->put(NM(130), TX(7879)); t178927->put(NM(131), TX(7879)); t178927->put(NM(132), TX(7879)); t178927->put(NM(113), TX(866)); t178927->put(NM(538), TX(928)); t178927->put(NM(114), d_78963); Value{t178927}; })}; invoke(t178925, NM(125), SITE(118017), t178926, uint32_t(3)); }); });
}
(void)({ const Value t178931 = P14_78960; ({ const Value t178932[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t178933[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_78961, undefined, t178933, uint32_t(1)); })}; invoke(t178931, NM(82), SITE(118018), t178932, uint32_t(5)); }); });
(void)({ const Value t178934 = P14_78960; ({ const Value t178935[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t178936[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_78961, undefined, t178936, uint32_t(1)); })}; invoke(t178934, NM(231), SITE(118019), t178935, uint32_t(4)); }); });
(void)({ const Value t178937[] = {K_78957, P14_78960, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_78958, NM(110), SITE(118020)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3014, undefined, t178937, uint32_t(9)); });
return undefined;
}
// dry4 99617
Value w13102(const Call& c) { (void)c;     Value e_79283 = c[0]; 
return Value(less(get(get(e_79283, NM(120), SITE(118440)), NM(103), SITE(118441)), Value(0.15), 0));
}
// ridge6 99623
Value w13107(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79295 = c[0]; Value k_79296 = c[1]; Value X_79297 = c[2]; Value a2_79298 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t179755[] = {sd_79295, k_79296, Value((num(X_79297) / num(a2_79298)))}; call(G.noise_227, undefined, t179755, uint32_t(3)); })), 0.3)));
}
// each 103075
Value w13329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_80410 = c[0]; Value fn_80411 = c[1]; 
{ Box* i_80412 = box(Value(std::ceil((((num(get(self, NM(83), SITE(119556))) - 4.0) / num(e_80410)) - 0.000001))));
for (bool t181453 = false;; t181453 = true) { if (t181453) { i_80412 = box(i_80412->v); (i_80412->v = Value((num(i_80412->v) + 1.0)));
 } if (!({ double t181454 = (num(i_80412->v) * num(e_80410)); less(Value(t181454), add(get(self, NM(83), SITE(119557)), Value(29.999)), 0); })) break;
(void)({ const Value t181455[] = {Value((num(i_80412->v) * num(e_80410))), i_80412->v, Value(function(w13330, "", 0, {Value(reinterpret_cast<uint64_t>(i_80412), 0), self}, 2))}; call(fn_80411, undefined, t181455, uint32_t(3)); });
} }
return undefined;
}
// function 104277
Value w13439(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81068 = c.fn->held_()[0];  Value a2_81132 = c[0]; 
(void)({ const Value t183443 = K_81068; ({ const Value t183444[] = {add(a2_81132, Value(1.6)), Value(5.0)}; invoke(t183443, NM(53), SITE(120485), t183444, uint32_t(2)); }); });
(void)({ const Value t183445 = K_81068; ({ const Value t183446[] = {add(a2_81132, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_3308, NM(3105), SITE(120486)), Value(0.75)}; invoke(t183445, NM(709), SITE(120487), t183446, uint32_t(6)); }); });
(void)({ const Value t183447 = K_81068; ({ const Value t183448[] = {add(a2_81132, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t183449[] = {get(G.C2_3308, NM(3105), SITE(120488)), Value(1.05)}; call(G.dim6_3307, undefined, t183449, uint32_t(2)); }), Value(0.9)}; invoke(t183447, NM(709), SITE(120489), t183448, uint32_t(6)); }); });
return undefined;
}
// sheet3 105485
Value w13484(const Call& c) { Globals& G = *now_; (void)c;      
Value k_81337 = ({ const Value t183884 = global(NM(5), SITE(120774)); ({ const Value t183885[] = {TX(18)}; invoke(t183884, NM(39), SITE(120775), t183885, uint32_t(1)); }); });
(void)({ const double t183887 = ({ const double t183886 = G.CELL13_3374; set(k_81337, NM(40), Value(t183886), SITE(120776)); t183886; }); set(k_81337, NM(27), Value(t183887), SITE(120777)); t183887; });
return ({ const Value t183888 = k_81337; ({ const Value t183889[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t183888, NM(41), SITE(120778), t183889, uint32_t(2)); }); });
}
// at14 105674
Value f13511(Value d_81476, double f3_81477, Value bay4_81472, Value cut3_81471, Value side7_81456, Value sc_81431, Value s2_81458, Value out10_81432, Box* p_81470) { Globals& G = *now_; 
if ((less(bay4_81472, Value(0.0), 1) && less(d_81476, add(bay4_81472, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_81471, null) && less(d_81476, Value(0.9), 1)) && less(d_81476, add(({ const Value t184247[] = {cut3_81471}; call(G.wing_3259, undefined, t184247, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side7_81456, Value(0.0), 0) && less(d_81476, Value(1.4), 1)) && less(d_81476, Value(4.5), 0)) && less(({ const Value t184248 = sc_81431; ({ const Value t184249[] = {s2_81458}; invoke(t184248, NM(341), SITE(121028), t184249, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t184250 = p_81470->v; if (!truthy(t184250)) { t184250 = ({ const Value t184251 = sc_81431; ({ const Value t184252[] = {s2_81458, out10_81432}; invoke(t184251, NM(173), SITE(121029), t184252, uint32_t(2)); }); }); p_81470->v = t184250; } t184250; });
if ((less(side7_81456, Value(0.0), 1) && less(get(p_81470->v, NM(1666), SITE(121030)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_81478 = add(s2_81458, Value(f3_81477)); Value h4_81479 = f13509(p_81470->v, side7_81456, d_81476, sc_81431);
if ((less(side7_81456, Value(0.0), 0) && !equal(({ const Value t184253 = sc_81431; ({ const Value t184254[] = {X_81478, add(add(Value(30.0), get(p_81470->v, NM(1665), SITE(121031))), d_81476), h4_81479}; invoke(t184253, NM(1472), SITE(121032), t184254, uint32_t(3)); }); }), null))) {
return null;
}
Value o_81480 = ({ const Value t184255[] = {p_81470->v, Value((num(side7_81456) * num(add((less(side7_81456, Value(0.0), 0) ? get(p_81470->v, NM(1665), SITE(121033)) : get(p_81470->v, NM(1666), SITE(121034))), d_81476))))}; call(G.bow2_3193, undefined, t184255, uint32_t(2)); });
return listed({({ Value t184257 = ({ Value t184256 = get(p_81470->v, NM(7), SITE(121035)); add(t184256, Value((num(get(p_81470->v, NM(128), SITE(121036))) * num(o_81480)))); }); add(t184257, Value((num(get(p_81470->v, NM(115), SITE(121037))) * f3_81477))); }), Value(((num(h4_81479) - num(get(out10_81432, NM(8), SITE(121038)))) - 0.03)), Value(({ Value t184259 = ({ Value t184258 = get(p_81470->v, NM(108), SITE(121039)); add(t184258, Value((num(get(p_81470->v, NM(115), SITE(121040))) * num(o_81480)))); }); (num(t184259) - (num(get(p_81470->v, NM(128), SITE(121041))) * f3_81477)); })), d_81476});
}
// function 105917
Value w13552(const Call& c) { (void)c;     Value v_81691 = c[0]; Value i_81692 = c[1]; Value q2_81693 = c[2]; 
return Value((!truthy(i_81692) || ((num(v_81691) - num(element(q2_81693, (num(i_81692) - 1.0)))) > 0.2)));
}
// ARC 105968
Value w13561(const Call& c) { (void)c;     Value f3_81730 = c[0]; Value u_81731 = c[1]; Value t184574 = c[2]; if (t184574.undef()) t184574 = Value(0.0); Value d_81732 = t184574; 
double a2_81733 = (-8.3); Value b_81734 = add(get(f3_81730, NM(1678), SITE(121323)), Value(1.4)); double r_81735 = ((num(b_81734) - a2_81733) / 2.0); double t_81736 = (M_PI * num(u_81731));
return listed({Value(({ double t184575 = (num(add(Value(a2_81733), b_81734)) / 2.0); (t184575 - ((r_81735 - num(d_81732)) * std::cos(t_81736))); })), Value((3.2 + ((3.7 - num(d_81732)) * Jpow(Jmax(0.0, std::sin(t_81736)), 0.92))))});
}
// function 106011
Value w13581(const Call& c) { (void)c;     Value f3_81795 = c[0]; 
return add(get(f3_81795, NM(1678), SITE(121385)), Value(0.8));
}
// function 106087
Value w13597(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_81880 = c.fn->held_()[0]; const Value i_81885 = c.fn->held_()[1]; const Value lats_81871 = c.fn->held_()[2]; const Value l_81869 = c.fn->held_()[3]; const Value h4_81853 = c.fn->held_()[4]; const Value s2_81884 = c.fn->held_()[5]; const Value side7_81879 = c.fn->held_()[6]; const Value base10_81867 = c.fn->held_()[7];  Value v_81886 = c[0]; Value j_81887 = c[1]; 
Value p_81888 = element(R3_81880, i_81885); double up6_81889 = (truthy(j_81887) ? std::fabs(({ double t184988 = ({ Value t184985 = element(p_81888, ({ Value t184984 = add(j_81887, Value(1.0)); Jmin(num(t184984), (num(lengthOf(lats_81871, SITE(121481))) - 1.0)); })); (num(t184985) - num(element(p_81888, (num(j_81887) - 1.0)))); }); (t184988 / ({ Value t184987 = element(lats_81871, ({ Value t184986 = add(j_81887, Value(1.0)); Jmin(num(t184986), (num(lengthOf(lats_81871, SITE(121482))) - 1.0)); })); (num(t184987) - num(element(lats_81871, (num(j_81887) - 1.0)))); })); })) : 0.1); double i0_81890 = Jmax(0.0, (num(i_81885) - 1.0)); double i1_81891 = ({ double t184989 = (num(lengthOf(l_81869, SITE(121483))) - 1.0); Jmin(t184989, num(add(i_81885, Value(1.0)))); }); double al_81892 = ({ double t184992 = ({ Value t184990 = element(element(R3_81880, i1_81891), j_81887); (num(t184990) - num(element(element(R3_81880, i0_81890), j_81887))); }); (t184992 / Jmax(0.5, ({ Value t184991 = element(l_81869, i1_81891); (num(t184991) - num(element(l_81869, i0_81890))); }))); }); Value sh3_81893 = ({ const Value t184993[] = {Value((({ double t184998 = (((0.96 - (0.2 * up6_81889)) - ((0.16 * al_81892) * ((al_81892 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t184994[] = {get(h4_81853, NM(106), SITE(121484)), Value(72.0), Value((({ double t184995 = (num(s2_81884) / 70.0); (t184995 + ((num(side7_81879) * num(v_81886)) / 40.0)); }) + 90.0))}; call(G.noise_227, undefined, t184994, uint32_t(3)); })))); (t184998 + (0.1 * num(({ const Value t184996[] = {get(h4_81853, NM(106), SITE(121485)), Value(74.0), Value((({ double t184997 = (num(s2_81884) / 19.0); (t184997 + ((num(side7_81879) * num(v_81886)) / 13.0)); }) + 400.0))}; call(G.noise_227, undefined, t184996, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_222, undefined, t184993, uint32_t(3)); });
return ({ const Value t184999[] = {base10_81867, sh3_81893}; call(G.dim7_3384, undefined, t184999, uint32_t(2)); });
}
// near 108366
Value w13858(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_3519;
}
// k 108506
double f13872(double q2_83139, Value dt_83127) { 
return (1.0 - std::exp(((-num(dt_83127)) * q2_83139)));
}
// fly 108915
Value w13894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_83250 = c[0]; 
Value g_83251 = get(self, NM(3158), SITE(122880)); double X_83252 = ({ Value t186931 = ({ Value t186929 = get(self, NM(532), SITE(122881)); add(t186929, get(self, NM(237), SITE(122882))); }); (num(t186931) - (num(({ const Value t186930 = get(c2_83250, NM(181), SITE(122883)); truthy(t186930) ? t186930 : Value(0.0); })) * 0.3)); }); Value h4_83253 = get(c2_83250, NM(1307), SITE(122884)); Value k_83254 = get(self, NM(56), SITE(122885)); Value v_83255 = get(c2_83250, NM(167), SITE(122886)); double many4_83256 = Jmin(1.0, num(h4_83253)); bool boxy_83257 = (equal(k_83254, TX(2977)) || equal(k_83254, TX(1285)));
if ((less(get(c2_83250, NM(1830), SITE(122887)), Value(35.0), 1) && (((equal(k_83254, TX(2525)) || boxy_83257) || equal(k_83254, TX(8797))) || equal(k_83254, TX(8798))))) {
{ double n3_83258 = 0.0;
for (; (n3_83258 < ((16.0 * many4_83256) + 4.0)); (n3_83258 = (n3_83258 + 1.0))) {
(void)({ const Value t186933 = self; ({ const Value t186934[] = {get(G.BIT_3475, NM(266), SITE(122888)), Value(((X_83252 - 1.2) + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t186936 = get(g_83251, NM(428), SITE(122889)); (num(t186936) * num(({ const Value t186935[] = {Value(0.65), Value(0.95)}; call(G.between3_3469, undefined, t186935, uint32_t(2)); }))); })), Value((num(({ const Value t186937[] = {Value((-0.06)), Value(0.34)}; call(G.between3_3469, undefined, t186937, uint32_t(2)); })) * num(v_83255))), ({ const Value t186938[] = {Value(0.5), Value(4.5)}; call(G.between3_3469, undefined, t186938, uint32_t(2)); }), ({ const Value t186939[] = {Value(0.025), Value(0.06)}; call(G.between3_3469, undefined, t186939, uint32_t(2)); }), Value(0.02)}; invoke(t186933, NM(3159), SITE(122890), t186934, uint32_t(7)); }); });
} }
}
if (less(get(c2_83250, NM(1830), SITE(122891)), Value(12.0), 1)) {
{ double n3_83259 = 0.0;
for (; (n3_83259 < ((9.0 * many4_83256) + 1.0)); (n3_83259 = (n3_83259 + 1.0))) {
(void)({ const Value t186941 = self; ({ const Value t186942[] = {get(G.BIT_3475, NM(3156), SITE(122892)), Value(((X_83252 - 0.1) - (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t186943[] = {Value(0.2), Value(0.8)}; call(G.between3_3469, undefined, t186943, uint32_t(2)); }), Value((num(({ const Value t186944[] = {Value((-0.13)), Value(0.22)}; call(G.between3_3469, undefined, t186944, uint32_t(2)); })) * num(v_83255))), ({ const Value t186945[] = {Value(1.0), Value((3.0 + (4.0 * many4_83256)))}; call(G.between3_3469, undefined, t186945, uint32_t(2)); }), ({ const Value t186946[] = {Value(0.06), Value(0.26)}; call(G.between3_3469, undefined, t186946, uint32_t(2)); }), ({ const Value t186947[] = {Value(0.03), Value(0.1)}; call(G.between3_3469, undefined, t186947, uint32_t(2)); })}; invoke(t186941, NM(3159), SITE(122893), t186942, uint32_t(7)); }); });
} }
}
{ double n3_83260 = 0.0;
for (; (n3_83260 < (5.0 * many4_83256)); (n3_83260 = (n3_83260 + 1.0))) {
(void)({ const Value t186949 = self; ({ const Value t186950[] = {get(G.BIT_3475, NM(3160), SITE(122894)), Value((X_83252 - 0.2)), ({ const Value t186951[] = {Value(0.2), Value(0.6)}; call(G.between3_3469, undefined, t186951, uint32_t(2)); }), Value((num(({ const Value t186952[] = {Value((-0.4)), Value(0.1)}; call(G.between3_3469, undefined, t186952, uint32_t(2)); })) * num(v_83255))), ({ const Value t186953[] = {Value(0.5), Value(5.0)}; call(G.between3_3469, undefined, t186953, uint32_t(2)); }), ({ const Value t186954[] = {Value(0.02), Value(0.05)}; call(G.between3_3469, undefined, t186954, uint32_t(2)); }), Value(0.03)}; invoke(t186949, NM(3159), SITE(122895), t186950, uint32_t(7)); }); });
} }
if ((less(h4_83253, Value(0.3), 1) && (equal(k_83254, TX(2525)) || boxy_83257))) {
(void)({ const Value t186955 = self; ({ const Value t186956[] = {get(G.BIT_3475, NM(3161), SITE(122896)), Value((X_83252 - 0.1)), Value(0.45), Value((((-0.07) * num(v_83255)) - 0.5)), Value((2.2 + (2.0 * many4_83256))), Value((equal(k_83254, TX(1285)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t186955, NM(3159), SITE(122897), t186956, uint32_t(8)); }); });
}
if ((equal(k_83254, TX(8799)) && less(get(c2_83250, NM(1830), SITE(122898)), Value(20.0), 1))) {
{
(void)({ const Value t186957 = self; ({ const Value t186958[] = {get(G.BIT_3475, NM(678), SITE(122899)), Value((X_83252 - 0.1)), Value(0.3), Value(((-0.1) * num(v_83255))), Value((3.0 + (2.0 * many4_83256))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t186957, NM(3159), SITE(122900), t186958, uint32_t(8)); }); });
(void)({ const Value t186959 = self; ({ const Value t186960[] = {get(G.BIT_3475, NM(581), SITE(122901)), Value((X_83252 - 0.1)), Value(0.2), Value(((-0.16) * num(v_83255))), Value((4.0 + (2.0 * many4_83256))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t186959, NM(3159), SITE(122902), t186960, uint32_t(8)); }); });
}
}
if (equal(k_83254, TX(8796))) {
{ double n3_83261 = 0.0;
for (; (n3_83261 < 3.0); (n3_83261 = (n3_83261 + 1.0))) {
(void)({ const Value t186962 = self; ({ const Value t186963[] = {get(G.BIT_3475, NM(1407), SITE(122903)), Value((X_83252 - 0.1)), Value((1.9 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t186964[] = {Value(3.0), Value(9.0)}; call(G.between3_3469, undefined, t186964, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t186962, NM(3159), SITE(122904), t186963, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_83250, NM(1948), SITE(122905)), Value(2.0)) && equal(k_83254, TX(2525))) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t186965 = 1.0; set(self, NM(1122), Value(t186965), SITE(122906)); t186965; });
(void)({ const Value t186966 = self; ({ const Value t186967[] = {get(G.BIT_3475, NM(539), SITE(122907)), ({ Value t186968 = get(self, NM(222), SITE(122908)); add(t186968, get(g_83251, NM(359), SITE(122909))); }), add(get(g_83251, NM(3162), SITE(122910)), Value(0.1)), Value((-num(({ const Value t186969[] = {Value(3.0), Value(6.5)}; call(G.between3_3469, undefined, t186969, uint32_t(2)); })))), ({ const Value t186970[] = {Value(1.5), Value(3.2)}; call(G.between3_3469, undefined, t186970, uint32_t(2)); }), get(g_83251, NM(3162), SITE(122911)), get(g_83251, NM(3162), SITE(122912)), Value(1.0)}; invoke(t186966, NM(3159), SITE(122913), t186967, uint32_t(8)); }); });
}
}
if ((less(h4_83253, Value(0.75), 1) && !truthy(get(c2_83250, NM(857), SITE(122914))))) {
{ double n3_83262 = 0.0;
for (; (n3_83262 < 3.0); (n3_83262 = (n3_83262 + 1.0))) {
(void)({ const Value t186972 = self; ({ const Value t186973[] = {get(G.BIT_3475, NM(750), SITE(122915)), Value(((X_83252 + 0.6) + (n3_83262 * 0.5))), Value(1.1), Value((num(({ const Value t186974[] = {Value(0.05), Value(0.22)}; call(G.between3_3469, undefined, t186974, uint32_t(2)); })) * num(v_83255))), ({ const Value t186975[] = {Value(2.5), Value(6.0)}; call(G.between3_3469, undefined, t186975, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t186972, NM(3159), SITE(122916), t186973, uint32_t(8)); }); });
} }
}
{ double n3_83263 = 0.0;
for (; (n3_83263 < ((12.0 * many4_83256) + 3.0)); (n3_83263 = (n3_83263 + 1.0))) {
(void)({ const Value t186977 = self; ({ const Value t186978[] = {Value(5.0), Value((X_83252 - num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t186979[] = {Value(1.2), Value(2.6)}; call(G.between3_3469, undefined, t186979, uint32_t(2)); }), Value(1.1)}; invoke(t186977, NM(795), SITE(122917), t186978, uint32_t(7)); }); });
} }
{ double n3_83264 = 0.0;
for (; (n3_83264 < (16.0 * many4_83256)); (n3_83264 = (n3_83264 + 1.0))) {
(void)({ const Value t186981 = self; ({ const Value t186982[] = {Value((X_83252 - 0.1)), ({ const Value t186983[] = {Value(0.15), Value(0.7)}; call(G.between3_3469, undefined, t186983, uint32_t(2)); }), Value(((-num(({ const Value t186984[] = {Value(0.05), Value(0.35)}; call(G.between3_3469, undefined, t186984, uint32_t(2)); }))) * num(v_83255))), ({ const Value t186985[] = {Value(0.0), Value(5.0)}; call(G.between3_3469, undefined, t186985, uint32_t(2)); }), ({ const Value t186986[] = {Value(0.2), Value(0.6)}; call(G.between3_3469, undefined, t186986, uint32_t(2)); })}; invoke(t186981, NM(3163), SITE(122918), t186982, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(1122), SITE(122919)), Value(0.0), 1));
}
// canopy2 109869
Value w13912(const Call& c) { (void)c;      
Value c2_83324 = ({ const Value t187193 = global(NM(5), SITE(123109)); ({ const Value t187194[] = {TX(18)}; invoke(t187193, NM(39), SITE(123110), t187194, uint32_t(1)); }); });
(void)({ const double t187196 = ({ const double t187195 = 256.0; set(c2_83324, NM(40), Value(t187195), SITE(123111)); t187195; }); set(c2_83324, NM(27), Value(t187196), SITE(123112)); t187196; });
Value x_83325 = ({ const Value t187197 = c2_83324; ({ const Value t187198[] = {TX(19)}; invoke(t187197, NM(41), SITE(123113), t187198, uint32_t(1)); }); }); double n3_83326 = 12.0;
{ double i_83328 = 0.0;
for (; (i_83328 < n3_83326); (i_83328 = (i_83328 + 1.0))) {
{
double a2_83329 = (((i_83328 / n3_83326) * M_PI) * 2.0); double b_83330 = ((((i_83328 + 1.0) / n3_83326) * M_PI) * 2.0);
(void)({ const Value t187200 = x_83325; invoke(t187200, NM(159), SITE(123114), nullptr, uint32_t(0)); });
(void)({ const Value t187201 = x_83325; ({ const Value t187202[] = {Value((128.0 + (std::cos(a2_83329) * 14.0))), Value((128.0 + (std::sin(a2_83329) * 14.0)))}; invoke(t187201, NM(166), SITE(123115), t187202, uint32_t(2)); }); });
(void)({ const Value t187203 = x_83325; ({ const Value t187204[] = {Value((128.0 + (std::cos(a2_83329) * 118.0))), Value((128.0 + (std::sin(a2_83329) * 118.0)))}; invoke(t187203, NM(165), SITE(123116), t187204, uint32_t(2)); }); });
double e_83331 = ((a2_83329 + b_83330) / 2.0);
(void)({ const Value t187205 = x_83325; ({ const Value t187206[] = {Value((128.0 + (std::cos(e_83331) * 110.0))), Value((128.0 + (std::sin(e_83331) * 110.0))), Value((128.0 + (std::cos(b_83330) * 118.0))), Value((128.0 + (std::sin(b_83330) * 118.0)))}; invoke(t187205, NM(212), SITE(123117), t187206, uint32_t(4)); }); });
(void)({ const Value t187207 = x_83325; ({ const Value t187208[] = {Value((128.0 + (std::cos(b_83330) * 14.0))), Value((128.0 + (std::sin(b_83330) * 14.0)))}; invoke(t187207, NM(165), SITE(123118), t187208, uint32_t(2)); }); });
(void)({ const Value t187209 = x_83325; invoke(t187209, NM(164), SITE(123119), nullptr, uint32_t(0)); });
(void)({ const Value t187210 = (truthy(double(i32(i_83328) & i32(1.0))) ? TX(8800) : TX(8801)); set(x_83325, NM(25), t187210, SITE(123120)); t187210; });
(void)({ const Value t187211 = x_83325; invoke(t187211, NM(161), SITE(123121), nullptr, uint32_t(0)); });
(void)({ const Value t187212 = TX(8802); set(x_83325, NM(158), t187212, SITE(123122)); t187212; });
(void)({ const double t187213 = 2.0; set(x_83325, NM(162), Value(t187213), SITE(123123)); t187213; });
(void)({ const Value t187214 = x_83325; invoke(t187214, NM(163), SITE(123124), nullptr, uint32_t(0)); });
}
} }
Value g_83327 = ({ const Value t187215 = x_83325; ({ const Value t187216[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t187215, NM(42), SITE(123125), t187216, uint32_t(6)); }); });
(void)({ const Value t187217 = g_83327; ({ const Value t187218[] = {Value(0.0), TX(1443)}; invoke(t187217, NM(43), SITE(123126), t187218, uint32_t(2)); }); });
(void)({ const Value t187219 = g_83327; ({ const Value t187220[] = {Value(1.0), TX(8803)}; invoke(t187219, NM(43), SITE(123127), t187220, uint32_t(2)); }); });
(void)({ const Value t187221 = TX(6315); set(x_83325, NM(220), t187221, SITE(123128)); t187221; });
(void)({ const Value t187222 = g_83327; set(x_83325, NM(25), t187222, SITE(123129)); t187222; });
(void)({ const Value t187223 = x_83325; ({ const Value t187224[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t187223, NM(44), SITE(123130), t187224, uint32_t(4)); }); });
(void)({ const Value t187225 = TX(97); set(x_83325, NM(220), t187225, SITE(123131)); t187225; });
(void)({ const Value t187226 = TX(8804); set(x_83325, NM(25), t187226, SITE(123132)); t187226; });
(void)({ const Value t187227 = x_83325; ({ const Value t187228[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t187227, NM(44), SITE(123133), t187228, uint32_t(4)); }); });
return c2_83324;
}
// function 110720
Value w13989(const Call& c) { (void)c;     Value i_83693 = c[0]; 
return Value(equal(get(i_83693, NM(56), SITE(124046)), TX(56)));
}
// function 110859
Value w14014(const Call& c) { (void)c;     Value v_83812 = c[0]; 
return Value((num(v_83812) * 1.04));
}
// strip5 111092
Value f14077(Value oa_84031, Value ob_84032, double h0_84033, double h1_84034, Value col_84035, double k_84036, Value L3_84008, Value R02_84020, Value a2_84028, Value b_84029) { if (missing(k_84036)) k_84036 = 3.0; 
(void)({ const Value t188799 = L3_84008; ({ const Value t188800[] = {({ const Value t188801[] = {a2_84028, oa_84031, Value(h0_84033)}; call(R02_84020, undefined, t188801, uint32_t(3)); }), ({ const Value t188802[] = {b_84029, ob_84032, Value(h0_84033)}; call(R02_84020, undefined, t188802, uint32_t(3)); }), ({ const Value t188803[] = {b_84029, ob_84032, Value(h1_84034)}; call(R02_84020, undefined, t188803, uint32_t(3)); }), ({ const Value t188804[] = {a2_84028, oa_84031, Value(h1_84034)}; call(R02_84020, undefined, t188804, uint32_t(3)); }), col_84035, Value(k_84036)}; invoke(t188799, NM(1626), SITE(124576), t188800, uint32_t(6)); }); });
return undefined;
}
// function 111462
Value w14147(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_84484 = c.fn->held_()[0]; const Value W8_84479 = c.fn->held_()[1];  Value e_84485 = c[0]; 
return Value(({ double t189482 = std::fabs((num(get(e_84485, NM(77), SITE(125182))) - num(m3_84484))); less(Value(t189482), ({ Value t189481 = get(G.STOP_674, NM(100), SITE(125183)); add(t189481, Value((num(W8_84479) / 2.0))); }), 0); }));
}
// market 111959
Value w14206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84917 = c[0]; Value out10_84918 = c[1]; 
Value c2_84919 = get(i_84917, NM(1729), SITE(126294)); Value V3_84920 = Value(array()); Value S37_84921 = Value(array()); Value G16_84922 = get(i_84917, NM(425), SITE(126295)); double A3_84923 = 0.86; double ca_84924 = std::cos(A3_84923); double sa_84925 = std::sin(A3_84923); Value X2_84926 = get(i_84917, NM(1777), SITE(126296)); double low9_84928 = Jmax(0.0, num(get(c2_84919, NM(224), SITE(126297)))); double v0_84929 = (less(get(c2_84919, NM(224), SITE(126301)), Value(0.0), 0) ? ({ Value t190398 = get(c2_84919, NM(225), SITE(126298)); (num(t190398) / ({ Value t190397 = get(c2_84919, NM(225), SITE(126299)); (num(t190397) - num(get(c2_84919, NM(224), SITE(126300)))); })); }) : 1.0); Value g_84930 = ({ const Value t190399[] = {Value((({ Value t190404 = ({ const Value t190400 = get(self, NM(4), SITE(126302)); ({ const Value t190401[] = {add(get(i_84917, NM(83), SITE(126303)), Value(31.0))}; invoke(t190400, NM(40), SITE(126304), t190401, uint32_t(1)); }); }); (num(t190404) - num(({ const Value t190402 = get(self, NM(4), SITE(126305)); ({ const Value t190403[] = {add(get(i_84917, NM(83), SITE(126306)), Value(19.0))}; invoke(t190402, NM(40), SITE(126307), t190403, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_222, undefined, t190399, uint32_t(3)); });
{ double n3_84932 = std::ceil(((num(X2_84926) / num(G16_84922)) - 0.5));
for (; ({ double t190406 = ((n3_84932 + 0.5) * num(G16_84922)); less(Value(t190406), add(X2_84926, Value(50.0)), 0); }); (n3_84932 = (n3_84932 + 1.0))) {
{
double m3_84933 = ((((n3_84932 + 0.5) * num(G16_84922)) - num(X2_84926)) - 25.0); double X_84934 = ({ Value t190407 = add(get(i_84917, NM(83), SITE(126308)), Value(25.0)); (num(t190407) - (num(get(i_84917, NM(84), SITE(126309))) * m3_84933)); }); Value p_84935 = ({ const Value t190408 = self; ({ const Value t190409[] = {Value(X_84934), out10_84918}; invoke(t190408, NM(173), SITE(126310), t190409, uint32_t(2)); }); }); Value o_84936 = (less(get(i_84917, NM(84), SITE(126313)), Value(0.0), 0) ? Value(((-num(get(p_84935, NM(1665), SITE(126311)))) - 6.4)) : add(get(p_84935, NM(1666), SITE(126312)), Value(6.4))); double rise_84937 = ({ Value t190414 = ({ const Value t190410 = get(self, NM(4), SITE(126314)); ({ const Value t190411[] = {add(add(X2_84926, Value(25.0)), Value(m3_84933))}; invoke(t190410, NM(40), SITE(126315), t190411, uint32_t(1)); }); }); (num(t190414) - num(({ const Value t190412 = get(self, NM(4), SITE(126316)); ({ const Value t190413[] = {add(X2_84926, Value(25.0))}; invoke(t190412, NM(40), SITE(126317), t190413, uint32_t(1)); }); }))); }); Value down5_84938 = listed({Value(0.0), Value(0.0)}); Value at14_84939 = Value(function(w14208, "at14", 2, {Value(X_84934), i_84917, Value(ca_84924), out10_84918, o_84936, Value(sa_84925), p_84935, down5_84938, Value(rise_84937), self}, 2)); Value a2_84940 = ({ const Value t190415[] = {Value(((-num(G16_84922)) / 2.0)), Value(0.0)}; call(at14_84939, undefined, t190415, uint32_t(2)); }); Value b_84941 = ({ const Value t190416[] = {Value((num(G16_84922) / 2.0)), Value(1.0)}; call(at14_84939, undefined, t190416, uint32_t(2)); }); Value ua_84942 = f14207(((m3_84933 - (num(G16_84922) / 2.0)) + 0.05), c2_84919); Value ub_84943 = f14207(((m3_84933 + (num(G16_84922) / 2.0)) - 0.05), c2_84919); Value lean5_84944 = listed({Value((num(get(p_84935, NM(115), SITE(126318))) * num(g_84930))), Value(((-num(get(p_84935, NM(128), SITE(126319)))) * num(g_84930)))});
for (Walk t190417(listed({listed({a2_84940, ua_84942, get(c2_84919, NM(224), SITE(126320)), Value(1.0)}), listed({b_84941, ub_84943, get(c2_84919, NM(224), SITE(126321)), Value(1.0)}), listed({b_84941, ub_84943, get(c2_84919, NM(225), SITE(126322)), Value(0.0)}), listed({a2_84940, ua_84942, get(c2_84919, NM(224), SITE(126323)), Value(1.0)}), listed({b_84941, ub_84943, get(c2_84919, NM(225), SITE(126324)), Value(0.0)}), listed({a2_84940, ua_84942, get(c2_84919, NM(225), SITE(126325)), Value(0.0)})})); t190417.next();) { const Value t190418 = listOf(t190417.now()); Value q2_84950 = element(t190418, 0.0); Value e_84951 = element(t190418, 1.0); Value y_84952 = element(t190418, 2.0); Value v_84953 = element(t190418, 3.0);
(void)({ const Value t190419 = V3_84920; ({ const Value t190420[] = {element(q2_84950, 0.0), add(element(q2_84950, 1.0), y_84952), element(q2_84950, 2.0), e_84951, v_84953}; invoke(t190419, NM(2), SITE(126326), t190420, uint32_t(5)); }); });
}
for (Walk t190421(listed({listed({a2_84940, ua_84942, Value(1.0)}), listed({b_84941, ub_84943, Value(1.0)}), listed({b_84941, ub_84943, Value(0.0)}), listed({a2_84940, ua_84942, Value(1.0)}), listed({b_84941, ub_84943, Value(0.0)}), listed({a2_84940, ua_84942, Value(0.0)})})); t190421.next();) { const Value t190422 = listOf(t190421.now()); Value q2_84954 = element(t190422, 0.0); Value e_84955 = element(t190422, 1.0); Value v_84956 = element(t190422, 2.0);
(void)({ const Value t190423 = S37_84921; ({ Arr* t190424 = array(6); spread(t190424, q2_84954); t190424->push(e_84955); t190424->push(Value((truthy(v_84956) ? v0_84929 : 0.0))); t190424->push(Value(0.0)); t190424->push((truthy(v_84956) ? Value(low9_84928) : get(c2_84919, NM(225), SITE(126327)))); spread(t190424, lean5_84944); const Value t190424r = invoke(t190423, NM(2), SITE(126328), t190424->a, uint32_t(t190424->n)); keep(t190424); t190424r; }); });
}
double w_84945 = ({ Value t190425 = element(down5_84938, 0.0); Jmin(num(t190425), num(element(down5_84938, 1.0))); });
if ((w_84945 < (-0.04))) {
(void)({ const Value t190426 = self; ({ const Value t190427[] = {V3_84920, element(a2_84940, 0.0), element(a2_84940, 2.0), ua_84942, element(b_84941, 0.0), element(b_84941, 2.0), ub_84943, Value(((num(({ Value t190428 = element(a2_84940, 1.0); add(t190428, element(b_84941, 1.0)); })) / 2.0) + rise_84937)), ({ double t190430 = (num(({ Value t190429 = element(a2_84940, 1.0); add(t190429, element(b_84941, 1.0)); })) / 2.0); add(Value(t190430), get(c2_84919, NM(224), SITE(126329))); }), Value((w_84945 - 0.2)), c2_84919}; invoke(t190426, NM(131), SITE(126330), t190427, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V3_84920, SITE(126331)))) {
{
(void)({ const Value t190434 = ({ const Value t190431 = get(self, NM(312), SITE(126332)); ({ const Value t190432[] = {TX(2420), ({ const Value t190433[] = {V3_84920}; construct(global(NM(510), SITE(126333)), t190433, uint32_t(1)); })}; invoke(t190431, NM(1733), SITE(126334), t190432, uint32_t(2)); }); }); set(i_84917, NM(235), t190434, SITE(126335)); t190434; });
(void)({ const Value t190438 = ({ const Value t190435 = get(self, NM(312), SITE(126336)); ({ const Value t190436[] = {TX(1354), ({ const Value t190437[] = {S37_84921}; construct(global(NM(510), SITE(126337)), t190437, uint32_t(1)); })}; invoke(t190435, NM(1733), SITE(126338), t190436, uint32_t(2)); }); }); set(i_84917, NM(1035), t190438, SITE(126339)); t190438; });
}
}
return undefined;
}
// band5 112004
Value f14216(Value y02_85010, Value y12_85011, Value c3_85012, Value i_84957, Value L3_84969, Value o2_85001, Value o_85000, Value kw_84965, Value p_84999, Value out10_84958) { 
return (less(get(i_84957, NM(84), SITE(126445)), Value(0.0), 0) ? ({ const Value t190538 = L3_84969; ({ const Value t190539[] = {f14214(o2_85001, y02_85010, p_84999, out10_84958), f14214(o_85000, y02_85010, p_84999, out10_84958), f14214(o_85000, y12_85011, p_84999, out10_84958), f14214(o2_85001, y12_85011, p_84999, out10_84958), c3_85012, kw_84965}; invoke(t190538, NM(1626), SITE(126443), t190539, uint32_t(6)); }); }) : ({ const Value t190540 = L3_84969; ({ const Value t190541[] = {f14214(o_85000, y02_85010, p_84999, out10_84958), f14214(o2_85001, y02_85010, p_84999, out10_84958), f14214(o2_85001, y12_85011, p_84999, out10_84958), f14214(o_85000, y12_85011, p_84999, out10_84958), c3_85012, kw_84965}; invoke(t190540, NM(1626), SITE(126444), t190541, uint32_t(6)); }); }));
}
// wrap 112149
Value w14230(const Call& c) { (void)c;     Value d_85086 = c[0]; 
return Value((num(d_85086) - ((2.0 * M_PI) * Jround(((num(d_85086) / 2.0) / M_PI)))));
}
// function 113886
Value w14309(const Call& c) { (void)c;   const double cr_85427 = num(c.fn->held_()[0]); const Value y02_85431 = c.fn->held_()[1]; const double sr_85428 = num(c.fn->held_()[2]);  Value v_85434 = c[0]; Value i_85435 = c[1]; 
return Value(({ double t191646 = (num(v_85434) * cr_85427); (t191646 + (num(element(y02_85431, i_85435)) * sr_85428)); }));
}
// nose 115408
Value w14428(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85762 = c[0]; 
(void)({ Value t193136 = ({ const Value t193135[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_3627, undefined, t193135, uint32_t(4)); }); f4565(P14_85762, t193136, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t193137 = P14_85762; ({ const Value t193138[] = {TX(1857), ({ const Value t193139[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_3627, undefined, t193139, uint32_t(4)); })}; invoke(t193137, NM(257), SITE(127908), t193138, uint32_t(2)); }); });
Value d_85763 = ({ const Value t193140[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t193140, uint32_t(7)); });
(void)({ const Value t193141[] = {P14_85762, d_85763, Value(74.0), Value(94.0)}; call(G.hole2_3653, undefined, t193141, uint32_t(4)); });
(void)({ const Value t193142[] = {P14_85762, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(1423), Value(0.85), Value(2.0)}; call(G.slats_3652, undefined, t193142, uint32_t(9)); });
(void)({ const Value t193143[] = {P14_85762, ({ const Value t193144[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan2_3630, undefined, t193144, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_3653, undefined, t193143, uint32_t(4)); });
(void)({ const Value t193145 = P14_85762; ({ const Value t193146[] = {({ const Value t193147[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3629, undefined, t193147, uint32_t(4)); }), TX(1424)}; invoke(t193145, NM(96), SITE(127909), t193146, uint32_t(2)); }); });
(void)f4577(P14_85762, 72.0, 52.0, 4.0);
return undefined;
}
// slim2 117183
Value w14570(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86084 = c[0]; Value x_86085 = c[1]; Value y_86086 = c[2]; Value t194947 = c[3]; if (t194947.undef()) t194947 = Value(34.0); Value r_86087 = t194947; Value t194948 = c[4]; if (t194948.undef()) t194948 = TX(2551); Value col_86088 = t194948; 
(void)({ const Value t194949 = P14_86084; ({ const Value t194950[] = {({ const Value t194951[] = {Value((num(x_86085) - 2.2)), y_86086, add(x_86085, Value(2.2)), add(y_86086, Value((2.0 * num(r_86087)))), Value(2.0)}; call(G.bx_3628, undefined, t194951, uint32_t(5)); }), col_86088}; invoke(t194949, NM(181), SITE(128443), t194950, uint32_t(2)); }); });
return undefined;
}
// nose 117493
Value w14593(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86141 = c[0]; 
(void)({ const Value t195350 = P14_86141; ({ const Value t195351[] = {({ const Value t195352[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3628, undefined, t195352, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t195350, NM(181), SITE(128572), t195351, uint32_t(2)); }); });
(void)({ const Value t195353 = P14_86141; ({ const Value t195354[] = {({ const Value t195355[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_3627, undefined, t195355, uint32_t(4)); }), TX(1355), Value(0.9)}; invoke(t195353, NM(181), SITE(128573), t195354, uint32_t(3)); }); });
(void)({ const Value t195356 = P14_86141; ({ const Value t195357[] = {({ const Value t195358[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_3627, undefined, t195358, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195356, NM(1806), SITE(128574), t195357, uint32_t(4)); }); });
(void)({ const Value t195359 = P14_86141; ({ const Value t195360[] = {({ const Value t195361[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx_3628, undefined, t195361, uint32_t(5)); }), TX(2549)}; invoke(t195359, NM(181), SITE(128575), t195360, uint32_t(2)); }); });
(void)({ const Value t195362 = P14_86141; ({ const Value t195363[] = {({ const Value t195364[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx_3628, undefined, t195364, uint32_t(5)); }), TX(2510)}; invoke(t195362, NM(181), SITE(128576), t195363, uint32_t(2)); }); });
(void)({ const Value t195365 = P14_86141; ({ const Value t195366[] = {TX(9050), Value(2.2), TX(2549), Value(1.0)}; invoke(t195365, NM(183), SITE(128577), t195366, uint32_t(4)); }); });
(void)({ const Value t195367 = P14_86141; ({ const Value t195368[] = {({ const Value t195369[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx_3628, undefined, t195369, uint32_t(5)); }), TX(1426)}; invoke(t195367, NM(96), SITE(128578), t195368, uint32_t(2)); }); });
(void)({ const Value t195370[] = {P14_86141, Value(46.0), Value(40.0)}; call(G.drawbar_3724, undefined, t195370, uint32_t(3)); });
return undefined;
}
// ov2 121132
Value w14791(const Call& c) { (void)c;     Value x_87013 = c[0]; Value y_87014 = c[1]; Value a2_87015 = c[2]; Value t201534 = c[3]; if (t201534.undef()) t201534 = a2_87015; Value b_87016 = t201534; 
return glue({TX(1643), Value((num(x_87013) - num(a2_87015))), TX(1), y_87014, TX(8823), a2_87015, TX(1), b_87016, TX(2595), Value((2.0 * num(a2_87015))), TX(8824), a2_87015, TX(1), b_87016, TX(2595), Value(((-2.0) * num(a2_87015))), TX(8825)});
}
// dash 121864
Value w14832(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87267 = c[0]; 
Value d_87268 = ({ const Value t203041[] = {TX(10319)}; call(G.shut_3784, undefined, t203041, uint32_t(1)); });
(void)({ const Value t203042 = P14_87267; ({ const Value t203043[] = {d_87268, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t203042, NM(181), SITE(131184), t203043, uint32_t(2)); }); });
(void)({ const Value t203044 = P14_87267; ({ const Value t203045[] = {d_87268, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t203044, NM(236), SITE(131185), t203045, uint32_t(4)); }); });
(void)({ const Value t203046 = P14_87267; ({ const Value t203047[] = {({ const Value t203048[] = {TX(10320)}; call(G.run4_3785, undefined, t203048, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t203046, NM(183), SITE(131186), t203047, uint32_t(4)); }); });
(void)({ const Value t203049 = P14_87267; ({ const Value t203050[] = {({ const Value t203051[] = {TX(10321)}; call(G.shut_3784, undefined, t203051, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t203049, NM(236), SITE(131187), t203050, uint32_t(4)); }); });
(void)({ const Value t203052 = P14_87267; ({ const Value t203053[] = {({ const Value t203054[] = {TX(10322)}; call(G.shut_3784, undefined, t203054, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t203052, NM(181), SITE(131188), t203053, uint32_t(2)); }); });
(void)({ const Value t203055 = P14_87267; ({ const Value t203056[] = {({ const Value t203057[] = {TX(10323)}; call(G.run4_3785, undefined, t203057, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t203055, NM(183), SITE(131189), t203056, uint32_t(4)); }); });
(void)({ const Value t203058 = P14_87267; ({ const Value t203059[] = {({ const Value t203060[] = {TX(10324)}; call(G.shut_3784, undefined, t203060, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t203058, NM(236), SITE(131190), t203059, uint32_t(4)); }); });
(void)({ const Value t203061 = P14_87267; ({ const Value t203062[] = {({ const Value t203063[] = {TX(10325)}; call(G.run4_3785, undefined, t203063, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t203061, NM(183), SITE(131191), t203062, uint32_t(4)); }); });
for (Walk t203064(listed({Value((-45.6)), Value((-32.6))})); t203064.next();) { Value x_87269 = t203064.now();
{
(void)({ const Value t203065 = P14_87267; ({ const Value t203066[] = {({ const Value t203067[] = {x_87269, Value((-29.4)), Value(5.2)}; call(G.ov2_3786, undefined, t203067, uint32_t(3)); }), TX(1424)}; invoke(t203065, NM(181), SITE(131192), t203066, uint32_t(2)); }); });
(void)({ const Value t203068 = P14_87267; ({ const Value t203069[] = {({ const Value t203070[] = {x_87269, Value((-29.4)), Value(5.2)}; call(G.ov2_3786, undefined, t203070, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203068, NM(183), SITE(131193), t203069, uint32_t(4)); }); });
for (Walk t203071(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t203071.next();) { Value y_87270 = t203071.now();
(void)({ const Value t203072 = P14_87267; ({ const Value t203073[] = {glue({TX(1643), Value((num(x_87269) - 4.0)), TX(1), y_87270, TX(10326)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203072, NM(183), SITE(131194), t203073, uint32_t(4)); }); });
}
(void)({ const Value t203074 = P14_87267; ({ const Value t203075[] = {glue({TX(1643), x_87269, TX(10327)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203074, NM(183), SITE(131195), t203075, uint32_t(4)); }); });
}
}
(void)({ const Value t203076 = P14_87267; ({ const Value t203077[] = {({ const Value t203078[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov2_3786, undefined, t203078, uint32_t(3)); }), TX(45)}; invoke(t203076, NM(181), SITE(131196), t203077, uint32_t(2)); }); });
(void)({ const Value t203079 = P14_87267; ({ const Value t203080[] = {({ const Value t203081[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box6_3787, undefined, t203081, uint32_t(5)); }), TX(1424)}; invoke(t203079, NM(181), SITE(131197), t203080, uint32_t(2)); }); });
for (Walk t203082(listed({Value((-38.4)), Value((-41.0))})); t203082.next();) { Value y_87271 = t203082.now();
(void)({ const Value t203083 = P14_87267; ({ const Value t203084[] = {glue({TX(10328), y_87271, TX(10329)}), Value(0.4), TX(2532), Value(0.8)}; invoke(t203083, NM(183), SITE(131198), t203084, uint32_t(4)); }); });
}
(void)({ const Value t203085 = P14_87267; ({ const Value t203086[] = {({ const Value t203087[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov2_3786, undefined, t203087, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t203085, NM(181), SITE(131199), t203086, uint32_t(2)); }); });
(void)({ const Value t203088 = P14_87267; ({ const Value t203089[] = {({ const Value t203090[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box6_3787, undefined, t203090, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t203088, NM(181), SITE(131200), t203089, uint32_t(3)); }); });
(void)({ const Value t203091 = P14_87267; ({ const Value t203092[] = {({ const Value t203093[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box6_3787, undefined, t203093, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t203091, NM(181), SITE(131201), t203092, uint32_t(3)); }); });
(void)({ const Value t203094 = P14_87267; ({ const Value t203095[] = {({ const Value t203096[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box6_3787, undefined, t203096, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t203094, NM(181), SITE(131202), t203095, uint32_t(2)); }); });
(void)({ const Value t203097 = P14_87267; ({ const Value t203098[] = {({ const Value t203099[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box6_3787, undefined, t203099, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t203097, NM(181), SITE(131203), t203098, uint32_t(3)); }); });
(void)({ const Value t203100 = P14_87267; ({ const Value t203101[] = {({ const Value t203102[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov2_3786, undefined, t203102, uint32_t(3)); }), TX(2532), Value(0.7)}; invoke(t203100, NM(181), SITE(131204), t203101, uint32_t(3)); }); });
(void)({ const Value t203103 = P14_87267; ({ const Value t203104[] = {({ const Value t203105[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov2_3786, undefined, t203105, uint32_t(3)); }), TX(2532), Value(0.7)}; invoke(t203103, NM(181), SITE(131205), t203104, uint32_t(3)); }); });
(void)({ const Value t203106 = P14_87267; ({ const Value t203107[] = {({ const Value t203108[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3786, undefined, t203108, uint32_t(3)); }), TX(1424)}; invoke(t203106, NM(181), SITE(131206), t203107, uint32_t(2)); }); });
(void)({ const Value t203109 = P14_87267; ({ const Value t203110[] = {({ const Value t203111[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3786, undefined, t203111, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203109, NM(183), SITE(131207), t203110, uint32_t(4)); }); });
for (Walk t203112(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t203112.next();) { Value y_87272 = t203112.now();
(void)({ const Value t203113 = P14_87267; ({ const Value t203114[] = {glue({TX(10330), y_87272, TX(10331)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203113, NM(183), SITE(131208), t203114, uint32_t(4)); }); });
}
(void)({ const Value t203115 = P14_87267; ({ const Value t203116[] = {({ const Value t203117[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3786, undefined, t203117, uint32_t(3)); }), TX(1424)}; invoke(t203115, NM(181), SITE(131209), t203116, uint32_t(2)); }); });
(void)({ const Value t203118 = P14_87267; ({ const Value t203119[] = {({ const Value t203120[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3786, undefined, t203120, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203118, NM(183), SITE(131210), t203119, uint32_t(4)); }); });
for (Walk t203121(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t203121.next();) { Value y_87273 = t203121.now();
(void)({ const Value t203122 = P14_87267; ({ const Value t203123[] = {glue({TX(10332), y_87273, TX(10326)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203122, NM(183), SITE(131211), t203123, uint32_t(4)); }); });
}
return undefined;
}
// rear 122069
Value w14839(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87295 = c[0]; 
(void)({ const Value t203471 = P14_87295; ({ const Value t203472[] = {({ const Value t203473[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box6_3787, undefined, t203473, uint32_t(4)); }), TX(1424)}; invoke(t203471, NM(181), SITE(131325), t203472, uint32_t(2)); }); });
(void)({ const Value t203474 = P14_87295; ({ const Value t203475[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t203474, NM(539), SITE(131326), t203475, uint32_t(3)); }); });
(void)({ const Value t203476 = P14_87295; ({ const Value t203477[] = {({ const Value t203478[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box6_3787, undefined, t203478, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t203476, NM(236), SITE(131327), t203477, uint32_t(4)); }); });
(void)({ const Value t203479[] = {P14_87295, ({ const Value t203480[] = {G.E58r_3819}; call(G.half2_3782, undefined, t203480, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_3789, undefined, t203479, uint32_t(6)); });
(void)({ const Value t203481 = P14_87295; ({ const Value t203482[] = {({ const Value t203483[] = {TX(10409)}; call(G.run4_3785, undefined, t203483, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.65)}; invoke(t203481, NM(1805), SITE(131328), t203482, uint32_t(4)); }); });
(void)({ const Value t203484 = P14_87295; ({ const Value t203485[] = {({ const Value t203486[] = {TX(10410)}; call(G.shut_3784, undefined, t203486, uint32_t(1)); }), TX(1424), Value(0.5)}; invoke(t203484, NM(96), SITE(131329), t203485, uint32_t(3)); }); });
(void)({ const Value t203487[] = {P14_87295, ({ const Value t203488[] = {TX(10411)}; call(G.half2_3782, undefined, t203488, uint32_t(1)); }), ({ const Value t203489[] = {TX(10412)}; call(G.half2_3782, undefined, t203489, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane5_3791, undefined, t203487, uint32_t(5)); });
(void)({ const Value t203490 = P14_87295; ({ const Value t203491[] = {({ const Value t203492[] = {TX(10413)}; call(G.half2_3782, undefined, t203492, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t203490, NM(181), SITE(131330), t203491, uint32_t(2)); }); });
(void)({ const Value t203493 = P14_87295; ({ const Value t203494[] = {({ const Value t203495[] = {TX(10414)}; call(G.arch2_3783, undefined, t203495, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t203493, NM(183), SITE(131331), t203494, uint32_t(4)); }); });
(void)({ const Value t203496 = P14_87295; ({ const Value t203497[] = {({ const Value t203498[] = {TX(10415)}; call(G.shut_3784, undefined, t203498, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t203496, NM(96), SITE(131332), t203497, uint32_t(3)); }); });
(void)({ const Value t203499 = P14_87295; ({ const Value t203500[] = {({ const Value t203501[] = {TX(10416)}; call(G.shut_3784, undefined, t203501, uint32_t(1)); }), TX(1424)}; invoke(t203499, NM(181), SITE(131333), t203500, uint32_t(2)); }); });
(void)({ const Value t203502 = P14_87295; ({ const Value t203503[] = {({ const Value t203504[] = {TX(10417)}; call(G.shut_3784, undefined, t203504, uint32_t(1)); }), TX(1424)}; invoke(t203502, NM(96), SITE(131334), t203503, uint32_t(2)); }); });
(void)({ const Value t203505 = P14_87295; ({ const Value t203506[] = {({ const Value t203507[] = {TX(10418)}; call(G.half2_3782, undefined, t203507, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t203505, NM(236), SITE(131335), t203506, uint32_t(4)); }); });
for (Walk t203508(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t203508.next();) { Value y_87296 = t203508.now();
(void)({ const Value t203509 = P14_87295; ({ const Value t203510[] = {glue({TX(10419), y_87296, TX(10420)}), Value(0.4), TX(1424), Value(0.75)}; invoke(t203509, NM(183), SITE(131336), t203510, uint32_t(4)); }); });
}
(void)({ const Value t203511 = P14_87295; ({ const Value t203512[] = {({ const Value t203513[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3786, undefined, t203513, uint32_t(3)); }), TX(1424)}; invoke(t203511, NM(181), SITE(131337), t203512, uint32_t(2)); }); });
(void)({ const Value t203514 = P14_87295; ({ const Value t203515[] = {({ const Value t203516[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3786, undefined, t203516, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.6)}; invoke(t203514, NM(183), SITE(131338), t203515, uint32_t(4)); }); });
(void)({ const Value t203517 = P14_87295; ({ const Value t203518[] = {TX(1857), ({ const Value t203519[] = {TX(10421)}; call(G.shut_3784, undefined, t203519, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t203517, NM(257), SITE(131339), t203518, uint32_t(3)); }); });
(void)({ const Value t203520 = P14_87295; ({ const Value t203521[] = {TX(46), ({ const Value t203522[] = {TX(10422)}; call(G.shut_3784, undefined, t203522, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t203520, NM(257), SITE(131340), t203521, uint32_t(3)); }); });
(void)({ const Value t203523 = P14_87295; ({ const Value t203524[] = {TX(2524), ({ const Value t203525[] = {TX(10423)}; call(G.shut_3784, undefined, t203525, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t203523, NM(257), SITE(131341), t203524, uint32_t(3)); }); });
(void)({ const Value t203526 = P14_87295; ({ const Value t203527[] = {({ const Value t203528[] = {TX(10424)}; call(G.shut_3784, undefined, t203528, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t203526, NM(96), SITE(131342), t203527, uint32_t(2)); }); });
for (Walk t203529(listed({Value(57.2), Value(62.6), Value(65.0)})); t203529.next();) { Value y_87297 = t203529.now();
(void)({ const Value t203530 = P14_87295; ({ const Value t203531[] = {glue({TX(10425), y_87297, TX(10426)}), Value(0.25), TX(1424), Value(0.4)}; invoke(t203530, NM(1805), SITE(131343), t203531, uint32_t(4)); }); });
}
(void)({ const Value t203532 = P14_87295; ({ const Value t203533[] = {({ const Value t203534[] = {TX(10427)}; call(G.shut_3784, undefined, t203534, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t203532, NM(1806), SITE(131344), t203533, uint32_t(4)); }); });
(void)({ const Value t203535 = P14_87295; ({ const Value t203536[] = {({ const Value t203537[] = {TX(10428)}; call(G.shut_3784, undefined, t203537, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t203535, NM(96), SITE(131345), t203536, uint32_t(2)); }); });
(void)({ const Value t203538 = P14_87295; ({ const Value t203539[] = {({ const Value t203540[] = {TX(10429)}; call(G.half2_3782, undefined, t203540, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t203538, NM(236), SITE(131346), t203539, uint32_t(4)); }); });
(void)({ const Value t203541 = P14_87295; ({ const Value t203542[] = {({ const Value t203543[] = {TX(10430)}; call(G.arch2_3783, undefined, t203543, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203541, NM(183), SITE(131347), t203542, uint32_t(4)); }); });
(void)({ const Value t203544 = P14_87295; ({ const Value t203545[] = {({ const Value t203546[] = {TX(10431)}; call(G.arch2_3783, undefined, t203546, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t203544, NM(183), SITE(131348), t203545, uint32_t(4)); }); });
(void)({ const Value t203547 = P14_87295; ({ const Value t203548[] = {({ const Value t203549[] = {TX(10432)}; call(G.arch2_3783, undefined, t203549, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203547, NM(183), SITE(131349), t203548, uint32_t(4)); }); });
(void)({ const Value t203550 = P14_87295; ({ const Value t203551[] = {({ const Value t203552[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box6_3787, undefined, t203552, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t203550, NM(96), SITE(131350), t203551, uint32_t(3)); }); });
(void)({ const Value t203553 = P14_87295; ({ const Value t203554[] = {({ const Value t203555[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box6_3787, undefined, t203555, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t203553, NM(96), SITE(131351), t203554, uint32_t(2)); }); });
(void)({ const Value t203556 = P14_87295; ({ const Value t203557[] = {({ const Value t203558[] = {TX(10433)}; call(G.half2_3782, undefined, t203558, uint32_t(1)); }), TX(1424), Value(0.45)}; invoke(t203556, NM(181), SITE(131352), t203557, uint32_t(3)); }); });
(void)({ const Value t203559 = P14_87295; ({ const Value t203560[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t203559, NM(573), SITE(131353), t203560, uint32_t(4)); }); });
(void)({ const Value t203561 = P14_87295; ({ const Value t203562[] = {({ const Value t203563[] = {TX(10434)}; call(G.arch2_3783, undefined, t203563, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.35)}; invoke(t203561, NM(183), SITE(131354), t203562, uint32_t(4)); }); });
(void)({ const Value t203564 = P14_87295; ({ const Value t203565[] = {({ const Value t203566[] = {TX(10435)}; call(G.shut_3784, undefined, t203566, uint32_t(1)); }), TX(1424)}; invoke(t203564, NM(181), SITE(131355), t203565, uint32_t(2)); }); });
(void)({ const Value t203567 = P14_87295; ({ const Value t203568[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t203567, NM(743), SITE(131356), t203568, uint32_t(5)); }); });
(void)({ const Value t203569 = P14_87295; ({ const Value t203570[] = {({ const Value t203571[] = {TX(10436)}; call(G.run4_3785, undefined, t203571, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203569, NM(1805), SITE(131357), t203570, uint32_t(4)); }); });
return undefined;
}
// dash 123446
Value w14888(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87522 = c[0]; 
(void)({ const Value t206258 = P14_87522; ({ const Value t206259[] = {({ const Value t206260[] = {TX(10936)}; call(G.run4_3785, undefined, t206260, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t206258, NM(1805), SITE(132243), t206259, uint32_t(4)); }); });
Value h4_87523 = ({ const Value t206261[] = {TX(10937)}; call(G.shut_3784, undefined, t206261, uint32_t(1)); });
(void)({ const Value t206262 = P14_87522; ({ const Value t206263[] = {h4_87523, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t206262, NM(181), SITE(132244), t206263, uint32_t(2)); }); });
(void)({ const Value t206264 = P14_87522; ({ const Value t206265[] = {h4_87523, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t206264, NM(236), SITE(132245), t206265, uint32_t(4)); }); });
(void)({ const Value t206266 = P14_87522; ({ const Value t206267[] = {h4_87523, Value(0.5), TX(1424), Value(0.8)}; invoke(t206266, NM(183), SITE(132246), t206267, uint32_t(4)); }); });
(void)({ const Value t206268 = P14_87522; ({ const Value t206269[] = {({ const Value t206270[] = {TX(10938)}; call(G.shut_3784, undefined, t206270, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t206268, NM(181), SITE(132247), t206269, uint32_t(2)); }); });
Value y_87524 = ({ const Value t206271[] = {TX(10939)}; call(G.half2_3782, undefined, t206271, uint32_t(1)); });
(void)({ const Value t206272 = P14_87522; ({ const Value t206273[] = {y_87524, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t206272, NM(181), SITE(132248), t206273, uint32_t(2)); }); });
(void)({ const Value t206274 = P14_87522; ({ const Value t206275[] = {y_87524, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t206274, NM(236), SITE(132249), t206275, uint32_t(4)); }); });
(void)({ const Value t206276 = P14_87522; ({ const Value t206277[] = {y_87524, Value(0.4), TX(1424), Value(0.8)}; invoke(t206276, NM(183), SITE(132250), t206277, uint32_t(4)); }); });
(void)({ const Value t206278 = P14_87522; ({ const Value t206279[] = {({ const Value t206280[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov2_3786, undefined, t206280, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t206278, NM(96), SITE(132251), t206279, uint32_t(2)); }); });
(void)({ const Value t206281 = P14_87522; ({ const Value t206282[] = {({ const Value t206283[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov2_3786, undefined, t206283, uint32_t(3)); }), TX(45)}; invoke(t206281, NM(96), SITE(132252), t206282, uint32_t(2)); }); });
(void)({ const Value t206284 = P14_87522; ({ const Value t206285[] = {({ const Value t206286[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov2_3786, undefined, t206286, uint32_t(3)); }), TX(2531)}; invoke(t206284, NM(181), SITE(132253), t206285, uint32_t(2)); }); });
(void)({ const Value t206287 = P14_87522; ({ const Value t206288[] = {({ const Value t206289[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov2_3786, undefined, t206289, uint32_t(3)); }), TX(1424)}; invoke(t206287, NM(181), SITE(132254), t206288, uint32_t(2)); }); });
(void)({ const Value t206290 = P14_87522; ({ const Value t206291[] = {({ const Value t206292[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box6_3787, undefined, t206292, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t206290, NM(96), SITE(132255), t206291, uint32_t(2)); }); });
Value t_87525 = ({ const Value t206293[] = {TX(10940)}; call(G.half2_3782, undefined, t206293, uint32_t(1)); });
(void)({ const Value t206294 = P14_87522; ({ const Value t206295[] = {t_87525}; invoke(t206294, NM(181), SITE(132256), t206295, uint32_t(1)); }); });
(void)({ const Value t206296 = P14_87522; ({ const Value t206297[] = {t_87525, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206296, NM(236), SITE(132257), t206297, uint32_t(4)); }); });
(void)({ const Value t206298 = P14_87522; ({ const Value t206299[] = {t_87525, Value(0.45), TX(2505), Value(0.7)}; invoke(t206298, NM(183), SITE(132258), t206299, uint32_t(4)); }); });
return undefined;
}
// front 124295
Value w14928(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87741 = c[0]; 
Value D9_87742 = ({ const Value t207610[] = {G.F24_3852}; call(G.sym_3833, undefined, t207610, uint32_t(1)); });
(void)({ const Value t207611 = P14_87741; ({ const Value t207612[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t207611, NM(539), SITE(132783), t207612, uint32_t(3)); }); });
(void)({ const Value t207613[] = {P14_87741, Value(124.0), Value(14.0), Value(37.0)}; call(G.under7_3839, undefined, t207613, uint32_t(4)); });
(void)({ const Value t207614 = P14_87741; ({ const Value t207615[] = {D9_87742}; invoke(t207614, NM(181), SITE(132784), t207615, uint32_t(1)); }); });
(void)({ const Value t207616[] = {P14_87741, D9_87742, Value(89.0), Value(35.0), Value(131.4)}; call(G.round11_3837, undefined, t207616, uint32_t(5)); });
Value W8_87743 = TX(11232);
(void)({ const Value t207617[] = {P14_87741, W8_87743, TX(11233), Value(93.0), Value(125.0), listed({listed({Value(32.0), Value(104.0), Value(24.0), Value(12.0)})})}; call(G.pane6_3840, undefined, t207617, uint32_t(6)); });
(void)({ const Value t207618 = P14_87741; ({ const Value t207619[] = {W8_87743, Value(1.0), TX(2549), Value(0.95)}; invoke(t207618, NM(183), SITE(132785), t207619, uint32_t(4)); }); });
(void)({ const Value t207620 = P14_87741; ({ const Value t207621[] = {W8_87743, Value(0.3), TX(2505), Value(0.4)}; invoke(t207620, NM(183), SITE(132786), t207621, uint32_t(4)); }); });
(void)({ const Value t207622 = P14_87741; ({ const Value t207623[] = {({ const Value t207624[] = {Value(0.0), Value(118.0), Value(19.0), Value(4.4), Value(1.2)}; call(G.box7_3836, undefined, t207624, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207622, NM(181), SITE(132787), t207623, uint32_t(3)); }); });
(void)({ const Value t207625 = P14_87741; ({ const Value t207626[] = {TX(11234), Value(0.8), TX(2549), Value(0.9)}; invoke(t207625, NM(183), SITE(132788), t207626, uint32_t(4)); }); });
(void)({ const Value t207627 = P14_87741; ({ const Value t207628[] = {TX(11235), Value(0.8), TX(2549), Value(0.9)}; invoke(t207627, NM(183), SITE(132789), t207628, uint32_t(4)); }); });
Value N8_87744 = TX(11236);
(void)({ const Value t207629 = P14_87741; ({ const Value t207630[] = {N8_87744, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.75)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t207629, NM(236), SITE(132790), t207630, uint32_t(4)); }); });
(void)({ const Value t207631 = P14_87741; ({ const Value t207632[] = {TX(11237), Value(0.5), TX(2505), Value(0.85)}; invoke(t207631, NM(1805), SITE(132791), t207632, uint32_t(4)); }); });
(void)({ const Value t207633 = P14_87741; ({ const Value t207634[] = {TX(11238), Value(0.6), TX(1416), Value(0.4)}; invoke(t207633, NM(183), SITE(132792), t207634, uint32_t(4)); }); });
(void)({ const Value t207635 = P14_87741; ({ const Value t207636[] = {TX(11239), Value(1.4), TX(1416), Value(0.22)}; invoke(t207635, NM(1805), SITE(132793), t207636, uint32_t(4)); }); });

(void)({ const Value t207637 = P14_87741; ({ const Value t207638[] = {f14929((-0.2)), TX(1423)}; invoke(t207637, NM(181), SITE(132794), t207638, uint32_t(2)); }); });
(void)({ const Value t207639 = P14_87741; ({ const Value t207640[] = {f14929((-0.3)), Value(0.4), TX(2505), Value(0.8)}; invoke(t207639, NM(183), SITE(132795), t207640, uint32_t(4)); }); });
(void)({ const Value t207641 = P14_87741; ({ const Value t207642[] = {f14929(1.3), TX(1446)}; invoke(t207641, NM(181), SITE(132796), t207642, uint32_t(2)); }); });
(void)({ const Value t207643 = P14_87741; ({ const Value t207644[] = {f14929(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t207643, NM(236), SITE(132797), t207644, uint32_t(4)); }); });
Value q2_87746 = ({ const Value t207645[] = {TX(11240)}; call(G.sym_3833, undefined, t207645, uint32_t(1)); });
(void)({ const Value t207646 = P14_87741; ({ const Value t207647[] = {q2_87746, TX(1424)}; invoke(t207646, NM(181), SITE(132798), t207647, uint32_t(2)); }); });
(void)({ const Value t207648 = P14_87741; ({ const Value t207649[] = {q2_87746, Value(0.5), TX(2532), Value(0.8)}; invoke(t207648, NM(183), SITE(132799), t207649, uint32_t(4)); }); });
{ double x_87750 = 1.6;
for (; (x_87750 < 56.0); (void)(x_87750 = (x_87750 + 2.4))) {
(void)({ const Value t207651 = P14_87741; ({ const Value t207652[] = {glue({TX(1643), Value(x_87750), TX(1), Value(((x_87750 > 47.0) ? (59.4 + ((x_87750 - 47.0) * 0.45)) : 58.9)), TX(2502), Value(x_87750), TX(1), Value((76.6 - (x_87750 * 0.035)))}), Value(0.28), TX(2532), Value(0.5)}; invoke(t207651, NM(1805), SITE(132800), t207652, uint32_t(4)); }); });
} }
{ double y_87751 = 60.4;
for (; (y_87751 < 75.0); (void)(y_87751 = (y_87751 + 2.1))) {
(void)({ const Value t207654 = P14_87741; ({ const Value t207655[] = {glue({TX(1643), Value((-(51.0 + ((y_87751 - 60.0) * 0.5)))), TX(1), Value(y_87751), TX(2502), Value((51.0 + ((y_87751 - 60.0) * 0.5))), TX(1), Value(y_87751)}), Value(0.28), TX(2532), Value(0.5)}; invoke(t207654, NM(183), SITE(132801), t207655, uint32_t(4)); }); });
} }
(void)({ const Value t207656 = P14_87741; ({ const Value t207657[] = {TX(11241), TX(2549)}; invoke(t207656, NM(96), SITE(132802), t207657, uint32_t(2)); }); });
Value C5_87747 = ({ const Value t207658[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box7_3836, undefined, t207658, uint32_t(5)); });
(void)({ const Value t207659 = P14_87741; ({ const Value t207660[] = {C5_87747, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t207659, NM(181), SITE(132803), t207660, uint32_t(2)); }); });
(void)({ const Value t207661 = P14_87741; ({ const Value t207662[] = {C5_87747, Value(0.8), TX(1423), Value(0.95)}; invoke(t207661, NM(183), SITE(132804), t207662, uint32_t(4)); }); });
(void)({ const Value t207663 = P14_87741; ({ const Value t207664[] = {({ const Value t207665[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3836, undefined, t207665, uint32_t(5)); }), TX(1424)}; invoke(t207663, NM(181), SITE(132805), t207664, uint32_t(2)); }); });
(void)({ const Value t207666 = P14_87741; ({ const Value t207667[] = {({ const Value t207668[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3836, undefined, t207668, uint32_t(5)); }), Value(0.4), TX(2549), Value(0.8)}; invoke(t207666, NM(183), SITE(132806), t207667, uint32_t(4)); }); });
(void)({ const Value t207669 = P14_87741; ({ const Value t207670[] = {({ const Value t207671[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_3835, undefined, t207671, uint32_t(3)); }), TX(1424)}; invoke(t207669, NM(96), SITE(132807), t207670, uint32_t(2)); }); });
(void)({ const Value t207672 = P14_87741; ({ const Value t207673[] = {({ const Value t207674[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_3835, undefined, t207674, uint32_t(3)); }), TX(1423)}; invoke(t207672, NM(96), SITE(132808), t207673, uint32_t(2)); }); });
(void)({ const Value t207675 = P14_87741; ({ const Value t207676[] = {TX(8816), ({ const Value t207677[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_3835, undefined, t207677, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t207675, NM(257), SITE(132809), t207676, uint32_t(3)); }); });
{ double x_87752 = 43.0;
for (; (x_87752 < 52.0); (void)(x_87752 = (x_87752 + 1.6))) {
(void)({ const Value t207679 = P14_87741; ({ const Value t207680[] = {glue({TX(1643), Value(x_87752), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_87752 - 47.0), 2.0))))), TX(2502), Value(x_87752), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_87752 - 47.0), 2.0)))))}), Value(0.25), TX(2532), Value(0.6)}; invoke(t207679, NM(1805), SITE(132810), t207680, uint32_t(4)); }); });
} }
(void)({ const Value t207681 = P14_87741; ({ const Value t207682[] = {({ const Value t207683[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_3835, undefined, t207683, uint32_t(4)); }), TX(1416), Value(0.6)}; invoke(t207681, NM(96), SITE(132811), t207682, uint32_t(3)); }); });
(void)({ const Value t207684 = P14_87741; ({ const Value t207685[] = {({ const Value t207686[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_3835, undefined, t207686, uint32_t(4)); }), TX(1424), Value(0.85)}; invoke(t207684, NM(96), SITE(132812), t207685, uint32_t(3)); }); });
(void)({ const Value t207687 = P14_87741; ({ const Value t207688[] = {({ const Value t207689[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3835, undefined, t207689, uint32_t(3)); }), TX(1423)}; invoke(t207687, NM(96), SITE(132813), t207688, uint32_t(2)); }); });
(void)({ const Value t207690 = P14_87741; ({ const Value t207691[] = {({ const Value t207692[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3835, undefined, t207692, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t207690, NM(1805), SITE(132814), t207691, uint32_t(4)); }); });
(void)({ const Value t207693 = P14_87741; ({ const Value t207694[] = {({ const Value t207695[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_3835, undefined, t207695, uint32_t(3)); }), TX(2532)}; invoke(t207693, NM(96), SITE(132815), t207694, uint32_t(2)); }); });
(void)({ const Value t207696 = P14_87741; ({ const Value t207697[] = {TX(180), ({ const Value t207698[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_3835, undefined, t207698, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t207696, NM(257), SITE(132816), t207697, uint32_t(3)); }); });
{ double x_87753 = 70.6;
for (; (x_87753 < 83.0); (void)(x_87753 = (x_87753 + 2.0))) {
(void)({ const Value t207700 = P14_87741; ({ const Value t207701[] = {glue({TX(1643), Value(x_87753), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_87753 - 76.2), 2.0))))), TX(2502), Value(x_87753), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_87753 - 76.2), 2.0)))))}), Value(0.25), TX(2532), Value(0.55)}; invoke(t207700, NM(1805), SITE(132817), t207701, uint32_t(4)); }); });
} }
(void)({ const Value t207702 = P14_87741; ({ const Value t207703[] = {TX(11242), Value(0.5), TX(1416), Value(0.5)}; invoke(t207702, NM(1805), SITE(132818), t207703, uint32_t(4)); }); });
(void)({ const Value t207704 = P14_87741; ({ const Value t207705[] = {({ const Value t207706[] = {TX(11243)}; call(G.sym_3833, undefined, t207706, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t207704, NM(236), SITE(132819), t207705, uint32_t(4)); }); });
(void)({ const Value t207707 = P14_87741; ({ const Value t207708[] = {({ const Value t207709[] = {TX(11244)}; call(G.sym_3833, undefined, t207709, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t207707, NM(181), SITE(132820), t207708, uint32_t(3)); }); });
(void)({ const Value t207710 = P14_87741; ({ const Value t207711[] = {({ const Value t207712[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_3835, undefined, t207712, uint32_t(4)); }), TX(1424)}; invoke(t207710, NM(96), SITE(132821), t207711, uint32_t(2)); }); });
(void)({ const Value t207713 = P14_87741; ({ const Value t207714[] = {TX(1857), ({ const Value t207715[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_3835, undefined, t207715, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t207713, NM(257), SITE(132822), t207714, uint32_t(3)); }); });
(void)({ const Value t207716 = P14_87741; ({ const Value t207717[] = {TX(11245), TX(2510)}; invoke(t207716, NM(96), SITE(132823), t207717, uint32_t(2)); }); });
(void)({ const Value t207718 = P14_87741; ({ const Value t207719[] = {TX(11246), Value(0.5), TX(2532), Value(0.8)}; invoke(t207718, NM(1805), SITE(132824), t207719, uint32_t(4)); }); });
Value M7_87748 = ({ const Value t207720[] = {TX(11247)}; call(G.sym_3833, undefined, t207720, uint32_t(1)); });
(void)({ const Value t207721 = P14_87741; ({ const Value t207722[] = {M7_87748, TX(1423)}; invoke(t207721, NM(181), SITE(132825), t207722, uint32_t(2)); }); });
(void)({ const Value t207723 = P14_87741; ({ const Value t207724[] = {M7_87748, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2505), Value(0.7)}), listed({Value(0.14), TX(2532), Value(0.5)}), listed({Value(0.3), TX(1575), Value(0.4)}), listed({Value(0.42), TX(2505), Value(0.35)}), listed({Value(0.52), TX(1575), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t207723, NM(236), SITE(132826), t207724, uint32_t(4)); }); });
(void)({ const Value t207725 = P14_87741; ({ const Value t207726[] = {M7_87748, Value(0.4), TX(2505), Value(0.8)}; invoke(t207725, NM(183), SITE(132827), t207726, uint32_t(4)); }); });
(void)({ const Value t207727 = P14_87741; ({ const Value t207728[] = {TX(11248), Value(0.4), TX(1575), Value(0.8)}; invoke(t207727, NM(1805), SITE(132828), t207728, uint32_t(4)); }); });
return undefined;
}
// dash 124812
Value w14948(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87850 = c[0]; 
(void)({ const Value t208499 = P14_87850; ({ const Value t208500[] = {TX(11435), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t208499, NM(181), SITE(133143), t208500, uint32_t(2)); }); });
(void)({ const Value t208501 = P14_87850; ({ const Value t208502[] = {TX(11436), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t208501, NM(236), SITE(133144), t208502, uint32_t(4)); }); });
Value H6_87851 = TX(11437);
(void)({ const Value t208503 = P14_87850; ({ const Value t208504[] = {H6_87851, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t208503, NM(181), SITE(133145), t208504, uint32_t(2)); }); });
(void)({ const Value t208505 = P14_87850; ({ const Value t208506[] = {H6_87851, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t208505, NM(236), SITE(133146), t208506, uint32_t(4)); }); });
(void)({ const Value t208507 = P14_87850; ({ const Value t208508[] = {H6_87851, Value(0.4), TX(1424), Value(0.7)}; invoke(t208507, NM(183), SITE(133147), t208508, uint32_t(4)); }); });
(void)({ const Value t208509 = P14_87850; ({ const Value t208510[] = {TX(11438), TX(1424)}; invoke(t208509, NM(181), SITE(133148), t208510, uint32_t(2)); }); });
(void)({ const Value t208511 = P14_87850; ({ const Value t208512[] = {TX(11439), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t208511, NM(183), SITE(133149), t208512, uint32_t(4)); }); });
(void)({ const Value t208513 = P14_87850; ({ const Value t208514[] = {({ const Value t208515[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3835, undefined, t208515, uint32_t(3)); }), TX(45)}; invoke(t208513, NM(181), SITE(133150), t208514, uint32_t(2)); }); });
(void)({ const Value t208516 = P14_87850; ({ const Value t208517[] = {({ const Value t208518[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3835, undefined, t208518, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t208516, NM(183), SITE(133151), t208517, uint32_t(4)); }); });
for (Walk t208519(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t208519.next();) { const Value t208520 = listOf(t208519.now()); Value x_87852 = element(t208520, 0.0); Value y_87853 = element(t208520, 1.0); Value r_87854 = element(t208520, 2.0);
{
(void)({ const Value t208521 = P14_87850; ({ const Value t208522[] = {({ const Value t208523[] = {x_87852, y_87853, r_87854}; call(G.ell_3835, undefined, t208523, uint32_t(3)); }), TX(1424)}; invoke(t208521, NM(181), SITE(133152), t208522, uint32_t(2)); }); });
(void)({ const Value t208524 = P14_87850; ({ const Value t208525[] = {({ const Value t208526[] = {x_87852, y_87853, r_87854}; call(G.ell_3835, undefined, t208526, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.8)}; invoke(t208524, NM(183), SITE(133153), t208525, uint32_t(4)); }); });
(void)({ const Value t208527 = P14_87850; ({ const Value t208528[] = {glue({TX(1643), x_87852, TX(1), y_87853, TX(2507), Value((num(r_87854) - 0.5))}), Value(0.4), TX(2549), Value(0.7)}; invoke(t208527, NM(183), SITE(133154), t208528, uint32_t(4)); }); });
}
}
for (Walk t208529(listed({Value((-19.4)), Value((-21.4))})); t208529.next();) { Value y_87855 = t208529.now();
(void)({ const Value t208530 = P14_87850; ({ const Value t208531[] = {({ const Value t208532[] = {Value((-24.0)), y_87855, Value(4.0), Value(1.3), Value(0.3)}; call(G.box7_3836, undefined, t208532, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t208530, NM(181), SITE(133155), t208531, uint32_t(3)); }); });
}
(void)({ const Value t208533[] = {P14_87850, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_3862, undefined, t208533, uint32_t(6)); });
(void)({ const Value t208534 = P14_87850; ({ const Value t208535[] = {TX(11440), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t208534, NM(181), SITE(133156), t208535, uint32_t(2)); }); });
(void)({ const Value t208536 = P14_87850; ({ const Value t208537[] = {TX(11441), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t208536, NM(183), SITE(133157), t208537, uint32_t(4)); }); });
(void)({ const Value t208538[] = {P14_87850, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3862, undefined, t208538, uint32_t(6)); });
(void)({ const Value t208539[] = {P14_87850, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3862, undefined, t208539, uint32_t(6)); });
(void)({ const Value t208540 = P14_87850; ({ const Value t208541[] = {({ const Value t208542[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box7_3836, undefined, t208542, uint32_t(5)); }), TX(1424)}; invoke(t208540, NM(181), SITE(133158), t208541, uint32_t(2)); }); });
(void)({ const Value t208543 = P14_87850; ({ const Value t208544[] = {TX(11442), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t208543, NM(183), SITE(133159), t208544, uint32_t(4)); }); });
(void)({ const Value t208545 = P14_87850; ({ const Value t208546[] = {TX(11443), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t208545, NM(183), SITE(133160), t208546, uint32_t(4)); }); });
for (Walk t208547(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t208547.next();) { Value x_87856 = t208547.now();
(void)({ const Value t208548 = P14_87850; ({ const Value t208549[] = {({ const Value t208550[] = {x_87856, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box7_3836, undefined, t208550, uint32_t(5)); }), TX(2510)}; invoke(t208548, NM(181), SITE(133161), t208549, uint32_t(2)); }); });
}
(void)({ const Value t208551 = P14_87850; ({ const Value t208552[] = {({ const Value t208553[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_3836, undefined, t208553, uint32_t(5)); }), TX(1424)}; invoke(t208551, NM(181), SITE(133162), t208552, uint32_t(2)); }); });
(void)({ const Value t208554 = P14_87850; ({ const Value t208555[] = {({ const Value t208556[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_3836, undefined, t208556, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t208554, NM(181), SITE(133163), t208555, uint32_t(3)); }); });
for (Walk t208557(listed({Value(36.0), Value(58.0)})); t208557.next();) { Value x_87857 = t208557.now();
(void)({ const Value t208558 = P14_87850; ({ const Value t208559[] = {({ const Value t208560[] = {x_87857, Value((-45.0)), Value(1.8)}; call(G.ell_3835, undefined, t208560, uint32_t(3)); }), TX(2510)}; invoke(t208558, NM(181), SITE(133164), t208559, uint32_t(2)); }); });
}
for (Walk t208561(listed({Value(36.0), Value(58.0)})); t208561.next();) { Value x_87858 = t208561.now();
(void)({ const Value t208562 = P14_87850; ({ const Value t208563[] = {({ const Value t208564[] = {x_87858, Value((-45.0)), Value(1.8)}; call(G.ell_3835, undefined, t208564, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.8)}; invoke(t208562, NM(183), SITE(133165), t208563, uint32_t(4)); }); });
}
(void)({ const Value t208565 = P14_87850; ({ const Value t208566[] = {({ const Value t208567[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_3836, undefined, t208567, uint32_t(5)); }), TX(1424)}; invoke(t208565, NM(181), SITE(133166), t208566, uint32_t(2)); }); });
(void)({ const Value t208568 = P14_87850; ({ const Value t208569[] = {TX(11444), Value(0.6), TX(2532), Value(0.8)}; invoke(t208568, NM(183), SITE(133167), t208569, uint32_t(4)); }); });
(void)({ const Value t208570 = P14_87850; ({ const Value t208571[] = {TX(11445), Value(0.5), TX(1424), Value(0.6)}; invoke(t208570, NM(183), SITE(133168), t208571, uint32_t(4)); }); });
(void)({ const Value t208572[] = {P14_87850, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_3841, undefined, t208572, uint32_t(5)); });
return undefined;
}
// pane7 125084
Value w14969(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87974 = c[0]; Value frame5_87975 = c[1]; Value glass3_87976 = c[2]; Value y02_87977 = c[3]; Value y12_87978 = c[4]; Value seats2_87979 = c[5]; 
(void)({ const Value t208972 = P14_87974; ({ const Value t208973[] = {frame5_87975, TX(1424)}; invoke(t208972, NM(181), SITE(133332), t208973, uint32_t(2)); }); });
(void)({ const Value t208974 = P14_87974; ({ const Value t208975[] = {glass3_87976, y02_87977, y12_87978, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t208974, NM(236), SITE(133333), t208975, uint32_t(4)); }); });
for (Walk t208976(({ const Value t208978 = seats2_87979; truthy(t208978) ? t208978 : Value(array()); })); t208976.next();) { const Value t208977 = listOf(t208976.now()); Value x_87980 = element(t208977, 0.0); Value y_87981 = element(t208977, 1.0); Value w_87982 = element(t208977, 2.0); Value h4_87983 = element(t208977, 3.0);
(void)({ const Value t208979 = P14_87974; ({ const Value t208980[] = {({ const Value t208981[] = {x_87980, y_87981, w_87982, h4_87983, Value(3.0)}; call(G.rr_3867, undefined, t208981, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t208979, NM(96), SITE(133334), t208980, uint32_t(3)); }); });
}
return undefined;
}
// rear 125777
Value w15004(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88146 = c[0]; 
(void)({ const Value t210211 = P14_88146; ({ const Value t210212[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t210211, NM(539), SITE(133799), t210212, uint32_t(3)); }); });
(void)({ const Value t210213 = P14_88146; ({ const Value t210214[] = {TX(11743), TX(1424)}; invoke(t210213, NM(181), SITE(133800), t210214, uint32_t(2)); }); });
(void)({ const Value t210215[] = {P14_88146, ({ const Value t210216[] = {G.S28_3887}; call(G.hull5_3865, undefined, t210216, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(2080), {Value(0.13), Value(0.3)})}; call(G.shell3_3869, undefined, t210215, uint32_t(5)); });
(void)({ const Value t210217 = P14_88146; ({ const Value t210218[] = {({ const Value t210219[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3865, undefined, t210219, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.35), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210217, NM(236), SITE(133801), t210218, uint32_t(4)); }); });
(void)({ const Value t210220 = P14_88146; ({ const Value t210221[] = {({ const Value t210222[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3865, undefined, t210222, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t210220, NM(183), SITE(133802), t210221, uint32_t(4)); }); });
(void)({ const Value t210223[] = {P14_88146, ({ const Value t210224[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_3865, undefined, t210224, uint32_t(1)); }), ({ const Value t210225[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_3865, undefined, t210225, uint32_t(1)); }), Value(85.0), Value(118.0), listed({listed({Value(17.0), Value(86.0), Value(18.0), Value(17.0)})})}; call(G.pane7_3870, undefined, t210223, uint32_t(6)); });
(void)({ const Value t210226 = P14_88146; ({ const Value t210227[] = {TX(11744), Value(0.55), TX(2505), Value(0.8)}; invoke(t210226, NM(1805), SITE(133803), t210227, uint32_t(4)); }); });
(void)({ const Value t210228 = P14_88146; ({ const Value t210229[] = {TX(11745), TX(1424)}; invoke(t210228, NM(96), SITE(133804), t210229, uint32_t(2)); }); });
(void)({ const Value t210230 = P14_88146; ({ const Value t210231[] = {TX(11746), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t210230, NM(1805), SITE(133805), t210231, uint32_t(4)); }); });
(void)({ const Value t210232 = P14_88146; ({ const Value t210233[] = {({ const Value t210234[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_3868, undefined, t210234, uint32_t(3)); }), TX(1424)}; invoke(t210232, NM(181), SITE(133806), t210233, uint32_t(2)); }); });
(void)({ const Value t210235 = P14_88146; ({ const Value t210236[] = {TX(11747), Value(1.1), TX(1424), Value(1.0)}; invoke(t210235, NM(183), SITE(133807), t210236, uint32_t(4)); }); });
(void)({ const Value t210237 = P14_88146; ({ const Value t210238[] = {TX(11748), Value(0.7), TX(1424), Value(1.0)}; invoke(t210237, NM(183), SITE(133808), t210238, uint32_t(4)); }); });
(void)({ const Value t210239 = P14_88146; ({ const Value t210240[] = {TX(11749), Value(0.9), TX(1424), Value(1.0)}; invoke(t210239, NM(183), SITE(133809), t210240, uint32_t(4)); }); });
(void)({ const Value t210241 = P14_88146; ({ const Value t210242[] = {TX(11750), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t210241, NM(183), SITE(133810), t210242, uint32_t(4)); }); });
Value v_88147 = TX(11751);
(void)({ const Value t210243 = P14_88146; ({ const Value t210244[] = {v_88147, TX(1424)}; invoke(t210243, NM(96), SITE(133811), t210244, uint32_t(2)); }); });
{ double y_88148 = 63.4;
for (; (y_88148 < 79.0); (void)(y_88148 = (y_88148 + 2.0))) {
(void)({ const Value t210246 = P14_88146; ({ const Value t210247[] = {glue({TX(11752), Value(y_88148), TX(2502), Value(((y_88148 > 76.0) ? 78.4 : ((y_88148 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_88148)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t210246, NM(1805), SITE(133812), t210247, uint32_t(4)); }); });
} }
(void)({ const Value t210248 = P14_88146; ({ const Value t210249[] = {v_88147, Value(0.6), TX(2505), Value(0.8)}; invoke(t210248, NM(1805), SITE(133813), t210249, uint32_t(4)); }); });
(void)({ const Value t210250 = P14_88146; ({ const Value t210251[] = {TX(11753), TX(1424)}; invoke(t210250, NM(96), SITE(133814), t210251, uint32_t(2)); }); });
(void)({ const Value t210252 = P14_88146; ({ const Value t210253[] = {TX(1857), TX(11754)}; invoke(t210252, NM(257), SITE(133815), t210253, uint32_t(2)); }); });
(void)({ const Value t210254 = P14_88146; ({ const Value t210255[] = {TX(46), TX(11755)}; invoke(t210254, NM(257), SITE(133816), t210255, uint32_t(2)); }); });
{ double y_88149 = 62.4;
for (; (y_88149 < 81.0); (void)(y_88149 = (y_88149 + 1.8))) {
(void)({ const Value t210257 = P14_88146; ({ const Value t210258[] = {glue({TX(11756), Value(y_88149), TX(2502), Value(((y_88149 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_88149)}), Value(0.22), TX(1424), Value(0.32)}; invoke(t210257, NM(1805), SITE(133817), t210258, uint32_t(4)); }); });
} }
(void)({ const Value t210259 = P14_88146; ({ const Value t210260[] = {TX(11757), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t210259, NM(1806), SITE(133818), t210260, uint32_t(4)); }); });
(void)({ const Value t210261 = P14_88146; ({ const Value t210262[] = {TX(11758), TX(1416), Value(0.55)}; invoke(t210261, NM(181), SITE(133819), t210262, uint32_t(3)); }); });
(void)({ const Value t210263 = P14_88146; ({ const Value t210264[] = {TX(11758), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t210263, NM(236), SITE(133820), t210264, uint32_t(4)); }); });
(void)({ const Value t210265 = P14_88146; ({ const Value t210266[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t210265, NM(573), SITE(133821), t210266, uint32_t(4)); }); });
(void)({ const Value t210267 = P14_88146; ({ const Value t210268[] = {({ const Value t210269[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3867, undefined, t210269, uint32_t(5)); }), TX(1766)}; invoke(t210267, NM(96), SITE(133822), t210268, uint32_t(2)); }); });
(void)({ const Value t210270 = P14_88146; ({ const Value t210271[] = {({ const Value t210272[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3867, undefined, t210272, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t210270, NM(1806), SITE(133823), t210271, uint32_t(4)); }); });
(void)({ const Value t210273 = P14_88146; ({ const Value t210274[] = {({ const Value t210275[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_3867, undefined, t210275, uint32_t(5)); }), TX(1424)}; invoke(t210273, NM(96), SITE(133824), t210274, uint32_t(2)); }); });
(void)({ const Value t210276 = P14_88146; ({ const Value t210277[] = {TX(2524), ({ const Value t210278[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_3867, undefined, t210278, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t210276, NM(257), SITE(133825), t210277, uint32_t(3)); }); });
(void)({ const Value t210279 = P14_88146; ({ const Value t210280[] = {TX(11759), Value(0.3), TX(1424), Value(0.4)}; invoke(t210279, NM(1805), SITE(133826), t210280, uint32_t(4)); }); });
(void)({ const Value t210281 = P14_88146; ({ const Value t210282[] = {TX(11760), Value(0.4), TX(2505), Value(0.4)}; invoke(t210281, NM(183), SITE(133827), t210282, uint32_t(4)); }); });
(void)({ const Value t210283 = P14_88146; ({ const Value t210284[] = {({ const Value t210285[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_3868, undefined, t210285, uint32_t(3)); }), TX(1424)}; invoke(t210283, NM(181), SITE(133828), t210284, uint32_t(2)); }); });
(void)({ const Value t210286 = P14_88146; ({ const Value t210287[] = {({ const Value t210288[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_3868, undefined, t210288, uint32_t(3)); }), TX(2549)}; invoke(t210286, NM(181), SITE(133829), t210287, uint32_t(2)); }); });
(void)({ const Value t210289 = P14_88146; ({ const Value t210290[] = {TX(11761), TX(1766), Value(0.8)}; invoke(t210289, NM(181), SITE(133830), t210290, uint32_t(3)); }); });
(void)({ const Value t210291 = P14_88146; ({ const Value t210292[] = {TX(11762), Value(0.8), TX(2505), Value(0.9)}; invoke(t210291, NM(183), SITE(133831), t210292, uint32_t(4)); }); });
(void)({ const Value t210293 = P14_88146; ({ const Value t210294[] = {({ const Value t210295[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_3865, undefined, t210295, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210293, NM(236), SITE(133832), t210294, uint32_t(4)); }); });
(void)({ const Value t210296 = P14_88146; ({ const Value t210297[] = {TX(11763), Value(0.5), TX(2505), Value(0.7)}; invoke(t210296, NM(183), SITE(133833), t210297, uint32_t(4)); }); });
(void)({ const Value t210298 = P14_88146; ({ const Value t210299[] = {({ const Value t210300[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_3865, undefined, t210300, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t210298, NM(236), SITE(133834), t210299, uint32_t(4)); }); });
(void)({ const Value t210301 = P14_88146; ({ const Value t210302[] = {({ const Value t210303[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_3867, undefined, t210303, uint32_t(5)); }), TX(1766)}; invoke(t210301, NM(96), SITE(133835), t210302, uint32_t(2)); }); });
(void)({ const Value t210304 = P14_88146; ({ const Value t210305[] = {({ const Value t210306[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_3867, undefined, t210306, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t210304, NM(96), SITE(133836), t210305, uint32_t(2)); }); });
(void)({ const Value t210307 = P14_88146; ({ const Value t210308[] = {TX(11764), TX(1424)}; invoke(t210307, NM(181), SITE(133837), t210308, uint32_t(2)); }); });
(void)({ const Value t210309 = P14_88146; ({ const Value t210310[] = {TX(11765), Value(0.5), TX(2505), Value(0.8)}; invoke(t210309, NM(183), SITE(133838), t210310, uint32_t(4)); }); });
(void)({ const Value t210311 = P14_88146; ({ const Value t210312[] = {TX(11766), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210311, NM(181), SITE(133839), t210312, uint32_t(2)); }); });
{ double x_88150 = (-20.0);
for (; (x_88150 < 46.0); (void)(x_88150 = (x_88150 + 11.0))) {
for (Walk t210314(listed({Value(20.0), Value(22.0), Value(24.0)})); t210314.next();) { Value y_88151 = t210314.now();
(void)({ const Value t210315 = P14_88146; ({ const Value t210316[] = {glue({TX(1643), Value(x_88150), TX(1), y_88151, TX(11767)}), TX(1424)}; invoke(t210315, NM(181), SITE(133840), t210316, uint32_t(2)); }); });
}
} }
(void)({ const Value t210317 = P14_88146; ({ const Value t210318[] = {({ const Value t210319[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_3867, undefined, t210319, uint32_t(5)); }), TX(1424)}; invoke(t210317, NM(181), SITE(133841), t210318, uint32_t(2)); }); });
(void)({ const Value t210320 = P14_88146; ({ const Value t210321[] = {({ const Value t210322[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_3867, undefined, t210322, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t210320, NM(181), SITE(133842), t210321, uint32_t(2)); }); });
(void)({ const Value t210323 = P14_88146; ({ const Value t210324[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t210323, NM(743), SITE(133843), t210324, uint32_t(5)); }); });
(void)({ const Value t210325 = P14_88146; ({ const Value t210326[] = {({ const Value t210327[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_3868, undefined, t210327, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.8)}; invoke(t210325, NM(183), SITE(133844), t210326, uint32_t(4)); }); });
return undefined;
}
// function 126482
Value w15029(const Call& c) { (void)c;   Box* x_88315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_88316 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t211504 = listOf(c[0]); Value a3_88318 = element(t211504, 0.0); Value b_88319 = element(t211504, 1.0); 
return glue({({ const Value t211505 = add(x_88315->v, a3_88318); ({ const Value t211506[] = {Value(1.0)}; invoke(t211505, NM(174), SITE(134308), t211506, uint32_t(1)); }); }), TX(1), ({ const Value t211507 = add(y_88316->v, b_88319); ({ const Value t211508[] = {Value(1.0)}; invoke(t211507, NM(174), SITE(134309), t211508, uint32_t(1)); }); })});
}
// function 128954
Value w15121(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88960 = c.fn->held_()[0];   
Value c2_88963 = ({ const Value t215804[] = {TX(12862)}; call(G.shut_3784, undefined, t215804, uint32_t(1)); });
(void)({ const Value t215805 = P14_88960; ({ const Value t215806[] = {c2_88963}; invoke(t215805, NM(96), SITE(135952), t215806, uint32_t(1)); }); });
(void)({ const Value t215807 = P14_88960; ({ const Value t215808[] = {c2_88963, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t215807, NM(1806), SITE(135953), t215808, uint32_t(4)); }); });
return undefined;
}
// draw 130695
Value w15217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89568 = c[0]; Value L3_89569 = c[1]; Value X_89570 = c[2]; 
const Value t219082 = listOf(({ const Value t219081[] = {P14_89568, L3_89569, X_89570, made(SHAPE(2086), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3956, undefined, t219081, uint32_t(4)); })); Value x_89571 = element(t219082, 0.0); Value y_89572 = element(t219082, 1.0);
(void)({ const Value t219083[] = {P14_89568, ({ const Value t219084[] = {Value((num(x_89571) * 0.6)), Value(0.0), Value((num(x_89571) * 0.36)), y_89572}; call(G.between4_3967, undefined, t219084, uint32_t(4)); }), Value(0.0), y_89572, Value(0.07)}; call(G.raise_3959, undefined, t219083, uint32_t(5)); });
(void)({ const Value t219085[] = {P14_89568, ({ const Value t219086[] = {Value((num(x_89571) * 0.6)), Value(0.0), Value((num(x_89571) * 0.36)), y_89572}; call(G.two5_3965, undefined, t219086, uint32_t(4)); }), Value(0.36)}; call(G.fold_3958, undefined, t219085, uint32_t(3)); });
(void)({ const Value t219087[] = {P14_89568, Value((num(x_89571) * 0.3)), Value((num(L3_89569) * 0.36))}; call(G.jets_3964, undefined, t219087, uint32_t(3)); });
return undefined;
}
// draw 130701
Value w15218(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89573 = c[0]; Value L3_89574 = c[1]; Value X_89575 = c[2]; 
const Value t219089 = listOf(({ const Value t219088[] = {P14_89573, L3_89574, X_89575, made(SHAPE(2086), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_3956, undefined, t219088, uint32_t(4)); })); Value x_89576 = element(t219089, 0.0); Value y_89577 = element(t219089, 1.0);
(void)({ const Value t219090[] = {P14_89573, ({ const Value t219091[] = {Value((num(x_89576) * 0.5)), Value(0.0), Value((num(x_89576) * 0.38)), y_89577}; call(G.between4_3967, undefined, t219091, uint32_t(4)); }), Value(0.0), y_89577, Value(0.06)}; call(G.raise_3959, undefined, t219090, uint32_t(5)); });
(void)({ const Value t219092[] = {P14_89573, ({ const Value t219093[] = {Value((num(x_89576) * 0.5)), Value(0.0), Value((num(x_89576) * 0.38)), y_89577}; call(G.two5_3965, undefined, t219093, uint32_t(4)); }), Value(0.34)}; call(G.fold_3958, undefined, t219092, uint32_t(3)); });
(void)({ const Value t219094 = P14_89573; ({ const Value t219095[] = {({ const Value t219096[] = {Value(((-num(x_89576)) * 0.36)), Value((num(y_89577) - 1.5)), Value((num(x_89576) * 0.36)), add(y_89577, Value(2.0)), Value(0.8)}; call(G.box8_3962, undefined, t219096, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t219094, NM(181), SITE(137028), t219095, uint32_t(3)); }); });
return undefined;
}
// warm12 131531
Value w15345(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_3993) && !equal(Value(kindOf(globalOr(NM(3258)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2426)))), TX(0)))) {
(void)(G.spare2_3993 = call(G.born_3992, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t220126 = G.spare2_3993; !truthy(t220126) ? t220126 : Value(!truthy(G.spare22_3994)); }))) {
(void)(G.spare22_3994 = call(G.born_3992, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t220125) { (void)t220125; 
(void)(G.spare22_3994 = null);
} }
return undefined;
}
// function 132029
Value w15400(const Call& c) { (void)c;   const Value x_90291 = c.fn->held_()[0]; const Value PX_90295 = c.fn->held_()[1]; const double r_90293 = num(c.fn->held_()[2]);  Value X__90297 = c[0]; Value z__90298 = c[1]; 
return add(x_90291, Value(((num(({ const Value t220777[] = {X__90297, z__90298}; call(PX_90295, undefined, t220777, uint32_t(2)); })) - num(x_90291)) * r_90293)));
}
// function 132120
Value w15418(const Call& c) { (void)c;     Value c2_90416 = c[0]; 
return Value((num(c2_90416) / 255.0));
}
// step 133169
Value w15492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90947 = c[0]; Value K_90948 = c[1]; Value st4_90949 = c[2]; 
Value w_90950 = get(A3_90947, NM(4), SITE(139459)); Value land_90951 = get(K_90948, NM(78), SITE(139460)); Value s2_90952 = get(st4_90949, NM(77), SITE(139461)); Value v_90953 = ({ const Value t222273 = get(st4_90949, NM(167), SITE(139462)); truthy(t222273) ? t222273 : Value(0.0); }); Value time_90954 = ({ const Value t222274 = get(st4_90949, NM(123), SITE(139463)); truthy(t222274) ? t222274 : Value(0.0); }); Value L3_90955 = get(K_90948, NM(171), SITE(139464)); Value here3_90956 = get(K_90948, NM(120), SITE(139465)); Value off3_90957 = ({ const Value t222275 = get(st4_90949, NM(854), SITE(139466)); truthy(t222275) ? t222275 : Value(0.0); }); Value len2_90958 = ({ const Value t222276 = get(st4_90949, NM(58), SITE(139467)); truthy(t222276) ? t222276 : Value(4.5); }); bool xmas_90959 = (less(get(K_90948, NM(333), SITE(139468)), Value(332.0), 1) && less(get(K_90948, NM(333), SITE(139469)), Value(359.0), 0)); Value dt_90960 = ({ const Value t222277[] = {Value((num(time_90954) - num(({ const Value t222278 = get(self, NM(123), SITE(139470)); !t222278.none() ? t222278 : time_90954; })))), Value(0.0), Value(0.1)}; call(G.clamp4_222, undefined, t222277, uint32_t(3)); });
(void)({ const Value t222279 = time_90954; set(self, NM(123), t222279, SITE(139471)); t222279; });
(void)({ const Value t222280 = dt_90960; set(self, NM(2413), t222280, SITE(139472)); t222280; });
Value hit2_90961 = ({ Value t222282; t222282 = ({ const Value t222284 = ({ const Value t222283 = get(land_90951, NM(586), SITE(139473)); if (t222283.none()) goto L222281; get(t222283, NM(978), SITE(139474)); }); if (t222284.none()) goto L222281; get(t222284, NM(1703), SITE(139475)); }); L222281: t222282; });
if (truthy(({ const Value t222286 = ({ const Value t222285 = hit2_90961; !truthy(t222285) ? t222285 : Value(!equal(hit2_90961, get(self, NM(858), SITE(139476)))); }); !truthy(t222286) ? t222286 : Value(!truthy(get(w_90950, NM(92), SITE(139477)))); }))) {
{
(void)({ const Value t222287 = self; const Value t222289 = get(t222287, NM(544), SITE(139478)); const Value t222290 = add(t222289, Value(({ double t222291 = (num(get(hit2_90961, NM(84), SITE(139479))) * 0.045); (t222291 * num(get(hit2_90961, NM(1307), SITE(139480)))); }))); set(t222287, NM(544), t222290, SITE(139481)); t222290; });
(void)({ const Value t222292 = self; const Value t222294 = get(t222292, NM(604), SITE(139482)); const double t222295 = (num(t222294) - (0.016 * num(get(hit2_90961, NM(1307), SITE(139483))))); set(t222292, NM(604), Value(t222295), SITE(139484)); t222295; });
}
}
(void)({ const Value t222296 = hit2_90961; set(self, NM(858), t222296, SITE(139485)); t222296; });
Value race_90962 = ({ const Value t222298 = get(w_90950, NM(92), SITE(139486)); !truthy(t222298) ? t222298 : ({ const Value t222297 = get(st4_90949, NM(92), SITE(139487)); truthy(t222297) ? t222297 : Value(object()); }); }); Value R3_90963 = ({ Value t222300; t222300 = ({ const Value t222301 = race_90962; if (t222301.none()) goto L222299; get(t222301, NM(1757), SITE(139488)); }); L222299: t222300; });
if (truthy(race_90962)) {
{
Value q2_90969 = ({ const Value t222303 = self; Value t222302 = get(t222303, NM(3307), SITE(139489)); if (!truthy(t222302)) { t222302 = made(SHAPE(2145), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t222303, NM(3307), t222302, SITE(139490)); } t222302; });
if (truthy(R3_90963)) {
(void)({ const Value t222304 = global(NM(50), SITE(139491)); ({ const Value t222305[] = {q2_90969, made(SHAPE(2146), {get(R3_90963, NM(56), SITE(139492)), get(R3_90963, NM(1021), SITE(139493)), ({ const Value t222306 = get(R3_90963, NM(535), SITE(139494)); truthy(t222306) ? t222306 : Value(0.0); }), ({ const Value t222307 = get(R3_90963, NM(167), SITE(139495)); truthy(t222307) ? t222307 : Value(0.0); }), ({ double t222315 = ({ Value t222310 = ({ Value t222308 = get(get(w_90950, NM(92), SITE(139496)), NM(77), SITE(139497)); add(t222308, get(R3_90963, NM(1755), SITE(139498))); }); (num(t222310) - (num(lengthOf(({ Value t222309 = G.ART_1315; element(t222309, get(R3_90963, NM(56), SITE(139499))); }), SITE(139500))) / 2.0)); }); add(Value(t222315), ({ const Value t222314 = ({ Value t222312; t222312 = get(({ const Value t222313 = get(R3_90963, NM(1440), SITE(139501)); if (t222313.none()) goto L222311; get(t222313, NM(221), SITE(139502)); }), NM(366), SITE(139503)); L222311: t222312; }); truthy(t222314) ? t222314 : Value(0.0); })); }), get(R3_90963, NM(1440), SITE(139504))})}; invoke(t222304, NM(427), SITE(139505), t222305, uint32_t(2)); }); });
}
if (truthy(({ const Value t222325 = get(q2_90969, NM(3304), SITE(139506)); !truthy(t222325) ? t222325 : Value(({ Value t222324 = get(q2_90969, NM(1200), SITE(139507)); !equal(t222324, ({ Value t222323 = add(({ Value t222317; t222317 = ({ const Value t222318 = R3_90963; if (t222318.none()) goto L222316; get(t222318, NM(56), SITE(139508)); }); L222316: t222317; }), TX(115)); add(t222323, ({ Value t222320; t222320 = ({ const Value t222322 = ({ const Value t222321 = R3_90963; if (t222321.none()) goto L222319; get(t222321, NM(1021), SITE(139509)); }); if (t222322.none()) goto L222319; get(t222322, NM(128), SITE(139510)); }); L222319: t222320; })); })); })); }))) {
(void)({ const Value t222326 = null; set(q2_90969, NM(3304), t222326, SITE(139511)); t222326; });
}
(void)({ const Value t222335 = ({ Value t222334 = add(({ Value t222328; t222328 = ({ const Value t222329 = R3_90963; if (t222329.none()) goto L222327; get(t222329, NM(56), SITE(139512)); }); L222327: t222328; }), TX(115)); add(t222334, ({ Value t222331; t222331 = ({ const Value t222333 = ({ const Value t222332 = R3_90963; if (t222332.none()) goto L222330; get(t222332, NM(1021), SITE(139513)); }); if (t222333.none()) goto L222330; get(t222333, NM(128), SITE(139514)); }); L222330: t222331; })); }); set(q2_90969, NM(1200), t222335, SITE(139515)); t222335; });
(void)({ const Value t222336 = made(SHAPE(2147), {(truthy(R3_90963) ? listed({q2_90969}) : Value(array())), Value(0.0), made(SHAPE(2148), {Value(0.0)}), made(SHAPE(528), {Value(false)})}); set(self, NM(830), t222336, SITE(139516)); t222336; });
}
} else {
(void)({ Value t222338; t222338 = ({ const Value t222339 = get(w_90950, NM(1390), SITE(139517)); if (t222339.none()) goto L222337; ({ const Value t222340[] = {made(SHAPE(365), {Value((less(get(get(land_90951, NM(586), SITE(139518)), NM(924), SITE(139519)), Value(0.5), 1) && less(get(get(land_90951, NM(586), SITE(139520)), NM(1392), SITE(139521)), Value(2.0), 0))), s2_90952, v_90953, time_90954, len2_90958, get(L3_90955, NM(203), SITE(139522)), here3_90956, get(K_90948, NM(333), SITE(139523)), get(get(land_90951, NM(586), SITE(139524)), NM(183), SITE(139525)), get(land_90951, NM(1334), SITE(139526))})}; invoke(t222339, NM(397), SITE(139527), t222340, uint32_t(1)); }); }); L222337: t222338; });
}
if (!truthy(race_90962)) {
(void)({ const Value t222341 = s2_90952; set(get(land_90951, NM(586), SITE(139528)), NM(77), t222341, SITE(139529)); t222341; });
}
Value T4_90964 = (truthy(race_90962) ? get(self, NM(830), SITE(139530)) : ({ const Value t222345 = ({ const Value t222342 = get(land_90951, NM(586), SITE(139531)); ({ const Value t222343[] = {made(SHAPE(2149), {get(st4_90949, NM(56), SITE(139532)), s2_90952, v_90953, time_90954, get(L3_90955, NM(203), SITE(139533)), ({ const Value t222344 = get(st4_90949, NM(586), SITE(139534)); !t222344.none() ? t222344 : Value(1.0); }), get(st4_90949, NM(422), SITE(139535)), made(SHAPE(367), {G.ART_1315}), Value(less(off3_90957, Value(0.4), 1)), get(st4_90949, NM(1288), SITE(139536)), off3_90957, made(SHAPE(368), {get(K_90948, NM(1314), SITE(139537)), get(K_90948, NM(1373), SITE(139538))}), get(st4_90949, NM(1394), SITE(139539)), len2_90958, get(st4_90949, NM(122), SITE(139540)), get(st4_90949, NM(1395), SITE(139541)), made(SHAPE(369), {get(K_90948, NM(332), SITE(139542)), Value(xmas_90959)}), Value(true), Value(900.0)})}; invoke(t222342, NM(397), SITE(139543), t222343, uint32_t(1)); }); }); set(self, NM(830), t222345, SITE(139544)); t222345; }));
if (!truthy(race_90962)) {
(void)({ const Value t222346 = get(land_90951, NM(1399), SITE(139545)); ({ const Value t222347[] = {made(SHAPE(370), {s2_90952, v_90953, get(st4_90949, NM(602), SITE(139546)), time_90954, get(st4_90949, NM(441), SITE(139547)), len2_90958, off3_90957, Value(((!!truthy(({ Value t222349; t222349 = ({ const Value t222350 = get(st4_90949, NM(441), SITE(139548)); if (t222350.none()) goto L222348; get(t222350, NM(522), SITE(139549)); }); L222348: t222349; })) && (std::fabs(num(v_90953)) < 0.3)) && less(off3_90957, Value(9.0), 1))), made(SHAPE(369), {get(K_90948, NM(332), SITE(139550)), Value(xmas_90959)})})}; invoke(t222346, NM(397), SITE(139551), t222347, uint32_t(1)); }); });
}
Value out10_90965 = get(T4_90964, NM(924), SITE(139552)); Value side7_90966 = add(Value((-num(({ const Value t222351[] = {({ const Value t222352 = w_90950; ({ const Value t222353[] = {s2_90952}; invoke(t222352, NM(116), SITE(139553), t222353, uint32_t(1)); }); }), out10_90965}; call(G.oursAt_238, undefined, t222351, uint32_t(2)); })))), off3_90957);
Value vs_90967 = (less(dt_90960, Value(0.0), 1) ? Value(((num(side7_90966) - num(get(self, NM(84), SITE(139554)))) / num(dt_90960))) : ({ const Value t222354 = get(self, NM(3308), SITE(139555)); truthy(t222354) ? t222354 : Value(0.0); }));
(void)({ const Value t222355 = side7_90966; set(self, NM(84), t222355, SITE(139556)); t222355; });
if (less(dt_90960, Value(0.0), 1)) {
{
Value va_90970 = ({ const Value t222356[] = {vs_90967, Value((-9.0)), Value(9.0)}; call(G.clamp4_222, undefined, t222356, uint32_t(3)); }); Value lat2_90971 = ({ Value t222362 = ({ const Value t222357[] = {Value(((num(va_90970) - num(({ const Value t222358 = get(self, NM(3308), SITE(139557)); truthy(t222358) ? t222358 : Value(0.0); }))) / num(dt_90960))), Value((-14.0)), Value(14.0)}; call(G.clamp4_222, undefined, t222357, uint32_t(3)); }); add(t222362, Value(({ double t222361 = (num(v_90953) * num(v_90953)); (t222361 * num(get(({ const Value t222359 = get(A3_90947, NM(1433), SITE(139558)); ({ const Value t222360[] = {s2_90952, Value(object())}; invoke(t222359, NM(53), SITE(139559), t222360, uint32_t(2)); }); }), NM(135), SITE(139560)))); }))); }); Value a2_90972 = ({ const Value t222363[] = {Value(((num(v_90953) - num(({ const Value t222364 = get(self, NM(167), SITE(139561)); !t222364.none() ? t222364 : v_90953; }))) / num(dt_90960))), Value((-14.0)), Value(14.0)}; call(G.clamp4_222, undefined, t222363, uint32_t(3)); });
(void)({ const Value t222369 = ({ Value t222368 = ({ const Value t222365 = get(self, NM(3308), SITE(139562)); truthy(t222365) ? t222365 : Value(0.0); }); add(t222368, Value(({ double t222367 = (num(va_90970) - num(({ const Value t222366 = get(self, NM(3308), SITE(139563)); truthy(t222366) ? t222366 : Value(0.0); }))); (t222367 * Jmin(1.0, (num(dt_90960) * 14.0))); }))); }); set(self, NM(3308), t222369, SITE(139564)); t222369; });
(void)({ const Value t222370 = self; const Value t222372 = get(t222370, NM(2718), SITE(139565)); const Value t222373 = add(t222372, Value(({ double t222374 = (num(a2_90972) - num(get(self, NM(2718), SITE(139566)))); (t222374 * Jmin(1.0, (num(dt_90960) * 6.0))); }))); set(t222370, NM(2718), t222373, SITE(139567)); t222373; });
(void)({ const Value t222375 = v_90953; set(self, NM(167), t222375, SITE(139568)); t222375; });
(void)({ const Value t222376 = self; const Value t222378 = get(t222376, NM(544), SITE(139569)); const Value t222379 = add(t222378, Value(({ double t222382 = ({ Value t222381 = ({ const Value t222380[] = {Value((num(lat2_90971) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_222, undefined, t222380, uint32_t(3)); }); (num(t222381) - num(get(self, NM(544), SITE(139570)))); }); (t222382 * Jmin(1.0, (num(dt_90960) * 7.0))); }))); set(t222376, NM(544), t222379, SITE(139571)); t222379; });
(void)({ const Value t222383 = self; const Value t222385 = get(t222383, NM(604), SITE(139572)); const Value t222386 = add(t222385, Value(({ double t222389 = ({ Value t222388 = ({ const Value t222387[] = {Value((num(get(self, NM(2718), SITE(139573))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_222, undefined, t222387, uint32_t(3)); }); (num(t222388) - num(get(self, NM(604), SITE(139574)))); }); (t222389 * Jmin(1.0, (num(dt_90960) * 6.0))); }))); set(t222383, NM(604), t222386, SITE(139575)); t222386; });
}
}
{
Value a2_90973 = ({ Value t222398 = ({ const Value t222390[] = {Value(std::fabs(num(v_90953))), Value(38.0), Value(88.0)}; call(G.ease_225, undefined, t222390, uint32_t(3)); }); add(t222398, Value(({ double t222397 = (0.5 * num(({ const Value t222391[] = {Value((num(({ const Value t222395 = ({ Value t222393; t222393 = ({ const Value t222394 = get(T4_90964, NM(833), SITE(139576)); if (t222394.none()) goto L222392; get(t222394, NM(1291), SITE(139577)); }); L222392: t222393; }); truthy(t222395) ? t222395 : Value(0.0); })) * 1.4))}; call(G.clamp4_222, undefined, t222391, uint32_t(1)); }))); (t222397 * num(({ const Value t222396[] = {Value(std::fabs(num(v_90953))), Value(3.0), Value(12.0)}; call(G.ease_225, undefined, t222396, uint32_t(3)); }))); }))); });
(void)({ const double t222400 = ({ double t222399 = (num(a2_90973) * 0.011); (t222399 * f15493(61.0, time_90954)); }); set(self, NM(3306), Value(t222400), SITE(139578)); t222400; });
(void)({ const double t222402 = ({ double t222401 = (num(a2_90973) * 0.0024); (t222401 * f15493(43.0, time_90954)); }); set(self, NM(3305), Value(t222402), SITE(139579)); t222402; });
}
Value me__90968 = ({ const Value t222404 = self; Value t222403 = get(t222404, NM(80), SITE(139580)); if (!truthy(t222403)) { t222403 = Value(object()); set(t222404, NM(80), t222403, SITE(139581)); } t222403; });
(void)({ double t222410 = (0.28 * num(len2_90958)); double t222411 = ({ double t222407 = (num(v_90953) * num(v_90953)); (t222407 * num(get(({ const Value t222405 = get(A3_90947, NM(1433), SITE(139582)); ({ const Value t222406[] = {s2_90952, Value(object())}; invoke(t222405, NM(53), SITE(139583), t222406, uint32_t(2)); }); }), NM(135), SITE(139584)))); }); f501(me__90968, s2_90952, side7_90966, Value(1.0), t222410, dt_90960, t222411, Value(0.0), ({ const Value t222408 = G.BIKES2_4068; ({ const Value t222409[] = {get(st4_90949, NM(56), SITE(139585))}; invoke(t222408, NM(57), SITE(139586), t222409, uint32_t(1)); }); }), undefined); });
(void)({ const Value t222412 = get(me__90968, NM(602), SITE(139587)); set(self, NM(363), t222412, SITE(139588)); t222412; });
if (truthy(({ const Value t222413 = G.BIKES2_4068; ({ const Value t222414[] = {get(st4_90949, NM(56), SITE(139589))}; invoke(t222413, NM(57), SITE(139590), t222414, uint32_t(1)); }); }))) {
(void)({ const Value t222415 = get(me__90968, NM(544), SITE(139591)); set(self, NM(544), t222415, SITE(139592)); t222415; });
}
return side7_90966;
}
// look 134082
Value w15579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91456 = c[0]; Value cock_91457 = c[1]; Value hood_91458 = c[2]; Value back5_91459 = c[3]; Value off3_91460 = c[4]; Value up6_91461 = c[5]; 
Value W8_91462 = get(st4_91456, NM(1440), SITE(140492));
if (!truthy(W8_91462)) {
return null;
}
Value e_91463 = (truthy(({ const Value t223530 = cock_91457; truthy(t223530) ? t223530 : hood_91458; })) ? listed({off3_91460, up6_91461, Value((-num(back5_91459)))}) : listed({Value(0.0), up6_91461, Value((-num(back5_91459)))})); Value q2_91464 = Value(object());
Value J4_91465 = ({ const Value t223531 = W8_91462; ({ const Value t223532[] = {(truthy(cock_91457) ? TX(13440) : (truthy(hood_91458) ? TX(2395) : TX(311))), e_91463, q2_91464}; invoke(t223531, NM(91), SITE(140493), t223532, uint32_t(3)); }); });
if (!truthy(J4_91465)) {
return null;
}
if (truthy(({ const Value t223533 = cock_91457; !truthy(t223533) ? t223533 : Value(equal(get(get(W8_91462, NM(128), SITE(140494)), NM(56), SITE(140495)), TX(1226))); }))) {
(void)(J4_91465 = ({ const Value t223534 = W8_91462; ({ const Value t223535[] = {J4_91465, e_91463, Value(({ Value t223536 = get(get(W8_91462, NM(509), SITE(140496)), NM(222), SITE(140497)); (num(t223536) - num(get(get(W8_91462, NM(128), SITE(140498)), NM(555), SITE(140499)))); }))}; invoke(t223534, NM(3319), SITE(140500), t223535, uint32_t(3)); }); }));
}
Value a2_91466 = get(({ const Value t223537 = get(self, NM(1433), SITE(140501)); ({ const Value t223538[] = {get(st4_91456, NM(77), SITE(140502)), Value(object())}; invoke(t223537, NM(53), SITE(140503), t223538, uint32_t(2)); }); }), NM(95), SITE(140504)); double c2_91467 = std::cos(num(a2_91466)); double s2_91468 = std::sin(num(a2_91466)); Value E2_91469 = get(self, NM(805), SITE(140505));
(void)({ const Value t223539 = E2_91469; const Value t223540 = Value(0.0); const Value t223541 = element(t223539, t223540); const Value t223542 = add(t223541, Value(({ double t223543 = (c2_91467 * num(get(J4_91465, NM(126), SITE(140506)))); (t223543 + (s2_91468 * num(get(J4_91465, NM(181), SITE(140507))))); }))); put(t223539, t223540, t223542); t223542; });
(void)({ const Value t223544 = E2_91469; const Value t223545 = Value(1.0); const Value t223546 = element(t223544, t223545); const Value t223547 = add(t223546, get(J4_91465, NM(853), SITE(140508))); put(t223544, t223545, t223547); t223547; });
(void)({ const Value t223548 = E2_91469; const Value t223549 = Value(2.0); const Value t223550 = element(t223548, t223549); const Value t223551 = add(t223550, Value(({ double t223552 = (s2_91468 * num(get(J4_91465, NM(126), SITE(140509)))); (t223552 - (c2_91467 * num(get(J4_91465, NM(181), SITE(140510))))); }))); put(t223548, t223549, t223551); t223551; });
return J4_91465;
}
// function 134972
Value w15676(const Call& c) { (void)c;     const Value t225233 = listOf(c[0]); Value b_92050 = element(t225233, 0.0); Value h4_92051 = element(t225233, 1.0); Value i_92052 = c[1]; 
return listed({b_92050, h4_92051, Value(false), i_92052});
}
// function 135836
Value w15749(const Call& c) { (void)c;   const Value u_92340 = c.fn->held_()[0]; const Value v_92341 = c.fn->held_()[1];  const Value t226468 = listOf(c[0]); Value a2_92342 = element(t226468, 0.0); Value b_92343 = element(t226468, 1.0); 
return listed({add(u_92340, a2_92342), add(v_92341, b_92343)});
}
// door 136194
Value w15771(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92411 = c[0]; 
(void)({ const Value t226882 = D9_92411; ({ const Value t226883[] = {TX(13645), Value(0.9), TX(1423), Value(0.95)}; invoke(t226882, NM(183), SITE(142836), t226883, uint32_t(4)); }); });
(void)({ const Value t226884 = D9_92411; ({ const Value t226885[] = {TX(13646), Value(0.3), TX(1424), Value(0.7)}; invoke(t226884, NM(183), SITE(142837), t226885, uint32_t(4)); }); });
(void)({ const Value t226886 = D9_92411; ({ const Value t226887[] = {TX(13647), Value(0.8), TX(1423), Value(0.9)}; invoke(t226886, NM(183), SITE(142838), t226887, uint32_t(4)); }); });
(void)({ const Value t226888 = D9_92411; ({ const Value t226889[] = {TX(13648), Value(0.3), TX(1424), Value(0.7)}; invoke(t226888, NM(183), SITE(142839), t226889, uint32_t(4)); }); });
(void)({ const Value t226890 = D9_92411; ({ const Value t226891[] = {({ const Value t226892 = D9_92411; ({ const Value t226893[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t226892, NM(15), SITE(142840), t226893, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t226890, NM(181), SITE(142841), t226891, uint32_t(4)); }); });
(void)({ const Value t226894 = D9_92411; ({ const Value t226895[] = {TX(13649), Value(1.4), TX(1423), Value(1.0), Value(3.0)}; invoke(t226894, NM(183), SITE(142842), t226895, uint32_t(5)); }); });
(void)({ const Value t226896 = D9_92411; ({ const Value t226897[] = {TX(13650), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t226896, NM(183), SITE(142843), t226897, uint32_t(5)); }); });
(void)({ const Value t226898[] = {D9_92411, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(1423)}; call(G.crank4_4144, undefined, t226898, uint32_t(6)); });
(void)({ const Value t226899 = D9_92411; ({ const Value t226900[] = {TX(13651), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t226899, NM(181), SITE(142844), t226900, uint32_t(4)); }); });
(void)({ const Value t226901 = D9_92411; ({ const Value t226902[] = {TX(13652), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t226901, NM(183), SITE(142845), t226902, uint32_t(5)); }); });
return undefined;
}
// door 136217
Value w15772(const Call& c) { (void)c;     Value D9_92412 = c[0]; 
(void)({ const Value t226903 = D9_92412; ({ const Value t226904[] = {TX(13653), Value(0.4), TX(1424), Value(0.6)}; invoke(t226903, NM(183), SITE(142846), t226904, uint32_t(4)); }); });
Value I2_92413 = TX(13654);
(void)({ const Value t226905 = D9_92412; ({ const Value t226906[] = {I2_92413, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t226905, NM(181), SITE(142847), t226906, uint32_t(2)); }); });
(void)({ const Value t226907 = D9_92412; ({ const Value t226908[] = {I2_92413, listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(1.0), TX(1575), Value(0.05)})})}; invoke(t226907, NM(236), SITE(142848), t226908, uint32_t(2)); }); });
(void)({ const Value t226909 = D9_92412; ({ const Value t226910[] = {I2_92413, Value(0.4), TX(1424), Value(0.7)}; invoke(t226909, NM(47), SITE(142849), t226910, uint32_t(4)); }); });
(void)({ const Value t226911 = D9_92412; ({ const Value t226912[] = {({ const Value t226913 = D9_92412; ({ const Value t226914[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t226913, NM(82), SITE(142850), t226914, uint32_t(5)); }); }), TX(1424)}; invoke(t226911, NM(181), SITE(142851), t226912, uint32_t(2)); }); });
(void)({ const Value t226915 = D9_92412; ({ const Value t226916[] = {({ const Value t226917 = D9_92412; ({ const Value t226918[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t226917, NM(82), SITE(142852), t226918, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t226915, NM(181), SITE(142853), t226916, uint32_t(4)); }); });
(void)({ const Value t226919 = D9_92412; ({ const Value t226920[] = {TX(13655), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t226919, NM(181), SITE(142854), t226920, uint32_t(4)); }); });
Value W8_92414 = TX(13656);
(void)({ const Value t226921 = D9_92412; ({ const Value t226922[] = {W8_92414, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t226921, NM(181), SITE(142855), t226922, uint32_t(4)); }); });
for (Walk t226923(listed({Value(18.0), Value(24.0), Value(30.0)})); t226923.next();) { Value x_92415 = t226923.now();
(void)({ const Value t226924 = D9_92412; ({ const Value t226925[] = {({ const Value t226926 = D9_92412; ({ const Value t226927[] = {Value((num(x_92415) - 2.0)), Value(24.7), add(x_92415, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t226926, NM(82), SITE(142856), t226927, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t226924, NM(181), SITE(142857), t226925, uint32_t(4)); }); });
}
(void)({ const Value t226928 = D9_92412; ({ const Value t226929[] = {({ const Value t226930 = D9_92412; ({ const Value t226931[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t226930, NM(15), SITE(142858), t226931, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t226928, NM(181), SITE(142859), t226929, uint32_t(2)); }); });
(void)({ const Value t226932 = D9_92412; ({ const Value t226933[] = {({ const Value t226934 = D9_92412; ({ const Value t226935[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t226934, NM(15), SITE(142860), t226935, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.4)}; invoke(t226932, NM(47), SITE(142861), t226933, uint32_t(4)); }); });
{ double k_92416 = (-3.0);
for (; (k_92416 < 4.0); (k_92416 = (k_92416 + 1.0))) {
(void)({ const Value t226937 = D9_92412; ({ const Value t226938[] = {listed({listed({Value(4.0), Value((39.0 + (k_92416 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_92416 * 1.5)))})}), Value(0.3), TX(2532), Value(0.3)}; invoke(t226937, NM(183), SITE(142862), t226938, uint32_t(4)); }); });
} }
return undefined;
}
// lensOf 137171
Value w15860(const Call& c) { Globals& G = *now_; (void)c;     Value i_92799 = c[0]; 
return ({ Value t228192; t228192 = ({ const Value t228193 = element(G.BIKES3_4187, i_92799); if (t228193.none()) goto L228191; get(t228193, NM(635), SITE(143859)); }); L228191: t228192; });
}
// m3 137590
Value f15882(Value s2_92930) { 
return (truthy(s2_92930) ? ({ const Value t228388 = ({ const Value t228386 = s2_92930; ({ const Value t228387[] = {TX(197)}; invoke(t228386, NM(20), SITE(144029), t228387, uint32_t(1)); }); }); ({ const Value t228389[] = {Value(function(w15883, "", 1, {}, 2))}; invoke(t228388, NM(16), SITE(144030), t228389, uint32_t(1)); }); }) : null);
}
// smooth2 137623
Value w15896(const Call& c) { (void)c;     Value T4_92951 = c[0]; Value i_92952 = c[1]; Value f3_92953 = c[2]; 
double n3_92954 = (num(lengthOf(T4_92951, SITE(144041))) - 1.0); Value b_92955 = element(T4_92951, i_92952); Value c2_92956 = element(T4_92951, Jmin(n3_92954, num(add(i_92952, Value(1.0))))); Value a2_92957 = (truthy(i_92952) ? element(T4_92951, (num(i_92952) - 1.0)) : b_92955); Value d_92958 = element(T4_92951, Jmin(n3_92954, num(add(i_92952, Value(2.0)))));
return add(b_92955, Value(({ double t228431 = (0.5 * num(f3_92953)); (t228431 * ({ double t228430 = (num(c2_92956) - num(a2_92957)); (t228430 + (num(f3_92953) * ({ double t228429 = (({ double t228428 = ({ double t228427 = (2.0 * num(a2_92957)); (t228427 - (5.0 * num(b_92955))); }); (t228428 + (4.0 * num(c2_92956))); }) - num(d_92958)); (t228429 + (num(f3_92953) * (num(add(Value((3.0 * (num(b_92955) - num(c2_92956)))), d_92958)) - num(a2_92957)))); }))); })); })));
}
// scaleOf 140951
Value w16117(const Call& c) { Globals& G = *now_; (void)c;     Value box10_94494 = c[0]; 
return Value((({ double t232932 = (num(get(box10_94494, NM(4), SITE(147750))) * 1.08); Jmin(t232932, ({ Value t232931 = get(box10_94494, NM(182), SITE(147751)); (num(t232931) * (1.35 - ({ double t232930 = (1.35 - (0.86 * (truthy(({ const Value t232927[] = {box10_94494}; call(G.upright2_4156, undefined, t232927, uint32_t(1)); })) ? 1.0 : G.ZOOM_4300))); (t232930 * num(({ const Value t232928[] = {Value(((({ Value t232929 = get(box10_94494, NM(4), SITE(147752)); (num(t232929) / num(get(box10_94494, NM(182), SITE(147753)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp20_4297, undefined, t232928, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// function 141294
Value w16169(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_94645 = c.fn->held_()[0];  Value o_94655 = c[0]; 
Value h4_94656 = get(ve_94645, NM(120), SITE(148338));
if (truthy(h4_94656)) {
{
for (Keys t233435(h4_94656); t233435.next();) { Value k_94657 = t233435.now();
if (!truthy(({ const Value t233436 = G.PLACE2_4309; ({ const Value t233437[] = {k_94657}; invoke(t233436, NM(57), SITE(148339), t233437, uint32_t(1)); }); }))) {
(void)({ const Value t233438 = element(h4_94656, k_94657); put(o_94655, k_94657, t233438); t233438; });
}
}
}
}
return o_94655;
}
// function 141918
Value w16211(const Call& c) { (void)c;     Value h4_94926 = c[0]; 
return element(h4_94926, 0.0);
}
// function 141921
Value w16213(const Call& c) { (void)c;   const Value c2_94927 = c.fn->held_()[0];  Value h4_94928 = c[0]; 
return ({ const Value t234408 = h4_94928; const Value t234409 = element(t234408, Value(1.0)); ({ const Value t234410[] = {c2_94927}; call(t234409, t234408, t234410, uint32_t(1)); }); });
}
// own6 142035
Value w16243(const Call& c) { Globals& G = *now_; (void)c;     Value i_94970 = c[0]; 
Value v_94971 = element(call(G.all5_4343, undefined, nullptr, uint32_t(0)), i_94970);
return (equal(Value(kindOf(v_94971)), TX(100)) ? ({ const Value t234563[] = {v_94971}; call(G.clean2_4344, undefined, t234563, uint32_t(1)); }) : TX(2));
}
// function 143338
Value w16362(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_95315 = c[0]; 
return Value(((num(get(self, NM(122), SITE(150817))) - num(t_95315)) < 60.0));
}
// cue 143356
Value w16371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95339 = c[0]; Value pri_95340 = c[1]; Value late3_95341 = c[2]; Value q2_95342 = c[3]; Value t236065 = c[4]; if (t236065.undef()) t236065 = Value(object()); const Value t236066 = t236065; needObject(t236066); Value t236067 = get(t236066, NM(337), SITE(150865)); if (t236067.undef()) t236067 = Value(0.3); Value far7_95343 = t236067; Value t236068 = get(t236066, NM(741), SITE(150866)); if (t236068.undef()) t236068 = null; Value pan3_95344 = t236068; Value t236069 = get(t236066, NM(250), SITE(150867)); if (t236069.undef()) t236069 = Value(0.0); Value dim12_95345 = t236069; Value t236070 = get(t236066, NM(3597), SITE(150868)); if (t236070.undef()) t236070 = Value(false); Value inHush_95346 = t236070; Value t236071 = get(t236066, NM(2469), SITE(150869)); if (t236071.undef()) t236071 = Value(false); Value layer_95347 = t236071; 
Value many4_95348 = element(({ Value t236072 = G.KIND12_4375; element(t236072, get(c2_95339, NM(2093), SITE(150870))); }), 3.0); Value p_95349 = made(SHAPE(2279), {c2_95339, pri_95340, add(get(self, NM(122), SITE(150871)), late3_95341), q2_95342, far7_95343, ({ const Value t236075 = pan3_95344; !t236075.none() ? t236075 : Value(({ double t236074 = ((num(({ const Value t236073 = self; invoke(t236073, NM(1269), SITE(150872), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t236074 * (truthy(many4_95348) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t236077 = ((num(({ const Value t236076 = self; invoke(t236076, NM(1269), SITE(150873), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t236077 * (truthy(many4_95348) ? 0.03 : 0.05)); }))), Value(({ Value t236082 = ({ Value t236081 = add(element(({ Value t236078 = G.KIND12_4375; element(t236078, get(c2_95339, NM(2093), SITE(150874))); }), 0.0), dim12_95345); add(t236081, Value((truthy(many4_95348) ? ({ double t236079 = ((-7.0) + (7.0 * num(q2_95342))); (t236079 + ((num(get(self, NM(3579), SITE(150875))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t236080 = self; invoke(t236080, NM(1269), SITE(150876), nullptr, uint32_t(0)); })))))); }); (num(t236082) - (num(far7_95343) * 5.0)); })), inHush_95346, layer_95347, Value((truthy(many4_95348) ? ({ double t236084 = (3.5 + (10.0 * num(q2_95342))); (t236084 + (2.0 * num(({ const Value t236083 = self; invoke(t236083, NM(1269), SITE(150877), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t236091 = get(self, NM(458), SITE(150882)); Value t236092 = get(c2_95339, NM(2093), SITE(150883)); ({ const Value t236090 = ({ Value t236089 = ({ Value t236086 = get(p_95349, NM(53), SITE(150878)); add(t236086, element(({ Value t236085 = G.KIND12_4375; element(t236085, get(c2_95339, NM(2093), SITE(150879))); }), 1.0)); }); add(t236089, Value((truthy(many4_95348) ? 0.0 : ({ double t236088 = (6.0 * num(({ const Value t236087 = self; invoke(t236087, NM(1269), SITE(150880), nullptr, uint32_t(0)); }))); (t236088 / num(add(Value(0.3), get(self, NM(3578), SITE(150881))))); })))); }); put(t236091, t236092, t236090); t236090; }); });
(void)({ const Value t236093 = get(self, NM(445), SITE(150884)); ({ const Value t236094[] = {p_95349}; invoke(t236093, NM(2), SITE(150885), t236094, uint32_t(1)); }); });
(void)({ const Value t236095 = self; ({ const Value t236096[] = {get(c2_95339, NM(49), SITE(150886))}; invoke(t236095, NM(1208), SITE(150887), t236096, uint32_t(1)); }); });
return undefined;
}
// function 143376
Value w16377(const Call& c) { (void)c;   const Value out10_95352 = c.fn->held_()[0];  Value v3_95364 = c[0]; 
return Value(!truthy(({ const Value t236178 = out10_95352; ({ const Value t236179[] = {Value(function(w16378, "", 1, {v3_95364}, 2))}; invoke(t236178, NM(55), SITE(151012), t236179, uint32_t(1)); }); })));
}
// up3 143712
Value w16417(const Call& c) { Globals& G = *now_; (void)c;     Value x_95489 = c[0]; Value a2_95490 = c[1]; Value b_95491 = c[2]; 
Value t_95492 = ({ const Value t236646[] = {Value(({ double t236647 = (num(x_95489) - num(a2_95490)); (t236647 / (num(b_95491) - num(a2_95490))); }))}; call(G.lim3_4388, undefined, t236646, uint32_t(1)); });
return Value(({ double t236648 = (num(t_95492) * num(t_95492)); (t236648 * (3.0 - (2.0 * num(t_95492)))); }));
}
// function 143770
Value w16467(const Call& c) { Globals& G = *now_; (void)c;     Value e_95548 = c[0]; 
return Value((({ Value t237041 = ({ const Value t237038[] = {e_95548, TX(1909), TX(1908), TX(810)}; call(G.at12_4391, undefined, t237038, uint32_t(4)); }); (num(t237041) * num(({ const Value t237039 = e_95548; ({ const Value t237040[] = {Value(0.0), Value(5.0)}; invoke(t237039, NM(377), SITE(151683), t237040, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143831
Value w16523(const Call& c) { (void)c;     Value e_95604 = c[0]; 
return Value((({ Value t237396 = ({ const Value t237392 = e_95604; ({ const Value t237393[] = {TX(52), TX(182), TX(3334)}; invoke(t237392, NM(53), SITE(151854), t237393, uint32_t(3)); }); }); (num(t237396) * num(({ const Value t237394 = e_95604; ({ const Value t237395[] = {Value((-1.0)), Value(4.0)}; invoke(t237394, NM(377), SITE(151855), t237395, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143927
Value w16614(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95694 = c.fn->held_()[0]; const Value b_95695 = c.fn->held_()[1]; const Value t_95696 = c.fn->held_()[2];  Value e_95697 = c[0]; 
return Value(({ double t238076 = ({ Value t238074 = ({ const Value t238072[] = {e_95697, a2_95694, b_95695, Value(0.4)}; call(G.hours_4392, undefined, t238072, uint32_t(4)); }); (num(t238074) * num(({ const Value t238073[] = {get(e_95697, NM(104), SITE(152166)), t_95696, add(t_95696, Value(5.0))}; call(G.up3_4389, undefined, t238073, uint32_t(3)); }))); }); (t238076 * (1.0 - num(({ const Value t238075[] = {Value((num(get(e_95697, NM(103), SITE(152167))) * 4.0))}; call(G.lim3_4388, undefined, t238075, uint32_t(1)); })))); }));
}
// function 144099
Value w16723(const Call& c) { (void)c;     Value e_95812 = c[0]; 
return Value(({ double t238679 = ({ Value t238678 = ({ const Value t238674 = e_95812; ({ const Value t238675[] = {TX(8154), TX(182), TX(52), TX(3334), TX(57)}; invoke(t238674, NM(53), SITE(152479), t238675, uint32_t(5)); }); }); (num(t238678) * num(({ const Value t238676 = e_95812; ({ const Value t238677[] = {Value((-3.0)), Value(1.0)}; invoke(t238676, NM(377), SITE(152480), t238677, uint32_t(2)); }); }))); }); (t238679 * (truthy(get(e_95812, NM(3092), SITE(152481))) ? 0.5 : 1.4)); }));
}
// function 144148
Value w16777(const Call& c) { (void)c;     Value e_95866 = c[0]; 
return Value((({ Value t239067 = ({ Value t239064 = ({ double t239063 = (0.35 * num(get(e_95866, NM(263), SITE(152691)))); add(Value(t239063), get(e_95866, NM(3664), SITE(152692))); }); add(t239064, get(e_95866, NM(326), SITE(152693))); }); (num(t239067) * num(({ const Value t239065 = e_95866; ({ const Value t239066[] = {TX(3334), TX(182), TX(8154), TX(57), TX(52)}; invoke(t239065, NM(53), SITE(152694), t239066, uint32_t(5)); }); }))); }) * 0.9));
}
// murmur 144483
Value w16833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_96023 = c[0]; 
Value t_96024 = get(self, NM(122), SITE(153341)); Value e_96025 = get(self, NM(216), SITE(153342));
if (truthy(({ const Value t239786 = ({ const Value t239785 = ({ const bool t239784 = (less(t_96024, get(self, NM(857), SITE(153343)), 0) || less(kmh_96023, Value(40.0), 1)); t239784 ? Value(t239784) : get(e_96025, NM(453), SITE(153344)); }); truthy(t239785) ? t239785 : Value(less(get(self, NM(2818), SITE(153345)), t_96024, 1)); }); truthy(t239786) ? t239786 : Value(less(get(e_96025, NM(103), SITE(153346)), Value(0.35), 1)); }))) {
return undefined;
}
Value W8_96026 = Value(array());
double sum5_96027 = 0.0;
for (Keys t239787(G.VOX_4417); t239787.next();) { Value v2_96039 = t239787.now();
{
Value m4_96040 = element(element(G.VOX_4417, v2_96039), 7.0);
if (truthy(({ const Value t239791 = ({ const Value t239789 = ({ const Value t239788 = get(m4_96040, NM(1431), SITE(153347)); truthy(t239788) ? t239788 : get(m4_96040, NM(3685), SITE(153348)); }); truthy(t239789) ? t239789 : get(m4_96040, NM(3449), SITE(153349)); }); truthy(t239791) ? t239791 : Value(!truthy(({ const Value t239790 = get(m4_96040, NM(3687), SITE(153350)); truthy(t239790) ? t239790 : get(m4_96040, NM(909), SITE(153351)); }))); }))) {
continue;
}
double w_96041 = ({ double t239794 = std::sqrt(num(({ const Value t239792 = self; ({ const Value t239793[] = {v2_96039}; invoke(t239792, NM(1889), SITE(153352), t239793, uint32_t(1)); }); }))); (t239794 * (truthy(get(m4_96040, NM(909), SITE(153353))) ? 0.5 : 1.0)); });
if ((w_96041 > 0.1)) {
{
(void)({ const Value t239795 = W8_96026; ({ const Value t239796[] = {listed({v2_96039, Value(w_96041)})}; invoke(t239795, NM(2), SITE(153354), t239796, uint32_t(1)); }); });
(void)(sum5_96027 = (sum5_96027 + w_96041));
}
}
}
}
(void)({ const Value t239802 = add(t_96024, Value(({ double t239801 = ({ double t239799 = (({ double t239798 = (1.2 + (6.5 * Jpow(num(({ const Value t239797 = self; invoke(t239797, NM(1269), SITE(153355), nullptr, uint32_t(0)); })), 1.5))); (t239798 * (less(get(e_96025, NM(326), SITE(153356)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t239799 * (1.0 + (2.5 * num(get(e_96025, NM(540), SITE(153357)))))); }); (t239801 / num(({ const Value t239800[] = {Value((sum5_96027 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_4410, undefined, t239800, uint32_t(3)); }))); }))); set(self, NM(857), t239802, SITE(153358)); t239802; });
if (!truthy(lengthOf(W8_96026, SITE(153359)))) {
return undefined;
}
double q2_96028 = ({ Value t239804 = ({ const Value t239803 = self; invoke(t239803, NM(1269), SITE(153360), nullptr, uint32_t(0)); }); (num(t239804) * sum5_96027); }); Value v_96029 = element(element(W8_96026, 0.0), 0.0);
for (Walk t239805(W8_96026); t239805.next();) { const Value t239806 = listOf(t239805.now()); Value n3_96042 = element(t239806, 0.0); Value w_96043 = element(t239806, 1.0);
if (((q2_96028 = (q2_96028 - num(w_96043))) <= 0.0)) {
{
(void)(v_96029 = n3_96042);
break;
}
}
}
Value V3_96030 = ({ Value t239807 = G.VOX_4417; element(t239807, v_96029); }); Value m3_96031 = element(V3_96030, 7.0); Value old3_96032 = Value(function(w16834, "old3", 1, {t_96024, self}, 2)); Value L3_96033 = ({ const Value t239810 = ({ const Value t239808 = self; ({ const Value t239809[] = {v_96029}; invoke(t239808, NM(2808), SITE(153361), t239809, uint32_t(1)); }); }); ({ const Value t239811[] = {Value(function(w16835, "", 1, {old3_96032}, 2))}; invoke(t239810, NM(52), SITE(153362), t239811, uint32_t(1)); }); });
if (({ Value t239812 = lengthOf(L3_96033, SITE(153363)); less(t239812, Value((truthy(get(m3_96031, NM(1545), SITE(153364))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_96034 = element(L3_96033, double(i32(({ Value t239814 = ({ const Value t239813 = self; invoke(t239813, NM(1269), SITE(153365), nullptr, uint32_t(0)); }); (num(t239814) * num(lengthOf(L3_96033, SITE(153366)))); })) | i32(0.0))); double want_96035 = (13.0 + (13.0 * Jpow(num(({ const Value t239815 = self; invoke(t239815, NM(1269), SITE(153367), nullptr, uint32_t(0)); })), 1.4))); double z_96036 = ({ double t239818 = (truthy(get(m3_96031, NM(909), SITE(153368))) ? 3000.0 : 1300.0); Jmin(t239818, ({ Value t239817 = element(element(V3_96030, 2.0), 1.0); (num(t239817) * (1.1 + (1.6 * num(({ const Value t239816 = self; invoke(t239816, NM(1269), SITE(153369), nullptr, uint32_t(0)); }))))); })); }); Value x_96037 = ({ Value t239820 = get(self, NM(1755), SITE(153370)); add(t239820, Value((z_96036 * ((2.4 * num(({ const Value t239819 = self; invoke(t239819, NM(1269), SITE(153371), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_96038 = Jmin(want_96035, num(({ const Value t239821 = self; ({ const Value t239822[] = {element(V3_96030, 1.0), x_96037, Value(z_96036), ({ const Value t239823 = get(m3_96031, NM(182), SITE(153372)); truthy(t239823) ? t239823 : Value(0.0); })}; invoke(t239821, NM(3691), SITE(153373), t239822, uint32_t(4)); }); })));
if ((spl_96038 < 11.0)) {
return undefined;
}
(void)({ const Value t239824 = get(self, NM(2876), SITE(153374)); ({ const Value t239825[] = {k_96034, t_96024}; invoke(t239824, NM(179), SITE(153375), t239825, uint32_t(2)); }); });
(void)({ const Value t239826 = get(self, NM(112), SITE(153376)); ({ const Value t239827[] = {made(SHAPE(2293), {k_96034, add(v_96029, TX(1395)), x_96037, Value(z_96036), ({ const Value t239828 = get(m3_96031, NM(182), SITE(153377)); truthy(t239828) ? t239828 : Value(0.0); }), Value(0.0), Value(spl_96038), Value((0.95 + (0.1 * num(({ const Value t239829 = self; invoke(t239829, NM(1269), SITE(153378), nullptr, uint32_t(0)); }))))), null})}; invoke(t239826, NM(890), SITE(153379), t239827, uint32_t(1)); }); });
(void)({ Value t239831; t239831 = ({ const Value t239832 = self; const Value t239833 = get(t239832, NM(1913), SITE(153380)); if (t239833.none()) goto L239830; ({ const Value t239834[] = {made(SHAPE(2294), {t_96024, k_96034, v_96029, Value(spl_96038), Value((num(x_96037) - num(get(self, NM(1755), SITE(153381))))), Value(z_96036), ({ const Value t239835 = get(self, NM(112), SITE(153382)); ({ const Value t239836[] = {k_96034}; invoke(t239835, NM(151), SITE(153383), t239836, uint32_t(1)); }); }), kmh_96023, Value(1.0)})}; call(t239833, t239832, t239834, uint32_t(1)); }); }); L239830: t239831; });
return undefined;
}
// db2 144790
Value w16869(const Call& c) { (void)c;     Value x_96204 = c[0]; 
return Value(Jpow(10.0, (num(x_96204) / 20.0)));
}
// make6 145810
Value f16975(double sec7_96636, Value f3_96637, Value c2_96615) { 
double n3_96638 = double(i32((num(get(c2_96615, NM(3745), SITE(155380))) * sec7_96636)) | i32(0.0)); double h4_96639 = double(i32((num(get(c2_96615, NM(3745), SITE(155381))) * 0.4)) | i32(0.0)); Value b_96640 = ({ const Value t241927 = c2_96615; ({ const Value t241928[] = {Value(2.0), Value(n3_96638), get(c2_96615, NM(3745), SITE(155382))}; invoke(t241927, NM(3746), SITE(155383), t241928, uint32_t(3)); }); });
{ double ch2_96642 = 0.0;
for (; (ch2_96642 < 2.0); (ch2_96642 = (ch2_96642 + 1.0))) {
{
Value x_96643 = ({ const Value t241930 = b_96640; ({ const Value t241931[] = {Value(ch2_96642)}; invoke(t241930, NM(3747), SITE(155384), t241931, uint32_t(1)); }); });
(void)({ const Value t241932[] = {x_96643, Value(n3_96638)}; call(f3_96637, undefined, t241932, uint32_t(2)); });
{ double i_96644 = 0.0;
for (; (i_96644 < h4_96639); (i_96644 = (i_96644 + 1.0))) {
{
double w_96645 = (i_96644 / h4_96639);
(void)({ double t241936 = i_96644; ({ const double t241935 = ({ double t241934 = (num(element(x_96643, i_96644)) * std::sqrt(w_96645)); (t241934 + (num(element(x_96643, ((n3_96638 - h4_96639) + i_96644))) * std::sqrt((1.0 - w_96645)))); }); put(x_96643, Value(t241936), Value(t241935)); t241935; }); });
}
} }
}
} }
Value s2_96641 = ({ const Value t241937 = c2_96615; invoke(t241937, NM(3648), SITE(155385), nullptr, uint32_t(0)); });
(void)({ const Value t241938 = b_96640; set(s2_96641, NM(1662), t241938, SITE(155386)); t241938; });
(void)({ const bool t241939 = true; set(s2_96641, NM(937), Value(t241939), SITE(155387)); t241939; });
(void)({ const double t241940 = (sec7_96636 - 0.4); set(s2_96641, NM(3658), Value(t241940), SITE(155388)); t241940; });
(void)({ const Value t241941 = s2_96641; invoke(t241941, NM(932), SITE(155389), nullptr, uint32_t(0)); });
return s2_96641;
}
// filter 145827
Value f16976(Value type_96646, double f3_96647, Value c2_96615) { 
Value q2_96648 = ({ const Value t241942 = c2_96615; invoke(t241942, NM(3644), SITE(155390), nullptr, uint32_t(0)); });
(void)({ const Value t241943 = type_96646; set(q2_96648, NM(89), t241943, SITE(155391)); t241943; });
(void)({ const double t241944 = f3_96647; set(get(q2_96648, NM(3645), SITE(155392)), NM(495), Value(t241944), SITE(155393)); t241944; });
(void)({ const double t241945 = (-6.0); set(get(q2_96648, NM(1154), SITE(155394)), NM(495), Value(t241945), SITE(155395)); t241945; });
return q2_96648;
}
// dim11 147780
Value w17196(const Call& c) { (void)c;     Value c2_97550 = c[0]; Value f3_97551 = c[1]; 
return listed({Value((num(element(c2_97550, 0.0)) * num(f3_97551))), Value((num(element(c2_97550, 1.0)) * num(f3_97551))), Value((num(element(c2_97550, 2.0)) * num(f3_97551)))});
}
// front 148645
Value w17315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_98214 = c[0]; Value Y_98215 = c[1]; Value k_98216 = c[2]; Value len2_98217 = c[3]; Value t246240 = c[4]; if (t246240.undef()) t246240 = Value(0.0); Value lamps3_98218 = t246240; 
Value K_98219 = get(self, NM(988), SITE(159007));
if (!truthy(K_98219)) {
return undefined;
}
(void)({ const Value t246241 = self; invoke(t246241, NM(314), SITE(159008), nullptr, uint32_t(0)); });
(void)({ const Value t246242 = get(self, NM(322), SITE(159009)); ({ const Value t246243[] = {K_98219, made(SHAPE(2396), {X_98214, Y_98215, k_98216, len2_98217, lamps3_98218, Value(array()), Value(function(w17316, "laneZ", 0, {}, 2))})}; invoke(t246242, NM(359), SITE(159010), t246243, uint32_t(2)); }); });
return undefined;
}
// constructor 149201
Value w17355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246922 = Value(object()); set(self, NM(2039), t246922, SITE(159720)); t246922; });
(void)({ const double t246923 = 0.0; set(self, NM(2217), Value(t246923), SITE(159721)); t246923; });
(void)({ const bool t246924 = false; set(self, NM(293), Value(t246924), SITE(159722)); t246924; });
(void)({ const double t246925 = 0.0; set(self, NM(115), Value(t246925), SITE(159723)); t246925; });
(void)({ const double t246927 = ({ const double t246926 = 0.0; set(self, NM(3795), Value(t246926), SITE(159724)); t246926; }); set(self, NM(639), Value(t246927), SITE(159725)); t246927; });
return self;
}
// constructor 149297
Value w17364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98463 = c[0]; Value app_98464 = c[1]; 
(void)({ const Value t247015 = self; ({ const Value t247016[] = {el2_98463}; invoke(t247015, NM(3459), SITE(159802), t247016, uint32_t(1)); }); });
(void)({ const Value t247018 = ({ const Value t247017[] = {el2_98463}; construct(G.Surface_48, t247017, uint32_t(1)); }); set(self, NM(77), t247018, SITE(159803)); t247018; });
(void)({ Value t247021 = get(self, NM(77), SITE(159804)); ({ const Value t247020 = ({ const Value t247019[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t247019, uint32_t(3)); }); set(t247021, NM(480), t247020, SITE(159805)); t247020; }); });
(void)({ const Value t247022 = app_98464; set(self, NM(3526), t247022, SITE(159806)); t247022; });
(void)({ const Value t247025 = ({ const Value t247023 = get(app_98464, NM(1519), SITE(159807)); ({ const Value t247024[] = {TX(14218), Value(object())}; invoke(t247023, NM(176), SITE(159808), t247024, uint32_t(2)); }); }); set(self, NM(1379), t247025, SITE(159809)); t247025; });
{
Value o_98465 = ({ Obj* t247026 = object(1); copyInto(t247026, ({ const Value t247027 = get(app_98464, NM(1519), SITE(159810)); ({ const Value t247028[] = {TX(14219), Value(object())}; invoke(t247027, NM(176), SITE(159811), t247028, uint32_t(2)); }); })); Value{t247026}; });
if ((({ Value t247029 = get(o_98465, NM(167), SITE(159812)); equal(t247029, ({ 0.0; undefined; })); }) && ({ Value t247030 = get(o_98465, NM(102), SITE(159813)); !equal(t247030, ({ 0.0; undefined; })); }))) {
(void)({ const Value t247033 = ({ const Value t247032 = ({ Value t247031 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t247031, get(o_98465, NM(102), SITE(159814))); }); !t247032.none() ? t247032 : Value(0.0); }); set(o_98465, NM(102), t247033, SITE(159815)); t247033; });
}
if (!equal(get(o_98465, NM(167), SITE(159816)), Value(3.0))) {
{
for (Walk t247034(listed({listed({TX(14220), Value(0.0)}), listed({TX(14221), Value(1.0)}), listed({TX(14222), Value(0.0)}), listed({TX(14223), Value(0.0)})})); t247034.next();) { const Value t247035 = listOf(t247034.now()); Value k_98466 = element(t247035, 0.0); Value was_98467 = element(t247035, 1.0);
if (equal(element(o_98465, k_98466), was_98467)) {
(void)eraseAt(o_98465, k_98466);
}
}
(void)({ const double t247036 = 3.0; set(o_98465, NM(167), Value(t247036), SITE(159817)); t247036; });
}
}
(void)({ const Value t247038 = ({ Obj* t247037 = object(2); copyInto(t247037, G.TOUR_4523); copyInto(t247037, o_98465); Value{t247037}; }); set(self, NM(179), t247038, SITE(159818)); t247038; });
}
{
Value b_98468 = ({ const Value t247039 = get(app_98464, NM(1519), SITE(159819)); ({ const Value t247040[] = {TX(14224), null}; invoke(t247039, NM(176), SITE(159820), t247040, uint32_t(2)); }); });
(void)({ const Value t247044 = (truthy(({ const Value t247043 = b_98468; !truthy(t247043) ? t247043 : Value((std::fabs(({ Value t247042 = ({ const Value t247041 = global(NM(511), SITE(159821)); invoke(t247041, NM(939), SITE(159822), nullptr, uint32_t(0)); }); (num(t247042) - num(get(b_98468, NM(53), SITE(159823)))); })) < 600000.0)); })) ? b_98468 : null); set(self, NM(533), t247044, SITE(159824)); t247044; });
}
if (!truthy(({ Value t247045 = G.LANDS_3187; element(t247045, get(get(self, NM(179), SITE(159825)), NM(78), SITE(159826))); }))) {
(void)({ const double t247046 = 0.0; set(get(self, NM(179), SITE(159827)), NM(78), Value(t247046), SITE(159828)); t247046; });
}
(void)({ const Value t247049 = ({ const Value t247048 = ({ Value t247047 = get(self, NM(1379), SITE(159829)); element(t247047, get(self, NM(49), SITE(159830))); }); truthy(t247048) ? t247048 : (truthy(get(get(self, NM(179), SITE(159832)), NM(78), SITE(159833))) ? Value(object()) : get(self, NM(1379), SITE(159831))); }); set(self, NM(638), t247049, SITE(159834)); t247049; });
(void)({ const Value t247050 = Value(array()); set(self, NM(1336), t247050, SITE(159835)); t247050; });
(void)({ const double t247051 = 0.34; set(self, NM(53), Value(t247051), SITE(159836)); t247051; });
(void)({ const double t247052 = 0.0; set(self, NM(123), Value(t247052), SITE(159837)); t247052; });
(void)({ const double t247053 = 0.0; set(self, NM(539), Value(t247053), SITE(159838)); t247053; });
(void)({ const Value t247054 = construct(G.Scene3_4281, nullptr, uint32_t(0)); set(self, NM(1989), t247054, SITE(159839)); t247054; });
(void)({ const bool t247055 = true; set(get(self, NM(1989), SITE(159840)), NM(3475), Value(t247055), SITE(159841)); t247055; });
(void)({ const Value t247056 = construct(G.Motion_285, nullptr, uint32_t(0)); set(self, NM(1339), t247056, SITE(159842)); t247056; });
(void)({ const bool t247057 = false; set(self, NM(517), Value(t247057), SITE(159843)); t247057; });
(void)({ const Value t247058 = made(SHAPE(2404), {TX(203), Value(0.0)}); set(self, NM(441), t247058, SITE(159844)); t247058; });
(void)({ const double t247059 = 0.0; set(self, NM(2102), Value(t247059), SITE(159845)); t247059; });
(void)({ const double t247060 = 0.0; set(self, NM(115), Value(t247060), SITE(159846)); t247060; });
(void)({ const Value t247062 = ({ const Value t247061 = get(get(self, NM(638), SITE(159847)), NM(77), SITE(159848)); !t247061.none() ? t247061 : Value(1200.0); }); set(self, NM(1755), t247062, SITE(159849)); t247062; });
(void)({ const Value t247064 = ({ const Value t247063 = get(get(self, NM(638), SITE(159850)), NM(2573), SITE(159851)); !t247063.none() ? t247063 : Value(0.0); }); set(self, NM(2573), t247064, SITE(159852)); t247064; });
(void)({ const Value t247065 = null; set(self, NM(119), t247065, SITE(159853)); t247065; });
return self;
}
// flat10 150016
Value w17439(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_98703 = c.fn->held_()[0]; const Value box10_98717 = c.fn->held_()[1]; const Value st4_98716 = c.fn->held_()[2];   
return f1974(x_98703, box10_98717, get(self, NM(119), SITE(161704)), st4_98716);
}
// function 150227
Value w17471(const Call& c) { (void)c;   const double air_98884 = num(c.fn->held_()[0]); const Value x_98703 = c.fn->held_()[1];  Value s2_98890 = c[0]; Value q2_98891 = c[1]; 
return add(add(s2_98890, f17469(q2_98891, x_98703)), Value(air_98884));
}
// tease 151623
Value w17579(const Call& c) { (void)c;      
return TX(14443);
}
// act 151734
Value w17614(const Call& c) { (void)c;     Value x_99174 = c[0]; Value k_99175 = c[1]; 
(void)({ const double t249388 = 1.0; set(get(x_99174, NM(181), SITE(162475)), NM(1993), Value(t249388), SITE(162476)); t249388; });
if (equal(k_99175, TX(7986))) {
(void)({ const double t249389 = 1.0; set(get(x_99174, NM(181), SITE(162477)), NM(539), Value(t249389), SITE(162478)); t249389; });
}
return undefined;
}
// then 152030
Value w17710(const Call& c) { (void)c;     Value x_99257 = c[0]; Value k_99258 = c[1]; 
return (equal(k_99258, TX(2957)) ? listed({listed({TX(1392), TX(14943)}), listed({TX(2973), TX(14944), TX(14945)}), listed({TX(2973), TX(14946), TX(14947)}), listed({TX(2), TX(14948)}), listed({TX(2973), TX(14949), TX(14950)})}) : ({ Arr* t249449 = array(4); t249449->push(listed({TX(1392), TX(14943)})); spread(t249449, (equal(k_99258, TX(14938)) ? listed({listed({TX(2973), TX(14951), TX(4760)}), listed({TX(2), TX(14952)})}) : Value(array()))); t249449->push(listed({TX(2973), TX(14953), TX(14954)})); t249449->push(listed({TX(2), TX(14955)})); Value{t249449}; }));
}
// only 152113
Value w17730(const Call& c) { (void)c;     Value x_99281 = c[0]; 
return Value(equal(get(get(x_99281, NM(181), SITE(162596)), NM(445), SITE(162597)), TX(2963)));
}
// then 152313
Value w17780(const Call& c) { (void)c;     Value x_99341 = c[0]; Value k_99342 = c[1]; 
return (equal(k_99342, TX(2957)) ? listed({listed({TX(1392), TX(14809)}), listed({TX(2), TX(15266)}), listed({TX(2453), TX(15267), TX(14570)}), listed({TX(2), (truthy(get(get(x_99341, NM(181), SITE(162723)), NM(257), SITE(162724))) ? TX(15268) : (equal(get(get(get(x_99341, NM(77), SITE(162720)), NM(1984), SITE(162721)), NM(75), SITE(162722)), TX(2964)) ? TX(15269) : TX(15270)))}), listed({TX(2453), (truthy(get(get(x_99341, NM(181), SITE(162728)), NM(257), SITE(162729))) ? TX(15271) : (equal(get(get(get(x_99341, NM(77), SITE(162725)), NM(1984), SITE(162726)), NM(75), SITE(162727)), TX(2964)) ? TX(15272) : TX(15273))), TX(13737)}), listed({TX(2453), TX(14721), TX(15274)}), listed({TX(1392), TX(1410)}), listed({TX(2), TX(15275)})}) : (equal(k_99342, TX(2482)) ? listed({listed({TX(2453), TX(15276), TX(14570)}), listed({TX(2), TX(15277)})}) : (equal(k_99342, TX(8546)) ? listed({listed({TX(2453), TX(15278), TX(13737)})}) : listed({listed({TX(2453), TX(15279), TX(13737)}), listed({TX(2), TX(15280)})}))));
}
// function 152406
Value w17811(const Call& c) { (void)c;     Value x_99361 = c[0]; 
return get(get(x_99361, NM(181), SITE(162749)), NM(2002), SITE(162750));
}
// tellsOf 153178
Value w17965(const Call& c) { (void)c;     Value car3_99640 = c[0]; 
return ({ const Value t249978 = ({ const Value t249976 = get(car3_99640, NM(1912), SITE(163062)); ({ const Value t249977[] = {Value(function(w17966, "", 1, {car3_99640}, 2))}; invoke(t249976, NM(52), SITE(163063), t249977, uint32_t(1)); }); }); ({ const Value t249979[] = {Value(function(w17967, "", 1, {car3_99640}, 2))}; invoke(t249978, NM(16), SITE(163064), t249979, uint32_t(1)); }); });
}
// ok 153600
Value w18029(const Call& c) { (void)c;     Value s2_99731 = c[0]; 
return Value((less(get(s2_99731, NM(64), SITE(163207)), Value(15.0), 1) && (Jmod(num(get(s2_99731, NM(1901), SITE(163208))), 2.0) == 0.0)));
}
// text 153611
Value w18061(const Call& c) { (void)c;      
return TX(15412);
}
// ok 153613
Value w18066(const Call& c) { (void)c;     Value s2_99753 = c[0]; 
return Value((less(get(s2_99753, NM(1901), SITE(163237)), Value(3.0), 1) && looseEqual(get(get(s2_99753, NM(1926), SITE(163238)), NM(2077), SITE(163239)), null)));
}
// ok 153618
Value w18089(const Call& c) { (void)c;     Value s2_99767 = c[0]; 
return ({ const bool t250225 = ((!truthy(get(s2_99767, NM(2025), SITE(163270))) && !truthy(get(s2_99767, NM(2026), SITE(163271)))) && less(get(s2_99767, NM(1958), SITE(163272)), Value(0.0), 1)); !t250225 ? Value(t250225) : ({ const Value t250223 = get(s2_99767, NM(1391), SITE(163273)); ({ const Value t250224[] = {Value(function(w18090, "", 1, {s2_99767}, 2))}; invoke(t250223, NM(55), SITE(163274), t250224, uint32_t(1)); }); }); });
}
// spanner 153911
Value w18135(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99870 = c[0]; Value id_99871 = c[1]; 
(void)({ const Value t250547[] = {s2_99870}; call(G.free2_4792, undefined, t250547, uint32_t(1)); });
Value c2_99872 = ({ const Value t250548[] = {s2_99870, id_99871}; call(G.own7_4719, undefined, t250548, uint32_t(2)); });
(void)({ const Value t250549[] = {({ const Value t250553 = ({ Value t250551; t250551 = ({ const Value t250552 = c2_99872; if (t250552.none()) goto L250550; get(t250552, NM(1915), SITE(163516)); }); L250550: t250551; }); !truthy(t250553) ? t250553 : Value(less(get(get(c2_99872, NM(1915), SITE(163517)), NM(12), SITE(163518)), Value(0.0), 1)); }), TX(15479)}; call(G.need2_4791, undefined, t250549, uint32_t(2)); });
(void)({ const Value t250554[] = {s2_99870}; call(G.evening_4793, undefined, t250554, uint32_t(1)); });
(void)({ const Value t250557 = ({ const Value t250555[] = {({ Value t250556 = get(s2_99870, NM(1972), SITE(163519)); add(t250556, Value(((100.0 - num(get(s2_99870, NM(1972), SITE(163520)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4600, undefined, t250555, uint32_t(3)); }); set(s2_99870, NM(1972), t250557, SITE(163521)); t250557; });
(void)({ const Value t250558[] = {c2_99872, Value(0.05)}; call(G.learn_4737, undefined, t250558, uint32_t(2)); });
if (equal(get(get(c2_99872, NM(1915), SITE(163522)), NM(85), SITE(163523)), TX(2742))) {
{
Value x_99873 = ({ const Value t250559 = G.W7_4870; ({ const Value t250560[] = {c2_99872}; invoke(t250559, NM(1907), SITE(163524), t250560, uint32_t(1)); }); }); Value i_99874 = get(c2_99872, NM(110), SITE(163525));
if ((({ const Value t250561 = get(c2_99872, NM(1915), SITE(163526)); const Value t250563 = get(t250561, NM(12), SITE(163527)); const double t250564 = (num(t250563) - 1.0); set(t250561, NM(12), Value(t250564), SITE(163528)); t250564; }) <= 0.0)) {
{
Value bad_99875 = ({ const Value t250565[] = {s2_99870, get(get(c2_99872, NM(1915), SITE(163529)), NM(916), SITE(163530))}; call(G.hit_4611, undefined, t250565, uint32_t(2)); }); Value t_99876 = ({ const Value t250566 = G.W7_4870; ({ const Value t250567[] = {s2_99870, c2_99872, get(get(c2_99872, NM(1915), SITE(163531)), NM(397), SITE(163532)), bad_99875, TX(2880)}; invoke(t250566, NM(1903), SITE(163533), t250567, uint32_t(5)); }); });
(void)({ const Value t250568[] = {s2_99870, t_99876}; call(G.note_4681, undefined, t250568, uint32_t(2)); });
(void)({ const Value t250569[] = {s2_99870, TX(2880), i_99874, ({ const Value t250573 = ({ Value t250571; t250571 = ({ const Value t250572 = x_99873; if (t250572.none()) goto L250570; get(t250572, NM(64), SITE(163534)); }); L250570: t250571; }); truthy(t250573) ? t250573 : TX(2862); }), ({ const Value t250577 = ({ Value t250575; t250575 = ({ const Value t250576 = x_99873; if (t250576.none()) goto L250574; get(t250576, NM(531), SITE(163535)); }); L250574: t250575; }); truthy(t250577) ? t250577 : listed({TX(1110)}); }), Value((3.0 * num(({ const Value t250581 = ({ Value t250579; t250579 = ({ const Value t250580 = x_99873; if (t250580.none()) goto L250578; get(t250580, NM(1958), SITE(163536)); }); L250578: t250579; }); truthy(t250581) ? t250581 : Value(3.0); })))), bad_99875}; call(G.show3_4788, undefined, t250569, uint32_t(7)); });
}
} else {
(void)({ const Value t250582[] = {s2_99870, TX(2880), i_99874, ({ const Value t250586 = ({ Value t250584; t250584 = ({ const Value t250585 = x_99873; if (t250585.none()) goto L250583; get(t250585, NM(64), SITE(163537)); }); L250583: t250584; }); truthy(t250586) ? t250586 : TX(2862); }), ({ const Value t250590 = ({ Value t250588; t250588 = ({ const Value t250589 = x_99873; if (t250589.none()) goto L250587; get(t250589, NM(531), SITE(163538)); }); L250587: t250588; }); truthy(t250590) ? t250590 : listed({TX(1110)}); }), Value(3.0)}; call(G.show3_4788, undefined, t250582, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t250591[] = {s2_99870, TX(2880), get(c2_99872, NM(110), SITE(163539)), get(({ const Value t250592[] = {get(get(c2_99872, NM(1915), SITE(163540)), NM(85), SITE(163541)), get(c2_99872, NM(110), SITE(163542))}; call(G.jobOf_4648, undefined, t250592, uint32_t(2)); }), NM(64), SITE(163543)), ({ const Value t250594 = ({ Value t250593 = G.BENCH2_4787; element(t250593, get(get(c2_99872, NM(1915), SITE(163544)), NM(85), SITE(163545))); }); truthy(t250594) ? t250594 : listed({TX(3219)}); }), Value(3.0)}; call(G.show3_4788, undefined, t250591, uint32_t(6)); });
if ((({ const Value t250595 = get(c2_99872, NM(1915), SITE(163546)); const Value t250597 = get(t250595, NM(12), SITE(163547)); const double t250598 = (num(t250597) - 1.0); set(t250595, NM(12), Value(t250598), SITE(163548)); t250598; }) <= 0.0)) {
{
Value j_99877 = get(c2_99872, NM(1915), SITE(163549));
(void)({ const Value t250599 = null; set(c2_99872, NM(1915), t250599, SITE(163550)); t250599; });
(void)({ const Value t250600[] = {s2_99870, ({ Value t250603 = ({ const Value t250601[] = {s2_99870, TX(15480), listed({TX(15481), TX(15482), TX(15483), TX(2)})}; call(G.say2_4613, undefined, t250601, uint32_t(3)); }); add(t250603, ({ Value t250602 = get(j_99877, NM(85), SITE(163551)); f5068(s2_99870, c2_99872, t250602, get(j_99877, NM(916), SITE(163552)), TX(2880)); })); })}; call(G.note_4681, undefined, t250600, uint32_t(2)); });
}
}
return undefined;
}
// buildPrice 155458
Value w18248(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100167 = c[0]; 
return ({ const Value t251621[] = {Value(({ double t251626 = ({ double t251624 = (num(get(({ Value t251622 = G.CARS4_4615; element(t251622, get(c2_100167, NM(110), SITE(164343))); }), NM(1916), SITE(164344))) * 0.18); (t251624 + (num(get(({ Value t251623 = G.CARS4_4615; element(t251623, get(c2_100167, NM(110), SITE(164345))); }), NM(82), SITE(164346))) * 0.1)); }); (t251626 + (num(get(({ Value t251625 = G.CARS4_4615; element(t251625, get(c2_100167, NM(110), SITE(164347))); }), NM(2017), SITE(164348))) * 0.25)); }))}; call(G.round52_4605, undefined, t251621, uint32_t(1)); });
}
// function 155851
Value w18390(const Call& c) { Globals& G = *now_; (void)c;   Box* i_100445 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_100446 = c.fn->held_()[1]; const Value s2_100444 = c.fn->held_()[2];  Value q2_100451 = c[0]; Value n3_100452 = c[1]; 
return ({ const Value t252888[] = {get(q2_100451, NM(115), SITE(165629)), listed({TX(16047), i_100445->v, n3_100452}), made(SHAPE(2541), {p_100446, n3_100452, (less(p_100446, get(s2_100444, NM(885), SITE(165632)), 1) ? TX(3201) : (less(lengthOf(get(s2_100444, NM(1391), SITE(165630)), SITE(165631)), Value(3.0), 1) ? TX(16054) : TX(2)))})}; call(G.ch_4861, undefined, t252888, uint32_t(3)); });
}
// h2 155920
Value w18434(const Call& c) { (void)c;     Value s2_100523 = c[0]; 
return ({ const Value t253128 = Value(toStr(({ const Value t253127 = s2_100523; !t253127.none() ? t253127 : TX(2); }))); ({ const Value t253129[] = {regex(TX(13830), "g"), Value(function(w18435, "", 1, {}, 2))}; invoke(t253128, NM(1537), SITE(165899), t253129, uint32_t(2)); }); });
}
// restore 156034
Value w18455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253315 = get(self, NM(3526), SITE(166120)); needObject(t253315); Value S37_100580 = get(t253315, NM(601), SITE(166121)); Value applyCar2_100581 = get(t253315, NM(3903), SITE(166122)); Value host4_100582 = get(t253315, NM(2192), SITE(166123)); Value k_100583 = get(self, NM(1379), SITE(166124));
if (!truthy(k_100583)) {
return undefined;
}
(void)({ const Value t253316 = get(get(host4_100582, NM(939), SITE(166125)), NM(2323), SITE(166126)); set(self, NM(2319), t253316, SITE(166127)); t253316; });
if (truthy(get(k_100583, NM(321), SITE(166128)))) {
{
Value v_100585 = ({ const Value t253317 = get(self, NM(3526), SITE(166129)); invoke(t253317, NM(3518), SITE(166130), nullptr, uint32_t(0)); });
(void)({ const Value t253318 = v_100585; ({ const Value t253319[] = {({ const Value t253324 = ({ Value t253321; t253321 = ({ const Value t253322 = get(self, NM(3526), SITE(166131)); const Value t253323 = get(t253322, NM(1746), SITE(166132)); if (t253323.none()) goto L253320; call(t253323, t253322, nullptr, uint32_t(0)); }); L253320: t253321; }); truthy(t253324) ? t253324 : null; })}; invoke(t253318, NM(1746), SITE(166133), t253319, uint32_t(1)); }); });
(void)({ const bool t253325 = false; set(v_100585, NM(2128), Value(t253325), SITE(166134)); t253325; });
(void)({ const Value t253326 = TX(2); set(v_100585, NM(909), t253326, SITE(166135)); t253326; });
}
}
Value road6_100584 = ({ const Value t253327 = get(self, NM(3526), SITE(166136)); invoke(t253327, NM(3519), SITE(166137), nullptr, uint32_t(0)); });
if (truthy(road6_100584)) {
{
(void)({ const double t253328 = 0.0; set(road6_100584, NM(1463), Value(t253328), SITE(166138)); t253328; });
(void)({ Value t253330; t253330 = ({ const Value t253331 = road6_100584; const Value t253332 = get(t253331, NM(3906), SITE(166139)); if (t253332.none()) goto L253329; call(t253332, t253331, nullptr, uint32_t(0)); }); L253329: t253330; });
}
}
(void)({ const Value t253333 = global(NM(50), SITE(166140)); ({ const Value t253334[] = {S37_100580, made(SHAPE(2559), {null, get(k_100583, NM(110), SITE(166141)), (equal(get(k_100583, NM(1019), SITE(166143)), TX(2)) ? TX(38) : get(k_100583, NM(1019), SITE(166142))), get(k_100583, NM(1337), SITE(166144)), get(k_100583, NM(2327), SITE(166145)), get(k_100583, NM(422), SITE(166146)), get(k_100583, NM(1738), SITE(166147)), ({ 0.0; undefined; })})}; invoke(t253333, NM(427), SITE(166148), t253334, uint32_t(2)); }); });
(void)({ const Value t253335 = null; set(self, NM(1379), t253335, SITE(166149)); t253335; });
(void)call(applyCar2_100581, undefined, nullptr, uint32_t(0));
(void)({ const Value t253336 = host4_100582; ({ const Value t253337[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t253336, NM(2318), SITE(166150), t253337, uint32_t(2)); }); });
(void)({ const double t253338 = 0.0; set(get(host4_100582, NM(939), SITE(166151)), NM(2322), Value(t253338), SITE(166152)); t253338; });
return undefined;
}
// function 158282
Value w18721(const Call& c) { (void)c;   const Value o_101218 = c.fn->held_()[0]; const double a2_101219 = num(c.fn->held_()[1]);  Value p_101220 = c[0]; 
return ({ const Value t255009 = p_101220; ({ const Value t255010[] = {Value(0.0), Value(0.0), Value(function(w18722, "", 1, {o_101218}, 2)), Value(a2_101219)}; invoke(t255009, NM(431), SITE(167733), t255010, uint32_t(4)); }); });
}
// slung 158502
Value w18761(const Call& c) { (void)c;     Value G16_101337 = c[0]; Value i_101338 = c[1]; Value y_101339 = c[2]; Value x_101340 = c[3]; Value H6_101341 = c[4]; Value t_101342 = c[5]; Value pull2_101343 = c[6]; Value t255248 = c[7]; if (t255248.undef()) t255248 = Value(object()); Value s2_101344 = t255248; Value t255249 = c[8]; if (t255249.undef()) t255249 = Value(1.0); Value d_101345 = t255249; 
return Value(function(w18762, "", 1, {y_101339, H6_101341, i_101338, G16_101337, x_101340, t_101342, pull2_101343, d_101345, s2_101344}, 2));
}
// HIGH 158746
Value w18850(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_5019);
}
// function 159925
Value w18968(const Call& c) { (void)c;   const double u_101736 = num(c.fn->held_()[0]);  Value p_101739 = c[0]; 
return ({ const Value t256405 = p_101739; ({ const Value t256406[] = {Value(0.0), Value(0.0), Value(function(w18969, "", 1, {Value(u_101736)}, 2))}; invoke(t256405, NM(431), SITE(168799), t256406, uint32_t(3)); }); });
}
// talk 160083
Value w18987(const Call& c) { (void)c;     Value a2_101785 = c[0]; 
return ({ Obj* t256539 = object(3); copyInto(t256539, a2_101785); t256539->put(NM(246), ({ const Value t256542 = ({ const Value t256540 = get(a2_101785, NM(246), SITE(168933)); ({ const Value t256541[] = {Value(function(w18988, "", 1, {}, 2))}; invoke(t256540, NM(52), SITE(168934), t256541, uint32_t(1)); }); }); ({ const Value t256543[] = {Value(function(w18989, "", 1, {}, 2))}; invoke(t256542, NM(16), SITE(168935), t256543, uint32_t(1)); }); })); t256539->put(NM(53), Value(function(w18990, "at", 1, {a2_101785}, 2))); Value{t256539}; });
}
// at 160083
Value w18990(const Call& c) { (void)c;   const Value a2_101785 = c.fn->held_()[0];  Value t_101789 = c[0]; 
Value q2_101790 = ({ const Value t256545 = a2_101785; ({ const Value t256546[] = {t_101789}; invoke(t256545, NM(53), SITE(168936), t256546, uint32_t(1)); }); });
for (Walk t256547(({ const Value t256548 = get(q2_101790, NM(2190), SITE(168937)); truthy(t256548) ? t256548 : Value(array()); })); t256547.next();) { Value m3_101791 = t256547.now();
{
if ((equal(get(m3_101791, NM(909), SITE(168938)), TX(3315)) || equal(get(m3_101791, NM(909), SITE(168939)), TX(944)))) {
(void)({ const Value t256549 = TX(4339); set(m3_101791, NM(909), t256549, SITE(168940)); t256549; });
}
}
}
return q2_101790;
}
// at 160090
Value w18992(const Call& c) { (void)c;   const Value a2_101792 = c.fn->held_()[0];  Value t_101794 = c[0]; 
Value q2_101795 = ({ const Value t256552 = a2_101792; ({ const Value t256553[] = {t_101794}; invoke(t256552, NM(53), SITE(168941), t256553, uint32_t(1)); }); });
return ({ Obj* t256554 = object(2); copyInto(t256554, q2_101795); t256554->put(NM(533), ({ Arr* t256555 = array(1); spread(t256555, ({ const Value t256556 = get(q2_101795, NM(533), SITE(168942)); truthy(t256556) ? t256556 : Value(array()); })); Value{t256555}; })); Value{t256554}; });
}
// at 160218
Value w19028(const Call& c) { (void)c;   const Value h4_101891 = c.fn->held_()[0]; const Value g_101890 = c.fn->held_()[1];  Value t_101893 = c[0]; 
return made(SHAPE(2590), {({ const Value t256887 = h4_101891; ({ const Value t256888[] = {t_101893}; invoke(t256887, NM(53), SITE(169159), t256888, uint32_t(1)); }); }), listed({({ const Value t256889 = g_101890; ({ const Value t256890[] = {t_101893}; invoke(t256889, NM(53), SITE(169160), t256890, uint32_t(1)); }); })})});
}
// function 160234
Value w19035(const Call& c) { (void)c;     Value c2_101905 = c[0]; 
return Value((less(get(c2_101905, NM(102), SITE(169178)), Value(21.0), 1) || less(get(c2_101905, NM(102), SITE(169179)), Value(5.0), 0)));
}
// function 160764
Value w19112(const Call& c) { (void)c;     Value q2_102138 = c[0]; 
return ({ const Value t257599 = ({ const Value t257597 = ({ Arr* t257594 = array(1); spread(t257594, ({ const Value t257595 = Value(toStr(q2_102138)); ({ const Value t257596[] = {regex(TX(4556), "g")}; invoke(t257595, NM(2269), SITE(169566), t257596, uint32_t(1)); }); })); Value{t257594}; }); ({ const Value t257598[] = {Value(function(w19113, "", 1, {}, 2))}; invoke(t257597, NM(16), SITE(169567), t257598, uint32_t(1)); }); }); ({ const Value t257600[] = {Value(function(w19114, "", 1, {}, 2))}; invoke(t257599, NM(52), SITE(169568), t257600, uint32_t(1)); }); });
}
// standing3 160887
Value w19150(const Call& c) { Globals& G = *now_; (void)c;     Value k_102199 = c[0]; Value G16_102200 = c[1]; Value dead2_102201 = c[2]; 
Value d_102202 = made(SHAPE(149), {k_102199}); Value at14_102203 = (truthy(dead2_102201) ? ({ const Value t257703[] = {d_102202, G16_102200}; call(G.wrecked_5123, undefined, t257703, uint32_t(2)); }) : ({ const Value t257704[] = {d_102202}; call(G.low7_5110, undefined, t257704, uint32_t(1)); })); const Value t257705 = at14_102203; needObject(t257705); Value hood_102204 = get(t257705, NM(1279), SITE(169637)); Value car3_102205 = restOf(t257705, {NM(1279)});
return made(SHAPE(2615), {car3_102205, listed({({ const Value t257706[] = {d_102202, G16_102200, ({ const Value t257707 = get(at14_102203, NM(169), SITE(169638)); truthy(t257707) ? t257707 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2616), {dead2_102201, Value((truthy(dead2_102201) ? 0.25 : 0.0))})}; call(G.ghost_5113, undefined, t257706, uint32_t(6)); })})});
}
// on7 161372
Value w19172(const Call& c) { (void)c;     Value t_102269 = c[0]; Value a2_102270 = c[1]; Value b_102271 = c[2]; 
return Value((less(t_102269, a2_102270, 3) && less(t_102269, b_102271, 0)));
}
// at 162332
Value w19226(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102410 = c.fn->held_()[0]; const double hit2_102412 = num(c.fn->held_()[1]);  Value t_102413 = c[0]; 
Value m3_102414 = ({ const Value t258054 = w_102410; ({ const Value t258055[] = {t_102413}; invoke(t258054, NM(53), SITE(169863), t258055, uint32_t(1)); }); });
if (equal(get(m3_102414, NM(113), SITE(169864)), TX(16677))) {
(void)({ const Value t258057 = made(SHAPE(85), {listed({Value((0.32 - (0.24 * num((less(t_102413, Value(hit2_102412), 0) ? Value(Jmin(1.0, ((hit2_102412 - num(t_102413)) / 0.1))) : ({ const Value t258056[] = {Value(((num(t_102413) - hit2_102412) / 0.25))}; call(G.clamp41_5169, undefined, t258056, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_102413, Value(hit2_102412), 0) ? Jmin(1.0, ((hit2_102412 - num(t_102413)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_102414, NM(633), t258057, SITE(169865)); t258057; });
}
return made(SHAPE(2592), {m3_102414, made(SHAPE(2623), {Value((less(t_102413, Value(hit2_102412), 0) ? 0.08 : 1.0)), Value((less(t_102413, Value((hit2_102412 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_102413) - hit2_102412) - 0.4)))))})});
}
// function 162361
Value w19241(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102445 = c.fn->held_()[0]; const bool sit2_102449 = truthy(c.fn->held_()[1]); const Value u_102447 = c.fn->held_()[2];  Value p2_102451 = c[0]; 
(void)({ const Value t258115 = p2_102451; ({ const Value t258116[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t258115, NM(315), SITE(169913), t258116, uint32_t(3)); }); });
(void)({ const Value t258117[] = {p2_102451, made(SHAPE(2629), {t_102445, (sit2_102449 ? TX(866) : TX(62)), Value(((less(u_102447, Value(0.0), 1) && less(u_102447, Value(1.0), 0)) ? (num(t_102445) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_102445), 3.0) < 1.5))})}; call(G.dog_1546, undefined, t258117, uint32_t(2)); });
return undefined;
}
// at 162408
Value w19254(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102486 = c.fn->held_()[0]; const double x_102485 = num(c.fn->held_()[1]); const Value P14_102484 = c.fn->held_()[2];  Value t_102488 = c[0]; 
return made(SHAPE(2592), {({ const Value t258207 = w_102486; ({ const Value t258208[] = {t_102488}; invoke(t258207, NM(53), SITE(169998), t258208, uint32_t(1)); }); }), made(SHAPE(2633), {({ const Value t258209[] = {Value((-0.07)), Value(0.1), ({ const Value t258210[] = {t_102488, Value((((x_102485 - num(get(P14_102484, NM(447), SITE(169999)))) / 1.15) + 1.6)), Value((((x_102485 - num(get(P14_102484, NM(447), SITE(170000)))) / 1.15) + 2.8))}; call(G.S23_5173, undefined, t258210, uint32_t(3)); })}; call(G.mix28_5170, undefined, t258209, uint32_t(3)); })})});
}
// function 162448
Value w19268(const Call& c) { (void)c;   const Value t_102524 = c.fn->held_()[0]; const Value t0_102523 = c.fn->held_()[1]; const Value x_102521 = c.fn->held_()[2]; const Value G16_102520 = c.fn->held_()[3];  Value p_102526 = c[0]; 
double u_102527 = (((num(t_102524) - num(t0_102523)) - 3.2) / 0.8); double z_102528 = (0.09 * std::sin((u_102527 * M_PI)));
(void)({ const Value t258296 = p_102526; ({ const Value t258297[] = {listed({listed({Value(((num(x_102521) - 0.42) - z_102528)), Value((num(get(G16_102520, NM(428), SITE(170071))) * 0.72))}), listed({Value(((num(x_102521) - 0.42) + z_102528)), Value((num(get(G16_102520, NM(428), SITE(170072))) * 0.72))})}), TX(265), Value(0.012)}; invoke(t258296, NM(183), SITE(170073), t258297, uint32_t(3)); }); });
(void)({ const Value t258298 = p_102526; ({ const Value t258299[] = {listed({listed({Value((num(x_102521) - 0.42)), Value(((num(get(G16_102520, NM(428), SITE(170074))) * 0.72) - z_102528))}), listed({Value((num(x_102521) - 0.42)), Value(((num(get(G16_102520, NM(428), SITE(170075))) * 0.72) + z_102528))})}), TX(265), Value(0.012)}; invoke(t258298, NM(183), SITE(170076), t258299, uint32_t(3)); }); });
return undefined;
}
// function 162646
Value w19333(const Call& c) { (void)c;      
return Value(1.0);
}
// function 163081
Value w19376(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(170728)), NM(952), SITE(170729)))) {
(void)({ const Value t259080 = self; invoke(t259080, NM(3966), SITE(170730), nullptr, uint32_t(0)); });
}
return undefined;
}
// drop 163268
Value w19408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102905 = c[0]; Value t259386 = c[1]; if (t259386.undef()) t259386 = Value(0.06); Value s2_102906 = t259386; 
(void)({ const Value t259387 = get(self, NM(1358), SITE(170993)); ({ const Value t259388[] = {v_102905}; invoke(t259387, NM(496), SITE(170994), t259388, uint32_t(1)); }); });
if (truthy(({ const bool t259389 = !truthy(get(v_102905, NM(845), SITE(170995))); t259389 ? Value(t259389) : get(v_102905, NM(928), SITE(170996)); }))) {
return undefined;
}
Value a2_102907 = get(get(v_102905, NM(1992), SITE(170997)), NM(3625), SITE(170998));
{ try {
if (({ Value t259391 = get(v_102905, NM(100), SITE(170999)); less(t259391, add(a2_102907, Value(0.005)), 1); })) {
{
(void)({ const Value t259392 = null; set(get(v_102905, NM(845), SITE(171000)), NM(3655), t259392, SITE(171001)); t259392; });
(void)({ const Value t259393 = get(v_102905, NM(845), SITE(171002)); invoke(t259393, NM(944), SITE(171003), nullptr, uint32_t(0)); });
(void)({ const Value t259394 = get(v_102905, NM(236), SITE(171004)); invoke(t259394, NM(3562), SITE(171005), nullptr, uint32_t(0)); });
(void)({ const bool t259395 = true; set(v_102905, NM(928), Value(t259395), SITE(171006)); t259395; });
return undefined;
}
}
(void)({ const Value t259396 = get(get(v_102905, NM(236), SITE(171007)), NM(627), SITE(171008)); ({ const Value t259397[] = {a2_102907}; invoke(t259396, NM(3626), SITE(171009), t259397, uint32_t(1)); }); });
(void)({ const Value t259398 = get(get(v_102905, NM(236), SITE(171010)), NM(627), SITE(171011)); ({ const Value t259399[] = {get(v_102905, NM(474), SITE(171012)), a2_102907}; invoke(t259398, NM(3650), SITE(171013), t259399, uint32_t(2)); }); });
(void)({ const Value t259400 = get(get(v_102905, NM(236), SITE(171014)), NM(627), SITE(171015)); ({ const Value t259401[] = {Value(0.0), add(a2_102907, s2_102906)}; invoke(t259400, NM(3651), SITE(171016), t259401, uint32_t(2)); }); });
(void)({ const Value t259402 = get(v_102905, NM(845), SITE(171017)); ({ const Value t259403[] = {add(add(a2_102907, s2_102906), Value(0.02))}; invoke(t259402, NM(944), SITE(171018), t259403, uint32_t(1)); }); });
}
 catch (Thrown& t259390) { (void)t259390; 
} }
return undefined;
}
// save 164039
Value w19528(const Call& c) { (void)c;   const Value app_103266 = c.fn->held_()[0];  Value m3_103269 = c[0]; 
return ({ const Value t260788 = get(app_103266, NM(1519), SITE(172424)); ({ const Value t260789[] = {TX(1136), m3_103269}; invoke(t260788, NM(179), SITE(172425), t260789, uint32_t(2)); }); });
}
// rooms 164092
Value w19546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_103294 = ({ const Value t260902 = get(self, NM(977), SITE(172539)); truthy(t260902) ? t260902 : get(self, NM(419), SITE(172540)); });
return glue({TX(16769), ({ const Value t260907 = ({ const Value t260905 = ({ const Value t260903 = global(NM(50), SITE(172541)); ({ const Value t260904[] = {G.ROOM12_5217}; invoke(t260903, NM(442), SITE(172542), t260904, uint32_t(1)); }); }); ({ const Value t260906[] = {Value(function(w19547, "", 1, {now4_103294, self}, 2))}; invoke(t260905, NM(16), SITE(172543), t260906, uint32_t(1)); }); }); ({ const Value t260908[] = {TX(2)}; invoke(t260907, NM(17), SITE(172544), t260908, uint32_t(1)); }); }), TX(2694)});
}
// engine 164150
Value w19564(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_103325 = c.fn->held_()[0]; const Value c2_103331 = c.fn->held_()[1];  Value on13_103347 = c[0]; 
return ({ Value t261046; t261046 = ({ const Value t261047 = get(self, NM(3526), SITE(172667)); const Value t261048 = get(t261047, NM(1969), SITE(172668)); if (t261048.none()) goto L261045; ({ const Value t261049[] = {(truthy(on13_103347) ? f5114(next3_103325, c2_103331) : null)}; call(t261048, t261047, t261049, uint32_t(1)); }); }); L261045: t261046; });
}
// function 164305
Value w19584(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_103404 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_103405 = c[0]; 
(void)({ const Value t261172 = p2_103405; ({ const Value t261173[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t261174 = listed({TX(4140), TX(1630), TX(4141), TX(3852)}); element(t261174, n3_103404->v); }), G.INK14_5231, Value(0.01)}; invoke(t261172, NM(126), SITE(172801), t261173, uint32_t(7)); }); });
(void)({ const Value t261175 = p2_103405; ({ const Value t261176[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4117), Value(0.0)}; invoke(t261175, NM(126), SITE(172802), t261176, uint32_t(6)); }); });
return undefined;
}
// on11 164520
Value w19625(const Call& c) { (void)c;     Value t_103493 = c[0]; Value a2_103494 = c[1]; Value b_103495 = c[2]; 
return Value((less(t_103493, a2_103494, 3) && less(t_103493, b_103495, 0)));
}
// spot5 164542
Value w19630(const Call& c) { (void)c;     Value P14_103510 = c[0]; Value m3_103511 = c[1]; 
return Value(({ Value t261336 = add(get(P14_103510, NM(126), SITE(172925)), Value(0.3)); Jmin(num(t261336), (num(get(P14_103510, NM(300), SITE(172926))) - num(m3_103511))); }));
}
// hem 165086
double f19712(Value a2_103747, Value u_103740) { 
return ({ double t261985 = ({ double t261982 = (0.2 + (0.035 * std::sin((num(a2_103747) * 5.1)))); (t261982 + (0.02 * std::sin(((num(a2_103747) * 11.0) + 1.0)))); }); (t261985 + ({ double t261984 = (0.05 * std::sin(({ double t261983 = (num(u_103740) * 9.0); (t261983 + (num(a2_103747) * 2.0)); }))); (t261984 * Jmin(1.0, (num(u_103740) * 6.0))); })); });
}
// cam 165161
Value w19717(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103797 = c[0]; 
return made(SHAPE(197), {Value((0.62 + (0.1 * std::sin((num(get(c2_103797, NM(830), SITE(173371))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t262015[] = {get(c2_103797, NM(122), SITE(173372)), Value(4.2), Value(9.0)}; call(G.st_5288, undefined, t262015, uint32_t(3)); })))))});
}
// base 165530
Value w19768(const Call& c) { Globals& G = *now_; (void)c;     Value p_104022 = c[0]; Value b_104023 = c[1]; 
Value R3_104024 = ({ const Value t262621[] = {Value(59.0)}; call(G.rng7_5289, undefined, t262621, uint32_t(1)); });
(void)({ const Value t262622[] = {p_104022, b_104023}; call(G.sky_5300, undefined, t262622, uint32_t(2)); });

(void)f19769((-9.9), 5.3, 6.4, TX(16998), TX(16999), TX(16514), p_104022);
(void)f19769(4.6, 5.6, 5.9, TX(17000), TX(17001), TX(17002), p_104022);
(void)({ const Value t262623 = p_104022; ({ const Value t262624[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17003), Value(0.0)}; invoke(t262623, NM(126), SITE(173717), t262624, uint32_t(6)); }); });
{ double y_104035 = 0.1; double i_104036 = 0.0;
for (; (y_104035 < 7.6); (void)(y_104035 = (y_104035 + 0.42)), (i_104036 = (i_104036 + 1.0))) {
{
(void)({ const Value t262626 = p_104022; ({ const Value t262627[] = {listed({listed({Value((-4.6)), Value(y_104035)}), listed({Value(4.6), Value(y_104035)})}), TX(17004), Value(0.018)}; invoke(t262626, NM(183), SITE(173718), t262627, uint32_t(3)); }); });
{ double a2_104037 = ((-4.6) + (double(i32(i_104036) & i32(1.0)) * 0.5));
for (; (a2_104037 < 4.6); (void)(a2_104037 = (a2_104037 + 1.0))) {
{
(void)({ const Value t262629 = p_104022; ({ const Value t262630[] = {listed({listed({Value(a2_104037), Value(y_104035)}), listed({Value(a2_104037), Value((y_104035 + 0.42))})}), TX(17005), Value(0.014)}; invoke(t262629, NM(183), SITE(173719), t262630, uint32_t(3)); }); });
if (less(call(R3_104024, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t262631 = p_104022; ({ const Value t262632[] = {Value(a2_104037), Value(y_104035), Value(1.0), Value(0.42), (less(call(R3_104024, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17006) : TX(499)), Value(0.0)}; invoke(t262631, NM(126), SITE(173720), t262632, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t262633 = p_104022; ({ const Value t262634[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17007)}; invoke(t262633, NM(126), SITE(173721), t262634, uint32_t(5)); }); });
(void)({ const Value t262635 = p_104022; ({ const Value t262636[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17008)}; invoke(t262635, NM(126), SITE(173722), t262636, uint32_t(5)); }); });
(void)({ const Value t262637 = p_104022; ({ const Value t262638[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17008)}; invoke(t262637, NM(126), SITE(173723), t262638, uint32_t(5)); }); });
for (Walk t262639(listed({Value((-3.75)), Value(2.35)})); t262639.next();) { Value a2_104038 = t262639.now();
{
(void)({ const Value t262640 = p_104022; ({ const Value t262641[] = {Value((num(a2_104038) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17008)}; invoke(t262640, NM(126), SITE(173724), t262641, uint32_t(5)); }); });
(void)({ const Value t262642 = p_104022; ({ const Value t262643[] = {a2_104038, Value(1.08), Value(1.4), Value(1.6), TX(17009), Value(1.0), Value(0.0), Value(0.03)}; invoke(t262642, NM(126), SITE(173725), t262643, uint32_t(8)); }); });
{ double q2_104039 = 0.2;
for (; (q2_104039 < 1.4); (void)(q2_104039 = (q2_104039 + 0.2))) {
(void)({ const Value t262645 = p_104022; ({ const Value t262646[] = {listed({listed({add(a2_104038, Value(q2_104039)), Value(1.08)}), listed({add(a2_104038, Value(q2_104039)), Value(2.68)})}), TX(17010), Value(0.035)}; invoke(t262645, NM(183), SITE(173726), t262646, uint32_t(3)); }); });
} }
(void)({ const Value t262647 = p_104022; ({ const Value t262648[] = {listed({listed({a2_104038, Value(1.9)}), listed({add(a2_104038, Value(1.4)), Value(1.9)})}), TX(17010), Value(0.035)}; invoke(t262647, NM(183), SITE(173727), t262648, uint32_t(3)); }); });
}
}
for (Walk t262649(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t262649.next();) { Value a2_104040 = t262649.now();
{
(void)({ const Value t262650 = p_104022; ({ const Value t262651[] = {Value((num(a2_104040) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17008)}; invoke(t262650, NM(126), SITE(173728), t262651, uint32_t(5)); }); });
(void)({ const Value t262652 = p_104022; ({ const Value t262653[] = {a2_104040, Value(4.55), Value(0.88), Value(1.7), TX(17009), Value(1.0), Value(0.0), Value(0.03)}; invoke(t262652, NM(126), SITE(173729), t262653, uint32_t(8)); }); });
(void)({ const Value t262654 = p_104022; ({ const Value t262655[] = {listed({listed({add(a2_104040, Value(0.44)), Value(4.55)}), listed({add(a2_104040, Value(0.44)), Value(6.25)})}), TX(17011), Value(0.04)}; invoke(t262654, NM(183), SITE(173730), t262655, uint32_t(3)); }); });
(void)({ const Value t262656 = p_104022; ({ const Value t262657[] = {listed({listed({a2_104040, Value(5.5)}), listed({add(a2_104040, Value(0.88)), Value(5.5)})}), TX(17011), Value(0.04)}; invoke(t262656, NM(183), SITE(173731), t262657, uint32_t(3)); }); });
}
}
for (Walk t262658(listed({Value((-1.62)), Value(1.18)})); t262658.next();) { Value a2_104041 = t262658.now();
{
(void)({ const Value t262659 = p_104022; ({ const Value t262660[] = {a2_104041, Value(0.3), Value(0.44), Value(2.42), ({ const Value t262661 = p_104022; ({ const Value t262662[] = {a2_104041, Value(0.0), add(a2_104041, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17007)}), listed({Value(0.4), TX(17012)}), listed({Value(1.0), TX(17007)})}; invoke(t262661, NM(236), SITE(173732), t262662, uint32_t(7)); }); })}; invoke(t262659, NM(126), SITE(173733), t262660, uint32_t(5)); }); });
(void)({ const Value t262663 = p_104022; ({ const Value t262664[] = {Value((num(a2_104041) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17013)}; invoke(t262663, NM(126), SITE(173734), t262664, uint32_t(5)); }); });
(void)({ const Value t262665 = p_104022; ({ const Value t262666[] = {Value((num(a2_104041) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17013)}; invoke(t262665, NM(126), SITE(173735), t262666, uint32_t(5)); }); });
}
}
(void)({ const Value t262667 = p_104022; ({ const Value t262668[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17014)}; invoke(t262667, NM(126), SITE(173736), t262668, uint32_t(5)); }); });
for (Walk t262669(listed({Value((-0.98)), Value(0.06)})); t262669.next();) { Value a2_104042 = t262669.now();
{
(void)({ const Value t262670 = p_104022; ({ const Value t262671[] = {a2_104042, Value(0.24), Value(0.92), Value(2.3), TX(17015)}; invoke(t262670, NM(126), SITE(173737), t262671, uint32_t(5)); }); });
for (Walk t262672(listed({Value(0.4), Value(1.2)})); t262672.next();) { Value y_104043 = t262672.now();
(void)({ const Value t262673 = p_104022; ({ const Value t262674[] = {add(a2_104042, Value(0.14)), y_104043, Value(0.64), Value(0.66), TX(17016), TX(17017), Value(0.0), Value(0.014)}; invoke(t262673, NM(126), SITE(173738), t262674, uint32_t(8)); }); });
}
(void)({ const Value t262675 = p_104022; ({ const Value t262676[] = {add(a2_104042, Value((less(a2_104042, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17018)}; invoke(t262675, NM(112), SITE(173739), t262676, uint32_t(4)); }); });
}
}
(void)({ const Value t262677 = p_104022; ({ const Value t262678[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17019)}; invoke(t262677, NM(126), SITE(173740), t262678, uint32_t(5)); }); });
(void)({ const Value t262679 = p_104022; ({ const Value t262680[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17013)}; invoke(t262679, NM(126), SITE(173741), t262680, uint32_t(5)); }); });
(void)({ const Value t262681 = p_104022; ({ const Value t262682[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17020), TX(3852), Value(0.03), Value(0.035)}; invoke(t262681, NM(126), SITE(173742), t262682, uint32_t(8)); }); });
(void)({ const Value t262683 = p_104022; ({ const Value t262684[] = {element(b_104023, 0.0), Value((-0.12)), Value(({ Value t262685 = element(b_104023, 1.0); (num(t262685) - num(element(b_104023, 0.0))); })), Value(0.24), TX(17021), Value(0.0)}; invoke(t262683, NM(126), SITE(173743), t262684, uint32_t(6)); }); });
{ double a2_104044 = std::floor(num(element(b_104023, 0.0)));
for (; ({ double t262687 = a2_104044; less(Value(t262687), element(b_104023, 1.0), 0); }); (void)(a2_104044 = (a2_104044 + 0.8))) {
(void)({ const Value t262688 = p_104022; ({ const Value t262689[] = {listed({listed({Value(a2_104044), Value((-0.12))}), listed({Value((a2_104044 + 0.06)), Value(0.12)})}), TX(17022), Value(0.014)}; invoke(t262688, NM(183), SITE(173744), t262689, uint32_t(3)); }); });
} }
(void)({ const Value t262690 = p_104022; ({ const Value t262691[] = {element(b_104023, 0.0), Value((-0.26)), Value(({ Value t262692 = element(b_104023, 1.0); (num(t262692) - num(element(b_104023, 0.0))); })), Value(0.15), TX(17023), Value(1.0)}; invoke(t262690, NM(126), SITE(173745), t262691, uint32_t(6)); }); });
(void)({ const Value t262693[] = {p_104022, b_104023, Value((-0.26)), TX(16951), TX(17024), R3_104024, Value(16.0)}; call(G.wet6_5301, undefined, t262693, uint32_t(7)); });
(void)({ const Value t262694[] = {p_104022, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools3_5302, undefined, t262694, uint32_t(2)); });
{ double a2_104045 = (std::floor((num(element(b_104023, 0.0)) / 3.0)) * 3.0);
for (; ({ double t262696 = a2_104045; less(Value(t262696), element(b_104023, 1.0), 0); }); (void)(a2_104045 = (a2_104045 + 3.0))) {
(void)({ const Value t262697 = p_104022; ({ const Value t262698[] = {listed({listed({Value(a2_104045), Value((-1.92))}), listed({Value((a2_104045 + 1.5)), Value((-1.92))}), listed({Value((a2_104045 + 1.46)), Value((-2.06))}), listed({Value((a2_104045 - 0.06)), Value((-2.06))})}), TX(17025), Value(0.0)}; invoke(t262697, NM(221), SITE(173746), t262698, uint32_t(3)); }); });
} }
if (less(element(b_104023, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t262699 = p_104022; ({ const Value t262700[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1679), Value(0.1)}; invoke(t262699, NM(255), SITE(173747), t262700, uint32_t(3)); }); });
(void)({ const Value t262701 = p_104022; ({ const Value t262702[] = {TX(17026), TX(1636)}; invoke(t262701, NM(217), SITE(173748), t262702, uint32_t(2)); }); });
(void)({ const Value t262703 = p_104022; ({ const Value t262704[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(16882)}; invoke(t262703, NM(221), SITE(173749), t262704, uint32_t(2)); }); });
}
}
(void)({ const Value t262705 = p_104022; ({ const Value t262706[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1679), Value(0.1)}; invoke(t262705, NM(255), SITE(173750), t262706, uint32_t(3)); }); });
(void)({ const Value t262707 = p_104022; ({ const Value t262708[] = {TX(17027), TX(1636)}; invoke(t262707, NM(217), SITE(173751), t262708, uint32_t(2)); }); });
(void)({ const Value t262709 = p_104022; ({ const Value t262710[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(16882)}; invoke(t262709, NM(221), SITE(173752), t262710, uint32_t(2)); }); });
return undefined;
}
// function 166401
Value w19856(const Call& c) { Globals& G = *now_; (void)c;   const double y_104452 = num(c.fn->held_()[0]); const Value q2_104451 = c.fn->held_()[1];  Value p2_104455 = c[0]; 
(void)({ const Value t263917 = p2_104455; ({ const Value t263918[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM25_5347, Value(0.3)}; invoke(t263917, NM(314), SITE(174887), t263918, uint32_t(5)); }); });
(void)({ const Value t263919 = p2_104455; ({ const Value t263920[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_104452 + 60.0) / num(get(q2_104451, NM(126), SITE(174888))))), TX(17106), Value(0.0)}; invoke(t263919, NM(126), SITE(174889), t263920, uint32_t(6)); }); });
(void)({ const Value t263921 = p2_104455; ({ const Value t263922[] = {TX(17107), TX(16249)}; invoke(t263921, NM(217), SITE(174890), t263922, uint32_t(2)); }); });
(void)({ const Value t263923 = p2_104455; ({ const Value t263924[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17108), G.INK17_5340, Value(0.02)}; invoke(t263923, NM(216), SITE(174891), t263924, uint32_t(7)); }); });
(void)({ const Value t263925 = p2_104455; ({ const Value t263926[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17109), Value(0.0)}; invoke(t263925, NM(112), SITE(174892), t263926, uint32_t(5)); }); });
(void)({ const Value t263927 = p2_104455; ({ const Value t263928[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t263927, NM(314), SITE(174893), t263928, uint32_t(5)); }); });
(void)({ const Value t263929 = get(p2_104455, NM(7), SITE(174894)); invoke(t263929, NM(159), SITE(174895), nullptr, uint32_t(0)); });
(void)({ const Value t263930 = get(p2_104455, NM(7), SITE(174896)); ({ const Value t263931[] = {Value((-1.0)), Value((-0.05))}; invoke(t263930, NM(166), SITE(174897), t263931, uint32_t(2)); }); });
(void)({ const Value t263932 = get(p2_104455, NM(7), SITE(174898)); ({ const Value t263933[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t263932, NM(213), SITE(174899), t263933, uint32_t(6)); }); });
(void)({ const Value t263934 = get(p2_104455, NM(7), SITE(174900)); ({ const Value t263935[] = {Value(0.16), Value(0.52)}; invoke(t263934, NM(165), SITE(174901), t263935, uint32_t(2)); }); });
(void)({ const Value t263936 = get(p2_104455, NM(7), SITE(174902)); ({ const Value t263937[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t263936, NM(213), SITE(174903), t263937, uint32_t(6)); }); });
(void)({ const Value t263938 = get(p2_104455, NM(7), SITE(174904)); ({ const Value t263939[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t263938, NM(213), SITE(174905), t263939, uint32_t(6)); }); });
(void)({ const Value t263940 = get(p2_104455, NM(7), SITE(174906)); invoke(t263940, NM(164), SITE(174907), nullptr, uint32_t(0)); });
(void)({ Value t263944 = get(p2_104455, NM(7), SITE(174909)); ({ const Value t263943 = ({ const Value t263941 = p2_104455; ({ const Value t263942[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17110)}), listed({Value(0.32), TX(17111)}), listed({Value(0.55), TX(17112)}), listed({Value(1.0), TX(17113)})}; invoke(t263941, NM(236), SITE(174908), t263942, uint32_t(8)); }); }); set(t263944, NM(25), t263943, SITE(174910)); t263943; }); });
(void)({ const Value t263945 = get(p2_104455, NM(7), SITE(174911)); invoke(t263945, NM(161), SITE(174912), nullptr, uint32_t(0)); });
(void)({ const Value t263946 = p2_104455; ({ const Value t263947[] = {Value(1.0), Value(0.02)}; invoke(t263946, NM(239), SITE(174913), t263947, uint32_t(2)); }); });
return undefined;
}
// heap5 166509
Value w19875(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L3_104522 = c.fn->held_()[0];  Value s2_104541 = c[0]; Value m3_104542 = c[1]; 
const Value t264127 = listOf(({ const Value t264125 = self; ({ const Value t264126[] = {s2_104541}; invoke(t264125, NM(2880), SITE(175012), t264126, uint32_t(1)); }); })); Value X_104543 = element(t264127, 0.0); Value Y_104544 = element(t264127, 1.0);
(void)({ Value t264129 = get(self, NM(7), SITE(175013)); Value t264130 = add(X_104543, Value(2.0)); Value t264131 = add(Y_104544, Value(3.0)); double t264132 = (0.1 * num(get(L3_104522, NM(135), SITE(175014)))); double t264133 = ({ double t264128 = (0.05 * num(get(L3_104522, NM(135), SITE(175015)))); (t264128 * G.F5_5345); }); Value t264134 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1760(t264129, t264130, t264131, Value(t264132), Value(t264133), t264134, Value((0.5 * Jmin(1.0, (num(m3_104542) / 4.0))))); });
{ Box* i_104545 = box(Value(0.0));
for (bool t264135 = false;; t264135 = true) { if (t264135) { i_104545 = box(i_104545->v); (i_104545->v = Value((num(i_104545->v) + 1.0)));
 } if (!less(i_104545->v, m3_104542, 0)) break;
{
const Value t264137 = listOf(f19874(num(({ double t264136 = (num(s2_104541) * 10.0); add(Value(t264136), i_104545->v); })))); Value r_104546 = element(t264137, 0.0); Value u_104547 = element(t264137, 1.0); Value v_104548 = element(t264137, 2.0);
if (truthy(({ const bool t264139 = ({ Value t264138 = i_104545->v; less(t264138, Value((num(m3_104542) - 1.0)), 0); }); !t264139 ? Value(t264139) : Value(Jmod(num(i_104545->v), 2.0)); }))) {
continue;
}
(void)({ const Value t264140 = self; ({ const Value t264141[] = {listed({X_104543, Y_104544}), Value((num(i_104545->v) * 0.0011)), Value(function(w19876, "", 1, {u_104547, v_104548, Value(reinterpret_cast<uint64_t>(i_104545), 0), m3_104542, r_104546, self}, 2))}; invoke(t264140, NM(1193), SITE(175016), t264141, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 166632
Value w19908(const Call& c) { (void)c;     Value a2_104648 = c[0]; Value b_104649 = c[1]; 
return Value(({ double t264284 = std::fabs(num(element(b_104649, 1.0))); (t264284 - std::fabs(num(element(a2_104648, 1.0)))); }));
}
// constructor 166707
Value w19914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_104659 = c[0]; Value name_104660 = c[1]; Value heard_104661 = c[2]; 
(void)({ const Value t264290 = app_104659; set(self, NM(3526), t264290, SITE(175088)); t264290; });
(void)({ const Value t264291 = heard_104661; set(self, NM(1896), t264291, SITE(175089)); t264291; });
Value b_104662 = ({ const Value t264294 = ({ const Value t264292 = global(NM(5), SITE(175090)); ({ const Value t264293[] = {TX(13838)}; invoke(t264292, NM(39), SITE(175091), t264293, uint32_t(1)); }); }); set(self, NM(82), t264294, SITE(175092)); t264294; });
(void)({ const Value t264295 = TX(13838); set(b_104662, NM(89), t264295, SITE(175093)); t264295; });
(void)({ const Value t264296 = name_104660; set(b_104662, NM(2347), t264296, SITE(175094)); t264296; });
(void)({ const Value t264297 = TX(17162); set(b_104662, NM(2351), t264297, SITE(175095)); t264297; });
(void)({ const Value t264298 = get(b_104662, NM(3545), SITE(175096)); set(self, NM(128), t264298, SITE(175097)); t264298; });
(void)({ const Value t264301 = ({ const Value t264299 = get(self, NM(128), SITE(175098)); ({ const Value t264300[] = {TX(19)}; invoke(t264299, NM(41), SITE(175099), t264300, uint32_t(1)); }); }); set(self, NM(7), t264301, SITE(175100)); t264301; });
(void)({ const double t264302 = 0.0; set(self, NM(122), Value(t264302), SITE(175101)); t264302; });
(void)({ Value t264304; t264304 = ({ const Value t264306 = ({ const Value t264305 = get(global(NM(1111), SITE(175102)), NM(5), SITE(175103)); if (t264305.none()) goto L264303; get(t264305, NM(3992), SITE(175104)); }); if (t264306.none()) goto L264303; const Value t264307 = get(t264306, NM(2354), SITE(175105)); if (t264307.none()) goto L264303; ({ const Value t264308[] = {TX(16767), Value(function(w19915, "", 0, {self}, 2))}; call(t264307, t264306, t264308, uint32_t(2)); }); }); L264303: t264304; });
return self;
}
// skip 166739
Value w19920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(923), SITE(175125)))) {
return Value(false);
}
(void)({ Value t264329; t264329 = ({ const Value t264330 = get(get(self, NM(3526), SITE(175126)), NM(902), SITE(175127)); if (t264330.none()) goto L264328; invoke(t264330, NM(3966), SITE(175128), nullptr, uint32_t(0)); }); L264328: t264329; });
(void)({ const Value t264331 = get(get(self, NM(633), SITE(175129)), NM(75), SITE(175130)); set(self, NM(122), t264331, SITE(175131)); t264331; });
(void)({ const bool t264332 = true; set(self, NM(1273), Value(t264332), SITE(175132)); t264332; });
(void)({ const Value t264333 = self; invoke(t264333, NM(2278), SITE(175133), nullptr, uint32_t(0)); });
return Value(true);
}
// board 166819
Value w19928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104691 = c[0]; 
(void)({ const Value t264420 = p_104691; ({ const Value t264421[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t264422 = p_104691; ({ const Value t264423[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17166)}), listed({Value(0.3), TX(17167)}), listed({Value(1.0), TX(17168)})}; invoke(t264422, NM(236), SITE(175225), t264423, uint32_t(7)); }); })}; invoke(t264420, NM(126), SITE(175226), t264421, uint32_t(5)); }); });
{ double i_104692 = 0.0;
for (; (i_104692 < 9.0); (i_104692 = (i_104692 + 1.0))) {
{
Value a2_104693 = ({ const Value t264425[] = {Value(5.0), Value(i_104692)}; call(G.hash_226, undefined, t264425, uint32_t(2)); }); double l_104694 = (0.05 + (0.12 * num(({ const Value t264426[] = {Value(6.0), Value(i_104692)}; call(G.hash_226, undefined, t264426, uint32_t(2)); }))));
(void)({ const Value t264427 = p_104691; ({ const Value t264428[] = {listed({listed({a2_104693, Value(((-0.006) - (0.013 * num(({ const Value t264429[] = {Value(7.0), Value(i_104692)}; call(G.hash_226, undefined, t264429, uint32_t(2)); })))))}), listed({add(a2_104693, Value(l_104694)), Value(((-0.006) - (0.013 * num(({ const Value t264430[] = {Value(7.0), Value(i_104692)}; call(G.hash_226, undefined, t264430, uint32_t(2)); })))))})}), TX(17169), Value(0.0016)}; invoke(t264427, NM(183), SITE(175227), t264428, uint32_t(3)); }); });
}
} }
return undefined;
}
// trailer 167673
Value w20044(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105234 = c[0]; 
bool big3_105235 = less(({ const Value t265720[] = {get(q2_105234, NM(3252), SITE(176013))}; call(G.long3_5425, undefined, t265720, uint32_t(1)); }), Value(7.0), 1); double T4_105236 = (big3_105235 ? 1.1 : 3.3); double V3_105237 = (big3_105235 ? 3.5 : 6.95); double C5_105238 = (big3_105235 ? 0.0 : 1.0);
return made(SHAPE(2722), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_105235 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(6955), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(4726), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1760), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(4726), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w20045, "back", 3, {}, 2)), Value(function(w20046, "live", 2, {Value(T4_105236), Value(C5_105238), q2_105234, Value(big3_105235), Value(V3_105237)}, 2)), Value(function(w20049, "over", 2, {Value(V3_105237)}, 2))});
}
// function 168189
Value w20124(const Call& c) { (void)c;   const Value x_105445 = c.fn->held_()[0]; const double r_105446 = num(c.fn->held_()[1]); const Value t_105444 = c.fn->held_()[2];  Value p2_105448 = c[0]; 
(void)({ const Value t266298 = p2_105448; ({ const Value t266299[] = {Value(0.0), Value(0.0), Value(function(w20125, "", 1, {}, 2)), Value(({ double t266300 = ((-num(x_105445)) / r_105446); (t266300 * (less(t_105444, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t266298, NM(431), SITE(176260), t266299, uint32_t(4)); }); });
return undefined;
}
// box 168313
Value w20144(const Call& c) { (void)c;     Value q2_105497 = c[0]; 
return made(SHAPE(2737), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4416), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(468), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(3937), Value((-10.0)), Value(0.2)})}), Value(function(w20145, "back", 3, {}, 2)), Value(function(w20149, "live", 2, {}, 2))});
}
// function 168541
Value w20184(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105598 = c.fn->held_()[0];  Value p2_105599 = c[0]; 
return ({ const Value t266789[] = {p2_105599, made(SHAPE(570), {c2_105598})}; call(G.mug_1532, undefined, t266789, uint32_t(2)); });
}
// kitchen 169561
Value w20323(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_5498, undefined, nullptr, uint32_t(0));
}
// mickrain 169783
Value w20367(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268224[] = {Value(true)}; call(G.SHED_5500, undefined, t268224, uint32_t(1)); });
}
// function 170053
Value w20411(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106264 = c.fn->held_()[0]; const Value go4_106266 = c.fn->held_()[1];  Value x_106268 = c[0]; Value k_106269 = c[1]; 
return ({ double t268602 = (num(k_106269) * 0.92); f653(x_106268, TX(1106), Value(0.0), Value(0.0), Value(t268602), ({ Obj* t268600 = object(5); t268600->put(NM(123), t_106264); t268600->put(NM(114), Value((-1.0))); t268600->put(NM(291), Value(function(w20412, "tint", 1, {}, 2))); t268600->put(NM(49), Value(5.0)); copyInto(t268600, ((less(go4_106266, Value(0.0), 1) && less(go4_106266, Value(9.0), 0)) ? made(SHAPE(2376), {Value((num(go4_106266) * 2.6))}) : made(SHAPE(2806), {Value((0.4 * num(({ const Value t268601[] = {t_106264, Value(2.0), Value(3.0)}; call(G.st3_5370, undefined, t268601, uint32_t(3)); }))))}))); Value{t268600}; })); });
}
// live 170297
Value w20450(const Call& c) { Globals& G = *now_; (void)c;     Value p_106363 = c[0]; Value t_106364 = c[1]; Value q2_106365 = c[2]; 
if (truthy(get(q2_106365, NM(846), SITE(177443)))) {
(void)({ const Value t268923[] = {p_106363, get(q2_106365, NM(846), SITE(177444)), Value(5.2), Value(1.0), made(SHAPE(831), {Value(1.0)})}; call(G.auto_5427, undefined, t268923, uint32_t(5)); });
}
(void)({ const Value t268924 = q2_106365; ({ const Value t268925[] = {p_106363, t_106364, TX(3569), Value(2.4), made(SHAPE(551), {TX(941)})}; invoke(t268924, NM(1977), SITE(177445), t268925, uint32_t(5)); }); });
double y_106366 = (2.1 + (0.1 * num(({ const Value t268926[] = {Value((num(t_106364) * 0.5))}; call(G.sin11_5471, undefined, t268926, uint32_t(1)); }))));
(void)({ const Value t268927 = p_106363; ({ const Value t268928[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_106366 + 0.2))})}), TX(4480), Value(0.015)}; invoke(t268927, NM(183), SITE(177446), t268928, uint32_t(3)); }); });
(void)({ const Value t268929 = p_106363; ({ const Value t268930[] = {Value(4.78), Value(y_106366), Value(0.24), Value(0.2), TX(4072)}; invoke(t268929, NM(126), SITE(177447), t268930, uint32_t(5)); }); });
return undefined;
}
// boards10 170459
Value w20470(const Call& c) { Globals& G = *now_; (void)c;     Value p_106424 = c[0]; Value w_106425 = c[1]; Value h4_106426 = c[2]; Value t269056 = c[3]; if (t269056.undef()) t269056 = TX(17303); Value c2_106427 = t269056; 
(void)({ const Value t269057 = p_106424; ({ const Value t269058[] = {Value((-0.1)), Value((-0.2)), add(w_106425, Value(0.2)), add(h4_106426, Value(0.4)), c2_106427, Value(0.0)}; invoke(t269057, NM(126), SITE(177513), t269058, uint32_t(6)); }); });
{ double i_106428 = 0.0;
for (; (i_106428 < 6.0); (i_106428 = (i_106428 + 1.0))) {
{
(void)({ const Value t269060 = p_106424; ({ const Value t269061[] = {listed({listed({Value((-0.1)), Value((((num(h4_106426) * i_106428) / 5.0) - 0.02))}), listed({add(w_106425, Value(0.1)), Value((((num(h4_106426) * i_106428) / 5.0) - 0.02))})}), TX(17841), Value(0.003)}; invoke(t269060, NM(183), SITE(177514), t269061, uint32_t(3)); }); });
{ double n3_106429 = 0.0;
for (; (n3_106429 < 7.0); (n3_106429 = (n3_106429 + 1.0))) {
(void)({ const Value t269063 = p_106424; ({ const Value t269064[] = {listed({listed({Value((num(({ const Value t269065[] = {Value(i_106428), Value(n3_106429)}; call(G.hash_226, undefined, t269065, uint32_t(2)); })) * num(w_106425))), Value(({ double t269068 = (((num(h4_106426) * i_106428) / 5.0) + 0.02); (t269068 + ({ double t269067 = (0.1 * num(h4_106426)); (t269067 * num(({ const Value t269066[] = {Value(n3_106429), Value(i_106428)}; call(G.hash_226, undefined, t269066, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t269069[] = {Value(i_106428), Value(n3_106429)}; call(G.hash_226, undefined, t269069, uint32_t(2)); })) * num(w_106425)) + 0.12)), Value(({ double t269072 = (((num(h4_106426) * i_106428) / 5.0) + 0.02); (t269072 + ({ double t269071 = (0.1 * num(h4_106426)); (t269071 * num(({ const Value t269070[] = {Value(n3_106429), Value(i_106428)}; call(G.hash_226, undefined, t269070, uint32_t(2)); }))); })); }))})}), TX(17842), Value(0.0016)}; invoke(t269063, NM(183), SITE(177515), t269064, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// frame 171667
Value w20704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107133 = c[0]; 
if (truthy(get(self, NM(101), SITE(178738)))) {
(void)({ const Value t270965 = get(self, NM(1393), SITE(178739)); ({ const Value t270966[] = {dt_107133}; invoke(t270965, NM(268), SITE(178740), t270966, uint32_t(1)); }); });
} else {
(void)({ const Value t270967 = get(self, NM(3827), SITE(178741)); ({ const Value t270968[] = {dt_107133}; invoke(t270967, NM(268), SITE(178742), t270968, uint32_t(1)); }); });
}
return undefined;
}
// coatIn 171675
Value w20706(const Call& c) { (void)c;     Value v_107135 = c[0]; 
return (truthy(({ const Value t270971 = regex(TX(6403), ""); ({ const Value t270972[] = {v_107135}; invoke(t270971, NM(210), SITE(178747), t270972, uint32_t(1)); }); })) ? Value(num(v_107135)) : v_107135);
}
// function 172408
Value w20909(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107545 = c[0]; 
return ({ const Value t272599 = self; ({ const Value t272600[] = {c2_107545}; invoke(t272599, NM(1380), SITE(180457), t272600, uint32_t(1)); }); });
}
// built2 172493
Value w20929(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272695 = ({ const Value t272694 = ({ Value t272690; t272690 = ({ const Value t272693 = ({ const Value t272691 = G.store4_4339; ({ const Value t272692[] = {TX(4802), null}; invoke(t272691, NM(176), SITE(180525), t272692, uint32_t(2)); }); }); if (t272693.none()) goto L272689; get(t272693, NM(1391), SITE(180526)); }); L272689: t272690; }); truthy(t272694) ? t272694 : Value(array()); }); ({ const Value t272696[] = {Value(function(w20930, "", 1, {}, 2))}; invoke(t272695, NM(52), SITE(180527), t272696, uint32_t(1)); }); });
}
// f2 172924
Value w20974(const Call& c) { (void)c;     Value v_107637 = c[0]; Value t272888 = c[1]; if (t272888.undef()) t272888 = Value(3.0); Value d_107638 = t272888; 
return (looseEqual(v_107637, null) ? TX(2) : ({ const Value t272889 = v_107637; ({ const Value t272890[] = {d_107638}; invoke(t272889, NM(174), SITE(180749), t272890, uint32_t(1)); }); }));
}
// lampUp 173675
Value w21043(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t273508 = 0.0; set(G.lamps2_5704, NM(428), Value(t273508), SITE(181312)); t273508; });
return undefined;
}
// aDown 173767
Value w21055(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_5720 = (truthy(call(G.off2_5718, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_5584, NM(1019), SITE(181370)), TX(38)) && equal(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_5720 == 4.0)) {
(void)({ const Value t273564[] = {Value(!less(get(get(G.host3_5565, NM(939), SITE(181371)), NM(1394), SITE(181372)), Value(0.0), 1))}; call(G.power_5719, undefined, t273564, uint32_t(1)); });
}
if ((G.holdA_5720 == 1.0)) {
{
if ((equal(get(get(G.host3_5565, NM(939), SITE(181373)), NM(35), SITE(181374)), Value(0.0)) && less(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t273565 = G.host3_5565; ({ const Value t273566[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273565, NM(2318), SITE(181375), t273566, uint32_t(2)); }); });
}
(void)({ const Value t273567 = G.host3_5565; ({ const Value t273568[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(1.0)})}; invoke(t273567, NM(2318), SITE(181376), t273568, uint32_t(2)); }); });
(void)({ const Value t273569 = G.pa_5566; ({ const Value t273570[] = {Value(0.0), Value(0.8), TX(13990)}; invoke(t273569, NM(967), SITE(181377), t273570, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t273572 = (G.holdA_5720 == 3.0); !t273572 ? Value(t273572) : ({ const Value t273571[] = {get(G.host3_5565, NM(939), SITE(181378))}; call(G.isHand_5721, undefined, t273571, uint32_t(1)); }); }))) {
{
(void)(G.holdA_5720 = 5.0);
(void)call(G.handDown_5688, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_5720 == 3.0) && !equal(get(G.S36_5584, NM(1019), SITE(181379)), TX(38))) && (({ Value t273574 = ({ const Value t273573 = global(NM(1028), SITE(181380)); invoke(t273573, NM(939), SITE(181381), nullptr, uint32_t(0)); }); (num(t273574) - num(G.handAt_5674)); }) > 600.0))) {
(void)({ const Value t273575[] = {Value(false)}; call(G.power_5719, undefined, t273575, uint32_t(1)); });
}
}
return undefined;
}
// worth2 174382
Value w21226(const Call& c) { (void)c;     Value i_107928 = c[0]; 
return Value((!equal(get(get(i_107928, NM(2362), SITE(182195)), NM(77), SITE(182196)), TX(744)) ? num(get(i_107928, NM(495), SITE(182191))) : (less(get(i_107928, NM(495), SITE(182194)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t274403 = Value(Jpow(2.0, num(get(i_107928, NM(495), SITE(182192))))); ({ const Value t274404[] = {Value(3.0)}; invoke(t274403, NM(174), SITE(182193), t274404, uint32_t(1)); }); })))));
}
// function 175825
Value w21387(const Call& c) { (void)c;     Value e_108073 = c[0]; 
return ({ const Value t275097 = e_108073; invoke(t275097, NM(2357), SITE(182847), nullptr, uint32_t(0)); });
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)w115, "mould.js:24 function"},
{(const void*)w185, "waterface.js:38 function"},
{(const void*)f249, "alpsview.js:114 form2"},
{(const void*)w328, "road.js:125 function"},
{(const void*)w395, "road.js:49 function"},
{(const void*)f411, "road.js:173 across2"}, {(const void*)w411, "road.js:173 across2"},
{(const void*)f509, "massif.js:7 r"},
{(const void*)w588, "figure.js:210 rag"},
{(const void*)w605, "figure.js:212 balloon"},
{(const void*)f752, "roadyard.js:17 gravel"},
{(const void*)w777, "stationroom.js:79 function"},
{(const void*)f781, "stationroom.js:83 put6"},
{(const void*)w792, "stationroom.js:99 function"},
{(const void*)w865, "restplace.js:43 function"},
{(const void*)g957, "stationlocal.js:83 function"}, {(const void*)w957, "stationlocal.js:83 function"},
{(const void*)g985, "stationlocal.js:108 roll4"}, {(const void*)w985, "stationlocal.js:108 roll4"},
{(const void*)g1112, "stationwild.js:19 function"}, {(const void*)w1112, "stationwild.js:19 function"},
{(const void*)g1200, "stationwild.js:56 function"}, {(const void*)w1200, "stationwild.js:56 function"},
{(const void*)f1326, "stationmoonrest.js:13 O2"},
{(const void*)g1340, "stationmoonrest.js:30 function"}, {(const void*)w1340, "stationmoonrest.js:30 function"},
{(const void*)w1367, "stationmoonrest.js:41 function"},
{(const void*)w1511, "africabeasts.js:106 function"},
{(const void*)w1650, "carart.js:1375 function"},
{(const void*)f1687, "carart.js:1465 wheels2"},
{(const void*)f1718, "skylight.js:26 mean"},
{(const void*)f1839, "roadpaint.js:16 far7"}, {(const void*)w1839, "roadpaint.js:16 far7"},
{(const void*)f1935, "light.js:60 die2"},
{(const void*)f1936, "light.js:64 tab"},
{(const void*)w2014, "roadview.js:354 function"},
{(const void*)f2103, "roadview.js:513 dim22"},
{(const void*)w2173, "roadview.js:662 function"},
{(const void*)f2195, "roadview.js:703 puff3"},
{(const void*)f2412, "nevadaview.js:102 footAt2"},
{(const void*)f2558, "nevadacity.js:125 corner"},
{(const void*)f2612, "africalittles.js:16 woman"},
{(const void*)f3072, "mooncity.js:66 dog2"},
{(const void*)f3209, "mooncity.js:223 overDome"},
{(const void*)f3225, "mooncity.js:246 census"},
{(const void*)w3351, "dreamview.js:90 function"},
{(const void*)w3364, "dreamview.js:170 function"},
{(const void*)w3417, "japantokyo.js:13 function"},
{(const void*)w3504, "japantokyo.js:176 function"},
{(const void*)w3677, "coarse.js:53 function"},
{(const void*)f3763, "borewall.js:55 free4"},
{(const void*)f3821, "sites.js:294 bush2"},
{(const void*)f3872, "mend.js:14 on13"},
{(const void*)w3878, "mend.js:18 function"},
{(const void*)f3899, "stop.js:16 line8"},
{(const void*)w3928, "form3.js:26 function"},
{(const void*)w3967, "form3.js:139 function"},
{(const void*)w3977, "form3.js:146 function"},
{(const void*)f4075, "houses.js:19 land"},
{(const void*)f4086, "houses.js:32 col"},
{(const void*)f4141, "storypeople.js:34 aside3"},
{(const void*)f4243, "lines.js:17 pt"},
{(const void*)f4249, "tokyo.js:14 arches2"},
{(const void*)f4283, "cliffs.js:15 Y"},
{(const void*)w4442, "solid.js:68 face4"},
{(const void*)w4514, "solid.js:123 function"},
{(const void*)f4554, "traffic.js:22 who2"},
{(const void*)f4587, "traffic.js:327 taxi"},
{(const void*)f4591, "traffic.js:350 freight"},
{(const void*)w4595, "traffic.js:350 function"},
{(const void*)f4603, "traffic.js:438 stripes2"},
{(const void*)w4632, "out.js:82 function"},
{(const void*)w4660, "moonview.js:39 function"},
{(const void*)f4820, "builder.js:63 over21"},
{(const void*)w4823, "builder.js:66 function"},
{(const void*)w4933, "story.js:542 function"},
{(const void*)f4935, "story.js:553 answer3"}, {(const void*)w4935, "story.js:553 answer3"},
{(const void*)w5015, "career.js:361 function"},
{(const void*)w5029, "career.js:386 function"},
{(const void*)f5135, "career.js:809 recordRun"},
{(const void*)w5179, "career.js:922 function"},
{(const void*)f5304, "shopmarta.js:10 M7"},
{(const void*)f5447, "shopdrive.js:34 wall4"},
{(const void*)w5476, "shopdrive.js:49 function"},
{(const void*)w5498, "shophome.js:55 function"},
{(const void*)w5549, "shophome.js:115 function"},
{(const void*)w5550, "shophome.js:116 function"},
{(const void*)w5628, "shopshed.js:199 view"},
{(const void*)w5744, "shoppaint.js:32 function"},
{(const void*)w5808, "shopacts.js:76 function"},
{(const void*)w5851, "shopacts.js:162 function"},
{(const void*)w5936, "shopbig.js:24 view"},
{(const void*)w5986, "storynear.js:69 function"},
{(const void*)f6089, "main.js:621 wander"},
{(const void*)g6097, "main.js:659 begin3"}, {(const void*)w6097, "main.js:659 begin3"},
{(const void*)w6229, "draw.js:234 draw"},
{(const void*)w6233, "draw.js:239 Y"},
{(const void*)f6261, "dials2.js:12 topOf2"},
{(const void*)w6321, "dials2.js:163 max"},
{(const void*)w6485, "dials.js:86 chrome"},
{(const void*)f6492, "dials.js:91 rnd5"},
{(const void*)w6525, "dials.js:144 over"},
{(const void*)w6597, "dials.js:307 major"},
{(const void*)w6869, "clocks.js:285 function"},
{(const void*)f7125, "water.js:52 r"},
{(const void*)w7129, "water.js:59 sight"},
{(const void*)w7156, "germanyview.js:7 pane"},
{(const void*)w7368, "alpsview.js:137 sledge"},
{(const void*)f7443, "germanysights.js:97 top2"},
{(const void*)w7605, "germanylittles.js:18 kiosk"},
{(const void*)w7609, "germanylittles.js:28 quayanglers"},
{(const void*)w7764, "roadhorn.js:68 function"},
{(const void*)w7777, "roadfast.js:12 in"},
{(const void*)w7821, "roadfast.js:82 function"},
{(const void*)w7920, "roadhand.js:14 fresh"},
{(const void*)w8020, "traffic.js:119 tick"},
{(const void*)w8204, "wildkin.js:90 spines"},
{(const void*)w8210, "wildkin.js:137 macaque"},
{(const void*)w8242, "roadside.js:37 want"},
{(const void*)g8329, "stationroom.js:28 visit"}, {(const void*)w8329, "stationroom.js:28 visit"},
{(const void*)w8479, "stationmoonrest.js:10 flight"},
{(const void*)g8506, "stationplays.js:84 function"}, {(const void*)w8506, "stationplays.js:84 function"},
{(const void*)w8520, "stationplays.js:92 function"},
{(const void*)g8574, "stationplays.js:124 function"}, {(const void*)w8574, "stationplays.js:124 function"},
{(const void*)g8598, "stationlife.js:49 do"}, {(const void*)w8598, "stationlife.js:49 do"},
{(const void*)w8617, "stationlife.js:83 cop"},
{(const void*)g8642, "stationlife.js:105 into"}, {(const void*)w8642, "stationlife.js:105 into"},
{(const void*)w8688, "stationlife.js:172 vac"},
{(const void*)w8689, "stationlife.js:173 wide"},
{(const void*)w8710, "stationlife.js:189 function"},
{(const void*)f8752, "stationlife.js:245 X"}, {(const void*)w8752, "stationlife.js:245 X"},
{(const void*)w8755, "stationlife.js:246 poly"},
{(const void*)w8846, "africabeasts.js:10 bars"},
{(const void*)w8941, "carpipes.js:18 function"},
{(const void*)w8968, "carart.js:1311 function"},
{(const void*)w9010, "carart.js:1342 raised"},
{(const void*)w9100, "roadage.js:49 constructor"},
{(const void*)w9113, "roadage.js:56 section"},
{(const void*)w9130, "roadage.js:78 function"},
{(const void*)w9257, "leaf.js:5 now2"},
{(const void*)w9374, "wild.js:79 draw"},
{(const void*)w9385, "wild.js:92 function"},
{(const void*)w9388, "wild.js:95 function"},
{(const void*)w9464, "weatherview.js:109 function"},
{(const void*)w9621, "shopwrecks.js:78 function"},
{(const void*)w9693, "light.js:16 s8"},
{(const void*)w9814, "alpssights.js:19 kit2"},
{(const void*)w9892, "alpsvillage.js:18 y"},
{(const void*)w10076, "alps.js:65 function"},
{(const void*)w10124, "nevadaview.js:41 sage"},
{(const void*)w10174, "nevadaview.js:229 hogans"},
{(const void*)w10207, "nevadaview.js:271 tortoise"},
{(const void*)w10295, "nevadaland.js:102 lightLine"},
{(const void*)w10297, "nevadaland.js:103 floors"},
{(const void*)w10403, "nevadasights.js:31 ironflower"},
{(const void*)w10443, "nevadasights.js:79 function"},
{(const void*)w10474, "nevadasights.js:114 function"},
{(const void*)w10642, "nevadalittles.js:148 oldadit"},
{(const void*)w10657, "nevadalittles.js:166 function"},
{(const void*)w10752, "nevada.js:42 species"},
{(const void*)w10779, "africaplants.js:20 palm2"},
{(const void*)w10804, "africaplants.js:32 mango"},
{(const void*)w10887, "africalittles.js:54 crocs"},
{(const void*)w10892, "africalittles.js:56 sheepflock"},
{(const void*)w10925, "africalittles.js:84 barber"},
{(const void*)w10956, "africaview.js:20 function"},
{(const void*)w11254, "asiaview.js:306 stall"},
{(const void*)w11278, "asiaview.js:345 angler"},
{(const void*)w11513, "africaplaces.js:190 function"},
{(const void*)w11551, "africa.js:9 day11"},
{(const void*)w11652, "asiabazaar.js:40 isTown"},
{(const void*)w11681, "asiabazaar.js:76 function"},
{(const void*)w11833, "floridaview.js:205 function"},
{(const void*)w11853, "floridaview.js:231 strollers"},
{(const void*)w11884, "floridaview.js:264 gator"},
{(const void*)w11901, "floridaview.js:282 cattle"},
{(const void*)w11941, "floridaplaces.js:23 ends2"},
{(const void*)w11948, "floridaplaces.js:34 harbour"},
{(const void*)w11951, "floridaplaces.js:38 slough"},
{(const void*)w11960, "floridaplaces.js:142 function"},
{(const void*)w11971, "floridaplaces.js:158 buildsite"},
{(const void*)f11997, "floridaplaces.js:181 f3"},
{(const void*)w12005, "floridaplaces.js:194 feedstore"},
{(const void*)f12016, "floridaplaces.js:206 w"},
{(const void*)w12075, "floridaplaces.js:256 function"},
{(const void*)w12119, "floridacity.js:23 back2"},
{(const void*)w12170, "florida.js:58 species"},
{(const void*)w12218, "moonlock.js:28 fresh2"},
{(const void*)w12240, "moonplace.js:31 airAt"},
{(const void*)w12302, "moontown.js:9 charOf"},
{(const void*)w12414, "mooncity.js:15 may"},
{(const void*)f12760, "japankit.js:116 add10"},
{(const void*)f12866, "japanplaces.js:33 yy"},
{(const void*)w12912, "japanplaces.js:76 stagehall"},
{(const void*)f12920, "japanplaces.js:81 y"},
{(const void*)w12922, "japanplaces.js:83 gassho"},
{(const void*)w12943, "japanlittles.js:5 add7"},
{(const void*)w13038, "japanlittles.js:119 ama"},
{(const void*)w13102, "japan.js:4 dry4"},
{(const void*)w13107, "japan.js:6 ridge6"},
{(const void*)w13329, "sites.js:69 each"},
{(const void*)w13439, "sites.js:232 function"},
{(const void*)w13484, "close.js:4 sheet3"},
{(const void*)f13511, "close.js:27 at14"},
{(const void*)w13552, "moon.js:51 function"},
{(const void*)w13561, "moon.js:65 ARC"},
{(const void*)w13581, "moon.js:74 function"},
{(const void*)w13597, "moon.js:91 function"},
{(const void*)w13858, "meet.js:1 near"},
{(const void*)f13872, "lineup.js:35 k"},
{(const void*)w13894, "loose.js:64 fly"},
{(const void*)w13912, "meet.js:125 canopy2"},
{(const void*)w13989, "scene.js:99 function"},
{(const void*)w14014, "scene.js:116 function"},
{(const void*)f14077, "scene.js:155 strip5"},
{(const void*)w14147, "scene.js:230 function"},
{(const void*)w14206, "scene.js:316 market"},
{(const void*)f14216, "scene.js:326 band5"},
{(const void*)w14230, "sky.js:6 wrap"},
{(const void*)w14309, "solid.js:157 function"},
{(const void*)w14428, "traffic.js:254 nose"},
{(const void*)w14570, "traffic.js:489 slim2"},
{(const void*)w14593, "traffic.js:517 nose"},
{(const void*)w14791, "young.js:14 ov2"},
{(const void*)w14832, "young.js:256 dash"},
{(const void*)w14839, "young.js:332 rear"},
{(const void*)w14888, "young.js:755 dash"},
{(const void*)w14928, "street.js:286 front"},
{(const void*)w14948, "street.js:464 dash"},
{(const void*)w14969, "icons.js:11 pane7"},
{(const void*)w15004, "icons.js:318 rear"},
{(const void*)w15029, "icons.js:597 function"},
{(const void*)w15121, "cars2.js:183 function"},
{(const void*)w15217, "hoods.js:71 draw"},
{(const void*)w15218, "hoods.js:72 draw"},
{(const void*)w15345, "mirror.js:7 warm12"},
{(const void*)w15400, "herd.js:36 function"},
{(const void*)w15418, "moonview.js:23 function"},
{(const void*)w15492, "others.js:21 step"},
{(const void*)w15579, "view.js:27 look"},
{(const void*)w15676, "room.js:34 function"},
{(const void*)w15749, "eight.js:85 function"},
{(const void*)w15771, "cars3.js:20 door"},
{(const void*)w15772, "cars3.js:26 door"},
{(const void*)w15860, "fork.js:11 lensOf"},
{(const void*)f15882, "scene.js:87 m3"},
{(const void*)w15896, "scene.js:103 smooth2"},
{(const void*)w16117, "ride.js:6 scaleOf"},
{(const void*)w16169, "strip.js:24 function"},
{(const void*)w16211, "order.js:5 function"},
{(const void*)w16213, "order.js:7 function"},
{(const void*)w16243, "names.js:5 own6"},
{(const void*)w16362, "crowd.js:227 function"},
{(const void*)w16371, "crowd.js:234 cue"},
{(const void*)w16377, "crowd.js:244 function"},
{(const void*)w16417, "surroundlife.js:6 up3"},
{(const void*)w16467, "surroundlife.js:56 function"},
{(const void*)w16523, "surroundlife.js:115 function"},
{(const void*)w16614, "surroundlife.js:206 function"},
{(const void*)w16723, "surround.js:115 function"},
{(const void*)w16777, "surround.js:164 function"},
{(const void*)w16833, "surround.js:238 murmur"},
{(const void*)w16869, "station.js:9 db2"},
{(const void*)f16975, "station.js:225 make6"},
{(const void*)f16976, "station.js:226 filter"},
{(const void*)w17196, "venue.js:9 dim11"},
{(const void*)w17315, "venue.js:180 front"},
{(const void*)w17355, "roadfeel.js:7 constructor"},
{(const void*)w17364, "tour.js:21 constructor"},
{(const void*)w17439, "tour.js:183 flat10"},
{(const void*)w17471, "tour.js:232 function"},
{(const void*)w17579, "story.js:74 tease"},
{(const void*)w17614, "story.js:134 act"},
{(const void*)w17710, "story.js:305 then"},
{(const void*)w17730, "story.js:339 only"},
{(const void*)w17780, "story.js:423 then"},
{(const void*)w17811, "story.js:484 function"},
{(const void*)w17965, "career.js:319 tellsOf"},
{(const void*)w18029, "career.js:488 ok"},
{(const void*)w18061, "career.js:496 text"},
{(const void*)w18066, "career.js:498 ok"},
{(const void*)w18089, "career.js:503 ok"},
{(const void*)w18135, "career.js:568 spanner"},
{(const void*)w18248, "career.js:881 buildPrice"},
{(const void*)w18390, "career.js:1040 function"},
{(const void*)w18434, "careerrun.js:7 h2"},
{(const void*)w18455, "careerrun.js:53 restore"},
{(const void*)w18721, "shopollie.js:103 function"},
{(const void*)w18761, "shopollie.js:148 slung"},
{(const void*)w18850, "shopdrive.js:1 HIGH"},
{(const void*)w18968, "shophome.js:94 function"},
{(const void*)w18987, "shophome.js:122 talk"},
{(const void*)w18990, "shophome.js:122 at"},
{(const void*)w18992, "shophome.js:123 at"},
{(const void*)w19028, "shophome.js:140 at"},
{(const void*)w19035, "shophome.js:146 function"},
{(const void*)w19112, "shopshed.js:101 function"},
{(const void*)w19150, "shopshed.js:158 standing3"},
{(const void*)w19172, "shoppaint.js:5 on7"},
{(const void*)w19226, "shoplife.js:22 at"},
{(const void*)w19241, "shoplife.js:25 function"},
{(const void*)w19254, "shoplife.js:29 at"},
{(const void*)w19268, "shoplife.js:34 function"},
{(const void*)w19333, "shoplife.js:57 function"},
{(const void*)w19376, "shopsound.js:20 function"},
{(const void*)w19408, "shopsound.js:55 drop"},
{(const void*)w19528, "shopview.js:18 save"},
{(const void*)w19546, "shopview.js:31 rooms"},
{(const void*)w19564, "shopview.js:48 engine"},
{(const void*)w19584, "shopdeal.js:42 function"},
{(const void*)w19625, "shopbig.js:4 on11"},
{(const void*)w19630, "shopbig.js:9 spot5"},
{(const void*)f19712, "firstplaces.js:48 hem"},
{(const void*)w19717, "firstplaces.js:61 cam"},
{(const void*)w19768, "firstplaces.js:143 base"},
{(const void*)w19856, "firstevening.js:156 function"},
{(const void*)w19875, "firstevening.js:176 heap5"},
{(const void*)w19908, "tin.js:16 function"},
{(const void*)w19914, "tin.js:39 constructor"},
{(const void*)w19920, "tin.js:45 skip"},
{(const void*)w19928, "tin.js:56 board"},
{(const void*)w20044, "weekcard.js:63 trailer"},
{(const void*)w20124, "weekcard.js:131 function"},
{(const void*)w20144, "weekcard.js:145 box"},
{(const void*)w20184, "weekcard.js:173 function"},
{(const void*)w20323, "storyart.js:89 kitchen"},
{(const void*)w20367, "storyart.js:105 mickrain"},
{(const void*)w20411, "storyart.js:130 function"},
{(const void*)w20450, "storyart.js:143 live"},
{(const void*)w20470, "storyart.js:163 boards10"},
{(const void*)w20704, "storyview.js:68 frame"},
{(const void*)w20706, "careerview.js:8 coatIn"},
{(const void*)w20909, "careerview.js:270 function"},
{(const void*)w20929, "main.js:21 built2"},
{(const void*)w20974, "main.js:124 f2"},
{(const void*)w21043, "main.js:272 lampUp"},
{(const void*)w21055, "main.js:286 aDown"},
{(const void*)w21226, "main.js:421 worth2"},
{(const void*)w21387, "main.js:661 function"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
