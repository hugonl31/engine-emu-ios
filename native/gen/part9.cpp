#include "game.hpp"
// function 19247
Value w166(const Call& c) { (void)c;     Value p_9731 = c[0]; 
return element(p_9731, 1.0);
}
// function 24096
Value w311(const Call& c) { (void)c;   const Value ctx_10778 = c.fn->held_()[0]; const Value tone3_10796 = c.fn->held_()[1];  Value r4_10874 = c[0]; 
Value g_10875 = ({ const Value t4363 = ctx_10778; ({ const Value t4364[] = {Value(0.0), r4_10874, Value(0.0), Value((-num(r4_10874)))}; invoke(t4363, NM(301), SITE(2427), t4364, uint32_t(4)); }); });
(void)({ const Value t4365 = g_10875; ({ const Value t4366[] = {Value(0.0), ({ const Value t4367[] = {TX(360)}; call(tone3_10796, undefined, t4367, uint32_t(1)); })}; invoke(t4365, NM(45), SITE(2428), t4366, uint32_t(2)); }); });
(void)({ const Value t4368 = g_10875; ({ const Value t4369[] = {Value(0.35), ({ const Value t4370[] = {TX(361)}; call(tone3_10796, undefined, t4370, uint32_t(1)); })}; invoke(t4368, NM(45), SITE(2429), t4369, uint32_t(2)); }); });
(void)({ const Value t4371 = g_10875; ({ const Value t4372[] = {Value(1.0), ({ const Value t4373[] = {TX(362)}; call(tone3_10796, undefined, t4373, uint32_t(1)); })}; invoke(t4371, NM(45), SITE(2430), t4372, uint32_t(2)); }); });
return g_10875;
}
// function 24346
Value w327(const Call& c) { (void)c;   const Value g_10969 = c.fn->held_()[0]; const Value l_10970 = c.fn->held_()[1]; const Value tone3_10796 = c.fn->held_()[2];  Value h4_10971 = c[0]; Value n3_10972 = c[1]; 
return ({ const Value t4722 = g_10969; ({ const Value t4723[] = {Value((num(n3_10972) / (num(lengthOf(l_10970, SITE(2714))) - 1.0))), ({ const Value t4724[] = {h4_10971}; call(tone3_10796, undefined, t4724, uint32_t(1)); })}; invoke(t4722, NM(45), SITE(2715), t4723, uint32_t(2)); }); });
}
// function 24917
Value w348(const Call& c) { (void)c;   const Value g_11108 = c.fn->held_()[0]; const Value S44_11107 = c.fn->held_()[1]; const Value tone3_10796 = c.fn->held_()[2];  Value h4_11109 = c[0]; Value n3_11110 = c[1]; 
return ({ const Value t5400 = g_11108; ({ const Value t5401[] = {Value((num(n3_11110) / (num(lengthOf(S44_11107, SITE(3228))) - 1.0))), ({ const Value t5402[] = {h4_11109}; call(tone3_10796, undefined, t5402, uint32_t(1)); })}; invoke(t5400, NM(45), SITE(3229), t5401, uint32_t(2)); }); });
}
// fill 38454
Value w458(const Call& c) { (void)c;   const Value K2_11816 = c.fn->held_()[0]; const Value o_11817 = c.fn->held_()[1];  Value q2_11845 = c[0]; 
return ({ const Value t6696 = K2_11816; ({ const Value t6697[] = {({ const Value t6698 = K2_11816; ({ const Value t6699[] = {({ const Value t6700 = K2_11816; ({ const Value t6701[] = {get(o_11817, NM(522), SITE(4026)), ({ const Value t6702 = get(K2_11816, NM(207), SITE(4027)); ({ const Value t6703[] = {q2_11845}; invoke(t6702, NM(193), SITE(4028), t6703, uint32_t(1)); }); })}; invoke(t6700, NM(372), SITE(4029), t6701, uint32_t(2)); }); }), get(get(K2_11816, NM(207), SITE(4030)), NM(104), SITE(4031)), Value((0.35 * num(get(get(K2_11816, NM(207), SITE(4032)), NM(65), SITE(4033)))))}; invoke(t6698, NM(480), SITE(4034), t6699, uint32_t(3)); }); })}; invoke(t6696, NM(479), SITE(4035), t6697, uint32_t(1)); }); });
}
// function 40359
Value w517(const Call& c) { (void)c;     Value __12389 = c[0]; Value e_12390 = c[1]; 
return listed({Value((38.0 + (num(e_12390) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// function 42498
Value w551(const Call& c) { (void)c;      
return Value(0.0);
}
// Yb 45364
double f581(Value b_12903, Value y_12875, Value m3_12876) { 
return (num(y_12875) - (num(b_12903) * num(m3_12876)));
}
Value w581(const Call& c) { (void)c; const Value y_12875 = c.fn->held_()[0]; const Value m3_12876 = c.fn->held_()[1]; return Value(f581(c[0], y_12875, m3_12876)); }
// shopfront 45615
Value f596(Value K2_13025, Value P15_13026, double w_13027, double sign4_13028, Value r4_13029) { Globals& G = *now_; 
const Value t9273 = K2_13025; needObject(t9273); Value L5_13030 = get(t9273, NM(207), SITE(5661)); Value css12_13031 = get(t9273, NM(479), SITE(5662)); Value mixc18_13032 = get(t9273, NM(480), SITE(5663)); Value t_13033 = element(G.STREET_1361, Jmod((Jmod(sign4_13028, 15.0) + 15.0), 15.0)); double open__13034 = ({ Value t9279 = ({ const Value t9274 = L5_13030; ({ const Value t9275[] = {({ const Value t9276[] = {Value(14.0)}; call(r4_13029, undefined, t9276, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t9274, NM(220), SITE(5664), t9275, uint32_t(4)); }); }); (num(t9279) * ((({ Value t9278 = get(K2_13025, NM(633), SITE(5665)); less(t9278, add(Value(21.0), ({ const Value t9277[] = {Value(15.0)}; call(r4_13029, undefined, t9277, uint32_t(1)); })), 1); }) || less(get(K2_13025, NM(633), SITE(5666)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_13035 = ({ Value t9281 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t9281, double(i32((num(({ const Value t9280[] = {Value(16.0)}; call(r4_13029, undefined, t9280, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t9282 = P15_13026; ({ const Value t9283[] = {Value(0.3), Value(0.3), Value((w_13027 - 0.6)), Value(2.7), ({ const Value t9284[] = {({ const Value t9285[] = {({ const Value t9286 = L5_13030; ({ const Value t9287[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t9286, NM(193), SITE(5667), t9287, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__13034))}; call(mixc18_13032, undefined, t9285, uint32_t(3)); })}; call(css12_13031, undefined, t9284, uint32_t(1)); })}; invoke(t9282, NM(488), SITE(5668), t9283, uint32_t(5)); }); });
(void)({ const Value t9288[] = {K2_13025, P15_13026, Value(0.3), Value(0.3), Value(((w_13027 * 0.7) - 0.3)), Value(2.7), made(SHAPE(79), {t_13033, Value(((sign4_13028 * 13.0) + 5.0)), Value(open__13034)})}; call(G.goods_7402, undefined, t9288, uint32_t(7)); });
(void)({ const Value t9289[] = {K2_13025, P15_13026, Value(((w_13027 * 0.7) + 1.1)), Value(0.3), Value(((w_13027 * 0.3) - 1.4)), Value(2.7), made(SHAPE(79), {t_13033, Value(((sign4_13028 * 13.0) + 6.0)), Value(open__13034)})}; call(G.goods_7402, undefined, t9289, uint32_t(7)); });
(void)({ const Value t9290 = P15_13026; ({ const Value t9291[] = {listed({listed({listed({Value((w_13027 * 0.34)), Value(0.3)}), listed({Value((w_13027 * 0.34)), Value(3.0)})}), listed({listed({Value((w_13027 * 0.7)), Value(0.3)}), listed({Value((w_13027 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t9290, NM(210), SITE(5669), t9291, uint32_t(3)); }); });
(void)({ const Value t9292 = P15_13026; ({ const Value t9293[] = {Value(((w_13027 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t9292, NM(488), SITE(5670), t9293, uint32_t(5)); }); });
(void)({ const Value t9294 = P15_13026; ({ const Value t9295[] = {Value((-0.1)), Value(3.0), Value((w_13027 + 0.2)), Value(1.25), q2_13035}; invoke(t9294, NM(488), SITE(5671), t9295, uint32_t(5)); }); });
(void)({ const Value t9296 = P15_13026; ({ const Value t9297[] = {t_13033, Value((w_13027 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_13027 * 0.9) / num(lengthOf(t_13033, SITE(5672)))) * 1.9))), (less(get(L5_13030, NM(65), SITE(5673)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t9296, NM(39), SITE(5674), t9297, uint32_t(5)); }); });
(void)({ const Value t9298 = P15_13026; ({ const Value t9299[] = {Value((w_13027 / 2.0)), Value(1.6), Value((w_13027 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__13034))}; invoke(t9298, NM(498), SITE(5675), t9299, uint32_t(5)); }); });
return undefined;
}
// build9 47655
Value f623(Value id_13221, Box* REG_13156, Box* seed2_13153, Value opt_13154, Box* land3_13155, Box* NAMES14_13158, Box* N8_13171, Box* journeys9_13163, Box* JOURNEYS_13157, Box* levels_13164, Box* wished_13177, Box* owners_13180) { Globals& G = *now_; 
Value c2_13222 = f705(id_13221, N8_13171, journeys9_13163, JOURNEYS_13157, seed2_13153); Value R6_13223 = element(REG_13156->v, get(c2_13222, NM(199), SITE(5815))); Value r4_13224 = ({ const Value t9500[] = {seed2_13153->v, add(Value(100.0), get(c2_13222, NM(532), SITE(5816))), get(c2_13222, NM(580), SITE(5817))}; call(G.dice2_1411, undefined, t9500, uint32_t(3)); }); Value n3_13225 = f706(c2_13222, journeys9_13163, JOURNEYS_13157, seed2_13153); Value L5_13226 = get(c2_13222, NM(207), SITE(5818)); Value Ha_13227 = f720(c2_13222, levels_13164, wished_13177, REG_13156, journeys9_13163, JOURNEYS_13157, seed2_13153); Value Hb_13228 = f720(n3_13225, levels_13164, wished_13177, REG_13156, journeys9_13163, JOURNEYS_13157, seed2_13153); Value out10_13229 = ({ Obj* t9501 = object(4); copyInto(t9501, c2_13222); t9501->put(NM(80), id_13221); t9501->put(NM(329), R6_13223); t9501->put(NM(101), add(get(c2_13222, NM(461), SITE(5819)), L5_13226)); Value{t9501}; });
(void)({ const Value t9504 = ({ const Value t9502 = r4_13224; ({ const Value t9503[] = {get(R6_13223, NM(670), SITE(5820))}; invoke(t9502, NM(267), SITE(5821), t9503, uint32_t(1)); }); }); set(out10_13229, NM(671), t9504, SITE(5822)); t9504; });
if (truthy(get(R6_13223, NM(366), SITE(5823)))) {
(void)({ const Value t9505 = TX(593); set(out10_13229, NM(671), t9505, SITE(5824)); t9505; });
}
double lim9_13230 = (num((equal(get(out10_13229, NM(671), SITE(5827)), TX(593)) ? Value(Jmin(num(get(R6_13223, NM(130), SITE(5825))), 4.5)) : get(R6_13223, NM(130), SITE(5826)))) / 100.0); Value Kc_13231 = get(R6_13223, NM(672), SITE(5828)); Value Ks_13232 = get(R6_13223, NM(673), SITE(5829)); double mean_13233 = ((num(Hb_13228) - num(Ha_13227)) / num(L5_13226));
Box* peak3_13234 = box(Value(0.0)); Box* top3_13235 = box(Value(0.0)); Value foot8_13236 = listed({Value(0.0), Value(0.0)}); Box* trend_13237 = box(undefined);
if (truthy(get(R6_13223, NM(674), SITE(5830)))) {
{
const Value t9506 = get(R6_13223, NM(674), SITE(5831)); needObject(t9506); Value sl_13287 = get(t9506, NM(675), SITE(5832)); Value rm_13288 = get(t9506, NM(647), SITE(5833)); Value pk_13289 = get(t9506, NM(298), SITE(5834));
(void)(top3_13235->v = Value((num(L5_13226) * num(({ const Value t9507[] = {Value(0.46), Value(0.54), call(r4_13224, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t9507, uint32_t(3)); })))));
Value slope2_13290 = listed({({ Arr* t9508 = array(2); spread(t9508, sl_13287); t9508->push(call(r4_13224, undefined, nullptr, uint32_t(0))); const Value t9508r = call(G.mix3_265, undefined, t9508->a, uint32_t(t9508->n)); keep(t9508); t9508r; }), ({ Arr* t9509 = array(2); spread(t9509, sl_13287); t9509->push(call(r4_13224, undefined, nullptr, uint32_t(0))); const Value t9509r = call(G.mix3_265, undefined, t9509->a, uint32_t(t9509->n)); keep(t9509); t9509r; })}); Value room9_13291 = listed({Value((num(top3_13235->v) - num(rm_13288))), Value(((num(L5_13226) - num(top3_13235->v)) - num(rm_13288)))});
(void)(peak3_13234->v = Value(({ Value t9513 = ({ Arr* t9510 = array(2); spread(t9510, pk_13289); t9510->push(call(r4_13224, undefined, nullptr, uint32_t(0))); const Value t9510r = call(G.mix3_265, undefined, t9510->a, uint32_t(t9510->n)); keep(t9510); t9510r; }); Value t9514 = add(Ha_13227, Value(({ Value t9511 = element(slope2_13290, 0.0); (num(t9511) * num(element(room9_13291, 0.0))); }))); Jmin(Jmin(num(t9513), num(t9514)), num(add(Hb_13228, Value(({ Value t9512 = element(slope2_13290, 1.0); (num(t9512) * num(element(room9_13291, 1.0))); }))))); })));
Value run9_13292 = listed({Value(({ double t9515 = (num(peak3_13234->v) - num(Ha_13227)); (t9515 / num(element(slope2_13290, 0.0))); })), Value(({ double t9516 = (num(peak3_13234->v) - num(Hb_13228)); (t9516 / num(element(slope2_13290, 1.0))); }))});
(void)(foot8_13236 = listed({Value(({ Value t9517 = top3_13235->v; (num(t9517) - num(element(run9_13292, 0.0))); })), ({ Value t9518 = top3_13235->v; add(t9518, element(run9_13292, 1.0)); })}));
(void)(trend_13237->v = Value(function(w626, "trend", 1, {Value(reinterpret_cast<uint64_t>(top3_13235), 0), Ha_13227, Value(reinterpret_cast<uint64_t>(peak3_13234), 0), run9_13292, Hb_13228}, 2)));
}
} else {
if (truthy(get(R6_13223, NM(676), SITE(5835)))) {
{
Value V5_13298 = get(R6_13223, NM(677), SITE(5836)); double a2_13300 = ({ double t9519 = f627(Ha_13227, V5_13298, R6_13223); Jmin(t9519, (num(L5_13226) * 0.45)); }); double b_13301 = ({ double t9520 = f627(Hb_13228, V5_13298, R6_13223); Jmin(t9520, (num(L5_13226) * 0.45)); });
(void)(trend_13237->v = Value(function(w628, "trend", 1, {V5_13298, Ha_13227, Value(a2_13300), Hb_13228, L5_13226, Value(b_13301)}, 2)));
}
} else {
{
Value level2_13304 = (truthy(({ const Value t9521 = get(R6_13223, NM(462), SITE(5837)); truthy(t9521) ? t9521 : get(R6_13223, NM(88), SITE(5838)); })) ? Value((num(add(Ha_13227, Hb_13228)) / 2.0)) : f708(c2_13222, REG_13156, seed2_13153)); double bulge_13305 = ((num(level2_13304) - (num(add(Ha_13227, Hb_13228)) / 2.0)) * 1.9);
(void)(trend_13237->v = Value(function(w629, "trend", 1, {L5_13226, Ha_13227, Hb_13228, Value(bulge_13305)}, 2)));
}
}
}
Value floor9_13238 = ({ const Value t9522 = get(R6_13223, NM(175), SITE(5839)); !t9522.none() ? t9522 : Value(20.0); });
Value X_13240 = listed({Value(0.0)});
while (less(({ const Value t9523 = X_13240; ({ const Value t9524[] = {Value((-1.0))}; invoke(t9523, NM(81), SITE(5840), t9524, uint32_t(1)); }); }), L5_13226, 0)) {
(void)({ const Value t9525 = X_13240; ({ const Value t9526[] = {({ Value t9531 = ({ Value t9529 = ({ const Value t9527 = X_13240; ({ const Value t9528[] = {Value((-1.0))}; invoke(t9527, NM(81), SITE(5841), t9528, uint32_t(1)); }); }); add(t9529, element(get(R6_13223, NM(655), SITE(5842)), 0.0)); }); add(t9531, Value((({ Value t9530 = element(get(R6_13223, NM(655), SITE(5843)), 1.0); (num(t9530) * (-std::log((1.0 - (0.97 * num(call(r4_13224, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t9525, NM(2), SITE(5844), t9526, uint32_t(1)); }); });
}
double k_13241 = (num(L5_13226) / num(({ const Value t9532 = X_13240; ({ const Value t9533[] = {Value((-1.0))}; invoke(t9532, NM(81), SITE(5845), t9533, uint32_t(1)); }); })));
{ double i_13309 = 1.0;
for (; ({ double t9535 = i_13309; less(Value(t9535), lengthOf(X_13240, SITE(5846)), 0); }); (i_13309 = (i_13309 + 1.0))) {
(void)({ const Value t9536 = X_13240; const Value t9537 = Value(i_13309); const Value t9538 = element(t9536, t9537); const double t9539 = (num(t9538) * k_13241); put(t9536, t9537, Value(t9539)); t9539; });
} }
(void)({ const Value t9540 = L5_13226; put(X_13240, Value((num(lengthOf(X_13240, SITE(5847))) - 1.0)), t9540); t9540; });
double m3_13242 = (num(lengthOf(X_13240, SITE(5848))) - 1.0);
Value ga_13244 = ({ const Value t9541[] = {Value(((mean_13233 + ({ double t9542 = (num(Ha_13227) - num(f720(f707(c2_13222, journeys9_13163, JOURNEYS_13157, seed2_13153), levels_13164, wished_13177, REG_13156, journeys9_13163, JOURNEYS_13157, seed2_13153))); (t9542 / num(get(f707(c2_13222, journeys9_13163, JOURNEYS_13157, seed2_13153), NM(207), SITE(5849)))); })) / 2.0)), Value((-f631(f707(c2_13222, journeys9_13163, JOURNEYS_13157, seed2_13153), c2_13222, REG_13156))), Value(f631(f707(c2_13222, journeys9_13163, JOURNEYS_13157, seed2_13153), c2_13222, REG_13156))}; call(G.clamp4_264, undefined, t9541, uint32_t(3)); }); Value gb_13245 = ({ const Value t9543[] = {Value(((mean_13233 + ({ double t9544 = (num(f720(f706(n3_13225, journeys9_13163, JOURNEYS_13157, seed2_13153), levels_13164, wished_13177, REG_13156, journeys9_13163, JOURNEYS_13157, seed2_13153)) - num(Hb_13228)); (t9544 / num(get(n3_13225, NM(207), SITE(5850)))); })) / 2.0)), Value((-f631(c2_13222, n3_13225, REG_13156))), Value(f631(c2_13222, n3_13225, REG_13156))}; call(G.clamp4_264, undefined, t9543, uint32_t(3)); });
Value H7_13246 = ({ const Value t9545 = X_13240; ({ const Value t9546[] = {Value(function(w632, "", 2, {L5_13226, floor9_13238, Value(reinterpret_cast<uint64_t>(trend_13237), 0), R6_13223, Value(reinterpret_cast<uint64_t>(seed2_13153), 0), id_13221}, 2))}; invoke(t9545, NM(16), SITE(5851), t9546, uint32_t(1)); }); });
if (truthy(get(R6_13223, NM(674), SITE(5852)))) {
{
Box* b_13315 = box(Value(0.0));
(void)({ const Value t9547 = X_13240; ({ const Value t9548[] = {Value(function(w633, "", 2, {Value(reinterpret_cast<uint64_t>(top3_13235), 0), X_13240, Value(reinterpret_cast<uint64_t>(b_13315), 0)}, 2))}; invoke(t9547, NM(21), SITE(5853), t9548, uint32_t(1)); }); });
(void)({ Value t9550 = b_13315->v; ({ const Value t9549 = peak3_13234->v; put(H7_13246, t9550, t9549); t9549; }); });
(void)(top3_13235->v = element(X_13240, b_13315->v));
}
}
(void)({ const Value t9551 = Ha_13227; put(H7_13246, Value(0.0), t9551); t9551; });
(void)({ const Value t9552 = Hb_13228; put(H7_13246, Value(m3_13242), t9552); t9552; });
(void)({ const Value t9553 = add(Ha_13227, Value((num(ga_13244) * num(element(X_13240, 1.0))))); put(H7_13246, Value(1.0), t9553); t9553; });
(void)({ const double t9554 = (num(Hb_13228) - (num(gb_13245) * (num(L5_13226) - num(element(X_13240, (m3_13242 - 1.0)))))); put(H7_13246, Value((m3_13242 - 1.0)), Value(t9554)); t9554; });
Value G23_13247 = ({ const Value t9555[] = {Value(m3_13242)}; construct(global(NM(213), SITE(5854)), t9555, uint32_t(1)); }); Value E2_13248 = ({ const Value t9556[] = {Value((m3_13242 + 1.0))}; construct(global(NM(213), SITE(5855)), t9556, uint32_t(1)); });

{ double round14_13324 = 0.0;
for (; (round14_13324 < 60.0); (round14_13324 = (round14_13324 + 1.0))) {
{
(void)f635(0.985, m3_13242, lim9_13230, X_13240, H7_13246);
(void)f634(m3_13242, H7_13246, X_13240, G23_13247);
double tight2_13325 = 0.0;
{ double i_13326 = 1.0;
for (; (i_13326 < m3_13242); (i_13326 = (i_13326 + 1.0))) {
{
double A3_13327 = (({ Value t9559 = element(G23_13247, i_13326); (num(t9559) - num(element(G23_13247, (i_13326 - 1.0)))); }) * 100.0); double need3_13328 = ((1.5 * num(((A3_13327 < 0.0) ? Kc_13231 : Ks_13232))) * std::fabs(A3_13327)); double have3_13329 = ({ double t9562 = ({ Value t9560 = element(X_13240, i_13326); (num(t9560) - num(element(X_13240, (i_13326 - 1.0)))); }); Jmin(t9562, ({ Value t9561 = element(X_13240, (i_13326 + 1.0)); (num(t9561) - num(element(X_13240, i_13326))); })); });
if ((need3_13328 > (have3_13329 * 1.0001))) {
{
(tight2_13325 = (tight2_13325 + 1.0));
double u_13330 = ({ double t9565 = ({ Value t9563 = element(X_13240, i_13326); (num(t9563) - num(element(X_13240, (i_13326 - 1.0)))); }); (t9565 / ({ Value t9564 = element(X_13240, (i_13326 + 1.0)); (num(t9564) - num(element(X_13240, (i_13326 - 1.0)))); })); }); Value chord_13331 = ({ const Value t9566[] = {element(H7_13246, (i_13326 - 1.0)), element(H7_13246, (i_13326 + 1.0)), Value(u_13330)}; call(G.mix3_265, undefined, t9566, uint32_t(3)); }); double q2_13332 = (1.0 - ((0.97 * have3_13329) / need3_13328));
if (((i_13326 > 1.0) && (i_13326 < (m3_13242 - 1.0)))) {
(void)({ double t9569 = i_13326; ({ const Value t9568 = ({ const Value t9567[] = {element(H7_13246, i_13326), chord_13331, Value(q2_13332)}; call(G.mix3_265, undefined, t9567, uint32_t(3)); }); put(H7_13246, Value(t9569), t9568); t9568; }); });
} else {
if (((i_13326 == 1.0) && (m3_13242 > 3.0))) {
(void)({ const Value t9574 = ({ const Value t9570[] = {element(H7_13246, 2.0), ({ Value t9573 = element(H7_13246, 1.0); add(t9573, Value(({ Value t9572 = element(G23_13247, 0.0); (num(t9572) * ({ Value t9571 = element(X_13240, 2.0); (num(t9571) - num(element(X_13240, 1.0))); })); }))); }), Value(q2_13332)}; call(G.mix3_265, undefined, t9570, uint32_t(3)); }); put(H7_13246, Value(2.0), t9574); t9574; });
} else {
if ((m3_13242 > 3.0)) {
(void)({ const Value t9579 = ({ const Value t9575[] = {element(H7_13246, (m3_13242 - 2.0)), Value(({ Value t9578 = element(H7_13246, (m3_13242 - 1.0)); (num(t9578) - ({ Value t9577 = element(G23_13247, (m3_13242 - 1.0)); (num(t9577) * ({ Value t9576 = element(X_13240, (m3_13242 - 1.0)); (num(t9576) - num(element(X_13240, (m3_13242 - 2.0)))); })); })); })), Value(q2_13332)}; call(G.mix3_265, undefined, t9575, uint32_t(3)); }); put(H7_13246, Value((m3_13242 - 2.0)), t9579); t9579; });
}
}
}
}
}
}
} }
if (!truthy(tight2_13325)) {
break;
}
}
} }
(void)f635(0.985, m3_13242, lim9_13230, X_13240, H7_13246);
(void)f634(m3_13242, H7_13246, X_13240, G23_13247);
{ double i_13333 = 1.0;
for (; (i_13333 < m3_13242); (i_13333 = (i_13333 + 1.0))) {
{
double A3_13334 = (std::fabs(({ Value t9581 = element(G23_13247, i_13333); (num(t9581) - num(element(G23_13247, (i_13333 - 1.0)))); })) * 100.0); Value K2_13335 = (({ Value t9582 = element(G23_13247, i_13333); less(t9582, element(G23_13247, (i_13333 - 1.0)), 0); }) ? Kc_13231 : Ks_13232); double have3_13336 = ({ double t9585 = ({ Value t9583 = element(X_13240, i_13333); (num(t9583) - num(element(X_13240, (i_13333 - 1.0)))); }); Jmin(t9585, ({ Value t9584 = element(X_13240, (i_13333 + 1.0)); (num(t9584) - num(element(X_13240, i_13333))); })); });
(void)({ double t9590 = i_13333; ({ const double t9589 = (num(({ const Value t9586[] = {Value(({ double t9588 = ((1.5 * num(K2_13335)) * A3_13334); (t9588 * num(({ const Value t9587[] = {Value(1.0), Value(2.2), call(r4_13224, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t9587, uint32_t(3)); }))); })), Value(Jmin(120.0, have3_13336)), Value(have3_13336)}; call(G.clamp4_264, undefined, t9586, uint32_t(3)); })) / 2.0); put(E2_13248, Value(t9590), Value(t9589)); t9589; }); });
}
} }
(void)({ const Value t9591 = global(NM(50), SITE(5856)); ({ const Value t9592[] = {out10_13229, made(SHAPE(90), {X_13240, H7_13246, G23_13247, E2_13248, Value(m3_13242), top3_13235->v, peak3_13234->v})}; invoke(t9591, NM(55), SITE(5857), t9592, uint32_t(2)); }); });
Value humps_13251 = Value(array());
Value high4_13253 = Value(function(w637, "high4", 1, {humps_13251, Value(m3_13242), X_13240, E2_13248, H7_13246, G23_13247}, 2));
(void)({ const Value t9593 = high4_13253; set(out10_13229, NM(227), t9593, SITE(5858)); t9593; });
Value arcs_13254 = Value(array()); Value want_13255 = listed({Value(f734(c2_13222, seed2_13153)), Value(f734(n3_13225, seed2_13153))}); double turn8_13256 = ({ Value t9594 = element(want_13255, 1.0); (num(t9594) - num(element(want_13255, 0.0))); }); double tail4_13257 = Jmin(2400.0, (num(L5_13226) * 0.3)); double stop2_13258 = ((num(L5_13226) - tail4_13257) - 60.0);
Value x_13259 = Value(200.0); double psi_13260 = 0.0; Value side8_13261 = ({ const Value t9595 = r4_13224; invoke(t9595, NM(626), SITE(5859), nullptr, uint32_t(0)); }); double pins_13262 = 0.0;
while (true) {
{
Value pin_13353 = ({ const Value t9622 = ({ const Value t9614 = ({ const Value t9607 = ({ const Value t9601 = get(R6_13223, NM(674), SITE(5860)); !truthy(t9601) ? t9601 : Value(({ Value t9600 = x_13259; less(t9600, ({ const Value t9599 = ({ Value t9597; t9597 = ({ const Value t9598 = get(get(R6_13223, NM(674), SITE(5861)), NM(680), SITE(5862)); if (t9598.none()) goto L9596; element(t9598, 0.0); }); L9596: t9597; }); !t9599.none() ? t9599 : Value(6000.0); }), 1); })); }); !truthy(t9607) ? t9607 : Value(({ double t9606 = (num(L5_13226) - num(x_13259)); less(Value(t9606), ({ const Value t9605 = ({ Value t9603; t9603 = ({ const Value t9604 = get(get(R6_13223, NM(674), SITE(5863)), NM(680), SITE(5864)); if (t9604.none()) goto L9602; element(t9604, 0.0); }); L9602: t9603; }); !t9605.none() ? t9605 : Value(7000.0); }), 1); })); }); !truthy(t9614) ? t9614 : Value(({ double t9613 = std::fabs(({ Value t9608 = x_13259; (num(t9608) - num(top3_13235->v)); })); less(Value(t9613), ({ const Value t9612 = ({ Value t9610; t9610 = ({ const Value t9611 = get(get(R6_13223, NM(674), SITE(5865)), NM(680), SITE(5866)); if (t9611.none()) goto L9609; element(t9611, 1.0); }); L9609: t9610; }); !t9612.none() ? t9612 : Value(1300.0); }), 1); })); }); !truthy(t9622) ? t9622 : ({ const bool t9621 = (pins_13262 > 0.0); t9621 ? Value(t9621) : ({ const Value t9615 = r4_13224; ({ const Value t9616[] = {({ const Value t9620 = ({ Value t9618; t9618 = ({ const Value t9619 = get(get(R6_13223, NM(674), SITE(5867)), NM(680), SITE(5868)); if (t9619.none()) goto L9617; element(t9619, 2.0); }); L9617: t9618; }); !t9620.none() ? t9620 : Value(0.16); })}; invoke(t9615, NM(642), SITE(5869), t9616, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t9623 = pin_13353; !truthy(t9623) ? t9623 : Value(!truthy(pins_13262)); }))) {
(void)(pins_13262 = (2.0 + std::floor((num(call(r4_13224, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_13353)) {
(pins_13262 = (pins_13262 - 1.0));
} else {
(void)(pins_13262 = 0.0);
}
Value rad3_13354 = (truthy(pin_13353) ? ({ const Value t9624 = r4_13224; ({ const Value t9625[] = {Value(13.0), Value(19.0)}; invoke(t9624, NM(638), SITE(5870), t9625, uint32_t(2)); }); }) : Value(({ Value t9628 = element(get(R6_13223, NM(61), SITE(5871)), 0.0); (num(t9628) * ({ double t9627 = ({ Value t9626 = element(get(R6_13223, NM(61), SITE(5872)), 1.0); (num(t9626) / num(element(get(R6_13223, NM(61), SITE(5873)), 0.0))); }); Jpow(t9627, num(call(r4_13224, undefined, nullptr, uint32_t(0)))); })); }))); double want2_13355 = (turn8_13256 * num(({ const Value t9629[] = {Value((num(x_13259) / stop2_13258))}; call(G.clamp4_264, undefined, t9629, uint32_t(1)); }))); double err_13356 = (want2_13355 - psi_13260); Value free4_13357 = (truthy(pin_13353) ? side8_13261 : ((std::fabs(err_13356) > 0.5) ? Value(Jsign(err_13356)) : (truthy(({ const Value t9630 = r4_13224; ({ const Value t9631[] = {Value(0.62)}; invoke(t9630, NM(642), SITE(5874), t9631, uint32_t(1)); }); })) ? Value((-num(side8_13261))) : side8_13261)));
(void)(side8_13261 = free4_13357);
Value angle_13358 = (truthy(pin_13353) ? ({ const Value t9632 = r4_13224; ({ const Value t9633[] = {Value(2.5), Value(3.0)}; invoke(t9632, NM(638), SITE(5875), t9633, uint32_t(2)); }); }) : Value(({ double t9637 = ({ Value t9636 = ({ const Value t9634 = r4_13224; ({ const Value t9635[] = {Value(0.1), Value(0.62)}; invoke(t9634, NM(638), SITE(5876), t9635, uint32_t(2)); }); }); (num(t9636) * (truthy(get(R6_13223, NM(681), SITE(5877))) ? 1.6 : 1.0)); }); Jmin(t9637, (900.0 / num(rad3_13354))); }))); Value ramp_13359 = (truthy(pin_13353) ? Value(14.0) : ({ const Value t9638[] = {Value((num(rad3_13354) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_264, undefined, t9638, uint32_t(3)); })); double len3_13360 = ({ double t9640 = ({ double t9639 = ((num(angle_13358) * num(rad3_13354)) - num(ramp_13359)); Jmax(t9639, (num(ramp_13359) * 0.2)); }); (t9640 + (2.0 * num(ramp_13359))); });
if (less(add(x_13259, Value(len3_13360)), Value(stop2_13258), 1)) {
break;
}
(void)({ const Value t9641 = arcs_13254; ({ const Value t9642[] = {made(SHAPE(91), {x_13259, Value(len3_13360), ramp_13359, Value((num(side8_13261) / num(rad3_13354))), Value(psi_13260), rad3_13354, pin_13353})}; invoke(t9641, NM(2), SITE(5878), t9642, uint32_t(1)); }); });
(void)(psi_13260 = ({ double t9644 = psi_13260; (t9644 + ({ double t9643 = (num(side8_13261) / num(rad3_13354)); (t9643 * (len3_13360 - num(ramp_13359))); })); }));
if (truthy(pin_13353)) {
(void)(side8_13261 = Value((-num(side8_13261))));
}
(void)(x_13259 = ({ Value t9651 = x_13259; add(t9651, add(Value(len3_13360), (truthy(pin_13353) ? ({ const Value t9645 = r4_13224; ({ const Value t9646[] = {Value(90.0), Value(260.0)}; invoke(t9645, NM(638), SITE(5879), t9646, uint32_t(2)); }); }) : Value(({ double t9650 = ({ double t9649 = (num(({ const Value t9647 = r4_13224; ({ const Value t9648[] = {Value(0.2), Value(1.8)}; invoke(t9647, NM(638), SITE(5880), t9648, uint32_t(2)); }); })) * len3_13360); (t9649 * num(get(R6_13223, NM(682), SITE(5881)))); }); (t9650 / (1.0 - num(get(R6_13223, NM(682), SITE(5882))))); }))))); }));
}
}
{
double ramp_13361 = Jmin(300.0, (tail4_13257 / 4.0)); double len3_13362 = (tail4_13257 - 100.0);
(void)({ const Value t9652 = arcs_13254; ({ const Value t9653[] = {made(SHAPE(88), {Value((num(L5_13226) - tail4_13257)), Value(len3_13362), Value(ramp_13361), Value(((turn8_13256 - psi_13260) / (len3_13362 - ramp_13361))), Value(psi_13260), Value(std::fabs(((len3_13362 - ramp_13361) / ({ const double t9654 = (turn8_13256 - psi_13260); truthy(t9654) ? t9654 : 1e-9; }))))})}; invoke(t9652, NM(2), SITE(5883), t9653, uint32_t(1)); }); });
}
Value racing2_13263 = ({ const Value t9657 = ({ const Value t9656 = ({ const Value t9655 = get(opt_13154, NM(654), SITE(5884)); !truthy(t9655) ? t9655 : Value(!truthy(get(R6_13223, NM(462), SITE(5885)))); }); !truthy(t9656) ? t9656 : Value(!equal(get(out10_13229, NM(671), SITE(5886)), TX(486))); }); !truthy(t9657) ? t9657 : Value(!equal(get(out10_13229, NM(671), SITE(5887)), TX(593))); });
if (truthy(racing2_13263)) {
(void)({ const double t9658 = 0.0; set(arcs_13254, NM(82), Value(t9658), SITE(5888)); t9658; });
} else {
if (((!truthy(get(R6_13223, NM(462), SITE(5889))) && !equal(get(out10_13229, NM(671), SITE(5890)), TX(486))) && !truthy(({ const Value t9659 = arcs_13254; ({ const Value t9660[] = {Value(function(w638, "", 1, {}, 2))}; invoke(t9659, NM(73), SITE(5891), t9660, uint32_t(1)); }); })))) {
{
Value d_13364 = ({ const Value t9661[] = {seed2_13153->v, add(Value(9100.0), get(c2_13222, NM(532), SITE(5892))), get(c2_13222, NM(580), SITE(5893))}; call(G.dice2_1411, undefined, t9661, uint32_t(3)); }); bool hilly_13365 = (!!truthy(({ const Value t9662 = get(R6_13223, NM(681), SITE(5894)); truthy(t9662) ? t9662 : get(R6_13223, NM(674), SITE(5895)); })) && !truthy(get(R6_13223, NM(366), SITE(5896)))); bool vast_13366 = (!hilly_13365 && less(get(R6_13223, NM(682), SITE(5897)), Value(0.64), 3)); const Value t9663 = listOf((equal(get(out10_13229, NM(671), SITE(5898)), TX(593)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_13365 ? listed({Value(640.0), Value(1500.0)}) : (vast_13366 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_13367 = element(t9663, 0.0); Value hi_13368 = element(t9663, 1.0); double most2_13369 = 1.0;
(void)({ const double t9664 = 0.0; set(arcs_13254, NM(82), Value(t9664), SITE(5899)); t9664; });
Value x2_13370 = ({ const Value t9665 = d_13364; ({ const Value t9666[] = {Value(120.0), Value(500.0)}; invoke(t9665, NM(638), SITE(5900), t9666, uint32_t(2)); }); }); double psi2_13371 = 0.0; Value side9_13372 = ({ const Value t9667 = d_13364; invoke(t9667, NM(626), SITE(5901), nullptr, uint32_t(0)); }); double run9_13373 = 0.0;
double room9_13374 = (hilly_13365 ? 0.62 : 0.55);
{ double n4_13379 = 0.0;
for (; (n4_13379 < 400.0); (n4_13379 = (n4_13379 + 1.0))) {
{
double rad3_13380 = (num(lo_13367) * ({ double t9669 = (num(hi_13368) / num(lo_13367)); Jpow(t9669, num(call(d_13364, undefined, nullptr, uint32_t(0)))); })); double err_13381 = ({ double t9671 = (turn8_13256 * num(({ const Value t9670[] = {Value((num(x2_13370) / stop2_13258))}; call(G.clamp4_264, undefined, t9670, uint32_t(1)); }))); (t9671 - psi2_13371); });
(void)(side9_13372 = ((std::fabs(err_13381) > 0.3) ? Value(Jsign(err_13381)) : (truthy(({ const Value t9672 = d_13364; ({ const Value t9673[] = {Value(0.72)}; invoke(t9672, NM(642), SITE(5902), t9673, uint32_t(1)); }); })) ? Value((-num(side9_13372))) : side9_13372)));
if (((room9_13374 + (num(side9_13372) * err_13381)) < 0.16)) {
(void)(side9_13372 = Value((-num(side9_13372))));
}
double angle_13382 = ({ double t9678 = (room9_13374 + (num(side9_13372) * err_13381)); Jmin(Jmin(t9678, num((hilly_13365 ? ({ const Value t9674 = d_13364; ({ const Value t9675[] = {Value(0.3), Value(most2_13369)}; invoke(t9674, NM(638), SITE(5903), t9675, uint32_t(2)); }); }) : ({ const Value t9676 = d_13364; ({ const Value t9677[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_13364, undefined, nullptr, uint32_t(0))))))}; invoke(t9676, NM(638), SITE(5904), t9677, uint32_t(2)); }); })))), (2100.0 / rad3_13380)); }); Value ramp2_13383 = ({ const Value t9679[] = {Value(((rad3_13380 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad3_13380))), Value(Jmax(330.0, (80000.0 / rad3_13380)))}; call(G.clamp4_264, undefined, t9679, uint32_t(3)); }); double len4_13384 = ({ Value t9680 = add(Value((angle_13382 * rad3_13380)), ramp2_13383); Jmax(num(t9680), (2.2 * num(ramp2_13383))); });
if (less(add(x2_13370, Value(len4_13384)), Value(stop2_13258), 1)) {
break;
}
(void)({ const Value t9681 = arcs_13254; ({ const Value t9682[] = {made(SHAPE(88), {x2_13370, Value(len4_13384), ramp2_13383, Value((num(side9_13372) / rad3_13380)), Value(psi2_13371), Value(rad3_13380)})}; invoke(t9681, NM(2), SITE(5905), t9682, uint32_t(1)); }); });
(void)(psi2_13371 = ({ double t9684 = psi2_13371; (t9684 + ({ double t9683 = (num(side9_13372) / rad3_13380); (t9683 * (len4_13384 - num(ramp2_13383))); })); }));
if ((run9_13373 <= 0.0)) {
(void)(run9_13373 = (1.0 + std::floor((num(call(d_13364, undefined, nullptr, uint32_t(0))) * (vast_13366 ? 1.7 : 4.5)))));
}
(void)(x2_13370 = ({ Value t9691 = x2_13370; add(t9691, add(Value(len4_13384), (((run9_13373 = (run9_13373 - 1.0)) > 0.0) ? ({ const Value t9685 = d_13364; ({ const Value t9686[] = {Value(20.0), Value(170.0)}; invoke(t9685, NM(638), SITE(5906), t9686, uint32_t(2)); }); }) : (vast_13366 ? ({ const Value t9687 = d_13364; ({ const Value t9688[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R6_13223, NM(682), SITE(5907))) - 0.6)))))}; invoke(t9687, NM(638), SITE(5908), t9688, uint32_t(2)); }); }) : ({ const Value t9689 = d_13364; ({ const Value t9690[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R6_13223, NM(682), SITE(5909))))))}; invoke(t9689, NM(638), SITE(5910), t9690, uint32_t(2)); }); }))))); }));
}
} }
double from4_13375 = Jmax(num((less(x2_13370, Value(stop2_13258), 1) ? Value((num(L5_13226) - tail4_13257)) : x2_13370)), (stop2_13258 - 1500.0)); double rest5_13376 = ((num(L5_13226) - from4_13375) - 120.0); double ramp_13377 = Jmin(320.0, (rest5_13376 / 4.0)); double len3_13378 = rest5_13376;
(void)({ const Value t9692 = arcs_13254; ({ const Value t9693[] = {made(SHAPE(88), {Value(from4_13375), Value(len3_13378), Value(ramp_13377), Value(((turn8_13256 - psi2_13371) / (len3_13378 - ramp_13377))), Value(psi2_13371), Value(std::fabs(((len3_13378 - ramp_13377) / ({ const double t9694 = (turn8_13256 - psi2_13371); truthy(t9694) ? t9694 : 1e-9; }))))})}; invoke(t9692, NM(2), SITE(5911), t9693, uint32_t(1)); }); });
}
}
}
Value bend4_13264 = Value(function(w639, "bend4", 1, {arcs_13254, want_13255}, 2));
(void)({ const Value t9695 = bend4_13264; set(out10_13229, NM(683), t9695, SITE(5912)); t9695; });
(void)({ const Value t9696 = arcs_13254; set(out10_13229, NM(684), t9696, SITE(5913)); t9696; });
Value items_13265 = Value(array()); Value taken2_13266 = Value(array());
(void)({ const Value t9697 = items_13265; set(out10_13229, NM(637), t9697, SITE(5914)); t9697; });

Value put7_13268 = Value(function(w642, "put7", 2, {c2_13222, items_13265}, 2));
Value fuelAt_13269 = ((!truthy(get(R6_13223, NM(685), SITE(5922))) && !truthy(get(R6_13223, NM(674), SITE(5923)))) ? Value(array()) : (truthy(get(R6_13223, NM(674), SITE(5921))) ? listed({Value(Jmax(1900.0, ({ Value t9700 = element(foot8_13236, 0.0); (num(t9700) - num(({ const Value t9698 = r4_13224; ({ const Value t9699[] = {Value(900.0), Value(1800.0)}; invoke(t9698, NM(638), SITE(5915), t9699, uint32_t(2)); }); }))); }))), Value(({ double t9704 = (num(L5_13226) - 1900.0); Jmin(t9704, num(({ Value t9703 = element(foot8_13236, 1.0); add(t9703, ({ const Value t9701 = r4_13224; ({ const Value t9702[] = {Value(900.0), Value(1800.0)}; invoke(t9701, NM(638), SITE(5916), t9702, uint32_t(2)); }); })); }))); }))}) : ({ const Value t9709 = ({ Arr* t9705 = array(1); spread(t9705, ({ const Value t9708 = ({ const Value t9706[] = {Value(Jmax(1.0, Jround((({ double t9707 = (num(L5_13226) / G.KM_1410); (t9707 / num(get(R6_13223, NM(685), SITE(5918)))); }) + 0.15))))}; call(global(NM(122), SITE(5917)), undefined, t9706, uint32_t(1)); }); invoke(t9708, NM(112), SITE(5919), nullptr, uint32_t(0)); })); Value{t9705}; }); ({ const Value t9710[] = {Value(function(w643, "", 3, {r4_13224, L5_13226}, 2))}; invoke(t9709, NM(16), SITE(5920), t9710, uint32_t(1)); }); })));
Value nth2_13270 = ({ const Value t9711 = f699(get(c2_13222, NM(580), SITE(5924)), journeys9_13163, JOURNEYS_13157, seed2_13153); ({ const Value t9712[] = {Value(function(w644, "", 2, {c2_13222, Value(reinterpret_cast<uint64_t>(REG_13156), 0)}, 2)), get(c2_13222, NM(580), SITE(5925))}; invoke(t9711, NM(132), SITE(5926), t9712, uint32_t(2)); }); });
Value towny_13271 = f693(c2_13222, TX(486), REG_13156); bool first4_13272 = ({ Value t9715 = get(c2_13222, NM(532), SITE(5927)); equal(t9715, ({ const Value t9713 = f699(get(c2_13222, NM(580), SITE(5928)), journeys9_13163, JOURNEYS_13157, seed2_13153); ({ const Value t9714[] = {Value(function(w645, "", 1, {c2_13222}, 2))}; invoke(t9713, NM(686), SITE(5929), t9714, uint32_t(1)); }); })); });
(void)({ const Value t9716 = fuelAt_13269; ({ const Value t9717[] = {Value(function(w648, "", 2, {L5_13226, high4_13253, taken2_13266, R6_13223, put7_13268, r4_13224, c2_13222, Value(first4_13272), nth2_13270, out10_13229, Value(reinterpret_cast<uint64_t>(land3_13155), 0), Value(reinterpret_cast<uint64_t>(NAMES14_13158), 0), towny_13271, Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(REG_13156), 0), items_13265, humps_13251, Value(m3_13242), X_13240, E2_13248, H7_13246, G23_13247}, 2))}; invoke(t9716, NM(21), SITE(5930), t9717, uint32_t(1)); }); });
if (truthy(get(R6_13223, NM(674), SITE(5931)))) {
{
(void)({ Value t9724 = top3_13235->v; f642(TX(594), t9724, made(SHAPE(92), {({ Value t9723 = ({ const Value t9718 = r4_13224; ({ const Value t9719[] = {({ const Value t9720 = get(NAMES14_13158->v, NM(674), SITE(5932)); truthy(t9720) ? t9720 : get(NAMES14_13158->v, NM(60), SITE(5933)); })}; invoke(t9718, NM(267), SITE(5934), t9719, uint32_t(1)); }); }); add(t9723, (truthy(({ const Value t9721 = r4_13224; ({ const Value t9722[] = {Value(0.7)}; invoke(t9721, NM(642), SITE(5937), t9722, uint32_t(1)); }); })) ? element(get(NAMES14_13158->v, NM(687), SITE(5935)), 0.0) : element(get(NAMES14_13158->v, NM(687), SITE(5936)), 1.0))); }), Value(Jround(num(element(f637(top3_13235->v, humps_13251, m3_13242, X_13240, E2_13248, H7_13246, G23_13247), 0.0))))}), c2_13222, items_13265); });
(void)({ Value t9725 = add(top3_13235->v, Value(130.0)); f642(TX(595), t9725, made(SHAPE(93), {TX(596)}), c2_13222, items_13265); });
if (truthy(get(get(R6_13223, NM(674), SITE(5938)), NM(688), SITE(5939)))) {
(void)({ Value t9729 = add(top3_13235->v, Value(40.0)); f642(TX(587), t9729, made(SHAPE(94), {get(get(R6_13223, NM(674), SITE(5940)), NM(688), SITE(5941)), Value(62.0), Value(std::floor((num(call(r4_13224, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t9726 = r4_13224; ({ const Value t9727[] = {({ const Value t9728 = get(NAMES14_13158->v, NM(674), SITE(5942)); truthy(t9728) ? t9728 : get(NAMES14_13158->v, NM(60), SITE(5943)); })}; invoke(t9726, NM(267), SITE(5944), t9727, uint32_t(1)); }); })}), c2_13222, items_13265); });
}
(void)({ const Value t9730 = taken2_13266; ({ const Value t9731[] = {listed({Value((num(top3_13235->v) - 500.0)), add(top3_13235->v, Value(500.0))})}; invoke(t9730, NM(2), SITE(5945), t9731, uint32_t(1)); }); });
}
}
if (truthy(get(R6_13223, NM(674), SITE(5946)))) {
{
Value pins2_13428 = ({ const Value t9732 = arcs_13254; ({ const Value t9733[] = {Value(function(w652, "", 1, {}, 2))}; invoke(t9732, NM(70), SITE(5947), t9733, uint32_t(1)); }); });
(void)({ const Value t9734 = pins2_13428; ({ const Value t9735[] = {Value(function(w653, "", 2, {put7_13268, Value(reinterpret_cast<uint64_t>(top3_13235), 0), pins2_13428, high4_13253, humps_13251, Value(m3_13242), X_13240, E2_13248, H7_13246, G23_13247, c2_13222, items_13265}, 2))}; invoke(t9734, NM(21), SITE(5948), t9735, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t9736 = get(R6_13223, NM(462), SITE(5949)); !truthy(t9736) ? t9736 : Value(!truthy(get(R6_13223, NM(142), SITE(5950)))); }))) {
{
Value name_13434 = f698(r4_13224, ({ const Value t9737 = get(R6_13223, NM(689), SITE(5951)); truthy(t9737) ? t9737 : get(NAMES14_13158->v, NM(690), SITE(5952)); }), NAMES14_13158);
const Value t9743 = listOf((truthy(({ const Value t9742 = get(land3_13155->v, NM(458), SITE(5953)); !truthy(t9742) ? t9742 : get(R6_13223, NM(256), SITE(5954)); })) ? listed({Value(({ double t9739 = ({ double t9738 = G.OPEN_991; (t9738 - num(element(G.PAVED_992, 0.0))); }); (t9739 - (truthy(f693(f707(c2_13222, journeys9_13163, JOURNEYS_13157, seed2_13153), TX(597), REG_13156)) ? G.OPEN_991 : 0.0)); })), Value(({ double t9741 = ({ double t9740 = G.OPEN_991; (t9740 - num(element(G.PAVED_992, 1.0))); }); (t9741 - (truthy(f693(f706(c2_13222, journeys9_13163, JOURNEYS_13157, seed2_13153), TX(597), REG_13156)) ? G.OPEN_991 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_13435 = element(t9743, 0.0); Value b_13436 = element(t9743, 1.0);
(void)f642(TX(486), a2_13435, made(SHAPE(95), {name_13434, Value((num(add(get(c2_13222, NM(461), SITE(5955)), L5_13226)) - num(b_13436)))}), c2_13222, items_13265);
}
}
if (truthy(get(R6_13223, NM(142), SITE(5956)))) {
(void)({ const Value t9744 = R6_13223; ({ const Value t9745[] = {out10_13229, made(SHAPE(96), {put7_13268, r4_13224, seed2_13153->v, Value(function(w656, "name", 0, {r4_13224, c2_13222, Value(reinterpret_cast<uint64_t>(NAMES14_13158), 0)}, 2)), Value(function(w657, "fuel", 2, {taken2_13266, put7_13268, r4_13224, c2_13222, Value(reinterpret_cast<uint64_t>(NAMES14_13158), 0), items_13265}, 2))})}; invoke(t9744, NM(142), SITE(5957), t9745, uint32_t(2)); }); });
}
Value build10_13274 = ({ const Value t9746 = get(R6_13223, NM(692), SITE(5958)); truthy(t9746) ? t9746 : Value(array()); });
for (Walk t9747(build10_13274); t9747.next();) { const Value t9748 = listOf(t9747.now()); Value kind4_13439 = element(t9748, 0.0); Value n4_13440 = element(t9748, 1.0); Value a2_13441 = element(t9748, 2.0); Value b_13442 = element(t9748, 3.0); Value da_13443 = element(t9748, 4.0); Value db5_13444 = element(t9748, 5.0);
{ double q2_13445 = std::floor(num(add(n4_13440, call(r4_13224, undefined, nullptr, uint32_t(0)))));
for (; (q2_13445 > 0.0); (q2_13445 = (q2_13445 - 1.0))) {
{ double t_13446 = 0.0;
for (; (t_13446 < 14.0); (t_13446 = (t_13446 + 1.0))) {
{
Value len3_13447 = ({ const Value t9751 = r4_13224; ({ const Value t9752[] = {a2_13441, b_13442}; invoke(t9751, NM(638), SITE(5959), t9752, uint32_t(2)); }); }); Value x2_13448 = ({ const Value t9753 = r4_13224; ({ const Value t9754[] = {Value(900.0), Value((num(L5_13226) - 900.0))}; invoke(t9753, NM(638), SITE(5960), t9754, uint32_t(2)); }); });
if (truthy(({ const Value t9757 = ({ const Value t9755 = arcs_13254; ({ const Value t9756[] = {Value(function(w658, "", 1, {x2_13448, len3_13447}, 2))}; invoke(t9755, NM(73), SITE(5961), t9756, uint32_t(1)); }); }); truthy(t9757) ? t9757 : Value(!f640(x2_13448, len3_13447, 260.0, L5_13226, taken2_13266)); }))) {
continue;
}
if (equal(kind4_13439, TX(592))) {
{
double depth2_13450 = ({ Value t9762 = ({ const Value t9758 = r4_13224; ({ const Value t9759[] = {da_13443, db5_13444}; invoke(t9758, NM(638), SITE(5962), t9759, uint32_t(2)); }); }); Jmin(num(t9762), ({ Value t9761 = element(f637(x2_13448, humps_13251, m3_13242, X_13240, E2_13248, H7_13246, G23_13247), 0.0); (num(t9761) - num(({ const Value t9760 = get(R6_13223, NM(433), SITE(5963)); !t9760.none() ? t9760 : Value((-99.0)); }))); })); });
Value it_13451 = ({ double t9766 = (num(x2_13448) - (num(len3_13447) / 2.0)); f642(kind4_13439, Value(t9766), made(SHAPE(97), {len3_13447, Value(depth2_13450), ({ Value t9763 = add(get(c2_13222, NM(461), SITE(5964)), x2_13448); add(t9763, Value((num(len3_13447) / 2.0))); }), ({ const Value t9764 = r4_13224; ({ const Value t9765[] = {get(NAMES14_13158->v, NM(676), SITE(5965))}; invoke(t9764, NM(267), SITE(5966), t9765, uint32_t(1)); }); })}), c2_13222, items_13265); });
if (truthy(get(R6_13223, NM(89), SITE(5967)))) {
{
(void)({ const bool t9767 = true; set(it_13451, NM(137), Value(t9767), SITE(5968)); t9767; });
if (less(len3_13447, Value(1450.0), 1)) {
{
Value H8_13452 = ({ const Value t9768 = r4_13224; ({ Arr* t9769 = array(1); spread(t9769, get(R6_13223, NM(89), SITE(5969))); const Value t9769r = invoke(t9768, NM(638), SITE(5970), t9769->a, uint32_t(t9769->n)); keep(t9769); t9769r; }); }); double half6_13453 = Jmax(((num(H8_13452) * G.PI2_1408) / 0.084), 500.0);
(void)({ const Value t9770 = humps_13251; ({ const Value t9771[] = {listed({add(x2_13448, Value(({ double t9772 = (((num(len3_13447) / 2.0) - half6_13453) - 60.0); (t9772 * ((num(call(r4_13224, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half6_13453), H8_13452})}; invoke(t9770, NM(2), SITE(5971), t9771, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t9777 = (num(x2_13448) - (num(len3_13447) / 2.0)); f642(kind4_13439, Value(t9777), made(SHAPE(98), {len3_13447, ({ Value t9773 = add(get(c2_13222, NM(461), SITE(5972)), x2_13448); add(t9773, Value((num(len3_13447) / 2.0))); }), ({ Value t9776 = f698(r4_13224, ({ const Value t9774 = get(R6_13223, NM(694), SITE(5973)); truthy(t9774) ? t9774 : get(c2_13222, NM(199), SITE(5974)); }), NAMES14_13158); add(t9776, ({ const Value t9775 = get(land3_13155->v, NM(695), SITE(5975)); !t9775.none() ? t9775 : TX(598); })); })}), c2_13222, items_13265); });
}
break;
}
} }
} }
}
Value seen4_13275 = construct(global(NM(306), SITE(5976)), nullptr, uint32_t(0)); Value sights9_13276 = ({ const Value t9778 = get(R6_13223, NM(696), SITE(5977)); ({ const Value t9779[] = {Value(function(w659, "", 1, {c2_13222, Value(reinterpret_cast<uint64_t>(owners_13180), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(REG_13156), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0)}, 2))}; invoke(t9778, NM(70), SITE(5978), t9779, uint32_t(1)); }); });
Value was_13277 = Value(array());
Value put__13278 = Value(array());
if (truthy(lengthOf(sights9_13276, SITE(5979)))) {
{ Box* x2_13458 = box((truthy(get(R6_13223, NM(177), SITE(5987))) ? ({ const Value t9788 = r4_13224; ({ Arr* t9789 = array(1); spread(t9789, get(R6_13223, NM(177), SITE(5984))); const Value t9789r = invoke(t9788, NM(638), SITE(5985), t9789->a, uint32_t(t9789->n)); keep(t9789); t9789r; }); }) : ({ const Value t9790 = r4_13224; ({ const Value t9791[] = {Value(2500.0), Value(7000.0)}; invoke(t9790, NM(638), SITE(5986), t9791, uint32_t(2)); }); })));
for (bool t9787 = false;; t9787 = true) { if (t9787) { x2_13458 = box(x2_13458->v); (void)(x2_13458->v = ({ Value t9786 = x2_13458->v; add(t9786, (truthy(get(R6_13223, NM(462), SITE(5983))) ? ({ const Value t9780 = r4_13224; ({ const Value t9781[] = {Value(1400.0), Value(2400.0)}; invoke(t9780, NM(638), SITE(5980), t9781, uint32_t(2)); }); }) : ({ Value t9785 = ({ const Value t9782 = get(R6_13223, NM(359), SITE(5981)); truthy(t9782) ? t9782 : Value(3200.0); }); add(t9785, Value(({ Value t9784 = ({ const Value t9783 = get(R6_13223, NM(697), SITE(5982)); truthy(t9783) ? t9783 : Value(5200.0); }); (num(t9784) * (-std::log((1.0 - (0.95 * num(call(r4_13224, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t9792 = x2_13458->v; less(t9792, Value((num(L5_13226) - (truthy(get(R6_13223, NM(177), SITE(5988))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f662(sights9_13276, seen4_13275, x2_13458, was_13277, put__13278), SITE(5989)))) {
{
if (truthy(({ const Value t9793 = sights9_13276; ({ const Value t9794[] = {Value(function(w665, "", 1, {seen4_13275}, 2))}; invoke(t9793, NM(529), SITE(5990), t9794, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t9797 = listOf(({ const Value t9795 = r4_13224; ({ const Value t9796[] = {f662(sights9_13276, seen4_13275, x2_13458, was_13277, put__13278)}; invoke(t9795, NM(267), SITE(5991), t9796, uint32_t(1)); }); })); Value what_13460 = element(t9797, 0.0); Value a2_13461 = element(t9797, 1.0); Value b_13462 = element(t9797, 2.0); Value flat12_13463 = element(t9797, 3.0); Value z_13464 = ({ const Value t9798 = r4_13224; ({ const Value t9799[] = {a2_13461, b_13462}; invoke(t9798, NM(638), SITE(5992), t9799, uint32_t(2)); }); });
(void)({ const Value t9800 = was_13277; ({ const Value t9801[] = {what_13460}; invoke(t9800, NM(2), SITE(5993), t9801, uint32_t(1)); }); });
if (truthy(({ const bool t9804 = !truthy(({ const Value t9802 = G.MANY2_985; ({ const Value t9803[] = {what_13460}; invoke(t9802, NM(84), SITE(5994), t9803, uint32_t(1)); }); })); t9804 ? Value(t9804) : get(R6_13223, NM(462), SITE(5995)); }))) {
(void)({ const Value t9805 = seen4_13275; ({ const Value t9806[] = {what_13460}; invoke(t9805, NM(307), SITE(5996), t9806, uint32_t(1)); }); });
}
if (truthy(({ const Value t9810 = ({ const Value t9807 = get(R6_13223, NM(89), SITE(5997)); !truthy(t9807) ? t9807 : Value(less(z_13464, Value(130.0), 0)); }); !truthy(t9810) ? t9810 : ({ const Value t9808 = items_13265; ({ const Value t9809[] = {Value(function(w666, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13458), 0)}, 2))}; invoke(t9808, NM(73), SITE(5998), t9809, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t9811 = was_13277; invoke(t9811, NM(79), SITE(5999), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat12_13463, TX(117))) {
{
if (({ Value t9812 = element(f637(x2_13458->v, humps_13251, m3_13242, X_13240, E2_13248, H7_13246, G23_13247), 0.0); less(t9812, add(get(get(R6_13223, NM(676), SITE(6000)), NM(677), SITE(6001)), Value(14.0)), 1); })) {
{
(void)({ const Value t9813 = was_13277; invoke(t9813, NM(79), SITE(6002), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat12_13463)) {
{
double low9_13471 = 9.0; Value x12_13472 = x2_13458->v;
{ double q2_13473 = (-10.0);
for (; (q2_13473 <= 10.0); (q2_13473 = (q2_13473 + 1.0))) {
{
Value e_13474 = ({ const Value t9815[] = {({ Value t9816 = x2_13458->v; add(t9816, Value((q2_13473 * 120.0))); }), Value(Jmin(1500.0, num(x2_13458->v))), Value(({ double t9817 = (num(L5_13226) - 1500.0); Jmax(t9817, num(x2_13458->v)); }))}; call(G.clamp4_264, undefined, t9815, uint32_t(3)); }); double v_13475 = num(({ Value t9822 = ({ const Value t9818 = global(NM(14), SITE(6003)); ({ Arr* t9819 = array(1); spread(t9819, ({ const Value t9820 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t9821[] = {Value(function(w667, "", 1, {high4_13253, e_13474, humps_13251, Value(m3_13242), X_13240, E2_13248, H7_13246, G23_13247}, 2))}; invoke(t9820, NM(16), SITE(6004), t9821, uint32_t(1)); }); })); const Value t9819r = invoke(t9818, NM(130), SITE(6005), t9819->a, uint32_t(t9819->n)); keep(t9819); t9819r; }); }); add(t9822, Value((std::fabs(q2_13473) * 0.0004))); }));
if ((v_13475 < low9_13471)) {
{
(void)(low9_13471 = v_13475);
(void)(x12_13472 = e_13474);
}
}
}
} }
if ((low9_13471 > 0.034)) {
{
(void)({ const Value t9823 = was_13277; invoke(t9823, NM(79), SITE(6006), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_13458->v = x12_13472);
}
}
}
if (({ Value t9827 = lengthOf(was_13277, SITE(6007)); less(t9827, Value(Jmin(4.0, (num(get(({ const Value t9824[] = {({ const Value t9825 = sights9_13276; ({ const Value t9826[] = {Value(function(w668, "", 1, {}, 2))}; invoke(t9825, NM(16), SITE(6008), t9826, uint32_t(1)); }); })}; construct(global(NM(306), SITE(6009)), t9824, uint32_t(1)); }), NM(111), SITE(6010))) - 1.0))), 1); })) {
(void)({ const Value t9828 = was_13277; invoke(t9828, NM(224), SITE(6011), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t9831 = f660(what_13460, x2_13458->v, put__13278); truthy(t9831) ? t9831 : ({ const Value t9829 = put__13278; ({ const Value t9830[] = {Value(function(w669, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13458), 0)}, 2))}; invoke(t9829, NM(73), SITE(6012), t9830, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t9832 = was_13277; invoke(t9832, NM(79), SITE(6013), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t9833 = x2_13458->v; add(t9833, Value((num(z_13464) * 0.9))); }), L5_13226, 0) && !(equal(what_13460, TX(599)) && !f640(x2_13458->v, Value(900.0), 100.0, L5_13226, taken2_13266)))) {
(void)({ const Value t9834 = put__13278; ({ const Value t9835[] = {listed({what_13460, x2_13458->v})}; invoke(t9834, NM(2), SITE(6014), t9835, uint32_t(1)); }); });
(void)({ Value t9838 = x2_13458->v; f642(TX(587), t9838, made(SHAPE(94), {what_13460, z_13464, Value(std::floor((num(call(r4_13224, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t9836 = listed({TX(600), TX(601), TX(602), TX(603), TX(604), TX(605)}); ({ const Value t9837[] = {what_13460}; invoke(t9836, NM(443), SITE(6016), t9837, uint32_t(1)); }); })) ? f698(r4_13224, get(c2_13222, NM(199), SITE(6015)), NAMES14_13158) : TX(2))}), c2_13222, items_13265); });
}
}
} }
}
{ double x2_13479 = ({ Value t9846 = ({ const Value t9844 = r4_13224; ({ const Value t9845[] = {Value(3.0), Value(7.0)}; invoke(t9844, NM(638), SITE(6018), t9845, uint32_t(2)); }); }); (num(t9846) * G.KM_1410); });
for (; ({ double t9847 = x2_13479; (t9847 < (num(L5_13226) - 2000.0)); }); (void)(x2_13479 = ({ double t9842 = x2_13479; (t9842 + ({ Value t9841 = ({ const Value t9839 = r4_13224; ({ const Value t9840[] = {Value(9.0), Value(15.0)}; invoke(t9839, NM(638), SITE(6017), t9840, uint32_t(2)); }); }); (num(t9841) * G.KM_1410); })); }))) {
{
double at20_13480 = 0.0; double low9_13481 = 1.0;
if ((!equal(get(land3_13155->v, NM(698), SITE(6019)), Value(false)) && !equal(get(opt_13154, NM(654), SITE(6020)), Value(1.0)))) {
{ double q2_13482 = 0.0;
for (; (q2_13482 < 17.0); (q2_13482 = (q2_13482 + 1.0))) {
{
double y_13483 = ({ double t9850 = x2_13479; (t9850 + (({ double t9849 = (truthy(double(i32(q2_13482) & i32(1.0))) ? 1.0 : (-1.0)); (t9849 * double(i32((q2_13482 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_13483 < 1500.0) || (y_13483 > (num(L5_13226) - 1500.0))) || equal(({ Value t9852; t9852 = ({ const Value t9853 = land3_13155->v; const Value t9854 = get(t9853, NM(647), SITE(6021)); if (t9854.none()) goto L9851; ({ const Value t9855[] = {out10_13229, Value(y_13483)}; call(t9854, t9853, t9855, uint32_t(2)); }); }); L9851: t9852; }), Value(false)))) {
continue;
}
double v_13484 = num(({ Value t9860 = ({ const Value t9856 = global(NM(14), SITE(6022)); ({ Arr* t9857 = array(1); spread(t9857, ({ const Value t9858 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t9859[] = {Value(function(w670, "", 1, {high4_13253, Value(y_13483), humps_13251, Value(m3_13242), X_13240, E2_13248, H7_13246, G23_13247}, 2))}; invoke(t9858, NM(16), SITE(6023), t9859, uint32_t(1)); }); })); const Value t9857r = invoke(t9856, NM(130), SITE(6024), t9857->a, uint32_t(t9857->n)); keep(t9857); t9857r; }); }); add(t9860, Value((q2_13482 * 0.0004))); }));
if (((v_13484 < low9_13481) && !truthy(({ const Value t9861 = taken2_13266; ({ const Value t9862[] = {Value(function(w671, "", 1, {Value(y_13483)}, 2))}; invoke(t9861, NM(73), SITE(6025), t9862, uint32_t(1)); }); })))) {
{
(void)(low9_13481 = v_13484);
(void)(at20_13480 = y_13483);
}
}
}
} }
}
if (truthy(({ const Value t9864 = ({ const double t9863 = at20_13480; !truthy(t9863) ? Value(t9863) : Value((low9_13481 < 0.06)); }); !truthy(t9864) ? t9864 : Value(f640(Value(at20_13480), Value(200.0), 200.0, L5_13226, taken2_13266)); }))) {
(void)({ double t9866 = at20_13480; f642(TX(55), Value(t9866), made(SHAPE(99), {f698(r4_13224, get(c2_13222, NM(199), SITE(6026)), NAMES14_13158), Value(std::floor((num(({ const Value t9865[] = {seed2_13153->v, Value(77.0), Value(Jround(at20_13480))}; call(G.hash_268, undefined, t9865, uint32_t(3)); })) * 1000000.0)))}), c2_13222, items_13265); });
}
}
} }
if (truthy(get(R6_13223, NM(699), SITE(6027)))) {
{ double q2_13487 = 0.0;
for (; (q2_13487 < 2.0); (q2_13487 = (q2_13487 + 1.0))) {
{
Value x2_13488 = ({ const Value t9868 = r4_13224; ({ const Value t9869[] = {Value(3000.0), Value((num(L5_13226) - 2500.0))}; invoke(t9868, NM(638), SITE(6028), t9869, uint32_t(2)); }); });
if (f640(x2_13488, Value(100.0), 150.0, L5_13226, taken2_13266)) {
(void)f642(TX(595), x2_13488, made(SHAPE(93), {f698(r4_13224, get(c2_13222, NM(199), SITE(6029)), NAMES14_13158)}), c2_13222, items_13265);
}
}
} }
}
(void)({ const Value t9870 = Value(array()); set(out10_13229, NM(156), t9870, SITE(6030)); t9870; });
{ double x2_13489 = ({ Value t9874 = ({ const Value t9872 = r4_13224; ({ const Value t9873[] = {Value(1.0), Value(9.0)}; invoke(t9872, NM(638), SITE(6031), t9873, uint32_t(2)); }); }); (num(t9874) * G.KM_1410); });
for (; ({ double t9875 = x2_13489; (t9875 < (num(L5_13226) - 3000.0)); }); ) {
{
double len3_13490 = ({ Value t9878 = ({ const Value t9876 = r4_13224; ({ const Value t9877[] = {Value(3.0), Value(11.0)}; invoke(t9876, NM(638), SITE(6032), t9877, uint32_t(2)); }); }); (num(t9878) * G.KM_1410); });
(void)({ const Value t9879 = get(out10_13229, NM(156), SITE(6033)); ({ const Value t9880[] = {made(SHAPE(100), {Value(x2_13489), Value(({ double t9881 = (num(L5_13226) - 500.0); Jmin(t9881, (x2_13489 + len3_13490)); })), ({ const bool t9884 = !!truthy(get(R6_13223, NM(701), SITE(6034))); t9884 ? Value(t9884) : ({ const Value t9882 = r4_13224; ({ const Value t9883[] = {Value(0.3)}; invoke(t9882, NM(642), SITE(6035), t9883, uint32_t(1)); }); }); })})}; invoke(t9879, NM(2), SITE(6036), t9880, uint32_t(1)); }); });
(void)(x2_13489 = ({ double t9888 = x2_13489; (t9888 + (len3_13490 + ({ Value t9887 = ({ const Value t9885 = r4_13224; ({ const Value t9886[] = {Value(4.0), Value(16.0)}; invoke(t9885, NM(638), SITE(6037), t9886, uint32_t(2)); }); }); (num(t9887) * G.KM_1410); }))); }));
}
} }
if (truthy(({ const Value t9890 = ({ const Value t9889 = get(R6_13223, NM(674), SITE(6038)); truthy(t9889) ? t9889 : get(R6_13223, NM(462), SITE(6039)); }); truthy(t9890) ? t9890 : get(R6_13223, NM(702), SITE(6040)); }))) {
(void)({ const double t9891 = 0.0; set(get(out10_13229, NM(156), SITE(6041)), NM(82), Value(t9891), SITE(6042)); t9891; });
}
(void)({ const Value t9892 = Value(array()); set(out10_13229, NM(703), t9892, SITE(6043)); t9892; });
{ double x2_13491 = 0.0;
for (; less(Value(x2_13491), L5_13226, 0); (void)(x2_13491 = ({ double t9896 = x2_13491; (t9896 + ({ Value t9895 = ({ const Value t9893 = r4_13224; ({ const Value t9894[] = {Value(3.0), Value(12.0)}; invoke(t9893, NM(638), SITE(6044), t9894, uint32_t(2)); }); }); (num(t9895) * G.KM_1410); })); }))) {
(void)({ const Value t9898 = get(out10_13229, NM(703), SITE(6045)); ({ const Value t9899[] = {({ Obj* t9900 = object(2); t9900->put(NM(7), Value(x2_13491)); copyInto(t9900, ({ const Value t9901 = r4_13224; ({ const Value t9902[] = {(equal(get(out10_13229, NM(671), SITE(6048)), TX(593)) ? listed({G.ASPHALT_1414, G.ASPHALT_1414, G.CONCRETE_1415}) : (truthy(get(R6_13223, NM(705), SITE(6047))) ? listed({G.WORN_1416, G.BROKEN_1417, G.BROKEN_1417}) : (truthy(get(R6_13223, NM(704), SITE(6046))) ? listed({G.ASPHALT_1414, G.WORN_1416, G.WORN_1416}) : listed({G.ASPHALT_1414, G.ASPHALT_1414, G.WORN_1416}))))}; invoke(t9901, NM(267), SITE(6049), t9902, uint32_t(1)); }); })); Value{t9900}; })}; invoke(t9898, NM(2), SITE(6050), t9899, uint32_t(1)); }); });
} }
if (truthy(get(R6_13223, NM(706), SITE(6051)))) {
(void)({ const Value t9903 = get(out10_13229, NM(703), SITE(6052)); ({ const Value t9904[] = {Value(function(w672, "", 2, {r4_13224, R6_13223}, 2))}; invoke(t9903, NM(21), SITE(6053), t9904, uint32_t(1)); }); });
}
(void)({ const Value t9907 = ({ Value t9905 = get(out10_13229, NM(703), SITE(6054)); Value t9906 = get(out10_13229, NM(671), SITE(6055)); f50(t9905, land3_13155->v, R6_13223, t9906, seed2_13153->v, id_13221, L5_13226, items_13265); }); set(out10_13229, NM(703), t9907, SITE(6056)); t9907; });
for (Walk t9908(get(out10_13229, NM(703), SITE(6057))); t9908.next();) { Value q2_13494 = t9908.now();
if (less(get(q2_13494, NM(7), SITE(6058)), Value(0.0), 1)) {
(void)({ const double t9911 = ({ double t9910 = (Jround((num(({ Value t9909 = get(c2_13222, NM(461), SITE(6059)); add(t9909, get(q2_13494, NM(7), SITE(6060))); })) / 10.0)) * 10.0); (t9910 - num(get(c2_13222, NM(461), SITE(6061)))); }); set(q2_13494, NM(7), Value(t9911), SITE(6062)); t9911; });
}
}
(void)({ const Value t9913 = ({ Value t9912 = get(out10_13229, NM(671), SITE(6063)); f44(land3_13155->v, R6_13223, t9912, seed2_13153->v, id_13221, L5_13226, items_13265); }); set(out10_13229, NM(707), t9913, SITE(6064)); t9913; });
if (truthy(get(R6_13223, NM(98), SITE(6065)))) {
(void)f690(out10_13229, put7_13268, seed2_13153);
}
if (truthy(racing2_13263)) {
(void)({ const Value t9914 = arcs_13254; ({ Arr* t9915 = array(1); spread(t9915, ({ const Value t9916[] = {({ const Value t9917[] = {seed2_13153->v, add(Value(9200.0), get(c2_13222, NM(532), SITE(6066))), get(c2_13222, NM(580), SITE(6067))}; call(G.dice2_1411, undefined, t9917, uint32_t(3)); }), made(SHAPE(101), {L5_13226, Value(turn8_13256), R6_13223, items_13265})}; call(G.raceBends_7410, undefined, t9916, uint32_t(2)); })); const Value t9915r = invoke(t9914, NM(2), SITE(6068), t9915->a, uint32_t(t9915->n)); keep(t9915); t9915r; }); });
}
Value tunnels_13280 = ({ const Value t9918 = items_13265; ({ const Value t9919[] = {Value(function(w673, "", 1, {}, 2))}; invoke(t9918, NM(70), SITE(6069), t9919, uint32_t(1)); }); }); Value base11_13281 = (equal(get(out10_13229, NM(671), SITE(6083)), TX(593)) ? ({ const Value t9926 = ({ Value t9921; t9921 = ({ const Value t9922 = get(land3_13155->v, NM(708), SITE(6070)); if (t9922.none()) goto L9920; get(t9922, NM(709), SITE(6071)); }); L9920: t9921; }); !t9926.none() ? t9926 : Value((truthy(({ const Value t9925 = ({ const Value t9923 = r4_13224; ({ const Value t9924[] = {Value((truthy(get(R6_13223, NM(137), SITE(6073))) ? 0.6 : 0.35))}; invoke(t9923, NM(642), SITE(6074), t9924, uint32_t(1)); }); }); !truthy(t9925) ? t9925 : get(land3_13155->v, NM(710), SITE(6075)); })) ? 0.0 : (truthy(get(R6_13223, NM(137), SITE(6072))) ? 130.0 : 120.0))); }) : (equal(get(out10_13229, NM(671), SITE(6082)), TX(486)) ? ({ const Value t9930 = ({ Value t9928; t9928 = ({ const Value t9929 = get(land3_13155->v, NM(708), SITE(6076)); if (t9929.none()) goto L9927; get(t9929, NM(462), SITE(6077)); }); L9927: t9928; }); !t9930.none() ? t9930 : Value(50.0); }) : ({ const Value t9935 = get(R6_13223, NM(708), SITE(6078)); !t9935.none() ? t9935 : (equal(get(out10_13229, NM(671), SITE(6081)), TX(594)) ? Value(80.0) : ({ const Value t9934 = ({ Value t9932; t9932 = ({ const Value t9933 = get(land3_13155->v, NM(708), SITE(6079)); if (t9933.none()) goto L9931; get(t9933, NM(711), SITE(6080)); }); L9931: t9932; }); !t9934.none() ? t9934 : Value(100.0); })); })));
Value zones_13282 = listed({listed({Value(0.0), base11_13281})});
for (Walk t9936(arcs_13254); t9936.next();) { Value o_13499 = t9936.now();
if (truthy(({ const bool t9937 = less(get(o_13499, NM(646), SITE(6084)), Value(900.0), 0); !t9937 ? Value(t9937) : base11_13281; }))) {
{
double v_13500 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_13499, NM(646), SITE(6085))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_13500), base11_13281, 0)) {
(void)({ double t9939 = (num(get(o_13499, NM(7), SITE(6086))) - 120.0); f674(Value(t9939), ({ Value t9938 = get(o_13499, NM(7), SITE(6087)); add(t9938, get(o_13499, NM(85), SITE(6088))); }), Jmax(30.0, v_13500), zones_13282); });
}
}
}
}
for (Walk t9940(tunnels_13280); t9940.next();) { Value t_13501 = t9940.now();
(void)({ double t9942 = (num(get(t_13501, NM(7), SITE(6089))) - 250.0); Value t9943 = ({ Value t9941 = get(t_13501, NM(7), SITE(6090)); add(t9941, get(t_13501, NM(85), SITE(6091))); }); f674(Value(t9942), t9943, (equal(get(out10_13229, NM(671), SITE(6092)), TX(593)) ? 100.0 : 70.0), zones_13282); });
}
(void)({ const Value t9944 = get(out10_13229, NM(703), SITE(6093)); ({ const Value t9945[] = {Value(function(w675, "", 2, {out10_13229, L5_13226, zones_13282}, 2))}; invoke(t9944, NM(21), SITE(6094), t9945, uint32_t(1)); }); });
if (equal(get(out10_13229, NM(671), SITE(6095)), TX(486))) {
{
(void)f674(Value(0.0), Value(600.0), 70.0, zones_13282);
(void)f674(Value((num(L5_13226) - 600.0)), L5_13226, 70.0, zones_13282);
}
}
Value cuts2_13284 = ({ const Value t9946 = zones_13282; ({ const Value t9947[] = {Value(1.0)}; invoke(t9946, NM(74), SITE(6096), t9947, uint32_t(1)); }); }); Value marks5_13285 = ({ const Value t9955 = ({ const Value t9953 = ({ Arr* t9948 = array(1); spread(t9948, ({ const Value t9949[] = {({ Arr* t9950 = array(2); t9950->push(Value(0.0)); spread(t9950, ({ const Value t9951 = cuts2_13284; ({ const Value t9952[] = {Value(function(w676, "", 1, {}, 2))}; invoke(t9951, NM(206), SITE(6097), t9952, uint32_t(1)); }); })); Value{t9950}; })}; construct(global(NM(306), SITE(6098)), t9949, uint32_t(1)); })); Value{t9948}; }); ({ const Value t9954[] = {Value(function(w677, "", 2, {}, 2))}; invoke(t9953, NM(78), SITE(6099), t9954, uint32_t(1)); }); }); ({ const Value t9956[] = {Value(function(w678, "", 1, {L5_13226}, 2))}; invoke(t9955, NM(70), SITE(6100), t9956, uint32_t(1)); }); }); Value lim22_13286 = ({ const Value t9957 = marks5_13285; ({ const Value t9958[] = {Value(function(w679, "", 1, {base11_13281, cuts2_13284}, 2))}; invoke(t9957, NM(16), SITE(6101), t9958, uint32_t(1)); }); });
(void)({ const Value t9959 = Value(array()); set(out10_13229, NM(712), t9959, SITE(6102)); t9959; });
{ double i_13513 = 0.0;
for (; ({ double t9961 = i_13513; less(Value(t9961), lengthOf(marks5_13285, SITE(6103)), 0); }); (i_13513 = (i_13513 + 1.0))) {
{
Value l_13514 = ({ const Value t9962 = get(out10_13229, NM(712), SITE(6104)); ({ const Value t9963[] = {Value((-1.0))}; invoke(t9962, NM(81), SITE(6105), t9963, uint32_t(1)); }); });
if (truthy(({ const Value t9973 = l_13514; !truthy(t9973) ? t9973 : ({ const bool t9972 = ({ Value t9964 = get(l_13514, NM(296), SITE(6106)); equal(t9964, element(lim22_13286, i_13513)); }); t9972 ? Value(t9972) : ({ const Value t9971 = ({ const Value t9969 = ({ const bool t9966 = (({ Value t9965 = element(lim22_13286, i_13513); less(t9965, get(l_13514, NM(296), SITE(6107)), 1); }) || !truthy(element(lim22_13286, i_13513))); !t9966 ? Value(t9966) : get(l_13514, NM(296), SITE(6108)); }); !truthy(t9969) ? t9969 : Value((({ Value t9968 = ({ const Value t9967 = element(marks5_13285, (i_13513 + 1.0)); !t9967.none() ? t9967 : L5_13226; }); (num(t9968) - num(element(marks5_13285, i_13513))); }) < 400.0)); }); !truthy(t9971) ? t9971 : Value(({ double t9970 = (i_13513 + 1.0); less(Value(t9970), lengthOf(marks5_13285, SITE(6109)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t9974 = get(out10_13229, NM(712), SITE(6110)); ({ const Value t9975[] = {made(SHAPE(102), {element(marks5_13285, i_13513), element(lim22_13286, i_13513)})}; invoke(t9974, NM(2), SITE(6111), t9975, uint32_t(1)); }); });
}
} }
(void)({ const Value t9976 = get(out10_13229, NM(712), SITE(6112)); ({ const Value t9977[] = {Value(function(w680, "", 2, {c2_13222, put7_13268, items_13265, Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0)}, 2))}; invoke(t9976, NM(21), SITE(6113), t9977, uint32_t(1)); }); });
if (truthy(get(R6_13223, NM(713), SITE(6114)))) {
(void)f682(out10_13229, put7_13268, seed2_13153);
}
(void)({ const Value t9978 = items_13265; ({ const Value t9979[] = {Value(function(w681, "", 2, {}, 2))}; invoke(t9978, NM(78), SITE(6115), t9979, uint32_t(1)); }); });
return out10_13229;
}
Value w623(const Call& c) { (void)c; Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value opt_13154 = c.fn->held_()[2]; Box* land3_13155 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* NAMES14_13158 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* levels_13164 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* wished_13177 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* owners_13180 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f623(c[0], REG_13156, seed2_13153, opt_13154, land3_13155, NAMES14_13158, N8_13171, journeys9_13163, JOURNEYS_13157, levels_13164, wished_13177, owners_13180)); }
// name 47873
Value w656(const Call& c) { (void)c;   const Value r4_13224 = c.fn->held_()[0]; const Value c2_13222 = c.fn->held_()[1]; Box* NAMES14_13158 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f698(r4_13224, get(c2_13222, NM(199), SITE(6197)), NAMES14_13158);
}
// function 47640
Value w722(const Call& c) { (void)c;     Value a2_13647 = c[0]; Value q2_13648 = c[1]; 
return Value(Jmod(num(({ double t10386 = (num(a2_13647) * 31.0); add(Value(t10386), ({ const Value t10384 = q2_13648; ({ const Value t10385[] = {Value(0.0)}; invoke(t10384, NM(738), SITE(6390), t10385, uint32_t(1)); }); })); })), 99991.0));
}
// each4 48206
Value f765(double a2_13783, Value b_13784, Value f3_13785, Box* find2_13194, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153, Box* N8_13171, Box* chapters_13165, Box* build9_13189) { 
Value c2_13786 = f736(Value(a2_13783), here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189);
while (true) {
{
(void)({ const Value t10570[] = {c2_13786}; call(f3_13785, undefined, t10570, uint32_t(1)); });
if (less(get(c2_13786, NM(101), SITE(6557)), b_13784, 3)) {
break;
}
(void)(c2_13786 = f736(add(get(c2_13786, NM(101), SITE(6558)), Value(0.01)), here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189));
}
}
return undefined;
}
// heading 48239
Value w777(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_13819 = c[0]; 
Value c2_13820 = f736(s2_13819, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189); double u_13821 = ({ double t10600 = (num(s2_13819) - num(get(c2_13820, NM(461), SITE(6580)))); (t10600 / num(get(c2_13820, NM(207), SITE(6581)))); });
return ({ const Value t10601[] = {Value(f734(c2_13820, seed2_13153)), Value(f734(f706(c2_13820, journeys9_13163, JOURNEYS_13157, seed2_13153), seed2_13153)), ({ const Value t10602[] = {Value(u_13821)}; call(G.S2_266, undefined, t10602, uint32_t(1)); })}; call(G.mix3_265, undefined, t10601, uint32_t(3)); });
}
// follow2 53039
Value f924(Value T6_15054, Value o_15055, Value dt_15056) { Globals& G = *now_; 
Value p_15057 = ({ const Value t12914[] = {o_15055}; call(G.partsOf_1790, undefined, t12914, uint32_t(1)); }); double y_15058 = (-(num(({ const Value t12915 = get(T6_15054, NM(4), SITE(8398)); ({ const Value t12916[] = {get(o_15055, NM(103), SITE(8399)), get(o_15055, NM(81), SITE(8400)), get(o_15055, NM(370), SITE(8401))}; invoke(t12915, NM(522), SITE(8402), t12916, uint32_t(3)); }); })) - 30.0));
(void)({ Value t12926 = ({ const Value t12918 = o_15055; Value t12917 = get(t12918, NM(639), SITE(8403)); if (!truthy(t12917)) { t12917 = Value(object()); set(t12918, NM(639), t12917, SITE(8404)); } t12917; }); Value t12927 = get(o_15055, NM(103), SITE(8405)); Value t12928 = get(o_15055, NM(370), SITE(8406)); double t12929 = (0.28 * num((truthy(p_15057) ? get(element(p_15057, 0.0), NM(85), SITE(8407)) : get(o_15055, NM(85), SITE(8408))))); Value t12930 = ({ const Value t12919[] = {o_15055}; call(G.two5_1617, undefined, t12919, uint32_t(1)); }); Value t12931 = ({ const Value t12923 = ({ Value t12921; t12921 = ({ const Value t12922 = p_15057; if (t12922.none()) goto L12920; element(t12922, 1.0); }); L12920: t12921; }); truthy(t12923) ? t12923 : null; }); f923(t12926, t12927, Value(y_15058), t12928, t12929, dt_15056, 0.0, Value(0.0), t12930, t12931, (truthy(({ const Value t12925[] = {o_15055}; call(G.two5_1617, undefined, t12925, uint32_t(1)); })) ? ({ const Value t12924 = get(o_15055, NM(804), SITE(8409)); truthy(t12924) ? t12924 : Value(0.0); }) : null)); });
return get(o_15055, NM(639), SITE(8410));
}
// y 56509
double f936(Value h4_15179, Value K2_15135, double g_15152) { 
return ({ Value t13301 = get(K2_15135, NM(872), SITE(8723)); (num(t13301) - ((num(h4_15179) - num(get(K2_15135, NM(873), SITE(8724)))) * g_15152)); });
}
// thing 58169
Value f990(Value K2_15578, Value name_15579, Value R6_15580, bool far8_15581, Value L5_15582) { 
const Value t14217 = K2_15578; needObject(t14217); Value c2_15583 = get(t14217, NM(186), SITE(9313)); Value w_15584 = get(t14217, NM(4), SITE(9314)); Value t_15585 = get(t14217, NM(174), SITE(9315)); Value tint4_15586 = get(t14217, NM(168), SITE(9316)); Value line10_15587 = get(t14217, NM(49), SITE(9317)); Value bone2_15588 = get(t14217, NM(899), SITE(9318)); Value area6_15589 = get(t14217, NM(487), SITE(9319)); Value disc2_15590 = get(t14217, NM(349), SITE(9320)); Value S44_15591 = get(t14217, NM(863), SITE(9321)); Value o_15592 = get(t14217, NM(171), SITE(9322)); Value time_15593 = get(t14217, NM(507), SITE(9323)); const Value t14218 = listOf(R6_15580); Value x_15594 = element(t14218, 0.0); Value y_15595 = element(t14218, 1.0); Value it_15596 = ({ const Value t14219[] = {({ const Value t14220 = get(o_15592, NM(792), SITE(9324)); truthy(t14220) ? t14220 : TX(801); })}; call(tint4_15586, undefined, t14219, uint32_t(1)); });

Value T6_15600 = element(({ Obj* t14221 = object(92); t14221->put(NM(160), Value(function(w995, "lid", 0, {x_15594, y_15595, c2_15583, tint4_15586, o_15592, w_15584, line10_15587, area6_15589}, 2))); t14221->put(NM(919), Value(function(w997, "carton", 0, {x_15594, y_15595, it_15596, tint4_15586, area6_15589, S44_15591, c2_15583, w_15584, line10_15587}, 2))); t14221->put(NM(920), Value(function(w998, "pouch", 0, {area6_15589, x_15594, y_15595, it_15596, S44_15591, tint4_15586, c2_15583, w_15584, line10_15587}, 2))); t14221->put(NM(921), Value(function(w999, "foil", 0, {area6_15589, x_15594, y_15595, tint4_15586, it_15596, S44_15591, c2_15583, w_15584, line10_15587}, 2))); t14221->put(NM(922), Value(function(w1000, "cup", 0, {x_15594, y_15595, tint4_15586, o_15592, area6_15589}, 2))); t14221->put(NM(923), Value(function(w1001, "can", 0, {x_15594, y_15595, it_15596, area6_15589}, 2))); t14221->put(NM(924), Value(function(w1002, "bottle", 0, {x_15594, y_15595, tint4_15586, o_15592, t_15585, c2_15583, w_15584, time_15593, S44_15591, area6_15589}, 2))); t14221->put(NM(925), Value(function(w1003, "beer", 0, {x_15594, y_15595, tint4_15586, area6_15589}, 2))); t14221->put(NM(599), Value(function(w1004, "cone", 0, {area6_15589, x_15594, y_15595, tint4_15586, disc2_15590, o_15592}, 2))); t14221->put(NM(926), Value(function(w1005, "bread", 0, {x_15594, y_15595, tint4_15586, area6_15589}, 2))); t14221->put(NM(927), Value(function(w1006, "pretzel", 0, {tint4_15586, c2_15583, x_15594, y_15595}, 2))); t14221->put(NM(928), Value(function(w1007, "banana", 0, {tint4_15586, c2_15583, x_15594, y_15595}, 2))); t14221->put(NM(929), Value(function(w1008, "melon", 0, {area6_15589, x_15594, y_15595, tint4_15586}, 2))); t14221->put(NM(930), Value(function(w1009, "bowl", 0, {area6_15589, x_15594, y_15595, tint4_15586}, 2))); t14221->put(NM(931), Value(function(w1010, "corn", 0, {x_15594, y_15595, tint4_15586, area6_15589}, 2))); t14221->put(NM(932), Value(function(w1011, "cig", 0, {x_15594, y_15595, tint4_15586, c2_15583, time_15593, disc2_15590, line10_15587, w_15584}, 2))); t14221->put(NM(933), Value(function(w1012, "phone", 0, {x_15594, y_15595, tint4_15586, area6_15589}, 2))); t14221->put(NM(934), Value(function(w1013, "camera", 0, {x_15594, y_15595, tint4_15586, area6_15589}, 2))); t14221->put(NM(935), Value(function(w1014, "binoc", 0, {x_15594, y_15595, tint4_15586, area6_15589}, 2))); t14221->put(NM(788), Value(function(w1015, "bag", 0, {x_15594, y_15595, tint4_15586, o_15592, area6_15589, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(936), Value(function(w1016, "case", 0, {x_15594, y_15595, tint4_15586, o_15592, area6_15589, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(937), Value(function(w1017, "gascan", 0, {x_15594, y_15595, tint4_15586, area6_15589, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(938), Value(function(w1018, "bucket", 0, {area6_15589, x_15594, y_15595, tint4_15586, o_15592, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(939), Value(function(w1019, "ext", 0, {x_15594, y_15595, area6_15589, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(940), Value(function(w1020, "broom", 0, {x_15594, y_15595, tint4_15586, area6_15589, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(941), Value(function(w1021, "shovel", 0, {x_15594, y_15595, tint4_15586, area6_15589, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(942), Value(function(w1022, "rake", 0, {x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(943), Value(function(w1023, "squeegee", 0, {x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(944), Value(function(w1024, "rag", 0, {area6_15589, x_15594, y_15595, tint4_15586, o_15592}, 2))); t14221->put(NM(945), Value(function(w1025, "hose", 0, {x_15594, y_15595, tint4_15586, c2_15583, w_15584, time_15593, line10_15587}, 2))); t14221->put(NM(946), Value(function(w1026, "nozzle", 0, {x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(791), Value(function(w1027, "umbrella", 0, {x_15594, y_15595, S44_15591, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(16), Value(function(w1028, "map", 0, {area6_15589, x_15594, y_15595, tint4_15586}, 2))); t14221->put(NM(947), Value(function(w1029, "paper", 0, {x_15594, y_15595, tint4_15586, area6_15589}, 2))); t14221->put(NM(948), Value(function(w1030, "book", 0, {x_15594, y_15595, it_15596, area6_15589}, 2))); t14221->put(NM(949), Value(function(w1031, "pistol", 0, {x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(950), Value(function(w1032, "loot", 0, {disc2_15590, x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(951), Value(function(w1033, "cash", 0, {x_15594, y_15595, tint4_15586, area6_15589}, 2))); t14221->put(NM(952), Value(function(w1034, "sticks", 0, {L5_15582, x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(953), Value(function(w1035, "skis", 0, {S44_15591, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(954), Value(function(w1036, "stick", 0, {x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(955), Value(function(w1037, "cane", 0, {x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(261), Value(function(w1038, "ball", 0, {disc2_15590, x_15594, y_15595, tint4_15586, o_15592}, 2))); t14221->put(NM(956), Value(function(w1039, "bigball", 0, {disc2_15590, x_15594, y_15595, it_15596}, 2))); t14221->put(NM(957), Value(function(w1040, "club", 0, {K2_15578, x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(958), Value(function(w1041, "balloon", 0, {time_15593, x_15594, y_15595, c2_15583, it_15596, tint4_15586, line10_15587, w_15584}, 2))); t14221->put(NM(959), Value(function(w1042, "flowers", 0, {x_15594, y_15595, tint4_15586, disc2_15590, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(960), Value(function(w1043, "fish", 0, {c2_15583, x_15594, y_15595, tint4_15586, area6_15589}, 2))); t14221->put(NM(961), Value(function(w1044, "rod", 0, {x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(962), Value(function(w1045, "handfan", 0, {area6_15589, x_15594, y_15595, it_15596}, 2))); t14221->put(NM(963), Value(function(w1046, "hammer", 0, {x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(964), Value(function(w1047, "wrench", 0, {x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(965), Value(function(w1048, "ratchet", 0, {x_15594, y_15595, tint4_15586, disc2_15590, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(966), Value(function(w1049, "grinder", 0, {bone2_15588, x_15594, y_15595, tint4_15586, disc2_15590, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(967), Value(function(w1050, "torch", 0, {x_15594, y_15595, tint4_15586, c2_15583, area6_15589, line10_15587, w_15584}, 2))); t14221->put(NM(968), Value(function(w1051, "jack", 0, {x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(969), Value(function(w1052, "knife", 0, {x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(970), Value(function(w1053, "cuffs", 0, {disc2_15590, x_15594, y_15595, tint4_15586}, 2))); t14221->put(NM(971), Value(function(w1054, "ticket", 0, {x_15594, y_15595, tint4_15586, area6_15589}, 2))); t14221->put(NM(972), Value(function(w1055, "mic", 0, {x_15594, y_15595, tint4_15586, disc2_15590, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(297), Value(function(w1056, "hat", 0, {area6_15589, x_15594, y_15595, tint4_15586, o_15592}, 2))); t14221->put(NM(973), Value(function(w1057, "tray", 0, {x_15594, y_15595, tint4_15586, area6_15589}, 2))); t14221->put(NM(974), Value(function(w1058, "basket", 0, {area6_15589, x_15594, y_15595, tint4_15586, disc2_15590}, 2))); t14221->put(NM(975), Value(function(w1059, "guitar", 0, {S44_15591, L5_15582, tint4_15586, disc2_15590, o_15592, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(976), Value(function(w1060, "accordion", 0, {S44_15591, L5_15582, tint4_15586, area6_15589}, 2))); t14221->put(NM(977), Value(function(w1061, "fiddle", 0, {S44_15591, L5_15582, tint4_15586, disc2_15590, x_15594, y_15595, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(978), Value(function(w1062, "trumpet", 0, {S44_15591, tint4_15586, area6_15589, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(979), Value(function(w1063, "flute", 0, {S44_15591, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(980), Value(function(w1064, "harp", 0, {S44_15591, tint4_15586, area6_15589}, 2))); t14221->put(NM(981), Value(function(w1065, "gun", 0, {x_15594, y_15595, tint4_15586, it_15596, line10_15587, c2_15583, w_15584, area6_15589}, 2))); t14221->put(NM(982), Value(function(w1066, "spraygun", 0, {x_15594, y_15595, tint4_15586, area6_15589, it_15596, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(983), Value(function(w1067, "stinger", 0, {x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(146), Value(function(w1068, "bar", 0, {x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(984), Value(function(w1069, "probe", 0, {x_15594, y_15595, tint4_15586, disc2_15590, it_15596, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(985), Value(function(w1070, "pad", 0, {x_15594, y_15595, tint4_15586, area6_15589}, 2))); t14221->put(NM(986), Value(function(w1071, "plug", 0, {x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(987), Value(function(w1072, "pan", 0, {tint4_15586, area6_15589, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(988), Value(function(w1073, "gongs", 0, {tint4_15586, disc2_15590, line10_15587, c2_15583, w_15584, area6_15589}, 2))); t14221->put(NM(153), Value(function(w1074, "pipe", 0, {x_15594, y_15595, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(980), Value(function(w1075, "harp", 0, {x_15594, y_15595, tint4_15586, area6_15589}, 2))); t14221->put(NM(989), Value(function(w1076, "drum", 0, {area6_15589, tint4_15586}, 2))); t14221->put(NM(488), Value(function(w1077, "box", 0, {S44_15591, y_15595, tint4_15586, o_15592, area6_15589}, 2))); t14221->put(NM(990), Value(function(w1078, "crate", 0, {S44_15591, y_15595, tint4_15586, disc2_15590, o_15592, area6_15589}, 2))); t14221->put(NM(991), Value(function(w1079, "baby", 0, {bone2_15588, x_15594, y_15595, tint4_15586, o_15592, disc2_15590}, 2))); t14221->put(NM(992), Value(function(w1080, "case2", 0, {S44_15591, y_15595, tint4_15586, area6_15589}, 2))); t14221->put(NM(993), Value(function(w1081, "sack", 0, {c2_15583, S44_15591, tint4_15586, w_15584, line10_15587}, 2))); t14221->put(NM(953), Value(function(w1082, "skis", 0, {x_15594, y_15595, it_15596, tint4_15586, line10_15587, c2_15583, w_15584}, 2))); t14221->put(NM(994), Value(function(w1083, "surf", 0, {c2_15583, x_15594, y_15595, it_15596, line10_15587, w_15584}, 2))); t14221->put(NM(995), Value(function(w1084, "tyre", 0, {disc2_15590, x_15594, y_15595, tint4_15586}, 2))); t14221->put(NM(996), Value(function(w1085, "headload", 0, {area6_15589, S44_15591, tint4_15586, disc2_15590}, 2))); t14221->put(NM(997), Value(function(w1086, "jerry", 0, {S44_15591, tint4_15586, area6_15589}, 2))); t14221->put(NM(998), Value(function(w1087, "balls", 0, {time_15593, disc2_15590, S44_15591, tint4_15586}, 2))); Value{t14221}; }), name_15579);
(void)({ Value t14223; t14223 = ({ const Value t14224 = T6_15600; if (t14224.none()) goto L14222; call(t14224, undefined, nullptr, uint32_t(0)); }); L14222: t14223; });
return undefined;
}
// ring 60524
Value w1144(const Call& c) { (void)c;   const bool fine2_16227 = truthy(c.fn->held_()[0]); const Value al_16224 = c.fn->held_()[1]; const double edge8_16228 = num(c.fn->held_()[2]); Box* c2_16214 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_16218 = c.fn->held_()[4]; const double lw_16225 = num(c.fn->held_()[5]);   
if (!fine2_16227) {
return undefined;
}
(void)({ Value t17042 = c2_16214->v; ({ const double t17041 = (num(al_16224) * edge8_16228); set(t17042, NM(30), Value(t17041), SITE(10840)); t17041; }); });
(void)({ Value t17045 = c2_16214->v; ({ const Value t17044 = ({ const Value t17043 = get(o_16218, NM(49), SITE(10841)); truthy(t17043) ? t17043 : TX(1021); }); set(t17045, NM(289), t17044, SITE(10842)); t17044; }); });
(void)({ const double t17046 = (lw_16225 * 2.0); set(c2_16214->v, NM(290), Value(t17046), SITE(10843)); t17046; });
(void)({ const Value t17047 = c2_16214->v; invoke(t17047, NM(291), SITE(10844), nullptr, uint32_t(0)); });
(void)({ const Value t17048 = al_16224; set(c2_16214->v, NM(30), t17048, SITE(10845)); t17048; });
return undefined;
}
// r 62957
Value w1270(const Call& c) { Globals& G = *now_; (void)c;   const Value i_17106 = c.fn->held_()[0];  Value n3_17127 = c[0]; 
return ({ const Value t19472[] = {({ const Value t19473 = get(i_17106, NM(516), SITE(12365)); truthy(t19473) ? t19473 : Value(1.0); }), n3_17127}; call(G.hash_268, undefined, t19472, uint32_t(2)); });
}
// function 63857
Value w1331(const Call& c) { (void)c;   const Value a2_17416 = c.fn->held_()[0]; const Value b_17417 = c.fn->held_()[1];  Value y_17422 = c[0]; 
return listed({listed({a2_17416, y_17422}), listed({b_17417, y_17422})});
}
// play 64209
Value f1347(Value a2_17507, Value home2_17508, Value S44_17499) { 
return ({ const Value t20596 = Value(function(w1348, "", 0, {S44_17499, a2_17507, home2_17508}, 0)); call(t20596, undefined, nullptr, uint32_t(0)); });
}
// n 65097
Value w1502(const Call& c) { (void)c;     Value S44_17823 = c[0]; 
return ({ const Value t22486 = S44_17823; ({ const Value t22487[] = {Value(3.0), Value(4.0)}; invoke(t22486, NM(1137), SITE(14309), t22487, uint32_t(2)); }); });
}
// function 65448
Value w1561(const Call& c) { (void)c;     Value b_17946 = c[0]; 
return ({ const Value t23349 = b_17946; ({ const Value t23350[] = {TX(1183), Value(2.5)}; invoke(t23349, NM(1140), SITE(14823), t23350, uint32_t(2)); }); });
}
// function 66473
static Sleeper g1670(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18199 = c.fn->held_()[0]; const Value v_18195 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25476 = a2_18199; ({ const Value t25477[] = {get(v_18195, NM(7), SITE(16335)), get(v_18195, NM(271), SITE(16336)), made(SHAPE(282), {Value(true)})}; invoke(t25476, NM(1136), SITE(16337), t25477, uint32_t(3)); }); })});
(void)({ const bool t25478 = true; set(a2_18199, NM(1144), Value(t25478), SITE(16338)); t25478; });
co_return undefined;
}
Value w1670(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1670(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67005
Value w1739(const Call& c) { (void)c;   const Value S44_18369 = c.fn->held_()[0];  Value a2_18379 = c[0]; Value i_18380 = c[1]; 
return ({ const Value t26551 = a2_18379; ({ const Value t26552[] = {Value(({ double t26553 = (num(get(S44_18369, NM(7), SITE(16991))) - 0.9); (t26553 + (num(i_18380) * 1.8)); })), get(S44_18369, NM(522), SITE(16992))}; invoke(t26551, NM(1136), SITE(16993), t26552, uint32_t(2)); }); });
}
// function 69249
static Sleeper g1863(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18797 = c[0]; 
const Value t29113 = listOf(({ const Value t29112[] = {S44_18797, TX(1130), Value(2.0), TX(13), Value(1.7)}; call(G.group5_2188, undefined, t29112, uint32_t(5)); })); Value a2_18798 = element(t29113, 0.0); Value b_18799 = element(t29113, 1.0); Value c2_18800 = ({ const Value t29114 = S44_18797; ({ const Value t29115[] = {TX(1123), TX(13)}; invoke(t29114, NM(1138), SITE(18652), t29115, uint32_t(2)); }); }); Value g_18801 = ({ const Value t29116 = S44_18797; ({ const Value t29117[] = {TX(1774), Value((num(get(a2_18798, NM(7), SITE(18653))) - 0.85)), get(S44_18797, NM(522), SITE(18654)), made(SHAPE(8), {Value(0.5)})}; invoke(t29116, NM(411), SITE(18655), t29117, uint32_t(4)); }); });
(void)({ const Value t29121 = ({ const Value t29120 = ({ const Value t29119 = ({ const Value t29118 = TX(1379); set(b_18799, NM(361), t29118, SITE(18656)); t29118; }); set(a2_18798, NM(361), t29119, SITE(18657)); t29119; }); set(b_18799, NM(698), t29120, SITE(18658)); t29120; }); set(a2_18798, NM(698), t29121, SITE(18659)); t29121; });
(void)({ const Value t29122 = c2_18800; const Value t29124 = get(t29122, NM(7), SITE(18660)); const double t29125 = (num(t29124) - 5.0); set(t29122, NM(7), Value(t29125), SITE(18661)); t29125; });
Value tie_18802 = ({ const Value t29126 = S44_18797; ({ const Value t29127[] = {({ const Value t29128 = Value(function(w1864, "", 0, {g_18801, a2_18798, b_18799}, 0)); call(t29128, undefined, nullptr, uint32_t(0)); })}; invoke(t29126, NM(453), SITE(18662), t29127, uint32_t(1)); }); });
(void)({ tie_18802; undefined; });
(void)(co_await Each{({ const Value t29129 = S44_18797; ({ const Value t29130[] = {({ const Value t29131 = a2_18798; ({ const Value t29132[] = {add(get(S44_18797, NM(7), SITE(18663)), Value(0.85)), get(S44_18797, NM(522), SITE(18664)), made(SHAPE(293), {Value(0.6), Value(true)})}; invoke(t29131, NM(1136), SITE(18665), t29132, uint32_t(3)); }); }), ({ const Value t29133 = b_18799; ({ const Value t29134[] = {Value((num(get(S44_18797, NM(7), SITE(18666))) - 0.85)), get(S44_18797, NM(522), SITE(18667)), made(SHAPE(293), {Value(0.6), Value(true)})}; invoke(t29133, NM(1136), SITE(18668), t29134, uint32_t(3)); }); })}; invoke(t29129, NM(292), SITE(18669), t29130, uint32_t(2)); }); })});
(void)({ const double t29135 = 0.02; set(g_18801, NM(145), Value(t29135), SITE(18670)); t29135; });
(void)({ const double t29137 = ({ const double t29136 = 0.0; set(b_18799, NM(698), Value(t29136), SITE(18671)); t29136; }); set(a2_18798, NM(698), Value(t29137), SITE(18672)); t29137; });
(void)(co_await Each{({ const Value t29138 = S44_18797; ({ const Value t29139[] = {({ const Value t29140 = a2_18798; ({ const Value t29141[] = {TX(1511), Value(3.0)}; invoke(t29140, NM(1140), SITE(18673), t29141, uint32_t(2)); }); }), ({ const Value t29142 = b_18799; ({ const Value t29143[] = {TX(1133), Value(3.0)}; invoke(t29142, NM(1140), SITE(18674), t29143, uint32_t(2)); }); })}; invoke(t29138, NM(292), SITE(18675), t29139, uint32_t(2)); }); })});
(void)({ const Value t29144 = S44_18797; ({ const Value t29145[] = {({ const Value t29146 = c2_18800; ({ const Value t29147[] = {Value((num(get(S44_18797, NM(7), SITE(18676))) - 2.4)), get(S44_18797, NM(522), SITE(18677)), G.slow3_2187}; invoke(t29146, NM(1136), SITE(18678), t29147, uint32_t(3)); }); })}; invoke(t29144, NM(453), SITE(18679), t29145, uint32_t(1)); }); });
(void)({ const double t29148 = 1.0; set(g_18801, NM(66), Value(t29148), SITE(18680)); t29148; });
(void)({ const Value t29149 = S44_18797; ({ const Value t29150[] = {TX(1587), Value((-20.0)), g_18801}; invoke(t29149, NM(1122), SITE(18681), t29150, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29151 = S44_18797; ({ const Value t29152[] = {({ const Value t29153 = a2_18798; ({ const Value t29154[] = {TX(286), Value(1.6)}; invoke(t29153, NM(1140), SITE(18682), t29154, uint32_t(2)); }); }), ({ const Value t29155 = b_18799; ({ const Value t29156[] = {TX(286), Value(1.6)}; invoke(t29155, NM(1140), SITE(18683), t29156, uint32_t(2)); }); })}; invoke(t29151, NM(292), SITE(18684), t29152, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29157 = c2_18800; ({ const Value t29158[] = {TX(929), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29157, NM(1140), SITE(18685), t29158, uint32_t(3)); }); })});
(void)({ const double t29159 = 0.0; set(g_18801, NM(66), Value(t29159), SITE(18686)); t29159; });
(void)({ const double t29160 = 0.5; set(g_18801, NM(145), Value(t29160), SITE(18687)); t29160; });
(void)({ const Value t29162 = ({ const Value t29161 = TX(1379); set(b_18799, NM(698), t29161, SITE(18688)); t29161; }); set(a2_18798, NM(698), t29162, SITE(18689)); t29162; });
(void)(co_await Each{({ const Value t29163 = S44_18797; ({ const Value t29164[] = {({ const Value t29165 = a2_18798; ({ const Value t29166[] = {add(element(get(S44_18797, NM(545), SITE(18690)), 1.0), Value(4.0)), get(S44_18797, NM(522), SITE(18691)), made(SHAPE(293), {Value(1.0), Value(true)})}; invoke(t29165, NM(1136), SITE(18692), t29166, uint32_t(3)); }); }), ({ const Value t29167 = b_18799; ({ const Value t29168[] = {add(element(get(S44_18797, NM(545), SITE(18693)), 1.0), Value(2.3)), get(S44_18797, NM(522), SITE(18694)), made(SHAPE(293), {Value(1.0), Value(true)})}; invoke(t29167, NM(1136), SITE(18695), t29168, uint32_t(3)); }); }), ({ const Value t29169 = Value(function(w1865, "", 0, {S44_18797, c2_18800}, 0)); call(t29169, undefined, nullptr, uint32_t(0)); })}; invoke(t29163, NM(292), SITE(18696), t29164, uint32_t(3)); }); })});
(void)({ const bool t29172 = ({ const bool t29171 = ({ const bool t29170 = true; set(b_18799, NM(1144), Value(t29170), SITE(18697)); t29170; }); set(a2_18798, NM(1144), Value(t29171), SITE(18698)); t29171; }); set(g_18801, NM(1144), Value(t29172), SITE(18699)); t29172; });
(void)(co_await Each{({ const Value t29173 = c2_18800; ({ const Value t29174[] = {Value(1.0), G.slow3_2187}; invoke(t29173, NM(143), SITE(18700), t29174, uint32_t(2)); }); })});
co_return undefined;
}
Value w1863(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1863(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72323
Value w1960(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19145 = c.fn->held_()[0]; const Value C7_19148 = c.fn->held_()[1]; const Value c2_19139 = c.fn->held_()[2]; const Value o_19144 = c.fn->held_()[3]; const bool big4_19150 = truthy(c.fn->held_()[4]); const Value name_19140 = c.fn->held_()[5];   
if (truthy(get(q2_19145, NM(1213), SITE(19795)))) {
{
(void)({ const Value t30525 = get(C7_19148, NM(116), SITE(19796)); set(c2_19139, NM(27), t30525, SITE(19797)); t30525; });
(void)({ const Value t30526 = c2_19139; ({ const Value t30527[] = {get(q2_19145, NM(129), SITE(19798))}; invoke(t30526, NM(204), SITE(19799), t30527, uint32_t(1)); }); });
}
}
(void)f1957(TX(74), q2_19145, big4_19150, name_19140, c2_19139, C7_19148);
if (truthy(get(o_19144, NM(911), SITE(19800)))) {
{
(void)({ const Value t30528 = c2_19139; invoke(t30528, NM(35), SITE(19801), nullptr, uint32_t(0)); });
(void)({ const Value t30529 = c2_19139; ({ const Value t30530[] = {get(q2_19145, NM(129), SITE(19802))}; invoke(t30529, NM(121), SITE(19803), t30530, uint32_t(1)); }); });
(void)({ const Value t30531 = get(C7_19148, NM(117), SITE(19804)); set(c2_19139, NM(27), t30531, SITE(19805)); t30531; });
(void)({ const Value t30532 = c2_19139; ({ const Value t30533[] = {({ Value t30535 = G.PATCH2_2257; element(t30535, ({ Value t30534 = get(o_19144, NM(911), SITE(19806)); Jmod(num(t30534), num(lengthOf(G.PATCH2_2257, SITE(19807)))); })); })}; invoke(t30532, NM(204), SITE(19808), t30533, uint32_t(1)); }); });
(void)({ const Value t30536 = c2_19139; invoke(t30536, NM(40), SITE(19809), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t30537 = get(q2_19145, NM(1225), SITE(19810)); !truthy(t30537) ? t30537 : Value(big4_19150); }))) {
{
(void)({ const Value t30538 = get(C7_19148, NM(473), SITE(19811)); set(c2_19139, NM(289), t30538, SITE(19812)); t30538; });
(void)({ const double t30539 = 0.06; set(c2_19139, NM(290), Value(t30539), SITE(19813)); t30539; });
(void)({ const Value t30540 = c2_19139; ({ const Value t30541[] = {get(q2_19145, NM(1225), SITE(19814))}; invoke(t30540, NM(291), SITE(19815), t30541, uint32_t(1)); }); });
}
}
return undefined;
}
// function 78731
Value w2056(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_20563 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_20562 = c.fn->held_()[1]; const Value s2_20560 = c.fn->held_()[2]; const Value R6_20561 = c.fn->held_()[3];  Value p2_20564 = c[0]; 
bool low9_20565 = (std::cos((({ Value t33064 = q2_20563->v; (num(t33064) * num(G.TAU30_2493)); }) / 9.0)) < 0.1);
(void)({ const Value t33065 = p2_20564; ({ const Value t33066[] = {TX(1875), TX(1876), G.INK5_2494, Value(0.004)}; invoke(t33065, NM(473), SITE(21358), t33066, uint32_t(4)); }); });
(void)({ const Value t33067 = p2_20564; ({ const Value t33068[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_20562}; invoke(t33067, NM(61), SITE(21359), t33068, uint32_t(5)); }); });
{ double e_20566 = 0.0;
for (; (e_20566 < 9.0); (e_20566 = (e_20566 + 1.0))) {
(void)({ const Value t33070 = p2_20564; ({ const Value t33071[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_20566 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_20566 * 0.025)))})}), TX(1877), Value(0.007)}; invoke(t33070, NM(117), SITE(21360), t33071, uint32_t(3)); }); });
} }
(void)({ const Value t33072 = p2_20564; ({ const Value t33073[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1868)}; invoke(t33072, NM(124), SITE(21361), t33073, uint32_t(2)); }); });
{ double e_20567 = 0.0;
for (; (e_20567 < 6.0); (e_20567 = (e_20567 + 1.0))) {
(void)({ const Value t33075 = p2_20564; ({ const Value t33076[] = {listed({listed({Value(((-0.106) - (e_20567 * 0.005))), Value((0.458 + (e_20567 * 0.025)))}), listed({Value((0.106 + (e_20567 * 0.005))), Value((0.458 + (e_20567 * 0.025)))})}), TX(1878), Value(0.006)}; invoke(t33075, NM(117), SITE(21362), t33076, uint32_t(3)); }); });
} }
for (Walk t33077(listed({Value((-1.0)), Value(1.0)})); t33077.next();) { Value d_20568 = t33077.now();
{
(void)({ const Value t33078 = p2_20564; ({ const Value t33079[] = {listed({listed({Value((num(d_20568) * 0.035)), Value(0.17)}), listed({Value((num(d_20568) * 0.083)), Value(0.6)})}), G.INK5_2494, Value(0.022)}; invoke(t33078, NM(117), SITE(21363), t33079, uint32_t(3)); }); });
(void)({ const Value t33080 = p2_20564; ({ const Value t33081[] = {listed({listed({Value((num(d_20568) * 0.035)), Value(0.17)}), listed({Value((num(d_20568) * 0.083)), Value(0.6)})}), TX(1879), Value(0.013)}; invoke(t33080, NM(117), SITE(21364), t33081, uint32_t(3)); }); });
(void)({ const Value t33082 = p2_20564; ({ const Value t33083[] = {Value(((num(d_20568) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1862), G.INK5_2494, Value(0.02)}; invoke(t33082, NM(61), SITE(21365), t33083, uint32_t(7)); }); });
(void)({ const Value t33084 = p2_20564; ({ const Value t33085[] = {Value((num(d_20568) * 0.083)), Value(0.638), Value(0.02), TX(1863), G.INK5_2494, Value(0.003)}; invoke(t33084, NM(171), SITE(21366), t33085, uint32_t(6)); }); });
}
}
(void)({ const Value t33086 = p2_20564; ({ const Value t33087[] = {Value(0.0), Value(0.52), Value(0.014), TX(1880), G.INK5_2494, Value(0.003)}; invoke(t33086, NM(171), SITE(21367), t33087, uint32_t(6)); }); });
(void)({ const Value t33088 = p2_20564; ({ const Value t33089[] = {TX(1881), Value(0.0), TX(1866), Value(0.008)}; invoke(t33088, NM(473), SITE(21368), t33089, uint32_t(4)); }); });
(void)({ const Value t33090 = p2_20564; ({ const Value t33091[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1882), Value(0.0)}; invoke(t33090, NM(61), SITE(21369), t33091, uint32_t(6)); }); });
if ((low9_20565 && !equal(get(s2_20560, NM(1399), SITE(21370)), Value(0.0)))) {
{
{ double n3_20569 = 0.0;
for (; (n3_20569 < 5.0); (n3_20569 = (n3_20569 + 1.0))) {
{
double x_20570 = ((-0.09) + (num(call(R6_20561, undefined, nullptr, uint32_t(0))) * 0.15)); double y_20571 = (0.24 + (num(call(R6_20561, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t33093 = p2_20564; ({ const Value t33094[] = {Value(x_20570), Value(y_20571), Value((0.04 + (num(call(R6_20561, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R6_20561, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R6_20561, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_2497 : G.CLOD_2498), Value(0.0), Value(0.008)}; invoke(t33093, NM(61), SITE(21371), t33094, uint32_t(7)); }); });
}
} }
(void)({ const Value t33095 = p2_20564; ({ const Value t33096[] = {glue({TX(1883)}), G.EARTH_2497, Value(0.0)}; invoke(t33095, NM(473), SITE(21372), t33096, uint32_t(3)); }); });
}
}
return undefined;
}
// function 79650
Value w2126(const Call& c) { (void)c;   const Value o_20930 = c.fn->held_()[0]; const Value c2_20931 = c.fn->held_()[1];  Value p_21064 = c[0]; Value x_21065 = c[1]; Value y_21066 = c[2]; Value k_21067 = c[3]; 
if ((equal(get(p_21064, NM(152), SITE(21823)), TX(85)) || equal(get(p_21064, NM(152), SITE(21824)), TX(86)))) {
(void)f2125(p_21064, x_21065, y_21066, k_21067, false, o_20930, c2_20931);
}
return undefined;
}
// dirt 80213
Value f2158(Value K2_21246, Value R6_21247, Value t_21248, double a2_21249, double b_21250) { Globals& G = *now_; 
const Value t34325 = K2_21246; needObject(t34325); Value c2_21251 = get(t34325, NM(186), SITE(22128)); Value PX_21252 = get(t34325, NM(523), SITE(22129)); Value PY_21253 = get(t34325, NM(524), SITE(22130)); Value world_21254 = get(t34325, NM(515), SITE(22131)); Value css12_21255 = get(t34325, NM(479), SITE(22132)); Value mixc18_21256 = get(t34325, NM(480), SITE(22133)); Value L5_21257 = get(t34325, NM(207), SITE(22134)); Value frost_21258 = get(t34325, NM(512), SITE(22135)); Value smear_21259 = get(t34325, NM(618), SITE(22136)); Value WHITE36_21260 = get(t34325, NM(1234), SITE(22137)); Value BLACK23_21261 = get(t34325, NM(1235), SITE(22138)); Value hash3_21262 = get(t34325, NM(1420), SITE(22139)); Value noise4_21263 = get(t34325, NM(1423), SITE(22140)); Value here3_21264 = get(t34325, NM(504), SITE(22141)); Value white2_21265 = get(t34325, NM(559), SITE(22142)); Value H7_21266 = get(world_21254, NM(42), SITE(22143)); Value sd_21267 = get(world_21254, NM(516), SITE(22144)); Value RR_21268 = ({ const Value t34326 = world_21254; ({ const Value t34327[] = {Value(a2_21249)}; invoke(t34326, NM(665), SITE(22145), t34327, uint32_t(1)); }); }); Value q2_21269 = ({ const Value t34328[] = {get(world_21254, NM(104), SITE(22146)), RR_21268}; call(G.soilOf_312, undefined, t34328, uint32_t(2)); }); Value soil_21270 = ({ const Value t34329[] = {({ const Value t34330[] = {({ const Value t34331 = L5_21257; ({ const Value t34332[] = {q2_21269}; invoke(t34331, NM(193), SITE(22147), t34332, uint32_t(1)); }); }), Value(0.7)}; call(frost_21258, undefined, t34330, uint32_t(2)); }), get(L5_21257, NM(104), SITE(22148)), Value((0.18 * num(get(L5_21257, NM(65), SITE(22149)))))}; call(mixc18_21256, undefined, t34329, uint32_t(3)); }); Value wet7_21271 = ({ const Value t34333[] = {({ const Value t34334 = get(here3_21264, NM(729), SITE(22150)); truthy(t34334) ? t34334 : Value(0.0); })}; call(G.clamp12_2559, undefined, t34333, uint32_t(1)); }); Value body3_21272 = ({ const Value t34335[] = {soil_21270, ({ const Value t34336[] = {({ const Value t34337[] = {soil_21270, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc18_21256, undefined, t34337, uint32_t(3)); }), BLACK23_21261, Value(0.3)}; call(mixc18_21256, undefined, t34336, uint32_t(3)); }), Value((0.75 * num(wet7_21271)))}; call(mixc18_21256, undefined, t34335, uint32_t(3)); }); Value calm2_21273 = ({ const Value t34338[] = {Value((1.0 - (num(smear_21259) / 2.0)))}; call(G.clamp12_2559, undefined, t34338, uint32_t(1)); }); Value e0_21274 = Value(function(w2159, "e0", 1, {world_21254, noise4_21263, sd_21267, calm2_21273}, 2)); Value e1_21275 = Value(function(w2160, "e1", 1, {world_21254, noise4_21263, sd_21267, calm2_21273}, 2));
Value g_21277 = Value(function(w2162, "g", 1, {t_21248}, 2));
(void)({ g_21277; undefined; });
(void)({ const Value t34339[] = {K2_21246, R6_21247, e0_21274, e1_21275, Value(a2_21249), Value(b_21250)}; call(G.band4_2561, undefined, t34339, uint32_t(6)); });
(void)({ const Value t34341 = ({ const Value t34340[] = {body3_21272}; call(css12_21255, undefined, t34340, uint32_t(1)); }); set(c2_21251, NM(27), t34341, SITE(22151)); t34341; });
(void)({ const Value t34342 = c2_21251; invoke(t34342, NM(204), SITE(22152), nullptr, uint32_t(0)); });
if ((({ Value t34343 = get(t_21248, NM(60), SITE(22153)); less(t34343, get(R6_21247, NM(613), SITE(22154)), 1); }) || ({ Value t34344 = get(t_21248, NM(129), SITE(22155)); less(t34344, get(R6_21247, NM(614), SITE(22156)), 0); }))) {
{
for (Walk t34345(listed({get(t_21248, NM(60), SITE(22157)), get(t_21248, NM(129), SITE(22158))})); t34345.next();) { Value e_21283 = t34345.now();
if ((less(e_21283, get(R6_21247, NM(613), SITE(22159)), 1) && less(e_21283, get(R6_21247, NM(614), SITE(22160)), 0))) {
{
double d_21284 = (equal(e_21283, get(t_21248, NM(60), SITE(22161))) ? (-1.0) : 1.0);
(void)({ const Value t34346 = c2_21251; invoke(t34346, NM(119), SITE(22162), nullptr, uint32_t(0)); });
Value l_21285 = Value(array());
{ double k_21286 = 0.0;
for (; (k_21286 <= 9.0); (k_21286 = (k_21286 + 1.0))) {
{
double z_21287 = (28.0 + ((8.0 * k_21286) / 9.0));
(void)({ const Value t34348 = l_21285; ({ const Value t34349[] = {listed({add(e_21283, Value((d_21284 * (1.2 + (3.4 * num(({ const Value t34350[] = {sd_21267, Value(1745.0), Value(Jround(num(e_21283))), Value(k_21286)}; call(hash3_21262, undefined, t34350, uint32_t(4)); }))))))), Value(z_21287)})}; invoke(t34348, NM(2), SITE(22163), t34349, uint32_t(1)); }); });
}
} }
(void)({ const Value t34351 = c2_21251; ({ const Value t34352[] = {({ const Value t34353[] = {Value((num(e_21283) - (d_21284 * 0.1))), Value(28.0)}; call(PX_21252, undefined, t34353, uint32_t(2)); }), ({ const Value t34354[] = {({ const Value t34355[] = {e_21283}; call(H7_21266, undefined, t34355, uint32_t(1)); }), Value(28.0)}; call(PY_21253, undefined, t34354, uint32_t(2)); })}; invoke(t34351, NM(326), SITE(22164), t34352, uint32_t(2)); }); });
for (Walk t34356(l_21285); t34356.next();) { const Value t34357 = listOf(t34356.now()); Value X_21288 = element(t34357, 0.0); Value z_21289 = element(t34357, 1.0);
(void)({ const Value t34358 = c2_21251; ({ const Value t34359[] = {({ const Value t34360[] = {X_21288, z_21289}; call(PX_21252, undefined, t34360, uint32_t(2)); }), ({ const Value t34361[] = {({ const Value t34362[] = {X_21288}; call(H7_21266, undefined, t34362, uint32_t(1)); }), z_21289}; call(PY_21253, undefined, t34361, uint32_t(2)); })}; invoke(t34358, NM(276), SITE(22165), t34359, uint32_t(2)); }); });
}
(void)({ const Value t34363 = c2_21251; ({ const Value t34364[] = {({ const Value t34365[] = {Value((num(e_21283) - (d_21284 * 0.1))), Value(36.0)}; call(PX_21252, undefined, t34365, uint32_t(2)); }), ({ const Value t34366[] = {({ const Value t34367[] = {e_21283}; call(H7_21266, undefined, t34367, uint32_t(1)); }), Value(36.0)}; call(PY_21253, undefined, t34366, uint32_t(2)); })}; invoke(t34363, NM(276), SITE(22166), t34364, uint32_t(2)); }); });
(void)({ const Value t34368 = c2_21251; invoke(t34368, NM(277), SITE(22167), nullptr, uint32_t(0)); });
(void)({ const Value t34370 = ({ const Value t34369[] = {body3_21272, Value(0.75)}; call(css12_21255, undefined, t34369, uint32_t(2)); }); set(c2_21251, NM(27), t34370, SITE(22168)); t34370; });
(void)({ const Value t34371 = c2_21251; invoke(t34371, NM(204), SITE(22169), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t34372(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t34372.next();) { const Value t34373 = listOf(t34372.now()); Value z_21290 = element(t34373, 0.0); Value w_21291 = element(t34373, 1.0); Value k_21292 = element(t34373, 2.0);
{
(void)({ const Value t34374[] = {K2_21246, R6_21247, Value(function(w2163, "", 1, {z_21290, w_21291, noise4_21263, sd_21267}, 2)), Value(function(w2164, "", 1, {z_21290, w_21291, noise4_21263, sd_21267}, 2)), Value(a2_21249), Value(b_21250)}; call(G.band4_2561, undefined, t34374, uint32_t(6)); });
(void)({ const Value t34377 = ({ const Value t34375[] = {({ const Value t34376[] = {body3_21272, BLACK23_21261, Value(0.5)}; call(mixc18_21256, undefined, t34376, uint32_t(3)); }), add(k_21292, Value((0.12 * num(wet7_21271))))}; call(css12_21255, undefined, t34375, uint32_t(2)); }); set(c2_21251, NM(27), t34377, SITE(22170)); t34377; });
(void)({ const Value t34378 = c2_21251; invoke(t34378, NM(204), SITE(22171), nullptr, uint32_t(0)); });
}
}
for (Walk t34379(listed({Value(30.0), Value(31.9), Value(33.7)})); t34379.next();) { Value z_21295 = t34379.now();
{
(void)({ const Value t34380[] = {K2_21246, R6_21247, Value(function(w2165, "", 1, {z_21295, noise4_21263, sd_21267}, 2)), Value(function(w2166, "", 1, {z_21295}, 2)), Value(a2_21249), Value(b_21250)}; call(G.band4_2561, undefined, t34380, uint32_t(6)); });
(void)({ const Value t34383 = ({ const Value t34381[] = {({ const Value t34382[] = {body3_21272, WHITE36_21260, Value(0.35)}; call(mixc18_21256, undefined, t34382, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_21271))))}; call(css12_21255, undefined, t34381, uint32_t(2)); }); set(c2_21251, NM(27), t34383, SITE(22172)); t34383; });
(void)({ const Value t34384 = c2_21251; invoke(t34384, NM(204), SITE(22173), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34385 = c2_21251; invoke(t34385, NM(119), SITE(22174), nullptr, uint32_t(0)); });
{ double i_21298 = std::floor((a2_21249 / 0.8));
for (; ((i_21298 * 0.8) < b_21250); (i_21298 = (i_21298 + 1.0))) {
{
Value h4_21299 = ({ const Value t34387[] = {sd_21267, Value(1759.0), Value(i_21298)}; call(hash3_21262, undefined, t34387, uint32_t(3)); });
if (less(h4_21299, Value(0.62), 1)) {
continue;
}
double X_21300 = (({ double t34388 = i_21298; (t34388 + (num(h4_21299) / 0.62)); }) * 0.8); Value z_21301 = ({ Value t34393 = ({ const Value t34389[] = {({ const Value t34390 = world_21254; ({ const Value t34391[] = {Value(X_21300)}; invoke(t34390, NM(661), SITE(22175), t34391, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34389, uint32_t(1)); }); add(t34393, Value((7.6 * num(({ const Value t34392[] = {sd_21267, Value(1760.0), Value(i_21298)}; call(hash3_21262, undefined, t34392, uint32_t(3)); }))))); }); double w_21302 = ({ double t34395 = (0.05 + ((0.12 * Jpow(num(({ const Value t34394[] = {sd_21267, Value(1761.0), Value(i_21298)}; call(hash3_21262, undefined, t34394, uint32_t(3)); })), 3.0)) * 2.0)); (t34395 + (num(smear_21259) * 0.16)); }); double m3_21303 = ({ Value t34396 = get(K2_21246, NM(116), SITE(22176)); (num(t34396) / num(add(z_21301, get(K2_21246, NM(517), SITE(22177))))); });
if (((X_21300 > a2_21249) && (X_21300 < b_21250))) {
(void)({ const Value t34397 = c2_21251; ({ const Value t34398[] = {Value((num(({ const Value t34399[] = {Value(X_21300), z_21301}; call(PX_21252, undefined, t34399, uint32_t(2)); })) - (w_21302 * m3_21303))), Value((num(({ const Value t34400[] = {({ const Value t34401[] = {Value(X_21300)}; call(H7_21266, undefined, t34401, uint32_t(1)); }), z_21301}; call(PY_21253, undefined, t34400, uint32_t(2)); })) - (0.05 * m3_21303))), Value(((2.0 * w_21302) * m3_21303)), Value(Jmax(0.7, (0.05 * m3_21303)))}; invoke(t34397, NM(120), SITE(22178), t34398, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t34404 = ({ const Value t34402[] = {({ const Value t34403[] = {body3_21272, (less(white2_21265, Value(0.3), 1) ? WHITE36_21260 : BLACK23_21261), Value(0.42)}; call(mixc18_21256, undefined, t34403, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_21273)))))}; call(css12_21255, undefined, t34402, uint32_t(2)); }); set(c2_21251, NM(27), t34404, SITE(22179)); t34404; });
(void)({ const Value t34405 = c2_21251; invoke(t34405, NM(204), SITE(22180), nullptr, uint32_t(0)); });
if (truthy(({ const bool t34407 = less(wet7_21271, Value(0.25), 1); t34407 ? Value(t34407) : ({ const Value t34406[] = {world_21254}; call(G.soilWet_2568, undefined, t34406, uint32_t(1)); }); }))) {
{
double W9_21304 = Jmax(num(wet7_21271), 0.3);
(void)({ const Value t34408 = c2_21251; invoke(t34408, NM(119), SITE(22181), nullptr, uint32_t(0)); });
{ Box* i_21305 = box(Value(std::floor((a2_21249 / 21.0))));
for (bool t34409 = false;; t34409 = true) { if (t34409) { i_21305 = box(i_21305->v); (i_21305->v = Value((num(i_21305->v) + 1.0)));
 } if (!((num(i_21305->v) * 21.0) < b_21250)) break;
{

if (less(f2167(0.0, hash3_21262, sd_21267, i_21305), Value((0.25 + (0.6 * W9_21304))), 1)) {
continue;
}
double X_21307 = (num(({ Value t34410 = i_21305->v; add(t34410, f2167(1.0, hash3_21262, sd_21267, i_21305)); })) * 21.0); Value z_21308 = ({ Value t34411 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t34411, double(i32((num(f2167(2.0, hash3_21262, sd_21267, i_21305)) * 4.0)) | i32(0.0))); }); double m3_21309 = ({ Value t34412 = get(K2_21246, NM(116), SITE(22182)); (num(t34412) / num(add(z_21308, get(K2_21246, NM(517), SITE(22183))))); }); double r4_21310 = ((0.7 + (1.5 * num(f2167(3.0, hash3_21262, sd_21267, i_21305)))) * m3_21309);
if (((X_21307 < (a2_21249 + 2.0)) || (X_21307 > (b_21250 - 2.0)))) {
continue;
}
(void)({ const Value t34413 = c2_21251; ({ const Value t34414[] = {add(({ const Value t34415[] = {Value(X_21307), z_21308}; call(PX_21252, undefined, t34415, uint32_t(2)); }), Value(r4_21310)), ({ const Value t34416[] = {({ const Value t34417[] = {Value(X_21307)}; call(H7_21266, undefined, t34417, uint32_t(1)); }), z_21308}; call(PY_21253, undefined, t34416, uint32_t(2)); })}; invoke(t34413, NM(326), SITE(22184), t34414, uint32_t(2)); }); });
(void)({ const Value t34418 = c2_21251; ({ const Value t34419[] = {({ const Value t34420[] = {Value(X_21307), z_21308}; call(PX_21252, undefined, t34420, uint32_t(2)); }), ({ const Value t34421[] = {({ const Value t34422[] = {Value(X_21307)}; call(H7_21266, undefined, t34422, uint32_t(1)); }), z_21308}; call(PY_21253, undefined, t34421, uint32_t(2)); }), Value((r4_21310 + ((num(smear_21259) * m3_21309) * 0.3))), Value(Jmax(0.9, (r4_21310 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t34418, NM(324), SITE(22185), t34419, uint32_t(7)); }); });
}
} }
(void)({ const Value t34425 = ({ const Value t34423[] = {({ const Value t34424[] = {get(L5_21257, NM(506), SITE(22186)), body3_21272, Value(0.35)}; call(mixc18_21256, undefined, t34424, uint32_t(3)); }), Value(0.5)}; call(css12_21255, undefined, t34423, uint32_t(2)); }); set(c2_21251, NM(27), t34425, SITE(22187)); t34425; });
(void)({ const Value t34426 = c2_21251; invoke(t34426, NM(204), SITE(22188), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// g 80215
double f2162(Value X_21282, Value t_21248) { 
return f2161(X_21282, 7.0, t_21248);
}
Value w2162(const Call& c) { (void)c; const Value t_21248 = c.fn->held_()[0]; return Value(f2162(c[0], t_21248)); }
// marks 80272
Value f2168(Value K2_21312, Value R6_21313) { Globals& G = *now_; 
Box* mid6_21354 = box();
const Value t34449 = K2_21312; needObject(t34449); Value c2_21314 = get(t34449, NM(186), SITE(22193)); Value PX_21315 = get(t34449, NM(523), SITE(22194)); Value PY_21316 = get(t34449, NM(524), SITE(22195)); Value world_21317 = get(t34449, NM(515), SITE(22196)); Value css12_21318 = get(t34449, NM(479), SITE(22197)); Value mixc18_21319 = get(t34449, NM(480), SITE(22198)); Value L5_21320 = get(t34449, NM(207), SITE(22199)); Value WHITE36_21321 = get(t34449, NM(1234), SITE(22200)); Value BLACK23_21322 = get(t34449, NM(1235), SITE(22201)); Value smear_21323 = get(t34449, NM(618), SITE(22202)); Value ground9_21324 = get(t34449, NM(611), SITE(22203)); Value v_21325 = get(t34449, NM(296), SITE(22204)); const Value t34450 = R6_21313; needObject(t34450); Value Q6_21326 = get(t34450, NM(1262), SITE(22205)); Value M7_21327 = get(t34450, NM(1424), SITE(22206)); Value X0_21328 = get(t34450, NM(613), SITE(22207)); Value X1_21329 = get(t34450, NM(614), SITE(22208)); Value dX_21330 = get(t34450, NM(1422), SITE(22209)); Value P15_21331 = get(t34450, NM(892), SITE(22210)); Value H7_21332 = get(world_21317, NM(42), SITE(22211)); Value S44_21333 = f785(world_21317, Value((num(add(X0_21328, X1_21329)) / 2.0))); Value land3_21334 = get(world_21317, NM(104), SITE(22212)); bool uniform_21335 = (({ Value t34451 = element(Q6_21326, 0.0); equal(t34451, element(Q6_21326, M7_21327)); }) && ({ Value t34452 = element(Q6_21326, 0.0); equal(t34452, element(Q6_21326, double(i32(num(M7_21327)) >> (u32(1.0) & 31)))); })); Value white2_21337 = ({ const Value t34453[] = {get(L5_21320, NM(49), SITE(22213)), WHITE36_21321, Value(({ double t34454 = (0.45 + (0.3 * num(get(L5_21320, NM(502), SITE(22214))))); (t34454 - (0.27 * num(get(L5_21320, NM(65), SITE(22215))))); }))}; call(mixc18_21319, undefined, t34453, uint32_t(3)); }); Value at19_21339 = Value(function(w2171, "at19", 1, {Q6_21326, X0_21328, dX_21330, M7_21327}, 2));
Value bare6_21340 = get(R6_21313, NM(86), SITE(22216));
Value A_3_21341 = ({ const Value t34455[] = {world_21317}; call(G.ageOf_1930, undefined, t34455, uint32_t(1)); }); Value parts5_21342 = ({ const Value t34456 = A_3_21341; ({ const Value t34457[] = {X0_21328, X1_21329}; invoke(t34456, NM(578), SITE(22217), t34457, uint32_t(2)); }); });

Value kinds4_21346 = Value(array());
{ double k_21389 = std::floor((num(X0_21328) / G.PATCH_1440));
for (; less(Value(({ double t34459 = k_21389; (t34459 * G.PATCH_1440); })), X1_21329, 0); (k_21389 = (k_21389 + 1.0))) {
{
Value q2_21390 = f785(world_21317, Value(({ double t34460 = k_21389; (t34460 * G.PATCH_1440); })));
if (!truthy(({ const Value t34461 = kinds4_21346; ({ const Value t34462[] = {q2_21390}; invoke(t34461, NM(443), SITE(22218), t34462, uint32_t(1)); }); }))) {
(void)({ const Value t34463 = kinds4_21346; ({ const Value t34464[] = {q2_21390}; invoke(t34463, NM(2), SITE(22219), t34464, uint32_t(1)); }); });
}
}
} }


Value loose3_21350 = Value(function(w2180, "loose3", 1, {S44_21333}, 2)); Value rim0_21351 = Value(function(w2181, "rim0", 1, {}, 2)); Value rim1_21352 = Value(function(w2182, "rim1", 1, {}, 2));
(void)({ Value t34465 = Value(function(w2183, "", 1, {rim0_21351, Q6_21326}, 2)); Value t34466 = get(S44_21333, NM(452), SITE(22220)); double t34467 = (0.6 * num(get(element(Q6_21326, double(i32(num(M7_21327)) >> (u32(1.0) & 31))), NM(452), SITE(22221)))); f2174(t34465, t34466, t34467, 1.0, Value(function(w2184, "", 1, {loose3_21350, S44_21333}, 2)), 2.0, parts5_21342, c2_21314, M7_21327, bare6_21340, Q6_21326, PX_21315, PY_21316, H7_21332, X0_21328, dX_21330, css12_21318, smear_21323, A_3_21341, mixc18_21319, WHITE36_21321, L5_21320, BLACK23_21322, white2_21337); });
(void)({ Value t34468 = Value(function(w2185, "", 1, {rim1_21352, Q6_21326}, 2)); Value t34469 = get(S44_21333, NM(452), SITE(22222)); double t34470 = (0.95 * num(get(element(Q6_21326, double(i32(num(M7_21327)) >> (u32(1.0) & 31))), NM(452), SITE(22223)))); f2174(t34468, t34469, t34470, 1.6, Value(function(w2186, "", 1, {loose3_21350, S44_21333}, 2)), 0.0, parts5_21342, c2_21314, M7_21327, bare6_21340, Q6_21326, PX_21315, PY_21316, H7_21332, X0_21328, dX_21330, css12_21318, smear_21323, A_3_21341, mixc18_21319, WHITE36_21321, L5_21320, BLACK23_21322, white2_21337); });
if (truthy(f2177(loose3_21350, uniform_21335, Q6_21326, M7_21327))) {
{
(void)f2176(rim0_21351, get(S44_21333, NM(452), SITE(22224)), 0.6, loose3_21350, 1.0, MISSING, kinds4_21346, parts5_21342, smear_21323, v_21325, c2_21314, at19_21339, X0_21328, dX_21330, M7_21327, bare6_21340, world_21317, PX_21315, PY_21316, H7_21332, css12_21318, A_3_21341, Q6_21326, mixc18_21319, WHITE36_21321, L5_21320, BLACK23_21322, white2_21337);
(void)f2176(rim1_21352, get(S44_21333, NM(452), SITE(22225)), 0.95, loose3_21350, 1.0, MISSING, kinds4_21346, parts5_21342, smear_21323, v_21325, c2_21314, at19_21339, X0_21328, dX_21330, M7_21327, bare6_21340, world_21317, PX_21315, PY_21316, H7_21332, css12_21318, A_3_21341, Q6_21326, mixc18_21319, WHITE36_21321, L5_21320, BLACK23_21322, white2_21337);
}
}
if (truthy(({ const bool t34471 = !truthy(f2177(Value(function(w2187, "", 1, {}, 2)), uniform_21335, Q6_21326, M7_21327)); t34471 ? Value(t34471) : f2177(Value(function(w2188, "", 1, {}, 2)), uniform_21335, Q6_21326, M7_21327); }))) {
(void)f2226(K2_21312, R6_21313);
}
if (truthy(get(S44_21333, NM(387), SITE(22226)))) {
{ Box* l_21430 = box(Value(1.0));
for (bool t34472 = false;; t34472 = true) { if (t34472) { l_21430 = box(l_21430->v); (l_21430->v = Value((num(l_21430->v) + 1.0)));
 } if (!({ Value t34473 = l_21430->v; less(t34473, Value(f2179(TX(1961), M7_21327, Q6_21326)), 0); })) break;
(void)({ Value t34474 = Value(function(w2189, "", 0, {Value(reinterpret_cast<uint64_t>(l_21430), 0)}, 2)); Value t34475 = Value(function(w2190, "", 1, {Value(reinterpret_cast<uint64_t>(l_21430), 0)}, 2)); f2176(t34474, TX(70), 0.75, t34475, num(add(Value(2.0), l_21430->v)), 1.0, kinds4_21346, parts5_21342, smear_21323, v_21325, c2_21314, at19_21339, X0_21328, dX_21330, M7_21327, bare6_21340, world_21317, PX_21315, PY_21316, H7_21332, css12_21318, A_3_21341, Q6_21326, mixc18_21319, WHITE36_21321, L5_21320, BLACK23_21322, white2_21337); });
} }
}
{ Box* l_21432 = box(Value(1.0));
for (bool t34476 = false;; t34476 = true) { if (t34476) { l_21432 = box(l_21432->v); (l_21432->v = Value((num(l_21432->v) + 1.0)));
 } if (!({ Value t34477 = l_21432->v; less(t34477, Value(f2179(TX(1961), M7_21327, Q6_21326)), 0); })) break;
(void)({ Value t34478 = Value(function(w2191, "", 0, {Value(reinterpret_cast<uint64_t>(l_21432), 0)}, 2)); Value t34479 = Value(function(w2192, "", 1, {Value(reinterpret_cast<uint64_t>(l_21432), 0)}, 2)); f2176(t34478, TX(92), 0.9, t34479, num(add(Value(2.0), l_21432->v)), MISSING, kinds4_21346, parts5_21342, smear_21323, v_21325, c2_21314, at19_21339, X0_21328, dX_21330, M7_21327, bare6_21340, world_21317, PX_21315, PY_21316, H7_21332, css12_21318, A_3_21341, Q6_21326, mixc18_21319, WHITE36_21321, L5_21320, BLACK23_21322, white2_21337); });
} }
{ Box* l_21434 = box(Value(1.0));
for (bool t34480 = false;; t34480 = true) { if (t34480) { l_21434 = box(l_21434->v); (l_21434->v = Value((num(l_21434->v) + 1.0)));
 } if (!({ Value t34481 = l_21434->v; less(t34481, Value(f2179(TX(249), M7_21327, Q6_21326)), 0); })) break;
(void)({ Value t34482 = Value(function(w2193, "", 1, {Value(reinterpret_cast<uint64_t>(l_21434), 0)}, 2)); Value t34483 = Value(function(w2194, "", 1, {Value(reinterpret_cast<uint64_t>(l_21434), 0)}, 2)); f2176(t34482, TX(92), 0.8, t34483, num(add(Value(4.0), l_21434->v)), MISSING, kinds4_21346, parts5_21342, smear_21323, v_21325, c2_21314, at19_21339, X0_21328, dX_21330, M7_21327, bare6_21340, world_21317, PX_21315, PY_21316, H7_21332, css12_21318, A_3_21341, Q6_21326, mixc18_21319, WHITE36_21321, L5_21320, BLACK23_21322, white2_21337); });
} }

mid6_21354->v = Value(function(w2199, "mid6", 1, {}, 2)); Value blind_21355 = get(R6_21313, NM(662), SITE(22227));
if (truthy(f2177(Value(function(w2201, "", 1, {}, 2)), uniform_21335, Q6_21326, M7_21327))) {
{
Value two11_21451 = get(S44_21333, NM(1425), SITE(22228));
{
Value K0_21452 = get(S44_21333, NM(1426), SITE(22229)); Value k_21453 = get(S44_21333, NM(1194), SITE(22230));
if (truthy(({ const Value t34484 = get(S44_21333, NM(97), SITE(22231)); !truthy(t34484) ? t34484 : f2177(Value(function(w2203, "", 1, {}, 2)), uniform_21335, Q6_21326, M7_21327); }))) {
(void)f2195(Value(function(w2204, "", 1, {}, 2)), Q6_21326, c2_21314, PX_21315, X0_21328, dX_21330, mid6_21354, PY_21316, H7_21332, css12_21318, M7_21327, bare6_21340, mixc18_21319, L5_21320);
}
(void)f2176(mid6_21354->v, K0_21452, 0.92, Value(function(w2205, "", 2, {blind_21355}, 2)), MISSING, MISSING, kinds4_21346, parts5_21342, smear_21323, v_21325, c2_21314, at19_21339, X0_21328, dX_21330, M7_21327, bare6_21340, world_21317, PX_21315, PY_21316, H7_21332, css12_21318, A_3_21341, Q6_21326, mixc18_21319, WHITE36_21321, L5_21320, BLACK23_21322, white2_21337);
for (Walk t34485((truthy(two11_21451) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t34485.next();) { Value e_21460 = t34485.now();
(void)({ Value t34486 = Value(function(w2206, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21354), 0), Q6_21326, e_21460}, 2)); double t34487 = (truthy(two11_21451) ? 0.95 : 1.5); f2174(t34486, k_21453, 0.9, t34487, Value(function(w2207, "", 2, {blind_21355}, 2)), MISSING, parts5_21342, c2_21314, M7_21327, bare6_21340, Q6_21326, PX_21315, PY_21316, H7_21332, X0_21328, dX_21330, css12_21318, smear_21323, A_3_21341, mixc18_21319, WHITE36_21321, L5_21320, BLACK23_21322, white2_21337); });
}
for (Walk t34488(listed({Value((-1.0)), Value(1.0)})); t34488.next();) { Value e_21464 = t34488.now();
(void)({ Value t34489 = Value(function(w2208, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21354), 0), Q6_21326, e_21464}, 2)); Value t34490 = (equal(K0_21452, TX(58)) ? TX(58) : k_21453); f2174(t34489, t34490, 0.85, 1.1, Value(function(w2209, "", 1, {}, 2)), MISSING, parts5_21342, c2_21314, M7_21327, bare6_21340, Q6_21326, PX_21315, PY_21316, H7_21332, X0_21328, dX_21330, css12_21318, smear_21323, A_3_21341, mixc18_21319, WHITE36_21321, L5_21320, BLACK23_21322, white2_21337); });
}
}
if (!uniform_21335) {
{
(void)({ const Value t34491 = c2_21314; invoke(t34491, NM(119), SITE(22232), nullptr, uint32_t(0)); });
{ double j_21467 = std::floor((num(X0_21328) / 5.0));
for (; less(Value((j_21467 * 5.0)), X1_21329, 0); (j_21467 = (j_21467 + 1.0))) {
{
double X_21468 = (j_21467 * 5.0); Value i_21469 = ({ const Value t34493[] = {Value(Jround(((X_21468 - num(X0_21328)) / num(dX_21330)))), Value(0.0), M7_21327}; call(G.clamp12_2559, undefined, t34493, uint32_t(3)); }); Value q2_21470 = element(Q6_21326, i_21469);
if (truthy(({ const bool t34494 = ((!less(get(q2_21470, NM(4), SITE(22233)), Value(0.02), 1) || less(get(q2_21470, NM(740), SITE(22234)), Value(0.1), 1)) || !f2200(q2_21470)); t34494 ? Value(t34494) : element(bare6_21340, i_21469); }))) {
continue;
}
double z_21471 = f2199(q2_21470);
(void)({ const Value t34495 = c2_21314; ({ const Value t34496[] = {({ const Value t34497[] = {Value(X_21468), Value((z_21471 - 0.3))}; call(PX_21315, undefined, t34497, uint32_t(2)); }), ({ const Value t34498[] = {({ const Value t34499[] = {Value(X_21468)}; call(H7_21332, undefined, t34499, uint32_t(1)); }), Value((z_21471 - 0.3))}; call(PY_21316, undefined, t34498, uint32_t(2)); })}; invoke(t34495, NM(326), SITE(22235), t34496, uint32_t(2)); }); });
(void)({ const Value t34500 = c2_21314; ({ const Value t34501[] = {({ const Value t34502[] = {Value((X_21468 + 2.4)), Value((z_21471 + 0.5))}; call(PX_21315, undefined, t34502, uint32_t(2)); }), ({ const Value t34503[] = {({ const Value t34504[] = {Value(X_21468)}; call(H7_21332, undefined, t34504, uint32_t(1)); }), Value((z_21471 + 0.5))}; call(PY_21316, undefined, t34503, uint32_t(2)); })}; invoke(t34500, NM(276), SITE(22236), t34501, uint32_t(2)); }); });
}
} }
(void)({ const Value t34506 = ({ const Value t34505[] = {f2170(get(S44_21333, NM(1426), SITE(22237)), mixc18_21319, WHITE36_21321, L5_21320, BLACK23_21322, white2_21337), Value((0.6 / (1.0 + (num(smear_21323) * 0.8))))}; call(css12_21318, undefined, t34505, uint32_t(2)); }); set(c2_21314, NM(289), t34506, SITE(22238)); t34506; });
(void)({ const double t34507 = 1.2; set(c2_21314, NM(290), Value(t34507), SITE(22239)); t34507; });
(void)({ const Value t34508 = c2_21314; invoke(t34508, NM(291), SITE(22240), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2177(Value(function(w2210, "", 1, {}, 2)), uniform_21335, Q6_21326, M7_21327))) {
{
Value k_21475 = get(S44_21333, NM(1427), SITE(22241));
(void)({ Value t34509 = Value(function(w2213, "", 1, {Q6_21326}, 2)); f2174(t34509, k_21475, 0.75, 1.2, Value(function(w2214, "", 1, {}, 2)), MISSING, parts5_21342, c2_21314, M7_21327, bare6_21340, Q6_21326, PX_21315, PY_21316, H7_21332, X0_21328, dX_21330, css12_21318, smear_21323, A_3_21341, mixc18_21319, WHITE36_21321, L5_21320, BLACK23_21322, white2_21337); });
(void)({ Value t34510 = Value(function(w2215, "", 1, {Q6_21326}, 2)); f2174(t34510, k_21475, 0.4, 0.9, Value(function(w2216, "", 1, {}, 2)), MISSING, parts5_21342, c2_21314, M7_21327, bare6_21340, Q6_21326, PX_21315, PY_21316, H7_21332, X0_21328, dX_21330, css12_21318, smear_21323, A_3_21341, mixc18_21319, WHITE36_21321, L5_21320, BLACK23_21322, white2_21337); });

Value grass4_21477 = Value(function(w2220, "grass4", 1, {}, 2)); Value wall6_21478 = Value(function(w2221, "wall6", 1, {}, 2));
(void)({ Value t34511 = Value(function(w2222, "", 1, {}, 2)); f2217(grass4_21477, t34511, Value(function(w2223, "", 1, {}, 2)), 0.0, 0.0, c2_21314, Q6_21326, PX_21315, X0_21328, dX_21330, PY_21316, P15_21331, M7_21327); });
(void)({ const Value t34514 = ({ const Value t34512[] = {(truthy(get(R6_21313, NM(528), SITE(22243))) ? ({ const Value t34513[] = {get(R6_21313, NM(1428), SITE(22242)), BLACK23_21322, Value(0.35)}; call(mixc18_21319, undefined, t34513, uint32_t(3)); }) : ground9_21324)}; call(css12_21318, undefined, t34512, uint32_t(1)); }); set(c2_21314, NM(27), t34514, SITE(22244)); t34514; });
(void)({ const Value t34515 = c2_21314; invoke(t34515, NM(204), SITE(22245), nullptr, uint32_t(0)); });
Value zw_21479 = Value(function(w2224, "zw", 1, {}, 2));
if (truthy(f2177(wall6_21478, uniform_21335, Q6_21326, M7_21327))) {
{
(void)f2217(wall6_21478, zw_21479, zw_21479, 0.0, 0.85, c2_21314, Q6_21326, PX_21315, X0_21328, dX_21330, PY_21316, P15_21331, M7_21327);
(void)({ const Value t34520 = ({ const Value t34516[] = {({ const Value t34517[] = {({ const Value t34518 = L5_21320; ({ const Value t34519[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t34518, NM(193), SITE(22246), t34519, uint32_t(1)); }); }), get(L5_21320, NM(104), SITE(22247)), Value(0.22)}; call(mixc18_21319, undefined, t34517, uint32_t(3)); })}; call(css12_21318, undefined, t34516, uint32_t(1)); }); set(c2_21314, NM(27), t34520, SITE(22248)); t34520; });
(void)({ const Value t34521 = c2_21314; invoke(t34521, NM(204), SITE(22249), nullptr, uint32_t(0)); });
(void)f2217(wall6_21478, zw_21479, zw_21479, 0.78, 0.87, c2_21314, Q6_21326, PX_21315, X0_21328, dX_21330, PY_21316, P15_21331, M7_21327);
(void)({ const Value t34526 = ({ const Value t34522[] = {({ const Value t34523[] = {({ const Value t34524 = L5_21320; ({ const Value t34525[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t34524, NM(193), SITE(22250), t34525, uint32_t(1)); }); }), get(L5_21320, NM(104), SITE(22251)), Value(0.15)}; call(mixc18_21319, undefined, t34523, uint32_t(3)); })}; call(css12_21318, undefined, t34522, uint32_t(1)); }); set(c2_21314, NM(27), t34526, SITE(22252)); t34526; });
(void)({ const Value t34527 = c2_21314; invoke(t34527, NM(204), SITE(22253), nullptr, uint32_t(0)); });
Value fade_21504 = ({ const Value t34528[] = {Value((1.0 - (num(smear_21323) / 2.4)))}; call(G.clamp12_2559, undefined, t34528, uint32_t(1)); });
if (less(fade_21504, Value(0.05), 1)) {
{
(void)({ const Value t34529 = c2_21314; invoke(t34529, NM(119), SITE(22254), nullptr, uint32_t(0)); });
{ double X_21505 = (std::ceil((num(X0_21328) / 6.0)) * 6.0);
for (; less(Value(X_21505), X1_21329, 0); (void)(X_21505 = (X_21505 + 6.0))) {
{
Value q2_21506 = f2171(Value(X_21505), Q6_21326, X0_21328, dX_21330, M7_21327);
if (!f2221(q2_21506)) {
continue;
}
double z_21507 = f2224(q2_21506);
(void)({ const Value t34531 = c2_21314; ({ const Value t34532[] = {({ const Value t34533[] = {Value(X_21505), Value(z_21507)}; call(PX_21315, undefined, t34533, uint32_t(2)); }), ({ const Value t34534[] = {({ const Value t34535[] = {Value(X_21505)}; call(H7_21332, undefined, t34535, uint32_t(1)); }), Value(z_21507)}; call(PY_21316, undefined, t34534, uint32_t(2)); })}; invoke(t34531, NM(326), SITE(22255), t34532, uint32_t(2)); }); });
(void)({ const Value t34536 = c2_21314; ({ const Value t34537[] = {({ const Value t34538[] = {Value(X_21505), Value(z_21507)}; call(PX_21315, undefined, t34538, uint32_t(2)); }), ({ const Value t34539[] = {add(({ const Value t34540[] = {Value(X_21505)}; call(H7_21332, undefined, t34540, uint32_t(1)); }), Value(0.8)), Value(z_21507)}; call(PY_21316, undefined, t34539, uint32_t(2)); })}; invoke(t34536, NM(276), SITE(22256), t34537, uint32_t(2)); }); });
}
} }
(void)({ const Value t34542 = ({ const Value t34541[] = {BLACK23_21322, Value((0.3 * num(fade_21504)))}; call(css12_21318, undefined, t34541, uint32_t(2)); }); set(c2_21314, NM(289), t34542, SITE(22257)); t34542; });
(void)({ const double t34543 = 0.9; set(c2_21314, NM(290), Value(t34543), SITE(22258)); t34543; });
(void)({ const Value t34544 = c2_21314; invoke(t34544, NM(291), SITE(22259), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2177(grass4_21477, uniform_21335, Q6_21326, M7_21327))) {
{
if (uniform_21335) {
(void)({ const Value t34545 = R6_21313; ({ const Value t34546[] = {X0_21328, X1_21329, Value(f2224(element(Q6_21326, 0.0))), Value(0.78), Value(1.0)}; invoke(t34545, NM(740), SITE(22260), t34546, uint32_t(5)); }); });
} else {
{
Box* a2_21508 = box(null);

{ double i_21512 = 0.0;
for (; less(Value(i_21512), M7_21327, 2); (i_21512 = (i_21512 + 1.0))) {
{
Value X_21513 = add(X0_21328, Value((i_21512 * num(dX_21330))));
if (f2220(element(Q6_21326, i_21512))) {
(void)({ Value t34548 = a2_21508->v; if (t34548.none()) { t34548 = X_21513; a2_21508->v = t34548; } t34548; });
} else {
(void)f2225(X_21513, a2_21508, R6_21313, zw_21479, at19_21339, Q6_21326, X0_21328, dX_21330, M7_21327);
}
}
} }
(void)f2225(X1_21329, a2_21508, R6_21313, zw_21479, at19_21339, Q6_21326, X0_21328, dX_21330, M7_21327);
}
}
}
}
}
}
(void)f2230(K2_21312, R6_21313, f2170(TX(92), mixc18_21319, WHITE36_21321, L5_21320, BLACK23_21322, white2_21337), at19_21339);
(void)f2232(K2_21312, R6_21313, white2_21337);
(void)({ land3_21334; undefined; });
return undefined;
}
// function 80361
Value w2193(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21434 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21435 = c[0]; 
return ({ Value t34644 = ({ const Value t34642[] = {q2_21435}; call(G.base_295, undefined, t34642, uint32_t(1)); }); add(t34644, Value(({ double t34643 = G.LANE_288; (t34643 * (num(l_21434->v) - 0.5)); }))); });
}
// curb 80478
Value f2226(Value K2_21514, Value R6_21515) { Globals& G = *now_; 
const Value t34714 = K2_21514; needObject(t34714); Value c2_21516 = get(t34714, NM(186), SITE(22352)); Value css12_21517 = get(t34714, NM(479), SITE(22353)); Value mixc18_21518 = get(t34714, NM(480), SITE(22354)); Value L5_21519 = get(t34714, NM(207), SITE(22355)); Value WHITE36_21520 = get(t34714, NM(1234), SITE(22356)); Value on14_21521 = Value(function(w2227, "on14", 1, {R6_21515}, 2));
for (Walk t34715(listed({listed({Value(function(w2228, "", 1, {R6_21515}, 2)), Value(0.7)}), listed({Value(function(w2229, "", 1, {R6_21515}, 2)), Value(0.95)})})); t34715.next();) { const Value t34716 = listOf(t34715.now()); Value z_21525 = element(t34716, 0.0); Value a2_21526 = element(t34716, 1.0);
{
(void)({ const Value t34717 = c2_21516; invoke(t34717, NM(119), SITE(22357), nullptr, uint32_t(0)); });
(void)({ const Value t34718[] = {K2_21514, R6_21515, z_21525, on14_21521, Value(0.06)}; call(G.path2_2560, undefined, t34718, uint32_t(5)); });
(void)({ const Value t34723 = ({ const Value t34719[] = {({ const Value t34720[] = {({ const Value t34721 = L5_21519; ({ const Value t34722[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t34721, NM(193), SITE(22358), t34722, uint32_t(1)); }); }), WHITE36_21520, Value(0.1)}; call(mixc18_21518, undefined, t34720, uint32_t(3)); }), a2_21526}; call(css12_21517, undefined, t34719, uint32_t(2)); }); set(c2_21516, NM(289), t34723, SITE(22359)); t34723; });
(void)({ const double t34724 = 1.7; set(c2_21516, NM(290), Value(t34724), SITE(22360)); t34724; });
(void)({ const Value t34725 = c2_21516; invoke(t34725, NM(291), SITE(22361), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// red 84582
Value f2442(Value x_23694, Value yy_23695, Value a2_23696, Box* L5_22245, double m3_23667, double haze2_23671, Box* c2_22187, Box* X_23668, Box* y_23669) { Globals& G = *now_; if (missing(a2_23696)) a2_23696 = Value(1.0); 
if (less(get(L5_22245->v, NM(65), SITE(25787)), Value(0.02), 0)) {
return undefined;
}
Value q2_23697 = ({ const Value t40629[] = {Value(((1.6 * m3_23667) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_264, undefined, t40629, uint32_t(3)); });
(void)({ Value t40632 = c2_22187->v; ({ const Value t40631 = ({ const Value t40630[] = {G.RED9_2656, Value(((num(get(L5_22245->v, NM(65), SITE(25788))) * num(a2_23696)) * (0.9 - (0.5 * haze2_23671))))}; call(G.css2_2578, undefined, t40630, uint32_t(2)); }); set(t40632, NM(27), t40631, SITE(25789)); t40631; }); });
(void)({ const Value t40633 = c2_22187->v; ({ const Value t40634[] = {Value(({ Value t40636 = ({ Value t40635 = X_23668->v; add(t40635, Value((num(x_23694) * m3_23667))); }); (num(t40636) - (num(q2_23697) / 2.0)); })), Value(({ double t40638 = ({ Value t40637 = y_23669->v; (num(t40637) - (num(yy_23695) * m3_23667)); }); (t40638 - (num(q2_23697) / 2.0)); })), q2_23697, q2_23697}; invoke(t40633, NM(46), SITE(25790), t40634, uint32_t(4)); }); });
return undefined;
}
Value w2442(const Call& c) { (void)c; Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23667 = num(c.fn->held_()[1]); const double haze2_23671 = num(c.fn->held_()[2]); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_23668 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_23669 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2442(c[0], c[1], c[2], L5_22245, m3_23667, haze2_23671, c2_22187, X_23668, y_23669)); }
// function 82900
Value w2652(const Call& c) { (void)c;     Value b_25016 = c[0]; 
return Value(less(get(b_25016, NM(450), SITE(27536)), Value(400.0), 1));
}
// land_2 85498
bool f2684(double i_25172, Value P15_22326, Value V5_22327) { 
return ((({ Value t43686 = element(P15_22326, i_25172); (num(t43686) - num(element(V5_22327, i_25172))); }) > (-0.3)) || less(element(V5_22327, i_25172), Value(1.0), 2));
}
// function 86931
Value w2719(const Call& c) { (void)c;   Box* WX_22246 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_22466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_22465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_22454 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_22453 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ2_22455 = c.fn->held_()[6]; Box* T6_22451 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_22256 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_22190 = c.fn->held_()[10]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box11_22188 = c.fn->held_()[19]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_22189 = c.fn->held_()[21]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43882 = WX_22246->v; ({ const Value t43883[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), made(SHAPE(499), {myX_22466->v, carY_22465->v, me_22454->v, zMe_22453->v, len3_22206->v, laneZ2_22455, get(T6_22451->v, NM(117), SITE(27759)), Value(Jmax(num(lampK_22255->v), num(highK_22256->v)))})}; invoke(t43882, NM(149), SITE(27760), t43883, uint32_t(2)); }); });
}
// dim15 88591
Value f2757(Value q2_25588, Value css12_25570, Value mixc18_25571, Value K2_25564, Value o_25568, Value L5_25572) { 
return ({ const Value t44452[] = {({ const Value t44453[] = {({ const Value t44454 = K2_25564; ({ const Value t44455[] = {get(o_25568, NM(522), SITE(28189)), ({ const Value t44456 = L5_25572; ({ const Value t44457[] = {q2_25588}; invoke(t44456, NM(193), SITE(28190), t44457, uint32_t(1)); }); })}; invoke(t44454, NM(372), SITE(28191), t44455, uint32_t(2)); }); }), get(L5_25572, NM(104), SITE(28192)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25572, NM(502), SITE(28193)))))))}; call(mixc18_25571, undefined, t44453, uint32_t(3)); })}; call(css12_25570, undefined, t44452, uint32_t(1)); });
}
Value w2757(const Call& c) { (void)c; const Value css12_25570 = c.fn->held_()[0]; const Value mixc18_25571 = c.fn->held_()[1]; const Value K2_25564 = c.fn->held_()[2]; const Value o_25568 = c.fn->held_()[3]; const Value L5_25572 = c.fn->held_()[4]; return Value(f2757(c[0], css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572)); }
// r4 88736
Value f2774(Value n3_25657, Value sd_25623, Box* g_25634, Box* e_25645) { Globals& G = *now_; 
return ({ const Value t44599[] = {sd_25623, add(Value(1745.0), n3_25657), ({ double t44600 = (num(g_25634->v) * 9.0); add(Value(t44600), e_25645->v); })}; call(G.hash_268, undefined, t44599, uint32_t(3)); });
}
Value w2774(const Call& c) { (void)c; const Value sd_25623 = c.fn->held_()[0]; Box* g_25634 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_25645 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2774(c[0], sd_25623, g_25634, e_25645)); }
// wall6 93274
bool f2944(double i_26835, Value i0_26679, Value dx_26682, Value Y_26684, Value K2_26676, Value on14_26694, bool rim4_26696, Value z_26678, Value sd_26692) { Globals& G = *now_; 
double X_26836 = (num(add(i0_26679, Value(i_26835))) * num(dx_26682));
return (((({ Value t47010 = element(Y_26684, i_26835); less(t47010, add(get(K2_26676, NM(521), SITE(29694)), Value(30.0)), 0); }) && less(({ const Value t47011[] = {Value(X_26836)}; call(on14_26694, undefined, t47011, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_26696 && less(z_26678, Value(300.0), 0)) && less(z_26678, ({ const Value t47012[] = {sd_26692, Value(X_26836)}; call(G.edge5_2980, undefined, t47012, uint32_t(2)); }), 0))) && !truthy(({ const Value t47017 = ({ const bool t47013 = !rim4_26696; !t47013 ? Value(t47013) : get(K2_26676, NM(873), SITE(29695)); }); !truthy(t47017) ? t47017 : Value(({ Value t47016 = element(Y_26684, i_26835); less(t47016, ({ const Value t47014 = K2_26676; ({ const Value t47015[] = {Value((G.RIVER_2974 + 0.6)), z_26678}; invoke(t47014, NM(524), SITE(29696), t47015, uint32_t(2)); }); }), 1); })); })));
}
// bottom 93469
Value f2945(Value K2_26840, Value z_26841, Value i0_26842, Value N8_26843, Value x02_26844, Value dx_26845) { Globals& G = *now_; 
if ((!equal(z_26841, Value(15000.0)) || !(equal(get(({ Value t47018 = get(K2_26840, NM(619), SITE(29697)); element(t47018, get(K2_26840, NM(620), SITE(29698))); }), NM(1641), SITE(29699)), TX(2140)) || equal(get(({ Value t47019 = get(K2_26840, NM(619), SITE(29700)); element(t47019, get(K2_26840, NM(622), SITE(29701))); }), NM(1641), SITE(29702)), TX(2140))))) {
return undefined;
}
const Value t47020 = K2_26840; needObject(t47020); Value c2_26846 = get(t47020, NM(186), SITE(29703)); Value css12_26847 = get(t47020, NM(479), SITE(29704)); Value L5_26848 = get(t47020, NM(207), SITE(29705)); Value on14_26849 = ({ const Value t47021[] = {K2_26840, TX(1975)}; call(G.share4_2983, undefined, t47021, uint32_t(2)); }); Value al_26850 = ({ const Value t47022[] = {get(K2_26840, NM(103), SITE(29706))}; call(on14_26849, undefined, t47022, uint32_t(1)); });
if (less(al_26850, Value(0.02), 0)) {
return undefined;
}
Value y02_26851 = ({ const Value t47023 = K2_26840; ({ const Value t47024[] = {Value(1700.0), z_26841}; invoke(t47023, NM(524), SITE(29707), t47024, uint32_t(2)); }); }); Value y12_26852 = ({ const Value t47025 = K2_26840; ({ const Value t47026[] = {Value(G.RIVER_2974), z_26841}; invoke(t47025, NM(524), SITE(29708), t47026, uint32_t(2)); }); }); Value g_26853 = ({ const Value t47027 = c2_26846; ({ const Value t47028[] = {Value(0.0), y02_26851, Value(0.0), y12_26852}; invoke(t47027, NM(301), SITE(29709), t47028, uint32_t(4)); }); });
(void)({ const Value t47029 = g_26853; ({ const Value t47030[] = {Value(0.0), ({ const Value t47031[] = {get(L5_26848, NM(506), SITE(29710)), Value(0.0)}; call(css12_26847, undefined, t47031, uint32_t(2)); })}; invoke(t47029, NM(45), SITE(29711), t47030, uint32_t(2)); }); });
(void)({ const Value t47032 = g_26853; ({ const Value t47033[] = {Value(1.0), ({ const Value t47034[] = {({ const Value t47035 = K2_26840; ({ const Value t47036[] = {get(L5_26848, NM(506), SITE(29712)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L5_26848, NM(502), SITE(29713)))))}; invoke(t47035, NM(480), SITE(29714), t47036, uint32_t(3)); }); }), Value((0.34 * num(al_26850)))}; call(css12_26847, undefined, t47034, uint32_t(2)); })}; invoke(t47032, NM(45), SITE(29715), t47033, uint32_t(2)); }); });
(void)({ const Value t47037 = g_26853; set(c2_26846, NM(27), t47037, SITE(29716)); t47037; });
(void)({ const Value t47038 = c2_26846; ({ const Value t47039[] = {get(get(K2_26840, NM(488), SITE(29717)), NM(7), SITE(29718)), y02_26851, Value(({ Value t47040 = get(K2_26840, NM(526), SITE(29719)); (num(t47040) - num(get(get(K2_26840, NM(488), SITE(29720)), NM(7), SITE(29721)))); })), Value((num(get(K2_26840, NM(521), SITE(29722))) - num(y02_26851)))}; invoke(t47038, NM(46), SITE(29723), t47039, uint32_t(4)); }); });
double m3_26854 = ({ Value t47041 = get(K2_26840, NM(116), SITE(29724)); (num(t47041) / num(add(z_26841, get(K2_26840, NM(517), SITE(29725))))); }); Value sd_26855 = get(get(K2_26840, NM(515), SITE(29726)), NM(516), SITE(29727)); double G23_26856 = 900.0;
(void)({ const Value t47042 = c2_26846; invoke(t47042, NM(119), SITE(29728), nullptr, uint32_t(0)); });
{ Box* j_26857 = box(Value((std::floor(((num(i0_26842) * num(dx_26845)) / G23_26856)) - 1.0)));
for (bool t47043 = false;; t47043 = true) { if (t47043) { j_26857 = box(j_26857->v); (j_26857->v = Value((num(j_26857->v) + 1.0)));
 } if (!({ Value t47044 = j_26857->v; less(t47044, Value((((num(add(i0_26842, N8_26843)) * num(dx_26845)) / G23_26856) + 1.0)), 2); })) break;
{

if (less(f2946(0.0, sd_26855, j_26857), Value(0.42), 1)) {
continue;
}
double X_26859 = (num(({ Value t47045 = j_26857->v; add(t47045, f2946(1.0, sd_26855, j_26857)); })) * G23_26856); Value x_26860 = ({ const Value t47046 = K2_26840; ({ const Value t47047[] = {Value(X_26859), z_26841}; invoke(t47046, NM(523), SITE(29729), t47047, uint32_t(2)); }); }); double w_26861 = ((200.0 + (500.0 * num(f2946(2.0, sd_26855, j_26857)))) * m3_26854); Value y_26862 = ({ const Value t47048 = K2_26840; ({ const Value t47049[] = {Value(({ double t47050 = (G.RIVER_2974 - 40.0); (t47050 + (90.0 * num(f2946(3.0, sd_26855, j_26857)))); })), z_26841}; invoke(t47048, NM(524), SITE(29730), t47049, uint32_t(2)); }); });
(void)({ const Value t47051 = c2_26846; ({ const Value t47052[] = {Value((num(x_26860) - (w_26861 / 2.0))), y_26862}; invoke(t47051, NM(326), SITE(29731), t47052, uint32_t(2)); }); });
(void)({ const Value t47053 = c2_26846; ({ const Value t47054[] = {x_26860, Value((num(y_26862) - 1.3)), add(x_26860, Value((w_26861 / 2.0))), add(y_26862, Value(0.4))}; invoke(t47053, NM(327), SITE(29732), t47054, uint32_t(4)); }); });
(void)({ const Value t47055 = c2_26846; ({ const Value t47056[] = {x_26860, add(y_26862, Value(1.0)), Value((num(x_26860) - (w_26861 / 2.0))), y_26862}; invoke(t47055, NM(327), SITE(29733), t47056, uint32_t(4)); }); });
}
} }
(void)({ const Value t47060 = ({ const Value t47057[] = {({ const Value t47058 = K2_26840; ({ const Value t47059[] = {get(L5_26848, NM(506), SITE(29734)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L5_26848, NM(502), SITE(29735)))))}; invoke(t47058, NM(480), SITE(29736), t47059, uint32_t(3)); }); }), Value((0.6 * num(al_26850)))}; call(css12_26847, undefined, t47057, uint32_t(2)); }); set(c2_26846, NM(27), t47060, SITE(29737)); t47060; });
(void)({ const Value t47061 = c2_26846; invoke(t47061, NM(204), SITE(29738), nullptr, uint32_t(0)); });
return undefined;
}
// function 97374
Value w2986(const Call& c) { (void)c;   const Value K2_27073 = c.fn->held_()[0];  Value X_27100 = c[0]; 
return listed({Value((num(X_27100) - num(get(K2_27073, NM(103), SITE(30153))))), Value(({ double t47665 = f2984(X_27100, K2_27073); (t47665 + f2982(X_27100, K2_27073)); }))});
}
// coralhouse 105765
Value f3256(Value K2_29376, Value P15_29377, Value r4_29378, Value mat5_29379, Value i_29380, Value W9_29381, Value X_29382) { Globals& G = *now_; 
const Value t52447 = K2_29376; needObject(t52447); Value L5_29383 = get(t52447, NM(207), SITE(32892)); Value w_29384 = add(W9_29381, Value(0.03)); double fl_29385 = (less(({ const Value t52448[] = {Value(1.0)}; call(r4_29378, undefined, t52448, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_29386 = (3.6 * fl_29385); Value wall6_29388 = ({ const Value t52449[] = {({ Value t52451 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t52451, f3257(({ const Value t52450[] = {Value(2.0)}; call(r4_29378, undefined, t52450, uint32_t(1)); }), i_29380)); })}; call(mat5_29379, undefined, t52449, uint32_t(1)); }); Value wood5_29389 = ({ const Value t52452[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_29379, undefined, t52452, uint32_t(1)); }); Value roof6_29390 = ({ const Value t52453[] = {({ Value t52455 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t52455, double(i32((num(({ const Value t52454[] = {Value(3.0)}; call(r4_29378, undefined, t52454, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_29379, undefined, t52453, uint32_t(1)); }); Value sh4_29391 = ({ const Value t52456[] = {({ Value t52458 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t52458, f3257(({ const Value t52457[] = {Value(4.0)}; call(r4_29378, undefined, t52457, uint32_t(1)); }), i_29380)); })}; call(mat5_29379, undefined, t52456, uint32_t(1)); }); bool big4_29392 = less(get(P15_29377, NM(302), SITE(32893)), Value(4.0), 1);
(void)({ const Value t52459 = P15_29377; ({ const Value t52460[] = {Value(0.0), Value(0.0), w_29384, Value(h4_29386), wall6_29388}; invoke(t52459, NM(488), SITE(32894), t52460, uint32_t(5)); }); });
if (big4_29392) {
{ double e_29395 = 0.0;
for (; (e_29395 < 4.0); (e_29395 = (e_29395 + 1.0))) {
(void)({ const Value t52462 = P15_29377; ({ const Value t52463[] = {({ const Value t52464[] = {Value(double(i32(({ double t52465 = (num(i_29380) * 3.0); (t52465 + e_29395); })) & i32(1023.0))), Value((num(w_29384) * num(({ const Value t52466[] = {Value((50.0 + e_29395))}; call(r4_29378, undefined, t52466, uint32_t(1)); })))), Value((h4_29386 * num(({ const Value t52467[] = {Value((55.0 + e_29395))}; call(r4_29378, undefined, t52467, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t52464, uint32_t(7)); }), ({ const Value t52468[] = {K2_29376, Value(0.07)}; call(G.shade8_3316, undefined, t52468, uint32_t(2)); }), Value(false)}; invoke(t52462, NM(487), SITE(32895), t52463, uint32_t(3)); }); });
} }
}
(void)({ const Value t52469 = P15_29377; ({ const Value t52470[] = {listed({listed({Value((-0.4)), Value(h4_29386)}), listed({Value((num(w_29384) * 0.15)), Value((h4_29386 + 1.8))}), listed({Value((num(w_29384) * 0.85)), Value((h4_29386 + 1.8))}), listed({add(w_29384, Value(0.4)), Value(h4_29386)})}), roof6_29390}; invoke(t52469, NM(487), SITE(32896), t52470, uint32_t(2)); }); });
double x_29393 = (num(w_29384) * (0.26 + (0.4 * num(({ const Value t52471[] = {Value(5.0)}; call(r4_29378, undefined, t52471, uint32_t(1)); })))));
(void)({ const Value t52472 = P15_29377; ({ const Value t52473[] = {Value((x_29393 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood5_29389}; invoke(t52472, NM(488), SITE(32897), t52473, uint32_t(5)); }); });
(void)({ const Value t52474 = P15_29377; ({ const Value t52475[] = {Value((x_29393 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52476[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29379, undefined, t52476, uint32_t(1)); })}; invoke(t52474, NM(488), SITE(32898), t52475, uint32_t(5)); }); });
(void)({ const Value t52477 = P15_29377; ({ const Value t52478[] = {Value((x_29393 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52479[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29379, undefined, t52479, uint32_t(1)); })}; invoke(t52477, NM(488), SITE(32899), t52478, uint32_t(5)); }); });
if (big4_29392) {
{ double e_29396 = 0.0;
for (; (e_29396 < 8.0); (e_29396 = (e_29396 + 1.0))) {
(void)({ const Value t52481 = P15_29377; ({ const Value t52482[] = {Value(((x_29393 - 0.34) + (double(i32(e_29396) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_29396) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t52483[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_29379, undefined, t52483, uint32_t(1)); }), Value(false)}; invoke(t52481, NM(349), SITE(32900), t52482, uint32_t(5)); }); });
} }
}
if (less(({ const Value t52484[] = {Value(6.0)}; call(r4_29378, undefined, t52484, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_29397 = ((x_29393 < (num(w_29384) / 2.0)) ? (num(w_29384) * 0.6) : 0.4); double b_29398 = (num(w_29384) * 0.32);
(void)({ const Value t52485 = P15_29377; ({ const Value t52486[] = {Value(a2_29397), Value(0.2), Value(b_29398), Value(2.2), ({ const Value t52487 = K2_29376; ({ const Value t52488[] = {({ const Value t52489 = K2_29376; ({ const Value t52490[] = {({ const Value t52491 = L5_29383; ({ const Value t52492[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t52491, NM(193), SITE(32901), t52492, uint32_t(1)); }); }), G.OIL_3313, Value((0.75 * num(get(L5_29383, NM(65), SITE(32902)))))}; invoke(t52489, NM(480), SITE(32903), t52490, uint32_t(3)); }); })}; invoke(t52487, NM(479), SITE(32904), t52488, uint32_t(1)); }); })}; invoke(t52485, NM(488), SITE(32905), t52486, uint32_t(5)); }); });
{ double e_29399 = 0.0;
for (; (e_29399 < 4.0); (e_29399 = (e_29399 + 1.0))) {
(void)({ const Value t52494 = P15_29377; ({ const Value t52495[] = {Value(((a2_29397 + 0.1) + ((e_29399 * b_29398) / 4.2))), Value(0.2), Value((b_29398 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t52496[] = {i_29380, Value(e_29399)}; call(G.hash_268, undefined, t52496, uint32_t(2)); }))))), ({ const Value t52497[] = {({ Value t52498 = G.STRONG_3112; element(t52498, Jmod(double(i32(num(add(Value(e_29399), i_29380))) & i32(255.0)), 9.0)); })}; call(mat5_29379, undefined, t52497, uint32_t(1)); }), Value(false)}; invoke(t52494, NM(488), SITE(32906), t52495, uint32_t(6)); }); });
} }
}
}
{ double f3_29400 = 1.0;
for (; (f3_29400 < fl_29385); (f3_29400 = (f3_29400 + 1.0))) {
(void)({ const Value t52500[] = {K2_29376, P15_29377, Value(0.3), Value((num(w_29384) - 0.6)), Value(((3.6 * f3_29400) + 0.7)), Value(3.0), Value(1.7), r4_29378, Value((20.0 + (f3_29400 * 4.0))), sh4_29391, Value(less(({ const Value t52501[] = {Value(7.0)}; call(r4_29378, undefined, t52501, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_3333, undefined, t52500, uint32_t(11)); });
} }
if (less(({ const Value t52502[] = {Value(8.0)}; call(r4_29378, undefined, t52502, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t52503 = P15_29377; ({ const Value t52504[] = {Value(0.2), Value(3.5), Value((num(w_29384) - 0.4)), Value(0.2), wood5_29389}; invoke(t52503, NM(488), SITE(32907), t52504, uint32_t(5)); }); });
(void)({ const Value t52505 = P15_29377; ({ const Value t52506[] = {({ Arr* t52507 = array(2); t52507->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_29384) - 0.2)), Value(4.6)})})); spread(t52507, ({ const Value t52508 = global(NM(122), SITE(32908)); ({ const Value t52509[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3258, "", 2, {w_29384}, 2))}; invoke(t52508, NM(123), SITE(32909), t52509, uint32_t(2)); }); })); Value{t52507}; }), wood5_29389, Value(1.0)}; invoke(t52505, NM(210), SITE(32910), t52506, uint32_t(3)); }); });
if ((fl_29385 > 2.0)) {
(void)({ const Value t52510 = P15_29377; ({ const Value t52511[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_29384) - 0.3)), Value(4.6)}), listed({Value((num(w_29384) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_29384) - 0.1)), Value(7.0)})})}), wood5_29389, Value(1.4)}; invoke(t52510, NM(210), SITE(32911), t52511, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t52512[] = {Value(9.0)}; call(r4_29378, undefined, t52512, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t52513[] = {K2_29376, i_29380}; call(G.day10_3104, undefined, t52513, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t52514 = K2_29376; ({ const Value t52515[] = {add(add(X_29382, Value(x_29393)), Value(1.6)), Value(60.0), ({ Obj* t52516 = object(3); copyInto(t52516, ({ const Value t52517 = K2_29376; ({ const Value t52518[] = {i_29380}; invoke(t52517, NM(578), SITE(32912), t52518, uint32_t(1)); }); })); t52516->put(NM(361), TX(1324)); t52516->put(NM(818), TX(1388)); Value{t52516}; })}; invoke(t52514, NM(579), SITE(32913), t52515, uint32_t(3)); }); });
}
if (less(get(L5_29383, NM(65), SITE(32914)), Value(0.01), 1)) {
(void)({ const Value t52519[] = {K2_29376, P15_29377, listed({listed({Value(x_29393), Value(3.1)})}), G.WARM17_3310, Value(1.0), Value(2.0)}; call(G.lampRow_3258, undefined, t52519, uint32_t(6)); });
}
return undefined;
}
Value w3256(const Call& c) { (void)c;  return Value(f3256(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 105907
Value w3276(const Call& c) { (void)c;   const Value K2_29510 = c.fn->held_()[0];  Value q2_29513 = c[0]; 
return Value(((equal(get(q2_29513, NM(83), SITE(33048)), TX(486)) && ({ double t52811 = (num(get(q2_29513, NM(103), SITE(33049))) - 700.0); less(Value(t52811), get(K2_29510, NM(103), SITE(33050)), 0); })) && ({ Value t52812 = add(get(q2_29513, NM(101), SITE(33051)), Value(700.0)); less(t52812, get(K2_29510, NM(103), SITE(33052)), 1); })));
}
// function 111654
Value w3327(const Call& c) { (void)c;   const Value world_30008 = c.fn->held_()[0];  Value q2_30029 = c[0]; 
return ({ const Value t53761 = world_30008; ({ const Value t53762[] = {q2_30029}; invoke(t53761, NM(42), SITE(33698), t53762, uint32_t(1)); }); });
}
// q2 117406
Value f3464(Value l_31223, double i_31224, Value id_31216) { 
return element(l_31223, double(i32(({ Value t56611 = f3463(i_31224, id_31216); (num(t56611) * num(lengthOf(l_31223, SITE(35345)))); })) | i32(0.0)));
}
// function 117607
Value w3485(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31326 = c.fn->held_()[0]; const double z_31353 = num(c.fn->held_()[1]); const Value thing2_31328 = c.fn->held_()[2]; const bool rock3_31325 = truthy(c.fn->held_()[3]); const Value Q6_31317 = c.fn->held_()[4]; const Value K2_31316 = c.fn->held_()[5]; const Value busy3_31323 = c.fn->held_()[6]; const Value time_31321 = c.fn->held_()[7];  Value i_31354 = c[0]; Value r4_31355 = c[1]; 
double X_31356 = (num(add(i_31354, Value(0.5))) * 15.0);
if (!f3480(Value(X_31356), Value(z_31353), Value(10.0), K2_31316, Q6_31317)) {
return undefined;
}
if (less(({ const Value t56938[] = {Value(0.0)}; call(r4_31355, undefined, t56938, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t56939(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t56939.next();) { Value e_31360 = t56939.now();
(void)({ Value t56943 = add(Value(X_31356), e_31360); Value t56944 = add(Value((z_31353 - 1.0)), ({ const Value t56940[] = {Value(double(i32(num(add(e_31360, Value(9.0)))) | i32(0.0)))}; call(r4_31355, undefined, t56940, uint32_t(1)); })); double t56945 = double(i32((5.0 + (2.0 * num(({ const Value t56941[] = {Value(2.0)}; call(r4_31355, undefined, t56941, uint32_t(1)); }))))) | i32(0.0)); double t56946 = double(i32((7.0 + (3.0 * num(({ const Value t56942[] = {Value(3.0)}; call(r4_31355, undefined, t56942, uint32_t(1)); }))))) | i32(0.0)); double t56947 = double(i32(double(i32(num(add(Value((num(i_31354) * 7.0)), e_31360))) | i32(0.0))) & i32(15.0)); f3483(TX(700), t56943, t56944, Value(t56945), Value(t56946), Value(t56947), get(G.TOWER2_3665, NM(500), SITE(35576)), seen4_31326, K2_31316, Q6_31317); });
}
return undefined;
}
}
double h4_31357 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t56948[] = {Value(1.0)}; call(r4_31355, undefined, t56948, uint32_t(1)); })), 1.4) * (rock3_31325 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_31358 = std::floor((100000.0 * num(({ const Value t56949[] = {Value(4.0)}; call(r4_31355, undefined, t56949, uint32_t(1)); }))));
Value own9_31359 = ({ const bool t56953 = less(({ const Value t56950[] = {Value(5.0)}; call(r4_31355, undefined, t56950, uint32_t(1)); }), Value(0.74), 0); !t56953 ? Value(t56953) : ({ const Value t56951[] = {get(Q6_31317, NM(1261), SITE(35577)), ({ const Value t56952[] = {Value(6.0)}; call(r4_31355, undefined, t56952, uint32_t(1)); })}; call(G.frontOf_3687, undefined, t56951, uint32_t(2)); }); });
if (truthy(own9_31359)) {
{
if (({ Value t56956 = ({ const Value t56954 = Q6_31317; ({ const Value t56955[] = {Value(X_31356), Value(z_31353)}; invoke(t56954, NM(1314), SITE(35578), t56955, uint32_t(2)); }); }); less(t56956, add(get(own9_31359, NM(140), SITE(35579)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t56957[] = {K2_31316, glue({TX(2315), get(Q6_31317, NM(80), SITE(35580)), get(Q6_31317, NM(1261), SITE(35581)), TX(254), i_31354}), Value(15.6), Value((-0.3)), Value(({ Value t56960 = ({ Value t56958 = get(own9_31359, NM(140), SITE(35582)); add(t56958, get(own9_31359, NM(13), SITE(35583))); }); Jmin(num(t56960), num(({ const Value t56959[] = {K2_31316, Value(z_31353)}; call(G.up2_3718, undefined, t56959, uint32_t(2)); }))); })), ({ const Value t56961 = K2_31316; ({ const Value t56962[] = {Value(X_31356), Value(z_31353)}; invoke(t56961, NM(523), SITE(35584), t56962, uint32_t(2)); }); }), ({ const Value t56963 = K2_31316; ({ const Value t56964[] = {add(({ const Value t56965 = Q6_31317; ({ const Value t56966[] = {Value(X_31356)}; invoke(t56965, NM(611), SITE(35585), t56966, uint32_t(1)); }); }), Value(0.3)), Value(z_31353)}; invoke(t56963, NM(524), SITE(35586), t56964, uint32_t(2)); }); }), Value(({ Value t56967 = get(K2_31316, NM(116), SITE(35587)); (num(t56967) / num(add(Value(z_31353), get(K2_31316, NM(517), SITE(35588))))); })), Value(function(w3486, "", 1, {Q6_31317, own9_31359, Value(sd_31358), i_31354}, 2))}; call(G.lay2_7830, undefined, t56957, uint32_t(9)); });
}
} else {
if (less(({ const Value t56968 = Q6_31317; ({ const Value t56969[] = {Value(X_31356), Value(z_31353)}; invoke(t56968, NM(1314), SITE(35589), t56969, uint32_t(2)); }); }), Value(h4_31357), 0)) {
return undefined;
} else {
(void)({ const Value t56970[] = {K2_31316, glue({TX(2315), get(Q6_31317, NM(80), SITE(35590)), get(Q6_31317, NM(1261), SITE(35591)), TX(254), i_31354}), Value(15.6), Value((-0.3)), Value(Jmin((h4_31357 + 5.0), num(({ const Value t56971[] = {K2_31316, Value(z_31353)}; call(G.up2_3718, undefined, t56971, uint32_t(2)); })))), ({ const Value t56972 = K2_31316; ({ const Value t56973[] = {Value(X_31356), Value(z_31353)}; invoke(t56972, NM(523), SITE(35592), t56973, uint32_t(2)); }); }), ({ const Value t56974 = K2_31316; ({ const Value t56975[] = {add(({ const Value t56976 = Q6_31317; ({ const Value t56977[] = {Value(X_31356)}; invoke(t56976, NM(611), SITE(35593), t56977, uint32_t(1)); }); }), Value(0.3)), Value(z_31353)}; invoke(t56974, NM(524), SITE(35594), t56975, uint32_t(2)); }); }), Value(({ Value t56978 = get(K2_31316, NM(116), SITE(35595)); (num(t56978) / num(add(Value(z_31353), get(K2_31316, NM(517), SITE(35596))))); })), Value(function(w3487, "", 1, {Value(h4_31357), Value(sd_31358), Value(rock3_31325), i_31354, Q6_31317}, 2))}; call(G.lay2_7830, undefined, t56970, uint32_t(9)); });
}
}
if (!truthy(get(K2_31316, NM(1739), SITE(35597)))) {
{
{ double e_31363 = 0.0;
for (; (e_31363 < 2.0); (e_31363 = (e_31363 + 1.0))) {
if (({ Value t56981 = ({ const Value t56980[] = {Value((10.0 + e_31363))}; call(r4_31355, undefined, t56980, uint32_t(1)); }); less(t56981, Value(((0.55 * num(busy3_31323)) + 0.1)), 0); })) {
{
double T6_31364 = (14.0 + (16.0 * num(({ const Value t56982[] = {Value((12.0 + e_31363))}; call(r4_31355, undefined, t56982, uint32_t(1)); })))); double u_31365 = Jmod((num(add(time_31321, Value((90.0 * num(({ const Value t56983[] = {Value((14.0 + e_31363))}; call(r4_31355, undefined, t56983, uint32_t(1)); })))))) / T6_31364), 2.0); double q2_31366 = ((u_31365 < 1.0) ? u_31365 : (2.0 - u_31365)); double a2_31367 = ({ double t56986 = (num(({ const Value t56984[] = {Value(q2_31366), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t56984, uint32_t(3)); })) * 0.5); (t56986 + (num(({ const Value t56985[] = {Value(q2_31366), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t56985, uint32_t(3)); })) * 0.5)); }); double dir_31368 = ((u_31365 < 1.0) ? 1.0 : (-1.0)); bool go4_31369 = (((q2_31366 > 0.1) && (q2_31366 < 0.42)) || ((q2_31366 > 0.6) && (q2_31366 < 0.9)));
(void)({ double t56992 = (truthy(own9_31359) ? (z_31353 - 0.8) : (z_31353 + 0.4)); Value t56993 = ({ Obj* t56987 = object(5); copyInto(t56987, f3462(Value(std::floor((num(({ const Value t56988[] = {Value((16.0 + e_31363))}; call(r4_31355, undefined, t56988, uint32_t(1)); })) * 1000000.0))))); t56987->put(NM(361), (go4_31369 ? ({ 0.0; undefined; }) : ({ Value t56990 = listed({TX(509), TX(635), TX(1213), TX(637)}); element(t56990, double(i32((num(({ const Value t56989[] = {Value((18.0 + e_31363))}; call(r4_31355, undefined, t56989, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t56987->put(NM(784), (go4_31369 ? Value((((a2_31367 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t56987->put(NM(370), Value(dir_31368)); t56987->put(NM(80), Value(({ double t56991 = (num(i_31354) * 3.0); (t56991 + e_31363); }))); Value{t56987}; }); f3465(K2_31316, Value(((X_31356 - 5.0) + (7.6 * a2_31367))), Value(t56992), t56993, (truthy(own9_31359) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own9_31359) && (h4_31357 > 9.0)) && less(({ const Value t56994[] = {Value(20.0)}; call(r4_31355, undefined, t56994, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_31370 = ({ const Value t56995[] = {Value(sd_31358), Value(14.4), Value(h4_31357)}; call(G.balconies_3727, undefined, t56995, uint32_t(3)); }); Value q2_31371 = element(l_31370, double(i32(({ Value t56997 = ({ const Value t56996[] = {Value(21.0)}; call(r4_31355, undefined, t56996, uint32_t(1)); }); (num(t56997) * num(lengthOf(l_31370, SITE(35598)))); })) | i32(0.0)));
if (truthy(q2_31371)) {
{
Value x_31372 = ({ Value t57000 = add(Value(X_31356), element(q2_31371, 0.0)); add(t57000, Value(({ Value t56999 = element(q2_31371, 1.0); (num(t56999) * (0.68 + (0.24 * num(({ const Value t56998[] = {Value(22.0)}; call(r4_31355, undefined, t56998, uint32_t(1)); }))))); }))); }); double m3_31373 = ({ Value t57001 = get(K2_31316, NM(116), SITE(35599)); (num(t57001) / num(add(Value(z_31353), get(K2_31316, NM(517), SITE(35600))))); }); Value P16_31374 = ({ const Value t57002[] = {K2_31316, ({ const Value t57003 = K2_31316; ({ const Value t57004[] = {x_31372, Value(z_31353)}; invoke(t57003, NM(523), SITE(35601), t57004, uint32_t(2)); }); }), ({ const Value t57005 = K2_31316; ({ const Value t57006[] = {({ const Value t57007 = get(K2_31316, NM(515), SITE(35602)); ({ const Value t57008[] = {x_31372}; invoke(t57007, NM(42), SITE(35603), t57008, uint32_t(1)); }); }), Value(z_31353)}; invoke(t57005, NM(524), SITE(35604), t57006, uint32_t(2)); }); }), Value(m3_31373), ({ const Value t57009 = K2_31316; ({ const Value t57010[] = {get(K2_31316, NM(49), SITE(35605)), Value(0.5)}; invoke(t57009, NM(479), SITE(35606), t57010, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t57002, uint32_t(5)); }); Value t_31375 = ({ const Value t57011 = K2_31316; ({ const Value t57012[] = {({ const Value t57013 = K2_31316; ({ const Value t57014[] = {({ const Value t57015 = get(K2_31316, NM(207), SITE(35607)); ({ const Value t57016[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t57015, NM(193), SITE(35608), t57016, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K2_31316, NM(207), SITE(35609)), NM(65), SITE(35610))}; invoke(t57013, NM(480), SITE(35611), t57014, uint32_t(3)); }); })}; invoke(t57011, NM(479), SITE(35612), t57012, uint32_t(1)); }); });
(void)({ Value t57022 = ({ Obj* t57017 = object(4); copyInto(t57017, f3462(Value(std::floor((num(({ const Value t57018[] = {Value(23.0)}; call(r4_31355, undefined, t57018, uint32_t(1)); })) * 1000000.0))))); t57017->put(NM(361), ({ Value t57020 = listed({TX(509), TX(1125), TX(636), TX(635)}); element(t57020, double(i32((num(({ const Value t57019[] = {Value(24.0)}; call(r4_31355, undefined, t57019, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t57017->put(NM(370), Value((less(({ const Value t57021[] = {Value(25.0)}; call(r4_31355, undefined, t57021, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t57017->put(NM(80), i_31354); Value{t57017}; }); f3465(K2_31316, x_31372, Value(z_31353), t57022, (num(element(q2_31371, 2.0)) - 0.13)); });
(void)({ const Value t57023 = P16_31374; ({ const Value t57024[] = {listed({listed({listed({Value((-0.5)), add(element(q2_31371, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_31371, 2.0), Value(0.65))})})}), t_31375, Value(Jmax(1.0, (0.07 * m3_31373)))}; invoke(t57023, NM(210), SITE(35613), t57024, uint32_t(3)); }); });
(void)({ const Value t57025 = P16_31374; ({ const Value t57026[] = {({ const Value t57027 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t57028[] = {Value(function(w3488, "", 1, {q2_31371}, 2))}; invoke(t57027, NM(16), SITE(35614), t57028, uint32_t(1)); }); }), t_31375, Value(Jmax(0.7, (0.03 * m3_31373)))}; invoke(t57025, NM(210), SITE(35615), t57026, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// r4 117762
Value f3513(double n4_31447, Value Q6_31433, Value key7_31438, Box* i_31442) { Globals& G = *now_; 
return ({ const Value t57141[] = {add(get(Q6_31433, NM(516), SITE(35675)), key7_31438), Value((7380.0 + n4_31447)), i_31442->v}; call(G.hash_268, undefined, t57141, uint32_t(3)); });
}
// t 117869
Value f3535(Value q2_31515, Value K2_31506, Value U2_31508) { 
return ({ const Value t57347 = K2_31506; ({ const Value t57348[] = {({ const Value t57349 = U2_31508; ({ const Value t57350[] = {q2_31515}; invoke(t57349, NM(892), SITE(35788), t57350, uint32_t(1)); }); })}; invoke(t57347, NM(479), SITE(35789), t57348, uint32_t(1)); }); });
}
// t 118022
Value f3545(Value q2_31633, Value K2_31615) { 
return ({ const Value t57710 = K2_31615; ({ const Value t57711[] = {({ const Value t57712 = K2_31615; ({ const Value t57713[] = {({ const Value t57714 = get(K2_31615, NM(207), SITE(35964)); ({ const Value t57715[] = {q2_31633}; invoke(t57714, NM(193), SITE(35965), t57715, uint32_t(1)); }); }), get(get(K2_31615, NM(207), SITE(35966)), NM(104), SITE(35967)), Value(0.1)}; invoke(t57712, NM(480), SITE(35968), t57713, uint32_t(3)); }); })}; invoke(t57710, NM(479), SITE(35969), t57711, uint32_t(1)); }); });
}
// gems 118123
Value f3554(double z_31681, double cell3_31682, double a2_31683, double b_31684, double share9_31685, Value K2_31635, Value Q6_31636) { 
return f3440(K2_31635, Q6_31636, Value(z_31681), made(SHAPE(574), {TX(2297), Value(cell3_31682), Value(share9_31685), listed({Value(a2_31683), Value(b_31684)}), Value(8.0)}));
}
// PY 118770
Value w3622(const Call& c) { (void)c;     Value h4_32154 = c[0]; 
return Value((-num(h4_32154)));
}
// span 118770
Value w3623(const Call& c) { (void)c;   const Value a2_32147 = c.fn->held_()[0]; const Value b_32148 = c.fn->held_()[1];  Value z_32155 = c[0]; Value pad3_32156 = c[1]; 
return listed({Value((num(a2_32147) - num(pad3_32156))), add(b_32148, pad3_32156)});
}
// function 118825
Value w3635(const Call& c) { (void)c;   const Value cl_32187 = c.fn->held_()[0];  Value x_32197 = c[0]; Value e_32198 = c[1]; Value y_32199 = c[2]; 
return ({ const Value t59001 = ({ const Value t59000[] = {x_32197, e_32198, y_32199}; call(cl_32187, undefined, t59000, uint32_t(3)); }); ({ const Value t59002[] = {Value(function(w3636, "", 0, {e_32198}, 2))}; invoke(t59001, NM(16), SITE(36813), t59002, uint32_t(1)); }); });
}
// function 119169
Value w3657(const Call& c) { (void)c;   const Value c2_32380 = c.fn->held_()[0];  Value p_32429 = c[0]; Value i_32430 = c[1]; 
return ({ const Value t59415 = c2_32380; const Value t59416 = element(t59415, (truthy(i_32430) ? TX(257) : TX(258))); ({ const Value t59417[] = {element(p_32429, 0.0), element(p_32429, 1.0)}; call(t59416, t59415, t59417, uint32_t(2)); }); });
}
// ok2 124050
Value f3913(double X_34396, Value K2_34381) { Globals& G = *now_; 
Value q2_34397 = ({ const Value t63935[] = {K2_34381, Value(X_34396)}; call(G.lookAt2_3985, undefined, t63935, uint32_t(2)); });
return ({ const Value t63941 = ({ const Value t63938 = q2_34397; !truthy(t63938) ? t63938 : ({ const Value t63936 = listed({TX(2396), TX(2106), TX(2395)}); ({ const Value t63937[] = {get(q2_34397, NM(256), SITE(39534))}; invoke(t63936, NM(443), SITE(39535), t63937, uint32_t(1)); }); }); }); !truthy(t63941) ? t63941 : ({ const Value t63939 = K2_34381; ({ const Value t63940[] = {Value(X_34396), Value(14.0)}; invoke(t63939, NM(530), SITE(39536), t63940, uint32_t(2)); }); }); });
}
// function 124184
Value w3930(const Call& c) { (void)c;   const Value q2_34514 = c.fn->held_()[0];  Value e_34515 = c[0]; 
return ({ const Value t64164 = q2_34514; ({ const Value t64165[] = {e_34515}; invoke(t64164, NM(443), SITE(39693), t64165, uint32_t(1)); }); });
}
// pagodas 124818
Value f3978(Value K2_34844, Value i_34845, Value T6_34846) { Globals& G = *now_; 
Value P15_34847 = ({ const Value t65158[] = {K2_34844, T6_34846}; call(G.at10_4036, undefined, t65158, uint32_t(2)); }); Value s2_34848 = get(i_34845, NM(516), SITE(40142)); double n3_34849 = (truthy(Jmod(num(s2_34848), 3.0)) ? 5.0 : 3.0); double H7_34850 = ((n3_34849 == 5.0) ? (34.0 + (14.0 * num(({ const Value t65159 = T6_34846; ({ const Value t65160[] = {Value(1.0)}; invoke(t65159, NM(61), SITE(40143), t65160, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t65161[] = {K2_34844, P15_34847, listed({listed({Value((-14.0)), Value(10.0), TX(2479)}), listed({Value(15.0), Value(12.0), TX(1823)}), listed({Value((-20.0)), Value(14.0), TX(2447)}), listed({Value(21.0), Value(9.0), TX(2441)})}), s2_34848}; call(G.trees_4041, undefined, t65161, uint32_t(4)); });
(void)f3942(K2_34844, P15_34847, 0.0, H7_34850, n3_34849, made(SHAPE(640), {Value(less(({ const Value t65162 = T6_34846; ({ const Value t65163[] = {Value(2.0)}; invoke(t65162, NM(61), SITE(40144), t65163, uint32_t(1)); }); }), Value(0.5), 0)), s2_34848}));
if ((less(({ const Value t65164[] = {K2_34844}; call(G.eve3_3928, undefined, t65164, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t65165 = T6_34846; ({ const Value t65166[] = {Value(3.0)}; invoke(t65165, NM(61), SITE(40145), t65166, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t65167[] = {K2_34844, P15_34847, Value(((-H7_34850) * 0.16)), Value(0.0), Value((H7_34850 * 0.32)), Value((H7_34850 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_3933, undefined, t65167, uint32_t(8)); });
}
}
return undefined;
}
Value w3978(const Call& c) { (void)c;  return Value(f3978(c[0], c[1], c[2])); }
// function 125179
Value w4004(const Call& c) { (void)c;   const Value a2_35119 = c.fn->held_()[0];  Value e_35122 = c[0]; 
return listed({listed({Value((num(a2_35119) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_35122)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_35119) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_35122)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// soft9 130058
double f4136(Value A3_36221, Value i_36222, Value j_36223, Value N8_36140) { 
Value q2_36224 = element(A3_36221, i_36222); double v_36225 = ({ double t68033 = (0.5 * num(element(q2_36224, j_36223))); (t68033 + (0.25 * num(({ Value t68032 = element(q2_36224, (num(j_36223) - 1.0)); add(t68032, element(q2_36224, add(j_36223, Value(1.0)))); })))); });
if ((!truthy(i_36222) || equal(i_36222, Value((num(N8_36140) - 1.0))))) {
return v_36225;
}
Value a2_36226 = element(A3_36221, (num(i_36222) - 1.0)); Value b_36227 = element(A3_36221, add(i_36222, Value(1.0)));
return ({ double t68038 = ((0.5 * v_36225) + (0.0625 * num(({ Value t68036 = ({ Value t68035 = ({ Value t68034 = element(a2_36226, (num(j_36223) - 1.0)); add(t68034, element(a2_36226, add(j_36223, Value(1.0)))); }); add(t68035, element(b_36227, (num(j_36223) - 1.0))); }); add(t68036, element(b_36227, add(j_36223, Value(1.0)))); })))); (t68038 + (0.125 * num(({ Value t68037 = element(a2_36226, j_36223); add(t68037, element(b_36227, j_36223)); })))); });
}
// function 130224
Value w4193(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36376 = c.fn->held_()[0];  Value e_36384 = c[0]; 
return ({ const Value t68295[] = {sc_36376, get(e_36384, NM(1204), SITE(42082))}; call(G.R__4233, undefined, t68295, uint32_t(2)); });
}
// r4 130549
Value f4239(Value e_36822, Value sd_36791, Box* i_36804, Box* j_36800, Value side8_36802) { Globals& G = *now_; 
return ({ const Value t69004[] = {sd_36791, add(Value(1690.0), e_36822), ({ double t69005 = (num(i_36804->v) * 128.0); add(Value(t69005), j_36800->v); }), side8_36802}; call(G.hash_268, undefined, t69004, uint32_t(4)); });
}
Value w4239(const Call& c) { (void)c; const Value sd_36791 = c.fn->held_()[0]; Box* i_36804 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36800 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36802 = c.fn->held_()[3]; return Value(f4239(c[0], sd_36791, i_36804, j_36800, side8_36802)); }
// r4 130884
Value f4313(Value e_37343, Value sd_37312, Value P15_37317, Box* i_37332, Box* j_37333) { Globals& G = *now_; 
return ({ const Value t69808[] = {sd_37312, add(Value(1870.0), e_37343), ({ double t69809 = (num(get(P15_37317, NM(532), SITE(43121))) * 512.0); add(Value(t69809), i_37332->v); }), j_37333->v}; call(G.hash_268, undefined, t69808, uint32_t(4)); });
}
// function 130990
Value w4334(const Call& c) { (void)c;     Value v_37476 = c[0]; 
return Value((num(v_37476) * 0.8));
}
// flag3 132561
Value f4425(Value q2_38285, double h4_38286, double high4_38287, Value word5_38288, Value col_38289, Value ink2_38290, Value L5_38000, Value C7_38007, Value sc_37999, Value out10_38001) { Globals& G = *now_; 
Value G23_38291 = ({ const Value t71436[] = {word5_38288}; call(G.strokes_1544, undefined, t71436, uint32_t(1)); }); double k_38292 = (high4_38287 * 0.6); double wide4_38293 = ((num(get(G23_38291, NM(4), SITE(44041))) * k_38292) + (high4_38287 * 0.34)); Value e_38294 = get(q2_38285, NM(271), SITE(44042));
for (Walk t71437(listed({Value((-1.0)), Value(1.0)})); t71437.next();) { Value dir_38295 = t71437.now();
{
Value p_38296 = f4393(({ Value t71438 = get(q2_38285, NM(481), SITE(44043)); add(t71438, Value((num(dir_38295) * 0.07))); }), C7_38007, sc_37999, out10_38001); double o0_38297 = ({ Value t71439 = f4395(p_38296, e_38294); (num(t71439) - (num(e_38294) * (0.06 + wide4_38293))); }); Value lo_38298 = (less(e_38294, Value(0.0), 1) ? Value(o0_38297) : add(f4395(p_38296, e_38294), Value(0.06)));
(void)({ const Value t71440 = L5_38000; ({ const Value t71441[] = {f4394(p_38296, lo_38298, Value(h4_38286), out10_38001), f4394(p_38296, add(lo_38298, Value(wide4_38293)), Value(h4_38286), out10_38001), f4394(p_38296, add(lo_38298, Value(wide4_38293)), Value((h4_38286 + high4_38287)), out10_38001), f4394(p_38296, lo_38298, Value((h4_38286 + high4_38287)), out10_38001), col_38289, Value(2.0)}; invoke(t71440, NM(767), SITE(44044), t71441, uint32_t(6)); }); });
Value f3_38299 = f4393(({ Value t71442 = get(q2_38285, NM(481), SITE(44045)); add(t71442, Value((num(dir_38295) * 0.1))); }), C7_38007, sc_37999, out10_38001); bool flip4_38300 = less(dir_38295, Value(0.0), 1);
for (Walk t71443(get(G23_38291, NM(117), SITE(44046))); t71443.next();) { const Value t71444 = listOf(t71443.now()); Value x02_38301 = element(t71444, 0.0); Value y02_38302 = element(t71444, 1.0); Value x12_38303 = element(t71444, 2.0); Value y12_38304 = element(t71444, 3.0); Value th2_38305 = element(t71444, 4.0);
{
double dx_38308 = (num(x12_38303) - num(x02_38301)); double dy_38309 = (num(y12_38304) - num(y02_38302)); double z_38310 = ({ const double t71445 = Jhypot(dx_38308, dy_38309); truthy(t71445) ? t71445 : 1.0; }); double nx_38311 = ((((-dy_38309) / z_38310) * num(th2_38305)) / 2.0); double ny_38312 = (((dx_38308 / z_38310) * num(th2_38305)) / 2.0); double ex_38313 = (((dx_38308 / z_38310) * num(th2_38305)) * 0.5); double ey_38314 = (((dy_38309 / z_38310) * num(th2_38305)) * 0.5);
(void)({ const Value t71446 = L5_38000; ({ const Value t71447[] = {({ Value t71448 = f4426(Value(((num(x02_38301) - ex_38313) + nx_38311)), lo_38298, flip4_38300, wide4_38293, high4_38287, k_38292); f4394(f3_38299, t71448, Value(f4427(Value(((num(y02_38302) - ey_38314) + ny_38312)), h4_38286, high4_38287, k_38292)), out10_38001); }), ({ Value t71449 = f4426(add(add(x12_38303, Value(ex_38313)), Value(nx_38311)), lo_38298, flip4_38300, wide4_38293, high4_38287, k_38292); f4394(f3_38299, t71449, Value(f4427(add(add(y12_38304, Value(ey_38314)), Value(ny_38312)), h4_38286, high4_38287, k_38292)), out10_38001); }), ({ Value t71450 = f4426(Value((num(add(x12_38303, Value(ex_38313))) - nx_38311)), lo_38298, flip4_38300, wide4_38293, high4_38287, k_38292); f4394(f3_38299, t71450, Value(f4427(Value((num(add(y12_38304, Value(ey_38314))) - ny_38312)), h4_38286, high4_38287, k_38292)), out10_38001); }), ({ Value t71451 = f4426(Value(((num(x02_38301) - ex_38313) - nx_38311)), lo_38298, flip4_38300, wide4_38293, high4_38287, k_38292); f4394(f3_38299, t71451, Value(f4427(Value(((num(y02_38302) - ey_38314) - ny_38312)), h4_38286, high4_38287, k_38292)), out10_38001); }), ink2_38290, Value(2.0)}; invoke(t71446, NM(767), SITE(44047), t71447, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(325), {Value(wide4_38293)});
}
// function 135021
Value w4489(const Call& c) { (void)c;   const Value L5_38557 = c.fn->held_()[0]; const Value R6_38558 = c.fn->held_()[1]; const Value out10_38556 = c.fn->held_()[2];  Value i_38767 = c[0]; Value X_38768 = c[1]; Value h4_38769 = c[2]; 
if (less(({ const Value t72076[] = {Value(0.0)}; call(h4_38769, undefined, t72076, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38770 = ({ Value t72078 = add(L5_38557, Value(1.0)); add(t72078, Value((7.6 * num(({ const Value t72077[] = {Value(1.0)}; call(h4_38769, undefined, t72077, uint32_t(1)); }))))); }); double k_38771 = ((num(({ const Value t72079[] = {Value(2.0)}; call(h4_38769, undefined, t72079, uint32_t(1)); })) - 0.5) * 5.0); double g_38772 = (5.0 + (9.0 * num(({ const Value t72080[] = {Value(3.0)}; call(h4_38769, undefined, t72080, uint32_t(1)); }))));
for (Walk t72081(listed({Value(0.0), Value(1.45)})); t72081.next();) { Value e_38773 = t72081.now();
{
Value l_38774 = Value(array());
{ double j_38775 = 0.0;
for (; (j_38775 < 6.0); (j_38775 = (j_38775 + 1.0))) {
{
double u_38776 = (j_38775 / 5.0);
Value oo_38777 = add(add(o_38770, e_38773), Value(((k_38771 * u_38776) * u_38776)));
(void)({ const Value t72083 = l_38774; ({ const Value t72084[] = {listed({add(X_38768, Value((g_38772 * u_38776))), Value(Jmax(num(L5_38557), Jmin(num(R6_38558), num(oo_38777))))})}; invoke(t72083, NM(2), SITE(44265), t72084, uint32_t(1)); }); });
}
} }
(void)({ const Value t72085 = out10_38556; ({ const Value t72086[] = {made(SHAPE(684), {l_38774, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t72085, NM(2), SITE(44266), t72086, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 137918
Value w4622(const Call& c) { (void)c;   const Value st6_39727 = c.fn->held_()[0];  Value y_39749 = c[0]; Value i_39750 = c[1]; 
return Value((num(y_39749) - num(element(st6_39727, i_39750))));
}
// function 138421
Value w4724(const Call& c) { (void)c;     Value a2_40320 = c[0]; Value b2_40321 = c[1]; 
return Value((num(a2_40320) - num(b2_40321)));
}
// function 139974
Value w4845(const Call& c) { (void)c;   const Value seats3_40992 = c.fn->held_()[0]; const double a2_40977 = num(c.fn->held_()[1]); const Value b_40978 = c.fn->held_()[2]; const Value s2_41016 = c.fn->held_()[3]; const Value S44_40990 = c.fn->held_()[4]; const Value low9_41020 = c.fn->held_()[5]; const Value sc_40972 = c.fn->held_()[6]; const Value S03_40976 = c.fn->held_()[7]; const Value cache2_40979 = c.fn->held_()[8]; const Value out10_40974 = c.fn->held_()[9];  const Value t76319 = listOf(c[0]); Value X_41035 = element(t76319, 0.0); Value d_41036 = element(t76319, 1.0); Value y_41037 = element(t76319, 2.0); Value who3_41038 = element(t76319, 3.0); Value die2_41039 = element(t76319, 4.0); Value h4_41040 = element(t76319, 5.0); Value sit2_41041 = element(t76319, 6.0); 
if (f4857(X_41035, a2_40977, b_40978)) {
(void)({ const Value t76320 = seats3_40992; ({ const Value t76321[] = {listed({({ Value t76323 = f4841(d_41036, s2_41016); f4855(X_41035, t76323, ({ Value t76322 = (truthy(sit2_41041) ? Value((num(y_41037) - 0.46)) : y_41037); add(t76322, f4842((less(d_41036, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_41035) / 8.0)) * 8.0)), Value((Jround((num(d_41036) / 4.0)) * 4.0))})), S44_40990, low9_41020, a2_40977, b_40978, sc_40972, s2_41016, S03_40976, cache2_40979, out10_40974)); }), out10_40974, cache2_40979, sc_40972, S03_40976); }), who3_41038, die2_41039, h4_41040})}; invoke(t76320, NM(2), SITE(47417), t76321, uint32_t(1)); }); });
}
return undefined;
}
// function 140378
Value w4894(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_41409 = c.fn->held_()[0];   
Value t_41422 = ({ const Value t76866 = gl_41409; ({ const Value t76867[] = {Value(256.0), Value(256.0)}; invoke(t76866, NM(1442), SITE(47827), t76867, uint32_t(2)); }); });
(void)({ const Value t76868 = gl_41409; ({ const Value t76869[] = {t_41422, call(G.canopy3_4641, undefined, nullptr, uint32_t(0))}; invoke(t76868, NM(204), SITE(47828), t76869, uint32_t(2)); }); });
return t_41422;
}
// line10 140383
Value f4897(Value p_41428, Value X_41416, Value k_41420, Value b_41417, Value e_41415) { 
double d_41429 = 0.006; Value w_41430 = listed({Value((num(element(X_41416, 0.0)) * d_41429)), Value(0.0), Value((num(element(X_41416, 2.0)) * d_41429))});
for (Walk t76878(listed({listed({element(k_41420, 0.0), Value((-1.0))}), listed({element(k_41420, 0.0), Value(1.0)}), listed({p_41428, Value(1.0)}), listed({element(k_41420, 0.0), Value((-1.0))}), listed({p_41428, Value(1.0)}), listed({p_41428, Value((-1.0))})})); t76878.next();) { const Value t76879 = listOf(t76878.now()); Value o_41434 = element(t76879, 0.0); Value g_41435 = element(t76879, 1.0);
(void)f4895(f4898(o_41434, g_41435, w_41430), 0.012, 0.012, b_41417, e_41415);
}
return undefined;
}
// function 140433
Value w4902(const Call& c) { (void)c;   Box* X_41460 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_41466 = c[0]; 
return Value(((((equal(get(i_41466, NM(83), SITE(47859)), TX(592)) || equal(get(i_41466, NM(83), SITE(47860)), TX(61))) || equal(get(i_41466, NM(83), SITE(47861)), TX(62))) && ({ Value t76938 = X_41460->v; less(t76938, Value((num(get(i_41466, NM(103), SITE(47862))) - 12.0)), 1); })) && ({ Value t76940 = X_41460->v; less(t76940, add(({ const Value t76939 = get(i_41466, NM(101), SITE(47863)); !t76939.none() ? t76939 : get(i_41466, NM(103), SITE(47864)); }), Value(12.0)), 0); })));
}
// frame5 140477
Value f4916(Value X_41545, Value q2_41546, Value L5_41472, Value sc_41471, Value cache2_41478, Value out10_41473) { Globals& G = *now_; 
for (Walk t77088(listed({get(q2_41546, NM(207), SITE(47943)), get(q2_41546, NM(329), SITE(47944))})); t77088.next();) { Value o_41549 = t77088.now();
{
double y_41550 = f4913(X_41545, o_41549, sc_41471, cache2_41478, out10_41473);
(void)({ double t77089 = (num(X_41545) - 0.16); Value t77090 = add(X_41545, Value(0.16)); double t77091 = (num(o_41549) - 0.16); Value t77092 = add(o_41549, Value(0.16)); double t77093 = G.TOP8_4652; Value t77094 = G.STEEL9_4644; f4911(t77089, t77090, t77091, t77092, y_41550, t77093, t77094, get(q2_41546, NM(58), SITE(47945)), L5_41472, out10_41473, cache2_41478, sc_41471); });
if ((y_41550 > (-1.0))) {
(void)({ double t77095 = (num(X_41545) - 0.7); Value t77096 = add(X_41545, Value(0.7)); double t77097 = (num(o_41549) - 0.42); Value t77098 = add(o_41549, Value(0.42)); Value t77099 = listed({Value(150.0), Value(150.0), Value(144.0)}); f4911(t77095, t77096, t77097, t77098, y_41550, 0.32, t77099, get(q2_41546, NM(58), SITE(47946)), L5_41472, out10_41473, cache2_41478, sc_41471); });
}
}
}
for (Walk t77100(listed({Value(G.LOW10_4651), Value((G.TOP8_4652 - 0.12))})); t77100.next();) { Value y_41551 = t77100.now();
(void)({ double t77101 = (num(X_41545) - 0.17); double t77102 = (num(X_41545) - 0.17); Value t77103 = get(q2_41546, NM(207), SITE(47947)); Value t77104 = get(q2_41546, NM(329), SITE(47948)); Value t77105 = add(y_41551, Value(0.12)); f4909(Value(t77101), Value(t77102), t77103, t77104, y_41551, t77105, f4907(G.STEEL9_4644, 0.9), MISSING, L5_41472, out10_41473, cache2_41478, sc_41471); });
}
(void)({ double t77106 = (num(X_41545) - 0.17); Value t77107 = add(X_41545, Value(0.17)); Value t77108 = get(q2_41546, NM(207), SITE(47949)); Value t77109 = get(q2_41546, NM(329), SITE(47950)); double t77110 = G.LOW10_4651; f4910(Value(t77106), t77107, t77108, t77109, t77110, f4907(G.STEEL9_4644, 0.5), MISSING, L5_41472, out10_41473, cache2_41478, sc_41471); });
double n3_41547 = Jround((({ Value t77111 = get(q2_41546, NM(329), SITE(47951)); (num(t77111) - num(get(q2_41546, NM(207), SITE(47952)))); }) / 1.1)); double d_41548 = (({ Value t77112 = get(q2_41546, NM(329), SITE(47953)); (num(t77112) - num(get(q2_41546, NM(207), SITE(47954)))); }) / n3_41547);
{ double i_41552 = 0.0;
for (; (i_41552 < n3_41547); (i_41552 = (i_41552 + 1.0))) {
{
Value o0_41553 = ({ Value t77114 = get(q2_41546, NM(207), SITE(47955)); add(t77114, Value((i_41552 * d_41548))); }); Value o1_41554 = add(o0_41553, Value(d_41548)); const Value t77115 = listOf((truthy(double(i32(i_41552) & i32(1.0))) ? listed({Value((G.TOP8_4652 - 0.12)), Value((G.LOW10_4651 + 0.12))}) : listed({Value((G.LOW10_4651 + 0.12)), Value((G.TOP8_4652 - 0.12))}))); Value y02_41555 = element(t77115, 0.0); Value y12_41556 = element(t77115, 1.0);
(void)({ const Value t77116 = L5_41472; ({ const Value t77117[] = {({ double t77118 = (num(X_41545) - 0.16); f4906(Value(t77118), o0_41553, Value((num(y02_41555) - 0.04)), out10_41473, cache2_41478, sc_41471); }), ({ double t77119 = (num(X_41545) - 0.16); f4906(Value(t77119), o1_41554, Value((num(y12_41556) - 0.04)), out10_41473, cache2_41478, sc_41471); }), ({ double t77120 = (num(X_41545) - 0.16); f4906(Value(t77120), o1_41554, add(y12_41556, Value(0.04)), out10_41473, cache2_41478, sc_41471); }), ({ double t77121 = (num(X_41545) - 0.16); f4906(Value(t77121), o0_41553, add(y02_41555, Value(0.04)), out10_41473, cache2_41478, sc_41471); }), f4907(G.STEEL9_4644, 0.8), Value(3.0)}; invoke(t77116, NM(767), SITE(47956), t77117, uint32_t(6)); }); });
}
} }
return undefined;
}
// O2 140833
double f4960(Value p_41867) { 
return ((-num(get(p_41867, NM(768), SITE(48198)))) - 3.2);
}
// function 140968
Value w4995(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_42054 = c.fn->held_()[0];  Value v_42068 = c[0]; Value e_42069 = c[1]; 
return ({ const Value t77724[] = {v_42068, element(far8_42054, e_42069), Value(0.7)}; call(G.mix3_265, undefined, t77724, uint32_t(3)); });
}
// f3 144858
Value w5150(const Call& c) { (void)c;   const double tw_42574 = num(c.fn->held_()[0]); const double kE_42576 = num(c.fn->held_()[1]); const double S44_42564 = num(c.fn->held_()[2]); const double sideY_42573 = num(c.fn->held_()[3]); const double th2_42575 = num(c.fn->held_()[4]); const double TT_42566 = num(c.fn->held_()[5]);  Value p_42941 = c[0]; 
return ({ double t79568 = (-num(element(p_42941, 0.0))); f5118(Value(t79568), element(p_42941, 1.0), Value(1.0), tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); });
}
// X_ 144877
Value f5154(Value y_42953, Value z_42954, Value W9_42812, Value E2_42555, Value len3_42570) { Globals& G = *now_; 
return f5130(({ Value t79573 = f5123(y_42953, E2_42555); (num(t79573) * num(({ const Value t79572[] = {get(E2_42555, NM(142), SITE(49394)), Value((num(z_42954) / num(len3_42570)))}; call(G.line6_4765, undefined, t79572, uint32_t(2)); }))); }), y_42953, z_42954, E2_42555);
}
Value w5154(const Call& c) { (void)c; const Value W9_42812 = c.fn->held_()[0]; const Value E2_42555 = c.fn->held_()[1]; const Value len3_42570 = c.fn->held_()[2]; return Value(f5154(c[0], c[1], W9_42812, E2_42555, len3_42570)); }
// function 145044
Value w5198(const Call& c) { (void)c;     Value p_43141 = c[0]; Value q2_43142 = c[1]; 
return ((!truthy(p_43141) || ({ Value t79772 = element(q2_43142, 0.0); less(t79772, element(p_43141, 0.0), 1); })) ? q2_43142 : p_43141);
}
// splashes 148046
Value f5320(Value A3_43983, Value C7_43984, Value K2_43985, Value L5_43986, Value s2_43987, Value time_43988) { Globals& G = *now_; 
Value l_43989 = get(A3_43983, NM(1980), SITE(49944)); Value O2_43990 = get(A3_43983, NM(1195), SITE(49945)); Value H7_43991 = ({ const Value t80606 = A3_43983; Value t80605 = get(t80606, NM(1985), SITE(49946)); if (!truthy(t80605)) { t80605 = construct(global(NM(653), SITE(49948)), nullptr, uint32_t(0)); set(t80606, NM(1985), t80605, SITE(49947)); } t80605; });
if (truthy(({ const Value t80607 = get(get(A3_43983, NM(4), SITE(49949)), NM(457), SITE(49950)); truthy(t80607) ? t80607 : get(A3_43983, NM(548), SITE(49951)); }))) {
return undefined;
}
if (truthy(({ Value t80609; t80609 = ({ const Value t80610 = l_43989; if (t80610.none()) goto L80608; lengthOf(t80610, SITE(49952)); }); L80608: t80609; }))) {
for (Walk t80611((truthy(get(O2_43990, NM(1077), SITE(49956))) ? ({ Arr* t80612 = array(2); spread(t80612, get(O2_43990, NM(117), SITE(49953))); t80612->push(get(O2_43990, NM(1077), SITE(49954))); Value{t80612}; }) : get(O2_43990, NM(117), SITE(49955)))); t80611.next();) { Value q2_43993 = t80611.now();
{
Value o_43994 = get(q2_43993, NM(171), SITE(49957));
if (truthy(({ const bool t80616 = (less(get(q2_43993, NM(473), SITE(49958)), Value((-8.0)), 0) || less(get(q2_43993, NM(473), SITE(49959)), Value(110.0), 1)); t80616 ? Value(t80616) : ({ Value t80614; t80614 = ({ const Value t80615 = o_43994; if (t80615.none()) goto L80613; get(t80615, NM(757), SITE(49960)); }); L80613: t80614; }); }))) {
continue;
}
Value v_43995 = (truthy(o_43994) ? Value(({ Value t80617 = get(o_43994, NM(296), SITE(49961)); (num(t80617) * num(get(o_43994, NM(370), SITE(49962)))); })) : ({ const Value t80618 = get(A3_43983, NM(721), SITE(49963)); truthy(t80618) ? t80618 : Value(0.0); })); Value at19_43996 = (truthy(o_43994) ? get(o_43994, NM(103), SITE(49964)) : s2_43987); Value x_43997 = (truthy(o_43994) ? Value(({ double t80621 = G.OURS_289; (t80621 - num(({ const Value t80619 = get(A3_43983, NM(4), SITE(49965)); ({ const Value t80620[] = {get(o_43994, NM(103), SITE(49966)), get(o_43994, NM(81), SITE(49967)), get(o_43994, NM(370), SITE(49968))}; invoke(t80619, NM(522), SITE(49969), t80620, uint32_t(3)); }); }))); })) : get(O2_43990, NM(271), SITE(49970)));
if ((std::fabs(num(v_43995)) < 5.0)) {
continue;
}
for (Walk t80622(l_43989); t80622.next();) { Value p_43998 = t80622.now();
{
if (({ double t80624 = std::fabs(({ Value t80623 = add(at19_43996, Value(((Jsign(num(v_43995)) * 0.28) * num(get(get(q2_43993, NM(124), SITE(49971)), NM(85), SITE(49972)))))); (num(t80623) - num(get(p_43998, NM(103), SITE(49973)))); })); less(Value(t80624), get(p_43998, NM(85), SITE(49974)), 1); })) {
continue;
}
for (Walk t80625(listed({Value((-1.0)), Value(1.0)})); t80625.next();) { Value e_43999 = t80625.now();
if (truthy(({ const Value t80626 = G.TREAD2_2382; ({ const Value t80627[] = {Value(function(w5321, "", 1, {p_43998, x_43997, e_43999, q2_43993, at19_43996, v_43995}, 2))}; invoke(t80626, NM(73), SITE(49975), t80627, uint32_t(1)); }); }))) {
{
Value key7_44001 = add(Value(({ double t80628 = (num((truthy(o_43994) ? get(o_43994, NM(80), SITE(49976)) : Value((-1.0)))) * 4000.0); (t80628 + (Jmod(num(get(p_43998, NM(532), SITE(49977))), 1000.0) * 4.0)); })), e_43999);
if (!truthy(({ const Value t80629 = H7_43991; ({ const Value t80630[] = {key7_44001}; invoke(t80629, NM(84), SITE(49978), t80630, uint32_t(1)); }); }))) {
(void)({ const Value t80631 = H7_43991; ({ const Value t80632[] = {key7_44001, made(SHAPE(788), {time_43988, add(at19_43996, Value(((Jsign(num(v_43995)) * 0.28) * num(get(get(q2_43993, NM(124), SITE(49979)), NM(85), SITE(49980)))))), add(x_43997, Value(((num(e_43999) * num(get(get(q2_43993, NM(124), SITE(49981)), NM(4), SITE(49982)))) * 0.5))), e_43999, v_43995, Value(Jmin(0.5, ((1.9 * num(get(p_43998, NM(85), SITE(49983)))) / std::fabs(num(v_43995))))), Value((less(get(q2_43993, NM(473), SITE(49984)), Value(45.0), 1) ? 8.0 : 22.0)), Value(({ Value t80634 = ({ const Value t80633[] = {Value(std::fabs(num(v_43995))), Value(5.0), Value(26.0)}; call(G.ease_267, undefined, t80633, uint32_t(3)); }); (num(t80634) * (0.5 + (0.5 * num(get(p_43998, NM(280), SITE(49985)))))); })), ({ const Value t80635[] = {get(p_43998, NM(532), SITE(49986)), Value(7.0), e_43999}; call(G.hash_268, undefined, t80635, uint32_t(3)); })})}; invoke(t80631, NM(76), SITE(49987), t80632, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
}
if (!truthy(get(H7_43991, NM(111), SITE(49988)))) {
return undefined;
}
Value col_43992 = ({ const Value t80636 = K2_43985; ({ const Value t80637[] = {get(L5_43986, NM(506), SITE(49989)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.3 + (0.25 * num(get(L5_43986, NM(502), SITE(49990))))))}; invoke(t80636, NM(480), SITE(49991), t80637, uint32_t(3)); }); });
for (Walk t80638(H7_43991); t80638.next();) { const Value t80639 = listOf(t80638.now()); Value k_44002 = element(t80639, 0.0); Value h4_44003 = element(t80639, 1.0);
{
double now5_44004 = (num(time_43988) - num(get(h4_44003, NM(174), SITE(49992))));
if ((less(Value(now5_44004), ({ Value t80640 = get(h4_44003, NM(807), SITE(49993)); add(t80640, Value(G.LIFE2_4906)); }), 1) || (now5_44004 < 0.0))) {
{
(void)({ const Value t80641 = H7_43991; ({ const Value t80642[] = {k_44002}; invoke(t80641, NM(115), SITE(49994), t80642, uint32_t(1)); }); });
continue;
}
}
{ double i_44005 = 0.0;
for (; ({ double t80644 = i_44005; less(Value(t80644), get(h4_44003, NM(126), SITE(49995)), 0); }); (i_44005 = (i_44005 + 1.0))) {
{
double go4_44006 = ({ double t80646 = ({ Value t80645 = get(h4_44003, NM(807), SITE(49996)); (num(t80645) * i_44005); }); (t80646 / num(get(h4_44003, NM(126), SITE(49997)))); }); double t_44007 = (now5_44004 - go4_44006);
if (((t_44007 < 0.0) || (t_44007 > G.LIFE2_4906))) {
continue;
}
Value a2_44008 = ({ const Value t80647[] = {get(h4_44003, NM(516), SITE(49998)), Value(i_44005)}; call(G.hash_268, undefined, t80647, uint32_t(2)); }); Value b_44009 = ({ const Value t80648[] = {get(h4_44003, NM(516), SITE(49999)), Value(i_44005), Value(5.0)}; call(G.hash_268, undefined, t80648, uint32_t(3)); }); double up6_44010 = ({ double t80649 = (0.8 + (2.6 * num(a2_44008))); (t80649 * num(get(h4_44003, NM(152), SITE(50000)))); }); double out10_44011 = ({ double t80650 = (1.2 + (3.2 * num(b_44009))); (t80650 * num(get(h4_44003, NM(152), SITE(50001)))); }); double r4_44012 = ({ double t80651 = (0.1 + ((0.22 + (0.38 * num(b_44009))) * std::sqrt(t_44007))); (t80651 * (0.5 + (0.5 * num(get(h4_44003, NM(152), SITE(50002)))))); }); double y_44013 = Jmax((r4_44012 * 0.8), ((0.08 + (up6_44010 * t_44007)) - ((4.9 * t_44007) * t_44007))); Value p_44014 = ({ const Value t80652 = get(A3_43983, NM(1565), SITE(50003)); ({ const Value t80653[] = {({ Value t80655 = get(h4_44003, NM(103), SITE(50004)); add(t80655, Value(({ Value t80654 = get(h4_44003, NM(296), SITE(50005)); (num(t80654) * (go4_44006 + (t_44007 * (0.35 + (0.45 * num(a2_44008)))))); }))); }), G.Q4_4902}; invoke(t80652, NM(81), SITE(50006), t80653, uint32_t(2)); }); }); Value x_44015 = ({ Value t80656 = get(h4_44003, NM(7), SITE(50007)); add(t80656, Value(((num(get(h4_44003, NM(472), SITE(50008))) * out10_44011) * t_44007))); });
(void)({ const Value t80657 = C7_43984; ({ const Value t80658[] = {({ Value t80659 = get(p_44014, NM(7), SITE(50009)); add(t80659, Value((std::cos(num(get(p_44014, NM(60), SITE(50010)))) * num(x_44015)))); }), add(get(p_44014, NM(8), SITE(50011)), Value(y_44013)), ({ Value t80660 = get(p_44014, NM(522), SITE(50012)); add(t80660, Value((std::sin(num(get(p_44014, NM(60), SITE(50013)))) * num(x_44015)))); }), Value(r4_44012), col_43992, Value((({ double t80661 = (0.62 * num(get(h4_44003, NM(152), SITE(50014)))); (t80661 * Jpow((1.0 - (t_44007 / G.LIFE2_4906)), 1.3)); }) * Jmin(1.0, (t_44007 * 25.0))))}; invoke(t80657, NM(261), SITE(50015), t80658, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// function 151245
Value w5352(const Call& c) { Globals& G = *now_; (void)c;     Value n3_44237 = c[0]; 
return Value(Jround(num(({ const Value t81379[] = {n3_44237, Value(0.0), Value(255.0)}; call(G.clamp19_5017, undefined, t81379, uint32_t(3)); }))));
}
// P15 154847
Value w5374(const Call& c) { (void)c;   const Value cx_44504 = c.fn->held_()[0]; const Value k_44503 = c.fn->held_()[1]; const Value cy_44505 = c.fn->held_()[2];  Value X_44519 = c[0]; Value Y_44520 = c[1]; 
return listed({add(cx_44504, Value((num(X_44519) * num(k_44503)))), Value((num(cy_44505) - (num(Y_44520) * num(k_44503))))});
}
// function 156130
Value w5408(const Call& c) { (void)c;   const Value l_44652 = c.fn->held_()[0];  Value head6_44668 = c[0]; 
return made(SHAPE(794), {head6_44668, ({ const Value t82169 = ({ const Value t82167 = l_44652; ({ const Value t82168[] = {Value(function(w5409, "", 1, {head6_44668}, 2))}; invoke(t82167, NM(70), SITE(51096), t82168, uint32_t(1)); }); }); ({ const Value t82170[] = {f5403(TX(2864))}; invoke(t82169, NM(78), SITE(51097), t82170, uint32_t(1)); }); })});
}
// function 156709
Value w5419(const Call& c) { (void)c;     Value p2_44741 = c[0]; 
return Value(less(p2_44741, Value(0.3), 1));
}
// function 162480
Value w5470(const Call& c) { (void)c;   const Value k_45203 = c.fn->held_()[0];  Value q2_45204 = c[0]; 
return Value(equal(q2_45204, k_45203));
}
// function 162480
Value w5472(const Call& c) { (void)c;   const Value said2_45182 = c.fn->held_()[0];  Value a2_45206 = c[0]; Value b_45207 = c[1]; 
return Value(({ Value t83167 = f5469(a2_45206, said2_45182); (num(t83167) - num(f5469(b_45207, said2_45182))); }));
}
// function 171899
Value w5639(const Call& c) { (void)c;     Value x_45996 = c[0]; 
return Value(!equal(x_45996, TX(3027)));
}
// ptip 174228
Value w5812(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46578 = c.fn->held_()[0];   
return glue({TX(3409), get(r4_46578, NM(126), SITE(54792)), TX(3410), ({ const Value t86324[] = {get(r4_46578, NM(532), SITE(54793))}; call(G.ride5_5782, undefined, t86324, uint32_t(1)); }), TX(3411)});
}
// build 176440
Value w5957(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47135 = c.fn->held_()[0];   
Value c2_47138 = element(({ const Value t88641 = ({ const Value t88639 = get(s2_47135, NM(1516), SITE(57152)); ({ const Value t88640[] = {Value(function(w5958, "", 1, {}, 2))}; invoke(t88639, NM(70), SITE(57153), t88640, uint32_t(1)); }); }); ({ const Value t88642[] = {Value(function(w5959, "", 2, {}, 2))}; invoke(t88641, NM(78), SITE(57154), t88642, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88643[] = {c2_47138, TX(3923)}; call(G.need2_5943, undefined, t88643, uint32_t(2)); });
Value p_47139 = ({ const Value t88644[] = {c2_47138}; call(G.buildPrice_5993, undefined, t88644, uint32_t(1)); });
(void)({ const Value t88645[] = {s2_47135, p_47139}; call(G.cash_5946, undefined, t88645, uint32_t(2)); });
(void)f5776(s2_47135, Value((-num(p_47139))), TX(3194));
(void)({ const double t88646 = Jmax(num(get(c2_47138, NM(2001), SITE(57155))), 95.0); set(c2_47138, NM(2001), Value(t88646), SITE(57156)); t88646; });
(void)({ const double t88647 = Jmax(num(get(c2_47138, NM(2008), SITE(57157))), 90.0); set(c2_47138, NM(2008), Value(t88647), SITE(57158)); t88647; });
(void)({ const double t88648 = Jmax(num(get(c2_47138, NM(2152), SITE(57159))), 90.0); set(c2_47138, NM(2152), Value(t88648), SITE(57160)); t88648; });
(void)({ const double t88650 = ({ Value t88649 = get(c2_47138, NM(6), SITE(57161)); Jmax(num(t88649), Jmin(92.0, num(add(get(c2_47138, NM(6), SITE(57162)), Value(20.0))))); }); set(c2_47138, NM(6), Value(t88650), SITE(57163)); t88650; });
(void)({ const Value t88651 = Value(array()); set(c2_47138, NM(2147), t88651, SITE(57164)); t88651; });
(void)eraseName(c2_47138, NM(662));
(void)({ const double t88652 = 0.8; set(c2_47138, NM(2153), Value(t88652), SITE(57165)); t88652; });
(void)({ const double t88653 = 0.0; set(c2_47138, NM(328), Value(t88653), SITE(57166)); t88653; });
(void)({ const Value t88654 = null; set(c2_47138, NM(845), t88654, SITE(57167)); t88654; });
(void)({ const double t88655 = 9999.0; set(c2_47138, NM(1628), Value(t88655), SITE(57168)); t88655; });
(void)({ const Value t88656 = null; set(c2_47138, NM(2148), t88656, SITE(57169)); t88656; });
(void)({ const Value t88657[] = {c2_47138, Value(0.35)}; call(G.learn_5889, undefined, t88657, uint32_t(2)); });
(void)({ const Value t88660 = ({ const Value t88658[] = {({ Value t88659 = get(s2_47135, NM(260), SITE(57170)); add(t88659, Value(((100.0 - num(get(s2_47135, NM(260), SITE(57171)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp43_5752, undefined, t88658, uint32_t(3)); }); set(s2_47135, NM(260), t88660, SITE(57172)); t88660; });
(void)({ const Value t88661[] = {s2_47135, glue({TX(3924), ({ const Value t88662[] = {get(c2_47138, NM(532), SITE(57173))}; call(G.the_5777, undefined, t88662, uint32_t(1)); }), TX(3925)})}; call(G.note_5833, undefined, t88661, uint32_t(2)); });
return undefined;
}
// function 176594
Value w5994(const Call& c) { (void)c;     Value r4_47219 = c[0]; 
return Value((equal(get(get(r4_47219, NM(779), SITE(57429)), NM(83), SITE(57430)), TX(3555)) && !truthy(get(r4_47219, NM(442), SITE(57431)))));
}
// under13 177346
Value f6021(Value p2_47276, double x02_47270, double W9_47268, double g_47279, Value A3_47266, double S44_47267) { 
return ({ const Value t89265 = p2_47276; ({ const Value t89266[] = {Value((x02_47270 + (W9_47268 / 2.0))), Value(g_47279), Value(((num(lengthOf(A3_47266, SITE(57665))) * S44_47267) * 0.52)), Value(0.008), TX(4079), Value(0.0)}; invoke(t89265, NM(472), SITE(57666), t89266, uint32_t(6)); }); });
}
// frame3 177763
Value f6080(Value p_47501) { 
(void)({ const Value t89647 = p_47501; ({ const Value t89648[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(4167)}; invoke(t89647, NM(61), SITE(57880), t89648, uint32_t(5)); }); });
(void)({ const Value t89649 = p_47501; ({ const Value t89650[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(4080)}; invoke(t89649, NM(61), SITE(57881), t89650, uint32_t(5)); }); });
return undefined;
}
// function 178649
Value w6134(const Call& c) { (void)c;   const Value c2_47723 = c.fn->held_()[0];  const Value t90113 = listOf(c[0]); Value t_47734 = element(t90113, 0.0); Value q2_47735 = element(t90113, 2.0); 
return listed({t_47734, ({ const Value t90114 = get(c2_47723, NM(1481), SITE(58209)); truthy(t90114) ? t90114 : get(c2_47723, NM(425), SITE(58210)); }), q2_47735});
}
// at19 179024
Value f6168(Value id_47875, Value P15_47819) { 
return element(get(P15_47819, NM(81), SITE(58362)), id_47875);
}
// function 180626
Value w6284(const Call& c) { (void)c;     Value p3_48293 = c[0]; 
(void)({ const Value t91758 = p3_48293; ({ const Value t91759[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4536), Value(1.0), Value(0.02)}; invoke(t91758, NM(61), SITE(59061), t91759, uint32_t(7)); }); });
(void)({ const Value t91760 = p3_48293; ({ const Value t91761[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(661), Value(1.0), Value(0.02)}; invoke(t91760, NM(61), SITE(59062), t91761, uint32_t(7)); }); });
{ double n3_48294 = 0.0;
for (; (n3_48294 < 4.0); (n3_48294 = (n3_48294 + 1.0))) {
(void)({ const Value t91763 = p3_48293; ({ const Value t91764[] = {Value((0.06 + (n3_48294 * 0.06))), Value(0.06), Value(0.014), TX(1867), Value(0.0)}; invoke(t91763, NM(171), SITE(59063), t91764, uint32_t(5)); }); });
} }
return undefined;
}
// function 181080
Value w6339(const Call& c) { (void)c;     Value p2_48398 = c[0]; 
(void)({ const Value t92084 = listed({listed({Value(0.5), TX(4628)}), listed({Value(0.62), TX(4629)}), listed({Value(0.71), TX(4630)}), listed({Value(0.7), TX(4631)})}); ({ const Value t92085[] = {Value(function(w6340, "", 1, {p2_48398}, 2))}; invoke(t92084, NM(21), SITE(59248), t92085, uint32_t(1)); }); });
(void)({ const Value t92086 = p2_48398; ({ const Value t92087[] = {TX(4632), Value(0.0), Value(0.84), Value(0.045), TX(4551), TX(13)}; invoke(t92086, NM(174), SITE(59249), t92087, uint32_t(6)); }); });
return undefined;
}
// function 181970
Value w6400(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48560 = c.fn->held_()[0]; const Value t2_48553 = c.fn->held_()[1]; const Value G23_48546 = c.fn->held_()[2]; const Value z_48552 = c.fn->held_()[3]; const Value P15_48545 = c.fn->held_()[4];  Value p_48566 = c[0]; 
if (less(t_48560, add(t2_48553, Value(0.7)), 1)) {
(void)({ const Value t92602[] = {p_48566, G23_48546}; call(G.wiper_6261, undefined, t92602, uint32_t(2)); });
}
if (less(t_48560, Value((num(get(z_48552, NM(174), SITE(59493))) - 1.5)), 1)) {
(void)({ const Value t92603 = p_48566; ({ const Value t92604[] = {Value((num(get(P15_48545, NM(117), SITE(59494))) - 0.5)), Value(1.06), Value(function(w6401, "", 1, {}, 2))}; invoke(t92603, NM(638), SITE(59495), t92604, uint32_t(3)); }); });
}
return undefined;
}
// found 181978
Value f6402(Value c2_48568, Value d_48569) { Globals& G = *now_; 
const Value t92607 = c2_48568; needObject(t92607); Value P15_48570 = get(t92607, NM(892), SITE(59497)); Value G23_48571 = get(t92607, NM(678), SITE(59498)); Value w_48572 = ({ const Value t92608[] = {G23_48571}; call(G.screen4_6260, undefined, t92608, uint32_t(1)); }); Value y_48573 = ({ const Value t92609[] = {TX(3155), add(get(get(get(P15_48570, NM(81), SITE(59499)), NM(2469), SITE(59500)), NM(7), SITE(59501)), Value(0.4)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t92609, uint32_t(3)); }); bool v_48574 = equal(get(d_48569, NM(152), SITE(59502)), TX(4686)); Value X_48575 = (equal(get(d_48569, NM(152), SITE(59506)), TX(2748)) ? add(get(G23_48571, NM(166), SITE(59503)), Value(0.75)) : Value(({ Value t92610 = add(element(w_48572, 0.0), Value(0.62)); Jmax(num(t92610), num(add(get(get(G23_48571, NM(149), SITE(59504)), NM(7), SITE(59505)), Value(0.1)))); })));
(void)({ const Value t92615 = ({ const Value t92613 = ({ const Value t92611 = y_48573; ({ const Value t92612[] = {TX(1125), Value(1.5), made(SHAPE(182), {TX(1078)})}; invoke(t92611, NM(1140), SITE(59507), t92612, uint32_t(3)); }); }); ({ const Value t92614[] = {X_48575, Value(1.0), made(SHAPE(182), {TX(1078)})}; invoke(t92613, NM(1136), SITE(59508), t92614, uint32_t(3)); }); }); ({ const Value t92616[] = {Value((-1.0))}; invoke(t92615, NM(169), SITE(59509), t92616, uint32_t(1)); }); });
Value t0_48576 = get(y_48573, NM(174), SITE(59510));
(void)({ const Value t92621 = ({ const Value t92619 = ({ const Value t92617 = y_48573; ({ const Value t92618[] = {TX(4392), Value(0.9)}; invoke(t92617, NM(1140), SITE(59511), t92618, uint32_t(2)); }); }); ({ const Value t92620[] = {TX(1385), Value(40.0)}; invoke(t92619, NM(1140), SITE(59512), t92620, uint32_t(2)); }); }); invoke(t92621, NM(101), SITE(59513), nullptr, uint32_t(0)); });
Value c1_48577 = add(t0_48576, Value(2.0)); Value c22_48578 = add(c1_48577, Value(3.4)); Value c3_48579 = add(c22_48578, Value(2.8)); Value len3_48580 = add(c3_48579, Value(3.0)); Value l_48581 = ({ Value t92622 = made(SHAPE(1050), {listed({TX(4687), TX(4688), TX(2), TX(4689)}), listed({TX(4690), TX(4691), TX(4692), TX(4693)}), listed({TX(4694), TX(4695), TX(4696), TX(4689)}), listed({TX(4697), TX(4698), TX(4699), TX(4689)})}); element(t92622, get(d_48569, NM(152), SITE(59514))); }); double hx7_48582 = (num(X_48575) - 0.39); double hy2_48583 = 1.24;
return made(SHAPE(1043), {len3_48580, listed({c1_48577, c22_48578, c3_48579}), Value(function(w6403, "view", 1, {c1_48577, c3_48579, P15_48570, c22_48578, Value(hx7_48582), Value(hy2_48583), d_48569, G23_48571}, 2)), Value(array()), ({ Arr* t92623 = array(2); t92623->push(listed({add(t0_48576, Value(0.8)), TX(1143)})); spread(t92623, (v_48574 ? Value(array()) : listed({listed({add(c3_48579, Value(0.04)), TX(1444)})}))); Value{t92623}; }), Value(function(w6404, "at", 1, {y_48573, t0_48576, w_48572, c3_48579, Value(v_48574), d_48569, G23_48571, Value(hx7_48582), Value(hy2_48583), l_48581, c22_48578}, 0))});
}
// x 182187
double f6456(Value t_48762) { Globals& G = *now_; 
return ((-9.0) * ({ double t92853 = (1.0 - (num(({ const Value t92851[] = {Value(Jmin(1.0, (num(t_48762) / 4.4)))}; call(G.ease22_6239, undefined, t92851, uint32_t(1)); })) * 0.2)); (t92853 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92852[] = {Value((num(t_48762) / 4.4))}; call(G.clamp52_6238, undefined, t92852, uint32_t(1)); }))), 2.0)))); }));
}
// ditched 182297
Value f6500(Value c2_48875) { 
const Value t93076 = c2_48875; needObject(t93076); Value P15_48876 = get(t93076, NM(892), SITE(59855)); Value G23_48877 = get(t93076, NM(678), SITE(59856)); Value X_48878 = get(P15_48876, NM(7), SITE(59857)); double len3_48879 = 13.0;

return made(SHAPE(1043), {Value(len3_48879), listed({Value(6.8)}), Value(function(w6502, "view", 1, {P15_48876}, 2)), listed({listed({Value(2.6), TX(3052), TX(4732)}), listed({Value(8.6), TX(3637), TX(4733)})}), listed({listed({Value(0.1), TX(4727), Value(0.0), Value(0.5), Value(len3_48879)}), listed({Value(1.0), TX(4734), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4728), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(2062), Value(0.0), Value(0.2), Value(len3_48879)})}), Value(function(w6503, "at", 1, {P15_48876, X_48878}, 0))});
}
Value w6500(const Call& c) { (void)c;  return Value(f6500(c[0])); }
// function 182668
Value w6567(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49168 = c.fn->held_()[0]; const Value y_49169 = c.fn->held_()[1]; const double u_49167 = num(c.fn->held_()[2]); const Value t_49166 = c.fn->held_()[3]; const Value f3_49170 = c.fn->held_()[4];  Value p_49172 = c[0]; 
(void)({ const Value t93636[] = {p_49172, x_49168, y_49169, Value((0.5 + (0.5 * u_49167)))}; call(G.caliper_2439, undefined, t93636, uint32_t(4)); });
if (less(t_49166, Value(1.4), 1)) {
for (Walk t93637(listed({Value(0.0), Value(1.0)})); t93637.next();) { Value n3_49173 = t93637.now();
(void)({ const Value t93638 = p_49172; ({ const Value t93639[] = {Value(({ double t93641 = (num(x_49168) - 0.02); (t93641 + ({ double t93640 = (num(n3_49173) * 0.07); (t93640 * num(add(Value(1.0), f3_49170))); })); })), ({ const Value t93642[] = {Value((num(y_49169) - 0.04)), Value(0.0), Value((num(f3_49170) * num(f3_49170)))}; call(G.mix26_6296, undefined, t93642, uint32_t(3)); }), Value(0.045), Value((less(f3_49170, Value(1.0), 0) ? 0.03 : 0.008)), TX(4807), Value(0.6)}; invoke(t93638, NM(61), SITE(60214), t93639, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93643[] = {t_49166, Value(2.0), Value(2.6)}; call(G.on9_6301, undefined, t93643, uint32_t(3)); }))) {
(void)({ const Value t93644 = p_49172; ({ const Value t93645[] = {({ const Value t93646[] = {add(x_49168, Value(0.12)), Value((num(x_49168) - 0.02)), ({ const Value t93647[] = {t_49166, Value(2.0), Value(2.5)}; call(G.S39_6300, undefined, t93647, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93646, uint32_t(3)); }), Value((num(y_49169) - 0.02)), Value(0.04), Value(0.045), TX(4808), Value(0.8)}; invoke(t93644, NM(61), SITE(60215), t93645, uint32_t(6)); }); });
}
return undefined;
}
// at 182734
Value w6585(const Call& c) { Globals& G = *now_; (void)c;   const bool big4_49234 = truthy(c.fn->held_()[0]); const Value c2_49228 = c.fn->held_()[1]; const Value mx_49233 = c.fn->held_()[2]; const Value ex_49231 = c.fn->held_()[3]; const double y_49232 = num(c.fn->held_()[4]); const Value what_49229 = c.fn->held_()[5]; const Value G23_49230 = c.fn->held_()[6];  Value t_49236 = c[0]; 
double out10_49237 = ({ Value t93754 = ({ const Value t93752[] = {t_49236, Value(0.9), Value(1.5)}; call(G.S39_6300, undefined, t93752, uint32_t(3)); }); (num(t93754) * (big4_49234 ? 1.0 : (1.0 - num(({ const Value t93753[] = {t_49236, Value(3.0), Value(3.6)}; call(G.S39_6300, undefined, t93753, uint32_t(3)); }))))); }); Value m3_49238 = ({ Value t93755 = get(c2_49228, NM(425), SITE(60273)); Value t93756 = listed({listed({Value(0.0), mx_49233, TX(4803), made(SHAPE(182), {TX(4242)})}), listed({Value(0.9), mx_49233, TX(4244)}), listed({Value((big4_49234 ? 9.0 : 3.6)), mx_49233, TX(4803), made(SHAPE(182), {TX(4242)})})}); f6117(t_49236, t93755, t93756, made(SHAPE(273), {Value((-1.0))})); }); Value hx7_49239 = ({ const Value t93757[] = {add(ex_49231, Value(0.06)), Value((num(mx_49233) - 0.36)), Value(out10_49237)}; call(G.mix26_6296, undefined, t93757, uint32_t(3)); }); Value hy2_49240 = ({ const Value t93758[] = {Value(y_49232), Value((big4_49234 ? 0.3 : 0.74)), Value(out10_49237)}; call(G.mix26_6296, undefined, t93758, uint32_t(3)); });
if (truthy(({ const Value t93759[] = {t_49236, Value(0.9), Value((big4_49234 ? 9.0 : 3.6))}; call(G.on9_6301, undefined, t93759, uint32_t(3)); }))) {
(void)({ Value t93760 = add(hx7_49239, Value(0.08)); f6118(m3_49238, t93760, hy2_49240, made(SHAPE(1013), {Value(1.0)})); });
} else {
(void)({ Value t93762 = add(ex_49231, Value(0.14)); f6118(m3_49238, t93762, Value(((y_49232 + 0.04) + (0.035 * num(({ const Value t93761[] = {t_49236, Value((less(t_49236, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_6077, undefined, t93761, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1127), {made(SHAPE(1130), {Value((big4_49234 && (out10_49237 > 0.02)))}), listed({m3_49238}), listed({Value(function(w6586, "", 1, {what_49229, ex_49231, t_49236, Value(out10_49237), Value(big4_49234), hx7_49239, G23_49230, hy2_49240}, 2))})});
}
// function 185785
Value w6765(const Call& c) { (void)c;     Value c3_49967 = c[0]; 
return Value(!truthy(get(c3_49967, NM(2161), SITE(61179))));
}
// function 190057
Value w6784(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_50072 = c.fn->held_()[0];  Value p3_50091 = c[0]; 
return ({ const Value t95355[] = {p3_50091, Value(0.0), Value(0.0), Value(0.043), get(f3_50072, NM(911), SITE(61450)), Value(less(get(f3_50072, NM(1245), SITE(61451)), Value(0.3), 1))}; call(G.patch5_6617, undefined, t95355, uint32_t(6)); });
}
// rivalNow 194857
Value f6843(Value t_50259) { Globals& G = *now_; 
Value r4_50260 = get(G.S43_6810, NM(2562), SITE(61990));
return (truthy(({ const Value t95890 = r4_50260; !truthy(t95890) ? t95890 : get(r4_50260, NM(780), SITE(61999)); })) ? ({ const Value t95884 = r4_50260; ({ const Value t95885[] = {t_50259}; invoke(t95884, NM(219), SITE(61991), t95885, uint32_t(1)); }); }) : ({ const Value t95889 = r4_50260; !truthy(t95889) ? t95889 : made(SHAPE(1224), {get(r4_50260, NM(91), SITE(61992)), ({ const Value t95886[] = {get(r4_50260, NM(1912), SITE(61993)), Value((Jmax(0.0, ({ Value t95888 = get(t_50259, NM(97), SITE(61994)); (num(t95888) - num(({ const Value t95887 = get(r4_50260, NM(859), SITE(61995)); truthy(t95887) ? t95887 : Value(0.0); }))); })) * 10.0))}; call(G.along2_5196, undefined, t95886, uint32_t(2)); }), get(r4_50260, NM(83), SITE(61996)), get(r4_50260, NM(2162), SITE(61997)), get(r4_50260, NM(1232), SITE(61998))}); }));
}
// setRule 196304
Value f6866(Value k_50365, Value v_50366) { Globals& G = *now_; 
if (truthy(({ const Value t96283 = get(G.S43_6810, NM(654), SITE(62391)); !truthy(t96283) ? t96283 : Value(!truthy(({ const Value t96281 = G.OURS4_7023; ({ const Value t96282[] = {k_50365}; invoke(t96281, NM(443), SITE(62392), t96282, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_50365, TX(178)) && equal(get(G.S43_6810, NM(1230), SITE(62393)), TX(52)))) {
{
if ((!truthy(v_50366) || equal(v_50366, call(G.boxNow_6893, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t96284 = v_50366; set(G.S43_6810, NM(2583), t96284, SITE(62394)); t96284; });
(void)({ const Value t96285 = G.store4_5170; ({ const Value t96286[] = {TX(5129), v_50366}; invoke(t96285, NM(76), SITE(62395), t96286, uint32_t(2)); }); });
if (truthy(get(G.S43_6810, NM(654), SITE(62396)))) {
{
(void)f6833();
(void)f6875();
}
} else {
(void)f6864(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S43_6810, NM(2548), SITE(62397)), k_50365), v_50366)) {
return undefined;
}
(void)({ const Value t96287 = v_50366; put(get(G.S43_6810, NM(2548), SITE(62398)), k_50365, t96287); t96287; });
if (truthy(({ const Value t96290 = ({ const Value t96288 = G.TASTE_4807; ({ const Value t96289[] = {k_50365}; invoke(t96288, NM(443), SITE(62399), t96289, uint32_t(1)); }); }); !truthy(t96290) ? t96290 : Value(!equal(k_50365, TX(969))); }))) {
{
(void)({ const Value t96291 = G.store4_5170; ({ const Value t96292[] = {TX(5128), (truthy(get(G.S43_6810, NM(654), SITE(62405))) ? ({ Value t96295 = get(G.runs4_7137, NM(1316), SITE(62402)); ({ const Value t96294 = ({ Obj* t96293 = object(2); copyInto(t96293, get(get(G.runs4_7137, NM(1316), SITE(62400)), NM(2548), SITE(62401))); { const Name k_ = nameOf(k_50365); t96293->put(k_, v_50366); } Value{t96293}; }); set(t96295, NM(2548), t96294, SITE(62403)); t96294; }); }) : get(G.S43_6810, NM(2548), SITE(62404)))}; invoke(t96291, NM(76), SITE(62406), t96292, uint32_t(2)); }); });
if ((!truthy(v_50366) && equal(k_50365, TX(5130)))) {
(void)({ const Value t96296[] = {Value(false)}; call(G.hand6_6913, undefined, t96296, uint32_t(1)); });
}
(void)f6833();
(void)f6875();
return undefined;
}
}
(void)f6864(undefined);
return undefined;
}
Value w6866(const Call& c) { (void)c;  return Value(f6866(c[0], c[1])); }
// byKey 744
Value w7038(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50850 = c[0]; 
return ({ const Value t98711 = global(NM(50), SITE(65007)); ({ const Value t98712[] = {({ const Value t98716 = ({ const Value t98714 = ({ const Value t98713[] = {car3_50850}; call(G.channels_63, undefined, t98713, uint32_t(1)); }); ({ const Value t98715[] = {Value(function(w7039, "", 1, {}, 2))}; invoke(t98714, NM(206), SITE(65008), t98715, uint32_t(1)); }); }); ({ const Value t98717[] = {Value(function(w7040, "", 1, {}, 2))}; invoke(t98716, NM(16), SITE(65009), t98717, uint32_t(1)); }); })}; invoke(t98711, NM(1388), SITE(65010), t98712, uint32_t(1)); }); });
}
// function 1432
Value w7154(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H7_51338 = num(c.fn->held_()[0]); const Value w_51335 = c.fn->held_()[1]; const Value X_51339 = c.fn->held_()[2]; const Value t_51333 = c.fn->held_()[3]; const Value x_51334 = c.fn->held_()[4];  Value v_51377 = c[0]; Value k_51378 = c[1]; 
double y02_51379 = (H7_51338 * num(add(k_51378, Value(1.0)))); double py2_51380 = (y02_51379 - (num(({ const Value t99839[] = {Value((num(v_51377) / num(element(get(self, NM(13), SITE(66000)), k_51378))))}; call(G.clamp_34, undefined, t99839, uint32_t(1)); })) * (H7_51338 - 20.0))); double px3_51381 = Jmin(num(w_51335), num(({ const Value t99840[] = {get(t_51333, NM(0), SITE(66001))}; call(X_51339, undefined, t99840, uint32_t(1)); })));
(void)({ const Value t99841 = TX(2621); set(x_51334, NM(289), t99841, SITE(66002)); t99841; });
(void)({ const double t99842 = 1.0; set(x_51334, NM(290), Value(t99842), SITE(66003)); t99842; });
(void)({ const Value t99843 = x_51334; invoke(t99843, NM(119), SITE(66004), nullptr, uint32_t(0)); });
(void)({ const Value t99844 = x_51334; ({ const Value t99845[] = {Value(px3_51381), Value(y02_51379)}; invoke(t99844, NM(326), SITE(66005), t99845, uint32_t(2)); }); });
(void)({ const Value t99846 = x_51334; ({ const Value t99847[] = {Value(px3_51381), Value(py2_51380)}; invoke(t99846, NM(276), SITE(66006), t99847, uint32_t(2)); }); });
(void)({ const Value t99848 = x_51334; invoke(t99848, NM(291), SITE(66007), nullptr, uint32_t(0)); });
(void)({ const Value t99849 = get(G.C_30, NM(39), SITE(66008)); set(x_51334, NM(27), t99849, SITE(66009)); t99849; });
(void)({ const Value t99850 = x_51334; invoke(t99850, NM(119), SITE(66010), nullptr, uint32_t(0)); });
(void)({ const Value t99851 = x_51334; ({ const Value t99852[] = {Value(px3_51381), Value(py2_51380), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t99851, NM(275), SITE(66011), t99852, uint32_t(5)); }); });
(void)({ const Value t99853 = x_51334; invoke(t99853, NM(204), SITE(66012), nullptr, uint32_t(0)); });
return undefined;
}
// heat 4352
Value w7363(const Call& c) { (void)c;     Value p_52781 = c[0]; Value x_52782 = c[1]; Value y_52783 = c[2]; Value h4_52784 = c[3]; Value c2_52785 = c[4]; Value w_52786 = c[5]; 
double q2_52787 = (num(h4_52784) / 2.0);
(void)({ const Value t103271 = p_52781; ({ const Value t103272[] = {c2_52785, w_52786, x_52782, Value((num(y_52783) - q2_52787)), x_52782, add(y_52783, Value((q2_52787 * 0.3)))}; invoke(t103271, NM(49), SITE(68020), t103272, uint32_t(6)); }); });
(void)({ const Value t103273 = p_52781; ({ const Value t103274[] = {c2_52785, w_52786, x_52782, Value((num(y_52783) - (q2_52787 * 0.8))), add(x_52782, Value((q2_52787 * 0.5))), Value((num(y_52783) - (q2_52787 * 0.8)))}; invoke(t103273, NM(49), SITE(68021), t103274, uint32_t(6)); }); });
(void)({ const Value t103275 = p_52781; ({ const Value t103276[] = {c2_52785, w_52786, x_52782, Value((num(y_52783) - (q2_52787 * 0.3))), add(x_52782, Value((q2_52787 * 0.5))), Value((num(y_52783) - (q2_52787 * 0.3)))}; invoke(t103275, NM(49), SITE(68022), t103276, uint32_t(6)); }); });
(void)({ const Value t103277 = p_52781; ({ const Value t103278[] = {x_52782, add(y_52783, Value((q2_52787 * 0.35))), Value((q2_52787 * 0.26)), c2_52785}; invoke(t103277, NM(349), SITE(68023), t103278, uint32_t(4)); }); });
for (Walk t103279(listed({Value((-1.0)), Value(1.0)})); t103279.next();) { Value m3_52788 = t103279.now();
(void)({ const Value t103280 = p_52781; ({ const Value t103281[] = {c2_52785, w_52786, add(x_52782, Value(((num(m3_52788) * q2_52787) * 0.45))), add(y_52783, Value((q2_52787 * 0.55))), add(x_52782, Value(((num(m3_52788) * q2_52787) * 0.75))), add(y_52783, Value((q2_52787 * 0.4))), add(x_52782, Value((num(m3_52788) * q2_52787))), add(y_52783, Value((q2_52787 * 0.55)))}; invoke(t103280, NM(49), SITE(68024), t103281, uint32_t(8)); }); });
}
(void)({ const Value t103282 = p_52781; ({ const Value t103283[] = {c2_52785, w_52786, Value((num(x_52782) - q2_52787)), add(y_52783, Value(q2_52787)), Value((num(x_52782) - (q2_52787 * 0.5))), add(y_52783, Value((q2_52787 * 0.82))), x_52782, add(y_52783, Value(q2_52787)), add(x_52782, Value((q2_52787 * 0.5))), add(y_52783, Value((q2_52787 * 0.82))), add(x_52782, Value(q2_52787)), add(y_52783, Value(q2_52787))}; invoke(t103282, NM(49), SITE(68025), t103283, uint32_t(12)); }); });
return undefined;
}
// ticks 4837
Value w7412(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53127 = c[0]; Value r4_53128 = c[1]; Value t103855 = c[2]; if (t103855.undef()) t103855 = Value(object()); const Value t103856 = t103855; needObject(t103856); Value t103857 = get(t103856, NM(2756), SITE(68410)); if (t103857.undef()) t103857 = Value(10.0); Value div_53129 = t103857; Value t103858 = get(t103856, NM(58), SITE(68411)); if (t103858.undef()) t103858 = Value(5.0); Value mid6_53130 = t103858; Value t103859 = get(t103856, NM(207), SITE(68412)); if (t103859.undef()) t103859 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L5_53131 = t103859; Value t103860 = get(t103856, NM(1013), SITE(68413)); if (t103860.undef()) t103860 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W9_53132 = t103860; Value t103861 = get(t103856, NM(186), SITE(68414)); if (t103861.undef()) t103861 = listed({TX(200), TX(200), TX(6158)}); Value c2_53133 = t103861; Value red_53134 = get(t103856, NM(24), SITE(68415)); Value dots3_53135 = get(t103856, NM(1056), SITE(68416)); Value t103862 = get(t103856, NM(123), SITE(68417)); if (t103862.undef()) t103862 = Value(0.0); Value from4_53136 = t103862; 
if (truthy(({ const Value t103863 = self; ({ const Value t103864[] = {get(S44_53127, NM(7), SITE(68418)), get(S44_53127, NM(8), SITE(68419))}; invoke(t103863, NM(1144), SITE(68420), t103864, uint32_t(2)); }); }))) {
return undefined;
}
Value x_53137 = get(self, NM(7), SITE(68421)); double st6_53138 = (num(get(S44_53127, NM(2770), SITE(68422))) / num(div_53129));
{ double i_53139 = 0.0;
for (; ({ double t103866 = (i_53139 * st6_53138); less(Value(t103866), add(get(S44_53127, NM(130), SITE(68423)), Value(1.0)), 2); }); (i_53139 = (i_53139 + 1.0))) {
{
double v_53140 = (i_53139 * st6_53138); double b_53141 = ((Jmod(i_53139, num(div_53129)) == 0.0) ? 0.0 : ((Jmod(i_53139, num(mid6_53130)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L5_53131, b_53141)) || less(Value(v_53140), from4_53136, 0))) {
continue;
}
Value a2_53142 = ({ const Value t103867 = self; ({ const Value t103868[] = {S44_53127, Value(v_53140)}; invoke(t103867, NM(1510), SITE(68424), t103868, uint32_t(2)); }); }); double C1_53143 = std::cos(num(a2_53142)); double S110_53144 = std::sin(num(a2_53142)); Value col_53145 = (truthy(({ const Value t103869 = red_53134; !truthy(t103869) ? t103869 : Value((v_53140 >= (num(get(S44_53127, NM(24), SITE(68425))) - 1.0))); })) ? red_53134 : element(c2_53133, b_53141));
if (truthy(({ const Value t103870 = dots3_53135; !truthy(t103870) ? t103870 : Value(b_53141); }))) {
(void)({ const Value t103871 = self; ({ const Value t103872[] = {({ Value t103873 = get(S44_53127, NM(7), SITE(68426)); add(t103873, Value((C1_53143 * num(r4_53128)))); }), ({ Value t103874 = get(S44_53127, NM(8), SITE(68427)); add(t103874, Value((S110_53144 * num(r4_53128)))); }), element(W9_53132, b_53141), col_53145}; invoke(t103871, NM(349), SITE(68428), t103872, uint32_t(4)); }); });
} else {
{
(void)({ const Value t103875 = col_53145; set(x_53137, NM(289), t103875, SITE(68429)); t103875; });
(void)({ const Value t103876 = element(W9_53132, b_53141); set(x_53137, NM(290), t103876, SITE(68430)); t103876; });
(void)({ const Value t103877 = x_53137; invoke(t103877, NM(119), SITE(68431), nullptr, uint32_t(0)); });
(void)({ const Value t103878 = x_53137; ({ const Value t103879[] = {({ Value t103880 = get(S44_53127, NM(7), SITE(68432)); add(t103880, Value((C1_53143 * (num(r4_53128) - num(element(L5_53131, b_53141)))))); }), ({ Value t103881 = get(S44_53127, NM(8), SITE(68433)); add(t103881, Value((S110_53144 * (num(r4_53128) - num(element(L5_53131, b_53141)))))); })}; invoke(t103878, NM(326), SITE(68434), t103879, uint32_t(2)); }); });
(void)({ const Value t103882 = x_53137; ({ const Value t103883[] = {({ Value t103884 = get(S44_53127, NM(7), SITE(68435)); add(t103884, Value((C1_53143 * num(r4_53128)))); }), ({ Value t103885 = get(S44_53127, NM(8), SITE(68436)); add(t103885, Value((S110_53144 * num(r4_53128)))); })}; invoke(t103882, NM(276), SITE(68437), t103883, uint32_t(2)); }); });
(void)({ const Value t103886 = x_53137; invoke(t103886, NM(291), SITE(68438), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 5079
Value w7459(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53336 = c.fn->held_()[0];  Value f3_53341 = c[0]; Value i_53342 = c[1]; 
double x_53343 = (82.0 + (double(i32(num(i_53342)) & i32(1.0)) * 40.0)); double y_53344 = ((-31.0) + (double(i32(num(i_53342)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t104256 = p_53336; ({ const Value t104257[] = {Value(x_53343), Value(y_53344), ({ const Value t104258[] = {Value(((-58.0) + (116.0 * num(({ const Value t104259[] = {f3_53341}; call(G.clamp2_136, undefined, t104259, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104258, uint32_t(1)); }), TX(5566), Value(16.0), Value(2.6), TX(6184), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104256, NM(1520), SITE(68686), t104257, uint32_t(9)); }); });
(void)({ const Value t104260 = p_53336; ({ const Value t104261[] = {Value(x_53343), Value(y_53344), Value(3.4), TX(6189)}; invoke(t104260, NM(349), SITE(68687), t104261, uint32_t(4)); }); });
return undefined;
}
// back 5136
Value w7462(const Call& c) { Globals& G = *now_; (void)c;     Value p_53352 = c[0]; Value S44_53353 = c[1]; 
(void)({ const Value t104327 = p_53352; ({ const Value t104328[] = {Value(0.0), Value(0.0), Value(100.0), TX(6201)}; invoke(t104327, NM(349), SITE(68729), t104328, uint32_t(4)); }); });
(void)({ const Value t104329 = p_53352; ({ const Value t104330[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t104331 = p_53352; ({ const Value t104332[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5544), TX(5645), TX(5957)}; invoke(t104331, NM(335), SITE(68730), t104332, uint32_t(7)); }); })}; invoke(t104329, NM(349), SITE(68731), t104330, uint32_t(4)); }); });
{ double i_53354 = 0.0;
for (; (i_53354 < 4.0); (i_53354 = (i_53354 + 1.0))) {
(void)({ const Value t104334 = p_53352; ({ const Value t104335[] = {Value(0.0), Value((i_53354 * 0.4)), Value((96.0 - (i_53354 * 2.7))), Value(1.0), glue({TX(400), Value((0.04 + (i_53354 * 0.02))), TX(22)})}; invoke(t104334, NM(48), SITE(68732), t104335, uint32_t(5)); }); });
} }
(void)({ const Value t104336 = p_53352; ({ const Value t104337[] = {Value(0.0), Value(1.0), Value(87.5), TX(5527)}; invoke(t104336, NM(349), SITE(68733), t104337, uint32_t(4)); }); });
(void)({ const Value t104338 = p_53352; ({ const Value t104339[] = {Value(0.0), Value(1.0), Value(85.5), TX(6202), TX(6203)}; invoke(t104338, NM(930), SITE(68734), t104339, uint32_t(5)); }); });
(void)({ const Value t104340 = p_53352; ({ const Value t104341[] = {S44_53353, get(S44_53353, NM(24), SITE(68735)), get(S44_53353, NM(130), SITE(68736)), Value(81.5), Value(8.0), TX(6204)}; invoke(t104340, NM(1121), SITE(68737), t104341, uint32_t(6)); }); });
(void)({ const Value t104342 = p_53352; ({ const Value t104343[] = {S44_53353, Value(84.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(6205), TX(6205), TX(6206)})})}; invoke(t104342, NM(2748), SITE(68738), t104343, uint32_t(3)); }); });
(void)({ const Value t104344 = p_53352; ({ const Value t104345[] = {S44_53353, Value(61.0), Value(12.5), TX(6205), made(SHAPE(1298), {({ Obj* t104346 = object(2); copyInto(t104346, G.WIDE_168); t104346->put(NM(174), Value(0.17)); Value{t104346}; }), TX(6207)})}; invoke(t104344, NM(2749), SITE(68739), t104345, uint32_t(5)); }); });
(void)({ const Value t104347 = p_53352; ({ const Value t104348[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(6205), ({ const Value t104349[] = {Value(188.0)}; call(G.clk_137, undefined, t104349, uint32_t(1)); }), ({ const Value t104350[] = {Value(442.0)}; call(G.clk_137, undefined, t104350, uint32_t(1)); })}; invoke(t104347, NM(48), SITE(68740), t104348, uint32_t(7)); }); });
(void)({ const Value t104351 = p_53352; ({ const Value t104352[] = {TX(5532), Value(26.0), Value((-13.0)), Value(8.0), TX(6205), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t104351, NM(440), SITE(68741), t104352, uint32_t(6)); }); });
(void)({ const Value t104353 = p_53352; ({ const Value t104354[] = {add(TX(5534), get(S44_53353, NM(2750), SITE(68742))), Value(26.0), Value((-3.0)), Value(7.0), TX(6205), made(SHAPE(1345), {TX(5979), Value(700.0), Value(26.0)})}; invoke(t104353, NM(440), SITE(68743), t104354, uint32_t(6)); }); });
if (!truthy(get(p_53352, NM(2349), SITE(68744)))) {
(void)({ const Value t104355 = p_53352; ({ const Value t104356[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(6208), TX(6205), Value(1.6)}; invoke(t104355, NM(509), SITE(68745), t104356, uint32_t(5)); }); });
}
(void)({ const Value t104357 = p_53352; ({ const Value t104358[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(6205), TX(6209)}; invoke(t104357, NM(154), SITE(68746), t104358, uint32_t(7)); }); });
return undefined;
}
// X 5269
Value w7474(const Call& c) { (void)c;     Value f3_53408 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_53408))));
}
// function 6522
Value w7580(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53957 = c.fn->held_()[0]; const Value S44_53958 = c.fn->held_()[1];  Value i_53962 = c[0]; Value f3_53963 = c[1]; 
return ({ const Value t106423 = self; ({ const Value t106424[] = {p_53957, f3_53963, (({ double t106425 = (num(f3_53963) * num(get(S44_53958, NM(130), SITE(70061)))); less(Value(t106425), get(S44_53958, NM(24), SITE(70062)), 3); }) ? TX(6601) : TX(6602))}; invoke(t106423, NM(1734), SITE(70063), t106424, uint32_t(3)); }); });
}
// function 6894
Value w7624(const Call& c) { (void)c;   const Value v_54134 = c.fn->held_()[0]; const Value S44_54132 = c.fn->held_()[1];  Value f3_54136 = c[0]; 
return (truthy(({ const Value t106969 = v_54134; ({ const Value t106970[] = {f3_54136}; invoke(t106969, NM(66), SITE(70438), t106970, uint32_t(1)); }); })) ? (less(f3_54136, get(S44_54132, NM(24), SITE(70437)), 3) ? TX(5856) : TX(6682)) : Value(0.0));
}
// v 7500
Value w7680(const Call& c) { (void)c;     Value t_54478 = c[0]; 
return ({ const Value t107776 = get(t_54478, NM(2710), SITE(71329)); !t107776.none() ? t107776 : Value(20.0); });
}
// now 8578
Value w7806(const Call& c) { (void)c;      
return ({ const Value t109073 = global(NM(218), SITE(72566)); invoke(t109073, NM(219), SITE(72567), nullptr, uint32_t(0)); });
}
// function 9046
Value w7883(const Call& c) { (void)c;      
Value g_55295 = ({ const Value t109743[] = {Value(8192.0)}; construct(global(NM(205), SITE(73140)), t109743, uint32_t(1)); });
double q2_55296 = 1234567.0;
{ double i_55297 = 0.0;
for (; (i_55297 < 8192.0); (i_55297 = (i_55297 + 1.0))) {
{
(void)(q2_55296 = double(i32((Jimul(({ double t109745 = q2_55296; double(i32(t109745) ^ i32(double(u32(q2_55296) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t109748 = i_55297; ({ const double t109747 = (double(u32(({ double t109746 = q2_55296; double(i32(t109746) ^ i32(double(u32(q2_55296) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_55295, Value(t109748), Value(t109747)); t109747; }); });
}
} }
return g_55295;
}
// blend2 9528
Value w7895(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55358 = c[0]; Value b_55359 = c[1]; Value t_55360 = c[2]; 
if ((equal(a2_55358, b_55359) || less(t_55360, Value(0.0), 2))) {
return a2_55358;
}
if (less(t_55360, Value(1.0), 3)) {
return b_55359;
}
Value o_55361 = made(SHAPE(1411), {(less(t_55360, Value(0.5), 0) ? get(a2_55358, NM(80), SITE(73162)) : get(b_55359, NM(80), SITE(73163))), get(a2_55358, NM(80), SITE(73164)), get(b_55359, NM(80), SITE(73165)), t_55360});
for (Walk t109818(G.FIELDS_293); t109818.next();) { Value k_55362 = t109818.now();
(void)({ const Value t109820 = ({ const Value t109819[] = {element(a2_55358, k_55362), element(b_55359, k_55362), t_55360}; call(G.mix3_265, undefined, t109819, uint32_t(3)); }); put(o_55361, k_55362, t109820); t109820; });
}
return o_55361;
}
// zero 9737
Value w7919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t109938 = false; set(self, NM(220), Value(t109938), SITE(73234)); t109938; });
(void)({ const double t109949 = ({ const double t109948 = ({ const double t109947 = ({ const double t109946 = ({ const double t109945 = ({ const double t109944 = ({ const double t109943 = ({ const double t109942 = ({ const double t109941 = ({ const double t109940 = ({ const double t109939 = 0.0; set(self, NM(2874), Value(t109939), SITE(73235)); t109939; }); set(self, NM(296), Value(t109940), SITE(73236)); t109940; }); set(self, NM(412), Value(t109941), SITE(73237)); t109941; }); set(self, NM(2), Value(t109942), SITE(73238)); t109942; }); set(self, NM(698), Value(t109943), SITE(73239)); t109943; }); set(self, NM(448), Value(t109944), SITE(73240)); t109944; }); set(self, NM(452), Value(t109945), SITE(73241)); t109945; }); set(self, NM(483), Value(t109946), SITE(73242)); t109946; }); set(self, NM(482), Value(t109947), SITE(73243)); t109947; }); set(self, NM(158), Value(t109948), SITE(73244)); t109948; }); set(self, NM(124), Value(t109949), SITE(73245)); t109949; });
(void)({ const double t109950 = 1.0; set(self, NM(57), Value(t109950), SITE(73246)); t109950; });
(void)({ const Value t109952 = ({ const Value t109951 = get(self, NM(2875), SITE(73247)); truthy(t109951) ? t109951 : Value(0.0); }); set(self, NM(2875), t109952, SITE(73248)); t109952; });
(void)({ const double t109953 = 9.0; set(self, NM(1245), Value(t109953), SITE(73249)); t109953; });
(void)({ const Value t109954 = null; set(self, NM(2594), t109954, SITE(73250)); t109954; });
(void)({ const double t109955 = 0.0; set(get(self, NM(117), SITE(73251)), NM(82), Value(t109955), SITE(73252)); t109955; });
return undefined;
}
// function 10512
Value w7977(const Call& c) { (void)c;   const Value g_55918 = c.fn->held_()[0];  const Value t110893 = listOf(c[0]); Value c2_55919 = element(t110893, 0.0); Value p_55920 = element(t110893, 1.0); 
return ({ const Value t110894 = g_55918; ({ const Value t110895[] = {p_55920, c2_55919}; invoke(t110894, NM(45), SITE(73989), t110895, uint32_t(2)); }); });
}
// spray 10686
Value w8007(const Call& c) { (void)c;     Value q2_56026 = c[0]; Value top3_56027 = c[1]; 
return Value(function(w8008, "", 3, {q2_56026, top3_56027}, 2));
}
// function 10761
Value w8020(const Call& c) { Globals& G = *now_; (void)c;     Value __56074 = c[0]; Value e_56075 = c[1]; 
return listed({Value((105.0 * (num(({ const Value t111171[] = {Value(5.0), e_56075}; call(G.hash_268, undefined, t111171, uint32_t(2)); })) - 0.5))), Value(((235.0 + (100.0 * num(({ const Value t111172[] = {Value(5.0), e_56075, Value(2.0)}; call(G.hash_268, undefined, t111172, uint32_t(3)); })))) - 30.0)), Value((52.0 * (num(({ const Value t111173[] = {Value(5.0), e_56075, Value(7.0)}; call(G.hash_268, undefined, t111173, uint32_t(3)); })) - 0.5)))});
}
// rod 11038
Value w8039(const Call& c) { (void)c;     Value K2_56168 = c[0]; Value a2_56169 = c[1]; Value b_56170 = c[2]; Value r4_56171 = c[3]; Value k_56172 = c[4]; Value t111232 = c[5]; if (t111232.undef()) t111232 = Value(6.0); Value n3_56173 = t111232; 
return ({ const Value t111233 = K2_56168; ({ const Value t111234[] = {listed({listed({element(a2_56169, 0.0), element(a2_56169, 1.0), element(a2_56169, 2.0), r4_56171, r4_56171}), listed({element(b_56170, 0.0), element(b_56170, 1.0), element(b_56170, 2.0), r4_56171, r4_56171})}), k_56172, n3_56173, Value(1.0), Value(0.2)}; invoke(t111233, NM(496), SITE(74123), t111234, uint32_t(5)); }); });
}
// nose 13121
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56679 = c[0]; 
Value v_56680 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f115(P15_56679, v_56680, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t113472 = P15_56679; ({ const Value t113473[] = {TX(7058), Value(2.4), TX(70), Value(1.0)}; invoke(t113472, NM(117), SITE(74759), t113473, uint32_t(4)); }); });
(void)({ const Value t113474[] = {P15_56679, Value(131.0), Value(108.0)}; call(G.wipe_462, undefined, t113474, uint32_t(3)); });
(void)({ const Value t113475 = P15_56679; ({ const Value t113476[] = {({ const Value t113477[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113477, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113475, NM(116), SITE(74760), t113476, uint32_t(2)); }); });
(void)({ const Value t113478 = P15_56679; ({ const Value t113479[] = {({ const Value t113480[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx3_445, undefined, t113480, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t113478, NM(116), SITE(74761), t113479, uint32_t(3)); }); });
for (Walk t113481(listed({Value(80.0), Value(102.0)})); t113481.next();) { Value x_56681 = t113481.now();
{
(void)({ const Value t113482 = P15_56679; ({ const Value t113483[] = {TX(117), ({ const Value t113484[] = {x_56681, Value(86.0), Value(8.6)}; call(G.ov3_446, undefined, t113484, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t113482, NM(133), SITE(74762), t113483, uint32_t(3)); }); });
(void)({ const Value t113485 = P15_56679; ({ const Value t113486[] = {({ const Value t113487[] = {x_56681, Value(86.0), Value(9.4)}; call(G.ov3_446, undefined, t113487, uint32_t(3)); }), Value(1.6), TX(116), Value(0.9)}; invoke(t113485, NM(128), SITE(74763), t113486, uint32_t(4)); }); });
}
}
(void)({ const Value t113488 = P15_56679; ({ const Value t113489[] = {TX(143), ({ const Value t113490[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx3_445, undefined, t113490, uint32_t(5)); })}; invoke(t113488, NM(133), SITE(74764), t113489, uint32_t(2)); }); });
(void)({ const Value t113491 = P15_56679; ({ const Value t113492[] = {({ const Value t113493[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx3_445, undefined, t113493, uint32_t(5)); }), TX(70), Value(0.1)}; invoke(t113491, NM(129), SITE(74765), t113492, uint32_t(3)); }); });
(void)({ const Value t113494[] = {P15_56679, ({ const Value t113495[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx3_445, undefined, t113495, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole_470, undefined, t113494, uint32_t(4)); });
(void)({ const Value t113496[] = {P15_56679, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_469, undefined, t113496, uint32_t(6)); });
(void)({ const Value t113497[] = {P15_56679, Value(38.0), Value(62.0), TX(119), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump_7286, undefined, t113497, uint32_t(7)); });
(void)({ const Value t113498 = P15_56679; ({ const Value t113499[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t113498, NM(136), SITE(74766), t113499, uint32_t(4)); }); });
(void)({ const Value t113500 = P15_56679; ({ const Value t113501[] = {({ const Value t113502[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx3_445, undefined, t113502, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t113500, NM(116), SITE(74767), t113501, uint32_t(2)); }); });
(void)({ const Value t113503 = P15_56679; ({ const Value t113504[] = {({ const Value t113505[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx3_445, undefined, t113505, uint32_t(5)); }), TX(149)}; invoke(t113503, NM(129), SITE(74768), t113504, uint32_t(2)); }); });
return undefined;
}
// nose 13641
Value w8263(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56767 = c[0]; 
(void)({ const Value t113985 = P15_56767; ({ const Value t113986[] = {({ const Value t113987[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113987, uint32_t(4)); }), TX(119)}; invoke(t113985, NM(129), SITE(74898), t113986, uint32_t(2)); }); });
{ double x_56768 = 8.0;
for (; (x_56768 < 112.0); (void)(x_56768 = (x_56768 + 15.0))) {
(void)({ const Value t113989 = P15_56767; ({ const Value t113990[] = {({ const Value t113991[] = {Value(x_56768), Value(146.0), Value((x_56768 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx3_445, undefined, t113991, uint32_t(5)); }), TX(70), Value(0.18)}; invoke(t113989, NM(129), SITE(74899), t113990, uint32_t(3)); }); });
} }
(void)({ const Value t113992 = P15_56767; ({ const Value t113993[] = {({ const Value t113994[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113994, uint32_t(4)); }), TX(70)}; invoke(t113992, NM(129), SITE(74900), t113993, uint32_t(2)); }); });
(void)({ const Value t113995 = P15_56767; ({ const Value t113996[] = {({ const Value t113997[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113997, uint32_t(4)); }), TX(70)}; invoke(t113995, NM(129), SITE(74901), t113996, uint32_t(2)); }); });
return undefined;
}
// moonface 15686
Value w8407(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57156 = c[0]; Value w_57157 = c[1]; Value v_57158 = c[2]; Value y_57159 = c[3]; Value foot8_57160 = c[4]; 
(void)f115(P15_57156, v_57158, made(SHAPE(11), {Value(0.0), Value(3.4)}));
(void)({ const Value t116218 = P15_57156; ({ const Value t116219[] = {({ const Value t116220[] = {Value((num(element(v_57158, 1.0)) * 0.2)), Value((num(element(v_57158, 2.0)) - 14.0)), Value(((num(element(v_57158, 1.0)) * 0.2) + 22.0)), Value((num(element(v_57158, 2.0)) - 9.0)), Value(1.0)}; call(G.bx3_445, undefined, t116220, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t116218, NM(129), SITE(75677), t116219, uint32_t(3)); }); });
Value d_57161 = ({ const Value t116221[] = {y_57159, Value((num(w_57157) - 14.0)), add(y_57159, Value(15.0)), Value((num(w_57157) - 11.0)), Value(6.0)}; call(G.pan_447, undefined, t116221, uint32_t(5)); });
(void)({ const Value t116222 = P15_57156; ({ const Value t116223[] = {d_57161, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116222, NM(116), SITE(75678), t116223, uint32_t(2)); }); });
(void)({ const Value t116224 = P15_57156; ({ const Value t116225[] = {d_57161, Value(0.6), TX(70), Value(0.8)}; invoke(t116224, NM(117), SITE(75679), t116225, uint32_t(4)); }); });
(void)({ const Value t116226[] = {P15_57156, TX(117), ({ const Value t116227[] = {Value((num(w_57157) - 52.0)), add(y_57159, Value(3.4)), Value((num(w_57157) - 18.0)), add(y_57159, Value(11.6)), Value(3.0)}; call(G.bx3_445, undefined, t116227, uint32_t(5)); })}; call(G.strip_564, undefined, t116226, uint32_t(3)); });
(void)({ const Value t116228[] = {P15_57156, TX(143), ({ const Value t116229[] = {Value((num(w_57157) - 66.0)), add(y_57159, Value(3.4)), Value((num(w_57157) - 57.0)), add(y_57159, Value(11.6)), Value(2.0)}; call(G.bx3_445, undefined, t116229, uint32_t(5)); })}; call(G.strip_564, undefined, t116228, uint32_t(3)); });
(void)({ const Value t116230[] = {P15_57156, foot8_57160, add(foot8_57160, Value(24.0)), TX(129), Value((num(w_57157) - 2.0)), Value((num(w_57157) - 8.0))}; call(G.bump_7286, undefined, t116230, uint32_t(6)); });
return undefined;
}
// back 16097
Value w8448(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57248 = c[0]; 
Value e_57249 = ({ const Value t116672[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116672, uint32_t(4)); });
(void)({ const Value t116673 = P15_57248; ({ const Value t116674[] = {e_57249, Value(0.9), TX(123), Value(0.6)}; invoke(t116673, NM(117), SITE(75808), t116674, uint32_t(4)); }); });
(void)({ const Value t116675 = P15_57248; ({ const Value t116676[] = {e_57249, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t116675, NM(127), SITE(75809), t116676, uint32_t(4)); }); });
(void)({ const Value t116677[] = {P15_57248, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_489, undefined, t116677, uint32_t(6)); });
Value m3_57250 = ({ const Value t116678[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx3_445, undefined, t116678, uint32_t(5)); });
(void)({ const Value t116679 = P15_57248; ({ const Value t116680[] = {m3_57250, TX(128)}; invoke(t116679, NM(116), SITE(75810), t116680, uint32_t(2)); }); });
(void)({ const Value t116681 = P15_57248; ({ const Value t116682[] = {m3_57250, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116681, NM(127), SITE(75811), t116682, uint32_t(4)); }); });
(void)({ const Value t116683 = P15_57248; ({ const Value t116684[] = {m3_57250, Value(0.7), TX(70), Value(0.7)}; invoke(t116683, NM(117), SITE(75812), t116684, uint32_t(4)); }); });
for (Walk t116685(listed({Value((-17.0)), Value(17.0)})); t116685.next();) { Value x_57251 = t116685.now();
{
(void)({ const Value t116686 = P15_57248; ({ const Value t116687[] = {({ const Value t116688[] = {x_57251, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116688, uint32_t(3)); }), TX(129)}; invoke(t116686, NM(116), SITE(75813), t116687, uint32_t(2)); }); });
(void)({ const Value t116689 = P15_57248; ({ const Value t116690[] = {({ const Value t116691[] = {x_57251, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116691, uint32_t(3)); }), Value(1.4), TX(70), Value(0.7)}; invoke(t116689, NM(117), SITE(75814), t116690, uint32_t(4)); }); });
(void)({ const Value t116692 = P15_57248; ({ const Value t116693[] = {({ const Value t116694[] = {x_57251, Value(140.0), Value(4.0)}; call(G.ov3_446, undefined, t116694, uint32_t(3)); }), TX(70)}; invoke(t116692, NM(116), SITE(75815), t116693, uint32_t(2)); }); });
}
}
(void)({ const Value t116695[] = {P15_57248, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_569, undefined, t116695, uint32_t(5)); });
(void)({ const Value t116696[] = {P15_57248, Value(112.0), Value(84.0)}; call(G.moontail_567, undefined, t116696, uint32_t(3)); });
(void)({ const Value t116697 = P15_57248; ({ const Value t116698[] = {TX(287), ({ const Value t116699[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx3_445, undefined, t116699, uint32_t(5)); })}; invoke(t116697, NM(133), SITE(75816), t116698, uint32_t(2)); }); });
return undefined;
}
// nose 16187
Value w8457(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57265 = c[0]; 
for (Walk t116768(listed({Value(0.0), Value(46.0), Value(92.0)})); t116768.next();) { Value x_57266 = t116768.now();
(void)({ const Value t116769 = P15_57265; ({ const Value t116770[] = {({ const Value t116771[] = {listed({Value((num(x_57266) - (truthy(x_57266) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_57266, Value(5.0)), Value(121.0)}), listed({Value(((num(x_57266) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t116772 = (num(x_57266) * 1.24); (t116772 - (truthy(x_57266) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_444, undefined, t116771, uint32_t(4)); }), TX(281)}; invoke(t116769, NM(129), SITE(75834), t116770, uint32_t(2)); }); });
}
(void)({ const Value t116773 = P15_57265; ({ const Value t116774[] = {({ const Value t116775[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116775, uint32_t(5)); }), TX(113)}; invoke(t116773, NM(116), SITE(75835), t116774, uint32_t(2)); }); });
(void)({ const Value t116776 = P15_57265; ({ const Value t116777[] = {({ const Value t116778[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx3_445, undefined, t116778, uint32_t(4)); }), TX(119)}; invoke(t116776, NM(129), SITE(75836), t116777, uint32_t(2)); }); });
return undefined;
}
// function 19993
Value w8599(const Call& c) { (void)c;   const Value g_58025 = c.fn->held_()[0];  Value q2_58026 = c[0]; 
return ({ const Value t121595 = q2_58026; ({ const Value t121596[] = {Value(function(w8600, "", 1, {g_58025}, 2))}; invoke(t121595, NM(16), SITE(77627), t121596, uint32_t(1)); }); });
}
// front 26085
Value w8751(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58565 = c[0]; 
(void)({ const Value t123646 = P15_58565; ({ const Value t123647[] = {({ const Value t123648[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box4_742, undefined, t123648, uint32_t(4)); }), TX(70)}; invoke(t123646, NM(116), SITE(78419), t123647, uint32_t(2)); }); });
(void)({ const Value t123649 = P15_58565; ({ const Value t123650[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t123649, NM(150), SITE(78420), t123650, uint32_t(3)); }); });
(void)({ const Value t123651 = P15_58565; ({ const Value t123652[] = {({ const Value t123653[] = {G.E56f_762}; call(G.half_737, undefined, t123653, uint32_t(1)); }), TX(120)}; invoke(t123651, NM(116), SITE(78421), t123652, uint32_t(2)); }); });
(void)({ const Value t123654[] = {P15_58565, ({ const Value t123655[] = {TX(8405)}; call(G.half_737, undefined, t123655, uint32_t(1)); }), ({ const Value t123656[] = {TX(8406)}; call(G.half_737, undefined, t123656, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane2_746, undefined, t123654, uint32_t(5)); });
(void)({ const Value t123657 = P15_58565; ({ const Value t123658[] = {({ const Value t123659[] = {TX(8407)}; call(G.shut_739, undefined, t123659, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t123657, NM(129), SITE(78422), t123658, uint32_t(3)); }); });
(void)({ const Value t123660 = P15_58565; ({ const Value t123661[] = {({ const Value t123662[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box4_742, undefined, t123662, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t123660, NM(116), SITE(78423), t123661, uint32_t(3)); }); });
Value b_58566 = ({ const Value t123663[] = {TX(8408)}; call(G.half_737, undefined, t123663, uint32_t(1)); });
(void)({ const Value t123664 = P15_58565; ({ const Value t123665[] = {b_58566}; invoke(t123664, NM(116), SITE(78424), t123665, uint32_t(1)); }); });
(void)({ const Value t123666 = P15_58565; ({ const Value t123667[] = {b_58566, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(0.18), TX(1974), Value(0.42)}), listed({Value(0.4), TX(1974), Value(0.04)}), listed({Value(0.62), TX(113), Value(0.05)}), listed({Value(0.66), TX(113), Value(0.4)}), listed({Value(0.86), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t123666, NM(127), SITE(78425), t123667, uint32_t(4)); }); });
(void)({ const Value t123668 = P15_58565; ({ const Value t123669[] = {b_58566, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.09), TX(1974), Value(0.2)}), listed({Value(0.2), TX(1974), Value(0.0)}), listed({Value(0.8), TX(1974), Value(0.0)}), listed({Value(0.91), TX(1974), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t123668, NM(131), SITE(78426), t123669, uint32_t(4)); }); });
(void)({ const Value t123670 = P15_58565; ({ const Value t123671[] = {({ const Value t123672[] = {TX(8409)}; call(G.half_737, undefined, t123672, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123670, NM(116), SITE(78427), t123671, uint32_t(3)); }); });
(void)({ const Value t123673 = P15_58565; ({ const Value t123674[] = {({ const Value t123675[] = {TX(8410)}; call(G.run2_740, undefined, t123675, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t123673, NM(128), SITE(78428), t123674, uint32_t(4)); }); });
(void)({ const Value t123676 = P15_58565; ({ const Value t123677[] = {({ const Value t123678[] = {TX(8411)}; call(G.arch_738, undefined, t123678, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123676, NM(117), SITE(78429), t123677, uint32_t(4)); }); });
(void)({ const Value t123679 = P15_58565; ({ const Value t123680[] = {({ const Value t123681[] = {TX(8412)}; call(G.run2_740, undefined, t123681, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t123679, NM(128), SITE(78430), t123680, uint32_t(4)); }); });
(void)({ const Value t123682 = P15_58565; ({ const Value t123683[] = {({ const Value t123684[] = {TX(8413)}; call(G.run2_740, undefined, t123684, uint32_t(1)); }), Value(0.4), TX(123), Value(0.28)}; invoke(t123682, NM(128), SITE(78431), t123683, uint32_t(4)); }); });
(void)({ const Value t123685 = P15_58565; ({ const Value t123686[] = {({ const Value t123687[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov4_741, undefined, t123687, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123685, NM(127), SITE(78432), t123686, uint32_t(4)); }); });
Value lid6_58567 = ({ const Value t123688[] = {TX(8414)}; call(G.shut_739, undefined, t123688, uint32_t(1)); });
(void)({ const Value t123689 = P15_58565; ({ const Value t123690[] = {lid6_58567, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t123689, NM(135), SITE(78433), t123690, uint32_t(4)); }); });
(void)({ const Value t123691 = P15_58565; ({ const Value t123692[] = {lid6_58567, Value(0.5), TX(123), Value(0.75)}; invoke(t123691, NM(128), SITE(78434), t123692, uint32_t(4)); }); });
if (truthy(({ const Value t123693[] = {P15_58565}; call(G.LIT2_752, undefined, t123693, uint32_t(1)); }))) {
{
(void)({ const Value t123694 = P15_58565; ({ const Value t123695[] = {({ const Value t123696[] = {TX(8415)}; call(G.shut_739, undefined, t123696, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123694, NM(135), SITE(78435), t123695, uint32_t(4)); }); });
(void)({ const Value t123697 = P15_58565; ({ const Value t123698[] = {({ const Value t123699[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov4_741, undefined, t123699, uint32_t(3)); }), TX(70)}; invoke(t123697, NM(129), SITE(78436), t123698, uint32_t(2)); }); });
(void)({ const Value t123700 = P15_58565; ({ const Value t123701[] = {TX(117), ({ const Value t123702[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov4_741, undefined, t123702, uint32_t(3)); })}; invoke(t123700, NM(133), SITE(78437), t123701, uint32_t(2)); }); });
}
} else {
(void)({ Value t123704; t123704 = ({ const Value t123705 = get(get(P15_58565, NM(171), SITE(78438)), NM(717), SITE(78439)); if (t123705.none()) goto L123703; ({ const Value t123706[] = {made(SHAPE(1463), {TX(117), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t123705, NM(2), SITE(78440), t123706, uint32_t(1)); }); }); L123703: t123704; });
}
(void)({ const Value t123707 = P15_58565; ({ const Value t123708[] = {({ const Value t123709[] = {TX(8416)}; call(G.arch_738, undefined, t123709, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t123707, NM(117), SITE(78441), t123708, uint32_t(4)); }); });
(void)({ const Value t123710 = P15_58565; ({ const Value t123711[] = {({ const Value t123712[] = {TX(8417)}; call(G.half_737, undefined, t123712, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123710, NM(127), SITE(78442), t123711, uint32_t(4)); }); });
Value lamp8_58568 = TX(8418);
(void)({ const Value t123713 = P15_58565; ({ const Value t123714[] = {({ const Value t123715[] = {TX(8419)}; call(G.shut_739, undefined, t123715, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t123713, NM(129), SITE(78443), t123714, uint32_t(3)); }); });
(void)({ const Value t123716 = P15_58565; ({ const Value t123717[] = {TX(143), ({ const Value t123718[] = {lamp8_58568}; call(G.shut_739, undefined, t123718, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t123716, NM(133), SITE(78444), t123717, uint32_t(3)); }); });
(void)({ const Value t123719 = P15_58565; ({ const Value t123720[] = {TX(7020), ({ const Value t123721[] = {TX(8420)}; call(G.shut_739, undefined, t123721, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t123719, NM(133), SITE(78445), t123720, uint32_t(3)); }); });
for (Walk t123722(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t123722.next();) { Value x_58569 = t123722.now();
(void)({ const Value t123723 = P15_58565; ({ const Value t123724[] = {glue({TX(89), x_58569, TX(8421)}), Value(0.3), TX(129), Value(0.5)}; invoke(t123723, NM(128), SITE(78446), t123724, uint32_t(4)); }); });
}
(void)({ const Value t123725 = P15_58565; ({ const Value t123726[] = {({ const Value t123727[] = {TX(8422)}; call(G.half_737, undefined, t123727, uint32_t(1)); }), TX(70)}; invoke(t123725, NM(116), SITE(78447), t123726, uint32_t(2)); }); });
(void)({ const Value t123728 = P15_58565; ({ const Value t123729[] = {({ const Value t123730[] = {TX(8423)}; call(G.half_737, undefined, t123730, uint32_t(1)); }), TX(119)}; invoke(t123728, NM(116), SITE(78448), t123729, uint32_t(2)); }); });
(void)({ const Value t123731 = P15_58565; ({ const Value t123732[] = {({ const Value t123733[] = {TX(8424)}; call(G.arch_738, undefined, t123733, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123731, NM(117), SITE(78449), t123732, uint32_t(4)); }); });
(void)({ const Value t123734 = P15_58565; ({ const Value t123735[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t123734, NM(136), SITE(78450), t123735, uint32_t(4)); }); });
(void)({ const Value t123736 = P15_58565; ({ const Value t123737[] = {({ const Value t123738[] = {TX(8425)}; call(G.shut_739, undefined, t123738, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t123736, NM(129), SITE(78451), t123737, uint32_t(2)); }); });
(void)({ const Value t123739 = P15_58565; ({ const Value t123740[] = {({ const Value t123741[] = {TX(8426)}; call(G.run2_740, undefined, t123741, uint32_t(1)); }), Value(0.55), TX(123), Value(0.75)}; invoke(t123739, NM(128), SITE(78452), t123740, uint32_t(4)); }); });
return undefined;
}
// bonnet 27194
Value w8793(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58738 = c[0]; 
Value s2_58739 = ({ const Value t125937[] = {TX(8847)}; call(G.half_737, undefined, t125937, uint32_t(1)); });
(void)({ const Value t125938 = P15_58738; ({ const Value t125939[] = {s2_58739, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t125938, NM(116), SITE(79178), t125939, uint32_t(3)); }); });
(void)({ const Value t125940 = P15_58738; ({ const Value t125941[] = {({ const Value t125942[] = {TX(8848)}; call(G.arch_738, undefined, t125942, uint32_t(1)); }), Value(0.8), TX(70), Value(0.75)}; invoke(t125940, NM(117), SITE(79179), t125941, uint32_t(4)); }); });
(void)({ const Value t125943 = P15_58738; ({ const Value t125944[] = {({ const Value t125945[] = {TX(8849)}; call(G.run2_740, undefined, t125945, uint32_t(1)); }), Value(0.5), TX(92), Value(0.3)}; invoke(t125943, NM(117), SITE(79180), t125944, uint32_t(4)); }); });
Value n3_58740 = ({ const Value t125946[] = {TX(8850)}; call(G.half_737, undefined, t125946, uint32_t(1)); });
(void)({ const Value t125947 = P15_58738; ({ const Value t125948[] = {n3_58740, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t125947, NM(116), SITE(79181), t125948, uint32_t(2)); }); });
(void)({ const Value t125949 = P15_58738; ({ const Value t125950[] = {n3_58740, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t125949, NM(127), SITE(79182), t125950, uint32_t(4)); }); });
return undefined;
}
// draw 28039
Value w8844(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58935 = c[0]; 
(void)({ const Value t126698 = P15_58935; ({ const Value t126699[] = {TX(8954), Value(1.5), TX(70), Value(1.0)}; invoke(t126698, NM(128), SITE(79478), t126699, uint32_t(4)); }); });
(void)({ const Value t126700 = P15_58935; ({ const Value t126701[] = {({ const Value t126702[] = {Value(53.0), Value(21.0), Value(7.6)}; call(G.ov4_741, undefined, t126702, uint32_t(3)); }), TX(70)}; invoke(t126700, NM(129), SITE(79479), t126701, uint32_t(2)); }); });
(void)({ const Value t126703 = P15_58935; ({ const Value t126704[] = {({ const Value t126705[] = {Value(53.0), Value(21.0), Value(6.5)}; call(G.ov4_741, undefined, t126705, uint32_t(3)); }), Value(14.0), Value(28.0), Value(1.0)}; invoke(t126703, NM(148), SITE(79480), t126704, uint32_t(4)); }); });
(void)({ const Value t126706[] = {P15_58935, ({ const Value t126707[] = {TX(8955)}; call(G.run2_740, undefined, t126707, uint32_t(1)); }), Value(2.7), listed({Value(176.0), Value(181.0), Value(184.0)}), Value(0.5)}; call(G.tube4_756, undefined, t126706, uint32_t(5)); });
(void)({ const Value t126708[] = {P15_58935, ({ const Value t126709[] = {TX(8956)}; call(G.run2_740, undefined, t126709, uint32_t(1)); }), Value(1.2), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.3)}; call(G.tube4_756, undefined, t126708, uint32_t(5)); });
(void)({ const Value t126710 = P15_58935; ({ const Value t126711[] = {({ const Value t126712[] = {Value((-7.4)), Value((-4.6)), Value(14.8), Value(7.2), Value(1.2)}; call(G.box4_742, undefined, t126712, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126710, NM(116), SITE(79481), t126711, uint32_t(2)); }); });
(void)({ const Value t126713 = P15_58935; ({ const Value t126714[] = {({ const Value t126715[] = {Value((-7.4)), Value((-4.6)), Value(14.8), Value(7.2), Value(1.2)}; call(G.box4_742, undefined, t126715, uint32_t(5)); }), Value((-4.6)), Value(2.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t126713, NM(127), SITE(79482), t126714, uint32_t(4)); }); });
for (Walk t126716(listed({listed({Value(4.8), Value(0.7)}), listed({Value(4.8), Value((-2.7))})})); t126716.next();) { const Value t126717 = listOf(t126716.now()); Value x_58936 = element(t126717, 0.0); Value y_58937 = element(t126717, 1.0);
{
(void)({ const Value t126718 = P15_58935; ({ const Value t126719[] = {({ const Value t126720[] = {x_58936, y_58937, Value(1.05)}; call(G.ov4_741, undefined, t126720, uint32_t(3)); }), TX(128)}; invoke(t126718, NM(129), SITE(79483), t126719, uint32_t(2)); }); });
(void)({ const Value t126721 = P15_58935; ({ const Value t126722[] = {({ const Value t126723[] = {x_58936, y_58937, Value(0.5)}; call(G.ov4_741, undefined, t126723, uint32_t(3)); }), TX(70)}; invoke(t126721, NM(129), SITE(79484), t126722, uint32_t(2)); }); });
}
}
(void)({ const Value t126724 = P15_58935; ({ const Value t126725[] = {({ const Value t126726[] = {Value(23.4), Value(6.4), Value(7.6), Value(6.2), Value(1.0)}; call(G.box4_742, undefined, t126726, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t126724, NM(129), SITE(79485), t126725, uint32_t(2)); }); });
(void)({ const Value t126727 = P15_58935; ({ const Value t126728[] = {TX(8957), Value(0.35), TX(70), Value(0.7)}; invoke(t126727, NM(128), SITE(79486), t126728, uint32_t(4)); }); });
(void)({ const Value t126729 = P15_58935; ({ const Value t126730[] = {({ const Value t126731[] = {Value(31.0), Value((-1.4)), Value(7.2), Value(9.2), Value(1.6)}; call(G.box4_742, undefined, t126731, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126729, NM(129), SITE(79487), t126730, uint32_t(2)); }); });
(void)({ const Value t126732 = P15_58935; ({ const Value t126733[] = {({ const Value t126734[] = {Value(32.2), Value(4.8), Value(3.4), Value(1.9), Value(0.5)}; call(G.box4_742, undefined, t126734, uint32_t(5)); }), TX(59), Value(0.85)}; invoke(t126732, NM(129), SITE(79488), t126733, uint32_t(3)); }); });
(void)({ const Value t126735 = P15_58935; ({ const Value t126736[] = {({ const Value t126737[] = {Value(32.6), Value(0.4), Value(2.8), Value(1.5), Value(0.5)}; call(G.box4_742, undefined, t126737, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t126735, NM(129), SITE(79489), t126736, uint32_t(2)); }); });
(void)({ const Value t126738[] = {P15_58935, TX(8958), Value(5.2), TX(70), Value(0.12)}; call(G.tube4_756, undefined, t126738, uint32_t(5)); });
(void)({ const Value t126739 = P15_58935; ({ const Value t126740[] = {TX(8959), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t126739, NM(128), SITE(79490), t126740, uint32_t(4)); }); });
return undefined;
}
// band3 28251
Value w8860(const Call& c) { (void)c;     Value P15_59005 = c[0]; Value d_59006 = c[1]; Value y02_59007 = c[2]; Value ym_59008 = c[3]; Value y12_59009 = c[4]; Value col_59010 = c[5]; Value a2_59011 = c[6]; 
return ({ const Value t126971 = P15_59005; ({ const Value t126972[] = {d_59006, y02_59007, y12_59009, listed({listed({Value(0.0), col_59010, Value(0.0)}), listed({Value(({ double t126973 = (num(ym_59008) - num(y02_59007)); (t126973 / (num(y12_59009) - num(y02_59007))); })), col_59010, a2_59011}), listed({Value(1.0), col_59010, Value(0.0)})})}; invoke(t126971, NM(127), SITE(79567), t126972, uint32_t(4)); }); });
}
// draw 28439
Value w8872(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59075 = c[0]; 
Value o_59076 = ({ const Value t127250[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127250, uint32_t(3)); });
(void)({ const Value t127251 = P15_59075; ({ const Value t127252[] = {o_59076, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t127251, NM(117), SITE(79673), t127252, uint32_t(4)); }); });
(void)({ const Value t127253 = P15_59075; ({ const Value t127254[] = {({ const Value t127255[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t127255, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t127253, NM(117), SITE(79674), t127254, uint32_t(4)); }); });
(void)({ const Value t127256 = P15_59075; ({ const Value t127257[] = {({ const Value t127258[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t127258, uint32_t(3)); }), Value(0.3), TX(59), Value(0.7)}; invoke(t127256, NM(117), SITE(79675), t127257, uint32_t(4)); }); });
(void)({ const Value t127259 = P15_59075; ({ const Value t127260[] = {TX(9039), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t127259, NM(129), SITE(79676), t127260, uint32_t(2)); }); });
(void)({ const Value t127261 = P15_59075; ({ const Value t127262[] = {TX(9040), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t127261, NM(116), SITE(79677), t127262, uint32_t(2)); }); });
Value H7_59077 = TX(9041);
(void)({ const Value t127263 = P15_59075; ({ const Value t127264[] = {H7_59077, TX(119)}; invoke(t127263, NM(116), SITE(79678), t127264, uint32_t(2)); }); });
(void)({ const Value t127265 = P15_59075; ({ const Value t127266[] = {H7_59077, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t127265, NM(127), SITE(79679), t127266, uint32_t(4)); }); });
(void)({ const Value t127267 = P15_59075; ({ const Value t127268[] = {H7_59077, Value(0.4), TX(70), Value(0.8)}; invoke(t127267, NM(117), SITE(79680), t127268, uint32_t(4)); }); });
(void)({ const Value t127269 = P15_59075; ({ const Value t127270[] = {({ const Value t127271[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box5_806, undefined, t127271, uint32_t(5)); }), TX(59)}; invoke(t127269, NM(116), SITE(79681), t127270, uint32_t(2)); }); });
return undefined;
}
// function 29618
Value w8917(const Call& c) { (void)c;     const Value t129326 = listOf(c[0]); Value q2_59326 = element(t129326, 0.0); Value a2_59327 = element(t129326, 1.0); 
return listed({q2_59326, (less(a2_59327, Value(0.0), 0) ? TX(92) : TX(70)), Value(std::fabs(num(a2_59327)))});
}
// s2 30747
Value f8977(Value d_59642, Value P15_59639, Value c2_59640) { 
(void)({ const Value t131245 = P15_59639; ({ const Value t131246[] = {d_59642, c2_59640}; invoke(t131245, NM(129), SITE(81247), t131246, uint32_t(2)); }); });
(void)({ const Value t131247 = P15_59639; ({ const Value t131248[] = {d_59642, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t131247, NM(128), SITE(81248), t131248, uint32_t(4)); }); });
return undefined;
}
// draw 32463
Value w9042(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60108 = c[0]; 
(void)({ const Value t134106 = P15_60108; ({ const Value t134107[] = {({ const Value t134108[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t134108, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t134106, NM(117), SITE(82383), t134107, uint32_t(4)); }); });
(void)({ const Value t134109 = P15_60108; ({ const Value t134110[] = {({ const Value t134111[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t134111, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t134109, NM(117), SITE(82384), t134110, uint32_t(4)); }); });
(void)({ const Value t134112 = P15_60108; ({ const Value t134113[] = {({ const Value t134114[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t134114, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t134112, NM(117), SITE(82385), t134113, uint32_t(4)); }); });
Value H7_60109 = TX(10458);
(void)({ const Value t134115 = P15_60108; ({ const Value t134116[] = {H7_60109, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t134115, NM(116), SITE(82386), t134116, uint32_t(2)); }); });
(void)({ const Value t134117 = P15_60108; ({ const Value t134118[] = {H7_60109, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t134117, NM(127), SITE(82387), t134118, uint32_t(4)); }); });
(void)({ const Value t134119 = P15_60108; ({ const Value t134120[] = {H7_60109, Value(0.35), TX(70), Value(0.8)}; invoke(t134119, NM(117), SITE(82388), t134120, uint32_t(4)); }); });
for (Walk t134121(listed({Value((-1.0)), Value(1.0)})); t134121.next();) { Value s2_60110 = t134121.now();
{
(void)({ const Value t134122 = P15_60108; ({ const Value t134123[] = {glue({TX(89), Value((num(s2_60110) * 9.0)), TX(10459), Value((num(s2_60110) * 9.6)), TX(484), Value((num(s2_60110) * 10.0)), TX(10460), Value((num(s2_60110) * 9.4)), TX(10461)}), Value(0.3), TX(70), Value(0.7)}; invoke(t134122, NM(117), SITE(82389), t134123, uint32_t(4)); }); });
}
}
(void)({ const Value t134124 = P15_60108; ({ const Value t134125[] = {({ const Value t134126[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t134126, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t134124, NM(116), SITE(82390), t134125, uint32_t(2)); }); });
(void)({ const Value t134127 = P15_60108; ({ const Value t134128[] = {({ const Value t134129[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t134129, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134127, NM(127), SITE(82391), t134128, uint32_t(4)); }); });
{ double i_60111 = 0.0;
for (; (i_60111 < 6.0); (i_60111 = (i_60111 + 1.0))) {
{
double a2_60112 = (((i_60111 * M_PI) / 3.0) + 0.5);
(void)({ const Value t134131 = P15_60108; ({ const Value t134132[] = {({ const Value t134133[] = {Value((3.7 * std::cos(a2_60112))), Value((3.7 * std::sin(a2_60112))), Value(0.42)}; call(G.ell_805, undefined, t134133, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t134131, NM(116), SITE(82392), t134132, uint32_t(2)); }); });
}
} }
(void)({ const Value t134134 = P15_60108; ({ const Value t134135[] = {({ const Value t134136[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t134136, uint32_t(3)); }), TX(70)}; invoke(t134134, NM(116), SITE(82393), t134135, uint32_t(2)); }); });
(void)({ const Value t134137 = P15_60108; ({ const Value t134138[] = {({ const Value t134139[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t134139, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t134137, NM(117), SITE(82394), t134138, uint32_t(4)); }); });
(void)({ const Value t134140 = P15_60108; ({ const Value t134141[] = {({ const Value t134142[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t134142, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t134140, NM(116), SITE(82395), t134141, uint32_t(3)); }); });
return undefined;
}
// draw 35152
Value w9157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60876 = c[0]; Value L5_60877 = c[1]; Value X_60878 = c[2]; 
const Value t139144 = listOf(({ const Value t139143[] = {P15_60876, L5_60877, X_60878, made(SHAPE(1479), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap_926, undefined, t139143, uint32_t(4)); })); Value x_60879 = element(t139144, 0.0); Value y_60880 = element(t139144, 1.0);
(void)({ const Value t139145[] = {P15_60876, ({ const Value t139146[] = {Value((num(x_60879) * 0.8)), Value(0.0), Value((num(x_60879) * 0.62)), y_60880}; call(G.between_937, undefined, t139146, uint32_t(4)); }), Value(0.0), y_60880, Value(0.05)}; call(G.raise_929, undefined, t139145, uint32_t(5)); });
(void)({ const Value t139147[] = {P15_60876, ({ const Value t139148[] = {Value((num(x_60879) * 0.8)), Value(0.0), Value((num(x_60879) * 0.62)), y_60880, Value((-2.0))}; call(G.two3_935, undefined, t139148, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_928, undefined, t139147, uint32_t(4)); });
(void)({ const Value t139149[] = {P15_60876, ({ const Value t139150[] = {Value((num(x_60879) * 0.86)), Value(0.0), Value((num(x_60879) * 0.68)), y_60880, Value((-2.0))}; call(G.two3_935, undefined, t139150, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim2_925, undefined, t139149, uint32_t(4)); });
(void)({ const Value t139151[] = {P15_60876, ({ const Value t139152[] = {Value((num(x_60879) * 1.32)), Value(0.0), Value((num(x_60879) * 1.24)), Value((num(y_60880) - 6.0)), Value(3.0)}; call(G.two3_935, undefined, t139152, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139151, uint32_t(4)); });
(void)({ const Value t139153[] = {P15_60876, Value((num(x_60879) * 1.36)), Value((num(x_60879) * 1.3)), Value(0.0), add(L5_60877, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139153, uint32_t(8)); });
(void)({ const Value t139154[] = {P15_60876, Value((num(x_60879) * 0.34)), Value(3.0)}; call(G.jets_934, undefined, t139154, uint32_t(3)); });
return undefined;
}
// draw 35216
Value w9164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60913 = c[0]; Value L5_60914 = c[1]; Value X_60915 = c[2]; 
(void)({ const Value t139237[] = {P15_60913, L5_60914, X_60915, made(SHAPE(1486), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain_938, undefined, t139237, uint32_t(4)); });
return undefined;
}
// at0 35441
Value f9194(Value l_61075, Value X_61068, Value L5_61067) { 
return ({ const Value t139647 = l_61075; ({ const Value t139648[] = {Value(function(w9195, "", 1, {X_61068, L5_61067}, 2))}; invoke(t139647, NM(16), SITE(84244), t139648, uint32_t(1)); }); });
}
// draw 35462
Value w9197(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61084 = c[0]; Value L5_61085 = c[1]; Value X_61086 = c[2]; 
const Value t139654 = listOf(({ const Value t139653[] = {P15_61084, L5_61085, X_61086, made(SHAPE(1479), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap_926, undefined, t139653, uint32_t(4)); })); Value x_61087 = element(t139654, 0.0); Value y_61088 = element(t139654, 1.0);
(void)({ const Value t139655[] = {P15_61084, Value((num(x_61087) * 1.12)), Value((num(x_61087) * 1.0)), Value(0.0), Value((num(y_61088) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_923, undefined, t139655, uint32_t(7)); });
(void)({ const Value t139656[] = {P15_61084, Value((num(({ const Value t139657[] = {Value(4.0)}; call(X_61086, undefined, t139657, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t139658[] = {Value((num(L5_61085) - 24.0))}; call(X_61086, undefined, t139658, uint32_t(1)); })) * 0.74)), Value(0.0), add(L5_61085, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139656, uint32_t(8)); });
(void)({ const Value t139659[] = {P15_61084, Value(0.0), Value(4.0), Value(9.0), Value((num(x_61087) * 0.34)), Value(4.0), Value(false)}; call(G.slits_931, undefined, t139659, uint32_t(7)); });
Value q2_61089 = ({ const Value t139660[] = {Value((num(L5_61085) - 24.0))}; call(X_61086, undefined, t139660, uint32_t(1)); });
(void)({ const Value t139661[] = {P15_61084, Value((num(q2_61089) * 0.5)), Value((num(q2_61089) * 0.8)), Value((num(L5_61085) - 34.0)), Value((num(L5_61085) - 14.0))}; call(G.lid3_933, undefined, t139661, uint32_t(5)); });
return undefined;
}
// d 35531
Value f9206(double e_61142, double w_61143, Value k_61144, double o_61145, Value P15_61133, double b_61139, double c2_61140, Value L5_61134, double a2_61138, double y_61136) { Globals& G = *now_; 
return ({ const Value t139791 = P15_61133; ({ const Value t139792[] = {glue({TX(89), ({ const Value t139793[] = {Value((b_61139 - e_61142))}; call(G.N3_922, undefined, t139793, uint32_t(1)); }), TX(6904), ({ const Value t139794[] = {Value(((((b_61139 + c2_61140) / 2.0) + 1.0) - e_61142))}; call(G.N3_922, undefined, t139794, uint32_t(1)); }), TX(1), ({ const Value t139795[] = {Value((num(L5_61134) * 0.45))}; call(G.N3_922, undefined, t139795, uint32_t(1)); }), TX(67), ({ const Value t139796[] = {Value((c2_61140 - e_61142))}; call(G.N3_922, undefined, t139796, uint32_t(1)); }), TX(1), ({ const Value t139797[] = {Value(((num(L5_61134) - 36.0) - e_61142))}; call(G.N3_922, undefined, t139797, uint32_t(1)); }), TX(69), ({ const Value t139798[] = {Value(((a2_61138 - 1.4) - e_61142))}; call(G.N3_922, undefined, t139798, uint32_t(1)); }), TX(1), ({ const Value t139799[] = {Value(((num(L5_61134) - 35.0) - e_61142))}; call(G.N3_922, undefined, t139799, uint32_t(1)); }), TX(69), ({ const Value t139800[] = {Value(((a2_61138 - 2.0) - e_61142))}; call(G.N3_922, undefined, t139800, uint32_t(1)); }), TX(1), ({ const Value t139801[] = {Value(((y_61136 - 2.0) - e_61142))}; call(G.N3_922, undefined, t139801, uint32_t(1)); }), TX(90), ({ const Value t139802[] = {Value((a2_61138 * 0.5))}; call(G.N3_922, undefined, t139802, uint32_t(1)); }), TX(1), ({ const Value t139803[] = {Value((y_61136 - e_61142))}; call(G.N3_922, undefined, t139803, uint32_t(1)); }), TX(160), ({ const Value t139804[] = {Value((y_61136 - e_61142))}; call(G.N3_922, undefined, t139804, uint32_t(1)); })}), Value(w_61143), k_61144, Value(o_61145)}; invoke(t139791, NM(128), SITE(84268), t139792, uint32_t(4)); }); });
}
// door 36174
Value w9290(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61520 = c[0]; 
(void)({ const Value t140759 = D11_61520; ({ const Value t140760[] = {TX(11392), Value(0.45), TX(70), Value(0.7)}; invoke(t140759, NM(117), SITE(84734), t140760, uint32_t(4)); }); });
Value I2_61521 = TX(11393);
(void)({ const Value t140761 = D11_61520; ({ const Value t140762[] = {I2_61521, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t140761, NM(116), SITE(84735), t140762, uint32_t(2)); }); });
(void)({ const Value t140763 = D11_61520; ({ const Value t140764[] = {I2_61521, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140763, NM(127), SITE(84736), t140764, uint32_t(2)); }); });
for (Walk t140765(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t140765.next();) { Value h4_61522 = t140765.now();
(void)({ const Value t140766 = D11_61520; ({ const Value t140767[] = {listed({listed({Value(25.0), h4_61522}), listed({Value(70.0), h4_61522})}), Value(0.35), TX(70), Value(0.45)}; invoke(t140766, NM(117), SITE(84737), t140767, uint32_t(4)); }); });
}
(void)({ const Value t140768 = D11_61520; ({ const Value t140769[] = {I2_61521, Value(0.4), TX(70), Value(0.7)}; invoke(t140768, NM(48), SITE(84738), t140769, uint32_t(4)); }); });
(void)({ const Value t140770 = D11_61520; ({ const Value t140771[] = {({ const Value t140772 = D11_61520; ({ const Value t140773[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140772, NM(488), SITE(84739), t140773, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140770, NM(116), SITE(84740), t140771, uint32_t(2)); }); });
(void)({ const Value t140774 = D11_61520; ({ const Value t140775[] = {({ const Value t140776 = D11_61520; ({ const Value t140777[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140776, NM(488), SITE(84741), t140777, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t140774, NM(48), SITE(84742), t140775, uint32_t(4)); }); });
(void)({ const Value t140778 = D11_61520; ({ const Value t140779[] = {({ const Value t140780 = D11_61520; ({ const Value t140781[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t140780, NM(488), SITE(84743), t140781, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t140778, NM(116), SITE(84744), t140779, uint32_t(4)); }); });
(void)({ const Value t140782 = D11_61520; ({ const Value t140783[] = {TX(11394), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t140782, NM(116), SITE(84745), t140783, uint32_t(4)); }); });
(void)({ const Value t140784 = D11_61520; ({ const Value t140785[] = {TX(11395), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t140784, NM(117), SITE(84746), t140785, uint32_t(5)); }); });
(void)({ const Value t140786[] = {D11_61520, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_956, undefined, t140786, uint32_t(4)); });
return undefined;
}
// door 36279
Value w9294(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61531 = c[0]; 
Value I2_61532 = TX(11413); Value M7_61533 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t140874 = D11_61531; ({ const Value t140875[] = {I2_61532, M7_61533}; invoke(t140874, NM(127), SITE(84788), t140875, uint32_t(2)); }); });
(void)({ const Value t140876 = D11_61531; ({ const Value t140877[] = {I2_61532, Value(0.6), TX(152), Value(0.85)}; invoke(t140876, NM(48), SITE(84789), t140877, uint32_t(4)); }); });
(void)({ const Value t140878 = D11_61531; ({ const Value t140879[] = {({ const Value t140880 = D11_61531; ({ const Value t140881[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t140880, NM(15), SITE(84790), t140881, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140878, NM(116), SITE(84791), t140879, uint32_t(4)); }); });
(void)({ const Value t140882 = D11_61531; ({ const Value t140883[] = {TX(11414), Value(1.7), TX(116), Value(1.0), Value(3.0)}; invoke(t140882, NM(117), SITE(84792), t140883, uint32_t(5)); }); });
(void)({ const Value t140884 = D11_61531; ({ const Value t140885[] = {TX(11415), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t140884, NM(117), SITE(84793), t140885, uint32_t(5)); }); });
(void)({ const Value t140886[] = {D11_61531, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_955, undefined, t140886, uint32_t(5)); });
(void)({ const Value t140887 = D11_61531; ({ const Value t140888[] = {TX(11416), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t140887, NM(116), SITE(84794), t140888, uint32_t(4)); }); });
(void)({ const Value t140889 = D11_61531; ({ const Value t140890[] = {TX(11417), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t140889, NM(117), SITE(84795), t140890, uint32_t(5)); }); });
{ double i_61534 = 0.0;
for (; (i_61534 < 6.0); (i_61534 = (i_61534 + 1.0))) {
(void)({ const Value t140892 = D11_61531; ({ const Value t140893[] = {listed({listed({Value(4.0), Value((30.0 + (i_61534 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_61534 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t140892, NM(117), SITE(84796), t140893, uint32_t(4)); }); });
} }
(void)({ const Value t140894 = D11_61531; ({ const Value t140895[] = {TX(11418), Value(0.4), TX(152), Value(0.5)}; invoke(t140894, NM(48), SITE(84797), t140895, uint32_t(4)); }); });
return undefined;
}
// restore 38731
Value w9439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
if (truthy(lengthOf(G.stack2_1055, SITE(85792)))) {
{
(void)(G.ky_1054 = ({ const Value t142688 = G.stack2_1055; invoke(t142688, NM(79), SITE(85793), nullptr, uint32_t(0)); }));
(void)(G.kx_1053 = ({ const Value t142689 = G.stack2_1055; invoke(t142689, NM(79), SITE(85794), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t142690 = get(G.P2_1043, NM(40), SITE(85795)); ({ const Value t142691[] = {self}; invoke(t142690, NM(467), SITE(85796), t142691, uint32_t(1)); }); });
return undefined;
}
// blackfarm 39504
Value w9490(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62354 = c[0]; Value i_62355 = c[1]; Value T6_62356 = c[2]; 
const Value t143357 = T6_62356; needObject(t143357); Value r4_62357 = get(t143357, NM(61), SITE(86312)); double m3_62358 = (num(get(T6_62356, NM(302), SITE(86313))) * 1.05); double dir_62359 = (less(({ const Value t143358[] = {Value(1.0)}; call(r4_62357, undefined, t143358, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_62360 = ({ const Value t143359[] = {K2_62354, get(T6_62356, NM(481), SITE(86314)), add(get(T6_62356, NM(8), SITE(86315)), Value(1.0)), Value(m3_62358), get(T6_62356, NM(49), SITE(86316)), Value(dir_62359)}; call(G.pen_1102, undefined, t143359, uint32_t(6)); }); Value wood5_62361 = ({ const Value t143360 = T6_62356; ({ const Value t143361[] = {({ Value t143363 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t143363, double(i32((num(({ const Value t143362[] = {Value(2.0)}; call(r4_62357, undefined, t143362, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143360, NM(484), SITE(86317), t143361, uint32_t(1)); }); }); Value roof6_62362 = (less(get(K2_62354, NM(559), SITE(86320)), Value(0.4), 1) ? ({ const Value t143364 = T6_62356; ({ const Value t143365[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143364, NM(484), SITE(86318), t143365, uint32_t(1)); }); }) : ({ const Value t143366 = T6_62356; ({ const Value t143367[] = {({ Value t143369 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t143369, double(i32((num(({ const Value t143368[] = {Value(3.0)}; call(r4_62357, undefined, t143368, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143366, NM(484), SITE(86319), t143367, uint32_t(1)); }); })); double w_62363 = 24.0; Value white2_62364 = ({ const Value t143370 = T6_62356; ({ const Value t143371[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t143370, NM(484), SITE(86321), t143371, uint32_t(1)); }); });
(void)({ const double t143372 = ((m3_62358 > 2.5) ? 1.0 : 0.8); set(get(K2_62354, NM(186), SITE(86322)), NM(290), Value(t143372), SITE(86323)); t143372; });
(void)({ const Value t143373 = P15_62360; ({ const Value t143374[] = {Value(0.0), Value((-0.5)), Value(w_62363), Value(2.8), white2_62364}; invoke(t143373, NM(488), SITE(86324), t143374, uint32_t(5)); }); });
(void)({ const Value t143375 = P15_62360; ({ const Value t143376[] = {Value(0.0), Value(2.3), Value(w_62363), Value(5.4), wood5_62361}; invoke(t143375, NM(488), SITE(86325), t143376, uint32_t(5)); }); });
if ((m3_62358 > 1.4)) {
{
{ double f3_62365 = 0.0;
for (; (f3_62365 < 2.0); (f3_62365 = (f3_62365 + 1.0))) {
{ double e_62366 = 0.0;
for (; (e_62366 < 4.0); (e_62366 = (e_62366 + 1.0))) {
{ double q2_62367 = 0.0;
for (; (q2_62367 < 2.0); (q2_62367 = (q2_62367 + 1.0))) {
(void)({ const Value t143380 = P15_62360; ({ const Value t143381[] = {Value(({ double t143382 = (1.5 + (e_62366 * 3.1)); (t143382 + (q2_62367 * 1.05)); })), Value((3.0 + (f3_62365 * 2.6))), Value(0.85), Value(1.0), ({ const Value t143383[] = {K2_62354, ({ const Value t143384[] = {get(i_62355, NM(516), SITE(86326)), Value(f3_62365), Value(e_62366)}; call(G.hash_268, undefined, t143384, uint32_t(3)); })}; call(G.pane5_1103, undefined, t143383, uint32_t(2)); }), Value((m3_62358 > 3.0))}; invoke(t143380, NM(488), SITE(86327), t143381, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t143385 = P15_62360; ({ const Value t143386[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t143387 = T6_62356; ({ const Value t143388[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t143387, NM(484), SITE(86328), t143388, uint32_t(1)); }); })}; invoke(t143385, NM(488), SITE(86329), t143386, uint32_t(5)); }); });
if ((less(get(K2_62354, NM(559), SITE(86330)), Value(0.3), 0) && less(get(get(K2_62354, NM(207), SITE(86331)), NM(502), SITE(86332)), Value(0.1), 1))) {
(void)({ const Value t143389 = P15_62360; ({ const Value t143390[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t143391 = T6_62356; ({ const Value t143392[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t143391, NM(484), SITE(86333), t143392, uint32_t(1)); }); }), Value(false)}; invoke(t143389, NM(488), SITE(86334), t143390, uint32_t(6)); }); });
}
{ double e_62368 = 0.0;
for (; (e_62368 < 4.0); (e_62368 = (e_62368 + 1.0))) {
(void)({ const Value t143394 = P15_62360; ({ const Value t143395[] = {Value((1.8 + (e_62368 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t143396[] = {K2_62354, ({ const Value t143397[] = {get(i_62355, NM(516), SITE(86335)), Value(7.0), Value(e_62368)}; call(G.hash_268, undefined, t143397, uint32_t(3)); })}; call(G.pane5_1103, undefined, t143396, uint32_t(2)); }), Value(false)}; invoke(t143394, NM(488), SITE(86336), t143395, uint32_t(6)); }); });
} }
(void)({ const Value t143398 = P15_62360; ({ const Value t143399[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t143400 = T6_62356; ({ const Value t143401[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t143400, NM(484), SITE(86337), t143401, uint32_t(1)); }); })}; invoke(t143398, NM(488), SITE(86338), t143399, uint32_t(5)); }); });
}
}
(void)({ const Value t143402 = P15_62360; ({ const Value t143403[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_62363 - 4.0)), Value(13.6)}), listed({Value((w_62363 + 1.2)), Value(8.6)}), listed({Value((w_62363 + 3.0)), Value(3.4)}), listed({Value((w_62363 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof6_62362}; invoke(t143402, NM(487), SITE(86339), t143403, uint32_t(2)); }); });
if ((m3_62358 > 1.6)) {
(void)({ const Value t143404 = P15_62360; ({ const Value t143405[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_62363 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_62363 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_62363 - 1.8)), Value(11.6)})})}), ({ const Value t143406 = K2_62354; ({ const Value t143407[] = {({ const Value t143408 = K2_62354; ({ const Value t143409[] = {get(get(K2_62354, NM(207), SITE(86340)), NM(104), SITE(86341)), G.BLACK5_1100, Value(0.4)}; invoke(t143408, NM(480), SITE(86342), t143409, uint32_t(3)); }); }), Value(0.28)}; invoke(t143406, NM(479), SITE(86343), t143407, uint32_t(2)); }); }), Value(0.6)}; invoke(t143404, NM(210), SITE(86344), t143405, uint32_t(3)); }); });
}
(void)({ const Value t143410 = P15_62360; ({ const Value t143411[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t143412 = T6_62356; ({ const Value t143413[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t143412, NM(484), SITE(86345), t143413, uint32_t(1)); }); })}; invoke(t143410, NM(488), SITE(86346), t143411, uint32_t(5)); }); });
if (less(({ const Value t143414[] = {Value(5.0)}; call(r4_62357, undefined, t143414, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t143415 = P15_62360; ({ const Value t143416[] = {Value((w_62363 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood5_62361}; invoke(t143415, NM(488), SITE(86347), t143416, uint32_t(5)); }); });
(void)({ const Value t143417 = P15_62360; ({ const Value t143418[] = {listed({listed({Value((w_62363 + 5.0)), Value(2.8)}), listed({Value((w_62363 + 8.5)), Value(5.4)}), listed({Value((w_62363 + 12.0)), Value(2.8)})}), roof6_62362}; invoke(t143417, NM(487), SITE(86348), t143418, uint32_t(2)); }); });
}
}
if (less(({ const Value t143419[] = {Value(6.0)}; call(r4_62357, undefined, t143419, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_62369 = 0.0;
for (; (e_62369 < 3.0); (e_62369 = (e_62369 + 1.0))) {
(void)({ const Value t143421 = get(K2_62354, NM(186), SITE(86349)); ({ const Value t143422[] = {({ const Value t143423 = P15_62360; ({ const Value t143424[] = {Value(((-7.0) + (e_62369 * 1.5)))}; invoke(t143423, NM(481), SITE(86350), t143424, uint32_t(1)); }); }), ({ const Value t143425 = P15_62360; ({ const Value t143426[] = {Value(1.1)}; invoke(t143425, NM(485), SITE(86351), t143426, uint32_t(1)); }); }), Value((m3_62358 * 1.3)), Value((m3_62358 * 1.1))}; invoke(t143421, NM(46), SITE(86352), t143422, uint32_t(4)); }); });
} }
}
return undefined;
}
// draw 40109
Value w9546(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62700 = c[0]; Value r4_62701 = c[1]; Value s2_62702 = c[2]; 
(void)({ const Value t144236 = P15_62700; ({ const Value t144237[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_1118}; invoke(t144236, NM(488), SITE(86850), t144237, uint32_t(5)); }); });
(void)({ const Value t144238 = P15_62700; ({ const Value t144239[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t144240 = P15_62700; ({ const Value t144241[] = {G.SLATE2_1124}; invoke(t144240, NM(491), SITE(86851), t144241, uint32_t(1)); }); })}; invoke(t144238, NM(487), SITE(86852), t144239, uint32_t(2)); }); });
(void)({ const Value t144242[] = {P15_62700, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_62702}; call(G.win_1128, undefined, t144242, uint32_t(8)); });
(void)({ const Value t144243[] = {P15_62700, Value(42.0), Value(8.0), Value(9.0), G.SAND_1118, G.SLATE2_1124, add(s2_62702, Value(1.0))}; call(G.apse_1131, undefined, t144243, uint32_t(7)); });
(void)({ const Value t144244 = P15_62700; ({ const Value t144245[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_1118}; invoke(t144244, NM(488), SITE(86853), t144245, uint32_t(5)); }); });
for (Walk t144246(listed({Value(12.0), Value(21.0)})); t144246.next();) { Value b_62703 = t144246.now();
(void)({ const Value t144247 = P15_62700; ({ const Value t144248[] = {listed({listed({listed({Value(0.0), b_62703}), listed({Value(17.0), b_62703})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P15_62700, NM(302), SITE(86854))))))}; invoke(t144247, NM(210), SITE(86855), t144248, uint32_t(3)); }); });
}
(void)({ const Value t144249 = P15_62700; ({ const Value t144250[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_62702, made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t144249, NM(495), SITE(86856), t144250, uint32_t(10)); }); });
(void)({ const Value t144251 = P15_62700; ({ const Value t144252[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_62702, Value(2.0)), made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t144251, NM(495), SITE(86857), t144252, uint32_t(10)); }); });
(void)({ const Value t144253 = P15_62700; ({ const Value t144254[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t144253, NM(488), SITE(86858), t144254, uint32_t(5)); }); });
(void)({ const Value t144255 = P15_62700; ({ const Value t144256[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t144257 = P15_62700; ({ const Value t144258[] = {G.SLATE2_1124}; invoke(t144257, NM(491), SITE(86859), t144258, uint32_t(1)); }); })}; invoke(t144255, NM(487), SITE(86860), t144256, uint32_t(2)); }); });
(void)({ const Value t144259 = P15_62700; ({ const Value t144260[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_1118}; invoke(t144259, NM(488), SITE(86861), t144260, uint32_t(5)); }); });
(void)({ const Value t144261[] = {P15_62700, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_1124, Value(0.3)}; call(G.tri_1127, undefined, t144261, uint32_t(7)); });
(void)({ const Value t144262[] = {P15_62700, Value(8.5), Value(46.6)}; call(G.cross2_1129, undefined, t144262, uint32_t(3)); });
return undefined;
}
// wet 40487
Value w9584(const Call& c) { (void)c;     Value K2_62864 = c[0]; 
return ({ const Value t144613 = get(({ Value t144611 = get(K2_62864, NM(619), SITE(87098)); element(t144611, get(K2_62864, NM(620), SITE(87099))); }), NM(676), SITE(87100)); truthy(t144613) ? t144613 : get(({ Value t144612 = get(K2_62864, NM(619), SITE(87101)); element(t144612, get(K2_62864, NM(622), SITE(87102))); }), NM(676), SITE(87103)); });
}
// dep 40669
double f9604(Value e_63022) { 
return (1.0 - (1.0 / (1.0 + (num(e_63022) * 0.34))));
}
// za 40953
Value w9632(const Call& c) { (void)c;     Value p_63132 = c[0]; 
return ({ const Value t145314 = Value((num(p_63132) * 15.7)); ({ const Value t145315[] = {Value(2.0)}; invoke(t145314, NM(437), SITE(87553), t145315, uint32_t(1)); }); });
}
// asia 41141
Value w9658(const Call& c) { Globals& G = *now_; (void)c;     Value i_63190 = c[0]; 
return (equal(get(i_63190, NM(256), SITE(87607)), TX(525)) ? TX(2) : ({ const Value t145404 = ({ const Value t145403[] = {i_63190, listed({listed({TX(2304), G.TUBE_1234}), listed({TX(1109), G.WOODS_1235})})}; call(G.second3_1240, undefined, t145403, uint32_t(2)); }); truthy(t145404) ? t145404 : TX(2); }));
}
// accentOf 41163
Value w9668(const Call& c) { Globals& G = *now_; (void)c;     Value w_63204 = c[0]; Value i_63205 = c[1]; Value l_63206 = c[2]; 
return ({ const Value t145448 = ({ const Value t145442[] = {({ const Value t145443[] = {get(get(w_63204, NM(104), SITE(87628)), NM(80), SITE(87629)), i_63205}; call(G.kindOf2_1242, undefined, t145443, uint32_t(2)); }), i_63205}; call(G.ownColour_1226, undefined, t145442, uint32_t(2)); }); truthy(t145448) ? t145448 : (equal(({ const Value t145447[] = {get(get(w_63204, NM(104), SITE(87632)), NM(80), SITE(87633)), i_63205}; call(G.kindOf2_1242, undefined, t145447, uint32_t(2)); }), TX(532)) ? G.LARK_1215 : (truthy(({ const Value t145446[] = {w_63204, i_63205}; call(G.inIndia_1251, undefined, t145446, uint32_t(2)); })) ? element(G.INDIA_1250, 0.0) : element(l_63206, ({ Value t145445 = ({ const Value t145444 = get(i_63205, NM(516), SITE(87630)); truthy(t145444) ? t145444 : Value(0.0); }); Jmod(num(t145445), num(lengthOf(l_63206, SITE(87631)))); })))); });
}
// green5 42164
double f9795(Value a3_63777, double h4_63745, Value i_63742, Value K2_63741, Value P15_63744, double peak3_63747, double W9_63746) { Globals& G = *now_; 
return ({ double t146989 = f9789(a3_63777, K2_63741, i_63742, P15_63744); (t146989 + ({ double t146988 = f9794(a3_63777, peak3_63747, W9_63746, h4_63745, i_63742, K2_63741, P15_63744); Jmin(t146988, ({ double t146987 = (h4_63745 * (0.38 + (0.15 * num(({ const Value t146984[] = {get(i_63742, NM(516), SITE(88613)), Value(11.0), Value((num(a3_63777) / 52.0))}; call(G.noise_269, undefined, t146984, uint32_t(3)); }))))); (t146987 + ({ double t146986 = (34.0 * num(({ const Value t146985[] = {get(i_63742, NM(516), SITE(88614)), Value(12.0), Value((num(a3_63777) / 13.0))}; call(G.noise_269, undefined, t146985, uint32_t(3)); }))); (t146986 * Jmin(1.0, (f9794(a3_63777, peak3_63747, W9_63746, h4_63745, i_63742, K2_63741, P15_63744) / 60.0))); })); })); })); });
}
Value w9795(const Call& c) { (void)c; const double h4_63745 = num(c.fn->held_()[0]); const Value i_63742 = c.fn->held_()[1]; const Value K2_63741 = c.fn->held_()[2]; const Value P15_63744 = c.fn->held_()[3]; const double peak3_63747 = num(c.fn->held_()[4]); const double W9_63746 = num(c.fn->held_()[5]); return Value(f9795(c[0], h4_63745, i_63742, K2_63741, P15_63744, peak3_63747, W9_63746)); }
// sledge 42869
Value w9848(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64106 = c[0]; Value q2_64107 = c[1]; Value T6_64108 = c[2]; 
const Value t147901 = K2_64106; needObject(t147901); Value c2_64109 = get(t147901, NM(186), SITE(89287)); const Value t147902 = T6_64108; needObject(t147902); Value m3_64110 = get(t147902, NM(302), SITE(89288));
{ double j_64111 = 0.0;
for (; (j_64111 < 4.0); (j_64111 = (j_64111 + 1.0))) {
{
double u_64112 = Jmod(num(({ double t147906 = (num(get(K2_64106, NM(507), SITE(89289))) / 17.0); add(Value(t147906), ({ const Value t147904 = T6_64108; ({ const Value t147905[] = {Value(j_64111)}; invoke(t147904, NM(61), SITE(89290), t147905, uint32_t(1)); }); })); })), 1.0); double d_64113 = (less(({ const Value t147907 = T6_64108; ({ const Value t147908[] = {Value(9.0)}; invoke(t147907, NM(61), SITE(89291), t147908, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_64112 < 0.3)) {
{
double g_64114 = (u_64112 / 0.3); Value X_64115 = ({ Value t147910 = get(q2_64107, NM(103), SITE(89292)); add(t147910, Value((d_64113 * num(({ const Value t147909[] = {Value((-13.0)), Value(13.0), Value((g_64114 * g_64114))}; call(G.mix3_265, undefined, t147909, uint32_t(3)); }))))); }); const Value t147913 = listOf(({ const Value t147911 = T6_64108; ({ const Value t147912[] = {X_64115}; invoke(t147911, NM(81), SITE(89293), t147912, uint32_t(1)); }); })); Value x_64116 = element(t147913, 0.0); Value y_64117 = element(t147913, 1.0);
(void)({ const Value t147916 = ({ const Value t147914 = T6_64108; ({ const Value t147915[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t147914, NM(204), SITE(89294), t147915, uint32_t(1)); }); }); set(c2_64109, NM(289), t147916, SITE(89295)); t147916; });
(void)({ const double t147917 = Jmax(1.0, (0.1 * num(m3_64110))); set(c2_64109, NM(290), Value(t147917), SITE(89296)); t147917; });
(void)({ const Value t147918 = c2_64109; invoke(t147918, NM(119), SITE(89297), nullptr, uint32_t(0)); });
(void)({ const Value t147919 = c2_64109; ({ const Value t147920[] = {Value((num(x_64116) - (0.6 * num(m3_64110)))), Value((num(y_64117) - (0.3 * num(m3_64110))))}; invoke(t147919, NM(326), SITE(89298), t147920, uint32_t(2)); }); });
(void)({ const Value t147921 = c2_64109; ({ const Value t147922[] = {add(x_64116, Value((0.6 * num(m3_64110)))), Value((num(y_64117) - (0.3 * num(m3_64110))))}; invoke(t147921, NM(276), SITE(89299), t147922, uint32_t(2)); }); });
(void)({ const Value t147923 = c2_64109; ({ const Value t147924[] = {Value((num(x_64116) - (0.6 * num(m3_64110)))), y_64117}; invoke(t147923, NM(326), SITE(89300), t147924, uint32_t(2)); }); });
(void)({ const Value t147925 = c2_64109; ({ const Value t147926[] = {add(x_64116, Value(((d_64113 * 0.6) * num(m3_64110)))), y_64117}; invoke(t147925, NM(276), SITE(89301), t147926, uint32_t(2)); }); });
(void)({ const Value t147927 = c2_64109; ({ const Value t147928[] = {add(x_64116, Value(((d_64113 * 0.8) * num(m3_64110)))), Value((num(y_64117) - (0.3 * num(m3_64110))))}; invoke(t147927, NM(276), SITE(89302), t147928, uint32_t(2)); }); });
(void)({ const Value t147929 = c2_64109; invoke(t147929, NM(291), SITE(89303), nullptr, uint32_t(0)); });
(void)({ const Value t147930 = K2_64106; ({ const Value t147931[] = {X_64115, get(q2_64107, NM(522), SITE(89304)), ({ const Value t147932[] = {K2_64106, ({ Value t147933 = get(q2_64107, NM(532), SITE(89305)); add(t147933, Value(j_64111)); }), made(SHAPE(124), {TX(1324), Value(d_64113)})}; call(G.kid_1299, undefined, t147932, uint32_t(3)); })}; invoke(t147930, NM(579), SITE(89306), t147931, uint32_t(3)); }); });
}
} else {
{
double g_64118 = ((u_64112 - 0.3) / 0.7); Value X_64119 = ({ Value t147935 = get(q2_64107, NM(103), SITE(89307)); add(t147935, Value((d_64113 * num(({ const Value t147934[] = {Value(13.0), Value((-13.0)), Value(g_64118)}; call(G.mix3_265, undefined, t147934, uint32_t(3)); }))))); });
(void)({ const Value t147936 = K2_64106; ({ const Value t147937[] = {X_64119, get(q2_64107, NM(522), SITE(89308)), ({ const Value t147938[] = {K2_64106, ({ Value t147939 = get(q2_64107, NM(532), SITE(89309)); add(t147939, Value(j_64111)); }), made(SHAPE(1543), {Value((((g_64118 * 26.0) / 0.46) * M_PI)), Value((-d_64113))})}; call(G.kid_1299, undefined, t147938, uint32_t(3)); })}; invoke(t147936, NM(579), SITE(89310), t147937, uint32_t(3)); }); });
const Value t147942 = listOf(({ const Value t147940 = T6_64108; ({ const Value t147941[] = {add(X_64119, Value((d_64113 * 1.3)))}; invoke(t147940, NM(81), SITE(89311), t147941, uint32_t(1)); }); })); Value x_64120 = element(t147942, 0.0); Value y_64121 = element(t147942, 1.0);
(void)({ const Value t147945 = ({ const Value t147943 = T6_64108; ({ const Value t147944[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t147943, NM(204), SITE(89312), t147944, uint32_t(1)); }); }); set(c2_64109, NM(289), t147945, SITE(89313)); t147945; });
(void)({ const double t147946 = 1.0; set(c2_64109, NM(290), Value(t147946), SITE(89314)); t147946; });
(void)({ const Value t147947 = c2_64109; invoke(t147947, NM(119), SITE(89315), nullptr, uint32_t(0)); });
(void)({ const Value t147948 = c2_64109; ({ const Value t147949[] = {Value((num(x_64120) - (0.6 * num(m3_64110)))), Value((num(y_64121) - (0.3 * num(m3_64110))))}; invoke(t147948, NM(326), SITE(89316), t147949, uint32_t(2)); }); });
(void)({ const Value t147950 = c2_64109; ({ const Value t147951[] = {add(x_64120, Value((0.6 * num(m3_64110)))), Value((num(y_64121) - (0.3 * num(m3_64110))))}; invoke(t147950, NM(276), SITE(89317), t147951, uint32_t(2)); }); });
(void)({ const Value t147952 = c2_64109; ({ const Value t147953[] = {Value((num(x_64120) - (0.6 * num(m3_64110)))), Value((num(y_64121) - 1.0))}; invoke(t147952, NM(326), SITE(89318), t147953, uint32_t(2)); }); });
(void)({ const Value t147954 = c2_64109; ({ const Value t147955[] = {add(x_64120, Value((0.6 * num(m3_64110)))), Value((num(y_64121) - 1.0))}; invoke(t147954, NM(276), SITE(89319), t147955, uint32_t(2)); }); });
(void)({ const Value t147956 = c2_64109; ({ const Value t147957[] = {Value((num(x_64120) - ((d_64113 * 0.6) * num(m3_64110)))), Value((num(y_64121) - (0.3 * num(m3_64110))))}; invoke(t147956, NM(326), SITE(89320), t147957, uint32_t(2)); }); });
(void)({ const Value t147958 = c2_64109; ({ const Value t147959[] = {Value((num(x_64120) - ((d_64113 * 1.2) * num(m3_64110)))), Value((num(y_64121) - (0.6 * num(m3_64110))))}; invoke(t147958, NM(276), SITE(89321), t147959, uint32_t(2)); }); });
(void)({ const Value t147960 = c2_64109; invoke(t147960, NM(291), SITE(89322), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 43682
Value w9884(const Call& c) { (void)c;   const Value a2_64379 = c.fn->held_()[0];  const Value t148960 = listOf(c[0]); Value x_64393 = element(t148960, 0.0); Value b_64394 = element(t148960, 1.0); 
return listed({add(a2_64379, Value(((num(x_64393) - num(a2_64379)) * 0.35))), b_64394});
}
// saw 45166
Value w9991(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65313 = c[0]; Value r4_65314 = c[1]; Value s2_65315 = c[2]; 
double n3_65316 = (4.0 + double(i32((num(({ const Value t151649[] = {Value(2.0)}; call(r4_65314, undefined, t151649, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_65317 = 9.0; double a2_65318 = (((-n3_65316) * w_65317) / 2.0); Value q2_65319 = ({ Value t151651 = G.BRICKS_1338; element(t151651, double(i32((num(({ const Value t151650[] = {Value(3.0)}; call(r4_65314, undefined, t151650, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_65320 = 0.0;
for (; (e_65320 < n3_65316); (e_65320 = (e_65320 + 1.0))) {
{
(void)({ const Value t151653 = P15_65313; ({ const Value t151654[] = {listed({listed({Value((a2_65318 + (e_65320 * w_65317))), Value((-1.0))}), listed({Value((a2_65318 + (e_65320 * w_65317))), Value(11.0)}), listed({Value((a2_65318 + ((e_65320 + 1.0) * w_65317))), Value(7.0)}), listed({Value((a2_65318 + ((e_65320 + 1.0) * w_65317))), Value((-1.0))})}), q2_65319}; invoke(t151653, NM(487), SITE(91702), t151654, uint32_t(2)); }); });
(void)({ const Value t151655 = P15_65313; ({ const Value t151656[] = {Value(((a2_65318 + (e_65320 * w_65317)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_65315, Value(e_65320)), made(SHAPE(514), {Value(1.0)})}; invoke(t151655, NM(495), SITE(91703), t151656, uint32_t(10)); }); });
}
} }
if (less(({ const Value t151657[] = {Value(4.0)}; call(r4_65314, undefined, t151657, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t151658 = P15_65313; ({ const Value t151659[] = {Value((a2_65318 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t151660[] = {Value(5.0)}; call(r4_65314, undefined, t151660, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t151658, NM(496), SITE(91704), t151659, uint32_t(6)); }); });
if (less(({ const Value t151661[] = {Value(6.0)}; call(r4_65314, undefined, t151661, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t151662 = P15_65313; ({ const Value t151663[] = {Value((a2_65318 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t151664[] = {Value(5.0)}; call(r4_65314, undefined, t151664, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t151662, NM(499), SITE(91705), t151663, uint32_t(7)); }); });
}
}
}
return undefined;
}
// chemistAt 45667
Value w10035(const Call& c) { Globals& G = *now_; (void)c;     Value world_65534 = c[0]; Value t_65535 = c[1]; 
if (({ Value t152021 = get(t_65535, NM(2931), SITE(91915)); equal(t152021, ({ 0.0; undefined; })); })) {
{
double G23_65536 = 60.0; double mid6_65537 = Jround(((num(({ Value t152022 = get(t_65535, NM(103), SITE(91916)); add(t152022, get(t_65535, NM(101), SITE(91917))); })) / 2.0) / G23_65536));
(void)({ const Value t152029 = (!truthy(({ const Value t152028[] = {world_65534, get(t_65535, NM(103), SITE(91920))}; call(G.firstOld_1366, undefined, t152028, uint32_t(2)); })) ? null : ({ const Value t152027 = ({ const Value t152025 = ({ const Value t152023 = listed({Value(1.0), Value((-1.0)), Value(2.0), Value((-2.0)), Value(3.0), Value((-3.0))}); ({ const Value t152024[] = {Value(function(w10036, "", 1, {Value(mid6_65537)}, 2))}; invoke(t152023, NM(16), SITE(91918), t152024, uint32_t(1)); }); }); ({ const Value t152026[] = {Value(function(w10037, "", 1, {world_65534, Value(G23_65536)}, 2))}; invoke(t152025, NM(208), SITE(91919), t152026, uint32_t(1)); }); }); !t152027.none() ? t152027 : null; })); set(t_65535, NM(2931), t152029, SITE(91921)); t152029; });
}
}
return get(t_65535, NM(2931), SITE(91922));
}
// species 45834
Value w10063(const Call& c) { (void)c;     Value r4_65612 = c[0]; 
return (less(r4_65612, Value(0.75), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// function 47015
Value w10143(const Call& c) { (void)c;     Value h4_66075 = c[0]; 
return ({ const Value t153480[] = {h4_66075, Value(16.0)}; call(global(NM(414), SITE(92874)), undefined, t153480, uint32_t(2)); });
}
// mast 47481
Value w10168(const Call& c) { Globals& G = *now_; (void)c;     Value i_66167 = c[0]; 
return Value(equal(({ const Value t153636[] = {TX(49), i_66167}; call(G.kindOf2_1242, undefined, t153636, uint32_t(2)); }), TX(176)));
}
// boardsOf 48279
Value w10183(const Call& c) { Globals& G = *now_; (void)c;     Value land3_66192 = c[0]; 
return (truthy(({ const Value t153656[] = {land3_66192}; call(G.countsDown_1426, undefined, t153656, uint32_t(1)); })) ? G.STROKES_1424 : G.ARROW_1425);
}
// mown 50247
Value w10375(const Call& c) { Globals& G = *now_; (void)c;     Value id_67125 = c[0]; Value c2_67126 = c[1]; Value doy_67127 = c[2]; Value die2_67128 = c[3]; Value die22_67129 = c[4]; 
Value l_67130 = element(G.CUTS_1607, id_67125);
if ((!truthy(l_67130) || less(die22_67129, Value(0.75), 1))) {
return c2_67126;
}
Value grass4_67131 = ({ const Value t155319[] = {Value(({ Value t155321 = element(c2_67126, 1.0); (num(t155321) - ({ Value t155320 = element(c2_67126, 0.0); Jmax(num(t155320), num(element(c2_67126, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t155319, uint32_t(3)); });
if (!truthy(grass4_67131)) {
return c2_67126;
}
double age2_67132 = 99.0;
for (Walk t155322(l_67130); t155322.next();) { Value d_67134 = t155322.now();
{
double a2_67135 = ({ double t155323 = (num(doy_67127) - num(d_67134)); (t155323 - (28.0 * (num(die2_67128) - 0.5))); });
if ((a2_67135 >= 0.0)) {
(void)(age2_67132 = Jmin(age2_67132, a2_67135));
}
}
}
double k_67133 = ({ double t155325 = (0.82 * num(grass4_67131)); (t155325 * (1.0 - num(({ const Value t155324[] = {Value(age2_67132), Value(5.0), Value(24.0)}; call(G.ease_267, undefined, t155324, uint32_t(3)); })))); });
return ((k_67133 > 0.01) ? listed({Value((num(element(c2_67126, 0.0)) * (1.0 + (0.52 * k_67133)))), Value((num(element(c2_67126, 1.0)) * (1.0 + (0.27 * k_67133)))), Value(({ double t155327 = (num(element(c2_67126, 2.0)) * (1.0 + (0.72 * k_67133))); Jmin(t155327, ({ Value t155326 = element(c2_67126, 2.0); Jmax(num(t155326), ((0.6 * num(element(c2_67126, 1.0))) * (1.0 + (0.27 * k_67133)))); })); }))}) : c2_67126);
}
// bikes 50869
Value w10437(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67280 = c[0]; Value a2_67281 = c[1]; Value b_67282 = c[2]; Value y_67283 = c[3]; 
double m3_67284 = (num(add(a2_67281, b_67282)) / 2.0); double r4_67285 = 0.3;
for (Walk t155572(listed({Value((m3_67284 - 0.48)), Value((m3_67284 + 0.48))})); t155572.next();) { Value x_67286 = t155572.now();
{
(void)({ const Value t155573 = c2_67280; ({ const Value t155574[] = {add(x_67286, Value(r4_67285)), add(y_67283, Value(0.38))}; invoke(t155573, NM(326), SITE(94216), t155574, uint32_t(2)); }); });
(void)({ const Value t155575 = c2_67280; ({ const Value t155576[] = {x_67286, add(y_67283, Value(0.38)), Value(r4_67285), Value(0.0), Value(G.TAU14_1669)}; invoke(t155575, NM(275), SITE(94217), t155576, uint32_t(5)); }); });
}
}
(void)({ const Value t155577 = c2_67280; ({ const Value t155578[] = {Value((m3_67284 - 0.48)), add(y_67283, Value(0.38))}; invoke(t155577, NM(326), SITE(94218), t155578, uint32_t(2)); }); });
(void)({ const Value t155579 = c2_67280; ({ const Value t155580[] = {Value((m3_67284 - 0.15)), add(y_67283, Value(0.82))}; invoke(t155579, NM(276), SITE(94219), t155580, uint32_t(2)); }); });
(void)({ const Value t155581 = c2_67280; ({ const Value t155582[] = {Value((m3_67284 + 0.36)), add(y_67283, Value(0.86))}; invoke(t155581, NM(276), SITE(94220), t155582, uint32_t(2)); }); });
(void)({ const Value t155583 = c2_67280; ({ const Value t155584[] = {Value(m3_67284), add(y_67283, Value(0.36))}; invoke(t155583, NM(276), SITE(94221), t155584, uint32_t(2)); }); });
(void)({ const Value t155585 = c2_67280; invoke(t155585, NM(277), SITE(94222), nullptr, uint32_t(0)); });
(void)({ const Value t155586 = c2_67280; ({ const Value t155587[] = {Value((m3_67284 - 0.18)), add(y_67283, Value(0.92))}; invoke(t155586, NM(326), SITE(94223), t155587, uint32_t(2)); }); });
(void)({ const Value t155588 = c2_67280; ({ const Value t155589[] = {Value(m3_67284), add(y_67283, Value(0.36))}; invoke(t155588, NM(276), SITE(94224), t155589, uint32_t(2)); }); });
(void)({ const Value t155590 = c2_67280; ({ const Value t155591[] = {Value((m3_67284 + 0.3)), add(y_67283, Value(0.98))}; invoke(t155590, NM(326), SITE(94225), t155591, uint32_t(2)); }); });
(void)({ const Value t155592 = c2_67280; ({ const Value t155593[] = {Value((m3_67284 + 0.48)), add(y_67283, Value(0.38))}; invoke(t155592, NM(276), SITE(94226), t155593, uint32_t(2)); }); });
(void)({ const Value t155594 = c2_67280; ({ const Value t155595[] = {Value((m3_67284 - 0.28)), add(y_67283, Value(0.92))}; invoke(t155594, NM(326), SITE(94227), t155595, uint32_t(2)); }); });
(void)({ const Value t155596 = c2_67280; ({ const Value t155597[] = {Value((m3_67284 - 0.06)), add(y_67283, Value(0.92))}; invoke(t155596, NM(276), SITE(94228), t155597, uint32_t(2)); }); });
(void)({ const Value t155598 = c2_67280; ({ const Value t155599[] = {a2_67281, add(y_67283, Value(0.06))}; invoke(t155598, NM(326), SITE(94229), t155599, uint32_t(2)); }); });
(void)({ const Value t155600 = c2_67280; ({ const Value t155601[] = {add(b_67282, Value(0.1)), add(y_67283, Value(0.06))}; invoke(t155600, NM(276), SITE(94230), t155601, uint32_t(2)); }); });
return undefined;
}
// pickWay 51463
Value w10454(const Call& c) { Globals& G = *now_; (void)c;     Value w_67332 = c[0]; Value r4_67333 = c[1]; 
{ double i_67334 = 0.0;
for (; (i_67334 < 4.0); (i_67334 = (i_67334 + 1.0))) {
if (less((r4_67333 = Value(({ Value t155678 = r4_67333; (num(t155678) - num(element(w_67332, i_67334))); }))), Value(0.0), 0)) {
return Value(i_67334);
}
} }
return Value(G.SHORT4_1709);
}
// opens 52412
Value w10553(const Call& c) { Globals& G = *now_; (void)c;     Value x_67707 = c[0]; Value len3_67708 = c[1]; Value mid6_67709 = c[2]; Value things21_67710 = c[3]; 
return Value(!truthy(get(({ Value t156737 = made(SHAPE(1638), {x_67707, get(G.YARD_1743, NM(1510), SITE(95337)), Value(0.0), len3_67708, Value(0.0), Value(1.8)}); Value t156738 = get(G.YARD_1743, NM(1084), SITE(95338)); f920(t156737, t156738, mid6_67709, ({ Arr* t156734 = array(2); spread(t156734, things21_67710); t156734->push(made(SHAPE(1637), {({ const Value t156735[] = {add(({ Value t156736 = add(x_67707, Value((num(len3_67708) / 2.0))); add(t156736, Value(G.KEEP2_1745)); }), Value(2.25)), get(G.YARD_1743, NM(1510), SITE(95339)), Value(4.5), Value(1.8)}; call(G.box8_1759, undefined, t156735, uint32_t(4)); })})); Value{t156734}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(860), SITE(95340))));
}
// sway 53287
Value w10630(const Call& c) { Globals& G = *now_; (void)c;     Value o_68118 = c[0]; Value kind3_68119 = c[1]; 
return Value(({ double t157791 = ({ Value t157790 = element(G.DARE_1806, kind3_68119); (num(t157790) * Jmin(1.0, (0.24 + (num(get(o_68118, NM(296), SITE(96507))) * 0.042)))); }); (t157791 * (truthy(get(o_68118, NM(850), SITE(96508))) ? 0.72 : 1.0)); }));
}
// lane 53552
Value w10669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(152), SITE(96825)), null) ? get(self, NM(117), SITE(96818)) : ({ Value t158180 = ({ Value t158179 = ({ const Value t158178 = ({ Value t158176; t158176 = ({ const Value t158177 = get(self, NM(779), SITE(96819)); if (t158177.none()) goto L158175; get(t158177, NM(126), SITE(96820)); }); L158175: t158176; }); !t158178.none() ? t158178 : get(self, NM(126), SITE(96821)); }); add(t158179, get(self, NM(152), SITE(96822))); }); add(t158180, (truthy(get(self, NM(3030), SITE(96824))) ? get(self, NM(62), SITE(96823)) : Value(0.0))); }));
}
// own 53573
Value w10673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t158200 = get(get(self, NM(807), SITE(96842)), NM(677), SITE(96843)); truthy(t158200) ? t158200 : Value(0.0); }), Value(0.0), 1));
}
// room 55184
Value w10794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69046 = c[0]; 
Value E2_69047 = get(self, NM(518), SITE(99172));
if (!truthy(E2_69047)) {
return Value((-9.0));
}
bool me_69048 = equal(o_69046, self); Value X_69049 = (me_69048 ? get(self, NM(103), SITE(99173)) : get(o_69046, NM(103), SITE(99174))); Value dir_69050 = (me_69048 ? Value(1.0) : get(o_69046, NM(370), SITE(99175))); double v_69051 = ((num(({ const Value t160440 = get(o_69046, NM(296), SITE(99176)); truthy(t160440) ? t160440 : Value(0.0); })) * num(dir_69050)) * 0.6);
double free4_69052 = 9.0;
{ double k_69054 = 0.0;
for (; (k_69054 < (me_69048 ? 4.0 : 6.0)); (k_69054 = (k_69054 + 1.0))) {
(void)(free4_69052 = ({ double t160444 = free4_69052; Jmin(t160444, num(({ const Value t160442 = E2_69047; ({ const Value t160443[] = {add(X_69049, Value(((k_69054 * v_69051) * (me_69048 ? 1.0 : 0.8)))), dir_69050}; invoke(t160442, NM(1415), SITE(99177), t160443, uint32_t(2)); }); }))); }));
} }
{
double l_69055 = (num(({ const Value t160445 = get(o_69046, NM(85), SITE(99178)); truthy(t160445) ? t160445 : Value(4.6); })) / 2.0);
(void)(free4_69052 = ({ double t160450 = free4_69052; Value t160451 = ({ const Value t160446 = E2_69047; ({ const Value t160447[] = {Value((num(X_69049) - l_69055)), dir_69050}; invoke(t160446, NM(1415), SITE(99179), t160447, uint32_t(2)); }); }); Jmin(Jmin(t160450, num(t160451)), num(({ const Value t160448 = E2_69047; ({ const Value t160449[] = {add(X_69049, Value(l_69055)), dir_69050}; invoke(t160448, NM(1415), SITE(99180), t160449, uint32_t(2)); }); }))); }));
}
Value q2_69053 = ({ const Value t160452 = get(self, NM(4), SITE(99181)); ({ const Value t160453[] = {X_69049}; invoke(t160452, NM(661), SITE(99182), t160453, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t160455 = ({ Value t160454 = add(Value(1.9), (less(dir_69050, Value(0.0), 1) ? get(q2_69053, NM(203), SITE(99183)) : get(q2_69053, NM(57), SITE(99184)))); add(t160454, Value(free4_69052)); }); (num(t160455) - (equal(get(o_69046, NM(152), SITE(99186)), TX(2166)) ? 0.3 : (truthy(get(o_69046, NM(850), SITE(99185))) ? 1.27 : 0.95))); }))) / (me_69048 ? 2.4 : 3.7)));
}
// walls 55336
Value w10805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69127 = c[0]; Value v_69128 = c[1]; Value t160717 = c[2]; if (t160717.undef()) t160717 = ({ const Value t160718 = get(self, NM(4), SITE(99462)); ({ const Value t160719[] = {s2_69127}; invoke(t160718, NM(661), SITE(99463), t160719, uint32_t(1)); }); }); Value q2_69129 = t160717; 
Value W9_69130 = get(self, NM(762), SITE(99464)); double d_69131 = (less(v_69128, Value(0.0), 0) ? (-1.0) : 1.0); double l_69132 = (num(get(self, NM(85), SITE(99465))) / 2.0); double ahead3_69133 = ((l_69132 + 8.0) + (std::fabs(num(v_69128)) * 1.2));
bool near14_69134 = false;
{ double x_69138 = ((-l_69132) - 2.0);
for (; ((x_69138 <= ahead3_69133) && !near14_69134); (void)(x_69138 = (x_69138 + 10.0))) {
(void)(near14_69134 = !!truthy(get(({ const Value t160721 = W9_69130; ({ const Value t160722[] = {add(s2_69127, Value((d_69131 * x_69138)))}; invoke(t160721, NM(81), SITE(99466), t160722, uint32_t(1)); }); }), NM(695), SITE(99467))));
} }
if (!near14_69134) {
return null;
}
if (truthy(({ const Value t160723 = get(get(self, NM(1520), SITE(99468)), NM(3030), SITE(99469)); truthy(t160723) ? t160723 : get(get(self, NM(1520), SITE(99470)), NM(2655), SITE(99471)); }))) {
return null;
}
Value a2_69135 = ({ const Value t160724[] = {q2_69129}; call(G.nearOf_298, undefined, t160724, uint32_t(1)); }); Value b_69136 = ({ const Value t160725[] = {q2_69129}; call(G.farOf_299, undefined, t160725, uint32_t(1)); });
for (Walk t160726(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_69128))), Value((std::fabs(num(v_69128)) * 2.2))})); t160726.next();) { Value x_69139 = t160726.now();
{
Value p_69140 = ({ const Value t160727 = get(self, NM(4), SITE(99472)); ({ const Value t160728[] = {add(s2_69127, Value((d_69131 * num(x_69139))))}; invoke(t160727, NM(661), SITE(99473), t160728, uint32_t(1)); }); });
(void)(a2_69135 = Value(({ Value t160730 = a2_69135; Jmax(num(t160730), num(({ const Value t160729[] = {p_69140}; call(G.nearOf_298, undefined, t160729, uint32_t(1)); }))); })));
(void)(b_69136 = Value(({ Value t160732 = b_69136; Jmin(num(t160732), num(({ const Value t160731[] = {p_69140}; call(G.farOf_299, undefined, t160731, uint32_t(1)); }))); })));
}
}
Value h4_69137 = add(({ const Value t160733[] = {self}; call(G.halfOf_1802, undefined, t160733, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_69135)) - num(h4_69137))) / 2.4))), Value(Jmax(0.0, num(({ const Value t160734 = get(self, NM(1520), SITE(99474)); ({ const Value t160735[] = {Value((((num(b_69136) - 30.0) - num(h4_69137)) / 3.7)), q2_69129}; invoke(t160734, NM(143), SITE(99475), t160735, uint32_t(2)); }); }))))});
}
// function 57110
Value w10927(const Call& c) { (void)c;   const Value q2_69837 = c.fn->held_()[0];  Value v_69839 = c[0]; 
return Value((1.0 + ({ double t162880 = (num(v_69839) - 1.0); (t162880 * num(get(q2_69837, NM(472), SITE(101937)))); })));
}
// gaps 57356
Value w10970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_70116 = c[0]; Value k_70117 = c[1]; 
return ({ const Value t163351 = self; ({ const Value t163352[] = {get(self, NM(892), SITE(102037)), add(Value((num(j_70116) * 16.0)), k_70117), Value(function(w10971, "", 0, {j_70116, k_70117, self}, 2)), Value(700.0)}; invoke(t163351, NM(400), SITE(102038), t163352, uint32_t(4)); }); });
}
// swat 57621
Value w11094(const Call& c) { Globals& G = *now_; (void)c;     Value t_70316 = c[0]; 
return made(SHAPE(1710), {listed({Value((0.3 + (0.16 * num(({ const Value t163688[] = {Value((num(t_70316) * 11.0))}; call(G.sin4_1932, undefined, t163688, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t163689[] = {Value((num(t_70316) * 9.0))}; call(G.cos3_1933, undefined, t163689, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t163690[] = {Value((num(t_70316) * 8.0))}; call(G.sin4_1932, undefined, t163690, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t163691[] = {Value((num(t_70316) * 4.0))}; call(G.sin4_1932, undefined, t163691, uint32_t(1)); })))), Value((0.05 * num(({ const Value t163692[] = {Value((num(t_70316) * 6.0))}; call(G.sin4_1932, undefined, t163692, uint32_t(1)); }))))});
}
// spell 58760
Value w11134(const Call& c) { Globals& G = *now_; (void)c;     Value T6_70430 = c[0]; Value id_70431 = c[1]; Value every2_70432 = c[2]; Value chance_70433 = c[3]; Value from4_70434 = c[4]; Value to2_70435 = c[5]; Value ramp_70436 = c[6]; Value n3_70437 = c[7]; 
double u_70438 = ({ double t163888 = (num(T6_70430) / num(every2_70432)); (t163888 + Jmod(({ double t163887 = (num(id_70431) * 0.37); (t163887 + (num(n3_70437) * 0.619)); }), 1.0)); }); Value i_70439 = ({ const Value t163889[] = {Value(u_70438)}; call(G.floor2_1962, undefined, t163889, uint32_t(1)); }); double f3_70440 = (u_70438 - num(i_70439));
return Value((less(({ const Value t163893[] = {Value(double(i32(num(id_70431)) | i32(0.0))), n3_70437, i_70439}; call(G.hash_268, undefined, t163893, uint32_t(3)); }), chance_70433, 0) ? ({ Value t163892 = ({ const Value t163890[] = {Value(f3_70440), from4_70434, add(from4_70434, ramp_70436)}; call(G.ease_267, undefined, t163890, uint32_t(3)); }); (num(t163892) * (1.0 - num(({ const Value t163891[] = {Value(f3_70440), Value((num(to2_70435) - num(ramp_70436))), to2_70435}; call(G.ease_267, undefined, t163891, uint32_t(3)); })))); }) : 0.0));
}
// face 61695
Value w11188(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70639 = c.fn->held_()[0];  Value v_70642 = c[0]; 
return ({ const Value t164240 = K2_70639; ({ const Value t164241[] = {({ const Value t164242 = K2_70639; ({ const Value t164243[] = {({ const Value t164244 = K2_70639; ({ const Value t164245[] = {({ const Value t164246 = get(K2_70639, NM(207), SITE(102367)); ({ const Value t164247[] = {({ const Value t164248[] = {v_70642}; call(G.hx2_2068, undefined, t164248, uint32_t(1)); })}; invoke(t164246, NM(193), SITE(102368), t164247, uint32_t(1)); }); }), get(get(K2_70639, NM(207), SITE(102369)), NM(104), SITE(102370)), Value(0.1)}; invoke(t164244, NM(480), SITE(102371), t164245, uint32_t(3)); }); }), ({ const Value t164249 = K2_70639; ({ const Value t164250[] = {({ const Value t164251[] = {v_70642}; call(G.hx2_2068, undefined, t164251, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t164249, NM(480), SITE(102372), t164250, uint32_t(3)); }); }), get(get(K2_70639, NM(207), SITE(102373)), NM(65), SITE(102374))}; invoke(t164242, NM(480), SITE(102375), t164243, uint32_t(3)); }); })}; invoke(t164240, NM(479), SITE(102376), t164241, uint32_t(1)); }); });
}
// function 61779
Value w11207(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70683 = c[0]; 
return Value(!truthy(({ const Value t164330 = ({ const Value t164329 = get(self, NM(1093), SITE(102462)); invoke(t164329, NM(292), SITE(102463), nullptr, uint32_t(0)); }); ({ const Value t164331[] = {Value(function(w11208, "", 1, {q2_70683}, 2))}; invoke(t164330, NM(73), SITE(102464), t164331, uint32_t(1)); }); })));
}
// tube 62464
Value w11244(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70888 = c[0]; Value i_70889 = c[1]; Value B14_70890 = c[2]; Value T6_70891 = c[3]; 
Value P15_70892 = get(T6_70891, NM(892), SITE(102940)); Value wall6_70893 = ({ Value t165085 = listed({listed({Value(232.0), Value(200.0), Value(116.0)}), listed({Value(150.0), Value(196.0), Value(186.0)}), listed({Value(226.0), Value(170.0), Value(158.0)}), listed({Value(170.0), Value(190.0), Value(214.0)})}); element(t165085, Jmod(num(get(i_70889, NM(516), SITE(102941))), 4.0)); }); Value white2_70894 = listed({Value(244.0), Value(240.0), Value(228.0)}); Value sheet10_70895 = listed({Value(142.0), Value(150.0), Value(150.0)}); Value C7_70896 = get(get(K2_70888, NM(207), SITE(102942)), NM(65), SITE(102943));
(void)({ const Value t165086 = B14_70890; ({ const Value t165087[] = {Value(2.6), Value(0.0), Value(6.6), Value(3.1), ({ const Value t165088[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(P15_70892, undefined, t165088, uint32_t(1)); })}; invoke(t165086, NM(120), SITE(102944), t165087, uint32_t(5)); }); });
(void)({ const Value t165089 = B14_70890; ({ const Value t165090[] = {listed({listed({Value(2.6), Value(3.7)}), listed({Value(2.6), Value(3.0)}), listed({Value(9.8), Value(2.7)}), listed({Value(9.8), Value(3.1)})}), ({ const Value t165091[] = {sheet10_70895}; call(P15_70892, undefined, t165091, uint32_t(1)); })}; invoke(t165089, NM(509), SITE(102945), t165090, uint32_t(2)); }); });
(void)({ const Value t165092 = B14_70890; ({ const Value t165093[] = {Value((-3.0)), Value(0.0), Value(5.6), Value(13.0), ({ const Value t165094[] = {wall6_70893}; call(P15_70892, undefined, t165094, uint32_t(1)); })}; invoke(t165092, NM(120), SITE(102946), t165093, uint32_t(5)); }); });
(void)({ const Value t165095 = T6_70891; ({ const Value t165096[] = {B14_70890}; invoke(t165095, NM(647), SITE(102947), t165096, uint32_t(1)); }); });
(void)({ const Value t165097 = B14_70890; ({ const Value t165098[] = {Value((-3.0)), Value(2.95), Value(5.6), Value(0.8), ({ const Value t165099 = K2_70888; ({ const Value t165100[] = {({ const Value t165101[] = {listed({Value(94.0), Value(156.0), Value(138.0)})}; call(P15_70892, undefined, t165101, uint32_t(1)); })}; invoke(t165099, NM(479), SITE(102948), t165100, uint32_t(1)); }); })}; invoke(t165097, NM(120), SITE(102949), t165098, uint32_t(5)); }); });
(void)({ const Value t165102[] = {K2_70888, B14_70890, T6_70891, TX(11903), Value((-0.2)), Value(3.16), Value(0.43), listed({Value(250.0), Value(244.0), Value(226.0)})}; call(G.say2_2090, undefined, t165102, uint32_t(8)); });
{ double f3_70897 = 0.0;
for (; (f3_70897 < 3.0); (f3_70897 = (f3_70897 + 1.0))) {
{
double y_70898 = (4.1 + (f3_70897 * 3.0));
(void)({ const Value t165104[] = {B14_70890, Value((-2.3)), Value((y_70898 + 0.1)), Value(1.5), Value(2.1), ({ const Value t165105[] = {K2_70888, T6_70891, ({ const Value t165106[] = {get(i_70889, NM(516), SITE(102950)), Value(f3_70897)}; call(G.hash_268, undefined, t165106, uint32_t(2)); })}; call(G.lit4_2089, undefined, t165105, uint32_t(3)); })}; call(G.lone2_2097, undefined, t165104, uint32_t(6)); });
(void)({ const Value t165107[] = {B14_70890, Value(0.2), Value((y_70898 + 0.1)), Value(1.7), Value(2.1), ({ const Value t165108[] = {K2_70888, T6_70891, ({ const Value t165109[] = {get(i_70889, NM(516), SITE(102951)), Value((f3_70897 + 5.0))}; call(G.hash_268, undefined, t165109, uint32_t(2)); })}; call(G.lit4_2089, undefined, t165108, uint32_t(3)); })}; call(G.lone2_2097, undefined, t165107, uint32_t(6)); });
(void)({ const Value t165110 = B14_70890; ({ const Value t165111[] = {listed({listed({listed({Value((-1.55)), Value((y_70898 + 0.1))}), listed({Value((-1.55)), Value((y_70898 + 2.2))})}), listed({listed({Value(1.05), Value((y_70898 + 0.1))}), listed({Value(1.05), Value((y_70898 + 2.2))})})}), Value(1.1), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)})}; invoke(t165110, NM(210), SITE(102952), t165111, uint32_t(4)); }); });
(void)({ const Value t165112 = B14_70890; ({ const Value t165113[] = {Value((-3.1)), Value((y_70898 - 0.22)), Value(5.8), Value(0.24), ({ const Value t165114[] = {white2_70894}; call(P15_70892, undefined, t165114, uint32_t(1)); })}; invoke(t165112, NM(120), SITE(102953), t165113, uint32_t(5)); }); });
if (less(get(B14_70890, NM(302), SITE(102954)), Value(5.0), 1)) {
(void)({ const Value t165115 = B14_70890; ({ const Value t165116[] = {({ Arr* t165117 = array(2); spread(t165117, ({ const Value t165118[] = {Value(y_70898), Value((y_70898 + 0.85)), Value((-2.9)), Value(2.5), Value(0.36)}; call(G.cols_2092, undefined, t165118, uint32_t(5)); })); t165117->push(listed({listed({Value((-3.0)), Value((y_70898 + 0.85))}), listed({Value(2.6), Value((y_70898 + 0.85))})})); Value{t165117}; }), Value(0.9), Value(0.95), white2_70894}; invoke(t165115, NM(210), SITE(102955), t165116, uint32_t(4)); }); });
}
{ double e_70899 = 0.0;
for (; (e_70899 < 5.0); (e_70899 = (e_70899 + 1.0))) {
if (less(({ const Value t165120[] = {get(i_70889, NM(516), SITE(102956)), Value(f3_70897), Value((e_70899 + 9.0))}; call(G.hash_268, undefined, t165120, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t165121 = B14_70890; ({ const Value t165122[] = {Value(((-2.6) + (e_70899 * 1.15))), Value(((y_70898 + 0.95) + (0.1 * double(i32(e_70899) & i32(1.0))))), Value(0.26), ({ const Value t165123[] = {((Jmod(e_70899, 3.0) == 1.0) ? listed({Value(206.0), Value(84.0), Value(128.0)}) : listed({Value(96.0), Value(134.0), Value(76.0)}))}; call(P15_70892, undefined, t165123, uint32_t(1)); })}; invoke(t165121, NM(349), SITE(102957), t165122, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t165124 = B14_70890; ({ const Value t165125[] = {listed({listed({Value((-3.2)), Value(12.9)}), listed({Value((-3.2)), Value(13.35)}), listed({Value((-1.4)), Value(13.35)}), listed({Value((-0.2)), Value(14.3)}), listed({Value(1.0), Value(13.35)}), listed({Value(2.8), Value(13.35)}), listed({Value(2.8), Value(12.9)})}), ({ const Value t165126[] = {white2_70894}; call(P15_70892, undefined, t165126, uint32_t(1)); })}; invoke(t165124, NM(509), SITE(102958), t165125, uint32_t(2)); }); });
(void)({ const Value t165127[] = {K2_70888, B14_70890, T6_70891, TX(11904), Value(6.2), Value(3.02), Value(0.44), white2_70894}; call(G.say2_2090, undefined, t165127, uint32_t(8)); });
{ double e_70900 = 0.0;
for (; (e_70900 < 4.0); (e_70900 = (e_70900 + 1.0))) {
(void)({ const Value t165129 = B14_70890; ({ const Value t165130[] = {Value(9.6), Value((e_70900 * 0.24)), Value(0.86), Value(0.24), ({ const Value t165131[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70892, undefined, t165131, uint32_t(1)); })}; invoke(t165129, NM(120), SITE(102959), t165130, uint32_t(5)); }); });
} }
if (!truthy(get(T6_70891, NM(656), SITE(102960)))) {
{
(void)({ const Value t165132 = B14_70890; ({ const Value t165133[] = {Value(1.0), Value(13.35), Value(1.3), Value(1.3), ({ const Value t165134[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(P15_70892, undefined, t165134, uint32_t(1)); })}; invoke(t165132, NM(120), SITE(102961), t165133, uint32_t(5)); }); });
(void)({ const Value t165135 = B14_70890; ({ const Value t165136[] = {Value(10.9), Value(0.3), Value(1.2), Value(0.5), ({ const Value t165137[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; call(P15_70892, undefined, t165137, uint32_t(1)); })}; invoke(t165135, NM(120), SITE(102962), t165136, uint32_t(5)); }); });
(void)({ const Value t165138 = B14_70890; ({ const Value t165139[] = {Value(11.1), Value(0.2), Value(0.2), ({ const Value t165140[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70892, undefined, t165140, uint32_t(1)); })}; invoke(t165138, NM(349), SITE(102963), t165139, uint32_t(4)); }); });
(void)({ const Value t165141 = B14_70890; ({ const Value t165142[] = {Value(11.9), Value(0.2), Value(0.2), ({ const Value t165143[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70892, undefined, t165143, uint32_t(1)); })}; invoke(t165141, NM(349), SITE(102964), t165142, uint32_t(4)); }); });
{ double e_70901 = 0.0;
for (; (e_70901 < 4.0); (e_70901 = (e_70901 + 1.0))) {
{
double x_70902 = ((-4.4) - (e_70901 * 0.62)); Value q2_70903 = ({ const Value t165145[] = {(truthy(double(i32(e_70901) & i32(1.0))) ? listed({Value(56.0), Value(104.0), Value(170.0)}) : listed({Value(196.0), Value(58.0), Value(48.0)}))}; call(P15_70892, undefined, t165145, uint32_t(1)); });
(void)({ const Value t165146 = B14_70890; ({ const Value t165147[] = {listed({listed({Value(x_70902), Value(0.0)}), listed({Value((x_70902 + 0.06)), Value(0.42)}), listed({Value((x_70902 + 0.4)), Value(0.42)}), listed({Value((x_70902 + 0.46)), Value(0.0)})}), q2_70903}; invoke(t165146, NM(509), SITE(102965), t165147, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t165148 = B14_70890; ({ const Value t165149[] = {listed({listed({Value(2.24), Value(0.0)}), listed({Value(2.24), Value(0.55)}), listed({Value(2.14), Value(0.55)}), listed({Value(2.52), Value(0.86)}), listed({Value(2.9), Value(0.55)}), listed({Value(2.8), Value(0.55)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t165150[] = {listed({Value(190.0), Value(60.0), Value(46.0)})}; call(P15_70892, undefined, t165150, uint32_t(1)); })}; invoke(t165148, NM(509), SITE(102966), t165149, uint32_t(2)); }); });
(void)({ const Value t165151 = B14_70890; ({ const Value t165152[] = {Value(2.36), Value(0.12), Value(0.32), Value(0.34), ({ const Value t165153 = K2_70888; ({ const Value t165154[] = {({ const Value t165155 = K2_70888; ({ const Value t165156[] = {({ const Value t165157[] = {listed({Value(222.0), Value(168.0), Value(60.0)})}; call(P15_70892, undefined, t165157, uint32_t(1)); }), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.7 * num(C7_70896)))}; invoke(t165155, NM(480), SITE(102967), t165156, uint32_t(3)); }); })}; invoke(t165153, NM(479), SITE(102968), t165154, uint32_t(1)); }); }), Value(false)}; invoke(t165151, NM(120), SITE(102969), t165152, uint32_t(6)); }); });
(void)({ const Value t165158 = B14_70890; ({ const Value t165159[] = {listed({listed({listed({Value(2.6), Value(0.4)}), listed({Value(2.6), Value(1.05)})})}), Value(0.8), Value(0.8), listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t165158, NM(210), SITE(102970), t165159, uint32_t(4)); }); });
(void)({ const Value t165160[] = {B14_70890, T6_70891, Value((-3.6)), Value(0.5), listed({Value(186.0), Value(104.0), Value(70.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}; call(G.pot_2095, undefined, t165160, uint32_t(6)); });
return undefined;
}
// function 63218
Value w11292(const Call& c) { (void)c;     Value g_71127 = c[0]; 
return Value(!truthy(get(g_71127, NM(1594), SITE(103400))));
}
// steps 63925
Value w11346(const Call& c) { (void)c;     Value who3_71351 = c[0]; Value list5_71352 = c[1]; Value t166643 = c[2]; if (t166643.undef()) t166643 = Value(object()); Value o_71353 = t166643; 
return Value(function(w11347, "", 1, {who3_71351, o_71353, list5_71352}, 0));
}
// function 64137
Value w11378(const Call& c) { (void)c;   const Value S44_71430 = c.fn->held_()[0];  Value a2_71449 = c[0]; 
return ({ const Value t167184 = a2_71449; ({ const Value t167185[] = {({ const Value t167186 = S44_71430; ({ const Value t167187[] = {TX(1182), TX(1137), TX(637)}; invoke(t167186, NM(1137), SITE(104575), t167187, uint32_t(3)); }); }), Value(3.0)}; invoke(t167184, NM(1140), SITE(104576), t167185, uint32_t(2)); }); });
}
// function 68654
static Sleeper g11453(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71660 = c[0]; 
Value a2_71661 = ({ const Value t168541 = S44_71660; ({ const Value t168542[] = {TX(1135), TX(13)}; invoke(t168541, NM(1138), SITE(105548), t168542, uint32_t(2)); }); }); Value b_71662 = ({ const Value t168543 = S44_71660; ({ const Value t168544[] = {TX(1135), TX(9)}; invoke(t168543, NM(1138), SITE(105549), t168544, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168545 = S44_71660; ({ const Value t168546[] = {({ const Value t168547 = a2_71661; ({ const Value t168548[] = {Value((num(get(S44_71660, NM(7), SITE(105550))) - 0.5)), get(S44_71660, NM(522), SITE(105551)), made(SHAPE(335), {Value(function(w11454, "stop", 0, {}, 2))})}; invoke(t168547, NM(1136), SITE(105552), t168548, uint32_t(3)); }); }), ({ const Value t168549 = b_71662; ({ const Value t168550[] = {add(get(S44_71660, NM(7), SITE(105553)), Value(0.5)), get(S44_71660, NM(522), SITE(105554))}; invoke(t168549, NM(1136), SITE(105555), t168550, uint32_t(2)); }); })}; invoke(t168545, NM(292), SITE(105556), t168546, uint32_t(2)); }); })});
Value j_71663 = get(get(S44_71660, NM(219), SITE(105557)), NM(104), SITE(105558));
(void)(co_await Each{({ const Value t168551 = S44_71660; ({ const Value t168552[] = {({ const Value t168553 = a2_71661; ({ const Value t168554[] = {(equal(j_71663, TX(527)) ? TX(1484) : ({ const Value t168555 = S44_71660; ({ const Value t168556[] = {TX(1568), TX(1573), TX(1417)}; invoke(t168555, NM(1137), SITE(105559), t168556, uint32_t(3)); }); })), Value(2.0)}; invoke(t168553, NM(1140), SITE(105560), t168554, uint32_t(2)); }); }), ({ const Value t168557 = b_71662; ({ const Value t168558[] = {(equal(j_71663, TX(527)) ? TX(1484) : TX(1568)), Value(2.0)}; invoke(t168557, NM(1140), SITE(105561), t168558, uint32_t(2)); }); })}; invoke(t168551, NM(292), SITE(105562), t168552, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168559[] = {S44_71660, a2_71661, b_71662, ({ const Value t168560 = S44_71660; ({ const Value t168561[] = {Value(10.0), Value(26.0)}; invoke(t168560, NM(126), SITE(105563), t168561, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t168559, uint32_t(4)); })});
(void)(co_await Each{({ const Value t168562 = S44_71660; ({ const Value t168563[] = {({ const Value t168564 = a2_71661; ({ const Value t168565[] = {TX(1417), Value(1.4)}; invoke(t168564, NM(1140), SITE(105564), t168565, uint32_t(2)); }); }), ({ const Value t168566 = b_71662; ({ const Value t168567[] = {TX(1417), Value(1.4)}; invoke(t168566, NM(1140), SITE(105565), t168567, uint32_t(2)); }); })}; invoke(t168562, NM(292), SITE(105566), t168563, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168568 = S44_71660; ({ const Value t168569[] = {({ const Value t168570 = a2_71661; ({ const Value t168571[] = {Value(1.0)}; invoke(t168570, NM(143), SITE(105567), t168571, uint32_t(1)); }); }), ({ const Value t168572 = b_71662; ({ const Value t168573[] = {Value((-1.0))}; invoke(t168572, NM(143), SITE(105568), t168573, uint32_t(1)); }); })}; invoke(t168568, NM(292), SITE(105569), t168569, uint32_t(2)); }); })});
co_return undefined;
}
Value w11453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68858
static Sleeper g11480(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71732 = c[0]; 
Value a2_71733 = ({ const Value t168964 = S44_71732; ({ const Value t168965[] = {TX(1135)}; invoke(t168964, NM(1138), SITE(105854), t168965, uint32_t(1)); }); }); Value b_71734 = ({ const Value t168966 = S44_71732; ({ const Value t168967[] = {TX(1135)}; invoke(t168966, NM(1138), SITE(105855), t168967, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168968 = S44_71732; ({ const Value t168969[] = {({ const Value t168970 = a2_71733; ({ const Value t168971[] = {Value((num(get(S44_71732, NM(7), SITE(105856))) - 0.5)), get(S44_71732, NM(522), SITE(105857))}; invoke(t168970, NM(1136), SITE(105858), t168971, uint32_t(2)); }); }), ({ const Value t168972 = b_71734; ({ const Value t168973[] = {add(get(S44_71732, NM(7), SITE(105859)), Value(0.5)), get(S44_71732, NM(522), SITE(105860))}; invoke(t168972, NM(1136), SITE(105861), t168973, uint32_t(2)); }); })}; invoke(t168968, NM(292), SITE(105862), t168969, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168974 = S44_71732; ({ const Value t168975[] = {({ const Value t168976 = a2_71733; ({ const Value t168977[] = {TX(286), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t168976, NM(1140), SITE(105863), t168977, uint32_t(3)); }); }), ({ const Value t168978 = b_71734; ({ const Value t168979[] = {TX(1241), Value(2.0)}; invoke(t168978, NM(1140), SITE(105864), t168979, uint32_t(2)); }); })}; invoke(t168974, NM(292), SITE(105865), t168975, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168980[] = {S44_71732, a2_71733, b_71734, ({ const Value t168981 = S44_71732; ({ const Value t168982[] = {Value(14.0), Value(30.0)}; invoke(t168981, NM(126), SITE(105866), t168982, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t168980, uint32_t(4)); })});
(void)(co_await Each{({ const Value t168983 = S44_71732; ({ const Value t168984[] = {({ const Value t168985 = a2_71733; ({ const Value t168986[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t168985, NM(143), SITE(105867), t168986, uint32_t(2)); }); }), ({ const Value t168987 = b_71734; ({ const Value t168988[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t168987, NM(143), SITE(105868), t168988, uint32_t(2)); }); })}; invoke(t168983, NM(292), SITE(105869), t168984, uint32_t(2)); }); })});
co_return undefined;
}
Value w11480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69100
Value w11506(const Call& c) { (void)c;   const Value S44_71800 = c.fn->held_()[0]; const Value who3_71801 = c.fn->held_()[1]; const Value from4_71803 = c.fn->held_()[2]; const Value gap3_71804 = c.fn->held_()[3];  Value __71805 = c[0]; Value i_71806 = c[1]; 
Value a2_71807 = ({ const Value t169472 = S44_71800; ({ const Value t169473[] = {(truthy(({ const Value t169476 = global(NM(122), SITE(106209)); ({ const Value t169477[] = {who3_71801}; invoke(t169476, NM(773), SITE(106210), t169477, uint32_t(1)); }); })) ? ({ const Value t169474 = S44_71800; ({ const Value t169475[] = {who3_71801}; invoke(t169474, NM(1137), SITE(106208), t169475, uint32_t(1)); }); }) : who3_71801), from4_71803}; invoke(t169472, NM(1138), SITE(106211), t169473, uint32_t(2)); }); });
(void)({ const Value t169478 = a2_71807; const Value t169480 = get(t169478, NM(7), SITE(106212)); const double t169481 = (num(t169480) - ((num(get(a2_71807, NM(370), SITE(106213))) * num(i_71806)) * num(gap3_71804))); set(t169478, NM(7), Value(t169481), SITE(106214)); t169481; });
return a2_71807;
}
// back 70239
Value w11567(const Call& c) { (void)c; Value self = c.self;  const Value g_72017 = c.fn->held_()[0];   
return Value(({ Value t170112 = get(self, NM(7), SITE(106754)); (num(t170112) - ({ double t170111 = (num(get(g_72017, NM(85), SITE(106755))) / 2.0); (t170111 * num(({ const Value t170110 = get(g_72017, NM(370), SITE(106756)); truthy(t170110) ? t170110 : Value(1.0); }))); })); }));
}
// pieces 70814
Value w11668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72355 = c[0]; 
Value out10_72356 = Value(array()); Value P15_72357 = get(self, NM(1145), SITE(107744));
if (!truthy(P15_72357)) {
return out10_72356;
}
Value at19_72358 = Value(function(w11669, "at19", 1, {P15_72357, K2_72355, out10_72356, self}, 2));
for (Walk t171140(get(self, NM(12), SITE(107745))); t171140.next();) { Value a2_72364 = t171140.now();
(void)({ const Value t171141[] = {a2_72364}; call(at19_72358, undefined, t171141, uint32_t(1)); });
}
for (Walk t171142(({ const Value t171143 = self; invoke(t171143, NM(292), SITE(107746), nullptr, uint32_t(0)); })); t171142.next();) { Value a2_72365 = t171142.now();
(void)({ const Value t171144[] = {a2_72365}; call(at19_72358, undefined, t171144, uint32_t(1)); });
}
for (Walk t171145(({ const Value t171146 = self; invoke(t171146, NM(292), SITE(107747), nullptr, uint32_t(0)); })); t171145.next();) { Value a2_72366 = t171145.now();
if (truthy(({ const Value t171151 = ({ const Value t171150 = ({ const Value t171149 = ({ const Value t171148 = ({ const Value t171147 = get(a2_72366, NM(1143), SITE(107748)); !truthy(t171147) ? t171147 : get(a2_72366, NM(1172), SITE(107749)); }); !truthy(t171148) ? t171148 : Value(!truthy(get(a2_72366, NM(1167), SITE(107750)))); }); !truthy(t171149) ? t171149 : Value(!truthy(get(a2_72366, NM(1144), SITE(107751)))); }); !truthy(t171150) ? t171150 : Value(!truthy(get(a2_72366, NM(710), SITE(107752)))); }); !truthy(t171151) ? t171151 : Value(!truthy(get(a2_72366, NM(638), SITE(107753)))); }))) {
(void)({ const Value t171152 = out10_72356; ({ const Value t171153[] = {listed({add(get(a2_72366, NM(522), SITE(107754)), Value(0.01)), Value(function(w11671, "", 0, {K2_72355, P15_72357, a2_72366}, 2))})}; invoke(t171152, NM(2), SITE(107755), t171153, uint32_t(1)); }); });
}
}
return out10_72356;
}
// function 70903
Value w11684(const Call& c) { (void)c;   const Value c2_72385 = c.fn->held_()[0]; const Value X_72387 = c.fn->held_()[1]; const Value Y_72388 = c.fn->held_()[2]; const Value x_72381 = c.fn->held_()[3]; const Value m3_72383 = c.fn->held_()[4]; const Value d_72386 = c.fn->held_()[5]; const Value y_72382 = c.fn->held_()[6];  const Value t171235 = listOf(c[0]); Value u_72400 = element(t171235, 0.0); Value v_72401 = element(t171235, 1.0); Value i_72402 = c[1]; 
return ({ const Value t171236 = c2_72385; const Value t171237 = element(t171236, (truthy(i_72402) ? TX(257) : TX(258))); ({ const Value t171238[] = {f11680(u_72400, x_72381, m3_72383, d_72386), Value(f11681(v_72401, y_72382, m3_72383))}; call(t171237, t171236, t171238, uint32_t(2)); }); });
}
// pieces 71434
Value w11760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72977 = c[0]; 
return ({ const Value t172154 = get(self, NM(117), SITE(108385)); ({ const Value t172155[] = {Value(function(w11761, "", 1, {K2_72977}, 2))}; invoke(t172154, NM(16), SITE(108386), t172155, uint32_t(1)); }); });
}
// bench 72927
Value w11830(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_2461;
}
// function 73415
Value w11912(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_73487 = num(c.fn->held_()[0]); const Value W9_73482 = c.fn->held_()[1]; const Value s2_73486 = c.fn->held_()[2]; const Value ph_73484 = c.fn->held_()[3]; const Value bow4_73488 = c.fn->held_()[4]; const Value tilt2_73489 = c.fn->held_()[5]; const Value steps3_73490 = c.fn->held_()[6];  Value x_73491 = c[0]; Value y_73492 = c[1]; 
double u_73493 = ({ double t173348 = (num(x_73491) - mid6_73487); (t173348 / (num(W9_73482) * 0.5)); }); Value m3_73494 = ({ const Value t173349[] = {add(Value((num(x_73491) * 0.22)), s2_73486), Value(({ double t173350 = (num(y_73492) * 0.3); (t173350 + (num(ph_73484) * 0.01)); }))}; call(G.fb_2288, undefined, t173349, uint32_t(2)); }); Value n3_73495 = ({ const Value t173351[] = {({ Value t173352 = add(Value((num(x_73491) * 0.9)), s2_73486); add(t173352, Value((0.2 * num(m3_73494)))); }), Value((num(y_73492) * 1.1))}; call(G.fb_2288, undefined, t173351, uint32_t(2)); }); Value f3_73496 = ({ const Value t173353[] = {Value(({ double t173354 = (num(x_73491) * 2.6); (t173354 + (0.3 * num(n3_73495))); })), add(Value((num(y_73492) * 2.2)), s2_73486)}; call(G.fb_2288, undefined, t173353, uint32_t(2)); }); Value e_73497 = ({ const Value t173355[] = {Value((num(x_73491) * 6.5)), add(Value((num(y_73492) * 4.0)), s2_73486)}; call(G.fb_2288, undefined, t173355, uint32_t(2)); }); double base11_73498 = ({ double t173357 = ({ double t173356 = (0.44 - (num(bow4_73488) * Jpow(std::fabs(u_73493), 1.7))); (t173356 + (num(tilt2_73489) * u_73493)); }); (t173357 + (0.05 * num(m3_73494))); }); double rag_73499 = ({ double t173362 = ({ double t173359 = ({ double t173358 = (0.044 * num(n3_73495)); (t173358 + (0.04 * num(f3_73496))); }); (t173359 + (0.008 * num(e_73497))); }); (t173362 * (1.0 + (1.1 * num(({ const Value t173360[] = {Value((0.5 + (1.6 * num(({ const Value t173361[] = {add(Value((num(x_73491) * 0.35)), s2_73486), Value(3.3)}; call(G.fb_2288, undefined, t173361, uint32_t(2)); })))))}; call(G.clamp4_264, undefined, t173360, uint32_t(1)); }))))); }); double d_73500 = ((num(y_73492) - base11_73498) - rag_73499); Value t_73501 = ({ const Value t173363[] = {Value(((num(y_73492) - base11_73498) / Jmax(0.1, (0.92 - base11_73498))))}; call(G.clamp4_264, undefined, t173363, uint32_t(1)); }); double w_73502 = ({ double t173365 = ({ double t173364 = (((num(steps3_73490) * M_PI) * 2.0) * Jpow(num(t_73501), 0.8)); (t173364 + (1.8 * num(m3_73494))); }); (t173365 + (0.8 * num(n3_73495))); }); double step5_73503 = (0.5 + (0.5 * std::sin(w_73502)));
(void)(G.A_2290 = Value((({ Value t173369 = ({ const Value t173366[] = {Value(d_73500), Value((-0.03)), Value(0.06)}; call(G.ease_267, undefined, t173366, uint32_t(3)); }); (num(t173369) * (1.0 - num(({ const Value t173367[] = {({ Value t173368 = add(y_73492, Value((0.1 * num(m3_73494)))); add(t173368, Value((0.05 * num(n3_73495)))); }), Value(0.62), Value(0.98)}; call(G.ease_267, undefined, t173367, uint32_t(3)); })))); }) * (0.8 + (0.2 * step5_73503)))));
(void)(G.A_2290 = Value(({ Value t173375 = G.A_2290; Jmax(num(t173375), ({ double t173374 = ({ double t173372 = (0.3 * num(({ const Value t173370[] = {Value(d_73500), Value((-0.16)), Value(0.02)}; call(G.ease_267, undefined, t173370, uint32_t(3)); }))); (t173372 * num(({ const Value t173371[] = {Value((0.4 + (1.6 * num(f3_73496))))}; call(G.clamp4_264, undefined, t173371, uint32_t(1)); }))); }); (t173374 * (1.0 - num(({ const Value t173373[] = {y_73492, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t173373, uint32_t(3)); })))); })); })));
(void)(G.H3_2291 = Value(({ double t173377 = ({ double t173376 = ((0.055 * step5_73503) * (1.0 - (0.5 * num(t_73501)))); (t173376 + (0.02 * num(n3_73495))); }); (t173377 + (0.012 * num(f3_73496))); })));
(void)(G.O_2292 = ({ const Value t173378[] = {Value(({ double t173382 = (({ double t173381 = (1.05 - (0.8 * num(({ const Value t173379[] = {t_73501, Value(0.06), Value(0.4)}; call(G.ease_267, undefined, t173379, uint32_t(3)); })))); (t173381 + (0.5 * num(({ const Value t173380[] = {t_73501, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t173380, uint32_t(3)); })))); }) + (0.2 * (0.5 - step5_73503))); (t173382 + (0.12 * num(n3_73495))); }))}; call(G.clamp4_264, undefined, t173378, uint32_t(1)); }));
return undefined;
}
// fall 73523
Value w11922(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73641 = c[0]; Value seed2_73642 = c[1]; Value ph_73643 = c[2]; 
Value r4_73644 = ({ const Value t173546[] = {seed2_73642, Value(20.0)}; call(G.dice3_2294, undefined, t173546, uint32_t(2)); }); double d_73645 = ({ call(r4_73644, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_73646 = (num(W9_73641) * num(((d_73645 > 0.0) ? ({ const Value t173547[] = {Value(0.5), Value(0.62)}; call(r4_73644, undefined, t173547, uint32_t(2)); }) : ({ const Value t173548[] = {Value(0.38), Value(0.5)}; call(r4_73644, undefined, t173548, uint32_t(2)); })))); double wide4_73647 = (num(W9_73641) * num(({ const Value t173549[] = {Value(0.16), Value(0.23)}; call(r4_73644, undefined, t173549, uint32_t(2)); }))); Value top3_73648 = ({ const Value t173550[] = {Value(0.72), Value(0.84)}; call(r4_73644, undefined, t173550, uint32_t(2)); }); Value long4_73649 = ({ const Value t173551[] = {Value(0.46), Value(0.62)}; call(r4_73644, undefined, t173551, uint32_t(2)); }); Value slant_73650 = ({ const Value t173552[] = {Value(0.5), Value(0.95)}; call(r4_73644, undefined, t173552, uint32_t(2)); }); Value s2_73651 = ({ const Value t173553[] = {Value(0.0), Value(9.0)}; call(r4_73644, undefined, t173553, uint32_t(2)); });
return Value(function(w11923, "", 2, {s2_73651, ph_73643, top3_73648, long4_73649, Value(x02_73646), Value(d_73645), slant_73650, Value(wide4_73647)}, 2));
}
// function 73617
Value w11939(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73794 = c.fn->held_()[0]; const Value s1_73795 = c.fn->held_()[1]; const Value ph_73793 = c.fn->held_()[2];  Value U2_73796 = c[0]; Value Z7_73797 = c[1]; Value lod_73798 = c[2]; 
Value m3_73799 = ({ const Value t173705[] = {add(Value((num(U2_73796) * 0.034)), s0_73794), ({ Value t173706 = add(Value((num(Z7_73797) * 0.05)), s1_73795); add(t173706, Value((num(ph_73793) * 0.004))); })}; call(G.fb_2288, undefined, t173705, uint32_t(2)); }); Value n3_73800 = ({ const Value t173707[] = {({ Value t173708 = add(Value((num(U2_73796) * 0.1)), s1_73795); add(t173708, Value((0.1 * num(m3_73799)))); }), Value((num(Z7_73797) * 0.15))}; call(G.fb_2288, undefined, t173707, uint32_t(2)); }); Value f3_73801 = ({ const Value t173709[] = {Value(({ double t173710 = (num(U2_73796) * 0.27); (t173710 + (0.1 * num(n3_73800))); })), add(Value((num(Z7_73797) * 0.4)), s0_73794)}; call(G.fb_2288, undefined, t173709, uint32_t(2)); });
(void)(G.A_2290 = ({ const Value t173711[] = {Value((0.95 + (0.25 * num(m3_73799))))}; call(G.clamp4_264, undefined, t173711, uint32_t(1)); }));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = ({ const Value t173712[] = {Value(({ double t173714 = (0.52 + (0.75 * num(m3_73799))); (t173714 + (({ double t173713 = (0.42 * num(n3_73800)); (t173713 + (0.26 * num(f3_73801))); }) * num(lod_73798))); }))}; call(G.clamp4_264, undefined, t173712, uint32_t(1)); }));
return undefined;
}
// cs 73640
Value w11942(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73828 = c[0]; Value ph_73829 = c[1]; Value r4_73830 = c[2]; 
Value a2_73831 = ({ const Value t173756[] = {Value((-0.7)), Value(0.7)}; call(r4_73830, undefined, t173756, uint32_t(2)); }); double ca_73832 = std::cos(num(a2_73831)); double sa_73833 = std::sin(num(a2_73831)); Value s0_73834 = ({ const Value t173757[] = {s2_73828, Value(7.0)}; call(G.hash_268, undefined, t173757, uint32_t(2)); }); Value s1_73835 = ({ const Value t173758[] = {s2_73828, Value(8.0)}; call(G.hash_268, undefined, t173758, uint32_t(2)); });
return Value(function(w11943, "", 3, {s0_73834, Value(ca_73832), Value(sa_73833), s1_73835, ph_73829}, 2));
}
// function 75208
Value w11999(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_74134 = c[0]; Value s2_74135 = c[1]; Value t_74136 = c[2]; 
return ({ const Value t174619 = self; ({ const Value t174620[] = {o_74134, s2_74135, t_74136}; invoke(t174619, NM(732), SITE(109965), t174620, uint32_t(3)); }); });
}
// blows 75539
Value w12026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74247 = c[0]; Value way4_74248 = c[1]; 
Value q2_74249 = get(self, NM(507), SITE(110424)); Value S44_74250 = get(self, NM(516), SITE(110425)); Value W9_74251 = get(self, NM(96), SITE(110426)); Value d_74252 = add(dt_74247, Value(({ double t175111 = (num(((std::fabs(num(way4_74248)) < 30.0) ? way4_74248 : Value(0.0))) * std::cos(num(get(self, NM(123), SITE(110427))))); (t175111 / num(get(self, NM(563), SITE(110428)))); })));
{ double i_74253 = 0.0;
for (; (i_74253 < 2.0); (i_74253 = (i_74253 + 1.0))) {
(void)({ double t175116 = i_74253; ({ const double t175115 = Jmod(num(({ Value t175114 = element(W9_74251, i_74253); add(t175114, Value((num(({ Value t175113 = G.GUSTS_2374; element(t175113, i_74253); })) * num(d_74252)))); })), (2.0 * M_PI)); put(W9_74251, Value(t175116), Value(t175115)); t175115; }); });
} }
(void)({ Value t175119 = get(self, NM(1543), SITE(110429)); ({ const double t175118 = (0.45 + (0.2 * num(({ const Value t175117[] = {S44_74250, Value(97.0), Value((num(q2_74249) / 41.0))}; call(G.noise_269, undefined, t175117, uint32_t(3)); })))); put(t175119, Value(0.0), Value(t175118)); t175118; }); });
(void)({ Value t175122 = get(self, NM(1543), SITE(110430)); ({ const double t175121 = (0.35 + (0.15 * num(({ const Value t175120[] = {S44_74250, Value(98.0), Value((num(q2_74249) / 27.0))}; call(G.noise_269, undefined, t175120, uint32_t(3)); })))); put(t175122, Value(1.0), Value(t175121)); t175121; }); });
(void)({ const double t175127 = ({ double t175126 = (0.62 * num(({ const Value t175123 = self; ({ const Value t175124[] = {Value(0.0)}; invoke(t175123, NM(3215), SITE(110431), t175124, uint32_t(1)); }); }))); (t175126 + (0.18 * num(({ const Value t175125[] = {S44_74250, Value(99.0), Value((num(q2_74249) / 0.85))}; call(G.noise_269, undefined, t175125, uint32_t(3)); })))); }); set(self, NM(127), Value(t175127), SITE(110432)); t175127; });
return undefined;
}
// when 75927
Value w12050(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74399 = c[0]; 
return ({ const Value t175606[] = {get(q2_74399, NM(268), SITE(110834)), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t175606, uint32_t(3)); });
}
// at19 76334
Value w12093(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74580 = c.fn->held_()[0]; const Value y_74581 = c.fn->held_()[1];  Value X_74605 = c[0]; 
return add(({ const Value t176249 = K2_74580; ({ const Value t176250[] = {({ const Value t176251 = self; ({ const Value t176252[] = {K2_74580, add(get(y_74581, NM(481), SITE(111345)), X_74605), get(y_74581, NM(522), SITE(111346))}; invoke(t176251, NM(611), SITE(111347), t176252, uint32_t(3)); }); }), get(y_74581, NM(522), SITE(111348))}; invoke(t176249, NM(524), SITE(111349), t176250, uint32_t(2)); }); }), Value(1.0));
}
// function 76390
Value w12097(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_74584 = c.fn->held_()[0]; const double blow3_74595 = num(c.fn->held_()[1]); const Value wh_74598 = c.fn->held_()[2]; const Value q2_74588 = c.fn->held_()[3]; const Value L5_74586 = c.fn->held_()[4]; const Value h4_74591 = c.fn->held_()[5]; const Value time_74587 = c.fn->held_()[6]; const Value P15_74589 = c.fn->held_()[7]; const Value K2_74580 = c.fn->held_()[8]; const Value st6_74592 = c.fn->held_()[9];   
(void)({ const Value t176324 = c2_74584; invoke(t176324, NM(119), SITE(111394), nullptr, uint32_t(0)); });
(void)({ const Value t176325 = c2_74584; ({ const Value t176326[] = {Value((-3.0)), Value(0.0)}; invoke(t176325, NM(326), SITE(111395), t176326, uint32_t(2)); }); });
(void)({ const Value t176327 = c2_74584; ({ const Value t176328[] = {Value((-3.0)), Value(1.95)}; invoke(t176327, NM(276), SITE(111396), t176328, uint32_t(2)); }); });
(void)({ const Value t176329 = c2_74584; ({ const Value t176330[] = {Value(3.0), Value(0.0)}; invoke(t176329, NM(326), SITE(111397), t176330, uint32_t(2)); }); });
(void)({ const Value t176331 = c2_74584; ({ const Value t176332[] = {Value(3.0), Value(1.95)}; invoke(t176331, NM(276), SITE(111398), t176332, uint32_t(2)); }); });
(void)({ const Value t176333 = c2_74584; ({ const Value t176334[] = {Value((-3.0)), Value(1.9)}; invoke(t176333, NM(326), SITE(111399), t176334, uint32_t(2)); }); });
(void)({ const Value t176335 = c2_74584; ({ const Value t176336[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_74595)))), Value(3.0), Value(1.9)}; invoke(t176335, NM(327), SITE(111400), t176336, uint32_t(4)); }); });
(void)({ const Value t176337 = c2_74584; invoke(t176337, NM(291), SITE(111401), nullptr, uint32_t(0)); });
double hung3_74613 = ({ double t176341 = ({ double t176340 = (1.0 - num(wh_74598)); (t176340 * (1.0 - ({ Value t176339 = ({ const Value t176338[] = {get(q2_74588, NM(542), SITE(111402)), Value(0.15), Value(0.35)}; call(G.ease_267, undefined, t176338, uint32_t(3)); }); (num(t176339) * f12095(0.1, 0.25, undefined, st6_74592)); }))); }); (t176341 * f12095(0.6, 0.9, get(L5_74586, NM(65), SITE(111403)), st6_74592)); });
if ((hung3_74613 < 0.02)) {
return undefined;
}
double n3_74614 = 5.0; double last4_74615 = double(i32((num(({ const Value t176342[] = {Value(3.0)}; call(h4_74591, undefined, t176342, uint32_t(1)); })) * n3_74614)) | i32(0.0));
{ double j_74616 = 0.0;
for (; (j_74616 < n3_74614); (j_74616 = (j_74616 + 1.0))) {
{
Value k_74617 = ((j_74616 == last4_74615) ? Value(3.0) : ({ Value t176346 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t176346, Jmod(({ double t176345 = j_74616; (t176345 + double(i32((num(({ const Value t176344[] = {Value(9.0)}; call(h4_74591, undefined, t176344, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_74618 = ((j_74616 == last4_74615) ? 1.4 : (0.3 + (0.5 * num(({ const Value t176347[] = {Value((20.0 + j_74616))}; call(h4_74591, undefined, t176347, uint32_t(1)); })))));
double a__74619 = (hung3_74613 * f12095((gone2_74618 - 0.05), gone2_74618, undefined, st6_74592));
if ((a__74619 < 0.02)) {
continue;
}
double X_74620 = ((-2.2) + (j_74616 * 1.1));
(void)({ const Value t176348 = c2_74584; invoke(t176348, NM(35), SITE(111404), nullptr, uint32_t(0)); });
(void)({ const double t176349 = a__74619; set(c2_74584, NM(30), Value(t176349), SITE(111405)); t176349; });
(void)({ const Value t176350 = c2_74584; ({ const Value t176351[] = {Value(X_74620), Value((1.76 + (0.02 * Jpow((j_74616 - 2.0), 2.0))))}; invoke(t176350, NM(187), SITE(111406), t176351, uint32_t(2)); }); });
double a2_74621 = ({ double t176354 = (blow3_74595 * (1.25 + (0.2 * std::sin(({ double t176352 = (num(time_74587) * 5.0); (t176352 + j_74616); }))))); (t176354 + (0.06 * std::sin(({ double t176353 = (num(time_74587) * 1.3); (t176353 + j_74616); })))); });
(void)({ const Value t176355 = c2_74584; ({ const Value t176356[] = {({ const Value t176357[] = {Value(a2_74621), Value((-1.7)), Value(1.7)}; call(G.clamp4_264, undefined, t176357, uint32_t(3)); })}; invoke(t176355, NM(279), SITE(111407), t176356, uint32_t(1)); }); });
(void)({ const Value t176358 = c2_74584; ({ const Value t176359[] = {Value((equal(k_74617, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t176358, NM(188), SITE(111408), t176359, uint32_t(2)); }); });
(void)({ const Value t176360 = self; ({ const Value t176361[] = {c2_74584, P15_74589, k_74617, Value((std::sin(num(({ Value t176364 = (truthy(get(K2_74580, NM(610), SITE(111410))) ? ({ const Value t176362 = K2_74580; ({ const Value t176363[] = {TX(12062), Value((3.0 + (8.0 * std::fabs(blow3_74595))))}; invoke(t176362, NM(610), SITE(111409), t176363, uint32_t(2)); }); }) : Value((num(time_74587) * 5.0))); add(t176364, Value((j_74616 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_74595))))), Value((std::sin(({ double t176365 = (num(time_74587) * 4.4); (t176365 + j_74616); })) * std::fabs(blow3_74595)))}; invoke(t176360, NM(3231), SITE(111411), t176361, uint32_t(5)); }); });
(void)({ const Value t176366 = c2_74584; invoke(t176366, NM(40), SITE(111412), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// constructor 77889
Value w12206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75741 = c[0]; Value k_75742 = c[1]; 
(void)({ const Value t178626 = x_75741; set(self, NM(7), t178626, SITE(113323)); t178626; });
(void)({ const Value t178627 = k_75742; set(self, NM(152), t178627, SITE(113324)); t178627; });
(void)({ const bool t178628 = less(k_75742, Value(74.0), 1); set(self, NM(285), Value(t178628), SITE(113325)); t178628; });
return self;
}
// arc 77983
Value w12219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75801 = c[0]; Value b_75802 = c[1]; Value r4_75803 = c[2]; Value u_75804 = c[3]; Value v_75805 = c[4]; Value s2_75806 = c[5]; Value w_75807 = c[6]; 
Value x_75808 = get(self, NM(7), SITE(113401));
(void)({ const Value t178729 = x_75808; invoke(t178729, NM(119), SITE(113402), nullptr, uint32_t(0)); });
(void)({ const Value t178730 = x_75808; ({ const Value t178731[] = {a2_75801, b_75802, r4_75803, u_75804, v_75805}; invoke(t178730, NM(275), SITE(113403), t178731, uint32_t(5)); }); });
(void)({ const Value t178732 = self; ({ const Value t178733[] = {s2_75806, w_75807}; invoke(t178732, NM(190), SITE(113404), t178733, uint32_t(2)); }); });
return undefined;
}
// laptop 78659
Value w12298(const Call& c) { (void)c;     Value p_76102 = c[0]; 
(void)({ const Value t179629 = p_76102; ({ const Value t179630[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(4224)}; invoke(t179629, NM(61), SITE(113907), t179630, uint32_t(5)); }); });
(void)({ const Value t179631 = p_76102; ({ const Value t179632[] = {Value(0.17), Value(0.018), Value(function(w12299, "", 1, {}, 2)), Value((-0.25))}; invoke(t179631, NM(638), SITE(113908), t179632, uint32_t(4)); }); });
return undefined;
}
// function 78869
Value w12324(const Call& c) { (void)c;   const Value hx7_76146 = c.fn->held_()[0]; const Value G23_76142 = c.fn->held_()[1]; const Value hy2_76147 = c.fn->held_()[2]; const Value f3_76150 = c.fn->held_()[3];  Value p2_76151 = c[0]; 
return ({ const Value t179732 = p2_76151; ({ const Value t179733[] = {Value((-num(hx7_76146))), Value((num(get(G23_76142, NM(61), SITE(113955))) - num(hy2_76147))), f3_76150}; invoke(t179732, NM(638), SITE(113956), t179733, uint32_t(3)); }); });
}
// function 78938
Value w12345(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_76206 = truthy(c.fn->held_()[0]);  Value p3_76217 = c[0]; 
(void)({ const Value t179867 = p3_76217; ({ const Value t179868[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1843), Value(0.03)}; invoke(t179867, NM(117), SITE(114045), t179868, uint32_t(3)); }); });
(void)({ const Value t179869 = p3_76217; ({ const Value t179870[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1843), Value(0.03)}; invoke(t179869, NM(117), SITE(114046), t179870, uint32_t(3)); }); });
(void)({ const Value t179871 = p3_76217; ({ const Value t179872[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f12342(TX(12298), TX(12299), late3_76206), G.INK5_2494, Value(0.01)}; invoke(t179871, NM(61), SITE(114047), t179872, uint32_t(7)); }); });
(void)({ const Value t179873 = p3_76217; ({ const Value t179874[] = {TX(12300), Value(0.0), Value(0.89), Value(0.25), TX(12301)}; invoke(t179873, NM(174), SITE(114048), t179874, uint32_t(5)); }); });
return undefined;
}
// between 81849
Value w12515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_77132 = c[0]; Value f3_77133 = c[1]; Value u_77134 = c[2]; 
double i_77135 = std::floor(num(u_77134)); Value r4_77136 = element(get(self, NM(871), SITE(115195)), n3_77132); Value a2_77137 = ({ Value t181716 = get(r4_77136, NM(140), SITE(115196)); element(t181716, ({ const Value t181714 = self; ({ const Value t181715[] = {n3_77132, f3_77133, Value(i_77135)}; invoke(t181714, NM(1502), SITE(115197), t181715, uint32_t(3)); }); })); }); Value b_77138 = ({ Value t181719 = get(r4_77136, NM(140), SITE(115198)); element(t181719, ({ const Value t181717 = self; ({ const Value t181718[] = {n3_77132, f3_77133, Value((i_77135 + 1.0))}; invoke(t181717, NM(1502), SITE(115199), t181718, uint32_t(3)); }); })); });
return add(a2_77137, Value(({ double t181720 = (num(b_77138) - num(a2_77137)); (t181720 * (num(u_77134) - i_77135)); })));
}
// summer 88796
Value w12745(const Call& c) { Globals& G = *now_; (void)c;     Value e_78475 = c[0]; 
return ({ const bool t184874 = (less(get(e_78475, NM(560), SITE(117105)), Value(135.0), 1) && less(get(e_78475, NM(560), SITE(117106)), Value(265.0), 0)); !t184874 ? Value(t184874) : ({ const Value t184873[] = {e_78475}; call(G.day2_2798, undefined, t184873, uint32_t(1)); }); });
}
// function 89728
Value w12834(const Call& c) { Globals& G = *now_; (void)c;     Value e_78842 = c[0]; 
return ({ const Value t185588 = ({ const Value t185587[] = {e_78842}; call(G.open4_2827, undefined, t185587, uint32_t(1)); }); !truthy(t185588) ? t185588 : Value(less(get(get(e_78842, NM(504), SITE(117556)), NM(42), SITE(117557)), Value(2150.0), 0)); });
}
// function 91837
Value w13036(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_79900 = c.fn->held_()[0]; const Value r4_79899 = c.fn->held_()[1];  Value X_79901 = c[0]; Value z_79902 = c[1]; Value base11_79903 = c[2]; Value k_79904 = c[3]; Value sd_79905 = c[4]; 
if (less(z_79902, Value(60.0), 0)) {
return base11_79903;
}
Value q2_79906 = ({ const Value t188557[] = {sd_79905, k_79904, Value((num(X_79901) / ((num(z_79902) * 0.3) + 200.0)))}; call(G.noise_269, undefined, t188557, uint32_t(3)); });
return (less(z_79902, Value(3000.0), 0) ? add(base11_79903, Value(({ double t188559 = (num(rough_79900) * num(q2_79906)); (t188559 * num(({ const Value t188558[] = {z_79902, Value(60.0), Value(400.0)}; call(G.ease_267, undefined, t188558, uint32_t(3)); }))); }))) : (less(z_79902, Value(5000.0), 0) ? ({ Value t188562 = add(base11_79903, Value((num(rough_79900) * num(q2_79906)))); add(t188562, Value((14.0 * num(({ const Value t188560[] = {({ const Value t188561[] = {sd_79905, add(k_79904, Value(185.0)), Value((num(X_79901) / 3400.0))}; call(G.noise_269, undefined, t188561, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t188560, uint32_t(3)); }))))); }) : ({ const Value t188563[] = {X_79901, z_79902, base11_79903, k_79904, sd_79905}; call(r4_79899, undefined, t188563, uint32_t(5)); })));
}
// day5 93541
Value w13136(const Call& c) { (void)c;     Value e_80239 = c[0]; 
return Value(less(get(e_80239, NM(65), SITE(119641)), Value(0.6), 0));
}
// R6 93846
Value w13169(const Call& c) { (void)c;   const Value a2_80387 = c.fn->held_()[0]; const Value up6_80390 = c.fn->held_()[1]; const Value k_80389 = c.fn->held_()[2]; const Value b_80388 = c.fn->held_()[3];  Value x_80393 = c[0]; Value y_80394 = c[1]; 
return listed({add(a2_80387, Value((({ double t189274 = (num(x_80393) * std::cos(num(up6_80390))); (t189274 - (num(y_80394) * std::sin(num(up6_80390)))); }) * num(k_80389)))), add(b_80388, Value((({ double t189275 = (num(x_80393) * std::sin(num(up6_80390))); (t189275 + (num(y_80394) * std::cos(num(up6_80390)))); }) * num(k_80389))))});
}
// framing 94356
Value w13219(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80722 = c[0]; Value i_80723 = c[1]; Value T6_80724 = c[2]; 
Value P15_80725 = ({ const Value t190183[] = {K2_80722, T6_80724}; call(G.kit3_3002, undefined, t190183, uint32_t(2)); }); Value w_80726 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_80727 = 0.0;
for (; (h4_80727 < 2.0); (h4_80727 = (h4_80727 + 1.0))) {
{
double a2_80728 = ((-22.0) + (h4_80727 * 24.0)); Value l_80729 = Value(array()); bool done2_80730 = ({ double t190185 = h4_80727; (t190185 == Jmod(num(get(i_80723, NM(516), SITE(120315))), 2.0)); });
if (done2_80730) {
{
(void)({ const Value t190186 = P15_80725; ({ const Value t190187[] = {Value(a2_80728), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t190186, NM(488), SITE(120316), t190187, uint32_t(5)); }); });
(void)({ const Value t190188 = P15_80725; ({ const Value t190189[] = {Value((a2_80728 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t190188, NM(495), SITE(120317), t190189, uint32_t(10)); }); });
(void)({ const Value t190190 = P15_80725; ({ const Value t190191[] = {Value((a2_80728 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t190190, NM(488), SITE(120318), t190191, uint32_t(5)); }); });
(void)({ const Value t190192 = P15_80725; ({ const Value t190193[] = {TX(12858), Value((a2_80728 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t190192, NM(39), SITE(120319), t190193, uint32_t(5)); }); });
}
} else {
{
{ double e_80732 = 0.0;
for (; (e_80732 <= 12.0); (e_80732 = (e_80732 + 1.0))) {
(void)({ const Value t190195 = l_80729; ({ const Value t190196[] = {listed({listed({Value((a2_80728 + (e_80732 * 1.4))), Value(0.0)}), listed({Value((a2_80728 + (e_80732 * 1.4))), Value(5.8)})})}; invoke(t190195, NM(2), SITE(120320), t190196, uint32_t(1)); }); });
} }
(void)({ const Value t190197 = l_80729; ({ const Value t190198[] = {listed({listed({Value(a2_80728), Value(2.9)}), listed({Value((a2_80728 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_80728), Value(5.8)}), listed({Value((a2_80728 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_80728), Value(0.0)}), listed({Value((a2_80728 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_80728 + 15.4)), Value(2.9)}), listed({Value((a2_80728 + 17.0)), Value(0.0)})})}; invoke(t190197, NM(2), SITE(120321), t190198, uint32_t(4)); }); });
(void)({ const Value t190199 = P15_80725; ({ const Value t190200[] = {l_80729, w_80726, Value(Jmax(1.1, (0.14 * num(get(P15_80725, NM(302), SITE(120322))))))}; invoke(t190199, NM(210), SITE(120323), t190200, uint32_t(3)); }); });
}
}
Value t_80731 = Value(array());
{ double e_80733 = 0.0;
for (; (e_80733 <= 6.0); (e_80733 = (e_80733 + 1.0))) {
(void)({ const Value t190202 = t_80731; ({ const Value t190203[] = {listed({listed({Value((a2_80728 + (e_80733 * 1.4))), Value(5.8)}), listed({Value((a2_80728 + 8.5)), Value(9.2)}), listed({Value(((a2_80728 + 17.0) - (e_80733 * 1.4))), Value(5.8)})})}; invoke(t190202, NM(2), SITE(120324), t190203, uint32_t(1)); }); });
} }
(void)({ const Value t190204 = P15_80725; ({ const Value t190205[] = {t_80731, w_80726, Value(Jmax(1.0, (0.12 * num(get(P15_80725, NM(302), SITE(120325))))))}; invoke(t190204, NM(210), SITE(120326), t190205, uint32_t(3)); }); });
}
} }
(void)({ const Value t190206 = P15_80725; ({ const Value t190207[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_80726}; invoke(t190206, NM(488), SITE(120327), t190207, uint32_t(5)); }); });
(void)({ const Value t190208 = P15_80725; ({ const Value t190209[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_80726}; invoke(t190208, NM(488), SITE(120328), t190209, uint32_t(5)); }); });
(void)({ const Value t190210 = P15_80725; ({ const Value t190211[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t190210, NM(488), SITE(120329), t190211, uint32_t(5)); }); });
(void)({ const Value t190212[] = {K2_80722, i_80723, Value((num(get(i_80723, NM(522), SITE(120330))) - 1.0)), listed({listed({Value((-10.0)), TX(1738), element(G.PAINT_3012, 2.0)}), listed({Value(20.0), TX(1738), element(G.PAINT_3012, 0.0), Value((-1.0))})})}; call(G.cars2_3009, undefined, t190212, uint32_t(4)); });
(void)({ const Value t190213[] = {K2_80722, i_80723, Value((num(get(i_80723, NM(522), SITE(120331))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1585), {TX(1080), Value(3.0), TX(12486), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1585), {TX(1080), Value(3.0), TX(12486), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1955), {TX(12859), Value(3.0), TX(12860), Value(1.0)})})})}; call(G.people3_3008, undefined, t190213, uint32_t(4)); });
return undefined;
}
// marina 94473
Value w13229(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80778 = c[0]; Value i_80779 = c[1]; Value T6_80780 = c[2]; 
Value o_80781 = ({ const Value t190377[] = {K2_80778, i_80779, T6_80780, Value(0.0), Value(1.0)}; call(G.afloat2_2724, undefined, t190377, uint32_t(5)); });
if (!truthy(o_80781)) {
return undefined;
}
Value P15_80782 = ({ const Value t190378[] = {K2_80778, get(o_80781, NM(807), SITE(120441)), made(SHAPE(965), {Value(Jmax(1.0, (2.6 / num(get(o_80781, NM(302), SITE(120442))))))})}; call(G.kit3_3002, undefined, t190378, uint32_t(3)); });
(void)({ const Value t190379 = P15_80782; ({ const Value t190380[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t190379, NM(488), SITE(120443), t190380, uint32_t(5)); }); });
{ double e_80783 = 0.0;
for (; (e_80783 < 3.0); (e_80783 = (e_80783 + 1.0))) {
{
double a2_80784 = ((-44.0) + (e_80783 * 19.0));
(void)({ const Value t190382 = P15_80782; ({ const Value t190383[] = {({ const Value t190384 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t190385[] = {Value(function(w13230, "", 1, {Value(a2_80784)}, 2))}; invoke(t190384, NM(16), SITE(120444), t190385, uint32_t(1)); }); }), get(P15_80782, NM(190), SITE(120445)), Value(1.0)}; invoke(t190382, NM(210), SITE(120446), t190383, uint32_t(3)); }); });
(void)({ const Value t190386 = P15_80782; ({ const Value t190387[] = {listed({listed({Value((a2_80784 - 1.0)), Value(4.0)}), listed({Value((a2_80784 + 8.4)), Value(5.2)}), listed({Value((a2_80784 + 17.8)), Value(4.0)}), listed({Value((a2_80784 + 17.8)), Value(3.6)}), listed({Value((a2_80784 - 1.0)), Value(3.6)})}), ({ const Value t190388 = P15_80782; ({ const Value t190389[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t190388, NM(491), SITE(120447), t190389, uint32_t(1)); }); })}; invoke(t190386, NM(487), SITE(120448), t190387, uint32_t(2)); }); });
{ double q2_80786 = 0.0;
for (; (q2_80786 < 3.0); (q2_80786 = (q2_80786 + 1.0))) {
{
double b_80787 = ((a2_80784 + 0.6) + (q2_80786 * 5.7)); double h4_80788 = (0.9 + (0.3 * num(({ const Value t190391[] = {get(i_80779, NM(516), SITE(120449)), Value(e_80783), Value(q2_80786)}; call(G.hash_268, undefined, t190391, uint32_t(3)); }))));
(void)({ const Value t190392 = P15_80782; ({ const Value t190393[] = {listed({listed({Value(b_80787), Value(0.1)}), listed({Value((b_80787 - 0.2)), Value(h4_80788)}), listed({Value((b_80787 + 3.4)), Value(h4_80788)}), listed({Value((b_80787 + 4.8)), Value(0.8)}), listed({Value((b_80787 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t190392, NM(487), SITE(120450), t190393, uint32_t(2)); }); });
(void)({ const Value t190394 = P15_80782; ({ const Value t190395[] = {listed({listed({Value((b_80787 + 0.9)), Value(h4_80788)}), listed({Value((b_80787 + 1.3)), Value((h4_80788 + 0.8))}), listed({Value((b_80787 + 2.8)), Value((h4_80788 + 0.7))}), listed({Value((b_80787 + 3.4)), Value(h4_80788)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t190394, NM(487), SITE(120451), t190395, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t190396 = P15_80782; ({ const Value t190397[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t190396, NM(488), SITE(120452), t190397, uint32_t(5)); }); });
(void)({ const Value t190398 = P15_80782; ({ const Value t190399[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t190398, NM(488), SITE(120453), t190399, uint32_t(5)); }); });
(void)({ const Value t190400 = P15_80782; ({ const Value t190401[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_80779, NM(516), SITE(120454)), made(SHAPE(519), {Value(0.9)})}; invoke(t190400, NM(495), SITE(120455), t190401, uint32_t(10)); }); });
(void)({ const Value t190402 = P15_80782; ({ const Value t190403[] = {TX(12866), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t190402, NM(39), SITE(120456), t190403, uint32_t(5)); }); });
{ double e_80789 = 0.0;
for (; (e_80789 < 6.0); (e_80789 = (e_80789 + 1.0))) {
(void)({ const Value t190405 = P15_80782; ({ const Value t190406[] = {Value((17.0 + (e_80789 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t190405, NM(133), SITE(120457), t190406, uint32_t(4)); }); });
} }
for (Walk t190407(listed({Value(36.0), Value(41.0)})); t190407.next();) { Value a2_80790 = t190407.now();
(void)({ const Value t190408 = P15_80782; ({ const Value t190409[] = {listed({listed({listed({a2_80790, Value(0.0)}), listed({a2_80790, Value(11.0)})}), listed({listed({a2_80790, Value(2.0)}), listed({add(a2_80790, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t190408, NM(210), SITE(120458), t190409, uint32_t(3)); }); });
}
(void)({ const Value t190410 = P15_80782; ({ const Value t190411[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t190410, NM(487), SITE(120459), t190411, uint32_t(2)); }); });
(void)({ const Value t190412 = P15_80782; ({ const Value t190413[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t190412, NM(487), SITE(120460), t190413, uint32_t(2)); }); });
(void)({ const Value t190414[] = {K2_80778, P15_80782, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror3_1042, undefined, t190414, uint32_t(5)); });
(void)({ const double t190415 = 1.0; set(get(K2_80778, NM(186), SITE(120461)), NM(30), Value(t190415), SITE(120462)); t190415; });
return undefined;
}
// tuft2 97972
Value w13566(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82754 = c[0]; 
Value L5_82755 = Value(array()); double n3_82756 = 15.0;
{ double i_82757 = 0.0;
for (; (i_82757 < n3_82756); (i_82757 = (i_82757 + 1.0))) {
{
double u_82758 = (((({ double t195190 = i_82757; (t195190 + (0.7 * (num(({ const Value t195189[] = {s2_82754, Value(i_82757)}; call(G.hash_268, undefined, t195189, uint32_t(2)); })) - 0.5))); }) / (n3_82756 - 1.0)) * 2.0) - 1.0); double r4_82759 = (0.55 + ((0.45 * num(({ const Value t195191[] = {s2_82754, Value(i_82757), Value(2.0)}; call(G.hash_268, undefined, t195191, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_82758))))); double x_82760 = (u_82758 * (0.34 + (0.3 * num(({ const Value t195192[] = {s2_82754, Value(i_82757), Value(3.0)}; call(G.hash_268, undefined, t195192, uint32_t(3)); }))))); double y_82761 = (r4_82759 * (1.0 - ((0.28 * u_82758) * u_82758))); double b_82762 = (u_82758 * 0.2); double w_82763 = 0.026;
(void)({ const Value t195193 = L5_82755; ({ const Value t195194[] = {listed({listed({Value((b_82762 - w_82763)), Value(0.0)}), listed({Value(((b_82762 + ((x_82760 - b_82762) * 0.22)) - (w_82763 * 0.8))), Value((y_82761 * 0.6))}), listed({Value((x_82760 - (Jsign(u_82758) * 0.01))), Value(y_82761)}), listed({Value(((b_82762 + ((x_82760 - b_82762) * 0.22)) + (w_82763 * 0.8))), Value((y_82761 * 0.58))}), listed({Value((b_82762 + w_82763)), Value(0.0)})})}; invoke(t195193, NM(2), SITE(123333), t195194, uint32_t(1)); }); });
}
} }
return ({ const Value t195195[] = {({ const Value t195196[] = {L5_82755}; call(G.many2_3078, undefined, t195196, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far4_3082, undefined, t195195, uint32_t(2)); });
}
// quiver 98011
Value w13571(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82790 = c[0]; 
Value L5_82792 = Value(array()); Value W9_82793 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t195233(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t195233.next();) { Value d_82806 = t195233.now();
(void)f13573(0.0, 0.46, (num(d_82806) * 0.5), 0.19, 2.0, W9_82793, L5_82792, s2_82790);
}
return ({ const Value t195234[] = {L5_82792, W9_82793}; call(G.many2_3078, undefined, t195234, uint32_t(2)); });
}
// function 98635
Value w13686(const Call& c) { (void)c;   const Value K2_83209 = c.fn->held_()[0]; const Value q2_83210 = c.fn->held_()[1];   
(void)({ const Value t196027 = K2_83209; ({ const Value t196028[] = {add(get(q2_83210, NM(103), SITE(123793)), Value(7.0)), get(q2_83210, NM(522), SITE(123794)), ({ Obj* t196029 = object(4); copyInto(t196029, ({ const Value t196030 = K2_83209; ({ const Value t196031[] = {get(q2_83210, NM(532), SITE(123795))}; invoke(t196030, NM(578), SITE(123796), t196031, uint32_t(1)); }); })); t196029->put(NM(152), Value(0.74)); t196029->put(NM(84), TX(1393)); t196029->put(NM(370), Value((-1.0))); Value{t196029}; })}; invoke(t196027, NM(579), SITE(123797), t196028, uint32_t(3)); }); });
return undefined;
}
// angler 98831
Value w13712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83341 = c[0]; Value q2_83342 = c[1]; Value T6_83343 = c[2]; 
Value P15_83344 = ({ const Value t196541[] = {K2_83341, q2_83342, T6_83343}; call(G.straight3_3121, undefined, t196541, uint32_t(3)); });
(void)({ const Value t196542[] = {K2_83341, q2_83342, made(SHAPE(2045), {TX(1738), Value((num(get(q2_83342, NM(103), SITE(124112))) - 5.0)), Value(5.4), TX(12867)})}; call(G.van_3135, undefined, t196542, uint32_t(3)); });
{ double j_83345 = 0.0;
for (; (j_83345 < 2.0); (j_83345 = (j_83345 + 1.0))) {
{
(void)({ const Value t196544 = K2_83341; ({ const Value t196545[] = {({ Value t196546 = get(q2_83342, NM(103), SITE(124113)); add(t196546, Value((j_83345 * 2.4))); }), get(q2_83342, NM(522), SITE(124114)), ({ Obj* t196547 = object(3); copyInto(t196547, ({ const Value t196548 = K2_83341; ({ const Value t196549[] = {({ Value t196550 = get(q2_83342, NM(532), SITE(124115)); add(t196550, Value(j_83345)); })}; invoke(t196548, NM(578), SITE(124116), t196549, uint32_t(1)); }); })); t196547->put(NM(297), Value(1.0)); t196547->put(NM(361), TX(490)); Value{t196547}; })}; invoke(t196544, NM(579), SITE(124117), t196545, uint32_t(3)); }); });
(void)({ const Value t196551 = P15_83344; ({ const Value t196552[] = {listed({listed({listed({Value(((j_83345 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_83345 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_83345)))}), listed({Value(((j_83345 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_83345)))})})}), get(T6_83343, NM(190), SITE(124118)), Value(1.0)}; invoke(t196551, NM(210), SITE(124119), t196552, uint32_t(3)); }); });
}
} }
(void)({ const Value t196553 = P15_83344; ({ const Value t196554[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t196555 = T6_83343; ({ const Value t196556[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t196555, NM(204), SITE(124120), t196556, uint32_t(1)); }); })}; invoke(t196553, NM(488), SITE(124121), t196554, uint32_t(5)); }); });
return undefined;
}
// pan 99180
Value w13757(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83577 = c[0]; Value i_83578 = c[1]; Value T6_83579 = c[2]; 
const Value t197159 = K2_83577; needObject(t197159); Value c2_83580 = get(t197159, NM(186), SITE(124531)); Value PX_83581 = get(t197159, NM(523), SITE(124532)); Value PY_83582 = get(t197159, NM(524), SITE(124533)); Value L5_83583 = get(t197159, NM(207), SITE(124534)); Value y_83584 = ({ const Value t197160 = get(K2_83577, NM(104), SITE(124535)); ({ const Value t197161[] = {get(i_83578, NM(103), SITE(124536)), get(i_83578, NM(522), SITE(124537))}; invoke(t197160, NM(81), SITE(124538), t197161, uint32_t(2)); }); });
if (!truthy(({ const Value t197162[] = {K2_83577, i_83578, Value((-240.0)), Value(240.0)}; call(G.wide2_3142, undefined, t197162, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t197163 = c2_83580; invoke(t197163, NM(119), SITE(124539), nullptr, uint32_t(0)); });
{ double e_83585 = 0.0;
for (; (e_83585 <= 20.0); (e_83585 = (e_83585 + 1.0))) {
{
double a2_83586 = ({ double t197165 = (e_83585 / 20.0); (t197165 * G.TAU39_3108); });
(void)({ const Value t197166 = c2_83580; const Value t197167 = element(t197166, (truthy(e_83585) ? TX(257) : TX(258))); ({ const Value t197168[] = {({ const Value t197169[] = {add(get(i_83578, NM(103), SITE(124540)), Value((std::cos(a2_83586) * 230.0))), add(get(i_83578, NM(522), SITE(124541)), Value((std::sin(a2_83586) * 70.0)))}; call(PX_83581, undefined, t197169, uint32_t(2)); }), Value((num(({ const Value t197170[] = {Value((num(y_83584) - 0.5)), add(get(i_83578, NM(522), SITE(124542)), Value((std::sin(a2_83586) * 70.0)))}; call(PY_83582, undefined, t197170, uint32_t(2)); })) - 1.0))}; call(t197167, t197166, t197168, uint32_t(2)); }); });
}
} }
(void)({ const Value t197171 = c2_83580; invoke(t197171, NM(277), SITE(124543), nullptr, uint32_t(0)); });
(void)({ const Value t197178 = ({ const Value t197172 = K2_83577; ({ const Value t197173[] = {({ const Value t197174 = K2_83577; ({ const Value t197175[] = {get(i_83578, NM(522), SITE(124544)), ({ const Value t197176 = L5_83583; ({ const Value t197177[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t197176, NM(193), SITE(124545), t197177, uint32_t(1)); }); })}; invoke(t197174, NM(372), SITE(124546), t197175, uint32_t(2)); }); }), Value(0.92)}; invoke(t197172, NM(479), SITE(124547), t197173, uint32_t(2)); }); }); set(c2_83580, NM(27), t197178, SITE(124548)); t197178; });
(void)({ const Value t197179 = c2_83580; invoke(t197179, NM(204), SITE(124549), nullptr, uint32_t(0)); });
if (less(({ const Value t197180[] = {K2_83577}; call(G.green2_3151, undefined, t197180, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t197181[] = {K2_83577, i_83578, Value((-120.0)), Value(110.0), Value((num(get(i_83578, NM(522), SITE(124550))) - 24.0)), add(get(i_83578, NM(522), SITE(124551)), Value(24.0)), Value((num(y_83584) - 0.4)), Value(0.8)}; call(G.flatWater_3147, undefined, t197181, uint32_t(8)); });
} else {
if ((less(get(get(K2_83577, NM(504), SITE(124552)), NM(608), SITE(124553)), Value(27.0), 1) && less(get(L5_83583, NM(502), SITE(124554)), Value(0.5), 1))) {
{
(void)({ const Value t197184 = ({ const Value t197182 = K2_83577; ({ const Value t197183[] = {get(L5_83583, NM(506), SITE(124555)), Value(0.5)}; invoke(t197182, NM(479), SITE(124556), t197183, uint32_t(2)); }); }); set(c2_83580, NM(27), t197184, SITE(124557)); t197184; });
{ double e_83587 = 0.0;
for (; (e_83587 < 6.0); (e_83587 = (e_83587 + 1.0))) {
(void)({ const Value t197186 = c2_83580; ({ const Value t197187[] = {({ const Value t197188[] = {Value(({ double t197191 = ({ double t197189 = (num(get(i_83578, NM(103), SITE(124558))) - 160.0); (t197189 + (e_83587 * 60.0)); }); (t197191 + (8.0 * std::sin(({ double t197190 = (num(get(K2_83577, NM(507), SITE(124559))) * 0.4); (t197190 + e_83587); })))); })), get(i_83578, NM(522), SITE(124560))}; call(PX_83581, undefined, t197188, uint32_t(2)); }), ({ Value t197193 = add(({ const Value t197192[] = {y_83584, add(get(i_83578, NM(522), SITE(124561)), Value(40.0))}; call(PY_83582, undefined, t197192, uint32_t(2)); }), Value(1.0)); add(t197193, Value(double(i32(e_83587) & i32(1.0)))); }), Value((50.0 * num(get(T6_83579, NM(302), SITE(124562))))), Value(1.2)}; invoke(t197186, NM(46), SITE(124563), t197187, uint32_t(4)); }); });
} }
}
}
}
{ double j_83588 = 0.0;
for (; (j_83588 < 6.0); (j_83588 = (j_83588 + 1.0))) {
(void)({ const Value t197195 = K2_83577; ({ const Value t197196[] = {((j_83588 < 4.0) ? TX(13043) : TX(13042)), Value(({ double t197197 = (num(get(i_83578, NM(103), SITE(124564))) - 40.0); (t197197 + (j_83588 * 15.0)); })), get(i_83578, NM(522), SITE(124565)), made(SHAPE(2037), {Value((truthy(double(i32(j_83588) & i32(1.0))) ? 1.0 : (-1.0))), get(K2_83577, NM(507), SITE(124566))})}; invoke(t197195, NM(1161), SITE(124567), t197196, uint32_t(4)); }); });
} }
return undefined;
}
// windpump 99198
Value w13758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83589 = c[0]; Value i_83590 = c[1]; Value T6_83591 = c[2]; 
if (!truthy(({ const Value t197198[] = {K2_83589, i_83590, Value((-16.0)), Value(16.0)}; call(G.wide2_3142, undefined, t197198, uint32_t(4)); }))) {
return undefined;
}
Value P15_83592 = ({ const Value t197199[] = {K2_83589, i_83590, T6_83591}; call(G.at9_3141, undefined, t197199, uint32_t(3)); });
(void)({ const Value t197200[] = {K2_83589, P15_83592, get(T6_83591, NM(484), SITE(124568)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t197201 = T6_83591; ({ const Value t197202[] = {Value(1.0)}; invoke(t197201, NM(61), SITE(124569), t197202, uint32_t(1)); }); })))))}; call(G.pumpWheel_3144, undefined, t197200, uint32_t(5)); });
(void)({ const Value t197203[] = {K2_83589, P15_83592, get(T6_83591, NM(484), SITE(124570)), Value(2.4), Value(7.0)}; call(G.dam_3145, undefined, t197203, uint32_t(5)); });
(void)({ const Value t197204 = P15_83592; ({ const Value t197205[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T6_83591, NM(49), SITE(124571)), Value(1.4)}; invoke(t197204, NM(210), SITE(124572), t197205, uint32_t(3)); }); });
(void)({ const Value t197206 = P15_83592; ({ const Value t197207[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t197208 = T6_83591; ({ const Value t197209[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t197208, NM(484), SITE(124573), t197209, uint32_t(1)); }); })}; invoke(t197206, NM(488), SITE(124574), t197207, uint32_t(5)); }); });
Value k_83593 = (equal(get(get(K2_83589, NM(504), SITE(124575)), NM(623), SITE(124576)), TX(13078)) ? TX(1688) : TX(1614));
(void)({ const Value t197210[] = {K2_83589, ({ const Value t197211[] = {K2_83589, get(i_83590, NM(516), SITE(124577)), Value((-2.0))}; call(G.day10_3104, undefined, t197211, uint32_t(3)); }), Value(function(w13759, "", 0, {K2_83589, k_83593, i_83590}, 2))}; call(G.show_3106, undefined, t197210, uint32_t(3)); });
(void)({ Value t197212 = add(get(i_83590, NM(103), SITE(124578)), Value(12.0)); Value t197213 = get(i_83590, NM(522), SITE(124579)); Value t197214 = get(i_83590, NM(516), SITE(124580)); f3003(K2_83589, TX(2230), t197212, t197213, Value(5.0), t197214, get(T6_83591, NM(484), SITE(124581)), undefined, undefined); });
return undefined;
}
// pinnacles 99581
Value w13791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83816 = c[0]; Value i_83817 = c[1]; Value T6_83818 = c[2]; 
if (!truthy(({ const Value t198003[] = {K2_83816, i_83817, Value((-200.0)), Value(200.0)}; call(G.wide2_3142, undefined, t198003, uint32_t(4)); }))) {
return undefined;
}
Value P15_83819 = ({ const Value t198004[] = {K2_83816, i_83817, T6_83818}; call(G.at9_3141, undefined, t198004, uint32_t(3)); }); Value rock3_83820 = ({ const Value t198005 = T6_83818; ({ const Value t198006[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t198005, NM(484), SITE(125147), t198006, uint32_t(1)); }); }); Value veg_83821 = ({ const Value t198007 = T6_83818; ({ const Value t198008[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t198007, NM(484), SITE(125148), t198008, uint32_t(1)); }); });
{ double e_83822 = 0.0;
for (; (e_83822 < 5.0); (e_83822 = (e_83822 + 1.0))) {
{
double x_83823 = ({ double t198012 = ((e_83822 - 2.0) * 62.0); (t198012 + (20.0 * num(({ const Value t198010 = T6_83818; ({ const Value t198011[] = {Value(e_83822)}; invoke(t198010, NM(61), SITE(125149), t198011, uint32_t(1)); }); })))); }); double h4_83824 = (80.0 + (110.0 * num(({ const Value t198013 = T6_83818; ({ const Value t198014[] = {Value((e_83822 + 5.0))}; invoke(t198013, NM(61), SITE(125150), t198014, uint32_t(1)); }); })))); double w_83825 = (22.0 + (14.0 * num(({ const Value t198015 = T6_83818; ({ const Value t198016[] = {Value((e_83822 + 10.0))}; invoke(t198015, NM(61), SITE(125151), t198016, uint32_t(1)); }); }))));
(void)({ const Value t198017 = P15_83819; ({ const Value t198018[] = {listed({listed({Value((x_83823 - (w_83825 * 1.9))), Value((-8.0))}), listed({Value((x_83823 - w_83825)), Value((h4_83824 * 0.34))}), listed({Value((x_83823 - (w_83825 * 0.8))), Value((h4_83824 * 0.7))}), listed({Value((x_83823 - (w_83825 * 0.46))), Value((h4_83824 * 0.93))}), listed({Value((x_83823 + (w_83825 * 0.1))), Value(h4_83824)}), listed({Value((x_83823 + (w_83825 * 0.56))), Value((h4_83824 * 0.9))}), listed({Value((x_83823 + (w_83825 * 0.8))), Value((h4_83824 * 0.62))}), listed({Value((x_83823 + (w_83825 * 1.1))), Value((h4_83824 * 0.3))}), listed({Value((x_83823 + (w_83825 * 2.0))), Value((-8.0))})}), rock3_83820}; invoke(t198017, NM(487), SITE(125152), t198018, uint32_t(2)); }); });
(void)({ const Value t198019 = P15_83819; ({ const Value t198020[] = {listed({listed({Value((x_83823 + (w_83825 * 0.1))), Value(h4_83824)}), listed({Value((x_83823 + (w_83825 * 0.56))), Value((h4_83824 * 0.9))}), listed({Value((x_83823 + (w_83825 * 0.8))), Value((h4_83824 * 0.62))}), listed({Value((x_83823 + (w_83825 * 1.1))), Value((h4_83824 * 0.3))}), listed({Value((x_83823 + (w_83825 * 0.5))), Value((h4_83824 * 0.3))}), listed({Value((x_83823 + (w_83825 * 0.3))), Value((h4_83824 * 0.66))})}), ({ const Value t198021[] = {K2_83816}; call(G.SKIRT_3138, undefined, t198021, uint32_t(1)); }), Value(false)}; invoke(t198019, NM(487), SITE(125153), t198020, uint32_t(3)); }); });
(void)({ const Value t198022 = P15_83819; ({ const Value t198023[] = {({ const Value t198024 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t198025[] = {Value(function(w13792, "", 1, {Value(x_83823), Value(w_83825), Value(h4_83824)}, 2))}; invoke(t198024, NM(16), SITE(125154), t198025, uint32_t(1)); }); }), ({ const Value t198026[] = {K2_83816}; call(G.SKIRT_3138, undefined, t198026, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P15_83819, NM(302), SITE(125155))))))}; invoke(t198022, NM(210), SITE(125156), t198023, uint32_t(3)); }); });
(void)({ const Value t198027 = P15_83819; ({ const Value t198028[] = {listed({listed({Value((x_83823 - (w_83825 * 1.9))), Value((-8.0))}), listed({Value((x_83823 - (w_83825 * 1.1))), Value((h4_83824 * 0.3))}), listed({Value((x_83823 - (w_83825 * 0.3))), Value((h4_83824 * 0.2))}), listed({Value((x_83823 + (w_83825 * 0.4))), Value((h4_83824 * 0.32))}), listed({Value((x_83823 + (w_83825 * 1.1))), Value((h4_83824 * 0.26))}), listed({Value((x_83823 + (w_83825 * 2.0))), Value((-8.0))})}), veg_83821, Value(false)}; invoke(t198027, NM(487), SITE(125157), t198028, uint32_t(3)); }); });
(void)({ const Value t198029 = P15_83819; ({ const Value t198030[] = {listed({listed({Value((x_83823 - (w_83825 * 0.5))), Value((h4_83824 * 0.9))}), listed({Value((x_83823 - (w_83825 * 0.1))), Value((h4_83824 * 1.03))}), listed({Value((x_83823 + (w_83825 * 0.4))), Value((h4_83824 * 0.98))}), listed({Value((x_83823 + (w_83825 * 0.5))), Value((h4_83824 * 0.9))})}), veg_83821, Value(false)}; invoke(t198029, NM(487), SITE(125158), t198030, uint32_t(3)); }); });
}
} }
return undefined;
}
// banana2 101088
Value w13952(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84474 = c[0]; 
Value m3_84475 = Value(array()); double n3_84476 = (2.0 + double(i32((num(({ const Value t199767[] = {s2_84474, Value(1.0)}; call(G.hash_268, undefined, t199767, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_84478 = 0.0;
for (; (q2_84478 < n3_84476); (q2_84478 = (q2_84478 + 1.0))) {
{
double x_84479 = ((q2_84478 - ((n3_84476 - 1.0) / 2.0)) * 0.3); double h4_84480 = (0.42 + (0.16 * num(({ const Value t199769[] = {s2_84474, Value(q2_84478), Value(2.0)}; call(G.hash_268, undefined, t199769, uint32_t(3)); }))));
(void)({ const Value t199770 = m3_84475; ({ const Value t199771[] = {({ const Value t199772[] = {Value((x_84479 * 0.7)), Value(0.0), Value(x_84479), Value(h4_84480), Value(0.05), Value(0.035)}; call(G.stick3_3208, undefined, t199772, uint32_t(6)); })}; invoke(t199770, NM(2), SITE(126191), t199771, uint32_t(1)); }); });
{ double i_84481 = 0.0;
for (; (i_84481 < 6.0); (i_84481 = (i_84481 + 1.0))) {
{
Value a2_84482 = ({ Value t199776 = ({ const Value t199774[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_84481 / 5.0))}; call(G.mix3_265, undefined, t199774, uint32_t(3)); }); add(t199776, Value((0.2 * (num(({ const Value t199775[] = {s2_84474, Value(q2_84478), Value(i_84481)}; call(G.hash_268, undefined, t199775, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t199777 = m3_84475; ({ const Value t199778[] = {({ const Value t199779[] = {Value(x_84479), Value(h4_84480), a2_84482, Value((0.42 + (0.12 * num(({ const Value t199780[] = {s2_84474, Value(i_84481), Value((q2_84478 + 5.0))}; call(G.hash_268, undefined, t199780, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_84482)))))), Value(0.1), Value(0.0)}; call(G.frond_3212, undefined, t199779, uint32_t(7)); })}; invoke(t199777, NM(2), SITE(126192), t199778, uint32_t(1)); }); });
}
} }
}
} }
Value g_84477 = ({ const Value t199781[] = {m3_84475}; call(G.many3_3207, undefined, t199781, uint32_t(1)); });
(void)({ const Value t199782 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_84477, NM(57), t199782, SITE(126193)); t199782; });
return g_84477;
}
// banyan 101273
Value w13980(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200023[] = {Value(5.0), ({ const Value t200024[] = {G.banyan_3220}; call(G.mid3_3228, undefined, t200024, uint32_t(1)); })}; call(G.set7_3205, undefined, t200023, uint32_t(2)); });
}
// buddha 102224
Value w14029(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84902 = c[0]; Value i_84903 = c[1]; Value T6_84904 = c[2]; 
const Value t200677 = T6_84904; needObject(t200677); Value r4_84905 = get(t200677, NM(61), SITE(126681)); double m3_84906 = (num(get(T6_84904, NM(302), SITE(126682))) * 1.5); Value P15_84907 = ({ const Value t200678[] = {K2_84902, get(T6_84904, NM(481), SITE(126683)), add(get(T6_84904, NM(8), SITE(126684)), Value(2.0)), Value(m3_84906), get(T6_84904, NM(49), SITE(126685))}; call(G.pen5_3198, undefined, t200678, uint32_t(5)); }); Value q2_84908 = ({ const Value t200679 = T6_84904; ({ const Value t200680[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t200679, NM(484), SITE(126686), t200680, uint32_t(1)); }); }); const Value t200681 = K2_84902; needObject(t200681); Value c2_84909 = get(t200681, NM(186), SITE(126687));
(void)({ const double t200682 = 0.9; set(c2_84909, NM(290), Value(t200682), SITE(126688)); t200682; });
(void)({ const Value t200683 = P15_84907; ({ const Value t200684[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t200685 = T6_84904; ({ const Value t200686[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t200685, NM(484), SITE(126689), t200686, uint32_t(1)); }); })}; invoke(t200683, NM(488), SITE(126690), t200684, uint32_t(5)); }); });
(void)({ const Value t200687 = P15_84907; ({ const Value t200688[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_84908}; invoke(t200687, NM(722), SITE(126691), t200688, uint32_t(2)); }); });
{
Value curls_84910 = ({ const Value t200689 = T6_84904; ({ const Value t200690[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t200689, NM(484), SITE(126692), t200690, uint32_t(1)); }); }); Value dk_84911 = ({ const Value t200691 = K2_84902; ({ const Value t200692[] = {G.BLACK12_3190, Value(0.34)}; invoke(t200691, NM(479), SITE(126693), t200692, uint32_t(2)); }); });
(void)({ const Value t200693 = P15_84907; ({ const Value t200694[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_84910}; invoke(t200693, NM(722), SITE(126694), t200694, uint32_t(2)); }); });
for (Walk t200695(listed({Value((-1.0)), Value(1.0)})); t200695.next();) { Value d_84912 = t200695.now();
{
(void)({ const Value t200696 = P15_84907; ({ const Value t200697[] = {listed({listed({Value((num(d_84912) * 2.6)), Value(23.9)}), listed({Value((num(d_84912) * 3.2)), Value(23.4), Value((num(d_84912) * 2.95)), Value(21.2)}), listed({Value((num(d_84912) * 2.6)), Value(20.6), Value((num(d_84912) * 2.45)), Value(21.6)})}), q2_84908}; invoke(t200696, NM(722), SITE(126695), t200697, uint32_t(2)); }); });
if ((m3_84906 > 1.2)) {
(void)({ const Value t200698 = P15_84907; ({ const Value t200699[] = {listed({listed({Value((num(d_84912) * 0.55)), Value(23.1)}), listed({Value((num(d_84912) * 1.15)), Value(22.7), Value((num(d_84912) * 1.8)), Value(23.2)})}), null, dk_84911}; invoke(t200698, NM(722), SITE(126696), t200699, uint32_t(3)); }); });
}
if ((m3_84906 > 1.2)) {
(void)({ const Value t200700 = P15_84907; ({ const Value t200701[] = {listed({listed({Value((num(d_84912) * 0.4)), Value(23.8)}), listed({Value((num(d_84912) * 1.1)), Value(24.4), Value((num(d_84912) * 1.95)), Value(23.8)})}), null, dk_84911}; invoke(t200700, NM(722), SITE(126697), t200701, uint32_t(3)); }); });
}
}
}
if ((m3_84906 > 1.2)) {
{
(void)({ const Value t200702 = P15_84907; ({ const Value t200703[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_84911}; invoke(t200702, NM(722), SITE(126698), t200703, uint32_t(3)); }); });
(void)({ const Value t200704 = P15_84907; ({ const Value t200705[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_84911, Value(0.8)}; invoke(t200704, NM(210), SITE(126699), t200705, uint32_t(3)); }); });
}
}
}
if ((m3_84906 > 0.7)) {
(void)({ const Value t200706 = P15_84907; ({ const Value t200707[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t200708 = K2_84902; ({ const Value t200709[] = {G.BLACK12_3190, Value(0.28)}; invoke(t200708, NM(479), SITE(126700), t200709, uint32_t(2)); }); }), Value(0.8)}; invoke(t200706, NM(210), SITE(126701), t200707, uint32_t(3)); }); });
}
if (less(get(get(K2_84902, NM(207), SITE(126702)), NM(65), SITE(126703)), Value(0.01), 1)) {
{
(void)({ const Value t200710[] = {K2_84902, ({ const Value t200711 = P15_84907; ({ const Value t200712[] = {Value(0.0)}; invoke(t200711, NM(481), SITE(126704), t200712, uint32_t(1)); }); }), ({ const Value t200713 = P15_84907; ({ const Value t200714[] = {Value(15.0)}; invoke(t200713, NM(485), SITE(126705), t200714, uint32_t(1)); }); }), Value((20.0 * m3_84906)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K2_84902, NM(207), SITE(126706)), NM(65), SITE(126707)))))}; call(G.glow3_3199, undefined, t200710, uint32_t(6)); });
(void)({ const Value t200717 = ({ const Value t200715 = K2_84902; ({ const Value t200716[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K2_84902, NM(207), SITE(126708)), NM(65), SITE(126709)))))}; invoke(t200715, NM(479), SITE(126710), t200716, uint32_t(2)); }); }); set(c2_84909, NM(27), t200717, SITE(126711)); t200717; });
(void)({ const Value t200718 = c2_84909; ({ const Value t200719[] = {({ const Value t200720 = P15_84907; ({ const Value t200721[] = {Value((-6.0))}; invoke(t200720, NM(481), SITE(126712), t200721, uint32_t(1)); }); }), ({ const Value t200722 = P15_84907; ({ const Value t200723[] = {Value(26.0)}; invoke(t200722, NM(485), SITE(126713), t200723, uint32_t(1)); }); }), Value((12.0 * m3_84906)), Value((22.0 * m3_84906))}; invoke(t200718, NM(46), SITE(126714), t200719, uint32_t(4)); }); });
}
}
(void)({ r4_84905; undefined; });
return undefined;
}
// cranes 102651
Value w14055(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85203 = c[0]; Value i_85204 = c[1]; Value T6_85205 = c[2]; 
const Value t201729 = T6_85205; needObject(t201729); Value r4_85206 = get(t201729, NM(61), SITE(127346)); double m3_85207 = Jmax(num(get(T6_85205, NM(302), SITE(127347))), 0.3); Value P15_85208 = ({ const Value t201730[] = {K2_85203, get(T6_85205, NM(481), SITE(127348)), add(get(T6_85205, NM(8), SITE(127349)), Value(2.0)), Value(m3_85207), get(T6_85205, NM(49), SITE(127350))}; call(G.pen5_3198, undefined, t201730, uint32_t(5)); }); Value q2_85209 = ({ const Value t201731 = T6_85205; ({ const Value t201732[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t201731, NM(484), SITE(127351), t201732, uint32_t(1)); }); });
(void)({ const double t201733 = 0.9; set(get(K2_85203, NM(186), SITE(127352)), NM(290), Value(t201733), SITE(127353)); t201733; });
{ double j_85210 = 0.0;
for (; (j_85210 < 4.0); (j_85210 = (j_85210 + 1.0))) {
{
double a2_85211 = ((j_85210 - 1.5) * 62.0); double h4_85212 = (34.0 + (46.0 * num(({ const Value t201735[] = {Value(j_85210)}; call(r4_85206, undefined, t201735, uint32_t(1)); })))); double turn8_85213 = ((std::sin(({ double t201736 = (num(get(K2_85203, NM(507), SITE(127354))) * 0.05); (t201736 + (j_85210 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t201737 = P15_85208; ({ const Value t201738[] = {Value((a2_85211 - 12.0)), Value(0.0), Value(24.0), Value(h4_85212), q2_85209}; invoke(t201737, NM(488), SITE(127355), t201738, uint32_t(5)); }); });
if ((m3_85207 > 0.4)) {
(void)({ const Value t201739 = P15_85208; ({ const Value t201740[] = {({ const Value t201741 = global(NM(122), SITE(127356)); ({ const Value t201742[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14056, "", 2, {Value(a2_85211), Value(h4_85212)}, 2))}; invoke(t201741, NM(123), SITE(127357), t201742, uint32_t(2)); }); }), ({ const Value t201743 = K2_85203; ({ const Value t201744[] = {G.BLACK12_3190, Value(0.22)}; invoke(t201743, NM(479), SITE(127358), t201744, uint32_t(2)); }); }), Value(0.7)}; invoke(t201739, NM(210), SITE(127359), t201740, uint32_t(3)); }); });
}
(void)({ const Value t201745 = P15_85208; ({ const Value t201746[] = {listed({listed({listed({Value((a2_85211 + 15.0)), Value(0.0)}), listed({Value((a2_85211 + 15.0)), Value((h4_85212 + 24.0))})}), listed({listed({Value(((a2_85211 + 15.0) - (12.0 * turn8_85213))), Value((h4_85212 + 18.0))}), listed({Value(((a2_85211 + 15.0) + (40.0 * turn8_85213))), Value((h4_85212 + 18.0))})}), listed({listed({Value((a2_85211 + 15.0)), Value((h4_85212 + 24.0))}), listed({Value(((a2_85211 + 15.0) + (34.0 * turn8_85213))), Value((h4_85212 + 18.0))})}), listed({listed({Value((a2_85211 + 15.0)), Value((h4_85212 + 24.0))}), listed({Value(((a2_85211 + 15.0) - (10.0 * turn8_85213))), Value((h4_85212 + 18.0))})}), listed({listed({Value(((a2_85211 + 15.0) + (26.0 * turn8_85213))), Value((h4_85212 + 18.0))}), listed({Value(((a2_85211 + 15.0) + (26.0 * turn8_85213))), Value((h4_85212 + 4.0))})})}), ({ const Value t201747 = T6_85205; ({ const Value t201748[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t201747, NM(484), SITE(127360), t201748, uint32_t(1)); }); }), Value(1.1)}; invoke(t201745, NM(210), SITE(127361), t201746, uint32_t(3)); }); });
if (less(get(get(K2_85203, NM(207), SITE(127362)), NM(65), SITE(127363)), Value(0.01), 1)) {
(void)({ const Value t201749 = T6_85205; ({ const Value t201750[] = {Value((((a2_85211 + 15.0) * m3_85207) / num(get(T6_85205, NM(302), SITE(127364))))), Value((((h4_85212 + 24.0) * m3_85207) / num(get(T6_85205, NM(302), SITE(127365)))))}; invoke(t201749, NM(24), SITE(127366), t201750, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 102734
Value w14063(const Call& c) { (void)c;   const Value h4_85267 = c.fn->held_()[0];  Value e_85270 = c[0]; 
return ({ const Value t201921[] = {({ const Value t201922 = h4_85267; ({ const Value t201923[] = {e_85270, add(e_85270, Value(2.0))}; invoke(t201922, NM(74), SITE(127466), t201923, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(127465)), undefined, t201921, uint32_t(2)); });
}
// bikes 102882
Value w14074(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85369 = c[0]; Value q2_85370 = c[1]; Value T6_85371 = c[2]; 
const Value t202229 = T6_85371; needObject(t202229); Value r4_85372 = get(t202229, NM(61), SITE(127685)); double n3_85373 = (3.0 + double(i32((num(({ const Value t202230[] = {Value(1.0)}; call(r4_85372, undefined, t202230, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_85374 = double(i32((num(({ const Value t202231[] = {Value(6.0)}; call(r4_85372, undefined, t202231, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_85375 = 0.0;
for (; (e_85375 < n3_85373); (e_85375 = (e_85375 + 1.0))) {
if ((n3_85373 > 3.0)) {
{
const Value t202236 = listOf(({ const Value t202233[] = {K2_85369, ({ Value t202234 = get(q2_85370, NM(103), SITE(127686)); add(t202234, Value(((e_85375 - (n3_85373 / 2.0)) * 0.95))); }), ({ Value t202235 = get(q2_85370, NM(522), SITE(127687)); add(t202235, Value((double(i32(e_85375) & i32(1.0)) * 0.2))); })}; call(G.foot4_3249, undefined, t202233, uint32_t(3)); })); Value x_85376 = element(t202236, 0.0); Value y_85377 = element(t202236, 1.0); Value m3_85378 = element(t202236, 2.0);
(void)({ const Value t202237[] = {({ const Value t202238[] = {K2_85369, x_85376, y_85377, m3_85378, get(T6_85371, NM(190), SITE(127688))}; call(G.pen5_3198, undefined, t202238, uint32_t(5)); }), Value((k_85374 + e_85375)), get(T6_85371, NM(204), SITE(127689))}; call(G.rear_3264, undefined, t202237, uint32_t(3)); });
}
} else {
(void)({ const Value t202239[] = {K2_85369, ({ Value t202240 = get(q2_85370, NM(103), SITE(127690)); add(t202240, Value(((e_85375 - (n3_85373 / 2.0)) * 2.1))); }), get(q2_85370, NM(522), SITE(127691)), Value((k_85374 + e_85375)), Value((less(({ const Value t202241[] = {Value(2.0)}; call(r4_85372, undefined, t202241, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_3265, undefined, t202239, uint32_t(5)); });
}
} }
if (less(({ const Value t202242[] = {Value(3.0)}; call(r4_85372, undefined, t202242, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t202243 = K2_85369; ({ const Value t202244[] = {Value(((num(get(q2_85370, NM(103), SITE(127692))) - (n3_85373 / 2.0)) - 1.0)), get(q2_85370, NM(522), SITE(127693)), ({ Obj* t202245 = object(3); copyInto(t202245, ({ const Value t202246 = K2_85369; ({ const Value t202247[] = {get(q2_85370, NM(532), SITE(127694))}; invoke(t202246, NM(578), SITE(127695), t202247, uint32_t(1)); }); })); t202245->put(NM(361), (less(({ const Value t202248[] = {Value(4.0)}; call(r4_85372, undefined, t202248, uint32_t(1)); }), Value(0.5), 0) ? TX(636) : TX(509))); t202245->put(NM(370), Value(1.0)); Value{t202245}; })}; invoke(t202243, NM(579), SITE(127696), t202244, uint32_t(3)); }); });
}
if (less(({ const Value t202249[] = {Value(5.0)}; call(r4_85372, undefined, t202249, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202250 = K2_85369; ({ const Value t202251[] = {add(add(get(q2_85370, NM(103), SITE(127697)), Value((n3_85373 / 2.0))), Value(1.0)), get(q2_85370, NM(522), SITE(127698)), ({ Obj* t202252 = object(4); copyInto(t202252, ({ const Value t202253 = K2_85369; ({ const Value t202254[] = {add(get(q2_85370, NM(532), SITE(127699)), Value(4.0))}; invoke(t202253, NM(578), SITE(127700), t202254, uint32_t(1)); }); })); t202252->put(NM(361), TX(509)); t202252->put(NM(370), Value((-1.0))); t202252->put(NM(84), TX(1078)); Value{t202252}; })}; invoke(t202250, NM(579), SITE(127701), t202251, uint32_t(3)); }); });
}
return undefined;
}
// pupils 102903
Value w14077(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85389 = c[0]; Value q2_85390 = c[1]; Value T6_85391 = c[2]; 
double dir_85392 = (less(({ const Value t202280 = T6_85391; ({ const Value t202281[] = {Value(3.0)}; invoke(t202280, NM(61), SITE(127729), t202281, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85393 = (Jmod(({ double t202284 = (num(get(K2_85389, NM(507), SITE(127730))) * 2.6); (t202284 + (num(({ const Value t202282 = T6_85391; ({ const Value t202283[] = {Value(1.0)}; invoke(t202282, NM(61), SITE(127731), t202283, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_85394 = (3.0 + double(i32((num(({ const Value t202285 = T6_85391; ({ const Value t202286[] = {Value(2.0)}; invoke(t202285, NM(61), SITE(127732), t202286, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_85395 = double(i32((num(({ const Value t202287 = T6_85391; ({ const Value t202288[] = {Value(5.0)}; invoke(t202287, NM(61), SITE(127733), t202288, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_85396 = 0.0;
for (; (j_85396 < n3_85394); (j_85396 = (j_85396 + 1.0))) {
{
Value X_85397 = ({ Value t202292 = ({ Value t202290 = add(get(q2_85390, NM(103), SITE(127734)), Value((dir_85392 * u_85393))); add(t202290, Value((j_85396 * 2.3))); }); add(t202292, Value((0.4 * std::sin(({ double t202291 = (num(get(K2_85389, NM(507), SITE(127735))) * 0.4); (t202291 + j_85396); }))))); }); Value z_85398 = ({ Value t202293 = get(q2_85390, NM(522), SITE(127736)); add(t202293, Value((double(i32(j_85396) & i32(1.0)) * 0.5))); });
(void)({ const Value t202294 = K2_85389; ({ const Value t202295[] = {made(SHAPE(2081), {TX(2166), X_85397, Value(dir_85392), Value(2.6), Value(1.8), ({ Value t202296 = G.BIKES_3261; element(t202296, Jmod((k_85395 + j_85396), 7.0)); }), TX(12860), Value(u_85393), Value(1.0), Value(1.0)}), z_85398, get(get(K2_85389, NM(515), SITE(127737)), NM(42), SITE(127738))}; invoke(t202294, NM(1604), SITE(127739), t202295, uint32_t(3)); }); });
const Value t202298 = listOf(({ const Value t202297[] = {K2_85389, X_85397, z_85398}; call(G.foot4_3249, undefined, t202297, uint32_t(3)); })); Value x_85399 = element(t202298, 0.0); Value y_85400 = element(t202298, 1.0); Value m3_85401 = element(t202298, 2.0); Value P15_85402 = ({ const Value t202299[] = {K2_85389, x_85399, y_85400, m3_85401, get(T6_85391, NM(190), SITE(127740)), Value(dir_85392)}; call(G.pen5_3198, undefined, t202299, uint32_t(6)); }); double fl_85403 = (0.1 * std::sin(({ double t202300 = (num(get(K2_85389, NM(507), SITE(127741))) * 7.0); (t202300 + j_85396); })));
if (less(m3_85401, Value(4.0), 1)) {
{
(void)({ const Value t202301 = P15_85402; ({ const Value t202302[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_85403))}), listed({Value((-0.86)), Value((0.5 + fl_85403))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t202303 = T6_85391; ({ const Value t202304[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t202303, NM(204), SITE(127742), t202304, uint32_t(1)); }); })}; invoke(t202301, NM(487), SITE(127743), t202302, uint32_t(2)); }); });
if ((Jmod(j_85396, 2.0) == 0.0)) {
(void)({ const Value t202305[] = {K2_85389, add(x_85399, Value(((0.1 * num(m3_85401)) * dir_85392))), y_85400, m3_85401, Value(1.72), Value(0.24)}; call(G.cone4_3247, undefined, t202305, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// fronts8 104306
Value w14142(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85848 = c[0]; 
Value t_85849 = ({ const Value t203417 = get(K2_85848, NM(450), SITE(128517)); ({ const Value t203418[] = {Value(function(w14143, "", 1, {K2_85848}, 2))}; invoke(t203417, NM(208), SITE(128518), t203418, uint32_t(1)); }); }); Value look7_85850 = ({ const Value t203421 = t_85849; !truthy(t203421) ? t203421 : get(({ const Value t203419[] = {K2_85848, Value((num(({ Value t203420 = get(t_85849, NM(103), SITE(128519)); add(t203420, get(t_85849, NM(101), SITE(128520))); })) / 2.0))}; call(G.region_3281, undefined, t203419, uint32_t(2)); }), NM(256), SITE(128521)); });
if (equal(look7_85850, TX(53))) {
(void)f3208(K2_85848);
} else {
if (equal(look7_85850, TX(572))) {
(void)f3226(K2_85848);
} else {
(void)({ const Value t203422 = G.view5_3268; ({ const Value t203423[] = {K2_85848}; invoke(t203422, NM(1491), SITE(128522), t203423, uint32_t(1)); }); });
}
}
return undefined;
}
// function 104582
Value w14166(const Call& c) { (void)c;   const Value d_86044 = c.fn->held_()[0];  const Value t204145 = listOf(c[0]); Value a2_86046 = element(t204145, 0.0); Value b_86047 = element(t204145, 1.0); 
return listed({Value((num(a2_86046) * num(d_86044))), b_86047});
}
// species 107933
Value w14420(const Call& c) { (void)c;     Value r4_87628 = c[0]; 
return (less(r4_87628, Value(0.34), 0) ? listed({TX(2230), Value(3.0), Value(6.0)}) : (less(r4_87628, Value(0.48), 0) ? listed({TX(647), Value(5.0), Value(9.0)}) : (less(r4_87628, Value(0.62), 0) ? listed({TX(13076), Value(5.0), Value(9.0)}) : (less(r4_87628, Value(0.7), 0) ? listed({TX(13190), Value(7.0), Value(12.0)}) : (less(r4_87628, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2017), Value(0.8), Value(1.8)}))))));
}
// function 108511
Value w14478(const Call& c) { (void)c;     const Value t208850 = listOf(c[0]); Value k_87791 = element(t208850, 0.0); Value f3_87792 = element(t208850, 1.0); 
return listed({k_87791, Value(function(w14479, "", 1, {f3_87792}, 2))});
}
// seaoats 109712
Value w14586(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209518[] = {G.seaoats_3461}; call(G.soft4_3462, undefined, t209518, uint32_t(1)); });
}
// parasail 110305
Value w14611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88345 = c[0]; Value i_88346 = c[1]; Value T6_88347 = c[2]; 
const Value t210030 = K2_88345; needObject(t210030); Value c2_88348 = get(t210030, NM(186), SITE(132372)); Value css12_88349 = get(t210030, NM(479), SITE(132373)); Value L5_88350 = get(t210030, NM(207), SITE(132374)); Value time_88351 = get(t210030, NM(507), SITE(132375)); double a2_88352 = (1.0 - num(({ const Value t210031[] = {get(L5_88350, NM(65), SITE(132376)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t210031, uint32_t(3)); })));
if (((a2_88352 < 0.02) || less(get(get(K2_88345, NM(504), SITE(132377)), NM(542), SITE(132378)), Value(0.3), 1))) {
return undefined;
}
double q__88353 = ({ double t210034 = (num(time_88351) * 0.045); (t210034 + (num(({ const Value t210032 = T6_88347; ({ const Value t210033[] = {Value(2.0)}; invoke(t210032, NM(61), SITE(132379), t210033, uint32_t(1)); }); })) * 6.0)); }); double u_88354 = (130.0 * std::sin(q__88353)); double lean6_88355 = std::cos(q__88353); double dir_88356 = ((lean6_88355 < 0.0) ? (-1.0) : 1.0); Value z_88357 = get(i_88346, NM(522), SITE(132380)); double m3_88358 = ({ Value t210035 = get(K2_88345, NM(116), SITE(132381)); (num(t210035) / num(add(z_88357, get(K2_88345, NM(517), SITE(132382))))); }); Value P15_88359 = ({ const Value t210036[] = {K2_88345, ({ const Value t210037 = K2_88345; ({ const Value t210038[] = {add(get(i_88346, NM(103), SITE(132383)), Value(u_88354)), z_88357}; invoke(t210037, NM(523), SITE(132384), t210038, uint32_t(2)); }); }), ({ const Value t210039 = K2_88345; ({ const Value t210040[] = {Value(0.0), z_88357}; invoke(t210039, NM(524), SITE(132385), t210040, uint32_t(2)); }); }), Value((m3_88358 * 1.4)), get(T6_88347, NM(49), SITE(132386)), Value(dir_88356)}; call(G.pen5_3198, undefined, t210036, uint32_t(6)); });
(void)({ const Value t210041 = c2_88348; invoke(t210041, NM(35), SITE(132387), nullptr, uint32_t(0)); });
(void)({ const double t210042 = a2_88352; set(c2_88348, NM(30), Value(t210042), SITE(132388)); t210042; });
(void)({ const double t210043 = 0.9; set(c2_88348, NM(290), Value(t210043), SITE(132389)); t210043; });
(void)({ const Value t210044[] = {K2_88345, P15_88359, Value(0.0), Value(9.0), ({ const Value t210045 = T6_88347; ({ const Value t210046[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t210045, NM(484), SITE(132390), t210046, uint32_t(1)); }); }), made(SHAPE(575), {Value(1.0)})}; call(G.boat2_3432, undefined, t210044, uint32_t(6)); });
(void)({ const Value t210047 = P15_88359; ({ const Value t210048[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t210049[] = {G.WHITE17_3434, Value((0.5 * std::fabs(lean6_88355)))}; call(css12_88349, undefined, t210049, uint32_t(2)); }), Value(false)}; invoke(t210047, NM(487), SITE(132391), t210048, uint32_t(3)); }); });
double x_88360 = ((-26.0) * std::fabs(lean6_88355)); double y_88361 = (22.0 + (1.5 * std::sin((num(time_88351) * 0.5))));
(void)({ const Value t210050 = P15_88359; ({ const Value t210051[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_88360), Value(y_88361)})}), listed({listed({Value(x_88360), Value(y_88361)}), listed({Value((x_88360 - 4.6)), Value((y_88361 + 7.0))})}), listed({listed({Value(x_88360), Value(y_88361)}), listed({Value((x_88360 + 4.6)), Value((y_88361 + 7.0))})}), listed({listed({Value(x_88360), Value(y_88361)}), listed({Value(x_88360), Value((y_88361 + 8.4))})})}), ({ const Value t210052[] = {get(K2_88345, NM(49), SITE(132392)), Value(0.5)}; call(css12_88349, undefined, t210052, uint32_t(2)); }), Value(0.7)}; invoke(t210050, NM(210), SITE(132393), t210051, uint32_t(3)); }); });
{ double e_88362 = 0.0;
for (; (e_88362 < 6.0); (e_88362 = (e_88362 + 1.0))) {
{

(void)({ const Value t210054 = P15_88359; ({ const Value t210055[] = {listed({f14612(e_88362, x_88360, y_88361), f14612((e_88362 + 0.5), x_88360, y_88361), f14612((e_88362 + 1.0), x_88360, y_88361), listed({Value((x_88360 + (((e_88362 + 1.0) - 3.0) * 1.5))), Value((y_88361 + 7.4))}), listed({Value((x_88360 + ((e_88362 - 3.0) * 1.5))), Value((y_88361 + 7.4))})}), ({ const Value t210056 = T6_88347; ({ const Value t210057[] = {({ Value t210060 = G.SHADE_3441; element(t210060, ((Jmod(num(({ double t210059 = e_88362; add(Value(t210059), get(i_88346, NM(516), SITE(132395))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t210058 = get(i_88346, NM(516), SITE(132394)); add(t210058, Value((double(i32(e_88362) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t210056, NM(484), SITE(132396), t210057, uint32_t(1)); }); }), Value(false)}; invoke(t210054, NM(487), SITE(132397), t210055, uint32_t(3)); }); });
}
} }
(void)({ const Value t210061 = P15_88359; ({ const Value t210062[] = {Value((x_88360 - 0.3)), Value((y_88361 - 1.4)), Value(0.6), Value(1.4), ({ const Value t210063 = T6_88347; ({ const Value t210064[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t210063, NM(484), SITE(132398), t210064, uint32_t(1)); }); }), Value(false)}; invoke(t210061, NM(488), SITE(132399), t210062, uint32_t(6)); }); });
(void)({ const Value t210065 = c2_88348; invoke(t210065, NM(40), SITE(132400), nullptr, uint32_t(0)); });
return undefined;
}
// function 110911
Value w14660(const Call& c) { (void)c;     Value x_88772 = c[0]; 
return listed({listed({x_88772, Value(0.4)}), listed({x_88772, Value(6.9)})});
}
// turtlenest 111104
Value w14677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88898 = c[0]; Value q2_88899 = c[1]; Value T6_88900 = c[2]; 
Value P15_88901 = ({ const Value t211924[] = {K2_88898, T6_88900}; call(G.small6_3446, undefined, t211924, uint32_t(2)); });
for (Walk t211925(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t211925.next();) { Value a2_88902 = t211925.now();
(void)({ const Value t211926 = P15_88901; ({ const Value t211927[] = {listed({listed({listed({a2_88902, Value(0.0)}), listed({a2_88902, Value(1.1)})})}), ({ const Value t211928 = T6_88900; ({ const Value t211929[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t211928, NM(204), SITE(133477), t211929, uint32_t(1)); }); }), Value(1.4)}; invoke(t211926, NM(210), SITE(133478), t211927, uint32_t(3)); }); });
}
(void)({ const Value t211930 = P15_88901; ({ const Value t211931[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t211932 = T6_88900; ({ const Value t211933[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t211932, NM(204), SITE(133479), t211933, uint32_t(1)); }); }), Value(1.2)}; invoke(t211930, NM(210), SITE(133480), t211931, uint32_t(3)); }); });
(void)({ const Value t211934 = P15_88901; ({ const Value t211935[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t211936 = T6_88900; ({ const Value t211937[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t211936, NM(204), SITE(133481), t211937, uint32_t(1)); }); })}; invoke(t211934, NM(488), SITE(133482), t211935, uint32_t(5)); }); });
(void)({ const Value t211938 = P15_88901; ({ const Value t211939[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t211940 = T6_88900; ({ const Value t211941[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211940, NM(204), SITE(133483), t211941, uint32_t(1)); }); }), Value(false)}; invoke(t211938, NM(349), SITE(133484), t211939, uint32_t(5)); }); });
(void)({ const Value t211942 = P15_88901; ({ const Value t211943[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t211944 = T6_88900; ({ const Value t211945[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211944, NM(204), SITE(133485), t211945, uint32_t(1)); }); }), Value(false)}; invoke(t211942, NM(349), SITE(133486), t211943, uint32_t(5)); }); });
(void)({ const Value t211946 = P15_88901; ({ const Value t211947[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t211948 = T6_88900; ({ const Value t211949[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211948, NM(204), SITE(133487), t211949, uint32_t(1)); }); }), Value(1.2)}; invoke(t211946, NM(210), SITE(133488), t211947, uint32_t(3)); }); });
return undefined;
}
// B5 111826
Value w14746(const Call& c) { (void)c;     Value w_89319 = c[0]; Value d_89320 = c[1]; Value h4_89321 = c[2]; Value m3_89322 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_89319, d_89320, h4_89321}), m3_89322});
}
// oysterdock 113041
Value w14819(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89785 = c[0]; Value i_89786 = c[1]; Value T6_89787 = c[2]; 
Value F6_89788 = ({ const Value t214458[] = {K2_89785, i_89786, T6_89787}; call(G.float_3447, undefined, t214458, uint32_t(3)); }); Value P15_89789 = ({ const Value t214459[] = {K2_89785, ({ const Value t214460 = F6_89788; ({ const Value t214461[] = {Value(0.0)}; invoke(t214460, NM(481), SITE(135021), t214461, uint32_t(1)); }); }), ({ const Value t214462 = F6_89788; ({ const Value t214463[] = {Value(1.2)}; invoke(t214462, NM(485), SITE(135022), t214463, uint32_t(1)); }); }), get(F6_89788, NM(302), SITE(135023)), get(T6_89787, NM(49), SITE(135024))}; call(G.pen5_3198, undefined, t214459, uint32_t(5)); }); const Value t214464 = T6_89787; needObject(t214464); Value mat5_89790 = get(t214464, NM(484), SITE(135025)); Value r4_89791 = get(t214464, NM(61), SITE(135026)); Value wood5_89792 = ({ const Value t214465[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_89790, undefined, t214465, uint32_t(1)); }); Value Q6_89793 = ({ const Value t214466[] = {K2_89785, i_89786, T6_89787, add(get(i_89786, NM(522), SITE(135027)), Value(6.0))}; call(G.float_3447, undefined, t214466, uint32_t(4)); });
(void)({ const Value t214467 = P15_89789; ({ const Value t214468[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood5_89792}; invoke(t214467, NM(488), SITE(135028), t214468, uint32_t(5)); }); });
(void)({ const Value t214469 = P15_89789; ({ const Value t214470[] = {({ const Value t214471[] = {P15_89789, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__3548, undefined, t214471, uint32_t(6)); }), wood5_89792, Value(Jmax(1.3, (0.24 * num(get(P15_89789, NM(302), SITE(135029))))))}; invoke(t214469, NM(210), SITE(135030), t214470, uint32_t(3)); }); });
(void)({ const Value t214472[] = {K2_89785, P15_89789, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t214473[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_89790, undefined, t214473, uint32_t(1)); }), ({ const Value t214474[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_89790, undefined, t214474, uint32_t(1)); }), Value(double(i32(num(get(i_89786, NM(516), SITE(135031)))) & i32(1023.0))), made(SHAPE(2131), {Value(3.0), Value(2.0)})}; call(G.cabin_3547, undefined, t214472, uint32_t(10)); });
(void)({ const Value t214475 = P15_89789; ({ const Value t214476[] = {({ Value t214477 = listed({TX(13466), TX(13467), TX(13468)}); element(t214477, Jmod(num(get(i_89786, NM(516), SITE(135032))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t214478[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_89790, undefined, t214478, uint32_t(1)); })}; invoke(t214475, NM(39), SITE(135033), t214476, uint32_t(5)); }); });
(void)({ const Value t214479 = P15_89789; ({ const Value t214480[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t214481[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_89790, undefined, t214481, uint32_t(1)); })}; invoke(t214479, NM(487), SITE(135034), t214480, uint32_t(2)); }); });
{ double e_89794 = 0.0;
for (; (e_89794 < 14.0); (e_89794 = (e_89794 + 1.0))) {
(void)({ const Value t214483 = P15_89789; ({ const Value t214484[] = {Value(((-2.6) + (7.0 * num(({ const Value t214485[] = {Value(e_89794)}; call(r4_89791, undefined, t214485, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t214486[] = {Value((e_89794 + 20.0))}; call(r4_89791, undefined, t214486, uint32_t(1)); }))))), Value(0.2), ({ const Value t214487[] = {(truthy(double(i32(e_89794) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_89790, undefined, t214487, uint32_t(1)); }), Value(false)}; invoke(t214483, NM(349), SITE(135035), t214484, uint32_t(5)); }); });
} }
{ double e_89795 = 0.0;
for (; (e_89795 < 3.0); (e_89795 = (e_89795 + 1.0))) {
{
double x_89796 = (10.0 + (e_89795 * 9.0)); double b_89797 = (0.06 * std::sin(num(({ Value t214489 = get(K2_89785, NM(507), SITE(135036)); add(t214489, Value((e_89795 * 2.0))); })))); Value B14_89798 = ({ const Value t214490[] = {K2_89785, ({ const Value t214491 = Q6_89793; ({ const Value t214492[] = {Value(0.0)}; invoke(t214491, NM(481), SITE(135037), t214492, uint32_t(1)); }); }), ({ const Value t214493 = Q6_89793; ({ const Value t214494[] = {Value(b_89797)}; invoke(t214493, NM(485), SITE(135038), t214494, uint32_t(1)); }); }), get(Q6_89793, NM(302), SITE(135039)), get(Q6_89793, NM(190), SITE(135040))}; call(G.pen5_3198, undefined, t214490, uint32_t(5)); });
(void)({ const Value t214495[] = {K2_89785, B14_89798, Value(x_89796), Value(6.6), ({ const Value t214496[] = {(truthy(double(i32(e_89795) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_89790, undefined, t214496, uint32_t(1)); }), made(SHAPE(575), {Value(0.6)})}; call(G.boat2_3432, undefined, t214495, uint32_t(6)); });
(void)({ const Value t214497 = B14_89798; ({ const Value t214498[] = {Value((x_89796 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t214499[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_89790, undefined, t214499, uint32_t(1)); })}; invoke(t214497, NM(488), SITE(135041), t214498, uint32_t(5)); }); });
if (truthy(({ const bool t214501 = !(e_89795 == 1.0); !t214501 ? Value(t214501) : ({ const Value t214500[] = {K2_89785}; call(G.day13_3513, undefined, t214500, uint32_t(1)); }); }))) {
{
(void)({ const Value t214502[] = {K2_89785, B14_89798, Value((x_89796 - 1.6)), Value(0.7), ({ const Value t214503[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_89790, undefined, t214503, uint32_t(1)); }), ({ const Value t214504[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89790, undefined, t214504, uint32_t(1)); }), Value(0.0)}; call(G.body_3518, undefined, t214502, uint32_t(7)); });
double s2_89799 = (0.4 * std::sin(({ double t214505 = (num(get(K2_89785, NM(507), SITE(135042))) * 1.4); (t214505 + e_89795); })));
(void)({ const Value t214506 = B14_89798; ({ const Value t214507[] = {listed({listed({listed({Value((x_89796 - 1.5)), Value(1.6)}), listed({Value((x_89796 - 4.6)), Value(((-0.3) + (s2_89799 * 0.2)))})}), listed({listed({Value((x_89796 - 1.7)), Value((3.6 + s2_89799))}), listed({Value((x_89796 - 3.9)), Value((-0.3))})})}), ({ const Value t214508[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89790, undefined, t214508, uint32_t(1)); }), Value(1.2)}; invoke(t214506, NM(210), SITE(135043), t214507, uint32_t(3)); }); });
}
} else {
(void)({ const Value t214509 = B14_89798; ({ const Value t214510[] = {listed({listed({listed({Value((x_89796 - 3.0)), Value(1.0)}), listed({Value((x_89796 + 1.0)), Value(3.4)})})}), ({ const Value t214511[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89790, undefined, t214511, uint32_t(1)); }), Value(1.2)}; invoke(t214509, NM(210), SITE(135044), t214510, uint32_t(3)); }); });
}
}
} }
for (Walk t214512(listed({Value(7.0), Value(13.0)})); t214512.next();) { Value a2_89800 = t214512.now();
(void)({ const Value t214513 = K2_89785; ({ const Value t214514[] = {TX(1251), add(get(i_89786, NM(103), SITE(135045)), a2_89800), get(i_89786, NM(522), SITE(135046)), made(SHAPE(2118), {({ const Value t214515 = P15_89789; ({ const Value t214516[] = {Value(1.05)}; invoke(t214515, NM(485), SITE(135047), t214516, uint32_t(1)); }); }), Value(1.0), TX(13417)})}; invoke(t214513, NM(1161), SITE(135048), t214514, uint32_t(4)); }); });
}
(void)({ const Value t214517[] = {K2_89785, P15_89789, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214517, uint32_t(6)); });
return undefined;
}
// kindOf6 114161
Value w14931(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90568 = c[0]; Value b_90569 = c[1]; 
Value h4_90570 = ({ const Value t216919[] = {sd_90568, Value(2700.0), b_90569}; call(G.hash_268, undefined, t216919, uint32_t(3)); });
return ((f14932(b_90569, sd_90568) && !f14932(Value((num(b_90569) - 1.0)), sd_90568)) ? TX(13492) : (less(h4_90570, Value(0.5), 0) ? TX(2248) : ((less(h4_90570, Value(0.74), 0) || f14932(b_90569, sd_90568)) ? TX(32) : TX(2248))));
}
// ok 114387
Value w14961(const Call& c) { Globals& G = *now_; (void)c;     Value e_90675 = c[0]; 
return ({ const Value t217204 = ({ const Value t217203[] = {e_90675}; call(G.day14_3579, undefined, t217203, uint32_t(1)); }); !truthy(t217204) ? t217204 : Value(less(get(get(e_90675, NM(504), SITE(136526)), NM(542), SITE(136527)), Value(0.15), 0)); });
}
// function 114429
Value w14963(const Call& c) { (void)c;     Value e_90678 = c[0]; 
return Value(less(get(get(e_90678, NM(504), SITE(136529)), NM(542), SITE(136530)), Value(0.3), 0));
}
// sport 116448
Value w15145(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91408 = c[0]; Value w_91409 = c[1]; Value h4_91410 = c[2]; Value sd_91411 = c[3]; Value n3_91412 = c[4]; 
double t_91413 = Jmod((Jmod(num(n3_91412), 5.0) + 5.0), 5.0); double H7_91414 = Jmin(num(h4_91410), 10.0); Value st6_91415 = ({ Value t218422 = G.STONE3_3655; element(t218422, Jmod(num(sd_91411), 5.0)); }); double u_91416 = Jmod((Jmod(std::floor((num(n3_91412) / 5.0)), 3.0) + 3.0), 3.0); Value col_91417 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_91413 + (u_91416 * (truthy(t_91413) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t218423 = B14_91408; ({ const Value t218424[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_91414), st6_91415}; invoke(t218423, NM(488), SITE(137201), t218424, uint32_t(5)); }); });
(void)({ const Value t218425 = B14_91408; ({ const Value t218426[] = {listed({listed({Value((-7.2)), Value(H7_91414)}), listed({Value((-7.2)), Value((H7_91414 + 0.8))}), listed({Value(0.0), Value((H7_91414 + 2.0)), Value(7.2), Value((H7_91414 + 0.8))}), listed({Value(7.2), Value(H7_91414)})}), col_91417}; invoke(t218425, NM(487), SITE(137202), t218426, uint32_t(2)); }); });
(void)({ const Value t218427 = B14_91408; ({ const Value t218428[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H7_91414 - 2.2)), ({ const Value t218429 = B14_91408; ({ const Value t218430[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t218429, NM(220), SITE(137203), t218430, uint32_t(3)); }); }), Value(0.7)}; invoke(t218427, NM(488), SITE(137204), t218428, uint32_t(6)); }); });
Value F6_91418 = (truthy(get(B14_91408, NM(126), SITE(137205))) ? ({ const Value t218431[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_3673, undefined, t218431, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_91413 == 0.0)) {
{
(void)({ const Value t218432 = B14_91408; ({ const Value t218433[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t218434[] = {B14_91408, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim4_3674, undefined, t218434, uint32_t(3)); }), Value(0.4)}; invoke(t218432, NM(488), SITE(137206), t218433, uint32_t(6)); }); });
for (Walk t218435(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t218435.next();) { Value x_91423 = t218435.now();
{
(void)({ const Value t218436 = B14_91408; ({ const Value t218437[] = {x_91423, Value(2.0), Value(0.15), F6_91418}; invoke(t218436, NM(349), SITE(137207), t218437, uint32_t(4)); }); });
(void)({ const Value t218438 = B14_91408; ({ const Value t218439[] = {listed({listed({Value((num(x_91423) - 0.2)), Value(1.95)}), listed({Value((num(x_91423) - 0.7)), Value(2.3)})}), F6_91418, Value(0.1)}; invoke(t218438, NM(49), SITE(137208), t218439, uint32_t(3)); }); });
}
}
(void)({ const Value t218440 = B14_91408; ({ const Value t218441[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t218440, NM(49), SITE(137209), t218441, uint32_t(3)); }); });
(void)({ const Value t218442 = B14_91408; ({ const Value t218443[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE19_3668}; invoke(t218442, NM(488), SITE(137210), t218443, uint32_t(5)); }); });
(void)f15146(Value(4.4), Value(4.75), 1.0, B14_91408, F6_91418);
}
} else {
if ((t_91413 == 1.0)) {
{
{ double i_91424 = 0.0;
for (; (i_91424 < 40.0); (i_91424 = (i_91424 + 1.0))) {
(void)({ const Value t218445 = B14_91408; ({ const Value t218446[] = {Value(((-6.2) + (12.4 * num(({ const Value t218447[] = {sd_91411, Value(i_91424)}; call(G.hash_268, undefined, t218447, uint32_t(2)); }))))), Value((1.0 + ((H7_91414 - 3.0) * num(({ const Value t218448[] = {sd_91411, Value(i_91424), Value(2.0)}; call(G.hash_268, undefined, t218448, uint32_t(3)); }))))), Value(0.12), ({ Value t218449 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t218449, double(i32(i_91424) & i32(3.0))); })}; invoke(t218445, NM(349), SITE(137211), t218446, uint32_t(4)); }); });
} }
for (Walk t218450(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t218450.next();) { const Value t218451 = listOf(t218450.now()); Value x_91425 = element(t218451, 0.0); Value y_91426 = element(t218451, 1.0);
{
(void)f15146(x_91425, y_91426, 1.0, B14_91408, F6_91418);
(void)({ const Value t218452 = B14_91408; ({ const Value t218453[] = {listed({listed({x_91425, add(y_91426, Value(1.2))}), listed({add(x_91425, Value(0.1)), Value((H7_91414 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t218452, NM(49), SITE(137212), t218453, uint32_t(3)); }); });
}
}
}
} else {
if ((t_91413 == 2.0)) {
{
for (Walk t218454(listed({Value((-5.6)), Value(4.0)})); t218454.next();) { Value x_91427 = t218454.now();
{
(void)({ const Value t218455 = B14_91408; ({ const Value t218456[] = {listed({listed({x_91427, Value(0.8)}), listed({x_91427, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t218455, NM(49), SITE(137213), t218456, uint32_t(3)); }); });
(void)({ const Value t218457 = B14_91408; ({ const Value t218458[] = {add(x_91427, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE19_3668, Value(0.5)}; invoke(t218457, NM(488), SITE(137214), t218458, uint32_t(6)); }); });
}
}
(void)f15146(Value((-2.8)), Value(2.6), 1.0, B14_91408, F6_91418);
(void)f15146(Value((-0.4)), Value(0.8), MISSING, B14_91408, F6_91418);
(void)f15146(Value(2.0), Value(1.4), 1.0, B14_91408, F6_91418);
(void)({ const Value t218459 = B14_91408; ({ const Value t218460[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t218459, NM(349), SITE(137215), t218460, uint32_t(4)); }); });
}
} else {
if ((t_91413 == 3.0)) {
{
for (Walk t218461(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t218461.next();) { Value x_91428 = t218461.now();
{
(void)f15146(x_91428, Value(0.8), 1.0, B14_91408, F6_91418);
(void)({ const Value t218462 = B14_91408; ({ const Value t218463[] = {listed({listed({Value((num(x_91428) - 0.5)), Value(0.85)}), listed({add(x_91428, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t218462, NM(49), SITE(137216), t218463, uint32_t(3)); }); });
(void)({ const Value t218464 = B14_91408; ({ const Value t218465[] = {listed({listed({add(x_91428, Value(0.9)), Value(1.0)}), listed({add(x_91428, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t218464, NM(49), SITE(137217), t218465, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t218466 = B14_91408; ({ const Value t218467[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t218466, NM(49), SITE(137218), t218467, uint32_t(3)); }); });
for (Walk t218468(listed({Value((-3.0)), Value(3.2)})); t218468.next();) { Value x_91429 = t218468.now();
(void)f15146(x_91429, Value(0.8), 1.0, B14_91408, F6_91418);
}
(void)({ const Value t218469 = B14_91408; ({ const Value t218470[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t218469, NM(49), SITE(137219), t218470, uint32_t(3)); }); });
}
}
}
}
}
{ double x_91430 = (-6.6);
for (; (x_91430 < 6.8); (void)(x_91430 = (x_91430 + 2.2))) {
(void)({ const Value t218472 = B14_91408; ({ const Value t218473[] = {listed({listed({Value(x_91430), Value(0.8)}), listed({Value(x_91430), Value((H7_91414 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t218472, NM(49), SITE(137220), t218473, uint32_t(3)); }); });
} }
(void)({ const Value t218474 = B14_91408; ({ const Value t218475[] = {Value((-3.4)), Value((H7_91414 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B14_91408, NM(126), SITE(137222))) ? ({ const Value t218476[] = {({ const Value t218477 = col_91417; ({ const Value t218478[] = {Value(function(w15147, "", 1, {}, 2))}; invoke(t218477, NM(16), SITE(137221), t218478, uint32_t(1)); }); })}; call(G.css4_3673, undefined, t218476, uint32_t(1)); }) : col_91417), Value(0.4)}; invoke(t218474, NM(488), SITE(137223), t218475, uint32_t(6)); }); });
(void)({ const Value t218479 = B14_91408; ({ const Value t218480[] = {element(element(G.HALLS2_3684, u_91416), t_91413), Value(0.0), Value((H7_91414 - 1.05)), Value(0.66), G.WHITE19_3668}; invoke(t218479, NM(39), SITE(137224), t218480, uint32_t(5)); }); });
(void)({ const Value t218481[] = {B14_91408, Value(5.3), Value(1.3), Value(2.3), col_91417}; call(G.door2_3676, undefined, t218481, uint32_t(5)); });
return undefined;
}
// ramp 116872
Value w15203(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91638 = c[0]; 
(void)({ const Value t219037 = E2_91638; ({ const Value t219038[] = {TX(212), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t219037, NM(691), SITE(137554), t219038, uint32_t(5)); }); });
if ((less(get(E2_91638, NM(1141), SITE(137555)), Value(0.3), 0) || !truthy(get(E2_91638, NM(502), SITE(137556))))) {
return undefined;
}
double T6_91639 = 9.0; double u_91640 = Jmod(num(({ double t219041 = (num(get(E2_91638, NM(174), SITE(137557))) / T6_91639); add(Value(t219041), ({ const Value t219039 = E2_91638; ({ const Value t219040[] = {Value(5.0)}; invoke(t219039, NM(61), SITE(137558), t219040, uint32_t(1)); }); })); })), 1.0); double s2_91641 = ((u_91640 < 0.5) ? 1.0 : (-1.0)); double q2_91642 = Jmod((u_91640 * 2.0), 1.0);
Value x_91643 = undefined; Value y_91644 = undefined; double up6_91645 = 0.0; double rot_91646 = 0.0;
if ((q2_91642 < 0.45)) {
{
Value a2_91650 = ({ const Value t219042[] = {Value((-1.0)), Value(1.0), Value((q2_91642 / 0.45))}; call(G.mix3_265, undefined, t219042, uint32_t(3)); });
(void)(x_91643 = Value((num(a2_91650) * 3.4)));
(void)(y_91644 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_91650)), 3.4)))));
(void)(rot_91646 = ((num(a2_91650) * std::fabs(num(a2_91650))) * 1.1));
}
} else {
{
double f3_91651 = ((q2_91642 - 0.45) / 0.55);
(void)(x_91643 = Value(3.55));
(void)(y_91644 = Value(2.95));
(void)(up6_91645 = (((((G.G10_3667 / 2.0) * 2.7) * 2.7) * f3_91651) * (1.0 - f3_91651)));
(void)(rot_91646 = (1.2 - (2.4 * f3_91651)));
}
}
const Value t219043 = get(E2_91638, NM(1204), SITE(137559)); needObject(t219043); Value c2_91647 = get(t219043, NM(186), SITE(137560)); Value X_91648 = ({ const Value t219044 = get(E2_91638, NM(892), SITE(137561)); ({ const Value t219045[] = {Value((s2_91641 * num(x_91643)))}; invoke(t219044, NM(481), SITE(137562), t219045, uint32_t(1)); }); }); Value Y_91649 = ({ const Value t219046 = get(E2_91638, NM(892), SITE(137563)); ({ const Value t219047[] = {({ Value t219048 = y_91644; add(t219048, Value(up6_91645)); })}; invoke(t219046, NM(485), SITE(137564), t219047, uint32_t(1)); }); });
(void)({ const Value t219049 = c2_91647; invoke(t219049, NM(35), SITE(137565), nullptr, uint32_t(0)); });
(void)({ const Value t219050 = c2_91647; ({ const Value t219051[] = {X_91648, Y_91649}; invoke(t219050, NM(187), SITE(137566), t219051, uint32_t(2)); }); });
(void)({ const Value t219052 = c2_91647; ({ const Value t219053[] = {Value((((-rot_91646) * s2_91641) * 0.8))}; invoke(t219052, NM(279), SITE(137567), t219053, uint32_t(1)); }); });
(void)({ const Value t219056 = ({ const Value t219054 = E2_91638; ({ const Value t219055[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t219054, NM(178), SITE(137568), t219055, uint32_t(1)); }); }); set(c2_91647, NM(27), t219056, SITE(137569)); t219056; });
(void)({ const Value t219057 = c2_91647; ({ const Value t219058[] = {Value(((-0.4) * num(get(E2_91638, NM(302), SITE(137570))))), Value(((-0.12) * num(get(E2_91638, NM(302), SITE(137571))))), Value((0.8 * num(get(E2_91638, NM(302), SITE(137572))))), Value(Jmax(1.4, (0.05 * num(get(E2_91638, NM(302), SITE(137573))))))}; invoke(t219057, NM(46), SITE(137574), t219058, uint32_t(4)); }); });
(void)({ const Value t219059 = E2_91638; ({ const Value t219060[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_91638, NM(302), SITE(137575))))), made(SHAPE(2166), {TX(1462), Value(s2_91641), Value(4.0), TX(2379), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t219059, NM(1729), SITE(137576), t219060, uint32_t(4)); }); });
(void)({ const Value t219061 = c2_91647; invoke(t219061, NM(40), SITE(137577), nullptr, uint32_t(0)); });
(void)({ const Value t219062 = E2_91638; ({ const Value t219063[] = {Value(2.0), Value((-4.05)), made(SHAPE(2167), {TX(637), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t219062, NM(425), SITE(137578), t219063, uint32_t(3)); }); });
return undefined;
}
// FOUNTAIN 117557
Value w15254(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91788 = c[0]; Value w_91789 = c[1]; 
(void)({ const Value t219316 = B14_91788; ({ const Value t219317[] = {listed({listed({Value(((-num(w_91789)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_91789)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_91789) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_91789) / 2.0)), Value(0.0)})}), element(G.STONE3_3655, 2.0)}; invoke(t219316, NM(487), SITE(137761), t219317, uint32_t(2)); }); });
(void)({ const Value t219318 = B14_91788; ({ const Value t219319[] = {Value(((-num(w_91789)) / 2.0)), Value(0.5), w_91789, Value(0.16), ({ const Value t219320 = B14_91788; ({ const Value t219321[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t219320, NM(220), SITE(137762), t219321, uint32_t(3)); }); }), Value(0.0)}; invoke(t219318, NM(488), SITE(137763), t219319, uint32_t(6)); }); });
(void)({ const Value t219322 = B14_91788; ({ const Value t219323[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_3655, 1.0)}; invoke(t219322, NM(487), SITE(137764), t219323, uint32_t(2)); }); });
(void)({ const Value t219324 = B14_91788; ({ const Value t219325[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_3655, 1.0)}; invoke(t219324, NM(488), SITE(137765), t219325, uint32_t(5)); }); });
return undefined;
}
// base5 119265
Value w15310(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91925 = c[0]; Value col_91926 = c[1]; Value low9_91927 = c[2]; 
(void)({ const Value t219549 = B14_91925; ({ const Value t219550[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_91927, Value(0.3)}; invoke(t219549, NM(488), SITE(137942), t219550, uint32_t(6)); }); });
(void)({ const Value t219551 = B14_91925; ({ const Value t219552[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H4_3773 - 1.2)), col_91926, Value(0.0)}; invoke(t219551, NM(488), SITE(137943), t219552, uint32_t(6)); }); });
for (Walk t219553(listed({Value(2.9), Value(4.7)})); t219553.next();) { Value y_91928 = t219553.now();
(void)({ const Value t219554 = B14_91925; ({ const Value t219555[] = {listed({listed({Value((-6.0)), y_91928}), listed({Value(6.0), y_91928})}), null, Value(0.0), Value(0.22)}; invoke(t219554, NM(49), SITE(137944), t219555, uint32_t(4)); }); });
}
(void)({ const Value t219556 = B14_91925; ({ const Value t219557[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t219556, NM(488), SITE(137945), t219557, uint32_t(6)); }); });
return undefined;
}
// function 121717
Value w15481(const Call& c) { (void)c;   const Value K2_92952 = c.fn->held_()[0];  Value X_92957 = c[0]; 
return ({ const Value t222423 = get(K2_92952, NM(515), SITE(139633)); ({ const Value t222424[] = {X_92957}; invoke(t222423, NM(42), SITE(139634), t222424, uint32_t(1)); }); });
}
// pen6 122119
Value w15507(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93040 = c[0]; Value x_93041 = c[1]; Value y_93042 = c[2]; Value m3_93043 = c[3]; Value ink2_93044 = c[4]; Value dir_93045 = c[5]; 
Value P15_93046 = ({ const Value t222534[] = {K2_93040, x_93041, y_93042, m3_93043, ({ const Value t222537 = ink2_93044; !t222537.none() ? t222537 : ({ const Value t222535 = K2_93040; ({ const Value t222536[] = {get(K2_93040, NM(49), SITE(139660)), Value(0.6)}; invoke(t222535, NM(479), SITE(139661), t222536, uint32_t(2)); }); }); }), dir_93045}; call(G.pen5_3198, undefined, t222534, uint32_t(6)); });
(void)({ const Value t222538 = Value(function(w15508, "", 5, {m3_93043, K2_93040, P15_93046}, 2)); set(P15_93046, NM(39), t222538, SITE(139662)); t222538; });
return P15_93046;
}
// matsu 122372
Value w15560(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93299 = c[0]; 
double b_93300 = ((num(({ const Value t222992[] = {s2_93299, Value(1.0)}; call(G.hash_268, undefined, t222992, uint32_t(2)); })) - 0.5) * 0.5); Value m3_93302 = Value(array()); Value bark2_93303 = Value(array());
{ double i_93307 = 0.0;
for (; (i_93307 <= 8.0); (i_93307 = (i_93307 + 1.0))) {
(void)({ const Value t222994 = bark2_93303; ({ const Value t222995[] = {listed({Value(({ double t222996 = f15561(((i_93307 / 8.0) * 0.86), b_93300, s2_93299); (t222996 - (0.03 * (1.0 - (i_93307 / 11.0)))); })), Value(((i_93307 / 8.0) * 0.86))})}; invoke(t222994, NM(2), SITE(139886), t222995, uint32_t(1)); }); });
} }
{ double i_93308 = 8.0;
for (; (i_93308 >= 0.0); (i_93308 = (i_93308 - 1.0))) {
(void)({ const Value t222998 = bark2_93303; ({ const Value t222999[] = {listed({Value(({ double t223000 = f15561(((i_93308 / 8.0) * 0.86), b_93300, s2_93299); (t223000 + (0.03 * (1.0 - (i_93308 / 11.0)))); })), Value(((i_93308 / 8.0) * 0.86))})}; invoke(t222998, NM(2), SITE(139887), t222999, uint32_t(1)); }); });
} }
(void)({ const Value t223001 = m3_93302; ({ const Value t223002[] = {bark2_93303}; invoke(t223001, NM(2), SITE(139888), t223002, uint32_t(1)); }); });
double n3_93304 = 6.0;
{ double i_93309 = 0.0;
for (; (i_93309 < n3_93304); (i_93309 = (i_93309 + 1.0))) {
{
double u_93310 = (0.4 + ((0.56 * i_93309) / (n3_93304 - 1.0))); double d_93311 = (truthy(double(i32(i_93309) & i32(1.0))) ? 1.0 : (-1.0)); double w_93312 = ((0.27 * (1.15 - u_93310)) + 0.1); double x_93313 = ({ double t223004 = f15561((u_93310 * 0.86), b_93300, s2_93299); (t223004 + (((d_93311 * w_93312) * 0.72) * ((i_93309 == (n3_93304 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t223005 = m3_93302; ({ const Value t223006[] = {({ const Value t223007[] = {Value(f15561((u_93310 * 0.8), b_93300, s2_93299)), Value((u_93310 * 0.8)), Value(x_93313), Value((u_93310 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_3208, undefined, t223007, uint32_t(6)); }), ({ const Value t223008[] = {Value(({ double t223009 = (num(s2_93299) * 11.0); (t223009 + i_93309); })), Value(x_93313), Value((u_93310 * 0.97)), Value(w_93312), Value((0.05 + (0.016 * num(({ const Value t223010[] = {s2_93299, Value(i_93309)}; call(G.hash_268, undefined, t223010, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_3211, undefined, t223008, uint32_t(7)); }), ({ const Value t223011[] = {Value(({ double t223012 = (num(s2_93299) * 5.0); (t223012 + i_93309); })), Value((x_93313 + ((d_93311 * w_93312) * 0.2))), Value(((u_93310 * 0.97) + 0.035)), Value((w_93312 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_3211, undefined, t223011, uint32_t(7)); })}; invoke(t223005, NM(2), SITE(139889), t223006, uint32_t(3)); }); });
}
} }
Value g_93305 = ({ const Value t223013[] = {m3_93302}; call(G.many3_3207, undefined, t223013, uint32_t(1)); });
(void)({ const Value t223014 = bark2_93303; set(g_93305, NM(52), t223014, SITE(139890)); t223014; });
(void)({ const double t223015 = 20.0; set(g_93305, NM(56), Value(t223015), SITE(139891)); t223015; });
(void)({ const Value t223016 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f15561(0.3, b_93300, s2_93299) - 0.02)), Value(0.3)}), listed({Value((f15561(0.4, b_93300, s2_93299) - 0.34)), Value(0.42)}), listed({Value((f15561(0.6, b_93300, s2_93299) - 0.1)), Value(0.56)}), listed({Value((f15561(0.6, b_93300, s2_93299) - 0.26)), Value(0.68)}), listed({Value((f15561(0.8, b_93300, s2_93299) - 0.2)), Value(0.88)}), listed({Value(f15561(0.86, b_93300, s2_93299)), Value(1.0)}), listed({Value((f15561(0.8, b_93300, s2_93299) + 0.22)), Value(0.86)}), listed({Value((f15561(0.7, b_93300, s2_93299) + 0.06)), Value(0.72)}), listed({Value((f15561(0.6, b_93300, s2_93299) + 0.32)), Value(0.6)}), listed({Value((f15561(0.4, b_93300, s2_93299) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_93305, NM(57), t223016, SITE(139892)); t223016; });
return g_93305;
}
// ricework 126690
Value w15813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94880 = c[0]; Value q2_94881 = c[1]; Value T6_94882 = c[2]; 
const Value t226761 = listOf(({ const Value t226759[] = {({ const Value t226760[] = {K2_94880}; call(G.dayOf2_3916, undefined, t226760, uint32_t(1)); })}; call(G.crop2_3922, undefined, t226759, uint32_t(1)); })); Value k_94883 = element(t226761, 0.0); double dir_94884 = (less(({ const Value t226762 = T6_94882; ({ const Value t226763[] = {Value(1.0)}; invoke(t226762, NM(61), SITE(141782), t226763, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226767 = listOf(({ const Value t226764[] = {get(K2_94880, NM(507), SITE(141783)), Value(0.8), Value(44.0), Value((num(({ const Value t226765 = T6_94882; ({ const Value t226766[] = {Value(2.0)}; invoke(t226765, NM(61), SITE(141784), t226766, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3979, undefined, t226764, uint32_t(5)); })); Value u_94885 = element(t226767, 0.0); Value a2_94886 = element(t226767, 1.0); Value X_94887 = ({ Value t226768 = get(q2_94881, NM(103), SITE(141785)); add(t226768, Value((dir_94884 * num(u_94885)))); }); Value P15_94888 = ({ const Value t226769[] = {K2_94880, ({ const Value t226770 = K2_94880; ({ const Value t226771[] = {X_94887, get(q2_94881, NM(522), SITE(141786))}; invoke(t226770, NM(523), SITE(141787), t226771, uint32_t(2)); }); }), add(({ const Value t226772 = K2_94880; ({ const Value t226773[] = {({ const Value t226774 = get(K2_94880, NM(104), SITE(141788)); ({ const Value t226775[] = {X_94887, get(q2_94881, NM(522), SITE(141789))}; invoke(t226774, NM(81), SITE(141790), t226775, uint32_t(2)); }); }), get(q2_94881, NM(522), SITE(141791))}; invoke(t226772, NM(524), SITE(141792), t226773, uint32_t(2)); }); }), Value(1.0)), get(T6_94882, NM(302), SITE(141793)), get(T6_94882, NM(190), SITE(141794)), Value(dir_94884)}; call(G.pen6_3919, undefined, t226769, uint32_t(6)); }); Value f3_94889 = ({ const Value t226776[] = {K2_94880}; call(G.near6_3195, undefined, t226776, uint32_t(1)); }); Value g_94890 = get(get(K2_94880, NM(186), SITE(141795)), NM(30), SITE(141796));
(void)({ const double t226777 = 0.9; set(get(K2_94880, NM(186), SITE(141797)), NM(290), Value(t226777), SITE(141798)); t226777; });
if ((equal(k_94883, TX(57)) || (equal(k_94883, TX(2183)) && less(({ const Value t226778[] = {K2_94880}; call(G.dayOf2_3916, undefined, t226778, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_94891 = 0.0;
for (; (j_94891 < 2.0); (j_94891 = (j_94891 + 1.0))) {
(void)({ const Value t226780 = K2_94880; ({ const Value t226781[] = {({ Value t226782 = get(q2_94881, NM(103), SITE(141799)); add(t226782, Value((j_94891 * 3.0))); }), get(q2_94881, NM(522), SITE(141800)), ({ Obj* t226783 = object(7); copyInto(t226783, ({ const Value t226784 = K2_94880; ({ const Value t226785[] = {({ Value t226786 = get(q2_94881, NM(532), SITE(141801)); add(t226786, Value(j_94891)); })}; invoke(t226784, NM(578), SITE(141802), t226785, uint32_t(1)); }); })); t226783->put(NM(297), Value(2.0)); t226783->put(NM(597), TX(13751)); t226783->put(NM(361), TX(1080)); t226783->put(NM(507), Value(({ double t226787 = (num(get(K2_94880, NM(507), SITE(141803))) * 0.3); (t226787 + j_94891); }))); t226783->put(NM(370), Value((truthy(j_94891) ? 1.0 : (-1.0)))); t226783->put(NM(258), TX(13752)); Value{t226783}; })}; invoke(t226780, NM(579), SITE(141804), t226781, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t226789 = get(K2_94880, NM(186), SITE(141805)); ({ const double t226788 = (num(g_94890) * num(a2_94886)); set(t226789, NM(30), Value(t226788), SITE(141806)); t226788; }); });
if ((equal(k_94883, TX(634)) || equal(k_94883, TX(50)))) {
{
(void)({ const Value t226790 = P15_94888; ({ const Value t226791[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t226792[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_94889, undefined, t226792, uint32_t(1)); })}; invoke(t226790, NM(488), SITE(141807), t226791, uint32_t(5)); }); });
(void)({ const Value t226793 = P15_94888; ({ const Value t226794[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t226795[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94889, undefined, t226795, uint32_t(1)); }), Value(1.4)}; invoke(t226793, NM(210), SITE(141808), t226794, uint32_t(3)); }); });
(void)({ const Value t226796 = P15_94888; ({ const Value t226797[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t226798[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94889, undefined, t226798, uint32_t(1)); })}; invoke(t226796, NM(349), SITE(141809), t226797, uint32_t(4)); }); });
(void)({ const Value t226799 = P15_94888; ({ const Value t226800[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t226801[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94889, undefined, t226801, uint32_t(1)); })}; invoke(t226799, NM(349), SITE(141810), t226800, uint32_t(4)); }); });
(void)({ const Value t226802 = P15_94888; ({ const Value t226803[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t226804[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_94889, undefined, t226804, uint32_t(1)); })}; invoke(t226802, NM(487), SITE(141811), t226803, uint32_t(2)); }); });
(void)({ const Value t226805 = get(K2_94880, NM(186), SITE(141812)); invoke(t226805, NM(35), SITE(141813), nullptr, uint32_t(0)); });
(void)({ const Value t226806 = get(K2_94880, NM(186), SITE(141814)); ({ const Value t226807[] = {Value(0.0), Value(((-0.5) * num(get(T6_94882, NM(302), SITE(141815)))))}; invoke(t226806, NM(187), SITE(141816), t226807, uint32_t(2)); }); });
(void)({ const Value t226808 = K2_94880; ({ const Value t226809[] = {X_94887, get(q2_94881, NM(522), SITE(141817)), ({ Obj* t226810 = object(5); copyInto(t226810, ({ const Value t226811 = K2_94880; ({ const Value t226812[] = {get(q2_94881, NM(532), SITE(141818))}; invoke(t226811, NM(578), SITE(141819), t226812, uint32_t(1)); }); })); t226810->put(NM(297), Value(2.0)); t226810->put(NM(597), TX(13751)); t226810->put(NM(361), TX(1324)); t226810->put(NM(370), Value(dir_94884)); Value{t226810}; })}; invoke(t226808, NM(579), SITE(141820), t226809, uint32_t(3)); }); });
(void)({ const Value t226813 = get(K2_94880, NM(186), SITE(141821)); invoke(t226813, NM(40), SITE(141822), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t226814 = P15_94888; ({ const Value t226815[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t226816[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_94889, undefined, t226816, uint32_t(1)); })}; invoke(t226814, NM(488), SITE(141823), t226815, uint32_t(5)); }); });
(void)({ const Value t226817 = P15_94888; ({ const Value t226818[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t226819[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_94889, undefined, t226819, uint32_t(1)); })}; invoke(t226817, NM(488), SITE(141824), t226818, uint32_t(5)); }); });
(void)({ const Value t226820 = P15_94888; ({ const Value t226821[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t226822[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_94889, undefined, t226822, uint32_t(1)); })}; invoke(t226820, NM(488), SITE(141825), t226821, uint32_t(5)); }); });
(void)({ const Value t226823 = P15_94888; ({ const Value t226824[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t226825[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_94889, undefined, t226825, uint32_t(1)); })}; invoke(t226823, NM(487), SITE(141826), t226824, uint32_t(2)); }); });
(void)({ const Value t226826 = P15_94888; ({ const Value t226827[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t226828[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_94889, undefined, t226828, uint32_t(1)); })}; invoke(t226826, NM(488), SITE(141827), t226827, uint32_t(5)); }); });
(void)({ const Value t226829 = P15_94888; ({ const Value t226830[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t226831[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_94889, undefined, t226831, uint32_t(1)); }), Value(2.0)}; invoke(t226829, NM(210), SITE(141828), t226830, uint32_t(3)); }); });
}
}
(void)({ const Value t226832 = g_94890; set(get(K2_94880, NM(186), SITE(141829)), NM(30), t226832, SITE(141830)); t226832; });
return undefined;
}
// policebox 126949
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95089 = c[0]; Value q2_95090 = c[1]; Value T6_95091 = c[2]; 
Value P15_95092 = ({ const Value t227351[] = {K2_95089, T6_95091}; call(G.at11_4075, undefined, t227351, uint32_t(2)); }); Value f3_95093 = ({ const Value t227352[] = {K2_95089}; call(G.near6_3195, undefined, t227352, uint32_t(1)); }); const Value t227353 = K2_95089; needObject(t227353); Value L5_95094 = get(t227353, NM(207), SITE(142137));
(void)({ const Value t227354 = T6_95091; ({ const Value t227355[] = {get(T6_95091, NM(7), SITE(142138)), get(T6_95091, NM(8), SITE(142139)), Value(2.2)}; invoke(t227354, NM(239), SITE(142140), t227355, uint32_t(3)); }); });
(void)({ const Value t227356 = P15_95092; ({ const Value t227357[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t227358[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_95093, undefined, t227358, uint32_t(1)); })}; invoke(t227356, NM(488), SITE(142141), t227357, uint32_t(5)); }); });
(void)({ const Value t227359 = P15_95092; ({ const Value t227360[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t227361 = K2_95089; ({ const Value t227362[] = {({ const Value t227363 = K2_95089; ({ const Value t227364[] = {({ const Value t227365 = L5_95094; ({ const Value t227366[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t227365, NM(193), SITE(142142), t227366, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t227367[] = {K2_95089}; call(G.eve3_3928, undefined, t227367, uint32_t(1)); })))))}; invoke(t227363, NM(480), SITE(142143), t227364, uint32_t(3)); }); })}; invoke(t227361, NM(479), SITE(142144), t227362, uint32_t(1)); }); })}; invoke(t227359, NM(488), SITE(142145), t227360, uint32_t(5)); }); });
(void)({ const Value t227368 = P15_95092; ({ const Value t227369[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t227370 = K2_95089; ({ const Value t227371[] = {({ const Value t227372 = K2_95089; ({ const Value t227373[] = {({ const Value t227374 = L5_95094; ({ const Value t227375[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t227374, NM(193), SITE(142146), t227375, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t227376[] = {K2_95089}; call(G.eve3_3928, undefined, t227376, uint32_t(1)); })))))}; invoke(t227372, NM(480), SITE(142147), t227373, uint32_t(3)); }); })}; invoke(t227370, NM(479), SITE(142148), t227371, uint32_t(1)); }); })}; invoke(t227368, NM(488), SITE(142149), t227369, uint32_t(5)); }); });
(void)({ const Value t227377 = P15_95092; ({ const Value t227378[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t227379[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_95093, undefined, t227379, uint32_t(1)); })}; invoke(t227377, NM(488), SITE(142150), t227378, uint32_t(5)); }); });
(void)({ const Value t227380 = P15_95092; ({ const Value t227381[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t227382[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_95093, undefined, t227382, uint32_t(1)); })}; invoke(t227380, NM(488), SITE(142151), t227381, uint32_t(5)); }); });
(void)({ const Value t227383 = P15_95092; ({ const Value t227384[] = {TX(13770), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t227385[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_95093, undefined, t227385, uint32_t(1)); })}; invoke(t227383, NM(39), SITE(142152), t227384, uint32_t(5)); }); });
(void)({ const Value t227386 = P15_95092; ({ const Value t227387[] = {TX(13771), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t227388[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_95093, undefined, t227388, uint32_t(1)); })}; invoke(t227386, NM(39), SITE(142153), t227387, uint32_t(5)); }); });
(void)({ const Value t227389 = P15_95092; ({ const Value t227390[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t227391 = K2_95089; ({ const Value t227392[] = {({ const Value t227393 = K2_95089; ({ const Value t227394[] = {({ const Value t227395 = L5_95094; ({ const Value t227396[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t227395, NM(193), SITE(142154), t227396, uint32_t(1)); }); }), G.RED17_3912, Value((0.4 + (0.6 * num(({ const Value t227397[] = {K2_95089}; call(G.eve3_3928, undefined, t227397, uint32_t(1)); })))))}; invoke(t227393, NM(480), SITE(142155), t227394, uint32_t(3)); }); })}; invoke(t227391, NM(479), SITE(142156), t227392, uint32_t(1)); }); })}; invoke(t227389, NM(349), SITE(142157), t227390, uint32_t(4)); }); });
(void)({ const Value t227398[] = {K2_95089, ({ const Value t227399 = P15_95092; ({ const Value t227400[] = {Value(0.2)}; invoke(t227399, NM(481), SITE(142158), t227400, uint32_t(1)); }); }), ({ const Value t227401 = P15_95092; ({ const Value t227402[] = {Value(2.66)}; invoke(t227401, NM(485), SITE(142159), t227402, uint32_t(1)); }); }), Value((1.6 * num(get(P15_95092, NM(302), SITE(142160))))), G.RED17_3912, Value((0.15 + (0.5 * num(({ const Value t227403[] = {K2_95089}; call(G.eve3_3928, undefined, t227403, uint32_t(1)); })))))}; call(G.glow3_3199, undefined, t227398, uint32_t(6)); });
if (less(({ const Value t227404[] = {K2_95089}; call(G.hourOf_3917, undefined, t227404, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t227405 = K2_95089; ({ const Value t227406[] = {Value((num(get(q2_95090, NM(103), SITE(142161))) - 1.1)), Value((num(get(q2_95090, NM(522), SITE(142162))) - 0.3)), ({ Obj* t227407 = object(5); copyInto(t227407, ({ const Value t227408 = K2_95089; ({ const Value t227409[] = {get(q2_95090, NM(532), SITE(142163))}; invoke(t227408, NM(578), SITE(142164), t227409, uint32_t(1)); }); })); t227407->put(NM(588), TX(13772)); t227407->put(NM(258), TX(13773)); t227407->put(NM(297), Value(1.0)); t227407->put(NM(597), TX(13773)); Value{t227407}; })}; invoke(t227405, NM(579), SITE(142165), t227406, uint32_t(3)); }); });
}
(void)({ const Value t227410 = P15_95092; ({ const Value t227411[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t227412[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_95093, undefined, t227412, uint32_t(1)); })}; invoke(t227410, NM(488), SITE(142166), t227411, uint32_t(5)); }); });
return undefined;
}
// function 129061
Value w16034(const Call& c) { (void)c;   const Value oy2_96032 = c.fn->held_()[0]; const Value k22_96034 = c.fn->held_()[1]; const Value m4_96030 = c.fn->held_()[2];  Value Y_96043 = c[0]; 
return Value(((num(oy2_96032) - (num(Y_96043) / num(k22_96034))) / num(m4_96030)));
}
// bent 129163
Value w16044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96080 = c[0]; 
return Value(!(({ Value t229612 = element(a2_96080, 1.0); less(t229612, Value((num(element(a2_96080, 0.0)) * 1.11)), 1); }) && ({ Value t229613 = element(a2_96080, 1.0); less(t229613, Value((num(element(a2_96080, 2.0)) * 1.25)), 1); })));
}
// function 129288
Value w16063(const Call& c) { (void)c;   const Value faces3_96146 = c.fn->held_()[0];  Value g_96155 = c[0]; Value i_96156 = c[1]; 
if (truthy(get(g_96155, NM(1970), SITE(143639)))) {
(void)({ const Value t229784 = get(g_96155, NM(1970), SITE(143640)); put(faces3_96146, i_96156, t229784); t229784; });
}
return undefined;
}
// function 131261
Value w16158(const Call& c) { (void)c;   const Value S44_96616 = c.fn->held_()[0];  Value x2_96641 = c[0]; Value o2_96642 = c[1]; 
return ({ const Value t230458 = S44_96616; ({ const Value t230459[] = {x2_96641, o2_96642}; invoke(t230458, NM(140), SITE(144042), t230459, uint32_t(2)); }); });
}
// build 131815
Value w16210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_96900 = c[0]; Value P15_96901 = c[1]; Value at19_96902 = c[2]; Value step5_96903 = c[3]; Value fine2_96904 = c[4]; Value out10_96905 = c[5]; 
Value lines7_96906 = ({ const Value t230831 = self; ({ const Value t230832[] = {get(element(P15_96901, 0.0), NM(103), SITE(144241)), get(element(P15_96901, (num(lengthOf(P15_96901, SITE(144242))) - 1.0)), NM(103), SITE(144243))}; invoke(t230831, NM(450), SITE(144244), t230832, uint32_t(2)); }); });
if (!truthy(lengthOf(lines7_96906, SITE(144245)))) {
return undefined;
}
Value c2_96907 = get(self, NM(186), SITE(144246));
for (Walk t230833(lines7_96906); t230833.next();) { Value l_96908 = t230833.now();
{
Value w_96909 = get(l_96908, NM(62), SITE(144247)); Value o_96910 = get(l_96908, NM(651), SITE(144248));
{ double i_96919 = 0.0;
for (; ({ double t230835 = i_96919; (t230835 < (num(lengthOf(P15_96901, SITE(144249))) - 1.0)); }); (i_96919 = (i_96919 + 1.0))) {
{
Value a2_96920 = element(P15_96901, i_96919); Value b_96921 = element(P15_96901, (i_96919 + 1.0)); double ea_96922 = f16212(get(a2_96920, NM(103), SITE(144250)), l_96908); double eb_96923 = f16212(get(b_96921, NM(103), SITE(144251)), l_96908);
if ((Jmax(ea_96922, eb_96923) < (-78.0))) {
continue;
}
Value A3_96924 = ({ const Value t230836 = self; ({ const Value t230837[] = {l_96908, get(a2_96920, NM(103), SITE(144252))}; invoke(t230836, NM(81), SITE(144253), t230837, uint32_t(2)); }); }); Value B14_96925 = ({ const Value t230838 = self; ({ const Value t230839[] = {l_96908, get(b_96921, NM(103), SITE(144254))}; invoke(t230838, NM(81), SITE(144255), t230839, uint32_t(2)); }); }); Value ga_96926 = ({ const Value t230840 = self; ({ const Value t230841[] = {l_96908, get(a2_96920, NM(103), SITE(144256)), TX(2289)}; invoke(t230840, NM(81), SITE(144257), t230841, uint32_t(3)); }); }); Value gb_96927 = ({ const Value t230842 = self; ({ const Value t230843[] = {l_96908, get(b_96921, NM(103), SITE(144258)), TX(2289)}; invoke(t230842, NM(81), SITE(144259), t230843, uint32_t(3)); }); }); double da_96928 = (num(A3_96924) - num(ga_96926)); double db5_96929 = (num(B14_96925) - num(gb_96927));
if ((Jmin(ea_96922, eb_96923) > (-8.0))) {
{
if (truthy(({ const Value t230844 = get(l_96908, NM(258), SITE(144260)); truthy(t230844) ? t230844 : Value((Jmax(da_96928, db5_96929) > 6.5)); }))) {
{
double t_96941 = 1.7;
(void)({ Value t230845 = add(o_96910, w_96909); double t230846 = (num(A3_96924) - t_96941); Value t230847 = listed({add(o_96910, w_96909), A3_96924}); Value t230848 = add(o_96910, w_96909); double t230849 = (num(B14_96925) - t_96941); Value t230850 = listed({add(o_96910, w_96909), B14_96925}); f16216(t230845, Value(t230846), t230847, t230848, Value(t230849), t230850, get(l_96908, NM(568), SITE(144261)), MISSING, L5_96900, at19_96902, a2_96920, b_96921, o_96910); });
(void)({ Value t230851 = add(o_96910, w_96909); Value t230852 = listed({add(o_96910, w_96909), add(A3_96924, Value((truthy(get(l_96908, NM(258), SITE(144262))) ? 1.0 : 0.5)))}); Value t230853 = add(o_96910, w_96909); Value t230854 = listed({add(o_96910, w_96909), add(B14_96925, Value((truthy(get(l_96908, NM(258), SITE(144263))) ? 1.0 : 0.5)))}); f16216(t230851, A3_96924, t230852, t230853, B14_96925, t230854, f16213(get(l_96908, NM(568), SITE(144264)), 1.08), MISSING, L5_96900, at19_96902, a2_96920, b_96921, o_96910); });
(void)({ double t230855 = (num(o_96910) - num(w_96909)); double t230856 = (num(A3_96924) - t_96941); Value t230857 = listed({add(o_96910, w_96909), Value((num(A3_96924) - t_96941))}); double t230858 = (num(o_96910) - num(w_96909)); double t230859 = (num(B14_96925) - t_96941); Value t230860 = listed({add(o_96910, w_96909), Value((num(B14_96925) - t_96941))}); f16216(Value(t230855), Value(t230856), t230857, Value(t230858), Value(t230859), t230860, f16213(get(l_96908, NM(568), SITE(144265)), 0.48), MISSING, L5_96900, at19_96902, a2_96920, b_96921, o_96910); });
(void)({ Value t230861 = add(o_96910, w_96909); Value t230862 = listed({Value((num(o_96910) - num(w_96909))), A3_96924}); Value t230863 = add(o_96910, w_96909); Value t230864 = listed({Value((num(o_96910) - num(w_96909))), B14_96925}); f16216(t230861, A3_96924, t230862, t230863, B14_96925, t230864, f16211(G.STONE7_4330, c2_96907), 0.0, L5_96900, at19_96902, a2_96920, b_96921, o_96910); });
(void)({ double t230865 = (num(o_96910) - num(w_96909)); Value t230866 = listed({Value((num(o_96910) - num(w_96909))), add(A3_96924, Value((truthy(get(l_96908, NM(258), SITE(144266))) ? 1.0 : 0.5)))}); double t230867 = (num(o_96910) - num(w_96909)); Value t230868 = listed({Value((num(o_96910) - num(w_96909))), add(B14_96925, Value((truthy(get(l_96908, NM(258), SITE(144267))) ? 1.0 : 0.5)))}); f16216(Value(t230865), A3_96924, t230866, Value(t230867), B14_96925, t230868, f16213(get(l_96908, NM(568), SITE(144268)), 0.8), MISSING, L5_96900, at19_96902, a2_96920, b_96921, o_96910); });
if (((Jmod(Jround(num(get(a2_96920, NM(103), SITE(144269)))), 40.0) == 0.0) && ({ Value t230870 = get(a2_96920, NM(103), SITE(144270)); less(t230870, Value(({ Value t230869 = get(l_96908, NM(103), SITE(144271)); (num(t230869) - num(get(l_96908, NM(295), SITE(144272)))); })), 1); }))) {
{
double h4_96942 = (1.5 + (truthy(get(l_96908, NM(258), SITE(144273))) ? 0.0 : 0.5)); double f3_96943 = (Jmin(num(ga_96926), num(A3_96924)) - 2.0); Value g_96944 = ({ const Value t230871[] = {a2_96920, Value(0.0), Value(0.0)}; call(at19_96902, undefined, t230871, uint32_t(3)); }); Value dx_96945 = ({ double t230874 = (-num(element(({ const Value t230872[] = {a2_96920, Value(0.0), Value(0.0)}; call(at19_96902, undefined, t230872, uint32_t(3)); }), 0.0))); add(Value(t230874), element(({ const Value t230873[] = {b_96921, Value(0.0), Value(0.0)}; call(at19_96902, undefined, t230873, uint32_t(3)); }), 0.0)); }); Value dz_96946 = ({ double t230876 = (-num(element(g_96944, 2.0))); add(Value(t230876), element(({ const Value t230875[] = {b_96921, Value(0.0), Value(0.0)}; call(at19_96902, undefined, t230875, uint32_t(3)); }), 2.0)); }); double n3_96947 = ({ const double t230877 = Jhypot(num(dx_96945), num(dz_96946)); truthy(t230877) ? t230877 : 1.0; });
for (Walk t230878((truthy(get(l_96908, NM(258), SITE(144274))) ? listed({Value(((-num(w_96909)) + 1.6)), Value((num(w_96909) - 1.6))}) : listed({Value(0.0)}))); t230878.next();) { Value m3_96950 = t230878.now();
{
double r4_96951 = (truthy(get(l_96908, NM(258), SITE(144275))) ? (h4_96942 * 0.62) : (num(w_96909) * 0.86)); double x02_96952 = (num(add(o_96910, m3_96950)) - r4_96951); Value x12_96953 = add(add(o_96910, m3_96950), Value(r4_96951));
(void)({ const Value t230879 = L5_96900; ({ const Value t230880[] = {({ const Value t230881[] = {a2_96920, Value(x02_96952), Value(f3_96943)}; call(at19_96902, undefined, t230881, uint32_t(3)); }), ({ const Value t230882[] = {a2_96920, x12_96953, Value(f3_96943)}; call(at19_96902, undefined, t230882, uint32_t(3)); }), ({ const Value t230883[] = {a2_96920, x12_96953, Value((num(A3_96924) - t_96941))}; call(at19_96902, undefined, t230883, uint32_t(3)); }), ({ const Value t230884[] = {a2_96920, Value(x02_96952), Value((num(A3_96924) - t_96941))}; call(at19_96902, undefined, t230884, uint32_t(3)); }), f16213(get(l_96908, NM(568), SITE(144276)), 0.72), Value(3.0)}; invoke(t230879, NM(767), SITE(144277), t230880, uint32_t(6)); }); });
(void)({ const Value t230885 = L5_96900; ({ const Value t230886[] = {({ const Value t230887[] = {a2_96920, x12_96953, Value(f3_96943)}; call(at19_96902, undefined, t230887, uint32_t(3)); }), f16217(({ const Value t230888[] = {a2_96920, x12_96953, Value(f3_96943)}; call(at19_96902, undefined, t230888, uint32_t(3)); }), dx_96945, n3_96947, dz_96946), f16217(({ const Value t230889[] = {a2_96920, x12_96953, Value((num(A3_96924) - t_96941))}; call(at19_96902, undefined, t230889, uint32_t(3)); }), dx_96945, n3_96947, dz_96946), ({ const Value t230890[] = {a2_96920, x12_96953, Value((num(A3_96924) - t_96941))}; call(at19_96902, undefined, t230890, uint32_t(3)); }), f16213(get(l_96908, NM(568), SITE(144278)), 0.92), Value(3.0)}; invoke(t230885, NM(767), SITE(144279), t230886, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_96928, db5_96929) > (-0.6))) {
{
Value wa_96954 = add(w_96909, Value((Jmax(0.3, (da_96928 + 0.8)) * 1.5))); Value wb_96955 = add(w_96909, Value((Jmax(0.3, (db5_96929 + 0.8)) * 1.5))); Value C7_96956 = f16211(({ const Value t230891[] = {get(({ const Value t230892 = c2_96907; ({ const Value t230893[] = {get(a2_96920, NM(103), SITE(144280)), get(l_96908, NM(522), SITE(144281)), ga_96926, Value((-1.0))}; invoke(t230892, NM(1792), SITE(144282), t230893, uint32_t(4)); }); }), NM(186), SITE(144283)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_4341, undefined, t230891, uint32_t(3)); }), c2_96907);
(void)({ Value t230894 = add(o_96910, wa_96954); double t230895 = (num(ga_96926) - 0.8); Value t230896 = listed({add(o_96910, w_96909), A3_96924}); Value t230897 = add(o_96910, wb_96955); double t230898 = (num(gb_96927) - 0.8); Value t230899 = listed({add(o_96910, w_96909), B14_96925}); f16216(t230894, Value(t230895), t230896, t230897, Value(t230898), t230899, f16213(C7_96956, 0.94), 0.0, L5_96900, at19_96902, a2_96920, b_96921, o_96910); });
(void)({ Value t230900 = add(o_96910, w_96909); Value t230901 = listed({Value((num(o_96910) - num(w_96909))), A3_96924}); Value t230902 = add(o_96910, w_96909); Value t230903 = listed({Value((num(o_96910) - num(w_96909))), B14_96925}); f16216(t230900, A3_96924, t230901, t230902, B14_96925, t230903, f16211(G.STONE7_4330, c2_96907), 0.0, L5_96900, at19_96902, a2_96920, b_96921, o_96910); });
(void)({ double t230904 = (num(o_96910) - num(w_96909)); Value t230905 = listed({Value((num(o_96910) - num(wa_96954))), Value((num(ga_96926) - 0.8))}); double t230906 = (num(o_96910) - num(w_96909)); Value t230907 = listed({Value((num(o_96910) - num(wb_96955))), Value((num(gb_96927) - 0.8))}); f16216(Value(t230904), A3_96924, t230905, Value(t230906), B14_96925, t230907, f16213(C7_96956, 0.84), 0.0, L5_96900, at19_96902, a2_96920, b_96921, o_96910); });
}
}
}
if (truthy(({ const Value t230908 = fine2_96904; !truthy(t230908) ? t230908 : Value((Jmax(da_96928, db5_96929) > (-0.6))); }))) {
for (Walk t230909((less(w_96909, Value(4.0), 1) ? listed({Value(((-num(w_96909)) * 0.46)), Value((num(w_96909) * 0.46))}) : listed({Value(0.0)}))); t230909.next();) { Value m3_96957 = t230909.now();
for (Walk t230910(listed({Value((-0.72)), Value(0.72)})); t230910.next();) { Value e_96958 = t230910.now();
{
Value x_96959 = add(add(o_96910, m3_96957), e_96958);
(void)({ Value t230911 = add(x_96959, Value(0.07)); Value t230912 = add(A3_96924, Value(0.16)); Value t230913 = listed({Value((num(x_96959) - 0.07)), add(A3_96924, Value(0.16))}); Value t230914 = add(x_96959, Value(0.07)); Value t230915 = add(B14_96925, Value(0.16)); Value t230916 = listed({Value((num(x_96959) - 0.07)), add(B14_96925, Value(0.16))}); f16216(t230911, t230912, t230913, t230914, t230915, t230916, G.STEEL7_4329, MISSING, L5_96900, at19_96902, a2_96920, b_96921, o_96910); });
(void)({ Value t230917 = add(x_96959, Value(0.07)); Value t230918 = listed({add(x_96959, Value(0.07)), add(A3_96924, Value(0.16))}); Value t230919 = add(x_96959, Value(0.07)); Value t230920 = listed({add(x_96959, Value(0.07)), add(B14_96925, Value(0.16))}); f16216(t230917, A3_96924, t230918, t230919, B14_96925, t230920, f16213(G.STEEL7_4329, 0.7), MISSING, L5_96900, at19_96902, a2_96920, b_96921, o_96910); });
}
}
}
}
if (truthy(({ const Value t230922 = ({ const Value t230921 = get(l_96908, NM(345), SITE(144284)); !truthy(t230921) ? t230921 : fine2_96904; }); !truthy(t230922) ? t230922 : Value((Jmax(da_96928, db5_96929) > (-0.6))); }))) {
{
double x_96960 = ((num(o_96910) - num(w_96909)) + 0.5); double y_96961 = (truthy(get(l_96908, NM(258), SITE(144285))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_96920, NM(103), SITE(144286)))), 50.0) == 0.0)) {
{
(void)({ const Value t230923 = c2_96907; ({ const Value t230924[] = {L5_96900, ({ Obj* t230925 = object(2); copyInto(t230925, a2_96920); t230925->put(NM(552), A3_96924); Value{t230925}; }), at19_96902, Value(x_96960), Value(0.24), Value(y_96961), Value(0.2), G.POLE2_4333, Value(0.01)}; invoke(t230923, NM(766), SITE(144287), t230924, uint32_t(9)); }); });
(void)({ const Value t230926 = c2_96907; ({ const Value t230927[] = {L5_96900, ({ Obj* t230928 = object(2); copyInto(t230928, a2_96920); t230928->put(NM(552), A3_96924); Value{t230928}; }), at19_96902, Value((x_96960 + (num(w_96909) * 0.62))), Value((num(w_96909) * 1.24)), Value(0.12), Value(0.1), G.POLE2_4333, Value((y_96961 - 0.5))}; invoke(t230926, NM(766), SITE(144288), t230927, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_96922), std::fabs(eb_96923)) < 76.0)) {
{
double ra_96963 = f16218(ea_96922); double rb_96964 = f16218(eb_96923);
if (((ra_96963 + rb_96964) > 0.0)) {
{
double low9_96966 = (truthy(get(l_96908, NM(258), SITE(144289))) ? 24.0 : 13.0); double ha_96967 = Jmax(low9_96966, (da_96928 + 6.0)); double hb_96968 = Jmax(low9_96966, (db5_96929 + 6.0)); Value R6_96969 = add(w_96909, Value(24.0)); Value C7_96970 = ({ const Value t230929 = c2_96907; ({ const Value t230930[] = {get(a2_96920, NM(103), SITE(144290))}; invoke(t230929, NM(1542), SITE(144291), t230930, uint32_t(1)); }); });
{ double j_96977 = 0.0;
for (; (j_96977 < 6.0); (j_96977 = (j_96977 + 1.0))) {
{
const Value t230932 = listOf(f16219(ra_96963, ga_96926, j_96977, ha_96967, o_96910, R6_96969)); Value x02_96978 = element(t230932, 0.0); Value y02_96979 = element(t230932, 1.0); const Value t230933 = listOf(f16219(ra_96963, ga_96926, (j_96977 + 1.0), ha_96967, o_96910, R6_96969)); Value x12_96980 = element(t230933, 0.0); Value y12_96981 = element(t230933, 1.0); const Value t230934 = listOf(f16219(rb_96964, gb_96927, j_96977, hb_96968, o_96910, R6_96969)); Value u0_96982 = element(t230934, 0.0); Value v0_96983 = element(t230934, 1.0); const Value t230935 = listOf(f16219(rb_96964, gb_96927, (j_96977 + 1.0), hb_96968, o_96910, R6_96969)); Value u1_96984 = element(t230935, 0.0); Value v1_96985 = element(t230935, 1.0);
(void)({ const Value t230936 = L5_96900; ({ const Value t230937[] = {({ const Value t230938[] = {a2_96920, x02_96978, y02_96979}; call(at19_96902, undefined, t230938, uint32_t(3)); }), ({ const Value t230939[] = {b_96921, u0_96982, v0_96983}; call(at19_96902, undefined, t230939, uint32_t(3)); }), ({ const Value t230940[] = {b_96921, u1_96984, v1_96985}; call(at19_96902, undefined, t230940, uint32_t(3)); }), ({ const Value t230941[] = {a2_96920, x12_96980, y12_96981}; call(at19_96902, undefined, t230941, uint32_t(3)); }), f16211(f16213(C7_96970, (0.8 + (0.1 * j_96977))), c2_96907), Value(4.0), listed({Value(Jmod(num(get(a2_96920, NM(103), SITE(144292))), 4000.0)), Value((num(y02_96979) * 3.0))}), listed({Value(Jmod(num(get(b_96921, NM(103), SITE(144293))), 4000.0)), Value((num(v0_96983) * 3.0))}), listed({Value(Jmod(num(get(b_96921, NM(103), SITE(144294))), 4000.0)), Value((num(v1_96985) * 3.0))}), listed({Value(Jmod(num(get(a2_96920, NM(103), SITE(144295))), 4000.0)), Value((num(y12_96981) * 3.0))})}; invoke(t230936, NM(767), SITE(144296), t230937, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine2_96904)) {
{
Value h4_96986 = Value(array());
{ Value X_96987 = get(element(P15_96901, 0.0), NM(103), SITE(144297));
for (; ({ Value t230944 = X_96987; less(t230944, add(get(element(P15_96901, (num(lengthOf(P15_96901, SITE(144298))) - 1.0)), NM(103), SITE(144299)), Value(0.1)), 2); }); (void)(X_96987 = ({ Value t230942 = X_96987; add(t230942, Value(G.PACE3_4339)); }))) {
(void)({ const Value t230945 = h4_96986; ({ const Value t230946[] = {({ const Value t230947 = self; ({ const Value t230948[] = {l_96908, X_96987}; invoke(t230947, NM(81), SITE(144300), t230948, uint32_t(2)); }); })}; invoke(t230945, NM(2), SITE(144301), t230946, uint32_t(1)); }); });
} }
(void)({ const Value t230949 = get(out10_96905, NM(637), SITE(144302)); ({ const Value t230950[] = {made(SHAPE(732), {TX(2394), get(element(P15_96901, 0.0), NM(103), SITE(144303)), Value(true), Value(true), made(SHAPE(2249), {Value(true), get(l_96908, NM(103), SITE(144304)), get(l_96908, NM(522), SITE(144305)), get(l_96908, NM(516), SITE(144306)), get(l_96908, NM(603), SITE(144307)), get(l_96908, NM(651), SITE(144308)), get(l_96908, NM(295), SITE(144309)), get(l_96908, NM(62), SITE(144310)), h4_96986})})}; invoke(t230949, NM(2), SITE(144311), t230950, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// side8 131961
Value f16237(Value u0_97098, Value u1_97099, double y02_97100, double y12_97101, double w2_97102, Value c3_97103, double k_97104, double e_97105, Value L5_97065, double near14_97073, Value m3_97070, Value U2_97068, Value V5_97069) { if (missing(k_97104)) k_97104 = 3.0; if (missing(e_97105)) e_97105 = 0.0; 
return ({ const Value t231123 = L5_97065; ({ const Value t231124[] = {f16234(u0_97098, Value(y02_97100), Value((near14_97073 * (w2_97102 + e_97105))), m3_97070, U2_97068, V5_97069), f16234(u1_97099, Value(y02_97100), Value((near14_97073 * (w2_97102 + e_97105))), m3_97070, U2_97068, V5_97069), f16234(u1_97099, Value(y12_97101), Value((near14_97073 * (w2_97102 + e_97105))), m3_97070, U2_97068, V5_97069), f16234(u0_97098, Value(y12_97101), Value((near14_97073 * (w2_97102 + e_97105))), m3_97070, U2_97068, V5_97069), c3_97103, Value(k_97104)}; invoke(t231123, NM(767), SITE(144437), t231124, uint32_t(6)); }); });
}
// pick 132956
Value w16264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_97227 = c[0]; 
return element(l_97227, double(i32(({ Value t231216 = ({ const Value t231215 = self; invoke(t231215, NM(61), SITE(144504), nullptr, uint32_t(0)); }); (num(t231216) * num(lengthOf(l_97227, SITE(144505)))); })) | i32(0.0)));
}
// lorry 133077
Value w16283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97355 = c[0]; Value d_97356 = c[1]; Value c2_97357 = c[2]; Value t231371 = c[3]; if (t231371.undef()) t231371 = Value(6.0); Value people9_97358 = t231371; 
(void)({ const Value t231372 = self; ({ const Value t231373[] = {add(X_97355, Value(3.0)), d_97356}; invoke(t231372, NM(81), SITE(144590), t231373, uint32_t(2)); }); });
Value D11_97359 = add(d_97356, Value(2.2)); Value hue3_97360 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t231374 = self; ({ const Value t231375[] = {X_97355, add(X_97355, Value(5.0)), d_97356, D11_97359, Value(0.95), Value(1.15), get(G.C2_4392, NM(53), SITE(144591))}; invoke(t231374, NM(488), SITE(144592), t231375, uint32_t(7)); }); });
(void)({ const Value t231376 = self; ({ const Value t231377[] = {X_97355, add(X_97355, Value(5.0)), Value(1.15), Value(1.95), d_97356, c2_97357}; invoke(t231376, NM(568), SITE(144593), t231377, uint32_t(6)); }); });
(void)({ const Value t231378 = self; ({ const Value t231379[] = {X_97355, add(X_97355, Value(5.0)), Value(1.15), Value(1.95), D11_97359, ({ const Value t231380[] = {c2_97357, Value(0.7)}; call(G.dim10_4391, undefined, t231380, uint32_t(2)); })}; invoke(t231378, NM(568), SITE(144594), t231379, uint32_t(6)); }); });
(void)({ const Value t231381 = self; ({ const Value t231382[] = {X_97355, d_97356, D11_97359, Value(1.15), Value(1.95), ({ const Value t231383[] = {c2_97357, Value(0.8)}; call(G.dim10_4391, undefined, t231383, uint32_t(2)); })}; invoke(t231381, NM(271), SITE(144595), t231382, uint32_t(6)); }); });
{ double i_97361 = 0.0;
for (; (i_97361 < 5.0); (i_97361 = (i_97361 + 1.0))) {
{
(void)({ const Value t231385 = self; ({ const Value t231386[] = {({ Value t231387 = add(X_97355, Value(0.12)); add(t231387, Value(i_97361)); }), ({ Value t231388 = add(X_97355, Value(0.88)); add(t231388, Value(i_97361)); }), Value(1.28), Value(1.8), Value((num(d_97356) - 0.012)), element(hue3_97360, Jmod(i_97361, 3.0))}; invoke(t231385, NM(568), SITE(144596), t231386, uint32_t(6)); }); });
(void)({ const Value t231389 = self; ({ const Value t231390[] = {({ Value t231391 = add(X_97355, Value(0.5)); add(t231391, Value(i_97361)); }), Value(1.54), Value(0.18), Value((num(d_97356) - 0.02)), (truthy(double(i32(i_97361) & i32(1.0))) ? c2_97357 : ({ const Value t231392[] = {c2_97357, Value(1.25)}; call(G.dim10_4391, undefined, t231392, uint32_t(2)); }))}; invoke(t231389, NM(349), SITE(144597), t231390, uint32_t(5)); }); });
}
} }
(void)({ const Value t231393 = self; ({ const Value t231394[] = {add(X_97355, Value(5.15)), add(X_97355, Value(6.9)), d_97356, D11_97359, Value(0.6), Value(2.5), ({ const Value t231395[] = {c2_97357, Value(1.04)}; call(G.dim10_4391, undefined, t231395, uint32_t(2)); })}; invoke(t231393, NM(488), SITE(144598), t231394, uint32_t(7)); }); });
(void)({ const Value t231396 = self; ({ const Value t231397[] = {add(X_97355, Value(5.5)), add(X_97355, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_97356) - 0.015)), get(G.C2_4392, NM(228), SITE(144599))}; invoke(t231396, NM(568), SITE(144600), t231397, uint32_t(6)); }); });
(void)({ const Value t231398 = self; ({ const Value t231399[] = {add(X_97355, Value(5.15)), add(X_97355, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_97356) - 0.1)), element(hue3_97360, 0.0)}; invoke(t231398, NM(568), SITE(144601), t231399, uint32_t(6)); }); });
{ double i_97362 = 0.0;
for (; (i_97362 < 6.0); (i_97362 = (i_97362 + 1.0))) {
(void)({ const Value t231401 = self; ({ const Value t231402[] = {({ Value t231403 = add(X_97355, Value(5.3)); add(t231403, Value((i_97362 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_97356) - 0.12)), (truthy(double(i32(i_97362) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_4392, NM(559), SITE(144602)))}; invoke(t231401, NM(349), SITE(144603), t231402, uint32_t(5)); }); });
} }
(void)({ const Value t231404 = self; ({ const Value t231405[] = {add(X_97355, Value(6.9)), add(d_97356, Value(0.1)), Value((num(D11_97359) - 0.1)), Value(1.5), Value(2.3), get(G.C2_4392, NM(228), SITE(144604))}; invoke(t231404, NM(271), SITE(144605), t231405, uint32_t(6)); }); });
(void)({ const Value t231406 = self; ({ const Value t231407[] = {listed({add(X_97355, Value(1.1)), add(X_97355, Value(5.9))}), Value((num(d_97356) - 0.03)), Value(0.5)}; invoke(t231406, NM(1564), SITE(144606), t231407, uint32_t(3)); }); });
{ double i_97363 = 0.0;
for (; less(Value(i_97363), people9_97358, 0); (i_97363 = (i_97363 + 1.0))) {
(void)({ const Value t231409 = self; ({ const Value t231410[] = {({ Value t231411 = add(X_97355, Value(0.35)); add(t231411, Value((Jmod(i_97363, 6.0) * 0.82))); }), ({ Value t231412 = add(d_97356, Value(0.45)); add(t231412, Value(((i_97363 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t231409, NM(1785), SITE(144607), t231410, uint32_t(3)); }); });
} }
return undefined;
}
// cloth 133827
Value w16366(const Call& c) { (void)c;   const Value K2_97853 = c.fn->held_()[0]; const Value a2_97854 = c.fn->held_()[1]; const Value b_97855 = c.fn->held_()[2]; const Value g_97856 = c.fn->held_()[3]; const Value S44_97859 = c.fn->held_()[4]; const Value bam_97858 = c.fn->held_()[5];  Value A3_97963 = c[0]; Value B14_97964 = c[1]; 
return f16347(A3_97963, B14_97964, 1.9, Value(function(w16367, "", 3, {K2_97853, bam_97858}, 2)), a2_97854, b_97855, g_97856, S44_97859);
}
// a2 133897
Value f16377(double i_98019) { 
return listed({Value(std::sin(((i_98019 * M_PI) / 8.0))), Value(std::cos(((i_98019 * M_PI) / 8.0)))});
}
// up 134551
Value w16413(const Call& c) { (void)c;      
return TX(3247);
}
// function 136601
Value w16603(const Call& c) { (void)c;   const Value r0_99149 = c.fn->held_()[0];  Value f3_99168 = c[0]; 
return add(f16594(f3_99168), Value(0.06));
}
// function 136791
Value w16645(const Call& c) { (void)c;     Value v_99436 = c[0]; 
return Value((num(v_99436) / 255.0));
}
// far 137072
Value w16731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99802 = c[0]; 
Value a2_99803 = ({ const Value t236207 = get(get(self, NM(779), SITE(147317)), NM(60), SITE(147318)); !t236207.none() ? t236207 : get(get(self, NM(779), SITE(147319)), NM(103), SITE(147320)); }); Value b_99804 = ({ const Value t236208 = get(get(self, NM(779), SITE(147321)), NM(129), SITE(147322)); !t236208.none() ? t236208 : get(get(self, NM(779), SITE(147323)), NM(101), SITE(147324)); });
return Value((less(s2_99802, a2_99803, 0) ? (num(a2_99803) - num(s2_99802)) : (less(s2_99802, b_99804, 1) ? (num(s2_99802) - num(b_99804)) : 0.0)));
}
// middle2 137737
Value w16792(const Call& c) { Globals& G = *now_; (void)c;     Value p_100119 = c[0]; 
double a2_100120 = 0.0; double x_100121 = 0.0;
{ double i_100122 = 0.0; double j_100123 = (num(lengthOf(p_100119, SITE(147803))) - 1.0);
for (; ({ double t236691 = i_100122; less(Value(t236691), lengthOf(p_100119, SITE(147804)), 0); }); (void)(j_100123 = ({ const double t236689 = i_100122; i_100122 = (t236689 + 1.0); t236689; }))) {
{
double k_100124 = ({ double t236694 = ({ Value t236692 = element(element(p_100119, j_100123), 0.0); (num(t236692) * num(element(element(p_100119, i_100122), 1.0))); }); (t236694 - ({ Value t236693 = element(element(p_100119, i_100122), 0.0); (num(t236693) * num(element(element(p_100119, j_100123), 1.0))); })); });
(void)(a2_100120 = (a2_100120 + k_100124));
(void)(x_100121 = ({ double t236696 = x_100121; (t236696 + (num(({ Value t236695 = element(element(p_100119, j_100123), 0.0); add(t236695, element(element(p_100119, i_100122), 0.0)); })) * k_100124)); }));
}
} }
return (less(({ const Value t236698[] = {Value(a2_100120)}; call(G.abs10_4509, undefined, t236698, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_100119, 0.0), 0.0) : Value(({ double t236697 = (x_100121 / 3.0); (t236697 / a2_100120); })));
}
// data 137910
Value w16803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t236801[] = {get(self, NM(129), SITE(147883)), Value(0.0), Value((num(get(self, NM(126), SITE(147884))) * 32.0))}; construct(global(NM(77), SITE(147885)), t236801, uint32_t(3)); });
}
// function 139602
Value w16885(const Call& c) { (void)c;   const Value which_100405 = c.fn->held_()[0];  Value q2_100409 = c[0]; 
return Value(equal(get(q2_100409, NM(91), SITE(148202)), which_100405));
}
// ROW6 139817
Value w16894(const Call& c) { (void)c;     Value i_100446 = c[0]; 
return Value((2.63 - (num(i_100446) * 0.275)));
}
// function 141507
Value w16988(const Call& c) { (void)c;     Value a2_100821 = c[0]; Value b_100822 = c[1]; 
return Value((num(a2_100821) - num(b_100822)));
}
// eased 141528
Value w16990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(548), SITE(149003))) && !truthy(get(get(self, NM(4), SITE(149004)), NM(457), SITE(149005)))));
}
// function 141845
Value w17039(const Call& c) { (void)c;     Value i_101176 = c[0]; 
return Value(equal(get(i_101176, NM(83), SITE(149840)), TX(587)));
}
// function 142106
Value w17078(const Call& c) { (void)c;   const Value tun_101133 = c.fn->held_()[0]; const Value bri_101134 = c.fn->held_()[1]; const Value town2_101135 = c.fn->held_()[2]; const Value stops2_101136 = c.fn->held_()[3];  Value X2_101380 = c[0]; Value r4_101381 = c[1]; 
return Value((((!truthy(({ const Value t239498 = tun_101133; ({ const Value t239499[] = {Value(function(w17079, "", 1, {X2_101380, r4_101381}, 2))}; invoke(t239498, NM(73), SITE(150038), t239499, uint32_t(1)); }); })) && !truthy(({ const Value t239500 = bri_101134; ({ const Value t239501[] = {Value(function(w17080, "", 1, {X2_101380, r4_101381}, 2))}; invoke(t239500, NM(73), SITE(150039), t239501, uint32_t(1)); }); }))) && !truthy(({ const Value t239502 = town2_101135; ({ const Value t239503[] = {Value(function(w17081, "", 1, {X2_101380, r4_101381}, 2))}; invoke(t239502, NM(73), SITE(150040), t239503, uint32_t(1)); }); }))) && !truthy(({ const Value t239504 = stops2_101136; ({ const Value t239505[] = {Value(function(w17082, "", 1, {X2_101380, r4_101381}, 2))}; invoke(t239504, NM(73), SITE(150041), t239505, uint32_t(1)); }); }))));
}
// ashore 143126
Value w17240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_102252 = c[0]; Value w2_102253 = c[1]; 
if ((!truthy(({ Value t241377; t241377 = ({ const Value t241379 = ({ const Value t241378 = get(get(get(self, NM(4), SITE(151925)), NM(104), SITE(151926)), NM(1485), SITE(151927)); if (t241378.none()) goto L241376; element(t241378, get(g_102252, NM(603), SITE(151928))); }); if (t241379.none()) goto L241376; get(t241379, NM(267), SITE(151929)); }); L241376: t241377; })) || less(get(g_102252, NM(522), SITE(151930)), Value(70.0), 2))) {
return get(g_102252, NM(522), SITE(151931));
}
const Value t241382 = listOf(({ const Value t241380 = w2_102253; ({ const Value t241381[] = {get(g_102252, NM(103), SITE(151932))}; invoke(t241380, NM(658), SITE(151933), t241381, uint32_t(1)); }); })); Value a2_102254 = element(t241382, 0.0); Value b_102255 = element(t241382, 1.0); Value R6_102256 = get(get(get(self, NM(4), SITE(151934)), NM(104), SITE(151935)), NM(649), SITE(151936)); Value q2_102257 = ({ const Value t241383 = get(element(R6_102256, a2_102254), NM(676), SITE(151937)); truthy(t241383) ? t241383 : get(element(R6_102256, b_102255), NM(676), SITE(151938)); });
if ((!truthy(q2_102257) || ({ Value t241386 = ({ const Value t241384 = get(self, NM(3404), SITE(151939)); ({ const Value t241385[] = {get(g_102252, NM(103), SITE(151940)), get(g_102252, NM(522), SITE(151941))}; invoke(t241384, NM(81), SITE(151942), t241385, uint32_t(2)); }); }); less(t241386, add(get(q2_102257, NM(677), SITE(151943)), Value(0.3)), 3); }))) {
return get(g_102252, NM(522), SITE(151944));
}
Value z_102258 = add(({ const Value t241387[] = {w2_102253, get(g_102252, NM(103), SITE(151945))}; call(G.far3_1114, undefined, t241387, uint32_t(2)); }), Value(24.0));
return (less(z_102258, Value(200.0), 0) ? Value(0.0) : z_102258);
}
// sunned 143195
Value w17249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102352 = c[0]; Value out10_102353 = c[1]; Value p_102354 = c[2]; Value o_102355 = c[3]; Value H7_102356 = c[4]; Value a2_102357 = c[5]; Value b_102358 = c[6]; Value y02_102359 = c[7]; Value u0_102360 = c[8]; Value u1_102361 = c[9]; 
Value c2_102362 = get(i_102352, NM(778), SITE(152140));
if (truthy(({ const Value t241530 = ({ const Value t241529 = ({ const Value t241527 = ({ const Value t241526 = get(self, NM(548), SITE(152141)); truthy(t241526) ? t241526 : Value(less(get(c2_102362, NM(369), SITE(152142)), Value(1.0), 0)); }); truthy(t241527) ? t241527 : Value(less(get(c2_102362, NM(369), SITE(152143)), Value(90.0), 1)); }); truthy(t241529) ? t241529 : Value((({ Value t241528 = get(c2_102362, NM(322), SITE(152144)); (num(t241528) - num(get(c2_102362, NM(321), SITE(152145)))); }) > 60.0)); }); truthy(t241530) ? t241530 : Value(equal(get(i_102352, NM(83), SITE(152146)), TX(1112))); }))) {
return undefined;
}
Value w_102363 = get(self, NM(4), SITE(152147)); Value X_102364 = get(i_102352, NM(481), SITE(152148)); double sg_102365 = (less(o_102355, Value(0.0), 0) ? (-1.0) : 1.0); double q2_102366 = std::fabs(num(o_102355)); Value e_102367 = ((sg_102365 < 0.0) ? get(p_102354, NM(768), SITE(152149)) : get(p_102354, NM(774), SITE(152150))); double g1_102368 = (truthy(({ const bool t241537 = less(Value(q2_102366), add(e_102367, Value(4.0)), 0); t241537 ? Value(t241537) : get(w_102363, NM(457), SITE(152153)); })) ? 0.0 : (num(({ const Value t241531[] = {Value((({ Value t241536 = ({ const Value t241532 = self; ({ const Value t241533[] = {p_102354, Value(sg_102365), Value((q2_102366 + 3.0)), X_102364}; invoke(t241532, NM(775), SITE(152151), t241533, uint32_t(4)); }); }); (num(t241536) - num(({ const Value t241534 = self; ({ const Value t241535[] = {p_102354, Value(sg_102365), Value(Jmax((q2_102366 - 3.0), 0.1)), X_102364}; invoke(t241534, NM(775), SITE(152152), t241535, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_264, undefined, t241531, uint32_t(3)); })) * sg_102365)); Value g2_102369 = ({ const Value t241538[] = {Value((({ Value t241543 = ({ const Value t241539 = w_102363; ({ const Value t241540[] = {add(X_102364, Value(6.0))}; invoke(t241539, NM(42), SITE(152154), t241540, uint32_t(1)); }); }); (num(t241543) - num(({ const Value t241541 = w_102363; ({ const Value t241542[] = {Value((num(X_102364) - 6.0))}; invoke(t241541, NM(42), SITE(152155), t241542, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t241538, uint32_t(3)); }); Value lean6_102370 = listed({Value(({ double t241544 = (num(get(p_102354, NM(186), SITE(152156))) * g1_102368); (t241544 + (num(get(p_102354, NM(126), SITE(152157))) * num(g2_102369))); })), Value(({ double t241545 = (num(get(p_102354, NM(126), SITE(152158))) * g1_102368); (t241545 - (num(get(p_102354, NM(186), SITE(152159))) * num(g2_102369))); }))}); bool slim4_102371 = (({ Value t241546 = get(c2_102362, NM(322), SITE(152160)); (num(t241546) - num(get(c2_102362, NM(321), SITE(152161)))); }) < 12.0); Value m__102372 = ({ const Value t241547[] = {p_102354, o_102355}; call(G.lay3_4171, undefined, t241547, uint32_t(2)); }); Value mid6_102373 = listed({({ Value t241548 = get(p_102354, NM(7), SITE(152162)); add(t241548, element(m__102372, 0.0)); }), ({ Value t241549 = get(p_102354, NM(522), SITE(152163)); add(t241549, element(m__102372, 1.0)); })}); double v0_102374 = (less(get(c2_102362, NM(368), SITE(152167)), Value(0.0), 0) ? ({ Value t241551 = get(c2_102362, NM(369), SITE(152164)); (num(t241551) / ({ Value t241550 = get(c2_102362, NM(369), SITE(152165)); (num(t241550) - num(get(c2_102362, NM(368), SITE(152166)))); })); }) : 1.0); double low9_102375 = Jmax(0.0, num(get(c2_102362, NM(368), SITE(152168)))); Value V5_102376 = Value(array());
(void)({ y02_102359; undefined; });
for (Walk t241552(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t241552.next();) { const Value t241553 = listOf(t241552.now()); Value u_102377 = element(t241553, 0.0); Value v_102378 = element(t241553, 1.0);
(void)({ const Value t241554 = V5_102376; ({ Arr* t241555 = array(6); spread(t241555, (slim4_102371 ? listed({element(mid6_102373, 0.0), Value((num(H7_102356) - num(get(out10_102353, NM(8), SITE(152169))))), element(mid6_102373, 1.0)}) : listed({element((truthy(u_102377) ? b_102358 : a2_102357), 0.0), Value((num(H7_102356) - num(get(out10_102353, NM(8), SITE(152170))))), element((truthy(u_102377) ? b_102358 : a2_102357), 1.0)}))); t241555->push((truthy(u_102377) ? u1_102361 : u0_102360)); t241555->push(Value((truthy(v_102378) ? v0_102374 : 0.0))); t241555->push((slim4_102371 ? (truthy(u_102377) ? get(c2_102362, NM(322), SITE(152171)) : get(c2_102362, NM(321), SITE(152172))) : Value(0.0))); t241555->push((truthy(v_102378) ? Value(low9_102375) : get(c2_102362, NM(369), SITE(152173)))); spread(t241555, lean6_102370); const Value t241555r = invoke(t241554, NM(2), SITE(152174), t241555->a, uint32_t(t241555->n)); keep(t241555); t241555r; }); });
}
(void)({ const Value t241559 = ({ const Value t241556 = get(self, NM(537), SITE(152175)); ({ const Value t241557[] = {TX(198), ({ const Value t241558[] = {V5_102376}; construct(global(NM(205), SITE(152176)), t241558, uint32_t(1)); })}; invoke(t241556, NM(1890), SITE(152177), t241557, uint32_t(2)); }); }); set(i_102352, NM(234), t241559, SITE(152178)); t241559; });
return undefined;
}
// pipe 144113
Value w17357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102994 = c[0]; Value y_102995 = c[1]; Value r4_102996 = c[2]; Value t243022 = c[3]; if (t243022.undef()) t243022 = r4_102996; Value ry_102997 = t243022; Value t243023 = c[4]; if (t243023.undef()) t243023 = Value(true); Value both2_102998 = t243023; 
Value F6_103000 = (truthy(both2_102998) ? TX(74) : TX(250));
(void)({ const Value t243024 = self; const Value t243025 = element(t243024, F6_103000); ({ const Value t243026[] = {f17358(r4_102996, ry_102997, x_102994, y_102995), TX(128)}; call(t243025, t243024, t243026, uint32_t(2)); }); });
(void)({ const Value t243027 = self; const Value t243028 = element(t243027, F6_103000); ({ const Value t243029[] = {({ double t243030 = (num(r4_102996) * 0.82); f17358(Value(t243030), Value((num(ry_102997) * 0.82)), x_102994, y_102995); }), TX(70)}; call(t243028, t243027, t243029, uint32_t(2)); }); });
(void)({ const Value t243031 = self; const Value t243032 = element(t243031, (truthy(both2_102998) ? TX(7381) : TX(2564))); ({ const Value t243033[] = {f17358(r4_102996, ry_102997, x_102994, y_102995), Value(0.4), TX(70), Value(0.8)}; call(t243032, t243031, t243033, uint32_t(4)); }); });
return undefined;
}
// function 145860
Value w17462(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* e_103376 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_103372 = c.fn->held_()[1]; const Value k_103373 = c.fn->held_()[2]; const Value sc_103367 = c.fn->held_()[3]; const Value q2_103374 = c.fn->held_()[4];  Value i_103379 = c[0]; Value n3_103380 = c[1]; 
Value mine7_103381 = ({ const Value t243725 = ({ const Value t243724 = get(i_103379, NM(688), SITE(154146)); truthy(t243724) ? t243724 : get(i_103379, NM(302), SITE(154147)); }); truthy(t243725) ? t243725 : Value(0.0); });
if (truthy(({ const Value t243728 = get(i_103379, NM(862), SITE(154148)); !truthy(t243728) ? t243728 : Value(!equal(({ const Value t243726 = get(e_103376->v, NM(637), SITE(154149)); ({ const Value t243727[] = {n3_103380}; invoke(t243726, NM(75), SITE(154150), t243727, uint32_t(1)); }); }), mine7_103381)); }))) {
{
(void)({ const Value t243729 = get(e_103376->v, NM(637), SITE(154151)); ({ const Value t243730[] = {n3_103380, mine7_103381}; invoke(t243729, NM(76), SITE(154152), t243730, uint32_t(2)); }); });
(void)({ const Value t243731 = self; ({ const Value t243732[] = {TX(13945), get(self, NM(1974), SITE(154153)), map_103372, k_103373, n3_103380, (truthy(({ const Value t243743 = get(i_103379, NM(302), SITE(154178)); truthy(t243743) ? t243743 : get(i_103379, NM(688), SITE(154179)); })) ? made(SHAPE(2379), {f17459(get(i_103379, NM(302), SITE(154154))), f17459(get(i_103379, NM(234), SITE(154155))), f17459(({ Value t243734; t243734 = ({ const Value t243735 = get(i_103379, NM(778), SITE(154156)); if (t243735.none()) goto L243733; get(t243735, NM(174), SITE(154157)); }); L243733: t243734; })), Value((truthy(get(i_103379, NM(778), SITE(154166))) ? ({ const double t243739 = ({ double t243738 = ({ Value t243736 = get(get(i_103379, NM(778), SITE(154158)), NM(369), SITE(154159)); (num(t243736) - num(get(get(i_103379, NM(778), SITE(154160)), NM(368), SITE(154161)))); }); Jmax(t243738, (({ Value t243737 = get(get(i_103379, NM(778), SITE(154162)), NM(322), SITE(154163)); (num(t243737) - num(get(get(i_103379, NM(778), SITE(154164)), NM(321), SITE(154165)))); }) / 2.0)); }); truthy(t243739) ? t243739 : 0.0; }) : 0.0)), f17459(get(i_103379, NM(688), SITE(154167))), f17459(get(i_103379, NM(494), SITE(154168))), get(i_103379, NM(3528), SITE(154169)), get(i_103379, NM(481), SITE(154170)), (equal(map_103372, TX(1129)) ? f819(sc_103367, i_103379, q2_103374) : null), ({ Value t243741; t243741 = ({ const Value t243742 = get(i_103379, NM(778), SITE(154171)); if (t243742.none()) goto L243740; get(t243742, NM(66), SITE(154172)); }); L243740: t243741; }), get(i_103379, NM(1822), SITE(154173)), get(i_103379, NM(1888), SITE(154174))}) : (truthy(get(i_103379, NM(780), SITE(154177))) ? made(SHAPE(2380), {get(i_103379, NM(780), SITE(154175)), get(i_103379, NM(481), SITE(154176))}) : null))}; invoke(t243731, NM(1182), SITE(154180), t243732, uint32_t(6)); }); });
}
}
return undefined;
}
// gates 146761
Value w17572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_103839 = get(self, NM(1510), SITE(155202)); Value gl_103840 = get(self, NM(537), SITE(155203)); Value s2_103841 = get(A3_103839, NM(1313), SITE(155204)); Value w_103842 = get(self, NM(4), SITE(155205)); Value l_103843 = ({ const Value t244858 = ({ const Value t244856 = ({ const Value t244855[] = {w_103842, Value((num(s2_103841) - 40.0)), add(s2_103841, Value(1500.0))}; call(G.locksNear_3614, undefined, t244855, uint32_t(3)); }); ({ const Value t244857[] = {Value(function(w17573, "", 2, {}, 2))}; invoke(t244856, NM(78), SITE(155206), t244857, uint32_t(1)); }); }); set(self, NM(100), t244858, SITE(155207)); t244858; });
if (!truthy(lengthOf(l_103843, SITE(155208)))) {
return undefined;
}
Value t_103844 = ({ const Value t244859 = self; invoke(t244859, NM(775), SITE(155209), nullptr, uint32_t(0)); }); Value v_103845 = get(self, NM(1199), SITE(155210));
Box* n3_103846 = box(Value(0.0));

double paints_103848 = 0.0;
for (Walk t244860(l_103843); t244860.next();) { Value q2_103863 = t244860.now();
{
Value S44_103864 = ({ const Value t244861[] = {w_103842, q2_103863}; call(G.lockState_3621, undefined, t244861, uint32_t(2)); }); double jr_103865 = ((30.0 - num(({ const Value t244862[] = {({ const Value t244863 = w_103842; ({ const Value t244864[] = {get(q2_103863, NM(60), SITE(155211))}; invoke(t244863, NM(661), SITE(155212), t244864, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244862, uint32_t(1)); }))) + 0.7); double jl_103866 = (-7.7); double T6_103867 = 0.27; bool first4_103868 = equal(q2_103863, ({ const Value t244865 = l_103843; ({ const Value t244866[] = {Value((-1.0))}; invoke(t244865, NM(81), SITE(155213), t244866, uint32_t(1)); }); }));
if ((first4_103868 && ((num(get(q2_103863, NM(60), SITE(155214))) - num(s2_103841)) < 500.0))) {
{
if (({ Value t244867 = get(self, NM(267), SITE(155215)); !equal(t244867, get(q2_103863, NM(80), SITE(155216))); })) {
{
(void)({ const Value t244868 = get(q2_103863, NM(80), SITE(155217)); set(self, NM(267), t244868, SITE(155218)); t244868; });
(void)({ const Value t244869 = get(self, NM(477), SITE(155219)); invoke(t244869, NM(478), SITE(155220), nullptr, uint32_t(0)); });
}
}
Value all6_103869 = ({ const Value t244871 = self; Value t244870 = get(t244871, NM(1568), SITE(155221)); if (!truthy(t244870)) { t244870 = construct(global(NM(653), SITE(155223)), nullptr, uint32_t(0)); set(t244871, NM(1568), t244870, SITE(155222)); } t244870; });
Value list5_103870 = ({ const Value t244872 = all6_103869; ({ const Value t244873[] = {get(q2_103863, NM(80), SITE(155224))}; invoke(t244872, NM(75), SITE(155225), t244873, uint32_t(1)); }); });
if (!truthy(list5_103870)) {
{
(void)({ const Value t244874 = all6_103869; invoke(t244874, NM(478), SITE(155226), nullptr, uint32_t(0)); });
(void)({ const Value t244875 = all6_103869; ({ const Value t244876[] = {get(q2_103863, NM(80), SITE(155227)), (list5_103870 = ({ const Value t244877 = f3694(q2_103863); ({ const Value t244878[] = {Value(function(w17575, "", 1, {}, 2))}; invoke(t244877, NM(70), SITE(155228), t244878, uint32_t(1)); }); }))}; invoke(t244875, NM(76), SITE(155229), t244876, uint32_t(2)); }); });
}
}
for (Walk t244879(list5_103870); t244879.next();) { Value e_103872 = t244879.now();
{
if (({ Value t244880 = get(e_103872, NM(481), SITE(155230)); less(t244880, Value((num(s2_103841) - 30.0)), 0); })) {
continue;
}
double col_103873 = (equal(get(e_103872, NM(152), SITE(155231)), TX(2357)) ? 0.0 : 1.0); Value box11_103874 = ({ Value t244881 = G.BOARD3_3806; element(t244881, get(e_103872, NM(152), SITE(155232))); }); double W9_103875 = 512.0; double H7_103876 = 176.0; Value word5_103877 = ({ const Value t244882[] = {q2_103863, S44_103864, get(e_103872, NM(532), SITE(155233)), get(e_103872, NM(152), SITE(155234)), get(A3_103839, NM(1294), SITE(155235))}; call(G.boardWord_3807, undefined, t244882, uint32_t(5)); }); Value id_103878 = ({ Value t244883 = get(e_103872, NM(152), SITE(155236)); add(t244883, get(e_103872, NM(532), SITE(155237))); }); double d_103879 = std::fabs((num(get(e_103872, NM(481), SITE(155238))) - num(s2_103841)));
if ((!equal(({ const Value t244884 = get(self, NM(477), SITE(155239)); ({ const Value t244885[] = {id_103878}; invoke(t244884, NM(75), SITE(155240), t244885, uint32_t(1)); }); }), word5_103877) && (!truthy(({ const Value t244886 = get(self, NM(477), SITE(155241)); ({ const Value t244887[] = {id_103878}; invoke(t244886, NM(84), SITE(155242), t244887, uint32_t(1)); }); })) || (((paints_103848 < 2.0) && (d_103879 < 160.0)) && ({ double t244888 = Jmod(num(get(A3_103839, NM(126), SITE(155243))), 4.0); (t244888 == double(i32(num(get(e_103872, NM(532), SITE(155244)))) & i32(3.0))); }))))) {
{
(void)({ const Value t244889 = get(self, NM(477), SITE(155245)); ({ const Value t244890[] = {id_103878, word5_103877}; invoke(t244889, NM(76), SITE(155246), t244890, uint32_t(2)); }); });
(paints_103848 = (paints_103848 + 1.0));
Value c2_103889 = get(self, NM(186), SITE(155247));
(void)({ const double t244891 = W9_103875; set(get(c2_103889, NM(1626), SITE(155248)), NM(29), Value(t244891), SITE(155249)); t244891; });
(void)({ const double t244892 = H7_103876; set(get(c2_103889, NM(1626), SITE(155250)), NM(42), Value(t244892), SITE(155251)); t244892; });
(void)({ const Value t244893 = c2_103889; ({ const Value t244894[] = {Value((W9_103875 / ({ Value t244895 = element(box11_103874, 2.0); (num(t244895) - num(element(box11_103874, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H7_103876) / ({ Value t244896 = element(box11_103874, 3.0); (num(t244896) - num(element(box11_103874, 1.0))); }))), Value(({ double t244898 = ((-num(element(box11_103874, 0.0))) * W9_103875); (t244898 / ({ Value t244897 = element(box11_103874, 2.0); (num(t244897) - num(element(box11_103874, 0.0))); })); })), Value(({ double t244900 = (num(element(box11_103874, 3.0)) * H7_103876); (t244900 / ({ Value t244899 = element(box11_103874, 3.0); (num(t244899) - num(element(box11_103874, 1.0))); })); }))}; invoke(t244893, NM(118), SITE(155252), t244894, uint32_t(6)); }); });
(void)({ Value t244902 = ({ const Value t244901[] = {c2_103889, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3658, t244901, uint32_t(3)); }); Value t244903 = get(e_103872, NM(532), SITE(155253)); Value t244904 = get(e_103872, NM(152), SITE(155254)); f3701(t244902, w_103842, q2_103863, S44_103864, t244903, t244904, get(A3_103839, NM(1294), SITE(155255))); });
(void)({ const Value t244905 = gl_103840; ({ const Value t244906[] = {t_103844, get(c2_103889, NM(1626), SITE(155256)), Value((col_103873 * 512.0)), Value((num(get(e_103872, NM(532), SITE(155257))) * 184.0)), Value(false)}; invoke(t244905, NM(204), SITE(155258), t244906, uint32_t(5)); }); });
(void)({ const bool t244907 = true; set(self, NM(2580), Value(t244907), SITE(155259)); t244907; });
}
}
double u0_103880 = (((col_103873 * 512.0) + 1.0) / 1024.0); double u1_103881 = (((col_103873 * 512.0) + 511.0) / 1024.0); double v0_103882 = (((num(get(e_103872, NM(532), SITE(155260))) * 184.0) + 175.0) / 1024.0); double v1_103883 = (((num(get(e_103872, NM(532), SITE(155261))) * 184.0) + 1.0) / 1024.0); double k_103884 = (num(get(e_103872, NM(1013), SITE(155262))) / 12.0); Value a2_103885 = ({ Value t244908 = get(e_103872, NM(481), SITE(155263)); add(t244908, Value((num(element(box11_103874, 0.0)) * k_103884))); }); Value b_103886 = ({ Value t244909 = get(e_103872, NM(481), SITE(155264)); add(t244909, Value((num(element(box11_103874, 2.0)) * k_103884))); });
(void)({ Value t244918 = ({ const Value t244910 = self; ({ const Value t244911[] = {a2_103885, Value((jl_103866 - 0.46)), element(box11_103874, 1.0)}; invoke(t244910, NM(81), SITE(155265), t244911, uint32_t(3)); }); }); Value t244919 = ({ const Value t244912 = self; ({ const Value t244913[] = {b_103886, Value((jl_103866 - 0.46)), element(box11_103874, 1.0)}; invoke(t244912, NM(81), SITE(155266), t244913, uint32_t(3)); }); }); Value t244920 = ({ const Value t244914 = self; ({ const Value t244915[] = {b_103886, Value((jl_103866 - 0.46)), element(box11_103874, 3.0)}; invoke(t244914, NM(81), SITE(155267), t244915, uint32_t(3)); }); }); f17574(t244918, t244919, t244920, ({ const Value t244916 = self; ({ const Value t244917[] = {a2_103885, Value((jl_103866 - 0.46)), element(box11_103874, 3.0)}; invoke(t244916, NM(81), SITE(155268), t244917, uint32_t(3)); }); }), u0_103880, v0_103882, u1_103881, v1_103883, 0.96, n3_103846, v_103845); });
double a22_103887 = ({ Value t244921 = get(e_103872, NM(481), SITE(155269)); (num(t244921) - (num(element(box11_103874, 2.0)) * k_103884)); }); double b2_103888 = ({ Value t244922 = get(e_103872, NM(481), SITE(155270)); (num(t244922) - (num(element(box11_103874, 0.0)) * k_103884)); });
(void)({ Value t244931 = ({ const Value t244923 = self; ({ const Value t244924[] = {Value(b2_103888), Value((jr_103865 + 0.46)), element(box11_103874, 1.0)}; invoke(t244923, NM(81), SITE(155271), t244924, uint32_t(3)); }); }); Value t244932 = ({ const Value t244925 = self; ({ const Value t244926[] = {Value(a22_103887), Value((jr_103865 + 0.46)), element(box11_103874, 1.0)}; invoke(t244925, NM(81), SITE(155272), t244926, uint32_t(3)); }); }); Value t244933 = ({ const Value t244927 = self; ({ const Value t244928[] = {Value(a22_103887), Value((jr_103865 + 0.46)), element(box11_103874, 3.0)}; invoke(t244927, NM(81), SITE(155273), t244928, uint32_t(3)); }); }); f17574(t244931, t244932, t244933, ({ const Value t244929 = self; ({ const Value t244930[] = {Value(b2_103888), Value((jr_103865 + 0.46)), element(box11_103874, 3.0)}; invoke(t244929, NM(81), SITE(155274), t244930, uint32_t(3)); }); }), u0_103880, v0_103882, u1_103881, v1_103883, 0.96, n3_103846, v_103845); });
}
}
}
}
{ Value k_103890 = lengthOf(get(q2_103863, NM(1718), SITE(155275)), SITE(155276));
for (; truthy(({ const double t244935 = num(k_103890); k_103890 = Value((t244935 - 1.0)); t244935; })); ) {
{
Value g_103891 = ({ Value t244936 = get(q2_103863, NM(1718), SITE(155277)); element(t244936, k_103890); }); Value o_103892 = ({ Value t244937 = get(S44_103864, NM(171), SITE(155278)); element(t244937, k_103890); }); double up6_103893 = (2.8 * num(o_103892));
if ((less(o_103892, Value(0.999), 1) || less(g_103891, Value((num(s2_103841) - 30.0)), 0))) {
continue;
}
double inner_103894 = (truthy(({ const Value t244940 = get(q2_103863, NM(271), SITE(155279)); !truthy(t244940) ? t244940 : Value(equal(({ const Value t244938[] = {q2_103863, Value(({ double t244939 = (num(get(q2_103863, NM(1719), SITE(155280))) - 1.0); Jmin(t244939, num(k_103890)); }))}; call(G.role_3783, undefined, t244938, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_103895 = (((inner_103894 * 512.0) + 1.0) / 1024.0); double U1_103896 = (((inner_103894 * 512.0) + 511.0) / 1024.0);
for (Walk t244941((less(g_103891, s2_103841, 1) ? listed({Value(T6_103867), Value((-T6_103867))}) : listed({Value((-T6_103867)), Value(T6_103867)}))); t244941.next();) { Value d_103899 = t244941.now();
for (Walk t244942(listed({listed({Value(up6_103893), Value(2.8), Value((-up6_103893))}), listed({Value(2.8), Value((5.6 - up6_103893)), Value(up6_103893)})})); t244942.next();) { const Value t244943 = listOf(t244942.now()); Value y02_103900 = element(t244943, 0.0); Value y12_103901 = element(t244943, 1.0); Value dy_103902 = element(t244943, 2.0);
if (((num(y12_103901) - num(y02_103900)) > 0.01)) {
(void)({ Value t244952 = ({ const Value t244944 = self; ({ const Value t244945[] = {add(g_103891, d_103899), Value(jl_103866), add(y02_103900, dy_103902)}; invoke(t244944, NM(81), SITE(155281), t244945, uint32_t(3)); }); }); Value t244953 = ({ const Value t244946 = self; ({ const Value t244947[] = {add(g_103891, d_103899), Value(jr_103865), add(y02_103900, dy_103902)}; invoke(t244946, NM(81), SITE(155282), t244947, uint32_t(3)); }); }); Value t244954 = ({ const Value t244948 = self; ({ const Value t244949[] = {add(g_103891, d_103899), Value(jr_103865), add(y12_103901, dy_103902)}; invoke(t244948, NM(81), SITE(155283), t244949, uint32_t(3)); }); }); Value t244955 = ({ const Value t244950 = self; ({ const Value t244951[] = {add(g_103891, d_103899), Value(jl_103866), add(y12_103901, dy_103902)}; invoke(t244950, NM(81), SITE(155284), t244951, uint32_t(3)); }); }); double t244956 = f17576(y02_103900); double t244957 = f17576(y12_103901); f17574(t244952, t244953, t244954, t244955, U0_103895, t244956, U1_103896, t244957, (less(d_103899, Value(0.0), 0) ? 0.95 : 0.82), n3_103846, v_103845); });
}
}
}
for (Walk t244958(listed({Value((2.8 - up6_103893)), Value((2.8 + up6_103893))})); t244958.next();) { Value y_103903 = t244958.now();
if (less(o_103892, Value(0.004), 1)) {
(void)({ Value t244967 = ({ const Value t244959 = self; ({ const Value t244960[] = {Value((num(g_103891) - T6_103867)), Value(jl_103866), y_103903}; invoke(t244959, NM(81), SITE(155285), t244960, uint32_t(3)); }); }); Value t244968 = ({ const Value t244961 = self; ({ const Value t244962[] = {Value((num(g_103891) - T6_103867)), Value(jr_103865), y_103903}; invoke(t244961, NM(81), SITE(155286), t244962, uint32_t(3)); }); }); Value t244969 = ({ const Value t244963 = self; ({ const Value t244964[] = {add(g_103891, Value(T6_103867)), Value(jr_103865), y_103903}; invoke(t244963, NM(81), SITE(155287), t244964, uint32_t(3)); }); }); Value t244970 = ({ const Value t244965 = self; ({ const Value t244966[] = {add(g_103891, Value(T6_103867)), Value(jl_103866), y_103903}; invoke(t244965, NM(81), SITE(155288), t244966, uint32_t(3)); }); }); double t244971 = f17576(Value(2.72)); f17574(t244967, t244968, t244969, t244970, (U0_103895 + 0.01), t244971, (U0_103895 + 0.012), f17576(Value(2.7)), 0.9, n3_103846, v_103845); });
}
}
}
} }
}
}
if (truthy(({ const Value t244972 = get(self, NM(2580), SITE(155289)); !truthy(t244972) ? t244972 : Value((Jmod(num(get(A3_103839, NM(126), SITE(155290))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t244973 = gl_103840; ({ const Value t244974[] = {t_103844}; invoke(t244973, NM(3401), SITE(155291), t244974, uint32_t(1)); }); });
(void)({ const bool t244975 = false; set(self, NM(2580), Value(t244975), SITE(155292)); t244975; });
}
}
if (truthy(n3_103846->v)) {
{
(void)({ const Value t244976 = gl_103840; ({ const Value t244977[] = {t_103844}; invoke(t244976, NM(1137), SITE(155293), t244977, uint32_t(1)); }); });
(void)({ const Value t244978 = gl_103840; ({ const Value t244979[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244978, NM(76), SITE(155294), t244979, uint32_t(2)); }); });
(void)({ const Value t244980 = gl_103840; ({ const Value t244981[] = {TX(13615), v_103845, n3_103846->v}; invoke(t244980, NM(780), SITE(155295), t244981, uint32_t(3)); }); });
}
}
return undefined;
}
// constructor 147584
Value w17614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104220 = c[0]; 
(void)({ const Value t245788 = gl_104220; set(self, NM(537), t245788, SITE(155937)); t245788; });
(void)({ const bool t245789 = false; set(self, NM(220), Value(t245789), SITE(155938)); t245789; });
(void)({ const Value t245790 = made(SHAPE(2400), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3611), t245790, SITE(155939)); t245790; });
return self;
}
// share8 147826
Value w17633(const Call& c) { Globals& G = *now_; (void)c;     Value b_104332 = c[0]; Value wet7_104333 = c[1]; 
return ({ const Value t246140[] = {Value((1.0 - ({ double t246141 = (G.DARK14_4886 * Jmin(1.0, num(b_104332))); (t246141 * (1.0 - (0.5 * num(wet7_104333)))); })))}; call(G.one10_4880, undefined, t246140, uint32_t(1)); });
}
// glassOf 148660
Value w17694(const Call& c) { (void)c;     Value G23_104727 = c[0]; 
Value p_104728 = ({ const Value t247180[] = {({ const Value t247181 = get(G23_104727, NM(473), SITE(157191)); truthy(t247181) ? t247181 : get(G23_104727, NM(267), SITE(157192)); })}; construct(global(NM(274), SITE(157193)), t247180, uint32_t(1)); });
if (truthy(get(G23_104727, NM(473), SITE(157194)))) {
return p_104728;
}
Value m3_104729 = construct(global(NM(274), SITE(157195)), nullptr, uint32_t(0));
(void)({ const Value t247182 = m3_104729; ({ const Value t247183[] = {p_104728, ({ const Value t247184[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3640), SITE(157196)), t247184, uint32_t(1)); })}; invoke(t247182, NM(379), SITE(157197), t247183, uint32_t(2)); }); });
return m3_104729;
}
// constructor 149058
Value w17715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_104803 = c[0]; Value opt_104804 = c[1]; 
(void)({ const Value t247361 = ({ const Value t247360[] = {world_104803}; call(G.leftHand_4181, undefined, t247360, uint32_t(1)); }); set(self, NM(12), t247361, SITE(157320)); t247361; });
(void)({ const Value t247368 = ({ const Value t247362 = G.GL2_4867; ({ const Value t247363[] = {Value(!truthy(({ const bool t247367 = equal(get(get(world_104803, NM(104), SITE(157321)), NM(80), SITE(157322)), TX(191)); t247367 ? Value(t247367) : ({ Value t247365; t247365 = ({ const Value t247366 = opt_104804; if (t247366.none()) goto L247364; get(t247366, NM(203), SITE(157323)); }); L247364: t247365; }); })))}; invoke(t247362, NM(304), SITE(157324), t247363, uint32_t(1)); }); }); set(self, NM(537), t247368, SITE(157325)); t247368; });
(void)({ const Value t247369 = get(get(self, NM(537), SITE(157326)), NM(888), SITE(157327)); set(self, NM(888), t247369, SITE(157328)); t247369; });
(void)({ const Value t247370 = world_104803; set(self, NM(4), t247370, SITE(157329)); t247370; });
(void)({ const Value t247372 = ({ const Value t247371[] = {world_104803}; construct(G.Track_4167, t247371, uint32_t(1)); }); set(self, NM(1565), t247372, SITE(157330)); t247372; });
(void)({ const Value t247374 = ({ const Value t247373[] = {get(self, NM(537), SITE(157331)), world_104803, opt_104804}; construct(G.Mirror_4799, t247373, uint32_t(3)); }); set(self, NM(173), t247374, SITE(157332)); t247374; });
(void)({ const Value t247378 = ({ Value t247377 = get(self, NM(173), SITE(157333)); ({ const Value t247376 = ({ const Value t247375[] = {Value(function(w17716, "", 1, {self}, 2))}; construct(G.Sky_4745, t247375, uint32_t(1)); }); set(t247377, NM(544), t247376, SITE(157334)); t247376; }); }); set(self, NM(544), t247378, SITE(157335)); t247378; });
(void)({ Value t247380 = get(self, NM(544), SITE(157338)); ({ const bool t247379 = !!truthy(get(get(self, NM(173), SITE(157336)), NM(152), SITE(157337))); set(t247380, NM(1445), Value(t247379), SITE(157339)); t247379; }); });
(void)({ const double t247381 = 0.0; set(self, NM(126), Value(t247381), SITE(157340)); t247381; });
(void)({ const double t247382 = 0.0; set(self, NM(1294), Value(t247382), SITE(157341)); t247382; });
(void)({ const Value t247383 = construct(G.Others_4929, nullptr, uint32_t(0)); set(self, NM(1195), t247383, SITE(157342)); t247383; });
(void)({ const Value t247385 = ({ const Value t247384[] = {get(self, NM(537), SITE(157343))}; construct(G.Fall_4934, t247384, uint32_t(1)); }); set(self, NM(1800), t247385, SITE(157344)); t247385; });
(void)({ const Value t247386 = construct(G.Clouds_4935, nullptr, uint32_t(0)); set(self, NM(3181), t247386, SITE(157345)); t247386; });
(void)({ const Value t247388 = ({ const Value t247387[] = {get(self, NM(537), SITE(157346))}; construct(G.Herd_4827, t247387, uint32_t(1)); }); set(self, NM(1579), t247388, SITE(157347)); t247388; });
(void)({ const Value t247390 = ({ const Value t247389[] = {get(self, NM(537), SITE(157348))}; construct(G.Folk_4843, t247389, uint32_t(1)); }); set(self, NM(579), t247390, SITE(157349)); t247390; });
(void)({ const Value t247392 = ((equal(get(get(world_104803, NM(104), SITE(157350)), NM(80), SITE(157351)), TX(191)) && !truthy(get(world_104803, NM(457), SITE(157352)))) ? ({ const Value t247391[] = {self}; construct(G.MoonView_4834, t247391, uint32_t(1)); }) : null); set(self, NM(548), t247392, SITE(157353)); t247392; });
(void)({ const Value t247393 = construct(G.Yard_4850, nullptr, uint32_t(0)); set(self, NM(1533), t247393, SITE(157354)); t247393; });
(void)({ const Value t247394 = construct(G.Alive_4434, nullptr, uint32_t(0)); set(self, NM(2348), t247394, SITE(157355)); t247394; });
(void)({ const Value t247396 = ({ const Value t247395[] = {G.Heap_4727}; construct(G.Trains_4345, t247395, uint32_t(1)); }); set(self, NM(3623), t247396, SITE(157356)); t247396; });
(void)({ const Value t247398 = ({ const Value t247397[] = {get(self, NM(537), SITE(157357))}; construct(G.SunMap_4872, t247397, uint32_t(1)); }); set(self, NM(501), t247398, SITE(157358)); t247398; });
(void)({ const Value t247400 = ({ const Value t247399[] = {Value(48000.0)}; construct(global(NM(205), SITE(157359)), t247399, uint32_t(1)); }); set(self, NM(3641), t247400, SITE(157360)); t247400; });
(void)({ const Value t247402 = ({ const Value t247401[] = {Value(16384.0)}; construct(global(NM(205), SITE(157361)), t247401, uint32_t(1)); }); set(self, NM(3642), t247402, SITE(157362)); t247402; });
(void)({ const Value t247403 = null; set(self, NM(857), t247403, SITE(157363)); t247403; });
(void)({ const Value t247408 = ({ const Value t247406 = ({ const Value t247404 = global(NM(5), SITE(157364)); ({ const Value t247405[] = {TX(19)}; invoke(t247404, NM(41), SITE(157365), t247405, uint32_t(1)); }); }); ({ const Value t247407[] = {TX(20)}; invoke(t247406, NM(43), SITE(157366), t247407, uint32_t(1)); }); }); set(self, NM(3590), t247408, SITE(157367)); t247408; });
(void)({ const double t247409 = 64.0; set(get(get(self, NM(3590), SITE(157368)), NM(1626), SITE(157369)), NM(29), Value(t247409), SITE(157370)); t247409; });
(void)({ const double t247410 = 64.0; set(get(get(self, NM(3590), SITE(157371)), NM(1626), SITE(157372)), NM(42), Value(t247410), SITE(157373)); t247410; });
return self;
}
// shine 149130
Value w17731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104857 = c[0]; Value r4_104858 = c[1]; Value c2_104859 = c[2]; Value a2_104860 = c[3]; 
Value e_104861 = get(self, NM(287), SITE(157440)); double x_104862 = ({ Value t247497 = element(p_104857, 0.0); (num(t247497) - num(element(e_104861, 0.0))); }); double y_104863 = ({ Value t247498 = element(p_104857, 1.0); (num(t247498) - num(element(e_104861, 1.0))); }); double z_104864 = ({ Value t247499 = element(p_104857, 2.0); (num(t247499) - num(element(e_104861, 2.0))); }); double k_104865 = (1.0 - Jmin(0.12, (0.9 / ({ const double t247500 = Jhypot({x_104862, y_104863, z_104864}); truthy(t247500) ? t247500 : 1.0; }))));
(void)({ const Value t247501 = self; ({ const Value t247502[] = {listed({add(element(e_104861, 0.0), Value((x_104862 * k_104865))), add(element(e_104861, 1.0), Value((y_104863 * k_104865))), add(element(e_104861, 2.0), Value((z_104864 * k_104865)))}), Value((num(r4_104858) * k_104865)), c2_104859, a2_104860}; invoke(t247501, NM(1059), SITE(157441), t247502, uint32_t(4)); }); });
return undefined;
}
// function 149444
Value w17753(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const Value s2_104958 = c.fn->held_()[0]; const Value st6_104954 = c.fn->held_()[1]; const Value back6_104970 = c.fn->held_()[2]; const Value K2_104995 = c.fn->held_()[3]; const Value L5_104996 = c.fn->held_()[4]; const Value visible_105001 = c.fn->held_()[5]; const double cover3_105070 = num(c.fn->held_()[6]); const Value wet__105002 = c.fn->held_()[7];   
return f5313(self, s2_104958, (({ Value t248486 = get(st6_104954, NM(3652), SITE(158346)); !equal(t248486, ({ 0.0; undefined; })); }) ? (num(s2_104958) - 300.0) : ((num(s2_104958) - num(back6_104970)) - 4.0)), K2_104995, L5_104996, (3.912 / Jmax(30.0, num(visible_105001))), cover3_105070, wet__105002);
}
// function 149494
Value w17763(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_104959 = c.fn->held_()[0]; const Value sc_105003 = c.fn->held_()[1]; const Value s2_104958 = c.fn->held_()[2]; const Value eye5_104986 = c.fn->held_()[3]; const Value lit8_105004 = c.fn->held_()[4];  Value w2_105085 = c[0]; 
(void)({ const Value t248513 = gl_104959; ({ const Value t248514[] = {TX(13956), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_105085})}; invoke(t248513, NM(76), SITE(158365), t248514, uint32_t(2)); }); });
for (Walk t248515(({ const Value t248520 = ({ const Value t248518 = ({ Arr* t248516 = array(1); spread(t248516, ({ const Value t248517 = get(sc_105003, NM(57), SITE(158366)); invoke(t248517, NM(1419), SITE(158367), nullptr, uint32_t(0)); })); Value{t248516}; }); ({ const Value t248519[] = {Value(function(w17764, "", 1, {s2_104958}, 2))}; invoke(t248518, NM(70), SITE(158368), t248519, uint32_t(1)); }); }); ({ const Value t248521[] = {Value(function(w17765, "", 2, {}, 2))}; invoke(t248520, NM(78), SITE(158369), t248521, uint32_t(1)); }); })); t248515.next();) { Value q2_105089 = t248515.now();
{
(void)({ const Value t248522 = gl_104959; ({ const Value t248523[] = {get(q2_105089, NM(174), SITE(158370))}; invoke(t248522, NM(1137), SITE(158371), t248523, uint32_t(1)); }); });
(void)f17760(q2_105089, gl_104959, lit8_105004);
Value e_105090 = ({ const Value t248524 = self; ({ const Value t248525[] = {q2_105089, eye5_104986}; invoke(t248524, NM(3685), SITE(158372), t248525, uint32_t(2)); }); }); double d_105091 = ({ const double t248527 = ({ Value t248526 = element(e_105090, 0.0); Jhypot(num(t248526), num(element(e_105090, 2.0))); }); truthy(t248527) ? t248527 : 1.0; });
(void)({ const Value t248528 = gl_104959; ({ const Value t248529[] = {TX(624), e_105090}; invoke(t248528, NM(76), SITE(158373), t248529, uint32_t(2)); }); });
(void)({ const Value t248530 = gl_104959; ({ const Value t248531[] = {TX(965), (truthy(get(q2_105089, NM(1194), SITE(158377))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_105089, NM(212), SITE(158376))) ? listed({Value(std::sin(num(get(q2_105089, NM(60), SITE(158374))))), Value((-std::cos(num(get(q2_105089, NM(60), SITE(158375))))))}) : listed({Value(((-num(element(e_105090, 2.0))) / d_105091)), Value((num(element(e_105090, 0.0)) / d_105091))})))}; invoke(t248530, NM(76), SITE(158378), t248531, uint32_t(2)); }); });
(void)({ const Value t248532 = gl_104959; ({ const Value t248533[] = {get(q2_105089, NM(302), SITE(158379))}; invoke(t248532, NM(451), SITE(158380), t248533, uint32_t(1)); }); });
}
}
return undefined;
}
// waveBoth 151780
Value w17962(const Call& c) { Globals& G = *now_; (void)c;     Value o_106384 = c[0]; Value u_106385 = c[1]; 
(void)({ const Value t251352[] = {o_106384, Value(G.STAND2_5056), Value((-3.0)), Value((-10.0)), TX(1417), TX(1417)}; call(G.pose3_5072, undefined, t251352, uint32_t(6)); });
double s2_106386 = std::sin(((num(u_106385) * G.TAU63_5032) * 1.1));
(void)({ const Value t251353 = o_106384; const Value t251354 = Value(11.0); const Value t251355 = element(t251353, t251354); const Value t251356 = add(t251355, Value((0.14 * s2_106386))); put(t251353, t251354, t251356); t251356; });
(void)({ const Value t251357 = o_106384; const Value t251358 = Value(9.0); const Value t251359 = element(t251357, t251358); const Value t251360 = add(t251359, Value((0.14 * s2_106386))); put(t251357, t251358, t251360); t251360; });
(void)({ const double t251361 = 1.0; put(o_106384, Value(13.0), Value(t251361)); t251361; });
return undefined;
}
// beckon 151915
Value w17984(const Call& c) { Globals& G = *now_; (void)c;     Value o_106446 = c[0]; Value u_106447 = c[1]; 
(void)({ const Value t251513[] = {o_106446, Value(G.STAND2_5056), Value(0.0), Value(0.0), TX(1417), TX(1417)}; call(G.pose3_5072, undefined, t251513, uint32_t(6)); });
double s2_106448 = std::sin(((num(u_106447) * G.TAU63_5032) * 0.9));
(void)({ const Value t251514 = o_106446; const Value t251515 = Value(10.0); const Value t251516 = element(t251514, t251515); const double t251517 = (num(t251516) - (0.16 + (0.16 * s2_106448))); put(t251514, t251515, Value(t251517)); t251517; });
(void)({ const Value t251518 = o_106446; const Value t251519 = Value(12.0); const Value t251520 = element(t251518, t251519); const double t251521 = (num(t251520) - (0.16 + (0.16 * s2_106448))); put(t251518, t251519, Value(t251521)); t251521; });
(void)({ const Value t251522 = o_106446; const Value t251523 = Value(9.0); const Value t251524 = element(t251522, t251523); const Value t251525 = add(t251524, Value(0.1)); put(t251522, t251523, t251525); t251525; });
(void)({ const Value t251526 = o_106446; const Value t251527 = Value(11.0); const Value t251528 = element(t251526, t251527); const Value t251529 = add(t251528, Value(0.1)); put(t251526, t251527, t251529); t251529; });
return undefined;
}
// x0 152558
Value w18019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t251940 = ({ Value t251938 = ({ Value t251937 = get(self, NM(166), SITE(161236)); add(t251937, get(self, NM(482), SITE(161237))); }); add(t251938, (truthy(get(self, NM(2270), SITE(161240))) ? get(get(self, NM(2270), SITE(161238)), NM(1580), SITE(161239)) : Value(0.0))); }); (num(t251940) - num((truthy(get(get(self, NM(3464), SITE(161248)), NM(244), SITE(161249))) ? ({ const Value t251939[] = {get(get(self, NM(3464), SITE(161241)), NM(698), SITE(161242)), get(get(self, NM(3464), SITE(161243)), NM(166), SITE(161244)), get(self, NM(381), SITE(161245))}; call(G.mix12_5038, undefined, t251939, uint32_t(3)); }) : get(get(self, NM(3464), SITE(161246)), NM(166), SITE(161247))))); }));
}
// exhale 152631
Value w18023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_106606 = c[0]; Value life_106607 = c[1]; Value size2_106608 = c[2]; Value t252054 = c[3]; if (t252054.undef()) t252054 = Value(1.0); Value push_106609 = t252054; 
if (truthy(get(self, NM(1311), SITE(161352)))) {
{
double f3_106614 = (1.0 - num(({ const Value t252055[] = {Value(((num(({ const Value t252056 = get(self, NM(2377), SITE(161353)); truthy(t252056) ? t252056 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp21_5037, undefined, t252055, uint32_t(1)); })));
if (((f3_106614 <= 0.0) || less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(f3_106614), 1))) {
return undefined;
}
(void)(life_106607 = Value((num(life_106607) * (0.3 + (0.25 * f3_106614)))));
(void)(size2_106608 = Value((num(size2_106608) * (0.5 + (0.25 * f3_106614)))));
(void)(push_106609 = Value(1.6));
}
}
Value g_106610 = get(self, NM(3464), SITE(161354)); Value x_106611 = get(self, NM(321), SITE(161355)); bool up6_106612 = equal(get(self, NM(83), SITE(161356)), TX(770)); Value n3_106613 = lengthOf(get(g_106610, NM(1880), SITE(161357)), SITE(161358));
{ double i_106615 = (less(n3_106613, Value(2.0), 1) ? double(i32((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * num(n3_106613))) | i32(0.0)) : 0.0); double k_106616 = 0.0;
for (; (k_106616 < Jmin(num(n3_106613), 2.0)); (k_106616 = (k_106616 + 1.0)), (void)(i_106615 = Jmod((i_106615 + 1.0), num(n3_106613)))) {
{
Value q2_106617 = ({ Value t252058 = get(g_106610, NM(1880), SITE(161359)); element(t252058, i_106615); });
(void)({ const Value t252059 = self; ({ const Value t252060[] = {get(q2_106617, NM(7), SITE(161360)), get(q2_106617, NM(8), SITE(161361))}; invoke(t252059, NM(1145), SITE(161362), t252060, uint32_t(2)); }); });
(void)({ const Value t252061 = self; ({ const Value t252062[] = {type_106606, add(x_106611, get(self, NM(185), SITE(161363))), get(self, NM(881), SITE(161364)), Value(({ Value t252065 = get(self, NM(296), SITE(161365)); (num(t252065) - ({ Value t252064 = (up6_106612 ? Value(0.3) : ({ const Value t252063[] = {Value(0.6), Value(1.6)}; call(G.between4_4578, undefined, t252063, uint32_t(2)); })); (num(t252064) * num(push_106609)); })); })), (up6_106612 ? Value(({ Value t252067 = ({ const Value t252066[] = {Value(1.2), Value(2.4)}; call(G.between4_4578, undefined, t252066, uint32_t(2)); }); (num(t252067) * num(push_106609)); })) : ({ const Value t252068[] = {Value(0.0), Value(0.35)}; call(G.between4_4578, undefined, t252068, uint32_t(2)); })), Value(({ Value t252070 = life_106607; (num(t252070) * num(({ const Value t252069[] = {Value(0.8), Value(1.2)}; call(G.between4_4578, undefined, t252069, uint32_t(2)); }))); })), size2_106608}; invoke(t252061, NM(1033), SITE(161366), t252062, uint32_t(7)); }); });
}
} }
return undefined;
}
// sparks 154717
Value w18154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107744 = c[0]; Value q2_107745 = c[1]; 
Value f3_107746 = get(self, NM(744), SITE(164315));
if (!truthy(({ Value t255484; t255484 = ({ const Value t255485 = f3_107746; if (t255485.none()) goto L255483; get(t255485, NM(1204), SITE(164316)); }); L255483: t255484; }))) {
return undefined;
}
Value l_107747 = get(A3_107744, NM(3641), SITE(164317)); Value e_107748 = get(A3_107744, NM(287), SITE(164318));
double n3_107749 = 0.0; double mx_107750 = 0.0; double my_107751 = 0.0; double mz_107752 = 0.0;
for (Walk t255486((truthy(({ const Value t255487 = get(self, NM(147), SITE(164323)); !truthy(t255487) ? t255487 : Value(!truthy(get(self, NM(459), SITE(164324)))); })) ? listed({get(f3_107746, NM(1204), SITE(164319)), get(get(self, NM(147), SITE(164320)), NM(1204), SITE(164321))}) : listed({get(f3_107746, NM(1204), SITE(164322))}))); t255486.next();) { Value K2_107753 = t255486.now();
{ double i_107754 = 0.0;
for (; ({ double t255489 = i_107754; less(Value(t255489), lengthOf(K2_107753, SITE(164325)), 0); }); (void)(i_107754 = (i_107754 + 6.0))) {
{
if (!less(element(K2_107753, (i_107754 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_107755 = ({ Value t255490 = element(K2_107753, (i_107754 + 4.0)); (num(t255490) / num(element(K2_107753, (i_107754 + 5.0)))); }); double s2_107756 = (i_107754 / 6.0); double age2_107757 = ({ Value t255491 = element(K2_107753, (i_107754 + 5.0)); (num(t255491) - num(element(K2_107753, (i_107754 + 4.0)))); }); double sv_107758 = ((num(({ const Value t255492[] = {Value((s2_107756 + 3.0))}; call(G.rand_5116, undefined, t255492, uint32_t(1)); })) - 0.5) * 5.0); Value z_107759 = ({ double t255497 = ((equal(get(self, NM(83), SITE(164335)), TX(2788)) ? (({ double t255494 = (num(({ const Value t255493[] = {Value(s2_107756)}; call(G.rand_5116, undefined, t255493, uint32_t(1)); })) - 0.5); (t255494 * num(get(get(self, NM(186), SITE(164326)), NM(4), SITE(164327)))); }) * 0.8) : (equal(get(self, NM(83), SITE(164334)), TX(11935)) ? (num(get(get(self, NM(186), SITE(164328)), NM(4), SITE(164329))) * 0.42) : (truthy(get(self, NM(1447), SITE(164333))) ? ({ Value t255495 = element(get(self, NM(1447), SITE(164330)), 1.0); (num(t255495) - num(get(get(self, NM(124), SITE(164331)), NM(271), SITE(164332)))); }) : ((num(({ const Value t255496[] = {Value(s2_107756)}; call(G.rand_5116, undefined, t255496, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_107758 * age2_107757) * 0.6)); add(Value(t255497), get(get(self, NM(124), SITE(164336)), NM(271), SITE(164337))); }); Value p_107760 = ({ const Value t255498 = self; ({ const Value t255499[] = {A3_107744, q2_107745, element(K2_107753, i_107754), z_107759, Value(Jmax(0.02, num(element(K2_107753, (i_107754 + 1.0)))))}; invoke(t255498, NM(81), SITE(164338), t255499, uint32_t(5)); }); }); Value at19_107761 = get(({ const Value t255500 = get(A3_107744, NM(1565), SITE(164339)); ({ const Value t255501[] = {({ Value t255502 = get(q2_107745, NM(81), SITE(164340)); add(t255502, element(K2_107753, i_107754)); }), Value(object())}; invoke(t255500, NM(81), SITE(164341), t255501, uint32_t(2)); }); }), NM(60), SITE(164342)); double x_107762 = ({ Value t255503 = element(p_107760, 0.0); (num(t255503) - num(element(e_107748, 0.0))); }); double y_107763 = ({ Value t255504 = element(p_107760, 1.0); (num(t255504) - num(element(e_107748, 1.0))); }); double w_107764 = ({ Value t255505 = element(p_107760, 2.0); (num(t255505) - num(element(e_107748, 2.0))); }); double deep4_107765 = ({ double t255506 = (x_107762 * num(element(get(A3_107744, NM(1823), SITE(164343)), 0.0))); (t255506 + (w_107764 * num(element(get(A3_107744, NM(1823), SITE(164344)), 2.0)))); });
(void)(n3_107749 = (n3_107749 + h4_107755));
(void)(mx_107750 = ({ double t255507 = mx_107750; (t255507 + (num(element(p_107760, 0.0)) * h4_107755)); }));
(void)(my_107751 = ({ double t255508 = my_107751; (t255508 + (num(z_107759) * h4_107755)); }));
(void)(mz_107752 = ({ double t255509 = mz_107752; (t255509 + (num(element(p_107760, 2.0)) * h4_107755)); }));
if (((deep4_107765 < 0.45) || ({ Value t255510 = add(get(A3_107744, NM(3645), SITE(164345)), Value(54.0)); less(t255510, lengthOf(l_107747, SITE(164346)), 1); }))) {
continue;
}
double len3_107766 = (0.014 + (0.01 * num(({ const Value t255511[] = {Value((s2_107756 + 9.0))}; call(G.rand_5116, undefined, t255511, uint32_t(1)); })))); double v_107767 = ({ Value t255514 = element(K2_107753, (i_107754 + 2.0)); (num(t255514) - (num(({ const Value t255513 = ({ const Value t255512 = get(f3_107746, NM(296), SITE(164347)); truthy(t255512) ? t255512 : get(self, NM(1119), SITE(164348)); }); truthy(t255513) ? t255513 : Value(0.0); })) * 0.7)); }); Value d_107768 = listed({Value(((-((std::sin(num(at19_107761)) * v_107767) + (std::cos(num(at19_107761)) * sv_107758))) * len3_107766)), Value(((-num(element(K2_107753, (i_107754 + 3.0)))) * len3_107766)), Value((((std::cos(num(at19_107761)) * v_107767) - (std::sin(num(at19_107761)) * sv_107758)) * len3_107766))}); Value c2_107769 = ((h4_107755 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_107755 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_107755 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_107770 = listed({Value((x_107762 + (num(element(d_107768, 0.0)) / 2.0))), Value((y_107763 + (num(element(d_107768, 1.0)) / 2.0))), Value((w_107764 + (num(element(d_107768, 2.0)) / 2.0)))});
Value X_107771 = listed({Value(({ double t255517 = ({ Value t255515 = element(d_107768, 1.0); (num(t255515) * num(element(m3_107770, 2.0))); }); (t255517 - ({ Value t255516 = element(d_107768, 2.0); (num(t255516) * num(element(m3_107770, 1.0))); })); })), Value(({ double t255520 = ({ Value t255518 = element(d_107768, 2.0); (num(t255518) * num(element(m3_107770, 0.0))); }); (t255520 - ({ Value t255519 = element(d_107768, 0.0); (num(t255519) * num(element(m3_107770, 2.0))); })); })), Value(({ double t255523 = ({ Value t255521 = element(d_107768, 0.0); (num(t255521) * num(element(m3_107770, 1.0))); }); (t255523 - ({ Value t255522 = element(d_107768, 1.0); (num(t255522) * num(element(m3_107770, 0.0))); })); }))});
double r4_107772 = ((0.007 + (deep4_107765 * 0.0016)) / Jmax(0.000001, num(({ const Value t255524 = global(NM(14), SITE(164349)); ({ Arr* t255525 = array(1); spread(t255525, X_107771); const Value t255525r = invoke(t255524, NM(1882), SITE(164350), t255525->a, uint32_t(t255525->n)); keep(t255525); t255525r; }); }))));
(void)(X_107771 = ({ const Value t255526 = X_107771; ({ const Value t255527[] = {Value(function(w18155, "", 1, {Value(r4_107772)}, 2))}; invoke(t255526, NM(16), SITE(164351), t255527, uint32_t(1)); }); }));
Value j_107773 = get(A3_107744, NM(3645), SITE(164352));
for (Walk t255528(G.CORN3_5119); t255528.next();) { const Value t255529 = listOf(t255528.now()); Value u_107775 = element(t255529, 0.0); Value t_107776 = element(t255529, 1.0);
{
double b_107777 = (less(t_107776, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t255533 = ({ const double t255531 = num(j_107773); j_107773 = Value((t255531 + 1.0)); t255531; }); ({ const double t255532 = ({ double t255530 = (x_107762 + ((num(element(X_107771, 0.0)) * num(u_107775)) * 2.4)); (t255530 + (num(element(d_107768, 0.0)) * b_107777)); }); put(l_107747, Value(t255533), Value(t255532)); t255532; }); });
(void)({ double t255537 = ({ const double t255535 = num(j_107773); j_107773 = Value((t255535 + 1.0)); t255535; }); ({ const double t255536 = ({ double t255534 = (y_107763 + ((num(element(X_107771, 1.0)) * num(u_107775)) * 2.4)); (t255534 + (num(element(d_107768, 1.0)) * b_107777)); }); put(l_107747, Value(t255537), Value(t255536)); t255536; }); });
(void)({ double t255541 = ({ const double t255539 = num(j_107773); j_107773 = Value((t255539 + 1.0)); t255539; }); ({ const double t255540 = ({ double t255538 = (w_107764 + ((num(element(X_107771, 2.0)) * num(u_107775)) * 2.4)); (t255538 + (num(element(d_107768, 2.0)) * b_107777)); }); put(l_107747, Value(t255541), Value(t255540)); t255540; }); });
(void)({ const Value t255543 = u_107775; put(l_107747, Value(({ const double t255542 = num(j_107773); j_107773 = Value((t255542 + 1.0)); t255542; })), t255543); t255543; });
(void)({ const double t255545 = 0.0; put(l_107747, Value(({ const double t255544 = num(j_107773); j_107773 = Value((t255544 + 1.0)); t255544; })), Value(t255545)); t255545; });
(void)({ double t255548 = ({ const double t255546 = num(j_107773); j_107773 = Value((t255546 + 1.0)); t255546; }); ({ const Value t255547 = element(c2_107769, 0.0); put(l_107747, Value(t255548), t255547); t255547; }); });
(void)({ double t255551 = ({ const double t255549 = num(j_107773); j_107773 = Value((t255549 + 1.0)); t255549; }); ({ const Value t255550 = element(c2_107769, 1.0); put(l_107747, Value(t255551), t255550); t255550; }); });
(void)({ double t255554 = ({ const double t255552 = num(j_107773); j_107773 = Value((t255552 + 1.0)); t255552; }); ({ const Value t255553 = element(c2_107769, 2.0); put(l_107747, Value(t255554), t255553); t255553; }); });
(void)({ const double t255556 = (truthy(b_107777) ? 0.0 : 1.0); put(l_107747, Value(({ const double t255555 = num(j_107773); j_107773 = Value((t255555 + 1.0)); t255555; })), Value(t255556)); t255556; });
}
}
(void)({ const Value t255557 = j_107773; set(A3_107744, NM(3645), t255557, SITE(164353)); t255557; });
}
} }
}
if ((n3_107749 > 0.5)) {
(void)({ const Value t255558 = A3_107744; ({ const Value t255559[] = {listed({Value(({ double t255560 = mx_107750; (t255560 / n3_107749); })), add(get(({ const Value t255561 = get(A3_107744, NM(1565), SITE(164354)); ({ const Value t255562[] = {get(q2_107745, NM(81), SITE(164355)), Value(object())}; invoke(t255561, NM(81), SITE(164356), t255562, uint32_t(2)); }); }), NM(8), SITE(164357)), Value(0.05)), Value(({ double t255563 = mz_107752; (t255563 / n3_107749); }))}), Value(Jmin(3.2, (0.6 + (n3_107749 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_107749 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t255558, NM(1059), SITE(164358), t255559, uint32_t(5)); }); });
}
(void)({ my_107751; undefined; });
if (less(get(self, NM(1326), SITE(164359)), Value(0.03), 1)) {
{
Value p_107778 = ({ const Value t255564 = self; ({ const Value t255565[] = {A3_107744, q2_107745, ({ const Value t255566 = self; invoke(t255566, NM(2001), SITE(164360), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(164361)), NM(271), SITE(164362)), Value(0.05)}; invoke(t255564, NM(81), SITE(164363), t255565, uint32_t(5)); }); });
(void)({ const Value t255567 = A3_107744; ({ const Value t255568[] = {p_107778, Value((2.4 + (3.0 * num(get(self, NM(1326), SITE(164364)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t255569[] = {Value((num(get(self, NM(1326), SITE(164365))) * 3.0))}; call(G.clamp22_5110, undefined, t255569, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t255567, NM(1059), SITE(164366), t255568, uint32_t(5)); }); });
(void)({ const Value t255570 = A3_107744; ({ const Value t255571[] = {listed({element(p_107778, 0.0), add(element(p_107778, 1.0), Value(1.0)), element(p_107778, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1326), SITE(164367)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t255577 = (0.34 * num(({ const Value t255572[] = {Value((num(get(self, NM(1326), SITE(164368))) * 3.0))}; call(G.clamp22_5110, undefined, t255572, uint32_t(1)); }))); (t255577 * (0.25 + (0.75 * num(({ const Value t255573[] = {Value(((({ double t255576 = ({ Value t255574 = element(p_107778, 0.0); (num(t255574) - num(element(e_107748, 0.0))); }); Jhypot(t255576, ({ Value t255575 = element(p_107778, 2.0); (num(t255575) - num(element(e_107748, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp22_5110, undefined, t255573, uint32_t(1)); }))))); }))}; invoke(t255570, NM(1059), SITE(164369), t255571, uint32_t(4)); }); });
}
}
return undefined;
}
// scaleOf 154981
Value w18170(const Call& c) { Globals& G = *now_; (void)c;     Value box11_107879 = c[0]; 
return Value((({ double t255769 = (num(get(box11_107879, NM(4), SITE(164534))) * 1.08); Jmin(t255769, ({ Value t255768 = get(box11_107879, NM(140), SITE(164535)); (num(t255768) * (1.35 - ({ double t255767 = (1.35 - (0.86 * (truthy(({ const Value t255764[] = {box11_107879}; call(G.upright3_4988, undefined, t255764, uint32_t(1)); })) ? 1.0 : G.ZOOM_5128))); (t255767 * num(({ const Value t255765[] = {Value(((({ Value t255766 = get(box11_107879, NM(4), SITE(164536)); (num(t255766) / num(get(box11_107879, NM(140), SITE(164537)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp23_5125, undefined, t255765, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// map 155857
Value w18251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108319 = c[0]; Value w_108320 = c[1]; Value H7_108321 = c[2]; Value end2_108322 = c[3]; Value FIN_108323 = c[4]; Value t_108324 = c[5]; Value rival_108325 = c[6]; Value air_108326 = c[7]; Value brief_108327 = c[8]; 
double P15_108328 = 6.0; double W9_108329 = ((num(w_108320) - (P15_108328 * 2.0)) - 4.0); Value ys_108331 = (truthy(air_108326) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H7_108321) * 0.42)), Value(({ double t257427 = (num(H7_108321) * 0.72); Jmin(t257427, (num(H7_108321) - 17.0)); }))}));
if (truthy(air_108326)) {
{
(void)({ const Value t257428 = TX(2073); set(x_108319, NM(37), t257428, SITE(166285)); t257428; });
(void)({ const double t257429 = 5.0; set(x_108319, NM(25), Value(t257429), SITE(166286)); t257429; });
}
}
(void)({ const Value t257431 = ({ const Value t257430[] = {Value(11.0)}; call(G.F_31, undefined, t257430, uint32_t(1)); }); set(x_108319, NM(26), t257431, SITE(166287)); t257431; });
double free4_108332 = 1000000000.0;
(void)({ const Value t257432 = TX(11); set(x_108319, NM(31), t257432, SITE(166288)); t257432; });
for (Walk t257433(({ const Value t257438 = ({ const Value t257436 = ({ Arr* t257435 = array(2); t257435->push(listed({TX(2), Value(0.0)})); spread(t257435, G.SPLITS_26); Value{t257435}; }); ({ const Value t257437[] = {Value(function(w18253, "", 1, {FIN_108323}, 2))}; invoke(t257436, NM(70), SITE(166289), t257437, uint32_t(1)); }); }); invoke(t257438, NM(59), SITE(166290), nullptr, uint32_t(0)); })); t257433.next();) { const Value t257434 = listOf(t257433.now()); Value n3_108337 = element(t257434, 0.0); Value m3_108338 = element(t257434, 1.0);
{
bool last4_108339 = (std::fabs((num(m3_108338) - num(FIN_108323))) < 3.0);
(void)({ const Value t257439 = (last4_108339 ? get(G.C_30, NM(39), SITE(166291)) : (truthy(air_108326) ? TX(14112) : get(G.C_30, NM(1629), SITE(166292)))); set(x_108319, NM(27), t257439, SITE(166293)); t257439; });
(void)({ const Value t257440 = x_108319; ({ const Value t257441[] = {Value(f18252(m3_108338, P15_108328, FIN_108323, end2_108322, W9_108329)), Value(({ Value t257442 = element(ys_108331, 0.0); (num(t257442) - (truthy(air_108326) ? 4.0 : 7.0)); })), Value((last4_108339 ? 2.0 : 1.0)), Value(({ double t257444 = ({ Value t257443 = element(ys_108331, 1.0); (num(t257443) - num(element(ys_108331, 0.0))); }); (t257444 + (truthy(air_108326) ? 8.0 : 14.0)); }))}; invoke(t257440, NM(46), SITE(166294), t257441, uint32_t(4)); }); });
if (truthy(({ const bool t257446 = (({ double t257445 = f18252(m3_108338, P15_108328, FIN_108323, end2_108322, W9_108329); (t257445 < free4_108332); }) && (f18252(m3_108338, P15_108328, FIN_108323, end2_108322, W9_108329) > 22.0)); !t257446 ? Value(t257446) : n3_108337; }))) {
{
(void)({ const Value t257447 = (truthy(air_108326) ? get(G.C_30, NM(39), SITE(166295)) : get(G.C_30, NM(215), SITE(166296))); set(x_108319, NM(27), t257447, SITE(166297)); t257447; });
(void)({ const Value t257448[] = {x_108319, n3_108337, Value(f18252(m3_108338, P15_108328, FIN_108323, end2_108322, W9_108329)), Value((truthy(air_108326) ? 10.0 : 11.0)), Value(3.0)}; call(G.ink_55, undefined, t257448, uint32_t(5)); });
(void)(free4_108332 = (f18252(m3_108338, P15_108328, FIN_108323, end2_108322, W9_108329) - 58.0));
}
}
}
}
(void)({ const Value t257449 = TX(13); set(x_108319, NM(31), t257449, SITE(166298)); t257449; });
(void)({ const Value t257450 = ys_108331; ({ const Value t257451[] = {Value(function(w18254, "", 2, {air_108326, x_108319, FIN_108323, end2_108322, Value(P15_108328), Value(W9_108329)}, 2))}; invoke(t257450, NM(21), SITE(166299), t257451, uint32_t(1)); }); });
(void)({ const Value t257452 = get(G.C_30, NM(24), SITE(166300)); set(x_108319, NM(27), t257452, SITE(166301)); t257452; });
(void)({ const Value t257453 = x_108319; ({ const Value t257454[] = {Value(f18252(end2_108322, P15_108328, FIN_108323, end2_108322, W9_108329)), Value(({ Value t257455 = element(ys_108331, 0.0); (num(t257455) - (truthy(air_108326) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t257457 = ({ Value t257456 = element(ys_108331, 1.0); (num(t257456) - num(element(ys_108331, 0.0))); }); (t257457 + (truthy(air_108326) ? 8.0 : 14.0)); }))}; invoke(t257453, NM(46), SITE(166302), t257454, uint32_t(4)); }); });

if (truthy(rival_108325)) {
(void)({ Value t257458 = get(rival_108325, NM(1912), SITE(166303)); Value t257459 = element(ys_108331, 0.0); f18255(t257458, t257459, (truthy(air_108326) ? TX(6470) : TX(14113)), undefined, x_108319, P15_108328, FIN_108323, end2_108322, W9_108329); });
}
(void)({ Value t257461 = ({ const Value t257460 = get(t_108324, NM(1912), SITE(166304)); truthy(t257460) ? t257460 : Value(0.0); }); Value t257462 = element(ys_108331, 1.0); f18255(t257461, t257462, get(G.C_30, NM(39), SITE(166305)), Value(true), x_108319, P15_108328, FIN_108323, end2_108322, W9_108329); });
double left_108334 = (equal(get(t_108324, NM(1913), SITE(166308)), Value(3.0)) ? (num(end2_108322) - num(get(t_108324, NM(1912), SITE(166306)))) : (num(FIN_108323) - num(get(t_108324, NM(1912), SITE(166307)))));
if ((!truthy(brief_108327) && (equal(get(t_108324, NM(1913), SITE(166309)), Value(2.0)) || equal(get(t_108324, NM(1913), SITE(166310)), Value(3.0))))) {
{
(void)({ const Value t257464 = ({ const Value t257463[] = {Value((truthy(air_108326) ? 13.0 : 12.0)), Value((truthy(air_108326) ? 600.0 : 500.0))}; call(G.F_31, undefined, t257463, uint32_t(2)); }); set(x_108319, NM(26), t257464, SITE(166311)); t257464; });
(void)({ const Value t257465 = ((equal(get(t_108324, NM(1913), SITE(166315)), Value(3.0)) && (left_108334 < 80.0)) ? get(G.C_30, NM(24), SITE(166312)) : (truthy(air_108326) ? get(G.C_30, NM(39), SITE(166313)) : get(G.C_30, NM(215), SITE(166314)))); set(x_108319, NM(27), t257465, SITE(166316)); t257465; });
(void)({ const Value t257466 = TX(9); set(x_108319, NM(31), t257466, SITE(166317)); t257466; });
(void)({ const Value t257467 = x_108319; ({ const Value t257468[] = {glue({({ const Value t257469 = Value(Jmax(0.0, left_108334)); ({ const Value t257470[] = {Value(0.0)}; invoke(t257469, NM(437), SITE(166318), t257470, uint32_t(1)); }); }), TX(14114), (equal(get(t_108324, NM(1913), SITE(166319)), Value(3.0)) ? TX(14115) : TX(14116))}), Value(({ double t257471 = f18252((equal(get(t_108324, NM(1913), SITE(166320)), Value(3.0)) ? end2_108322 : FIN_108323), P15_108328, FIN_108323, end2_108322, W9_108329); (t257471 - (equal(get(t_108324, NM(1913), SITE(166321)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_108326) ? 43.0 : (num(H7_108321) - 1.0)))}; invoke(t257467, NM(33), SITE(166322), t257468, uint32_t(3)); }); });
(void)({ const Value t257472 = TX(13); set(x_108319, NM(31), t257472, SITE(166323)); t257472; });
}
}
(void)({ const Value t257473 = TX(496); set(x_108319, NM(37), t257473, SITE(166324)); t257473; });
(void)({ const double t257474 = 0.0; set(x_108319, NM(25), Value(t257474), SITE(166325)); t257474; });
return undefined;
}
// function 156116
Value w18268(const Call& c) { (void)c;     Value c2_108405 = c[0]; 
return Value(equal(get(get(c2_108405, NM(1274), SITE(166466)), NM(3886), SITE(166467)), Value(2.0)));
}
// at15 156750
Value w18373(const Call& c) { (void)c;     Value a2_108633 = c[0]; Value k_108634 = c[1]; 
if (less(k_108634, Value(0.0), 2)) {
return element(a2_108633, 0.0);
}
double n3_108635 = (num(lengthOf(a2_108633, SITE(167234))) - 1.0);
if (less(k_108634, Value(n3_108635), 3)) {
return element(a2_108633, n3_108635);
}
double i_108636 = double(i32(num(k_108634)) | i32(0.0));
return ({ Value t258394 = element(a2_108633, i_108636); add(t258394, Value(({ double t258393 = ({ Value t258392 = element(a2_108633, (i_108636 + 1.0)); (num(t258392) - num(element(a2_108633, i_108636))); }); (t258393 * (num(k_108634) - i_108636)); }))); });
}
// hear 157228
Value w18406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slot_108712 = c[0]; Value a2_108713 = c[1]; 
Value H7_108714 = get(self, NM(552), SITE(167357));
if (!truthy(get(self, NM(450), SITE(167358)))) {
return undefined;
}
if (!truthy(H7_108714)) {
{
if ((less(slot_108712, Value(0.0), 0) && less(lengthOf(get(self, NM(2499), SITE(167359)), SITE(167360)), Value(200.0), 0))) {
(void)({ const Value t258542 = get(self, NM(2499), SITE(167361)); ({ const Value t258543[] = {a2_108713}; invoke(t258542, NM(2), SITE(167362), t258543, uint32_t(1)); }); });
}
return undefined;
}
}
if (less(slot_108712, Value(0.0), 3)) {
{
if (less(slot_108712, Value(3.0), 0)) {
(void)({ const Value t258544 = a2_108713; put(get(self, NM(1398), SITE(167363)), slot_108712, t258544); t258544; });
}
return undefined;
}
}
if (({ Value t258545 = element(a2_108713, 1.0); !equal(t258545, get(self, NM(80), SITE(167364))); })) {
return undefined;
}
Value S44_108715 = G.SAY4_5229; double other2_108716 = (1.0 - num(get(self, NM(1291), SITE(167365))));
if (({ Value t258546 = element(a2_108713, 0.0); equal(t258546, get(S44_108715, NM(3929), SITE(167366))); })) {
{
(void)({ Value t258548 = get(self, NM(1851), SITE(167367)); ({ const bool t258547 = equal(element(a2_108713, 2.0), Value(1.0)); put(t258548, Value(other2_108716), Value(t258547)); t258547; }); });
if (!equal(element(a2_108713, 2.0), Value(1.0))) {
(void)({ const Value t258549 = self; invoke(t258549, NM(1131), SITE(167368), nullptr, uint32_t(0)); });
}
}
} else {
if (({ Value t258550 = element(a2_108713, 0.0); equal(t258550, get(S44_108715, NM(3930), SITE(167369))); })) {
(void)({ const Value t258551 = self; ({ const Value t258552[] = {TX(13)}; invoke(t258551, NM(634), SITE(167370), t258552, uint32_t(1)); }); });
} else {
if ((({ Value t258553 = element(a2_108713, 0.0); equal(t258553, get(S44_108715, NM(3931), SITE(167371))); }) && !truthy(get(self, NM(2428), SITE(167372))))) {
{
Value c2_108717 = get(get(self, NM(153), SITE(167373)), NM(2227), SITE(167374)); Value go4_108718 = element(a2_108713, 2.0); Value first4_108719 = element(a2_108713, 3.0);
if (((less(go4_108718, Value((num(c2_108717) - 10000.0)), 1) && less(go4_108718, add(c2_108717, Value(30000.0)), 0)) && less(first4_108719, go4_108718, 2))) {
{
(void)({ const Value t258554 = go4_108718; set(self, NM(3922), t258554, SITE(167375)); t258554; });
(void)({ const Value t258555 = first4_108719; set(self, NM(123), t258555, SITE(167376)); t258555; });
}
}
}
} else {
if ((({ Value t258556 = element(a2_108713, 0.0); equal(t258556, get(S44_108715, NM(3928), SITE(167377))); }) && !truthy(get(self, NM(2428), SITE(167378))))) {
{
if ((!equal(get(get(H7_108714, NM(219), SITE(167379)), NM(1913), SITE(167380)), TX(2897)) && !equal(get(get(H7_108714, NM(219), SITE(167381)), NM(1913), SITE(167382)), TX(2896)))) {
(void)({ const Value t258557 = null; set(self, NM(3922), t258557, SITE(167383)); t258557; });
}
}
} else {
if (({ Value t258558 = element(a2_108713, 0.0); equal(t258558, get(S44_108715, NM(3932), SITE(167384))); })) {
{
Value b_108720 = ({ const Value t258559 = self; ({ const Value t258560[] = {element(a2_108713, 2.0)}; invoke(t258559, NM(425), SITE(167385), t258560, uint32_t(1)); }); });
if (truthy(({ const bool t258564 = (!truthy(({ Value t258562; t258562 = ({ const Value t258563 = b_108720; if (t258563.none()) goto L258561; get(t258563, NM(2039), SITE(167386)); }); L258561: t258562; })) || !equal(get(b_108720, NM(507), SITE(167387)), null)); t258564 ? Value(t258564) : get(b_108720, NM(143), SITE(167388)); }))) {
return undefined;
}
(void)({ const Value t258566 = ({ const Value t258565[] = {a2_108713, Value(4.0), Value(0.0), Value(60.0)}; call(G.num5_5247, undefined, t258565, uint32_t(4)); }); set(b_108720, NM(2088), t258566, SITE(167389)); t258566; });
(void)({ const Value t258568 = ({ const Value t258567[] = {a2_108713, Value(5.0), Value(0.0), Value(800.0)}; call(G.num5_5247, undefined, t258567, uint32_t(4)); }); set(b_108720, NM(13), t258568, SITE(167390)); t258568; });
(void)({ const Value t258570 = ({ const Value t258569[] = {a2_108713, Value(6.0), Value(0.0), Value(100.0)}; call(G.num5_5247, undefined, t258569, uint32_t(4)); }); set(b_108720, NM(2034), t258570, SITE(167391)); t258570; });
Value out10_108721 = ({ const Value t258572 = ({ Value t258571 = G.OUTS_5242; element(t258571, element(a2_108713, 7.0)); }); truthy(t258572) ? t258572 : TX(2); });
if (truthy(out10_108721)) {
{
(void)({ const Value t258573 = out10_108721; set(b_108720, NM(143), t258573, SITE(167392)); t258573; });
(void)({ const Value t258574 = get(get(H7_108714, NM(219), SITE(167393)), NM(174), SITE(167394)); set(b_108720, NM(3775), t258574, SITE(167395)); t258574; });
}
} else {
{
(void)({ const Value t258576 = ({ const Value t258575[] = {a2_108713, Value(3.0), Value(1.0), Value(36000.0), Value(10000.0)}; call(G.num5_5247, undefined, t258575, uint32_t(5)); }); set(b_108720, NM(507), t258576, SITE(167396)); t258576; });
(void)({ const Value t258577 = get(b_108720, NM(507), SITE(167397)); set(b_108720, NM(707), t258577, SITE(167398)); t258577; });
}
}
if (truthy(get(b_108720, NM(1614), SITE(167399)))) {
(void)({ const bool t258578 = true; set(self, NM(1758), Value(t258578), SITE(167400)); t258578; });
}
}
} else {
if (({ Value t258579 = element(a2_108713, 0.0); equal(t258579, get(S44_108715, NM(3933), SITE(167401))); })) {
(void)({ const Value t258580 = self; ({ const Value t258581[] = {H7_108714, a2_108713}; invoke(t258580, NM(1459), SITE(167402), t258581, uint32_t(2)); }); });
} else {
if (((((({ Value t258582 = element(a2_108713, 0.0); equal(t258582, get(S44_108715, NM(3934), SITE(167403))); }) && !truthy(get(self, NM(2428), SITE(167404)))) && less(element(a2_108713, 2.0), Value(0.0), 3)) && less(element(a2_108713, 2.0), Value(1000000.0), 0)) && less(lengthOf(a2_108713, SITE(167405)), Value(8.0), 1))) {
{
Value t_108722 = ({ const Value t258584 = ({ const Value t258583[] = {a2_108713, Value(8.0), Value(120.0)}; call(G.word4_5245, undefined, t258583, uint32_t(3)); }); ({ const Value t258585[] = {TX(254)}; invoke(t258584, NM(20), SITE(167406), t258585, uint32_t(1)); }); });
(void)({ const Value t258586 = get(H7_108714, NM(1195), SITE(167407)); ({ const Value t258587[] = {element(a2_108713, 2.0), made(SHAPE(2533), {({ const Value t258588 = self; ({ const Value t258589[] = {element(a2_108713, 3.0)}; invoke(t258588, NM(81), SITE(167408), t258589, uint32_t(1)); }); }), ({ const Value t258590[] = {a2_108713, Value(4.0), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5247, undefined, t258590, uint32_t(5)); }), ({ const Value t258591[] = {a2_108713, Value(5.0), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5247, undefined, t258591, uint32_t(5)); }), ({ const Value t258592[] = {a2_108713, Value(6.0), Value(0.5), Value(3.0), Value(100.0)}; call(G.num5_5247, undefined, t258592, uint32_t(5)); }), ({ const Value t258593[] = {a2_108713, Value(7.0), Value(200.0), Value(60000.0)}; call(G.num5_5247, undefined, t258593, uint32_t(4)); }), element(t_108722, 0.0), ({ const Value t258594 = element(t_108722, 1.0); truthy(t258594) ? t258594 : TX(2); }), element(t_108722, 2.0), element(t_108722, 3.0), ({ const Value t258595 = element(t_108722, 4.0); truthy(t258595) ? t258595 : TX(2); }), ({ const Value t258596 = element(t_108722, 5.0); truthy(t258596) ? t258596 : TX(2); })})}; invoke(t258586, NM(307), SITE(167409), t258587, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
return undefined;
}
// backs 158378
Value w18486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109150 = c[0]; 
{ double i_109151 = 0.0;
for (; ({ double t259883 = i_109151; less(Value(t259883), get(H7_109150, NM(126), SITE(168572)), 0); }); (i_109151 = (i_109151 + 1.0))) {
{
Value b_109152 = ({ Value t259884 = get(H7_109150, NM(292), SITE(168573)); element(t259884, i_109151); }); double g_109153 = ({ double t259887 = ({ Value t259885 = get(self, NM(103), SITE(168574)); (num(t259885) - num(get(b_109152, NM(103), SITE(168575)))); }); (t259887 - (num(({ Value t259886 = get(b_109152, NM(85), SITE(168576)); add(t259886, get(self, NM(85), SITE(168577))); })) / 2.0)); });
if ((((!equal(b_109152, self) && (g_109153 > (-1.0))) && (g_109153 < (1.2 + (1.5 * num(get(b_109152, NM(296), SITE(168578))))))) && ({ double t259890 = std::fabs(({ Value t259888 = get(b_109152, NM(8), SITE(168579)); (num(t259888) - num(get(self, NM(8), SITE(168580)))); })); (t259890 < ((num(({ Value t259889 = get(b_109152, NM(4), SITE(168581)); add(t259889, get(self, NM(4), SITE(168582))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// function 159633
Value w18602(const Call& c) { Globals& G = *now_; (void)c;     Value v_109565 = c[0]; 
return ({ const Value t261331 = get(v_109565, NM(51), SITE(170173)); !truthy(t261331) ? t261331 : Value(!truthy(({ const Value t261329 = G.SAD_5353; ({ const Value t261330[] = {get(v_109565, NM(2342), SITE(170174))}; invoke(t261329, NM(84), SITE(170175), t261330, uint32_t(1)); }); }))); });
}
// cue 159857
Value w18629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109667 = c[0]; Value pri_109668 = c[1]; Value late3_109669 = c[2]; Value q2_109670 = c[3]; Value t261730 = c[4]; if (t261730.undef()) t261730 = Value(object()); const Value t261731 = t261730; needObject(t261731); Value t261732 = get(t261731, NM(57), SITE(170521)); if (t261732.undef()) t261732 = Value(0.3); Value far8_109671 = t261732; Value t261733 = get(t261731, NM(987), SITE(170522)); if (t261733.undef()) t261733 = null; Value pan3_109672 = t261733; Value t261734 = get(t261731, NM(215), SITE(170523)); if (t261734.undef()) t261734 = Value(0.0); Value dim15_109673 = t261734; Value t261735 = get(t261731, NM(4021), SITE(170524)); if (t261735.undef()) t261735 = Value(false); Value inHush_109674 = t261735; Value t261736 = get(t261731, NM(1964), SITE(170525)); if (t261736.undef()) t261736 = Value(false); Value layer_109675 = t261736; 
Value many4_109676 = element(({ Value t261737 = G.KIND14_5351; element(t261737, get(c2_109667, NM(2342), SITE(170526))); }), 3.0); Value p_109677 = made(SHAPE(2580), {c2_109667, pri_109668, add(get(self, NM(174), SITE(170527)), late3_109669), q2_109670, far8_109671, ({ const Value t261740 = pan3_109672; !t261740.none() ? t261740 : Value(({ double t261739 = ((num(({ const Value t261738 = self; invoke(t261738, NM(1391), SITE(170528), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t261739 * (truthy(many4_109676) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t261742 = ((num(({ const Value t261741 = self; invoke(t261741, NM(1391), SITE(170529), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t261742 * (truthy(many4_109676) ? 0.03 : 0.05)); }))), Value(({ Value t261747 = ({ Value t261746 = add(element(({ Value t261743 = G.KIND14_5351; element(t261743, get(c2_109667, NM(2342), SITE(170530))); }), 0.0), dim15_109673); add(t261746, Value((truthy(many4_109676) ? ({ double t261744 = ((-7.0) + (7.0 * num(q2_109670))); (t261744 + ((num(get(self, NM(4003), SITE(170531))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t261745 = self; invoke(t261745, NM(1391), SITE(170532), nullptr, uint32_t(0)); })))))); }); (num(t261747) - (num(far8_109671) * 5.0)); })), inHush_109674, layer_109675, Value((truthy(many4_109676) ? ({ double t261749 = (3.5 + (10.0 * num(q2_109670))); (t261749 + (2.0 * num(({ const Value t261748 = self; invoke(t261748, NM(1391), SITE(170533), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t261756 = get(self, NM(698), SITE(170538)); Value t261757 = get(c2_109667, NM(2342), SITE(170539)); ({ const Value t261755 = ({ Value t261754 = ({ Value t261751 = get(p_109677, NM(81), SITE(170534)); add(t261751, element(({ Value t261750 = G.KIND14_5351; element(t261750, get(c2_109667, NM(2342), SITE(170535))); }), 1.0)); }); add(t261754, Value((truthy(many4_109676) ? 0.0 : ({ double t261753 = (6.0 * num(({ const Value t261752 = self; invoke(t261752, NM(1391), SITE(170536), nullptr, uint32_t(0)); }))); (t261753 / num(add(Value(0.3), get(self, NM(4002), SITE(170537))))); })))); }); put(t261756, t261757, t261755); t261755; }); });
(void)({ const Value t261758 = get(self, NM(142), SITE(170540)); ({ const Value t261759[] = {p_109677}; invoke(t261758, NM(2), SITE(170541), t261759, uint32_t(1)); }); });
(void)({ const Value t261760 = self; ({ const Value t261761[] = {get(c2_109667, NM(80), SITE(170542))}; invoke(t261760, NM(1329), SITE(170543), t261761, uint32_t(1)); }); });
return undefined;
}
// function 159869
Value w18631(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109685 = c[0]; 
return Value(((num(get(self, NM(174), SITE(170660))) - num(t_109685)) < 60.0));
}
// loop 160108
static Sleeper g18666(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_109782 = c[0]; 
Value L5_109783 = ({ const Value t262148 = get(get(self, NM(1633), SITE(170975)), NM(835), SITE(170976)); ({ const Value t262149[] = {Value(function(w18667, "", 1, {kind3_109782, self}, 2))}; invoke(t262148, NM(70), SITE(170977), t262149, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109783, SITE(170978)))) {
co_return null;
}
Value m3_109784 = element(L5_109783, double(i32(({ Value t262151 = ({ const Value t262150 = self; invoke(t262150, NM(1391), SITE(170979), nullptr, uint32_t(0)); }); (num(t262151) * num(lengthOf(L5_109783, SITE(170980)))); })) | i32(0.0))); Value b_109785 = made(SHAPE(2585), {kind3_109782, get(m3_109784, NM(80), SITE(170981)), Value(true)});
if (!truthy(element(G.LAYER_5361, kind3_109782))) {
(void)({ const Value t262152 = get(m3_109784, NM(80), SITE(170982)); set(self, NM(4079), t262152, SITE(170983)); t262152; });
}
(void)({ const Value t262155 = ({ const Value t262153 = self; ({ const Value t262154[] = {get(m3_109784, NM(80), SITE(170984))}; invoke(t262153, NM(4070), SITE(170985), t262154, uint32_t(1)); }); }); ({ const Value t262156[] = {Value(function(w18668, "", 1, {b_109785, m3_109784, self}, 2))}; invoke(t262155, NM(1340), SITE(170986), t262156, uint32_t(1)); }); });
co_return b_109785;
}
Value w18666(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18666(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 160193
Value w18673(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_109810 = c.fn->held_()[0];  Value b_109813 = c[0]; 
(void)({ const Value t262306 = b_109813; set(L5_109810, NM(129), t262306, SITE(171136)); t262306; });
(void)({ const bool t262307 = false; set(L5_109810, NM(1141), Value(t262307), SITE(171137)); t262307; });
if (!truthy(b_109813)) {
(void)({ const Value t262308 = add(get(self, NM(174), SITE(171138)), Value(60.0)); set(L5_109810, NM(1691), t262308, SITE(171139)); t262308; });
}
return undefined;
}
// mild 160222
Value w18680(const Call& c) { Globals& G = *now_; (void)c;     Value e_109829 = c[0]; 
return ({ const Value t262328[] = {get(e_109829, NM(608), SITE(171148)), Value(11.0), Value(17.0)}; call(G.up3_5365, undefined, t262328, uint32_t(3)); });
}
// function 160244
Value w18699(const Call& c) { Globals& G = *now_; (void)c;     Value e_109850 = c[0]; 
return Value(({ double t262491 = ({ double t262490 = ({ double t262488 = ({ Value t262485 = ({ const Value t262483[] = {e_109850, TX(14446), TX(14449)}; call(G.at16_5367, undefined, t262483, uint32_t(3)); }); (num(t262485) * num(({ Value t262484 = get(e_109850, NM(549), SITE(171230)); add(t262484, Value((0.7 * num(get(e_109850, NM(426), SITE(171231)))))); }))); }); (t262488 * num(({ const Value t262486 = e_109850; ({ const Value t262487[] = {Value(105.0), Value(190.0)}; invoke(t262486, NM(652), SITE(171232), t262487, uint32_t(2)); }); }))); }); (t262490 * num(({ const Value t262489[] = {get(e_109850, NM(608), SITE(171233)), Value(8.0), Value(13.0)}; call(G.up3_5365, undefined, t262489, uint32_t(3)); }))); }); (t262491 * (truthy(get(e_109850, NM(1449), SITE(171234))) ? 1.5 : 0.9)); }));
}
// function 160374
Value w18819(const Call& c) { Globals& G = *now_; (void)c;     Value e_109970 = c[0]; 
return Value(({ double t263379 = (({ double t263378 = ({ double t263375 = ({ double t263372 = ({ double t263370 = ({ double t263366 = ({ Value t263365 = ({ Value t263363 = ({ const Value t263359 = e_109970; ({ const Value t263360[] = {Value(1500.0)}; invoke(t263359, NM(450), SITE(171636), t263360, uint32_t(1)); }); }); add(t263363, Value((0.5 * num(({ const Value t263361 = e_109970; ({ const Value t263362[] = {TX(486)}; invoke(t263361, NM(81), SITE(171637), t263362, uint32_t(1)); }); }))))); }); (num(t263365) * (truthy(({ const Value t263364[] = {e_109970, TX(14455), TX(14452), TX(2248)}; call(G.at16_5367, undefined, t263364, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t263366 * (((less(get(e_109970, NM(2136), SITE(171638)), Value(0.0), 1) || equal(get(e_109970, NM(104), SITE(171639)), TX(48))) || equal(get(e_109970, NM(104), SITE(171640)), TX(47))) ? 1.0 : 0.0)); }); (t263370 * num(({ Value t263369 = ({ const Value t263367[] = {e_109970, Value(9.0), Value(12.0)}; call(G.hours_5368, undefined, t263367, uint32_t(3)); }); add(t263369, ({ const Value t263368[] = {e_109970, Value(14.0), Value(19.0)}; call(G.hours_5368, undefined, t263368, uint32_t(3)); })); }))); }); (t263372 * num(({ const Value t263371[] = {get(e_109970, NM(608), SITE(171641)), Value(10.0), Value(15.0)}; call(G.up3_5365, undefined, t263371, uint32_t(3)); }))); }); (t263375 * num((equal(get(e_109970, NM(104), SITE(171643)), TX(47)) ? Value(1.0) : ({ const Value t263373 = e_109970; ({ const Value t263374[] = {Value(98.0), Value(290.0)}; invoke(t263373, NM(652), SITE(171642), t263374, uint32_t(2)); }); })))); }); (t263378 * num(({ const Value t263376 = e_109970; ({ const Value t263377[] = {Value(3.0), Value(10.0)}; invoke(t263376, NM(624), SITE(171644), t263377, uint32_t(2)); }); }))); }) * 0.4); (t263379 * double(less(get(e_109970, NM(140), SITE(171645)), Value(1500.0), 0))); }));
}
// function 160529
Value w18914(const Call& c) { (void)c;     Value e_110073 = c[0]; 
return Value((({ double t263882 = ({ Value t263879 = ({ const Value t263875 = e_110073; ({ const Value t263876[] = {TX(486), TX(14445)}; invoke(t263875, NM(81), SITE(171879), t263876, uint32_t(2)); }); }); (num(t263879) * num(({ const Value t263877 = e_110073; ({ const Value t263878[] = {Value(0.0), Value(5.0)}; invoke(t263877, NM(624), SITE(171880), t263878, uint32_t(2)); }); }))); }); (t263882 * num(({ const Value t263880 = e_110073; ({ const Value t263881[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t263880, NM(652), SITE(171881), t263881, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160616
Value w18995(const Call& c) { (void)c;     Value e_110154 = c[0]; 
return Value(({ Value t264426 = ({ Value t264421 = ({ const Value t264417 = e_110154; ({ const Value t264418[] = {TX(486), TX(600)}; invoke(t264417, NM(81), SITE(172183), t264418, uint32_t(2)); }); }); add(t264421, Value((0.4 * num(({ const Value t264419 = e_110154; ({ const Value t264420[] = {TX(2057), TX(3654), TX(618)}; invoke(t264419, NM(81), SITE(172184), t264420, uint32_t(3)); }); }))))); }); (num(t264426) * ({ double t264425 = (0.75 * num(({ const Value t264422 = e_110154; ({ const Value t264423[] = {Value((-7.0)), Value((-1.0))}; invoke(t264422, NM(624), SITE(172185), t264423, uint32_t(2)); }); }))); (t264425 * num(({ Value t264424 = add(Value(0.6), get(e_110154, NM(4086), SITE(172186))); add(t264424, Value((0.8 * num(get(e_110154, NM(426), SITE(172187)))))); }))); })); }));
}
// takes 160853
Value w19068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110274 = c[0]; 
return ({ const Value t265145 = get(self, NM(171), SITE(172691)); ({ const Value t265146[] = {({ const Value t265147 = get(element(element(G.VOX_5393, v_110274), 7.0), NM(304), SITE(172692)); truthy(t265147) ? t265147 : v_110274; })}; invoke(t265145, NM(3126), SITE(172693), t265146, uint32_t(1)); }); });
}
// function 161057
Value w19103(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_110411 = c[0]; Value b_110412 = c[1]; 
return Value(({ double t265616 = ({ double t265613 = ({ Value t265612 = get(a2_110411, NM(103), SITE(173133)); (num(t265612) - num(get(self, NM(1912), SITE(173134)))); }); Jhypot(t265613, num(get(a2_110411, NM(522), SITE(173135)))); }); (t265616 - ({ double t265615 = ({ Value t265614 = get(b_110412, NM(103), SITE(173136)); (num(t265614) - num(get(self, NM(1912), SITE(173137)))); }); Jhypot(t265615, num(get(b_110412, NM(522), SITE(173138)))); })); }));
}
// X 164616
Value f19502(Value q2_112101, Value box11_112076, Value s2_112080, double m3_112083) { 
return ({ Value t271164 = ({ Value t271163 = get(box11_112076, NM(7), SITE(178078)); add(t271163, Value((num(get(box11_112076, NM(4), SITE(178079))) * 0.36))); }); add(t271164, Value(((num(q2_112101) - num(s2_112080)) * m3_112083))); });
}
Value w19502(const Call& c) { (void)c; const Value box11_112076 = c.fn->held_()[0]; const Value s2_112080 = c.fn->held_()[1]; const double m3_112083 = num(c.fn->held_()[2]); return Value(f19502(c[0], box11_112076, s2_112080, m3_112083)); }
// wish 165727
Value w19621(const Call& c) { (void)c;     Value D11_112713 = c[0]; Value side8_112714 = c[1]; Value over25_112715 = c[2]; Value hand7_112716 = c[3]; 
if (truthy(({ const bool t272234 = !truthy(D11_112713); t272234 ? Value(t272234) : get(D11_112713, NM(638), SITE(179018)); }))) {
return null;
}
if (truthy(({ const bool t272235 = less(side8_112714, Value(0.0), 0); !t272235 ? Value(t272235) : get(D11_112713, NM(610), SITE(179019)); }))) {
return Value(true);
}
if ((less(side8_112714, Value(0.0), 1) && !truthy(over25_112715))) {
{
if ((!truthy(get(D11_112713, NM(610), SITE(179020))) && (equal(get(get(D11_112713, NM(685), SITE(179021)), NM(754), SITE(179022)), TX(265)) || equal(get(get(D11_112713, NM(685), SITE(179023)), NM(754), SITE(179024)), TX(63))))) {
return Value(true);
}
if (truthy(({ const Value t272236 = get(D11_112713, NM(610), SITE(179025)); truthy(t272236) ? t272236 : hand7_112716; }))) {
return Value(false);
}
}
}
return null;
}
// clear 165989
Value w19646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t272527 = ({ const bool t272526 = ({ const bool t272525 = ({ const bool t272524 = false; set(self, NM(1594), Value(t272524), SITE(179341)); t272524; }); set(self, NM(1576), Value(t272525), SITE(179342)); t272525; }); set(self, NM(1892), Value(t272526), SITE(179343)); t272526; }); set(self, NM(220), Value(t272527), SITE(179344)); t272527; });
(void)({ const double t272528 = 0.0; set(self, NM(129), Value(t272528), SITE(179345)); t272528; });
(void)({ const double t272529 = 0.0; set(self, NM(127), Value(t272529), SITE(179346)); t272529; });
(void)({ const Value t272530 = null; set(self, NM(1313), t272530, SITE(179347)); t272530; });
(void)({ const double t272531 = 0.0; set(self, NM(2680), Value(t272531), SITE(179348)); t272531; });
(void)({ const double t272532 = 0.05; set(self, NM(152), Value(t272532), SITE(179349)); t272532; });
(void)({ const double t272533 = 0.5; set(self, NM(2071), Value(t272533), SITE(179350)); t272533; });
(void)({ const double t272534 = 0.0; set(self, NM(859), Value(t272534), SITE(179351)); t272534; });
(void)({ const double t272535 = 0.0; set(self, NM(174), Value(t272535), SITE(179352)); t272535; });
(void)({ const Value t272536 = null; set(self, NM(4204), t272536, SITE(179353)); t272536; });
(void)({ const bool t272538 = ({ const bool t272537 = false; set(self, NM(1953), Value(t272537), SITE(179354)); t272537; }); set(self, NM(1316), Value(t272538), SITE(179355)); t272538; });
(void)({ const double t272542 = ({ const double t272541 = ({ const double t272540 = ({ const double t272539 = 0.0; set(self, NM(1005), Value(t272539), SITE(179356)); t272539; }); set(self, NM(898), Value(t272540), SITE(179357)); t272540; }); set(self, NM(2025), Value(t272541), SITE(179358)); t272541; }); set(self, NM(1768), Value(t272542), SITE(179359)); t272542; });
(void)({ const bool t272544 = ({ const bool t272543 = false; set(self, NM(1164), Value(t272543), SITE(179360)); t272543; }); set(self, NM(3133), Value(t272544), SITE(179361)); t272544; });
(void)({ const Value t272545 = null; set(self, NM(407), t272545, SITE(179362)); t272545; });
return undefined;
}
// step 166179
Value w19652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272806 = c[0]; needObject(t272806); Value v_112865 = get(t272806, NM(296), SITE(179605)); Value dt_112866 = get(t272806, NM(2649), SITE(179606)); Value red_112867 = get(t272806, NM(24), SITE(179607)); Value t272807 = get(t272806, NM(2027), SITE(179608)); if (t272807.undef()) t272807 = Value(0.0); Value gas_112868 = t272807; Value t272808 = get(t272806, NM(191), SITE(179609)); if (t272808.undef()) t272808 = Value(0.0); Value foot8_112869 = t272808; Value t272809 = get(t272806, NM(2622), SITE(179610)); if (t272809.undef()) t272809 = Value(0.0); Value cruise_112870 = t272809; Value t272810 = get(t272806, NM(488), SITE(179611)); if (t272810.undef()) t272810 = Value(0.0); Value box11_112871 = t272810; Value t272811 = get(t272806, NM(38), SITE(179612)); if (t272811.undef()) t272811 = Value(1.0); Value gear_112872 = t272811; Value t272812 = get(t272806, NM(0), SITE(179613)); if (t272812.undef()) t272812 = Value(2000.0); Value rpm_112873 = t272812; Value t272813 = get(t272806, NM(2025), SITE(179614)); if (t272813.undef()) t272813 = Value(800.0); Value idle5_112874 = t272813; Value t272814 = get(t272806, NM(2006), SITE(179615)); if (t272814.undef()) t272814 = Value(6000.0); Value redline_112875 = t272814; Value t272815 = get(t272806, NM(2608), SITE(179616)); if (t272815.undef()) t272815 = Value(0.0); Value shifting_112876 = t272815; 
if (!less(dt_112866, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(179618))) ? get(self, NM(143), SITE(179617)) : null);
}
(void)({ const Value t272816 = self; const Value t272818 = get(t272816, NM(859), SITE(179619)); const Value t272819 = add(t272818, dt_112866); set(t272816, NM(859), t272819, SITE(179620)); t272819; });
(void)({ const Value t272820 = self; const Value t272822 = get(t272820, NM(174), SITE(179621)); const Value t272823 = add(t272822, dt_112866); set(t272820, NM(174), t272823, SITE(179622)); t272823; });
if (equal(get(self, NM(1313), SITE(179623)), null)) {
(void)({ const Value t272824 = v_112865; set(self, NM(1313), t272824, SITE(179624)); t272824; });
}
if (less(get(self, NM(859), SITE(179625)), Value(0.2), 1)) {
{
(void)({ const Value t272825 = self; const Value t272827 = get(t272825, NM(2680), SITE(179626)); const Value t272828 = add(t272827, Value((({ Value t272831 = ({ const Value t272829[] = {Value(({ double t272830 = (num(get(self, NM(1313), SITE(179627))) - num(v_112865)); (t272830 / num(get(self, NM(859), SITE(179628)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp32_5520, undefined, t272829, uint32_t(3)); }); (num(t272831) - num(get(self, NM(2680), SITE(179629)))); }) * 0.6))); set(t272825, NM(2680), t272828, SITE(179630)); t272828; });
(void)({ const Value t272832 = v_112865; set(self, NM(1313), t272832, SITE(179631)); t272832; });
(void)({ const double t272833 = 0.0; set(self, NM(859), Value(t272833), SITE(179632)); t272833; });
}
}
if (((((!truthy(red_112867) || less(gas_112868, Value(0.05), 1)) || less(cruise_112870, Value(0.0), 1)) || less(v_112865, Value((-0.2)), 0)) || (less(foot8_112869, Value(0.05), 1) && !truthy(get(self, NM(220), SITE(179633)))))) {
{
(void)({ const bool t272834 = false; set(self, NM(220), Value(t272834), SITE(179634)); t272834; });
(void)({ const double t272835 = 0.0; set(self, NM(129), Value(t272835), SITE(179635)); t272835; });
return null;
}
}
double dv3_112877 = Jmax(0.0, (num(v_112865) - num(get(red_112867, NM(296), SITE(179636))))); double need3_112878 = ((dv3_112877 * dv3_112877) / (2.0 * Jmax(0.4, num(get(red_112867, NM(473), SITE(179637))))));
if (!truthy(get(self, NM(220), SITE(179638)))) {
{
if (((((need3_112878 < 1.0) || (need3_112878 > 5.0)) || less(get(red_112867, NM(473), SITE(179639)), Value(1.0), 0)) || less(v_112865, Value(1.0), 0))) {
return null;
}
(void)({ const bool t272836 = true; set(self, NM(220), Value(t272836), SITE(179640)); t272836; });
(void)({ const double t272837 = 0.0; set(self, NM(129), Value(t272837), SITE(179641)); t272837; });
}
}
if (less(v_112865, Value(0.15), 0)) {
(void)({ const double t272838 = 0.35; set(self, NM(129), Value(t272838), SITE(179642)); t272838; });
} else {
{
double want_112880 = Jmin(4.5, ((less(get(red_112867, NM(473), SITE(179643)), Value(1.5), 0) && less(v_112865, Value(2.0), 0)) ? 1.6 : need3_112878));
(void)({ const Value t272842 = ({ const Value t272839[] = {({ Value t272841 = get(self, NM(129), SITE(179644)); add(t272841, Value((num(({ const Value t272840[] = {Value(((want_112880 - num(get(self, NM(2680), SITE(179645)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp32_5520, undefined, t272840, uint32_t(3)); })) * num(dt_112866)))); }), Value(0.0), Value(0.7)}; call(G.clamp32_5520, undefined, t272839, uint32_t(3)); }); set(self, NM(129), t272842, SITE(179646)); t272842; });
}
}
Value act5_112879 = Value(array());
if (truthy(({ const Value t272847 = ({ const Value t272845 = ({ const Value t272844 = ({ const Value t272843 = box11_112871; !truthy(t272843) ? t272843 : Value(less(gear_112872, Value(1.0), 1)); }); !truthy(t272844) ? t272844 : Value(!truthy(shifting_112876)); }); !truthy(t272845) ? t272845 : Value(less(get(self, NM(174), SITE(179647)), Value(0.45), 1)); }); !truthy(t272847) ? t272847 : Value(less(rpm_112873, Value(({ double t272846 = (num(idle5_112874) * 1.7); Jmax(t272846, (num(redline_112875) * 0.24)); })), 0)); }))) {
{
(void)({ const double t272848 = 0.0; set(self, NM(174), Value(t272848), SITE(179648)); t272848; });
(void)({ const Value t272849 = act5_112879; ({ const Value t272850[] = {TX(3003)}; invoke(t272849, NM(2), SITE(179649), t272850, uint32_t(1)); }); });
}
}
return ({ const Value t272851 = made(SHAPE(2706), {get(self, NM(129), SITE(179650)), Value(0.0), Value(true), act5_112879}); set(self, NM(143), t272851, SITE(179651)); t272851; });
}
// steel 166963
bool f19721(double x_113208, Value w_113185, Value s2_113180, double dir_113190) { 
return less(get(({ const Value t273886 = w_113185; ({ const Value t273887[] = {add(s2_113180, Value((dir_113190 * x_113208)))}; invoke(t273886, NM(661), SITE(180674), t273887, uint32_t(1)); }); }), NM(740), SITE(180675)), Value(0.02), 1);
}
// function 167542
Value w19753(const Call& c) { (void)c;     Value q2_113463 = c[0]; 
return Value(!truthy(get(q2_113463, NM(862), SITE(181466))));
}
// frame 168611
Value w19849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_113825 = get(self, NM(103), SITE(183405));
if ((({ Value t276376 = get(self, NM(1823), SITE(183406)); equal(t276376, get(q2_113825, NM(4), SITE(183407))); }) && ({ Value t276377 = get(self, NM(2800), SITE(183408)); equal(t276377, get(q2_113825, NM(140), SITE(183409))); }))) {
return get(self, NM(3881), SITE(183410));
}
(void)({ const Value t276378 = get(q2_113825, NM(4), SITE(183411)); set(self, NM(1823), t276378, SITE(183412)); t276378; });
(void)({ const Value t276379 = get(q2_113825, NM(140), SITE(183413)); set(self, NM(2800), t276379, SITE(183414)); t276379; });
Value r0_113826 = ({ const Value t276380 = get(q2_113825, NM(547), SITE(183415)); invoke(t276380, NM(11), SITE(183416), nullptr, uint32_t(0)); }); Value r4_113827 = (truthy(get(q2_113825, NM(394), SITE(183423))) ? made(SHAPE(2520), {get(r0_113826, NM(12), SITE(183417)), get(r0_113826, NM(526), SITE(183418)), get(r0_113826, NM(13), SITE(183419)), get(r0_113826, NM(29), SITE(183420)), Value(({ Value t276381 = get(r0_113826, NM(2096), SITE(183421)); (num(t276381) - num(get(q2_113825, NM(394), SITE(183422)))); }))}) : r0_113826); bool full_113828 = ({ Value t276382 = get(r4_113827, NM(29), SITE(183424)); less(t276382, Value((num(global(NM(9), SITE(183425))) - 2.0)), 3); }); bool wide4_113829 = (full_113828 && less(global(NM(10), SITE(183426)), Value(520.0), 2)); Value car3_113831 = f19850(TX(14106));
Value hands2_113832 = ({ const Value t276388 = ({ const Value t276383 = get(get(global(NM(5), SITE(183427)), NM(6), SITE(183428)), NM(18), SITE(183429)); ({ const Value t276384[] = {TX(5059)}; invoke(t276383, NM(2097), SITE(183430), t276384, uint32_t(1)); }); }); truthy(t276388) ? t276388 : ({ const bool t276387 = !wide4_113829; !t276387 ? Value(t276387) : ({ const Value t276385 = get(get(global(NM(5), SITE(183431)), NM(6), SITE(183432)), NM(18), SITE(183433)); ({ const Value t276386[] = {TX(1952)}; invoke(t276385, NM(2097), SITE(183434), t276386, uint32_t(1)); }); }); }); }); Value open11_113833 = ({ const bool t276389 = wide4_113829; !t276389 ? Value(t276389) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); });
return ({ const Value t276416 = made(SHAPE(2766), {Value(wide4_113829), hands2_113832, open11_113833, Value((truthy(({ const bool t276393 = !wide4_113829; !t276393 ? Value(t276393) : ({ const Value t276391 = get(get(global(NM(5), SITE(183437)), NM(6), SITE(183438)), NM(18), SITE(183439)); ({ const Value t276392[] = {TX(1952)}; invoke(t276391, NM(2097), SITE(183440), t276392, uint32_t(1)); }); }); })) ? ({ Value t276390 = get(f19850(TX(5105)), NM(13), SITE(183435)); (num(t276390) - num(get(r4_113827, NM(13), SITE(183436)))); }) : 0.0)), (truthy(open11_113833) ? add(({ Value t276394 = get(f19850(TX(14109)), NM(12), SITE(183441)); add(t276394, call(G.block_79, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_113829 ? ({ double t276398 = ({ double t276397 = ({ Value t276395 = global(NM(10), SITE(183442)); (num(t276395) - num(get(f19850(TX(14107)), NM(2096), SITE(183443)))); }); (t276397 + (truthy(({ const Value t276396 = open11_113833; !truthy(t276396) ? t276396 : hands2_113832; })) ? 58.0 : 96.0)); }); (t276398 - (less(get(G.HUD_71, NM(474), SITE(183444)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_113829 ? ({ Value t276401 = global(NM(10), SITE(183445)); (num(t276401) - num((truthy(({ const Value t276400 = open11_113833; !truthy(t276400) ? t276400 : hands2_113832; })) ? add(get(f19850(TX(14107)), NM(2096), SITE(183446)), Value(5.0)) : Value(({ Value t276399 = get(f19850(TX(14110)), NM(13), SITE(183447)); (num(t276399) - (less(get(G.HUD_71, NM(474), SITE(183448)), Value(2.0), 1) ? 10.0 : 5.0)); }))))); }) : 0.0)), Value((wide4_113829 ? (less(get(G.HUD_71, NM(474), SITE(183452)), Value(2.0), 1) ? 0.62 : ({ double t276405 = ({ Value t276404 = ({ const Value t276402 = get(f19850(TX(14111)), NM(13), SITE(183449)); truthy(t276402) ? t276402 : get(f19850(TX(14109)), NM(13), SITE(183450)); }); (num(t276404) - (truthy(({ const Value t276403 = hands2_113832; truthy(t276403) ? t276403 : open11_113833; })) ? 14.0 : 24.0)); }); (t276405 / num(global(NM(10), SITE(183451)))); })) : 0.0)), (wide4_113829 ? add(get(f19850(TX(14107)), NM(12), SITE(183453)), Value(2.0)) : Value((full_113828 ? 14.0 : 8.0))), Value((wide4_113829 ? (({ Value t276406 = global(NM(9), SITE(183454)); (num(t276406) - num(get(f19850(TX(14107)), NM(526), SITE(183455)))); }) + 2.0) : (full_113828 ? 14.0 : 8.0))), (wide4_113829 ? f19850(TX(14109)) : null), Value((truthy(({ const bool t276408 = full_113828; !t276408 ? Value(t276408) : car3_113831; })) ? ({ Value t276407 = get(car3_113831, NM(2096), SITE(183456)); (num(t276407) - num(get(r4_113827, NM(13), SITE(183457)))); }) : 0.0)), (((wide4_113829 || !truthy(get(G.HUD_71, NM(800), SITE(183469)))) || !truthy(call(G.band_82, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t276409 = get(r4_113827, NM(2096), SITE(183458)); (num(t276409) - num(get(f19850(TX(14111)), NM(13), SITE(183459)))); }) - 8.0))) : (truthy(hands2_113832) ? ({ Value t276415 = ({ const Value t276410[] = {({ const Value t276414 = get(({ const Value t276411[] = {({ const Value t276412 = global(NM(5), SITE(183462)); ({ const Value t276413[] = {TX(5193)}; invoke(t276412, NM(2586), SITE(183463), t276413, uint32_t(1)); }); })}; call(global(NM(2659), SITE(183461)), undefined, t276411, uint32_t(1)); }), NM(2709), SITE(183464)); truthy(t276414) ? t276414 : Value(0.0); })}; call(global(NM(352), SITE(183460)), undefined, t276410, uint32_t(1)); }); add(t276415, Value((truthy(get(G.HUD_71, NM(147), SITE(183467))) ? (less(global(NM(10), SITE(183465)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(183466)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(183468)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3881), t276416, SITE(183470)); t276416; });
}
// level2 168905
Value w19885(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_113883 = c.fn->held_()[0]; const Value FUEL0_113927 = c.fn->held_()[1]; const Value t_113882 = c.fn->held_()[2];  Value X_114051 = c[0]; Value Y_114052 = c[1]; 
Value W9_114053 = get(({ const Value t277338 = x_113883; ({ const Value t277339[] = {FUEL0_113927}; invoke(t277338, NM(28), SITE(184584), t277339, uint32_t(1)); }); }), NM(29), SITE(184585));
(void)({ const Value t277340 = TX(14778); set(x_113883, NM(27), t277340, SITE(184586)); t277340; });
(void)({ const Value t277341 = x_113883; ({ const Value t277342[] = {X_114051, add(Y_114052, Value(4.0)), W9_114053, Value(2.5)}; invoke(t277341, NM(46), SITE(184587), t277342, uint32_t(4)); }); });
(void)({ const Value t277343 = TX(12); set(x_113883, NM(27), t277343, SITE(184588)); t277343; });
(void)({ const Value t277344 = x_113883; ({ const Value t277345[] = {X_114051, add(Y_114052, Value(4.0)), Value((num(W9_114053) * num(({ const Value t277346[] = {Value(({ Value t277348 = get(t_113882, NM(2596), SITE(184589)); (num(t277348) / num(({ const Value t277347 = get(self, NM(752), SITE(184590)); truthy(t277347) ? t277347 : get(t_113882, NM(2596), SITE(184591)); }))); }))}; call(G.clamp38_5600, undefined, t277346, uint32_t(1)); })))), Value(2.5)}; invoke(t277344, NM(46), SITE(184592), t277345, uint32_t(4)); }); });
return undefined;
}
// function 168977
Value w19892(const Call& c) { (void)c;   const double tight2_114070 = num(c.fn->held_()[0]);  Value a2_114075 = c[0]; Value q2_114076 = c[1]; 
return add(a2_114075, Value(f19890(q2_114076, tight2_114070)));
}
// function 169061
Value w19909(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113908 = c.fn->held_()[0]; const Value x_113883 = c.fn->held_()[1]; const double n3_114124 = num(c.fn->held_()[2]); const Value range3_113944 = c.fn->held_()[3]; const double e_113910 = num(c.fn->held_()[4]); const double y2_114117 = num(c.fn->held_()[5]); Box* X_114126 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_113925 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113926 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113928 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L5_114118 = c.fn->held_()[10]; const double gap3_114125 = num(c.fn->held_()[11]);  const Value t277447 = listOf(c[0]); Value s2_114135 = element(t277447, 0.0); Value c2_114136 = element(t277447, 3.0); Value sign4_114137 = element(t277447, 4.0); Value k_114138 = c[1]; 
(void)({ const Value t277449 = ({ const Value t277448 = c2_114136; truthy(t277448) ? t277448 : soft9_113908; }); set(x_113883, NM(27), t277449, SITE(184659)); t277449; });
if (truthy(({ const bool t277451 = equal(k_114138, Value(n3_114124)); !t277451 ? Value(t277451) : ({ const double t277450 = n3_114124; truthy(t277450) ? Value(t277450) : Value(equal(s2_114135, range3_113944)); }); }))) {
{
(void)({ const Value t277452 = TX(9); set(x_113883, NM(31), t277452, SITE(184660)); t277452; });
(void)({ const Value t277453[] = {x_113883, s2_114135, Value(e_113910), Value(y2_114117), Value((equal(c2_114136, get(G.C_30, NM(32), SITE(184661))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t277453, uint32_t(5)); });
(void)({ const Value t277454 = TX(13); set(x_113883, NM(31), t277454, SITE(184662)); t277454; });
}
} else {
{
if (truthy(({ const Value t277455 = sign4_114137; !truthy(t277455) ? t277455 : s2_114135; }))) {
(void)({ const Value t277456[] = {X_114126->v, Value(y2_114117)}; call(sign4_114137, undefined, t277456, uint32_t(2)); });
}
if (truthy(({ const Value t277457 = pour_113925->v; !truthy(t277457) ? t277457 : Value(equal(s2_114135, fuel2_113926->v)); }))) {
{
(void)({ const Value t277458[] = {X_114126->v, Value(y2_114117)}; call(level2_113928->v, undefined, t277458, uint32_t(2)); });
(void)({ const Value t277459 = TX(12); set(x_113883, NM(27), t277459, SITE(184663)); t277459; });
}
}
(void)({ const Value t277460[] = {x_113883, s2_114135, ({ Value t277461 = X_114126->v; add(t277461, Value((truthy(sign4_114137) ? 16.0 : 0.0))); }), Value(y2_114117), Value((equal(c2_114136, get(G.C_30, NM(32), SITE(184664))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t277460, uint32_t(5)); });
}
}
(void)(X_114126->v = ({ Value t277462 = X_114126->v; add(t277462, add(f19904(element(L5_114118, k_114138), x_113883), Value(gap3_114125))); }));
return undefined;
}
// arrow 169548
Value w19945(const Call& c) { (void)c;     Value d_114326 = c[0]; 
return glue({TX(14796), (less(d_114326, Value(0.0), 0) ? TX(14797) : TX(14798)), TX(14799)});
}
// function 169587
Value w19957(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277920 = self; invoke(t277920, NM(4296), SITE(185040), nullptr, uint32_t(0)); });
}
// hints 169795
Value w19990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_114418 = ({ const Value t278152 = get(self, NM(171), SITE(185312)); invoke(t278152, NM(985), SITE(185313), nullptr, uint32_t(0)); }); Value s2_114419 = (truthy(p_114418) ? ({ const Value t278153 = listed({get(p_114418, NM(2176), SITE(185314)), get(p_114418, NM(1291), SITE(185315)), get(p_114418, NM(76), SITE(185316))}); invoke(t278153, NM(17), SITE(185317), nullptr, uint32_t(0)); }) : TX(2));
if (equal(s2_114419, get(self, NM(4294), SITE(185318)))) {
return undefined;
}
(void)({ const Value t278154 = s2_114419; set(self, NM(4294), t278154, SITE(185319)); t278154; });
Value n3_114420 = ({ const Value t278155 = get(self, NM(547), SITE(185320)); ({ const Value t278156[] = {TX(14825)}; invoke(t278155, NM(2586), SITE(185321), t278156, uint32_t(1)); }); }); Value k_114421 = ({ const Value t278157 = get(self, NM(547), SITE(185322)); ({ const Value t278158[] = {TX(14824)}; invoke(t278157, NM(2586), SITE(185323), t278158, uint32_t(1)); }); });
(void)({ Value t278160 = get(n3_114420, NM(105), SITE(185325)); ({ const Value t278159 = (truthy(p_114418) ? get(p_114418, NM(2176), SITE(185324)) : TX(2)); set(t278160, NM(985), t278159, SITE(185326)); t278159; }); });
(void)({ Value t278162 = get(k_114421, NM(105), SITE(185328)); ({ const Value t278161 = (truthy(p_114418) ? get(p_114418, NM(76), SITE(185327)) : TX(2)); set(t278162, NM(985), t278161, SITE(185329)); t278161; }); });
for (Walk t278163(listed({n3_114420, k_114421})); t278163.next();) { Value b_114423 = t278163.now();
(void)({ const Value t278164 = get(b_114423, NM(18), SITE(185330)); ({ const Value t278165[] = {TX(14094), Value(!!truthy(p_114418))}; invoke(t278164, NM(19), SITE(185331), t278165, uint32_t(2)); }); });
}
if (truthy(get(get(self, NM(171), SITE(185332)), NM(1339), SITE(185333)))) {
return undefined;
}
Value w_114422 = ({ const Value t278166 = p_114418; truthy(t278166) ? t278166 : made(SHAPE(2779), {TX(14863), TX(14864), TX(14865), TX(14866), TX(14867)}); });
(void)({ Value t278170 = ({ const Value t278167 = get(self, NM(547), SITE(185339)); ({ const Value t278168[] = {TX(14874)}; invoke(t278167, NM(2586), SITE(185340), t278168, uint32_t(1)); }); }); ({ const Value t278169 = glue({(truthy(p_114418) ? TX(14868) : TX(14869)), TX(67), get(w_114422, NM(2027), SITE(185334)), TX(14870), get(w_114422, NM(392), SITE(185335)), TX(14871), get(w_114422, NM(145), SITE(185336)), TX(3818), get(w_114422, NM(1009), SITE(185337)), TX(14872), get(w_114422, NM(2623), SITE(185338)), TX(14873)}); set(t278170, NM(109), t278169, SITE(185341)); t278169; }); });
return undefined;
}
// find 170140
Value w20014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_114588 = null;
for (Walk t278533(({ const Value t278534 = self; invoke(t278534, NM(75), SITE(185630), nullptr, uint32_t(0)); })); t278533.next();) { Value p_114589 = t278533.now();
if (truthy(({ const Value t278539 = ({ const Value t278536 = ({ const Value t278535 = p_114589; !truthy(t278535) ? t278535 : Value(!equal(get(p_114589, NM(4306), SITE(185631)), Value(false))); }); !truthy(t278536) ? t278536 : Value(less(lengthOf(get(p_114589, NM(2695), SITE(185632)), SITE(185633)), Value(6.0), 3)); }); !truthy(t278539) ? t278539 : Value((!truthy(best2_114588) || (({ Value t278537 = get(p_114589, NM(4307), SITE(185634)); less(t278537, get(best2_114588, NM(4307), SITE(185635)), 1); }) && (std::fabs(({ Value t278538 = get(p_114589, NM(4307), SITE(185636)); (num(t278538) - num(get(best2_114588, NM(4307), SITE(185637)))); })) > 4000.0)))); }))) {
(void)(best2_114588 = p_114589);
}
}
return best2_114588;
}
// near14 171603
Value f20127(Value b_115085, Value g_115086, bool ahead3_115087, Value m3_115078) { 
if (truthy(({ const bool t280332 = !truthy(b_115085); t280332 ? Value(t280332) : get(b_115085, NM(143), SITE(187540)); }))) {
return null;
}
(void)({ const Value t280333 = get(b_115085, NM(91), SITE(187541)); set(g_115086, NM(91), t280333, SITE(187542)); t280333; });
(void)({ const double t280335 = std::fabs(({ Value t280334 = get(b_115085, NM(103), SITE(187543)); (num(t280334) - num(get(m3_115078, NM(103), SITE(187544)))); })); set(g_115086, NM(302), Value(t280335), SITE(187545)); t280335; });
(void)({ const double t280338 = ((!equal(get(b_115085, NM(507), SITE(187551)), null) && !equal(get(m3_115078, NM(507), SITE(187552)), null)) ? std::fabs(({ Value t280336 = get(b_115085, NM(507), SITE(187546)); (num(t280336) - num(get(m3_115078, NM(507), SITE(187547)))); })) : ({ Value t280337 = get(g_115086, NM(302), SITE(187548)); (num(t280337) / Jmax(5.0, num((ahead3_115087 ? get(m3_115078, NM(296), SITE(187549)) : get(b_115085, NM(296), SITE(187550)))))); })); set(g_115086, NM(359), Value(t280338), SITE(187553)); t280338; });
return g_115086;
}
// ask 172728
Value w20302(const Call& c) { Globals& G = *now_; (void)c;     Value x_115269 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t280480[] = {x_115269}; call(G.know_5716, undefined, t280480, uint32_t(1)); })) ? listed({TX(3232), TX(15526), glue({({ const Value t280479[] = {G.FOOT4_5710}; call(G.cap2_5712, undefined, t280479, uint32_t(1)); }), TX(2884)})}) : listed({TX(15527), TX(15528), TX(15529)})), listed({TX(2651), TX(15530), TX(15531)})})});
}
// title 173002
Value w20369(const Call& c) { (void)c;     Value x_115348 = c[0]; 
return (equal(get(get(get(x_115348, NM(103), SITE(187913)), NM(2212), SITE(187914)), NM(101), SITE(187915)), TX(3239)) ? TX(15828) : (equal(get(get(get(x_115348, NM(103), SITE(187910)), NM(2212), SITE(187911)), NM(101), SITE(187912)), TX(3240)) ? TX(15829) : TX(15830)));
}
// r3 173615
Value w20444(const Call& c) { (void)c;     Value x_115421 = c[0]; 
return Value((Jround((num(x_115421) * 1000.0)) / 1000.0));
}
// an 173620
Value w20450(const Call& c) { Globals& G = *now_; (void)c;     Value v_115429 = c[0]; 
return (looseEqual(v_115429, null) ? TX(3937) : ({ Value t280623 = (truthy(({ const Value t280619 = regex(TX(15937), ""); ({ const Value t280620[] = {({ const Value t280621[] = {v_115429}; call(G.sec5_5758, undefined, t280621, uint32_t(1)); })}; invoke(t280619, NM(72), SITE(188042), t280620, uint32_t(1)); }); })) ? TX(15935) : TX(15936)); add(t280623, ({ const Value t280622[] = {v_115429}; call(G.sec5_5758, undefined, t280622, uint32_t(1)); })); }));
}
// function 173885
Value w20495(const Call& c) { Globals& G = *now_; (void)c;     const Value t280750 = listOf(c[0]); Value k_115516 = element(t280750, 0.0); Value v_115517 = element(t280750, 1.0); 
return glue({({ const Value t280751[] = {k_115516}; call(G.cap3_5830, undefined, t280751, uint32_t(1)); }), TX(67), ({ const Value t280752[] = {v_115517}; call(G.plus_5835, undefined, t280752, uint32_t(1)); })});
}
// function 174007
Value w20532(const Call& c) { (void)c;   const Value ground9_115597 = c.fn->held_()[0];  Value q2_115603 = c[0]; 
return Value(equal(({ const Value t280905 = get(q2_115603, NM(127), SITE(188218)); truthy(t280905) ? t280905 : TX(2); }), ground9_115597));
}
// function 174492
Value w20614(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_115732 = c.fn->held_()[0];  Value id2_115735 = c[0]; 
return ({ const Value t281155 = get(element(G.RIVALS_5820, id2_115735), NM(2310), SITE(188402)); ({ const Value t281156[] = {cls_115732}; invoke(t281155, NM(443), SITE(188403), t281156, uint32_t(1)); }); });
}
// text 174556
Value w20629(const Call& c) { (void)c;      
return TX(15984);
}
// title 174558
Value w20634(const Call& c) { (void)c;      
return TX(15987);
}
// ok 174572
Value w20673(const Call& c) { (void)c;     Value s2_115778 = c[0]; 
return ({ const Value t281229 = get(s2_115778, NM(1516), SITE(188465)); ({ const Value t281230[] = {Value(function(w20674, "", 1, {s2_115778}, 2))}; invoke(t281229, NM(73), SITE(188466), t281230, uint32_t(1)); }); });
}
// enter 175370
Value w20785(const Call& c) { (void)c;     Value s2_116045 = c[0]; Value key7_116046 = c[1]; Value ref_116047 = c[2]; Value t282329 = c[3]; if (t282329.undef()) t282329 = Value(0.0); Value cover3_116048 = t282329; 
(void)f5886(s2_116045, key7_116046, ref_116047, num(cover3_116048));
return undefined;
}
// partsText 175662
Value w20838(const Call& c) { Globals& G = *now_; (void)c;     Value l_116155 = c[0]; 
return (less(lengthOf(l_116155, SITE(189520)), Value(1.0), 1) ? ({ const Value t282599[] = {({ const Value t282602 = ({ const Value t282600 = l_116155; ({ const Value t282601[] = {Value(function(w20839, "", 1, {}, 2))}; invoke(t282600, NM(16), SITE(189518), t282601, uint32_t(1)); }); }); ({ const Value t282603[] = {TX(2835)}; invoke(t282602, NM(17), SITE(189519), t282603, uint32_t(1)); }); })}; call(G.cap3_5830, undefined, t282599, uint32_t(1)); }) : TX(2));
}
// function 176671
Value w20894(const Call& c) { (void)c;   const Value day17_116276 = c.fn->held_()[0];  Value x_116280 = c[0]; 
return Value(equal(get(get(x_116280, NM(779), SITE(189882)), NM(502), SITE(189883)), day17_116276));
}
// function 176761
Value w20943(const Call& c) { (void)c;     Value x_116387 = c[0]; 
return element(x_116387, 1.0);
}
// function 176767
Value w20951(const Call& c) { Globals& G = *now_; (void)c;     Value k2_116408 = c[0]; 
return get(element(G.GEAR_5872, k2_116408), NM(91), SITE(190691));
}
// engine 176821
Value w20988(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116461 = c[0]; Value arg_116462 = c[1]; 
return ({ const Value t283896 = ({ const Value t283892 = G.W8_6022; ({ const Value t283893[] = {s2_116461, arg_116462}; invoke(t283892, NM(2140), SITE(190839), t283893, uint32_t(2)); }); }); truthy(t283896) ? t283896 : ({ const Value t283894 = G.V4_6021; ({ const Value t283895[] = {s2_116461}; invoke(t283894, NM(2343), SITE(190840), t283895, uint32_t(1)); }); }); });
}
// f 176915
Value w21049(const Call& c) { (void)c;     Value v_116564 = c[0]; Value t284200 = c[1]; if (t284200.undef()) t284200 = Value(3.0); Value d_116565 = t284200; 
return (looseEqual(v_116564, null) ? TX(2921) : ({ const Value t284201 = v_116564; ({ const Value t284202[] = {d_116565}; invoke(t284201, NM(437), SITE(191160), t284202, uint32_t(1)); }); }));
}
// honk 177206
Value w21093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_116690 = c[0]; 
const Value t284654 = get(self, NM(3876), SITE(191756)); needObject(t284654); Value host5_116691 = get(t284654, NM(2428), SITE(191757)); Value S44_116692 = get(t284654, NM(863), SITE(191758));
if ((!truthy(n3_116690) && !truthy(get(self, NM(4382), SITE(191759))))) {
return undefined;
}
(void)({ const Value t284655[] = {get(self, NM(4383), SITE(191761))}; call(global(NM(1335), SITE(191760)), undefined, t284655, uint32_t(1)); });
if (truthy(n3_116690)) {
{
(void)({ const Value t284657 = ({ const Value t284656 = global(NM(218), SITE(191762)); invoke(t284656, NM(219), SITE(191763), nullptr, uint32_t(0)); }); set(self, NM(4382), t284657, SITE(191764)); t284657; });
(void)f21094(76.0, n3_116690, host5_116691);
(void)f21094(75.0, Value(1.0), host5_116691);
}
} else {
if (truthy(get(self, NM(4382), SITE(191765)))) {
{
double t_116696 = ({ Value t284659 = add(get(self, NM(4382), SITE(191766)), Value(450.0)); (num(t284659) - num(({ const Value t284658 = global(NM(218), SITE(191767)); invoke(t284658, NM(219), SITE(191768), nullptr, uint32_t(0)); }))); });
if ((t_116696 > 0.0)) {
{
(void)({ const Value t284661 = ({ const Value t284660[] = {Value(function(w21095, "", 0, {self}, 2)), Value(t_116696)}; call(global(NM(223), SITE(191769)), undefined, t284660, uint32_t(2)); }); set(self, NM(4383), t284661, SITE(191770)); t284661; });
return undefined;
}
}
(void)({ const double t284662 = 0.0; set(self, NM(4382), Value(t284662), SITE(191771)); t284662; });
(void)f21094(75.0, Value(0.0), host5_116691);
(void)({ const Value t284664 = ({ const Value t284663[] = {Value(function(w21096, "", 0, {S44_116692, host5_116691}, 2)), Value(900.0)}; call(global(NM(223), SITE(191772)), undefined, t284663, uint32_t(2)); }); set(self, NM(4383), t284664, SITE(191773)); t284664; });
}
}
}
return undefined;
}
// still 177333
Value w21123(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_8376;
}
// css9 177503
Value w21126(const Call& c) { (void)c;     Value c2_116767 = c[0]; Value t284850 = c[1]; if (t284850.undef()) t284850 = Value(1.0); Value a2_116768 = t284850; 
return glue({TX(218), element(c2_116767, 0.0), TX(1), element(c2_116767, 1.0), TX(1), element(c2_116767, 2.0), TX(1), a2_116768, TX(22)});
}
// rng2 177580
Value w21128(const Call& c) { (void)c;     Box* s2_116770 = box(c[0]); 
return Value(function(w21129, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116770), 0)}, 2));
}
// function 179328
Value w21345(const Call& c) { (void)c;   const Value o_117285 = c.fn->held_()[0]; const double a2_117286 = num(c.fn->held_()[1]);  Value p_117287 = c[0]; 
return ({ const Value t286168 = p_117287; ({ const Value t286169[] = {Value(0.0), Value(0.0), Value(function(w21346, "", 1, {o_117285}, 2)), Value(a2_117286)}; invoke(t286168, NM(638), SITE(193125), t286169, uint32_t(4)); }); });
}
// function 179328
Value w21346(const Call& c) { (void)c;   const Value o_117285 = c.fn->held_()[0];  Value p2_117288 = c[0]; 
(void)({ const Value t286170 = p2_117288; ({ const Value t286171[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6539), Value(0.014)}; invoke(t286170, NM(117), SITE(193126), t286171, uint32_t(3)); }); });
(void)({ const Value t286172 = p2_117288; ({ const Value t286173[] = {TX(16929), TX(16930)}; invoke(t286172, NM(473), SITE(193127), t286173, uint32_t(2)); }); });
(void)({ const Value t286174 = p2_117288; ({ const Value t286175[] = {TX(16931), (less(o_117285, Value(0.1), 1) ? TX(16932) : TX(16787))}; invoke(t286174, NM(473), SITE(193128), t286175, uint32_t(2)); }); });
if (less(o_117285, Value(0.1), 1)) {
{
(void)({ const Value t286176 = p2_117288; ({ const Value t286177[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_117285))), Value(0.5)}; invoke(t286176, NM(470), SITE(193129), t286177, uint32_t(6)); }); });
(void)({ const Value t286178 = p2_117288; ({ const Value t286179[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_117285))), Value(1.4)}; invoke(t286178, NM(470), SITE(193130), t286179, uint32_t(6)); }); });
}
}
return undefined;
}
// blockAt 179412
Value w21371(const Call& c) { (void)c;     Value p_117344 = c[0]; Value hook_117345 = c[1]; Value t286293 = c[2]; if (t286293.undef()) t286293 = Value(0.0); Value a2_117346 = t286293; Value t286294 = c[3]; if (t286294.undef()) t286294 = Value(0.0); Value t_117347 = t286294; Value t286295 = c[4]; if (t286295.undef()) t286295 = Value(0.0); Value pull2_117348 = t286295; Value t286296 = c[5]; if (t286296.undef()) t286296 = Value(1.0); Value side8_117349 = t286296; 
for (Walk t286297(listed({Value((-0.07)), Value(0.07)})); t286297.next();) { Value d_117350 = t286297.now();
(void)({ const Value t286298 = p_117344; ({ const Value t286299[] = {d_117350, Value(0.035), Value(0.035), TX(1832)}; invoke(t286298, NM(171), SITE(193253), t286299, uint32_t(4)); }); });
}
(void)({ const Value t286300 = p_117344; ({ const Value t286301[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(4290)}; invoke(t286300, NM(61), SITE(193254), t286301, uint32_t(5)); }); });
(void)({ const Value t286302 = p_117344; ({ const Value t286303[] = {Value(0.0), Value(0.0), Value(function(w21372, "", 1, {hook_117345, t_117347, pull2_117348, side8_117349}, 2)), a2_117346}; invoke(t286302, NM(638), SITE(193255), t286303, uint32_t(4)); }); });
return undefined;
}
// fits 179773
Value w21460(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_6202;
}
// function 180555
Value w21563(const Call& c) { (void)c;     Value p2_117732 = c[0]; 
for (Walk t287386(listed({Value((-0.2)), Value(0.22)})); t287386.next();) { Value a2_117733 = t287386.now();
(void)({ const Value t287387 = p2_117732; ({ const Value t287388[] = {a2_117733, Value(0.08), Value(0.08), TX(661)}; invoke(t287387, NM(171), SITE(194055), t287388, uint32_t(4)); }); });
}
(void)({ const Value t287389 = p2_117732; ({ const Value t287390[] = {TX(17077), TX(4219)}; invoke(t287389, NM(473), SITE(194056), t287390, uint32_t(2)); }); });
(void)({ const Value t287391 = p2_117732; ({ const Value t287392[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(4291)}; invoke(t287391, NM(61), SITE(194057), t287392, uint32_t(5)); }); });
(void)({ const Value t287393 = p2_117732; ({ const Value t287394[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(661)}; invoke(t287393, NM(61), SITE(194058), t287394, uint32_t(5)); }); });
{ double n3_117734 = 0.0;
for (; (n3_117734 < 4.0); (n3_117734 = (n3_117734 + 1.0))) {
(void)({ const Value t287396 = p2_117732; ({ const Value t287397[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_117734 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_117734 * 0.03)))})}), TX(17063), Value(0.008)}; invoke(t287396, NM(117), SITE(194059), t287397, uint32_t(3)); }); });
} }
(void)({ const Value t287398 = p2_117732; ({ const Value t287399[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1903), Value(0.022)}; invoke(t287398, NM(496), SITE(194060), t287399, uint32_t(3)); }); });
(void)({ const Value t287400 = p2_117732; ({ const Value t287401[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(661)}; invoke(t287400, NM(171), SITE(194061), t287401, uint32_t(4)); }); });
return undefined;
}
// function 181180
Value w21625(const Call& c) { (void)c;     Value p2_117889 = c[0]; 
for (Walk t287798(listed({Value((-0.12)), Value(0.12)})); t287798.next();) { Value a2_117890 = t287798.now();
(void)({ const Value t287799 = p2_117889; ({ const Value t287800[] = {listed({listed({Value((-1.05)), a2_117890}), listed({Value(1.05), a2_117890})}), TX(4613), Value(0.03)}; invoke(t287799, NM(496), SITE(194385), t287800, uint32_t(3)); }); });
}
{ double n3_117891 = 0.0;
for (; (n3_117891 < 8.0); (n3_117891 = (n3_117891 + 1.0))) {
(void)({ const Value t287802 = p2_117889; ({ const Value t287803[] = {Value(((-0.9) + (n3_117891 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1903)}; invoke(t287802, NM(61), SITE(194386), t287803, uint32_t(5)); }); });
} }
return undefined;
}
// function 181661
Value w21713(const Call& c) { (void)c;     Value c2_118103 = c[0]; 
const Value t288492 = c2_118103; needObject(t288492); Value V5_118104 = get(t288492, NM(806), SITE(194816)); Value P15_118105 = get(t288492, NM(892), SITE(194817));
{ Box* n3_118106 = box(Value(0.0));
for (bool t288493 = false;; t288493 = true) { if (t288493) { n3_118106 = box(n3_118106->v); (n3_118106->v = Value((num(n3_118106->v) + 1.0)));
 } if (!less(n3_118106->v, Value(7.0), 0)) break;
{
Value a2_118107 = ({ Value t288495 = ({ Value t288494 = add(get(P15_118105, NM(12), SITE(194818)), Value(0.5)); add(t288494, Value((num(n3_118106->v) * 1.05))); }); add(t288495, Value((0.2 * std::sin((num(n3_118106->v) * 7.0))))); }); double j_118108 = (truthy(({ const Value t288496 = get(get(c2_118103, NM(103), SITE(194819)), NM(256), SITE(194820)); !truthy(t288496) ? t288496 : Value(Jmod(num(n3_118106->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t288497 = get(c2_118103, NM(124), SITE(194821)); ({ const Value t288498[] = {({ const Value t288499 = c2_118103; ({ const Value t288500[] = {a2_118107}; invoke(t288499, NM(481), SITE(194822), t288500, uint32_t(1)); }); }), Value(({ Value t288503 = get(V5_118104, NM(456), SITE(194823)); (num(t288503) - ({ double t288502 = (0.62 + (0.05 * std::sin(num(({ double t288501 = (num(get(c2_118103, NM(174), SITE(194824))) * 2.0); add(Value(t288501), n3_118106->v); }))))); (t288502 * num(get(V5_118104, NM(152), SITE(194825)))); })); })), Value(function(w21714, "", 1, {Value(reinterpret_cast<uint64_t>(n3_118106), 0)}, 2))}; invoke(t288497, NM(81), SITE(194826), t288498, uint32_t(3)); }); });
}
} }
return undefined;
}
// standing4 181933
Value w21774(const Call& c) { Globals& G = *now_; (void)c;     Value k_118266 = c[0]; Value G23_118267 = c[1]; Value dead2_118268 = c[2]; 
Value d_118269 = made(SHAPE(230), {k_118266}); Value at19_118270 = (truthy(dead2_118268) ? ({ const Value t288862[] = {d_118269, G23_118267}; call(G.wrecked_6277, undefined, t288862, uint32_t(2)); }) : ({ const Value t288863[] = {d_118269}; call(G.low7_6264, undefined, t288863, uint32_t(1)); })); const Value t288864 = at19_118270; needObject(t288864); Value hood_118271 = get(t288864, NM(164), SITE(195029)); Value car3_118272 = restOf(t288864, {NM(164)});
return made(SHAPE(2978), {car3_118272, listed({({ const Value t288865[] = {d_118269, G23_118267, ({ const Value t288866 = get(at19_118270, NM(380), SITE(195030)); truthy(t288866) ? t288866 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2979), {dead2_118268, Value((truthy(dead2_118268) ? 0.25 : 0.0))})}; call(G.ghost_6267, undefined, t288865, uint32_t(6)); })})});
}
// function 183332
Value w21837(const Call& c) { (void)c;     Value q2_118449 = c[0]; 
return get(q2_118449, NM(174), SITE(195187));
}
// function 183687
Value w21952(const Call& c) { (void)c;     Value c2_118760 = c[0]; 
return Value(!looseEqual(get(c2_118760, NM(2413), SITE(195809)), null));
}
// function 184863
Value w22110(const Call& c) { (void)c;   const Value R6_119160 = c.fn->held_()[0]; const Value G23_119158 = c.fn->held_()[1]; const double up6_119166 = num(c.fn->held_()[2]); const Value a2_119162 = c.fn->held_()[3];  Value p2_119207 = c[0]; 
return ({ const Value t291666 = R6_119160; ({ const Value t291667[] = {p2_119207, G23_119158, Value(up6_119166), a2_119162}; invoke(t291666, NM(1851), SITE(197520), t291667, uint32_t(4)); }); });
}
// bonnet 184987
Value w22130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119273 = c[0]; Value V5_119274 = c[1]; Value G23_119275 = c[2]; Value rudy_119276 = c[3]; Value R6_119277 = c[4]; 
Value L5_119278 = get(get(get(self, NM(1146), SITE(197672)), NM(1254), SITE(197673)), NM(1082), SITE(197674)); Value q2_119279 = ({ const Value t291792 = L5_119278; !truthy(t291792) ? t291792 : (truthy(get(G23_119275, NM(148), SITE(197677))) ? get(L5_119278, NM(408), SITE(197675)) : get(L5_119278, NM(164), SITE(197676))); });
if ((!truthy(q2_119279) || less(lengthOf(q2_119279, SITE(197678)), Value(3.0), 0))) {
return undefined;
}
double w_119280 = ({ Value t291795 = element(({ const Value t291793 = q2_119279; ({ const Value t291794[] = {Value((-1.0))}; invoke(t291793, NM(81), SITE(197679), t291794, uint32_t(1)); }); }), 0.0); (num(t291795) - num(element(element(q2_119279, 0.0), 0.0))); }); Value m3_119281 = (truthy(R6_119277) ? get(get(self, NM(142), SITE(197680)), NM(160), SITE(197681)) : (truthy(rudy_119276) ? Value((num(get(get(get(get(self, NM(142), SITE(197682)), NM(81), SITE(197683)), NM(1620), SITE(197684)), NM(7), SITE(197685))) - 0.02)) : add(get(get(get(get(self, NM(142), SITE(197686)), NM(81), SITE(197687)), NM(891), SITE(197688)), NM(7), SITE(197689)), Value(0.1))));
(void)({ const Value t291796 = p_119273; ({ const Value t291797[] = {({ const Value t291798 = V5_119274; ({ const Value t291799[] = {m3_119281}; invoke(t291798, NM(481), SITE(197690), t291799, uint32_t(1)); }); }), ({ Value t291800 = get(V5_119274, NM(456), SITE(197691)); add(t291800, Value((0.05 * num(get(V5_119274, NM(152), SITE(197692)))))); }), Value(function(w22131, "", 1, {Value(w_119280), self}, 2))}; invoke(t291796, NM(81), SITE(197693), t291797, uint32_t(3)); }); });
return undefined;
}
// function 185037
Value w22141(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119303 = c.fn->held_()[0];  Value p2_119320 = c[0]; 
(void)({ const Value t291892[] = {p2_119320}; call(G.creeper_2444, undefined, t291892, uint32_t(1)); });
(void)({ const Value t291893 = p2_119320; ({ const Value t291894[] = {Value(0.12), Value(0.125), Value(function(w22142, "", 1, {t_119303}, 2))}; invoke(t291893, NM(638), SITE(197777), t291894, uint32_t(3)); }); });
return undefined;
}
// rag 187551
Value f22498(double i_120612) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t295282[] = {Value(7.0), Value(i_120612)}; call(G.hash_268, undefined, t295282, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t295283[] = {Value(8.0), Value(i_120612)}; call(G.hash_268, undefined, t295283, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t295284[] = {Value(9.0), Value(i_120612)}; call(G.hash_268, undefined, t295284, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 187584
Value w22510(const Call& c) { (void)c;   const Value b_120606 = c.fn->held_()[0]; const double h4_120602 = num(c.fn->held_()[1]); Box* z_120636 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_120600 = num(c.fn->held_()[3]); const double rot_120603 = num(c.fn->held_()[4]);  Value p_120637 = c[0]; 
return ({ const Value t295334 = p_120637; ({ const Value t295335[] = {Value(0.0), Value(0.0), Value(function(w22511, "", 1, {b_120606, Value(h4_120602), Value(reinterpret_cast<uint64_t>(z_120636), 0), Value(th2_120600)}, 2)), Value(rot_120603)}; invoke(t295334, NM(638), SITE(200432), t295335, uint32_t(4)); }); });
}
// function 188010
Value w22570(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P15_120829 = c.fn->held_()[0]; const Value t_120830 = c.fn->held_()[1];  Value p2_120832 = c[0]; 
(void)({ const Value t295824 = self; ({ const Value t295825[] = {p2_120832}; invoke(t295824, NM(3955), SITE(200815), t295825, uint32_t(1)); }); });
Value v_120833 = element(({ const Value t295826[] = {get(P15_120829, NM(754), SITE(200816)), t_120830}; call(G.last2_6540, undefined, t295826, uint32_t(2)); }), 1.0);
(void)({ const Value t295827 = self; ({ const Value t295828[] = {p2_120832, ({ const Value t295829[] = {v_120833}; call(G.heapOf_6538, undefined, t295829, uint32_t(1)); })}; invoke(t295827, NM(1677), SITE(200817), t295828, uint32_t(2)); }); });
(void)({ const Value t295830 = self; ({ const Value t295831[] = {p2_120832, ({ const Value t295832[] = {v_120833}; call(G.heapOf_6538, undefined, t295832, uint32_t(1)); }), ({ const Value t295833 = self; invoke(t295833, NM(270), SITE(200818), nullptr, uint32_t(0)); })}; invoke(t295830, NM(1899), SITE(200819), t295831, uint32_t(3)); }); });
if (truthy(({ const Value t295834 = get(P15_120829, NM(2513), SITE(200820)); !truthy(t295834) ? t295834 : Value(!truthy(get(self, NM(757), SITE(200821)))); }))) {
(void)({ const Value t295835 = self; ({ const Value t295836[] = {p2_120832}; invoke(t295835, NM(2513), SITE(200822), t295836, uint32_t(1)); }); });
}
return undefined;
}
// steam3 188554
Value w22645(const Call& c) { Globals& G = *now_; (void)c;     Value p_121186 = c[0]; Value t_121187 = c[1]; Value a2_121188 = c[2]; Value y_121189 = c[3]; Value t296599 = c[4]; if (t296599.undef()) t296599 = Value(3.0); Value n3_121190 = t296599; 
return ({ const Value t296600[] = {p_121186, t_121187, a2_121188, y_121189, n3_121190, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_6584, undefined, t296600, uint32_t(12)); });
}
// function 188574
Value w22652(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_121219 = c.fn->held_()[0];  Value p2_121221 = c[0]; 
(void)({ const Value t296640 = p2_121221; ({ const Value t296641[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17844), G.INK21_6567, Value(0.03)}; invoke(t296640, NM(61), SITE(201314), t296641, uint32_t(7)); }); });
(void)({ const Value t296642 = p2_121221; ({ const Value t296643[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t296644 = p2_121221; ({ const Value t296645[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5809)}), listed({Value(0.3), TX(17845)}), listed({Value(1.0), TX(17846)})}; invoke(t296644, NM(127), SITE(201315), t296645, uint32_t(7)); }); }), G.INK21_6567, Value(0.03)}; invoke(t296642, NM(61), SITE(201316), t296643, uint32_t(7)); }); });
(void)({ const Value t296646 = p2_121221; ({ const Value t296647[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(17439)}; invoke(t296646, NM(61), SITE(201317), t296647, uint32_t(5)); }); });
(void)({ const Value t296648 = p2_121221; ({ const Value t296649[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17847), G.INK21_6567, Value(0.02)}; invoke(t296648, NM(61), SITE(201318), t296649, uint32_t(7)); }); });
for (Walk t296650(listed({listed({Value(1.3), TX(17848)}), listed({Value(1.12), TX(17849)})})); t296650.next();) { const Value t296651 = listOf(t296650.now()); Value y2_121222 = element(t296651, 0.0); Value s2_121223 = element(t296651, 1.0);
{
(void)({ const Value t296652 = p2_121221; ({ const Value t296653[] = {Value((-0.22)), y2_121222, Value(0.44), Value(0.13), TX(17850), Value(0.0)}; invoke(t296652, NM(61), SITE(201319), t296653, uint32_t(6)); }); });
(void)({ const Value t296654 = p2_121221; ({ const Value t296655[] = {s2_121223, Value(0.18), add(y2_121222, Value(0.025)), Value(0.1), TX(17851), TX(9), Value(600.0)}; invoke(t296654, NM(174), SITE(201320), t296655, uint32_t(7)); }); });
}
}
for (Walk t296656(listed({listed({Value((-0.16)), TX(17852)}), listed({Value(0.02), TX(4786)}), listed({Value(0.2), TX(17439)})})); t296656.next();) { const Value t296657 = listOf(t296656.now()); Value b_121224 = element(t296657, 0.0); Value c2_121225 = element(t296657, 1.0);
{
(void)({ const Value t296658 = p2_121221; ({ const Value t296659[] = {Value((num(b_121224) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_121225, G.INK21_6567, Value(0.02)}; invoke(t296658, NM(61), SITE(201321), t296659, uint32_t(7)); }); });
(void)({ const Value t296660 = p2_121221; ({ const Value t296661[] = {listed({listed({b_121224, Value(0.68)}), listed({add(b_121224, Value(0.03)), Value(0.44)}), listed({add(b_121224, Value(0.12)), Value(0.4)})}), TX(5539), Value(0.022)}; invoke(t296660, NM(496), SITE(201322), t296661, uint32_t(3)); }); });
}
}
(void)({ const Value t296662 = p2_121221; ({ const Value t296663[] = {Value(0.0), Value(1.84), Value(0.16), TX(17853), G.INK21_6567}; invoke(t296662, NM(171), SITE(201323), t296663, uint32_t(5)); }); });
(void)({ const Value t296664 = p2_121221; ({ const Value t296665[] = {Value(toStr(n3_121219)), Value(0.0), Value(1.76), Value(0.2), TX(17439)}; invoke(t296664, NM(174), SITE(201324), t296665, uint32_t(5)); }); });
return undefined;
}
// function 188632
Value w22656(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121249 = c[0]; 
(void)({ const Value t296743 = p2_121249; ({ const Value t296744[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t296745 = p2_121249; ({ const Value t296746[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1843)}), listed({Value(0.4), TX(1867)}), listed({Value(1.0), TX(12076)})}; invoke(t296745, NM(127), SITE(201352), t296746, uint32_t(7)); }); }), G.INK21_6567, Value(0.03)}; invoke(t296743, NM(61), SITE(201353), t296744, uint32_t(7)); }); });
(void)({ const Value t296747 = p2_121249; ({ const Value t296748[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(17215), G.INK21_6567, Value(0.01)}; invoke(t296747, NM(61), SITE(201354), t296748, uint32_t(7)); }); });
(void)({ const Value t296749 = p2_121249; ({ const Value t296750[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1903)}; invoke(t296749, NM(61), SITE(201355), t296750, uint32_t(5)); }); });
(void)({ const Value t296751 = p2_121249; ({ const Value t296752[] = {Value(0.15), Value(0.42), Value(0.02), TX(17874), Value(0.0)}; invoke(t296751, NM(171), SITE(201356), t296752, uint32_t(5)); }); });
(void)({ const Value t296753 = p2_121249; ({ const Value t296754[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(12176), Value(0.0)}; invoke(t296753, NM(61), SITE(201357), t296754, uint32_t(6)); }); });
return undefined;
}
// live 189591
Value w22810(const Call& c) { Globals& G = *now_; (void)c;     Value p_121674 = c[0]; Value t_121675 = c[1]; 
for (Walk t297958(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t297958.next();) { const Value t297959 = listOf(t297958.now()); Value a2_121678 = element(t297959, 0.0); Value d_121679 = element(t297959, 1.0);
{
(void)({ const Value t297960 = p_121674; ({ const Value t297961[] = {Value(((num(a2_121678) - (num(d_121679) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(18049)}; invoke(t297960, NM(61), SITE(201826), t297961, uint32_t(5)); }); });
(void)({ const Value t297962 = p_121674; ({ const Value t297963[] = {Value(({ double t297964 = (num(a2_121678) - (num(d_121679) * 0.2)); Jmin(t297964, num(add(a2_121678, Value((num(d_121679) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17883)}; invoke(t297962, NM(61), SITE(201827), t297963, uint32_t(5)); }); });
}
}
(void)({ const Value t297965[] = {p_121674, Value(1.2), TX(3155), made(SHAPE(3094), {t_121675, TX(1467), TX(1078), TX(1944)})}; call(G.man2_6577, undefined, t297965, uint32_t(4)); });
Value u_121676 = (less(t_121675, Value(4.4), 0) ? ({ const Value t297966[] = {t_121675, Value(2.2), Value(4.3)}; call(G.st5_6524, undefined, t297966, uint32_t(3)); }) : Value((1.0 - num(({ const Value t297967[] = {t_121675, Value(5.2), Value(6.7)}; call(G.st5_6524, undefined, t297967, uint32_t(3)); }))))); Value X_121677 = ({ const Value t297968[] = {Value(3.36), Value(2.35), u_121676}; call(G.mix37_6569, undefined, t297968, uint32_t(3)); });
(void)({ const Value t297969[] = {p_121674, Value(4.2), TX(3071), ({ Obj* t297970 = object(4); t297970->put(NM(174), t_121675); t297970->put(NM(370), Value((-1.0))); t297970->put(NM(361), TX(1468)); copyInto(t297970, ((less(t_121675, Value(1.8), 1) && less(t_121675, Value(7.0), 0)) ? made(SHAPE(1041), {made(SHAPE(1716), {Value(0.47), Value((0.12 + (0.3 * num(u_121676)))), listed({Value(({ double t297972 = ((4.2 - num(X_121677)) - 0.16); (t297972 - (0.52 * num(({ const Value t297971[] = {Value((0.12 + (0.3 * num(u_121676))))}; call(G.sin10_6572, undefined, t297971, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t297973[] = {Value((0.12 + (0.3 * num(u_121676))))}; call(G.cos9_6573, undefined, t297973, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_121675, Value(7.0), 3) ? made(SHAPE(1041), {made(SHAPE(1716), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t297970}; })}; call(G.man2_6577, undefined, t297969, uint32_t(4)); });
(void)({ const Value t297974 = p_121674; ({ const Value t297975[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4917), G.INK21_6567, Value(0.01)}; invoke(t297974, NM(61), SITE(201828), t297975, uint32_t(7)); }); });
for (Walk t297976(listed({Value(1.85), Value(3.6)})); t297976.next();) { Value a2_121680 = t297976.now();
(void)({ const Value t297977 = p_121674; ({ const Value t297978[] = {a2_121680, Value(0.3), Value(0.06), Value(0.4), TX(17883)}; invoke(t297977, NM(61), SITE(201829), t297978, uint32_t(5)); }); });
}
(void)({ const Value t297979 = p_121674; ({ const Value t297980[] = {Value(2.05), Value(0.75), Value(function(w22811, "", 1, {}, 2))}; invoke(t297979, NM(638), SITE(201830), t297980, uint32_t(3)); }); });
(void)({ const Value t297981 = p_121674; ({ const Value t297982[] = {Value(2.62), Value(0.75), Value(function(w22812, "", 1, {}, 2))}; invoke(t297981, NM(638), SITE(201831), t297982, uint32_t(3)); }); });
(void)({ const Value t297983 = p_121674; ({ const Value t297984[] = {Value(3.55), Value(0.75), Value(function(w22813, "", 1, {}, 2))}; invoke(t297983, NM(638), SITE(201832), t297984, uint32_t(3)); }); });
(void)({ const Value t297985 = p_121674; ({ const Value t297986[] = {X_121677, Value(0.75), Value(function(w22814, "", 1, {t_121675}, 2))}; invoke(t297985, NM(638), SITE(201833), t297986, uint32_t(3)); }); });
if (less(t_121675, Value(6.75), 1)) {
(void)({ const Value t297987 = p_121674; ({ const Value t297988[] = {Value(3.2), Value(0.75), Value(function(w22815, "", 1, {}, 2))}; invoke(t297987, NM(638), SITE(201834), t297988, uint32_t(3)); }); });
}
return undefined;
}
// sleeve 189924
Value w22867(const Call& c) { (void)c;     Value p_121823 = c[0]; Value q2_121824 = c[1]; Value c2_121825 = c[2]; Value w_121826 = c[3]; 
return ({ const Value t298378 = p_121823; ({ const Value t298379[] = {q2_121824, c2_121825, w_121826}; invoke(t298378, NM(496), SITE(202086), t298379, uint32_t(3)); }); });
}
// function 191582
Value w23117(const Call& c) { (void)c;     Value p2_122574 = c[0]; 
(void)({ const Value t300369 = p2_122574; ({ const Value t300370[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(986), {Value(0.0), Value(1.0)})}; invoke(t300369, NM(1146), SITE(202988), t300370, uint32_t(5)); }); });
(void)({ const Value t300371 = p2_122574; ({ const Value t300372[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t300371, NM(470), SITE(202989), t300372, uint32_t(5)); }); });
return undefined;
}
// doorstep 191630
Value w23129(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122607 = c[0]; 
return ({ const Value t300445[] = {Value(1.0), Value(0.0), Value(function(w23130, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(18470), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w23131, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300445, uint32_t(4)); });
}
// function 191855
Value w23175(const Call& c) { Globals& G = *now_; (void)c;     Value p_122760 = c[0]; Value w_122761 = c[1]; Value h4_122762 = c[2]; 
(void)({ const Value t300851[] = {p_122760, w_122761, h4_122762, TX(5027)}; call(G.speck2_6677, undefined, t300851, uint32_t(4)); });
{ double i_122763 = 0.0;
for (; (i_122763 < 90.0); (i_122763 = (i_122763 + 1.0))) {
{
double a2_122764 = (num(({ const Value t300853[] = {Value(1.0), Value(i_122763)}; call(G.hash_268, undefined, t300853, uint32_t(2)); })) * num(w_122761)); double b_122765 = (num(({ const Value t300854[] = {Value(2.0), Value(i_122763)}; call(G.hash_268, undefined, t300854, uint32_t(2)); })) * num(h4_122762));
(void)({ const Value t300855 = p_122760; ({ const Value t300856[] = {listed({listed({Value(a2_122764), Value((b_122765 - 0.04))}), listed({Value((a2_122764 + (0.03 * (num(({ const Value t300857[] = {Value(3.0), Value(i_122763)}; call(G.hash_268, undefined, t300857, uint32_t(2)); })) - 0.5)))), Value((b_122765 + 0.05))})}), (truthy(Jmod(i_122763, 3.0)) ? TX(18536) : TX(18537)), Value(0.005)}; invoke(t300855, NM(117), SITE(203201), t300856, uint32_t(3)); }); });
}
} }
(void)({ const Value t300858 = p_122760; ({ const Value t300859[] = {Value(0.12), Value((num(h4_122762) * 0.72)), Value(function(w23176, "", 1, {}, 2)), Value((-0.3))}; invoke(t300858, NM(638), SITE(203202), t300859, uint32_t(4)); }); });
return undefined;
}
// constructor 192334
Value w23278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_123077 = c[0]; Value name_123078 = c[1]; Value t301573 = c[2]; if (t301573.undef()) t301573 = Value(0.62); Value high4_123079 = t301573; 
(void)({ const Value t301574[] = {app_123077, name_123078, Value(array())}; superCall(self, c.fn, t301574, uint32_t(3), fresh); });
(void)({ const Value t301575 = high4_123079; set(self, NM(227), t301575, SITE(203549)); t301575; });
(void)({ const Value t301576 = made(SHAPE(3222), {Value(0.0), Value(array())}); set(self, NM(892), t301576, SITE(203550)); t301576; });
(void)({ const double t301577 = 0.0; set(self, NM(174), Value(t301577), SITE(203551)); t301577; });
return self;
}
// live 193012
Value w23390(const Call& c) { Globals& G = *now_; (void)c;     Value p_123454 = c[0]; Value t_123455 = c[1]; 
return ({ const Value t302685 = p_123454; ({ const Value t302686[] = {Value(1.55), Value((0.62 + (0.02 * num(({ const Value t302687[] = {Value((num(t_123455) * 1.1))}; call(G.sin13_6708, undefined, t302687, uint32_t(1)); }))))), Value(function(w23391, "", 1, {t_123455}, 2)), Value((0.008 * num(({ const Value t302688[] = {Value((num(t_123455) * 0.9))}; call(G.sin13_6708, undefined, t302688, uint32_t(1)); }))))}; invoke(t302685, NM(638), SITE(204596), t302686, uint32_t(4)); }); });
}
// line8 193106
Value w23405(const Call& c) { Globals& G = *now_; (void)c;     Value p_123507 = c[0]; Value a2_123508 = c[1]; 
{ double i_123509 = 0.0;
for (; (i_123509 < 6.0); (i_123509 = (i_123509 + 1.0))) {
for (Walk t302824(listed({Value(0.0), Value(1.0)})); t302824.next();) { Value s2_123510 = t302824.now();
{
double b_123511 = ({ double t302825 = (G.FAR16_6711 - 0.03); (t302825 - (i_123509 * 0.15)); }); double x_123512 = ({ Value t302826 = add(a2_123508, Value((num(s2_123510) * 0.17))); (num(t302826) - (i_123509 * 0.02)); });
(void)({ const Value t302827 = p_123507; ({ const Value t302828[] = {listed({listed({Value(x_123512), Value(b_123511)}), listed({Value((x_123512 + 0.17)), Value(b_123511)}), listed({Value((x_123512 + 0.15)), Value((b_123511 - 0.15))}), listed({Value((x_123512 - 0.02)), Value((b_123511 - 0.15))})}), (truthy(Jmod(num(add(Value(i_123509), s2_123510)), 2.0)) ? TX(18845) : TX(18846)), Value(0.0)}; invoke(t302827, NM(124), SITE(204649), t302828, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// live 193263
Value w23443(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123625 = c.fn->held_()[0]; const Value W9_123626 = c.fn->held_()[1]; const Value e_123628 = c.fn->held_()[2]; const double c2_123627 = num(c.fn->held_()[3]);  Value p_123629 = c[0]; Value t_123630 = c[1]; 
Value r4_123631 = element(get(q2_123625, NM(2211), SITE(204737)), 0.0);
if (truthy(r4_123631)) {
{
Value a2_123632 = ({ const Value t303042[] = {Value((num(W9_123626) * 0.62)), add(W9_123626, ({ const Value t303043[] = {r4_123631}; call(G.long3_6579, undefined, t303043, uint32_t(1)); })), ({ const Value t303044[] = {t_123630, Value(3.4), Value(8.0)}; call(G.st5_6524, undefined, t303044, uint32_t(3)); })}; call(G.mix39_6707, undefined, t303042, uint32_t(3)); });
(void)({ const Value t303045 = p_123629; ({ const Value t303046[] = {a2_123632, Value(0.3), Value(function(w23444, "", 1, {r4_123631, a2_123632}, 2)), Value(0.0), Value(0.84)}; invoke(t303045, NM(638), SITE(204738), t303046, uint32_t(5)); }); });
}
}
(void)({ const Value t303047 = p_123629; ({ const Value t303048[] = {add(e_123628, Value(1.15)), Value(0.0), Value(function(w23445, "", 1, {}, 2))}; invoke(t303047, NM(638), SITE(204739), t303048, uint32_t(3)); }); });
(void)({ const Value t303049[] = {p_123629, q2_123625, Value(c2_123627), t_123630}; call(G.mine5_6755, undefined, t303049, uint32_t(4)); });
(void)({ const Value t303050[] = {p_123629, add(e_123628, Value(0.62)), TX(3155), made(SHAPE(1202), {t_123630, (less(t_123630, Value(1.6), 0) ? TX(637) : (less(t_123630, Value(3.4), 0) ? TX(1379) : TX(1265)))})}; call(G.man2_6577, undefined, t303050, uint32_t(4)); });
(void)({ const Value t303051[] = {p_123629, add(e_123628, Value(2.6)), q2_123625, made(SHAPE(3101), {t_123630, Value((-1.0)), (less(t_123630, Value(1.4), 0) ? TX(1380) : (less(t_123630, Value(3.2), 0) ? TX(1379) : TX(1213)))})}; call(G.host3_6754, undefined, t303051, uint32_t(4)); });
(void)({ const Value t303052[] = {p_123629, ({ const Value t303053[] = {add(e_123628, Value(2.1)), add(e_123628, Value(0.99)), ({ const Value t303054[] = {t_123630, Value(1.4), Value(2.4)}; call(G.st5_6524, undefined, t303054, uint32_t(3)); })}; call(G.mix39_6707, undefined, t303053, uint32_t(3)); }), Value((1.1 + (0.1 * num(({ const Value t303055[] = {Value((M_PI * num(({ const Value t303056[] = {t_123630, Value(1.4), Value(2.4)}; call(G.st5_6524, undefined, t303056, uint32_t(3)); }))))}; call(G.sin13_6708, undefined, t303055, uint32_t(1)); })))))}; call(G.pack_6751, undefined, t303052, uint32_t(3)); });
if (truthy(get(q2_123625, NM(425), SITE(204740)))) {
(void)({ const Value t303057[] = {p_123629, Value((num(W9_123626) - 0.5)), get(q2_123625, NM(425), SITE(204741)), made(SHAPE(3101), {t_123630, Value((-1.0)), TX(1400)})}; call(G.man2_6577, undefined, t303057, uint32_t(4)); });
}
return undefined;
}
// function 193466
Value w23478(const Call& c) { Globals& G = *now_; (void)c;   const double a2_123723 = num(c.fn->held_()[0]); const Value i_123720 = c.fn->held_()[1]; const Value coat3_123722 = c.fn->held_()[2];  Value p2_123724 = c[0]; 
return ({ const Value t303273 = p2_123724; ({ const Value t303274[] = {Value(a2_123723), Value((G.FAR16_6711 + 0.12)), Value(function(w23479, "", 1, {i_123720, coat3_123722, Value(a2_123723)}, 2)), Value(0.0), Value(0.7)}; invoke(t303273, NM(638), SITE(204831), t303274, uint32_t(5)); }); });
}
// began 193976
Value w23565(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(205503)), NM(2255), SITE(205504)))) {
(void)({ const bool t303953 = true; set(get(get(self, NM(103), SITE(205505)), NM(2255), SITE(205506)), NM(176), Value(t303953), SITE(205507)); t303953; });
}
(void)({ const Value t303954 = self; invoke(t303954, NM(35), SITE(205508), nullptr, uint32_t(0)); });
return undefined;
}
// function 194076
Value w23581(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123894 = c.fn->held_()[0];  Value q2_123911 = c[0]; 
return ({ const Value t304152 = ({ Value t304151 = get(e_123894, NM(107), SITE(205780)); add(t304151, get(e_123894, NM(39), SITE(205781))); }); ({ const Value t304153[] = {get(element(G.RIVALS_5820, q2_123911), NM(126), SITE(205782))}; invoke(t304152, NM(443), SITE(205783), t304153, uint32_t(1)); }); });
}
// bark 194095
Value w23597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123948 = c[0]; Value t_123949 = c[1]; 
return glue({TX(18950), ({ const Value t304253[] = {({ const Value t304257 = ({ Value t304255; t304255 = ({ const Value t304256 = element(G.RIVALS_5820, id_123948); if (t304256.none()) goto L304254; get(t304256, NM(126), SITE(205870)); }); L304254: t304255; }); truthy(t304257) ? t304257 : TX(2); })}; call(G.h3_6769, undefined, t304253, uint32_t(1)); }), TX(18951), ({ const Value t304258[] = {t_123949}; call(G.h3_6769, undefined, t304258, uint32_t(1)); }), TX(2804)});
}
// feel 194256
Value w23668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_124116 = c[0]; 
Value n3_124117 = ({ const Value t304794[] = {made(SHAPE(934), {get(f3_124116, NM(296), SITE(206384))})}; call(G.feelAt_5888, undefined, t304794, uint32_t(1)); }); Value l_124118 = element(G.FEEL3_5887, n3_124117); Value x_124119 = ({ Value t304795 = G.FEEL3_5887; element(t304795, add(n3_124117, Value(1.0))); }); double up6_124120 = (looseEqual(get(f3_124116, NM(1313), SITE(206387)), null) ? 0.0 : ({ double t304796 = std::floor(num(get(f3_124116, NM(296), SITE(206385)))); (t304796 - std::floor(num(get(f3_124116, NM(1313), SITE(206386))))); }));
return glue({TX(19091), ((up6_124120 > 0.0) ? glue({TX(19092), Value(up6_124120), TX(2965)}) : TX(2)), TX(19093), Value(std::floor(num(get(f3_124116, NM(296), SITE(206388))))), TX(19094), ({ const Value t304797[] = {get(l_124118, NM(655), SITE(206389))}; call(G.h3_6769, undefined, t304797, uint32_t(1)); }), TX(19095), (looseEqual(get(f3_124116, NM(1313), SITE(206390)), null) ? TX(2) : TX(3122)), TX(19096), get(f3_124116, NM(296), SITE(206391)), TX(19097), (looseEqual(get(f3_124116, NM(1313), SITE(206393)), null) ? TX(2) : glue({TX(19098), get(f3_124116, NM(1313), SITE(206392)), TX(19097)})), ({ const Value t304802 = ({ const Value t304800 = ({ const Value t304798 = G.FEEL3_5887; ({ const Value t304799[] = {Value(1.0)}; invoke(t304798, NM(74), SITE(206394), t304799, uint32_t(1)); }); }); ({ const Value t304801[] = {Value(function(w23669, "", 1, {}, 2))}; invoke(t304800, NM(16), SITE(206395), t304801, uint32_t(1)); }); }); ({ const Value t304803[] = {TX(2)}; invoke(t304802, NM(17), SITE(206396), t304803, uint32_t(1)); }); }), TX(19099), ({ const Value t304804[] = {get(l_124118, NM(2209), SITE(206397))}; call(G.h3_6769, undefined, t304804, uint32_t(1)); }), TX(2804), (truthy(x_124119) ? glue({TX(19100), get(x_124119, NM(81), SITE(206398)), TX(19101), ({ const Value t304805[] = {({ Value t304809 = ({ const Value t304806 = element(get(x_124119, NM(2209), SITE(206399)), 0.0); invoke(t304806, NM(2208), SITE(206400), nullptr, uint32_t(0)); }); add(t304809, ({ const Value t304807 = get(x_124119, NM(2209), SITE(206401)); ({ const Value t304808[] = {Value(1.0)}; invoke(t304807, NM(74), SITE(206402), t304808, uint32_t(1)); }); })); })}; call(G.h3_6769, undefined, t304805, uint32_t(1)); }), TX(2804)}) : TX(2)), TX(2849)});
}
// side 194380
Value w23726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_124223 = c[0]; 
double h4_124224 = 5.0;
for (Walk t305202(who3_124223); t305202.next();) { Value c2_124225 = t305202.now();
(void)(h4_124224 = double(u32(num(({ double t305205 = (h4_124224 * 31.0); add(Value(t305205), ({ const Value t305203 = c2_124225; ({ const Value t305204[] = {Value(0.0)}; invoke(t305203, NM(738), SITE(206811), t305204, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_124224, 7.0) - 3.0) / 9.0));
}
// mutedHere 194762
Value w23777(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6810, NM(545), SITE(207064)), TX(609)) && !truthy(get(G.S43_6810, NM(2557), SITE(207065)))));
}
// function 195972
Value w23911(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togThree_7013, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6994, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 196005
Value w23925(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6832();
if (equal(get(G.S43_6810, NM(1230), SITE(207967)), TX(52))) {
(void)f6852();
}
return undefined;
}
// noteOf 196413
Value w23969(const Call& c) { Globals& G = *now_; (void)c;     Value k_124515 = c[0]; Value note2_124516 = c[1]; 
return (truthy(note2_124516) ? glue({TX(19322), k_124515, TX(14238), (truthy(({ const Value t306681 = G.shown2_7040; ({ const Value t306682[] = {k_124515}; invoke(t306681, NM(84), SITE(208233), t306682, uint32_t(1)); }); })) ? TX(2) : TX(6816)), TX(5143), note2_124516, TX(2965)}) : TX(2));
}
// doing 196535
Value w24036(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124640 = c[0]; 
return ({ Arr* t307098 = array(2); spread(t307098, ({ const Value t307101 = ({ const Value t307099 = G.ACTIONS_5629; ({ const Value t307100[] = {Value(function(w24037, "", 1, {c2_124640}, 2))}; invoke(t307099, NM(70), SITE(208603), t307100, uint32_t(1)); }); }); ({ const Value t307102[] = {Value(function(w24038, "", 1, {}, 2))}; invoke(t307101, NM(16), SITE(208604), t307102, uint32_t(1)); }); })); spread(t307098, ({ const Value t307105 = ({ const Value t307103 = G.ACTIONS_5629; ({ const Value t307104[] = {Value(function(w24039, "", 1, {c2_124640}, 2))}; invoke(t307103, NM(70), SITE(208605), t307104, uint32_t(1)); }); }); ({ const Value t307106[] = {Value(function(w24040, "", 1, {}, 2))}; invoke(t307105, NM(16), SITE(208606), t307106, uint32_t(1)); }); })); Value{t307098}; });
}
// function 197566
Value w24215(const Call& c) { (void)c;   const Value id_124839 = c.fn->held_()[0];  Value c2_124842 = c[0]; 
return Value(equal(get(c2_124842, NM(80), SITE(209454)), id_124839));
}
// beside7 198119
Value w24320(const Call& c) { Globals& G = *now_; (void)c;     Value r4_124945 = c[0]; 
(void)({ Value t308645 = get(G.HUD_71, NM(563), SITE(209798)); ({ const Value t308644 = (!truthy(r4_124945) ? TX(2) : (equal(get(r4_124945, NM(91), SITE(209797)), TX(5056)) ? get(r4_124945, NM(91), SITE(209791)) : (truthy(get(r4_124945, NM(780), SITE(209796))) ? get(r4_124945, NM(91), SITE(209792)) : ({ const Value t308643 = ({ Value t308640; t308640 = ({ const Value t308642 = ({ Value t308641 = G.cars5_6788; element(t308641, get(r4_124945, NM(83), SITE(209793))); }); if (t308642.none()) goto L308639; get(t308642, NM(91), SITE(209794)); }); L308639: t308640; }); truthy(t308643) ? t308643 : get(r4_124945, NM(91), SITE(209795)); })))); set(t308645, NM(432), t308644, SITE(209799)); t308644; }); });
return undefined;
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)w166, "carforms.js:384 function"},
{(const void*)w311, "carart.js:1520 function"},
{(const void*)w327, "carart.js:1561 function"},
{(const void*)w348, "carart.js:1605 function"},
{(const void*)w458, "germanykit.js:65 fill"},
{(const void*)w517, "germanydom.js:26 function"},
{(const void*)w551, "alpsview.js:116 function"},
{(const void*)f581, "germanyland.js:84 Yb"}, {(const void*)w581, "germanyland.js:84 Yb"},
{(const void*)f596, "germanyland.js:136 shopfront"},
{(const void*)f623, "road.js:55 build9"}, {(const void*)w623, "road.js:55 build9"},
{(const void*)w656, "road.js:136 name"},
{(const void*)w722, "road.js:48 function"},
{(const void*)f765, "road.js:218 each4"},
{(const void*)w777, "road.js:222 heading"},
{(const void*)f924, "roadsolid.js:19 follow2"},
{(const void*)f936, "massif.js:22 y"},
{(const void*)f990, "figure.js:199 thing"},
{(const void*)w1144, "wildkin.js:17 ring"},
{(const void*)w1270, "roadstop.js:52 r"},
{(const void*)w1331, "restplace.js:76 function"},
{(const void*)f1347, "stationlocal.js:54 play"},
{(const void*)w1502, "stationlocal.js:148 n"},
{(const void*)w1561, "stationwild.js:19 function"},
{(const void*)g1670, "stationwild.js:62 function"}, {(const void*)w1670, "stationwild.js:62 function"},
{(const void*)w1739, "stationrest.js:63 function"},
{(const void*)g1863, "stationmoon.js:21 function"}, {(const void*)w1863, "stationmoon.js:21 function"},
{(const void*)w1960, "africabeasts.js:107 function"},
{(const void*)w2056, "shopwrecks.js:16 function"},
{(const void*)w2126, "groundwork.js:25 function"},
{(const void*)f2158, "roadpaint.js:47 dirt"},
{(const void*)f2162, "roadpaint.js:49 g"}, {(const void*)w2162, "roadpaint.js:49 g"},
{(const void*)f2168, "roadpaint.js:58 marks"},
{(const void*)w2193, "roadpaint.js:73 function"},
{(const void*)f2226, "roadpaint.js:95 curb"},
{(const void*)f2442, "roadview.js:590 red"}, {(const void*)w2442, "roadview.js:590 red"},
{(const void*)w2652, "roadview.js:319 function"},
{(const void*)f2684, "roadview.js:693 land_2"},
{(const void*)w2719, "roadview.js:924 function"},
{(const void*)f2757, "alpsland.js:50 dim15"}, {(const void*)w2757, "alpsland.js:50 dim15"},
{(const void*)f2774, "alpsland.js:83 r4"}, {(const void*)w2774, "alpsland.js:83 r4"},
{(const void*)f2944, "nevadacanyon.js:34 wall6"},
{(const void*)f2945, "nevadacanyon.js:57 bottom"},
{(const void*)w2986, "nevadacity.js:161 function"},
{(const void*)f3256, "africaplaces.js:89 coralhouse"}, {(const void*)w3256, "africaplaces.js:89 coralhouse"},
{(const void*)w3276, "africaplaces.js:115 function"},
{(const void*)w3327, "floridaview.js:322 function"},
{(const void*)f3464, "mooncity.js:62 q2"},
{(const void*)w3485, "mooncity.js:97 function"},
{(const void*)f3513, "mooncity.js:115 r4"},
{(const void*)f3535, "mooncity.js:131 t"},
{(const void*)f3545, "mooncity.js:143 t"},
{(const void*)f3554, "mooncity.js:164 gems"},
{(const void*)w3622, "mooncity.js:247 PY"},
{(const void*)w3623, "mooncity.js:247 span"},
{(const void*)w3635, "moonsky.js:16 function"},
{(const void*)w3657, "moonsky.js:80 function"},
{(const void*)f3913, "japantokyo.js:206 ok2"},
{(const void*)w3930, "japantokyo.js:233 function"},
{(const void*)f3978, "japansights.js:51 pagodas"}, {(const void*)w3978, "japansights.js:51 pagodas"},
{(const void*)w4004, "japansights.js:90 function"},
{(const void*)f4136, "earth.js:47 soft9"},
{(const void*)w4193, "earth.js:90 function"},
{(const void*)f4239, "gorge.js:56 r4"}, {(const void*)w4239, "gorge.js:56 r4"},
{(const void*)f4313, "sown.js:49 r4"},
{(const void*)w4334, "craters.js:12 function"},
{(const void*)f4425, "borewall.js:57 flag3"},
{(const void*)w4489, "sites.js:341 function"},
{(const void*)w4622, "form3.js:102 function"},
{(const void*)w4724, "form3.js:203 function"},
{(const void*)w4845, "meet.js:43 function"},
{(const void*)w4894, "meet.js:127 function"},
{(const void*)f4897, "meet.js:128 line10"},
{(const void*)w4902, "gate.js:18 function"},
{(const void*)f4916, "gate.js:31 frame5"},
{(const void*)f4960, "tokyo.js:41 O2"},
{(const void*)w4995, "wetland.js:14 function"},
{(const void*)w5150, "solid.js:73 f3"},
{(const void*)f5154, "solid.js:76 X_"}, {(const void*)w5154, "solid.js:76 X_"},
{(const void*)w5198, "solid.js:98 function"},
{(const void*)f5320, "pools.js:19 splashes"},
{(const void*)w5352, "fork.js:16 function"},
{(const void*)w5374, "crash.js:129 P15"},
{(const void*)w5408, "order.js:13 function"},
{(const void*)w5419, "ground.js:28 function"},
{(const void*)w5470, "radio.js:24 function"},
{(const void*)w5472, "radio.js:24 function"},
{(const void*)w5639, "builder.js:46 function"},
{(const void*)w5812, "career.js:365 ptip"},
{(const void*)w5957, "career.js:892 build"},
{(const void*)w5994, "career.js:934 function"},
{(const void*)f6021, "shopcal.js:10 under13"},
{(const void*)f6080, "shoprudy.js:43 frame3"},
{(const void*)w6134, "shopunder.js:33 function"},
{(const void*)f6168, "shopollie.js:64 at19"},
{(const void*)w6284, "shophome.js:48 function"},
{(const void*)w6339, "shophome.js:110 function"},
{(const void*)w6400, "shopshed.js:166 function"},
{(const void*)f6402, "shopshed.js:169 found"},
{(const void*)f6456, "shopshed.js:237 x"},
{(const void*)f6500, "shopshed.js:275 ditched"}, {(const void*)w6500, "shopshed.js:275 ditched"},
{(const void*)w6567, "shopacts.js:31 function"},
{(const void*)w6585, "shopacts.js:54 at"},
{(const void*)w6765, "shopbig.js:78 function"},
{(const void*)w6784, "storynear.js:70 function"},
{(const void*)f6843, "main.js:124 rivalNow"},
{(const void*)f6866, "main.js:360 setRule"}, {(const void*)w6866, "main.js:360 setRule"},
{(const void*)w7038, "draw.js:195 byKey"},
{(const void*)w7154, "draw.js:372 function"},
{(const void*)w7363, "dials.js:25 heat"},
{(const void*)w7412, "dials.js:112 ticks"},
{(const void*)w7459, "dials.js:172 function"},
{(const void*)w7462, "dials.js:182 back"},
{(const void*)w7474, "dials.js:211 X"},
{(const void*)w7580, "dials.js:419 function"},
{(const void*)w7624, "dials.js:464 function"},
{(const void*)w7680, "clocks.js:17 v"},
{(const void*)w7806, "report.js:6 now"},
{(const void*)w7883, "noise.js:9 function"},
{(const void*)w7895, "roadshape.js:16 blend2"},
{(const void*)w7919, "motion.js:39 zero"},
{(const void*)w7977, "paint.js:85 function"},
{(const void*)w8007, "loads.js:24 spray"},
{(const void*)w8020, "loads.js:33 function"},
{(const void*)w8039, "threewheel.js:14 rod"},
{(const void*)w8219, "traffic.js:285 nose"},
{(const void*)w8263, "traffic.js:363 nose"},
{(const void*)w8407, "traffic.js:625 moonface"},
{(const void*)w8448, "traffic.js:667 back"},
{(const void*)w8457, "traffic.js:672 nose"},
{(const void*)w8599, "dusk.js:19 function"},
{(const void*)w8751, "young.js:243 front"},
{(const void*)w8793, "young.js:627 bonnet"},
{(const void*)w8844, "bikes.js:488 draw"},
{(const void*)w8860, "street.js:11 band3"},
{(const void*)w8872, "street.js:102 draw"},
{(const void*)w8917, "street.js:505 function"},
{(const void*)f8977, "icons.js:442 s2"},
{(const void*)w9042, "cars3.js:275 draw"},
{(const void*)w9157, "hoods.js:36 draw"},
{(const void*)w9164, "hoods.js:47 draw"},
{(const void*)f9194, "hoods.js:87 at0"},
{(const void*)w9197, "hoods.js:90 draw"},
{(const void*)f9206, "hoods.js:100 d"},
{(const void*)w9290, "street.js:23 door"},
{(const void*)w9294, "street.js:47 door"},
{(const void*)w9439, "form.js:45 restore"},
{(const void*)w9490, "germanyview.js:62 blackfarm"},
{(const void*)w9546, "germanchurches.js:36 draw"},
{(const void*)w9584, "germanydom.js:51 wet"},
{(const void*)f9604, "germanydom.js:81 dep"},
{(const void*)w9632, "peoples.js:21 za"},
{(const void*)w9658, "pumproofs.js:24 asia"},
{(const void*)w9668, "pumproofs.js:35 accentOf"},
{(const void*)f9795, "alpsview.js:63 green5"}, {(const void*)w9795, "alpsview.js:63 green5"},
{(const void*)w9848, "alpsview.js:144 sledge"},
{(const void*)w9884, "germanysights.js:6 function"},
{(const void*)w9991, "germanyland.js:41 saw"},
{(const void*)w10035, "germanyland.js:145 chemistAt"},
{(const void*)w10063, "germanyregions.js:8 species"},
{(const void*)w10143, "germanylittles.js:111 function"},
{(const void*)w10168, "europe.js:97 mast"},
{(const void*)w10183, "road.js:258 boardsOf"},
{(const void*)w10375, "meadow.js:29 mown"},
{(const void*)w10437, "roadcars.js:82 bikes"},
{(const void*)w10454, "roadhorn.js:13 pickWay"},
{(const void*)w10553, "roadyard.js:61 opens"},
{(const void*)w10630, "roadroom.js:11 sway"},
{(const void*)w10669, "roadhand.js:14 lane"},
{(const void*)w10673, "roadhand.js:21 own"},
{(const void*)w10794, "traffic.js:37 room"},
{(const void*)w10805, "traffic.js:68 walls"},
{(const void*)w10927, "roadage.js:99 function"},
{(const void*)w10970, "roadage.js:166 gaps"},
{(const void*)w11094, "figure.js:115 swat"},
{(const void*)w11134, "fauna.js:113 spell"},
{(const void*)w11188, "moonsuit.js:20 face"},
{(const void*)w11207, "stationroom.js:26 function"},
{(const void*)w11244, "stationkinds.js:74 tube"},
{(const void*)w11292, "roadstop.js:116 function"},
{(const void*)w11346, "stationlocal.js:6 steps"},
{(const void*)w11378, "stationlocal.js:38 function"},
{(const void*)g11453, "stationplays.js:104 function"}, {(const void*)w11453, "stationplays.js:104 function"},
{(const void*)g11480, "stationplays.js:116 function"}, {(const void*)w11480, "stationplays.js:116 function"},
{(const void*)w11506, "stationmoon.js:7 function"},
{(const void*)w11567, "stationlife.js:106 back"},
{(const void*)w11668, "stationlife.js:223 pieces"},
{(const void*)w11684, "stationlife.js:247 function"},
{(const void*)w11760, "roadsky.js:51 pieces"},
{(const void*)w11830, "shopthings.js:1 bench"},
{(const void*)w11912, "cloudpaint.js:139 function"},
{(const void*)w11922, "cloudpaint.js:166 fall"},
{(const void*)w11939, "cloudpaint.js:192 function"},
{(const void*)w11942, "cloudpaint.js:197 cs"},
{(const void*)w11999, "weather.js:64 function"},
{(const void*)w12026, "weather.js:145 blows"},
{(const void*)w12050, "wild.js:11 when"},
{(const void*)w12093, "wild.js:83 at19"},
{(const void*)w12097, "wild.js:88 function"},
{(const void*)w12206, "shopthings.js:19 constructor"},
{(const void*)w12219, "shopthings.js:31 arc"},
{(const void*)w12298, "shopthings.js:135 laptop"},
{(const void*)w12324, "shopwrecks.js:67 function"},
{(const void*)w12345, "shopwrecks.js:88 function"},
{(const void*)w12515, "roadview.js:114 between"},
{(const void*)w12745, "alpsregions.js:5 summer"},
{(const void*)w12834, "alps.js:45 function"},
{(const void*)w13036, "nevadaland.js:9 function"},
{(const void*)w13136, "nevadathird.js:4 day5"},
{(const void*)w13169, "nevadasights.js:22 R6"},
{(const void*)w13219, "nevadasights.js:77 framing"},
{(const void*)w13229, "nevadasights.js:88 marina"},
{(const void*)w13566, "africaplants.js:27 tuft2"},
{(const void*)w13571, "africaplants.js:32 quiver"},
{(const void*)w13686, "africalittles.js:68 function"},
{(const void*)w13712, "africalittles.js:93 angler"},
{(const void*)w13757, "africaview.js:38 pan"},
{(const void*)w13758, "africaview.js:39 windpump"},
{(const void*)w13791, "africaview.js:69 pinnacles"},
{(const void*)w13952, "asiaview.js:44 banana2"},
{(const void*)w13980, "asiaview.js:65 banyan"},
{(const void*)w14029, "asiaview.js:276 buddha"},
{(const void*)w14055, "asiaview.js:332 cranes"},
{(const void*)w14063, "asiaview.js:343 function"},
{(const void*)w14074, "asiaview.js:360 bikes"},
{(const void*)w14077, "asiaview.js:364 pupils"},
{(const void*)w14142, "asiaplaces.js:140 fronts8"},
{(const void*)w14166, "asiaplaces.js:175 function"},
{(const void*)w14420, "africa.js:155 species"},
{(const void*)w14478, "asiabazaar.js:55 function"},
{(const void*)w14586, "floridaview.js:30 seaoats"},
{(const void*)w14611, "floridaview.js:154 parasail"},
{(const void*)w14660, "floridaview.js:213 function"},
{(const void*)w14677, "floridaview.js:235 turtlenest"},
{(const void*)w14746, "floridaview.js:358 B5"},
{(const void*)w14819, "floridaplaces.js:185 oysterdock"},
{(const void*)w14931, "floridacity.js:7 kindOf6"},
{(const void*)w14961, "floridacity.js:57 ok"},
{(const void*)w14963, "floridacity.js:60 function"},
{(const void*)w15145, "moontown.js:43 sport"},
{(const void*)w15203, "moontown.js:107 ramp"},
{(const void*)w15254, "mooncity.js:89 FOUNTAIN"},
{(const void*)w15310, "moonlockview.js:16 base5"},
{(const void*)w15481, "dreamview.js:163 function"},
{(const void*)w15507, "japankit.js:10 pen6"},
{(const void*)w15560, "japankit.js:91 matsu"},
{(const void*)w15813, "japanlittles.js:67 ricework"},
{(const void*)w15841, "japanlittles.js:92 policebox"},
{(const void*)w16034, "stamps.js:24 function"},
{(const void*)w16044, "stamps.js:37 bent"},
{(const void*)w16063, "stamps.js:59 function"},
{(const void*)w16158, "roofs.js:65 function"},
{(const void*)w16210, "rails.js:25 build"},
{(const void*)f16237, "rails.js:76 side8"},
{(const void*)w16264, "sites.js:21 pick"},
{(const void*)w16283, "sites.js:45 lorry"},
{(const void*)w16366, "sites.js:147 cloth"},
{(const void*)f16377, "sites.js:165 a2"},
{(const void*)w16413, "sites.js:251 up"},
{(const void*)w16603, "moon.js:114 function"},
{(const void*)w16645, "moon.js:146 function"},
{(const void*)w16731, "moon.js:187 far"},
{(const void*)w16792, "form3.js:71 middle2"},
{(const void*)w16803, "form3.js:97 data"},
{(const void*)w16885, "cast.js:17 function"},
{(const void*)w16894, "meet.js:4 ROW6"},
{(const void*)w16988, "scene.js:116 function"},
{(const void*)w16990, "scene.js:121 eased"},
{(const void*)w17039, "scene.js:196 function"},
{(const void*)w17078, "scene.js:224 function"},
{(const void*)w17240, "scene.js:399 ashore"},
{(const void*)w17249, "scene.js:420 sunned"},
{(const void*)w17357, "pen.js:50 pipe"},
{(const void*)w17462, "maker.js:33 function"},
{(const void*)w17572, "moonview.js:71 gates"},
{(const void*)w17614, "sunmap.js:8 constructor"},
{(const void*)w17633, "marks.js:6 share8"},
{(const void*)w17694, "rear.js:34 glassOf"},
{(const void*)w17715, "view.js:8 constructor"},
{(const void*)w17731, "view.js:25 shine"},
{(const void*)w17753, "view.js:69 function"},
{(const void*)w17763, "view.js:80 function"},
{(const void*)w17962, "scene.js:129 waveBoth"},
{(const void*)w17984, "scene.js:151 beckon"},
{(const void*)w18019, "scene.js:288 x0"},
{(const void*)w18023, "scene.js:312 exhale"},
{(const void*)w18154, "crash.js:102 sparks"},
{(const void*)w18170, "ride.js:6 scaleOf"},
{(const void*)w18251, "strip.js:98 map"},
{(const void*)w18268, "order.js:4 function"},
{(const void*)w18373, "rival.js:3 at15"},
{(const void*)w18406, "link.js:25 hear"},
{(const void*)w18486, "rivals.js:124 backs"},
{(const void*)w18602, "crowd.js:154 function"},
{(const void*)w18629, "crowd.js:234 cue"},
{(const void*)w18631, "crowd.js:240 function"},
{(const void*)g18666, "crowd.js:288 loop"}, {(const void*)w18666, "crowd.js:288 loop"},
{(const void*)w18673, "crowd.js:314 function"},
{(const void*)w18680, "surroundlife.js:9 mild"},
{(const void*)w18699, "surroundlife.js:29 function"},
{(const void*)w18819, "surroundlife.js:156 function"},
{(const void*)w18914, "surround.js:45 function"},
{(const void*)w18995, "surround.js:130 function"},
{(const void*)w19068, "surround.js:212 takes"},
{(const void*)w19103, "surround.js:252 function"},
{(const void*)f19502, "venue.js:103 X"}, {(const void*)w19502, "venue.js:103 X"},
{(const void*)w19621, "roaddock.js:19 wish"},
{(const void*)w19646, "roadaid.js:11 clear"},
{(const void*)w19652, "roadaid.js:47 step"},
{(const void*)f19721, "reins.js:56 steel"},
{(const void*)w19753, "jolt.js:24 function"},
{(const void*)w19849, "tour.js:219 frame"},
{(const void*)w19885, "tour.js:271 level2"},
{(const void*)w19892, "tour.js:294 function"},
{(const void*)w19909, "tour.js:313 function"},
{(const void*)w19945, "hello.js:20 arrow"},
{(const void*)w19957, "hello.js:32 function"},
{(const void*)w19990, "hello.js:61 hints"},
{(const void*)w20014, "pad.js:32 find"},
{(const void*)f20127, "heat.js:89 near14"},
{(const void*)w20302, "story.js:304 ask"},
{(const void*)w20369, "story.js:418 title"},
{(const void*)w20444, "career.js:14 r3"},
{(const void*)w20450, "career.js:17 an"},
{(const void*)w20495, "career.js:192 function"},
{(const void*)w20532, "career.js:247 function"},
{(const void*)w20614, "career.js:463 function"},
{(const void*)w20629, "career.js:488 text"},
{(const void*)w20634, "career.js:490 title"},
{(const void*)w20673, "career.js:501 ok"},
{(const void*)w20785, "career.js:624 enter"},
{(const void*)w20838, "career.js:710 partsText"},
{(const void*)w20894, "career.js:973 function"},
{(const void*)w20943, "career.js:1015 function"},
{(const void*)w20951, "career.js:1017 function"},
{(const void*)w20988, "career.js:1041 engine"},
{(const void*)w21049, "careerrun.js:7 f"},
{(const void*)w21093, "careerrun.js:99 honk"},
{(const void*)w21123, "shoprudy.js:1 still"},
{(const void*)w21126, "shopyard.js:4 css9"},
{(const void*)w21128, "shoprudy.js:6 rng2"},
{(const void*)w21345, "shopollie.js:103 function"},
{(const void*)w21346, "shopollie.js:103 function"},
{(const void*)w21371, "shopollie.js:116 blockAt"},
{(const void*)w21460, "shophome.js:1 fits"},
{(const void*)w21563, "shophome.js:39 function"},
{(const void*)w21625, "shophome.js:131 function"},
{(const void*)w21713, "shopshed.js:72 function"},
{(const void*)w21774, "shopshed.js:158 standing4"},
{(const void*)w21837, "shoplife.js:16 function"},
{(const void*)w21952, "shoplife.js:56 function"},
{(const void*)w22110, "shop.js:92 function"},
{(const void*)w22130, "shop.js:107 bonnet"},
{(const void*)w22141, "shop.js:114 function"},
{(const void*)f22498, "firstevening.js:176 rag"},
{(const void*)w22510, "firstevening.js:181 function"},
{(const void*)w22570, "tin.js:92 function"},
{(const void*)w22645, "weekcard.js:31 steam3"},
{(const void*)w22652, "weekcard.js:37 function"},
{(const void*)w22656, "weekcard.js:49 function"},
{(const void*)w22810, "weekcard.js:174 live"},
{(const void*)w22867, "storynear.js:23 sleeve"},
{(const void*)w23117, "storyart.js:176 function"},
{(const void*)w23129, "storyart.js:182 doorstep"},
{(const void*)w23175, "storyart.js:197 function"},
{(const void*)w23278, "storyart.js:244 constructor"},
{(const void*)w23390, "roadcards.js:37 live"},
{(const void*)w23405, "roadcards.js:51 line8"},
{(const void*)w23443, "roadcards.js:79 live"},
{(const void*)w23478, "roadcards.js:103 function"},
{(const void*)w23565, "careerview.js:130 began"},
{(const void*)w23581, "careerview.js:147 function"},
{(const void*)w23597, "careerview.js:160 bark"},
{(const void*)w23668, "careerview.js:245 feel"},
{(const void*)w23726, "storyvoice.js:19 side"},
{(const void*)w23777, "main.js:99 mutedHere"},
{(const void*)w23911, "main.js:315 function"},
{(const void*)w23925, "main.js:316 function"},
{(const void*)w23969, "main.js:384 noteOf"},
{(const void*)w24036, "main.js:435 doing"},
{(const void*)w24215, "main.js:587 function"},
{(const void*)w24320, "main.js:666 beside7"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
