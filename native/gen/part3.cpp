#include "game.hpp"
// function 9310
Value w33(const Call& c) { (void)c;     Value p_7240 = c[0]; Value q2_7241 = c[1]; 
return Value(({ const double t362 = ({ Value t360 = get(p_7240, NM(83), SITE(269)); (num(t360) - num(get(q2_7241, NM(83), SITE(270)))); }); truthy(t362) ? t362 : ({ Value t361 = get(p_7240, NM(110), SITE(271)); (num(t361) - num(get(q2_7241, NM(110), SITE(272)))); }); }));
}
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
// function 19035
Value w371(const Call& c) { (void)c;     Value a2_9834 = c[0]; Value b_9835 = c[1]; 
return add(a2_9834, b_9835);
}
// wished 19054
Value f378(Value c2_9849, Box* seed2_9426, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430) { Globals& G = *now_; 
Value p_9851 = f376(c2_9849, journeys9_9436, JOURNEYS_9430, seed2_9426); Value pt_9852 = f379(p_9851, REG_9429); Value ct_9853 = f379(c2_9849, REG_9429); Value a2_9854 = (truthy(pt_9852) ? f377(f376(p_9851, journeys9_9436, JOURNEYS_9430, seed2_9426), REG_9429, seed2_9426) : f377(p_9851, REG_9429, seed2_9426)); Value b_9855 = (truthy(ct_9853) ? f377(f375(c2_9849, journeys9_9436, JOURNEYS_9430, seed2_9426), REG_9429, seed2_9426) : f377(c2_9849, REG_9429, seed2_9426));
Value far7_9858 = (truthy(ct_9853) ? f375(c2_9849, journeys9_9436, JOURNEYS_9430, seed2_9426) : (truthy(pt_9852) ? f376(p_9851, journeys9_9436, JOURNEYS_9430, seed2_9426) : c2_9849)); Value low9_9859 = ({ const Value t5068 = ({ const Value t5063 = f381(p_9851, REG_9429); truthy(t5063) ? t5063 : f381(c2_9849, REG_9429); }); truthy(t5068) ? t5068 : ({ const Value t5067 = ({ const Value t5064 = pt_9852; truthy(t5064) ? t5064 : ct_9853; }); !truthy(t5067) ? t5067 : ({ const Value t5066 = ({ const Value t5065 = f380(p_9851, REG_9429); truthy(t5065) ? t5065 : f380(c2_9849, REG_9429); }); truthy(t5066) ? t5066 : f380(far7_9858, REG_9429); }); }); });
if (truthy(low9_9859)) {
return Value((truthy(({ const Value t5074 = listed({p_9851, c2_9849, far7_9858}); ({ const Value t5075[] = {Value(function(w382, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2))}; invoke(t5074, NM(55), SITE(3210), t5075, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t5069[] = {seed2_9426->v, Value(32.0), get(c2_9849, NM(356), SITE(3203)), get(c2_9849, NM(110), SITE(3204))}; call(G.hash_226, undefined, t5069, uint32_t(4)); })))) : (truthy(({ const Value t5072 = listed({p_9851, c2_9849, far7_9858}); ({ const Value t5073[] = {Value(function(w383, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2))}; invoke(t5072, NM(55), SITE(3209), t5073, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t5070[] = {seed2_9426->v, Value(32.0), get(c2_9849, NM(356), SITE(3205)), get(c2_9849, NM(110), SITE(3206))}; call(G.hash_226, undefined, t5070, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t5071[] = {seed2_9426->v, Value(32.0), get(c2_9849, NM(356), SITE(3207)), get(c2_9849, NM(110), SITE(3208))}; call(G.hash_226, undefined, t5071, uint32_t(4)); })))))));
}
if (truthy(({ const Value t5076 = pt_9852; truthy(t5076) ? t5076 : ct_9853; }))) {
return ({ const Value t5077[] = {a2_9854, b_9855, Value((truthy(pt_9852) ? 0.53 : 0.47))}; call(G.mix3_223, undefined, t5077, uint32_t(3)); });
}
return Value((({ Value t5080 = get(p_9851, NM(89), SITE(3214)); equal(t5080, get(c2_9849, NM(89), SITE(3215))); }) ? (num(add(a2_9854, b_9855)) / 2.0) : (Jmin(num(a2_9854), num(b_9855)) + ({ double t5079 = std::fabs((num(a2_9854) - num(b_9855))); (t5079 * num(({ const Value t5078 = get((less(a2_9854, b_9855, 1) ? element(REG_9429->v, get(p_9851, NM(89), SITE(3211))) : element(REG_9429->v, get(c2_9849, NM(89), SITE(3212)))), NM(499), SITE(3213)); !t5078.none() ? t5078 : Value(0.42); }))); }))));
}
Value w378(const Call& c) { (void)c; Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f378(c[0], seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430)); }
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
// function 25256
Value w544(const Call& c) { (void)c;     Value q2_10932 = c[0]; 
return element(q2_10932, 0.0);
}
// rag 25738
Value w588(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4];   
return ({ const Value t7902[] = {listed({listed({Value((num(x_10991) - 0.02)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.1)), add(y_10992, Value(0.04))}), listed({add(x_10991, Value(0.08)), Value((num(y_10992) - 0.1))}), listed({Value((num(x_10991) - 0.03)), Value((num(y_10992) - 0.08))})}), ({ const Value t7903[] = {({ const Value t7904 = get(o_10989, NM(149), SITE(5337)); truthy(t7904) ? t7904 : TX(372); })}; call(tint4_10983, undefined, t7903, uint32_t(1)); })}; call(area5_10986, undefined, t7902, uint32_t(2)); });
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
// function 29902
Value w779(const Call& c) { (void)c;   const Value r_12177 = c.fn->held_()[0]; Box* e_12231 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_12232 = c[0]; 
return Value((num(v_12232) * (0.78 + (0.34 * num(({ const Value t12575[] = {Value(70.0), e_12231->v}; call(r_12177, undefined, t12575, uint32_t(2)); }))))));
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
// function 31687
Value w938(const Call& c) { (void)c;   const Value S37_12947 = c.fn->held_()[0];  Value a2_12950 = c[0]; Value i_12951 = c[1]; 
return ({ const Value t14476 = a2_12950; ({ const Value t14477[] = {add(get(S37_12947, NM(7), SITE(9196)), i_12951), get(S37_12947, NM(108), SITE(9197))}; invoke(t14476, NM(918), SITE(9198), t14477, uint32_t(2)); }); });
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
// function 32030
static Sleeper g995(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13066 = c[0]; 
Value a2_13067 = ({ const Value t15162 = S37_13066; ({ const Value t15163[] = {TX(886), TX(12)}; invoke(t15162, NM(920), SITE(9670), t15163, uint32_t(2)); }); }); Value b_13068 = ({ const Value t15164 = S37_13066; ({ const Value t15165[] = {({ const Value t15166 = S37_13066; ({ const Value t15167[] = {TX(944), TX(721), TX(672)}; invoke(t15166, NM(919), SITE(9671), t15167, uint32_t(3)); }); }), TX(12)}; invoke(t15164, NM(920), SITE(9672), t15165, uint32_t(2)); }); });
(void)({ const Value t15168 = b_13068; const Value t15170 = get(t15168, NM(7), SITE(9673)); const double t15171 = (num(t15170) - 0.8); set(t15168, NM(7), Value(t15171), SITE(9674)); t15171; });
(void)(co_await Each{({ const Value t15172 = S37_13066; ({ const Value t15173[] = {({ const Value t15174 = a2_13067; ({ const Value t15175[] = {Value((num(get(S37_13066, NM(7), SITE(9675))) - 0.4)), get(S37_13066, NM(108), SITE(9676))}; invoke(t15174, NM(918), SITE(9677), t15175, uint32_t(2)); }); }), ({ const Value t15176 = b_13068; ({ const Value t15177[] = {add(get(S37_13066, NM(7), SITE(9678)), Value(0.3)), get(S37_13066, NM(108), SITE(9679))}; invoke(t15176, NM(918), SITE(9680), t15177, uint32_t(2)); }); })}; invoke(t15172, NM(270), SITE(9681), t15173, uint32_t(2)); }); })});
(void)({ const double t15178 = 1.0; set(a2_13067, NM(114), Value(t15178), SITE(9682)); t15178; });
(void)({ const double t15179 = 1.0; set(b_13068, NM(114), Value(t15179), SITE(9683)); t15179; });
(void)(co_await Each{({ const Value t15180 = S37_13066; ({ const Value t15181[] = {({ const Value t15182 = a2_13067; ({ const Value t15183[] = {TX(692), Value(6.0)}; invoke(t15182, NM(922), SITE(9684), t15183, uint32_t(2)); }); }), ({ const Value t15184 = b_13068; ({ const Value t15185[] = {TX(792), Value(6.0)}; invoke(t15184, NM(922), SITE(9685), t15185, uint32_t(2)); }); })}; invoke(t15180, NM(270), SITE(9686), t15181, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15186 = S37_13066; ({ const Value t15187[] = {({ const Value t15188 = b_13068; ({ const Value t15189[] = {TX(1016), Value(2.0)}; invoke(t15188, NM(922), SITE(9687), t15189, uint32_t(2)); }); }), ({ const Value t15190 = a2_13067; ({ const Value t15191[] = {TX(731), Value(2.0)}; invoke(t15190, NM(922), SITE(9688), t15191, uint32_t(2)); }); })}; invoke(t15186, NM(270), SITE(9689), t15187, uint32_t(2)); }); })});
(void)({ const Value t15192 = S37_13066; ({ const Value t15193[] = {TX(1016), Value((-18.0)), b_13068}; invoke(t15192, NM(902), SITE(9690), t15193, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15194 = S37_13066; ({ const Value t15195[] = {({ const Value t15196 = a2_13067; ({ const Value t15197[] = {Value(1.0)}; invoke(t15196, NM(924), SITE(9691), t15197, uint32_t(1)); }); }), ({ const Value t15198 = b_13068; ({ const Value t15199[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t15198, NM(924), SITE(9692), t15199, uint32_t(2)); }); })}; invoke(t15194, NM(270), SITE(9693), t15195, uint32_t(2)); }); })});
co_return undefined;
}
Value w995(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g995(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 33754
static Sleeper g1224(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13564 = c.fn->held_()[0]; const Value v_13561 = c.fn->held_()[1]; Box* i_13563 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_13560 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18932 = a2_13564; ({ const Value t18933[] = {Value(({ double t18934 = (num(get(v_13561, NM(7), SITE(12263))) - 3.2); (t18934 + (num(i_13563->v) * 0.95)); })), Value((num(get(v_13561, NM(84), SITE(12264))) - 0.1))}; invoke(t18932, NM(918), SITE(12265), t18933, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18935 = a2_13564; ({ const Value t18936[] = {({ const Value t18937 = S37_13560; ({ const Value t18938[] = {TX(730), TX(1054), TX(686), TX(950)}; invoke(t18937, NM(919), SITE(12266), t18938, uint32_t(4)); }); }), Value(3.0)}; invoke(t18935, NM(922), SITE(12267), t18936, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18939 = a2_13564; ({ const Value t18940[] = {({ const Value t18941 = S37_13560; ({ const Value t18942[] = {TX(60), TX(59), TX(675), TX(58)}; invoke(t18941, NM(919), SITE(12268), t18942, uint32_t(4)); }); }), Value(14.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t18939, NM(922), SITE(12269), t18940, uint32_t(3)); }); })});
co_return undefined;
}
Value w1224(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1224(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34296
Value w1294(const Call& c) { (void)c;   const Value S37_13733 = c.fn->held_()[0];  Value a2_13743 = c[0]; Value i_13744 = c[1]; 
return ({ const Value t20018 = a2_13743; ({ const Value t20019[] = {Value(({ double t20020 = (num(get(S37_13733, NM(7), SITE(12928))) - 0.9); (t20020 + (num(i_13744) * 1.8)); })), get(S37_13733, NM(108), SITE(12929))}; invoke(t20018, NM(918), SITE(12930), t20019, uint32_t(2)); }); });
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
// function 34886
Value w1356(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13939 = c.fn->held_()[0]; const Value at14_13945 = c.fn->held_()[1];  Value a2_13946 = c[0]; Value i_13947 = c[1]; 
return ({ const Value t21336[] = {S37_13939, a2_13946, add(at14_13945, Value(((num(i_13947) - 1.0) * 0.9))), ({ const Value t21337 = S37_13939; ({ const Value t21338[] = {Value(0.3), Value(0.6)}; invoke(t21337, NM(115), SITE(13776), t21338, uint32_t(2)); }); })}; call(G.leap_6071, undefined, t21336, uint32_t(4)); });
}
// function 36563
Value w1424(const Call& c) { (void)c;   const Value S37_14162 = c.fn->held_()[0]; const Value p_14168 = c.fn->held_()[1];  Value a2_14169 = c[0]; Value i_14170 = c[1]; 
return ({ const Value t22694 = Value(function(w1425, "", 0, {S37_14162, i_14170, a2_14169, p_14168}, 0)); call(t22694, undefined, nullptr, uint32_t(0)); });
}
// disc 45644
Value f1681(double R3_15879, Value S37_15880, Value ctx_15563, double turn5_15874, Value tone3_15581) { Globals& G = *now_; 
(void)({ const Value t27173 = ctx_15563; invoke(t27173, NM(31), SITE(18017), nullptr, uint32_t(0)); });
(void)({ const Value t27174 = ctx_15563; ({ const Value t27175[] = {Value(turn5_15874)}; invoke(t27174, NM(556), SITE(18018), t27175, uint32_t(1)); }); });
Value g_15881 = ({ const Value t27176 = ctx_15563; ({ const Value t27177[] = {Value(0.0), Value(R3_15879), Value(0.0), Value((-R3_15879))}; invoke(t27176, NM(265), SITE(18019), t27177, uint32_t(4)); }); });
(void)({ const Value t27178 = S37_15880; ({ const Value t27179[] = {Value(function(w1682, "", 2, {g_15881, S37_15880, tone3_15581}, 2))}; invoke(t27178, NM(21), SITE(18020), t27179, uint32_t(1)); }); });
(void)({ const Value t27180 = ctx_15563; invoke(t27180, NM(159), SITE(18021), nullptr, uint32_t(0)); });
(void)({ const Value t27181 = ctx_15563; ({ const Value t27182[] = {Value(0.0), Value(0.0), Value(R3_15879), Value(0.0), Value(G.TAU22_1286)}; invoke(t27181, NM(175), SITE(18022), t27182, uint32_t(5)); }); });
(void)({ const Value t27183 = g_15881; set(ctx_15563, NM(25), t27183, SITE(18023)); t27183; });
(void)({ const Value t27184 = ctx_15563; invoke(t27184, NM(161), SITE(18024), nullptr, uint32_t(0)); });
(void)({ const Value t27185 = ctx_15563; invoke(t27185, NM(163), SITE(18025), nullptr, uint32_t(0)); });
(void)({ const Value t27186 = ctx_15563; invoke(t27186, NM(38), SITE(18026), nullptr, uint32_t(0)); });
return undefined;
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
// band5 52339
Value f1791(Value Yb_17172, Value thick_17173, Value paint4_17174, Value c2_17132, Value pts3_17141, Value m3_17143) { 
(void)({ const Value t29898 = c2_17132; invoke(t29898, NM(159), SITE(19433), nullptr, uint32_t(0)); });
(void)({ const Value t29899 = pts3_17141; ({ const Value t29900[] = {Value(function(w1792, "", 2, {c2_17132, Yb_17172}, 2))}; invoke(t29899, NM(21), SITE(19434), t29900, uint32_t(1)); }); });
{ Value i_17177 = lengthOf(pts3_17141, SITE(19435));
for (; truthy(({ const double t29902 = num(i_17177); i_17177 = Value((t29902 - 1.0)); t29902; })); ) {
(void)({ const Value t29903 = c2_17132; ({ const Value t29904[] = {element(element(pts3_17141, i_17177), 0.0), ({ Value t29907 = ({ const Value t29905[] = {element(pts3_17141, i_17177)}; call(Yb_17172, undefined, t29905, uint32_t(1)); }); add(t29907, Value((num(({ const Value t29906[] = {element(element(pts3_17141, i_17177), 3.0)}; call(thick_17173, undefined, t29906, uint32_t(1)); })) * num(m3_17143)))); })}; invoke(t29903, NM(165), SITE(19436), t29904, uint32_t(2)); }); });
} }
(void)({ const Value t29908 = c2_17132; invoke(t29908, NM(164), SITE(19437), nullptr, uint32_t(0)); });
(void)({ const Value t29909 = paint4_17174; set(c2_17132, NM(25), t29909, SITE(19438)); t29909; });
(void)({ const Value t29910 = c2_17132; invoke(t29910, NM(161), SITE(19439), nullptr, uint32_t(0)); });
return undefined;
}
// function 52960
Value w1844(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_17540 = c.fn->held_()[0]; const Value world_17525 = c.fn->held_()[1];  Value X_17556 = c[0]; 
return Value(({ Value t30420 = f1839(X_17556, world_17525); (num(t30420) - G.OURS_230); }));
}
// mine5 53233
bool f1897(Value q2_17843, Value K0_17840, Value S37_17740) { 
return ((equal(f1879(q2_17843, S37_17740), K0_17840) && less(get(q2_17843, NM(553), SITE(20041)), Value(0.4), 1)) && less(get(q2_17843, NM(505), SITE(20042)), Value(0.4), 0));
}
// function 53327
Value w1922(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17901 = c.fn->held_()[0];  Value i_17910 = c[0]; 
return ({ const Value t30857[] = {element(get(R3_17901, NM(1154), SITE(20075)), i_17910)}; call(G.nearOf_239, undefined, t30857, uint32_t(1)); });
}
// high4 57910
double f2140(Value X_20113, Value up__20101, Value tip2_20103) { 
return (num(up__20101) * num((truthy(tip2_20103) ? ({ const Value t36927[] = {X_20113}; call(tip2_20103, undefined, t36927, uint32_t(1)); }) : Value(1.0))));
}
// function 57946
Value w2142(const Call& c) { (void)c;     Value t_20123 = c[0]; 
return Value(!truthy(get(t_20123, NM(76), SITE(23650))));
}
// function 55020
Value w2231(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_20738 = c[0]; Value i_20739 = c[1]; 
return ({ const Value t38538[] = {q2_20738, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_20739), (truthy(WX_18631->v) ? ({ const Value t38539[] = {({ const Value t38540 = get(here3_18601->v, NM(847), SITE(24585)); truthy(t38540) ? t38540 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t38539, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_223, undefined, t38538, uint32_t(3)); });
}
// function 64129
Value w2476(const Call& c) { (void)c;     Value p_22164 = c[0]; Value q2_22165 = c[1]; 
return Value(({ Value t41081 = element(p_22164, 1.0); (num(t41081) - num(element(q2_22165, 1.0))); }));
}
// has 64647
Value w2527(const Call& c) { (void)c;     Value R3_22475 = c[0]; 
return get(R3_22475, NM(577), SITE(26669));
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
// ground5 84036
Value f2962(double X_26118, Value PY_26110, Value K_26092, Value z_26094) { 
return add(({ const Value t49408[] = {({ const Value t49409 = get(K_26092, NM(78), SITE(31173)); ({ const Value t49410[] = {Value(X_26118), z_26094}; invoke(t49409, NM(53), SITE(31174), t49410, uint32_t(2)); }); }), z_26094}; call(PY_26110, undefined, t49408, uint32_t(2)); }), Value(1.0));
}
// y 89105
Value f3063(double X_26963, double h4_26964, Value K_26945, Value Q2_26946, double H6_26948, double z_26947) { 
return ({ const Value t51519 = K_26945; ({ const Value t51520[] = {add(add(({ const Value t51521 = Q2_26946; ({ const Value t51522[] = {Value(X_26963)}; invoke(t51521, NM(364), SITE(32429), t51522, uint32_t(1)); }); }), Value(H6_26948)), Value(h4_26964)), Value(z_26947)}; invoke(t51519, NM(297), SITE(32430), t51520, uint32_t(2)); }); });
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
// ripples 90096
Value f3175(Value K_27609, Value Q2_27610) { Globals& G = *now_; 
if (truthy(get(K_27609, NM(1595), SITE(33374)))) {
return undefined;
}
const Value t53161 = K_27609; needObject(t53161); Value c2_27611 = get(t53161, NM(128), SITE(33375)); Value l_27612 = Value(array());
{ double i_27613 = 0.0;
for (; (i_27613 < 46.0); (i_27613 = (i_27613 + 1.0))) {
{
double z_27614 = (66.0 * Jpow(6.6, num(({ const Value t53163[] = {Value(9.0), Value(i_27613)}; call(G.hash_226, undefined, t53163, uint32_t(2)); })))); double G16_27615 = (z_27614 * 1.5); double n3_27616 = std::floor((num(({ Value t53165 = get(K_27609, NM(77), SITE(33376)); add(t53165, Value(((num(({ const Value t53164[] = {Value(8.0), Value(i_27613)}; call(G.hash_226, undefined, t53164, uint32_t(2)); })) - 0.5) * G16_27615))); })) / G16_27615)); double X_27617 = ({ double t53170 = (num(({ Value t53168 = add(Value(n3_27616), ({ const Value t53166[] = {Value(7.0), Value(i_27613)}; call(G.hash_226, undefined, t53166, uint32_t(2)); })); add(t53168, Value(((num(({ const Value t53167[] = {Value(6.0), Value(i_27613), Value(n3_27616)}; call(G.hash_226, undefined, t53167, uint32_t(3)); })) - 0.5) * 0.5))); })) * G16_27615); (t53170 + ((std::sin(({ double t53169 = (num(get(K_27609, NM(123), SITE(33377))) * 0.4); (t53169 + i_27613); })) * z_27614) * 0.01)); });
if ((less(Value(X_27617), add(({ const Value t53171 = Q2_27610; ({ const Value t53172[] = {Value(z_27614)}; invoke(t53171, NM(95), SITE(33378), t53172, uint32_t(1)); }); }), Value(6.0)), 0) || (X_27617 > (num(({ const Value t53173 = Q2_27610; ({ const Value t53174[] = {Value(z_27614)}; invoke(t53173, NM(96), SITE(33379), t53174, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t53175 = l_27612; ({ const Value t53176[] = {listed({({ const Value t53177 = K_27609; ({ const Value t53178[] = {Value(X_27617), Value(z_27614)}; invoke(t53177, NM(296), SITE(33380), t53178, uint32_t(2)); }); }), ({ const Value t53179 = K_27609; ({ const Value t53180[] = {Value(({ Value t53183 = ({ const Value t53181 = Q2_27610; ({ const Value t53182[] = {Value(X_27617)}; invoke(t53181, NM(364), SITE(33381), t53182, uint32_t(1)); }); }); (num(t53183) - G.DEEP2_2776); })), Value(z_27614)}; invoke(t53179, NM(297), SITE(33382), t53180, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t53184[] = {Value(5.0), Value(i_27613)}; call(G.hash_226, undefined, t53184, uint32_t(2)); })))))})}; invoke(t53175, NM(2), SITE(33383), t53176, uint32_t(1)); }); });
}
} }
(void)({ const Value t53189 = ({ const Value t53185 = K_27609; ({ const Value t53186[] = {({ const Value t53187 = K_27609; ({ const Value t53188[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM18_2683, Value((0.4 * num(get(get(K_27609, NM(171), SITE(33384)), NM(203), SITE(33385)))))}; invoke(t53187, NM(234), SITE(33386), t53188, uint32_t(3)); }); }), Value(0.22)}; invoke(t53185, NM(233), SITE(33387), t53186, uint32_t(2)); }); }); set(c2_27611, NM(25), t53189, SITE(33388)); t53189; });
for (Walk t53190(l_27612); t53190.next();) { const Value t53191 = listOf(t53190.now()); Value x_27618 = element(t53191, 0.0); Value y_27619 = element(t53191, 1.0); Value w_27620 = element(t53191, 2.0);
(void)({ const Value t53192 = c2_27611; ({ const Value t53193[] = {Value((num(x_27618) - (num(w_27620) / 2.0))), y_27619, w_27620, Value(0.9)}; invoke(t53192, NM(44), SITE(33389), t53193, uint32_t(4)); }); });
}
return undefined;
}
// farWall 90199
Value f3182(Value B12_27680, double T4_27681, Value kind3_27682, Value sd_27683) { Globals& G = *now_; 
Value q2_27685 = element(made(SHAPE(479), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_27682);
double n3_27686 = (equal(kind3_27682, TX(2107)) ? 3.0 : 9.0);
{ double j_27688 = 0.0;
for (; (j_27688 < n3_27686); (j_27688 = (j_27688 + 1.0))) {
{
double y_27689 = ({ double t53378 = (6.0 + (j_27688 * 13.0)); (t53378 + (5.0 * num(f3183(j_27688, sd_27683)))); }); double x_27690 = (((-T4_27681) / 2.0) + ((T4_27681 * 0.04) * num(f3183((j_27688 + 9.0), sd_27683)))); double W8_27691 = (T4_27681 * (0.5 + (0.5 * num(f3183((j_27688 + 20.0), sd_27683)))));
(void)({ const Value t53379 = B12_27680; ({ const Value t53380[] = {Value((x_27690 + ((T4_27681 - W8_27691) * num(f3183((j_27688 + 30.0), sd_27683))))), Value(y_27689), Value(W8_27691), Value(7.4), ({ const Value t53381 = q2_27685; ({ const Value t53382[] = {Value(function(w3184, "", 1, {}, 2))}; invoke(t53381, NM(16), SITE(33504), t53382, uint32_t(1)); }); }), Value(0.0)}; invoke(t53379, NM(82), SITE(33505), t53380, uint32_t(6)); }); });
(void)({ const Value t53383 = B12_27680; ({ const Value t53384[] = {Value(((x_27690 + ((T4_27681 - W8_27691) * num(f3183((j_27688 + 30.0), sd_27683)))) + 1.0)), Value((((x_27690 + ((T4_27681 - W8_27691) * num(f3183((j_27688 + 30.0), sd_27683)))) + W8_27691) - 1.0)), Value((y_27689 + 1.0)), Value((y_27689 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_27683, Value(j_27688)), Value((equal(kind3_27682, TX(2107)) ? 0.3 : 0.6)), ((Jmod(j_27688, 3.0) == 1.0) ? G.COOL2_2684 : G.WARM18_2683)}; invoke(t53383, NM(1606), SITE(33506), t53384, uint32_t(11)); }); });
if (!equal(kind3_27682, TX(1784))) {
(void)({ const Value t53385 = B12_27680; ({ const Value t53386[] = {Value((x_27690 + ((T4_27681 - W8_27691) * num(f3183((j_27688 + 30.0), sd_27683))))), Value((y_27689 - 0.6)), Value(W8_27691), Value(1.9), add(sd_27683, Value(j_27688)), Value(0.5)}; invoke(t53385, NM(71), SITE(33507), t53386, uint32_t(6)); }); });
}
}
} }
{ double i_27693 = 0.0;
for (; (i_27693 < 4.0); (i_27693 = (i_27693 + 1.0))) {
{
double x_27694 = (((-T4_27681) / 2.0) + (T4_27681 * num(f3183((50.0 + i_27693), sd_27683))));
(void)({ const Value t53388 = B12_27680; ({ const Value t53389[] = {listed({listed({Value(x_27694), Value(0.0)}), listed({Value(x_27694), Value(120.0)})}), ({ const Value t53390 = B12_27680; ({ const Value t53391[] = {(truthy(double(i32(i_27693) & i32(1.0))) ? G.COOL2_2684 : G.WARM18_2683), Value(0.8), Value(0.3)}; invoke(t53390, NM(101), SITE(33508), t53391, uint32_t(3)); }); }), Value(0.7)}; invoke(t53388, NM(48), SITE(33509), t53389, uint32_t(3)); }); });
}
} }
if (equal(kind3_27682, TX(1784))) {
{ double i_27695 = 0.0;
for (; (i_27695 < 4.0); (i_27695 = (i_27695 + 1.0))) {
(void)({ const Value t53393 = B12_27680; ({ const Value t53394[] = {listed({listed({Value(((-T4_27681) / 2.0)), Value((20.0 + (i_27695 * 26.0)))}), listed({Value((T4_27681 / 2.0)), Value((20.0 + (i_27695 * 26.0)))})}), ({ Value t53395 = G.METAL2_2691; element(t53395, Jmod(i_27695, 3.0)); }), Value(3.0)}; invoke(t53393, NM(48), SITE(33510), t53394, uint32_t(3)); }); });
} }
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
// function 94399
Value w3378(const Call& c) { (void)c;     Value q2_29134 = c[0]; 
return Value((truthy(get(q2_29134, NM(1633), SITE(35479))) ? 1.0 : 0.0));
}
// path4 94511
Value f3390(Value c2_29177, Value l1_29207, Value r12_29208, Value l2_29209, Value r22_29210, Value ya_29211, Value yb_29212, Value yc_29213, Value yd_29214) { 
(void)({ const Value t56653 = c2_29177; invoke(t56653, NM(159), SITE(35586), nullptr, uint32_t(0)); });
(void)({ const Value t56654 = c2_29177; ({ Arr* t56655 = array(1); spread(t56655, f3389(0.0, 0.0, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214)); const Value t56655r = invoke(t56654, NM(166), SITE(35587), t56655->a, uint32_t(t56655->n)); keep(t56655); t56655r; }); });
(void)({ const Value t56656 = c2_29177; ({ Arr* t56657 = array(1); spread(t56657, f3389(1.0, 0.0, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214)); const Value t56657r = invoke(t56656, NM(165), SITE(35588), t56657->a, uint32_t(t56657->n)); keep(t56657); t56657r; }); });
(void)({ const Value t56658 = c2_29177; ({ Arr* t56659 = array(1); spread(t56659, f3389(1.0, 1.0, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214)); const Value t56659r = invoke(t56658, NM(165), SITE(35589), t56659->a, uint32_t(t56659->n)); keep(t56659); t56659r; }); });
(void)({ const Value t56660 = c2_29177; ({ Arr* t56661 = array(1); spread(t56661, f3389(0.0, 1.0, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214)); const Value t56661r = invoke(t56660, NM(165), SITE(35590), t56661->a, uint32_t(t56661->n)); keep(t56661); t56661r; }); });
(void)({ const Value t56662 = c2_29177; invoke(t56662, NM(164), SITE(35591), nullptr, uint32_t(0)); });
return undefined;
}
// r 95536
Value f3482(double n3_29956, Value s2_29945) { Globals& G = *now_; 
return ({ const Value t58356[] = {s2_29945, Value(n3_29956), Value(39.0)}; call(G.hash_226, undefined, t58356, uint32_t(3)); });
}
// function 95825
Value w3517(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30168 = c.fn->held_()[0]; const Value P14_30169 = c.fn->held_()[1]; const Value G16_30172 = c.fn->held_()[2]; const double n3_30175 = num(c.fn->held_()[3]); const Value X_30173 = c.fn->held_()[4]; const Value r_30170 = c.fn->held_()[5];   
return ({ const Value t58931[] = {K_30168, P14_30169, Value((num(G16_30172) * 0.5)), Value((num(G16_30172) * 0.46)), Value((n3_30175 + 1.0)), X_30173, Value((6.0 + double(i32((num(({ const Value t58932[] = {Value(4.0)}; call(r_30170, undefined, t58932, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3045, undefined, t58931, uint32_t(7)); });
}
// skip 95977
Value w3537(const Call& c) { (void)c;     Value X_30317 = c[0]; Value q2_30318 = c[1]; 
return Value((std::fabs((num(X_30317) - num(get(q2_30318, NM(553), SITE(36888))))) < 40.0));
}
// function 96763
Value w3597(const Call& c) { (void)c;     Value a2_30783 = c[0]; 
return listed({listed({a2_30783, Value(0.0)}), listed({a2_30783, Value(6.6)})});
}
// function 102082
Value w3751(const Call& c) { (void)c;     Value u_32052 = c[0]; 
return u_32052;
}
// function 102414
Value w3791(const Call& c) { (void)c;     Value t_32416 = c[0]; 
return get(t_32416, NM(182), SITE(39013));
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
// function 107692
Value w4010(const Call& c) { (void)c;   const Value xs_33831 = c.fn->held_()[0];  Value x_33845 = c[0]; Value i_33846 = c[1]; 
return Value((truthy(i_33846) ? (num(x_33845) - num(element(xs_33831, (num(i_33846) - 1.0)))) : 0.0));
}
// r4 107746
Value f4022(double k_33911, Value s2_33588, Value sx_33901) { Globals& G = *now_; 
return ({ const Value t66189[] = {add(get(s2_33588, NM(115), SITE(40805)), Value(k_33911)), Value(({ double t66190 = Jround((num(get(s2_33588, NM(4), SITE(40806))) * 9.0)); (t66190 + (less(sx_33901, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_226, undefined, t66189, uint32_t(2)); });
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
// function 113949
Value w4552(const Call& c) { (void)c;     Value p_37075 = c[0]; 
return element(p_37075, 0.0);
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
// function 142598
Value w4779(const Call& c) { (void)c;   const Value finish2_38416 = c.fn->held_()[0];  Value p2_38423 = c[0]; 
return Value(less(p2_38423, finish2_38416, 3));
}
// worthOf 151070
Value f4873(Value e_38845, Box* round53_38598) { Globals& G = *now_; 
return ({ const Value t75134[] = {Value((({ double t75138 = ({ double t75137 = ({ double t75136 = G.SHARE4_4570; (t75136 * num(get(get(get(({ Value t75135 = G.KITS_92; element(t75135, get(e_38845, NM(135), SITE(46588))); }), NM(100), SITE(46589)), NM(1415), SITE(46590)), NM(477), SITE(46591)))); }); (t75137 * (truthy(get(e_38845, NM(1735), SITE(46592))) ? 0.6 : 1.0)); }); (t75138 * num(get(e_38845, NM(1917), SITE(46593)))); }) / 100.0))}; call(round53_38598->v, undefined, t75134, uint32_t(1)); });
}
// answer3 152533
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
// function 153125
Value w4999(const Call& c) { (void)c;     Value x_39254 = c[0]; Value y_39255 = c[1]; 
return Value(({ const double t76198 = ({ Value t76196 = get(y_39255, NM(2031), SITE(47536)); (num(t76196) - num(get(x_39254, NM(2031), SITE(47537)))); }); truthy(t76198) ? t76198 : ({ Value t76197 = get(y_39255, NM(2059), SITE(47538)); (num(t76197) - num(get(x_39254, NM(2059), SITE(47539)))); }); }));
}
// function 153550
Value w5057(const Call& c) { (void)c;   const Value s2_39434 = c.fn->held_()[0];  Value n3_39440 = c[0]; 
return Value((!truthy(({ Value t76854 = get(s2_39434, NM(1926), SITE(48092)); element(t76854, add(TX(2783), n3_39440)); })) && !truthy(({ const Value t76855 = get(s2_39434, NM(1928), SITE(48093)); ({ const Value t76856[] = {Value(function(w5058, "", 1, {n3_39440}, 2))}; invoke(t76855, NM(55), SITE(48094), t76856, uint32_t(1)); }); }))));
}
// recordRun 155171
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
// function 156677
Value w5264(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40192 = c[0]; 
return ({ const Value t79617 = p2_40192; ({ const Value t79618[] = {Value(0.26), Value(0.06), G.jacket_1540, Value(0.0), Value(0.88)}; invoke(t79617, NM(431), SITE(50695), t79618, uint32_t(5)); }); });
}
// function 157990
Value w5377(const Call& c) { Globals& G = *now_; (void)c;     Value __40593 = c[0]; Value n3_40594 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t80457 = add(n3_40594, Value(0.5)); (num(t80457) * num(G.TAU71_4945)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t80458 = add(n3_40594, Value(0.5)); (num(t80458) * num(G.TAU71_4945)); }) / 8.0)) * 0.225)))});
}
// function 159332
Value w5483(const Call& c) { (void)c;     Value q3_40964 = c[0]; 
return listed({get(q3_40964, NM(49), SITE(51772)), q3_40964});
}
// function 159683
Value w5506(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41034 = c[0]; 
return ({ const Value t81855[] = {p2_41034}; call(G.helmet_5064, undefined, t81855, uint32_t(1)); });
}
// function 160062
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
// function 160813
Value w5572(const Call& c) { (void)c;   const Value t_41205 = c.fn->held_()[0]; const Value X_41200 = c.fn->held_()[1]; const Value u_41206 = c.fn->held_()[2];  Value p_41210 = c[0]; 
if (less(t_41205, Value(12.9), 1)) {
(void)({ const Value t82380 = p_41210; ({ const Value t82381[] = {add(X_41200, Value(1.35)), Value(0.0), Value(function(w5573, "", 1, {}, 2))}; invoke(t82380, NM(431), SITE(52208), t82381, uint32_t(3)); }); });
} else {
(void)({ const Value t82382 = p_41210; ({ const Value t82383[] = {X_41200, Value(0.122), Value(function(w5574, "", 1, {u_41206, t_41205}, 2))}; invoke(t82382, NM(431), SITE(52209), t82383, uint32_t(3)); }); });
}
return undefined;
}
// view 161143
Value w5663(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41466 = c.fn->held_()[0]; const Value end_41473 = c.fn->held_()[1]; const Value G16_41467 = c.fn->held_()[2];  Value t_41476 = c[0]; 
return listed({({ const Value t82883[] = {Value((num(get(P14_41466, NM(128), SITE(52524))) - 1.7)), Value((num(add(end_41473, get(G16_41467, NM(532), SITE(52525)))) / 2.0)), ({ const Value t82884[] = {t_41476, Value(3.4), Value(5.4)}; call(G.S19_5088, undefined, t82884, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82883, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// function 161789
Value w5820(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42048 = c[0]; 
return ({ const Value t83948[] = {p2_42048}; call(G.silencer_1520, undefined, t83948, uint32_t(1)); });
}
// function 161934
Value w5851(const Call& c) { (void)c;   const Value X_42162 = c.fn->held_()[0]; const double u_42176 = num(c.fn->held_()[1]); const double jack2_42177 = num(c.fn->held_()[2]); const double F6_42161 = num(c.fn->held_()[3]); const double y02_42163 = num(c.fn->held_()[4]); const double y12_42164 = num(c.fn->held_()[5]); const Value t_42170 = c.fn->held_()[6]; const Value y_42175 = c.fn->held_()[7]; const bool old3_42171 = truthy(c.fn->held_()[8]); const Value i1_42156 = c.fn->held_()[9]; const Value i2_42157 = c.fn->held_()[10]; const Value c2_42155 = c.fn->held_()[11]; const Value G16_42158 = c.fn->held_()[12];  Value p_42180 = c[0]; 
(void)({ const Value t84157 = p_42180; ({ const Value t84158[] = {add(add(X_42162, Value(u_42176)), Value(jack2_42177)), Value(F6_42161), Value(function(w5852, "", 1, {Value(jack2_42177), Value(y02_42163), Value(y12_42164), t_42170, y_42175, Value(F6_42161)}, 2))}; invoke(t84157, NM(431), SITE(53325), t84158, uint32_t(3)); }); });
(void)({ const Value t84159 = p_42180; ({ const Value t84160[] = {add(X_42162, Value(u_42176)), y_42175, Value(function(w5853, "", 1, {Value(old3_42171), i1_42156, i2_42157, c2_42155, G16_42158}, 2))}; invoke(t84159, NM(431), SITE(53326), t84160, uint32_t(3)); }); });
return undefined;
}
// function 169009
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
// sitIn 174787
Value f6074() { Globals& G = *now_; 
if (!G.shut2_5599) {
return undefined;
}
(void)({ const Value t86444 = G.tour_5829; invoke(t86444, NM(97), SITE(55389), nullptr, uint32_t(0)); });
(void)(G.shut2_5599 = truthy((G.inD_5833 = Value(false))));
(void)({ const Value t86445 = get(G.body2_5558, NM(18), SITE(55390)); ({ const Value t86446[] = {TX(62)}; invoke(t86445, NM(2375), SITE(55391), t86446, uint32_t(1)); }); });
return undefined;
}
// function 175136
Value w6080(const Call& c) { (void)c;   const Value base10_43077 = c.fn->held_()[0];  const Value t86558 = listOf(c[0]); Value a2_43079 = element(t86558, 0.0); Value q2_43080 = element(t86558, 1.0); 
return ({ const Value t86559 = q2_43080; !truthy(t86559) ? t86559 : Value(!equal(q2_43080, element(base10_43077, a2_43079))); });
}
// wander 175557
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
// begin3 175786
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
// still 679
Value w6194(const Call& c) { Globals& G = *now_; (void)c;     Value c2_43410 = c[0]; 
return Value((equal(c2_43410, get(G.C_30, NM(857), SITE(57136))) ? (1.0 - ({ Value t88020 = get(G.EYE_75, NM(101), SITE(57134)); (num(t88020) * (truthy(get(G.low_60, NM(2365), SITE(57135))) ? 1.0 : 0.72)); })) : 1.0));
}
// draw 916
Value w6229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43585 = c[0]; Value trace3_43586 = c[1]; 
Value x_43587 = ({ const Value t88381 = get(self, NM(77), SITE(57462)); invoke(t88381, NM(1188), SITE(57463), nullptr, uint32_t(0)); });
if (!truthy(x_43587)) {
return undefined;
}
const Value t88382 = get(self, NM(77), SITE(57464)); needObject(t88382); Value w_43588 = get(t88382, NM(4), SITE(57465)); Value h4_43589 = get(t88382, NM(182), SITE(57466)); bool two7_43590 = equal(({ Value t88384; t88384 = ({ const Value t88385 = get(self, NM(930), SITE(57467)); if (t88385.none()) goto L88383; get(t88385, NM(56), SITE(57468)); }); L88383: t88384; }), TX(3614)); double a2_43591 = (two7_43590 ? 60.0 : 0.0); double b_43592 = (two7_43590 ? 180.0 : 240.0); double base10_43593 = (num(h4_43589) - 20.0); double H6_43594 = (base10_43593 - 18.0);
Value pk_43595 = Value(0.0); double at14_43596 = 0.0;
{ double i_43600 = a2_43591;
for (; (i_43600 < b_43592); (i_43600 = (i_43600 + 1.0))) {
if (({ Value t88387 = element(trace3_43586, i_43600); less(t88387, pk_43595, 1); })) {
{
(void)(pk_43595 = element(trace3_43586, i_43600));
(void)(at14_43596 = i_43600);
}
}
} }
(void)({ const Value t88388 = self; const Value t88390 = get(t88388, NM(13), SITE(57469)); const Value t88391 = add(t88390, Value((({ double t88392 = Jmax(20.0, (num(pk_43595) * 1.12)); (t88392 - num(get(self, NM(13), SITE(57470)))); }) * 0.08))); set(t88388, NM(13), t88391, SITE(57471)); t88391; });
(void)({ const Value t88393 = get(self, NM(77), SITE(57472)); ({ const Value t88394[] = {Value(function(w6230, "", 1, {Value(base10_43593), w_43588, Value(two7_43590), h4_43589}, 2))}; invoke(t88393, NM(2469), SITE(57473), t88394, uint32_t(1)); }); });
Value Y_43598 = Value(function(w6233, "Y", 1, {Value(base10_43593), Value(H6_43594), self}, 2));
(void)({ const Value t88395 = x_43587; invoke(t88395, NM(159), SITE(57474), nullptr, uint32_t(0)); });
(void)({ const Value t88396 = x_43587; ({ const Value t88397[] = {Value(0.0), Value(base10_43593)}; invoke(t88396, NM(166), SITE(57475), t88397, uint32_t(2)); }); });
{ double i_43609 = a2_43591;
for (; (i_43609 < b_43592); (i_43609 = (i_43609 + 1.0))) {
(void)({ const Value t88399 = x_43587; ({ const Value t88400[] = {Value(f6232(i_43609, a2_43591, b_43592, w_43588)), ({ const Value t88401[] = {element(trace3_43586, i_43609)}; call(Y_43598, undefined, t88401, uint32_t(1)); })}; invoke(t88399, NM(165), SITE(57476), t88400, uint32_t(2)); }); });
} }
(void)({ const Value t88402 = x_43587; ({ const Value t88403[] = {w_43588, Value(base10_43593)}; invoke(t88402, NM(165), SITE(57477), t88403, uint32_t(2)); }); });
(void)({ const Value t88404 = TX(5111); set(x_43587, NM(25), t88404, SITE(57478)); t88404; });
(void)({ const Value t88405 = x_43587; invoke(t88405, NM(161), SITE(57479), nullptr, uint32_t(0)); });
(void)({ const Value t88406 = x_43587; invoke(t88406, NM(159), SITE(57480), nullptr, uint32_t(0)); });
{ double i_43610 = a2_43591;
for (; (i_43610 < b_43592); (i_43610 = (i_43610 + 1.0))) {
if ((i_43610 == a2_43591)) { (void)({ const Value t88408 = x_43587; ({ const Value t88409[] = {Value(f6232(i_43610, a2_43591, b_43592, w_43588)), ({ const Value t88410[] = {element(trace3_43586, i_43610)}; call(Y_43598, undefined, t88410, uint32_t(1)); })}; invoke(t88408, NM(166), SITE(57481), t88409, uint32_t(2)); }); });
 } else { (void)({ const Value t88411 = x_43587; ({ const Value t88412[] = {Value(f6232(i_43610, a2_43591, b_43592, w_43588)), ({ const Value t88413[] = {element(trace3_43586, i_43610)}; call(Y_43598, undefined, t88413, uint32_t(1)); })}; invoke(t88411, NM(165), SITE(57482), t88412, uint32_t(2)); }); });
 }
} }
(void)({ const Value t88414 = get(G.C_30, NM(1509), SITE(57483)); set(x_43587, NM(158), t88414, SITE(57484)); t88414; });
(void)({ const double t88415 = 1.6; set(x_43587, NM(162), Value(t88415), SITE(57485)); t88415; });
(void)({ const Value t88416 = x_43587; invoke(t88416, NM(163), SITE(57486), nullptr, uint32_t(0)); });
(void)({ const Value t88417[] = {x_43587, TX(5112), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_52, undefined, t88417, uint32_t(5)); });
Value n3_43599 = ({ Value t88437 = ({ const Value t88418[] = {({ const Value t88419 = get(self, NM(760), SITE(57487)); ({ const Value t88420[] = {TX(5113), ({ const Value t88421 = G.U_21; ({ const Value t88422[] = {TX(5045), pk_43595}; invoke(t88421, NM(302), SITE(57488), t88422, uint32_t(2)); }); }), ({ const Value t88423 = G.U_21; ({ const Value t88424[] = {TX(5045), get(self, NM(13), SITE(57489))}; invoke(t88423, NM(302), SITE(57490), t88424, uint32_t(2)); }); }), ({ const Value t88425 = G.U_21; ({ const Value t88426[] = {TX(5045)}; invoke(t88425, NM(2437), SITE(57491), t88426, uint32_t(1)); }); })}; invoke(t88419, NM(53), SITE(57492), t88420, uint32_t(4)); }); }), ({ const Value t88427 = G.U_21; ({ const Value t88428[] = {TX(5045)}; invoke(t88427, NM(2437), SITE(57493), t88428, uint32_t(1)); }); })}; call(G.fix_32, undefined, t88418, uint32_t(2)); }); double t88438 = ({ double t88435 = (num(w_43588) - 7.0); (t88435 - num(({ ({ const Value t88430 = ({ const Value t88429[] = {Value(11.0)}; call(G.F_31, undefined, t88429, uint32_t(1)); }); set(x_43587, NM(24), t88430, SITE(57494)); t88430; }); (get(({ const Value t88431 = x_43587; ({ const Value t88432[] = {({ const Value t88433 = G.U_21; ({ const Value t88434[] = {TX(5045)}; invoke(t88433, NM(64), SITE(57495), t88434, uint32_t(1)); }); })}; invoke(t88431, NM(26), SITE(57496), t88432, uint32_t(1)); }); }), NM(27), SITE(57497))); }))); }); Value t88439 = ({ const Value t88436[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t88436, uint32_t(2)); }); f4(x_43587, t88437, Value(t88438), Value(15.0), t88439, get(G.C_30, NM(37), SITE(57498)), undefined); });
(void)({ const Value t88440[] = {x_43587, ({ const Value t88441 = G.U_21; ({ const Value t88442[] = {TX(5045)}; invoke(t88441, NM(64), SITE(57499), t88442, uint32_t(1)); }); }), Value((num(w_43588) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(250), SITE(57500)), TX(9)}; call(G.label_52, undefined, t88440, uint32_t(7)); });
(void)({ const Value t88443 = get(G.C_30, NM(37), SITE(57501)); set(x_43587, NM(25), t88443, SITE(57502)); t88443; });
(void)({ const Value t88444 = x_43587; invoke(t88444, NM(159), SITE(57503), nullptr, uint32_t(0)); });
(void)({ const Value t88445 = x_43587; ({ const Value t88446[] = {Value(f6232(at14_43596, a2_43591, b_43592, w_43588)), ({ const Value t88447[] = {pk_43595}; call(Y_43598, undefined, t88447, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t88445, NM(175), SITE(57504), t88446, uint32_t(5)); }); });
(void)({ const Value t88448 = x_43587; invoke(t88448, NM(161), SITE(57505), nullptr, uint32_t(0)); });
return undefined;
}
// chrome 4189
Value w6485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45289 = c[0]; Value py2_45290 = c[1]; Value r_45291 = c[2]; 
if (truthy(get(self, NM(326), SITE(59823)))) {
return TX(5438);
}
Value g_45292 = ({ const Value t92262 = get(self, NM(7), SITE(59824)); ({ const Value t92263[] = {Value((num(px3_45289) - (num(r_45291) * 0.6))), Value((num(py2_45290) - num(r_45291))), add(px3_45289, Value((num(r_45291) * 0.6))), add(py2_45290, r_45291)}; invoke(t92262, NM(265), SITE(59825), t92263, uint32_t(4)); }); });
(void)({ const Value t92264 = listed({listed({Value(0.0), TX(2721)}), listed({Value(0.2), TX(5768)}), listed({Value(0.42), TX(5769)}), listed({Value(0.55), TX(5647)}), listed({Value(0.74), TX(5770)}), listed({Value(1.0), TX(5638)})}); ({ const Value t92265[] = {Value(function(w6486, "", 1, {g_45292}, 2))}; invoke(t92264, NM(21), SITE(59826), t92265, uint32_t(1)); }); });
return g_45292;
}
// function 5826
Value w6645(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46110 = c.fn->held_()[0];  Value f3_46115 = c[0]; Value i_46116 = c[1]; 
Value a2_46117 = ({ const Value t94725[] = {Value(((-76.0) + (num(i_46116) * 38.0)))}; call(G.clk_99, undefined, t94725, uint32_t(1)); });
(void)({ const Value t94726 = p_46110; ({ const Value t94727[] = {Value((std::cos(num(a2_46117)) * 68.0)), Value((4.0 + (std::sin(num(a2_46117)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_46115, TX(5203), Value(0.12)}; invoke(t94726, NM(2514), SITE(61387), t94727, uint32_t(8)); }); });
return undefined;
}
// v 6930
Value w6765(const Call& c) { (void)c;     Value t_46668 = c[0]; 
return ({ const Value t96231 = get(t_46668, NM(2323), SITE(62677)); !t96231.none() ? t96231 : Value(20.0); });
}
// function 7416
Value w6811(const Call& c) { (void)c;     Value c2_46868 = c[0]; 
return ({ Arr* t96555 = array(4); t96555->push(get(c2_46868, NM(7), SITE(62941))); t96555->push(get(c2_46868, NM(8), SITE(62942))); t96555->push((truthy(get(c2_46868, NM(876), SITE(62944))) ? Value(1.4) : get(c2_46868, NM(126), SITE(62943)))); spread(t96555, (truthy(get(c2_46868, NM(876), SITE(62946))) ? listed({Value(0.0), Value(360.0)}) : get(c2_46868, NM(95), SITE(62945)))); Value{t96555}; });
}
// function 7754
Value w6869(const Call& c) { (void)c;   Box* list5_47088 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_47081 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_47117 = c[0]; Value i_47118 = c[1]; 
return Value(((!truthy(i_47118) || ({ double t97142 = std::fabs(({ Value t97138 = element(a2_47117, 1.0); (num(t97138) - num(element(({ Value t97137 = list5_47088->v; element(t97137, (num(i_47118) - 1.0)); }), 1.0))); })); (t97142 > ({ double t97141 = (num(({ Value t97140 = element(a2_47117, 3.0); add(t97140, element(({ Value t97139 = list5_47088->v; element(t97139, (num(i_47118) - 1.0)); }), 3.0)); })) / 2.0); (t97141 + (num(h4_47081->v) * 0.34)); })); })) || ({ double t97145 = std::fabs(({ Value t97144 = element(a2_47117, 2.0); (num(t97144) - num(element(({ Value t97143 = list5_47088->v; element(t97143, (num(i_47118) - 1.0)); }), 2.0))); })); (t97145 > (num(h4_47081->v) * 1.2)); })));
}
// function 8267
Value w6935(const Call& c) { (void)c;     Value a2_47362 = c[0]; Value b_47363 = c[1]; 
return Value((num(a2_47362) - num(b_47363)));
}
// draw 8399
Value w6954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47420 = c[0]; Value b_47421 = c[1]; Value L3_47422 = c[2]; Value soil_47423 = c[3]; Value hor_47424 = c[4]; Value t98052 = c[5]; if (t98052.undef()) t98052 = TX(2); Value name_47425 = t98052; Value t98053 = c[6]; if (t98053.undef()) t98053 = Value(1.0); Value seed2_47426 = t98053; Value t98054 = c[7]; if (t98054.undef()) t98054 = ({ Value t98055 = get(b_47421, NM(8), SITE(64417)); add(t98055, Value((num(get(b_47421, NM(182), SITE(64418))) * 0.5))); }); Value mid5_47427 = t98054; 
if (less(get(self, NM(135), SITE(64419)), Value(0.0), 2)) {
return undefined;
}
double a2_47428 = ({ double t98057 = ({ Value t98056 = get(self, NM(135), SITE(64420)); (num(t98056) * num(get(self, NM(135), SITE(64421)))); }); (t98057 * (3.0 - (2.0 * num(get(self, NM(135), SITE(64422)))))); }); Value top2_47429 = ({ const Value t98058[] = {({ const Value t98062 = ({ Value t98060; t98060 = ({ const Value t98061 = L3_47422; if (t98061.none()) goto L98059; get(t98061, NM(13), SITE(64423)); }); L98059: t98060; }); truthy(t98062) ? t98062 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_220, Value(0.12)}; call(G.mixc_218, undefined, t98058, uint32_t(3)); }); Value low9_47430 = ({ const Value t98063[] = {({ const Value t98067 = ({ Value t98065; t98065 = ({ const Value t98066 = L3_47422; if (t98066.none()) goto L98064; get(t98066, NM(274), SITE(64424)); }); L98064: t98065; }); truthy(t98067) ? t98067 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_220, Value(0.12)}; call(G.mixc_218, undefined, t98063, uint32_t(3)); }); Value g_47431 = ({ const Value t98068[] = {({ const Value t98069 = soil_47423; truthy(t98069) ? t98069 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_220, Value(0.12)}; call(G.mixc_218, undefined, t98068, uint32_t(3)); }); Value y_47432 = ({ Value t98070 = get(b_47421, NM(8), SITE(64425)); add(t98070, Value((num(get(b_47421, NM(182), SITE(64426))) * num(hor_47424)))); });
(void)({ const Value t98071 = x_47420; invoke(t98071, NM(31), SITE(64427), nullptr, uint32_t(0)); });
(void)({ const Value t98072 = x_47420; invoke(t98072, NM(159), SITE(64428), nullptr, uint32_t(0)); });
(void)({ const Value t98073 = x_47420; ({ const Value t98074[] = {get(b_47421, NM(7), SITE(64429)), get(b_47421, NM(8), SITE(64430)), get(b_47421, NM(4), SITE(64431)), get(b_47421, NM(182), SITE(64432))}; invoke(t98073, NM(214), SITE(64433), t98074, uint32_t(4)); }); });
(void)({ const Value t98075 = x_47420; invoke(t98075, NM(290), SITE(64434), nullptr, uint32_t(0)); });
Value q2_47434 = ({ const Value t98076 = x_47420; ({ const Value t98077[] = {Value(0.0), get(b_47421, NM(8), SITE(64435)), Value(0.0), ({ Value t98078 = get(b_47421, NM(8), SITE(64436)); add(t98078, get(b_47421, NM(182), SITE(64437))); })}; invoke(t98076, NM(265), SITE(64438), t98077, uint32_t(4)); }); }); double h4_47435 = Jmin(0.96, Jmax(0.06, num(hor_47424)));
for (Walk t98079(listed({listed({Value(0.0), top2_47429}), listed({Value((h4_47435 * 0.62)), ({ const Value t98081[] = {top2_47429, low9_47430, Value(0.55)}; call(G.mixc_218, undefined, t98081, uint32_t(3)); })}), listed({Value((h4_47435 * 0.9)), low9_47430}), listed({Value(Jmin(1.0, (h4_47435 + 0.07))), ({ const Value t98082[] = {low9_47430, g_47431, Value(0.62)}; call(G.mixc_218, undefined, t98082, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_47435 + 0.2))), g_47431}), listed({Value(1.0), ({ const Value t98083[] = {g_47431, G.NIGHT_220, Value(0.38)}; call(G.mixc_218, undefined, t98083, uint32_t(3)); })})})); t98079.next();) { const Value t98080 = listOf(t98079.now()); Value p_47440 = element(t98080, 0.0); Value c2_47441 = element(t98080, 1.0);
(void)({ const Value t98084 = q2_47434; ({ const Value t98085[] = {Value(Jmin(1.0, num(p_47440))), ({ const Value t98086[] = {c2_47441, Value(a2_47428)}; call(G.rgb2_219, undefined, t98086, uint32_t(2)); })}; invoke(t98084, NM(43), SITE(64439), t98085, uint32_t(2)); }); });
}
(void)({ const Value t98087 = q2_47434; set(x_47420, NM(25), t98087, SITE(64440)); t98087; });
(void)({ const Value t98088 = x_47420; ({ const Value t98089[] = {get(b_47421, NM(7), SITE(64441)), get(b_47421, NM(8), SITE(64442)), get(b_47421, NM(4), SITE(64443)), get(b_47421, NM(182), SITE(64444))}; invoke(t98088, NM(44), SITE(64445), t98089, uint32_t(4)); }); });
double R3_47436 = Jmin(num(get(b_47421, NM(4), SITE(64446))), 520.0);
{ double n3_47449 = 0.0;
for (; (n3_47449 < 4.0); (n3_47449 = (n3_47449 + 1.0))) {
(void)({ Value t98096 = ({ Value t98093 = get(b_47421, NM(7), SITE(64447)); add(t98093, Value((({ Value t98092 = get(b_47421, NM(4), SITE(64448)); (num(t98092) * ({ double t98091 = n3_47449; (t98091 + f6955(n3_47449, seed2_47426)); })); }) / 4.0))); }); double t98097 = (num(y_47432) - ({ double t98094 = (num(get(b_47421, NM(182), SITE(64449))) * h4_47435); (t98094 * (0.25 + (0.5 * f6955((n3_47449 + 9.0), seed2_47426)))); })); double t98098 = (R3_47436 * (0.24 + (0.2 * f6955((n3_47449 + 5.0), seed2_47426)))); f6956(t98096, Value(t98097), t98098, (R3_47436 * 0.06), ({ const Value t98095[] = {low9_47430, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_218, undefined, t98095, uint32_t(3)); }), 0.22, x_47420, a2_47428); });
} }
{ double n3_47450 = 0.0;
for (; (n3_47450 < 7.0); (n3_47450 = (n3_47450 + 1.0))) {
(void)({ Value t98104 = ({ Value t98102 = get(b_47421, NM(7), SITE(64450)); add(t98102, Value((({ Value t98101 = get(b_47421, NM(4), SITE(64451)); (num(t98101) * ({ double t98100 = n3_47450; (t98100 + f6955((n3_47450 + 20.0), seed2_47426)); })); }) / 7.0))); }); Value t98105 = add(y_47432, Value(((R3_47436 * 0.008) * n3_47450))); double t98106 = (R3_47436 * (0.13 + (0.15 * f6955((n3_47450 + 30.0), seed2_47426)))); double t98107 = (R3_47436 * (0.035 + (0.05 * f6955((n3_47450 + 40.0), seed2_47426)))); f6956(t98104, t98105, t98106, t98107, ({ const Value t98103[] = {g_47431, (truthy(double(i32(n3_47450) & i32(1.0))) ? G.NIGHT_220 : low9_47430), Value((0.28 + (0.25 * f6955((n3_47450 + 50.0), seed2_47426))))}; call(G.mixc_218, undefined, t98103, uint32_t(3)); }), 0.7, x_47420, a2_47428); });
} }
{ double n3_47451 = 0.0;
for (; (n3_47451 < 5.0); (n3_47451 = (n3_47451 + 1.0))) {
(void)({ Value t98114 = ({ Value t98110 = get(b_47421, NM(7), SITE(64452)); add(t98110, Value(({ Value t98109 = get(b_47421, NM(4), SITE(64453)); (num(t98109) * f6955((n3_47451 + 60.0), seed2_47426)); }))); }); Value t98115 = add(y_47432, Value(({ double t98112 = (num(({ Value t98111 = get(b_47421, NM(8), SITE(64454)); add(t98111, get(b_47421, NM(182), SITE(64455))); })) - num(y_47432)); (t98112 * (0.3 + (0.6 * f6955((n3_47451 + 70.0), seed2_47426)))); }))); double t98116 = (R3_47436 * (0.22 + (0.2 * f6955((n3_47451 + 80.0), seed2_47426)))); double t98117 = (R3_47436 * (0.05 + (0.05 * f6955((n3_47451 + 90.0), seed2_47426)))); f6956(t98114, t98115, t98116, t98117, ({ const Value t98113[] = {g_47431, (truthy(double(i32(n3_47451) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_220), Value(0.16)}; call(G.mixc_218, undefined, t98113, uint32_t(3)); }), 0.5, x_47420, a2_47428); });
} }
if (truthy(name_47425)) {
{
(void)({ const double t98118 = a2_47428; set(x_47420, NM(45), Value(t98118), SITE(64456)); t98118; });
(void)({ const Value t98119 = TX(11); set(x_47420, NM(28), t98119, SITE(64457)); t98119; });
(void)({ const Value t98120 = TX(2431); set(x_47420, NM(1739), t98120, SITE(64458)); t98120; });
(void)({ const Value t98122 = ({ const Value t98121[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t98121, uint32_t(2)); }); set(x_47420, NM(24), t98122, SITE(64459)); t98122; });
(void)({ const Value t98123 = TX(6454); set(x_47420, NM(33), t98123, SITE(64460)); t98123; });
(void)({ const double t98124 = 8.0; set(x_47420, NM(34), Value(t98124), SITE(64461)); t98124; });
(void)({ const Value t98125 = TX(4099); set(x_47420, NM(25), t98125, SITE(64462)); t98125; });
(void)({ const Value t98126 = x_47420; ({ const Value t98127[] = {name_47425, ({ Value t98128 = get(b_47421, NM(7), SITE(64463)); add(t98128, Value((num(get(b_47421, NM(4), SITE(64464))) / 2.0))); }), Value((num(mid5_47427) - 12.0))}; invoke(t98126, NM(29), SITE(64465), t98127, uint32_t(3)); }); });
}
}
(void)({ const Value t98129 = x_47420; invoke(t98129, NM(38), SITE(64466), nullptr, uint32_t(0)); });
return undefined;
}
// function 9330
Value w7038(const Call& c) { (void)c;     Value i_47977 = c[0]; 
return Value(equal(get(i_47977, NM(56), SITE(65235)), TX(52)));
}
// toFro 10681
Value w7083(const Call& c) { (void)c;     Value K_48148 = c[0]; Value reach7_48149 = c[1]; Value speed_48150 = c[2]; Value t99318 = c[3]; if (t99318.undef()) t99318 = Value(0.0); Value ph_48151 = t99318; 
double T4_48152 = ((num(reach7_48149) * 2.0) / num(speed_48150)); double u_48153 = Jmod(num(add(Value((num(get(K_48148, NM(123), SITE(65373))) / T4_48152)), ph_48151)), 2.0); double go4_48154 = ((u_48153 < 1.0) ? u_48153 : (2.0 - u_48153));
return made(SHAPE(1228), {Value((((go4_48154 - 0.5) * 2.0) * num(reach7_48149))), Value(((u_48153 < 1.0) ? 1.0 : (-1.0))), Value(((go4_48154 * num(reach7_48149)) * 2.0))});
}
// pane 11657
Value w7156(const Call& c) { Globals& G = *now_; (void)c;     Value K_48425 = c[0]; Value h4_48426 = c[1]; 
return ({ const Value t99770 = K_48425; ({ const Value t99771[] = {({ const Value t99772 = K_48425; ({ const Value t99773[] = {({ const Value t99774 = K_48425; ({ const Value t99775[] = {({ const Value t99776 = get(K_48425, NM(171), SITE(65763)); ({ const Value t99777[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t99776, NM(267), SITE(65764), t99777, uint32_t(1)); }); }), get(get(K_48425, NM(171), SITE(65765)), NM(78), SITE(65766)), Value(0.3)}; invoke(t99774, NM(234), SITE(65767), t99775, uint32_t(3)); }); }), G.WARM5_462, Value((0.92 * num(({ const Value t99778 = get(K_48425, NM(171), SITE(65768)); ({ const Value t99779[] = {h4_48426, Value(Jmod((num(h4_48426) * 7.31), 1.0))}; invoke(t99778, NM(269), SITE(65769), t99779, uint32_t(2)); }); }))))}; invoke(t99772, NM(234), SITE(65770), t99773, uint32_t(3)); }); })}; invoke(t99770, NM(233), SITE(65771), t99771, uint32_t(1)); }); });
}
// function 11983
Value w7184(const Call& c) { (void)c;   const double X_48685 = num(c.fn->held_()[0]);  Value q2_48687 = c[0]; 
return Value(((equal(get(q2_48687, NM(56), SITE(66314)), TX(52)) && (X_48685 > (num(get(q2_48687, NM(77), SITE(66315))) - 40.0))) && less(Value(X_48685), add(get(q2_48687, NM(75), SITE(66316)), Value(40.0)), 0)));
}
// over2 12809
Value w7252(const Call& c) { (void)c;     Value first3_49029 = c[0]; 
return Value(function(w7253, "", 9, {first3_49029}, 2));
}
// warm2 13149
Value w7283(const Call& c) { (void)c;     Value e_49280 = c[0]; 
return Value(less(get(e_49280, NM(1359), SITE(67179)), Value(0.4), 1));
}
// ibex 14141
Value w7355(const Call& c) { (void)c;     Value K_49690 = c[0]; Value q2_49691 = c[1]; 
(void)({ const Value t103028 = K_49690; ({ const Value t103029[] = {q2_49691, TX(479), made(SHAPE(236), {Value(10.0)})}; invoke(t103028, NM(1447), SITE(67897), t103029, uint32_t(3)); }); });
return undefined;
}
// sledge 14393
Value w7368(const Call& c) { Globals& G = *now_; (void)c;     Value K_49800 = c[0]; Value q2_49801 = c[1]; Value T4_49802 = c[2]; 
const Value t103439 = K_49800; needObject(t103439); Value c2_49803 = get(t103439, NM(128), SITE(68230)); const Value t103440 = T4_49802; needObject(t103440); Value m3_49804 = get(t103440, NM(235), SITE(68231));
{ double j_49805 = 0.0;
for (; (j_49805 < 4.0); (j_49805 = (j_49805 + 1.0))) {
{
double u_49806 = Jmod(num(({ double t103444 = (num(get(K_49800, NM(123), SITE(68232))) / 17.0); add(Value(t103444), ({ const Value t103442 = T4_49802; ({ const Value t103443[] = {Value(j_49805)}; invoke(t103442, NM(126), SITE(68233), t103443, uint32_t(1)); }); })); })), 1.0); double d_49807 = (less(({ const Value t103445 = T4_49802; ({ const Value t103446[] = {Value(9.0)}; invoke(t103445, NM(126), SITE(68234), t103446, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_49806 < 0.3)) {
{
double g_49808 = (u_49806 / 0.3); Value X_49809 = ({ Value t103448 = get(q2_49801, NM(77), SITE(68235)); add(t103448, Value((d_49807 * num(({ const Value t103447[] = {Value((-13.0)), Value(13.0), Value((g_49808 * g_49808))}; call(G.mix3_223, undefined, t103447, uint32_t(3)); }))))); }); const Value t103451 = listOf(({ const Value t103449 = T4_49802; ({ const Value t103450[] = {X_49809}; invoke(t103449, NM(53), SITE(68236), t103450, uint32_t(1)); }); })); Value x_49810 = element(t103451, 0.0); Value y_49811 = element(t103451, 1.0);
(void)({ const Value t103454 = ({ const Value t103452 = T4_49802; ({ const Value t103453[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t103452, NM(161), SITE(68237), t103453, uint32_t(1)); }); }); set(c2_49803, NM(158), t103454, SITE(68238)); t103454; });
(void)({ const double t103455 = Jmax(1.0, (0.1 * num(m3_49804))); set(c2_49803, NM(162), Value(t103455), SITE(68239)); t103455; });
(void)({ const Value t103456 = c2_49803; invoke(t103456, NM(159), SITE(68240), nullptr, uint32_t(0)); });
(void)({ const Value t103457 = c2_49803; ({ const Value t103458[] = {Value((num(x_49810) - (0.6 * num(m3_49804)))), Value((num(y_49811) - (0.3 * num(m3_49804))))}; invoke(t103457, NM(166), SITE(68241), t103458, uint32_t(2)); }); });
(void)({ const Value t103459 = c2_49803; ({ const Value t103460[] = {add(x_49810, Value((0.6 * num(m3_49804)))), Value((num(y_49811) - (0.3 * num(m3_49804))))}; invoke(t103459, NM(165), SITE(68242), t103460, uint32_t(2)); }); });
(void)({ const Value t103461 = c2_49803; ({ const Value t103462[] = {Value((num(x_49810) - (0.6 * num(m3_49804)))), y_49811}; invoke(t103461, NM(166), SITE(68243), t103462, uint32_t(2)); }); });
(void)({ const Value t103463 = c2_49803; ({ const Value t103464[] = {add(x_49810, Value(((d_49807 * 0.6) * num(m3_49804)))), y_49811}; invoke(t103463, NM(165), SITE(68244), t103464, uint32_t(2)); }); });
(void)({ const Value t103465 = c2_49803; ({ const Value t103466[] = {add(x_49810, Value(((d_49807 * 0.8) * num(m3_49804)))), Value((num(y_49811) - (0.3 * num(m3_49804))))}; invoke(t103465, NM(165), SITE(68245), t103466, uint32_t(2)); }); });
(void)({ const Value t103467 = c2_49803; invoke(t103467, NM(163), SITE(68246), nullptr, uint32_t(0)); });
(void)({ const Value t103468 = K_49800; ({ const Value t103469[] = {X_49809, get(q2_49801, NM(108), SITE(68247)), ({ const Value t103470[] = {K_49800, ({ Value t103471 = get(q2_49801, NM(110), SITE(68248)); add(t103471, Value(j_49805)); }), made(SHAPE(4), {TX(866), Value(d_49807)})}; call(G.kid_557, undefined, t103470, uint32_t(3)); })}; invoke(t103468, NM(125), SITE(68249), t103469, uint32_t(3)); }); });
}
} else {
{
double g_49812 = ((u_49806 - 0.3) / 0.7); Value X_49813 = ({ Value t103473 = get(q2_49801, NM(77), SITE(68250)); add(t103473, Value((d_49807 * num(({ const Value t103472[] = {Value(13.0), Value((-13.0)), Value(g_49812)}; call(G.mix3_223, undefined, t103472, uint32_t(3)); }))))); });
(void)({ const Value t103474 = K_49800; ({ const Value t103475[] = {X_49813, get(q2_49801, NM(108), SITE(68251)), ({ const Value t103476[] = {K_49800, ({ Value t103477 = get(q2_49801, NM(110), SITE(68252)); add(t103477, Value(j_49805)); }), made(SHAPE(1257), {Value((((g_49812 * 26.0) / 0.46) * M_PI)), Value((-d_49807))})}; call(G.kid_557, undefined, t103476, uint32_t(3)); })}; invoke(t103474, NM(125), SITE(68253), t103475, uint32_t(3)); }); });
const Value t103480 = listOf(({ const Value t103478 = T4_49802; ({ const Value t103479[] = {add(X_49813, Value((d_49807 * 1.3)))}; invoke(t103478, NM(53), SITE(68254), t103479, uint32_t(1)); }); })); Value x_49814 = element(t103480, 0.0); Value y_49815 = element(t103480, 1.0);
(void)({ const Value t103483 = ({ const Value t103481 = T4_49802; ({ const Value t103482[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t103481, NM(161), SITE(68255), t103482, uint32_t(1)); }); }); set(c2_49803, NM(158), t103483, SITE(68256)); t103483; });
(void)({ const double t103484 = 1.0; set(c2_49803, NM(162), Value(t103484), SITE(68257)); t103484; });
(void)({ const Value t103485 = c2_49803; invoke(t103485, NM(159), SITE(68258), nullptr, uint32_t(0)); });
(void)({ const Value t103486 = c2_49803; ({ const Value t103487[] = {Value((num(x_49814) - (0.6 * num(m3_49804)))), Value((num(y_49815) - (0.3 * num(m3_49804))))}; invoke(t103486, NM(166), SITE(68259), t103487, uint32_t(2)); }); });
(void)({ const Value t103488 = c2_49803; ({ const Value t103489[] = {add(x_49814, Value((0.6 * num(m3_49804)))), Value((num(y_49815) - (0.3 * num(m3_49804))))}; invoke(t103488, NM(165), SITE(68260), t103489, uint32_t(2)); }); });
(void)({ const Value t103490 = c2_49803; ({ const Value t103491[] = {Value((num(x_49814) - (0.6 * num(m3_49804)))), Value((num(y_49815) - 1.0))}; invoke(t103490, NM(166), SITE(68261), t103491, uint32_t(2)); }); });
(void)({ const Value t103492 = c2_49803; ({ const Value t103493[] = {add(x_49814, Value((0.6 * num(m3_49804)))), Value((num(y_49815) - 1.0))}; invoke(t103492, NM(165), SITE(68262), t103493, uint32_t(2)); }); });
(void)({ const Value t103494 = c2_49803; ({ const Value t103495[] = {Value((num(x_49814) - ((d_49807 * 0.6) * num(m3_49804)))), Value((num(y_49815) - (0.3 * num(m3_49804))))}; invoke(t103494, NM(166), SITE(68263), t103495, uint32_t(2)); }); });
(void)({ const Value t103496 = c2_49803; ({ const Value t103497[] = {Value((num(x_49814) - ((d_49807 * 1.2) * num(m3_49804)))), Value((num(y_49815) - (0.6 * num(m3_49804))))}; invoke(t103496, NM(165), SITE(68264), t103497, uint32_t(2)); }); });
(void)({ const Value t103498 = c2_49803; invoke(t103498, NM(163), SITE(68265), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 16835
Value w7540(const Call& c) { (void)c;     Value R3_51145 = c[0]; 
return Value((truthy(get(R3_51145, NM(374), SITE(70814))) ? 1.0 : 0.0));
}
// species 17618
Value w7587(const Call& c) { (void)c;     Value r_51305 = c[0]; 
return (less(r_51305, Value(0.5), 0) ? listed({TX(82), Value(9.0), Value(18.0)}) : (less(r_51305, Value(0.72), 0) ? listed({TX(107), Value(11.0), Value(19.0)}) : (less(r_51305, Value(0.86), 0) ? listed({TX(6576), Value(9.0), Value(15.0)}) : listed({TX(88), Value(1.5), Value(3.5)}))));
}
// kiosk 17835
Value w7605(const Call& c) { Globals& G = *now_; (void)c;     Value K_51374 = c[0]; Value q2_51375 = c[1]; Value T4_51376 = c[2]; 
Value P14_51377 = f126(K_51374, T4_51376, undefined); Value c1_51378 = ({ Value t107819 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t107819, double(i32((num(({ const Value t107817 = T4_51376; ({ const Value t107818[] = {Value(1.0)}; invoke(t107817, NM(126), SITE(71048), t107818, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t107820 = T4_51376; ({ const Value t107821[] = {get(T4_51376, NM(7), SITE(71049)), get(T4_51376, NM(8), SITE(71050)), Value(2.4)}; invoke(t107820, NM(315), SITE(71051), t107821, uint32_t(3)); }); });
(void)({ const Value t107822 = P14_51377; ({ const Value t107823[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t107822, NM(82), SITE(71052), t107823, uint32_t(5)); }); });
(void)({ const Value t107824 = P14_51377; ({ const Value t107825[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t107826 = K_51374; ({ const Value t107827[] = {({ const Value t107828 = K_51374; ({ const Value t107829[] = {({ const Value t107830 = get(K_51374, NM(171), SITE(71053)); ({ const Value t107831[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t107830, NM(267), SITE(71054), t107831, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t107832 = get(K_51374, NM(171), SITE(71055)); ({ const Value t107833[] = {({ const Value t107834 = T4_51376; ({ const Value t107835[] = {Value(2.0)}; invoke(t107834, NM(126), SITE(71056), t107835, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t107832, NM(101), SITE(71057), t107833, uint32_t(4)); }); }))))}; invoke(t107828, NM(234), SITE(71058), t107829, uint32_t(3)); }); })}; invoke(t107826, NM(233), SITE(71059), t107827, uint32_t(1)); }); })}; invoke(t107824, NM(82), SITE(71060), t107825, uint32_t(5)); }); });
(void)({ const Value t107836[] = {P14_51377, K_51374, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_51375, NM(110), SITE(71061))}; call(G.inside3_650, undefined, t107836, uint32_t(7)); });
(void)({ const Value t107837 = P14_51377; ({ const Value t107838[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t107837, NM(82), SITE(71062), t107838, uint32_t(5)); }); });
(void)({ const Value t107839 = P14_51377; ({ const Value t107840[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t107839, NM(82), SITE(71063), t107840, uint32_t(5)); }); });
(void)({ const Value t107841[] = {P14_51377, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_51378, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_646, undefined, t107841, uint32_t(9)); });
(void)({ const Value t107842 = P14_51377; ({ const Value t107843[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t107842, NM(82), SITE(71064), t107843, uint32_t(5)); }); });
(void)({ const Value t107844 = P14_51377; ({ const Value t107845[] = {TX(6591), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t107844, NM(37), SITE(71065), t107845, uint32_t(5)); }); });
{ double e_51379 = 0.0;
for (; (e_51379 < 4.0); (e_51379 = (e_51379 + 1.0))) {
(void)({ const Value t107847 = P14_51377; ({ const Value t107848[] = {Value(((-1.8) + (e_51379 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t107849 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t107849, Jmod(e_51379, 3.0)); }), Value(false)}; invoke(t107847, NM(82), SITE(71066), t107848, uint32_t(6)); }); });
} }
if ((less(get(get(K_51374, NM(171), SITE(71067)), NM(352), SITE(71068)), Value((-9.0)), 1) && less(get(get(K_51374, NM(120), SITE(71069)), NM(103), SITE(71070)), Value(0.4), 0))) {
{
(void)({ const Value t107850[] = {K_51374, q2_51375, Value(2.9), made(SHAPE(210), {TX(623), Value((-1.0))})}; call(G.one2_644, undefined, t107850, uint32_t(4)); });
(void)({ const Value t107851[] = {K_51374, q2_51375, Value(3.8), made(SHAPE(1287), {TX(623), Value((-1.0)), Value(1.0), TX(6592)}), Value(1.0)}; call(G.one2_644, undefined, t107851, uint32_t(5)); });
if (less(({ const Value t107852 = T4_51376; ({ const Value t107853[] = {Value(3.0)}; invoke(t107852, NM(126), SITE(71071), t107853, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t107854[] = {K_51374, q2_51375, Value((-2.8)), made(SHAPE(1288), {Value(1.0), TX(61)}), Value(2.0)}; call(G.one2_644, undefined, t107854, uint32_t(5)); });
}
}
}
return undefined;
}
// quayanglers 17908
Value w7609(const Call& c) { Globals& G = *now_; (void)c;     Value K_51403 = c[0]; Value q2_51404 = c[1]; Value T4_51405 = c[2]; 
Value P14_51406 = f126(K_51403, T4_51405, undefined); Value R3_51407 = ({ const Value t107925 = get(({ Value t107923 = get(K_51403, NM(372), SITE(71109)); element(t107923, get(K_51403, NM(373), SITE(71110))); }), NM(421), SITE(71111)); truthy(t107925) ? t107925 : get(({ Value t107924 = get(K_51403, NM(372), SITE(71112)); element(t107924, get(K_51403, NM(375), SITE(71113))); }), NM(421), SITE(71114)); });
if (((!truthy(({ const Value t107926[] = {K_51403}; call(G.out_642, undefined, t107926, uint32_t(1)); })) || !truthy(R3_51407)) || ({ Value t107929 = ({ const Value t107927 = get(K_51403, NM(78), SITE(71115)); ({ const Value t107928[] = {get(q2_51404, NM(77), SITE(71116)), Value(100.0)}; invoke(t107927, NM(53), SITE(71117), t107928, uint32_t(2)); }); }); less(t107929, add(get(R3_51407, NM(422), SITE(71118)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_51409 = 0.0;
for (; (e_51409 < 3.0); (e_51409 = (e_51409 + 1.0))) {
{
double a2_51410 = ((e_51409 - 1.0) * 4.4);
(void)({ const Value t107931[] = {K_51403, q2_51404, Value(a2_51410), made(SHAPE(1292), {(truthy(double(i32(e_51409) & i32(1.0))) ? TX(657) : TX(866)), TX(51), Value((-1.0)), Value((1.0 + double(i32(e_51409) & i32(1.0)))), ({ Value t107932 = listed({TX(381), TX(6595), TX(1058)}); element(t107932, e_51409); })}), Value(e_51409)}; call(G.one2_644, undefined, t107931, uint32_t(5)); });
(void)({ const Value t107933 = P14_51406; ({ const Value t107934[] = {listed({listed({listed({Value((a2_51410 - 0.4)), Value(0.9)}), listed({Value((a2_51410 - 2.4)), Value(3.1)}), listed({Value((a2_51410 - 3.6)), Value(3.4)})})}), get(P14_51406, NM(239), SITE(71119)), Value(0.9)}; invoke(t107933, NM(246), SITE(71120), t107934, uint32_t(3)); }); });
(void)({ const Value t107935 = P14_51406; ({ const Value t107936[] = {Value((a2_51410 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t107935, NM(82), SITE(71121), t107936, uint32_t(5)); }); });
}
} }
const Value t107937 = K_51403; needObject(t107937); Value c2_51408 = get(t107937, NM(128), SITE(71122));
(void)({ const Value t107938 = c2_51408; invoke(t107938, NM(159), SITE(71123), nullptr, uint32_t(0)); });
{ double e_51411 = 0.0;
for (; (e_51411 < 4.0); (e_51411 = (e_51411 + 1.0))) {
(void)({ const Value t107940 = K_51403; ({ const Value t107941[] = {c2_51408, ({ const Value t107942 = P14_51406; ({ const Value t107943[] = {Value((std::sin(({ double t107944 = (num(get(K_51403, NM(123), SITE(71124))) * 0.5); (t107944 + (e_51411 * 2.0)); })) * 6.0))}; invoke(t107942, NM(83), SITE(71125), t107943, uint32_t(1)); }); }), ({ const Value t107945 = P14_51406; ({ const Value t107946[] = {Value((6.0 + (1.5 * std::sin(({ double t107947 = (num(get(K_51403, NM(123), SITE(71126))) * 0.8); (t107947 + e_51411); })))))}; invoke(t107945, NM(241), SITE(71127), t107946, uint32_t(1)); }); }), Value((0.55 * num(get(P14_51406, NM(235), SITE(71128))))), Value(({ double t107948 = (num(get(K_51403, NM(123), SITE(71129))) * 19.0); (t107948 + e_51411); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t107940, NM(1484), SITE(71130), t107941, uint32_t(8)); }); });
} }
(void)({ const Value t107949 = get(T4_51405, NM(239), SITE(71131)); set(c2_51408, NM(158), t107949, SITE(71132)); t107949; });
(void)({ const double t107950 = 1.1; set(c2_51408, NM(162), Value(t107950), SITE(71133)); t107950; });
(void)({ const Value t107951 = c2_51408; invoke(t107951, NM(163), SITE(71134), nullptr, uint32_t(0)); });
return undefined;
}
// species 18681
Value w7676(const Call& c) { (void)c;     Value r_51840 = c[0]; 
return (less(r_51840, Value(0.62), 0) ? listed({TX(82), Value(9.0), Value(16.0)}) : (less(r_51840, Value(0.78), 0) ? listed({TX(1773), Value(16.0), Value(25.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// lorry 20199
Value w7721(const Call& c) { Globals& G = *now_; (void)c;     Value r_51937 = c[0]; 
return listed({G.CAB_716, element(G.TRAILER_723, r_51937)});
}
// farm 20199
Value w7722(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_725, NM(2681), SITE(71922)), get(G.TOW_726, NM(2682), SITE(71923))});
}
// rnd 20835
Value w7744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t109412 = get(self, NM(830), SITE(72002)); invoke(t109412, NM(1269), SITE(72003), nullptr, uint32_t(0)); });
}
// lag 22373
Value w7889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52680 = c[0]; Value dz_52681 = c[1]; Value a2_52682 = c[2]; 
double u_52683 = (({ Value t111256 = ({ const Value t111255 = get(o_52680, NM(2752), SITE(73974)); truthy(t111255) ? t111255 : Value(0.0); }); (num(t111256) * num(get(o_52680, NM(114), SITE(73975)))); }) * Jsign(num(dz_52681)));
return Value(((u_52683 < (-0.05)) ? (((-2.0) * u_52683) / num(a2_52682)) : 0.0));
}
// fresh 22599
Value w7920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t111582 = 0.0; set(self, NM(183), Value(t111582), SITE(74256)); t111582; });
(void)({ const Value t111583 = null; set(self, NM(135), t111583, SITE(74257)); t111583; });
(void)({ const Value t111584 = null; set(self, NM(554), t111584, SITE(74258)); t111584; });
(void)({ const Value t111585 = null; set(self, NM(303), t111585, SITE(74259)); t111585; });
(void)({ const Value t111586 = null; set(self, NM(576), t111586, SITE(74260)); t111586; });
(void)({ const bool t111587 = false; set(self, NM(382), Value(t111587), SITE(74261)); t111587; });
(void)({ const double t111588 = 0.0; set(self, NM(2737), Value(t111588), SITE(74262)); t111588; });
(void)({ const Value t111589 = get(self, NM(1433), SITE(74263)); ({ const Value t111590[] = {Value(0.0)}; invoke(t111589, NM(161), SITE(74264), t111590, uint32_t(1)); }); });
(void)({ const double t111591 = 0.0; set(self, NM(2767), Value(t111591), SITE(74265)); t111591; });
return undefined;
}
// fresh 23278
Value w7966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t112566 = null; set(self, NM(909), t112566, SITE(75319)); t112566; });
(void)({ const bool t112567 = false; set(self, NM(1645), Value(t112567), SITE(75320)); t112567; });
(void)({ const Value t112568 = made(SHAPE(1351), {Value(0.0), Value(0.0)}); set(self, NM(2278), t112568, SITE(75321)); t112568; });
return undefined;
}
// tick 23964
Value w8020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_53477 = c[0]; Value s2_53478 = c[1]; Value v_53479 = c[2]; Value here3_53480 = c[3]; Value moto2_53481 = c[4]; Value flow2_53482 = c[5]; Value R3_53483 = c[6]; Value back5_53484 = c[7]; Value st4_53485 = c[8]; Value calm2_53486 = c[9]; 
(void)({ const Value t113544 = s2_53478; set(self, NM(77), t113544, SITE(76463)); t113544; });
(void)({ const Value t113545 = v_53479; set(self, NM(167), t113545, SITE(76464)); t113545; });
(void)({ const Value t113546 = dt_53477; set(self, NM(2754), t113546, SITE(76465)); t113546; });
(void)({ const Value t113547 = get(st4_53485, NM(56), SITE(76466)); set(self, NM(56), t113547, SITE(76467)); t113547; });
(void)({ const bool t113548 = equal(get(st4_53485, NM(56), SITE(76468)), Value(15.0)); set(self, NM(593), Value(t113548), SITE(76469)); t113548; });
Value w_53487 = get(self, NM(4), SITE(76470)); Value W8_53488 = get(self, NM(80), SITE(76471)); Value u0_53489 = ({ const Value t113549 = self; ({ const Value t113550[] = {here3_53480}; invoke(t113549, NM(1944), SITE(76472), t113550, uint32_t(1)); }); }); bool idler_53490 = (!truthy(get(st4_53485, NM(854), SITE(76473))) && less(v_53479, Value(3.0), 0)); Value hold4_53491 = ({ const Value t113552 = get(here3_53480, NM(453), SITE(76474)); truthy(t113552) ? t113552 : get(({ Value t113551 = get(get(w_53487, NM(78), SITE(76475)), NM(392), SITE(76476)); element(t113551, get(here3_53480, NM(376), SITE(76477))); }), NM(417), SITE(76478)); }); double me_53492 = (num(get(self, NM(58), SITE(76479))) / 2.0); Value l_53493 = get(self, NM(183), SITE(76480));
(void)({ const Value t113553 = ((!truthy(get(st4_53485, NM(854), SITE(76481))) && ((less(get(self, NM(924), SITE(76482)), Value((-0.6)), 1) || less(get(self, NM(1463), SITE(76483)), Value(0.0), 3)) || less(v_53479, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2790), t113553, SITE(76484)); t113553; });
(void)({ const bool t113556 = (less(get(self, NM(924), SITE(76485)), Value(((std::fabs(num(v_53479)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t113554 = get(self, NM(1194), SITE(76486)); ({ const Value t113555[] = {s2_53478}; invoke(t113554, NM(2799), SITE(76487), t113555, uint32_t(1)); }); }))); set(self, NM(1588), Value(t113556), SITE(76488)); t113556; });
bool inLane2_53494 = (!truthy(get(st4_53485, NM(854), SITE(76489))) && less(get(self, NM(924), SITE(76490)), Value((-0.6)), 1));
(void)({ const Value t113563 = ({ const Value t113562 = ({ Value t113558; t113558 = ({ const Value t113559 = w_53487; const Value t113560 = get(t113559, NM(2730), SITE(76491)); if (t113560.none()) goto L113557; ({ const Value t113561[] = {Value(((num(s2_53478) - num(back5_53484)) - 300.0)), add(add(s2_53478, R3_53483), Value(300.0))}; call(t113560, t113559, t113561, uint32_t(2)); }); }); L113557: t113558; }); truthy(t113562) ? t113562 : Value(array()); }); set(self, NM(2730), t113563, SITE(76492)); t113563; });
{
Value shut3_53502 = ({ Value t113565; t113565 = ({ const Value t113566 = get(w_53487, NM(78), SITE(76493)); const Value t113567 = get(t113566, NM(2733), SITE(76494)); if (t113567.none()) goto L113564; ({ const Value t113568[] = {w_53487, dt_53477, made(SHAPE(1357), {s2_53478, v_53479, get(self, NM(58), SITE(76495))}), l_53493}; call(t113567, t113566, t113568, uint32_t(4)); }); }); L113564: t113565; });
if (truthy(({ Value t113570; t113570 = ({ const Value t113571 = shut3_53502; if (t113571.none()) goto L113569; lengthOf(t113571, SITE(76496)); }); L113569: t113570; }))) {
(void)({ const Value t113573 = ({ Arr* t113572 = array(2); spread(t113572, get(self, NM(2730), SITE(76497))); spread(t113572, shut3_53502); Value{t113572}; }); set(self, NM(2730), t113573, SITE(76498)); t113573; });
}
Value red_53503 = ({ const Value t113574 = get(self, NM(72), SITE(76499)); ({ const Value t113575[] = {s2_53478, back5_53484, add(R3_53483, Value(120.0)), get(self, NM(123), SITE(76500))}; invoke(t113574, NM(2733), SITE(76501), t113575, uint32_t(4)); }); });
if (truthy(lengthOf(red_53503, SITE(76502)))) {
(void)({ const Value t113577 = ({ Arr* t113576 = array(2); spread(t113576, get(self, NM(2730), SITE(76503))); spread(t113576, red_53503); Value{t113576}; }); set(self, NM(2730), t113577, SITE(76504)); t113577; });
}
}
bool pass2_53495 = false;
for (Walk t113578(l_53493); t113578.next();) { Value o_53504 = t113578.now();
if (((((less(get(o_53504, NM(114), SITE(76505)), Value(0.0), 1) && !truthy(get(o_53504, NM(523), SITE(76506)))) && ({ Value t113579 = get(o_53504, NM(77), SITE(76507)); less(t113579, Value((num(s2_53478) - 8.0)), 1); })) && less(v_53479, add(get(o_53504, NM(167), SITE(76508)), Value(0.5)), 1)) && (({ double t113580 = (num(get(o_53504, NM(77), SITE(76509))) - num(s2_53478)); (t113580 / (num(v_53479) - num(get(o_53504, NM(167), SITE(76510))))); }) < 9.0))) {
(void)(pass2_53495 = true);
}
}
Value cross5_53496 = ({ const Value t113583 = ({ const Value t113581 = w_53487; ({ const Value t113582[] = {s2_53478}; invoke(t113581, NM(116), SITE(76511), t113582, uint32_t(1)); }); }); set(self, NM(467), t113583, SITE(76512)); t113583; }); Value N1_53497 = ({ const Value t113585 = ({ const Value t113584[] = {cross5_53496, Value(1.0)}; call(G.lanesOf_241, undefined, t113584, uint32_t(2)); }); set(self, NM(1392), t113585, SITE(76513)); t113585; }); bool multi_53498 = (Jmin(num(N1_53497), num(get(({ const Value t113586 = W8_53488; ({ const Value t113587[] = {add(add(s2_53478, Value(60.0)), Value((Jmax(0.0, num(v_53479)) * 4.0)))}; invoke(t113586, NM(53), SITE(76514), t113587, uint32_t(1)); }); }), NM(115), SITE(76515)))) > 1.0); Value near13_53499 = ({ const bool t113588 = (!truthy(get(get(self, NM(552), SITE(76516)), NM(101), SITE(76517))) && ((less(get(self, NM(924), SITE(76518)), Value(0.05), 1) && less(N1_53497, Value(2.0), 0)) || (pass2_53495 && less(N1_53497, Value(2.0), 0)))); t113588 ? Value(t113588) : get(get(self, NM(1194), SITE(76519)), NM(2717), SITE(76520)); });
(void)({ moto2_53481; undefined; });
if (less(flow2_53482, Value(0.0), 1)) {
{
double lone2_53505 = ((((less(({ const Value t113589 = get(st4_53485, NM(60), SITE(76521)); !t113589.none() ? t113589 : Value(1.0); }), Value(1.0), 1) && less(v_53479, Value(3.0), 1)) && !truthy(get(st4_53485, NM(854), SITE(76522)))) && !truthy(({ const Value t113590 = l_53493; ({ const Value t113591[] = {Value(function(w8021, "", 1, {s2_53478}, 2))}; invoke(t113590, NM(55), SITE(76523), t113591, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t113594 = ({ const Value t113592 = self; invoke(t113592, NM(1269), SITE(76524), nullptr, uint32_t(0)); }); less(t113594, Value(((({ double t113593 = (num(flow2_53482) / num(u0_53489)); (t113593 * Jmax(4.0, num(add(u0_53489, v_53479)))); }) * num(dt_53477)) * lone2_53505)), 0); }) && !truthy(near13_53499)) && !truthy(get(get(self, NM(1194), SITE(76525)), NM(2377), SITE(76526))))) {
(void)({ const Value t113595 = self; ({ const Value t113596[] = {add(s2_53478, R3_53483), Value((-1.0)), ({ const Value t113597 = w_53487; ({ const Value t113598[] = {add(s2_53478, R3_53483), Value(0.0)}; invoke(t113597, NM(53), SITE(76527), t113598, uint32_t(2)); }); }), Value(0.0), get(st4_53485, NM(1393), SITE(76528))}; invoke(t113595, NM(232), SITE(76529), t113596, uint32_t(5)); }); });
}
if (({ Value t113600 = ({ const Value t113599 = self; invoke(t113599, NM(1269), SITE(76530), nullptr, uint32_t(0)); }); less(t113600, Value((((num(flow2_53482) / num(u0_53489)) * 45.0) * num(dt_53477))), 0); })) {
{
Value who4_53507 = ({ const Value t113601 = self; ({ const Value t113602[] = {here3_53480}; invoke(t113601, NM(919), SITE(76531), t113602, uint32_t(1)); }); }); Value was_53508 = lengthOf(l_53493, SITE(76532)); bool ahead3_53509 = (less(v_53479, Value(1.0), 1) && less(({ const Value t113603 = self; invoke(t113603, NM(1269), SITE(76533), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at14_53510 = (ahead3_53509 ? add(s2_53478, R3_53483) : Value(((num(s2_53478) - num(back5_53484)) + 20.0))); Value p_53511 = (ahead3_53509 ? ({ const Value t113604 = w_53487; ({ const Value t113605[] = {at14_53510, Value(0.0)}; invoke(t113604, NM(53), SITE(76534), t113605, uint32_t(2)); }); }) : here3_53480);
if ((!ahead3_53509 || !truthy(lengthOf(({ const Value t113606 = w_53487; ({ const Value t113607[] = {Value((num(at14_53510) - 200.0)), add(at14_53510, Value(200.0)), TX(40)}; invoke(t113606, NM(74), SITE(76535), t113607, uint32_t(3)); }); }), SITE(76536))))) {
{
Value o_53512 = ({ const Value t113608 = self; ({ const Value t113609[] = {at14_53510, Value(1.0), p_53511, Value(0.0), get(st4_53485, NM(1393), SITE(76537)), who4_53507}; invoke(t113608, NM(232), SITE(76538), t113609, uint32_t(6)); }); });
if (truthy(o_53512)) {
{
double d_53513 = (num(get(o_53512, NM(167), SITE(76539))) - num(v_53479)); double soft9_53514 = ((d_53513 < 0.0) ? (truthy(get(get(self, NM(1194), SITE(76540)), NM(2716), SITE(76541))) ? 0.0 : (14.0 * (1.0 - std::exp((d_53513 / 14.0))))) : Jmin(45.0, d_53513));
if (truthy(({ const bool t113616 = (!(ahead3_53509 == (d_53513 < 0.0)) || ({ Value t113613 = ({ const Value t113610 = self; invoke(t113610, NM(1269), SITE(76542), nullptr, uint32_t(0)); }); less(t113613, Value(({ double t113612 = ({ double t113611 = ((soft9_53514 / 45.0) * num(u0_53489)); (t113611 / Jmax(3.0, num(get(o_53512, NM(167), SITE(76543))))); }); (t113612 * (less(v_53479, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t113616 ? Value(t113616) : ({ const Value t113614 = get(self, NM(1877), SITE(76544)); ({ const Value t113615[] = {Value(ahead3_53509)}; invoke(t113614, NM(863), SITE(76545), t113615, uint32_t(1)); }); }); }))) {
(void)({ const Value t113617 = was_53508; set(l_53493, NM(54), t113617, SITE(76546)); t113617; });
} else {
if ((d_53513 > 14.0)) {
{
(void)({ const Value t113618 = was_53508; set(l_53493, NM(54), t113618, SITE(76547)); t113618; });
(void)({ const double t113619 = (num(s2_53478) - (40.0 + (d_53513 * 9.0))); set(o_53512, NM(77), Value(t113619), SITE(76548)); t113619; });
(void)({ const double t113620 = (90.0 + (d_53513 * 9.0)); set(o_53512, NM(337), Value(t113620), SITE(76549)); t113620; });
if (truthy(({ const Value t113621 = self; ({ const Value t113622[] = {o_53512}; invoke(t113621, NM(2750), SITE(76550), t113622, uint32_t(1)); }); }))) {
(void)({ const Value t113623 = l_53493; ({ const Value t113624[] = {o_53512}; invoke(t113623, NM(2), SITE(76551), t113624, uint32_t(1)); }); });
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
if (!truthy(calm2_53486)) {
(void)({ const Value t113625 = get(self, NM(1194), SITE(76552)); ({ const Value t113626[] = {dt_53477, s2_53478, v_53479, here3_53480, st4_53485}; invoke(t113625, NM(397), SITE(76553), t113626, uint32_t(5)); }); });
}
{ double i_53515 = (num(lengthOf(l_53493, SITE(76554))) - 1.0);
for (; (i_53515 >= 0.0); (i_53515 = (i_53515 - 1.0))) {
{
Value o_53516 = element(l_53493, i_53515); double d_53517 = (num(get(o_53516, NM(77), SITE(76555))) - num(s2_53478));
if (truthy(get(o_53516, NM(523), SITE(76556)))) {
{
if ((std::fabs(d_53517) > 1100.0)) {
(void)({ const Value t113628 = l_53493; ({ const Value t113629[] = {Value(i_53515), Value(1.0)}; invoke(t113628, NM(318), SITE(76557), t113629, uint32_t(2)); }); });
}
continue;
}
}
if (((d_53517 > ({ Value t113631 = add(R3_53483, Value(60.0)); Jmax(num(t113631), num(({ const Value t113630 = get(o_53516, NM(337), SITE(76558)); truthy(t113630) ? t113630 : Value(0.0); }))); })) || (d_53517 < (-Jmax(num(back5_53484), num(({ const Value t113632 = get(o_53516, NM(337), SITE(76559)); truthy(t113632) ? t113632 : Value(0.0); }))))))) {
{
(void)({ const Value t113633 = l_53493; ({ const Value t113634[] = {Value(i_53515), Value(1.0)}; invoke(t113633, NM(318), SITE(76560), t113634, uint32_t(2)); }); });
(void)({ const Value t113635 = get(self, NM(928), SITE(76561)); ({ const Value t113636[] = {o_53516}; invoke(t113635, NM(2), SITE(76562), t113636, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(928), SITE(76563)), SITE(76564)), Value(12.0), 1)) {
(void)({ const Value t113637 = get(self, NM(928), SITE(76565)); invoke(t113637, NM(242), SITE(76566), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_53486)) {
(void)({ const Value t113638 = get(self, NM(1877), SITE(76567)); ({ const Value t113639[] = {o_53516}; invoke(t113638, NM(638), SITE(76568), t113639, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_53516, NM(1998), SITE(76569))) && (std::fabs(d_53517) < G.MET_785))) {
(void)({ const bool t113640 = true; set(o_53516, NM(1998), Value(t113640), SITE(76570)); t113640; });
}
Value p_53518 = ({ const Value t113641 = W8_53488; ({ const Value t113642[] = {get(o_53516, NM(77), SITE(76571))}; invoke(t113641, NM(53), SITE(76572), t113642, uint32_t(1)); }); }); Value q2_53519 = ({ const Value t113643 = w_53487; ({ const Value t113644[] = {get(o_53516, NM(77), SITE(76573))}; invoke(t113643, NM(116), SITE(76574), t113644, uint32_t(1)); }); }); double dm_53520 = ({ Value t113645 = get(get(o_53516, NM(554), SITE(76575)), NM(235), SITE(76576)); (num(t113645) - num(get(q2_53519, NM(235), SITE(76577)))); }); Value N8_53521 = ({ const Value t113646[] = {q2_53519, get(o_53516, NM(114), SITE(76578))}; call(G.lanesOf_241, undefined, t113646, uint32_t(2)); }); bool m3_53522 = less(N8_53521, Value(1.0), 1);
if (truthy(({ const double t113647 = dm_53520; !truthy(t113647) ? Value(t113647) : Value(less(get(o_53516, NM(114), SITE(76579)), Value(0.0), 0)); }))) {
{
(void)({ const Value t113648 = o_53516; const Value t113650 = get(t113648, NM(53), SITE(76580)); const Value t113651 = add(t113650, Value(dm_53520)); set(t113648, NM(53), t113651, SITE(76581)); t113651; });
if (truthy(({ const Value t113653 = ({ const Value t113652 = get(o_53516, NM(519), SITE(76582)); !truthy(t113652) ? t113652 : Value(!truthy(get(o_53516, NM(2738), SITE(76583)))); }); !truthy(t113653) ? t113653 : Value(less(get(o_53516, NM(53), SITE(76584)), Value((-1.0)), 1)); }))) {
(void)({ const double t113654 = Jmax((-1.0), (num(get(o_53516, NM(53), SITE(76585))) - dm_53520)); set(o_53516, NM(53), Value(t113654), SITE(76586)); t113654; });
}
if (({ Value t113655 = get(o_53516, NM(504), SITE(76587)); !equal(t113655, ({ 0.0; undefined; })); })) {
(void)({ const Value t113656 = o_53516; const Value t113658 = get(t113656, NM(504), SITE(76588)); const Value t113659 = add(t113658, Value(dm_53520)); set(t113656, NM(504), t113659, SITE(76589)); t113659; });
}
}
}
(void)({ const Value t113660 = q2_53519; set(o_53516, NM(554), t113660, SITE(76590)); t113660; });
(void)({ const Value t113661 = o_53516; const Value t113663 = get(t113661, NM(1136), SITE(76591)); const Value t113664 = add(t113663, dt_53477); set(t113661, NM(1136), t113664, SITE(76592)); t113664; });
(void)({ const Value t113665 = o_53516; const Value t113667 = get(t113665, NM(2303), SITE(76593)); const Value t113668 = add(t113667, dt_53477); set(t113665, NM(2303), t113668, SITE(76594)); t113668; });
if ((({ const Value t113669 = o_53516; const Value t113671 = get(t113669, NM(2410), SITE(76595)); const double t113672 = (num(t113671) - num(dt_53477)); set(t113669, NM(2410), Value(t113672), SITE(76596)); t113672; }) <= 0.0)) {
{
(void)({ const Value t113673 = o_53516; const Value t113675 = get(t113673, NM(2410), SITE(76597)); const Value t113676 = add(t113675, Value(0.3)); set(t113673, NM(2410), t113676, SITE(76598)); t113676; });
(void)({ const Value t113679 = ({ const Value t113677 = self; ({ const Value t113678[] = {o_53516, p_53518}; invoke(t113677, NM(1396), SITE(76599), t113678, uint32_t(2)); }); }); set(o_53516, NM(2314), t113679, SITE(76600)); t113679; });
if (truthy(({ const Value t113685 = ({ const Value t113684 = ({ const Value t113683 = ({ const Value t113682 = ({ const Value t113681 = ({ const bool t113680 = less(get(o_53516, NM(1136), SITE(76601)), Value(0.2), 0); !t113680 ? Value(t113680) : get(p_53518, NM(468), SITE(76602)); }); !truthy(t113681) ? t113681 : Value(less(get(o_53516, NM(114), SITE(76603)), Value(0.0), 1)); }); !truthy(t113682) ? t113682 : Value(less(get(o_53516, NM(77), SITE(76604)), s2_53478, 0)); }); !truthy(t113683) ? t113683 : Value(!truthy(get(o_53516, NM(1194), SITE(76605)))); }); !truthy(t113684) ? t113684 : Value(!truthy(get(o_53516, NM(578), SITE(76606)))); }); !truthy(t113685) ? t113685 : Value(!truthy(get(o_53516, NM(2700), SITE(76607)))); }))) {
(void)({ const double t113687 = ({ Value t113686 = get(o_53516, NM(167), SITE(76608)); Jmin(num(t113686), num(get(o_53516, NM(2314), SITE(76609)))); }); set(o_53516, NM(167), Value(t113687), SITE(76610)); t113687; });
}
(void)({ const double t113688 = G.FAR2_824; set(o_53516, NM(2726), Value(t113688), SITE(76611)); t113688; });
Value b_53553 = get(o_53516, NM(600), SITE(76612)); double far7_53554 = (({ double t113691 = ({ double t113690 = ({ Value t113689 = get(o_53516, NM(167), SITE(76613)); (num(t113689) * num(get(o_53516, NM(167), SITE(76614)))); }); (t113690 / (2.0 * num(b_53553))); }); (t113691 + (num(get(o_53516, NM(167), SITE(76615))) * 2.0)); }) + 40.0); double n3_53555 = Jmin(90.0, std::ceil((far7_53554 / G.STEP_769)));
Value best2_53556 = add(get(o_53516, NM(167), SITE(76616)), Value(9.0));
{ double k_53557 = 1.0;
for (; (k_53557 <= n3_53555); (k_53557 = (k_53557 + 1.0))) {
{
Value q3_53558 = ({ const Value t113693 = W8_53488; ({ const Value t113694[] = {Value(({ Value t113697 = add(({ Value t113696 = get(p_53518, NM(135), SITE(76617)); add(t113696, Value(({ double t113695 = k_53557; (t113695 * num(get(o_53516, NM(114), SITE(76618)))); }))); }), Value(0.5)); (num(t113697) * G.STEP_769); }))}; invoke(t113693, NM(53), SITE(76619), t113694, uint32_t(1)); }); }); Value x_53559 = ({ const Value t113698 = self; ({ const Value t113699[] = {o_53516, q3_53558}; invoke(t113698, NM(1396), SITE(76620), t113699, uint32_t(2)); }); });
if (less(x_53559, Value((num(get(o_53516, NM(2314), SITE(76621))) - 0.2)), 0)) {
{
double dist_53560 = Jmax(0.0, (({ double t113705 = ({ double t113700 = (k_53557 - 0.5); (t113700 * G.STEP_769); }); (t113705 - ({ double t113704 = ({ Value t113701 = get(o_53516, NM(77), SITE(76622)); (num(t113701) * num(get(o_53516, NM(114), SITE(76623)))); }); (t113704 - ({ double t113703 = ({ Value t113702 = add(get(p_53518, NM(135), SITE(76624)), Value(0.5)); (num(t113702) * G.STEP_769); }); (t113703 * num(get(o_53516, NM(114), SITE(76625)))); })); })); }) - 14.0)); double va_53561 = std::sqrt(({ double t113706 = (num(x_53559) * num(x_53559)); (t113706 + ((2.0 * num(b_53553)) * dist_53560)); }));
if (less(Value(va_53561), best2_53556, 0)) {
{
(void)(best2_53556 = Value(va_53561));
(void)({ const Value t113707 = x_53559; set(o_53516, NM(2726), t113707, SITE(76626)); t113707; });
(void)({ const Value t113709 = ({ Value t113708 = get(o_53516, NM(77), SITE(76627)); add(t113708, Value((num(get(o_53516, NM(114), SITE(76628))) * dist_53560))); }); set(o_53516, NM(2727), t113709, SITE(76629)); t113709; });
}
}
}
}
}
} }
{
Value E2_53562 = N8_53521;
if (m3_53522) {
for (Walk t113710(listed({Value(60.0), Value((150.0 + (num(get(o_53516, NM(167), SITE(76630))) * 2.0))), Value((170.0 + (num(get(o_53516, NM(167), SITE(76631))) * 7.0)))})); t113710.next();) { Value a3_53563 = t113710.now();
{
Value c2_53564 = ({ const Value t113711 = W8_53488; ({ const Value t113712[] = {({ Value t113713 = get(o_53516, NM(77), SITE(76632)); add(t113713, Value((num(get(o_53516, NM(114), SITE(76633))) * num(a3_53563)))); })}; invoke(t113711, NM(53), SITE(76634), t113712, uint32_t(1)); }); });
(void)(E2_53562 = Value(({ Value t113714 = E2_53562; Jmin(num(t113714), num((less(get(o_53516, NM(114), SITE(76637)), Value(0.0), 1) ? get(c2_53564, NM(115), SITE(76635)) : get(c2_53564, NM(1857), SITE(76636))))); })));
}
}
}
(void)({ const double t113715 = (num(E2_53562) - 1.0); set(o_53516, NM(1271), Value(t113715), SITE(76638)); t113715; });
(void)({ const bool t113716 = less(E2_53562, N8_53521, 0); set(o_53516, NM(503), Value(t113716), SITE(76639)); t113716; });
}
}
}
if (equal(get(o_53516, NM(135), SITE(76640)), TX(1969))) {
(void)({ const double t113720 = ({ Value t113719 = get(o_53516, NM(167), SITE(76641)); Jmin(num(t113719), num(({ const Value t113717[] = {Value((8.5 - ({ double t113718 = (45.0 * num(get(p_53518, NM(391), SITE(76642)))); (t113718 * num(get(o_53516, NM(114), SITE(76643)))); }))), Value(2.6), get(o_53516, NM(13), SITE(76644))}; call(G.clamp4_222, undefined, t113717, uint32_t(3)); }))); }); set(o_53516, NM(167), Value(t113720), SITE(76645)); t113720; });
}
Value want2_53523 = get(o_53516, NM(2314), SITE(76646));
Value A3_53524 = ({ const Value t113721 = self; ({ const Value t113722[] = {o_53516, get(o_53516, NM(53), SITE(76647)), G.F1_828}; invoke(t113721, NM(91), SITE(76648), t113722, uint32_t(3)); }); });
Value lead_53525 = get(A3_53524, NM(359), SITE(76649)); Value lv_53526 = get(A3_53524, NM(2796), SITE(76650)); Value whoLead_53527 = get(A3_53524, NM(909), SITE(76651));
if ((std::fabs(({ Value t113723 = get(o_53516, NM(504), SITE(76652)); (num(t113723) - num(get(o_53516, NM(53), SITE(76653)))); })) > 0.3)) {
{
Value B12_53565 = ({ const Value t113724 = self; ({ const Value t113725[] = {o_53516, get(o_53516, NM(504), SITE(76654)), G.F2_829}; invoke(t113724, NM(91), SITE(76655), t113725, uint32_t(3)); }); });
if ((({ Value t113726 = get(B12_53565, NM(359), SITE(76656)); less(t113726, lead_53525, 0); }) && !((((m3_53522 && ({ Value t113727 = get(o_53516, NM(504), SITE(76657)); less(t113727, Value((num(get(o_53516, NM(53), SITE(76658))) - 0.45)), 0); })) && less(get(A3_53524, NM(533), SITE(76659)), Value(70.0), 0)) && ({ Value t113728 = get(A3_53524, NM(2795), SITE(76660)); less(t113728, add(get(o_53516, NM(167), SITE(76661)), Value(1.0)), 1); })) && ({ Value t113730 = get(B12_53565, NM(359), SITE(76662)); less(t113730, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t113729 = get(o_53516, NM(167), SITE(76663)); (num(t113729) - num(get(B12_53565, NM(2796), SITE(76664)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_53525 = get(B12_53565, NM(359), SITE(76665)));
(void)(lv_53526 = get(B12_53565, NM(2796), SITE(76666)));
(void)(whoLead_53527 = get(B12_53565, NM(909), SITE(76667)));
}
}
}
}
if (truthy(get(o_53516, NM(503), SITE(76668)))) {
{
Value B12_53566 = ({ const Value t113731 = self; ({ const Value t113732[] = {o_53516, ({ const Value t113733 = self; ({ const Value t113734[] = {o_53516, Value((({ Value t113736 = get(o_53516, NM(519), SITE(76671)); less(t113736, get(o_53516, NM(1271), SITE(76672)), 1); }) ? (num(get(o_53516, NM(519), SITE(76669))) - 1.0) : ({ double t113735 = (num(N8_53521) - 1.0); Jmin(t113735, num(add(get(o_53516, NM(519), SITE(76670)), Value(1.0)))); }))), q2_53519}; invoke(t113733, NM(447), SITE(76673), t113734, uint32_t(3)); }); }), G.F2_829}; invoke(t113731, NM(91), SITE(76674), t113732, uint32_t(3)); }); });
if (({ Value t113737 = get(B12_53566, NM(359), SITE(76675)); less(t113737, lead_53525, 0); })) {
{
(void)(lead_53525 = Value(Jmax(1.0, num(get(B12_53566, NM(359), SITE(76676))))));
(void)(lv_53526 = get(B12_53566, NM(2796), SITE(76677)));
}
}
}
}
bool odd3_53528 = (!truthy(get(st4_53485, NM(854), SITE(76678))) && (less(v_53479, Value((-0.3)), 0) || (less(v_53479, Value(0.4), 0) && inLane2_53494))); double gap3_53529 = (({ double t113738 = (num(s2_53478) - num(get(o_53516, NM(77), SITE(76679)))); (t113738 - (num(get(o_53516, NM(58), SITE(76680))) / 2.0)); }) - me_53492);
if ((((odd3_53528 && less(get(o_53516, NM(114), SITE(76681)), Value(0.0), 1)) && (gap3_53529 > ((-num(get(o_53516, NM(58), SITE(76682)))) - 6.0))) && (gap3_53529 < (95.0 - (Jmin(0.0, num(v_53479)) * 4.0))))) {
(void)(want2_53523 = Value(Jmin(num(want2_53523), (7.0 + (Jmax(0.0, (gap3_53529 + (Jmin(0.0, num(v_53479)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_53490 && !truthy(get(here3_53480, NM(99), SITE(76683)))) && less(get(o_53516, NM(114), SITE(76684)), Value(0.0), 1)) && (gap3_53529 > (-num(get(o_53516, NM(58), SITE(76685)))))) && (gap3_53529 < (m3_53522 ? 80.0 : 130.0))) && !truthy(get(o_53516, NM(578), SITE(76686)))) && !truthy(({ const bool t113740 = m3_53522; !t113740 ? Value(t113740) : ({ const Value t113739 = get(o_53516, NM(519), SITE(76687)); truthy(t113739) ? t113739 : Value(less(get(o_53516, NM(53), SITE(76688)), Value(0.3), 1)); }); })))) {
(void)(want2_53523 = Value((num(want2_53523) * 0.8)));
}
}
if ((((((idler_53490 && !truthy(calm2_53486)) && ((gap3_53529 * num(get(o_53516, NM(114), SITE(76689)))) > 0.0)) && ({ Value t113741 = get(o_53516, NM(2696), SITE(76690)); equal(t113741, ({ 0.0; undefined; })); })) && !truthy(get(o_53516, NM(578), SITE(76691)))) && less(Value(std::fabs(d_53517)), ({ const Value t113743 = o_53516; Value t113742 = get(t113743, NM(2803), SITE(76692)); if (!truthy(t113742)) { t113742 = Value(({ double t113746 = Jmax(9.0, ({ Value t113745 = get(o_53516, NM(167), SITE(76694)); (num(t113745) * (0.45 + (1.5 * num(({ const Value t113744 = self; invoke(t113744, NM(1269), SITE(76695), nullptr, uint32_t(0)); }))))); })); (t113746 + (num(get(o_53516, NM(58), SITE(76696))) / 2.0)); })); set(t113743, NM(2803), t113742, SITE(76693)); } t113742; }), 0))) {
(void)({ const Value t113747 = get(self, NM(1333), SITE(76697)); ({ const Value t113748[] = {o_53516, Value(odd3_53528), Value(less(v_53479, Value((-0.3)), 0)), get(here3_53480, NM(99), SITE(76698))}; invoke(t113747, NM(2696), SITE(76699), t113748, uint32_t(4)); }); });
}
if (((((((odd3_53528 && less(get(o_53516, NM(114), SITE(76700)), Value(0.0), 1)) && less(get(o_53516, NM(167), SITE(76701)), Value(0.6), 0)) && (gap3_53529 > (-1.0))) && (gap3_53529 < 12.0)) && ({ Value t113749 = get(o_53516, NM(2696), SITE(76702)); !equal(t113749, ({ 0.0; undefined; })); })) && (({ const double t113754 = (num(({ const Value t113753 = get(o_53516, NM(856), SITE(76703)); !t113753.none() ? t113753 : Value((truthy(({ const Value t113752 = get(self, NM(2694), SITE(76706)); truthy(t113752) ? t113752 : get(self, NM(2132), SITE(76707)); })) ? (3.0 + (8.0 * num(({ const Value t113750 = self; invoke(t113750, NM(1269), SITE(76704), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t113751 = self; invoke(t113751, NM(1269), SITE(76705), nullptr, uint32_t(0)); })))))); })) - num(dt_53477)); set(o_53516, NM(856), Value(t113754), SITE(76708)); t113754; }) < 0.0))) {
{
(void)({ const Value t113755 = ({ 0.0; undefined; }); set(o_53516, NM(856), t113755, SITE(76709)); t113755; });
(void)({ const Value t113756 = ({ 0.0; undefined; }); set(o_53516, NM(2696), t113756, SITE(76710)); t113756; });
}
}
if ((((((((equal(whoLead_53527, self) && inLane2_53494) && less(get(self, NM(924), SITE(76711)), Value(0.7), 1)) && less(v_53479, Value(20.0), 1)) && ({ Value t113757 = want2_53523; less(t113757, add(v_53479, Value(3.0)), 1); })) && less(lead_53525, Value(45.0), 0)) && !truthy(get(o_53516, NM(578), SITE(76712)))) && !truthy(get(o_53516, NM(593), SITE(76713))))) {
{
(void)({ const Value t113759 = add(({ const Value t113758 = get(o_53516, NM(1444), SITE(76714)); truthy(t113758) ? t113758 : Value(0.0); }), dt_53477); set(o_53516, NM(1444), t113759, SITE(76715)); t113759; });
if ((less(get(o_53516, NM(1444), SITE(76716)), Value(5.0), 1) && !less(get(o_53516, NM(1964), SITE(76717)), Value(1.0), 1))) {
{
(void)({ const Value t113761 = add(({ const Value t113760 = get(o_53516, NM(1964), SITE(76718)); truthy(t113760) ? t113760 : Value(0.0); }), Value(1.0)); set(o_53516, NM(1964), t113761, SITE(76719)); t113761; });
(void)({ const double t113762 = (-22.0); set(o_53516, NM(1444), Value(t113762), SITE(76720)); t113762; });
(void)({ const double t113763 = 0.42; set(o_53516, NM(204), Value(t113763), SITE(76721)); t113763; });
}
}
}
} else {
if (less(get(o_53516, NM(1444), SITE(76722)), Value(0.0), 1)) {
(void)({ const double t113764 = 0.0; set(o_53516, NM(1444), Value(t113764), SITE(76723)); t113764; });
}
}
if (truthy(get(o_53516, NM(773), SITE(76724)))) {
{
if (((less(get(o_53516, NM(2804), SITE(76725)), Value(0.1), 1) && ({ Value t113766 = get(o_53516, NM(77), SITE(76726)); less(t113766, add(({ Value t113765 = add(s2_53478, Value(me_53492)); add(t113765, Value((num(get(o_53516, NM(58), SITE(76727))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(552), SITE(76728)), NM(2761), SITE(76729))))) {
{
(void)({ const double t113767 = 0.56; set(o_53516, NM(1994), Value(t113767), SITE(76730)); t113767; });
(void)({ const double t113768 = 0.2; set(o_53516, NM(2729), Value(t113768), SITE(76731)); t113768; });
(void)({ const bool t113769 = false; set(o_53516, NM(1022), Value(t113769), SITE(76732)); t113769; });
}
} else {
(void)({ const bool t113770 = false; set(o_53516, NM(773), Value(t113770), SITE(76733)); t113770; });
}
}
}
if (less(get(o_53516, NM(2804), SITE(76734)), Value(0.0), 1)) {
{
(void)({ const Value t113771 = o_53516; const Value t113773 = get(t113771, NM(2804), SITE(76735)); const double t113774 = (num(t113773) - num(dt_53477)); set(t113771, NM(2804), Value(t113774), SITE(76736)); t113774; });
if (({ Value t113775 = get(o_53516, NM(77), SITE(76737)); less(t113775, add(s2_53478, Value(14.0)), 0); })) {
{
Value L3_53567 = get(({ const Value t113776 = get(self, NM(80), SITE(76738)); ({ const Value t113777[] = {get(o_53516, NM(77), SITE(76739))}; invoke(t113776, NM(53), SITE(76740), t113777, uint32_t(1)); }); }), NM(468), SITE(76741));
(void)(want2_53523 = Value(({ Value t113781 = want2_53523; Jmax(num(t113781), ({ Value t113779 = get(o_53516, NM(596), SITE(76742)); Value t113780 = add(v_53479, Value(4.5)); Jmin(Jmin(num(t113779), num(t113780)), (truthy(L3_53567) ? ({ double t113778 = (num(L3_53567) / 3.6); (t113778 * num(element(get(get(self, NM(830), SITE(76743)), NM(479), SITE(76744)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if (less(get(o_53516, NM(551), SITE(76745)), Value(0.0), 1)) {
(void)({ const Value t113782 = o_53516; const Value t113784 = get(t113782, NM(551), SITE(76746)); const double t113785 = (num(t113784) - num(dt_53477)); set(t113782, NM(551), Value(t113785), SITE(76747)); t113785; });
}
if (less(get(o_53516, NM(2701), SITE(76748)), Value(0.0), 1)) {
{
(void)({ const Value t113786 = o_53516; const Value t113788 = get(t113786, NM(2701), SITE(76749)); const double t113789 = (num(t113788) - num(dt_53477)); set(t113786, NM(2701), Value(t113789), SITE(76750)); t113789; });
if ((!m3_53522 || equal(get(o_53516, NM(519), SITE(76751)), Value(0.0)))) {
(void)(want2_53523 = Value((num(want2_53523) * 0.88)));
}
}
}
if (less(get(o_53516, NM(2233), SITE(76752)), Value(0.0), 1)) {
(void)({ const Value t113790 = o_53516; const Value t113792 = get(t113790, NM(2233), SITE(76753)); const double t113793 = (num(t113792) - num(dt_53477)); set(t113790, NM(2233), Value(t113793), SITE(76754)); t113793; });
}
if (({ Value t113794 = get(o_53516, NM(2737), SITE(76755)); !equal(t113794, ({ 0.0; undefined; })); })) {
(void)(want2_53523 = get(o_53516, NM(2737), SITE(76756)));
} else {
if (truthy(get(o_53516, NM(2), SITE(76757)))) {
(void)(want2_53523 = Value(Jmax(1.0, ({ Value t113797 = (truthy(get(p_53518, NM(468), SITE(76764))) ? Value(({ Value t113796 = want2_53523; Jmax(num(t113796), ({ double t113795 = (num(get(p_53518, NM(468), SITE(76758))) / 3.6); (t113795 * num(element((truthy(get(o_53516, NM(593), SITE(76763))) ? get(get(self, NM(830), SITE(76759)), NM(593), SITE(76760)) : get(get(self, NM(830), SITE(76761)), NM(479), SITE(76762))), 2.0))); })); })) : add(want2_53523, Value(6.0))); Value t113798 = get(o_53516, NM(596), SITE(76765)); Jmin(Jmin(num(t113797), num(t113798)), num(add(v_53479, get(o_53516, NM(2), SITE(76766))))); }))));
}
}
{
Value c2_53568 = get(get(self, NM(1194), SITE(76767)), NM(2715), SITE(76768)); Value i2_53569 = (truthy(c2_53568) ? ({ const Value t113799 = get(c2_53568, NM(183), SITE(76769)); ({ const Value t113800[] = {o_53516}; invoke(t113799, NM(357), SITE(76770), t113800, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_53569, Value(0.0), 1)) {
{
Value q3_53570 = ({ Value t113801 = get(c2_53568, NM(183), SITE(76771)); element(t113801, (num(i2_53569) - 1.0)); }); double g_53571 = ({ double t113805 = ({ double t113803 = ({ Value t113802 = get(q3_53570, NM(77), SITE(76772)); (num(t113802) - num(get(o_53516, NM(77), SITE(76773)))); }); (t113803 * num(get(o_53516, NM(114), SITE(76774)))); }); (t113805 - (num(({ Value t113804 = get(q3_53570, NM(58), SITE(76775)); add(t113804, get(o_53516, NM(58), SITE(76776))); })) / 2.0)); });
(void)(want2_53523 = Value(({ Value t113806 = want2_53523; Jmin(num(t113806), Jmax(0.0, num(add(get(q3_53570, NM(167), SITE(76777)), Value(((g_53571 - 9.0) * 0.5)))))); })));
}
}
}
double full_53530 = ({ Value t113810 = ({ const Value t113807[] = {o_53516}; call(G.drive_768, undefined, t113807, uint32_t(1)); }); (num(t113810) - ({ double t113809 = ({ double t113808 = G.G4_823; (t113808 * num(get(p_53518, NM(391), SITE(76778)))); }); (t113809 * num(get(o_53516, NM(114), SITE(76779)))); })); }); Value soft9_53531 = (truthy(get(o_53516, NM(2722), SITE(76781))) ? Value(0.95) : get(o_53516, NM(599), SITE(76780)));
Value a2_53532 = Value((({ Value t113817 = get(o_53516, NM(167), SITE(76787)); less(t113817, want2_53523, 0); }) ? ({ double t113814 = ({ Value t113813 = ({ const Value t113811 = get(o_53516, NM(2722), SITE(76782)); truthy(t113811) ? t113811 : get(o_53516, NM(598), SITE(76783)); }); (num(t113813) * (1.0 - Jpow(({ Value t113812 = get(o_53516, NM(167), SITE(76784)); (num(t113812) / Jmax(2.0, num(want2_53523))); }), 4.0))); }); Jmin(t113814, ((full_53530 > 0.0) ? (num(soft9_53531) * full_53530) : full_53530)); }) : (-({ double t113816 = (num(get(o_53516, NM(600), SITE(76785))) * 1.6); Jmin(t113816, (({ Value t113815 = get(o_53516, NM(167), SITE(76786)); (num(t113815) - num(want2_53523)); }) * 0.9)); }))));
if ((({ Value t113818 = get(o_53516, NM(167), SITE(76788)); less(t113818, want2_53523, 3); }) && less(Value(full_53530), a2_53532, 0))) {
(void)(a2_53532 = Value(full_53530));
}
if (({ Value t113819 = get(o_53516, NM(2726), SITE(76789)); less(t113819, Value(G.FAR2_824), 0); })) {
{
double x_53572 = ({ double t113821 = ({ Value t113820 = get(o_53516, NM(2727), SITE(76790)); (num(t113820) - num(get(o_53516, NM(77), SITE(76791)))); }); (t113821 * num(get(o_53516, NM(114), SITE(76792)))); }); double va_53573 = std::sqrt(({ double t113823 = ({ Value t113822 = get(o_53516, NM(2726), SITE(76793)); (num(t113822) * num(get(o_53516, NM(2726), SITE(76794)))); }); (t113823 + ((2.0 * num(get(o_53516, NM(600), SITE(76795)))) * Jmax(0.0, x_53572))); }));
if (less(Value(va_53573), add(want2_53523, Value(4.0)), 0)) {
(void)(a2_53532 = Value(({ Value t113826 = a2_53532; Jmin(num(t113826), num(({ const Value t113824[] = {Value(({ double t113825 = ((x_53572 > 0.0) ? (-num(get(o_53516, NM(600), SITE(76796)))) : 0.0); (t113825 + ((va_53573 - num(get(o_53516, NM(167), SITE(76797)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_222, undefined, t113824, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t113827 = false; set(o_53516, NM(1447), Value(t113827), SITE(76798)); t113827; });
double bar3_53533 = 99.0;
for (Walk t113828(get(self, NM(2730), SITE(76799))); t113828.next();) { Value h4_53574 = t113828.now();
if (truthy(({ const Value t113833 = (less(get(o_53516, NM(114), SITE(76802)), Value(0.0), 1) ? get(h4_53574, NM(105), SITE(76800)) : get(h4_53574, NM(1594), SITE(76801))); !truthy(t113833) ? t113833 : Value(!truthy(({ Value t113830; t113830 = ({ const Value t113831 = get(h4_53574, NM(470), SITE(76803)); if (t113831.none()) goto L113829; ({ const Value t113832[] = {o_53516}; invoke(t113831, NM(57), SITE(76804), t113832, uint32_t(1)); }); }); L113829: t113830; }))); }))) {
{
double x_53575 = ({ double t113837 = ({ double t113836 = ({ double t113835 = ({ Value t113834 = get(h4_53574, NM(77), SITE(76805)); (num(t113834) - num(get(o_53516, NM(77), SITE(76806)))); }); (t113835 * num(get(o_53516, NM(114), SITE(76807)))); }); (t113836 - num(get(h4_53574, NM(345), SITE(76808)))); }); (t113837 - (num(get(o_53516, NM(58), SITE(76809))) / 2.0)); });
if (((x_53575 > 1.0) && (x_53575 < 250.0))) {
{
(void)(bar3_53533 = Jmin(bar3_53533, x_53575));
double b_53576 = 1.5; double va_53577 = std::sqrt(((2.0 * b_53576) * Jmax(0.0, (x_53575 - 8.0))));
(void)({ const bool t113838 = true; set(o_53516, NM(1447), Value(t113838), SITE(76810)); t113838; });
if (less(Value(va_53577), add(get(o_53516, NM(167), SITE(76811)), Value(5.0)), 0)) {
(void)(a2_53532 = Value(({ Value t113841 = a2_53532; Jmin(num(t113841), num(({ const Value t113839[] = {Value(({ double t113840 = ((x_53575 > 8.0) ? ((-b_53576) * (less(get(o_53516, NM(167), SITE(76812)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t113840 + ((va_53577 - num(get(o_53516, NM(167), SITE(76813)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_222, undefined, t113839, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t113842 = get(o_53516, NM(341), SITE(76814)); less(t113842, get(self, NM(123), SITE(76815)), 1); })) {
(void)(a2_53532 = Value(({ Value t113845 = a2_53532; Jmin(num(t113845), (less(get(o_53516, NM(167), SITE(76819)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t113844 = ({ Value t113843 = get(o_53516, NM(167), SITE(76816)); (num(t113843) * num(get(o_53516, NM(167), SITE(76817)))); }); (t113844 / (2.0 * Jmax(0.4, (((std::fabs(d_53517) - me_53492) - (num(get(o_53516, NM(58), SITE(76818))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_53516, NM(1920), SITE(76820)), Value(0.0), 1)) {
{
(void)({ const Value t113846 = o_53516; const Value t113848 = get(t113846, NM(1920), SITE(76821)); const double t113849 = (num(t113848) - num(dt_53477)); set(t113846, NM(1920), Value(t113849), SITE(76822)); t113849; });
(void)(a2_53532 = Value(({ Value t113851 = a2_53532; Jmin(num(t113851), (truthy(({ const Value t113850 = get(o_53516, NM(519), SITE(76823)); !truthy(t113850) ? t113850 : get(o_53516, NM(2738), SITE(76824)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t113852 = get(o_53516, NM(2467), SITE(76825)); !equal(t113852, ({ 0.0; undefined; })); })) {
(void)(a2_53532 = ({ const Value t113853[] = {get(o_53516, NM(2467), SITE(76826)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_53530)))}; call(G.clamp4_222, undefined, t113853, uint32_t(3)); }));
}
double safe2_53534 = ({ double t113861 = (3.0 + (({ Value t113854 = get(o_53516, NM(167), SITE(76827)); (num(t113854) * num(get(o_53516, NM(303), SITE(76828)))); }) * 0.75)); (t113861 + (({ Value t113860 = get(o_53516, NM(167), SITE(76834)); less(t113860, lv_53526, 1); }) ? ({ double t113857 = ({ Value t113856 = get(o_53516, NM(167), SITE(76829)); (num(t113856) * ({ Value t113855 = get(o_53516, NM(167), SITE(76830)); (num(t113855) - num(lv_53526)); })); }); (t113857 / (truthy(get(o_53516, NM(2722), SITE(76831))) ? 9.0 : 6.0)); }) : (({ Value t113859 = get(o_53516, NM(167), SITE(76832)); (num(t113859) * ({ Value t113858 = get(o_53516, NM(167), SITE(76833)); (num(t113858) - num(lv_53526)); })); }) / 7.0))); });
if ((less(lead_53525, Value((safe2_53534 * 2.2)), 0) && (safe2_53534 > 0.0))) {
(void)(a2_53532 = Value(({ Value t113862 = a2_53532; (num(t113862) - (2.2 * Jpow((safe2_53534 / Jmax(1.5, num(lead_53525))), 2.0))); })));
}
if (((((((((((((less(get(o_53516, NM(114), SITE(76835)), Value(0.0), 1) && !truthy(get(o_53516, NM(1447), SITE(76836)))) && inLane2_53494) && less(s2_53478, get(o_53516, NM(77), SITE(76837)), 0)) && !odd3_53528) && (std::fabs(({ Value t113863 = get(self, NM(924), SITE(76838)); (num(t113863) - num(get(o_53516, NM(53), SITE(76839)))); })) < 0.5)) && less(v_53479, add(get(o_53516, NM(167), SITE(76840)), Value(0.2)), 1)) && ((num(v_53479) - num(get(o_53516, NM(167), SITE(76841)))) < 12.0)) && !truthy(get(o_53516, NM(2721), SITE(76842)))) && less(lead_53525, Value((safe2_53534 * 0.9)), 1)) && ({ Value t113864 = get(o_53516, NM(2726), SITE(76843)); less(t113864, Value(G.FAR2_824), 3); })) && ({ Value t113865 = get(o_53516, NM(167), SITE(76844)); less(t113865, add(get(o_53516, NM(2314), SITE(76845)), Value(3.0)), 0); })) && (!truthy(get(p_53518, NM(468), SITE(76846))) || ({ Value t113868 = get(o_53516, NM(167), SITE(76847)); less(t113868, Value(({ double t113867 = (num(get(p_53518, NM(468), SITE(76848))) / 3.6); (t113867 * num(({ Value t113866 = get(get(self, NM(830), SITE(76849)), NM(479), SITE(76850)); element(t113866, (truthy(get(o_53516, NM(593), SITE(76851))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_53578 = ({ double t113870 = Jpow((num(v_53479) - num(get(o_53516, NM(167), SITE(76852)))), 2.0); (t113870 / (2.0 * Jmax(0.6, (({ double t113869 = ((-gap3_53529) - num(get(o_53516, NM(58), SITE(76853)))); (t113869 - num(get(self, NM(58), SITE(76854)))); }) - 1.0)))); });
if ((b_53578 > 0.8)) {
(void)(a2_53532 = Value(Jmax(num(a2_53532), Jmin(5.0, (b_53578 * 1.3)))));
}
}
}
if (truthy(get(o_53516, NM(928), SITE(76855)))) {
(void)(a2_53532 = Value(Jmin(num(a2_53532), (-3.0))));
}
(void)(a2_53532 = ({ const Value t113871[] = {a2_53532, Value((truthy(({ const Value t113875 = get(o_53516, NM(503), SITE(76859)); !truthy(t113875) ? t113875 : Value(less(lead_53525, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_53516, NM(593), SITE(76856))) && ({ Value t113872 = get(o_53516, NM(167), SITE(76857)); less(t113872, lv_53526, 1); })) && ({ Value t113874 = lead_53525; less(t113874, Value((4.0 + (Jpow(({ Value t113873 = get(o_53516, NM(167), SITE(76858)); (num(t113873) - num(lv_53526)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_222, undefined, t113871, uint32_t(3)); }));
{
bool free4_53579 = (((((((less(get(o_53516, NM(167), SITE(76860)), Value(1.6), 0) && less(want2_53523, Value(1.0), 1)) && !truthy(get(o_53516, NM(1447), SITE(76861)))) && !({ Value t113876 = get(o_53516, NM(341), SITE(76862)); less(t113876, get(self, NM(123), SITE(76863)), 1); })) && less(get(A3_53524, NM(359), SITE(76864)), Value(3.5), 1)) && !truthy(get(o_53516, NM(928), SITE(76865)))) && ({ Value t113877 = get(o_53516, NM(2467), SITE(76866)); equal(t113877, ({ 0.0; undefined; })); })) && !(less(get(o_53516, NM(2726), SITE(76867)), Value(1.0), 0) && (({ double t113879 = ({ Value t113878 = get(o_53516, NM(2727), SITE(76868)); (num(t113878) - num(get(o_53516, NM(77), SITE(76869)))); }); (t113879 * num(get(o_53516, NM(114), SITE(76870)))); }) < 12.0)));
if ((free4_53579 && less(get(o_53516, NM(167), SITE(76871)), Value(0.3), 0))) {
(void)({ const Value t113881 = add(({ const Value t113880 = get(o_53516, NM(2805), SITE(76872)); truthy(t113880) ? t113880 : Value(0.0); }), dt_53477); set(o_53516, NM(2805), t113881, SITE(76873)); t113881; });
} else {
if (!free4_53579) {
(void)({ const double t113882 = 0.0; set(o_53516, NM(2805), Value(t113882), SITE(76874)); t113882; });
}
}
if (({ Value t113883 = get(o_53516, NM(2805), SITE(76875)); less(t113883, Value(G.PATIENCE_826), 1); })) {
{
if (less(get(o_53516, NM(167), SITE(76876)), Value(1.5), 1)) {
(void)({ const double t113884 = (G.PATIENCE_826 - 0.5); set(o_53516, NM(2805), Value(t113884), SITE(76877)); t113884; });
} else {
(void)(a2_53532 = Value(Jmax(num(a2_53532), 0.7)));
}
}
}
}
(void)({ const Value t113885 = a2_53532; set(o_53516, NM(95), t113885, SITE(76878)); t113885; });
Value v0_53535 = get(o_53516, NM(167), SITE(76879));
(void)({ const double t113887 = Jmax(0.0, num(({ Value t113886 = get(o_53516, NM(167), SITE(76880)); add(t113886, Value((num(a2_53532) * num(dt_53477)))); }))); set(o_53516, NM(167), Value(t113887), SITE(76881)); t113887; });
if (truthy(({ const Value t113895 = ({ const Value t113894 = ({ const Value t113893 = ({ const Value t113890 = ({ const bool t113889 = ({ Value t113888 = get(o_53516, NM(1994), SITE(76882)); !equal(t113888, ({ 0.0; undefined; })); }); !t113889 ? Value(t113889) : get(o_53516, NM(20), SITE(76883)); }); !truthy(t113890) ? t113890 : Value(less(get(o_53516, NM(167), SITE(76884)), Value(0.7), 0)); }); !truthy(t113893) ? t113893 : Value((std::fabs(({ Value t113892 = get(o_53516, NM(1994), SITE(76885)); (num(t113892) - num((less(get(o_53516, NM(114), SITE(76889)), Value(0.0), 1) ? get(o_53516, NM(53), SITE(76886)) : ({ Value t113891 = get(o_53516, NM(53), SITE(76887)); add(t113891, get(q2_53519, NM(235), SITE(76888))); })))); })) > 0.06)); }); !truthy(t113894) ? t113894 : Value(less(lead_53525, Value(2.2), 1)); }); !truthy(t113895) ? t113895 : Value((bar3_53533 > 6.0)); }))) {
(void)({ const double t113897 = ({ Value t113896 = get(o_53516, NM(167), SITE(76890)); Jmax(num(t113896), Jmin(0.7, num(add(v0_53535, Value((1.5 * num(dt_53477))))))); }); set(o_53516, NM(167), Value(t113897), SITE(76891)); t113897; });
}
if (truthy(({ const bool t113901 = ({ Value t113898 = a2_53532; less(t113898, Value((truthy(get(o_53516, NM(593), SITE(76892))) ? (-0.6) : (-0.8))), 0); }); t113901 ? Value(t113901) : ({ const bool t113900 = less(get(o_53516, NM(167), SITE(76893)), Value(0.4), 0); !t113900 ? Value(t113900) : ({ const bool t113899 = less(lead_53525, Value(9.0), 0); t113899 ? Value(t113899) : get(o_53516, NM(1447), SITE(76894)); }); }); }))) {
{
(void)({ const Value t113903 = (less(get(o_53516, NM(167), SITE(76895)), Value(0.4), 0) ? Value(0.5) : ({ const Value t113902[] = {Value((0.35 + (((-num(a2_53532)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_222, undefined, t113902, uint32_t(3)); })); set(o_53516, NM(535), t113903, SITE(76896)); t113903; });
(void)({ const double t113904 = 0.35; set(o_53516, NM(499), Value(t113904), SITE(76897)); t113904; });
}
} else {
if ((({ const Value t113905 = o_53516; const Value t113907 = get(t113905, NM(499), SITE(76898)); const double t113908 = (num(t113907) - num(dt_53477)); set(t113905, NM(499), Value(t113908), SITE(76899)); t113908; }) <= 0.0)) {
(void)({ const double t113909 = 0.0; set(o_53516, NM(535), Value(t113909), SITE(76900)); t113909; });
}
}
double ds_53536 = (({ Value t113910 = get(o_53516, NM(167), SITE(76901)); (num(t113910) * num(get(o_53516, NM(114), SITE(76902)))); }) * num(dt_53477));
if (equal(whoLead_53527, self)) {
{
if ((((gap3_53529 < 0.6) && (gap3_53529 > (-3.0))) && ({ double t113914 = std::fabs(({ double t113911 = Jmax(0.0, num(get(self, NM(924), SITE(76903)))); (t113911 - num(get(o_53516, NM(53), SITE(76904)))); })); (t113914 < Jmin(0.47, num(({ const Value t113912 = self; ({ const Value t113913[] = {o_53516}; invoke(t113912, NM(1326), SITE(76905), t113913, uint32_t(1)); }); })))); }))) {
(void)(ds_53536 = ({ double t113915 = ds_53536; Jmin(t113915, Jmax((gap3_53529 - 0.6), ((num(v_53479) - 2.5) * num(dt_53477)))); }));
}
}
} else {
if ((((less(lead_53525, Value(0.8), 0) && less(lead_53525, Value((-2.5)), 1)) && !truthy(get(o_53516, NM(503), SITE(76906)))) && (std::fabs(({ Value t113916 = get(whoLead_53527, NM(53), SITE(76907)); (num(t113916) - num(get(o_53516, NM(53), SITE(76908)))); })) < 0.5))) {
{
double m__53580 = Jmax(0.0, ({ double t113917 = (num(lv_53526) * num(dt_53477)); (t113917 + ((num(lead_53525) - 0.8) * 0.2)); }));
if ((std::fabs(ds_53536) > m__53580)) {
{
(void)(ds_53536 = (m__53580 * num(get(o_53516, NM(114), SITE(76909)))));
(void)({ const double t113921 = ({ Value t113920 = get(o_53516, NM(167), SITE(76910)); Jmin(num(t113920), ({ Value t113919 = lv_53526; Jmax(num(t113919), ({ Value t113918 = get(o_53516, NM(167), SITE(76911)); (num(t113918) - (9.0 * num(dt_53477))); })); })); }); set(o_53516, NM(167), Value(t113921), SITE(76912)); t113921; });
}
}
}
}
}
if (((less(v_53479, Value((-0.3)), 0) && less(get(o_53516, NM(114), SITE(76913)), Value(0.0), 1)) && less(s2_53478, get(o_53516, NM(77), SITE(76914)), 1))) {
{
double g_53581 = ({ double t113923 = (num(s2_53478) - num(get(o_53516, NM(77), SITE(76915)))); (t113923 - (num(({ Value t113922 = get(o_53516, NM(58), SITE(76916)); add(t113922, get(self, NM(58), SITE(76917))); })) / 2.0)); });
double to2_53582 = ((((g_53581 < 1.2) && (g_53581 > (-3.5))) && ({ double t113929 = std::fabs(({ Value t113927 = get(self, NM(924), SITE(76918)); (num(t113927) - num(get(o_53516, NM(53), SITE(76919)))); })); (t113929 < ((({ Value t113928 = get(o_53516, NM(2731), SITE(76920)); equal(t113928, ({ 0.0; undefined; })); }) || less(get(o_53516, NM(167), SITE(76921)), Value(0.3), 0)) ? 0.55 : 0.3)); })) ? ({ double t113926 = ({ Value t113925 = ({ const Value t113924[] = {Value(((g_53581 - 1.2) * 2.5)), Value((-1.0)), Value(0.0)}; call(G.clamp4_222, undefined, t113924, uint32_t(3)); }); (num(t113925) * Jmax((-num(v_53479)), 1.0)); }); (t113926 + ((g_53581 < 0.3) ? (num(v_53479) * 0.25) : 0.0)); }) : 0.0);
for (Walk t113930(l_53493); t113930.next();) { Value e_53583 = t113930.now();
if ((((((!equal(e_53583, o_53516) && less(get(e_53583, NM(114), SITE(76922)), Value(0.0), 1)) && !truthy(get(e_53583, NM(523), SITE(76923)))) && less(get(e_53583, NM(2782), SITE(76924)), Value(0.0), 0)) && (({ Value t113931 = get(e_53583, NM(77), SITE(76925)); less(t113931, get(o_53516, NM(77), SITE(76926)), 1); }) || (({ Value t113932 = get(e_53583, NM(77), SITE(76927)); equal(t113932, get(o_53516, NM(77), SITE(76928))); }) && ({ Value t113933 = get(e_53583, NM(49), SITE(76929)); less(t113933, get(o_53516, NM(49), SITE(76930)), 0); })))) && ({ double t113940 = std::fabs(({ Value t113934 = get(e_53583, NM(53), SITE(76931)); (num(t113934) - num(get(o_53516, NM(53), SITE(76932)))); })); (t113940 < Jmax(0.55, num(({ Value t113939 = ({ const Value t113935 = self; ({ const Value t113936[] = {e_53583}; invoke(t113935, NM(2806), SITE(76933), t113936, uint32_t(1)); }); }); add(t113939, ({ const Value t113937 = self; ({ const Value t113938[] = {o_53516}; invoke(t113937, NM(2806), SITE(76934), t113938, uint32_t(1)); }); })); })))); }))) {
{
double h4_53584 = ({ double t113943 = ({ Value t113941 = get(e_53583, NM(77), SITE(76935)); (num(t113941) - num(get(o_53516, NM(77), SITE(76936)))); }); (t113943 - (num(({ Value t113942 = get(e_53583, NM(58), SITE(76937)); add(t113942, get(o_53516, NM(58), SITE(76938))); })) / 2.0)); });
if (((h4_53584 < 1.2) && (h4_53584 > (-5.0)))) {
(void)(to2_53582 = ({ double t113944 = to2_53582; Jmin(t113944, num(add(get(e_53583, NM(2782), SITE(76939)), Value((Jmin(0.0, (h4_53584 - 0.5)) * 2.0))))); }));
}
}
}
}
(void)({ const double t113946 = (to2_53582 = ({ double t113945 = to2_53582; Jmax(t113945, ((num(v_53479) * 1.2) - 0.7)); })); set(o_53516, NM(2782), Value(t113946), SITE(76940)); t113946; });
if ((to2_53582 < 0.0)) {
{
(void)(ds_53536 = ({ double t113947 = ds_53536; Jmin(t113947, (to2_53582 * num(dt_53477))); }));
(void)({ const double t113949 = Jmax(0.0, ({ Value t113948 = get(o_53516, NM(167), SITE(76941)); (num(t113948) - (9.0 * num(dt_53477))); })); set(o_53516, NM(167), Value(t113949), SITE(76942)); t113949; });
}
}
}
} else {
(void)({ const double t113950 = 0.0; set(o_53516, NM(2782), Value(t113950), SITE(76943)); t113950; });
}
if (({ Value t113951 = get(o_53516, NM(167), SITE(76944)); less(t113951, Value((num(v0_53535) - (9.4 * num(dt_53477)))), 0); })) {
(void)({ const double t113952 = (num(v0_53535) - (9.4 * num(dt_53477))); set(o_53516, NM(167), Value(t113952), SITE(76945)); t113952; });
}
(void)({ const Value t113953 = o_53516; const Value t113955 = get(t113953, NM(77), SITE(76946)); const Value t113956 = add(t113955, Value(ds_53536)); set(t113953, NM(77), t113956, SITE(76947)); t113956; });
(void)({ const Value t113957 = o_53516; const Value t113959 = get(t113957, NM(544), SITE(76948)); const Value t113960 = add(t113959, Value(({ double t113961 = ds_53536; (t113961 * num(get(o_53516, NM(114), SITE(76949)))); }))); set(t113957, NM(544), t113960, SITE(76950)); t113960; });
(void)({ const Value t113962 = self; ({ const Value t113963[] = {o_53516, dt_53477, s2_53478, v_53479, made(SHAPE(1358), {want2_53523, lead_53525, lv_53526, Value(odd3_53528), Value(gap3_53529), Value(idler_53490), Value(inLane2_53494), hold4_53491, Value(me_53492), Value(m3_53522), q2_53519, N8_53521})}; invoke(t113962, NM(401), SITE(76951), t113963, uint32_t(5)); }); });
bool dodge_53537 = ((less(get(o_53516, NM(114), SITE(76952)), Value(0.0), 0) && less(get(q2_53519, NM(115), SITE(76953)), Value(1.5), 0)) && ((((less(get(self, NM(924), SITE(76954)), Value(0.3), 1) && less(N1_53497, Value(2.0), 0)) || (equal(get(self, NM(1463), SITE(76955)), Value(1.0)) && less(N1_53497, Value(2.0), 0))) && ({ Value t113965 = get(o_53516, NM(77), SITE(76956)); less(t113965, Value((({ double t113964 = (num(s2_53478) - me_53492); (t113964 - (num(get(o_53516, NM(58), SITE(76957))) / 2.0)); }) - 4.0)), 1); })) && ({ double t113966 = (num(get(o_53516, NM(77), SITE(76958))) - num(s2_53478)); (t113966 < (90.0 + (num(add(Value(Jmax(0.0, num(v_53479))), get(o_53516, NM(167), SITE(76959)))) * 3.0))); })));
(void)({ const double t113967 = Jmax(0.0, (num(get(o_53516, NM(204), SITE(76960))) - num(dt_53477))); set(o_53516, NM(204), Value(t113967), SITE(76961)); t113967; });
(void)({ const double t113974 = ({ Value t113973 = get(o_53516, NM(204), SITE(76962)); Jmax(num(t113973), (truthy(({ const bool t113972 = (dodge_53537 && less(get(o_53516, NM(77), SITE(76963)), s2_53478, 1)); !t113972 ? Value(t113972) : ({ const Value t113968 = self; ({ const Value t113969[] = {o_53516, Value(({ double t113971 = ({ double t113970 = ((num(get(o_53516, NM(77), SITE(76964))) - num(s2_53478)) - me_53492); (t113970 - (num(get(o_53516, NM(58), SITE(76965))) / 2.0)); }); (t113971 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_53479))), get(o_53516, NM(167), SITE(76966)))))); }))}; invoke(t113968, NM(2742), SITE(76967), t113969, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_53516, NM(574), Value(t113974), SITE(76968)); t113974; });
bool wide4_53538 = (((((idler_53490 && !odd3_53528) && less(get(o_53516, NM(114), SITE(76969)), Value(0.0), 1)) && equal(get(o_53516, NM(519), SITE(76970)), Value(0.0))) && (gap3_53529 > ((-num(get(o_53516, NM(58), SITE(76971)))) - 8.0))) && (gap3_53529 < (m3_53522 ? (90.0 + (num(get(o_53516, NM(167), SITE(76972))) * 5.0)) : 90.0)));
if (((less(get(o_53516, NM(2233), SITE(76973)), Value(0.0), 1) && equal(get(o_53516, NM(519), SITE(76974)), Value(1.0))) && less(get(o_53516, NM(53), SITE(76975)), Value(0.3), 0))) {
{
(void)({ const double t113975 = 0.0; set(o_53516, NM(519), Value(t113975), SITE(76976)); t113975; });
(void)({ const double t113976 = 0.0; set(o_53516, NM(2303), Value(t113976), SITE(76977)); t113976; });
}
}
if ((((((wide4_53538 && m3_53522) && !truthy(get(o_53516, NM(503), SITE(76978)))) && less(lead_53525, Value(20.0), 1)) && less(get(({ const Value t113977 = self; ({ const Value t113978[] = {o_53516, Value(1.0), G.F2_829}; invoke(t113977, NM(91), SITE(76979), t113978, uint32_t(3)); }); }), NM(359), SITE(76980)), Value(15.0), 1)) && ({ Value t113983 = get(G.F2_829, NM(533), SITE(76981)); less(t113983, Value((20.0 + (({ Value t113982 = get(G.F2_829, NM(2795), SITE(76986)); less(t113982, get(o_53516, NM(167), SITE(76987)), 1); }) ? ({ double t113981 = (({ Value t113979 = get(G.F2_829, NM(2795), SITE(76982)); (num(t113979) - num(get(o_53516, NM(167), SITE(76983)))); }) * 1.4); (t113981 + (Jpow(({ Value t113980 = get(G.F2_829, NM(2795), SITE(76984)); (num(t113980) - num(get(o_53516, NM(167), SITE(76985)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t113984 = 1.0; set(o_53516, NM(519), Value(t113984), SITE(76988)); t113984; });
(void)({ const double t113985 = 0.0; set(o_53516, NM(2303), Value(t113985), SITE(76989)); t113985; });
}
}
if ((((((m3_53522 && less(get(o_53516, NM(114), SITE(76990)), Value(0.0), 1)) && ({ Value t113986 = get(o_53516, NM(519), SITE(76991)); less(t113986, Value((num(get(o_53516, NM(53), SITE(76992))) - 0.35)), 0); })) && inLane2_53494) && less(s2_53478, get(o_53516, NM(77), SITE(76993)), 0)) && (std::fabs(({ Value t113987 = get(self, NM(924), SITE(76994)); (num(t113987) - num(get(o_53516, NM(519), SITE(76995)))); })) < 0.7))) {
{
double g_53585 = ({ double t113989 = (num(get(o_53516, NM(77), SITE(76996))) - num(s2_53478)); (t113989 - (num(({ Value t113988 = get(o_53516, NM(58), SITE(76997)); add(t113988, get(self, NM(58), SITE(76998))); })) / 2.0)); }); double dv2_53586 = (num(v_53479) - num(get(o_53516, NM(167), SITE(76999))));
if ((g_53585 < (3.0 + (Jmax(0.0, dv2_53586) * 1.9)))) {
{
(void)({ const double t113991 = ({ double t113990 = (num(N8_53521) - 1.0); Jmin(t113990, std::ceil((num(get(o_53516, NM(53), SITE(77000))) - 0.3))); }); set(o_53516, NM(519), Value(t113991), SITE(77001)); t113991; });
(void)({ const double t113992 = 0.0; set(o_53516, NM(2303), Value(t113992), SITE(77002)); t113992; });
(void)({ const double t113993 = 1.2; set(o_53516, NM(819), Value(t113993), SITE(77003)); t113993; });
}
}
}
}
if (!odd3_53528) {
{
Value r_53587 = ({ const Value t113994 = get(self, NM(15), SITE(77004)); ({ const Value t113995[] = {o_53516, dt_53477, lead_53525, whoLead_53527, want2_53523}; invoke(t113994, NM(397), SITE(77005), t113995, uint32_t(5)); }); });
if (!equal(r_53587, null)) {
{
(void)({ const Value t113996 = r_53587; set(o_53516, NM(1994), t113996, SITE(77006)); t113996; });
(void)({ const double t113997 = 0.2; set(o_53516, NM(2729), Value(t113997), SITE(77007)); t113997; });
(void)({ const bool t113998 = false; set(o_53516, NM(1022), Value(t113998), SITE(77008)); t113998; });
}
}
}
}
bool slip3_53539 = ({ Value t113999 = get(o_53516, NM(1994), SITE(77009)); !equal(t113999, ({ 0.0; undefined; })); }); Value base10_53540 = ({ const Value t114000 = self; ({ const Value t114001[] = {o_53516, get(o_53516, NM(519), SITE(77010)), q2_53519}; invoke(t114000, NM(447), SITE(77011), t114001, uint32_t(3)); }); }); Value stays2_53541 = ({ const bool t114005 = ((!slip3_53539 && !odd3_53528) && less((less(get(o_53516, NM(114), SITE(77015)), Value(0.0), 1) ? get(o_53516, NM(53), SITE(77012)) : ({ Value t114002 = get(o_53516, NM(53), SITE(77013)); add(t114002, get(q2_53519, NM(235), SITE(77014))); })), Value((-0.25)), 0)); !t114005 ? Value(t114005) : ({ const Value t114003 = l_53493; ({ const Value t114004[] = {Value(function(w8022, "", 1, {o_53516, q2_53519}, 2))}; invoke(t114003, NM(55), SITE(77016), t114004, uint32_t(1)); }); }); }); Value side7_53542 = (truthy(stays2_53541) ? get(o_53516, NM(53), SITE(77017)) : (slip3_53539 ? (less(get(o_53516, NM(114), SITE(77021)), Value(0.0), 1) ? get(o_53516, NM(1994), SITE(77018)) : Value(({ Value t114006 = get(o_53516, NM(1994), SITE(77019)); (num(t114006) - num(get(q2_53519, NM(235), SITE(77020)))); }))) : (less(get(o_53516, NM(114), SITE(77037)), Value(0.0), 0) ? ((dodge_53537 && !equal(get(o_53516, NM(135), SITE(77023)), TX(1969))) ? Value((num(base10_53540) - Jmin(0.24, (Jmax(0.0, ({ Value t114008 = add(Value(1.9), get(q2_53519, NM(337), SITE(77022))); (num(t114008) - num(({ const Value t114007[] = {o_53516}; call(G.halfOf_800, undefined, t114007, uint32_t(1)); }))); })) / 3.7)))) : base10_53540) : ((less(get(o_53516, NM(2233), SITE(77035)), Value(0.0), 1) && equal(get(o_53516, NM(519), SITE(77036)), Value(0.0))) ? Value((less(get(q2_53519, NM(1307), SITE(77024)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_53538 && !m3_53522) || (((less(base10_53540, Value(0.0), 0) && less(get(self, NM(924), SITE(77033)), Value((-0.2)), 0)) && (gap3_53529 > ((-num(get(o_53516, NM(58), SITE(77034)))) - 12.0))) && (gap3_53529 < 70.0))) ? ((m3_53522 || less(get(o_53516, NM(114), SITE(77030)), Value(0.0), 0)) ? Value((truthy(({ const Value t114009 = self; ({ const Value t114010[] = {o_53516}; invoke(t114009, NM(470), SITE(77026), t114010, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_53519, NM(1308), SITE(77025)))))) : 0.1)) : ({ const Value t114011 = self; ({ const Value t114012[] = {o_53516, Value((truthy(({ const Value t114013 = self; ({ const Value t114014[] = {o_53516}; invoke(t114013, NM(470), SITE(77028), t114014, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_53519, NM(1308), SITE(77027)))))) : 0.1))}; invoke(t114011, NM(639), SITE(77029), t114012, uint32_t(2)); }); })) : ((less(get(o_53516, NM(2701), SITE(77031)), Value(0.0), 1) && equal(get(o_53516, NM(519), SITE(77032)), Value(0.0))) ? Value((-0.3)) : base10_53540)))))); Value to_53543 = ({ const Value t114018 = (less(side7_53542, Value((num(base10_53540) - (equal(get(o_53516, NM(135), SITE(77041)), TX(1969)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_53542), Jmin(num(base10_53540), ({ Value t114017 = ({ const Value t114015 = self; ({ const Value t114016[] = {o_53516}; invoke(t114015, NM(419), SITE(77038), t114016, uint32_t(1)); }); }); (num(t114017) - num((less(get(o_53516, NM(114), SITE(77040)), Value(0.0), 1) ? Value(0.0) : get(q2_53519, NM(235), SITE(77039))))); })))) : side7_53542); set(o_53516, NM(504), t114018, SITE(77042)); t114018; }); Value rate_53544 = ((({ Value t114023 = get(o_53516, NM(2731), SITE(77055)); !equal(t114023, ({ 0.0; undefined; })); }) && slip3_53539) ? ({ const Value t114019 = get(get(self, NM(552), SITE(77043)), NM(601), SITE(77044)); ({ const Value t114020[] = {o_53516}; invoke(t114019, NM(1590), SITE(77045), t114020, uint32_t(1)); }); }) : Value((slip3_53539 ? ({ double t114021 = (truthy(get(o_53516, NM(1022), SITE(77046))) ? 1.25 : 0.8); Jmin(t114021, (truthy(get(o_53516, NM(1022), SITE(77049))) ? (0.1 + (num(get(o_53516, NM(167), SITE(77047))) * 0.14)) : (0.32 + (num(get(o_53516, NM(167), SITE(77048))) * 0.1)))); }) : ({ double t114022 = (odd3_53528 ? 1.3 : (less(get(o_53516, NM(2233), SITE(77051)), Value(0.0), 1) ? 1.1 : (truthy(get(o_53516, NM(2722), SITE(77050))) ? 0.85 : 0.7))); Jmin(t114022, ((dodge_53537 && less(get(o_53516, NM(167), SITE(77054)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_53516, NM(167), SITE(77052))) * 0.14))) : (0.05 + (num(get(o_53516, NM(167), SITE(77053))) * 0.14)))); })))); double turn5_53545 = (((((!slip3_53539 && !dodge_53537) && (less(get(o_53516, NM(114), SITE(77057)), Value(0.0), 1) || m3_53522)) && !((less(get(o_53516, NM(53), SITE(77058)), Value((-0.12)), 0) && less(get(o_53516, NM(114), SITE(77059)), Value(0.0), 1)) && less(to_53543, get(o_53516, NM(53), SITE(77060)), 1))) && (std::fabs((num(to_53543) - num(get(o_53516, NM(53), SITE(77061))))) > 0.1)) ? (less(to_53543, get(o_53516, NM(53), SITE(77056)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_53539) {
(void)({ const bool t114024 = false; set(o_53516, NM(20), Value(t114024), SITE(77062)); t114024; });
}
(void)({ const Value t114026 = (truthy(({ const double t114025 = turn5_53545; !truthy(t114025) ? Value(t114025) : Value(equal(Value(turn5_53545), get(o_53516, NM(379), SITE(77064)))); })) ? add(get(o_53516, NM(1825), SITE(77063)), dt_53477) : Value(0.0)); set(o_53516, NM(1825), t114026, SITE(77065)); t114026; });
(void)({ const double t114031 = (truthy(({ const Value t114030 = ({ const Value t114029 = ({ const double t114027 = turn5_53545; !truthy(t114027) ? Value(t114027) : Value(!equal(Value(turn5_53545), get(o_53516, NM(379), SITE(77066)))); }); !truthy(t114029) ? t114029 : Value((std::fabs(num(({ const Value t114028 = get(o_53516, NM(2752), SITE(77067)); truthy(t114028) ? t114028 : Value(0.0); }))) > 0.03)); }); !truthy(t114030) ? t114030 : Value(!less(get(o_53516, NM(2233), SITE(77068)), Value(0.0), 1)); })) ? 0.0 : turn5_53545); set(o_53516, NM(379), Value(t114031), SITE(77069)); t114031; });
if (truthy(({ const Value t114038 = ({ const Value t114037 = ({ const Value t114036 = ({ const Value t114035 = ({ const Value t114034 = ({ const Value t114033 = ({ const double t114032 = turn5_53545; !truthy(t114032) ? Value(t114032) : Value(less(get(o_53516, NM(1825), SITE(77070)), Value(1.0), 0)); }); !truthy(t114033) ? t114033 : Value(less(get(o_53516, NM(114), SITE(77071)), Value(0.0), 1)); }); !truthy(t114034) ? t114034 : Value((m3_53522 || (turn5_53545 > 0.0))); }); !truthy(t114035) ? t114035 : Value(!odd3_53528); }); !truthy(t114036) ? t114036 : Value(!truthy(get(o_53516, NM(503), SITE(77072)))); }); !truthy(t114037) ? t114037 : Value((std::fabs((num(to_53543) - num(get(o_53516, NM(53), SITE(77073))))) > 0.6)); }); !truthy(t114038) ? t114038 : Value((std::fabs((num(to_53543) - num(get(o_53516, NM(519), SITE(77074))))) < 0.1)); }))) {
{
Value B12_53590 = ({ const Value t114039 = self; ({ const Value t114040[] = {o_53516, to_53543, G.F2_829}; invoke(t114039, NM(91), SITE(77075), t114040, uint32_t(3)); }); });
if ((({ Value t114042 = get(B12_53590, NM(533), SITE(77076)); less(t114042, Value((2.0 + (Jmax(0.0, ({ Value t114041 = get(B12_53590, NM(2795), SITE(77077)); (num(t114041) - num(get(o_53516, NM(167), SITE(77078)))); })) * 2.4))), 0); }) || less(get(B12_53590, NM(359), SITE(77079)), Value(1.0), 0))) {
{
(void)({ const double t114044 = Jmax(0.0, ({ double t114043 = (num(N8_53521) - 1.0); Jmin(t114043, Jround(num(get(o_53516, NM(53), SITE(77080))))); })); set(o_53516, NM(519), Value(t114044), SITE(77081)); t114044; });
(void)({ const double t114045 = 0.0; set(o_53516, NM(2303), Value(t114045), SITE(77082)); t114045; });
(void)({ const double t114046 = 0.0; set(o_53516, NM(1825), Value(t114046), SITE(77083)); t114046; });
}
}
}
}
Value at0_53546 = get(o_53516, NM(53), SITE(77084)); Value V0_53547 = ({ const Value t114047 = get(o_53516, NM(2752), SITE(77085)); truthy(t114047) ? t114047 : Value(0.0); }); bool wall4_53548 = ((less(add(at0_53546, (less(get(o_53516, NM(114), SITE(77087)), Value(0.0), 0) ? get(q2_53519, NM(235), SITE(77086)) : Value(0.0))), Value((-0.12)), 0) && less(to_53543, add(at0_53546, Value(0.03)), 1)) && ({ Value t114050 = add(at0_53546, (less(get(o_53516, NM(114), SITE(77089)), Value(0.0), 0) ? get(q2_53519, NM(235), SITE(77088)) : Value(0.0))); less(t114050, ({ const Value t114048 = self; ({ const Value t114049[] = {o_53516}; invoke(t114048, NM(419), SITE(77090), t114049, uint32_t(1)); }); }), 0); }));
if (less(get(o_53516, NM(819), SITE(77091)), Value(0.0), 1)) {
(void)({ const Value t114051 = o_53516; const Value t114053 = get(t114051, NM(819), SITE(77092)); const double t114054 = (num(t114053) - num(dt_53477)); set(t114051, NM(819), Value(t114054), SITE(77093)); t114054; });
}
Value go4_53549 = ({ const Value t114057 = ({ const Value t114056 = ({ const bool t114055 = (((((!truthy(turn5_53545) || less(get(o_53516, NM(819), SITE(77094)), Value(0.0), 1)) || (less(to_53543, Value(0.2), 1) && less(to_53543, Value(0.4), 0))) || less(get(o_53516, NM(1825), SITE(77095)), Value(1.0), 3)) || less(get(o_53516, NM(2233), SITE(77096)), Value(0.0), 1)) || odd3_53528); t114055 ? Value(t114055) : get(o_53516, NM(578), SITE(77097)); }); truthy(t114056) ? t114056 : get(o_53516, NM(2700), SITE(77098)); }); truthy(t114057) ? t114057 : Value(equal(get(o_53516, NM(135), SITE(77099)), TX(1969))); }); double lo_53550 = (less(get(o_53516, NM(114), SITE(77101)), Value(0.0), 0) ? (-num(get(q2_53519, NM(235), SITE(77100)))) : 0.0); Value mid5_53551 = (truthy(go4_53549) ? to_53543 : ({ const Value t114058[] = {Value(Jround(num(get(o_53516, NM(53), SITE(77102))))), Value(lo_53550), Value(((lo_53550 + Jmax(1.0, num(N8_53521))) - 1.0))}; call(G.clamp4_222, undefined, t114058, uint32_t(3)); })); bool sets2_53552 = ((!truthy(go4_53549) && (std::fabs((num(to_53543) - num(mid5_53551))) > 0.5)) && (({ double t114059 = (num(mid5_53551) - num(get(o_53516, NM(53), SITE(77103)))); (t114059 * (num(to_53543) - num(get(o_53516, NM(53), SITE(77104))))); }) > 0.02));
(void)({ const Value t114060 = self; ({ const Value t114061[] = {o_53516, (sets2_53552 ? mid5_53551 : to_53543), Value((truthy(({ const Value t114062 = go4_53549; truthy(t114062) ? t114062 : Value(sets2_53552); })) ? 1.0 : 0.0)), dt_53477, (wall4_53548 ? Value(1.25) : rate_53544), (truthy(({ const bool t114066 = wall4_53548; t114066 ? Value(t114066) : ({ const bool t114065 = slip3_53539; !t114065 ? Value(t114065) : ({ const bool t114064 = ({ Value t114063 = get(o_53516, NM(2731), SITE(77107)); !equal(t114063, ({ 0.0; undefined; })); }); t114064 ? Value(t114064) : get(o_53516, NM(1022), SITE(77108)); }); }); })) ? Value(2.0) : Value(((((slip3_53539 || dodge_53537) || odd3_53528) || less(get(o_53516, NM(2233), SITE(77105)), Value(0.0), 1)) || less(get(o_53516, NM(819), SITE(77106)), Value(0.0), 1))))}; invoke(t114060, NM(2384), SITE(77109), t114061, uint32_t(6)); }); });
if (!equal(get(o_53516, NM(53), SITE(77110)), at0_53546)) {
{
for (Walk t114067(l_53493); t114067.next();) { Value q3_53591 = t114067.now();
if ((((!equal(q3_53591, o_53516) && ({ Value t114068 = get(q3_53591, NM(114), SITE(77111)); equal(t114068, get(o_53516, NM(114), SITE(77112))); })) && !truthy(get(q3_53591, NM(523), SITE(77113)))) && ({ double t114071 = std::fabs(({ Value t114069 = get(q3_53591, NM(77), SITE(77114)); (num(t114069) - num(get(o_53516, NM(77), SITE(77115)))); })); (t114071 < ((num(({ Value t114070 = get(q3_53591, NM(58), SITE(77116)); add(t114070, get(o_53516, NM(58), SITE(77117))); })) / 2.0) + 0.4)); }))) {
{
double n3_53592 = std::fabs(({ Value t114072 = get(o_53516, NM(53), SITE(77118)); (num(t114072) - num(get(q3_53591, NM(53), SITE(77119)))); })); double W_2_53593 = Jmax(0.5, num(({ Value t114081 = ({ double t114078 = (num(add(({ Value t114075 = ({ const Value t114073[] = {o_53516}; call(G.halfOf_800, undefined, t114073, uint32_t(1)); }); add(t114075, ({ const Value t114074[] = {q3_53591}; call(G.halfOf_800, undefined, t114074, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t114078), ({ const Value t114076 = self; ({ const Value t114077[] = {o_53516}; invoke(t114076, NM(2216), SITE(77120), t114077, uint32_t(1)); }); })); }); add(t114081, ({ const Value t114079 = self; ({ const Value t114080[] = {q3_53591}; invoke(t114079, NM(2216), SITE(77121), t114080, uint32_t(1)); }); })); }))); double F_2_53594 = ({ double t114083 = (G.FIRMER_804 * 1.15); (t114083 * num(({ const Value t114082[] = {o_53516, Value(2.0)}; call(G.sway_805, undefined, t114082, uint32_t(2)); }))); });
if ((n3_53592 >= std::fabs((num(at0_53546) - num(get(q3_53591, NM(53), SITE(77122))))))) {
continue;
}
if ((n3_53592 < W_2_53593)) {
{
(void)({ const Value t114084 = at0_53546; set(o_53516, NM(53), t114084, SITE(77123)); t114084; });
(void)({ const double t114085 = 0.0; set(o_53516, NM(2752), Value(t114085), SITE(77124)); t114085; });
break;
}
}
if (((({ Value t114088 = ({ const Value t114086 = get(o_53516, NM(2752), SITE(77125)); truthy(t114086) ? t114086 : Value(0.0); }); (num(t114088) * ({ Value t114087 = get(q3_53591, NM(53), SITE(77126)); (num(t114087) - num(get(o_53516, NM(53), SITE(77127)))); })); }) > 0.0) && ((n3_53592 - (({ Value t114089 = get(o_53516, NM(2752), SITE(77128)); (num(t114089) * num(get(o_53516, NM(2752), SITE(77129)))); }) / (2.0 * F_2_53594))) < W_2_53593))) {
{
double w2_53595 = Jsign(num(get(o_53516, NM(2752), SITE(77130)))); double k_53596 = Jmax(0.0, ({ double t114090 = Jmax((num(V0_53547) * w2_53595), 0.0); (t114090 - (F_2_53594 * num(dt_53477))); }));
if (((num(get(o_53516, NM(2752), SITE(77131))) * w2_53595) > k_53596)) {
(void)({ const double t114091 = (w2_53595 * k_53596); set(o_53516, NM(2752), Value(t114091), SITE(77132)); t114091; });
}
}
}
}
}
}
}
}
if (less(dt_53477, Value(0.0), 1)) {
(void)({ const Value t114097 = ({ Value t114096 = ({ const Value t114092 = get(o_53516, NM(1192), SITE(77133)); truthy(t114092) ? t114092 : Value(0.0); }); add(t114096, Value(({ double t114095 = ({ double t114094 = (((num(get(o_53516, NM(53), SITE(77134))) - num(at0_53546)) / num(dt_53477)) * 3.7); (t114094 - num(({ const Value t114093 = get(o_53516, NM(1192), SITE(77135)); truthy(t114093) ? t114093 : Value(0.0); }))); }); (t114095 * Jmin(1.0, (num(dt_53477) * 8.0))); }))); }); set(o_53516, NM(1192), t114097, SITE(77136)); t114097; });
}
(void)({ const Value t114098 = (((slip3_53539 && less(get(o_53516, NM(1994), SITE(77140)), Value((-0.4)), 0)) && !truthy(get(o_53516, NM(20), SITE(77141)))) ? TX(6684) : (less(get(o_53516, NM(2233), SITE(77139)), Value(0.0), 1) ? TX(6685) : (((((dodge_53537 || slip3_53539) || less(get(o_53516, NM(2701), SITE(77138)), Value(0.0), 1)) || (less(to_53543, Value(0.2), 1) && less(to_53543, Value(0.4), 0))) || (less(base10_53540, Value(0.0), 0) && less(to_53543, base10_53540, 1))) ? TX(6686) : (truthy(get(o_53516, NM(519), SITE(77137))) ? TX(6687) : TX(2))))); set(o_53516, NM(2055), t114098, SITE(77142)); t114098; });
}
} }
(void)({ const double t114100 = Jmax(0.0, (num(({ const Value t114099 = get(self, NM(918), SITE(77143)); truthy(t114099) ? t114099 : Value(0.0); })) - num(dt_53477))); set(self, NM(918), Value(t114100), SITE(77144)); t114100; });
(void)({ const double t114102 = Jmax(0.0, (num(({ const Value t114101 = get(self, NM(914), SITE(77145)); truthy(t114101) ? t114101 : Value(0.0); })) - num(dt_53477))); set(self, NM(914), Value(t114102), SITE(77146)); t114102; });
if (!truthy(calm2_53486)) {
(void)({ const Value t114103 = get(self, NM(1333), SITE(77147)); ({ const Value t114104[] = {dt_53477, s2_53478, v_53479, here3_53480, made(SHAPE(1359), {get(st4_53485, NM(854), SITE(77148)), get(st4_53485, NM(1395), SITE(77149)), Value(idler_53490)})}; invoke(t114103, NM(397), SITE(77150), t114104, uint32_t(5)); }); });
}
(void)({ const Value t114107 = ({ const Value t114105 = self; ({ const Value t114106[] = {s2_53478, v_53479, st4_53485, (multi_53498 ? N1_53497 : Value(1.0))}; invoke(t114105, NM(2314), SITE(77151), t114106, uint32_t(4)); }); }); set(self, NM(1463), t114107, SITE(77152)); t114107; });
if (truthy(({ const Value t114109 = ({ const Value t114108 = get(self, NM(84), SITE(77153)); !truthy(t114108) ? t114108 : Value(less(get(self, NM(1463), SITE(77154)), Value(0.0), 0)); }); !truthy(t114109) ? t114109 : Value(!truthy(get(st4_53485, NM(854), SITE(77155)))); }))) {
(void)({ const double t114113 = ({ Value t114112 = get(self, NM(1463), SITE(77156)); Jmax(num(t114112), num(({ const Value t114110 = self; ({ const Value t114111[] = {self}; invoke(t114110, NM(419), SITE(77157), t114111, uint32_t(1)); }); }))); }); set(self, NM(1463), Value(t114113), SITE(77158)); t114113; });
}
if (((less(get(self, NM(924), SITE(77159)), Value(1.2), 1) && less(get(self, NM(1463), SITE(77160)), Value(1.5), 0)) && !truthy(get(get(self, NM(552), SITE(77161)), NM(101), SITE(77162))))) {
{
for (Walk t114114(l_53493); t114114.next();) { Value q2_53597 = t114114.now();
if ((((less(get(q2_53597, NM(114), SITE(77163)), Value(0.0), 1) && !truthy(get(q2_53597, NM(523), SITE(77164)))) && less(get(q2_53597, NM(53), SITE(77165)), Value(0.45), 1)) && less(get(q2_53597, NM(53), SITE(77166)), Value(1.55), 0))) {
{
double d_53598 = (num(get(q2_53597, NM(77), SITE(77167))) - num(s2_53478)); double g_53599 = (std::fabs(d_53598) - (num(({ Value t114115 = get(q2_53597, NM(58), SITE(77168)); add(t114115, get(self, NM(58), SITE(77169))); })) / 2.0)); double dv2_53600 = ((d_53598 > 0.0) ? (num(v_53479) - num(get(q2_53597, NM(167), SITE(77170)))) : (num(get(q2_53597, NM(167), SITE(77171))) - num(v_53479)));
if ((g_53599 < (3.0 + (Jmax(0.0, dv2_53600) * 1.6)))) {
{
(void)({ const double t114116 = 2.0; set(self, NM(1463), Value(t114116), SITE(77172)); t114116; });
break;
}
}
}
}
}
}
}
(void)({ const Value t114117 = get(self, NM(833), SITE(77173)); ({ const Value t114118[] = {dt_53477, s2_53478, v_53479, cross5_53496, (multi_53498 ? N1_53497 : Value(1.0)), st4_53485, here3_53480}; invoke(t114117, NM(397), SITE(77174), t114118, uint32_t(7)); }); });
Value F6_53500 = (truthy(({ const Value t114122 = get(get(self, NM(552), SITE(77177)), NM(101), SITE(77178)); !truthy(t114122) ? t114122 : Value(less(({ Value t114120; t114120 = ({ const Value t114121 = get(get(self, NM(833), SITE(77179)), NM(2728), SITE(77180)); if (t114121.none()) goto L114119; get(t114121, NM(53), SITE(77181)); }); L114119: t114120; }), Value(0.0), 0)); })) ? null : get(get(self, NM(833), SITE(77175)), NM(2728), SITE(77176)));
Value want_53501 = get(self, NM(1463), SITE(77182));
if (truthy(F6_53500)) {
(void)(want_53501 = ((less(get(F6_53500, NM(53), SITE(77188)), Value(0.0), 0) || equal(get(F6_53500, NM(53), SITE(77189)), Value(0.0))) ? get(F6_53500, NM(53), SITE(77183)) : ((less(get(self, NM(1463), SITE(77186)), Value(0.3), 1) || less(get(self, NM(924), SITE(77187)), Value(0.3), 1)) ? get(F6_53500, NM(53), SITE(77184)) : get(self, NM(1463), SITE(77185)))));
}
if (truthy(({ const Value t114123 = F6_53500; !truthy(t114123) ? t114123 : Value(less(get(F6_53500, NM(53), SITE(77190)), Value(0.0), 3)); }))) {
(void)({ const Value t114124 = want_53501; set(self, NM(1463), t114124, SITE(77191)); t114124; });
}
if (!truthy(calm2_53486)) {
{
(void)({ const Value t114125 = get(self, NM(978), SITE(77192)); ({ const Value t114126[] = {dt_53477}; invoke(t114125, NM(363), SITE(77193), t114126, uint32_t(1)); }); });
if (!truthy(get(st4_53485, NM(854), SITE(77194)))) {
(void)(want_53501 = ({ const Value t114127 = get(self, NM(978), SITE(77195)); ({ const Value t114128[] = {want_53501}; invoke(t114127, NM(639), SITE(77196), t114128, uint32_t(1)); }); }));
}
}
}
{
Value I2_53601 = ({ const Value t114131 = (truthy(get(st4_53485, NM(854), SITE(77198))) ? null : ({ const Value t114129 = self; ({ const Value t114130[] = {s2_53478, v_53479, cross5_53496}; invoke(t114129, NM(1824), SITE(77197), t114130, uint32_t(3)); }); })); set(self, NM(2753), t114131, SITE(77199)); t114131; });
if (truthy(I2_53601)) {
(void)(want_53501 = ({ const Value t114132[] = {want_53501, element(I2_53601, 0.0), element(I2_53601, 1.0)}; call(G.clamp4_222, undefined, t114132, uint32_t(3)); }));
}
}
{
Value fast_53602 = ({ const Value t114136 = ({ Value t114134; t114134 = ({ const Value t114135 = F6_53500; if (t114135.none()) goto L114133; get(t114135, NM(1022), SITE(77200)); }); L114133: t114134; }); truthy(t114136) ? t114136 : get(self, NM(949), SITE(77201)); }); double top2_53603 = Jmin((truthy(fast_53602) ? 1.55 : 0.95), (std::fabs(num(v_53479)) * 0.11)); double acc_53604 = ((less(want_53501, Value((-0.9)), 0) && (std::fabs(num(v_53479)) < 9.0)) ? 5.0 : (truthy(fast_53602) ? 2.6 : 1.05)); double d_53605 = ({ Value t114137 = want_53501; (num(t114137) - num(get(self, NM(924), SITE(77202)))); }); Value u_53606 = ({ const Value t114138[] = {Value((Jsign(d_53605) * Jmin((4.5 * std::fabs(d_53605)), std::sqrt(((1.7 * acc_53604) * std::fabs(d_53605)))))), Value((-top2_53603)), Value(top2_53603)}; call(G.clamp4_222, undefined, t114138, uint32_t(3)); }); Value was_53607 = get(self, NM(1462), SITE(77203));
{
double a2_53608 = (((std::fabs(num(u_53606)) < std::fabs(num(get(self, NM(1462), SITE(77204))))) || ((num(u_53606) * num(get(self, NM(1462), SITE(77205)))) < 0.0)) ? Jmax(acc_53604, 2.2) : acc_53604);
(void)({ const Value t114139 = self; const Value t114141 = get(t114139, NM(1462), SITE(77206)); const Value t114142 = add(t114141, ({ const Value t114143[] = {Value((num(u_53606) - num(get(self, NM(1462), SITE(77207))))), Value(((-a2_53608) * num(dt_53477))), Value((a2_53608 * num(dt_53477)))}; call(G.clamp4_222, undefined, t114143, uint32_t(3)); })); set(t114139, NM(1462), t114142, SITE(77208)); t114142; });
}
if ((std::fabs(num(get(self, NM(1462), SITE(77209)))) > top2_53603)) {
(void)({ const double t114144 = (Jsign(num(get(self, NM(1462), SITE(77210)))) * top2_53603); set(self, NM(1462), Value(t114144), SITE(77211)); t114144; });
}
(void)({ const Value t114145 = self; const Value t114147 = get(t114145, NM(924), SITE(77212)); const Value t114148 = add(t114147, Value((num(get(self, NM(1462), SITE(77213))) * num(dt_53477)))); set(t114145, NM(924), t114148, SITE(77214)); t114148; });
if (((std::fabs(({ Value t114149 = want_53501; (num(t114149) - num(get(self, NM(924), SITE(77215)))); })) < 0.004) && (std::fabs(num(get(self, NM(1462), SITE(77216)))) < 0.03))) {
{
(void)({ const Value t114150 = want_53501; set(self, NM(924), t114150, SITE(77217)); t114150; });
(void)({ const double t114151 = 0.0; set(self, NM(1462), Value(t114151), SITE(77218)); t114151; });
}
}
(void)({ const Value t114152 = self; const Value t114154 = get(t114152, NM(2756), SITE(77219)); const Value t114155 = add(t114154, Value(({ double t114157 = ({ double t114156 = (less(dt_53477, Value(0.0), 1) ? (((num(get(self, NM(1462), SITE(77220))) - num(was_53607)) / num(dt_53477)) * 3.7) : 0.0); (t114156 - num(get(self, NM(2756), SITE(77221)))); }); (t114157 * Jmin(1.0, (num(dt_53477) * 9.0))); }))); set(t114152, NM(2756), t114155, SITE(77222)); t114155; });
}
(void)({ const Value t114158 = self; ({ const Value t114159[] = {s2_53478, v_53479}; invoke(t114158, NM(178), SITE(77223), t114159, uint32_t(2)); }); });
if (!truthy(calm2_53486)) {
(void)({ const Value t114160 = get(self, NM(978), SITE(77224)); ({ const Value t114161[] = {dt_53477, get(st4_53485, NM(854), SITE(77225))}; invoke(t114160, NM(397), SITE(77226), t114161, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2753), SITE(77227)))) {
{
Value I2_53609 = get(self, NM(2753), SITE(77228)); double r_53610 = (1.5 * Jmin(num(dt_53477), 0.1));
if (({ Value t114162 = get(self, NM(924), SITE(77229)); less(t114162, element(I2_53609, 0.0), 0); })) {
(void)({ const double t114164 = ({ Value t114163 = element(I2_53609, 0.0); Jmin(num(t114163), num(add(get(self, NM(924), SITE(77230)), Value((r_53610 / 2.4))))); }); set(self, NM(924), Value(t114164), SITE(77231)); t114164; });
} else {
if (({ Value t114165 = get(self, NM(924), SITE(77232)); less(t114165, element(I2_53609, 1.0), 1); })) {
(void)({ const double t114167 = ({ Value t114166 = element(I2_53609, 1.0); Jmax(num(t114166), (num(get(self, NM(924), SITE(77233))) - (r_53610 / 3.7))); }); set(self, NM(924), Value(t114167), SITE(77234)); t114167; });
}
}
}
}
return undefined;
}
// function 24225
Value w8022(const Call& c) { (void)c;   const Value o_53516 = c.fn->held_()[0]; const Value q2_53519 = c.fn->held_()[1];  Value x_53588 = c[0]; 
if (truthy(({ const Value t114174 = ({ const Value t114172 = ({ const bool t114170 = (equal(x_53588, o_53516) || ({ Value t114169 = get(x_53588, NM(114), SITE(77237)); !equal(t114169, get(o_53516, NM(114), SITE(77238))); })); t114170 ? Value(t114170) : get(x_53588, NM(523), SITE(77239)); }); truthy(t114172) ? t114172 : Value(({ Value t114171 = get(x_53588, NM(167), SITE(77240)); less(t114171, add(get(o_53516, NM(167), SITE(77241)), Value(2.0)), 0); })); }); truthy(t114174) ? t114174 : Value(less((less(get(x_53588, NM(114), SITE(77245)), Value(0.0), 1) ? get(x_53588, NM(53), SITE(77242)) : ({ Value t114173 = get(x_53588, NM(53), SITE(77243)); add(t114173, get(q2_53519, NM(235), SITE(77244))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_53589 = ({ double t114178 = ({ double t114176 = ({ Value t114175 = get(o_53516, NM(77), SITE(77246)); (num(t114175) - num(get(x_53588, NM(77), SITE(77247)))); }); (t114176 * num(get(o_53516, NM(114), SITE(77248)))); }); (t114178 - (num(({ Value t114177 = get(o_53516, NM(58), SITE(77249)); add(t114177, get(x_53588, NM(58), SITE(77250))); })) / 2.0)); });
return Value(((g_53589 > (-1.0)) && ((g_53589 / ({ Value t114179 = get(x_53588, NM(167), SITE(77251)); (num(t114179) - num(get(o_53516, NM(167), SITE(77252)))); })) < 3.2)));
}
// spines 28314
Value w8204(const Call& c) { Globals& G = *now_; (void)c;     Value from3_54079 = c[0]; Value to_54080 = c[1]; Value n3_54081 = c[2]; Value h4_54082 = c[3]; Value y_54083 = c[4]; 
Value s2_54084 = TX(2);
{ double i_54085 = 0.0;
for (; less(Value(i_54085), n3_54081, 0); (i_54085 = (i_54085 + 1.0))) {
{
double u_54086 = ({ double t115124 = i_54085; (t115124 / (num(n3_54081) - 1.0)); }); Value X_54087 = ({ const Value t115125[] = {from3_54079, to_54080, Value(u_54086)}; call(G.mix3_223, undefined, t115125, uint32_t(3)); }); Value Y_54088 = ({ const Value t115126[] = {X_54087}; call(y_54083, undefined, t115126, uint32_t(1)); }); double H6_54089 = ({ Value t115129 = ({ const Value t115127[] = {Value(u_54086)}; call(h4_54082, undefined, t115127, uint32_t(1)); }); (num(t115129) * (0.8 + (0.4 * num(({ const Value t115128[] = {Value(i_54085), Value(77.0)}; call(G.hash_226, undefined, t115128, uint32_t(2)); }))))); }); double w_54090 = ((num(({ const Value t115130[] = {Value((num(to_54080) - num(from3_54079)))}; call(G.abs3_924, undefined, t115130, uint32_t(1)); })) / num(n3_54081)) * 0.62);
(void)(s2_54084 = ({ Value t115151 = s2_54084; add(t115151, glue({TX(1643), ({ const Value t115131 = add(X_54087, Value(w_54090)); ({ const Value t115132[] = {Value(4.0)}; invoke(t115131, NM(174), SITE(77836), t115132, uint32_t(1)); }); }), TX(197), ({ const Value t115133 = Value((num(Y_54088) - 0.008)); ({ const Value t115134[] = {Value(4.0)}; invoke(t115133, NM(174), SITE(77837), t115134, uint32_t(1)); }); }), TX(1525), ({ const Value t115135 = add(X_54087, Value(0.002)); ({ const Value t115136[] = {Value(4.0)}; invoke(t115135, NM(174), SITE(77838), t115136, uint32_t(1)); }); }), TX(197), ({ const Value t115137 = add(Y_54088, Value((H6_54089 * 0.6))); ({ const Value t115138[] = {Value(4.0)}; invoke(t115137, NM(174), SITE(77839), t115138, uint32_t(1)); }); }), TX(197), ({ const Value t115139 = Value((num(X_54087) - (H6_54089 * 0.62))); ({ const Value t115140[] = {Value(4.0)}; invoke(t115139, NM(174), SITE(77840), t115140, uint32_t(1)); }); }), TX(197), ({ const Value t115141 = add(Y_54088, Value(H6_54089)); ({ const Value t115142[] = {Value(4.0)}; invoke(t115141, NM(174), SITE(77841), t115142, uint32_t(1)); }); }), TX(1525), ({ const Value t115143 = Value((num(X_54087) - (w_54090 * 0.9))); ({ const Value t115144[] = {Value(4.0)}; invoke(t115143, NM(174), SITE(77842), t115144, uint32_t(1)); }); }), TX(197), ({ const Value t115145 = add(Y_54088, Value((H6_54089 * 0.3))); ({ const Value t115146[] = {Value(4.0)}; invoke(t115145, NM(174), SITE(77843), t115146, uint32_t(1)); }); }), TX(197), ({ const Value t115147 = Value((num(X_54087) - w_54090)); ({ const Value t115148[] = {Value(4.0)}; invoke(t115147, NM(174), SITE(77844), t115148, uint32_t(1)); }); }), TX(197), ({ const Value t115149 = Value((num(Y_54088) - 0.008)); ({ const Value t115150[] = {Value(4.0)}; invoke(t115149, NM(174), SITE(77845), t115150, uint32_t(1)); }); }), TX(3696)})); }));
}
} }
return s2_54084;
}
// want 29159
Value w8242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54218 = c[0]; Value side7_54219 = c[1]; 
Value w_54220 = get(self, NM(4), SITE(78002)); const Value t115360 = listOf(({ const Value t115358 = w_54220; ({ const Value t115359[] = {X_54218}; invoke(t115358, NM(400), SITE(78003), t115359, uint32_t(1)); }); })); Value a2_54221 = element(t115360, 0.0); Value b_54222 = element(t115360, 1.0); Value t_54223 = element(t115360, 2.0); Value R3_54224 = ({ Value t115361 = get(get(w_54220, NM(78), SITE(78004)), NM(392), SITE(78005)); element(t115361, (less(t_54223, Value(0.5), 0) ? a2_54221 : b_54222)); }); Value q2_54225 = ({ const Value t115362 = w_54220; ({ const Value t115363[] = {X_54218}; invoke(t115362, NM(116), SITE(78006), t115363, uint32_t(1)); }); }); Value H6_54226 = ({ const Value t115364 = w_54220; ({ const Value t115365[] = {X_54218}; invoke(t115364, NM(40), SITE(78007), t115365, uint32_t(1)); }); }); Value out10_54227 = (truthy(({ const bool t115368 = less(get(q2_54225, NM(505), SITE(78010)), Value(0.6), 1); t115368 ? Value(t115368) : get(R3_54224, NM(432), SITE(78011)); })) ? Value(3.8) : ({ const Value t115367 = ({ Value t115366 = made(SHAPE(1408), {Value(8.0), Value(9.0)}); element(t115366, get(get(w_54220, NM(78), SITE(78008)), NM(49), SITE(78009))); }); !t115367.none() ? t115367 : Value(5.0); }));
if (truthy(({ const Value t115369 = get(self, NM(325), SITE(78012)); !truthy(t115369) ? t115369 : Value(!truthy(get(R3_54224, NM(432), SITE(78013)))); }))) {
return Value(false);
}
if (truthy(({ const Value t115372 = ({ const Value t115371 = ({ const bool t115370 = equal(get(get(w_54220, NM(78), SITE(78014)), NM(49), SITE(78015)), TX(653)); !t115370 ? Value(t115370) : get(R3_54224, NM(91), SITE(78016)); }); !truthy(t115371) ? t115371 : Value(!truthy(get(R3_54224, NM(414), SITE(78017)))); }); !truthy(t115372) ? t115372 : Value(!equal(get(q2_54225, NM(49), SITE(78018)), TX(1601))); }))) {
return Value(false);
}
if (truthy(({ const Value t115376 = ({ const Value t115373 = self; ({ const Value t115374[] = {X_54218, side7_54219}; invoke(t115373, NM(488), SITE(78019), t115374, uint32_t(2)); }); }); !truthy(t115376) ? t115376 : Value((!equal(get(get(w_54220, NM(78), SITE(78020)), NM(49), SITE(78021)), TX(33)) || less(({ const Value t115375[] = {get(w_54220, NM(106), SITE(78022)), add(Value(90.0), side7_54219), Value((num(X_54218) / 900.0))}; call(G.noise_227, undefined, t115375, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_54228 = Value(function(w8243, "g", 1, {H6_54226, X_54218, side7_54219, self}, 2)); Value d_54229 = ({ const Value t115377[] = {Value(60.0)}; call(g_54228, undefined, t115377, uint32_t(1)); });
if (less(d_54229, out10_54227, 1)) {
{
Value a3_54232 = ({ const Value t115378[] = {Value(53.0)}; call(g_54228, undefined, t115378, uint32_t(1)); }); Value b2_54233 = ({ const Value t115379[] = {Value(56.0)}; call(g_54228, undefined, t115379, uint32_t(1)); });
if ((({ double t115381 = (num(a3_54232) / 15.0); double t115382 = ((num(b2_54233) - num(a3_54232)) / 3.0); double t115383 = ((num(d_54229) - num(b2_54233)) / 4.0); Jmax(Jmax(Jmax(t115381, t115382), t115383), ((num(({ const Value t115380[] = {Value(68.0)}; call(g_54228, undefined, t115380, uint32_t(1)); })) - num(d_54229)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t115385 = ({ const Value t115384[] = {Value(95.0)}; call(g_54228, undefined, t115384, uint32_t(1)); }); less(t115385, Value((5.0 * num(out10_54227))), 1); })) {
return Value(true);
}
for (Walk t115386(({ const Value t115387 = w_54220; ({ const Value t115388[] = {Value((num(X_54218) - 60.0)), add(X_54218, Value(60.0)), TX(56)}; invoke(t115387, NM(74), SITE(78023), t115388, uint32_t(3)); }); })); t115386.next();) { Value i_54234 = t115386.now();
if ((less(X_54218, Value((num(get(i_54234, NM(77), SITE(78024))) - 50.0)), 1) && less(X_54218, add(get(i_54234, NM(75), SITE(78025)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_54230 = ({ const Value t115390 = ({ Value t115389 = made(SHAPE(1409), {Value(0.72), Value(0.66), Value(0.7)}); element(t115389, get(get(w_54220, NM(78), SITE(78026)), NM(49), SITE(78027))); }); !t115390.none() ? t115390 : Value(0.5); });
return Value(((less(get(q2_54225, NM(505), SITE(78028)), Value(0.6), 1) && !equal(get(q2_54225, NM(49), SITE(78029)), TX(1601))) && less(({ const Value t115391[] = {get(w_54220, NM(106), SITE(78030)), add(Value(88.0), side7_54219), Value((num(X_54218) / 640.0))}; call(G.noise_227, undefined, t115391, uint32_t(3)); }), rare4_54230, 1)));
}
// function 29505
Value w8296(const Call& c) { (void)c;   const double mid5_54436 = num(c.fn->held_()[0]);  Value t_54452 = c[0]; 
return ({ Obj* t115855 = object(2); copyInto(t115855, t_54452); t115855->put(NM(82), ({ Obj* t115856 = object(3); copyInto(t115856, get(t_54452, NM(82), SITE(78352))); t115856->put(NM(7), Value(((2.0 * mid5_54436) - num(get(get(t_54452, NM(82), SITE(78353)), NM(7), SITE(78354)))))); t115856->put(NM(77), Value((-num(get(get(t_54452, NM(82), SITE(78355)), NM(77), SITE(78356)))))); Value{t115856}; })); Value{t115855}; });
}
// visit 29652
static Sleeper g8329(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54513 = c[0]; Value t115981 = c[1]; if (t115981.undef()) t115981 = Value(12.0); Value secs_54514 = t115981; Value t115982 = c[2]; if (t115982.undef()) t115982 = Value(object()); Value o_54515 = t115982; 
Value S37_54516 = get(a2_54513, NM(601), SITE(78481)); Value p_54517 = get(self, NM(221), SITE(78482)); Value t0_54518 = get(S37_54516, NM(122), SITE(78483)); Value had_54519 = get(a2_54513, NM(57), SITE(78484));
(void)(co_await Each{({ const Value t115983 = a2_54513; ({ const Value t115984[] = {get(p_54517, NM(862), SITE(78485)), get(G.IN_1051, NM(359), SITE(78486)), made(SHAPE(239), {Value(true), get(o_54515, NM(336), SITE(78487))})}; invoke(t115983, NM(918), SITE(78488), t115984, uint32_t(3)); }); })});
if (truthy(get(o_54515, NM(972), SITE(78489)))) {
{
(void)(co_await Each{({ const Value t115985 = a2_54513; ({ const Value t115986[] = {get(p_54517, NM(79), SITE(78490)), add(get(G.IN_1051, NM(533), SITE(78491)), Value(0.1)), made(SHAPE(239), {Value(true), get(o_54515, NM(336), SITE(78492))})}; invoke(t115985, NM(918), SITE(78493), t115986, uint32_t(3)); }); })});
(void)({ const bool t115987 = true; set(a2_54513, NM(952), Value(t115987), SITE(78494)); t115987; });
(void)(co_await Each{({ const Value t115988 = S37_54516; ({ const Value t115989[] = {secs_54514}; invoke(t115988, NM(856), SITE(78495), t115989, uint32_t(1)); }); })});
(void)({ const bool t115990 = false; set(a2_54513, NM(952), Value(t115990), SITE(78496)); t115990; });
if (truthy(({ const Value t115991 = S37_54516; ({ const Value t115992[] = {Value(0.4)}; invoke(t115991, NM(221), SITE(78497), t115992, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs_54514 = Value(10.0));
}
}
Value took_54520 = Value(false);
while ((({ double t115993 = (num(get(S37_54516, NM(122), SITE(78498))) - num(t0_54518)); (t115993 < (num(secs_54514) - 7.0)); }) && !truthy(get(self, NM(2819), SITE(78499))))) {
{
Value q2_54521 = ({ const Value t115994 = self; ({ const Value t115995[] = {S37_54516}; invoke(t115994, NM(826), SITE(78500), t115995, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t115996 = a2_54513; ({ const Value t115997[] = {({ Value t116000 = get(q2_54521, NM(7), SITE(78501)); add(t116000, ({ const Value t115998 = S37_54516; ({ const Value t115999[] = {Value((-0.2)), Value(0.2)}; invoke(t115998, NM(115), SITE(78502), t115999, uint32_t(2)); }); })); }), get(q2_54521, NM(108), SITE(78503)), made(SHAPE(1420), {Value(true)})}; invoke(t115996, NM(918), SITE(78504), t115997, uint32_t(3)); }); })});
if (truthy(({ const Value t116001 = S37_54516; ({ const Value t116002[] = {Value(0.5)}; invoke(t116001, NM(221), SITE(78505), t116002, uint32_t(1)); }); }))) {
(void)({ const double t116003 = (-num(get(a2_54513, NM(114), SITE(78506)))); set(a2_54513, NM(114), Value(t116003), SITE(78507)); t116003; });
}
if (equal(get(q2_54521, NM(135), SITE(78508)), TX(640))) {
{
(void)(co_await Each{({ const Value t116004 = a2_54513; ({ const Value t116005[] = {TX(346), ({ const Value t116006 = S37_54516; ({ const Value t116007[] = {Value(3.0), Value(6.0)}; invoke(t116006, NM(115), SITE(78509), t116007, uint32_t(2)); }); })}; invoke(t116004, NM(922), SITE(78510), t116005, uint32_t(2)); }); })});
(void)(took_54520 = TX(623));
}
} else {
if (equal(get(q2_54521, NM(135), SITE(78511)), TX(641))) {
(void)(co_await Each{({ const Value t116008 = a2_54513; ({ const Value t116009[] = {TX(925), ({ const Value t116010 = S37_54516; ({ const Value t116011[] = {Value(3.0), Value(9.0)}; invoke(t116010, NM(115), SITE(78512), t116011, uint32_t(2)); }); }), made(SHAPE(104), {TX(693)})}; invoke(t116008, NM(922), SITE(78513), t116009, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t116012 = a2_54513; ({ const Value t116013[] = {({ const Value t116014 = S37_54516; ({ const Value t116015[] = {TX(762), TX(988), TX(180), TX(788), TX(60)}; invoke(t116014, NM(919), SITE(78514), t116015, uint32_t(5)); }); }), ({ const Value t116016 = S37_54516; ({ const Value t116017[] = {Value(1.2), Value(3.6)}; invoke(t116016, NM(115), SITE(78515), t116017, uint32_t(2)); }); })}; invoke(t116012, NM(922), SITE(78516), t116013, uint32_t(2)); }); })});
if (truthy(({ const Value t116018 = S37_54516; ({ const Value t116019[] = {Value(0.7)}; invoke(t116018, NM(221), SITE(78517), t116019, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t116020 = a2_54513; ({ const Value t116021[] = {TX(470), ({ const Value t116022 = S37_54516; ({ const Value t116023[] = {Value(0.7), Value(1.3)}; invoke(t116022, NM(115), SITE(78518), t116023, uint32_t(2)); }); })}; invoke(t116020, NM(922), SITE(78519), t116021, uint32_t(2)); }); })});
(void)(took_54520 = (equal(get(q2_54521, NM(135), SITE(78522)), TX(639)) ? ({ const Value t116024 = S37_54516; ({ const Value t116025[] = {TX(694), TX(814)}; invoke(t116024, NM(919), SITE(78520), t116025, uint32_t(2)); }); }) : ({ const Value t116026 = S37_54516; ({ const Value t116027[] = {TX(51), TX(676), TX(694), TX(321)}; invoke(t116026, NM(919), SITE(78521), t116027, uint32_t(4)); }); })));
if (equal(took_54520, TX(321))) {
{
(void)({ const double t116028 = 1.0; set(a2_54513, NM(145), Value(t116028), SITE(78523)); t116028; });
}
}
}
}
}
}
}
if (truthy(({ const Value t116029 = took_54520; !truthy(t116029) ? t116029 : Value(!equal(took_54520, TX(321))); }))) {
(void)({ const Value t116030 = took_54520; set(a2_54513, NM(57), t116030, SITE(78524)); t116030; });
}
}
}
if ((!equal(get(o_54515, NM(863), SITE(78525)), Value(false)) && !truthy(get(self, NM(2819), SITE(78526))))) {
(void)(co_await Each{({ const Value t116031 = self; ({ const Value t116032[] = {a2_54513}; invoke(t116031, NM(863), SITE(78527), t116032, uint32_t(1)); }); })});
}
(void)({ const double t116033 = 0.0; set(a2_54513, NM(145), Value(t116033), SITE(78528)); t116033; });
(void)({ const Value t116034 = had_54519; set(a2_54513, NM(57), t116034, SITE(78529)); t116034; });
co_return undefined;
}
Value w8329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29750
Value w8337(const Call& c) { (void)c;   const Value k_54541 = c.fn->held_()[0];  Value a2_54546 = c[0]; 
return Value((!equal(a2_54546, k_54541) && !truthy(get(a2_54546, NM(928), SITE(78636)))));
}
// function 33927
Value w8468(const Call& c) { (void)c;     Value a2_55017 = c[0]; 
(void)({ const Value t118094 = ({ const Value t118093 = TX(1166); set(a2_55017, NM(113), t118093, SITE(80263)); t118093; }); set(a2_55017, NM(458), t118094, SITE(80264)); t118094; });
return undefined;
}
// function 33955
Value w8471(const Call& c) { (void)c;     Value a2_55024 = c[0]; 
(void)({ const double t118107 = 0.0; set(a2_55024, NM(458), Value(t118107), SITE(80271)); t118107; });
(void)({ const Value t118108 = TX(61); set(a2_55024, NM(113), t118108, SITE(80272)); t118108; });
return undefined;
}
// function 35629
static Sleeper g8506(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55128 = c.fn->held_()[0]; const Value c2_55129 = c.fn->held_()[1];  
while (!truthy(get(a2_55128, NM(928), SITE(80734)))) {
{
(void)({ const Value t118727 = ({ Value t118726 = get(a2_55128, NM(7), SITE(80735)); add(t118726, Value((num(get(a2_55128, NM(114), SITE(80736))) * 0.72))); }); set(c2_55129, NM(7), t118727, SITE(80737)); t118727; });
(void)({ const Value t118728 = get(a2_55128, NM(114), SITE(80738)); set(c2_55129, NM(114), t118728, SITE(80739)); t118728; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t118729 = true; set(c2_55129, NM(928), Value(t118729), SITE(80740)); t118729; });
co_return undefined;
}
Value w8506(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8506(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36189
Value w8560(const Call& c) { (void)c;     Value q2_55281 = c[0]; 
return Value(({ const bool t119879 = true; set(q2_55281, NM(928), Value(t119879), SITE(81536)); t119879; }));
}
// cop 37381
Value w8617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_55486 = get(get(self, NM(939), SITE(82202)), NM(78), SITE(82203));
return ((equal(L3_55486, TX(34)) || equal(L3_55486, TX(33))) ? ({ const Value t120719 = self; ({ const Value t120720[] = {TX(672), made(SHAPE(1453), {TX(6762), (equal(L3_55486, TX(34)) ? TX(6763) : TX(6759)), Value((equal(L3_55486, TX(34)) ? 5.0 : 2.0)), TX(6764), TX(6765), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t120719, NM(909), SITE(82204), t120720, uint32_t(2)); }); }) : ({ const Value t120721 = self; ({ const Value t120722[] = {TX(672), made(SHAPE(1454), {(equal(L3_55486, TX(70)) ? TX(6766) : (equal(L3_55486, TX(653)) ? TX(6767) : TX(6768))), (equal(L3_55486, TX(70)) ? TX(6769) : TX(6770)), Value(1.0), TX(6771), TX(6772), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t120721, NM(909), SITE(82205), t120722, uint32_t(2)); }); }));
}
// also 37451
Value w8628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_55529 = c[0]; 
Value q2_55530 = made(SHAPE(1455), {gen_55529, Value(false)});
(void)({ const Value t120812 = get(self, NM(1495), SITE(82283)); ({ const Value t120813[] = {q2_55530}; invoke(t120812, NM(2), SITE(82284), t120813, uint32_t(1)); }); });
if (truthy(get(({ const Value t120814 = get(q2_55530, NM(942), SITE(82285)); invoke(t120814, NM(494), SITE(82286), nullptr, uint32_t(0)); }), NM(860), SITE(82287)))) {
(void)({ const bool t120815 = true; set(q2_55530, NM(860), Value(t120815), SITE(82288)); t120815; });
}
return q2_55530;
}
// function 37459
Value w8630(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_55533 = c[0]; 
return ({ const Value t120820 = self; ({ const Value t120821[] = {g_55533}; invoke(t120820, NM(317), SITE(82291), t120821, uint32_t(1)); }); });
}
// function 37918
Value w8710(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55753 = c.fn->held_()[0]; const Value h4_55757 = c.fn->held_()[1]; const Value z_55754 = c.fn->held_()[2];  Value s2_55758 = c[0]; 
return Value(((!equal(get(s2_55758, NM(64), SITE(83052)), TX(1332)) && ({ Value t121596 = ({ const Value t121595[] = {Value((num(get(s2_55758, NM(7), SITE(83053))) - num(x_55753)))}; call(G.abs7_1164, undefined, t121595, uint32_t(1)); }); less(t121596, add(get(s2_55758, NM(4), SITE(83054)), h4_55757), 0); })) && ({ Value t121598 = ({ const Value t121597[] = {Value((num(get(s2_55758, NM(108), SITE(83055))) - num(z_55754)))}; call(G.abs7_1164, undefined, t121597, uint32_t(1)); }); less(t121598, add(get(s2_55758, NM(217), SITE(83056)), Value(0.22)), 0); })));
}
// function 39769
Value w8858(const Call& c) { Globals& G = *now_; (void)c;   const double s2_56629 = num(c.fn->held_()[0]);  Value q3_56634 = c[0]; 
return Value((((!equal(get(q3_56634, NM(56), SITE(84278)), TX(172)) && !equal(get(q3_56634, NM(56), SITE(84279)), TX(195))) && !equal(get(q3_56634, NM(56), SITE(84280)), TX(176))) || (equal(get(q3_56634, NM(56), SITE(84281)), TX(195)) && (std::fabs(({ double t123403 = (num(get(q3_56634, NM(77), SITE(84282))) - s2_56629); (t123403 + G.SIGN2_1214); })) < 40.0))));
}
// starSide 46143
Value w9032(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_6158;
}
// fires 46176
Value w9060(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_1515;
}
// constructor 46269
Value w9100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_57281 = c[0]; 
(void)({ const Value t124676 = w_57281; set(self, NM(4), t124676, SITE(85089)); t124676; });
(void)({ const Value t124677 = get(w_57281, NM(78), SITE(85090)); set(self, NM(78), t124677, SITE(85091)); t124677; });
(void)({ const Value t124679 = (truthy(({ Value t124678 = G.KEEP4_1352; element(t124678, get(get(w_57281, NM(78), SITE(85094)), NM(49), SITE(85095))); })) ? get(get(w_57281, NM(78), SITE(85092)), NM(49), SITE(85093)) : TX(35)); set(self, NM(49), t124679, SITE(85096)); t124679; });
(void)({ const Value t124681 = ({ Value t124680 = G.KEEP4_1352; element(t124680, get(self, NM(49), SITE(85097))); }); set(self, NM(988), t124681, SITE(85098)); t124681; });
(void)({ const Value t124686 = ({ Value t124685 = get(w_57281, NM(106), SITE(85099)); add(t124685, Value(Jmod(num(({ const Value t124683 = ({ Arr* t124682 = array(1); spread(t124682, get(get(w_57281, NM(78), SITE(85100)), NM(49), SITE(85101))); Value{t124682}; }); ({ const Value t124684[] = {Value(function(w9101, "", 2, {}, 2)), Value(7.0)}; invoke(t124683, NM(498), SITE(85102), t124684, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(106), t124686, SITE(85103)); t124686; });
(void)({ const Value t124688 = ({ Value t124687 = G.T_1350; element(t124687, get(self, NM(49), SITE(85104))); }); set(self, NM(830), t124688, SITE(85105)); t124688; });
(void)({ const Value t124689 = construct(global(NM(396), SITE(85106)), nullptr, uint32_t(0)); set(self, NM(171), t124689, SITE(85107)); t124689; });
(void)({ const Value t124690 = construct(global(NM(396), SITE(85108)), nullptr, uint32_t(0)); set(self, NM(1302), t124690, SITE(85109)); t124690; });
(void)({ const Value t124691 = construct(global(NM(396), SITE(85110)), nullptr, uint32_t(0)); set(self, NM(2507), t124691, SITE(85111)); t124691; });
(void)({ const Value t124692 = construct(global(NM(396), SITE(85112)), nullptr, uint32_t(0)); set(self, NM(633), t124692, SITE(85113)); t124692; });
(void)({ const Value t124693 = construct(global(NM(396), SITE(85114)), nullptr, uint32_t(0)); set(self, NM(799), t124693, SITE(85115)); t124693; });
return self;
}
// section 46305
Value w9113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57303 = c[0]; 
Value i_57304 = add(({ const Value t124720[] = {Value((num(s2_57303) / G.G5_1343))}; call(G.floor4_1344, undefined, t124720, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t124721 = self; ({ const Value t124722[] = {i_57304}; invoke(t124721, NM(75), SITE(85135), t124722, uint32_t(1)); }); }), s2_57303, 1) || less(({ const Value t124723 = self; ({ const Value t124724[] = {Value(1.0), i_57304}; invoke(t124723, NM(182), SITE(85136), t124724, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_57304 = Value((num(i_57304) - 1.0)));
}
return i_57304;
}
// function 47832
Value w9270(const Call& c) { (void)c;     Value r_58360 = c[0]; Value i_58361 = c[1]; 
(void)({ const Value t126327 = i_58361; set(r_58360, NM(1186), t126327, SITE(85525)); t126327; });
return undefined;
}
// draw 49560
Value w9375(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_58883 = c.fn->held_()[0]; const Value y_58888 = c.fn->held_()[1]; const Value x_58889 = c.fn->held_()[2]; const double m3_58890 = num(c.fn->held_()[3]);   
return ({ const Value t128312 = self; ({ const Value t128313[] = {K_58883, y_58888, x_58889, Value(m3_58890)}; invoke(t128312, NM(2925), SITE(87373), t128313, uint32_t(4)); }); });
}
// function 49680
Value w9385(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58895 = c.fn->held_()[0]; const Value here3_58896 = c.fn->held_()[1]; const Value L3_58897 = c.fn->held_()[2]; const Value st4_58903 = c.fn->held_()[3]; const Value P14_58900 = c.fn->held_()[4]; const Value h4_58902 = c.fn->held_()[5];   
(void)({ const Value t128497 = c2_58895; invoke(t128497, NM(159), SITE(87484), nullptr, uint32_t(0)); });
(void)({ const Value t128498 = c2_58895; ({ const Value t128499[] = {Value(0.0), Value(0.7)}; invoke(t128498, NM(166), SITE(87485), t128499, uint32_t(2)); }); });
(void)({ const Value t128500 = c2_58895; ({ const Value t128501[] = {Value(0.0), Value(2.3)}; invoke(t128500, NM(165), SITE(87486), t128501, uint32_t(2)); }); });
(void)({ const Value t128502 = c2_58895; invoke(t128502, NM(163), SITE(87487), nullptr, uint32_t(0)); });
{
double F6_58935 = ({ Value t128506 = ({ const Value t128503[] = {get(here3_58896, NM(488), SITE(87488)), Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t128503, uint32_t(3)); }); Value t128507 = ({ const Value t128504[] = {get(L3_58897, NM(203), SITE(87489)), Value(0.4), Value(0.7)}; call(G.ease_225, undefined, t128504, uint32_t(3)); }); Jmax(Jmax(num(t128506), num(t128507)), num(({ const Value t128505[] = {st4_58903, Value(0.08), Value(0.18)}; call(G.ease_225, undefined, t128505, uint32_t(3)); }))); });
(void)({ const Value t128508 = c2_58895; ({ const Value t128509[] = {Value(0.0), Value((1.9 - (0.45 * F6_58935)))}; invoke(t128508, NM(180), SITE(87490), t128509, uint32_t(2)); }); });
(void)({ const Value t128510[] = {c2_58895, ({ const Value t128511[] = {Value(1.2), Value(0.15), Value(F6_58935)}; call(G.mix3_223, undefined, t128511, uint32_t(3)); }), ({ const Value t128512[] = {Value(0.5), Value(1.05), Value(F6_58935)}; call(G.mix3_223, undefined, t128512, uint32_t(3)); })}; call(G.awning_1475, undefined, t128510, uint32_t(3)); });
(void)({ const Value t128515 = ({ const Value t128513[] = {(less(({ const Value t128514[] = {Value(4.0)}; call(h4_58902, undefined, t128514, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_58900, undefined, t128513, uint32_t(1)); }); set(c2_58895, NM(25), t128515, SITE(87491)); t128515; });
(void)({ const Value t128516 = c2_58895; invoke(t128516, NM(161), SITE(87492), nullptr, uint32_t(0)); });
(void)({ const Value t128517 = c2_58895; invoke(t128517, NM(163), SITE(87493), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 49734
Value w9388(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58895 = c.fn->held_()[0]; const double side7_58913 = num(c.fn->held_()[1]); const Value st4_58903 = c.fn->held_()[2]; const Value time_58898 = c.fn->held_()[3]; const Value P14_58900 = c.fn->held_()[4]; const Value snow2_58911 = c.fn->held_()[5];   
(void)({ const Value t128566 = c2_58895; ({ const Value t128567[] = {Value(({ double t128569 = ((side7_58913 * 0.35) * num(({ const Value t128568[] = {st4_58903, Value(0.42), Value(0.55)}; call(G.ease_225, undefined, t128568, uint32_t(3)); }))); (t128569 * std::fabs(std::sin((num(time_58898) * 2.2)))); }))}; invoke(t128566, NM(556), SITE(87523), t128567, uint32_t(1)); }); });
(void)({ const Value t128570 = c2_58895; invoke(t128570, NM(159), SITE(87524), nullptr, uint32_t(0)); });
for (Walk t128571(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t128571.next();) { Value X_58937 = t128571.now();
{
(void)({ const Value t128572 = c2_58895; ({ const Value t128573[] = {X_58937, Value(0.0)}; invoke(t128572, NM(166), SITE(87525), t128573, uint32_t(2)); }); });
(void)({ const Value t128574 = c2_58895; ({ const Value t128575[] = {Value((num(X_58937) * 0.95)), Value(0.82)}; invoke(t128574, NM(165), SITE(87526), t128575, uint32_t(2)); }); });
}
}
(void)({ const Value t128576 = c2_58895; invoke(t128576, NM(163), SITE(87527), nullptr, uint32_t(0)); });
(void)({ const Value t128578 = ({ const Value t128577[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_58900, undefined, t128577, uint32_t(1)); }); set(c2_58895, NM(25), t128578, SITE(87528)); t128578; });
(void)({ const Value t128579 = c2_58895; invoke(t128579, NM(159), SITE(87529), nullptr, uint32_t(0)); });
(void)({ const Value t128580 = c2_58895; ({ const Value t128581[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU26_1471)}; invoke(t128580, NM(160), SITE(87530), t128581, uint32_t(7)); }); });
(void)({ const Value t128582 = c2_58895; invoke(t128582, NM(161), SITE(87531), nullptr, uint32_t(0)); });
(void)({ const Value t128583 = snow2_58911; set(c2_58895, NM(25), t128583, SITE(87532)); t128583; });
(void)({ const Value t128584 = c2_58895; invoke(t128584, NM(161), SITE(87533), nullptr, uint32_t(0)); });
(void)({ const Value t128585 = c2_58895; invoke(t128585, NM(163), SITE(87534), nullptr, uint32_t(0)); });
return undefined;
}
// function 50642
Value w9464(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_59533 = c.fn->held_()[0]; const Value x_59567 = c.fn->held_()[1]; const Value o_59564 = c.fn->held_()[2]; const double m3_59566 = num(c.fn->held_()[3]); const Value PY_59541 = c.fn->held_()[4]; const Value world_59542 = c.fn->held_()[5]; const Value z_59565 = c.fn->held_()[6];   
return ({ const Value t129972 = self; ({ const Value t129973[] = {K_59533, add(x_59567, Value(((({ Value t129974 = get(o_59564, NM(114), SITE(88747)); (num(t129974) * num(get(o_59564, NM(58), SITE(88748)))); }) * 0.46) * m3_59566))), Value((num(x_59567) - ((({ Value t129975 = get(o_59564, NM(114), SITE(88749)); (num(t129975) * num(get(o_59564, NM(58), SITE(88750)))); }) * 0.46) * m3_59566))), ({ const Value t129976[] = {({ const Value t129977 = world_59542; ({ const Value t129978[] = {get(o_59564, NM(77), SITE(88751))}; invoke(t129977, NM(40), SITE(88752), t129978, uint32_t(1)); }); }), z_59565}; call(PY_59541, undefined, t129976, uint32_t(2)); }), Value(m3_59566)}; invoke(t129972, NM(1098), SITE(88753), t129973, uint32_t(5)); }); });
}
// r 60127
Value w9876(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_61969 = c.fn->held_()[0];  Value n3_61970 = c[0]; 
return ({ const Value t135265[] = {seed2_61969, n3_61970}; call(G.hash_226, undefined, t135265, uint32_t(2)); });
}
// y 60161
Value w9892(const Call& c) { Globals& G = *now_; (void)c;   const Value l_62017 = c.fn->held_()[0];  Value z_62021 = c[0]; 
double e_62022 = 0.0;
while ((({ double t135314 = e_62022; (t135314 < (num(lengthOf(l_62017, SITE(92179))) - 2.0)); }) && less(z_62021, element(element(l_62017, (e_62022 + 1.0)), 0.0), 1))) {
(e_62022 = (e_62022 + 1.0));
}
const Value t135315 = listOf(element(l_62017, e_62022)); Value a2_62023 = element(t135315, 0.0); Value p_62024 = element(t135315, 1.0); const Value t135316 = listOf(element(l_62017, (e_62022 + 1.0))); Value b_62025 = element(t135316, 0.0); Value q2_62026 = element(t135316, 1.0); Value u_62027 = ({ const Value t135317[] = {Value(({ double t135318 = (num(z_62021) - num(a2_62023)); (t135318 / (num(b_62025) - num(a2_62023))); }))}; call(G.clamp4_222, undefined, t135317, uint32_t(1)); });
return Value(({ Value t135322 = ({ const Value t135319[] = {p_62024, q2_62026, u_62027}; call(G.mix3_223, undefined, t135319, uint32_t(3)); }); (num(t135322) - ({ double t135321 = ({ double t135320 = (4.0 * num(u_62027)); (t135320 * (1.0 - num(u_62027))); }); (t135321 * Jmin(7.0, ((num(b_62025) - num(a2_62023)) * 0.02))); })); }));
}
// r 60751
Value f9966(Value n3_62391, Value o_62380) { Globals& G = *now_; 
return ({ const Value t136228[] = {get(o_62380, NM(106), SITE(92720)), n3_62391}; call(G.hash_226, undefined, t136228, uint32_t(2)); });
}
Value w9966(const Call& c) { (void)c; const Value o_62380 = c.fn->held_()[0]; return Value(f9966(c[0], o_62380)); }
// function 61902
Value w10076(const Call& c) { (void)c;   const Value h4_62808 = c.fn->held_()[0];  Value s2_62810 = c[0]; 
Value l_62811 = Value(array()); double n3_62812 = 9.0;
{ double e_62813 = 0.0;
for (; (e_62813 <= n3_62812); (e_62813 = (e_62813 + 1.0))) {
(void)({ const Value t137006 = l_62811; ({ const Value t137007[] = {listed({Value((-(0.03 + ({ double t137009 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_62813) / n3_62812))))); (t137009 * (0.85 + (0.3 * num(({ const Value t137008[] = {s2_62810, Value(e_62813)}; call(h4_62808, undefined, t137008, uint32_t(2)); }))))); })))), Value(((e_62813 / n3_62812) * 0.96))})}; invoke(t137006, NM(2), SITE(93225), t137007, uint32_t(1)); }); });
} }
(void)({ const Value t137010 = l_62811; ({ const Value t137011[] = {listed({Value(0.0), Value(1.0)})}; invoke(t137010, NM(2), SITE(93226), t137011, uint32_t(1)); }); });
{ double e_62814 = n3_62812;
for (; (e_62814 >= 0.0); (e_62814 = (e_62814 - 1.0))) {
(void)({ const Value t137013 = l_62811; ({ const Value t137014[] = {listed({Value((0.03 + ({ double t137016 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_62814) / n3_62812))))); (t137016 * (0.85 + (0.3 * num(({ const Value t137015[] = {s2_62810, Value(e_62814), Value(1.0)}; call(h4_62808, undefined, t137015, uint32_t(3)); }))))); }))), Value(((e_62814 / n3_62812) * 0.96))})}; invoke(t137013, NM(2), SITE(93227), t137014, uint32_t(1)); }); });
} }
(void)({ const Value t137019 = ({ const Value t137017 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t137018[] = {Value(function(w10077, "", 1, {h4_62808, s2_62810}, 2))}; invoke(t137017, NM(16), SITE(93228), t137018, uint32_t(1)); }); }); set(l_62811, NM(243), t137019, SITE(93229)); t137019; });
return l_62811;
}
// ready5 62027
Value w10089(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62865 = c[0]; 
for (Walk t137194(G.KEYS2_1881); t137194.next();) { Value k_62866 = t137194.now();
if (equal(Value(kindOf(element(q2_62865, k_62866))), TX(100))) {
(void)({ const Value t137196 = ({ const Value t137195[] = {element(q2_62865, k_62866)}; call(G.P23_1879, undefined, t137195, uint32_t(1)); }); put(q2_62865, k_62866, t137196); t137196; });
}
}
return q2_62865;
}
// hogans 63145
Value w10174(const Call& c) { Globals& G = *now_; (void)c;     Value K_63348 = c[0]; Value i_63349 = c[1]; Value T4_63350 = c[2]; 
const Value t138591 = T4_63350; needObject(t138591); Value r_63351 = get(t138591, NM(126), SITE(94128)); Value P14_63352 = ({ const Value t138592[] = {K_63348, get(T4_63350, NM(83), SITE(94129)), add(get(T4_63350, NM(8), SITE(94130)), Value(1.0)), get(T4_63350, NM(235), SITE(94131)), get(T4_63350, NM(48), SITE(94132))}; call(G.pen4_1892, undefined, t138592, uint32_t(5)); }); Value earth2_63353 = ({ const Value t138593 = T4_63350; ({ const Value t138594[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t138593, NM(240), SITE(94133), t138594, uint32_t(1)); }); }); Value wood4_63354 = ({ const Value t138595 = T4_63350; ({ const Value t138596[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t138595, NM(240), SITE(94134), t138596, uint32_t(1)); }); });
(void)({ const double t138597 = 0.9; set(get(K_63348, NM(128), SITE(94135)), NM(162), Value(t138597), SITE(94136)); t138597; });
for (Walk t138598(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t138598.next();) { const Value t138599 = listOf(t138598.now()); Value a2_63355 = element(t138599, 0.0); Value k_63356 = element(t138599, 1.0);
{
(void)({ const Value t138600 = P14_63352; ({ const Value t138601[] = {listed({listed({Value((num(a2_63355) - (3.4 * num(k_63356)))), Value(0.0)}), listed({Value((num(a2_63355) - (3.2 * num(k_63356)))), Value((2.1 * num(k_63356)))}), listed({add(a2_63355, Value((3.2 * num(k_63356)))), Value((2.1 * num(k_63356)))}), listed({add(a2_63355, Value((3.4 * num(k_63356)))), Value(0.0)})}), wood4_63354}; invoke(t138600, NM(245), SITE(94137), t138601, uint32_t(2)); }); });
(void)({ const Value t138602 = P14_63352; ({ const Value t138603[] = {({ const Value t138604 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t138605[] = {Value(function(w10175, "", 1, {a2_63355, k_63356}, 2))}; invoke(t138604, NM(16), SITE(94138), t138605, uint32_t(1)); }); }), ({ const Value t138606 = K_63348; ({ const Value t138607[] = {G.BLACK8_1887, Value(0.22)}; invoke(t138606, NM(233), SITE(94139), t138607, uint32_t(2)); }); }), Value(0.7)}; invoke(t138602, NM(246), SITE(94140), t138603, uint32_t(3)); }); });
(void)({ const Value t138608 = P14_63352; ({ const Value t138609[] = {listed({listed({Value((num(a2_63355) - (3.7 * num(k_63356)))), Value((2.0 * num(k_63356)))}), listed({Value((num(a2_63355) - (2.2 * num(k_63356)))), Value((3.4 * num(k_63356)))}), listed({a2_63355, Value((3.9 * num(k_63356)))}), listed({add(a2_63355, Value((2.2 * num(k_63356)))), Value((3.4 * num(k_63356)))}), listed({add(a2_63355, Value((3.7 * num(k_63356)))), Value((2.0 * num(k_63356)))})}), earth2_63353}; invoke(t138608, NM(245), SITE(94141), t138609, uint32_t(2)); }); });
(void)({ const Value t138610 = P14_63352; ({ const Value t138611[] = {add(a2_63355, Value((0.6 * num(k_63356)))), Value(0.0), Value((1.0 * num(k_63356))), Value((1.7 * num(k_63356))), ({ const Value t138612 = T4_63350; ({ const Value t138613[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t138612, NM(240), SITE(94142), t138613, uint32_t(1)); }); })}; invoke(t138610, NM(82), SITE(94143), t138611, uint32_t(5)); }); });
(void)({ const Value t138614 = P14_63352; ({ const Value t138615[] = {listed({listed({listed({Value((num(a2_63355) - 0.2)), Value((3.9 * num(k_63356)))}), listed({Value((num(a2_63355) - 0.2)), Value((4.7 * num(k_63356)))})})})}; invoke(t138614, NM(246), SITE(94144), t138615, uint32_t(1)); }); });
if ((less(({ const Value t138616[] = {Value(5.0)}; call(r_63351, undefined, t138616, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_63348, NM(120), SITE(94145)), NM(104), SITE(94146)), Value(16.0), 0))) {
{ double e_63358 = 0.0;
for (; (e_63358 < 4.0); (e_63358 = (e_63358 + 1.0))) {
{
Value u_63359 = ({ Value t138618 = get(K_63348, NM(123), SITE(94147)); f58(t138618, 0.12, e_63358, Value(4.0), undefined); });
(void)({ Value t138628 = get(K_63348, NM(128), SITE(94148)); Value t138629 = ({ const Value t138619 = P14_63352; ({ const Value t138620[] = {Value(({ double t138621 = (num(a2_63355) - 0.2); (t138621 + (num(u_63359) * 3.0)); }))}; invoke(t138619, NM(83), SITE(94149), t138620, uint32_t(1)); }); }); Value t138630 = ({ const Value t138622 = P14_63352; ({ const Value t138623[] = {Value(({ double t138624 = (4.8 * num(k_63356)); (t138624 + (num(u_63359) * 3.4)); }))}; invoke(t138622, NM(241), SITE(94150), t138623, uint32_t(1)); }); }); double t138631 = ({ double t138625 = (0.25 + (0.6 * num(u_63359))); (t138625 * num(get(P14_63352, NM(235), SITE(94151)))); }); Value t138632 = ({ const Value t138626 = K_63348; ({ const Value t138627[] = {get(get(K_63348, NM(171), SITE(94152)), NM(274), SITE(94153)), G.WHITE9_1885, Value(0.3)}; invoke(t138626, NM(234), SITE(94154), t138627, uint32_t(3)); }); }); f66(t138628, t138629, t138630, t138631, t138632, Value((0.44 * (1.0 - num(u_63359)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t138633 = P14_63352; ({ const Value t138634[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t138635 = T4_63350; ({ const Value t138636[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t138635, NM(240), SITE(94155), t138636, uint32_t(1)); }); })}; invoke(t138633, NM(82), SITE(94156), t138634, uint32_t(5)); }); });
(void)({ const Value t138637 = P14_63352; ({ const Value t138638[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t138639 = T4_63350; ({ const Value t138640[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t138639, NM(240), SITE(94157), t138640, uint32_t(1)); }); })}; invoke(t138637, NM(245), SITE(94158), t138638, uint32_t(2)); }); });
(void)({ const Value t138641 = P14_63352; ({ const Value t138642[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t138643[] = {K_63348, Value(0.1)}; call(G.pane2_1891, undefined, t138643, uint32_t(2)); })}; invoke(t138641, NM(82), SITE(94159), t138642, uint32_t(5)); }); });
(void)({ const Value t138644 = P14_63352; ({ const Value t138645[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t138646 = T4_63350; ({ const Value t138647[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t138646, NM(240), SITE(94160), t138647, uint32_t(1)); }); })}; invoke(t138644, NM(82), SITE(94161), t138645, uint32_t(5)); }); });
(void)({ const Value t138648 = P14_63352; ({ const Value t138649[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t138650[] = {K_63348, Value(0.4)}; call(G.pane2_1891, undefined, t138650, uint32_t(2)); })}; invoke(t138648, NM(82), SITE(94162), t138649, uint32_t(5)); }); });
(void)({ const Value t138651[] = {K_63348, i_63349, Value((num(get(i_63349, NM(108), SITE(94163))) - 3.0)), listed({listed({Value(24.0), TX(1284), TX(7426), Value((-1.0))})})}; call(G.cars_1923, undefined, t138651, uint32_t(4)); });
{ Box* e_63360 = box(Value(0.0));
for (bool t138652 = false;; t138652 = true) { if (t138652) { e_63360 = box(e_63360->v); (e_63360->v = Value((num(e_63360->v) + 1.0)));
 } if (!less(e_63360->v, Value(5.0), 0)) break;
(void)({ const Value t138653[] = {K_63348, Value((1.0 - num(({ const Value t138654[] = {K_63348, ({ const Value t138655[] = {add(Value(64.0), e_63360->v)}; call(r_63351, undefined, t138655, uint32_t(1)); })}; call(G.night__1924, undefined, t138654, uint32_t(2)); })))), Value(function(w10176, "", 0, {K_63348, i_63349, Value(reinterpret_cast<uint64_t>(e_63360), 0), r_63351}, 2))}; call(G.shown_1925, undefined, t138653, uint32_t(3)); });
} }
return undefined;
}
// tortoise 63356
Value w10207(const Call& c) { (void)c;     Value K_63524 = c[0]; Value q2_63525 = c[1]; Value T4_63526 = c[2]; 
Value X_63527 = ({ Value t139096 = get(q2_63525, NM(77), SITE(94507)); add(t139096, Value((2.4 * std::sin(({ double t139095 = (num(get(K_63524, NM(123), SITE(94508))) * 0.02); (t139095 + (num(({ const Value t139093 = T4_63526; ({ const Value t139094[] = {Value(1.0)}; invoke(t139093, NM(126), SITE(94509), t139094, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t139097 = K_63524; ({ const Value t139098[] = {TX(1021), X_63527, get(q2_63525, NM(108), SITE(94510)), made(SHAPE(1608), {Value(((std::cos(({ double t139101 = (num(get(K_63524, NM(123), SITE(94511))) * 0.02); (t139101 + (num(({ const Value t139099 = T4_63526; ({ const Value t139100[] = {Value(1.0)}; invoke(t139099, NM(126), SITE(94512), t139100, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_63524, NM(123), SITE(94513))) * 1.4)), TX(7479)})}; invoke(t139097, NM(946), SITE(94514), t139098, uint32_t(4)); }); });
return undefined;
}
// function 63839
Value w10255(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63777 = c[0]; Value i_63778 = c[1]; 
return ({ const Value t139846[] = {q2_63777, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_63778), Value(0.6)}; call(G.mix3_223, undefined, t139846, uint32_t(3)); });
}
// ponderosa 63957
Value w10282(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139976[] = {Value(6.0), G.jeffrey_1962}; call(G.set4_1957, undefined, t139976, uint32_t(2)); });
}
// floors 64307
Value w10297(const Call& c) { (void)c;     Value K_63964 = c[0]; Value P14_63965 = c[1]; Value a2_63966 = c[2]; Value b_63967 = c[3]; Value w_63968 = c[4]; Value h4_63969 = c[5]; Value t140060 = c[6]; if (t140060.undef()) t140060 = Value(3.5); Value fl_63970 = t140060; 
if ((({ Value t140061 = get(P14_63965, NM(235), SITE(95056)); (num(t140061) * num(fl_63970)); }) < 1.6)) {
(void)(fl_63970 = Value((num(fl_63970) * 2.0)));
}
const Value t140062 = K_63964; needObject(t140062); Value c2_63971 = get(t140062, NM(128), SITE(95057)); double q2_63972 = (1.15 * num(fl_63970)); double n3_63973 = Jmax(1.0, Jround(((num(w_63968) - 1.2) / q2_63972))); double d_63974 = ((num(w_63968) - 1.2) / n3_63973); bool far7_63975 = ((d_63974 * num(get(P14_63965, NM(235), SITE(95058)))) < 3.0);
(void)({ const Value t140065 = ({ const Value t140063 = K_63964; ({ const Value t140064[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far7_63975 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K_63964, NM(171), SITE(95059)), NM(263), SITE(95060)))))))}; invoke(t140063, NM(233), SITE(95061), t140064, uint32_t(2)); }); }); set(c2_63971, NM(25), t140065, SITE(95062)); t140065; });
{ Value y_63976 = add(b_63967, fl_63970);
for (; ({ Value t140068 = y_63976; less(t140068, Value((num(add(b_63967, h4_63969)) - 1.0)), 0); }); (void)(y_63976 = ({ Value t140066 = y_63976; add(t140066, fl_63970); }))) {
{
Value v_63977 = ({ const Value t140069 = P14_63965; ({ const Value t140070[] = {Value(({ Value t140071 = y_63976; (num(t140071) - (num(fl_63970) * 0.16)); }))}; invoke(t140069, NM(241), SITE(95063), t140070, uint32_t(1)); }); }); double H6_63978 = ({ double t140072 = (num(fl_63970) * 0.52); (t140072 * num(get(P14_63965, NM(235), SITE(95064)))); });
(void)({ const Value t140073 = c2_63971; invoke(t140073, NM(159), SITE(95065), nullptr, uint32_t(0)); });
if (far7_63975) {
(void)({ const Value t140074 = c2_63971; ({ const Value t140075[] = {Value(({ Value t140080 = ({ const Value t140076 = P14_63965; ({ const Value t140077[] = {add(a2_63966, Value(0.6))}; invoke(t140076, NM(83), SITE(95066), t140077, uint32_t(1)); }); }); Jmin(num(t140080), num(({ const Value t140078 = P14_63965; ({ const Value t140079[] = {Value((num(add(a2_63966, w_63968)) - 0.6))}; invoke(t140078, NM(83), SITE(95067), t140079, uint32_t(1)); }); }))); })), v_63977, Value(({ double t140081 = (num(w_63968) - 1.2); (t140081 * num(get(P14_63965, NM(235), SITE(95068)))); })), Value(H6_63978)}; invoke(t140074, NM(214), SITE(95069), t140075, uint32_t(4)); }); });
} else {
{ double e_63979 = 0.0;
for (; (e_63979 < n3_63973); (e_63979 = (e_63979 + 1.0))) {
(void)({ const Value t140083 = c2_63971; ({ const Value t140084[] = {Value(({ Value t140091 = ({ const Value t140085 = P14_63965; ({ const Value t140086[] = {add(({ Value t140087 = add(a2_63966, Value(0.6)); add(t140087, Value((e_63979 * d_63974))); }), Value((d_63974 * 0.14)))}; invoke(t140085, NM(83), SITE(95070), t140086, uint32_t(1)); }); }); Jmin(num(t140091), num(({ const Value t140088 = P14_63965; ({ const Value t140089[] = {add(({ Value t140090 = add(a2_63966, Value(0.6)); add(t140090, Value((e_63979 * d_63974))); }), Value((d_63974 * 0.86)))}; invoke(t140088, NM(83), SITE(95071), t140089, uint32_t(1)); }); }))); })), v_63977, Value(((d_63974 * 0.72) * num(get(P14_63965, NM(235), SITE(95072))))), Value(H6_63978)}; invoke(t140083, NM(214), SITE(95073), t140084, uint32_t(4)); }); });
} }
}
(void)({ const Value t140092 = c2_63971; invoke(t140092, NM(161), SITE(95074), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 64739
Value w10334(const Call& c) { (void)c;   const Value k_64088 = c.fn->held_()[0];  Value q2_64089 = c[0]; 
return ({ const Value t140274 = k_64088; ({ const Value t140275[] = {element(q2_64089, 0.0)}; invoke(t140274, NM(277), SITE(95247), t140275, uint32_t(1)); }); });
}
// dip 65254
Value w10353(const Call& c) { Globals& G = *now_; (void)c;     Value z_64117 = c[0]; 
return Value((232.0 * num(({ const Value t140294[] = {z_64117, Value(5000.0), Value(14500.0)}; call(G.ease_225, undefined, t140294, uint32_t(3)); }))));
}
// ironflower 65851
Value w10403(const Call& c) { Globals& G = *now_; (void)c;     Value K_64349 = c[0]; Value i_64350 = c[1]; Value T4_64351 = c[2]; 
Value P14_64352 = ({ const Value t140700[] = {K_64349, T4_64351}; call(G.kit3_2042, undefined, t140700, uint32_t(2)); }); bool k_64353 = less(({ const Value t140701 = T4_64351; ({ const Value t140702[] = {Value(1.0)}; invoke(t140701, NM(126), SITE(95461), t140702, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t140703 = P14_64352; ({ const Value t140704[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t140703, NM(82), SITE(95462), t140704, uint32_t(5)); }); });
(void)({ const Value t140705 = P14_64352; ({ const Value t140706[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t140705, NM(245), SITE(95463), t140706, uint32_t(2)); }); });
if (k_64353) {
{ double e_64354 = 0.0;
for (; (e_64354 < 7.0); (e_64354 = (e_64354 + 1.0))) {
{
double a2_64355 = ((M_PI * (e_64354 + 0.5)) / 7.0); double u_64356 = std::cos(a2_64355); double v_64357 = std::sin(a2_64355); Value q2_64358 = ({ Value t140708 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t140708, Jmod(e_64354, 3.0)); });
(void)({ const Value t140709 = P14_64352; ({ const Value t140710[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_64356 * 3.4) - (v_64357 * 1.3))), Value(((13.0 + (v_64357 * 3.4)) + (u_64356 * 1.3)))}), listed({Value((u_64356 * 8.0)), Value((13.0 + (v_64357 * 7.4)))}), listed({Value(((u_64356 * 3.4) + (v_64357 * 1.3))), Value(((13.0 + (v_64357 * 3.4)) - (u_64356 * 1.3)))})}), q2_64358}; invoke(t140709, NM(245), SITE(95464), t140710, uint32_t(2)); }); });
}
} }
} else {
for (Walk t140711(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t140711.next();) { const Value t140712 = listOf(t140711.now()); Value a2_64359 = element(t140712, 0.0); Value b_64360 = element(t140712, 1.0); Value h4_64361 = element(t140712, 2.0); Value q2_64362 = element(t140712, 3.0);
{
(void)({ const Value t140713 = P14_64352; ({ const Value t140714[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_64359, b_64360})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P14_64352, NM(235), SITE(95465))))))}; invoke(t140713, NM(246), SITE(95466), t140714, uint32_t(3)); }); });
(void)({ const Value t140715 = P14_64352; ({ const Value t140716[] = {a2_64359, b_64360, h4_64361, q2_64362}; invoke(t140715, NM(231), SITE(95467), t140716, uint32_t(4)); }); });
(void)({ const Value t140717 = P14_64352; ({ const Value t140718[] = {listed({listed({a2_64359, Value((num(b_64360) - (num(h4_64361) * 0.96)))}), listed({add(a2_64359, Value((num(h4_64361) * 0.9))), Value((num(b_64360) - (num(h4_64361) * 0.3)))}), listed({add(a2_64359, Value((num(h4_64361) * 0.7))), add(b_64360, Value((num(h4_64361) * 0.6)))}), listed({add(a2_64359, Value((num(h4_64361) * 0.2))), add(b_64360, Value((num(h4_64361) * 0.2)))})}), Value(0.16)}; invoke(t140717, NM(250), SITE(95468), t140718, uint32_t(2)); }); });
}
}
}
(void)({ const Value t140719[] = {K_64349, i_64350, Value((num(get(i_64350, NM(108), SITE(95469))) - 1.0)), listed({listed({Value((-15.0)), TX(2056), ({ Value t140720 = G.PAINT_2052; element(t140720, Jmod(num(get(i_64350, NM(106), SITE(95470))), 7.0)); })})})}; call(G.cars2_2049, undefined, t140719, uint32_t(4)); });
(void)({ const Value t140721[] = {K_64349, i_64350, Value((num(get(i_64350, NM(108), SITE(95471))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(210), {TX(624), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(959), Value((-1.0))})})})}; call(G.people3_2048, undefined, t140721, uint32_t(4)); });
return undefined;
}
// function 65898
Value w10406(const Call& c) { (void)c;     Value q2_64380 = c[0]; 
return Value(({ double t140781 = std::fabs((num(element(q2_64380, 0.0)) - 1.0)); (t140781 < ((num(element(q2_64380, 2.0)) * 0.4) + 1.0)); }));
}
// function 66310
Value w10443(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64634 = c.fn->held_()[0]; const Value T4_64636 = c.fn->held_()[1]; const Value i_64635 = c.fn->held_()[2];   
Value P14_64637 = ({ const Value t141517[] = {K_64634, T4_64636}; call(G.kit3_2042, undefined, t141517, uint32_t(2)); }); Value Q2_64638 = ({ const Value t141518[] = {K_64634, get(T4_64636, NM(83), SITE(95951)), get(T4_64636, NM(8), SITE(95952)), get(T4_64636, NM(235), SITE(95953)), get(T4_64636, NM(48), SITE(95954))}; call(G.pen4_1892, undefined, t141518, uint32_t(5)); }); Value C5_64639 = ({ Value t141520 = G.NEON2_1889; element(t141520, ({ Value t141519 = listed({TX(2067), TX(1983), TX(2065)}); element(t141519, Jmod(num(get(i_64635, NM(106), SITE(95955))), 3.0)); })); }); Value q2_64640 = ({ Value t141521 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t141521, Jmod(num(get(i_64635, NM(106), SITE(95956))), 3.0)); });
(void)({ const Value t141522 = P14_64637; ({ const Value t141523[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_64640}; invoke(t141522, NM(82), SITE(95957), t141523, uint32_t(5)); }); });
(void)({ const Value t141524 = P14_64637; ({ const Value t141525[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t141524, NM(82), SITE(95958), t141525, uint32_t(5)); }); });
(void)({ const Value t141526 = P14_64637; ({ const Value t141527[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_64640}; invoke(t141526, NM(82), SITE(95959), t141527, uint32_t(5)); }); });
(void)({ const Value t141528 = P14_64637; ({ const Value t141529[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t141528, NM(251), SITE(95960), t141529, uint32_t(5)); }); });
(void)({ const Value t141530 = P14_64637; ({ const Value t141531[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_64635, NM(106), SITE(95961))}; invoke(t141530, NM(254), SITE(95962), t141531, uint32_t(9)); }); });
(void)({ const Value t141532 = P14_64637; ({ const Value t141533[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t141532, NM(82), SITE(95963), t141533, uint32_t(5)); }); });
(void)({ const Value t141534 = P14_64637; ({ const Value t141535[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t141534, NM(82), SITE(95964), t141535, uint32_t(5)); }); });
(void)({ const Value t141536[] = {K_64634, Q2_64638, ({ Value t141537 = listed({TX(7772), TX(7773), TX(7774)}); element(t141537, Jmod(num(get(i_64635, NM(106), SITE(95965))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C5_64639, Value(1.0)}; call(G.neonText_1895, undefined, t141536, uint32_t(8)); });
(void)({ const Value t141538 = P14_64637; ({ const Value t141539[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t141540 = K_64634; ({ const Value t141541[] = {({ const Value t141542 = K_64634; ({ const Value t141543[] = {({ const Value t141544 = get(K_64634, NM(171), SITE(95966)); ({ const Value t141545[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t141544, NM(267), SITE(95967), t141545, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t141546 = get(K_64634, NM(171), SITE(95968)); ({ const Value t141547[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t141546, NM(101), SITE(95969), t141547, uint32_t(4)); }); }))))}; invoke(t141542, NM(234), SITE(95970), t141543, uint32_t(3)); }); })}; invoke(t141540, NM(233), SITE(95971), t141541, uint32_t(1)); }); })}; invoke(t141538, NM(82), SITE(95972), t141539, uint32_t(5)); }); });
{ double e_64641 = 0.0;
for (; (e_64641 < 12.0); (e_64641 = (e_64641 + 1.0))) {
(void)({ const Value t141549 = P14_64637; ({ const Value t141550[] = {Value(((-9.4) + (e_64641 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t141551 = (num(get(K_64634, NM(123), SITE(95973))) * 2.0); (t141551 - e_64641); })))))}; invoke(t141549, NM(257), SITE(95974), t141550, uint32_t(5)); }); });
} }
for (Walk t141552(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t141552.next();) { Value a2_64642 = t141552.now();
(void)({ const Value t141553[] = {P14_64637, a2_64642, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_64642)) & i32(15.0)))}; call(G.palm_1773, undefined, t141553, uint32_t(5)); });
}
(void)({ const Value t141554 = P14_64637; ({ const Value t141555[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P14_64637, NM(239), SITE(95975))}; invoke(t141554, NM(82), SITE(95976), t141555, uint32_t(5)); }); });
(void)({ const Value t141556 = P14_64637; ({ const Value t141557[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P14_64637, NM(239), SITE(95977))}; invoke(t141556, NM(82), SITE(95978), t141557, uint32_t(5)); }); });
(void)({ const Value t141558 = P14_64637; ({ const Value t141559[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t141558, NM(82), SITE(95979), t141559, uint32_t(5)); }); });
(void)({ const Value t141560[] = {K_64634, Q2_64638, TX(7775), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_1889, NM(896), SITE(95980))}; call(G.neonText_1895, undefined, t141560, uint32_t(7)); });
(void)({ const Value t141561[] = {K_64634, Q2_64638, TX(7776), Value(47.2), Value(14.6), Value(2.4), C5_64639, ({ const Value t141562[] = {K_64634, get(i_64635, NM(106), SITE(95981))}; call(G.flick_1896, undefined, t141562, uint32_t(2)); })}; call(G.neonText_1895, undefined, t141561, uint32_t(8)); });
return undefined;
}
// function 66965
Value w10502(const Call& c) { (void)c;     Value a2_65020 = c[0]; 
return listed({listed({a2_65020, Value(0.0)}), listed({a2_65020, Value(7.0)})});
}
// oldadit 68125
Value w10642(const Call& c) { Globals& G = *now_; (void)c;     Value K_65762 = c[0]; Value q2_65763 = c[1]; Value T4_65764 = c[2]; 
Value P14_65765 = f126(K_65762, T4_65764, undefined);
(void)({ const Value t144494 = P14_65765; ({ const Value t144495[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t144496 = K_65762; ({ const Value t144497[] = {({ const Value t144498 = get(K_65762, NM(171), SITE(97799)); ({ const Value t144499[] = {({ const Value t144504 = ({ Value t144501; t144501 = ({ const Value t144503 = ({ Value t144502 = get(K_65762, NM(372), SITE(97800)); element(t144502, get(get(K_65762, NM(120), SITE(97801)), NM(376), SITE(97802))); }); if (t144503.none()) goto L144500; get(t144503, NM(339), SITE(97803)); }); L144500: t144501; }); truthy(t144504) ? t144504 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t144498, NM(267), SITE(97804), t144499, uint32_t(1)); }); }), Value(0.3)}; invoke(t144496, NM(281), SITE(97805), t144497, uint32_t(2)); }); })}; invoke(t144494, NM(245), SITE(97806), t144495, uint32_t(2)); }); });
(void)({ const Value t144505 = P14_65765; ({ const Value t144506[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t144505, NM(245), SITE(97807), t144506, uint32_t(2)); }); });
(void)({ const Value t144507 = P14_65765; ({ const Value t144508[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_65764, NM(235), SITE(97808))))))}; invoke(t144507, NM(246), SITE(97809), t144508, uint32_t(3)); }); });
(void)({ const Value t144509 = P14_65765; ({ const Value t144510[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T4_65764, NM(235), SITE(97810))))))}; invoke(t144509, NM(246), SITE(97811), t144510, uint32_t(3)); }); });
(void)({ const Value t144511[] = {P14_65765, TX(7864), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_2074, undefined, t144511, uint32_t(6)); });
(void)({ const Value t144512 = P14_65765; ({ const Value t144513[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t144512, NM(245), SITE(97812), t144513, uint32_t(2)); }); });
if (((less(({ const Value t144514 = T4_65764; ({ const Value t144515[] = {Value(3.0)}; invoke(t144514, NM(126), SITE(97813), t144515, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_65762, NM(171), SITE(97814)), NM(352), SITE(97815)), Value(2.0), 0)) && less(get(get(K_65762, NM(171), SITE(97816)), NM(352), SITE(97817)), Value((-7.0)), 1))) {
{ double e_65766 = 0.0;
for (; (e_65766 < 5.0); (e_65766 = (e_65766 + 1.0))) {
{
double t_65767 = ({ double t144517 = (num(get(K_65762, NM(123), SITE(97818))) * 1.4); (t144517 + (e_65766 * 1.3)); }); double a2_65768 = (2.6 * std::sin(((t_65767 * 0.7) + e_65766))); double b_65769 = ((3.0 + (1.6 * std::sin(t_65767))) + (e_65766 * 0.5)); double f3_65770 = (0.2 * std::sin(({ double t144518 = (num(get(K_65762, NM(123), SITE(97819))) * 16.0); (t144518 + e_65766); })));
(void)({ const Value t144519 = P14_65765; ({ const Value t144520[] = {listed({listed({Value((a2_65768 - 0.32)), Value((b_65769 + f3_65770))}), listed({Value(a2_65768), Value(b_65769)}), listed({Value((a2_65768 + 0.32)), Value((b_65769 + f3_65770))}), listed({Value(a2_65768), Value((b_65769 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t144519, NM(245), SITE(97820), t144520, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// palm2 69843
Value w10779(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66584 = c[0]; 
double lean5_66586 = (0.2 * (num(f10780(1.0, s2_66584)) - 0.5)); Value L3_66587 = Value(array()); Value W8_66588 = listed({({ const Value t146428[] = {Value(0.0), Value(0.0), Value((lean5_66586 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_2119, undefined, t146428, uint32_t(6)); }), ({ const Value t146429[] = {Value((lean5_66586 * 0.5)), Value(0.5), Value(lean5_66586), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_2119, undefined, t146429, uint32_t(6)); })}); double n3_66589 = 9.0;
{ double i_66591 = 0.0;
for (; (i_66591 < n3_66589); (i_66591 = (i_66591 + 1.0))) {
{
double a2_66592 = ({ double t146431 = ((-1.9) + ((3.8 * i_66591) / (n3_66589 - 1.0))); (t146431 + (0.16 * (num(f10780((3.0 + i_66591), s2_66584)) - 0.5))); }); double r_66593 = (0.26 + (0.05 * num(f10780((20.0 + i_66591), s2_66584)))); double x_66594 = (lean5_66586 + (std::sin(a2_66592) * r_66593)); double y_66595 = ((0.84 + ((std::cos(a2_66592) * r_66593) * 0.62)) - (0.03 * std::fabs(a2_66592))); double cx_66596 = (lean5_66586 + ((std::sin(a2_66592) * r_66593) * 0.55)); double cy_66597 = ((0.84 + ((std::cos(a2_66592) * r_66593) * 0.62)) + 0.05);
(void)({ const Value t146432 = L3_66587; ({ const Value t146433[] = {listed({listed({Value(lean5_66586), Value(0.84)}), listed({Value(cx_66596), Value(cy_66597)}), listed({Value(x_66594), Value(y_66595)}), listed({Value((((cx_66596 * 0.96) + (lean5_66586 * 0.04)) + (std::cos(a2_66592) * 0.03))), Value((cy_66597 - 0.06))})})}; invoke(t146432, NM(2), SITE(98939), t146433, uint32_t(1)); }); });
}
} }
return ({ const Value t146434[] = {({ const Value t146435[] = {L3_66587, W8_66588}; call(G.many2_2118, undefined, t146435, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2122, undefined, t146434, uint32_t(2)); });
}
// crocs 70428
Value w10887(const Call& c) { Globals& G = *now_; (void)c;     Value K_66978 = c[0]; Value q2_66979 = c[1]; Value T4_66980 = c[2]; 
Value lv_66981 = ({ const Value t147003 = ({ Value t146996; t146996 = ({ const Value t146998 = get(({ Value t146997 = get(K_66978, NM(372), SITE(99208)); element(t146997, get(K_66978, NM(373), SITE(99209))); }), NM(421), SITE(99210)); if (t146998.none()) goto L146995; get(t146998, NM(422), SITE(99211)); }); L146995: t146996; }); !t147003.none() ? t147003 : ({ Value t147000; t147000 = ({ const Value t147002 = get(({ Value t147001 = get(K_66978, NM(372), SITE(99212)); element(t147001, get(K_66978, NM(375), SITE(99213))); }), NM(421), SITE(99214)); if (t147002.none()) goto L146999; get(t147002, NM(422), SITE(99215)); }); L146999: t147000; }); });
if (equal(lv_66981, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_66982 = ({ const Value t147004[] = {T4_66980, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t147004, uint32_t(4)); }); Value y_66983 = ({ const Value t147005 = K_66978; ({ const Value t147006[] = {lv_66981, get(q2_66979, NM(108), SITE(99216))}; invoke(t147005, NM(297), SITE(99217), t147006, uint32_t(2)); }); }); double m3_66984 = ({ Value t147008 = get(K_66978, NM(181), SITE(99218)); (num(t147008) / num(({ Value t147007 = get(q2_66979, NM(108), SITE(99219)); add(t147007, get(K_66978, NM(285), SITE(99220))); }))); }); Value P14_66985 = ({ const Value t147009[] = {K_66978, ({ const Value t147010 = K_66978; ({ const Value t147011[] = {get(q2_66979, NM(77), SITE(99221)), get(q2_66979, NM(108), SITE(99222))}; invoke(t147010, NM(296), SITE(99223), t147011, uint32_t(2)); }); }), y_66983, Value(m3_66984), get(T4_66980, NM(239), SITE(99224))}; call(G.pen4_1892, undefined, t147009, uint32_t(5)); }); double L3_66986 = (5.0 + (5.5 * num(n3_66982)));
(void)({ const Value t147012 = P14_66985; ({ const Value t147013[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L3_66986 * 0.4)), Value(0.34)}), listed({Value((L3_66986 * 0.8)), Value(0.16)}), listed({Value(L3_66986), Value((-0.1))})}), ({ const Value t147014 = T4_66980; ({ const Value t147015[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t147014, NM(161), SITE(99225), t147015, uint32_t(1)); }); })}; invoke(t147012, NM(245), SITE(99226), t147013, uint32_t(2)); }); });
{ double j_66987 = 0.0;
for (; less(Value(j_66987), n3_66982, 0); (j_66987 = (j_66987 + 1.0))) {
(void)({ const Value t147017 = K_66978; ({ const Value t147018[] = {TX(7957), ({ Value t147019 = add(get(q2_66979, NM(77), SITE(99227)), Value(0.4)); add(t147019, Value((j_66987 * 5.5))); }), get(q2_66979, NM(108), SITE(99228)), made(SHAPE(1736), {Value((less(({ const Value t147020 = T4_66980; ({ const Value t147021[] = {Value((8.0 + j_66987))}; invoke(t147020, NM(126), SITE(99229), t147021, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_66983) - (0.28 * m3_66984)))})}; invoke(t147017, NM(946), SITE(99230), t147018, uint32_t(4)); }); });
} }
return undefined;
}
// barber 70689
Value w10925(const Call& c) { Globals& G = *now_; (void)c;     Value K_67182 = c[0]; Value q2_67183 = c[1]; Value T4_67184 = c[2]; 
Value P14_67185 = ({ const Value t147684[] = {K_67182, q2_67183, T4_67184}; call(G.straight2_2161, undefined, t147684, uint32_t(3)); });
(void)({ const Value t147685 = P14_67185; ({ const Value t147686[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t147687 = T4_67184; ({ const Value t147688[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t147687, NM(161), SITE(99642), t147688, uint32_t(1)); }); })}; invoke(t147685, NM(82), SITE(99643), t147686, uint32_t(5)); }); });
(void)({ const Value t147689 = P14_67185; ({ const Value t147690[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t147691 = T4_67184; ({ const Value t147692[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t147691, NM(161), SITE(99644), t147692, uint32_t(1)); }); })}; invoke(t147689, NM(245), SITE(99645), t147690, uint32_t(2)); }); });
(void)({ const Value t147693 = P14_67185; ({ const Value t147694[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t147695 = T4_67184; ({ const Value t147696[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t147695, NM(161), SITE(99646), t147696, uint32_t(1)); }); })}; invoke(t147693, NM(82), SITE(99647), t147694, uint32_t(5)); }); });
(void)({ const Value t147697 = P14_67185; ({ const Value t147698[] = {TX(7981), Value(0.0), Value(2.08), Value(0.34), ({ const Value t147699 = K_67182; ({ const Value t147700[] = {G.WHITE10_2149, Value(0.9)}; invoke(t147699, NM(233), SITE(99648), t147700, uint32_t(2)); }); })}; invoke(t147697, NM(37), SITE(99649), t147698, uint32_t(5)); }); });
(void)({ const Value t147701 = K_67182; ({ const Value t147702[] = {Value((num(get(q2_67183, NM(77), SITE(99650))) - 0.2)), get(q2_67183, NM(108), SITE(99651)), ({ Obj* t147703 = object(4); copyInto(t147703, ({ const Value t147704 = K_67182; ({ const Value t147705[] = {get(q2_67183, NM(110), SITE(99652))}; invoke(t147704, NM(353), SITE(99653), t147705, uint32_t(1)); }); })); t147703->put(NM(113), TX(866)); t147703->put(NM(538), TX(1044)); t147703->put(NM(130), TX(7982)); Value{t147703}; })}; invoke(t147701, NM(125), SITE(99654), t147702, uint32_t(3)); }); });
(void)({ const Value t147706 = K_67182; ({ const Value t147707[] = {add(get(q2_67183, NM(77), SITE(99655)), Value(0.5)), Value((num(get(q2_67183, NM(108), SITE(99656))) - 0.1)), ({ Obj* t147708 = object(3); copyInto(t147708, ({ const Value t147709 = K_67182; ({ const Value t147710[] = {add(get(q2_67183, NM(110), SITE(99657)), Value(1.0))}; invoke(t147709, NM(353), SITE(99658), t147710, uint32_t(1)); }); })); t147708->put(NM(113), TX(625)); t147708->put(NM(114), Value((-1.0))); Value{t147708}; })}; invoke(t147706, NM(125), SITE(99659), t147707, uint32_t(3)); }); });
(void)({ const Value t147711 = P14_67185; ({ const Value t147712[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t147713 = T4_67184; ({ const Value t147714[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t147713, NM(161), SITE(99660), t147714, uint32_t(1)); }); }), Value(true)}; invoke(t147711, NM(231), SITE(99661), t147712, uint32_t(5)); }); });
(void)({ const Value t147715 = P14_67185; ({ const Value t147716[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t147717 = T4_67184; ({ const Value t147718[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t147717, NM(161), SITE(99662), t147718, uint32_t(1)); }); })}; invoke(t147715, NM(245), SITE(99663), t147716, uint32_t(2)); }); });
return undefined;
}
// function 71535
Value w11016(const Call& c) { (void)c;   const Value K_67716 = c.fn->held_()[0]; const Value i_67717 = c.fn->held_()[1];   
(void)({ const Value t149403 = K_67716; ({ const Value t149404[] = {TX(7955), add(get(i_67717, NM(77), SITE(100824)), Value(4.0)), Value((num(get(i_67717, NM(108), SITE(100825))) - 2.0)), made(SHAPE(1730), {Value((-1.0)), get(K_67716, NM(123), SITE(100826))})}; invoke(t149403, NM(946), SITE(100827), t149404, uint32_t(4)); }); });
return undefined;
}
// function 72128
Value w11052(const Call& c) { (void)c;   const Value K_67870 = c.fn->held_()[0]; const Value i_67871 = c.fn->held_()[1];  Value o_67896 = c[0]; Value z_67897 = c[1]; Value H6_67898 = c[2]; 
return ({ const Value t149894 = K_67870; ({ const Value t149895[] = {o_67896, z_67897, (less(z_67897, Value(52.0), 0) ? H6_67898 : Value(function(w11053, "", 0, {K_67870, i_67871}, 2)))}; invoke(t149894, NM(1476), SITE(101151), t149895, uint32_t(3)); }); });
}
// function 72286
Value w11071(const Call& c) { (void)c;   const Value l_67947 = c.fn->held_()[0]; const Value S37_67946 = c.fn->held_()[1];   
return ({ const Value t150000 = l_67947; ({ const Value t150001[] = {Value(function(w11072, "", 2, {S37_67946}, 2))}; invoke(t150000, NM(21), SITE(101207), t150001, uint32_t(1)); }); });
}
// hand7 72316
Value f11078(double x_67964, double y_67965, double k_67966, Value q2_67967, Value P14_67961, Value S37_67960, Value mat5_67962) { 
(void)({ const Value t150055 = P14_67961; ({ const Value t150056[] = {listed({listed({listed({Value(x_67964), Value((y_67965 + (0.55 * k_67966)))}), listed({Value(x_67964), Value((y_67965 + (0.8 * k_67966)))})})}), get(S37_67960, NM(239), SITE(101233)), Value(1.4)}; invoke(t150055, NM(246), SITE(101234), t150056, uint32_t(3)); }); });
{ double e_67968 = 0.0;
for (; (e_67968 < 3.0); (e_67968 = (e_67968 + 1.0))) {
(void)({ const Value t150058 = P14_67961; ({ const Value t150059[] = {listed({listed({Value(((x_67964 - (0.3 * k_67966)) + (e_67968 * 0.02))), Value(((y_67965 + (0.42 * k_67966)) - ((e_67968 * 0.22) * k_67966)))}), listed({Value((x_67964 - (0.24 * k_67966))), Value(((y_67965 + (0.2 * k_67966)) - ((e_67968 * 0.22) * k_67966)))}), listed({Value(x_67964), Value(((y_67965 + (0.1 * k_67966)) - ((e_67968 * 0.22) * k_67966)))}), listed({Value((x_67964 + (0.24 * k_67966))), Value(((y_67965 + (0.2 * k_67966)) - ((e_67968 * 0.22) * k_67966)))}), listed({Value((x_67964 + (0.3 * k_67966))), Value(((y_67965 + (0.42 * k_67966)) - ((e_67968 * 0.22) * k_67966)))}), listed({Value(x_67964), Value(((y_67965 + (0.56 * k_67966)) - ((e_67968 * 0.22) * k_67966)))})}), ({ const Value t150060[] = {q2_67967}; call(mat5_67962, undefined, t150060, uint32_t(1)); }), Value((e_67968 < 2.0))}; invoke(t150058, NM(245), SITE(101235), t150059, uint32_t(3)); }); });
} }
return undefined;
}
// stall 74518
Value w11254(const Call& c) { Globals& G = *now_; (void)c;     Value K_69000 = c[0]; Value q2_69001 = c[1]; Value T4_69002 = c[2]; 
const Value t152953 = T4_69002; needObject(t152953); Value r_69003 = get(t152953, NM(126), SITE(103000)); Value m3_69004 = get(t152953, NM(235), SITE(103001)); Value P14_69005 = ({ const Value t152954[] = {K_69000, get(T4_69002, NM(7), SITE(103002)), get(T4_69002, NM(8), SITE(103003)), m3_69004, get(T4_69002, NM(239), SITE(103004))}; call(G.pen5_2241, undefined, t152954, uint32_t(5)); }); Value f3_69006 = get(T4_69002, NM(161), SITE(103005)); const Value t152955 = K_69000; needObject(t152955); Value L3_69007 = get(t152955, NM(171), SITE(103006)); Value blue2_69008 = (less(({ const Value t152956[] = {Value(1.0)}; call(r_69003, undefined, t152956, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t152957 = T4_69002; ({ const Value t152958[] = {get(T4_69002, NM(7), SITE(103007)), get(T4_69002, NM(8), SITE(103008)), Value(2.0)}; invoke(t152957, NM(315), SITE(103009), t152958, uint32_t(3)); }); });
(void)({ const double t152959 = 0.9; set(get(K_69000, NM(128), SITE(103010)), NM(162), Value(t152959), SITE(103011)); t152959; });
(void)({ const Value t152960 = P14_69005; ({ const Value t152961[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t152962[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_69006, undefined, t152962, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_69004))))}; invoke(t152960, NM(246), SITE(103012), t152961, uint32_t(3)); }); });
(void)({ const Value t152963[] = {K_69000, P14_69005, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t152964[] = {blue2_69008}; call(f3_69006, undefined, t152964, uint32_t(1)); })}; call(G.tarp2_2296, undefined, t152963, uint32_t(6)); });
(void)({ const Value t152965 = K_69000; ({ const Value t152966[] = {add(get(q2_69001, NM(77), SITE(103013)), Value(0.4)), add(get(q2_69001, NM(108), SITE(103014)), Value(0.4)), ({ Obj* t152967 = object(3); copyInto(t152967, ({ const Value t152968 = K_69000; ({ const Value t152969[] = {get(q2_69001, NM(110), SITE(103015))}; invoke(t152968, NM(353), SITE(103016), t152969, uint32_t(1)); }); })); t152967->put(NM(113), TX(61)); t152967->put(NM(114), Value((-1.0))); Value{t152967}; })}; invoke(t152965, NM(125), SITE(103017), t152966, uint32_t(3)); }); });
(void)({ const Value t152970[] = {K_69000, ({ const Value t152971 = K_69000; ({ const Value t152972[] = {add(get(q2_69001, NM(77), SITE(103018)), Value(0.4)), add(get(q2_69001, NM(108), SITE(103019)), Value(0.4))}; invoke(t152971, NM(296), SITE(103020), t152972, uint32_t(2)); }); }), get(T4_69002, NM(8), SITE(103021)), m3_69004, Value(1.74), Value(0.27)}; call(G.cone4_2282, undefined, t152970, uint32_t(6)); });
(void)({ const Value t152973 = P14_69005; ({ const Value t152974[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t152975[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_69006, undefined, t152975, uint32_t(1)); })}; invoke(t152973, NM(82), SITE(103022), t152974, uint32_t(5)); }); });
{ double j_69009 = 0.0;
for (; (j_69009 < 4.0); (j_69009 = (j_69009 + 1.0))) {
for (Walk t152977(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t152977.next();) { const Value t152978 = listOf(t152977.now()); Value a2_69010 = element(t152978, 0.0); Value b_69011 = element(t152978, 1.0);
(void)({ const Value t152979 = P14_69005; ({ const Value t152980[] = {add(Value(((-1.55) + (j_69009 * 0.8))), a2_69010), add(Value(0.84), b_69011), Value(0.1), ({ const Value t152981[] = {({ Value t152983 = G.FRUIT3_2294; element(t152983, Jmod(num(({ double t152982 = j_69009; add(Value(t152982), get(q2_69001, NM(110), SITE(103023))); })), 5.0)); })}; call(f3_69006, undefined, t152981, uint32_t(1)); }), Value(less(m3_69004, Value(14.0), 1))}; invoke(t152979, NM(231), SITE(103024), t152980, uint32_t(5)); }); });
}
} }
if (less(({ const Value t152984[] = {Value(2.0)}; call(r_69003, undefined, t152984, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_69012 = 0.0;
for (; (e_69012 < 5.0); (e_69012 = (e_69012 + 1.0))) {
(void)({ const Value t152986 = P14_69005; ({ const Value t152987[] = {Value(((-2.7) + (e_69012 * 0.2))), Value((0.16 + (double(i32(e_69012) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t152988[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_69006, undefined, t152988, uint32_t(1)); }), Value(less(m3_69004, Value(14.0), 1))}; invoke(t152986, NM(231), SITE(103025), t152987, uint32_t(5)); }); });
} }
}
if (less(get(L3_69007, NM(203), SITE(103026)), Value(0.01), 1)) {
(void)({ const Value t152989[] = {K_69000, P14_69005, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM12_2232, Value(1.0), Value(1.8)}; call(G.lampRow_2292, undefined, t152989, uint32_t(6)); });
}
if (less(({ const Value t152990[] = {Value(3.0)}; call(r_69003, undefined, t152990, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t152991[] = {K_69000, add(get(q2_69001, NM(77), SITE(103027)), Value(3.6)), get(q2_69001, NM(108), SITE(103028)), get(q2_69001, NM(110), SITE(103029))}; call(G.scoot_2299, undefined, t152991, uint32_t(4)); });
}
return undefined;
}
// angler 74836
Value w11278(const Call& c) { Globals& G = *now_; (void)c;     Value K_69243 = c[0]; Value q2_69244 = c[1]; Value T4_69245 = c[2]; 
double n3_69246 = (1.0 + double(i32((num(({ const Value t153662 = T4_69245; ({ const Value t153663[] = {Value(1.0)}; invoke(t153662, NM(126), SITE(103502), t153663, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_69247 = ({ const Value t153664[] = {q2_69244, get(K_69243, NM(78), SITE(103503))}; call(G.bank4_2284, undefined, t153664, uint32_t(2)); }); bool wet7_69248 = less(({ const Value t153665 = get(K_69243, NM(78), SITE(103504)); ({ const Value t153666[] = {add(get(q2_69244, NM(77), SITE(103505)), Value(5.0)), add(z_69247, Value(30.0))}; invoke(t153665, NM(53), SITE(103506), t153666, uint32_t(2)); }); }), Value(3.0), 0); const Value t153668 = listOf(({ const Value t153667[] = {K_69243, get(q2_69244, NM(77), SITE(103507)), z_69247}; call(G.foot4_2283, undefined, t153667, uint32_t(3)); })); Value x_69249 = element(t153668, 0.0); Value y_69250 = element(t153668, 1.0); Value m3_69251 = element(t153668, 2.0); Value P14_69252 = ({ const Value t153669[] = {K_69243, x_69249, y_69250, m3_69251, get(T4_69245, NM(239), SITE(103508))}; call(G.pen5_2241, undefined, t153669, uint32_t(5)); });
if (!wet7_69248) {
return undefined;
}
{ double j_69253 = 0.0;
for (; (j_69253 < n3_69246); (j_69253 = (j_69253 + 1.0))) {
{
(void)({ const Value t153671[] = {K_69243, ({ Value t153672 = get(q2_69244, NM(77), SITE(103509)); add(t153672, Value((j_69253 * 5.0))); }), z_69247, ({ Value t153673 = get(q2_69244, NM(110), SITE(103510)); add(t153673, Value(j_69253)); }), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.farmer_2285, undefined, t153671, uint32_t(5)); });
double w_69254 = (0.08 * std::sin(({ double t153674 = (num(get(K_69243, NM(123), SITE(103511))) * 0.9); (t153674 + j_69253); })));
(void)({ const Value t153675 = P14_69252; ({ const Value t153676[] = {listed({listed({Value(((j_69253 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_69253 * 5.0) + 2.0)), Value(2.1), Value(((j_69253 * 5.0) + 3.8)), Value((2.4 + w_69254))})}), null, get(T4_69245, NM(239), SITE(103512))}; invoke(t153675, NM(481), SITE(103513), t153676, uint32_t(3)); }); });
(void)({ const Value t153677 = P14_69252; ({ const Value t153678[] = {listed({listed({listed({Value(((j_69253 * 5.0) + 3.8)), Value((2.4 + w_69254))}), listed({Value(((j_69253 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t153679 = K_69243; ({ const Value t153680[] = {get(K_69243, NM(48), SITE(103514)), Value(0.4)}; invoke(t153679, NM(233), SITE(103515), t153680, uint32_t(2)); }); }), Value(0.6)}; invoke(t153677, NM(246), SITE(103516), t153678, uint32_t(3)); }); });
}
} }
(void)({ const Value t153681 = P14_69252; ({ const Value t153682[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t153683 = T4_69245; ({ const Value t153684[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t153683, NM(161), SITE(103517), t153684, uint32_t(1)); }); })}; invoke(t153681, NM(245), SITE(103518), t153682, uint32_t(2)); }); });
return undefined;
}
// function 75035
Value w11294(const Call& c) { (void)c;   const double hop2_69395 = num(c.fn->held_()[0]);  Value e_69400 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_69400) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_69400) * 0.55))), Value((1.55 + ((hop2_69395 * 0.2) * num(e_69400))))})});
}
// coneAt 75471
Value w11323(const Call& c) { (void)c;     Value d_69504 = c[0]; Value h4_69505 = c[1]; Value n3_69506 = c[2]; 
return Value(({ double t154361 = (num(h4_69505) * (less(d_69504, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_69504)))) : ({ double t154360 = std::exp(((-(num(d_69504) - 300.0)) / 1750.0)); (t154360 * (1.0 - (0.05 * num(n3_69506)))); }))); (t154361 - (num(h4_69505) * 0.05)); }));
}
// function 78354
Value w11513(const Call& c) { (void)c;   const Value K_70967 = c.fn->held_()[0]; const Value i_70968 = c.fn->held_()[1]; const Value P14_70970 = c.fn->held_()[2];   
(void)({ const Value t158702 = K_70967; ({ const Value t158703[] = {TX(977), ({ Value t158704 = get(i_70968, NM(77), SITE(106532)); add(t158704, Value((num(get(P14_70970, NM(114), SITE(106533))) * 13.0))); }), Value((num(get(i_70968, NM(108), SITE(106534))) - 0.5)), made(SHAPE(1794), {Value(1.0), get(K_70967, NM(123), SITE(106535)), TX(8093), Value(0.86)})}; invoke(t158702, NM(946), SITE(106536), t158703, uint32_t(4)); }); });
(void)({ const Value t158705 = K_70967; ({ const Value t158706[] = {TX(977), ({ Value t158707 = get(i_70968, NM(77), SITE(106537)); add(t158707, Value((num(get(P14_70970, NM(114), SITE(106538))) * 16.6))); }), Value((num(get(i_70968, NM(108), SITE(106539))) - 0.5)), made(SHAPE(1795), {Value((-1.0)), add(get(K_70967, NM(123), SITE(106540)), Value(2.0)), TX(6621), Value(0.86), Value(0.7)})}; invoke(t158705, NM(946), SITE(106541), t158706, uint32_t(4)); }); });
(void)({ double t158709 = ({ Value t158708 = get(i_70968, NM(77), SITE(106542)); (num(t158708) - (num(get(P14_70970, NM(114), SITE(106543))) * 4.0)); }); double t158710 = (num(get(i_70968, NM(108), SITE(106544))) - 1.0); Value t158711 = get(i_70968, NM(106), SITE(106545)); f2884(K_70967, Value(t158709), Value(t158710), t158711, get(P14_70970, NM(114), SITE(106546)), undefined); });
(void)({ double t158713 = ({ Value t158712 = get(i_70968, NM(77), SITE(106547)); (num(t158712) - (num(get(P14_70970, NM(114), SITE(106548))) * 5.4)); }); double t158714 = (num(get(i_70968, NM(108), SITE(106549))) - 1.0); Value t158715 = add(get(i_70968, NM(106), SITE(106550)), Value(1.0)); f2884(K_70967, Value(t158713), Value(t158714), t158715, Value((-num(get(P14_70970, NM(114), SITE(106551))))), undefined); });
return undefined;
}
// strollers 82833
Value w11853(const Call& c) { Globals& G = *now_; (void)c;     Value K_72585 = c[0]; Value q2_72586 = c[1]; Value T4_72587 = c[2]; 
const Value t162854 = T4_72587; needObject(t162854); Value r_72588 = get(t162854, NM(126), SITE(108929)); const Value t162858 = listOf(({ const Value t162855[] = {({ Value t162857 = get(K_72585, NM(123), SITE(108930)); add(t162857, Value((num(({ const Value t162856[] = {Value(2.0)}; call(r_72588, undefined, t162856, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2512, undefined, t162855, uint32_t(3)); })); Value at14_72589 = element(t162858, 0.0); Value dir_72590 = element(t162858, 1.0); double u_72591 = (num(at14_72589) * num(dir_72590)); double k_72592 = double(i32(num(get(q2_72586, NM(110), SITE(108931)))) & i32(63.0)); bool onsand_72593 = less(get(q2_72586, NM(108), SITE(108932)), Value(60.0), 1);
if (onsand_72593) {
{
(void)({ const Value t162859[] = {K_72585, ({ Value t162860 = get(q2_72586, NM(77), SITE(108933)); add(t162860, Value((num(dir_72590) * u_72591))); }), get(q2_72586, NM(108), SITE(108934)), Value(k_72592), made(SHAPE(1241), {dir_72590, Value((((num(get(K_72585, NM(123), SITE(108935))) * 1.15) + k_72592) * 4.6))})}; call(G.swim_2486, undefined, t162859, uint32_t(5)); });
(void)({ const Value t162861[] = {K_72585, ({ Value t162862 = add(get(q2_72586, NM(77), SITE(108936)), Value(0.8)); add(t162862, Value((num(dir_72590) * u_72591))); }), Value((num(get(q2_72586, NM(108), SITE(108937))) - 0.2)), Value((k_72592 + 5.0)), made(SHAPE(1811), {dir_72590, Value(0.97), Value(((((num(get(K_72585, NM(123), SITE(108938))) * 1.15) + k_72592) + 5.0) * 4.6))})}; call(G.swim_2486, undefined, t162861, uint32_t(5)); });
}
} else {
{
(void)({ const Value t162863[] = {K_72585, get(q2_72586, NM(77), SITE(108939)), get(q2_72586, NM(108), SITE(108940)), Value(k_72592), dir_72590, Value(u_72591)}; call(G.walk_2485, undefined, t162863, uint32_t(6)); });
(void)({ const Value t162864[] = {K_72585, add(get(q2_72586, NM(77), SITE(108941)), Value(0.8)), Value((num(get(q2_72586, NM(108), SITE(108942))) - 0.2)), Value((k_72592 + 5.0)), dir_72590, Value(u_72591), made(SHAPE(1812), {Value(2.0), TX(8117)})}; call(G.walk_2485, undefined, t162864, uint32_t(7)); });
}
}
if (less(({ const Value t162865[] = {Value(3.0)}; call(r_72588, undefined, t162865, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t162866 = K_72585; ({ const Value t162867[] = {TX(513), ({ Value t162868 = get(q2_72586, NM(77), SITE(108943)); add(t162868, Value((num(dir_72590) * (u_72591 + 1.8)))); }), Value((num(get(q2_72586, NM(108), SITE(108944))) - 0.3)), made(SHAPE(1608), {dir_72590, Value((num(get(K_72585, NM(123), SITE(108945))) * 8.0)), element(listed({TX(1977), TX(8281), TX(7749)}), Jmod(k_72592, 3.0))})}; invoke(t162866, NM(946), SITE(108946), t162867, uint32_t(4)); }); });
}
return undefined;
}
// gator 83125
Value w11884(const Call& c) { (void)c;     Value K_72813 = c[0]; Value q2_72814 = c[1]; Value T4_72815 = c[2]; 
double n3_72816 = (1.0 + double(i32((num(({ const Value t163498 = T4_72815; ({ const Value t163499[] = {Value(1.0)}; invoke(t163498, NM(126), SITE(109383), t163499, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_72817 = 0.0;
for (; (j_72817 < n3_72816); (j_72817 = (j_72817 + 1.0))) {
(void)({ const Value t163501 = K_72813; ({ const Value t163502[] = {TX(996), ({ Value t163503 = get(q2_72814, NM(77), SITE(109384)); add(t163503, Value((j_72817 * 3.6))); }), ({ Value t163504 = get(q2_72814, NM(108), SITE(109385)); add(t163504, Value((0.5 * j_72817))); }), made(SHAPE(1818), {Value((less(({ const Value t163505 = T4_72815; ({ const Value t163506[] = {Value((3.0 + j_72817))}; invoke(t163505, NM(126), SITE(109386), t163506, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t163507 = listed({TX(8309), TX(8310), TX(8311)}); element(t163507, Jmod(j_72817, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t163508 = T4_72815; ({ const Value t163509[] = {Value((6.0 + j_72817))}; invoke(t163508, NM(126), SITE(109387), t163509, uint32_t(1)); }); })))))})}; invoke(t163501, NM(946), SITE(109388), t163502, uint32_t(4)); }); });
} }
return undefined;
}
// caneman 83151
Value w11890(const Call& c) { Globals& G = *now_; (void)c;     Value K_72850 = c[0]; Value q2_72851 = c[1]; Value T4_72852 = c[2]; 
(void)({ const Value t163583 = K_72850; ({ const Value t163584[] = {get(q2_72851, NM(77), SITE(109447)), get(q2_72851, NM(108), SITE(109448)), ({ Obj* t163585 = object(5); copyInto(t163585, ({ const Value t163586 = K_72850; ({ const Value t163587[] = {get(q2_72851, NM(110), SITE(109449))}; invoke(t163586, NM(353), SITE(109450), t163587, uint32_t(1)); }); })); t163585->put(NM(113), TX(866)); t163585->put(NM(538), TX(51)); t163585->put(NM(143), Value(2.0)); t163585->put(NM(144), TX(8008)); Value{t163585}; })}; invoke(t163583, NM(125), SITE(109451), t163584, uint32_t(3)); }); });
Value P14_72853 = ({ const Value t163588[] = {K_72850, T4_72852}; call(G.small6_2480, undefined, t163588, uint32_t(2)); });
(void)({ const Value t163589 = P14_72853; ({ const Value t163590[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T4_72852, NM(239), SITE(109452)), Value(0.9)}; invoke(t163589, NM(246), SITE(109453), t163590, uint32_t(3)); }); });
(void)({ const Value t163591 = P14_72853; ({ const Value t163592[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t163593 = T4_72852; ({ const Value t163594[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t163593, NM(161), SITE(109454), t163594, uint32_t(1)); }); })}; invoke(t163591, NM(82), SITE(109455), t163592, uint32_t(5)); }); });
return undefined;
}
// cattle 83226
Value w11901(const Call& c) { (void)c;     Value K_72918 = c[0]; Value q2_72919 = c[1]; Value T4_72920 = c[2]; 
double n3_72921 = (3.0 + double(i32((num(({ const Value t163765 = T4_72920; ({ const Value t163766[] = {Value(1.0)}; invoke(t163765, NM(126), SITE(109576), t163766, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_72922 = 0.0;
for (; (j_72922 < n3_72921); (j_72922 = (j_72922 + 1.0))) {
{
Value X_72923 = ({ Value t163771 = ({ Value t163768 = get(q2_72919, NM(77), SITE(109577)); add(t163768, Value(((j_72922 - (n3_72921 / 2.0)) * 6.0))); }); add(t163771, Value((3.0 * num(({ const Value t163769 = T4_72920; ({ const Value t163770[] = {Value((30.0 + j_72922))}; invoke(t163769, NM(126), SITE(109578), t163770, uint32_t(1)); }); }))))); }); Value z_72924 = ({ Value t163774 = get(q2_72919, NM(108), SITE(109579)); add(t163774, Value((8.0 * num(({ const Value t163772 = T4_72920; ({ const Value t163773[] = {Value((20.0 + j_72922))}; invoke(t163772, NM(126), SITE(109580), t163773, uint32_t(1)); }); }))))); });
(void)({ const Value t163775 = K_72918; ({ const Value t163776[] = {TX(451), X_72923, z_72924, made(SHAPE(1822), {Value((less(({ const Value t163777 = T4_72920; ({ const Value t163778[] = {Value((4.0 + j_72922))}; invoke(t163777, NM(126), SITE(109581), t163778, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163779 = (num(get(K_72918, NM(123), SITE(109582))) * 0.16); (t163779 + (j_72922 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t163781 = listed({TX(953), TX(1033), TX(8326), TX(8327)}); element(t163781, double(i32(num(({ Value t163780 = get(q2_72919, NM(110), SITE(109583)); add(t163780, Value(j_72922)); }))) & i32(3.0))); }), ({ Value t163782 = get(K_72918, NM(123), SITE(109584)); add(t163782, Value(j_72922)); })})}; invoke(t163775, NM(946), SITE(109585), t163776, uint32_t(4)); }); });
if (less(({ const Value t163783 = T4_72920; ({ const Value t163784[] = {Value((40.0 + j_72922))}; invoke(t163783, NM(126), SITE(109586), t163784, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163785 = K_72918; ({ const Value t163786[] = {TX(8058), add(X_72923, Value(1.6)), Value((num(z_72924) - 0.5)), made(SHAPE(1625), {Value(1.0), TX(8324)})}; invoke(t163785, NM(946), SITE(109587), t163786, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// ends2 83761
Value w11941(const Call& c) { Globals& G = *now_; (void)c;     Value land_73120 = c[0]; Value X_73121 = c[1]; Value end_73122 = c[2]; Value more7_73123 = c[3]; 
for (Walk t164339(get(land_73120, NM(178), SITE(109974))); t164339.next();) { Value i_73124 = t164339.now();
{
double d_73125 = std::fabs((num(X_73121) - num(get(i_73124, NM(77), SITE(109975)))));
if ((less(get(i_73124, NM(108), SITE(109976)), Value(95.0), 0) && (d_73125 < 110.0))) {
(void)(end_73122 = ({ const Value t164340[] = {end_73122, (truthy(({ Value t164344 = G.DOCKS_2555; element(t164344, get(i_73124, NM(85), SITE(109979))); })) ? Value(({ Value t164342 = end_73122; Jmin(num(t164342), num(({ Value t164341 = G.DOCKS_2555; element(t164341, get(i_73124, NM(85), SITE(109977))); }))); })) : (truthy(more7_73123) ? Value(({ Value t164343 = end_73122; Jmax(num(t164343), num(add(get(i_73124, NM(108), SITE(109978)), more7_73123))); })) : end_73122)), Value((1.0 - num(({ const Value t164345[] = {Value(d_73125), Value(46.0), Value(110.0)}; call(G.ease_225, undefined, t164345, uint32_t(3)); }))))}; call(G.mix3_223, undefined, t164340, uint32_t(3)); }));
}
}
}
return end_73122;
}
// harbour 83809
Value w11948(const Call& c) { Globals& G = *now_; (void)c;     Value X_73164 = c[0]; Value z_73165 = c[1]; Value base10_73166 = c[2]; Value k_73167 = c[3]; Value sd_73168 = c[4]; Value w_73169 = c[5]; Value land_73170 = c[6]; 
(void)({ const Value t164414 = land_73170; ({ const Value t164415[] = {X_73164, Value(1000000000.0), Value(0.0)}; invoke(t164414, NM(342), SITE(109997), t164415, uint32_t(3)); }); });
Value shore5_73171 = ({ const Value t164416[] = {land_73170, X_73164, Value((num(({ const Value t164417[] = {sd_73168, X_73164}; call(G.SHORE_2246, undefined, t164417, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2556, undefined, t164416, uint32_t(4)); }); Value n3_73172 = ({ const Value t164418[] = {sd_73168, k_73167, X_73164, z_73165}; call(G.roll3_2554, undefined, t164418, uint32_t(4)); });
if (less(z_73165, shore5_73171, 0)) {
return ({ Value t164423 = ({ const Value t164419[] = {Value((num(base10_73166) - 0.6)), ({ const Value t164420[] = {Value(Jmax(2.2, (num(base10_73166) - 3.0))), Value(1.0), ({ const Value t164421[] = {z_73165, Value(58.0), shore5_73171}; call(G.ease_225, undefined, t164421, uint32_t(3)); })}; call(G.mix3_223, undefined, t164420, uint32_t(3)); }), ({ const Value t164422[] = {z_73165, Value(40.0), Value(57.0)}; call(G.ease_225, undefined, t164422, uint32_t(3)); })}; call(G.mix3_223, undefined, t164419, uint32_t(3)); }); add(t164423, Value((0.2 * num(n3_73172)))); });
}
return Value(((less(z_73165, Value(2600.0), 1) && less(({ const Value t164424[] = {sd_73168, add(k_73167, Value(200.0)), Value((num(X_73164) / ((num(z_73165) * 0.3) + 700.0)))}; call(G.noise_227, undefined, t164424, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_73165))) : (-8.0)));
}
// share4 83838
Value w11955(const Call& c) { (void)c;     Value K_73200 = c[0]; Value X_73201 = c[1]; Value k_73202 = c[2]; 
return ({ const Value t164459 = get(K_73200, NM(119), SITE(110008)); ({ const Value t164460[] = {X_73201, Value(function(w11956, "", 1, {k_73202}, 2))}; invoke(t164459, NM(302), SITE(110009), t164460, uint32_t(2)); }); });
}
// buildsite 84522
Value w11971(const Call& c) { Globals& G = *now_; (void)c;     Value K_73329 = c[0]; Value i_73330 = c[1]; Value T4_73331 = c[2]; 
Value P14_73332 = ({ const Value t164840[] = {K_73329, i_73330, T4_73331}; call(G.PT3_2544, undefined, t164840, uint32_t(3)); }); const Value t164841 = T4_73331; needObject(t164841); Value mat5_73333 = get(t164841, NM(240), SITE(110226)); Value r_73334 = get(t164841, NM(126), SITE(110227)); Value con_73335 = ({ const Value t164842[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_73333, undefined, t164842, uint32_t(1)); }); double done2_73336 = (11.0 + double(i32((num(({ const Value t164843[] = {Value(1.0)}; call(r_73334, undefined, t164843, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_73337 = 24.0;
(void)({ const Value t164844 = P14_73332; ({ const Value t164845[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_73337 * 3.4)), ({ const Value t164846[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_73333, undefined, t164846, uint32_t(1)); })}; invoke(t164844, NM(82), SITE(110228), t164845, uint32_t(5)); }); });
(void)({ const Value t164847[] = {K_73329, P14_73332, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_73337 * 3.4) - 7.0)), Value(7.0), Value((n3_73337 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_73330, NM(106), SITE(110229)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2552, undefined, t164847, uint32_t(12)); });
(void)({ const Value t164848 = P14_73332; ({ const Value t164849[] = {({ const Value t164850 = global(NM(154), SITE(110230)); ({ const Value t164851[] = {made(SHAPE(11), {Value((n3_73337 - 2.0))}), Value(function(w11972, "", 2, {}, 2))}; invoke(t164850, NM(100), SITE(110231), t164851, uint32_t(2)); }); }), ({ const Value t164852[] = {G.CREAM3_2542}; call(mat5_73333, undefined, t164852, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P14_73332, NM(235), SITE(110232))))))}; invoke(t164848, NM(246), SITE(110233), t164849, uint32_t(3)); }); });
{ double e_73345 = 0.0;
for (; (e_73345 < done2_73336); (e_73345 = (e_73345 + 1.0))) {
{
double y_73346 = (e_73345 * 3.4);
(void)({ const Value t164854 = P14_73332; ({ const Value t164855[] = {Value(6.0), Value((y_73346 + 3.0)), Value(24.0), Value(0.45), con_73335}; invoke(t164854, NM(82), SITE(110234), t164855, uint32_t(5)); }); });
(void)({ const Value t164856 = P14_73332; ({ const Value t164857[] = {({ const Value t164858 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t164859[] = {Value(function(w11973, "", 1, {Value(y_73346)}, 2))}; invoke(t164858, NM(16), SITE(110235), t164859, uint32_t(1)); }); }), con_73335, Value(Jmax(1.2, (0.7 * num(get(P14_73332, NM(235), SITE(110236))))))}; invoke(t164856, NM(246), SITE(110237), t164857, uint32_t(3)); }); });
if ((e_73345 < (done2_73336 - 5.0))) {
(void)({ const Value t164860 = P14_73332; ({ const Value t164861[] = {Value(6.4), Value((y_73346 + 0.1)), Value(23.2), Value(2.9), ({ const Value t164862 = K_73329; ({ const Value t164863[] = {({ const Value t164864 = K_73329; ({ const Value t164865[] = {({ const Value t164866 = get(K_73329, NM(171), SITE(110238)); ({ const Value t164867[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t164866, NM(267), SITE(110239), t164867, uint32_t(1)); }); }), get(get(K_73329, NM(171), SITE(110240)), NM(274), SITE(110241)), Value(0.2)}; invoke(t164864, NM(234), SITE(110242), t164865, uint32_t(3)); }); })}; invoke(t164862, NM(233), SITE(110243), t164863, uint32_t(1)); }); }), Value(false)}; invoke(t164860, NM(82), SITE(110244), t164861, uint32_t(6)); }); });
} else {
if ((e_73345 < (done2_73336 - 2.0))) {
(void)({ const Value t164868 = P14_73332; ({ const Value t164869[] = {Value(6.2), Value((y_73346 + 0.1)), Value(11.0), Value(2.8), ({ const Value t164870[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_73333, undefined, t164870, uint32_t(1)); }), Value(false)}; invoke(t164868, NM(82), SITE(110245), t164869, uint32_t(6)); }); });
}
}
}
} }
double X_73338 = 34.0; double H6_73339 = ((done2_73336 * 3.4) + 24.0); Value crane3_73340 = ({ const Value t164871[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_73333, undefined, t164871, uint32_t(1)); });
(void)({ const Value t164872 = P14_73332; ({ const Value t164873[] = {({ Arr* t164874 = array(3); t164874->push(listed({listed({Value((X_73338 - 0.9)), Value(0.0)}), listed({Value((X_73338 - 0.9)), Value(H6_73339)})})); t164874->push(listed({listed({Value((X_73338 + 0.9)), Value(0.0)}), listed({Value((X_73338 + 0.9)), Value(H6_73339)})})); spread(t164874, ({ const Value t164875 = global(NM(154), SITE(110246)); ({ const Value t164876[] = {made(SHAPE(11), {Value(double(i32((H6_73339 / 3.0)) | i32(0.0)))}), Value(function(w11974, "", 2, {Value(X_73338)}, 2))}; invoke(t164875, NM(100), SITE(110247), t164876, uint32_t(2)); }); })); Value{t164874}; }), crane3_73340, Value(1.0)}; invoke(t164872, NM(246), SITE(110248), t164873, uint32_t(3)); }); });
double g_73341 = (1.0 + (0.16 * std::sin(num(({ double t164877 = (num(get(K_73329, NM(123), SITE(110249))) * 0.05); add(Value(t164877), get(i_73330, NM(106), SITE(110250))); }))))); double a2_73342 = (X_73338 - (44.0 * g_73341));
(void)({ const Value t164878 = P14_73332; ({ const Value t164879[] = {listed({listed({listed({Value(a2_73342), Value(H6_73339)}), listed({Value((X_73338 + 13.0)), Value(H6_73339)})}), listed({listed({Value(a2_73342), Value(H6_73339)}), listed({Value(X_73338), Value((H6_73339 + 7.0))})}), listed({listed({Value((X_73338 + 13.0)), Value(H6_73339)}), listed({Value(X_73338), Value((H6_73339 + 7.0))})}), listed({listed({Value(X_73338), Value(H6_73339)}), listed({Value(X_73338), Value((H6_73339 + 7.0))})}), listed({listed({Value(a2_73342), Value((H6_73339 + 1.4))}), listed({Value(X_73338), Value((H6_73339 + 1.4))})})}), crane3_73340, Value(1.4)}; invoke(t164878, NM(246), SITE(110251), t164879, uint32_t(3)); }); });
(void)({ const Value t164880 = P14_73332; ({ const Value t164881[] = {Value((X_73338 + 9.0)), Value((H6_73339 - 3.0)), Value(4.0), Value(3.0), con_73335}; invoke(t164880, NM(82), SITE(110252), t164881, uint32_t(5)); }); });
(void)({ const Value t164882 = P14_73332; ({ const Value t164883[] = {listed({listed({listed({Value((a2_73342 + 14.0)), Value(H6_73339)}), listed({Value((a2_73342 + 14.0)), Value(((H6_73339 - 16.0) - (6.0 * std::sin((num(get(K_73329, NM(123), SITE(110253))) * 0.1)))))})})}), ({ const Value t164884[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_73333, undefined, t164884, uint32_t(1)); }), Value(0.8)}; invoke(t164882, NM(246), SITE(110254), t164883, uint32_t(3)); }); });
(void)({ const Value t164885 = P14_73332; ({ const Value t164886[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t164887[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73333, undefined, t164887, uint32_t(1)); })}; invoke(t164885, NM(82), SITE(110255), t164886, uint32_t(5)); }); });
(void)({ const Value t164888 = P14_73332; ({ const Value t164889[] = {TX(8342), Value(4.0), Value(0.8), Value(1.2), ({ const Value t164890 = K_73329; ({ const Value t164891[] = {G.WHITE16_2535, Value(0.95)}; invoke(t164890, NM(233), SITE(110256), t164891, uint32_t(2)); }); })}; invoke(t164888, NM(37), SITE(110257), t164889, uint32_t(5)); }); });
(void)({ const Value t164892[] = {K_73329, P14_73332, listed({listed({Value(X_73338), Value((H6_73339 + 7.0))}), listed({Value(a2_73342), Value(H6_73339)}), listed({Value((X_73338 + 13.0)), Value(H6_73339)})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t164892, uint32_t(4)); });
(void)({ const Value t164893[] = {K_73329, P14_73332, ({ const Value t164894 = global(NM(154), SITE(110258)); ({ const Value t164895[] = {made(SHAPE(11), {Value(done2_73336)}), Value(function(w11975, "", 2, {}, 2))}; invoke(t164894, NM(100), SITE(110259), t164895, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_2292, undefined, t164893, uint32_t(4)); });
return undefined;
}
// function 84574
Value w11979(const Call& c) { (void)c;     Value x_73370 = c[0]; 
return listed({x_73370, Value(3.6)});
}
// feedstore 84920
Value w12005(const Call& c) { Globals& G = *now_; (void)c;     Value K_73582 = c[0]; Value i_73583 = c[1]; Value T4_73584 = c[2]; 
Value P14_73585 = ({ const Value t165721[] = {K_73582, T4_73584}; call(G.P04_2543, undefined, t165721, uint32_t(2)); }); const Value t165722 = T4_73584; needObject(t165722); Value mat5_73586 = get(t165722, NM(240), SITE(110678)); Value r_73587 = get(t165722, NM(126), SITE(110679)); double k_73588 = Jmod(num(get(i_73583, NM(106), SITE(110680))), 3.0); Value wall4_73589 = ({ const Value t165723[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_73588)}; call(mat5_73586, undefined, t165723, uint32_t(1)); }); Value w_73590 = ({ const Value t165724[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_73586, undefined, t165724, uint32_t(1)); });
(void)({ const Value t165725 = P14_73585; ({ const Value t165726[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall4_73589}; invoke(t165725, NM(82), SITE(110681), t165726, uint32_t(5)); }); });
(void)({ const Value t165727 = P14_73585; ({ const Value t165728[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall4_73589}; invoke(t165727, NM(82), SITE(110682), t165728, uint32_t(5)); }); });
(void)({ const Value t165729 = P14_73585; ({ const Value t165730[] = {TX(8358), Value(0.0), Value(5.8), Value(1.5), w_73590}; invoke(t165729, NM(37), SITE(110683), t165730, uint32_t(5)); }); });
(void)({ const Value t165731 = P14_73585; ({ const Value t165732[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t165733[] = {G.TIN4_2541}; call(mat5_73586, undefined, t165733, uint32_t(1)); })}; invoke(t165731, NM(245), SITE(110684), t165732, uint32_t(2)); }); });
(void)({ const Value t165734 = P14_73585; ({ const Value t165735[] = {({ const Value t165736 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t165737[] = {Value(function(w12006, "", 1, {}, 2))}; invoke(t165736, NM(16), SITE(110685), t165737, uint32_t(1)); }); }), w_73590, Value(1.6)}; invoke(t165734, NM(246), SITE(110686), t165735, uint32_t(3)); }); });
for (Walk t165738(listed({Value((-11.0)), Value(4.4)})); t165738.next();) { Value x_73592 = t165738.now();
(void)({ const Value t165739 = P14_73585; ({ const Value t165740[] = {x_73592, Value(0.9), Value(5.0), Value(1.8), ({ const Value t165741[] = {K_73582, ({ const Value t165742[] = {add(x_73592, Value(20.0))}; call(r_73587, undefined, t165742, uint32_t(1)); })}; call(G.pane3_2240, undefined, t165741, uint32_t(2)); })}; invoke(t165739, NM(82), SITE(110687), t165740, uint32_t(5)); }); });
}
(void)({ const Value t165743 = P14_73585; ({ const Value t165744[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t165745[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_73586, undefined, t165745, uint32_t(1)); })}; invoke(t165743, NM(82), SITE(110688), t165744, uint32_t(5)); }); });
{ double e_73593 = 0.0;
for (; (e_73593 < 6.0); (e_73593 = (e_73593 + 1.0))) {
(void)({ const Value t165747 = P14_73585; ({ const Value t165748[] = {Value((14.6 + (Jmod(e_73593, 3.0) * 1.5))), Value((double(i32((e_73593 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t165749[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_73586, undefined, t165749, uint32_t(1)); })}; invoke(t165747, NM(82), SITE(110689), t165748, uint32_t(5)); }); });
} }
{ double e_73594 = 0.0;
for (; (e_73594 < 4.0); (e_73594 = (e_73594 + 1.0))) {
(void)({ const Value t165751 = P14_73585; ({ const Value t165752[] = {Value(((-6.0) + (e_73594 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_73594) & i32(1.0))))), ({ const Value t165753[] = {(truthy(double(i32(e_73594) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_73586, undefined, t165753, uint32_t(1)); })}; invoke(t165751, NM(82), SITE(110690), t165752, uint32_t(5)); }); });
} }
(void)({ const Value t165754 = K_73582; ({ const Value t165755[] = {TX(977), get(i_73583, NM(77), SITE(110691)), get(i_73583, NM(108), SITE(110692)), made(SHAPE(1824), {({ const Value t165756 = P14_73585; ({ const Value t165757[] = {Value(7.8)}; invoke(t165756, NM(241), SITE(110693), t165757, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(6805), TX(8359), Value(0.8)})}; invoke(t165754, NM(946), SITE(110694), t165755, uint32_t(4)); }); });
(void)({ const Value t165758[] = {K_73582, made(SHAPE(434), {TX(1284), Value((num(get(i_73583, NM(77), SITE(110695))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t165759 = G.COATS4_2484; element(t165759, Jmod(num(get(i_73583, NM(106), SITE(110696))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_73583, NM(108), SITE(110697))) - 2.0)), Value(function(w12007, "", 1, {K_73582, i_73583}, 2))}; call(G.park_2483, undefined, t165758, uint32_t(4)); });
if (truthy(({ const Value t165760[] = {K_73582}; call(G.day13_2548, undefined, t165760, uint32_t(1)); }))) {
(void)({ const Value t165761 = K_73582; ({ const Value t165762[] = {add(get(i_73583, NM(77), SITE(110698)), Value(13.6)), Value((num(get(i_73583, NM(108), SITE(110699))) - 1.6)), ({ Obj* t165763 = object(3); copyInto(t165763, ({ const Value t165764 = K_73582; ({ const Value t165765[] = {get(i_73583, NM(106), SITE(110700))}; invoke(t165764, NM(353), SITE(110701), t165765, uint32_t(1)); }); })); t165763->put(NM(113), TX(625)); t165763->put(NM(114), Value(1.0)); Value{t165763}; })}; invoke(t165761, NM(125), SITE(110702), t165762, uint32_t(3)); }); });
}
(void)({ const Value t165766[] = {K_73582, P14_73585, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165766, uint32_t(6)); });
return undefined;
}
// function 85006
Value w12013(const Call& c) { (void)c;     Value __73661 = c[0]; Value k_73662 = c[1]; 
return listed({Value(((-7.6) + (num(k_73662) * 0.66))), Value((truthy(double(i32(num(k_73662)) & i32(1.0))) ? 2.66 : 2.9))});
}
// function 85547
Value w12075(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74051 = c.fn->held_()[0]; const double dir_74056 = num(c.fn->held_()[1]); const Value u_74054 = c.fn->held_()[2]; const Value K_74050 = c.fn->held_()[3]; const Value T4_74052 = c.fn->held_()[4]; const Value f3_74053 = c.fn->held_()[5];   
{ double e_74057 = 0.0;
for (; (e_74057 < 2.0); (e_74057 = (e_74057 + 1.0))) {
{
Value X_74058 = ({ Value t167266 = get(q2_74051, NM(77), SITE(111500)); add(t167266, Value((dir_74056 * (num(u_74054) - (e_74057 * 7.0))))); }); Value P14_74059 = ({ const Value t167267[] = {K_74050, T4_74052, X_74058, Value(({ Value t167268 = add(get(q2_74051, NM(108), SITE(111501)), Value(2.0)); (num(t167268) - (e_74057 * 2.0)); })), Value(dir_74056)}; call(G.afloat3_2588, undefined, t167267, uint32_t(5)); }); double s2_74060 = std::sin(({ double t167269 = (num(get(K_74050, NM(123), SITE(111502))) * 2.0); (t167269 + e_74057); }));
(void)({ const Value t167270 = P14_74059; ({ const Value t167271[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t167272[] = {(truthy(e_74057) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_74053, undefined, t167272, uint32_t(1)); })}; invoke(t167270, NM(481), SITE(111503), t167271, uint32_t(2)); }); });
for (Walk t167273(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t167273.next();) { const Value t167274 = listOf(t167273.now()); Value x_74061 = element(t167274, 0.0); Value k_74062 = element(t167274, 1.0);
{
(void)({ const Value t167275[] = {K_74050, P14_74059, x_74061, Value(0.2), ({ const Value t167276[] = {({ Value t167278 = G.SHADE_2475; element(t167278, Jmod(double(i32(num(add(({ Value t167277 = get(q2_74051, NM(110), SITE(111504)); add(t167277, Value((e_74057 * 2.0))); }), k_74062))) & i32(1023.0)), 6.0)); })}; call(f3_74053, undefined, t167276, uint32_t(1)); }), ({ const Value t167279[] = {(truthy(k_74062) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_74053, undefined, t167279, uint32_t(1)); })}; call(G.body_2553, undefined, t167275, uint32_t(6)); });
(void)({ const Value t167280 = P14_74059; ({ const Value t167281[] = {listed({listed({listed({add(add(x_74061, Value(0.5)), Value((0.2 * s2_74060))), Value(1.3)}), listed({Value((num(add(x_74061, Value(0.2))) - (0.2 * s2_74060))), Value((-0.1))})})}), ({ const Value t167282[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_74053, undefined, t167282, uint32_t(1)); }), Value(1.3)}; invoke(t167280, NM(246), SITE(111505), t167281, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// fresh2 87203
Value w12218(const Call& c) { (void)c;     Value q2_74563 = c[0]; 
return made(SHAPE(1831), {q2_74563, ({ const Value t168387 = get(q2_74563, NM(1585), SITE(112191)); ({ const Value t168388[] = {Value(function(w12219, "", 0, {}, 2))}; invoke(t168387, NM(16), SITE(112192), t168388, uint32_t(1)); }); }), ({ const Value t168389 = get(q2_74563, NM(1585), SITE(112193)); ({ const Value t168390[] = {Value(function(w12220, "", 0, {}, 2))}; invoke(t168389, NM(16), SITE(112194), t168390, uint32_t(1)); }); }), ({ const Value t168391 = global(NM(154), SITE(112195)); ({ const Value t168392[] = {made(SHAPE(11), {get(q2_74563, NM(1586), SITE(112196))}), Value(function(w12221, "", 2, {q2_74563}, 2))}; invoke(t168391, NM(100), SITE(112197), t168392, uint32_t(2)); }); }), ({ const Value t168393[] = {get(q2_74563, NM(1586), SITE(112198))}; construct(global(NM(510), SITE(112199)), t168393, uint32_t(1)); }), ({ const Value t168394[] = {get(q2_74563, NM(1586), SITE(112200))}; construct(global(NM(1027), SITE(112201)), t168394, uint32_t(1)); }), ({ const Value t168395 = get(q2_74563, NM(1585), SITE(112202)); ({ const Value t168396[] = {Value(function(w12222, "", 0, {}, 2))}; invoke(t168395, NM(16), SITE(112203), t168396, uint32_t(1)); }); }), construct(global(NM(396), SITE(112204)), nullptr, uint32_t(0)), ({ const Value t168397[] = {lengthOf(get(q2_74563, NM(1585), SITE(112205)), SITE(112206))}; construct(global(NM(1137), SITE(112207)), t168397, uint32_t(1)); }), ({ const Value t168398[] = {lengthOf(get(q2_74563, NM(1585), SITE(112208)), SITE(112209))}; construct(global(NM(1137), SITE(112210)), t168398, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t168399[] = {get(q2_74563, NM(1586), SITE(112211))}; construct(global(NM(510), SITE(112212)), t168399, uint32_t(1)); }), Value(0.0)});
}
// lockState 87205
Value w12224(const Call& c) { Globals& G = *now_; (void)c;     Value w_74568 = c[0]; Value q2_74569 = c[1]; 
return ({ const Value t168411 = ({ const Value t168409[] = {w_74568, q2_74569}; call(G.stateOf_2655, undefined, t168409, uint32_t(2)); }); truthy(t168411) ? t168411 : ({ const Value t168410[] = {q2_74569}; call(G.fresh2_2654, undefined, t168410, uint32_t(1)); }); });
}
// css3 87556
Value w12250(const Call& c) { (void)c;     Value q2_74683 = c[0]; Value t168582 = c[1]; if (t168582.undef()) t168582 = Value(1.0); Value a2_74684 = t168582; 
return glue({TX(85), Value(double(i32(num(element(q2_74683, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74683, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74683, 2.0))) | i32(0.0))), TX(1), (less(a2_74684, Value(0.004), 0) ? Value(0.0) : ({ const Value t168583 = Value(num(a2_74684)); ({ const Value t168584[] = {Value(3.0)}; invoke(t168583, NM(174), SITE(112348), t168584, uint32_t(1)); }); })), TX(21)});
}
// on 87579
Value w12254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_74693 = c[0]; Value t168594 = c[1]; if (t168594.undef()) t168594 = Value(1.0); Value a2_74694 = t168594; Value t168595 = c[2]; if (t168595.undef()) t168595 = Value(0.3); Value idle5_74695 = t168595; 
return ({ const Value t168596[] = {(truthy(get(self, NM(115), SITE(112355))) ? v_74693 : ({ const Value t168597[] = {G.GLASS4_2692, v_74693, idle5_74695}; call(G.mixc3_2682, undefined, t168597, uint32_t(3)); })), a2_74694}; call(G.css3_2681, undefined, t168596, uint32_t(2)); });
}
// charOf 88049
Value w12302(const Call& c) { Globals& G = *now_; (void)c;     Value w_75000 = c[0]; Value t_75001 = c[1]; 
return ({ const Value t169168 = t_75001; Value t169167 = get(t169168, NM(3042), SITE(112611)); if (!truthy(t169167)) { t169167 = element(({ Value t169176 = ({ const Value t169171 = ({ const Value t169169 = G.CHARS_2705; ({ const Value t169170[] = {Value(function(w12303, "", 2, {w_75000}, 2))}; invoke(t169169, NM(16), SITE(112613), t169170, uint32_t(1)); }); }); ({ const Value t169172[] = {Value(function(w12304, "", 2, {}, 2))}; invoke(t169171, NM(67), SITE(112614), t169172, uint32_t(1)); }); }); element(t169176, Jmod(num(get(({ const Value t169173 = w_75000; ({ const Value t169174[] = {Value((num(({ Value t169175 = get(t_75001, NM(77), SITE(112615)); add(t169175, get(t_75001, NM(75), SITE(112616))); })) / 2.0))}; invoke(t169173, NM(87), SITE(112617), t169174, uint32_t(1)); }); }), NM(49), SITE(112618))), 6.0)); }), 1.0); set(t169168, NM(3042), t169167, SITE(112612)); } t169167; });
}
// s 90536
Value w12460(const Call& c) { (void)c;     Value X_75598 = c[0]; 
return X_75598;
}
// function 90545
Value w12470(const Call& c) { (void)c;      
return undefined;
}
// function 92491
Value w12581(const Call& c) { (void)c;   const Value T4_76221 = c.fn->held_()[0];  Value q2_76225 = c[0]; 
return ({ const Value t172305 = T4_76221; ({ const Value t172306[] = {q2_76225}; invoke(t172305, NM(633), SITE(114410), t172306, uint32_t(1)); }); });
}
// hourOf 93937
Value w12682(const Call& c) { (void)c;     Value K_76762 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_76762, NM(121), SITE(115188)), NM(122), SITE(115189))), 24.0) + 24.0), 24.0));
}
// stagehall 97712
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value K_78136 = c[0]; Value i_78137 = c[1]; Value T4_78138 = c[2]; 
Value P14_78139 = ({ const Value t176584[] = {K_78136, T4_78138}; call(G.at6_3072, undefined, t176584, uint32_t(2)); }); Value q2_78140 = ({ const Value t176585[] = {K_78136}; call(G.near6_2238, undefined, t176585, uint32_t(1)); }); Value wood4_78141 = ({ const Value t176586[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_78140, undefined, t176586, uint32_t(1)); }); Value l_78142 = Value(array());
(void)({ const Value t176587[] = {K_78136, P14_78139, ({ const Value t176588 = global(NM(154), SITE(116681)); ({ const Value t176589[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12913, "", 2, {T4_78138}, 2))}; invoke(t176588, NM(100), SITE(116682), t176589, uint32_t(2)); }); }), get(i_78137, NM(106), SITE(116683))}; call(G.trees_3077, undefined, t176587, uint32_t(4)); });
(void)({ const Value t176590 = P14_78139; ({ const Value t176591[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t176592[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_78140, undefined, t176592, uint32_t(1)); })}; invoke(t176590, NM(82), SITE(116684), t176591, uint32_t(5)); }); });
{ double e_78145 = 0.0;
for (; (e_78145 <= 9.0); (e_78145 = (e_78145 + 1.0))) {
(void)({ const Value t176594 = l_78142; ({ const Value t176595[] = {listed({listed({Value(((-18.0) + (e_78145 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_78145 * 4.0))), Value(13.0)})})}; invoke(t176594, NM(2), SITE(116685), t176595, uint32_t(1)); }); });
} }
for (Walk t176596(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t176596.next();) { Value y_78146 = t176596.now();
(void)({ const Value t176597 = l_78142; ({ const Value t176598[] = {listed({listed({Value((-18.0)), y_78146}), listed({Value(18.0), y_78146})})}; invoke(t176597, NM(2), SITE(116686), t176598, uint32_t(1)); }); });
}
(void)({ const Value t176599 = P14_78139; ({ const Value t176600[] = {l_78142, wood4_78141, Value(Jmax(1.3, (0.6 * num(get(P14_78139, NM(235), SITE(116687))))))}; invoke(t176599, NM(246), SITE(116688), t176600, uint32_t(3)); }); });
(void)({ const Value t176601 = P14_78139; ({ const Value t176602[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_78141}; invoke(t176601, NM(82), SITE(116689), t176602, uint32_t(5)); }); });
(void)({ const Value t176603 = P14_78139; ({ const Value t176604[] = {({ Arr* t176605 = array(2); t176605->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t176605, ({ const Value t176606 = global(NM(154), SITE(116690)); ({ const Value t176607[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w12914, "", 2, {}, 2))}; invoke(t176606, NM(100), SITE(116691), t176607, uint32_t(2)); }); })); Value{t176605}; }), wood4_78141, Value(1.2)}; invoke(t176603, NM(246), SITE(116692), t176604, uint32_t(3)); }); });
(void)({ const Value t176608 = get(K_78136, NM(128), SITE(116693)); invoke(t176608, NM(31), SITE(116694), nullptr, uint32_t(0)); });
(void)({ const Value t176609 = get(K_78136, NM(128), SITE(116695)); ({ const Value t176610[] = {Value(0.0), Value(((-13.4) * num(get(P14_78139, NM(235), SITE(116696)))))}; invoke(t176609, NM(180), SITE(116697), t176610, uint32_t(2)); }); });
(void)f3545(K_78136, P14_78139, 0.0, 27.0, made(SHAPE(1915), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t176611 = get(K_78136, NM(128), SITE(116698)); invoke(t176611, NM(38), SITE(116699), nullptr, uint32_t(0)); });
if (less(({ const Value t176612[] = {K_78136}; call(G.eve3_2965, undefined, t176612, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176613[] = {K_78136, P14_78139, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_2970, undefined, t176613, uint32_t(8)); });
}
if (less(get(get(K_78136, NM(171), SITE(116700)), NM(263), SITE(116701)), Value(0.3), 1)) {
{ double e_78149 = 0.0;
for (; (e_78149 < 8.0); (e_78149 = (e_78149 + 1.0))) {
(void)({ const Value t176615 = P14_78139; ({ const Value t176616[] = {listed({listed({listed({({ double t176619 = ((-16.0) + (e_78149 * 4.4)); add(Value(t176619), ({ const Value t176617 = T4_78138; ({ const Value t176618[] = {Value(e_78149)}; invoke(t176617, NM(126), SITE(116702), t176618, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t176622 = ((-16.0) + (e_78149 * 4.4)); add(Value(t176622), ({ const Value t176620 = T4_78138; ({ const Value t176621[] = {Value(e_78149)}; invoke(t176620, NM(126), SITE(116703), t176621, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t176623[] = {({ Value t176624 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t176624, Jmod(e_78149, 3.0)); })}; call(q2_78140, undefined, t176623, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_78139, NM(235), SITE(116704))))))}; invoke(t176615, NM(246), SITE(116705), t176616, uint32_t(3)); }); });
} }
}
return undefined;
}
// gassho 97808
Value w12922(const Call& c) { Globals& G = *now_; (void)c;     Value K_78204 = c[0]; Value i_78205 = c[1]; Value T4_78206 = c[2]; 
Value P14_78207 = ({ const Value t176784[] = {K_78204, T4_78206}; call(G.at6_3072, undefined, t176784, uint32_t(2)); }); Value s2_78208 = get(i_78205, NM(106), SITE(116787));
for (Walk t176785(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t176785.next();) { const Value t176786 = listOf(t176785.now()); Value a2_78209 = element(t176786, 0.0); Value k_78210 = element(t176786, 1.0); Value e_78211 = element(t176786, 2.0);
(void)f3623(K_78204, P14_78207, a2_78209, k_78210, add(s2_78208, e_78211));
}
(void)({ const Value t176787[] = {K_78204, P14_78207, listed({listed({Value((-24.0)), Value(15.0), TX(2330)}), listed({Value(25.0), Value(17.0), TX(2330)}), listed({Value(9.0), Value(5.0), TX(2356)})}), s2_78208}; call(G.trees_3077, undefined, t176787, uint32_t(4)); });
return undefined;
}
// pilgrims 98576
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value K_78692 = c[0]; Value q2_78693 = c[1]; Value T4_78694 = c[2]; 
(void)({ const Value t178093[] = {K_78692, q2_78693, T4_78694, Value((2.0 + double(i32((num(({ const Value t178094 = T4_78694; ({ const Value t178095[] = {Value(3.0)}; invoke(t178094, NM(126), SITE(117503), t178095, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w12998, "", 4, {K_78692, q2_78693, T4_78694}, 2))}; call(G.walkers3_3115, undefined, t178093, uint32_t(7)); });
return undefined;
}
// ama 98935
Value w13038(const Call& c) { Globals& G = *now_; (void)c;     Value K_78958 = c[0]; Value q2_78959 = c[1]; Value T4_78960 = c[2]; 
Value P14_78961 = ({ const Value t178921[] = {K_78958, T4_78960}; call(G.at7_3111, undefined, t178921, uint32_t(2)); }); Value f3_78962 = ({ const Value t178922[] = {K_78958}; call(G.near6_2238, undefined, t178922, uint32_t(1)); });
(void)({ const Value t178923 = T4_78960; ({ const Value t178924[] = {get(T4_78960, NM(7), SITE(118018)), get(T4_78960, NM(8), SITE(118019)), Value(2.0)}; invoke(t178923, NM(315), SITE(118020), t178924, uint32_t(3)); }); });
(void)({ const Value t178925[] = {K_78958, P14_78961, Value(0.0), get(q2_78959, NM(110), SITE(118021))}; call(G.fire3_3097, undefined, t178925, uint32_t(4)); });
for (Walk t178926(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t178926.next();) { const Value t178927 = listOf(t178926.now()); Value a2_78963 = element(t178927, 0.0); Value d_78964 = element(t178927, 1.0);
(void)({ const Value t178928 = K_78958; ({ const Value t178929[] = {add(get(q2_78959, NM(77), SITE(118022)), a2_78963), get(q2_78959, NM(108), SITE(118023)), ({ Obj* t178930 = object(7); copyInto(t178930, ({ const Value t178931 = K_78958; ({ const Value t178932[] = {Value(double(i32(num(({ Value t178933 = get(q2_78959, NM(110), SITE(118024)); add(t178933, Value((num(a2_78963) * 10.0))); }))) | i32(0.0)))}; invoke(t178931, NM(353), SITE(118025), t178932, uint32_t(1)); }); })); t178930->put(NM(130), TX(7879)); t178930->put(NM(131), TX(7879)); t178930->put(NM(132), TX(7879)); t178930->put(NM(113), TX(866)); t178930->put(NM(538), TX(928)); t178930->put(NM(114), d_78964); Value{t178930}; })}; invoke(t178928, NM(125), SITE(118026), t178929, uint32_t(3)); }); });
}
(void)({ const Value t178934 = P14_78961; ({ const Value t178935[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t178936[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_78962, undefined, t178936, uint32_t(1)); })}; invoke(t178934, NM(82), SITE(118027), t178935, uint32_t(5)); }); });
(void)({ const Value t178937 = P14_78961; ({ const Value t178938[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t178939[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_78962, undefined, t178939, uint32_t(1)); })}; invoke(t178937, NM(231), SITE(118028), t178938, uint32_t(4)); }); });
(void)({ const Value t178940[] = {K_78958, P14_78961, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_78959, NM(110), SITE(118029)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3014, undefined, t178940, uint32_t(9)); });
return undefined;
}
// function 99202
Value w13072(const Call& c) { (void)c;   const Value P14_79167 = c.fn->held_()[0]; const Value f3_79168 = c.fn->held_()[1];   
(void)({ const Value t179486 = P14_79167; ({ const Value t179487[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t179488[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_79168, undefined, t179488, uint32_t(1)); }), Value(1.6)}; invoke(t179486, NM(246), SITE(118295), t179487, uint32_t(3)); }); });
return undefined;
}
// fair4 99614
Value w13099(const Call& c) { Globals& G = *now_; (void)c;     Value e_79281 = c[0]; 
return ({ const Value t179747 = ({ const Value t179746[] = {e_79281}; call(G.day16_3152, undefined, t179746, uint32_t(1)); }); !truthy(t179747) ? t179747 : Value(less(get(get(e_79281, NM(120), SITE(118445)), NM(103), SITE(118446)), Value(0.15), 0)); });
}
// species 100225
Value w13138(const Call& c) { (void)c;     Value r_79413 = c[0]; 
return (less(r_79413, Value(0.56), 0) ? listed({TX(2330), Value(13.0), Value(26.0)}) : (less(r_79413, Value(0.8), 0) ? listed({TX(8545), Value(7.0), Value(13.0)}) : (less(r_79413, Value(0.9), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : listed({TX(2356), Value(3.0), Value(5.0)}))));
}
// function 100898
Value w13206(const Call& c) { (void)c;   const Value a2_79703 = c.fn->held_()[0]; const Value b_79704 = c.fn->held_()[1];  Value q2_79708 = c[0]; 
return Value((less(get(q2_79708, NM(77), SITE(118927)), a2_79703, 3) && less(get(q2_79708, NM(77), SITE(118928)), b_79704, 0)));
}
// constructor 101553
Value w13249(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_79917 = c[0]; 
(void)({ const Value t180741 = ({ const Value t180740[] = {Value(9000.0)}; construct(Heap2_79917, t180740, uint32_t(1)); }); set(self, NM(171), t180741, SITE(119136)); t180741; });
return self;
}
// each 103075
Value w13329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_80411 = c[0]; Value fn_80412 = c[1]; 
{ Box* i_80413 = box(Value(std::ceil((((num(get(self, NM(83), SITE(119565))) - 4.0) / num(e_80411)) - 0.000001))));
for (bool t181456 = false;; t181456 = true) { if (t181456) { i_80413 = box(i_80413->v); (i_80413->v = Value((num(i_80413->v) + 1.0)));
 } if (!({ double t181457 = (num(i_80413->v) * num(e_80411)); less(Value(t181457), add(get(self, NM(83), SITE(119566)), Value(29.999)), 0); })) break;
(void)({ const Value t181458[] = {Value((num(i_80413->v) * num(e_80411))), i_80413->v, Value(function(w13330, "", 0, {Value(reinterpret_cast<uint64_t>(i_80413), 0), self}, 2))}; call(fn_80412, undefined, t181458, uint32_t(3)); });
} }
return undefined;
}
// turn 103079
Value w13331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_80415 = c[0]; Value X_80416 = c[1]; Value d_80417 = c[2]; Value a2_80418 = c[3]; 
double u_80419 = std::cos(num(a2_80418)); double v_80420 = std::sin(num(a2_80418));
{ Value i_80421 = i0_80415;
for (; ({ Value t181461 = i_80421; less(t181461, lengthOf(get(self, NM(181), SITE(119568)), SITE(119569)), 0); }); (i_80421 = Value((num(i_80421) + 1.0)))) {
{
Value f3_80422 = ({ Value t181462 = get(self, NM(181), SITE(119570)); element(t181462, i_80421); });
(void)({ const Value t181465 = ({ const Value t181463 = get(f3_80422, NM(221), SITE(119571)); ({ const Value t181464[] = {Value(function(w13332, "", 1, {X_80416, Value(u_80419), d_80417, Value(v_80420)}, 2))}; invoke(t181463, NM(16), SITE(119572), t181464, uint32_t(1)); }); }); set(f3_80422, NM(221), t181465, SITE(119573)); t181465; });
(void)({ const Value t181470 = ({ const Value t181466 = global(NM(14), SITE(119574)); ({ Arr* t181467 = array(1); spread(t181467, ({ const Value t181468 = get(f3_80422, NM(221), SITE(119575)); ({ const Value t181469[] = {Value(function(w13333, "", 1, {}, 2))}; invoke(t181468, NM(16), SITE(119576), t181469, uint32_t(1)); }); })); const Value t181467r = invoke(t181466, NM(287), SITE(119577), t181467->a, uint32_t(t181467->n)); keep(t181467); t181467r; }); }); set(f3_80422, NM(217), t181470, SITE(119578)); t181470; });
}
} }
return undefined;
}
// straw 103592
Value w13381(const Call& c) { (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value a2_80779 = c.fn->held_()[1]; const Value b_80780 = c.fn->held_()[2]; const Value g_80781 = c.fn->held_()[3]; const Value S37_80784 = c.fn->held_()[4];  Value A3_80819 = c[0]; Value B12_80820 = c[1]; 
return f13376(A3_80819, B12_80820, 1.12, Value(function(w13382, "", 3, {K_80778}, 2)), a2_80779, b_80780, g_80781, S37_80784);
}
// function 104254
Value w13432(const Call& c) { (void)c;   const Value K_81069 = c.fn->held_()[0]; const Value PAINTS2_81079 = c.fn->held_()[1];  Value a2_81122 = c[0]; 
return ({ const Value t183393 = K_81069; ({ const Value t183394[] = {a2_81122, add(Value(3.6), ({ const Value t183395 = K_81069; invoke(t183395, NM(126), SITE(120468), nullptr, uint32_t(0)); })), ({ const Value t183396 = K_81069; ({ const Value t183397[] = {PAINTS2_81079}; invoke(t183396, NM(919), SITE(120469), t183397, uint32_t(1)); }); }), Value(7.0)}; invoke(t183393, NM(3119), SITE(120470), t183394, uint32_t(4)); }); });
}
// function 104277
Value w13439(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81069 = c.fn->held_()[0];  Value a2_81133 = c[0]; 
(void)({ const Value t183446 = K_81069; ({ const Value t183447[] = {add(a2_81133, Value(1.6)), Value(5.0)}; invoke(t183446, NM(53), SITE(120494), t183447, uint32_t(2)); }); });
(void)({ const Value t183448 = K_81069; ({ const Value t183449[] = {add(a2_81133, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_3308, NM(3106), SITE(120495)), Value(0.75)}; invoke(t183448, NM(709), SITE(120496), t183449, uint32_t(6)); }); });
(void)({ const Value t183450 = K_81069; ({ const Value t183451[] = {add(a2_81133, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t183452[] = {get(G.C2_3308, NM(3106), SITE(120497)), Value(1.05)}; call(G.dim6_3307, undefined, t183452, uint32_t(2)); }), Value(0.9)}; invoke(t183450, NM(709), SITE(120498), t183451, uint32_t(6)); }); });
return undefined;
}
// at14 105674
Value f13511(Value d_81477, double f3_81478, Value bay4_81473, Value cut3_81472, Value side7_81457, Value sc_81432, Value s2_81459, Value out10_81433, Box* p_81471) { Globals& G = *now_; 
if ((less(bay4_81473, Value(0.0), 1) && less(d_81477, add(bay4_81473, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_81472, null) && less(d_81477, Value(0.9), 1)) && less(d_81477, add(({ const Value t184250[] = {cut3_81472}; call(G.wing_3259, undefined, t184250, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side7_81457, Value(0.0), 0) && less(d_81477, Value(1.4), 1)) && less(d_81477, Value(4.5), 0)) && less(({ const Value t184251 = sc_81432; ({ const Value t184252[] = {s2_81459}; invoke(t184251, NM(341), SITE(121037), t184252, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t184253 = p_81471->v; if (!truthy(t184253)) { t184253 = ({ const Value t184254 = sc_81432; ({ const Value t184255[] = {s2_81459, out10_81433}; invoke(t184254, NM(173), SITE(121038), t184255, uint32_t(2)); }); }); p_81471->v = t184253; } t184253; });
if ((less(side7_81457, Value(0.0), 1) && less(get(p_81471->v, NM(1666), SITE(121039)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_81479 = add(s2_81459, Value(f3_81478)); Value h4_81480 = f13509(p_81471->v, side7_81457, d_81477, sc_81432);
if ((less(side7_81457, Value(0.0), 0) && !equal(({ const Value t184256 = sc_81432; ({ const Value t184257[] = {X_81479, add(add(Value(30.0), get(p_81471->v, NM(1665), SITE(121040))), d_81477), h4_81480}; invoke(t184256, NM(1472), SITE(121041), t184257, uint32_t(3)); }); }), null))) {
return null;
}
Value o_81481 = ({ const Value t184258[] = {p_81471->v, Value((num(side7_81457) * num(add((less(side7_81457, Value(0.0), 0) ? get(p_81471->v, NM(1665), SITE(121042)) : get(p_81471->v, NM(1666), SITE(121043))), d_81477))))}; call(G.bow2_3193, undefined, t184258, uint32_t(2)); });
return listed({({ Value t184260 = ({ Value t184259 = get(p_81471->v, NM(7), SITE(121044)); add(t184259, Value((num(get(p_81471->v, NM(128), SITE(121045))) * num(o_81481)))); }); add(t184260, Value((num(get(p_81471->v, NM(115), SITE(121046))) * f3_81478))); }), Value(((num(h4_81480) - num(get(out10_81433, NM(8), SITE(121047)))) - 0.03)), Value(({ Value t184262 = ({ Value t184261 = get(p_81471->v, NM(108), SITE(121048)); add(t184261, Value((num(get(p_81471->v, NM(115), SITE(121049))) * num(o_81481)))); }); (num(t184262) - (num(get(p_81471->v, NM(128), SITE(121050))) * f3_81478)); })), d_81477});
}
// function 106087
Value w13597(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_81881 = c.fn->held_()[0]; const Value i_81886 = c.fn->held_()[1]; const Value lats_81872 = c.fn->held_()[2]; const Value l_81870 = c.fn->held_()[3]; const Value h4_81854 = c.fn->held_()[4]; const Value s2_81885 = c.fn->held_()[5]; const Value side7_81880 = c.fn->held_()[6]; const Value base10_81868 = c.fn->held_()[7];  Value v_81887 = c[0]; Value j_81888 = c[1]; 
Value p_81889 = element(R3_81881, i_81886); double up6_81890 = (truthy(j_81888) ? std::fabs(({ double t184991 = ({ Value t184988 = element(p_81889, ({ Value t184987 = add(j_81888, Value(1.0)); Jmin(num(t184987), (num(lengthOf(lats_81872, SITE(121490))) - 1.0)); })); (num(t184988) - num(element(p_81889, (num(j_81888) - 1.0)))); }); (t184991 / ({ Value t184990 = element(lats_81872, ({ Value t184989 = add(j_81888, Value(1.0)); Jmin(num(t184989), (num(lengthOf(lats_81872, SITE(121491))) - 1.0)); })); (num(t184990) - num(element(lats_81872, (num(j_81888) - 1.0)))); })); })) : 0.1); double i0_81891 = Jmax(0.0, (num(i_81886) - 1.0)); double i1_81892 = ({ double t184992 = (num(lengthOf(l_81870, SITE(121492))) - 1.0); Jmin(t184992, num(add(i_81886, Value(1.0)))); }); double al_81893 = ({ double t184995 = ({ Value t184993 = element(element(R3_81881, i1_81892), j_81888); (num(t184993) - num(element(element(R3_81881, i0_81891), j_81888))); }); (t184995 / Jmax(0.5, ({ Value t184994 = element(l_81870, i1_81892); (num(t184994) - num(element(l_81870, i0_81891))); }))); }); Value sh3_81894 = ({ const Value t184996[] = {Value((({ double t185001 = (((0.96 - (0.2 * up6_81890)) - ((0.16 * al_81893) * ((al_81893 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t184997[] = {get(h4_81854, NM(106), SITE(121493)), Value(72.0), Value((({ double t184998 = (num(s2_81885) / 70.0); (t184998 + ((num(side7_81880) * num(v_81887)) / 40.0)); }) + 90.0))}; call(G.noise_227, undefined, t184997, uint32_t(3)); })))); (t185001 + (0.1 * num(({ const Value t184999[] = {get(h4_81854, NM(106), SITE(121494)), Value(74.0), Value((({ double t185000 = (num(s2_81885) / 19.0); (t185000 + ((num(side7_81880) * num(v_81887)) / 13.0)); }) + 400.0))}; call(G.noise_227, undefined, t184999, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_222, undefined, t184996, uint32_t(3)); });
return ({ const Value t185002[] = {base10_81868, sh3_81894}; call(G.dim7_3384, undefined, t185002, uint32_t(2)); });
}
// function 106152
Value w13607(const Call& c) { (void)c;   const Value pt_81860 = c.fn->held_()[0]; const Value q2_81988 = c.fn->held_()[1]; const Value o_81977 = c.fn->held_()[2]; const double R3_81978 = num(c.fn->held_()[3]);  Value e_81989 = c[0]; Value u_81990 = c[1]; 
return ({ const Value t185023[] = {q2_81988, add(({ const Value t185024[] = {q2_81988}; call(o_81977, undefined, t185024, uint32_t(1)); }), e_81989), add(Value(R3_81978), u_81990)}; call(pt_81860, undefined, t185023, uint32_t(3)); });
}
// ro 106207
Value f13623(Value f3_82061) { 
return add(get(f3_82061, NM(1678), SITE(121554)), Value(1.55));
}
Value w13623(const Call& c) { (void)c;  return Value(f13623(c[0])); }
// function 106500
Value w13715(const Call& c) { (void)c;   const Value o_82496 = c.fn->held_()[0];  Value f3_82500 = c[0]; 
return Value((num(({ const Value t185659[] = {f3_82500}; call(o_82496, undefined, t185659, uint32_t(1)); })) - 1.15));
}
// constructor 106913
Value w13776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_82840 = c[0]; Value id_82841 = c[1]; Value q2_82842 = c[2]; 
(void)({ const Value t186203[] = {M7_82840, id_82841, q2_82842}; superCall(self, c.fn, t186203, uint32_t(3), fresh); });
(void)({ const double t186204 = (G.SHEET_3382 / 2.0); set(self, NM(3149), Value(t186204), SITE(122430)); t186204; });
return self;
}
// fly 108915
Value w13894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_83251 = c[0]; 
Value g_83252 = get(self, NM(3159), SITE(122889)); double X_83253 = ({ Value t186934 = ({ Value t186932 = get(self, NM(532), SITE(122890)); add(t186932, get(self, NM(237), SITE(122891))); }); (num(t186934) - (num(({ const Value t186933 = get(c2_83251, NM(181), SITE(122892)); truthy(t186933) ? t186933 : Value(0.0); })) * 0.3)); }); Value h4_83254 = get(c2_83251, NM(1307), SITE(122893)); Value k_83255 = get(self, NM(56), SITE(122894)); Value v_83256 = get(c2_83251, NM(167), SITE(122895)); double many4_83257 = Jmin(1.0, num(h4_83254)); bool boxy_83258 = (equal(k_83255, TX(2977)) || equal(k_83255, TX(1285)));
if ((less(get(c2_83251, NM(1830), SITE(122896)), Value(35.0), 1) && (((equal(k_83255, TX(2525)) || boxy_83258) || equal(k_83255, TX(8797))) || equal(k_83255, TX(8798))))) {
{ double n3_83259 = 0.0;
for (; (n3_83259 < ((16.0 * many4_83257) + 4.0)); (n3_83259 = (n3_83259 + 1.0))) {
(void)({ const Value t186936 = self; ({ const Value t186937[] = {get(G.BIT_3475, NM(266), SITE(122897)), Value(((X_83253 - 1.2) + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t186939 = get(g_83252, NM(428), SITE(122898)); (num(t186939) * num(({ const Value t186938[] = {Value(0.65), Value(0.95)}; call(G.between3_3469, undefined, t186938, uint32_t(2)); }))); })), Value((num(({ const Value t186940[] = {Value((-0.06)), Value(0.34)}; call(G.between3_3469, undefined, t186940, uint32_t(2)); })) * num(v_83256))), ({ const Value t186941[] = {Value(0.5), Value(4.5)}; call(G.between3_3469, undefined, t186941, uint32_t(2)); }), ({ const Value t186942[] = {Value(0.025), Value(0.06)}; call(G.between3_3469, undefined, t186942, uint32_t(2)); }), Value(0.02)}; invoke(t186936, NM(3160), SITE(122899), t186937, uint32_t(7)); }); });
} }
}
if (less(get(c2_83251, NM(1830), SITE(122900)), Value(12.0), 1)) {
{ double n3_83260 = 0.0;
for (; (n3_83260 < ((9.0 * many4_83257) + 1.0)); (n3_83260 = (n3_83260 + 1.0))) {
(void)({ const Value t186944 = self; ({ const Value t186945[] = {get(G.BIT_3475, NM(3157), SITE(122901)), Value(((X_83253 - 0.1) - (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t186946[] = {Value(0.2), Value(0.8)}; call(G.between3_3469, undefined, t186946, uint32_t(2)); }), Value((num(({ const Value t186947[] = {Value((-0.13)), Value(0.22)}; call(G.between3_3469, undefined, t186947, uint32_t(2)); })) * num(v_83256))), ({ const Value t186948[] = {Value(1.0), Value((3.0 + (4.0 * many4_83257)))}; call(G.between3_3469, undefined, t186948, uint32_t(2)); }), ({ const Value t186949[] = {Value(0.06), Value(0.26)}; call(G.between3_3469, undefined, t186949, uint32_t(2)); }), ({ const Value t186950[] = {Value(0.03), Value(0.1)}; call(G.between3_3469, undefined, t186950, uint32_t(2)); })}; invoke(t186944, NM(3160), SITE(122902), t186945, uint32_t(7)); }); });
} }
}
{ double n3_83261 = 0.0;
for (; (n3_83261 < (5.0 * many4_83257)); (n3_83261 = (n3_83261 + 1.0))) {
(void)({ const Value t186952 = self; ({ const Value t186953[] = {get(G.BIT_3475, NM(3161), SITE(122903)), Value((X_83253 - 0.2)), ({ const Value t186954[] = {Value(0.2), Value(0.6)}; call(G.between3_3469, undefined, t186954, uint32_t(2)); }), Value((num(({ const Value t186955[] = {Value((-0.4)), Value(0.1)}; call(G.between3_3469, undefined, t186955, uint32_t(2)); })) * num(v_83256))), ({ const Value t186956[] = {Value(0.5), Value(5.0)}; call(G.between3_3469, undefined, t186956, uint32_t(2)); }), ({ const Value t186957[] = {Value(0.02), Value(0.05)}; call(G.between3_3469, undefined, t186957, uint32_t(2)); }), Value(0.03)}; invoke(t186952, NM(3160), SITE(122904), t186953, uint32_t(7)); }); });
} }
if ((less(h4_83254, Value(0.3), 1) && (equal(k_83255, TX(2525)) || boxy_83258))) {
(void)({ const Value t186958 = self; ({ const Value t186959[] = {get(G.BIT_3475, NM(3162), SITE(122905)), Value((X_83253 - 0.1)), Value(0.45), Value((((-0.07) * num(v_83256)) - 0.5)), Value((2.2 + (2.0 * many4_83257))), Value((equal(k_83255, TX(1285)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t186958, NM(3160), SITE(122906), t186959, uint32_t(8)); }); });
}
if ((equal(k_83255, TX(8799)) && less(get(c2_83251, NM(1830), SITE(122907)), Value(20.0), 1))) {
{
(void)({ const Value t186960 = self; ({ const Value t186961[] = {get(G.BIT_3475, NM(678), SITE(122908)), Value((X_83253 - 0.1)), Value(0.3), Value(((-0.1) * num(v_83256))), Value((3.0 + (2.0 * many4_83257))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t186960, NM(3160), SITE(122909), t186961, uint32_t(8)); }); });
(void)({ const Value t186962 = self; ({ const Value t186963[] = {get(G.BIT_3475, NM(581), SITE(122910)), Value((X_83253 - 0.1)), Value(0.2), Value(((-0.16) * num(v_83256))), Value((4.0 + (2.0 * many4_83257))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t186962, NM(3160), SITE(122911), t186963, uint32_t(8)); }); });
}
}
if (equal(k_83255, TX(8796))) {
{ double n3_83262 = 0.0;
for (; (n3_83262 < 3.0); (n3_83262 = (n3_83262 + 1.0))) {
(void)({ const Value t186965 = self; ({ const Value t186966[] = {get(G.BIT_3475, NM(1407), SITE(122912)), Value((X_83253 - 0.1)), Value((1.9 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t186967[] = {Value(3.0), Value(9.0)}; call(G.between3_3469, undefined, t186967, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t186965, NM(3160), SITE(122913), t186966, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_83251, NM(1948), SITE(122914)), Value(2.0)) && equal(k_83255, TX(2525))) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t186968 = 1.0; set(self, NM(1122), Value(t186968), SITE(122915)); t186968; });
(void)({ const Value t186969 = self; ({ const Value t186970[] = {get(G.BIT_3475, NM(539), SITE(122916)), ({ Value t186971 = get(self, NM(222), SITE(122917)); add(t186971, get(g_83252, NM(359), SITE(122918))); }), add(get(g_83252, NM(3163), SITE(122919)), Value(0.1)), Value((-num(({ const Value t186972[] = {Value(3.0), Value(6.5)}; call(G.between3_3469, undefined, t186972, uint32_t(2)); })))), ({ const Value t186973[] = {Value(1.5), Value(3.2)}; call(G.between3_3469, undefined, t186973, uint32_t(2)); }), get(g_83252, NM(3163), SITE(122920)), get(g_83252, NM(3163), SITE(122921)), Value(1.0)}; invoke(t186969, NM(3160), SITE(122922), t186970, uint32_t(8)); }); });
}
}
if ((less(h4_83254, Value(0.75), 1) && !truthy(get(c2_83251, NM(857), SITE(122923))))) {
{ double n3_83263 = 0.0;
for (; (n3_83263 < 3.0); (n3_83263 = (n3_83263 + 1.0))) {
(void)({ const Value t186975 = self; ({ const Value t186976[] = {get(G.BIT_3475, NM(750), SITE(122924)), Value(((X_83253 + 0.6) + (n3_83263 * 0.5))), Value(1.1), Value((num(({ const Value t186977[] = {Value(0.05), Value(0.22)}; call(G.between3_3469, undefined, t186977, uint32_t(2)); })) * num(v_83256))), ({ const Value t186978[] = {Value(2.5), Value(6.0)}; call(G.between3_3469, undefined, t186978, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t186975, NM(3160), SITE(122925), t186976, uint32_t(8)); }); });
} }
}
{ double n3_83264 = 0.0;
for (; (n3_83264 < ((12.0 * many4_83257) + 3.0)); (n3_83264 = (n3_83264 + 1.0))) {
(void)({ const Value t186980 = self; ({ const Value t186981[] = {Value(5.0), Value((X_83253 - num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t186982[] = {Value(1.2), Value(2.6)}; call(G.between3_3469, undefined, t186982, uint32_t(2)); }), Value(1.1)}; invoke(t186980, NM(795), SITE(122926), t186981, uint32_t(7)); }); });
} }
{ double n3_83265 = 0.0;
for (; (n3_83265 < (16.0 * many4_83257)); (n3_83265 = (n3_83265 + 1.0))) {
(void)({ const Value t186984 = self; ({ const Value t186985[] = {Value((X_83253 - 0.1)), ({ const Value t186986[] = {Value(0.15), Value(0.7)}; call(G.between3_3469, undefined, t186986, uint32_t(2)); }), Value(((-num(({ const Value t186987[] = {Value(0.05), Value(0.35)}; call(G.between3_3469, undefined, t186987, uint32_t(2)); }))) * num(v_83256))), ({ const Value t186988[] = {Value(0.0), Value(5.0)}; call(G.between3_3469, undefined, t186988, uint32_t(2)); }), ({ const Value t186989[] = {Value(0.2), Value(0.6)}; call(G.between3_3469, undefined, t186989, uint32_t(2)); })}; invoke(t186984, NM(3164), SITE(122927), t186985, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(1122), SITE(122928)), Value(0.0), 1));
}
// canopy2 109869
Value w13912(const Call& c) { (void)c;      
Value c2_83325 = ({ const Value t187196 = global(NM(5), SITE(123118)); ({ const Value t187197[] = {TX(18)}; invoke(t187196, NM(39), SITE(123119), t187197, uint32_t(1)); }); });
(void)({ const double t187199 = ({ const double t187198 = 256.0; set(c2_83325, NM(40), Value(t187198), SITE(123120)); t187198; }); set(c2_83325, NM(27), Value(t187199), SITE(123121)); t187199; });
Value x_83326 = ({ const Value t187200 = c2_83325; ({ const Value t187201[] = {TX(19)}; invoke(t187200, NM(41), SITE(123122), t187201, uint32_t(1)); }); }); double n3_83327 = 12.0;
{ double i_83329 = 0.0;
for (; (i_83329 < n3_83327); (i_83329 = (i_83329 + 1.0))) {
{
double a2_83330 = (((i_83329 / n3_83327) * M_PI) * 2.0); double b_83331 = ((((i_83329 + 1.0) / n3_83327) * M_PI) * 2.0);
(void)({ const Value t187203 = x_83326; invoke(t187203, NM(159), SITE(123123), nullptr, uint32_t(0)); });
(void)({ const Value t187204 = x_83326; ({ const Value t187205[] = {Value((128.0 + (std::cos(a2_83330) * 14.0))), Value((128.0 + (std::sin(a2_83330) * 14.0)))}; invoke(t187204, NM(166), SITE(123124), t187205, uint32_t(2)); }); });
(void)({ const Value t187206 = x_83326; ({ const Value t187207[] = {Value((128.0 + (std::cos(a2_83330) * 118.0))), Value((128.0 + (std::sin(a2_83330) * 118.0)))}; invoke(t187206, NM(165), SITE(123125), t187207, uint32_t(2)); }); });
double e_83332 = ((a2_83330 + b_83331) / 2.0);
(void)({ const Value t187208 = x_83326; ({ const Value t187209[] = {Value((128.0 + (std::cos(e_83332) * 110.0))), Value((128.0 + (std::sin(e_83332) * 110.0))), Value((128.0 + (std::cos(b_83331) * 118.0))), Value((128.0 + (std::sin(b_83331) * 118.0)))}; invoke(t187208, NM(212), SITE(123126), t187209, uint32_t(4)); }); });
(void)({ const Value t187210 = x_83326; ({ const Value t187211[] = {Value((128.0 + (std::cos(b_83331) * 14.0))), Value((128.0 + (std::sin(b_83331) * 14.0)))}; invoke(t187210, NM(165), SITE(123127), t187211, uint32_t(2)); }); });
(void)({ const Value t187212 = x_83326; invoke(t187212, NM(164), SITE(123128), nullptr, uint32_t(0)); });
(void)({ const Value t187213 = (truthy(double(i32(i_83329) & i32(1.0))) ? TX(8800) : TX(8801)); set(x_83326, NM(25), t187213, SITE(123129)); t187213; });
(void)({ const Value t187214 = x_83326; invoke(t187214, NM(161), SITE(123130), nullptr, uint32_t(0)); });
(void)({ const Value t187215 = TX(8802); set(x_83326, NM(158), t187215, SITE(123131)); t187215; });
(void)({ const double t187216 = 2.0; set(x_83326, NM(162), Value(t187216), SITE(123132)); t187216; });
(void)({ const Value t187217 = x_83326; invoke(t187217, NM(163), SITE(123133), nullptr, uint32_t(0)); });
}
} }
Value g_83328 = ({ const Value t187218 = x_83326; ({ const Value t187219[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t187218, NM(42), SITE(123134), t187219, uint32_t(6)); }); });
(void)({ const Value t187220 = g_83328; ({ const Value t187221[] = {Value(0.0), TX(1443)}; invoke(t187220, NM(43), SITE(123135), t187221, uint32_t(2)); }); });
(void)({ const Value t187222 = g_83328; ({ const Value t187223[] = {Value(1.0), TX(8803)}; invoke(t187222, NM(43), SITE(123136), t187223, uint32_t(2)); }); });
(void)({ const Value t187224 = TX(6315); set(x_83326, NM(220), t187224, SITE(123137)); t187224; });
(void)({ const Value t187225 = g_83328; set(x_83326, NM(25), t187225, SITE(123138)); t187225; });
(void)({ const Value t187226 = x_83326; ({ const Value t187227[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t187226, NM(44), SITE(123139), t187227, uint32_t(4)); }); });
(void)({ const Value t187228 = TX(97); set(x_83326, NM(220), t187228, SITE(123140)); t187228; });
(void)({ const Value t187229 = TX(8804); set(x_83326, NM(25), t187229, SITE(123141)); t187229; });
(void)({ const Value t187230 = x_83326; ({ const Value t187231[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t187230, NM(44), SITE(123142), t187231, uint32_t(4)); }); });
return c2_83325;
}
// function 110839
Value w14012(const Call& c) { Globals& G = *now_; (void)c;   const Value sm_83765 = c.fn->held_()[0];  Value q3_83805 = c[0]; 
return Value(({ double t188358 = std::fabs((num(sm_83765) - num(get(q3_83805, NM(77), SITE(124203))))); less(Value(t188358), add(get(G.STOP_674, NM(100), SITE(124204)), Value(40.0)), 0); }));
}
// strip5 111092
Value f14077(Value oa_84032, Value ob_84033, double h0_84034, double h1_84035, Value col_84036, double k_84037, Value L3_84009, Value R02_84021, Value a2_84029, Value b_84030) { if (missing(k_84037)) k_84037 = 3.0; 
(void)({ const Value t188802 = L3_84009; ({ const Value t188803[] = {({ const Value t188804[] = {a2_84029, oa_84032, Value(h0_84034)}; call(R02_84021, undefined, t188804, uint32_t(3)); }), ({ const Value t188805[] = {b_84030, ob_84033, Value(h0_84034)}; call(R02_84021, undefined, t188805, uint32_t(3)); }), ({ const Value t188806[] = {b_84030, ob_84033, Value(h1_84035)}; call(R02_84021, undefined, t188806, uint32_t(3)); }), ({ const Value t188807[] = {a2_84029, oa_84032, Value(h1_84035)}; call(R02_84021, undefined, t188807, uint32_t(3)); }), col_84036, Value(k_84037)}; invoke(t188802, NM(1626), SITE(124585), t188803, uint32_t(6)); }); });
return undefined;
}
// function 111226
Value w14103(const Call& c) { (void)c;   const Value s2_84163 = c.fn->held_()[0]; const Value f3_84165 = c.fn->held_()[1];  Value o_84168 = c[0]; 
return Value(((equal(get(o_84168, NM(56), SITE(124745)), TX(47)) && less(get(o_84168, NM(77), SITE(124746)), Value((Jmax(num(s2_84163), num(f3_84165)) + 6.0)), 0)) && less(get(o_84168, NM(75), SITE(124747)), Value((Jmin(num(s2_84163), num(f3_84165)) - 6.0)), 1)));
}
// function 111550
Value w14162(const Call& c) { (void)c;      
return Value(0.0);
}
// market 111959
Value w14206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84918 = c[0]; Value out10_84919 = c[1]; 
Value c2_84920 = get(i_84918, NM(1729), SITE(126303)); Value V3_84921 = Value(array()); Value S37_84922 = Value(array()); Value G16_84923 = get(i_84918, NM(425), SITE(126304)); double A3_84924 = 0.86; double ca_84925 = std::cos(A3_84924); double sa_84926 = std::sin(A3_84924); Value X2_84927 = get(i_84918, NM(1777), SITE(126305)); double low9_84929 = Jmax(0.0, num(get(c2_84920, NM(224), SITE(126306)))); double v0_84930 = (less(get(c2_84920, NM(224), SITE(126310)), Value(0.0), 0) ? ({ Value t190401 = get(c2_84920, NM(225), SITE(126307)); (num(t190401) / ({ Value t190400 = get(c2_84920, NM(225), SITE(126308)); (num(t190400) - num(get(c2_84920, NM(224), SITE(126309)))); })); }) : 1.0); Value g_84931 = ({ const Value t190402[] = {Value((({ Value t190407 = ({ const Value t190403 = get(self, NM(4), SITE(126311)); ({ const Value t190404[] = {add(get(i_84918, NM(83), SITE(126312)), Value(31.0))}; invoke(t190403, NM(40), SITE(126313), t190404, uint32_t(1)); }); }); (num(t190407) - num(({ const Value t190405 = get(self, NM(4), SITE(126314)); ({ const Value t190406[] = {add(get(i_84918, NM(83), SITE(126315)), Value(19.0))}; invoke(t190405, NM(40), SITE(126316), t190406, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_222, undefined, t190402, uint32_t(3)); });
{ double n3_84933 = std::ceil(((num(X2_84927) / num(G16_84923)) - 0.5));
for (; ({ double t190409 = ((n3_84933 + 0.5) * num(G16_84923)); less(Value(t190409), add(X2_84927, Value(50.0)), 0); }); (n3_84933 = (n3_84933 + 1.0))) {
{
double m3_84934 = ((((n3_84933 + 0.5) * num(G16_84923)) - num(X2_84927)) - 25.0); double X_84935 = ({ Value t190410 = add(get(i_84918, NM(83), SITE(126317)), Value(25.0)); (num(t190410) - (num(get(i_84918, NM(84), SITE(126318))) * m3_84934)); }); Value p_84936 = ({ const Value t190411 = self; ({ const Value t190412[] = {Value(X_84935), out10_84919}; invoke(t190411, NM(173), SITE(126319), t190412, uint32_t(2)); }); }); Value o_84937 = (less(get(i_84918, NM(84), SITE(126322)), Value(0.0), 0) ? Value(((-num(get(p_84936, NM(1665), SITE(126320)))) - 6.4)) : add(get(p_84936, NM(1666), SITE(126321)), Value(6.4))); double rise_84938 = ({ Value t190417 = ({ const Value t190413 = get(self, NM(4), SITE(126323)); ({ const Value t190414[] = {add(add(X2_84927, Value(25.0)), Value(m3_84934))}; invoke(t190413, NM(40), SITE(126324), t190414, uint32_t(1)); }); }); (num(t190417) - num(({ const Value t190415 = get(self, NM(4), SITE(126325)); ({ const Value t190416[] = {add(X2_84927, Value(25.0))}; invoke(t190415, NM(40), SITE(126326), t190416, uint32_t(1)); }); }))); }); Value down5_84939 = listed({Value(0.0), Value(0.0)}); Value at14_84940 = Value(function(w14208, "at14", 2, {Value(X_84935), i_84918, Value(ca_84925), out10_84919, o_84937, Value(sa_84926), p_84936, down5_84939, Value(rise_84938), self}, 2)); Value a2_84941 = ({ const Value t190418[] = {Value(((-num(G16_84923)) / 2.0)), Value(0.0)}; call(at14_84940, undefined, t190418, uint32_t(2)); }); Value b_84942 = ({ const Value t190419[] = {Value((num(G16_84923) / 2.0)), Value(1.0)}; call(at14_84940, undefined, t190419, uint32_t(2)); }); Value ua_84943 = f14207(((m3_84934 - (num(G16_84923) / 2.0)) + 0.05), c2_84920); Value ub_84944 = f14207(((m3_84934 + (num(G16_84923) / 2.0)) - 0.05), c2_84920); Value lean5_84945 = listed({Value((num(get(p_84936, NM(115), SITE(126327))) * num(g_84931))), Value(((-num(get(p_84936, NM(128), SITE(126328)))) * num(g_84931)))});
for (Walk t190420(listed({listed({a2_84941, ua_84943, get(c2_84920, NM(224), SITE(126329)), Value(1.0)}), listed({b_84942, ub_84944, get(c2_84920, NM(224), SITE(126330)), Value(1.0)}), listed({b_84942, ub_84944, get(c2_84920, NM(225), SITE(126331)), Value(0.0)}), listed({a2_84941, ua_84943, get(c2_84920, NM(224), SITE(126332)), Value(1.0)}), listed({b_84942, ub_84944, get(c2_84920, NM(225), SITE(126333)), Value(0.0)}), listed({a2_84941, ua_84943, get(c2_84920, NM(225), SITE(126334)), Value(0.0)})})); t190420.next();) { const Value t190421 = listOf(t190420.now()); Value q2_84951 = element(t190421, 0.0); Value e_84952 = element(t190421, 1.0); Value y_84953 = element(t190421, 2.0); Value v_84954 = element(t190421, 3.0);
(void)({ const Value t190422 = V3_84921; ({ const Value t190423[] = {element(q2_84951, 0.0), add(element(q2_84951, 1.0), y_84953), element(q2_84951, 2.0), e_84952, v_84954}; invoke(t190422, NM(2), SITE(126335), t190423, uint32_t(5)); }); });
}
for (Walk t190424(listed({listed({a2_84941, ua_84943, Value(1.0)}), listed({b_84942, ub_84944, Value(1.0)}), listed({b_84942, ub_84944, Value(0.0)}), listed({a2_84941, ua_84943, Value(1.0)}), listed({b_84942, ub_84944, Value(0.0)}), listed({a2_84941, ua_84943, Value(0.0)})})); t190424.next();) { const Value t190425 = listOf(t190424.now()); Value q2_84955 = element(t190425, 0.0); Value e_84956 = element(t190425, 1.0); Value v_84957 = element(t190425, 2.0);
(void)({ const Value t190426 = S37_84922; ({ Arr* t190427 = array(6); spread(t190427, q2_84955); t190427->push(e_84956); t190427->push(Value((truthy(v_84957) ? v0_84930 : 0.0))); t190427->push(Value(0.0)); t190427->push((truthy(v_84957) ? Value(low9_84929) : get(c2_84920, NM(225), SITE(126336)))); spread(t190427, lean5_84945); const Value t190427r = invoke(t190426, NM(2), SITE(126337), t190427->a, uint32_t(t190427->n)); keep(t190427); t190427r; }); });
}
double w_84946 = ({ Value t190428 = element(down5_84939, 0.0); Jmin(num(t190428), num(element(down5_84939, 1.0))); });
if ((w_84946 < (-0.04))) {
(void)({ const Value t190429 = self; ({ const Value t190430[] = {V3_84921, element(a2_84941, 0.0), element(a2_84941, 2.0), ua_84943, element(b_84942, 0.0), element(b_84942, 2.0), ub_84944, Value(((num(({ Value t190431 = element(a2_84941, 1.0); add(t190431, element(b_84942, 1.0)); })) / 2.0) + rise_84938)), ({ double t190433 = (num(({ Value t190432 = element(a2_84941, 1.0); add(t190432, element(b_84942, 1.0)); })) / 2.0); add(Value(t190433), get(c2_84920, NM(224), SITE(126338))); }), Value((w_84946 - 0.2)), c2_84920}; invoke(t190429, NM(131), SITE(126339), t190430, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V3_84921, SITE(126340)))) {
{
(void)({ const Value t190437 = ({ const Value t190434 = get(self, NM(312), SITE(126341)); ({ const Value t190435[] = {TX(2420), ({ const Value t190436[] = {V3_84921}; construct(global(NM(510), SITE(126342)), t190436, uint32_t(1)); })}; invoke(t190434, NM(1733), SITE(126343), t190435, uint32_t(2)); }); }); set(i_84918, NM(235), t190437, SITE(126344)); t190437; });
(void)({ const Value t190441 = ({ const Value t190438 = get(self, NM(312), SITE(126345)); ({ const Value t190439[] = {TX(1354), ({ const Value t190440[] = {S37_84922}; construct(global(NM(510), SITE(126346)), t190440, uint32_t(1)); })}; invoke(t190438, NM(1733), SITE(126347), t190439, uint32_t(2)); }); }); set(i_84918, NM(1035), t190441, SITE(126348)); t190441; });
}
}
return undefined;
}
// band5 112004
Value f14216(Value y02_85011, Value y12_85012, Value c3_85013, Value i_84958, Value L3_84970, Value o2_85002, Value o_85001, Value kw_84966, Value p_85000, Value out10_84959) { 
return (less(get(i_84958, NM(84), SITE(126454)), Value(0.0), 0) ? ({ const Value t190541 = L3_84970; ({ const Value t190542[] = {f14214(o2_85002, y02_85011, p_85000, out10_84959), f14214(o_85001, y02_85011, p_85000, out10_84959), f14214(o_85001, y12_85012, p_85000, out10_84959), f14214(o2_85002, y12_85012, p_85000, out10_84959), c3_85013, kw_84966}; invoke(t190541, NM(1626), SITE(126452), t190542, uint32_t(6)); }); }) : ({ const Value t190543 = L3_84970; ({ const Value t190544[] = {f14214(o_85001, y02_85011, p_85000, out10_84959), f14214(o2_85002, y02_85011, p_85000, out10_84959), f14214(o2_85002, y12_85012, p_85000, out10_84959), f14214(o_85001, y12_85012, p_85000, out10_84959), c3_85013, kw_84966}; invoke(t190543, NM(1626), SITE(126453), t190544, uint32_t(6)); }); }));
}
// nose 115408
Value w14428(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85763 = c[0]; 
(void)({ Value t193139 = ({ const Value t193138[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_3627, undefined, t193138, uint32_t(4)); }); f4565(P14_85763, t193139, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t193140 = P14_85763; ({ const Value t193141[] = {TX(1857), ({ const Value t193142[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_3627, undefined, t193142, uint32_t(4)); })}; invoke(t193140, NM(257), SITE(127917), t193141, uint32_t(2)); }); });
Value d_85764 = ({ const Value t193143[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t193143, uint32_t(7)); });
(void)({ const Value t193144[] = {P14_85763, d_85764, Value(74.0), Value(94.0)}; call(G.hole2_3653, undefined, t193144, uint32_t(4)); });
(void)({ const Value t193145[] = {P14_85763, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(1423), Value(0.85), Value(2.0)}; call(G.slats_3652, undefined, t193145, uint32_t(9)); });
(void)({ const Value t193146[] = {P14_85763, ({ const Value t193147[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan2_3630, undefined, t193147, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_3653, undefined, t193146, uint32_t(4)); });
(void)({ const Value t193148 = P14_85763; ({ const Value t193149[] = {({ const Value t193150[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3629, undefined, t193150, uint32_t(4)); }), TX(1424)}; invoke(t193148, NM(96), SITE(127918), t193149, uint32_t(2)); }); });
(void)f4577(P14_85763, 72.0, 52.0, 4.0);
return undefined;
}
// lid 116192
Value w14493(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85901 = c[0]; 
(void)({ const Value t193999 = P14_85901; ({ const Value t194000[] = {({ const Value t194001[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3628, undefined, t194001, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t193999, NM(181), SITE(128152), t194000, uint32_t(2)); }); });
return undefined;
}
// lid 116733
Value w14529(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85988 = c[0]; 
(void)({ const Value t194478 = P14_85988; ({ const Value t194479[] = {({ const Value t194480[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx_3628, undefined, t194480, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t194478, NM(181), SITE(128303), t194479, uint32_t(3)); }); });
return undefined;
}
// slim2 117183
Value w14570(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86085 = c[0]; Value x_86086 = c[1]; Value y_86087 = c[2]; Value t194950 = c[3]; if (t194950.undef()) t194950 = Value(34.0); Value r_86088 = t194950; Value t194951 = c[4]; if (t194951.undef()) t194951 = TX(2551); Value col_86089 = t194951; 
(void)({ const Value t194952 = P14_86085; ({ const Value t194953[] = {({ const Value t194954[] = {Value((num(x_86086) - 2.2)), y_86087, add(x_86086, Value(2.2)), add(y_86087, Value((2.0 * num(r_86088)))), Value(2.0)}; call(G.bx_3628, undefined, t194954, uint32_t(5)); }), col_86089}; invoke(t194952, NM(181), SITE(128452), t194953, uint32_t(2)); }); });
return undefined;
}
// nose 117493
Value w14593(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86142 = c[0]; 
(void)({ const Value t195353 = P14_86142; ({ const Value t195354[] = {({ const Value t195355[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3628, undefined, t195355, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t195353, NM(181), SITE(128581), t195354, uint32_t(2)); }); });
(void)({ const Value t195356 = P14_86142; ({ const Value t195357[] = {({ const Value t195358[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_3627, undefined, t195358, uint32_t(4)); }), TX(1355), Value(0.9)}; invoke(t195356, NM(181), SITE(128582), t195357, uint32_t(3)); }); });
(void)({ const Value t195359 = P14_86142; ({ const Value t195360[] = {({ const Value t195361[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_3627, undefined, t195361, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195359, NM(1806), SITE(128583), t195360, uint32_t(4)); }); });
(void)({ const Value t195362 = P14_86142; ({ const Value t195363[] = {({ const Value t195364[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx_3628, undefined, t195364, uint32_t(5)); }), TX(2549)}; invoke(t195362, NM(181), SITE(128584), t195363, uint32_t(2)); }); });
(void)({ const Value t195365 = P14_86142; ({ const Value t195366[] = {({ const Value t195367[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx_3628, undefined, t195367, uint32_t(5)); }), TX(2510)}; invoke(t195365, NM(181), SITE(128585), t195366, uint32_t(2)); }); });
(void)({ const Value t195368 = P14_86142; ({ const Value t195369[] = {TX(9050), Value(2.2), TX(2549), Value(1.0)}; invoke(t195368, NM(183), SITE(128586), t195369, uint32_t(4)); }); });
(void)({ const Value t195370 = P14_86142; ({ const Value t195371[] = {({ const Value t195372[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx_3628, undefined, t195372, uint32_t(5)); }), TX(1426)}; invoke(t195370, NM(96), SITE(128587), t195371, uint32_t(2)); }); });
(void)({ const Value t195373[] = {P14_86142, Value(46.0), Value(40.0)}; call(G.drawbar_3724, undefined, t195373, uint32_t(3)); });
return undefined;
}
// h4 121142
double f14796(double j_87047, double k3_87045, double k2_87044, Value p_87028, Value k_87043, Value A3_87035, Value q2_87029, Value B12_87036) { 
return ({ double t201568 = ({ double t201567 = ({ double t201566 = ((((2.0 * k3_87045) - (3.0 * k2_87044)) + 1.0) * num(element(p_87028, j_87047))); (t201566 + ({ Value t201565 = add(Value((k3_87045 - (2.0 * k2_87044))), k_87043); (num(t201565) * num(element(A3_87035, j_87047))); })); }); (t201567 + (((3.0 * k2_87044) - (2.0 * k3_87045)) * num(element(q2_87029, j_87047)))); }); (t201568 + ((k3_87045 - k2_87044) * num(element(B12_87036, j_87047)))); });
}
// dash 121864
Value w14832(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87268 = c[0]; 
Value d_87269 = ({ const Value t203044[] = {TX(10319)}; call(G.shut_3784, undefined, t203044, uint32_t(1)); });
(void)({ const Value t203045 = P14_87268; ({ const Value t203046[] = {d_87269, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t203045, NM(181), SITE(131193), t203046, uint32_t(2)); }); });
(void)({ const Value t203047 = P14_87268; ({ const Value t203048[] = {d_87269, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t203047, NM(236), SITE(131194), t203048, uint32_t(4)); }); });
(void)({ const Value t203049 = P14_87268; ({ const Value t203050[] = {({ const Value t203051[] = {TX(10320)}; call(G.run4_3785, undefined, t203051, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t203049, NM(183), SITE(131195), t203050, uint32_t(4)); }); });
(void)({ const Value t203052 = P14_87268; ({ const Value t203053[] = {({ const Value t203054[] = {TX(10321)}; call(G.shut_3784, undefined, t203054, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t203052, NM(236), SITE(131196), t203053, uint32_t(4)); }); });
(void)({ const Value t203055 = P14_87268; ({ const Value t203056[] = {({ const Value t203057[] = {TX(10322)}; call(G.shut_3784, undefined, t203057, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t203055, NM(181), SITE(131197), t203056, uint32_t(2)); }); });
(void)({ const Value t203058 = P14_87268; ({ const Value t203059[] = {({ const Value t203060[] = {TX(10323)}; call(G.run4_3785, undefined, t203060, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t203058, NM(183), SITE(131198), t203059, uint32_t(4)); }); });
(void)({ const Value t203061 = P14_87268; ({ const Value t203062[] = {({ const Value t203063[] = {TX(10324)}; call(G.shut_3784, undefined, t203063, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t203061, NM(236), SITE(131199), t203062, uint32_t(4)); }); });
(void)({ const Value t203064 = P14_87268; ({ const Value t203065[] = {({ const Value t203066[] = {TX(10325)}; call(G.run4_3785, undefined, t203066, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t203064, NM(183), SITE(131200), t203065, uint32_t(4)); }); });
for (Walk t203067(listed({Value((-45.6)), Value((-32.6))})); t203067.next();) { Value x_87270 = t203067.now();
{
(void)({ const Value t203068 = P14_87268; ({ const Value t203069[] = {({ const Value t203070[] = {x_87270, Value((-29.4)), Value(5.2)}; call(G.ov2_3786, undefined, t203070, uint32_t(3)); }), TX(1424)}; invoke(t203068, NM(181), SITE(131201), t203069, uint32_t(2)); }); });
(void)({ const Value t203071 = P14_87268; ({ const Value t203072[] = {({ const Value t203073[] = {x_87270, Value((-29.4)), Value(5.2)}; call(G.ov2_3786, undefined, t203073, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203071, NM(183), SITE(131202), t203072, uint32_t(4)); }); });
for (Walk t203074(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t203074.next();) { Value y_87271 = t203074.now();
(void)({ const Value t203075 = P14_87268; ({ const Value t203076[] = {glue({TX(1643), Value((num(x_87270) - 4.0)), TX(1), y_87271, TX(10326)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203075, NM(183), SITE(131203), t203076, uint32_t(4)); }); });
}
(void)({ const Value t203077 = P14_87268; ({ const Value t203078[] = {glue({TX(1643), x_87270, TX(10327)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203077, NM(183), SITE(131204), t203078, uint32_t(4)); }); });
}
}
(void)({ const Value t203079 = P14_87268; ({ const Value t203080[] = {({ const Value t203081[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov2_3786, undefined, t203081, uint32_t(3)); }), TX(45)}; invoke(t203079, NM(181), SITE(131205), t203080, uint32_t(2)); }); });
(void)({ const Value t203082 = P14_87268; ({ const Value t203083[] = {({ const Value t203084[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box6_3787, undefined, t203084, uint32_t(5)); }), TX(1424)}; invoke(t203082, NM(181), SITE(131206), t203083, uint32_t(2)); }); });
for (Walk t203085(listed({Value((-38.4)), Value((-41.0))})); t203085.next();) { Value y_87272 = t203085.now();
(void)({ const Value t203086 = P14_87268; ({ const Value t203087[] = {glue({TX(10328), y_87272, TX(10329)}), Value(0.4), TX(2532), Value(0.8)}; invoke(t203086, NM(183), SITE(131207), t203087, uint32_t(4)); }); });
}
(void)({ const Value t203088 = P14_87268; ({ const Value t203089[] = {({ const Value t203090[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov2_3786, undefined, t203090, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t203088, NM(181), SITE(131208), t203089, uint32_t(2)); }); });
(void)({ const Value t203091 = P14_87268; ({ const Value t203092[] = {({ const Value t203093[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box6_3787, undefined, t203093, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t203091, NM(181), SITE(131209), t203092, uint32_t(3)); }); });
(void)({ const Value t203094 = P14_87268; ({ const Value t203095[] = {({ const Value t203096[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box6_3787, undefined, t203096, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t203094, NM(181), SITE(131210), t203095, uint32_t(3)); }); });
(void)({ const Value t203097 = P14_87268; ({ const Value t203098[] = {({ const Value t203099[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box6_3787, undefined, t203099, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t203097, NM(181), SITE(131211), t203098, uint32_t(2)); }); });
(void)({ const Value t203100 = P14_87268; ({ const Value t203101[] = {({ const Value t203102[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box6_3787, undefined, t203102, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t203100, NM(181), SITE(131212), t203101, uint32_t(3)); }); });
(void)({ const Value t203103 = P14_87268; ({ const Value t203104[] = {({ const Value t203105[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov2_3786, undefined, t203105, uint32_t(3)); }), TX(2532), Value(0.7)}; invoke(t203103, NM(181), SITE(131213), t203104, uint32_t(3)); }); });
(void)({ const Value t203106 = P14_87268; ({ const Value t203107[] = {({ const Value t203108[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov2_3786, undefined, t203108, uint32_t(3)); }), TX(2532), Value(0.7)}; invoke(t203106, NM(181), SITE(131214), t203107, uint32_t(3)); }); });
(void)({ const Value t203109 = P14_87268; ({ const Value t203110[] = {({ const Value t203111[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3786, undefined, t203111, uint32_t(3)); }), TX(1424)}; invoke(t203109, NM(181), SITE(131215), t203110, uint32_t(2)); }); });
(void)({ const Value t203112 = P14_87268; ({ const Value t203113[] = {({ const Value t203114[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3786, undefined, t203114, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203112, NM(183), SITE(131216), t203113, uint32_t(4)); }); });
for (Walk t203115(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t203115.next();) { Value y_87273 = t203115.now();
(void)({ const Value t203116 = P14_87268; ({ const Value t203117[] = {glue({TX(10330), y_87273, TX(10331)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203116, NM(183), SITE(131217), t203117, uint32_t(4)); }); });
}
(void)({ const Value t203118 = P14_87268; ({ const Value t203119[] = {({ const Value t203120[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3786, undefined, t203120, uint32_t(3)); }), TX(1424)}; invoke(t203118, NM(181), SITE(131218), t203119, uint32_t(2)); }); });
(void)({ const Value t203121 = P14_87268; ({ const Value t203122[] = {({ const Value t203123[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3786, undefined, t203123, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203121, NM(183), SITE(131219), t203122, uint32_t(4)); }); });
for (Walk t203124(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t203124.next();) { Value y_87274 = t203124.now();
(void)({ const Value t203125 = P14_87268; ({ const Value t203126[] = {glue({TX(10332), y_87274, TX(10326)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203125, NM(183), SITE(131220), t203126, uint32_t(4)); }); });
}
return undefined;
}
// rear 122069
Value w14839(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87296 = c[0]; 
(void)({ const Value t203474 = P14_87296; ({ const Value t203475[] = {({ const Value t203476[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box6_3787, undefined, t203476, uint32_t(4)); }), TX(1424)}; invoke(t203474, NM(181), SITE(131334), t203475, uint32_t(2)); }); });
(void)({ const Value t203477 = P14_87296; ({ const Value t203478[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t203477, NM(539), SITE(131335), t203478, uint32_t(3)); }); });
(void)({ const Value t203479 = P14_87296; ({ const Value t203480[] = {({ const Value t203481[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box6_3787, undefined, t203481, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t203479, NM(236), SITE(131336), t203480, uint32_t(4)); }); });
(void)({ const Value t203482[] = {P14_87296, ({ const Value t203483[] = {G.E58r_3819}; call(G.half2_3782, undefined, t203483, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_3789, undefined, t203482, uint32_t(6)); });
(void)({ const Value t203484 = P14_87296; ({ const Value t203485[] = {({ const Value t203486[] = {TX(10409)}; call(G.run4_3785, undefined, t203486, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.65)}; invoke(t203484, NM(1805), SITE(131337), t203485, uint32_t(4)); }); });
(void)({ const Value t203487 = P14_87296; ({ const Value t203488[] = {({ const Value t203489[] = {TX(10410)}; call(G.shut_3784, undefined, t203489, uint32_t(1)); }), TX(1424), Value(0.5)}; invoke(t203487, NM(96), SITE(131338), t203488, uint32_t(3)); }); });
(void)({ const Value t203490[] = {P14_87296, ({ const Value t203491[] = {TX(10411)}; call(G.half2_3782, undefined, t203491, uint32_t(1)); }), ({ const Value t203492[] = {TX(10412)}; call(G.half2_3782, undefined, t203492, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane5_3791, undefined, t203490, uint32_t(5)); });
(void)({ const Value t203493 = P14_87296; ({ const Value t203494[] = {({ const Value t203495[] = {TX(10413)}; call(G.half2_3782, undefined, t203495, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t203493, NM(181), SITE(131339), t203494, uint32_t(2)); }); });
(void)({ const Value t203496 = P14_87296; ({ const Value t203497[] = {({ const Value t203498[] = {TX(10414)}; call(G.arch2_3783, undefined, t203498, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t203496, NM(183), SITE(131340), t203497, uint32_t(4)); }); });
(void)({ const Value t203499 = P14_87296; ({ const Value t203500[] = {({ const Value t203501[] = {TX(10415)}; call(G.shut_3784, undefined, t203501, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t203499, NM(96), SITE(131341), t203500, uint32_t(3)); }); });
(void)({ const Value t203502 = P14_87296; ({ const Value t203503[] = {({ const Value t203504[] = {TX(10416)}; call(G.shut_3784, undefined, t203504, uint32_t(1)); }), TX(1424)}; invoke(t203502, NM(181), SITE(131342), t203503, uint32_t(2)); }); });
(void)({ const Value t203505 = P14_87296; ({ const Value t203506[] = {({ const Value t203507[] = {TX(10417)}; call(G.shut_3784, undefined, t203507, uint32_t(1)); }), TX(1424)}; invoke(t203505, NM(96), SITE(131343), t203506, uint32_t(2)); }); });
(void)({ const Value t203508 = P14_87296; ({ const Value t203509[] = {({ const Value t203510[] = {TX(10418)}; call(G.half2_3782, undefined, t203510, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t203508, NM(236), SITE(131344), t203509, uint32_t(4)); }); });
for (Walk t203511(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t203511.next();) { Value y_87297 = t203511.now();
(void)({ const Value t203512 = P14_87296; ({ const Value t203513[] = {glue({TX(10419), y_87297, TX(10420)}), Value(0.4), TX(1424), Value(0.75)}; invoke(t203512, NM(183), SITE(131345), t203513, uint32_t(4)); }); });
}
(void)({ const Value t203514 = P14_87296; ({ const Value t203515[] = {({ const Value t203516[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3786, undefined, t203516, uint32_t(3)); }), TX(1424)}; invoke(t203514, NM(181), SITE(131346), t203515, uint32_t(2)); }); });
(void)({ const Value t203517 = P14_87296; ({ const Value t203518[] = {({ const Value t203519[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3786, undefined, t203519, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.6)}; invoke(t203517, NM(183), SITE(131347), t203518, uint32_t(4)); }); });
(void)({ const Value t203520 = P14_87296; ({ const Value t203521[] = {TX(1857), ({ const Value t203522[] = {TX(10421)}; call(G.shut_3784, undefined, t203522, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t203520, NM(257), SITE(131348), t203521, uint32_t(3)); }); });
(void)({ const Value t203523 = P14_87296; ({ const Value t203524[] = {TX(46), ({ const Value t203525[] = {TX(10422)}; call(G.shut_3784, undefined, t203525, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t203523, NM(257), SITE(131349), t203524, uint32_t(3)); }); });
(void)({ const Value t203526 = P14_87296; ({ const Value t203527[] = {TX(2524), ({ const Value t203528[] = {TX(10423)}; call(G.shut_3784, undefined, t203528, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t203526, NM(257), SITE(131350), t203527, uint32_t(3)); }); });
(void)({ const Value t203529 = P14_87296; ({ const Value t203530[] = {({ const Value t203531[] = {TX(10424)}; call(G.shut_3784, undefined, t203531, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t203529, NM(96), SITE(131351), t203530, uint32_t(2)); }); });
for (Walk t203532(listed({Value(57.2), Value(62.6), Value(65.0)})); t203532.next();) { Value y_87298 = t203532.now();
(void)({ const Value t203533 = P14_87296; ({ const Value t203534[] = {glue({TX(10425), y_87298, TX(10426)}), Value(0.25), TX(1424), Value(0.4)}; invoke(t203533, NM(1805), SITE(131352), t203534, uint32_t(4)); }); });
}
(void)({ const Value t203535 = P14_87296; ({ const Value t203536[] = {({ const Value t203537[] = {TX(10427)}; call(G.shut_3784, undefined, t203537, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t203535, NM(1806), SITE(131353), t203536, uint32_t(4)); }); });
(void)({ const Value t203538 = P14_87296; ({ const Value t203539[] = {({ const Value t203540[] = {TX(10428)}; call(G.shut_3784, undefined, t203540, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t203538, NM(96), SITE(131354), t203539, uint32_t(2)); }); });
(void)({ const Value t203541 = P14_87296; ({ const Value t203542[] = {({ const Value t203543[] = {TX(10429)}; call(G.half2_3782, undefined, t203543, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t203541, NM(236), SITE(131355), t203542, uint32_t(4)); }); });
(void)({ const Value t203544 = P14_87296; ({ const Value t203545[] = {({ const Value t203546[] = {TX(10430)}; call(G.arch2_3783, undefined, t203546, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203544, NM(183), SITE(131356), t203545, uint32_t(4)); }); });
(void)({ const Value t203547 = P14_87296; ({ const Value t203548[] = {({ const Value t203549[] = {TX(10431)}; call(G.arch2_3783, undefined, t203549, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t203547, NM(183), SITE(131357), t203548, uint32_t(4)); }); });
(void)({ const Value t203550 = P14_87296; ({ const Value t203551[] = {({ const Value t203552[] = {TX(10432)}; call(G.arch2_3783, undefined, t203552, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203550, NM(183), SITE(131358), t203551, uint32_t(4)); }); });
(void)({ const Value t203553 = P14_87296; ({ const Value t203554[] = {({ const Value t203555[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box6_3787, undefined, t203555, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t203553, NM(96), SITE(131359), t203554, uint32_t(3)); }); });
(void)({ const Value t203556 = P14_87296; ({ const Value t203557[] = {({ const Value t203558[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box6_3787, undefined, t203558, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t203556, NM(96), SITE(131360), t203557, uint32_t(2)); }); });
(void)({ const Value t203559 = P14_87296; ({ const Value t203560[] = {({ const Value t203561[] = {TX(10433)}; call(G.half2_3782, undefined, t203561, uint32_t(1)); }), TX(1424), Value(0.45)}; invoke(t203559, NM(181), SITE(131361), t203560, uint32_t(3)); }); });
(void)({ const Value t203562 = P14_87296; ({ const Value t203563[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t203562, NM(573), SITE(131362), t203563, uint32_t(4)); }); });
(void)({ const Value t203564 = P14_87296; ({ const Value t203565[] = {({ const Value t203566[] = {TX(10434)}; call(G.arch2_3783, undefined, t203566, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.35)}; invoke(t203564, NM(183), SITE(131363), t203565, uint32_t(4)); }); });
(void)({ const Value t203567 = P14_87296; ({ const Value t203568[] = {({ const Value t203569[] = {TX(10435)}; call(G.shut_3784, undefined, t203569, uint32_t(1)); }), TX(1424)}; invoke(t203567, NM(181), SITE(131364), t203568, uint32_t(2)); }); });
(void)({ const Value t203570 = P14_87296; ({ const Value t203571[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t203570, NM(743), SITE(131365), t203571, uint32_t(5)); }); });
(void)({ const Value t203572 = P14_87296; ({ const Value t203573[] = {({ const Value t203574[] = {TX(10436)}; call(G.run4_3785, undefined, t203574, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203572, NM(1805), SITE(131366), t203573, uint32_t(4)); }); });
return undefined;
}
// draw 123179
Value w14879(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87479 = c[0]; 
(void)({ const Value t205771[] = {P14_87479, TX(10846), Value(2.6), TX(2531)}; call(G.tube6_3808, undefined, t205771, uint32_t(4)); });
(void)({ const Value t205772[] = {P14_87479, ({ const Value t205773[] = {TX(10847)}; call(G.run4_3785, undefined, t205773, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3808, undefined, t205772, uint32_t(5)); });
(void)({ const Value t205774 = P14_87479; ({ const Value t205775[] = {({ const Value t205776[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box6_3787, undefined, t205776, uint32_t(5)); }), TX(1424)}; invoke(t205774, NM(96), SITE(132091), t205775, uint32_t(2)); }); });
(void)({ const Value t205777 = P14_87479; ({ const Value t205778[] = {({ const Value t205779[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov2_3786, undefined, t205779, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t205777, NM(96), SITE(132092), t205778, uint32_t(3)); }); });
(void)({ const Value t205780[] = {P14_87479, TX(10848), Value(5.6), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205780, uint32_t(5)); });
(void)({ const Value t205781 = P14_87479; ({ const Value t205782[] = {({ const Value t205783[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box6_3787, undefined, t205783, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t205781, NM(96), SITE(132093), t205782, uint32_t(2)); }); });
return undefined;
}
// dash 123446
Value w14888(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87523 = c[0]; 
(void)({ const Value t206261 = P14_87523; ({ const Value t206262[] = {({ const Value t206263[] = {TX(10936)}; call(G.run4_3785, undefined, t206263, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t206261, NM(1805), SITE(132252), t206262, uint32_t(4)); }); });
Value h4_87524 = ({ const Value t206264[] = {TX(10937)}; call(G.shut_3784, undefined, t206264, uint32_t(1)); });
(void)({ const Value t206265 = P14_87523; ({ const Value t206266[] = {h4_87524, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t206265, NM(181), SITE(132253), t206266, uint32_t(2)); }); });
(void)({ const Value t206267 = P14_87523; ({ const Value t206268[] = {h4_87524, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t206267, NM(236), SITE(132254), t206268, uint32_t(4)); }); });
(void)({ const Value t206269 = P14_87523; ({ const Value t206270[] = {h4_87524, Value(0.5), TX(1424), Value(0.8)}; invoke(t206269, NM(183), SITE(132255), t206270, uint32_t(4)); }); });
(void)({ const Value t206271 = P14_87523; ({ const Value t206272[] = {({ const Value t206273[] = {TX(10938)}; call(G.shut_3784, undefined, t206273, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t206271, NM(181), SITE(132256), t206272, uint32_t(2)); }); });
Value y_87525 = ({ const Value t206274[] = {TX(10939)}; call(G.half2_3782, undefined, t206274, uint32_t(1)); });
(void)({ const Value t206275 = P14_87523; ({ const Value t206276[] = {y_87525, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t206275, NM(181), SITE(132257), t206276, uint32_t(2)); }); });
(void)({ const Value t206277 = P14_87523; ({ const Value t206278[] = {y_87525, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t206277, NM(236), SITE(132258), t206278, uint32_t(4)); }); });
(void)({ const Value t206279 = P14_87523; ({ const Value t206280[] = {y_87525, Value(0.4), TX(1424), Value(0.8)}; invoke(t206279, NM(183), SITE(132259), t206280, uint32_t(4)); }); });
(void)({ const Value t206281 = P14_87523; ({ const Value t206282[] = {({ const Value t206283[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov2_3786, undefined, t206283, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t206281, NM(96), SITE(132260), t206282, uint32_t(2)); }); });
(void)({ const Value t206284 = P14_87523; ({ const Value t206285[] = {({ const Value t206286[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov2_3786, undefined, t206286, uint32_t(3)); }), TX(45)}; invoke(t206284, NM(96), SITE(132261), t206285, uint32_t(2)); }); });
(void)({ const Value t206287 = P14_87523; ({ const Value t206288[] = {({ const Value t206289[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov2_3786, undefined, t206289, uint32_t(3)); }), TX(2531)}; invoke(t206287, NM(181), SITE(132262), t206288, uint32_t(2)); }); });
(void)({ const Value t206290 = P14_87523; ({ const Value t206291[] = {({ const Value t206292[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov2_3786, undefined, t206292, uint32_t(3)); }), TX(1424)}; invoke(t206290, NM(181), SITE(132263), t206291, uint32_t(2)); }); });
(void)({ const Value t206293 = P14_87523; ({ const Value t206294[] = {({ const Value t206295[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box6_3787, undefined, t206295, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t206293, NM(96), SITE(132264), t206294, uint32_t(2)); }); });
Value t_87526 = ({ const Value t206296[] = {TX(10940)}; call(G.half2_3782, undefined, t206296, uint32_t(1)); });
(void)({ const Value t206297 = P14_87523; ({ const Value t206298[] = {t_87526}; invoke(t206297, NM(181), SITE(132265), t206298, uint32_t(1)); }); });
(void)({ const Value t206299 = P14_87523; ({ const Value t206300[] = {t_87526, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206299, NM(236), SITE(132266), t206300, uint32_t(4)); }); });
(void)({ const Value t206301 = P14_87523; ({ const Value t206302[] = {t_87526, Value(0.45), TX(2505), Value(0.7)}; invoke(t206301, NM(183), SITE(132267), t206302, uint32_t(4)); }); });
return undefined;
}
// front 124295
Value w14928(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87742 = c[0]; 
Value D9_87743 = ({ const Value t207613[] = {G.F24_3852}; call(G.sym_3833, undefined, t207613, uint32_t(1)); });
(void)({ const Value t207614 = P14_87742; ({ const Value t207615[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t207614, NM(539), SITE(132792), t207615, uint32_t(3)); }); });
(void)({ const Value t207616[] = {P14_87742, Value(124.0), Value(14.0), Value(37.0)}; call(G.under7_3839, undefined, t207616, uint32_t(4)); });
(void)({ const Value t207617 = P14_87742; ({ const Value t207618[] = {D9_87743}; invoke(t207617, NM(181), SITE(132793), t207618, uint32_t(1)); }); });
(void)({ const Value t207619[] = {P14_87742, D9_87743, Value(89.0), Value(35.0), Value(131.4)}; call(G.round11_3837, undefined, t207619, uint32_t(5)); });
Value W8_87744 = TX(11232);
(void)({ const Value t207620[] = {P14_87742, W8_87744, TX(11233), Value(93.0), Value(125.0), listed({listed({Value(32.0), Value(104.0), Value(24.0), Value(12.0)})})}; call(G.pane6_3840, undefined, t207620, uint32_t(6)); });
(void)({ const Value t207621 = P14_87742; ({ const Value t207622[] = {W8_87744, Value(1.0), TX(2549), Value(0.95)}; invoke(t207621, NM(183), SITE(132794), t207622, uint32_t(4)); }); });
(void)({ const Value t207623 = P14_87742; ({ const Value t207624[] = {W8_87744, Value(0.3), TX(2505), Value(0.4)}; invoke(t207623, NM(183), SITE(132795), t207624, uint32_t(4)); }); });
(void)({ const Value t207625 = P14_87742; ({ const Value t207626[] = {({ const Value t207627[] = {Value(0.0), Value(118.0), Value(19.0), Value(4.4), Value(1.2)}; call(G.box7_3836, undefined, t207627, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207625, NM(181), SITE(132796), t207626, uint32_t(3)); }); });
(void)({ const Value t207628 = P14_87742; ({ const Value t207629[] = {TX(11234), Value(0.8), TX(2549), Value(0.9)}; invoke(t207628, NM(183), SITE(132797), t207629, uint32_t(4)); }); });
(void)({ const Value t207630 = P14_87742; ({ const Value t207631[] = {TX(11235), Value(0.8), TX(2549), Value(0.9)}; invoke(t207630, NM(183), SITE(132798), t207631, uint32_t(4)); }); });
Value N8_87745 = TX(11236);
(void)({ const Value t207632 = P14_87742; ({ const Value t207633[] = {N8_87745, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.75)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t207632, NM(236), SITE(132799), t207633, uint32_t(4)); }); });
(void)({ const Value t207634 = P14_87742; ({ const Value t207635[] = {TX(11237), Value(0.5), TX(2505), Value(0.85)}; invoke(t207634, NM(1805), SITE(132800), t207635, uint32_t(4)); }); });
(void)({ const Value t207636 = P14_87742; ({ const Value t207637[] = {TX(11238), Value(0.6), TX(1416), Value(0.4)}; invoke(t207636, NM(183), SITE(132801), t207637, uint32_t(4)); }); });
(void)({ const Value t207638 = P14_87742; ({ const Value t207639[] = {TX(11239), Value(1.4), TX(1416), Value(0.22)}; invoke(t207638, NM(1805), SITE(132802), t207639, uint32_t(4)); }); });

(void)({ const Value t207640 = P14_87742; ({ const Value t207641[] = {f14929((-0.2)), TX(1423)}; invoke(t207640, NM(181), SITE(132803), t207641, uint32_t(2)); }); });
(void)({ const Value t207642 = P14_87742; ({ const Value t207643[] = {f14929((-0.3)), Value(0.4), TX(2505), Value(0.8)}; invoke(t207642, NM(183), SITE(132804), t207643, uint32_t(4)); }); });
(void)({ const Value t207644 = P14_87742; ({ const Value t207645[] = {f14929(1.3), TX(1446)}; invoke(t207644, NM(181), SITE(132805), t207645, uint32_t(2)); }); });
(void)({ const Value t207646 = P14_87742; ({ const Value t207647[] = {f14929(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t207646, NM(236), SITE(132806), t207647, uint32_t(4)); }); });
Value q2_87747 = ({ const Value t207648[] = {TX(11240)}; call(G.sym_3833, undefined, t207648, uint32_t(1)); });
(void)({ const Value t207649 = P14_87742; ({ const Value t207650[] = {q2_87747, TX(1424)}; invoke(t207649, NM(181), SITE(132807), t207650, uint32_t(2)); }); });
(void)({ const Value t207651 = P14_87742; ({ const Value t207652[] = {q2_87747, Value(0.5), TX(2532), Value(0.8)}; invoke(t207651, NM(183), SITE(132808), t207652, uint32_t(4)); }); });
{ double x_87751 = 1.6;
for (; (x_87751 < 56.0); (void)(x_87751 = (x_87751 + 2.4))) {
(void)({ const Value t207654 = P14_87742; ({ const Value t207655[] = {glue({TX(1643), Value(x_87751), TX(1), Value(((x_87751 > 47.0) ? (59.4 + ((x_87751 - 47.0) * 0.45)) : 58.9)), TX(2502), Value(x_87751), TX(1), Value((76.6 - (x_87751 * 0.035)))}), Value(0.28), TX(2532), Value(0.5)}; invoke(t207654, NM(1805), SITE(132809), t207655, uint32_t(4)); }); });
} }
{ double y_87752 = 60.4;
for (; (y_87752 < 75.0); (void)(y_87752 = (y_87752 + 2.1))) {
(void)({ const Value t207657 = P14_87742; ({ const Value t207658[] = {glue({TX(1643), Value((-(51.0 + ((y_87752 - 60.0) * 0.5)))), TX(1), Value(y_87752), TX(2502), Value((51.0 + ((y_87752 - 60.0) * 0.5))), TX(1), Value(y_87752)}), Value(0.28), TX(2532), Value(0.5)}; invoke(t207657, NM(183), SITE(132810), t207658, uint32_t(4)); }); });
} }
(void)({ const Value t207659 = P14_87742; ({ const Value t207660[] = {TX(11241), TX(2549)}; invoke(t207659, NM(96), SITE(132811), t207660, uint32_t(2)); }); });
Value C5_87748 = ({ const Value t207661[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box7_3836, undefined, t207661, uint32_t(5)); });
(void)({ const Value t207662 = P14_87742; ({ const Value t207663[] = {C5_87748, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t207662, NM(181), SITE(132812), t207663, uint32_t(2)); }); });
(void)({ const Value t207664 = P14_87742; ({ const Value t207665[] = {C5_87748, Value(0.8), TX(1423), Value(0.95)}; invoke(t207664, NM(183), SITE(132813), t207665, uint32_t(4)); }); });
(void)({ const Value t207666 = P14_87742; ({ const Value t207667[] = {({ const Value t207668[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3836, undefined, t207668, uint32_t(5)); }), TX(1424)}; invoke(t207666, NM(181), SITE(132814), t207667, uint32_t(2)); }); });
(void)({ const Value t207669 = P14_87742; ({ const Value t207670[] = {({ const Value t207671[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3836, undefined, t207671, uint32_t(5)); }), Value(0.4), TX(2549), Value(0.8)}; invoke(t207669, NM(183), SITE(132815), t207670, uint32_t(4)); }); });
(void)({ const Value t207672 = P14_87742; ({ const Value t207673[] = {({ const Value t207674[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_3835, undefined, t207674, uint32_t(3)); }), TX(1424)}; invoke(t207672, NM(96), SITE(132816), t207673, uint32_t(2)); }); });
(void)({ const Value t207675 = P14_87742; ({ const Value t207676[] = {({ const Value t207677[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_3835, undefined, t207677, uint32_t(3)); }), TX(1423)}; invoke(t207675, NM(96), SITE(132817), t207676, uint32_t(2)); }); });
(void)({ const Value t207678 = P14_87742; ({ const Value t207679[] = {TX(8816), ({ const Value t207680[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_3835, undefined, t207680, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t207678, NM(257), SITE(132818), t207679, uint32_t(3)); }); });
{ double x_87753 = 43.0;
for (; (x_87753 < 52.0); (void)(x_87753 = (x_87753 + 1.6))) {
(void)({ const Value t207682 = P14_87742; ({ const Value t207683[] = {glue({TX(1643), Value(x_87753), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_87753 - 47.0), 2.0))))), TX(2502), Value(x_87753), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_87753 - 47.0), 2.0)))))}), Value(0.25), TX(2532), Value(0.6)}; invoke(t207682, NM(1805), SITE(132819), t207683, uint32_t(4)); }); });
} }
(void)({ const Value t207684 = P14_87742; ({ const Value t207685[] = {({ const Value t207686[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_3835, undefined, t207686, uint32_t(4)); }), TX(1416), Value(0.6)}; invoke(t207684, NM(96), SITE(132820), t207685, uint32_t(3)); }); });
(void)({ const Value t207687 = P14_87742; ({ const Value t207688[] = {({ const Value t207689[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_3835, undefined, t207689, uint32_t(4)); }), TX(1424), Value(0.85)}; invoke(t207687, NM(96), SITE(132821), t207688, uint32_t(3)); }); });
(void)({ const Value t207690 = P14_87742; ({ const Value t207691[] = {({ const Value t207692[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3835, undefined, t207692, uint32_t(3)); }), TX(1423)}; invoke(t207690, NM(96), SITE(132822), t207691, uint32_t(2)); }); });
(void)({ const Value t207693 = P14_87742; ({ const Value t207694[] = {({ const Value t207695[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3835, undefined, t207695, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t207693, NM(1805), SITE(132823), t207694, uint32_t(4)); }); });
(void)({ const Value t207696 = P14_87742; ({ const Value t207697[] = {({ const Value t207698[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_3835, undefined, t207698, uint32_t(3)); }), TX(2532)}; invoke(t207696, NM(96), SITE(132824), t207697, uint32_t(2)); }); });
(void)({ const Value t207699 = P14_87742; ({ const Value t207700[] = {TX(180), ({ const Value t207701[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_3835, undefined, t207701, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t207699, NM(257), SITE(132825), t207700, uint32_t(3)); }); });
{ double x_87754 = 70.6;
for (; (x_87754 < 83.0); (void)(x_87754 = (x_87754 + 2.0))) {
(void)({ const Value t207703 = P14_87742; ({ const Value t207704[] = {glue({TX(1643), Value(x_87754), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_87754 - 76.2), 2.0))))), TX(2502), Value(x_87754), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_87754 - 76.2), 2.0)))))}), Value(0.25), TX(2532), Value(0.55)}; invoke(t207703, NM(1805), SITE(132826), t207704, uint32_t(4)); }); });
} }
(void)({ const Value t207705 = P14_87742; ({ const Value t207706[] = {TX(11242), Value(0.5), TX(1416), Value(0.5)}; invoke(t207705, NM(1805), SITE(132827), t207706, uint32_t(4)); }); });
(void)({ const Value t207707 = P14_87742; ({ const Value t207708[] = {({ const Value t207709[] = {TX(11243)}; call(G.sym_3833, undefined, t207709, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t207707, NM(236), SITE(132828), t207708, uint32_t(4)); }); });
(void)({ const Value t207710 = P14_87742; ({ const Value t207711[] = {({ const Value t207712[] = {TX(11244)}; call(G.sym_3833, undefined, t207712, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t207710, NM(181), SITE(132829), t207711, uint32_t(3)); }); });
(void)({ const Value t207713 = P14_87742; ({ const Value t207714[] = {({ const Value t207715[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_3835, undefined, t207715, uint32_t(4)); }), TX(1424)}; invoke(t207713, NM(96), SITE(132830), t207714, uint32_t(2)); }); });
(void)({ const Value t207716 = P14_87742; ({ const Value t207717[] = {TX(1857), ({ const Value t207718[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_3835, undefined, t207718, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t207716, NM(257), SITE(132831), t207717, uint32_t(3)); }); });
(void)({ const Value t207719 = P14_87742; ({ const Value t207720[] = {TX(11245), TX(2510)}; invoke(t207719, NM(96), SITE(132832), t207720, uint32_t(2)); }); });
(void)({ const Value t207721 = P14_87742; ({ const Value t207722[] = {TX(11246), Value(0.5), TX(2532), Value(0.8)}; invoke(t207721, NM(1805), SITE(132833), t207722, uint32_t(4)); }); });
Value M7_87749 = ({ const Value t207723[] = {TX(11247)}; call(G.sym_3833, undefined, t207723, uint32_t(1)); });
(void)({ const Value t207724 = P14_87742; ({ const Value t207725[] = {M7_87749, TX(1423)}; invoke(t207724, NM(181), SITE(132834), t207725, uint32_t(2)); }); });
(void)({ const Value t207726 = P14_87742; ({ const Value t207727[] = {M7_87749, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2505), Value(0.7)}), listed({Value(0.14), TX(2532), Value(0.5)}), listed({Value(0.3), TX(1575), Value(0.4)}), listed({Value(0.42), TX(2505), Value(0.35)}), listed({Value(0.52), TX(1575), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t207726, NM(236), SITE(132835), t207727, uint32_t(4)); }); });
(void)({ const Value t207728 = P14_87742; ({ const Value t207729[] = {M7_87749, Value(0.4), TX(2505), Value(0.8)}; invoke(t207728, NM(183), SITE(132836), t207729, uint32_t(4)); }); });
(void)({ const Value t207730 = P14_87742; ({ const Value t207731[] = {TX(11248), Value(0.4), TX(1575), Value(0.8)}; invoke(t207730, NM(1805), SITE(132837), t207731, uint32_t(4)); }); });
return undefined;
}
// mir 125090
Value w14971(const Call& c) { (void)c;     Value d_87987 = c[0]; 
return ({ const Value t208989 = d_87987; ({ const Value t208990[] = {regex(TX(4556), "g"), Value(function(w14972, "", 3, {}, 2))}; invoke(t208989, NM(1537), SITE(133348), t208990, uint32_t(2)); }); });
}
// rear 125777
Value w15004(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88147 = c[0]; 
(void)({ const Value t210214 = P14_88147; ({ const Value t210215[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t210214, NM(539), SITE(133808), t210215, uint32_t(3)); }); });
(void)({ const Value t210216 = P14_88147; ({ const Value t210217[] = {TX(11743), TX(1424)}; invoke(t210216, NM(181), SITE(133809), t210217, uint32_t(2)); }); });
(void)({ const Value t210218[] = {P14_88147, ({ const Value t210219[] = {G.S28_3887}; call(G.hull5_3865, undefined, t210219, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(2080), {Value(0.13), Value(0.3)})}; call(G.shell3_3869, undefined, t210218, uint32_t(5)); });
(void)({ const Value t210220 = P14_88147; ({ const Value t210221[] = {({ const Value t210222[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3865, undefined, t210222, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.35), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210220, NM(236), SITE(133810), t210221, uint32_t(4)); }); });
(void)({ const Value t210223 = P14_88147; ({ const Value t210224[] = {({ const Value t210225[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3865, undefined, t210225, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t210223, NM(183), SITE(133811), t210224, uint32_t(4)); }); });
(void)({ const Value t210226[] = {P14_88147, ({ const Value t210227[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_3865, undefined, t210227, uint32_t(1)); }), ({ const Value t210228[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_3865, undefined, t210228, uint32_t(1)); }), Value(85.0), Value(118.0), listed({listed({Value(17.0), Value(86.0), Value(18.0), Value(17.0)})})}; call(G.pane7_3870, undefined, t210226, uint32_t(6)); });
(void)({ const Value t210229 = P14_88147; ({ const Value t210230[] = {TX(11744), Value(0.55), TX(2505), Value(0.8)}; invoke(t210229, NM(1805), SITE(133812), t210230, uint32_t(4)); }); });
(void)({ const Value t210231 = P14_88147; ({ const Value t210232[] = {TX(11745), TX(1424)}; invoke(t210231, NM(96), SITE(133813), t210232, uint32_t(2)); }); });
(void)({ const Value t210233 = P14_88147; ({ const Value t210234[] = {TX(11746), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t210233, NM(1805), SITE(133814), t210234, uint32_t(4)); }); });
(void)({ const Value t210235 = P14_88147; ({ const Value t210236[] = {({ const Value t210237[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_3868, undefined, t210237, uint32_t(3)); }), TX(1424)}; invoke(t210235, NM(181), SITE(133815), t210236, uint32_t(2)); }); });
(void)({ const Value t210238 = P14_88147; ({ const Value t210239[] = {TX(11747), Value(1.1), TX(1424), Value(1.0)}; invoke(t210238, NM(183), SITE(133816), t210239, uint32_t(4)); }); });
(void)({ const Value t210240 = P14_88147; ({ const Value t210241[] = {TX(11748), Value(0.7), TX(1424), Value(1.0)}; invoke(t210240, NM(183), SITE(133817), t210241, uint32_t(4)); }); });
(void)({ const Value t210242 = P14_88147; ({ const Value t210243[] = {TX(11749), Value(0.9), TX(1424), Value(1.0)}; invoke(t210242, NM(183), SITE(133818), t210243, uint32_t(4)); }); });
(void)({ const Value t210244 = P14_88147; ({ const Value t210245[] = {TX(11750), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t210244, NM(183), SITE(133819), t210245, uint32_t(4)); }); });
Value v_88148 = TX(11751);
(void)({ const Value t210246 = P14_88147; ({ const Value t210247[] = {v_88148, TX(1424)}; invoke(t210246, NM(96), SITE(133820), t210247, uint32_t(2)); }); });
{ double y_88149 = 63.4;
for (; (y_88149 < 79.0); (void)(y_88149 = (y_88149 + 2.0))) {
(void)({ const Value t210249 = P14_88147; ({ const Value t210250[] = {glue({TX(11752), Value(y_88149), TX(2502), Value(((y_88149 > 76.0) ? 78.4 : ((y_88149 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_88149)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t210249, NM(1805), SITE(133821), t210250, uint32_t(4)); }); });
} }
(void)({ const Value t210251 = P14_88147; ({ const Value t210252[] = {v_88148, Value(0.6), TX(2505), Value(0.8)}; invoke(t210251, NM(1805), SITE(133822), t210252, uint32_t(4)); }); });
(void)({ const Value t210253 = P14_88147; ({ const Value t210254[] = {TX(11753), TX(1424)}; invoke(t210253, NM(96), SITE(133823), t210254, uint32_t(2)); }); });
(void)({ const Value t210255 = P14_88147; ({ const Value t210256[] = {TX(1857), TX(11754)}; invoke(t210255, NM(257), SITE(133824), t210256, uint32_t(2)); }); });
(void)({ const Value t210257 = P14_88147; ({ const Value t210258[] = {TX(46), TX(11755)}; invoke(t210257, NM(257), SITE(133825), t210258, uint32_t(2)); }); });
{ double y_88150 = 62.4;
for (; (y_88150 < 81.0); (void)(y_88150 = (y_88150 + 1.8))) {
(void)({ const Value t210260 = P14_88147; ({ const Value t210261[] = {glue({TX(11756), Value(y_88150), TX(2502), Value(((y_88150 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_88150)}), Value(0.22), TX(1424), Value(0.32)}; invoke(t210260, NM(1805), SITE(133826), t210261, uint32_t(4)); }); });
} }
(void)({ const Value t210262 = P14_88147; ({ const Value t210263[] = {TX(11757), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t210262, NM(1806), SITE(133827), t210263, uint32_t(4)); }); });
(void)({ const Value t210264 = P14_88147; ({ const Value t210265[] = {TX(11758), TX(1416), Value(0.55)}; invoke(t210264, NM(181), SITE(133828), t210265, uint32_t(3)); }); });
(void)({ const Value t210266 = P14_88147; ({ const Value t210267[] = {TX(11758), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t210266, NM(236), SITE(133829), t210267, uint32_t(4)); }); });
(void)({ const Value t210268 = P14_88147; ({ const Value t210269[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t210268, NM(573), SITE(133830), t210269, uint32_t(4)); }); });
(void)({ const Value t210270 = P14_88147; ({ const Value t210271[] = {({ const Value t210272[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3867, undefined, t210272, uint32_t(5)); }), TX(1766)}; invoke(t210270, NM(96), SITE(133831), t210271, uint32_t(2)); }); });
(void)({ const Value t210273 = P14_88147; ({ const Value t210274[] = {({ const Value t210275[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3867, undefined, t210275, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t210273, NM(1806), SITE(133832), t210274, uint32_t(4)); }); });
(void)({ const Value t210276 = P14_88147; ({ const Value t210277[] = {({ const Value t210278[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_3867, undefined, t210278, uint32_t(5)); }), TX(1424)}; invoke(t210276, NM(96), SITE(133833), t210277, uint32_t(2)); }); });
(void)({ const Value t210279 = P14_88147; ({ const Value t210280[] = {TX(2524), ({ const Value t210281[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_3867, undefined, t210281, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t210279, NM(257), SITE(133834), t210280, uint32_t(3)); }); });
(void)({ const Value t210282 = P14_88147; ({ const Value t210283[] = {TX(11759), Value(0.3), TX(1424), Value(0.4)}; invoke(t210282, NM(1805), SITE(133835), t210283, uint32_t(4)); }); });
(void)({ const Value t210284 = P14_88147; ({ const Value t210285[] = {TX(11760), Value(0.4), TX(2505), Value(0.4)}; invoke(t210284, NM(183), SITE(133836), t210285, uint32_t(4)); }); });
(void)({ const Value t210286 = P14_88147; ({ const Value t210287[] = {({ const Value t210288[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_3868, undefined, t210288, uint32_t(3)); }), TX(1424)}; invoke(t210286, NM(181), SITE(133837), t210287, uint32_t(2)); }); });
(void)({ const Value t210289 = P14_88147; ({ const Value t210290[] = {({ const Value t210291[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_3868, undefined, t210291, uint32_t(3)); }), TX(2549)}; invoke(t210289, NM(181), SITE(133838), t210290, uint32_t(2)); }); });
(void)({ const Value t210292 = P14_88147; ({ const Value t210293[] = {TX(11761), TX(1766), Value(0.8)}; invoke(t210292, NM(181), SITE(133839), t210293, uint32_t(3)); }); });
(void)({ const Value t210294 = P14_88147; ({ const Value t210295[] = {TX(11762), Value(0.8), TX(2505), Value(0.9)}; invoke(t210294, NM(183), SITE(133840), t210295, uint32_t(4)); }); });
(void)({ const Value t210296 = P14_88147; ({ const Value t210297[] = {({ const Value t210298[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_3865, undefined, t210298, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210296, NM(236), SITE(133841), t210297, uint32_t(4)); }); });
(void)({ const Value t210299 = P14_88147; ({ const Value t210300[] = {TX(11763), Value(0.5), TX(2505), Value(0.7)}; invoke(t210299, NM(183), SITE(133842), t210300, uint32_t(4)); }); });
(void)({ const Value t210301 = P14_88147; ({ const Value t210302[] = {({ const Value t210303[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_3865, undefined, t210303, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t210301, NM(236), SITE(133843), t210302, uint32_t(4)); }); });
(void)({ const Value t210304 = P14_88147; ({ const Value t210305[] = {({ const Value t210306[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_3867, undefined, t210306, uint32_t(5)); }), TX(1766)}; invoke(t210304, NM(96), SITE(133844), t210305, uint32_t(2)); }); });
(void)({ const Value t210307 = P14_88147; ({ const Value t210308[] = {({ const Value t210309[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_3867, undefined, t210309, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t210307, NM(96), SITE(133845), t210308, uint32_t(2)); }); });
(void)({ const Value t210310 = P14_88147; ({ const Value t210311[] = {TX(11764), TX(1424)}; invoke(t210310, NM(181), SITE(133846), t210311, uint32_t(2)); }); });
(void)({ const Value t210312 = P14_88147; ({ const Value t210313[] = {TX(11765), Value(0.5), TX(2505), Value(0.8)}; invoke(t210312, NM(183), SITE(133847), t210313, uint32_t(4)); }); });
(void)({ const Value t210314 = P14_88147; ({ const Value t210315[] = {TX(11766), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210314, NM(181), SITE(133848), t210315, uint32_t(2)); }); });
{ double x_88151 = (-20.0);
for (; (x_88151 < 46.0); (void)(x_88151 = (x_88151 + 11.0))) {
for (Walk t210317(listed({Value(20.0), Value(22.0), Value(24.0)})); t210317.next();) { Value y_88152 = t210317.now();
(void)({ const Value t210318 = P14_88147; ({ const Value t210319[] = {glue({TX(1643), Value(x_88151), TX(1), y_88152, TX(11767)}), TX(1424)}; invoke(t210318, NM(181), SITE(133849), t210319, uint32_t(2)); }); });
}
} }
(void)({ const Value t210320 = P14_88147; ({ const Value t210321[] = {({ const Value t210322[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_3867, undefined, t210322, uint32_t(5)); }), TX(1424)}; invoke(t210320, NM(181), SITE(133850), t210321, uint32_t(2)); }); });
(void)({ const Value t210323 = P14_88147; ({ const Value t210324[] = {({ const Value t210325[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_3867, undefined, t210325, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t210323, NM(181), SITE(133851), t210324, uint32_t(2)); }); });
(void)({ const Value t210326 = P14_88147; ({ const Value t210327[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t210326, NM(743), SITE(133852), t210327, uint32_t(5)); }); });
(void)({ const Value t210328 = P14_88147; ({ const Value t210329[] = {({ const Value t210330[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_3868, undefined, t210330, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.8)}; invoke(t210328, NM(183), SITE(133853), t210329, uint32_t(4)); }); });
return undefined;
}
// p 127120
Value f15062(Value r_88510, double t_88511, double c2_88506, double s2_88507) { 
return glue({({ const Value t212452 = Value(((num(r_88510) * c2_88506) - (t_88511 * s2_88507))); ({ const Value t212453[] = {Value(2.0)}; invoke(t212452, NM(174), SITE(134687), t212453, uint32_t(1)); }); }), TX(1), ({ const Value t212454 = Value(((num(r_88510) * s2_88507) + (t_88511 * c2_88506))); ({ const Value t212455[] = {Value(2.0)}; invoke(t212454, NM(174), SITE(134688), t212455, uint32_t(1)); }); })});
}
// bonnet 127958
Value w15085(const Call& c) { (void)c;     Value P14_88728 = c[0]; 
Value N8_88729 = TX(12501);
(void)({ const Value t213927 = P14_88728; ({ const Value t213928[] = {N8_88729, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213927, NM(236), SITE(135275), t213928, uint32_t(4)); }); });
(void)({ const Value t213929 = P14_88728; ({ const Value t213930[] = {TX(12502), Value(0.4), TX(2505), Value(0.6)}; invoke(t213929, NM(183), SITE(135276), t213930, uint32_t(4)); }); });
(void)({ const Value t213931 = P14_88728; ({ const Value t213932[] = {TX(12503), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t213931, NM(236), SITE(135277), t213932, uint32_t(4)); }); });
(void)({ const Value t213933 = P14_88728; ({ const Value t213934[] = {TX(12504), Value(0.5), TX(1416), Value(0.5)}; invoke(t213933, NM(183), SITE(135278), t213934, uint32_t(4)); }); });
(void)({ const Value t213935 = P14_88728; ({ const Value t213936[] = {TX(12505), TX(1424), Value(0.85)}; invoke(t213935, NM(181), SITE(135279), t213936, uint32_t(3)); }); });
(void)({ const Value t213937 = P14_88728; ({ const Value t213938[] = {TX(12506), Value(1.0), TX(1424), Value(0.95)}; invoke(t213937, NM(183), SITE(135280), t213938, uint32_t(4)); }); });
return undefined;
}
// draw 130695
Value w15217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89569 = c[0]; Value L3_89570 = c[1]; Value X_89571 = c[2]; 
const Value t219085 = listOf(({ const Value t219084[] = {P14_89569, L3_89570, X_89571, made(SHAPE(2086), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3956, undefined, t219084, uint32_t(4)); })); Value x_89572 = element(t219085, 0.0); Value y_89573 = element(t219085, 1.0);
(void)({ const Value t219086[] = {P14_89569, ({ const Value t219087[] = {Value((num(x_89572) * 0.6)), Value(0.0), Value((num(x_89572) * 0.36)), y_89573}; call(G.between4_3967, undefined, t219087, uint32_t(4)); }), Value(0.0), y_89573, Value(0.07)}; call(G.raise_3959, undefined, t219086, uint32_t(5)); });
(void)({ const Value t219088[] = {P14_89569, ({ const Value t219089[] = {Value((num(x_89572) * 0.6)), Value(0.0), Value((num(x_89572) * 0.36)), y_89573}; call(G.two5_3965, undefined, t219089, uint32_t(4)); }), Value(0.36)}; call(G.fold_3958, undefined, t219088, uint32_t(3)); });
(void)({ const Value t219090[] = {P14_89569, Value((num(x_89572) * 0.3)), Value((num(L3_89570) * 0.36))}; call(G.jets_3964, undefined, t219090, uint32_t(3)); });
return undefined;
}
// step 133169
Value w15492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90948 = c[0]; Value K_90949 = c[1]; Value st4_90950 = c[2]; 
Value w_90951 = get(A3_90948, NM(4), SITE(139468)); Value land_90952 = get(K_90949, NM(78), SITE(139469)); Value s2_90953 = get(st4_90950, NM(77), SITE(139470)); Value v_90954 = ({ const Value t222276 = get(st4_90950, NM(167), SITE(139471)); truthy(t222276) ? t222276 : Value(0.0); }); Value time_90955 = ({ const Value t222277 = get(st4_90950, NM(123), SITE(139472)); truthy(t222277) ? t222277 : Value(0.0); }); Value L3_90956 = get(K_90949, NM(171), SITE(139473)); Value here3_90957 = get(K_90949, NM(120), SITE(139474)); Value off3_90958 = ({ const Value t222278 = get(st4_90950, NM(854), SITE(139475)); truthy(t222278) ? t222278 : Value(0.0); }); Value len2_90959 = ({ const Value t222279 = get(st4_90950, NM(58), SITE(139476)); truthy(t222279) ? t222279 : Value(4.5); }); bool xmas_90960 = (less(get(K_90949, NM(333), SITE(139477)), Value(332.0), 1) && less(get(K_90949, NM(333), SITE(139478)), Value(359.0), 0)); Value dt_90961 = ({ const Value t222280[] = {Value((num(time_90955) - num(({ const Value t222281 = get(self, NM(123), SITE(139479)); !t222281.none() ? t222281 : time_90955; })))), Value(0.0), Value(0.1)}; call(G.clamp4_222, undefined, t222280, uint32_t(3)); });
(void)({ const Value t222282 = time_90955; set(self, NM(123), t222282, SITE(139480)); t222282; });
(void)({ const Value t222283 = dt_90961; set(self, NM(2413), t222283, SITE(139481)); t222283; });
Value hit2_90962 = ({ Value t222285; t222285 = ({ const Value t222287 = ({ const Value t222286 = get(land_90952, NM(586), SITE(139482)); if (t222286.none()) goto L222284; get(t222286, NM(978), SITE(139483)); }); if (t222287.none()) goto L222284; get(t222287, NM(1703), SITE(139484)); }); L222284: t222285; });
if (truthy(({ const Value t222289 = ({ const Value t222288 = hit2_90962; !truthy(t222288) ? t222288 : Value(!equal(hit2_90962, get(self, NM(858), SITE(139485)))); }); !truthy(t222289) ? t222289 : Value(!truthy(get(w_90951, NM(92), SITE(139486)))); }))) {
{
(void)({ const Value t222290 = self; const Value t222292 = get(t222290, NM(544), SITE(139487)); const Value t222293 = add(t222292, Value(({ double t222294 = (num(get(hit2_90962, NM(84), SITE(139488))) * 0.045); (t222294 * num(get(hit2_90962, NM(1307), SITE(139489)))); }))); set(t222290, NM(544), t222293, SITE(139490)); t222293; });
(void)({ const Value t222295 = self; const Value t222297 = get(t222295, NM(604), SITE(139491)); const double t222298 = (num(t222297) - (0.016 * num(get(hit2_90962, NM(1307), SITE(139492))))); set(t222295, NM(604), Value(t222298), SITE(139493)); t222298; });
}
}
(void)({ const Value t222299 = hit2_90962; set(self, NM(858), t222299, SITE(139494)); t222299; });
Value race_90963 = ({ const Value t222301 = get(w_90951, NM(92), SITE(139495)); !truthy(t222301) ? t222301 : ({ const Value t222300 = get(st4_90950, NM(92), SITE(139496)); truthy(t222300) ? t222300 : Value(object()); }); }); Value R3_90964 = ({ Value t222303; t222303 = ({ const Value t222304 = race_90963; if (t222304.none()) goto L222302; get(t222304, NM(1757), SITE(139497)); }); L222302: t222303; });
if (truthy(race_90963)) {
{
Value q2_90970 = ({ const Value t222306 = self; Value t222305 = get(t222306, NM(3308), SITE(139498)); if (!truthy(t222305)) { t222305 = made(SHAPE(2145), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t222306, NM(3308), t222305, SITE(139499)); } t222305; });
if (truthy(R3_90964)) {
(void)({ const Value t222307 = global(NM(50), SITE(139500)); ({ const Value t222308[] = {q2_90970, made(SHAPE(2146), {get(R3_90964, NM(56), SITE(139501)), get(R3_90964, NM(1021), SITE(139502)), ({ const Value t222309 = get(R3_90964, NM(535), SITE(139503)); truthy(t222309) ? t222309 : Value(0.0); }), ({ const Value t222310 = get(R3_90964, NM(167), SITE(139504)); truthy(t222310) ? t222310 : Value(0.0); }), ({ double t222318 = ({ Value t222313 = ({ Value t222311 = get(get(w_90951, NM(92), SITE(139505)), NM(77), SITE(139506)); add(t222311, get(R3_90964, NM(1755), SITE(139507))); }); (num(t222313) - (num(lengthOf(({ Value t222312 = G.ART_1315; element(t222312, get(R3_90964, NM(56), SITE(139508))); }), SITE(139509))) / 2.0)); }); add(Value(t222318), ({ const Value t222317 = ({ Value t222315; t222315 = get(({ const Value t222316 = get(R3_90964, NM(1440), SITE(139510)); if (t222316.none()) goto L222314; get(t222316, NM(221), SITE(139511)); }), NM(366), SITE(139512)); L222314: t222315; }); truthy(t222317) ? t222317 : Value(0.0); })); }), get(R3_90964, NM(1440), SITE(139513))})}; invoke(t222307, NM(427), SITE(139514), t222308, uint32_t(2)); }); });
}
if (truthy(({ const Value t222328 = get(q2_90970, NM(3305), SITE(139515)); !truthy(t222328) ? t222328 : Value(({ Value t222327 = get(q2_90970, NM(1200), SITE(139516)); !equal(t222327, ({ Value t222326 = add(({ Value t222320; t222320 = ({ const Value t222321 = R3_90964; if (t222321.none()) goto L222319; get(t222321, NM(56), SITE(139517)); }); L222319: t222320; }), TX(115)); add(t222326, ({ Value t222323; t222323 = ({ const Value t222325 = ({ const Value t222324 = R3_90964; if (t222324.none()) goto L222322; get(t222324, NM(1021), SITE(139518)); }); if (t222325.none()) goto L222322; get(t222325, NM(128), SITE(139519)); }); L222322: t222323; })); })); })); }))) {
(void)({ const Value t222329 = null; set(q2_90970, NM(3305), t222329, SITE(139520)); t222329; });
}
(void)({ const Value t222338 = ({ Value t222337 = add(({ Value t222331; t222331 = ({ const Value t222332 = R3_90964; if (t222332.none()) goto L222330; get(t222332, NM(56), SITE(139521)); }); L222330: t222331; }), TX(115)); add(t222337, ({ Value t222334; t222334 = ({ const Value t222336 = ({ const Value t222335 = R3_90964; if (t222335.none()) goto L222333; get(t222335, NM(1021), SITE(139522)); }); if (t222336.none()) goto L222333; get(t222336, NM(128), SITE(139523)); }); L222333: t222334; })); }); set(q2_90970, NM(1200), t222338, SITE(139524)); t222338; });
(void)({ const Value t222339 = made(SHAPE(2147), {(truthy(R3_90964) ? listed({q2_90970}) : Value(array())), Value(0.0), made(SHAPE(2148), {Value(0.0)}), made(SHAPE(528), {Value(false)})}); set(self, NM(830), t222339, SITE(139525)); t222339; });
}
} else {
(void)({ Value t222341; t222341 = ({ const Value t222342 = get(w_90951, NM(1390), SITE(139526)); if (t222342.none()) goto L222340; ({ const Value t222343[] = {made(SHAPE(365), {Value((less(get(get(land_90952, NM(586), SITE(139527)), NM(924), SITE(139528)), Value(0.5), 1) && less(get(get(land_90952, NM(586), SITE(139529)), NM(1392), SITE(139530)), Value(2.0), 0))), s2_90953, v_90954, time_90955, len2_90959, get(L3_90956, NM(203), SITE(139531)), here3_90957, get(K_90949, NM(333), SITE(139532)), get(get(land_90952, NM(586), SITE(139533)), NM(183), SITE(139534)), get(land_90952, NM(1334), SITE(139535))})}; invoke(t222342, NM(397), SITE(139536), t222343, uint32_t(1)); }); }); L222340: t222341; });
}
if (!truthy(race_90963)) {
(void)({ const Value t222344 = s2_90953; set(get(land_90952, NM(586), SITE(139537)), NM(77), t222344, SITE(139538)); t222344; });
}
Value T4_90965 = (truthy(race_90963) ? get(self, NM(830), SITE(139539)) : ({ const Value t222348 = ({ const Value t222345 = get(land_90952, NM(586), SITE(139540)); ({ const Value t222346[] = {made(SHAPE(2149), {get(st4_90950, NM(56), SITE(139541)), s2_90953, v_90954, time_90955, get(L3_90956, NM(203), SITE(139542)), ({ const Value t222347 = get(st4_90950, NM(586), SITE(139543)); !t222347.none() ? t222347 : Value(1.0); }), get(st4_90950, NM(422), SITE(139544)), made(SHAPE(367), {G.ART_1315}), Value(less(off3_90958, Value(0.4), 1)), get(st4_90950, NM(1288), SITE(139545)), off3_90958, made(SHAPE(368), {get(K_90949, NM(1314), SITE(139546)), get(K_90949, NM(1373), SITE(139547))}), get(st4_90950, NM(1394), SITE(139548)), len2_90959, get(st4_90950, NM(122), SITE(139549)), get(st4_90950, NM(1395), SITE(139550)), made(SHAPE(369), {get(K_90949, NM(332), SITE(139551)), Value(xmas_90960)}), Value(true), Value(900.0)})}; invoke(t222345, NM(397), SITE(139552), t222346, uint32_t(1)); }); }); set(self, NM(830), t222348, SITE(139553)); t222348; }));
if (!truthy(race_90963)) {
(void)({ const Value t222349 = get(land_90952, NM(1399), SITE(139554)); ({ const Value t222350[] = {made(SHAPE(370), {s2_90953, v_90954, get(st4_90950, NM(602), SITE(139555)), time_90955, get(st4_90950, NM(441), SITE(139556)), len2_90959, off3_90958, Value(((!!truthy(({ Value t222352; t222352 = ({ const Value t222353 = get(st4_90950, NM(441), SITE(139557)); if (t222353.none()) goto L222351; get(t222353, NM(522), SITE(139558)); }); L222351: t222352; })) && (std::fabs(num(v_90954)) < 0.3)) && less(off3_90958, Value(9.0), 1))), made(SHAPE(369), {get(K_90949, NM(332), SITE(139559)), Value(xmas_90960)})})}; invoke(t222349, NM(397), SITE(139560), t222350, uint32_t(1)); }); });
}
Value out10_90966 = get(T4_90965, NM(924), SITE(139561)); Value side7_90967 = add(Value((-num(({ const Value t222354[] = {({ const Value t222355 = w_90951; ({ const Value t222356[] = {s2_90953}; invoke(t222355, NM(116), SITE(139562), t222356, uint32_t(1)); }); }), out10_90966}; call(G.oursAt_238, undefined, t222354, uint32_t(2)); })))), off3_90958);
Value vs_90968 = (less(dt_90961, Value(0.0), 1) ? Value(((num(side7_90967) - num(get(self, NM(84), SITE(139563)))) / num(dt_90961))) : ({ const Value t222357 = get(self, NM(3309), SITE(139564)); truthy(t222357) ? t222357 : Value(0.0); }));
(void)({ const Value t222358 = side7_90967; set(self, NM(84), t222358, SITE(139565)); t222358; });
if (less(dt_90961, Value(0.0), 1)) {
{
Value va_90971 = ({ const Value t222359[] = {vs_90968, Value((-9.0)), Value(9.0)}; call(G.clamp4_222, undefined, t222359, uint32_t(3)); }); Value lat2_90972 = ({ Value t222365 = ({ const Value t222360[] = {Value(((num(va_90971) - num(({ const Value t222361 = get(self, NM(3309), SITE(139566)); truthy(t222361) ? t222361 : Value(0.0); }))) / num(dt_90961))), Value((-14.0)), Value(14.0)}; call(G.clamp4_222, undefined, t222360, uint32_t(3)); }); add(t222365, Value(({ double t222364 = (num(v_90954) * num(v_90954)); (t222364 * num(get(({ const Value t222362 = get(A3_90948, NM(1433), SITE(139567)); ({ const Value t222363[] = {s2_90953, Value(object())}; invoke(t222362, NM(53), SITE(139568), t222363, uint32_t(2)); }); }), NM(135), SITE(139569)))); }))); }); Value a2_90973 = ({ const Value t222366[] = {Value(((num(v_90954) - num(({ const Value t222367 = get(self, NM(167), SITE(139570)); !t222367.none() ? t222367 : v_90954; }))) / num(dt_90961))), Value((-14.0)), Value(14.0)}; call(G.clamp4_222, undefined, t222366, uint32_t(3)); });
(void)({ const Value t222372 = ({ Value t222371 = ({ const Value t222368 = get(self, NM(3309), SITE(139571)); truthy(t222368) ? t222368 : Value(0.0); }); add(t222371, Value(({ double t222370 = (num(va_90971) - num(({ const Value t222369 = get(self, NM(3309), SITE(139572)); truthy(t222369) ? t222369 : Value(0.0); }))); (t222370 * Jmin(1.0, (num(dt_90961) * 14.0))); }))); }); set(self, NM(3309), t222372, SITE(139573)); t222372; });
(void)({ const Value t222373 = self; const Value t222375 = get(t222373, NM(2719), SITE(139574)); const Value t222376 = add(t222375, Value(({ double t222377 = (num(a2_90973) - num(get(self, NM(2719), SITE(139575)))); (t222377 * Jmin(1.0, (num(dt_90961) * 6.0))); }))); set(t222373, NM(2719), t222376, SITE(139576)); t222376; });
(void)({ const Value t222378 = v_90954; set(self, NM(167), t222378, SITE(139577)); t222378; });
(void)({ const Value t222379 = self; const Value t222381 = get(t222379, NM(544), SITE(139578)); const Value t222382 = add(t222381, Value(({ double t222385 = ({ Value t222384 = ({ const Value t222383[] = {Value((num(lat2_90972) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_222, undefined, t222383, uint32_t(3)); }); (num(t222384) - num(get(self, NM(544), SITE(139579)))); }); (t222385 * Jmin(1.0, (num(dt_90961) * 7.0))); }))); set(t222379, NM(544), t222382, SITE(139580)); t222382; });
(void)({ const Value t222386 = self; const Value t222388 = get(t222386, NM(604), SITE(139581)); const Value t222389 = add(t222388, Value(({ double t222392 = ({ Value t222391 = ({ const Value t222390[] = {Value((num(get(self, NM(2719), SITE(139582))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_222, undefined, t222390, uint32_t(3)); }); (num(t222391) - num(get(self, NM(604), SITE(139583)))); }); (t222392 * Jmin(1.0, (num(dt_90961) * 6.0))); }))); set(t222386, NM(604), t222389, SITE(139584)); t222389; });
}
}
{
Value a2_90974 = ({ Value t222401 = ({ const Value t222393[] = {Value(std::fabs(num(v_90954))), Value(38.0), Value(88.0)}; call(G.ease_225, undefined, t222393, uint32_t(3)); }); add(t222401, Value(({ double t222400 = (0.5 * num(({ const Value t222394[] = {Value((num(({ const Value t222398 = ({ Value t222396; t222396 = ({ const Value t222397 = get(T4_90965, NM(833), SITE(139585)); if (t222397.none()) goto L222395; get(t222397, NM(1291), SITE(139586)); }); L222395: t222396; }); truthy(t222398) ? t222398 : Value(0.0); })) * 1.4))}; call(G.clamp4_222, undefined, t222394, uint32_t(1)); }))); (t222400 * num(({ const Value t222399[] = {Value(std::fabs(num(v_90954))), Value(3.0), Value(12.0)}; call(G.ease_225, undefined, t222399, uint32_t(3)); }))); }))); });
(void)({ const double t222403 = ({ double t222402 = (num(a2_90974) * 0.011); (t222402 * f15493(61.0, time_90955)); }); set(self, NM(3307), Value(t222403), SITE(139587)); t222403; });
(void)({ const double t222405 = ({ double t222404 = (num(a2_90974) * 0.0024); (t222404 * f15493(43.0, time_90955)); }); set(self, NM(3306), Value(t222405), SITE(139588)); t222405; });
}
Value me__90969 = ({ const Value t222407 = self; Value t222406 = get(t222407, NM(80), SITE(139589)); if (!truthy(t222406)) { t222406 = Value(object()); set(t222407, NM(80), t222406, SITE(139590)); } t222406; });
(void)({ double t222413 = (0.28 * num(len2_90959)); double t222414 = ({ double t222410 = (num(v_90954) * num(v_90954)); (t222410 * num(get(({ const Value t222408 = get(A3_90948, NM(1433), SITE(139591)); ({ const Value t222409[] = {s2_90953, Value(object())}; invoke(t222408, NM(53), SITE(139592), t222409, uint32_t(2)); }); }), NM(135), SITE(139593)))); }); f501(me__90969, s2_90953, side7_90967, Value(1.0), t222413, dt_90961, t222414, Value(0.0), ({ const Value t222411 = G.BIKES2_4068; ({ const Value t222412[] = {get(st4_90950, NM(56), SITE(139594))}; invoke(t222411, NM(57), SITE(139595), t222412, uint32_t(1)); }); }), undefined); });
(void)({ const Value t222415 = get(me__90969, NM(602), SITE(139596)); set(self, NM(363), t222415, SITE(139597)); t222415; });
if (truthy(({ const Value t222416 = G.BIKES2_4068; ({ const Value t222417[] = {get(st4_90950, NM(56), SITE(139598))}; invoke(t222416, NM(57), SITE(139599), t222417, uint32_t(1)); }); }))) {
(void)({ const Value t222418 = get(me__90969, NM(544), SITE(139600)); set(self, NM(544), t222418, SITE(139601)); t222418; });
}
return side7_90967;
}
// bare6 133565
Value f15536(double X_91269, Value shut3_91261) { 
return ({ const Value t223125 = shut3_91261; ({ const Value t223126[] = {Value(function(w15537, "", 1, {Value(X_91269)}, 2))}; invoke(t223125, NM(55), SITE(140231), t223126, uint32_t(1)); }); });
}
// look 134082
Value w15579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91457 = c[0]; Value cock_91458 = c[1]; Value hood_91459 = c[2]; Value back5_91460 = c[3]; Value off3_91461 = c[4]; Value up6_91462 = c[5]; 
Value W8_91463 = get(st4_91457, NM(1440), SITE(140501));
if (!truthy(W8_91463)) {
return null;
}
Value e_91464 = (truthy(({ const Value t223533 = cock_91458; truthy(t223533) ? t223533 : hood_91459; })) ? listed({off3_91461, up6_91462, Value((-num(back5_91460)))}) : listed({Value(0.0), up6_91462, Value((-num(back5_91460)))})); Value q2_91465 = Value(object());
Value J4_91466 = ({ const Value t223534 = W8_91463; ({ const Value t223535[] = {(truthy(cock_91458) ? TX(13440) : (truthy(hood_91459) ? TX(2395) : TX(311))), e_91464, q2_91465}; invoke(t223534, NM(91), SITE(140502), t223535, uint32_t(3)); }); });
if (!truthy(J4_91466)) {
return null;
}
if (truthy(({ const Value t223536 = cock_91458; !truthy(t223536) ? t223536 : Value(equal(get(get(W8_91463, NM(128), SITE(140503)), NM(56), SITE(140504)), TX(1226))); }))) {
(void)(J4_91466 = ({ const Value t223537 = W8_91463; ({ const Value t223538[] = {J4_91466, e_91464, Value(({ Value t223539 = get(get(W8_91463, NM(509), SITE(140505)), NM(222), SITE(140506)); (num(t223539) - num(get(get(W8_91463, NM(128), SITE(140507)), NM(555), SITE(140508)))); }))}; invoke(t223537, NM(3320), SITE(140509), t223538, uint32_t(3)); }); }));
}
Value a2_91467 = get(({ const Value t223540 = get(self, NM(1433), SITE(140510)); ({ const Value t223541[] = {get(st4_91457, NM(77), SITE(140511)), Value(object())}; invoke(t223540, NM(53), SITE(140512), t223541, uint32_t(2)); }); }), NM(95), SITE(140513)); double c2_91468 = std::cos(num(a2_91467)); double s2_91469 = std::sin(num(a2_91467)); Value E2_91470 = get(self, NM(805), SITE(140514));
(void)({ const Value t223542 = E2_91470; const Value t223543 = Value(0.0); const Value t223544 = element(t223542, t223543); const Value t223545 = add(t223544, Value(({ double t223546 = (c2_91468 * num(get(J4_91466, NM(126), SITE(140515)))); (t223546 + (s2_91469 * num(get(J4_91466, NM(181), SITE(140516))))); }))); put(t223542, t223543, t223545); t223545; });
(void)({ const Value t223547 = E2_91470; const Value t223548 = Value(1.0); const Value t223549 = element(t223547, t223548); const Value t223550 = add(t223549, get(J4_91466, NM(853), SITE(140517))); put(t223547, t223548, t223550); t223550; });
(void)({ const Value t223551 = E2_91470; const Value t223552 = Value(2.0); const Value t223553 = element(t223551, t223552); const Value t223554 = add(t223553, Value(({ double t223555 = (s2_91469 * num(get(J4_91466, NM(126), SITE(140518)))); (t223555 - (c2_91468 * num(get(J4_91466, NM(181), SITE(140519))))); }))); put(t223551, t223552, t223554); t223554; });
return J4_91466;
}
// function 134281
Value w15591(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_91490 = c.fn->held_()[0]; const Value s2_91493 = c.fn->held_()[1]; const Value time_91498 = c.fn->held_()[2];   
return ({ const Value t224269 = get(self, NM(325), SITE(141239)); ({ const Value t224270[] = {st4_91490, s2_91493, time_91498}; invoke(t224269, NM(2047), SITE(141240), t224270, uint32_t(3)); }); });
}
// door 136194
Value w15771(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92412 = c[0]; 
(void)({ const Value t226885 = D9_92412; ({ const Value t226886[] = {TX(13645), Value(0.9), TX(1423), Value(0.95)}; invoke(t226885, NM(183), SITE(142845), t226886, uint32_t(4)); }); });
(void)({ const Value t226887 = D9_92412; ({ const Value t226888[] = {TX(13646), Value(0.3), TX(1424), Value(0.7)}; invoke(t226887, NM(183), SITE(142846), t226888, uint32_t(4)); }); });
(void)({ const Value t226889 = D9_92412; ({ const Value t226890[] = {TX(13647), Value(0.8), TX(1423), Value(0.9)}; invoke(t226889, NM(183), SITE(142847), t226890, uint32_t(4)); }); });
(void)({ const Value t226891 = D9_92412; ({ const Value t226892[] = {TX(13648), Value(0.3), TX(1424), Value(0.7)}; invoke(t226891, NM(183), SITE(142848), t226892, uint32_t(4)); }); });
(void)({ const Value t226893 = D9_92412; ({ const Value t226894[] = {({ const Value t226895 = D9_92412; ({ const Value t226896[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t226895, NM(15), SITE(142849), t226896, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t226893, NM(181), SITE(142850), t226894, uint32_t(4)); }); });
(void)({ const Value t226897 = D9_92412; ({ const Value t226898[] = {TX(13649), Value(1.4), TX(1423), Value(1.0), Value(3.0)}; invoke(t226897, NM(183), SITE(142851), t226898, uint32_t(5)); }); });
(void)({ const Value t226899 = D9_92412; ({ const Value t226900[] = {TX(13650), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t226899, NM(183), SITE(142852), t226900, uint32_t(5)); }); });
(void)({ const Value t226901[] = {D9_92412, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(1423)}; call(G.crank4_4144, undefined, t226901, uint32_t(6)); });
(void)({ const Value t226902 = D9_92412; ({ const Value t226903[] = {TX(13651), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t226902, NM(181), SITE(142853), t226903, uint32_t(4)); }); });
(void)({ const Value t226904 = D9_92412; ({ const Value t226905[] = {TX(13652), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t226904, NM(183), SITE(142854), t226905, uint32_t(5)); }); });
return undefined;
}
// door 136217
Value w15772(const Call& c) { (void)c;     Value D9_92413 = c[0]; 
(void)({ const Value t226906 = D9_92413; ({ const Value t226907[] = {TX(13653), Value(0.4), TX(1424), Value(0.6)}; invoke(t226906, NM(183), SITE(142855), t226907, uint32_t(4)); }); });
Value I2_92414 = TX(13654);
(void)({ const Value t226908 = D9_92413; ({ const Value t226909[] = {I2_92414, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t226908, NM(181), SITE(142856), t226909, uint32_t(2)); }); });
(void)({ const Value t226910 = D9_92413; ({ const Value t226911[] = {I2_92414, listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(1.0), TX(1575), Value(0.05)})})}; invoke(t226910, NM(236), SITE(142857), t226911, uint32_t(2)); }); });
(void)({ const Value t226912 = D9_92413; ({ const Value t226913[] = {I2_92414, Value(0.4), TX(1424), Value(0.7)}; invoke(t226912, NM(47), SITE(142858), t226913, uint32_t(4)); }); });
(void)({ const Value t226914 = D9_92413; ({ const Value t226915[] = {({ const Value t226916 = D9_92413; ({ const Value t226917[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t226916, NM(82), SITE(142859), t226917, uint32_t(5)); }); }), TX(1424)}; invoke(t226914, NM(181), SITE(142860), t226915, uint32_t(2)); }); });
(void)({ const Value t226918 = D9_92413; ({ const Value t226919[] = {({ const Value t226920 = D9_92413; ({ const Value t226921[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t226920, NM(82), SITE(142861), t226921, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t226918, NM(181), SITE(142862), t226919, uint32_t(4)); }); });
(void)({ const Value t226922 = D9_92413; ({ const Value t226923[] = {TX(13655), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t226922, NM(181), SITE(142863), t226923, uint32_t(4)); }); });
Value W8_92415 = TX(13656);
(void)({ const Value t226924 = D9_92413; ({ const Value t226925[] = {W8_92415, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t226924, NM(181), SITE(142864), t226925, uint32_t(4)); }); });
for (Walk t226926(listed({Value(18.0), Value(24.0), Value(30.0)})); t226926.next();) { Value x_92416 = t226926.now();
(void)({ const Value t226927 = D9_92413; ({ const Value t226928[] = {({ const Value t226929 = D9_92413; ({ const Value t226930[] = {Value((num(x_92416) - 2.0)), Value(24.7), add(x_92416, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t226929, NM(82), SITE(142865), t226930, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t226927, NM(181), SITE(142866), t226928, uint32_t(4)); }); });
}
(void)({ const Value t226931 = D9_92413; ({ const Value t226932[] = {({ const Value t226933 = D9_92413; ({ const Value t226934[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t226933, NM(15), SITE(142867), t226934, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t226931, NM(181), SITE(142868), t226932, uint32_t(2)); }); });
(void)({ const Value t226935 = D9_92413; ({ const Value t226936[] = {({ const Value t226937 = D9_92413; ({ const Value t226938[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t226937, NM(15), SITE(142869), t226938, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.4)}; invoke(t226935, NM(47), SITE(142870), t226936, uint32_t(4)); }); });
{ double k_92417 = (-3.0);
for (; (k_92417 < 4.0); (k_92417 = (k_92417 + 1.0))) {
(void)({ const Value t226940 = D9_92413; ({ const Value t226941[] = {listed({listed({Value(4.0), Value((39.0 + (k_92417 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_92417 * 1.5)))})}), Value(0.3), TX(2532), Value(0.3)}; invoke(t226940, NM(183), SITE(142871), t226941, uint32_t(4)); }); });
} }
return undefined;
}
// constructor 136657
Value w15801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t227427[] = {call(G.sheet6_4152, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t227427, uint32_t(1), fresh); });
(void)({ Value t227429 = get(self, NM(77), SITE(143120)); ({ const Value t227428 = Value(function(w15802, "", 0, {}, 2)); set(t227429, NM(2461), t227428, SITE(143121)); t227428; }); });
return self;
}
// ease7 137012
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value x_92711 = c[0]; Value a2_92712 = c[1]; Value b_92713 = c[2]; 
(void)(x_92711 = ({ const Value t228000[] = {Value(({ double t228001 = (num(x_92711) - num(a2_92712)); (t228001 / (num(b_92713) - num(a2_92712))); }))}; call(G.clamp15_4173, undefined, t228000, uint32_t(1)); }));
return Value(({ double t228003 = ({ Value t228002 = x_92711; (num(t228002) * num(x_92711)); }); (t228003 * (3.0 - (2.0 * num(x_92711)))); }));
}
// mix12 137023
Value w15843(const Call& c) { (void)c;     Value a2_92714 = c[0]; Value b_92715 = c[1]; Value t_92716 = c[2]; 
return ({ const Value t228004 = a2_92714; ({ const Value t228005[] = {Value(function(w15844, "", 2, {b_92715, t_92716}, 2))}; invoke(t228004, NM(16), SITE(143744), t228005, uint32_t(1)); }); });
}
// smooth2 137623
Value w15896(const Call& c) { (void)c;     Value T4_92952 = c[0]; Value i_92953 = c[1]; Value f3_92954 = c[2]; 
double n3_92955 = (num(lengthOf(T4_92952, SITE(144050))) - 1.0); Value b_92956 = element(T4_92952, i_92953); Value c2_92957 = element(T4_92952, Jmin(n3_92955, num(add(i_92953, Value(1.0))))); Value a2_92958 = (truthy(i_92953) ? element(T4_92952, (num(i_92953) - 1.0)) : b_92956); Value d_92959 = element(T4_92952, Jmin(n3_92955, num(add(i_92953, Value(2.0)))));
return add(b_92956, Value(({ double t228434 = (0.5 * num(f3_92954)); (t228434 * ({ double t228433 = (num(c2_92957) - num(a2_92958)); (t228433 + (num(f3_92954) * ({ double t228432 = (({ double t228431 = ({ double t228430 = (2.0 * num(a2_92958)); (t228430 - (5.0 * num(b_92956))); }); (t228431 + (4.0 * num(c2_92957))); }) - num(d_92959)); (t228432 + (num(f3_92954) * (num(add(Value((3.0 * (num(b_92956) - num(c2_92957)))), d_92959)) - num(a2_92958)))); }))); })); })));
}
// function 138801
Value w15989(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_93352 = c[0]; 
return ({ const Value t229748 = self; ({ const Value t229749[] = {s2_93352}; invoke(t229748, NM(3466), SITE(144905), t229749, uint32_t(1)); }); });
}
// sh3 140655
Value f16099(Value v_94342, Value k_94343) { 
return ({ const Value t232647 = v_94342; ({ const Value t232648[] = {Value(function(w16100, "", 1, {k_94343}, 2))}; invoke(t232647, NM(16), SITE(147539), t232648, uint32_t(1)); }); });
}
// function 140655
Value w16100(const Call& c) { (void)c;   const Value k_94343 = c.fn->held_()[0];  Value n3_94344 = c[0]; 
return Value((num(n3_94344) * num(k_94343)));
}
// scaleOf 140951
Value w16117(const Call& c) { Globals& G = *now_; (void)c;     Value box10_94495 = c[0]; 
return Value((({ double t232935 = (num(get(box10_94495, NM(4), SITE(147759))) * 1.08); Jmin(t232935, ({ Value t232934 = get(box10_94495, NM(182), SITE(147760)); (num(t232934) * (1.35 - ({ double t232933 = (1.35 - (0.86 * (truthy(({ const Value t232930[] = {box10_94495}; call(G.upright2_4156, undefined, t232930, uint32_t(1)); })) ? 1.0 : G.ZOOM_4300))); (t232933 * num(({ const Value t232931[] = {Value(((({ Value t232932 = get(box10_94495, NM(4), SITE(147761)); (num(t232932) / num(get(box10_94495, NM(182), SITE(147762)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp20_4297, undefined, t232931, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// function 142257
Value w16267(const Call& c) { (void)c;   const Value by3_95033 = c.fn->held_()[0];  const Value t234831 = listOf(c[0]); Value k_95042 = element(t234831, 0.0); Value n3_95043 = element(t234831, 1.0); 
return glue({TX(13905), k_95042, TX(13906), Value(equal(k_95042, by3_95033)), TX(4840), (equal(k_95042, by3_95033) ? TX(2415) : TX(2)), TX(4798), n3_95043, TX(4841)});
}
// lim2 142686
Value w16310(const Call& c) { (void)c;     Value x_95163 = c[0]; Value t235131 = c[1]; if (t235131.undef()) t235131 = Value(0.0); Value a2_95164 = t235131; Value t235132 = c[2]; if (t235132.undef()) t235132 = Value(1.0); Value b_95165 = t235132; 
return (less(x_95163, a2_95164, 0) ? a2_95164 : (less(x_95163, b_95165, 1) ? b_95165 : x_95163));
}
// greet 142945
Value w16330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_95199 = get(self, NM(3595), SITE(150274));
if (!truthy(get(self, NM(3594), SITE(150275)))) {
return undefined;
}
(void)({ const bool t235403 = false; set(self, NM(3594), Value(t235403), SITE(150276)); t235403; });
(void)({ const Value t235404 = self; ({ const Value t235405[] = {Value((0.1 + (0.2 * num(L3_95199))))}; invoke(t235404, NM(3348), SITE(150277), t235405, uint32_t(1)); }); });
if (truthy(get(self, NM(3600), SITE(150278)))) {
(void)({ const Value t235406 = self; ({ const Value t235407[] = {Value(0.45), Value(0.0), listed({TX(731), TX(974), TX(944)}), made(SHAPE(2270), {Value(0.2), Value(1.2)})}; invoke(t235406, NM(3597), SITE(150279), t235407, uint32_t(4)); }); });
} else {
if (less(L3_95199, Value(0.85), 1)) {
{
(void)({ const Value t235408 = self; ({ const Value t235409[] = {Value(0.6), Value(0.0), listed({TX(791), TX(974), TX(1220)}), made(SHAPE(2270), {Value(0.35), Value(1.0)})}; invoke(t235408, NM(3597), SITE(150280), t235409, uint32_t(4)); }); });
(void)({ const Value t235410 = self; ({ const Value t235411[] = {Value(0.5), Value(0.0), TX(13977), made(SHAPE(2267), {Value(2.5)})}; invoke(t235410, NM(3597), SITE(150281), t235411, uint32_t(4)); }); });
}
} else {
if (less(L3_95199, Value(0.5), 1)) {
(void)({ const Value t235412 = self; ({ const Value t235413[] = {Value(0.25), Value(0.0), listed({TX(974), TX(1220), TX(13977)}), made(SHAPE(2270), {Value(0.1), Value(1.2)})}; invoke(t235412, NM(3597), SITE(150282), t235413, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 143782
Value w16477(const Call& c) { Globals& G = *now_; (void)c;     Value e_95559 = c[0]; 
return Value((({ Value t237119 = ({ const Value t237116[] = {e_95559, TX(7713), TX(14016), TX(6714), TX(14019), TX(8428)}; call(G.at12_4391, undefined, t237116, uint32_t(6)); }); (num(t237119) * num(({ Value t237118 = ({ Value t237117 = get(e_95559, NM(3664), SITE(151730)); add(t237117, Value((0.6 * num(get(e_95559, NM(263), SITE(151731)))))); }); add(t237118, Value((0.7 * num(get(e_95559, NM(3665), SITE(151732)))))); }))); }) * 0.8));
}
// function 143788
Value w16483(const Call& c) { (void)c;     Value e_95565 = c[0]; 
return Value((({ double t237158 = ({ Value t237155 = ({ const Value t237152 = e_95565; ({ const Value t237153[] = {TX(2047), TX(14018), TX(52)}; invoke(t237152, NM(53), SITE(151744), t237153, uint32_t(3)); }); }); (num(t237155) * num(({ Value t237154 = get(e_95565, NM(326), SITE(151745)); add(t237154, Value((0.3 * num(get(e_95565, NM(3665), SITE(151746)))))); }))); }); (t237158 * num(add(Value(0.4), ({ const Value t237156 = e_95565; ({ const Value t237157[] = {Value(30.0), Value(260.0)}; invoke(t237156, NM(395), SITE(151747), t237157, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143875
Value w16563(const Call& c) { Globals& G = *now_; (void)c;     Value e_95645 = c[0]; 
return Value(({ Value t237732 = ({ const Value t237729 = e_95645; ({ const Value t237730[] = {TX(14053), Value(1600.0)}; invoke(t237729, NM(2193), SITE(152004), t237730, uint32_t(2)); }); }); (num(t237732) * num(({ const Value t237731[] = {e_95645}; call(G.work_4394, undefined, t237731, uint32_t(1)); }))); }));
}
// function 143927
Value w16614(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95695 = c.fn->held_()[0]; const Value b_95696 = c.fn->held_()[1]; const Value t_95697 = c.fn->held_()[2];  Value e_95698 = c[0]; 
return Value(({ double t238079 = ({ Value t238077 = ({ const Value t238075[] = {e_95698, a2_95695, b_95696, Value(0.4)}; call(G.hours_4392, undefined, t238075, uint32_t(4)); }); (num(t238077) * num(({ const Value t238076[] = {get(e_95698, NM(104), SITE(152175)), t_95697, add(t_95697, Value(5.0))}; call(G.up3_4389, undefined, t238076, uint32_t(3)); }))); }); (t238079 * (1.0 - num(({ const Value t238078[] = {Value((num(get(e_95698, NM(103), SITE(152176))) * 4.0))}; call(G.lim3_4388, undefined, t238078, uint32_t(1)); })))); }));
}
// function 143961
Value w16637(const Call& c) { (void)c;     Value e_95722 = c[0]; 
return Value(1.0);
}
// murmur 144483
Value w16833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_96024 = c[0]; 
Value t_96025 = get(self, NM(122), SITE(153350)); Value e_96026 = get(self, NM(216), SITE(153351));
if (truthy(({ const Value t239789 = ({ const Value t239788 = ({ const bool t239787 = (less(t_96025, get(self, NM(857), SITE(153352)), 0) || less(kmh_96024, Value(40.0), 1)); t239787 ? Value(t239787) : get(e_96026, NM(453), SITE(153353)); }); truthy(t239788) ? t239788 : Value(less(get(self, NM(2819), SITE(153354)), t_96025, 1)); }); truthy(t239789) ? t239789 : Value(less(get(e_96026, NM(103), SITE(153355)), Value(0.35), 1)); }))) {
return undefined;
}
Value W8_96027 = Value(array());
double sum5_96028 = 0.0;
for (Keys t239790(G.VOX_4417); t239790.next();) { Value v2_96040 = t239790.now();
{
Value m4_96041 = element(element(G.VOX_4417, v2_96040), 7.0);
if (truthy(({ const Value t239794 = ({ const Value t239792 = ({ const Value t239791 = get(m4_96041, NM(1431), SITE(153356)); truthy(t239791) ? t239791 : get(m4_96041, NM(3686), SITE(153357)); }); truthy(t239792) ? t239792 : get(m4_96041, NM(3450), SITE(153358)); }); truthy(t239794) ? t239794 : Value(!truthy(({ const Value t239793 = get(m4_96041, NM(3688), SITE(153359)); truthy(t239793) ? t239793 : get(m4_96041, NM(909), SITE(153360)); }))); }))) {
continue;
}
double w_96042 = ({ double t239797 = std::sqrt(num(({ const Value t239795 = self; ({ const Value t239796[] = {v2_96040}; invoke(t239795, NM(1889), SITE(153361), t239796, uint32_t(1)); }); }))); (t239797 * (truthy(get(m4_96041, NM(909), SITE(153362))) ? 0.5 : 1.0)); });
if ((w_96042 > 0.1)) {
{
(void)({ const Value t239798 = W8_96027; ({ const Value t239799[] = {listed({v2_96040, Value(w_96042)})}; invoke(t239798, NM(2), SITE(153363), t239799, uint32_t(1)); }); });
(void)(sum5_96028 = (sum5_96028 + w_96042));
}
}
}
}
(void)({ const Value t239805 = add(t_96025, Value(({ double t239804 = ({ double t239802 = (({ double t239801 = (1.2 + (6.5 * Jpow(num(({ const Value t239800 = self; invoke(t239800, NM(1269), SITE(153364), nullptr, uint32_t(0)); })), 1.5))); (t239801 * (less(get(e_96026, NM(326), SITE(153365)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t239802 * (1.0 + (2.5 * num(get(e_96026, NM(540), SITE(153366)))))); }); (t239804 / num(({ const Value t239803[] = {Value((sum5_96028 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_4410, undefined, t239803, uint32_t(3)); }))); }))); set(self, NM(857), t239805, SITE(153367)); t239805; });
if (!truthy(lengthOf(W8_96027, SITE(153368)))) {
return undefined;
}
double q2_96029 = ({ Value t239807 = ({ const Value t239806 = self; invoke(t239806, NM(1269), SITE(153369), nullptr, uint32_t(0)); }); (num(t239807) * sum5_96028); }); Value v_96030 = element(element(W8_96027, 0.0), 0.0);
for (Walk t239808(W8_96027); t239808.next();) { const Value t239809 = listOf(t239808.now()); Value n3_96043 = element(t239809, 0.0); Value w_96044 = element(t239809, 1.0);
if (((q2_96029 = (q2_96029 - num(w_96044))) <= 0.0)) {
{
(void)(v_96030 = n3_96043);
break;
}
}
}
Value V3_96031 = ({ Value t239810 = G.VOX_4417; element(t239810, v_96030); }); Value m3_96032 = element(V3_96031, 7.0); Value old3_96033 = Value(function(w16834, "old3", 1, {t_96025, self}, 2)); Value L3_96034 = ({ const Value t239813 = ({ const Value t239811 = self; ({ const Value t239812[] = {v_96030}; invoke(t239811, NM(2809), SITE(153370), t239812, uint32_t(1)); }); }); ({ const Value t239814[] = {Value(function(w16835, "", 1, {old3_96033}, 2))}; invoke(t239813, NM(52), SITE(153371), t239814, uint32_t(1)); }); });
if (({ Value t239815 = lengthOf(L3_96034, SITE(153372)); less(t239815, Value((truthy(get(m3_96032, NM(1545), SITE(153373))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_96035 = element(L3_96034, double(i32(({ Value t239817 = ({ const Value t239816 = self; invoke(t239816, NM(1269), SITE(153374), nullptr, uint32_t(0)); }); (num(t239817) * num(lengthOf(L3_96034, SITE(153375)))); })) | i32(0.0))); double want_96036 = (13.0 + (13.0 * Jpow(num(({ const Value t239818 = self; invoke(t239818, NM(1269), SITE(153376), nullptr, uint32_t(0)); })), 1.4))); double z_96037 = ({ double t239821 = (truthy(get(m3_96032, NM(909), SITE(153377))) ? 3000.0 : 1300.0); Jmin(t239821, ({ Value t239820 = element(element(V3_96031, 2.0), 1.0); (num(t239820) * (1.1 + (1.6 * num(({ const Value t239819 = self; invoke(t239819, NM(1269), SITE(153378), nullptr, uint32_t(0)); }))))); })); }); Value x_96038 = ({ Value t239823 = get(self, NM(1755), SITE(153379)); add(t239823, Value((z_96037 * ((2.4 * num(({ const Value t239822 = self; invoke(t239822, NM(1269), SITE(153380), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_96039 = Jmin(want_96036, num(({ const Value t239824 = self; ({ const Value t239825[] = {element(V3_96031, 1.0), x_96038, Value(z_96037), ({ const Value t239826 = get(m3_96032, NM(182), SITE(153381)); truthy(t239826) ? t239826 : Value(0.0); })}; invoke(t239824, NM(3692), SITE(153382), t239825, uint32_t(4)); }); })));
if ((spl_96039 < 11.0)) {
return undefined;
}
(void)({ const Value t239827 = get(self, NM(2877), SITE(153383)); ({ const Value t239828[] = {k_96035, t_96025}; invoke(t239827, NM(179), SITE(153384), t239828, uint32_t(2)); }); });
(void)({ const Value t239829 = get(self, NM(112), SITE(153385)); ({ const Value t239830[] = {made(SHAPE(2293), {k_96035, add(v_96030, TX(1395)), x_96038, Value(z_96037), ({ const Value t239831 = get(m3_96032, NM(182), SITE(153386)); truthy(t239831) ? t239831 : Value(0.0); }), Value(0.0), Value(spl_96039), Value((0.95 + (0.1 * num(({ const Value t239832 = self; invoke(t239832, NM(1269), SITE(153387), nullptr, uint32_t(0)); }))))), null})}; invoke(t239829, NM(890), SITE(153388), t239830, uint32_t(1)); }); });
(void)({ Value t239834; t239834 = ({ const Value t239835 = self; const Value t239836 = get(t239835, NM(1913), SITE(153389)); if (t239836.none()) goto L239833; ({ const Value t239837[] = {made(SHAPE(2294), {t_96025, k_96035, v_96030, Value(spl_96039), Value((num(x_96038) - num(get(self, NM(1755), SITE(153390))))), Value(z_96037), ({ const Value t239838 = get(self, NM(112), SITE(153391)); ({ const Value t239839[] = {k_96035}; invoke(t239838, NM(151), SITE(153392), t239839, uint32_t(1)); }); }), kmh_96024, Value(1.0)})}; call(t239836, t239835, t239837, uint32_t(1)); }); }); L239833: t239834; });
return undefined;
}
// make6 145810
Value f16975(double sec7_96637, Value f3_96638, Value c2_96616) { 
double n3_96639 = double(i32((num(get(c2_96616, NM(3746), SITE(155389))) * sec7_96637)) | i32(0.0)); double h4_96640 = double(i32((num(get(c2_96616, NM(3746), SITE(155390))) * 0.4)) | i32(0.0)); Value b_96641 = ({ const Value t241930 = c2_96616; ({ const Value t241931[] = {Value(2.0), Value(n3_96639), get(c2_96616, NM(3746), SITE(155391))}; invoke(t241930, NM(3747), SITE(155392), t241931, uint32_t(3)); }); });
{ double ch2_96643 = 0.0;
for (; (ch2_96643 < 2.0); (ch2_96643 = (ch2_96643 + 1.0))) {
{
Value x_96644 = ({ const Value t241933 = b_96641; ({ const Value t241934[] = {Value(ch2_96643)}; invoke(t241933, NM(3748), SITE(155393), t241934, uint32_t(1)); }); });
(void)({ const Value t241935[] = {x_96644, Value(n3_96639)}; call(f3_96638, undefined, t241935, uint32_t(2)); });
{ double i_96645 = 0.0;
for (; (i_96645 < h4_96640); (i_96645 = (i_96645 + 1.0))) {
{
double w_96646 = (i_96645 / h4_96640);
(void)({ double t241939 = i_96645; ({ const double t241938 = ({ double t241937 = (num(element(x_96644, i_96645)) * std::sqrt(w_96646)); (t241937 + (num(element(x_96644, ((n3_96639 - h4_96640) + i_96645))) * std::sqrt((1.0 - w_96646)))); }); put(x_96644, Value(t241939), Value(t241938)); t241938; }); });
}
} }
}
} }
Value s2_96642 = ({ const Value t241940 = c2_96616; invoke(t241940, NM(3649), SITE(155394), nullptr, uint32_t(0)); });
(void)({ const Value t241941 = b_96641; set(s2_96642, NM(1662), t241941, SITE(155395)); t241941; });
(void)({ const bool t241942 = true; set(s2_96642, NM(937), Value(t241942), SITE(155396)); t241942; });
(void)({ const double t241943 = (sec7_96637 - 0.4); set(s2_96642, NM(3659), Value(t241943), SITE(155397)); t241943; });
(void)({ const Value t241944 = s2_96642; invoke(t241944, NM(932), SITE(155398), nullptr, uint32_t(0)); });
return s2_96642;
}
// clock6 145985
Value w16988(const Call& c) { (void)c;      
return Value((num(({ const Value t242131 = global(NM(511), SITE(155590)); invoke(t242131, NM(939), SITE(155591), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 147997
Value w17231(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_97633 = c[0]; 
return ({ const Value t245061 = self; ({ const Value t245062[] = {v_97633}; invoke(t245061, NM(60), SITE(158040), t245062, uint32_t(1)); }); });
}
// front 148645
Value w17315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_98215 = c[0]; Value Y_98216 = c[1]; Value k_98217 = c[2]; Value len2_98218 = c[3]; Value t246243 = c[4]; if (t246243.undef()) t246243 = Value(0.0); Value lamps3_98219 = t246243; 
Value K_98220 = get(self, NM(988), SITE(159016));
if (!truthy(K_98220)) {
return undefined;
}
(void)({ const Value t246244 = self; invoke(t246244, NM(314), SITE(159017), nullptr, uint32_t(0)); });
(void)({ const Value t246245 = get(self, NM(322), SITE(159018)); ({ const Value t246246[] = {K_98220, made(SHAPE(2396), {X_98215, Y_98216, k_98217, len2_98218, lamps3_98219, Value(array()), Value(function(w17316, "laneZ", 0, {}, 2))})}; invoke(t246245, NM(359), SITE(159019), t246246, uint32_t(2)); }); });
return undefined;
}
// constructor 149201
Value w17355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246925 = Value(object()); set(self, NM(2039), t246925, SITE(159729)); t246925; });
(void)({ const double t246926 = 0.0; set(self, NM(2217), Value(t246926), SITE(159730)); t246926; });
(void)({ const bool t246927 = false; set(self, NM(293), Value(t246927), SITE(159731)); t246927; });
(void)({ const double t246928 = 0.0; set(self, NM(115), Value(t246928), SITE(159732)); t246928; });
(void)({ const double t246930 = ({ const double t246929 = 0.0; set(self, NM(3796), Value(t246929), SITE(159733)); t246929; }); set(self, NM(639), Value(t246930), SITE(159734)); t246930; });
return self;
}
// constructor 149297
Value w17364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98464 = c[0]; Value app_98465 = c[1]; 
(void)({ const Value t247018 = self; ({ const Value t247019[] = {el2_98464}; invoke(t247018, NM(3460), SITE(159811), t247019, uint32_t(1)); }); });
(void)({ const Value t247021 = ({ const Value t247020[] = {el2_98464}; construct(G.Surface_48, t247020, uint32_t(1)); }); set(self, NM(77), t247021, SITE(159812)); t247021; });
(void)({ Value t247024 = get(self, NM(77), SITE(159813)); ({ const Value t247023 = ({ const Value t247022[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t247022, uint32_t(3)); }); set(t247024, NM(480), t247023, SITE(159814)); t247023; }); });
(void)({ const Value t247025 = app_98465; set(self, NM(3527), t247025, SITE(159815)); t247025; });
(void)({ const Value t247028 = ({ const Value t247026 = get(app_98465, NM(1519), SITE(159816)); ({ const Value t247027[] = {TX(14218), Value(object())}; invoke(t247026, NM(176), SITE(159817), t247027, uint32_t(2)); }); }); set(self, NM(1379), t247028, SITE(159818)); t247028; });
{
Value o_98466 = ({ Obj* t247029 = object(1); copyInto(t247029, ({ const Value t247030 = get(app_98465, NM(1519), SITE(159819)); ({ const Value t247031[] = {TX(14219), Value(object())}; invoke(t247030, NM(176), SITE(159820), t247031, uint32_t(2)); }); })); Value{t247029}; });
if ((({ Value t247032 = get(o_98466, NM(167), SITE(159821)); equal(t247032, ({ 0.0; undefined; })); }) && ({ Value t247033 = get(o_98466, NM(102), SITE(159822)); !equal(t247033, ({ 0.0; undefined; })); }))) {
(void)({ const Value t247036 = ({ const Value t247035 = ({ Value t247034 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t247034, get(o_98466, NM(102), SITE(159823))); }); !t247035.none() ? t247035 : Value(0.0); }); set(o_98466, NM(102), t247036, SITE(159824)); t247036; });
}
if (!equal(get(o_98466, NM(167), SITE(159825)), Value(3.0))) {
{
for (Walk t247037(listed({listed({TX(14220), Value(0.0)}), listed({TX(14221), Value(1.0)}), listed({TX(14222), Value(0.0)}), listed({TX(14223), Value(0.0)})})); t247037.next();) { const Value t247038 = listOf(t247037.now()); Value k_98467 = element(t247038, 0.0); Value was_98468 = element(t247038, 1.0);
if (equal(element(o_98466, k_98467), was_98468)) {
(void)eraseAt(o_98466, k_98467);
}
}
(void)({ const double t247039 = 3.0; set(o_98466, NM(167), Value(t247039), SITE(159826)); t247039; });
}
}
(void)({ const Value t247041 = ({ Obj* t247040 = object(2); copyInto(t247040, G.TOUR_4523); copyInto(t247040, o_98466); Value{t247040}; }); set(self, NM(179), t247041, SITE(159827)); t247041; });
}
{
Value b_98469 = ({ const Value t247042 = get(app_98465, NM(1519), SITE(159828)); ({ const Value t247043[] = {TX(14224), null}; invoke(t247042, NM(176), SITE(159829), t247043, uint32_t(2)); }); });
(void)({ const Value t247047 = (truthy(({ const Value t247046 = b_98469; !truthy(t247046) ? t247046 : Value((std::fabs(({ Value t247045 = ({ const Value t247044 = global(NM(511), SITE(159830)); invoke(t247044, NM(939), SITE(159831), nullptr, uint32_t(0)); }); (num(t247045) - num(get(b_98469, NM(53), SITE(159832)))); })) < 600000.0)); })) ? b_98469 : null); set(self, NM(533), t247047, SITE(159833)); t247047; });
}
if (!truthy(({ Value t247048 = G.LANDS_3187; element(t247048, get(get(self, NM(179), SITE(159834)), NM(78), SITE(159835))); }))) {
(void)({ const double t247049 = 0.0; set(get(self, NM(179), SITE(159836)), NM(78), Value(t247049), SITE(159837)); t247049; });
}
(void)({ const Value t247052 = ({ const Value t247051 = ({ Value t247050 = get(self, NM(1379), SITE(159838)); element(t247050, get(self, NM(49), SITE(159839))); }); truthy(t247051) ? t247051 : (truthy(get(get(self, NM(179), SITE(159841)), NM(78), SITE(159842))) ? Value(object()) : get(self, NM(1379), SITE(159840))); }); set(self, NM(638), t247052, SITE(159843)); t247052; });
(void)({ const Value t247053 = Value(array()); set(self, NM(1336), t247053, SITE(159844)); t247053; });
(void)({ const double t247054 = 0.34; set(self, NM(53), Value(t247054), SITE(159845)); t247054; });
(void)({ const double t247055 = 0.0; set(self, NM(123), Value(t247055), SITE(159846)); t247055; });
(void)({ const double t247056 = 0.0; set(self, NM(539), Value(t247056), SITE(159847)); t247056; });
(void)({ const Value t247057 = construct(G.Scene3_4281, nullptr, uint32_t(0)); set(self, NM(1989), t247057, SITE(159848)); t247057; });
(void)({ const bool t247058 = true; set(get(self, NM(1989), SITE(159849)), NM(3476), Value(t247058), SITE(159850)); t247058; });
(void)({ const Value t247059 = construct(G.Motion_285, nullptr, uint32_t(0)); set(self, NM(1339), t247059, SITE(159851)); t247059; });
(void)({ const bool t247060 = false; set(self, NM(517), Value(t247060), SITE(159852)); t247060; });
(void)({ const Value t247061 = made(SHAPE(2404), {TX(203), Value(0.0)}); set(self, NM(441), t247061, SITE(159853)); t247061; });
(void)({ const double t247062 = 0.0; set(self, NM(2102), Value(t247062), SITE(159854)); t247062; });
(void)({ const double t247063 = 0.0; set(self, NM(115), Value(t247063), SITE(159855)); t247063; });
(void)({ const Value t247065 = ({ const Value t247064 = get(get(self, NM(638), SITE(159856)), NM(77), SITE(159857)); !t247064.none() ? t247064 : Value(1200.0); }); set(self, NM(1755), t247065, SITE(159858)); t247065; });
(void)({ const Value t247067 = ({ const Value t247066 = get(get(self, NM(638), SITE(159859)), NM(2574), SITE(159860)); !t247066.none() ? t247066 : Value(0.0); }); set(self, NM(2574), t247067, SITE(159861)); t247067; });
(void)({ const Value t247068 = null; set(self, NM(119), t247068, SITE(159862)); t247068; });
return self;
}
// function 149338
Value w17367(const Call& c) { (void)c;   const Value type_98470 = c.fn->held_()[0];  Value g2_98479 = c[0]; 
return Value(equal(element(g2_98479, 0.0), type_98470));
}
// m3 149880
Value f17425(Value q2_98656) { Globals& G = *now_; 
return (less(get(G.U_21, NM(135), SITE(161044)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_98656)) * 3.2808)))), TX(1840)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_98656))))), TX(1759)));
}
// X 150008
Value w17438(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_98772 = c.fn->held_()[0]; const double half5_98777 = num(c.fn->held_()[1]); const Value k_98774 = c.fn->held_()[2];  Value m4_98782 = c[0]; 
return add(px3_98772, Value((({ Value t248464 = add(Value(half5_98777), m4_98782); (num(t248464) - num(get(self, NM(1755), SITE(161724)))); }) * num(k_98774))));
}
// only 151696
Value w17602(const Call& c) { (void)c;     Value x_99165 = c[0]; 
return get(x_99165, NM(269), SITE(162485));
}
// then 152314
Value w17781(const Call& c) { (void)c;     Value x_99343 = c[0]; Value k_99344 = c[1]; 
return (equal(k_99344, TX(2957)) ? listed({listed({TX(1392), TX(14809)}), listed({TX(2), TX(15266)}), listed({TX(2453), TX(15267), TX(14570)}), listed({TX(2), (truthy(get(get(x_99343, NM(181), SITE(162745)), NM(257), SITE(162746))) ? TX(15268) : (equal(get(get(get(x_99343, NM(77), SITE(162742)), NM(1984), SITE(162743)), NM(75), SITE(162744)), TX(2964)) ? TX(15269) : TX(15270)))}), listed({TX(2453), (truthy(get(get(x_99343, NM(181), SITE(162750)), NM(257), SITE(162751))) ? TX(15271) : (equal(get(get(get(x_99343, NM(77), SITE(162747)), NM(1984), SITE(162748)), NM(75), SITE(162749)), TX(2964)) ? TX(15272) : TX(15273))), TX(13737)}), listed({TX(2453), TX(14721), TX(15274)}), listed({TX(1392), TX(1410)}), listed({TX(2), TX(15275)})}) : (equal(k_99344, TX(2482)) ? listed({listed({TX(2453), TX(15276), TX(14570)}), listed({TX(2), TX(15277)})}) : (equal(k_99344, TX(8546)) ? listed({listed({TX(2453), TX(15278), TX(13737)})}) : listed({listed({TX(2453), TX(15279), TX(13737)}), listed({TX(2), TX(15280)})}))));
}
// asked4 153222
Value w17978(const Call& c) { (void)c;     Value s2_99665 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t250058 = get(s2_99665, NM(2076), SITE(163126)); truthy(t250058) ? t250058 : Value(0.0); }))))));
}
// function 153535
Value w18011(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_99710 = c.fn->held_()[0];  Value id2_99713 = c[0]; 
return ({ const Value t250131 = get(element(G.RIVALS_4668, id2_99713), NM(2058), SITE(163199)); ({ const Value t250132[] = {cls_99710}; invoke(t250131, NM(277), SITE(163200), t250132, uint32_t(1)); }); });
}
// text 153599
Value w18026(const Call& c) { (void)c;      
return TX(15386);
}
// title 153607
Value w18043(const Call& c) { (void)c;      
return TX(15400);
}
// ok 153610
Value w18052(const Call& c) { (void)c;     Value s2_99746 = c[0]; 
return Value(less(get(s2_99746, NM(1901), SITE(163249)), Value(2.0), 1));
}
// function 153788
Value w18117(const Call& c) { (void)c;   const Value id_99815 = c.fn->held_()[0];  Value x_99823 = c[0]; 
return Value(({ Value t250380 = get(x_99823, NM(49), SITE(163402)); equal(t250380, Value(num(id_99815))); }));
}
// spanner 153912
Value w18136(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99872 = c[0]; Value id_99873 = c[1]; 
(void)({ const Value t250559[] = {s2_99872}; call(G.free2_4792, undefined, t250559, uint32_t(1)); });
Value c2_99874 = ({ const Value t250560[] = {s2_99872, id_99873}; call(G.own7_4719, undefined, t250560, uint32_t(2)); });
(void)({ const Value t250561[] = {({ const Value t250565 = ({ Value t250563; t250563 = ({ const Value t250564 = c2_99874; if (t250564.none()) goto L250562; get(t250564, NM(1915), SITE(163538)); }); L250562: t250563; }); !truthy(t250565) ? t250565 : Value(less(get(get(c2_99874, NM(1915), SITE(163539)), NM(12), SITE(163540)), Value(0.0), 1)); }), TX(15479)}; call(G.need2_4791, undefined, t250561, uint32_t(2)); });
(void)({ const Value t250566[] = {s2_99872}; call(G.evening_4793, undefined, t250566, uint32_t(1)); });
(void)({ const Value t250569 = ({ const Value t250567[] = {({ Value t250568 = get(s2_99872, NM(1972), SITE(163541)); add(t250568, Value(((100.0 - num(get(s2_99872, NM(1972), SITE(163542)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4600, undefined, t250567, uint32_t(3)); }); set(s2_99872, NM(1972), t250569, SITE(163543)); t250569; });
(void)({ const Value t250570[] = {c2_99874, Value(0.05)}; call(G.learn_4737, undefined, t250570, uint32_t(2)); });
if (equal(get(get(c2_99874, NM(1915), SITE(163544)), NM(85), SITE(163545)), TX(2742))) {
{
Value x_99875 = ({ const Value t250571 = G.W7_4870; ({ const Value t250572[] = {c2_99874}; invoke(t250571, NM(1907), SITE(163546), t250572, uint32_t(1)); }); }); Value i_99876 = get(c2_99874, NM(110), SITE(163547));
if ((({ const Value t250573 = get(c2_99874, NM(1915), SITE(163548)); const Value t250575 = get(t250573, NM(12), SITE(163549)); const double t250576 = (num(t250575) - 1.0); set(t250573, NM(12), Value(t250576), SITE(163550)); t250576; }) <= 0.0)) {
{
Value bad_99877 = ({ const Value t250577[] = {s2_99872, get(get(c2_99874, NM(1915), SITE(163551)), NM(916), SITE(163552))}; call(G.hit_4611, undefined, t250577, uint32_t(2)); }); Value t_99878 = ({ const Value t250578 = G.W7_4870; ({ const Value t250579[] = {s2_99872, c2_99874, get(get(c2_99874, NM(1915), SITE(163553)), NM(397), SITE(163554)), bad_99877, TX(2880)}; invoke(t250578, NM(1903), SITE(163555), t250579, uint32_t(5)); }); });
(void)({ const Value t250580[] = {s2_99872, t_99878}; call(G.note_4681, undefined, t250580, uint32_t(2)); });
(void)({ const Value t250581[] = {s2_99872, TX(2880), i_99876, ({ const Value t250585 = ({ Value t250583; t250583 = ({ const Value t250584 = x_99875; if (t250584.none()) goto L250582; get(t250584, NM(64), SITE(163556)); }); L250582: t250583; }); truthy(t250585) ? t250585 : TX(2862); }), ({ const Value t250589 = ({ Value t250587; t250587 = ({ const Value t250588 = x_99875; if (t250588.none()) goto L250586; get(t250588, NM(531), SITE(163557)); }); L250586: t250587; }); truthy(t250589) ? t250589 : listed({TX(1110)}); }), Value((3.0 * num(({ const Value t250593 = ({ Value t250591; t250591 = ({ const Value t250592 = x_99875; if (t250592.none()) goto L250590; get(t250592, NM(1958), SITE(163558)); }); L250590: t250591; }); truthy(t250593) ? t250593 : Value(3.0); })))), bad_99877}; call(G.show3_4788, undefined, t250581, uint32_t(7)); });
}
} else {
(void)({ const Value t250594[] = {s2_99872, TX(2880), i_99876, ({ const Value t250598 = ({ Value t250596; t250596 = ({ const Value t250597 = x_99875; if (t250597.none()) goto L250595; get(t250597, NM(64), SITE(163559)); }); L250595: t250596; }); truthy(t250598) ? t250598 : TX(2862); }), ({ const Value t250602 = ({ Value t250600; t250600 = ({ const Value t250601 = x_99875; if (t250601.none()) goto L250599; get(t250601, NM(531), SITE(163560)); }); L250599: t250600; }); truthy(t250602) ? t250602 : listed({TX(1110)}); }), Value(3.0)}; call(G.show3_4788, undefined, t250594, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t250603[] = {s2_99872, TX(2880), get(c2_99874, NM(110), SITE(163561)), get(({ const Value t250604[] = {get(get(c2_99874, NM(1915), SITE(163562)), NM(85), SITE(163563)), get(c2_99874, NM(110), SITE(163564))}; call(G.jobOf_4648, undefined, t250604, uint32_t(2)); }), NM(64), SITE(163565)), ({ const Value t250606 = ({ Value t250605 = G.BENCH2_4787; element(t250605, get(get(c2_99874, NM(1915), SITE(163566)), NM(85), SITE(163567))); }); truthy(t250606) ? t250606 : listed({TX(3219)}); }), Value(3.0)}; call(G.show3_4788, undefined, t250603, uint32_t(6)); });
if ((({ const Value t250607 = get(c2_99874, NM(1915), SITE(163568)); const Value t250609 = get(t250607, NM(12), SITE(163569)); const double t250610 = (num(t250609) - 1.0); set(t250607, NM(12), Value(t250610), SITE(163570)); t250610; }) <= 0.0)) {
{
Value j_99879 = get(c2_99874, NM(1915), SITE(163571));
(void)({ const Value t250611 = null; set(c2_99874, NM(1915), t250611, SITE(163572)); t250611; });
(void)({ const Value t250612[] = {s2_99872, ({ Value t250615 = ({ const Value t250613[] = {s2_99872, TX(15480), listed({TX(15481), TX(15482), TX(15483), TX(2)})}; call(G.say2_4613, undefined, t250613, uint32_t(3)); }); add(t250615, ({ Value t250614 = get(j_99879, NM(85), SITE(163573)); f5068(s2_99872, c2_99874, t250614, get(j_99879, NM(916), SITE(163574)), TX(2880)); })); })}; call(G.note_4681, undefined, t250612, uint32_t(2)); });
}
}
return undefined;
}
// level 154527
Value w18195(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100063 = c[0]; Value v_100064 = c[1]; 
(void)({ const Value t251440[] = {s2_100063}; call(G.free2_4792, undefined, t251440, uint32_t(1)); });
(void)({ const Value t251442 = ({ const Value t251441[] = {Value(num(v_100064)), Value(0.0), Value(4.0)}; call(G.clamp29_4600, undefined, t251441, uint32_t(3)); }); set(s2_100063, NM(422), t251442, SITE(164202)); t251442; });
return undefined;
}
// function 155605
Value w18268(const Call& c) { (void)c;     Value c2_100210 = c[0]; 
return get(c2_100210, NM(49), SITE(164466));
}
// function 155721
Value w18303(const Call& c) { (void)c;     Value x_100285 = c[0]; Value y_100286 = c[1]; 
return Value(({ Value t252042 = ({ const Value t252040 = get(y_100286, NM(3900), SITE(164862)); !t252040.none() ? t252040 : Value(1000000000.0); }); (num(t252042) - num(({ const Value t252041 = get(x_100285, NM(3900), SITE(164863)); !t252041.none() ? t252041 : Value(1000000000.0); }))); }));
}
// restore 156035
Value w18456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253327 = get(self, NM(3527), SITE(166142)); needObject(t253327); Value S37_100582 = get(t253327, NM(601), SITE(166143)); Value applyCar2_100583 = get(t253327, NM(3905), SITE(166144)); Value host4_100584 = get(t253327, NM(2192), SITE(166145)); Value k_100585 = get(self, NM(1379), SITE(166146));
if (!truthy(k_100585)) {
return undefined;
}
(void)({ const Value t253328 = get(get(host4_100584, NM(939), SITE(166147)), NM(2323), SITE(166148)); set(self, NM(2319), t253328, SITE(166149)); t253328; });
if (truthy(get(k_100585, NM(321), SITE(166150)))) {
{
Value v_100587 = ({ const Value t253329 = get(self, NM(3527), SITE(166151)); invoke(t253329, NM(3519), SITE(166152), nullptr, uint32_t(0)); });
(void)({ const Value t253330 = v_100587; ({ const Value t253331[] = {({ const Value t253336 = ({ Value t253333; t253333 = ({ const Value t253334 = get(self, NM(3527), SITE(166153)); const Value t253335 = get(t253334, NM(1746), SITE(166154)); if (t253335.none()) goto L253332; call(t253335, t253334, nullptr, uint32_t(0)); }); L253332: t253333; }); truthy(t253336) ? t253336 : null; })}; invoke(t253330, NM(1746), SITE(166155), t253331, uint32_t(1)); }); });
(void)({ const bool t253337 = false; set(v_100587, NM(2128), Value(t253337), SITE(166156)); t253337; });
(void)({ const Value t253338 = TX(2); set(v_100587, NM(909), t253338, SITE(166157)); t253338; });
}
}
Value road6_100586 = ({ const Value t253339 = get(self, NM(3527), SITE(166158)); invoke(t253339, NM(3520), SITE(166159), nullptr, uint32_t(0)); });
if (truthy(road6_100586)) {
{
(void)({ const double t253340 = 0.0; set(road6_100586, NM(1463), Value(t253340), SITE(166160)); t253340; });
(void)({ Value t253342; t253342 = ({ const Value t253343 = road6_100586; const Value t253344 = get(t253343, NM(3908), SITE(166161)); if (t253344.none()) goto L253341; call(t253344, t253343, nullptr, uint32_t(0)); }); L253341: t253342; });
}
}
(void)({ const Value t253345 = global(NM(50), SITE(166162)); ({ const Value t253346[] = {S37_100582, made(SHAPE(2559), {null, get(k_100585, NM(110), SITE(166163)), (equal(get(k_100585, NM(1019), SITE(166165)), TX(2)) ? TX(38) : get(k_100585, NM(1019), SITE(166164))), get(k_100585, NM(1337), SITE(166166)), get(k_100585, NM(2327), SITE(166167)), get(k_100585, NM(422), SITE(166168)), get(k_100585, NM(1738), SITE(166169)), ({ 0.0; undefined; })})}; invoke(t253345, NM(427), SITE(166170), t253346, uint32_t(2)); }); });
(void)({ const Value t253347 = null; set(self, NM(1379), t253347, SITE(166171)); t253347; });
(void)call(applyCar2_100583, undefined, nullptr, uint32_t(0));
(void)({ const Value t253348 = host4_100584; ({ const Value t253349[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t253348, NM(2318), SITE(166172), t253349, uint32_t(2)); }); });
(void)({ const double t253350 = 0.0; set(get(host4_100584, NM(939), SITE(166173)), NM(2322), Value(t253350), SITE(166174)); t253350; });
return undefined;
}
// function 158366
Value w18747(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_101273 = c.fn->held_()[0]; const Value a2_101274 = c.fn->held_()[1]; const Value t_101275 = c.fn->held_()[2]; const Value pull2_101276 = c.fn->held_()[3]; const Value side7_101277 = c.fn->held_()[4];  Value p2_101278 = c[0]; 
return ({ const Value t255145[] = {p2_101278, hook_101273, a2_101274, t_101275, pull2_101276, side7_101277}; call(G.blockAt_4993, undefined, t255145, uint32_t(6)); });
}
// function 159829
Value w18945(const Call& c) { (void)c;   const Value d_101676 = c.fn->held_()[0];  Value q2_101682 = c[0]; 
return Value((num(q2_101682) * (0.2 + (0.8 * num(d_101676)))));
}
// at 160084
Value w18991(const Call& c) { (void)c;   const Value a2_101787 = c.fn->held_()[0];  Value t_101791 = c[0]; 
Value q2_101792 = ({ const Value t256557 = a2_101787; ({ const Value t256558[] = {t_101791}; invoke(t256557, NM(53), SITE(168958), t256558, uint32_t(1)); }); });
for (Walk t256559(({ const Value t256560 = get(q2_101792, NM(2190), SITE(168959)); truthy(t256560) ? t256560 : Value(array()); })); t256559.next();) { Value m3_101793 = t256559.now();
{
if ((equal(get(m3_101793, NM(909), SITE(168960)), TX(3315)) || equal(get(m3_101793, NM(909), SITE(168961)), TX(944)))) {
(void)({ const Value t256561 = TX(4339); set(m3_101793, NM(909), t256561, SITE(168962)); t256561; });
}
}
}
return q2_101792;
}
// function 160765
Value w19113(const Call& c) { (void)c;     Value q2_102140 = c[0]; 
return ({ const Value t257611 = ({ const Value t257609 = ({ Arr* t257606 = array(1); spread(t257606, ({ const Value t257607 = Value(toStr(q2_102140)); ({ const Value t257608[] = {regex(TX(4556), "g")}; invoke(t257607, NM(2269), SITE(169588), t257608, uint32_t(1)); }); })); Value{t257606}; }); ({ const Value t257610[] = {Value(function(w19114, "", 1, {}, 2))}; invoke(t257609, NM(16), SITE(169589), t257610, uint32_t(1)); }); }); ({ const Value t257612[] = {Value(function(w19115, "", 1, {}, 2))}; invoke(t257611, NM(52), SITE(169590), t257612, uint32_t(1)); }); });
}
// standing3 160888
Value w19151(const Call& c) { Globals& G = *now_; (void)c;     Value k_102201 = c[0]; Value G16_102202 = c[1]; Value dead2_102203 = c[2]; 
Value d_102204 = made(SHAPE(149), {k_102201}); Value at14_102205 = (truthy(dead2_102203) ? ({ const Value t257715[] = {d_102204, G16_102202}; call(G.wrecked_5123, undefined, t257715, uint32_t(2)); }) : ({ const Value t257716[] = {d_102204}; call(G.low7_5110, undefined, t257716, uint32_t(1)); })); const Value t257717 = at14_102205; needObject(t257717); Value hood_102206 = get(t257717, NM(1279), SITE(169659)); Value car3_102207 = restOf(t257717, {NM(1279)});
return made(SHAPE(2615), {car3_102207, listed({({ const Value t257718[] = {d_102204, G16_102202, ({ const Value t257719 = get(at14_102205, NM(169), SITE(169660)); truthy(t257719) ? t257719 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2616), {dead2_102203, Value((truthy(dead2_102203) ? 0.25 : 0.0))})}; call(G.ghost_5113, undefined, t257718, uint32_t(6)); })})});
}
// wrecked 161154
Value w19169(const Call& c) { Globals& G = *now_; (void)c;     Value d_102262 = c[0]; Value G16_102263 = c[1]; 
return (equal(get(d_102262, NM(135), SITE(169710)), TX(4380)) ? made(SHAPE(970), {Value(1.0)}) : ({ const Value t257833[] = {d_102262}; call(G.lying4_5111, undefined, t257833, uint32_t(1)); }));
}
// mist4 161397
Value w19177(const Call& c) { (void)c;     Value q2_102277 = c[0]; Value col_102278 = c[1]; Value down5_102279 = c[2]; 
return Value(function(w19178, "", 3, {col_102278, q2_102277, down5_102279}, 2));
}
// nutAt 161572
Value w19184(const Call& c) { Globals& G = *now_; (void)c;     Value n3_102312 = c[0]; Value t257903 = c[1]; if (t257903.undef()) t257903 = Value(0.054); Value r_102313 = t257903; 
return listed({Value((std::cos((((num(n3_102312) * num(G.TAU76_5145)) / 5.0) + 0.3)) * num(r_102313))), Value((std::sin((((num(n3_102312) * num(G.TAU76_5145)) / 5.0) + 0.3)) * num(r_102313)))});
}
// at 161948
Value w19201(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102351 = c.fn->held_()[0];  Value t_102365 = c[0]; 
return ({ const Value t257962 = a2_102351; ({ const Value t257963[] = {Value(({ double t257964 = G.HALF8_5161; Jmax(t257964, num(add(t_102365, Value(G.HALF8_5161)))); }))}; invoke(t257962, NM(53), SITE(169811), t257963, uint32_t(1)); }); });
}
// at 162333
Value w19227(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102412 = c.fn->held_()[0]; const double hit2_102414 = num(c.fn->held_()[1]);  Value t_102415 = c[0]; 
Value m3_102416 = ({ const Value t258066 = w_102412; ({ const Value t258067[] = {t_102415}; invoke(t258066, NM(53), SITE(169885), t258067, uint32_t(1)); }); });
if (equal(get(m3_102416, NM(113), SITE(169886)), TX(16677))) {
(void)({ const Value t258069 = made(SHAPE(85), {listed({Value((0.32 - (0.24 * num((less(t_102415, Value(hit2_102414), 0) ? Value(Jmin(1.0, ((hit2_102414 - num(t_102415)) / 0.1))) : ({ const Value t258068[] = {Value(((num(t_102415) - hit2_102414) / 0.25))}; call(G.clamp41_5169, undefined, t258068, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_102415, Value(hit2_102414), 0) ? Jmin(1.0, ((hit2_102414 - num(t_102415)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_102416, NM(633), t258069, SITE(169887)); t258069; });
}
return made(SHAPE(2592), {m3_102416, made(SHAPE(2623), {Value((less(t_102415, Value(hit2_102414), 0) ? 0.08 : 1.0)), Value((less(t_102415, Value((hit2_102414 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_102415) - hit2_102414) - 0.4)))))})});
}
// function 162362
Value w19242(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102447 = c.fn->held_()[0]; const bool sit2_102451 = truthy(c.fn->held_()[1]); const Value u_102449 = c.fn->held_()[2];  Value p2_102453 = c[0]; 
(void)({ const Value t258127 = p2_102453; ({ const Value t258128[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t258127, NM(315), SITE(169935), t258128, uint32_t(3)); }); });
(void)({ const Value t258129[] = {p2_102453, made(SHAPE(2629), {t_102447, (sit2_102451 ? TX(866) : TX(62)), Value(((less(u_102449, Value(0.0), 1) && less(u_102449, Value(1.0), 0)) ? (num(t_102447) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_102447), 3.0) < 1.5))})}; call(G.dog_1546, undefined, t258129, uint32_t(2)); });
return undefined;
}
// at 162409
Value w19255(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102488 = c.fn->held_()[0]; const double x_102487 = num(c.fn->held_()[1]); const Value P14_102486 = c.fn->held_()[2];  Value t_102490 = c[0]; 
return made(SHAPE(2592), {({ const Value t258219 = w_102488; ({ const Value t258220[] = {t_102490}; invoke(t258219, NM(53), SITE(170020), t258220, uint32_t(1)); }); }), made(SHAPE(2633), {({ const Value t258221[] = {Value((-0.07)), Value(0.1), ({ const Value t258222[] = {t_102490, Value((((x_102487 - num(get(P14_102486, NM(447), SITE(170021)))) / 1.15) + 1.6)), Value((((x_102487 - num(get(P14_102486, NM(447), SITE(170022)))) / 1.15) + 2.8))}; call(G.S23_5173, undefined, t258222, uint32_t(3)); })}; call(G.mix28_5170, undefined, t258221, uint32_t(3)); })})});
}
// function 162449
Value w19269(const Call& c) { (void)c;   const Value t_102526 = c.fn->held_()[0]; const Value t0_102525 = c.fn->held_()[1]; const Value x_102523 = c.fn->held_()[2]; const Value G16_102522 = c.fn->held_()[3];  Value p_102528 = c[0]; 
double u_102529 = (((num(t_102526) - num(t0_102525)) - 3.2) / 0.8); double z_102530 = (0.09 * std::sin((u_102529 * M_PI)));
(void)({ const Value t258308 = p_102528; ({ const Value t258309[] = {listed({listed({Value(((num(x_102523) - 0.42) - z_102530)), Value((num(get(G16_102522, NM(428), SITE(170093))) * 0.72))}), listed({Value(((num(x_102523) - 0.42) + z_102530)), Value((num(get(G16_102522, NM(428), SITE(170094))) * 0.72))})}), TX(265), Value(0.012)}; invoke(t258308, NM(183), SITE(170095), t258309, uint32_t(3)); }); });
(void)({ const Value t258310 = p_102528; ({ const Value t258311[] = {listed({listed({Value((num(x_102523) - 0.42)), Value(((num(get(G16_102522, NM(428), SITE(170096))) * 0.72) - z_102530))}), listed({Value((num(x_102523) - 0.42)), Value(((num(get(G16_102522, NM(428), SITE(170097))) * 0.72) + z_102530))})}), TX(265), Value(0.012)}; invoke(t258310, NM(183), SITE(170098), t258311, uint32_t(3)); }); });
return undefined;
}
// drop 163269
Value w19409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102907 = c[0]; Value t259398 = c[1]; if (t259398.undef()) t259398 = Value(0.06); Value s2_102908 = t259398; 
(void)({ const Value t259399 = get(self, NM(1358), SITE(171015)); ({ const Value t259400[] = {v_102907}; invoke(t259399, NM(496), SITE(171016), t259400, uint32_t(1)); }); });
if (truthy(({ const bool t259401 = !truthy(get(v_102907, NM(845), SITE(171017))); t259401 ? Value(t259401) : get(v_102907, NM(928), SITE(171018)); }))) {
return undefined;
}
Value a2_102909 = get(get(v_102907, NM(1992), SITE(171019)), NM(3626), SITE(171020));
{ try {
if (({ Value t259403 = get(v_102907, NM(100), SITE(171021)); less(t259403, add(a2_102909, Value(0.005)), 1); })) {
{
(void)({ const Value t259404 = null; set(get(v_102907, NM(845), SITE(171022)), NM(3656), t259404, SITE(171023)); t259404; });
(void)({ const Value t259405 = get(v_102907, NM(845), SITE(171024)); invoke(t259405, NM(944), SITE(171025), nullptr, uint32_t(0)); });
(void)({ const Value t259406 = get(v_102907, NM(236), SITE(171026)); invoke(t259406, NM(3563), SITE(171027), nullptr, uint32_t(0)); });
(void)({ const bool t259407 = true; set(v_102907, NM(928), Value(t259407), SITE(171028)); t259407; });
return undefined;
}
}
(void)({ const Value t259408 = get(get(v_102907, NM(236), SITE(171029)), NM(627), SITE(171030)); ({ const Value t259409[] = {a2_102909}; invoke(t259408, NM(3627), SITE(171031), t259409, uint32_t(1)); }); });
(void)({ const Value t259410 = get(get(v_102907, NM(236), SITE(171032)), NM(627), SITE(171033)); ({ const Value t259411[] = {get(v_102907, NM(474), SITE(171034)), a2_102909}; invoke(t259410, NM(3651), SITE(171035), t259411, uint32_t(2)); }); });
(void)({ const Value t259412 = get(get(v_102907, NM(236), SITE(171036)), NM(627), SITE(171037)); ({ const Value t259413[] = {Value(0.0), add(a2_102909, s2_102908)}; invoke(t259412, NM(3652), SITE(171038), t259413, uint32_t(2)); }); });
(void)({ const Value t259414 = get(v_102907, NM(845), SITE(171039)); ({ const Value t259415[] = {add(add(a2_102909, s2_102908), Value(0.02))}; invoke(t259414, NM(944), SITE(171040), t259415, uint32_t(1)); }); });
}
 catch (Thrown& t259402) { (void)t259402; 
} }
return undefined;
}
// where 163576
Value w19440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102992 = c[0]; 
return (truthy(({ Value t259859; t259859 = ({ const Value t259860 = get(self, NM(167), SITE(171511)); if (t259860.none()) goto L259858; get(t259860, NM(2173), SITE(171512)); }); L259858: t259859; })) ? Value((1.0 - num(({ const Value t259856 = q2_102992; !t259856.none() ? t259856 : Value(0.5); })))) : ({ const Value t259857 = q2_102992; !t259857.none() ? t259857 : Value(0.5); }));
}
// load 164040
Value w19528(const Call& c) { (void)c;   const Value app_103268 = c.fn->held_()[0];   
return ({ const Value t260798 = get(app_103268, NM(1519), SITE(172444)); ({ const Value t260799[] = {TX(1136), Value(object())}; invoke(t260798, NM(176), SITE(172445), t260799, uint32_t(2)); }); });
}
// engineOf 164040
Value w19530(const Call& c) { Globals& G = *now_; (void)c;     Value k_103272 = c[0]; 
return ({ Value t260803; t260803 = ({ const Value t260804 = element(G.KITS_92, k_103272); if (t260804.none()) goto L260802; get(t260804, NM(1840), SITE(172448)); }); L260802: t260803; });
}
// rooms 164093
Value w19547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_103296 = ({ const Value t260914 = get(self, NM(977), SITE(172561)); truthy(t260914) ? t260914 : get(self, NM(419), SITE(172562)); });
return glue({TX(16769), ({ const Value t260919 = ({ const Value t260917 = ({ const Value t260915 = global(NM(50), SITE(172563)); ({ const Value t260916[] = {G.ROOM12_5217}; invoke(t260915, NM(442), SITE(172564), t260916, uint32_t(1)); }); }); ({ const Value t260918[] = {Value(function(w19548, "", 1, {now4_103296, self}, 2))}; invoke(t260917, NM(16), SITE(172565), t260918, uint32_t(1)); }); }); ({ const Value t260920[] = {TX(2)}; invoke(t260919, NM(17), SITE(172566), t260920, uint32_t(1)); }); }), TX(2694)});
}
// tread2 164281
Value w19577(const Call& c) { (void)c;     Value p_103377 = c[0]; Value q2_103378 = c[1]; Value m3_103379 = c[2]; 
Value r_103380 = get(q2_103378, NM(126), SITE(172802)); double h4_103381 = (1.0 - num(get(m3_103379, NM(666), SITE(172803))));
{ double a2_103382 = 0.2;
for (; (a2_103382 < (M_PI - 0.1)); (void)(a2_103382 = (a2_103382 + 0.11))) {
if ((h4_103381 > 0.08)) {
{
double c2_103383 = std::cos(a2_103382); double s2_103384 = (-std::sin(a2_103382));
(void)({ const Value t261152 = p_103377; ({ const Value t261153[] = {listed({listed({({ Value t261154 = get(q2_103378, NM(7), SITE(172804)); add(t261154, Value((c2_103383 * (num(r_103380) - 0.006)))); }), add(r_103380, Value((s2_103384 * (num(r_103380) - 0.006))))}), listed({({ Value t261155 = get(q2_103378, NM(7), SITE(172805)); add(t261155, Value((c2_103383 * ((num(r_103380) - 0.012) - (0.024 * h4_103381))))); }), add(r_103380, Value((s2_103384 * ((num(r_103380) - 0.012) - (0.024 * h4_103381)))))})}), TX(5235), Value(0.008)}; invoke(t261152, NM(183), SITE(172806), t261153, uint32_t(3)); }); });
}
}
} }
if ((h4_103381 < 0.5)) {
(void)({ const Value t261156 = p_103377; ({ const Value t261157[] = {get(q2_103378, NM(7), SITE(172807)), r_103380, Value((num(r_103380) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(16788), Value(0.009)}; invoke(t261156, NM(175), SITE(172808), t261157, uint32_t(7)); }); });
}
return undefined;
}
// function 164306
Value w19585(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_103406 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_103407 = c[0]; 
(void)({ const Value t261184 = p2_103407; ({ const Value t261185[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t261186 = listed({TX(4140), TX(1630), TX(4141), TX(3852)}); element(t261186, n3_103406->v); }), G.INK14_5231, Value(0.01)}; invoke(t261184, NM(126), SITE(172823), t261185, uint32_t(7)); }); });
(void)({ const Value t261187 = p2_103407; ({ const Value t261188[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4117), Value(0.0)}; invoke(t261187, NM(126), SITE(172824), t261188, uint32_t(6)); }); });
return undefined;
}
// function 164867
Value w19674(const Call& c) { (void)c;   const Value q2_103614 = c.fn->held_()[0];  Value c2_103615 = c[0]; 
return Value(({ Value t261667 = get(c2_103615, NM(110), SITE(173193)); equal(t261667, get(q2_103614, NM(110), SITE(173194))); }));
}
// function 164963
Value w19695(const Call& c) { (void)c;   const Value r_103657 = c.fn->held_()[0]; const Value col_103658 = c.fn->held_()[1]; const Value al_103659 = c.fn->held_()[2]; const Value n3_103660 = c.fn->held_()[3];  Value x_103661 = c[0]; Value k_103662 = c[1]; 
return f66(x_103661, Value(0.0), Value(0.0), (num(r_103657) * num(k_103662)), col_103658, al_103659, n3_103660);
}
// cam 165354
Value w19743(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103928 = c[0]; 
Value l_103929 = ({ const Value t262324 = G.lot3_5325; ({ const Value t262325[] = {c2_103928}; invoke(t262324, NM(801), SITE(173538), t262325, uint32_t(1)); }); }); Value e_103930 = ({ const Value t262326 = G.lot3_5325; ({ const Value t262327[] = {l_103929}; invoke(t262326, NM(75), SITE(173539), t262327, uint32_t(1)); }); }); double f3_103931 = Jmin(1.0, ({ Value t262328 = get(c2_103928, NM(167), SITE(173540)); (num(t262328) / num(add(e_103930, Value(2.4)))); }));
if (truthy(get(c2_103928, NM(450), SITE(173541)))) {
return made(SHAPE(197), {Value((num(e_103930) / 2.0)), Value(f3_103931)});
}
Value at14_103932 = ({ const Value t262329 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t262330[] = {Value(function(w19744, "", 2, {l_103929, c2_103928}, 2)), Value(0.0)}; invoke(t262329, NM(498), SITE(173542), t262330, uint32_t(2)); }); }); Value u_103933 = ({ const Value t262331[] = {get(c2_103928, NM(122), SITE(173543)), Value((G.SIGN3_5323 + 0.1)), Value((G.SIGN3_5323 + 1.9))}; call(G.st_5288, undefined, t262331, uint32_t(3)); }); double z_103934 = Jmax(0.6, f3_103931);
return made(SHAPE(197), {({ const Value t262332[] = {at14_103932, ({ const Value t262333[] = {Value((num(get(element(l_103929, 3.0), NM(235), SITE(173544))) - 0.6)), Value(0.0), e_103930}; call(G.clamp46_5285, undefined, t262333, uint32_t(3)); }), u_103933}; call(G.mix34_5286, undefined, t262332, uint32_t(3)); }), ({ const Value t262334[] = {Value(1.0), Value(z_103934), u_103933}; call(G.mix34_5286, undefined, t262334, uint32_t(3)); })});
}
// base 165531
Value w19769(const Call& c) { Globals& G = *now_; (void)c;     Value p_104024 = c[0]; Value b_104025 = c[1]; 
Value R3_104026 = ({ const Value t262633[] = {Value(59.0)}; call(G.rng7_5289, undefined, t262633, uint32_t(1)); });
(void)({ const Value t262634[] = {p_104024, b_104025}; call(G.sky_5300, undefined, t262634, uint32_t(2)); });

(void)f19770((-9.9), 5.3, 6.4, TX(16998), TX(16999), TX(16514), p_104024);
(void)f19770(4.6, 5.6, 5.9, TX(17000), TX(17001), TX(17002), p_104024);
(void)({ const Value t262635 = p_104024; ({ const Value t262636[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17003), Value(0.0)}; invoke(t262635, NM(126), SITE(173739), t262636, uint32_t(6)); }); });
{ double y_104037 = 0.1; double i_104038 = 0.0;
for (; (y_104037 < 7.6); (void)(y_104037 = (y_104037 + 0.42)), (i_104038 = (i_104038 + 1.0))) {
{
(void)({ const Value t262638 = p_104024; ({ const Value t262639[] = {listed({listed({Value((-4.6)), Value(y_104037)}), listed({Value(4.6), Value(y_104037)})}), TX(17004), Value(0.018)}; invoke(t262638, NM(183), SITE(173740), t262639, uint32_t(3)); }); });
{ double a2_104039 = ((-4.6) + (double(i32(i_104038) & i32(1.0)) * 0.5));
for (; (a2_104039 < 4.6); (void)(a2_104039 = (a2_104039 + 1.0))) {
{
(void)({ const Value t262641 = p_104024; ({ const Value t262642[] = {listed({listed({Value(a2_104039), Value(y_104037)}), listed({Value(a2_104039), Value((y_104037 + 0.42))})}), TX(17005), Value(0.014)}; invoke(t262641, NM(183), SITE(173741), t262642, uint32_t(3)); }); });
if (less(call(R3_104026, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t262643 = p_104024; ({ const Value t262644[] = {Value(a2_104039), Value(y_104037), Value(1.0), Value(0.42), (less(call(R3_104026, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17006) : TX(499)), Value(0.0)}; invoke(t262643, NM(126), SITE(173742), t262644, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t262645 = p_104024; ({ const Value t262646[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17007)}; invoke(t262645, NM(126), SITE(173743), t262646, uint32_t(5)); }); });
(void)({ const Value t262647 = p_104024; ({ const Value t262648[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17008)}; invoke(t262647, NM(126), SITE(173744), t262648, uint32_t(5)); }); });
(void)({ const Value t262649 = p_104024; ({ const Value t262650[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17008)}; invoke(t262649, NM(126), SITE(173745), t262650, uint32_t(5)); }); });
for (Walk t262651(listed({Value((-3.75)), Value(2.35)})); t262651.next();) { Value a2_104040 = t262651.now();
{
(void)({ const Value t262652 = p_104024; ({ const Value t262653[] = {Value((num(a2_104040) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17008)}; invoke(t262652, NM(126), SITE(173746), t262653, uint32_t(5)); }); });
(void)({ const Value t262654 = p_104024; ({ const Value t262655[] = {a2_104040, Value(1.08), Value(1.4), Value(1.6), TX(17009), Value(1.0), Value(0.0), Value(0.03)}; invoke(t262654, NM(126), SITE(173747), t262655, uint32_t(8)); }); });
{ double q2_104041 = 0.2;
for (; (q2_104041 < 1.4); (void)(q2_104041 = (q2_104041 + 0.2))) {
(void)({ const Value t262657 = p_104024; ({ const Value t262658[] = {listed({listed({add(a2_104040, Value(q2_104041)), Value(1.08)}), listed({add(a2_104040, Value(q2_104041)), Value(2.68)})}), TX(17010), Value(0.035)}; invoke(t262657, NM(183), SITE(173748), t262658, uint32_t(3)); }); });
} }
(void)({ const Value t262659 = p_104024; ({ const Value t262660[] = {listed({listed({a2_104040, Value(1.9)}), listed({add(a2_104040, Value(1.4)), Value(1.9)})}), TX(17010), Value(0.035)}; invoke(t262659, NM(183), SITE(173749), t262660, uint32_t(3)); }); });
}
}
for (Walk t262661(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t262661.next();) { Value a2_104042 = t262661.now();
{
(void)({ const Value t262662 = p_104024; ({ const Value t262663[] = {Value((num(a2_104042) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17008)}; invoke(t262662, NM(126), SITE(173750), t262663, uint32_t(5)); }); });
(void)({ const Value t262664 = p_104024; ({ const Value t262665[] = {a2_104042, Value(4.55), Value(0.88), Value(1.7), TX(17009), Value(1.0), Value(0.0), Value(0.03)}; invoke(t262664, NM(126), SITE(173751), t262665, uint32_t(8)); }); });
(void)({ const Value t262666 = p_104024; ({ const Value t262667[] = {listed({listed({add(a2_104042, Value(0.44)), Value(4.55)}), listed({add(a2_104042, Value(0.44)), Value(6.25)})}), TX(17011), Value(0.04)}; invoke(t262666, NM(183), SITE(173752), t262667, uint32_t(3)); }); });
(void)({ const Value t262668 = p_104024; ({ const Value t262669[] = {listed({listed({a2_104042, Value(5.5)}), listed({add(a2_104042, Value(0.88)), Value(5.5)})}), TX(17011), Value(0.04)}; invoke(t262668, NM(183), SITE(173753), t262669, uint32_t(3)); }); });
}
}
for (Walk t262670(listed({Value((-1.62)), Value(1.18)})); t262670.next();) { Value a2_104043 = t262670.now();
{
(void)({ const Value t262671 = p_104024; ({ const Value t262672[] = {a2_104043, Value(0.3), Value(0.44), Value(2.42), ({ const Value t262673 = p_104024; ({ const Value t262674[] = {a2_104043, Value(0.0), add(a2_104043, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17007)}), listed({Value(0.4), TX(17012)}), listed({Value(1.0), TX(17007)})}; invoke(t262673, NM(236), SITE(173754), t262674, uint32_t(7)); }); })}; invoke(t262671, NM(126), SITE(173755), t262672, uint32_t(5)); }); });
(void)({ const Value t262675 = p_104024; ({ const Value t262676[] = {Value((num(a2_104043) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17013)}; invoke(t262675, NM(126), SITE(173756), t262676, uint32_t(5)); }); });
(void)({ const Value t262677 = p_104024; ({ const Value t262678[] = {Value((num(a2_104043) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17013)}; invoke(t262677, NM(126), SITE(173757), t262678, uint32_t(5)); }); });
}
}
(void)({ const Value t262679 = p_104024; ({ const Value t262680[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17014)}; invoke(t262679, NM(126), SITE(173758), t262680, uint32_t(5)); }); });
for (Walk t262681(listed({Value((-0.98)), Value(0.06)})); t262681.next();) { Value a2_104044 = t262681.now();
{
(void)({ const Value t262682 = p_104024; ({ const Value t262683[] = {a2_104044, Value(0.24), Value(0.92), Value(2.3), TX(17015)}; invoke(t262682, NM(126), SITE(173759), t262683, uint32_t(5)); }); });
for (Walk t262684(listed({Value(0.4), Value(1.2)})); t262684.next();) { Value y_104045 = t262684.now();
(void)({ const Value t262685 = p_104024; ({ const Value t262686[] = {add(a2_104044, Value(0.14)), y_104045, Value(0.64), Value(0.66), TX(17016), TX(17017), Value(0.0), Value(0.014)}; invoke(t262685, NM(126), SITE(173760), t262686, uint32_t(8)); }); });
}
(void)({ const Value t262687 = p_104024; ({ const Value t262688[] = {add(a2_104044, Value((less(a2_104044, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17018)}; invoke(t262687, NM(112), SITE(173761), t262688, uint32_t(4)); }); });
}
}
(void)({ const Value t262689 = p_104024; ({ const Value t262690[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17019)}; invoke(t262689, NM(126), SITE(173762), t262690, uint32_t(5)); }); });
(void)({ const Value t262691 = p_104024; ({ const Value t262692[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17013)}; invoke(t262691, NM(126), SITE(173763), t262692, uint32_t(5)); }); });
(void)({ const Value t262693 = p_104024; ({ const Value t262694[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17020), TX(3852), Value(0.03), Value(0.035)}; invoke(t262693, NM(126), SITE(173764), t262694, uint32_t(8)); }); });
(void)({ const Value t262695 = p_104024; ({ const Value t262696[] = {element(b_104025, 0.0), Value((-0.12)), Value(({ Value t262697 = element(b_104025, 1.0); (num(t262697) - num(element(b_104025, 0.0))); })), Value(0.24), TX(17021), Value(0.0)}; invoke(t262695, NM(126), SITE(173765), t262696, uint32_t(6)); }); });
{ double a2_104046 = std::floor(num(element(b_104025, 0.0)));
for (; ({ double t262699 = a2_104046; less(Value(t262699), element(b_104025, 1.0), 0); }); (void)(a2_104046 = (a2_104046 + 0.8))) {
(void)({ const Value t262700 = p_104024; ({ const Value t262701[] = {listed({listed({Value(a2_104046), Value((-0.12))}), listed({Value((a2_104046 + 0.06)), Value(0.12)})}), TX(17022), Value(0.014)}; invoke(t262700, NM(183), SITE(173766), t262701, uint32_t(3)); }); });
} }
(void)({ const Value t262702 = p_104024; ({ const Value t262703[] = {element(b_104025, 0.0), Value((-0.26)), Value(({ Value t262704 = element(b_104025, 1.0); (num(t262704) - num(element(b_104025, 0.0))); })), Value(0.15), TX(17023), Value(1.0)}; invoke(t262702, NM(126), SITE(173767), t262703, uint32_t(6)); }); });
(void)({ const Value t262705[] = {p_104024, b_104025, Value((-0.26)), TX(16951), TX(17024), R3_104026, Value(16.0)}; call(G.wet6_5301, undefined, t262705, uint32_t(7)); });
(void)({ const Value t262706[] = {p_104024, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools3_5302, undefined, t262706, uint32_t(2)); });
{ double a2_104047 = (std::floor((num(element(b_104025, 0.0)) / 3.0)) * 3.0);
for (; ({ double t262708 = a2_104047; less(Value(t262708), element(b_104025, 1.0), 0); }); (void)(a2_104047 = (a2_104047 + 3.0))) {
(void)({ const Value t262709 = p_104024; ({ const Value t262710[] = {listed({listed({Value(a2_104047), Value((-1.92))}), listed({Value((a2_104047 + 1.5)), Value((-1.92))}), listed({Value((a2_104047 + 1.46)), Value((-2.06))}), listed({Value((a2_104047 - 0.06)), Value((-2.06))})}), TX(17025), Value(0.0)}; invoke(t262709, NM(221), SITE(173768), t262710, uint32_t(3)); }); });
} }
if (less(element(b_104025, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t262711 = p_104024; ({ const Value t262712[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1679), Value(0.1)}; invoke(t262711, NM(255), SITE(173769), t262712, uint32_t(3)); }); });
(void)({ const Value t262713 = p_104024; ({ const Value t262714[] = {TX(17026), TX(1636)}; invoke(t262713, NM(217), SITE(173770), t262714, uint32_t(2)); }); });
(void)({ const Value t262715 = p_104024; ({ const Value t262716[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(16882)}; invoke(t262715, NM(221), SITE(173771), t262716, uint32_t(2)); }); });
}
}
(void)({ const Value t262717 = p_104024; ({ const Value t262718[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1679), Value(0.1)}; invoke(t262717, NM(255), SITE(173772), t262718, uint32_t(3)); }); });
(void)({ const Value t262719 = p_104024; ({ const Value t262720[] = {TX(17027), TX(1636)}; invoke(t262719, NM(217), SITE(173773), t262720, uint32_t(2)); }); });
(void)({ const Value t262721 = p_104024; ({ const Value t262722[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(16882)}; invoke(t262721, NM(221), SITE(173774), t262722, uint32_t(2)); }); });
return undefined;
}
// function 166402
Value w19857(const Call& c) { Globals& G = *now_; (void)c;   const double y_104454 = num(c.fn->held_()[0]); const Value q2_104453 = c.fn->held_()[1];  Value p2_104457 = c[0]; 
(void)({ const Value t263929 = p2_104457; ({ const Value t263930[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM25_5347, Value(0.3)}; invoke(t263929, NM(314), SITE(174909), t263930, uint32_t(5)); }); });
(void)({ const Value t263931 = p2_104457; ({ const Value t263932[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_104454 + 60.0) / num(get(q2_104453, NM(126), SITE(174910))))), TX(17106), Value(0.0)}; invoke(t263931, NM(126), SITE(174911), t263932, uint32_t(6)); }); });
(void)({ const Value t263933 = p2_104457; ({ const Value t263934[] = {TX(17107), TX(16249)}; invoke(t263933, NM(217), SITE(174912), t263934, uint32_t(2)); }); });
(void)({ const Value t263935 = p2_104457; ({ const Value t263936[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17108), G.INK17_5340, Value(0.02)}; invoke(t263935, NM(216), SITE(174913), t263936, uint32_t(7)); }); });
(void)({ const Value t263937 = p2_104457; ({ const Value t263938[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17109), Value(0.0)}; invoke(t263937, NM(112), SITE(174914), t263938, uint32_t(5)); }); });
(void)({ const Value t263939 = p2_104457; ({ const Value t263940[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t263939, NM(314), SITE(174915), t263940, uint32_t(5)); }); });
(void)({ const Value t263941 = get(p2_104457, NM(7), SITE(174916)); invoke(t263941, NM(159), SITE(174917), nullptr, uint32_t(0)); });
(void)({ const Value t263942 = get(p2_104457, NM(7), SITE(174918)); ({ const Value t263943[] = {Value((-1.0)), Value((-0.05))}; invoke(t263942, NM(166), SITE(174919), t263943, uint32_t(2)); }); });
(void)({ const Value t263944 = get(p2_104457, NM(7), SITE(174920)); ({ const Value t263945[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t263944, NM(213), SITE(174921), t263945, uint32_t(6)); }); });
(void)({ const Value t263946 = get(p2_104457, NM(7), SITE(174922)); ({ const Value t263947[] = {Value(0.16), Value(0.52)}; invoke(t263946, NM(165), SITE(174923), t263947, uint32_t(2)); }); });
(void)({ const Value t263948 = get(p2_104457, NM(7), SITE(174924)); ({ const Value t263949[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t263948, NM(213), SITE(174925), t263949, uint32_t(6)); }); });
(void)({ const Value t263950 = get(p2_104457, NM(7), SITE(174926)); ({ const Value t263951[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t263950, NM(213), SITE(174927), t263951, uint32_t(6)); }); });
(void)({ const Value t263952 = get(p2_104457, NM(7), SITE(174928)); invoke(t263952, NM(164), SITE(174929), nullptr, uint32_t(0)); });
(void)({ Value t263956 = get(p2_104457, NM(7), SITE(174931)); ({ const Value t263955 = ({ const Value t263953 = p2_104457; ({ const Value t263954[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17110)}), listed({Value(0.32), TX(17111)}), listed({Value(0.55), TX(17112)}), listed({Value(1.0), TX(17113)})}; invoke(t263953, NM(236), SITE(174930), t263954, uint32_t(8)); }); }); set(t263956, NM(25), t263955, SITE(174932)); t263955; }); });
(void)({ const Value t263957 = get(p2_104457, NM(7), SITE(174933)); invoke(t263957, NM(161), SITE(174934), nullptr, uint32_t(0)); });
(void)({ const Value t263958 = p2_104457; ({ const Value t263959[] = {Value(1.0), Value(0.02)}; invoke(t263958, NM(239), SITE(174935), t263959, uint32_t(2)); }); });
return undefined;
}
// heap5 166510
Value w19876(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L3_104524 = c.fn->held_()[0];  Value s2_104543 = c[0]; Value m3_104544 = c[1]; 
const Value t264139 = listOf(({ const Value t264137 = self; ({ const Value t264138[] = {s2_104543}; invoke(t264137, NM(2881), SITE(175034), t264138, uint32_t(1)); }); })); Value X_104545 = element(t264139, 0.0); Value Y_104546 = element(t264139, 1.0);
(void)({ Value t264141 = get(self, NM(7), SITE(175035)); Value t264142 = add(X_104545, Value(2.0)); Value t264143 = add(Y_104546, Value(3.0)); double t264144 = (0.1 * num(get(L3_104524, NM(135), SITE(175036)))); double t264145 = ({ double t264140 = (0.05 * num(get(L3_104524, NM(135), SITE(175037)))); (t264140 * G.F5_5345); }); Value t264146 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1760(t264141, t264142, t264143, Value(t264144), Value(t264145), t264146, Value((0.5 * Jmin(1.0, (num(m3_104544) / 4.0))))); });
{ Box* i_104547 = box(Value(0.0));
for (bool t264147 = false;; t264147 = true) { if (t264147) { i_104547 = box(i_104547->v); (i_104547->v = Value((num(i_104547->v) + 1.0)));
 } if (!less(i_104547->v, m3_104544, 0)) break;
{
const Value t264149 = listOf(f19875(num(({ double t264148 = (num(s2_104543) * 10.0); add(Value(t264148), i_104547->v); })))); Value r_104548 = element(t264149, 0.0); Value u_104549 = element(t264149, 1.0); Value v_104550 = element(t264149, 2.0);
if (truthy(({ const bool t264151 = ({ Value t264150 = i_104547->v; less(t264150, Value((num(m3_104544) - 1.0)), 0); }); !t264151 ? Value(t264151) : Value(Jmod(num(i_104547->v), 2.0)); }))) {
continue;
}
(void)({ const Value t264152 = self; ({ const Value t264153[] = {listed({X_104545, Y_104546}), Value((num(i_104547->v) * 0.0011)), Value(function(w19877, "", 1, {u_104549, v_104550, Value(reinterpret_cast<uint64_t>(i_104547), 0), m3_104544, r_104548, self}, 2))}; invoke(t264152, NM(1193), SITE(175038), t264153, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 166543
Value w19887(const Call& c) { (void)c;   const Value b_104536 = c.fn->held_()[0]; const double h4_104532 = num(c.fn->held_()[1]); Box* z_104566 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_104530 = num(c.fn->held_()[3]); const double rot_104533 = num(c.fn->held_()[4]);  Value p_104567 = c[0]; 
return ({ const Value t264186 = p_104567; ({ const Value t264187[] = {Value(0.0), Value(0.0), Value(function(w19888, "", 1, {b_104536, Value(h4_104532), Value(reinterpret_cast<uint64_t>(z_104566), 0), Value(th2_104530)}, 2)), Value(rot_104533)}; invoke(t264186, NM(431), SITE(175053), t264187, uint32_t(4)); }); });
}
// M7 166579
Value f19898(Value a3_104627, Value b2_104628, Value up6_104600) { 
return ({ const Value t264261 = a3_104627; ({ const Value t264262[] = {Value(function(w19899, "", 2, {b2_104628, up6_104600}, 2))}; invoke(t264261, NM(16), SITE(175091), t264262, uint32_t(1)); }); });
}
// constructor 166708
Value w19915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_104661 = c[0]; Value name_104662 = c[1]; Value heard_104663 = c[2]; 
(void)({ const Value t264302 = app_104661; set(self, NM(3527), t264302, SITE(175110)); t264302; });
(void)({ const Value t264303 = heard_104663; set(self, NM(1896), t264303, SITE(175111)); t264303; });
Value b_104664 = ({ const Value t264306 = ({ const Value t264304 = global(NM(5), SITE(175112)); ({ const Value t264305[] = {TX(13838)}; invoke(t264304, NM(39), SITE(175113), t264305, uint32_t(1)); }); }); set(self, NM(82), t264306, SITE(175114)); t264306; });
(void)({ const Value t264307 = TX(13838); set(b_104664, NM(89), t264307, SITE(175115)); t264307; });
(void)({ const Value t264308 = name_104662; set(b_104664, NM(2347), t264308, SITE(175116)); t264308; });
(void)({ const Value t264309 = TX(17162); set(b_104664, NM(2351), t264309, SITE(175117)); t264309; });
(void)({ const Value t264310 = get(b_104664, NM(3546), SITE(175118)); set(self, NM(128), t264310, SITE(175119)); t264310; });
(void)({ const Value t264313 = ({ const Value t264311 = get(self, NM(128), SITE(175120)); ({ const Value t264312[] = {TX(19)}; invoke(t264311, NM(41), SITE(175121), t264312, uint32_t(1)); }); }); set(self, NM(7), t264313, SITE(175122)); t264313; });
(void)({ const double t264314 = 0.0; set(self, NM(122), Value(t264314), SITE(175123)); t264314; });
(void)({ Value t264316; t264316 = ({ const Value t264318 = ({ const Value t264317 = get(global(NM(1111), SITE(175124)), NM(5), SITE(175125)); if (t264317.none()) goto L264315; get(t264317, NM(3994), SITE(175126)); }); if (t264318.none()) goto L264315; const Value t264319 = get(t264318, NM(2354), SITE(175127)); if (t264319.none()) goto L264315; ({ const Value t264320[] = {TX(16767), Value(function(w19916, "", 0, {self}, 2))}; call(t264319, t264318, t264320, uint32_t(2)); }); }); L264315: t264316; });
return self;
}
// skip 166740
Value w19921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(923), SITE(175147)))) {
return Value(false);
}
(void)({ Value t264341; t264341 = ({ const Value t264342 = get(get(self, NM(3527), SITE(175148)), NM(902), SITE(175149)); if (t264342.none()) goto L264340; invoke(t264342, NM(3968), SITE(175150), nullptr, uint32_t(0)); }); L264340: t264341; });
(void)({ const Value t264343 = get(get(self, NM(633), SITE(175151)), NM(75), SITE(175152)); set(self, NM(122), t264343, SITE(175153)); t264343; });
(void)({ const bool t264344 = true; set(self, NM(1273), Value(t264344), SITE(175154)); t264344; });
(void)({ const Value t264345 = self; invoke(t264345, NM(2278), SITE(175155), nullptr, uint32_t(0)); });
return Value(true);
}
// trailer 167674
Value w20045(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105236 = c[0]; 
bool big3_105237 = less(({ const Value t265732[] = {get(q2_105236, NM(3253), SITE(176035))}; call(G.long3_5425, undefined, t265732, uint32_t(1)); }), Value(7.0), 1); double T4_105238 = (big3_105237 ? 1.1 : 3.3); double V3_105239 = (big3_105237 ? 3.5 : 6.95); double C5_105240 = (big3_105237 ? 0.0 : 1.0);
return made(SHAPE(2722), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_105237 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(6955), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(4726), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1760), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(4726), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w20046, "back", 3, {}, 2)), Value(function(w20047, "live", 2, {Value(T4_105238), Value(C5_105240), q2_105236, Value(big3_105237), Value(V3_105239)}, 2)), Value(function(w20050, "over", 2, {Value(V3_105239)}, 2))});
}
// function 168799
Value w20229(const Call& c) { (void)c;     const Value t267142 = listOf(c[0]); Value t_105704 = element(t267142, 0.0); Value n3_105705 = element(t267142, 1.0); Value v_105706 = element(t267142, 2.0); Value s2_105707 = element(t267142, 3.0); Value b_105708 = element(t267142, 4.0); Value till2_105709 = element(t267142, 5.0); 
return listed({t_105704, n3_105705, Value((num(v_105706) - 3.0)), s2_105707, b_105708, till2_105709});
}
// bike 169545
Value w20318(const Call& c) { Globals& G = *now_; (void)c;     Value p_106055 = c[0]; Value a2_106056 = c[1]; Value dir_106057 = c[2]; Value t267881 = c[3]; if (t267881.undef()) t267881 = Value(object()); Value o_106058 = t267881; 
return ({ const Value t267882[] = {p_106055, made(SHAPE(1043), {Value(14.0), Value(1.0)}), a2_106056, dir_106057, ({ Obj* t267883 = object(2); t267883->put(NM(1102), Value(false)); copyInto(t267883, o_106058); Value{t267883}; })}; call(G.auto_5427, undefined, t267882, uint32_t(5)); });
}
// mickrain 169784
Value w20368(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268236[] = {Value(true)}; call(G.SHED_5500, undefined, t268236, uint32_t(1)); });
}
// live 169815
Value w20372(const Call& c) { (void)c;     Value p_106171 = c[0]; Value t_106172 = c[1]; Value q2_106173 = c[2]; 
(void)({ const Value t268284 = q2_106173; ({ const Value t268285[] = {p_106171, t_106172, TX(2776), Value(1.75), made(SHAPE(551), {TX(60)})}; invoke(t268284, NM(1977), SITE(177197), t268285, uint32_t(5)); }); });
(void)({ const Value t268286 = q2_106173; ({ const Value t268287[] = {p_106171, t_106172, TX(2886), Value(3.35), made(SHAPE(1288), {Value((-1.0)), TX(941)})}; invoke(t268286, NM(1977), SITE(177198), t268287, uint32_t(5)); }); });
return undefined;
}
// function 170054
Value w20412(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106266 = c.fn->held_()[0]; const Value go4_106268 = c.fn->held_()[1];  Value x_106270 = c[0]; Value k_106271 = c[1]; 
return ({ double t268614 = (num(k_106271) * 0.92); f653(x_106270, TX(1106), Value(0.0), Value(0.0), Value(t268614), ({ Obj* t268612 = object(5); t268612->put(NM(123), t_106266); t268612->put(NM(114), Value((-1.0))); t268612->put(NM(291), Value(function(w20413, "tint", 1, {}, 2))); t268612->put(NM(49), Value(5.0)); copyInto(t268612, ((less(go4_106268, Value(0.0), 1) && less(go4_106268, Value(9.0), 0)) ? made(SHAPE(2376), {Value((num(go4_106268) * 2.6))}) : made(SHAPE(2806), {Value((0.4 * num(({ const Value t268613[] = {t_106266, Value(2.0), Value(3.0)}; call(G.st3_5370, undefined, t268613, uint32_t(3)); }))))}))); Value{t268612}; })); });
}
// live 170298
Value w20451(const Call& c) { Globals& G = *now_; (void)c;     Value p_106365 = c[0]; Value t_106366 = c[1]; Value q2_106367 = c[2]; 
if (truthy(get(q2_106367, NM(846), SITE(177465)))) {
(void)({ const Value t268935[] = {p_106365, get(q2_106367, NM(846), SITE(177466)), Value(5.2), Value(1.0), made(SHAPE(831), {Value(1.0)})}; call(G.auto_5427, undefined, t268935, uint32_t(5)); });
}
(void)({ const Value t268936 = q2_106367; ({ const Value t268937[] = {p_106365, t_106366, TX(3569), Value(2.4), made(SHAPE(551), {TX(941)})}; invoke(t268936, NM(1977), SITE(177467), t268937, uint32_t(5)); }); });
double y_106368 = (2.1 + (0.1 * num(({ const Value t268938[] = {Value((num(t_106366) * 0.5))}; call(G.sin11_5471, undefined, t268938, uint32_t(1)); }))));
(void)({ const Value t268939 = p_106365; ({ const Value t268940[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_106368 + 0.2))})}), TX(4480), Value(0.015)}; invoke(t268939, NM(183), SITE(177468), t268940, uint32_t(3)); }); });
(void)({ const Value t268941 = p_106365; ({ const Value t268942[] = {Value(4.78), Value(y_106368), Value(0.24), Value(0.2), TX(4072)}; invoke(t268941, NM(126), SITE(177469), t268942, uint32_t(5)); }); });
return undefined;
}
// boards10 170460
Value w20471(const Call& c) { Globals& G = *now_; (void)c;     Value p_106426 = c[0]; Value w_106427 = c[1]; Value h4_106428 = c[2]; Value t269068 = c[3]; if (t269068.undef()) t269068 = TX(17303); Value c2_106429 = t269068; 
(void)({ const Value t269069 = p_106426; ({ const Value t269070[] = {Value((-0.1)), Value((-0.2)), add(w_106427, Value(0.2)), add(h4_106428, Value(0.4)), c2_106429, Value(0.0)}; invoke(t269069, NM(126), SITE(177535), t269070, uint32_t(6)); }); });
{ double i_106430 = 0.0;
for (; (i_106430 < 6.0); (i_106430 = (i_106430 + 1.0))) {
{
(void)({ const Value t269072 = p_106426; ({ const Value t269073[] = {listed({listed({Value((-0.1)), Value((((num(h4_106428) * i_106430) / 5.0) - 0.02))}), listed({add(w_106427, Value(0.1)), Value((((num(h4_106428) * i_106430) / 5.0) - 0.02))})}), TX(17841), Value(0.003)}; invoke(t269072, NM(183), SITE(177536), t269073, uint32_t(3)); }); });
{ double n3_106431 = 0.0;
for (; (n3_106431 < 7.0); (n3_106431 = (n3_106431 + 1.0))) {
(void)({ const Value t269075 = p_106426; ({ const Value t269076[] = {listed({listed({Value((num(({ const Value t269077[] = {Value(i_106430), Value(n3_106431)}; call(G.hash_226, undefined, t269077, uint32_t(2)); })) * num(w_106427))), Value(({ double t269080 = (((num(h4_106428) * i_106430) / 5.0) + 0.02); (t269080 + ({ double t269079 = (0.1 * num(h4_106428)); (t269079 * num(({ const Value t269078[] = {Value(n3_106431), Value(i_106430)}; call(G.hash_226, undefined, t269078, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t269081[] = {Value(i_106430), Value(n3_106431)}; call(G.hash_226, undefined, t269081, uint32_t(2)); })) * num(w_106427)) + 0.12)), Value(({ double t269084 = (((num(h4_106428) * i_106430) / 5.0) + 0.02); (t269084 + ({ double t269083 = (0.1 * num(h4_106428)); (t269083 * num(({ const Value t269082[] = {Value(n3_106431), Value(i_106430)}; call(G.hash_226, undefined, t269082, uint32_t(2)); }))); })); }))})}), TX(17842), Value(0.0016)}; invoke(t269075, NM(183), SITE(177537), t269076, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// h3 171686
Value w20716(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107150 = c[0]; 
return ({ const Value t271008 = ({ const Value t271005[] = {({ const Value t271006[] = {Value(toStr(({ const Value t271007 = s2_107150; !t271007.none() ? t271007 : TX(2); })))}; call(G.inUnits_5542, undefined, t271006, uint32_t(1)); })}; call(G.perGal_5543, undefined, t271005, uint32_t(1)); }); ({ const Value t271009[] = {regex(TX(13830), "g"), Value(function(w20717, "", 1, {}, 2))}; invoke(t271008, NM(1537), SITE(178789), t271009, uint32_t(2)); }); });
}
// tell 171830
Value w20741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_107178 = c[0]; 
Value g_107179 = f5119(was_107178, get(self, NM(77), SITE(178938)));
if (truthy(g_107179)) {
(void)({ Value t271164; t271164 = ({ const Value t271165 = get(self, NM(3527), SITE(178939)); const Value t271166 = get(t271165, NM(2112), SITE(178940)); if (t271166.none()) goto L271163; ({ const Value t271167[] = {g_107179}; call(t271166, t271165, t271167, uint32_t(1)); }); }); L271163: t271164; });
}
return undefined;
}
// look7 172144
Value f20780(Value c2_107261) { Globals& G = *now_; 
return made(SHAPE(1043), {get(c2_107261, NM(110), SITE(179533)), ({ const Value t271657[] = {c2_107261}; call(G.coatOf_4694, undefined, t271657, uint32_t(1)); })});
}
// function 172151
Value w20786(const Call& c) { (void)c;     Value o_107273 = c[0]; const Value t271695 = listOf(c[1]); Value k_107274 = element(t271695, 0.0); Value v_107275 = element(t271695, 1.0); 
return ({ ({ const Value t271697 = add(({ const Value t271696 = element(o_107273, k_107274); truthy(t271696) ? t271696 : Value(0.0); }), v_107275); put(o_107273, k_107274, t271697); t271697; }); (o_107273); });
}
// main 172191
Value w20800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107307 = c[0]; Value t271768 = c[1]; if (t271768.undef()) t271768 = TX(2); Value small11_107308 = t271768; 
if (!truthy(c2_107307)) {
return TX(2);
}
double n3_107309 = (num(({ const Value t271769 = get(self, NM(74), SITE(179639)); ({ const Value t271770[] = {c2_107307}; invoke(t271769, NM(2), SITE(179640), t271770, uint32_t(1)); }); })) - 1.0);
return glue({TX(18190), Value(n3_107309), TX(13924), (truthy(get(c2_107307, NM(854), SITE(179641))) ? TX(13925) : TX(2)), TX(13931), ({ const Value t271771[] = {get(c2_107307, NM(1954), SITE(179642))}; call(G.h3_5544, undefined, t271771, uint32_t(1)); }), (truthy(({ const Value t271773[] = {c2_107307}; call(G.sum4_5547, undefined, t271773, uint32_t(1)); })) ? glue({TX(18191), ({ const Value t271772[] = {c2_107307}; call(G.sum4_5547, undefined, t271772, uint32_t(1)); }), TX(4801)}) : TX(2)), (truthy(({ const Value t271776 = get(c2_107307, NM(854), SITE(179644)); truthy(t271776) ? t271776 : small11_107308; })) ? glue({TX(18092), ({ const Value t271774[] = {({ const Value t271775 = get(c2_107307, NM(854), SITE(179643)); truthy(t271775) ? t271775 : small11_107308; })}; call(G.h3_5544, undefined, t271774, uint32_t(1)); }), TX(18078)}) : TX(2)), TX(4841)});
}
// w 172285
Value f20849(Value x_107415, Value y_107416, double lead_107405) { 
return (less(x_107415, y_107416, 1) ? TX(18257) : (less(x_107415, y_107416, 0) ? glue({TX(18258), ({ const Value t272168 = Value(std::fabs(lead_107405)); ({ const Value t272169[] = {Value(2.0)}; invoke(t272168, NM(174), SITE(180032), t272169, uint32_t(1)); }); }), TX(16175)}) : TX(18259)));
}
// function 172351
Value w20882(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_107496 = c[0]; 
return ({ const Value t272358 = self; ({ const Value t272359[] = {add(TX(18345), get(g_107496, NM(1939), SITE(180235))), get(g_107496, NM(1939), SITE(180236)), Value(toStr(lengthOf(get(g_107496, NM(74), SITE(180237)), SITE(180238)))), TX(2), Value(function(w20883, "", 0, {g_107496}, 2))}; invoke(t272358, NM(4043), SITE(180239), t272359, uint32_t(5)); }); });
}
// function 173737
Value w21050(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5713 = Value(0.0));
(void)({ const Value t273560[] = {Value(true)}; call(G.crank6_5727, undefined, t273560, uint32_t(1)); });
return undefined;
}
// aDown 173768
Value w21056(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_5720 = (truthy(call(G.off2_5718, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_5584, NM(1019), SITE(181392)), TX(38)) && equal(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_5720 == 4.0)) {
(void)({ const Value t273576[] = {Value(!less(get(get(G.host3_5565, NM(939), SITE(181393)), NM(1394), SITE(181394)), Value(0.0), 1))}; call(G.power_5719, undefined, t273576, uint32_t(1)); });
}
if ((G.holdA_5720 == 1.0)) {
{
if ((equal(get(get(G.host3_5565, NM(939), SITE(181395)), NM(35), SITE(181396)), Value(0.0)) && less(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t273577 = G.host3_5565; ({ const Value t273578[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273577, NM(2318), SITE(181397), t273578, uint32_t(2)); }); });
}
(void)({ const Value t273579 = G.host3_5565; ({ const Value t273580[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(1.0)})}; invoke(t273579, NM(2318), SITE(181398), t273580, uint32_t(2)); }); });
(void)({ const Value t273581 = G.pa_5566; ({ const Value t273582[] = {Value(0.0), Value(0.8), TX(13990)}; invoke(t273581, NM(967), SITE(181399), t273582, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t273584 = (G.holdA_5720 == 3.0); !t273584 ? Value(t273584) : ({ const Value t273583[] = {get(G.host3_5565, NM(939), SITE(181400))}; call(G.isHand_5721, undefined, t273583, uint32_t(1)); }); }))) {
{
(void)(G.holdA_5720 = 5.0);
(void)call(G.handDown_5688, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_5720 == 3.0) && !equal(get(G.S36_5584, NM(1019), SITE(181401)), TX(38))) && (({ Value t273586 = ({ const Value t273585 = global(NM(1028), SITE(181402)); invoke(t273585, NM(939), SITE(181403), nullptr, uint32_t(0)); }); (num(t273586) - num(G.handAt_5674)); }) > 600.0))) {
(void)({ const Value t273587[] = {Value(false)}; call(G.power_5719, undefined, t273587, uint32_t(1)); });
}
}
return undefined;
}
// function 174040
Value w21109(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_5760, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5750, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174287
Value w21188(const Call& c) { (void)c;     Value q2_107892 = c[0]; 
return element(q2_107892, 1.0);
}
// rules 174364
Value w21212(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107920 = get(({ Value t274351 = G.LEVELS3_4009; element(t274351, get(G.S36_5584, NM(422), SITE(182138))); }), NM(179), SITE(182139));
return ({ const Value t274354 = ({ const Value t274352 = global(NM(50), SITE(182140)); ({ const Value t274353[] = {l_107920}; invoke(t274352, NM(442), SITE(182141), t274353, uint32_t(1)); }); }); ({ const Value t274355[] = {Value(function(w21213, "", 1, {l_107920}, 2))}; invoke(t274354, NM(304), SITE(182142), t274355, uint32_t(1)); }); });
}
// controls 174830
Value w21279(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2908), {get(get(G.S36_5584, NM(2360), SITE(182470)), NM(12), SITE(182471)), get(get(G.S36_5584, NM(2360), SITE(182472)), NM(197), SITE(182473)), ({ const Value t274711 = get(G.S36_5584, NM(2366), SITE(182474)); truthy(t274711) ? t274711 : Value(Jmax(1.0, num(get(get(G.S36_5584, NM(2327), SITE(182475)), NM(82), SITE(182476))))); }), get(get(G.S36_5584, NM(2327), SITE(182477)), NM(48), SITE(182478)), get(get(G.S36_5584, NM(2327), SITE(182479)), NM(1452), SITE(182480)), (truthy(get(G.pad2_5854, NM(101), SITE(182495))) ? made(SHAPE(2909), {({ const Value t274712 = G.pad2_5854; ({ const Value t274713[] = {get(get(G.pad2_5854, NM(16), SITE(182481)), NM(1914), SITE(182482))}; invoke(t274712, NM(64), SITE(182483), t274713, uint32_t(1)); }); }), ({ const Value t274714 = G.pad2_5854; ({ const Value t274715[] = {get(get(G.pad2_5854, NM(16), SITE(182484)), NM(535), SITE(182485))}; invoke(t274714, NM(64), SITE(182486), t274715, uint32_t(1)); }); }), ({ const Value t274716 = G.pad2_5854; ({ const Value t274717[] = {get(get(G.pad2_5854, NM(16), SITE(182487)), NM(1866), SITE(182488))}; invoke(t274716, NM(64), SITE(182489), t274717, uint32_t(1)); }); }), ({ const Value t274718 = G.pad2_5854; ({ const Value t274719[] = {get(get(G.pad2_5854, NM(16), SITE(182490)), NM(635), SITE(182491))}; invoke(t274718, NM(64), SITE(182492), t274719, uint32_t(1)); }); })}) : (truthy(get(({ const Value t274720[] = {TX(18860)}; call(global(NM(4062), SITE(182493)), undefined, t274720, uint32_t(1)); }), NM(2365), SITE(182494))) ? made(SHAPE(2909), {TX(18843), TX(7893), TX(1641), TX(6723)}) : null))});
}
// drive 174835
Value w21282(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107980 = c[0]; Value o_107981 = c[1]; 
return ({ const Value t274726 = G.runs4_5837; ({ const Value t274727[] = {car3_107980, o_107981}; invoke(t274726, NM(1848), SITE(182499), t274727, uint32_t(2)); }); });
}
// again2 174950
Value w21314(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t274869 = get(G.body2_5558, NM(18), SITE(182595)); ({ const Value t274870[] = {TX(4929)}; invoke(t274869, NM(2345), SITE(182596), t274870, uint32_t(1)); }); }))) {
(void)({ const Value t274872 = ({ const Value t274871[] = {TX(4908)}; call(G.__5557, undefined, t274871, uint32_t(1)); }); invoke(t274872, NM(4030), SITE(182597), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_5584, NM(1019), SITE(182598)), TX(38))) {
(void)f6044();
}
}
return undefined;
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)w33, "townfolk.js:25 function"},
{(const void*)w115, "mould.js:24 function"},
{(const void*)w185, "waterface.js:38 function"},
{(const void*)f249, "alpsview.js:114 form2"},
{(const void*)w371, "road.js:27 function"},
{(const void*)f378, "road.js:35 wished"}, {(const void*)w378, "road.js:35 wished"},
{(const void*)f411, "road.js:173 across2"}, {(const void*)w411, "road.js:173 across2"},
{(const void*)w544, "figure.js:168 function"},
{(const void*)w588, "figure.js:210 rag"},
{(const void*)f752, "roadyard.js:17 gravel"},
{(const void*)w779, "stationroom.js:81 function"},
{(const void*)f781, "stationroom.js:83 put6"},
{(const void*)w792, "stationroom.js:99 function"},
{(const void*)w865, "restplace.js:43 function"},
{(const void*)w938, "stationlocal.js:70 function"},
{(const void*)g957, "stationlocal.js:83 function"}, {(const void*)w957, "stationlocal.js:83 function"},
{(const void*)g995, "stationlocal.js:111 function"}, {(const void*)w995, "stationlocal.js:111 function"},
{(const void*)g1112, "stationwild.js:19 function"}, {(const void*)w1112, "stationwild.js:19 function"},
{(const void*)g1224, "stationwild.js:62 function"}, {(const void*)w1224, "stationwild.js:62 function"},
{(const void*)w1294, "stationrest.js:63 function"},
{(const void*)g1340, "stationmoonrest.js:30 function"}, {(const void*)w1340, "stationmoonrest.js:30 function"},
{(const void*)w1356, "stationmoonrest.js:38 function"},
{(const void*)w1424, "stationmoon.js:25 function"},
{(const void*)f1681, "carart.js:1439 disc"},
{(const void*)f1687, "carart.js:1465 wheels2"},
{(const void*)f1718, "skylight.js:26 mean"},
{(const void*)f1791, "roadcut.js:17 band5"},
{(const void*)w1844, "roadpaint.js:18 function"},
{(const void*)f1897, "roadpaint.js:73 mine5"},
{(const void*)w1922, "roadpaint.js:90 function"},
{(const void*)f2140, "roadview.js:602 high4"},
{(const void*)w2142, "roadview.js:605 function"},
{(const void*)w2231, "roadview.js:171 function"},
{(const void*)w2476, "nevadaland.js:64 function"},
{(const void*)w2527, "nevadaland.js:165 has"},
{(const void*)f2558, "nevadacity.js:125 corner"},
{(const void*)f2612, "africalittles.js:16 woman"},
{(const void*)f2962, "floridaplaces.js:79 ground5"},
{(const void*)f3063, "mooncity.js:52 y"},
{(const void*)f3072, "mooncity.js:66 dog2"},
{(const void*)f3175, "mooncity.js:181 ripples"},
{(const void*)f3182, "mooncity.js:188 farWall"},
{(const void*)f3209, "mooncity.js:223 overDome"},
{(const void*)f3225, "mooncity.js:246 census"},
{(const void*)w3378, "japankit.js:124 function"},
{(const void*)f3390, "japankit.js:144 path4"},
{(const void*)f3482, "japantokyo.js:161 r"},
{(const void*)w3517, "japantokyo.js:204 function"},
{(const void*)w3537, "japantokyo.js:231 skip"},
{(const void*)w3597, "japansights.js:72 function"},
{(const void*)w3751, "borewall.js:36 function"},
{(const void*)w3791, "bridges.js:42 function"},
{(const void*)f3821, "sites.js:294 bush2"},
{(const void*)f3899, "stop.js:16 line8"},
{(const void*)w3928, "form3.js:26 function"},
{(const void*)w4010, "form3.js:122 function"},
{(const void*)f4022, "form3.js:129 r4"},
{(const void*)f4075, "houses.js:19 land"},
{(const void*)f4086, "houses.js:32 col"},
{(const void*)f4141, "storypeople.js:34 aside3"},
{(const void*)f4243, "lines.js:17 pt"},
{(const void*)f4249, "tokyo.js:14 arches2"},
{(const void*)w4442, "solid.js:68 face4"},
{(const void*)w4514, "solid.js:123 function"},
{(const void*)w4552, "traffic.js:19 function"},
{(const void*)f4554, "traffic.js:22 who2"},
{(const void*)f4591, "traffic.js:350 freight"},
{(const void*)w4779, "rival.js:23 function"},
{(const void*)f4873, "builder.js:18 worthOf"},
{(const void*)f4935, "story.js:553 answer3"}, {(const void*)w4935, "story.js:553 answer3"},
{(const void*)w4999, "career.js:288 function"},
{(const void*)w5057, "career.js:466 function"},
{(const void*)f5135, "career.js:809 recordRun"},
{(const void*)w5264, "shoprudy.js:35 function"},
{(const void*)w5377, "shopollie.js:65 function"},
{(const void*)w5483, "shophome.js:22 function"},
{(const void*)w5506, "shophome.js:57 function"},
{(const void*)w5549, "shophome.js:115 function"},
{(const void*)w5572, "shopshed.js:123 function"},
{(const void*)w5663, "shopshed.js:238 view"},
{(const void*)w5820, "shopacts.js:91 function"},
{(const void*)w5851, "shopacts.js:162 function"},
{(const void*)w5986, "storynear.js:69 function"},
{(const void*)f6074, "main.js:470 sitIn"},
{(const void*)w6080, "main.js:518 function"},
{(const void*)f6089, "main.js:621 wander"},
{(const void*)g6097, "main.js:659 begin3"}, {(const void*)w6097, "main.js:659 begin3"},
{(const void*)w6194, "draw.js:177 still"},
{(const void*)w6229, "draw.js:234 draw"},
{(const void*)w6485, "dials.js:86 chrome"},
{(const void*)w6645, "dials.js:396 function"},
{(const void*)w6765, "clocks.js:18 v"},
{(const void*)w6811, "clocks.js:203 function"},
{(const void*)w6869, "clocks.js:285 function"},
{(const void*)w6935, "beat.js:11 function"},
{(const void*)w6954, "ready.js:35 draw"},
{(const void*)w7038, "townfolk.js:30 function"},
{(const void*)w7083, "germanykit.js:42 toFro"},
{(const void*)w7156, "germanyview.js:7 pane"},
{(const void*)w7184, "germanyview.js:89 function"},
{(const void*)w7252, "germanydom.js:43 over2"},
{(const void*)w7283, "germanydom.js:101 warm2"},
{(const void*)w7355, "alpsview.js:124 ibex"},
{(const void*)w7368, "alpsview.js:137 sledge"},
{(const void*)w7540, "germanyland.js:70 function"},
{(const void*)w7587, "germanyregions.js:43 species"},
{(const void*)w7605, "germanylittles.js:18 kiosk"},
{(const void*)w7609, "germanylittles.js:28 quayanglers"},
{(const void*)w7676, "europe.js:29 species"},
{(const void*)w7721, "roadcars.js:68 lorry"},
{(const void*)w7722, "roadcars.js:68 farm"},
{(const void*)w7744, "roadhorn.js:16 rnd"},
{(const void*)w7889, "roadroom.js:21 lag"},
{(const void*)w7920, "roadhand.js:14 fresh"},
{(const void*)w7966, "roadround.js:8 fresh"},
{(const void*)w8020, "traffic.js:119 tick"},
{(const void*)w8022, "traffic.js:160 function"},
{(const void*)w8204, "wildkin.js:90 spines"},
{(const void*)w8242, "roadside.js:37 want"},
{(const void*)w8296, "roadyard.js:64 function"},
{(const void*)g8329, "stationroom.js:28 visit"}, {(const void*)w8329, "stationroom.js:28 visit"},
{(const void*)w8337, "stationroom.js:47 function"},
{(const void*)w8468, "stationrest.js:30 function"},
{(const void*)w8471, "stationrest.js:32 function"},
{(const void*)g8506, "stationplays.js:84 function"}, {(const void*)w8506, "stationplays.js:84 function"},
{(const void*)w8560, "stationplays.js:115 function"},
{(const void*)w8617, "stationlife.js:83 cop"},
{(const void*)w8628, "stationlife.js:100 also"},
{(const void*)w8630, "stationlife.js:101 function"},
{(const void*)w8710, "stationlife.js:189 function"},
{(const void*)w8858, "roadherd.js:17 function"},
{(const void*)w9032, "shopwrecks.js:1 starSide"},
{(const void*)w9060, "shopthings.js:1 fires"},
{(const void*)w9100, "roadage.js:49 constructor"},
{(const void*)w9113, "roadage.js:56 section"},
{(const void*)w9270, "clouds.js:95 function"},
{(const void*)w9375, "wild.js:80 draw"},
{(const void*)w9385, "wild.js:92 function"},
{(const void*)w9388, "wild.js:95 function"},
{(const void*)w9464, "weatherview.js:109 function"},
{(const void*)w9876, "alpsvillage.js:6 r"},
{(const void*)w9892, "alpsvillage.js:18 y"},
{(const void*)f9966, "alpsland.js:65 r"}, {(const void*)w9966, "alpsland.js:65 r"},
{(const void*)w10076, "alps.js:65 function"},
{(const void*)w10089, "tow.js:7 ready5"},
{(const void*)w10174, "nevadaview.js:229 hogans"},
{(const void*)w10207, "nevadaview.js:271 tortoise"},
{(const void*)w10255, "nevadaland.js:6 function"},
{(const void*)w10282, "nevadaland.js:31 ponderosa"},
{(const void*)w10297, "nevadaland.js:103 floors"},
{(const void*)w10334, "nevadaregions.js:8 function"},
{(const void*)w10353, "nevadacanyon.js:10 dip"},
{(const void*)w10403, "nevadasights.js:31 ironflower"},
{(const void*)w10406, "nevadasights.js:36 function"},
{(const void*)w10443, "nevadasights.js:79 function"},
{(const void*)w10502, "nevadasights.js:146 function"},
{(const void*)w10642, "nevadalittles.js:148 oldadit"},
{(const void*)w10779, "africaplants.js:20 palm2"},
{(const void*)w10887, "africalittles.js:54 crocs"},
{(const void*)w10925, "africalittles.js:84 barber"},
{(const void*)w11016, "africaview.js:72 function"},
{(const void*)w11052, "stalls.js:18 function"},
{(const void*)w11071, "africamarket.js:6 function"},
{(const void*)f11078, "africamarket.js:12 hand7"},
{(const void*)w11254, "asiaview.js:306 stall"},
{(const void*)w11278, "asiaview.js:345 angler"},
{(const void*)w11294, "asiaview.js:371 function"},
{(const void*)w11323, "asiaplaces.js:24 coneAt"},
{(const void*)w11513, "africaplaces.js:190 function"},
{(const void*)w11853, "floridaview.js:231 strollers"},
{(const void*)w11884, "floridaview.js:264 gator"},
{(const void*)w11890, "floridaview.js:269 caneman"},
{(const void*)w11901, "floridaview.js:282 cattle"},
{(const void*)w11941, "floridaplaces.js:23 ends2"},
{(const void*)w11948, "floridaplaces.js:34 harbour"},
{(const void*)w11955, "floridaplaces.js:45 share4"},
{(const void*)w11971, "floridaplaces.js:158 buildsite"},
{(const void*)w11979, "floridaplaces.js:161 function"},
{(const void*)w12005, "floridaplaces.js:194 feedstore"},
{(const void*)w12013, "floridaplaces.js:202 function"},
{(const void*)w12075, "floridaplaces.js:256 function"},
{(const void*)w12218, "moonlock.js:28 fresh2"},
{(const void*)w12224, "moonlock.js:30 lockState"},
{(const void*)w12250, "moonstamp.js:5 css3"},
{(const void*)w12254, "moonstamp.js:12 on"},
{(const void*)w12302, "moontown.js:9 charOf"},
{(const void*)w12460, "mooncity.js:240 s"},
{(const void*)w12470, "mooncity.js:244 function"},
{(const void*)w12581, "moonstation.js:71 function"},
{(const void*)w12682, "japankit.js:7 hourOf"},
{(const void*)w12912, "japanplaces.js:76 stagehall"},
{(const void*)w12922, "japanplaces.js:83 gassho"},
{(const void*)w12997, "japanlittles.js:80 pilgrims"},
{(const void*)w13038, "japanlittles.js:119 ama"},
{(const void*)w13072, "japanlittles.js:152 function"},
{(const void*)w13099, "japan.js:4 fair4"},
{(const void*)w13138, "japan.js:90 species"},
{(const void*)w13206, "stamps.js:77 function"},
{(const void*)w13249, "rails.js:55 constructor"},
{(const void*)w13329, "sites.js:69 each"},
{(const void*)w13331, "sites.js:71 turn"},
{(const void*)w13381, "sites.js:140 straw"},
{(const void*)w13432, "sites.js:229 function"},
{(const void*)w13439, "sites.js:232 function"},
{(const void*)f13511, "close.js:27 at14"},
{(const void*)w13597, "moon.js:91 function"},
{(const void*)w13607, "moon.js:101 function"},
{(const void*)f13623, "moon.js:115 ro"}, {(const void*)w13623, "moon.js:115 ro"},
{(const void*)w13715, "moon.js:161 function"},
{(const void*)w13776, "moon.js:232 constructor"},
{(const void*)w13894, "loose.js:64 fly"},
{(const void*)w13912, "meet.js:125 canopy2"},
{(const void*)w14012, "scene.js:114 function"},
{(const void*)f14077, "scene.js:155 strip5"},
{(const void*)w14103, "scene.js:179 function"},
{(const void*)w14162, "scene.js:245 function"},
{(const void*)w14206, "scene.js:316 market"},
{(const void*)f14216, "scene.js:326 band5"},
{(const void*)w14428, "traffic.js:254 nose"},
{(const void*)w14493, "traffic.js:355 lid"},
{(const void*)w14529, "traffic.js:424 lid"},
{(const void*)w14570, "traffic.js:489 slim2"},
{(const void*)w14593, "traffic.js:517 nose"},
{(const void*)f14796, "young.js:17 h4"},
{(const void*)w14832, "young.js:256 dash"},
{(const void*)w14839, "young.js:332 rear"},
{(const void*)w14879, "young.js:685 draw"},
{(const void*)w14888, "young.js:755 dash"},
{(const void*)w14928, "street.js:286 front"},
{(const void*)w14971, "icons.js:15 mir"},
{(const void*)w15004, "icons.js:318 rear"},
{(const void*)f15062, "cars3.js:99 p"},
{(const void*)w15085, "cars3.js:316 bonnet"},
{(const void*)w15217, "hoods.js:71 draw"},
{(const void*)w15492, "others.js:21 step"},
{(const void*)f15536, "rear.js:13 bare6"},
{(const void*)w15579, "view.js:27 look"},
{(const void*)w15591, "view.js:56 function"},
{(const void*)w15771, "cars3.js:20 door"},
{(const void*)w15772, "cars3.js:26 door"},
{(const void*)w15801, "cab.js:23 constructor"},
{(const void*)w15842, "glass.js:3 ease7"},
{(const void*)w15843, "glass.js:3 mix12"},
{(const void*)w15896, "scene.js:103 smooth2"},
{(const void*)w15989, "scene.js:399 function"},
{(const void*)f16099, "crash.js:95 sh3"},
{(const void*)w16100, "crash.js:95 function"},
{(const void*)w16117, "ride.js:6 scaleOf"},
{(const void*)w16267, "garage.js:46 function"},
{(const void*)w16310, "crowd.js:24 lim2"},
{(const void*)w16330, "crowd.js:100 greet"},
{(const void*)w16477, "surroundlife.js:67 function"},
{(const void*)w16483, "surroundlife.js:73 function"},
{(const void*)w16563, "surroundlife.js:158 function"},
{(const void*)w16614, "surroundlife.js:206 function"},
{(const void*)w16637, "surroundlife.js:211 function"},
{(const void*)w16833, "surround.js:238 murmur"},
{(const void*)f16975, "station.js:225 make6"},
{(const void*)w16988, "radio.js:28 clock6"},
{(const void*)w17231, "venue.js:71 function"},
{(const void*)w17315, "venue.js:180 front"},
{(const void*)w17355, "roadfeel.js:7 constructor"},
{(const void*)w17364, "tour.js:21 constructor"},
{(const void*)w17367, "tour.js:25 function"},
{(const void*)f17425, "tour.js:135 m3"},
{(const void*)w17438, "tour.js:181 X"},
{(const void*)w17602, "story.js:115 only"},
{(const void*)w17781, "story.js:423 then"},
{(const void*)w17978, "career.js:348 asked4"},
{(const void*)w18011, "career.js:461 function"},
{(const void*)w18026, "career.js:486 text"},
{(const void*)w18043, "career.js:491 title"},
{(const void*)w18052, "career.js:494 ok"},
{(const void*)w18117, "career.js:555 function"},
{(const void*)w18136, "career.js:568 spanner"},
{(const void*)w18195, "career.js:636 level"},
{(const void*)w18268, "career.js:920 function"},
{(const void*)w18303, "career.js:979 function"},
{(const void*)w18456, "careerrun.js:53 restore"},
{(const void*)w18747, "shopollie.js:115 function"},
{(const void*)w18945, "shophome.js:77 function"},
{(const void*)w18991, "shophome.js:122 at"},
{(const void*)w19113, "shopshed.js:101 function"},
{(const void*)w19151, "shopshed.js:158 standing3"},
{(const void*)w19169, "shopshed.js:244 wrecked"},
{(const void*)w19177, "shoppaint.js:22 mist4"},
{(const void*)w19184, "shopacts.js:9 nutAt"},
{(const void*)w19201, "shopacts.js:169 at"},
{(const void*)w19227, "shoplife.js:22 at"},
{(const void*)w19242, "shoplife.js:25 function"},
{(const void*)w19255, "shoplife.js:29 at"},
{(const void*)w19269, "shoplife.js:34 function"},
{(const void*)w19409, "shopsound.js:55 drop"},
{(const void*)w19440, "shop.js:45 where"},
{(const void*)w19528, "shopview.js:18 load"},
{(const void*)w19530, "shopview.js:18 engineOf"},
{(const void*)w19547, "shopview.js:31 rooms"},
{(const void*)w19577, "shopdeal.js:34 tread2"},
{(const void*)w19585, "shopdeal.js:42 function"},
{(const void*)w19674, "shopfilm.js:43 function"},
{(const void*)w19695, "firstplaces.js:13 function"},
{(const void*)w19743, "firstplaces.js:106 cam"},
{(const void*)w19769, "firstplaces.js:143 base"},
{(const void*)w19857, "firstevening.js:156 function"},
{(const void*)w19876, "firstevening.js:176 heap5"},
{(const void*)w19887, "firstevening.js:181 function"},
{(const void*)f19898, "firstevening.js:189 M7"},
{(const void*)w19915, "tin.js:39 constructor"},
{(const void*)w19921, "tin.js:45 skip"},
{(const void*)w20045, "weekcard.js:63 trailer"},
{(const void*)w20229, "weekcard.js:200 function"},
{(const void*)w20318, "storyart.js:81 bike"},
{(const void*)w20368, "storyart.js:105 mickrain"},
{(const void*)w20372, "storyart.js:109 live"},
{(const void*)w20412, "storyart.js:130 function"},
{(const void*)w20451, "storyart.js:143 live"},
{(const void*)w20471, "storyart.js:163 boards10"},
{(const void*)w20716, "careerview.js:14 h3"},
{(const void*)w20741, "careerview.js:79 tell"},
{(const void*)f20780, "careerview.js:140 look7"},
{(const void*)w20786, "careerview.js:146 function"},
{(const void*)w20800, "careerview.js:164 main"},
{(const void*)f20849, "careerview.js:209 w"},
{(const void*)w20882, "careerview.js:251 function"},
{(const void*)w21050, "main.js:281 function"},
{(const void*)w21056, "main.js:286 aDown"},
{(const void*)w21109, "main.js:320 function"},
{(const void*)w21188, "main.js:392 function"},
{(const void*)w21212, "main.js:412 rules"},
{(const void*)w21279, "main.js:479 controls"},
{(const void*)w21282, "main.js:479 drive"},
{(const void*)w21314, "main.js:498 again2"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
