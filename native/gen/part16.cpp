#include "game.hpp"
// lampsFor 9121
double f24(Value w_7169, Value s2_7170) { Globals& G = *now_; 
Value n3_7171 = null;
for (Walk t233(({ const Value t234 = w_7169; ({ const Value t235[] = {Value((num(s2_7170) - 40.0)), add(s2_7170, Value(420.0)), TX(47)}; invoke(t234, NM(74), SITE(153), t235, uint32_t(3)); }); })); t233.next();) { Value t_7173 = t233.now();
if ((!truthy(n3_7171) || ({ Value t236 = get(n3_7171, NM(75), SITE(154)); less(t236, Value((num(s2_7170) - 15.0)), 0); }))) {
(void)(n3_7171 = t_7173);
}
}
Value c2_7172 = (truthy(({ const Value t239 = ({ const Value t237 = n3_7171; !truthy(t237) ? t237 : Value(!truthy(get(n3_7171, NM(76), SITE(155)))); }); !truthy(t239) ? t239 : Value(!truthy(({ const Value t238[] = {n3_7171}; call(G.warm_289, undefined, t238, uint32_t(1)); }))); })) ? G.COOL_287 : G.WARM2_286);
{ double i_7174 = 0.0;
for (; (i_7174 < 3.0); (i_7174 = (i_7174 + 1.0))) {
(void)({ Value t242 = G.LAMPS_288; double t243 = i_7174; ({ const Value t241 = element(c2_7172, i_7174); put(t242, Value(t243), t241); t241; }); });
} }
return (equal(c2_7172, G.COOL_287) ? 1.0 : 0.0);
}
// lineTo 10279
Value w110(const Call& c) { (void)c; Value self = c.self;  const Value own8_7788 = c.fn->held_()[0]; Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7834 = c[0]; Value y_7835 = c[1]; 
(void)f105(self, x_7834, y_7835, undefined, cur_7791, subs_7790, M7_7789);
(void)({ const Value t1078 = get(own8_7788, NM(165), SITE(729)); ({ const Value t1079[] = {self, x_7834, y_7835}; invoke(t1078, NM(226), SITE(730), t1079, uint32_t(3)); }); });
return undefined;
}
// r 13243
Value f232(double n3_8876, Value o_8845) { Globals& G = *now_; 
return ({ const Value t3077[] = {get(o_8845, NM(106), SITE(1960)), Value(n3_8876)}; call(G.hash_224, undefined, t3077, uint32_t(2)); });
}
// man4 15145
Value f268(double x_9185, double y_9186, Value q2_9187, Value P14_9161, Value a2_9162, double b_9163, Value K_9160, Value L3_9168, Value on13_9167) { Globals& G = *now_; 
(void)({ const Value t3770 = P14_9161; ({ const Value t3771[] = {add(a2_9162, Value(x_9185)), Value(((b_9163 + y_9186) + 1.54)), Value(0.12), f264(G.SKIN2_565, MISSING, K_9160, L3_9168, on13_9167), Value(false)}; invoke(t3770, NM(231), SITE(2369), t3771, uint32_t(5)); }); });
(void)f267((x_9185 - 0.22), (y_9186 + 0.75), 0.44, 0.66, q2_9187, 0.6, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167);
if (!truthy(y_9186)) {
(void)f267((x_9185 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167);
}
return undefined;
}
// heartIn 17138
Value f292(Value K_9356, Value t_9357) { Globals& G = *now_; 
for (Walk t4176(({ const Value t4177[] = {get(K_9356, NM(119), SITE(2618)), t_9357}; call(G.heartsOf_621, undefined, t4177, uint32_t(2)); })); t4176.next();) { Value q2_9358 = t4176.now();
{
double m3_9359 = ({ Value t4179 = get(K_9356, NM(181), SITE(2619)); (num(t4179) / num(({ Value t4178 = get(q2_9358, NM(108), SITE(2620)); add(t4178, get(K_9356, NM(285), SITE(2621))); }))); }); Value x_9360 = ({ const Value t4180 = K_9356; ({ const Value t4181[] = {get(q2_9358, NM(77), SITE(2622)), get(q2_9358, NM(108), SITE(2623))}; invoke(t4180, NM(296), SITE(2624), t4181, uint32_t(2)); }); }); double w_9361 = ((num(get(({ Value t4182 = G.CHURCH_496; element(t4182, get(q2_9358, NM(56), SITE(2625))); }), NM(4), SITE(2626))) / 2.0) * m3_9359);
if ((({ double t4183 = (num(x_9360) - w_9361); less(Value(t4183), add(get(K_9356, NM(300), SITE(2627)), Value(40.0)), 0); }) && ({ Value t4184 = add(x_9360, Value(w_9361)); less(t4184, Value(((num(get(get(K_9356, NM(82), SITE(2628)), NM(7), SITE(2629))) - 40.0) - (24.0 * m3_9359))), 1); }))) {
(void)f293(K_9356, q2_9358, made(SHAPE(37), {x_9360, add(({ const Value t4185 = K_9356; ({ const Value t4186[] = {({ const Value t4187 = get(K_9356, NM(78), SITE(2630)); ({ const Value t4188[] = {Value((num(get(q2_9358, NM(77), SITE(2631))) - 10.0)), get(q2_9358, NM(108), SITE(2632))}; invoke(t4187, NM(53), SITE(2633), t4188, uint32_t(2)); }); }), get(q2_9358, NM(108), SITE(2634))}; invoke(t4185, NM(297), SITE(2635), t4186, uint32_t(2)); }); }), Value(1.0)), Value(m3_9359)}));
}
}
}
return undefined;
}
// nameOf2 19042
Value f392(Value t_9876) { Globals& G = *now_; 
return ({ const Value t5114 = element(G.SAME_365, t_9876); truthy(t5114) ? t5114 : t_9876; });
}
// function 19054
Value w401(const Call& c) { (void)c;   const Value j_9892 = c.fn->held_()[0]; const Value key7_9893 = c.fn->held_()[1]; Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t5140 = ({ Value t5137; t5137 = ({ const Value t5139 = f397(j_9892, key7_9893, listed({f396(Value((num(j_9892) - 1.0)), key7_9893, seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424), ({ double t5138 = (num(j_9892) - 1.0); f397(Value(t5138), key7_9893, listed({f396(Value((num(j_9892) - 2.0)), key7_9893, seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424)}), seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424); })}), seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424); if (t5139.none()) goto L5136; get(t5139, NM(110), SITE(3246)); }); L5136: t5137; }); !t5140.none() ? t5140 : Value((-1.0)); });
}
// carried 20458
Value w484(const Call& c) { Globals& G = *now_; (void)c;     Value c2_10382 = c[0]; Value o_10383 = c[1]; const Value t6099 = listOf(c[2]); Value k_10384 = element(t6099, 0.0); Value x_10385 = element(t6099, 1.0); Value y_10386 = element(t6099, 2.0); Value i_10387 = c[3]; Value m3_10388 = c[4]; Value w_10389 = c[5]; Value T4_10390 = c[6]; 
Value q2_10391 = element(G.CARS_723, k_10384); Value col_10392 = ({ Value t6102 = G.LOTS_731; element(t6102, double(i32(({ Value t6101 = ({ const Value t6100[] = {add(Value((double(i32(num(get(o_10383, NM(49), SITE(4020)))) | i32(0.0)) * 9.0)), i_10387), Value(63.0)}; call(G.hashOf_713, undefined, t6100, uint32_t(2)); }); (num(t6101) * num(lengthOf(G.LOTS_731, SITE(4021)))); })) | i32(0.0))); });
(void)({ const Value t6103 = c2_10382; invoke(t6103, NM(31), SITE(4022), nullptr, uint32_t(0)); });
(void)({ const Value t6104 = c2_10382; ({ const Value t6105[] = {x_10385, y_10386}; invoke(t6104, NM(180), SITE(4023), t6105, uint32_t(2)); }); });
Value p_10393 = made(SHAPE(78), {k_10384, i_10387, Value(0.0)});
(void)f455(c2_10382, q2_10391, T4_10390, k_10384);
for (Walk t6106(get(q2_10391, NM(4), SITE(4024))); t6106.next();) { const Value t6107 = listOf(t6106.now()); Value a2_10394 = element(t6107, 0.0); Value r_10395 = element(t6107, 1.0);
(void)f456(c2_10382, p_10393, q2_10391, a2_10394, r_10395, m3_10388, w_10389, T4_10390, TX(269), Value(0.0));
}
(void)({ const Value t6109 = ({ const Value t6108[] = {col_10392}; call(T4_10390, undefined, t6108, uint32_t(1)); }); set(c2_10382, NM(25), t6109, SITE(4025)); t6109; });
(void)({ const Value t6110 = c2_10382; ({ const Value t6111[] = {get(q2_10391, NM(96), SITE(4026))}; invoke(t6110, NM(161), SITE(4027), t6111, uint32_t(1)); }); });
(void)({ const Value t6113 = ({ const Value t6112[] = {TX(249)}; call(T4_10390, undefined, t6112, uint32_t(1)); }); set(c2_10382, NM(158), t6113, SITE(4028)); t6113; });
(void)({ const double t6114 = (num(w_10389) * 0.7); set(c2_10382, NM(162), Value(t6114), SITE(4029)); t6114; });
(void)({ const Value t6115 = c2_10382; ({ const Value t6116[] = {get(q2_10391, NM(96), SITE(4030))}; invoke(t6115, NM(163), SITE(4031), t6116, uint32_t(1)); }); });
if (truthy(get(q2_10391, NM(236), SITE(4032)))) {
{
(void)({ const Value t6118 = ({ const Value t6117[] = {TX(270)}; call(T4_10390, undefined, t6117, uint32_t(1)); }); set(c2_10382, NM(25), t6118, SITE(4033)); t6118; });
(void)({ const Value t6119 = c2_10382; ({ const Value t6120[] = {get(q2_10391, NM(236), SITE(4034))}; invoke(t6119, NM(161), SITE(4035), t6120, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10391, NM(121), SITE(4036)))) {
(void)f469(c2_10382, get(q2_10391, NM(121), SITE(4037)), T4_10390, TX(271), w_10389);
}
if (less(m3_10388, Value(8.0), 1)) {
(void)f458(c2_10382, q2_10391, T4_10390, p_10393);
}
(void)({ const Value t6121 = c2_10382; invoke(t6121, NM(38), SITE(4038), nullptr, uint32_t(0)); });
return undefined;
}
// function 22140
Value w504(const Call& c) { (void)c;   const Value out10_10559 = c.fn->held_()[0]; const Value o_10558 = c.fn->held_()[1]; const Value mid5_10564 = c.fn->held_()[2]; const double y_10562 = num(c.fn->held_()[3]); const Value g_10560 = c.fn->held_()[4]; const Value w_10563 = c.fn->held_()[5];  Value e_10565 = c[0]; Value n3_10566 = c[1]; 
return ({ const Value t6585 = out10_10559; ({ const Value t6586[] = {made(SHAPE(81), {({ Value t6588 = get(o_10558, NM(77), SITE(4422)); add(t6588, Value(({ Value t6587 = get(o_10558, NM(114), SITE(4423)); (num(t6587) * (num(get(e_10565, NM(53), SITE(4424))) - num(mid5_10564))); }))); }), Value((y_10562 + (truthy(({ const Value t6590 = n3_10566; !truthy(t6590) ? t6590 : g_10560; })) ? ({ Value t6589 = get(g_10560, NM(534), SITE(4425)); (num(t6589) * num(get(o_10558, NM(114), SITE(4426)))); }) : 0.0))), (truthy(g_10560) ? (truthy(n3_10566) ? get(g_10560, NM(600), SITE(4427)) : get(g_10560, NM(599), SITE(4428))) : Value(0.0)), Value((num(get(e_10565, NM(58), SITE(4429))) / 2.0)), w_10563})}; invoke(t6585, NM(2), SITE(4430), t6586, uint32_t(1)); }); });
}
// put6 25108
Value f527(Value got_10835, Value c2_10808, bool big3_10821, double w_10815, Value line8_10818) { Globals& G = *now_; 
if (!truthy(lengthOf(got_10835, SITE(4965)))) {
return undefined;
}
Value l_10869 = ({ const Value t7295 = got_10835; ({ const Value t7296[] = {Value(0.0)}; invoke(t7295, NM(318), SITE(4966), t7296, uint32_t(1)); }); }); Value cols_10870 = ({ const Value t7302 = ({ Arr* t7297 = array(1); spread(t7297, ({ const Value t7298[] = {({ const Value t7301 = ({ const Value t7299 = l_10869; ({ const Value t7300[] = {Value(function(w529, "", 1, {}, 2))}; invoke(t7299, NM(16), SITE(4967), t7300, uint32_t(1)); }); }); invoke(t7301, NM(201), SITE(4968), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(4969)), t7298, uint32_t(1)); })); Value{t7297}; }); invoke(t7302, NM(201), SITE(4970), nullptr, uint32_t(0)); });
(void)({ const Value t7303[] = {Value(function(w530, "", 0, {Value(big3_10821), l_10869, Value(w_10815), line8_10818, c2_10808, cols_10870}, 2))}; call(G.plain_438, undefined, t7303, uint32_t(1)); });
return undefined;
}
// kin 26212
Value f653(Value c2_11065_p, Value name_11066, Value x_11067, Value y_11068, Value m0_11069, Value o_11070) { Globals& G = *now_; Box* c2_11065 = box(c2_11065_p); if (missing(o_11070)) o_11070 = Value(object()); 
Value q2_11071 = ({ const Value t8225[] = {element(G.KIN_897, name_11066)}; call(G.build_911, undefined, t8225, uint32_t(1)); }); Value S37_11072 = get(q2_11071, NM(77), SITE(5379)); double k_11073 = 1.0; double m3_11074 = (((num(m0_11069) * num(({ const Value t8226 = get(o_11070, NM(135), SITE(5380)); truthy(t8226) ? t8226 : Value(1.0); }))) * num(S37_11072)) * k_11073); double px3_11075 = m3_11074; bool young_11076 = less(({ const Value t8227 = get(o_11070, NM(135), SITE(5381)); truthy(t8227) ? t8227 : Value(1.0); }), Value(0.75), 0); Value id_11077 = ({ const Value t8228[] = {o_11070}; call(G.seedOf_906, undefined, t8228, uint32_t(1)); }); Value T4_11078 = ({ const Value t8230 = get(o_11070, NM(123), SITE(5382)); !t8230.none() ? t8230 : Value((num(({ const Value t8229 = get(o_11070, NM(751), SITE(5383)); truthy(t8229) ? t8229 : Value(0.0); })) / 1.4)); }); bool step4_11079 = ({ Value t8231 = get(o_11070, NM(111), SITE(5384)); !equal(t8231, ({ 0.0; undefined; })); }); bool fine_11080 = (px3_11075 > 19.0); bool near13_11081 = (px3_11075 > 30.0); bool close3_11082 = (px3_11075 > 48.0); double lw_11083 = (num(({ const Value t8232 = get(o_11070, NM(4), SITE(5385)); truthy(t8232) ? t8232 : Value(0.8); })) / m3_11074); Value line8_11084 = ({ const Value t8233 = get(o_11070, NM(48), SITE(5386)); truthy(t8233) ? t8233 : G.INK_912; }); Value suit2_11085 = get(o_11070, NM(638), SITE(5387));
Value coat3_11086 = ({ const Value t8239 = ({ const bool t8234 = !truthy(suit2_11085); !t8234 ? Value(t8234) : get(o_11070, NM(291), SITE(5388)); }); !truthy(t8239) ? t8239 : ({ Value t8238 = get(q2_11071, NM(752), SITE(5389)); element(t8238, ({ const Value t8235[] = {Value(({ Value t8237 = ({ const Value t8236[] = {id_11077, Value(41.0)}; call(G.hash_224, undefined, t8236, uint32_t(2)); }); (num(t8237) * num(lengthOf(get(q2_11071, NM(752), SITE(5390)), SITE(5391)))); }))}; call(G.floor_874, undefined, t8235, uint32_t(1)); })); }); }); Value given3_11087 = ({ const Value t8240 = get(o_11070, NM(753), SITE(5392)); truthy(t8240) ? t8240 : Value(!truthy(coat3_11086)); }); Value base10_11088 = (truthy(given3_11087) ? get(o_11070, NM(161), SITE(5393)) : ({ const Value t8241 = o_11070; ({ const Value t8242[] = {element(coat3_11086, 0.0)}; invoke(t8241, NM(291), SITE(5394), t8242, uint32_t(1)); }); })); Value pat_11089 = (truthy(suit2_11085) ? TX(2) : element(({ const Value t8247 = coat3_11086; truthy(t8247) ? t8247 : ({ Value t8246 = get(q2_11071, NM(752), SITE(5395)); element(t8246, ({ const Value t8243[] = {Value(({ Value t8245 = ({ const Value t8244[] = {id_11077, Value(41.0)}; call(G.hash_224, undefined, t8244, uint32_t(2)); }); (num(t8245) * num(lengthOf(get(q2_11071, NM(752), SITE(5396)), SITE(5397)))); }))}; call(G.floor_874, undefined, t8243, uint32_t(1)); })); }); }), 2.0)); Value other2_11090 = (truthy(suit2_11085) ? base10_11088 : (truthy(given3_11087) ? ({ const Value t8252 = get(o_11070, NM(754), SITE(5398)); truthy(t8252) ? t8252 : ({ const Value t8248[] = {base10_11088, (less(({ Value t8251 = element(({ const Value t8249[] = {base10_11088}; call(G.rgb3_878, undefined, t8249, uint32_t(1)); }), 0.0); add(t8251, element(({ const Value t8250[] = {base10_11088}; call(G.rgb3_878, undefined, t8250, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(441) : TX(442)), Value(0.6)}; call(G.blend3_880, undefined, t8248, uint32_t(3)); }); }) : ({ const Value t8253 = o_11070; ({ const Value t8254[] = {element(coat3_11086, 1.0)}; invoke(t8253, NM(291), SITE(5399), t8254, uint32_t(1)); }); }))); Value hcol_11091 = (truthy(suit2_11085) ? ({ const Value t8255 = get(o_11070, NM(541), SITE(5400)); truthy(t8255) ? t8255 : base10_11088; }) : (truthy(get(q2_11071, NM(755), SITE(5402))) ? other2_11090 : (truthy(({ const bool t8257 = equal(pat_11089, TX(443)); t8257 ? Value(t8257) : ({ const bool t8256 = equal(pat_11089, TX(444)); !t8256 ? Value(t8256) : get(q2_11071, NM(139), SITE(5401)); }); })) ? other2_11090 : base10_11088))); Value ink_11092 = ({ const Value t8258[] = {base10_11088, TX(445), Value(0.82)}; call(G.blend3_880, undefined, t8258, uint32_t(3)); }); Value pale2_11093 = ({ const Value t8259[] = {base10_11088, TX(446), Value(0.55)}; call(G.blend3_880, undefined, t8259, uint32_t(3)); });
Value L42_11094 = (truthy(({ const Value t8269 = G.DARKLEG_909; ({ const Value t8270[] = {pat_11089}; invoke(t8269, NM(57), SITE(5409), t8270, uint32_t(1)); }); })) ? ({ const Value t8260[] = {base10_11088, (equal(pat_11089, TX(449)) ? TX(447) : TX(448)), Value((equal(pat_11089, TX(449)) ? 0.25 : 0.72))}; call(G.blend3_880, undefined, t8260, uint32_t(3)); }) : (truthy(({ const Value t8267 = G.PALELEG_910; ({ const Value t8268[] = {pat_11089}; invoke(t8267, NM(57), SITE(5408), t8268, uint32_t(1)); }); })) ? ((equal(pat_11089, TX(451)) || equal(pat_11089, TX(452))) ? (({ Value t8263 = element(({ const Value t8261[] = {base10_11088}; call(G.rgb3_878, undefined, t8261, uint32_t(1)); }), 0.0); less(t8263, element(({ const Value t8262[] = {other2_11090}; call(G.rgb3_878, undefined, t8262, uint32_t(1)); }), 0.0), 1); }) ? base10_11088 : other2_11090) : (equal(pat_11089, TX(450)) ? pale2_11093 : other2_11090)) : (truthy(get(q2_11071, NM(756), SITE(5407))) ? (truthy(get(o_11070, NM(291), SITE(5406))) ? ({ const Value t8264 = o_11070; ({ const Value t8265[] = {get(q2_11071, NM(756), SITE(5403))}; invoke(t8264, NM(291), SITE(5404), t8265, uint32_t(1)); }); }) : ({ const Value t8266[] = {base10_11088, get(q2_11071, NM(756), SITE(5405)), Value(0.85)}; call(G.blend3_880, undefined, t8266, uint32_t(3)); })) : (equal(pat_11089, TX(453)) ? other2_11090 : base10_11088))));
Value calm2_11095 = ({ const Value t8272 = ({ const Value t8271 = get(o_11070, NM(757), SITE(5410)); truthy(t8271) ? t8271 : Value(!fine_11080); }); truthy(t8272) ? t8272 : Value(step4_11079); }); Value look7_11096 = (truthy(({ const Value t8278 = ({ const Value t8277 = ({ const Value t8276 = ({ const Value t8275 = get(q2_11071, NM(755), SITE(5412)); truthy(t8275) ? t8275 : calm2_11095; }); truthy(t8276) ? t8276 : Value((less(get(o_11070, NM(758), SITE(5413)), Value(0.3), 1) && !truthy(get(o_11070, NM(91), SITE(5414))))); }); truthy(t8277) ? t8277 : get(o_11070, NM(642), SITE(5415)); }); truthy(t8278) ? t8278 : get(o_11070, NM(759), SITE(5416)); })) ? Value(0.0) : ({ const Value t8274 = get(o_11070, NM(91), SITE(5411)); !t8274.none() ? t8274 : ({ const Value t8273[] = {T4_11078, id_11077, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_905, undefined, t8273, uint32_t(8)); }); })); Value itch_11097 = (truthy(({ const Value t8285 = ({ const Value t8284 = ({ const Value t8283 = ({ const Value t8282 = ({ const Value t8281 = ({ const bool t8280 = !truthy(calm2_11095); !t8280 ? Value(t8280) : get(q2_11071, NM(760), SITE(5417)); }); !truthy(t8281) ? t8281 : Value(!truthy(get(o_11070, NM(758), SITE(5418)))); }); !truthy(t8282) ? t8282 : Value(!truthy(get(o_11070, NM(761), SITE(5419)))); }); !truthy(t8283) ? t8283 : Value(!truthy(get(o_11070, NM(642), SITE(5420)))); }); !truthy(t8284) ? t8284 : Value(!truthy(get(o_11070, NM(759), SITE(5421)))); }); !truthy(t8285) ? t8285 : Value(less(look7_11096, Value(0.01), 0)); })) ? ({ const Value t8279[] = {T4_11078, id_11077, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_905, undefined, t8279, uint32_t(8)); }) : Value(0.0));
bool blink2_11098 = (near13_11081 && (Jmod(({ double t8286 = (num(T4_11078) * 0.29); (t8286 + (num(id_11077) * 0.173)); }), 1.0) < 0.034)); Value chew_11099 = (truthy(({ const Value t8291 = ({ const bool t8288 = (near13_11081 && !step4_11079); !t8288 ? Value(t8288) : get(q2_11071, NM(762), SITE(5422)); }); !truthy(t8291) ? t8291 : ({ const Value t8290 = get(o_11070, NM(758), SITE(5423)); truthy(t8290) ? t8290 : Value(less(({ const Value t8289[] = {T4_11078, id_11077, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_905, undefined, t8289, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t8287[] = {add(Value((num(T4_11078) * 8.6)), id_11077)}; call(G.sin3_866, undefined, t8287, uint32_t(1)); }) : Value(0.0)); double flick3_11100 = (near13_11081 ? ({ Value t8294 = ({ const Value t8292[] = {T4_11078, id_11077, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_905, undefined, t8292, uint32_t(8)); }); (num(t8294) * num(({ const Value t8293[] = {Value((num(T4_11078) * 34.0))}; call(G.sin3_866, undefined, t8293, uint32_t(1)); }))); }) : 0.0); double flick22_11101 = (near13_11081 ? ({ Value t8297 = ({ const Value t8295[] = {T4_11078, id_11077, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_905, undefined, t8295, uint32_t(8)); }); (num(t8297) * num(({ const Value t8296[] = {Value((num(T4_11078) * 31.0))}; call(G.sin3_866, undefined, t8296, uint32_t(1)); }))); }) : 0.0); double breath_11102 = (near13_11081 ? (num(({ const Value t8298[] = {add(Value((num(T4_11078) * 1.7)), id_11077)}; call(G.sin3_866, undefined, t8298, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t8299 = c2_11065->v; invoke(t8299, NM(31), SITE(5424), nullptr, uint32_t(0)); });
(void)({ const Value t8300 = c2_11065->v; ({ const Value t8301[] = {x_11067, y_11068}; invoke(t8300, NM(180), SITE(5425), t8301, uint32_t(2)); }); });
if (truthy(get(o_11070, NM(169), SITE(5426)))) {
(void)({ const Value t8302 = c2_11065->v; ({ const Value t8303[] = {Value((-num(get(o_11070, NM(169), SITE(5427)))))}; invoke(t8302, NM(553), SITE(5428), t8303, uint32_t(1)); }); });
}
(void)({ const Value t8304 = c2_11065->v; ({ const Value t8305[] = {Value((num(({ const Value t8306 = get(o_11070, NM(114), SITE(5429)); truthy(t8306) ? t8306 : Value(1.0); })) * m3_11074)), Value((-m3_11074))}; invoke(t8304, NM(155), SITE(5430), t8305, uint32_t(2)); }); });
(void)({ Value t8309 = c2_11065->v; ({ const Value t8308 = ({ const Value t8307 = TX(82); set(c2_11065->v, NM(157), t8307, SITE(5431)); t8307; }); set(t8309, NM(156), t8308, SITE(5432)); t8308; }); });
Value al_11103 = get(c2_11065->v, NM(45), SITE(5433)); Value eat_11104 = ({ const Value t8310[] = {({ const Value t8311 = get(o_11070, NM(758), SITE(5434)); truthy(t8311) ? t8311 : Value(0.0); })}; call(G.clamp4_220, undefined, t8310, uint32_t(1)); });
double ph_11105 = (step4_11079 ? ({ Value t8312 = get(o_11070, NM(111), SITE(5435)); (num(t8312) / G.TAU16_865); }) : 0.0); Value leap3_11106 = ({ const Value t8313 = get(o_11070, NM(490), SITE(5436)); truthy(t8313) ? t8313 : Value(0.0); }); Value g_11107 = (truthy(get(o_11070, NM(336), SITE(5438))) ? (truthy(({ const Value t8314 = get(q2_11071, NM(763), SITE(5437)); !truthy(t8314) ? t8314 : Value((px3_11075 > 0.0)); })) ? TX(454) : TX(455)) : TX(62)); const Value t8315 = listOf(element(G.GAITS_899, g_11107)); Value OFF5_11108 = element(t8315, 0.0); Value duty_11109 = element(t8315, 1.0); double bob_11110 = (step4_11079 ? ({ double t8317 = (truthy(get(o_11070, NM(336), SITE(5439))) ? 0.035 : 0.012); (t8317 * num(({ const Value t8316[] = {Value(((ph_11105 * G.TAU16_865) * 2.0))}; call(G.sin3_866, undefined, t8316, uint32_t(1)); }))); }) : breath_11102); double down5_11111 = (truthy(get(o_11070, NM(761), SITE(5440))) ? 1.0 : 0.0); double drop3_11112 = (truthy(down5_11111) ? ({ double t8319 = (num(({ const Value t8318[] = {element(get(q2_11071, NM(545), SITE(5441)), 1.0), element(get(q2_11071, NM(764), SITE(5442)), 1.0)}; call(G.min3_868, undefined, t8318, uint32_t(2)); })) - 0.13); (t8319 - num(element(get(q2_11071, NM(765), SITE(5443)), 2.0))); }) : 0.0);
double rise_11113 = ({ Value t8322 = ({ const Value t8320 = get(o_11070, NM(380), SITE(5444)); truthy(t8320) ? t8320 : Value(0.0); }); (num(t8322) / (num(S37_11072) * num(({ const Value t8321 = get(o_11070, NM(135), SITE(5445)); truthy(t8321) ? t8321 : Value(1.0); })))); }); Value sit2_11114 = ({ const Value t8323 = get(o_11070, NM(766), SITE(5446)); truthy(t8323) ? t8323 : Value(0.0); }); double tilt2_11115 = ({ double t8331 = ({ double t8328 = ({ double t8325 = (truthy(get(o_11070, NM(759), SITE(5448))) ? (0.5 * num(get(o_11070, NM(759), SITE(5447)))) : 0.0); (t8325 + (truthy(sit2_11114) ? (num(({ const Value t8324[] = {q2_11071}; call(G.sitAt_900, undefined, t8324, uint32_t(1)); })) * num(sit2_11114)) : 0.0)); }); (t8328 + (truthy(rise_11113) ? std::asin(num(({ const Value t8326[] = {Value(((rise_11113 * 0.82) / ({ Value t8327 = element(get(q2_11071, NM(764), SITE(5449)), 0.0); (num(t8327) - num(element(get(q2_11071, NM(545), SITE(5450)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t8326, uint32_t(3)); }))) : 0.0)); }); (t8331 + (truthy(({ const bool t8330 = step4_11079; !t8330 ? Value(t8330) : get(o_11070, NM(336), SITE(5451)); })) ? (0.05 * num(({ const Value t8329[] = {Value(((ph_11105 * G.TAU16_865) + 0.6))}; call(G.sin3_866, undefined, t8329, uint32_t(1)); }))) : 0.0)); }); Value px0_11116 = (truthy(({ const Value t8332 = get(o_11070, NM(759), SITE(5454)); truthy(t8332) ? t8332 : sit2_11114; })) ? element(get(q2_11071, NM(764), SITE(5452)), 0.0) : element(get(q2_11071, NM(545), SITE(5453)), 0.0)); Value py0_11117 = (truthy(({ const Value t8333 = get(o_11070, NM(759), SITE(5457)); truthy(t8333) ? t8333 : sit2_11114; })) ? element(get(q2_11071, NM(764), SITE(5455)), 1.0) : element(get(q2_11071, NM(545), SITE(5456)), 1.0)); Value ct_11118 = ({ const Value t8334[] = {Value(tilt2_11115)}; call(G.cos3_867, undefined, t8334, uint32_t(1)); }); Value st4_11119 = ({ const Value t8335[] = {Value(tilt2_11115)}; call(G.sin3_866, undefined, t8335, uint32_t(1)); });
Value R3_11120 = Value(function(w654, "R3", 2, {px0_11116, py0_11117, ct_11118, st4_11119, Value(drop3_11112), Value(bob_11110)}, 2)); Value hip_11121 = ({ Arr* t8336 = array(1); spread(t8336, get(q2_11071, NM(545), SITE(5458))); const Value t8336r = call(R3_11120, undefined, t8336->a, uint32_t(t8336->n)); keep(t8336); t8336r; }); Value elb_11122 = ({ Arr* t8337 = array(1); spread(t8337, get(q2_11071, NM(764), SITE(5459))); const Value t8337r = call(R3_11120, undefined, t8337->a, uint32_t(t8337->n)); keep(t8337); t8337r; });
Value legs_11123 = ({ const Value t8338 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t8339[] = {Value(function(w655, "", 1, {hip_11121, elb_11122, q2_11071, leap3_11106, Value(step4_11079), Value(ph_11105), OFF5_11108, o_11070, duty_11109, Value(down5_11111), Value(fine_11080), id_11077, Value(rise_11113), sit2_11114, itch_11097, T4_11078}, 2))}; invoke(t8338, NM(16), SITE(5460), t8339, uint32_t(1)); }); });
Value leg3_11124 = Value(function(w656, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_11065), 0)}, 2));
double nod_11125 = ((step4_11079 && !truthy(get(q2_11071, NM(755), SITE(5461)))) ? (0.018 * num(({ const Value t8340[] = {Value((((ph_11105 * G.TAU16_865) * 2.0) + 0.8))}; call(G.sin3_866, undefined, t8340, uint32_t(1)); }))) : 0.0); Value W8_11126 = ({ Arr* t8341 = array(1); spread(t8341, get(q2_11071, NM(767), SITE(5462))); const Value t8341r = call(R3_11120, undefined, t8341->a, uint32_t(t8341->n)); keep(t8341); t8341r; }); Value C5_11127 = ({ Arr* t8342 = array(1); spread(t8342, get(q2_11071, NM(768), SITE(5463))); const Value t8342r = call(R3_11120, undefined, t8342->a, uint32_t(t8342->n)); keep(t8342); t8342r; }); Value N0_11128 = ({ Arr* t8343 = array(1); spread(t8343, get(q2_11071, NM(172), SITE(5464))); const Value t8343r = call(R3_11120, undefined, t8343->a, uint32_t(t8343->n)); keep(t8343); t8343r; }); Value Ny_11129 = element(get(q2_11071, NM(769), SITE(5465)), 1.0); double hs_11130 = (({ Value t8346 = ({ const Value t8344 = get(q2_11071, NM(30), SITE(5466)); truthy(t8344) ? t8344 : Value(1.0); }); (num(t8346) * num(({ const Value t8345 = get(q2_11071, NM(770), SITE(5467)); truthy(t8345) ? t8345 : Value(1.0); }))); }) * (young_11076 ? 1.24 : 1.0)); double tug_11131 = ((less(eat_11104, Value(0.6), 1) && !truthy(get(q2_11071, NM(755), SITE(5468)))) ? (0.02 * num(({ const Value t8347[] = {add(Value((num(T4_11078) * 3.1)), id_11077)}; call(G.sin3_866, undefined, t8347, uint32_t(1)); }))) : 0.0);
Value N8_11132 = listed({add(({ const Value t8348[] = {element(N0_11128, 0.0), add(element(get(q2_11071, NM(769), SITE(5469)), 0.0), Value((truthy(rise_11113) ? 0.02 : 0.0))), ({ const Value t8349[] = {eat_11104, Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t8349, uint32_t(3)); })}; call(G.mix3_221, undefined, t8348, uint32_t(3)); }), Value(tug_11131)), ({ const Value t8350[] = {add(element(N0_11128, 1.0), Value(nod_11125)), add(Ny_11129, Value((truthy(rise_11113) ? (rise_11113 * 0.6) : 0.0))), eat_11104}; call(G.mix3_221, undefined, t8350, uint32_t(3)); })});
if ((less(eat_11104, Value(0.0), 1) && less(eat_11104, Value(1.0), 0))) {
(void)({ const Value t8351 = N8_11132; const Value t8352 = Value(0.0); const Value t8353 = element(t8351, t8352); const Value t8354 = add(t8353, Value((0.16 * num(({ const Value t8355[] = {Value((num(eat_11104) * num(G.PI4_875)))}; call(G.sin3_866, undefined, t8355, uint32_t(1)); }))))); put(t8351, t8352, t8354); t8354; });
}
if (truthy(sit2_11114)) {
{
(void)({ const Value t8356 = N8_11132; const Value t8357 = Value(0.0); const Value t8358 = element(t8356, t8357); const Value t8359 = add(t8358, Value(({ double t8360 = (0.14 * num(sit2_11114)); (t8360 * (1.0 - num(eat_11104))); }))); put(t8356, t8357, t8359); t8359; });
(void)({ const Value t8361 = N8_11132; const Value t8362 = Value(1.0); const Value t8363 = element(t8361, t8362); const double t8364 = (num(t8363) - ({ double t8365 = (0.06 * num(sit2_11114)); (t8365 * (1.0 - num(eat_11104))); })); put(t8361, t8362, Value(t8364)); t8364; });
}
}
if ((young_11076 && !truthy(eat_11104))) {
(void)({ const Value t8366 = N8_11132; const Value t8367 = Value(1.0); const Value t8368 = element(t8366, t8367); const double t8369 = (num(t8368) - 0.04); put(t8366, t8367, Value(t8369)); t8369; });
}
if (truthy(itch_11097)) {
{
(void)({ const Value t8370 = N8_11132; const Value t8371 = Value(0.0); const Value t8372 = element(t8370, t8371); const double t8373 = (num(t8372) - (0.22 * num(itch_11097))); put(t8370, t8371, Value(t8373)); t8373; });
(void)({ const Value t8374 = N8_11132; const Value t8375 = Value(1.0); const Value t8376 = element(t8374, t8375); const double t8377 = (num(t8376) - (0.18 * num(itch_11097))); put(t8374, t8375, Value(t8377)); t8377; });
}
}
if (truthy(({ const double t8378 = down5_11111; !truthy(t8378) ? Value(t8378) : Value(less(eat_11104, Value(0.5), 1)); }))) {
(void)({ const Value t8380 = ({ const Value t8379[] = {element(N8_11132, 1.0), Value(0.3)}; call(G.max3_869, undefined, t8379, uint32_t(2)); }); put(N8_11132, Value(1.0), t8380); t8380; });
}
Value ha_11133 = add(({ Value t8384 = ({ Value t8382 = ({ const Value t8381[] = {get(q2_11071, NM(771), SITE(5470)), get(q2_11071, NM(772), SITE(5471)), eat_11104}; call(G.mix3_221, undefined, t8381, uint32_t(3)); }); add(t8382, Value((truthy(itch_11097) ? ((-0.5) * num(itch_11097)) : 0.0))); }); add(t8384, Value(((((near13_11081 && !step4_11079) && !truthy(eat_11104)) && !truthy(get(q2_11071, NM(755), SITE(5472)))) ? (0.1 * num(({ const Value t8383[] = {T4_11078, id_11077, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_905, undefined, t8383, uint32_t(8)); }))) : 0.0))); }), Value(nod_11125));
Value crest2_11134 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_11137 = less(look7_11096, Value(0.5), 1); double squeeze2_11138 = (less(look7_11096, Value(0.0), 1) ? (turnd_11137 ? (0.55 + ((0.45 * (num(look7_11096) - 0.5)) * 2.0)) : (1.0 - (num(look7_11096) * 0.9))) : 1.0); Value face4_11139 = ({ const bool t8385 = turnd_11137; !t8385 ? Value(t8385) : get(q2_11071, NM(641), SITE(5473)); });




Value shadeF_11144 = ({ const Value t8386[] = {base10_11088, TX(456), Value(0.34)}; call(G.blend3_880, undefined, t8386, uint32_t(3)); });
Value toe_11146 = Value(function(w666, "toe", 1, {q2_11071, Value(reinterpret_cast<uint64_t>(c2_11065), 0), suit2_11085, L42_11094, Value(close3_11082), Value(down5_11111), o_11070, base10_11088}, 2));
Value farLegs_11147 = ({ const Value t8387 = legs_11123; ({ const Value t8388[] = {Value(function(w667, "", 1, {}, 2))}; invoke(t8387, NM(52), SITE(5474), t8388, uint32_t(1)); }); }); Value nearLegs_11148 = ({ const Value t8389 = legs_11123; ({ const Value t8390[] = {Value(function(w668, "", 1, {}, 2))}; invoke(t8389, NM(52), SITE(5475), t8390, uint32_t(1)); }); });
(void)({ const Value t8391 = shadeF_11144; set(c2_11065->v, NM(25), t8391, SITE(5476)); t8391; });
(void)({ const Value t8392 = c2_11065->v; invoke(t8392, NM(159), SITE(5477), nullptr, uint32_t(0)); });
(void)({ const Value t8393 = farLegs_11147; ({ const Value t8394[] = {leg3_11124}; invoke(t8393, NM(21), SITE(5478), t8394, uint32_t(1)); }); });
if (fine_11080) {
{
(void)({ Value t8396 = c2_11065->v; ({ const double t8395 = (num(al_11103) * 0.55); set(t8396, NM(45), Value(t8395), SITE(5479)); t8395; }); });
(void)({ const Value t8397 = line8_11084; set(c2_11065->v, NM(158), t8397, SITE(5480)); t8397; });
(void)({ const double t8398 = (lw_11083 * 2.0); set(c2_11065->v, NM(162), Value(t8398), SITE(5481)); t8398; });
(void)({ const Value t8399 = c2_11065->v; invoke(t8399, NM(163), SITE(5482), nullptr, uint32_t(0)); });
(void)({ const Value t8400 = al_11103; set(c2_11065->v, NM(45), t8400, SITE(5483)); t8400; });
}
}
(void)({ const Value t8401 = c2_11065->v; invoke(t8401, NM(161), SITE(5484), nullptr, uint32_t(0)); });
if ((fine_11080 && !equal(L42_11094, base10_11088))) {
(void)f665(farLegs_11147, ({ const Value t8402[] = {L42_11094, TX(456), Value(0.34)}; call(G.blend3_880, undefined, t8402, uint32_t(3)); }), c2_11065);
}
if (fine_11080) {
(void)({ const Value t8403 = farLegs_11147; ({ const Value t8404[] = {toe_11146}; invoke(t8403, NM(21), SITE(5485), t8404, uint32_t(1)); }); });
}




if (truthy(({ const Value t8406 = ({ const Value t8405 = get(q2_11071, NM(755), SITE(5486)); !truthy(t8405) ? t8405 : Value(!truthy(suit2_11085)); }); !truthy(t8406) ? t8406 : Value((px3_11075 > 9.0)); }))) {
(void)f672(true, other2_11090, c2_11065, farLegs_11147, nearLegs_11148, young_11076, bob_11110, eat_11104, tilt2_11115, drop3_11112, fine_11080, near13_11081, R3_11120, crest2_11134, C5_11127, N8_11132, ha_11133, hs_11130);
}
if (truthy(({ const Value t8407 = suit2_11085; !truthy(t8407) ? t8407 : Value(near13_11081); }))) {
(void)f665(farLegs_11147, get(suit2_11085, NM(773), SITE(5487)), c2_11065);
}
(void)f664(q2_11071, R3_11120, step4_11079, ph_11105, T4_11078, id_11077, fine_11080, itch_11097, o_11070, tilt2_11115, m3_11074, base10_11088, c2_11065, pat_11089, other2_11090, al_11103, line8_11084, lw_11083, near13_11081);
if (truthy(({ const Value t8413 = ({ const Value t8411 = ({ const Value t8410 = ({ const Value t8409 = ({ const Value t8408 = get(q2_11071, NM(774), SITE(5488)); !truthy(t8408) ? t8408 : Value(fine_11080); }); !truthy(t8409) ? t8409 : Value(!young_11076); }); !truthy(t8410) ? t8410 : Value(!truthy(suit2_11085)); }); !truthy(t8411) ? t8411 : Value(!truthy(down5_11111)); }); !truthy(t8413) ? t8413 : Value(less(({ const Value t8412[] = {id_11077, Value(49.0)}; call(G.hash_224, undefined, t8412, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t8414 = listOf(get(q2_11071, NM(774), SITE(5489))); Value X_11329 = element(t8414, 0.0); Value Y_11330 = element(t8414, 1.0); Value a2_11331 = element(t8414, 2.0); Value b_11332 = element(t8414, 3.0);
(void)f658(Value(function(w675, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11065), 0), X_11329, Y_11330, a2_11331, b_11332, pale2_11093, Value(near13_11081)}, 2)), c2_11065, tilt2_11115, drop3_11112, bob_11110, px0_11116, py0_11117);
}
}
(void)f659(Value(function(w676, "", 0, {face4_11139, q2_11071, hcol_11091, Value(flick22_11101), Value(flick3_11100), ha_11133, Value(step4_11079), Value(ph_11105), eat_11104, Value(reinterpret_cast<uint64_t>(c2_11065), 0), Value(near13_11081), al_11103, line8_11084, Value(lw_11083), Value(hs_11130), Value(young_11076), o_11070, Value(m3_11074), Value(close3_11082), id_11077}, 2)), c2_11065, N8_11132, face4_11139, squeeze2_11138, hs_11130, ha_11133);

if (fine_11080) {
{
(void)({ Value t8416 = c2_11065->v; ({ const double t8415 = (num(al_11103) * 0.72); set(t8416, NM(45), Value(t8415), SITE(5490)); t8415; }); });
(void)({ const Value t8417 = line8_11084; set(c2_11065->v, NM(158), t8417, SITE(5491)); t8417; });
(void)({ const double t8418 = (lw_11083 * 2.0); set(c2_11065->v, NM(162), Value(t8418), SITE(5492)); t8418; });
(void)({ const Value t8419 = c2_11065->v; invoke(t8419, NM(159), SITE(5493), nullptr, uint32_t(0)); });
(void)({ const Value t8420 = nearLegs_11148; ({ const Value t8421[] = {leg3_11124}; invoke(t8420, NM(21), SITE(5494), t8421, uint32_t(1)); }); });
(void)f657(N8_11132, W8_11126, C5_11127, q2_11071, young_11076, eat_11104, R3_11120, crest2_11134, c2_11065);
(void)({ const Value t8422 = c2_11065->v; invoke(t8422, NM(163), SITE(5495), nullptr, uint32_t(0)); });
(void)f658(Value(function(w678, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11065), 0), q2_11071}, 2)), c2_11065, tilt2_11115, drop3_11112, bob_11110, px0_11116, py0_11117);
(void)f659(Value(function(w679, "", 0, {face4_11139, Value(reinterpret_cast<uint64_t>(c2_11065), 0), q2_11071}, 2)), c2_11065, N8_11132, face4_11139, squeeze2_11138, hs_11130, ha_11133);
(void)({ const Value t8423 = al_11103; set(c2_11065->v, NM(45), t8423, SITE(5496)); t8423; });
}
}
Value nc_11154 = ((equal(pat_11089, TX(443)) && !truthy(get(q2_11071, NM(775), SITE(5498)))) ? other2_11090 : (truthy(({ const bool t8424 = (equal(pat_11089, TX(444)) || equal(pat_11089, TX(457))); t8424 ? Value(t8424) : get(q2_11071, NM(755), SITE(5497)); })) ? other2_11090 : base10_11088));
Value lc_11155 = (truthy(({ const Value t8426 = ({ const Value t8425 = get(q2_11071, NM(775), SITE(5499)); !truthy(t8425) ? t8425 : Value(!truthy(suit2_11085)); }); !truthy(t8426) ? t8426 : Value(equal(pat_11089, TX(443))); })) ? other2_11090 : base10_11088);
if (truthy(({ const bool t8427 = equal(nc_11154, base10_11088); t8427 ? Value(t8427) : get(q2_11071, NM(755), SITE(5500)); }))) {
(void)f680(c2_11065, nc_11154, N8_11132, W8_11126, C5_11127, q2_11071, young_11076, eat_11104, R3_11120, crest2_11134);
}
if (equal(lc_11155, base10_11088)) {
(void)f681(c2_11065, nearLegs_11148, leg3_11124, lc_11155);
}
(void)f658(Value(function(w684, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11065), 0), name_11066, base10_11088, other2_11090, pat_11089, Value(fine_11080), Value(close3_11082), id_11077, given3_11087, suit2_11085, Value(drop3_11112), q2_11071, o_11070, Value(m3_11074)}, 2)), c2_11065, tilt2_11115, drop3_11112, bob_11110, px0_11116, py0_11117);
if ((!equal(nc_11154, base10_11088) && !truthy(get(q2_11071, NM(755), SITE(5501))))) {
(void)f680(c2_11065, nc_11154, N8_11132, W8_11126, C5_11127, q2_11071, young_11076, eat_11104, R3_11120, crest2_11134);
}
if (!equal(lc_11155, base10_11088)) {
(void)f681(c2_11065, nearLegs_11148, leg3_11124, lc_11155);
}
if ((fine_11080 && !truthy(suit2_11085))) {
{
if (((((equal(pat_11089, TX(458)) && less(({ const Value t8428[] = {id_11077, Value(44.0)}; call(G.hash_224, undefined, t8428, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_11089, TX(459))) || equal(pat_11089, TX(460))) || equal(pat_11089, TX(461)))) {
{
(void)({ const Value t8429 = c2_11065->v; invoke(t8429, NM(159), SITE(5502), nullptr, uint32_t(0)); });
Value a2_11344 = listed({({ const Value t8430[] = {element(C5_11127, 0.0), element(N8_11132, 0.0), Value(0.25)}; call(G.mix3_221, undefined, t8430, uint32_t(3)); }), ({ const Value t8431[] = {element(C5_11127, 1.0), element(N8_11132, 1.0), Value(0.25)}; call(G.mix3_221, undefined, t8431, uint32_t(3)); })});
(void)({ const Value t8432 = c2_11065->v; ({ const Value t8433[] = {Value((num(element(a2_11344, 0.0)) - 0.02)), element(a2_11344, 1.0), Value(0.06), Value(0.16), Value(({ Value t8437 = ({ const Value t8434[] = {Value(({ Value t8435 = element(N8_11132, 1.0); (num(t8435) - num(element(C5_11127, 1.0))); })), Value(({ Value t8436 = element(N8_11132, 0.0); (num(t8436) - num(element(C5_11127, 0.0))); }))}; call(G.atan2_872, undefined, t8434, uint32_t(2)); }); (num(t8437) - (num(G.PI4_875) / 2.0)); })), Value(0.0), Value(G.TAU16_865)}; invoke(t8432, NM(160), SITE(5503), t8433, uint32_t(7)); }); });
(void)({ const Value t8438 = other2_11090; set(c2_11065->v, NM(25), t8438, SITE(5504)); t8438; });
(void)({ const Value t8439 = c2_11065->v; invoke(t8439, NM(161), SITE(5505), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t8441 = fine_11080; !t8441 ? Value(t8441) : ({ const bool t8440 = !equal(L42_11094, base10_11088); t8440 ? Value(t8440) : suit2_11085; }); }))) {
(void)f665(nearLegs_11148, (truthy(suit2_11085) ? get(suit2_11085, NM(773), SITE(5506)) : L42_11094), c2_11065);
}
if (fine_11080) {
{
Value g2_11345 = ({ const Value t8442 = c2_11065->v; ({ const Value t8443[] = {Value(0.0), ({ const Value t8444[] = {Value(0.2), Value(((num(element(get(q2_11071, NM(764), SITE(5507)), 1.0)) * 0.95) - drop3_11112))}; call(G.max3_869, undefined, t8444, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t8442, NM(265), SITE(5508), t8443, uint32_t(4)); }); });
(void)({ const Value t8445 = g2_11345; ({ const Value t8446[] = {Value(0.0), TX(462)}; invoke(t8445, NM(43), SITE(5509), t8446, uint32_t(2)); }); });
(void)({ const Value t8447 = g2_11345; ({ const Value t8448[] = {Value(1.0), TX(463)}; invoke(t8447, NM(43), SITE(5510), t8448, uint32_t(2)); }); });
(void)({ const Value t8449 = g2_11345; set(c2_11065->v, NM(25), t8449, SITE(5511)); t8449; });
(void)({ const Value t8450 = c2_11065->v; invoke(t8450, NM(159), SITE(5512), nullptr, uint32_t(0)); });
(void)({ const Value t8451 = nearLegs_11148; ({ const Value t8452[] = {leg3_11124}; invoke(t8451, NM(21), SITE(5513), t8452, uint32_t(1)); }); });
(void)({ const Value t8453 = c2_11065->v; invoke(t8453, NM(161), SITE(5514), nullptr, uint32_t(0)); });
}
}
if (fine_11080) {
(void)({ const Value t8454 = nearLegs_11148; ({ const Value t8455[] = {toe_11146}; invoke(t8454, NM(21), SITE(5515), t8455, uint32_t(1)); }); });
}
if (truthy(({ const Value t8457 = ({ const Value t8456 = get(q2_11071, NM(775), SITE(5516)); !truthy(t8456) ? t8456 : Value(fine_11080); }); !truthy(t8457) ? t8457 : Value(less(get(q2_11071, NM(775), SITE(5517)), Value(0.5), 1)); }))) {
{
(void)({ const Value t8458 = c2_11065->v; invoke(t8458, NM(159), SITE(5518), nullptr, uint32_t(0)); });
double n3_11346 = 9.0;
{ double i_11347 = 0.0;
for (; (i_11347 < n3_11346); (i_11347 = (i_11347 + 1.0))) {
{
double f3_11348 = (i_11347 / (n3_11346 - 1.0)); double w_11349 = ({ Value t8461 = ({ const Value t8460[] = {Value(0.17), Value((num(get(q2_11071, NM(776), SITE(5519))) * 1.1)), Value(f3_11348)}; call(G.mix3_221, undefined, t8460, uint32_t(3)); }); (num(t8461) * (truthy(double(i32(i_11347) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t8462 = c2_11065->v; ({ const Value t8463[] = {add(({ const Value t8464[] = {Value((num(({ Value t8465 = element(W8_11126, 0.0); add(t8465, element(C5_11127, 0.0)); })) / 2.0)), Value((num(element(N8_11132, 0.0)) - 0.02)), Value(f3_11348)}; call(G.mix3_221, undefined, t8464, uint32_t(3)); }), Value(w_11349)), ({ const Value t8466[] = {Value(((num(({ Value t8467 = element(W8_11126, 1.0); add(t8467, element(C5_11127, 1.0)); })) / 2.0) + 0.04)), element(N8_11132, 1.0), Value(f3_11348)}; call(G.mix3_221, undefined, t8466, uint32_t(3)); })}; invoke(t8462, NM(166), SITE(5520), t8463, uint32_t(2)); }); });
(void)({ const Value t8468 = c2_11065->v; ({ const Value t8469[] = {({ const Value t8470[] = {Value((num(({ Value t8471 = element(W8_11126, 0.0); add(t8471, element(C5_11127, 0.0)); })) / 2.0)), Value((num(element(N8_11132, 0.0)) - 0.02)), Value(f3_11348)}; call(G.mix3_221, undefined, t8470, uint32_t(3)); }), ({ const Value t8472[] = {Value(((num(({ Value t8473 = element(W8_11126, 1.0); add(t8473, element(C5_11127, 1.0)); })) / 2.0) + 0.04)), element(N8_11132, 1.0), Value(f3_11348)}; call(G.mix3_221, undefined, t8472, uint32_t(3)); }), Value(w_11349), Value(0.0), Value(G.TAU16_865)}; invoke(t8468, NM(175), SITE(5521), t8469, uint32_t(5)); }); });
}
} }
(void)({ const Value t8474 = base10_11088; set(c2_11065->v, NM(25), t8474, SITE(5522)); t8474; });
(void)({ const Value t8475 = c2_11065->v; invoke(t8475, NM(161), SITE(5523), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8477 = ({ const Value t8476 = get(q2_11071, NM(777), SITE(5524)); !truthy(t8476) ? t8476 : Value(fine_11080); }); !truthy(t8477) ? t8477 : Value(!truthy(suit2_11085)); }))) {
{
double n3_11350 = 8.0; Value mc_11351 = (equal(pat_11089, TX(465)) ? other2_11090 : ({ const Value t8478[] = {base10_11088, TX(464), Value((equal(pat_11089, TX(450)) ? 0.15 : 0.72))}; call(G.blend3_880, undefined, t8478, uint32_t(3)); })); bool brush2_11352 = equal(get(q2_11071, NM(777), SITE(5525)), TX(466)); double dx_11354 = ({ Value t8479 = element(crest2_11134, 4.0); (num(t8479) - num(element(crest2_11134, 0.0))); }); double dy_11355 = ({ Value t8480 = element(crest2_11134, 5.0); (num(t8480) - num(element(crest2_11134, 1.0))); }); Value l_11356 = ({ const Value t8482 = ({ const Value t8481[] = {Value(dx_11354), Value(dy_11355)}; call(G.hypot3_873, undefined, t8481, uint32_t(2)); }); truthy(t8482) ? t8482 : Value(1.0); }); double ux_11357 = ((-dy_11355) / num(l_11356)); double uy_11358 = (dx_11354 / num(l_11356));
(void)({ const Value t8483 = c2_11065->v; invoke(t8483, NM(159), SITE(5526), nullptr, uint32_t(0)); });
{ double i_11361 = 0.0;
for (; (i_11361 <= n3_11350); (i_11361 = (i_11361 + 1.0))) {
{
Value p_11362 = f686((1.02 - ((0.74 * i_11361) / n3_11350)), crest2_11134); double k2_11363 = (brush2_11352 ? (0.05 * num(({ const Value t8485[] = {Value(({ Value t8486 = G.PI4_875; (num(t8486) * (0.12 + ((0.8 * i_11361) / n3_11350))); }))}; call(G.sin3_866, undefined, t8485, uint32_t(1)); }))) : 0.012);
(void)({ const Value t8487 = c2_11065->v; const Value t8488 = element(t8487, (truthy(i_11361) ? TX(102) : TX(103))); ({ const Value t8489[] = {add(element(p_11362, 0.0), Value((ux_11357 * k2_11363))), add(element(p_11362, 1.0), Value((uy_11358 * k2_11363)))}; call(t8488, t8487, t8489, uint32_t(2)); }); });
}
} }
{ double i_11364 = n3_11350;
for (; (i_11364 >= 0.0); (i_11364 = (i_11364 - 1.0))) {
{
Value p_11365 = f686((1.02 - ((0.74 * i_11364) / n3_11350)), crest2_11134); Value f3_11366 = ({ const Value t8491[] = {Value(({ Value t8492 = G.PI4_875; (num(t8492) * (0.1 + ((0.82 * i_11364) / n3_11350))); }))}; call(G.sin3_866, undefined, t8491, uint32_t(1)); }); double k2_11367 = (brush2_11352 ? 0.015 : ({ double t8493 = (0.12 * num(f3_11366)); (t8493 + ((0.025 * double(i32(i_11364) & i32(1.0))) * num(f3_11366))); }));
(void)({ const Value t8494 = c2_11065->v; ({ const Value t8495[] = {Value(({ double t8498 = (num(element(p_11365, 0.0)) - ((ux_11357 * k2_11367) * 0.8)); (t8498 + (brush2_11352 ? 0.0 : (0.008 * num(({ const Value t8496[] = {Value(({ double t8497 = (num(T4_11078) * 2.0); (t8497 + i_11364); }))}; call(G.sin3_866, undefined, t8496, uint32_t(1)); }))))); })), Value(({ double t8499 = (num(element(p_11365, 1.0)) - ((uy_11358 * k2_11367) * 0.8)); (t8499 - (brush2_11352 ? 0.0 : (0.05 * num(f3_11366)))); }))}; invoke(t8494, NM(165), SITE(5527), t8495, uint32_t(2)); }); });
}
} }
(void)({ const Value t8500 = c2_11065->v; invoke(t8500, NM(164), SITE(5528), nullptr, uint32_t(0)); });
(void)({ const Value t8501 = mc_11351; set(c2_11065->v, NM(25), t8501, SITE(5529)); t8501; });
(void)({ const Value t8502 = c2_11065->v; invoke(t8502, NM(161), SITE(5530), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8503 = get(q2_11071, NM(778), SITE(5531)); !truthy(t8503) ? t8503 : Value(fine_11080); }))) {
{
(void)({ const Value t8504 = c2_11065->v; invoke(t8504, NM(159), SITE(5532), nullptr, uint32_t(0)); });
(void)({ const Value t8505 = c2_11065->v; ({ const Value t8506[] = {({ const Value t8507[] = {element(C5_11127, 0.0), element(N8_11132, 0.0), Value(0.75)}; call(G.mix3_221, undefined, t8507, uint32_t(3)); }), Value((num(({ const Value t8508[] = {element(C5_11127, 1.0), element(N8_11132, 1.0), Value(0.75)}; call(G.mix3_221, undefined, t8508, uint32_t(3)); })) - 0.02))}; invoke(t8505, NM(166), SITE(5533), t8506, uint32_t(2)); }); });
{ double i_11368 = 0.0;
for (; (i_11368 < 6.0); (i_11368 = (i_11368 + 1.0))) {
{
double f3_11369 = (0.72 - (i_11368 * 0.13));
(void)({ const Value t8510 = c2_11065->v; ({ const Value t8511[] = {add(({ const Value t8512[] = {element(C5_11127, 0.0), element(N8_11132, 0.0), Value(f3_11369)}; call(G.mix3_221, undefined, t8512, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t8513[] = {element(C5_11127, 1.0), element(N8_11132, 1.0), Value(f3_11369)}; call(G.mix3_221, undefined, t8513, uint32_t(3)); })) - 0.1))}; invoke(t8510, NM(165), SITE(5534), t8511, uint32_t(2)); }); });
(void)({ const Value t8514 = c2_11065->v; ({ const Value t8515[] = {Value((num(({ const Value t8516[] = {element(C5_11127, 0.0), element(N8_11132, 0.0), Value((f3_11369 - 0.07))}; call(G.mix3_221, undefined, t8516, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t8517[] = {element(C5_11127, 1.0), element(N8_11132, 1.0), Value((f3_11369 - 0.07))}; call(G.mix3_221, undefined, t8517, uint32_t(3)); })) - 0.02))}; invoke(t8514, NM(165), SITE(5535), t8515, uint32_t(2)); }); });
}
} }
(void)({ const Value t8518 = c2_11065->v; invoke(t8518, NM(164), SITE(5536), nullptr, uint32_t(0)); });
(void)({ const Value t8519 = other2_11090; set(c2_11065->v, NM(25), t8519, SITE(5537)); t8519; });
(void)({ const Value t8520 = c2_11065->v; invoke(t8520, NM(161), SITE(5538), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8522 = ({ const Value t8521 = get(q2_11071, NM(755), SITE(5539)); !truthy(t8521) ? t8521 : Value(!truthy(suit2_11085)); }); !truthy(t8522) ? t8522 : Value((px3_11075 > 9.0)); }))) {
(void)f672(false, other2_11090, c2_11065, farLegs_11147, nearLegs_11148, young_11076, bob_11110, eat_11104, tilt2_11115, drop3_11112, fine_11080, near13_11081, R3_11120, crest2_11134, C5_11127, N8_11132, ha_11133, hs_11130);
}
if (truthy(({ const Value t8523 = get(q2_11071, NM(779), SITE(5540)); !truthy(t8523) ? t8523 : Value(!truthy(suit2_11085)); }))) {
(void)f658(Value(function(w687, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11065), 0), o_11070, line8_11084, Value(lw_11083)}, 2)), c2_11065, tilt2_11115, drop3_11112, bob_11110, px0_11116, py0_11117);
}
if (truthy(({ const Value t8524 = get(q2_11071, NM(780), SITE(5541)); !truthy(t8524) ? t8524 : Value(!truthy(suit2_11085)); }))) {
{
(void)({ const Value t8525 = base10_11088; set(c2_11065->v, NM(25), t8525, SITE(5542)); t8525; });
for (Walk t8526(legs_11123); t8526.next();) { Value l_11370 = t8526.now();
{
(void)({ const Value t8527 = c2_11065->v; invoke(t8527, NM(159), SITE(5543), nullptr, uint32_t(0)); });
(void)({ const Value t8528 = c2_11065->v; ({ const Value t8529[] = {element(element(get(l_11370, NM(221), SITE(5544)), 3.0), 0.0), add(element(element(get(l_11370, NM(221), SITE(5545)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU16_865)}; invoke(t8528, NM(175), SITE(5546), t8529, uint32_t(5)); }); });
(void)({ Value t8531 = c2_11065->v; ({ const Value t8530 = (truthy(get(l_11370, NM(337), SITE(5547))) ? shadeF_11144 : base10_11088); set(t8531, NM(25), t8530, SITE(5548)); t8530; }); });
(void)({ const Value t8532 = c2_11065->v; invoke(t8532, NM(161), SITE(5549), nullptr, uint32_t(0)); });
if ((near13_11081 && !truthy(get(l_11370, NM(337), SITE(5550))))) {
{
(void)({ Value t8534 = c2_11065->v; ({ const double t8533 = (num(al_11103) * 0.4); set(t8534, NM(45), Value(t8533), SITE(5551)); t8533; }); });
(void)({ const Value t8535 = line8_11084; set(c2_11065->v, NM(158), t8535, SITE(5552)); t8535; });
(void)({ const double t8536 = lw_11083; set(c2_11065->v, NM(162), Value(t8536), SITE(5553)); t8536; });
(void)({ const Value t8537 = c2_11065->v; invoke(t8537, NM(163), SITE(5554), nullptr, uint32_t(0)); });
(void)({ const Value t8538 = al_11103; set(c2_11065->v, NM(45), t8538, SITE(5555)); t8538; });
}
}
}
}
(void)({ const Value t8539 = base10_11088; set(c2_11065->v, NM(25), t8539, SITE(5556)); t8539; });
(void)({ const Value t8540 = c2_11065->v; invoke(t8540, NM(159), SITE(5557), nullptr, uint32_t(0)); });
for (Walk t8541(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t8541.next();) { const Value t8542 = listOf(t8541.now()); Value X_11371 = element(t8542, 0.0); Value Y_11372 = element(t8542, 1.0); Value r_11373 = element(t8542, 2.0);
{
Value p_11374 = ({ const Value t8543[] = {X_11371, Y_11372}; call(R3_11120, undefined, t8543, uint32_t(2)); });
(void)({ const Value t8544 = c2_11065->v; ({ const Value t8545[] = {add(element(p_11374, 0.0), r_11373), element(p_11374, 1.0)}; invoke(t8544, NM(166), SITE(5558), t8545, uint32_t(2)); }); });
(void)({ const Value t8546 = c2_11065->v; ({ const Value t8547[] = {element(p_11374, 0.0), element(p_11374, 1.0), r_11373, Value(0.0), Value(G.TAU16_865)}; invoke(t8546, NM(175), SITE(5559), t8547, uint32_t(5)); }); });
}
}
(void)({ const Value t8548 = c2_11065->v; invoke(t8548, NM(161), SITE(5560), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11085)) {
(void)f658(Value(function(w688, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11065), 0), suit2_11085, Value(fine_11080)}, 2)), c2_11065, tilt2_11115, drop3_11112, bob_11110, px0_11116, py0_11117);
}
if (truthy(({ const Value t8549 = get(q2_11071, NM(781), SITE(5561)); !truthy(t8549) ? t8549 : get(o_11070, NM(782), SITE(5562)); }))) {
{
Value X_11376 = ({ const Value t8550[] = {element(C5_11127, 0.0), element(N8_11132, 0.0), Value(0.62)}; call(G.mix3_221, undefined, t8550, uint32_t(3)); }); Value Y_11377 = ({ const Value t8551[] = {element(C5_11127, 1.0), element(N8_11132, 1.0), Value(0.62)}; call(G.mix3_221, undefined, t8551, uint32_t(3)); });
(void)({ Value t8554 = c2_11065->v; ({ const Value t8553 = ({ const Value t8552[] = {get(o_11070, NM(782), SITE(5563)), TX(467), Value(0.7)}; call(G.blend3_880, undefined, t8552, uint32_t(3)); }); set(t8554, NM(158), t8553, SITE(5564)); t8553; }); });
(void)({ const double t8555 = 0.035; set(c2_11065->v, NM(162), Value(t8555), SITE(5565)); t8555; });
(void)({ const Value t8556 = c2_11065->v; invoke(t8556, NM(159), SITE(5566), nullptr, uint32_t(0)); });
(void)({ const Value t8557 = c2_11065->v; ({ const Value t8558[] = {Value((num(({ const Value t8559[] = {element(W8_11126, 0.0), element(N8_11132, 0.0), Value(0.7)}; call(G.mix3_221, undefined, t8559, uint32_t(3)); })) - 0.0)), add(({ const Value t8560[] = {element(W8_11126, 1.0), element(N8_11132, 1.0), Value(0.7)}; call(G.mix3_221, undefined, t8560, uint32_t(3)); }), Value(0.06))}; invoke(t8557, NM(166), SITE(5567), t8558, uint32_t(2)); }); });
(void)({ const Value t8561 = c2_11065->v; ({ const Value t8562[] = {add(X_11376, Value(0.02)), Value((num(Y_11377) - 0.02))}; invoke(t8561, NM(165), SITE(5568), t8562, uint32_t(2)); }); });
(void)({ const Value t8563 = c2_11065->v; invoke(t8563, NM(163), SITE(5569), nullptr, uint32_t(0)); });
(void)({ const Value t8564 = c2_11065->v; invoke(t8564, NM(159), SITE(5570), nullptr, uint32_t(0)); });
(void)({ const Value t8565 = c2_11065->v; ({ const Value t8566[] = {Value((num(X_11376) - 0.03)), Value((num(Y_11377) - 0.02))}; invoke(t8565, NM(166), SITE(5571), t8566, uint32_t(2)); }); });
(void)({ const Value t8567 = c2_11065->v; ({ const Value t8568[] = {add(X_11376, Value(0.05)), Value((num(Y_11377) - 0.02))}; invoke(t8567, NM(165), SITE(5572), t8568, uint32_t(2)); }); });
(void)({ const Value t8569 = c2_11065->v; ({ const Value t8570[] = {add(X_11376, Value(0.075)), Value((num(Y_11377) - 0.13))}; invoke(t8569, NM(165), SITE(5573), t8570, uint32_t(2)); }); });
(void)({ const Value t8571 = c2_11065->v; ({ const Value t8572[] = {Value((num(X_11376) - 0.055)), Value((num(Y_11377) - 0.13))}; invoke(t8571, NM(165), SITE(5574), t8572, uint32_t(2)); }); });
(void)({ const Value t8573 = c2_11065->v; invoke(t8573, NM(164), SITE(5575), nullptr, uint32_t(0)); });
(void)({ Value t8575 = c2_11065->v; ({ const Value t8574 = get(o_11070, NM(782), SITE(5576)); set(t8575, NM(25), t8574, SITE(5577)); t8574; }); });
(void)({ const Value t8576 = c2_11065->v; invoke(t8576, NM(161), SITE(5578), nullptr, uint32_t(0)); });
if (fine_11080) {
{
(void)({ const Value t8577 = line8_11084; set(c2_11065->v, NM(158), t8577, SITE(5579)); t8577; });
(void)({ const double t8578 = lw_11083; set(c2_11065->v, NM(162), Value(t8578), SITE(5580)); t8578; });
(void)({ const Value t8579 = c2_11065->v; invoke(t8579, NM(163), SITE(5581), nullptr, uint32_t(0)); });
}
}
}
}
(void)f659(Value(function(w689, "", 0, {q2_11071, Value(near13_11081), Value(px3_11075), Value(blink2_11098), Value(reinterpret_cast<uint64_t>(c2_11065), 0), ink_11092, hcol_11091, pat_11089, face4_11139, Value(fine_11080), al_11103, line8_11084, Value(lw_11083), Value(hs_11130), id_11077, o_11070, pale2_11093, other2_11090, base10_11088, chew_11099, Value(young_11076), suit2_11085, T4_11078, itch_11097, eat_11104, name_11066, given3_11087, Value(m3_11074), Value(close3_11082), Value(flick22_11101), Value(flick3_11100), ha_11133, Value(step4_11079), Value(ph_11105)}, 2)), c2_11065, N8_11132, face4_11139, squeeze2_11138, hs_11130, ha_11133);
(void)({ const Value t8580 = c2_11065->v; invoke(t8580, NM(38), SITE(5582), nullptr, uint32_t(0)); });
return undefined;
}
// tint4 27391
Value f695(Value v_11516, Value o_11430) { 
return (truthy(get(o_11430, NM(291), SITE(6654))) ? ({ const Value t10187 = o_11430; ({ const Value t10188[] = {v_11516}; invoke(t10187, NM(291), SITE(6653), t10188, uint32_t(1)); }); }) : v_11516);
}
// function 29035
Value w747(const Call& c) { (void)c;     Value q2_12003 = c[0]; 
return f743(q2_12003, false);
}
// function 33032
static Sleeper g1150(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13390 = c.fn->held_()[0]; const Value l_13392 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17506 = S37_13390; ({ const Value t17507[] = {Value(1.4)}; invoke(t17506, NM(854), SITE(11244), t17507, uint32_t(1)); }); })});
(void)({ const Value t17508 = l_13392; ({ const Value t17509[] = {Value(function(w1151, "", 1, {}, 2))}; invoke(t17508, NM(21), SITE(11245), t17509, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17510 = S37_13390; ({ Arr* t17511 = array(1); spread(t17511, ({ const Value t17512 = l_13392; ({ const Value t17513[] = {Value(function(w1152, "", 1, {S37_13390}, 2))}; invoke(t17512, NM(16), SITE(11246), t17513, uint32_t(1)); }); })); const Value t17511r = invoke(t17510, NM(270), SITE(11247), t17511->a, uint32_t(t17511->n)); keep(t17511); t17511r; }); })});
(void)({ const Value t17514 = l_13392; ({ const Value t17515[] = {Value(function(w1153, "", 1, {}, 2))}; invoke(t17514, NM(21), SITE(11248), t17515, uint32_t(1)); }); });
co_return undefined;
}
Value w1150(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1150(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33483
Value w1192(const Call& c) { (void)c;   const Value f3_13497 = c.fn->held_()[0]; const Value S37_13494 = c.fn->held_()[1];  Value b_13503 = c[0]; 
return ({ const Value t18479 = Value(function(w1193, "", 0, {b_13503, f3_13497, S37_13494}, 0)); call(t18479, undefined, nullptr, uint32_t(0)); });
}
// function 38056
Value w1489(const Call& c) { (void)c;      
return undefined;
}
// meet2 44295
double f1587(Value P14_15297, Value Q2_15298, Value U2_15299, Value V3_15300) { 
double ux_15301 = ({ Value t25400 = element(Q2_15298, 0.0); (num(t25400) - num(element(P14_15297, 0.0))); }); double uy_15302 = ({ Value t25401 = element(Q2_15298, 1.0); (num(t25401) - num(element(P14_15297, 1.0))); }); double vx_15303 = ({ Value t25402 = element(V3_15300, 0.0); (num(t25402) - num(element(U2_15299, 0.0))); }); double vy_15304 = ({ Value t25403 = element(V3_15300, 1.0); (num(t25403) - num(element(U2_15299, 1.0))); });
return (({ double t25406 = (({ Value t25404 = element(U2_15299, 0.0); (num(t25404) - num(element(P14_15297, 0.0))); }) * vy_15304); (t25406 - (({ Value t25405 = element(U2_15299, 1.0); (num(t25405) - num(element(P14_15297, 1.0))); }) * vx_15303)); }) / ((ux_15301 * vy_15304) - (uy_15302 * vx_15303)));
}
// function 44667
Value w1628(const Call& c) { (void)c;     Value f3_15542 = c[0]; 
return get(f3_15542, NM(244), SITE(16950));
}
// function 44831
Value w1642(const Call& c) { (void)c;     Value h4_15648 = c[0]; 
return ({ const Value t26198[] = {h4_15648, Value(16.0)}; call(global(NM(1104), SITE(17261)), undefined, t26198, uint32_t(2)); });
}
// disc 45513
Value f1677(Value m3_15839, bool fine_15844, Value base10_15584, Value ctx_15556, Value line8_15843, Value lv_15569, Value tone3_15574, double fin2_15571, Value blur3_15837, double turn5_15838, double u_15582) { Globals& G = *now_; 
if ((!truthy(get(m3_15839, NM(231), SITE(17953))) || !fine_15844)) {
return undefined;
}
const Value t27095 = listOf(get(m3_15839, NM(231), SITE(17954))); Value A3_15854 = element(t27095, 0.0); Value B12_15855 = element(t27095, 1.0); Value H6_15856 = element(t27095, 3.0);
(void)f1673(Value(function(w1678, "", 0, {A3_15854, B12_15855, base10_15584, ctx_15556, line8_15843, tone3_15574, Value(u_15582)}, 2)), ctx_15556, turn5_15838);
if (equal(lv_15569, Value(2.0))) {
{
(void)({ const Value t27097 = ({ const Value t27096[] = {TX(217)}; call(tone3_15574, undefined, t27096, uint32_t(1)); }); set(ctx_15556, NM(25), t27097, SITE(17955)); t27097; });
(void)({ const double t27099 = ({ double t27098 = (num(base10_15584) * fin2_15571); (t27098 * (1.0 - num(blur3_15837))); }); set(ctx_15556, NM(45), Value(t27099), SITE(17956)); t27099; });
(void)({ const Value t27100 = ctx_15556; invoke(t27100, NM(159), SITE(17957), nullptr, uint32_t(0)); });
{ double k2_15857 = 0.0;
for (; ({ double t27102 = k2_15857; (t27102 < (num(H6_15856) * 3.0)); }); (k2_15857 = (k2_15857 + 1.0))) {
{
double t_15858 = ({ double t27104 = ({ double t27103 = k2_15857; (t27103 * G.TAU22_1284); }); (t27104 / (num(H6_15856) * 3.0)); }); Value q2_15859 = add(B12_15855, Value(({ double t27106 = (num(A3_15854) - num(B12_15855)); (t27106 * num(({ Value t27105 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t27105, Jmod(k2_15857, 3.0)); }))); }))); double x2_15860 = (num(q2_15859) * std::cos(t_15858)); double y2_15861 = (num(q2_15859) * std::sin(t_15858));
(void)({ const Value t27107 = ctx_15556; ({ const Value t27108[] = {Value((x2_15860 + 0.42)), Value(y2_15861)}; invoke(t27107, NM(166), SITE(17958), t27108, uint32_t(2)); }); });
(void)({ const Value t27109 = ctx_15556; ({ const Value t27110[] = {Value(x2_15860), Value(y2_15861), Value(0.42), Value(0.0), Value(G.TAU22_1284)}; invoke(t27109, NM(175), SITE(17959), t27110, uint32_t(5)); }); });
}
} }
(void)({ const Value t27111 = ctx_15556; invoke(t27111, NM(161), SITE(17960), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27112 = base10_15584; set(ctx_15556, NM(45), t27112, SITE(17961)); t27112; });
(void)({ const Value t27114 = ({ const Value t27113[] = {TX(1551)}; call(tone3_15574, undefined, t27113, uint32_t(1)); }); set(ctx_15556, NM(158), t27114, SITE(17962)); t27114; });
(void)({ const double t27115 = 1.3; set(ctx_15556, NM(162), Value(t27115), SITE(17963)); t27115; });
(void)({ const Value t27116 = ctx_15556; invoke(t27116, NM(159), SITE(17964), nullptr, uint32_t(0)); });
{ double k2_15862 = 0.0;
for (; (k2_15862 < 6.0); (k2_15862 = (k2_15862 + 1.0))) {
{
double t_15863 = (({ double t27118 = k2_15862; (t27118 * G.TAU22_1284); }) / 6.0);
(void)({ const Value t27119 = ctx_15556; ({ const Value t27120[] = {Value(((num(get(m3_15839, NM(1071), SITE(17965))) * 0.7) * std::cos((t_15863 - 0.3)))), Value(((num(get(m3_15839, NM(1071), SITE(17966))) * 0.7) * std::sin((t_15863 - 0.3))))}; invoke(t27119, NM(166), SITE(17967), t27120, uint32_t(2)); }); });
(void)({ const Value t27121 = ctx_15556; ({ const Value t27122[] = {Value((num(add(B12_15855, Value(0.5))) * std::cos(t_15863))), Value((num(add(B12_15855, Value(0.5))) * std::sin(t_15863)))}; invoke(t27121, NM(165), SITE(17968), t27122, uint32_t(2)); }); });
}
} }
(void)({ const Value t27123 = ctx_15556; invoke(t27123, NM(163), SITE(17969), nullptr, uint32_t(0)); });
return undefined;
}
// retire 47407
Value f1714(Value can5_16314, Value g_16315) { Globals& G = *now_; 
if (truthy(({ const Value t27980 = can5_16314; !truthy(t27980) ? t27980 : get(can5_16314, NM(27), SITE(18313)); }))) {
{
Value q2_16316 = made(SHAPE(312), {can5_16314, g_16315, call(G.now2_1397, undefined, nullptr, uint32_t(0))});
(void)({ const Value t27981 = G.old_1395; ({ const Value t27982[] = {q2_16316}; invoke(t27981, NM(2), SITE(18314), t27982, uint32_t(1)); }); });
(void)(G.held2_1396 = ({ Value t27984 = G.held2_1396; add(t27984, ({ const Value t27983[] = {q2_16316}; call(G.size_1398, undefined, t27983, uint32_t(1)); })); }));
}
}
return undefined;
}
// n3 49093
Value f1750(Value x_16933) { 
return (truthy(({ const Value t29079 = global(NM(1041), SITE(19029)); ({ const Value t29080[] = {x_16933}; invoke(t29079, NM(1220), SITE(19030), t29080, uint32_t(1)); }); })) ? x_16933 : Value(0.0));
}
// function 53243
Value w1908(const Call& c) { (void)c;   const Value Q2_17726 = c.fn->held_()[0];  Value i_17863 = c[0]; 
return Value(f1905(element(Q2_17726, i_17863)));
}
// function 53873
Value w1950(const Call& c) { (void)c;   const Value M1_18142 = c.fn->held_()[0]; const double grey_18120 = num(c.fn->held_()[1]); const Value land_18144 = c.fn->held_()[2]; const Value dusty2_18122 = c.fn->held_()[3]; const Value share__18129 = c.fn->held_()[4];  Value o_18280 = c[0]; 
return f1948(o_18280, M1_18142, grey_18120, land_18144, dusty2_18122, share__18129);
}
// ribs3 56016
Value f2009(double n3_19130, Value z_19131, double dx_19132, double i0_19133, double N8_19134, Value x02_19135, Value col_19136, Value k2_19137, Box* c2_18566, Box* Y_18724, Box* SP_18667, Box* B12_18725, Value world_18568, Box* airy2_18663, Box* L3_18623, Value st4_18569, Box* here3_18594) { Globals& G = *now_; if (missing(k2_19137)) k2_19137 = Value(1.0); 
(void)({ const Value t34118 = c2_18566->v; invoke(t34118, NM(159), SITE(22017), nullptr, uint32_t(0)); });
{ Box* i_19138 = box(Value(2.0));
for (bool t34119 = false;; t34119 = true) { if (t34119) { i_19138 = box(i_19138->v); (i_19138->v = Value((num(i_19138->v) + 1.0)));
 } if (!less(i_19138->v, Value((N8_19134 - 2.0)), 0)) break;
{
double up6_19139 = ({ Value t34120 = element(Y_18724->v, i_19138->v); (num(t34120) - num(element(Y_18724->v, (num(i_19138->v) - 1.0)))); }); double dn_19140 = ({ Value t34121 = element(Y_18724->v, add(i_19138->v, Value(1.0))); (num(t34121) - num(element(Y_18724->v, i_19138->v))); });
if ((((up6_19139 < (-0.6)) && (dn_19140 > 0.2)) || ((up6_19139 < (-1.5)) && (dn_19140 > (-0.5))))) {
{
Value X_19141 = add(x02_19135, Value(({ Value t34122 = i_19138->v; (num(t34122) * num(SP_18667->v)); }))); double j_19142 = num(add(Value(i0_19133), i_19138->v)); double l_19143 = ({ Value t34126 = ({ const Value t34123[] = {Value((({ Value t34124 = element(B12_18725->v, i_19138->v); (num(t34124) - num(element(Y_18724->v, i_19138->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_220, undefined, t34123, uint32_t(3)); }); (num(t34126) * (0.5 + (0.7 * num(({ const Value t34125[] = {get(world_18568, NM(106), SITE(22018)), Value(733.0), Value(j_19142), Value(n3_19130)}; call(G.hash_224, undefined, t34125, uint32_t(4)); }))))); });
double e_19144 = (0.7 + (0.6 * num(({ const Value t34127[] = {get(world_18568, NM(106), SITE(22019)), Value(734.0), Value(j_19142), Value(n3_19130)}; call(G.hash_224, undefined, t34127, uint32_t(4)); }))));

(void)({ const Value t34128 = c2_18566->v; ({ const Value t34129[] = {X_19141, element(Y_18724->v, i_19138->v)}; invoke(t34128, NM(166), SITE(22020), t34129, uint32_t(2)); }); });
(void)f2010(0.1, (0.34 * e_19144), X_19141, l_19143, x02_19135, SP_18667, N8_19134, c2_18566, Y_18724, i_19138);
(void)f2010(0.05, 0.52, X_19141, l_19143, x02_19135, SP_18667, N8_19134, c2_18566, Y_18724, i_19138);
(void)f2010(0.19, 1.0, X_19141, l_19143, x02_19135, SP_18667, N8_19134, c2_18566, Y_18724, i_19138);
(void)f2010(0.23, (0.62 * e_19144), X_19141, l_19143, x02_19135, SP_18667, N8_19134, c2_18566, Y_18724, i_19138);
(void)f2010(0.33, 0.74, X_19141, l_19143, x02_19135, SP_18667, N8_19134, c2_18566, Y_18724, i_19138);
(void)f2010(0.34, 0.45, X_19141, l_19143, x02_19135, SP_18667, N8_19134, c2_18566, Y_18724, i_19138);
(void)f2010(0.5, (0.52 * e_19144), X_19141, l_19143, x02_19135, SP_18667, N8_19134, c2_18566, Y_18724, i_19138);
double m3_19146 = num(i_19138->v);
while (((m3_19146 < (N8_19134 - 1.0)) && ({ Value t34131 = add(x02_19135, Value(({ double t34130 = m3_19146; (t34130 * num(SP_18667->v)); }))); less(t34131, add(X_19141, Value((l_19143 * 0.45))), 0); }))) {
(m3_19146 = (m3_19146 + 1.0));
}
(void)({ const Value t34132 = c2_18566->v; ({ const Value t34133[] = {add(x02_19135, Value(({ double t34134 = m3_19146; (t34134 * num(SP_18667->v)); }))), Value(({ Value t34135 = element(Y_18724->v, m3_19146); Jmax(num(t34135), num(element(Y_18724->v, i_19138->v))); }))}; invoke(t34132, NM(165), SITE(22021), t34133, uint32_t(2)); }); });
(void)({ const Value t34136 = c2_18566->v; invoke(t34136, NM(164), SITE(22022), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t34142 = c2_18566->v; ({ const Value t34141 = ({ const Value t34137[] = {({ const Value t34138[] = {col_19136, G.BLACK7_1702, Value(0.5)}; call(G.mixc2_1626, undefined, t34138, uint32_t(3)); }), Value(({ double t34140 = ({ double t34139 = (0.17 * num(k2_19137)); (t34139 * (1.0 - f2234(z_19131, st4_18569, here3_18594))); }); (t34140 * (0.35 + (0.65 * num(get(L3_18623->v, NM(263), SITE(22023)))))); }))}; call(G.css2_1625, undefined, t34137, uint32_t(2)); }); set(t34142, NM(25), t34141, SITE(22024)); t34141; }); });
(void)({ const Value t34143 = c2_18566->v; invoke(t34143, NM(161), SITE(22025), nullptr, uint32_t(0)); });
return undefined;
}
// function 56437
Value w2037(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34929 = c2_18566->v; invoke(t34929, NM(161), SITE(22485), nullptr, uint32_t(0)); });
}
// jag 57467
double f2110(Value X_19957, double e_19958, Value world_18568) { Globals& G = *now_; if (missing(e_19958)) e_19958 = 0.0; 
return ({ double t36628 = (0.55 * num(({ const Value t36626[] = {get(world_18568, NM(106), SITE(23470)), Value((985.0 + e_19958)), Value((num(X_19957) / 7.0))}; call(G.noise_225, undefined, t36626, uint32_t(3)); }))); (t36628 + (0.3 * num(({ const Value t36627[] = {get(world_18568, NM(106), SITE(23471)), Value((990.0 + e_19958)), Value((num(X_19957) / 2.3))}; call(G.noise_225, undefined, t36627, uint32_t(3)); })))); });
}
// top2 57770
double f2117(double X_20009, Value world_18568, Box* white2_18617) { Globals& G = *now_; 
Value h5_20010 = ({ const Value t36650 = world_18568; ({ const Value t36651[] = {Value(X_20009)}; invoke(t36650, NM(40), SITE(23482), t36651, uint32_t(1)); }); }); double high4_20011 = ({ double t36656 = ({ Value t36655 = ({ const Value t36652[] = {h5_20010, Value(1500.0), Value(2150.0)}; call(G.ease_223, undefined, t36652, uint32_t(3)); }); (num(t36655) * num(({ const Value t36653[] = {({ const Value t36654[] = {get(world_18568, NM(106), SITE(23483)), Value(830.0), Value((X_20009 / 700.0))}; call(G.noise_225, undefined, t36654, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_223, undefined, t36653, uint32_t(3)); }))); }); (t36656 * (less(white2_18617->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t36661 = (({ double t36659 = (0.32 + (0.22 * num(({ const Value t36657[] = {get(world_18568, NM(106), SITE(23484)), Value(831.0), Value((X_20009 / 7.0))}; call(G.noise_225, undefined, t36657, uint32_t(3)); })))); (t36659 + (0.1 * num(({ const Value t36658[] = {get(world_18568, NM(106), SITE(23485)), Value(832.0), Value((X_20009 / 1.7))}; call(G.noise_225, undefined, t36658, uint32_t(3)); })))); }) * num(white2_18617->v)); (t36661 + (high4_20011 * (1.7 + (0.25 * num(({ const Value t36660[] = {get(world_18568, NM(106), SITE(23486)), Value(833.0), Value((X_20009 / 60.0))}; call(G.noise_225, undefined, t36660, uint32_t(3)); })))))); });
}
// stones 57823
Value f2126(Value g_20033, Value zf_20034, Box* X02_18700, Box* X12_18701, Box* f3_18587, Box* dz_18579, Box* smear_18666, Box* PX_18602, Box* PY_18603, Value world_18568, Box* c2_18566, Box* along3_18777, Box* L3_18623, Box* carX_18597, Box* s2_18589, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
double a2_20035 = ({ Value t36739 = get(g_20033, NM(95), SITE(23533)); Jmax(num(t36739), (num(X02_18700->v) - 6.0)); }); double b_20036 = ({ Value t36740 = get(g_20033, NM(96), SITE(23534)); Jmin(num(t36740), num(add(X12_18701->v, Value(6.0)))); });
if ((b_20036 <= a2_20035)) {
return undefined;
}
double m3_20037 = (num(f3_18587->v) / num(add(({ const Value t36741[] = {Value(((a2_20035 + b_20036) / 2.0))}; call(zf_20034, undefined, t36741, uint32_t(1)); }), dz_18579->v))); double fade2_20038 = (1.0 - (0.7 * num(({ const Value t36742[] = {Value(((num(smear_18666->v) * m3_20037) / 16.0))}; call(G.clamp4_220, undefined, t36742, uint32_t(1)); })))); bool wall4_20039 = equal(get(g_20033, NM(56), SITE(23535)), Value(1.0));
(void)({ const Value t36743 = c2_18566->v; invoke(t36743, NM(159), SITE(23536), nullptr, uint32_t(0)); });
if (wall4_20039) {
{
Value XS_20044 = f2108(Value(a2_20035), Value(b_20036), Value(3.0));
(void)({ const Value t36744 = XS_20044; ({ const Value t36745[] = {Value(function(w2129, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), zf_20034, Value(reinterpret_cast<uint64_t>(PY_18603), 0), world_18568, Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), g_20033, Value(m3_20037)}, 2))}; invoke(t36744, NM(21), SITE(23537), t36745, uint32_t(1)); }); });
{ double i_20049 = (num(lengthOf(XS_20044, SITE(23538))) - 1.0);
for (; (i_20049 >= 0.0); (i_20049 = (i_20049 - 1.0))) {
(void)({ const Value t36747 = c2_18566->v; ({ Arr* t36748 = array(1); spread(t36748, f2127(element(XS_20044, i_20049), PX_18602, zf_20034, PY_18603, world_18568, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596)); const Value t36748r = invoke(t36747, NM(165), SITE(23539), t36748->a, uint32_t(t36748->n)); keep(t36748); t36748r; }); });
} }
(void)({ const Value t36749 = c2_18566->v; invoke(t36749, NM(164), SITE(23540), nullptr, uint32_t(0)); });
}
} else {
{ double X_20050 = (std::ceil(((a2_20035 + 0.9) / 5.0)) * 5.0);
for (; (X_20050 < (b_20036 - 0.9)); (void)(X_20050 = (X_20050 + 5.0))) {
{
const Value t36751 = listOf(f2127(Value(X_20050), PX_18602, zf_20034, PY_18603, world_18568, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596)); Value x_20051 = element(t36751, 0.0); Value y_20052 = element(t36751, 1.0); double W8_20053 = ((1.7 * m3_20037) + ((num(smear_18666->v) * m3_20037) * 0.5));
(void)({ const Value t36752 = c2_18566->v; ({ const Value t36753[] = {x_20051, Value((num(y_20052) - (0.55 * m3_20037))), Value(W8_20053), Value(((0.55 * m3_20037) + 1.0))}; invoke(t36752, NM(214), SITE(23541), t36753, uint32_t(4)); }); });
}
} }
}
(void)({ Value t36758 = c2_18566->v; ({ const Value t36757 = ({ const Value t36754[] = {({ const Value t36755 = L3_18623->v; ({ const Value t36756[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t36755, NM(267), SITE(23542), t36756, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t36754, uint32_t(1)); }); set(t36758, NM(25), t36757, SITE(23543)); t36757; }); });
(void)({ const Value t36759 = c2_18566->v; invoke(t36759, NM(161), SITE(23544), nullptr, uint32_t(0)); });
(void)({ Value t36765 = c2_18566->v; ({ const Value t36764 = ({ const Value t36760[] = {({ const Value t36761[] = {({ const Value t36762 = L3_18623->v; ({ const Value t36763[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t36762, NM(267), SITE(23545), t36763, uint32_t(1)); }); }), G.BLACK7_1702, Value(0.42)}; call(G.mixc2_1626, undefined, t36761, uint32_t(3)); }), Value(0.6)}; call(G.css2_1625, undefined, t36760, uint32_t(2)); }); set(t36765, NM(158), t36764, SITE(23546)); t36764; }); });
(void)({ const double t36766 = 0.9; set(c2_18566->v, NM(162), Value(t36766), SITE(23547)); t36766; });
(void)({ const Value t36767 = c2_18566->v; invoke(t36767, NM(163), SITE(23548), nullptr, uint32_t(0)); });
if ((wall4_20039 && (fade2_20038 > 0.35))) {
{
(void)({ const Value t36768 = c2_18566->v; invoke(t36768, NM(159), SITE(23549), nullptr, uint32_t(0)); });
{ double X_20054 = (std::ceil((a2_20035 / 1.1)) * 1.1);
for (; (X_20054 < b_20036); (void)(X_20054 = (X_20054 + 1.1))) {
{
double j_20055 = Jround((X_20054 / 1.1)); const Value t36770 = listOf(f2127(Value(X_20054), PX_18602, zf_20034, PY_18603, world_18568, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596)); Value x_20056 = element(t36770, 0.0); Value y_20057 = element(t36770, 1.0); double h5_20058 = (f2128(Value(X_20054), g_20033, m3_20037) / 0.78); double u_20059 = (truthy(double(i32(j_20055) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t36771 = c2_18566->v; ({ const Value t36772[] = {x_20056, Value((num(y_20057) - (u_20059 * h5_20058)))}; invoke(t36771, NM(166), SITE(23550), t36772, uint32_t(2)); }); });
(void)({ const Value t36773 = c2_18566->v; ({ const Value t36774[] = {x_20056, Value((num(y_20057) - (Jmin(0.78, (u_20059 + 0.38)) * h5_20058)))}; invoke(t36773, NM(165), SITE(23551), t36774, uint32_t(2)); }); });
}
} }
(void)({ const Value t36775 = f2108(Value(a2_20035), Value(b_20036), Value(3.0)); ({ const Value t36776[] = {Value(function(w2130, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), zf_20034, Value(reinterpret_cast<uint64_t>(PY_18603), 0), world_18568, Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), g_20033, Value(m3_20037)}, 2))}; invoke(t36775, NM(21), SITE(23552), t36776, uint32_t(1)); }); });
(void)({ Value t36781 = c2_18566->v; ({ const Value t36780 = ({ const Value t36777[] = {({ const Value t36778 = L3_18623->v; ({ const Value t36779[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t36778, NM(267), SITE(23553), t36779, uint32_t(1)); }); }), Value((0.8 * fade2_20038))}; call(G.css2_1625, undefined, t36777, uint32_t(2)); }); set(t36781, NM(158), t36780, SITE(23554)); t36780; }); });
(void)({ const double t36782 = 0.7; set(c2_18566->v, NM(162), Value(t36782), SITE(23555)); t36782; });
(void)({ const Value t36783 = c2_18566->v; invoke(t36783, NM(163), SITE(23556), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// zOf2 58717
double f2205(double e_20549, double z0_20510) { 
return ((e_20549 < 5.0) ? (z0_20510 - (e_20549 * 1.45)) : ((z0_20510 - 5.8) * Jpow(0.88, (e_20549 - 4.0))));
}
// top2 58877
double f2210(Value X_20663, Value world_18568, Value q2_20497, Value A4_20647, Value B13_20648) { Globals& G = *now_; 
Value k2_20664 = f2209(X_20663, A4_20647, B13_20648, world_18568); double i_20665 = std::floor((num(X_20663) / 0.62));
return (less(k2_20664, Value(0.04), 0) ? 0.0 : ({ double t38484 = (num(k2_20664) * (0.66 + (0.12 * num(({ const Value t38480[] = {get(world_18568, NM(106), SITE(24556)), Value(743.0), Value((num(X_20663) / 5.0))}; call(G.noise_225, undefined, t38480, uint32_t(3)); }))))); (t38484 + ({ double t38483 = (0.03 + ({ double t38482 = (0.1 * (1.0 - num(q2_20497))); (t38482 * num(({ const Value t38481[] = {get(world_18568, NM(106), SITE(24557)), Value(746.0), Value(i_20665)}; call(G.hash_224, undefined, t38481, uint32_t(3)); }))); })); (t38483 * Jmin(1.0, (num(k2_20664) * 4.0))); })); }));
}
// turn5 54997
Value f2215(Value key7_20705, Value rate_20706, Box* gone__18582) { 
return ({ const Value t38503 = gone__18582->v; ({ const Value t38504[] = {key7_20705, rate_20706}; invoke(t38503, NM(363), SITE(24562), t38504, uint32_t(2)); }); });
}
Value w2215(const Call& c) { (void)c; Box* gone__18582 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2215(c[0], c[1], gone__18582)); }
// clearOf 55513
bool f2268(Value X_20879, Value r_20880, Box* near13_18708) { 
for (Walk t38773(near13_18708->v); t38773.next();) { Value i_20881 = t38773.now();
if (((({ Value t38775 = get(i_20881, NM(75), SITE(24727)); !equal(t38775, ({ 0.0; undefined; })); }) && !equal(get(i_20881, NM(56), SITE(24728)), TX(52))) ? (less(X_20879, Value((num(get(i_20881, NM(77), SITE(24719))) - num(r_20880))), 1) && less(X_20879, add(get(i_20881, NM(75), SITE(24720)), r_20880), 0)) : (((!equal(get(i_20881, NM(56), SITE(24721)), TX(52)) && !equal(get(i_20881, NM(56), SITE(24722)), TX(172))) || less(Value(std::fabs((num(X_20879) - num(get(i_20881, NM(77), SITE(24723)))))), r_20880, 0)) && ({ double t38774 = std::fabs((num(X_20879) - num(get(i_20881, NM(77), SITE(24724))))); less(Value(t38774), ((equal(get(i_20881, NM(56), SITE(24725)), TX(40)) || equal(get(i_20881, NM(56), SITE(24726)), TX(41))) ? Value(90.0) : r_20880), 0); })))) {
return false;
}
}
return true;
}
Value w2268(const Call& c) { (void)c; Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2268(c[0], c[1], near13_18708)); }
// joint2 62018
Value f2390(Value name_21519, Value front6_21520, Value tow_21521, Value can5_21522) { Globals& G = *now_; 
const Value t39773 = listOf(get(front6_21520, NM(436), SITE(25474))); Value x_21523 = element(t39773, 0.0); Value t_21524 = ({ Obj* t39774 = object(5); copyInto(t39774, tow_21521); t39774->put(NM(532), Value((num(get(tow_21521, NM(532), SITE(25475))) - num(x_21523)))); t39774->put(NM(533), Value((num(get(tow_21521, NM(533), SITE(25476))) - num(x_21523)))); t39774->put(NM(4), ({ const Value t39775 = get(tow_21521, NM(4), SITE(25477)); ({ const Value t39776[] = {Value(function(w2391, "", 1, {x_21523}, 2))}; invoke(t39775, NM(16), SITE(25478), t39776, uint32_t(1)); }); })); t39774->put(NM(534), listed({Value((num(element(get(tow_21521, NM(534), SITE(25479)), 0.0)) - num(x_21523))), element(get(tow_21521, NM(534), SITE(25480)), 1.0)})); Value{t39774}; });
for (Walk t39777(G.KEYS2_1878); t39777.next();) { Value k_21527 = t39777.now();
if (equal(Value(kindOf(element(t_21524, k_21527))), TX(100))) {
(void)({ const Value t39779 = ({ const Value t39778[] = {element(t_21524, k_21527), Value((-num(x_21523)))}; call(G.slide2_1877, undefined, t39778, uint32_t(2)); }); put(t_21524, k_21527, t39779); t39779; });
}
}
(void)({ const Value t39780[] = {front6_21520}; call(G.ready5_1879, undefined, t39780, uint32_t(1)); });
(void)({ const Value t39781[] = {t_21524}; call(G.ready5_1879, undefined, t39781, uint32_t(1)); });
(void)({ const Value t39783 = G.JOINT_726; const Value t39784 = name_21519; Value t39782 = element(t39783, t39784); if (!truthy(t39782)) { t39782 = Value(function(w2392, "", 0, {front6_21520, t_21524}, 2)); put(t39783, t39784, t39782); } t39782; });
if (truthy(can5_21522)) {
(void)({ const Value t39786 = G.CAN_755; const Value t39787 = name_21519; Value t39785 = element(t39786, t39787); if (!truthy(t39785)) { t39785 = can5_21522; put(t39786, t39787, t39785); } t39785; });
}
return undefined;
}
// function 64507
Value w2515(const Call& c) { (void)c;     Value q2_22412 = c[0]; 
return Value(equal(get(q2_22412, NM(56), SITE(26566)), TX(52)));
}
// kraalRing 70024
Value f2601(Value K_22952, Value P14_22953, Value mat5_22954, double x_22955, double r_22956, Value s2_22957) { 
Value wood4_22958 = ({ const Value t42864[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_22954, undefined, t42864, uint32_t(1)); });
return made(SHAPE(433), {Value(function(w2603, "back", 0, {Value(x_22955), Value(r_22956), s2_22957, P14_22953, wood4_22958}, 2)), Value(function(w2604, "front", 0, {Value(x_22955), Value(r_22956), s2_22957, P14_22953, wood4_22958}, 2))});
}
// function 73597
Value w2758(const Call& c) { (void)c;     Value q2_24152 = c[0]; 
return Value((truthy(get(q2_24152, NM(1065), SITE(28861))) ? 1.0 : 0.0));
}
// function 76058
Value w2832(const Call& c) { Globals& G = *now_; (void)c;   const Value r_24906 = c.fn->held_()[0]; Box* i_24904 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G16_24897 = num(c.fn->held_()[2]); const double X_24905 = num(c.fn->held_()[3]);  Value K2_24912 = c[0]; Value P14_24913 = c[1]; 
(void)({ const double t47009 = 0.9; set(get(K2_24912, NM(128), SITE(29783)), NM(162), Value(t47009), SITE(29784)); t47009; });
(void)({ Value t47011 = ({ const Value t47010[] = {K2_24912}; call(G.near6_2235, undefined, t47010, uint32_t(1)); }); f2815(K2_24912, P14_24913, r_24906, t47011, num(i_24904->v), G16_24897, X_24905); });
return undefined;
}
// function 83361
Value w2919(const Call& c) { Globals& G = *now_; (void)c;   const double id_25740 = num(c.fn->held_()[0]);  Value c2_25751 = c[0]; Value dim12_25752 = c[1]; Value put6_25753 = c[2]; 
(void)({ const Value t48687[] = {G.HULL_2517, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put6_25753, undefined, t48687, uint32_t(2)); });
(void)({ const Value t48688[] = {G.STRIPE_2518, element(G.SHADE_2472, Jmod(id_25740, 6.0)), Value(false)}; call(put6_25753, undefined, t48688, uint32_t(3)); });
return undefined;
}
// function 84286
Value w2981(const Call& c) { (void)c;   const Value c2_26307 = c.fn->held_()[0]; const Value PX_26289 = c.fn->held_()[1]; const double z_26297 = num(c.fn->held_()[2]); const double h1_26314 = num(c.fn->held_()[3]); const double m3_26298 = num(c.fn->held_()[4]); const Value PY_26290 = c.fn->held_()[5]; const Value world_26296 = c.fn->held_()[6];  Value X_26317 = c[0]; Value e_26318 = c[1]; 
return ({ const Value t50002 = c2_26307; const Value t50003 = element(t50002, (truthy(e_26318) ? TX(102) : TX(103))); ({ const Value t50004[] = {({ const Value t50005[] = {X_26317, Value(z_26297)}; call(PX_26289, undefined, t50005, uint32_t(2)); }), Value((num(f2979(X_26317, PY_26290, world_26296, z_26297)) - (h1_26314 * m3_26298)))}; call(t50003, t50002, t50004, uint32_t(2)); }); });
}
// P14 87196
Value f2998(Value i2_26481, Value lo_26476, Value q2_26474, Value hi_26477, Value S37_26475) { 
return (less(i2_26481, Value(0.0), 0) ? lo_26476 : (less(i2_26481, get(q2_26474, NM(1583), SITE(31630)), 3) ? hi_26477 : element(get(S37_26475, NM(221), SITE(31629)), i2_26481)));
}
// towers 88929
Value f3043(Value K_26789, Value Q2_26790, Value z_26791, Value o_26792) { Globals& G = *now_; 
const Value t51139 = listOf(({ const Value t51138[] = {K_26789, z_26791, Value(46.0)}; call(G.span3_2737, undefined, t51138, uint32_t(3)); })); Value x02_26793 = element(t51139, 0.0); Value x12_26794 = element(t51139, 1.0); Value a2_26795 = ({ const Value t51140 = Q2_26790; ({ const Value t51141[] = {z_26791}; invoke(t51140, NM(95), SITE(32176), t51141, uint32_t(1)); }); }); Value b_26796 = ({ const Value t51142 = Q2_26790; ({ const Value t51143[] = {z_26791}; invoke(t51142, NM(96), SITE(32177), t51143, uint32_t(1)); }); }); double i0_26797 = std::floor((Jmax(num(x02_26793), num(a2_26795)) / num(get(o_26792, NM(1599), SITE(32178))))); double i1_26798 = std::ceil((Jmin(num(x12_26794), num(b_26796)) / num(get(o_26792, NM(1599), SITE(32179)))));
{ Box* i_26799 = box(Value(i0_26797));
for (bool t51144 = false;; t51144 = true) { if (t51144) { i_26799 = box(i_26799->v); (i_26799->v = Value((num(i_26799->v) + 1.0)));
 } if (!less(i_26799->v, Value(i1_26798), 2)) break;
{

if (({ Value t51146 = f3044(0.0, Q2_26790, z_26791, i_26799); less(t51146, ({ const Value t51145 = get(o_26792, NM(60), SITE(32180)); !t51145.none() ? t51145 : Value(0.85); }), 1); })) {
continue;
}
double X_26802 = ({ Value t51148 = ({ Value t51147 = add(i_26799->v, Value(0.5)); add(t51147, Value((0.3 * (num(f3044(1.0, Q2_26790, z_26791, i_26799)) - 0.5)))); }); (num(t51148) * num(get(o_26792, NM(1599), SITE(32181)))); }); Value D9_26803 = ({ Obj* t51149 = object(1); copyInto(t51149, f3039(Q2_26790, z_26791, (({ double t51150 = f3045(num(i_26799->v), Q2_26790, z_26791, o_26792); (t51150 == f3045((num(i_26799->v) - 1.0), Q2_26790, z_26791, o_26792)); }) ? (f3045(num(i_26799->v), Q2_26790, z_26791, o_26792) + 1.0) : f3045(num(i_26799->v), Q2_26790, z_26791, o_26792)), o_26792)); Value{t51149}; });
if ((({ double t51151 = (X_26802 - (num(get(D9_26803, NM(4), SITE(32182))) / 2.0)); less(Value(t51151), add(a2_26795, Value(3.0)), 0); }) || ({ double t51152 = (X_26802 + (num(get(D9_26803, NM(4), SITE(32183))) / 2.0)); (t51152 > (num(b_26796) - 3.0)); }))) {
continue;
}
Value most_26804 = ({ const Value t51153 = Q2_26790; ({ const Value t51154[] = {Value(X_26802), z_26791}; invoke(t51153, NM(1595), SITE(32184), t51154, uint32_t(2)); }); });
if (less(get(D9_26803, NM(182), SITE(32185)), most_26804, 1)) {
{
if (less(most_26804, Value(7.0), 0)) {
continue;
}
(void)({ const double t51155 = Jmax(6.0, (std::floor((num(most_26804) / 12.0)) * 12.0)); set(D9_26803, NM(182), Value(t51155), SITE(32186)); t51155; });
}
}
(void)({ Value t51160 = ({ Value t51159 = ({ const Value t51156 = Q2_26790; ({ const Value t51157[] = {Value(X_26802)}; invoke(t51156, NM(364), SITE(32187), t51157, uint32_t(1)); }); }); add(t51159, ({ const Value t51158 = get(o_26792, NM(642), SITE(32188)); truthy(t51158) ? t51158 : Value(0.0); })); }); f3041(K_26789, Q2_26790, D9_26803, Value(X_26802), z_26791, t51160, ((equal(get(o_26792, NM(56), SITE(32189)), TX(2107)) && less(f3044(8.0, Q2_26790, z_26791, i_26799), Value(0.5), 0)) ? made(SHAPE(464), {Value(true)}) : Value(object()))); });
if (({ Value t51161 = get(o_26792, NM(1096), SITE(32190)); !equal(t51161, ({ 0.0; undefined; })); })) {
(void)f3046(K_26789, Q2_26790, D9_26803, X_26802, z_26791, o_26792);
}
if (truthy(({ const Value t51164 = ({ const Value t51163 = get(o_26792, NM(969), SITE(32191)); !truthy(t51163) ? t51163 : Value(({ Value t51162 = f3044(5.0, Q2_26790, z_26791, i_26799); less(t51162, get(o_26792, NM(969), SITE(32192)), 0); })); }); !truthy(t51164) ? t51164 : Value(less(get(D9_26803, NM(182), SITE(32193)), Value(40.0), 1)); }))) {
(void)({ double t51170 = (X_26802 + (({ double t51165 = (num(f3044(6.0, Q2_26790, z_26791, i_26799)) - 0.5); (t51165 * num(get(D9_26803, NM(4), SITE(32194)))); }) * 0.8)); Value t51171 = ({ const Value t51166 = Q2_26790; ({ const Value t51167[] = {Value(X_26802)}; invoke(t51166, NM(364), SITE(32195), t51167, uint32_t(1)); }); }); double t51172 = ({ double t51169 = (num(get(D9_26803, NM(182), SITE(32196))) - 4.0); Jmin(t51169, num(({ const Value t51168[] = {K_26789, z_26791}; call(G.up2_2750, undefined, t51168, uint32_t(2)); }))); }); f3047(K_26789, t51170, z_26791, t51171, t51172, f3044(7.0, Q2_26790, z_26791, i_26799)); });
}
}
} }
return undefined;
}
// hauliers 89777
Value f3146(Value K_27402, Value Q2_27403, double z_27404, double d_27405, double v_27406, double G16_27407) { Globals& G = *now_; 
double off3_27408 = ((d_27405 * v_27406) * num(get(K_27402, NM(123), SITE(33058)))); const Value t52634 = listOf(({ const Value t52633[] = {K_27402, Value(z_27404), Value(9.0)}; call(G.span3_2737, undefined, t52633, uint32_t(3)); })); Value x02_27409 = element(t52634, 0.0); Value x12_27410 = element(t52634, 1.0);
if (truthy(get(K_27402, NM(1592), SITE(33059)))) {
{
{ double i_27411 = std::floor((num(x02_27409) / G16_27407));
for (; ({ double t52636 = i_27411; (t52636 <= std::ceil((num(x12_27410) / G16_27407))); }); (i_27411 = (i_27411 + 1.0))) {
if (((less(({ const Value t52637[] = {Value(double(i32(num(add(get(Q2_27403, NM(106), SITE(33060)), Value(z_27404)))) | i32(0.0))), Value(7391.0), Value(i_27411)}; call(G.hash_224, undefined, t52637, uint32_t(3)); }), Value(0.62), 0) && ({ double t52640 = (i_27411 * G16_27407); less(Value(t52640), add(({ const Value t52638 = Q2_27403; ({ const Value t52639[] = {Value(z_27404)}; invoke(t52638, NM(95), SITE(33061), t52639, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t52643 = (i_27411 * G16_27407); (t52643 < (num(({ const Value t52641 = Q2_27403; ({ const Value t52642[] = {Value(z_27404)}; invoke(t52641, NM(96), SITE(33062), t52642, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t52644[] = {K_27402, Q2_27403, add(TX(2144), Value(d_27405)), Value(function(w3147, "", 2, {Value(z_27404), Value(d_27405)}, 2)), Value((i_27411 * G16_27407)), Value(z_27404), Value(0.0), Value(14.0), Value(7.0)}; call(G.still5_2770, undefined, t52644, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_27414 = (std::floor(((num(x02_27409) - off3_27408) / G16_27407)) - 1.0);
for (; ({ double t52646 = i_27414; (t52646 <= std::ceil(((num(x12_27410) - off3_27408) / G16_27407))); }); (i_27414 = (i_27414 + 1.0))) {
{
if (less(({ const Value t52647[] = {Value(double(i32(num(add(get(Q2_27403, NM(106), SITE(33063)), Value(z_27404)))) | i32(0.0))), Value(7391.0), Value(i_27414)}; call(G.hash_224, undefined, t52647, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_27415 = ((i_27414 * G16_27407) + off3_27408);
if ((less(Value(X_27415), add(({ const Value t52648 = Q2_27403; ({ const Value t52649[] = {Value(z_27404)}; invoke(t52648, NM(95), SITE(33064), t52649, uint32_t(1)); }); }), Value(20.0)), 0) || (X_27415 > (num(({ const Value t52650 = Q2_27403; ({ const Value t52651[] = {Value(z_27404)}; invoke(t52650, NM(96), SITE(33065), t52651, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_27416 = ({ Value t52652 = get(K_27402, NM(181), SITE(33066)); (num(t52652) / num(add(Value(z_27404), get(K_27402, NM(285), SITE(33067))))); }); Value P14_27417 = ({ const Value t52653[] = {K_27402, ({ const Value t52654 = K_27402; ({ const Value t52655[] = {Value(X_27415), Value(z_27404)}; invoke(t52654, NM(296), SITE(33068), t52655, uint32_t(2)); }); }), ({ const Value t52656 = K_27402; ({ const Value t52657[] = {add(({ const Value t52658 = Q2_27403; ({ const Value t52659[] = {Value(X_27415)}; invoke(t52658, NM(364), SITE(33069), t52659, uint32_t(1)); }); }), Value(0.3)), Value(z_27404)}; invoke(t52656, NM(297), SITE(33070), t52657, uint32_t(2)); }); }), Value(m3_27416), ({ const Value t52660 = K_27402; ({ const Value t52661[] = {get(K_27402, NM(48), SITE(33071)), Value(0.7)}; invoke(t52660, NM(233), SITE(33072), t52661, uint32_t(2)); }); }), Value(d_27405)}; call(G.pen5_2238, undefined, t52653, uint32_t(6)); }); double roll4_27419 = ((X_27415 / 1.05) * d_27405);
(void)({ Value t52665 = get(K_27402, NM(128), SITE(33074)); ({ const Value t52664 = ({ const Value t52662 = K_27402; ({ const Value t52663[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t52662, NM(233), SITE(33073), t52663, uint32_t(2)); }); }); set(t52665, NM(25), t52664, SITE(33075)); t52664; }); });
(void)({ const Value t52666 = get(K_27402, NM(128), SITE(33076)); invoke(t52666, NM(159), SITE(33077), nullptr, uint32_t(0)); });
(void)({ const Value t52667 = get(K_27402, NM(128), SITE(33078)); ({ const Value t52668[] = {({ const Value t52669 = P14_27417; ({ const Value t52670[] = {Value(0.0)}; invoke(t52669, NM(83), SITE(33079), t52670, uint32_t(1)); }); }), ({ const Value t52671 = P14_27417; ({ const Value t52672[] = {Value(0.0)}; invoke(t52671, NM(241), SITE(33080), t52672, uint32_t(1)); }); }), Value((5.0 * m3_27416)), Value((0.35 * m3_27416)), Value(0.0), Value(0.0), Value(G.TAU47_2733)}; invoke(t52667, NM(160), SITE(33081), t52668, uint32_t(7)); }); });
(void)({ const Value t52673 = get(K_27402, NM(128), SITE(33082)); invoke(t52673, NM(161), SITE(33083), nullptr, uint32_t(0)); });
(void)({ const Value t52674 = P14_27417; ({ const Value t52675[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3148(listed({Value(222.0), Value(162.0), Value(48.0)}), K_27402)}; invoke(t52674, NM(245), SITE(33084), t52675, uint32_t(2)); }); });
(void)({ const Value t52676 = P14_27417; ({ const Value t52677[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3148(listed({Value(134.0), Value(122.0), Value(114.0)}), K_27402)}; invoke(t52676, NM(481), SITE(33085), t52677, uint32_t(2)); }); });
(void)({ const Value t52678 = P14_27417; ({ const Value t52679[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3148(listed({Value(60.0), Value(64.0), Value(70.0)}), K_27402), Value(true)}; invoke(t52678, NM(82), SITE(33086), t52679, uint32_t(6)); }); });
(void)({ const Value t52680 = P14_27417; ({ const Value t52681[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3148(listed({Value(222.0), Value(162.0), Value(48.0)}), K_27402)}; invoke(t52680, NM(245), SITE(33087), t52681, uint32_t(2)); }); });
(void)({ const Value t52682 = P14_27417; ({ const Value t52683[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t52684 = K_27402; ({ const Value t52685[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t52684, NM(233), SITE(33088), t52685, uint32_t(2)); }); })}; invoke(t52682, NM(245), SITE(33089), t52683, uint32_t(2)); }); });
(void)({ const Value t52686 = P14_27417; ({ const Value t52687[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3148(listed({Value(214.0), Value(120.0), Value(50.0)}), K_27402), Value(true)}; invoke(t52686, NM(82), SITE(33090), t52687, uint32_t(6)); }); });
(void)({ const Value t52688 = P14_27417; ({ const Value t52689[] = {Value(2.56), Value(3.0), Value(0.15), f3148(listed({Value(188.0), Value(146.0), Value(112.0)}), K_27402), Value(true)}; invoke(t52688, NM(231), SITE(33091), t52689, uint32_t(5)); }); });
(void)({ const Value t52690 = P14_27417; ({ const Value t52691[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3148(listed({Value(232.0), Value(210.0), Value(70.0)}), K_27402), Value(true)}; invoke(t52690, NM(245), SITE(33092), t52691, uint32_t(3)); }); });
for (Walk t52692(listed({Value((-3.1)), Value(2.9)})); t52692.next();) { Value x_27421 = t52692.now();
{
(void)({ const Value t52693 = P14_27417; ({ const Value t52694[] = {x_27421, Value(1.05), Value(1.05), f3148(listed({Value(34.0), Value(36.0), Value(40.0)}), K_27402), Value(true)}; invoke(t52693, NM(231), SITE(33093), t52694, uint32_t(5)); }); });
(void)({ const Value t52695 = P14_27417; ({ const Value t52696[] = {x_27421, Value(1.05), Value(0.5), f3148(listed({Value(170.0), Value(150.0), Value(90.0)}), K_27402), Value(true)}; invoke(t52695, NM(231), SITE(33094), t52696, uint32_t(5)); }); });
(void)({ const Value t52697 = P14_27417; ({ const Value t52698[] = {listed({listed({listed({x_27421, Value(1.05)}), listed({add(x_27421, Value((0.45 * std::cos(roll4_27419)))), Value((1.05 - (0.45 * std::sin(roll4_27419))))})})}), f3148(listed({Value(60.0), Value(60.0), Value(60.0)}), K_27402), Value(1.4)}; invoke(t52697, NM(246), SITE(33095), t52698, uint32_t(3)); }); });
}
}
(void)({ const Value t52699[] = {K_27402, ({ const Value t52700 = P14_27417; ({ const Value t52701[] = {Value(4.6)}; invoke(t52700, NM(83), SITE(33096), t52701, uint32_t(1)); }); }), ({ const Value t52702 = P14_27417; ({ const Value t52703[] = {Value(2.0)}; invoke(t52702, NM(241), SITE(33097), t52703, uint32_t(1)); }); }), Value((2.4 * m3_27416)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow2_2239, undefined, t52699, uint32_t(6)); });
(void)({ const Value t52704 = TX(2143); set(get(K_27402, NM(128), SITE(33098)), NM(25), t52704, SITE(33099)); t52704; });
(void)({ const Value t52705 = get(K_27402, NM(128), SITE(33100)); ({ const Value t52706[] = {Value((num(({ const Value t52707 = P14_27417; ({ const Value t52708[] = {Value(4.55)}; invoke(t52707, NM(83), SITE(33101), t52708, uint32_t(1)); }); })) - 1.0)), ({ const Value t52709 = P14_27417; ({ const Value t52710[] = {Value(2.15)}; invoke(t52709, NM(241), SITE(33102), t52710, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_27416))}; invoke(t52705, NM(44), SITE(33103), t52706, uint32_t(4)); }); });
if ((Jmod((num(get(K_27402, NM(123), SITE(33104))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t52711[] = {K_27402, ({ const Value t52712 = P14_27417; ({ const Value t52713[] = {Value(2.4)}; invoke(t52712, NM(83), SITE(33105), t52713, uint32_t(1)); }); }), ({ const Value t52714 = P14_27417; ({ const Value t52715[] = {Value(3.9)}; invoke(t52714, NM(241), SITE(33106), t52715, uint32_t(1)); }); }), Value((1.8 * m3_27416)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow2_2239, undefined, t52711, uint32_t(6)); });
}
(void)({ const Value t52716[] = {K_27402, P14_27417, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_27416), Value(i_27414), Value(4.0)}; call(G.dusty_2772, undefined, t52716, uint32_t(8)); });
}
} }
return undefined;
}
// G16 91393
Value f3273(double X_28376, Value K_28365) { 
return ({ const Value t54770 = get(K_28365, NM(119), SITE(34418)); ({ const Value t54771[] = {Value(X_28376)}; invoke(t54770, NM(40), SITE(34419), t54771, uint32_t(1)); }); });
}
// sill2 91506
Value f3282(Value K_28432, Value q2_28433, Value X_28434) { Globals& G = *now_; 
const Value t54910 = ({ const Value t54909[] = {K_28432, X_28434}; call(G.quadOf_2831, undefined, t54909, uint32_t(2)); }); needObject(t54910); Value quad2_28435 = get(t54910, NM(1623), SITE(34493));
(void)({ const Value t54911[] = {G.Z0_2803, Value((num(G.Z1_2804) - 0.3)), Value(0.0), Value(0.0), TX(1443), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_28435, undefined, t54911, uint32_t(8)); });
const Value t54912 = K_28432; needObject(t54912); Value c2_28436 = get(t54912, NM(128), SITE(34494)); const Value t54914 = ({ const Value t54913[] = {K_28432, X_28434}; call(G.quadOf_2831, undefined, t54913, uint32_t(2)); }); needObject(t54914); Value p_28437 = get(t54914, NM(221), SITE(34495));
(void)({ double t54917 = (num(G.Z0_2803) - 0.1); Value t54918 = G.Z1_2804; f3283(Value(t54917), t54918, (-0.9), 0.9, ({ const Value t54915[] = {K_28432, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t54916[] = {K_28432}; call(G.soft5_2812, undefined, t54916, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54915, uint32_t(3)); }), c2_28436, p_28437); });
(void)({ double t54920 = (num(G.Z0_2803) - 0.1); Value t54921 = G.Z1_2804; double t54922 = ((-G.T2_2832) - 0.06); double t54923 = (G.T2_2832 + 0.06); f3283(Value(t54920), t54921, t54922, t54923, ({ const Value t54919[] = {K_28432, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit4_2813, undefined, t54919, uint32_t(3)); }), c2_28436, p_28437); });
{ Value z_28444 = G.Z0_2803;
for (; ({ Value t54925 = z_28444; less(t54925, Value((num(G.Z1_2804) - 0.6)), 0); }); (void)(z_28444 = add(z_28444, Value(1.2)))) {
{
(void)({ Value t54928 = z_28444; Value t54929 = add(z_28444, Value(0.6)); f3283(t54928, t54929, (-0.9), (-0.5), ({ const Value t54926[] = {K_28432, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t54927[] = {K_28432}; call(G.soft5_2812, undefined, t54927, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54926, uint32_t(3)); }), c2_28436, p_28437); });
(void)({ Value t54933 = add(z_28444, Value(0.6)); double t54934 = ({ Value t54930 = G.Z1_2804; Jmin(num(t54930), num(add(z_28444, Value(1.2)))); }); f3283(t54933, Value(t54934), 0.5, 0.9, ({ const Value t54931[] = {K_28432, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t54932[] = {K_28432}; call(G.soft5_2812, undefined, t54932, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54931, uint32_t(3)); }), c2_28436, p_28437); });
}
} }
(void)({ q2_28433; undefined; });
return undefined;
}
// function 91714
Value w3305(const Call& c) { Globals& G = *now_; (void)c;   const Value w_28585 = c.fn->held_()[0]; const Value time_28590 = c.fn->held_()[1]; const Value q2_28586 = c.fn->held_()[2]; const Value S37_28587 = c.fn->held_()[3]; const Value i_28588 = c.fn->held_()[4]; const Value k_28589 = c.fn->held_()[5];  Value c2_28591 = c[0]; 
return ({ Value t55255 = ({ const Value t55253[] = {c2_28591, w_28585, Value((std::floor((num(time_28590) * 10.0)) / 10.0))}; call(G.FAKE_2833, undefined, t55253, uint32_t(3)); }); Value t55256 = element(get(S37_28587, NM(221), SITE(34673)), i_28588); f3266(t55255, q2_28586, S37_28587, i_28588, k_28589, Value(0.0), Value(0.0), Value(0.0), 20.0, t55256, (truthy(get(q2_28586, NM(84), SITE(34675))) ? ({ const Value t55254[] = {element(get(S37_28587, NM(221), SITE(34674)), i_28588)}; call(G.tone_2814, undefined, t55254, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// function 92573
Value w3316(const Call& c) { (void)c;   const double N8_28666 = num(c.fn->held_()[0]); const Value x_28662 = c.fn->held_()[1];  Value __28669 = c[0]; Value q2_28670 = c[1]; 
double u_28671 = (((num(q2_28670) / (N8_28666 - 1.0)) * 2.0) - 1.0);
return listed({add(x_28662, Value((u_28671 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_28671 * u_28671)))))});
}
// curio 92607
Value f3319(Value K_28682, Value B12_28683, Value P14_28684, Value r_28685) { 
double kind3_28686 = std::floor((num(({ const Value t55525[] = {Value(33.0)}; call(r_28685, undefined, t55525, uint32_t(1)); })) * 4.0)); const Value t55526 = K_28682; needObject(t55526); Value c2_28687 = get(t55526, NM(128), SITE(34848)); Value time_28688 = get(t55526, NM(123), SITE(34849)); Value m3_28689 = get(B12_28683, NM(235), SITE(34850)); Value steel_28690 = ({ const Value t55527[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_28684, undefined, t55527, uint32_t(1)); });
if ((kind3_28686 == 0.0)) {
{
double a2_28691 = (0.42 * std::sin((num(time_28688) * 0.62)));
(void)({ const Value t55528 = B12_28683; ({ const Value t55529[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_28689)))), Value(1.0), steel_28690}; invoke(t55528, NM(246), SITE(34851), t55529, uint32_t(4)); }); });
for (Walk t55530(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t55530.next();) { const Value t55531 = listOf(t55530.now()); Value x_28692 = element(t55531, 0.0); Value k_28693 = element(t55531, 1.0); Value q2_28694 = element(t55531, 2.0);
{
Value X_28695 = add(x_28692, Value((4.5 * std::sin((a2_28691 * num(k_28693)))))); double Y_28696 = (5.2 - (4.5 * std::cos((a2_28691 * num(k_28693)))));
(void)({ const Value t55532 = B12_28683; ({ const Value t55533[] = {listed({listed({listed({Value((num(x_28692) - 0.2)), Value(5.2)}), listed({Value((num(X_28695) - 0.2)), Value(Y_28696)})}), listed({listed({add(x_28692, Value(0.2)), Value(5.2)}), listed({add(X_28695, Value(0.2)), Value(Y_28696)})})}), Value(1.0), Value(0.8)}; invoke(t55532, NM(246), SITE(34852), t55533, uint32_t(3)); }); });
(void)({ const Value t55534 = B12_28683; ({ const Value t55535[] = {listed({listed({Value((num(X_28695) - 0.3)), Value((Y_28696 + 0.34))}), listed({Value((num(X_28695) - 0.26)), Value((Y_28696 - 0.06))}), listed({add(X_28695, Value(0.26)), Value((Y_28696 - 0.06))}), listed({add(X_28695, Value(0.3)), Value((Y_28696 + 0.34))}), listed({add(X_28695, Value(0.2)), Value((Y_28696 + 0.06))}), listed({Value((num(X_28695) - 0.2)), Value((Y_28696 + 0.06))})}), ({ const Value t55536[] = {q2_28694}; call(P14_28684, undefined, t55536, uint32_t(1)); })}; invoke(t55534, NM(278), SITE(34853), t55535, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_28686 == 1.0)) {
{
(void)({ const Value t55537 = B12_28683; ({ const Value t55538[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t55539[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P14_28684, undefined, t55539, uint32_t(1)); })}; invoke(t55537, NM(278), SITE(34854), t55538, uint32_t(2)); }); });
(void)({ const Value t55540 = B12_28683; ({ const Value t55541[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_28689)))), Value(1.0), steel_28690}; invoke(t55540, NM(246), SITE(34855), t55541, uint32_t(4)); }); });
(void)({ const Value t55542 = B12_28683; ({ const Value t55543[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t55544[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P14_28684, undefined, t55544, uint32_t(1)); })}; invoke(t55542, NM(278), SITE(34856), t55543, uint32_t(2)); }); });
(void)({ const Value t55545 = B12_28683; ({ const Value t55546[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t55545, NM(246), SITE(34857), t55546, uint32_t(3)); }); });
(void)({ const Value t55547 = B12_28683; ({ const Value t55548[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t55549[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P14_28684, undefined, t55549, uint32_t(1)); })}; invoke(t55547, NM(278), SITE(34858), t55548, uint32_t(2)); }); });
(void)({ const Value t55550 = B12_28683; ({ const Value t55551[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_28689)))), Value(0.95), ({ const Value t55552[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P14_28684, undefined, t55552, uint32_t(1)); })}; invoke(t55550, NM(246), SITE(34859), t55551, uint32_t(4)); }); });
for (Walk t55553(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t55553.next();) { Value x_28697 = t55553.now();
(void)({ const Value t55554 = B12_28683; ({ const Value t55555[] = {Value((num(x_28697) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_28690}; invoke(t55554, NM(214), SITE(34860), t55555, uint32_t(5)); }); });
}
(void)({ const Value t55556 = B12_28683; ({ const Value t55557[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t55558[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P14_28684, undefined, t55558, uint32_t(1)); })}; invoke(t55556, NM(214), SITE(34861), t55557, uint32_t(5)); }); });
}
} else {
if ((kind3_28686 == 2.0)) {
{
Value l_28698 = Value(array());
{ Box* q2_28699 = box(Value(0.0));
for (bool t55559 = false;; t55559 = true) { if (t55559) { q2_28699 = box(q2_28699->v); (q2_28699->v = Value((num(q2_28699->v) + 1.0)));
 } if (!less(q2_28699->v, Value(7.0), 0)) break;
(void)({ const Value t55560 = l_28698; ({ const Value t55561[] = {({ const Value t55562 = global(NM(154), SITE(34862)); ({ const Value t55563[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w3320, "", 2, {Value(reinterpret_cast<uint64_t>(q2_28699), 0)}, 2))}; invoke(t55562, NM(100), SITE(34863), t55563, uint32_t(2)); }); })}; invoke(t55560, NM(2), SITE(34864), t55561, uint32_t(1)); }); });
} }
(void)({ const Value t55564 = B12_28683; ({ const Value t55565[] = {l_28698, Value(0.8), Value(0.4)}; invoke(t55564, NM(246), SITE(34865), t55565, uint32_t(3)); }); });
for (Walk t55566(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t55566.next();) { const Value t55567 = listOf(t55566.now()); Value x_28702 = element(t55567, 0.0); Value w_28703 = element(t55567, 1.0); Value h4_28704 = element(t55567, 2.0);
{
(void)({ const Value t55568 = B12_28683; ({ const Value t55569[] = {listed({listed({Value((num(x_28702) - (num(w_28703) * 0.5))), Value(0.0)}), listed({Value((num(x_28702) - (num(w_28703) * 0.46))), Value((num(h4_28704) * 0.55))}), listed({Value((num(x_28702) - (num(w_28703) * 0.1))), h4_28704}), listed({add(x_28702, Value((num(w_28703) * 0.3))), Value((num(h4_28704) * 0.86))}), listed({add(x_28702, Value((num(w_28703) * 0.52))), Value((num(h4_28704) * 0.3))}), listed({add(x_28702, Value((num(w_28703) * 0.5))), Value(0.0)})}), ({ const Value t55570[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P14_28684, undefined, t55570, uint32_t(1)); })}; invoke(t55568, NM(278), SITE(34866), t55569, uint32_t(2)); }); });
(void)({ const Value t55571 = B12_28683; ({ const Value t55572[] = {listed({listed({listed({Value((num(x_28702) - (num(w_28703) * 0.1))), h4_28704}), listed({add(x_28702, Value((num(w_28703) * 0.04))), Value((num(h4_28704) * 0.5))}), listed({Value((num(x_28702) - (num(w_28703) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t55571, NM(246), SITE(34867), t55572, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t55573 = B12_28683; ({ const Value t55574[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t55575[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P14_28684, undefined, t55575, uint32_t(1)); })}; invoke(t55573, NM(278), SITE(34868), t55574, uint32_t(2)); }); });
(void)({ const Value t55576 = B12_28683; ({ const Value t55577[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t55578[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P14_28684, undefined, t55578, uint32_t(1)); })}; invoke(t55576, NM(278), SITE(34869), t55577, uint32_t(2)); }); });
(void)({ const Value t55579 = c2_28687; invoke(t55579, NM(159), SITE(34870), nullptr, uint32_t(0)); });
(void)({ const Value t55580 = c2_28687; ({ const Value t55581[] = {({ const Value t55582 = B12_28683; ({ const Value t55583[] = {Value((-18.9))}; invoke(t55582, NM(83), SITE(34871), t55583, uint32_t(1)); }); }), ({ const Value t55584 = B12_28683; ({ const Value t55585[] = {Value(3.8), Value((-18.9))}; invoke(t55584, NM(241), SITE(34872), t55585, uint32_t(2)); }); }), Value((0.62 * num(m3_28689))), Value(0.0), Value(7.0)}; invoke(t55580, NM(175), SITE(34873), t55581, uint32_t(5)); }); });
(void)({ const Value t55589 = ({ const Value t55586 = K_28682; ({ const Value t55587[] = {({ const Value t55588[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P14_28684, undefined, t55588, uint32_t(1)); })}; invoke(t55586, NM(233), SITE(34874), t55587, uint32_t(1)); }); }); set(c2_28687, NM(25), t55589, SITE(34875)); t55589; });
(void)({ const Value t55590 = c2_28687; invoke(t55590, NM(161), SITE(34876), nullptr, uint32_t(0)); });
(void)({ const Value t55593 = ({ const Value t55591 = K_28682; ({ const Value t55592[] = {get(K_28682, NM(48), SITE(34877)), Value(0.6)}; invoke(t55591, NM(233), SITE(34878), t55592, uint32_t(2)); }); }); set(c2_28687, NM(158), t55593, SITE(34879)); t55593; });
(void)({ const Value t55594 = c2_28687; invoke(t55594, NM(163), SITE(34880), nullptr, uint32_t(0)); });
(void)({ const Value t55595 = B12_28683; ({ const Value t55596[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t55597[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_28684, undefined, t55597, uint32_t(1)); }), Value(false)}; invoke(t55595, NM(278), SITE(34881), t55596, uint32_t(3)); }); });
(void)({ const Value t55598 = B12_28683; ({ const Value t55599[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t55600[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_28684, undefined, t55600, uint32_t(1)); }), Value(false)}; invoke(t55598, NM(278), SITE(34882), t55599, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3319(const Call& c) { (void)c;  return Value(f3319(c[0], c[1], c[2], c[3])); }
// r 92771
Value f3331(double q2_28811, Value sd_28758, Value n3_28731, Box* e_28799, Box* i_28798) { Globals& G = *now_; 
return ({ const Value t55847[] = {sd_28758, add(({ double t55848 = (3020.0 + (num(n3_28731) * 4.0)); add(Value(t55848), e_28799->v); }), Value((q2_28811 * 50.0))), i_28798->v}; call(G.hash_224, undefined, t55847, uint32_t(3)); });
}
// function 92772
Value w3332(const Call& c) { (void)c;     Value R4_28812 = c[0]; 
return Value((truthy(get(R4_28812, NM(99), SITE(35050))) ? 1.0 : 0.0));
}
// function 92991
Value w3350(const Call& c) { (void)c;   const Value x_28929 = c.fn->held_()[0]; const Value u_28950 = c.fn->held_()[1]; const Value R3_28930 = c.fn->held_()[2]; const Value h4_28936 = c.fn->held_()[3];  Value __28951 = c[0]; Value i_28952 = c[1]; 
double a2_28953 = (((num(i_28952) / 8.0) * M_PI) / 2.0);
return listed({add(x_28929, Value(((num(u_28950) * num(R3_28930)) * std::cos(a2_28953)))), Value(((std::sin(a2_28953) * num(R3_28930)) * num(h4_28936)))});
}
// sign4 93556
Value f3369(double x_29066, double y_29067, double h4_29068, double post2_29069, Value P14_29047, Value name_29052, Value mat5_29049, Value K_29046, Value col_29059, Value L3_29053, Value r_29048) { Globals& G = *now_; if (missing(h4_29068)) h4_29068 = 1.25; if (missing(post2_29069)) post2_29069 = 1.3; 
if (truthy(post2_29069)) {
(void)({ const Value t56334 = P14_29047; ({ const Value t56335[] = {({ const Value t56336 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t56337[] = {Value(function(w3370, "", 1, {Value(x_29066), name_29052, Value(h4_29068), Value(y_29067), Value(post2_29069)}, 2))}; invoke(t56336, NM(16), SITE(35365), t56337, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t56334, NM(246), SITE(35366), t56335, uint32_t(3)); }); });
}
(void)({ const Value t56338 = P14_29047; ({ const Value t56339[] = {Value(((x_29066 - ((num(lengthOf(name_29052, SITE(35367))) * h4_29068) * 0.34)) - 0.4)), Value((y_29067 - 0.35)), Value((((num(lengthOf(name_29052, SITE(35368))) * h4_29068) * 0.68) + 0.8)), Value((h4_29068 + 0.5)), ({ const Value t56340[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_29049, undefined, t56340, uint32_t(1)); })}; invoke(t56338, NM(82), SITE(35369), t56339, uint32_t(5)); }); });
(void)({ const Value t56341[] = {K_29046, P14_29047, name_29052, Value(x_29066), Value(y_29067), Value(h4_29068), col_29059, ({ const Value t56342 = L3_29053; ({ const Value t56343[] = {({ const Value t56344[] = {Value(5.0)}; call(r_29048, undefined, t56344, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t56342, NM(101), SITE(35370), t56343, uint32_t(4)); }); })}; call(G.neonText2_2241, undefined, t56341, uint32_t(8)); });
return undefined;
}
// door4 93561
Value f3371(double x_29071, double y_29072, Value P14_29047, Value dark5_29058, Value warm15_29060, Value L3_29053, Value K_29046) { Globals& G = *now_; if (missing(y_29072)) y_29072 = 0.0; 
(void)({ const Value t56345 = P14_29047; ({ const Value t56346[] = {Value((x_29071 - 1.2)), Value(y_29072), Value(2.4), Value(2.9), dark5_29058}; invoke(t56345, NM(82), SITE(35373), t56346, uint32_t(5)); }); });
(void)({ const Value t56347 = P14_29047; ({ const Value t56348[] = {Value((x_29071 - 0.8)), Value((y_29072 + 0.1)), Value(1.6), Value(2.4), warm15_29060}; invoke(t56347, NM(82), SITE(35374), t56348, uint32_t(5)); }); });
if (less(get(L3_29053, NM(203), SITE(35375)), Value(0.02), 1)) {
(void)({ const Value t56349[] = {K_29046, ({ const Value t56350 = P14_29047; ({ const Value t56351[] = {Value(x_29071)}; invoke(t56350, NM(83), SITE(35376), t56351, uint32_t(1)); }); }), ({ const Value t56352 = P14_29047; ({ const Value t56353[] = {Value((y_29072 + 1.6))}; invoke(t56352, NM(241), SITE(35377), t56353, uint32_t(1)); }); }), Value((3.4 * num(get(P14_29047, NM(235), SITE(35378))))), G.WARM21_2886, Value((0.5 * num(get(L3_29053, NM(203), SITE(35379)))))}; call(G.glow2_2239, undefined, t56349, uint32_t(6)); });
}
return undefined;
}
// slimtower 95110
Value f3439(Value K_29647, double X_29648, double D9_29649) { Globals& G = *now_; if (missing(D9_29649)) D9_29649 = 2500.0; 
const Value t57455 = K_29647; needObject(t57455); Value L3_29650 = get(t57455, NM(171), SITE(36088)); Value mixc16_29651 = get(t57455, NM(234), SITE(36089)); Value css12_29652 = get(t57455, NM(233), SITE(36090)); Value tone3_29653 = get(t57455, NM(284), SITE(36091)); Value c2_29654 = get(t57455, NM(128), SITE(36092)); double m3_29655 = ({ Value t57456 = get(K_29647, NM(181), SITE(36093)); (num(t57456) / num(add(Value(D9_29649), get(K_29647, NM(285), SITE(36094))))); }); Value x_29656 = ({ const Value t57457 = K_29647; ({ const Value t57458[] = {Value(X_29648), Value(D9_29649)}; invoke(t57457, NM(296), SITE(36095), t57458, uint32_t(2)); }); });
if ((less(x_29656, Value((num(get(get(K_29647, NM(82), SITE(36096)), NM(7), SITE(36097))) - (60.0 * m3_29655))), 0) || less(x_29656, add(get(K_29647, NM(300), SITE(36098)), Value((60.0 * m3_29655))), 1))) {
return undefined;
}
Value n3_29657 = ({ const Value t57459[] = {K_29647}; call(G.eve3_2962, undefined, t57459, uint32_t(1)); }); Value P14_29658 = ({ const Value t57460[] = {K_29647, x_29656, ({ const Value t57461 = K_29647; ({ const Value t57462[] = {Value((num(({ const Value t57463 = get(K_29647, NM(119), SITE(36099)); ({ const Value t57464[] = {Value(X_29648)}; invoke(t57463, NM(40), SITE(36100), t57464, uint32_t(1)); }); })) - 4.0)), Value(D9_29649)}; invoke(t57461, NM(297), SITE(36101), t57462, uint32_t(2)); }); }), Value(m3_29655), TX(1443)}; call(G.pen6_2953, undefined, t57460, uint32_t(5)); }); double day17_29659 = double(i32(std::floor(num(({ Value t57465 = get(get(K_29647, NM(119), SITE(36102)), NM(351), SITE(36103)); add(t57465, Value((num(get(get(K_29647, NM(121), SITE(36104)), NM(122), SITE(36105))) / 24.0))); })))) & i32(1.0)); Value col_29660 = (truthy(day17_29659) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_29661 = ({ const Value t57466[] = {({ const Value t57467[] = {({ const Value t57468[] = {Value(D9_29649), ({ const Value t57469 = L3_29650; ({ const Value t57470[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t57469, NM(267), SITE(36106), t57470, uint32_t(1)); }); })}; call(tone3_29653, undefined, t57468, uint32_t(2)); }), get(L3_29650, NM(78), SITE(36107)), Value((0.34 * (1.0 - num(get(L3_29650, NM(263), SITE(36108))))))}; call(mixc16_29651, undefined, t57467, uint32_t(3)); }), col_29660, Value((0.62 * num(n3_29657)))}; call(mixc16_29651, undefined, t57466, uint32_t(3)); }); Value sx_29663 = get(get(get(K_29647, NM(321), SITE(36109)), NM(262), SITE(36110)), NM(327), SITE(36111)); Value l_29664 = Value(array());
if (less(n3_29657, Value(0.05), 1)) {
(void)({ const Value t57471[] = {K_29647, x_29656, ({ const Value t57472 = P14_29658; ({ const Value t57473[] = {Value(330.0)}; invoke(t57472, NM(241), SITE(36112), t57473, uint32_t(1)); }); }), Value((230.0 * m3_29655)), col_29660, Value((0.26 * num(n3_29657)))}; call(G.glow2_2239, undefined, t57471, uint32_t(6)); });
}
{ double h4_29669 = 0.0;
for (; (h4_29669 <= 497.0); (void)(h4_29669 = (h4_29669 + 41.4))) {
(void)({ const Value t57475 = l_29664; ({ const Value t57476[] = {listed({Value((-num(f3440(h4_29669)))), Value(h4_29669)})}; invoke(t57475, NM(2), SITE(36113), t57476, uint32_t(1)); }); });
} }
{ double h4_29670 = 497.0;
for (; (h4_29670 >= (-1.0)); (void)(h4_29670 = (h4_29670 - 41.4))) {
(void)({ const Value t57478 = l_29664; ({ const Value t57479[] = {listed({f3440(Jmax(0.0, h4_29670)), Value(h4_29670)})}; invoke(t57478, NM(2), SITE(36114), t57479, uint32_t(1)); }); });
} }
Value g_29665 = ({ const Value t57480 = c2_29654; ({ const Value t57481[] = {Value((num(x_29656) - (26.0 * m3_29655))), Value(0.0), add(x_29656, Value((26.0 * m3_29655))), Value(0.0)}; invoke(t57480, NM(265), SITE(36115), t57481, uint32_t(4)); }); }); double s2_29666 = std::sin((num(sx_29663) - (num(({ const Value t57482 = get(K_29647, NM(119), SITE(36116)); ({ const Value t57483[] = {get(K_29647, NM(77), SITE(36117))}; invoke(t57482, NM(411), SITE(36118), t57483, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t57484 = g_29665; ({ const Value t57485[] = {Value(((s2_29666 > 0.0) ? 1.0 : 0.0)), ({ const Value t57486[] = {({ const Value t57487[] = {body3_29661, G.WHITE23_2942, Value((0.24 * num(get(L3_29650, NM(263), SITE(36119)))))}; call(mixc16_29651, undefined, t57487, uint32_t(3)); })}; call(css12_29652, undefined, t57486, uint32_t(1)); })}; invoke(t57484, NM(43), SITE(36120), t57485, uint32_t(2)); }); });
(void)({ const Value t57488 = g_29665; ({ const Value t57489[] = {Value(((s2_29666 > 0.0) ? 0.0 : 1.0)), ({ const Value t57490[] = {({ const Value t57491[] = {body3_29661, get(L3_29650, NM(78), SITE(36121)), Value(0.34)}; call(mixc16_29651, undefined, t57491, uint32_t(3)); })}; call(css12_29652, undefined, t57490, uint32_t(1)); })}; invoke(t57488, NM(43), SITE(36122), t57489, uint32_t(2)); }); });
(void)({ const Value t57492 = P14_29658; ({ const Value t57493[] = {l_29664, g_29665, Value(false)}; invoke(t57492, NM(245), SITE(36123), t57493, uint32_t(3)); }); });
Value net4_29667 = Value(array());
{ double h4_29671 = 6.0;
for (; (h4_29671 < 490.0); (void)(h4_29671 = (h4_29671 + 24.0))) {
{
Value a2_29672 = f3440(h4_29671); Value b_29673 = f3440((h4_29671 + 24.0));
(void)({ const Value t57495 = net4_29667; ({ const Value t57496[] = {listed({listed({Value((-num(a2_29672))), Value(h4_29671)}), listed({Value((num(a2_29672) * 0.1)), Value((h4_29671 + 24.0))})}), listed({listed({Value(((-num(a2_29672)) * 0.1)), Value(h4_29671)}), listed({b_29673, Value((h4_29671 + 24.0))})}), listed({listed({a2_29672, Value(h4_29671)}), listed({Value(((-num(a2_29672)) * 0.1)), Value((h4_29671 + 24.0))})}), listed({listed({Value((num(a2_29672) * 0.1)), Value(h4_29671)}), listed({Value((-num(b_29673))), Value((h4_29671 + 24.0))})})}; invoke(t57495, NM(2), SITE(36124), t57496, uint32_t(4)); }); });
}
} }
(void)({ const Value t57497 = P14_29658; ({ const Value t57498[] = {net4_29667, ({ const Value t57499[] = {({ const Value t57500[] = {body3_29661, get(L3_29650, NM(78), SITE(36125)), Value(0.4)}; call(mixc16_29651, undefined, t57500, uint32_t(3)); }), Value(0.5)}; call(css12_29652, undefined, t57499, uint32_t(2)); }), Value(0.55)}; invoke(t57497, NM(246), SITE(36126), t57498, uint32_t(3)); }); });
(void)({ const Value t57501 = P14_29658; ({ const Value t57502[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t57503[] = {({ const Value t57504[] = {body3_29661, G.WHITE23_2942, Value((0.3 * num(get(L3_29650, NM(263), SITE(36127)))))}; call(mixc16_29651, undefined, t57504, uint32_t(3)); })}; call(css12_29652, undefined, t57503, uint32_t(1)); }), Value(false)}; invoke(t57501, NM(245), SITE(36128), t57502, uint32_t(3)); }); });
(void)({ const Value t57505 = P14_29658; ({ const Value t57506[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t57507[] = {({ const Value t57508[] = {body3_29661, G.WHITE23_2942, Value((0.3 * num(get(L3_29650, NM(263), SITE(36129)))))}; call(mixc16_29651, undefined, t57508, uint32_t(3)); })}; call(css12_29652, undefined, t57507, uint32_t(1)); }), Value(false)}; invoke(t57505, NM(245), SITE(36130), t57506, uint32_t(3)); }); });
(void)({ const Value t57509 = P14_29658; ({ const Value t57510[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t57511[] = {({ const Value t57512[] = {({ const Value t57513[] = {({ const Value t57514 = L3_29650; ({ const Value t57515[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t57514, NM(267), SITE(36131), t57515, uint32_t(1)); }); }), get(L3_29650, NM(274), SITE(36132)), Value(0.4)}; call(mixc16_29651, undefined, t57513, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_29657}; call(mixc16_29651, undefined, t57512, uint32_t(3)); })}; call(css12_29652, undefined, t57511, uint32_t(1)); }), Value(false)}; invoke(t57509, NM(82), SITE(36133), t57510, uint32_t(6)); }); });
(void)({ const Value t57516 = P14_29658; ({ const Value t57517[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t57518[] = {({ const Value t57519[] = {body3_29661, get(L3_29650, NM(78), SITE(36134)), Value(0.1)}; call(mixc16_29651, undefined, t57519, uint32_t(3)); })}; call(css12_29652, undefined, t57518, uint32_t(1)); }), Value(false)}; invoke(t57516, NM(245), SITE(36135), t57517, uint32_t(3)); }); });
if (less(n3_29657, Value(0.05), 1)) {
for (Walk t57520(listed({Value(634.0), Value(497.0)})); t57520.next();) { Value h4_29674 = t57520.now();
{
(void)({ const Value t57522 = ({ const Value t57521[] = {G.WHITE23_2942, Value((num(n3_29657) * (0.4 + (0.6 * Jpow(std::sin((num(get(K_29647, NM(123), SITE(36136))) * 2.0)), 2.0)))))}; call(css12_29652, undefined, t57521, uint32_t(2)); }); set(c2_29654, NM(25), t57522, SITE(36137)); t57522; });
(void)({ const Value t57523 = c2_29654; ({ const Value t57524[] = {Value((num(x_29656) - 0.9)), Value((num(({ const Value t57525 = P14_29658; ({ const Value t57526[] = {h4_29674}; invoke(t57525, NM(241), SITE(36138), t57526, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t57523, NM(44), SITE(36139), t57524, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 95356
Value w3465(const Call& c) { (void)c;   const Value a2_29831 = c.fn->held_()[0]; const double g_29841 = num(c.fn->held_()[1]); const double h4_29840 = num(c.fn->held_()[2]); const Value w_29832 = c.fn->held_()[3];  Value __29855 = c[0]; Value e_29856 = c[1]; 
return listed({listed({add(a2_29831, Value(0.1)), Value(((g_29841 + (num(e_29856) * h4_29840)) + 1.0))}), listed({Value((num(add(a2_29831, w_29832)) - 0.1)), Value(((g_29841 + (num(e_29856) * h4_29840)) + 1.0))})});
}
// function 95997
Value w3542(const Call& c) { (void)c;     Value q2_30330 = c[0]; 
return Value((num(({ const Value t59253 = ({ const Value t59252 = get(q2_30330, NM(1567), SITE(36930)); truthy(t59252) ? t59252 : get(q2_30330, NM(1636), SITE(36931)); }); truthy(t59253) ? t59253 : Value(0.0); })) * 0.7));
}
// shrine2 96149
Value f3552(Value K_30389, Value P14_30390, double x_30391, double w_30392, Value o_30393) { Globals& G = *now_; if (missing(o_30393)) o_30393 = Value(object()); 
Value f3_30394 = ({ const Value t59409[] = {K_30389}; call(G.near6_2235, undefined, t59409, uint32_t(1)); }); Value s2_30395 = ({ const Value t59410 = get(o_30393, NM(77), SITE(37013)); truthy(t59410) ? t59410 : Value(1.0); }); Value red_30396 = get(o_30393, NM(1095), SITE(37014)); Value wood4_30397 = ({ const Value t59411[] = {(truthy(red_30396) ? G.VERM_2947 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_30394, undefined, t59411, uint32_t(1)); }); Value top2_30398 = ({ const Value t59412[] = {({ const Value t59415 = get(o_30393, NM(249), SITE(37015)); truthy(t59415) ? t59415 : ({ Value t59414 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_3060, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t59414, ({ const Value t59413[] = {s2_30395, Value(3.0)}; call(G.mod2_3016, undefined, t59413, uint32_t(2)); })); }); })}; call(f3_30394, undefined, t59412, uint32_t(1)); }); double h4_30399 = (w_30392 * 0.3);
(void)({ const Value t59416 = P14_30390; ({ const Value t59417[] = {Value(((x_30391 - (w_30392 / 2.0)) - 0.6)), Value(0.0), Value((w_30392 + 1.2)), Value(0.8), ({ const Value t59418[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30394, undefined, t59418, uint32_t(1)); })}; invoke(t59416, NM(82), SITE(37016), t59417, uint32_t(5)); }); });
(void)({ const Value t59419 = P14_30390; ({ const Value t59420[] = {listed({listed({Value((x_30391 - (w_30392 * 0.18))), Value(0.0)}), listed({Value((x_30391 - (w_30392 * 0.16))), Value(0.8)}), listed({Value((x_30391 + (w_30392 * 0.16))), Value(0.8)}), listed({Value((x_30391 + (w_30392 * 0.18))), Value(0.0)})}), ({ const Value t59421[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_30394, undefined, t59421, uint32_t(1)); })}; invoke(t59419, NM(245), SITE(37017), t59420, uint32_t(2)); }); });
(void)({ const Value t59422[] = {K_30389, P14_30390, Value(x_30391), Value(w_30392), Value(0.8), Value(h4_30399), Value(5.0), red_30396, s2_30395}; call(G.bays_3065, undefined, t59422, uint32_t(9)); });
(void)({ const Value t59423[] = {K_30389, P14_30390, Value(x_30391), Value(w_30392), Value((h4_30399 + 0.8)), Value((w_30392 * 0.32)), top2_30398, made(SHAPE(547), {TX(158), Value((w_30392 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_2971, undefined, t59423, uint32_t(8)); });
(void)({ const Value t59424[] = {K_30389, P14_30390, Value(x_30391), Value((w_30392 * 0.52)), Value(((h4_30399 + 0.8) + (w_30392 * 0.32))), wood4_30397, Value((w_30392 * 0.07))}; call(G.chigi_2972, undefined, t59424, uint32_t(7)); });
(void)({ const Value t59425 = P14_30390; ({ const Value t59426[] = {listed({listed({Value((x_30391 - (w_30392 * 0.24))), Value((h4_30399 + 1.0))}), listed({Value((x_30391 - (w_30392 * 0.02))), Value(((h4_30399 + 1.0) + (w_30392 * 0.12)))}), listed({Value(x_30391), Value(((h4_30399 + 1.1) + (w_30392 * 0.13)))}), listed({Value((x_30391 + (w_30392 * 0.02))), Value(((h4_30399 + 1.0) + (w_30392 * 0.12)))}), listed({Value((x_30391 + (w_30392 * 0.24))), Value((h4_30399 + 1.0))})}), top2_30398}; invoke(t59425, NM(245), SITE(37018), t59426, uint32_t(2)); }); });
(void)({ const Value t59427[] = {K_30389, P14_30390, Value((x_30391 - (w_30392 * 0.2))), Value((x_30391 + (w_30392 * 0.2))), Value((h4_30399 + 0.9)), Value(0.5)}; call(G.rope_2974, undefined, t59427, uint32_t(6)); });
(void)({ const Value t59428 = P14_30390; ({ const Value t59429[] = {Value((x_30391 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t59430[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_30394, undefined, t59430, uint32_t(1)); })}; invoke(t59428, NM(82), SITE(37019), t59429, uint32_t(5)); }); });
(void)({ const Value t59431 = P14_30390; ({ const Value t59432[] = {listed({listed({listed({Value(x_30391), Value((h4_30399 + 0.8))}), listed({Value((x_30391 + (0.04 * std::sin(num(get(K_30389, NM(123), SITE(37020))))))), Value(1.8)})})}), ({ const Value t59433[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_30394, undefined, t59433, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_30390, NM(235), SITE(37021))))))}; invoke(t59431, NM(246), SITE(37022), t59432, uint32_t(3)); }); });
if (!equal(get(o_30393, NM(1602), SITE(37023)), Value(false))) {
{
(void)({ const Value t59434[] = {K_30389, P14_30390, Value((x_30391 - (w_30392 * 0.62))), Value(1.0)}; call(G.komainu_3064, undefined, t59434, uint32_t(4)); });
(void)({ const Value t59435[] = {K_30389, P14_30390, Value((x_30391 + (w_30392 * 0.62))), Value((-1.0))}; call(G.komainu_3064, undefined, t59435, uint32_t(4)); });
}
}
return undefined;
}
// function 98013
Value w3626(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31022 = c.fn->held_()[0]; const Value b_31023 = c.fn->held_()[1]; const Value world_31015 = c.fn->held_()[2];  Value X_31024 = c[0]; 
return Value(((less(X_31024, a2_31022, 1) && less(X_31024, b_31023, 0)) && less(({ const Value t61382[] = {get(world_31015, NM(106), SITE(37899)), Value(4811.0), Value((num(X_31024) / 260.0))}; call(G.noise_225, undefined, t61382, uint32_t(3)); }), Value((-0.05)), 1)));
}
// function 101074
Value w3683(const Call& c) { (void)c;     Value R4_31518 = c[0]; 
return get(R4_31518, NM(86), SITE(38318));
}
// free4 102191
bool f3761(Value e_32157, Value s2_32158, Value list5_31894) { 
return !truthy(({ const Value t63311 = list5_31894; ({ const Value t63312[] = {Value(function(w3762, "", 1, {e_32157, s2_32158}, 2))}; invoke(t63311, NM(55), SITE(38859), t63312, uint32_t(1)); }); }));
}
// put6 104971
Value f3871(Value p_32949, double nx_32950, double nz_32951, double h4_32952, Value c2_32953, Value V3_32932) { 
return ({ const Value t64383 = V3_32932; ({ const Value t64384[] = {element(p_32949, 0.0), element(p_32949, 1.0), element(p_32949, 2.0), Value(nx_32950), Value(nz_32951), Value(h4_32952), c2_32953}; invoke(t64383, NM(2), SITE(39347), t64384, uint32_t(7)); }); });
}
// w 108308
Value f4110(Value x_34444, Value P14_34411, Value mid5_34432, Value b_34431, Box* x02_34427, Box* x12_34429, Value g_34435) { 
if (truthy(({ const Value t66912 = get(P14_34411, NM(824), SITE(41443)); !truthy(t66912) ? t66912 : Value(equal(mid5_34432, null)); }))) {
return ({ const Value t66913 = P14_34411; ({ const Value t66914[] = {x_34444, b_34431}; invoke(t66913, NM(824), SITE(41444), t66914, uint32_t(2)); }); });
}
Value m3_34445 = ({ const Value t66916 = mid5_34432; !t66916.none() ? t66916 : Value((num(({ Value t66915 = x02_34427->v; add(t66915, x12_34429->v); })) / 2.0)); });
return listed({({ Value t66918 = element(g_34435, 0.0); add(t66918, Value(({ Value t66917 = element(get(P14_34411, NM(1720), SITE(41445)), 0.0); (num(t66917) * (num(x_34444) - num(m3_34445))); }))); }), ({ Value t66920 = element(g_34435, 2.0); add(t66920, Value(({ Value t66919 = element(get(P14_34411, NM(1720), SITE(41446)), 1.0); (num(t66919) * (num(x_34444) - num(m3_34445))); }))); })});
}
// function 110208
Value w4277(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_35491 = c.fn->held_()[0]; const Value C5_35490 = c.fn->held_()[1]; const Value sd_35487 = c.fn->held_()[2]; const Value side7_35494 = c.fn->held_()[3]; const double z_35496 = num(c.fn->held_()[4]); const Value far7_35498 = c.fn->held_()[5]; const Value sc_35481 = c.fn->held_()[6]; const Value near13_35499 = c.fn->held_()[7]; const Value at14_35484 = c.fn->held_()[8];  Value p_35502 = c[0]; Value i_35503 = c[1]; 
Value X_35504 = get(p_35502, NM(77), SITE(42753)); double q2_35505 = ({ Value t68979 = element(on13_35491, i_35503); (num(t68979) * num(({ const Value t68977 = C5_35490; ({ const Value t68978[] = {sd_35487, (less(side7_35494, Value(0.0), 0) ? X_35504 : add(X_35504, Value(40000.0))), Value(z_35496)}; invoke(t68977, NM(60), SITE(42754), t68978, uint32_t(3)); }); }))); });
if (truthy(({ const bool t68980 = (q2_35505 < 0.02); t68980 ? Value(t68980) : get(p_35502, NM(1778), SITE(42755)); }))) {
return null;
}
Value e_35506 = (less(side7_35494, Value(0.0), 0) ? get(p_35502, NM(1662), SITE(42756)) : get(p_35502, NM(1663), SITE(42757))); Value o_35507 = add(e_35506, far7_35498);
if (({ double t68982 = std::fabs(num(({ const Value t68981[] = {p_35502, Value((num(side7_35494) * num(o_35507)))}; call(G.bow2_3190, undefined, t68981, uint32_t(2)); }))); (t68982 < (num(o_35507) * 0.7)); })) {
return null;
}
double deep4_35508 = ({ double t68985 = (q2_35505 * num(element(get(C5_35490, NM(127), SITE(42758)), z_35496))); (t68985 * (0.72 + (0.5 * num(({ const Value t68983[] = {add(sd_35487, get(C5_35490, NM(193), SITE(42759))), add(Value(1610.0), ({ const Value t68984[] = {Value(z_35496)}; call(G.rowOf2_3203, undefined, t68984, uint32_t(1)); })), Value((num(X_35504) / ((z_35496 * 0.09) + 20.0)))}; call(G.noise_225, undefined, t68983, uint32_t(3)); }))))); }); Value h1_35509 = ({ const Value t68986 = sc_35481; ({ const Value t68987[] = {p_35502, side7_35494, add(e_35506, far7_35498), X_35504}; invoke(t68986, NM(1164), SITE(42760), t68987, uint32_t(4)); }); }); Value h0_35510 = ({ const Value t68988 = sc_35481; ({ const Value t68989[] = {p_35502, side7_35494, add(e_35506, near13_35499), X_35504}; invoke(t68988, NM(1164), SITE(42761), t68989, uint32_t(4)); }); }); double rise_35511 = (num(h1_35509) - num(h0_35510));
if ((rise_35511 < 12.0)) {
return null;
}
Value u_35512 = ({ const Value t68990[] = {Value(((deep4_35508 / rise_35511) + ((0.05 * q2_35505) * num(add(Value(1.0), ({ const Value t68991[] = {add(sd_35487, get(C5_35490, NM(193), SITE(42762))), Value(1618.0), Value((num(X_35504) / ((z_35496 * 0.05) + 14.0)))}; call(G.noise_225, undefined, t68991, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_220, undefined, t68990, uint32_t(3)); }); Value d_35513 = ({ const Value t68992[] = {far7_35498, near13_35499, u_35512}; call(G.mix3_221, undefined, t68992, uint32_t(3)); }); double foot8_35514 = (num(h1_35509) - (rise_35511 * num(u_35512)));
double h22_35515 = (num(h1_35509) - (1.5 * num(u_35512))); double H6_35516 = ((h22_35515 - foot8_35514) + 2.0); Value n3_35517 = get(C5_35490, NM(289), SITE(42763)); Value e__35518 = Value(array());
{ double j_35519 = 0.0;
for (; less(Value(j_35519), n3_35517, 0); (j_35519 = (j_35519 + 1.0))) {
{
double y02_35521 = ((foot8_35514 - 2.0) + (H6_35516 * f4278(j_35519, n3_35517, sd_35487, C5_35490, X_35504, z_35496))); double y12_35522 = ((foot8_35514 - 2.0) + (H6_35516 * f4278((j_35519 + 1.0), n3_35517, sd_35487, C5_35490, X_35504, z_35496))); double o__35524 = (num(d_35513) - f4279(j_35519, H6_35516, n3_35517, sd_35487, C5_35490, X_35504, z_35496));
(void)({ const Value t68994 = e__35518; ({ const Value t68995[] = {({ const Value t68996[] = {p_35502, Value((num(side7_35494) * num(add(e_35506, Value(o__35524))))), Value(y02_35521)}; call(at14_35484, undefined, t68996, uint32_t(3)); }), ({ const Value t68997[] = {p_35502, Value((num(side7_35494) * num(add(add(e_35506, Value(o__35524)), Value(Jmin(3.0, (H6_35516 * 0.03))))))), Value((({ double t68998 = j_35519; (t68998 == (num(n3_35517) - 1.0)); }) ? h22_35515 : y12_35522))}; call(at14_35484, undefined, t68997, uint32_t(3)); })}; invoke(t68994, NM(2), SITE(42764), t68995, uint32_t(2)); }); });
}
} }
return made(SHAPE(630), {X_35504, Value(h22_35515), Value((foot8_35514 - 2.0)), e__35518, ({ const Value t68999[] = {p_35502, Value((num(side7_35494) * num(o_35507))), add(h1_35509, Value(0.4))}; call(at14_35484, undefined, t68999, uint32_t(3)); }), Value(q2_35505)});
}
// dim12 112963
Value f4366(Value c2_36016, double k_36017) { Globals& G = *now_; 
return ({ const Value t69546[] = {({ const Value t69548 = ({ const Value t69547[] = {c2_36016}; call(G.hex6_3617, undefined, t69547, uint32_t(1)); }); ({ const Value t69549[] = {Value(function(w4367, "", 1, {Value(k_36017)}, 2))}; invoke(t69548, NM(16), SITE(43088), t69549, uint32_t(1)); }); })}; call(G.css5_3616, undefined, t69546, uint32_t(1)); });
}
// function 113100
Value w4394(const Call& c) { (void)c;     Value v_36164 = c[0]; 
return Value((num(v_36164) * 0.5));
}
// W8 113301
Value f4423(Value y_36368, Value E2_36089) { Globals& G = *now_; 
Value s2_36369 = get(E2_36089, NM(1785), SITE(43693));
if (less(y_36368, element(element(s2_36369, 0.0), 1.0), 2)) {
return element(element(s2_36369, 0.0), 0.0);
}
{ double i_36370 = 1.0;
for (; ({ double t70634 = i_36370; less(Value(t70634), lengthOf(s2_36369, SITE(43694)), 0); }); (i_36370 = (i_36370 + 1.0))) {
if (less(y_36368, element(element(s2_36369, i_36370), 1.0), 2)) {
return ({ const Value t70635[] = {element(element(s2_36369, (i_36370 - 1.0)), 0.0), element(element(s2_36369, i_36370), 0.0), Value(({ double t70637 = (num(y_36368) - num(element(element(s2_36369, (i_36370 - 1.0)), 1.0))); (t70637 / Jmax(0.01, ({ Value t70636 = element(element(s2_36369, i_36370), 1.0); (num(t70636) - num(element(element(s2_36369, (i_36370 - 1.0)), 1.0))); }))); }))}; call(G.mix3_221, undefined, t70635, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w4423(const Call& c) { (void)c; const Value E2_36089 = c.fn->held_()[0]; return Value(f4423(c[0], E2_36089)); }
// function 113930
Value w4550(const Call& c) { (void)c;     Value p_37064 = c[0]; 
return element(p_37064, 0.0);
}
// function 116153
Value w4590(const Call& c) { (void)c;     Value v_37228 = c[0]; 
return Value((num(v_37228) * 0.45));
}
// digs 116354
Value f4596(Value P14_37242, double back5_37243) { Globals& G = *now_; 
{
Value t_37247 = ({ const Value t71745[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx_3625, undefined, t71745, uint32_t(5)); });
(void)({ const Value t71746 = P14_37242; ({ const Value t71747[] = {t_37247, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t71746, NM(96), SITE(44188), t71747, uint32_t(2)); }); });
{ double y_37248 = 122.0;
for (; (y_37248 < 190.0); (void)(y_37248 = (y_37248 + 10.0))) {
(void)({ const Value t71749 = P14_37242; ({ const Value t71750[] = {glue({TX(2529), Value(y_37248), TX(2530), Value(y_37248)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t71749, NM(1799), SITE(44189), t71750, uint32_t(4)); }); });
} }
}
(void)({ const Value t71751 = P14_37242; ({ const Value t71752[] = {({ const Value t71753[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx_3625, undefined, t71753, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t71751, NM(181), SITE(44190), t71752, uint32_t(2)); }); });
(void)({ const Value t71754 = P14_37242; ({ const Value t71755[] = {({ const Value t71756[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx_3625, undefined, t71756, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t71754, NM(181), SITE(44191), t71755, uint32_t(2)); }); });
Value b_37244 = (truthy(back5_37243) ? ({ const Value t71757[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx_3625, undefined, t71757, uint32_t(5)); }) : ({ const Value t71758[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx_3625, undefined, t71758, uint32_t(5)); }));
(void)({ const Value t71759 = P14_37242; ({ const Value t71760[] = {b_37244, TX(1446)}; invoke(t71759, NM(181), SITE(44192), t71760, uint32_t(2)); }); });
(void)({ const Value t71761 = P14_37242; ({ const Value t71762[] = {b_37244, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t71761, NM(236), SITE(44193), t71762, uint32_t(4)); }); });
(void)({ const Value t71763 = P14_37242; ({ const Value t71764[] = {b_37244, Value(0.7), TX(2498), Value(0.7)}; invoke(t71763, NM(183), SITE(44194), t71764, uint32_t(4)); }); });
double x_37245 = (truthy(back5_37243) ? (-1.0) : 1.0); Value c2_37246 = ({ const Value t71765[] = {Value(Jmin((x_37245 * 16.0), (x_37245 * 92.0))), Value(236.0), Value(Jmax((x_37245 * 16.0), (x_37245 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx_3625, undefined, t71765, uint32_t(5)); });
(void)({ const Value t71766 = P14_37242; ({ const Value t71767[] = {c2_37246, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t71766, NM(181), SITE(44195), t71767, uint32_t(2)); }); });
(void)({ const Value t71768[] = {P14_37242, ({ const Value t71769[] = {Value(Jmin((x_37245 * 22.0), (x_37245 * 86.0))), Value(242.0), Value(Jmax((x_37245 * 22.0), (x_37245 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx_3625, undefined, t71769, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one6_3668, undefined, t71768, uint32_t(5)); });
if (truthy(back5_37243)) {
{
(void)({ const Value t71770[] = {P14_37242, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents2_3688, undefined, t71770, uint32_t(6)); });
(void)({ const Value t71771 = P14_37242; ({ const Value t71772[] = {({ const Value t71773[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx_3625, undefined, t71773, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t71771, NM(181), SITE(44196), t71772, uint32_t(3)); }); });
}
} else {
{
Value a2_37249 = TX(2531);
(void)({ const Value t71774 = P14_37242; ({ const Value t71775[] = {a2_37249, TX(1446)}; invoke(t71774, NM(181), SITE(44197), t71775, uint32_t(2)); }); });
(void)({ const Value t71776 = P14_37242; ({ const Value t71777[] = {a2_37249, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t71776, NM(236), SITE(44198), t71777, uint32_t(4)); }); });
(void)({ const Value t71778 = P14_37242; ({ const Value t71779[] = {a2_37249, Value(0.6), TX(2498), Value(0.6)}; invoke(t71778, NM(183), SITE(44199), t71779, uint32_t(4)); }); });
(void)({ const Value t71780 = P14_37242; ({ const Value t71781[] = {TX(2532), Value(5.0), TX(2524), Value(1.0)}; invoke(t71780, NM(183), SITE(44200), t71781, uint32_t(4)); }); });
Value k_37250 = ({ const Value t71782[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_3624, undefined, t71782, uint32_t(4)); });
(void)({ const Value t71783 = P14_37242; ({ const Value t71784[] = {k_37250, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t71783, NM(181), SITE(44201), t71784, uint32_t(2)); }); });
(void)({ const Value t71785 = P14_37242; ({ const Value t71786[] = {k_37250, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t71785, NM(236), SITE(44202), t71786, uint32_t(4)); }); });
{ double i_37251 = 0.0;
for (; (i_37251 < 5.0); (i_37251 = (i_37251 + 1.0))) {
(void)({ const Value t71788 = P14_37242; ({ const Value t71789[] = {({ const Value t71790[] = {listed({Value(((-58.0) + (i_37251 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_37251 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_37251 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_37251 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_3624, undefined, t71790, uint32_t(4)); }), TX(2524)}; invoke(t71788, NM(181), SITE(44203), t71789, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 117489
Value w4606(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37323 = c.fn->held_()[0];   
{ double i_37325 = (-3.0);
for (; (i_37325 < 6.0); (i_37325 = (i_37325 + 1.0))) {
(void)({ const Value t72064 = P14_37323; ({ const Value t72065[] = {({ const Value t72066[] = {listed({Value((-22.0)), Value((88.0 + (i_37325 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_37325 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_37325 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_37325 * 15.0)))})}; call(G.pp_3624, undefined, t72066, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t72064, NM(181), SITE(44315), t72065, uint32_t(2)); }); });
} }
return undefined;
}
// face4 140758
Value f4721(Value l_38134, double v_38135, Value x_38104, Value P14_38119, Value light4_38110, Value c2_38118) { Globals& G = *now_; 
(void)({ const Value t73727 = x_38104; invoke(t73727, NM(159), SITE(45358), nullptr, uint32_t(0)); });
(void)({ const Value t73728 = l_38134; ({ const Value t73729[] = {Value(function(w4722, "", 2, {x_38104, P14_38119}, 2))}; invoke(t73728, NM(21), SITE(45359), t73729, uint32_t(1)); }); });
(void)({ const Value t73730 = x_38104; invoke(t73730, NM(164), SITE(45360), nullptr, uint32_t(0)); });
(void)({ const Value t73732 = ({ const Value t73731[] = {f4718(v_38135, light4_38110, c2_38118)}; call(G.css8_4290, undefined, t73731, uint32_t(1)); }); set(x_38104, NM(25), t73732, SITE(45361)); t73732; });
(void)({ const Value t73733 = x_38104; invoke(t73733, NM(161), SITE(45362), nullptr, uint32_t(0)); });
(void)({ const Value t73735 = ({ const Value t73734[] = {f4718(v_38135, light4_38110, c2_38118)}; call(G.css8_4290, undefined, t73734, uint32_t(1)); }); set(x_38104, NM(158), t73735, SITE(45363)); t73735; });
(void)({ const double t73736 = 1.0; set(x_38104, NM(162), Value(t73736), SITE(45364)); t73736; });
(void)({ const Value t73737 = x_38104; invoke(t73737, NM(163), SITE(45365), nullptr, uint32_t(0)); });
return undefined;
}
// D9 142477
Value f4772(Value x2_38383, Value n3_38376, double hold4_38375) { 
Value o_38384 = ({ const Value t74282[] = {n3_38376}; construct(global(NM(424), SITE(45714)), t74282, uint32_t(1)); });
{ double i_38385 = 0.0;
for (; ({ double t74284 = i_38385; (t74284 < (num(n3_38376) - 3.0)); }); (i_38385 = (i_38385 + 1.0))) {
{
double e_38386 = (hold4_38375 * ({ double t74287 = ({ double t74286 = ({ Value t74285 = element(x2_38383, (i_38385 + 3.0)); (num(t74285) - (3.0 * num(element(x2_38383, (i_38385 + 2.0))))); }); (t74286 + (3.0 * num(element(x2_38383, (i_38385 + 1.0))))); }); (t74287 - num(element(x2_38383, i_38385))); }));
(void)({ const Value t74288 = o_38384; const Value t74289 = Value(i_38385); const Value t74290 = element(t74288, t74289); const double t74291 = (num(t74290) - e_38386); put(t74288, t74289, Value(t74291)); t74291; });
(void)({ const Value t74292 = o_38384; const Value t74293 = Value((i_38385 + 1.0)); const Value t74294 = element(t74292, t74293); const Value t74295 = add(t74294, Value((3.0 * e_38386))); put(t74292, t74293, t74295); t74295; });
(void)({ const Value t74296 = o_38384; const Value t74297 = Value((i_38385 + 2.0)); const Value t74298 = element(t74296, t74297); const double t74299 = (num(t74298) - (3.0 * e_38386)); put(t74296, t74297, Value(t74299)); t74299; });
(void)({ const Value t74300 = o_38384; const Value t74301 = Value((i_38385 + 3.0)); const Value t74302 = element(t74300, t74301); const Value t74303 = add(t74302, Value(e_38386)); put(t74300, t74301, t74303); t74303; });
}
} }
{ double i_38387 = 0.0;
for (; less(Value(i_38387), n3_38376, 0); (i_38387 = (i_38387 + 1.0))) {
(void)({ const Value t74305 = o_38384; const Value t74306 = Value(i_38387); const Value t74307 = element(t74305, t74306); const Value t74308 = add(t74307, element(x2_38383, i_38387)); put(t74305, t74306, t74308); t74308; });
} }
return o_38384;
}
// corner2 143918
double f4781(Value d_38443, Value T4_38444, Value hum2_38445) { 
double a2_38446 = 200.0; double b_38447 = 20000.0;
if (((f4780(b_38447, T4_38444, hum2_38445) * num(d_38443)) < 12.0)) {
return b_38447;
}
{ double i_38448 = 0.0;
for (; (i_38448 < 18.0); (i_38448 = (i_38448 + 1.0))) {
{
double m3_38449 = std::sqrt(({ double t74348 = a2_38446; (t74348 * b_38447); }));
if (((f4780(m3_38449, T4_38444, hum2_38445) * num(d_38443)) < 12.0)) {
(void)(a2_38446 = m3_38449);
} else {
(void)(b_38447 = m3_38449);
}
}
} }
return a2_38446;
}
// begin4 152402
Value f4932(Value s2_39007, Box* CATCH_38977, Value D9_38972, Box* SPARE_38979, Box* TELL_38978, Box* FIXED_38980) { 
if (truthy(get(s2_39007, NM(1978), SITE(46964)))) {
return undefined;
}
bool early2_39008 = less(get(s2_39007, NM(1895), SITE(46965)), CATCH_38977->v, 2);
(void)({ const Value t75568 = made(SHAPE(734), {Value((({ Value t75567 = (early2_39008 ? Value((num(get(s2_39007, NM(395), SITE(46966))) - 1.0)) : get(s2_39007, NM(395), SITE(46967))); (num(t75567) * num(get(D9_38972, NM(1990), SITE(46968)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_39007, NM(1978), t75568, SITE(46969)); t75568; });
if ((early2_39008 && less(get(s2_39007, NM(1895), SITE(46970)), Value(1.0), 1))) {
{
const Value t75569 = f4930(get(s2_39007, NM(1895), SITE(46971)), SPARE_38979, TELL_38978, FIXED_38980); needObject(t75569); Value plan8_39009 = get(t75569, NM(445), SITE(46972)); Value gone2_39010 = get(t75569, NM(926), SITE(46973));
(void)({ const Value t75570 = plan8_39009; set(get(s2_39007, NM(1978), SITE(46974)), NM(445), t75570, SITE(46975)); t75570; });
for (Walk t75571(gone2_39010); t75571.next();) { Value id_39011 = t75571.now();
(void)({ const Value t75572 = TX(2); put(get(get(s2_39007, NM(1978), SITE(46976)), NM(1897), SITE(46977)), id_39011, t75572); t75572; });
}
if (truthy(({ const Value t75573 = gone2_39010; ({ const Value t75574[] = {TX(2965)}; invoke(t75573, NM(277), SITE(46978), t75574, uint32_t(1)); }); }))) {
(void)({ const double t75575 = 0.0; set(get(get(s2_39007, NM(1978), SITE(46979)), NM(181), SITE(46980)), NM(269), Value(t75575), SITE(46981)); t75575; });
}
}
}
if (!early2_39008) {
{
(void)({ const Value t75576 = D9_38972; ({ const Value t75577[] = {s2_39007, TX(2971)}; invoke(t75576, NM(476), SITE(46982), t75577, uint32_t(2)); }); });
}
}
return undefined;
}
Value w4932(const Call& c) { (void)c; Box* CATCH_38977 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38972 = c.fn->held_()[1]; Box* SPARE_38979 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_38978 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_38980 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f4932(c[0], CATCH_38977, D9_38972, SPARE_38979, TELL_38978, FIXED_38980)); }
// pay 152817
Value f4979(Value s2_39155, Value v_39156, Value what_39157) { 
(void)(v_39156 = Value(Jround(num(v_39156))));
(void)({ const Value t75923 = s2_39155; const Value t75925 = get(t75923, NM(883), SITE(47316)); const Value t75926 = add(t75925, v_39156); set(t75923, NM(883), t75926, SITE(47317)); t75926; });
(void)({ Value t75930 = get(s2_39155, NM(1943), SITE(47319)); ({ const Value t75929 = ({ Value t75928 = ({ const Value t75927 = element(get(s2_39155, NM(1943), SITE(47318)), what_39157); truthy(t75927) ? t75927 : Value(0.0); }); add(t75928, v_39156); }); put(t75930, what_39157, t75929); t75929; }); });
if (truthy(v_39156)) {
{
(void)({ const Value t75933 = ({ const Value t75932 = s2_39155; Value t75931 = get(t75932, NM(2042), SITE(47320)); if (!truthy(t75931)) { t75931 = Value(array()); set(t75932, NM(2042), t75931, SITE(47321)); } t75931; }); ({ const Value t75934[] = {listed({what_39157, v_39156})}; invoke(t75933, NM(2), SITE(47322), t75934, uint32_t(1)); }); });
if (truthy(get(s2_39155, NM(2030), SITE(47323)))) {
(void)({ const Value t75937 = ({ const Value t75936 = get(s2_39155, NM(2030), SITE(47326)); Value t75935 = get(t75936, NM(2042), SITE(47324)); if (!truthy(t75935)) { t75935 = Value(array()); set(t75936, NM(2042), t75935, SITE(47325)); } t75935; }); ({ const Value t75938[] = {listed({what_39157, v_39156})}; invoke(t75937, NM(2), SITE(47327), t75938, uint32_t(1)); }); });
}
}
}
return v_39156;
}
Value w4979(const Call& c) { (void)c;  return Value(f4979(c[0], c[1], c[2])); }
// memory 155051
Value f5130(Value s2_39723, Value id_39724, Value won_39725, Value car3_39726, Value e_39727) { Globals& G = *now_; 
Value m3_39728 = element(get(s2_39723, NM(1945), SITE(49330)), id_39724);
if (truthy(won_39725)) {
{
({ const Value t78042 = m3_39728; const Value t78044 = get(t78042, NM(183), SITE(49331)); const double t78045 = (num(t78044) + 1.0); set(t78042, NM(183), Value(t78045), SITE(49332)); t78045; });
(void)({ const Value t78046 = (less(get(m3_39728, NM(336), SITE(49334)), Value(0.0), 1) ? add(get(m3_39728, NM(336), SITE(49333)), Value(1.0)) : Value(1.0)); set(m3_39728, NM(336), t78046, SITE(49335)); t78046; });
(void)({ const double t78047 = Jmin(5.0, num(add(get(m3_39728, NM(2037), SITE(49336)), Value(1.0)))); set(m3_39728, NM(2037), Value(t78047), SITE(49337)); t78047; });
}
} else {
{
({ const Value t78048 = m3_39728; const Value t78050 = get(t78048, NM(4), SITE(49338)); const double t78051 = (num(t78050) + 1.0); set(t78048, NM(4), Value(t78051), SITE(49339)); t78051; });
(void)({ const double t78052 = (less(get(m3_39728, NM(336), SITE(49341)), Value(0.0), 0) ? (num(get(m3_39728, NM(336), SITE(49340))) - 1.0) : (-1.0)); set(m3_39728, NM(336), Value(t78052), SITE(49342)); t78052; });
(void)({ const double t78054 = Jmax(0.0, ({ Value t78053 = get(m3_39728, NM(2037), SITE(49343)); (num(t78053) - (less(get(m3_39728, NM(336), SITE(49344)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_39728, NM(2037), Value(t78054), SITE(49345)); t78054; });
}
}
if (truthy(({ const Value t78056 = ({ const Value t78055 = get(get(e_39727, NM(1977), SITE(49346)), NM(2047), SITE(49347)); !truthy(t78055) ? t78055 : Value(!truthy(get(e_39727, NM(2103), SITE(49348)))); }); !truthy(t78056) ? t78056 : element(G.RIVALS_4663, id_39724); }))) {
(void)({ const Value t78063 = ({ const Value t78057[] = {Value(({ double t78062 = ({ Value t78059 = get(get(e_39727, NM(1977), SITE(49349)), NM(2047), SITE(49350)); (num(t78059) * num(element(get(({ Value t78058 = G.T3_4615; element(t78058, get(element(G.RIVALS_4663, id_39724), NM(110), SITE(49351))); }), NM(1855), SITE(49352)), 0.0))); }); (t78062 / num(({ Value t78061 = get(({ Value t78060 = G.T3_4615; element(t78060, get(element(G.RIVALS_4663, id_39724), NM(110), SITE(49353))); }), NM(1855), SITE(49354)); element(t78061, get(e_39727, NM(1335), SITE(49355))); }))); }))}; call(G.r2_4596, undefined, t78057, uint32_t(1)); }); set(m3_39728, NM(1123), t78063, SITE(49356)); t78063; });
}
Value t_39729 = get(({ const Value t78064 = get(e_39727, NM(1907), SITE(49357)); ({ const Value t78065[] = {Value((-1.0))}; invoke(t78064, NM(53), SITE(49358), t78065, uint32_t(1)); }); }), NM(2047), SITE(49359));
if (truthy(({ const Value t78066 = t_39729; !truthy(t78066) ? t78066 : Value(equal(get(e_39727, NM(1335), SITE(49360)), Value(0.0))); }))) {
(void)({ Value t78074 = get(s2_39723, NM(329), SITE(49367)); Value t78075 = get(car3_39726, NM(110), SITE(49368)); ({ const double t78073 = ({ Value t78072 = ({ const Value t78068 = ({ Value t78067 = get(s2_39723, NM(329), SITE(49361)); element(t78067, get(car3_39726, NM(110), SITE(49362))); }); !t78068.none() ? t78068 : Value(99.0); }); Jmin(num(t78072), ({ double t78071 = (num(t_39729) / num(element(get(({ Value t78069 = G.T3_4615; element(t78069, get(car3_39726, NM(110), SITE(49363))); }), NM(1855), SITE(49364)), 0.0))); (t78071 * num(element(get(({ Value t78070 = G.T3_4615; element(t78070, get(car3_39726, NM(110), SITE(49365))); }), NM(1855), SITE(49366)), 2.0))); })); }); put(t78074, t78075, Value(t78073)); t78073; }); });
}
return undefined;
}
// function 155454
Value w5168(const Call& c) { Globals& G = *now_; (void)c;     Value l_39861 = c[0]; 
return Value(!truthy(({ const Value t78745 = G.GONE_4317; ({ const Value t78746[] = {get(get(l_39861, NM(928), SITE(50049)), NM(110), SITE(50050))}; invoke(t78745, NM(57), SITE(50051), t78746, uint32_t(1)); }); })));
}
// function 157142
Value w5308(const Call& c) { (void)c;   const Value V3_40322 = c.fn->held_()[0]; const Value k_40326 = c.fn->held_()[1];  Value p2_40334 = c[0]; 
double D9_40335 = (({ Value t79934 = get(V3_40322, NM(182), SITE(50910)); (num(t79934) - num(get(V3_40322, NM(8), SITE(50911)))); }) / num(k_40326));
(void)({ const Value t79935 = p2_40334; ({ const Value t79936[] = {Value((-0.11)), Value((-D9_40335)), Value(0.22), Value(D9_40335), ({ const Value t79937 = p2_40334; ({ const Value t79938[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1629)}), listed({Value(0.4), TX(3886)}), listed({Value(1.0), TX(1629)})}; invoke(t79937, NM(236), SITE(50912), t79938, uint32_t(7)); }); })}; invoke(t79935, NM(126), SITE(50913), t79936, uint32_t(5)); }); });
(void)({ const Value t79939 = p2_40334; ({ const Value t79940[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1636)}; invoke(t79939, NM(126), SITE(50914), t79940, uint32_t(5)); }); });
return undefined;
}
// function 158101
Value w5399(const Call& c) { Globals& G = *now_; (void)c;   const double w_40629 = num(c.fn->held_()[0]); const double h4_40630 = num(c.fn->held_()[1]); const Value lo_40637 = c.fn->held_()[2]; const Value up6_40636 = c.fn->held_()[3]; const Value wet7_40634 = c.fn->held_()[4]; const Value z_40638 = c.fn->held_()[5]; const Value t_40632 = c.fn->held_()[6]; const Value s2_40631 = c.fn->held_()[7]; const Value d_40633 = c.fn->held_()[8];  Value p2_40643 = c[0]; 
(void)({ const Value t80638 = p2_40643; ({ const Value t80639[] = {Value(0.0), Value(0.0), Value(w_40629), Value(h4_40630), ({ const Value t80640 = p2_40643; ({ const Value t80641[] = {Value(0.0), Value((h4_40630 * 0.3)), Value(0.0), Value(h4_40630), listed({Value(0.0), ({ const Value t80642[] = {lo_40637}; call(G.css10_4985, undefined, t80642, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t80643[] = {up6_40636}; call(G.css10_4985, undefined, t80643, uint32_t(1)); })})}; invoke(t80640, NM(236), SITE(51287), t80641, uint32_t(6)); }); }), Value(0.0)}; invoke(t80638, NM(126), SITE(51288), t80639, uint32_t(6)); }); });
(void)({ const Value t80644 = p2_40643; ({ const Value t80645[] = {glue({TX(4051), Value((h4_40630 * 0.34)), TX(1525), Value((w_40629 * 0.4)), TX(197), Value((h4_40630 * 0.52)), TX(197), Value(w_40629), TX(197), Value((h4_40630 * 0.36)), TX(4052)}), f5395((equal(wet7_40634, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_40633), Value(0.0)}; invoke(t80644, NM(217), SITE(51289), t80645, uint32_t(3)); }); });
(void)({ const Value t80646 = p2_40643; ({ const Value t80647[] = {glue({TX(4051), Value((h4_40630 * 0.25)), TX(1525), Value((w_40629 * 0.6)), TX(197), Value((h4_40630 * 0.33)), TX(197), Value(w_40629), TX(197), Value((h4_40630 * 0.22)), TX(4052)}), f5395((equal(wet7_40634, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_40638, TX(4053)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_40633), Value(0.0)}; invoke(t80646, NM(217), SITE(51290), t80647, uint32_t(3)); }); });
(void)({ const Value t80648 = p2_40643; ({ const Value t80649[] = {Value((w_40629 * 0.72)), Value((h4_40630 * 0.2)), Value(function(w5400, "", 1, {z_40638, t_40632, d_40633}, 2))}; invoke(t80648, NM(431), SITE(51291), t80649, uint32_t(3)); }); });
(void)({ const Value t80650 = p2_40643; ({ const Value t80651[] = {listed({listed({Value(0.0), Value((h4_40630 * 0.47))}), listed({Value((w_40629 * 0.62)), Value((h4_40630 * 0.46))})}), f5395(listed({Value(200.0), Value(200.0), Value(196.0)}), d_40633), Value(0.006)}; invoke(t80650, NM(183), SITE(51292), t80651, uint32_t(3)); }); });
if (!truthy(wet7_40634)) {
(void)({ const Value t80652 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t80653[] = {Value(function(w5401, "", 2, {p2_40643, Value(h4_40630), t_40632, d_40633}, 2))}; invoke(t80652, NM(21), SITE(51293), t80653, uint32_t(1)); }); });
}
(void)({ const Value t80654 = p2_40643; ({ const Value t80655[] = {({ const Value t80656[] = {Value((w_40629 * 0.1)), Value((w_40629 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_40632) * 0.11)))))}; call(G.mix22_4942, undefined, t80656, uint32_t(3)); }), Value((h4_40630 * 0.1)), Value(function(w5403, "", 1, {t_40632, d_40633}, 2)), Value(0.0), Value(((std::cos((num(t_40632) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t80654, NM(431), SITE(51294), t80655, uint32_t(6)); }); });
if (({ Value t80657 = get(s2_40631, NM(2199), SITE(51295)); !equal(t80657, ({ 0.0; undefined; })); })) {
{
double u_40656 = (Jmod(num(t_40632), 26.0) / 9.0);
if ((u_40656 < 1.0)) {
(void)({ const Value t80658 = p2_40643; ({ const Value t80659[] = {({ const Value t80660[] = {Value((-0.2)), Value((w_40629 + 0.2)), Value(u_40656)}; call(G.mix22_4942, undefined, t80660, uint32_t(3)); }), Value(((h4_40630 * 0.8) + (0.03 * std::sin((num(t_40632) * 1.3))))), Value(function(w5404, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_40632) * 3.0))))}; invoke(t80658, NM(431), SITE(51296), t80659, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t80661 = get(s2_40631, NM(2200), SITE(51297)); !truthy(t80661) ? t80661 : Value(!equal(wet7_40634, Value(1.0))); }))) {
(void)({ const Value t80662 = p2_40643; ({ const Value t80663[] = {Value((w_40629 * 0.3)), Value((h4_40630 * 0.15)), Value(function(w5405, "", 1, {}, 2))}; invoke(t80662, NM(431), SITE(51298), t80663, uint32_t(3)); }); });
}
if ((less(d_40633, Value(0.35), 0) && !truthy(wet7_40634))) {
{ double n3_40661 = 0.0;
for (; (n3_40661 < 8.0); (n3_40661 = (n3_40661 + 1.0))) {
(void)({ const Value t80665 = p2_40643; ({ const Value t80666[] = {Value(((Jmod((n3_40661 * 37.0), 100.0) / 100.0) * w_40629)), Value((h4_40630 * (0.6 + (Jmod((n3_40661 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3766), Value(((0.35 - num(d_40633)) * 2.0)), TX(21)}), Value(0.0)}; invoke(t80665, NM(126), SITE(51299), t80666, uint32_t(6)); }); });
} }
}
if (equal(wet7_40634, Value(1.0))) {
{ double n3_40662 = 0.0;
for (; (n3_40662 < 30.0); (n3_40662 = (n3_40662 + 1.0))) {
{
double a2_40663 = ((Jmod((n3_40662 * 61.0), 100.0) / 100.0) * w_40629); double b_40664 = (h4_40630 - Jmod(({ double t80668 = ((Jmod((n3_40662 * 37.0), 100.0) / 100.0) * h4_40630); (t80668 + (num(t_40632) * 2.6)); }), h4_40630));
(void)({ const Value t80669 = p2_40643; ({ const Value t80670[] = {listed({listed({Value(a2_40663), Value(b_40664)}), listed({Value((a2_40663 - 0.008)), Value((b_40664 - 0.05))})}), TX(3768), Value(0.004)}; invoke(t80669, NM(183), SITE(51300), t80670, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_40634, Value(2.0))) {
{ double n3_40665 = 0.0;
for (; (n3_40665 < 30.0); (n3_40665 = (n3_40665 + 1.0))) {
(void)({ const Value t80672 = p2_40643; ({ const Value t80673[] = {Value(Jmod(({ double t80675 = ((Jmod((n3_40665 * 61.0), 100.0) / 100.0) * w_40629); (t80675 + (0.03 * std::sin(({ double t80674 = (num(t_40632) * 0.8); (t80674 + n3_40665); })))); }), w_40629)), Value((h4_40630 - Jmod(({ double t80676 = ((Jmod((n3_40665 * 37.0), 100.0) / 100.0) * h4_40630); (t80676 + (num(t_40632) * 0.22)); }), h4_40630))), Value(0.012), Value(0.012), TX(3769), Value(0.0)}; invoke(t80672, NM(126), SITE(51301), t80673, uint32_t(6)); }); });
} }
}
if (equal(wet7_40634, Value(3.0))) {
(void)({ const Value t80677 = p2_40643; ({ const Value t80678[] = {Value(0.0), Value(0.0), Value(w_40629), Value(h4_40630), ({ const Value t80679[] = {({ const Value t80680[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_40633}; call(G.mixc14_4984, undefined, t80680, uint32_t(3)); }), Value(0.6)}; call(G.css10_4985, undefined, t80679, uint32_t(2)); }), Value(0.0)}; invoke(t80677, NM(126), SITE(51302), t80678, uint32_t(6)); }); });
}
return undefined;
}
// function 158816
Value w5455(const Call& c) { Globals& G = *now_; (void)c;   const double W8_40820 = num(c.fn->held_()[0]); const Value R3_40805 = c.fn->held_()[1]; const Value dim12_40808 = c.fn->held_()[2]; const Value D9_40806 = c.fn->held_()[3];  Value p2_40867 = c[0]; 
{ double a2_40868 = (-0.6);
for (; (a2_40868 < (W8_40820 + 0.4)); (void)(a2_40868 = (a2_40868 + 0.21))) {
{
double u_40869 = (num(call(R3_40805, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t81208 = p2_40867; ({ const Value t81209[] = {Value(a2_40868), Value(0.0), Value(0.21), Value(4.9), ({ const Value t81210[] = {({ const Value t81211[] = {({ const Value t81212[] = {get(D9_40806, NM(341), SITE(51617))}; call(G.hex12_5020, undefined, t81212, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_40869)}; call(G.mixc15_5018, undefined, t81211, uint32_t(3)); })}; call(dim12_40808, undefined, t81210, uint32_t(1)); })}; invoke(t81208, NM(126), SITE(51618), t81209, uint32_t(5)); }); });
}
} }
(void)({ const Value t81213 = p2_40867; ({ const Value t81214[] = {Value((-0.6)), Value(0.0), Value((W8_40820 + 1.0)), Value(0.3), ({ const Value t81215[] = {TX(4113)}; call(dim12_40808, undefined, t81215, uint32_t(1)); })}; invoke(t81213, NM(126), SITE(51619), t81214, uint32_t(5)); }); });
return undefined;
}
// function 159641
Value w5515(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_41044 = c.fn->held_()[0]; const double L3_41043 = num(c.fn->held_()[1]);   
return ({ const Value t81947[] = {p3_41044, Value(L3_41043), TX(4170)}; call(G.spanner_1527, undefined, t81947, uint32_t(3)); });
}
// shedV10 160699
Value w5565(const Call& c) { Globals& G = *now_; (void)c;     const Value t82303 = c[0]; needObject(t82303); Value P14_41188 = get(t82303, NM(630), SITE(52166)); 
Value X_41189 = get(P14_41188, NM(128), SITE(52167)); Value r_41190 = ({ const Value t82304[] = {TX(2769), add(X_41189, Value(1.05))}; construct(G.Way2_4924, t82304, uint32_t(2)); }); Value z_41191 = ({ const Value t82305[] = {TX(2788), Value((num(X_41189) - 0.98))}; construct(G.Way2_4924, t82305, uint32_t(2)); }); Value y_41192 = ({ const Value t82306[] = {TX(2873), Value((num(X_41189) - 2.5))}; construct(G.Way2_4924, t82306, uint32_t(2)); });
(void)({ const Value t82317 = ({ const Value t82315 = ({ const Value t82313 = ({ const Value t82311 = ({ const Value t82309 = ({ const Value t82307 = r_41190; ({ const Value t82308[] = {Value((-1.0))}; invoke(t82307, NM(641), SITE(52168), t82308, uint32_t(1)); }); }); ({ const Value t82310[] = {TX(762), Value(2.7)}; invoke(t82309, NM(920), SITE(52169), t82310, uint32_t(2)); }); }); ({ const Value t82312[] = {TX(3927), Value(1.2), made(SHAPE(879), {made(SHAPE(880), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82311, NM(920), SITE(52170), t82312, uint32_t(3)); }); }); ({ const Value t82314[] = {TX(919), Value(9.0)}; invoke(t82313, NM(920), SITE(52171), t82314, uint32_t(2)); }); }); ({ const Value t82316[] = {TX(61), Value(9.0)}; invoke(t82315, NM(920), SITE(52172), t82316, uint32_t(2)); }); }); invoke(t82317, NM(75), SITE(52173), nullptr, uint32_t(0)); });
(void)({ const Value t82328 = ({ const Value t82326 = ({ const Value t82324 = ({ const Value t82322 = ({ const Value t82320 = ({ const Value t82318 = z_41191; ({ const Value t82319[] = {Value((-1.0))}; invoke(t82318, NM(641), SITE(52174), t82319, uint32_t(1)); }); }); ({ const Value t82321[] = {TX(58), Value(2.4)}; invoke(t82320, NM(920), SITE(52175), t82321, uint32_t(2)); }); }); ({ const Value t82323[] = {Value(1.0)}; invoke(t82322, NM(641), SITE(52176), t82323, uint32_t(1)); }); }); ({ const Value t82325[] = {TX(790), Value(2.2)}; invoke(t82324, NM(920), SITE(52177), t82325, uint32_t(2)); }); }); ({ const Value t82327[] = {TX(470), Value(40.0)}; invoke(t82326, NM(920), SITE(52178), t82327, uint32_t(2)); }); }); invoke(t82328, NM(75), SITE(52179), nullptr, uint32_t(0)); });
(void)({ const Value t82337 = ({ const Value t82335 = ({ const Value t82333 = ({ const Value t82331 = ({ const Value t82329 = y_41192; ({ const Value t82330[] = {Value((num(X_41189) - 1.86)), Value(0.9)}; invoke(t82329, NM(916), SITE(52180), t82330, uint32_t(2)); }); }); ({ const Value t82332[] = {Value(1.0)}; invoke(t82331, NM(641), SITE(52181), t82332, uint32_t(1)); }); }); ({ const Value t82334[] = {TX(762), Value(5.4)}; invoke(t82333, NM(920), SITE(52182), t82334, uint32_t(2)); }); }); ({ const Value t82336[] = {TX(4357), Value(40.0)}; invoke(t82335, NM(920), SITE(52183), t82336, uint32_t(2)); }); }); invoke(t82337, NM(75), SITE(52184), nullptr, uint32_t(0)); });
return made(SHAPE(881), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w5566, "view", 1, {X_41189}, 2)), listed({listed({Value(0.2), TX(2788), TX(4358)}), listed({Value(4.0), TX(2788), TX(4359)}), listed({Value(8.1), TX(2769), TX(4360)}), listed({Value(13.3), TX(2788), TX(4361)})}), listed({listed({Value(2.87), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5567, "at", 1, {z_41191, r_41190, y_41192, X_41189}, 0))});
}
// function 160769
Value w5594(const Call& c) { (void)c;   const Value t_41235 = c.fn->held_()[0]; const Value X_41231 = c.fn->held_()[1]; const Value u_41236 = c.fn->held_()[2];  Value p_41240 = c[0]; 
if (less(t_41235, Value(12.2), 1)) {
(void)({ const Value t82546 = p_41240; ({ const Value t82547[] = {add(X_41231, Value(1.5)), Value(0.0), Value(function(w5595, "", 1, {}, 2))}; invoke(t82546, NM(431), SITE(52264), t82547, uint32_t(3)); }); });
} else {
(void)({ const Value t82548 = p_41240; ({ const Value t82549[] = {X_41231, Value(0.19), Value(function(w5596, "", 1, {u_41236, t_41235}, 2))}; invoke(t82548, NM(431), SITE(52265), t82549, uint32_t(3)); }); });
}
return undefined;
}
// function 161230
Value w5724(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41645 = c[0]; 
return ({ const Value t83224[] = {p2_41645, Value(0.6)}; call(G.sack_1576, undefined, t83224, uint32_t(2)); });
}
// at 161487
Value w5761(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_41826 = c.fn->held_()[0]; const bool marta_41833 = truthy(c.fn->held_()[1]); const Value mx_41829 = c.fn->held_()[2]; const Value hy2_41827 = c.fn->held_()[3]; const Value r_41828 = c.fn->held_()[4]; const double wait_41831 = num(c.fn->held_()[5]); const double from3_41834 = num(c.fn->held_()[6]); const bool one8_41832 = truthy(c.fn->held_()[7]); const Value c2_41821 = c.fn->held_()[8]; const Value pose3_41830 = c.fn->held_()[9]; const Value gun_41836 = c.fn->held_()[10]; const double CLICK_41837 = num(c.fn->held_()[11]); const Value up6_41825 = c.fn->held_()[12]; const Value n3_41823 = c.fn->held_()[13]; const Value G16_41822 = c.fn->held_()[14];  Value t_41840 = c[0]; 
bool off3_41841 = (less(t_41840, Value(0.95), 1) && less(t_41840, Value(2.98), 0)); Value a2_41842 = ({ const Value t83577[] = {t_41840, Value(0.95), Value(1.25)}; call(G.S21_5141, undefined, t83577, uint32_t(3)); }); double roll4_41843 = Jmax(0.0, (num(t_41840) - 1.32)); Value ox_41844 = ({ Value t83580 = add(hx7_41826, Value((num(a2_41842) * 0.1))); add(t83580, Value((marta_41833 ? ({ double t83579 = (num(add(mx_41829, Value(0.62))) - num(hx7_41826)); (t83579 * num(({ const Value t83578[] = {t_41840, Value(1.35), Value(2.2)}; call(G.S21_5141, undefined, t83578, uint32_t(3)); }))); }) : (((1.55 * roll4_41843) * roll4_41843) / 1.1)))); }); Value fall3_41845 = ({ const Value t83581[] = {Value(((num(t_41840) - 1.02) / 0.28))}; call(G.clamp40_5138, undefined, t83581, uint32_t(1)); }); Value oy_41846 = ({ const Value t83582[] = {hy2_41827, r_41828, Value((num(fall3_41845) * num(fall3_41845)))}; call(G.mix27_5137, undefined, t83582, uint32_t(3)); }); Value u_41847 = ({ const Value t83583[] = {t_41840, Value(1.95), Value(2.6)}; call(G.S21_5141, undefined, t83583, uint32_t(3)); }); Value nx_41848 = ({ const Value t83584[] = {Value(wait_41831), hx7_41826, u_41847}; call(G.mix27_5137, undefined, t83584, uint32_t(3)); }); Value ny_41849 = ({ const Value t83585[] = {r_41828, hy2_41827, ({ const Value t83586[] = {t_41840, Value(2.62), Value(2.96)}; call(G.S21_5141, undefined, t83586, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83585, uint32_t(3)); }); double end_41850 = (from3_41834 + (one8_41832 ? 1.2 : (5.0 * G.NUT2_5144)));
Value m3_41851 = ({ Value t83587 = get(c2_41821, NM(907), SITE(53018)); Value t83588 = (marta_41833 ? listed({listed({Value(0.0), mx_41829, pose3_41830, gun_41836}), listed({Value(0.95), mx_41829, pose3_41830}), listed({Value(1.35), mx_41829, TX(762)}), listed({Value(1.9), mx_41829, TX(3927)}), listed({Value(3.0), mx_41829, pose3_41830}), listed({Value(3.95), mx_41829, pose3_41830, made(SHAPE(104), {TX(3028)})}), listed({Value(4.8), mx_41829, pose3_41830})}) : listed({listed({Value(0.0), mx_41829, pose3_41830, gun_41836}), listed({Value(0.95), mx_41829, pose3_41830}), listed({Value(1.35), mx_41829, TX(762)}), listed({Value(1.9), mx_41829, TX(3927)}), listed({Value(from3_41834), mx_41829, pose3_41830, gun_41836}), listed({Value(end_41850), mx_41829, TX(816)})})); f5320(t_41840, t83587, t83588, made(SHAPE(183), {Value((-1.0))})); });
if (less(t_41840, Value(0.95), 0)) {
{
Value q2_41854 = (one8_41832 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t83589[] = {({ const Value t83590[] = {Value(std::floor((num(t_41840) / G.NUT_5143))), Value(0.0), Value(4.0)}; call(G.clamp40_5138, undefined, t83590, uint32_t(3)); })}; call(G.nutAt_5145, undefined, t83589, uint32_t(1)); }));
(void)({ Value t83593 = ({ Value t83591 = add(hx7_41826, Value(0.22)); add(t83591, element(q2_41854, 0.0)); }); f5321(m3_41851, t83593, ({ Value t83592 = add(hy2_41827, Value(0.02)); add(t83592, element(q2_41854, 1.0)); }), undefined); });
}
} else {
if (less(t_41840, Value(1.35), 0)) {
(void)({ double t83595 = ({ Value t83594 = add(ox_41844, Value((num(r_41828) * 0.55))); Jmin(num(t83594), (num(mx_41829) - 0.1)); }); Value t83596 = add(oy_41846, Value(0.06)); f5321(m3_41851, Value(t83595), t83596, made(SHAPE(852), {Value(1.0)})); });
} else {
if (truthy(({ const Value t83597[] = {t_41840, Value(1.9), Value(3.0)}; call(G.on8_5142, undefined, t83597, uint32_t(3)); }))) {
(void)({ Value t83598 = add(nx_41848, Value((num(r_41828) * 0.7))); Value t83599 = add(ny_41849, Value(0.05)); f5321(m3_41851, t83598, t83599, made(SHAPE(852), {Value(1.0)})); });
} else {
if (((marta_41833 && less(t_41840, Value(3.0), 3)) && less(t_41840, Value(3.95), 0))) {
{
Value q2_41855 = f5762(((num(t_41840) - 3.0) / 0.19), one8_41832);
(void)({ Value t83602 = ({ Value t83600 = add(hx7_41826, Value(0.05)); add(t83600, element(q2_41855, 0.0)); }); f5321(m3_41851, t83602, ({ Value t83601 = add(hy2_41827, element(q2_41855, 1.0)); add(t83601, Value((0.012 * std::sin((num(t_41840) * 40.0))))); }), undefined); });
}
} else {
if ((marta_41833 && less(t_41840, Value(3.95), 3))) {
(void)({ Value t83607 = add(hx7_41826, Value(0.3)); f5321(m3_41851, t83607, Value(({ Value t83606 = ({ Value t83604 = add(hy2_41827, Value(0.06)); add(t83604, Value((0.09 * num(({ const Value t83603[] = {t_41840, Value(4.0), Value(4.33)}; call(G.S21_5141, undefined, t83603, uint32_t(3)); }))))); }); (num(t83606) - (0.15 * num(({ const Value t83605[] = {Value(((num(t_41840) - 4.35) / (CLICK_41837 - 4.35)))}; call(G.clamp40_5138, undefined, t83605, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t83608[] = {t_41840, Value(from3_41834), Value(end_41850)}; call(G.on8_5142, undefined, t83608, uint32_t(3)); }))) {
{
Value q2_41856 = f5762(({ double t83609 = (num(t_41840) - from3_41834); (t83609 / G.NUT2_5144); }), one8_41832);
(void)({ Value t83612 = ({ Value t83610 = add(hx7_41826, Value(0.22)); add(t83610, element(q2_41856, 0.0)); }); f5321(m3_41851, t83612, ({ Value t83611 = add(hy2_41827, Value(0.02)); add(t83611, element(q2_41856, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(956), {made(SHAPE(957), {up6_41825, (off3_41841 ? listed({n3_41823}) : null)}), up6_41825, up6_41825, listed({m3_41851}), listed({Value(function(w5763, "", 1, {t_41840, hx7_41826, hy2_41827, G16_41822, Value(off3_41841), ox_41844, oy_41846, r_41828, n3_41823, c2_41821, nx_41848, ny_41849, Value(wait_41831)}, 2))})});
}
// function 161689
Value w5818(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42037 = c[0]; 
return ({ const Value t83934[] = {p2_42037}; call(G.silencer_1517, undefined, t83934, uint32_t(1)); });
}
// back 170297
Value w6004(const Call& c) { Globals& G = *now_; (void)c;     Value p_42842 = c[0]; Value w_42843 = c[1]; Value h4_42844 = c[2]; 
(void)({ const Value t85458[] = {p_42842, w_42843, h4_42844, made(SHAPE(1038), {listed({TX(4722), TX(4723)}), listed({TX(4724), TX(4725)}), TX(4726), TX(4727), Value(1.0), Value(0.34), TX(4728)})}; call(G.strip3_5500, undefined, t85458, uint32_t(4)); });
(void)({ const Value t85459 = p_42842; ({ const Value t85460[] = {Value((-0.1)), Value(0.36), add(w_42843, Value(0.2)), Value(0.16), TX(4729), Value(0.0)}; invoke(t85459, NM(126), SITE(54322), t85460, uint32_t(6)); }); });
return undefined;
}
// describe 172508
Value f6012(Value i_42864, Value mode_42865) { Globals& G = *now_; 
Value c2_42866 = element(G.cars5_5557, i_42864); Value v_42867 = element(c2_42866, (equal(mode_42865, TX(38)) ? TX(38) : TX(4733))); Value t_42868 = ({ const Value t85537[] = {i_42864}; call(G.tuneOf_5587, undefined, t85537, uint32_t(1)); }); Value tuned_42869 = ({ const Value t85538[] = {i_42864}; call(G.curveOf_5588, undefined, t85538, uint32_t(1)); }); Value d_42870 = ({ const Value t85539 = tuned_42869; truthy(t85539) ? t85539 : get(c2_42866, NM(1917), SITE(54365)); }); double grow3_42871 = ({ Value t85540 = (equal(get(v_42867, NM(2016), SITE(54367)), TX(3021)) ? Value(1.0) : get(t_42868, NM(1908), SITE(54366))); (num(t85540) * num(add(Value(1.0), get(t_42868, NM(2046), SITE(54368))))); });
Value ratio_42872 = ({ const Value t85541 = get(v_42867, NM(1859), SITE(54369)); ({ const Value t85542[] = {Value(function(w6013, "", 2, {t_42868}, 2))}; invoke(t85541, NM(16), SITE(54370), t85542, uint32_t(1)); }); }); double kw_42873 = num(({ const Value t85543 = global(NM(14), SITE(54371)); ({ Arr* t85544 = array(1); spread(t85544, ({ const Value t85545 = get(d_42870, NM(0), SITE(54372)); ({ const Value t85546[] = {Value(function(w6014, "", 2, {d_42870}, 2))}; invoke(t85545, NM(16), SITE(54373), t85546, uint32_t(1)); }); })); const Value t85544r = invoke(t85543, NM(288), SITE(54374), t85544->a, uint32_t(t85544->n)); keep(t85544); t85544r; }); })); double nm_42874 = num(({ const Value t85547 = global(NM(14), SITE(54375)); ({ Arr* t85548 = array(1); spread(t85548, get(d_42870, NM(1), SITE(54376))); const Value t85548r = invoke(t85547, NM(288), SITE(54377), t85548->a, uint32_t(t85548->n)); keep(t85548); t85548r; }); }));
return ({ Obj* t85549 = object(15); t85549->put(NM(110), i_42864); copyInto(t85549, v_42867); t85549->put(NM(64), (truthy(get(G.S36_5579, NM(1781), SITE(54382))) ? ({ const Value t85550 = get(get(get(G.S36_5579, NM(1781), SITE(54378)), NM(928), SITE(54379)), NM(64), SITE(54380)); truthy(t85550) ? t85550 : get(v_42867, NM(64), SITE(54381)); }) : ({ const Value t85551[] = {c2_42866}; call(G.called_4343, undefined, t85551, uint32_t(1)); }))); t85549->put(NM(1439), Value(equal(mode_42865, TX(2201)))); t85549->put(NM(2112), t_42868); t85549->put(NM(1859), ratio_42872); t85549->put(NM(2301), ({ Value t85552 = get(v_42867, NM(1839), SITE(54383)); f1(d_42870, ratio_42872, t85552, get(t_42868, NM(1840), SITE(54384))); })); t85549->put(NM(2302), Value((({ double t85553 = (kw_42873 * num(add(Value(1.0), get(t_42868, NM(2046), SITE(54385))))); Jmax(t85553, num(get(c2_42866, NM(1836), SITE(54386)))); }) * 1.2))); t85549->put(NM(2303), Value((({ double t85554 = (nm_42874 * num(add(Value(1.0), get(t_42868, NM(2046), SITE(54387))))); Jmax(t85554, num(get(c2_42866, NM(1), SITE(54388)))); }) * 1.2))); t85549->put(NM(2304), Value(((num(({ const Value t85555 = global(NM(14), SITE(54389)); ({ Arr* t85556 = array(1); spread(t85556, get(get(c2_42866, NM(1917), SITE(54390)), NM(2305), SITE(54391))); const Value t85556r = invoke(t85555, NM(288), SITE(54392), t85556->a, uint32_t(t85556->n)); keep(t85556); t85556r; }); })) * 1.5) * grow3_42871))); t85549->put(NM(2306), Value((equal(mode_42865, TX(38)) ? (num(get(({ Value t85557 = get(c2_42866, NM(1335), SITE(54393)); element(t85557, get(G.S36_5579, NM(1335), SITE(54394))); }), NM(1856), SITE(54395))) * 1.25) : ({ double t85560 = (num(get(v_42867, NM(1845), SITE(54396))) * 1.05); Jmax(Jmax(60.0, t85560), num((less(i_42864, Value((-10.0)), 0) ? get(({ const Value t85558 = get(c2_42866, NM(1335), SITE(54397)); ({ const Value t85559[] = {Value((-1.0))}; invoke(t85558, NM(53), SITE(54398), t85559, uint32_t(1)); }); }), NM(1856), SITE(54399)) : Value(0.0)))); })))); t85549->put(NM(1917), get(c2_42866, NM(1917), SITE(54400))); t85549->put(NM(2307), tuned_42869); t85549->put(NM(518), ({ const Value t85561[] = {v_42867}; call(G.tankOf_27, undefined, t85561, uint32_t(1)); })); t85549->put(NM(1430), ({ const Value t85562[] = {i_42864}; call(G.track2_5584, undefined, t85562, uint32_t(1)); })); Value{t85549}; });
}
Value w6012(const Call& c) { (void)c;  return Value(f6012(c[0], c[1])); }
// function 173088
Value w6041(const Call& c) { (void)c;     const Value t85970 = listOf(c[0]); Value q2_42972 = element(t85970, 0.0); Value n3_42973 = element(t85970, 1.0); Value k_42974 = c[1]; 
return glue({TX(4790), q2_42972, TX(4791), add(k_42974, Value(1.0)), TX(2822), add(k_42974, Value(2.0)), TX(2673), element(listed({TX(4792), TX(3224), TX(2779), TX(4793)}), q2_42972), TX(197), Value(double(i32(num(n3_42973)) | i32(0.0))), TX(4794)});
}
// dynoGrid 113
Value w6128(const Call& c) { (void)c;     Value idle5_43206 = c[0]; Value redline_43207 = c[1]; Value t87426 = c[2]; if (t87426.undef()) t87426 = Value(1.0); Value limiter_43208 = t87426; Value t87427 = c[3]; if (t87427.undef()) t87427 = Value(22.0); Value n3_43209 = t87427; 
double a2_43210 = ({ double t87428 = (num(idle5_43206) * 1.3); Jmax(t87428, (num(redline_43207) * 0.2)); }); double b_43211 = (num(redline_43207) * Jmax(1.0, Jmin(num(limiter_43208), 1.2)));
return ({ const Value t87429 = global(NM(154), SITE(56519)); ({ const Value t87430[] = {made(SHAPE(11), {n3_43209}), Value(function(w6129, "", 2, {Value(a2_43210), Value(b_43211), n3_43209}, 2))}; invoke(t87429, NM(100), SITE(56520), t87430, uint32_t(2)); }); });
}
// flank 650
Value w6186(const Call& c) { Globals& G = *now_; (void)c;     Value w_43388 = c[0]; 
return (truthy(get(G.HUD_63, NM(218), SITE(57090))) ? Value(0.0) : (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? call(G.slim_67, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_59, NM(2362), SITE(57089))) ? ({ const Value t87973[] = {Value((num(w_43388) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t87973, uint32_t(3)); }) : (truthy(({ const Value t87975 = get(G.low_60, NM(2362), SITE(57088)); !truthy(t87975) ? t87975 : call(G.there_61, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t87974[] = {Value((num(w_43388) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t87974, uint32_t(3)); }) : Value(0.0)))));
}
// pos 806
double f6215(Value q2_43526, Value lowest_43514, Value top2_43511, Value cw_43480) { Globals& G = *now_; 
return (num(({ const Value t88248[] = {Value(({ double t88249 = (num(q2_43526) - num(lowest_43514)); (t88249 / (num(top2_43511) - num(lowest_43514))); }))}; call(G.clamp_34, undefined, t88248, uint32_t(1)); })) * num(cw_43480));
}
// back 3153
Value w6435(const Call& c) { (void)c;   const Value figured_43712 = c.fn->held_()[0]; const Value SOFT8_43700 = c.fn->held_()[1]; const Value U2_43693 = c.fn->held_()[2]; const double PI42_43708 = num(c.fn->held_()[3]); const Value TOP13_43704 = c.fn->held_()[4]; const Value bodyOf3_43694 = c.fn->held_()[5];  Value p_44970 = c[0]; Value S37_44971 = c[1]; Value D9_44972 = c[2]; 
Value W8_44973 = TX(5114); Value x_44974 = get(p_44970, NM(7), SITE(59433));
(void)({ const Value t91697 = p_44970; ({ const Value t91698[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t91699 = p_44970; ({ const Value t91700[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5739), TX(5712), TX(1691)}; invoke(t91699, NM(1060), SITE(59434), t91700, uint32_t(7)); }); }), TX(5432), Value(1.4)}; invoke(t91697, NM(278), SITE(59435), t91698, uint32_t(5)); }); });
(void)({ const Value t91701 = p_44970; ({ const Value t91702[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t91703 = p_44970; ({ const Value t91704[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5740), TX(5741), TX(5742)}; invoke(t91703, NM(1060), SITE(59436), t91704, uint32_t(7)); }); }), TX(5743), Value(1.2)}; invoke(t91701, NM(278), SITE(59437), t91702, uint32_t(5)); }); });
(void)({ const Value t91705 = p_44970; ({ const Value t91706[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4104)}; invoke(t91705, NM(214), SITE(59438), t91706, uint32_t(5)); }); });
(void)({ const Value t91707 = p_44970; ({ const Value t91708[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t91709 = p_44970; ({ const Value t91710[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5744), TX(5745), TX(5746)}; invoke(t91709, NM(1060), SITE(59439), t91710, uint32_t(7)); }); })}; invoke(t91707, NM(231), SITE(59440), t91708, uint32_t(4)); }); });
(void)({ const Value t91711 = p_44970; ({ const Value t91712[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5743)}; invoke(t91711, NM(47), SITE(59441), t91712, uint32_t(5)); }); });
(void)({ const Value t91713 = p_44970; ({ const Value t91714[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5178)}; invoke(t91713, NM(231), SITE(59442), t91714, uint32_t(4)); }); });
(void)({ const Value t91715 = p_44970; ({ const Value t91716[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(1538), TX(5424)}; invoke(t91715, NM(680), SITE(59443), t91716, uint32_t(5)); }); });
(void)({ const Value t91717 = p_44970; ({ const Value t91718[] = {Value(72.0), Value(8.0), Value(61.0), TX(5178)}; invoke(t91717, NM(231), SITE(59444), t91718, uint32_t(4)); }); });
(void)({ const Value t91719 = p_44970; ({ const Value t91720[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t91721 = p_44970; ({ const Value t91722[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t91721, NM(1045), SITE(59445), t91722, uint32_t(3)); }); })}; invoke(t91719, NM(47), SITE(59446), t91720, uint32_t(5)); }); });
(void)({ const Value t91723 = p_44970; ({ const Value t91724[] = {Value(72.0), Value(8.0), Value(58.0), TX(1538), TX(5424)}; invoke(t91723, NM(680), SITE(59447), t91724, uint32_t(5)); }); });
Value km_44975 = f6256(D9_44972, TOP13_43704, bodyOf3_43694);
(void)({ const Value t91725[] = {p_44970, Value((-64.0)), Value(8.0), Value(61.0), km_44975, made(SHAPE(1145), {Value((-132.0)), Value(132.0), Value(11.5), SOFT8_43700, Value((less(km_44975, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_43712, undefined, t91725, uint32_t(6)); });
(void)({ const Value t91726 = p_44970; ({ const Value t91727[] = {get(U2_43693, NM(115), SITE(59448)), Value((-64.0)), Value((-19.0)), Value(7.6), W8_44973}; invoke(t91726, NM(593), SITE(59449), t91727, uint32_t(5)); }); });
(void)({ const Value t91728 = p_44970; ({ const Value t91729[] = {S37_44971, Value(54.0), made(SHAPE(1110), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W8_44973, W8_44973, W8_44973})})}; invoke(t91728, NM(2504), SITE(59450), t91729, uint32_t(3)); }); });
(void)({ const Value t91730 = p_44970; ({ const Value t91731[] = {S37_44971, get(S37_44971, NM(1095), SITE(59451)), get(S37_44971, NM(288), SITE(59452)), Value(47.0), Value(2.6), TX(5698)}; invoke(t91730, NM(899), SITE(59453), t91731, uint32_t(6)); }); });
(void)({ const Value t91732 = p_44970; ({ const Value t91733[] = {S37_44971, Value(36.0), Value(11.5), W8_44973, made(SHAPE(1121), {SOFT8_43700})}; invoke(t91732, NM(2505), SITE(59454), t91733, uint32_t(5)); }); });
(void)({ const Value t91734 = p_44970; ({ const Value t91735[] = {TX(5574), Value(72.0), Value((-10.0)), Value(7.2), W8_44973}; invoke(t91734, NM(593), SITE(59455), t91735, uint32_t(5)); }); });
(void)({ const Value t91736 = p_44970; ({ const Value t91737[] = {add(TX(5168), get(S37_44971, NM(2506), SITE(59456))), Value(72.0), Value(30.0), Value(7.0), TX(5747)}; invoke(t91736, NM(593), SITE(59457), t91737, uint32_t(5)); }); });
(void)({ const Value t91738 = x_44974; invoke(t91738, NM(31), SITE(59458), nullptr, uint32_t(0)); });
(void)({ const Value t91739 = x_44974; ({ const Value t91740[] = {Value((-64.0)), Value(63.0)}; invoke(t91739, NM(180), SITE(59459), t91740, uint32_t(2)); }); });
(void)({ const Value t91741 = x_44974; ({ const Value t91742[] = {Value(PI42_43708)}; invoke(t91741, NM(553), SITE(59460), t91742, uint32_t(1)); }); });
(void)({ const Value t91743 = p_44970; ({ const Value t91744[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W8_44973}; invoke(t91743, NM(82), SITE(59461), t91744, uint32_t(6)); }); });
(void)({ const Value t91745 = x_44974; invoke(t91745, NM(38), SITE(59462), nullptr, uint32_t(0)); });
(void)({ const Value t91746 = p_44970; ({ const Value t91747[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5161), TX(5323)}; invoke(t91746, NM(82), SITE(59463), t91747, uint32_t(7)); }); });
(void)({ const Value t91748 = p_44970; ({ const Value t91749[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5323)}; invoke(t91748, NM(82), SITE(59464), t91749, uint32_t(6)); }); });
{ double i_44976 = 1.0;
for (; (i_44976 < 5.0); (i_44976 = (i_44976 + 1.0))) {
(void)({ const Value t91751 = p_44970; ({ const Value t91752[] = {TX(5748), Value(1.0), Value(137.0), Value((70.0 - (i_44976 * 17.0))), Value(142.0), Value((70.0 - (i_44976 * 17.0)))}; invoke(t91751, NM(48), SITE(59465), t91752, uint32_t(6)); }); });
} }
for (Walk t91753(listed({Value((-146.0))})); t91753.next();) { Value X_44977 = t91753.now();
{
(void)({ const Value t91754 = p_44970; ({ const Value t91755[] = {X_44977, Value(52.0), Value(9.6), TX(5161)}; invoke(t91754, NM(231), SITE(59466), t91755, uint32_t(4)); }); });
(void)({ const Value t91756 = p_44970; ({ const Value t91757[] = {X_44977, Value(52.0), Value(8.6), ({ const Value t91758 = p_44970; ({ const Value t91759[] = {X_44977, Value(43.0), X_44977, Value(61.0), TX(5749), TX(5750)}; invoke(t91758, NM(1060), SITE(59467), t91759, uint32_t(6)); }); })}; invoke(t91756, NM(231), SITE(59468), t91757, uint32_t(4)); }); });
(void)({ const Value t91760 = p_44970; ({ const Value t91761[] = {X_44977, Value(52.0), Value(4.6), TX(5751)}; invoke(t91760, NM(231), SITE(59469), t91761, uint32_t(4)); }); });
}
}
return undefined;
}
// point 4377
Value w6504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45425 = c[0]; Value py2_45426 = c[1]; Value r_45427 = c[2]; Value a0_45428 = c[3]; Value a1_45429 = c[4]; Value f3_45430 = c[5]; Value c2_45431 = c[6]; Value t92526 = c[7]; if (t92526.undef()) t92526 = Value(0.09); Value w_45432 = t92526; Value t92527 = c[8]; if (t92527.undef()) t92527 = Value(object()); Value o_45433 = t92527; 
(void)({ const Value t92528 = self; ({ const Value t92529[] = {px3_45425, py2_45426, ({ const Value t92530[] = {({ const Value t92531[] = {a0_45428, a1_45429, ({ const Value t92532[] = {f3_45430, Value((-0.02)), Value(1.02)}; call(G.clamp2_96, undefined, t92532, uint32_t(3)); })}; call(G.mix_98, undefined, t92531, uint32_t(3)); })}; call(G.clk_97, undefined, t92530, uint32_t(1)); }), ({ const Value t92533 = get(o_45433, NM(135), SITE(59994)); truthy(t92533) ? t92533 : TX(5171); }), Value((num(r_45427) * 0.76)), Value(((num(r_45427) * num(w_45432)) * 1.5)), c2_45431, Value((num(r_45427) * 0.16)), made(SHAPE(1120), {Value(less(r_45427, Value(24.0), 0))})}; invoke(t92528, NM(549), SITE(59995), t92529, uint32_t(9)); }); });
(void)({ const Value t92534 = self; ({ const Value t92535[] = {px3_45425, py2_45426, Value((num(r_45427) * 0.13)), ({ const Value t92536 = get(o_45433, NM(1071), SITE(59996)); truthy(t92536) ? t92536 : TX(5301); })}; invoke(t92534, NM(231), SITE(59997), t92535, uint32_t(4)); }); });
return undefined;
}
// live 5952
Value w6661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46169 = c[0]; Value S37_46170 = c[1]; Value D9_46171 = c[2]; Value v_46172 = c[3]; 
Value x_46173 = get(p_46169, NM(7), SITE(61474));
if (truthy(get(v_46172, NM(101), SITE(61475)))) {
{
(void)({ const double t94892 = Jmod(num(({ Value t94891 = ({ const Value t94888 = get(D9_46171, NM(519), SITE(61476)); truthy(t94888) ? t94888 : Value(0.0); }); add(t94891, Value(({ Value t94890 = ({ const Value t94889[] = {Value((num(get(v_46172, NM(1824), SITE(61477))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_96, undefined, t94889, uint32_t(3)); }); (num(t94890) * num(get(v_46172, NM(2410), SITE(61478)))); }))); })), 1.0); set(D9_46171, NM(519), Value(t94892), SITE(61479)); t94892; });
{ double i_46175 = 0.0;
for (; (i_46175 < 4.0); (i_46175 = (i_46175 + 1.0))) {
{
double f3_46176 = Jpow((num(({ double t94894 = i_46175; add(Value(t94894), get(D9_46171, NM(519), SITE(61480))); })) / 4.0), 2.0); double y_46177 = ((-32.0) + (122.0 * f3_46176)); double h4_46178 = (2.0 + (15.0 * f3_46176));
(void)({ const Value t94895 = p_46169; ({ const Value t94896[] = {Value(((-0.6) - (2.0 * f3_46176))), Value(y_46177), Value((1.2 + (4.0 * f3_46176))), Value(Jmin(h4_46178, (89.0 - y_46177))), TX(6202)}; invoke(t94895, NM(214), SITE(61481), t94896, uint32_t(5)); }); });
}
} }
(void)({ const Value t94897 = p_46169; ({ const Value t94898[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6194), TX(6198), Value(1.8)}; invoke(t94897, NM(278), SITE(61482), t94898, uint32_t(5)); }); });
(void)({ const Value t94899 = p_46169; ({ const Value t94900[] = {TX(6198), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t94899, NM(48), SITE(61483), t94900, uint32_t(6)); }); });
for (Walk t94901(listed({Value((-1.0)), Value(1.0)})); t94901.next();) { Value m3_46179 = t94901.now();
{
(void)({ const Value t94902 = p_46169; ({ const Value t94903[] = {Value(((num(m3_46179) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_46172, NM(122), SITE(61484)), NM(535), SITE(61485)), Value(0.05), 1) ? TX(6203) : TX(6198))}; invoke(t94902, NM(214), SITE(61486), t94903, uint32_t(5)); }); });
(void)({ const Value t94904 = p_46169; ({ const Value t94905[] = {Value(((num(m3_46179) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6198)}; invoke(t94904, NM(214), SITE(61487), t94905, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t94906[] = {Value(26.0), Value(function(w6662, "", 2, {v_46172, S37_46170, p_46169, self}, 2))}; call(G.rowOf_135, undefined, t94906, uint32_t(2)); });
Value b_46174 = (truthy(get(v_46172, NM(210), SITE(61490))) ? Value(1.0) : (truthy(get(v_46172, NM(101), SITE(61489))) ? ({ const Value t94907[] = {({ const Value t94908[] = {get(v_46172, NM(122), SITE(61488)), D9_46171}; call(G.press_118, undefined, t94908, uint32_t(2)); })}; call(G.clamp2_96, undefined, t94907, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t94909[] = {Value(14.0), Value(function(w6663, "", 2, {b_46174, p_46169, self}, 2))}; call(G.rowOf_135, undefined, t94909, uint32_t(2)); });
(void)({ const Value t94910 = p_46169; ({ const Value t94911[] = {get(v_46172, NM(2535), SITE(61491)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6204), TX(6205), made(SHAPE(1112), {Value(4.0), Value(60.0)})}; invoke(t94910, NM(2511), SITE(61492), t94911, uint32_t(7)); }); });
(void)({ const Value t94912 = p_46169; ({ const Value t94913[] = {get(v_46172, NM(897), SITE(61493)), Value(30.0), Value((-69.0)), Value(27.0), TX(6204), TX(6205), made(SHAPE(1112), {Value(3.0), Value(58.0)})}; invoke(t94912, NM(2511), SITE(61494), t94913, uint32_t(7)); }); });
(void)({ const Value t94914 = p_46169; ({ const Value t94915[] = {get(v_46172, NM(2512), SITE(61495)), Value(75.0), Value((-60.0)), Value(8.4), TX(6199), made(SHAPE(1111), {Value(26.0)})}; invoke(t94914, NM(37), SITE(61496), t94915, uint32_t(6)); }); });
(void)({ const Value t94916 = p_46169; ({ const Value t94917[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6206), TX(6195), Value(1.2)}; invoke(t94916, NM(82), SITE(61497), t94917, uint32_t(8)); }); });
(void)({ const Value t94918 = p_46169; ({ const Value t94919[] = {get(v_46172, NM(35), SITE(61498)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t94920 = v_46172; ({ const Value t94921[] = {TX(6204), TX(6207)}; invoke(t94920, NM(239), SITE(61499), t94921, uint32_t(2)); }); }), TX(6201), made(SHAPE(1111), {Value(28.0)})}; invoke(t94918, NM(2511), SITE(61500), t94919, uint32_t(7)); }); });
return undefined;
}
// unit 6439
Value w6714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(115), SITE(61939));
}
// each 6487
Value w6720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46429 = c[0]; Value L3_46430 = c[1]; Value f3_46431 = c[2]; 
(void)({ const Value t95605 = get(L3_46430, NM(2541), SITE(61993)); ({ const Value t95606[] = {Value(function(w6721, "", 2, {x_46429, f3_46431, self}, 2))}; invoke(t95605, NM(21), SITE(61994), t95606, uint32_t(1)); }); });
return undefined;
}
// function 6548
Value w6726(const Call& c) { (void)c;   const double m3_46478 = num(c.fn->held_()[0]);  Value n3_46479 = c[0]; 
return Value(Jround(((9.0 * num(n3_46479)) / m3_46478)));
}
// function 6612
Value w6729(const Call& c) { (void)c;      
return null;
}
// size2 7728
double f6864(Value s2_47087, Value far7_47066, Value c2_47041, Box* h4_47063) { 
return ({ double t97089 = (({ double t97088 = (num(lengthOf(s2_47087, SITE(63453))) * num(far7_47066)); (t97088 - num(({ const Value t97087 = get(get(c2_47041, NM(121), SITE(63454)), NM(303), SITE(63455)); !t97087.none() ? t97087 : Value(0.24); }))); }) + 0.1); (t97089 * num(h4_47063->v)); });
}
// function 7738
Value w6866(const Call& c) { (void)c;   Box* list5_47070 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_47063 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_47099 = c[0]; Value i_47100 = c[1]; 
return Value(((!truthy(i_47100) || ({ double t97099 = std::fabs(({ Value t97095 = element(a2_47099, 1.0); (num(t97095) - num(element(({ Value t97094 = list5_47070->v; element(t97094, (num(i_47100) - 1.0)); }), 1.0))); })); (t97099 > ({ double t97098 = (num(({ Value t97097 = element(a2_47099, 3.0); add(t97097, element(({ Value t97096 = list5_47070->v; element(t97096, (num(i_47100) - 1.0)); }), 3.0)); })) / 2.0); (t97098 + (num(h4_47063->v) * 0.34)); })); })) || ({ double t97102 = std::fabs(({ Value t97101 = element(a2_47099, 2.0); (num(t97101) - num(element(({ Value t97100 = list5_47070->v; element(t97100, (num(i_47100) - 1.0)); }), 2.0))); })); (t97102 > (num(h4_47063->v) * 1.2)); })));
}
// function 8035
Value w6895(const Call& c) { (void)c;     Value q2_47267 = c[0]; 
return ({ const Value t97569 = ({ const Value t97566 = ({ Value t97561; t97561 = ({ const Value t97562 = q2_47267; if (t97562.none()) goto L97560; get(t97562, NM(1489), SITE(63942)); }); L97560: t97561; }); truthy(t97566) ? t97566 : ({ Value t97564; t97564 = ({ const Value t97565 = q2_47267; if (t97565.none()) goto L97563; get(t97565, NM(2593), SITE(63943)); }); L97563: t97564; }); }); truthy(t97569) ? t97569 : (equal(Value(kindOf(q2_47267)), TX(98)) ? ({ const Value t97567 = global(NM(2594), SITE(63944)); ({ const Value t97568[] = {q2_47267}; invoke(t97567, NM(2595), SITE(63945), t97568, uint32_t(1)); }); }) : Value(toStr(q2_47267))); });
}
// function 8040
Value w6896(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_47268 = c[0]; 
return ({ const Value t97570 = self; ({ const Value t97571[] = {TX(6424), t_47268}; invoke(t97570, NM(2596), SITE(63946), t97571, uint32_t(2)); }); });
}
// shape 8443
Value w6959(const Call& c) { (void)c;     Value id_47438 = c[0]; Value n3_47439 = c[1]; Value m3_47440 = c[2]; Value sep_47441 = c[3]; Value hard_47442 = c[4]; Value far7_47443 = c[5]; Value rail3_47444 = c[6]; Value mid5_47445 = c[7]; Value edge5_47446 = c[8]; 
return made(SHAPE(1213), {id_47438, n3_47439, m3_47440, sep_47441, hard_47442, far7_47443, rail3_47444, mid5_47445, edge5_47446, Value(0.0)});
}
// glint 9095
Value w7010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47859 = c[0]; Value x_47860 = c[1]; Value y_47861 = c[2]; Value k_47862 = c[3]; Value len2_47863 = c[4]; Value high4_47864 = c[5]; Value s2_47865 = c[6]; 
double v_47866 = std::fabs(num(get(self, NM(167), SITE(65055))));
if (((!truthy(get(self, NM(1455), SITE(65056))) || (v_47866 < 2.0)) || !truthy(get(self, NM(986), SITE(65057))))) {
return undefined;
}
const Value t98897 = get(self, NM(986), SITE(65058)); needObject(t98897); Value css12_47867 = get(t98897, NM(233), SITE(65059)); Value WARM26_47868 = get(t98897, NM(619), SITE(65060)); double X_47869 = ((Jround((num(s2_47865) / 12.0)) * 12.0) - num(s2_47865)); double a2_47870 = ({ double t98900 = (0.5 * (1.0 - (0.55 * num(({ const Value t98898[] = {Value(v_47866), Value(10.0), Value(60.0)}; call(G.ease_223, undefined, t98898, uint32_t(3)); }))))); (t98900 * (1.0 - num(({ const Value t98899[] = {Value(std::fabs(X_47869)), Value((num(len2_47863) * 0.4)), Value(((num(len2_47863) * 0.5) + 1.4))}; call(G.ease_223, undefined, t98899, uint32_t(3)); })))); });
if ((a2_47870 < 0.02)) {
return undefined;
}
(void)({ const Value t98901 = c2_47859; invoke(t98901, NM(31), SITE(65061), nullptr, uint32_t(0)); });
(void)({ const Value t98902 = TX(296); set(c2_47859, NM(220), t98902, SITE(65062)); t98902; });
double w_47871 = ((0.8 + (v_47866 * 0.012)) * num(k_47862)); Value px3_47872 = add(x_47860, Value((num(({ const Value t98903[] = {Value(X_47869), Value(((-num(len2_47863)) * 0.46)), Value((num(len2_47863) * 0.46))}; call(G.clamp4_220, undefined, t98903, uint32_t(3)); })) * num(k_47862)))); Value g_47873 = ({ const Value t98904 = c2_47859; ({ const Value t98905[] = {Value((num(px3_47872) - w_47871)), Value(0.0), add(px3_47872, Value(w_47871)), Value(0.0)}; invoke(t98904, NM(265), SITE(65063), t98905, uint32_t(4)); }); });
(void)({ const Value t98906 = g_47873; ({ const Value t98907[] = {Value(0.0), ({ const Value t98908[] = {WARM26_47868, Value(0.0)}; call(css12_47867, undefined, t98908, uint32_t(2)); })}; invoke(t98906, NM(43), SITE(65064), t98907, uint32_t(2)); }); });
(void)({ const Value t98909 = g_47873; ({ const Value t98910[] = {Value(0.5), ({ const Value t98911[] = {WARM26_47868, Value(a2_47870)}; call(css12_47867, undefined, t98911, uint32_t(2)); })}; invoke(t98909, NM(43), SITE(65065), t98910, uint32_t(2)); }); });
(void)({ const Value t98912 = g_47873; ({ const Value t98913[] = {Value(1.0), ({ const Value t98914[] = {WARM26_47868, Value(0.0)}; call(css12_47867, undefined, t98914, uint32_t(2)); })}; invoke(t98912, NM(43), SITE(65066), t98913, uint32_t(2)); }); });
(void)({ const Value t98915 = g_47873; set(c2_47859, NM(25), t98915, SITE(65067)); t98915; });
(void)({ const Value t98916 = c2_47859; ({ const Value t98917[] = {Value((num(px3_47872) - w_47871)), Value((num(y_47861) - ({ double t98918 = (num(high4_47864) * num(k_47862)); (t98918 * ((std::fabs(X_47869) < (num(len2_47863) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_47871 * 2.0)), Value(1.4)}; invoke(t98916, NM(44), SITE(65068), t98917, uint32_t(4)); }); });
(void)({ const Value t98919 = c2_47859; invoke(t98919, NM(38), SITE(65069), nullptr, uint32_t(0)); });
return undefined;
}
// lit3 12618
Value w7234(const Call& c) { (void)c;     Value K_48934 = c[0]; Value T4_48935 = c[1]; 
const Value t101175 = K_48934; needObject(t101175); Value c2_48936 = get(t101175, NM(128), SITE(66600)); Value L3_48937 = get(t101175, NM(171), SITE(66601)); Value css12_48938 = get(t101175, NM(233), SITE(66602)); Value mixc16_48939 = get(t101175, NM(234), SITE(66603)); Value v_48940 = ({ const Value t101176 = L3_48937; ({ const Value t101177[] = {Value(0.18)}; invoke(t101176, NM(264), SITE(66604), t101177, uint32_t(1)); }); }); Value base10_48941 = get(T4_48935, NM(240), SITE(66605));
if (less(v_48940, Value(0.02), 0)) {
return T4_48935;
}
Value made4_48942 = construct(global(NM(396), SITE(66606)), nullptr, uint32_t(0)); Value mat5_48943 = Value(function(w7235, "mat5", 2, {base10_48941, made4_48942, mixc16_48939, K_48934, T4_48935, L3_48937, css12_48938, v_48940, c2_48936}, 2));
(void)({ const Value t101178 = get(base10_48941, NM(262), SITE(66607)); set(mat5_48943, NM(262), t101178, SITE(66608)); t101178; });
return ({ Obj* t101179 = object(2); copyInto(t101179, T4_48935); t101179->put(NM(240), mat5_48943); Value{t101179}; });
}
// sure 12789
Value w7252(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48994 = c.fn->held_()[0]; const Value z_48996 = c.fn->held_()[1];  Value g_49009 = c[0]; 
return ({ const Value t101293[] = {K_48994, Value((equal(z_48996, Value(900.0)) ? 620.0 : 330.0)), g_49009, Value(104.0)}; call(G.kindAt_503, undefined, t101293, uint32_t(4)); });
}
// function 16316
Value w7474(const Call& c) { (void)c;     Value v_50735 = c[0]; 
return Value((num(v_50735) * 0.9));
}
// function 16386
Value w7477(const Call& c) { (void)c;     Value a2_50757 = c[0]; 
return listed({listed({a2_50757, Value(0.0)}), listed({a2_50757, Value(7.0)})});
}
// species 17428
Value w7576(const Call& c) { (void)c;     Value r_51263 = c[0]; 
return (less(r_51263, Value(0.4), 0) ? listed({TX(1773), Value(12.0), Value(18.0)}) : (less(r_51263, Value(0.75), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : listed({TX(88), Value(1.0), Value(3.0)})));
}
// beergarden 18020
Value w7615(const Call& c) { Globals& G = *now_; (void)c;     Value K_51442 = c[0]; Value q2_51443 = c[1]; Value T4_51444 = c[2]; 
Value P14_51445 = f126(K_51442, T4_51444, undefined);
(void)({ const Value t108065 = P14_51445; ({ const Value t108066[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(82), Value(2.0)}; invoke(t108065, NM(261), SITE(71194), t108066, uint32_t(5)); }); });
(void)({ const Value t108067 = P14_51445; ({ const Value t108068[] = {Value(9.4), Value(0.0), Value(10.5), TX(82), Value(4.0)}; invoke(t108067, NM(261), SITE(71195), t108068, uint32_t(5)); }); });
{ double e_51446 = 0.0;
for (; (e_51446 < 4.0); (e_51446 = (e_51446 + 1.0))) {
(void)({ const Value t108070[] = {P14_51445, Value(((-6.6) + (e_51446 * 3.6))), Value(2.2)}; call(G.table_646, undefined, t108070, uint32_t(3)); });
} }
if ((!truthy(({ const Value t108071[] = {K_51442}; call(G.warm3_641, undefined, t108071, uint32_t(1)); })) || less(get(get(K_51442, NM(120), SITE(71196)), NM(103), SITE(71197)), Value(0.2), 1))) {
return undefined;
}
for (Walk t108072(listed({Value((-3.6)), Value(3.6)})); t108072.next();) { Value a2_51447 = t108072.now();
(void)({ const Value t108073[] = {P14_51445, a2_51447, Value(2.9), Value(1.7), ({ Value t108074 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t108074, (less(a2_51447, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_645, undefined, t108073, uint32_t(5)); });
}
if (less(get(get(K_51442, NM(171), SITE(71198)), NM(352), SITE(71199)), Value((-9.0)), 1)) {
{
{ double e_51449 = 0.0;
for (; (e_51449 < 8.0); (e_51449 = (e_51449 + 1.0))) {
if (less(({ const Value t108076 = T4_51444; ({ const Value t108077[] = {Value((e_51449 + 3.0))}; invoke(t108076, NM(126), SITE(71200), t108077, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t108078[] = {K_51442, q2_51443, Value(((-7.0) + (e_51449 * 1.85))), made(SHAPE(1291), {TX(866), Value((truthy(double(i32(e_51449) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_51449, 3.0) == 0.0) ? TX(623) : ({ 0.0; undefined; })), Value(((e_51449 == 4.0) ? 2.0 : 0.0)), TX(6598)}), Value(e_51449)}; call(G.one2_642, undefined, t108078, uint32_t(5)); });
}
} }
Value g_51448 = ({ const Value t108079[] = {K_51442, Value(6.0), Value(0.9), ({ const Value t108080 = T4_51444; ({ const Value t108081[] = {Value(1.0)}; invoke(t108080, NM(126), SITE(71201), t108081, uint32_t(1)); }); })}; call(G.toFro_399, undefined, t108079, uint32_t(4)); });
(void)({ const Value t108082 = K_51442; ({ const Value t108083[] = {({ Value t108084 = get(q2_51443, NM(77), SITE(71202)); add(t108084, get(g_51448, NM(7), SITE(71203))); }), get(q2_51443, NM(108), SITE(71204)), made(SHAPE(1292), {TX(356), TX(6599), TX(84), TX(623), Value((num(get(g_51448, NM(80), SITE(71205))) * 4.4)), get(g_51448, NM(114), SITE(71206))})}; invoke(t108082, NM(125), SITE(71207), t108083, uint32_t(3)); }); });
{ double e_51450 = 0.0;
for (; (e_51450 < 4.0); (e_51450 = (e_51450 + 1.0))) {
(void)({ const Value t108086 = P14_51445; ({ const Value t108087[] = {Value(((-6.0) + (e_51450 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t108086, NM(248), SITE(71208), t108087, uint32_t(6)); }); });
} }
}
}
{ double e_51451 = 0.0;
for (; (e_51451 <= 16.0); (e_51451 = (e_51451 + 1.0))) {
(void)({ const Value t108089 = P14_51445; ({ const Value t108090[] = {Value(((-8.0) + e_51451)), Value((3.7 + (0.5 * std::cos((e_51451 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t108089, NM(257), SITE(71209), t108090, uint32_t(6)); }); });
} }
return undefined;
}
// snackstand 18193
Value w7630(const Call& c) { Globals& G = *now_; (void)c;     Value K_51551 = c[0]; Value q2_51552 = c[1]; Value T4_51553 = c[2]; 
Value P14_51554 = f126(K_51551, T4_51553, undefined);
(void)({ const Value t108329 = T4_51553; ({ const Value t108330[] = {get(T4_51553, NM(7), SITE(71339)), get(T4_51553, NM(8), SITE(71340)), Value(2.6)}; invoke(t108329, NM(315), SITE(71341), t108330, uint32_t(3)); }); });
(void)({ const Value t108331 = P14_51554; ({ const Value t108332[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t108335 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t108335, double(i32((num(({ const Value t108333 = T4_51553; ({ const Value t108334[] = {Value(1.0)}; invoke(t108333, NM(126), SITE(71342), t108334, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t108331, NM(82), SITE(71343), t108332, uint32_t(5)); }); });
(void)({ const Value t108336 = P14_51554; ({ const Value t108337[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t108338 = K_51551; ({ const Value t108339[] = {({ const Value t108340 = K_51551; ({ const Value t108341[] = {({ const Value t108342 = get(K_51551, NM(171), SITE(71344)); ({ const Value t108343[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t108342, NM(267), SITE(71345), t108343, uint32_t(1)); }); }), G.WARM4_392, Value((0.85 * num(({ const Value t108344 = get(K_51551, NM(171), SITE(71346)); ({ const Value t108345[] = {({ const Value t108346 = T4_51553; ({ const Value t108347[] = {Value(2.0)}; invoke(t108346, NM(126), SITE(71347), t108347, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t108344, NM(101), SITE(71348), t108345, uint32_t(4)); }); }))))}; invoke(t108340, NM(234), SITE(71349), t108341, uint32_t(3)); }); })}; invoke(t108338, NM(233), SITE(71350), t108339, uint32_t(1)); }); })}; invoke(t108336, NM(82), SITE(71351), t108337, uint32_t(5)); }); });
(void)({ const Value t108348[] = {P14_51554, K_51551, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_51552, NM(110), SITE(71352))}; call(G.inside3_648, undefined, t108348, uint32_t(7)); });
(void)({ const Value t108349 = P14_51554; ({ const Value t108350[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t108349, NM(82), SITE(71353), t108350, uint32_t(5)); }); });
(void)({ const Value t108351 = P14_51554; ({ const Value t108352[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t108351, NM(82), SITE(71354), t108352, uint32_t(5)); }); });
(void)({ const Value t108353 = P14_51554; ({ const Value t108354[] = {TX(6607), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t108353, NM(37), SITE(71355), t108354, uint32_t(5)); }); });
(void)({ const Value t108355 = P14_51554; ({ const Value t108356[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P14_51554, NM(239), SITE(71356)), Value(1.4)}; invoke(t108355, NM(246), SITE(71357), t108356, uint32_t(3)); }); });
(void)({ const Value t108357 = P14_51554; ({ const Value t108358[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t108357, NM(260), SITE(71358), t108358, uint32_t(7)); }); });
for (Walk t108359(listed({Value(3.4), Value(5.0)})); t108359.next();) { Value a2_51555 = t108359.now();
{
(void)({ const Value t108360 = P14_51554; ({ const Value t108361[] = {listed({listed({listed({a2_51555, Value(0.0)}), listed({a2_51555, Value(1.05)})})}), get(P14_51554, NM(239), SITE(71359)), Value(1.1)}; invoke(t108360, NM(246), SITE(71360), t108361, uint32_t(3)); }); });
(void)({ const Value t108362 = P14_51554; ({ const Value t108363[] = {a2_51555, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t108362, NM(248), SITE(71361), t108363, uint32_t(5)); }); });
}
}
if ((less(get(get(K_51551, NM(171), SITE(71362)), NM(352), SITE(71363)), Value((-12.0)), 1) && less(get(get(K_51551, NM(120), SITE(71364)), NM(103), SITE(71365)), Value(0.4), 0))) {
{ double e_51556 = 0.0;
for (; (e_51556 < 5.0); (e_51556 = (e_51556 + 1.0))) {
(void)({ const Value t108365[] = {K_51551, q2_51552, ({ Value t108366 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t108366, e_51556); }), made(SHAPE(187), {Value((((e_51556 == 0.0) || (e_51556 > 2.0)) ? 1.0 : (-1.0))), ((e_51556 < 3.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_51556)}; call(G.one2_642, undefined, t108365, uint32_t(5)); });
} }
}
return undefined;
}
// quick 20819
Value w7742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_51967 = c[0]; 
return ((equal(how_51967, Value(G.LONG_749)) && !truthy(({ Value t109348 = get(get(self, NM(1152), SITE(71958)), NM(2683), SITE(71959)); element(t109348, G.LONG_749); }))) ? Value((less(({ const Value t109347 = self; invoke(t109347, NM(1267), SITE(71957), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_750 : G.SHORT3_748)) : how_51967);
}
// sip 24889
Value w8067(const Call& c) { Globals& G = *now_; (void)c;     Value t_53740 = c[0]; 
Value u_53741 = ({ const Value t114556[] = {t_53740, Value(5.0), Value(2.0)}; call(G.tog_855, undefined, t114556, uint32_t(3)); });
return made(SHAPE(1363), {({ const Value t114557[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_53741}; call(G.mid2_856, undefined, t114557, uint32_t(3)); }), ({ const Value t114558[] = {G.E_858, listed({Value(0.24), Value((-0.2))}), u_53741}; call(G.mid2_856, undefined, t114558, uint32_t(3)); }), Value((0.16 * num(u_53741)))});
}
// aim 24951
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value t_53782 = c[0]; 
return made(SHAPE(1382), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t114639[] = {Value((num(t_53782) * 3.0))}; call(G.sin2_844, undefined, t114639, uint32_t(1)); }))))});
}
// P6 27855
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53994 = c[0]; 
return (G.DOM4_925 ? ({ const Value t114971[] = {s2_53994}; construct(global(NM(369), SITE(77744)), t114971, uint32_t(1)); }) : s2_53994);
}
// monkey 28637
Value w8202(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54058 = c[0]; Value x_54059 = c[1]; Value y_54060 = c[2]; Value m3_54061 = c[3]; Value o_54062 = c[4]; 
return f713(c2_54058, x_54059, y_54060, m3_54061, o_54062, get(G.KINDS3_936, NM(2807), SITE(77799)), 0.0);
}
// need 29438
Value w8285(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54378 = c[0]; Value t115697 = c[1]; if (t115697.undef()) t115697 = Value(1.8); Value wid_54379 = t115697; 
Value k_54380 = add(add(Value(Jround((num(len2_54378) * 5.0))), TX(197)), wid_54379);
Value n3_54381 = ({ const Value t115698 = G.need__1022; ({ const Value t115699[] = {k_54380}; invoke(t115698, NM(176), SITE(78212), t115699, uint32_t(1)); }); });
if (({ Value t115700 = n3_54381; equal(t115700, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_54381 = Value(0.3));
for (; less(n3_54381, Value(6.0), 0); (void)(n3_54381 = add(n3_54381, Value(0.1)))) {
if (!truthy(get(({ Value t115704 = made(SHAPE(1410), {Value(0.0), get(G.STOP_672, NM(852), SITE(78213)), Value(0.0), len2_54378, Value(0.0), wid_54379}); Value t115705 = get(G.YARD_1000, NM(860), SITE(78214)); f757(t115704, t115705, Value(0.0), listed({made(SHAPE(1409), {({ const Value t115702[] = {add(({ double t115703 = (num(len2_54378) / 2.0); add(Value(t115703), n3_54381); }), Value(2.2)), get(G.STOP_672, NM(852), SITE(78215)), Value(4.4), Value(1.8)}; call(G.box3_1012, undefined, t115702, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(856), SITE(78216)))) {
break;
}
} }
(void)({ const Value t115706 = G.need__1022; ({ const Value t115707[] = {k_54380, n3_54381}; invoke(t115706, NM(179), SITE(78217), t115707, uint32_t(2)); }); });
}
}
return n3_54381;
}
// function 37839
Value w8692(const Call& c) { (void)c;     Value a2_55676 = c[0]; Value b_55677 = c[1]; 
return Value(({ const double t121447 = ({ Value t121445 = element(get(a2_55676, NM(182), SITE(82911)), 0.0); (num(t121445) - num(element(get(b_55677, NM(182), SITE(82912)), 0.0))); }); truthy(t121447) ? t121447 : ({ Value t121446 = element(get(a2_55676, NM(182), SITE(82913)), 1.0); (num(t121446) - num(element(get(b_55677, NM(182), SITE(82914)), 1.0))); }); }));
}
// function 37841
Value w8694(const Call& c) { (void)c;     Value q2_55679 = c[0]; 
return element(get(q2_55679, NM(182), SITE(82917)), 1.0);
}
// mower 38511
Value w8811(const Call& c) { Globals& G = *now_; (void)c;     Value K_56366 = c[0]; Value a2_56367 = c[1]; Value x_56368 = c[2]; Value y_56369 = c[3]; Value m3_56370 = c[4]; Value t_56371 = c[5]; Value line8_56372 = c[6]; 
Value P14_56373 = ({ const Value t122549[] = {K_56366, a2_56367, x_56368, y_56369, m3_56370, line8_56372}; call(G.pen2_1184, undefined, t122549, uint32_t(6)); });
(void)({ const Value t122550 = P14_56373; ({ const Value t122551[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t122552[] = {TX(829)}; call(t_56371, undefined, t122552, uint32_t(1)); })}; invoke(t122550, NM(82), SITE(83629), t122551, uint32_t(5)); }); });
(void)({ const Value t122553[] = {P14_56373, t_56371, Value((-0.26)), Value(0.11)}; call(G.wheel2_1185, undefined, t122553, uint32_t(4)); });
(void)({ const Value t122554[] = {P14_56373, t_56371, Value(0.26), Value(0.11)}; call(G.wheel2_1185, undefined, t122554, uint32_t(4)); });
(void)({ const Value t122555 = P14_56373; ({ const Value t122556[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t122557[] = {TX(81)}; call(t_56371, undefined, t122557, uint32_t(1)); }), Value(0.035)}; invoke(t122555, NM(48), SITE(83630), t122556, uint32_t(3)); }); });
return undefined;
}
// net 38987
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56518 = c[0]; Value x12_56519 = c[1]; Value y02_56520 = c[2]; Value y12_56521 = c[3]; Value g_56522 = c[4]; Value sd_56523 = c[5]; 
Value t_56524 = TX(2);
{ double j_56525 = 0.0; Value y_56526 = y02_56520;
for (; less(y_56526, y12_56521, 0); (void)(y_56526 = ({ Value t123205 = y_56526; add(t123205, Value((num(g_56522) * 0.86))); })), (j_56525 = (j_56525 + 1.0))) {
{ double i_56527 = 0.0; Value x_56528 = add(x02_56518, Value(((double(i32(j_56525) & i32(1.0)) * num(g_56522)) / 2.0)));
for (; less(x_56528, x12_56519, 0); (void)(x_56528 = add(x_56528, g_56522)), (i_56527 = (i_56527 + 1.0))) {
{
Value p_56529 = TX(2);
{ double e_56530 = 0.0;
for (; (e_56530 < 6.0); (e_56530 = (e_56530 + 1.0))) {
{
double a2_56531 = ((({ double t123209 = e_56530; (t123209 * G.TAU21_1194); }) / 6.0) + 0.5); double r_56532 = (num(g_56522) * (0.41 + (0.12 * num(({ const Value t123210[] = {sd_56523, Value(i_56527), Value(j_56525), Value(e_56530)}; call(G.hash_224, undefined, t123210, uint32_t(4)); })))));
(void)(p_56529 = ({ Value t123220 = p_56529; add(t123220, ({ Value t123219 = add(({ Value t123216 = (truthy(e_56530) ? TX(1894) : TX(1643)); add(t123216, ({ const Value t123214 = ({ Value t123213 = add(x_56528, Value((std::cos(a2_56531) * r_56532))); add(t123213, Value(({ double t123212 = (num(g_56522) * 0.12); (t123212 * (num(({ const Value t123211[] = {sd_56523, Value(i_56527), Value(j_56525)}; call(G.hash_224, undefined, t123211, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t123215[] = {Value(3.0)}; invoke(t123214, NM(174), SITE(84132), t123215, uint32_t(1)); }); })); }), TX(197)); add(t123219, ({ const Value t123217 = add(y_56526, Value((std::sin(a2_56531) * r_56532))); ({ const Value t123218[] = {Value(3.0)}; invoke(t123217, NM(174), SITE(84133), t123218, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_56524 = ({ Value t123221 = t_56524; add(t123221, add(p_56529, TX(3689))); }));
}
} }
} }
return t_56524;
}
// ready3 39317
Value w8842(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56553 = c[0]; 
if (truthy(get(q2_56553, NM(1213), SITE(84144)))) {
return q2_56553;
}
if (equal(Value(kindOf(get(q2_56553, NM(784), SITE(84145)))), TX(100))) {
(void)({ const Value t123261 = ({ const Value t123259 = ({ const Value t123257 = ({ const Value t123255 = get(q2_56553, NM(784), SITE(84146)); ({ const Value t123256[] = {regex(TX(6818), "g")}; invoke(t123255, NM(1043), SITE(84147), t123256, uint32_t(1)); }); }); ({ const Value t123258[] = {Value(0.0), Value(2.0)}; invoke(t123257, NM(211), SITE(84148), t123258, uint32_t(2)); }); }); ({ const Value t123260[] = {global(NM(1041), SITE(84149))}; invoke(t123259, NM(16), SITE(84150), t123260, uint32_t(1)); }); }); set(q2_56553, NM(1002), t123261, SITE(84151)); t123261; });
}
for (Walk t123262(listed({TX(572), TX(522), TX(6819), TX(6820), TX(315), TX(6691), TX(6821), TX(6822), TX(6823), TX(1755), TX(6824), TX(6825)})); t123262.next();) { Value k_56554 = t123262.now();
if (equal(Value(kindOf(element(q2_56553, k_56554))), TX(100))) {
(void)({ const Value t123264 = ({ const Value t123263[] = {element(q2_56553, k_56554)}; call(G.P9_1196, undefined, t123263, uint32_t(1)); }); put(q2_56553, k_56554, t123264); t123264; });
}
}
if (truthy(get(q2_56553, NM(777), SITE(84152)))) {
(void)({ const Value t123266 = listed({({ const Value t123265[] = {element(get(q2_56553, NM(777), SITE(84153)), 0.0)}; call(G.P9_1196, undefined, t123265, uint32_t(1)); }), element(get(q2_56553, NM(777), SITE(84154)), 1.0)}); set(q2_56553, NM(777), t123266, SITE(84155)); t123266; });
}
if (truthy(get(q2_56553, NM(1010), SITE(84156)))) {
(void)({ const Value t123269 = ({ const Value t123267 = get(q2_56553, NM(1010), SITE(84157)); ({ const Value t123268[] = {Value(function(w8843, "", 1, {}, 2))}; invoke(t123267, NM(16), SITE(84158), t123268, uint32_t(1)); }); }); set(q2_56553, NM(1010), t123269, SITE(84159)); t123269; });
}
(void)({ const bool t123270 = true; set(q2_56553, NM(1213), Value(t123270), SITE(84160)); t123270; });
return q2_56553;
}
// function 44768
Value w9003(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_57173 = c.fn->held_()[0];  Value q2_57177 = c[0]; 
return Value(less(({ const Value t124527[] = {element(q2_57177, 0.0), c2_57173}; call(G.apart2_1331, undefined, t124527, uint32_t(2)); }), Value(125.0), 1));
}
// ridge 46112
Value w9022(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_1575;
}
// function 46616
Value w9177(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_57632 = c.fn->held_()[0]; const Value on13_57639 = c.fn->held_()[1]; const Value near13_57637 = c.fn->held_()[2]; const Value far7_57638 = c.fn->held_()[3]; const Value j_57631 = c.fn->held_()[4]; const Value area5_57635 = c.fn->held_()[5]; const Value k_57633 = c.fn->held_()[6];  Value h4_57651 = c[0]; 
Value X_57652 = add(S03_57632, Value(({ Value t125404 = ({ const Value t125403[] = {Value(0.0)}; call(h4_57651, undefined, t125403, uint32_t(1)); }); (num(t125404) * G.CELL7_1338); }))); double l_57653 = (7.0 + (24.0 * Jpow(num(({ const Value t125405[] = {Value(1.0)}; call(h4_57651, undefined, t125405, uint32_t(1)); })), 1.4))); double side7_57654 = (less(({ const Value t125406[] = {Value(2.0)}; call(h4_57651, undefined, t125406, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t125407[] = {X_57652, add(X_57652, Value(l_57653))}; call(on13_57639, undefined, t125407, uint32_t(2)); }))) {
(void)({ const Value t125408 = self; ({ const Value t125409[] = {X_57652, Value(l_57653), Value((0.3 + (0.8 * num(({ const Value t125410[] = {Value(3.0)}; call(h4_57651, undefined, t125410, uint32_t(1)); }))))), Value(side7_57654), near13_57637, far7_57638, j_57631, ({ const Value t125411[] = {Value(4.0)}; call(h4_57651, undefined, t125411, uint32_t(1)); }), Value(function(w9178, "", 1, {area5_57635, k_57633}, 2))}; invoke(t125408, NM(2859), SITE(85373), t125409, uint32_t(9)); }); });
}
return undefined;
}
// function 46618
Value w9179(const Call& c) { Globals& G = *now_; (void)c;     Value v_57656 = c[0]; Value i_57657 = c[1]; 
return ({ const Value t125415[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_57657)) / num(v_57656))), Value(0.8), Value(1.5)}; call(G.clamp4_220, undefined, t125415, uint32_t(3)); });
}
// function 46672
Value w9191(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_57682 = c.fn->held_()[0]; const Value g_57684 = c.fn->held_()[1];  Value x_57687 = c[0]; Value y_57688 = c[1]; 
(void)(x_57687 = Value((num(x_57687) * num(P14_57682))));
(void)(y_57688 = Value((num(y_57688) * num(P14_57682))));
double i_57689 = std::floor(num(x_57687)); double j_57690 = std::floor(num(y_57688)); double u_57691 = (num(x_57687) - i_57689); double v_57692 = (num(y_57688) - j_57690); double s2_57694 = (((u_57691 * u_57691) * u_57691) * ((u_57691 * ((u_57691 * 6.0) - 15.0)) + 10.0)); double t_57695 = (((v_57692 * v_57692) * v_57692) * ((v_57692 * ((v_57692 * 6.0) - 15.0)) + 10.0));
return ({ const Value t125467[] = {({ const Value t125468[] = {Value(f9192(0.0, 0.0, u_57691, v_57692, j_57690, P14_57682, i_57689, g_57684)), Value(f9192(1.0, 0.0, (u_57691 - 1.0), v_57692, j_57690, P14_57682, i_57689, g_57684)), Value(s2_57694)}; call(G.mix3_221, undefined, t125468, uint32_t(3)); }), ({ const Value t125469[] = {Value(f9192(0.0, 1.0, u_57691, (v_57692 - 1.0), j_57690, P14_57682, i_57689, g_57684)), Value(f9192(1.0, 1.0, (u_57691 - 1.0), (v_57692 - 1.0), j_57690, P14_57682, i_57689, g_57684)), Value(s2_57694)}; call(G.mix3_221, undefined, t125469, uint32_t(3)); }), Value(t_57695)}; call(G.mix3_221, undefined, t125467, uint32_t(3)); });
}
// fb 46730
Value w9197(const Call& c) { Globals& G = *now_; (void)c;     Value x_57730 = c[0]; Value y_57731 = c[1]; 
return ({ const Value t125491[] = {G.F3_1368, x_57730, y_57731}; call(G.read2_1375, undefined, t125491, uint32_t(3)); });
}
// function 47193
Value w9232(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_58100 = c.fn->held_()[0]; const Value ph_58099 = c.fn->held_()[1]; const Value s22_58101 = c.fn->held_()[2]; const Value W8_58097 = c.fn->held_()[3];  Value x_58102 = c[0]; Value y_58103 = c[1]; 
Value m3_58104 = ({ const Value t126006[] = {add(Value((num(x_58102) * 0.24)), s2_58100), Value(({ double t126007 = (num(y_58103) * 0.3); (t126007 + (num(ph_58099) * 0.02)); }))}; call(G.fb_1376, undefined, t126006, uint32_t(2)); }); Value f3_58105 = ({ const Value t126008[] = {add(Value((num(x_58102) * 0.7)), s22_58101), Value(({ double t126009 = (num(y_58103) * 1.1); (t126009 + (num(ph_58099) * 0.03)); }))}; call(G.fb_1376, undefined, t126008, uint32_t(2)); }); double u_58106 = (((num(x_58102) / num(W8_58097)) - 0.5) * 2.0); double top2_58107 = ({ double t126010 = ((0.72 - ((0.45 * u_58106) * u_58106)) * (0.78 + (0.75 * num(m3_58104)))); (t126010 + (0.1 * num(f3_58105))); });
(void)(G.A_1378 = Value(({ double t126016 = ({ double t126015 = ({ double t126013 = (1.0 - num(({ const Value t126011[] = {y_58103, Value((top2_58107 * 0.35)), Value((top2_58107 + 0.1))}; call(G.ease_223, undefined, t126011, uint32_t(3)); }))); (t126013 * num(({ const Value t126012[] = {y_58103, Value((-0.02)), Value(0.16)}; call(G.ease_223, undefined, t126012, uint32_t(3)); }))); }); (t126015 * (1.0 - num(({ const Value t126014[] = {Value((std::fabs(u_58106) + (0.3 * num(m3_58104)))), Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t126014, uint32_t(3)); })))); }); (t126016 * (0.82 + (0.5 * num(f3_58105)))); })));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value(({ double t126017 = (0.3 * (1.0 - num(y_58103))); (t126017 + (0.1 * num(f3_58105))); })));
return undefined;
}
// name 48685
Value w9309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_58522 = get(self, NM(1269), SITE(86194)); Value n3_58523 = get(self, NM(937), SITE(86195)); Value names6_58524 = made(SHAPE(1544), {TX(6924), TX(6944), TX(6945), TX(6936)});
if (truthy(({ const Value t126925 = ({ const Value t126924 = o_58522; !truthy(t126924) ? t126924 : Value(less(get(o_58522, NM(103), SITE(86196)), Value(0.05), 1)); }); !truthy(t126925) ? t126925 : Value(((equal(n3_58523, TX(6935)) || equal(n3_58523, TX(6934))) || equal(n3_58523, TX(6936)))); }))) {
return (less(get(o_58522, NM(887), SITE(86197)), Value(0.5), 1) ? (equal(n3_58523, TX(6936)) ? TX(6946) : TX(6941)) : n3_58523);
}
return ({ const Value t126926 = element(names6_58524, n3_58523); truthy(t126926) ? t126926 : n3_58523; });
}
// launch 49217
Value w9345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58718 = c[0]; Value k_58719 = c[1]; 
Value R3_58720 = element(G.RATES2_1469, k_58719); Value r_58721 = get(self, NM(1267), SITE(86943)); Value z_58722 = ({ const Value t127732[] = {element(get(R3_58720, NM(108), SITE(86944)), 0.0), element(get(R3_58720, NM(108), SITE(86945)), 1.0), call(r_58721, undefined, nullptr, uint32_t(0))}; call(G.mix3_221, undefined, t127732, uint32_t(3)); }); double m3_58723 = ({ Value t127733 = get(K_58718, NM(181), SITE(86946)); (num(t127733) / num(add(z_58722, get(K_58718, NM(285), SITE(86947))))); }); Value L3_58724 = ({ Value t127737 = get(K_58718, NM(77), SITE(86948)); add(t127737, Value((({ Value t127736 = get(get(K_58718, NM(82), SITE(86949)), NM(7), SITE(86950)); (num(t127736) - num(({ const Value t127734 = K_58718; ({ const Value t127735[] = {get(K_58718, NM(77), SITE(86951)), z_58722}; invoke(t127734, NM(296), SITE(86952), t127735, uint32_t(2)); }); }))); }) / m3_58723))); }); Value Q2_58725 = ({ Value t127741 = get(K_58718, NM(77), SITE(86953)); add(t127741, Value((({ Value t127740 = get(K_58718, NM(300), SITE(86954)); (num(t127740) - num(({ const Value t127738 = K_58718; ({ const Value t127739[] = {get(K_58718, NM(77), SITE(86955)), z_58722}; invoke(t127738, NM(296), SITE(86956), t127739, uint32_t(2)); }); }))); }) / m3_58723))); }); double W8_58726 = (num(Q2_58725) - num(L3_58724)); double wd_58727 = (less(get(get(K_58718, NM(120), SITE(86957)), NM(273), SITE(86958)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_58728 = ({ const Value t127742 = get(get(K_58718, NM(121), SITE(86959)), NM(167), SITE(86960)); truthy(t127742) ? t127742 : Value(0.0); });
if (truthy(({ const Value t127744 = ({ const Value t127743 = get(K_58718, NM(414), SITE(86961)); !truthy(t127743) ? t127743 : get(R3_58720, NM(817), SITE(86962)); }); !truthy(t127744) ? t127744 : Value(less(z_58722, Value(45.0), 0)); }))) {
return null;
}
double sp_58729 = ({ double t127745 = Jmax(5.0, std::fabs(num(get(get(K_58718, NM(120), SITE(86963)), NM(273), SITE(86964))))); (t127745 * num(get(R3_58720, NM(181), SITE(86965)))); });
double rel_58730 = ((wd_58727 * sp_58729) - num(v_58728));
double s2_58731 = ((rel_58730 < 0.0) ? (-1.0) : 1.0);
(void)(rel_58730 = (s2_58731 * num(({ const Value t127746[] = {Value(std::fabs(rel_58730)), Value((W8_58726 / 13.0)), Value((W8_58726 / num(get(R3_58720, NM(828), SITE(86966)))))}; call(G.clamp4_220, undefined, t127746, uint32_t(3)); }))));
Value X_58732 = ((s2_58731 < 0.0) ? add(Q2_58725, Value(3.0)) : Value((num(L3_58724) - 3.0)));
Value e_58733 = made(SHAPE(1550), {k_58719, z_58722, X_58732, add(Value(rel_58730), v_58728), Value(rel_58730), Value(s2_58731), Value(wd_58727), Value(0.0), Value(({ double t127751 = (({ const Value t127747 = self; const Value t127749 = get(t127747, NM(115), SITE(86967)); const double t127750 = (num(t127749) + 1.0); set(t127747, NM(115), Value(t127750), SITE(86968)); t127750; }) * 7.0); (t127751 + double(i32((num(call(r_58721, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R3_58720, NM(817), SITE(86971))) ? Value(0.0) : ({ const Value t127752[] = {get(R3_58720, NM(2916), SITE(86969)), get(R3_58720, NM(2917), SITE(86970)), call(r_58721, undefined, nullptr, uint32_t(0))}; call(G.mix3_221, undefined, t127752, uint32_t(3)); })), call(r_58721, undefined, nullptr, uint32_t(0)), Value(({ double t127753 = (less(call(r_58721, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t127753 * (1.5 + (3.0 * num(call(r_58721, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t127754 = get(self, NM(183), SITE(86972)); ({ const Value t127755[] = {e_58733}; invoke(t127754, NM(2), SITE(86973), t127755, uint32_t(1)); }); });
return e_58733;
}
// function 49974
Value w9402(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_59019 = c.fn->held_()[0]; const Value z_59026 = c.fn->held_()[1]; const Value here3_59021 = c.fn->held_()[2]; const double X_59025 = num(c.fn->held_()[3]); const Value S37_59023 = c.fn->held_()[4]; Box* i_59024 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_59027 = ({ Value t128880 = get(K_59019, NM(181), SITE(87826)); (num(t128880) / num(add(z_59026, get(K_59019, NM(285), SITE(87827))))); }); const Value t128881 = K_59019; needObject(t128881); Value c2_59028 = get(t128881, NM(128), SITE(87828));
(void)({ const Value t128882 = c2_59028; invoke(t128882, NM(31), SITE(87829), nullptr, uint32_t(0)); });
(void)({ const Value t128884 = ({ const Value t128883[] = {get(here3_59021, NM(2891), SITE(87830)), Value(1.4), Value(2.4)}; call(G.ease_223, undefined, t128883, uint32_t(3)); }); set(c2_59028, NM(45), t128884, SITE(87831)); t128884; });
(void)({ const Value t128885 = c2_59028; ({ const Value t128886[] = {({ const Value t128887 = K_59019; ({ const Value t128888[] = {Value(X_59025), z_59026}; invoke(t128887, NM(296), SITE(87832), t128888, uint32_t(2)); }); }), ({ const Value t128889 = K_59019; ({ const Value t128890[] = {({ const Value t128891 = get(self, NM(4), SITE(87833)); ({ const Value t128892[] = {Value(X_59025)}; invoke(t128891, NM(40), SITE(87834), t128892, uint32_t(1)); }); }), z_59026}; invoke(t128889, NM(297), SITE(87835), t128890, uint32_t(2)); }); })}; invoke(t128885, NM(180), SITE(87836), t128886, uint32_t(2)); }); });
(void)({ const Value t128893 = c2_59028; ({ const Value t128894[] = {Value(m3_59027), Value((-m3_59027))}; invoke(t128893, NM(155), SITE(87837), t128894, uint32_t(2)); }); });
(void)({ const double t128895 = (0.9 / m3_59027); set(c2_59028, NM(162), Value(t128895), SITE(87838)); t128895; });
(void)({ const Value t128897 = ({ const Value t128896 = TX(82); set(c2_59028, NM(157), t128896, SITE(87839)); t128896; }); set(c2_59028, NM(156), t128897, SITE(87840)); t128897; });
(void)({ const Value t128898 = get(K_59019, NM(239), SITE(87841)); set(c2_59028, NM(158), t128898, SITE(87842)); t128898; });
(void)({ const Value t128899 = self; ({ const Value t128900[] = {c2_59028, Value(function(w9403, "", 2, {K_59019, z_59026, self}, 2)), ({ const Value t128901[] = {S37_59023, Value(1342.0), i_59024->v}; call(G.hash_224, undefined, t128901, uint32_t(3)); }), Value(1.0)}; invoke(t128899, NM(2200), SITE(87843), t128900, uint32_t(4)); }); });
(void)({ const Value t128902 = c2_59028; invoke(t128902, NM(38), SITE(87844), nullptr, uint32_t(0)); });
return undefined;
}
// puff 50306
Value w9432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59228 = c[0]; Value x_59229 = c[1]; Value y_59230 = c[2]; Value m3_59231 = c[3]; Value d_59232 = c[4]; Value X_59233 = c[5]; Value B12_59234 = c[6]; 
Value p_59235 = ({ const Value t129319 = get(B12_59234, NM(221), SITE(88196)); truthy(t129319) ? t129319 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t129320 = get(self, NM(1039), SITE(88197)); ({ const Value t129321[] = {K_59228, add(x_59229, Value(((num(d_59232) * num(({ Value t129322 = element(p_59235, 0.0); add(t129322, Value((less(get(B12_59234, NM(428), SITE(88198)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_59231)))), Value((num(y_59230) - (num(add(element(p_59235, 1.0), Value(0.12))) * num(m3_59231)))), m3_59231, d_59232, Value((num(X_59233) * 3.1)), Value((less(get(B12_59234, NM(428), SITE(88199)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t129320, NM(2922), SITE(88200), t129321, uint32_t(7)); }); });
return undefined;
}
// constructor 51062
Value w9485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59997 = c[0]; Value k_59998 = c[1]; 
(void)({ const Value t130606 = x_59997; set(self, NM(7), t130606, SITE(89272)); t130606; });
(void)({ const Value t130607 = k_59998; set(self, NM(135), t130607, SITE(89273)); t130607; });
(void)({ const bool t130608 = less(k_59998, Value(74.0), 1); set(self, NM(830), Value(t130608), SITE(89274)); t130608; });
return self;
}
// function 51721
Value w9557(const Call& c) { (void)c;   const Value p_60288 = c.fn->held_()[0]; const Value l_60291 = c.fn->held_()[1];  Value q2_60292 = c[0]; Value n3_60293 = c[1]; 
return ({ const Value t131419 = p_60288; ({ const Value t131420[] = {q2_60292, Value(0.21), Value(({ double t131421 = (less(lengthOf(l_60291, SITE(89743)), Value(1.0), 1) ? 0.135 : 0.09); (t131421 - (num(n3_60293) * 0.085)); })), Value(((less(lengthOf(l_60291, SITE(89744)), Value(1.0), 1) || less(lengthOf(q2_60292, SITE(89745)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(3993)}; invoke(t131419, NM(122), SITE(89746), t131420, uint32_t(5)); }); });
}
// turn5 52042
Value f9602(Value f3_60406, Value p_60397, Value hx7_60402, Value hy2_60403, Value G16_60398, double a2_60404) { 
return ({ const Value t131710 = p_60397; ({ const Value t131711[] = {hx7_60402, Value((num(hy2_60403) - num(get(G16_60398, NM(126), SITE(89902))))), Value(function(w9603, "", 1, {hx7_60402, G16_60398, hy2_60403, f3_60406}, 2)), Value(a2_60404)}; invoke(t131710, NM(431), SITE(89903), t131711, uint32_t(4)); }); });
}
// cuts 54641
Value w9755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61119 = c[0]; Value b_61120 = c[1]; 
Value w_61121 = get(self, NM(4), SITE(90890)); double G16_61122 = 420.0; Value out10_61123 = Value(array());
{ double i_61124 = (std::floor((num(a2_61119) / G16_61122)) - 1.0);
for (; ({ double t133165 = i_61124; (t133165 <= (std::floor((num(b_61120) / G16_61122)) + 1.0)); }); (i_61124 = (i_61124 + 1.0))) {
{
Value q2_61125 = ({ const Value t133167 = self; Value t133166 = get(t133167, NM(97), SITE(90891)); if (!truthy(t133166)) { t133166 = construct(global(NM(396), SITE(90893)), nullptr, uint32_t(0)); set(t133167, NM(97), t133166, SITE(90892)); } t133166; });
Value c2_61126 = ({ const Value t133168 = q2_61125; ({ const Value t133169[] = {Value(i_61124)}; invoke(t133168, NM(176), SITE(90894), t133169, uint32_t(1)); }); });
if (({ Value t133170 = c2_61126; equal(t133170, ({ 0.0; undefined; })); })) {
{
double X_61127 = ((i_61124 + 0.5) * G16_61122); Value r_61128 = ({ const Value t133171 = w_61121; ({ const Value t133172[] = {Value(X_61127), Value(12.0)}; invoke(t133171, NM(53), SITE(90895), t133172, uint32_t(2)); }); }); Value R3_61129 = ({ Value t133173 = get(self, NM(372), SITE(90896)); element(t133173, get(r_61128, NM(376), SITE(90897))); }); Value p_61130 = ({ const Value t133174 = get(R3_61129, NM(1354), SITE(90898)); truthy(t133174) ? t133174 : Value(0.0); }); double half5_61131 = (60.0 + (135.0 * num(({ const Value t133175[] = {get(w_61121, NM(106), SITE(90899)), Value(981.0), Value(i_61124)}; call(G.hash_224, undefined, t133175, uint32_t(3)); }))));
(void)(c2_61126 = null);
if (less(({ const Value t133176[] = {get(w_61121, NM(106), SITE(90900)), Value(980.0), Value(i_61124)}; call(G.hash_224, undefined, t133176, uint32_t(3)); }), p_61130, 0)) {
{
(void)(c2_61126 = made(SHAPE(1574), {Value((X_61127 - half5_61131)), Value((X_61127 + half5_61131)), Value(({ double t133178 = (truthy(get(R3_61129, NM(2959), SITE(90901))) ? 4.5 : 3.5); (t133178 + (5.5 * Jpow(num(({ const Value t133177[] = {get(w_61121, NM(106), SITE(90902)), Value(982.0), Value(i_61124)}; call(G.hash_224, undefined, t133177, uint32_t(3)); })), 2.0))); })), get(r_61128, NM(376), SITE(90903)), Value(((num(({ const Value t133179[] = {get(w_61121, NM(106), SITE(90904)), Value(983.0), Value(i_61124)}; call(G.hash_224, undefined, t133179, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t133180[] = {get(w_61121, NM(106), SITE(90905)), Value(984.0), Value(i_61124)}; call(G.hash_224, undefined, t133180, uint32_t(3)); }), Value(0.5), 0)), Value(i_61124)}));
for (Walk t133181(({ const Value t133182 = w_61121; ({ const Value t133183[] = {Value((num(get(c2_61126, NM(95), SITE(90906))) - 90.0)), add(get(c2_61126, NM(96), SITE(90907)), Value(90.0))}; invoke(t133182, NM(74), SITE(90908), t133183, uint32_t(2)); }); })); t133181.next();) { Value o_61132 = t133181.now();
if (truthy(({ const bool t133188 = ((((equal(get(o_61132, NM(56), SITE(90909)), TX(56)) || equal(get(o_61132, NM(56), SITE(90910)), TX(48))) || equal(get(o_61132, NM(56), SITE(90911)), TX(47))) || equal(get(o_61132, NM(56), SITE(90912)), TX(40))) || equal(get(o_61132, NM(56), SITE(90913)), TX(52))); t133188 ? Value(t133188) : ({ const Value t133187 = ({ const bool t133186 = equal(get(o_61132, NM(56), SITE(90914)), TX(172)); !t133186 ? Value(t133186) : ({ const Value t133185 = ({ const Value t133184 = get(R3_61129, NM(459), SITE(90915)); truthy(t133184) ? t133184 : get(R3_61129, NM(652), SITE(90916)); }); truthy(t133185) ? t133185 : Value(less(get(o_61132, NM(108), SITE(90917)), Value(260.0), 0)); }); }); !truthy(t133187) ? t133187 : Value((std::fabs((num(get(o_61132, NM(77), SITE(90918))) - X_61127)) < (half5_61131 + 60.0))); }); }))) {
(void)(c2_61126 = null);
}
}
}
}
if (truthy(({ const Value t133193 = c2_61126; !truthy(t133193) ? t133193 : ({ const Value t133191 = ({ const Value t133189 = get(self, NM(334), SITE(90919)); ({ const Value t133190[] = {Value((num(get(c2_61126, NM(95), SITE(90920))) - 200.0)), add(get(c2_61126, NM(96), SITE(90921)), Value(200.0))}; invoke(t133189, NM(74), SITE(90922), t133190, uint32_t(2)); }); }); ({ const Value t133192[] = {Value(function(w9756, "", 1, {Value(X_61127), Value(half5_61131)}, 2))}; invoke(t133191, NM(55), SITE(90923), t133192, uint32_t(1)); }); }); }))) {
(void)(c2_61126 = null);
}
if (less(get(q2_61125, NM(177), SITE(90924)), Value(60.0), 1)) {
(void)({ const Value t133194 = q2_61125; invoke(t133194, NM(178), SITE(90925), nullptr, uint32_t(0)); });
}
(void)({ const Value t133195 = q2_61125; ({ const Value t133196[] = {Value(i_61124), c2_61126}; invoke(t133195, NM(179), SITE(90926), t133196, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t133198 = ({ const Value t133197 = c2_61126; !truthy(t133197) ? t133197 : Value(less(get(c2_61126, NM(96), SITE(90927)), a2_61119, 1)); }); !truthy(t133198) ? t133198 : Value(less(get(c2_61126, NM(95), SITE(90928)), b_61120, 0)); }))) {
(void)({ const Value t133199 = out10_61123; ({ const Value t133200[] = {c2_61126}; invoke(t133199, NM(2), SITE(90929), t133200, uint32_t(1)); }); });
}
}
} }
return out10_61123;
}
// poplar 54737
Value w9764(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61199 = c[0]; 
Value l_61200 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_61201 = 0.0;
for (; (i_61201 <= 6.0); (i_61201 = (i_61201 + 1.0))) {
(void)({ const Value t133285 = l_61200; ({ const Value t133286[] = {listed({Value(({ double t133288 = (-(0.085 + (0.03 * num(({ const Value t133287[] = {s2_61199, Value(i_61201)}; call(G.hash_224, undefined, t133287, uint32_t(2)); }))))); (t133288 * std::sin((M_PI * (0.12 + ((0.88 * i_61201) / 6.0))))); })), Value((0.1 + ((0.9 * i_61201) / 6.0)))})}; invoke(t133285, NM(2), SITE(90960), t133286, uint32_t(1)); }); });
} }
{ double i_61202 = 5.0;
for (; (i_61202 >= 0.0); (i_61202 = (i_61202 - 1.0))) {
(void)({ const Value t133290 = l_61200; ({ const Value t133291[] = {listed({Value(({ double t133293 = (0.085 + (0.03 * num(({ const Value t133292[] = {s2_61199, Value(i_61202), Value(1.0)}; call(G.hash_224, undefined, t133292, uint32_t(3)); })))); (t133293 * std::sin((M_PI * (0.12 + ((0.88 * i_61202) / 6.0))))); })), Value((0.1 + ((0.9 * i_61202) / 6.0)))})}; invoke(t133290, NM(2), SITE(90961), t133291, uint32_t(1)); }); });
} }
(void)({ const Value t133294 = l_61200; ({ const Value t133295[] = {listed({Value(0.015), Value(0.0)})}; invoke(t133294, NM(2), SITE(90962), t133295, uint32_t(1)); }); });
(void)({ const Value t133296 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_61200, NM(209), t133296, SITE(90963)); t133296; });
return l_61200;
}
// romanchurch 59431
Value w9816(const Call& c) { Globals& G = *now_; (void)c;     Value K_61515 = c[0]; Value i_61516 = c[1]; Value T4_61517 = c[2]; 
Value P14_61518 = ({ const Value t133916[] = {K_61515, T4_61517, made(SHAPE(1266), {Value(1.0), Value((less(({ const Value t133917 = T4_61517; ({ const Value t133918[] = {Value(1.0)}; invoke(t133917, NM(126), SITE(91269), t133918, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1771, undefined, t133916, uint32_t(3)); }); Value q2_61519 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t133919 = P14_61518; ({ const Value t133920[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_61519, G.TERRA_1762, Value(0.0)}; invoke(t133919, NM(151), SITE(91270), t133920, uint32_t(8)); }); });
(void)({ const Value t133921 = P14_61518; ({ const Value t133922[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_61516, NM(106), SITE(91271)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t133921, NM(254), SITE(91272), t133922, uint32_t(10)); }); });
(void)({ const Value t133923 = P14_61518; ({ const Value t133924[] = {listed({({ const Value t133925 = global(NM(154), SITE(91273)); ({ const Value t133926[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w9817, "", 2, {}, 2))}; invoke(t133925, NM(100), SITE(91274), t133926, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t133923, NM(246), SITE(91275), t133924, uint32_t(3)); }); });
(void)({ const Value t133927 = P14_61518; ({ const Value t133928[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_61519}; invoke(t133927, NM(245), SITE(91276), t133928, uint32_t(2)); }); });
(void)({ const Value t133929[] = {P14_61518, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t133930 = T4_61517; ({ const Value t133931[] = {Value(2.0)}; invoke(t133930, NM(126), SITE(91277), t133931, uint32_t(1)); }); }))))), Value(5.4), get(i_61516, NM(106), SITE(91278)), Value((less(({ const Value t133932 = T4_61517; ({ const Value t133933[] = {Value(3.0)}; invoke(t133932, NM(126), SITE(91279), t133933, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_61519}; call(G.bell3_1773, undefined, t133929, uint32_t(8)); });
(void)({ const Value t133934 = P14_61518; ({ const Value t133935[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t133934, NM(245), SITE(91280), t133935, uint32_t(2)); }); });
(void)({ const Value t133936 = P14_61518; ({ const Value t133937[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t133936, NM(252), SITE(91281), t133937, uint32_t(3)); }); });
for (Walk t133938(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t133938.next();) { Value a2_61522 = t133938.now();
if (less(get(get(K_61515, NM(120), SITE(91282)), NM(40), SITE(91283)), Value(900.0), 0)) {
(void)({ const Value t133939[] = {P14_61518, a2_61522, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t133940[] = {get(i_61516, NM(106), SITE(91284)), a2_61522}; call(G.hash_224, undefined, t133940, uint32_t(2)); }))))), Value(double(i32(num(a2_61522)) & i32(3.0)))}; call(G.cypress_1769, undefined, t133939, uint32_t(5)); });
} else {
(void)({ const Value t133941 = P14_61518; ({ const Value t133942[] = {a2_61522, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t133943[] = {get(i_61516, NM(106), SITE(91285)), a2_61522}; call(G.hash_224, undefined, t133943, uint32_t(2)); }))))), TX(105), Value(double(i32(num(a2_61522)) & i32(3.0)))}; invoke(t133941, NM(261), SITE(91286), t133942, uint32_t(5)); }); });
}
}
return undefined;
}
// stall2 61145
Value w10004(const Call& c) { (void)c;     Value P14_62460 = c[0]; Value a2_62461 = c[1]; Value w_62462 = c[2]; Value q1_62463 = c[3]; Value q2_62464 = c[4]; Value t136262 = c[5]; if (t136262.undef()) t136262 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_62465 = t136262; 
(void)({ const Value t136263 = P14_62460; ({ const Value t136264[] = {listed({listed({listed({a2_62461, Value(0.0)}), listed({a2_62461, Value(2.4)})}), listed({listed({add(a2_62461, w_62462), Value(0.0)}), listed({add(a2_62461, w_62462), Value(2.4)})})}), get(P14_62460, NM(239), SITE(92784)), Value(1.1)}; invoke(t136263, NM(246), SITE(92785), t136264, uint32_t(3)); }); });
(void)({ const Value t136265 = P14_62460; ({ const Value t136266[] = {Value((num(a2_62461) - 0.1)), Value(0.35), add(w_62462, Value(0.2)), Value(0.6), wood4_62465}; invoke(t136265, NM(82), SITE(92786), t136266, uint32_t(5)); }); });
{ double e_62466 = 0.0;
for (; (e_62466 < 6.0); (e_62466 = (e_62466 + 1.0))) {
(void)({ const Value t136268 = P14_62460; ({ const Value t136269[] = {listed({listed({Value(({ double t136271 = (num(a2_62461) - 0.2); (t136271 + (({ Value t136270 = add(w_62462, Value(0.4)); (num(t136270) * e_62466); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t136273 = (num(a2_62461) - 0.2); (t136273 + (({ Value t136272 = add(w_62462, Value(0.4)); (num(t136272) * (e_62466 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t136275 = (num(a2_62461) - 0.5); (t136275 + (({ Value t136274 = add(w_62462, Value(1.0)); (num(t136274) * (e_62466 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t136277 = (num(a2_62461) - 0.5); (t136277 + (({ Value t136276 = add(w_62462, Value(1.0)); (num(t136276) * e_62466); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_62466) & i32(1.0))) ? q1_62463 : q2_62464), Value(false)}; invoke(t136268, NM(245), SITE(92787), t136269, uint32_t(3)); }); });
} }
(void)({ const Value t136278 = P14_62460; ({ const Value t136279[] = {listed({listed({listed({Value((num(a2_62461) - 0.5)), Value(2.25)}), listed({add(add(a2_62461, w_62462), Value(0.5)), Value(2.25)})})}), get(P14_62460, NM(239), SITE(92788)), Value(0.8)}; invoke(t136278, NM(246), SITE(92789), t136279, uint32_t(3)); }); });
return undefined;
}
// bathing 61276
Value w10017(const Call& c) { Globals& G = *now_; (void)c;     Value K_62545 = c[0]; Value q2_62546 = c[1]; Value T4_62547 = c[2]; 
if ((!less(get(get(K_62545, NM(120), SITE(92870)), NM(104), SITE(92871)), Value(20.0), 1) || !truthy(({ const Value t136437[] = {K_62545}; call(G.out4_1853, undefined, t136437, uint32_t(1)); })))) {
return undefined;
}
Value P14_62548 = f126(K_62545, T4_62547, undefined);
(void)({ const Value t136438 = P14_62548; ({ const Value t136439[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t136438, NM(82), SITE(92872), t136439, uint32_t(5)); }); });
{ double e_62549 = 0.0;
for (; (e_62549 < 4.0); (e_62549 = (e_62549 + 1.0))) {
{
(void)({ const Value t136441 = P14_62548; ({ const Value t136442[] = {Value(((-4.6) + (e_62549 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t136443 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t136443, e_62549); }), Value(false)}; invoke(t136441, NM(82), SITE(92873), t136442, uint32_t(6)); }); });
if (less(({ const Value t136444 = T4_62547; ({ const Value t136445[] = {Value(e_62549)}; invoke(t136444, NM(126), SITE(92874), t136445, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_62550 = (truthy(double(i32(e_62549) & i32(1.0))) ? 1.0 : (-1.0)); double a2_62551 = ((-3.6) + (e_62549 * 2.2)); Value col_62552 = ({ Value t136446 = listed({TX(6579), TX(7355), TX(7356), TX(7357)}); element(t136446, e_62549); });
(void)({ const Value t136447 = K_62545; ({ const Value t136448[] = {add(get(q2_62546, NM(77), SITE(92875)), Value(a2_62551)), get(q2_62546, NM(108), SITE(92876)), ({ Obj* t136449 = object(6); copyInto(t136449, ({ const Value t136450 = K_62545; ({ const Value t136451[] = {({ Value t136452 = get(q2_62546, NM(110), SITE(92877)); add(t136452, Value(e_62549)); })}; invoke(t136450, NM(353), SITE(92878), t136451, uint32_t(1)); }); })); t136449->put(NM(113), TX(866)); t136449->put(NM(130), (truthy(Jmod(e_62549, 3.0)) ? col_62552 : TX(303))); t136449->put(NM(131), TX(303)); t136449->put(NM(133), TX(303)); t136449->put(NM(114), Value(d_62550)); Value{t136449}; })}; invoke(t136447, NM(125), SITE(92879), t136448, uint32_t(3)); }); });
if ((Jmod(e_62549, 3.0) == 0.0)) {
(void)({ const Value t136453 = P14_62548; ({ const Value t136454[] = {Value(Jmin((a2_62551 - (d_62550 * 0.11)), (a2_62551 + (d_62550 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t136455 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t136455, e_62549); }), Value(false)}; invoke(t136453, NM(82), SITE(92880), t136454, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t136456[] = {P14_62548, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_1857, undefined, t136456, uint32_t(5)); });
return undefined;
}
// bighorns 63323
Value w10195(const Call& c) { (void)c;     Value K_63466 = c[0]; Value q2_63467 = c[1]; Value T4_63468 = c[2]; 
(void)({ const Value t138992 = K_63466; ({ const Value t138993[] = {q2_63467, TX(7462), made(SHAPE(1229), {Value(double(i32((2.0 + (num(({ const Value t138994 = T4_63468; ({ const Value t138995[] = {Value(1.0)}; invoke(t138994, NM(126), SITE(94432), t138995, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(7463), TX(7464)}), listed({TX(7465), TX(7439)})})})}; invoke(t138992, NM(1444), SITE(94433), t138993, uint32_t(3)); }); });
return undefined;
}
// function 63825
Value w10248(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_63741 = c.fn->held_()[0]; const Value b_63742 = c.fn->held_()[1];  Value doy_63743 = c[0]; 
double on13_63744 = ({ Value t139772 = ({ const Value t139770[] = {doy_63743, Value(254.0), Value(272.0)}; call(G.ease_223, undefined, t139770, uint32_t(3)); }); (num(t139772) * (1.0 - num(({ const Value t139771[] = {doy_63743, Value(292.0), Value(308.0)}; call(G.ease_223, undefined, t139771, uint32_t(3)); })))); }); Value off3_63745 = ({ Value t139775 = ({ const Value t139773[] = {doy_63743, Value(292.0), Value(308.0)}; call(G.ease_223, undefined, t139773, uint32_t(3)); }); add(t139775, Value((1.0 - num(({ const Value t139774[] = {doy_63743, Value(120.0), Value(150.0)}; call(G.ease_223, undefined, t139774, uint32_t(3)); }))))); }); Value dry6_63746 = ({ const Value t139776 = a2_63741; ({ const Value t139777[] = {Value(function(w10249, "", 2, {}, 2))}; invoke(t139776, NM(16), SITE(94961), t139777, uint32_t(1)); }); });
return ({ const Value t139778 = a2_63741; ({ const Value t139779[] = {Value(function(w10250, "", 2, {dry6_63746, off3_63745, b_63742, Value(on13_63744)}, 2))}; invoke(t139778, NM(16), SITE(94962), t139779, uint32_t(1)); }); });
}
// broad 65667
Value w10367(const Call& c) { (void)c;     Value h4_64157 = c[0]; Value t140314 = c[1]; if (t140314.undef()) t140314 = Value(0.2); Value beam2_64158 = t140314; 
return Value(((less(h4_64157, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_64158), std::fabs(num(h4_64157)))));
}
// fountains 66136
Value w10425(const Call& c) { Globals& G = *now_; (void)c;     Value K_64508 = c[0]; Value i_64509 = c[1]; Value T4_64510 = c[2]; 
Value P14_64511 = ({ const Value t141172[] = {K_64508, T4_64510}; call(G.kit3_2039, undefined, t141172, uint32_t(2)); }); Value c2_64512 = get(K_64508, NM(128), SITE(95720)); Value d_64513 = get(get(K_64508, NM(171), SITE(95721)), NM(203), SITE(95722)); Value t_64514 = get(K_64508, NM(123), SITE(95723)); double on13_64515 = (0.35 + (0.65 * num(({ const Value t141173[] = {Value(std::sin(num(({ double t141174 = (num(t_64514) * 0.05); add(Value(t141174), get(i_64509, NM(106), SITE(95724))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_223, undefined, t141173, uint32_t(3)); }))));
(void)({ const Value t141175 = P14_64511; ({ const Value t141176[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t141175, NM(82), SITE(95725), t141176, uint32_t(5)); }); });
(void)({ const Value t141177 = P14_64511; ({ const Value t141178[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t141179 = K_64508; ({ const Value t141180[] = {({ const Value t141181 = K_64508; ({ const Value t141182[] = {get(get(K_64508, NM(171), SITE(95726)), NM(274), SITE(95727)), get(get(K_64508, NM(171), SITE(95728)), NM(78), SITE(95729)), Value(0.5)}; invoke(t141181, NM(234), SITE(95730), t141182, uint32_t(3)); }); })}; invoke(t141179, NM(233), SITE(95731), t141180, uint32_t(1)); }); }), Value(false)}; invoke(t141177, NM(245), SITE(95732), t141178, uint32_t(3)); }); });
Value water5_64516 = ({ const Value t141183 = K_64508; ({ const Value t141184[] = {get(get(K_64508, NM(171), SITE(95733)), NM(78), SITE(95734)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_64508, NM(171), SITE(95735)), NM(263), SITE(95736))))))}; invoke(t141183, NM(234), SITE(95737), t141184, uint32_t(3)); }); }); Value l_64517 = Value(array()); Value g_64518 = Value(array());
{ double e_64521 = 0.0;
for (; (e_64521 < 26.0); (e_64521 = (e_64521 + 1.0))) {
{
double a2_64522 = ((-38.0) + (e_64521 * 3.04)); double h4_64523 = f10426(e_64521, on13_64515, t_64514); double lean5_64524 = (2.4 * std::sin(({ double t141186 = (num(t_64514) * 0.5); (t141186 + (e_64521 * 0.3)); })));
(void)({ const Value t141187 = l_64517; ({ const Value t141188[] = {listed({listed({Value(a2_64522), Value(0.9)}), listed({Value((a2_64522 + (lean5_64524 * 0.4))), Value((h4_64523 * 0.7))}), listed({Value((a2_64522 + lean5_64524)), Value(h4_64523)})})}; invoke(t141187, NM(2), SITE(95738), t141188, uint32_t(1)); }); });
(void)({ const Value t141189 = g_64518; ({ const Value t141190[] = {listed({Value((a2_64522 + lean5_64524)), Value(h4_64523), Value(e_64521)})}; invoke(t141189, NM(2), SITE(95739), t141190, uint32_t(1)); }); });
}
} }
(void)({ const Value t141191 = P14_64511; ({ const Value t141192[] = {l_64517, ({ const Value t141193 = K_64508; ({ const Value t141194[] = {water5_64516, Value(0.22)}; invoke(t141193, NM(233), SITE(95740), t141194, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P14_64511, NM(235), SITE(95741))))))}; invoke(t141191, NM(246), SITE(95742), t141192, uint32_t(3)); }); });
(void)({ const Value t141195 = P14_64511; ({ const Value t141196[] = {l_64517, ({ const Value t141197 = K_64508; ({ const Value t141198[] = {water5_64516, Value(0.5)}; invoke(t141197, NM(233), SITE(95743), t141198, uint32_t(2)); }); }), Value(1.4)}; invoke(t141195, NM(246), SITE(95744), t141196, uint32_t(3)); }); });
for (Walk t141199(g_64518); t141199.next();) { const Value t141200 = listOf(t141199.now()); Value a2_64525 = element(t141200, 0.0); Value h4_64526 = element(t141200, 1.0); Value e_64527 = element(t141200, 2.0);
(void)({ Value t141206 = ({ const Value t141201 = P14_64511; ({ const Value t141202[] = {a2_64525}; invoke(t141201, NM(83), SITE(95745), t141202, uint32_t(1)); }); }); Value t141207 = ({ const Value t141203 = P14_64511; ({ const Value t141204[] = {h4_64526}; invoke(t141203, NM(241), SITE(95746), t141204, uint32_t(1)); }); }); f66(c2_64512, t141206, t141207, ({ double t141205 = (0.7 + (num(h4_64526) * 0.07)); (t141205 * num(get(P14_64511, NM(235), SITE(95747)))); }), water5_64516, Value(0.3), e_64527); });
}
if (less(d_64513, Value(0.02), 1)) {
{ double e_64528 = 0.0;
for (; (e_64528 < 6.0); (e_64528 = (e_64528 + 1.0))) {
(void)({ const Value t141209 = P14_64511; ({ const Value t141210[] = {Value(((-32.0) + (e_64528 * 13.0))), Value(4.0), Value(11.0), ({ const Value t141211[] = {K_64508, Value((e_64528 + 1.0)), Value(15.0)}; call(G.hue2_1973, undefined, t141211, uint32_t(3)); }), Value(0.3)}; invoke(t141209, NM(259), SITE(95748), t141210, uint32_t(5)); }); });
} }
}
(void)({ const Value t141212[] = {K_64508, i_64509, Value((num(get(i_64509, NM(108), SITE(95749))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-12.0)), made(SHAPE(183), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(4), {TX(959), Value(1.0)})}), listed({Value(16.0), made(SHAPE(183), {Value((-1.0))})})})}; call(G.people3_2045, undefined, t141212, uint32_t(4)); });
return undefined;
}
// showgirls 67558
Value w10574(const Call& c) { Globals& G = *now_; (void)c;     Value K_65410 = c[0]; Value q2_65411 = c[1]; Value T4_65412 = c[2]; 
if (less(get(get(K_65410, NM(120), SITE(97252)), NM(103), SITE(97253)), Value(0.3), 1)) {
return undefined;
}
Value P14_65413 = f126(K_65410, T4_65412, undefined); Value c2_65414 = ({ Value t143597 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t143597, Jmod(std::fabs(num(get(q2_65411, NM(110), SITE(97254)))), 3.0)); }); double sw_65415 = (0.1 * std::sin((num(get(K_65410, NM(123), SITE(97255))) * 2.0)));
for (Walk t143598(listed({Value((-1.0)), Value(1.0)})); t143598.next();) { Value a2_65416 = t143598.now();
{
{ double e_65417 = 0.0;
for (; (e_65417 < 7.0); (e_65417 = (e_65417 + 1.0))) {
{
double u_65418 = ((-1.3) + ((e_65417 * 2.6) / 6.0));
(void)({ const Value t143600 = P14_65413; ({ const Value t143601[] = {listed({listed({listed({a2_65416, Value(1.4)}), listed({add(a2_65416, Value((std::sin(u_65418) * 0.62))), Value((1.45 + (std::cos(u_65418) * 0.72)))}), listed({add(a2_65416, Value((std::sin(u_65418) * (0.95 + (sw_65415 * 0.3))))), Value((1.35 + (std::cos(u_65418) * 1.1)))})})}), c2_65414, Value(Jmax(2.0, (0.22 * num(get(T4_65412, NM(235), SITE(97256))))))}; invoke(t143600, NM(246), SITE(97257), t143601, uint32_t(3)); }); });
}
} }
(void)({ const Value t143602 = K_65410; ({ const Value t143603[] = {add(get(q2_65411, NM(77), SITE(97258)), a2_65416), get(q2_65411, NM(108), SITE(97259)), ({ Obj* t143604 = object(5); copyInto(t143604, ({ const Value t143605 = K_65410; ({ const Value t143606[] = {add(get(q2_65411, NM(110), SITE(97260)), a2_65416)}; invoke(t143605, NM(353), SITE(97261), t143606, uint32_t(1)); }); })); t143604->put(NM(130), ({ const Value t143607 = K_65410; ({ const Value t143608[] = {c2_65414}; invoke(t143607, NM(233), SITE(97262), t143608, uint32_t(1)); }); })); t143604->put(NM(131), TX(7801)); t143604->put(NM(113), ((std::sin(num(add(Value((num(get(K_65410, NM(123), SITE(97263))) * 0.6)), a2_65416))) > 0.3) ? TX(959) : TX(61))); t143604->put(NM(114), Value((-num(a2_65416)))); Value{t143604}; })}; invoke(t143602, NM(125), SITE(97264), t143603, uint32_t(3)); }); });
(void)({ const Value t143609 = P14_65413; ({ const Value t143610[] = {listed({listed({listed({a2_65416, Value(1.86)}), listed({Value((num(a2_65416) - 0.1)), Value(2.4)})}), listed({listed({a2_65416, Value(1.86)}), listed({add(a2_65416, Value(0.12)), Value(2.42)})}), listed({listed({a2_65416, Value(1.86)}), listed({add(a2_65416, Value(0.02)), Value(2.5)})})}), c2_65414, Value(Jmax(1.6, (0.1 * num(get(T4_65412, NM(235), SITE(97265))))))}; invoke(t143609, NM(246), SITE(97266), t143610, uint32_t(3)); }); });
}
}
(void)({ const Value t143611[] = {K_65410, q2_65411, Value(4.0), made(SHAPE(210), {TX(624), Value((-1.0))}), Value(3.0)}; call(G.one4_2065, undefined, t143611, uint32_t(5)); });
(void)({ const Value t143612[] = {K_65410, q2_65411, Value(0.0), made(SHAPE(1284), {Value(1.0), TX(959)}), Value(4.0)}; call(G.one4_2065, undefined, t143612, uint32_t(5)); });
return undefined;
}
// lemonade 67707
Value w10589(const Call& c) { Globals& G = *now_; (void)c;     Value K_65495 = c[0]; Value q2_65496 = c[1]; Value T4_65497 = c[2]; 
Value P14_65498 = f126(K_65495, T4_65497, undefined);
if (truthy(({ const Value t143805[] = {K_65495}; call(G.out5_2062, undefined, t143805, uint32_t(1)); }))) {
(void)({ const Value t143806 = K_65495; ({ const Value t143807[] = {add(get(q2_65496, NM(77), SITE(97388)), Value(0.3)), add(get(q2_65496, NM(108), SITE(97389)), Value(0.5)), ({ const Value t143808[] = {K_65495, get(q2_65496, NM(110), SITE(97390)), made(SHAPE(1639), {Value(1.0), Value(0.78)})}; call(G.kids_401, undefined, t143808, uint32_t(3)); })}; invoke(t143806, NM(125), SITE(97391), t143807, uint32_t(3)); }); });
}
(void)({ const Value t143809 = P14_65498; ({ const Value t143810[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t143809, NM(82), SITE(97392), t143810, uint32_t(5)); }); });
(void)({ const Value t143811[] = {P14_65498, TX(7812), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_2071, undefined, t143811, uint32_t(7)); });
(void)({ const Value t143812 = P14_65498; ({ const Value t143813[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t143812, NM(255), SITE(97393), t143813, uint32_t(5)); }); });
if (!truthy(({ const Value t143814[] = {K_65495}; call(G.out5_2062, undefined, t143814, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t143815 = K_65495; ({ const Value t143816[] = {Value((num(get(q2_65496, NM(77), SITE(97394))) - 1.5)), get(q2_65496, NM(108), SITE(97395)), ({ const Value t143817[] = {K_65495, add(get(q2_65496, NM(110), SITE(97396)), Value(1.0)), made(SHAPE(1284), {Value(1.0), TX(959)})}; call(G.kids_401, undefined, t143817, uint32_t(3)); })}; invoke(t143815, NM(125), SITE(97397), t143816, uint32_t(3)); }); });
(void)({ const Value t143818[] = {K_65495, q2_65496, Value(1.9), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one4_2065, undefined, t143818, uint32_t(4)); });
return undefined;
}
// aspencarving 67858
Value w10606(const Call& c) { Globals& G = *now_; (void)c;     Value K_65575 = c[0]; Value q2_65576 = c[1]; Value T4_65577 = c[2]; 
Value P14_65578 = f126(K_65575, T4_65577, undefined); double q0_65579 = std::fabs(num(get(q2_65576, NM(110), SITE(97519)))); Value S37_65580 = get(get(K_65575, NM(275), SITE(97520)), NM(1518), SITE(97521)); Value leafy_65581 = ({ const Value t144044 = K_65575; ({ const Value t144045[] = {({ const Value t144046 = K_65575; ({ const Value t144047[] = {({ const Value t144048 = K_65575; ({ const Value t144049[] = {get(q2_65576, NM(108), SITE(97522)), ({ const Value t144050 = K_65575; ({ const Value t144051[] = {({ const Value t144052 = get(K_65575, NM(171), SITE(97523)); ({ const Value t144053[] = {get(({ Value t144055 = G.leaf2_1964; f2452(t144055, ({ const Value t144054[] = {K_65575}; call(G.doyOf_400, undefined, t144054, uint32_t(1)); })); }), NM(1518), SITE(97524))}; invoke(t144052, NM(267), SITE(97525), t144053, uint32_t(1)); }); }), Value(0.45)}; invoke(t144050, NM(281), SITE(97526), t144051, uint32_t(2)); }); })}; invoke(t144048, NM(284), SITE(97527), t144049, uint32_t(2)); }); }), get(get(K_65575, NM(171), SITE(97528)), NM(78), SITE(97529)), Value((0.5 * (1.0 - num(get(get(K_65575, NM(171), SITE(97530)), NM(263), SITE(97531))))))}; invoke(t144046, NM(234), SITE(97532), t144047, uint32_t(3)); }); })}; invoke(t144044, NM(233), SITE(97533), t144045, uint32_t(1)); }); });
for (Walk t144056(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t144056.next();) { const Value t144057 = listOf(t144056.now()); Value a2_65582 = element(t144057, 0.0); Value w_65583 = element(t144057, 1.0); Value h4_65584 = element(t144057, 2.0); Value j_65585 = element(t144057, 3.0);
{
(void)({ const Value t144058 = get(K_65575, NM(128), SITE(97534)); invoke(t144058, NM(159), SITE(97535), nullptr, uint32_t(0)); });
(void)({ const Value t144059 = K_65575; ({ const Value t144060[] = {get(K_65575, NM(128), SITE(97536)), element(S37_65580, ({ Value t144061 = add(Value(q0_65579), j_65585); Jmod(num(t144061), num(lengthOf(S37_65580, SITE(97537)))); })), ({ const Value t144062 = P14_65578; ({ const Value t144063[] = {a2_65582}; invoke(t144062, NM(83), SITE(97538), t144063, uint32_t(1)); }); }), ({ const Value t144064 = P14_65578; ({ const Value t144065[] = {Value(0.0)}; invoke(t144064, NM(241), SITE(97539), t144065, uint32_t(1)); }); }), Value((num(h4_65584) * num(get(T4_65577, NM(235), SITE(97540)))))}; invoke(t144059, NM(278), SITE(97541), t144060, uint32_t(5)); }); });
(void)({ const Value t144066 = leafy_65581; set(get(K_65575, NM(128), SITE(97542)), NM(25), t144066, SITE(97543)); t144066; });
(void)({ const Value t144067 = get(K_65575, NM(128), SITE(97544)); invoke(t144067, NM(161), SITE(97545), nullptr, uint32_t(0)); });
(void)({ Value t144069 = get(K_65575, NM(128), SITE(97547)); ({ const Value t144068 = get(P14_65578, NM(239), SITE(97546)); set(t144069, NM(158), t144068, SITE(97548)); t144068; }); });
(void)({ const double t144070 = 0.7; set(get(K_65575, NM(128), SITE(97549)), NM(162), Value(t144070), SITE(97550)); t144070; });
(void)({ const Value t144071 = get(K_65575, NM(128), SITE(97551)); invoke(t144071, NM(31), SITE(97552), nullptr, uint32_t(0)); });
(void)({ const Value t144072 = get(K_65575, NM(128), SITE(97553)); const Value t144074 = get(t144072, NM(45), SITE(97554)); const double t144075 = (num(t144074) * 0.5); set(t144072, NM(45), Value(t144075), SITE(97555)); t144075; });
(void)({ const Value t144076 = get(K_65575, NM(128), SITE(97556)); invoke(t144076, NM(163), SITE(97557), nullptr, uint32_t(0)); });
(void)({ const Value t144077 = get(K_65575, NM(128), SITE(97558)); invoke(t144077, NM(38), SITE(97559), nullptr, uint32_t(0)); });
(void)({ const Value t144078 = P14_65578; ({ const Value t144079[] = {listed({listed({Value((num(a2_65582) - (num(w_65583) / 2.0))), Value(0.0)}), listed({Value((num(a2_65582) - (num(w_65583) * 0.34))), Value((num(h4_65584) * 0.46))}), listed({add(a2_65582, Value((num(w_65583) * 0.34))), Value((num(h4_65584) * 0.46))}), listed({add(a2_65582, Value((num(w_65583) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t144078, NM(245), SITE(97560), t144079, uint32_t(2)); }); });
{ double e_65586 = 0.0;
for (; (e_65586 < 7.0); (e_65586 = (e_65586 + 1.0))) {
(void)({ const Value t144081 = P14_65578; ({ const Value t144082[] = {listed({listed({listed({Value((num(a2_65582) - (num(w_65583) * 0.36))), Value((0.7 + ((e_65586 * num(h4_65584)) * 0.06)))}), listed({Value(({ double t144083 = (num(a2_65582) - (num(w_65583) * 0.36)); (t144083 + (num(w_65583) * 0.4)); })), Value((0.74 + ((e_65586 * num(h4_65584)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t144081, NM(246), SITE(97561), t144082, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t144084 = P14_65578; ({ const Value t144085[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t144084, NM(246), SITE(97562), t144085, uint32_t(3)); }); });
if (truthy(({ const Value t144086[] = {K_65575}; call(G.out5_2062, undefined, t144086, uint32_t(1)); }))) {
{
(void)({ const Value t144087[] = {K_65575, q2_65576, Value((-3.0)), made(SHAPE(187), {Value(1.0), TX(624)})}; call(G.one4_2065, undefined, t144087, uint32_t(4)); });
(void)({ const Value t144088[] = {K_65575, q2_65576, Value(1.2), made(SHAPE(1284), {Value((-1.0)), TX(959)}), Value(1.0)}; call(G.one4_2065, undefined, t144088, uint32_t(5)); });
}
}
return undefined;
}
// bulbs 68443
Value w10677(const Call& c) { Globals& G = *now_; (void)c;     Value K_65962 = c[0]; Value P14_65963 = c[1]; Value a2_65964 = c[2]; Value b_65965 = c[3]; Value d_65966 = c[4]; Value e_65967 = c[5]; Value n3_65968 = c[6]; Value t144996 = c[7]; if (t144996.undef()) t144996 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_65969 = t144996; Value t144997 = c[8]; if (t144997.undef()) t144997 = Value(1.6); Value r_65970 = t144997; Value t144998 = c[9]; if (t144998.undef()) t144998 = Value(2.4); Value v_65971 = t144998; 
if (less(get(get(K_65962, NM(171), SITE(98131)), NM(203), SITE(98132)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t144999[] = {K_65962, P14_65963, Value(function(w10678, "", 2, {n3_65968, a2_65964, d_65966, b_65965, e_65967, v_65971, r_65970, q2_65969}, 2))}; call(G.alive_1679, undefined, t144999, uint32_t(3)); });
return undefined;
}
// arc2 68743
Value f10703(double u_66160, double W8_66146, double vx_66148, double vy_66149) { Globals& G = *now_; 
return ({ const Value t145688[] = {Value(16.0), Value(function(w10704, "", 1, {Value(W8_66146), Value(u_66160), Value(vx_66148), Value(vy_66149)}, 2))}; call(G.ring_2090, undefined, t145688, uint32_t(2)); });
}
// function 68814
Value w10705(const Call& c) { (void)c;   const Value K_66139 = c.fn->held_()[0]; const Value i_66140 = c.fn->held_()[1];  const Value t145689 = listOf(c[0]); Value a2_66199 = element(t145689, 0.0); Value o_66200 = element(t145689, 1.0); Value e_66201 = c[1]; 
return ({ const Value t145690 = K_66139; ({ const Value t145691[] = {add(get(i_66140, NM(77), SITE(98522)), a2_66199), Value(({ double t145692 = (num(get(i_66140, NM(108), SITE(98523))) - 1.5); (t145692 + (Jmod(num(e_66201), 3.0) * 0.7)); })), ({ Obj* t145693 = object(2); copyInto(t145693, ({ const Value t145694 = K_66139; ({ const Value t145695[] = {({ Value t145696 = get(i_66140, NM(106), SITE(98524)); add(t145696, Value((num(e_66201) * 5.0))); })}; invoke(t145694, NM(353), SITE(98525), t145695, uint32_t(1)); }); })); copyInto(t145693, o_66200); Value{t145693}; })}; invoke(t145690, NM(125), SITE(98526), t145691, uint32_t(3)); }); });
}
// maize 69846
Value w10776(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66577 = c[0]; 
Value L3_66578 = Value(array());
{ double i_66579 = 0.0;
for (; (i_66579 < 6.0); (i_66579 = (i_66579 + 1.0))) {
{
double x_66580 = ({ double t146382 = ((i_66579 - 2.5) * 0.22); (t146382 + (0.06 * num(({ const Value t146381[] = {s2_66577, Value(i_66579)}; call(G.hash_224, undefined, t146381, uint32_t(2)); })))); }); double t_66581 = (0.82 + (0.18 * num(({ const Value t146383[] = {s2_66577, Value(i_66579), Value(2.0)}; call(G.hash_224, undefined, t146383, uint32_t(3)); }))));
(void)({ const Value t146384 = L3_66578; ({ const Value t146385[] = {({ const Value t146386[] = {Value(x_66580), Value(0.0), Value(x_66580), Value(t_66581), Value(0.014), Value(0.008)}; call(G.stick2_2116, undefined, t146386, uint32_t(6)); })}; invoke(t146384, NM(2), SITE(98892), t146385, uint32_t(1)); }); });
{ double e_66582 = 0.0;
for (; (e_66582 < 4.0); (e_66582 = (e_66582 + 1.0))) {
{
double y_66583 = (0.2 + (e_66582 * 0.17)); double d_66584 = (truthy(double(i32(({ double t146388 = e_66582; (t146388 + i_66579); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t146389 = L3_66578; ({ const Value t146390[] = {listed({listed({Value(x_66580), Value(y_66583)}), listed({Value((x_66580 + (d_66584 * 0.09))), Value((y_66583 + 0.12))}), listed({Value((x_66580 + (d_66584 * 0.19))), Value((y_66583 + 0.05))}), listed({Value((x_66580 + (d_66584 * 0.09))), Value((y_66583 + 0.07))})})}; invoke(t146389, NM(2), SITE(98893), t146390, uint32_t(1)); }); });
}
} }
(void)({ const Value t146391 = L3_66578; ({ const Value t146392[] = {listed({listed({Value((x_66580 - 0.02)), Value(t_66581)}), listed({Value((x_66580 - 0.04)), Value((t_66581 + 0.06))}), listed({Value(x_66580), Value((t_66581 + 0.1))}), listed({Value((x_66580 + 0.04)), Value((t_66581 + 0.05))})})}; invoke(t146391, NM(2), SITE(98894), t146392, uint32_t(1)); }); });
}
} }
return ({ const Value t146393[] = {({ const Value t146394[] = {L3_66578}; call(G.many2_2115, undefined, t146394, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_2119, undefined, t146393, uint32_t(2)); });
}
// maize 69933
Value w10806(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146489[] = {Value(5.0), G.maize_2130}; call(G.set5_2114, undefined, t146489, uint32_t(2)); });
}
// wheel4 70853
Value w10938(const Call& c) { Globals& G = *now_; (void)c;     Value K_67247 = c[0]; Value P14_67248 = c[1]; Value x_67249 = c[2]; Value y_67250 = c[3]; Value r_67251 = c[4]; Value n3_67252 = c[5]; Value col_67253 = c[6]; 
Value t_67254 = ({ const Value t147891 = K_67247; ({ const Value t147892[] = {TX(7978), Value((num(({ const Value t147893[] = {get(get(K_67247, NM(120), SITE(99766)), NM(319), SITE(99767)), Value(0.8), Value(9.0)}; call(G.clamp4_220, undefined, t147893, uint32_t(3)); })) * 0.32))}; invoke(t147891, NM(363), SITE(99768), t147892, uint32_t(2)); }); }); Value l_67255 = Value(array());
{ double j_67256 = 0.0;
for (; less(Value(j_67256), n3_67252, 0); (j_67256 = (j_67256 + 1.0))) {
{
Value a2_67257 = add(t_67254, Value((({ double t147895 = j_67256; (t147895 * G.TAU37_2145); }) / num(n3_67252))));
(void)({ const Value t147896 = l_67255; ({ const Value t147897[] = {listed({listed({add(x_67249, Value(((std::cos(num(a2_67257)) * num(r_67251)) * 0.22))), add(y_67250, Value(((std::sin(num(a2_67257)) * num(r_67251)) * 0.24)))}), listed({add(x_67249, Value((std::cos(num(a2_67257)) * num(r_67251)))), add(y_67250, Value(((std::sin(num(a2_67257)) * num(r_67251)) * 1.06)))})})}; invoke(t147896, NM(2), SITE(99769), t147897, uint32_t(1)); }); });
}
} }
(void)({ const Value t147898 = P14_67248; ({ const Value t147899[] = {l_67255, col_67253, Value(Jmax(1.1, (((0.3 * num(get(P14_67248, NM(235), SITE(99770)))) * num(r_67251)) / 1.6)))}; invoke(t147898, NM(246), SITE(99771), t147899, uint32_t(3)); }); });
(void)({ const Value t147900 = get(K_67247, NM(128), SITE(99772)); invoke(t147900, NM(159), SITE(99773), nullptr, uint32_t(0)); });
(void)({ const Value t147901 = get(K_67247, NM(128), SITE(99774)); ({ const Value t147902[] = {({ const Value t147903 = P14_67248; ({ const Value t147904[] = {x_67249}; invoke(t147903, NM(83), SITE(99775), t147904, uint32_t(1)); }); }), ({ const Value t147905 = P14_67248; ({ const Value t147906[] = {y_67250}; invoke(t147905, NM(241), SITE(99776), t147906, uint32_t(1)); }); }), Value(({ double t147907 = (num(r_67251) * 0.72); (t147907 * num(get(P14_67248, NM(235), SITE(99777)))); })), Value(({ double t147908 = (num(r_67251) * 0.76); (t147908 * num(get(P14_67248, NM(235), SITE(99778)))); })), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t147901, NM(160), SITE(99779), t147902, uint32_t(7)); }); });
(void)({ const Value t147909 = get(K_67247, NM(128), SITE(99780)); invoke(t147909, NM(163), SITE(99781), nullptr, uint32_t(0)); });
return undefined;
}
// function 71009
Value w10960(const Call& c) { (void)c;   const Value T4_67368 = c.fn->held_()[0]; const Value K_67366 = c.fn->held_()[1]; const Value i_67367 = c.fn->held_()[2];   
return f10957(listed({listed({TX(1041), Value((-27.0)), Value(1.0)}), listed({TX(1151), Value((-22.0)), Value(1.0)}), listed({TX(1345), Value(22.0), Value((-1.0))}), listed({TX(1345), Value(25.0), Value((-1.0))}), listed({TX(1345), Value(29.0), Value((-1.0))}), listed({TX(7948), Value(12.0), Value((-1.0))}), listed({TX(7948), Value(14.5), Value((-1.0))}), listed({TX(1344), Value(36.0), Value((-1.0))}), listed({TX(7947), Value((-13.0)), Value(1.0)}), listed({TX(7947), Value((-10.0)), Value(1.0)}), listed({TX(873), Value(3.0), Value(1.0)}), listed({TX(875), Value((-38.0)), Value(1.0)})}), T4_67368, K_67366, i_67367);
}
// hippos 71191
Value w10982(const Call& c) { Globals& G = *now_; (void)c;     Value K_67486 = c[0]; Value i_67487 = c[1]; Value T4_67488 = c[2]; 
if (!truthy(({ const Value t148645[] = {K_67486, i_67487, Value((-30.0)), Value(34.0)}; call(G.wide2_2179, undefined, t148645, uint32_t(4)); }))) {
return undefined;
}
Value y_67489 = ({ const Value t148646 = K_67486; ({ const Value t148647[] = {Value(G.RIVER2_2187), get(i_67487, NM(108), SITE(100278))}; invoke(t148646, NM(297), SITE(100279), t148647, uint32_t(2)); }); }); Value P14_67490 = ({ const Value t148648[] = {K_67486, get(T4_67488, NM(83), SITE(100280)), y_67489, get(T4_67488, NM(235), SITE(100281)), get(T4_67488, NM(48), SITE(100282))}; call(G.pen4_1889, undefined, t148648, uint32_t(5)); }); Value skin3_67491 = ({ const Value t148649 = T4_67488; ({ const Value t148650[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t148649, NM(240), SITE(100283), t148650, uint32_t(1)); }); }); Value rose_67492 = ({ const Value t148651 = T4_67488; ({ const Value t148652[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t148651, NM(240), SITE(100284), t148652, uint32_t(1)); }); });
{ double j_67493 = 0.0;
for (; (j_67493 < 8.0); (j_67493 = (j_67493 + 1.0))) {
{
double x_67494 = ({ double t148656 = ((-20.0) + (j_67493 * 5.2)); (t148656 + (2.0 * num(({ const Value t148654 = T4_67488; ({ const Value t148655[] = {Value((10.0 + j_67493))}; invoke(t148654, NM(126), SITE(100285), t148655, uint32_t(1)); }); })))); }); double t_67495 = ({ double t148659 = (num(get(K_67486, NM(123), SITE(100286))) * 0.11); (t148659 + (num(({ const Value t148657 = T4_67488; ({ const Value t148658[] = {Value((20.0 + j_67493))}; invoke(t148657, NM(126), SITE(100287), t148658, uint32_t(1)); }); })) * 9.0)); }); bool dive_67496 = (std::sin(t_67495) > 0.86); double d_67497 = (less(({ const Value t148660 = T4_67488; ({ const Value t148661[] = {Value((30.0 + j_67493))}; invoke(t148660, NM(126), SITE(100288), t148661, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_67498 = (std::sin(((t_67495 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t148662[] = {K_67486, ({ const Value t148663 = P14_67490; ({ const Value t148664[] = {Value(x_67494)}; invoke(t148663, NM(83), SITE(100289), t148664, uint32_t(1)); }); }), add(y_67489, Value(1.0)), Value((1.8 * num(get(T4_67488, NM(235), SITE(100290))))), Value(2.0)}; call(G.ripple_2185, undefined, t148662, uint32_t(5)); });
if (dive_67496) {
continue;
}
(void)({ const Value t148665 = P14_67490; ({ const Value t148666[] = {listed({listed({Value((x_67494 - (1.5 * d_67497))), Value(0.0)}), listed({Value((x_67494 - (1.2 * d_67497))), Value(0.45)}), listed({Value((x_67494 - (0.3 * d_67497))), Value(0.55)}), listed({Value((x_67494 + (0.4 * d_67497))), Value(0.34)}), listed({Value((x_67494 + (0.6 * d_67497))), Value(0.0)})}), skin3_67491}; invoke(t148665, NM(245), SITE(100291), t148666, uint32_t(2)); }); });
if (yawn_67498) {
{
(void)({ const Value t148667 = P14_67490; ({ const Value t148668[] = {listed({listed({Value((x_67494 + (0.5 * d_67497))), Value(0.1)}), listed({Value((x_67494 + (0.6 * d_67497))), Value(0.7)}), listed({Value((x_67494 + (1.4 * d_67497))), Value(1.5)}), listed({Value((x_67494 + (1.65 * d_67497))), Value(1.3)}), listed({Value((x_67494 + (1.1 * d_67497))), Value(0.5)}), listed({Value((x_67494 + (1.7 * d_67497))), Value(0.3)}), listed({Value((x_67494 + (1.6 * d_67497))), Value(0.0)})}), skin3_67491}; invoke(t148667, NM(245), SITE(100292), t148668, uint32_t(2)); }); });
(void)({ const Value t148669 = P14_67490; ({ const Value t148670[] = {listed({listed({Value((x_67494 + (0.8 * d_67497))), Value(0.45)}), listed({Value((x_67494 + (1.35 * d_67497))), Value(1.2)}), listed({Value((x_67494 + (1.1 * d_67497))), Value(0.5)}), listed({Value((x_67494 + (1.5 * d_67497))), Value(0.3)})}), rose_67492, Value(false)}; invoke(t148669, NM(245), SITE(100293), t148670, uint32_t(3)); }); });
}
} else {
(void)({ const Value t148671 = P14_67490; ({ const Value t148672[] = {listed({listed({Value((x_67494 + (0.5 * d_67497))), Value(0.0)}), listed({Value((x_67494 + (0.55 * d_67497))), Value(0.5)}), listed({Value((x_67494 + (0.7 * d_67497))), Value(0.62)}), listed({Value((x_67494 + (1.0 * d_67497))), Value(0.52)}), listed({Value((x_67494 + (1.6 * d_67497))), Value(0.42)}), listed({Value((x_67494 + (1.75 * d_67497))), Value(0.2)}), listed({Value((x_67494 + (1.7 * d_67497))), Value(0.0)})}), skin3_67491}; invoke(t148671, NM(245), SITE(100294), t148672, uint32_t(2)); }); });
}
(void)({ const Value t148673 = P14_67490; ({ const Value t148674[] = {Value((x_67494 + (0.62 * d_67497))), Value(0.64), Value(0.09), skin3_67491, Value(true)}; invoke(t148673, NM(231), SITE(100295), t148674, uint32_t(5)); }); });
if ((std::sin((t_67495 * 2.3)) > 0.9)) {
{
(void)({ Value t148678 = get(K_67486, NM(128), SITE(100297)); ({ const Value t148677 = ({ const Value t148675 = K_67486; ({ const Value t148676[] = {G.WHITE10_2146, Value(0.5)}; invoke(t148675, NM(233), SITE(100296), t148676, uint32_t(2)); }); }); set(t148678, NM(25), t148677, SITE(100298)); t148677; }); });
{ double e_67499 = 0.0;
for (; (e_67499 < 5.0); (e_67499 = (e_67499 + 1.0))) {
{
(void)({ const Value t148680 = get(K_67486, NM(128), SITE(100299)); invoke(t148680, NM(159), SITE(100300), nullptr, uint32_t(0)); });
(void)({ const Value t148681 = get(K_67486, NM(128), SITE(100301)); ({ const Value t148682[] = {({ const Value t148683 = P14_67490; ({ const Value t148684[] = {Value((x_67494 + ((1.7 + ({ double t148686 = (0.2 * e_67499); (t148686 * num(({ const Value t148685[] = {Value(j_67493), Value(e_67499)}; call(G.hash_224, undefined, t148685, uint32_t(2)); }))); })) * d_67497)))}; invoke(t148683, NM(83), SITE(100302), t148684, uint32_t(1)); }); }), ({ const Value t148687 = P14_67490; ({ const Value t148688[] = {Value((0.5 + (0.3 * e_67499)))}; invoke(t148687, NM(241), SITE(100303), t148688, uint32_t(1)); }); }), Value((0.16 * num(get(T4_67488, NM(235), SITE(100304))))), Value(0.0), Value(G.TAU37_2145)}; invoke(t148681, NM(175), SITE(100305), t148682, uint32_t(5)); }); });
(void)({ const Value t148689 = get(K_67486, NM(128), SITE(100306)); invoke(t148689, NM(161), SITE(100307), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t148690 = K_67486; ({ const Value t148691[] = {TX(7937), Value((num(get(i_67487, NM(77), SITE(100308))) - 14.6)), get(i_67487, NM(108), SITE(100309)), made(SHAPE(963), {Value(1.0), Value((num(y_67489) - (0.5 * num(get(T4_67488, NM(235), SITE(100310))))))})}; invoke(t148690, NM(944), SITE(100311), t148691, uint32_t(4)); }); });
return undefined;
}
// function 72350
Value w11080(const Call& c) { Globals& G = *now_; (void)c;   const Value r_67954 = c.fn->held_()[0]; const Value S37_67951 = c.fn->held_()[1]; const Value P14_67952 = c.fn->held_()[2]; const Value mat5_67953 = c.fn->held_()[3];   
{ double e_67955 = 0.0;
for (; (e_67955 < 5.0); (e_67955 = (e_67955 + 1.0))) {
{
double x_67956 = ((-1.8) + (e_67955 * 0.86)); double n3_67957 = (3.0 + double(i32((num(({ const Value t150057[] = {Value((20.0 + e_67955))}; call(r_67954, undefined, t150057, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_67958 = ({ Value t150059 = G.PLASTIC_2200; element(t150059, Jmod(double(i32(num(({ double t150058 = (e_67955 * 2.0); add(Value(t150058), get(S37_67951, NM(110), SITE(101224))); }))) & i32(7.0)), 6.0)); });
{ double k_67959 = 0.0;
for (; (k_67959 < n3_67957); (k_67959 = (k_67959 + 1.0))) {
(void)({ const Value t150061 = P14_67952; ({ const Value t150062[] = {listed({listed({Value((x_67956 - 0.3)), Value((k_67959 * 0.16))}), listed({Value((x_67956 - 0.4)), Value(((k_67959 * 0.16) + 0.24))}), listed({Value((x_67956 + 0.4)), Value(((k_67959 * 0.16) + 0.24))}), listed({Value((x_67956 + 0.3)), Value((k_67959 * 0.16))})}), ({ const Value t150063[] = {(truthy(double(i32(k_67959) & i32(1.0))) ? ({ const Value t150064 = q2_67958; ({ const Value t150065[] = {Value(function(w11081, "", 1, {}, 2))}; invoke(t150064, NM(16), SITE(101225), t150065, uint32_t(1)); }); }) : q2_67958)}; call(mat5_67953, undefined, t150063, uint32_t(1)); })}; invoke(t150061, NM(245), SITE(101226), t150062, uint32_t(2)); }); });
} }
}
} }
{ double e_67961 = 0.0;
for (; (e_67961 < 3.0); (e_67961 = (e_67961 + 1.0))) {
{
double x_67962 = (2.4 + (e_67961 * 0.1)); double y_67963 = (e_67961 * 0.44);
(void)({ const Value t150067 = P14_67952; ({ const Value t150068[] = {listed({listed({Value((x_67962 - 0.16)), Value(y_67963)}), listed({Value((x_67962 - 0.17)), Value((y_67963 + 0.34))}), listed({Value((x_67962 - 0.06)), Value((y_67963 + 0.42))}), listed({Value((x_67962 + 0.14)), Value((y_67963 + 0.42))}), listed({Value((x_67962 + 0.17)), Value((y_67963 + 0.34))}), listed({Value((x_67962 + 0.17)), Value(y_67963)})}), ({ const Value t150069[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_67953, undefined, t150069, uint32_t(1)); })}; invoke(t150067, NM(245), SITE(101227), t150068, uint32_t(2)); }); });
}
} }
(void)({ const Value t150070 = P14_67952; ({ const Value t150071[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_67951, NM(239), SITE(101228)), Value(1.0)}; invoke(t150070, NM(246), SITE(101229), t150071, uint32_t(3)); }); });
(void)f2676(S37_67951, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_2200, 0.34);
return undefined;
}
// coconuts 72533
Value w11106(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68047 = c[0]; 
const Value t150356 = S37_68047; needObject(t150356); Value P14_68048 = get(t150356, NM(630), SITE(101405)); Value mat5_68049 = get(t150356, NM(240), SITE(101406)); Value K_68050 = get(t150356, NM(986), SITE(101407));
(void)({ const Value t150357[] = {S37_68047, Value((-0.5)), ({ const Value t150358 = S37_68047; ({ const Value t150359[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150358, NM(917), SITE(101408), t150359, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150357, uint32_t(3)); });
(void)({ const Value t150360 = P14_68048; ({ const Value t150361[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t150362[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_68049, undefined, t150362, uint32_t(1)); })}; invoke(t150360, NM(82), SITE(101409), t150361, uint32_t(5)); }); });
(void)({ const Value t150363 = P14_68048; ({ const Value t150364[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t150365[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_68049, undefined, t150365, uint32_t(1)); })}; invoke(t150363, NM(231), SITE(101410), t150364, uint32_t(4)); }); });
(void)({ const Value t150366 = P14_68048; ({ const Value t150367[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t150368[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_68049, undefined, t150368, uint32_t(1)); })}; invoke(t150366, NM(231), SITE(101411), t150367, uint32_t(4)); }); });
(void)({ const Value t150369 = S37_68047; ({ const Value t150370[] = {Value(function(w11107, "", 0, {S37_68047}, 2))}; invoke(t150369, NM(1032), SITE(101412), t150370, uint32_t(1)); }); });
(void)({ const Value t150371[] = {S37_68047, listed({Value(0.0)})}; call(G.buyers_2216, undefined, t150371, uint32_t(2)); });
(void)({ K_68050; undefined; });
return undefined;
}
// along 72652
Value w11122(const Call& c) { (void)c;     Value l_68091 = restArgs(c, 0); 
return Value(function(w11123, "", 3, {l_68091}, 2));
}
// planters 74711
Value w11263(const Call& c) { Globals& G = *now_; (void)c;     Value K_69125 = c[0]; Value q2_69126 = c[1]; Value T4_69127 = c[2]; 
Value k_69128 = element(f2700(({ const Value t153347[] = {K_69125}; call(G.dayOf_2236, undefined, t153347, uint32_t(1)); }), undefined), 0.0); bool gold_69129 = (equal(k_69128, TX(1983)) || equal(k_69128, TX(1984))); double n3_69130 = (4.0 + double(i32((num(({ const Value t153348 = T4_69127; ({ const Value t153349[] = {Value(1.0)}; invoke(t153348, NM(126), SITE(103273), t153349, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_69131 = 0.0;
for (; (j_69131 < n3_69130); (j_69131 = (j_69131 + 1.0))) {
{
Value X_69132 = ({ Value t153354 = ({ Value t153351 = get(q2_69126, NM(77), SITE(103274)); add(t153351, Value(((j_69131 - (n3_69130 / 2.0)) * 2.4))); }); add(t153354, Value((0.5 * num(({ const Value t153352 = T4_69127; ({ const Value t153353[] = {Value((3.0 + j_69131))}; invoke(t153352, NM(126), SITE(103275), t153353, uint32_t(1)); }); }))))); }); bool up6_69133 = (std::sin(({ double t153355 = (num(get(K_69125, NM(123), SITE(103276))) * 0.21); (t153355 + (j_69131 * 1.9)); })) > 0.82);
(void)({ const Value t153356[] = {K_69125, X_69132, ({ Value t153357 = get(q2_69126, NM(108), SITE(103277)); add(t153357, Value(double(i32(j_69131) & i32(1.0)))); }), Value(({ double t153358 = (num(get(q2_69126, NM(110), SITE(103278))) * 3.0); (t153358 + j_69131); })), made(SHAPE(1644), {(up6_69133 ? TX(61) : TX(625)), Value((truthy(Jmod(j_69131, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_2282, undefined, t153356, uint32_t(5)); });
const Value t153360 = listOf(({ const Value t153359[] = {K_69125, add(X_69132, Value(0.9)), get(q2_69126, NM(108), SITE(103279))}; call(G.foot4_2280, undefined, t153359, uint32_t(3)); })); Value x_69134 = element(t153360, 0.0); Value y_69135 = element(t153360, 1.0); Value m3_69136 = element(t153360, 2.0); Value P14_69137 = ({ const Value t153361[] = {K_69125, x_69134, y_69135, m3_69136, get(T4_69127, NM(239), SITE(103280))}; call(G.pen5_2238, undefined, t153361, uint32_t(5)); });
if ((less(m3_69136, Value(3.0), 1) && (Jmod(j_69131, 2.0) == 0.0))) {
(void)({ const Value t153362 = P14_69137; ({ const Value t153363[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t153364 = T4_69127; ({ const Value t153365[] = {(gold_69129 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t153364, NM(161), SITE(103281), t153365, uint32_t(1)); }); })}; invoke(t153362, NM(245), SITE(103282), t153363, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 76175
Value w11332(const Call& c) { (void)c;   const double cy_69603 = num(c.fn->held_()[0]);  Value __69620 = c[0]; Value e_69621 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_69621) * 1.24))), Value((cy_69603 - (num(e_69621) * 0.84)))}), listed({Value(((-4.6) - (num(e_69621) * 1.24))), Value(((cy_69603 + 1.0) - (num(e_69621) * 0.84)))})});
}
// fishercots 77721
Value w11446(const Call& c) { Globals& G = *now_; (void)c;     Value K_70488 = c[0]; Value i_70489 = c[1]; Value T4_70490 = c[2]; 
const Value t157092 = T4_70490; needObject(t157092); Value r_70491 = get(t157092, NM(126), SITE(105606)); Value P14_70492 = ({ const Value t157093[] = {K_70488, T4_70490, ({ const Value t157094[] = {T4_70490}; call(G.flip_2350, undefined, t157094, uint32_t(1)); })}; call(G.P02_2347, undefined, t157093, uint32_t(3)); }); Value w_70493 = ({ const Value t157095 = T4_70490; ({ const Value t157096[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t157095, NM(240), SITE(105607), t157096, uint32_t(1)); }); }); Value th2_70494 = ({ const Value t157097 = T4_70490; ({ const Value t157098[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t157097, NM(240), SITE(105608), t157098, uint32_t(1)); }); });
{ double e_70495 = 0.0;
for (; (e_70495 < 5.0); (e_70495 = (e_70495 + 1.0))) {
{
double a2_70496 = ({ double t157101 = ((-26.0) + (e_70495 * 10.4)); (t157101 + (2.0 * num(({ const Value t157100[] = {Value(e_70495)}; call(r_70491, undefined, t157100, uint32_t(1)); })))); }); double ww_70497 = (7.0 + (2.0 * num(({ const Value t157102[] = {Value((e_70495 + 10.0))}; call(r_70491, undefined, t157102, uint32_t(1)); }))));
(void)({ const Value t157103 = P14_70492; ({ const Value t157104[] = {Value(a2_70496), Value(0.0), Value(ww_70497), Value(2.5), w_70493}; invoke(t157103, NM(82), SITE(105609), t157104, uint32_t(5)); }); });
(void)({ const Value t157105 = P14_70492; ({ const Value t157106[] = {listed({listed({Value((a2_70496 - 0.5)), Value(2.4)}), listed({Value((a2_70496 + 0.2)), Value(4.9)}), listed({Value(((a2_70496 + ww_70497) - 0.2)), Value(4.9)}), listed({Value(((a2_70496 + ww_70497) + 0.5)), Value(2.4)})}), th2_70494}; invoke(t157105, NM(245), SITE(105610), t157106, uint32_t(2)); }); });
(void)({ const Value t157107 = P14_70492; ({ const Value t157108[] = {Value((a2_70496 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_70493}; invoke(t157107, NM(82), SITE(105611), t157108, uint32_t(5)); }); });
(void)({ const Value t157109 = P14_70492; ({ const Value t157110[] = {Value((a2_70496 + (ww_70497 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t157111 = T4_70490; ({ const Value t157112[] = {({ Value t157114 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t157114, double(i32((num(({ const Value t157113[] = {Value((e_70495 + 20.0))}; call(r_70491, undefined, t157113, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t157111, NM(240), SITE(105612), t157112, uint32_t(1)); }); })}; invoke(t157109, NM(82), SITE(105613), t157110, uint32_t(5)); }); });
(void)({ const Value t157115 = P14_70492; ({ const Value t157116[] = {Value((a2_70496 + (ww_70497 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t157117[] = {K_70488, ({ const Value t157118[] = {Value((e_70495 + 30.0))}; call(r_70491, undefined, t157118, uint32_t(1)); }), G.OIL_2346}; call(G.pane3_2237, undefined, t157117, uint32_t(3)); })}; invoke(t157115, NM(82), SITE(105614), t157116, uint32_t(5)); }); });
(void)({ const Value t157119 = P14_70492; ({ const Value t157120[] = {Value((a2_70496 + (ww_70497 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t157121[] = {K_70488, ({ const Value t157122[] = {Value((e_70495 + 40.0))}; call(r_70491, undefined, t157122, uint32_t(1)); }), G.OIL_2346}; call(G.pane3_2237, undefined, t157121, uint32_t(3)); })}; invoke(t157119, NM(82), SITE(105615), t157120, uint32_t(5)); }); });
}
} }
{ double e_70498 = 0.0;
for (; (e_70498 < 3.0); (e_70498 = (e_70498 + 1.0))) {
{
Value Q2_70499 = ({ const Value t157124[] = {K_70488, ({ const Value t157125 = K_70488; ({ const Value t157126[] = {Value(({ double t157127 = (num(get(i_70489, NM(77), SITE(105616))) - 14.0); (t157127 + (e_70498 * 13.0)); })), Value((num(get(i_70489, NM(108), SITE(105617))) - 4.0))}; invoke(t157125, NM(296), SITE(105618), t157126, uint32_t(2)); }); }), add(({ const Value t157128 = K_70488; ({ const Value t157129[] = {({ const Value t157130 = get(K_70488, NM(78), SITE(105619)); ({ const Value t157131[] = {Value(({ double t157132 = (num(get(i_70489, NM(77), SITE(105620))) - 14.0); (t157132 + (e_70498 * 13.0)); })), Value((num(get(i_70489, NM(108), SITE(105621))) - 4.0))}; invoke(t157130, NM(53), SITE(105622), t157131, uint32_t(2)); }); }), Value((num(get(i_70489, NM(108), SITE(105623))) - 4.0))}; invoke(t157128, NM(297), SITE(105624), t157129, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t157134 = get(K_70488, NM(181), SITE(105625)); (num(t157134) / num(({ double t157133 = (num(get(i_70489, NM(108), SITE(105626))) - 4.0); add(Value(t157133), get(K_70488, NM(285), SITE(105627))); }))); })), get(T4_70490, NM(48), SITE(105628)), Value((truthy(double(i32(e_70498) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t157124, uint32_t(6)); });
(void)({ const Value t157135[] = {K_70488, Q2_70499, Value(0.0), Value(5.4), ({ const Value t157136 = T4_70490; ({ const Value t157137[] = {({ Value t157138 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t157138, e_70498); })}; invoke(t157136, NM(240), SITE(105629), t157137, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t157135, uint32_t(5)); });
(void)({ const Value t157139 = Q2_70499; ({ const Value t157140[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_70493, Value(1.3)}; invoke(t157139, NM(246), SITE(105630), t157140, uint32_t(3)); }); });
}
} }
return undefined;
}
// squarefire 78051
Value w11479(const Call& c) { Globals& G = *now_; (void)c;     Value K_70740 = c[0]; Value i_70741 = c[1]; Value T4_70742 = c[2]; 
Value P14_70743 = ({ const Value t157890[] = {K_70740, i_70741, T4_70742}; call(G.PT2_2348, undefined, t157890, uint32_t(3)); }); const Value t157891 = K_70740; needObject(t157891); Value L3_70744 = get(t157891, NM(171), SITE(106048)); Value c2_70745 = get(t157891, NM(128), SITE(106049)); Value time_70746 = get(t157891, NM(123), SITE(106050)); double t_70747 = Jmod((Jmod(num(get(get(K_70740, NM(121), SITE(106051)), NM(122), SITE(106052))), 24.0) + 24.0), 24.0); Value eve6_70748 = ({ Value t157894 = ({ const Value t157892[] = {Value(t_70747), Value(16.5), Value(18.5)}; call(G.ease_223, undefined, t157892, uint32_t(3)); }); add(t157894, Value(((t_70747 < 6.0) ? (1.0 - num(({ const Value t157893[] = {Value(t_70747), Value(0.6), Value(2.0)}; call(G.ease_223, undefined, t157893, uint32_t(3)); }))) : 0.0))); });
{ double y_70749 = 1.0;
for (; (y_70749 >= 0.0); (y_70749 = (y_70749 - 1.0))) {
{ double e_70750 = 0.0;
for (; (e_70750 < 7.0); (e_70750 = (e_70750 + 1.0))) {
{
double a2_70751 = ({ double t157897 = ((-23.0) + (e_70750 * 6.6)); (t157897 + (y_70749 * 3.0)); }); double b_70752 = (y_70749 * 1.5);
(void)({ const Value t157898 = P14_70743; ({ const Value t157899[] = {listed({listed({listed({Value(a2_70751), Value(b_70752)}), listed({Value(a2_70751), Value((b_70752 + 2.4))})}), listed({listed({Value((a2_70751 + 5.0)), Value(b_70752)}), listed({Value((a2_70751 + 5.0)), Value((b_70752 + 2.4))})})}), ({ const Value t157900 = T4_70742; ({ const Value t157901[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t157900, NM(240), SITE(106053), t157901, uint32_t(1)); }); }), Value(1.0)}; invoke(t157898, NM(246), SITE(106054), t157899, uint32_t(3)); }); });
(void)({ const Value t157902 = P14_70743; ({ const Value t157903[] = {listed({listed({Value((a2_70751 - 0.3)), Value((b_70752 + 2.3))}), listed({Value(a2_70751), Value((b_70752 + 3.0))}), listed({Value((a2_70751 + 5.0)), Value((b_70752 + 3.0))}), listed({Value((a2_70751 + 5.3)), Value((b_70752 + 2.3))})}), ({ const Value t157904 = T4_70742; ({ const Value t157905[] = {({ Value t157907 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t157907, Jmod(({ double t157906 = e_70750; (t157906 + y_70749); }), 3.0)); })}; invoke(t157904, NM(240), SITE(106055), t157905, uint32_t(1)); }); })}; invoke(t157902, NM(245), SITE(106056), t157903, uint32_t(2)); }); });
(void)({ const Value t157908 = P14_70743; ({ const Value t157909[] = {Value((a2_70751 + 0.3)), Value(b_70752), Value(4.4), Value(0.9), ({ const Value t157910 = T4_70742; ({ const Value t157911[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t157910, NM(240), SITE(106057), t157911, uint32_t(1)); }); })}; invoke(t157908, NM(82), SITE(106058), t157909, uint32_t(5)); }); });
{ double k_70753 = 0.0;
for (; (k_70753 < 7.0); (k_70753 = (k_70753 + 1.0))) {
(void)({ const Value t157913 = P14_70743; ({ const Value t157914[] = {Value(((a2_70751 + 0.6) + (k_70753 * 0.62))), Value((b_70752 + 1.08)), Value(0.2), ({ const Value t157915 = T4_70742; ({ const Value t157916[] = {({ Value t157918 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t157918, Jmod(({ double t157917 = e_70750; (t157917 + double(i32(k_70753) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t157915, NM(240), SITE(106059), t157916, uint32_t(1)); }); }), Value(false)}; invoke(t157913, NM(231), SITE(106060), t157914, uint32_t(5)); }); });
} }
if (less(get(L3_70744, NM(203), SITE(106061)), Value(0.01), 1)) {
{
(void)({ const Value t157922 = ({ const Value t157919 = K_70740; ({ const Value t157920[] = {G.WARM14_2343, Value(({ double t157921 = (0.3 * num(eve6_70748)); (t157921 * num(get(L3_70744, NM(203), SITE(106062)))); }))}; invoke(t157919, NM(233), SITE(106063), t157920, uint32_t(2)); }); }); set(c2_70745, NM(25), t157922, SITE(106064)); t157922; });
(void)({ const Value t157923 = c2_70745; ({ const Value t157924[] = {({ const Value t157925 = P14_70743; ({ const Value t157926[] = {Value(a2_70751)}; invoke(t157925, NM(83), SITE(106065), t157926, uint32_t(1)); }); }), ({ const Value t157927 = P14_70743; ({ const Value t157928[] = {Value((b_70752 + 2.3))}; invoke(t157927, NM(241), SITE(106066), t157928, uint32_t(1)); }); }), Value((5.0 * num(get(T4_70742, NM(235), SITE(106067))))), Value((2.3 * num(get(T4_70742, NM(235), SITE(106068)))))}; invoke(t157923, NM(44), SITE(106069), t157924, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_70748, Value(0.05), 1)) {
{ double j_70754 = 0.0;
for (; (j_70754 < 4.0); (j_70754 = (j_70754 + 1.0))) {
{ double e_70755 = 0.0;
for (; (e_70755 < 6.0); (e_70755 = (e_70755 + 1.0))) {
{
Value u_70756 = ({ double t157931 = e_70755; f58(time_70746, 0.13, t157931, Value(6.0), Value((j_70754 * 0.1))); });
(void)({ Value t157941 = ({ const Value t157932 = P14_70743; ({ const Value t157933[] = {Value(({ double t157934 = ((-18.0) + (j_70754 * 12.0)); (t157934 + (3.0 * num(u_70756))); }))}; invoke(t157932, NM(83), SITE(106070), t157933, uint32_t(1)); }); }); Value t157942 = ({ const Value t157935 = P14_70743; ({ const Value t157936[] = {Value((2.6 + (9.0 * num(u_70756))))}; invoke(t157935, NM(241), SITE(106071), t157936, uint32_t(1)); }); }); double t157943 = ({ double t157937 = (0.6 + (2.8 * num(u_70756))); (t157937 * num(get(T4_70742, NM(235), SITE(106072)))); }); Value t157944 = ({ const Value t157938 = K_70740; ({ const Value t157939[] = {get(L3_70744, NM(274), SITE(106073)), G.WARM14_2343, Value((0.4 * num(get(L3_70744, NM(203), SITE(106074)))))}; invoke(t157938, NM(234), SITE(106075), t157939, uint32_t(3)); }); }); double t157945 = ({ double t157940 = (0.4 * num(eve6_70748)); (t157940 * (1.0 - num(u_70756))); }); f66(c2_70745, t157941, t157942, t157943, t157944, Value(t157945), Value(e_70755)); });
}
} }
} }
}
{ double e_70757 = 0.0;
for (; (e_70757 < 11.0); (e_70757 = (e_70757 + 1.0))) {
(void)({ double t157953 = ({ double t157949 = ({ double t157947 = (num(get(i_70741, NM(77), SITE(106076))) - 24.0); (t157947 + (e_70757 * 4.8)); }); (t157949 + (1.8 * std::sin(({ double t157948 = (num(time_70746) * 0.14); (t157948 + (e_70757 * 2.0)); })))); }); double t157954 = (num(get(i_70741, NM(108), SITE(106077))) - 2.0); Value t157955 = ({ Value t157950 = get(i_70741, NM(106), SITE(106078)); add(t157950, Value(e_70757)); }); double t157956 = ((std::cos(({ double t157951 = (num(time_70746) * 0.14); (t157951 + (e_70757 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2881(K_70740, Value(t157953), Value(t157954), t157955, Value(t157956), (truthy(Jmod(e_70757, 3.0)) ? Value(({ double t157952 = (num(time_70746) * 2.4); (t157952 + e_70757); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L3_70744, NM(203), SITE(106079)), Value(0.01), 1)) {
{
(void)({ const Value t157957[] = {K_70740, P14_70743, ({ const Value t157958 = global(NM(154), SITE(106080)); ({ const Value t157959[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11480, "", 2, {}, 2))}; invoke(t157958, NM(100), SITE(106081), t157959, uint32_t(2)); }); }), G.WARM14_2343, eve6_70748, Value(2.4)}; call(G.lampRow_2289, undefined, t157957, uint32_t(6)); });
(void)({ const Value t157960[] = {K_70740, ({ const Value t157961 = P14_70743; ({ const Value t157962[] = {Value(0.0)}; invoke(t157961, NM(83), SITE(106082), t157962, uint32_t(1)); }); }), ({ const Value t157963 = P14_70743; ({ const Value t157964[] = {Value(4.0)}; invoke(t157963, NM(241), SITE(106083), t157964, uint32_t(1)); }); }), Value((27.0 * num(get(T4_70742, NM(235), SITE(106084))))), G.WARM14_2343, Value(({ double t157965 = (0.3 * num(eve6_70748)); (t157965 * num(get(L3_70744, NM(203), SITE(106085)))); }))}; call(G.glow2_2239, undefined, t157960, uint32_t(6)); });
}
}
return undefined;
}
// goattree 78462
Value w11523(const Call& c) { Globals& G = *now_; (void)c;     Value K_71034 = c[0]; Value q2_71035 = c[1]; Value T4_71036 = c[2]; 
Value f3_71037 = get(T4_71036, NM(161), SITE(106632)); double h4_71038 = 5.4; Value P14_71039 = ({ const Value t158844[] = {K_71034, get(T4_71036, NM(7), SITE(106633)), get(T4_71036, NM(8), SITE(106634)), get(T4_71036, NM(235), SITE(106635)), get(T4_71036, NM(239), SITE(106636))}; call(G.pen5_2238, undefined, t158844, uint32_t(5)); });
(void)({ const Value t158845 = T4_71036; ({ const Value t158846[] = {get(T4_71036, NM(7), SITE(106637)), get(T4_71036, NM(8), SITE(106638)), Value(3.0)}; invoke(t158845, NM(315), SITE(106639), t158846, uint32_t(3)); }); });
(void)({ Value t158847 = get(q2_71035, NM(77), SITE(106640)); Value t158848 = get(q2_71035, NM(108), SITE(106641)); Value t158849 = get(q2_71035, NM(110), SITE(106642)); Value t158850 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2606(K_71034, TX(7983), t158847, t158848, Value((h4_71038 * 1.15)), t158849, f3_71037, t158850, get(T4_71036, NM(8), SITE(106643))); });
(void)({ const Value t158851 = P14_71039; ({ const Value t158852[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t158853[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_71037, undefined, t158853, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T4_71036, NM(235), SITE(106644))))))}; invoke(t158851, NM(246), SITE(106645), t158852, uint32_t(3)); }); });

const Value t158854 = K_71034; needObject(t158854); Value c2_71041 = get(t158854, NM(128), SITE(106646));
(void)({ const Value t158855 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t158856[] = {Value(function(w11525, "", 2, {c2_71041, T4_71036, K_71034, q2_71035}, 2))}; invoke(t158855, NM(21), SITE(106647), t158856, uint32_t(1)); }); });
(void)f11524(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_71034, q2_71035);
(void)({ const Value t158857 = K_71034; ({ const Value t158858[] = {add(get(q2_71035, NM(77), SITE(106648)), Value(4.0)), get(q2_71035, NM(108), SITE(106649)), ({ Obj* t158859 = object(4); copyInto(t158859, ({ const Value t158860 = K_71034; ({ const Value t158861[] = {get(q2_71035, NM(110), SITE(106650))}; invoke(t158860, NM(353), SITE(106651), t158861, uint32_t(1)); }); })); t158859->put(NM(113), TX(866)); t158859->put(NM(538), TX(1976)); t158859->put(NM(114), Value((-1.0))); Value{t158859}; })}; invoke(t158857, NM(125), SITE(106652), t158858, uint32_t(3)); }); });
return undefined;
}
// function 78695
Value w11564(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_71276 = c.fn->held_()[0]; const Value b_71277 = c.fn->held_()[1]; const Value most_71278 = c.fn->held_()[2];  Value d_71279 = c[0]; 
return ({ const Value t159309[] = {a2_71276, b_71277, Value((num(({ const Value t159310[] = {d_71279}; call(G.capeGreen_2401, undefined, t159310, uint32_t(1)); })) * num(most_71278)))}; call(G.rgb6_2382, undefined, t159309, uint32_t(3)); });
}
// function 80033
Value w11624(const Call& c) { (void)c;   const Value P14_71377 = c.fn->held_()[0]; const Value mat5_71378 = c.fn->held_()[1]; const Value S37_71376 = c.fn->held_()[2]; const Value K_71379 = c.fn->held_()[3];   
{ double e_71380 = 0.0;
for (; (e_71380 < 4.0); (e_71380 = (e_71380 + 1.0))) {
{
double x_71381 = ((-1.5) + e_71380);
(void)({ const Value t159495 = P14_71377; ({ const Value t159496[] = {listed({listed({Value((x_71381 - 0.38)), Value(0.0)}), listed({Value((x_71381 - 0.46)), Value(0.26)}), listed({Value((x_71381 + 0.46)), Value(0.26)}), listed({Value((x_71381 + 0.38)), Value(0.0)})}), ({ const Value t159497[] = {({ Value t159499 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t159499, Jmod(num(({ double t159498 = e_71380; add(Value(t159498), get(S37_71376, NM(110), SITE(107007))); })), 3.0)); })}; call(mat5_71378, undefined, t159497, uint32_t(1)); })}; invoke(t159495, NM(245), SITE(107008), t159496, uint32_t(2)); }); });
(void)({ const Value t159500 = P14_71377; ({ const Value t159501[] = {Value((x_71381 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t159502 = K_71379; ({ const Value t159503[] = {({ const Value t159504 = K_71379; ({ const Value t159505[] = {get(get(K_71379, NM(171), SITE(107009)), NM(274), SITE(107010)), ({ const Value t159506 = get(K_71379, NM(171), SITE(107011)); ({ const Value t159507[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t159506, NM(267), SITE(107012), t159507, uint32_t(1)); }); }), Value(0.5)}; invoke(t159504, NM(234), SITE(107013), t159505, uint32_t(3)); }); })}; invoke(t159502, NM(233), SITE(107014), t159503, uint32_t(1)); }); }), Value(false)}; invoke(t159500, NM(82), SITE(107015), t159501, uint32_t(6)); }); });
{ double k_71382 = 0.0;
for (; (k_71382 < 3.0); (k_71382 = (k_71382 + 1.0))) {
{
double a2_71383 = ({ double t159511 = ((x_71381 - 0.22) + (k_71382 * 0.2)); (t159511 + (0.03 * std::sin(({ double t159510 = ({ double t159509 = (num(get(K_71379, NM(123), SITE(107016))) * 2.0); (t159509 + k_71382); }); (t159510 + e_71380); })))); }); double y_71384 = 0.27;
(void)({ const Value t159512 = P14_71377; ({ const Value t159513[] = {listed({listed({Value((a2_71383 - 0.1)), Value(y_71384)}), listed({Value(a2_71383), Value((y_71384 + 0.07))}), listed({Value((a2_71383 + 0.1)), Value((y_71384 + 0.01))}), listed({Value((a2_71383 + 0.15)), Value((y_71384 + 0.07))}), listed({Value((a2_71383 + 0.15)), Value((y_71384 - 0.02))})}), ({ const Value t159514[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_71378, undefined, t159514, uint32_t(1)); }), Value(false)}; invoke(t159512, NM(245), SITE(107017), t159513, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 80143
Value w11640(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71425 = c.fn->held_()[0]; const Value K_71427 = c.fn->held_()[1]; const Value S37_71424 = c.fn->held_()[2]; const Value cane2_71428 = c.fn->held_()[3]; const Value mat5_71426 = c.fn->held_()[4];   
{ double e_71429 = 0.0;
for (; (e_71429 < 3.0); (e_71429 = (e_71429 + 1.0))) {
{
double x_71430 = ((-1.7) + (e_71429 * 1.4));
(void)({ const Value t159689 = P14_71425; ({ const Value t159690[] = {listed({listed({Value((x_71430 - 0.6)), Value(0.0)}), listed({Value((x_71430 - 0.56)), Value(0.42)}), listed({Value((x_71430 - 0.28)), Value(0.72)}), listed({Value((x_71430 + 0.28)), Value(0.72)}), listed({Value((x_71430 + 0.56)), Value(0.42)}), listed({Value((x_71430 + 0.6)), Value(0.0)})}), ({ const Value t159691 = K_71427; ({ const Value t159692[] = {({ const Value t159693 = get(K_71427, NM(171), SITE(107113)); ({ const Value t159694[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t159693, NM(267), SITE(107114), t159694, uint32_t(1)); }); }), Value(0.3)}; invoke(t159691, NM(233), SITE(107115), t159692, uint32_t(2)); }); })}; invoke(t159689, NM(245), SITE(107116), t159690, uint32_t(2)); }); });
(void)({ const Value t159695 = K_71427; ({ const Value t159696[] = {TX(1028), Value((num(add(get(S37_71424, NM(83), SITE(107117)), Value(x_71430))) - 0.1)), get(S37_71424, NM(108), SITE(107118)), made(SHAPE(1738), {Value((truthy(double(i32(e_71429) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t159697 = (num(get(K_71427, NM(123), SITE(107119))) * 1.6); (t159697 + (e_71429 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t159699 = listed({TX(7961), TX(431), TX(8124)}); element(t159699, Jmod(num(({ double t159698 = e_71429; add(Value(t159698), get(S37_71424, NM(110), SITE(107120))); })), 3.0)); })})}; invoke(t159695, NM(944), SITE(107121), t159696, uint32_t(4)); }); });
(void)({ const Value t159700 = P14_71425; ({ const Value t159701[] = {({ const Value t159704 = ({ const Value t159702 = global(NM(154), SITE(107122)); ({ const Value t159703[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11641, "", 2, {Value(x_71430)}, 2))}; invoke(t159702, NM(100), SITE(107123), t159703, uint32_t(2)); }); }); ({ const Value t159705[] = {listed({listed({listed({Value((x_71430 - 0.58)), Value(0.3)}), listed({Value((x_71430 + 0.58)), Value(0.3)})})})}; invoke(t159704, NM(386), SITE(107124), t159705, uint32_t(1)); }); }), cane2_71428, Value(1.0)}; invoke(t159700, NM(246), SITE(107125), t159701, uint32_t(3)); }); });
}
} }
(void)({ const Value t159706 = P14_71425; ({ const Value t159707[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t159708[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_71426, undefined, t159708, uint32_t(1)); })}; invoke(t159706, NM(82), SITE(107126), t159707, uint32_t(5)); }); });
(void)({ const Value t159709[] = {K_71427, add(get(S37_71424, NM(83), SITE(107127)), Value(2.7)), add(get(S37_71424, NM(108), SITE(107128)), Value(0.2)), Value(double(i32(num(get(S37_71424, NM(110), SITE(107129)))) & i32(4095.0))), made(SHAPE(1284), {Value((-1.0)), TX(866)})}; call(G.farmer_2282, undefined, t159709, uint32_t(5)); });
return undefined;
}
// lorry 80157
Value w11642(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71433 = c[0]; 
const Value t159710 = S37_71433; needObject(t159710); Value K_71434 = get(t159710, NM(986), SITE(107130)); Value P14_71435 = get(t159710, NM(630), SITE(107131));
(void)({ const Value t159711 = K_71434; ({ const Value t159712[] = {made(SHAPE(434), {TX(1284), get(S37_71433, NM(83), SITE(107132)), Value((less(({ const Value t159713 = S37_71433; ({ const Value t159714[] = {Value(4.0)}; invoke(t159713, NM(126), SITE(107133), t159714, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t159715 = listed({TX(8032), TX(8125), TX(8043)}); element(t159715, Jmod(num(get(S37_71433, NM(110), SITE(107134))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_71433, NM(108), SITE(107135)), get(get(K_71434, NM(119), SITE(107136)), NM(40), SITE(107137))}; invoke(t159711, NM(1473), SITE(107138), t159712, uint32_t(3)); }); });
double d_71436 = (less(({ const Value t159716 = S37_71433; ({ const Value t159717[] = {Value(4.0)}; invoke(t159716, NM(126), SITE(107139), t159717, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t159718 = S37_71433; ({ const Value t159719[] = {Value(function(w11643, "", 0, {S37_71433, Value(d_71436)}, 2))}; invoke(t159718, NM(1032), SITE(107140), t159719, uint32_t(1)); }); });
(void)({ const Value t159720[] = {S37_71433, listed({Value((d_71436 * 1.6))})}; call(G.buyers2_2416, undefined, t159720, uint32_t(2)); });
(void)({ P14_71435; undefined; });
return undefined;
}
// function 80268
Value w11658(const Call& c) { (void)c;     const Value t159815 = listOf(c[0]); Value k_71483 = element(t159815, 0.0); Value f3_71484 = element(t159815, 1.0); 
return listed({k_71483, Value(function(w11659, "", 1, {f3_71484}, 2))});
}
// r 84741
Value f11987(double n3_73458, Value T4_73445, Box* e_73449) { 
return ({ const Value t165334 = T4_73445; ({ const Value t165335[] = {Value(((num(e_73449->v) * 17.0) + n3_73458))}; invoke(t165334, NM(126), SITE(110457), t165335, uint32_t(1)); }); });
}
// at14 84926
Value w12003(const Call& c) { (void)c;   const Value K_73566 = c.fn->held_()[0]; const Value X_73574 = c.fn->held_()[1]; const Value H6_73578 = c.fn->held_()[2];  Value a2_73590 = c[0]; Value z_73591 = c[1]; 
return listed({({ const Value t165814 = K_73566; ({ const Value t165815[] = {add(X_73574, a2_73590), z_73591}; invoke(t165814, NM(296), SITE(110721), t165815, uint32_t(2)); }); }), add(({ const Value t165816 = K_73566; ({ const Value t165817[] = {H6_73578, z_73591}; invoke(t165816, NM(297), SITE(110722), t165817, uint32_t(2)); }); }), Value(1.0))});
}
// glassboats 84981
Value w12006(const Call& c) { Globals& G = *now_; (void)c;     Value K_73616 = c[0]; Value i_73617 = c[1]; Value T4_73618 = c[2]; 
Value P14_73619 = ({ const Value t165828[] = {K_73616, ({ const Value t165829 = K_73616; ({ const Value t165830[] = {get(i_73617, NM(77), SITE(110726)), Value(90.0)}; invoke(t165829, NM(296), SITE(110727), t165830, uint32_t(2)); }); }), ({ const Value t165831 = K_73616; ({ const Value t165832[] = {({ const Value t165833 = get(K_73616, NM(78), SITE(110728)); ({ const Value t165834[] = {get(i_73617, NM(77), SITE(110729)), Value(90.0)}; invoke(t165833, NM(53), SITE(110730), t165834, uint32_t(2)); }); }), Value(90.0)}; invoke(t165831, NM(297), SITE(110731), t165832, uint32_t(2)); }); }), Value(({ Value t165835 = get(K_73616, NM(181), SITE(110732)); (num(t165835) / num(add(Value(90.0), get(K_73616, NM(285), SITE(110733))))); })), get(T4_73618, NM(48), SITE(110734))}; call(G.pen5_2238, undefined, t165828, uint32_t(5)); }); const Value t165836 = T4_73618; needObject(t165836); Value mat5_73620 = get(t165836, NM(240), SITE(110735)); Value r_73621 = get(t165836, NM(126), SITE(110736));
(void)({ const Value t165837[] = {K_73616, P14_73619, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t165838[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73620, undefined, t165838, uint32_t(1)); }), ({ const Value t165839[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_73620, undefined, t165839, uint32_t(1)); }), Value(double(i32(num(get(i_73617, NM(106), SITE(110737)))) & i32(1023.0)))}; call(G.cabin_2579, undefined, t165837, uint32_t(9)); });
(void)({ const Value t165840 = P14_73619; ({ const Value t165841[] = {TX(8352), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t165842[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_73620, undefined, t165842, uint32_t(1)); })}; invoke(t165840, NM(37), SITE(110738), t165841, uint32_t(5)); }); });
for (Walk t165843(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t165843.next();) { Value x_73622 = t165843.now();
(void)({ double t165846 = (13.0 + (5.0 * num(({ const Value t165844[] = {add(x_73622, Value(40.0))}; call(r_73621, undefined, t165844, uint32_t(1)); })))); double t165847 = double(i32(num(add(get(i_73617, NM(106), SITE(110739)), x_73622))) & i32(1023.0)); Value t165848 = ({ const Value t165845[] = {(truthy(double(i32(num(x_73622)) & i32(4.0))) ? G.OAK_2537 : G.LEAF2_2536)}; call(mat5_73620, undefined, t165845, uint32_t(1)); }); f2910(K_73616, P14_73619, x_73622, Value(t165846), Value(t165847), t165848, (truthy(double(i32(num(x_73622)) & i32(4.0))) ? TX(2050) : TX(2059))); });
}
{ double e_73623 = 0.0;
for (; (e_73623 < 2.0); (e_73623 = (e_73623 + 1.0))) {
{
double z_73624 = (70.0 - (e_73623 * 6.0)); const Value t165854 = listOf(({ const Value t165850[] = {({ Value t165853 = ({ Value t165852 = get(K_73616, NM(123), SITE(110740)); add(t165852, Value((num(({ const Value t165851[] = {Value(e_73623)}; call(r_73621, undefined, t165851, uint32_t(1)); })) * 80.0))); }); add(t165853, Value((e_73623 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2509, undefined, t165850, uint32_t(3)); })); Value u_73625 = element(t165854, 0.0); Value dir_73626 = element(t165854, 1.0); Value X_73627 = ({ Value t165855 = add(get(i_73617, NM(77), SITE(110741)), u_73625); add(t165855, Value((e_73623 * 6.0))); }); Value Q2_73628 = ({ const Value t165856[] = {K_73616, ({ const Value t165857 = K_73616; ({ const Value t165858[] = {X_73627, Value(z_73624)}; invoke(t165857, NM(296), SITE(110742), t165858, uint32_t(2)); }); }), ({ const Value t165859 = K_73616; ({ const Value t165860[] = {({ const Value t165861[] = {K_73616, X_73627}; call(G.levOf_2569, undefined, t165861, uint32_t(2)); }), Value(z_73624)}; invoke(t165859, NM(297), SITE(110743), t165860, uint32_t(2)); }); }), Value(({ Value t165862 = get(K_73616, NM(181), SITE(110744)); (num(t165862) / num(add(Value(z_73624), get(K_73616, NM(285), SITE(110745))))); })), get(T4_73618, NM(48), SITE(110746)), dir_73626}; call(G.pen5_2238, undefined, t165856, uint32_t(6)); }); Value q2_73629 = ({ const Value t165863[] = {({ Value t165864 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t165864, e_73623); })}; call(mat5_73620, undefined, t165863, uint32_t(1)); });
(void)({ const Value t165865 = Q2_73628; ({ const Value t165866[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t165867[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73620, undefined, t165867, uint32_t(1)); })}; invoke(t165865, NM(481), SITE(110747), t165866, uint32_t(2)); }); });
(void)({ const Value t165868 = Q2_73628; ({ const Value t165869[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_73629, Value(false)}; invoke(t165868, NM(82), SITE(110748), t165869, uint32_t(6)); }); });
{ double k_73630 = 0.0;
for (; (k_73630 < 7.0); (k_73630 = (k_73630 + 1.0))) {
(void)({ const Value t165871[] = {K_73616, Q2_73628, Value(((-5.6) + (k_73630 * 1.7))), Value(0.95), ({ const Value t165872[] = {({ Value t165874 = G.SHADE_2472; element(t165874, Jmod(num(({ double t165873 = k_73630; add(Value(t165873), get(i_73617, NM(106), SITE(110749))); })), 6.0)); })}; call(mat5_73620, undefined, t165872, uint32_t(1)); }), ({ const Value t165875[] = {({ Value t165876 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t165876, Jmod(k_73630, 3.0)); })}; call(mat5_73620, undefined, t165875, uint32_t(1)); })}; call(G.body_2550, undefined, t165871, uint32_t(6)); });
} }
(void)({ const Value t165877 = Q2_73628; ({ const Value t165878[] = {({ const Value t165879[] = {Q2_73628, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2580, undefined, t165879, uint32_t(6)); }), ({ const Value t165880[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73620, undefined, t165880, uint32_t(1)); }), Value(1.4)}; invoke(t165877, NM(246), SITE(110750), t165878, uint32_t(3)); }); });
(void)({ const Value t165881 = Q2_73628; ({ const Value t165882[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_73629}; invoke(t165881, NM(245), SITE(110751), t165882, uint32_t(2)); }); });
(void)({ const Value t165883 = Q2_73628; ({ const Value t165884[] = {listed({({ const Value t165885 = global(NM(154), SITE(110752)); ({ const Value t165886[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w12007, "", 2, {}, 2))}; invoke(t165885, NM(100), SITE(110753), t165886, uint32_t(2)); }); })}), ({ const Value t165887[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73620, undefined, t165887, uint32_t(1)); }), Value(1.0)}; invoke(t165883, NM(246), SITE(110754), t165884, uint32_t(3)); }); });
(void)({ const Value t165888[] = {K_73616, Q2_73628, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM16_2533, Value(1.0), Value(2.0)}; call(G.lampRow_2289, undefined, t165888, uint32_t(6)); });
}
} }
return undefined;
}
// canoes 85532
Value w12068(const Call& c) { Globals& G = *now_; (void)c;     Value K_74020 = c[0]; Value q2_74021 = c[1]; Value T4_74022 = c[2]; 
Value f3_74023 = get(T4_74022, NM(161), SITE(111449)); const Value t167195 = listOf(({ const Value t167194[] = {K_74020, T4_74022, Value(1.1), Value(34.0)}; call(G.pace3_2583, undefined, t167194, uint32_t(4)); })); Value u_74024 = element(t167195, 0.0); Value a2_74025 = element(t167195, 1.0); double dir_74026 = (less(({ const Value t167196 = T4_74022; ({ const Value t167197[] = {Value(1.0)}; invoke(t167196, NM(126), SITE(111450), t167197, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t167198[] = {K_74020, a2_74025, Value(function(w12069, "", 0, {q2_74021, Value(dir_74026), u_74024, K_74020, T4_74022, f3_74023}, 2))}; call(G.faded2_2584, undefined, t167198, uint32_t(3)); });
return undefined;
}
// function 85534
Value w12069(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74021 = c.fn->held_()[0]; const double dir_74026 = num(c.fn->held_()[1]); const Value u_74024 = c.fn->held_()[2]; const Value K_74020 = c.fn->held_()[3]; const Value T4_74022 = c.fn->held_()[4]; const Value f3_74023 = c.fn->held_()[5];   
{ double e_74027 = 0.0;
for (; (e_74027 < 2.0); (e_74027 = (e_74027 + 1.0))) {
{
Value X_74028 = ({ Value t167200 = get(q2_74021, NM(77), SITE(111451)); add(t167200, Value((dir_74026 * (num(u_74024) - (e_74027 * 7.0))))); }); Value P14_74029 = ({ const Value t167201[] = {K_74020, T4_74022, X_74028, Value(({ Value t167202 = add(get(q2_74021, NM(108), SITE(111452)), Value(2.0)); (num(t167202) - (e_74027 * 2.0)); })), Value(dir_74026)}; call(G.afloat3_2585, undefined, t167201, uint32_t(5)); }); double s2_74030 = std::sin(({ double t167203 = (num(get(K_74020, NM(123), SITE(111453))) * 2.0); (t167203 + e_74027); }));
(void)({ const Value t167204 = P14_74029; ({ const Value t167205[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t167206[] = {(truthy(e_74027) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_74023, undefined, t167206, uint32_t(1)); })}; invoke(t167204, NM(481), SITE(111454), t167205, uint32_t(2)); }); });
for (Walk t167207(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t167207.next();) { const Value t167208 = listOf(t167207.now()); Value x_74031 = element(t167208, 0.0); Value k_74032 = element(t167208, 1.0);
{
(void)({ const Value t167209[] = {K_74020, P14_74029, x_74031, Value(0.2), ({ const Value t167210[] = {({ Value t167212 = G.SHADE_2472; element(t167212, Jmod(double(i32(num(add(({ Value t167211 = get(q2_74021, NM(110), SITE(111455)); add(t167211, Value((e_74027 * 2.0))); }), k_74032))) & i32(1023.0)), 6.0)); })}; call(f3_74023, undefined, t167210, uint32_t(1)); }), ({ const Value t167213[] = {(truthy(k_74032) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_74023, undefined, t167213, uint32_t(1)); })}; call(G.body_2550, undefined, t167209, uint32_t(6)); });
(void)({ const Value t167214 = P14_74029; ({ const Value t167215[] = {listed({listed({listed({add(add(x_74031, Value(0.5)), Value((0.2 * s2_74030))), Value(1.3)}), listed({Value((num(add(x_74031, Value(0.2))) - (0.2 * s2_74030))), Value((-0.1))})})}), ({ const Value t167216[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_74023, undefined, t167216, uint32_t(1)); }), Value(1.3)}; invoke(t167214, NM(246), SITE(111456), t167215, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 85645
Value w12082(const Call& c) { Globals& G = *now_; (void)c;   const double cx_74119 = num(c.fn->held_()[0]); const double h4_74117 = num(c.fn->held_()[1]); const double r_74116 = num(c.fn->held_()[2]); const double d_74108 = num(c.fn->held_()[3]);  Value __74124 = c[0]; Value e_74125 = c[1]; 
double a2_74126 = ({ double t167451 = (num(e_74125) / 9.0); (t167451 * G.TAU43_2531); });
return listed({listed({Value(f12080(cx_74119, d_74108)), Value((h4_74117 + 0.3))}), listed({Value(f12080((cx_74119 + (std::cos(a2_74126) * r_74116)), d_74108)), Value((h4_74117 + ((std::sin(a2_74126) * r_74116) * 0.4)))})});
}
// day15 86202
Value w12137(const Call& c) { (void)c;     Value e_74380 = c[0]; 
return Value(less(get(e_74380, NM(203), SITE(112012)), Value(0.6), 0));
}
// clear2 87065
Value f12195(Value K_74475, Value q2_74476, Value memo2_74473) { 
Value key7_74477 = ({ double t168246 = (num(get(q2_74476, NM(77), SITE(112072))) * 1000.0); add(Value(t168246), get(q2_74476, NM(108), SITE(112073))); });
Value v_74478 = ({ const Value t168247 = memo2_74473; ({ const Value t168248[] = {key7_74477}; invoke(t168247, NM(176), SITE(112074), t168248, uint32_t(1)); }); });
if (({ Value t168249 = v_74478; equal(t168249, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_74473, NM(177), SITE(112075)), Value(400.0), 1)) {
(void)({ const Value t168250 = memo2_74473; invoke(t168250, NM(178), SITE(112076), nullptr, uint32_t(0)); });
}
Value eye4_74479 = add(({ const Value t168251 = get(K_74475, NM(119), SITE(112077)); ({ const Value t168252[] = {get(q2_74476, NM(77), SITE(112078))}; invoke(t168251, NM(40), SITE(112079), t168252, uint32_t(1)); }); }), Value(4.6)); double foot8_74481 = ({ double t168254 = f12196(get(q2_74476, NM(108), SITE(112080)), K_74475, q2_74476, eye4_74479); (t168254 + (0.35 / num(({ Value t168253 = get(q2_74476, NM(108), SITE(112081)); add(t168253, get(K_74475, NM(285), SITE(112082))); })))); });
(void)(v_74478 = Value(true));
{ double z_74483 = 54.0;
for (; truthy(({ const bool t168257 = ({ double t168256 = z_74483; (t168256 < (num(get(q2_74476, NM(108), SITE(112083))) - 1.0)); }); !t168257 ? Value(t168257) : v_74478; })); (void)(z_74483 = (z_74483 + 3.0))) {
if ((f12196(Value(z_74483), K_74475, q2_74476, eye4_74479) > foot8_74481)) {
(void)(v_74478 = Value(false));
}
} }
(void)({ const Value t168258 = memo2_74473; ({ const Value t168259[] = {key7_74477, v_74478}; invoke(t168258, NM(179), SITE(112084), t168259, uint32_t(2)); }); });
}
}
return v_74478;
}
// swing 88323
Value w12332(const Call& c) { (void)c;     Value B12_75167 = c[0]; 
for (Walk t169541(listed({Value((-1.0)), Value(1.0)})); t169541.next();) { Value s2_75168 = t169541.now();
{
(void)({ const Value t169542 = B12_75167; ({ const Value t169543[] = {listed({listed({Value(((num(s2_75168) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_75168) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169542, NM(48), SITE(112740), t169543, uint32_t(3)); }); });
(void)({ const Value t169544 = B12_75167; ({ const Value t169545[] = {listed({listed({Value(((num(s2_75168) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_75168) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169544, NM(48), SITE(112741), t169545, uint32_t(3)); }); });
}
}
(void)({ const Value t169546 = B12_75167; ({ const Value t169547[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169546, NM(48), SITE(112742), t169547, uint32_t(3)); }); });
return undefined;
}
// function 90094
Value w12449(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75551 = c[0]; Value w_75552 = c[1]; Value h4_75553 = c[2]; Value sd_75554 = c[3]; 
Value c2_75555 = get(B12_75551, NM(128), SITE(113331));
(void)({ const Value t170406 = c2_75555; invoke(t170406, NM(31), SITE(113332), nullptr, uint32_t(0)); });
(void)({ const Value t170407 = c2_75555; ({ const Value t170408[] = {Value(1.0), Value((-1.0))}; invoke(t170407, NM(155), SITE(113333), t170408, uint32_t(2)); }); });
(void)({ const Value t170409 = G.TOWER2_2697; ({ const Value t170410[] = {B12_75551, w_75552, h4_75553, sd_75554}; invoke(t170409, NM(1618), SITE(113334), t170410, uint32_t(4)); }); });
(void)({ const Value t170411 = c2_75555; invoke(t170411, NM(38), SITE(113335), nullptr, uint32_t(0)); });
return undefined;
}
// get 90533
Value w12465(const Call& c) { Globals& G = *now_; (void)c;     Value t_75582 = c[0]; Value k_75583 = c[1]; 
return (equal(k_75583, get(global(NM(2299), SITE(113379)), NM(3038), SITE(113380))) ? Value(function(w12466, "", 0, {}, 2)) : G.NOTHING_2780);
}
// onto3 91661
Value w12516(const Call& c) { (void)c;     Value B12_75781 = c[0]; Value f3_75782 = c[1]; 
const Value t170897 = B12_75781; needObject(t170897); Value c2_75783 = get(t170897, NM(128), SITE(113582));
(void)({ const Value t170898 = c2_75783; invoke(t170898, NM(31), SITE(113583), nullptr, uint32_t(0)); });
(void)({ const Value t170899 = c2_75783; ({ const Value t170900[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t170899, NM(155), SITE(113584), t170900, uint32_t(2)); }); });
{ Finally fin_170901([&] {
(void)({ const Value t170902 = c2_75783; invoke(t170902, NM(38), SITE(113585), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t170903[] = {c2_75783}; call(f3_75782, undefined, t170903, uint32_t(1)); });
}
}
return undefined;
}
// function 92504
Value w12582(const Call& c) { (void)c;   const Value up6_76219 = c.fn->held_()[0]; const Value u_76224 = c.fn->held_()[1];  const Value t172305 = listOf(c[0]); Value x_76225 = element(t172305, 0.0); Value y_76226 = element(t172305, 1.0); Value i_76227 = c[1]; 
return listed({x_76225, add(y_76226, Value(((num(element(element(up6_76219, i_76227), 1.0)) - num(y_76226)) * num(u_76224))))});
}
// function 93406
Value w12641(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76566 = c.fn->held_()[0];  Value v_76571 = c[0]; 
return ({ const Value t173132 = ({ const Value t173131[] = {K_76566}; call(G.near6_2235, undefined, t173131, uint32_t(1)); }); ({ const Value t173133[] = {v_76571}; call(t173132, undefined, t173133, uint32_t(1)); }); });
}
// shape7 94290
Value w12745(const Call& c) { (void)c;     Value k_77089 = c[0]; Value f3_77090 = c[1]; Value t174089 = c[2]; if (t174089.undef()) t174089 = Value(6.0); Value n3_77091 = t174089; 
return Value(function(w12746, "", 3, {n3_77091, f3_77090}, 2));
}
// flats2 95341
Value w12790(const Call& c) { Globals& G = *now_; (void)c;     Value l_77344 = restArgs(c, 0); 
return ({ Arr* t174531 = array(3); t174531->push(TX(2213)); t174531->push(G.flats__6485); spread(t174531, l_77344); const Value t174531r = call(G.whole_3020, undefined, t174531->a, uint32_t(t174531->n)); keep(t174531); t174531r; });
}
// goes 96334
Value w12835(const Call& c) { Globals& G = *now_; (void)c;     Value K_77532 = c[0]; Value X_77533 = c[1]; Value z_77534 = c[2]; Value seed2_77535 = c[3]; Value len2_77536 = c[4]; Value v_77537 = c[5]; Value t174808 = c[6]; if (t174808.undef()) t174808 = Value(object()); Value o_77538 = t174808; Value f3_77539 = c[7]; 
double dir_77540 = (less(({ const Value t174809[] = {seed2_77535, Value(31.0)}; call(G.hash_224, undefined, t174809, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t174812 = listOf(({ const Value t174810[] = {get(K_77532, NM(123), SITE(115738)), v_77537, len2_77536, Value((num(({ const Value t174811[] = {seed2_77535, Value(32.0)}; call(G.hash_224, undefined, t174811, uint32_t(2)); })) * num(len2_77536))), Value(4.0)}; call(G.way_3013, undefined, t174810, uint32_t(5)); })); Value u_77541 = element(t174812, 0.0); Value a2_77542 = element(t174812, 1.0); Value k_77543 = ({ const Value t174813 = K_77532; ({ const Value t174814[] = {seed2_77535}; invoke(t174813, NM(353), SITE(115739), t174814, uint32_t(1)); }); });
if (less(a2_77542, Value(0.02), 0)) {
return undefined;
}
Value c2_77544 = get(K_77532, NM(128), SITE(115740)); Value g_77545 = get(c2_77544, NM(45), SITE(115741));
(void)({ const double t174815 = (num(g_77545) * num(a2_77542)); set(c2_77544, NM(45), Value(t174815), SITE(115742)); t174815; });
if (truthy(f3_77539)) {
(void)({ const Value t174816[] = {add(X_77533, Value((dir_77540 * num(u_77541)))), Value(dir_77540), u_77541}; call(f3_77539, undefined, t174816, uint32_t(3)); });
} else {
(void)({ const Value t174817 = K_77532; ({ const Value t174818[] = {add(X_77533, Value((dir_77540 * num(u_77541)))), z_77534, ({ Obj* t174819 = object(4); copyInto(t174819, k_77543); t174819->put(NM(114), Value(dir_77540)); t174819->put(NM(111), Value(((num(u_77541) / 0.72) * M_PI))); copyInto(t174819, o_77538); Value{t174819}; })}; invoke(t174817, NM(125), SITE(115743), t174818, uint32_t(3)); }); });
}
(void)({ const Value t174820 = g_77545; set(c2_77544, NM(45), t174820, SITE(115744)); t174820; });
return undefined;
}
// nose 97049
Value f12846(double x02_77642, double k_77643, Value P14_77617, double H6_77621, double N8_77637, Value w_77638) { 
return ({ const Value t175069 = P14_77617; ({ const Value t175070[] = {listed({listed({Value(x02_77642), Value((H6_77621 + 4.4))}), listed({Value((x02_77642 + ((k_77643 * N8_77637) * 0.5))), Value((H6_77621 + 4.3)), Value((x02_77642 + ((k_77643 * N8_77637) * 0.8))), Value((H6_77621 + 2.4))}), listed({Value((x02_77642 + (k_77643 * N8_77637))), Value((H6_77621 + 1.6)), Value((x02_77642 + ((k_77643 * N8_77637) * 0.97))), Value((H6_77621 + 0.9))}), listed({Value(x02_77642), Value((H6_77621 + 0.9))})}), w_77638}; invoke(t175069, NM(481), SITE(115864), t175070, uint32_t(2)); }); });
}
// greenhouses 97148
Value w12855(const Call& c) { Globals& G = *now_; (void)c;     Value K_77703 = c[0]; Value i_77704 = c[1]; Value T4_77705 = c[2]; 
Value P14_77706 = ({ const Value t175226[] = {K_77703, T4_77705}; call(G.at6_3069, undefined, t175226, uint32_t(2)); }); Value f3_77707 = ({ const Value t175227[] = {K_77703}; call(G.near6_2235, undefined, t175227, uint32_t(1)); }); double n3_77708 = (4.0 + double(i32((num(({ const Value t175228 = T4_77705; ({ const Value t175229[] = {Value(1.0)}; invoke(t175228, NM(126), SITE(115976), t175229, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_77709 = 0.0;
for (; (e_77709 < n3_77708); (e_77709 = (e_77709 + 1.0))) {
{
double a2_77710 = ((e_77709 - (n3_77708 / 2.0)) * 7.4); double on13_77711 = ({ Value t175234 = ({ const Value t175231[] = {K_77703}; call(G.eve3_2962, undefined, t175231, uint32_t(1)); }); (num(t175234) * (less(({ const Value t175232 = T4_77705; ({ const Value t175233[] = {Value((10.0 + e_77709))}; invoke(t175232, NM(126), SITE(115977), t175233, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t175235 = P14_77706; ({ const Value t175236[] = {listed({listed({Value(a2_77710), Value(0.0)}), listed({Value(a2_77710), Value(2.0), Value((a2_77710 + 0.8)), Value(2.8)}), listed({Value((a2_77710 + 3.3)), Value(4.6), Value((a2_77710 + 5.8)), Value(2.8)}), listed({Value((a2_77710 + 6.6)), Value(2.0), Value((a2_77710 + 6.6)), Value(0.0)})}), ({ const Value t175237 = K_77703; ({ const Value t175238[] = {({ const Value t175239 = K_77703; ({ const Value t175240[] = {({ const Value t175241 = K_77703; ({ const Value t175242[] = {({ const Value t175243 = get(K_77703, NM(171), SITE(115978)); ({ const Value t175244[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t175243, NM(267), SITE(115979), t175244, uint32_t(1)); }); }), get(get(K_77703, NM(171), SITE(115980)), NM(274), SITE(115981)), Value(0.3)}; invoke(t175241, NM(234), SITE(115982), t175242, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_77711)}; invoke(t175239, NM(234), SITE(115983), t175240, uint32_t(3)); }); }), Value(0.92)}; invoke(t175237, NM(233), SITE(115984), t175238, uint32_t(2)); }); })}; invoke(t175235, NM(481), SITE(115985), t175236, uint32_t(2)); }); });
(void)({ const Value t175245 = P14_77706; ({ const Value t175246[] = {listed({listed({listed({Value((a2_77710 + 3.3)), Value(0.0)}), listed({Value((a2_77710 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_77710 + 0.4)), Value(2.0)}), listed({Value((a2_77710 + 6.2)), Value(2.0)})})}), ({ const Value t175247[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_77707, undefined, t175247, uint32_t(1)); }), Value(0.8)}; invoke(t175245, NM(246), SITE(115986), t175246, uint32_t(3)); }); });
(void)({ const Value t175248 = P14_77706; ({ const Value t175249[] = {Value((a2_77710 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t175250[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_77707, undefined, t175250, uint32_t(1)); })}; invoke(t175248, NM(82), SITE(115987), t175249, uint32_t(5)); }); });
}
} }
(void)f3593(K_77703, P14_77706, (((-n3_77708) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(8567), undefined);
(void)f3593(K_77703, P14_77706, (((-n3_77708) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(8568), undefined);
return undefined;
}
// waterwheel 97620
Value w12898(const Call& c) { Globals& G = *now_; (void)c;     Value K_78053 = c[0]; Value i_78054 = c[1]; Value T4_78055 = c[2]; 
Value P14_78056 = ({ const Value t176316[] = {K_78053, T4_78055}; call(G.at6_3069, undefined, t176316, uint32_t(2)); }); Value f3_78057 = ({ const Value t176317[] = {K_78053}; call(G.near6_2235, undefined, t176317, uint32_t(1)); }); const Value t176318 = K_78053; needObject(t176318); Value c2_78058 = get(t176318, NM(128), SITE(116524)); Value a2_78059 = ({ const Value t176319 = K_78053; ({ const Value t176320[] = {add(TX(7978), ({ const Value t176321[] = {get(i_78054, NM(106), SITE(116525)), Value(9.0)}; call(G.mod2_3016, undefined, t176321, uint32_t(2)); })), Value(0.5)}; invoke(t176319, NM(363), SITE(116526), t176320, uint32_t(2)); }); }); double R3_78060 = 2.6;
(void)({ const Value t176322 = P14_78056; ({ const Value t176323[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t176324[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_78057, undefined, t176324, uint32_t(1)); })}; invoke(t176322, NM(82), SITE(116527), t176323, uint32_t(5)); }); });
(void)({ const Value t176325 = P14_78056; ({ const Value t176326[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t176327[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_78057, undefined, t176327, uint32_t(1)); })}; invoke(t176325, NM(82), SITE(116528), t176326, uint32_t(5)); }); });
(void)({ const Value t176328[] = {K_78053, P14_78056, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t176329[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_78057, undefined, t176329, uint32_t(1)); }), get(i_78054, NM(106), SITE(116529))}; call(G.lattice2_3062, undefined, t176328, uint32_t(8)); });
(void)({ const Value t176330[] = {K_78053, P14_78056, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t176331[] = {G.THATCH2_3084}; call(f3_78057, undefined, t176331, uint32_t(1)); }), made(SHAPE(1903), {Value(0.9), Value(1.0)})}; call(G.roof2_2971, undefined, t176330, uint32_t(8)); });
(void)({ const Value t176332 = P14_78056; ({ const Value t176333[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t176334[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_78057, undefined, t176334, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P14_78056, NM(235), SITE(116530))))))}; invoke(t176332, NM(246), SITE(116531), t176333, uint32_t(3)); }); });
(void)({ const Value t176336 = ({ const Value t176335[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_78057, undefined, t176335, uint32_t(1)); }); set(c2_78058, NM(158), t176336, SITE(116532)); t176336; });
(void)({ const double t176337 = Jmax(1.4, (0.26 * num(get(P14_78056, NM(235), SITE(116533))))); set(c2_78058, NM(162), Value(t176337), SITE(116534)); t176337; });
(void)({ const Value t176338 = c2_78058; invoke(t176338, NM(159), SITE(116535), nullptr, uint32_t(0)); });
(void)({ const Value t176339 = c2_78058; ({ const Value t176340[] = {({ const Value t176341 = P14_78056; ({ const Value t176342[] = {Value(2.8)}; invoke(t176341, NM(83), SITE(116536), t176342, uint32_t(1)); }); }), ({ const Value t176343 = P14_78056; ({ const Value t176344[] = {Value(2.5)}; invoke(t176343, NM(241), SITE(116537), t176344, uint32_t(1)); }); }), Value((R3_78060 * num(get(P14_78056, NM(235), SITE(116538))))), Value(0.0), Value(G.TAU53_2941)}; invoke(t176339, NM(175), SITE(116539), t176340, uint32_t(5)); }); });
(void)({ const Value t176345 = c2_78058; ({ const Value t176346[] = {({ const Value t176347 = P14_78056; ({ const Value t176348[] = {Value((2.8 + (R3_78060 * 0.8)))}; invoke(t176347, NM(83), SITE(116540), t176348, uint32_t(1)); }); }), ({ const Value t176349 = P14_78056; ({ const Value t176350[] = {Value(2.5)}; invoke(t176349, NM(241), SITE(116541), t176350, uint32_t(1)); }); })}; invoke(t176345, NM(166), SITE(116542), t176346, uint32_t(2)); }); });
(void)({ const Value t176351 = c2_78058; ({ const Value t176352[] = {({ const Value t176353 = P14_78056; ({ const Value t176354[] = {Value(2.8)}; invoke(t176353, NM(83), SITE(116543), t176354, uint32_t(1)); }); }), ({ const Value t176355 = P14_78056; ({ const Value t176356[] = {Value(2.5)}; invoke(t176355, NM(241), SITE(116544), t176356, uint32_t(1)); }); }), Value(((R3_78060 * 0.8) * num(get(P14_78056, NM(235), SITE(116545))))), Value(0.0), Value(G.TAU53_2941)}; invoke(t176351, NM(175), SITE(116546), t176352, uint32_t(5)); }); });
(void)({ const Value t176357 = c2_78058; invoke(t176357, NM(163), SITE(116547), nullptr, uint32_t(0)); });
(void)({ const Value t176358 = P14_78056; ({ const Value t176359[] = {({ const Value t176360 = global(NM(154), SITE(116548)); ({ const Value t176361[] = {made(SHAPE(11), {Value(10.0)}), Value(function(w12899, "", 2, {a2_78059, Value(R3_78060)}, 2))}; invoke(t176360, NM(100), SITE(116549), t176361, uint32_t(2)); }); }), ({ const Value t176362[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_78057, undefined, t176362, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P14_78056, NM(235), SITE(116550))))))}; invoke(t176358, NM(246), SITE(116551), t176359, uint32_t(3)); }); });
{
Value wet7_78063 = ({ const Value t176363 = K_78053; ({ const Value t176364[] = {({ const Value t176365 = get(K_78053, NM(171), SITE(116552)); ({ const Value t176366[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t176365, NM(267), SITE(116553), t176366, uint32_t(1)); }); }), Value(0.62)}; invoke(t176363, NM(233), SITE(116554), t176364, uint32_t(2)); }); }); Value l_78064 = Value(array());
{ double e_78065 = 0.0;
for (; (e_78065 < 14.0); (e_78065 = (e_78065 + 1.0))) {
{
Value u_78066 = ({ Value t176368 = get(K_78053, NM(123), SITE(116555)); double t176369 = e_78065; f58(t176368, 0.5, t176369, Value(14.0), get(i_78054, NM(106), SITE(116556))); }); double g_78067 = ((-1.25) + (2.5 * num(u_78066))); double r_78068 = (R3_78060 * (1.06 + (0.1 * num(({ const Value t176370[] = {Value(e_78065), Value(3.0)}; call(G.hash_224, undefined, t176370, uint32_t(2)); }))))); double x_78069 = (2.8 + (std::cos(g_78067) * r_78068)); double y_78070 = Jmax(0.2, (2.5 - (std::sin(g_78067) * r_78068)));
(void)({ const Value t176371 = l_78064; ({ const Value t176372[] = {listed({listed({Value(x_78069), Value(y_78070)}), listed({Value((x_78069 + 0.02)), Value(Jmax(0.1, (y_78070 - 0.34)))})})}; invoke(t176371, NM(2), SITE(116557), t176372, uint32_t(1)); }); });
}
} }
(void)({ const Value t176373 = P14_78056; ({ const Value t176374[] = {l_78064, wet7_78063, Value(Jmax(1.0, (0.07 * num(get(P14_78056, NM(235), SITE(116558))))))}; invoke(t176373, NM(246), SITE(116559), t176374, uint32_t(3)); }); });
(void)({ const Value t176375 = P14_78056; ({ const Value t176376[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_78063}; invoke(t176375, NM(481), SITE(116560), t176376, uint32_t(3)); }); });
(void)({ const Value t176377 = P14_78056; ({ const Value t176378[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t176379[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_78057, undefined, t176379, uint32_t(1)); }), Value(1.3)}; invoke(t176377, NM(246), SITE(116561), t176378, uint32_t(3)); }); });
}
(void)({ const Value t176380 = P14_78056; ({ const Value t176381[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t176382 = K_78053; ({ const Value t176383[] = {({ const Value t176384 = K_78053; ({ const Value t176385[] = {get(get(K_78053, NM(171), SITE(116562)), NM(274), SITE(116563)), ({ const Value t176386 = get(K_78053, NM(171), SITE(116564)); ({ const Value t176387[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t176386, NM(267), SITE(116565), t176387, uint32_t(1)); }); }), Value(0.4)}; invoke(t176384, NM(234), SITE(116566), t176385, uint32_t(3)); }); }), Value(0.9)}; invoke(t176382, NM(233), SITE(116567), t176383, uint32_t(2)); }); }), Value(false)}; invoke(t176380, NM(245), SITE(116568), t176381, uint32_t(3)); }); });
(void)({ const Value t176388[] = {K_78053, P14_78056, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_78054, NM(106), SITE(116569)), Value(9.0)}; call(G.rim_3092, undefined, t176388, uint32_t(7)); });
(void)({ const Value t176389[] = {K_78053, P14_78056, Value(11.4), Value(6.0), TX(2293), ({ const Value t176390[] = {get(i_78054, NM(106), SITE(116570)), Value(6.0)}; call(G.mod2_3016, undefined, t176390, uint32_t(2)); })}; call(G.grow2_3003, undefined, t176389, uint32_t(6)); });
return undefined;
}
// P28 98105
Value w12936(const Call& c) { (void)c;     Value o_78335 = c[0]; 
for (Keys t177087(o_78335); t177087.next();) { Value k_78336 = t177087.now();
if ((((((((equal(k_78336, TX(572)) || equal(k_78336, TX(522))) || equal(k_78336, TX(1393))) || equal(k_78336, TX(315))) || equal(k_78336, TX(6691))) || equal(k_78336, TX(494))) && equal(Value(kindOf(element(o_78335, k_78336))), TX(100))) && !equal(Value(kindOf(globalOr(NM(369)))), TX(0)))) {
{
(void)({ const Value t177089 = o_78335; Value t177088 = get(t177089, NM(843), SITE(116919)); if (!truthy(t177088)) { t177088 = get(o_78335, NM(182), SITE(116921)); set(t177089, NM(843), t177088, SITE(116920)); } t177088; });
(void)({ const Value t177091 = ({ const Value t177090[] = {element(o_78335, k_78336)}; construct(global(NM(369), SITE(116922)), t177090, uint32_t(1)); }); put(o_78335, k_78336, t177091); t177091; });
}
}
}
return o_78335;
}
// uni 98162
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value K_78370 = c[0]; Value i_78371 = c[1]; Value j_78372 = c[2]; 
bool summer3_78373 = (less(get(get(K_78370, NM(120), SITE(116962)), NM(104), SITE(116963)), Value(19.0), 1) || (less(({ const Value t177141[] = {K_78370}; call(G.dayOf2_2950, undefined, t177141, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t177142[] = {K_78370}; call(G.dayOf2_2950, undefined, t177142, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t177143 = object(5); copyInto(t177143, ({ const Value t177144 = K_78370; ({ const Value t177145[] = {add(Value((num(i_78371) * 5.0)), j_78372)}; invoke(t177144, NM(353), SITE(116964), t177145, uint32_t(1)); }); })); t177143->put(NM(130), (summer3_78373 ? TX(2339) : TX(8610))); t177143->put(NM(131), TX(8610)); t177143->put(NM(57), (truthy(Jmod(num(j_78372), 2.0)) ? TX(72) : ({ 0.0; undefined; }))); t177143->put(NM(147), TX(8611)); Value{t177143}; });
}
// function 100214
Value w13133(const Call& c) { Globals& G = *now_; (void)c;     Value e_79384 = c[0]; 
return ({ const Value t179804 = ({ const Value t179802[] = {e_79384}; call(G.white_3153, undefined, t179802, uint32_t(1)); }); !truthy(t179804) ? t179804 : ({ const Value t179803[] = {e_79384}; call(G.day16_3149, undefined, t179803, uint32_t(1)); }); });
}
// function 101446
Value w13226(const Call& c) { (void)c;   const Value z_79772 = c.fn->held_()[0];  Value i_79773 = c[0]; 
return Value((equal(get(i_79773, NM(85), SITE(118986)), TX(181)) ? less(z_79772, Value((num(get(i_79773, NM(108), SITE(118984))) - 120.0)), 1) : (std::fabs((num(get(i_79773, NM(108), SITE(118985))) - num(z_79772))) < 42.0)));
}
// place9 101586
Value f13248(Value X_79930, Value h4_79921, Value o_79922, Value l_79920, Value T4_79923, Value k_79927, Value E2_79924) { Globals& G = *now_; 
double n3_79931 = std::floor((num(X_79930) / 100.0)); Value H6_79932 = ({ const Value t180740 = h4_79921; ({ const Value t180741[] = {Value(n3_79931)}; invoke(t180740, NM(176), SITE(119177), t180741, uint32_t(1)); }); }); Value O2_79933 = ({ const Value t180742 = o_79922; ({ const Value t180743[] = {Value(n3_79931)}; invoke(t180742, NM(176), SITE(119178), t180743, uint32_t(1)); }); });
if ((((!truthy(H6_79932) || !truthy(O2_79933)) || less(X_79930, get(l_79920, NM(100), SITE(119179)), 0)) || less(X_79930, get(l_79920, NM(504), SITE(119180)), 1))) {
return null;
}
double u_79934 = ({ double t180744 = (num(X_79930) - (n3_79931 * 100.0)); (t180744 / G.PACE2_3239); }); double i_79935 = Jmin((num(lengthOf(H6_79932, SITE(119181))) - 2.0), std::floor(u_79934)); Value p_79936 = ({ const Value t180745 = T4_79923; ({ const Value t180746[] = {X_79930, Value(object())}; invoke(t180745, NM(53), SITE(119182), t180746, uint32_t(2)); }); }); Value b_79937 = ({ const Value t180747[] = {({ Obj* t180748 = object(2); copyInto(t180748, p_79936); copyInto(t180748, ({ const Value t180749 = T4_79923; ({ const Value t180750[] = {X_79930, Value(object())}; invoke(t180749, NM(979), SITE(119183), t180750, uint32_t(2)); }); })); Value{t180748}; }), Value(({ Value t180752 = ({ const Value t180751[] = {element(O2_79933, i_79935), element(O2_79933, (i_79935 + 1.0)), Value((u_79934 - i_79935))}; call(G.mix3_221, undefined, t180751, uint32_t(3)); }); (num(t180752) - num(element(get(l_79920, NM(1430), SITE(119184)), k_79927))); }))}; call(G.bow2_3190, undefined, t180747, uint32_t(2)); });
return listed({Value(({ Value t180754 = ({ Value t180753 = get(p_79936, NM(7), SITE(119185)); add(t180753, Value((std::cos(num(get(p_79936, NM(95), SITE(119186)))) * num(b_79937)))); }); (num(t180754) - num(element(E2_79924, 0.0))); })), Value(({ Value t180756 = ({ const Value t180755[] = {element(H6_79932, i_79935), element(H6_79932, (i_79935 + 1.0)), Value((u_79934 - i_79935))}; call(G.mix3_221, undefined, t180755, uint32_t(3)); }); (num(t180756) - num(element(E2_79924, 1.0))); })), Value(({ Value t180758 = ({ Value t180757 = get(p_79936, NM(108), SITE(119187)); add(t180757, Value((std::sin(num(get(p_79936, NM(95), SITE(119188)))) * num(b_79937)))); }); (num(t180758) - num(element(E2_79924, 2.0))); }))});
}
// cloth 103646
Value w13389(const Call& c) { (void)c;   const Value K_80748 = c.fn->held_()[0]; const Value a2_80749 = c.fn->held_()[1]; const Value b_80750 = c.fn->held_()[2]; const Value g_80751 = c.fn->held_()[3]; const Value S37_80754 = c.fn->held_()[4]; const Value bam_80753 = c.fn->held_()[5];  Value A3_80858 = c[0]; Value B12_80859 = c[1]; 
return f13370(A3_80858, B12_80859, 1.9, Value(function(w13390, "", 3, {K_80748, bam_80753}, 2)), a2_80749, b_80750, g_80751, S37_80754);
}
// build 103800
Value w13404(const Call& c) { Globals& G = *now_; (void)c;     Value K_80957 = c[0]; Value X_80958 = c[1]; Value near13_80959 = c[2]; Value s2_80960 = c[3]; 
Value n3_80961 = get(K_80957, NM(115), SITE(120010));
if (equal(n3_80961, Value((less(s2_80960, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t182529 = K_80957; ({ const Value t182530[] = {add(X_80958, Value(8.0)), Value(7.0)}; invoke(t182529, NM(53), SITE(120011), t182530, uint32_t(2)); }); });
(void)({ const Value t182531 = K_80957; ({ const Value t182532[] = {add(X_80958, Value(2.0)), add(X_80958, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_3305, NM(618), SITE(120012)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t182531, NM(253), SITE(120013), t182532, uint32_t(10)); }); });
(void)({ const Value t182533 = K_80957; ({ const Value t182534[] = {add(X_80958, Value(2.0)), add(X_80958, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t182535[] = {get(G.C2_3305, NM(3099), SITE(120014)), Value(0.84)}; call(G.dim6_3304, undefined, t182535, uint32_t(2)); })}; invoke(t182533, NM(341), SITE(120015), t182534, uint32_t(6)); }); });
{ double i_80962 = 0.0;
for (; (i_80962 < 3.0); (i_80962 = (i_80962 + 1.0))) {
{
(void)({ const Value t182537 = K_80957; ({ const Value t182538[] = {({ Value t182539 = add(X_80958, Value(3.0)); add(t182539, Value((i_80962 * 4.0))); }), ({ Value t182540 = add(X_80958, Value(4.3)); add(t182540, Value((i_80962 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_3305, NM(266), SITE(120016))}; invoke(t182537, NM(341), SITE(120017), t182538, uint32_t(6)); }); });
(void)({ const Value t182541 = K_80957; ({ const Value t182542[] = {({ Value t182543 = add(X_80958, Value(2.9)); add(t182543, Value((i_80962 * 4.0))); }), ({ Value t182544 = add(X_80958, Value(4.4)); add(t182544, Value((i_80962 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t182541, NM(341), SITE(120018), t182542, uint32_t(6)); }); });
for (Walk t182545(listed({Value((-0.5)), Value(1.35)})); t182545.next();) { Value e_80963 = t182545.now();
(void)({ const Value t182546 = K_80957; ({ const Value t182547[] = {add(({ Value t182548 = add(X_80958, Value(3.0)); add(t182548, Value((i_80962 * 4.0))); }), e_80963), add(({ Value t182549 = add(X_80958, Value(3.45)); add(t182549, Value((i_80962 * 4.0))); }), e_80963), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t182546, NM(341), SITE(120019), t182547, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t182550 = K_80957; ({ const Value t182551[] = {add(X_80958, Value(5.2)), add(X_80958, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t182552[] = {get(G.C2_3305, NM(618), SITE(120020)), Value(0.6)}; call(G.dim6_3304, undefined, t182552, uint32_t(2)); })}; invoke(t182550, NM(341), SITE(120021), t182551, uint32_t(6)); }); });
(void)({ const Value t182553 = K_80957; ({ const Value t182554[] = {add(X_80958, Value(2.2)), add(X_80958, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_3305, NM(257), SITE(120022)), Value(2.0)}; invoke(t182553, NM(341), SITE(120023), t182554, uint32_t(7)); }); });
(void)({ const Value t182555 = get(K_80957, NM(258), SITE(120024)); ({ const Value t182556[] = {made(SHAPE(1938), {add(X_80958, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t182555, NM(2), SITE(120025), t182556, uint32_t(1)); }); });
{ double i_80964 = 0.0;
for (; (i_80964 < 3.0); (i_80964 = (i_80964 + 1.0))) {
{
(void)({ const Value t182558 = K_80957; ({ const Value t182559[] = {({ Value t182560 = add(X_80958, Value(4.0)); add(t182560, Value((i_80964 * 4.0))); }), Value(4.4)}; invoke(t182558, NM(53), SITE(120026), t182559, uint32_t(2)); }); });
(void)({ const Value t182561 = K_80957; ({ const Value t182562[] = {({ Value t182563 = add(X_80958, Value(3.0)); add(t182563, Value((i_80964 * 4.0))); }), ({ Value t182564 = add(X_80958, Value(5.2)); add(t182564, Value((i_80964 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_3305, NM(618), SITE(120027))}; invoke(t182561, NM(82), SITE(120028), t182562, uint32_t(7)); }); });
(void)({ const Value t182565 = K_80957; ({ const Value t182566[] = {({ Value t182567 = add(X_80958, Value(3.3)); add(t182567, Value((i_80964 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3305, NM(618), SITE(120029))}; invoke(t182565, NM(460), SITE(120030), t182566, uint32_t(6)); }); });
(void)({ const Value t182568 = K_80957; ({ const Value t182569[] = {({ Value t182570 = add(X_80958, Value(4.9)); add(t182570, Value((i_80964 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3305, NM(618), SITE(120031))}; invoke(t182568, NM(460), SITE(120032), t182569, uint32_t(6)); }); });
(void)({ const Value t182571 = K_80957; ({ const Value t182572[] = {({ Value t182573 = add(X_80958, Value(3.5)); add(t182573, Value((i_80964 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t182571, NM(1656), SITE(120033), t182572, uint32_t(4)); }); });
(void)({ const Value t182574 = K_80957; ({ const Value t182575[] = {({ Value t182576 = add(X_80958, Value(4.5)); add(t182576, Value((i_80964 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t182574, NM(1656), SITE(120034), t182575, uint32_t(4)); }); });
}
} }
(void)({ const Value t182577 = K_80957; ({ const Value t182578[] = {X_80958, add(X_80958, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t182577, NM(1686), SITE(120035), t182578, uint32_t(4)); }); });
}
} else {
if (equal(n3_80961, Value((less(s2_80960, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t182579 = K_80957; ({ const Value t182580[] = {add(X_80958, Value(10.0)), Value(16.0)}; invoke(t182579, NM(53), SITE(120036), t182580, uint32_t(2)); }); });
(void)({ const Value t182581 = K_80957; ({ const Value t182582[] = {X_80958, add(X_80958, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t182581, NM(253), SITE(120037), t182582, uint32_t(10)); }); });
(void)({ const Value t182583 = K_80957; ({ const Value t182584[] = {add(X_80958, Value(2.0)), add(X_80958, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t182583, NM(341), SITE(120038), t182584, uint32_t(6)); }); });
{ double i_80965 = 0.0;
for (; (i_80965 < 4.0); (i_80965 = (i_80965 + 1.0))) {
(void)({ const Value t182586 = K_80957; ({ const Value t182587[] = {({ Value t182588 = add(X_80958, Value(2.0)); add(t182588, Value((i_80965 * 1.4))); }), ({ Value t182589 = add(X_80958, Value(3.3)); add(t182589, Value((i_80965 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t182586, NM(341), SITE(120039), t182587, uint32_t(6)); }); });
} }
(void)f3818(K_80957, add(X_80958, Value(1.0)), 9.0);
(void)({ const Value t182590 = K_80957; ({ const Value t182591[] = {X_80958, add(X_80958, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t182590, NM(1686), SITE(120040), t182591, uint32_t(4)); }); });
}
} else {
(void)({ const Value t182592[] = {K_80957, X_80958, near13_80959, s2_80960, made(SHAPE(1944), {Value(1.0), Value(1.0)})}; call(G.fields_6587, undefined, t182592, uint32_t(5)); });
}
}
if (((Jmod(num(n3_80961), 4.0) == 2.0) && less(near13_80959, Value(0.6), 0))) {
(void)f3818(K_80957, add(X_80958, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_80961), 2.0) == 0.0)) {
(void)({ const Value t182593 = K_80957; ({ const Value t182594[] = {Value((num(X_80958) - 2.6)), Value(3.0)}; invoke(t182593, NM(3104), SITE(120041), t182594, uint32_t(2)); }); });
}
if ((Jmod(num(n3_80961), 3.0) == 0.0)) {
(void)({ const Value t182595 = K_80957; ({ const Value t182596[] = {add(X_80958, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t182597 = K_80957; ({ const Value t182598[] = {listed({get(G.C2_3305, NM(1095), SITE(120042)), get(G.C2_3305, NM(332), SITE(120043)), get(G.C2_3305, NM(1536), SITE(120044))})}; invoke(t182597, NM(917), SITE(120045), t182598, uint32_t(1)); }); }), get(G.C2_3305, NM(332), SITE(120046))}; invoke(t182595, NM(3105), SITE(120047), t182596, uint32_t(5)); }); });
}
return undefined;
}
// one8 104661
Value f13446(double a2_81191, double l_81192, double w_81193) { 
double s2_81194 = std::sin(a2_81191); double c2_81195 = std::cos(a2_81191);
return ({ const Value t183642 = listed({listed({Value((-0.16)), Value((-w_81193))}), listed({Value((-0.16)), Value(w_81193)}), listed({Value(l_81192), Value((w_81193 * 0.6))}), listed({Value(l_81192), Value(((-w_81193) * 0.6))})}); ({ const Value t183643[] = {Value(function(w13447, "", 1, {Value(s2_81194), Value(c2_81195)}, 2))}; invoke(t183642, NM(16), SITE(120603), t183643, uint32_t(1)); }); });
}
// d 105165
Value f13465(Value c2_81274, double f3_81275, Value k_81276) { 
return (equal(k_81276, Value(2.0)) ? c2_81274 : listed({Value((num(element(c2_81274, 0.0)) * f3_81275)), Value((num(element(c2_81274, 1.0)) * f3_81275)), Value((num(element(c2_81274, 2.0)) * f3_81275))}));
}
// florida 105452
Value w13471(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81300 = c[0]; 
return ({ Arr* t183805 = array(2); spread(t183805, (truthy(get(R3_81300, NM(3033), SITE(120718))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t183805, (truthy(get(R3_81300, NM(1567), SITE(120719))) ? G.FARS_3364 : Value(array()))); Value{t183805}; });
}
// function 106074
Value w13591(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_81851 = c.fn->held_()[0]; const Value i_81856 = c.fn->held_()[1]; const Value lats_81842 = c.fn->held_()[2]; const Value l_81840 = c.fn->held_()[3]; const Value h4_81824 = c.fn->held_()[4]; const Value s2_81855 = c.fn->held_()[5]; const Value side7_81850 = c.fn->held_()[6]; const Value base10_81838 = c.fn->held_()[7];  Value v_81857 = c[0]; Value j_81858 = c[1]; 
Value p_81859 = element(R3_81851, i_81856); double up6_81860 = (truthy(j_81858) ? std::fabs(({ double t184925 = ({ Value t184922 = element(p_81859, ({ Value t184921 = add(j_81858, Value(1.0)); Jmin(num(t184921), (num(lengthOf(lats_81842, SITE(121441))) - 1.0)); })); (num(t184922) - num(element(p_81859, (num(j_81858) - 1.0)))); }); (t184925 / ({ Value t184924 = element(lats_81842, ({ Value t184923 = add(j_81858, Value(1.0)); Jmin(num(t184923), (num(lengthOf(lats_81842, SITE(121442))) - 1.0)); })); (num(t184924) - num(element(lats_81842, (num(j_81858) - 1.0)))); })); })) : 0.1); double i0_81861 = Jmax(0.0, (num(i_81856) - 1.0)); double i1_81862 = ({ double t184926 = (num(lengthOf(l_81840, SITE(121443))) - 1.0); Jmin(t184926, num(add(i_81856, Value(1.0)))); }); double al_81863 = ({ double t184929 = ({ Value t184927 = element(element(R3_81851, i1_81862), j_81858); (num(t184927) - num(element(element(R3_81851, i0_81861), j_81858))); }); (t184929 / Jmax(0.5, ({ Value t184928 = element(l_81840, i1_81862); (num(t184928) - num(element(l_81840, i0_81861))); }))); }); Value sh3_81864 = ({ const Value t184930[] = {Value((({ double t184935 = (((0.96 - (0.2 * up6_81860)) - ((0.16 * al_81863) * ((al_81863 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t184931[] = {get(h4_81824, NM(106), SITE(121444)), Value(72.0), Value((({ double t184932 = (num(s2_81855) / 70.0); (t184932 + ((num(side7_81850) * num(v_81857)) / 40.0)); }) + 90.0))}; call(G.noise_225, undefined, t184931, uint32_t(3)); })))); (t184935 + (0.1 * num(({ const Value t184933[] = {get(h4_81824, NM(106), SITE(121445)), Value(74.0), Value((({ double t184934 = (num(s2_81855) / 19.0); (t184934 + ((num(side7_81850) * num(v_81857)) / 13.0)); }) + 400.0))}; call(G.noise_225, undefined, t184933, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_220, undefined, t184930, uint32_t(3)); });
return ({ const Value t184936[] = {base10_81838, sh3_81864}; call(G.dim7_3381, undefined, t184936, uint32_t(2)); });
}
// function 106444
Value w13688(const Call& c) { (void)c;   const Value o_82390 = c.fn->held_()[0];  Value f3_82400 = c[0]; 
return add(({ const Value t185531[] = {f3_82400}; call(o_82390, undefined, t185531, uint32_t(1)); }), Value(0.7));
}
// P14 106923
Value f13779(Value f3_82849, Value o_82850, Value u_82851, Value out10_82836) { 
return listed({({ Value t186206 = get(f3_82849, NM(7), SITE(122443)); add(t186206, Value((num(get(f3_82849, NM(128), SITE(122444))) * num(o_82850)))); }), add(Value(({ Value t186207 = get(f3_82849, NM(200), SITE(122445)); (num(t186207) - num(get(out10_82836, NM(8), SITE(122446)))); })), u_82851), ({ Value t186208 = get(f3_82849, NM(108), SITE(122447)); add(t186208, Value((num(get(f3_82849, NM(115), SITE(122448))) * num(o_82850)))); })});
}
// function 107506
Value w13816(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83028 = c[0]; Value b_83029 = c[1]; 
return Value(({ Value t186452 = ({ const Value t186450[] = {a2_83028}; call(G.lum_3406, undefined, t186450, uint32_t(1)); }); (num(t186452) - num(({ const Value t186451[] = {b_83029}; call(G.lum_3406, undefined, t186451, uint32_t(1)); }))); }));
}
// wallAt 108661
Value w13877(const Call& c) { (void)c;     Value c2_83135 = c[0]; Value u_83136 = c[1]; 
return Value(({ Value t186609 = ({ Value t186607 = get(c2_83135, NM(236), SITE(122738)); add(t186607, Value((0.28 * Jmin(1.0, (num(u_83136) / Jmax(0.02, num(get(c2_83135, NM(828), SITE(122739))))))))); }); Jmax(Jmax(num(t186609), (({ Value t186608 = get(c2_83135, NM(237), SITE(122740)); (num(t186608) - num(get(c2_83135, NM(181), SITE(122741)))); }) + 0.08)), 0.0); }));
}
// function 109108
Value w13893(const Call& c) { (void)c;   const Value which_83238 = c.fn->held_()[0];  Value q2_83242 = c[0]; 
return Value(equal(get(q2_83242, NM(64), SITE(122907)), which_83238));
}
// one8 110676
Value f13975(Value R3_83589, Value m3_83590, Value side7_83580, Value w_83581, Value X_83577, Value z_83578, Value h4_83579, Box* k_83587) { Globals& G = *now_; 
Value F6_83591 = get(R3_83589, NM(652), SITE(123596));
if ((!truthy(F6_83591) || less(m3_83590, Value(0.01), 0))) {
return undefined;
}
double S37_83592 = ((num(side7_83580) * 40.0) + 760.0); Value g_83593 = ({ const Value t187728[] = {get(w_83581, NM(106), SITE(123597)), Value((S37_83592 + 10.0)), Value(({ double t187729 = (num(X_83577) / (90.0 + (num(z_83578) * 0.22))); (t187729 + (num(z_83578) / 700.0)); }))}; call(G.noise_225, undefined, t187728, uint32_t(3)); }); double lo_83594 = ({ Value t187736 = ({ Value t187732 = element(F6_83591, 0.0); add(t187732, Value((46.0 * num(({ const Value t187730[] = {get(w_83581, NM(106), SITE(123598)), Value((S37_83592 + 14.0)), Value(({ double t187731 = (num(X_83577) / 90.0); (t187731 + (num(z_83578) / 160.0)); }))}; call(G.noise_225, undefined, t187730, uint32_t(3)); }))))); }); Jmax(num(t187736), num(({ Value t187735 = add(({ const Value t187733 = w_83581; ({ const Value t187734[] = {X_83577}; invoke(t187733, NM(40), SITE(123599), t187734, uint32_t(1)); }); }), Value(10.0)); add(t187735, Value((50.0 * num(g_83593)))); }))); }); Value hi_83595 = ({ Value t187738 = element(F6_83591, 1.0); add(t187738, Value((110.0 * num(({ const Value t187737[] = {get(w_83581, NM(106), SITE(123600)), Value(S37_83592), Value((num(X_83577) / 220.0))}; call(G.noise_225, undefined, t187737, uint32_t(3)); }))))); });
(void)(k_83587->v = ({ Value t187744 = k_83587->v; add(t187744, Value(({ double t187743 = ({ double t187741 = (num(m3_83590) * num(({ const Value t187739[] = {h4_83579, Value(lo_83594), Value((lo_83594 + 9.0))}; call(G.ease_223, undefined, t187739, uint32_t(3)); }))); (t187741 * (1.0 - num(({ const Value t187740[] = {h4_83579, Value((num(hi_83595) - 30.0)), add(hi_83595, Value(10.0))}; call(G.ease_223, undefined, t187740, uint32_t(3)); })))); }); (t187743 * (1.0 - num(({ const Value t187742[] = {g_83593, Value(0.1), Value(0.4)}; call(G.ease_223, undefined, t187742, uint32_t(3)); })))); }))); }));
return undefined;
}
// function 110720
Value w13997(const Call& c) { (void)c;     Value g_83680 = c[0]; 
return Value(less(get(g_83680, NM(108), SITE(124034)), Value(420.0), 2));
}
// plant 111297
Value w14114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84223 = c[0]; Value S03_84224 = c[1]; const Value t188993 = c[2]; needObject(t188993); Value tun_84225 = get(t188993, NM(1778), SITE(124741)); Value bri_84226 = get(t188993, NM(2854), SITE(124742)); Value town2_84227 = get(t188993, NM(99), SITE(124743)); Value stops2_84228 = get(t188993, NM(2795), SITE(124744)); 
Value w_84229 = get(self, NM(4), SITE(124745)); Value st4_84230 = get(self, NM(121), SITE(124746)); Value all6_84231 = ({ const Value t188995 = out10_84223; Value t188994 = get(t188995, NM(270), SITE(124747)); if (!truthy(t188994)) { t188994 = Value(array()); set(t188995, NM(270), t188994, SITE(124748)); } t188994; }); Value S110_84232 = add(S03_84224, Value(100.0)); Value Z6_84233 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_84234 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_84235 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land_84236 = get(st4_84230, NM(78), SITE(124749));
if (!truthy(land_84236)) {
return undefined;
}
Value w2_84237 = get(st4_84230, NM(4), SITE(124750)); Value ch2_84238 = ({ const Value t188996 = w2_84237; ({ const Value t188997[] = {add(S03_84224, Value(50.0))}; invoke(t188996, NM(87), SITE(124751), t188997, uint32_t(1)); }); }); Value RGN_84240 = Value(function(w14116, "RGN", 1, {w_84229, self}, 2));
Value domes2_84241 = ({ const Value t189003 = ({ Value t188999; t188999 = ({ const Value t189002 = ({ const Value t189000 = get(self, NM(325), SITE(124752)); if (t189000.none()) goto L188998; ({ const Value t189001[] = {S03_84224, S110_84232}; invoke(t189000, NM(197), SITE(124753), t189001, uint32_t(2)); }); }); if (t189002.none()) goto L188998; get(t189002, NM(3128), SITE(124754)); }); L188998: t188999; }); truthy(t189003) ? t189003 : Value(array()); }); Value rl2_84242 = ({ const Value t189008 = ({ Value t189005; t189005 = ({ const Value t189006 = get(self, NM(1065), SITE(124755)); if (t189006.none()) goto L189004; ({ const Value t189007[] = {S03_84224, S110_84232}; invoke(t189006, NM(197), SITE(124756), t189007, uint32_t(2)); }); }); L189004: t189005; }); truthy(t189008) ? t189008 : Value(array()); });
for (Walk t189009(listed({Value((-1.0)), Value(1.0)})); t189009.next();) { Value side7_84249 = t189009.now();
{ double r_84250 = 0.0;
for (; (r_84250 < 5.0); (r_84250 = (r_84250 + 1.0))) {
{
Value n3_84251 = element(n0_84235, r_84250); Value z_84252 = element(Z6_84233, r_84250); Value slot_84253 = element(S37_84234, r_84250);
Value g_84254 = ({ const Value t189011 = st4_84230; ({ const Value t189012[] = {n3_84251, add(S03_84224, Value(50.0))}; invoke(t189011, NM(3186), SITE(124757), t189012, uint32_t(2)); }); });
if (!truthy(g_84254)) {
continue;
}
{ double i_84255 = std::ceil((num(S03_84224) / num(slot_84253)));
for (; less(Value((i_84255 * num(slot_84253))), S110_84232, 0); (i_84255 = (i_84255 + 1.0))) {
{ double e_84256 = 0.0;
for (; (e_84256 < 3.0); (e_84256 = (e_84256 + 1.0))) {
{
Value thick_84257 = ({ const Value t189015[] = {Value(((num(({ const Value t189016[] = {Value(f14115(i_84255, slot_84253))}; call(RGN_84240, undefined, t189016, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_220, undefined, t189015, uint32_t(1)); }); bool more7_84258 = (e_84256 > 0.0);
if ((more7_84258 && less(({ const Value t189017[] = {get(w_84229, NM(106), SITE(124758)), Value(36.0), Value(i_84255), Value(({ double t189019 = ({ double t189018 = r_84250; (t189018 + (7.0 * e_84256)); }); (t189019 + (less(side7_84249, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_224, undefined, t189017, uint32_t(4)); }), thick_84257, 1))) {
continue;
}
double X02_84259 = ((i_84255 + 0.3) * num(slot_84253)); double mir2_84260 = ((less(side7_84249, Value(0.0), 1) || more7_84258) ? ({ double t189021 = Jround(((num(({ Value t189020 = get(ch2_84238, NM(98), SITE(124759)); add(t189020, get(ch2_84238, NM(75), SITE(124760))); })) - X02_84259) / num(slot_84253))); (t189021 + (e_84256 * 97.0)); }) : i_84255);
Value o_84261 = ({ const Value t189022[] = {Value(mir2_84260)}; call(g_84254, undefined, t189022, uint32_t(1)); });
if (!truthy(o_84261)) {
continue;
}
Value X_84262 = ((less(side7_84249, Value(0.0), 1) || more7_84258) ? Value((X02_84259 + ({ double t189025 = (num(slot_84253) * 0.6); (t189025 * num(({ const Value t189023[] = {get(w_84229, NM(106), SITE(124761)), Value(33.0), Value(i_84255), Value(({ double t189024 = r_84250; (t189024 + (9.0 * e_84256)); }))}; call(G.hash_224, undefined, t189023, uint32_t(4)); }))); }))) : get(o_84261, NM(83), SITE(124762)));
if (truthy(({ const Value t189042 = ({ const Value t189038 = ({ const Value t189035 = ({ const Value t189032 = ({ const bool t189029 = (less(X_84262, S03_84224, 0) || less(X_84262, S110_84232, 3)); t189029 ? Value(t189029) : ({ const Value t189028 = get(self, NM(325), SITE(124763)); !truthy(t189028) ? t189028 : ({ const Value t189026 = get(out10_84223, NM(74), SITE(124764)); ({ const Value t189027[] = {Value(function(w14117, "", 1, {X_84262}, 2))}; invoke(t189026, NM(55), SITE(124765), t189027, uint32_t(1)); }); }); }); }); truthy(t189032) ? t189032 : ({ const Value t189030 = tun_84225; ({ const Value t189031[] = {Value(function(w14118, "", 1, {X_84262}, 2))}; invoke(t189030, NM(55), SITE(124766), t189031, uint32_t(1)); }); }); }); truthy(t189035) ? t189035 : ({ const Value t189033 = bri_84226; ({ const Value t189034[] = {Value(function(w14119, "", 1, {X_84262, z_84252}, 2))}; invoke(t189033, NM(55), SITE(124767), t189034, uint32_t(1)); }); }); }); truthy(t189038) ? t189038 : ({ const Value t189036 = stops2_84228; ({ const Value t189037[] = {Value(function(w14120, "", 1, {X_84262, side7_84249, z_84252}, 2))}; invoke(t189036, NM(55), SITE(124768), t189037, uint32_t(1)); }); }); }); truthy(t189042) ? t189042 : ({ const bool t189041 = (r_84250 < 2.0); !t189041 ? Value(t189041) : ({ const Value t189039 = town2_84227; ({ const Value t189040[] = {Value(function(w14121, "", 1, {X_84262}, 2))}; invoke(t189039, NM(55), SITE(124769), t189040, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_84263 = ({ const Value t189043 = self; ({ const Value t189044[] = {X_84262, out10_84223}; invoke(t189043, NM(173), SITE(124770), t189044, uint32_t(2)); }); }); double wide4_84264 = ((num(element(Z6_84233, (r_84250 + 1.0))) - num(z_84252)) * 0.8); Value zz_84265 = add(z_84252, Value((wide4_84264 * num(({ const Value t189045[] = {get(w_84229, NM(106), SITE(124771)), Value((34.0 + (100.0 * e_84256))), Value(i_84255), Value(({ double t189046 = (r_84250 * 2.0); (t189046 + (less(side7_84249, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_224, undefined, t189045, uint32_t(4)); }))))); Value lat2_84266 = (less(side7_84249, Value(0.0), 0) ? Value((30.0 - num(zz_84265))) : ({ Value t189047 = get(p_84263, NM(1663), SITE(124772)); add(t189047, Value(Jmax(2.5, (num(zz_84265) - 47.5)))); }));
if (truthy(({ const Value t189050 = ({ const Value t189048 = get(w_84229, NM(92), SITE(124773)); !truthy(t189048) ? t189048 : Value((std::fabs(num(lat2_84266)) < 34.0)); }); !truthy(t189050) ? t189050 : ({ const Value t189049[] = {w_84229, X_84262}; call(G.near11_3516, undefined, t189049, uint32_t(2)); }); }))) {
continue;
}
Value zt_84267 = ({ const Value t189051 = self; ({ const Value t189052[] = {p_84263, lat2_84266}; invoke(t189051, NM(3094), SITE(124774), t189052, uint32_t(2)); }); }); Value h4_84268 = ({ const Value t189053 = self; ({ const Value t189054[] = {p_84263, side7_84249, Value(std::fabs(num(lat2_84266))), X_84262}; invoke(t189053, NM(1164), SITE(124775), t189054, uint32_t(4)); }); });
if (truthy(({ const Value t189055 = domes2_84241; ({ const Value t189056[] = {Value(function(w14122, "", 1, {X_84262, side7_84249, zt_84267}, 2))}; invoke(t189055, NM(55), SITE(124776), t189056, uint32_t(1)); }); }))) {
continue;
}
if (((less(side7_84249, Value(0.0), 0) && !equal(({ const Value t189057 = self; ({ const Value t189058[] = {X_84262, zt_84267, h4_84268}; invoke(t189057, NM(1469), SITE(124777), t189058, uint32_t(3)); }); }), null)) || less(h4_84268, Value((num(get(p_84263, NM(200), SITE(124778))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t189061 = ((std::fabs(num(lat2_84266)) > (equal(get(get(w_84229, NM(78), SITE(124779)), NM(49), SITE(124780)), TX(34)) ? 60.0 : 150.0)) && !truthy(get(self, NM(325), SITE(124781)))); !t189061 ? Value(t189061) : ({ const Value t189059 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t189060[] = {Value(function(w14123, "", 1, {X_84262, out10_84223, p_84263, side7_84249, lat2_84266, h4_84268, w_84229, self}, 2))}; invoke(t189059, NM(55), SITE(124782), t189060, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t189067 = (less(side7_84249, Value(0.0), 0) && ({ double t189062 = (-num(lat2_84266)); less(Value(t189062), add(get(p_84263, NM(1662), SITE(124783)), Value(3.0)), 0); })); t189067 ? Value(t189067) : ({ const Value t189066 = ({ const bool t189063 = less(side7_84249, Value(0.0), 0); !t189063 ? Value(t189063) : lengthOf(rl2_84242, SITE(124784)); }); !truthy(t189066) ? t189066 : Value(less(({ const Value t189064 = get(self, NM(1065), SITE(124785)); ({ const Value t189065[] = {rl2_84242, X_84262, Value((30.0 - num(lat2_84266)))}; invoke(t189064, NM(178), SITE(124786), t189065, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress8_84269 = ({ Value t189069 = (less(get(self, NM(332), SITE(124787)), Value(0.25), 1) ? TX(2100) : TX(2)); add(t189069, ({ const Value t189068 = get(st4_84230, NM(1344), SITE(124788)); truthy(t189068) ? t189068 : TX(2); })); }); Value q2_84270 = ({ const Value t189070 = st4_84230; ({ const Value t189071[] = {get(o_84261, NM(64), SITE(124789)), Value(std::floor((num(get(o_84261, NM(917), SITE(124790))) * 4.0))), Value(double(i32(num(get(o_84261, NM(356), SITE(124791)))) & i32(1.0))), dress8_84269}; invoke(t189070, NM(261), SITE(124792), t189071, uint32_t(4)); }); }); double T4_84271 = ({ Value t189072 = get(o_84261, NM(428), SITE(124793)); (num(t189072) * ((r_84250 < 2.0) ? 1.05 : 1.0)); }); double half5_84272 = ((T4_84271 * 0.5) / num(get(q2_84270, NM(177), SITE(124794)))); Value lb_84273 = ({ const Value t189073[] = {p_84263, lat2_84266}; call(G.bow2_3190, undefined, t189073, uint32_t(2)); }); Value x_84274 = ({ Value t189074 = get(p_84263, NM(7), SITE(124795)); add(t189074, Value((num(get(p_84263, NM(128), SITE(124796))) * num(lb_84273)))); }); Value zq_84275 = ({ Value t189075 = get(p_84263, NM(108), SITE(124797)); add(t189075, Value((num(get(p_84263, NM(115), SITE(124798))) * num(lb_84273)))); }); double y02_84276 = ({ double t189078 = ({ double t189076 = (num(h4_84268) - num(get(out10_84223, NM(8), SITE(124799)))); (t189076 - ((T4_84271 * 0.06) / num(get(q2_84270, NM(177), SITE(124800))))); }); (t189078 - (truthy(({ const bool t189077 = (std::fabs(num(lat2_84266)) > 60.0); t189077 ? Value(t189077) : get(self, NM(325), SITE(124801)); })) ? 0.5 : 0.3)); }); double y12_84277 = (y02_84276 + (T4_84271 / num(get(q2_84270, NM(177), SITE(124802))))); double fl_84278 = (less(({ const Value t189079[] = {get(w_84229, NM(106), SITE(124803)), Value(35.0), Value(i_84255), Value(r_84250)}; call(G.hash_224, undefined, t189079, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_84223, NM(3187), SITE(124804)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t189081 = add(({ const Value t189080 = get(out10_84223, NM(3187), SITE(124805)); truthy(t189080) ? t189080 : Value(0.0); }), Value(1.0)); set(out10_84223, NM(3187), t189081, SITE(124806)); t189081; });
Value a2_84279 = listed({Value((num(x_84274) - (num(get(p_84263, NM(128), SITE(124807))) * half5_84272))), Value(y02_84276), Value((num(zq_84275) - (num(get(p_84263, NM(115), SITE(124808))) * half5_84272)))}); Value b_84280 = listed({add(x_84274, Value((num(get(p_84263, NM(128), SITE(124809))) * half5_84272))), Value(y02_84276), add(zq_84275, Value((num(get(p_84263, NM(115), SITE(124810))) * half5_84272)))}); Value u0_84281 = add(get(q2_84270, NM(851), SITE(124811)), Value(((fl_84278 > 0.0) ? 0.001 : 0.124))); Value u1_84282 = add(get(q2_84270, NM(851), SITE(124812)), Value(((fl_84278 > 0.0) ? 0.124 : 0.001))); Value v0_84283 = add(get(q2_84270, NM(167), SITE(124813)), Value(0.124)); Value v1_84284 = add(get(q2_84270, NM(167), SITE(124814)), Value(0.001));
(void)({ const Value t189082 = all6_84231; ({ const Value t189083[] = {listed({X_84262, ({ Arr* t189084 = array(24); spread(t189084, a2_84279); t189084->push(u0_84281); t189084->push(v0_84283); spread(t189084, b_84280); t189084->push(u1_84282); t189084->push(v0_84283); t189084->push(element(b_84280, 0.0)); t189084->push(Value(y12_84277)); t189084->push(element(b_84280, 2.0)); t189084->push(u1_84282); t189084->push(v1_84284); spread(t189084, a2_84279); t189084->push(u0_84281); t189084->push(v0_84283); t189084->push(element(b_84280, 0.0)); t189084->push(Value(y12_84277)); t189084->push(element(b_84280, 2.0)); t189084->push(u1_84282); t189084->push(v1_84284); t189084->push(element(a2_84279, 0.0)); t189084->push(Value(y12_84277)); t189084->push(element(a2_84279, 2.0)); t189084->push(u0_84281); t189084->push(v1_84284); Value{t189084}; })})}; invoke(t189082, NM(2), SITE(124815), t189083, uint32_t(1)); }); });
if (((r_84250 < 3.0) && !truthy(get(self, NM(325), SITE(124816))))) {
{
double o1_84293 = std::fabs(num(lat2_84266)); double g1_84294 = (num(({ const Value t189085[] = {Value((({ Value t189090 = ({ const Value t189086 = self; ({ const Value t189087[] = {p_84263, side7_84249, Value((o1_84293 + 3.0)), X_84262}; invoke(t189086, NM(1164), SITE(124817), t189087, uint32_t(4)); }); }); (num(t189090) - num(({ const Value t189088 = self; ({ const Value t189089[] = {p_84263, side7_84249, Value(Jmax((o1_84293 - 3.0), 0.1)), X_84262}; invoke(t189088, NM(1164), SITE(124818), t189089, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_220, undefined, t189085, uint32_t(3)); })) * num(side7_84249)); Value g2_84295 = ({ const Value t189091[] = {Value((({ Value t189096 = ({ const Value t189092 = w_84229; ({ const Value t189093[] = {add(X_84262, Value(6.0))}; invoke(t189092, NM(40), SITE(124819), t189093, uint32_t(1)); }); }); (num(t189096) - num(({ const Value t189094 = w_84229; ({ const Value t189095[] = {Value((num(X_84262) - 6.0))}; invoke(t189094, NM(40), SITE(124820), t189095, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_220, undefined, t189091, uint32_t(3)); }); double gx_84296 = ({ double t189097 = (num(get(p_84263, NM(128), SITE(124821))) * g1_84294); (t189097 + (num(get(p_84263, NM(115), SITE(124822))) * num(g2_84295))); }); double gz_84297 = ({ double t189098 = (num(get(p_84263, NM(115), SITE(124823))) * g1_84294); (t189098 - (num(get(p_84263, NM(128), SITE(124824))) * num(g2_84295))); }); double y_84298 = (num(h4_84268) - num(get(out10_84223, NM(8), SITE(124825)))); Value V3_84299 = ({ const Value t189100 = out10_84223; Value t189099 = get(t189100, NM(3167), SITE(124826)); if (!truthy(t189099)) { t189099 = Value(array()); set(t189100, NM(3167), t189099, SITE(124827)); } t189099; });
for (Walk t189101(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t189101.next();) { const Value t189102 = listOf(t189101.now()); Value m3_84300 = element(t189102, 0.0); Value t_84301 = element(t189102, 1.0);
(void)({ const Value t189103 = V3_84299; ({ const Value t189104[] = {x_84274, Value(y_84298), zq_84275, (less(m3_84300, Value(0.0), 0) ? u0_84281 : u1_84282), (truthy(t_84301) ? v1_84284 : v0_84283), Value((num(m3_84300) * half5_84272)), Value(({ double t189105 = (num(t_84301) * T4_84271); (t189105 / num(get(q2_84270, NM(177), SITE(124828)))); })), Value(gx_84296), Value(gz_84297)}; invoke(t189103, NM(2), SITE(124829), t189104, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (((equal(get(get(w_84229, NM(78), SITE(124830)), NM(49), SITE(124831)), TX(653)) && !truthy(get(w_84229, NM(92), SITE(124832)))) && less(({ const Value t189106 = w_84229; ({ const Value t189107[] = {add(S03_84224, Value(50.0)), Value(function(w14124, "", 1, {}, 2))}; invoke(t189106, NM(302), SITE(124833), t189107, uint32_t(2)); }); }), Value(0.05), 1))) {
(void)({ const Value t189108 = self; ({ const Value t189109[] = {out10_84223, S03_84224, S110_84232, tun_84225, all6_84231}; invoke(t189108, NM(2207), SITE(124834), t189109, uint32_t(5)); }); });
}
if (truthy(({ const bool t189110 = !truthy(get(self, NM(325), SITE(124835))); !t189110 ? Value(t189110) : lengthOf(tun_84225, SITE(124836)); }))) {
(void)({ const Value t189111 = self; ({ const Value t189112[] = {out10_84223, S03_84224, S110_84232, tun_84225, all6_84231, RGN_84240, rl2_84242}; invoke(t189111, NM(3188), SITE(124837), t189112, uint32_t(7)); }); });
}
return undefined;
}
// function 111316
Value w14121(const Call& c) { (void)c;   const Value X_84262 = c.fn->held_()[0];  Value q3_84289 = c[0]; 
return Value((less(X_84262, add(get(q3_84289, NM(77), SITE(124854)), Value(60.0)), 1) && less(X_84262, Value((num(get(q3_84289, NM(75), SITE(124855))) - 60.0)), 0)));
}
// function 111499
Value w14151(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84489 = c.fn->held_()[0];  Value x_84505 = c[0]; 
return Value(({ Value t189869 = ({ const Value t189865 = get(self, NM(4), SITE(125744)); ({ const Value t189866[] = {add(add(get(i_84489, NM(1774), SITE(125745)), Value(25.0)), x_84505)}; invoke(t189865, NM(40), SITE(125746), t189866, uint32_t(1)); }); }); (num(t189869) - num(({ const Value t189867 = get(self, NM(4), SITE(125747)); ({ const Value t189868[] = {add(get(i_84489, NM(1774), SITE(125748)), Value(25.0))}; invoke(t189867, NM(40), SITE(125749), t189868, uint32_t(1)); }); }))); }));
}
// rungs 114698
Value w14374(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85601 = c[0]; Value x02_85602 = c[1]; Value x12_85603 = c[2]; Value y02_85604 = c[3]; Value y12_85605 = c[4]; Value t192238 = c[5]; if (t192238.undef()) t192238 = Value(6.0); Value n3_85606 = t192238; Value t192239 = c[6]; if (t192239.undef()) t192239 = TX(2542); Value col_85607 = t192239; 
for (Walk t192240(listed({x02_85602, x12_85603})); t192240.next();) { Value x_85608 = t192240.now();
(void)({ const Value t192241 = P14_85601; ({ const Value t192242[] = {glue({TX(1643), x_85608, TX(1), y02_85604, TX(2495), x_85608, TX(1), y12_85605}), Value(2.4), col_85607, Value(1.0)}; invoke(t192241, NM(183), SITE(127643), t192242, uint32_t(4)); }); });
}
{ double i_85609 = 0.0;
for (; less(Value(i_85609), n3_85606, 0); (i_85609 = (i_85609 + 1.0))) {
{
Value y_85610 = ({ const Value t192244[] = {({ const Value t192245[] = {y02_85604, y12_85605, Value(((i_85609 + 0.5) / num(n3_85606)))}; call(G.I_3623, undefined, t192245, uint32_t(3)); })}; call(G.N4_3622, undefined, t192244, uint32_t(1)); });
(void)({ const Value t192246 = P14_85601; ({ const Value t192247[] = {glue({TX(1643), x02_85602, TX(1), y_85610, TX(2495), x12_85603, TX(1), y_85610}), Value(1.9), col_85607, Value(1.0)}; invoke(t192246, NM(183), SITE(127644), t192247, uint32_t(4)); }); });
(void)({ const Value t192248 = P14_85601; ({ const Value t192249[] = {glue({TX(1643), x02_85602, TX(1), Value((num(y_85610) - 1.0)), TX(2495), x12_85603, TX(1), Value((num(y_85610) - 1.0))}), Value(0.5), TX(1424), Value(0.5)}; invoke(t192248, NM(183), SITE(127645), t192249, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 115969
Value w14473(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85824 = c[0]; 
(void)({ Value t193789 = listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}); f4583(P14_85824, t193789, TX(9), made(SHAPE(2049), {Value(136.0), Value(29.0), Value(0.82)})); });
(void)({ Value t193791 = ({ const Value t193790[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3624, undefined, t193790, uint32_t(4)); }); f4563(P14_85824, t193791, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t193792 = P14_85824; ({ const Value t193793[] = {TX(1857), ({ const Value t193794[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx_3625, undefined, t193794, uint32_t(5)); })}; invoke(t193792, NM(257), SITE(128066), t193793, uint32_t(2)); }); });
(void)({ const Value t193795 = P14_85824; ({ const Value t193796[] = {({ const Value t193797[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx_3625, undefined, t193797, uint32_t(5)); }), Value(0.6), TX(2498), Value(0.6)}; invoke(t193795, NM(183), SITE(128067), t193796, uint32_t(4)); }); });
(void)({ const Value t193798[] = {P14_85824, ({ const Value t193799[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx_3625, undefined, t193799, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_3650, undefined, t193798, uint32_t(4)); });
(void)({ const Value t193800[] = {P14_85824, Value(34.0), Value(53.0), TX(2525), Value(73.0), Value(64.0)}; call(G.bump2_6670, undefined, t193800, uint32_t(6)); });
(void)({ const Value t193801[] = {P14_85824, Value(44.0)}; call(G.keip_3696, undefined, t193801, uint32_t(2)); });
return undefined;
}
// back 115999
Value w14474(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85825 = c[0]; 
(void)({ const Value t193802[] = {P14_85825, TX(8954)}; call(G.line5_3648, undefined, t193802, uint32_t(2)); });
(void)({ const Value t193803 = P14_85825; ({ const Value t193804[] = {({ const Value t193805[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan2_3627, undefined, t193805, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t193803, NM(181), SITE(128068), t193804, uint32_t(3)); }); });
(void)({ const Value t193806 = P14_85825; ({ const Value t193807[] = {({ const Value t193808[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx_3625, undefined, t193808, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t193806, NM(181), SITE(128069), t193807, uint32_t(3)); }); });
(void)({ const Value t193809[] = {P14_85825, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(8955), Value(true), Value(3.0), TX(8806)}; call(G.lam_6667, undefined, t193809, uint32_t(6)); });
(void)({ const Value t193810 = P14_85825; ({ const Value t193811[] = {TX(1421), ({ const Value t193812[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx_3625, undefined, t193812, uint32_t(5)); })}; invoke(t193810, NM(257), SITE(128070), t193811, uint32_t(2)); }); });
(void)({ const Value t193813 = P14_85825; ({ const Value t193814[] = {({ const Value t193815[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx_3625, undefined, t193815, uint32_t(5)); }), TX(8806)}; invoke(t193813, NM(96), SITE(128071), t193814, uint32_t(2)); }); });
return undefined;
}
// first 116267
Value w14496(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85880 = c[0]; 
(void)({ const Value t194043[] = {P14_85880, Value(118.0), Value(122.0)}; call(G.deck3_3709, undefined, t194043, uint32_t(3)); });
(void)({ const Value t194044 = P14_85880; ({ const Value t194045[] = {({ const Value t194046[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3625, undefined, t194046, uint32_t(5)); }), TX(2525)}; invoke(t194044, NM(96), SITE(128134), t194045, uint32_t(2)); }); });
(void)({ const Value t194047 = P14_85880; ({ const Value t194048[] = {({ const Value t194049[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3625, undefined, t194049, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t194047, NM(1800), SITE(128135), t194048, uint32_t(4)); }); });
return undefined;
}
// face 116478
Value w14506(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85903 = c[0]; 
(void)({ const Value t194123 = P14_85903; ({ const Value t194124[] = {({ const Value t194125[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx_3625, undefined, t194125, uint32_t(4)); }), TX(1424), Value(0.12)}; invoke(t194123, NM(181), SITE(128157), t194124, uint32_t(3)); }); });
return undefined;
}
// lamps 116734
Value w14526(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85957 = c[0]; 
(void)({ Value t194436 = ({ const Value t194435[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_3624, undefined, t194435, uint32_t(4)); }); f4563(P15_85957, t194436, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t194437 = P15_85957; ({ const Value t194438[] = {TX(1857), ({ const Value t194439[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_3624, undefined, t194439, uint32_t(4)); })}; invoke(t194437, NM(257), SITE(128258), t194438, uint32_t(2)); }); });
return undefined;
}
// first 116818
Value w14531(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85969 = c[0]; Value back5_85970 = c[1]; 
if (!truthy(back5_85970)) {
{
Value v_85971 = ({ const Value t194503[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_3624, undefined, t194503, uint32_t(6)); });
(void)({ const Value t194504 = P14_85969; ({ const Value t194505[] = {v_85971, TX(1423)}; invoke(t194504, NM(181), SITE(128282), t194505, uint32_t(2)); }); });
(void)({ const Value t194506 = P14_85969; ({ const Value t194507[] = {v_85971, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.3), TX(1575), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.25)}), listed({Value(0.75), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t194506, NM(236), SITE(128283), t194507, uint32_t(4)); }); });
(void)({ const Value t194508 = P14_85969; ({ const Value t194509[] = {v_85971, Value(0.8), TX(1424), Value(0.6)}; invoke(t194508, NM(183), SITE(128284), t194509, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 116983
Value w14540(const Call& c) { (void)c; Value self = c.self;    Value P14_86009 = c[0]; 
(void)({ Value t194661 = get(self, NM(77), SITE(128333)); f4588(P14_86009, t194661, get(self, NM(2512), SITE(128334))); });
return undefined;
}
// nose 117318
Value w14576(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86078 = c[0]; 
(void)({ Value t195062 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4583(P14_86078, t195062, TX(12), made(SHAPE(2069), {Value(0.01), Value(218.0), Value(1.05), Value(0.0), Value(0.0), Value(2.6)})); });
(void)({ const Value t195063 = P14_86078; ({ const Value t195064[] = {TX(9027), Value(1.4), TX(1424), Value(0.9)}; invoke(t195063, NM(183), SITE(128454), t195064, uint32_t(4)); }); });
(void)({ const Value t195065 = P14_86078; ({ const Value t195066[] = {({ const Value t195067[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx_3625, undefined, t195067, uint32_t(5)); }), TX(1424)}; invoke(t195065, NM(96), SITE(128455), t195066, uint32_t(2)); }); });
(void)({ const Value t195068 = P14_86078; ({ const Value t195069[] = {({ const Value t195070[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx_3625, undefined, t195070, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t195068, NM(96), SITE(128456), t195069, uint32_t(3)); }); });
(void)f4608(P14_86078);
(void)f4607(P14_86078, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t195071 = P14_86078; ({ const Value t195072[] = {({ const Value t195073[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx_3625, undefined, t195073, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t195071, NM(181), SITE(128457), t195072, uint32_t(2)); }); });
(void)({ const Value t195074 = P14_86078; ({ const Value t195075[] = {({ const Value t195076[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx_3625, undefined, t195076, uint32_t(5)); }), TX(1446)}; invoke(t195074, NM(96), SITE(128458), t195075, uint32_t(2)); }); });
Value h4_86079 = ({ const Value t195077[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_3624, undefined, t195077, uint32_t(6)); });
(void)({ const Value t195078 = P14_86078; ({ const Value t195079[] = {h4_86079, TX(1446)}; invoke(t195078, NM(181), SITE(128459), t195079, uint32_t(2)); }); });
(void)({ const Value t195080 = P14_86078; ({ const Value t195081[] = {h4_86079, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.4), G.SH_3633, Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195080, NM(236), SITE(128460), t195081, uint32_t(4)); }); });
(void)({ const Value t195082 = P14_86078; ({ const Value t195083[] = {h4_86079, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.2), G.SH_3633, Value(0.0)}), listed({Value(0.8), G.SH_3633, Value(0.0)}), listed({Value(1.0), G.SH_3633, Value(0.4)})})}; invoke(t195082, NM(1798), SITE(128461), t195083, uint32_t(4)); }); });
(void)({ const Value t195084 = P14_86078; ({ const Value t195085[] = {h4_86079, Value(0.6), TX(2498), Value(0.7)}; invoke(t195084, NM(183), SITE(128462), t195085, uint32_t(4)); }); });
Value g_86080 = ({ const Value t195086[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan2_3627, undefined, t195086, uint32_t(5)); });
(void)({ const Value t195087[] = {P14_86078, g_86080, Value(82.0), Value(144.0)}; call(G.hole2_3650, undefined, t195087, uint32_t(4)); });
(void)({ const Value t195088[] = {P14_86078, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2525), Value(0.6), Value(0.9)}; call(G.slats_3649, undefined, t195088, uint32_t(9)); });
(void)({ const Value t195089 = P14_86078; ({ const Value t195090[] = {g_86080, Value(0.7), TX(1424), Value(0.7)}; invoke(t195089, NM(183), SITE(128463), t195090, uint32_t(4)); }); });
(void)f4563(P14_86078, ({ const Value t195091[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_3624, undefined, t195091, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t195092 = P14_86078; ({ const Value t195093[] = {TX(1857), ({ const Value t195094[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx_3625, undefined, t195094, uint32_t(5)); })}; invoke(t195092, NM(257), SITE(128464), t195093, uint32_t(2)); }); });
Value w_86081 = ({ const Value t195095[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx_3625, undefined, t195095, uint32_t(5)); });
(void)({ const Value t195096 = P14_86078; ({ const Value t195097[] = {w_86081, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t195096, NM(181), SITE(128465), t195097, uint32_t(2)); }); });
{ double x_86082 = (-24.0);
for (; (x_86082 < 30.0); (void)(x_86082 = (x_86082 + 8.0))) {
(void)({ const Value t195099 = P14_86078; ({ const Value t195100[] = {glue({TX(1643), Value(x_86082), TX(9028), Value(x_86082), TX(9029)}), Value(0.9), TX(1424), Value(0.6)}; invoke(t195099, NM(183), SITE(128466), t195100, uint32_t(4)); }); });
} }
(void)({ const Value t195101 = P14_86078; ({ const Value t195102[] = {w_86081, Value(0.6), TX(1424), Value(0.7)}; invoke(t195101, NM(183), SITE(128467), t195102, uint32_t(4)); }); });
(void)({ const Value t195103 = P14_86078; ({ const Value t195104[] = {({ const Value t195105[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx_3625, undefined, t195105, uint32_t(5)); }), TX(2503)}; invoke(t195103, NM(181), SITE(128468), t195104, uint32_t(2)); }); });
(void)({ const Value t195106 = P14_86078; ({ const Value t195107[] = {({ const Value t195108[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx_3625, undefined, t195108, uint32_t(5)); }), TX(2525)}; invoke(t195106, NM(181), SITE(128469), t195107, uint32_t(2)); }); });
(void)({ const Value t195109[] = {P14_86078, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_3670, undefined, t195109, uint32_t(7)); });
return undefined;
}
// rear 117737
Value w14602(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86175 = c[0]; 
(void)({ const Value t195636 = P14_86175; ({ const Value t195637[] = {TX(9064), Value(2.4), TX(2503), Value(1.0)}; invoke(t195636, NM(183), SITE(128652), t195637, uint32_t(4)); }); });
(void)({ const Value t195638[] = {P14_86175, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_3725, undefined, t195638, uint32_t(4)); });
(void)({ const Value t195639 = P14_86175; ({ const Value t195640[] = {TX(9065), Value(1.8), TX(2555), Value(1.0)}; invoke(t195639, NM(1799), SITE(128653), t195640, uint32_t(4)); }); });
(void)({ const Value t195641 = P14_86175; ({ const Value t195642[] = {({ const Value t195643[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx_3625, undefined, t195643, uint32_t(5)); }), TX(2524)}; invoke(t195641, NM(96), SITE(128654), t195642, uint32_t(2)); }); });
Value sk_86176 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t195644 = P14_86175; ({ const Value t195645[] = {({ const Value t195646[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx_3625, undefined, t195646, uint32_t(5)); }), TX(2503)}; invoke(t195644, NM(181), SITE(128655), t195645, uint32_t(2)); }); });
(void)({ const Value t195647 = P14_86175; ({ const Value t195648[] = {({ const Value t195649[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx_3625, undefined, t195649, uint32_t(5)); }), TX(2503)}; invoke(t195647, NM(181), SITE(128656), t195648, uint32_t(2)); }); });
(void)({ const Value t195650 = P14_86175; ({ const Value t195651[] = {TX(9066), Value(10.4), sk_86176, Value(1.0)}; invoke(t195650, NM(183), SITE(128657), t195651, uint32_t(4)); }); });
(void)({ const Value t195652 = P14_86175; ({ const Value t195653[] = {TX(9067), Value(10.4), sk_86176, Value(1.0)}; invoke(t195652, NM(183), SITE(128658), t195653, uint32_t(4)); }); });
(void)({ const Value t195654 = P14_86175; ({ const Value t195655[] = {TX(9068), Value(3.0), TX(1424), Value(0.16)}; invoke(t195654, NM(183), SITE(128659), t195655, uint32_t(4)); }); });
(void)({ const Value t195656 = P14_86175; ({ const Value t195657[] = {TX(9069), Value(3.0), TX(1424), Value(0.16)}; invoke(t195656, NM(183), SITE(128660), t195657, uint32_t(4)); }); });
(void)({ const Value t195658 = P14_86175; ({ const Value t195659[] = {({ const Value t195660[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx_3625, undefined, t195660, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195658, NM(181), SITE(128661), t195659, uint32_t(2)); }); });
(void)({ const Value t195661 = P14_86175; ({ const Value t195662[] = {({ const Value t195663[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3625, undefined, t195663, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195661, NM(181), SITE(128662), t195662, uint32_t(2)); }); });
Value h4_86177 = ({ const Value t195664[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_3624, undefined, t195664, uint32_t(4)); });
(void)({ const Value t195665 = P14_86175; ({ const Value t195666[] = {h4_86177, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t195665, NM(181), SITE(128663), t195666, uint32_t(2)); }); });
(void)({ const Value t195667 = P14_86175; ({ const Value t195668[] = {TX(9070), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195667, NM(1799), SITE(128664), t195668, uint32_t(4)); }); });
(void)({ const Value t195669 = P14_86175; ({ const Value t195670[] = {({ const Value t195671[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx_3625, undefined, t195671, uint32_t(5)); }), TX(2503)}; invoke(t195669, NM(181), SITE(128665), t195670, uint32_t(2)); }); });
(void)({ const Value t195672[] = {P14_86175, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(1446), Value(7.6), sk_86176}; call(G.arm_3730, undefined, t195672, uint32_t(7)); });
(void)({ const Value t195673[] = {P14_86175, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(1446)}; call(G.trunk2_3731, undefined, t195673, uint32_t(6)); });
(void)({ const Value t195674 = P14_86175; ({ const Value t195675[] = {({ const Value t195676[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx_3625, undefined, t195676, uint32_t(5)); }), TX(1424), Value(0.16)}; invoke(t195674, NM(181), SITE(128666), t195675, uint32_t(3)); }); });
(void)({ const Value t195677 = P14_86175; ({ const Value t195678[] = {TX(9071), Value(0.6), TX(1424), Value(0.4)}; invoke(t195677, NM(183), SITE(128667), t195678, uint32_t(4)); }); });
(void)({ const Value t195679 = P14_86175; ({ const Value t195680[] = {TX(1421), ({ const Value t195681[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx_3625, undefined, t195681, uint32_t(5)); })}; invoke(t195679, NM(257), SITE(128668), t195680, uint32_t(2)); }); });
(void)({ const Value t195682 = P14_86175; ({ const Value t195683[] = {({ const Value t195684[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx_3625, undefined, t195684, uint32_t(5)); }), sk_86176}; invoke(t195682, NM(181), SITE(128669), t195683, uint32_t(2)); }); });
(void)f4610(P14_86175, 157.0, 0.0);
return undefined;
}
// lid 118205
Value w14627(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86251 = c[0]; 
(void)({ const Value t196255 = P14_86251; ({ const Value t196256[] = {({ const Value t196257[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3625, undefined, t196257, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t196255, NM(181), SITE(128869), t196256, uint32_t(3)); }); });
return undefined;
}
// function 118820
Value w14688(const Call& c) { (void)c;   const Value P14_86371 = c.fn->held_()[0];   
return f4601(P14_86371, 98.0, 112.0, 90.0);
}
// tan 121087
Value f14778(Value i_86953, Value shut3_86944, Value n3_86945, Value a2_86943) { 
Value p_86954 = f14776(i_86953, shut3_86944, a2_86943, n3_86945); Value u_86955 = f14776(Value((num(i_86953) - 1.0)), shut3_86944, a2_86943, n3_86945); Value v_86956 = f14776(add(i_86953, Value(1.0)), shut3_86944, a2_86943, n3_86945); double l_86957 = ({ double t201443 = f14777(p_86954, u_86955); (t201443 + f14777(v_86956, p_86954)); });
return (truthy(({ const Value t201446 = element(p_86954, 2.0); truthy(t201446) ? t201446 : Value((!truthy(shut3_86944) && (equal(i_86953, Value(0.0)) || equal(i_86953, Value((num(n3_86945) - 1.0)))))); })) ? null : listed({Value((({ Value t201444 = element(v_86956, 0.0); (num(t201444) - num(element(u_86955, 0.0))); }) / l_86957)), Value((({ Value t201445 = element(v_86956, 1.0); (num(t201445) - num(element(u_86955, 1.0))); }) / l_86957))}));
}
// limb4 121172
Value w14801(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87064 = c[0]; Value a2_87065 = c[1]; Value t201577 = c[2]; if (t201577.undef()) t201577 = G.SUIT2_3795; Value col_87066 = t201577; 
if (truthy(get(get(P14_87064, NM(112), SITE(130658)), NM(540), SITE(130659)))) {
return undefined;
}
Value k_87067 = ({ const Value t201578 = a2_87065; ({ const Value t201579[] = {TX(488)}; invoke(t201578, NM(17), SITE(130660), t201579, uint32_t(1)); }); });
Value d_87068 = ({ const Value t201580 = G.limbs_3796; ({ const Value t201581[] = {k_87067}; invoke(t201580, NM(176), SITE(130661), t201581, uint32_t(1)); }); });
if (!truthy(d_87068)) {
{
Value n3_87072 = lengthOf(a2_87065, SITE(130662)); Value L3_87073 = Value(array()); Value Q2_87074 = Value(array()); Value u_87075 = ({ const Value t201582 = a2_87065; ({ const Value t201583[] = {Value(function(w14802, "", 2, {a2_87065, n3_87072}, 2))}; invoke(t201582, NM(16), SITE(130663), t201583, uint32_t(1)); }); });
(void)({ const Value t201584 = a2_87065; ({ const Value t201585[] = {Value(function(w14803, "", 2, {L3_87073, u_87075, Q2_87074}, 2))}; invoke(t201584, NM(21), SITE(130664), t201585, uint32_t(1)); }); });
Value e_87076 = element(a2_87065, (num(n3_87072) - 1.0)); Value b_87077 = element(a2_87065, 0.0);
(void)({ const Value t201586 = G.limbs_3796; ({ const Value t201587[] = {k_87067, (d_87068 = ({ const Value t201588[] = {({ Arr* t201589 = array(4); spread(t201589, L3_87073); t201589->push(listed({({ Value t201591 = element(e_87076, 0.0); add(t201591, Value(({ Value t201590 = element(element(u_87075, (num(n3_87072) - 1.0)), 0.0); (num(t201590) * num(element(e_87076, 2.0))); }))); }), ({ Value t201593 = element(e_87076, 1.0); add(t201593, Value(({ Value t201592 = element(element(u_87075, (num(n3_87072) - 1.0)), 1.0); (num(t201592) * num(element(e_87076, 2.0))); }))); })})); spread(t201589, Q2_87074); t201589->push(listed({Value(({ Value t201595 = element(b_87077, 0.0); (num(t201595) - ({ Value t201594 = element(element(u_87075, 0.0), 0.0); (num(t201594) * num(element(b_87077, 2.0))); })); })), Value(({ Value t201597 = element(b_87077, 1.0); (num(t201597) - ({ Value t201596 = element(element(u_87075, 0.0), 1.0); (num(t201596) * num(element(b_87077, 2.0))); })); }))})); Value{t201589}; }), Value(true)}; call(G.curve2_3777, undefined, t201588, uint32_t(2)); }))}; invoke(t201586, NM(179), SITE(130665), t201587, uint32_t(2)); }); });
}
}
Value Y_87069 = ({ const Value t201598 = a2_87065; ({ const Value t201599[] = {Value(function(w14804, "", 1, {}, 2))}; invoke(t201598, NM(16), SITE(130666), t201599, uint32_t(1)); }); }); double y02_87070 = (num(({ const Value t201600 = global(NM(14), SITE(130667)); ({ Arr* t201601 = array(1); spread(t201601, Y_87069); const Value t201601r = invoke(t201600, NM(287), SITE(130668), t201601->a, uint32_t(t201601->n)); keep(t201601); t201601r; }); })) - 8.0); double y12_87071 = num(add(({ const Value t201602 = global(NM(14), SITE(130669)); ({ Arr* t201603 = array(1); spread(t201603, Y_87069); const Value t201603r = invoke(t201602, NM(288), SITE(130670), t201603->a, uint32_t(t201603->n)); keep(t201603); t201603r; }); }), Value(8.0)));
(void)({ const Value t201604 = P14_87064; ({ const Value t201605[] = {d_87068, col_87066}; invoke(t201604, NM(96), SITE(130671), t201605, uint32_t(2)); }); });
(void)({ const Value t201606 = P14_87064; ({ const Value t201607[] = {d_87068, Value(y02_87070), Value(y12_87071), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.55), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t201606, NM(1800), SITE(130672), t201607, uint32_t(4)); }); });
(void)({ const Value t201608 = P14_87064; ({ const Value t201609[] = {d_87068, Value(0.4), TX(1424), Value(0.6)}; invoke(t201608, NM(1799), SITE(130673), t201609, uint32_t(4)); }); });
return undefined;
}
// draw 124517
Value w14933(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87759 = c[0]; 
Value o_87760 = ({ const Value t207954[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t207954, uint32_t(3)); });
(void)({ const Value t207955 = P14_87759; ({ const Value t207956[] = {o_87760, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t207955, NM(183), SITE(132903), t207956, uint32_t(4)); }); });
(void)({ const Value t207957 = P14_87759; ({ const Value t207958[] = {({ const Value t207959[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3832, undefined, t207959, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t207957, NM(183), SITE(132904), t207958, uint32_t(4)); }); });
Value H6_87761 = TX(11316);
(void)({ const Value t207960 = P14_87759; ({ const Value t207961[] = {H6_87761, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t207960, NM(181), SITE(132905), t207961, uint32_t(2)); }); });
(void)({ const Value t207962 = P14_87759; ({ const Value t207963[] = {H6_87761, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t207962, NM(236), SITE(132906), t207963, uint32_t(4)); }); });
(void)({ const Value t207964 = P14_87759; ({ const Value t207965[] = {H6_87761, Value(0.4), TX(1424), Value(0.7)}; invoke(t207964, NM(183), SITE(132907), t207965, uint32_t(4)); }); });
(void)({ const Value t207966 = P14_87759; ({ const Value t207967[] = {TX(11317), TX(1424), Value(0.8)}; invoke(t207966, NM(181), SITE(132908), t207967, uint32_t(3)); }); });
(void)({ const Value t207968 = P14_87759; ({ const Value t207969[] = {TX(11318), Value(0.4), TX(1424), Value(0.6)}; invoke(t207968, NM(1799), SITE(132909), t207969, uint32_t(4)); }); });
(void)({ const Value t207970 = P14_87759; ({ const Value t207971[] = {({ const Value t207972[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3832, undefined, t207972, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t207970, NM(181), SITE(132910), t207971, uint32_t(2)); }); });
(void)({ const Value t207973 = P14_87759; ({ const Value t207974[] = {({ const Value t207975[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3832, undefined, t207975, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t207973, NM(183), SITE(132911), t207974, uint32_t(4)); }); });
return undefined;
}
// pane7 125065
Value w14963(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87939 = c[0]; Value frame5_87940 = c[1]; Value glass3_87941 = c[2]; Value y02_87942 = c[3]; Value y12_87943 = c[4]; Value seats2_87944 = c[5]; 
(void)({ const Value t208904 = P14_87939; ({ const Value t208905[] = {frame5_87940, TX(1424)}; invoke(t208904, NM(181), SITE(133287), t208905, uint32_t(2)); }); });
(void)({ const Value t208906 = P14_87939; ({ const Value t208907[] = {glass3_87941, y02_87942, y12_87943, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t208906, NM(236), SITE(133288), t208907, uint32_t(4)); }); });
for (Walk t208908(({ const Value t208910 = seats2_87944; truthy(t208910) ? t208910 : Value(array()); })); t208908.next();) { const Value t208909 = listOf(t208908.now()); Value x_87945 = element(t208909, 0.0); Value y_87946 = element(t208909, 1.0); Value w_87947 = element(t208909, 2.0); Value h4_87948 = element(t208909, 3.0);
(void)({ const Value t208911 = P14_87939; ({ const Value t208912[] = {({ const Value t208913[] = {x_87945, y_87946, w_87947, h4_87948, Value(3.0)}; call(G.rr_3864, undefined, t208913, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t208911, NM(96), SITE(133289), t208912, uint32_t(3)); }); });
}
return undefined;
}
// rear 126262
Value w15016(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88227 = c[0]; 
(void)({ const Value t210998 = P14_88227; ({ const Value t210999[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t210998, NM(539), SITE(134090), t210999, uint32_t(3)); }); });
(void)({ const Value t211000 = P14_88227; ({ const Value t211001[] = {TX(11911), TX(1424)}; invoke(t211000, NM(181), SITE(134091), t211001, uint32_t(2)); }); });
(void)({ const Value t211002[] = {P14_88227, ({ const Value t211003[] = {G.S322_3887}; call(G.hull5_3862, undefined, t211003, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(2074), {Value(0.3)})}; call(G.shell3_3866, undefined, t211002, uint32_t(5)); });
(void)({ const Value t211004[] = {P14_88227, ({ const Value t211005[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_3862, undefined, t211005, uint32_t(1)); }), ({ const Value t211006[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_3862, undefined, t211006, uint32_t(1)); }), Value(91.0), Value(126.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(14.0)})})}; call(G.pane7_3867, undefined, t211004, uint32_t(6)); });
Value l_88228 = ({ const Value t211007[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_3862, undefined, t211007, uint32_t(1)); });
(void)({ const Value t211008 = P14_88227; ({ const Value t211009[] = {l_88228, TX(1446)}; invoke(t211008, NM(181), SITE(134092), t211009, uint32_t(2)); }); });
(void)({ const Value t211010 = P14_88227; ({ const Value t211011[] = {l_88228, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t211010, NM(236), SITE(134093), t211011, uint32_t(4)); }); });
(void)({ const Value t211012 = P14_88227; ({ const Value t211013[] = {l_88228, Value(0.4), TX(2498), Value(0.7)}; invoke(t211012, NM(183), SITE(134094), t211013, uint32_t(4)); }); });
(void)({ const Value t211014 = P14_88227; ({ const Value t211015[] = {({ const Value t211016[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_3862, undefined, t211016, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t211014, NM(236), SITE(134095), t211015, uint32_t(4)); }); });
(void)({ const Value t211017 = P14_88227; ({ const Value t211018[] = {TX(11912), Value(0.5), TX(2498), Value(0.8)}; invoke(t211017, NM(1799), SITE(134096), t211018, uint32_t(4)); }); });
(void)({ const Value t211019 = P14_88227; ({ const Value t211020[] = {TX(11913), Value(0.45), TX(2498), Value(0.6)}; invoke(t211019, NM(183), SITE(134097), t211020, uint32_t(4)); }); });
(void)({ const Value t211021 = P14_88227; ({ const Value t211022[] = {({ const Value t211023[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_3865, undefined, t211023, uint32_t(3)); }), TX(1424)}; invoke(t211021, NM(181), SITE(134098), t211022, uint32_t(2)); }); });
(void)({ const Value t211024 = P14_88227; ({ const Value t211025[] = {({ const Value t211026[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_3865, undefined, t211026, uint32_t(3)); }), TX(2542)}; invoke(t211024, NM(181), SITE(134099), t211025, uint32_t(2)); }); });
(void)({ const Value t211027 = P14_88227; ({ const Value t211028[] = {({ const Value t211029[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_3862, undefined, t211029, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t211027, NM(236), SITE(134100), t211028, uint32_t(4)); }); });
(void)({ const Value t211030 = P14_88227; ({ const Value t211031[] = {TX(11914), TX(1416)}; invoke(t211030, NM(181), SITE(134101), t211031, uint32_t(2)); }); });
(void)({ const Value t211032 = P14_88227; ({ const Value t211033[] = {TX(11914), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.85)})})}; invoke(t211032, NM(236), SITE(134102), t211033, uint32_t(4)); }); });
(void)({ const Value t211034 = P14_88227; ({ const Value t211035[] = {TX(11915), Value(0.4), TX(2498), Value(0.6)}; invoke(t211034, NM(1799), SITE(134103), t211035, uint32_t(4)); }); });
(void)({ const Value t211036 = P14_88227; ({ const Value t211037[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t211036, NM(570), SITE(134104), t211037, uint32_t(4)); }); });
Value L3_88229 = TX(11916);
(void)({ const Value t211038 = P14_88227; ({ const Value t211039[] = {L3_88229, TX(1424)}; invoke(t211038, NM(96), SITE(134105), t211039, uint32_t(2)); }); });
(void)({ const Value t211040 = P14_88227; ({ const Value t211041[] = {TX(11917), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t211040, NM(96), SITE(134106), t211041, uint32_t(2)); }); });
(void)({ const Value t211042 = P14_88227; ({ const Value t211043[] = {TX(160), TX(11918), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t211042, NM(257), SITE(134107), t211043, uint32_t(3)); }); });
(void)({ const Value t211044 = P14_88227; ({ const Value t211045[] = {TX(2517), TX(11919), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t211044, NM(257), SITE(134108), t211045, uint32_t(3)); }); });
(void)({ const Value t211046 = P14_88227; ({ const Value t211047[] = {TX(4885), TX(11920)}; invoke(t211046, NM(257), SITE(134109), t211047, uint32_t(2)); }); });
(void)({ const Value t211048 = P14_88227; ({ const Value t211049[] = {TX(1857), TX(11921)}; invoke(t211048, NM(257), SITE(134110), t211049, uint32_t(2)); }); });
for (Walk t211050(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t211050.next();) { Value y_88231 = t211050.now();
{
(void)({ const Value t211051 = P14_88227; ({ const Value t211052[] = {glue({TX(11922), y_88231, TX(9100), y_88231}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t211051, NM(1799), SITE(134111), t211052, uint32_t(4)); }); });
(void)({ const Value t211053 = P14_88227; ({ const Value t211054[] = {glue({TX(11922), add(y_88231, Value(0.55)), TX(9100), add(y_88231, Value(0.55))}), Value(0.25), TX(1575), Value(0.22)}; invoke(t211053, NM(1799), SITE(134112), t211054, uint32_t(4)); }); });
}
}
(void)({ const Value t211055 = P14_88227; ({ const Value t211056[] = {L3_88229, Value(0.4), TX(1424), Value(0.8)}; invoke(t211055, NM(1799), SITE(134113), t211056, uint32_t(4)); }); });
(void)({ const Value t211057 = P14_88227; ({ const Value t211058[] = {({ const Value t211059[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3862, undefined, t211059, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.05)}), listed({Value(0.85), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t211057, NM(236), SITE(134114), t211058, uint32_t(4)); }); });
(void)({ const Value t211060 = P14_88227; ({ const Value t211061[] = {TX(11923), Value(0.8), TX(1424), Value(0.8)}; invoke(t211060, NM(183), SITE(134115), t211061, uint32_t(4)); }); });
(void)({ const Value t211062 = P14_88227; ({ const Value t211063[] = {TX(11924), Value(0.7), TX(2498), Value(0.8)}; invoke(t211062, NM(183), SITE(134116), t211063, uint32_t(4)); }); });
(void)({ const Value t211064 = P14_88227; ({ const Value t211065[] = {({ const Value t211066[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_3862, undefined, t211066, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t211064, NM(236), SITE(134117), t211065, uint32_t(4)); }); });
Value s2_88230 = TX(11925);
(void)({ const Value t211067 = P14_88227; ({ const Value t211068[] = {s2_88230, TX(1416)}; invoke(t211067, NM(181), SITE(134118), t211068, uint32_t(2)); }); });
(void)({ const Value t211069 = P14_88227; ({ const Value t211070[] = {s2_88230, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t211069, NM(236), SITE(134119), t211070, uint32_t(4)); }); });
(void)({ const Value t211071 = P14_88227; ({ const Value t211072[] = {TX(11926), Value(0.4), TX(2498), Value(0.6)}; invoke(t211071, NM(183), SITE(134120), t211072, uint32_t(4)); }); });
(void)({ const Value t211073 = P14_88227; ({ const Value t211074[] = {TX(11927), TX(1424)}; invoke(t211073, NM(181), SITE(134121), t211074, uint32_t(2)); }); });
(void)({ const Value t211075 = P14_88227; ({ const Value t211076[] = {({ const Value t211077[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_3865, undefined, t211077, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t211075, NM(181), SITE(134122), t211076, uint32_t(2)); }); });
(void)({ const Value t211078 = P14_88227; ({ const Value t211079[] = {({ const Value t211080[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_3865, undefined, t211080, uint32_t(4)); }), TX(1424)}; invoke(t211078, NM(181), SITE(134123), t211079, uint32_t(2)); }); });
(void)({ const Value t211081 = P14_88227; ({ const Value t211082[] = {({ const Value t211083[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_3865, undefined, t211083, uint32_t(4)); }), Value(0.5), TX(2542), Value(0.7)}; invoke(t211081, NM(183), SITE(134124), t211082, uint32_t(4)); }); });
(void)({ const Value t211084 = P14_88227; ({ const Value t211085[] = {TX(11928), Value(0.4), TX(2498), Value(0.4)}; invoke(t211084, NM(1799), SITE(134125), t211085, uint32_t(4)); }); });
(void)({ const Value t211086[] = {P14_88227, TX(11929), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; call(G.side4_3870, undefined, t211086, uint32_t(5)); });
if (!truthy(get(get(P14_88227, NM(112), SITE(134126)), NM(976), SITE(134127)))) {
{
Value u_88232 = TX(11930);
(void)({ const Value t211087 = P14_88227; ({ const Value t211088[] = {u_88232, TX(1446)}; invoke(t211087, NM(96), SITE(134128), t211088, uint32_t(2)); }); });
(void)({ const Value t211089 = P14_88227; ({ const Value t211090[] = {u_88232, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.2), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.4)})})}; invoke(t211089, NM(1800), SITE(134129), t211090, uint32_t(4)); }); });
(void)({ const Value t211091 = P14_88227; ({ const Value t211092[] = {u_88232, Value(0.45), TX(2498), Value(0.8)}; invoke(t211091, NM(1799), SITE(134130), t211092, uint32_t(4)); }); });
(void)({ const Value t211093 = P14_88227; ({ const Value t211094[] = {TX(11931), Value(0.5), TX(1355), Value(0.45)}; invoke(t211093, NM(1799), SITE(134131), t211094, uint32_t(4)); }); });
Value b_88233 = TX(11932);
(void)({ const Value t211095 = P14_88227; ({ const Value t211096[] = {b_88233, TX(1446)}; invoke(t211095, NM(181), SITE(134132), t211096, uint32_t(2)); }); });
(void)({ const Value t211097 = P14_88227; ({ const Value t211098[] = {b_88233, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t211097, NM(236), SITE(134133), t211098, uint32_t(4)); }); });
(void)({ const Value t211099 = P14_88227; ({ const Value t211100[] = {b_88233, Value(0.45), TX(2498), Value(0.8)}; invoke(t211099, NM(183), SITE(134134), t211100, uint32_t(4)); }); });
}
}
return undefined;
}
// horn 126890
Value w15045(const Call& c) { (void)c;     Value P14_88404 = c[0]; Value x_88405 = c[1]; Value y02_88406 = c[2]; Value y12_88407 = c[3]; Value t211997 = c[4]; if (t211997.undef()) t211997 = Value(2.6); Value w_88408 = t211997; 
double m3_88409 = (num(add(y02_88406, y12_88407)) / 2.0); Value d_88410 = glue({TX(1643), x_88405, TX(1), y12_88407, TX(2519), add(x_88405, Value((num(w_88408) * 0.7))), TX(1), y12_88407, TX(197), add(x_88405, w_88408), TX(1), Value((m3_88409 + 4.0)), TX(197), add(x_88405, w_88408), TX(1), Value(m3_88409), TX(2519), add(x_88405, w_88408), TX(1), Value((m3_88409 - 5.0)), TX(197), add(x_88405, Value((num(w_88408) * 0.7))), TX(1), y02_88406, TX(197), x_88405, TX(1), y02_88406, TX(2519), Value((num(x_88405) - (num(w_88408) * 0.7))), TX(1), y02_88406, TX(197), Value((num(x_88405) - num(w_88408))), TX(1), Value((m3_88409 - 5.0)), TX(197), Value((num(x_88405) - num(w_88408))), TX(1), Value(m3_88409), TX(2519), Value((num(x_88405) - num(w_88408))), TX(1), Value((m3_88409 + 4.0)), TX(197), Value((num(x_88405) - (num(w_88408) * 0.7))), TX(1), y12_88407, TX(197), x_88405, TX(1), y12_88407, TX(2496)});
(void)({ const Value t211998 = P14_88404; ({ const Value t211999[] = {d_88410, TX(1423)}; invoke(t211998, NM(96), SITE(134484), t211999, uint32_t(2)); }); });
(void)({ const Value t212000 = P14_88404; ({ const Value t212001[] = {d_88410, Value(0.4), TX(2498), Value(0.75)}; invoke(t212000, NM(1799), SITE(134485), t212001, uint32_t(4)); }); });
(void)({ const Value t212002 = P14_88404; ({ const Value t212003[] = {glue({TX(1643), Value((num(x_88405) - (num(w_88408) * 0.3))), TX(1), add(y02_88406, Value(2.0)), TX(2495), Value((num(x_88405) - (num(w_88408) * 0.3))), TX(1), Value((num(y12_88407) - 2.0))}), Value(0.7), TX(1575), Value(0.75)}; invoke(t212002, NM(1799), SITE(134486), t212003, uint32_t(4)); }); });
(void)({ const Value t212004 = P14_88404; ({ const Value t212005[] = {glue({TX(1643), add(x_88405, Value((num(w_88408) * 0.5))), TX(1), add(y02_88406, Value(3.0)), TX(2495), add(x_88405, Value((num(w_88408) * 0.5))), TX(1), Value((num(y12_88407) - 3.0))}), Value(0.6), TX(2525), Value(0.7)}; invoke(t212004, NM(1799), SITE(134487), t212005, uint32_t(4)); }); });
return undefined;
}
// front 128736
Value w15104(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88902 = c[0]; 
(void)({ const Value t215269 = P14_88902; ({ const Value t215270[] = {({ const Value t215271[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_3784, undefined, t215271, uint32_t(4)); }), TX(1424)}; invoke(t215269, NM(181), SITE(135742), t215270, uint32_t(2)); }); });
(void)({ const Value t215272 = P14_88902; ({ const Value t215273[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t215272, NM(539), SITE(135743), t215273, uint32_t(3)); }); });
(void)({ const Value t215274[] = {P14_88902, ({ const Value t215275[] = {G.E47f_3920}; call(G.half2_3779, undefined, t215275, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_3786, undefined, t215274, uint32_t(6)); });
(void)({ const Value t215276 = P14_88902; ({ const Value t215277[] = {({ const Value t215278[] = {TX(12761)}; call(G.half2_3779, undefined, t215278, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t215276, NM(236), SITE(135744), t215277, uint32_t(4)); }); });
(void)({ const Value t215279[] = {P14_88902, ({ const Value t215280[] = {TX(12762)}; call(G.half2_3779, undefined, t215280, uint32_t(1)); }), ({ const Value t215281[] = {TX(12763)}; call(G.half2_3779, undefined, t215281, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane5_3788, undefined, t215279, uint32_t(5)); });
(void)({ const Value t215282 = P14_88902; ({ const Value t215283[] = {({ const Value t215284[] = {TX(12764)}; call(G.run4_3782, undefined, t215284, uint32_t(1)); }), Value(0.8), TX(1423), Value(0.85)}; invoke(t215282, NM(1799), SITE(135745), t215283, uint32_t(4)); }); });
(void)({ const Value t215285 = P14_88902; ({ const Value t215286[] = {({ const Value t215287[] = {TX(12765)}; call(G.shut_3781, undefined, t215287, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t215285, NM(96), SITE(135746), t215286, uint32_t(3)); }); });
(void)({ const Value t215288 = P14_88902; ({ const Value t215289[] = {({ const Value t215290[] = {Value((-9.6)), Value(106.0), Value(19.2), Value(5.6), Value(1.8)}; call(G.box6_3784, undefined, t215290, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t215288, NM(181), SITE(135747), t215289, uint32_t(3)); }); });
(void)({ const Value t215291 = P14_88902; ({ const Value t215292[] = {({ const Value t215293[] = {TX(12766)}; call(G.run4_3782, undefined, t215293, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t215291, NM(183), SITE(135748), t215292, uint32_t(4)); }); });
(void)({ const Value t215294 = P14_88902; ({ const Value t215295[] = {({ const Value t215296[] = {TX(12767)}; call(G.run4_3782, undefined, t215296, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t215294, NM(183), SITE(135749), t215295, uint32_t(4)); }); });
(void)({ const Value t215297 = P14_88902; ({ const Value t215298[] = {({ const Value t215299[] = {TX(12768)}; call(G.half2_3779, undefined, t215299, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(1355), Value(0.42)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.08)})})}; invoke(t215297, NM(236), SITE(135750), t215298, uint32_t(4)); }); });
(void)({ const Value t215300 = P14_88902; ({ const Value t215301[] = {({ const Value t215302[] = {TX(12769)}; call(G.run4_3782, undefined, t215302, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.7)}; invoke(t215300, NM(1799), SITE(135751), t215301, uint32_t(4)); }); });
(void)({ const Value t215303 = P14_88902; ({ const Value t215304[] = {({ const Value t215305[] = {TX(12770)}; call(G.shut_3781, undefined, t215305, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t215303, NM(1800), SITE(135752), t215304, uint32_t(4)); }); });
if (truthy(({ const Value t215306[] = {P14_88902}; call(G.LIT4_3794, undefined, t215306, uint32_t(1)); }))) {
{
(void)({ const Value t215307 = P14_88902; ({ const Value t215308[] = {({ const Value t215309[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box6_3784, undefined, t215309, uint32_t(5)); }), TX(1424)}; invoke(t215307, NM(96), SITE(135753), t215308, uint32_t(2)); }); });
(void)({ const Value t215310 = P14_88902; ({ const Value t215311[] = {({ const Value t215312[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box6_3784, undefined, t215312, uint32_t(5)); }), TX(1446)}; invoke(t215310, NM(96), SITE(135754), t215311, uint32_t(2)); }); });
(void)({ const Value t215313 = P14_88902; ({ const Value t215314[] = {TX(180), ({ const Value t215315[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov2_3783, undefined, t215315, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t215313, NM(257), SITE(135755), t215314, uint32_t(3)); }); });
(void)({ const Value t215316 = P14_88902; ({ const Value t215317[] = {({ const Value t215318[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov2_3783, undefined, t215318, uint32_t(3)); }), Value(0.9), TX(1423), Value(0.9)}; invoke(t215316, NM(1799), SITE(135756), t215317, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t215319 = P14_88902; ({ const Value t215320[] = {({ const Value t215321[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3784, undefined, t215321, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t215319, NM(1800), SITE(135757), t215320, uint32_t(4)); }); });
(void)({ const Value t215322 = P14_88902; ({ const Value t215323[] = {({ const Value t215324[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3784, undefined, t215324, uint32_t(5)); }), Value(0.5), TX(2498), Value(0.75)}; invoke(t215322, NM(1799), SITE(135758), t215323, uint32_t(4)); }); });
}
}
(void)({ const Value t215325 = P14_88902; ({ const Value t215326[] = {({ const Value t215327[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov2_3783, undefined, t215327, uint32_t(4)); }), TX(1424), Value(0.9)}; invoke(t215325, NM(96), SITE(135759), t215326, uint32_t(3)); }); });
(void)({ const Value t215328 = P14_88902; ({ const Value t215329[] = {TX(1857), TX(12771), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t215328, NM(257), SITE(135760), t215329, uint32_t(3)); }); });
(void)({ const Value t215330 = P14_88902; ({ const Value t215331[] = {TX(8808), TX(12772), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t215330, NM(257), SITE(135761), t215331, uint32_t(3)); }); });
(void)({ const Value t215332 = P14_88902; ({ const Value t215333[] = {TX(12773), Value(0.4), TX(1575), Value(0.25)}; invoke(t215332, NM(1799), SITE(135762), t215333, uint32_t(4)); }); });
(void)({ const Value t215334 = P14_88902; ({ const Value t215335[] = {({ const Value t215336[] = {TX(12774)}; call(G.half2_3779, undefined, t215336, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1423)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t215334, NM(236), SITE(135763), t215335, uint32_t(4)); }); });
(void)({ const Value t215337 = P14_88902; ({ const Value t215338[] = {({ const Value t215339[] = {TX(12775)}; call(G.half2_3779, undefined, t215339, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215337, NM(236), SITE(135764), t215338, uint32_t(4)); }); });
(void)({ const Value t215340 = P14_88902; ({ const Value t215341[] = {({ const Value t215342[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box6_3784, undefined, t215342, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t215340, NM(96), SITE(135765), t215341, uint32_t(2)); }); });
for (Walk t215343(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t215343.next();) { Value y_88903 = t215343.now();
(void)({ const Value t215344 = P14_88902; ({ const Value t215345[] = {glue({TX(12776), y_88903, TX(10229)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t215344, NM(1799), SITE(135766), t215345, uint32_t(4)); }); });
}
(void)({ const Value t215346 = P14_88902; ({ const Value t215347[] = {({ const Value t215348[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov2_3783, undefined, t215348, uint32_t(3)); }), TX(1424)}; invoke(t215346, NM(96), SITE(135767), t215347, uint32_t(2)); }); });
(void)({ const Value t215349 = P14_88902; ({ const Value t215350[] = {({ const Value t215351[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3783, undefined, t215351, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t215349, NM(96), SITE(135768), t215350, uint32_t(2)); }); });
(void)({ const Value t215352 = P14_88902; ({ const Value t215353[] = {({ const Value t215354[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3783, undefined, t215354, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t215352, NM(1800), SITE(135769), t215353, uint32_t(4)); }); });
(void)({ const Value t215355 = P14_88902; ({ const Value t215356[] = {({ const Value t215357[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3783, undefined, t215357, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.8)}; invoke(t215355, NM(1799), SITE(135770), t215356, uint32_t(4)); }); });
(void)({ const Value t215358 = P14_88902; ({ const Value t215359[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t215358, NM(570), SITE(135771), t215359, uint32_t(4)); }); });
(void)({ const Value t215360 = P14_88902; ({ const Value t215361[] = {({ const Value t215362[] = {TX(12777)}; call(G.half2_3779, undefined, t215362, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t215360, NM(236), SITE(135772), t215361, uint32_t(4)); }); });
(void)({ const Value t215363 = P14_88902; ({ const Value t215364[] = {({ const Value t215365[] = {TX(12778)}; call(G.arch2_3780, undefined, t215365, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.7)}; invoke(t215363, NM(183), SITE(135773), t215364, uint32_t(4)); }); });
(void)({ const Value t215366 = P14_88902; ({ const Value t215367[] = {({ const Value t215368[] = {TX(12779)}; call(G.run4_3782, undefined, t215368, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t215366, NM(1799), SITE(135774), t215367, uint32_t(4)); }); });
return undefined;
}
// draw 130824
Value w15232(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89637 = c[0]; Value L3_89638 = c[1]; Value X_89639 = c[2]; 
const Value t219254 = listOf(({ const Value t219253[] = {P14_89637, L3_89638, X_89639, made(SHAPE(2082), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_3953, undefined, t219253, uint32_t(4)); })); Value x_89640 = element(t219254, 0.0); Value y_89641 = element(t219254, 1.0);
(void)({ const Value t219255[] = {P14_89637, ({ const Value t219256[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_89641) - 3.0)), Value(0.0)}; call(G.two5_3962, undefined, t219256, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_3955, undefined, t219255, uint32_t(4)); });
(void)({ const Value t219257 = P14_89637; ({ const Value t219258[] = {glue({TX(2520), ({ const Value t219259[] = {Value((num(L3_89638) * 0.13))}; call(G.N5_3949, undefined, t219259, uint32_t(1)); }), TX(13363), ({ const Value t219260[] = {Value((num(L3_89638) * 0.13))}; call(G.N5_3949, undefined, t219260, uint32_t(1)); }), TX(12490), ({ const Value t219261[] = {Value((num(y_89641) - 4.0))}; call(G.N5_3949, undefined, t219261, uint32_t(1)); }), TX(2523), ({ const Value t219262[] = {Value((num(y_89641) - 4.0))}; call(G.N5_3949, undefined, t219262, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t219257, NM(1799), SITE(137004), t219258, uint32_t(4)); }); });
Value q2_89642 = ({ const Value t219263[] = {Value((num(L3_89638) - 40.0))}; call(X_89639, undefined, t219263, uint32_t(1)); });
(void)({ const Value t219264[] = {P14_89637, Value((num(q2_89642) * 0.52)), Value((num(q2_89642) * 0.9)), Value((num(L3_89638) - 76.0)), Value((num(L3_89638) - 44.0))}; call(G.lid4_3960, undefined, t219264, uint32_t(5)); });
(void)({ x_89640; undefined; });
return undefined;
}
// add9 130999
Value w15250(const Call& c) { (void)c;     Value a2_89729 = c[0]; Value b_89730 = c[1]; Value t219448 = c[2]; if (t219448.undef()) t219448 = Value(1.0); Value k_89731 = t219448; 
return ({ const Value t219449 = a2_89729; ({ const Value t219450[] = {Value(function(w15251, "", 2, {b_89730, k_89731}, 2))}; invoke(t219449, NM(16), SITE(137041), t219450, uint32_t(1)); }); });
}
// r 131071
Value f15276(Value z_89815, Value x02_89807, Value y02_89809, Value x12_89808, Value y12_89810) { 
return listed({listed({x02_89807, y02_89809, z_89815}), listed({x12_89808, y02_89809, z_89815}), listed({x12_89808, y12_89810, z_89815}), listed({x02_89807, y12_89810, z_89815})});
}
// aero 131127
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89895 = c[0]; const Value t219704 = c[1]; needObject(t219704); Value len2_89896 = get(t219704, NM(58), SITE(137173)); Value top2_89897 = get(t219704, NM(13), SITE(137174)); Value tail3_89898 = c[2]; 
double z_89899 = (num(len2_89896) - 6.0); double y_89900 = 79.0;
(void)({ top2_89897; undefined; });
(void)({ const Value t219705 = s2_89895; ({ const Value t219706[] = {listed({listed({Value(0.0), Value(y_89900), Value((z_89899 - 14.0))}), listed({Value(0.0), Value(y_89900), Value((z_89899 + 12.0))})}), Value(24.0), TX(151), made(SHAPE(955), {Value(18.0)})}; invoke(t219705, NM(712), SITE(137175), t219706, uint32_t(4)); }); });
(void)({ const Value t219707 = s2_89895; ({ const Value t219708[] = {listed({listed({Value(0.0), Value(y_89900), Value((z_89899 + 10.0))}), listed({Value(0.0), Value(y_89900), Value((z_89899 + 22.0))}), listed({Value(0.0), Value(y_89900), Value((z_89899 + 42.0))}), listed({Value(0.0), Value(y_89900), Value((z_89899 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(2524), made(SHAPE(955), {Value(16.0)})}; invoke(t219707, NM(712), SITE(137176), t219708, uint32_t(4)); }); });
(void)({ const Value t219709 = s2_89895; ({ const Value t219710[] = {listed({listed({Value(0.0), Value(y_89900), Value((z_89899 + 44.0))}), listed({Value(0.0), Value(y_89900), Value((z_89899 + 66.0))})}), Value(4.0), TX(2542), made(SHAPE(955), {Value(10.0)})}; invoke(t219709, NM(712), SITE(137177), t219710, uint32_t(4)); }); });
{ double q2_89905 = 0.0;
for (; (q2_89905 < 9.0); (q2_89905 = (q2_89905 + 1.0))) {
{
double a2_89906 = (({ double t219712 = q2_89905; (t219712 * G.TAU58_3971); }) / 9.0); Value D9_89907 = listed({Value(std::sin(a2_89906)), Value(std::cos(a2_89906)), Value(0.0)}); Value X_89908 = listed({Value(std::cos(a2_89906)), Value((-std::sin(a2_89906))), Value(0.0)});
(void)({ const Value t219713 = s2_89895; ({ const Value t219714[] = {listed({f15296(20.0, 0.0, 0.0, D9_89907, X_89908, y_89900, z_89899), f15296(46.0, 0.0, 0.0, D9_89907, X_89908, y_89900, z_89899)}), Value(10.6), TX(13369), made(SHAPE(2108), {Value(10.0), Value(true), Value(false)})}; invoke(t219713, NM(712), SITE(137178), t219714, uint32_t(4)); }); });
(void)({ const Value t219715 = s2_89895; ({ const Value t219716[] = {listed({f15296(45.0, 0.0, 0.0, D9_89907, X_89908, y_89900, z_89899), f15296(52.0, 0.0, 0.0, D9_89907, X_89908, y_89900, z_89899), f15296(61.0, 0.0, 0.0, D9_89907, X_89908, y_89900, z_89899)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(2524), made(SHAPE(955), {Value(10.0)})}; invoke(t219715, NM(712), SITE(137179), t219716, uint32_t(4)); }); });
for (Walk t219717(listed({Value((-1.0)), Value(1.0)})); t219717.next();) { Value e_89915 = t219717.now();
{
(void)({ const Value t219718 = s2_89895; ({ const Value t219719[] = {listed({f15296(18.0, (num(e_89915) * 3.5), 15.0, D9_89907, X_89908, y_89900, z_89899), f15296(60.0, (num(e_89915) * 8.0), 9.0, D9_89907, X_89908, y_89900, z_89899)}), Value(1.1), TX(13370), made(SHAPE(955), {Value(5.0)})}; invoke(t219718, NM(712), SITE(137180), t219719, uint32_t(4)); }); });
(void)({ const Value t219720 = s2_89895; ({ const Value t219721[] = {listed({f15296(58.0, (num(e_89915) * 8.0), 3.0, D9_89907, X_89908, y_89900, z_89899), f15296(66.0, (num(e_89915) * 8.0), 3.0, D9_89907, X_89908, y_89900, z_89899)}), Value(3.8), TX(13370), made(SHAPE(955), {Value(7.0)})}; invoke(t219720, NM(712), SITE(137181), t219721, uint32_t(4)); }); });
}
}
(void)({ const Value t219722 = s2_89895; ({ const Value t219723[] = {listed({f15296(19.0, 11.0, (-8.0), D9_89907, X_89908, y_89900, z_89899), f15296(36.0, 14.0, (-13.0), D9_89907, X_89908, y_89900, z_89899), f15296(52.0, 9.0, (-11.0), D9_89907, X_89908, y_89900, z_89899)}), Value(2.7), TX(1747), made(SHAPE(2109), {Value(6.0), Value(false)})}; invoke(t219722, NM(712), SITE(137182), t219723, uint32_t(4)); }); });
}
} }
Value r0_89901 = ({ const Value t219724[] = {Value(0.14), tail3_89898}; call(G.at9_3979, undefined, t219724, uint32_t(2)); }); Value r12_89902 = ({ const Value t219725[] = {Value(1.18), tail3_89898}; call(G.at9_3979, undefined, t219725, uint32_t(2)); }); double n3_89903 = 6.0; Value L3_89904 = ({ const Value t219726 = global(NM(154), SITE(137183)); ({ const Value t219727[] = {made(SHAPE(11), {Value((n3_89903 + 1.0))}), Value(function(w15298, "", 2, {Value(n3_89903), r0_89901, r12_89902}, 2))}; invoke(t219726, NM(100), SITE(137184), t219727, uint32_t(2)); }); });
(void)({ const Value t219728 = s2_89895; ({ const Value t219729[] = {L3_89904, TX(1446)}; invoke(t219728, NM(3244), SITE(137185), t219729, uint32_t(2)); }); });
for (Walk t219730(listed({Value(0.36), Value(0.96)})); t219730.next();) { Value x_89920 = t219730.now();
{
Value Z6_89921 = ({ const Value t219731[] = {x_89920, tail3_89898}; call(G.at9_3979, undefined, t219731, uint32_t(2)); }); double h4_89922 = 153.6;
(void)({ const Value t219732 = s2_89895; ({ const Value t219733[] = {listed({listed({Value((-74.0)), Value(118.0), Z6_89921}), listed({Value((-52.0)), Value(147.0), Z6_89921}), listed({Value((-24.0)), Value(h4_89922), Z6_89921}), listed({Value(24.0), Value(h4_89922), Z6_89921}), listed({Value(52.0), Value(147.0), Z6_89921}), listed({Value(74.0), Value(118.0), Z6_89921})}), Value(0.8), TX(13371), made(SHAPE(955), {Value(5.0)})}; invoke(t219732, NM(712), SITE(137186), t219733, uint32_t(4)); }); });
}
}
return undefined;
}
// constructor 131334
Value w15320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set7_90002 = c[0]; Value say5_90003 = c[1]; 
(void)({ const Value t219844 = ({ const Value t219843[] = {say5_90003}; construct(G.Pen4_3987, t219843, uint32_t(1)); }); set(self, NM(312), t219844, SITE(137263)); t219844; });
(void)({ const Value t219845 = say5_90003; set(self, NM(965), t219845, SITE(137264)); t219845; });
Value land_90004 = ({ const Value t219851 = ({ Value t219847; t219847 = ({ const Value t219848 = get(set7_90002, NM(119), SITE(137265)); if (t219848.none()) goto L219846; get(t219848, NM(78), SITE(137266)); }); L219846: t219847; }); truthy(t219851) ? t219851 : ({ const Value t219849 = G.LANDS_3184; ({ const Value t219850[] = {Value(function(w15321, "", 1, {set7_90002}, 2))}; invoke(t219849, NM(355), SITE(137267), t219850, uint32_t(1)); }); }); });
(void)({ const Value t219854 = ({ const Value t219853 = get(set7_90002, NM(119), SITE(137268)); truthy(t219853) ? t219853 : ({ Value t219852 = get(set7_90002, NM(106), SITE(137269)); f303(t219852, made(SHAPE(2113), {land_90004, get(set7_90002, NM(263), SITE(137270)), get(set7_90002, NM(395), SITE(137271))})); }); }); set(self, NM(4), t219854, SITE(137272)); t219854; });
if (truthy(({ const Value t219855 = get(set7_90002, NM(92), SITE(137273)); !truthy(t219855) ? t219855 : Value(!truthy(get(set7_90002, NM(119), SITE(137274)))); }))) {
(void)({ const Value t219857 = ({ Value t219856 = get(self, NM(4), SITE(137275)); f4153(t219856, get(set7_90002, NM(92), SITE(137276))); }); set(self, NM(4), t219857, SITE(137277)); t219857; });
}
if (!truthy(get(set7_90002, NM(119), SITE(137278)))) {
(void)({ const Value t219858 = self; ({ const Value t219859[] = {set7_90002}; invoke(t219858, NM(490), SITE(137279), t219859, uint32_t(1)); }); });
}
(void)({ const Value t219861 = ({ const Value t219860[] = {get(self, NM(4), SITE(137280))}; construct(G.Track_3188, t219860, uint32_t(1)); }); set(self, NM(1430), t219861, SITE(137281)); t219861; });
(void)({ const double t219862 = 0.0; set(self, NM(2612), Value(t219862), SITE(137282)); t219862; });
(void)({ const Value t219864 = ({ const Value t219863[] = {get(self, NM(312), SITE(137283)), get(self, NM(4), SITE(137284))}; construct(G.SkyPaint_3597, t219863, uint32_t(2)); }); set(self, NM(321), t219864, SITE(137285)); t219864; });
if (!truthy(get(set7_90002, NM(321), SITE(137286)))) {
{
(void)({ const Value t219866 = ({ const Value t219865[] = {get(self, NM(312), SITE(137287)), get(self, NM(4), SITE(137288))}; construct(G.Stamps_3198, t219865, uint32_t(2)); }); set(self, NM(3247), t219866, SITE(137289)); t219866; });
(void)({ const Value t219867[] = {TX(13375), get(get(get(self, NM(3247), SITE(137290)), NM(2632), SITE(137291)), NM(49), SITE(137292))}; call(say5_90003, undefined, t219867, uint32_t(2)); });
}
}
(void)({ const Value t219868 = null; set(self, NM(1983), t219868, SITE(137293)); t219868; });
(void)({ const Value t219869 = null; set(self, NM(1198), t219869, SITE(137294)); t219869; });
(void)({ const Value t219870 = construct(global(NM(396), SITE(137295)), nullptr, uint32_t(0)); set(self, NM(2337), t219870, SITE(137296)); t219870; });
(void)({ const double t219871 = 0.0; set(self, NM(115), Value(t219871), SITE(137297)); t219871; });
return self;
}
// widthOf 131775
Value w15362(const Call& c) { Globals& G = *now_; (void)c;     Value s2_90133 = c[0]; 
Value w_90134 = ({ const Value t220395 = G.wide3_4000; ({ const Value t220396[] = {s2_90133}; invoke(t220395, NM(176), SITE(137882), t220396, uint32_t(1)); }); });
if (({ Value t220397 = w_90134; equal(t220397, ({ 0.0; undefined; })); })) {
{
(void)({ Value t220398 = G.ruler_3999; if (!truthy(t220398)) { t220398 = ({ const Value t220401 = ({ const Value t220399 = global(NM(5), SITE(137883)); ({ const Value t220400[] = {TX(18)}; invoke(t220399, NM(39), SITE(137884), t220400, uint32_t(1)); }); }); ({ const Value t220402[] = {TX(19)}; invoke(t220401, NM(41), SITE(137885), t220402, uint32_t(1)); }); }); G.ruler_3999 = t220398; } t220398; });
(void)({ const Value t220403 = TX(13388); set(G.ruler_3999, NM(24), t220403, SITE(137886)); t220403; });
(void)({ const Value t220404 = G.wide3_4000; ({ const Value t220405[] = {s2_90133, (w_90134 = get(({ const Value t220406 = G.ruler_3999; ({ const Value t220407[] = {s2_90133}; invoke(t220406, NM(26), SITE(137887), t220407, uint32_t(1)); }); }), NM(27), SITE(137888)))}; invoke(t220404, NM(179), SITE(137889), t220405, uint32_t(2)); }); });
}
}
return w_90134;
}
// function 132039
Value w15399(const Call& c) { (void)c;   const Value k_90273 = c.fn->held_()[0];  Value v_90274 = c[0]; 
return Value(Jmin(255.0, (num(v_90274) * num(k_90273))));
}
// function 133546
Value w15531(const Call& c) { (void)c;   const double X_91233 = num(c.fn->held_()[0]);  Value i_91234 = c[0]; 
return Value(((X_91233 > (num(get(i_91234, NM(77), SITE(140177))) - 4.0)) && less(Value(X_91233), add(get(i_91234, NM(75), SITE(140178)), Value(4.0)), 0)));
}
// after 135765
Value w15736(const Call& c) { (void)c;     Value D9_92274 = c[0]; Value P14_92275 = c[1]; Value far7_92276 = c[2]; 
if (truthy(get(D9_92274, NM(276), SITE(142527)))) {
return undefined;
}
double m3_92277 = (truthy(far7_92276) ? 28.0 : 0.0); Value F6_92278 = ({ const Value t226282 = D9_92274; ({ const Value t226283[] = {({ const Value t226284 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t226285[] = {Value(function(w15737, "", 1, {Value(m3_92277)}, 2))}; invoke(t226284, NM(16), SITE(142528), t226285, uint32_t(1)); }); })}; invoke(t226282, NM(221), SITE(142529), t226283, uint32_t(1)); }); });
(void)({ const Value t226286 = P14_92275; ({ const Value t226287[] = {F6_92278, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t226286, NM(181), SITE(142530), t226287, uint32_t(2)); }); });
(void)({ const Value t226288 = P14_92275; ({ const Value t226289[] = {F6_92278, Value((num(get(D9_92274, NM(77), SITE(142531))) * (42.0 + m3_92277))), Value((num(get(D9_92274, NM(77), SITE(142532))) * (62.0 + m3_92277))), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t226288, NM(1798), SITE(142533), t226289, uint32_t(4)); }); });
(void)({ const Value t226290 = P14_92275; ({ const Value t226291[] = {({ const Value t226292 = D9_92274; ({ const Value t226293[] = {listed({listed({Value((50.0 + m3_92277)), Value(46.0)}), listed({Value((45.0 + m3_92277)), Value(24.0)}), listed({Value((42.0 + m3_92277)), Value(6.0)}), listed({Value((42.0 + m3_92277)), Value((-8.0))}), listed({Value((46.0 + m3_92277)), Value((-16.0))})}), Value(false)}; invoke(t226292, NM(221), SITE(142534), t226293, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t226290, NM(183), SITE(142535), t226291, uint32_t(4)); }); });
for (Walk t226294(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t226294.next();) { const Value t226295 = listOf(t226294.now()); Value x_92283 = element(t226295, 0.0); Value y_92284 = element(t226295, 1.0);
(void)({ const Value t226296 = P14_92275; ({ const Value t226297[] = {({ const Value t226298 = D9_92274; ({ const Value t226299[] = {({ const Value t226302 = ({ const Value t226300 = D9_92274; ({ const Value t226301[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t226300, NM(15), SITE(142536), t226301, uint32_t(3)); }); }); ({ const Value t226303[] = {Value(function(w15738, "", 1, {x_92283, Value(m3_92277), y_92284}, 2))}; invoke(t226302, NM(16), SITE(142537), t226303, uint32_t(1)); }); })}; invoke(t226298, NM(221), SITE(142538), t226299, uint32_t(1)); }); }), TX(2542)}; invoke(t226296, NM(181), SITE(142539), t226297, uint32_t(2)); }); });
}
if (truthy(far7_92276)) {
return undefined;
}

(void)f15739(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P14_92275, D9_92274);
(void)f15739(listed({({ const Value t226304 = D9_92274; ({ const Value t226305[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t226304, NM(53), SITE(142540), t226305, uint32_t(3)); }); }), ({ const Value t226306 = D9_92274; ({ const Value t226307[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t226306, NM(53), SITE(142541), t226307, uint32_t(3)); }); })}), 3.4, P14_92275, D9_92274);
(void)f15739(listed({({ const Value t226308 = D9_92274; ({ const Value t226309[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t226308, NM(53), SITE(142542), t226309, uint32_t(3)); }); }), ({ const Value t226310 = D9_92274; ({ const Value t226311[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t226310, NM(53), SITE(142543), t226311, uint32_t(3)); }); })}), 3.2, P14_92275, D9_92274);
return undefined;
}
// door 136395
Value w15775(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92407 = c[0]; 
Value I2_92408 = TX(13684);
(void)({ const Value t227066 = D9_92407; ({ const Value t227067[] = {I2_92408, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t227066, NM(181), SITE(142897), t227067, uint32_t(2)); }); });
(void)({ const Value t227068 = D9_92407; ({ const Value t227069[] = {I2_92408, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t227068, NM(47), SITE(142898), t227069, uint32_t(4)); }); });
(void)({ const Value t227070 = D9_92407; ({ const Value t227071[] = {({ const Value t227072 = D9_92407; ({ const Value t227073[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t227072, NM(82), SITE(142899), t227073, uint32_t(5)); }); }), TX(1424)}; invoke(t227070, NM(181), SITE(142900), t227071, uint32_t(2)); }); });
(void)({ const Value t227074 = D9_92407; ({ const Value t227075[] = {({ const Value t227076 = D9_92407; ({ const Value t227077[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t227076, NM(82), SITE(142901), t227077, uint32_t(5)); }); }), TX(2542), Value(0.85), Value(1.0)}; invoke(t227074, NM(181), SITE(142902), t227075, uint32_t(4)); }); });
(void)({ const Value t227078 = D9_92407; ({ const Value t227079[] = {TX(13685), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t227078, NM(181), SITE(142903), t227079, uint32_t(4)); }); });
for (Walk t227080(listed({Value(34.0), Value(40.0), Value(46.0)})); t227080.next();) { Value b_92409 = t227080.now();
(void)({ const Value t227081 = D9_92407; ({ const Value t227082[] = {({ const Value t227083 = D9_92407; ({ const Value t227084[] = {b_92409, Value(31.4), add(b_92409, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t227083, NM(82), SITE(142904), t227084, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t227081, NM(181), SITE(142905), t227082, uint32_t(4)); }); });
}
(void)({ const Value t227085 = D9_92407; ({ const Value t227086[] = {TX(13686), Value(0.4), TX(1424), Value(0.7)}; invoke(t227085, NM(183), SITE(142906), t227086, uint32_t(4)); }); });
(void)({ const Value t227087[] = {D9_92407, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_4143, undefined, t227087, uint32_t(4)); });
return undefined;
}
// pane 137278
Value w15856(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane8_6729;
}
// next 137858
Value w15923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228605 = get(self, NM(112), SITE(144004)); ({ const Value t228606[] = {get(self, NM(77), SITE(144005))}; invoke(t228605, NM(179), SITE(144006), t228606, uint32_t(1)); }); });
(void)({ const Value t228607 = get(self, NM(7), SITE(144007)); set(self, NM(222), t228607, SITE(144008)); t228607; });
(void)({ const Value t228608 = get(self, NM(641), SITE(144009)); set(self, NM(3407), t228608, SITE(144010)); t228608; });
({ const Value t228609 = self; const Value t228611 = get(t228609, NM(135), SITE(144011)); const double t228612 = (num(t228611) + 1.0); set(t228609, NM(135), Value(t228612), SITE(144012)); t228612; });
(void)({ const double t228613 = 0.0; set(self, NM(122), Value(t228613), SITE(144013)); t228613; });
Value p_93010 = ({ const Value t228615 = ({ Value t228614 = get(self, NM(551), SITE(144014)); element(t228614, get(self, NM(135), SITE(144015))); }); set(self, NM(221), t228615, SITE(144016)); t228615; });
if (truthy(({ const Value t228616 = p_93010; !truthy(t228616) ? t228616 : Value(equal(get(p_93010, NM(916), SITE(144017)), TX(62))); }))) {
(void)({ const Value t228617 = self; ({ const Value t228618[] = {p_93010}; invoke(t228617, NM(445), SITE(144018), t228618, uint32_t(1)); }); });
}
return undefined;
}
// function 138698
Value w15972(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93269 = c[0]; 
(void)({ const double t229435 = (270.0 * G.D5_4199); set(s2_93269, NM(641), Value(t229435), SITE(144747)); t229435; });
return undefined;
}
// fetchCap 138789
Value w15986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93322 = c[0]; 
Value i_93323 = (truthy(get(self, NM(1976), SITE(144862))) ? get(get(self, NM(1976), SITE(144860)), NM(593), SITE(144861)) : Value((-1.0))); Value x_93324 = (less(i_93323, Value(0.0), 3) ? element(get(self, NM(796), SITE(144863)), i_93323) : Value(NAN)); Value more7_93325 = ((std::fabs((num(x_93324) - num(get(s2_93322, NM(7), SITE(144865))))) < 14.0) ? listed({({ const Value t229683[] = {add(x_93324, Value((less(x_93324, get(s2_93322, NM(7), SITE(144864)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4256, undefined, t229683, uint32_t(1)); }), ({ const Value t229684[] = {TX(1284), Value(1.2)}; call(G.act_4260, undefined, t229684, uint32_t(2)); }), ({ const Value t229685[] = {Value(function(w15987, "", 1, {i_93323, self}, 2))}; call(G.call2_4261, undefined, t229685, uint32_t(1)); }), ({ const Value t229686[] = {Value(90.0), Value(0.4)}; call(G.turn4_4259, undefined, t229686, uint32_t(2)); }), ({ const Value t229687[] = {TX(178), Value(1.2)}; call(G.act_4260, undefined, t229687, uint32_t(2)); }), ({ const Value t229688[] = {Value(180.0), Value(0.4)}; call(G.turn4_4259, undefined, t229688, uint32_t(2)); })}) : listed({({ const Value t229689[] = {Value(90.0), Value(0.4)}; call(G.turn4_4259, undefined, t229689, uint32_t(2)); }), ({ const Value t229690[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229690, uint32_t(2)); }), ({ const Value t229691[] = {Value(180.0), Value(0.4)}; call(G.turn4_4259, undefined, t229691, uint32_t(2)); })}));
(void)({ const Value t229692 = get(s2_93322, NM(551), SITE(144866)); ({ Arr* t229693 = array(3); t229693->push(add(get(s2_93322, NM(135), SITE(144867)), Value(1.0))); t229693->push(Value(0.0)); spread(t229693, more7_93325); const Value t229693r = invoke(t229692, NM(318), SITE(144868), t229693->a, uint32_t(t229693->n)); keep(t229693); t229693r; }); });
return undefined;
}
// body3 139668
Value f16023(Value x_93725, Value l_93739, Value r_93740) { 
(void)({ const Value t231179 = x_93725; invoke(t231179, NM(159), SITE(146274), nullptr, uint32_t(0)); });
for (Walk t231180(l_93739); t231180.next();) { Value p_93747 = t231180.now();
(void)({ const Value t231181 = x_93725; ({ const Value t231182[] = {element(p_93747, 0.0), element(p_93747, 1.0)}; invoke(t231181, NM(165), SITE(146275), t231182, uint32_t(2)); }); });
}
{ Value i_93748 = lengthOf(r_93740, SITE(146276));
for (; truthy(({ const double t231184 = num(i_93748); i_93748 = Value((t231184 - 1.0)); t231184; })); ) {
(void)({ const Value t231185 = x_93725; ({ const Value t231186[] = {element(element(r_93740, i_93748), 0.0), element(element(r_93740, i_93748), 1.0)}; invoke(t231185, NM(165), SITE(146277), t231186, uint32_t(2)); }); });
} }
(void)({ const Value t231187 = x_93725; invoke(t231187, NM(164), SITE(146278), nullptr, uint32_t(0)); });
return undefined;
}
// climbs 139841
Value w16044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93853 = c[0]; 
return Value((!!truthy(get(a2_93853, NM(221), SITE(146397))) && equal(get(get(a2_93853, NM(221), SITE(146398)), NM(916), SITE(146399)), TX(13716))));
}
// function 140746
Value w16105(const Call& c) { Globals& G = *now_; (void)c;     Value v_94428 = c[0]; 
return ({ const Value t232802[] = {Value(Jround(num(v_94428))), Value(0.0), Value(255.0)}; call(G.clamp19_4279, undefined, t232802, uint32_t(3)); });
}
// end 140911
Value w16113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232828 = self; invoke(t232828, NM(761), SITE(147687), nullptr, uint32_t(0)); });
(void)({ Value t232830; t232830 = ({ const Value t232831 = get(self, NM(1383), SITE(147688)); if (t232831.none()) goto L232829; invoke(t232831, NM(75), SITE(147689), nullptr, uint32_t(0)); }); L232829: t232830; });
(void)({ const Value t232832 = null; set(self, NM(1383), t232832, SITE(147690)); t232832; });
(void)({ const double t232833 = 0.0; set(self, NM(135), Value(t232833), SITE(147691)); t232833; });
(void)({ const bool t232834 = false; set(self, NM(3499), Value(t232834), SITE(147692)); t232834; });
return undefined;
}
// function 141849
Value w16198(const Call& c) { (void)c;     Value c2_94860 = c[0]; 
return Value(equal(get(get(c2_94860, NM(1167), SITE(149192)), NM(3531), SITE(149193)), Value(5.0)));
}
// function 141854
Value w16205(const Call& c) { (void)c;   const Value c2_94866 = c.fn->held_()[0];  Value h4_94867 = c[0]; 
return ({ const Value t234287 = h4_94867; const Value t234288 = element(t234287, Value(1.0)); ({ const Value t234289[] = {c2_94866}; call(t234288, t234287, t234289, uint32_t(1)); }); });
}
// function 141897
Value w16220(const Call& c) { Globals& G = *now_; (void)c;     Value p_94887 = c[0]; 
return ({ Obj* t234332 = object(4); copyInto(t234332, p_94887); t234332->put(NM(937), Value(({ Value t234333 = get(p_94887, NM(49), SITE(149229)); equal(t234333, get(G.D7_4335, NM(937), SITE(149230))); }))); t234332->put(NM(3536), ({ const Value t234334[] = {add(({ const Value t234335[] = {get(p_94887, NM(49), SITE(149231))}; call(G.pre_4331, undefined, t234335, uint32_t(1)); }), TX(13816)), Value(object())}; call(G.read4_4328, undefined, t234334, uint32_t(2)); })); t234332->put(NM(3537), ({ const Value t234336[] = {add(({ const Value t234337[] = {get(p_94887, NM(49), SITE(149232))}; call(G.pre_4331, undefined, t234337, uint32_t(1)); }), TX(4795)), null}; call(G.read4_4328, undefined, t234336, uint32_t(2)); })); Value{t234332}; });
}
// beside5 142095
Value w16246(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_94945 = c[0]; 
Value l_94946 = ({ const Value t234505[] = {({ const Value t234510 = ({ Value t234507; t234507 = ({ const Value t234508 = get(self, NM(3520), SITE(149418)); const Value t234509 = get(t234508, NM(74), SITE(149419)); if (t234509.none()) goto L234506; call(t234509, t234508, nullptr, uint32_t(0)); }); L234506: t234507; }); truthy(t234510) ? t234510 : get(get(self, NM(3520), SITE(149420)), NM(1389), SITE(149421)); }), ({ const Value t234511 = get(get(self, NM(3520), SITE(149422)), NM(1516), SITE(149423)); ({ const Value t234512[] = {TX(13831), TX(2701)}; invoke(t234511, NM(176), SITE(149424), t234512, uint32_t(2)); }); })}; call(G.row4_4325, undefined, t234505, uint32_t(2)); });
return element(l_94946, ({ Value t234516 = ({ Value t234515 = add(({ const Value t234513 = l_94946; ({ const Value t234514[] = {get(self, NM(110), SITE(149425))}; invoke(t234513, NM(357), SITE(149426), t234514, uint32_t(1)); }); }), d_94945); add(t234515, lengthOf(l_94946, SITE(149427))); }); Jmod(num(t234516), num(lengthOf(l_94946, SITE(149428)))); }));
}
// roar 142621
Value w16306(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95107 = c[0]; 
return ({ const bool t235016 = ({ Value t235013 = get(c2_95107, NM(2641), SITE(149949)); equal(t235013, Value(G.RUN4_4366)); }); t235016 ? Value(t235016) : ({ const bool t235015 = ({ Value t235014 = get(c2_95107, NM(2641), SITE(149950)); less(t235014, Value(G.RUN4_4366), 0); }); !t235015 ? Value(t235015) : get(get(get(c2_95107, NM(937), SITE(149951)), NM(2337), SITE(149952)), NM(3570), SITE(149953)); }); });
}
// love 142693
Value w16311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235093 = ({ Value t235092 = G.LOVE_4370; element(t235092, ({ const Value t235091[] = {get(self, NM(928), SITE(150030))}; call(G.bodyOf_87, undefined, t235091, uint32_t(1)); })); }); !t235093.none() ? t235093 : Value(0.5); });
}
// play 143229
Value w16348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_95226 = c[0]; Value g_95227 = c[1]; Value t235781 = c[2]; if (t235781.undef()) t235781 = Value(object()); const Value t235782 = t235781; needObject(t235782); Value t235783 = get(t235782, NM(551), SITE(150662)); if (t235783.undef()) t235783 = Value(0.3); Value q2_95228 = t235783; Value t235784 = get(t235782, NM(854), SITE(150663)); if (t235784.undef()) t235784 = Value(0.0); Value wait_95229 = t235784; Value t235785 = get(t235782, NM(2601), SITE(150664)); if (t235785.undef()) t235785 = Value(false); Value soon2_95230 = t235785; Value t235786 = get(t235782, NM(3392), SITE(150665)); if (t235786.undef()) t235786 = Value(0.0); Value layers_95231 = t235786; Value t235787 = get(t235782, NM(1131), SITE(150666)); if (t235787.undef()) t235787 = Value(false); Value small11_95232 = t235787; Value t235788 = get(t235782, NM(850), SITE(150667)); if (t235788.undef()) t235788 = Value(false); Value one8_95233 = t235788; Value t235789 = get(t235782, NM(3591), SITE(150668)); if (t235789.undef()) t235789 = Value(false); Value inHush_95234 = t235789; 
Value S37_95235 = ({ const Value t235790 = get(self, NM(3573), SITE(150669)); truthy(t235790) ? t235790 : Value(1.0); }); Value ask2_95236 = ({ const Value t235791 = listed({g_95227}); invoke(t235791, NM(634), SITE(150670), nullptr, uint32_t(0)); }); Value may_95237 = ({ const Value t235792 = ask2_95236; ({ const Value t235793[] = {Value(function(w16349, "", 1, {pri_95226, self}, 2))}; invoke(t235792, NM(52), SITE(150671), t235793, uint32_t(1)); }); });
(void)(g_95227 = ({ const Value t235796 = element(may_95237, double(i32(({ Value t235795 = ({ const Value t235794 = self; invoke(t235794, NM(1267), SITE(150672), nullptr, uint32_t(0)); }); (num(t235795) * num(lengthOf(may_95237, SITE(150673)))); })) | i32(0.0))); !t235796.none() ? t235796 : element(ask2_95236, 0.0); }));
Value c2_95238 = null; Value many4_95239 = undefined; Value want_95240 = undefined;
for (Walk t235797(({ const Value t235798[] = {(truthy(element(({ Value t235803 = G.KIND12_4372; element(t235803, g_95227); }), 4.0)) ? may_95237 : ({ Arr* t235799 = array(5); t235799->push(g_95227); spread(t235799, may_95237); t235799->push(({ Value t235800 = G.INSTEAD_4373; element(t235800, g_95227); })); t235799->push(({ const bool t235801 = less(pri_95226, Value(1.0), 1); !t235801 ? Value(t235801) : TX(13967); })); t235799->push(({ const bool t235802 = less(pri_95226, Value(1.0), 1); !t235802 ? Value(t235802) : TX(974); })); Value{t235799}; }))}; construct(global(NM(454), SITE(150674)), t235798, uint32_t(1)); })); t235797.next();) { Value k_95245 = t235797.now();
{
if ((!truthy(k_95245) || !truthy(({ const Value t235804 = self; ({ const Value t235805[] = {k_95245, pri_95226}; invoke(t235804, NM(1595), SITE(150675), t235805, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_95226, Value(2.0), 1) && equal(k_95245, TX(974))) && equal(element(ask2_95236, 0.0), TX(986)))) {
continue;
}
(void)(g_95227 = k_95245);
(void)(many4_95239 = element(({ Value t235806 = G.KIND12_4372; element(t235806, g_95227); }), 3.0));
(void)(want_95240 = (!truthy(many4_95239) ? Value(0.0) : (truthy(({ const Value t235809 = one8_95233; truthy(t235809) ? t235809 : small11_95232; })) ? Value(1.0) : ({ const Value t235807[] = {Value(({ Value t235808 = add(S37_95235, Value(less(q2_95228, Value(0.62), 1))); (num(t235808) - double(less(q2_95228, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_4380, undefined, t235807, uint32_t(3)); }))));
if (truthy((c2_95238 = ({ const Value t235810 = self; ({ const Value t235811[] = {g_95227, want_95240, many4_95239, (truthy(one8_95233) ? Value(1.0) : add(S37_95235, Value(1.0)))}; invoke(t235810, NM(917), SITE(150676), t235811, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_95238) && less(pri_95226, Value(2.0), 1)) && equal(element(ask2_95236, 0.0), TX(986)))) {
(void)(c2_95238 = ({ const Value t235812 = self; ({ const Value t235813[] = {(g_95227 = TX(986)), Value(0.0), (many4_95239 = Value(1.0)), Value(1.0)}; invoke(t235812, NM(917), SITE(150677), t235813, uint32_t(4)); }); }));
}
if (truthy(({ const bool t235816 = (!truthy(c2_95238) && less(pri_95226, Value(2.0), 1)); !t235816 ? Value(t235816) : ({ const Value t235814 = ask2_95236; ({ const Value t235815[] = {TX(974)}; invoke(t235814, NM(277), SITE(150678), t235815, uint32_t(1)); }); }); }))) {
{
Value l_95246 = ({ Value t235818; t235818 = ({ const Value t235821 = ({ const Value t235819 = get(get(self, NM(1503), SITE(150679)), NM(3455), SITE(150680)); if (t235819.none()) goto L235817; ({ const Value t235820[] = {Value(function(w16350, "", 1, {S37_95235, self}, 2))}; invoke(t235819, NM(52), SITE(150681), t235820, uint32_t(1)); }); }); ({ const Value t235822[] = {Value(function(w16351, "", 2, {self}, 2))}; invoke(t235821, NM(67), SITE(150682), t235822, uint32_t(1)); }); }); L235817: t235818; });
if (truthy(({ Value t235824; t235824 = ({ const Value t235825 = l_95246; if (t235825.none()) goto L235823; lengthOf(t235825, SITE(150683)); }); L235823: t235824; }))) {
{
(void)(c2_95238 = element(l_95246, 0.0));
(void)(g_95227 = TX(974));
(void)(many4_95239 = Value(1.0));
(void)(want_95240 = get(c2_95238, NM(177), SITE(150684)));
(void)({ Value t235827 = get(self, NM(2872), SITE(150686)); Value t235828 = get(c2_95238, NM(49), SITE(150687)); ({ const Value t235826 = get(self, NM(336), SITE(150685)); put(t235827, t235828, t235826); t235826; }); });
}
}
}
}
if (!truthy(c2_95238)) {
return ({ Value t235830; t235830 = ({ const Value t235831 = self; const Value t235832 = get(t235831, NM(1907), SITE(150688)); if (t235832.none()) goto L235829; ({ const Value t235833[] = {made(SHAPE(2271), {get(self, NM(122), SITE(150689)), get(self, NM(336), SITE(150690)), ({ const Value t235834 = ask2_95236; ({ const Value t235835[] = {TX(1397)}; invoke(t235834, NM(17), SITE(150691), t235835, uint32_t(1)); }); }), pri_95226})}; call(t235832, t235831, t235833, uint32_t(1)); }); }); L235829: t235830; });
}
Value late3_95241 = add(wait_95229, Value((truthy(soon2_95230) ? (0.2 + (0.15 * num(({ const Value t235836 = self; invoke(t235836, NM(1267), SITE(150692), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t235837 = self; invoke(t235837, NM(1267), SITE(150693), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t235838 = self; ({ const Value t235839[] = {c2_95238, pri_95226, late3_95241, q2_95228, ({ Obj* t235840 = object(3); t235840->put(NM(3591), inHush_95234); copyInto(t235840, ({ const Value t235844 = element(({ Value t235841 = G.KIND12_4372; element(t235841, g_95227); }), 4.0); !truthy(t235844) ? t235844 : ({ const Value t235842 = self; ({ const Value t235843[] = {c2_95238}; invoke(t235842, NM(958), SITE(150694), t235843, uint32_t(1)); }); }); })); copyInto(t235840, ({ const bool t235849 = !truthy(element(({ Value t235845 = G.KIND12_4372; element(t235845, g_95227); }), 4.0)); !t235849 ? Value(t235849) : made(SHAPE(318), {Value((truthy(({ const bool t235848 = !truthy(many4_95239); t235848 ? Value(t235848) : small11_95232; })) ? (0.4 + (0.6 * num(({ const Value t235846 = self; invoke(t235846, NM(1267), SITE(150695), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t235847 = self; invoke(t235847, NM(1267), SITE(150696), nullptr, uint32_t(0)); }))))))}); })); Value{t235840}; })}; invoke(t235838, NM(3616), SITE(150697), t235839, uint32_t(5)); }); });
if (truthy(({ const Value t235851 = ({ const bool t235850 = !truthy(many4_95239); t235850 ? Value(t235850) : small11_95232; }); truthy(t235851) ? t235851 : one8_95233; }))) {
return undefined;
}
double more7_95242 = Jmin(2.0, num(({ Value t235853 = add(layers_95231, Value(((({ Value t235852 = want_95240; (num(t235852) - num(get(c2_95238, NM(177), SITE(150698)))); }) > 1.0) ? 1.0 : 0.0))); add(t235853, Value(((less(q2_95228, Value(0.8), 1) && less(S37_95235, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_95243 = Jsign(num(({ const Value t235855 = get(({ Value t235854 = get(self, NM(445), SITE(150699)); element(t235854, (num(lengthOf(get(self, NM(445), SITE(150700)), SITE(150701))) - 1.0)); }), NM(738), SITE(150702)); truthy(t235855) ? t235855 : Value(1.0); })));
{ double i_95250 = 0.0;
for (; (i_95250 < more7_95242); (i_95250 = (i_95250 + 1.0))) {
{
Value d_95251 = ({ const Value t235857 = self; ({ const Value t235858[] = {g_95227, want_95240, many4_95239}; invoke(t235857, NM(917), SITE(150703), t235858, uint32_t(3)); }); });
if (!truthy(d_95251)) {
break;
}
(void)(side7_95243 = (-side7_95243));
(void)({ const Value t235859 = self; ({ const Value t235860[] = {d_95251, pri_95226, ({ Value t235862 = add(late3_95241, Value(0.12)); add(t235862, Value((0.4 * num(({ const Value t235861 = self; invoke(t235861, NM(1267), SITE(150704), nullptr, uint32_t(0)); }))))); }), q2_95228, made(SHAPE(2272), {Value((0.4 + (0.4 * num(({ const Value t235863 = self; invoke(t235863, NM(1267), SITE(150705), nullptr, uint32_t(0)); }))))), Value(({ double t235865 = side7_95243; (t235865 * (0.3 + (0.5 * num(({ const Value t235864 = self; invoke(t235864, NM(1267), SITE(150706), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t235859, NM(3616), SITE(150707), t235860, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 143722
Value w16476(const Call& c) { Globals& G = *now_; (void)c;     Value e_95504 = c[0]; 
return Value((({ Value t237038 = ({ const Value t237035[] = {e_95504, TX(14012), TX(14014), TX(2055), TX(54)}; call(G.at12_4388, undefined, t237035, uint32_t(5)); }); (num(t237038) * num(({ const Value t237036 = e_95504; ({ const Value t237037[] = {Value(0.0), Value(5.0)}; invoke(t237036, NM(377), SITE(151654), t237037, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143790
Value w16538(const Call& c) { Globals& G = *now_; (void)c;     Value e_95566 = c[0]; 
return Value(({ double t237441 = (({ double t237440 = (truthy(({ const Value t237438 = ({ const Value t237435 = e_95566; ({ const Value t237436[] = {TX(1854)}; invoke(t237435, NM(53), SITE(151845), t237436, uint32_t(1)); }); }); truthy(t237438) ? t237438 : ({ const Value t237437[] = {e_95566, TX(1907), TX(1908), TX(13996), TX(13997)}; call(G.at12_4388, undefined, t237437, uint32_t(5)); }); })) ? 1.0 : 0.0); (t237440 * num(({ const Value t237439[] = {e_95566, Value(1.8), Value(4.0)}; call(G.airy_4393, undefined, t237439, uint32_t(3)); }))); }) * 0.7); (t237441 * double(less(get(e_95566, NM(182), SITE(151846)), Value(2000.0), 0))); }));
}
// function 143804
Value w16551(const Call& c) { Globals& G = *now_; (void)c;     Value e_95579 = c[0]; 
return Value((({ Value t237549 = ({ const Value t237546 = e_95579; ({ const Value t237547[] = {TX(52)}; invoke(t237546, NM(53), SITE(151888), t237547, uint32_t(1)); }); }); (num(t237549) * num(({ const Value t237548[] = {e_95579}; call(G.work_4391, undefined, t237548, uint32_t(1)); }))); }) * 0.22));
}
// function 143825
Value w16572(const Call& c) { Globals& G = *now_; (void)c;     Value e_95600 = c[0]; 
return Value((({ Value t237753 = ({ const Value t237748 = ({ const Value t237741 = e_95600; ({ const Value t237742[] = {TX(14051), Value(800.0)}; invoke(t237741, NM(2188), SITE(151969), t237742, uint32_t(2)); }); }); truthy(t237748) ? t237748 : Value((0.5 * num(({ const Value t237747 = ({ const Value t237743 = e_95600; ({ const Value t237744[] = {TX(7582), Value(800.0)}; invoke(t237743, NM(2188), SITE(151970), t237744, uint32_t(2)); }); }); truthy(t237747) ? t237747 : ({ const Value t237745 = e_95600; ({ const Value t237746[] = {TX(1014), Value(800.0)}; invoke(t237745, NM(2188), SITE(151971), t237746, uint32_t(2)); }); }); })))); }); (num(t237753) * num(({ Value t237752 = get(e_95600, NM(263), SITE(151972)); add(t237752, (equal(get(e_95600, NM(78), SITE(151975)), TX(653)) ? ({ Value t237751 = get(e_95600, NM(3658), SITE(151973)); add(t237751, Value(({ double t237750 = (0.7 * num(get(e_95600, NM(326), SITE(151974)))); (t237750 * num(({ const Value t237749[] = {e_95600, Value(18.0), Value(21.5)}; call(G.hours_4389, undefined, t237749, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 143843
Value w16588(const Call& c) { (void)c;     Value e_95616 = c[0]; 
return Value(((equal(get(e_95616, NM(419), SITE(152026)), TX(156)) || equal(get(e_95616, NM(419), SITE(152027)), TX(1410))) ? 0.35 : 0.0));
}
// function 143952
Value w16639(const Call& c) { (void)c;     Value e_95675 = c[0]; 
return Value((({ double t238017 = ({ Value t238014 = ({ const Value t238010 = e_95675; ({ const Value t238011[] = {TX(1854), TX(1799), TX(52), TX(13993)}; invoke(t238010, NM(53), SITE(152102), t238011, uint32_t(4)); }); }); (num(t238014) * num(({ const Value t238012 = e_95675; ({ const Value t238013[] = {Value((-3.0)), Value(3.0)}; invoke(t238012, NM(377), SITE(152103), t238013, uint32_t(2)); }); }))); }); (t238017 * num(({ const Value t238015 = e_95675; ({ const Value t238016[] = {Value(60.0), Value(190.0)}; invoke(t238015, NM(395), SITE(152104), t238016, uint32_t(2)); }); }))); }) * 1.3));
}
// function 144018
Value w16702(const Call& c) { (void)c;     Value e_95738 = c[0]; 
return Value((({ Value t238480 = ({ Value t238476 = ({ Value t238475 = get(e_95738, NM(326), SITE(152344)); add(t238475, Value((0.9 * num(get(e_95738, NM(3658), SITE(152345)))))); }); add(t238476, Value((0.5 * num(get(e_95738, NM(3657), SITE(152346)))))); }); (num(t238480) * num(({ const Value t238479 = ({ const Value t238477 = e_95738; ({ const Value t238478[] = {TX(88), TX(1746), TX(7985), TX(199)}; invoke(t238477, NM(53), SITE(152347), t238478, uint32_t(4)); }); }); truthy(t238479) ? t238479 : Value(0.2); }))); }) * 1.2));
}
// function 144049
Value w16730(const Call& c) { (void)c;     Value e_95766 = c[0]; 
return Value((({ Value t238648 = ({ Value t238645 = ({ const Value t238641 = e_95766; ({ const Value t238642[] = {TX(199), TX(57)}; invoke(t238641, NM(53), SITE(152447), t238642, uint32_t(2)); }); }); add(t238645, Value((0.45 * num(({ const Value t238643 = e_95766; ({ const Value t238644[] = {TX(1761), TX(3327)}; invoke(t238643, NM(53), SITE(152448), t238644, uint32_t(2)); }); }))))); }); (num(t238648) * num(({ const Value t238646 = e_95766; ({ const Value t238647[] = {Value(6.0), Value(14.0)}; invoke(t238646, NM(377), SITE(152449), t238647, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144063
Value w16743(const Call& c) { (void)c;     Value e_95779 = c[0]; 
return Value((({ Value t238747 = ({ const Value t238743 = e_95779; ({ const Value t238744[] = {TX(199), TX(14010)}; invoke(t238743, NM(53), SITE(152504), t238744, uint32_t(2)); }); }); (num(t238747) * num(({ const Value t238745 = e_95779; ({ const Value t238746[] = {Value(1.0), Value(6.0)}; invoke(t238745, NM(377), SITE(152505), t238746, uint32_t(2)); }); }))); }) * 0.8));
}
// call 144359
Value w16816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_95936 = c[0]; Value t239529 = c[1]; if (t239529.undef()) t239529 = Value(false); Value forced_95937 = t239529; 
Value t_95938 = get(self, NM(122), SITE(153106)); Value m3_95939 = element(get(r_95936, NM(2201), SITE(153107)), 7.0); Value e_95940 = get(self, NM(216), SITE(153108));
if ((!truthy(forced_95937) && less(({ const Value t239530 = self; ({ const Value t239531[] = {get(r_95936, NM(167), SITE(153109))}; invoke(t239530, NM(1883), SITE(153110), t239531, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t239532 = 0.0; set(r_95936, NM(115), Value(t239532), SITE(153111)); t239532; });
(void)({ const Value t239533 = add(t_95938, Value(20.0)); set(r_95936, NM(494), t239533, SITE(153112)); t239533; });
return undefined;
}
}
if (((((!truthy(forced_95937) && less(t_95938, ({ const Value t239534 = get(self, NM(2098), SITE(153113)); !t239534.none() ? t239534 : Value(0.0); }), 0)) && !truthy(({ const Value t239535 = get(m3_95939, NM(3443), SITE(153114)); !truthy(t239535) ? t239535 : Value(less(get(r_95936, NM(115), SITE(153115)), Value(0.0), 1)); }))) && ({ Value t239536 = get(r_95936, NM(2889), SITE(153116)); !equal(t239536, get(self, NM(2098), SITE(153117))); })) && ({ ({ const Value t239537 = get(self, NM(2098), SITE(153118)); set(r_95936, NM(2889), t239537, SITE(153119)); t239537; }); (less(({ const Value t239538 = self; invoke(t239538, NM(1267), SITE(153120), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t239541 = ({ Value t239540 = get(self, NM(2098), SITE(153121)); add(t239540, Value((7.0 * Jpow(num(({ const Value t239539 = self; invoke(t239539, NM(1267), SITE(153122), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_95936, NM(494), t239541, SITE(153123)); t239541; });
return undefined;
}
}
Value L3_95941 = ({ const Value t239544 = ({ const Value t239542 = self; ({ const Value t239543[] = {get(r_95936, NM(167), SITE(153124))}; invoke(t239542, NM(2804), SITE(153125), t239543, uint32_t(1)); }); }); ({ const Value t239545[] = {Value(function(w16817, "", 1, {r_95936}, 2))}; invoke(t239544, NM(52), SITE(153126), t239545, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95941, SITE(153127)))) {
{
(void)({ const Value t239546 = add(t_95938, Value(99.0)); set(r_95936, NM(494), t239546, SITE(153128)); t239546; });
return undefined;
}
}
Value on13_95942 = ({ const Value t239547 = get(self, NM(112), SITE(153129)); invoke(t239547, NM(3684), SITE(153130), nullptr, uint32_t(0)); }); Value spl_95943 = ({ const Value t239548 = self; ({ const Value t239549[] = {element(get(r_95936, NM(2201), SITE(153131)), 1.0), get(r_95936, NM(7), SITE(153132)), get(r_95936, NM(108), SITE(153133)), get(r_95936, NM(182), SITE(153134))}; invoke(t239548, NM(3685), SITE(153135), t239549, uint32_t(4)); }); });
if (truthy(({ const bool t239557 = !truthy(forced_95937); !t239557 ? Value(t239557) : ({ const Value t239556 = ({ const bool t239553 = ({ Value t239550 = lengthOf(on13_95942, SITE(153136)); less(t239550, Value(((less(get(e_95940, NM(3657), SITE(153137)), Value(0.5), 1) || less(get(e_95940, NM(3658), SITE(153138)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t239553 ? Value(t239553) : ({ const Value t239551 = on13_95942; ({ const Value t239552[] = {Value(function(w16818, "", 1, {r_95936, m3_95939}, 2))}; invoke(t239551, NM(55), SITE(153139), t239552, uint32_t(1)); }); }); }); truthy(t239556) ? t239556 : Value(less(lengthOf(({ const Value t239554 = on13_95942; ({ const Value t239555[] = {Value(function(w16819, "", 1, {spl_95943}, 2))}; invoke(t239554, NM(52), SITE(153140), t239555, uint32_t(1)); }); }), SITE(153141)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t239560 = ({ Value t239559 = add(t_95938, Value(0.6)); add(t239559, Value((3.0 * num(({ const Value t239558 = self; invoke(t239558, NM(1267), SITE(153142), nullptr, uint32_t(0)); }))))); }); set(r_95936, NM(494), t239560, SITE(153143)); t239560; });
return undefined;
}
}
if (!truthy(forced_95937)) {
{
while (({ Value t239561 = element(get(self, NM(208), SITE(153144)), 0.0); less(t239561, Value((num(t_95938) - 60.0)), 0); })) {
(void)({ const Value t239562 = get(self, NM(208), SITE(153145)); invoke(t239562, NM(242), SITE(153146), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(208), SITE(153147)), SITE(153148)), Value(17.0), 1)) {
{
(void)({ const Value t239565 = ({ Value t239564 = add(t_95938, Value(4.0)); add(t239564, Value((12.0 * num(({ const Value t239563 = self; invoke(t239563, NM(1267), SITE(153149), nullptr, uint32_t(0)); }))))); }); set(r_95936, NM(494), t239565, SITE(153150)); t239565; });
return undefined;
}
}
(void)({ const Value t239566 = get(self, NM(208), SITE(153151)); ({ const Value t239567[] = {t_95938}; invoke(t239566, NM(2), SITE(153152), t239567, uint32_t(1)); }); });
}
}
if (!truthy(get(r_95936, NM(115), SITE(153153)))) {
(void)({ const double t239570 = Jround(num(({ const Value t239568 = self; ({ const Value t239569[] = {element(get(r_95936, NM(2201), SITE(153154)), 3.0)}; invoke(t239568, NM(1375), SITE(153155), t239569, uint32_t(1)); }); }))); set(r_95936, NM(115), Value(t239570), SITE(153156)); t239570; });
}
Value old3_95944 = Value(function(w16820, "old3", 1, {t_95938, self}, 2)); Value P14_95945 = ({ const Value t239573 = ({ const Value t239571 = L3_95941; ({ const Value t239572[] = {Value(function(w16821, "", 1, {old3_95944, self}, 2))}; invoke(t239571, NM(16), SITE(153157), t239572, uint32_t(1)); }); }); ({ const Value t239574[] = {Value(function(w16822, "", 2, {}, 2))}; invoke(t239573, NM(67), SITE(153158), t239574, uint32_t(1)); }); }); Value k_95946 = element(element(P14_95945, 0.0), 1.0); double least_95947 = (truthy(({ const Value t239578 = get(m3_95939, NM(1542), SITE(153163)); truthy(t239578) ? t239578 : get(r_95936, NM(907), SITE(153164)); })) ? (truthy(({ const Value t239577 = get(r_95936, NM(907), SITE(153161)); !truthy(t239577) ? t239577 : Value(less(lengthOf(L3_95941, SITE(153162)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t239575 = get(self, NM(112), SITE(153159)); ({ const Value t239576[] = {k_95946}; invoke(t239575, NM(151), SITE(153160), t239576, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t239579[] = {k_95946}; call(old3_95944, undefined, t239579, uint32_t(1)); }), Value(least_95947), 0)) {
{
(void)({ const double t239580 = 0.0; set(r_95936, NM(115), Value(t239580), SITE(153165)); t239580; });
(void)({ const Value t239583 = ({ Value t239582 = add(t_95938, Value((truthy(get(m3_95939, NM(1542), SITE(153166))) ? 6.0 : 24.0))); add(t239582, Value((22.0 * num(({ const Value t239581 = self; invoke(t239581, NM(1267), SITE(153167), nullptr, uint32_t(0)); }))))); }); set(r_95936, NM(494), t239583, SITE(153168)); t239583; });
return undefined;
}
}
(void)({ const Value t239584 = get(self, NM(2872), SITE(153169)); ({ const Value t239585[] = {k_95946, t_95938}; invoke(t239584, NM(179), SITE(153170), t239585, uint32_t(2)); }); });
double rate_95948 = ({ Value t239587 = get(r_95936, NM(169), SITE(153171)); (num(t239587) * (1.0 + (0.006 * ((2.0 * num(({ const Value t239586 = self; invoke(t239586, NM(1267), SITE(153172), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long5_95949 = (num(({ const Value t239588 = get(self, NM(112), SITE(153173)); ({ const Value t239589[] = {k_95946}; invoke(t239588, NM(151), SITE(153174), t239589, uint32_t(1)); }); })) / rate_95948);
(void)({ const Value t239593 = ({ const Value t239590 = get(self, NM(112), SITE(153175)); ({ const Value t239591[] = {made(SHAPE(2286), {k_95946, get(r_95936, NM(167), SITE(153176)), get(r_95936, NM(7), SITE(153177)), get(r_95936, NM(108), SITE(153178)), get(r_95936, NM(182), SITE(153179)), get(r_95936, NM(2644), SITE(153180)), Value((num(spl_95943) - (2.5 * num(({ const Value t239592 = self; invoke(t239592, NM(1267), SITE(153181), nullptr, uint32_t(0)); }))))), Value(rate_95948), r_95936, Value((truthy(get(m3_95939, NM(3443), SITE(153182))) ? 0.45 : 0.0))})}; invoke(t239590, NM(888), SITE(153183), t239591, uint32_t(1)); }); }); set(r_95936, NM(1355), t239593, SITE(153184)); t239593; });
(void)({ Value t239595; t239595 = ({ const Value t239596 = self; const Value t239597 = get(t239596, NM(1907), SITE(153185)); if (t239597.none()) goto L239594; ({ const Value t239598[] = {made(SHAPE(2287), {t_95938, k_95946, get(r_95936, NM(167), SITE(153186)), spl_95943, Value(({ Value t239599 = get(r_95936, NM(7), SITE(153187)); (num(t239599) - num(get(self, NM(1752), SITE(153188)))); })), get(r_95936, NM(108), SITE(153189)), Value(long5_95949), get(e_95940, NM(1824), SITE(153190))})}; call(t239597, t239596, t239598, uint32_t(1)); }); }); L239594: t239595; });
({ const Value t239600 = r_95936; const Value t239602 = get(t239600, NM(115), SITE(153191)); const double t239603 = (num(t239602) - 1.0); set(t239600, NM(115), Value(t239603), SITE(153192)); t239603; });
(void)({ const Value t239609 = ({ Value t239608 = add(t_95938, Value(long5_95949)); add(t239608, Value(({ Value t239607 = ({ const Value t239604 = self; ({ const Value t239605[] = {(less(get(r_95936, NM(115), SITE(153195)), Value(0.0), 1) ? element(get(r_95936, NM(2201), SITE(153193)), 4.0) : element(get(r_95936, NM(2201), SITE(153194)), 5.0))}; invoke(t239604, NM(1375), SITE(153196), t239605, uint32_t(1)); }); }); (num(t239607) * (less(get(r_95936, NM(115), SITE(153199)), Value(0.0), 1) ? 1.0 : ({ double t239606 = (less(get(e_95940, NM(326), SITE(153197)), Value(0.5), 1) ? 1.4 : 1.35); (t239606 * (1.0 + (1.2 * num(get(e_95940, NM(540), SITE(153198)))))); }))); }))); }); set(r_95936, NM(494), t239609, SITE(153200)); t239609; });
if (truthy(({ const Value t239611 = ({ const bool t239610 = less(get(r_95936, NM(115), SITE(153201)), Value(0.0), 2); !t239610 ? Value(t239610) : get(m3_95939, NM(938), SITE(153202)); }); !truthy(t239611) ? t239611 : Value((std::fabs(num(get(r_95936, NM(2644), SITE(153203)))) > 5.0)); }))) {
(void)({ const double t239613 = ({ Value t239612 = get(r_95936, NM(869), SITE(153204)); Jmin(num(t239612), num(add(t_95938, Value(long5_95949)))); }); set(r_95936, NM(869), Value(t239613), SITE(153205)); t239613; });
}
Value chat2_95950 = ({ const Value t239615 = get(self, NM(3665), SITE(153206)); const Value t239616 = get(r_95936, NM(167), SITE(153207)); Value t239614 = element(t239615, t239616); if (!truthy(t239614)) { t239614 = made(SHAPE(1201), {Value(0.0), Value((-99.0))}); put(t239615, t239616, t239614); } t239614; });
if (((num(t_95938) - num(get(chat2_95950, NM(122), SITE(153208)))) > 50.0)) {
(void)({ const double t239617 = 0.0; set(chat2_95950, NM(115), Value(t239617), SITE(153209)); t239617; });
}
({ const Value t239618 = chat2_95950; const Value t239620 = get(t239618, NM(115), SITE(153210)); const double t239621 = (num(t239620) + 1.0); set(t239618, NM(115), Value(t239621), SITE(153211)); t239621; });
(void)({ const Value t239622 = t_95938; set(chat2_95950, NM(122), t239622, SITE(153212)); t239622; });
if (truthy(({ const Value t239627 = get(m3_95939, NM(3682), SITE(153213)); !truthy(t239627) ? t239627 : Value(({ Value t239626 = ({ const Value t239623 = self; invoke(t239623, NM(1267), SITE(153214), nullptr, uint32_t(0)); }); less(t239626, Value(({ Value t239625 = get(m3_95939, NM(3682), SITE(153215)); (num(t239625) * std::exp(({ double t239624 = (-(num(get(chat2_95950, NM(115), SITE(153216))) - 1.0)); (t239624 / (truthy(get(m3_95939, NM(907), SITE(153217))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_95958 = ({ const Value t239628 = get(self, NM(787), SITE(153218)); ({ const Value t239629[] = {Value(function(w16823, "", 1, {r_95936, t_95938, Value(long5_95949)}, 2))}; invoke(t239628, NM(52), SITE(153219), t239629, uint32_t(1)); }); });
if (truthy(lengthOf(o_95958, SITE(153220)))) {
{
Value q2_95960 = element(o_95958, double(i32(({ Value t239631 = ({ const Value t239630 = self; invoke(t239630, NM(1267), SITE(153221), nullptr, uint32_t(0)); }); (num(t239631) * num(lengthOf(o_95958, SITE(153222)))); })) | i32(0.0)));
(void)({ const double t239633 = (1.0 + double(i32((2.0 * num(({ const Value t239632 = self; invoke(t239632, NM(1267), SITE(153223), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_95960, NM(115), Value(t239633), SITE(153224)); t239633; });
(void)({ const Value t239639 = ({ Value t239638 = ({ Value t239636 = add(add(t_95938, Value((long5_95949 * (truthy(get(m3_95939, NM(907), SITE(153226))) ? (0.5 + (0.6 * num(({ const Value t239634 = self; invoke(t239634, NM(1267), SITE(153225), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t239636, Value((2.6 * num(({ const Value t239635 = self; invoke(t239635, NM(1267), SITE(153227), nullptr, uint32_t(0)); }))))); }); add(t239638, Value((std::fabs(({ Value t239637 = get(q2_95960, NM(7), SITE(153228)); (num(t239637) - num(get(r_95936, NM(7), SITE(153229)))); })) / 343.0))); }); set(q2_95960, NM(494), t239639, SITE(153230)); t239639; });
}
} else {
if (truthy(({ const Value t239644 = ({ const Value t239642 = get(m3_95939, NM(907), SITE(153231)); !truthy(t239642) ? t239642 : Value(less(lengthOf(({ const Value t239640 = get(self, NM(787), SITE(153232)); ({ const Value t239641[] = {Value(function(w16824, "", 1, {r_95936}, 2))}; invoke(t239640, NM(52), SITE(153233), t239641, uint32_t(1)); }); }), SITE(153234)), Value(2.0), 0)); }); !truthy(t239644) ? t239644 : Value(less(({ const Value t239643 = self; invoke(t239643, NM(1267), SITE(153235), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t239645 = self; ({ const Value t239646[] = {get(r_95936, NM(167), SITE(153236)), Value(((long5_95949 + 1.0) + (3.0 * num(({ const Value t239647 = self; invoke(t239647, NM(1267), SITE(153237), nullptr, uint32_t(0)); })))))}; invoke(t239645, NM(17), SITE(153238), t239646, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// spread 144619
Value w16850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_96087 = get(self, NM(216), SITE(153571)); Value S37_96088 = ({ const Value t240022 = construct(global(NM(454), SITE(153572)), nullptr, uint32_t(0)); set(self, NM(1123), t240022, SITE(153573)); t240022; }); Value wind_96089 = ({ const Value t240023[] = {get(e_96087, NM(273), SITE(153574)), Value(1.8), Value(5.0)}; call(G.up4_4408, undefined, t240023, uint32_t(3)); });
for (Walk t240024(get(self, NM(3661), SITE(153575))); t240024.next();) { const Value t240025 = listOf(t240024.now()); Value id_96092 = element(t240025, 0.0);
if (truthy(({ const Value t240026 = regex(TX(14070), ""); ({ const Value t240027[] = {id_96092}; invoke(t240026, NM(210), SITE(153576), t240027, uint32_t(1)); }); }))) {
(void)({ const Value t240028 = S37_96088; ({ const Value t240029[] = {id_96092}; invoke(t240028, NM(232), SITE(153577), t240029, uint32_t(1)); }); });
}
}
for (Walk t240030(get(self, NM(455), SITE(153578))); t240030.next();) { Value i_96093 = t240030.now();
{
double d_96094 = ({ double t240032 = ({ Value t240031 = get(i_96093, NM(77), SITE(153579)); (num(t240031) - num(get(self, NM(1752), SITE(153580)))); }); Jhypot(t240032, num(get(i_96093, NM(108), SITE(153581)))); }); Value id_96095 = ({ Value t240033 = get(i_96093, NM(85), SITE(153582)); add(t240033, Value(double(i32(num(get(i_96093, NM(77), SITE(153583)))) | i32(0.0)))); });
if ((d_96094 > 3200.0)) {
continue;
}
{ const Value t240034 = get(i_96093, NM(85), SITE(153584)); int t240035 = -1; if (t240035 < 0 && equal(t240034, TX(1778))) t240035 = 0; if (t240035 < 0 && equal(t240034, TX(7222))) t240035 = 1; if (t240035 < 0 && equal(t240034, TX(14071))) t240035 = 2; if (t240035 < 0 && equal(t240034, TX(14072))) t240035 = 3; if (t240035 < 0 && equal(t240034, TX(14073))) t240035 = 4; if (t240035 < 0 && equal(t240034, TX(8373))) t240035 = 5; if (t240035 < 0 && equal(t240034, TX(14074))) t240035 = 6; if (t240035 < 0 && equal(t240034, TX(14075))) t240035 = 7; if (t240035 < 0 && equal(t240034, TX(14076))) t240035 = 8; if (t240035 < 0 && equal(t240034, TX(14077))) t240035 = 9; if (t240035 < 0 && equal(t240034, TX(7662))) t240035 = 10; if (t240035 < 0 && equal(t240034, TX(14078))) t240035 = 11; if (t240035 < 0 && equal(t240034, TX(7539))) t240035 = 12; if (t240035 < 0 && equal(t240034, TX(14079))) t240035 = 13; if (t240035 < 0 && equal(t240034, TX(186))) t240035 = 14; if (t240035 < 0 && equal(t240034, TX(187))) t240035 = 15; if (t240035 < 0 && equal(t240034, TX(14080))) t240035 = 16; if (t240035 < 0 && equal(t240034, TX(7600))) t240035 = 17; if (t240035 < 0 && equal(t240034, TX(14081))) t240035 = 18; switch (t240035) {
case 0: {
(void)({ const Value t240036 = self; ({ const Value t240037[] = {id_96095, TX(1789), get(i_96093, NM(77), SITE(153585)), get(i_96093, NM(108), SITE(153586)), Value(97.0), Value((num(wind_96089) * double(less(get(e_96087, NM(104), SITE(153587)), Value((-20.0)), 1)))), made(SHAPE(2303), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t240038[] = {get(i_96093, NM(106), SITE(153588)), Value(50.0)}; call(G.hash_224, undefined, t240038, uint32_t(2)); })))))})}; invoke(t240036, NM(3694), SITE(153589), t240037, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t240039 = self; ({ const Value t240040[] = {id_96095, TX(7222), get(i_96093, NM(77), SITE(153590)), get(i_96093, NM(108), SITE(153591)), Value(101.0), Value((less(get(e_96087, NM(104), SITE(153592)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t240039, NM(3694), SITE(153593), t240040, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t240041 = self; ({ const Value t240042[] = {id_96095, TX(3775), get(i_96093, NM(77), SITE(153594)), get(i_96093, NM(108), SITE(153595)), Value(82.0), Value(({ Value t240044 = ({ Value t240043 = get(e_96087, NM(3658), SITE(153596)); add(t240043, get(e_96087, NM(326), SITE(153597))); }); (num(t240044) * double((less(get(e_96087, NM(102), SITE(153598)), Value(4.0), 1) || less(get(e_96087, NM(102), SITE(153599)), Value(1.0), 0)))); })), made(SHAPE(215), {Value(2.0)})}; invoke(t240041, NM(3694), SITE(153600), t240042, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t240045 = self; ({ const Value t240046[] = {id_96095, TX(1911), get(i_96093, NM(77), SITE(153601)), get(i_96093, NM(108), SITE(153602)), Value(78.0), get(e_96087, NM(326), SITE(153603)), made(SHAPE(215), {Value(5.0)})}; invoke(t240045, NM(3694), SITE(153604), t240046, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t240047 = self; ({ const Value t240048[] = {id_96095, TX(1911), get(i_96093, NM(77), SITE(153605)), get(i_96093, NM(108), SITE(153606)), Value(78.0), get(e_96087, NM(326), SITE(153607)), made(SHAPE(215), {Value(5.0)})}; invoke(t240047, NM(3694), SITE(153608), t240048, uint32_t(7)); }); });
if (!equal(get(i_96093, NM(85), SITE(153609)), TX(14074))) {
(void)({ const Value t240049 = self; ({ const Value t240050[] = {add(id_96095, TX(1390)), TX(3775), add(get(i_96093, NM(77), SITE(153610)), Value(14.0)), get(i_96093, NM(108), SITE(153611)), Value(80.0), Value(({ Value t240052 = ({ Value t240051 = get(e_96087, NM(326), SITE(153612)); add(t240051, get(e_96087, NM(3658), SITE(153613))); }); (num(t240052) * double((less(get(e_96087, NM(102), SITE(153614)), Value(4.0), 1) || less(get(e_96087, NM(102), SITE(153615)), Value(1.0), 0)))); })), made(SHAPE(215), {Value(2.0)})}; invoke(t240049, NM(3694), SITE(153616), t240050, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t240053 = self; ({ const Value t240054[] = {id_96095, TX(3775), get(i_96093, NM(77), SITE(153617)), get(i_96093, NM(108), SITE(153618)), Value(80.0), ({ const Value t240055[] = {({ Value t240058 = ({ Value t240056 = get(e_96087, NM(3658), SITE(153619)); add(t240056, Value((num(get(e_96087, NM(263), SITE(153620))) * 0.8))); }); add(t240058, Value(({ Value t240057 = get(e_96087, NM(326), SITE(153621)); (num(t240057) * double(less(get(e_96087, NM(102), SITE(153622)), Value(18.0), 1))); }))); })}; call(G.lim4_4407, undefined, t240055, uint32_t(1)); }), made(SHAPE(215), {Value(2.0)})}; invoke(t240053, NM(3694), SITE(153623), t240054, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t240059 = self; ({ const Value t240060[] = {id_96095, TX(4397), get(i_96093, NM(77), SITE(153624)), get(i_96093, NM(108), SITE(153625)), Value(84.0), Value((num(wind_96089) * (0.4 + (0.6 * num(({ const Value t240061 = e_96087; ({ const Value t240062[] = {Value(9.0)}; invoke(t240061, NM(70), SITE(153626), t240062, uint32_t(1)); }); })))))), made(SHAPE(2304), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t240063[] = {get(i_96093, NM(106), SITE(153627)), Value(51.0)}; call(G.hash_224, undefined, t240063, uint32_t(2)); })))))})}; invoke(t240059, NM(3694), SITE(153628), t240060, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t240064 = self; ({ const Value t240065[] = {id_96095, TX(14082), get(i_96093, NM(77), SITE(153629)), get(i_96093, NM(108), SITE(153630)), Value(88.0), ({ const Value t240066[] = {get(e_96087, NM(273), SITE(153631)), Value(2.5), Value(6.0)}; call(G.up4_4408, undefined, t240066, uint32_t(3)); }), made(SHAPE(2305), {Value(8.0), Value(60.0)})}; invoke(t240064, NM(3694), SITE(153632), t240065, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t240067 = self; ({ const Value t240068[] = {id_96095, TX(14081), get(i_96093, NM(77), SITE(153633)), get(i_96093, NM(108), SITE(153634)), Value(98.0), Value(1.0), made(SHAPE(236), {Value(80.0)})}; invoke(t240067, NM(3694), SITE(153635), t240068, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t240069 = G.SEEN3_4406; element(t240069, get(i_96093, NM(85), SITE(153636))); }))) {
for (Walk t240070(({ Value t240072 = G.SEEN3_4406; element(t240072, get(i_96093, NM(85), SITE(153637))); })); t240070.next();) { const Value t240071 = listOf(t240070.now()); Value k_96096 = element(t240071, 0.0); Value L3_96097 = element(t240071, 1.0); Value on13_96098 = element(t240071, 2.0); Value more7_96099 = element(t240071, 3.0);
(void)({ const Value t240073 = self; ({ const Value t240074[] = {add(add(TX(14083), k_96096), id_96095), k_96096, get(i_96093, NM(77), SITE(153638)), get(i_96093, NM(108), SITE(153639)), L3_96097, ({ const Value t240075[] = {({ const Value t240076[] = {e_96087}; call(on13_96098, undefined, t240076, uint32_t(1)); })}; call(G.lim4_4407, undefined, t240075, uint32_t(1)); }), ({ Obj* t240077 = object(3); t240077->put(NM(182), Value(3.0)); t240077->put(NM(13), Value(33.0)); copyInto(t240077, more7_96099); Value{t240077}; })}; invoke(t240073, NM(3694), SITE(153640), t240074, uint32_t(7)); }); });
}
}
}
}
Value see3_96090 = ({ const Value t240082 = ({ const Value t240080 = ({ Arr* t240078 = array(1); spread(t240078, ({ const Value t240079 = get(self, NM(3661), SITE(153641)); invoke(t240079, NM(1294), SITE(153642), nullptr, uint32_t(0)); })); Value{t240078}; }); ({ const Value t240081[] = {Value(function(w16851, "", 1, {}, 2))}; invoke(t240080, NM(52), SITE(153643), t240081, uint32_t(1)); }); }); ({ const Value t240083[] = {Value(function(w16852, "", 2, {}, 2))}; invoke(t240082, NM(67), SITE(153644), t240083, uint32_t(1)); }); }); Value kinds4_96091 = construct(global(NM(454), SITE(153645)), nullptr, uint32_t(0));
for (Walk t240084(see3_96090); t240084.next();) { Value d_96103 = t240084.now();
{
if (truthy(({ const bool t240087 = less(get(kinds4_96091, NM(177), SITE(153646)), Value(1.0), 1); t240087 ? Value(t240087) : ({ const Value t240085 = kinds4_96091; ({ const Value t240086[] = {get(d_96103, NM(135), SITE(153647))}; invoke(t240085, NM(57), SITE(153648), t240086, uint32_t(1)); }); }); }))) {
(void)({ const Value t240088 = S37_96088; ({ const Value t240089[] = {get(d_96103, NM(49), SITE(153649))}; invoke(t240088, NM(496), SITE(153650), t240089, uint32_t(1)); }); });
} else {
(void)({ const Value t240090 = kinds4_96091; ({ const Value t240091[] = {get(d_96103, NM(135), SITE(153651))}; invoke(t240090, NM(232), SITE(153652), t240091, uint32_t(1)); }); });
}
}
}
for (Walk t240092(({ const Value t240093 = get(self, NM(452), SITE(153653)); truthy(t240093) ? t240093 : Value(array()); })); t240092.next();) { Value i_96104 = t240092.now();
if ((equal(get(e_96087, NM(78), SITE(153654)), TX(35)) || equal(get(e_96087, NM(78), SITE(153655)), TX(42)))) {
(void)({ const Value t240094 = self; ({ const Value t240095[] = {add(TX(1205), Value(double(i32(num(get(i_96104, NM(77), SITE(153656)))) | i32(0.0)))), TX(1205), ({ const Value t240096[] = {get(self, NM(1752), SITE(153657)), get(i_96104, NM(77), SITE(153658)), get(i_96104, NM(75), SITE(153659))}; call(G.lim4_4407, undefined, t240096, uint32_t(3)); }), add(Value(30.0), ({ const Value t240097 = get(i_96104, NM(451), SITE(153660)); truthy(t240097) ? t240097 : Value(12.0); })), Value(84.0), Value((truthy(get(e_96087, NM(3671), SITE(153661))) ? 0.5 : 1.0))}; invoke(t240094, NM(3694), SITE(153662), t240095, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t240100 = ({ const Value t240098 = get(e_96087, NM(3668), SITE(153663)); ({ const Value t240099[] = {TX(57)}; invoke(t240098, NM(57), SITE(153664), t240099, uint32_t(1)); }); }); !truthy(t240100) ? t240100 : Value(equal(get(e_96087, NM(78), SITE(153665)), TX(42))); }))) {
(void)({ const Value t240101 = self; ({ const Value t240102[] = {TX(1205), TX(1205), ({ const Value t240104 = self; Value t240103 = get(t240104, NM(3695), SITE(153666)); if (t240103.none()) { t240103 = get(self, NM(1752), SITE(153668)); set(t240104, NM(3695), t240103, SITE(153667)); } t240103; }), Value(60.0), Value(86.0), Value((truthy(get(e_96087, NM(3671), SITE(153669))) ? 0.5 : 1.0))}; invoke(t240101, NM(3694), SITE(153670), t240102, uint32_t(6)); }); });
}
if (truthy(({ const bool t240108 = (equal(get(e_96087, NM(376), SITE(153671)), TX(155)) && equal(get(e_96087, NM(78), SITE(153672)), TX(35))); t240108 ? Value(t240108) : ({ const bool t240107 = equal(get(e_96087, NM(78), SITE(153673)), TX(33)); !t240107 ? Value(t240107) : ({ const Value t240105 = e_96087; ({ const Value t240106[] = {TX(199)}; invoke(t240105, NM(53), SITE(153674), t240106, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t240109 = self; ({ const Value t240110[] = {TX(14084), TX(14082), Value(((Jround((num(get(self, NM(1752), SITE(153675))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t240113 = ({ const Value t240111[] = {get(e_96087, NM(273), SITE(153676)), Value(3.0), Value(7.0)}; call(G.up4_4408, undefined, t240111, uint32_t(3)); }); (num(t240113) * double(less(({ const Value t240112[] = {Value(Jround((num(get(self, NM(1752), SITE(153677))) / 900.0))), Value(7.0)}; call(G.hash_224, undefined, t240112, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2305), {Value(8.0), Value(50.0)})}; invoke(t240109, NM(3694), SITE(153678), t240110, uint32_t(7)); }); });
}
for (Walk t240114(({ Arr* t240115 = array(1); spread(t240115, ({ const Value t240116 = get(self, NM(3661), SITE(153679)); invoke(t240116, NM(442), SITE(153680), nullptr, uint32_t(0)); })); Value{t240115}; })); t240114.next();) { Value id_96105 = t240114.now();
if (!truthy(({ const Value t240117 = S37_96088; ({ const Value t240118[] = {id_96105}; invoke(t240117, NM(57), SITE(153681), t240118, uint32_t(1)); }); }))) {
(void)({ const Value t240119 = get(self, NM(3661), SITE(153682)); ({ const Value t240120[] = {id_96105}; invoke(t240119, NM(496), SITE(153683), t240120, uint32_t(1)); }); });
}
}
(void)({ const Value t240135 = ({ const Value t240133 = ({ const Value t240131 = ({ const Value t240129 = ({ const Value t240127 = ({ const Value t240125 = ({ const Value t240123 = ({ const Value t240122 = ({ Value t240121 = G.CARPET_4415; element(t240121, get(e_96087, NM(78), SITE(153684))); }); truthy(t240122) ? t240122 : Value(array()); }); ({ const Value t240124[] = {Value(function(w16853, "", 1, {self}, 2))}; invoke(t240123, NM(52), SITE(153685), t240124, uint32_t(1)); }); }); ({ const Value t240126[] = {Value(function(w16854, "", 1, {e_96087}, 2))}; invoke(t240125, NM(16), SITE(153686), t240126, uint32_t(1)); }); }); ({ const Value t240128[] = {Value(function(w16855, "", 1, {}, 2))}; invoke(t240127, NM(52), SITE(153687), t240128, uint32_t(1)); }); }); ({ const Value t240130[] = {Value(function(w16856, "", 2, {}, 2))}; invoke(t240129, NM(67), SITE(153688), t240130, uint32_t(1)); }); }); ({ const Value t240132[] = {Value(0.0), Value(2.0)}; invoke(t240131, NM(211), SITE(153689), t240132, uint32_t(2)); }); }); ({ const Value t240134[] = {Value(function(w16857, "", 1, {}, 2))}; invoke(t240133, NM(16), SITE(153690), t240134, uint32_t(1)); }); }); set(self, NM(3662), t240135, SITE(153691)); t240135; });
return undefined;
}
// ctxOk 145342
Value w16935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t241162; t241162 = ({ const Value t241163 = get(self, NM(182), SITE(154667)); if (t241163.none()) goto L241161; get(t241163, NM(1986), SITE(154668)); }); L241161: t241162; })) && !equal(get(get(get(self, NM(182), SITE(154669)), NM(1986), SITE(154670)), NM(520), SITE(154671)), TX(4550))));
}
// function 145771
Value w16971(const Call& c) { (void)c;   Box* r_96555 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_96590 = c[0]; Value n3_96591 = c[1]; 
double y_96592 = 0.0;
{ double i_96593 = 0.0;
for (; less(Value(i_96593), n3_96591, 0); (i_96593 = (i_96593 + 1.0))) {
(void)({ double t241833 = i_96593; ({ const double t241832 = (y_96592 = ({ double t241831 = y_96592; (t241831 + (0.32 * ({ double t241830 = f16966(r_96555); (t241830 - y_96592); }))); })); put(x_96590, Value(t241833), Value(t241832)); t241832; }); });
} }
return undefined;
}
// function 146197
Value w17021(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96752 = c.fn->held_()[0]; const Value H6_96753 = c.fn->held_()[1];  Value c3_96761 = c[0]; 
return Value(!({ double t242393 = (num(t_96752) - num(element(H6_96753, get(c3_96761, NM(49), SITE(155871))))); (t242393 < G.EVENING_4458); }));
}
// box10 146848
Value f17145(Value a2_97153, Value b_97154, Value c2_97155, Value d_97156, Value f3_97157, Value s3_97158, Value lw_97159, Value r_97160, Value x_97131) { Globals& G = *now_; if (missing(s3_97158)) s3_97158 = G.INK7_4466; if (missing(lw_97159)) lw_97159 = Value(1.0); if (missing(r_97160)) r_97160 = Value(1.5); 
(void)({ const Value t243765 = x_97131; invoke(t243765, NM(159), SITE(156978), nullptr, uint32_t(0)); });
if (truthy(get(x_97131, NM(1505), SITE(156979)))) { (void)({ const Value t243766 = x_97131; ({ const Value t243767[] = {a2_97153, b_97154, c2_97155, d_97156, r_97160}; invoke(t243766, NM(1505), SITE(156980), t243767, uint32_t(5)); }); });
 } else { (void)({ const Value t243768 = x_97131; ({ const Value t243769[] = {a2_97153, b_97154, c2_97155, d_97156}; invoke(t243768, NM(214), SITE(156981), t243769, uint32_t(4)); }); });
 }
if (truthy(f3_97157)) {
{
(void)({ const Value t243770 = f3_97157; set(x_97131, NM(25), t243770, SITE(156982)); t243770; });
(void)({ const Value t243771 = x_97131; invoke(t243771, NM(161), SITE(156983), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_97158)) {
{
(void)({ const Value t243772 = s3_97158; set(x_97131, NM(158), t243772, SITE(156984)); t243772; });
(void)({ const Value t243773 = lw_97159; set(x_97131, NM(162), t243773, SITE(156985)); t243773; });
(void)({ const Value t243774 = x_97131; invoke(t243774, NM(163), SITE(156986), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w17145(const Call& c) { (void)c; const Value x_97131 = c.fn->held_()[0]; return Value(f17145(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_97131)); }
// stand 147099
Value w17151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97224 = c[0]; Value c2_97225 = c[1]; Value B12_97226 = c[2]; Value k_97227 = c[3]; Value box10_97228 = c[4]; Value foot8_97229 = c[5]; 
(void)({ const Value t243782[] = {c2_97225, B12_97226, Value((0.6 * num(k_97227)))}; call(foot8_97229, undefined, t243782, uint32_t(3)); });
(void)({ const Value t243783 = G.DARK11_4470; set(x_97224, NM(158), t243783, SITE(156988)); t243783; });
(void)({ const double t243784 = Jmax(1.5, (0.06 * num(k_97227))); set(x_97224, NM(162), Value(t243784), SITE(156989)); t243784; });
(void)({ const Value t243785 = x_97224; invoke(t243785, NM(159), SITE(156990), nullptr, uint32_t(0)); });
(void)({ const Value t243786 = x_97224; ({ const Value t243787[] = {Value((num(c2_97225) - (0.5 * num(k_97227)))), Value((num(B12_97226) - (0.05 * num(k_97227))))}; invoke(t243786, NM(166), SITE(156991), t243787, uint32_t(2)); }); });
(void)({ const Value t243788 = x_97224; ({ const Value t243789[] = {add(c2_97225, Value((0.5 * num(k_97227)))), Value((num(B12_97226) - (0.05 * num(k_97227))))}; invoke(t243788, NM(165), SITE(156992), t243789, uint32_t(2)); }); });
(void)({ const Value t243790 = x_97224; ({ const Value t243791[] = {add(c2_97225, Value((0.4 * num(k_97227)))), Value((num(B12_97226) - (0.05 * num(k_97227))))}; invoke(t243790, NM(166), SITE(156993), t243791, uint32_t(2)); }); });
(void)({ const Value t243792 = x_97224; ({ const Value t243793[] = {add(c2_97225, Value((0.4 * num(k_97227)))), Value((num(B12_97226) - (0.85 * num(k_97227))))}; invoke(t243792, NM(165), SITE(156994), t243793, uint32_t(2)); }); });
(void)({ const Value t243794 = x_97224; ({ const Value t243795[] = {add(c2_97225, Value((0.28 * num(k_97227)))), Value((num(B12_97226) - (0.85 * num(k_97227))))}; invoke(t243794, NM(165), SITE(156995), t243795, uint32_t(2)); }); });
(void)({ const Value t243796 = x_97224; invoke(t243796, NM(163), SITE(156996), nullptr, uint32_t(0)); });
(void)({ const Value t243797 = G.INK7_4466; set(x_97224, NM(25), t243797, SITE(156997)); t243797; });
for (Walk t243798(listed({Value((-0.48)), Value(0.48)})); t243798.next();) { Value d_97230 = t243798.now();
{
(void)({ const Value t243799 = x_97224; invoke(t243799, NM(159), SITE(156998), nullptr, uint32_t(0)); });
(void)({ const Value t243800 = x_97224; ({ const Value t243801[] = {add(c2_97225, Value((num(d_97230) * num(k_97227)))), Value((num(B12_97226) - (0.03 * num(k_97227)))), Value((0.05 * num(k_97227))), Value(0.0), Value(G.TAU65_4464)}; invoke(t243800, NM(175), SITE(156999), t243801, uint32_t(5)); }); });
(void)({ const Value t243802 = x_97224; invoke(t243802, NM(161), SITE(157000), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243803[] = {Value((num(c2_97225) - (0.45 * num(k_97227)))), Value((num(B12_97226) - (1.02 * num(k_97227)))), Value((0.74 * num(k_97227))), Value((0.34 * num(k_97227))), TX(3886), G.INK7_4466, Value(0.9), Value(1.0)}; call(box10_97228, undefined, t243803, uint32_t(8)); });
(void)({ const Value t243804[] = {Value((num(c2_97225) - (0.42 * num(k_97227)))), Value((num(B12_97226) - (0.68 * num(k_97227)))), Value((0.66 * num(k_97227))), Value((0.13 * num(k_97227))), TX(3907), G.INK7_4466, Value(0.8), Value(1.5)}; call(box10_97228, undefined, t243804, uint32_t(8)); });
(void)({ const Value t243805[] = {Value((num(c2_97225) - (0.43 * num(k_97227)))), Value((num(B12_97226) - (1.17 * num(k_97227)))), Value((0.7 * num(k_97227))), Value((0.15 * num(k_97227))), TX(1629), G.INK7_4466, Value(0.8), Value(1.5)}; call(box10_97228, undefined, t243805, uint32_t(8)); });
{ double n3_97231 = 0.0;
for (; (n3_97231 < 6.0); (n3_97231 = (n3_97231 + 1.0))) {
{
(void)({ const Value t243807 = TX(1661); set(x_97224, NM(25), t243807, SITE(157001)); t243807; });
(void)({ const Value t243808 = x_97224; ({ const Value t243809[] = {Value(({ double t243810 = (num(c2_97225) - (0.38 * num(k_97227))); (t243810 + ((n3_97231 * 0.115) * num(k_97227))); })), Value((num(B12_97226) - (1.23 * num(k_97227)))), Value((0.035 * num(k_97227))), Value((0.06 * num(k_97227)))}; invoke(t243808, NM(44), SITE(157002), t243809, uint32_t(4)); }); });
}
} }
(void)({ const Value t243811 = TX(1629); set(x_97224, NM(25), t243811, SITE(157003)); t243811; });
(void)({ const Value t243812 = G.INK7_4466; set(x_97224, NM(158), t243812, SITE(157004)); t243812; });
(void)({ const Value t243813 = x_97224; invoke(t243813, NM(159), SITE(157005), nullptr, uint32_t(0)); });
(void)({ const Value t243814 = x_97224; ({ const Value t243815[] = {Value((num(c2_97225) - (0.47 * num(k_97227)))), Value((num(B12_97226) - (0.78 * num(k_97227)))), Value((0.1 * num(k_97227))), Value(0.0), Value(G.TAU65_4464)}; invoke(t243814, NM(175), SITE(157006), t243815, uint32_t(5)); }); });
(void)({ const Value t243816 = x_97224; invoke(t243816, NM(161), SITE(157007), nullptr, uint32_t(0)); });
(void)({ const Value t243817 = x_97224; invoke(t243817, NM(163), SITE(157008), nullptr, uint32_t(0)); });
return undefined;
}
// step 148876
Value w17334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246441 = c[0]; needObject(t246441); Value v_98271 = get(t246441, NM(167), SITE(159289)); Value dt_98272 = get(t246441, NM(2410), SITE(159290)); Value dock_98273 = get(t246441, NM(881), SITE(159291)); Value t246442 = get(t246441, NM(1860), SITE(159292)); if (t246442.undef()) t246442 = Value(0.0); Value gas_98274 = t246442; Value t246443 = get(t246441, NM(82), SITE(159293)); if (t246443.undef()) t246443 = Value(0.0); Value box10_98275 = t246443; Value t246444 = get(t246441, NM(35), SITE(159294)); if (t246444.undef()) t246444 = Value(1.0); Value gear_98276 = t246444; Value t246445 = get(t246441, NM(0), SITE(159295)); if (t246445.undef()) t246445 = Value(2000.0); Value rpm_98277 = t246445; Value t246446 = get(t246441, NM(1858), SITE(159296)); if (t246446.undef()) t246446 = Value(800.0); Value idle5_98278 = t246446; Value t246447 = get(t246441, NM(1839), SITE(159297)); if (t246447.undef()) t246447 = Value(6000.0); Value redline_98279 = t246447; Value t246448 = get(t246441, NM(2384), SITE(159298)); if (t246448.undef()) t246448 = Value(0.0); Value shifting_98280 = t246448; Value t246449 = get(t246441, NM(1688), SITE(159299)); if (t246449.undef()) t246449 = Value(false); Value stall3_98281 = t246449; Value t246450 = get(t246441, NM(2378), SITE(159300)); if (t246450.undef()) t246450 = Value(0.0); Value cruise_98282 = t246450; Value t246451 = get(t246441, NM(188), SITE(159301)); if (t246451.undef()) t246451 = Value(0.0); Value foot8_98283 = t246451; Value t246452 = get(t246441, NM(94), SITE(159302)); if (t246452.undef()) t246452 = Value(false); Value own8_98284 = t246452; Value t246453 = get(t246441, NM(924), SITE(159303)); if (t246453.undef()) t246453 = null; Value lead_98285 = t246453; 
Value i_98286 = ({ Value t246455; t246455 = ({ const Value t246456 = get(dock_98273, NM(441), SITE(159304)); if (t246456.none()) goto L246454; get(t246456, NM(522), SITE(159305)); }); L246454: t246455; }); Value going2_98287 = ({ const Value t246457 = get(dock_98273, NM(363), SITE(159306)); truthy(t246457) ? t246457 : get(dock_98273, NM(431), SITE(159307)); });
if ((!truthy(going2_98287) || !truthy(i_98286))) {
{
Value v0_98297 = (truthy(({ const Value t246458 = get(self, NM(101), SITE(159309)); !truthy(t246458) ? t246458 : Value(!truthy(get(self, NM(3784), SITE(159310)))); })) ? get(self, NM(1639), SITE(159308)) : Value(0.0));
if (truthy(({ const Value t246460 = ({ const Value t246459 = get(self, NM(101), SITE(159311)); truthy(t246459) ? t246459 : get(self, NM(1732), SITE(159312)); }); truthy(t246460) ? t246460 : get(self, NM(3783), SITE(159313)); }))) {
(void)({ const Value t246461 = self; invoke(t246461, NM(178), SITE(159314), nullptr, uint32_t(0)); });
}
return (((less(v0_98297, Value(0.0), 1) && less(gas_98274, Value(0.05), 0)) && less(foot8_98283, Value(0.05), 0)) ? made(SHAPE(2396), {Value(0.0), Value(0.0), Value(false), listed({TX(4730)}), v0_98297}) : null);
}
}
if (!equal(get(self, NM(3783), SITE(159315)), i_98286)) {
{
(void)({ const Value t246462 = self; invoke(t246462, NM(178), SITE(159316), nullptr, uint32_t(0)); });
(void)({ const Value t246463 = i_98286; set(self, NM(3783), t246463, SITE(159317)); t246463; });
}
}
Value act5_98288 = Value(array());
if (less(dt_98272, Value(0.0), 1)) {
{
(void)({ const Value t246464 = self; const Value t246466 = get(t246464, NM(122), SITE(159318)); const Value t246467 = add(t246466, dt_98272); set(t246464, NM(122), t246467, SITE(159319)); t246467; });
(void)({ const Value t246468 = self; const Value t246470 = get(t246468, NM(854), SITE(159320)); const Value t246471 = add(t246470, dt_98272); set(t246468, NM(854), t246471, SITE(159321)); t246471; });
if (looseEqual(get(self, NM(1198), SITE(159322)), null)) {
{
(void)({ const Value t246472 = v_98271; set(self, NM(1198), t246472, SITE(159323)); t246472; });
(void)({ const double t246473 = 0.0; set(self, NM(854), Value(t246473), SITE(159324)); t246473; });
}
} else {
if (less(get(self, NM(854), SITE(159325)), Value(0.25), 1)) {
{
(void)({ const Value t246474 = self; const Value t246476 = get(t246474, NM(2434), SITE(159326)); const Value t246477 = add(t246476, Value((({ Value t246480 = ({ const Value t246478[] = {Value(({ double t246479 = (num(get(self, NM(1198), SITE(159327))) - num(v_98271)); (t246479 / num(get(self, NM(854), SITE(159328)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp24_4508, undefined, t246478, uint32_t(3)); }); (num(t246480) - num(get(self, NM(2434), SITE(159329)))); }) * 0.6))); set(t246474, NM(2434), t246477, SITE(159330)); t246477; });
(void)({ const Value t246481 = v_98271; set(self, NM(1198), t246481, SITE(159331)); t246481; });
(void)({ const double t246482 = 0.0; set(self, NM(854), Value(t246482), SITE(159332)); t246482; });
if (truthy(shifting_98280)) {
{
}
} else {
if (less(v_98271, Value(5.0), 0)) {
{
if (truthy(({ const Value t246486 = ({ const bool t246483 = (less(v_98271, Value(0.4), 1) && less(get(self, NM(96), SITE(159333)), Value(0.003), 1)); !t246483 ? Value(t246483) : get(self, NM(2268), SITE(159334)); }); !truthy(t246486) ? t246486 : Value(({ Value t246485 = get(self, NM(2434), SITE(159335)); less(t246485, Value((num(({ const Value t246484 = get(self, NM(2309), SITE(159336)); truthy(t246484) ? t246484 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t246488 = Jmin(0.6, ({ Value t246487 = get(self, NM(135), SITE(159337)); (num(t246487) * (less(get(self, NM(96), SITE(159338)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(135), Value(t246488), SITE(159339)); t246488; });
}
}
} else {
if ((less(get(self, NM(96), SITE(159340)), Value(0.008), 0) && less(get(self, NM(236), SITE(159341)), Value(0.02), 0))) {
{
(void)({ const Value t246489 = self; const Value t246491 = get(t246489, NM(3782), SITE(159342)); const Value t246492 = add(t246491, Value((({ Value t246494 = ({ const Value t246493[] = {get(self, NM(2434), SITE(159343)), Value(0.0), Value(9.0)}; call(G.clamp24_4508, undefined, t246493, uint32_t(3)); }); (num(t246494) - num(get(self, NM(3782), SITE(159344)))); }) * 0.5))); set(t246489, NM(3782), t246492, SITE(159345)); t246492; });
(void)({ const Value t246495 = v_98271; set(self, NM(3785), t246495, SITE(159346)); t246495; });
}
} else {
if ((less(get(self, NM(96), SITE(159347)), Value(0.015), 1) && ({ Value t246498 = get(self, NM(2434), SITE(159348)); less(t246498, add(({ const Value t246496 = self; ({ const Value t246497[] = {v_98271}; invoke(t246496, NM(490), SITE(159349), t246497, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t246499 = self; const Value t246501 = get(t246499, NM(135), SITE(159350)); const Value t246502 = add(t246501, Value((({ Value t246508 = ({ const Value t246503[] = {Value(({ Value t246507 = get(self, NM(96), SITE(159351)); (num(t246507) / ({ Value t246506 = get(self, NM(2434), SITE(159352)); (num(t246506) - num(({ const Value t246504 = self; ({ const Value t246505[] = {v_98271}; invoke(t246504, NM(490), SITE(159353), t246505, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp24_4508, undefined, t246503, uint32_t(3)); }); (num(t246508) - num(get(self, NM(135), SITE(159354)))); }) * 0.25))); set(t246499, NM(135), t246502, SITE(159355)); t246502; });
} else {
if (less(get(self, NM(96), SITE(159356)), Value(0.03), 1)) {
(void)({ const double t246513 = ({ double t246512 = (truthy(({ const Value t246511 = get(self, NM(2268), SITE(159358)); !truthy(t246511) ? t246511 : Value(({ Value t246510 = get(self, NM(2434), SITE(159359)); less(t246510, Value((num(({ const Value t246509 = get(self, NM(2309), SITE(159360)); truthy(t246509) ? t246509 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(135), SITE(159357))))); Jmin(t246512, (num(get(self, NM(135), SITE(159361))) * 1.15)); }); set(self, NM(135), Value(t246513), SITE(159362)); t246513; });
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
if (truthy(get(self, NM(1732), SITE(159363)))) {
return null;
}
Value left_98289 = get(get(dock_98273, NM(441), SITE(159364)), NM(12), SITE(159365)); double gate3_98290 = ((num(left_98289) - num(get(G.STOP_672, NM(100), SITE(159366)))) + 6.0); Value inside12_98291 = ({ const Value t246514 = get(dock_98273, NM(431), SITE(159367)); truthy(t246514) ? t246514 : Value((gate3_98290 < 0.0)); });
if (less(v_98271, Value((-0.3)), 0)) {
return null;
}
double a2_98292 = ({ double t246515 = (num(v_98271) * num(v_98271)); (t246515 / (2.0 * Jmax(0.25, (num(left_98289) - 0.2)))); }); double a3_98293 = (truthy(({ const Value t246518 = lead_98285; !truthy(t246518) ? t246518 : Value(less(get(lead_98285, NM(167), SITE(159371)), v_98271, 0)); })) ? Jmin(3.5, ({ double t246517 = ({ double t246516 = Jpow((num(v_98271) - num(get(lead_98285, NM(167), SITE(159368)))), 2.0); (t246516 / (2.0 * Jmax(0.5, (num(get(lead_98285, NM(217), SITE(159369))) - 3.0)))); }); (t246517 + (less(get(lead_98285, NM(217), SITE(159370)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_98294 = Jmax(a2_98292, a3_98293); bool push_98295 = less(gas_98274, Value(0.05), 1);
if (truthy(({ const Value t246519 = inside12_98291; !truthy(t246519) ? t246519 : Value(!truthy(get(self, NM(3784), SITE(159372)))); }))) {
{
(void)({ const bool t246520 = true; set(self, NM(3784), Value(t246520), SITE(159373)); t246520; });
(void)({ const bool t246521 = less(gas_98274, Value(0.05), 1); set(self, NM(1441), Value(t246521), SITE(159374)); t246521; });
(void)({ const bool t246522 = less(foot8_98283, Value(0.05), 1); set(self, NM(2845), Value(t246522), SITE(159375)); t246522; });
}
}
if (less(foot8_98283, Value(0.05), 0)) {
(void)({ const bool t246523 = false; set(self, NM(2845), Value(t246523), SITE(159376)); t246523; });
}
if (less(gas_98274, Value(0.05), 0)) {
(void)({ const bool t246524 = false; set(self, NM(1441), Value(t246524), SITE(159377)); t246524; });
} else {
if (truthy(({ const Value t246526 = ({ const Value t246525 = inside12_98291; !truthy(t246525) ? t246525 : Value(!truthy(get(self, NM(1441), SITE(159378)))); }); !truthy(t246526) ? t246526 : Value(less(gas_98274, Value(0.25), 1)); }))) {
(void)({ const bool t246527 = true; set(self, NM(1732), Value(t246527), SITE(159379)); t246527; });
}
}
if (truthy(get(self, NM(1732), SITE(159380)))) {
{
(void)({ const bool t246528 = false; set(self, NM(101), Value(t246528), SITE(159381)); t246528; });
(void)({ const double t246529 = 0.0; set(self, NM(96), Value(t246529), SITE(159382)); t246529; });
return null;
}
}
if (!truthy(get(self, NM(101), SITE(159383)))) {
{
if ((truthy(inside12_98291) ? ((a2_98292 > (push_98295 ? G.MOST15_4507 : 9.5)) && (a3_98293 < G.EASY_4505)) : (push_98295 && (a3_98293 < G.EASY_4505)))) {
return null;
}
if (((need3_98294 < (truthy(({ const Value t246530 = inside12_98291; truthy(t246530) ? t246530 : Value((a3_98293 >= G.EASY_4505)); })) ? G.EASY_4505 : G.FIRM_4506)) || less(v_98271, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1377), SITE(159384))) && less(gas_98274, Value(0.05), 0)) && less(foot8_98283, Value(0.05), 0)) && !less(cruise_98282, Value(0.0), 1)) && less(v_98271, Value(6.0), 1)) && less(gear_98276, Value(0.0), 1))) {
{
(void)({ const bool t246531 = true; set(self, NM(1377), Value(t246531), SITE(159385)); t246531; });
return made(SHAPE(2397), {Value(0.0), Value(0.0), Value(false), listed({TX(2861)})});
}
}
return null;
}
}
(void)({ const bool t246532 = true; set(self, NM(101), Value(t246532), SITE(159386)); t246532; });
(void)({ const Value t246533 = cruise_98282; set(self, NM(1639), t246533, SITE(159387)); t246533; });
(void)({ const double t246534 = 0.0; set(self, NM(96), Value(t246534), SITE(159388)); t246534; });
(void)({ const Value t246535 = gas_98274; set(self, NM(236), t246535, SITE(159389)); t246535; });
(void)({ const Value t246536 = act5_98288; ({ const Value t246537[] = {TX(4887)}; invoke(t246536, NM(2), SITE(159390), t246537, uint32_t(1)); }); });
}
}
if ((!truthy(inside12_98291) && (push_98295 ? (a3_98293 < 1.0) : (need3_98294 < 1.0)))) {
{
(void)({ const bool t246539 = ({ const bool t246538 = false; set(self, NM(1377), Value(t246538), SITE(159391)); t246538; }); set(self, NM(101), Value(t246539), SITE(159392)); t246539; });
(void)({ const double t246540 = 0.0; set(self, NM(96), Value(t246540), SITE(159393)); t246540; });
return null;
}
}
if (truthy(({ const Value t246543 = ({ const Value t246542 = ({ const Value t246541 = own8_98284; !truthy(t246541) ? t246541 : inside12_98291; }); !truthy(t246542) ? t246542 : Value(!truthy(get(self, NM(2845), SITE(159394)))); }); !truthy(t246543) ? t246543 : Value(less(foot8_98283, Value(0.15), 1)); }))) {
(void)({ const bool t246544 = true; set(self, NM(1732), Value(t246544), SITE(159395)); t246544; });
}
if (truthy(get(self, NM(1732), SITE(159396)))) {
{
(void)({ const bool t246545 = false; set(self, NM(101), Value(t246545), SITE(159397)); t246545; });
(void)({ const double t246546 = 0.0; set(self, NM(96), Value(t246546), SITE(159398)); t246546; });
return null;
}
}
Value wait_98296 = ({ const Value t246550 = ({ const Value t246548 = lead_98285; !truthy(t246548) ? t246548 : Value(({ Value t246547 = get(lead_98285, NM(217), SITE(159399)); less(t246547, Value((4.0 + (num(v_98271) * 0.9))), 0); })); }); !truthy(t246550) ? t246550 : Value(({ Value t246549 = get(lead_98285, NM(167), SITE(159400)); less(t246549, add(v_98271, Value(1.0)), 0); })); });
if (truthy(({ const bool t246551 = less(v_98271, Value(0.12), 0); !t246551 ? Value(t246551) : lead_98285; }))) {
{
(void)({ const double t246552 = (less(get(lead_98285, NM(217), SITE(159401)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(96), Value(t246552), SITE(159402)); t246552; });
(void)({ const double t246554 = (less(get(lead_98285, NM(217), SITE(159404)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t246553 = get(self, NM(236), SITE(159403)); add(t246553, Value((num(dt_98272) * 0.35))); })))); set(self, NM(236), Value(t246554), SITE(159405)); t246554; });
}
} else {
if (less(v_98271, Value(0.12), 0)) {
{
(void)({ const double t246555 = 0.4; set(self, NM(96), Value(t246555), SITE(159406)); t246555; });
if (!truthy(get(self, NM(2819), SITE(159407)))) {
{
(void)({ const bool t246556 = true; set(self, NM(2819), Value(t246556), SITE(159408)); t246556; });
(void)({ const Value t246557 = act5_98288; ({ const Value t246558[] = {(truthy(({ const bool t246560 = equal(box10_98275, Value(2.0)); t246560 ? Value(t246560) : ({ const Value t246559 = box10_98275; !truthy(t246559) ? t246559 : stall3_98281; }); })) ? TX(14208) : TX(2)), TX(8369)}; invoke(t246557, NM(2), SITE(159409), t246558, uint32_t(2)); }); });
}
}
}
} else {
{
double want_98298 = ({ const double t246561 = (less(left_98289, Value(0.4), 0) ? 2.3 : (less(v_98271, Value(2.6), 0) ? Jmin(3.2, need3_98294) : (less(v_98271, Value(6.0), 0) ? Jmin(5.6, need3_98294) : need3_98294))); set(self, NM(2309), Value(t246561), SITE(159410)); t246561; });
Value b_98299 = ((want_98298 < 0.6) ? Value(0.0) : ({ const Value t246562[] = {Value(({ double t246565 = (want_98298 - (0.8 * num(({ const Value t246563 = self; ({ const Value t246564[] = {v_98271}; invoke(t246563, NM(490), SITE(159411), t246564, uint32_t(1)); }); })))); (t246565 * num(get(self, NM(135), SITE(159412)))); }))}; call(G.clamp24_4508, undefined, t246562, uint32_t(1)); })); double slow5_98300 = (num(dt_98272) * ((want_98298 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t246566 = self; const Value t246568 = get(t246566, NM(96), SITE(159413)); const Value t246569 = add(t246568, ({ const Value t246570[] = {Value((num(b_98299) - num(get(self, NM(96), SITE(159414))))), Value((-Jmax(slow5_98300, ((less(v_98271, Value(4.0), 0) && less(get(self, NM(2434), SITE(159415)), Value((want_98298 + 0.8)), 1)) ? (num(dt_98272) * 4.0) : 0.0)))), Value(slow5_98300)}; call(G.clamp24_4508, undefined, t246570, uint32_t(3)); })); set(t246566, NM(96), t246569, SITE(159416)); t246569; });
(void)({ const Value t246572 = ((std::fabs((num(b_98299) - num(get(self, NM(96), SITE(159418))))) < 0.04) ? add(({ const Value t246571 = get(self, NM(179), SITE(159417)); truthy(t246571) ? t246571 : Value(0.0); }), dt_98272) : Value(0.0)); set(self, NM(179), t246572, SITE(159419)); t246572; });
(void)({ const bool t246573 = less(get(self, NM(179), SITE(159420)), Value(0.3), 1); set(self, NM(2268), Value(t246573), SITE(159421)); t246573; });
double more7_98301 = ((num(get(self, NM(2434), SITE(159422))) - want_98298) - 0.2);
if (truthy(wait_98296)) {
(void)({ const double t246575 = Jmax(0.0, ({ Value t246574 = get(self, NM(236), SITE(159423)); (num(t246574) - (num(dt_98272) * 2.5)); })); set(self, NM(236), Value(t246575), SITE(159424)); t246575; });
} else {
if (truthy(({ const Value t246577 = ({ const Value t246576 = inside12_98291; !truthy(t246576) ? t246576 : Value(less(left_98289, Value(30.0), 1)); }); !truthy(t246577) ? t246577 : Value(less(v_98271, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_98289) - 14.0))))), 0)); }))) {
(void)({ const Value t246580 = ({ const Value t246578[] = {({ Value t246579 = get(self, NM(236), SITE(159425)); add(t246579, Value((num(dt_98272) * (less(get(self, NM(2434), SITE(159426)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp24_4508, undefined, t246578, uint32_t(3)); }); set(self, NM(236), t246580, SITE(159427)); t246580; });
} else {
if ((less(v_98271, Value(2.2), 0) && less(left_98289, Value(2.5), 1))) {
(void)({ const Value t246583 = ({ const Value t246581[] = {({ Value t246582 = get(self, NM(236), SITE(159428)); add(t246582, Value((num(dt_98272) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp24_4508, undefined, t246581, uint32_t(3)); }); set(self, NM(236), t246583, SITE(159429)); t246583; });
} else {
if ((less(left_98289, Value(4.0), 0) || less(get(self, NM(96), SITE(159430)), Value(0.03), 1))) {
(void)({ const double t246585 = Jmax(0.0, ({ Value t246584 = get(self, NM(236), SITE(159431)); (num(t246584) - (num(dt_98272) * 2.5)); })); set(self, NM(236), Value(t246585), SITE(159432)); t246585; });
} else {
if (!truthy(shifting_98280)) {
(void)({ const Value t246589 = ({ const Value t246586[] = {({ Value t246588 = get(self, NM(236), SITE(159433)); add(t246588, Value((num(dt_98272) * num(({ const Value t246587[] = {Value((more7_98301 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp24_4508, undefined, t246587, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp24_4508, undefined, t246586, uint32_t(3)); }); set(self, NM(236), t246589, SITE(159434)); t246589; });
}
}
}
}
}
if (truthy(({ const Value t246594 = ({ const Value t246592 = ({ const Value t246591 = ({ const Value t246590 = box10_98275; !truthy(t246590) ? t246590 : Value(less(gear_98276, Value(1.0), 1)); }); !truthy(t246591) ? t246591 : Value(!truthy(shifting_98280)); }); !truthy(t246592) ? t246592 : Value(less(get(self, NM(122), SITE(159435)), Value(0.45), 1)); }); !truthy(t246594) ? t246594 : Value(less(rpm_98277, Value(({ double t246593 = (num(idle5_98278) * 1.7); Jmax(t246593, (num(redline_98279) * 0.24)); })), 0)); }))) {
{
(void)({ const double t246595 = 0.0; set(self, NM(122), Value(t246595), SITE(159436)); t246595; });
(void)({ const Value t246596 = act5_98288; ({ const Value t246597[] = {TX(2717)}; invoke(t246596, NM(2), SITE(159437), t246597, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t246601 = ({ const Value t246600 = ({ const bool t246599 = equal(box10_98275, Value(2.0)); t246599 ? Value(t246599) : ({ const Value t246598 = box10_98275; !truthy(t246598) ? t246598 : stall3_98281; }); }); !truthy(t246600) ? t246600 : Value(less(v_98271, Value(3.0), 0)); }); !truthy(t246601) ? t246601 : Value(less(gear_98276, Value(0.0), 1)); }))) {
(void)({ const Value t246602 = act5_98288; ({ const Value t246603[] = {TX(14208)}; invoke(t246602, NM(2), SITE(159438), t246603, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2397), {get(self, NM(96), SITE(159439)), ((less(v_98271, Value(0.12), 0) && !truthy(lead_98285)) ? Value(0.0) : get(self, NM(236), SITE(159440))), Value(true), ({ const Value t246604 = act5_98288; ({ const Value t246605[] = {global(NM(501), SITE(159441))}; invoke(t246604, NM(52), SITE(159442), t246605, uint32_t(1)); }); })});
}
// function 150006
Value w17436(const Call& c) { (void)c;     Value a2_98732 = c[0]; Value b_98733 = c[1]; 
return add(a2_98732, b_98733);
}
// function 150227
Value w17462(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t248442 = self; invoke(t248442, NM(3076), SITE(161659), nullptr, uint32_t(0)); });
}
// name 150512
Value w17492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_98905 = c[0]; 
if (!truthy(code_98905)) {
return TX(2);
}
if (truthy(({ const Value t248750 = code_98905; ({ const Value t248751[] = {TX(1)}; invoke(t248750, NM(277), SITE(161900), t248751, uint32_t(1)); }); }))) {
return ({ const Value t248755 = ({ const Value t248753 = ({ const Value t248752[] = {code_98905}; call(G.codes_4546, undefined, t248752, uint32_t(1)); }); ({ const Value t248754[] = {Value(function(w17493, "", 1, {self}, 2))}; invoke(t248753, NM(16), SITE(161901), t248754, uint32_t(1)); }); }); ({ const Value t248756[] = {TX(14332)}; invoke(t248755, NM(17), SITE(161902), t248756, uint32_t(1)); }); });
}
if (equal(element(code_98905, 0.0), TX(572))) {
return ({ const Value t248763 = ({ Value t248760 = ({ const Value t248757 = self; invoke(t248757, NM(3842), SITE(161903), nullptr, uint32_t(0)); }); element(t248760, num(({ const Value t248758 = code_98905; ({ const Value t248759[] = {Value(1.0)}; invoke(t248758, NM(211), SITE(161904), t248759, uint32_t(1)); }); }))); }); truthy(t248763) ? t248763 : glue({TX(14333), Value((num(({ const Value t248761 = code_98905; ({ const Value t248762[] = {Value(1.0)}; invoke(t248761, NM(211), SITE(161905), t248762, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_98906 = num(element(code_98905, 1.0)); Value d_98907 = element(code_98905, 2.0);
return (truthy(element(listed({TX(14338), TX(14338), TX(14339), TX(14339)}), n3_98906)) ? glue({((n3_98906 < 2.0) ? TX(14334) : TX(14335)), TX(14336), (truthy(Jmod(n3_98906, 2.0)) ? (equal(d_98907, TX(1372)) ? TX(790) : TX(2717)) : (equal(d_98907, TX(1372)) ? TX(12) : TX(9)))}) : glue({TX(14337), Value((n3_98906 + 1.0)), d_98907}));
}
// know 151440
Value w17543(const Call& c) { (void)c;     Value x_99035 = c[0]; 
return Value(!!truthy(get(get(x_99035, NM(181), SITE(162264)), NM(1995), SITE(162265))));
}
// then 152139
Value w17745(const Call& c) { Globals& G = *now_; (void)c;     Value x_99224 = c[0]; Value k_99225 = c[1]; 
return (equal(k_99225, TX(15156)) ? listed({listed({TX(15123), TX(15160), TX(14651)})}) : (equal(k_99225, TX(2861)) ? listed({listed({TX(15123), TX(15161), TX(14678)})}) : listed({listed({TX(2), (truthy(({ const Value t249292[] = {x_99224}; call(G.moved_4576, undefined, t249292, uint32_t(1)); })) ? TX(15162) : TX(15163))})})));
}
// lines 152257
Value w17786(const Call& c) { Globals& G = *now_; (void)c;     Value x_99263 = c[0]; 
return listed({listed({TX(2), TX(15310)}), listed({TX(2452), TX(15311), TX(14383)}), listed({TX(14352), TX(15312), TX(14473)}), listed({TX(2966), TX(15313), TX(14377)}), listed({TX(2), (truthy(({ const Value t249319[] = {x_99263}; call(G.comes_4578, undefined, t249319, uint32_t(1)); })) ? TX(15314) : TX(15315))}), listed({TX(2878), TX(15316), TX(2382)}), listed({TX(2), (truthy(get(get(x_99263, NM(181), SITE(162567)), NM(1192), SITE(162568))) ? TX(15317) : TX(15318))})});
}
// function 153048
Value w17932(const Call& c) { (void)c;     const Value t249708 = listOf(c[0]); Value n3_99524 = element(t249708, 0.0); Value name_99525 = element(t249708, 1.0); Value note2_99526 = element(t249708, 2.0); Value price2_99527 = element(t249708, 3.0); Value joke_99528 = element(t249708, 4.0); Value too_99529 = element(t249708, 5.0); 
return made(SHAPE(2459), {n3_99524, name_99525, note2_99526, price2_99527, Value(!!truthy(joke_99528)), listed({TX(2518), too_99529}), Value(true)});
}
// ok 153499
Value w18009(const Call& c) { (void)c;      
return Value(true);
}
// title 153501
Value w18016(const Call& c) { (void)c;      
return TX(15379);
}
// week 153649
Value w18090(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99699 = c[0]; 
(void)({ const Value t250050[] = {s2_99699}; call(G.free2_4787, undefined, t250050, uint32_t(1)); });
Value l_99700 = f5060(s2_99699);
for (Walk t250051(get(l_99700, NM(2085), SITE(163123))); t250051.next();) { Value id_99701 = t250051.now();
(void)({ const Value t250052 = G.A2_4790; ({ const Value t250053[] = {s2_99699, id_99701}; invoke(t250052, NM(1972), SITE(163124), t250053, uint32_t(2)); }); });
}
{ double k_99702 = 0.0;
for (; ({ double t250055 = k_99702; less(Value(t250055), get(l_99700, NM(2019), SITE(163125)), 0); }); (k_99702 = (k_99702 + 1.0))) {
(void)({ const Value t250056 = G.A2_4790; ({ const Value t250057[] = {s2_99699}; invoke(t250056, NM(242), SITE(163126), t250057, uint32_t(1)); }); });
} }
(void)f5150(s2_99699);
return undefined;
}
// function 154205
Value w18159(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99891 = c.fn->held_()[0];  Value c3_99914 = c[0]; 
return ({ const Value t251046 = ({ const Value t251045[] = {s2_99891, c3_99914}; call(G.fit_4778, undefined, t251045, uint32_t(2)); }); !truthy(t251046) ? t251046 : Value(!truthy(get(c3_99914, NM(1914), SITE(163842)))); });
}
// function 155710
Value w18348(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100279 = c.fn->held_()[0];  Value p_100317 = c[0]; 
return ({ const Value t252555 = element(G.PARTS2_4791, p_100317); ({ const Value t252556[] = {get(c2_100279, NM(110), SITE(165344))}; invoke(t252555, NM(2745), SITE(165345), t252556, uint32_t(1)); }); });
}
// function 155761
Value w18387(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100381 = c.fn->held_()[0];  const Value t252789 = listOf(c[0]); Value id_100382 = element(t252789, 0.0); Value r_100383 = element(t252789, 1.0); 
Value m3_100384 = element(get(s2_100381, NM(1945), SITE(165610)), id_100382);
return made(SHAPE(2542), {TX(4620), get(r_100383, NM(115), SITE(165611)), get(r_100383, NM(115), SITE(165612)), ({ const Value t252790[] = {get(r_100383, NM(110), SITE(165613))}; call(G.carName_4616, undefined, t252790, uint32_t(1)); }), glue({get(r_100383, NM(48), SITE(165614)), TX(197), (truthy(({ Value t252791 = get(m3_100384, NM(4), SITE(165618)); add(t252791, get(m3_100384, NM(183), SITE(165619))); })) ? glue({TX(15744), get(m3_100384, NM(183), SITE(165615)), TX(2673), (equal(get(r_100383, NM(3869), SITE(165616)), TX(1346)) ? TX(15334) : TX(15335)), TX(197), get(m3_100384, NM(4), SITE(165617)), TX(2794)}) : TX(16096)), (({ Value t252793 = get(m3_100384, NM(922), SITE(165620)); less(t252793, ({ const Value t252792[] = {s2_100381}; call(G.stamp2_4713, undefined, t252792, uint32_t(1)); }), 1); }) ? TX(16097) : TX(2)), (less(get(m3_100384, NM(2037), SITE(165621)), Value(3.0), 3) ? glue({TX(197), ({ const Value t252794[] = {({ const Value t252795[] = {r_100383}; call(G.he_4671, undefined, t252795, uint32_t(1)); })}; call(G.cap3_4673, undefined, t252794, uint32_t(1)); }), TX(3076), ({ const Value t252796[] = {r_100383}; call(G.his_4672, undefined, t252796, uint32_t(1)); }), TX(16098)}) : TX(2)), (truthy(get(m3_100384, NM(2040), SITE(165622))) ? glue({TX(197), ({ const Value t252797[] = {({ const Value t252798[] = {r_100383}; call(G.he_4671, undefined, t252798, uint32_t(1)); })}; call(G.cap3_4673, undefined, t252797, uint32_t(1)); }), TX(3108)}) : TX(2))}), get(r_100383, NM(110), SITE(165623)), Value(array())});
}
// function 155821
Value w18421(const Call& c) { (void)c;     Value c2_100436 = c[0]; 
return glue({TX(13823), ({ const Value t252922 = c2_100436; ({ const Value t252923[] = {Value(0.0)}; invoke(t252922, NM(150), SITE(165729), t252923, uint32_t(1)); }); }), TX(1387)});
}
// race 155849
Value w18428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100449 = c[0]; const Value t252945 = c[1]; needObject(t252945); Value began_100450 = get(t252945, NM(2784), SITE(165763)); Value done2_100451 = get(t252945, NM(858), SITE(165764)); Value home2_100452 = get(t252945, NM(447), SITE(165765)); 
const Value t252946 = get(self, NM(3520), SITE(165766)); needObject(t252946); Value S37_100453 = get(t252946, NM(598), SITE(165767)); Value applyCar2_100454 = get(t252946, NM(3897), SITE(165768)); Value go4_100455 = get(t252946, NM(916), SITE(165769)); Value l_100456 = ({ const Value t252948 = ({ Value t252947 = G.LEVELS3_4006; element(t252947, get(run9_100449, NM(422), SITE(165770))); }); truthy(t252948) ? t252948 : element(G.LEVELS3_4006, 1.0); });
(void)({ const Value t252949 = self; ({ const Value t252950[] = {made(SHAPE(2550), {run9_100449, get(run9_100449, NM(928), SITE(165771)), began_100450, done2_100451, home2_100452})}; invoke(t252949, NM(371), SITE(165772), t252950, uint32_t(1)); }); });
(void)({ const Value t252951 = get(run9_100449, NM(1335), SITE(165773)); set(S37_100453, NM(1335), t252951, SITE(165774)); t252951; });
(void)({ const Value t252952 = get(run9_100449, NM(422), SITE(165775)); set(S37_100453, NM(422), t252952, SITE(165776)); t252952; });
(void)({ const double t252953 = double(equal(get(run9_100449, NM(261), SITE(165777)), TX(3329))); set(S37_100453, NM(1735), Value(t252953), SITE(165778)); t252953; });
(void)({ const Value t252959 = ({ Obj* t252954 = object(7); copyInto(t252954, get(l_100456, NM(179), SITE(165779))); t252954->put(NM(82), get(get(S37_100453, NM(2323), SITE(165780)), NM(82), SITE(165781))); t252954->put(NM(1046), get(get(S37_100453, NM(2323), SITE(165782)), NM(1046), SITE(165783))); t252954->put(NM(271), get(get(S37_100453, NM(2323), SITE(165784)), NM(271), SITE(165785))); copyInto(t252954, ({ const Value t252955 = global(NM(50), SITE(165786)); ({ const Value t252956[] = {({ const Value t252957 = G.TASTE_4005; ({ const Value t252958[] = {Value(function(w18429, "", 1, {S37_100453}, 2))}; invoke(t252957, NM(16), SITE(165787), t252958, uint32_t(1)); }); })}; invoke(t252955, NM(1080), SITE(165788), t252956, uint32_t(1)); }); })); t252954->put(NM(2324), Value(2.0)); t252954->put(NM(2112), Value(1.0)); Value{t252954}; }); set(S37_100453, NM(2323), t252959, SITE(165789)); t252959; });
(void)({ const Value t252960 = self; ({ const Value t252961[] = {run9_100449}; invoke(t252960, NM(927), SITE(165790), t252961, uint32_t(1)); }); });
(void)({ Value t252967 = get(S37_100453, NM(1781), SITE(165794)); ({ const double t252966 = (truthy(get(run9_100449, NM(457), SITE(165793))) ? 62.0 : Jmax(40.0, ({ double t252965 = G.ROOM11_4872; (t252965 + ({ double t252964 = ({ Value t252963 = ({ const Value t252962 = get(self, NM(2314), SITE(165791)); truthy(t252962) ? t252962 : Value(80.0); }); (num(t252963) - G.ROOM11_4872); }); (t252964 * std::exp(((-num(get(run9_100449, NM(2124), SITE(165792)))) / 15.0))); })); }))); set(t252967, NM(2314), Value(t252966), SITE(165795)); t252966; }); });
(void)({ const Value t252968 = TX(38); set(S37_100453, NM(1017), t252968, SITE(165796)); t252968; });
(void)({ const Value t252969[] = {TX(38)}; call(go4_100455, undefined, t252969, uint32_t(1)); });
(void)call(applyCar2_100454, undefined, nullptr, uint32_t(0));
(void)({ const bool t252970 = true; set(get(S37_100453, NM(1781), SITE(165797)), NM(101), Value(t252970), SITE(165798)); t252970; });
(void)({ const Value t252971 = get(self, NM(3520), SITE(165799)); ({ const Value t252972[] = {get(run9_100449, NM(226), SITE(165800)), get(S37_100453, NM(110), SITE(165801)), ({ Value t252974; t252974 = ({ const Value t252975 = get(run9_100449, NM(1977), SITE(165802)); if (t252975.none()) goto L252973; get(t252975, NM(110), SITE(165803)); }); L252973: t252974; })}; invoke(t252971, NM(2107), SITE(165804), t252972, uint32_t(3)); }); });
return undefined;
}
// function 157015
Value w18556(const Call& c) { (void)c;     Value n3_100801 = c[0]; 
return Value((num(n3_100801) * 100.0));
}
// function 157194
Value w18563(const Call& c) { (void)c;   const Value c2_100829 = c.fn->held_()[0];  Value p_100830 = c[0]; 
return ({ Value t254044 = get(get(get(get(c2_100829, NM(630), SITE(167000)), NM(53), SITE(167001)), NM(2178), SITE(167002)), NM(4), SITE(167003)); Value t254045 = get(get(get(get(c2_100829, NM(630), SITE(167004)), NM(53), SITE(167005)), NM(2178), SITE(167006)), NM(182), SITE(167007)); Value t254046 = get(c2_100829, NM(77), SITE(167008)); f5228(p_100830, t254044, t254045, t254046, get(c2_100829, NM(122), SITE(167009)), TX(2408)); });
}
// function 157250
Value w18579(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100855 = c.fn->held_()[0];  Value p2_100857 = c[0]; 
return ({ const Value t254125[] = {p2_100857, made(SHAPE(2565), {get(c2_100855, NM(122), SITE(167108)), get(get(c2_100855, NM(77), SITE(167109)), NM(2255), SITE(167110))})}; call(G.plant2_1546, undefined, t254125, uint32_t(2)); });
}
// face 157370
Value w18603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_100921 = c[0]; 
(void)({ const Value t254235 = d_100921; set(self, NM(114), t254235, SITE(167222)); t254235; });
return self;
}
// function 158197
Value w18714(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101138 = c.fn->held_()[0];  Value p_101139 = c[0]; 
return ({ const Value t254821[] = {p_101139, get(c2_101138, NM(122), SITE(167578)), made(SHAPE(2570), {get(get(c2_101138, NM(77), SITE(167579)), NM(363), SITE(167580))})}; call(G.lathe_4965, undefined, t254821, uint32_t(3)); });
}
// handchain 158412
Value w18754(const Call& c) { (void)c;     Value x_101270 = c[0]; Value a2_101271 = c[1]; Value t_101272 = c[2]; 
return Value(function(w18755, "", 1, {t_101272, x_101270, a2_101271}, 2));
}
// function 158606
Value w18806(const Call& c) { (void)c;      
return Value(1.0);
}
// ALWAYS 158616
Value w18810(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_5077;
}
// key 158653
Value w18842(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_5022;
}
// function 159781
Value w18939(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101616 = c.fn->held_()[0];  Value p_101617 = c[0]; 
return ({ const Value t256119[] = {p_101617, Value(0.92), Value(0.72), get(c2_101616, NM(77), SITE(168544)), get(c2_101616, NM(122), SITE(168545))}; call(G.outside4_5063, undefined, t256119, uint32_t(5)); });
}
// function 159785
Value w18941(const Call& c) { (void)c;   const double o_101625 = num(c.fn->held_()[0]);  Value p_101627 = c[0]; 
(void)({ const Value t256133 = p_101627; ({ const Value t256134[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(5967)}; invoke(t256133, NM(126), SITE(168565), t256134, uint32_t(5)); }); });
(void)({ const Value t256135 = p_101627; ({ const Value t256136[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_101625 > 0.5) ? TX(16497) : TX(4223)), Value(0.0)}; invoke(t256135, NM(126), SITE(168566), t256136, uint32_t(6)); }); });
if ((o_101625 > 0.3)) {
{
(void)({ const Value t256137 = p_101627; ({ const Value t256138[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_101625)), Value(0.5)}; invoke(t256137, NM(314), SITE(168567), t256138, uint32_t(6)); }); });
(void)({ const Value t256139 = p_101627; ({ const Value t256140[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_101625)), Value(1.2)}; invoke(t256139, NM(314), SITE(168568), t256140, uint32_t(6)); }); });
}
}
return undefined;
}
// function 159822
Value w18953(const Call& c) { (void)c;   const Value c2_101647 = c.fn->held_()[0]; const double u_101648 = num(c.fn->held_()[1]);  Value p_101650 = c[0]; 
if (truthy(get(get(c2_101647, NM(77), SITE(168625)), NM(3941), SITE(168626)))) {
return undefined;
}
(void)({ const Value t256195 = p_101650; ({ const Value t256196[] = {Value(0.0), Value((-0.0 - ((u_101648 * u_101648) * 0.22))), Value(0.006), Value(0.011), TX(16501), Value(0.0)}; invoke(t256195, NM(216), SITE(168627), t256196, uint32_t(6)); }); });
return undefined;
}
// at 159984
Value w18976(const Call& c) { (void)c;   const Value a2_101697 = c.fn->held_()[0];  Value t_101701 = c[0]; 
Value q2_101702 = ({ const Value t256337 = a2_101697; ({ const Value t256338[] = {t_101701}; invoke(t256337, NM(53), SITE(168765), t256338, uint32_t(1)); }); });
for (Walk t256339(({ const Value t256340 = get(q2_101702, NM(2185), SITE(168766)); truthy(t256340) ? t256340 : Value(array()); })); t256339.next();) { Value m3_101703 = t256339.now();
{
if ((equal(get(m3_101703, NM(907), SITE(168767)), TX(3308)) || equal(get(m3_101703, NM(907), SITE(168768)), TX(944)))) {
(void)({ const Value t256341 = TX(4332); set(m3_101703, NM(907), t256341, SITE(168769)); t256341; });
}
}
}
return q2_101702;
}
// function 161297
Value w19163(const Call& c) { Globals& G = *now_; (void)c;   const Value col_102188 = c.fn->held_()[0]; const Value q2_102187 = c.fn->held_()[1]; const Value down5_102189 = c.fn->held_()[2];  Value x_102190 = c[0]; Value V3_102191 = c[1]; Value X_102192 = c[2]; 
Value k_102193 = get(V3_102191, NM(135), SITE(169529)); Value c2_102194 = ({ const Value t257631[] = {col_102188}; call(G.rgb9_5133, undefined, t257631, uint32_t(1)); }); Value gx_102195 = ({ const Value t257632[] = {Value(({ Value t257633 = get(q2_102187, NM(7), SITE(169530)); (num(t257633) - G.GAP4_5131); }))}; call(X_102192, undefined, t257632, uint32_t(1)); }); double y_102196 = ({ Value t257634 = get(V3_102191, NM(8), SITE(169531)); (num(t257634) - (num(get(q2_102187, NM(8), SITE(169532))) * num(k_102193))); }); Value tx_102197 = ({ const Value t257635[] = {get(q2_102187, NM(7), SITE(169533))}; call(X_102192, undefined, t257635, uint32_t(1)); }); double h4_102198 = ((G.FAN_5132 / 2.0) * num(k_102193)); Value g_102199 = ({ const Value t257636 = x_102190; ({ const Value t257637[] = {gx_102195, Value(0.0), tx_102197, Value(0.0)}; invoke(t257636, NM(265), SITE(169534), t257637, uint32_t(4)); }); });
(void)({ const Value t257638 = g_102199; ({ const Value t257639[] = {Value(0.0), f19164(0.9, c2_102194)}; invoke(t257638, NM(43), SITE(169535), t257639, uint32_t(2)); }); });
(void)({ const Value t257640 = g_102199; ({ const Value t257641[] = {Value(0.25), f19164(0.42, c2_102194)}; invoke(t257640, NM(43), SITE(169536), t257641, uint32_t(2)); }); });
(void)({ const Value t257642 = g_102199; ({ const Value t257643[] = {Value(1.0), f19164(0.1, c2_102194)}; invoke(t257642, NM(43), SITE(169537), t257643, uint32_t(2)); }); });
(void)({ const Value t257644 = g_102199; set(x_102190, NM(25), t257644, SITE(169538)); t257644; });
(void)({ const Value t257645 = x_102190; invoke(t257645, NM(159), SITE(169539), nullptr, uint32_t(0)); });
(void)({ const Value t257646 = x_102190; ({ const Value t257647[] = {gx_102195, Value((y_102196 - (0.008 * num(k_102193))))}; invoke(t257646, NM(166), SITE(169540), t257647, uint32_t(2)); }); });
(void)({ const Value t257648 = x_102190; ({ const Value t257649[] = {tx_102197, Value((y_102196 - h4_102198))}; invoke(t257648, NM(165), SITE(169541), t257649, uint32_t(2)); }); });
(void)({ const Value t257650 = x_102190; ({ const Value t257651[] = {add(tx_102197, Value((0.035 * num(k_102193)))), Value(y_102196), tx_102197, Value((y_102196 + h4_102198))}; invoke(t257650, NM(212), SITE(169542), t257651, uint32_t(4)); }); });
(void)({ const Value t257652 = x_102190; ({ const Value t257653[] = {gx_102195, Value((y_102196 + (0.008 * num(k_102193))))}; invoke(t257652, NM(165), SITE(169543), t257653, uint32_t(2)); }); });
(void)({ const Value t257654 = x_102190; invoke(t257654, NM(164), SITE(169544), nullptr, uint32_t(0)); });
(void)({ const Value t257655 = x_102190; invoke(t257655, NM(161), SITE(169545), nullptr, uint32_t(0)); });
{ double n3_102202 = 0.0;
for (; (n3_102202 < 7.0); (n3_102202 = (n3_102202 + 1.0))) {
{
Value u_102203 = ({ Value t257657 = get(q2_102187, NM(122), SITE(169546)); f58(t257657, 1.5, n3_102202, Value(7.0), undefined); }); double r_102204 = ((0.06 + (0.2 * num(u_102203))) * num(k_102193)); double s2_102205 = std::sin((n3_102202 * 2.7));
(void)({ Value t257658 = add(tx_102197, Value((((0.02 - (num(u_102203) * 0.34)) + (0.1 * s2_102205)) * num(k_102193)))); double t257659 = (y_102196 + (((s2_102205 * 0.16) + (truthy(down5_102189) ? (num(u_102203) * num(add(get(q2_102187, NM(8), SITE(169547)), Value(0.1)))) : ((-num(u_102203)) * 0.18))) * num(k_102193))); f1760(x_102190, t257658, Value(t257659), Value(r_102204), Value(r_102204), c2_102194, Value((0.24 * (1.0 - num(u_102203))))); });
}
} }
return undefined;
}
// function 162248
Value w19220(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102347 = c[0]; 
return ({ const Value t257875[] = {p2_102347}; call(G.creeper_1508, undefined, t257875, uint32_t(1)); });
}
// load 163016
static Sleeper g19368(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_102720 = c[0]; Value room8_102721 = c[1]; Value only2_102722 = c[2]; 
Box* miss_102731 = box();
Value get_102723 = Value(function(w19369, "get", 2, {}, 2)); Value I2_102724 = ({ const Value t258907 = self; Value t258906 = get(t258907, NM(3958), SITE(170603)); if (!truthy(t258906)) { t258906 = get((co_await Wait{({ const Value t258908[] = {add(get(self, NM(3957), SITE(170605)), TX(16711)), TX(16712)}; call(get_102723, undefined, t258908, uint32_t(2)); })}), NM(3571), SITE(170606)); set(t258907, NM(3958), t258906, SITE(170604)); } t258906; }); Value mine5_102726 = (truthy(only2_102722) ? ({ const Value t258910 = ({ Arr* t258909 = array(1); spread(t258909, only2_102722); Value{t258909}; }); ({ const Value t258911[] = {Value(function(w19372, "", 1, {I2_102724}, 2))}; invoke(t258910, NM(472), SITE(170607), t258911, uint32_t(1)); }); }) : ({ const Value t258912 = global(NM(50), SITE(170608)); ({ const Value t258913[] = {I2_102724}; invoke(t258912, NM(442), SITE(170609), t258913, uint32_t(1)); }); })); Value s2_102727 = get(self, NM(121), SITE(170610)); Value new__102728 = Value(function(w19373, "new_", 1, {self}, 2));
Value l_102729 = ({ const Value t258915 = ({ const Value t258914[] = {mine5_102726}; call(new__102728, undefined, t258914, uint32_t(1)); }); ({ const Value t258916[] = {Value(function(w19375, "", 2, {I2_102724}, 2))}; invoke(t258915, NM(67), SITE(170611), t258916, uint32_t(1)); }); }); Value put6_102730 = Value(function(w19376, "put6", 2, {c2_102720, Value(reinterpret_cast<uint64_t>(miss_102731), 0), self}, 2));
miss_102731->v = Value(0.0);
Value some2_102732 = Value(function(w19377, "some2", 0, {l_102729, c2_102720, get_102723, put6_102730, Value(reinterpret_cast<uint64_t>(miss_102731), 0), self}, 2));
(void)(co_await Wait{({ const Value t258917 = global(NM(2945), SITE(170612)); ({ const Value t258918[] = {listed({call(some2_102732, undefined, nullptr, uint32_t(0)), call(some2_102732, undefined, nullptr, uint32_t(0)), call(some2_102732, undefined, nullptr, uint32_t(0))})}; invoke(t258917, NM(270), SITE(170613), t258918, uint32_t(1)); }); })});
Value theirs_102733 = ({ const Value t258921 = (truthy(only2_102722) ? ({ Arr* t258919 = array(1); spread(t258919, only2_102722); Value{t258919}; }) : ({ const Value t258920 = element(G.NEEDS_5200, room8_102721); truthy(t258920) ? t258920 : Value(array()); })); ({ const Value t258922[] = {Value(function(w19378, "", 1, {I2_102724}, 2))}; invoke(t258921, NM(52), SITE(170614), t258922, uint32_t(1)); }); });
if (truthy(({ const Value t258924 = ({ const Value t258923 = lengthOf(theirs_102733, SITE(170615)); !truthy(t258923) ? t258923 : Value(!truthy(get(s2_102727, NM(1873), SITE(170616)))); }); !truthy(t258924) ? t258924 : get(s2_102727, NM(567), SITE(170617)); }))) {
(void)(co_await Wait{({ const Value t258925 = s2_102727; ({ const Value t258926[] = {({ const Value t258927 = get(s2_102727, NM(78), SITE(170618)); !t258927.none() ? t258927 : TX(35); })}; invoke(t258925, NM(567), SITE(170619), t258926, uint32_t(1)); }); })});
}
for (Walk t258928(({ const Value t258929[] = {({ const Value t258930 = theirs_102733; ({ const Value t258931[] = {Value(function(w19379, "", 1, {s2_102727}, 2))}; invoke(t258930, NM(472), SITE(170620), t258931, uint32_t(1)); }); })}; call(new__102728, undefined, t258929, uint32_t(1)); })); t258928.next();) { Value n3_102753 = t258928.now();
if (equal(get(self, NM(1958), SITE(170621)), c2_102720)) {
{
Value b_102754 = (co_await Wait{({ const Value t258932 = s2_102727; ({ const Value t258933[] = {n3_102753}; invoke(t258932, NM(1206), SITE(170622), t258933, uint32_t(1)); }); })});
(void)({ const Value t258934[] = {n3_102753, ({ const Value t258939 = b_102754; !truthy(t258939) ? t258939 : (co_await Wait{({ const Value t258937 = f19370(({ const Value t258935 = b_102754; ({ const Value t258936[] = {Value(0.0)}; invoke(t258935, NM(211), SITE(170623), t258936, uint32_t(1)); }); }), c2_102720); ({ const Value t258938[] = {Value(function(w19380, "", 0, {}, 2))}; invoke(t258937, NM(2592), SITE(170624), t258938, uint32_t(1)); }); })}); })}; call(put6_102730, undefined, t258934, uint32_t(2)); });
}
} else {
(void)({ const Value t258940 = get(self, NM(2097), SITE(170625)); ({ const Value t258941[] = {n3_102753}; invoke(t258940, NM(496), SITE(170626), t258941, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t258942 = miss_102731->v; !truthy(t258942) ? t258942 : Value(equal(get(self, NM(1958), SITE(170627)), c2_102720)); }))) {
throw Thrown{({ const Value t258943[] = {add(miss_102731->v, TX(16713))}; construct(global(NM(1488), SITE(170628)), t258943, uint32_t(1)); })};
}
co_return undefined;
}
Value w19368(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19368(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163255
Value w19398(const Call& c) { (void)c;      
return Value(0.22);
}
// lit6 165207
double f19717(double a2_103789, Value y_103790) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_103789 - 0.7), 2.0) / 14.0) + (Jpow((num(y_103790) - 1.4), 2.0) / 7.0))))));
}
// function 165655
Value w19785(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t262732 = Value(object()); set(self, NM(3994), t262732, SITE(173746)); t262732; });
return undefined;
}
// quiet 165755
Value w19796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t262833; t262833 = ({ const Value t262834 = get(get(self, NM(3520), SITE(173858)), NM(900), SITE(173859)); if (t262834.none()) goto L262832; invoke(t262834, NM(3960), SITE(173860), nullptr, uint32_t(0)); }); L262832: t262833; });
if (truthy(get(self, NM(1910), SITE(173861)))) {
{
(void)({ const Value t262835 = null; set(self, NM(1910), t262835, SITE(173862)); t262835; });
(void)({ Value t262837; t262837 = ({ const Value t262838 = get(get(self, NM(3520), SITE(173863)), NM(930), SITE(173864)); if (t262838.none()) goto L262836; invoke(t262838, NM(831), SITE(173865), nullptr, uint32_t(0)); }); L262836: t262837; });
}
}
return undefined;
}
// function 166425
Value w19865(const Call& c) { (void)c;   const double w_104441 = num(c.fn->held_()[0]); const double h4_104442 = num(c.fn->held_()[1]); const Value col_104466 = c.fn->held_()[2]; const Value line8_104467 = c.fn->held_()[3]; const double rot_104443 = num(c.fn->held_()[4]);  Value p_104468 = c[0]; 
return ({ const Value t263943 = p_104468; ({ const Value t263944[] = {Value(0.0), Value(0.0), Value(function(w19866, "", 1, {Value(w_104441), Value(h4_104442), col_104466, line8_104467}, 2)), Value(rot_104443)}; invoke(t263943, NM(431), SITE(174849), t263944, uint32_t(4)); }); });
}
// last2 166602
Value w19899(const Call& c) { (void)c;     Value l_104567 = c[0]; Value t_104568 = c[1]; 
Value q2_104569 = element(l_104567, 0.0);
for (Walk t264081(l_104567); t264081.next();) { Value e_104570 = t264081.now();
if (less(element(e_104570, 0.0), t_104568, 2)) {
(void)(q2_104569 = e_104570);
}
}
return q2_104569;
}
// function 166684
Value w19910(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_104589 = c.fn->held_()[0];   
return Value((num(till2_104589) - num(get(self, NM(122), SITE(175022)))));
}
// function 168442
Value w20170(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105510 = c.fn->held_()[0];  Value p2_105511 = c[0]; 
return ({ const Value t266581[] = {p2_105511, made(SHAPE(570), {c2_105510})}; call(G.mug_1529, undefined, t266581, uint32_t(2)); });
}
// function 168465
Value w20175(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105523 = c[0]; 
(void)({ const Value t266626 = p2_105523; ({ const Value t266627[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4670), G.INK20_5408, Value(0.01)}; invoke(t266626, NM(126), SITE(176265), t266627, uint32_t(7)); }); });
(void)({ const Value t266628 = p2_105523; ({ const Value t266629[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4156), G.INK20_5408, Value(0.008)}; invoke(t266628, NM(126), SITE(176266), t266629, uint32_t(7)); }); });
return undefined;
}
// function 169239
Value w20270(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105885 = c[0]; 
return ({ const Value t267415[] = {p2_105885, TX(2), Value(object())}; call(G.box4_1539, undefined, t267415, uint32_t(3)); });
}
// over 169897
Value w20388(const Call& c) { (void)c;     Value p_106156 = c[0]; 
return ({ const Value t268313 = p_106156; ({ const Value t268314[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t268313, NM(314), SITE(177105), t268314, uint32_t(5)); }); });
}
// over 170014
Value w20410(const Call& c) { (void)c;     Value p_106206 = c[0]; Value t_106207 = c[1]; Value q3_106208 = c[2]; 
if (truthy(({ const Value t268475 = ({ const Value t268469 = q3_106208; ({ const Value t268470[] = {TX(15115), TX(2957)}; invoke(t268469, NM(4010), SITE(177163), t268470, uint32_t(2)); }); }); !truthy(t268475) ? t268475 : Value(equal(({ Value t268472; t268472 = ({ const Value t268474 = ({ const Value t268473 = get(q3_106208, NM(302), SITE(177164)); if (t268473.none()) goto L268471; get(t268473, NM(181), SITE(177165)); }); if (t268474.none()) goto L268471; get(t268474, NM(445), SITE(177166)); }); L268471: t268472; }), TX(2957))); }))) {
{
(void)({ const Value t268476 = p_106206; ({ const Value t268477[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t268476, NM(314), SITE(177167), t268477, uint32_t(6)); }); });
(void)({ const Value t268478 = p_106206; ({ const Value t268479[] = {Value(6.95), Value(0.8), Value(0.07), TX(17099), Value(0.0)}; invoke(t268478, NM(112), SITE(177168), t268479, uint32_t(5)); }); });
}
}
(void)({ const Value t268480 = p_106206; ({ const Value t268481[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t268480, NM(314), SITE(177169), t268481, uint32_t(5)); }); });
return undefined;
}
// function 170593
Value w20509(const Call& c) { (void)c;     Value p2_106516 = c[0]; Value h4_106517 = c[1]; 
return ({ const Value t269278 = p2_106516; ({ const Value t269279[] = {add(element(h4_106517, 0.0), Value(0.11)), Value((num(element(h4_106517, 1.0)) - 0.02)), Value(function(w20510, "", 1, {}, 2)), Value((-0.25))}; invoke(t269278, NM(431), SITE(177538), t269279, uint32_t(4)); }); });
}
// nilsnear 170676
Value w20525(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106562 = c[0]; 
return ({ const Value t269427[] = {Value(1.7), Value(0.0), Value(function(w20526, "", 3, {}, 2)), made(SHAPE(2830), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(6947), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1760), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w20527, "live", 3, {}, 2)), Value(function(w20529, "over", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269427, uint32_t(4)); });
}
// function 171001
Value w20596(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106785 = c.fn->held_()[0]; const Value v_106786 = c.fn->held_()[1];  Value p2_106787 = c[0]; 
if (less(u_106785, Value(0.0), 1)) {
(void)({ const Value t269932 = p2_106787; ({ const Value t269933[] = {(less(u_106785, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t269934[] = {Value(0.225), Value(0.24), Value((num(u_106785) / 0.4))}; call(G.mix39_5465, undefined, t269934, uint32_t(3)); }), ({ const Value t269935[] = {Value(0.165), Value(0.145), Value((num(u_106785) / 0.4))}; call(G.mix39_5465, undefined, t269935, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t269936[] = {Value(0.24), Value(0.278), Value(((num(u_106785) - 0.4) / 0.6))}; call(G.mix39_5465, undefined, t269936, uint32_t(3)); }), ({ const Value t269937[] = {Value(0.145), Value(0.2), Value(((num(u_106785) - 0.4) / 0.6))}; call(G.mix39_5465, undefined, t269937, uint32_t(3)); })})})), TX(17751), Value(0.0055)}; invoke(t269932, NM(183), SITE(177850), t269933, uint32_t(3)); }); });
}
(void)({ const Value t269938 = p2_106787; ({ const Value t269939[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_106786))), Value(0.09), Value(function(w20597, "", 1, {}, 2))}; invoke(t269938, NM(290), SITE(177851), t269939, uint32_t(5)); }); });
return undefined;
}
// function 171012
Value w20599(const Call& c) { Globals& G = *now_; (void)c;     Value p_106790 = c[0]; Value w_106791 = c[1]; Value h4_106792 = c[2]; 
(void)({ const Value t269943[] = {p_106790, w_106791, h4_106792, made(SHAPE(2695), {Value(0.4)})}; call(G.FAR13_5514, undefined, t269943, uint32_t(4)); });
for (Walk t269944(listed({listed({TX(2878), Value(0.1), made(SHAPE(551), {TX(941)})}), listed({TX(3308), Value(0.3), made(SHAPE(1802), {TX(18009), TX(18010), TX(18011)})}), listed({TX(2879), Value(0.5), made(SHAPE(551), {TX(941)})}), listed({TX(14635), Value(0.7), made(SHAPE(149), {Value(0.86)})}), listed({TX(3308), Value(0.87), made(SHAPE(2844), {TX(18012), TX(18013), TX(16610), Value(1.0), Value(0.7)})}), listed({TX(14375), Value(1.05), made(SHAPE(551), {TX(4686)})}), listed({TX(3308), Value(1.23), made(SHAPE(398), {TX(18014), TX(18015), TX(18016), TX(17445)})}), listed({TX(14541), Value(1.41), Value(object())}), listed({TX(2966), Value(1.6), made(SHAPE(551), {TX(941)})}), listed({TX(3308), Value(1.8), made(SHAPE(2845), {TX(18017), TX(18018), Value(1.0), TX(17268)})}), listed({TX(3308), Value(2.0), made(SHAPE(1802), {TX(18019), TX(18020), TX(4466)})})})); t269944.next();) { const Value t269945 = listOf(t269944.now()); Value who4_106793 = element(t269945, 0.0); Value a2_106794 = element(t269945, 1.0); Value o_106795 = element(t269945, 2.0);
(void)({ const Value t269946 = p_106790; ({ const Value t269947[] = {a2_106794, Value((num(h4_106792) * 0.225)), Value(function(w20600, "", 1, {who4_106793, a2_106794, o_106795}, 2)), Value(0.0), Value(0.235)}; invoke(t269946, NM(431), SITE(177852), t269947, uint32_t(5)); }); });
}
(void)({ const Value t269948 = p_106790; ({ const Value t269949[] = {Value((-0.1)), Value((num(h4_106792) * 0.2)), add(w_106791, Value(0.2)), Value((num(h4_106792) * 0.4)), TX(18021), Value(0.0)}; invoke(t269948, NM(126), SITE(177853), t269949, uint32_t(6)); }); });
(void)({ const Value t269950 = p_106790; ({ const Value t269951[] = {Value((-0.1)), Value((num(h4_106792) * 0.2)), add(w_106791, Value(0.2)), Value((num(h4_106792) * 0.12)), TX(17272), Value(0.0)}; invoke(t269950, NM(126), SITE(177854), t269951, uint32_t(6)); }); });
return undefined;
}
// live 171017
Value w20601(const Call& c) { Globals& G = *now_; (void)c;     Value p_106797 = c[0]; Value t_106798 = c[1]; Value q3_106799 = c[2]; 
Value u_106800 = ({ const Value t269955[] = {q3_106799, t_106798, Value(3.0), Value(1.4)}; call(G.since_5511, undefined, t269955, uint32_t(4)); }); Value b_106801 = ({ const Value t269956[] = {q3_106799, Value(1.2)}; call(G.pit2_5510, undefined, t269956, uint32_t(2)); });
(void)f5983(p_106797, TX(2453), 0.4, b_106801, 1.2, made(SHAPE(2846), {t_106798, TX(919), listed({Value(0.32), Value((-0.4))}), TX(4673), TX(2), ({ const Value t269957 = q3_106799; ({ const Value t269958[] = {TX(2453), t_106798}; invoke(t269957, NM(2281), SITE(177855), t269958, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t269963 = (num(b_106801) - 0.05); f5983(p_106797, TX(2452), 1.72, Value(t269963), 1.16, made(SHAPE(2847), {t_106798, Value((-1.0)), TX(919), listed({({ const Value t269959[] = {Value(0.06), Value(0.33), u_106800}; call(G.mix39_5465, undefined, t269959, uint32_t(3)); }), ({ const Value t269960[] = {Value((-0.6)), Value((-0.37)), u_106800}; call(G.mix39_5465, undefined, t269960, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4673), ({ const Value t269961 = q3_106799; ({ const Value t269962[] = {TX(2452), t_106798}; invoke(t269961, NM(2281), SITE(177856), t269962, uint32_t(2)); }); }), (less(u_106800, Value(0.6), 0) ? TX(2717) : TX(4524)), Value(1.2), TX(4645)})); });
double y_106802 = (num(b_106801) - 0.5);
(void)({ const Value t269964 = p_106797; ({ const Value t269965[] = {listed({listed({Value(0.8), Value(y_106802)}), listed({Value(1.32), Value((y_106802 - ((0.01 * (1.0 - num(u_106800))) * 3.0)))}), listed({Value(1.32), Value(((y_106802 + 0.05) - (0.03 * (1.0 - num(u_106800)))))}), listed({Value(0.8), Value((y_106802 + 0.05))})}), ({ const Value t269966 = p_106797; ({ const Value t269967[] = {Value(0.0), Value(y_106802), Value(0.0), Value((y_106802 + 0.05)), listed({Value(0.0), TX(4156)}), listed({Value(0.5), TX(4713)}), listed({Value(1.0), TX(4156)})}; invoke(t269966, NM(236), SITE(177857), t269967, uint32_t(7)); }); }), G.INK21_5463, Value(0.004)}; invoke(t269964, NM(221), SITE(177858), t269965, uint32_t(4)); }); });
for (Walk t269968(listed({Value(0.92), Value(1.2)})); t269968.next();) { Value a2_106803 = t269968.now();
(void)({ const Value t269969 = p_106797; ({ const Value t269970[] = {a2_106803, Value((y_106802 + 0.024)), Value(0.012), TX(4473), Value(0.0)}; invoke(t269969, NM(112), SITE(177859), t269970, uint32_t(5)); }); });
}
(void)({ double t269971 = (num(b_106801) - 0.475); f5991(p_106797, TX(4673), Value(0.76), Value(t269971), Value(0.0), 1.2, made(SHAPE(1031), {TX(18022), Value(0.5)})); });
return undefined;
}
// matchbox 171041
Value w20606(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106816 = c[0]; 
return ({ const Value t269989[] = {Value(0.52), Value(0.0), Value(function(w20607, "", 3, {}, 2)), made(SHAPE(2819), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(693), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4720), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w20608, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269989, uint32_t(4)); });
}
// function 171582
Value w20698(const Call& c) { (void)c;     Value __107055 = c[0]; Value n3_107056 = c[1]; 
return glue({Value(Jround((num(n3_107056) / 2.54))), TX(18095)});
}
// function 172278
Value w20888(const Call& c) { (void)c;     Value g_107446 = c[0]; 
return get(g_107446, NM(1947), SITE(180227));
}
// function 172391
Value w20913(const Call& c) { (void)c;     Value r_107492 = c[0]; 
return ({ const Value t272480 = r_107492; invoke(t272480, NM(1214), SITE(180353), nullptr, uint32_t(0)); });
}
// ended 173039
Value w20965(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5579, NM(322), SITE(180740)), TX(38)) && equal(get(G.S36_5579, NM(1017), SITE(180741)), TX(38))) && !!truthy(({ Value t272900; t272900 = ({ const Value t272901 = get(G.S36_5579, NM(336), SITE(180742)); if (t272901.none()) goto L272899; get(t272901, NM(329), SITE(180743)); }); L272899: t272900; }))));
}
// starts 173387
Value w20997(const Call& c) { Globals& G = *now_; (void)c;      
Value t_107626 = get(G.host3_5560, NM(937), SITE(181028)); double v_107627 = std::fabs(num(({ const Value t273171 = get(t_107626, NM(1824), SITE(181029)); truthy(t273171) ? t273171 : Value(0.0); })));
return Value(((equal(get(t_107626, NM(35), SITE(181030)), Value(1.0)) && !((num(get(t_107626, NM(2546), SITE(181031))) - v_107627) > 8.0)) && ((v_107627 < 3.0) || (equal(get(G.S36_5579, NM(1017), SITE(181032)), TX(38)) && (equal(get(t_107626, NM(1753), SITE(181033)), Value(0.0)) || (equal(get(t_107626, NM(1753), SITE(181034)), Value(1.0)) && less(get(t_107626, NM(71), SITE(181035)), Value(0.0), 0)))))));
}
// burnable 173678
Value w21042(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5579, NM(1017), SITE(181220)), TX(38)) && equal(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_5718, undefined, nullptr, uint32_t(0)))));
}
// function 173767
Value w21066(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273454 = G.tour_5823; ({ const Value t273455[] = {TX(1763), Value(({ Value t273456 = add(get(get(G.tour_5823, NM(179), SITE(181297)), NM(78), SITE(181298)), Value(1.0)); Jmod(num(t273456), num(lengthOf(G.LANDS5_4522, SITE(181299)))); }))}; invoke(t273454, NM(448), SITE(181300), t273455, uint32_t(2)); }); });
(void)({ const Value t273457 = G.tour_5823; invoke(t273457, NM(371), SITE(181301), nullptr, uint32_t(0)); });
(void)call(G.homeland_5741, undefined, nullptr, uint32_t(0));
(void)({ const Value t273458[] = {({ Value t273461 = add(({ Value t273459 = G.LANDS5_4522; element(t273459, get(get(G.tour_5823, NM(179), SITE(181302)), NM(78), SITE(181303))); }), TX(2755)); add(t273461, ({ Value t273460 = G.LINES6_4523; element(t273460, get(get(G.tour_5823, NM(179), SITE(181304)), NM(78), SITE(181305))); })); }), TX(2), Value(4000.0)}; call(G.say3_6970, undefined, t273458, uint32_t(3)); });
if (equal(G.sheet9_5774, TX(2780))) {
(void)f6059(TX(2780), Value(true));
}
return undefined;
}
// peek 173787
Value w21073(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273466 = get(G.body2_5553, NM(18), SITE(181307)); ({ const Value t273467[] = {TX(5010)}; invoke(t273466, NM(232), SITE(181308), t273467, uint32_t(1)); }); });
(void)({ const Value t273468[] = {G.peekT_5742}; call(global(NM(1212), SITE(181309)), undefined, t273468, uint32_t(1)); });
(void)(G.peekT_5742 = ({ const Value t273469[] = {Value(function(w21074, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(1028), SITE(181310)), undefined, t273469, uint32_t(2)); }));
return undefined;
}
// function 173808
Value w21079(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273483[] = {Value((-1.0))}; call(G.next2_5740, undefined, t273483, uint32_t(1)); });
}
// function 174524
Value w21235(const Call& c) { (void)c;     Value e_107870 = c[0]; 
if (truthy(get(get(get(e_107870, NM(3542), SITE(182217)), NM(2359), SITE(182218)), NM(916), SITE(182219)))) {
(void)f6066(get(get(get(e_107870, NM(3542), SITE(182220)), NM(2359), SITE(182221)), NM(916), SITE(182222)), undefined);
}
return undefined;
}
// again2 174832
Value w21297(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t274633 = get(G.body2_5553, NM(18), SITE(182384)); ({ const Value t274634[] = {TX(4922)}; invoke(t274633, NM(2342), SITE(182385), t274634, uint32_t(1)); }); }))) {
(void)({ const Value t274636 = ({ const Value t274635[] = {TX(4901)}; call(G.__5552, undefined, t274635, uint32_t(1)); }); invoke(t274636, NM(4022), SITE(182386), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_5579, NM(1017), SITE(182387)), TX(38))) {
(void)f6042();
}
}
return undefined;
}
// lit 174844
Value w21302(const Call& c) { Globals& G = *now_; (void)c;     Value l_107921 = c[0]; 
if (equal(G.sheet9_5774, TX(18499))) {
(void)({ const Value t274642 = ({ const Value t274640 = G.shEl_5777; ({ const Value t274641[] = {TX(18931)}; invoke(t274640, NM(2369), SITE(182390), t274641, uint32_t(1)); }); }); ({ const Value t274643[] = {Value(function(w21303, "", 1, {l_107921}, 2))}; invoke(t274642, NM(21), SITE(182391), t274643, uint32_t(1)); }); });
}
return undefined;
}
// function 174893
Value w21336(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t274679 = !equal(get(G.S36_5579, NM(1017), SITE(182418)), TX(38)); !t274679 ? Value(t274679) : call(G.togDemo_5764, undefined, nullptr, uint32_t(0)); });
}
// function 175656
Value w21365(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t274856 = get(G.S36_5579, NM(928), SITE(182642)); !truthy(t274856) ? t274856 : Value(!truthy(get(global(NM(5), SITE(182643)), NM(950), SITE(182644)))); }))) {
(void)({ const Value t274857 = G.pad2_5848; ({ const Value t274858[] = {Value(0.008)}; invoke(t274857, NM(4070), SITE(182645), t274858, uint32_t(1)); }); });
}
return undefined;
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f24, "shelter.js:9 lampsFor"},
{(const void*)w110, "mould.js:22 lineTo"},
{(const void*)f232, "alpsview.js:14 r"},
{(const void*)f268, "window.js:21 man4"},
{(const void*)f292, "germanyland.js:141 heartIn"},
{(const void*)f392, "road.js:48 nameOf2"},
{(const void*)w401, "road.js:51 function"},
{(const void*)w484, "roadcars.js:115 carried"},
{(const void*)w504, "roadsolid.js:22 function"},
{(const void*)f527, "figure.js:156 put6"},
{(const void*)f653, "fauna.js:126 kin"},
{(const void*)f695, "fauna.js:275 tint4"},
{(const void*)w747, "nature.js:22 function"},
{(const void*)g1150, "stationwild.js:33 function"}, {(const void*)w1150, "stationwild.js:33 function"},
{(const void*)w1192, "stationwild.js:55 function"},
{(const void*)w1489, "stationlife.js:236 function"},
{(const void*)f1587, "carart.js:1221 meet2"},
{(const void*)w1628, "carart.js:1301 function"},
{(const void*)w1642, "carart.js:1361 function"},
{(const void*)f1677, "carart.js:1432 disc"},
{(const void*)f1714, "leaf.js:6 retire"},
{(const void*)f1750, "weather.js:204 n3"},
{(const void*)w1908, "roadpaint.js:81 function"},
{(const void*)w1950, "light.js:127 function"},
{(const void*)f2009, "roadview.js:348 ribs3"},
{(const void*)w2037, "roadview.js:410 function"},
{(const void*)f2110, "roadview.js:527 jag"},
{(const void*)f2117, "roadview.js:580 top2"},
{(const void*)f2126, "roadview.js:587 stones"},
{(const void*)f2205, "roadview.js:730 zOf2"},
{(const void*)f2210, "roadview.js:741 top2"},
{(const void*)f2215, "roadview.js:158 turn5"}, {(const void*)w2215, "roadview.js:158 turn5"},
{(const void*)f2268, "roadview.js:264 clearOf"}, {(const void*)w2268, "roadview.js:264 clearOf"},
{(const void*)f2390, "tow.js:8 joint2"},
{(const void*)w2515, "nevadaland.js:146 function"},
{(const void*)f2601, "africahouses.js:31 kraalRing"},
{(const void*)w2758, "asiaview.js:162 function"},
{(const void*)w2832, "asiaplaces.js:139 function"},
{(const void*)w2919, "floridaview.js:306 function"},
{(const void*)w2981, "floridaplaces.js:128 function"},
{(const void*)f2998, "moonlock.js:33 P14"},
{(const void*)f3043, "mooncity.js:29 towers"},
{(const void*)f3146, "mooncity.js:143 hauliers"},
{(const void*)f3273, "moonlockview.js:71 G16"},
{(const void*)f3282, "moonlockview.js:93 sill2"},
{(const void*)w3305, "moonlockview.js:131 function"},
{(const void*)w3316, "moonrest.js:31 function"},
{(const void*)f3319, "moonrest.js:37 curio"}, {(const void*)w3319, "moonrest.js:37 curio"},
{(const void*)f3331, "dreamview.js:38 r"},
{(const void*)w3332, "dreamview.js:38 function"},
{(const void*)w3350, "dreamview.js:92 function"},
{(const void*)f3369, "dreamview.js:174 sign4"},
{(const void*)f3371, "dreamview.js:175 door4"},
{(const void*)f3439, "japantokyo.js:76 slimtower"},
{(const void*)w3465, "japantokyo.js:135 function"},
{(const void*)w3542, "japantokyo.js:235 function"},
{(const void*)f3552, "japantowns.js:25 shrine2"},
{(const void*)w3626, "japanroad.js:17 function"},
{(const void*)w3683, "coarse.js:77 function"},
{(const void*)f3761, "borewall.js:55 free4"},
{(const void*)f3871, "mend.js:15 put6"},
{(const void*)f4110, "houses.js:54 w"},
{(const void*)w4277, "cliffs.js:9 function"},
{(const void*)f4366, "solid.js:10 dim12"},
{(const void*)w4394, "solid.js:36 function"},
{(const void*)f4423, "solid.js:60 W8"}, {(const void*)w4423, "solid.js:60 W8"},
{(const void*)w4550, "traffic.js:19 function"},
{(const void*)w4590, "traffic.js:350 function"},
{(const void*)f4596, "traffic.js:377 digs"},
{(const void*)w4606, "traffic.js:519 function"},
{(const void*)f4721, "crash.js:131 face4"},
{(const void*)f4772, "rival.js:12 D9"},
{(const void*)f4781, "surround.js:15 corner2"},
{(const void*)f4932, "story.js:545 begin4"}, {(const void*)w4932, "story.js:545 begin4"},
{(const void*)f4979, "career.js:188 pay"}, {(const void*)w4979, "career.js:188 pay"},
{(const void*)f5130, "career.js:802 memory"},
{(const void*)w5168, "career.js:898 function"},
{(const void*)w5308, "shopmarta.js:18 function"},
{(const void*)w5399, "shopollie.js:89 function"},
{(const void*)w5455, "shopdrive.js:40 function"},
{(const void*)w5515, "shophome.js:64 function"},
{(const void*)w5565, "shopshed.js:119 shedV10"},
{(const void*)w5594, "shopshed.js:145 function"},
{(const void*)w5724, "shopshed.js:296 function"},
{(const void*)w5761, "shopacts.js:18 at"},
{(const void*)w5818, "shopacts.js:91 function"},
{(const void*)w6004, "storyart.js:153 back"},
{(const void*)f6012, "main.js:48 describe"}, {(const void*)w6012, "main.js:48 describe"},
{(const void*)w6041, "main.js:188 function"},
{(const void*)w6128, "tune.js:18 dynoGrid"},
{(const void*)w6186, "draw.js:169 flank"},
{(const void*)f6215, "draw.js:202 pos"},
{(const void*)w6435, "dials2.js:443 back"},
{(const void*)w6504, "dials.js:125 point"},
{(const void*)w6661, "dials.js:414 live"},
{(const void*)w6714, "dials.js:492 unit"},
{(const void*)w6720, "dials.js:515 each"},
{(const void*)w6726, "dials.js:527 function"},
{(const void*)w6729, "dials.js:540 function"},
{(const void*)f6864, "clocks.js:283 size2"},
{(const void*)w6866, "clocks.js:285 function"},
{(const void*)w6895, "report.js:16 function"},
{(const void*)w6896, "report.js:17 function"},
{(const void*)w6959, "roadshape.js:10 shape"},
{(const void*)w7010, "motion.js:142 glint"},
{(const void*)w7234, "germanydom.js:20 lit3"},
{(const void*)w7252, "germanydom.js:46 sure"},
{(const void*)w7474, "germanysights.js:161 function"},
{(const void*)w7477, "germanysights.js:172 function"},
{(const void*)w7576, "germanyregions.js:23 species"},
{(const void*)w7615, "germanylittles.js:50 beergarden"},
{(const void*)w7630, "germanylittles.js:76 snackstand"},
{(const void*)w7742, "roadhorn.js:20 quick"},
{(const void*)w8067, "figure.js:43 sip"},
{(const void*)w8099, "figure.js:75 aim"},
{(const void*)w8189, "wildkin.js:6 P6"},
{(const void*)w8202, "wildkin.js:137 monkey"},
{(const void*)w8285, "roadyard.js:49 need"},
{(const void*)w8692, "stationlife.js:176 function"},
{(const void*)w8694, "stationlife.js:177 function"},
{(const void*)w8811, "stationlife.js:266 mower"},
{(const void*)w8838, "africabeasts.js:8 net"},
{(const void*)w8842, "africabeasts.js:78 ready3"},
{(const void*)w9003, "carart.js:1340 function"},
{(const void*)w9022, "shopwrecks.js:1 ridge"},
{(const void*)w9177, "roadage.js:150 function"},
{(const void*)w9179, "roadage.js:150 function"},
{(const void*)w9191, "cloudpaint.js:10 function"},
{(const void*)w9197, "cloudpaint.js:19 fb"},
{(const void*)w9232, "cloudpaint.js:157 function"},
{(const void*)w9309, "weather.js:96 name"},
{(const void*)w9345, "wild.js:39 launch"},
{(const void*)w9402, "wild.js:139 function"},
{(const void*)w9432, "weatherview.js:59 puff"},
{(const void*)w9485, "shopthings.js:19 constructor"},
{(const void*)w9557, "shopthings.js:118 function"},
{(const void*)f9602, "shopwrecks.js:67 turn5"},
{(const void*)w9755, "roadview.js:95 cuts"},
{(const void*)w9764, "roadview.js:107 poplar"},
{(const void*)w9816, "alpssights.js:33 romanchurch"},
{(const void*)w10004, "alpslittles.js:7 stall2"},
{(const void*)w10017, "alpslittles.js:31 bathing"},
{(const void*)w10195, "nevadaview.js:267 bighorns"},
{(const void*)w10248, "nevadaland.js:6 function"},
{(const void*)w10367, "lap.js:11 broad"},
{(const void*)w10425, "nevadasights.js:62 fountains"},
{(const void*)w10574, "nevadalittles.js:78 showgirls"},
{(const void*)w10589, "nevadalittles.js:97 lemonade"},
{(const void*)w10606, "nevadalittles.js:116 aspencarving"},
{(const void*)w10677, "nevadacity.js:11 bulbs"},
{(const void*)f10703, "nevadacity.js:65 arc2"},
{(const void*)w10705, "nevadacity.js:72 function"},
{(const void*)w10776, "africaplants.js:22 maize"},
{(const void*)w10806, "africaplants.js:32 maize"},
{(const void*)w10938, "africaview.js:7 wheel4"},
{(const void*)w10960, "africaview.js:29 function"},
{(const void*)w10982, "africaview.js:49 hippos"},
{(const void*)w11080, "africamarket.js:19 function"},
{(const void*)w11106, "africamarket.js:38 coconuts"},
{(const void*)w11122, "africamarket.js:58 along"},
{(const void*)w11263, "asiaview.js:331 planters"},
{(const void*)w11332, "asiaplaces.js:161 function"},
{(const void*)w11446, "africaplaces.js:126 fishercots"},
{(const void*)w11479, "africaplaces.js:162 squarefire"},
{(const void*)w11523, "africaplaces.js:215 goattree"},
{(const void*)w11564, "africa.js:32 function"},
{(const void*)w11624, "asiabazaar.js:19 function"},
{(const void*)w11640, "asiabazaar.js:32 function"},
{(const void*)w11642, "asiabazaar.js:34 lorry"},
{(const void*)w11658, "asiabazaar.js:55 function"},
{(const void*)f11987, "floridaplaces.js:179 r"},
{(const void*)w12003, "floridaplaces.js:197 at14"},
{(const void*)w12006, "floridaplaces.js:202 glassboats"},
{(const void*)w12068, "floridaplaces.js:256 canoes"},
{(const void*)w12069, "floridaplaces.js:256 function"},
{(const void*)w12082, "floridaplaces.js:272 function"},
{(const void*)w12137, "florida.js:5 day15"},
{(const void*)f12195, "florida.js:152 clear2"},
{(const void*)w12332, "moontown.js:55 swing"},
{(const void*)w12449, "mooncity.js:183 function"},
{(const void*)w12465, "mooncity.js:244 get"},
{(const void*)w12516, "moonlockview.js:119 onto3"},
{(const void*)w12582, "moonrest.js:9 function"},
{(const void*)w12641, "dreamview.js:145 function"},
{(const void*)w12745, "japankit.js:104 shape7"},
{(const void*)w12790, "japantokyo.js:134 flats2"},
{(const void*)w12835, "japansights.js:11 goes"},
{(const void*)f12846, "japanplaces.js:14 nose"},
{(const void*)w12855, "japanplaces.js:29 greenhouses"},
{(const void*)w12898, "japanplaces.js:69 waterwheel"},
{(const void*)w12936, "japanlittles.js:4 P28"},
{(const void*)w12947, "japanlittles.js:26 uni"},
{(const void*)w13133, "japan.js:91 function"},
{(const void*)w13226, "rails.js:20 function"},
{(const void*)f13248, "rails.js:69 place9"},
{(const void*)w13389, "sites.js:147 cloth"},
{(const void*)w13404, "sites.js:178 build"},
{(const void*)f13446, "sites.js:306 one8"},
{(const void*)f13465, "stop.js:12 d"},
{(const void*)w13471, "backs.js:7 florida"},
{(const void*)w13591, "moon.js:91 function"},
{(const void*)w13688, "moon.js:157 function"},
{(const void*)f13779, "moon.js:238 P14"},
{(const void*)w13816, "form3.js:100 function"},
{(const void*)w13877, "loose.js:27 wallAt"},
{(const void*)w13893, "cast.js:17 function"},
{(const void*)f13975, "scene.js:90 one8"},
{(const void*)w13997, "scene.js:105 function"},
{(const void*)w14114, "scene.js:194 plant"},
{(const void*)w14121, "scene.js:197 function"},
{(const void*)w14151, "scene.js:243 function"},
{(const void*)w14374, "traffic.js:159 rungs"},
{(const void*)w14473, "traffic.js:317 nose"},
{(const void*)w14474, "traffic.js:320 back"},
{(const void*)w14496, "traffic.js:366 first"},
{(const void*)w14506, "traffic.js:400 face"},
{(const void*)w14526, "traffic.js:426 lamps"},
{(const void*)w14531, "traffic.js:434 first"},
{(const void*)w14540, "traffic.js:460 nose"},
{(const void*)w14576, "traffic.js:505 nose"},
{(const void*)w14602, "traffic.js:556 rear"},
{(const void*)w14627, "traffic.js:609 lid"},
{(const void*)w14688, "traffic.js:673 function"},
{(const void*)f14778, "young.js:8 tan"},
{(const void*)w14801, "young.js:32 limb4"},
{(const void*)w14933, "street.js:367 draw"},
{(const void*)w14963, "icons.js:11 pane7"},
{(const void*)w15016, "icons.js:521 rear"},
{(const void*)w15045, "cars3.js:28 horn"},
{(const void*)w15104, "cars2.js:104 front"},
{(const void*)w15232, "hoods.js:95 draw"},
{(const void*)w15250, "out.js:6 add9"},
{(const void*)f15276, "out.js:26 r"},
{(const void*)w15295, "out.js:52 aero"},
{(const void*)w15320, "maker.js:14 constructor"},
{(const void*)w15362, "rows.js:4 widthOf"},
{(const void*)w15399, "moonview.js:5 function"},
{(const void*)w15531, "rear.js:13 function"},
{(const void*)w15736, "eight.js:74 after"},
{(const void*)w15775, "cars2.js:33 door"},
{(const void*)w15856, "crash.js:1 pane"},
{(const void*)w15923, "scene.js:162 next"},
{(const void*)w15972, "scene.js:379 function"},
{(const void*)w15986, "scene.js:407 fetchCap"},
{(const void*)f16023, "scene.js:595 body3"},
{(const void*)w16044, "scene.js:627 climbs"},
{(const void*)w16105, "crash.js:126 function"},
{(const void*)w16113, "ride.js:13 end"},
{(const void*)w16198, "order.js:4 function"},
{(const void*)w16205, "order.js:7 function"},
{(const void*)w16220, "profile.js:11 function"},
{(const void*)w16246, "garage.js:32 beside5"},
{(const void*)w16306, "crowd.js:28 roar"},
{(const void*)w16311, "crowd.js:55 love"},
{(const void*)w16348, "crowd.js:213 play"},
{(const void*)w16476, "surroundlife.js:74 function"},
{(const void*)w16538, "surroundlife.js:140 function"},
{(const void*)w16551, "surroundlife.js:154 function"},
{(const void*)w16572, "surroundlife.js:175 function"},
{(const void*)w16588, "surroundlife.js:193 function"},
{(const void*)w16639, "surround.js:36 function"},
{(const void*)w16702, "surround.js:101 function"},
{(const void*)w16730, "surround.js:131 function"},
{(const void*)w16743, "surround.js:145 function"},
{(const void*)w16816, "surround.js:227 call"},
{(const void*)w16850, "surround.js:279 spread"},
{(const void*)w16935, "station.js:158 ctxOk"},
{(const void*)w16971, "station.js:227 function"},
{(const void*)w17021, "announcer.js:47 function"},
{(const void*)f17145, "stage.js:83 box10"}, {(const void*)w17145, "stage.js:83 box10"},
{(const void*)w17151, "stage.js:110 stand"},
{(const void*)w17334, "roadaid.js:14 step"},
{(const void*)w17436, "tour.js:196 function"},
{(const void*)w17462, "tilt.js:10 function"},
{(const void*)w17492, "pad.js:31 name"},
{(const void*)w17543, "story.js:24 know"},
{(const void*)w17745, "story.js:384 then"},
{(const void*)w17786, "story.js:446 lines"},
{(const void*)w17932, "career.js:297 function"},
{(const void*)w18009, "career.js:486 ok"},
{(const void*)w18016, "career.js:488 title"},
{(const void*)w18090, "career.js:550 week"},
{(const void*)w18159, "career.js:609 function"},
{(const void*)w18348, "career.js:1020 function"},
{(const void*)w18387, "career.js:1046 function"},
{(const void*)w18421, "careerrun.js:7 function"},
{(const void*)w18428, "careerrun.js:25 race"},
{(const void*)w18556, "shopcar.js:40 function"},
{(const void*)w18563, "shopmarta.js:32 function"},
{(const void*)w18579, "shopmarta.js:40 function"},
{(const void*)w18603, "shopway.js:24 face"},
{(const void*)w18714, "shopollie.js:106 function"},
{(const void*)w18754, "shopollie.js:151 handchain"},
{(const void*)w18806, "shopollie.js:192 function"},
{(const void*)w18810, "shophome.js:1 ALWAYS"},
{(const void*)w18842, "shopdrive.js:1 key"},
{(const void*)w18939, "shophome.js:88 function"},
{(const void*)w18941, "shophome.js:89 function"},
{(const void*)w18953, "shophome.js:94 function"},
{(const void*)w18976, "shophome.js:122 at"},
{(const void*)w19163, "shoppaint.js:22 function"},
{(const void*)w19220, "shoplife.js:23 function"},
{(const void*)g19368, "shopsound.js:29 load"}, {(const void*)w19368, "shopsound.js:29 load"},
{(const void*)w19398, "shopsound.js:66 function"},
{(const void*)f19717, "firstplaces.js:91 lit6"},
{(const void*)w19785, "firstevening.js:40 function"},
{(const void*)w19796, "firstevening.js:54 quiet"},
{(const void*)w19865, "firstevening.js:178 function"},
{(const void*)w19899, "tin.js:35 last2"},
{(const void*)w19910, "tin.js:51 function"},
{(const void*)w20170, "weekcard.js:173 function"},
{(const void*)w20175, "weekcard.js:175 function"},
{(const void*)w20270, "storyart.js:55 function"},
{(const void*)w20388, "storyart.js:123 over"},
{(const void*)w20410, "storyart.js:133 over"},
{(const void*)w20509, "storyart.js:188 function"},
{(const void*)w20525, "storyart.js:194 nilsnear"},
{(const void*)w20596, "storyart.js:216 function"},
{(const void*)w20599, "storyart.js:218 function"},
{(const void*)w20601, "storyart.js:218 live"},
{(const void*)w20606, "storyart.js:221 matchbox"},
{(const void*)w20698, "careerview.js:12 function"},
{(const void*)w20888, "careerview.js:263 function"},
{(const void*)w20913, "main.js:20 function"},
{(const void*)w20965, "main.js:170 ended"},
{(const void*)w20997, "main.js:250 starts"},
{(const void*)w21042, "main.js:286 burnable"},
{(const void*)w21066, "main.js:298 function"},
{(const void*)w21073, "main.js:299 peek"},
{(const void*)w21079, "main.js:300 function"},
{(const void*)w21235, "main.js:449 function"},
{(const void*)w21297, "main.js:497 again2"},
{(const void*)w21302, "main.js:499 lit"},
{(const void*)w21336, "main.js:502 function"},
{(const void*)w21365, "main.js:656 function"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
