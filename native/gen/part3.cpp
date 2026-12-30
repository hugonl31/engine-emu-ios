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
// x 12165
Value f209(double a2_8674, Value T4_8652, Value X_8658) { 
return element(({ const Value t2633 = T4_8652; ({ const Value t2634[] = {add(X_8658, Value(a2_8674))}; invoke(t2633, NM(53), SITE(1709), t2634, uint32_t(1)); }); }), 0.0);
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
// function 17085
Value w287(const Call& c) { (void)c;     Value v_9326 = c[0]; 
return Value((num(v_9326) * 0.7));
}
// function 19292
Value w332(const Call& c) { (void)c;   Box* top2_9507 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9693 = c[0]; 
return Value(({ Value t4909 = get(q2_9693, NM(7), SITE(3062)); less(t4909, top2_9507->v, 0); }));
}
// function 19372
Value w348(const Call& c) { (void)c;   const double y_9743 = num(c.fn->held_()[0]);  Value t_9746 = c[0]; 
return Value((less(Value((y_9743 + 300.0)), element(t_9746, 0.0), 1) && less(Value((y_9743 - 300.0)), element(t_9746, 1.0), 0)));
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
// function 25315
Value w548(const Call& c) { (void)c;   const Value kit5_10849 = c.fn->held_()[0]; const Value o_10819 = c.fn->held_()[1]; const double R02_10862 = num(c.fn->held_()[2]); const Value skin3_10839 = c.fn->held_()[3]; const Value tint4_10824 = c.fn->held_()[4];   
return f553(kit5_10849, o_10819, R02_10862, skin3_10839, tint4_10824);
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
// function 30975
Value w860(const Call& c) { (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value x_12668 = c.fn->held_()[2];  Value K2_12670 = c[0]; Value B12_12671 = c[1]; 
return (truthy(get(look7_12638, NM(893), SITE(8571))) ? ({ const Value t13322 = look7_12638; ({ const Value t13323[] = {K2_12670, B12_12671, look7_12638, P14_12639, x_12668, Value(0.0)}; invoke(t13322, NM(893), SITE(8570), t13323, uint32_t(6)); }); }) : f888(B12_12671, look7_12638, P14_12639, x_12668, 0.0));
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
// function 31752
Value w953(const Call& c) { (void)c;     Value a2_12980 = c[0]; 
return ({ const Value t14609 = a2_12980; ({ const Value t14610[] = {TX(908), Value(2.5)}; invoke(t14609, NM(922), SITE(9287), t14610, uint32_t(2)); }); });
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
// function 33053
Value w1149(const Call& c) { (void)c;   const Value S37_13397 = c.fn->held_()[0];  Value r_13405 = c[0]; 
return Value(({ const double t17509 = (truthy(({ const Value t17507 = S37_13397; ({ const Value t17508[] = {Value(0.8)}; invoke(t17507, NM(221), SITE(11250), t17508, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_13405, NM(761), Value(t17509), SITE(11251)); t17509; }));
}
// function 33549
static Sleeper g1200(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13518 = c.fn->held_()[0]; const Value S37_13514 = c.fn->held_()[1]; const Value i_13519 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18542 = a2_13518; ({ const Value t18543[] = {({ Value t18544 = add(get(S37_13514, NM(7), SITE(11976)), Value(4.0)); add(t18544, Value((num(i_13519) * 0.8))); }), get(G.Z_1127, NM(111), SITE(11977))}; invoke(t18542, NM(918), SITE(11978), t18543, uint32_t(2)); }); })});
(void)({ const double t18545 = (-1.0); set(a2_13518, NM(114), Value(t18545), SITE(11979)); t18545; });
(void)(co_await Each{({ const Value t18546 = a2_13518; ({ const Value t18547[] = {({ const Value t18548 = S37_13514; ({ const Value t18549[] = {TX(620), TX(926), TX(470)}; invoke(t18548, NM(919), SITE(11980), t18549, uint32_t(3)); }); }), Value(12.0), made(SHAPE(104), {(truthy(({ const Value t18550 = S37_13514; ({ const Value t18551[] = {Value(0.5)}; invoke(t18550, NM(221), SITE(11981), t18551, uint32_t(1)); }); })) ? TX(59) : ({ 0.0; undefined; }))})}; invoke(t18546, NM(922), SITE(11982), t18547, uint32_t(3)); }); })});
co_return undefined;
}
Value w1200(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1200(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 44687
Value w1625(const Call& c) { (void)c;     Value p_15544 = c[0]; 
return element(p_15544, 1.0);
}
// rag 45695
double f1686(double m3_15911) { 
double z_15912 = (std::sin(((m3_15911 * 127.1) + 3.7)) * 43758.5);
return (z_15912 - std::floor(z_15912));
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
// sunAt 49123
Value f1753(Value world_16945, double day17_16946, double el2_16947) { 

return listed({f1755(0.3, 12.5, world_16945, day17_16946, el2_16947), f1755(12.5, 23.9, world_16945, day17_16946, el2_16947)});
}
// function 52349
Value w1794(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0];  Value X_17180 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t29917[] = {sd_17153, Value(1011.0), Value((num(X_17180) / 5.0))}; call(G.noise_227, undefined, t29917, uint32_t(3)); })))));
}
// function 52353
Value w1798(const Call& c) { Globals& G = *now_; (void)c;   const Value t_17185 = c.fn->held_()[0]; const Value sd_17153 = c.fn->held_()[1]; Box* e_17183 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_17187 = c[0]; 
return Value(({ double t29926 = (0.5 + (0.5 * num(t_17185))); (t29926 + (0.18 * num(({ const Value t29925[] = {sd_17153, Value((1014.0 + double(i32(num(e_17183->v)) & i32(7.0)))), Value((num(X_17187) / 6.0))}; call(G.noise_227, undefined, t29925, uint32_t(3)); })))); }));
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
// function 55947
Value w2002(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33999 = c2_18573->v; invoke(t33999, NM(161), SITE(21970), nullptr, uint32_t(0)); });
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
// function 55020
Value w2231(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_20738 = c[0]; Value i_20739 = c[1]; 
return ({ const Value t38538[] = {q2_20738, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_20739), (truthy(WX_18631->v) ? ({ const Value t38539[] = {({ const Value t38540 = get(here3_18601->v, NM(847), SITE(24585)); truthy(t38540) ? t38540 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t38539, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_223, undefined, t38538, uint32_t(3)); });
}
// function 55043
Value w2241(const Call& c) { (void)c;   Box* moves_20756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_20760 = c.fn->held_()[1];  Value a2_20761 = restArgs(c, 0); 
(void)(moves_20756->v = Value(true));
return ({ Arr* t38567 = array(1); spread(t38567, a2_20761); const Value t38567r = call(q2_20760, undefined, t38567->a, uint32_t(t38567->n)); keep(t38567); t38567r; });
}
// time 55046
Value w2243(const Call& c) { (void)c;   Box* moves_20756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_20756->v = Value(true));
return time_18588->v;
}
// function 55548
Value w2270(const Call& c) { (void)c;     Value b_20895 = c[0]; 
return Value(less(get(b_20895, NM(197), SITE(24741)), Value(400.0), 1));
}
// function 59130
Value w2349(const Call& c) { (void)c;     Value q2_21315 = c[0]; 
return get(q2_21315, NM(64), SITE(25191));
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
// r 69260
Value f2575(Value n3_22839, Value sd_22811, Value zr_22808, Box* g_22830) { Globals& G = *now_; 
return ({ const Value t42592[] = {sd_22811, ({ Value t42593 = add(Value(1920.0), n3_22839); add(t42593, Value(Jmod(num(zr_22808), 97.0))); }), g_22830->v}; call(G.hash_226, undefined, t42592, uint32_t(3)); });
}
Value w2575(const Call& c) { (void)c; const Value sd_22811 = c.fn->held_()[0]; const Value zr_22808 = c.fn->held_()[1]; Box* g_22830 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2575(c[0], sd_22811, zr_22808, g_22830)); }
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
// function 76069
Value w2833(const Call& c) { (void)c;   const double X_24915 = num(c.fn->held_()[0]); const Value wide4_24912 = c.fn->held_()[1];  Value q2_24921 = c[0]; 
return Value(((equal(get(q2_24921, NM(56), SITE(29791)), TX(172)) && less(get(q2_24921, NM(108), SITE(29792)), Value(90.0), 0)) && ({ double t47018 = std::fabs(((X_24915 + 11.0) - num(get(q2_24921, NM(77), SITE(29793))))); less(Value(t47018), add(({ const Value t47017 = element(wide4_24912, get(q2_24921, NM(85), SITE(29794))); truthy(t47017) ? t47017 : Value(9.0); }), Value(11.0)), 0); })));
}
// function 83509
Value w2939(const Call& c) { (void)c;     Value x_25903 = c[0]; 
return listed({listed({x_25903, Value(0.0)}), listed({x_25903, Value(0.8)})});
}
// function 87269
Value w3007(const Call& c) { (void)c;   const Value q2_26504 = c.fn->held_()[0];  Value o_26557 = c[0]; 
return Value(((!truthy(get(o_26557, NM(523), SITE(31924))) && ({ Value t50804 = get(o_26557, NM(77), SITE(31925)); less(t50804, Value((num(get(q2_26504, NM(95), SITE(31926))) - 260.0)), 1); })) && ({ Value t50805 = get(o_26557, NM(77), SITE(31927)); less(t50805, add(get(q2_26504, NM(96), SITE(31928)), Value(260.0)), 0); })));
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
// function 89378
Value w3087(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_27114 = c.fn->held_()[0]; const Value z_27135 = c.fn->held_()[1]; Box* i_27140 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_27141 = c[0]; 
return ({ const Value t51945[] = {get(Q2_27114, NM(106), SITE(32725)), ({ Value t51946 = add(Value(7400.0), n3_27141); add(t51946, Value((double(i32(num(z_27135)) | i32(0.0)) * 3.0))); }), i_27140->v}; call(G.hash_226, undefined, t51945, uint32_t(3)); });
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
// function 93607
Value w3375(const Call& c) { (void)c;   const double h4_29091 = num(c.fn->held_()[0]);  Value __29092 = c[0]; Value e_29093 = c[1]; 
return listed({listed({Value((0.8 + (num(e_29093) * 0.12))), Value(((h4_29091 * num(add(e_29093, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_29093) * 0.12))), Value(((h4_29091 * num(add(e_29093, Value(1.0)))) / 9.0))})});
}
// function 95825
Value w3517(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30168 = c.fn->held_()[0]; const Value P14_30169 = c.fn->held_()[1]; const Value G16_30172 = c.fn->held_()[2]; const double n3_30175 = num(c.fn->held_()[3]); const Value X_30173 = c.fn->held_()[4]; const Value r_30170 = c.fn->held_()[5];   
return ({ const Value t58931[] = {K_30168, P14_30169, Value((num(G16_30172) * 0.5)), Value((num(G16_30172) * 0.46)), Value((n3_30175 + 1.0)), X_30173, Value((6.0 + double(i32((num(({ const Value t58932[] = {Value(4.0)}; call(r_30170, undefined, t58932, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3045, undefined, t58931, uint32_t(7)); });
}
// function 96543
Value w3579(const Call& c) { (void)c;     Value __30607 = c[0]; Value e_30608 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_30608) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_30608) * 3.0))), Value(9.5)})});
}
// r 96985
Value f3613(double n3_30940, double s2_30932) { Globals& G = *now_; 
return ({ const Value t61144[] = {Value(s2_30932), Value(n3_30940), Value(83.0)}; call(G.hash_226, undefined, t61144, uint32_t(3)); });
}
// P14 102414
Value f3794(Value t_32419, double h4_32420, Value out10_32379) { 
return listed({get(t_32419, NM(7), SITE(39016)), Value((h4_32420 - num(get(out10_32379, NM(8), SITE(39017))))), get(t_32419, NM(108), SITE(39018))});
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
// dim12 105264
Value f3905(Value c2_33228, double k_33229) { 
return listed({Value((num(element(c2_33228, 0.0)) * k_33229)), Value((num(element(c2_33228, 1.0)) * k_33229)), Value((num(element(c2_33228, 2.0)) * k_33229))});
}
// function 107097
Value w3928(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33430 = c.fn->held_()[0]; const double mid5_33432 = num(c.fn->held_()[1]);  Value s2_33439 = c[0]; 
return ({ const bool t65369 = (((({ Value t65361 = get(q2_33430, NM(222), SITE(40014)); less(t65361, Value((num(get(s2_33439, NM(222), SITE(40015))) - 0.35)), 1); }) && ({ Value t65362 = get(q2_33430, NM(223), SITE(40016)); less(t65362, add(get(s2_33439, NM(223), SITE(40017)), Value(0.35)), 0); })) && ({ Value t65363 = get(q2_33430, NM(224), SITE(40018)); less(t65363, Value((num(get(s2_33439, NM(224), SITE(40019))) - 0.5)), 1); })) && ({ Value t65364 = get(q2_33430, NM(225), SITE(40020)); less(t65364, add(get(s2_33439, NM(225), SITE(40021)), Value(0.25)), 0); })); !t65369 ? Value(t65369) : ({ const Value t65365[] = {get(s2_33439, NM(221), SITE(40022)), ({ const Value t65366[] = {Value(mid5_33432), add(get(s2_33439, NM(222), SITE(40023)), Value(0.02)), Value((num(get(s2_33439, NM(223), SITE(40024))) - 0.02))}; call(G.clamp4_222, undefined, t65366, uint32_t(3)); }), Value(({ double t65368 = (num(({ Value t65367 = get(q2_33430, NM(224), SITE(40025)); add(t65367, get(q2_33430, NM(225), SITE(40026))); })) / 2.0); Jmin(t65368, (num(get(s2_33439, NM(225), SITE(40027))) - 0.05)); }))}; call(G.inside8_3408, undefined, t65365, uint32_t(3)); }); });
}
// function 107603
Value w3985(const Call& c) { (void)c;   const Value q2_33708 = c.fn->held_()[0];  Value y2_33728 = c[0]; Value i_33729 = c[1]; Value l_33730 = c[2]; 
return Value((!truthy(i_33729) || ({ double t66069 = (num(y2_33728) - num(element(l_33730, (num(i_33729) - 1.0)))); (t66069 > ((num(get(q2_33708, NM(182), SITE(40727))) * 0.012) + 0.02)); })));
}
// function 107828
Value w4035(const Call& c) { (void)c;     Value a2_33988 = c[0]; Value q2_33989 = c[1]; 
return listed({Value(({ Value t66326 = element(a2_33988, 0.0); Jmin(num(t66326), num(element(q2_33989, 0.0))); })), Value(({ Value t66327 = element(a2_33988, 1.0); Jmin(num(t66327), num(element(q2_33989, 1.0))); })), Value(({ Value t66328 = element(a2_33988, 2.0); Jmax(num(t66328), num(element(q2_33989, 2.0))); })), Value(({ Value t66329 = element(a2_33988, 3.0); Jmax(num(t66329), num(element(q2_33989, 3.0))); }))});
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
// H6 108189
Value f4088(Value x_34311, double b_34312, Value ground5_34288, Value off3_34287, Value sg_34291, Value M7_34292, Value cols_34293, Value sc_34283, Value out10_34285) { 
Value p_34313 = f4086(x_34311, cols_34293, sc_34283, M7_34292, sg_34291, out10_34285);
return ({ const Value t66750[] = {p_34313, ({ Value t66752 = ({ const Value t66751[] = {p_34313}; call(off3_34287, undefined, t66751, uint32_t(1)); }); add(t66752, Value((num(sg_34291) * b_34312))); }), Value((num(M7_34292) - (num(sg_34291) * num(x_34311))))}; call(ground5_34288, undefined, t66750, uint32_t(3)); });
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
// heading 109365
Value w4158(const Call& c) { (void)c;   const Value a0_34746 = c.fn->held_()[0];   
return a0_34746;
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
// function 113325
Value w4426(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36100 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1];  Value a2_36382 = c[0]; 
return Value(less(({ const Value t70652[] = {get(E2_36100, NM(445), SITE(43711)), Value((num(get(a2_36382, NM(7), SITE(43712))) / num(len2_36112)))}; call(G.line4_3621, undefined, t70652, uint32_t(2)); }), Value(0.8), 0));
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
// function 113967
Value w4556(const Call& c) { (void)c;   const Value r_37093 = c.fn->held_()[0];  Value q2_37099 = c[0]; 
return ({ Arr* t71221 = array(2); spread(t71221, q2_37099); t71221->push(add(r_37093, Value(1.5))); Value{t71221}; });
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
// S37 118061
double f4614(double v_37376, double s2_37371) { 
return (v_37376 * s2_37371);
}
// function 140929
Value w4736(const Call& c) { (void)c;     Value v_38232 = c[0]; 
return Value((num(v_38232) * 0.8));
}
// function 151063
Value w4868(const Call& c) { (void)c;   const Value gone2_38829 = c.fn->held_()[0];  Value k_38834 = c[0]; 
return Value(!truthy(({ const Value t75116 = gone2_38829; ({ const Value t75117[] = {k_38834}; invoke(t75116, NM(277), SITE(46571), t75117, uint32_t(1)); }); })));
}
// function 151195
Value w4890(const Call& c) { (void)c;   const Value e_38887 = c.fn->held_()[0];  Value x_38890 = c[0]; 
return Value(!equal(x_38890, e_38887));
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
// you 153067
Value f4988(Value k_39211, Value s2_39199, Value out10_39207) { 
if (!truthy(element(get(s2_39199, NM(35), SITE(47466)), k_39211))) {
(void)({ const Value t76107 = out10_39207; ({ const Value t76108[] = {k_39211}; invoke(t76107, NM(2), SITE(47467), t76108, uint32_t(1)); }); });
}
return undefined;
}
// function 153506
Value w5054(const Call& c) { (void)c;     Value x_39422 = c[0]; Value y_39423 = c[1]; 
return Value(({ double t76828 = f4986(x_39422, undefined, undefined); (t76828 - f4986(y_39423, undefined, undefined)); }));
}
// function 154750
Value w5093(const Call& c) { (void)c;     Value x_39576 = c[0]; 
return get(x_39576, NM(115), SITE(48655));
}
// function 154761
Value w5097(const Call& c) { Globals& G = *now_; (void)c;     Value x_39585 = c[0]; Value k_39586 = c[1]; Value l2_39587 = c[2]; 
return Value((!truthy(({ const Value t77458[] = {get(x_39585, NM(110), SITE(48662))}; call(G.noRoof_4822, undefined, t77458, uint32_t(1)); })) && equal(({ const Value t77459 = l2_39587; ({ const Value t77460[] = {x_39585}; invoke(t77459, NM(357), SITE(48663), t77460, uint32_t(1)); }); }), k_39586)));
}
// function 154800
Value w5106(const Call& c) { (void)c;   const Value e_39597 = c.fn->held_()[0];  Value k3_39605 = c[0]; 
return Value(({ Value t77509 = element(get(e_39597, NM(2101), SITE(48715)), k3_39605); !equal(t77509, get(e_39597, NM(2100), SITE(48716))); }));
}
// function 155145
Value w5131(const Call& c) { (void)c;   const Value car3_39716 = c.fn->held_()[0];  Value x_39733 = c[0]; 
return Value(!equal(x_39733, car3_39716));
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
// function 159060
Value w5476(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40929 = c[0]; 
(void)({ const Value t81494 = p2_40929; ({ const Value t81495[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t81494, NM(315), SITE(51731), t81495, uint32_t(3)); }); });
(void)({ const Value t81496 = p2_40929; ({ const Value t81497[] = {TX(4172), ({ const Value t81498[] = {TX(4173)}; call(dim12_40819, undefined, t81498, uint32_t(1)); })}; invoke(t81496, NM(217), SITE(51732), t81497, uint32_t(2)); }); });
(void)({ const Value t81499 = p2_40929; ({ const Value t81500[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t81501[] = {TX(4174)}; call(dim12_40819, undefined, t81501, uint32_t(1)); })}; invoke(t81499, NM(112), SITE(51733), t81500, uint32_t(4)); }); });
(void)({ const Value t81502 = p2_40929; ({ const Value t81503[] = {TX(4175), ({ const Value t81504[] = {TX(3686)}; call(dim12_40819, undefined, t81504, uint32_t(1)); })}; invoke(t81502, NM(217), SITE(51734), t81503, uint32_t(2)); }); });
(void)({ const Value t81505 = p2_40929; ({ const Value t81506[] = {TX(4176), ({ const Value t81507[] = {TX(4177)}; call(dim12_40819, undefined, t81507, uint32_t(1)); })}; invoke(t81505, NM(217), SITE(51735), t81506, uint32_t(2)); }); });
(void)({ const Value t81508 = p2_40929; ({ const Value t81509[] = {Value(0.22), Value(0.08), Value(function(w5477, "", 1, {dim12_40819}, 2)), Value(0.3)}; invoke(t81508, NM(431), SITE(51736), t81509, uint32_t(4)); }); });
return undefined;
}
// function 159669
Value w5501(const Call& c) { (void)c;   const Value H6_40978 = c.fn->held_()[0]; Box* n3_41028 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_41029 = c[0]; 
return ({ const Value t81836 = p2_41029; ({ const Value t81837[] = {Value(0.065), Value(0.0), Value(function(w5502, "", 1, {H6_40978, Value(reinterpret_cast<uint64_t>(n3_41028), 0)}, 2))}; invoke(t81836, NM(431), SITE(51931), t81837, uint32_t(3)); }); });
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
// function 160076
Value w5551(const Call& c) { (void)c;   const Value t_41104 = c.fn->held_()[0];  Value p3_41125 = c[0]; 
(void)({ const Value t82161 = p3_41125; ({ const Value t82162[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(880), {Value(1.0)})}; invoke(t82161, NM(930), SITE(52113), t82162, uint32_t(5)); }); });
(void)({ const Value t82163 = p3_41125; ({ const Value t82164[] = {Value(0.0), Value(0.07), Value(function(w5552, "", 1, {t_41104}, 2)), Value(0.0), Value(0.7)}; invoke(t82163, NM(431), SITE(52114), t82164, uint32_t(5)); }); });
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
// function 161934
Value w5851(const Call& c) { (void)c;   const Value X_42162 = c.fn->held_()[0]; const double u_42176 = num(c.fn->held_()[1]); const double jack2_42177 = num(c.fn->held_()[2]); const double F6_42161 = num(c.fn->held_()[3]); const double y02_42163 = num(c.fn->held_()[4]); const double y12_42164 = num(c.fn->held_()[5]); const Value t_42170 = c.fn->held_()[6]; const Value y_42175 = c.fn->held_()[7]; const bool old3_42171 = truthy(c.fn->held_()[8]); const Value i1_42156 = c.fn->held_()[9]; const Value i2_42157 = c.fn->held_()[10]; const Value c2_42155 = c.fn->held_()[11]; const Value G16_42158 = c.fn->held_()[12];  Value p_42180 = c[0]; 
(void)({ const Value t84157 = p_42180; ({ const Value t84158[] = {add(add(X_42162, Value(u_42176)), Value(jack2_42177)), Value(F6_42161), Value(function(w5852, "", 1, {Value(jack2_42177), Value(y02_42163), Value(y12_42164), t_42170, y_42175, Value(F6_42161)}, 2))}; invoke(t84157, NM(431), SITE(53325), t84158, uint32_t(3)); }); });
(void)({ const Value t84159 = p_42180; ({ const Value t84160[] = {add(X_42162, Value(u_42176)), y_42175, Value(function(w5853, "", 1, {Value(old3_42171), i1_42156, i2_42157, c2_42155, G16_42158}, 2))}; invoke(t84159, NM(431), SITE(53326), t84160, uint32_t(3)); }); });
return undefined;
}
// fx 164592
Value w5947(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42567 = c.fn->held_()[0]; const Value shots_42563 = c.fn->held_()[1];  Value x_42592 = c[0]; Value V3_42593 = c[1]; 
return ({ const Value t84894[] = {x_42592, V3_42593, t_42567, shots_42563}; call(G.flash3_5265, undefined, t84894, uint32_t(4)); });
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
// wander 175558
Value f6089(Value t_43154, double dt_43155) { Globals& G = *now_; 
for (Walk t87110(({ const Value t87111 = G.venue_5830; ({ const Value t87112[] = {t_43154, Value(dt_43155), made(SHAPE(1071), {get(get(get(G.S36_5584, NM(930), SITE(56186)), NM(1433), SITE(56187)), NM(1704), SITE(56188)), Value((equal(get(G.S36_5584, NM(322), SITE(56189)), TX(38)) && less(get(t_43154, NM(2322), SITE(56190)), Value(0.0), 1))), Value(function(w6090, "send", 2, {}, 2))})}; invoke(t87111, NM(2411), SITE(56191), t87112, uint32_t(3)); }); })); t87110.next();) { Value n3_43158 = t87110.now();
{
Value a2_43159 = ({ Value t87114; t87114 = ({ const Value t87115 = get(get(G.venue_5830, NM(1035), SITE(56192)), NM(1977), SITE(56193)); if (t87115.none()) goto L87113; get(t87115, NM(64), SITE(56194)); }); L87113: t87114; });
if (equal(n3_43158, TX(919))) {
(void)({ const Value t87116 = G.pa_5566; ({ const Value t87117[] = {Value(1.0), TX(919)}; invoke(t87116, NM(967), SITE(56195), t87117, uint32_t(2)); }); });
} else {
if (equal(n3_43158, TX(1596))) {
(void)({ const Value t87118 = G.pa_5566; ({ const Value t87119[] = {Value(1.0), TX(1596)}; invoke(t87118, NM(967), SITE(56196), t87119, uint32_t(2)); }); });
} else {
(void)({ const Value t87120 = G.pa_5566; ({ const Value t87121[] = {Value((equal(n3_43158, TX(120)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t87124 = (equal(n3_43158, TX(120)) ? TX(120) : a2_43159); !truthy(t87124) ? t87124 : ({ const Value t87122 = G.pa_5566; ({ const Value t87123[] = {(equal(n3_43158, TX(120)) ? TX(120) : a2_43159)}; invoke(t87122, NM(57), SITE(56197), t87123, uint32_t(1)); }); }); })) ? (equal(n3_43158, TX(120)) ? TX(120) : a2_43159) : TX(5017))}; invoke(t87120, NM(967), SITE(56198), t87121, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// begin3 175787
static Sleeper g6097(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t87364 = c[0]; if (t87364.undef()) t87364 = Value(true); Value sound_43179 = t87364; 
if (truthy(get(G.S36_5584, NM(2337), SITE(56468)))) {
co_return undefined;
}
(void)({ const bool t87365 = true; set(G.S36_5584, NM(2337), Value(t87365), SITE(56469)); t87365; });
(void)({ const bool t87367 = true; set(({ const Value t87366[] = {TX(5026)}; call(G.__5557, undefined, t87366, uint32_t(1)); }), NM(952), Value(t87367), SITE(56470)); t87367; });
(void)({ const Value t87368 = get(G.body2_5558, NM(18), SITE(56471)); ({ const Value t87369[] = {TX(3235)}; invoke(t87368, NM(2375), SITE(56472), t87369, uint32_t(1)); }); });
(void)({ const Value t87370 = G.host3_5565; ({ const Value t87371[] = {TX(5027), made(SHAPE(61), {Value(false)})}; invoke(t87370, NM(2318), SITE(56473), t87371, uint32_t(2)); }); });
if (truthy(sound_43179)) {
{
(void)(co_await Wait{({ const Value t87372 = G.host3_5565; invoke(t87372, NM(2422), SITE(56474), nullptr, uint32_t(0)); })});
(void)({ const bool t87373 = true; set(G.pa_5566, NM(1598), Value(t87373), SITE(56475)); t87373; });
(void)({ const Value t87375 = ({ const Value t87374 = G.stand7_5567; invoke(t87374, NM(570), SITE(56476), nullptr, uint32_t(0)); }); ({ const Value t87376[] = {G.sets_6968}; invoke(t87375, NM(1219), SITE(56477), t87376, uint32_t(1)); }); });
}
}
{ bool t87379 = false; Value t87378; try {
(void)({ Value t87385 = G.S36_5584; ({ const Value t87384 = (co_await Wait{({ Value t87381; t87381 = ({ const Value t87382 = get(global(NM(2423), SITE(56478)), NM(2424), SITE(56479)); if (t87382.none()) goto L87380; ({ const Value t87383[] = {TX(1527)}; invoke(t87382, NM(2425), SITE(56480), t87383, uint32_t(1)); }); }); L87380: t87381; })}); set(t87385, NM(977), t87384, SITE(56481)); t87384; }); });
}
 catch (Thrown& t87377) { t87379 = true; t87378 = t87377.v; } if (t87379) { 
} }
co_return undefined;
}
Value w6097(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6097(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// name 70
Value w6123(const Call& c) { (void)c; Value self = c.self;    Value kind3_43196 = c[0]; 
return element(element(get(self, NM(554), SITE(56520)), kind3_43196), 1.0);
}
// function 505
Value w6167(const Call& c) { Globals& G = *now_; (void)c;     const Value t87857 = listOf(c[0]); Value n3_43327 = element(t87857, 0.0); Value l_43328 = element(t87857, 1.0); 
return listed({n3_43327, ({ const Value t87858 = l_43328; ({ const Value t87859[] = {G.read_54}; invoke(t87858, NM(16), SITE(56976), t87859, uint32_t(1)); }); })});
}
// draw 916
Value w6229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43585 = c[0]; Value trace3_43586 = c[1]; 
Value x_43587 = ({ const Value t88381 = get(self, NM(77), SITE(57465)); invoke(t88381, NM(1188), SITE(57466), nullptr, uint32_t(0)); });
if (!truthy(x_43587)) {
return undefined;
}
const Value t88382 = get(self, NM(77), SITE(57467)); needObject(t88382); Value w_43588 = get(t88382, NM(4), SITE(57468)); Value h4_43589 = get(t88382, NM(182), SITE(57469)); bool two7_43590 = equal(({ Value t88384; t88384 = ({ const Value t88385 = get(self, NM(930), SITE(57470)); if (t88385.none()) goto L88383; get(t88385, NM(56), SITE(57471)); }); L88383: t88384; }), TX(3614)); double a2_43591 = (two7_43590 ? 60.0 : 0.0); double b_43592 = (two7_43590 ? 180.0 : 240.0); double base10_43593 = (num(h4_43589) - 20.0); double H6_43594 = (base10_43593 - 18.0);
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
(void)({ const Value t88388 = self; const Value t88390 = get(t88388, NM(13), SITE(57472)); const Value t88391 = add(t88390, Value((({ double t88392 = Jmax(20.0, (num(pk_43595) * 1.12)); (t88392 - num(get(self, NM(13), SITE(57473)))); }) * 0.08))); set(t88388, NM(13), t88391, SITE(57474)); t88391; });
(void)({ const Value t88393 = get(self, NM(77), SITE(57475)); ({ const Value t88394[] = {Value(function(w6230, "", 1, {Value(base10_43593), w_43588, Value(two7_43590), h4_43589}, 2))}; invoke(t88393, NM(2469), SITE(57476), t88394, uint32_t(1)); }); });
Value Y_43598 = Value(function(w6233, "Y", 1, {Value(base10_43593), Value(H6_43594), self}, 2));
(void)({ const Value t88395 = x_43587; invoke(t88395, NM(159), SITE(57477), nullptr, uint32_t(0)); });
(void)({ const Value t88396 = x_43587; ({ const Value t88397[] = {Value(0.0), Value(base10_43593)}; invoke(t88396, NM(166), SITE(57478), t88397, uint32_t(2)); }); });
{ double i_43609 = a2_43591;
for (; (i_43609 < b_43592); (i_43609 = (i_43609 + 1.0))) {
(void)({ const Value t88399 = x_43587; ({ const Value t88400[] = {Value(f6232(i_43609, a2_43591, b_43592, w_43588)), ({ const Value t88401[] = {element(trace3_43586, i_43609)}; call(Y_43598, undefined, t88401, uint32_t(1)); })}; invoke(t88399, NM(165), SITE(57479), t88400, uint32_t(2)); }); });
} }
(void)({ const Value t88402 = x_43587; ({ const Value t88403[] = {w_43588, Value(base10_43593)}; invoke(t88402, NM(165), SITE(57480), t88403, uint32_t(2)); }); });
(void)({ const Value t88404 = TX(5113); set(x_43587, NM(25), t88404, SITE(57481)); t88404; });
(void)({ const Value t88405 = x_43587; invoke(t88405, NM(161), SITE(57482), nullptr, uint32_t(0)); });
(void)({ const Value t88406 = x_43587; invoke(t88406, NM(159), SITE(57483), nullptr, uint32_t(0)); });
{ double i_43610 = a2_43591;
for (; (i_43610 < b_43592); (i_43610 = (i_43610 + 1.0))) {
if ((i_43610 == a2_43591)) { (void)({ const Value t88408 = x_43587; ({ const Value t88409[] = {Value(f6232(i_43610, a2_43591, b_43592, w_43588)), ({ const Value t88410[] = {element(trace3_43586, i_43610)}; call(Y_43598, undefined, t88410, uint32_t(1)); })}; invoke(t88408, NM(166), SITE(57484), t88409, uint32_t(2)); }); });
 } else { (void)({ const Value t88411 = x_43587; ({ const Value t88412[] = {Value(f6232(i_43610, a2_43591, b_43592, w_43588)), ({ const Value t88413[] = {element(trace3_43586, i_43610)}; call(Y_43598, undefined, t88413, uint32_t(1)); })}; invoke(t88411, NM(165), SITE(57485), t88412, uint32_t(2)); }); });
 }
} }
(void)({ const Value t88414 = get(G.C_30, NM(1509), SITE(57486)); set(x_43587, NM(158), t88414, SITE(57487)); t88414; });
(void)({ const double t88415 = 1.6; set(x_43587, NM(162), Value(t88415), SITE(57488)); t88415; });
(void)({ const Value t88416 = x_43587; invoke(t88416, NM(163), SITE(57489), nullptr, uint32_t(0)); });
(void)({ const Value t88417[] = {x_43587, TX(5114), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_52, undefined, t88417, uint32_t(5)); });
Value n3_43599 = ({ Value t88437 = ({ const Value t88418[] = {({ const Value t88419 = get(self, NM(760), SITE(57490)); ({ const Value t88420[] = {TX(5115), ({ const Value t88421 = G.U_21; ({ const Value t88422[] = {TX(5047), pk_43595}; invoke(t88421, NM(302), SITE(57491), t88422, uint32_t(2)); }); }), ({ const Value t88423 = G.U_21; ({ const Value t88424[] = {TX(5047), get(self, NM(13), SITE(57492))}; invoke(t88423, NM(302), SITE(57493), t88424, uint32_t(2)); }); }), ({ const Value t88425 = G.U_21; ({ const Value t88426[] = {TX(5047)}; invoke(t88425, NM(2437), SITE(57494), t88426, uint32_t(1)); }); })}; invoke(t88419, NM(53), SITE(57495), t88420, uint32_t(4)); }); }), ({ const Value t88427 = G.U_21; ({ const Value t88428[] = {TX(5047)}; invoke(t88427, NM(2437), SITE(57496), t88428, uint32_t(1)); }); })}; call(G.fix_32, undefined, t88418, uint32_t(2)); }); double t88438 = ({ double t88435 = (num(w_43588) - 7.0); (t88435 - num(({ ({ const Value t88430 = ({ const Value t88429[] = {Value(11.0)}; call(G.F_31, undefined, t88429, uint32_t(1)); }); set(x_43587, NM(24), t88430, SITE(57497)); t88430; }); (get(({ const Value t88431 = x_43587; ({ const Value t88432[] = {({ const Value t88433 = G.U_21; ({ const Value t88434[] = {TX(5047)}; invoke(t88433, NM(64), SITE(57498), t88434, uint32_t(1)); }); })}; invoke(t88431, NM(26), SITE(57499), t88432, uint32_t(1)); }); }), NM(27), SITE(57500))); }))); }); Value t88439 = ({ const Value t88436[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t88436, uint32_t(2)); }); f4(x_43587, t88437, Value(t88438), Value(15.0), t88439, get(G.C_30, NM(37), SITE(57501)), undefined); });
(void)({ const Value t88440[] = {x_43587, ({ const Value t88441 = G.U_21; ({ const Value t88442[] = {TX(5047)}; invoke(t88441, NM(64), SITE(57502), t88442, uint32_t(1)); }); }), Value((num(w_43588) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(250), SITE(57503)), TX(9)}; call(G.label_52, undefined, t88440, uint32_t(7)); });
(void)({ const Value t88443 = get(G.C_30, NM(37), SITE(57504)); set(x_43587, NM(25), t88443, SITE(57505)); t88443; });
(void)({ const Value t88444 = x_43587; invoke(t88444, NM(159), SITE(57506), nullptr, uint32_t(0)); });
(void)({ const Value t88445 = x_43587; ({ const Value t88446[] = {Value(f6232(at14_43596, a2_43591, b_43592, w_43588)), ({ const Value t88447[] = {pk_43595}; call(Y_43598, undefined, t88447, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t88445, NM(175), SITE(57507), t88446, uint32_t(5)); }); });
(void)({ const Value t88448 = x_43587; invoke(t88448, NM(161), SITE(57508), nullptr, uint32_t(0)); });
return undefined;
}
// chrome 4189
Value w6485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45289 = c[0]; Value py2_45290 = c[1]; Value r_45291 = c[2]; 
if (truthy(get(self, NM(326), SITE(59826)))) {
return TX(5440);
}
Value g_45292 = ({ const Value t92262 = get(self, NM(7), SITE(59827)); ({ const Value t92263[] = {Value((num(px3_45289) - (num(r_45291) * 0.6))), Value((num(py2_45290) - num(r_45291))), add(px3_45289, Value((num(r_45291) * 0.6))), add(py2_45290, r_45291)}; invoke(t92262, NM(265), SITE(59828), t92263, uint32_t(4)); }); });
(void)({ const Value t92264 = listed({listed({Value(0.0), TX(2721)}), listed({Value(0.2), TX(5770)}), listed({Value(0.42), TX(5771)}), listed({Value(0.55), TX(5649)}), listed({Value(0.74), TX(5772)}), listed({Value(1.0), TX(5640)})}); ({ const Value t92265[] = {Value(function(w6486, "", 1, {g_45292}, 2))}; invoke(t92264, NM(21), SITE(59829), t92265, uint32_t(1)); }); });
return g_45292;
}
// cell 6213
Value w6694(const Call& c) { (void)c; Value self = c.self;    Value p_46298 = c[0]; Value f3_46299 = c[1]; Value c2_46300 = c[2]; 
(void)({ const Value t95281 = p_46298; ({ const Value t95282[] = {Value((num(({ const Value t95283 = self; ({ const Value t95284[] = {f3_46299}; invoke(t95283, NM(83), SITE(61762), t95284, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_46300}; invoke(t95281, NM(214), SITE(61763), t95282, uint32_t(5)); }); });
return undefined;
}
// each 6502
Value w6723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46447 = c[0]; Value L3_46448 = c[1]; Value f3_46449 = c[2]; 
(void)({ const Value t95646 = get(L3_46448, NM(2545), SITE(62044)); ({ const Value t95647[] = {Value(function(w6724, "", 2, {x_46447, f3_46449, self}, 2))}; invoke(t95646, NM(21), SITE(62045), t95647, uint32_t(1)); }); });
return undefined;
}
// function 7754
Value w6869(const Call& c) { (void)c;   Box* list5_47088 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_47081 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_47117 = c[0]; Value i_47118 = c[1]; 
return Value(((!truthy(i_47118) || ({ double t97140 = std::fabs(({ Value t97136 = element(a2_47117, 1.0); (num(t97136) - num(element(({ Value t97135 = list5_47088->v; element(t97135, (num(i_47118) - 1.0)); }), 1.0))); })); (t97140 > ({ double t97139 = (num(({ Value t97138 = element(a2_47117, 3.0); add(t97138, element(({ Value t97137 = list5_47088->v; element(t97137, (num(i_47118) - 1.0)); }), 3.0)); })) / 2.0); (t97139 + (num(h4_47081->v) * 0.34)); })); })) || ({ double t97143 = std::fabs(({ Value t97142 = element(a2_47117, 2.0); (num(t97142) - num(element(({ Value t97141 = list5_47088->v; element(t97141, (num(i_47118) - 1.0)); }), 2.0))); })); (t97143 > (num(h4_47081->v) * 1.2)); })));
}
// function 8367
Value w6947(const Call& c) { (void)c;     Value a2_47405 = c[0]; const Value t98031 = listOf(c[1]); Value g_47406 = element(t98031, 2.0); 
return add(a2_47405, g_47406);
}
// draw 8399
Value w6954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47420 = c[0]; Value b_47421 = c[1]; Value L3_47422 = c[2]; Value soil_47423 = c[3]; Value hor_47424 = c[4]; Value t98050 = c[5]; if (t98050.undef()) t98050 = TX(2); Value name_47425 = t98050; Value t98051 = c[6]; if (t98051.undef()) t98051 = Value(1.0); Value seed2_47426 = t98051; Value t98052 = c[7]; if (t98052.undef()) t98052 = ({ Value t98053 = get(b_47421, NM(8), SITE(64416)); add(t98053, Value((num(get(b_47421, NM(182), SITE(64417))) * 0.5))); }); Value mid5_47427 = t98052; 
if (less(get(self, NM(135), SITE(64418)), Value(0.0), 2)) {
return undefined;
}
double a2_47428 = ({ double t98055 = ({ Value t98054 = get(self, NM(135), SITE(64419)); (num(t98054) * num(get(self, NM(135), SITE(64420)))); }); (t98055 * (3.0 - (2.0 * num(get(self, NM(135), SITE(64421)))))); }); Value top2_47429 = ({ const Value t98056[] = {({ const Value t98060 = ({ Value t98058; t98058 = ({ const Value t98059 = L3_47422; if (t98059.none()) goto L98057; get(t98059, NM(13), SITE(64422)); }); L98057: t98058; }); truthy(t98060) ? t98060 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_220, Value(0.12)}; call(G.mixc_218, undefined, t98056, uint32_t(3)); }); Value low9_47430 = ({ const Value t98061[] = {({ const Value t98065 = ({ Value t98063; t98063 = ({ const Value t98064 = L3_47422; if (t98064.none()) goto L98062; get(t98064, NM(274), SITE(64423)); }); L98062: t98063; }); truthy(t98065) ? t98065 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_220, Value(0.12)}; call(G.mixc_218, undefined, t98061, uint32_t(3)); }); Value g_47431 = ({ const Value t98066[] = {({ const Value t98067 = soil_47423; truthy(t98067) ? t98067 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_220, Value(0.12)}; call(G.mixc_218, undefined, t98066, uint32_t(3)); }); Value y_47432 = ({ Value t98068 = get(b_47421, NM(8), SITE(64424)); add(t98068, Value((num(get(b_47421, NM(182), SITE(64425))) * num(hor_47424)))); });
(void)({ const Value t98069 = x_47420; invoke(t98069, NM(31), SITE(64426), nullptr, uint32_t(0)); });
(void)({ const Value t98070 = x_47420; invoke(t98070, NM(159), SITE(64427), nullptr, uint32_t(0)); });
(void)({ const Value t98071 = x_47420; ({ const Value t98072[] = {get(b_47421, NM(7), SITE(64428)), get(b_47421, NM(8), SITE(64429)), get(b_47421, NM(4), SITE(64430)), get(b_47421, NM(182), SITE(64431))}; invoke(t98071, NM(214), SITE(64432), t98072, uint32_t(4)); }); });
(void)({ const Value t98073 = x_47420; invoke(t98073, NM(290), SITE(64433), nullptr, uint32_t(0)); });
Value q2_47434 = ({ const Value t98074 = x_47420; ({ const Value t98075[] = {Value(0.0), get(b_47421, NM(8), SITE(64434)), Value(0.0), ({ Value t98076 = get(b_47421, NM(8), SITE(64435)); add(t98076, get(b_47421, NM(182), SITE(64436))); })}; invoke(t98074, NM(265), SITE(64437), t98075, uint32_t(4)); }); }); double h4_47435 = Jmin(0.96, Jmax(0.06, num(hor_47424)));
for (Walk t98077(listed({listed({Value(0.0), top2_47429}), listed({Value((h4_47435 * 0.62)), ({ const Value t98079[] = {top2_47429, low9_47430, Value(0.55)}; call(G.mixc_218, undefined, t98079, uint32_t(3)); })}), listed({Value((h4_47435 * 0.9)), low9_47430}), listed({Value(Jmin(1.0, (h4_47435 + 0.07))), ({ const Value t98080[] = {low9_47430, g_47431, Value(0.62)}; call(G.mixc_218, undefined, t98080, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_47435 + 0.2))), g_47431}), listed({Value(1.0), ({ const Value t98081[] = {g_47431, G.NIGHT_220, Value(0.38)}; call(G.mixc_218, undefined, t98081, uint32_t(3)); })})})); t98077.next();) { const Value t98078 = listOf(t98077.now()); Value p_47440 = element(t98078, 0.0); Value c2_47441 = element(t98078, 1.0);
(void)({ const Value t98082 = q2_47434; ({ const Value t98083[] = {Value(Jmin(1.0, num(p_47440))), ({ const Value t98084[] = {c2_47441, Value(a2_47428)}; call(G.rgb2_219, undefined, t98084, uint32_t(2)); })}; invoke(t98082, NM(43), SITE(64438), t98083, uint32_t(2)); }); });
}
(void)({ const Value t98085 = q2_47434; set(x_47420, NM(25), t98085, SITE(64439)); t98085; });
(void)({ const Value t98086 = x_47420; ({ const Value t98087[] = {get(b_47421, NM(7), SITE(64440)), get(b_47421, NM(8), SITE(64441)), get(b_47421, NM(4), SITE(64442)), get(b_47421, NM(182), SITE(64443))}; invoke(t98086, NM(44), SITE(64444), t98087, uint32_t(4)); }); });
double R3_47436 = Jmin(num(get(b_47421, NM(4), SITE(64445))), 520.0);
{ double n3_47449 = 0.0;
for (; (n3_47449 < 4.0); (n3_47449 = (n3_47449 + 1.0))) {
(void)({ Value t98094 = ({ Value t98091 = get(b_47421, NM(7), SITE(64446)); add(t98091, Value((({ Value t98090 = get(b_47421, NM(4), SITE(64447)); (num(t98090) * ({ double t98089 = n3_47449; (t98089 + f6955(n3_47449, seed2_47426)); })); }) / 4.0))); }); double t98095 = (num(y_47432) - ({ double t98092 = (num(get(b_47421, NM(182), SITE(64448))) * h4_47435); (t98092 * (0.25 + (0.5 * f6955((n3_47449 + 9.0), seed2_47426)))); })); double t98096 = (R3_47436 * (0.24 + (0.2 * f6955((n3_47449 + 5.0), seed2_47426)))); f6956(t98094, Value(t98095), t98096, (R3_47436 * 0.06), ({ const Value t98093[] = {low9_47430, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_218, undefined, t98093, uint32_t(3)); }), 0.22, x_47420, a2_47428); });
} }
{ double n3_47450 = 0.0;
for (; (n3_47450 < 7.0); (n3_47450 = (n3_47450 + 1.0))) {
(void)({ Value t98102 = ({ Value t98100 = get(b_47421, NM(7), SITE(64449)); add(t98100, Value((({ Value t98099 = get(b_47421, NM(4), SITE(64450)); (num(t98099) * ({ double t98098 = n3_47450; (t98098 + f6955((n3_47450 + 20.0), seed2_47426)); })); }) / 7.0))); }); Value t98103 = add(y_47432, Value(((R3_47436 * 0.008) * n3_47450))); double t98104 = (R3_47436 * (0.13 + (0.15 * f6955((n3_47450 + 30.0), seed2_47426)))); double t98105 = (R3_47436 * (0.035 + (0.05 * f6955((n3_47450 + 40.0), seed2_47426)))); f6956(t98102, t98103, t98104, t98105, ({ const Value t98101[] = {g_47431, (truthy(double(i32(n3_47450) & i32(1.0))) ? G.NIGHT_220 : low9_47430), Value((0.28 + (0.25 * f6955((n3_47450 + 50.0), seed2_47426))))}; call(G.mixc_218, undefined, t98101, uint32_t(3)); }), 0.7, x_47420, a2_47428); });
} }
{ double n3_47451 = 0.0;
for (; (n3_47451 < 5.0); (n3_47451 = (n3_47451 + 1.0))) {
(void)({ Value t98112 = ({ Value t98108 = get(b_47421, NM(7), SITE(64451)); add(t98108, Value(({ Value t98107 = get(b_47421, NM(4), SITE(64452)); (num(t98107) * f6955((n3_47451 + 60.0), seed2_47426)); }))); }); Value t98113 = add(y_47432, Value(({ double t98110 = (num(({ Value t98109 = get(b_47421, NM(8), SITE(64453)); add(t98109, get(b_47421, NM(182), SITE(64454))); })) - num(y_47432)); (t98110 * (0.3 + (0.6 * f6955((n3_47451 + 70.0), seed2_47426)))); }))); double t98114 = (R3_47436 * (0.22 + (0.2 * f6955((n3_47451 + 80.0), seed2_47426)))); double t98115 = (R3_47436 * (0.05 + (0.05 * f6955((n3_47451 + 90.0), seed2_47426)))); f6956(t98112, t98113, t98114, t98115, ({ const Value t98111[] = {g_47431, (truthy(double(i32(n3_47451) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_220), Value(0.16)}; call(G.mixc_218, undefined, t98111, uint32_t(3)); }), 0.5, x_47420, a2_47428); });
} }
if (truthy(name_47425)) {
{
(void)({ const double t98116 = a2_47428; set(x_47420, NM(45), Value(t98116), SITE(64455)); t98116; });
(void)({ const Value t98117 = TX(11); set(x_47420, NM(28), t98117, SITE(64456)); t98117; });
(void)({ const Value t98118 = TX(2431); set(x_47420, NM(1739), t98118, SITE(64457)); t98118; });
(void)({ const Value t98120 = ({ const Value t98119[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t98119, uint32_t(2)); }); set(x_47420, NM(24), t98120, SITE(64458)); t98120; });
(void)({ const Value t98121 = TX(6456); set(x_47420, NM(33), t98121, SITE(64459)); t98121; });
(void)({ const double t98122 = 8.0; set(x_47420, NM(34), Value(t98122), SITE(64460)); t98122; });
(void)({ const Value t98123 = TX(4099); set(x_47420, NM(25), t98123, SITE(64461)); t98123; });
(void)({ const Value t98124 = x_47420; ({ const Value t98125[] = {name_47425, ({ Value t98126 = get(b_47421, NM(7), SITE(64462)); add(t98126, Value((num(get(b_47421, NM(4), SITE(64463))) / 2.0))); }), Value((num(mid5_47427) - 12.0))}; invoke(t98124, NM(29), SITE(64464), t98125, uint32_t(3)); }); });
}
}
(void)({ const Value t98127 = x_47420; invoke(t98127, NM(38), SITE(64465), nullptr, uint32_t(0)); });
return undefined;
}
// rings 9821
Value w7062(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_48066 = c[0]; 
return ({ Value t99207 = G.RINGS_357; element(t99207, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_48066) / 1.6))))); });
}
// sight 11285
Value w7129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_48314 = c[0]; 
double k_48315 = (-Jround(num(get(i_48314, NM(77), SITE(65580)))));
Value b_48316 = ({ const Value t99558 = get(self, NM(1611), SITE(65581)); ({ const Value t99559[] = {Value((k_48315 + 0.5))}; invoke(t99558, NM(176), SITE(65582), t99559, uint32_t(1)); }); });
if (({ Value t99560 = b_48316; equal(t99560, ({ 0.0; undefined; })); })) {
{
(void)(b_48316 = ({ const Value t99561 = self; ({ const Value t99562[] = {made(SHAPE(1229), {get(i_48314, NM(77), SITE(65583)), TX(172), ({ Obj* t99563 = object(2); copyInto(t99563, ({ Value t99564 = G.KIND3_444; element(t99564, (equal(get(get(get(self, NM(4), SITE(65584)), NM(78), SITE(65585)), NM(49), SITE(65586)), TX(42)) ? TX(6462) : TX(6463))); })); t99563->put(NM(346), Value(1.0)); Value{t99563}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(65587)), NM(78), SITE(65588)), NM(49), SITE(65589)), TX(42)) ? 172.0 : 136.0)), Value(620.0), Value(k_48315), TX(2)}), Value(0.85)}; invoke(t99561, NM(422), SITE(65590), t99562, uint32_t(2)); }); }));
(void)({ const Value t99565 = get(self, NM(1611), SITE(65591)); ({ const Value t99566[] = {Value((k_48315 + 0.5)), b_48316}; invoke(t99565, NM(179), SITE(65592), t99566, uint32_t(2)); }); });
}
}
return b_48316;
}
// pane 11657
Value w7156(const Call& c) { Globals& G = *now_; (void)c;     Value K_48425 = c[0]; Value h4_48426 = c[1]; 
return ({ const Value t99768 = K_48425; ({ const Value t99769[] = {({ const Value t99770 = K_48425; ({ const Value t99771[] = {({ const Value t99772 = K_48425; ({ const Value t99773[] = {({ const Value t99774 = get(K_48425, NM(171), SITE(65762)); ({ const Value t99775[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t99774, NM(267), SITE(65763), t99775, uint32_t(1)); }); }), get(get(K_48425, NM(171), SITE(65764)), NM(78), SITE(65765)), Value(0.3)}; invoke(t99772, NM(234), SITE(65766), t99773, uint32_t(3)); }); }), G.WARM5_462, Value((0.92 * num(({ const Value t99776 = get(K_48425, NM(171), SITE(65767)); ({ const Value t99777[] = {h4_48426, Value(Jmod((num(h4_48426) * 7.31), 1.0))}; invoke(t99776, NM(269), SITE(65768), t99777, uint32_t(2)); }); }))))}; invoke(t99770, NM(234), SITE(65769), t99771, uint32_t(3)); }); })}; invoke(t99768, NM(233), SITE(65770), t99769, uint32_t(1)); }); });
}
// cab 12848
Value w7262(const Call& c) { (void)c;     Value K_49070 = c[0]; Value X_49071 = c[1]; Value z_49072 = c[2]; Value t101439 = c[3]; if (t101439.undef()) t101439 = TX(2058); Value k_49073 = t101439; Value t101440 = c[4]; if (t101440.undef()) t101440 = TX(6476); Value paint4_49074 = t101440; 
return ({ const Value t101441 = K_49070; ({ const Value t101442[] = {made(SHAPE(434), {k_49073, X_49071, Value(1.0), Value(0.0), Value(4.6), paint4_49074, Value(0.0), Value(1.0), Value(true)}), z_49072, Value(function(w7263, "", 1, {K_49070, z_49072}, 2))}; invoke(t101441, NM(1476), SITE(66812), t101442, uint32_t(3)); }); });
}
// cows 14135
Value w7353(const Call& c) { (void)c;     Value K_49686 = c[0]; Value q2_49687 = c[1]; 
(void)({ const Value t103022 = K_49686; ({ const Value t103023[] = {q2_49687, TX(6528), made(SHAPE(1251), {Value(true), listed({listed({TX(6529), null}), listed({TX(6530), null}), listed({TX(6531), null}), listed({TX(6532), TX(6533)}), listed({TX(6534), TX(6533)}), listed({TX(6535), null})})})}; invoke(t103022, NM(1447), SITE(67893), t103023, uint32_t(3)); }); });
return undefined;
}
// sledge 14393
Value w7368(const Call& c) { Globals& G = *now_; (void)c;     Value K_49800 = c[0]; Value q2_49801 = c[1]; Value T4_49802 = c[2]; 
const Value t103437 = K_49800; needObject(t103437); Value c2_49803 = get(t103437, NM(128), SITE(68229)); const Value t103438 = T4_49802; needObject(t103438); Value m3_49804 = get(t103438, NM(235), SITE(68230));
{ double j_49805 = 0.0;
for (; (j_49805 < 4.0); (j_49805 = (j_49805 + 1.0))) {
{
double u_49806 = Jmod(num(({ double t103442 = (num(get(K_49800, NM(123), SITE(68231))) / 17.0); add(Value(t103442), ({ const Value t103440 = T4_49802; ({ const Value t103441[] = {Value(j_49805)}; invoke(t103440, NM(126), SITE(68232), t103441, uint32_t(1)); }); })); })), 1.0); double d_49807 = (less(({ const Value t103443 = T4_49802; ({ const Value t103444[] = {Value(9.0)}; invoke(t103443, NM(126), SITE(68233), t103444, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_49806 < 0.3)) {
{
double g_49808 = (u_49806 / 0.3); Value X_49809 = ({ Value t103446 = get(q2_49801, NM(77), SITE(68234)); add(t103446, Value((d_49807 * num(({ const Value t103445[] = {Value((-13.0)), Value(13.0), Value((g_49808 * g_49808))}; call(G.mix3_223, undefined, t103445, uint32_t(3)); }))))); }); const Value t103449 = listOf(({ const Value t103447 = T4_49802; ({ const Value t103448[] = {X_49809}; invoke(t103447, NM(53), SITE(68235), t103448, uint32_t(1)); }); })); Value x_49810 = element(t103449, 0.0); Value y_49811 = element(t103449, 1.0);
(void)({ const Value t103452 = ({ const Value t103450 = T4_49802; ({ const Value t103451[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t103450, NM(161), SITE(68236), t103451, uint32_t(1)); }); }); set(c2_49803, NM(158), t103452, SITE(68237)); t103452; });
(void)({ const double t103453 = Jmax(1.0, (0.1 * num(m3_49804))); set(c2_49803, NM(162), Value(t103453), SITE(68238)); t103453; });
(void)({ const Value t103454 = c2_49803; invoke(t103454, NM(159), SITE(68239), nullptr, uint32_t(0)); });
(void)({ const Value t103455 = c2_49803; ({ const Value t103456[] = {Value((num(x_49810) - (0.6 * num(m3_49804)))), Value((num(y_49811) - (0.3 * num(m3_49804))))}; invoke(t103455, NM(166), SITE(68240), t103456, uint32_t(2)); }); });
(void)({ const Value t103457 = c2_49803; ({ const Value t103458[] = {add(x_49810, Value((0.6 * num(m3_49804)))), Value((num(y_49811) - (0.3 * num(m3_49804))))}; invoke(t103457, NM(165), SITE(68241), t103458, uint32_t(2)); }); });
(void)({ const Value t103459 = c2_49803; ({ const Value t103460[] = {Value((num(x_49810) - (0.6 * num(m3_49804)))), y_49811}; invoke(t103459, NM(166), SITE(68242), t103460, uint32_t(2)); }); });
(void)({ const Value t103461 = c2_49803; ({ const Value t103462[] = {add(x_49810, Value(((d_49807 * 0.6) * num(m3_49804)))), y_49811}; invoke(t103461, NM(165), SITE(68243), t103462, uint32_t(2)); }); });
(void)({ const Value t103463 = c2_49803; ({ const Value t103464[] = {add(x_49810, Value(((d_49807 * 0.8) * num(m3_49804)))), Value((num(y_49811) - (0.3 * num(m3_49804))))}; invoke(t103463, NM(165), SITE(68244), t103464, uint32_t(2)); }); });
(void)({ const Value t103465 = c2_49803; invoke(t103465, NM(163), SITE(68245), nullptr, uint32_t(0)); });
(void)({ const Value t103466 = K_49800; ({ const Value t103467[] = {X_49809, get(q2_49801, NM(108), SITE(68246)), ({ const Value t103468[] = {K_49800, ({ Value t103469 = get(q2_49801, NM(110), SITE(68247)); add(t103469, Value(j_49805)); }), made(SHAPE(4), {TX(866), Value(d_49807)})}; call(G.kid_557, undefined, t103468, uint32_t(3)); })}; invoke(t103466, NM(125), SITE(68248), t103467, uint32_t(3)); }); });
}
} else {
{
double g_49812 = ((u_49806 - 0.3) / 0.7); Value X_49813 = ({ Value t103471 = get(q2_49801, NM(77), SITE(68249)); add(t103471, Value((d_49807 * num(({ const Value t103470[] = {Value(13.0), Value((-13.0)), Value(g_49812)}; call(G.mix3_223, undefined, t103470, uint32_t(3)); }))))); });
(void)({ const Value t103472 = K_49800; ({ const Value t103473[] = {X_49813, get(q2_49801, NM(108), SITE(68250)), ({ const Value t103474[] = {K_49800, ({ Value t103475 = get(q2_49801, NM(110), SITE(68251)); add(t103475, Value(j_49805)); }), made(SHAPE(1257), {Value((((g_49812 * 26.0) / 0.46) * M_PI)), Value((-d_49807))})}; call(G.kid_557, undefined, t103474, uint32_t(3)); })}; invoke(t103472, NM(125), SITE(68252), t103473, uint32_t(3)); }); });
const Value t103478 = listOf(({ const Value t103476 = T4_49802; ({ const Value t103477[] = {add(X_49813, Value((d_49807 * 1.3)))}; invoke(t103476, NM(53), SITE(68253), t103477, uint32_t(1)); }); })); Value x_49814 = element(t103478, 0.0); Value y_49815 = element(t103478, 1.0);
(void)({ const Value t103481 = ({ const Value t103479 = T4_49802; ({ const Value t103480[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t103479, NM(161), SITE(68254), t103480, uint32_t(1)); }); }); set(c2_49803, NM(158), t103481, SITE(68255)); t103481; });
(void)({ const double t103482 = 1.0; set(c2_49803, NM(162), Value(t103482), SITE(68256)); t103482; });
(void)({ const Value t103483 = c2_49803; invoke(t103483, NM(159), SITE(68257), nullptr, uint32_t(0)); });
(void)({ const Value t103484 = c2_49803; ({ const Value t103485[] = {Value((num(x_49814) - (0.6 * num(m3_49804)))), Value((num(y_49815) - (0.3 * num(m3_49804))))}; invoke(t103484, NM(166), SITE(68258), t103485, uint32_t(2)); }); });
(void)({ const Value t103486 = c2_49803; ({ const Value t103487[] = {add(x_49814, Value((0.6 * num(m3_49804)))), Value((num(y_49815) - (0.3 * num(m3_49804))))}; invoke(t103486, NM(165), SITE(68259), t103487, uint32_t(2)); }); });
(void)({ const Value t103488 = c2_49803; ({ const Value t103489[] = {Value((num(x_49814) - (0.6 * num(m3_49804)))), Value((num(y_49815) - 1.0))}; invoke(t103488, NM(166), SITE(68260), t103489, uint32_t(2)); }); });
(void)({ const Value t103490 = c2_49803; ({ const Value t103491[] = {add(x_49814, Value((0.6 * num(m3_49804)))), Value((num(y_49815) - 1.0))}; invoke(t103490, NM(165), SITE(68261), t103491, uint32_t(2)); }); });
(void)({ const Value t103492 = c2_49803; ({ const Value t103493[] = {Value((num(x_49814) - ((d_49807 * 0.6) * num(m3_49804)))), Value((num(y_49815) - (0.3 * num(m3_49804))))}; invoke(t103492, NM(166), SITE(68262), t103493, uint32_t(2)); }); });
(void)({ const Value t103494 = c2_49803; ({ const Value t103495[] = {Value((num(x_49814) - ((d_49807 * 1.2) * num(m3_49804)))), Value((num(y_49815) - (0.6 * num(m3_49804))))}; invoke(t103494, NM(165), SITE(68263), t103495, uint32_t(2)); }); });
(void)({ const Value t103496 = c2_49803; invoke(t103496, NM(163), SITE(68264), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// out 17796
Value w7592(const Call& c) { (void)c;     Value K_51310 = c[0]; 
return Value((less(get(get(K_51310, NM(171), SITE(71004)), NM(352), SITE(71005)), Value((-4.0)), 1) && less(get(get(K_51310, NM(120), SITE(71006)), NM(103), SITE(71007)), Value(0.3), 0)));
}
// kiosk 17835
Value w7605(const Call& c) { Globals& G = *now_; (void)c;     Value K_51374 = c[0]; Value q2_51375 = c[1]; Value T4_51376 = c[2]; 
Value P14_51377 = f126(K_51374, T4_51376, undefined); Value c1_51378 = ({ Value t107817 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t107817, double(i32((num(({ const Value t107815 = T4_51376; ({ const Value t107816[] = {Value(1.0)}; invoke(t107815, NM(126), SITE(71047), t107816, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t107818 = T4_51376; ({ const Value t107819[] = {get(T4_51376, NM(7), SITE(71048)), get(T4_51376, NM(8), SITE(71049)), Value(2.4)}; invoke(t107818, NM(315), SITE(71050), t107819, uint32_t(3)); }); });
(void)({ const Value t107820 = P14_51377; ({ const Value t107821[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t107820, NM(82), SITE(71051), t107821, uint32_t(5)); }); });
(void)({ const Value t107822 = P14_51377; ({ const Value t107823[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t107824 = K_51374; ({ const Value t107825[] = {({ const Value t107826 = K_51374; ({ const Value t107827[] = {({ const Value t107828 = get(K_51374, NM(171), SITE(71052)); ({ const Value t107829[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t107828, NM(267), SITE(71053), t107829, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t107830 = get(K_51374, NM(171), SITE(71054)); ({ const Value t107831[] = {({ const Value t107832 = T4_51376; ({ const Value t107833[] = {Value(2.0)}; invoke(t107832, NM(126), SITE(71055), t107833, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t107830, NM(101), SITE(71056), t107831, uint32_t(4)); }); }))))}; invoke(t107826, NM(234), SITE(71057), t107827, uint32_t(3)); }); })}; invoke(t107824, NM(233), SITE(71058), t107825, uint32_t(1)); }); })}; invoke(t107822, NM(82), SITE(71059), t107823, uint32_t(5)); }); });
(void)({ const Value t107834[] = {P14_51377, K_51374, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_51375, NM(110), SITE(71060))}; call(G.inside3_650, undefined, t107834, uint32_t(7)); });
(void)({ const Value t107835 = P14_51377; ({ const Value t107836[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t107835, NM(82), SITE(71061), t107836, uint32_t(5)); }); });
(void)({ const Value t107837 = P14_51377; ({ const Value t107838[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t107837, NM(82), SITE(71062), t107838, uint32_t(5)); }); });
(void)({ const Value t107839[] = {P14_51377, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_51378, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_646, undefined, t107839, uint32_t(9)); });
(void)({ const Value t107840 = P14_51377; ({ const Value t107841[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t107840, NM(82), SITE(71063), t107841, uint32_t(5)); }); });
(void)({ const Value t107842 = P14_51377; ({ const Value t107843[] = {TX(6593), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t107842, NM(37), SITE(71064), t107843, uint32_t(5)); }); });
{ double e_51379 = 0.0;
for (; (e_51379 < 4.0); (e_51379 = (e_51379 + 1.0))) {
(void)({ const Value t107845 = P14_51377; ({ const Value t107846[] = {Value(((-1.8) + (e_51379 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t107847 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t107847, Jmod(e_51379, 3.0)); }), Value(false)}; invoke(t107845, NM(82), SITE(71065), t107846, uint32_t(6)); }); });
} }
if ((less(get(get(K_51374, NM(171), SITE(71066)), NM(352), SITE(71067)), Value((-9.0)), 1) && less(get(get(K_51374, NM(120), SITE(71068)), NM(103), SITE(71069)), Value(0.4), 0))) {
{
(void)({ const Value t107848[] = {K_51374, q2_51375, Value(2.9), made(SHAPE(210), {TX(623), Value((-1.0))})}; call(G.one2_644, undefined, t107848, uint32_t(4)); });
(void)({ const Value t107849[] = {K_51374, q2_51375, Value(3.8), made(SHAPE(1287), {TX(623), Value((-1.0)), Value(1.0), TX(6594)}), Value(1.0)}; call(G.one2_644, undefined, t107849, uint32_t(5)); });
if (less(({ const Value t107850 = T4_51376; ({ const Value t107851[] = {Value(3.0)}; invoke(t107850, NM(126), SITE(71070), t107851, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t107852[] = {K_51374, q2_51375, Value((-2.8)), made(SHAPE(1288), {Value(1.0), TX(61)}), Value(2.0)}; call(G.one2_644, undefined, t107852, uint32_t(5)); });
}
}
}
return undefined;
}
// quayanglers 17908
Value w7609(const Call& c) { Globals& G = *now_; (void)c;     Value K_51403 = c[0]; Value q2_51404 = c[1]; Value T4_51405 = c[2]; 
Value P14_51406 = f126(K_51403, T4_51405, undefined); Value R3_51407 = ({ const Value t107923 = get(({ Value t107921 = get(K_51403, NM(372), SITE(71108)); element(t107921, get(K_51403, NM(373), SITE(71109))); }), NM(421), SITE(71110)); truthy(t107923) ? t107923 : get(({ Value t107922 = get(K_51403, NM(372), SITE(71111)); element(t107922, get(K_51403, NM(375), SITE(71112))); }), NM(421), SITE(71113)); });
if (((!truthy(({ const Value t107924[] = {K_51403}; call(G.out_642, undefined, t107924, uint32_t(1)); })) || !truthy(R3_51407)) || ({ Value t107927 = ({ const Value t107925 = get(K_51403, NM(78), SITE(71114)); ({ const Value t107926[] = {get(q2_51404, NM(77), SITE(71115)), Value(100.0)}; invoke(t107925, NM(53), SITE(71116), t107926, uint32_t(2)); }); }); less(t107927, add(get(R3_51407, NM(422), SITE(71117)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_51409 = 0.0;
for (; (e_51409 < 3.0); (e_51409 = (e_51409 + 1.0))) {
{
double a2_51410 = ((e_51409 - 1.0) * 4.4);
(void)({ const Value t107929[] = {K_51403, q2_51404, Value(a2_51410), made(SHAPE(1292), {(truthy(double(i32(e_51409) & i32(1.0))) ? TX(657) : TX(866)), TX(51), Value((-1.0)), Value((1.0 + double(i32(e_51409) & i32(1.0)))), ({ Value t107930 = listed({TX(381), TX(6597), TX(1058)}); element(t107930, e_51409); })}), Value(e_51409)}; call(G.one2_644, undefined, t107929, uint32_t(5)); });
(void)({ const Value t107931 = P14_51406; ({ const Value t107932[] = {listed({listed({listed({Value((a2_51410 - 0.4)), Value(0.9)}), listed({Value((a2_51410 - 2.4)), Value(3.1)}), listed({Value((a2_51410 - 3.6)), Value(3.4)})})}), get(P14_51406, NM(239), SITE(71118)), Value(0.9)}; invoke(t107931, NM(246), SITE(71119), t107932, uint32_t(3)); }); });
(void)({ const Value t107933 = P14_51406; ({ const Value t107934[] = {Value((a2_51410 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t107933, NM(82), SITE(71120), t107934, uint32_t(5)); }); });
}
} }
const Value t107935 = K_51403; needObject(t107935); Value c2_51408 = get(t107935, NM(128), SITE(71121));
(void)({ const Value t107936 = c2_51408; invoke(t107936, NM(159), SITE(71122), nullptr, uint32_t(0)); });
{ double e_51411 = 0.0;
for (; (e_51411 < 4.0); (e_51411 = (e_51411 + 1.0))) {
(void)({ const Value t107938 = K_51403; ({ const Value t107939[] = {c2_51408, ({ const Value t107940 = P14_51406; ({ const Value t107941[] = {Value((std::sin(({ double t107942 = (num(get(K_51403, NM(123), SITE(71123))) * 0.5); (t107942 + (e_51411 * 2.0)); })) * 6.0))}; invoke(t107940, NM(83), SITE(71124), t107941, uint32_t(1)); }); }), ({ const Value t107943 = P14_51406; ({ const Value t107944[] = {Value((6.0 + (1.5 * std::sin(({ double t107945 = (num(get(K_51403, NM(123), SITE(71125))) * 0.8); (t107945 + e_51411); })))))}; invoke(t107943, NM(241), SITE(71126), t107944, uint32_t(1)); }); }), Value((0.55 * num(get(P14_51406, NM(235), SITE(71127))))), Value(({ double t107946 = (num(get(K_51403, NM(123), SITE(71128))) * 19.0); (t107946 + e_51411); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t107938, NM(1484), SITE(71129), t107939, uint32_t(8)); }); });
} }
(void)({ const Value t107947 = get(T4_51405, NM(239), SITE(71130)); set(c2_51408, NM(158), t107947, SITE(71131)); t107947; });
(void)({ const double t107948 = 1.1; set(c2_51408, NM(162), Value(t107948), SITE(71132)); t107948; });
(void)({ const Value t107949 = c2_51408; invoke(t107949, NM(163), SITE(71133), nullptr, uint32_t(0)); });
return undefined;
}
// scots 18638
Value w7674(const Call& c) { (void)c;     Value set7_51827 = c[0]; Value h4_51828 = c[1]; 
return ({ const Value t109138[] = {Value(6.0), Value(function(w7675, "", 1, {h4_51828}, 2))}; call(set7_51827, undefined, t109138, uint32_t(2)); });
}
// function 21576
Value w7814(const Call& c) { (void)c;     Value q2_52298 = c[0]; 
return Value(!truthy(get(q2_52298, NM(578), SITE(72959))));
}
// fresh 22599
Value w7920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t111580 = 0.0; set(self, NM(183), Value(t111580), SITE(74255)); t111580; });
(void)({ const Value t111581 = null; set(self, NM(135), t111581, SITE(74256)); t111581; });
(void)({ const Value t111582 = null; set(self, NM(554), t111582, SITE(74257)); t111582; });
(void)({ const Value t111583 = null; set(self, NM(303), t111583, SITE(74258)); t111583; });
(void)({ const Value t111584 = null; set(self, NM(576), t111584, SITE(74259)); t111584; });
(void)({ const bool t111585 = false; set(self, NM(382), Value(t111585), SITE(74260)); t111585; });
(void)({ const double t111586 = 0.0; set(self, NM(2736), Value(t111586), SITE(74261)); t111586; });
(void)({ const Value t111587 = get(self, NM(1433), SITE(74262)); ({ const Value t111588[] = {Value(0.0)}; invoke(t111587, NM(161), SITE(74263), t111588, uint32_t(1)); }); });
(void)({ const double t111589 = 0.0; set(self, NM(2766), Value(t111589), SITE(74264)); t111589; });
return undefined;
}
// tick 23964
Value w8020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_53477 = c[0]; Value s2_53478 = c[1]; Value v_53479 = c[2]; Value here3_53480 = c[3]; Value moto2_53481 = c[4]; Value flow2_53482 = c[5]; Value R3_53483 = c[6]; Value back5_53484 = c[7]; Value st4_53485 = c[8]; Value calm2_53486 = c[9]; 
(void)({ const Value t113542 = s2_53478; set(self, NM(77), t113542, SITE(76462)); t113542; });
(void)({ const Value t113543 = v_53479; set(self, NM(167), t113543, SITE(76463)); t113543; });
(void)({ const Value t113544 = dt_53477; set(self, NM(2753), t113544, SITE(76464)); t113544; });
(void)({ const Value t113545 = get(st4_53485, NM(56), SITE(76465)); set(self, NM(56), t113545, SITE(76466)); t113545; });
(void)({ const bool t113546 = equal(get(st4_53485, NM(56), SITE(76467)), Value(15.0)); set(self, NM(593), Value(t113546), SITE(76468)); t113546; });
Value w_53487 = get(self, NM(4), SITE(76469)); Value W8_53488 = get(self, NM(80), SITE(76470)); Value u0_53489 = ({ const Value t113547 = self; ({ const Value t113548[] = {here3_53480}; invoke(t113547, NM(1944), SITE(76471), t113548, uint32_t(1)); }); }); bool idler_53490 = (!truthy(get(st4_53485, NM(854), SITE(76472))) && less(v_53479, Value(3.0), 0)); Value hold4_53491 = ({ const Value t113550 = get(here3_53480, NM(453), SITE(76473)); truthy(t113550) ? t113550 : get(({ Value t113549 = get(get(w_53487, NM(78), SITE(76474)), NM(392), SITE(76475)); element(t113549, get(here3_53480, NM(376), SITE(76476))); }), NM(417), SITE(76477)); }); double me_53492 = (num(get(self, NM(58), SITE(76478))) / 2.0); Value l_53493 = get(self, NM(183), SITE(76479));
(void)({ const Value t113551 = ((!truthy(get(st4_53485, NM(854), SITE(76480))) && ((less(get(self, NM(924), SITE(76481)), Value((-0.6)), 1) || less(get(self, NM(1463), SITE(76482)), Value(0.0), 3)) || less(v_53479, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2789), t113551, SITE(76483)); t113551; });
(void)({ const bool t113554 = (less(get(self, NM(924), SITE(76484)), Value(((std::fabs(num(v_53479)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t113552 = get(self, NM(1194), SITE(76485)); ({ const Value t113553[] = {s2_53478}; invoke(t113552, NM(2798), SITE(76486), t113553, uint32_t(1)); }); }))); set(self, NM(1588), Value(t113554), SITE(76487)); t113554; });
bool inLane2_53494 = (!truthy(get(st4_53485, NM(854), SITE(76488))) && less(get(self, NM(924), SITE(76489)), Value((-0.6)), 1));
(void)({ const Value t113561 = ({ const Value t113560 = ({ Value t113556; t113556 = ({ const Value t113557 = w_53487; const Value t113558 = get(t113557, NM(2729), SITE(76490)); if (t113558.none()) goto L113555; ({ const Value t113559[] = {Value(((num(s2_53478) - num(back5_53484)) - 300.0)), add(add(s2_53478, R3_53483), Value(300.0))}; call(t113558, t113557, t113559, uint32_t(2)); }); }); L113555: t113556; }); truthy(t113560) ? t113560 : Value(array()); }); set(self, NM(2729), t113561, SITE(76491)); t113561; });
{
Value shut3_53502 = ({ Value t113563; t113563 = ({ const Value t113564 = get(w_53487, NM(78), SITE(76492)); const Value t113565 = get(t113564, NM(2732), SITE(76493)); if (t113565.none()) goto L113562; ({ const Value t113566[] = {w_53487, dt_53477, made(SHAPE(1357), {s2_53478, v_53479, get(self, NM(58), SITE(76494))}), l_53493}; call(t113565, t113564, t113566, uint32_t(4)); }); }); L113562: t113563; });
if (truthy(({ Value t113568; t113568 = ({ const Value t113569 = shut3_53502; if (t113569.none()) goto L113567; lengthOf(t113569, SITE(76495)); }); L113567: t113568; }))) {
(void)({ const Value t113571 = ({ Arr* t113570 = array(2); spread(t113570, get(self, NM(2729), SITE(76496))); spread(t113570, shut3_53502); Value{t113570}; }); set(self, NM(2729), t113571, SITE(76497)); t113571; });
}
Value red_53503 = ({ const Value t113572 = get(self, NM(72), SITE(76498)); ({ const Value t113573[] = {s2_53478, back5_53484, add(R3_53483, Value(120.0)), get(self, NM(123), SITE(76499))}; invoke(t113572, NM(2732), SITE(76500), t113573, uint32_t(4)); }); });
if (truthy(lengthOf(red_53503, SITE(76501)))) {
(void)({ const Value t113575 = ({ Arr* t113574 = array(2); spread(t113574, get(self, NM(2729), SITE(76502))); spread(t113574, red_53503); Value{t113574}; }); set(self, NM(2729), t113575, SITE(76503)); t113575; });
}
}
bool pass2_53495 = false;
for (Walk t113576(l_53493); t113576.next();) { Value o_53504 = t113576.now();
if (((((less(get(o_53504, NM(114), SITE(76504)), Value(0.0), 1) && !truthy(get(o_53504, NM(523), SITE(76505)))) && ({ Value t113577 = get(o_53504, NM(77), SITE(76506)); less(t113577, Value((num(s2_53478) - 8.0)), 1); })) && less(v_53479, add(get(o_53504, NM(167), SITE(76507)), Value(0.5)), 1)) && (({ double t113578 = (num(get(o_53504, NM(77), SITE(76508))) - num(s2_53478)); (t113578 / (num(v_53479) - num(get(o_53504, NM(167), SITE(76509))))); }) < 9.0))) {
(void)(pass2_53495 = true);
}
}
Value cross5_53496 = ({ const Value t113581 = ({ const Value t113579 = w_53487; ({ const Value t113580[] = {s2_53478}; invoke(t113579, NM(116), SITE(76510), t113580, uint32_t(1)); }); }); set(self, NM(467), t113581, SITE(76511)); t113581; }); Value N1_53497 = ({ const Value t113583 = ({ const Value t113582[] = {cross5_53496, Value(1.0)}; call(G.lanesOf_241, undefined, t113582, uint32_t(2)); }); set(self, NM(1392), t113583, SITE(76512)); t113583; }); bool multi_53498 = (Jmin(num(N1_53497), num(get(({ const Value t113584 = W8_53488; ({ const Value t113585[] = {add(add(s2_53478, Value(60.0)), Value((Jmax(0.0, num(v_53479)) * 4.0)))}; invoke(t113584, NM(53), SITE(76513), t113585, uint32_t(1)); }); }), NM(115), SITE(76514)))) > 1.0); Value near13_53499 = ({ const bool t113586 = (!truthy(get(get(self, NM(552), SITE(76515)), NM(101), SITE(76516))) && ((less(get(self, NM(924), SITE(76517)), Value(0.05), 1) && less(N1_53497, Value(2.0), 0)) || (pass2_53495 && less(N1_53497, Value(2.0), 0)))); t113586 ? Value(t113586) : get(get(self, NM(1194), SITE(76518)), NM(2716), SITE(76519)); });
(void)({ moto2_53481; undefined; });
if (less(flow2_53482, Value(0.0), 1)) {
{
double lone2_53505 = ((((less(({ const Value t113587 = get(st4_53485, NM(60), SITE(76520)); !t113587.none() ? t113587 : Value(1.0); }), Value(1.0), 1) && less(v_53479, Value(3.0), 1)) && !truthy(get(st4_53485, NM(854), SITE(76521)))) && !truthy(({ const Value t113588 = l_53493; ({ const Value t113589[] = {Value(function(w8021, "", 1, {s2_53478}, 2))}; invoke(t113588, NM(55), SITE(76522), t113589, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t113592 = ({ const Value t113590 = self; invoke(t113590, NM(1269), SITE(76523), nullptr, uint32_t(0)); }); less(t113592, Value(((({ double t113591 = (num(flow2_53482) / num(u0_53489)); (t113591 * Jmax(4.0, num(add(u0_53489, v_53479)))); }) * num(dt_53477)) * lone2_53505)), 0); }) && !truthy(near13_53499)) && !truthy(get(get(self, NM(1194), SITE(76524)), NM(2377), SITE(76525))))) {
(void)({ const Value t113593 = self; ({ const Value t113594[] = {add(s2_53478, R3_53483), Value((-1.0)), ({ const Value t113595 = w_53487; ({ const Value t113596[] = {add(s2_53478, R3_53483), Value(0.0)}; invoke(t113595, NM(53), SITE(76526), t113596, uint32_t(2)); }); }), Value(0.0), get(st4_53485, NM(1393), SITE(76527))}; invoke(t113593, NM(232), SITE(76528), t113594, uint32_t(5)); }); });
}
if (({ Value t113598 = ({ const Value t113597 = self; invoke(t113597, NM(1269), SITE(76529), nullptr, uint32_t(0)); }); less(t113598, Value((((num(flow2_53482) / num(u0_53489)) * 45.0) * num(dt_53477))), 0); })) {
{
Value who4_53507 = ({ const Value t113599 = self; ({ const Value t113600[] = {here3_53480}; invoke(t113599, NM(919), SITE(76530), t113600, uint32_t(1)); }); }); Value was_53508 = lengthOf(l_53493, SITE(76531)); bool ahead3_53509 = (less(v_53479, Value(1.0), 1) && less(({ const Value t113601 = self; invoke(t113601, NM(1269), SITE(76532), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at14_53510 = (ahead3_53509 ? add(s2_53478, R3_53483) : Value(((num(s2_53478) - num(back5_53484)) + 20.0))); Value p_53511 = (ahead3_53509 ? ({ const Value t113602 = w_53487; ({ const Value t113603[] = {at14_53510, Value(0.0)}; invoke(t113602, NM(53), SITE(76533), t113603, uint32_t(2)); }); }) : here3_53480);
if ((!ahead3_53509 || !truthy(lengthOf(({ const Value t113604 = w_53487; ({ const Value t113605[] = {Value((num(at14_53510) - 200.0)), add(at14_53510, Value(200.0)), TX(40)}; invoke(t113604, NM(74), SITE(76534), t113605, uint32_t(3)); }); }), SITE(76535))))) {
{
Value o_53512 = ({ const Value t113606 = self; ({ const Value t113607[] = {at14_53510, Value(1.0), p_53511, Value(0.0), get(st4_53485, NM(1393), SITE(76536)), who4_53507}; invoke(t113606, NM(232), SITE(76537), t113607, uint32_t(6)); }); });
if (truthy(o_53512)) {
{
double d_53513 = (num(get(o_53512, NM(167), SITE(76538))) - num(v_53479)); double soft9_53514 = ((d_53513 < 0.0) ? (truthy(get(get(self, NM(1194), SITE(76539)), NM(2715), SITE(76540))) ? 0.0 : (14.0 * (1.0 - std::exp((d_53513 / 14.0))))) : Jmin(45.0, d_53513));
if (truthy(({ const bool t113614 = (!(ahead3_53509 == (d_53513 < 0.0)) || ({ Value t113611 = ({ const Value t113608 = self; invoke(t113608, NM(1269), SITE(76541), nullptr, uint32_t(0)); }); less(t113611, Value(({ double t113610 = ({ double t113609 = ((soft9_53514 / 45.0) * num(u0_53489)); (t113609 / Jmax(3.0, num(get(o_53512, NM(167), SITE(76542))))); }); (t113610 * (less(v_53479, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t113614 ? Value(t113614) : ({ const Value t113612 = get(self, NM(1877), SITE(76543)); ({ const Value t113613[] = {Value(ahead3_53509)}; invoke(t113612, NM(863), SITE(76544), t113613, uint32_t(1)); }); }); }))) {
(void)({ const Value t113615 = was_53508; set(l_53493, NM(54), t113615, SITE(76545)); t113615; });
} else {
if ((d_53513 > 14.0)) {
{
(void)({ const Value t113616 = was_53508; set(l_53493, NM(54), t113616, SITE(76546)); t113616; });
(void)({ const double t113617 = (num(s2_53478) - (40.0 + (d_53513 * 9.0))); set(o_53512, NM(77), Value(t113617), SITE(76547)); t113617; });
(void)({ const double t113618 = (90.0 + (d_53513 * 9.0)); set(o_53512, NM(337), Value(t113618), SITE(76548)); t113618; });
if (truthy(({ const Value t113619 = self; ({ const Value t113620[] = {o_53512}; invoke(t113619, NM(2749), SITE(76549), t113620, uint32_t(1)); }); }))) {
(void)({ const Value t113621 = l_53493; ({ const Value t113622[] = {o_53512}; invoke(t113621, NM(2), SITE(76550), t113622, uint32_t(1)); }); });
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
(void)({ const Value t113623 = get(self, NM(1194), SITE(76551)); ({ const Value t113624[] = {dt_53477, s2_53478, v_53479, here3_53480, st4_53485}; invoke(t113623, NM(397), SITE(76552), t113624, uint32_t(5)); }); });
}
{ double i_53515 = (num(lengthOf(l_53493, SITE(76553))) - 1.0);
for (; (i_53515 >= 0.0); (i_53515 = (i_53515 - 1.0))) {
{
Value o_53516 = element(l_53493, i_53515); double d_53517 = (num(get(o_53516, NM(77), SITE(76554))) - num(s2_53478));
if (truthy(get(o_53516, NM(523), SITE(76555)))) {
{
if ((std::fabs(d_53517) > 1100.0)) {
(void)({ const Value t113626 = l_53493; ({ const Value t113627[] = {Value(i_53515), Value(1.0)}; invoke(t113626, NM(318), SITE(76556), t113627, uint32_t(2)); }); });
}
continue;
}
}
if (((d_53517 > ({ Value t113629 = add(R3_53483, Value(60.0)); Jmax(num(t113629), num(({ const Value t113628 = get(o_53516, NM(337), SITE(76557)); truthy(t113628) ? t113628 : Value(0.0); }))); })) || (d_53517 < (-Jmax(num(back5_53484), num(({ const Value t113630 = get(o_53516, NM(337), SITE(76558)); truthy(t113630) ? t113630 : Value(0.0); }))))))) {
{
(void)({ const Value t113631 = l_53493; ({ const Value t113632[] = {Value(i_53515), Value(1.0)}; invoke(t113631, NM(318), SITE(76559), t113632, uint32_t(2)); }); });
(void)({ const Value t113633 = get(self, NM(928), SITE(76560)); ({ const Value t113634[] = {o_53516}; invoke(t113633, NM(2), SITE(76561), t113634, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(928), SITE(76562)), SITE(76563)), Value(12.0), 1)) {
(void)({ const Value t113635 = get(self, NM(928), SITE(76564)); invoke(t113635, NM(242), SITE(76565), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_53486)) {
(void)({ const Value t113636 = get(self, NM(1877), SITE(76566)); ({ const Value t113637[] = {o_53516}; invoke(t113636, NM(638), SITE(76567), t113637, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_53516, NM(1998), SITE(76568))) && (std::fabs(d_53517) < G.MET_785))) {
(void)({ const bool t113638 = true; set(o_53516, NM(1998), Value(t113638), SITE(76569)); t113638; });
}
Value p_53518 = ({ const Value t113639 = W8_53488; ({ const Value t113640[] = {get(o_53516, NM(77), SITE(76570))}; invoke(t113639, NM(53), SITE(76571), t113640, uint32_t(1)); }); }); Value q2_53519 = ({ const Value t113641 = w_53487; ({ const Value t113642[] = {get(o_53516, NM(77), SITE(76572))}; invoke(t113641, NM(116), SITE(76573), t113642, uint32_t(1)); }); }); double dm_53520 = ({ Value t113643 = get(get(o_53516, NM(554), SITE(76574)), NM(235), SITE(76575)); (num(t113643) - num(get(q2_53519, NM(235), SITE(76576)))); }); Value N8_53521 = ({ const Value t113644[] = {q2_53519, get(o_53516, NM(114), SITE(76577))}; call(G.lanesOf_241, undefined, t113644, uint32_t(2)); }); bool m3_53522 = less(N8_53521, Value(1.0), 1);
if (truthy(({ const double t113645 = dm_53520; !truthy(t113645) ? Value(t113645) : Value(less(get(o_53516, NM(114), SITE(76578)), Value(0.0), 0)); }))) {
{
(void)({ const Value t113646 = o_53516; const Value t113648 = get(t113646, NM(53), SITE(76579)); const Value t113649 = add(t113648, Value(dm_53520)); set(t113646, NM(53), t113649, SITE(76580)); t113649; });
if (truthy(({ const Value t113651 = ({ const Value t113650 = get(o_53516, NM(519), SITE(76581)); !truthy(t113650) ? t113650 : Value(!truthy(get(o_53516, NM(2737), SITE(76582)))); }); !truthy(t113651) ? t113651 : Value(less(get(o_53516, NM(53), SITE(76583)), Value((-1.0)), 1)); }))) {
(void)({ const double t113652 = Jmax((-1.0), (num(get(o_53516, NM(53), SITE(76584))) - dm_53520)); set(o_53516, NM(53), Value(t113652), SITE(76585)); t113652; });
}
if (({ Value t113653 = get(o_53516, NM(504), SITE(76586)); !equal(t113653, ({ 0.0; undefined; })); })) {
(void)({ const Value t113654 = o_53516; const Value t113656 = get(t113654, NM(504), SITE(76587)); const Value t113657 = add(t113656, Value(dm_53520)); set(t113654, NM(504), t113657, SITE(76588)); t113657; });
}
}
}
(void)({ const Value t113658 = q2_53519; set(o_53516, NM(554), t113658, SITE(76589)); t113658; });
(void)({ const Value t113659 = o_53516; const Value t113661 = get(t113659, NM(1136), SITE(76590)); const Value t113662 = add(t113661, dt_53477); set(t113659, NM(1136), t113662, SITE(76591)); t113662; });
(void)({ const Value t113663 = o_53516; const Value t113665 = get(t113663, NM(2303), SITE(76592)); const Value t113666 = add(t113665, dt_53477); set(t113663, NM(2303), t113666, SITE(76593)); t113666; });
if ((({ const Value t113667 = o_53516; const Value t113669 = get(t113667, NM(2410), SITE(76594)); const double t113670 = (num(t113669) - num(dt_53477)); set(t113667, NM(2410), Value(t113670), SITE(76595)); t113670; }) <= 0.0)) {
{
(void)({ const Value t113671 = o_53516; const Value t113673 = get(t113671, NM(2410), SITE(76596)); const Value t113674 = add(t113673, Value(0.3)); set(t113671, NM(2410), t113674, SITE(76597)); t113674; });
(void)({ const Value t113677 = ({ const Value t113675 = self; ({ const Value t113676[] = {o_53516, p_53518}; invoke(t113675, NM(1396), SITE(76598), t113676, uint32_t(2)); }); }); set(o_53516, NM(2314), t113677, SITE(76599)); t113677; });
if (truthy(({ const Value t113683 = ({ const Value t113682 = ({ const Value t113681 = ({ const Value t113680 = ({ const Value t113679 = ({ const bool t113678 = less(get(o_53516, NM(1136), SITE(76600)), Value(0.2), 0); !t113678 ? Value(t113678) : get(p_53518, NM(468), SITE(76601)); }); !truthy(t113679) ? t113679 : Value(less(get(o_53516, NM(114), SITE(76602)), Value(0.0), 1)); }); !truthy(t113680) ? t113680 : Value(less(get(o_53516, NM(77), SITE(76603)), s2_53478, 0)); }); !truthy(t113681) ? t113681 : Value(!truthy(get(o_53516, NM(1194), SITE(76604)))); }); !truthy(t113682) ? t113682 : Value(!truthy(get(o_53516, NM(578), SITE(76605)))); }); !truthy(t113683) ? t113683 : Value(!truthy(get(o_53516, NM(2699), SITE(76606)))); }))) {
(void)({ const double t113685 = ({ Value t113684 = get(o_53516, NM(167), SITE(76607)); Jmin(num(t113684), num(get(o_53516, NM(2314), SITE(76608)))); }); set(o_53516, NM(167), Value(t113685), SITE(76609)); t113685; });
}
(void)({ const double t113686 = G.FAR2_824; set(o_53516, NM(2725), Value(t113686), SITE(76610)); t113686; });
Value b_53553 = get(o_53516, NM(600), SITE(76611)); double far7_53554 = (({ double t113689 = ({ double t113688 = ({ Value t113687 = get(o_53516, NM(167), SITE(76612)); (num(t113687) * num(get(o_53516, NM(167), SITE(76613)))); }); (t113688 / (2.0 * num(b_53553))); }); (t113689 + (num(get(o_53516, NM(167), SITE(76614))) * 2.0)); }) + 40.0); double n3_53555 = Jmin(90.0, std::ceil((far7_53554 / G.STEP_769)));
Value best2_53556 = add(get(o_53516, NM(167), SITE(76615)), Value(9.0));
{ double k_53557 = 1.0;
for (; (k_53557 <= n3_53555); (k_53557 = (k_53557 + 1.0))) {
{
Value q3_53558 = ({ const Value t113691 = W8_53488; ({ const Value t113692[] = {Value(({ Value t113695 = add(({ Value t113694 = get(p_53518, NM(135), SITE(76616)); add(t113694, Value(({ double t113693 = k_53557; (t113693 * num(get(o_53516, NM(114), SITE(76617)))); }))); }), Value(0.5)); (num(t113695) * G.STEP_769); }))}; invoke(t113691, NM(53), SITE(76618), t113692, uint32_t(1)); }); }); Value x_53559 = ({ const Value t113696 = self; ({ const Value t113697[] = {o_53516, q3_53558}; invoke(t113696, NM(1396), SITE(76619), t113697, uint32_t(2)); }); });
if (less(x_53559, Value((num(get(o_53516, NM(2314), SITE(76620))) - 0.2)), 0)) {
{
double dist_53560 = Jmax(0.0, (({ double t113703 = ({ double t113698 = (k_53557 - 0.5); (t113698 * G.STEP_769); }); (t113703 - ({ double t113702 = ({ Value t113699 = get(o_53516, NM(77), SITE(76621)); (num(t113699) * num(get(o_53516, NM(114), SITE(76622)))); }); (t113702 - ({ double t113701 = ({ Value t113700 = add(get(p_53518, NM(135), SITE(76623)), Value(0.5)); (num(t113700) * G.STEP_769); }); (t113701 * num(get(o_53516, NM(114), SITE(76624)))); })); })); }) - 14.0)); double va_53561 = std::sqrt(({ double t113704 = (num(x_53559) * num(x_53559)); (t113704 + ((2.0 * num(b_53553)) * dist_53560)); }));
if (less(Value(va_53561), best2_53556, 0)) {
{
(void)(best2_53556 = Value(va_53561));
(void)({ const Value t113705 = x_53559; set(o_53516, NM(2725), t113705, SITE(76625)); t113705; });
(void)({ const Value t113707 = ({ Value t113706 = get(o_53516, NM(77), SITE(76626)); add(t113706, Value((num(get(o_53516, NM(114), SITE(76627))) * dist_53560))); }); set(o_53516, NM(2726), t113707, SITE(76628)); t113707; });
}
}
}
}
}
} }
{
Value E2_53562 = N8_53521;
if (m3_53522) {
for (Walk t113708(listed({Value(60.0), Value((150.0 + (num(get(o_53516, NM(167), SITE(76629))) * 2.0))), Value((170.0 + (num(get(o_53516, NM(167), SITE(76630))) * 7.0)))})); t113708.next();) { Value a3_53563 = t113708.now();
{
Value c2_53564 = ({ const Value t113709 = W8_53488; ({ const Value t113710[] = {({ Value t113711 = get(o_53516, NM(77), SITE(76631)); add(t113711, Value((num(get(o_53516, NM(114), SITE(76632))) * num(a3_53563)))); })}; invoke(t113709, NM(53), SITE(76633), t113710, uint32_t(1)); }); });
(void)(E2_53562 = Value(({ Value t113712 = E2_53562; Jmin(num(t113712), num((less(get(o_53516, NM(114), SITE(76636)), Value(0.0), 1) ? get(c2_53564, NM(115), SITE(76634)) : get(c2_53564, NM(1857), SITE(76635))))); })));
}
}
}
(void)({ const double t113713 = (num(E2_53562) - 1.0); set(o_53516, NM(1271), Value(t113713), SITE(76637)); t113713; });
(void)({ const bool t113714 = less(E2_53562, N8_53521, 0); set(o_53516, NM(503), Value(t113714), SITE(76638)); t113714; });
}
}
}
if (equal(get(o_53516, NM(135), SITE(76639)), TX(1969))) {
(void)({ const double t113718 = ({ Value t113717 = get(o_53516, NM(167), SITE(76640)); Jmin(num(t113717), num(({ const Value t113715[] = {Value((8.5 - ({ double t113716 = (45.0 * num(get(p_53518, NM(391), SITE(76641)))); (t113716 * num(get(o_53516, NM(114), SITE(76642)))); }))), Value(2.6), get(o_53516, NM(13), SITE(76643))}; call(G.clamp4_222, undefined, t113715, uint32_t(3)); }))); }); set(o_53516, NM(167), Value(t113718), SITE(76644)); t113718; });
}
Value want2_53523 = get(o_53516, NM(2314), SITE(76645));
Value A3_53524 = ({ const Value t113719 = self; ({ const Value t113720[] = {o_53516, get(o_53516, NM(53), SITE(76646)), G.F1_828}; invoke(t113719, NM(91), SITE(76647), t113720, uint32_t(3)); }); });
Value lead_53525 = get(A3_53524, NM(359), SITE(76648)); Value lv_53526 = get(A3_53524, NM(2795), SITE(76649)); Value whoLead_53527 = get(A3_53524, NM(909), SITE(76650));
if ((std::fabs(({ Value t113721 = get(o_53516, NM(504), SITE(76651)); (num(t113721) - num(get(o_53516, NM(53), SITE(76652)))); })) > 0.3)) {
{
Value B12_53565 = ({ const Value t113722 = self; ({ const Value t113723[] = {o_53516, get(o_53516, NM(504), SITE(76653)), G.F2_829}; invoke(t113722, NM(91), SITE(76654), t113723, uint32_t(3)); }); });
if ((({ Value t113724 = get(B12_53565, NM(359), SITE(76655)); less(t113724, lead_53525, 0); }) && !((((m3_53522 && ({ Value t113725 = get(o_53516, NM(504), SITE(76656)); less(t113725, Value((num(get(o_53516, NM(53), SITE(76657))) - 0.45)), 0); })) && less(get(A3_53524, NM(533), SITE(76658)), Value(70.0), 0)) && ({ Value t113726 = get(A3_53524, NM(2794), SITE(76659)); less(t113726, add(get(o_53516, NM(167), SITE(76660)), Value(1.0)), 1); })) && ({ Value t113728 = get(B12_53565, NM(359), SITE(76661)); less(t113728, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t113727 = get(o_53516, NM(167), SITE(76662)); (num(t113727) - num(get(B12_53565, NM(2795), SITE(76663)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_53525 = get(B12_53565, NM(359), SITE(76664)));
(void)(lv_53526 = get(B12_53565, NM(2795), SITE(76665)));
(void)(whoLead_53527 = get(B12_53565, NM(909), SITE(76666)));
}
}
}
}
if (truthy(get(o_53516, NM(503), SITE(76667)))) {
{
Value B12_53566 = ({ const Value t113729 = self; ({ const Value t113730[] = {o_53516, ({ const Value t113731 = self; ({ const Value t113732[] = {o_53516, Value((({ Value t113734 = get(o_53516, NM(519), SITE(76670)); less(t113734, get(o_53516, NM(1271), SITE(76671)), 1); }) ? (num(get(o_53516, NM(519), SITE(76668))) - 1.0) : ({ double t113733 = (num(N8_53521) - 1.0); Jmin(t113733, num(add(get(o_53516, NM(519), SITE(76669)), Value(1.0)))); }))), q2_53519}; invoke(t113731, NM(447), SITE(76672), t113732, uint32_t(3)); }); }), G.F2_829}; invoke(t113729, NM(91), SITE(76673), t113730, uint32_t(3)); }); });
if (({ Value t113735 = get(B12_53566, NM(359), SITE(76674)); less(t113735, lead_53525, 0); })) {
{
(void)(lead_53525 = Value(Jmax(1.0, num(get(B12_53566, NM(359), SITE(76675))))));
(void)(lv_53526 = get(B12_53566, NM(2795), SITE(76676)));
}
}
}
}
bool odd3_53528 = (!truthy(get(st4_53485, NM(854), SITE(76677))) && (less(v_53479, Value((-0.3)), 0) || (less(v_53479, Value(0.4), 0) && inLane2_53494))); double gap3_53529 = (({ double t113736 = (num(s2_53478) - num(get(o_53516, NM(77), SITE(76678)))); (t113736 - (num(get(o_53516, NM(58), SITE(76679))) / 2.0)); }) - me_53492);
if ((((odd3_53528 && less(get(o_53516, NM(114), SITE(76680)), Value(0.0), 1)) && (gap3_53529 > ((-num(get(o_53516, NM(58), SITE(76681)))) - 6.0))) && (gap3_53529 < (95.0 - (Jmin(0.0, num(v_53479)) * 4.0))))) {
(void)(want2_53523 = Value(Jmin(num(want2_53523), (7.0 + (Jmax(0.0, (gap3_53529 + (Jmin(0.0, num(v_53479)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_53490 && !truthy(get(here3_53480, NM(99), SITE(76682)))) && less(get(o_53516, NM(114), SITE(76683)), Value(0.0), 1)) && (gap3_53529 > (-num(get(o_53516, NM(58), SITE(76684)))))) && (gap3_53529 < (m3_53522 ? 80.0 : 130.0))) && !truthy(get(o_53516, NM(578), SITE(76685)))) && !truthy(({ const bool t113738 = m3_53522; !t113738 ? Value(t113738) : ({ const Value t113737 = get(o_53516, NM(519), SITE(76686)); truthy(t113737) ? t113737 : Value(less(get(o_53516, NM(53), SITE(76687)), Value(0.3), 1)); }); })))) {
(void)(want2_53523 = Value((num(want2_53523) * 0.8)));
}
}
if ((((((idler_53490 && !truthy(calm2_53486)) && ((gap3_53529 * num(get(o_53516, NM(114), SITE(76688)))) > 0.0)) && ({ Value t113739 = get(o_53516, NM(2695), SITE(76689)); equal(t113739, ({ 0.0; undefined; })); })) && !truthy(get(o_53516, NM(578), SITE(76690)))) && less(Value(std::fabs(d_53517)), ({ const Value t113741 = o_53516; Value t113740 = get(t113741, NM(2802), SITE(76691)); if (!truthy(t113740)) { t113740 = Value(({ double t113744 = Jmax(9.0, ({ Value t113743 = get(o_53516, NM(167), SITE(76693)); (num(t113743) * (0.45 + (1.5 * num(({ const Value t113742 = self; invoke(t113742, NM(1269), SITE(76694), nullptr, uint32_t(0)); }))))); })); (t113744 + (num(get(o_53516, NM(58), SITE(76695))) / 2.0)); })); set(t113741, NM(2802), t113740, SITE(76692)); } t113740; }), 0))) {
(void)({ const Value t113745 = get(self, NM(1333), SITE(76696)); ({ const Value t113746[] = {o_53516, Value(odd3_53528), Value(less(v_53479, Value((-0.3)), 0)), get(here3_53480, NM(99), SITE(76697))}; invoke(t113745, NM(2695), SITE(76698), t113746, uint32_t(4)); }); });
}
if (((((((odd3_53528 && less(get(o_53516, NM(114), SITE(76699)), Value(0.0), 1)) && less(get(o_53516, NM(167), SITE(76700)), Value(0.6), 0)) && (gap3_53529 > (-1.0))) && (gap3_53529 < 12.0)) && ({ Value t113747 = get(o_53516, NM(2695), SITE(76701)); !equal(t113747, ({ 0.0; undefined; })); })) && (({ const double t113752 = (num(({ const Value t113751 = get(o_53516, NM(856), SITE(76702)); !t113751.none() ? t113751 : Value((truthy(({ const Value t113750 = get(self, NM(2693), SITE(76705)); truthy(t113750) ? t113750 : get(self, NM(2132), SITE(76706)); })) ? (3.0 + (8.0 * num(({ const Value t113748 = self; invoke(t113748, NM(1269), SITE(76703), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t113749 = self; invoke(t113749, NM(1269), SITE(76704), nullptr, uint32_t(0)); })))))); })) - num(dt_53477)); set(o_53516, NM(856), Value(t113752), SITE(76707)); t113752; }) < 0.0))) {
{
(void)({ const Value t113753 = ({ 0.0; undefined; }); set(o_53516, NM(856), t113753, SITE(76708)); t113753; });
(void)({ const Value t113754 = ({ 0.0; undefined; }); set(o_53516, NM(2695), t113754, SITE(76709)); t113754; });
}
}
if ((((((((equal(whoLead_53527, self) && inLane2_53494) && less(get(self, NM(924), SITE(76710)), Value(0.7), 1)) && less(v_53479, Value(20.0), 1)) && ({ Value t113755 = want2_53523; less(t113755, add(v_53479, Value(3.0)), 1); })) && less(lead_53525, Value(45.0), 0)) && !truthy(get(o_53516, NM(578), SITE(76711)))) && !truthy(get(o_53516, NM(593), SITE(76712))))) {
{
(void)({ const Value t113757 = add(({ const Value t113756 = get(o_53516, NM(1444), SITE(76713)); truthy(t113756) ? t113756 : Value(0.0); }), dt_53477); set(o_53516, NM(1444), t113757, SITE(76714)); t113757; });
if ((less(get(o_53516, NM(1444), SITE(76715)), Value(5.0), 1) && !less(get(o_53516, NM(1964), SITE(76716)), Value(1.0), 1))) {
{
(void)({ const Value t113759 = add(({ const Value t113758 = get(o_53516, NM(1964), SITE(76717)); truthy(t113758) ? t113758 : Value(0.0); }), Value(1.0)); set(o_53516, NM(1964), t113759, SITE(76718)); t113759; });
(void)({ const double t113760 = (-22.0); set(o_53516, NM(1444), Value(t113760), SITE(76719)); t113760; });
(void)({ const double t113761 = 0.42; set(o_53516, NM(204), Value(t113761), SITE(76720)); t113761; });
}
}
}
} else {
if (less(get(o_53516, NM(1444), SITE(76721)), Value(0.0), 1)) {
(void)({ const double t113762 = 0.0; set(o_53516, NM(1444), Value(t113762), SITE(76722)); t113762; });
}
}
if (truthy(get(o_53516, NM(773), SITE(76723)))) {
{
if (((less(get(o_53516, NM(2803), SITE(76724)), Value(0.1), 1) && ({ Value t113764 = get(o_53516, NM(77), SITE(76725)); less(t113764, add(({ Value t113763 = add(s2_53478, Value(me_53492)); add(t113763, Value((num(get(o_53516, NM(58), SITE(76726))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(552), SITE(76727)), NM(2760), SITE(76728))))) {
{
(void)({ const double t113765 = 0.56; set(o_53516, NM(1994), Value(t113765), SITE(76729)); t113765; });
(void)({ const double t113766 = 0.2; set(o_53516, NM(2728), Value(t113766), SITE(76730)); t113766; });
(void)({ const bool t113767 = false; set(o_53516, NM(1022), Value(t113767), SITE(76731)); t113767; });
}
} else {
(void)({ const bool t113768 = false; set(o_53516, NM(773), Value(t113768), SITE(76732)); t113768; });
}
}
}
if (less(get(o_53516, NM(2803), SITE(76733)), Value(0.0), 1)) {
{
(void)({ const Value t113769 = o_53516; const Value t113771 = get(t113769, NM(2803), SITE(76734)); const double t113772 = (num(t113771) - num(dt_53477)); set(t113769, NM(2803), Value(t113772), SITE(76735)); t113772; });
if (({ Value t113773 = get(o_53516, NM(77), SITE(76736)); less(t113773, add(s2_53478, Value(14.0)), 0); })) {
{
Value L3_53567 = get(({ const Value t113774 = get(self, NM(80), SITE(76737)); ({ const Value t113775[] = {get(o_53516, NM(77), SITE(76738))}; invoke(t113774, NM(53), SITE(76739), t113775, uint32_t(1)); }); }), NM(468), SITE(76740));
(void)(want2_53523 = Value(({ Value t113779 = want2_53523; Jmax(num(t113779), ({ Value t113777 = get(o_53516, NM(596), SITE(76741)); Value t113778 = add(v_53479, Value(4.5)); Jmin(Jmin(num(t113777), num(t113778)), (truthy(L3_53567) ? ({ double t113776 = (num(L3_53567) / 3.6); (t113776 * num(element(get(get(self, NM(830), SITE(76742)), NM(479), SITE(76743)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if (less(get(o_53516, NM(551), SITE(76744)), Value(0.0), 1)) {
(void)({ const Value t113780 = o_53516; const Value t113782 = get(t113780, NM(551), SITE(76745)); const double t113783 = (num(t113782) - num(dt_53477)); set(t113780, NM(551), Value(t113783), SITE(76746)); t113783; });
}
if (less(get(o_53516, NM(2700), SITE(76747)), Value(0.0), 1)) {
{
(void)({ const Value t113784 = o_53516; const Value t113786 = get(t113784, NM(2700), SITE(76748)); const double t113787 = (num(t113786) - num(dt_53477)); set(t113784, NM(2700), Value(t113787), SITE(76749)); t113787; });
if ((!m3_53522 || equal(get(o_53516, NM(519), SITE(76750)), Value(0.0)))) {
(void)(want2_53523 = Value((num(want2_53523) * 0.88)));
}
}
}
if (less(get(o_53516, NM(2233), SITE(76751)), Value(0.0), 1)) {
(void)({ const Value t113788 = o_53516; const Value t113790 = get(t113788, NM(2233), SITE(76752)); const double t113791 = (num(t113790) - num(dt_53477)); set(t113788, NM(2233), Value(t113791), SITE(76753)); t113791; });
}
if (({ Value t113792 = get(o_53516, NM(2736), SITE(76754)); !equal(t113792, ({ 0.0; undefined; })); })) {
(void)(want2_53523 = get(o_53516, NM(2736), SITE(76755)));
} else {
if (truthy(get(o_53516, NM(2), SITE(76756)))) {
(void)(want2_53523 = Value(Jmax(1.0, ({ Value t113795 = (truthy(get(p_53518, NM(468), SITE(76763))) ? Value(({ Value t113794 = want2_53523; Jmax(num(t113794), ({ double t113793 = (num(get(p_53518, NM(468), SITE(76757))) / 3.6); (t113793 * num(element((truthy(get(o_53516, NM(593), SITE(76762))) ? get(get(self, NM(830), SITE(76758)), NM(593), SITE(76759)) : get(get(self, NM(830), SITE(76760)), NM(479), SITE(76761))), 2.0))); })); })) : add(want2_53523, Value(6.0))); Value t113796 = get(o_53516, NM(596), SITE(76764)); Jmin(Jmin(num(t113795), num(t113796)), num(add(v_53479, get(o_53516, NM(2), SITE(76765))))); }))));
}
}
{
Value c2_53568 = get(get(self, NM(1194), SITE(76766)), NM(2714), SITE(76767)); Value i2_53569 = (truthy(c2_53568) ? ({ const Value t113797 = get(c2_53568, NM(183), SITE(76768)); ({ const Value t113798[] = {o_53516}; invoke(t113797, NM(357), SITE(76769), t113798, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_53569, Value(0.0), 1)) {
{
Value q3_53570 = ({ Value t113799 = get(c2_53568, NM(183), SITE(76770)); element(t113799, (num(i2_53569) - 1.0)); }); double g_53571 = ({ double t113803 = ({ double t113801 = ({ Value t113800 = get(q3_53570, NM(77), SITE(76771)); (num(t113800) - num(get(o_53516, NM(77), SITE(76772)))); }); (t113801 * num(get(o_53516, NM(114), SITE(76773)))); }); (t113803 - (num(({ Value t113802 = get(q3_53570, NM(58), SITE(76774)); add(t113802, get(o_53516, NM(58), SITE(76775))); })) / 2.0)); });
(void)(want2_53523 = Value(({ Value t113804 = want2_53523; Jmin(num(t113804), Jmax(0.0, num(add(get(q3_53570, NM(167), SITE(76776)), Value(((g_53571 - 9.0) * 0.5)))))); })));
}
}
}
double full_53530 = ({ Value t113808 = ({ const Value t113805[] = {o_53516}; call(G.drive_768, undefined, t113805, uint32_t(1)); }); (num(t113808) - ({ double t113807 = ({ double t113806 = G.G4_823; (t113806 * num(get(p_53518, NM(391), SITE(76777)))); }); (t113807 * num(get(o_53516, NM(114), SITE(76778)))); })); }); Value soft9_53531 = (truthy(get(o_53516, NM(2721), SITE(76780))) ? Value(0.95) : get(o_53516, NM(599), SITE(76779)));
Value a2_53532 = Value((({ Value t113815 = get(o_53516, NM(167), SITE(76786)); less(t113815, want2_53523, 0); }) ? ({ double t113812 = ({ Value t113811 = ({ const Value t113809 = get(o_53516, NM(2721), SITE(76781)); truthy(t113809) ? t113809 : get(o_53516, NM(598), SITE(76782)); }); (num(t113811) * (1.0 - Jpow(({ Value t113810 = get(o_53516, NM(167), SITE(76783)); (num(t113810) / Jmax(2.0, num(want2_53523))); }), 4.0))); }); Jmin(t113812, ((full_53530 > 0.0) ? (num(soft9_53531) * full_53530) : full_53530)); }) : (-({ double t113814 = (num(get(o_53516, NM(600), SITE(76784))) * 1.6); Jmin(t113814, (({ Value t113813 = get(o_53516, NM(167), SITE(76785)); (num(t113813) - num(want2_53523)); }) * 0.9)); }))));
if ((({ Value t113816 = get(o_53516, NM(167), SITE(76787)); less(t113816, want2_53523, 3); }) && less(Value(full_53530), a2_53532, 0))) {
(void)(a2_53532 = Value(full_53530));
}
if (({ Value t113817 = get(o_53516, NM(2725), SITE(76788)); less(t113817, Value(G.FAR2_824), 0); })) {
{
double x_53572 = ({ double t113819 = ({ Value t113818 = get(o_53516, NM(2726), SITE(76789)); (num(t113818) - num(get(o_53516, NM(77), SITE(76790)))); }); (t113819 * num(get(o_53516, NM(114), SITE(76791)))); }); double va_53573 = std::sqrt(({ double t113821 = ({ Value t113820 = get(o_53516, NM(2725), SITE(76792)); (num(t113820) * num(get(o_53516, NM(2725), SITE(76793)))); }); (t113821 + ((2.0 * num(get(o_53516, NM(600), SITE(76794)))) * Jmax(0.0, x_53572))); }));
if (less(Value(va_53573), add(want2_53523, Value(4.0)), 0)) {
(void)(a2_53532 = Value(({ Value t113824 = a2_53532; Jmin(num(t113824), num(({ const Value t113822[] = {Value(({ double t113823 = ((x_53572 > 0.0) ? (-num(get(o_53516, NM(600), SITE(76795)))) : 0.0); (t113823 + ((va_53573 - num(get(o_53516, NM(167), SITE(76796)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_222, undefined, t113822, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t113825 = false; set(o_53516, NM(1447), Value(t113825), SITE(76797)); t113825; });
double bar3_53533 = 99.0;
for (Walk t113826(get(self, NM(2729), SITE(76798))); t113826.next();) { Value h4_53574 = t113826.now();
if (truthy(({ const Value t113831 = (less(get(o_53516, NM(114), SITE(76801)), Value(0.0), 1) ? get(h4_53574, NM(105), SITE(76799)) : get(h4_53574, NM(1594), SITE(76800))); !truthy(t113831) ? t113831 : Value(!truthy(({ Value t113828; t113828 = ({ const Value t113829 = get(h4_53574, NM(470), SITE(76802)); if (t113829.none()) goto L113827; ({ const Value t113830[] = {o_53516}; invoke(t113829, NM(57), SITE(76803), t113830, uint32_t(1)); }); }); L113827: t113828; }))); }))) {
{
double x_53575 = ({ double t113835 = ({ double t113834 = ({ double t113833 = ({ Value t113832 = get(h4_53574, NM(77), SITE(76804)); (num(t113832) - num(get(o_53516, NM(77), SITE(76805)))); }); (t113833 * num(get(o_53516, NM(114), SITE(76806)))); }); (t113834 - num(get(h4_53574, NM(345), SITE(76807)))); }); (t113835 - (num(get(o_53516, NM(58), SITE(76808))) / 2.0)); });
if (((x_53575 > 1.0) && (x_53575 < 250.0))) {
{
(void)(bar3_53533 = Jmin(bar3_53533, x_53575));
double b_53576 = 1.5; double va_53577 = std::sqrt(((2.0 * b_53576) * Jmax(0.0, (x_53575 - 8.0))));
(void)({ const bool t113836 = true; set(o_53516, NM(1447), Value(t113836), SITE(76809)); t113836; });
if (less(Value(va_53577), add(get(o_53516, NM(167), SITE(76810)), Value(5.0)), 0)) {
(void)(a2_53532 = Value(({ Value t113839 = a2_53532; Jmin(num(t113839), num(({ const Value t113837[] = {Value(({ double t113838 = ((x_53575 > 8.0) ? ((-b_53576) * (less(get(o_53516, NM(167), SITE(76811)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t113838 + ((va_53577 - num(get(o_53516, NM(167), SITE(76812)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_222, undefined, t113837, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t113840 = get(o_53516, NM(341), SITE(76813)); less(t113840, get(self, NM(123), SITE(76814)), 1); })) {
(void)(a2_53532 = Value(({ Value t113843 = a2_53532; Jmin(num(t113843), (less(get(o_53516, NM(167), SITE(76818)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t113842 = ({ Value t113841 = get(o_53516, NM(167), SITE(76815)); (num(t113841) * num(get(o_53516, NM(167), SITE(76816)))); }); (t113842 / (2.0 * Jmax(0.4, (((std::fabs(d_53517) - me_53492) - (num(get(o_53516, NM(58), SITE(76817))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_53516, NM(1920), SITE(76819)), Value(0.0), 1)) {
{
(void)({ const Value t113844 = o_53516; const Value t113846 = get(t113844, NM(1920), SITE(76820)); const double t113847 = (num(t113846) - num(dt_53477)); set(t113844, NM(1920), Value(t113847), SITE(76821)); t113847; });
(void)(a2_53532 = Value(({ Value t113849 = a2_53532; Jmin(num(t113849), (truthy(({ const Value t113848 = get(o_53516, NM(519), SITE(76822)); !truthy(t113848) ? t113848 : get(o_53516, NM(2737), SITE(76823)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t113850 = get(o_53516, NM(2467), SITE(76824)); !equal(t113850, ({ 0.0; undefined; })); })) {
(void)(a2_53532 = ({ const Value t113851[] = {get(o_53516, NM(2467), SITE(76825)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_53530)))}; call(G.clamp4_222, undefined, t113851, uint32_t(3)); }));
}
double safe2_53534 = ({ double t113859 = (3.0 + (({ Value t113852 = get(o_53516, NM(167), SITE(76826)); (num(t113852) * num(get(o_53516, NM(303), SITE(76827)))); }) * 0.75)); (t113859 + (({ Value t113858 = get(o_53516, NM(167), SITE(76833)); less(t113858, lv_53526, 1); }) ? ({ double t113855 = ({ Value t113854 = get(o_53516, NM(167), SITE(76828)); (num(t113854) * ({ Value t113853 = get(o_53516, NM(167), SITE(76829)); (num(t113853) - num(lv_53526)); })); }); (t113855 / (truthy(get(o_53516, NM(2721), SITE(76830))) ? 9.0 : 6.0)); }) : (({ Value t113857 = get(o_53516, NM(167), SITE(76831)); (num(t113857) * ({ Value t113856 = get(o_53516, NM(167), SITE(76832)); (num(t113856) - num(lv_53526)); })); }) / 7.0))); });
if ((less(lead_53525, Value((safe2_53534 * 2.2)), 0) && (safe2_53534 > 0.0))) {
(void)(a2_53532 = Value(({ Value t113860 = a2_53532; (num(t113860) - (2.2 * Jpow((safe2_53534 / Jmax(1.5, num(lead_53525))), 2.0))); })));
}
if (((((((((((((less(get(o_53516, NM(114), SITE(76834)), Value(0.0), 1) && !truthy(get(o_53516, NM(1447), SITE(76835)))) && inLane2_53494) && less(s2_53478, get(o_53516, NM(77), SITE(76836)), 0)) && !odd3_53528) && (std::fabs(({ Value t113861 = get(self, NM(924), SITE(76837)); (num(t113861) - num(get(o_53516, NM(53), SITE(76838)))); })) < 0.5)) && less(v_53479, add(get(o_53516, NM(167), SITE(76839)), Value(0.2)), 1)) && ((num(v_53479) - num(get(o_53516, NM(167), SITE(76840)))) < 12.0)) && !truthy(get(o_53516, NM(2720), SITE(76841)))) && less(lead_53525, Value((safe2_53534 * 0.9)), 1)) && ({ Value t113862 = get(o_53516, NM(2725), SITE(76842)); less(t113862, Value(G.FAR2_824), 3); })) && ({ Value t113863 = get(o_53516, NM(167), SITE(76843)); less(t113863, add(get(o_53516, NM(2314), SITE(76844)), Value(3.0)), 0); })) && (!truthy(get(p_53518, NM(468), SITE(76845))) || ({ Value t113866 = get(o_53516, NM(167), SITE(76846)); less(t113866, Value(({ double t113865 = (num(get(p_53518, NM(468), SITE(76847))) / 3.6); (t113865 * num(({ Value t113864 = get(get(self, NM(830), SITE(76848)), NM(479), SITE(76849)); element(t113864, (truthy(get(o_53516, NM(593), SITE(76850))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_53578 = ({ double t113868 = Jpow((num(v_53479) - num(get(o_53516, NM(167), SITE(76851)))), 2.0); (t113868 / (2.0 * Jmax(0.6, (({ double t113867 = ((-gap3_53529) - num(get(o_53516, NM(58), SITE(76852)))); (t113867 - num(get(self, NM(58), SITE(76853)))); }) - 1.0)))); });
if ((b_53578 > 0.8)) {
(void)(a2_53532 = Value(Jmax(num(a2_53532), Jmin(5.0, (b_53578 * 1.3)))));
}
}
}
if (truthy(get(o_53516, NM(928), SITE(76854)))) {
(void)(a2_53532 = Value(Jmin(num(a2_53532), (-3.0))));
}
(void)(a2_53532 = ({ const Value t113869[] = {a2_53532, Value((truthy(({ const Value t113873 = get(o_53516, NM(503), SITE(76858)); !truthy(t113873) ? t113873 : Value(less(lead_53525, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_53516, NM(593), SITE(76855))) && ({ Value t113870 = get(o_53516, NM(167), SITE(76856)); less(t113870, lv_53526, 1); })) && ({ Value t113872 = lead_53525; less(t113872, Value((4.0 + (Jpow(({ Value t113871 = get(o_53516, NM(167), SITE(76857)); (num(t113871) - num(lv_53526)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_222, undefined, t113869, uint32_t(3)); }));
{
bool free4_53579 = (((((((less(get(o_53516, NM(167), SITE(76859)), Value(1.6), 0) && less(want2_53523, Value(1.0), 1)) && !truthy(get(o_53516, NM(1447), SITE(76860)))) && !({ Value t113874 = get(o_53516, NM(341), SITE(76861)); less(t113874, get(self, NM(123), SITE(76862)), 1); })) && less(get(A3_53524, NM(359), SITE(76863)), Value(3.5), 1)) && !truthy(get(o_53516, NM(928), SITE(76864)))) && ({ Value t113875 = get(o_53516, NM(2467), SITE(76865)); equal(t113875, ({ 0.0; undefined; })); })) && !(less(get(o_53516, NM(2725), SITE(76866)), Value(1.0), 0) && (({ double t113877 = ({ Value t113876 = get(o_53516, NM(2726), SITE(76867)); (num(t113876) - num(get(o_53516, NM(77), SITE(76868)))); }); (t113877 * num(get(o_53516, NM(114), SITE(76869)))); }) < 12.0)));
if ((free4_53579 && less(get(o_53516, NM(167), SITE(76870)), Value(0.3), 0))) {
(void)({ const Value t113879 = add(({ const Value t113878 = get(o_53516, NM(2804), SITE(76871)); truthy(t113878) ? t113878 : Value(0.0); }), dt_53477); set(o_53516, NM(2804), t113879, SITE(76872)); t113879; });
} else {
if (!free4_53579) {
(void)({ const double t113880 = 0.0; set(o_53516, NM(2804), Value(t113880), SITE(76873)); t113880; });
}
}
if (({ Value t113881 = get(o_53516, NM(2804), SITE(76874)); less(t113881, Value(G.PATIENCE_826), 1); })) {
{
if (less(get(o_53516, NM(167), SITE(76875)), Value(1.5), 1)) {
(void)({ const double t113882 = (G.PATIENCE_826 - 0.5); set(o_53516, NM(2804), Value(t113882), SITE(76876)); t113882; });
} else {
(void)(a2_53532 = Value(Jmax(num(a2_53532), 0.7)));
}
}
}
}
(void)({ const Value t113883 = a2_53532; set(o_53516, NM(95), t113883, SITE(76877)); t113883; });
Value v0_53535 = get(o_53516, NM(167), SITE(76878));
(void)({ const double t113885 = Jmax(0.0, num(({ Value t113884 = get(o_53516, NM(167), SITE(76879)); add(t113884, Value((num(a2_53532) * num(dt_53477)))); }))); set(o_53516, NM(167), Value(t113885), SITE(76880)); t113885; });
if (truthy(({ const Value t113893 = ({ const Value t113892 = ({ const Value t113891 = ({ const Value t113888 = ({ const bool t113887 = ({ Value t113886 = get(o_53516, NM(1994), SITE(76881)); !equal(t113886, ({ 0.0; undefined; })); }); !t113887 ? Value(t113887) : get(o_53516, NM(20), SITE(76882)); }); !truthy(t113888) ? t113888 : Value(less(get(o_53516, NM(167), SITE(76883)), Value(0.7), 0)); }); !truthy(t113891) ? t113891 : Value((std::fabs(({ Value t113890 = get(o_53516, NM(1994), SITE(76884)); (num(t113890) - num((less(get(o_53516, NM(114), SITE(76888)), Value(0.0), 1) ? get(o_53516, NM(53), SITE(76885)) : ({ Value t113889 = get(o_53516, NM(53), SITE(76886)); add(t113889, get(q2_53519, NM(235), SITE(76887))); })))); })) > 0.06)); }); !truthy(t113892) ? t113892 : Value(less(lead_53525, Value(2.2), 1)); }); !truthy(t113893) ? t113893 : Value((bar3_53533 > 6.0)); }))) {
(void)({ const double t113895 = ({ Value t113894 = get(o_53516, NM(167), SITE(76889)); Jmax(num(t113894), Jmin(0.7, num(add(v0_53535, Value((1.5 * num(dt_53477))))))); }); set(o_53516, NM(167), Value(t113895), SITE(76890)); t113895; });
}
if (truthy(({ const bool t113899 = ({ Value t113896 = a2_53532; less(t113896, Value((truthy(get(o_53516, NM(593), SITE(76891))) ? (-0.6) : (-0.8))), 0); }); t113899 ? Value(t113899) : ({ const bool t113898 = less(get(o_53516, NM(167), SITE(76892)), Value(0.4), 0); !t113898 ? Value(t113898) : ({ const bool t113897 = less(lead_53525, Value(9.0), 0); t113897 ? Value(t113897) : get(o_53516, NM(1447), SITE(76893)); }); }); }))) {
{
(void)({ const Value t113901 = (less(get(o_53516, NM(167), SITE(76894)), Value(0.4), 0) ? Value(0.5) : ({ const Value t113900[] = {Value((0.35 + (((-num(a2_53532)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_222, undefined, t113900, uint32_t(3)); })); set(o_53516, NM(535), t113901, SITE(76895)); t113901; });
(void)({ const double t113902 = 0.35; set(o_53516, NM(499), Value(t113902), SITE(76896)); t113902; });
}
} else {
if ((({ const Value t113903 = o_53516; const Value t113905 = get(t113903, NM(499), SITE(76897)); const double t113906 = (num(t113905) - num(dt_53477)); set(t113903, NM(499), Value(t113906), SITE(76898)); t113906; }) <= 0.0)) {
(void)({ const double t113907 = 0.0; set(o_53516, NM(535), Value(t113907), SITE(76899)); t113907; });
}
}
double ds_53536 = (({ Value t113908 = get(o_53516, NM(167), SITE(76900)); (num(t113908) * num(get(o_53516, NM(114), SITE(76901)))); }) * num(dt_53477));
if (equal(whoLead_53527, self)) {
{
if ((((gap3_53529 < 0.6) && (gap3_53529 > (-3.0))) && ({ double t113912 = std::fabs(({ double t113909 = Jmax(0.0, num(get(self, NM(924), SITE(76902)))); (t113909 - num(get(o_53516, NM(53), SITE(76903)))); })); (t113912 < Jmin(0.47, num(({ const Value t113910 = self; ({ const Value t113911[] = {o_53516}; invoke(t113910, NM(1326), SITE(76904), t113911, uint32_t(1)); }); })))); }))) {
(void)(ds_53536 = ({ double t113913 = ds_53536; Jmin(t113913, Jmax((gap3_53529 - 0.6), ((num(v_53479) - 2.5) * num(dt_53477)))); }));
}
}
} else {
if ((((less(lead_53525, Value(0.8), 0) && less(lead_53525, Value((-2.5)), 1)) && !truthy(get(o_53516, NM(503), SITE(76905)))) && (std::fabs(({ Value t113914 = get(whoLead_53527, NM(53), SITE(76906)); (num(t113914) - num(get(o_53516, NM(53), SITE(76907)))); })) < 0.5))) {
{
double m__53580 = Jmax(0.0, ({ double t113915 = (num(lv_53526) * num(dt_53477)); (t113915 + ((num(lead_53525) - 0.8) * 0.2)); }));
if ((std::fabs(ds_53536) > m__53580)) {
{
(void)(ds_53536 = (m__53580 * num(get(o_53516, NM(114), SITE(76908)))));
(void)({ const double t113919 = ({ Value t113918 = get(o_53516, NM(167), SITE(76909)); Jmin(num(t113918), ({ Value t113917 = lv_53526; Jmax(num(t113917), ({ Value t113916 = get(o_53516, NM(167), SITE(76910)); (num(t113916) - (9.0 * num(dt_53477))); })); })); }); set(o_53516, NM(167), Value(t113919), SITE(76911)); t113919; });
}
}
}
}
}
if (((less(v_53479, Value((-0.3)), 0) && less(get(o_53516, NM(114), SITE(76912)), Value(0.0), 1)) && less(s2_53478, get(o_53516, NM(77), SITE(76913)), 1))) {
{
double g_53581 = ({ double t113921 = (num(s2_53478) - num(get(o_53516, NM(77), SITE(76914)))); (t113921 - (num(({ Value t113920 = get(o_53516, NM(58), SITE(76915)); add(t113920, get(self, NM(58), SITE(76916))); })) / 2.0)); });
double to2_53582 = ((((g_53581 < 1.2) && (g_53581 > (-3.5))) && ({ double t113927 = std::fabs(({ Value t113925 = get(self, NM(924), SITE(76917)); (num(t113925) - num(get(o_53516, NM(53), SITE(76918)))); })); (t113927 < ((({ Value t113926 = get(o_53516, NM(2730), SITE(76919)); equal(t113926, ({ 0.0; undefined; })); }) || less(get(o_53516, NM(167), SITE(76920)), Value(0.3), 0)) ? 0.55 : 0.3)); })) ? ({ double t113924 = ({ Value t113923 = ({ const Value t113922[] = {Value(((g_53581 - 1.2) * 2.5)), Value((-1.0)), Value(0.0)}; call(G.clamp4_222, undefined, t113922, uint32_t(3)); }); (num(t113923) * Jmax((-num(v_53479)), 1.0)); }); (t113924 + ((g_53581 < 0.3) ? (num(v_53479) * 0.25) : 0.0)); }) : 0.0);
for (Walk t113928(l_53493); t113928.next();) { Value e_53583 = t113928.now();
if ((((((!equal(e_53583, o_53516) && less(get(e_53583, NM(114), SITE(76921)), Value(0.0), 1)) && !truthy(get(e_53583, NM(523), SITE(76922)))) && less(get(e_53583, NM(2781), SITE(76923)), Value(0.0), 0)) && (({ Value t113929 = get(e_53583, NM(77), SITE(76924)); less(t113929, get(o_53516, NM(77), SITE(76925)), 1); }) || (({ Value t113930 = get(e_53583, NM(77), SITE(76926)); equal(t113930, get(o_53516, NM(77), SITE(76927))); }) && ({ Value t113931 = get(e_53583, NM(49), SITE(76928)); less(t113931, get(o_53516, NM(49), SITE(76929)), 0); })))) && ({ double t113938 = std::fabs(({ Value t113932 = get(e_53583, NM(53), SITE(76930)); (num(t113932) - num(get(o_53516, NM(53), SITE(76931)))); })); (t113938 < Jmax(0.55, num(({ Value t113937 = ({ const Value t113933 = self; ({ const Value t113934[] = {e_53583}; invoke(t113933, NM(2805), SITE(76932), t113934, uint32_t(1)); }); }); add(t113937, ({ const Value t113935 = self; ({ const Value t113936[] = {o_53516}; invoke(t113935, NM(2805), SITE(76933), t113936, uint32_t(1)); }); })); })))); }))) {
{
double h4_53584 = ({ double t113941 = ({ Value t113939 = get(e_53583, NM(77), SITE(76934)); (num(t113939) - num(get(o_53516, NM(77), SITE(76935)))); }); (t113941 - (num(({ Value t113940 = get(e_53583, NM(58), SITE(76936)); add(t113940, get(o_53516, NM(58), SITE(76937))); })) / 2.0)); });
if (((h4_53584 < 1.2) && (h4_53584 > (-5.0)))) {
(void)(to2_53582 = ({ double t113942 = to2_53582; Jmin(t113942, num(add(get(e_53583, NM(2781), SITE(76938)), Value((Jmin(0.0, (h4_53584 - 0.5)) * 2.0))))); }));
}
}
}
}
(void)({ const double t113944 = (to2_53582 = ({ double t113943 = to2_53582; Jmax(t113943, ((num(v_53479) * 1.2) - 0.7)); })); set(o_53516, NM(2781), Value(t113944), SITE(76939)); t113944; });
if ((to2_53582 < 0.0)) {
{
(void)(ds_53536 = ({ double t113945 = ds_53536; Jmin(t113945, (to2_53582 * num(dt_53477))); }));
(void)({ const double t113947 = Jmax(0.0, ({ Value t113946 = get(o_53516, NM(167), SITE(76940)); (num(t113946) - (9.0 * num(dt_53477))); })); set(o_53516, NM(167), Value(t113947), SITE(76941)); t113947; });
}
}
}
} else {
(void)({ const double t113948 = 0.0; set(o_53516, NM(2781), Value(t113948), SITE(76942)); t113948; });
}
if (({ Value t113949 = get(o_53516, NM(167), SITE(76943)); less(t113949, Value((num(v0_53535) - (9.4 * num(dt_53477)))), 0); })) {
(void)({ const double t113950 = (num(v0_53535) - (9.4 * num(dt_53477))); set(o_53516, NM(167), Value(t113950), SITE(76944)); t113950; });
}
(void)({ const Value t113951 = o_53516; const Value t113953 = get(t113951, NM(77), SITE(76945)); const Value t113954 = add(t113953, Value(ds_53536)); set(t113951, NM(77), t113954, SITE(76946)); t113954; });
(void)({ const Value t113955 = o_53516; const Value t113957 = get(t113955, NM(544), SITE(76947)); const Value t113958 = add(t113957, Value(({ double t113959 = ds_53536; (t113959 * num(get(o_53516, NM(114), SITE(76948)))); }))); set(t113955, NM(544), t113958, SITE(76949)); t113958; });
(void)({ const Value t113960 = self; ({ const Value t113961[] = {o_53516, dt_53477, s2_53478, v_53479, made(SHAPE(1358), {want2_53523, lead_53525, lv_53526, Value(odd3_53528), Value(gap3_53529), Value(idler_53490), Value(inLane2_53494), hold4_53491, Value(me_53492), Value(m3_53522), q2_53519, N8_53521})}; invoke(t113960, NM(401), SITE(76950), t113961, uint32_t(5)); }); });
bool dodge_53537 = ((less(get(o_53516, NM(114), SITE(76951)), Value(0.0), 0) && less(get(q2_53519, NM(115), SITE(76952)), Value(1.5), 0)) && ((((less(get(self, NM(924), SITE(76953)), Value(0.3), 1) && less(N1_53497, Value(2.0), 0)) || (equal(get(self, NM(1463), SITE(76954)), Value(1.0)) && less(N1_53497, Value(2.0), 0))) && ({ Value t113963 = get(o_53516, NM(77), SITE(76955)); less(t113963, Value((({ double t113962 = (num(s2_53478) - me_53492); (t113962 - (num(get(o_53516, NM(58), SITE(76956))) / 2.0)); }) - 4.0)), 1); })) && ({ double t113964 = (num(get(o_53516, NM(77), SITE(76957))) - num(s2_53478)); (t113964 < (90.0 + (num(add(Value(Jmax(0.0, num(v_53479))), get(o_53516, NM(167), SITE(76958)))) * 3.0))); })));
(void)({ const double t113965 = Jmax(0.0, (num(get(o_53516, NM(204), SITE(76959))) - num(dt_53477))); set(o_53516, NM(204), Value(t113965), SITE(76960)); t113965; });
(void)({ const double t113972 = ({ Value t113971 = get(o_53516, NM(204), SITE(76961)); Jmax(num(t113971), (truthy(({ const bool t113970 = (dodge_53537 && less(get(o_53516, NM(77), SITE(76962)), s2_53478, 1)); !t113970 ? Value(t113970) : ({ const Value t113966 = self; ({ const Value t113967[] = {o_53516, Value(({ double t113969 = ({ double t113968 = ((num(get(o_53516, NM(77), SITE(76963))) - num(s2_53478)) - me_53492); (t113968 - (num(get(o_53516, NM(58), SITE(76964))) / 2.0)); }); (t113969 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_53479))), get(o_53516, NM(167), SITE(76965)))))); }))}; invoke(t113966, NM(2741), SITE(76966), t113967, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_53516, NM(574), Value(t113972), SITE(76967)); t113972; });
bool wide4_53538 = (((((idler_53490 && !odd3_53528) && less(get(o_53516, NM(114), SITE(76968)), Value(0.0), 1)) && equal(get(o_53516, NM(519), SITE(76969)), Value(0.0))) && (gap3_53529 > ((-num(get(o_53516, NM(58), SITE(76970)))) - 8.0))) && (gap3_53529 < (m3_53522 ? (90.0 + (num(get(o_53516, NM(167), SITE(76971))) * 5.0)) : 90.0)));
if (((less(get(o_53516, NM(2233), SITE(76972)), Value(0.0), 1) && equal(get(o_53516, NM(519), SITE(76973)), Value(1.0))) && less(get(o_53516, NM(53), SITE(76974)), Value(0.3), 0))) {
{
(void)({ const double t113973 = 0.0; set(o_53516, NM(519), Value(t113973), SITE(76975)); t113973; });
(void)({ const double t113974 = 0.0; set(o_53516, NM(2303), Value(t113974), SITE(76976)); t113974; });
}
}
if ((((((wide4_53538 && m3_53522) && !truthy(get(o_53516, NM(503), SITE(76977)))) && less(lead_53525, Value(20.0), 1)) && less(get(({ const Value t113975 = self; ({ const Value t113976[] = {o_53516, Value(1.0), G.F2_829}; invoke(t113975, NM(91), SITE(76978), t113976, uint32_t(3)); }); }), NM(359), SITE(76979)), Value(15.0), 1)) && ({ Value t113981 = get(G.F2_829, NM(533), SITE(76980)); less(t113981, Value((20.0 + (({ Value t113980 = get(G.F2_829, NM(2794), SITE(76985)); less(t113980, get(o_53516, NM(167), SITE(76986)), 1); }) ? ({ double t113979 = (({ Value t113977 = get(G.F2_829, NM(2794), SITE(76981)); (num(t113977) - num(get(o_53516, NM(167), SITE(76982)))); }) * 1.4); (t113979 + (Jpow(({ Value t113978 = get(G.F2_829, NM(2794), SITE(76983)); (num(t113978) - num(get(o_53516, NM(167), SITE(76984)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t113982 = 1.0; set(o_53516, NM(519), Value(t113982), SITE(76987)); t113982; });
(void)({ const double t113983 = 0.0; set(o_53516, NM(2303), Value(t113983), SITE(76988)); t113983; });
}
}
if ((((((m3_53522 && less(get(o_53516, NM(114), SITE(76989)), Value(0.0), 1)) && ({ Value t113984 = get(o_53516, NM(519), SITE(76990)); less(t113984, Value((num(get(o_53516, NM(53), SITE(76991))) - 0.35)), 0); })) && inLane2_53494) && less(s2_53478, get(o_53516, NM(77), SITE(76992)), 0)) && (std::fabs(({ Value t113985 = get(self, NM(924), SITE(76993)); (num(t113985) - num(get(o_53516, NM(519), SITE(76994)))); })) < 0.7))) {
{
double g_53585 = ({ double t113987 = (num(get(o_53516, NM(77), SITE(76995))) - num(s2_53478)); (t113987 - (num(({ Value t113986 = get(o_53516, NM(58), SITE(76996)); add(t113986, get(self, NM(58), SITE(76997))); })) / 2.0)); }); double dv2_53586 = (num(v_53479) - num(get(o_53516, NM(167), SITE(76998))));
if ((g_53585 < (3.0 + (Jmax(0.0, dv2_53586) * 1.9)))) {
{
(void)({ const double t113989 = ({ double t113988 = (num(N8_53521) - 1.0); Jmin(t113988, std::ceil((num(get(o_53516, NM(53), SITE(76999))) - 0.3))); }); set(o_53516, NM(519), Value(t113989), SITE(77000)); t113989; });
(void)({ const double t113990 = 0.0; set(o_53516, NM(2303), Value(t113990), SITE(77001)); t113990; });
(void)({ const double t113991 = 1.2; set(o_53516, NM(819), Value(t113991), SITE(77002)); t113991; });
}
}
}
}
if (!odd3_53528) {
{
Value r_53587 = ({ const Value t113992 = get(self, NM(15), SITE(77003)); ({ const Value t113993[] = {o_53516, dt_53477, lead_53525, whoLead_53527, want2_53523}; invoke(t113992, NM(397), SITE(77004), t113993, uint32_t(5)); }); });
if (!equal(r_53587, null)) {
{
(void)({ const Value t113994 = r_53587; set(o_53516, NM(1994), t113994, SITE(77005)); t113994; });
(void)({ const double t113995 = 0.2; set(o_53516, NM(2728), Value(t113995), SITE(77006)); t113995; });
(void)({ const bool t113996 = false; set(o_53516, NM(1022), Value(t113996), SITE(77007)); t113996; });
}
}
}
}
bool slip3_53539 = ({ Value t113997 = get(o_53516, NM(1994), SITE(77008)); !equal(t113997, ({ 0.0; undefined; })); }); Value base10_53540 = ({ const Value t113998 = self; ({ const Value t113999[] = {o_53516, get(o_53516, NM(519), SITE(77009)), q2_53519}; invoke(t113998, NM(447), SITE(77010), t113999, uint32_t(3)); }); }); Value stays2_53541 = ({ const bool t114003 = ((!slip3_53539 && !odd3_53528) && less((less(get(o_53516, NM(114), SITE(77014)), Value(0.0), 1) ? get(o_53516, NM(53), SITE(77011)) : ({ Value t114000 = get(o_53516, NM(53), SITE(77012)); add(t114000, get(q2_53519, NM(235), SITE(77013))); })), Value((-0.25)), 0)); !t114003 ? Value(t114003) : ({ const Value t114001 = l_53493; ({ const Value t114002[] = {Value(function(w8022, "", 1, {o_53516, q2_53519}, 2))}; invoke(t114001, NM(55), SITE(77015), t114002, uint32_t(1)); }); }); }); Value side7_53542 = (truthy(stays2_53541) ? get(o_53516, NM(53), SITE(77016)) : (slip3_53539 ? (less(get(o_53516, NM(114), SITE(77020)), Value(0.0), 1) ? get(o_53516, NM(1994), SITE(77017)) : Value(({ Value t114004 = get(o_53516, NM(1994), SITE(77018)); (num(t114004) - num(get(q2_53519, NM(235), SITE(77019)))); }))) : (less(get(o_53516, NM(114), SITE(77036)), Value(0.0), 0) ? ((dodge_53537 && !equal(get(o_53516, NM(135), SITE(77022)), TX(1969))) ? Value((num(base10_53540) - Jmin(0.24, (Jmax(0.0, ({ Value t114006 = add(Value(1.9), get(q2_53519, NM(337), SITE(77021))); (num(t114006) - num(({ const Value t114005[] = {o_53516}; call(G.halfOf_800, undefined, t114005, uint32_t(1)); }))); })) / 3.7)))) : base10_53540) : ((less(get(o_53516, NM(2233), SITE(77034)), Value(0.0), 1) && equal(get(o_53516, NM(519), SITE(77035)), Value(0.0))) ? Value((less(get(q2_53519, NM(1307), SITE(77023)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_53538 && !m3_53522) || (((less(base10_53540, Value(0.0), 0) && less(get(self, NM(924), SITE(77032)), Value((-0.2)), 0)) && (gap3_53529 > ((-num(get(o_53516, NM(58), SITE(77033)))) - 12.0))) && (gap3_53529 < 70.0))) ? ((m3_53522 || less(get(o_53516, NM(114), SITE(77029)), Value(0.0), 0)) ? Value((truthy(({ const Value t114007 = self; ({ const Value t114008[] = {o_53516}; invoke(t114007, NM(470), SITE(77025), t114008, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_53519, NM(1308), SITE(77024)))))) : 0.1)) : ({ const Value t114009 = self; ({ const Value t114010[] = {o_53516, Value((truthy(({ const Value t114011 = self; ({ const Value t114012[] = {o_53516}; invoke(t114011, NM(470), SITE(77027), t114012, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_53519, NM(1308), SITE(77026)))))) : 0.1))}; invoke(t114009, NM(639), SITE(77028), t114010, uint32_t(2)); }); })) : ((less(get(o_53516, NM(2700), SITE(77030)), Value(0.0), 1) && equal(get(o_53516, NM(519), SITE(77031)), Value(0.0))) ? Value((-0.3)) : base10_53540)))))); Value to_53543 = ({ const Value t114016 = (less(side7_53542, Value((num(base10_53540) - (equal(get(o_53516, NM(135), SITE(77040)), TX(1969)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_53542), Jmin(num(base10_53540), ({ Value t114015 = ({ const Value t114013 = self; ({ const Value t114014[] = {o_53516}; invoke(t114013, NM(419), SITE(77037), t114014, uint32_t(1)); }); }); (num(t114015) - num((less(get(o_53516, NM(114), SITE(77039)), Value(0.0), 1) ? Value(0.0) : get(q2_53519, NM(235), SITE(77038))))); })))) : side7_53542); set(o_53516, NM(504), t114016, SITE(77041)); t114016; }); Value rate_53544 = ((({ Value t114021 = get(o_53516, NM(2730), SITE(77054)); !equal(t114021, ({ 0.0; undefined; })); }) && slip3_53539) ? ({ const Value t114017 = get(get(self, NM(552), SITE(77042)), NM(601), SITE(77043)); ({ const Value t114018[] = {o_53516}; invoke(t114017, NM(1590), SITE(77044), t114018, uint32_t(1)); }); }) : Value((slip3_53539 ? ({ double t114019 = (truthy(get(o_53516, NM(1022), SITE(77045))) ? 1.25 : 0.8); Jmin(t114019, (truthy(get(o_53516, NM(1022), SITE(77048))) ? (0.1 + (num(get(o_53516, NM(167), SITE(77046))) * 0.14)) : (0.32 + (num(get(o_53516, NM(167), SITE(77047))) * 0.1)))); }) : ({ double t114020 = (odd3_53528 ? 1.3 : (less(get(o_53516, NM(2233), SITE(77050)), Value(0.0), 1) ? 1.1 : (truthy(get(o_53516, NM(2721), SITE(77049))) ? 0.85 : 0.7))); Jmin(t114020, ((dodge_53537 && less(get(o_53516, NM(167), SITE(77053)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_53516, NM(167), SITE(77051))) * 0.14))) : (0.05 + (num(get(o_53516, NM(167), SITE(77052))) * 0.14)))); })))); double turn5_53545 = (((((!slip3_53539 && !dodge_53537) && (less(get(o_53516, NM(114), SITE(77056)), Value(0.0), 1) || m3_53522)) && !((less(get(o_53516, NM(53), SITE(77057)), Value((-0.12)), 0) && less(get(o_53516, NM(114), SITE(77058)), Value(0.0), 1)) && less(to_53543, get(o_53516, NM(53), SITE(77059)), 1))) && (std::fabs((num(to_53543) - num(get(o_53516, NM(53), SITE(77060))))) > 0.1)) ? (less(to_53543, get(o_53516, NM(53), SITE(77055)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_53539) {
(void)({ const bool t114022 = false; set(o_53516, NM(20), Value(t114022), SITE(77061)); t114022; });
}
(void)({ const Value t114024 = (truthy(({ const double t114023 = turn5_53545; !truthy(t114023) ? Value(t114023) : Value(equal(Value(turn5_53545), get(o_53516, NM(379), SITE(77063)))); })) ? add(get(o_53516, NM(1825), SITE(77062)), dt_53477) : Value(0.0)); set(o_53516, NM(1825), t114024, SITE(77064)); t114024; });
(void)({ const double t114029 = (truthy(({ const Value t114028 = ({ const Value t114027 = ({ const double t114025 = turn5_53545; !truthy(t114025) ? Value(t114025) : Value(!equal(Value(turn5_53545), get(o_53516, NM(379), SITE(77065)))); }); !truthy(t114027) ? t114027 : Value((std::fabs(num(({ const Value t114026 = get(o_53516, NM(2751), SITE(77066)); truthy(t114026) ? t114026 : Value(0.0); }))) > 0.03)); }); !truthy(t114028) ? t114028 : Value(!less(get(o_53516, NM(2233), SITE(77067)), Value(0.0), 1)); })) ? 0.0 : turn5_53545); set(o_53516, NM(379), Value(t114029), SITE(77068)); t114029; });
if (truthy(({ const Value t114036 = ({ const Value t114035 = ({ const Value t114034 = ({ const Value t114033 = ({ const Value t114032 = ({ const Value t114031 = ({ const double t114030 = turn5_53545; !truthy(t114030) ? Value(t114030) : Value(less(get(o_53516, NM(1825), SITE(77069)), Value(1.0), 0)); }); !truthy(t114031) ? t114031 : Value(less(get(o_53516, NM(114), SITE(77070)), Value(0.0), 1)); }); !truthy(t114032) ? t114032 : Value((m3_53522 || (turn5_53545 > 0.0))); }); !truthy(t114033) ? t114033 : Value(!odd3_53528); }); !truthy(t114034) ? t114034 : Value(!truthy(get(o_53516, NM(503), SITE(77071)))); }); !truthy(t114035) ? t114035 : Value((std::fabs((num(to_53543) - num(get(o_53516, NM(53), SITE(77072))))) > 0.6)); }); !truthy(t114036) ? t114036 : Value((std::fabs((num(to_53543) - num(get(o_53516, NM(519), SITE(77073))))) < 0.1)); }))) {
{
Value B12_53590 = ({ const Value t114037 = self; ({ const Value t114038[] = {o_53516, to_53543, G.F2_829}; invoke(t114037, NM(91), SITE(77074), t114038, uint32_t(3)); }); });
if ((({ Value t114040 = get(B12_53590, NM(533), SITE(77075)); less(t114040, Value((2.0 + (Jmax(0.0, ({ Value t114039 = get(B12_53590, NM(2794), SITE(77076)); (num(t114039) - num(get(o_53516, NM(167), SITE(77077)))); })) * 2.4))), 0); }) || less(get(B12_53590, NM(359), SITE(77078)), Value(1.0), 0))) {
{
(void)({ const double t114042 = Jmax(0.0, ({ double t114041 = (num(N8_53521) - 1.0); Jmin(t114041, Jround(num(get(o_53516, NM(53), SITE(77079))))); })); set(o_53516, NM(519), Value(t114042), SITE(77080)); t114042; });
(void)({ const double t114043 = 0.0; set(o_53516, NM(2303), Value(t114043), SITE(77081)); t114043; });
(void)({ const double t114044 = 0.0; set(o_53516, NM(1825), Value(t114044), SITE(77082)); t114044; });
}
}
}
}
Value at0_53546 = get(o_53516, NM(53), SITE(77083)); Value V0_53547 = ({ const Value t114045 = get(o_53516, NM(2751), SITE(77084)); truthy(t114045) ? t114045 : Value(0.0); }); bool wall4_53548 = ((less(add(at0_53546, (less(get(o_53516, NM(114), SITE(77086)), Value(0.0), 0) ? get(q2_53519, NM(235), SITE(77085)) : Value(0.0))), Value((-0.12)), 0) && less(to_53543, add(at0_53546, Value(0.03)), 1)) && ({ Value t114048 = add(at0_53546, (less(get(o_53516, NM(114), SITE(77088)), Value(0.0), 0) ? get(q2_53519, NM(235), SITE(77087)) : Value(0.0))); less(t114048, ({ const Value t114046 = self; ({ const Value t114047[] = {o_53516}; invoke(t114046, NM(419), SITE(77089), t114047, uint32_t(1)); }); }), 0); }));
if (less(get(o_53516, NM(819), SITE(77090)), Value(0.0), 1)) {
(void)({ const Value t114049 = o_53516; const Value t114051 = get(t114049, NM(819), SITE(77091)); const double t114052 = (num(t114051) - num(dt_53477)); set(t114049, NM(819), Value(t114052), SITE(77092)); t114052; });
}
Value go4_53549 = ({ const Value t114055 = ({ const Value t114054 = ({ const bool t114053 = (((((!truthy(turn5_53545) || less(get(o_53516, NM(819), SITE(77093)), Value(0.0), 1)) || (less(to_53543, Value(0.2), 1) && less(to_53543, Value(0.4), 0))) || less(get(o_53516, NM(1825), SITE(77094)), Value(1.0), 3)) || less(get(o_53516, NM(2233), SITE(77095)), Value(0.0), 1)) || odd3_53528); t114053 ? Value(t114053) : get(o_53516, NM(578), SITE(77096)); }); truthy(t114054) ? t114054 : get(o_53516, NM(2699), SITE(77097)); }); truthy(t114055) ? t114055 : Value(equal(get(o_53516, NM(135), SITE(77098)), TX(1969))); }); double lo_53550 = (less(get(o_53516, NM(114), SITE(77100)), Value(0.0), 0) ? (-num(get(q2_53519, NM(235), SITE(77099)))) : 0.0); Value mid5_53551 = (truthy(go4_53549) ? to_53543 : ({ const Value t114056[] = {Value(Jround(num(get(o_53516, NM(53), SITE(77101))))), Value(lo_53550), Value(((lo_53550 + Jmax(1.0, num(N8_53521))) - 1.0))}; call(G.clamp4_222, undefined, t114056, uint32_t(3)); })); bool sets2_53552 = ((!truthy(go4_53549) && (std::fabs((num(to_53543) - num(mid5_53551))) > 0.5)) && (({ double t114057 = (num(mid5_53551) - num(get(o_53516, NM(53), SITE(77102)))); (t114057 * (num(to_53543) - num(get(o_53516, NM(53), SITE(77103))))); }) > 0.02));
(void)({ const Value t114058 = self; ({ const Value t114059[] = {o_53516, (sets2_53552 ? mid5_53551 : to_53543), Value((truthy(({ const Value t114060 = go4_53549; truthy(t114060) ? t114060 : Value(sets2_53552); })) ? 1.0 : 0.0)), dt_53477, (wall4_53548 ? Value(1.25) : rate_53544), (truthy(({ const bool t114064 = wall4_53548; t114064 ? Value(t114064) : ({ const bool t114063 = slip3_53539; !t114063 ? Value(t114063) : ({ const bool t114062 = ({ Value t114061 = get(o_53516, NM(2730), SITE(77106)); !equal(t114061, ({ 0.0; undefined; })); }); t114062 ? Value(t114062) : get(o_53516, NM(1022), SITE(77107)); }); }); })) ? Value(2.0) : Value(((((slip3_53539 || dodge_53537) || odd3_53528) || less(get(o_53516, NM(2233), SITE(77104)), Value(0.0), 1)) || less(get(o_53516, NM(819), SITE(77105)), Value(0.0), 1))))}; invoke(t114058, NM(2384), SITE(77108), t114059, uint32_t(6)); }); });
if (!equal(get(o_53516, NM(53), SITE(77109)), at0_53546)) {
{
for (Walk t114065(l_53493); t114065.next();) { Value q3_53591 = t114065.now();
if ((((!equal(q3_53591, o_53516) && ({ Value t114066 = get(q3_53591, NM(114), SITE(77110)); equal(t114066, get(o_53516, NM(114), SITE(77111))); })) && !truthy(get(q3_53591, NM(523), SITE(77112)))) && ({ double t114069 = std::fabs(({ Value t114067 = get(q3_53591, NM(77), SITE(77113)); (num(t114067) - num(get(o_53516, NM(77), SITE(77114)))); })); (t114069 < ((num(({ Value t114068 = get(q3_53591, NM(58), SITE(77115)); add(t114068, get(o_53516, NM(58), SITE(77116))); })) / 2.0) + 0.4)); }))) {
{
double n3_53592 = std::fabs(({ Value t114070 = get(o_53516, NM(53), SITE(77117)); (num(t114070) - num(get(q3_53591, NM(53), SITE(77118)))); })); double W_2_53593 = Jmax(0.5, num(({ Value t114079 = ({ double t114076 = (num(add(({ Value t114073 = ({ const Value t114071[] = {o_53516}; call(G.halfOf_800, undefined, t114071, uint32_t(1)); }); add(t114073, ({ const Value t114072[] = {q3_53591}; call(G.halfOf_800, undefined, t114072, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t114076), ({ const Value t114074 = self; ({ const Value t114075[] = {o_53516}; invoke(t114074, NM(2216), SITE(77119), t114075, uint32_t(1)); }); })); }); add(t114079, ({ const Value t114077 = self; ({ const Value t114078[] = {q3_53591}; invoke(t114077, NM(2216), SITE(77120), t114078, uint32_t(1)); }); })); }))); double F_2_53594 = ({ double t114081 = (G.FIRMER_804 * 1.15); (t114081 * num(({ const Value t114080[] = {o_53516, Value(2.0)}; call(G.sway_805, undefined, t114080, uint32_t(2)); }))); });
if ((n3_53592 >= std::fabs((num(at0_53546) - num(get(q3_53591, NM(53), SITE(77121))))))) {
continue;
}
if ((n3_53592 < W_2_53593)) {
{
(void)({ const Value t114082 = at0_53546; set(o_53516, NM(53), t114082, SITE(77122)); t114082; });
(void)({ const double t114083 = 0.0; set(o_53516, NM(2751), Value(t114083), SITE(77123)); t114083; });
break;
}
}
if (((({ Value t114086 = ({ const Value t114084 = get(o_53516, NM(2751), SITE(77124)); truthy(t114084) ? t114084 : Value(0.0); }); (num(t114086) * ({ Value t114085 = get(q3_53591, NM(53), SITE(77125)); (num(t114085) - num(get(o_53516, NM(53), SITE(77126)))); })); }) > 0.0) && ((n3_53592 - (({ Value t114087 = get(o_53516, NM(2751), SITE(77127)); (num(t114087) * num(get(o_53516, NM(2751), SITE(77128)))); }) / (2.0 * F_2_53594))) < W_2_53593))) {
{
double w2_53595 = Jsign(num(get(o_53516, NM(2751), SITE(77129)))); double k_53596 = Jmax(0.0, ({ double t114088 = Jmax((num(V0_53547) * w2_53595), 0.0); (t114088 - (F_2_53594 * num(dt_53477))); }));
if (((num(get(o_53516, NM(2751), SITE(77130))) * w2_53595) > k_53596)) {
(void)({ const double t114089 = (w2_53595 * k_53596); set(o_53516, NM(2751), Value(t114089), SITE(77131)); t114089; });
}
}
}
}
}
}
}
}
if (less(dt_53477, Value(0.0), 1)) {
(void)({ const Value t114095 = ({ Value t114094 = ({ const Value t114090 = get(o_53516, NM(1192), SITE(77132)); truthy(t114090) ? t114090 : Value(0.0); }); add(t114094, Value(({ double t114093 = ({ double t114092 = (((num(get(o_53516, NM(53), SITE(77133))) - num(at0_53546)) / num(dt_53477)) * 3.7); (t114092 - num(({ const Value t114091 = get(o_53516, NM(1192), SITE(77134)); truthy(t114091) ? t114091 : Value(0.0); }))); }); (t114093 * Jmin(1.0, (num(dt_53477) * 8.0))); }))); }); set(o_53516, NM(1192), t114095, SITE(77135)); t114095; });
}
(void)({ const Value t114096 = (((slip3_53539 && less(get(o_53516, NM(1994), SITE(77139)), Value((-0.4)), 0)) && !truthy(get(o_53516, NM(20), SITE(77140)))) ? TX(6686) : (less(get(o_53516, NM(2233), SITE(77138)), Value(0.0), 1) ? TX(6687) : (((((dodge_53537 || slip3_53539) || less(get(o_53516, NM(2700), SITE(77137)), Value(0.0), 1)) || (less(to_53543, Value(0.2), 1) && less(to_53543, Value(0.4), 0))) || (less(base10_53540, Value(0.0), 0) && less(to_53543, base10_53540, 1))) ? TX(6688) : (truthy(get(o_53516, NM(519), SITE(77136))) ? TX(6689) : TX(2))))); set(o_53516, NM(2055), t114096, SITE(77141)); t114096; });
}
} }
(void)({ const double t114098 = Jmax(0.0, (num(({ const Value t114097 = get(self, NM(918), SITE(77142)); truthy(t114097) ? t114097 : Value(0.0); })) - num(dt_53477))); set(self, NM(918), Value(t114098), SITE(77143)); t114098; });
(void)({ const double t114100 = Jmax(0.0, (num(({ const Value t114099 = get(self, NM(914), SITE(77144)); truthy(t114099) ? t114099 : Value(0.0); })) - num(dt_53477))); set(self, NM(914), Value(t114100), SITE(77145)); t114100; });
if (!truthy(calm2_53486)) {
(void)({ const Value t114101 = get(self, NM(1333), SITE(77146)); ({ const Value t114102[] = {dt_53477, s2_53478, v_53479, here3_53480, made(SHAPE(1359), {get(st4_53485, NM(854), SITE(77147)), get(st4_53485, NM(1395), SITE(77148)), Value(idler_53490)})}; invoke(t114101, NM(397), SITE(77149), t114102, uint32_t(5)); }); });
}
(void)({ const Value t114105 = ({ const Value t114103 = self; ({ const Value t114104[] = {s2_53478, v_53479, st4_53485, (multi_53498 ? N1_53497 : Value(1.0))}; invoke(t114103, NM(2314), SITE(77150), t114104, uint32_t(4)); }); }); set(self, NM(1463), t114105, SITE(77151)); t114105; });
if (truthy(({ const Value t114107 = ({ const Value t114106 = get(self, NM(84), SITE(77152)); !truthy(t114106) ? t114106 : Value(less(get(self, NM(1463), SITE(77153)), Value(0.0), 0)); }); !truthy(t114107) ? t114107 : Value(!truthy(get(st4_53485, NM(854), SITE(77154)))); }))) {
(void)({ const double t114111 = ({ Value t114110 = get(self, NM(1463), SITE(77155)); Jmax(num(t114110), num(({ const Value t114108 = self; ({ const Value t114109[] = {self}; invoke(t114108, NM(419), SITE(77156), t114109, uint32_t(1)); }); }))); }); set(self, NM(1463), Value(t114111), SITE(77157)); t114111; });
}
if (((less(get(self, NM(924), SITE(77158)), Value(1.2), 1) && less(get(self, NM(1463), SITE(77159)), Value(1.5), 0)) && !truthy(get(get(self, NM(552), SITE(77160)), NM(101), SITE(77161))))) {
{
for (Walk t114112(l_53493); t114112.next();) { Value q2_53597 = t114112.now();
if ((((less(get(q2_53597, NM(114), SITE(77162)), Value(0.0), 1) && !truthy(get(q2_53597, NM(523), SITE(77163)))) && less(get(q2_53597, NM(53), SITE(77164)), Value(0.45), 1)) && less(get(q2_53597, NM(53), SITE(77165)), Value(1.55), 0))) {
{
double d_53598 = (num(get(q2_53597, NM(77), SITE(77166))) - num(s2_53478)); double g_53599 = (std::fabs(d_53598) - (num(({ Value t114113 = get(q2_53597, NM(58), SITE(77167)); add(t114113, get(self, NM(58), SITE(77168))); })) / 2.0)); double dv2_53600 = ((d_53598 > 0.0) ? (num(v_53479) - num(get(q2_53597, NM(167), SITE(77169)))) : (num(get(q2_53597, NM(167), SITE(77170))) - num(v_53479)));
if ((g_53599 < (3.0 + (Jmax(0.0, dv2_53600) * 1.6)))) {
{
(void)({ const double t114114 = 2.0; set(self, NM(1463), Value(t114114), SITE(77171)); t114114; });
break;
}
}
}
}
}
}
}
(void)({ const Value t114115 = get(self, NM(833), SITE(77172)); ({ const Value t114116[] = {dt_53477, s2_53478, v_53479, cross5_53496, (multi_53498 ? N1_53497 : Value(1.0)), st4_53485, here3_53480}; invoke(t114115, NM(397), SITE(77173), t114116, uint32_t(7)); }); });
Value F6_53500 = (truthy(({ const Value t114120 = get(get(self, NM(552), SITE(77176)), NM(101), SITE(77177)); !truthy(t114120) ? t114120 : Value(less(({ Value t114118; t114118 = ({ const Value t114119 = get(get(self, NM(833), SITE(77178)), NM(2727), SITE(77179)); if (t114119.none()) goto L114117; get(t114119, NM(53), SITE(77180)); }); L114117: t114118; }), Value(0.0), 0)); })) ? null : get(get(self, NM(833), SITE(77174)), NM(2727), SITE(77175)));
Value want_53501 = get(self, NM(1463), SITE(77181));
if (truthy(F6_53500)) {
(void)(want_53501 = ((less(get(F6_53500, NM(53), SITE(77187)), Value(0.0), 0) || equal(get(F6_53500, NM(53), SITE(77188)), Value(0.0))) ? get(F6_53500, NM(53), SITE(77182)) : ((less(get(self, NM(1463), SITE(77185)), Value(0.3), 1) || less(get(self, NM(924), SITE(77186)), Value(0.3), 1)) ? get(F6_53500, NM(53), SITE(77183)) : get(self, NM(1463), SITE(77184)))));
}
if (truthy(({ const Value t114121 = F6_53500; !truthy(t114121) ? t114121 : Value(less(get(F6_53500, NM(53), SITE(77189)), Value(0.0), 3)); }))) {
(void)({ const Value t114122 = want_53501; set(self, NM(1463), t114122, SITE(77190)); t114122; });
}
if (!truthy(calm2_53486)) {
{
(void)({ const Value t114123 = get(self, NM(978), SITE(77191)); ({ const Value t114124[] = {dt_53477}; invoke(t114123, NM(363), SITE(77192), t114124, uint32_t(1)); }); });
if (!truthy(get(st4_53485, NM(854), SITE(77193)))) {
(void)(want_53501 = ({ const Value t114125 = get(self, NM(978), SITE(77194)); ({ const Value t114126[] = {want_53501}; invoke(t114125, NM(639), SITE(77195), t114126, uint32_t(1)); }); }));
}
}
}
{
Value I2_53601 = ({ const Value t114129 = (truthy(get(st4_53485, NM(854), SITE(77197))) ? null : ({ const Value t114127 = self; ({ const Value t114128[] = {s2_53478, v_53479, cross5_53496}; invoke(t114127, NM(1824), SITE(77196), t114128, uint32_t(3)); }); })); set(self, NM(2752), t114129, SITE(77198)); t114129; });
if (truthy(I2_53601)) {
(void)(want_53501 = ({ const Value t114130[] = {want_53501, element(I2_53601, 0.0), element(I2_53601, 1.0)}; call(G.clamp4_222, undefined, t114130, uint32_t(3)); }));
}
}
{
Value fast_53602 = ({ const Value t114134 = ({ Value t114132; t114132 = ({ const Value t114133 = F6_53500; if (t114133.none()) goto L114131; get(t114133, NM(1022), SITE(77199)); }); L114131: t114132; }); truthy(t114134) ? t114134 : get(self, NM(949), SITE(77200)); }); double top2_53603 = Jmin((truthy(fast_53602) ? 1.55 : 0.95), (std::fabs(num(v_53479)) * 0.11)); double acc_53604 = ((less(want_53501, Value((-0.9)), 0) && (std::fabs(num(v_53479)) < 9.0)) ? 5.0 : (truthy(fast_53602) ? 2.6 : 1.05)); double d_53605 = ({ Value t114135 = want_53501; (num(t114135) - num(get(self, NM(924), SITE(77201)))); }); Value u_53606 = ({ const Value t114136[] = {Value((Jsign(d_53605) * Jmin((4.5 * std::fabs(d_53605)), std::sqrt(((1.7 * acc_53604) * std::fabs(d_53605)))))), Value((-top2_53603)), Value(top2_53603)}; call(G.clamp4_222, undefined, t114136, uint32_t(3)); }); Value was_53607 = get(self, NM(1462), SITE(77202));
{
double a2_53608 = (((std::fabs(num(u_53606)) < std::fabs(num(get(self, NM(1462), SITE(77203))))) || ((num(u_53606) * num(get(self, NM(1462), SITE(77204)))) < 0.0)) ? Jmax(acc_53604, 2.2) : acc_53604);
(void)({ const Value t114137 = self; const Value t114139 = get(t114137, NM(1462), SITE(77205)); const Value t114140 = add(t114139, ({ const Value t114141[] = {Value((num(u_53606) - num(get(self, NM(1462), SITE(77206))))), Value(((-a2_53608) * num(dt_53477))), Value((a2_53608 * num(dt_53477)))}; call(G.clamp4_222, undefined, t114141, uint32_t(3)); })); set(t114137, NM(1462), t114140, SITE(77207)); t114140; });
}
if ((std::fabs(num(get(self, NM(1462), SITE(77208)))) > top2_53603)) {
(void)({ const double t114142 = (Jsign(num(get(self, NM(1462), SITE(77209)))) * top2_53603); set(self, NM(1462), Value(t114142), SITE(77210)); t114142; });
}
(void)({ const Value t114143 = self; const Value t114145 = get(t114143, NM(924), SITE(77211)); const Value t114146 = add(t114145, Value((num(get(self, NM(1462), SITE(77212))) * num(dt_53477)))); set(t114143, NM(924), t114146, SITE(77213)); t114146; });
if (((std::fabs(({ Value t114147 = want_53501; (num(t114147) - num(get(self, NM(924), SITE(77214)))); })) < 0.004) && (std::fabs(num(get(self, NM(1462), SITE(77215)))) < 0.03))) {
{
(void)({ const Value t114148 = want_53501; set(self, NM(924), t114148, SITE(77216)); t114148; });
(void)({ const double t114149 = 0.0; set(self, NM(1462), Value(t114149), SITE(77217)); t114149; });
}
}
(void)({ const Value t114150 = self; const Value t114152 = get(t114150, NM(2755), SITE(77218)); const Value t114153 = add(t114152, Value(({ double t114155 = ({ double t114154 = (less(dt_53477, Value(0.0), 1) ? (((num(get(self, NM(1462), SITE(77219))) - num(was_53607)) / num(dt_53477)) * 3.7) : 0.0); (t114154 - num(get(self, NM(2755), SITE(77220)))); }); (t114155 * Jmin(1.0, (num(dt_53477) * 9.0))); }))); set(t114150, NM(2755), t114153, SITE(77221)); t114153; });
}
(void)({ const Value t114156 = self; ({ const Value t114157[] = {s2_53478, v_53479}; invoke(t114156, NM(178), SITE(77222), t114157, uint32_t(2)); }); });
if (!truthy(calm2_53486)) {
(void)({ const Value t114158 = get(self, NM(978), SITE(77223)); ({ const Value t114159[] = {dt_53477, get(st4_53485, NM(854), SITE(77224))}; invoke(t114158, NM(397), SITE(77225), t114159, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2752), SITE(77226)))) {
{
Value I2_53609 = get(self, NM(2752), SITE(77227)); double r_53610 = (1.5 * Jmin(num(dt_53477), 0.1));
if (({ Value t114160 = get(self, NM(924), SITE(77228)); less(t114160, element(I2_53609, 0.0), 0); })) {
(void)({ const double t114162 = ({ Value t114161 = element(I2_53609, 0.0); Jmin(num(t114161), num(add(get(self, NM(924), SITE(77229)), Value((r_53610 / 2.4))))); }); set(self, NM(924), Value(t114162), SITE(77230)); t114162; });
} else {
if (({ Value t114163 = get(self, NM(924), SITE(77231)); less(t114163, element(I2_53609, 1.0), 1); })) {
(void)({ const double t114165 = ({ Value t114164 = element(I2_53609, 1.0); Jmax(num(t114164), (num(get(self, NM(924), SITE(77232))) - (r_53610 / 3.7))); }); set(self, NM(924), Value(t114165), SITE(77233)); t114165; });
}
}
}
}
return undefined;
}
// function 26009
Value w8174(const Call& c) { (void)c;   const Value q2_53913 = c.fn->held_()[0]; const Value k_53908 = c.fn->held_()[1];  Value v_53915 = c[0]; Value i_53916 = c[1]; 
return Value(Jround(num(add(v_53915, Value(((num(element(q2_53913, i_53916)) - num(v_53915)) * num(k_53908)))))));
}
// reach_ 26161
Value w8182(const Call& c) { (void)c;     Value q2_53962 = c[0]; Value run9_53963 = c[1]; Value duty_53964 = c[2]; 
return Value(({ double t114956 = ({ Value t114955 = get(q2_53962, NM(397), SITE(77764)); (num(t114955) * (truthy(run9_53963) ? 1.4 : 1.25)); }); (t114956 * num(add(duty_53964, Value(0.36)))); }));
}
// spines 28314
Value w8204(const Call& c) { Globals& G = *now_; (void)c;     Value from3_54079 = c[0]; Value to_54080 = c[1]; Value n3_54081 = c[2]; Value h4_54082 = c[3]; Value y_54083 = c[4]; 
Value s2_54084 = TX(2);
{ double i_54085 = 0.0;
for (; less(Value(i_54085), n3_54081, 0); (i_54085 = (i_54085 + 1.0))) {
{
double u_54086 = ({ double t115122 = i_54085; (t115122 / (num(n3_54081) - 1.0)); }); Value X_54087 = ({ const Value t115123[] = {from3_54079, to_54080, Value(u_54086)}; call(G.mix3_223, undefined, t115123, uint32_t(3)); }); Value Y_54088 = ({ const Value t115124[] = {X_54087}; call(y_54083, undefined, t115124, uint32_t(1)); }); double H6_54089 = ({ Value t115127 = ({ const Value t115125[] = {Value(u_54086)}; call(h4_54082, undefined, t115125, uint32_t(1)); }); (num(t115127) * (0.8 + (0.4 * num(({ const Value t115126[] = {Value(i_54085), Value(77.0)}; call(G.hash_226, undefined, t115126, uint32_t(2)); }))))); }); double w_54090 = ((num(({ const Value t115128[] = {Value((num(to_54080) - num(from3_54079)))}; call(G.abs3_924, undefined, t115128, uint32_t(1)); })) / num(n3_54081)) * 0.62);
(void)(s2_54084 = ({ Value t115149 = s2_54084; add(t115149, glue({TX(1643), ({ const Value t115129 = add(X_54087, Value(w_54090)); ({ const Value t115130[] = {Value(4.0)}; invoke(t115129, NM(174), SITE(77835), t115130, uint32_t(1)); }); }), TX(197), ({ const Value t115131 = Value((num(Y_54088) - 0.008)); ({ const Value t115132[] = {Value(4.0)}; invoke(t115131, NM(174), SITE(77836), t115132, uint32_t(1)); }); }), TX(1525), ({ const Value t115133 = add(X_54087, Value(0.002)); ({ const Value t115134[] = {Value(4.0)}; invoke(t115133, NM(174), SITE(77837), t115134, uint32_t(1)); }); }), TX(197), ({ const Value t115135 = add(Y_54088, Value((H6_54089 * 0.6))); ({ const Value t115136[] = {Value(4.0)}; invoke(t115135, NM(174), SITE(77838), t115136, uint32_t(1)); }); }), TX(197), ({ const Value t115137 = Value((num(X_54087) - (H6_54089 * 0.62))); ({ const Value t115138[] = {Value(4.0)}; invoke(t115137, NM(174), SITE(77839), t115138, uint32_t(1)); }); }), TX(197), ({ const Value t115139 = add(Y_54088, Value(H6_54089)); ({ const Value t115140[] = {Value(4.0)}; invoke(t115139, NM(174), SITE(77840), t115140, uint32_t(1)); }); }), TX(1525), ({ const Value t115141 = Value((num(X_54087) - (w_54090 * 0.9))); ({ const Value t115142[] = {Value(4.0)}; invoke(t115141, NM(174), SITE(77841), t115142, uint32_t(1)); }); }), TX(197), ({ const Value t115143 = add(Y_54088, Value((H6_54089 * 0.3))); ({ const Value t115144[] = {Value(4.0)}; invoke(t115143, NM(174), SITE(77842), t115144, uint32_t(1)); }); }), TX(197), ({ const Value t115145 = Value((num(X_54087) - w_54090)); ({ const Value t115146[] = {Value(4.0)}; invoke(t115145, NM(174), SITE(77843), t115146, uint32_t(1)); }); }), TX(197), ({ const Value t115147 = Value((num(Y_54088) - 0.008)); ({ const Value t115148[] = {Value(4.0)}; invoke(t115147, NM(174), SITE(77844), t115148, uint32_t(1)); }); }), TX(3696)})); }));
}
} }
return s2_54084;
}
// much 29104
Value w8236(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54185 = c[0]; 
return Value(({ Value t115298 = element(q2_54185, 1.0); (num(t115298) * (truthy(({ const Value t115296 = G.LAW_990; ({ const Value t115297[] = {element(q2_54185, 0.0)}; invoke(t115296, NM(57), SITE(77938), t115297, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// want 29159
Value w8242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54218 = c[0]; Value side7_54219 = c[1]; 
Value w_54220 = get(self, NM(4), SITE(78001)); const Value t115358 = listOf(({ const Value t115356 = w_54220; ({ const Value t115357[] = {X_54218}; invoke(t115356, NM(400), SITE(78002), t115357, uint32_t(1)); }); })); Value a2_54221 = element(t115358, 0.0); Value b_54222 = element(t115358, 1.0); Value t_54223 = element(t115358, 2.0); Value R3_54224 = ({ Value t115359 = get(get(w_54220, NM(78), SITE(78003)), NM(392), SITE(78004)); element(t115359, (less(t_54223, Value(0.5), 0) ? a2_54221 : b_54222)); }); Value q2_54225 = ({ const Value t115360 = w_54220; ({ const Value t115361[] = {X_54218}; invoke(t115360, NM(116), SITE(78005), t115361, uint32_t(1)); }); }); Value H6_54226 = ({ const Value t115362 = w_54220; ({ const Value t115363[] = {X_54218}; invoke(t115362, NM(40), SITE(78006), t115363, uint32_t(1)); }); }); Value out10_54227 = (truthy(({ const bool t115366 = less(get(q2_54225, NM(505), SITE(78009)), Value(0.6), 1); t115366 ? Value(t115366) : get(R3_54224, NM(432), SITE(78010)); })) ? Value(3.8) : ({ const Value t115365 = ({ Value t115364 = made(SHAPE(1408), {Value(8.0), Value(9.0)}); element(t115364, get(get(w_54220, NM(78), SITE(78007)), NM(49), SITE(78008))); }); !t115365.none() ? t115365 : Value(5.0); }));
if (truthy(({ const Value t115367 = get(self, NM(325), SITE(78011)); !truthy(t115367) ? t115367 : Value(!truthy(get(R3_54224, NM(432), SITE(78012)))); }))) {
return Value(false);
}
if (truthy(({ const Value t115370 = ({ const Value t115369 = ({ const bool t115368 = equal(get(get(w_54220, NM(78), SITE(78013)), NM(49), SITE(78014)), TX(653)); !t115368 ? Value(t115368) : get(R3_54224, NM(91), SITE(78015)); }); !truthy(t115369) ? t115369 : Value(!truthy(get(R3_54224, NM(414), SITE(78016)))); }); !truthy(t115370) ? t115370 : Value(!equal(get(q2_54225, NM(49), SITE(78017)), TX(1601))); }))) {
return Value(false);
}
if (truthy(({ const Value t115374 = ({ const Value t115371 = self; ({ const Value t115372[] = {X_54218, side7_54219}; invoke(t115371, NM(488), SITE(78018), t115372, uint32_t(2)); }); }); !truthy(t115374) ? t115374 : Value((!equal(get(get(w_54220, NM(78), SITE(78019)), NM(49), SITE(78020)), TX(33)) || less(({ const Value t115373[] = {get(w_54220, NM(106), SITE(78021)), add(Value(90.0), side7_54219), Value((num(X_54218) / 900.0))}; call(G.noise_227, undefined, t115373, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_54228 = Value(function(w8243, "g", 1, {H6_54226, X_54218, side7_54219, self}, 2)); Value d_54229 = ({ const Value t115375[] = {Value(60.0)}; call(g_54228, undefined, t115375, uint32_t(1)); });
if (less(d_54229, out10_54227, 1)) {
{
Value a3_54232 = ({ const Value t115376[] = {Value(53.0)}; call(g_54228, undefined, t115376, uint32_t(1)); }); Value b2_54233 = ({ const Value t115377[] = {Value(56.0)}; call(g_54228, undefined, t115377, uint32_t(1)); });
if ((({ double t115379 = (num(a3_54232) / 15.0); double t115380 = ((num(b2_54233) - num(a3_54232)) / 3.0); double t115381 = ((num(d_54229) - num(b2_54233)) / 4.0); Jmax(Jmax(Jmax(t115379, t115380), t115381), ((num(({ const Value t115378[] = {Value(68.0)}; call(g_54228, undefined, t115378, uint32_t(1)); })) - num(d_54229)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t115383 = ({ const Value t115382[] = {Value(95.0)}; call(g_54228, undefined, t115382, uint32_t(1)); }); less(t115383, Value((5.0 * num(out10_54227))), 1); })) {
return Value(true);
}
for (Walk t115384(({ const Value t115385 = w_54220; ({ const Value t115386[] = {Value((num(X_54218) - 60.0)), add(X_54218, Value(60.0)), TX(56)}; invoke(t115385, NM(74), SITE(78022), t115386, uint32_t(3)); }); })); t115384.next();) { Value i_54234 = t115384.now();
if ((less(X_54218, Value((num(get(i_54234, NM(77), SITE(78023))) - 50.0)), 1) && less(X_54218, add(get(i_54234, NM(75), SITE(78024)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_54230 = ({ const Value t115388 = ({ Value t115387 = made(SHAPE(1409), {Value(0.72), Value(0.66), Value(0.7)}); element(t115387, get(get(w_54220, NM(78), SITE(78025)), NM(49), SITE(78026))); }); !t115388.none() ? t115388 : Value(0.5); });
return Value(((less(get(q2_54225, NM(505), SITE(78027)), Value(0.6), 1) && !equal(get(q2_54225, NM(49), SITE(78028)), TX(1601))) && less(({ const Value t115389[] = {get(w_54220, NM(106), SITE(78029)), add(Value(88.0), side7_54219), Value((num(X_54218) / 640.0))}; call(G.noise_227, undefined, t115389, uint32_t(3)); }), rare4_54230, 1)));
}
// visit 29652
static Sleeper g8329(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54513 = c[0]; Value t115979 = c[1]; if (t115979.undef()) t115979 = Value(12.0); Value secs_54514 = t115979; Value t115980 = c[2]; if (t115980.undef()) t115980 = Value(object()); Value o_54515 = t115980; 
Value S37_54516 = get(a2_54513, NM(601), SITE(78480)); Value p_54517 = get(self, NM(221), SITE(78481)); Value t0_54518 = get(S37_54516, NM(122), SITE(78482)); Value had_54519 = get(a2_54513, NM(57), SITE(78483));
(void)(co_await Each{({ const Value t115981 = a2_54513; ({ const Value t115982[] = {get(p_54517, NM(862), SITE(78484)), get(G.IN_1051, NM(359), SITE(78485)), made(SHAPE(239), {Value(true), get(o_54515, NM(336), SITE(78486))})}; invoke(t115981, NM(918), SITE(78487), t115982, uint32_t(3)); }); })});
if (truthy(get(o_54515, NM(972), SITE(78488)))) {
{
(void)(co_await Each{({ const Value t115983 = a2_54513; ({ const Value t115984[] = {get(p_54517, NM(79), SITE(78489)), add(get(G.IN_1051, NM(533), SITE(78490)), Value(0.1)), made(SHAPE(239), {Value(true), get(o_54515, NM(336), SITE(78491))})}; invoke(t115983, NM(918), SITE(78492), t115984, uint32_t(3)); }); })});
(void)({ const bool t115985 = true; set(a2_54513, NM(952), Value(t115985), SITE(78493)); t115985; });
(void)(co_await Each{({ const Value t115986 = S37_54516; ({ const Value t115987[] = {secs_54514}; invoke(t115986, NM(856), SITE(78494), t115987, uint32_t(1)); }); })});
(void)({ const bool t115988 = false; set(a2_54513, NM(952), Value(t115988), SITE(78495)); t115988; });
if (truthy(({ const Value t115989 = S37_54516; ({ const Value t115990[] = {Value(0.4)}; invoke(t115989, NM(221), SITE(78496), t115990, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs_54514 = Value(10.0));
}
}
Value took_54520 = Value(false);
while ((({ double t115991 = (num(get(S37_54516, NM(122), SITE(78497))) - num(t0_54518)); (t115991 < (num(secs_54514) - 7.0)); }) && !truthy(get(self, NM(2818), SITE(78498))))) {
{
Value q2_54521 = ({ const Value t115992 = self; ({ const Value t115993[] = {S37_54516}; invoke(t115992, NM(826), SITE(78499), t115993, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t115994 = a2_54513; ({ const Value t115995[] = {({ Value t115998 = get(q2_54521, NM(7), SITE(78500)); add(t115998, ({ const Value t115996 = S37_54516; ({ const Value t115997[] = {Value((-0.2)), Value(0.2)}; invoke(t115996, NM(115), SITE(78501), t115997, uint32_t(2)); }); })); }), get(q2_54521, NM(108), SITE(78502)), made(SHAPE(1420), {Value(true)})}; invoke(t115994, NM(918), SITE(78503), t115995, uint32_t(3)); }); })});
if (truthy(({ const Value t115999 = S37_54516; ({ const Value t116000[] = {Value(0.5)}; invoke(t115999, NM(221), SITE(78504), t116000, uint32_t(1)); }); }))) {
(void)({ const double t116001 = (-num(get(a2_54513, NM(114), SITE(78505)))); set(a2_54513, NM(114), Value(t116001), SITE(78506)); t116001; });
}
if (equal(get(q2_54521, NM(135), SITE(78507)), TX(640))) {
{
(void)(co_await Each{({ const Value t116002 = a2_54513; ({ const Value t116003[] = {TX(346), ({ const Value t116004 = S37_54516; ({ const Value t116005[] = {Value(3.0), Value(6.0)}; invoke(t116004, NM(115), SITE(78508), t116005, uint32_t(2)); }); })}; invoke(t116002, NM(922), SITE(78509), t116003, uint32_t(2)); }); })});
(void)(took_54520 = TX(623));
}
} else {
if (equal(get(q2_54521, NM(135), SITE(78510)), TX(641))) {
(void)(co_await Each{({ const Value t116006 = a2_54513; ({ const Value t116007[] = {TX(925), ({ const Value t116008 = S37_54516; ({ const Value t116009[] = {Value(3.0), Value(9.0)}; invoke(t116008, NM(115), SITE(78511), t116009, uint32_t(2)); }); }), made(SHAPE(104), {TX(693)})}; invoke(t116006, NM(922), SITE(78512), t116007, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t116010 = a2_54513; ({ const Value t116011[] = {({ const Value t116012 = S37_54516; ({ const Value t116013[] = {TX(762), TX(988), TX(180), TX(788), TX(60)}; invoke(t116012, NM(919), SITE(78513), t116013, uint32_t(5)); }); }), ({ const Value t116014 = S37_54516; ({ const Value t116015[] = {Value(1.2), Value(3.6)}; invoke(t116014, NM(115), SITE(78514), t116015, uint32_t(2)); }); })}; invoke(t116010, NM(922), SITE(78515), t116011, uint32_t(2)); }); })});
if (truthy(({ const Value t116016 = S37_54516; ({ const Value t116017[] = {Value(0.7)}; invoke(t116016, NM(221), SITE(78516), t116017, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t116018 = a2_54513; ({ const Value t116019[] = {TX(470), ({ const Value t116020 = S37_54516; ({ const Value t116021[] = {Value(0.7), Value(1.3)}; invoke(t116020, NM(115), SITE(78517), t116021, uint32_t(2)); }); })}; invoke(t116018, NM(922), SITE(78518), t116019, uint32_t(2)); }); })});
(void)(took_54520 = (equal(get(q2_54521, NM(135), SITE(78521)), TX(639)) ? ({ const Value t116022 = S37_54516; ({ const Value t116023[] = {TX(694), TX(814)}; invoke(t116022, NM(919), SITE(78519), t116023, uint32_t(2)); }); }) : ({ const Value t116024 = S37_54516; ({ const Value t116025[] = {TX(51), TX(676), TX(694), TX(321)}; invoke(t116024, NM(919), SITE(78520), t116025, uint32_t(4)); }); })));
if (equal(took_54520, TX(321))) {
{
(void)({ const double t116026 = 1.0; set(a2_54513, NM(145), Value(t116026), SITE(78522)); t116026; });
}
}
}
}
}
}
}
if (truthy(({ const Value t116027 = took_54520; !truthy(t116027) ? t116027 : Value(!equal(took_54520, TX(321))); }))) {
(void)({ const Value t116028 = took_54520; set(a2_54513, NM(57), t116028, SITE(78523)); t116028; });
}
}
}
if ((!equal(get(o_54515, NM(863), SITE(78524)), Value(false)) && !truthy(get(self, NM(2818), SITE(78525))))) {
(void)(co_await Each{({ const Value t116029 = self; ({ const Value t116030[] = {a2_54513}; invoke(t116029, NM(863), SITE(78526), t116030, uint32_t(1)); }); })});
}
(void)({ const double t116031 = 0.0; set(a2_54513, NM(145), Value(t116031), SITE(78527)); t116031; });
(void)({ const Value t116032 = had_54519; set(a2_54513, NM(57), t116032, SITE(78528)); t116032; });
co_return undefined;
}
Value w8329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35629
static Sleeper g8506(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55128 = c.fn->held_()[0]; const Value c2_55129 = c.fn->held_()[1];  
while (!truthy(get(a2_55128, NM(928), SITE(80733)))) {
{
(void)({ const Value t118725 = ({ Value t118724 = get(a2_55128, NM(7), SITE(80734)); add(t118724, Value((num(get(a2_55128, NM(114), SITE(80735))) * 0.72))); }); set(c2_55129, NM(7), t118725, SITE(80736)); t118725; });
(void)({ const Value t118726 = get(a2_55128, NM(114), SITE(80737)); set(c2_55129, NM(114), t118726, SITE(80738)); t118726; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t118727 = true; set(c2_55129, NM(928), Value(t118727), SITE(80739)); t118727; });
co_return undefined;
}
Value w8506(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8506(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36060
Value w8548(const Call& c) { (void)c;   const Value S37_55224 = c.fn->held_()[0]; const bool walks2_55227 = truthy(c.fn->held_()[1]); const Value to_55234 = c.fn->held_()[2];  Value b_55244 = c[0]; Value i_55245 = c[1]; 
return ({ const Value t119608 = Value(function(w8549, "", 0, {S37_55224, i_55245, b_55244, Value(walks2_55227), to_55234}, 0)); call(t119608, undefined, nullptr, uint32_t(0)); });
}
// cop 37381
Value w8617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_55486 = get(get(self, NM(939), SITE(82201)), NM(78), SITE(82202));
return ((equal(L3_55486, TX(34)) || equal(L3_55486, TX(33))) ? ({ const Value t120717 = self; ({ const Value t120718[] = {TX(672), made(SHAPE(1453), {TX(6764), (equal(L3_55486, TX(34)) ? TX(6765) : TX(6761)), Value((equal(L3_55486, TX(34)) ? 5.0 : 2.0)), TX(6766), TX(6767), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t120717, NM(909), SITE(82203), t120718, uint32_t(2)); }); }) : ({ const Value t120719 = self; ({ const Value t120720[] = {TX(672), made(SHAPE(1454), {(equal(L3_55486, TX(70)) ? TX(6768) : (equal(L3_55486, TX(653)) ? TX(6769) : TX(6770))), (equal(L3_55486, TX(70)) ? TX(6771) : TX(6772)), Value(1.0), TX(6773), TX(6774), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t120719, NM(909), SITE(82204), t120720, uint32_t(2)); }); }));
}
// also 37451
Value w8628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_55529 = c[0]; 
Value q2_55530 = made(SHAPE(1455), {gen_55529, Value(false)});
(void)({ const Value t120810 = get(self, NM(1495), SITE(82282)); ({ const Value t120811[] = {q2_55530}; invoke(t120810, NM(2), SITE(82283), t120811, uint32_t(1)); }); });
if (truthy(get(({ const Value t120812 = get(q2_55530, NM(942), SITE(82284)); invoke(t120812, NM(494), SITE(82285), nullptr, uint32_t(0)); }), NM(860), SITE(82286)))) {
(void)({ const bool t120813 = true; set(q2_55530, NM(860), Value(t120813), SITE(82287)); t120813; });
}
return q2_55530;
}
// into 37496
static Sleeper g8642(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L3_55538 = c.fn->held_()[0]; const Value g_55537 = c.fn->held_()[1]; Value a2_55545 = c[0]; Value t120861 = c[1]; if (t120861.undef()) t120861 = Value(0.0); Value seat3_55546 = t120861; 
(void)(co_await Each{({ const Value t120862 = a2_55545; ({ const Value t120863[] = {Value(({ Value t120864 = add(get(self, NM(7), SITE(82327)), Value(0.3)); (num(t120864) - (num(seat3_55546) * 0.9)); })), ({ Value t120865 = get(self, NM(84), SITE(82328)); add(t120865, Value((num(seat3_55546) * 0.05))); })}; invoke(t120862, NM(918), SITE(82329), t120863, uint32_t(2)); }); })});
(void)({ const Value t120866 = L3_55538; ({ const Value t120867[] = {(truthy(({ const Value t120868 = L3_55538; ({ const Value t120869[] = {Value(0.5)}; invoke(t120868, NM(221), SITE(82330), t120869, uint32_t(1)); }); })) ? TX(1066) : TX(1165)), Value((-14.0)), self}; invoke(t120866, NM(902), SITE(82331), t120867, uint32_t(3)); }); });
(void)({ const bool t120870 = true; set(a2_55545, NM(928), Value(t120870), SITE(82332)); t120870; });
if (!truthy(seat3_55546)) {
(void)({ const bool t120871 = true; set(g_55537, NM(960), Value(t120871), SITE(82333)); t120871; });
}
co_return undefined;
}
Value w8642(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8642(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37918
Value w8710(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55753 = c.fn->held_()[0]; const Value h4_55757 = c.fn->held_()[1]; const Value z_55754 = c.fn->held_()[2];  Value s2_55758 = c[0]; 
return Value(((!equal(get(s2_55758, NM(64), SITE(83051)), TX(1332)) && ({ Value t121594 = ({ const Value t121593[] = {Value((num(get(s2_55758, NM(7), SITE(83052))) - num(x_55753)))}; call(G.abs7_1164, undefined, t121593, uint32_t(1)); }); less(t121594, add(get(s2_55758, NM(4), SITE(83053)), h4_55757), 0); })) && ({ Value t121596 = ({ const Value t121595[] = {Value((num(get(s2_55758, NM(108), SITE(83054))) - num(z_55754)))}; call(G.abs7_1164, undefined, t121595, uint32_t(1)); }); less(t121596, add(get(s2_55758, NM(217), SITE(83055)), Value(0.22)), 0); })));
}
// poly 38139
Value w8755(const Call& c) { (void)c;   const Value c2_55905 = c.fn->held_()[0]; const Value X_55907 = c.fn->held_()[1]; const Value Y_55908 = c.fn->held_()[2]; const Value line8_55904 = c.fn->held_()[3]; const Value x_55901 = c.fn->held_()[4]; const Value m3_55903 = c.fn->held_()[5]; const Value d_55906 = c.fn->held_()[6]; const Value y_55902 = c.fn->held_()[7];  Value p_55917 = c[0]; Value col_55918 = c[1]; Value t121936 = c[2]; if (t121936.undef()) t121936 = Value(true); Value ink_55919 = t121936; 
(void)({ const Value t121937 = c2_55905; invoke(t121937, NM(159), SITE(83341), nullptr, uint32_t(0)); });
(void)({ const Value t121938 = p_55917; ({ const Value t121939[] = {Value(function(w8756, "", 2, {c2_55905, X_55907, Y_55908, x_55901, m3_55903, d_55906, y_55902}, 2))}; invoke(t121938, NM(21), SITE(83342), t121939, uint32_t(1)); }); });
(void)({ const Value t121940 = c2_55905; invoke(t121940, NM(164), SITE(83343), nullptr, uint32_t(0)); });
if (truthy(col_55918)) {
{
(void)({ const Value t121941 = col_55918; set(c2_55905, NM(25), t121941, SITE(83344)); t121941; });
(void)({ const Value t121942 = c2_55905; invoke(t121942, NM(161), SITE(83345), nullptr, uint32_t(0)); });
}
}
if (truthy(ink_55919)) {
{
(void)({ const Value t121943 = line8_55904; set(c2_55905, NM(158), t121943, SITE(83346)); t121943; });
(void)({ const double t121944 = 0.8; set(c2_55905, NM(162), Value(t121944), SITE(83347)); t121944; });
(void)({ const Value t121945 = c2_55905; invoke(t121945, NM(163), SITE(83348), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 39769
Value w8859(const Call& c) { (void)c;   const double s2_56629 = num(c.fn->held_()[0]);  Value q3_56635 = c[0]; 
return Value(less(get(q3_56635, NM(75), SITE(84282)), Value((s2_56629 - 420.0)), 1));
}
// function 41376
Value w8910(const Call& c) { (void)c;   const Value g_56900 = c.fn->held_()[0];  const Value t123889 = listOf(c[0]); Value c2_56901 = element(t123889, 0.0); Value p_56902 = element(t123889, 1.0); 
return ({ const Value t123890 = g_56900; ({ const Value t123891[] = {p_56902, c2_56901}; invoke(t123890, NM(43), SITE(84682), t123891, uint32_t(2)); }); });
}
// mix5 44750
Value w8978(const Call& c) { (void)c;     Value a2_57158 = c[0]; Value b_57159 = c[1]; Value t_57160 = c[2]; 
Value x_57162 = f8979(a2_57158); Value y_57163 = f8979(b_57159);
return add(TX(1341), ({ const Value t124419 = ({ const Value t124417 = x_57162; ({ const Value t124418[] = {Value(function(w8981, "", 2, {y_57163, t_57160}, 2))}; invoke(t124417, NM(16), SITE(84966), t124418, uint32_t(1)); }); }); ({ const Value t124420[] = {TX(2)}; invoke(t124419, NM(17), SITE(84967), t124420, uint32_t(1)); }); }));
}
// function 44795
Value w9008(const Call& c) { Globals& G = *now_; (void)c;   const double n3_57214 = num(c.fn->held_()[0]);  Value q2_57216 = c[0]; 
return ({ Value t124596 = G.SUITS_1331; element(t124596, Jmod(num(add(Value(n3_57214), q2_57216)), 5.0)); });
}
// stand 46200
Value w9084(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_1509;
}
// constructor 46269
Value w9100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_57281 = c[0]; 
(void)({ const Value t124674 = w_57281; set(self, NM(4), t124674, SITE(85088)); t124674; });
(void)({ const Value t124675 = get(w_57281, NM(78), SITE(85089)); set(self, NM(78), t124675, SITE(85090)); t124675; });
(void)({ const Value t124677 = (truthy(({ Value t124676 = G.KEEP4_1352; element(t124676, get(get(w_57281, NM(78), SITE(85093)), NM(49), SITE(85094))); })) ? get(get(w_57281, NM(78), SITE(85091)), NM(49), SITE(85092)) : TX(35)); set(self, NM(49), t124677, SITE(85095)); t124677; });
(void)({ const Value t124679 = ({ Value t124678 = G.KEEP4_1352; element(t124678, get(self, NM(49), SITE(85096))); }); set(self, NM(988), t124679, SITE(85097)); t124679; });
(void)({ const Value t124684 = ({ Value t124683 = get(w_57281, NM(106), SITE(85098)); add(t124683, Value(Jmod(num(({ const Value t124681 = ({ Arr* t124680 = array(1); spread(t124680, get(get(w_57281, NM(78), SITE(85099)), NM(49), SITE(85100))); Value{t124680}; }); ({ const Value t124682[] = {Value(function(w9101, "", 2, {}, 2)), Value(7.0)}; invoke(t124681, NM(498), SITE(85101), t124682, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(106), t124684, SITE(85102)); t124684; });
(void)({ const Value t124686 = ({ Value t124685 = G.T_1350; element(t124685, get(self, NM(49), SITE(85103))); }); set(self, NM(830), t124686, SITE(85104)); t124686; });
(void)({ const Value t124687 = construct(global(NM(396), SITE(85105)), nullptr, uint32_t(0)); set(self, NM(171), t124687, SITE(85106)); t124687; });
(void)({ const Value t124688 = construct(global(NM(396), SITE(85107)), nullptr, uint32_t(0)); set(self, NM(1302), t124688, SITE(85108)); t124688; });
(void)({ const Value t124689 = construct(global(NM(396), SITE(85109)), nullptr, uint32_t(0)); set(self, NM(2507), t124689, SITE(85110)); t124689; });
(void)({ const Value t124690 = construct(global(NM(396), SITE(85111)), nullptr, uint32_t(0)); set(self, NM(633), t124690, SITE(85112)); t124690; });
(void)({ const Value t124691 = construct(global(NM(396), SITE(85113)), nullptr, uint32_t(0)); set(self, NM(799), t124691, SITE(85114)); t124691; });
return self;
}
// function 46298
Value w9107(const Call& c) { (void)c;     Value i_57297 = c[0]; 
return Value(equal(get(i_57297, NM(56), SITE(85126)), TX(47)));
}
// section 46305
Value w9113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57303 = c[0]; 
Value i_57304 = add(({ const Value t124718[] = {Value((num(s2_57303) / G.G5_1343))}; call(G.floor4_1344, undefined, t124718, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t124719 = self; ({ const Value t124720[] = {i_57304}; invoke(t124719, NM(75), SITE(85134), t124720, uint32_t(1)); }); }), s2_57303, 1) || less(({ const Value t124721 = self; ({ const Value t124722[] = {Value(1.0), i_57304}; invoke(t124721, NM(182), SITE(85135), t124722, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_57304 = Value((num(i_57304) - 1.0)));
}
return i_57304;
}
// h4 46313
Value w9116(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_57306 = c.fn->held_()[0]; const Value i_57312 = c.fn->held_()[1];  Value e_57326 = c[0]; 
return ({ const Value t124780 = self; ({ const Value t124781[] = {add(e_57326, Value((less(side7_57306, Value(0.0), 0) ? 20.0 : 0.0))), i_57312}; invoke(t124780, NM(182), SITE(85169), t124781, uint32_t(2)); }); });
}
// function 46373
Value w9134(const Call& c) { (void)c;   const Value o_57382 = c.fn->held_()[0];   
return add(o_57382, Value(0.3));
}
// function 47805
Value w9265(const Call& c) { (void)c;     const Value t126320 = listOf(c[0]); Value z_58341 = element(t126320, 0.0); Value gap3_58342 = element(t126320, 1.0); Value w_58343 = element(t126320, 2.0); Value h4_58344 = element(t126320, 3.0); 
return made(SHAPE(1531), {TX(6930), z_58341, gap3_58342, w_58343, h4_58344, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// function 49680
Value w9385(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58895 = c.fn->held_()[0]; const Value here3_58896 = c.fn->held_()[1]; const Value L3_58897 = c.fn->held_()[2]; const Value st4_58903 = c.fn->held_()[3]; const Value P14_58900 = c.fn->held_()[4]; const Value h4_58902 = c.fn->held_()[5];   
(void)({ const Value t128495 = c2_58895; invoke(t128495, NM(159), SITE(87483), nullptr, uint32_t(0)); });
(void)({ const Value t128496 = c2_58895; ({ const Value t128497[] = {Value(0.0), Value(0.7)}; invoke(t128496, NM(166), SITE(87484), t128497, uint32_t(2)); }); });
(void)({ const Value t128498 = c2_58895; ({ const Value t128499[] = {Value(0.0), Value(2.3)}; invoke(t128498, NM(165), SITE(87485), t128499, uint32_t(2)); }); });
(void)({ const Value t128500 = c2_58895; invoke(t128500, NM(163), SITE(87486), nullptr, uint32_t(0)); });
{
double F6_58935 = ({ Value t128504 = ({ const Value t128501[] = {get(here3_58896, NM(488), SITE(87487)), Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t128501, uint32_t(3)); }); Value t128505 = ({ const Value t128502[] = {get(L3_58897, NM(203), SITE(87488)), Value(0.4), Value(0.7)}; call(G.ease_225, undefined, t128502, uint32_t(3)); }); Jmax(Jmax(num(t128504), num(t128505)), num(({ const Value t128503[] = {st4_58903, Value(0.08), Value(0.18)}; call(G.ease_225, undefined, t128503, uint32_t(3)); }))); });
(void)({ const Value t128506 = c2_58895; ({ const Value t128507[] = {Value(0.0), Value((1.9 - (0.45 * F6_58935)))}; invoke(t128506, NM(180), SITE(87489), t128507, uint32_t(2)); }); });
(void)({ const Value t128508[] = {c2_58895, ({ const Value t128509[] = {Value(1.2), Value(0.15), Value(F6_58935)}; call(G.mix3_223, undefined, t128509, uint32_t(3)); }), ({ const Value t128510[] = {Value(0.5), Value(1.05), Value(F6_58935)}; call(G.mix3_223, undefined, t128510, uint32_t(3)); })}; call(G.awning_1475, undefined, t128508, uint32_t(3)); });
(void)({ const Value t128513 = ({ const Value t128511[] = {(less(({ const Value t128512[] = {Value(4.0)}; call(h4_58902, undefined, t128512, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_58900, undefined, t128511, uint32_t(1)); }); set(c2_58895, NM(25), t128513, SITE(87490)); t128513; });
(void)({ const Value t128514 = c2_58895; invoke(t128514, NM(161), SITE(87491), nullptr, uint32_t(0)); });
(void)({ const Value t128515 = c2_58895; invoke(t128515, NM(163), SITE(87492), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 49734
Value w9388(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58895 = c.fn->held_()[0]; const double side7_58913 = num(c.fn->held_()[1]); const Value st4_58903 = c.fn->held_()[2]; const Value time_58898 = c.fn->held_()[3]; const Value P14_58900 = c.fn->held_()[4]; const Value snow2_58911 = c.fn->held_()[5];   
(void)({ const Value t128564 = c2_58895; ({ const Value t128565[] = {Value(({ double t128567 = ((side7_58913 * 0.35) * num(({ const Value t128566[] = {st4_58903, Value(0.42), Value(0.55)}; call(G.ease_225, undefined, t128566, uint32_t(3)); }))); (t128567 * std::fabs(std::sin((num(time_58898) * 2.2)))); }))}; invoke(t128564, NM(556), SITE(87522), t128565, uint32_t(1)); }); });
(void)({ const Value t128568 = c2_58895; invoke(t128568, NM(159), SITE(87523), nullptr, uint32_t(0)); });
for (Walk t128569(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t128569.next();) { Value X_58937 = t128569.now();
{
(void)({ const Value t128570 = c2_58895; ({ const Value t128571[] = {X_58937, Value(0.0)}; invoke(t128570, NM(166), SITE(87524), t128571, uint32_t(2)); }); });
(void)({ const Value t128572 = c2_58895; ({ const Value t128573[] = {Value((num(X_58937) * 0.95)), Value(0.82)}; invoke(t128572, NM(165), SITE(87525), t128573, uint32_t(2)); }); });
}
}
(void)({ const Value t128574 = c2_58895; invoke(t128574, NM(163), SITE(87526), nullptr, uint32_t(0)); });
(void)({ const Value t128576 = ({ const Value t128575[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_58900, undefined, t128575, uint32_t(1)); }); set(c2_58895, NM(25), t128576, SITE(87527)); t128576; });
(void)({ const Value t128577 = c2_58895; invoke(t128577, NM(159), SITE(87528), nullptr, uint32_t(0)); });
(void)({ const Value t128578 = c2_58895; ({ const Value t128579[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU26_1471)}; invoke(t128578, NM(160), SITE(87529), t128579, uint32_t(7)); }); });
(void)({ const Value t128580 = c2_58895; invoke(t128580, NM(161), SITE(87530), nullptr, uint32_t(0)); });
(void)({ const Value t128581 = snow2_58911; set(c2_58895, NM(25), t128581, SITE(87531)); t128581; });
(void)({ const Value t128582 = c2_58895; invoke(t128582, NM(161), SITE(87532), nullptr, uint32_t(0)); });
(void)({ const Value t128583 = c2_58895; invoke(t128583, NM(163), SITE(87533), nullptr, uint32_t(0)); });
return undefined;
}
// held 50312
Value w9436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59252 = c[0]; Value x_59253 = c[1]; Value y_59254 = c[2]; Value m3_59255 = c[3]; Value o_59256 = c[4]; 
(void)({ const Value t129379 = get(self, NM(1041), SITE(88240)); ({ const Value t129380[] = {K_59252, x_59253, y_59254, m3_59255, o_59256}; invoke(t129379, NM(1444), SITE(88241), t129380, uint32_t(5)); }); });
return undefined;
}
// function 50642
Value w9464(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_59533 = c.fn->held_()[0]; const Value x_59567 = c.fn->held_()[1]; const Value o_59564 = c.fn->held_()[2]; const double m3_59566 = num(c.fn->held_()[3]); const Value PY_59541 = c.fn->held_()[4]; const Value world_59542 = c.fn->held_()[5]; const Value z_59565 = c.fn->held_()[6];   
return ({ const Value t129970 = self; ({ const Value t129971[] = {K_59533, add(x_59567, Value(((({ Value t129972 = get(o_59564, NM(114), SITE(88746)); (num(t129972) * num(get(o_59564, NM(58), SITE(88747)))); }) * 0.46) * m3_59566))), Value((num(x_59567) - ((({ Value t129973 = get(o_59564, NM(114), SITE(88748)); (num(t129973) * num(get(o_59564, NM(58), SITE(88749)))); }) * 0.46) * m3_59566))), ({ const Value t129974[] = {({ const Value t129975 = world_59542; ({ const Value t129976[] = {get(o_59564, NM(77), SITE(88750))}; invoke(t129975, NM(40), SITE(88751), t129976, uint32_t(1)); }); }), z_59565}; call(PY_59541, undefined, t129974, uint32_t(2)); }), Value(m3_59566)}; invoke(t129970, NM(1098), SITE(88752), t129971, uint32_t(5)); }); });
}
// function 51840
Value w9582(const Call& c) { (void)c;     Value p2_60387 = c[0]; 
return ({ const Value t131671 = p2_60387; ({ const Value t131672[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(7133), Value(1.0), Value(0.01)}; invoke(t131671, NM(126), SITE(89903), t131672, uint32_t(7)); }); });
}
// tan 54597
Value w9756(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_61116 = c.fn->held_()[0]; const Value H6_61122 = c.fn->held_()[1];  Value q2_61125 = c[0]; 
return Value(((num(({ const Value t133197 = self; ({ const Value t133198[] = {get(i_61116, NM(77), SITE(90923)), q2_61125}; invoke(t133197, NM(53), SITE(90924), t133198, uint32_t(2)); }); })) - num(H6_61122)) / num(q2_61125)));
}
// y 60161
Value w9892(const Call& c) { Globals& G = *now_; (void)c;   const Value l_62017 = c.fn->held_()[0];  Value z_62021 = c[0]; 
double e_62022 = 0.0;
while ((({ double t135312 = e_62022; (t135312 < (num(lengthOf(l_62017, SITE(92178))) - 2.0)); }) && less(z_62021, element(element(l_62017, (e_62022 + 1.0)), 0.0), 1))) {
(e_62022 = (e_62022 + 1.0));
}
const Value t135313 = listOf(element(l_62017, e_62022)); Value a2_62023 = element(t135313, 0.0); Value p_62024 = element(t135313, 1.0); const Value t135314 = listOf(element(l_62017, (e_62022 + 1.0))); Value b_62025 = element(t135314, 0.0); Value q2_62026 = element(t135314, 1.0); Value u_62027 = ({ const Value t135315[] = {Value(({ double t135316 = (num(z_62021) - num(a2_62023)); (t135316 / (num(b_62025) - num(a2_62023))); }))}; call(G.clamp4_222, undefined, t135315, uint32_t(1)); });
return Value(({ Value t135320 = ({ const Value t135317[] = {p_62024, q2_62026, u_62027}; call(G.mix3_223, undefined, t135317, uint32_t(3)); }); (num(t135320) - ({ double t135319 = ({ double t135318 = (4.0 * num(u_62027)); (t135318 * (1.0 - num(u_62027))); }); (t135319 * Jmin(7.0, ((num(b_62025) - num(a2_62023)) * 0.02))); })); }));
}
// function 60333
Value w9905(const Call& c) { (void)c;     Value e_62088 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_62088) * 5.2))), Value((0.4 + (num(e_62088) * 0.42)))}), listed({Value(((-20.0) + (num(e_62088) * 5.2))), Value((1.4 + (num(e_62088) * 0.42)))})});
}
// autumn 60880
Value w9981(const Call& c) { Globals& G = *now_; (void)c;     Value e_62433 = c[0]; 
return ({ const bool t136283 = (less(get(e_62433, NM(333), SITE(92765)), Value(250.0), 1) && less(get(e_62433, NM(333), SITE(92766)), Value(310.0), 0)); !t136283 ? Value(t136283) : ({ const Value t136282[] = {e_62433}; call(G.day2_1841, undefined, t136282, uint32_t(1)); }); });
}
// function 61902
Value w10076(const Call& c) { (void)c;   const Value h4_62808 = c.fn->held_()[0];  Value s2_62810 = c[0]; 
Value l_62811 = Value(array()); double n3_62812 = 9.0;
{ double e_62813 = 0.0;
for (; (e_62813 <= n3_62812); (e_62813 = (e_62813 + 1.0))) {
(void)({ const Value t137004 = l_62811; ({ const Value t137005[] = {listed({Value((-(0.03 + ({ double t137007 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_62813) / n3_62812))))); (t137007 * (0.85 + (0.3 * num(({ const Value t137006[] = {s2_62810, Value(e_62813)}; call(h4_62808, undefined, t137006, uint32_t(2)); }))))); })))), Value(((e_62813 / n3_62812) * 0.96))})}; invoke(t137004, NM(2), SITE(93224), t137005, uint32_t(1)); }); });
} }
(void)({ const Value t137008 = l_62811; ({ const Value t137009[] = {listed({Value(0.0), Value(1.0)})}; invoke(t137008, NM(2), SITE(93225), t137009, uint32_t(1)); }); });
{ double e_62814 = n3_62812;
for (; (e_62814 >= 0.0); (e_62814 = (e_62814 - 1.0))) {
(void)({ const Value t137011 = l_62811; ({ const Value t137012[] = {listed({Value((0.03 + ({ double t137014 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_62814) / n3_62812))))); (t137014 * (0.85 + (0.3 * num(({ const Value t137013[] = {s2_62810, Value(e_62814), Value(1.0)}; call(h4_62808, undefined, t137013, uint32_t(3)); }))))); }))), Value(((e_62814 / n3_62812) * 0.96))})}; invoke(t137011, NM(2), SITE(93226), t137012, uint32_t(1)); }); });
} }
(void)({ const Value t137017 = ({ const Value t137015 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t137016[] = {Value(function(w10077, "", 1, {h4_62808, s2_62810}, 2))}; invoke(t137015, NM(16), SITE(93227), t137016, uint32_t(1)); }); }); set(l_62811, NM(243), t137017, SITE(93228)); t137017; });
return l_62811;
}
// Y 62065
double f10098(Value b_62884, Value y_62876, Value m3_62877) { 
return (num(y_62876) - (num(b_62884) * num(m3_62877)));
}
Value w10098(const Call& c) { (void)c; const Value y_62876 = c.fn->held_()[0]; const Value m3_62877 = c.fn->held_()[1]; return Value(f10098(c[0], y_62876, m3_62877)); }
// function 63089
Value w10167(const Call& c) { (void)c;   const Value K_63297 = c.fn->held_()[0]; const Value i_63298 = c.fn->held_()[1];  Value X_63319 = c[0]; 
return ({ const Value t138456 = get(K_63297, NM(78), SITE(94043)); ({ const Value t138457[] = {X_63319, Value((num(get(i_63298, NM(108), SITE(94044))) - 9.0))}; invoke(t138456, NM(53), SITE(94045), t138457, uint32_t(2)); }); });
}
// hogans 63145
Value w10174(const Call& c) { Globals& G = *now_; (void)c;     Value K_63348 = c[0]; Value i_63349 = c[1]; Value T4_63350 = c[2]; 
const Value t138589 = T4_63350; needObject(t138589); Value r_63351 = get(t138589, NM(126), SITE(94127)); Value P14_63352 = ({ const Value t138590[] = {K_63348, get(T4_63350, NM(83), SITE(94128)), add(get(T4_63350, NM(8), SITE(94129)), Value(1.0)), get(T4_63350, NM(235), SITE(94130)), get(T4_63350, NM(48), SITE(94131))}; call(G.pen4_1892, undefined, t138590, uint32_t(5)); }); Value earth2_63353 = ({ const Value t138591 = T4_63350; ({ const Value t138592[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t138591, NM(240), SITE(94132), t138592, uint32_t(1)); }); }); Value wood4_63354 = ({ const Value t138593 = T4_63350; ({ const Value t138594[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t138593, NM(240), SITE(94133), t138594, uint32_t(1)); }); });
(void)({ const double t138595 = 0.9; set(get(K_63348, NM(128), SITE(94134)), NM(162), Value(t138595), SITE(94135)); t138595; });
for (Walk t138596(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t138596.next();) { const Value t138597 = listOf(t138596.now()); Value a2_63355 = element(t138597, 0.0); Value k_63356 = element(t138597, 1.0);
{
(void)({ const Value t138598 = P14_63352; ({ const Value t138599[] = {listed({listed({Value((num(a2_63355) - (3.4 * num(k_63356)))), Value(0.0)}), listed({Value((num(a2_63355) - (3.2 * num(k_63356)))), Value((2.1 * num(k_63356)))}), listed({add(a2_63355, Value((3.2 * num(k_63356)))), Value((2.1 * num(k_63356)))}), listed({add(a2_63355, Value((3.4 * num(k_63356)))), Value(0.0)})}), wood4_63354}; invoke(t138598, NM(245), SITE(94136), t138599, uint32_t(2)); }); });
(void)({ const Value t138600 = P14_63352; ({ const Value t138601[] = {({ const Value t138602 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t138603[] = {Value(function(w10175, "", 1, {a2_63355, k_63356}, 2))}; invoke(t138602, NM(16), SITE(94137), t138603, uint32_t(1)); }); }), ({ const Value t138604 = K_63348; ({ const Value t138605[] = {G.BLACK8_1887, Value(0.22)}; invoke(t138604, NM(233), SITE(94138), t138605, uint32_t(2)); }); }), Value(0.7)}; invoke(t138600, NM(246), SITE(94139), t138601, uint32_t(3)); }); });
(void)({ const Value t138606 = P14_63352; ({ const Value t138607[] = {listed({listed({Value((num(a2_63355) - (3.7 * num(k_63356)))), Value((2.0 * num(k_63356)))}), listed({Value((num(a2_63355) - (2.2 * num(k_63356)))), Value((3.4 * num(k_63356)))}), listed({a2_63355, Value((3.9 * num(k_63356)))}), listed({add(a2_63355, Value((2.2 * num(k_63356)))), Value((3.4 * num(k_63356)))}), listed({add(a2_63355, Value((3.7 * num(k_63356)))), Value((2.0 * num(k_63356)))})}), earth2_63353}; invoke(t138606, NM(245), SITE(94140), t138607, uint32_t(2)); }); });
(void)({ const Value t138608 = P14_63352; ({ const Value t138609[] = {add(a2_63355, Value((0.6 * num(k_63356)))), Value(0.0), Value((1.0 * num(k_63356))), Value((1.7 * num(k_63356))), ({ const Value t138610 = T4_63350; ({ const Value t138611[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t138610, NM(240), SITE(94141), t138611, uint32_t(1)); }); })}; invoke(t138608, NM(82), SITE(94142), t138609, uint32_t(5)); }); });
(void)({ const Value t138612 = P14_63352; ({ const Value t138613[] = {listed({listed({listed({Value((num(a2_63355) - 0.2)), Value((3.9 * num(k_63356)))}), listed({Value((num(a2_63355) - 0.2)), Value((4.7 * num(k_63356)))})})})}; invoke(t138612, NM(246), SITE(94143), t138613, uint32_t(1)); }); });
if ((less(({ const Value t138614[] = {Value(5.0)}; call(r_63351, undefined, t138614, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_63348, NM(120), SITE(94144)), NM(104), SITE(94145)), Value(16.0), 0))) {
{ double e_63358 = 0.0;
for (; (e_63358 < 4.0); (e_63358 = (e_63358 + 1.0))) {
{
Value u_63359 = ({ Value t138616 = get(K_63348, NM(123), SITE(94146)); f58(t138616, 0.12, e_63358, Value(4.0), undefined); });
(void)({ Value t138626 = get(K_63348, NM(128), SITE(94147)); Value t138627 = ({ const Value t138617 = P14_63352; ({ const Value t138618[] = {Value(({ double t138619 = (num(a2_63355) - 0.2); (t138619 + (num(u_63359) * 3.0)); }))}; invoke(t138617, NM(83), SITE(94148), t138618, uint32_t(1)); }); }); Value t138628 = ({ const Value t138620 = P14_63352; ({ const Value t138621[] = {Value(({ double t138622 = (4.8 * num(k_63356)); (t138622 + (num(u_63359) * 3.4)); }))}; invoke(t138620, NM(241), SITE(94149), t138621, uint32_t(1)); }); }); double t138629 = ({ double t138623 = (0.25 + (0.6 * num(u_63359))); (t138623 * num(get(P14_63352, NM(235), SITE(94150)))); }); Value t138630 = ({ const Value t138624 = K_63348; ({ const Value t138625[] = {get(get(K_63348, NM(171), SITE(94151)), NM(274), SITE(94152)), G.WHITE9_1885, Value(0.3)}; invoke(t138624, NM(234), SITE(94153), t138625, uint32_t(3)); }); }); f66(t138626, t138627, t138628, t138629, t138630, Value((0.44 * (1.0 - num(u_63359)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t138631 = P14_63352; ({ const Value t138632[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t138633 = T4_63350; ({ const Value t138634[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t138633, NM(240), SITE(94154), t138634, uint32_t(1)); }); })}; invoke(t138631, NM(82), SITE(94155), t138632, uint32_t(5)); }); });
(void)({ const Value t138635 = P14_63352; ({ const Value t138636[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t138637 = T4_63350; ({ const Value t138638[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t138637, NM(240), SITE(94156), t138638, uint32_t(1)); }); })}; invoke(t138635, NM(245), SITE(94157), t138636, uint32_t(2)); }); });
(void)({ const Value t138639 = P14_63352; ({ const Value t138640[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t138641[] = {K_63348, Value(0.1)}; call(G.pane2_1891, undefined, t138641, uint32_t(2)); })}; invoke(t138639, NM(82), SITE(94158), t138640, uint32_t(5)); }); });
(void)({ const Value t138642 = P14_63352; ({ const Value t138643[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t138644 = T4_63350; ({ const Value t138645[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t138644, NM(240), SITE(94159), t138645, uint32_t(1)); }); })}; invoke(t138642, NM(82), SITE(94160), t138643, uint32_t(5)); }); });
(void)({ const Value t138646 = P14_63352; ({ const Value t138647[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t138648[] = {K_63348, Value(0.4)}; call(G.pane2_1891, undefined, t138648, uint32_t(2)); })}; invoke(t138646, NM(82), SITE(94161), t138647, uint32_t(5)); }); });
(void)({ const Value t138649[] = {K_63348, i_63349, Value((num(get(i_63349, NM(108), SITE(94162))) - 3.0)), listed({listed({Value(24.0), TX(1284), TX(7428), Value((-1.0))})})}; call(G.cars_1923, undefined, t138649, uint32_t(4)); });
{ Box* e_63360 = box(Value(0.0));
for (bool t138650 = false;; t138650 = true) { if (t138650) { e_63360 = box(e_63360->v); (e_63360->v = Value((num(e_63360->v) + 1.0)));
 } if (!less(e_63360->v, Value(5.0), 0)) break;
(void)({ const Value t138651[] = {K_63348, Value((1.0 - num(({ const Value t138652[] = {K_63348, ({ const Value t138653[] = {add(Value(64.0), e_63360->v)}; call(r_63351, undefined, t138653, uint32_t(1)); })}; call(G.night__1924, undefined, t138652, uint32_t(2)); })))), Value(function(w10176, "", 0, {K_63348, i_63349, Value(reinterpret_cast<uint64_t>(e_63360), 0), r_63351}, 2))}; call(G.shown_1925, undefined, t138651, uint32_t(3)); });
} }
return undefined;
}
// tortoise 63356
Value w10207(const Call& c) { (void)c;     Value K_63524 = c[0]; Value q2_63525 = c[1]; Value T4_63526 = c[2]; 
Value X_63527 = ({ Value t139094 = get(q2_63525, NM(77), SITE(94506)); add(t139094, Value((2.4 * std::sin(({ double t139093 = (num(get(K_63524, NM(123), SITE(94507))) * 0.02); (t139093 + (num(({ const Value t139091 = T4_63526; ({ const Value t139092[] = {Value(1.0)}; invoke(t139091, NM(126), SITE(94508), t139092, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t139095 = K_63524; ({ const Value t139096[] = {TX(1021), X_63527, get(q2_63525, NM(108), SITE(94509)), made(SHAPE(1608), {Value(((std::cos(({ double t139099 = (num(get(K_63524, NM(123), SITE(94510))) * 0.02); (t139099 + (num(({ const Value t139097 = T4_63526; ({ const Value t139098[] = {Value(1.0)}; invoke(t139097, NM(126), SITE(94511), t139098, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_63524, NM(123), SITE(94512))) * 1.4)), TX(7481)})}; invoke(t139095, NM(946), SITE(94513), t139096, uint32_t(4)); }); });
return undefined;
}
// function 63896
Value w10270(const Call& c) { (void)c;   const Value k_63861 = c.fn->held_()[0];  Value R3_63863 = c[0]; 
return Value((truthy(element(R3_63863, k_63861)) ? 1.0 : 0.0));
}
// lightLine 64300
Value w10295(const Call& c) { Globals& G = *now_; (void)c;     Value K_63956 = c[0]; Value P14_63957 = c[1]; Value l_63958 = c[2]; Value q2_63959 = c[3]; Value t140043 = c[4]; if (t140043.undef()) t140043 = Value(1.6); Value w_63960 = t140043; 
if (equal(Value(kindOf(q2_63959)), TX(1754))) {
return ({ ({ const bool t140045 = less(get(get(K_63956, NM(171), SITE(95046)), NM(203), SITE(95047)), Value(0.02), 0); t140045 ? Value(t140045) : ({ const Value t140044[] = {K_63956, P14_63957, Value(function(w10296, "", 2, {l_63958, q2_63959, w_63960}, 2))}; call(G.alive_1682, undefined, t140044, uint32_t(3)); }); }); undefined; });
}
Value d_63961 = get(get(K_63956, NM(171), SITE(95048)), NM(203), SITE(95049));
if (less(d_63961, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t140046 = P14_63957; ({ const Value t140047[] = {l_63958, ({ const Value t140048 = K_63956; ({ const Value t140049[] = {q2_63959, Value((0.24 * num(d_63961)))}; invoke(t140048, NM(233), SITE(95050), t140049, uint32_t(2)); }); }), Value((num(w_63960) * 3.0))}; invoke(t140046, NM(246), SITE(95051), t140047, uint32_t(3)); }); });
(void)({ const Value t140050 = P14_63957; ({ const Value t140051[] = {l_63958, ({ const Value t140052 = K_63956; ({ const Value t140053[] = {({ const Value t140054 = K_63956; ({ const Value t140055[] = {q2_63959, G.WHITE2_393, Value(0.3)}; invoke(t140054, NM(234), SITE(95052), t140055, uint32_t(3)); }); }), Value((0.92 * num(d_63961)))}; invoke(t140052, NM(233), SITE(95053), t140053, uint32_t(2)); }); }), w_63960}; invoke(t140050, NM(246), SITE(95054), t140051, uint32_t(3)); }); });
return undefined;
}
// floors 64307
Value w10297(const Call& c) { (void)c;     Value K_63964 = c[0]; Value P14_63965 = c[1]; Value a2_63966 = c[2]; Value b_63967 = c[3]; Value w_63968 = c[4]; Value h4_63969 = c[5]; Value t140058 = c[6]; if (t140058.undef()) t140058 = Value(3.5); Value fl_63970 = t140058; 
if ((({ Value t140059 = get(P14_63965, NM(235), SITE(95055)); (num(t140059) * num(fl_63970)); }) < 1.6)) {
(void)(fl_63970 = Value((num(fl_63970) * 2.0)));
}
const Value t140060 = K_63964; needObject(t140060); Value c2_63971 = get(t140060, NM(128), SITE(95056)); double q2_63972 = (1.15 * num(fl_63970)); double n3_63973 = Jmax(1.0, Jround(((num(w_63968) - 1.2) / q2_63972))); double d_63974 = ((num(w_63968) - 1.2) / n3_63973); bool far7_63975 = ((d_63974 * num(get(P14_63965, NM(235), SITE(95057)))) < 3.0);
(void)({ const Value t140063 = ({ const Value t140061 = K_63964; ({ const Value t140062[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far7_63975 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K_63964, NM(171), SITE(95058)), NM(263), SITE(95059)))))))}; invoke(t140061, NM(233), SITE(95060), t140062, uint32_t(2)); }); }); set(c2_63971, NM(25), t140063, SITE(95061)); t140063; });
{ Value y_63976 = add(b_63967, fl_63970);
for (; ({ Value t140066 = y_63976; less(t140066, Value((num(add(b_63967, h4_63969)) - 1.0)), 0); }); (void)(y_63976 = ({ Value t140064 = y_63976; add(t140064, fl_63970); }))) {
{
Value v_63977 = ({ const Value t140067 = P14_63965; ({ const Value t140068[] = {Value(({ Value t140069 = y_63976; (num(t140069) - (num(fl_63970) * 0.16)); }))}; invoke(t140067, NM(241), SITE(95062), t140068, uint32_t(1)); }); }); double H6_63978 = ({ double t140070 = (num(fl_63970) * 0.52); (t140070 * num(get(P14_63965, NM(235), SITE(95063)))); });
(void)({ const Value t140071 = c2_63971; invoke(t140071, NM(159), SITE(95064), nullptr, uint32_t(0)); });
if (far7_63975) {
(void)({ const Value t140072 = c2_63971; ({ const Value t140073[] = {Value(({ Value t140078 = ({ const Value t140074 = P14_63965; ({ const Value t140075[] = {add(a2_63966, Value(0.6))}; invoke(t140074, NM(83), SITE(95065), t140075, uint32_t(1)); }); }); Jmin(num(t140078), num(({ const Value t140076 = P14_63965; ({ const Value t140077[] = {Value((num(add(a2_63966, w_63968)) - 0.6))}; invoke(t140076, NM(83), SITE(95066), t140077, uint32_t(1)); }); }))); })), v_63977, Value(({ double t140079 = (num(w_63968) - 1.2); (t140079 * num(get(P14_63965, NM(235), SITE(95067)))); })), Value(H6_63978)}; invoke(t140072, NM(214), SITE(95068), t140073, uint32_t(4)); }); });
} else {
{ double e_63979 = 0.0;
for (; (e_63979 < n3_63973); (e_63979 = (e_63979 + 1.0))) {
(void)({ const Value t140081 = c2_63971; ({ const Value t140082[] = {Value(({ Value t140089 = ({ const Value t140083 = P14_63965; ({ const Value t140084[] = {add(({ Value t140085 = add(a2_63966, Value(0.6)); add(t140085, Value((e_63979 * d_63974))); }), Value((d_63974 * 0.14)))}; invoke(t140083, NM(83), SITE(95069), t140084, uint32_t(1)); }); }); Jmin(num(t140089), num(({ const Value t140086 = P14_63965; ({ const Value t140087[] = {add(({ Value t140088 = add(a2_63966, Value(0.6)); add(t140088, Value((e_63979 * d_63974))); }), Value((d_63974 * 0.86)))}; invoke(t140086, NM(83), SITE(95070), t140087, uint32_t(1)); }); }))); })), v_63977, Value(((d_63974 * 0.72) * num(get(P14_63965, NM(235), SITE(95071))))), Value(H6_63978)}; invoke(t140081, NM(214), SITE(95072), t140082, uint32_t(4)); }); });
} }
}
(void)({ const Value t140090 = c2_63971; invoke(t140090, NM(161), SITE(95073), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ironflower 65851
Value w10403(const Call& c) { Globals& G = *now_; (void)c;     Value K_64349 = c[0]; Value i_64350 = c[1]; Value T4_64351 = c[2]; 
Value P14_64352 = ({ const Value t140698[] = {K_64349, T4_64351}; call(G.kit3_2042, undefined, t140698, uint32_t(2)); }); bool k_64353 = less(({ const Value t140699 = T4_64351; ({ const Value t140700[] = {Value(1.0)}; invoke(t140699, NM(126), SITE(95460), t140700, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t140701 = P14_64352; ({ const Value t140702[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t140701, NM(82), SITE(95461), t140702, uint32_t(5)); }); });
(void)({ const Value t140703 = P14_64352; ({ const Value t140704[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t140703, NM(245), SITE(95462), t140704, uint32_t(2)); }); });
if (k_64353) {
{ double e_64354 = 0.0;
for (; (e_64354 < 7.0); (e_64354 = (e_64354 + 1.0))) {
{
double a2_64355 = ((M_PI * (e_64354 + 0.5)) / 7.0); double u_64356 = std::cos(a2_64355); double v_64357 = std::sin(a2_64355); Value q2_64358 = ({ Value t140706 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t140706, Jmod(e_64354, 3.0)); });
(void)({ const Value t140707 = P14_64352; ({ const Value t140708[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_64356 * 3.4) - (v_64357 * 1.3))), Value(((13.0 + (v_64357 * 3.4)) + (u_64356 * 1.3)))}), listed({Value((u_64356 * 8.0)), Value((13.0 + (v_64357 * 7.4)))}), listed({Value(((u_64356 * 3.4) + (v_64357 * 1.3))), Value(((13.0 + (v_64357 * 3.4)) - (u_64356 * 1.3)))})}), q2_64358}; invoke(t140707, NM(245), SITE(95463), t140708, uint32_t(2)); }); });
}
} }
} else {
for (Walk t140709(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t140709.next();) { const Value t140710 = listOf(t140709.now()); Value a2_64359 = element(t140710, 0.0); Value b_64360 = element(t140710, 1.0); Value h4_64361 = element(t140710, 2.0); Value q2_64362 = element(t140710, 3.0);
{
(void)({ const Value t140711 = P14_64352; ({ const Value t140712[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_64359, b_64360})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P14_64352, NM(235), SITE(95464))))))}; invoke(t140711, NM(246), SITE(95465), t140712, uint32_t(3)); }); });
(void)({ const Value t140713 = P14_64352; ({ const Value t140714[] = {a2_64359, b_64360, h4_64361, q2_64362}; invoke(t140713, NM(231), SITE(95466), t140714, uint32_t(4)); }); });
(void)({ const Value t140715 = P14_64352; ({ const Value t140716[] = {listed({listed({a2_64359, Value((num(b_64360) - (num(h4_64361) * 0.96)))}), listed({add(a2_64359, Value((num(h4_64361) * 0.9))), Value((num(b_64360) - (num(h4_64361) * 0.3)))}), listed({add(a2_64359, Value((num(h4_64361) * 0.7))), add(b_64360, Value((num(h4_64361) * 0.6)))}), listed({add(a2_64359, Value((num(h4_64361) * 0.2))), add(b_64360, Value((num(h4_64361) * 0.2)))})}), Value(0.16)}; invoke(t140715, NM(250), SITE(95467), t140716, uint32_t(2)); }); });
}
}
}
(void)({ const Value t140717[] = {K_64349, i_64350, Value((num(get(i_64350, NM(108), SITE(95468))) - 1.0)), listed({listed({Value((-15.0)), TX(2056), ({ Value t140718 = G.PAINT_2052; element(t140718, Jmod(num(get(i_64350, NM(106), SITE(95469))), 7.0)); })})})}; call(G.cars2_2049, undefined, t140717, uint32_t(4)); });
(void)({ const Value t140719[] = {K_64349, i_64350, Value((num(get(i_64350, NM(108), SITE(95470))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(210), {TX(624), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(959), Value((-1.0))})})})}; call(G.people3_2048, undefined, t140719, uint32_t(4)); });
return undefined;
}
// function 66089
Value w10428(const Call& c) { (void)c;     Value __64516 = c[0]; Value e_64517 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_64517) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_64517) * 0.62)))})});
}
// function 66310
Value w10443(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64634 = c.fn->held_()[0]; const Value T4_64636 = c.fn->held_()[1]; const Value i_64635 = c.fn->held_()[2];   
Value P14_64637 = ({ const Value t141515[] = {K_64634, T4_64636}; call(G.kit3_2042, undefined, t141515, uint32_t(2)); }); Value Q2_64638 = ({ const Value t141516[] = {K_64634, get(T4_64636, NM(83), SITE(95950)), get(T4_64636, NM(8), SITE(95951)), get(T4_64636, NM(235), SITE(95952)), get(T4_64636, NM(48), SITE(95953))}; call(G.pen4_1892, undefined, t141516, uint32_t(5)); }); Value C5_64639 = ({ Value t141518 = G.NEON2_1889; element(t141518, ({ Value t141517 = listed({TX(2067), TX(1983), TX(2065)}); element(t141517, Jmod(num(get(i_64635, NM(106), SITE(95954))), 3.0)); })); }); Value q2_64640 = ({ Value t141519 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t141519, Jmod(num(get(i_64635, NM(106), SITE(95955))), 3.0)); });
(void)({ const Value t141520 = P14_64637; ({ const Value t141521[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_64640}; invoke(t141520, NM(82), SITE(95956), t141521, uint32_t(5)); }); });
(void)({ const Value t141522 = P14_64637; ({ const Value t141523[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t141522, NM(82), SITE(95957), t141523, uint32_t(5)); }); });
(void)({ const Value t141524 = P14_64637; ({ const Value t141525[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_64640}; invoke(t141524, NM(82), SITE(95958), t141525, uint32_t(5)); }); });
(void)({ const Value t141526 = P14_64637; ({ const Value t141527[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t141526, NM(251), SITE(95959), t141527, uint32_t(5)); }); });
(void)({ const Value t141528 = P14_64637; ({ const Value t141529[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_64635, NM(106), SITE(95960))}; invoke(t141528, NM(254), SITE(95961), t141529, uint32_t(9)); }); });
(void)({ const Value t141530 = P14_64637; ({ const Value t141531[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t141530, NM(82), SITE(95962), t141531, uint32_t(5)); }); });
(void)({ const Value t141532 = P14_64637; ({ const Value t141533[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t141532, NM(82), SITE(95963), t141533, uint32_t(5)); }); });
(void)({ const Value t141534[] = {K_64634, Q2_64638, ({ Value t141535 = listed({TX(7774), TX(7775), TX(7776)}); element(t141535, Jmod(num(get(i_64635, NM(106), SITE(95964))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C5_64639, Value(1.0)}; call(G.neonText_1895, undefined, t141534, uint32_t(8)); });
(void)({ const Value t141536 = P14_64637; ({ const Value t141537[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t141538 = K_64634; ({ const Value t141539[] = {({ const Value t141540 = K_64634; ({ const Value t141541[] = {({ const Value t141542 = get(K_64634, NM(171), SITE(95965)); ({ const Value t141543[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t141542, NM(267), SITE(95966), t141543, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t141544 = get(K_64634, NM(171), SITE(95967)); ({ const Value t141545[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t141544, NM(101), SITE(95968), t141545, uint32_t(4)); }); }))))}; invoke(t141540, NM(234), SITE(95969), t141541, uint32_t(3)); }); })}; invoke(t141538, NM(233), SITE(95970), t141539, uint32_t(1)); }); })}; invoke(t141536, NM(82), SITE(95971), t141537, uint32_t(5)); }); });
{ double e_64641 = 0.0;
for (; (e_64641 < 12.0); (e_64641 = (e_64641 + 1.0))) {
(void)({ const Value t141547 = P14_64637; ({ const Value t141548[] = {Value(((-9.4) + (e_64641 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t141549 = (num(get(K_64634, NM(123), SITE(95972))) * 2.0); (t141549 - e_64641); })))))}; invoke(t141547, NM(257), SITE(95973), t141548, uint32_t(5)); }); });
} }
for (Walk t141550(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t141550.next();) { Value a2_64642 = t141550.now();
(void)({ const Value t141551[] = {P14_64637, a2_64642, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_64642)) & i32(15.0)))}; call(G.palm_1773, undefined, t141551, uint32_t(5)); });
}
(void)({ const Value t141552 = P14_64637; ({ const Value t141553[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P14_64637, NM(239), SITE(95974))}; invoke(t141552, NM(82), SITE(95975), t141553, uint32_t(5)); }); });
(void)({ const Value t141554 = P14_64637; ({ const Value t141555[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P14_64637, NM(239), SITE(95976))}; invoke(t141554, NM(82), SITE(95977), t141555, uint32_t(5)); }); });
(void)({ const Value t141556 = P14_64637; ({ const Value t141557[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t141556, NM(82), SITE(95978), t141557, uint32_t(5)); }); });
(void)({ const Value t141558[] = {K_64634, Q2_64638, TX(7777), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_1889, NM(896), SITE(95979))}; call(G.neonText_1895, undefined, t141558, uint32_t(7)); });
(void)({ const Value t141559[] = {K_64634, Q2_64638, TX(7778), Value(47.2), Value(14.6), Value(2.4), C5_64639, ({ const Value t141560[] = {K_64634, get(i_64635, NM(106), SITE(95980))}; call(G.flick_1896, undefined, t141560, uint32_t(2)); })}; call(G.neonText_1895, undefined, t141559, uint32_t(8)); });
return undefined;
}
// oldadit 68125
Value w10642(const Call& c) { Globals& G = *now_; (void)c;     Value K_65762 = c[0]; Value q2_65763 = c[1]; Value T4_65764 = c[2]; 
Value P14_65765 = f126(K_65762, T4_65764, undefined);
(void)({ const Value t144492 = P14_65765; ({ const Value t144493[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t144494 = K_65762; ({ const Value t144495[] = {({ const Value t144496 = get(K_65762, NM(171), SITE(97798)); ({ const Value t144497[] = {({ const Value t144502 = ({ Value t144499; t144499 = ({ const Value t144501 = ({ Value t144500 = get(K_65762, NM(372), SITE(97799)); element(t144500, get(get(K_65762, NM(120), SITE(97800)), NM(376), SITE(97801))); }); if (t144501.none()) goto L144498; get(t144501, NM(339), SITE(97802)); }); L144498: t144499; }); truthy(t144502) ? t144502 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t144496, NM(267), SITE(97803), t144497, uint32_t(1)); }); }), Value(0.3)}; invoke(t144494, NM(281), SITE(97804), t144495, uint32_t(2)); }); })}; invoke(t144492, NM(245), SITE(97805), t144493, uint32_t(2)); }); });
(void)({ const Value t144503 = P14_65765; ({ const Value t144504[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t144503, NM(245), SITE(97806), t144504, uint32_t(2)); }); });
(void)({ const Value t144505 = P14_65765; ({ const Value t144506[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_65764, NM(235), SITE(97807))))))}; invoke(t144505, NM(246), SITE(97808), t144506, uint32_t(3)); }); });
(void)({ const Value t144507 = P14_65765; ({ const Value t144508[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T4_65764, NM(235), SITE(97809))))))}; invoke(t144507, NM(246), SITE(97810), t144508, uint32_t(3)); }); });
(void)({ const Value t144509[] = {P14_65765, TX(7866), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_2074, undefined, t144509, uint32_t(6)); });
(void)({ const Value t144510 = P14_65765; ({ const Value t144511[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t144510, NM(245), SITE(97811), t144511, uint32_t(2)); }); });
if (((less(({ const Value t144512 = T4_65764; ({ const Value t144513[] = {Value(3.0)}; invoke(t144512, NM(126), SITE(97812), t144513, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_65762, NM(171), SITE(97813)), NM(352), SITE(97814)), Value(2.0), 0)) && less(get(get(K_65762, NM(171), SITE(97815)), NM(352), SITE(97816)), Value((-7.0)), 1))) {
{ double e_65766 = 0.0;
for (; (e_65766 < 5.0); (e_65766 = (e_65766 + 1.0))) {
{
double t_65767 = ({ double t144515 = (num(get(K_65762, NM(123), SITE(97817))) * 1.4); (t144515 + (e_65766 * 1.3)); }); double a2_65768 = (2.6 * std::sin(((t_65767 * 0.7) + e_65766))); double b_65769 = ((3.0 + (1.6 * std::sin(t_65767))) + (e_65766 * 0.5)); double f3_65770 = (0.2 * std::sin(({ double t144516 = (num(get(K_65762, NM(123), SITE(97818))) * 16.0); (t144516 + e_65766); })));
(void)({ const Value t144517 = P14_65765; ({ const Value t144518[] = {listed({listed({Value((a2_65768 - 0.32)), Value((b_65769 + f3_65770))}), listed({Value(a2_65768), Value(b_65769)}), listed({Value((a2_65768 + 0.32)), Value((b_65769 + f3_65770))}), listed({Value(a2_65768), Value((b_65769 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t144517, NM(245), SITE(97819), t144518, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// palm2 69843
Value w10779(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66584 = c[0]; 
double lean5_66586 = (0.2 * (num(f10780(1.0, s2_66584)) - 0.5)); Value L3_66587 = Value(array()); Value W8_66588 = listed({({ const Value t146426[] = {Value(0.0), Value(0.0), Value((lean5_66586 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_2119, undefined, t146426, uint32_t(6)); }), ({ const Value t146427[] = {Value((lean5_66586 * 0.5)), Value(0.5), Value(lean5_66586), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_2119, undefined, t146427, uint32_t(6)); })}); double n3_66589 = 9.0;
{ double i_66591 = 0.0;
for (; (i_66591 < n3_66589); (i_66591 = (i_66591 + 1.0))) {
{
double a2_66592 = ({ double t146429 = ((-1.9) + ((3.8 * i_66591) / (n3_66589 - 1.0))); (t146429 + (0.16 * (num(f10780((3.0 + i_66591), s2_66584)) - 0.5))); }); double r_66593 = (0.26 + (0.05 * num(f10780((20.0 + i_66591), s2_66584)))); double x_66594 = (lean5_66586 + (std::sin(a2_66592) * r_66593)); double y_66595 = ((0.84 + ((std::cos(a2_66592) * r_66593) * 0.62)) - (0.03 * std::fabs(a2_66592))); double cx_66596 = (lean5_66586 + ((std::sin(a2_66592) * r_66593) * 0.55)); double cy_66597 = ((0.84 + ((std::cos(a2_66592) * r_66593) * 0.62)) + 0.05);
(void)({ const Value t146430 = L3_66587; ({ const Value t146431[] = {listed({listed({Value(lean5_66586), Value(0.84)}), listed({Value(cx_66596), Value(cy_66597)}), listed({Value(x_66594), Value(y_66595)}), listed({Value((((cx_66596 * 0.96) + (lean5_66586 * 0.04)) + (std::cos(a2_66592) * 0.03))), Value((cy_66597 - 0.06))})})}; invoke(t146430, NM(2), SITE(98938), t146431, uint32_t(1)); }); });
}
} }
return ({ const Value t146432[] = {({ const Value t146433[] = {L3_66587, W8_66588}; call(G.many2_2118, undefined, t146433, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2122, undefined, t146432, uint32_t(2)); });
}
// h4 69921
Value f10791(Value n3_66665, Value s2_66660) { Globals& G = *now_; 
return ({ const Value t146517[] = {s2_66660, n3_66665}; call(G.hash_226, undefined, t146517, uint32_t(2)); });
}
// thorn 69946
Value w10796(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146537[] = {Value(6.0), G.thorn_2127}; call(G.set5_2117, undefined, t146537, uint32_t(2)); });
}
// function 69946
Value w10801(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66686 = c[0]; 
return ({ const Value t146542[] = {add(s2_66686, Value(20.0)), made(SHAPE(1710), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_2126, undefined, t146542, uint32_t(2)); });
}
// rhinos 70391
Value w10879(const Call& c) { Globals& G = *now_; (void)c;     Value K_66943 = c[0]; Value q2_66944 = c[1]; Value T4_66945 = c[2]; 
(void)({ Value t146932 = ({ const Value t146931[] = {T4_66945, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t146931, uint32_t(4)); }); f2609(K_66943, q2_66944, T4_66945, TX(7954), t146932, 11.0, made(SHAPE(1721), {Value(1.4), Value(0.3)})); });
return undefined;
}
// crocs 70428
Value w10887(const Call& c) { Globals& G = *now_; (void)c;     Value K_66978 = c[0]; Value q2_66979 = c[1]; Value T4_66980 = c[2]; 
Value lv_66981 = ({ const Value t147001 = ({ Value t146994; t146994 = ({ const Value t146996 = get(({ Value t146995 = get(K_66978, NM(372), SITE(99207)); element(t146995, get(K_66978, NM(373), SITE(99208))); }), NM(421), SITE(99209)); if (t146996.none()) goto L146993; get(t146996, NM(422), SITE(99210)); }); L146993: t146994; }); !t147001.none() ? t147001 : ({ Value t146998; t146998 = ({ const Value t147000 = get(({ Value t146999 = get(K_66978, NM(372), SITE(99211)); element(t146999, get(K_66978, NM(375), SITE(99212))); }), NM(421), SITE(99213)); if (t147000.none()) goto L146997; get(t147000, NM(422), SITE(99214)); }); L146997: t146998; }); });
if (equal(lv_66981, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_66982 = ({ const Value t147002[] = {T4_66980, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t147002, uint32_t(4)); }); Value y_66983 = ({ const Value t147003 = K_66978; ({ const Value t147004[] = {lv_66981, get(q2_66979, NM(108), SITE(99215))}; invoke(t147003, NM(297), SITE(99216), t147004, uint32_t(2)); }); }); double m3_66984 = ({ Value t147006 = get(K_66978, NM(181), SITE(99217)); (num(t147006) / num(({ Value t147005 = get(q2_66979, NM(108), SITE(99218)); add(t147005, get(K_66978, NM(285), SITE(99219))); }))); }); Value P14_66985 = ({ const Value t147007[] = {K_66978, ({ const Value t147008 = K_66978; ({ const Value t147009[] = {get(q2_66979, NM(77), SITE(99220)), get(q2_66979, NM(108), SITE(99221))}; invoke(t147008, NM(296), SITE(99222), t147009, uint32_t(2)); }); }), y_66983, Value(m3_66984), get(T4_66980, NM(239), SITE(99223))}; call(G.pen4_1892, undefined, t147007, uint32_t(5)); }); double L3_66986 = (5.0 + (5.5 * num(n3_66982)));
(void)({ const Value t147010 = P14_66985; ({ const Value t147011[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L3_66986 * 0.4)), Value(0.34)}), listed({Value((L3_66986 * 0.8)), Value(0.16)}), listed({Value(L3_66986), Value((-0.1))})}), ({ const Value t147012 = T4_66980; ({ const Value t147013[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t147012, NM(161), SITE(99224), t147013, uint32_t(1)); }); })}; invoke(t147010, NM(245), SITE(99225), t147011, uint32_t(2)); }); });
{ double j_66987 = 0.0;
for (; less(Value(j_66987), n3_66982, 0); (j_66987 = (j_66987 + 1.0))) {
(void)({ const Value t147015 = K_66978; ({ const Value t147016[] = {TX(7959), ({ Value t147017 = add(get(q2_66979, NM(77), SITE(99226)), Value(0.4)); add(t147017, Value((j_66987 * 5.5))); }), get(q2_66979, NM(108), SITE(99227)), made(SHAPE(1736), {Value((less(({ const Value t147018 = T4_66980; ({ const Value t147019[] = {Value((8.0 + j_66987))}; invoke(t147018, NM(126), SITE(99228), t147019, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_66983) - (0.28 * m3_66984)))})}; invoke(t147015, NM(946), SITE(99229), t147016, uint32_t(4)); }); });
} }
return undefined;
}
// barber 70689
Value w10925(const Call& c) { Globals& G = *now_; (void)c;     Value K_67182 = c[0]; Value q2_67183 = c[1]; Value T4_67184 = c[2]; 
Value P14_67185 = ({ const Value t147682[] = {K_67182, q2_67183, T4_67184}; call(G.straight2_2161, undefined, t147682, uint32_t(3)); });
(void)({ const Value t147683 = P14_67185; ({ const Value t147684[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t147685 = T4_67184; ({ const Value t147686[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t147685, NM(161), SITE(99641), t147686, uint32_t(1)); }); })}; invoke(t147683, NM(82), SITE(99642), t147684, uint32_t(5)); }); });
(void)({ const Value t147687 = P14_67185; ({ const Value t147688[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t147689 = T4_67184; ({ const Value t147690[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t147689, NM(161), SITE(99643), t147690, uint32_t(1)); }); })}; invoke(t147687, NM(245), SITE(99644), t147688, uint32_t(2)); }); });
(void)({ const Value t147691 = P14_67185; ({ const Value t147692[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t147693 = T4_67184; ({ const Value t147694[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t147693, NM(161), SITE(99645), t147694, uint32_t(1)); }); })}; invoke(t147691, NM(82), SITE(99646), t147692, uint32_t(5)); }); });
(void)({ const Value t147695 = P14_67185; ({ const Value t147696[] = {TX(7983), Value(0.0), Value(2.08), Value(0.34), ({ const Value t147697 = K_67182; ({ const Value t147698[] = {G.WHITE10_2149, Value(0.9)}; invoke(t147697, NM(233), SITE(99647), t147698, uint32_t(2)); }); })}; invoke(t147695, NM(37), SITE(99648), t147696, uint32_t(5)); }); });
(void)({ const Value t147699 = K_67182; ({ const Value t147700[] = {Value((num(get(q2_67183, NM(77), SITE(99649))) - 0.2)), get(q2_67183, NM(108), SITE(99650)), ({ Obj* t147701 = object(4); copyInto(t147701, ({ const Value t147702 = K_67182; ({ const Value t147703[] = {get(q2_67183, NM(110), SITE(99651))}; invoke(t147702, NM(353), SITE(99652), t147703, uint32_t(1)); }); })); t147701->put(NM(113), TX(866)); t147701->put(NM(538), TX(1044)); t147701->put(NM(130), TX(7984)); Value{t147701}; })}; invoke(t147699, NM(125), SITE(99653), t147700, uint32_t(3)); }); });
(void)({ const Value t147704 = K_67182; ({ const Value t147705[] = {add(get(q2_67183, NM(77), SITE(99654)), Value(0.5)), Value((num(get(q2_67183, NM(108), SITE(99655))) - 0.1)), ({ Obj* t147706 = object(3); copyInto(t147706, ({ const Value t147707 = K_67182; ({ const Value t147708[] = {add(get(q2_67183, NM(110), SITE(99656)), Value(1.0))}; invoke(t147707, NM(353), SITE(99657), t147708, uint32_t(1)); }); })); t147706->put(NM(113), TX(625)); t147706->put(NM(114), Value((-1.0))); Value{t147706}; })}; invoke(t147704, NM(125), SITE(99658), t147705, uint32_t(3)); }); });
(void)({ const Value t147709 = P14_67185; ({ const Value t147710[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t147711 = T4_67184; ({ const Value t147712[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t147711, NM(161), SITE(99659), t147712, uint32_t(1)); }); }), Value(true)}; invoke(t147709, NM(231), SITE(99660), t147710, uint32_t(5)); }); });
(void)({ const Value t147713 = P14_67185; ({ const Value t147714[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t147715 = T4_67184; ({ const Value t147716[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t147715, NM(161), SITE(99661), t147716, uint32_t(1)); }); })}; invoke(t147713, NM(245), SITE(99662), t147714, uint32_t(2)); }); });
return undefined;
}
// stall 74518
Value w11254(const Call& c) { Globals& G = *now_; (void)c;     Value K_69000 = c[0]; Value q2_69001 = c[1]; Value T4_69002 = c[2]; 
const Value t152951 = T4_69002; needObject(t152951); Value r_69003 = get(t152951, NM(126), SITE(102999)); Value m3_69004 = get(t152951, NM(235), SITE(103000)); Value P14_69005 = ({ const Value t152952[] = {K_69000, get(T4_69002, NM(7), SITE(103001)), get(T4_69002, NM(8), SITE(103002)), m3_69004, get(T4_69002, NM(239), SITE(103003))}; call(G.pen5_2241, undefined, t152952, uint32_t(5)); }); Value f3_69006 = get(T4_69002, NM(161), SITE(103004)); const Value t152953 = K_69000; needObject(t152953); Value L3_69007 = get(t152953, NM(171), SITE(103005)); Value blue2_69008 = (less(({ const Value t152954[] = {Value(1.0)}; call(r_69003, undefined, t152954, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t152955 = T4_69002; ({ const Value t152956[] = {get(T4_69002, NM(7), SITE(103006)), get(T4_69002, NM(8), SITE(103007)), Value(2.0)}; invoke(t152955, NM(315), SITE(103008), t152956, uint32_t(3)); }); });
(void)({ const double t152957 = 0.9; set(get(K_69000, NM(128), SITE(103009)), NM(162), Value(t152957), SITE(103010)); t152957; });
(void)({ const Value t152958 = P14_69005; ({ const Value t152959[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t152960[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_69006, undefined, t152960, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_69004))))}; invoke(t152958, NM(246), SITE(103011), t152959, uint32_t(3)); }); });
(void)({ const Value t152961[] = {K_69000, P14_69005, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t152962[] = {blue2_69008}; call(f3_69006, undefined, t152962, uint32_t(1)); })}; call(G.tarp2_2296, undefined, t152961, uint32_t(6)); });
(void)({ const Value t152963 = K_69000; ({ const Value t152964[] = {add(get(q2_69001, NM(77), SITE(103012)), Value(0.4)), add(get(q2_69001, NM(108), SITE(103013)), Value(0.4)), ({ Obj* t152965 = object(3); copyInto(t152965, ({ const Value t152966 = K_69000; ({ const Value t152967[] = {get(q2_69001, NM(110), SITE(103014))}; invoke(t152966, NM(353), SITE(103015), t152967, uint32_t(1)); }); })); t152965->put(NM(113), TX(61)); t152965->put(NM(114), Value((-1.0))); Value{t152965}; })}; invoke(t152963, NM(125), SITE(103016), t152964, uint32_t(3)); }); });
(void)({ const Value t152968[] = {K_69000, ({ const Value t152969 = K_69000; ({ const Value t152970[] = {add(get(q2_69001, NM(77), SITE(103017)), Value(0.4)), add(get(q2_69001, NM(108), SITE(103018)), Value(0.4))}; invoke(t152969, NM(296), SITE(103019), t152970, uint32_t(2)); }); }), get(T4_69002, NM(8), SITE(103020)), m3_69004, Value(1.74), Value(0.27)}; call(G.cone4_2282, undefined, t152968, uint32_t(6)); });
(void)({ const Value t152971 = P14_69005; ({ const Value t152972[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t152973[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_69006, undefined, t152973, uint32_t(1)); })}; invoke(t152971, NM(82), SITE(103021), t152972, uint32_t(5)); }); });
{ double j_69009 = 0.0;
for (; (j_69009 < 4.0); (j_69009 = (j_69009 + 1.0))) {
for (Walk t152975(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t152975.next();) { const Value t152976 = listOf(t152975.now()); Value a2_69010 = element(t152976, 0.0); Value b_69011 = element(t152976, 1.0);
(void)({ const Value t152977 = P14_69005; ({ const Value t152978[] = {add(Value(((-1.55) + (j_69009 * 0.8))), a2_69010), add(Value(0.84), b_69011), Value(0.1), ({ const Value t152979[] = {({ Value t152981 = G.FRUIT3_2294; element(t152981, Jmod(num(({ double t152980 = j_69009; add(Value(t152980), get(q2_69001, NM(110), SITE(103022))); })), 5.0)); })}; call(f3_69006, undefined, t152979, uint32_t(1)); }), Value(less(m3_69004, Value(14.0), 1))}; invoke(t152977, NM(231), SITE(103023), t152978, uint32_t(5)); }); });
}
} }
if (less(({ const Value t152982[] = {Value(2.0)}; call(r_69003, undefined, t152982, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_69012 = 0.0;
for (; (e_69012 < 5.0); (e_69012 = (e_69012 + 1.0))) {
(void)({ const Value t152984 = P14_69005; ({ const Value t152985[] = {Value(((-2.7) + (e_69012 * 0.2))), Value((0.16 + (double(i32(e_69012) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t152986[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_69006, undefined, t152986, uint32_t(1)); }), Value(less(m3_69004, Value(14.0), 1))}; invoke(t152984, NM(231), SITE(103024), t152985, uint32_t(5)); }); });
} }
}
if (less(get(L3_69007, NM(203), SITE(103025)), Value(0.01), 1)) {
(void)({ const Value t152987[] = {K_69000, P14_69005, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM12_2232, Value(1.0), Value(1.8)}; call(G.lampRow_2292, undefined, t152987, uint32_t(6)); });
}
if (less(({ const Value t152988[] = {Value(3.0)}; call(r_69003, undefined, t152988, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t152989[] = {K_69000, add(get(q2_69001, NM(77), SITE(103026)), Value(3.6)), get(q2_69001, NM(108), SITE(103027)), get(q2_69001, NM(110), SITE(103028))}; call(G.scoot_2299, undefined, t152989, uint32_t(4)); });
}
return undefined;
}
// angler 74836
Value w11278(const Call& c) { Globals& G = *now_; (void)c;     Value K_69243 = c[0]; Value q2_69244 = c[1]; Value T4_69245 = c[2]; 
double n3_69246 = (1.0 + double(i32((num(({ const Value t153660 = T4_69245; ({ const Value t153661[] = {Value(1.0)}; invoke(t153660, NM(126), SITE(103501), t153661, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_69247 = ({ const Value t153662[] = {q2_69244, get(K_69243, NM(78), SITE(103502))}; call(G.bank4_2284, undefined, t153662, uint32_t(2)); }); bool wet7_69248 = less(({ const Value t153663 = get(K_69243, NM(78), SITE(103503)); ({ const Value t153664[] = {add(get(q2_69244, NM(77), SITE(103504)), Value(5.0)), add(z_69247, Value(30.0))}; invoke(t153663, NM(53), SITE(103505), t153664, uint32_t(2)); }); }), Value(3.0), 0); const Value t153666 = listOf(({ const Value t153665[] = {K_69243, get(q2_69244, NM(77), SITE(103506)), z_69247}; call(G.foot4_2283, undefined, t153665, uint32_t(3)); })); Value x_69249 = element(t153666, 0.0); Value y_69250 = element(t153666, 1.0); Value m3_69251 = element(t153666, 2.0); Value P14_69252 = ({ const Value t153667[] = {K_69243, x_69249, y_69250, m3_69251, get(T4_69245, NM(239), SITE(103507))}; call(G.pen5_2241, undefined, t153667, uint32_t(5)); });
if (!wet7_69248) {
return undefined;
}
{ double j_69253 = 0.0;
for (; (j_69253 < n3_69246); (j_69253 = (j_69253 + 1.0))) {
{
(void)({ const Value t153669[] = {K_69243, ({ Value t153670 = get(q2_69244, NM(77), SITE(103508)); add(t153670, Value((j_69253 * 5.0))); }), z_69247, ({ Value t153671 = get(q2_69244, NM(110), SITE(103509)); add(t153671, Value(j_69253)); }), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.farmer_2285, undefined, t153669, uint32_t(5)); });
double w_69254 = (0.08 * std::sin(({ double t153672 = (num(get(K_69243, NM(123), SITE(103510))) * 0.9); (t153672 + j_69253); })));
(void)({ const Value t153673 = P14_69252; ({ const Value t153674[] = {listed({listed({Value(((j_69253 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_69253 * 5.0) + 2.0)), Value(2.1), Value(((j_69253 * 5.0) + 3.8)), Value((2.4 + w_69254))})}), null, get(T4_69245, NM(239), SITE(103511))}; invoke(t153673, NM(481), SITE(103512), t153674, uint32_t(3)); }); });
(void)({ const Value t153675 = P14_69252; ({ const Value t153676[] = {listed({listed({listed({Value(((j_69253 * 5.0) + 3.8)), Value((2.4 + w_69254))}), listed({Value(((j_69253 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t153677 = K_69243; ({ const Value t153678[] = {get(K_69243, NM(48), SITE(103513)), Value(0.4)}; invoke(t153677, NM(233), SITE(103514), t153678, uint32_t(2)); }); }), Value(0.6)}; invoke(t153675, NM(246), SITE(103515), t153676, uint32_t(3)); }); });
}
} }
(void)({ const Value t153679 = P14_69252; ({ const Value t153680[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t153681 = T4_69245; ({ const Value t153682[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t153681, NM(161), SITE(103516), t153682, uint32_t(1)); }); })}; invoke(t153679, NM(245), SITE(103517), t153680, uint32_t(2)); }); });
return undefined;
}
// function 78354
Value w11513(const Call& c) { (void)c;   const Value K_70967 = c.fn->held_()[0]; const Value i_70968 = c.fn->held_()[1]; const Value P14_70970 = c.fn->held_()[2];   
(void)({ const Value t158700 = K_70967; ({ const Value t158701[] = {TX(977), ({ Value t158702 = get(i_70968, NM(77), SITE(106531)); add(t158702, Value((num(get(P14_70970, NM(114), SITE(106532))) * 13.0))); }), Value((num(get(i_70968, NM(108), SITE(106533))) - 0.5)), made(SHAPE(1794), {Value(1.0), get(K_70967, NM(123), SITE(106534)), TX(8095), Value(0.86)})}; invoke(t158700, NM(946), SITE(106535), t158701, uint32_t(4)); }); });
(void)({ const Value t158703 = K_70967; ({ const Value t158704[] = {TX(977), ({ Value t158705 = get(i_70968, NM(77), SITE(106536)); add(t158705, Value((num(get(P14_70970, NM(114), SITE(106537))) * 16.6))); }), Value((num(get(i_70968, NM(108), SITE(106538))) - 0.5)), made(SHAPE(1795), {Value((-1.0)), add(get(K_70967, NM(123), SITE(106539)), Value(2.0)), TX(6623), Value(0.86), Value(0.7)})}; invoke(t158703, NM(946), SITE(106540), t158704, uint32_t(4)); }); });
(void)({ double t158707 = ({ Value t158706 = get(i_70968, NM(77), SITE(106541)); (num(t158706) - (num(get(P14_70970, NM(114), SITE(106542))) * 4.0)); }); double t158708 = (num(get(i_70968, NM(108), SITE(106543))) - 1.0); Value t158709 = get(i_70968, NM(106), SITE(106544)); f2884(K_70967, Value(t158707), Value(t158708), t158709, get(P14_70970, NM(114), SITE(106545)), undefined); });
(void)({ double t158711 = ({ Value t158710 = get(i_70968, NM(77), SITE(106546)); (num(t158710) - (num(get(P14_70970, NM(114), SITE(106547))) * 5.4)); }); double t158712 = (num(get(i_70968, NM(108), SITE(106548))) - 1.0); Value t158713 = add(get(i_70968, NM(106), SITE(106549)), Value(1.0)); f2884(K_70967, Value(t158711), Value(t158712), t158713, Value((-num(get(P14_70970, NM(114), SITE(106550))))), undefined); });
return undefined;
}
// by 78648
Value w11549(const Call& c) { (void)c;     Value dry6_71201 = c[0]; Value wet7_71202 = c[1]; Value t159258 = c[2]; if (t159258.undef()) t159258 = Value(1.0); Value most_71203 = t159258; 
return Value(function(w11550, "", 1, {dry6_71201, wet7_71202, most_71203}, 2));
}
// dry 79389
Value w11595(const Call& c) { Globals& G = *now_; (void)c;     Value d_71337 = c[0]; 
return Value(((0.2 * num(({ const Value t159388[] = {d_71337}; call(G.capeGreen_2404, undefined, t159388, uint32_t(1)); }))) - 0.04));
}
// sawgrass 81493
Value w11765(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160556[] = {G.sawgrass_2495}; call(G.soft4_2497, undefined, t160556, uint32_t(1)); });
}
// strollers 82833
Value w11853(const Call& c) { Globals& G = *now_; (void)c;     Value K_72585 = c[0]; Value q2_72586 = c[1]; Value T4_72587 = c[2]; 
const Value t162852 = T4_72587; needObject(t162852); Value r_72588 = get(t162852, NM(126), SITE(108928)); const Value t162856 = listOf(({ const Value t162853[] = {({ Value t162855 = get(K_72585, NM(123), SITE(108929)); add(t162855, Value((num(({ const Value t162854[] = {Value(2.0)}; call(r_72588, undefined, t162854, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2512, undefined, t162853, uint32_t(3)); })); Value at14_72589 = element(t162856, 0.0); Value dir_72590 = element(t162856, 1.0); double u_72591 = (num(at14_72589) * num(dir_72590)); double k_72592 = double(i32(num(get(q2_72586, NM(110), SITE(108930)))) & i32(63.0)); bool onsand_72593 = less(get(q2_72586, NM(108), SITE(108931)), Value(60.0), 1);
if (onsand_72593) {
{
(void)({ const Value t162857[] = {K_72585, ({ Value t162858 = get(q2_72586, NM(77), SITE(108932)); add(t162858, Value((num(dir_72590) * u_72591))); }), get(q2_72586, NM(108), SITE(108933)), Value(k_72592), made(SHAPE(1241), {dir_72590, Value((((num(get(K_72585, NM(123), SITE(108934))) * 1.15) + k_72592) * 4.6))})}; call(G.swim_2486, undefined, t162857, uint32_t(5)); });
(void)({ const Value t162859[] = {K_72585, ({ Value t162860 = add(get(q2_72586, NM(77), SITE(108935)), Value(0.8)); add(t162860, Value((num(dir_72590) * u_72591))); }), Value((num(get(q2_72586, NM(108), SITE(108936))) - 0.2)), Value((k_72592 + 5.0)), made(SHAPE(1811), {dir_72590, Value(0.97), Value(((((num(get(K_72585, NM(123), SITE(108937))) * 1.15) + k_72592) + 5.0) * 4.6))})}; call(G.swim_2486, undefined, t162859, uint32_t(5)); });
}
} else {
{
(void)({ const Value t162861[] = {K_72585, get(q2_72586, NM(77), SITE(108938)), get(q2_72586, NM(108), SITE(108939)), Value(k_72592), dir_72590, Value(u_72591)}; call(G.walk_2485, undefined, t162861, uint32_t(6)); });
(void)({ const Value t162862[] = {K_72585, add(get(q2_72586, NM(77), SITE(108940)), Value(0.8)), Value((num(get(q2_72586, NM(108), SITE(108941))) - 0.2)), Value((k_72592 + 5.0)), dir_72590, Value(u_72591), made(SHAPE(1812), {Value(2.0), TX(8119)})}; call(G.walk_2485, undefined, t162862, uint32_t(7)); });
}
}
if (less(({ const Value t162863[] = {Value(3.0)}; call(r_72588, undefined, t162863, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t162864 = K_72585; ({ const Value t162865[] = {TX(513), ({ Value t162866 = get(q2_72586, NM(77), SITE(108942)); add(t162866, Value((num(dir_72590) * (u_72591 + 1.8)))); }), Value((num(get(q2_72586, NM(108), SITE(108943))) - 0.3)), made(SHAPE(1608), {dir_72590, Value((num(get(K_72585, NM(123), SITE(108944))) * 8.0)), element(listed({TX(1977), TX(8283), TX(7751)}), Jmod(k_72592, 3.0))})}; invoke(t162864, NM(946), SITE(108945), t162865, uint32_t(4)); }); });
}
return undefined;
}
// gator 83125
Value w11884(const Call& c) { (void)c;     Value K_72813 = c[0]; Value q2_72814 = c[1]; Value T4_72815 = c[2]; 
double n3_72816 = (1.0 + double(i32((num(({ const Value t163496 = T4_72815; ({ const Value t163497[] = {Value(1.0)}; invoke(t163496, NM(126), SITE(109382), t163497, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_72817 = 0.0;
for (; (j_72817 < n3_72816); (j_72817 = (j_72817 + 1.0))) {
(void)({ const Value t163499 = K_72813; ({ const Value t163500[] = {TX(996), ({ Value t163501 = get(q2_72814, NM(77), SITE(109383)); add(t163501, Value((j_72817 * 3.6))); }), ({ Value t163502 = get(q2_72814, NM(108), SITE(109384)); add(t163502, Value((0.5 * j_72817))); }), made(SHAPE(1818), {Value((less(({ const Value t163503 = T4_72815; ({ const Value t163504[] = {Value((3.0 + j_72817))}; invoke(t163503, NM(126), SITE(109385), t163504, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t163505 = listed({TX(8311), TX(8312), TX(8313)}); element(t163505, Jmod(j_72817, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t163506 = T4_72815; ({ const Value t163507[] = {Value((6.0 + j_72817))}; invoke(t163506, NM(126), SITE(109386), t163507, uint32_t(1)); }); })))))})}; invoke(t163499, NM(946), SITE(109387), t163500, uint32_t(4)); }); });
} }
return undefined;
}
// cattle 83226
Value w11901(const Call& c) { (void)c;     Value K_72918 = c[0]; Value q2_72919 = c[1]; Value T4_72920 = c[2]; 
double n3_72921 = (3.0 + double(i32((num(({ const Value t163763 = T4_72920; ({ const Value t163764[] = {Value(1.0)}; invoke(t163763, NM(126), SITE(109575), t163764, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_72922 = 0.0;
for (; (j_72922 < n3_72921); (j_72922 = (j_72922 + 1.0))) {
{
Value X_72923 = ({ Value t163769 = ({ Value t163766 = get(q2_72919, NM(77), SITE(109576)); add(t163766, Value(((j_72922 - (n3_72921 / 2.0)) * 6.0))); }); add(t163769, Value((3.0 * num(({ const Value t163767 = T4_72920; ({ const Value t163768[] = {Value((30.0 + j_72922))}; invoke(t163767, NM(126), SITE(109577), t163768, uint32_t(1)); }); }))))); }); Value z_72924 = ({ Value t163772 = get(q2_72919, NM(108), SITE(109578)); add(t163772, Value((8.0 * num(({ const Value t163770 = T4_72920; ({ const Value t163771[] = {Value((20.0 + j_72922))}; invoke(t163770, NM(126), SITE(109579), t163771, uint32_t(1)); }); }))))); });
(void)({ const Value t163773 = K_72918; ({ const Value t163774[] = {TX(451), X_72923, z_72924, made(SHAPE(1822), {Value((less(({ const Value t163775 = T4_72920; ({ const Value t163776[] = {Value((4.0 + j_72922))}; invoke(t163775, NM(126), SITE(109580), t163776, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163777 = (num(get(K_72918, NM(123), SITE(109581))) * 0.16); (t163777 + (j_72922 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t163779 = listed({TX(953), TX(1033), TX(8328), TX(8329)}); element(t163779, double(i32(num(({ Value t163778 = get(q2_72919, NM(110), SITE(109582)); add(t163778, Value(j_72922)); }))) & i32(3.0))); }), ({ Value t163780 = get(K_72918, NM(123), SITE(109583)); add(t163780, Value(j_72922)); })})}; invoke(t163773, NM(946), SITE(109584), t163774, uint32_t(4)); }); });
if (less(({ const Value t163781 = T4_72920; ({ const Value t163782[] = {Value((40.0 + j_72922))}; invoke(t163781, NM(126), SITE(109585), t163782, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163783 = K_72918; ({ const Value t163784[] = {TX(8060), add(X_72923, Value(1.6)), Value((num(z_72924) - 0.5)), made(SHAPE(1625), {Value(1.0), TX(8326)})}; invoke(t163783, NM(946), SITE(109586), t163784, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// ends2 83761
Value w11941(const Call& c) { Globals& G = *now_; (void)c;     Value land_73120 = c[0]; Value X_73121 = c[1]; Value end_73122 = c[2]; Value more7_73123 = c[3]; 
for (Walk t164337(get(land_73120, NM(178), SITE(109973))); t164337.next();) { Value i_73124 = t164337.now();
{
double d_73125 = std::fabs((num(X_73121) - num(get(i_73124, NM(77), SITE(109974)))));
if ((less(get(i_73124, NM(108), SITE(109975)), Value(95.0), 0) && (d_73125 < 110.0))) {
(void)(end_73122 = ({ const Value t164338[] = {end_73122, (truthy(({ Value t164342 = G.DOCKS_2555; element(t164342, get(i_73124, NM(85), SITE(109978))); })) ? Value(({ Value t164340 = end_73122; Jmin(num(t164340), num(({ Value t164339 = G.DOCKS_2555; element(t164339, get(i_73124, NM(85), SITE(109976))); }))); })) : (truthy(more7_73123) ? Value(({ Value t164341 = end_73122; Jmax(num(t164341), num(add(get(i_73124, NM(108), SITE(109977)), more7_73123))); })) : end_73122)), Value((1.0 - num(({ const Value t164343[] = {Value(d_73125), Value(46.0), Value(110.0)}; call(G.ease_225, undefined, t164343, uint32_t(3)); }))))}; call(G.mix3_223, undefined, t164338, uint32_t(3)); }));
}
}
}
return end_73122;
}
// harbour 83809
Value w11948(const Call& c) { Globals& G = *now_; (void)c;     Value X_73164 = c[0]; Value z_73165 = c[1]; Value base10_73166 = c[2]; Value k_73167 = c[3]; Value sd_73168 = c[4]; Value w_73169 = c[5]; Value land_73170 = c[6]; 
(void)({ const Value t164412 = land_73170; ({ const Value t164413[] = {X_73164, Value(1000000000.0), Value(0.0)}; invoke(t164412, NM(342), SITE(109996), t164413, uint32_t(3)); }); });
Value shore5_73171 = ({ const Value t164414[] = {land_73170, X_73164, Value((num(({ const Value t164415[] = {sd_73168, X_73164}; call(G.SHORE_2246, undefined, t164415, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2556, undefined, t164414, uint32_t(4)); }); Value n3_73172 = ({ const Value t164416[] = {sd_73168, k_73167, X_73164, z_73165}; call(G.roll3_2554, undefined, t164416, uint32_t(4)); });
if (less(z_73165, shore5_73171, 0)) {
return ({ Value t164421 = ({ const Value t164417[] = {Value((num(base10_73166) - 0.6)), ({ const Value t164418[] = {Value(Jmax(2.2, (num(base10_73166) - 3.0))), Value(1.0), ({ const Value t164419[] = {z_73165, Value(58.0), shore5_73171}; call(G.ease_225, undefined, t164419, uint32_t(3)); })}; call(G.mix3_223, undefined, t164418, uint32_t(3)); }), ({ const Value t164420[] = {z_73165, Value(40.0), Value(57.0)}; call(G.ease_225, undefined, t164420, uint32_t(3)); })}; call(G.mix3_223, undefined, t164417, uint32_t(3)); }); add(t164421, Value((0.2 * num(n3_73172)))); });
}
return Value(((less(z_73165, Value(2600.0), 1) && less(({ const Value t164422[] = {sd_73168, add(k_73167, Value(200.0)), Value((num(X_73164) / ((num(z_73165) * 0.3) + 700.0)))}; call(G.noise_227, undefined, t164422, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_73165))) : (-8.0)));
}
// buildsite 84522
Value w11971(const Call& c) { Globals& G = *now_; (void)c;     Value K_73329 = c[0]; Value i_73330 = c[1]; Value T4_73331 = c[2]; 
Value P14_73332 = ({ const Value t164838[] = {K_73329, i_73330, T4_73331}; call(G.PT3_2544, undefined, t164838, uint32_t(3)); }); const Value t164839 = T4_73331; needObject(t164839); Value mat5_73333 = get(t164839, NM(240), SITE(110225)); Value r_73334 = get(t164839, NM(126), SITE(110226)); Value con_73335 = ({ const Value t164840[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_73333, undefined, t164840, uint32_t(1)); }); double done2_73336 = (11.0 + double(i32((num(({ const Value t164841[] = {Value(1.0)}; call(r_73334, undefined, t164841, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_73337 = 24.0;
(void)({ const Value t164842 = P14_73332; ({ const Value t164843[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_73337 * 3.4)), ({ const Value t164844[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_73333, undefined, t164844, uint32_t(1)); })}; invoke(t164842, NM(82), SITE(110227), t164843, uint32_t(5)); }); });
(void)({ const Value t164845[] = {K_73329, P14_73332, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_73337 * 3.4) - 7.0)), Value(7.0), Value((n3_73337 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_73330, NM(106), SITE(110228)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2552, undefined, t164845, uint32_t(12)); });
(void)({ const Value t164846 = P14_73332; ({ const Value t164847[] = {({ const Value t164848 = global(NM(154), SITE(110229)); ({ const Value t164849[] = {made(SHAPE(11), {Value((n3_73337 - 2.0))}), Value(function(w11972, "", 2, {}, 2))}; invoke(t164848, NM(100), SITE(110230), t164849, uint32_t(2)); }); }), ({ const Value t164850[] = {G.CREAM3_2542}; call(mat5_73333, undefined, t164850, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P14_73332, NM(235), SITE(110231))))))}; invoke(t164846, NM(246), SITE(110232), t164847, uint32_t(3)); }); });
{ double e_73345 = 0.0;
for (; (e_73345 < done2_73336); (e_73345 = (e_73345 + 1.0))) {
{
double y_73346 = (e_73345 * 3.4);
(void)({ const Value t164852 = P14_73332; ({ const Value t164853[] = {Value(6.0), Value((y_73346 + 3.0)), Value(24.0), Value(0.45), con_73335}; invoke(t164852, NM(82), SITE(110233), t164853, uint32_t(5)); }); });
(void)({ const Value t164854 = P14_73332; ({ const Value t164855[] = {({ const Value t164856 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t164857[] = {Value(function(w11973, "", 1, {Value(y_73346)}, 2))}; invoke(t164856, NM(16), SITE(110234), t164857, uint32_t(1)); }); }), con_73335, Value(Jmax(1.2, (0.7 * num(get(P14_73332, NM(235), SITE(110235))))))}; invoke(t164854, NM(246), SITE(110236), t164855, uint32_t(3)); }); });
if ((e_73345 < (done2_73336 - 5.0))) {
(void)({ const Value t164858 = P14_73332; ({ const Value t164859[] = {Value(6.4), Value((y_73346 + 0.1)), Value(23.2), Value(2.9), ({ const Value t164860 = K_73329; ({ const Value t164861[] = {({ const Value t164862 = K_73329; ({ const Value t164863[] = {({ const Value t164864 = get(K_73329, NM(171), SITE(110237)); ({ const Value t164865[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t164864, NM(267), SITE(110238), t164865, uint32_t(1)); }); }), get(get(K_73329, NM(171), SITE(110239)), NM(274), SITE(110240)), Value(0.2)}; invoke(t164862, NM(234), SITE(110241), t164863, uint32_t(3)); }); })}; invoke(t164860, NM(233), SITE(110242), t164861, uint32_t(1)); }); }), Value(false)}; invoke(t164858, NM(82), SITE(110243), t164859, uint32_t(6)); }); });
} else {
if ((e_73345 < (done2_73336 - 2.0))) {
(void)({ const Value t164866 = P14_73332; ({ const Value t164867[] = {Value(6.2), Value((y_73346 + 0.1)), Value(11.0), Value(2.8), ({ const Value t164868[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_73333, undefined, t164868, uint32_t(1)); }), Value(false)}; invoke(t164866, NM(82), SITE(110244), t164867, uint32_t(6)); }); });
}
}
}
} }
double X_73338 = 34.0; double H6_73339 = ((done2_73336 * 3.4) + 24.0); Value crane3_73340 = ({ const Value t164869[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_73333, undefined, t164869, uint32_t(1)); });
(void)({ const Value t164870 = P14_73332; ({ const Value t164871[] = {({ Arr* t164872 = array(3); t164872->push(listed({listed({Value((X_73338 - 0.9)), Value(0.0)}), listed({Value((X_73338 - 0.9)), Value(H6_73339)})})); t164872->push(listed({listed({Value((X_73338 + 0.9)), Value(0.0)}), listed({Value((X_73338 + 0.9)), Value(H6_73339)})})); spread(t164872, ({ const Value t164873 = global(NM(154), SITE(110245)); ({ const Value t164874[] = {made(SHAPE(11), {Value(double(i32((H6_73339 / 3.0)) | i32(0.0)))}), Value(function(w11974, "", 2, {Value(X_73338)}, 2))}; invoke(t164873, NM(100), SITE(110246), t164874, uint32_t(2)); }); })); Value{t164872}; }), crane3_73340, Value(1.0)}; invoke(t164870, NM(246), SITE(110247), t164871, uint32_t(3)); }); });
double g_73341 = (1.0 + (0.16 * std::sin(num(({ double t164875 = (num(get(K_73329, NM(123), SITE(110248))) * 0.05); add(Value(t164875), get(i_73330, NM(106), SITE(110249))); }))))); double a2_73342 = (X_73338 - (44.0 * g_73341));
(void)({ const Value t164876 = P14_73332; ({ const Value t164877[] = {listed({listed({listed({Value(a2_73342), Value(H6_73339)}), listed({Value((X_73338 + 13.0)), Value(H6_73339)})}), listed({listed({Value(a2_73342), Value(H6_73339)}), listed({Value(X_73338), Value((H6_73339 + 7.0))})}), listed({listed({Value((X_73338 + 13.0)), Value(H6_73339)}), listed({Value(X_73338), Value((H6_73339 + 7.0))})}), listed({listed({Value(X_73338), Value(H6_73339)}), listed({Value(X_73338), Value((H6_73339 + 7.0))})}), listed({listed({Value(a2_73342), Value((H6_73339 + 1.4))}), listed({Value(X_73338), Value((H6_73339 + 1.4))})})}), crane3_73340, Value(1.4)}; invoke(t164876, NM(246), SITE(110250), t164877, uint32_t(3)); }); });
(void)({ const Value t164878 = P14_73332; ({ const Value t164879[] = {Value((X_73338 + 9.0)), Value((H6_73339 - 3.0)), Value(4.0), Value(3.0), con_73335}; invoke(t164878, NM(82), SITE(110251), t164879, uint32_t(5)); }); });
(void)({ const Value t164880 = P14_73332; ({ const Value t164881[] = {listed({listed({listed({Value((a2_73342 + 14.0)), Value(H6_73339)}), listed({Value((a2_73342 + 14.0)), Value(((H6_73339 - 16.0) - (6.0 * std::sin((num(get(K_73329, NM(123), SITE(110252))) * 0.1)))))})})}), ({ const Value t164882[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_73333, undefined, t164882, uint32_t(1)); }), Value(0.8)}; invoke(t164880, NM(246), SITE(110253), t164881, uint32_t(3)); }); });
(void)({ const Value t164883 = P14_73332; ({ const Value t164884[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t164885[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73333, undefined, t164885, uint32_t(1)); })}; invoke(t164883, NM(82), SITE(110254), t164884, uint32_t(5)); }); });
(void)({ const Value t164886 = P14_73332; ({ const Value t164887[] = {TX(8344), Value(4.0), Value(0.8), Value(1.2), ({ const Value t164888 = K_73329; ({ const Value t164889[] = {G.WHITE16_2535, Value(0.95)}; invoke(t164888, NM(233), SITE(110255), t164889, uint32_t(2)); }); })}; invoke(t164886, NM(37), SITE(110256), t164887, uint32_t(5)); }); });
(void)({ const Value t164890[] = {K_73329, P14_73332, listed({listed({Value(X_73338), Value((H6_73339 + 7.0))}), listed({Value(a2_73342), Value(H6_73339)}), listed({Value((X_73338 + 13.0)), Value(H6_73339)})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t164890, uint32_t(4)); });
(void)({ const Value t164891[] = {K_73329, P14_73332, ({ const Value t164892 = global(NM(154), SITE(110257)); ({ const Value t164893[] = {made(SHAPE(11), {Value(done2_73336)}), Value(function(w11975, "", 2, {}, 2))}; invoke(t164892, NM(100), SITE(110258), t164893, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_2292, undefined, t164891, uint32_t(4)); });
return undefined;
}
// feedstore 84920
Value w12005(const Call& c) { Globals& G = *now_; (void)c;     Value K_73582 = c[0]; Value i_73583 = c[1]; Value T4_73584 = c[2]; 
Value P14_73585 = ({ const Value t165719[] = {K_73582, T4_73584}; call(G.P04_2543, undefined, t165719, uint32_t(2)); }); const Value t165720 = T4_73584; needObject(t165720); Value mat5_73586 = get(t165720, NM(240), SITE(110677)); Value r_73587 = get(t165720, NM(126), SITE(110678)); double k_73588 = Jmod(num(get(i_73583, NM(106), SITE(110679))), 3.0); Value wall4_73589 = ({ const Value t165721[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_73588)}; call(mat5_73586, undefined, t165721, uint32_t(1)); }); Value w_73590 = ({ const Value t165722[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_73586, undefined, t165722, uint32_t(1)); });
(void)({ const Value t165723 = P14_73585; ({ const Value t165724[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall4_73589}; invoke(t165723, NM(82), SITE(110680), t165724, uint32_t(5)); }); });
(void)({ const Value t165725 = P14_73585; ({ const Value t165726[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall4_73589}; invoke(t165725, NM(82), SITE(110681), t165726, uint32_t(5)); }); });
(void)({ const Value t165727 = P14_73585; ({ const Value t165728[] = {TX(8360), Value(0.0), Value(5.8), Value(1.5), w_73590}; invoke(t165727, NM(37), SITE(110682), t165728, uint32_t(5)); }); });
(void)({ const Value t165729 = P14_73585; ({ const Value t165730[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t165731[] = {G.TIN4_2541}; call(mat5_73586, undefined, t165731, uint32_t(1)); })}; invoke(t165729, NM(245), SITE(110683), t165730, uint32_t(2)); }); });
(void)({ const Value t165732 = P14_73585; ({ const Value t165733[] = {({ const Value t165734 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t165735[] = {Value(function(w12006, "", 1, {}, 2))}; invoke(t165734, NM(16), SITE(110684), t165735, uint32_t(1)); }); }), w_73590, Value(1.6)}; invoke(t165732, NM(246), SITE(110685), t165733, uint32_t(3)); }); });
for (Walk t165736(listed({Value((-11.0)), Value(4.4)})); t165736.next();) { Value x_73592 = t165736.now();
(void)({ const Value t165737 = P14_73585; ({ const Value t165738[] = {x_73592, Value(0.9), Value(5.0), Value(1.8), ({ const Value t165739[] = {K_73582, ({ const Value t165740[] = {add(x_73592, Value(20.0))}; call(r_73587, undefined, t165740, uint32_t(1)); })}; call(G.pane3_2240, undefined, t165739, uint32_t(2)); })}; invoke(t165737, NM(82), SITE(110686), t165738, uint32_t(5)); }); });
}
(void)({ const Value t165741 = P14_73585; ({ const Value t165742[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t165743[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_73586, undefined, t165743, uint32_t(1)); })}; invoke(t165741, NM(82), SITE(110687), t165742, uint32_t(5)); }); });
{ double e_73593 = 0.0;
for (; (e_73593 < 6.0); (e_73593 = (e_73593 + 1.0))) {
(void)({ const Value t165745 = P14_73585; ({ const Value t165746[] = {Value((14.6 + (Jmod(e_73593, 3.0) * 1.5))), Value((double(i32((e_73593 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t165747[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_73586, undefined, t165747, uint32_t(1)); })}; invoke(t165745, NM(82), SITE(110688), t165746, uint32_t(5)); }); });
} }
{ double e_73594 = 0.0;
for (; (e_73594 < 4.0); (e_73594 = (e_73594 + 1.0))) {
(void)({ const Value t165749 = P14_73585; ({ const Value t165750[] = {Value(((-6.0) + (e_73594 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_73594) & i32(1.0))))), ({ const Value t165751[] = {(truthy(double(i32(e_73594) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_73586, undefined, t165751, uint32_t(1)); })}; invoke(t165749, NM(82), SITE(110689), t165750, uint32_t(5)); }); });
} }
(void)({ const Value t165752 = K_73582; ({ const Value t165753[] = {TX(977), get(i_73583, NM(77), SITE(110690)), get(i_73583, NM(108), SITE(110691)), made(SHAPE(1824), {({ const Value t165754 = P14_73585; ({ const Value t165755[] = {Value(7.8)}; invoke(t165754, NM(241), SITE(110692), t165755, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(6807), TX(8361), Value(0.8)})}; invoke(t165752, NM(946), SITE(110693), t165753, uint32_t(4)); }); });
(void)({ const Value t165756[] = {K_73582, made(SHAPE(434), {TX(1284), Value((num(get(i_73583, NM(77), SITE(110694))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t165757 = G.COATS4_2484; element(t165757, Jmod(num(get(i_73583, NM(106), SITE(110695))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_73583, NM(108), SITE(110696))) - 2.0)), Value(function(w12007, "", 1, {K_73582, i_73583}, 2))}; call(G.park_2483, undefined, t165756, uint32_t(4)); });
if (truthy(({ const Value t165758[] = {K_73582}; call(G.day13_2548, undefined, t165758, uint32_t(1)); }))) {
(void)({ const Value t165759 = K_73582; ({ const Value t165760[] = {add(get(i_73583, NM(77), SITE(110697)), Value(13.6)), Value((num(get(i_73583, NM(108), SITE(110698))) - 1.6)), ({ Obj* t165761 = object(3); copyInto(t165761, ({ const Value t165762 = K_73582; ({ const Value t165763[] = {get(i_73583, NM(106), SITE(110699))}; invoke(t165762, NM(353), SITE(110700), t165763, uint32_t(1)); }); })); t165761->put(NM(113), TX(625)); t165761->put(NM(114), Value(1.0)); Value{t165761}; })}; invoke(t165759, NM(125), SITE(110701), t165760, uint32_t(3)); }); });
}
(void)({ const Value t165764[] = {K_73582, P14_73585, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165764, uint32_t(6)); });
return undefined;
}
// function 85547
Value w12075(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74051 = c.fn->held_()[0]; const double dir_74056 = num(c.fn->held_()[1]); const Value u_74054 = c.fn->held_()[2]; const Value K_74050 = c.fn->held_()[3]; const Value T4_74052 = c.fn->held_()[4]; const Value f3_74053 = c.fn->held_()[5];   
{ double e_74057 = 0.0;
for (; (e_74057 < 2.0); (e_74057 = (e_74057 + 1.0))) {
{
Value X_74058 = ({ Value t167264 = get(q2_74051, NM(77), SITE(111499)); add(t167264, Value((dir_74056 * (num(u_74054) - (e_74057 * 7.0))))); }); Value P14_74059 = ({ const Value t167265[] = {K_74050, T4_74052, X_74058, Value(({ Value t167266 = add(get(q2_74051, NM(108), SITE(111500)), Value(2.0)); (num(t167266) - (e_74057 * 2.0)); })), Value(dir_74056)}; call(G.afloat3_2588, undefined, t167265, uint32_t(5)); }); double s2_74060 = std::sin(({ double t167267 = (num(get(K_74050, NM(123), SITE(111501))) * 2.0); (t167267 + e_74057); }));
(void)({ const Value t167268 = P14_74059; ({ const Value t167269[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t167270[] = {(truthy(e_74057) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_74053, undefined, t167270, uint32_t(1)); })}; invoke(t167268, NM(481), SITE(111502), t167269, uint32_t(2)); }); });
for (Walk t167271(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t167271.next();) { const Value t167272 = listOf(t167271.now()); Value x_74061 = element(t167272, 0.0); Value k_74062 = element(t167272, 1.0);
{
(void)({ const Value t167273[] = {K_74050, P14_74059, x_74061, Value(0.2), ({ const Value t167274[] = {({ Value t167276 = G.SHADE_2475; element(t167276, Jmod(double(i32(num(add(({ Value t167275 = get(q2_74051, NM(110), SITE(111503)); add(t167275, Value((e_74057 * 2.0))); }), k_74062))) & i32(1023.0)), 6.0)); })}; call(f3_74053, undefined, t167274, uint32_t(1)); }), ({ const Value t167277[] = {(truthy(k_74062) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_74053, undefined, t167277, uint32_t(1)); })}; call(G.body_2553, undefined, t167273, uint32_t(6)); });
(void)({ const Value t167278 = P14_74059; ({ const Value t167279[] = {listed({listed({listed({add(add(x_74061, Value(0.5)), Value((0.2 * s2_74060))), Value(1.3)}), listed({Value((num(add(x_74061, Value(0.2))) - (0.2 * s2_74060))), Value((-0.1))})})}), ({ const Value t167280[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_74053, undefined, t167280, uint32_t(1)); }), Value(1.3)}; invoke(t167278, NM(246), SITE(111504), t167279, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// fresh2 87203
Value w12218(const Call& c) { (void)c;     Value q2_74563 = c[0]; 
return made(SHAPE(1831), {q2_74563, ({ const Value t168385 = get(q2_74563, NM(1585), SITE(112190)); ({ const Value t168386[] = {Value(function(w12219, "", 0, {}, 2))}; invoke(t168385, NM(16), SITE(112191), t168386, uint32_t(1)); }); }), ({ const Value t168387 = get(q2_74563, NM(1585), SITE(112192)); ({ const Value t168388[] = {Value(function(w12220, "", 0, {}, 2))}; invoke(t168387, NM(16), SITE(112193), t168388, uint32_t(1)); }); }), ({ const Value t168389 = global(NM(154), SITE(112194)); ({ const Value t168390[] = {made(SHAPE(11), {get(q2_74563, NM(1586), SITE(112195))}), Value(function(w12221, "", 2, {q2_74563}, 2))}; invoke(t168389, NM(100), SITE(112196), t168390, uint32_t(2)); }); }), ({ const Value t168391[] = {get(q2_74563, NM(1586), SITE(112197))}; construct(global(NM(510), SITE(112198)), t168391, uint32_t(1)); }), ({ const Value t168392[] = {get(q2_74563, NM(1586), SITE(112199))}; construct(global(NM(1027), SITE(112200)), t168392, uint32_t(1)); }), ({ const Value t168393 = get(q2_74563, NM(1585), SITE(112201)); ({ const Value t168394[] = {Value(function(w12222, "", 0, {}, 2))}; invoke(t168393, NM(16), SITE(112202), t168394, uint32_t(1)); }); }), construct(global(NM(396), SITE(112203)), nullptr, uint32_t(0)), ({ const Value t168395[] = {lengthOf(get(q2_74563, NM(1585), SITE(112204)), SITE(112205))}; construct(global(NM(1137), SITE(112206)), t168395, uint32_t(1)); }), ({ const Value t168396[] = {lengthOf(get(q2_74563, NM(1585), SITE(112207)), SITE(112208))}; construct(global(NM(1137), SITE(112209)), t168396, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t168397[] = {get(q2_74563, NM(1586), SITE(112210))}; construct(global(NM(510), SITE(112211)), t168397, uint32_t(1)); }), Value(0.0)});
}
// r 87770
Value f12270(double i_74789, Value sd_74787) { Globals& G = *now_; 
return ({ const Value t168775[] = {sd_74787, Value(61.0), Value(i_74789)}; call(G.hash_226, undefined, t168775, uint32_t(3)); });
}
// r 87993
Value f12298(double q2_74971, Value sd_74955, Box* i_74958) { Globals& G = *now_; 
return ({ const Value t169120[] = {sd_74955, Value((40.0 + q2_74971)), i_74958->v}; call(G.hash_226, undefined, t169120, uint32_t(3)); });
}
// charOf 88049
Value w12302(const Call& c) { Globals& G = *now_; (void)c;     Value w_75000 = c[0]; Value t_75001 = c[1]; 
return ({ const Value t169166 = t_75001; Value t169165 = get(t169166, NM(3041), SITE(112610)); if (!truthy(t169165)) { t169165 = element(({ Value t169174 = ({ const Value t169169 = ({ const Value t169167 = G.CHARS_2705; ({ const Value t169168[] = {Value(function(w12303, "", 2, {w_75000}, 2))}; invoke(t169167, NM(16), SITE(112612), t169168, uint32_t(1)); }); }); ({ const Value t169170[] = {Value(function(w12304, "", 2, {}, 2))}; invoke(t169169, NM(67), SITE(112613), t169170, uint32_t(1)); }); }); element(t169174, Jmod(num(get(({ const Value t169171 = w_75000; ({ const Value t169172[] = {Value((num(({ Value t169173 = get(t_75001, NM(77), SITE(112614)); add(t169173, get(t_75001, NM(75), SITE(112615))); })) / 2.0))}; invoke(t169171, NM(87), SITE(112616), t169172, uint32_t(1)); }); }), NM(49), SITE(112617))), 6.0)); }), 1.0); set(t169166, NM(3041), t169165, SITE(112611)); } t169165; });
}
// charHall 88050
Value w12305(const Call& c) { Globals& G = *now_; (void)c;     Value w_75006 = c[0]; Value t_75007 = c[1]; Value h4_75008 = c[2]; 
return (equal(get(h4_75008, NM(56), SITE(112622)), TX(156)) ? ({ const Value t169177[] = {w_75006, t_75007}; call(G.charOf_2706, undefined, t169177, uint32_t(2)); }) : (equal(get(h4_75008, NM(56), SITE(112621)), TX(181)) ? (less(({ const Value t169178[] = {get(h4_75008, NM(106), SITE(112619)), Value(7901.0)}; call(G.hash_226, undefined, t169178, uint32_t(2)); }), Value(0.5), 0) ? TX(186) : TX(8457)) : get(h4_75008, NM(56), SITE(112620))));
}
// function 88927
Value w12423(const Call& c) { (void)c;     Value a2_75487 = c[0]; Value e_75488 = c[1]; 
return add(a2_75487, element(e_75488, 1.0));
}
// span 89625
Value w12446(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// may 90543
Value w12469(const Call& c) { (void)c;   const Value q2_75590 = c.fn->held_()[0];  Value X_75610 = c[0]; Value z_75611 = c[1]; 
return Value(({ double t170511 = (num(get(q2_75590, NM(428), SITE(113423))) * 0.8); (t170511 * std::sqrt(Jmax(0.0, (1.0 - ({ double t170510 = ({ double t170509 = Jpow((num(X_75610) - num(get(q2_75590, NM(1058), SITE(113424)))), 2.0); (t170509 + Jpow(({ double t170508 = (60.0 - num(z_75611)); (t170508 - num(get(q2_75590, NM(1622), SITE(113425)))); }), 2.0)); }); (t170510 / Jpow(num(get(q2_75590, NM(90), SITE(113426))), 2.0)); }))))); }));
}
// function 90546
Value w12472(const Call& c) { (void)c;      
return Value(0.0);
}
// function 95488
Value w12802(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77382 = c.fn->held_()[0]; const Value P14_77383 = c.fn->held_()[1]; const Value G16_77386 = c.fn->held_()[2]; const double w_77392 = num(c.fn->held_()[3]); const double n3_77389 = num(c.fn->held_()[4]); const Value X_77387 = c.fn->held_()[5];   
return ({ const Value t174607[] = {K_77382, P14_77383, Value(0.0), Value((num(G16_77386) * w_77392)), Value((n3_77389 + 1.0)), X_77387, f12801(1.0, n3_77389)}; call(G.pencil_3043, undefined, t174607, uint32_t(7)); });
}
// stagehall 97712
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value K_78136 = c[0]; Value i_78137 = c[1]; Value T4_78138 = c[2]; 
Value P14_78139 = ({ const Value t176582[] = {K_78136, T4_78138}; call(G.at6_3072, undefined, t176582, uint32_t(2)); }); Value q2_78140 = ({ const Value t176583[] = {K_78136}; call(G.near6_2238, undefined, t176583, uint32_t(1)); }); Value wood4_78141 = ({ const Value t176584[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_78140, undefined, t176584, uint32_t(1)); }); Value l_78142 = Value(array());
(void)({ const Value t176585[] = {K_78136, P14_78139, ({ const Value t176586 = global(NM(154), SITE(116680)); ({ const Value t176587[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12913, "", 2, {T4_78138}, 2))}; invoke(t176586, NM(100), SITE(116681), t176587, uint32_t(2)); }); }), get(i_78137, NM(106), SITE(116682))}; call(G.trees_3077, undefined, t176585, uint32_t(4)); });
(void)({ const Value t176588 = P14_78139; ({ const Value t176589[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t176590[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_78140, undefined, t176590, uint32_t(1)); })}; invoke(t176588, NM(82), SITE(116683), t176589, uint32_t(5)); }); });
{ double e_78145 = 0.0;
for (; (e_78145 <= 9.0); (e_78145 = (e_78145 + 1.0))) {
(void)({ const Value t176592 = l_78142; ({ const Value t176593[] = {listed({listed({Value(((-18.0) + (e_78145 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_78145 * 4.0))), Value(13.0)})})}; invoke(t176592, NM(2), SITE(116684), t176593, uint32_t(1)); }); });
} }
for (Walk t176594(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t176594.next();) { Value y_78146 = t176594.now();
(void)({ const Value t176595 = l_78142; ({ const Value t176596[] = {listed({listed({Value((-18.0)), y_78146}), listed({Value(18.0), y_78146})})}; invoke(t176595, NM(2), SITE(116685), t176596, uint32_t(1)); }); });
}
(void)({ const Value t176597 = P14_78139; ({ const Value t176598[] = {l_78142, wood4_78141, Value(Jmax(1.3, (0.6 * num(get(P14_78139, NM(235), SITE(116686))))))}; invoke(t176597, NM(246), SITE(116687), t176598, uint32_t(3)); }); });
(void)({ const Value t176599 = P14_78139; ({ const Value t176600[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_78141}; invoke(t176599, NM(82), SITE(116688), t176600, uint32_t(5)); }); });
(void)({ const Value t176601 = P14_78139; ({ const Value t176602[] = {({ Arr* t176603 = array(2); t176603->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t176603, ({ const Value t176604 = global(NM(154), SITE(116689)); ({ const Value t176605[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w12914, "", 2, {}, 2))}; invoke(t176604, NM(100), SITE(116690), t176605, uint32_t(2)); }); })); Value{t176603}; }), wood4_78141, Value(1.2)}; invoke(t176601, NM(246), SITE(116691), t176602, uint32_t(3)); }); });
(void)({ const Value t176606 = get(K_78136, NM(128), SITE(116692)); invoke(t176606, NM(31), SITE(116693), nullptr, uint32_t(0)); });
(void)({ const Value t176607 = get(K_78136, NM(128), SITE(116694)); ({ const Value t176608[] = {Value(0.0), Value(((-13.4) * num(get(P14_78139, NM(235), SITE(116695)))))}; invoke(t176607, NM(180), SITE(116696), t176608, uint32_t(2)); }); });
(void)f3545(K_78136, P14_78139, 0.0, 27.0, made(SHAPE(1915), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t176609 = get(K_78136, NM(128), SITE(116697)); invoke(t176609, NM(38), SITE(116698), nullptr, uint32_t(0)); });
if (less(({ const Value t176610[] = {K_78136}; call(G.eve3_2965, undefined, t176610, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176611[] = {K_78136, P14_78139, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_2970, undefined, t176611, uint32_t(8)); });
}
if (less(get(get(K_78136, NM(171), SITE(116699)), NM(263), SITE(116700)), Value(0.3), 1)) {
{ double e_78149 = 0.0;
for (; (e_78149 < 8.0); (e_78149 = (e_78149 + 1.0))) {
(void)({ const Value t176613 = P14_78139; ({ const Value t176614[] = {listed({listed({listed({({ double t176617 = ((-16.0) + (e_78149 * 4.4)); add(Value(t176617), ({ const Value t176615 = T4_78138; ({ const Value t176616[] = {Value(e_78149)}; invoke(t176615, NM(126), SITE(116701), t176616, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t176620 = ((-16.0) + (e_78149 * 4.4)); add(Value(t176620), ({ const Value t176618 = T4_78138; ({ const Value t176619[] = {Value(e_78149)}; invoke(t176618, NM(126), SITE(116702), t176619, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t176621[] = {({ Value t176622 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t176622, Jmod(e_78149, 3.0)); })}; call(q2_78140, undefined, t176621, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_78139, NM(235), SITE(116703))))))}; invoke(t176613, NM(246), SITE(116704), t176614, uint32_t(3)); }); });
} }
}
return undefined;
}
// gassho 97808
Value w12922(const Call& c) { Globals& G = *now_; (void)c;     Value K_78204 = c[0]; Value i_78205 = c[1]; Value T4_78206 = c[2]; 
Value P14_78207 = ({ const Value t176782[] = {K_78204, T4_78206}; call(G.at6_3072, undefined, t176782, uint32_t(2)); }); Value s2_78208 = get(i_78205, NM(106), SITE(116786));
for (Walk t176783(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t176783.next();) { const Value t176784 = listOf(t176783.now()); Value a2_78209 = element(t176784, 0.0); Value k_78210 = element(t176784, 1.0); Value e_78211 = element(t176784, 2.0);
(void)f3623(K_78204, P14_78207, a2_78209, k_78210, add(s2_78208, e_78211));
}
(void)({ const Value t176785[] = {K_78204, P14_78207, listed({listed({Value((-24.0)), Value(15.0), TX(2330)}), listed({Value(25.0), Value(17.0), TX(2330)}), listed({Value(9.0), Value(5.0), TX(2356)})}), s2_78208}; call(G.trees_3077, undefined, t176785, uint32_t(4)); });
return undefined;
}
// ama 98935
Value w13038(const Call& c) { Globals& G = *now_; (void)c;     Value K_78958 = c[0]; Value q2_78959 = c[1]; Value T4_78960 = c[2]; 
Value P14_78961 = ({ const Value t178919[] = {K_78958, T4_78960}; call(G.at7_3111, undefined, t178919, uint32_t(2)); }); Value f3_78962 = ({ const Value t178920[] = {K_78958}; call(G.near6_2238, undefined, t178920, uint32_t(1)); });
(void)({ const Value t178921 = T4_78960; ({ const Value t178922[] = {get(T4_78960, NM(7), SITE(118017)), get(T4_78960, NM(8), SITE(118018)), Value(2.0)}; invoke(t178921, NM(315), SITE(118019), t178922, uint32_t(3)); }); });
(void)({ const Value t178923[] = {K_78958, P14_78961, Value(0.0), get(q2_78959, NM(110), SITE(118020))}; call(G.fire3_3097, undefined, t178923, uint32_t(4)); });
for (Walk t178924(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t178924.next();) { const Value t178925 = listOf(t178924.now()); Value a2_78963 = element(t178925, 0.0); Value d_78964 = element(t178925, 1.0);
(void)({ const Value t178926 = K_78958; ({ const Value t178927[] = {add(get(q2_78959, NM(77), SITE(118021)), a2_78963), get(q2_78959, NM(108), SITE(118022)), ({ Obj* t178928 = object(7); copyInto(t178928, ({ const Value t178929 = K_78958; ({ const Value t178930[] = {Value(double(i32(num(({ Value t178931 = get(q2_78959, NM(110), SITE(118023)); add(t178931, Value((num(a2_78963) * 10.0))); }))) | i32(0.0)))}; invoke(t178929, NM(353), SITE(118024), t178930, uint32_t(1)); }); })); t178928->put(NM(130), TX(7881)); t178928->put(NM(131), TX(7881)); t178928->put(NM(132), TX(7881)); t178928->put(NM(113), TX(866)); t178928->put(NM(538), TX(928)); t178928->put(NM(114), d_78964); Value{t178928}; })}; invoke(t178926, NM(125), SITE(118025), t178927, uint32_t(3)); }); });
}
(void)({ const Value t178932 = P14_78961; ({ const Value t178933[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t178934[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_78962, undefined, t178934, uint32_t(1)); })}; invoke(t178932, NM(82), SITE(118026), t178933, uint32_t(5)); }); });
(void)({ const Value t178935 = P14_78961; ({ const Value t178936[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t178937[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_78962, undefined, t178937, uint32_t(1)); })}; invoke(t178935, NM(231), SITE(118027), t178936, uint32_t(4)); }); });
(void)({ const Value t178938[] = {K_78958, P14_78961, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_78959, NM(110), SITE(118028)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3014, undefined, t178938, uint32_t(9)); });
return undefined;
}
// size2 100609
Value f13179(double q2_79604, Value most_79541) { Globals& G = *now_; 
return ({ const Value t180218 = ({ const Value t180216 = G.STEPS2_3200; ({ const Value t180217[] = {Value(function(w13180, "", 1, {Value(q2_79604)}, 2))}; invoke(t180216, NM(355), SITE(118747), t180217, uint32_t(1)); }); }); truthy(t180218) ? t180218 : most_79541; });
}
// each 103075
Value w13329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_80411 = c[0]; Value fn_80412 = c[1]; 
{ Box* i_80413 = box(Value(std::ceil((((num(get(self, NM(83), SITE(119564))) - 4.0) / num(e_80411)) - 0.000001))));
for (bool t181454 = false;; t181454 = true) { if (t181454) { i_80413 = box(i_80413->v); (i_80413->v = Value((num(i_80413->v) + 1.0)));
 } if (!({ double t181455 = (num(i_80413->v) * num(e_80411)); less(Value(t181455), add(get(self, NM(83), SITE(119565)), Value(29.999)), 0); })) break;
(void)({ const Value t181456[] = {Value((num(i_80413->v) * num(e_80411))), i_80413->v, Value(function(w13330, "", 0, {Value(reinterpret_cast<uint64_t>(i_80413), 0), self}, 2))}; call(fn_80412, undefined, t181456, uint32_t(3)); });
} }
return undefined;
}
// function 104277
Value w13439(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81069 = c.fn->held_()[0];  Value a2_81133 = c[0]; 
(void)({ const Value t183444 = K_81069; ({ const Value t183445[] = {add(a2_81133, Value(1.6)), Value(5.0)}; invoke(t183444, NM(53), SITE(120493), t183445, uint32_t(2)); }); });
(void)({ const Value t183446 = K_81069; ({ const Value t183447[] = {add(a2_81133, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_3308, NM(3105), SITE(120494)), Value(0.75)}; invoke(t183446, NM(709), SITE(120495), t183447, uint32_t(6)); }); });
(void)({ const Value t183448 = K_81069; ({ const Value t183449[] = {add(a2_81133, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t183450[] = {get(G.C2_3308, NM(3105), SITE(120496)), Value(1.05)}; call(G.dim6_3307, undefined, t183450, uint32_t(2)); }), Value(0.9)}; invoke(t183448, NM(709), SITE(120497), t183449, uint32_t(6)); }); });
return undefined;
}
// function 105667
Value w13507(const Call& c) { (void)c;   const Value s2_81451 = c.fn->held_()[0];  Value i_81452 = c[0]; 
return Value((less(s2_81451, Value((num(get(i_81452, NM(77), SITE(121025))) - 6.0)), 1) && less(s2_81451, add(get(i_81452, NM(75), SITE(121026)), Value(6.0)), 0)));
}
// at14 105674
Value f13511(Value d_81477, double f3_81478, Value bay4_81473, Value cut3_81472, Value side7_81457, Value sc_81432, Value s2_81459, Value out10_81433, Box* p_81471) { Globals& G = *now_; 
if ((less(bay4_81473, Value(0.0), 1) && less(d_81477, add(bay4_81473, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_81472, null) && less(d_81477, Value(0.9), 1)) && less(d_81477, add(({ const Value t184248[] = {cut3_81472}; call(G.wing_3259, undefined, t184248, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side7_81457, Value(0.0), 0) && less(d_81477, Value(1.4), 1)) && less(d_81477, Value(4.5), 0)) && less(({ const Value t184249 = sc_81432; ({ const Value t184250[] = {s2_81459}; invoke(t184249, NM(341), SITE(121036), t184250, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t184251 = p_81471->v; if (!truthy(t184251)) { t184251 = ({ const Value t184252 = sc_81432; ({ const Value t184253[] = {s2_81459, out10_81433}; invoke(t184252, NM(173), SITE(121037), t184253, uint32_t(2)); }); }); p_81471->v = t184251; } t184251; });
if ((less(side7_81457, Value(0.0), 1) && less(get(p_81471->v, NM(1666), SITE(121038)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_81479 = add(s2_81459, Value(f3_81478)); Value h4_81480 = f13509(p_81471->v, side7_81457, d_81477, sc_81432);
if ((less(side7_81457, Value(0.0), 0) && !equal(({ const Value t184254 = sc_81432; ({ const Value t184255[] = {X_81479, add(add(Value(30.0), get(p_81471->v, NM(1665), SITE(121039))), d_81477), h4_81480}; invoke(t184254, NM(1472), SITE(121040), t184255, uint32_t(3)); }); }), null))) {
return null;
}
Value o_81481 = ({ const Value t184256[] = {p_81471->v, Value((num(side7_81457) * num(add((less(side7_81457, Value(0.0), 0) ? get(p_81471->v, NM(1665), SITE(121041)) : get(p_81471->v, NM(1666), SITE(121042))), d_81477))))}; call(G.bow2_3193, undefined, t184256, uint32_t(2)); });
return listed({({ Value t184258 = ({ Value t184257 = get(p_81471->v, NM(7), SITE(121043)); add(t184257, Value((num(get(p_81471->v, NM(128), SITE(121044))) * num(o_81481)))); }); add(t184258, Value((num(get(p_81471->v, NM(115), SITE(121045))) * f3_81478))); }), Value(((num(h4_81480) - num(get(out10_81433, NM(8), SITE(121046)))) - 0.03)), Value(({ Value t184260 = ({ Value t184259 = get(p_81471->v, NM(108), SITE(121047)); add(t184259, Value((num(get(p_81471->v, NM(115), SITE(121048))) * num(o_81481)))); }); (num(t184260) - (num(get(p_81471->v, NM(128), SITE(121049))) * f3_81478)); })), d_81477});
}
// g 105902
Value f13548(Value v_81671, Value f3_81672) { 
return (equal(Value(kindOf(v_81671)), TX(111)) ? ({ const Value t184517[] = {f3_81672}; call(v_81671, undefined, t184517, uint32_t(1)); }) : v_81671);
}
// function 106087
Value w13597(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_81881 = c.fn->held_()[0]; const Value i_81886 = c.fn->held_()[1]; const Value lats_81872 = c.fn->held_()[2]; const Value l_81870 = c.fn->held_()[3]; const Value h4_81854 = c.fn->held_()[4]; const Value s2_81885 = c.fn->held_()[5]; const Value side7_81880 = c.fn->held_()[6]; const Value base10_81868 = c.fn->held_()[7];  Value v_81887 = c[0]; Value j_81888 = c[1]; 
Value p_81889 = element(R3_81881, i_81886); double up6_81890 = (truthy(j_81888) ? std::fabs(({ double t184989 = ({ Value t184986 = element(p_81889, ({ Value t184985 = add(j_81888, Value(1.0)); Jmin(num(t184985), (num(lengthOf(lats_81872, SITE(121489))) - 1.0)); })); (num(t184986) - num(element(p_81889, (num(j_81888) - 1.0)))); }); (t184989 / ({ Value t184988 = element(lats_81872, ({ Value t184987 = add(j_81888, Value(1.0)); Jmin(num(t184987), (num(lengthOf(lats_81872, SITE(121490))) - 1.0)); })); (num(t184988) - num(element(lats_81872, (num(j_81888) - 1.0)))); })); })) : 0.1); double i0_81891 = Jmax(0.0, (num(i_81886) - 1.0)); double i1_81892 = ({ double t184990 = (num(lengthOf(l_81870, SITE(121491))) - 1.0); Jmin(t184990, num(add(i_81886, Value(1.0)))); }); double al_81893 = ({ double t184993 = ({ Value t184991 = element(element(R3_81881, i1_81892), j_81888); (num(t184991) - num(element(element(R3_81881, i0_81891), j_81888))); }); (t184993 / Jmax(0.5, ({ Value t184992 = element(l_81870, i1_81892); (num(t184992) - num(element(l_81870, i0_81891))); }))); }); Value sh3_81894 = ({ const Value t184994[] = {Value((({ double t184999 = (((0.96 - (0.2 * up6_81890)) - ((0.16 * al_81893) * ((al_81893 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t184995[] = {get(h4_81854, NM(106), SITE(121492)), Value(72.0), Value((({ double t184996 = (num(s2_81885) / 70.0); (t184996 + ((num(side7_81880) * num(v_81887)) / 40.0)); }) + 90.0))}; call(G.noise_227, undefined, t184995, uint32_t(3)); })))); (t184999 + (0.1 * num(({ const Value t184997[] = {get(h4_81854, NM(106), SITE(121493)), Value(74.0), Value((({ double t184998 = (num(s2_81885) / 19.0); (t184998 + ((num(side7_81880) * num(v_81887)) / 13.0)); }) + 400.0))}; call(G.noise_227, undefined, t184997, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_222, undefined, t184994, uint32_t(3)); });
return ({ const Value t185000[] = {base10_81868, sh3_81894}; call(G.dim7_3384, undefined, t185000, uint32_t(2)); });
}
// function 106439
Value w13681(const Call& c) { (void)c;   const Value o_82385 = c.fn->held_()[0]; const double e_82389 = num(c.fn->held_()[1]);  Value f3_82396 = c[0]; 
return Value((num(({ const Value t185558[] = {f3_82396}; call(o_82385, undefined, t185558, uint32_t(1)); })) - e_82389));
}
// v 106974
Value w13794(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_82932 = c.fn->held_()[0];  Value h4_82943 = c[0]; 
return Value(({ Value t186299 = ({ Value t186298 = get(d_82932, NM(8), SITE(122517)); add(t186298, Value(({ double t186297 = (num(element(get(d_82932, NM(82), SITE(122518)), 3.0)) - num(h4_82943)); (t186297 * num(get(d_82932, NM(554), SITE(122519)))); }))); }); (num(t186299) / num(get(self, NM(3148), SITE(122520)))); }));
}
// MID 108351
Value w13843(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3510);
}
// fly 108915
Value w13894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_83251 = c[0]; 
Value g_83252 = get(self, NM(3158), SITE(122888)); double X_83253 = ({ Value t186932 = ({ Value t186930 = get(self, NM(532), SITE(122889)); add(t186930, get(self, NM(237), SITE(122890))); }); (num(t186932) - (num(({ const Value t186931 = get(c2_83251, NM(181), SITE(122891)); truthy(t186931) ? t186931 : Value(0.0); })) * 0.3)); }); Value h4_83254 = get(c2_83251, NM(1307), SITE(122892)); Value k_83255 = get(self, NM(56), SITE(122893)); Value v_83256 = get(c2_83251, NM(167), SITE(122894)); double many4_83257 = Jmin(1.0, num(h4_83254)); bool boxy_83258 = (equal(k_83255, TX(2977)) || equal(k_83255, TX(1285)));
if ((less(get(c2_83251, NM(1830), SITE(122895)), Value(35.0), 1) && (((equal(k_83255, TX(2525)) || boxy_83258) || equal(k_83255, TX(8799))) || equal(k_83255, TX(8800))))) {
{ double n3_83259 = 0.0;
for (; (n3_83259 < ((16.0 * many4_83257) + 4.0)); (n3_83259 = (n3_83259 + 1.0))) {
(void)({ const Value t186934 = self; ({ const Value t186935[] = {get(G.BIT_3475, NM(266), SITE(122896)), Value(((X_83253 - 1.2) + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t186937 = get(g_83252, NM(428), SITE(122897)); (num(t186937) * num(({ const Value t186936[] = {Value(0.65), Value(0.95)}; call(G.between3_3469, undefined, t186936, uint32_t(2)); }))); })), Value((num(({ const Value t186938[] = {Value((-0.06)), Value(0.34)}; call(G.between3_3469, undefined, t186938, uint32_t(2)); })) * num(v_83256))), ({ const Value t186939[] = {Value(0.5), Value(4.5)}; call(G.between3_3469, undefined, t186939, uint32_t(2)); }), ({ const Value t186940[] = {Value(0.025), Value(0.06)}; call(G.between3_3469, undefined, t186940, uint32_t(2)); }), Value(0.02)}; invoke(t186934, NM(3159), SITE(122898), t186935, uint32_t(7)); }); });
} }
}
if (less(get(c2_83251, NM(1830), SITE(122899)), Value(12.0), 1)) {
{ double n3_83260 = 0.0;
for (; (n3_83260 < ((9.0 * many4_83257) + 1.0)); (n3_83260 = (n3_83260 + 1.0))) {
(void)({ const Value t186942 = self; ({ const Value t186943[] = {get(G.BIT_3475, NM(3156), SITE(122900)), Value(((X_83253 - 0.1) - (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t186944[] = {Value(0.2), Value(0.8)}; call(G.between3_3469, undefined, t186944, uint32_t(2)); }), Value((num(({ const Value t186945[] = {Value((-0.13)), Value(0.22)}; call(G.between3_3469, undefined, t186945, uint32_t(2)); })) * num(v_83256))), ({ const Value t186946[] = {Value(1.0), Value((3.0 + (4.0 * many4_83257)))}; call(G.between3_3469, undefined, t186946, uint32_t(2)); }), ({ const Value t186947[] = {Value(0.06), Value(0.26)}; call(G.between3_3469, undefined, t186947, uint32_t(2)); }), ({ const Value t186948[] = {Value(0.03), Value(0.1)}; call(G.between3_3469, undefined, t186948, uint32_t(2)); })}; invoke(t186942, NM(3159), SITE(122901), t186943, uint32_t(7)); }); });
} }
}
{ double n3_83261 = 0.0;
for (; (n3_83261 < (5.0 * many4_83257)); (n3_83261 = (n3_83261 + 1.0))) {
(void)({ const Value t186950 = self; ({ const Value t186951[] = {get(G.BIT_3475, NM(3160), SITE(122902)), Value((X_83253 - 0.2)), ({ const Value t186952[] = {Value(0.2), Value(0.6)}; call(G.between3_3469, undefined, t186952, uint32_t(2)); }), Value((num(({ const Value t186953[] = {Value((-0.4)), Value(0.1)}; call(G.between3_3469, undefined, t186953, uint32_t(2)); })) * num(v_83256))), ({ const Value t186954[] = {Value(0.5), Value(5.0)}; call(G.between3_3469, undefined, t186954, uint32_t(2)); }), ({ const Value t186955[] = {Value(0.02), Value(0.05)}; call(G.between3_3469, undefined, t186955, uint32_t(2)); }), Value(0.03)}; invoke(t186950, NM(3159), SITE(122903), t186951, uint32_t(7)); }); });
} }
if ((less(h4_83254, Value(0.3), 1) && (equal(k_83255, TX(2525)) || boxy_83258))) {
(void)({ const Value t186956 = self; ({ const Value t186957[] = {get(G.BIT_3475, NM(3161), SITE(122904)), Value((X_83253 - 0.1)), Value(0.45), Value((((-0.07) * num(v_83256)) - 0.5)), Value((2.2 + (2.0 * many4_83257))), Value((equal(k_83255, TX(1285)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t186956, NM(3159), SITE(122905), t186957, uint32_t(8)); }); });
}
if ((equal(k_83255, TX(8801)) && less(get(c2_83251, NM(1830), SITE(122906)), Value(20.0), 1))) {
{
(void)({ const Value t186958 = self; ({ const Value t186959[] = {get(G.BIT_3475, NM(678), SITE(122907)), Value((X_83253 - 0.1)), Value(0.3), Value(((-0.1) * num(v_83256))), Value((3.0 + (2.0 * many4_83257))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t186958, NM(3159), SITE(122908), t186959, uint32_t(8)); }); });
(void)({ const Value t186960 = self; ({ const Value t186961[] = {get(G.BIT_3475, NM(581), SITE(122909)), Value((X_83253 - 0.1)), Value(0.2), Value(((-0.16) * num(v_83256))), Value((4.0 + (2.0 * many4_83257))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t186960, NM(3159), SITE(122910), t186961, uint32_t(8)); }); });
}
}
if (equal(k_83255, TX(8798))) {
{ double n3_83262 = 0.0;
for (; (n3_83262 < 3.0); (n3_83262 = (n3_83262 + 1.0))) {
(void)({ const Value t186963 = self; ({ const Value t186964[] = {get(G.BIT_3475, NM(1407), SITE(122911)), Value((X_83253 - 0.1)), Value((1.9 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t186965[] = {Value(3.0), Value(9.0)}; call(G.between3_3469, undefined, t186965, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t186963, NM(3159), SITE(122912), t186964, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_83251, NM(1948), SITE(122913)), Value(2.0)) && equal(k_83255, TX(2525))) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t186966 = 1.0; set(self, NM(1122), Value(t186966), SITE(122914)); t186966; });
(void)({ const Value t186967 = self; ({ const Value t186968[] = {get(G.BIT_3475, NM(539), SITE(122915)), ({ Value t186969 = get(self, NM(222), SITE(122916)); add(t186969, get(g_83252, NM(359), SITE(122917))); }), add(get(g_83252, NM(3162), SITE(122918)), Value(0.1)), Value((-num(({ const Value t186970[] = {Value(3.0), Value(6.5)}; call(G.between3_3469, undefined, t186970, uint32_t(2)); })))), ({ const Value t186971[] = {Value(1.5), Value(3.2)}; call(G.between3_3469, undefined, t186971, uint32_t(2)); }), get(g_83252, NM(3162), SITE(122919)), get(g_83252, NM(3162), SITE(122920)), Value(1.0)}; invoke(t186967, NM(3159), SITE(122921), t186968, uint32_t(8)); }); });
}
}
if ((less(h4_83254, Value(0.75), 1) && !truthy(get(c2_83251, NM(857), SITE(122922))))) {
{ double n3_83263 = 0.0;
for (; (n3_83263 < 3.0); (n3_83263 = (n3_83263 + 1.0))) {
(void)({ const Value t186973 = self; ({ const Value t186974[] = {get(G.BIT_3475, NM(750), SITE(122923)), Value(((X_83253 + 0.6) + (n3_83263 * 0.5))), Value(1.1), Value((num(({ const Value t186975[] = {Value(0.05), Value(0.22)}; call(G.between3_3469, undefined, t186975, uint32_t(2)); })) * num(v_83256))), ({ const Value t186976[] = {Value(2.5), Value(6.0)}; call(G.between3_3469, undefined, t186976, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t186973, NM(3159), SITE(122924), t186974, uint32_t(8)); }); });
} }
}
{ double n3_83264 = 0.0;
for (; (n3_83264 < ((12.0 * many4_83257) + 3.0)); (n3_83264 = (n3_83264 + 1.0))) {
(void)({ const Value t186978 = self; ({ const Value t186979[] = {Value(5.0), Value((X_83253 - num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t186980[] = {Value(1.2), Value(2.6)}; call(G.between3_3469, undefined, t186980, uint32_t(2)); }), Value(1.1)}; invoke(t186978, NM(795), SITE(122925), t186979, uint32_t(7)); }); });
} }
{ double n3_83265 = 0.0;
for (; (n3_83265 < (16.0 * many4_83257)); (n3_83265 = (n3_83265 + 1.0))) {
(void)({ const Value t186982 = self; ({ const Value t186983[] = {Value((X_83253 - 0.1)), ({ const Value t186984[] = {Value(0.15), Value(0.7)}; call(G.between3_3469, undefined, t186984, uint32_t(2)); }), Value(((-num(({ const Value t186985[] = {Value(0.05), Value(0.35)}; call(G.between3_3469, undefined, t186985, uint32_t(2)); }))) * num(v_83256))), ({ const Value t186986[] = {Value(0.0), Value(5.0)}; call(G.between3_3469, undefined, t186986, uint32_t(2)); }), ({ const Value t186987[] = {Value(0.2), Value(0.6)}; call(G.between3_3469, undefined, t186987, uint32_t(2)); })}; invoke(t186982, NM(3163), SITE(122926), t186983, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(1122), SITE(122927)), Value(0.0), 1));
}
// canopy2 109869
Value w13912(const Call& c) { (void)c;      
Value c2_83325 = ({ const Value t187194 = global(NM(5), SITE(123117)); ({ const Value t187195[] = {TX(18)}; invoke(t187194, NM(39), SITE(123118), t187195, uint32_t(1)); }); });
(void)({ const double t187197 = ({ const double t187196 = 256.0; set(c2_83325, NM(40), Value(t187196), SITE(123119)); t187196; }); set(c2_83325, NM(27), Value(t187197), SITE(123120)); t187197; });
Value x_83326 = ({ const Value t187198 = c2_83325; ({ const Value t187199[] = {TX(19)}; invoke(t187198, NM(41), SITE(123121), t187199, uint32_t(1)); }); }); double n3_83327 = 12.0;
{ double i_83329 = 0.0;
for (; (i_83329 < n3_83327); (i_83329 = (i_83329 + 1.0))) {
{
double a2_83330 = (((i_83329 / n3_83327) * M_PI) * 2.0); double b_83331 = ((((i_83329 + 1.0) / n3_83327) * M_PI) * 2.0);
(void)({ const Value t187201 = x_83326; invoke(t187201, NM(159), SITE(123122), nullptr, uint32_t(0)); });
(void)({ const Value t187202 = x_83326; ({ const Value t187203[] = {Value((128.0 + (std::cos(a2_83330) * 14.0))), Value((128.0 + (std::sin(a2_83330) * 14.0)))}; invoke(t187202, NM(166), SITE(123123), t187203, uint32_t(2)); }); });
(void)({ const Value t187204 = x_83326; ({ const Value t187205[] = {Value((128.0 + (std::cos(a2_83330) * 118.0))), Value((128.0 + (std::sin(a2_83330) * 118.0)))}; invoke(t187204, NM(165), SITE(123124), t187205, uint32_t(2)); }); });
double e_83332 = ((a2_83330 + b_83331) / 2.0);
(void)({ const Value t187206 = x_83326; ({ const Value t187207[] = {Value((128.0 + (std::cos(e_83332) * 110.0))), Value((128.0 + (std::sin(e_83332) * 110.0))), Value((128.0 + (std::cos(b_83331) * 118.0))), Value((128.0 + (std::sin(b_83331) * 118.0)))}; invoke(t187206, NM(212), SITE(123125), t187207, uint32_t(4)); }); });
(void)({ const Value t187208 = x_83326; ({ const Value t187209[] = {Value((128.0 + (std::cos(b_83331) * 14.0))), Value((128.0 + (std::sin(b_83331) * 14.0)))}; invoke(t187208, NM(165), SITE(123126), t187209, uint32_t(2)); }); });
(void)({ const Value t187210 = x_83326; invoke(t187210, NM(164), SITE(123127), nullptr, uint32_t(0)); });
(void)({ const Value t187211 = (truthy(double(i32(i_83329) & i32(1.0))) ? TX(8802) : TX(8803)); set(x_83326, NM(25), t187211, SITE(123128)); t187211; });
(void)({ const Value t187212 = x_83326; invoke(t187212, NM(161), SITE(123129), nullptr, uint32_t(0)); });
(void)({ const Value t187213 = TX(8804); set(x_83326, NM(158), t187213, SITE(123130)); t187213; });
(void)({ const double t187214 = 2.0; set(x_83326, NM(162), Value(t187214), SITE(123131)); t187214; });
(void)({ const Value t187215 = x_83326; invoke(t187215, NM(163), SITE(123132), nullptr, uint32_t(0)); });
}
} }
Value g_83328 = ({ const Value t187216 = x_83326; ({ const Value t187217[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t187216, NM(42), SITE(123133), t187217, uint32_t(6)); }); });
(void)({ const Value t187218 = g_83328; ({ const Value t187219[] = {Value(0.0), TX(1443)}; invoke(t187218, NM(43), SITE(123134), t187219, uint32_t(2)); }); });
(void)({ const Value t187220 = g_83328; ({ const Value t187221[] = {Value(1.0), TX(8805)}; invoke(t187220, NM(43), SITE(123135), t187221, uint32_t(2)); }); });
(void)({ const Value t187222 = TX(6317); set(x_83326, NM(220), t187222, SITE(123136)); t187222; });
(void)({ const Value t187223 = g_83328; set(x_83326, NM(25), t187223, SITE(123137)); t187223; });
(void)({ const Value t187224 = x_83326; ({ const Value t187225[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t187224, NM(44), SITE(123138), t187225, uint32_t(4)); }); });
(void)({ const Value t187226 = TX(97); set(x_83326, NM(220), t187226, SITE(123139)); t187226; });
(void)({ const Value t187227 = TX(8806); set(x_83326, NM(25), t187227, SITE(123140)); t187227; });
(void)({ const Value t187228 = x_83326; ({ const Value t187229[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t187228, NM(44), SITE(123141), t187229, uint32_t(4)); }); });
return c2_83325;
}
// function 110045
Value w13920(const Call& c) { (void)c;   const Value sc_83355 = c.fn->held_()[0]; const Value out10_83356 = c.fn->held_()[1];  Value X_83361 = c[0]; 
return ({ const Value t187252 = sc_83355; ({ const Value t187253[] = {X_83361, out10_83356}; invoke(t187252, NM(173), SITE(123160), t187253, uint32_t(2)); }); });
}
// data 110413
Value w13942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t187355[] = {get(self, NM(96), SITE(123250)), Value(0.0), Value((num(get(self, NM(115), SITE(123251))) * 24.0))}; construct(global(NM(1137), SITE(123252)), t187355, uint32_t(3)); });
}
// strip5 111092
Value f14077(Value oa_84032, Value ob_84033, double h0_84034, double h1_84035, Value col_84036, double k_84037, Value L3_84009, Value R02_84021, Value a2_84029, Value b_84030) { if (missing(k_84037)) k_84037 = 3.0; 
(void)({ const Value t188800 = L3_84009; ({ const Value t188801[] = {({ const Value t188802[] = {a2_84029, oa_84032, Value(h0_84034)}; call(R02_84021, undefined, t188802, uint32_t(3)); }), ({ const Value t188803[] = {b_84030, ob_84033, Value(h0_84034)}; call(R02_84021, undefined, t188803, uint32_t(3)); }), ({ const Value t188804[] = {b_84030, ob_84033, Value(h1_84035)}; call(R02_84021, undefined, t188804, uint32_t(3)); }), ({ const Value t188805[] = {a2_84029, oa_84032, Value(h1_84035)}; call(R02_84021, undefined, t188805, uint32_t(3)); }), col_84036, Value(k_84037)}; invoke(t188800, NM(1626), SITE(124584), t188801, uint32_t(6)); }); });
return undefined;
}
// market 111959
Value w14206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84918 = c[0]; Value out10_84919 = c[1]; 
Value c2_84920 = get(i_84918, NM(1729), SITE(126302)); Value V3_84921 = Value(array()); Value S37_84922 = Value(array()); Value G16_84923 = get(i_84918, NM(425), SITE(126303)); double A3_84924 = 0.86; double ca_84925 = std::cos(A3_84924); double sa_84926 = std::sin(A3_84924); Value X2_84927 = get(i_84918, NM(1777), SITE(126304)); double low9_84929 = Jmax(0.0, num(get(c2_84920, NM(224), SITE(126305)))); double v0_84930 = (less(get(c2_84920, NM(224), SITE(126309)), Value(0.0), 0) ? ({ Value t190399 = get(c2_84920, NM(225), SITE(126306)); (num(t190399) / ({ Value t190398 = get(c2_84920, NM(225), SITE(126307)); (num(t190398) - num(get(c2_84920, NM(224), SITE(126308)))); })); }) : 1.0); Value g_84931 = ({ const Value t190400[] = {Value((({ Value t190405 = ({ const Value t190401 = get(self, NM(4), SITE(126310)); ({ const Value t190402[] = {add(get(i_84918, NM(83), SITE(126311)), Value(31.0))}; invoke(t190401, NM(40), SITE(126312), t190402, uint32_t(1)); }); }); (num(t190405) - num(({ const Value t190403 = get(self, NM(4), SITE(126313)); ({ const Value t190404[] = {add(get(i_84918, NM(83), SITE(126314)), Value(19.0))}; invoke(t190403, NM(40), SITE(126315), t190404, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_222, undefined, t190400, uint32_t(3)); });
{ double n3_84933 = std::ceil(((num(X2_84927) / num(G16_84923)) - 0.5));
for (; ({ double t190407 = ((n3_84933 + 0.5) * num(G16_84923)); less(Value(t190407), add(X2_84927, Value(50.0)), 0); }); (n3_84933 = (n3_84933 + 1.0))) {
{
double m3_84934 = ((((n3_84933 + 0.5) * num(G16_84923)) - num(X2_84927)) - 25.0); double X_84935 = ({ Value t190408 = add(get(i_84918, NM(83), SITE(126316)), Value(25.0)); (num(t190408) - (num(get(i_84918, NM(84), SITE(126317))) * m3_84934)); }); Value p_84936 = ({ const Value t190409 = self; ({ const Value t190410[] = {Value(X_84935), out10_84919}; invoke(t190409, NM(173), SITE(126318), t190410, uint32_t(2)); }); }); Value o_84937 = (less(get(i_84918, NM(84), SITE(126321)), Value(0.0), 0) ? Value(((-num(get(p_84936, NM(1665), SITE(126319)))) - 6.4)) : add(get(p_84936, NM(1666), SITE(126320)), Value(6.4))); double rise_84938 = ({ Value t190415 = ({ const Value t190411 = get(self, NM(4), SITE(126322)); ({ const Value t190412[] = {add(add(X2_84927, Value(25.0)), Value(m3_84934))}; invoke(t190411, NM(40), SITE(126323), t190412, uint32_t(1)); }); }); (num(t190415) - num(({ const Value t190413 = get(self, NM(4), SITE(126324)); ({ const Value t190414[] = {add(X2_84927, Value(25.0))}; invoke(t190413, NM(40), SITE(126325), t190414, uint32_t(1)); }); }))); }); Value down5_84939 = listed({Value(0.0), Value(0.0)}); Value at14_84940 = Value(function(w14208, "at14", 2, {Value(X_84935), i_84918, Value(ca_84925), out10_84919, o_84937, Value(sa_84926), p_84936, down5_84939, Value(rise_84938), self}, 2)); Value a2_84941 = ({ const Value t190416[] = {Value(((-num(G16_84923)) / 2.0)), Value(0.0)}; call(at14_84940, undefined, t190416, uint32_t(2)); }); Value b_84942 = ({ const Value t190417[] = {Value((num(G16_84923) / 2.0)), Value(1.0)}; call(at14_84940, undefined, t190417, uint32_t(2)); }); Value ua_84943 = f14207(((m3_84934 - (num(G16_84923) / 2.0)) + 0.05), c2_84920); Value ub_84944 = f14207(((m3_84934 + (num(G16_84923) / 2.0)) - 0.05), c2_84920); Value lean5_84945 = listed({Value((num(get(p_84936, NM(115), SITE(126326))) * num(g_84931))), Value(((-num(get(p_84936, NM(128), SITE(126327)))) * num(g_84931)))});
for (Walk t190418(listed({listed({a2_84941, ua_84943, get(c2_84920, NM(224), SITE(126328)), Value(1.0)}), listed({b_84942, ub_84944, get(c2_84920, NM(224), SITE(126329)), Value(1.0)}), listed({b_84942, ub_84944, get(c2_84920, NM(225), SITE(126330)), Value(0.0)}), listed({a2_84941, ua_84943, get(c2_84920, NM(224), SITE(126331)), Value(1.0)}), listed({b_84942, ub_84944, get(c2_84920, NM(225), SITE(126332)), Value(0.0)}), listed({a2_84941, ua_84943, get(c2_84920, NM(225), SITE(126333)), Value(0.0)})})); t190418.next();) { const Value t190419 = listOf(t190418.now()); Value q2_84951 = element(t190419, 0.0); Value e_84952 = element(t190419, 1.0); Value y_84953 = element(t190419, 2.0); Value v_84954 = element(t190419, 3.0);
(void)({ const Value t190420 = V3_84921; ({ const Value t190421[] = {element(q2_84951, 0.0), add(element(q2_84951, 1.0), y_84953), element(q2_84951, 2.0), e_84952, v_84954}; invoke(t190420, NM(2), SITE(126334), t190421, uint32_t(5)); }); });
}
for (Walk t190422(listed({listed({a2_84941, ua_84943, Value(1.0)}), listed({b_84942, ub_84944, Value(1.0)}), listed({b_84942, ub_84944, Value(0.0)}), listed({a2_84941, ua_84943, Value(1.0)}), listed({b_84942, ub_84944, Value(0.0)}), listed({a2_84941, ua_84943, Value(0.0)})})); t190422.next();) { const Value t190423 = listOf(t190422.now()); Value q2_84955 = element(t190423, 0.0); Value e_84956 = element(t190423, 1.0); Value v_84957 = element(t190423, 2.0);
(void)({ const Value t190424 = S37_84922; ({ Arr* t190425 = array(6); spread(t190425, q2_84955); t190425->push(e_84956); t190425->push(Value((truthy(v_84957) ? v0_84930 : 0.0))); t190425->push(Value(0.0)); t190425->push((truthy(v_84957) ? Value(low9_84929) : get(c2_84920, NM(225), SITE(126335)))); spread(t190425, lean5_84945); const Value t190425r = invoke(t190424, NM(2), SITE(126336), t190425->a, uint32_t(t190425->n)); keep(t190425); t190425r; }); });
}
double w_84946 = ({ Value t190426 = element(down5_84939, 0.0); Jmin(num(t190426), num(element(down5_84939, 1.0))); });
if ((w_84946 < (-0.04))) {
(void)({ const Value t190427 = self; ({ const Value t190428[] = {V3_84921, element(a2_84941, 0.0), element(a2_84941, 2.0), ua_84943, element(b_84942, 0.0), element(b_84942, 2.0), ub_84944, Value(((num(({ Value t190429 = element(a2_84941, 1.0); add(t190429, element(b_84942, 1.0)); })) / 2.0) + rise_84938)), ({ double t190431 = (num(({ Value t190430 = element(a2_84941, 1.0); add(t190430, element(b_84942, 1.0)); })) / 2.0); add(Value(t190431), get(c2_84920, NM(224), SITE(126337))); }), Value((w_84946 - 0.2)), c2_84920}; invoke(t190427, NM(131), SITE(126338), t190428, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V3_84921, SITE(126339)))) {
{
(void)({ const Value t190435 = ({ const Value t190432 = get(self, NM(312), SITE(126340)); ({ const Value t190433[] = {TX(2420), ({ const Value t190434[] = {V3_84921}; construct(global(NM(510), SITE(126341)), t190434, uint32_t(1)); })}; invoke(t190432, NM(1733), SITE(126342), t190433, uint32_t(2)); }); }); set(i_84918, NM(235), t190435, SITE(126343)); t190435; });
(void)({ const Value t190439 = ({ const Value t190436 = get(self, NM(312), SITE(126344)); ({ const Value t190437[] = {TX(1354), ({ const Value t190438[] = {S37_84922}; construct(global(NM(510), SITE(126345)), t190438, uint32_t(1)); })}; invoke(t190436, NM(1733), SITE(126346), t190437, uint32_t(2)); }); }); set(i_84918, NM(1035), t190439, SITE(126347)); t190439; });
}
}
return undefined;
}
// band5 112004
Value f14216(Value y02_85011, Value y12_85012, Value c3_85013, Value i_84958, Value L3_84970, Value o2_85002, Value o_85001, Value kw_84966, Value p_85000, Value out10_84959) { 
return (less(get(i_84958, NM(84), SITE(126453)), Value(0.0), 0) ? ({ const Value t190539 = L3_84970; ({ const Value t190540[] = {f14214(o2_85002, y02_85011, p_85000, out10_84959), f14214(o_85001, y02_85011, p_85000, out10_84959), f14214(o_85001, y12_85012, p_85000, out10_84959), f14214(o2_85002, y12_85012, p_85000, out10_84959), c3_85013, kw_84966}; invoke(t190539, NM(1626), SITE(126451), t190540, uint32_t(6)); }); }) : ({ const Value t190541 = L3_84970; ({ const Value t190542[] = {f14214(o_85001, y02_85011, p_85000, out10_84959), f14214(o2_85002, y02_85011, p_85000, out10_84959), f14214(o2_85002, y12_85012, p_85000, out10_84959), f14214(o_85001, y12_85012, p_85000, out10_84959), c3_85013, kw_84966}; invoke(t190541, NM(1626), SITE(126452), t190542, uint32_t(6)); }); }));
}
// wrap 112149
Value w14230(const Call& c) { (void)c;     Value d_85087 = c[0]; 
return Value((num(d_85087) - ((2.0 * M_PI) * Jround(((num(d_85087) / 2.0) / M_PI)))));
}
// lid 114491
Value w14361(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85601 = c[0]; 
(void)({ const Value t192118 = P14_85601; ({ const Value t192119[] = {({ const Value t192120[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t192120, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t192118, NM(236), SITE(127636), t192119, uint32_t(4)); }); });
return undefined;
}
// nose 115408
Value w14428(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85763 = c[0]; 
(void)({ Value t193137 = ({ const Value t193136[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_3627, undefined, t193136, uint32_t(4)); }); f4565(P14_85763, t193137, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t193138 = P14_85763; ({ const Value t193139[] = {TX(1857), ({ const Value t193140[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_3627, undefined, t193140, uint32_t(4)); })}; invoke(t193138, NM(257), SITE(127916), t193139, uint32_t(2)); }); });
Value d_85764 = ({ const Value t193141[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t193141, uint32_t(7)); });
(void)({ const Value t193142[] = {P14_85763, d_85764, Value(74.0), Value(94.0)}; call(G.hole2_3653, undefined, t193142, uint32_t(4)); });
(void)({ const Value t193143[] = {P14_85763, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(1423), Value(0.85), Value(2.0)}; call(G.slats_3652, undefined, t193143, uint32_t(9)); });
(void)({ const Value t193144[] = {P14_85763, ({ const Value t193145[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan2_3630, undefined, t193145, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_3653, undefined, t193144, uint32_t(4)); });
(void)({ const Value t193146 = P14_85763; ({ const Value t193147[] = {({ const Value t193148[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3629, undefined, t193148, uint32_t(4)); }), TX(1424)}; invoke(t193146, NM(96), SITE(127917), t193147, uint32_t(2)); }); });
(void)f4577(P14_85763, 72.0, 52.0, 4.0);
return undefined;
}
// slim2 117183
Value w14570(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86085 = c[0]; Value x_86086 = c[1]; Value y_86087 = c[2]; Value t194948 = c[3]; if (t194948.undef()) t194948 = Value(34.0); Value r_86088 = t194948; Value t194949 = c[4]; if (t194949.undef()) t194949 = TX(2551); Value col_86089 = t194949; 
(void)({ const Value t194950 = P14_86085; ({ const Value t194951[] = {({ const Value t194952[] = {Value((num(x_86086) - 2.2)), y_86087, add(x_86086, Value(2.2)), add(y_86087, Value((2.0 * num(r_86088)))), Value(2.0)}; call(G.bx_3628, undefined, t194952, uint32_t(5)); }), col_86089}; invoke(t194950, NM(181), SITE(128451), t194951, uint32_t(2)); }); });
return undefined;
}
// nose 117493
Value w14593(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86142 = c[0]; 
(void)({ const Value t195351 = P14_86142; ({ const Value t195352[] = {({ const Value t195353[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3628, undefined, t195353, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t195351, NM(181), SITE(128580), t195352, uint32_t(2)); }); });
(void)({ const Value t195354 = P14_86142; ({ const Value t195355[] = {({ const Value t195356[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_3627, undefined, t195356, uint32_t(4)); }), TX(1355), Value(0.9)}; invoke(t195354, NM(181), SITE(128581), t195355, uint32_t(3)); }); });
(void)({ const Value t195357 = P14_86142; ({ const Value t195358[] = {({ const Value t195359[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_3627, undefined, t195359, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195357, NM(1806), SITE(128582), t195358, uint32_t(4)); }); });
(void)({ const Value t195360 = P14_86142; ({ const Value t195361[] = {({ const Value t195362[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx_3628, undefined, t195362, uint32_t(5)); }), TX(2549)}; invoke(t195360, NM(181), SITE(128583), t195361, uint32_t(2)); }); });
(void)({ const Value t195363 = P14_86142; ({ const Value t195364[] = {({ const Value t195365[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx_3628, undefined, t195365, uint32_t(5)); }), TX(2510)}; invoke(t195363, NM(181), SITE(128584), t195364, uint32_t(2)); }); });
(void)({ const Value t195366 = P14_86142; ({ const Value t195367[] = {TX(9052), Value(2.2), TX(2549), Value(1.0)}; invoke(t195366, NM(183), SITE(128585), t195367, uint32_t(4)); }); });
(void)({ const Value t195368 = P14_86142; ({ const Value t195369[] = {({ const Value t195370[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx_3628, undefined, t195370, uint32_t(5)); }), TX(1426)}; invoke(t195368, NM(96), SITE(128586), t195369, uint32_t(2)); }); });
(void)({ const Value t195371[] = {P14_86142, Value(46.0), Value(40.0)}; call(G.drawbar_3724, undefined, t195371, uint32_t(3)); });
return undefined;
}
// function 118551
Value w14665(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86355 = c.fn->held_()[0];   
return ({ const Value t196664[] = {P14_86355, listed({listed({Value((-50.0)), Value(268.0), Value(0.0)}), listed({Value(44.0), Value(270.0), Value(2.0)})}), Value(0.9)}; call(G.crowd2_3741, undefined, t196664, uint32_t(3)); });
}
// face 118743
Value w14683(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86390 = c[0]; 
(void)({ const Value t196856 = P14_86390; ({ const Value t196857[] = {({ const Value t196858[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3628, undefined, t196858, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196856, NM(181), SITE(129071), t196857, uint32_t(3)); }); });
return undefined;
}
// pts2 118914
Value w14701(const Call& c) { (void)c;     Value t_86419 = c[0]; 
return ({ const Value t197007 = ({ const Value t197005 = ({ const Value t197004 = t_86419; invoke(t197004, NM(1056), SITE(129112), nullptr, uint32_t(0)); }); ({ const Value t197006[] = {regex(TX(1388), "")}; invoke(t197005, NM(20), SITE(129113), t197006, uint32_t(1)); }); }); ({ const Value t197008[] = {Value(function(w14702, "", 1, {}, 2))}; invoke(t197007, NM(16), SITE(129114), t197008, uint32_t(1)); }); });
}
// dash 121864
Value w14832(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87268 = c[0]; 
Value d_87269 = ({ const Value t203042[] = {TX(10321)}; call(G.shut_3784, undefined, t203042, uint32_t(1)); });
(void)({ const Value t203043 = P14_87268; ({ const Value t203044[] = {d_87269, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t203043, NM(181), SITE(131192), t203044, uint32_t(2)); }); });
(void)({ const Value t203045 = P14_87268; ({ const Value t203046[] = {d_87269, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t203045, NM(236), SITE(131193), t203046, uint32_t(4)); }); });
(void)({ const Value t203047 = P14_87268; ({ const Value t203048[] = {({ const Value t203049[] = {TX(10322)}; call(G.run4_3785, undefined, t203049, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t203047, NM(183), SITE(131194), t203048, uint32_t(4)); }); });
(void)({ const Value t203050 = P14_87268; ({ const Value t203051[] = {({ const Value t203052[] = {TX(10323)}; call(G.shut_3784, undefined, t203052, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t203050, NM(236), SITE(131195), t203051, uint32_t(4)); }); });
(void)({ const Value t203053 = P14_87268; ({ const Value t203054[] = {({ const Value t203055[] = {TX(10324)}; call(G.shut_3784, undefined, t203055, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t203053, NM(181), SITE(131196), t203054, uint32_t(2)); }); });
(void)({ const Value t203056 = P14_87268; ({ const Value t203057[] = {({ const Value t203058[] = {TX(10325)}; call(G.run4_3785, undefined, t203058, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t203056, NM(183), SITE(131197), t203057, uint32_t(4)); }); });
(void)({ const Value t203059 = P14_87268; ({ const Value t203060[] = {({ const Value t203061[] = {TX(10326)}; call(G.shut_3784, undefined, t203061, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t203059, NM(236), SITE(131198), t203060, uint32_t(4)); }); });
(void)({ const Value t203062 = P14_87268; ({ const Value t203063[] = {({ const Value t203064[] = {TX(10327)}; call(G.run4_3785, undefined, t203064, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t203062, NM(183), SITE(131199), t203063, uint32_t(4)); }); });
for (Walk t203065(listed({Value((-45.6)), Value((-32.6))})); t203065.next();) { Value x_87270 = t203065.now();
{
(void)({ const Value t203066 = P14_87268; ({ const Value t203067[] = {({ const Value t203068[] = {x_87270, Value((-29.4)), Value(5.2)}; call(G.ov2_3786, undefined, t203068, uint32_t(3)); }), TX(1424)}; invoke(t203066, NM(181), SITE(131200), t203067, uint32_t(2)); }); });
(void)({ const Value t203069 = P14_87268; ({ const Value t203070[] = {({ const Value t203071[] = {x_87270, Value((-29.4)), Value(5.2)}; call(G.ov2_3786, undefined, t203071, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203069, NM(183), SITE(131201), t203070, uint32_t(4)); }); });
for (Walk t203072(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t203072.next();) { Value y_87271 = t203072.now();
(void)({ const Value t203073 = P14_87268; ({ const Value t203074[] = {glue({TX(1643), Value((num(x_87270) - 4.0)), TX(1), y_87271, TX(10328)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203073, NM(183), SITE(131202), t203074, uint32_t(4)); }); });
}
(void)({ const Value t203075 = P14_87268; ({ const Value t203076[] = {glue({TX(1643), x_87270, TX(10329)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203075, NM(183), SITE(131203), t203076, uint32_t(4)); }); });
}
}
(void)({ const Value t203077 = P14_87268; ({ const Value t203078[] = {({ const Value t203079[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov2_3786, undefined, t203079, uint32_t(3)); }), TX(45)}; invoke(t203077, NM(181), SITE(131204), t203078, uint32_t(2)); }); });
(void)({ const Value t203080 = P14_87268; ({ const Value t203081[] = {({ const Value t203082[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box6_3787, undefined, t203082, uint32_t(5)); }), TX(1424)}; invoke(t203080, NM(181), SITE(131205), t203081, uint32_t(2)); }); });
for (Walk t203083(listed({Value((-38.4)), Value((-41.0))})); t203083.next();) { Value y_87272 = t203083.now();
(void)({ const Value t203084 = P14_87268; ({ const Value t203085[] = {glue({TX(10330), y_87272, TX(10331)}), Value(0.4), TX(2532), Value(0.8)}; invoke(t203084, NM(183), SITE(131206), t203085, uint32_t(4)); }); });
}
(void)({ const Value t203086 = P14_87268; ({ const Value t203087[] = {({ const Value t203088[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov2_3786, undefined, t203088, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t203086, NM(181), SITE(131207), t203087, uint32_t(2)); }); });
(void)({ const Value t203089 = P14_87268; ({ const Value t203090[] = {({ const Value t203091[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box6_3787, undefined, t203091, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t203089, NM(181), SITE(131208), t203090, uint32_t(3)); }); });
(void)({ const Value t203092 = P14_87268; ({ const Value t203093[] = {({ const Value t203094[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box6_3787, undefined, t203094, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t203092, NM(181), SITE(131209), t203093, uint32_t(3)); }); });
(void)({ const Value t203095 = P14_87268; ({ const Value t203096[] = {({ const Value t203097[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box6_3787, undefined, t203097, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t203095, NM(181), SITE(131210), t203096, uint32_t(2)); }); });
(void)({ const Value t203098 = P14_87268; ({ const Value t203099[] = {({ const Value t203100[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box6_3787, undefined, t203100, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t203098, NM(181), SITE(131211), t203099, uint32_t(3)); }); });
(void)({ const Value t203101 = P14_87268; ({ const Value t203102[] = {({ const Value t203103[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov2_3786, undefined, t203103, uint32_t(3)); }), TX(2532), Value(0.7)}; invoke(t203101, NM(181), SITE(131212), t203102, uint32_t(3)); }); });
(void)({ const Value t203104 = P14_87268; ({ const Value t203105[] = {({ const Value t203106[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov2_3786, undefined, t203106, uint32_t(3)); }), TX(2532), Value(0.7)}; invoke(t203104, NM(181), SITE(131213), t203105, uint32_t(3)); }); });
(void)({ const Value t203107 = P14_87268; ({ const Value t203108[] = {({ const Value t203109[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3786, undefined, t203109, uint32_t(3)); }), TX(1424)}; invoke(t203107, NM(181), SITE(131214), t203108, uint32_t(2)); }); });
(void)({ const Value t203110 = P14_87268; ({ const Value t203111[] = {({ const Value t203112[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3786, undefined, t203112, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203110, NM(183), SITE(131215), t203111, uint32_t(4)); }); });
for (Walk t203113(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t203113.next();) { Value y_87273 = t203113.now();
(void)({ const Value t203114 = P14_87268; ({ const Value t203115[] = {glue({TX(10332), y_87273, TX(10333)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203114, NM(183), SITE(131216), t203115, uint32_t(4)); }); });
}
(void)({ const Value t203116 = P14_87268; ({ const Value t203117[] = {({ const Value t203118[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3786, undefined, t203118, uint32_t(3)); }), TX(1424)}; invoke(t203116, NM(181), SITE(131217), t203117, uint32_t(2)); }); });
(void)({ const Value t203119 = P14_87268; ({ const Value t203120[] = {({ const Value t203121[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3786, undefined, t203121, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203119, NM(183), SITE(131218), t203120, uint32_t(4)); }); });
for (Walk t203122(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t203122.next();) { Value y_87274 = t203122.now();
(void)({ const Value t203123 = P14_87268; ({ const Value t203124[] = {glue({TX(10334), y_87274, TX(10328)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203123, NM(183), SITE(131219), t203124, uint32_t(4)); }); });
}
return undefined;
}
// rear 122069
Value w14839(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87296 = c[0]; 
(void)({ const Value t203472 = P14_87296; ({ const Value t203473[] = {({ const Value t203474[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box6_3787, undefined, t203474, uint32_t(4)); }), TX(1424)}; invoke(t203472, NM(181), SITE(131333), t203473, uint32_t(2)); }); });
(void)({ const Value t203475 = P14_87296; ({ const Value t203476[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t203475, NM(539), SITE(131334), t203476, uint32_t(3)); }); });
(void)({ const Value t203477 = P14_87296; ({ const Value t203478[] = {({ const Value t203479[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box6_3787, undefined, t203479, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t203477, NM(236), SITE(131335), t203478, uint32_t(4)); }); });
(void)({ const Value t203480[] = {P14_87296, ({ const Value t203481[] = {G.E58r_3819}; call(G.half2_3782, undefined, t203481, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_3789, undefined, t203480, uint32_t(6)); });
(void)({ const Value t203482 = P14_87296; ({ const Value t203483[] = {({ const Value t203484[] = {TX(10411)}; call(G.run4_3785, undefined, t203484, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.65)}; invoke(t203482, NM(1805), SITE(131336), t203483, uint32_t(4)); }); });
(void)({ const Value t203485 = P14_87296; ({ const Value t203486[] = {({ const Value t203487[] = {TX(10412)}; call(G.shut_3784, undefined, t203487, uint32_t(1)); }), TX(1424), Value(0.5)}; invoke(t203485, NM(96), SITE(131337), t203486, uint32_t(3)); }); });
(void)({ const Value t203488[] = {P14_87296, ({ const Value t203489[] = {TX(10413)}; call(G.half2_3782, undefined, t203489, uint32_t(1)); }), ({ const Value t203490[] = {TX(10414)}; call(G.half2_3782, undefined, t203490, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane5_3791, undefined, t203488, uint32_t(5)); });
(void)({ const Value t203491 = P14_87296; ({ const Value t203492[] = {({ const Value t203493[] = {TX(10415)}; call(G.half2_3782, undefined, t203493, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t203491, NM(181), SITE(131338), t203492, uint32_t(2)); }); });
(void)({ const Value t203494 = P14_87296; ({ const Value t203495[] = {({ const Value t203496[] = {TX(10416)}; call(G.arch2_3783, undefined, t203496, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t203494, NM(183), SITE(131339), t203495, uint32_t(4)); }); });
(void)({ const Value t203497 = P14_87296; ({ const Value t203498[] = {({ const Value t203499[] = {TX(10417)}; call(G.shut_3784, undefined, t203499, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t203497, NM(96), SITE(131340), t203498, uint32_t(3)); }); });
(void)({ const Value t203500 = P14_87296; ({ const Value t203501[] = {({ const Value t203502[] = {TX(10418)}; call(G.shut_3784, undefined, t203502, uint32_t(1)); }), TX(1424)}; invoke(t203500, NM(181), SITE(131341), t203501, uint32_t(2)); }); });
(void)({ const Value t203503 = P14_87296; ({ const Value t203504[] = {({ const Value t203505[] = {TX(10419)}; call(G.shut_3784, undefined, t203505, uint32_t(1)); }), TX(1424)}; invoke(t203503, NM(96), SITE(131342), t203504, uint32_t(2)); }); });
(void)({ const Value t203506 = P14_87296; ({ const Value t203507[] = {({ const Value t203508[] = {TX(10420)}; call(G.half2_3782, undefined, t203508, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t203506, NM(236), SITE(131343), t203507, uint32_t(4)); }); });
for (Walk t203509(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t203509.next();) { Value y_87297 = t203509.now();
(void)({ const Value t203510 = P14_87296; ({ const Value t203511[] = {glue({TX(10421), y_87297, TX(10422)}), Value(0.4), TX(1424), Value(0.75)}; invoke(t203510, NM(183), SITE(131344), t203511, uint32_t(4)); }); });
}
(void)({ const Value t203512 = P14_87296; ({ const Value t203513[] = {({ const Value t203514[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3786, undefined, t203514, uint32_t(3)); }), TX(1424)}; invoke(t203512, NM(181), SITE(131345), t203513, uint32_t(2)); }); });
(void)({ const Value t203515 = P14_87296; ({ const Value t203516[] = {({ const Value t203517[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3786, undefined, t203517, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.6)}; invoke(t203515, NM(183), SITE(131346), t203516, uint32_t(4)); }); });
(void)({ const Value t203518 = P14_87296; ({ const Value t203519[] = {TX(1857), ({ const Value t203520[] = {TX(10423)}; call(G.shut_3784, undefined, t203520, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t203518, NM(257), SITE(131347), t203519, uint32_t(3)); }); });
(void)({ const Value t203521 = P14_87296; ({ const Value t203522[] = {TX(46), ({ const Value t203523[] = {TX(10424)}; call(G.shut_3784, undefined, t203523, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t203521, NM(257), SITE(131348), t203522, uint32_t(3)); }); });
(void)({ const Value t203524 = P14_87296; ({ const Value t203525[] = {TX(2524), ({ const Value t203526[] = {TX(10425)}; call(G.shut_3784, undefined, t203526, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t203524, NM(257), SITE(131349), t203525, uint32_t(3)); }); });
(void)({ const Value t203527 = P14_87296; ({ const Value t203528[] = {({ const Value t203529[] = {TX(10426)}; call(G.shut_3784, undefined, t203529, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t203527, NM(96), SITE(131350), t203528, uint32_t(2)); }); });
for (Walk t203530(listed({Value(57.2), Value(62.6), Value(65.0)})); t203530.next();) { Value y_87298 = t203530.now();
(void)({ const Value t203531 = P14_87296; ({ const Value t203532[] = {glue({TX(10427), y_87298, TX(10428)}), Value(0.25), TX(1424), Value(0.4)}; invoke(t203531, NM(1805), SITE(131351), t203532, uint32_t(4)); }); });
}
(void)({ const Value t203533 = P14_87296; ({ const Value t203534[] = {({ const Value t203535[] = {TX(10429)}; call(G.shut_3784, undefined, t203535, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t203533, NM(1806), SITE(131352), t203534, uint32_t(4)); }); });
(void)({ const Value t203536 = P14_87296; ({ const Value t203537[] = {({ const Value t203538[] = {TX(10430)}; call(G.shut_3784, undefined, t203538, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t203536, NM(96), SITE(131353), t203537, uint32_t(2)); }); });
(void)({ const Value t203539 = P14_87296; ({ const Value t203540[] = {({ const Value t203541[] = {TX(10431)}; call(G.half2_3782, undefined, t203541, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t203539, NM(236), SITE(131354), t203540, uint32_t(4)); }); });
(void)({ const Value t203542 = P14_87296; ({ const Value t203543[] = {({ const Value t203544[] = {TX(10432)}; call(G.arch2_3783, undefined, t203544, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203542, NM(183), SITE(131355), t203543, uint32_t(4)); }); });
(void)({ const Value t203545 = P14_87296; ({ const Value t203546[] = {({ const Value t203547[] = {TX(10433)}; call(G.arch2_3783, undefined, t203547, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t203545, NM(183), SITE(131356), t203546, uint32_t(4)); }); });
(void)({ const Value t203548 = P14_87296; ({ const Value t203549[] = {({ const Value t203550[] = {TX(10434)}; call(G.arch2_3783, undefined, t203550, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203548, NM(183), SITE(131357), t203549, uint32_t(4)); }); });
(void)({ const Value t203551 = P14_87296; ({ const Value t203552[] = {({ const Value t203553[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box6_3787, undefined, t203553, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t203551, NM(96), SITE(131358), t203552, uint32_t(3)); }); });
(void)({ const Value t203554 = P14_87296; ({ const Value t203555[] = {({ const Value t203556[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box6_3787, undefined, t203556, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t203554, NM(96), SITE(131359), t203555, uint32_t(2)); }); });
(void)({ const Value t203557 = P14_87296; ({ const Value t203558[] = {({ const Value t203559[] = {TX(10435)}; call(G.half2_3782, undefined, t203559, uint32_t(1)); }), TX(1424), Value(0.45)}; invoke(t203557, NM(181), SITE(131360), t203558, uint32_t(3)); }); });
(void)({ const Value t203560 = P14_87296; ({ const Value t203561[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t203560, NM(573), SITE(131361), t203561, uint32_t(4)); }); });
(void)({ const Value t203562 = P14_87296; ({ const Value t203563[] = {({ const Value t203564[] = {TX(10436)}; call(G.arch2_3783, undefined, t203564, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.35)}; invoke(t203562, NM(183), SITE(131362), t203563, uint32_t(4)); }); });
(void)({ const Value t203565 = P14_87296; ({ const Value t203566[] = {({ const Value t203567[] = {TX(10437)}; call(G.shut_3784, undefined, t203567, uint32_t(1)); }), TX(1424)}; invoke(t203565, NM(181), SITE(131363), t203566, uint32_t(2)); }); });
(void)({ const Value t203568 = P14_87296; ({ const Value t203569[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t203568, NM(743), SITE(131364), t203569, uint32_t(5)); }); });
(void)({ const Value t203570 = P14_87296; ({ const Value t203571[] = {({ const Value t203572[] = {TX(10438)}; call(G.run4_3785, undefined, t203572, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203570, NM(1805), SITE(131365), t203571, uint32_t(4)); }); });
return undefined;
}
// dash 123446
Value w14888(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87523 = c[0]; 
(void)({ const Value t206259 = P14_87523; ({ const Value t206260[] = {({ const Value t206261[] = {TX(10938)}; call(G.run4_3785, undefined, t206261, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t206259, NM(1805), SITE(132251), t206260, uint32_t(4)); }); });
Value h4_87524 = ({ const Value t206262[] = {TX(10939)}; call(G.shut_3784, undefined, t206262, uint32_t(1)); });
(void)({ const Value t206263 = P14_87523; ({ const Value t206264[] = {h4_87524, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t206263, NM(181), SITE(132252), t206264, uint32_t(2)); }); });
(void)({ const Value t206265 = P14_87523; ({ const Value t206266[] = {h4_87524, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t206265, NM(236), SITE(132253), t206266, uint32_t(4)); }); });
(void)({ const Value t206267 = P14_87523; ({ const Value t206268[] = {h4_87524, Value(0.5), TX(1424), Value(0.8)}; invoke(t206267, NM(183), SITE(132254), t206268, uint32_t(4)); }); });
(void)({ const Value t206269 = P14_87523; ({ const Value t206270[] = {({ const Value t206271[] = {TX(10940)}; call(G.shut_3784, undefined, t206271, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t206269, NM(181), SITE(132255), t206270, uint32_t(2)); }); });
Value y_87525 = ({ const Value t206272[] = {TX(10941)}; call(G.half2_3782, undefined, t206272, uint32_t(1)); });
(void)({ const Value t206273 = P14_87523; ({ const Value t206274[] = {y_87525, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t206273, NM(181), SITE(132256), t206274, uint32_t(2)); }); });
(void)({ const Value t206275 = P14_87523; ({ const Value t206276[] = {y_87525, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t206275, NM(236), SITE(132257), t206276, uint32_t(4)); }); });
(void)({ const Value t206277 = P14_87523; ({ const Value t206278[] = {y_87525, Value(0.4), TX(1424), Value(0.8)}; invoke(t206277, NM(183), SITE(132258), t206278, uint32_t(4)); }); });
(void)({ const Value t206279 = P14_87523; ({ const Value t206280[] = {({ const Value t206281[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov2_3786, undefined, t206281, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t206279, NM(96), SITE(132259), t206280, uint32_t(2)); }); });
(void)({ const Value t206282 = P14_87523; ({ const Value t206283[] = {({ const Value t206284[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov2_3786, undefined, t206284, uint32_t(3)); }), TX(45)}; invoke(t206282, NM(96), SITE(132260), t206283, uint32_t(2)); }); });
(void)({ const Value t206285 = P14_87523; ({ const Value t206286[] = {({ const Value t206287[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov2_3786, undefined, t206287, uint32_t(3)); }), TX(2531)}; invoke(t206285, NM(181), SITE(132261), t206286, uint32_t(2)); }); });
(void)({ const Value t206288 = P14_87523; ({ const Value t206289[] = {({ const Value t206290[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov2_3786, undefined, t206290, uint32_t(3)); }), TX(1424)}; invoke(t206288, NM(181), SITE(132262), t206289, uint32_t(2)); }); });
(void)({ const Value t206291 = P14_87523; ({ const Value t206292[] = {({ const Value t206293[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box6_3787, undefined, t206293, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t206291, NM(96), SITE(132263), t206292, uint32_t(2)); }); });
Value t_87526 = ({ const Value t206294[] = {TX(10942)}; call(G.half2_3782, undefined, t206294, uint32_t(1)); });
(void)({ const Value t206295 = P14_87523; ({ const Value t206296[] = {t_87526}; invoke(t206295, NM(181), SITE(132264), t206296, uint32_t(1)); }); });
(void)({ const Value t206297 = P14_87523; ({ const Value t206298[] = {t_87526, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206297, NM(236), SITE(132265), t206298, uint32_t(4)); }); });
(void)({ const Value t206299 = P14_87523; ({ const Value t206300[] = {t_87526, Value(0.45), TX(2505), Value(0.7)}; invoke(t206299, NM(183), SITE(132266), t206300, uint32_t(4)); }); });
return undefined;
}
// front 124295
Value w14928(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87742 = c[0]; 
Value D9_87743 = ({ const Value t207611[] = {G.F24_3852}; call(G.sym_3833, undefined, t207611, uint32_t(1)); });
(void)({ const Value t207612 = P14_87742; ({ const Value t207613[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t207612, NM(539), SITE(132791), t207613, uint32_t(3)); }); });
(void)({ const Value t207614[] = {P14_87742, Value(124.0), Value(14.0), Value(37.0)}; call(G.under7_3839, undefined, t207614, uint32_t(4)); });
(void)({ const Value t207615 = P14_87742; ({ const Value t207616[] = {D9_87743}; invoke(t207615, NM(181), SITE(132792), t207616, uint32_t(1)); }); });
(void)({ const Value t207617[] = {P14_87742, D9_87743, Value(89.0), Value(35.0), Value(131.4)}; call(G.round11_3837, undefined, t207617, uint32_t(5)); });
Value W8_87744 = TX(11234);
(void)({ const Value t207618[] = {P14_87742, W8_87744, TX(11235), Value(93.0), Value(125.0), listed({listed({Value(32.0), Value(104.0), Value(24.0), Value(12.0)})})}; call(G.pane6_3840, undefined, t207618, uint32_t(6)); });
(void)({ const Value t207619 = P14_87742; ({ const Value t207620[] = {W8_87744, Value(1.0), TX(2549), Value(0.95)}; invoke(t207619, NM(183), SITE(132793), t207620, uint32_t(4)); }); });
(void)({ const Value t207621 = P14_87742; ({ const Value t207622[] = {W8_87744, Value(0.3), TX(2505), Value(0.4)}; invoke(t207621, NM(183), SITE(132794), t207622, uint32_t(4)); }); });
(void)({ const Value t207623 = P14_87742; ({ const Value t207624[] = {({ const Value t207625[] = {Value(0.0), Value(118.0), Value(19.0), Value(4.4), Value(1.2)}; call(G.box7_3836, undefined, t207625, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207623, NM(181), SITE(132795), t207624, uint32_t(3)); }); });
(void)({ const Value t207626 = P14_87742; ({ const Value t207627[] = {TX(11236), Value(0.8), TX(2549), Value(0.9)}; invoke(t207626, NM(183), SITE(132796), t207627, uint32_t(4)); }); });
(void)({ const Value t207628 = P14_87742; ({ const Value t207629[] = {TX(11237), Value(0.8), TX(2549), Value(0.9)}; invoke(t207628, NM(183), SITE(132797), t207629, uint32_t(4)); }); });
Value N8_87745 = TX(11238);
(void)({ const Value t207630 = P14_87742; ({ const Value t207631[] = {N8_87745, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.75)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t207630, NM(236), SITE(132798), t207631, uint32_t(4)); }); });
(void)({ const Value t207632 = P14_87742; ({ const Value t207633[] = {TX(11239), Value(0.5), TX(2505), Value(0.85)}; invoke(t207632, NM(1805), SITE(132799), t207633, uint32_t(4)); }); });
(void)({ const Value t207634 = P14_87742; ({ const Value t207635[] = {TX(11240), Value(0.6), TX(1416), Value(0.4)}; invoke(t207634, NM(183), SITE(132800), t207635, uint32_t(4)); }); });
(void)({ const Value t207636 = P14_87742; ({ const Value t207637[] = {TX(11241), Value(1.4), TX(1416), Value(0.22)}; invoke(t207636, NM(1805), SITE(132801), t207637, uint32_t(4)); }); });

(void)({ const Value t207638 = P14_87742; ({ const Value t207639[] = {f14929((-0.2)), TX(1423)}; invoke(t207638, NM(181), SITE(132802), t207639, uint32_t(2)); }); });
(void)({ const Value t207640 = P14_87742; ({ const Value t207641[] = {f14929((-0.3)), Value(0.4), TX(2505), Value(0.8)}; invoke(t207640, NM(183), SITE(132803), t207641, uint32_t(4)); }); });
(void)({ const Value t207642 = P14_87742; ({ const Value t207643[] = {f14929(1.3), TX(1446)}; invoke(t207642, NM(181), SITE(132804), t207643, uint32_t(2)); }); });
(void)({ const Value t207644 = P14_87742; ({ const Value t207645[] = {f14929(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t207644, NM(236), SITE(132805), t207645, uint32_t(4)); }); });
Value q2_87747 = ({ const Value t207646[] = {TX(11242)}; call(G.sym_3833, undefined, t207646, uint32_t(1)); });
(void)({ const Value t207647 = P14_87742; ({ const Value t207648[] = {q2_87747, TX(1424)}; invoke(t207647, NM(181), SITE(132806), t207648, uint32_t(2)); }); });
(void)({ const Value t207649 = P14_87742; ({ const Value t207650[] = {q2_87747, Value(0.5), TX(2532), Value(0.8)}; invoke(t207649, NM(183), SITE(132807), t207650, uint32_t(4)); }); });
{ double x_87751 = 1.6;
for (; (x_87751 < 56.0); (void)(x_87751 = (x_87751 + 2.4))) {
(void)({ const Value t207652 = P14_87742; ({ const Value t207653[] = {glue({TX(1643), Value(x_87751), TX(1), Value(((x_87751 > 47.0) ? (59.4 + ((x_87751 - 47.0) * 0.45)) : 58.9)), TX(2502), Value(x_87751), TX(1), Value((76.6 - (x_87751 * 0.035)))}), Value(0.28), TX(2532), Value(0.5)}; invoke(t207652, NM(1805), SITE(132808), t207653, uint32_t(4)); }); });
} }
{ double y_87752 = 60.4;
for (; (y_87752 < 75.0); (void)(y_87752 = (y_87752 + 2.1))) {
(void)({ const Value t207655 = P14_87742; ({ const Value t207656[] = {glue({TX(1643), Value((-(51.0 + ((y_87752 - 60.0) * 0.5)))), TX(1), Value(y_87752), TX(2502), Value((51.0 + ((y_87752 - 60.0) * 0.5))), TX(1), Value(y_87752)}), Value(0.28), TX(2532), Value(0.5)}; invoke(t207655, NM(183), SITE(132809), t207656, uint32_t(4)); }); });
} }
(void)({ const Value t207657 = P14_87742; ({ const Value t207658[] = {TX(11243), TX(2549)}; invoke(t207657, NM(96), SITE(132810), t207658, uint32_t(2)); }); });
Value C5_87748 = ({ const Value t207659[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box7_3836, undefined, t207659, uint32_t(5)); });
(void)({ const Value t207660 = P14_87742; ({ const Value t207661[] = {C5_87748, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t207660, NM(181), SITE(132811), t207661, uint32_t(2)); }); });
(void)({ const Value t207662 = P14_87742; ({ const Value t207663[] = {C5_87748, Value(0.8), TX(1423), Value(0.95)}; invoke(t207662, NM(183), SITE(132812), t207663, uint32_t(4)); }); });
(void)({ const Value t207664 = P14_87742; ({ const Value t207665[] = {({ const Value t207666[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3836, undefined, t207666, uint32_t(5)); }), TX(1424)}; invoke(t207664, NM(181), SITE(132813), t207665, uint32_t(2)); }); });
(void)({ const Value t207667 = P14_87742; ({ const Value t207668[] = {({ const Value t207669[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3836, undefined, t207669, uint32_t(5)); }), Value(0.4), TX(2549), Value(0.8)}; invoke(t207667, NM(183), SITE(132814), t207668, uint32_t(4)); }); });
(void)({ const Value t207670 = P14_87742; ({ const Value t207671[] = {({ const Value t207672[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_3835, undefined, t207672, uint32_t(3)); }), TX(1424)}; invoke(t207670, NM(96), SITE(132815), t207671, uint32_t(2)); }); });
(void)({ const Value t207673 = P14_87742; ({ const Value t207674[] = {({ const Value t207675[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_3835, undefined, t207675, uint32_t(3)); }), TX(1423)}; invoke(t207673, NM(96), SITE(132816), t207674, uint32_t(2)); }); });
(void)({ const Value t207676 = P14_87742; ({ const Value t207677[] = {TX(8818), ({ const Value t207678[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_3835, undefined, t207678, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t207676, NM(257), SITE(132817), t207677, uint32_t(3)); }); });
{ double x_87753 = 43.0;
for (; (x_87753 < 52.0); (void)(x_87753 = (x_87753 + 1.6))) {
(void)({ const Value t207680 = P14_87742; ({ const Value t207681[] = {glue({TX(1643), Value(x_87753), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_87753 - 47.0), 2.0))))), TX(2502), Value(x_87753), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_87753 - 47.0), 2.0)))))}), Value(0.25), TX(2532), Value(0.6)}; invoke(t207680, NM(1805), SITE(132818), t207681, uint32_t(4)); }); });
} }
(void)({ const Value t207682 = P14_87742; ({ const Value t207683[] = {({ const Value t207684[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_3835, undefined, t207684, uint32_t(4)); }), TX(1416), Value(0.6)}; invoke(t207682, NM(96), SITE(132819), t207683, uint32_t(3)); }); });
(void)({ const Value t207685 = P14_87742; ({ const Value t207686[] = {({ const Value t207687[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_3835, undefined, t207687, uint32_t(4)); }), TX(1424), Value(0.85)}; invoke(t207685, NM(96), SITE(132820), t207686, uint32_t(3)); }); });
(void)({ const Value t207688 = P14_87742; ({ const Value t207689[] = {({ const Value t207690[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3835, undefined, t207690, uint32_t(3)); }), TX(1423)}; invoke(t207688, NM(96), SITE(132821), t207689, uint32_t(2)); }); });
(void)({ const Value t207691 = P14_87742; ({ const Value t207692[] = {({ const Value t207693[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3835, undefined, t207693, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t207691, NM(1805), SITE(132822), t207692, uint32_t(4)); }); });
(void)({ const Value t207694 = P14_87742; ({ const Value t207695[] = {({ const Value t207696[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_3835, undefined, t207696, uint32_t(3)); }), TX(2532)}; invoke(t207694, NM(96), SITE(132823), t207695, uint32_t(2)); }); });
(void)({ const Value t207697 = P14_87742; ({ const Value t207698[] = {TX(180), ({ const Value t207699[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_3835, undefined, t207699, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t207697, NM(257), SITE(132824), t207698, uint32_t(3)); }); });
{ double x_87754 = 70.6;
for (; (x_87754 < 83.0); (void)(x_87754 = (x_87754 + 2.0))) {
(void)({ const Value t207701 = P14_87742; ({ const Value t207702[] = {glue({TX(1643), Value(x_87754), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_87754 - 76.2), 2.0))))), TX(2502), Value(x_87754), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_87754 - 76.2), 2.0)))))}), Value(0.25), TX(2532), Value(0.55)}; invoke(t207701, NM(1805), SITE(132825), t207702, uint32_t(4)); }); });
} }
(void)({ const Value t207703 = P14_87742; ({ const Value t207704[] = {TX(11244), Value(0.5), TX(1416), Value(0.5)}; invoke(t207703, NM(1805), SITE(132826), t207704, uint32_t(4)); }); });
(void)({ const Value t207705 = P14_87742; ({ const Value t207706[] = {({ const Value t207707[] = {TX(11245)}; call(G.sym_3833, undefined, t207707, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t207705, NM(236), SITE(132827), t207706, uint32_t(4)); }); });
(void)({ const Value t207708 = P14_87742; ({ const Value t207709[] = {({ const Value t207710[] = {TX(11246)}; call(G.sym_3833, undefined, t207710, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t207708, NM(181), SITE(132828), t207709, uint32_t(3)); }); });
(void)({ const Value t207711 = P14_87742; ({ const Value t207712[] = {({ const Value t207713[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_3835, undefined, t207713, uint32_t(4)); }), TX(1424)}; invoke(t207711, NM(96), SITE(132829), t207712, uint32_t(2)); }); });
(void)({ const Value t207714 = P14_87742; ({ const Value t207715[] = {TX(1857), ({ const Value t207716[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_3835, undefined, t207716, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t207714, NM(257), SITE(132830), t207715, uint32_t(3)); }); });
(void)({ const Value t207717 = P14_87742; ({ const Value t207718[] = {TX(11247), TX(2510)}; invoke(t207717, NM(96), SITE(132831), t207718, uint32_t(2)); }); });
(void)({ const Value t207719 = P14_87742; ({ const Value t207720[] = {TX(11248), Value(0.5), TX(2532), Value(0.8)}; invoke(t207719, NM(1805), SITE(132832), t207720, uint32_t(4)); }); });
Value M7_87749 = ({ const Value t207721[] = {TX(11249)}; call(G.sym_3833, undefined, t207721, uint32_t(1)); });
(void)({ const Value t207722 = P14_87742; ({ const Value t207723[] = {M7_87749, TX(1423)}; invoke(t207722, NM(181), SITE(132833), t207723, uint32_t(2)); }); });
(void)({ const Value t207724 = P14_87742; ({ const Value t207725[] = {M7_87749, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2505), Value(0.7)}), listed({Value(0.14), TX(2532), Value(0.5)}), listed({Value(0.3), TX(1575), Value(0.4)}), listed({Value(0.42), TX(2505), Value(0.35)}), listed({Value(0.52), TX(1575), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t207724, NM(236), SITE(132834), t207725, uint32_t(4)); }); });
(void)({ const Value t207726 = P14_87742; ({ const Value t207727[] = {M7_87749, Value(0.4), TX(2505), Value(0.8)}; invoke(t207726, NM(183), SITE(132835), t207727, uint32_t(4)); }); });
(void)({ const Value t207728 = P14_87742; ({ const Value t207729[] = {TX(11250), Value(0.4), TX(1575), Value(0.8)}; invoke(t207728, NM(1805), SITE(132836), t207729, uint32_t(4)); }); });
return undefined;
}
// pane7 125084
Value w14969(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87975 = c[0]; Value frame5_87976 = c[1]; Value glass3_87977 = c[2]; Value y02_87978 = c[3]; Value y12_87979 = c[4]; Value seats2_87980 = c[5]; 
(void)({ const Value t208973 = P14_87975; ({ const Value t208974[] = {frame5_87976, TX(1424)}; invoke(t208973, NM(181), SITE(133340), t208974, uint32_t(2)); }); });
(void)({ const Value t208975 = P14_87975; ({ const Value t208976[] = {glass3_87977, y02_87978, y12_87979, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t208975, NM(236), SITE(133341), t208976, uint32_t(4)); }); });
for (Walk t208977(({ const Value t208979 = seats2_87980; truthy(t208979) ? t208979 : Value(array()); })); t208977.next();) { const Value t208978 = listOf(t208977.now()); Value x_87981 = element(t208978, 0.0); Value y_87982 = element(t208978, 1.0); Value w_87983 = element(t208978, 2.0); Value h4_87984 = element(t208978, 3.0);
(void)({ const Value t208980 = P14_87975; ({ const Value t208981[] = {({ const Value t208982[] = {x_87981, y_87982, w_87983, h4_87984, Value(3.0)}; call(G.rr_3867, undefined, t208982, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t208980, NM(96), SITE(133342), t208981, uint32_t(3)); }); });
}
return undefined;
}
// rear 125777
Value w15004(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88147 = c[0]; 
(void)({ const Value t210212 = P14_88147; ({ const Value t210213[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t210212, NM(539), SITE(133807), t210213, uint32_t(3)); }); });
(void)({ const Value t210214 = P14_88147; ({ const Value t210215[] = {TX(11745), TX(1424)}; invoke(t210214, NM(181), SITE(133808), t210215, uint32_t(2)); }); });
(void)({ const Value t210216[] = {P14_88147, ({ const Value t210217[] = {G.S28_3887}; call(G.hull5_3865, undefined, t210217, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(2080), {Value(0.13), Value(0.3)})}; call(G.shell3_3869, undefined, t210216, uint32_t(5)); });
(void)({ const Value t210218 = P14_88147; ({ const Value t210219[] = {({ const Value t210220[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3865, undefined, t210220, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.35), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210218, NM(236), SITE(133809), t210219, uint32_t(4)); }); });
(void)({ const Value t210221 = P14_88147; ({ const Value t210222[] = {({ const Value t210223[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3865, undefined, t210223, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t210221, NM(183), SITE(133810), t210222, uint32_t(4)); }); });
(void)({ const Value t210224[] = {P14_88147, ({ const Value t210225[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_3865, undefined, t210225, uint32_t(1)); }), ({ const Value t210226[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_3865, undefined, t210226, uint32_t(1)); }), Value(85.0), Value(118.0), listed({listed({Value(17.0), Value(86.0), Value(18.0), Value(17.0)})})}; call(G.pane7_3870, undefined, t210224, uint32_t(6)); });
(void)({ const Value t210227 = P14_88147; ({ const Value t210228[] = {TX(11746), Value(0.55), TX(2505), Value(0.8)}; invoke(t210227, NM(1805), SITE(133811), t210228, uint32_t(4)); }); });
(void)({ const Value t210229 = P14_88147; ({ const Value t210230[] = {TX(11747), TX(1424)}; invoke(t210229, NM(96), SITE(133812), t210230, uint32_t(2)); }); });
(void)({ const Value t210231 = P14_88147; ({ const Value t210232[] = {TX(11748), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t210231, NM(1805), SITE(133813), t210232, uint32_t(4)); }); });
(void)({ const Value t210233 = P14_88147; ({ const Value t210234[] = {({ const Value t210235[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_3868, undefined, t210235, uint32_t(3)); }), TX(1424)}; invoke(t210233, NM(181), SITE(133814), t210234, uint32_t(2)); }); });
(void)({ const Value t210236 = P14_88147; ({ const Value t210237[] = {TX(11749), Value(1.1), TX(1424), Value(1.0)}; invoke(t210236, NM(183), SITE(133815), t210237, uint32_t(4)); }); });
(void)({ const Value t210238 = P14_88147; ({ const Value t210239[] = {TX(11750), Value(0.7), TX(1424), Value(1.0)}; invoke(t210238, NM(183), SITE(133816), t210239, uint32_t(4)); }); });
(void)({ const Value t210240 = P14_88147; ({ const Value t210241[] = {TX(11751), Value(0.9), TX(1424), Value(1.0)}; invoke(t210240, NM(183), SITE(133817), t210241, uint32_t(4)); }); });
(void)({ const Value t210242 = P14_88147; ({ const Value t210243[] = {TX(11752), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t210242, NM(183), SITE(133818), t210243, uint32_t(4)); }); });
Value v_88148 = TX(11753);
(void)({ const Value t210244 = P14_88147; ({ const Value t210245[] = {v_88148, TX(1424)}; invoke(t210244, NM(96), SITE(133819), t210245, uint32_t(2)); }); });
{ double y_88149 = 63.4;
for (; (y_88149 < 79.0); (void)(y_88149 = (y_88149 + 2.0))) {
(void)({ const Value t210247 = P14_88147; ({ const Value t210248[] = {glue({TX(11754), Value(y_88149), TX(2502), Value(((y_88149 > 76.0) ? 78.4 : ((y_88149 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_88149)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t210247, NM(1805), SITE(133820), t210248, uint32_t(4)); }); });
} }
(void)({ const Value t210249 = P14_88147; ({ const Value t210250[] = {v_88148, Value(0.6), TX(2505), Value(0.8)}; invoke(t210249, NM(1805), SITE(133821), t210250, uint32_t(4)); }); });
(void)({ const Value t210251 = P14_88147; ({ const Value t210252[] = {TX(11755), TX(1424)}; invoke(t210251, NM(96), SITE(133822), t210252, uint32_t(2)); }); });
(void)({ const Value t210253 = P14_88147; ({ const Value t210254[] = {TX(1857), TX(11756)}; invoke(t210253, NM(257), SITE(133823), t210254, uint32_t(2)); }); });
(void)({ const Value t210255 = P14_88147; ({ const Value t210256[] = {TX(46), TX(11757)}; invoke(t210255, NM(257), SITE(133824), t210256, uint32_t(2)); }); });
{ double y_88150 = 62.4;
for (; (y_88150 < 81.0); (void)(y_88150 = (y_88150 + 1.8))) {
(void)({ const Value t210258 = P14_88147; ({ const Value t210259[] = {glue({TX(11758), Value(y_88150), TX(2502), Value(((y_88150 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_88150)}), Value(0.22), TX(1424), Value(0.32)}; invoke(t210258, NM(1805), SITE(133825), t210259, uint32_t(4)); }); });
} }
(void)({ const Value t210260 = P14_88147; ({ const Value t210261[] = {TX(11759), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t210260, NM(1806), SITE(133826), t210261, uint32_t(4)); }); });
(void)({ const Value t210262 = P14_88147; ({ const Value t210263[] = {TX(11760), TX(1416), Value(0.55)}; invoke(t210262, NM(181), SITE(133827), t210263, uint32_t(3)); }); });
(void)({ const Value t210264 = P14_88147; ({ const Value t210265[] = {TX(11760), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t210264, NM(236), SITE(133828), t210265, uint32_t(4)); }); });
(void)({ const Value t210266 = P14_88147; ({ const Value t210267[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t210266, NM(573), SITE(133829), t210267, uint32_t(4)); }); });
(void)({ const Value t210268 = P14_88147; ({ const Value t210269[] = {({ const Value t210270[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3867, undefined, t210270, uint32_t(5)); }), TX(1766)}; invoke(t210268, NM(96), SITE(133830), t210269, uint32_t(2)); }); });
(void)({ const Value t210271 = P14_88147; ({ const Value t210272[] = {({ const Value t210273[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3867, undefined, t210273, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t210271, NM(1806), SITE(133831), t210272, uint32_t(4)); }); });
(void)({ const Value t210274 = P14_88147; ({ const Value t210275[] = {({ const Value t210276[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_3867, undefined, t210276, uint32_t(5)); }), TX(1424)}; invoke(t210274, NM(96), SITE(133832), t210275, uint32_t(2)); }); });
(void)({ const Value t210277 = P14_88147; ({ const Value t210278[] = {TX(2524), ({ const Value t210279[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_3867, undefined, t210279, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t210277, NM(257), SITE(133833), t210278, uint32_t(3)); }); });
(void)({ const Value t210280 = P14_88147; ({ const Value t210281[] = {TX(11761), Value(0.3), TX(1424), Value(0.4)}; invoke(t210280, NM(1805), SITE(133834), t210281, uint32_t(4)); }); });
(void)({ const Value t210282 = P14_88147; ({ const Value t210283[] = {TX(11762), Value(0.4), TX(2505), Value(0.4)}; invoke(t210282, NM(183), SITE(133835), t210283, uint32_t(4)); }); });
(void)({ const Value t210284 = P14_88147; ({ const Value t210285[] = {({ const Value t210286[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_3868, undefined, t210286, uint32_t(3)); }), TX(1424)}; invoke(t210284, NM(181), SITE(133836), t210285, uint32_t(2)); }); });
(void)({ const Value t210287 = P14_88147; ({ const Value t210288[] = {({ const Value t210289[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_3868, undefined, t210289, uint32_t(3)); }), TX(2549)}; invoke(t210287, NM(181), SITE(133837), t210288, uint32_t(2)); }); });
(void)({ const Value t210290 = P14_88147; ({ const Value t210291[] = {TX(11763), TX(1766), Value(0.8)}; invoke(t210290, NM(181), SITE(133838), t210291, uint32_t(3)); }); });
(void)({ const Value t210292 = P14_88147; ({ const Value t210293[] = {TX(11764), Value(0.8), TX(2505), Value(0.9)}; invoke(t210292, NM(183), SITE(133839), t210293, uint32_t(4)); }); });
(void)({ const Value t210294 = P14_88147; ({ const Value t210295[] = {({ const Value t210296[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_3865, undefined, t210296, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210294, NM(236), SITE(133840), t210295, uint32_t(4)); }); });
(void)({ const Value t210297 = P14_88147; ({ const Value t210298[] = {TX(11765), Value(0.5), TX(2505), Value(0.7)}; invoke(t210297, NM(183), SITE(133841), t210298, uint32_t(4)); }); });
(void)({ const Value t210299 = P14_88147; ({ const Value t210300[] = {({ const Value t210301[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_3865, undefined, t210301, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t210299, NM(236), SITE(133842), t210300, uint32_t(4)); }); });
(void)({ const Value t210302 = P14_88147; ({ const Value t210303[] = {({ const Value t210304[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_3867, undefined, t210304, uint32_t(5)); }), TX(1766)}; invoke(t210302, NM(96), SITE(133843), t210303, uint32_t(2)); }); });
(void)({ const Value t210305 = P14_88147; ({ const Value t210306[] = {({ const Value t210307[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_3867, undefined, t210307, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t210305, NM(96), SITE(133844), t210306, uint32_t(2)); }); });
(void)({ const Value t210308 = P14_88147; ({ const Value t210309[] = {TX(11766), TX(1424)}; invoke(t210308, NM(181), SITE(133845), t210309, uint32_t(2)); }); });
(void)({ const Value t210310 = P14_88147; ({ const Value t210311[] = {TX(11767), Value(0.5), TX(2505), Value(0.8)}; invoke(t210310, NM(183), SITE(133846), t210311, uint32_t(4)); }); });
(void)({ const Value t210312 = P14_88147; ({ const Value t210313[] = {TX(11768), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210312, NM(181), SITE(133847), t210313, uint32_t(2)); }); });
{ double x_88151 = (-20.0);
for (; (x_88151 < 46.0); (void)(x_88151 = (x_88151 + 11.0))) {
for (Walk t210315(listed({Value(20.0), Value(22.0), Value(24.0)})); t210315.next();) { Value y_88152 = t210315.now();
(void)({ const Value t210316 = P14_88147; ({ const Value t210317[] = {glue({TX(1643), Value(x_88151), TX(1), y_88152, TX(11769)}), TX(1424)}; invoke(t210316, NM(181), SITE(133848), t210317, uint32_t(2)); }); });
}
} }
(void)({ const Value t210318 = P14_88147; ({ const Value t210319[] = {({ const Value t210320[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_3867, undefined, t210320, uint32_t(5)); }), TX(1424)}; invoke(t210318, NM(181), SITE(133849), t210319, uint32_t(2)); }); });
(void)({ const Value t210321 = P14_88147; ({ const Value t210322[] = {({ const Value t210323[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_3867, undefined, t210323, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t210321, NM(181), SITE(133850), t210322, uint32_t(2)); }); });
(void)({ const Value t210324 = P14_88147; ({ const Value t210325[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t210324, NM(743), SITE(133851), t210325, uint32_t(5)); }); });
(void)({ const Value t210326 = P14_88147; ({ const Value t210327[] = {({ const Value t210328[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_3868, undefined, t210328, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.8)}; invoke(t210326, NM(183), SITE(133852), t210327, uint32_t(4)); }); });
return undefined;
}
// draw 130695
Value w15217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89569 = c[0]; Value L3_89570 = c[1]; Value X_89571 = c[2]; 
const Value t219083 = listOf(({ const Value t219082[] = {P14_89569, L3_89570, X_89571, made(SHAPE(2086), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3956, undefined, t219082, uint32_t(4)); })); Value x_89572 = element(t219083, 0.0); Value y_89573 = element(t219083, 1.0);
(void)({ const Value t219084[] = {P14_89569, ({ const Value t219085[] = {Value((num(x_89572) * 0.6)), Value(0.0), Value((num(x_89572) * 0.36)), y_89573}; call(G.between4_3967, undefined, t219085, uint32_t(4)); }), Value(0.0), y_89573, Value(0.07)}; call(G.raise_3959, undefined, t219084, uint32_t(5)); });
(void)({ const Value t219086[] = {P14_89569, ({ const Value t219087[] = {Value((num(x_89572) * 0.6)), Value(0.0), Value((num(x_89572) * 0.36)), y_89573}; call(G.two5_3965, undefined, t219087, uint32_t(4)); }), Value(0.36)}; call(G.fold_3958, undefined, t219086, uint32_t(3)); });
(void)({ const Value t219088[] = {P14_89569, Value((num(x_89572) * 0.3)), Value((num(L3_89570) * 0.36))}; call(G.jets_3964, undefined, t219088, uint32_t(3)); });
return undefined;
}
// draw 130701
Value w15218(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89574 = c[0]; Value L3_89575 = c[1]; Value X_89576 = c[2]; 
const Value t219090 = listOf(({ const Value t219089[] = {P14_89574, L3_89575, X_89576, made(SHAPE(2086), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_3956, undefined, t219089, uint32_t(4)); })); Value x_89577 = element(t219090, 0.0); Value y_89578 = element(t219090, 1.0);
(void)({ const Value t219091[] = {P14_89574, ({ const Value t219092[] = {Value((num(x_89577) * 0.5)), Value(0.0), Value((num(x_89577) * 0.38)), y_89578}; call(G.between4_3967, undefined, t219092, uint32_t(4)); }), Value(0.0), y_89578, Value(0.06)}; call(G.raise_3959, undefined, t219091, uint32_t(5)); });
(void)({ const Value t219093[] = {P14_89574, ({ const Value t219094[] = {Value((num(x_89577) * 0.5)), Value(0.0), Value((num(x_89577) * 0.38)), y_89578}; call(G.two5_3965, undefined, t219094, uint32_t(4)); }), Value(0.34)}; call(G.fold_3958, undefined, t219093, uint32_t(3)); });
(void)({ const Value t219095 = P14_89574; ({ const Value t219096[] = {({ const Value t219097[] = {Value(((-num(x_89577)) * 0.36)), Value((num(y_89578) - 1.5)), Value((num(x_89577) * 0.36)), add(y_89578, Value(2.0)), Value(0.8)}; call(G.box8_3962, undefined, t219097, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t219095, NM(181), SITE(137036), t219096, uint32_t(3)); }); });
return undefined;
}
// function 131127
Value w15296(const Call& c) { (void)c;   const Value z0_89903 = c.fn->held_()[0]; const Value z1_89904 = c.fn->held_()[1]; const double n3_89905 = num(c.fn->held_()[2]);  Value __89907 = c[0]; Value i_89908 = c[1]; 
return add(z0_89903, Value((((num(z1_89904) - num(z0_89903)) * num(i_89908)) / n3_89905)));
}
// function 132102
Value w15413(const Call& c) { (void)c;   const double len2_90373 = num(c.fn->held_()[0]);  Value v_90395 = c[0]; 
return Value((num(v_90395) / len2_90373));
}
// function 132249
Value w15433(const Call& c) { (void)c;     Value e_90474 = c[0]; 
return Value(equal(({ Value t221049; t221049 = ({ const Value t221051 = ({ const Value t221050 = e_90474; if (t221050.none()) goto L221048; get(t221050, NM(235), SITE(138431)); }); if (t221051.none()) goto L221048; get(t221051, NM(56), SITE(138432)); }); L221048: t221049; }), TX(8503)));
}
// step 133169
Value w15492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90948 = c[0]; Value K_90949 = c[1]; Value st4_90950 = c[2]; 
Value w_90951 = get(A3_90948, NM(4), SITE(139467)); Value land_90952 = get(K_90949, NM(78), SITE(139468)); Value s2_90953 = get(st4_90950, NM(77), SITE(139469)); Value v_90954 = ({ const Value t222274 = get(st4_90950, NM(167), SITE(139470)); truthy(t222274) ? t222274 : Value(0.0); }); Value time_90955 = ({ const Value t222275 = get(st4_90950, NM(123), SITE(139471)); truthy(t222275) ? t222275 : Value(0.0); }); Value L3_90956 = get(K_90949, NM(171), SITE(139472)); Value here3_90957 = get(K_90949, NM(120), SITE(139473)); Value off3_90958 = ({ const Value t222276 = get(st4_90950, NM(854), SITE(139474)); truthy(t222276) ? t222276 : Value(0.0); }); Value len2_90959 = ({ const Value t222277 = get(st4_90950, NM(58), SITE(139475)); truthy(t222277) ? t222277 : Value(4.5); }); bool xmas_90960 = (less(get(K_90949, NM(333), SITE(139476)), Value(332.0), 1) && less(get(K_90949, NM(333), SITE(139477)), Value(359.0), 0)); Value dt_90961 = ({ const Value t222278[] = {Value((num(time_90955) - num(({ const Value t222279 = get(self, NM(123), SITE(139478)); !t222279.none() ? t222279 : time_90955; })))), Value(0.0), Value(0.1)}; call(G.clamp4_222, undefined, t222278, uint32_t(3)); });
(void)({ const Value t222280 = time_90955; set(self, NM(123), t222280, SITE(139479)); t222280; });
(void)({ const Value t222281 = dt_90961; set(self, NM(2413), t222281, SITE(139480)); t222281; });
Value hit2_90962 = ({ Value t222283; t222283 = ({ const Value t222285 = ({ const Value t222284 = get(land_90952, NM(586), SITE(139481)); if (t222284.none()) goto L222282; get(t222284, NM(978), SITE(139482)); }); if (t222285.none()) goto L222282; get(t222285, NM(1703), SITE(139483)); }); L222282: t222283; });
if (truthy(({ const Value t222287 = ({ const Value t222286 = hit2_90962; !truthy(t222286) ? t222286 : Value(!equal(hit2_90962, get(self, NM(858), SITE(139484)))); }); !truthy(t222287) ? t222287 : Value(!truthy(get(w_90951, NM(92), SITE(139485)))); }))) {
{
(void)({ const Value t222288 = self; const Value t222290 = get(t222288, NM(544), SITE(139486)); const Value t222291 = add(t222290, Value(({ double t222292 = (num(get(hit2_90962, NM(84), SITE(139487))) * 0.045); (t222292 * num(get(hit2_90962, NM(1307), SITE(139488)))); }))); set(t222288, NM(544), t222291, SITE(139489)); t222291; });
(void)({ const Value t222293 = self; const Value t222295 = get(t222293, NM(604), SITE(139490)); const double t222296 = (num(t222295) - (0.016 * num(get(hit2_90962, NM(1307), SITE(139491))))); set(t222293, NM(604), Value(t222296), SITE(139492)); t222296; });
}
}
(void)({ const Value t222297 = hit2_90962; set(self, NM(858), t222297, SITE(139493)); t222297; });
Value race_90963 = ({ const Value t222299 = get(w_90951, NM(92), SITE(139494)); !truthy(t222299) ? t222299 : ({ const Value t222298 = get(st4_90950, NM(92), SITE(139495)); truthy(t222298) ? t222298 : Value(object()); }); }); Value R3_90964 = ({ Value t222301; t222301 = ({ const Value t222302 = race_90963; if (t222302.none()) goto L222300; get(t222302, NM(1757), SITE(139496)); }); L222300: t222301; });
if (truthy(race_90963)) {
{
Value q2_90970 = ({ const Value t222304 = self; Value t222303 = get(t222304, NM(3307), SITE(139497)); if (!truthy(t222303)) { t222303 = made(SHAPE(2145), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t222304, NM(3307), t222303, SITE(139498)); } t222303; });
if (truthy(R3_90964)) {
(void)({ const Value t222305 = global(NM(50), SITE(139499)); ({ const Value t222306[] = {q2_90970, made(SHAPE(2146), {get(R3_90964, NM(56), SITE(139500)), get(R3_90964, NM(1021), SITE(139501)), ({ const Value t222307 = get(R3_90964, NM(535), SITE(139502)); truthy(t222307) ? t222307 : Value(0.0); }), ({ const Value t222308 = get(R3_90964, NM(167), SITE(139503)); truthy(t222308) ? t222308 : Value(0.0); }), ({ double t222316 = ({ Value t222311 = ({ Value t222309 = get(get(w_90951, NM(92), SITE(139504)), NM(77), SITE(139505)); add(t222309, get(R3_90964, NM(1755), SITE(139506))); }); (num(t222311) - (num(lengthOf(({ Value t222310 = G.ART_1315; element(t222310, get(R3_90964, NM(56), SITE(139507))); }), SITE(139508))) / 2.0)); }); add(Value(t222316), ({ const Value t222315 = ({ Value t222313; t222313 = get(({ const Value t222314 = get(R3_90964, NM(1440), SITE(139509)); if (t222314.none()) goto L222312; get(t222314, NM(221), SITE(139510)); }), NM(366), SITE(139511)); L222312: t222313; }); truthy(t222315) ? t222315 : Value(0.0); })); }), get(R3_90964, NM(1440), SITE(139512))})}; invoke(t222305, NM(427), SITE(139513), t222306, uint32_t(2)); }); });
}
if (truthy(({ const Value t222326 = get(q2_90970, NM(3304), SITE(139514)); !truthy(t222326) ? t222326 : Value(({ Value t222325 = get(q2_90970, NM(1200), SITE(139515)); !equal(t222325, ({ Value t222324 = add(({ Value t222318; t222318 = ({ const Value t222319 = R3_90964; if (t222319.none()) goto L222317; get(t222319, NM(56), SITE(139516)); }); L222317: t222318; }), TX(115)); add(t222324, ({ Value t222321; t222321 = ({ const Value t222323 = ({ const Value t222322 = R3_90964; if (t222322.none()) goto L222320; get(t222322, NM(1021), SITE(139517)); }); if (t222323.none()) goto L222320; get(t222323, NM(128), SITE(139518)); }); L222320: t222321; })); })); })); }))) {
(void)({ const Value t222327 = null; set(q2_90970, NM(3304), t222327, SITE(139519)); t222327; });
}
(void)({ const Value t222336 = ({ Value t222335 = add(({ Value t222329; t222329 = ({ const Value t222330 = R3_90964; if (t222330.none()) goto L222328; get(t222330, NM(56), SITE(139520)); }); L222328: t222329; }), TX(115)); add(t222335, ({ Value t222332; t222332 = ({ const Value t222334 = ({ const Value t222333 = R3_90964; if (t222333.none()) goto L222331; get(t222333, NM(1021), SITE(139521)); }); if (t222334.none()) goto L222331; get(t222334, NM(128), SITE(139522)); }); L222331: t222332; })); }); set(q2_90970, NM(1200), t222336, SITE(139523)); t222336; });
(void)({ const Value t222337 = made(SHAPE(2147), {(truthy(R3_90964) ? listed({q2_90970}) : Value(array())), Value(0.0), made(SHAPE(2148), {Value(0.0)}), made(SHAPE(528), {Value(false)})}); set(self, NM(830), t222337, SITE(139524)); t222337; });
}
} else {
(void)({ Value t222339; t222339 = ({ const Value t222340 = get(w_90951, NM(1390), SITE(139525)); if (t222340.none()) goto L222338; ({ const Value t222341[] = {made(SHAPE(365), {Value((less(get(get(land_90952, NM(586), SITE(139526)), NM(924), SITE(139527)), Value(0.5), 1) && less(get(get(land_90952, NM(586), SITE(139528)), NM(1392), SITE(139529)), Value(2.0), 0))), s2_90953, v_90954, time_90955, len2_90959, get(L3_90956, NM(203), SITE(139530)), here3_90957, get(K_90949, NM(333), SITE(139531)), get(get(land_90952, NM(586), SITE(139532)), NM(183), SITE(139533)), get(land_90952, NM(1334), SITE(139534))})}; invoke(t222340, NM(397), SITE(139535), t222341, uint32_t(1)); }); }); L222338: t222339; });
}
if (!truthy(race_90963)) {
(void)({ const Value t222342 = s2_90953; set(get(land_90952, NM(586), SITE(139536)), NM(77), t222342, SITE(139537)); t222342; });
}
Value T4_90965 = (truthy(race_90963) ? get(self, NM(830), SITE(139538)) : ({ const Value t222346 = ({ const Value t222343 = get(land_90952, NM(586), SITE(139539)); ({ const Value t222344[] = {made(SHAPE(2149), {get(st4_90950, NM(56), SITE(139540)), s2_90953, v_90954, time_90955, get(L3_90956, NM(203), SITE(139541)), ({ const Value t222345 = get(st4_90950, NM(586), SITE(139542)); !t222345.none() ? t222345 : Value(1.0); }), get(st4_90950, NM(422), SITE(139543)), made(SHAPE(367), {G.ART_1315}), Value(less(off3_90958, Value(0.4), 1)), get(st4_90950, NM(1288), SITE(139544)), off3_90958, made(SHAPE(368), {get(K_90949, NM(1314), SITE(139545)), get(K_90949, NM(1373), SITE(139546))}), get(st4_90950, NM(1394), SITE(139547)), len2_90959, get(st4_90950, NM(122), SITE(139548)), get(st4_90950, NM(1395), SITE(139549)), made(SHAPE(369), {get(K_90949, NM(332), SITE(139550)), Value(xmas_90960)}), Value(true), Value(900.0)})}; invoke(t222343, NM(397), SITE(139551), t222344, uint32_t(1)); }); }); set(self, NM(830), t222346, SITE(139552)); t222346; }));
if (!truthy(race_90963)) {
(void)({ const Value t222347 = get(land_90952, NM(1399), SITE(139553)); ({ const Value t222348[] = {made(SHAPE(370), {s2_90953, v_90954, get(st4_90950, NM(602), SITE(139554)), time_90955, get(st4_90950, NM(441), SITE(139555)), len2_90959, off3_90958, Value(((!!truthy(({ Value t222350; t222350 = ({ const Value t222351 = get(st4_90950, NM(441), SITE(139556)); if (t222351.none()) goto L222349; get(t222351, NM(522), SITE(139557)); }); L222349: t222350; })) && (std::fabs(num(v_90954)) < 0.3)) && less(off3_90958, Value(9.0), 1))), made(SHAPE(369), {get(K_90949, NM(332), SITE(139558)), Value(xmas_90960)})})}; invoke(t222347, NM(397), SITE(139559), t222348, uint32_t(1)); }); });
}
Value out10_90966 = get(T4_90965, NM(924), SITE(139560)); Value side7_90967 = add(Value((-num(({ const Value t222352[] = {({ const Value t222353 = w_90951; ({ const Value t222354[] = {s2_90953}; invoke(t222353, NM(116), SITE(139561), t222354, uint32_t(1)); }); }), out10_90966}; call(G.oursAt_238, undefined, t222352, uint32_t(2)); })))), off3_90958);
Value vs_90968 = (less(dt_90961, Value(0.0), 1) ? Value(((num(side7_90967) - num(get(self, NM(84), SITE(139562)))) / num(dt_90961))) : ({ const Value t222355 = get(self, NM(3308), SITE(139563)); truthy(t222355) ? t222355 : Value(0.0); }));
(void)({ const Value t222356 = side7_90967; set(self, NM(84), t222356, SITE(139564)); t222356; });
if (less(dt_90961, Value(0.0), 1)) {
{
Value va_90971 = ({ const Value t222357[] = {vs_90968, Value((-9.0)), Value(9.0)}; call(G.clamp4_222, undefined, t222357, uint32_t(3)); }); Value lat2_90972 = ({ Value t222363 = ({ const Value t222358[] = {Value(((num(va_90971) - num(({ const Value t222359 = get(self, NM(3308), SITE(139565)); truthy(t222359) ? t222359 : Value(0.0); }))) / num(dt_90961))), Value((-14.0)), Value(14.0)}; call(G.clamp4_222, undefined, t222358, uint32_t(3)); }); add(t222363, Value(({ double t222362 = (num(v_90954) * num(v_90954)); (t222362 * num(get(({ const Value t222360 = get(A3_90948, NM(1433), SITE(139566)); ({ const Value t222361[] = {s2_90953, Value(object())}; invoke(t222360, NM(53), SITE(139567), t222361, uint32_t(2)); }); }), NM(135), SITE(139568)))); }))); }); Value a2_90973 = ({ const Value t222364[] = {Value(((num(v_90954) - num(({ const Value t222365 = get(self, NM(167), SITE(139569)); !t222365.none() ? t222365 : v_90954; }))) / num(dt_90961))), Value((-14.0)), Value(14.0)}; call(G.clamp4_222, undefined, t222364, uint32_t(3)); });
(void)({ const Value t222370 = ({ Value t222369 = ({ const Value t222366 = get(self, NM(3308), SITE(139570)); truthy(t222366) ? t222366 : Value(0.0); }); add(t222369, Value(({ double t222368 = (num(va_90971) - num(({ const Value t222367 = get(self, NM(3308), SITE(139571)); truthy(t222367) ? t222367 : Value(0.0); }))); (t222368 * Jmin(1.0, (num(dt_90961) * 14.0))); }))); }); set(self, NM(3308), t222370, SITE(139572)); t222370; });
(void)({ const Value t222371 = self; const Value t222373 = get(t222371, NM(2718), SITE(139573)); const Value t222374 = add(t222373, Value(({ double t222375 = (num(a2_90973) - num(get(self, NM(2718), SITE(139574)))); (t222375 * Jmin(1.0, (num(dt_90961) * 6.0))); }))); set(t222371, NM(2718), t222374, SITE(139575)); t222374; });
(void)({ const Value t222376 = v_90954; set(self, NM(167), t222376, SITE(139576)); t222376; });
(void)({ const Value t222377 = self; const Value t222379 = get(t222377, NM(544), SITE(139577)); const Value t222380 = add(t222379, Value(({ double t222383 = ({ Value t222382 = ({ const Value t222381[] = {Value((num(lat2_90972) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_222, undefined, t222381, uint32_t(3)); }); (num(t222382) - num(get(self, NM(544), SITE(139578)))); }); (t222383 * Jmin(1.0, (num(dt_90961) * 7.0))); }))); set(t222377, NM(544), t222380, SITE(139579)); t222380; });
(void)({ const Value t222384 = self; const Value t222386 = get(t222384, NM(604), SITE(139580)); const Value t222387 = add(t222386, Value(({ double t222390 = ({ Value t222389 = ({ const Value t222388[] = {Value((num(get(self, NM(2718), SITE(139581))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_222, undefined, t222388, uint32_t(3)); }); (num(t222389) - num(get(self, NM(604), SITE(139582)))); }); (t222390 * Jmin(1.0, (num(dt_90961) * 6.0))); }))); set(t222384, NM(604), t222387, SITE(139583)); t222387; });
}
}
{
Value a2_90974 = ({ Value t222399 = ({ const Value t222391[] = {Value(std::fabs(num(v_90954))), Value(38.0), Value(88.0)}; call(G.ease_225, undefined, t222391, uint32_t(3)); }); add(t222399, Value(({ double t222398 = (0.5 * num(({ const Value t222392[] = {Value((num(({ const Value t222396 = ({ Value t222394; t222394 = ({ const Value t222395 = get(T4_90965, NM(833), SITE(139584)); if (t222395.none()) goto L222393; get(t222395, NM(1291), SITE(139585)); }); L222393: t222394; }); truthy(t222396) ? t222396 : Value(0.0); })) * 1.4))}; call(G.clamp4_222, undefined, t222392, uint32_t(1)); }))); (t222398 * num(({ const Value t222397[] = {Value(std::fabs(num(v_90954))), Value(3.0), Value(12.0)}; call(G.ease_225, undefined, t222397, uint32_t(3)); }))); }))); });
(void)({ const double t222401 = ({ double t222400 = (num(a2_90974) * 0.011); (t222400 * f15493(61.0, time_90955)); }); set(self, NM(3306), Value(t222401), SITE(139586)); t222401; });
(void)({ const double t222403 = ({ double t222402 = (num(a2_90974) * 0.0024); (t222402 * f15493(43.0, time_90955)); }); set(self, NM(3305), Value(t222403), SITE(139587)); t222403; });
}
Value me__90969 = ({ const Value t222405 = self; Value t222404 = get(t222405, NM(80), SITE(139588)); if (!truthy(t222404)) { t222404 = Value(object()); set(t222405, NM(80), t222404, SITE(139589)); } t222404; });
(void)({ double t222411 = (0.28 * num(len2_90959)); double t222412 = ({ double t222408 = (num(v_90954) * num(v_90954)); (t222408 * num(get(({ const Value t222406 = get(A3_90948, NM(1433), SITE(139590)); ({ const Value t222407[] = {s2_90953, Value(object())}; invoke(t222406, NM(53), SITE(139591), t222407, uint32_t(2)); }); }), NM(135), SITE(139592)))); }); f501(me__90969, s2_90953, side7_90967, Value(1.0), t222411, dt_90961, t222412, Value(0.0), ({ const Value t222409 = G.BIKES2_4068; ({ const Value t222410[] = {get(st4_90950, NM(56), SITE(139593))}; invoke(t222409, NM(57), SITE(139594), t222410, uint32_t(1)); }); }), undefined); });
(void)({ const Value t222413 = get(me__90969, NM(602), SITE(139595)); set(self, NM(363), t222413, SITE(139596)); t222413; });
if (truthy(({ const Value t222414 = G.BIKES2_4068; ({ const Value t222415[] = {get(st4_90950, NM(56), SITE(139597))}; invoke(t222414, NM(57), SITE(139598), t222415, uint32_t(1)); }); }))) {
(void)({ const Value t222416 = get(me__90969, NM(544), SITE(139599)); set(self, NM(544), t222416, SITE(139600)); t222416; });
}
return side7_90967;
}
// look 134082
Value w15579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91457 = c[0]; Value cock_91458 = c[1]; Value hood_91459 = c[2]; Value back5_91460 = c[3]; Value off3_91461 = c[4]; Value up6_91462 = c[5]; 
Value W8_91463 = get(st4_91457, NM(1440), SITE(140500));
if (!truthy(W8_91463)) {
return null;
}
Value e_91464 = (truthy(({ const Value t223531 = cock_91458; truthy(t223531) ? t223531 : hood_91459; })) ? listed({off3_91461, up6_91462, Value((-num(back5_91460)))}) : listed({Value(0.0), up6_91462, Value((-num(back5_91460)))})); Value q2_91465 = Value(object());
Value J4_91466 = ({ const Value t223532 = W8_91463; ({ const Value t223533[] = {(truthy(cock_91458) ? TX(13442) : (truthy(hood_91459) ? TX(2395) : TX(311))), e_91464, q2_91465}; invoke(t223532, NM(91), SITE(140501), t223533, uint32_t(3)); }); });
if (!truthy(J4_91466)) {
return null;
}
if (truthy(({ const Value t223534 = cock_91458; !truthy(t223534) ? t223534 : Value(equal(get(get(W8_91463, NM(128), SITE(140502)), NM(56), SITE(140503)), TX(1226))); }))) {
(void)(J4_91466 = ({ const Value t223535 = W8_91463; ({ const Value t223536[] = {J4_91466, e_91464, Value(({ Value t223537 = get(get(W8_91463, NM(509), SITE(140504)), NM(222), SITE(140505)); (num(t223537) - num(get(get(W8_91463, NM(128), SITE(140506)), NM(555), SITE(140507)))); }))}; invoke(t223535, NM(3319), SITE(140508), t223536, uint32_t(3)); }); }));
}
Value a2_91467 = get(({ const Value t223538 = get(self, NM(1433), SITE(140509)); ({ const Value t223539[] = {get(st4_91457, NM(77), SITE(140510)), Value(object())}; invoke(t223538, NM(53), SITE(140511), t223539, uint32_t(2)); }); }), NM(95), SITE(140512)); double c2_91468 = std::cos(num(a2_91467)); double s2_91469 = std::sin(num(a2_91467)); Value E2_91470 = get(self, NM(805), SITE(140513));
(void)({ const Value t223540 = E2_91470; const Value t223541 = Value(0.0); const Value t223542 = element(t223540, t223541); const Value t223543 = add(t223542, Value(({ double t223544 = (c2_91468 * num(get(J4_91466, NM(126), SITE(140514)))); (t223544 + (s2_91469 * num(get(J4_91466, NM(181), SITE(140515))))); }))); put(t223540, t223541, t223543); t223543; });
(void)({ const Value t223545 = E2_91470; const Value t223546 = Value(1.0); const Value t223547 = element(t223545, t223546); const Value t223548 = add(t223547, get(J4_91466, NM(853), SITE(140516))); put(t223545, t223546, t223548); t223548; });
(void)({ const Value t223549 = E2_91470; const Value t223550 = Value(2.0); const Value t223551 = element(t223549, t223550); const Value t223552 = add(t223551, Value(({ double t223553 = (s2_91469 * num(get(J4_91466, NM(126), SITE(140517)))); (t223553 - (c2_91468 * num(get(J4_91466, NM(181), SITE(140518))))); }))); put(t223549, t223550, t223552); t223552; });
return J4_91466;
}
// door 136194
Value w15771(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92412 = c[0]; 
(void)({ const Value t226883 = D9_92412; ({ const Value t226884[] = {TX(13647), Value(0.9), TX(1423), Value(0.95)}; invoke(t226883, NM(183), SITE(142844), t226884, uint32_t(4)); }); });
(void)({ const Value t226885 = D9_92412; ({ const Value t226886[] = {TX(13648), Value(0.3), TX(1424), Value(0.7)}; invoke(t226885, NM(183), SITE(142845), t226886, uint32_t(4)); }); });
(void)({ const Value t226887 = D9_92412; ({ const Value t226888[] = {TX(13649), Value(0.8), TX(1423), Value(0.9)}; invoke(t226887, NM(183), SITE(142846), t226888, uint32_t(4)); }); });
(void)({ const Value t226889 = D9_92412; ({ const Value t226890[] = {TX(13650), Value(0.3), TX(1424), Value(0.7)}; invoke(t226889, NM(183), SITE(142847), t226890, uint32_t(4)); }); });
(void)({ const Value t226891 = D9_92412; ({ const Value t226892[] = {({ const Value t226893 = D9_92412; ({ const Value t226894[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t226893, NM(15), SITE(142848), t226894, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t226891, NM(181), SITE(142849), t226892, uint32_t(4)); }); });
(void)({ const Value t226895 = D9_92412; ({ const Value t226896[] = {TX(13651), Value(1.4), TX(1423), Value(1.0), Value(3.0)}; invoke(t226895, NM(183), SITE(142850), t226896, uint32_t(5)); }); });
(void)({ const Value t226897 = D9_92412; ({ const Value t226898[] = {TX(13652), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t226897, NM(183), SITE(142851), t226898, uint32_t(5)); }); });
(void)({ const Value t226899[] = {D9_92412, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(1423)}; call(G.crank4_4144, undefined, t226899, uint32_t(6)); });
(void)({ const Value t226900 = D9_92412; ({ const Value t226901[] = {TX(13653), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t226900, NM(181), SITE(142852), t226901, uint32_t(4)); }); });
(void)({ const Value t226902 = D9_92412; ({ const Value t226903[] = {TX(13654), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t226902, NM(183), SITE(142853), t226903, uint32_t(5)); }); });
return undefined;
}
// door 136217
Value w15772(const Call& c) { (void)c;     Value D9_92413 = c[0]; 
(void)({ const Value t226904 = D9_92413; ({ const Value t226905[] = {TX(13655), Value(0.4), TX(1424), Value(0.6)}; invoke(t226904, NM(183), SITE(142854), t226905, uint32_t(4)); }); });
Value I2_92414 = TX(13656);
(void)({ const Value t226906 = D9_92413; ({ const Value t226907[] = {I2_92414, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t226906, NM(181), SITE(142855), t226907, uint32_t(2)); }); });
(void)({ const Value t226908 = D9_92413; ({ const Value t226909[] = {I2_92414, listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(1.0), TX(1575), Value(0.05)})})}; invoke(t226908, NM(236), SITE(142856), t226909, uint32_t(2)); }); });
(void)({ const Value t226910 = D9_92413; ({ const Value t226911[] = {I2_92414, Value(0.4), TX(1424), Value(0.7)}; invoke(t226910, NM(47), SITE(142857), t226911, uint32_t(4)); }); });
(void)({ const Value t226912 = D9_92413; ({ const Value t226913[] = {({ const Value t226914 = D9_92413; ({ const Value t226915[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t226914, NM(82), SITE(142858), t226915, uint32_t(5)); }); }), TX(1424)}; invoke(t226912, NM(181), SITE(142859), t226913, uint32_t(2)); }); });
(void)({ const Value t226916 = D9_92413; ({ const Value t226917[] = {({ const Value t226918 = D9_92413; ({ const Value t226919[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t226918, NM(82), SITE(142860), t226919, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t226916, NM(181), SITE(142861), t226917, uint32_t(4)); }); });
(void)({ const Value t226920 = D9_92413; ({ const Value t226921[] = {TX(13657), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t226920, NM(181), SITE(142862), t226921, uint32_t(4)); }); });
Value W8_92415 = TX(13658);
(void)({ const Value t226922 = D9_92413; ({ const Value t226923[] = {W8_92415, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t226922, NM(181), SITE(142863), t226923, uint32_t(4)); }); });
for (Walk t226924(listed({Value(18.0), Value(24.0), Value(30.0)})); t226924.next();) { Value x_92416 = t226924.now();
(void)({ const Value t226925 = D9_92413; ({ const Value t226926[] = {({ const Value t226927 = D9_92413; ({ const Value t226928[] = {Value((num(x_92416) - 2.0)), Value(24.7), add(x_92416, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t226927, NM(82), SITE(142864), t226928, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t226925, NM(181), SITE(142865), t226926, uint32_t(4)); }); });
}
(void)({ const Value t226929 = D9_92413; ({ const Value t226930[] = {({ const Value t226931 = D9_92413; ({ const Value t226932[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t226931, NM(15), SITE(142866), t226932, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t226929, NM(181), SITE(142867), t226930, uint32_t(2)); }); });
(void)({ const Value t226933 = D9_92413; ({ const Value t226934[] = {({ const Value t226935 = D9_92413; ({ const Value t226936[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t226935, NM(15), SITE(142868), t226936, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.4)}; invoke(t226933, NM(47), SITE(142869), t226934, uint32_t(4)); }); });
{ double k_92417 = (-3.0);
for (; (k_92417 < 4.0); (k_92417 = (k_92417 + 1.0))) {
(void)({ const Value t226938 = D9_92413; ({ const Value t226939[] = {listed({listed({Value(4.0), Value((39.0 + (k_92417 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_92417 * 1.5)))})}), Value(0.3), TX(2532), Value(0.3)}; invoke(t226938, NM(183), SITE(142870), t226939, uint32_t(4)); }); });
} }
return undefined;
}
// function 136817
Value w15826(const Call& c) { (void)c;      
return Value(0.755);
}
// smooth2 137623
Value w15896(const Call& c) { (void)c;     Value T4_92952 = c[0]; Value i_92953 = c[1]; Value f3_92954 = c[2]; 
double n3_92955 = (num(lengthOf(T4_92952, SITE(144049))) - 1.0); Value b_92956 = element(T4_92952, i_92953); Value c2_92957 = element(T4_92952, Jmin(n3_92955, num(add(i_92953, Value(1.0))))); Value a2_92958 = (truthy(i_92953) ? element(T4_92952, (num(i_92953) - 1.0)) : b_92956); Value d_92959 = element(T4_92952, Jmin(n3_92955, num(add(i_92953, Value(2.0)))));
return add(b_92956, Value(({ double t228432 = (0.5 * num(f3_92954)); (t228432 * ({ double t228431 = (num(c2_92957) - num(a2_92958)); (t228431 + (num(f3_92954) * ({ double t228430 = (({ double t228429 = ({ double t228428 = (2.0 * num(a2_92958)); (t228428 - (5.0 * num(b_92956))); }); (t228429 + (4.0 * num(c2_92957))); }) - num(d_92959)); (t228430 + (num(f3_92954) * (num(add(Value((3.0 * (num(b_92956) - num(c2_92957)))), d_92959)) - num(a2_92958)))); }))); })); })));
}
// playing 138474
Value w15958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_93169 = get(self, NM(2095), SITE(144430));
return Value((!!truthy(get(self, NM(422), SITE(144431))) && (((less(lengthOf(get(self, NM(129), SITE(144432)), SITE(144433)), Value(0.0), 1) || !!truthy(get(self, NM(2857), SITE(144434)))) || (!!truthy(get(self, NM(1982), SITE(144435))) && less(get(get(self, NM(1982), SITE(144436)), NM(122), SITE(144437)), Value(3.0), 0))) || (!!truthy(w_93169) && less(get(w_93169, NM(1448), SITE(144438)), Value((-45.0)), 1)))));
}
// scaleOf 140951
Value w16117(const Call& c) { Globals& G = *now_; (void)c;     Value box10_94495 = c[0]; 
return Value((({ double t232933 = (num(get(box10_94495, NM(4), SITE(147758))) * 1.08); Jmin(t232933, ({ Value t232932 = get(box10_94495, NM(182), SITE(147759)); (num(t232932) * (1.35 - ({ double t232931 = (1.35 - (0.86 * (truthy(({ const Value t232928[] = {box10_94495}; call(G.upright2_4156, undefined, t232928, uint32_t(1)); })) ? 1.0 : G.ZOOM_4300))); (t232931 * num(({ const Value t232929[] = {Value(((({ Value t232930 = get(box10_94495, NM(4), SITE(147760)); (num(t232930) / num(get(box10_94495, NM(182), SITE(147761)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp20_4297, undefined, t232929, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// function 141152
Value w16147(const Call& c) { (void)c;   const Value st4_94577 = c.fn->held_()[0];  Value q3_94600 = c[0]; 
return Value(((({ Value t233338 = get(q3_94600, NM(77), SITE(148230)); (num(t233338) - num(get(st4_94577, NM(77), SITE(148231)))); }) < 400.0) && (({ Value t233339 = get(q3_94600, NM(75), SITE(148232)); (num(t233339) - num(get(st4_94577, NM(77), SITE(148233)))); }) > (-40.0))));
}
// side7 141663
Value f16187(Value n3_94837) { 
return ({ Value t234217; t234217 = ({ const Value t234220 = ({ const Value t234218 = global(NM(5), SITE(149130)); ({ const Value t234219[] = {n3_94837}; invoke(t234218, NM(2369), SITE(149131), t234219, uint32_t(1)); }); }); if (t234220.none()) goto L234216; invoke(t234220, NM(11), SITE(149132), nullptr, uint32_t(0)); }); L234216: t234217; });
}
// esc 141896
Value w16196(const Call& c) { (void)c;     Value s2_94912 = c[0]; 
return ({ const Value t234379 = ({ const Value t234377 = Value(toStr(s2_94912)); ({ const Value t234378[] = {regex(TX(13815), "g"), TX(13816)}; invoke(t234377, NM(1537), SITE(149270), t234378, uint32_t(2)); }); }); ({ const Value t234380[] = {regex(TX(13817), "g"), TX(13818)}; invoke(t234379, NM(1537), SITE(149271), t234380, uint32_t(2)); }); });
}
// list 141964
Value w16227(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234452 = get(G.D7_4338, NM(74), SITE(149320)); ({ const Value t234453[] = {Value(function(w16228, "", 1, {}, 2))}; invoke(t234452, NM(16), SITE(149321), t234453, uint32_t(1)); }); });
}
// at14 142161
Value w16253(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234625 = get(self, NM(82), SITE(149509)); ({ const Value t234626[] = {TX(13844)}; invoke(t234625, NM(2369), SITE(149510), t234626, uint32_t(1)); }); });
}
// function 143132
Value w16343(const Call& c) { (void)c;     Value p_95237 = c[0]; 
return Value(less(get(p_95237, NM(3609), SITE(150524)), Value(1.0), 1));
}
// function 143788
Value w16483(const Call& c) { (void)c;     Value e_95565 = c[0]; 
return Value((({ double t237156 = ({ Value t237153 = ({ const Value t237150 = e_95565; ({ const Value t237151[] = {TX(2047), TX(14020), TX(52)}; invoke(t237150, NM(53), SITE(151743), t237151, uint32_t(3)); }); }); (num(t237153) * num(({ Value t237152 = get(e_95565, NM(326), SITE(151744)); add(t237152, Value((0.3 * num(get(e_95565, NM(3664), SITE(151745)))))); }))); }); (t237156 * num(add(Value(0.4), ({ const Value t237154 = e_95565; ({ const Value t237155[] = {Value(30.0), Value(260.0)}; invoke(t237154, NM(395), SITE(151746), t237155, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143894
Value w16582(const Call& c) { Globals& G = *now_; (void)c;     Value e_95664 = c[0]; 
return Value((({ Value t237892 = ({ const Value t237889[] = {e_95664, TX(8429), TX(7357)}; call(G.at12_4391, undefined, t237889, uint32_t(3)); }); (num(t237892) * num(({ const Value t237890 = e_95664; ({ const Value t237891[] = {Value(6.0), Value(14.0)}; invoke(t237890, NM(377), SITE(152072), t237891, uint32_t(2)); }); }))); }) * 0.4));
}
// wet4 143913
Value w16598(const Call& c) { (void)c;     Value e_95680 = c[0]; 
return Value((truthy(get(e_95680, NM(1328), SITE(152122))) ? 1.0 : 0.0));
}
// function 143927
Value w16614(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95695 = c.fn->held_()[0]; const Value b_95696 = c.fn->held_()[1]; const Value t_95697 = c.fn->held_()[2];  Value e_95698 = c[0]; 
return Value(({ double t238077 = ({ Value t238075 = ({ const Value t238073[] = {e_95698, a2_95695, b_95696, Value(0.4)}; call(G.hours_4392, undefined, t238073, uint32_t(4)); }); (num(t238075) * num(({ const Value t238074[] = {get(e_95698, NM(104), SITE(152174)), t_95697, add(t_95697, Value(5.0))}; call(G.up3_4389, undefined, t238074, uint32_t(3)); }))); }); (t238077 * (1.0 - num(({ const Value t238076[] = {Value((num(get(e_95698, NM(103), SITE(152175))) * 4.0))}; call(G.lim3_4388, undefined, t238076, uint32_t(1)); })))); }));
}
// function 144085
Value w16710(const Call& c) { (void)c;     Value e_95800 = c[0]; 
return Value((({ Value t238602 = ({ Value t238598 = ({ Value t238597 = get(e_95800, NM(326), SITE(152437)); add(t238597, Value((0.9 * num(get(e_95800, NM(3664), SITE(152438)))))); }); add(t238598, Value((0.5 * num(get(e_95800, NM(3663), SITE(152439)))))); }); (num(t238602) * num(({ const Value t238601 = ({ const Value t238599 = e_95800; ({ const Value t238600[] = {TX(88), TX(1746), TX(7995), TX(199)}; invoke(t238599, NM(53), SITE(152440), t238600, uint32_t(4)); }); }); truthy(t238601) ? t238601 : Value(0.2); }))); }) * 1.2));
}
// function 144114
Value w16736(const Call& c) { (void)c;     Value e_95826 = c[0]; 
return Value((({ Value t238752 = ({ const Value t238748 = e_95826; ({ const Value t238749[] = {TX(52), TX(182), TX(1854)}; invoke(t238748, NM(53), SITE(152533), t238749, uint32_t(3)); }); }); (num(t238752) * num(({ const Value t238750 = e_95826; ({ const Value t238751[] = {Value((-2.0)), Value(3.0)}; invoke(t238750, NM(377), SITE(152534), t238751, uint32_t(2)); }); }))); }) * 1.1));
}
// home 144261
Value w16804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_95921 = c[0]; 
return ({ const Value t239330 = get(self, NM(86), SITE(152893)); ({ const Value t239331[] = {Value(function(w16805, "", 1, {r_95921, self}, 2))}; invoke(t239330, NM(355), SITE(152894), t239331, uint32_t(1)); }); });
}
// function 144443
Value w16827(const Call& c) { (void)c;   const Value spl_96005 = c.fn->held_()[0];  Value q2_96015 = c[0]; 
return Value((({ Value t239774 = get(q2_96015, NM(3691), SITE(153338)); less(t239774, Value((num(spl_96005) - 9.0)), 1); }) && less(get(q2_96015, NM(3691), SITE(153339)), Value(40.0), 1)));
}
// murmur 144483
Value w16833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_96024 = c[0]; 
Value t_96025 = get(self, NM(122), SITE(153349)); Value e_96026 = get(self, NM(216), SITE(153350));
if (truthy(({ const Value t239787 = ({ const Value t239786 = ({ const bool t239785 = (less(t_96025, get(self, NM(857), SITE(153351)), 0) || less(kmh_96024, Value(40.0), 1)); t239785 ? Value(t239785) : get(e_96026, NM(453), SITE(153352)); }); truthy(t239786) ? t239786 : Value(less(get(self, NM(2818), SITE(153353)), t_96025, 1)); }); truthy(t239787) ? t239787 : Value(less(get(e_96026, NM(103), SITE(153354)), Value(0.35), 1)); }))) {
return undefined;
}
Value W8_96027 = Value(array());
double sum5_96028 = 0.0;
for (Keys t239788(G.VOX_4417); t239788.next();) { Value v2_96040 = t239788.now();
{
Value m4_96041 = element(element(G.VOX_4417, v2_96040), 7.0);
if (truthy(({ const Value t239792 = ({ const Value t239790 = ({ const Value t239789 = get(m4_96041, NM(1431), SITE(153355)); truthy(t239789) ? t239789 : get(m4_96041, NM(3685), SITE(153356)); }); truthy(t239790) ? t239790 : get(m4_96041, NM(3449), SITE(153357)); }); truthy(t239792) ? t239792 : Value(!truthy(({ const Value t239791 = get(m4_96041, NM(3687), SITE(153358)); truthy(t239791) ? t239791 : get(m4_96041, NM(909), SITE(153359)); }))); }))) {
continue;
}
double w_96042 = ({ double t239795 = std::sqrt(num(({ const Value t239793 = self; ({ const Value t239794[] = {v2_96040}; invoke(t239793, NM(1889), SITE(153360), t239794, uint32_t(1)); }); }))); (t239795 * (truthy(get(m4_96041, NM(909), SITE(153361))) ? 0.5 : 1.0)); });
if ((w_96042 > 0.1)) {
{
(void)({ const Value t239796 = W8_96027; ({ const Value t239797[] = {listed({v2_96040, Value(w_96042)})}; invoke(t239796, NM(2), SITE(153362), t239797, uint32_t(1)); }); });
(void)(sum5_96028 = (sum5_96028 + w_96042));
}
}
}
}
(void)({ const Value t239803 = add(t_96025, Value(({ double t239802 = ({ double t239800 = (({ double t239799 = (1.2 + (6.5 * Jpow(num(({ const Value t239798 = self; invoke(t239798, NM(1269), SITE(153363), nullptr, uint32_t(0)); })), 1.5))); (t239799 * (less(get(e_96026, NM(326), SITE(153364)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t239800 * (1.0 + (2.5 * num(get(e_96026, NM(540), SITE(153365)))))); }); (t239802 / num(({ const Value t239801[] = {Value((sum5_96028 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_4410, undefined, t239801, uint32_t(3)); }))); }))); set(self, NM(857), t239803, SITE(153366)); t239803; });
if (!truthy(lengthOf(W8_96027, SITE(153367)))) {
return undefined;
}
double q2_96029 = ({ Value t239805 = ({ const Value t239804 = self; invoke(t239804, NM(1269), SITE(153368), nullptr, uint32_t(0)); }); (num(t239805) * sum5_96028); }); Value v_96030 = element(element(W8_96027, 0.0), 0.0);
for (Walk t239806(W8_96027); t239806.next();) { const Value t239807 = listOf(t239806.now()); Value n3_96043 = element(t239807, 0.0); Value w_96044 = element(t239807, 1.0);
if (((q2_96029 = (q2_96029 - num(w_96044))) <= 0.0)) {
{
(void)(v_96030 = n3_96043);
break;
}
}
}
Value V3_96031 = ({ Value t239808 = G.VOX_4417; element(t239808, v_96030); }); Value m3_96032 = element(V3_96031, 7.0); Value old3_96033 = Value(function(w16834, "old3", 1, {t_96025, self}, 2)); Value L3_96034 = ({ const Value t239811 = ({ const Value t239809 = self; ({ const Value t239810[] = {v_96030}; invoke(t239809, NM(2808), SITE(153369), t239810, uint32_t(1)); }); }); ({ const Value t239812[] = {Value(function(w16835, "", 1, {old3_96033}, 2))}; invoke(t239811, NM(52), SITE(153370), t239812, uint32_t(1)); }); });
if (({ Value t239813 = lengthOf(L3_96034, SITE(153371)); less(t239813, Value((truthy(get(m3_96032, NM(1545), SITE(153372))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_96035 = element(L3_96034, double(i32(({ Value t239815 = ({ const Value t239814 = self; invoke(t239814, NM(1269), SITE(153373), nullptr, uint32_t(0)); }); (num(t239815) * num(lengthOf(L3_96034, SITE(153374)))); })) | i32(0.0))); double want_96036 = (13.0 + (13.0 * Jpow(num(({ const Value t239816 = self; invoke(t239816, NM(1269), SITE(153375), nullptr, uint32_t(0)); })), 1.4))); double z_96037 = ({ double t239819 = (truthy(get(m3_96032, NM(909), SITE(153376))) ? 3000.0 : 1300.0); Jmin(t239819, ({ Value t239818 = element(element(V3_96031, 2.0), 1.0); (num(t239818) * (1.1 + (1.6 * num(({ const Value t239817 = self; invoke(t239817, NM(1269), SITE(153377), nullptr, uint32_t(0)); }))))); })); }); Value x_96038 = ({ Value t239821 = get(self, NM(1755), SITE(153378)); add(t239821, Value((z_96037 * ((2.4 * num(({ const Value t239820 = self; invoke(t239820, NM(1269), SITE(153379), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_96039 = Jmin(want_96036, num(({ const Value t239822 = self; ({ const Value t239823[] = {element(V3_96031, 1.0), x_96038, Value(z_96037), ({ const Value t239824 = get(m3_96032, NM(182), SITE(153380)); truthy(t239824) ? t239824 : Value(0.0); })}; invoke(t239822, NM(3691), SITE(153381), t239823, uint32_t(4)); }); })));
if ((spl_96039 < 11.0)) {
return undefined;
}
(void)({ const Value t239825 = get(self, NM(2876), SITE(153382)); ({ const Value t239826[] = {k_96035, t_96025}; invoke(t239825, NM(179), SITE(153383), t239826, uint32_t(2)); }); });
(void)({ const Value t239827 = get(self, NM(112), SITE(153384)); ({ const Value t239828[] = {made(SHAPE(2293), {k_96035, add(v_96030, TX(1395)), x_96038, Value(z_96037), ({ const Value t239829 = get(m3_96032, NM(182), SITE(153385)); truthy(t239829) ? t239829 : Value(0.0); }), Value(0.0), Value(spl_96039), Value((0.95 + (0.1 * num(({ const Value t239830 = self; invoke(t239830, NM(1269), SITE(153386), nullptr, uint32_t(0)); }))))), null})}; invoke(t239827, NM(890), SITE(153387), t239828, uint32_t(1)); }); });
(void)({ Value t239832; t239832 = ({ const Value t239833 = self; const Value t239834 = get(t239833, NM(1913), SITE(153388)); if (t239834.none()) goto L239831; ({ const Value t239835[] = {made(SHAPE(2294), {t_96025, k_96035, v_96030, Value(spl_96039), Value((num(x_96038) - num(get(self, NM(1755), SITE(153389))))), Value(z_96037), ({ const Value t239836 = get(self, NM(112), SITE(153390)); ({ const Value t239837[] = {k_96035}; invoke(t239836, NM(151), SITE(153391), t239837, uint32_t(1)); }); }), kmh_96024, Value(1.0)})}; call(t239834, t239833, t239835, uint32_t(1)); }); }); L239831: t239832; });
return undefined;
}
// long 144883
Value w16873(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96211 = c[0]; 
return ({ const Value t240399 = ({ Value t240397; t240397 = ({ const Value t240398 = element(get(self, NM(3577), SITE(153939)), k_96211); if (t240398.none()) goto L240396; get(t240398, NM(77), SITE(153940)); }); L240396: t240397; }); truthy(t240399) ? t240399 : Value(1.0); });
}
// make6 145810
Value f16975(double sec7_96637, Value f3_96638, Value c2_96616) { 
double n3_96639 = double(i32((num(get(c2_96616, NM(3745), SITE(155388))) * sec7_96637)) | i32(0.0)); double h4_96640 = double(i32((num(get(c2_96616, NM(3745), SITE(155389))) * 0.4)) | i32(0.0)); Value b_96641 = ({ const Value t241928 = c2_96616; ({ const Value t241929[] = {Value(2.0), Value(n3_96639), get(c2_96616, NM(3745), SITE(155390))}; invoke(t241928, NM(3746), SITE(155391), t241929, uint32_t(3)); }); });
{ double ch2_96643 = 0.0;
for (; (ch2_96643 < 2.0); (ch2_96643 = (ch2_96643 + 1.0))) {
{
Value x_96644 = ({ const Value t241931 = b_96641; ({ const Value t241932[] = {Value(ch2_96643)}; invoke(t241931, NM(3747), SITE(155392), t241932, uint32_t(1)); }); });
(void)({ const Value t241933[] = {x_96644, Value(n3_96639)}; call(f3_96638, undefined, t241933, uint32_t(2)); });
{ double i_96645 = 0.0;
for (; (i_96645 < h4_96640); (i_96645 = (i_96645 + 1.0))) {
{
double w_96646 = (i_96645 / h4_96640);
(void)({ double t241937 = i_96645; ({ const double t241936 = ({ double t241935 = (num(element(x_96644, i_96645)) * std::sqrt(w_96646)); (t241935 + (num(element(x_96644, ((n3_96639 - h4_96640) + i_96645))) * std::sqrt((1.0 - w_96646)))); }); put(x_96644, Value(t241937), Value(t241936)); t241936; }); });
}
} }
}
} }
Value s2_96642 = ({ const Value t241938 = c2_96616; invoke(t241938, NM(3648), SITE(155393), nullptr, uint32_t(0)); });
(void)({ const Value t241939 = b_96641; set(s2_96642, NM(1662), t241939, SITE(155394)); t241939; });
(void)({ const bool t241940 = true; set(s2_96642, NM(937), Value(t241940), SITE(155395)); t241940; });
(void)({ const double t241941 = (sec7_96637 - 0.4); set(s2_96642, NM(3658), Value(t241941), SITE(155396)); t241941; });
(void)({ const Value t241942 = s2_96642; invoke(t241942, NM(932), SITE(155397), nullptr, uint32_t(0)); });
return s2_96642;
}
// function 146402
Value w17066(const Call& c) { (void)c;   const Value lim9_96916 = c.fn->held_()[0];  Value w2_96937 = c[0]; 
return Value(less(w2_96937, add(lim9_96916, Value(0.001)), 2));
}
// function 146448
Value w17080(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_96958 = c.fn->held_()[0];  Value q2_96970 = c[0]; 
return lengthOf(({ const Value t242956 = self; ({ const Value t242957[] = {q2_96970, fig_96958}; invoke(t242956, NM(80), SITE(156256), t242957, uint32_t(2)); }); }), SITE(156257));
}
// hz 148264
Value f17266(Value d_97911, Value here3_97874) { Globals& G = *now_; 
return ({ const Value t245749[] = {Value((1.0 - std::exp(({ double t245750 = ((-3.912) * num(add(Value(G.Z02_4488), d_97911))); (t245750 / num(get(here3_97874, NM(184), SITE(158632)))); }))))}; call(G.clamp4_222, undefined, t245749, uint32_t(1)); });
}
Value w17266(const Call& c) { (void)c; const Value here3_97874 = c.fn->held_()[0]; return Value(f17266(c[0], here3_97874)); }
// function 148459
Value w17291(const Call& c) { (void)c;     Value v_98081 = c[0]; 
return Value((1.0 + ((num(v_98081) - 1.0) * 0.62)));
}
// front 148645
Value w17315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_98215 = c[0]; Value Y_98216 = c[1]; Value k_98217 = c[2]; Value len2_98218 = c[3]; Value t246241 = c[4]; if (t246241.undef()) t246241 = Value(0.0); Value lamps3_98219 = t246241; 
Value K_98220 = get(self, NM(988), SITE(159015));
if (!truthy(K_98220)) {
return undefined;
}
(void)({ const Value t246242 = self; invoke(t246242, NM(314), SITE(159016), nullptr, uint32_t(0)); });
(void)({ const Value t246243 = get(self, NM(322), SITE(159017)); ({ const Value t246244[] = {K_98220, made(SHAPE(2396), {X_98215, Y_98216, k_98217, len2_98218, lamps3_98219, Value(array()), Value(function(w17316, "laneZ", 0, {}, 2))})}; invoke(t246243, NM(359), SITE(159018), t246244, uint32_t(2)); }); });
return undefined;
}
// function 148730
Value w17329(const Call& c) { (void)c;   const Value s2_98243 = c.fn->held_()[0];  Value q2_98274 = c[0]; 
return Value(less(get(q2_98274, NM(77), SITE(159311)), s2_98243, 2));
}
// constructor 149201
Value w17355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246923 = Value(object()); set(self, NM(2039), t246923, SITE(159728)); t246923; });
(void)({ const double t246924 = 0.0; set(self, NM(2217), Value(t246924), SITE(159729)); t246924; });
(void)({ const bool t246925 = false; set(self, NM(293), Value(t246925), SITE(159730)); t246925; });
(void)({ const double t246926 = 0.0; set(self, NM(115), Value(t246926), SITE(159731)); t246926; });
(void)({ const double t246928 = ({ const double t246927 = 0.0; set(self, NM(3795), Value(t246927), SITE(159732)); t246927; }); set(self, NM(639), Value(t246928), SITE(159733)); t246928; });
return self;
}
// constructor 149297
Value w17364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98464 = c[0]; Value app_98465 = c[1]; 
(void)({ const Value t247016 = self; ({ const Value t247017[] = {el2_98464}; invoke(t247016, NM(3459), SITE(159810), t247017, uint32_t(1)); }); });
(void)({ const Value t247019 = ({ const Value t247018[] = {el2_98464}; construct(G.Surface_48, t247018, uint32_t(1)); }); set(self, NM(77), t247019, SITE(159811)); t247019; });
(void)({ Value t247022 = get(self, NM(77), SITE(159812)); ({ const Value t247021 = ({ const Value t247020[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t247020, uint32_t(3)); }); set(t247022, NM(480), t247021, SITE(159813)); t247021; }); });
(void)({ const Value t247023 = app_98465; set(self, NM(3526), t247023, SITE(159814)); t247023; });
(void)({ const Value t247026 = ({ const Value t247024 = get(app_98465, NM(1519), SITE(159815)); ({ const Value t247025[] = {TX(14220), Value(object())}; invoke(t247024, NM(176), SITE(159816), t247025, uint32_t(2)); }); }); set(self, NM(1379), t247026, SITE(159817)); t247026; });
{
Value o_98466 = ({ Obj* t247027 = object(1); copyInto(t247027, ({ const Value t247028 = get(app_98465, NM(1519), SITE(159818)); ({ const Value t247029[] = {TX(14221), Value(object())}; invoke(t247028, NM(176), SITE(159819), t247029, uint32_t(2)); }); })); Value{t247027}; });
if ((({ Value t247030 = get(o_98466, NM(167), SITE(159820)); equal(t247030, ({ 0.0; undefined; })); }) && ({ Value t247031 = get(o_98466, NM(102), SITE(159821)); !equal(t247031, ({ 0.0; undefined; })); }))) {
(void)({ const Value t247034 = ({ const Value t247033 = ({ Value t247032 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t247032, get(o_98466, NM(102), SITE(159822))); }); !t247033.none() ? t247033 : Value(0.0); }); set(o_98466, NM(102), t247034, SITE(159823)); t247034; });
}
if (!equal(get(o_98466, NM(167), SITE(159824)), Value(3.0))) {
{
for (Walk t247035(listed({listed({TX(14222), Value(0.0)}), listed({TX(14223), Value(1.0)}), listed({TX(14224), Value(0.0)}), listed({TX(14225), Value(0.0)})})); t247035.next();) { const Value t247036 = listOf(t247035.now()); Value k_98467 = element(t247036, 0.0); Value was_98468 = element(t247036, 1.0);
if (equal(element(o_98466, k_98467), was_98468)) {
(void)eraseAt(o_98466, k_98467);
}
}
(void)({ const double t247037 = 3.0; set(o_98466, NM(167), Value(t247037), SITE(159825)); t247037; });
}
}
(void)({ const Value t247039 = ({ Obj* t247038 = object(2); copyInto(t247038, G.TOUR_4523); copyInto(t247038, o_98466); Value{t247038}; }); set(self, NM(179), t247039, SITE(159826)); t247039; });
}
{
Value b_98469 = ({ const Value t247040 = get(app_98465, NM(1519), SITE(159827)); ({ const Value t247041[] = {TX(14226), null}; invoke(t247040, NM(176), SITE(159828), t247041, uint32_t(2)); }); });
(void)({ const Value t247045 = (truthy(({ const Value t247044 = b_98469; !truthy(t247044) ? t247044 : Value((std::fabs(({ Value t247043 = ({ const Value t247042 = global(NM(511), SITE(159829)); invoke(t247042, NM(939), SITE(159830), nullptr, uint32_t(0)); }); (num(t247043) - num(get(b_98469, NM(53), SITE(159831)))); })) < 600000.0)); })) ? b_98469 : null); set(self, NM(533), t247045, SITE(159832)); t247045; });
}
if (!truthy(({ Value t247046 = G.LANDS_3187; element(t247046, get(get(self, NM(179), SITE(159833)), NM(78), SITE(159834))); }))) {
(void)({ const double t247047 = 0.0; set(get(self, NM(179), SITE(159835)), NM(78), Value(t247047), SITE(159836)); t247047; });
}
(void)({ const Value t247050 = ({ const Value t247049 = ({ Value t247048 = get(self, NM(1379), SITE(159837)); element(t247048, get(self, NM(49), SITE(159838))); }); truthy(t247049) ? t247049 : (truthy(get(get(self, NM(179), SITE(159840)), NM(78), SITE(159841))) ? Value(object()) : get(self, NM(1379), SITE(159839))); }); set(self, NM(638), t247050, SITE(159842)); t247050; });
(void)({ const Value t247051 = Value(array()); set(self, NM(1336), t247051, SITE(159843)); t247051; });
(void)({ const double t247052 = 0.34; set(self, NM(53), Value(t247052), SITE(159844)); t247052; });
(void)({ const double t247053 = 0.0; set(self, NM(123), Value(t247053), SITE(159845)); t247053; });
(void)({ const double t247054 = 0.0; set(self, NM(539), Value(t247054), SITE(159846)); t247054; });
(void)({ const Value t247055 = construct(G.Scene3_4281, nullptr, uint32_t(0)); set(self, NM(1989), t247055, SITE(159847)); t247055; });
(void)({ const bool t247056 = true; set(get(self, NM(1989), SITE(159848)), NM(3475), Value(t247056), SITE(159849)); t247056; });
(void)({ const Value t247057 = construct(G.Motion_285, nullptr, uint32_t(0)); set(self, NM(1339), t247057, SITE(159850)); t247057; });
(void)({ const bool t247058 = false; set(self, NM(517), Value(t247058), SITE(159851)); t247058; });
(void)({ const Value t247059 = made(SHAPE(2404), {TX(203), Value(0.0)}); set(self, NM(441), t247059, SITE(159852)); t247059; });
(void)({ const double t247060 = 0.0; set(self, NM(2102), Value(t247060), SITE(159853)); t247060; });
(void)({ const double t247061 = 0.0; set(self, NM(115), Value(t247061), SITE(159854)); t247061; });
(void)({ const Value t247063 = ({ const Value t247062 = get(get(self, NM(638), SITE(159855)), NM(77), SITE(159856)); !t247062.none() ? t247062 : Value(1200.0); }); set(self, NM(1755), t247063, SITE(159857)); t247063; });
(void)({ const Value t247065 = ({ const Value t247064 = get(get(self, NM(638), SITE(159858)), NM(2573), SITE(159859)); !t247064.none() ? t247064 : Value(0.0); }); set(self, NM(2573), t247065, SITE(159860)); t247065; });
(void)({ const Value t247066 = null; set(self, NM(119), t247066, SITE(159861)); t247066; });
return self;
}
// none 151790
Value w17632(const Call& c) { (void)c;      
return TX(14639);
}
// tease 151995
Value w17701(const Call& c) { (void)c;      
return TX(14889);
}
// with 152259
Value w17764(const Call& c) { (void)c;     Value x_99325 = c[0]; 
return made(SHAPE(2451), {glue({TX(2451), (equal(get(get(get(x_99325, NM(77), SITE(162691)), NM(1984), SITE(162692)), NM(75), SITE(162693)), TX(2963)) ? TX(15181) : TX(2)), (equal(get(get(x_99325, NM(181), SITE(162694)), NM(1982), SITE(162695)), TX(2959)) ? TX(15182) : TX(2))})});
}
// ask 152277
Value w17767(const Call& c) { (void)c;     Value x_99328 = c[0]; 
return listed({TX(2), (truthy(get(get(x_99328, NM(181), SITE(162705)), NM(1194), SITE(162706))) ? listed({listed({TX(14374), TX(15211), TX(15212)}), listed({TX(9), TX(15213), TX(15214)})}) : listed({listed({TX(9), TX(15215), TX(15216)}), listed({TX(14374), TX(15217), TX(15218)})}))});
}
// then 152314
Value w17781(const Call& c) { (void)c;     Value x_99343 = c[0]; Value k_99344 = c[1]; 
return (equal(k_99344, TX(2957)) ? listed({listed({TX(1392), TX(14811)}), listed({TX(2), TX(15268)}), listed({TX(2453), TX(15269), TX(14572)}), listed({TX(2), (truthy(get(get(x_99343, NM(181), SITE(162744)), NM(257), SITE(162745))) ? TX(15270) : (equal(get(get(get(x_99343, NM(77), SITE(162741)), NM(1984), SITE(162742)), NM(75), SITE(162743)), TX(2964)) ? TX(15271) : TX(15272)))}), listed({TX(2453), (truthy(get(get(x_99343, NM(181), SITE(162749)), NM(257), SITE(162750))) ? TX(15273) : (equal(get(get(get(x_99343, NM(77), SITE(162746)), NM(1984), SITE(162747)), NM(75), SITE(162748)), TX(2964)) ? TX(15274) : TX(15275))), TX(13739)}), listed({TX(2453), TX(14723), TX(15276)}), listed({TX(1392), TX(1410)}), listed({TX(2), TX(15277)})}) : (equal(k_99344, TX(2482)) ? listed({listed({TX(2453), TX(15278), TX(14572)}), listed({TX(2), TX(15279)})}) : (equal(k_99344, TX(8548)) ? listed({listed({TX(2453), TX(15280), TX(13739)})}) : listed({listed({TX(2453), TX(15281), TX(13739)}), listed({TX(2), TX(15282)})}))));
}
// function 152411
Value w17815(const Call& c) { (void)c;     Value x_99366 = c[0]; 
return Value(equal(get(get(get(x_99366, NM(77), SITE(162780)), NM(1984), SITE(162781)), NM(75), SITE(162782)), TX(2964)));
}
// sum3 152662
Value w17842(const Call& c) { (void)c;     Value a2_99400 = c[0]; 
return ({ const Value t249584 = a2_99400; ({ const Value t249585[] = {Value(function(w17843, "", 2, {}, 2)), Value(0.0)}; invoke(t249584, NM(498), SITE(162834), t249585, uint32_t(2)); }); });
}
// faultOf 152829
Value w17876(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99469 = c[0]; Value i_99470 = c[1]; 
return ({ const Value t249686[] = {element(G.FAULTS_4637, f3_99469), i_99470}; call(G.worded_4646, undefined, t249686, uint32_t(2)); });
}
// spanner 153912
Value w18136(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99872 = c[0]; Value id_99873 = c[1]; 
(void)({ const Value t250557[] = {s2_99872}; call(G.free2_4792, undefined, t250557, uint32_t(1)); });
Value c2_99874 = ({ const Value t250558[] = {s2_99872, id_99873}; call(G.own7_4719, undefined, t250558, uint32_t(2)); });
(void)({ const Value t250559[] = {({ const Value t250563 = ({ Value t250561; t250561 = ({ const Value t250562 = c2_99874; if (t250562.none()) goto L250560; get(t250562, NM(1915), SITE(163537)); }); L250560: t250561; }); !truthy(t250563) ? t250563 : Value(less(get(get(c2_99874, NM(1915), SITE(163538)), NM(12), SITE(163539)), Value(0.0), 1)); }), TX(15481)}; call(G.need2_4791, undefined, t250559, uint32_t(2)); });
(void)({ const Value t250564[] = {s2_99872}; call(G.evening_4793, undefined, t250564, uint32_t(1)); });
(void)({ const Value t250567 = ({ const Value t250565[] = {({ Value t250566 = get(s2_99872, NM(1972), SITE(163540)); add(t250566, Value(((100.0 - num(get(s2_99872, NM(1972), SITE(163541)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4600, undefined, t250565, uint32_t(3)); }); set(s2_99872, NM(1972), t250567, SITE(163542)); t250567; });
(void)({ const Value t250568[] = {c2_99874, Value(0.05)}; call(G.learn_4737, undefined, t250568, uint32_t(2)); });
if (equal(get(get(c2_99874, NM(1915), SITE(163543)), NM(85), SITE(163544)), TX(2742))) {
{
Value x_99875 = ({ const Value t250569 = G.W7_4870; ({ const Value t250570[] = {c2_99874}; invoke(t250569, NM(1907), SITE(163545), t250570, uint32_t(1)); }); }); Value i_99876 = get(c2_99874, NM(110), SITE(163546));
if ((({ const Value t250571 = get(c2_99874, NM(1915), SITE(163547)); const Value t250573 = get(t250571, NM(12), SITE(163548)); const double t250574 = (num(t250573) - 1.0); set(t250571, NM(12), Value(t250574), SITE(163549)); t250574; }) <= 0.0)) {
{
Value bad_99877 = ({ const Value t250575[] = {s2_99872, get(get(c2_99874, NM(1915), SITE(163550)), NM(916), SITE(163551))}; call(G.hit_4611, undefined, t250575, uint32_t(2)); }); Value t_99878 = ({ const Value t250576 = G.W7_4870; ({ const Value t250577[] = {s2_99872, c2_99874, get(get(c2_99874, NM(1915), SITE(163552)), NM(397), SITE(163553)), bad_99877, TX(2880)}; invoke(t250576, NM(1903), SITE(163554), t250577, uint32_t(5)); }); });
(void)({ const Value t250578[] = {s2_99872, t_99878}; call(G.note_4681, undefined, t250578, uint32_t(2)); });
(void)({ const Value t250579[] = {s2_99872, TX(2880), i_99876, ({ const Value t250583 = ({ Value t250581; t250581 = ({ const Value t250582 = x_99875; if (t250582.none()) goto L250580; get(t250582, NM(64), SITE(163555)); }); L250580: t250581; }); truthy(t250583) ? t250583 : TX(2862); }), ({ const Value t250587 = ({ Value t250585; t250585 = ({ const Value t250586 = x_99875; if (t250586.none()) goto L250584; get(t250586, NM(531), SITE(163556)); }); L250584: t250585; }); truthy(t250587) ? t250587 : listed({TX(1110)}); }), Value((3.0 * num(({ const Value t250591 = ({ Value t250589; t250589 = ({ const Value t250590 = x_99875; if (t250590.none()) goto L250588; get(t250590, NM(1958), SITE(163557)); }); L250588: t250589; }); truthy(t250591) ? t250591 : Value(3.0); })))), bad_99877}; call(G.show3_4788, undefined, t250579, uint32_t(7)); });
}
} else {
(void)({ const Value t250592[] = {s2_99872, TX(2880), i_99876, ({ const Value t250596 = ({ Value t250594; t250594 = ({ const Value t250595 = x_99875; if (t250595.none()) goto L250593; get(t250595, NM(64), SITE(163558)); }); L250593: t250594; }); truthy(t250596) ? t250596 : TX(2862); }), ({ const Value t250600 = ({ Value t250598; t250598 = ({ const Value t250599 = x_99875; if (t250599.none()) goto L250597; get(t250599, NM(531), SITE(163559)); }); L250597: t250598; }); truthy(t250600) ? t250600 : listed({TX(1110)}); }), Value(3.0)}; call(G.show3_4788, undefined, t250592, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t250601[] = {s2_99872, TX(2880), get(c2_99874, NM(110), SITE(163560)), get(({ const Value t250602[] = {get(get(c2_99874, NM(1915), SITE(163561)), NM(85), SITE(163562)), get(c2_99874, NM(110), SITE(163563))}; call(G.jobOf_4648, undefined, t250602, uint32_t(2)); }), NM(64), SITE(163564)), ({ const Value t250604 = ({ Value t250603 = G.BENCH2_4787; element(t250603, get(get(c2_99874, NM(1915), SITE(163565)), NM(85), SITE(163566))); }); truthy(t250604) ? t250604 : listed({TX(3219)}); }), Value(3.0)}; call(G.show3_4788, undefined, t250601, uint32_t(6)); });
if ((({ const Value t250605 = get(c2_99874, NM(1915), SITE(163567)); const Value t250607 = get(t250605, NM(12), SITE(163568)); const double t250608 = (num(t250607) - 1.0); set(t250605, NM(12), Value(t250608), SITE(163569)); t250608; }) <= 0.0)) {
{
Value j_99879 = get(c2_99874, NM(1915), SITE(163570));
(void)({ const Value t250609 = null; set(c2_99874, NM(1915), t250609, SITE(163571)); t250609; });
(void)({ const Value t250610[] = {s2_99872, ({ Value t250613 = ({ const Value t250611[] = {s2_99872, TX(15482), listed({TX(15483), TX(15484), TX(15485), TX(2)})}; call(G.say2_4613, undefined, t250611, uint32_t(3)); }); add(t250613, ({ Value t250612 = get(j_99879, NM(85), SITE(163572)); f5068(s2_99872, c2_99874, t250612, get(j_99879, NM(916), SITE(163573)), TX(2880)); })); })}; call(G.note_4681, undefined, t250610, uint32_t(2)); });
}
}
return undefined;
}
// loanSizes 154553
Value w18214(const Call& c) { (void)c;     Value s2_100094 = c[0]; 
return ({ const Value t251488 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t251489[] = {Value(function(w18215, "", 1, {s2_100094}, 2))}; invoke(t251488, NM(52), SITE(164242), t251489, uint32_t(1)); }); });
}
// RANK 155596
Value w18261(const Call& c) { (void)c;     Value q2_100194 = c[0]; 
return (truthy(get(q2_100194, NM(1448), SITE(164424))) ? Value(3.0) : (equal(get(q2_100194, NM(193), SITE(164423)), TX(3227)) ? Value(12.0) : (truthy(get(q2_100194, NM(236), SITE(164422))) ? Value(9.0) : ({ const Value t251692 = ({ Value t251691 = made(SHAPE(2487), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t251691, get(q2_100194, NM(56), SITE(164421))); }); !t251692.none() ? t251692 : Value(0.0); }))));
}
// function 155686
Value w18286(const Call& c) { (void)c;   const Value s2_100236 = c.fn->held_()[0]; const Value x_100244 = c.fn->held_()[1];  Value r_100245 = c[0]; 
Value m3_100246 = f5086(s2_100236, get(x_100244, NM(135), SITE(164650)), r_100245);
return Value((!truthy(get(m3_100246, NM(854), SITE(164651))) || !truthy(({ const Value t251885 = regex(TX(15739), ""); ({ const Value t251886[] = {get(m3_100246, NM(854), SITE(164652))}; invoke(t251885, NM(210), SITE(164653), t251886, uint32_t(1)); }); }))));
}
// par 155881
Value w18418(const Call& c) { Globals& G = *now_; (void)c;     Value i_100499 = c[0]; 
return element(get(element(G.T3_4620, i_100499), NM(1861), SITE(165895)), 2.0);
}
// thing 155909
Value w18421(const Call& c) { (void)c;     Value s2_100505 = c[0]; Value n3_100506 = c[1]; Value t_100507 = c[2]; 
(void)({ const Value t253111 = ({ const Value t253110 = get(s2_100505, NM(1984), SITE(165903)); Value t253109 = get(t253110, NM(1361), SITE(165901)); if (!truthy(t253109)) { t253109 = Value(array()); set(t253110, NM(1361), t253109, SITE(165902)); } t253109; }); ({ const Value t253112[] = {made(SHAPE(1205), {n3_100506, t_100507})}; invoke(t253111, NM(2), SITE(165904), t253112, uint32_t(1)); }); });
return undefined;
}
// heard 155914
Value w18429(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100519 = c[0]; 
return ({ const Value t253128 = G.TALE_4871; ({ const Value t253129[] = {s2_100519}; invoke(t253128, NM(1896), SITE(165916), t253129, uint32_t(1)); }); });
}
// restore 156035
Value w18456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253325 = get(self, NM(3526), SITE(166141)); needObject(t253325); Value S37_100582 = get(t253325, NM(601), SITE(166142)); Value applyCar2_100583 = get(t253325, NM(3904), SITE(166143)); Value host4_100584 = get(t253325, NM(2192), SITE(166144)); Value k_100585 = get(self, NM(1379), SITE(166145));
if (!truthy(k_100585)) {
return undefined;
}
(void)({ const Value t253326 = get(get(host4_100584, NM(939), SITE(166146)), NM(2323), SITE(166147)); set(self, NM(2319), t253326, SITE(166148)); t253326; });
if (truthy(get(k_100585, NM(321), SITE(166149)))) {
{
Value v_100587 = ({ const Value t253327 = get(self, NM(3526), SITE(166150)); invoke(t253327, NM(3518), SITE(166151), nullptr, uint32_t(0)); });
(void)({ const Value t253328 = v_100587; ({ const Value t253329[] = {({ const Value t253334 = ({ Value t253331; t253331 = ({ const Value t253332 = get(self, NM(3526), SITE(166152)); const Value t253333 = get(t253332, NM(1746), SITE(166153)); if (t253333.none()) goto L253330; call(t253333, t253332, nullptr, uint32_t(0)); }); L253330: t253331; }); truthy(t253334) ? t253334 : null; })}; invoke(t253328, NM(1746), SITE(166154), t253329, uint32_t(1)); }); });
(void)({ const bool t253335 = false; set(v_100587, NM(2128), Value(t253335), SITE(166155)); t253335; });
(void)({ const Value t253336 = TX(2); set(v_100587, NM(909), t253336, SITE(166156)); t253336; });
}
}
Value road6_100586 = ({ const Value t253337 = get(self, NM(3526), SITE(166157)); invoke(t253337, NM(3519), SITE(166158), nullptr, uint32_t(0)); });
if (truthy(road6_100586)) {
{
(void)({ const double t253338 = 0.0; set(road6_100586, NM(1463), Value(t253338), SITE(166159)); t253338; });
(void)({ Value t253340; t253340 = ({ const Value t253341 = road6_100586; const Value t253342 = get(t253341, NM(3907), SITE(166160)); if (t253342.none()) goto L253339; call(t253342, t253341, nullptr, uint32_t(0)); }); L253339: t253340; });
}
}
(void)({ const Value t253343 = global(NM(50), SITE(166161)); ({ const Value t253344[] = {S37_100582, made(SHAPE(2559), {null, get(k_100585, NM(110), SITE(166162)), (equal(get(k_100585, NM(1019), SITE(166164)), TX(2)) ? TX(38) : get(k_100585, NM(1019), SITE(166163))), get(k_100585, NM(1337), SITE(166165)), get(k_100585, NM(2327), SITE(166166)), get(k_100585, NM(422), SITE(166167)), get(k_100585, NM(1738), SITE(166168)), ({ 0.0; undefined; })})}; invoke(t253343, NM(427), SITE(166169), t253344, uint32_t(2)); }); });
(void)({ const Value t253345 = null; set(self, NM(1379), t253345, SITE(166170)); t253345; });
(void)call(applyCar2_100583, undefined, nullptr, uint32_t(0));
(void)({ const Value t253346 = host4_100584; ({ const Value t253347[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t253346, NM(2318), SITE(166171), t253347, uint32_t(2)); }); });
(void)({ const double t253348 = 0.0; set(get(host4_100584, NM(939), SITE(166172)), NM(2322), Value(t253348), SITE(166173)); t253348; });
return undefined;
}
// mine4 158476
Value w18758(const Call& c) { (void)c;     Value a2_101330 = c[0]; Value more7_101331 = c[1]; 
return ({ Obj* t255247 = object(3); copyInto(t255247, a2_101330); t255247->put(NM(246), ({ const Value t255248 = get(a2_101330, NM(246), SITE(167975)); ({ const Value t255249[] = {Value(function(w18759, "", 1, {}, 2))}; invoke(t255248, NM(16), SITE(167976), t255249, uint32_t(1)); }); })); t255247->put(NM(53), Value(function(w18760, "at", 1, {a2_101330, more7_101331}, 2))); Value{t255247}; });
}
// haul2 158510
Value w18766(const Call& c) { (void)c;     Value m3_101354 = c[0]; Value x_101355 = c[1]; Value t_101356 = c[2]; 
return ({ double t255273 = (1.42 + (0.24 * std::sin((num(t_101356) * 7.0)))); f5323(m3_101354, x_101355, Value(t255273), made(SHAPE(943), {Value(1.0), Value((-0.26))})); });
}
// css 158751
Value w18855(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_5024;
}
// at 160084
Value w18991(const Call& c) { (void)c;   const Value a2_101787 = c.fn->held_()[0];  Value t_101791 = c[0]; 
Value q2_101792 = ({ const Value t256555 = a2_101787; ({ const Value t256556[] = {t_101791}; invoke(t256555, NM(53), SITE(168957), t256556, uint32_t(1)); }); });
for (Walk t256557(({ const Value t256558 = get(q2_101792, NM(2190), SITE(168958)); truthy(t256558) ? t256558 : Value(array()); })); t256557.next();) { Value m3_101793 = t256557.now();
{
if ((equal(get(m3_101793, NM(909), SITE(168959)), TX(3315)) || equal(get(m3_101793, NM(909), SITE(168960)), TX(944)))) {
(void)({ const Value t256559 = TX(4339); set(m3_101793, NM(909), t256559, SITE(168961)); t256559; });
}
}
}
return q2_101792;
}
// door3 160103
Value w18994(const Call& c) { (void)c;     Value P14_101798 = c[0]; 
return Value((num(get(P14_101798, NM(12), SITE(168964))) - 0.5));
}
// function 160765
Value w19113(const Call& c) { (void)c;     Value q2_102140 = c[0]; 
return ({ const Value t257609 = ({ const Value t257607 = ({ Arr* t257604 = array(1); spread(t257604, ({ const Value t257605 = Value(toStr(q2_102140)); ({ const Value t257606[] = {regex(TX(4556), "g")}; invoke(t257605, NM(2269), SITE(169587), t257606, uint32_t(1)); }); })); Value{t257604}; }); ({ const Value t257608[] = {Value(function(w19114, "", 1, {}, 2))}; invoke(t257607, NM(16), SITE(169588), t257608, uint32_t(1)); }); }); ({ const Value t257610[] = {Value(function(w19115, "", 1, {}, 2))}; invoke(t257609, NM(52), SITE(169589), t257610, uint32_t(1)); }); });
}
// standing3 160888
Value w19151(const Call& c) { Globals& G = *now_; (void)c;     Value k_102201 = c[0]; Value G16_102202 = c[1]; Value dead2_102203 = c[2]; 
Value d_102204 = made(SHAPE(149), {k_102201}); Value at14_102205 = (truthy(dead2_102203) ? ({ const Value t257713[] = {d_102204, G16_102202}; call(G.wrecked_5123, undefined, t257713, uint32_t(2)); }) : ({ const Value t257714[] = {d_102204}; call(G.low7_5110, undefined, t257714, uint32_t(1)); })); const Value t257715 = at14_102205; needObject(t257715); Value hood_102206 = get(t257715, NM(1279), SITE(169658)); Value car3_102207 = restOf(t257715, {NM(1279)});
return made(SHAPE(2615), {car3_102207, listed({({ const Value t257716[] = {d_102204, G16_102202, ({ const Value t257717 = get(at14_102205, NM(169), SITE(169659)); truthy(t257717) ? t257717 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2616), {dead2_102203, Value((truthy(dead2_102203) ? 0.25 : 0.0))})}; call(G.ghost_5113, undefined, t257716, uint32_t(6)); })})});
}
// z 161398
Value f19179(double a2_102291, Value c2_102284) { 
return glue({TX(85), c2_102284, TX(1), Value(a2_102291), TX(21)});
}
// at 162333
Value w19227(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102412 = c.fn->held_()[0]; const double hit2_102414 = num(c.fn->held_()[1]);  Value t_102415 = c[0]; 
Value m3_102416 = ({ const Value t258064 = w_102412; ({ const Value t258065[] = {t_102415}; invoke(t258064, NM(53), SITE(169884), t258065, uint32_t(1)); }); });
if (equal(get(m3_102416, NM(113), SITE(169885)), TX(16679))) {
(void)({ const Value t258067 = made(SHAPE(85), {listed({Value((0.32 - (0.24 * num((less(t_102415, Value(hit2_102414), 0) ? Value(Jmin(1.0, ((hit2_102414 - num(t_102415)) / 0.1))) : ({ const Value t258066[] = {Value(((num(t_102415) - hit2_102414) / 0.25))}; call(G.clamp41_5169, undefined, t258066, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_102415, Value(hit2_102414), 0) ? Jmin(1.0, ((hit2_102414 - num(t_102415)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_102416, NM(633), t258067, SITE(169886)); t258067; });
}
return made(SHAPE(2592), {m3_102416, made(SHAPE(2623), {Value((less(t_102415, Value(hit2_102414), 0) ? 0.08 : 1.0)), Value((less(t_102415, Value((hit2_102414 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_102415) - hit2_102414) - 0.4)))))})});
}
// function 162348
Value w19235(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102437 = c[0]; 
return ({ const Value t258093[] = {p2_102437}; call(G.creeper_1511, undefined, t258093, uint32_t(1)); });
}
// function 162362
Value w19242(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102447 = c.fn->held_()[0]; const bool sit2_102451 = truthy(c.fn->held_()[1]); const Value u_102449 = c.fn->held_()[2];  Value p2_102453 = c[0]; 
(void)({ const Value t258125 = p2_102453; ({ const Value t258126[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t258125, NM(315), SITE(169934), t258126, uint32_t(3)); }); });
(void)({ const Value t258127[] = {p2_102453, made(SHAPE(2629), {t_102447, (sit2_102451 ? TX(866) : TX(62)), Value(((less(u_102449, Value(0.0), 1) && less(u_102449, Value(1.0), 0)) ? (num(t_102447) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_102447), 3.0) < 1.5))})}; call(G.dog_1546, undefined, t258127, uint32_t(2)); });
return undefined;
}
// at 162409
Value w19255(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102488 = c.fn->held_()[0]; const double x_102487 = num(c.fn->held_()[1]); const Value P14_102486 = c.fn->held_()[2];  Value t_102490 = c[0]; 
return made(SHAPE(2592), {({ const Value t258217 = w_102488; ({ const Value t258218[] = {t_102490}; invoke(t258217, NM(53), SITE(170019), t258218, uint32_t(1)); }); }), made(SHAPE(2633), {({ const Value t258219[] = {Value((-0.07)), Value(0.1), ({ const Value t258220[] = {t_102490, Value((((x_102487 - num(get(P14_102486, NM(447), SITE(170020)))) / 1.15) + 1.6)), Value((((x_102487 - num(get(P14_102486, NM(447), SITE(170021)))) / 1.15) + 2.8))}; call(G.S23_5173, undefined, t258220, uint32_t(3)); })}; call(G.mix28_5170, undefined, t258219, uint32_t(3)); })})});
}
// at 162423
Value w19261(const Call& c) { (void)c;   const Value h4_102503 = c.fn->held_()[0]; const Value a2_102502 = c.fn->held_()[1]; const Value P14_102501 = c.fn->held_()[2];  Value t_102506 = c[0]; 
return made(SHAPE(2589), {({ const Value t258259 = h4_102503; ({ const Value t258260[] = {t_102506}; invoke(t258259, NM(53), SITE(170057), t258260, uint32_t(1)); }); }), listed({Value(function(w19262, "", 1, {t_102506, a2_102502, P14_102501}, 2))})});
}
// function 162449
Value w19269(const Call& c) { (void)c;   const Value t_102526 = c.fn->held_()[0]; const Value t0_102525 = c.fn->held_()[1]; const Value x_102523 = c.fn->held_()[2]; const Value G16_102522 = c.fn->held_()[3];  Value p_102528 = c[0]; 
double u_102529 = (((num(t_102526) - num(t0_102525)) - 3.2) / 0.8); double z_102530 = (0.09 * std::sin((u_102529 * M_PI)));
(void)({ const Value t258306 = p_102528; ({ const Value t258307[] = {listed({listed({Value(((num(x_102523) - 0.42) - z_102530)), Value((num(get(G16_102522, NM(428), SITE(170092))) * 0.72))}), listed({Value(((num(x_102523) - 0.42) + z_102530)), Value((num(get(G16_102522, NM(428), SITE(170093))) * 0.72))})}), TX(265), Value(0.012)}; invoke(t258306, NM(183), SITE(170094), t258307, uint32_t(3)); }); });
(void)({ const Value t258308 = p_102528; ({ const Value t258309[] = {listed({listed({Value((num(x_102523) - 0.42)), Value(((num(get(G16_102522, NM(428), SITE(170095))) * 0.72) - z_102530))}), listed({Value((num(x_102523) - 0.42)), Value(((num(get(G16_102522, NM(428), SITE(170096))) * 0.72) + z_102530))})}), TX(265), Value(0.012)}; invoke(t258308, NM(183), SITE(170097), t258309, uint32_t(3)); }); });
return undefined;
}
// function 162503
Value w19282(const Call& c) { (void)c;   const Value u_102573 = c.fn->held_()[0]; const Value t_102570 = c.fn->held_()[1];  Value p_102574 = c[0]; 
return ({ const Value t258440 = p_102574; ({ const Value t258441[] = {u_102573, Value(0.0), Value(function(w19283, "", 1, {t_102570}, 2))}; invoke(t258440, NM(431), SITE(170194), t258441, uint32_t(3)); }); });
}
// at 162533
Value w19292(const Call& c) { (void)c;   const Value h4_102599 = c.fn->held_()[0]; const Value k_102598 = c.fn->held_()[1];  Value t_102602 = c[0]; 
return made(SHAPE(2590), {({ const Value t258528 = h4_102599; ({ const Value t258529[] = {t_102602}; invoke(t258528, NM(53), SITE(170259), t258529, uint32_t(1)); }); }), listed({({ const Value t258530 = k_102598; ({ const Value t258531[] = {t_102602}; invoke(t258530, NM(53), SITE(170260), t258531, uint32_t(1)); }); })})});
}
// drop 163269
Value w19409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102907 = c[0]; Value t259396 = c[1]; if (t259396.undef()) t259396 = Value(0.06); Value s2_102908 = t259396; 
(void)({ const Value t259397 = get(self, NM(1358), SITE(171014)); ({ const Value t259398[] = {v_102907}; invoke(t259397, NM(496), SITE(171015), t259398, uint32_t(1)); }); });
if (truthy(({ const bool t259399 = !truthy(get(v_102907, NM(845), SITE(171016))); t259399 ? Value(t259399) : get(v_102907, NM(928), SITE(171017)); }))) {
return undefined;
}
Value a2_102909 = get(get(v_102907, NM(1992), SITE(171018)), NM(3625), SITE(171019));
{ try {
if (({ Value t259401 = get(v_102907, NM(100), SITE(171020)); less(t259401, add(a2_102909, Value(0.005)), 1); })) {
{
(void)({ const Value t259402 = null; set(get(v_102907, NM(845), SITE(171021)), NM(3655), t259402, SITE(171022)); t259402; });
(void)({ const Value t259403 = get(v_102907, NM(845), SITE(171023)); invoke(t259403, NM(944), SITE(171024), nullptr, uint32_t(0)); });
(void)({ const Value t259404 = get(v_102907, NM(236), SITE(171025)); invoke(t259404, NM(3562), SITE(171026), nullptr, uint32_t(0)); });
(void)({ const bool t259405 = true; set(v_102907, NM(928), Value(t259405), SITE(171027)); t259405; });
return undefined;
}
}
(void)({ const Value t259406 = get(get(v_102907, NM(236), SITE(171028)), NM(627), SITE(171029)); ({ const Value t259407[] = {a2_102909}; invoke(t259406, NM(3626), SITE(171030), t259407, uint32_t(1)); }); });
(void)({ const Value t259408 = get(get(v_102907, NM(236), SITE(171031)), NM(627), SITE(171032)); ({ const Value t259409[] = {get(v_102907, NM(474), SITE(171033)), a2_102909}; invoke(t259408, NM(3650), SITE(171034), t259409, uint32_t(2)); }); });
(void)({ const Value t259410 = get(get(v_102907, NM(236), SITE(171035)), NM(627), SITE(171036)); ({ const Value t259411[] = {Value(0.0), add(a2_102909, s2_102908)}; invoke(t259410, NM(3651), SITE(171037), t259411, uint32_t(2)); }); });
(void)({ const Value t259412 = get(v_102907, NM(845), SITE(171038)); ({ const Value t259413[] = {add(add(a2_102909, s2_102908), Value(0.02))}; invoke(t259412, NM(944), SITE(171039), t259413, uint32_t(1)); }); });
}
 catch (Thrown& t259400) { (void)t259400; 
} }
return undefined;
}
// rooms 164093
Value w19547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_103296 = ({ const Value t260912 = get(self, NM(977), SITE(172560)); truthy(t260912) ? t260912 : get(self, NM(419), SITE(172561)); });
return glue({TX(16771), ({ const Value t260917 = ({ const Value t260915 = ({ const Value t260913 = global(NM(50), SITE(172562)); ({ const Value t260914[] = {G.ROOM12_5217}; invoke(t260913, NM(442), SITE(172563), t260914, uint32_t(1)); }); }); ({ const Value t260916[] = {Value(function(w19548, "", 1, {now4_103296, self}, 2))}; invoke(t260915, NM(16), SITE(172564), t260916, uint32_t(1)); }); }); ({ const Value t260918[] = {TX(2)}; invoke(t260917, NM(17), SITE(172565), t260918, uint32_t(1)); }); }), TX(2694)});
}
// function 164306
Value w19585(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_103406 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_103407 = c[0]; 
(void)({ const Value t261182 = p2_103407; ({ const Value t261183[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t261184 = listed({TX(4140), TX(1630), TX(4141), TX(3852)}); element(t261184, n3_103406->v); }), G.INK14_5231, Value(0.01)}; invoke(t261182, NM(126), SITE(172822), t261183, uint32_t(7)); }); });
(void)({ const Value t261185 = p2_103407; ({ const Value t261186[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4117), Value(0.0)}; invoke(t261185, NM(126), SITE(172823), t261186, uint32_t(6)); }); });
return undefined;
}
// base 165531
Value w19769(const Call& c) { Globals& G = *now_; (void)c;     Value p_104024 = c[0]; Value b_104025 = c[1]; 
Value R3_104026 = ({ const Value t262631[] = {Value(59.0)}; call(G.rng7_5289, undefined, t262631, uint32_t(1)); });
(void)({ const Value t262632[] = {p_104024, b_104025}; call(G.sky_5300, undefined, t262632, uint32_t(2)); });

(void)f19770((-9.9), 5.3, 6.4, TX(17000), TX(17001), TX(16516), p_104024);
(void)f19770(4.6, 5.6, 5.9, TX(17002), TX(17003), TX(17004), p_104024);
(void)({ const Value t262633 = p_104024; ({ const Value t262634[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17005), Value(0.0)}; invoke(t262633, NM(126), SITE(173738), t262634, uint32_t(6)); }); });
{ double y_104037 = 0.1; double i_104038 = 0.0;
for (; (y_104037 < 7.6); (void)(y_104037 = (y_104037 + 0.42)), (i_104038 = (i_104038 + 1.0))) {
{
(void)({ const Value t262636 = p_104024; ({ const Value t262637[] = {listed({listed({Value((-4.6)), Value(y_104037)}), listed({Value(4.6), Value(y_104037)})}), TX(17006), Value(0.018)}; invoke(t262636, NM(183), SITE(173739), t262637, uint32_t(3)); }); });
{ double a2_104039 = ((-4.6) + (double(i32(i_104038) & i32(1.0)) * 0.5));
for (; (a2_104039 < 4.6); (void)(a2_104039 = (a2_104039 + 1.0))) {
{
(void)({ const Value t262639 = p_104024; ({ const Value t262640[] = {listed({listed({Value(a2_104039), Value(y_104037)}), listed({Value(a2_104039), Value((y_104037 + 0.42))})}), TX(17007), Value(0.014)}; invoke(t262639, NM(183), SITE(173740), t262640, uint32_t(3)); }); });
if (less(call(R3_104026, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t262641 = p_104024; ({ const Value t262642[] = {Value(a2_104039), Value(y_104037), Value(1.0), Value(0.42), (less(call(R3_104026, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17008) : TX(499)), Value(0.0)}; invoke(t262641, NM(126), SITE(173741), t262642, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t262643 = p_104024; ({ const Value t262644[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17009)}; invoke(t262643, NM(126), SITE(173742), t262644, uint32_t(5)); }); });
(void)({ const Value t262645 = p_104024; ({ const Value t262646[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17010)}; invoke(t262645, NM(126), SITE(173743), t262646, uint32_t(5)); }); });
(void)({ const Value t262647 = p_104024; ({ const Value t262648[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17010)}; invoke(t262647, NM(126), SITE(173744), t262648, uint32_t(5)); }); });
for (Walk t262649(listed({Value((-3.75)), Value(2.35)})); t262649.next();) { Value a2_104040 = t262649.now();
{
(void)({ const Value t262650 = p_104024; ({ const Value t262651[] = {Value((num(a2_104040) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17010)}; invoke(t262650, NM(126), SITE(173745), t262651, uint32_t(5)); }); });
(void)({ const Value t262652 = p_104024; ({ const Value t262653[] = {a2_104040, Value(1.08), Value(1.4), Value(1.6), TX(17011), Value(1.0), Value(0.0), Value(0.03)}; invoke(t262652, NM(126), SITE(173746), t262653, uint32_t(8)); }); });
{ double q2_104041 = 0.2;
for (; (q2_104041 < 1.4); (void)(q2_104041 = (q2_104041 + 0.2))) {
(void)({ const Value t262655 = p_104024; ({ const Value t262656[] = {listed({listed({add(a2_104040, Value(q2_104041)), Value(1.08)}), listed({add(a2_104040, Value(q2_104041)), Value(2.68)})}), TX(17012), Value(0.035)}; invoke(t262655, NM(183), SITE(173747), t262656, uint32_t(3)); }); });
} }
(void)({ const Value t262657 = p_104024; ({ const Value t262658[] = {listed({listed({a2_104040, Value(1.9)}), listed({add(a2_104040, Value(1.4)), Value(1.9)})}), TX(17012), Value(0.035)}; invoke(t262657, NM(183), SITE(173748), t262658, uint32_t(3)); }); });
}
}
for (Walk t262659(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t262659.next();) { Value a2_104042 = t262659.now();
{
(void)({ const Value t262660 = p_104024; ({ const Value t262661[] = {Value((num(a2_104042) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17010)}; invoke(t262660, NM(126), SITE(173749), t262661, uint32_t(5)); }); });
(void)({ const Value t262662 = p_104024; ({ const Value t262663[] = {a2_104042, Value(4.55), Value(0.88), Value(1.7), TX(17011), Value(1.0), Value(0.0), Value(0.03)}; invoke(t262662, NM(126), SITE(173750), t262663, uint32_t(8)); }); });
(void)({ const Value t262664 = p_104024; ({ const Value t262665[] = {listed({listed({add(a2_104042, Value(0.44)), Value(4.55)}), listed({add(a2_104042, Value(0.44)), Value(6.25)})}), TX(17013), Value(0.04)}; invoke(t262664, NM(183), SITE(173751), t262665, uint32_t(3)); }); });
(void)({ const Value t262666 = p_104024; ({ const Value t262667[] = {listed({listed({a2_104042, Value(5.5)}), listed({add(a2_104042, Value(0.88)), Value(5.5)})}), TX(17013), Value(0.04)}; invoke(t262666, NM(183), SITE(173752), t262667, uint32_t(3)); }); });
}
}
for (Walk t262668(listed({Value((-1.62)), Value(1.18)})); t262668.next();) { Value a2_104043 = t262668.now();
{
(void)({ const Value t262669 = p_104024; ({ const Value t262670[] = {a2_104043, Value(0.3), Value(0.44), Value(2.42), ({ const Value t262671 = p_104024; ({ const Value t262672[] = {a2_104043, Value(0.0), add(a2_104043, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17009)}), listed({Value(0.4), TX(17014)}), listed({Value(1.0), TX(17009)})}; invoke(t262671, NM(236), SITE(173753), t262672, uint32_t(7)); }); })}; invoke(t262669, NM(126), SITE(173754), t262670, uint32_t(5)); }); });
(void)({ const Value t262673 = p_104024; ({ const Value t262674[] = {Value((num(a2_104043) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17015)}; invoke(t262673, NM(126), SITE(173755), t262674, uint32_t(5)); }); });
(void)({ const Value t262675 = p_104024; ({ const Value t262676[] = {Value((num(a2_104043) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17015)}; invoke(t262675, NM(126), SITE(173756), t262676, uint32_t(5)); }); });
}
}
(void)({ const Value t262677 = p_104024; ({ const Value t262678[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17016)}; invoke(t262677, NM(126), SITE(173757), t262678, uint32_t(5)); }); });
for (Walk t262679(listed({Value((-0.98)), Value(0.06)})); t262679.next();) { Value a2_104044 = t262679.now();
{
(void)({ const Value t262680 = p_104024; ({ const Value t262681[] = {a2_104044, Value(0.24), Value(0.92), Value(2.3), TX(17017)}; invoke(t262680, NM(126), SITE(173758), t262681, uint32_t(5)); }); });
for (Walk t262682(listed({Value(0.4), Value(1.2)})); t262682.next();) { Value y_104045 = t262682.now();
(void)({ const Value t262683 = p_104024; ({ const Value t262684[] = {add(a2_104044, Value(0.14)), y_104045, Value(0.64), Value(0.66), TX(17018), TX(17019), Value(0.0), Value(0.014)}; invoke(t262683, NM(126), SITE(173759), t262684, uint32_t(8)); }); });
}
(void)({ const Value t262685 = p_104024; ({ const Value t262686[] = {add(a2_104044, Value((less(a2_104044, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17020)}; invoke(t262685, NM(112), SITE(173760), t262686, uint32_t(4)); }); });
}
}
(void)({ const Value t262687 = p_104024; ({ const Value t262688[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17021)}; invoke(t262687, NM(126), SITE(173761), t262688, uint32_t(5)); }); });
(void)({ const Value t262689 = p_104024; ({ const Value t262690[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17015)}; invoke(t262689, NM(126), SITE(173762), t262690, uint32_t(5)); }); });
(void)({ const Value t262691 = p_104024; ({ const Value t262692[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17022), TX(3852), Value(0.03), Value(0.035)}; invoke(t262691, NM(126), SITE(173763), t262692, uint32_t(8)); }); });
(void)({ const Value t262693 = p_104024; ({ const Value t262694[] = {element(b_104025, 0.0), Value((-0.12)), Value(({ Value t262695 = element(b_104025, 1.0); (num(t262695) - num(element(b_104025, 0.0))); })), Value(0.24), TX(17023), Value(0.0)}; invoke(t262693, NM(126), SITE(173764), t262694, uint32_t(6)); }); });
{ double a2_104046 = std::floor(num(element(b_104025, 0.0)));
for (; ({ double t262697 = a2_104046; less(Value(t262697), element(b_104025, 1.0), 0); }); (void)(a2_104046 = (a2_104046 + 0.8))) {
(void)({ const Value t262698 = p_104024; ({ const Value t262699[] = {listed({listed({Value(a2_104046), Value((-0.12))}), listed({Value((a2_104046 + 0.06)), Value(0.12)})}), TX(17024), Value(0.014)}; invoke(t262698, NM(183), SITE(173765), t262699, uint32_t(3)); }); });
} }
(void)({ const Value t262700 = p_104024; ({ const Value t262701[] = {element(b_104025, 0.0), Value((-0.26)), Value(({ Value t262702 = element(b_104025, 1.0); (num(t262702) - num(element(b_104025, 0.0))); })), Value(0.15), TX(17025), Value(1.0)}; invoke(t262700, NM(126), SITE(173766), t262701, uint32_t(6)); }); });
(void)({ const Value t262703[] = {p_104024, b_104025, Value((-0.26)), TX(16953), TX(17026), R3_104026, Value(16.0)}; call(G.wet6_5301, undefined, t262703, uint32_t(7)); });
(void)({ const Value t262704[] = {p_104024, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools3_5302, undefined, t262704, uint32_t(2)); });
{ double a2_104047 = (std::floor((num(element(b_104025, 0.0)) / 3.0)) * 3.0);
for (; ({ double t262706 = a2_104047; less(Value(t262706), element(b_104025, 1.0), 0); }); (void)(a2_104047 = (a2_104047 + 3.0))) {
(void)({ const Value t262707 = p_104024; ({ const Value t262708[] = {listed({listed({Value(a2_104047), Value((-1.92))}), listed({Value((a2_104047 + 1.5)), Value((-1.92))}), listed({Value((a2_104047 + 1.46)), Value((-2.06))}), listed({Value((a2_104047 - 0.06)), Value((-2.06))})}), TX(17027), Value(0.0)}; invoke(t262707, NM(221), SITE(173767), t262708, uint32_t(3)); }); });
} }
if (less(element(b_104025, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t262709 = p_104024; ({ const Value t262710[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1679), Value(0.1)}; invoke(t262709, NM(255), SITE(173768), t262710, uint32_t(3)); }); });
(void)({ const Value t262711 = p_104024; ({ const Value t262712[] = {TX(17028), TX(1636)}; invoke(t262711, NM(217), SITE(173769), t262712, uint32_t(2)); }); });
(void)({ const Value t262713 = p_104024; ({ const Value t262714[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(16884)}; invoke(t262713, NM(221), SITE(173770), t262714, uint32_t(2)); }); });
}
}
(void)({ const Value t262715 = p_104024; ({ const Value t262716[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1679), Value(0.1)}; invoke(t262715, NM(255), SITE(173771), t262716, uint32_t(3)); }); });
(void)({ const Value t262717 = p_104024; ({ const Value t262718[] = {TX(17029), TX(1636)}; invoke(t262717, NM(217), SITE(173772), t262718, uint32_t(2)); }); });
(void)({ const Value t262719 = p_104024; ({ const Value t262720[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(16884)}; invoke(t262719, NM(221), SITE(173773), t262720, uint32_t(2)); }); });
return undefined;
}
// function 166402
Value w19857(const Call& c) { Globals& G = *now_; (void)c;   const double y_104454 = num(c.fn->held_()[0]); const Value q2_104453 = c.fn->held_()[1];  Value p2_104457 = c[0]; 
(void)({ const Value t263927 = p2_104457; ({ const Value t263928[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM25_5347, Value(0.3)}; invoke(t263927, NM(314), SITE(174908), t263928, uint32_t(5)); }); });
(void)({ const Value t263929 = p2_104457; ({ const Value t263930[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_104454 + 60.0) / num(get(q2_104453, NM(126), SITE(174909))))), TX(17108), Value(0.0)}; invoke(t263929, NM(126), SITE(174910), t263930, uint32_t(6)); }); });
(void)({ const Value t263931 = p2_104457; ({ const Value t263932[] = {TX(17109), TX(16251)}; invoke(t263931, NM(217), SITE(174911), t263932, uint32_t(2)); }); });
(void)({ const Value t263933 = p2_104457; ({ const Value t263934[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17110), G.INK17_5340, Value(0.02)}; invoke(t263933, NM(216), SITE(174912), t263934, uint32_t(7)); }); });
(void)({ const Value t263935 = p2_104457; ({ const Value t263936[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17111), Value(0.0)}; invoke(t263935, NM(112), SITE(174913), t263936, uint32_t(5)); }); });
(void)({ const Value t263937 = p2_104457; ({ const Value t263938[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t263937, NM(314), SITE(174914), t263938, uint32_t(5)); }); });
(void)({ const Value t263939 = get(p2_104457, NM(7), SITE(174915)); invoke(t263939, NM(159), SITE(174916), nullptr, uint32_t(0)); });
(void)({ const Value t263940 = get(p2_104457, NM(7), SITE(174917)); ({ const Value t263941[] = {Value((-1.0)), Value((-0.05))}; invoke(t263940, NM(166), SITE(174918), t263941, uint32_t(2)); }); });
(void)({ const Value t263942 = get(p2_104457, NM(7), SITE(174919)); ({ const Value t263943[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t263942, NM(213), SITE(174920), t263943, uint32_t(6)); }); });
(void)({ const Value t263944 = get(p2_104457, NM(7), SITE(174921)); ({ const Value t263945[] = {Value(0.16), Value(0.52)}; invoke(t263944, NM(165), SITE(174922), t263945, uint32_t(2)); }); });
(void)({ const Value t263946 = get(p2_104457, NM(7), SITE(174923)); ({ const Value t263947[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t263946, NM(213), SITE(174924), t263947, uint32_t(6)); }); });
(void)({ const Value t263948 = get(p2_104457, NM(7), SITE(174925)); ({ const Value t263949[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t263948, NM(213), SITE(174926), t263949, uint32_t(6)); }); });
(void)({ const Value t263950 = get(p2_104457, NM(7), SITE(174927)); invoke(t263950, NM(164), SITE(174928), nullptr, uint32_t(0)); });
(void)({ Value t263954 = get(p2_104457, NM(7), SITE(174930)); ({ const Value t263953 = ({ const Value t263951 = p2_104457; ({ const Value t263952[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17112)}), listed({Value(0.32), TX(17113)}), listed({Value(0.55), TX(17114)}), listed({Value(1.0), TX(17115)})}; invoke(t263951, NM(236), SITE(174929), t263952, uint32_t(8)); }); }); set(t263954, NM(25), t263953, SITE(174931)); t263953; }); });
(void)({ const Value t263955 = get(p2_104457, NM(7), SITE(174932)); invoke(t263955, NM(161), SITE(174933), nullptr, uint32_t(0)); });
(void)({ const Value t263956 = p2_104457; ({ const Value t263957[] = {Value(1.0), Value(0.02)}; invoke(t263956, NM(239), SITE(174934), t263957, uint32_t(2)); }); });
return undefined;
}
// heap5 166510
Value w19876(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L3_104524 = c.fn->held_()[0];  Value s2_104543 = c[0]; Value m3_104544 = c[1]; 
const Value t264137 = listOf(({ const Value t264135 = self; ({ const Value t264136[] = {s2_104543}; invoke(t264135, NM(2880), SITE(175033), t264136, uint32_t(1)); }); })); Value X_104545 = element(t264137, 0.0); Value Y_104546 = element(t264137, 1.0);
(void)({ Value t264139 = get(self, NM(7), SITE(175034)); Value t264140 = add(X_104545, Value(2.0)); Value t264141 = add(Y_104546, Value(3.0)); double t264142 = (0.1 * num(get(L3_104524, NM(135), SITE(175035)))); double t264143 = ({ double t264138 = (0.05 * num(get(L3_104524, NM(135), SITE(175036)))); (t264138 * G.F5_5345); }); Value t264144 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1760(t264139, t264140, t264141, Value(t264142), Value(t264143), t264144, Value((0.5 * Jmin(1.0, (num(m3_104544) / 4.0))))); });
{ Box* i_104547 = box(Value(0.0));
for (bool t264145 = false;; t264145 = true) { if (t264145) { i_104547 = box(i_104547->v); (i_104547->v = Value((num(i_104547->v) + 1.0)));
 } if (!less(i_104547->v, m3_104544, 0)) break;
{
const Value t264147 = listOf(f19875(num(({ double t264146 = (num(s2_104543) * 10.0); add(Value(t264146), i_104547->v); })))); Value r_104548 = element(t264147, 0.0); Value u_104549 = element(t264147, 1.0); Value v_104550 = element(t264147, 2.0);
if (truthy(({ const bool t264149 = ({ Value t264148 = i_104547->v; less(t264148, Value((num(m3_104544) - 1.0)), 0); }); !t264149 ? Value(t264149) : Value(Jmod(num(i_104547->v), 2.0)); }))) {
continue;
}
(void)({ const Value t264150 = self; ({ const Value t264151[] = {listed({X_104545, Y_104546}), Value((num(i_104547->v) * 0.0011)), Value(function(w19877, "", 1, {u_104549, v_104550, Value(reinterpret_cast<uint64_t>(i_104547), 0), m3_104544, r_104548, self}, 2))}; invoke(t264150, NM(1193), SITE(175037), t264151, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 166531
Value w19884(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_104563 = c[0]; 
return ({ const Value t264169 = self; ({ const Value t264170[] = {p3_104563, Value(true)}; invoke(t264169, NM(476), SITE(175045), t264170, uint32_t(2)); }); });
}
// function 166543
Value w19887(const Call& c) { (void)c;   const Value b_104536 = c.fn->held_()[0]; const double h4_104532 = num(c.fn->held_()[1]); Box* z_104566 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_104530 = num(c.fn->held_()[3]); const double rot_104533 = num(c.fn->held_()[4]);  Value p_104567 = c[0]; 
return ({ const Value t264184 = p_104567; ({ const Value t264185[] = {Value(0.0), Value(0.0), Value(function(w19888, "", 1, {b_104536, Value(h4_104532), Value(reinterpret_cast<uint64_t>(z_104566), 0), Value(th2_104530)}, 2)), Value(rot_104533)}; invoke(t264184, NM(431), SITE(175052), t264185, uint32_t(4)); }); });
}
// constructor 166708
Value w19915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_104661 = c[0]; Value name_104662 = c[1]; Value heard_104663 = c[2]; 
(void)({ const Value t264300 = app_104661; set(self, NM(3526), t264300, SITE(175109)); t264300; });
(void)({ const Value t264301 = heard_104663; set(self, NM(1896), t264301, SITE(175110)); t264301; });
Value b_104664 = ({ const Value t264304 = ({ const Value t264302 = global(NM(5), SITE(175111)); ({ const Value t264303[] = {TX(13840)}; invoke(t264302, NM(39), SITE(175112), t264303, uint32_t(1)); }); }); set(self, NM(82), t264304, SITE(175113)); t264304; });
(void)({ const Value t264305 = TX(13840); set(b_104664, NM(89), t264305, SITE(175114)); t264305; });
(void)({ const Value t264306 = name_104662; set(b_104664, NM(2347), t264306, SITE(175115)); t264306; });
(void)({ const Value t264307 = TX(17164); set(b_104664, NM(2351), t264307, SITE(175116)); t264307; });
(void)({ const Value t264308 = get(b_104664, NM(3545), SITE(175117)); set(self, NM(128), t264308, SITE(175118)); t264308; });
(void)({ const Value t264311 = ({ const Value t264309 = get(self, NM(128), SITE(175119)); ({ const Value t264310[] = {TX(19)}; invoke(t264309, NM(41), SITE(175120), t264310, uint32_t(1)); }); }); set(self, NM(7), t264311, SITE(175121)); t264311; });
(void)({ const double t264312 = 0.0; set(self, NM(122), Value(t264312), SITE(175122)); t264312; });
(void)({ Value t264314; t264314 = ({ const Value t264316 = ({ const Value t264315 = get(global(NM(1111), SITE(175123)), NM(5), SITE(175124)); if (t264315.none()) goto L264313; get(t264315, NM(3993), SITE(175125)); }); if (t264316.none()) goto L264313; const Value t264317 = get(t264316, NM(2354), SITE(175126)); if (t264317.none()) goto L264313; ({ const Value t264318[] = {TX(16769), Value(function(w19916, "", 0, {self}, 2))}; call(t264317, t264316, t264318, uint32_t(2)); }); }); L264313: t264314; });
return self;
}
// skip 166740
Value w19921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(923), SITE(175146)))) {
return Value(false);
}
(void)({ Value t264339; t264339 = ({ const Value t264340 = get(get(self, NM(3526), SITE(175147)), NM(902), SITE(175148)); if (t264340.none()) goto L264338; invoke(t264340, NM(3967), SITE(175149), nullptr, uint32_t(0)); }); L264338: t264339; });
(void)({ const Value t264341 = get(get(self, NM(633), SITE(175150)), NM(75), SITE(175151)); set(self, NM(122), t264341, SITE(175152)); t264341; });
(void)({ const bool t264342 = true; set(self, NM(1273), Value(t264342), SITE(175153)); t264342; });
(void)({ const Value t264343 = self; invoke(t264343, NM(2278), SITE(175154), nullptr, uint32_t(0)); });
return Value(true);
}
// board 166820
Value w19929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104693 = c[0]; 
(void)({ const Value t264430 = p_104693; ({ const Value t264431[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t264432 = p_104693; ({ const Value t264433[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17168)}), listed({Value(0.3), TX(17169)}), listed({Value(1.0), TX(17170)})}; invoke(t264432, NM(236), SITE(175246), t264433, uint32_t(7)); }); })}; invoke(t264430, NM(126), SITE(175247), t264431, uint32_t(5)); }); });
{ double i_104694 = 0.0;
for (; (i_104694 < 9.0); (i_104694 = (i_104694 + 1.0))) {
{
Value a2_104695 = ({ const Value t264435[] = {Value(5.0), Value(i_104694)}; call(G.hash_226, undefined, t264435, uint32_t(2)); }); double l_104696 = (0.05 + (0.12 * num(({ const Value t264436[] = {Value(6.0), Value(i_104694)}; call(G.hash_226, undefined, t264436, uint32_t(2)); }))));
(void)({ const Value t264437 = p_104693; ({ const Value t264438[] = {listed({listed({a2_104695, Value(((-0.006) - (0.013 * num(({ const Value t264439[] = {Value(7.0), Value(i_104694)}; call(G.hash_226, undefined, t264439, uint32_t(2)); })))))}), listed({add(a2_104695, Value(l_104696)), Value(((-0.006) - (0.013 * num(({ const Value t264440[] = {Value(7.0), Value(i_104694)}; call(G.hash_226, undefined, t264440, uint32_t(2)); })))))})}), TX(17171), Value(0.0016)}; invoke(t264437, NM(183), SITE(175248), t264438, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 166878
Value w19936(const Call& c) { (void)c;   const Value d_104725 = c.fn->held_()[0];  const Value t264527 = listOf(c[0]); Value k_104727 = element(t264527, 0.0); Value v_104728 = element(t264527, 1.0); 
return glue({({ const Value t264528 = d_104725; ({ const Value t264529[] = {k_104727}; invoke(t264528, NM(230), SITE(175321), t264529, uint32_t(1)); }); }), TX(197), (less(v_104728, Value(0.0), 1) ? TX(23) : TX(24)), TX(197), ({ const Value t264530 = d_104725; ({ const Value t264531[] = {Value(std::fabs(num(v_104728)))}; invoke(t264530, NM(885), SITE(175322), t264531, uint32_t(1)); }); })});
}
// function 167075
Value w19968(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_104835 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_104836 = c[0]; 
return ({ const Value t264871 = self; ({ const Value t264872[] = {p2_104836, i_104835->v}; invoke(t264871, NM(818), SITE(175568), t264872, uint32_t(2)); }); });
}
// till 167604
Value w20035(const Call& c) { (void)c;     Value p_105184 = c[0]; Value a2_105185 = c[1]; 
return ({ const Value t265616 = p_105184; ({ const Value t265617[] = {a2_105185, Value(0.99), Value(function(w20036, "", 1, {}, 2))}; invoke(t265616, NM(431), SITE(175983), t265617, uint32_t(3)); }); });
}
// trailer 167674
Value w20045(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105236 = c[0]; 
bool big3_105237 = less(({ const Value t265730[] = {get(q2_105236, NM(3252), SITE(176034))}; call(G.long3_5425, undefined, t265730, uint32_t(1)); }), Value(7.0), 1); double T4_105238 = (big3_105237 ? 1.1 : 3.3); double V3_105239 = (big3_105237 ? 3.5 : 6.95); double C5_105240 = (big3_105237 ? 0.0 : 1.0);
return made(SHAPE(2722), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_105237 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(6957), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(4726), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1760), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(4726), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w20046, "back", 3, {}, 2)), Value(function(w20047, "live", 2, {Value(T4_105238), Value(C5_105240), q2_105236, Value(big3_105237), Value(V3_105239)}, 2)), Value(function(w20050, "over", 2, {Value(V3_105239)}, 2))});
}
// function 168398
Value w20162(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105533 = c[0]; 
(void)({ const Value t266585 = p2_105533; ({ const Value t266586[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17386), G.INK20_5413, Value(0.01)}; invoke(t266585, NM(126), SITE(176376), t266586, uint32_t(7)); }); });
(void)({ const Value t266587 = p2_105533; ({ const Value t266588[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4111), Value(0.0)}; invoke(t266587, NM(126), SITE(176377), t266588, uint32_t(6)); }); });
return undefined;
}
// fridge 169598
Value w20332(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267949[] = {Value(0.82), Value(0.04), Value(function(w20333, "", 4, {}, 2)), made(SHAPE(2779), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4408), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT2_5511, undefined, t267949, uint32_t(4)); });
}
// function 170054
Value w20412(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106266 = c.fn->held_()[0]; const Value go4_106268 = c.fn->held_()[1];  Value x_106270 = c[0]; Value k_106271 = c[1]; 
return ({ double t268612 = (num(k_106271) * 0.92); f653(x_106270, TX(1106), Value(0.0), Value(0.0), Value(t268612), ({ Obj* t268610 = object(5); t268610->put(NM(123), t_106266); t268610->put(NM(114), Value((-1.0))); t268610->put(NM(291), Value(function(w20413, "tint", 1, {}, 2))); t268610->put(NM(49), Value(5.0)); copyInto(t268610, ((less(go4_106268, Value(0.0), 1) && less(go4_106268, Value(9.0), 0)) ? made(SHAPE(2376), {Value((num(go4_106268) * 2.6))}) : made(SHAPE(2806), {Value((0.4 * num(({ const Value t268611[] = {t_106266, Value(2.0), Value(3.0)}; call(G.st3_5370, undefined, t268611, uint32_t(3)); }))))}))); Value{t268610}; })); });
}
// live 170298
Value w20451(const Call& c) { Globals& G = *now_; (void)c;     Value p_106365 = c[0]; Value t_106366 = c[1]; Value q2_106367 = c[2]; 
if (truthy(get(q2_106367, NM(846), SITE(177464)))) {
(void)({ const Value t268933[] = {p_106365, get(q2_106367, NM(846), SITE(177465)), Value(5.2), Value(1.0), made(SHAPE(831), {Value(1.0)})}; call(G.auto_5427, undefined, t268933, uint32_t(5)); });
}
(void)({ const Value t268934 = q2_106367; ({ const Value t268935[] = {p_106365, t_106366, TX(3569), Value(2.4), made(SHAPE(551), {TX(941)})}; invoke(t268934, NM(1977), SITE(177466), t268935, uint32_t(5)); }); });
double y_106368 = (2.1 + (0.1 * num(({ const Value t268936[] = {Value((num(t_106366) * 0.5))}; call(G.sin11_5471, undefined, t268936, uint32_t(1)); }))));
(void)({ const Value t268937 = p_106365; ({ const Value t268938[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_106368 + 0.2))})}), TX(4480), Value(0.015)}; invoke(t268937, NM(183), SITE(177467), t268938, uint32_t(3)); }); });
(void)({ const Value t268939 = p_106365; ({ const Value t268940[] = {Value(4.78), Value(y_106368), Value(0.24), Value(0.2), TX(4072)}; invoke(t268939, NM(126), SITE(177468), t268940, uint32_t(5)); }); });
return undefined;
}
// boards10 170460
Value w20471(const Call& c) { Globals& G = *now_; (void)c;     Value p_106426 = c[0]; Value w_106427 = c[1]; Value h4_106428 = c[2]; Value t269066 = c[3]; if (t269066.undef()) t269066 = TX(17305); Value c2_106429 = t269066; 
(void)({ const Value t269067 = p_106426; ({ const Value t269068[] = {Value((-0.1)), Value((-0.2)), add(w_106427, Value(0.2)), add(h4_106428, Value(0.4)), c2_106429, Value(0.0)}; invoke(t269067, NM(126), SITE(177534), t269068, uint32_t(6)); }); });
{ double i_106430 = 0.0;
for (; (i_106430 < 6.0); (i_106430 = (i_106430 + 1.0))) {
{
(void)({ const Value t269070 = p_106426; ({ const Value t269071[] = {listed({listed({Value((-0.1)), Value((((num(h4_106428) * i_106430) / 5.0) - 0.02))}), listed({add(w_106427, Value(0.1)), Value((((num(h4_106428) * i_106430) / 5.0) - 0.02))})}), TX(17843), Value(0.003)}; invoke(t269070, NM(183), SITE(177535), t269071, uint32_t(3)); }); });
{ double n3_106431 = 0.0;
for (; (n3_106431 < 7.0); (n3_106431 = (n3_106431 + 1.0))) {
(void)({ const Value t269073 = p_106426; ({ const Value t269074[] = {listed({listed({Value((num(({ const Value t269075[] = {Value(i_106430), Value(n3_106431)}; call(G.hash_226, undefined, t269075, uint32_t(2)); })) * num(w_106427))), Value(({ double t269078 = (((num(h4_106428) * i_106430) / 5.0) + 0.02); (t269078 + ({ double t269077 = (0.1 * num(h4_106428)); (t269077 * num(({ const Value t269076[] = {Value(n3_106431), Value(i_106430)}; call(G.hash_226, undefined, t269076, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t269079[] = {Value(i_106430), Value(n3_106431)}; call(G.hash_226, undefined, t269079, uint32_t(2)); })) * num(w_106427)) + 0.12)), Value(({ double t269082 = (((num(h4_106428) * i_106430) / 5.0) + 0.02); (t269082 + ({ double t269081 = (0.1 * num(h4_106428)); (t269081 * num(({ const Value t269080[] = {Value(n3_106431), Value(i_106430)}; call(G.hash_226, undefined, t269080, uint32_t(2)); }))); })); }))})}), TX(17844), Value(0.0016)}; invoke(t269073, NM(183), SITE(177536), t269074, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// sitdown 170573
Value w20501(const Call& c) { (void)c;     Value q2_106528 = c[0]; 
return made(SHAPE(1036), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(17667), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w20502, "back", 3, {}, 2)), Value(function(w20503, "live", 3, {}, 2)), Value(function(w20505, "over", 1, {}, 2))});
}
// what 170977
Value w20590(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106806 = c[0]; 
return ({ const Value t269961 = p2_106806; ({ const Value t269962[] = {TX(17994), TX(17995), G.INK21_5468, Value(0.004)}; invoke(t269961, NM(217), SITE(177954), t269962, uint32_t(4)); }); });
}
// menu 170983
Value w20592(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106810 = c[0]; 
return ({ const Value t269965[] = {Value(0.84), Value(0.0), Value(function(w20593, "", 4, {}, 2)), made(SHAPE(2824), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(693), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4403), Value((-12.0)), Value(0.7)})}), Value(function(w20596, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269965, uint32_t(4)); });
}
// function 171141
Value w20622(const Call& c) { Globals& G = *now_; (void)c;     Value p_106907 = c[0]; Value w_106908 = c[1]; Value h4_106909 = c[2]; 
(void)({ const Value t270208[] = {p_106907, w_106908, h4_106909, TX(4729), TX(18039)}; call(G.night10_5432, undefined, t270208, uint32_t(5)); });
(void)({ const Value t270209 = p_106907; ({ const Value t270210[] = {Value((-0.1)), Value((-0.1)), add(w_106908, Value(0.2)), Value((num(h4_106909) * 0.3)), TX(17816), Value(0.0)}; invoke(t270209, NM(126), SITE(178058), t270210, uint32_t(6)); }); });
return undefined;
}
// near12 171678
Value w20708(const Call& c) { (void)c;     Value v_107138 = c[0]; 
return ({ const Value t270983 = Value((less(v_107138, Value(1000.0), 3) ? (Jround((num(v_107138) / 1000.0)) * 1000.0) : (less(v_107138, Value(100.0), 3) ? (Jround((num(v_107138) / 10.0)) * 10.0) : Jround(num(v_107138))))); ({ const Value t270984[] = {TX(1839)}; invoke(t270983, NM(1455), SITE(178769), t270984, uint32_t(1)); }); });
}
// function 171746
Value w20723(const Call& c) { (void)c;     Value r_107159 = c[0]; 
return (truthy(get(r_107159, NM(1215), SITE(178849))) ? ({ const Value t271077 = r_107159; invoke(t271077, NM(1216), SITE(178848), nullptr, uint32_t(0)); }) : null);
}
// function 171904
Value w20749(const Call& c) { (void)c;     Value d_107193 = c[0]; 
return get(d_107193, NM(122), SITE(179057));
}
// function 172427
Value w20913(const Call& c) { (void)c;      
return null;
}
// stop 172473
Value w20925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t272686 = self; const Value t272688 = get(t272686, NM(363), SITE(180534)); const double t272689 = (num(t272688) + 1.0); set(t272686, NM(363), Value(t272689), SITE(180535)); t272689; });
(void)({ const Value t272690[] = {get(self, NM(494), SITE(180537))}; call(global(NM(1214), SITE(180536)), undefined, t272690, uint32_t(1)); });
(void)({ const Value t272691 = get(self, NM(167), SITE(180538)); invoke(t272691, NM(944), SITE(180539), nullptr, uint32_t(0)); });
return undefined;
}
// paced 172855
Value w20970(const Call& c) { (void)c;     Value g_107628 = c[0]; Value k_107629 = c[1]; 
return (equal(k_107629, Value(1.0)) ? g_107628 : ({ const Value t272869 = global(NM(154), SITE(180741)); ({ const Value t272870[] = {made(SHAPE(11), {Value((std::floor(((num(lengthOf(g_107628, SITE(180742))) - 1.0) / num(k_107629))) + 1.0))}), Value(function(w20971, "", 2, {g_107628, k_107629}, 2))}; invoke(t272869, NM(100), SITE(180743), t272870, uint32_t(2)); }); }));
}
// aDown 173768
Value w21056(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_5720 = (truthy(call(G.off2_5718, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_5584, NM(1019), SITE(181391)), TX(38)) && equal(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_5720 == 4.0)) {
(void)({ const Value t273574[] = {Value(!less(get(get(G.host3_5565, NM(939), SITE(181392)), NM(1394), SITE(181393)), Value(0.0), 1))}; call(G.power_5719, undefined, t273574, uint32_t(1)); });
}
if ((G.holdA_5720 == 1.0)) {
{
if ((equal(get(get(G.host3_5565, NM(939), SITE(181394)), NM(35), SITE(181395)), Value(0.0)) && less(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t273575 = G.host3_5565; ({ const Value t273576[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273575, NM(2318), SITE(181396), t273576, uint32_t(2)); }); });
}
(void)({ const Value t273577 = G.host3_5565; ({ const Value t273578[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(1.0)})}; invoke(t273577, NM(2318), SITE(181397), t273578, uint32_t(2)); }); });
(void)({ const Value t273579 = G.pa_5566; ({ const Value t273580[] = {Value(0.0), Value(0.8), TX(13992)}; invoke(t273579, NM(967), SITE(181398), t273580, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t273582 = (G.holdA_5720 == 3.0); !t273582 ? Value(t273582) : ({ const Value t273581[] = {get(G.host3_5565, NM(939), SITE(181399))}; call(G.isHand_5721, undefined, t273581, uint32_t(1)); }); }))) {
{
(void)(G.holdA_5720 = 5.0);
(void)call(G.handDown_5688, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_5720 == 3.0) && !equal(get(G.S36_5584, NM(1019), SITE(181400)), TX(38))) && (({ Value t273584 = ({ const Value t273583 = global(NM(1028), SITE(181401)); invoke(t273583, NM(939), SITE(181402), nullptr, uint32_t(0)); }); (num(t273584) - num(G.handAt_5674)); }) > 600.0))) {
(void)({ const Value t273585[] = {Value(false)}; call(G.power_5719, undefined, t273585, uint32_t(1)); });
}
}
return undefined;
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)w115, "mould.js:24 function"},
{(const void*)w185, "waterface.js:38 function"},
{(const void*)f209, "germanyview.js:120 x"},
{(const void*)f249, "alpsview.js:114 form2"},
{(const void*)w287, "germanyland.js:128 function"},
{(const void*)w332, "road.js:129 function"},
{(const void*)w348, "road.js:139 function"},
{(const void*)f378, "road.js:35 wished"}, {(const void*)w378, "road.js:35 wished"},
{(const void*)f411, "road.js:173 across2"}, {(const void*)w411, "road.js:173 across2"},
{(const void*)w548, "figure.js:174 function"},
{(const void*)w588, "figure.js:210 rag"},
{(const void*)w605, "figure.js:212 balloon"},
{(const void*)f752, "roadyard.js:17 gravel"},
{(const void*)f781, "stationroom.js:83 put6"},
{(const void*)w792, "stationroom.js:99 function"},
{(const void*)w860, "restplace.js:40 function"},
{(const void*)w865, "restplace.js:43 function"},
{(const void*)w953, "stationlocal.js:80 function"},
{(const void*)g957, "stationlocal.js:83 function"}, {(const void*)w957, "stationlocal.js:83 function"},
{(const void*)g985, "stationlocal.js:108 roll4"}, {(const void*)w985, "stationlocal.js:108 roll4"},
{(const void*)g995, "stationlocal.js:111 function"}, {(const void*)w995, "stationlocal.js:111 function"},
{(const void*)g1112, "stationwild.js:19 function"}, {(const void*)w1112, "stationwild.js:19 function"},
{(const void*)w1149, "stationwild.js:33 function"},
{(const void*)g1200, "stationwild.js:56 function"}, {(const void*)w1200, "stationwild.js:56 function"},
{(const void*)g1340, "stationmoonrest.js:30 function"}, {(const void*)w1340, "stationmoonrest.js:30 function"},
{(const void*)w1625, "carart.js:1300 function"},
{(const void*)f1686, "carart.js:1446 rag"},
{(const void*)f1687, "carart.js:1465 wheels2"},
{(const void*)f1718, "skylight.js:26 mean"},
{(const void*)f1753, "weather.js:219 sunAt"},
{(const void*)w1794, "roadcut.js:18 function"},
{(const void*)w1798, "roadcut.js:19 function"},
{(const void*)f1936, "light.js:64 tab"},
{(const void*)w2002, "roadview.js:335 function"},
{(const void*)f2195, "roadview.js:703 puff3"},
{(const void*)w2231, "roadview.js:171 function"},
{(const void*)w2241, "roadview.js:183 function"},
{(const void*)w2243, "roadview.js:183 time"},
{(const void*)w2270, "roadview.js:271 function"},
{(const void*)w2349, "roadview.js:798 function"},
{(const void*)f2558, "nevadacity.js:125 corner"},
{(const void*)f2575, "nevadacity.js:154 r"}, {(const void*)w2575, "nevadacity.js:154 r"},
{(const void*)f2612, "africalittles.js:16 woman"},
{(const void*)w2833, "asiaplaces.js:139 function"},
{(const void*)w2939, "floridaview.js:342 function"},
{(const void*)w3007, "moonlock.js:46 function"},
{(const void*)f3072, "mooncity.js:66 dog2"},
{(const void*)w3087, "mooncity.js:95 function"},
{(const void*)f3175, "mooncity.js:181 ripples"},
{(const void*)f3182, "mooncity.js:188 farWall"},
{(const void*)f3209, "mooncity.js:223 overDome"},
{(const void*)f3225, "mooncity.js:246 census"},
{(const void*)w3375, "dreamview.js:183 function"},
{(const void*)w3517, "japantokyo.js:204 function"},
{(const void*)w3579, "japansights.js:43 function"},
{(const void*)f3613, "japanplaces.js:6 r"},
{(const void*)f3794, "bridges.js:42 P14"},
{(const void*)f3821, "sites.js:294 bush2"},
{(const void*)f3872, "mend.js:14 on13"},
{(const void*)f3899, "stop.js:16 line8"},
{(const void*)f3905, "stop.js:33 dim12"},
{(const void*)w3928, "form3.js:26 function"},
{(const void*)w3985, "form3.js:151 function"},
{(const void*)w4035, "form3.js:165 function"},
{(const void*)f4075, "houses.js:19 land"},
{(const void*)f4086, "houses.js:32 col"},
{(const void*)f4088, "houses.js:32 H6"},
{(const void*)f4141, "storypeople.js:34 aside3"},
{(const void*)w4158, "meet.js:10 heading"},
{(const void*)f4243, "lines.js:17 pt"},
{(const void*)f4249, "tokyo.js:14 arches2"},
{(const void*)w4426, "solid.js:61 function"},
{(const void*)w4442, "solid.js:68 face4"},
{(const void*)w4514, "solid.js:123 function"},
{(const void*)f4554, "traffic.js:22 who2"},
{(const void*)w4556, "traffic.js:27 function"},
{(const void*)f4587, "traffic.js:327 taxi"},
{(const void*)f4591, "traffic.js:350 freight"},
{(const void*)f4614, "traffic.js:590 S37"},
{(const void*)w4736, "crash.js:144 function"},
{(const void*)w4868, "builder.js:15 function"},
{(const void*)w4890, "builder.js:46 function"},
{(const void*)f4935, "story.js:553 answer3"}, {(const void*)w4935, "story.js:553 answer3"},
{(const void*)f4988, "career.js:256 you"},
{(const void*)w5054, "career.js:439 function"},
{(const void*)w5093, "career.js:716 function"},
{(const void*)w5097, "career.js:717 function"},
{(const void*)w5106, "career.js:728 function"},
{(const void*)w5131, "career.js:800 function"},
{(const void*)f5135, "career.js:809 recordRun"},
{(const void*)w5476, "shopdrive.js:49 function"},
{(const void*)w5501, "shophome.js:56 function"},
{(const void*)w5549, "shophome.js:115 function"},
{(const void*)w5551, "shophome.js:116 function"},
{(const void*)w5572, "shopshed.js:123 function"},
{(const void*)w5851, "shopacts.js:162 function"},
{(const void*)w5947, "shopbig.js:34 fx"},
{(const void*)w5986, "storynear.js:69 function"},
{(const void*)f6089, "main.js:621 wander"},
{(const void*)g6097, "main.js:659 begin3"}, {(const void*)w6097, "main.js:659 begin3"},
{(const void*)w6123, "units.js:20 name"},
{(const void*)w6167, "draw.js:110 function"},
{(const void*)w6229, "draw.js:234 draw"},
{(const void*)w6485, "dials.js:86 chrome"},
{(const void*)w6694, "dials.js:445 cell"},
{(const void*)w6723, "dials.js:515 each"},
{(const void*)w6869, "clocks.js:285 function"},
{(const void*)w6947, "ready.js:21 function"},
{(const void*)w6954, "ready.js:35 draw"},
{(const void*)w7062, "shadows.js:11 rings"},
{(const void*)w7129, "water.js:59 sight"},
{(const void*)w7156, "germanyview.js:7 pane"},
{(const void*)w7262, "germanydom.js:56 cab"},
{(const void*)w7353, "alpsview.js:123 cows"},
{(const void*)w7368, "alpsview.js:137 sledge"},
{(const void*)w7592, "germanylittles.js:4 out"},
{(const void*)w7605, "germanylittles.js:18 kiosk"},
{(const void*)w7609, "germanylittles.js:28 quayanglers"},
{(const void*)w7674, "europe.js:24 scots"},
{(const void*)w7814, "roadfast.js:77 function"},
{(const void*)w7920, "roadhand.js:14 fresh"},
{(const void*)w8020, "traffic.js:119 tick"},
{(const void*)w8174, "fauna.js:11 function"},
{(const void*)w8182, "fauna.js:108 reach_"},
{(const void*)w8204, "wildkin.js:90 spines"},
{(const void*)w8236, "roadside.js:25 much"},
{(const void*)w8242, "roadside.js:37 want"},
{(const void*)g8329, "stationroom.js:28 visit"}, {(const void*)w8329, "stationroom.js:28 visit"},
{(const void*)g8506, "stationplays.js:84 function"}, {(const void*)w8506, "stationplays.js:84 function"},
{(const void*)w8548, "stationplays.js:106 function"},
{(const void*)w8617, "stationlife.js:83 cop"},
{(const void*)w8628, "stationlife.js:100 also"},
{(const void*)g8642, "stationlife.js:105 into"}, {(const void*)w8642, "stationlife.js:105 into"},
{(const void*)w8710, "stationlife.js:189 function"},
{(const void*)w8755, "stationlife.js:246 poly"},
{(const void*)w8859, "roadherd.js:17 function"},
{(const void*)w8910, "paint.js:77 function"},
{(const void*)w8978, "carart.js:1322 mix5"},
{(const void*)w9008, "carart.js:1340 function"},
{(const void*)w9084, "shopthings.js:1 stand"},
{(const void*)w9100, "roadage.js:49 constructor"},
{(const void*)w9107, "roadage.js:53 function"},
{(const void*)w9113, "roadage.js:56 section"},
{(const void*)w9116, "roadage.js:59 h4"},
{(const void*)w9134, "roadage.js:81 function"},
{(const void*)w9265, "clouds.js:79 function"},
{(const void*)w9385, "wild.js:92 function"},
{(const void*)w9388, "wild.js:95 function"},
{(const void*)w9436, "weatherview.js:57 held"},
{(const void*)w9464, "weatherview.js:109 function"},
{(const void*)w9582, "shopthings.js:134 function"},
{(const void*)w9756, "roadview.js:86 tan"},
{(const void*)w9892, "alpsvillage.js:18 y"},
{(const void*)w9905, "alpsvillage.js:53 function"},
{(const void*)w9981, "alpsregions.js:5 autumn"},
{(const void*)w10076, "alps.js:65 function"},
{(const void*)f10098, "nevadaview.js:11 Y"}, {(const void*)w10098, "nevadaview.js:11 Y"},
{(const void*)w10167, "nevadaview.js:218 function"},
{(const void*)w10174, "nevadaview.js:229 hogans"},
{(const void*)w10207, "nevadaview.js:271 tortoise"},
{(const void*)w10270, "nevadaland.js:23 function"},
{(const void*)w10295, "nevadaland.js:102 lightLine"},
{(const void*)w10297, "nevadaland.js:103 floors"},
{(const void*)w10403, "nevadasights.js:31 ironflower"},
{(const void*)w10428, "nevadasights.js:57 function"},
{(const void*)w10443, "nevadasights.js:79 function"},
{(const void*)w10642, "nevadalittles.js:148 oldadit"},
{(const void*)w10779, "africaplants.js:20 palm2"},
{(const void*)f10791, "africaplants.js:29 h4"},
{(const void*)w10796, "africaplants.js:32 thorn"},
{(const void*)w10801, "africaplants.js:32 function"},
{(const void*)w10879, "africalittles.js:47 rhinos"},
{(const void*)w10887, "africalittles.js:54 crocs"},
{(const void*)w10925, "africalittles.js:84 barber"},
{(const void*)w11254, "asiaview.js:306 stall"},
{(const void*)w11278, "asiaview.js:345 angler"},
{(const void*)w11513, "africaplaces.js:190 function"},
{(const void*)w11549, "africa.js:8 by"},
{(const void*)w11595, "africa.js:117 dry"},
{(const void*)w11765, "floridaview.js:31 sawgrass"},
{(const void*)w11853, "floridaview.js:231 strollers"},
{(const void*)w11884, "floridaview.js:264 gator"},
{(const void*)w11901, "floridaview.js:282 cattle"},
{(const void*)w11941, "floridaplaces.js:23 ends2"},
{(const void*)w11948, "floridaplaces.js:34 harbour"},
{(const void*)w11971, "floridaplaces.js:158 buildsite"},
{(const void*)w12005, "floridaplaces.js:194 feedstore"},
{(const void*)w12075, "floridaplaces.js:256 function"},
{(const void*)w12218, "moonlock.js:28 fresh2"},
{(const void*)f12270, "moonstamp.js:50 r"},
{(const void*)f12298, "moonstamp.js:78 r"},
{(const void*)w12302, "moontown.js:9 charOf"},
{(const void*)w12305, "moontown.js:11 charHall"},
{(const void*)w12423, "mooncity.js:24 function"},
{(const void*)w12446, "mooncity.js:127 span"},
{(const void*)w12469, "mooncity.js:242 may"},
{(const void*)w12472, "mooncity.js:244 function"},
{(const void*)w12802, "japantokyo.js:153 function"},
{(const void*)w12912, "japanplaces.js:76 stagehall"},
{(const void*)w12922, "japanplaces.js:83 gassho"},
{(const void*)w13038, "japanlittles.js:119 ama"},
{(const void*)f13179, "stamps.js:27 size2"},
{(const void*)w13329, "sites.js:69 each"},
{(const void*)w13439, "sites.js:232 function"},
{(const void*)w13507, "close.js:23 function"},
{(const void*)f13511, "close.js:27 at14"},
{(const void*)f13548, "moon.js:48 g"},
{(const void*)w13597, "moon.js:91 function"},
{(const void*)w13681, "moon.js:155 function"},
{(const void*)w13794, "moon.js:244 v"},
{(const void*)w13843, "meet.js:1 MID"},
{(const void*)w13894, "loose.js:64 fly"},
{(const void*)w13912, "meet.js:125 canopy2"},
{(const void*)w13920, "tokyo.js:12 function"},
{(const void*)w13942, "scene.js:25 data"},
{(const void*)f14077, "scene.js:155 strip5"},
{(const void*)w14206, "scene.js:316 market"},
{(const void*)f14216, "scene.js:326 band5"},
{(const void*)w14230, "sky.js:6 wrap"},
{(const void*)w14361, "traffic.js:124 lid"},
{(const void*)w14428, "traffic.js:254 nose"},
{(const void*)w14570, "traffic.js:489 slim2"},
{(const void*)w14593, "traffic.js:517 nose"},
{(const void*)w14665, "traffic.js:649 function"},
{(const void*)w14683, "traffic.js:666 face"},
{(const void*)w14701, "eight.js:4 pts2"},
{(const void*)w14832, "young.js:256 dash"},
{(const void*)w14839, "young.js:332 rear"},
{(const void*)w14888, "young.js:755 dash"},
{(const void*)w14928, "street.js:286 front"},
{(const void*)w14969, "icons.js:11 pane7"},
{(const void*)w15004, "icons.js:318 rear"},
{(const void*)w15217, "hoods.js:71 draw"},
{(const void*)w15218, "hoods.js:72 draw"},
{(const void*)w15296, "out.js:43 function"},
{(const void*)w15413, "moonview.js:18 function"},
{(const void*)w15433, "moonview.js:61 function"},
{(const void*)w15492, "others.js:21 step"},
{(const void*)w15579, "view.js:27 look"},
{(const void*)w15771, "cars3.js:20 door"},
{(const void*)w15772, "cars3.js:26 door"},
{(const void*)w15826, "cab.js:56 function"},
{(const void*)w15896, "scene.js:103 smooth2"},
{(const void*)w15958, "scene.js:288 playing"},
{(const void*)w16117, "ride.js:6 scaleOf"},
{(const void*)w16147, "ride.js:65 function"},
{(const void*)f16187, "strip.js:80 side7"},
{(const void*)w16196, "carbook.js:13 esc"},
{(const void*)w16227, "profile.js:11 list"},
{(const void*)w16253, "garage.js:31 at14"},
{(const void*)w16343, "crowd.js:154 function"},
{(const void*)w16483, "surroundlife.js:73 function"},
{(const void*)w16582, "surroundlife.js:177 function"},
{(const void*)w16598, "surroundlife.js:197 wet4"},
{(const void*)w16614, "surroundlife.js:206 function"},
{(const void*)w16710, "surround.js:101 function"},
{(const void*)w16736, "surround.js:129 function"},
{(const void*)w16804, "surround.js:190 home"},
{(const void*)w16827, "surround.js:229 function"},
{(const void*)w16833, "surround.js:238 murmur"},
{(const void*)w16873, "station.js:37 long"},
{(const void*)f16975, "station.js:225 make6"},
{(const void*)w17066, "announcer.js:82 function"},
{(const void*)w17080, "announcer.js:94 function"},
{(const void*)f17266, "venue.js:121 hz"}, {(const void*)w17266, "venue.js:121 hz"},
{(const void*)w17291, "venue.js:157 function"},
{(const void*)w17315, "venue.js:180 front"},
{(const void*)w17329, "roaddock.js:24 function"},
{(const void*)w17355, "roadfeel.js:7 constructor"},
{(const void*)w17364, "tour.js:21 constructor"},
{(const void*)w17632, "story.js:164 none"},
{(const void*)w17701, "story.js:285 tease"},
{(const void*)w17764, "story.js:391 with"},
{(const void*)w17767, "story.js:401 ask"},
{(const void*)w17781, "story.js:423 then"},
{(const void*)w17815, "story.js:488 function"},
{(const void*)w17842, "career.js:14 sum3"},
{(const void*)w17876, "career.js:119 faultOf"},
{(const void*)w18136, "career.js:568 spanner"},
{(const void*)w18214, "career.js:649 loanSizes"},
{(const void*)w18261, "career.js:910 RANK"},
{(const void*)w18286, "career.js:963 function"},
{(const void*)w18418, "career.js:1052 par"},
{(const void*)w18421, "career.js:1064 thing"},
{(const void*)w18429, "career.js:1065 heard"},
{(const void*)w18456, "careerrun.js:53 restore"},
{(const void*)w18758, "shopollie.js:137 mine4"},
{(const void*)w18766, "shopollie.js:149 haul2"},
{(const void*)w18855, "shopdrive.js:1 css"},
{(const void*)w18991, "shophome.js:122 at"},
{(const void*)w18994, "shophome.js:128 door3"},
{(const void*)w19113, "shopshed.js:101 function"},
{(const void*)w19151, "shopshed.js:158 standing3"},
{(const void*)f19179, "shoppaint.js:22 z"},
{(const void*)w19227, "shoplife.js:22 at"},
{(const void*)w19235, "shoplife.js:23 function"},
{(const void*)w19242, "shoplife.js:25 function"},
{(const void*)w19255, "shoplife.js:29 at"},
{(const void*)w19261, "shoplife.js:31 at"},
{(const void*)w19269, "shoplife.js:34 function"},
{(const void*)w19282, "shoplife.js:37 function"},
{(const void*)w19292, "shoplife.js:40 at"},
{(const void*)w19409, "shopsound.js:55 drop"},
{(const void*)w19547, "shopview.js:31 rooms"},
{(const void*)w19585, "shopdeal.js:42 function"},
{(const void*)w19769, "firstplaces.js:143 base"},
{(const void*)w19857, "firstevening.js:156 function"},
{(const void*)w19876, "firstevening.js:176 heap5"},
{(const void*)w19884, "firstevening.js:179 function"},
{(const void*)w19887, "firstevening.js:181 function"},
{(const void*)w19915, "tin.js:39 constructor"},
{(const void*)w19921, "tin.js:45 skip"},
{(const void*)w19929, "tin.js:56 board"},
{(const void*)w19936, "tin.js:71 function"},
{(const void*)w19968, "tin.js:115 function"},
{(const void*)w20035, "weekcard.js:52 till"},
{(const void*)w20045, "weekcard.js:63 trailer"},
{(const void*)w20162, "weekcard.js:152 function"},
{(const void*)w20332, "storyart.js:91 fridge"},
{(const void*)w20412, "storyart.js:130 function"},
{(const void*)w20451, "storyart.js:143 live"},
{(const void*)w20471, "storyart.js:163 boards10"},
{(const void*)w20501, "storyart.js:180 sitdown"},
{(const void*)w20590, "storyart.js:209 what"},
{(const void*)w20592, "storyart.js:211 menu"},
{(const void*)w20622, "storyart.js:221 function"},
{(const void*)w20708, "careerview.js:11 near12"},
{(const void*)w20723, "careerview.js:69 function"},
{(const void*)w20749, "careerview.js:96 function"},
{(const void*)w20913, "storyvoice.js:15 function"},
{(const void*)w20925, "storyvoice.js:29 stop"},
{(const void*)w20970, "main.js:111 paced"},
{(const void*)w21056, "main.js:286 aDown"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
