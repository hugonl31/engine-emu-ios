#include "game.hpp"
// fill 11097
Value w133(const Call& c) { (void)c; Value self = c.self;  const Value own9_8467 = c.fn->held_()[0]; Box* told5_8471 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_8469 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_8463 = c.fn->held_()[3]; const Value Y_8464 = c.fn->held_()[4]; const Value out10_8466 = c.fn->held_()[5]; Box* n3_8472 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_8567 = c[0]; Value r_8568 = c[1]; 
(void)({ const Value t1308 = get(own9_8467, NM(188), SITE(901)); ({ const Value t1309[] = {self, argumentsOf(c)}; invoke(t1308, NM(244), SITE(902), t1309, uint32_t(2)); }); });
if (truthy(({ const Value t1310 = q2_8567; !truthy(t1310) ? t1310 : Value(equal(Value(kindOf(q2_8567)), TX(132))); }))) {
return undefined;
}
if (truthy(told5_8471->v)) {
return undefined;
}
(void)(told5_8471->v = Value(true));
for (Walk t1311(subs_8469->v); t1311.next();) { Value l_8569 = t1311.now();
(void)f121(l_8569, self, X_8463, Y_8464, out10_8466, n3_8472);
}
return undefined;
}
// flood 11248
Value w155(const Call& c) { (void)c;   const Value L3_8608 = c.fn->held_()[0]; Box* P16_8623 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_8605 = c.fn->held_()[2]; const Value Y_8617 = c.fn->held_()[3]; const Value css12_8606 = c.fn->held_()[4]; const double y_8613 = num(c.fn->held_()[5]); const double m3_8610 = num(c.fn->held_()[6]);  Value l_8673 = c[0]; Value t1428 = c[1]; if (t1428.undef()) t1428 = Value(0.4); Value a2_8674 = t1428; Value t1429 = c[2]; if (t1429.undef()) t1429 = Value(0.0); Value p_8675 = t1429; 
double v_8676 = (num(({ const Value t1430 = L3_8608; ({ const Value t1431[] = {p_8675}; invoke(t1430, NM(299), SITE(973), t1431, uint32_t(1)); }); })) * num(a2_8674));
if ((v_8676 < 0.01)) {
return undefined;
}
(void)({ const Value t1432 = P16_8623->v; ({ const Value t1433[] = {l_8673}; invoke(t1432, NM(279), SITE(974), t1433, uint32_t(1)); }); });
double a0_8677 = 1000000000.0; double a1_8678 = (-1000000000.0);
for (Walk t1434(l_8673); t1434.next();) { const Value t1435 = listOf(t1434.now()); Value b_8680 = element(t1435, 1.0);
{
(void)(a0_8677 = Jmin(a0_8677, num(b_8680)));
(void)(a1_8678 = Jmax(a1_8678, num(b_8680)));
}
}
Value G17_8679 = ({ const Value t1436 = c2_8605; ({ const Value t1437[] = {Value(0.0), Value(f142(Value(a0_8677), y_8613, m3_8610)), Value(0.0), Value(f142(Value(a1_8678), y_8613, m3_8610))}; invoke(t1436, NM(300), SITE(975), t1437, uint32_t(4)); }); });
(void)({ const Value t1438 = G17_8679; ({ const Value t1439[] = {Value(0.0), ({ const Value t1440[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_8676)))}; call(css12_8606, undefined, t1440, uint32_t(2)); })}; invoke(t1438, NM(45), SITE(976), t1439, uint32_t(2)); }); });
(void)({ const Value t1441 = G17_8679; ({ const Value t1442[] = {Value(0.45), ({ const Value t1443[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_8676))}; call(css12_8606, undefined, t1443, uint32_t(2)); })}; invoke(t1441, NM(45), SITE(977), t1442, uint32_t(2)); }); });
(void)({ const Value t1444 = G17_8679; ({ const Value t1445[] = {Value(1.0), ({ const Value t1446[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_8606, undefined, t1446, uint32_t(2)); })}; invoke(t1444, NM(45), SITE(978), t1445, uint32_t(2)); }); });
(void)({ const Value t1447 = G17_8679; set(c2_8605, NM(27), t1447, SITE(979)); t1447; });
(void)({ const Value t1448 = c2_8605; invoke(t1448, NM(188), SITE(980), nullptr, uint32_t(0)); });
return undefined;
}
// function 12836
Value w210(const Call& c) { (void)c;   const Value c2_9255 = c.fn->held_()[0];  const Value t2635 = listOf(c[0]); Value x_9280 = element(t2635, 0.0); Value y_9281 = element(t2635, 1.0); Value e_9282 = c[1]; 
return ({ const Value t2636 = c2_9255; const Value t2637 = element(t2636, (truthy(e_9282) ? TX(134) : TX(135))); ({ const Value t2638[] = {x_9280, y_9281}; call(t2637, t2636, t2638, uint32_t(2)); }); });
}
// ink2 16430
Value f278(Value q2_9831, double up6_9832, Value K_9807, Value L3_9816, double on13_9818) { if (missing(up6_9832)) up6_9832 = 0.7; 
return ({ const Value t3958 = K_9807; ({ const Value t3959[] = {({ const Value t3960 = K_9807; ({ const Value t3961[] = {({ const Value t3962 = L3_9816; ({ const Value t3963[] = {({ const Value t3964 = q2_9831; ({ const Value t3965[] = {Value(function(w279, "", 2, {}, 2))}; invoke(t3964, NM(16), SITE(2544), t3965, uint32_t(1)); }); })}; invoke(t3962, NM(302), SITE(2545), t3963, uint32_t(1)); }); }), ({ const Value t3966 = q2_9831; ({ const Value t3967[] = {Value(function(w280, "", 2, {Value(up6_9832)}, 2))}; invoke(t3966, NM(16), SITE(2546), t3967, uint32_t(1)); }); }), Value(on13_9818)}; invoke(t3960, NM(269), SITE(2547), t3961, uint32_t(3)); }); })}; invoke(t3958, NM(268), SITE(2548), t3959, uint32_t(1)); }); });
}
// box10 16518
Value f287(double x_9897, double y_9898, double u_9899, double v_9900, Value q2_9901, double up6_9902, Value P16_9879, Value a2_9880, double b_9881, Value K_9878, Value L3_9886, Value on13_9885) { 
return ({ const Value t4051 = P16_9879; ({ const Value t4052[] = {add(a2_9880, Value(x_9897)), Value((b_9881 + y_9898)), Value(u_9899), Value(v_9900), f284(q2_9901, up6_9902, K_9878, L3_9886, on13_9885), Value(false)}; invoke(t4051, NM(84), SITE(2589), t4052, uint32_t(6)); }); });
}
// has10 20387
Value f394(Value c2_10559, Value k_10560, Box* REG_10143) { 
return element(element(REG_10143->v, get(c2_10559, NM(128), SITE(3423))), k_10560);
}
// function 21739
Value w518(const Call& c) { (void)c;   const Value x_11147 = c.fn->held_()[0];  Value p_11151 = c[0]; 
return Value(less(element(p_11151, 0.0), x_11147, 0));
}
// function 26007
Value w585(const Call& c) { (void)c;     Value t_11842 = c[0]; 
return ({ const Value t7425 = t_11842; invoke(t7425, NM(615), SITE(4693), nullptr, uint32_t(0)); });
}
// f3 26026
Value w595(const Call& c) { (void)c;   const Value g_11877 = c.fn->held_()[0]; const double c2_11879 = num(c.fn->held_()[1]); const double d_11880 = num(c.fn->held_()[2]);  const Value t7443 = listOf(c[0]); Value x_11882 = element(t7443, 0.0); Value y_11883 = element(t7443, 1.0); 
return listed({Value(({ double t7444 = ((num(g_11877) * num(x_11882)) * c2_11879); (t7444 - (num(y_11883) * d_11880)); })), Value(({ double t7445 = ((num(g_11877) * num(x_11882)) * d_11880); (t7445 + (num(y_11883) * c2_11879)); }))});
}
// lens5 27574
Value f685(Value y2_12417, double h4_12418, Value L3_12419, Value ctx_12044, Value tone3_12062) { 
Value g_12420 = ({ const Value t9336 = ctx_12044; ({ const Value t9337[] = {Value(0.0), add(y2_12417, Value(h4_12418)), Value(0.0), Value((num(y2_12417) - h4_12418))}; invoke(t9336, NM(300), SITE(6154), t9337, uint32_t(4)); }); });
(void)({ const Value t9338 = L3_12419; ({ const Value t9339[] = {Value(function(w686, "", 2, {g_12420, L3_12419, tone3_12062}, 2))}; invoke(t9338, NM(21), SITE(6155), t9339, uint32_t(1)); }); });
return g_12420;
}
// high 33046
double f761(double a2_13143, double b_13144, double v_13145, Value gap3_13146) { Globals& G = *now_; if (missing(gap3_13146)) gap3_13146 = Value(0.55); 
if ((a2_13143 < 2.0)) {
return 0.0;
}
Value w_13147 = add(add(gap3_13146, Value(0.9)), Value((0.1 * a2_13143))); double u_13148 = Jmax(0.0, (v_13145 - (0.035 * a2_13143)));
return (({ double t11003 = (num(({ const Value t11002[] = {Value(a2_13143), Value(2.0), Value(34.0)}; call(G.ease_259, undefined, t11002, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_13143 - 34.0))) / 95.0))); (t11003 * std::exp((((-b_13144) * b_13144) / (num(w_13147) * num(w_13147))))); }) * std::exp((((-u_13148) * u_13148) / (0.3 + ((0.0016 * a2_13143) * a2_13143)))));
}
// put7 33395
Value f768(Value got_13221, Value c2_13194, bool big4_13207, double w_13201, Value line9_13204) { Globals& G = *now_; 
if (!truthy(lengthOf(got_13221, SITE(7724)))) {
return undefined;
}
Value l_13255 = ({ const Value t11307 = got_13221; ({ const Value t11308[] = {Value(0.0)}; invoke(t11307, NM(349), SITE(7725), t11308, uint32_t(1)); }); }); Value cols3_13256 = ({ const Value t11314 = ({ Arr* t11309 = array(1); spread(t11309, ({ const Value t11310[] = {({ const Value t11313 = ({ const Value t11311 = l_13255; ({ const Value t11312[] = {Value(function(w770, "", 1, {}, 2))}; invoke(t11311, NM(16), SITE(7726), t11312, uint32_t(1)); }); }); invoke(t11313, NM(228), SITE(7727), nullptr, uint32_t(0)); })}; construct(global(NM(488), SITE(7728)), t11310, uint32_t(1)); })); Value{t11309}; }); invoke(t11314, NM(228), SITE(7729), nullptr, uint32_t(0)); });
(void)({ const Value t11315[] = {Value(function(w771, "", 0, {Value(big4_13207), l_13255, Value(w_13201), line9_13204, c2_13194, cols3_13256}, 2))}; call(G.plain_525, undefined, t11315, uint32_t(1)); });
return undefined;
}
// rect 33845
Value f796(Value a2_13377, Value b_13378, double W9_13379, double H6_13380, Value col_13381, Value ink2_13382, Value area5_13365) { if (missing(ink2_13382)) ink2_13382 = Value(true); 
return ({ const Value t11735[] = {listed({listed({a2_13377, b_13378}), listed({add(a2_13377, Value(W9_13379)), b_13378}), listed({add(a2_13377, Value(W9_13379)), add(b_13378, Value(H6_13380))}), listed({a2_13377, add(b_13378, Value(H6_13380))})}), col_13381, ink2_13382}; call(area5_13365, undefined, t11735, uint32_t(3)); });
}
// pipe 34187
Value w879(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value line9_13363 = c.fn->held_()[3]; const Value c2_13359 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
return ({ Value t12141 = listed({listed({Value((num(x_13370) - 0.13)), add(y_13371, Value(0.05))}), listed({add(x_13370, Value(0.34)), Value((num(y_13371) - 0.12))})}); f797(t12141, 0.032, ({ const Value t12140[] = {TX(775)}; call(tint4_13362, undefined, t12140, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
}
// kin2 34499
Value f894(Value c2_13451_p, Value name_13452, Value x_13453, Value y_13454, Value m0_13455, Value o_13456) { Globals& G = *now_; Box* c2_13451 = box(c2_13451_p); if (missing(o_13456)) o_13456 = Value(object()); 
Value q2_13457 = ({ const Value t12237[] = {element(G.KIN_1264, name_13452)}; call(G.build2_1278, undefined, t12237, uint32_t(1)); }); Value S37_13458 = get(q2_13457, NM(78), SITE(8138)); double k_13459 = 1.0; double m3_13460 = (((num(m0_13455) * num(({ const Value t12238 = get(o_13456, NM(87), SITE(8139)); truthy(t12238) ? t12238 : Value(1.0); }))) * num(S37_13458)) * k_13459); double px3_13461 = m3_13460; bool young2_13462 = less(({ const Value t12239 = get(o_13456, NM(87), SITE(8140)); truthy(t12239) ? t12239 : Value(1.0); }), Value(0.75), 0); Value id_13463 = ({ const Value t12240[] = {o_13456}; call(G.seedOf_1273, undefined, t12240, uint32_t(1)); }); Value T5_13464 = ({ const Value t12242 = get(o_13456, NM(161), SITE(8141)); !t12242.none() ? t12242 : Value((num(({ const Value t12241 = get(o_13456, NM(912), SITE(8142)); truthy(t12241) ? t12241 : Value(0.0); })) / 1.4)); }); bool step4_13465 = ({ Value t12243 = get(o_13456, NM(149), SITE(8143)); !equal(t12243, ({ 0.0; undefined; })); }); bool fine_13466 = (px3_13461 > 19.0); bool near13_13467 = (px3_13461 > 30.0); bool close3_13468 = (px3_13461 > 48.0); double lw_13469 = (num(({ const Value t12244 = get(o_13456, NM(4), SITE(8144)); truthy(t12244) ? t12244 : Value(0.8); })) / m3_13460); Value line9_13470 = ({ const Value t12245 = get(o_13456, NM(49), SITE(8145)); truthy(t12245) ? t12245 : G.INK3_1279; }); Value suit2_13471 = get(o_13456, NM(801), SITE(8146));
Value coat3_13472 = ({ const Value t12251 = ({ const bool t12246 = !truthy(suit2_13471); !t12246 ? Value(t12246) : get(o_13456, NM(323), SITE(8147)); }); !truthy(t12251) ? t12251 : ({ Value t12250 = get(q2_13457, NM(913), SITE(8148)); element(t12250, ({ const Value t12247[] = {Value(({ Value t12249 = ({ const Value t12248[] = {id_13463, Value(41.0)}; call(G.hash_260, undefined, t12248, uint32_t(2)); }); (num(t12249) * num(lengthOf(get(q2_13457, NM(913), SITE(8149)), SITE(8150)))); }))}; call(G.floor_1241, undefined, t12247, uint32_t(1)); })); }); }); Value given3_13473 = ({ const Value t12252 = get(o_13456, NM(914), SITE(8151)); truthy(t12252) ? t12252 : Value(!truthy(coat3_13472)); }); Value base10_13474 = (truthy(given3_13473) ? get(o_13456, NM(188), SITE(8152)) : ({ const Value t12253 = o_13456; ({ const Value t12254[] = {element(coat3_13472, 0.0)}; invoke(t12253, NM(323), SITE(8153), t12254, uint32_t(1)); }); })); Value pat_13475 = (truthy(suit2_13471) ? TX(2) : element(({ const Value t12259 = coat3_13472; truthy(t12259) ? t12259 : ({ Value t12258 = get(q2_13457, NM(913), SITE(8154)); element(t12258, ({ const Value t12255[] = {Value(({ Value t12257 = ({ const Value t12256[] = {id_13463, Value(41.0)}; call(G.hash_260, undefined, t12256, uint32_t(2)); }); (num(t12257) * num(lengthOf(get(q2_13457, NM(913), SITE(8155)), SITE(8156)))); }))}; call(G.floor_1241, undefined, t12255, uint32_t(1)); })); }); }), 2.0)); Value other2_13476 = (truthy(suit2_13471) ? base10_13474 : (truthy(given3_13473) ? ({ const Value t12264 = get(o_13456, NM(915), SITE(8157)); truthy(t12264) ? t12264 : ({ const Value t12260[] = {base10_13474, (less(({ Value t12263 = element(({ const Value t12261[] = {base10_13474}; call(G.rgb4_1245, undefined, t12261, uint32_t(1)); }), 0.0); add(t12263, element(({ const Value t12262[] = {base10_13474}; call(G.rgb4_1245, undefined, t12262, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(788) : TX(789)), Value(0.6)}; call(G.blend3_1247, undefined, t12260, uint32_t(3)); }); }) : ({ const Value t12265 = o_13456; ({ const Value t12266[] = {element(coat3_13472, 1.0)}; invoke(t12265, NM(323), SITE(8158), t12266, uint32_t(1)); }); }))); Value hcol_13477 = (truthy(suit2_13471) ? ({ const Value t12267 = get(o_13456, NM(671), SITE(8159)); truthy(t12267) ? t12267 : base10_13474; }) : (truthy(get(q2_13457, NM(916), SITE(8161))) ? other2_13476 : (truthy(({ const bool t12269 = equal(pat_13475, TX(790)); t12269 ? Value(t12269) : ({ const bool t12268 = equal(pat_13475, TX(791)); !t12268 ? Value(t12268) : get(q2_13457, NM(171), SITE(8160)); }); })) ? other2_13476 : base10_13474))); Value ink2_13478 = ({ const Value t12270[] = {base10_13474, TX(792), Value(0.82)}; call(G.blend3_1247, undefined, t12270, uint32_t(3)); }); Value pale2_13479 = ({ const Value t12271[] = {base10_13474, TX(793), Value(0.55)}; call(G.blend3_1247, undefined, t12271, uint32_t(3)); });
Value L42_13480 = (truthy(({ const Value t12281 = G.DARKLEG_1276; ({ const Value t12282[] = {pat_13475}; invoke(t12281, NM(58), SITE(8168), t12282, uint32_t(1)); }); })) ? ({ const Value t12272[] = {base10_13474, (equal(pat_13475, TX(796)) ? TX(794) : TX(795)), Value((equal(pat_13475, TX(796)) ? 0.25 : 0.72))}; call(G.blend3_1247, undefined, t12272, uint32_t(3)); }) : (truthy(({ const Value t12279 = G.PALELEG_1277; ({ const Value t12280[] = {pat_13475}; invoke(t12279, NM(58), SITE(8167), t12280, uint32_t(1)); }); })) ? ((equal(pat_13475, TX(798)) || equal(pat_13475, TX(799))) ? (({ Value t12275 = element(({ const Value t12273[] = {base10_13474}; call(G.rgb4_1245, undefined, t12273, uint32_t(1)); }), 0.0); less(t12275, element(({ const Value t12274[] = {other2_13476}; call(G.rgb4_1245, undefined, t12274, uint32_t(1)); }), 0.0), 1); }) ? base10_13474 : other2_13476) : (equal(pat_13475, TX(797)) ? pale2_13479 : other2_13476)) : (truthy(get(q2_13457, NM(917), SITE(8166))) ? (truthy(get(o_13456, NM(323), SITE(8165))) ? ({ const Value t12276 = o_13456; ({ const Value t12277[] = {get(q2_13457, NM(917), SITE(8162))}; invoke(t12276, NM(323), SITE(8163), t12277, uint32_t(1)); }); }) : ({ const Value t12278[] = {base10_13474, get(q2_13457, NM(917), SITE(8164)), Value(0.85)}; call(G.blend3_1247, undefined, t12278, uint32_t(3)); })) : (equal(pat_13475, TX(800)) ? other2_13476 : base10_13474))));
Value calm2_13481 = ({ const Value t12284 = ({ const Value t12283 = get(o_13456, NM(918), SITE(8169)); truthy(t12283) ? t12283 : Value(!fine_13466); }); truthy(t12284) ? t12284 : Value(step4_13465); }); Value look7_13482 = (truthy(({ const Value t12290 = ({ const Value t12289 = ({ const Value t12288 = ({ const Value t12287 = get(q2_13457, NM(916), SITE(8171)); truthy(t12287) ? t12287 : calm2_13481; }); truthy(t12288) ? t12288 : Value((less(get(o_13456, NM(919), SITE(8172)), Value(0.3), 1) && !truthy(get(o_13456, NM(130), SITE(8173))))); }); truthy(t12289) ? t12289 : get(o_13456, NM(805), SITE(8174)); }); truthy(t12290) ? t12290 : get(o_13456, NM(920), SITE(8175)); })) ? Value(0.0) : ({ const Value t12286 = get(o_13456, NM(130), SITE(8170)); !t12286.none() ? t12286 : ({ const Value t12285[] = {T5_13464, id_13463, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_1272, undefined, t12285, uint32_t(8)); }); })); Value itch_13483 = (truthy(({ const Value t12297 = ({ const Value t12296 = ({ const Value t12295 = ({ const Value t12294 = ({ const Value t12293 = ({ const bool t12292 = !truthy(calm2_13481); !t12292 ? Value(t12292) : get(q2_13457, NM(921), SITE(8176)); }); !truthy(t12293) ? t12293 : Value(!truthy(get(o_13456, NM(919), SITE(8177)))); }); !truthy(t12294) ? t12294 : Value(!truthy(get(o_13456, NM(922), SITE(8178)))); }); !truthy(t12295) ? t12295 : Value(!truthy(get(o_13456, NM(805), SITE(8179)))); }); !truthy(t12296) ? t12296 : Value(!truthy(get(o_13456, NM(920), SITE(8180)))); }); !truthy(t12297) ? t12297 : Value(less(look7_13482, Value(0.01), 0)); })) ? ({ const Value t12291[] = {T5_13464, id_13463, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_1272, undefined, t12291, uint32_t(8)); }) : Value(0.0));
bool blink2_13484 = (near13_13467 && (Jmod(({ double t12298 = (num(T5_13464) * 0.29); (t12298 + (num(id_13463) * 0.173)); }), 1.0) < 0.034)); Value chew_13485 = (truthy(({ const Value t12303 = ({ const bool t12300 = (near13_13467 && !step4_13465); !t12300 ? Value(t12300) : get(q2_13457, NM(923), SITE(8181)); }); !truthy(t12303) ? t12303 : ({ const Value t12302 = get(o_13456, NM(919), SITE(8182)); truthy(t12302) ? t12302 : Value(less(({ const Value t12301[] = {T5_13464, id_13463, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_1272, undefined, t12301, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t12299[] = {add(Value((num(T5_13464) * 8.6)), id_13463)}; call(G.sin3_1233, undefined, t12299, uint32_t(1)); }) : Value(0.0)); double flick3_13486 = (near13_13467 ? ({ Value t12306 = ({ const Value t12304[] = {T5_13464, id_13463, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1272, undefined, t12304, uint32_t(8)); }); (num(t12306) * num(({ const Value t12305[] = {Value((num(T5_13464) * 34.0))}; call(G.sin3_1233, undefined, t12305, uint32_t(1)); }))); }) : 0.0); double flick22_13487 = (near13_13467 ? ({ Value t12309 = ({ const Value t12307[] = {T5_13464, id_13463, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_1272, undefined, t12307, uint32_t(8)); }); (num(t12309) * num(({ const Value t12308[] = {Value((num(T5_13464) * 31.0))}; call(G.sin3_1233, undefined, t12308, uint32_t(1)); }))); }) : 0.0); double breath_13488 = (near13_13467 ? (num(({ const Value t12310[] = {add(Value((num(T5_13464) * 1.7)), id_13463)}; call(G.sin3_1233, undefined, t12310, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t12311 = c2_13451->v; invoke(t12311, NM(35), SITE(8183), nullptr, uint32_t(0)); });
(void)({ const Value t12312 = c2_13451->v; ({ const Value t12313[] = {x_13453, y_13454}; invoke(t12312, NM(207), SITE(8184), t12313, uint32_t(2)); }); });
if (truthy(get(o_13456, NM(196), SITE(8185)))) {
(void)({ const Value t12314 = c2_13451->v; ({ const Value t12315[] = {Value((-num(get(o_13456, NM(196), SITE(8186)))))}; invoke(t12314, NM(654), SITE(8187), t12315, uint32_t(1)); }); });
}
(void)({ const Value t12316 = c2_13451->v; ({ const Value t12317[] = {Value((num(({ const Value t12318 = get(o_13456, NM(152), SITE(8188)); truthy(t12318) ? t12318 : Value(1.0); })) * m3_13460)), Value((-m3_13460))}; invoke(t12316, NM(182), SITE(8189), t12317, uint32_t(2)); }); });
(void)({ Value t12321 = c2_13451->v; ({ const Value t12320 = ({ const Value t12319 = TX(109); set(c2_13451->v, NM(184), t12319, SITE(8190)); t12319; }); set(t12321, NM(183), t12320, SITE(8191)); t12320; }); });
Value al_13489 = get(c2_13451->v, NM(30), SITE(8192)); Value eat_13490 = ({ const Value t12322[] = {({ const Value t12323 = get(o_13456, NM(919), SITE(8193)); truthy(t12323) ? t12323 : Value(0.0); })}; call(G.clamp4_256, undefined, t12322, uint32_t(1)); });
double ph_13491 = (step4_13465 ? ({ Value t12324 = get(o_13456, NM(149), SITE(8194)); (num(t12324) / G.TAU17_1232); }) : 0.0); Value leap3_13492 = ({ const Value t12325 = get(o_13456, NM(527), SITE(8195)); truthy(t12325) ? t12325 : Value(0.0); }); Value g_13493 = (truthy(get(o_13456, NM(367), SITE(8197))) ? (truthy(({ const Value t12326 = get(q2_13457, NM(924), SITE(8196)); !truthy(t12326) ? t12326 : Value((px3_13461 > 0.0)); })) ? TX(801) : TX(802)) : TX(89)); const Value t12327 = listOf(element(G.GAITS_1266, g_13493)); Value OFF5_13494 = element(t12327, 0.0); Value duty_13495 = element(t12327, 1.0); double bob_13496 = (step4_13465 ? ({ double t12329 = (truthy(get(o_13456, NM(367), SITE(8198))) ? 0.035 : 0.012); (t12329 * num(({ const Value t12328[] = {Value(((ph_13491 * G.TAU17_1232) * 2.0))}; call(G.sin3_1233, undefined, t12328, uint32_t(1)); }))); }) : breath_13488); double down5_13497 = (truthy(get(o_13456, NM(922), SITE(8199))) ? 1.0 : 0.0); double drop4_13498 = (truthy(down5_13497) ? ({ double t12331 = (num(({ const Value t12330[] = {element(get(q2_13457, NM(727), SITE(8200)), 1.0), element(get(q2_13457, NM(925), SITE(8201)), 1.0)}; call(G.min3_1235, undefined, t12330, uint32_t(2)); })) - 0.13); (t12331 - num(element(get(q2_13457, NM(926), SITE(8202)), 2.0))); }) : 0.0);
double rise_13499 = ({ Value t12334 = ({ const Value t12332 = get(o_13456, NM(413), SITE(8203)); truthy(t12332) ? t12332 : Value(0.0); }); (num(t12334) / (num(S37_13458) * num(({ const Value t12333 = get(o_13456, NM(87), SITE(8204)); truthy(t12333) ? t12333 : Value(1.0); })))); }); Value sit2_13500 = ({ const Value t12335 = get(o_13456, NM(598), SITE(8205)); truthy(t12335) ? t12335 : Value(0.0); }); double tilt2_13501 = ({ double t12343 = ({ double t12340 = ({ double t12337 = (truthy(get(o_13456, NM(920), SITE(8207))) ? (0.5 * num(get(o_13456, NM(920), SITE(8206)))) : 0.0); (t12337 + (truthy(sit2_13500) ? (num(({ const Value t12336[] = {q2_13457}; call(G.sitAt_1267, undefined, t12336, uint32_t(1)); })) * num(sit2_13500)) : 0.0)); }); (t12340 + (truthy(rise_13499) ? std::asin(num(({ const Value t12338[] = {Value(((rise_13499 * 0.82) / ({ Value t12339 = element(get(q2_13457, NM(925), SITE(8208)), 0.0); (num(t12339) - num(element(get(q2_13457, NM(727), SITE(8209)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t12338, uint32_t(3)); }))) : 0.0)); }); (t12343 + (truthy(({ const bool t12342 = step4_13465; !t12342 ? Value(t12342) : get(o_13456, NM(367), SITE(8210)); })) ? (0.05 * num(({ const Value t12341[] = {Value(((ph_13491 * G.TAU17_1232) + 0.6))}; call(G.sin3_1233, undefined, t12341, uint32_t(1)); }))) : 0.0)); }); Value px0_13502 = (truthy(({ const Value t12344 = get(o_13456, NM(920), SITE(8213)); truthy(t12344) ? t12344 : sit2_13500; })) ? element(get(q2_13457, NM(925), SITE(8211)), 0.0) : element(get(q2_13457, NM(727), SITE(8212)), 0.0)); Value py0_13503 = (truthy(({ const Value t12345 = get(o_13456, NM(920), SITE(8216)); truthy(t12345) ? t12345 : sit2_13500; })) ? element(get(q2_13457, NM(925), SITE(8214)), 1.0) : element(get(q2_13457, NM(727), SITE(8215)), 1.0)); Value ct_13504 = ({ const Value t12346[] = {Value(tilt2_13501)}; call(G.cos3_1234, undefined, t12346, uint32_t(1)); }); Value st4_13505 = ({ const Value t12347[] = {Value(tilt2_13501)}; call(G.sin3_1233, undefined, t12347, uint32_t(1)); });
Value R5_13506 = Value(function(w895, "R5", 2, {px0_13502, py0_13503, ct_13504, st4_13505, Value(drop4_13498), Value(bob_13496)}, 2)); Value hip_13507 = ({ Arr* t12348 = array(1); spread(t12348, get(q2_13457, NM(727), SITE(8217))); const Value t12348r = call(R5_13506, undefined, t12348->a, uint32_t(t12348->n)); keep(t12348); t12348r; }); Value elb_13508 = ({ Arr* t12349 = array(1); spread(t12349, get(q2_13457, NM(925), SITE(8218))); const Value t12349r = call(R5_13506, undefined, t12349->a, uint32_t(t12349->n)); keep(t12349); t12349r; });
Value legs_13509 = ({ const Value t12350 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t12351[] = {Value(function(w896, "", 1, {hip_13507, elb_13508, q2_13457, leap3_13492, Value(step4_13465), Value(ph_13491), OFF5_13494, o_13456, duty_13495, Value(down5_13497), Value(fine_13466), id_13463, Value(rise_13499), sit2_13500, itch_13483, T5_13464}, 2))}; invoke(t12350, NM(16), SITE(8219), t12351, uint32_t(1)); }); });
Value leg3_13510 = Value(function(w897, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_13451), 0)}, 2));
double nod_13511 = ((step4_13465 && !truthy(get(q2_13457, NM(916), SITE(8220)))) ? (0.018 * num(({ const Value t12352[] = {Value((((ph_13491 * G.TAU17_1232) * 2.0) + 0.8))}; call(G.sin3_1233, undefined, t12352, uint32_t(1)); }))) : 0.0); Value W9_13512 = ({ Arr* t12353 = array(1); spread(t12353, get(q2_13457, NM(927), SITE(8221))); const Value t12353r = call(R5_13506, undefined, t12353->a, uint32_t(t12353->n)); keep(t12353); t12353r; }); Value C6_13513 = ({ Arr* t12354 = array(1); spread(t12354, get(q2_13457, NM(571), SITE(8222))); const Value t12354r = call(R5_13506, undefined, t12354->a, uint32_t(t12354->n)); keep(t12354); t12354r; }); Value N0_13514 = ({ Arr* t12355 = array(1); spread(t12355, get(q2_13457, NM(199), SITE(8223))); const Value t12355r = call(R5_13506, undefined, t12355->a, uint32_t(t12355->n)); keep(t12355); t12355r; }); Value Ny_13515 = element(get(q2_13457, NM(928), SITE(8224)), 1.0); double hs_13516 = (({ Value t12358 = ({ const Value t12356 = get(q2_13457, NM(34), SITE(8225)); truthy(t12356) ? t12356 : Value(1.0); }); (num(t12358) * num(({ const Value t12357 = get(q2_13457, NM(929), SITE(8226)); truthy(t12357) ? t12357 : Value(1.0); }))); }) * (young2_13462 ? 1.24 : 1.0)); double tug_13517 = ((less(eat_13490, Value(0.6), 1) && !truthy(get(q2_13457, NM(916), SITE(8227)))) ? (0.02 * num(({ const Value t12359[] = {add(Value((num(T5_13464) * 3.1)), id_13463)}; call(G.sin3_1233, undefined, t12359, uint32_t(1)); }))) : 0.0);
Value N8_13518 = listed({add(({ const Value t12360[] = {element(N0_13514, 0.0), add(element(get(q2_13457, NM(928), SITE(8228)), 0.0), Value((truthy(rise_13499) ? 0.02 : 0.0))), ({ const Value t12361[] = {eat_13490, Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t12361, uint32_t(3)); })}; call(G.mix3_257, undefined, t12360, uint32_t(3)); }), Value(tug_13517)), ({ const Value t12362[] = {add(element(N0_13514, 1.0), Value(nod_13511)), add(Ny_13515, Value((truthy(rise_13499) ? (rise_13499 * 0.6) : 0.0))), eat_13490}; call(G.mix3_257, undefined, t12362, uint32_t(3)); })});
if ((less(eat_13490, Value(0.0), 1) && less(eat_13490, Value(1.0), 0))) {
(void)({ const Value t12363 = N8_13518; const Value t12364 = Value(0.0); const Value t12365 = element(t12363, t12364); const Value t12366 = add(t12365, Value((0.16 * num(({ const Value t12367[] = {Value((num(eat_13490) * num(G.PI4_1242)))}; call(G.sin3_1233, undefined, t12367, uint32_t(1)); }))))); put(t12363, t12364, t12366); t12366; });
}
if (truthy(sit2_13500)) {
{
(void)({ const Value t12368 = N8_13518; const Value t12369 = Value(0.0); const Value t12370 = element(t12368, t12369); const Value t12371 = add(t12370, Value(({ double t12372 = (0.14 * num(sit2_13500)); (t12372 * (1.0 - num(eat_13490))); }))); put(t12368, t12369, t12371); t12371; });
(void)({ const Value t12373 = N8_13518; const Value t12374 = Value(1.0); const Value t12375 = element(t12373, t12374); const double t12376 = (num(t12375) - ({ double t12377 = (0.06 * num(sit2_13500)); (t12377 * (1.0 - num(eat_13490))); })); put(t12373, t12374, Value(t12376)); t12376; });
}
}
if ((young2_13462 && !truthy(eat_13490))) {
(void)({ const Value t12378 = N8_13518; const Value t12379 = Value(1.0); const Value t12380 = element(t12378, t12379); const double t12381 = (num(t12380) - 0.04); put(t12378, t12379, Value(t12381)); t12381; });
}
if (truthy(itch_13483)) {
{
(void)({ const Value t12382 = N8_13518; const Value t12383 = Value(0.0); const Value t12384 = element(t12382, t12383); const double t12385 = (num(t12384) - (0.22 * num(itch_13483))); put(t12382, t12383, Value(t12385)); t12385; });
(void)({ const Value t12386 = N8_13518; const Value t12387 = Value(1.0); const Value t12388 = element(t12386, t12387); const double t12389 = (num(t12388) - (0.18 * num(itch_13483))); put(t12386, t12387, Value(t12389)); t12389; });
}
}
if (truthy(({ const double t12390 = down5_13497; !truthy(t12390) ? Value(t12390) : Value(less(eat_13490, Value(0.5), 1)); }))) {
(void)({ const Value t12392 = ({ const Value t12391[] = {element(N8_13518, 1.0), Value(0.3)}; call(G.max3_1236, undefined, t12391, uint32_t(2)); }); put(N8_13518, Value(1.0), t12392); t12392; });
}
Value ha_13519 = add(({ Value t12396 = ({ Value t12394 = ({ const Value t12393[] = {get(q2_13457, NM(930), SITE(8229)), get(q2_13457, NM(931), SITE(8230)), eat_13490}; call(G.mix3_257, undefined, t12393, uint32_t(3)); }); add(t12394, Value((truthy(itch_13483) ? ((-0.5) * num(itch_13483)) : 0.0))); }); add(t12396, Value(((((near13_13467 && !step4_13465) && !truthy(eat_13490)) && !truthy(get(q2_13457, NM(916), SITE(8231)))) ? (0.1 * num(({ const Value t12395[] = {T5_13464, id_13463, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_1272, undefined, t12395, uint32_t(8)); }))) : 0.0))); }), Value(nod_13511));
Value crest2_13520 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_13523 = less(look7_13482, Value(0.5), 1); double squeeze2_13524 = (less(look7_13482, Value(0.0), 1) ? (turnd_13523 ? (0.55 + ((0.45 * (num(look7_13482) - 0.5)) * 2.0)) : (1.0 - (num(look7_13482) * 0.9))) : 1.0); Value face5_13525 = ({ const bool t12397 = turnd_13523; !t12397 ? Value(t12397) : get(q2_13457, NM(804), SITE(8232)); });




Value shadeF_13530 = ({ const Value t12398[] = {base10_13474, TX(803), Value(0.34)}; call(G.blend3_1247, undefined, t12398, uint32_t(3)); });
Value toe_13532 = Value(function(w907, "toe", 1, {q2_13457, Value(reinterpret_cast<uint64_t>(c2_13451), 0), suit2_13471, L42_13480, Value(close3_13468), Value(down5_13497), o_13456, base10_13474}, 2));
Value farLegs_13533 = ({ const Value t12399 = legs_13509; ({ const Value t12400[] = {Value(function(w908, "", 1, {}, 2))}; invoke(t12399, NM(53), SITE(8233), t12400, uint32_t(1)); }); }); Value nearLegs_13534 = ({ const Value t12401 = legs_13509; ({ const Value t12402[] = {Value(function(w909, "", 1, {}, 2))}; invoke(t12401, NM(53), SITE(8234), t12402, uint32_t(1)); }); });
(void)({ const Value t12403 = shadeF_13530; set(c2_13451->v, NM(27), t12403, SITE(8235)); t12403; });
(void)({ const Value t12404 = c2_13451->v; invoke(t12404, NM(186), SITE(8236), nullptr, uint32_t(0)); });
(void)({ const Value t12405 = farLegs_13533; ({ const Value t12406[] = {leg3_13510}; invoke(t12405, NM(21), SITE(8237), t12406, uint32_t(1)); }); });
if (fine_13466) {
{
(void)({ Value t12408 = c2_13451->v; ({ const double t12407 = (num(al_13489) * 0.55); set(t12408, NM(30), Value(t12407), SITE(8238)); t12407; }); });
(void)({ const Value t12409 = line9_13470; set(c2_13451->v, NM(185), t12409, SITE(8239)); t12409; });
(void)({ const double t12410 = (lw_13469 * 2.0); set(c2_13451->v, NM(189), Value(t12410), SITE(8240)); t12410; });
(void)({ const Value t12411 = c2_13451->v; invoke(t12411, NM(190), SITE(8241), nullptr, uint32_t(0)); });
(void)({ const Value t12412 = al_13489; set(c2_13451->v, NM(30), t12412, SITE(8242)); t12412; });
}
}
(void)({ const Value t12413 = c2_13451->v; invoke(t12413, NM(188), SITE(8243), nullptr, uint32_t(0)); });
if ((fine_13466 && !equal(L42_13480, base10_13474))) {
(void)f906(farLegs_13533, ({ const Value t12414[] = {L42_13480, TX(803), Value(0.34)}; call(G.blend3_1247, undefined, t12414, uint32_t(3)); }), c2_13451);
}
if (fine_13466) {
(void)({ const Value t12415 = farLegs_13533; ({ const Value t12416[] = {toe_13532}; invoke(t12415, NM(21), SITE(8244), t12416, uint32_t(1)); }); });
}




if (truthy(({ const Value t12418 = ({ const Value t12417 = get(q2_13457, NM(916), SITE(8245)); !truthy(t12417) ? t12417 : Value(!truthy(suit2_13471)); }); !truthy(t12418) ? t12418 : Value((px3_13461 > 9.0)); }))) {
(void)f913(true, other2_13476, c2_13451, farLegs_13533, nearLegs_13534, young2_13462, bob_13496, eat_13490, tilt2_13501, drop4_13498, fine_13466, near13_13467, R5_13506, crest2_13520, C6_13513, N8_13518, ha_13519, hs_13516);
}
if (truthy(({ const Value t12419 = suit2_13471; !truthy(t12419) ? t12419 : Value(near13_13467); }))) {
(void)f906(farLegs_13533, get(suit2_13471, NM(681), SITE(8246)), c2_13451);
}
(void)f905(q2_13457, R5_13506, step4_13465, ph_13491, T5_13464, id_13463, fine_13466, itch_13483, o_13456, tilt2_13501, m3_13460, base10_13474, c2_13451, pat_13475, other2_13476, al_13489, line9_13470, lw_13469, near13_13467);
if (truthy(({ const Value t12425 = ({ const Value t12423 = ({ const Value t12422 = ({ const Value t12421 = ({ const Value t12420 = get(q2_13457, NM(932), SITE(8247)); !truthy(t12420) ? t12420 : Value(fine_13466); }); !truthy(t12421) ? t12421 : Value(!young2_13462); }); !truthy(t12422) ? t12422 : Value(!truthy(suit2_13471)); }); !truthy(t12423) ? t12423 : Value(!truthy(down5_13497)); }); !truthy(t12425) ? t12425 : Value(less(({ const Value t12424[] = {id_13463, Value(49.0)}; call(G.hash_260, undefined, t12424, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t12426 = listOf(get(q2_13457, NM(932), SITE(8248))); Value X_13715 = element(t12426, 0.0); Value Y_13716 = element(t12426, 1.0); Value a2_13717 = element(t12426, 2.0); Value b_13718 = element(t12426, 3.0);
(void)f899(Value(function(w916, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13451), 0), X_13715, Y_13716, a2_13717, b_13718, pale2_13479, Value(near13_13467)}, 2)), c2_13451, tilt2_13501, drop4_13498, bob_13496, px0_13502, py0_13503);
}
}
(void)f900(Value(function(w917, "", 0, {face5_13525, q2_13457, hcol_13477, Value(flick22_13487), Value(flick3_13486), ha_13519, Value(step4_13465), Value(ph_13491), eat_13490, Value(reinterpret_cast<uint64_t>(c2_13451), 0), Value(near13_13467), al_13489, line9_13470, Value(lw_13469), Value(hs_13516), Value(young2_13462), o_13456, Value(m3_13460), Value(close3_13468), id_13463}, 2)), c2_13451, N8_13518, face5_13525, squeeze2_13524, hs_13516, ha_13519);

if (fine_13466) {
{
(void)({ Value t12428 = c2_13451->v; ({ const double t12427 = (num(al_13489) * 0.72); set(t12428, NM(30), Value(t12427), SITE(8249)); t12427; }); });
(void)({ const Value t12429 = line9_13470; set(c2_13451->v, NM(185), t12429, SITE(8250)); t12429; });
(void)({ const double t12430 = (lw_13469 * 2.0); set(c2_13451->v, NM(189), Value(t12430), SITE(8251)); t12430; });
(void)({ const Value t12431 = c2_13451->v; invoke(t12431, NM(186), SITE(8252), nullptr, uint32_t(0)); });
(void)({ const Value t12432 = nearLegs_13534; ({ const Value t12433[] = {leg3_13510}; invoke(t12432, NM(21), SITE(8253), t12433, uint32_t(1)); }); });
(void)f898(N8_13518, W9_13512, C6_13513, q2_13457, young2_13462, eat_13490, R5_13506, crest2_13520, c2_13451);
(void)({ const Value t12434 = c2_13451->v; invoke(t12434, NM(190), SITE(8254), nullptr, uint32_t(0)); });
(void)f899(Value(function(w919, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13451), 0), q2_13457}, 2)), c2_13451, tilt2_13501, drop4_13498, bob_13496, px0_13502, py0_13503);
(void)f900(Value(function(w920, "", 0, {face5_13525, Value(reinterpret_cast<uint64_t>(c2_13451), 0), q2_13457}, 2)), c2_13451, N8_13518, face5_13525, squeeze2_13524, hs_13516, ha_13519);
(void)({ const Value t12435 = al_13489; set(c2_13451->v, NM(30), t12435, SITE(8255)); t12435; });
}
}
Value nc_13540 = ((equal(pat_13475, TX(790)) && !truthy(get(q2_13457, NM(933), SITE(8257)))) ? other2_13476 : (truthy(({ const bool t12436 = (equal(pat_13475, TX(791)) || equal(pat_13475, TX(804))); t12436 ? Value(t12436) : get(q2_13457, NM(916), SITE(8256)); })) ? other2_13476 : base10_13474));
Value lc_13541 = (truthy(({ const Value t12438 = ({ const Value t12437 = get(q2_13457, NM(933), SITE(8258)); !truthy(t12437) ? t12437 : Value(!truthy(suit2_13471)); }); !truthy(t12438) ? t12438 : Value(equal(pat_13475, TX(790))); })) ? other2_13476 : base10_13474);
if (truthy(({ const bool t12439 = equal(nc_13540, base10_13474); t12439 ? Value(t12439) : get(q2_13457, NM(916), SITE(8259)); }))) {
(void)f921(c2_13451, nc_13540, N8_13518, W9_13512, C6_13513, q2_13457, young2_13462, eat_13490, R5_13506, crest2_13520);
}
if (equal(lc_13541, base10_13474)) {
(void)f922(c2_13451, nearLegs_13534, leg3_13510, lc_13541);
}
(void)f899(Value(function(w925, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13451), 0), name_13452, base10_13474, other2_13476, pat_13475, Value(fine_13466), Value(close3_13468), id_13463, given3_13473, suit2_13471, Value(drop4_13498), q2_13457, o_13456, Value(m3_13460)}, 2)), c2_13451, tilt2_13501, drop4_13498, bob_13496, px0_13502, py0_13503);
if ((!equal(nc_13540, base10_13474) && !truthy(get(q2_13457, NM(916), SITE(8260))))) {
(void)f921(c2_13451, nc_13540, N8_13518, W9_13512, C6_13513, q2_13457, young2_13462, eat_13490, R5_13506, crest2_13520);
}
if (!equal(lc_13541, base10_13474)) {
(void)f922(c2_13451, nearLegs_13534, leg3_13510, lc_13541);
}
if ((fine_13466 && !truthy(suit2_13471))) {
{
if (((((equal(pat_13475, TX(805)) && less(({ const Value t12440[] = {id_13463, Value(44.0)}; call(G.hash_260, undefined, t12440, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_13475, TX(806))) || equal(pat_13475, TX(807))) || equal(pat_13475, TX(808)))) {
{
(void)({ const Value t12441 = c2_13451->v; invoke(t12441, NM(186), SITE(8261), nullptr, uint32_t(0)); });
Value a2_13730 = listed({({ const Value t12442[] = {element(C6_13513, 0.0), element(N8_13518, 0.0), Value(0.25)}; call(G.mix3_257, undefined, t12442, uint32_t(3)); }), ({ const Value t12443[] = {element(C6_13513, 1.0), element(N8_13518, 1.0), Value(0.25)}; call(G.mix3_257, undefined, t12443, uint32_t(3)); })});
(void)({ const Value t12444 = c2_13451->v; ({ const Value t12445[] = {Value((num(element(a2_13730, 0.0)) - 0.02)), element(a2_13730, 1.0), Value(0.06), Value(0.16), Value(({ Value t12449 = ({ const Value t12446[] = {Value(({ Value t12447 = element(N8_13518, 1.0); (num(t12447) - num(element(C6_13513, 1.0))); })), Value(({ Value t12448 = element(N8_13518, 0.0); (num(t12448) - num(element(C6_13513, 0.0))); }))}; call(G.atan2_1239, undefined, t12446, uint32_t(2)); }); (num(t12449) - (num(G.PI4_1242) / 2.0)); })), Value(0.0), Value(G.TAU17_1232)}; invoke(t12444, NM(187), SITE(8262), t12445, uint32_t(7)); }); });
(void)({ const Value t12450 = other2_13476; set(c2_13451->v, NM(27), t12450, SITE(8263)); t12450; });
(void)({ const Value t12451 = c2_13451->v; invoke(t12451, NM(188), SITE(8264), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t12453 = fine_13466; !t12453 ? Value(t12453) : ({ const bool t12452 = !equal(L42_13480, base10_13474); t12452 ? Value(t12452) : suit2_13471; }); }))) {
(void)f906(nearLegs_13534, (truthy(suit2_13471) ? get(suit2_13471, NM(681), SITE(8265)) : L42_13480), c2_13451);
}
if (fine_13466) {
{
Value g2_13731 = ({ const Value t12454 = c2_13451->v; ({ const Value t12455[] = {Value(0.0), ({ const Value t12456[] = {Value(0.2), Value(((num(element(get(q2_13457, NM(925), SITE(8266)), 1.0)) * 0.95) - drop4_13498))}; call(G.max3_1236, undefined, t12456, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t12454, NM(300), SITE(8267), t12455, uint32_t(4)); }); });
(void)({ const Value t12457 = g2_13731; ({ const Value t12458[] = {Value(0.0), TX(809)}; invoke(t12457, NM(45), SITE(8268), t12458, uint32_t(2)); }); });
(void)({ const Value t12459 = g2_13731; ({ const Value t12460[] = {Value(1.0), TX(810)}; invoke(t12459, NM(45), SITE(8269), t12460, uint32_t(2)); }); });
(void)({ const Value t12461 = g2_13731; set(c2_13451->v, NM(27), t12461, SITE(8270)); t12461; });
(void)({ const Value t12462 = c2_13451->v; invoke(t12462, NM(186), SITE(8271), nullptr, uint32_t(0)); });
(void)({ const Value t12463 = nearLegs_13534; ({ const Value t12464[] = {leg3_13510}; invoke(t12463, NM(21), SITE(8272), t12464, uint32_t(1)); }); });
(void)({ const Value t12465 = c2_13451->v; invoke(t12465, NM(188), SITE(8273), nullptr, uint32_t(0)); });
}
}
if (fine_13466) {
(void)({ const Value t12466 = nearLegs_13534; ({ const Value t12467[] = {toe_13532}; invoke(t12466, NM(21), SITE(8274), t12467, uint32_t(1)); }); });
}
if (truthy(({ const Value t12469 = ({ const Value t12468 = get(q2_13457, NM(933), SITE(8275)); !truthy(t12468) ? t12468 : Value(fine_13466); }); !truthy(t12469) ? t12469 : Value(less(get(q2_13457, NM(933), SITE(8276)), Value(0.5), 1)); }))) {
{
(void)({ const Value t12470 = c2_13451->v; invoke(t12470, NM(186), SITE(8277), nullptr, uint32_t(0)); });
double n3_13732 = 9.0;
{ double i_13733 = 0.0;
for (; (i_13733 < n3_13732); (i_13733 = (i_13733 + 1.0))) {
{
double f3_13734 = (i_13733 / (n3_13732 - 1.0)); double w_13735 = ({ Value t12473 = ({ const Value t12472[] = {Value(0.17), Value((num(get(q2_13457, NM(934), SITE(8278))) * 1.1)), Value(f3_13734)}; call(G.mix3_257, undefined, t12472, uint32_t(3)); }); (num(t12473) * (truthy(double(i32(i_13733) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t12474 = c2_13451->v; ({ const Value t12475[] = {add(({ const Value t12476[] = {Value((num(({ Value t12477 = element(W9_13512, 0.0); add(t12477, element(C6_13513, 0.0)); })) / 2.0)), Value((num(element(N8_13518, 0.0)) - 0.02)), Value(f3_13734)}; call(G.mix3_257, undefined, t12476, uint32_t(3)); }), Value(w_13735)), ({ const Value t12478[] = {Value(((num(({ Value t12479 = element(W9_13512, 1.0); add(t12479, element(C6_13513, 1.0)); })) / 2.0) + 0.04)), element(N8_13518, 1.0), Value(f3_13734)}; call(G.mix3_257, undefined, t12478, uint32_t(3)); })}; invoke(t12474, NM(193), SITE(8279), t12475, uint32_t(2)); }); });
(void)({ const Value t12480 = c2_13451->v; ({ const Value t12481[] = {({ const Value t12482[] = {Value((num(({ Value t12483 = element(W9_13512, 0.0); add(t12483, element(C6_13513, 0.0)); })) / 2.0)), Value((num(element(N8_13518, 0.0)) - 0.02)), Value(f3_13734)}; call(G.mix3_257, undefined, t12482, uint32_t(3)); }), ({ const Value t12484[] = {Value(((num(({ Value t12485 = element(W9_13512, 1.0); add(t12485, element(C6_13513, 1.0)); })) / 2.0) + 0.04)), element(N8_13518, 1.0), Value(f3_13734)}; call(G.mix3_257, undefined, t12484, uint32_t(3)); }), Value(w_13735), Value(0.0), Value(G.TAU17_1232)}; invoke(t12480, NM(202), SITE(8280), t12481, uint32_t(5)); }); });
}
} }
(void)({ const Value t12486 = base10_13474; set(c2_13451->v, NM(27), t12486, SITE(8281)); t12486; });
(void)({ const Value t12487 = c2_13451->v; invoke(t12487, NM(188), SITE(8282), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12489 = ({ const Value t12488 = get(q2_13457, NM(935), SITE(8283)); !truthy(t12488) ? t12488 : Value(fine_13466); }); !truthy(t12489) ? t12489 : Value(!truthy(suit2_13471)); }))) {
{
double n3_13736 = 8.0; Value mc_13737 = (equal(pat_13475, TX(812)) ? other2_13476 : ({ const Value t12490[] = {base10_13474, TX(811), Value((equal(pat_13475, TX(797)) ? 0.15 : 0.72))}; call(G.blend3_1247, undefined, t12490, uint32_t(3)); })); bool brush3_13738 = equal(get(q2_13457, NM(935), SITE(8284)), TX(813)); double dx_13740 = ({ Value t12491 = element(crest2_13520, 4.0); (num(t12491) - num(element(crest2_13520, 0.0))); }); double dy_13741 = ({ Value t12492 = element(crest2_13520, 5.0); (num(t12492) - num(element(crest2_13520, 1.0))); }); Value l_13742 = ({ const Value t12494 = ({ const Value t12493[] = {Value(dx_13740), Value(dy_13741)}; call(G.hypot3_1240, undefined, t12493, uint32_t(2)); }); truthy(t12494) ? t12494 : Value(1.0); }); double ux_13743 = ((-dy_13741) / num(l_13742)); double uy_13744 = (dx_13740 / num(l_13742));
(void)({ const Value t12495 = c2_13451->v; invoke(t12495, NM(186), SITE(8285), nullptr, uint32_t(0)); });
{ double i_13747 = 0.0;
for (; (i_13747 <= n3_13736); (i_13747 = (i_13747 + 1.0))) {
{
Value p_13748 = f927((1.02 - ((0.74 * i_13747) / n3_13736)), crest2_13520); double k2_13749 = (brush3_13738 ? (0.05 * num(({ const Value t12497[] = {Value(({ Value t12498 = G.PI4_1242; (num(t12498) * (0.12 + ((0.8 * i_13747) / n3_13736))); }))}; call(G.sin3_1233, undefined, t12497, uint32_t(1)); }))) : 0.012);
(void)({ const Value t12499 = c2_13451->v; const Value t12500 = element(t12499, (truthy(i_13747) ? TX(134) : TX(135))); ({ const Value t12501[] = {add(element(p_13748, 0.0), Value((ux_13743 * k2_13749))), add(element(p_13748, 1.0), Value((uy_13744 * k2_13749)))}; call(t12500, t12499, t12501, uint32_t(2)); }); });
}
} }
{ double i_13750 = n3_13736;
for (; (i_13750 >= 0.0); (i_13750 = (i_13750 - 1.0))) {
{
Value p_13751 = f927((1.02 - ((0.74 * i_13750) / n3_13736)), crest2_13520); Value f3_13752 = ({ const Value t12503[] = {Value(({ Value t12504 = G.PI4_1242; (num(t12504) * (0.1 + ((0.82 * i_13750) / n3_13736))); }))}; call(G.sin3_1233, undefined, t12503, uint32_t(1)); }); double k2_13753 = (brush3_13738 ? 0.015 : ({ double t12505 = (0.12 * num(f3_13752)); (t12505 + ((0.025 * double(i32(i_13750) & i32(1.0))) * num(f3_13752))); }));
(void)({ const Value t12506 = c2_13451->v; ({ const Value t12507[] = {Value(({ double t12510 = (num(element(p_13751, 0.0)) - ((ux_13743 * k2_13753) * 0.8)); (t12510 + (brush3_13738 ? 0.0 : (0.008 * num(({ const Value t12508[] = {Value(({ double t12509 = (num(T5_13464) * 2.0); (t12509 + i_13750); }))}; call(G.sin3_1233, undefined, t12508, uint32_t(1)); }))))); })), Value(({ double t12511 = (num(element(p_13751, 1.0)) - ((uy_13744 * k2_13753) * 0.8)); (t12511 - (brush3_13738 ? 0.0 : (0.05 * num(f3_13752)))); }))}; invoke(t12506, NM(192), SITE(8286), t12507, uint32_t(2)); }); });
}
} }
(void)({ const Value t12512 = c2_13451->v; invoke(t12512, NM(191), SITE(8287), nullptr, uint32_t(0)); });
(void)({ const Value t12513 = mc_13737; set(c2_13451->v, NM(27), t12513, SITE(8288)); t12513; });
(void)({ const Value t12514 = c2_13451->v; invoke(t12514, NM(188), SITE(8289), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12515 = get(q2_13457, NM(936), SITE(8290)); !truthy(t12515) ? t12515 : Value(fine_13466); }))) {
{
(void)({ const Value t12516 = c2_13451->v; invoke(t12516, NM(186), SITE(8291), nullptr, uint32_t(0)); });
(void)({ const Value t12517 = c2_13451->v; ({ const Value t12518[] = {({ const Value t12519[] = {element(C6_13513, 0.0), element(N8_13518, 0.0), Value(0.75)}; call(G.mix3_257, undefined, t12519, uint32_t(3)); }), Value((num(({ const Value t12520[] = {element(C6_13513, 1.0), element(N8_13518, 1.0), Value(0.75)}; call(G.mix3_257, undefined, t12520, uint32_t(3)); })) - 0.02))}; invoke(t12517, NM(193), SITE(8292), t12518, uint32_t(2)); }); });
{ double i_13754 = 0.0;
for (; (i_13754 < 6.0); (i_13754 = (i_13754 + 1.0))) {
{
double f3_13755 = (0.72 - (i_13754 * 0.13));
(void)({ const Value t12522 = c2_13451->v; ({ const Value t12523[] = {add(({ const Value t12524[] = {element(C6_13513, 0.0), element(N8_13518, 0.0), Value(f3_13755)}; call(G.mix3_257, undefined, t12524, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t12525[] = {element(C6_13513, 1.0), element(N8_13518, 1.0), Value(f3_13755)}; call(G.mix3_257, undefined, t12525, uint32_t(3)); })) - 0.1))}; invoke(t12522, NM(192), SITE(8293), t12523, uint32_t(2)); }); });
(void)({ const Value t12526 = c2_13451->v; ({ const Value t12527[] = {Value((num(({ const Value t12528[] = {element(C6_13513, 0.0), element(N8_13518, 0.0), Value((f3_13755 - 0.07))}; call(G.mix3_257, undefined, t12528, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t12529[] = {element(C6_13513, 1.0), element(N8_13518, 1.0), Value((f3_13755 - 0.07))}; call(G.mix3_257, undefined, t12529, uint32_t(3)); })) - 0.02))}; invoke(t12526, NM(192), SITE(8294), t12527, uint32_t(2)); }); });
}
} }
(void)({ const Value t12530 = c2_13451->v; invoke(t12530, NM(191), SITE(8295), nullptr, uint32_t(0)); });
(void)({ const Value t12531 = other2_13476; set(c2_13451->v, NM(27), t12531, SITE(8296)); t12531; });
(void)({ const Value t12532 = c2_13451->v; invoke(t12532, NM(188), SITE(8297), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12534 = ({ const Value t12533 = get(q2_13457, NM(916), SITE(8298)); !truthy(t12533) ? t12533 : Value(!truthy(suit2_13471)); }); !truthy(t12534) ? t12534 : Value((px3_13461 > 9.0)); }))) {
(void)f913(false, other2_13476, c2_13451, farLegs_13533, nearLegs_13534, young2_13462, bob_13496, eat_13490, tilt2_13501, drop4_13498, fine_13466, near13_13467, R5_13506, crest2_13520, C6_13513, N8_13518, ha_13519, hs_13516);
}
if (truthy(({ const Value t12535 = get(q2_13457, NM(937), SITE(8299)); !truthy(t12535) ? t12535 : Value(!truthy(suit2_13471)); }))) {
(void)f899(Value(function(w928, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13451), 0), o_13456, line9_13470, Value(lw_13469)}, 2)), c2_13451, tilt2_13501, drop4_13498, bob_13496, px0_13502, py0_13503);
}
if (truthy(({ const Value t12536 = get(q2_13457, NM(938), SITE(8300)); !truthy(t12536) ? t12536 : Value(!truthy(suit2_13471)); }))) {
{
(void)({ const Value t12537 = base10_13474; set(c2_13451->v, NM(27), t12537, SITE(8301)); t12537; });
for (Walk t12538(legs_13509); t12538.next();) { Value l_13756 = t12538.now();
{
(void)({ const Value t12539 = c2_13451->v; invoke(t12539, NM(186), SITE(8302), nullptr, uint32_t(0)); });
(void)({ const Value t12540 = c2_13451->v; ({ const Value t12541[] = {element(element(get(l_13756, NM(259), SITE(8303)), 3.0), 0.0), add(element(element(get(l_13756, NM(259), SITE(8304)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU17_1232)}; invoke(t12540, NM(202), SITE(8305), t12541, uint32_t(5)); }); });
(void)({ Value t12543 = c2_13451->v; ({ const Value t12542 = (truthy(get(l_13756, NM(368), SITE(8306))) ? shadeF_13530 : base10_13474); set(t12543, NM(27), t12542, SITE(8307)); t12542; }); });
(void)({ const Value t12544 = c2_13451->v; invoke(t12544, NM(188), SITE(8308), nullptr, uint32_t(0)); });
if ((near13_13467 && !truthy(get(l_13756, NM(368), SITE(8309))))) {
{
(void)({ Value t12546 = c2_13451->v; ({ const double t12545 = (num(al_13489) * 0.4); set(t12546, NM(30), Value(t12545), SITE(8310)); t12545; }); });
(void)({ const Value t12547 = line9_13470; set(c2_13451->v, NM(185), t12547, SITE(8311)); t12547; });
(void)({ const double t12548 = lw_13469; set(c2_13451->v, NM(189), Value(t12548), SITE(8312)); t12548; });
(void)({ const Value t12549 = c2_13451->v; invoke(t12549, NM(190), SITE(8313), nullptr, uint32_t(0)); });
(void)({ const Value t12550 = al_13489; set(c2_13451->v, NM(30), t12550, SITE(8314)); t12550; });
}
}
}
}
(void)({ const Value t12551 = base10_13474; set(c2_13451->v, NM(27), t12551, SITE(8315)); t12551; });
(void)({ const Value t12552 = c2_13451->v; invoke(t12552, NM(186), SITE(8316), nullptr, uint32_t(0)); });
for (Walk t12553(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t12553.next();) { const Value t12554 = listOf(t12553.now()); Value X_13757 = element(t12554, 0.0); Value Y_13758 = element(t12554, 1.0); Value r_13759 = element(t12554, 2.0);
{
Value p_13760 = ({ const Value t12555[] = {X_13757, Y_13758}; call(R5_13506, undefined, t12555, uint32_t(2)); });
(void)({ const Value t12556 = c2_13451->v; ({ const Value t12557[] = {add(element(p_13760, 0.0), r_13759), element(p_13760, 1.0)}; invoke(t12556, NM(193), SITE(8317), t12557, uint32_t(2)); }); });
(void)({ const Value t12558 = c2_13451->v; ({ const Value t12559[] = {element(p_13760, 0.0), element(p_13760, 1.0), r_13759, Value(0.0), Value(G.TAU17_1232)}; invoke(t12558, NM(202), SITE(8318), t12559, uint32_t(5)); }); });
}
}
(void)({ const Value t12560 = c2_13451->v; invoke(t12560, NM(188), SITE(8319), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_13471)) {
(void)f899(Value(function(w929, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13451), 0), suit2_13471, Value(fine_13466)}, 2)), c2_13451, tilt2_13501, drop4_13498, bob_13496, px0_13502, py0_13503);
}
if (truthy(({ const Value t12561 = get(q2_13457, NM(939), SITE(8320)); !truthy(t12561) ? t12561 : get(o_13456, NM(940), SITE(8321)); }))) {
{
Value X_13762 = ({ const Value t12562[] = {element(C6_13513, 0.0), element(N8_13518, 0.0), Value(0.62)}; call(G.mix3_257, undefined, t12562, uint32_t(3)); }); Value Y_13763 = ({ const Value t12563[] = {element(C6_13513, 1.0), element(N8_13518, 1.0), Value(0.62)}; call(G.mix3_257, undefined, t12563, uint32_t(3)); });
(void)({ Value t12566 = c2_13451->v; ({ const Value t12565 = ({ const Value t12564[] = {get(o_13456, NM(940), SITE(8322)), TX(814), Value(0.7)}; call(G.blend3_1247, undefined, t12564, uint32_t(3)); }); set(t12566, NM(185), t12565, SITE(8323)); t12565; }); });
(void)({ const double t12567 = 0.035; set(c2_13451->v, NM(189), Value(t12567), SITE(8324)); t12567; });
(void)({ const Value t12568 = c2_13451->v; invoke(t12568, NM(186), SITE(8325), nullptr, uint32_t(0)); });
(void)({ const Value t12569 = c2_13451->v; ({ const Value t12570[] = {Value((num(({ const Value t12571[] = {element(W9_13512, 0.0), element(N8_13518, 0.0), Value(0.7)}; call(G.mix3_257, undefined, t12571, uint32_t(3)); })) - 0.0)), add(({ const Value t12572[] = {element(W9_13512, 1.0), element(N8_13518, 1.0), Value(0.7)}; call(G.mix3_257, undefined, t12572, uint32_t(3)); }), Value(0.06))}; invoke(t12569, NM(193), SITE(8326), t12570, uint32_t(2)); }); });
(void)({ const Value t12573 = c2_13451->v; ({ const Value t12574[] = {add(X_13762, Value(0.02)), Value((num(Y_13763) - 0.02))}; invoke(t12573, NM(192), SITE(8327), t12574, uint32_t(2)); }); });
(void)({ const Value t12575 = c2_13451->v; invoke(t12575, NM(190), SITE(8328), nullptr, uint32_t(0)); });
(void)({ const Value t12576 = c2_13451->v; invoke(t12576, NM(186), SITE(8329), nullptr, uint32_t(0)); });
(void)({ const Value t12577 = c2_13451->v; ({ const Value t12578[] = {Value((num(X_13762) - 0.03)), Value((num(Y_13763) - 0.02))}; invoke(t12577, NM(193), SITE(8330), t12578, uint32_t(2)); }); });
(void)({ const Value t12579 = c2_13451->v; ({ const Value t12580[] = {add(X_13762, Value(0.05)), Value((num(Y_13763) - 0.02))}; invoke(t12579, NM(192), SITE(8331), t12580, uint32_t(2)); }); });
(void)({ const Value t12581 = c2_13451->v; ({ const Value t12582[] = {add(X_13762, Value(0.075)), Value((num(Y_13763) - 0.13))}; invoke(t12581, NM(192), SITE(8332), t12582, uint32_t(2)); }); });
(void)({ const Value t12583 = c2_13451->v; ({ const Value t12584[] = {Value((num(X_13762) - 0.055)), Value((num(Y_13763) - 0.13))}; invoke(t12583, NM(192), SITE(8333), t12584, uint32_t(2)); }); });
(void)({ const Value t12585 = c2_13451->v; invoke(t12585, NM(191), SITE(8334), nullptr, uint32_t(0)); });
(void)({ Value t12587 = c2_13451->v; ({ const Value t12586 = get(o_13456, NM(940), SITE(8335)); set(t12587, NM(27), t12586, SITE(8336)); t12586; }); });
(void)({ const Value t12588 = c2_13451->v; invoke(t12588, NM(188), SITE(8337), nullptr, uint32_t(0)); });
if (fine_13466) {
{
(void)({ const Value t12589 = line9_13470; set(c2_13451->v, NM(185), t12589, SITE(8338)); t12589; });
(void)({ const double t12590 = lw_13469; set(c2_13451->v, NM(189), Value(t12590), SITE(8339)); t12590; });
(void)({ const Value t12591 = c2_13451->v; invoke(t12591, NM(190), SITE(8340), nullptr, uint32_t(0)); });
}
}
}
}
(void)f900(Value(function(w930, "", 0, {q2_13457, Value(near13_13467), Value(px3_13461), Value(blink2_13484), Value(reinterpret_cast<uint64_t>(c2_13451), 0), ink2_13478, hcol_13477, pat_13475, face5_13525, Value(fine_13466), al_13489, line9_13470, Value(lw_13469), Value(hs_13516), id_13463, o_13456, pale2_13479, other2_13476, base10_13474, chew_13485, Value(young2_13462), suit2_13471, T5_13464, itch_13483, eat_13490, name_13452, given3_13473, Value(m3_13460), Value(close3_13468), Value(flick22_13487), Value(flick3_13486), ha_13519, Value(step4_13465), Value(ph_13491)}, 2)), c2_13451, N8_13518, face5_13525, squeeze2_13524, hs_13516, ha_13519);
(void)({ const Value t12592 = c2_13451->v; invoke(t12592, NM(40), SITE(8341), nullptr, uint32_t(0)); });
return undefined;
}
// function 36358
Value w960(const Call& c) { (void)c;   Box* c2_14021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_14036 = c.fn->held_()[1]; Box* A3_14056 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_14028 = c.fn->held_()[3]; const Value f3_14100 = c.fn->held_()[4];  Value g_14101 = c[0]; 
Value k_14102 = c2_14021->v;
(void)(A3_14056->v = (equal(g_14101, c2_14021->v) ? al_14036 : Value(1.0)));
(void)(c2_14021->v = g_14101);
(void)({ const Value t14835 = K_14028; ({ const Value t14836[] = {g_14101}; invoke(t14835, NM(81), SITE(9691), t14836, uint32_t(1)); }); });
(void)call(f3_14100, undefined, nullptr, uint32_t(0));
(void)(c2_14021->v = k_14102);
(void)({ const Value t14837 = K_14028; ({ const Value t14838[] = {k_14102}; invoke(t14837, NM(81), SITE(9692), t14838, uint32_t(1)); }); });
return undefined;
}
// function 36368
Value w961(const Call& c) { (void)c;   const Value base10_14031 = c.fn->held_()[0]; Box* c2_14021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_14055 = c.fn->held_()[2]; const Value fine_14034 = c.fn->held_()[3]; const double walks2_14027 = num(c.fn->held_()[4]);   
(void)({ const Value t14839 = base10_14031; set(c2_14021->v, NM(27), t14839, SITE(9693)); t14839; });
(void)({ const Value t14840 = c2_14021->v; ({ const Value t14841[] = {body3_14055}; invoke(t14840, NM(188), SITE(9694), t14841, uint32_t(1)); }); });
if (truthy(fine_14034)) {
{
Value g_14103 = ({ const Value t14842 = c2_14021->v; ({ const Value t14843[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_14027) ? 0.24 : 0.0))}; invoke(t14842, NM(300), SITE(9695), t14843, uint32_t(4)); }); });
(void)({ const Value t14844 = g_14103; ({ const Value t14845[] = {Value(0.0), TX(925)}; invoke(t14844, NM(45), SITE(9696), t14845, uint32_t(2)); }); });
(void)({ const Value t14846 = g_14103; ({ const Value t14847[] = {Value(0.4), TX(845)}; invoke(t14846, NM(45), SITE(9697), t14847, uint32_t(2)); }); });
(void)({ const Value t14848 = g_14103; ({ const Value t14849[] = {Value(1.0), TX(926)}; invoke(t14848, NM(45), SITE(9698), t14849, uint32_t(2)); }); });
(void)({ const Value t14850 = g_14103; set(c2_14021->v, NM(27), t14850, SITE(9699)); t14850; });
(void)({ const Value t14851 = c2_14021->v; ({ const Value t14852[] = {body3_14055}; invoke(t14851, NM(188), SITE(9700), t14852, uint32_t(1)); }); });
}
}
return undefined;
}
// function 36643
Value w969(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_14134 = c.fn->held_()[0]; Box* A3_14148 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_14129 = c.fn->held_()[2]; Box* c2_14124 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base10_14132 = c.fn->held_()[4]; const Value close3_14135 = c.fn->held_()[5];   
if (truthy(fine_14134)) {
{
(void)({ Value t15182 = c2_14124->v; ({ const double t15181 = ({ Value t15180 = A3_14148->v; (num(t15180) * num(get(K_14129, NM(214), SITE(9884)))); }); set(t15182, NM(30), Value(t15181), SITE(9885)); t15181; }); });
(void)({ Value t15184 = c2_14124->v; ({ const Value t15183 = get(K_14129, NM(49), SITE(9886)); set(t15184, NM(185), t15183, SITE(9887)); t15183; }); });
(void)({ Value t15186 = c2_14124->v; ({ const double t15185 = (num(get(K_14129, NM(982), SITE(9888))) * 2.0); set(t15186, NM(189), Value(t15185), SITE(9889)); t15185; }); });
(void)({ const Value t15187 = c2_14124->v; ({ const Value t15188[] = {get(G.IG_1309, NM(135), SITE(9890))}; invoke(t15187, NM(190), SITE(9891), t15188, uint32_t(1)); }); });
(void)({ Value t15190 = c2_14124->v; ({ const Value t15189 = A3_14148->v; set(t15190, NM(30), t15189, SITE(9892)); t15189; }); });
(void)({ Value t15193 = c2_14124->v; ({ const Value t15192 = ({ const Value t15191[] = {base10_14132, TX(935), Value(0.5)}; call(G.blend3_1247, undefined, t15191, uint32_t(3)); }); set(t15193, NM(27), t15192, SITE(9893)); t15192; }); });
(void)({ const Value t15194 = c2_14124->v; ({ const Value t15195[] = {get(G.IG_1309, NM(964), SITE(9894))}; invoke(t15194, NM(188), SITE(9895), t15195, uint32_t(1)); }); });
}
}
(void)({ const Value t15196 = base10_14132; set(c2_14124->v, NM(27), t15196, SITE(9896)); t15196; });
(void)({ const Value t15197 = c2_14124->v; ({ const Value t15198[] = {get(G.IG_1309, NM(135), SITE(9897))}; invoke(t15197, NM(188), SITE(9898), t15198, uint32_t(1)); }); });
if (truthy(fine_14134)) {
{
(void)({ Value t15201 = c2_14124->v; ({ const Value t15200 = ({ const Value t15199[] = {base10_14132, TX(944), Value(0.5)}; call(G.blend3_1247, undefined, t15199, uint32_t(3)); }); set(t15201, NM(27), t15200, SITE(9899)); t15200; }); });
(void)({ const Value t15202 = c2_14124->v; ({ const Value t15203[] = {get(G.IG_1309, NM(989), SITE(9900))}; invoke(t15202, NM(188), SITE(9901), t15203, uint32_t(1)); }); });
(void)({ Value t15206 = c2_14124->v; ({ const Value t15205 = ({ const Value t15204[] = {base10_14132, TX(944), Value(0.24)}; call(G.blend3_1247, undefined, t15204, uint32_t(3)); }); set(t15206, NM(27), t15205, SITE(9902)); t15205; }); });
(void)({ const Value t15207 = c2_14124->v; ({ const Value t15208[] = {get(G.IG_1309, NM(990), SITE(9903))}; invoke(t15207, NM(188), SITE(9904), t15208, uint32_t(1)); }); });
Value g_14176 = ({ const Value t15209 = c2_14124->v; ({ const Value t15210[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t15209, NM(300), SITE(9905), t15210, uint32_t(4)); }); });
(void)({ const Value t15211 = g_14176; ({ const Value t15212[] = {Value(0.0), TX(945)}; invoke(t15211, NM(45), SITE(9906), t15212, uint32_t(2)); }); });
(void)({ const Value t15213 = g_14176; ({ const Value t15214[] = {Value(0.35), TX(845)}; invoke(t15213, NM(45), SITE(9907), t15214, uint32_t(2)); }); });
(void)({ const Value t15215 = g_14176; ({ const Value t15216[] = {Value(1.0), TX(946)}; invoke(t15215, NM(45), SITE(9908), t15216, uint32_t(2)); }); });
(void)({ const Value t15217 = g_14176; set(c2_14124->v, NM(27), t15217, SITE(9909)); t15217; });
(void)({ const Value t15218 = c2_14124->v; ({ const Value t15219[] = {get(G.IG_1309, NM(135), SITE(9910))}; invoke(t15218, NM(188), SITE(9911), t15219, uint32_t(1)); }); });
}
}
if (truthy(close3_14135)) {
{
(void)({ const Value t15220 = c2_14124->v; invoke(t15220, NM(186), SITE(9912), nullptr, uint32_t(0)); });
{ double i_14177 = 0.0;
for (; (i_14177 < 46.0); (i_14177 = (i_14177 + 1.0))) {
{
double X_14178 = (0.16 - (0.5 * num(({ const Value t15222[] = {Value(i_14177), Value(3.0)}; call(G.hash_260, undefined, t15222, uint32_t(2)); })))); Value Y_14179 = ({ const Value t15223[] = {Value(0.07), Value((num(({ const Value t15224[] = {G.TOP2_1305, Value(X_14178)}; call(G.at3_1307, undefined, t15224, uint32_t(2)); })) - 0.035)), ({ const Value t15225[] = {Value(i_14177), Value(4.0)}; call(G.hash_260, undefined, t15225, uint32_t(2)); })}; call(G.mix3_257, undefined, t15223, uint32_t(3)); });
(void)({ const Value t15226 = c2_14124->v; ({ const Value t15227[] = {Value(X_14178), Y_14179}; invoke(t15226, NM(193), SITE(9913), t15227, uint32_t(2)); }); });
(void)({ const Value t15228 = c2_14124->v; ({ const Value t15229[] = {Value((X_14178 - 0.008)), Value((num(Y_14179) - 0.002))}; invoke(t15228, NM(192), SITE(9914), t15229, uint32_t(2)); }); });
}
} }
(void)({ const Value t15230 = K_14129; ({ const Value t15231[] = {TX(947), Value(0.008)}; invoke(t15230, NM(339), SITE(9915), t15231, uint32_t(2)); }); });
}
}
return undefined;
}
// wear4 37795
Value f1001(Value id_14490, Value o_14491) { Globals& G = *now_; if (missing(o_14491)) o_14491 = Value(object()); 
bool kid3_14492 = less(({ const Value t16034 = get(o_14491, NM(87), SITE(10481)); truthy(t16034) ? t16034 : Value(1.0); }), Value(0.8), 0); double cut3_14493 = std::floor((num(({ const Value t16035[] = {id_14490, Value(8101.0)}; call(G.hash_260, undefined, t16035, uint32_t(2)); })) * 6.0)); Value top3_14494 = (equal(get(o_14491, NM(57), SITE(10483)), TX(976)) ? TX(975) : ({ const Value t16037 = get(o_14491, NM(13), SITE(10482)); truthy(t16037) ? t16037 : ({ const Value t16036[] = {(kid3_14492 ? G.KIDS_1397 : G.TOPS_1395), id_14490, Value(8102.0)}; call(G.q_1400, undefined, t16036, uint32_t(3)); }); })); Value legs_14495 = ((kid3_14492 && less(({ const Value t16039[] = {id_14490, Value(8103.0)}; call(G.hash_260, undefined, t16039, uint32_t(2)); }), Value(0.5), 0)) ? top3_14494 : ((cut3_14493 == 0.0) ? top3_14494 : ({ const Value t16038[] = {G.LEGS4_1396, id_14490, Value(8104.0)}; call(G.q_1400, undefined, t16038, uint32_t(3)); })));
return made(SHAPE(127), {top3_14494, legs_14495, ({ const Value t16040[] = {G.BOOTS_1398, id_14490, Value(8105.0)}; call(G.q_1400, undefined, t16040, uint32_t(3)); }), ({ const Value t16041[] = {G.PACKS_1399, id_14490, Value(8106.0)}; call(G.q_1400, undefined, t16041, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t16042 = get(o_14491, NM(815), SITE(10484)); truthy(t16042) ? t16042 : ((cut3_14493 == 1.0) ? TX(977) : Value(0.0)); }), ({ const Value t16043 = get(o_14491, NM(817), SITE(10485)); truthy(t16043) ? t16043 : Value(0.0); }), get(o_14491, NM(174), SITE(10486)), Value((truthy(({ const Value t16046 = get(o_14491, NM(94), SITE(10487)); !truthy(t16046) ? t16046 : Value(less(({ const Value t16045[] = {id_14490, Value(8107.0)}; call(G.hash_260, undefined, t16045, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t16044[] = {id_14490, Value(8108.0)}; call(G.hash_260, undefined, t16044, uint32_t(2)); })))) : 0.0)), ({ const Value t16047[] = {(kid3_14492 ? G.KIDS_1397 : G.TOPS_1395), id_14490, Value(8109.0)}; call(G.q_1400, undefined, t16047, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t16049 = ({ const Value t16048 = get(o_14491, NM(180), SITE(10488)); truthy(t16048) ? t16048 : get(o_14491, NM(669), SITE(10489)); }); truthy(t16049) ? t16049 : Value(0.0); }), ({ const Value t16050 = get(o_14491, NM(105), SITE(10490)); truthy(t16050) ? t16050 : Value(0.0); }), made(SHAPE(128), {(less(({ const Value t16052[] = {id_14490, Value(8110.0)}; call(G.hash_260, undefined, t16052, uint32_t(2)); }), Value(0.5), 0) ? legs_14495 : ({ const Value t16051[] = {G.BOOTS_1398, id_14490, Value(8111.0)}; call(G.q_1400, undefined, t16051, uint32_t(3)); })), (((cut3_14493 == 2.0) || kid3_14492) ? ({ const Value t16053[] = {listed({TX(978), TX(979), TX(711), TX(980)}), id_14490, Value(8112.0)}; call(G.q_1400, undefined, t16053, uint32_t(3)); }) : Value(0.0)), ((cut3_14493 == 3.0) ? ({ const Value t16054[] = {G.TOPS_1395, id_14490, Value(8113.0)}; call(G.q_1400, undefined, t16054, uint32_t(3)); }) : Value(0.0)), Value((((cut3_14493 == 1.0) || (cut3_14493 == 4.0)) || (cut3_14493 == 5.0))), Value((cut3_14493 == 4.0))})});
}
// drumPump 38904
Value f1053(Value K_14814, Value B13_14815, Value T5_14816, double x_14817, double n3_14818, Value filling_14819) { 
Value P16_14820 = get(T5_14816, NM(797), SITE(11003));
(void)({ const Value t16878 = listed({Value((-0.42)), Value(0.42)}); ({ const Value t16879[] = {Value(function(w1054, "", 2, {P16_14820, filling_14819, K_14814, Value(n3_14818), B13_14815, Value(x_14817)}, 2))}; invoke(t16878, NM(21), SITE(11004), t16879, uint32_t(1)); }); });
return undefined;
}
// function 38956
Value w1061(const Call& c) { (void)c;   const Value far7_14843 = c.fn->held_()[0]; const Value i_14826 = c.fn->held_()[1];  Value X_14864 = c[0]; 
return Value((num(f1057(X_14864, i_14826)) - 0.2));
}
// function 39858
Value w1137(const Call& c) { (void)c;   const Value css12_15216 = c.fn->held_()[0]; const Value n3_15222 = c.fn->held_()[1];  Value t17715 = c[0]; if (t17715.undef()) t17715 = Value(1.0); Value a2_15223 = t17715; 
return ({ const Value t17716[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_15222))) * num(a2_15223)))}; call(css12_15216, undefined, t17716, uint32_t(2)); });
}
// dim15 39877
Value f1140(Value q2_15254, Value css12_15231, Value L3_15233, Value mixc17_15232) { 
return ({ const Value t17805[] = {f1139(({ const Value t17806 = L3_15233; ({ const Value t17807[] = {q2_15254}; invoke(t17806, NM(302), SITE(11649), t17807, uint32_t(1)); }); }), mixc17_15232, L3_15233)}; call(css12_15231, undefined, t17805, uint32_t(1)); });
}
// house 39963
Value f1143(Value K_15279, Value B13_15280, Value look7_15281, Value P16_15282, Value warm16_15283, Value i_15284) { Globals& G = *now_; 
const Value t17830 = K_15279; needObject(t17830); Value c2_15285 = get(t17830, NM(167), SITE(11657)); const Value t17831 = G.WC_1467; needObject(t17831); Value a2_15286 = get(t17831, NM(134), SITE(11658)); Value b_15287 = get(t17831, NM(135), SITE(11659)); double w_15288 = (num(b_15287) - num(a2_15286)); Value m3_15289 = get(B13_15280, NM(270), SITE(11660));
(void)({ const Value t17832 = B13_15280; ({ const Value t17833[] = {a2_15286, Value(0.0), Value(w_15288), Value(2.7), ({ const Value t17834[] = {get(look7_15281, NM(372), SITE(11661))}; call(P16_15282, undefined, t17834, uint32_t(1)); })}; invoke(t17832, NM(250), SITE(11662), t17833, uint32_t(5)); }); });
if (!equal(get(look7_15281, NM(57), SITE(11663)), TX(212))) {
(void)({ const Value t17835 = B13_15280; ({ const Value t17836[] = {a2_15286, Value(0.0), Value(w_15288), Value(0.5), ({ const Value t17837[] = {({ const Value t17838 = get(look7_15281, NM(372), SITE(11664)); ({ const Value t17839[] = {Value(function(w1144, "", 1, {}, 2))}; invoke(t17838, NM(16), SITE(11665), t17839, uint32_t(1)); }); })}; call(P16_15282, undefined, t17837, uint32_t(1)); }), Value(false)}; invoke(t17835, NM(250), SITE(11666), t17836, uint32_t(6)); }); });
}
if (truthy(get(look7_15281, NM(1041), SITE(11667)))) {
(void)({ const Value t17840 = B13_15280; ({ const Value t17841[] = {({ const Value t17842 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t17843[] = {Value(function(w1145, "", 1, {a2_15286, b_15287}, 2))}; invoke(t17842, NM(16), SITE(11668), t17843, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t17840, NM(281), SITE(11669), t17841, uint32_t(3)); }); });
}
for (Walk t17844(listed({listed({Value((num(get(G.WC_1467, NM(1008), SITE(11670))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_1467, NM(1008), SITE(11671)), Value(1.6)), Value(1.0)})})); t17844.next();) { const Value t17845 = listOf(t17844.now()); Value x_15293 = element(t17845, 0.0); Value who3_15294 = element(t17845, 1.0);
{
(void)({ const Value t17846 = B13_15280; ({ const Value t17847[] = {x_15293, Value(0.0), Value(1.0), Value(2.1), ({ const Value t17848[] = {(truthy(who3_15294) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P16_15282, undefined, t17848, uint32_t(1)); })}; invoke(t17846, NM(250), SITE(11672), t17847, uint32_t(5)); }); });
(void)({ const Value t17849 = B13_15280; ({ const Value t17850[] = {add(x_15293, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t17851 = K_15279; ({ const Value t17852[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t17851, NM(268), SITE(11673), t17852, uint32_t(2)); }); })}; invoke(t17849, NM(267), SITE(11674), t17850, uint32_t(4)); }); });
(void)({ const Value t17853 = B13_15280; ({ const Value t17854[] = {(truthy(who3_15294) ? listed({listed({add(x_15293, Value(0.5)), Value(1.64)}), listed({add(x_15293, Value(0.34)), Value(1.3)}), listed({add(x_15293, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_15293, Value(0.38)), Value(1.62)}), listed({add(x_15293, Value(0.62)), Value(1.62)}), listed({add(x_15293, Value(0.57)), Value(1.3)}), listed({add(x_15293, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t17853, NM(312), SITE(11675), t17854, uint32_t(3)); }); });
(void)({ const Value t17855 = B13_15280; ({ const Value t17856[] = {add(x_15293, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t17857 = K_15279; ({ const Value t17858[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t17857, NM(268), SITE(11676), t17858, uint32_t(2)); }); })}; invoke(t17855, NM(267), SITE(11677), t17856, uint32_t(4)); }); });
}
}
for (Walk t17859(listed({add(a2_15286, Value(0.3)), Value((num(b_15287) - 1.0))})); t17859.next();) { Value x_15295 = t17859.now();
{
(void)({ const Value t17860 = B13_15280; ({ const Value t17861[] = {x_15295, Value(1.85), Value(0.7), Value(0.42), call(warm16_15283, undefined, nullptr, uint32_t(0))}; invoke(t17860, NM(250), SITE(11678), t17861, uint32_t(5)); }); });
(void)({ const Value t17862 = B13_15280; ({ const Value t17863[] = {listed({listed({listed({add(x_15295, Value(0.35)), Value(1.85)}), listed({add(x_15295, Value(0.35)), Value(2.27)})})})}; invoke(t17862, NM(281), SITE(11679), t17863, uint32_t(1)); }); });
}
}
(void)({ const Value t17864[] = {B13_15280, look7_15281, P16_15282, a2_15286, b_15287, Value(2.7), Value(1.15)}; call(G.lid_1484, undefined, t17864, uint32_t(7)); });
(void)({ const Value t17865 = B13_15280; ({ const Value t17866[] = {Value((num(add(a2_15286, Value((w_15288 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t17867 = K_15279; ({ const Value t17868[] = {({ const Value t17869[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P16_15282, undefined, t17869, uint32_t(1)); })}; invoke(t17867, NM(268), SITE(11680), t17868, uint32_t(1)); }); })}; invoke(t17865, NM(250), SITE(11681), t17866, uint32_t(5)); }); });
Value wc2_15290 = ({ const Value t17871 = ({ const Value t17870[] = {get(K_15279, NM(157), SITE(11682)), get(i_15284, NM(78), SITE(11683)), TX(1005)}; call(G.wordAt_362, undefined, t17870, uint32_t(3)); }); truthy(t17871) ? t17871 : get(look7_15281, NM(412), SITE(11684)); });
(void)({ const Value t17872 = B13_15280; ({ const Value t17873[] = {wc2_15290, add(a2_15286, Value((w_15288 / 2.0))), Value(2.35), ({ const Value t17874[] = {wc2_15290, Value(2.0), Value(0.27)}; call(G.fitOf_371, undefined, t17874, uint32_t(3)); }), ({ const Value t17875 = K_15279; ({ const Value t17876[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t17875, NM(268), SITE(11685), t17876, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t17872, NM(39), SITE(11686), t17873, uint32_t(7)); }); });
(void)({ const Value t17877 = B13_15280; ({ const Value t17878[] = {add(b_15287, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t17879[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P16_15282, undefined, t17879, uint32_t(1)); })}; invoke(t17877, NM(250), SITE(11687), t17878, uint32_t(5)); }); });
(void)({ const Value t17880 = B13_15280; ({ const Value t17881[] = {listed({listed({listed({add(b_15287, Value(0.35)), Value(0.72)}), listed({add(b_15287, Value(0.35)), Value(0.94)}), listed({add(b_15287, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_15289)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t17880, NM(281), SITE(11688), t17881, uint32_t(4)); }); });
if (less(get(get(K_15279, NM(198), SITE(11689)), NM(230), SITE(11690)), Value(0.01), 1)) {
{
Value X_15296 = ({ const Value t17882 = B13_15280; ({ const Value t17883[] = {add(get(G.WC_1467, NM(1008), SITE(11691)), Value(0.8))}; invoke(t17882, NM(122), SITE(11692), t17883, uint32_t(1)); }); }); Value Y_15297 = ({ const Value t17884 = B13_15280; ({ const Value t17885[] = {Value(2.3), get(G.WC_1467, NM(1008), SITE(11693))}; invoke(t17884, NM(276), SITE(11694), t17885, uint32_t(2)); }); }); Value g_15298 = ({ const Value t17886 = c2_15285; ({ const Value t17887[] = {X_15296, Y_15297, Value(0.0), X_15296, Y_15297, Value((3.4 * num(m3_15289)))}; invoke(t17886, NM(44), SITE(11695), t17887, uint32_t(6)); }); });
(void)({ const Value t17888 = g_15298; ({ const Value t17889[] = {Value(0.0), ({ const Value t17890 = K_15279; ({ const Value t17891[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_15279, NM(198), SITE(11696)), NM(230), SITE(11697)))))}; invoke(t17890, NM(268), SITE(11698), t17891, uint32_t(2)); }); })}; invoke(t17888, NM(45), SITE(11699), t17889, uint32_t(2)); }); });
(void)({ const Value t17892 = g_15298; ({ const Value t17893[] = {Value(1.0), ({ const Value t17894 = K_15279; ({ const Value t17895[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t17894, NM(268), SITE(11700), t17895, uint32_t(2)); }); })}; invoke(t17892, NM(45), SITE(11701), t17893, uint32_t(2)); }); });
(void)({ const Value t17896 = g_15298; set(c2_15285, NM(27), t17896, SITE(11702)); t17896; });
(void)({ const Value t17897 = c2_15285; ({ const Value t17898[] = {Value((num(X_15296) - (3.4 * num(m3_15289)))), Value((num(Y_15297) - (3.4 * num(m3_15289)))), Value((6.8 * num(m3_15289))), Value((6.8 * num(m3_15289)))}; invoke(t17897, NM(46), SITE(11703), t17898, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1143(const Call& c) { (void)c;  return Value(f1143(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 40587
Value w1214(const Call& c) { (void)c;   const Value c2_15472 = c.fn->held_()[0];   
return ({ const Value t18903 = c2_15472; ({ const Value t18904[] = {Value(function(w1215, "", 1, {}, 2))}; invoke(t18903, NM(336), SITE(12237), t18904, uint32_t(1)); }); });
}
// function 40889
static Sleeper g1257(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15575 = c[0]; 
Value kind3_15576 = (equal(get(get(S37_15575, NM(581), SITE(12666)), NM(79), SITE(12667)), TX(34)) ? TX(1368) : (equal(get(get(S37_15575, NM(581), SITE(12664)), NM(79), SITE(12665)), TX(35)) ? TX(1369) : TX(1370))); Value t_15577 = ({ const Value t19525 = S37_15575; ({ const Value t19526[] = {kind3_15576, null, made(SHAPE(246), {Value((num(get(S37_15575, NM(7), SITE(12668))) - 1.2)), get(S37_15575, NM(146), SITE(12669))})}; invoke(t19525, NM(1068), SITE(12670), t19526, uint32_t(3)); }); });
(void)({ const double t19527 = 1.0; set(t_15577, NM(152), Value(t19527), SITE(12671)); t19527; });
(void)({ const bool t19528 = true; set(t_15577, NM(504), Value(t19528), SITE(12672)); t19528; });
Value go4_15578 = ({ const Value t19529 = S37_15575; ({ const Value t19530[] = {({ const Value t19531 = t_15577; ({ const Value t19532[] = {add(get(S37_15575, NM(7), SITE(12673)), Value(0.6)), get(S37_15575, NM(146), SITE(12674)), made(SHAPE(229), {Value(0.1)})}; invoke(t19531, NM(1065), SITE(12675), t19532, uint32_t(3)); }); })}; invoke(t19529, NM(348), SITE(12676), t19530, uint32_t(1)); }); });
Value a2_15579 = ({ const Value t19533 = S37_15575; ({ const Value t19534[] = {TX(1025), TX(9)}; invoke(t19533, NM(1067), SITE(12677), t19534, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19535 = a2_15579; ({ const Value t19536[] = {add(get(S37_15575, NM(7), SITE(12678)), Value(1.9)), get(S37_15575, NM(146), SITE(12679))}; invoke(t19535, NM(1065), SITE(12680), t19536, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19537 = a2_15579; ({ const Value t19538[] = {TX(817), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t19537, NM(1069), SITE(12681), t19538, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19539 = a2_15579; ({ const Value t19540[] = {add(get(t_15577, NM(7), SITE(12682)), Value(0.6)), get(S37_15575, NM(146), SITE(12683))}; invoke(t19539, NM(1065), SITE(12684), t19540, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19541 = a2_15579; ({ const Value t19542[] = {TX(1129), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t19541, NM(1069), SITE(12685), t19542, uint32_t(3)); }); })});
(void)({ const bool t19543 = true; set(go4_15578, NM(1007), Value(t19543), SITE(12686)); t19543; });
(void)({ const Value t19544 = get(go4_15578, NM(1086), SITE(12687)); invoke(t19544, NM(1087), SITE(12688), nullptr, uint32_t(0)); });
(void)({ const Value t19545 = t_15577; invoke(t19545, NM(557), SITE(12689), nullptr, uint32_t(0)); });
(void)({ const double t19546 = 0.75; set(t_15577, NM(668), Value(t19546), SITE(12690)); t19546; });
(void)({ const double t19547 = (num(get(a2_15579, NM(7), SITE(12691))) - 0.3); set(t_15577, NM(7), Value(t19547), SITE(12692)); t19547; });
(void)({ const Value t19549 = ({ const Value t19548 = TX(1269); set(a2_15579, NM(492), t19548, SITE(12693)); t19548; }); set(a2_15579, NM(151), t19549, SITE(12694)); t19549; });
Value carry_15580 = ({ const Value t19550 = S37_15575; ({ const Value t19551[] = {({ const Value t19552 = Value(function(w1258, "", 0, {t_15577, a2_15579}, 0)); call(t19552, undefined, nullptr, uint32_t(0)); })}; invoke(t19550, NM(348), SITE(12695), t19551, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19553 = a2_15579; ({ const Value t19554[] = {add(get(S37_15575, NM(7), SITE(12696)), Value(3.2)), get(S37_15575, NM(146), SITE(12697)), made(SHAPE(251), {Value(0.8), Value(true)})}; invoke(t19553, NM(1065), SITE(12698), t19554, uint32_t(3)); }); })});
(void)({ const double t19555 = 0.0; set(a2_15579, NM(492), Value(t19555), SITE(12699)); t19555; });
(void)({ const double t19556 = 0.0; set(t_15577, NM(668), Value(t19556), SITE(12700)); t19556; });
(void)({ carry_15580; undefined; });
(void)(co_await Each{({ const Value t19557 = a2_15579; ({ const Value t19558[] = {TX(1129), Value(1.5)}; invoke(t19557, NM(1069), SITE(12701), t19558, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19559 = a2_15579; ({ const Value t19560[] = {TX(1308), Value(2.0)}; invoke(t19559, NM(1069), SITE(12702), t19560, uint32_t(2)); }); })});
(void)({ const Value t19561 = S37_15575; ({ const Value t19562[] = {({ const Value t19563 = a2_15579; ({ const Value t19564[] = {Value((-1.0))}; invoke(t19563, NM(585), SITE(12703), t19564, uint32_t(1)); }); })}; invoke(t19561, NM(348), SITE(12704), t19562, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19565 = t_15577; ({ const Value t19566[] = {add(element(get(S37_15575, NM(353), SITE(12705)), 1.0), Value(1.0)), get(S37_15575, NM(146), SITE(12706)), made(SHAPE(252), {Value(0.35), Value(function(w1259, "stop", 0, {S37_15575}, 2))})}; invoke(t19565, NM(1065), SITE(12707), t19566, uint32_t(3)); }); })});
(void)({ const bool t19567 = true; set(t_15577, NM(1073), Value(t19567), SITE(12708)); t19567; });
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41464
static Sleeper g1359(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_15782 = c.fn->held_()[0]; const Value v_15784 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20779 = c2_15782; ({ const Value t20780[] = {Value((num(get(v_15784, NM(7), SITE(13526))) - 1.2)), get(v_15784, NM(123), SITE(13527)), made(SHAPE(229), {Value(1.1)})}; invoke(t20779, NM(1065), SITE(13528), t20780, uint32_t(3)); }); })});
co_return undefined;
}
Value w1359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41651
static Sleeper g1385(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15842 = c[0]; 
Value a2_15843 = ({ const Value t21265 = S37_15842; ({ const Value t21266[] = {TX(1059), TX(13)}; invoke(t21265, NM(1067), SITE(13824), t21266, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21267 = a2_15843; ({ const Value t21268[] = {get(S37_15842, NM(7), SITE(13825)), get(S37_15842, NM(146), SITE(13826))}; invoke(t21267, NM(1065), SITE(13827), t21268, uint32_t(2)); }); })});
(void)({ const Value t21269 = S37_15842; ({ const Value t21270[] = {({ const Value t21271 = a2_15843; ({ const Value t21272[] = {TX(1322), Value(26.0)}; invoke(t21271, NM(1069), SITE(13828), t21272, uint32_t(2)); }); })}; invoke(t21269, NM(348), SITE(13829), t21270, uint32_t(1)); }); });
Value l_15844 = Value(array());
{ double i_15845 = 0.0;
for (; (i_15845 < 5.0); (i_15845 = (i_15845 + 1.0))) {
{
Value b_15846 = ({ const Value t21274 = S37_15842; ({ const Value t21275[] = {TX(1025), ({ const Value t21276 = S37_15842; ({ const Value t21277[] = {TX(13), TX(9)}; invoke(t21276, NM(1066), SITE(13830), t21277, uint32_t(2)); }); })}; invoke(t21274, NM(1067), SITE(13831), t21275, uint32_t(2)); }); });
(void)({ const Value t21278 = l_15844; ({ const Value t21279[] = {b_15846}; invoke(t21278, NM(2), SITE(13832), t21279, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21280 = b_15846; ({ const Value t21281[] = {({ Value t21283 = get(S37_15842, NM(7), SITE(13833)); add(t21283, Value(({ double t21282 = (truthy(double(i32(i_15845) & i32(1.0))) ? 1.0 : (-1.0)); (t21282 * (0.9 + (double(i32(i_15845) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_15842, NM(146), SITE(13834))}; invoke(t21280, NM(1065), SITE(13835), t21281, uint32_t(2)); }); })});
(void)({ const double t21284 = 1.0; set(b_15846, NM(152), Value(t21284), SITE(13836)); t21284; });
(void)({ const Value t21285 = S37_15842; ({ const Value t21286[] = {({ const Value t21287 = b_15846; ({ const Value t21288[] = {TX(1322), Value((26.0 - (i_15845 * 3.0)))}; invoke(t21287, NM(1069), SITE(13837), t21288, uint32_t(2)); }); })}; invoke(t21285, NM(348), SITE(13838), t21286, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t21289 = S37_15842; ({ const Value t21290[] = {Value(4.0)}; invoke(t21289, NM(1004), SITE(13839), t21290, uint32_t(1)); }); })});
for (Walk t21291(listed({TX(1324), TX(1323), TX(378)})); t21291.next();) { Value p_15847 = t21291.now();
(void)(co_await Each{({ const Value t21292 = S37_15842; ({ Arr* t21293 = array(1); spread(t21293, ({ const Value t21294 = l_15844; ({ const Value t21295[] = {Value(function(w1386, "", 1, {p_15847}, 2))}; invoke(t21294, NM(16), SITE(13840), t21295, uint32_t(1)); }); })); const Value t21293r = invoke(t21292, NM(305), SITE(13841), t21293->a, uint32_t(t21293->n)); keep(t21293); t21293r; }); })});
}
(void)({ const Value t21296 = S37_15842; ({ const Value t21297[] = {TX(1130), Value((-14.0)), a2_15843}; invoke(t21296, NM(1051), SITE(13842), t21297, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21298 = S37_15842; ({ Arr* t21299 = array(2); t21299->push(({ const Value t21300 = a2_15843; ({ const Value t21301[] = {TX(1258), Value(2.0)}; invoke(t21300, NM(1069), SITE(13843), t21301, uint32_t(2)); }); })); spread(t21299, ({ const Value t21302 = l_15844; ({ const Value t21303[] = {Value(function(w1387, "", 1, {}, 2))}; invoke(t21302, NM(16), SITE(13844), t21303, uint32_t(1)); }); })); const Value t21299r = invoke(t21298, NM(305), SITE(13845), t21299->a, uint32_t(t21299->n)); keep(t21299); t21299r; }); })});
(void)(co_await Each{({ const Value t21304 = S37_15842; ({ Arr* t21305 = array(2); t21305->push(({ const Value t21306 = a2_15843; ({ const Value t21307[] = {Value(1.0)}; invoke(t21306, NM(585), SITE(13846), t21307, uint32_t(1)); }); })); spread(t21305, ({ const Value t21308 = l_15844; ({ const Value t21309[] = {Value(function(w1388, "", 1, {}, 2))}; invoke(t21308, NM(16), SITE(13847), t21309, uint32_t(1)); }); })); const Value t21305r = invoke(t21304, NM(305), SITE(13848), t21305->a, uint32_t(t21305->n)); keep(t21305); t21305r; }); })});
co_return undefined;
}
Value w1385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42551
Value w1479(const Call& c) { (void)c;     Value m3_16061 = c[0]; 
(void)({ const double t23143 = 0.0; set(m3_16061, NM(668), Value(t23143), SITE(15163)); t23143; });
(void)({ const double t23144 = 0.0; set(m3_16061, NM(919), Value(t23144), SITE(15164)); t23144; });
(void)({ const Value t23145 = TX(1386); set(m3_16061, NM(1090), t23145, SITE(15165)); t23145; });
return undefined;
}
// function 45590
static Sleeper g1714(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16754 = c.fn->held_()[0]; const Value a2_16755 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t27390 = S37_16754; ({ const Value t27391[] = {Value(1.0)}; invoke(t27390, NM(1004), SITE(17900), t27391, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27392 = a2_16755; ({ const Value t27393[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t27392, NM(585), SITE(17901), t27393, uint32_t(2)); }); })});
co_return undefined;
}
Value w1714(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1714(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48420
Value w1772(const Call& c) { (void)c;   const Value C6_17018 = c.fn->held_()[0]; const Value c2_17009 = c.fn->held_()[1]; const Value q2_17015 = c.fn->held_()[2]; const Value o_17014 = c.fn->held_()[3];   
(void)({ const Value t28237 = get(C6_17018, NM(310), SITE(18643)); set(c2_17009, NM(185), t28237, SITE(18644)); t28237; });
(void)f1763((truthy(get(q2_17015, NM(375), SITE(18645))) ? 0.05 : 0.12), q2_17015, o_17014, c2_17009);
return undefined;
}
// f3 50305
Value w1802(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17529 = c.fn->held_()[0]; const double W9_17519 = num(c.fn->held_()[1]); const double e_17530 = num(c.fn->held_()[2]);  Value x_17531 = c[0]; Value y_17532 = c[1]; Value o_17533 = c[2]; 
(void)({ const Value t29069[] = {x_17531, y_17532, o_17533}; call(q2_17529, undefined, t29069, uint32_t(3)); });
(void)(G.A_1653 = Value(({ Value t29073 = G.A_1653; (num(t29073) * ({ Value t29072 = ({ const Value t29070[] = {Value(Jmin(num(x_17531), (W9_17519 - num(x_17531)))), Value(0.0), Value(e_17530)}; call(G.ease_259, undefined, t29070, uint32_t(3)); }); (num(t29072) * (1.0 - num(({ const Value t29071[] = {y_17532, Value(0.95), Value(0.998)}; call(G.ease_259, undefined, t29071, uint32_t(3)); })))); })); })));
return undefined;
}
// function 52185
Value w1853(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18251 = c.fn->held_()[0]; const double day17_18254 = num(c.fn->held_()[1]);  Value l_18260 = c[0]; 
(void)({ const Value t30282 = G.SUNS_1748; ({ const Value t30283[] = {world_18251, made(SHAPE(354), {Value(day17_18254), l_18260})}; invoke(t30282, NM(206), SITE(19881), t30283, uint32_t(2)); }); });
return l_18260;
}
// function 55094
Value w1869(const Call& c) { (void)c;     const Value t30636 = listOf(c[0]); Value a2_18380 = element(t30636, 0.0); Value b_18381 = element(t30636, 1.0); 
return listed({Value((num(a2_18380) * 1.04)), Value((num(b_18381) * 1.04))});
}
// function 55149
Value w1880(const Call& c) { (void)c;     Value p2_18412 = c[0]; 
return ({ const Value t30703 = p2_18412; ({ const Value t30704[] = {TX(1786), Value(0.0), TX(1787), Value(0.012)}; invoke(t30703, NM(253), SITE(20075), t30704, uint32_t(4)); }); });
}
// function 55825
Value w1928(const Call& c) { (void)c;   const Value c2_18686 = c.fn->held_()[0];  Value p_18803 = c[0]; Value x_18804 = c[1]; Value y_18805 = c[2]; Value k_18806 = c[3]; 
if (equal(get(p_18803, NM(87), SITE(20437)), TX(116))) {
(void)f1926(p_18803, x_18804, y_18805, k_18806, 1.0, c2_18686);
}
return undefined;
}
// solid3 56362
Value f1976(Value z_19115, Value k_19116, double a2_19117, double W9_19118, Value on13_19119, double w_19120, Value parts4_19090, Value c2_19062, Value M7_19075, Value bare6_19088, Value Q6_19074, Value PX_19063, Value PY_19064, Value H6_19080, Value X02_19076, Value dX_19078, Value css12_19066, Value smear_19071, Value A_3_19089, Value mixc17_19067, Value WHITE34_19069, Value L3_19068, Value BLACK22_19070, Value white2_19085) { Globals& G = *now_; if (missing(w_19120)) w_19120 = 1.0; 
for (Walk t32015(parts4_19090); t32015.next();) { Value q2_19121 = t32015.now();
{
if (equal(get(get(q2_19121, NM(87), SITE(20880)), NM(57), SITE(20881)), TX(29))) {
continue;
}
Value l_19122 = ({ Value t32016 = get(q2_19121, NM(134), SITE(20882)); f1975(w_19120, t32016, get(q2_19121, NM(135), SITE(20883)), smear_19071, A_3_19089); });
Value from3_19123 = get(q2_19121, NM(134), SITE(20884)); Box* any2_19124 = box(Value(false));
(void)({ const Value t32017 = c2_19062; invoke(t32017, NM(186), SITE(20885), nullptr, uint32_t(0)); });
for (Walk t32018(({ Arr* t32020 = array(2); spread(t32020, l_19122); t32020->push(listed({get(q2_19121, NM(135), SITE(20886)), get(q2_19121, NM(135), SITE(20887))})); Value{t32020}; })); t32018.next();) { const Value t32019 = listOf(t32018.now()); Value g0_19125 = element(t32019, 0.0); Value g1_19126 = element(t32019, 1.0);
{
if (less(g0_19125, add(from3_19123, Value(0.05)), 1)) {
{
Box* pen7_19127 = box(Value(false));
double i0_19129 = (std::floor(((num(from3_19123) - num(X02_19076)) / num(dX_19078))) + 1.0); double i1_19130 = (std::ceil(((num(g0_19125) - num(X02_19076)) / num(dX_19078))) - 1.0);
(void)({ Value t32022 = from3_19123; f1977(t32022, ({ const Value t32021[] = {Value((i0_19129 - 1.0)), Value(0.0), M7_19075}; call(G.clamp11_1896, undefined, t32021, uint32_t(3)); }), M7_19075, bare6_19088, on13_19119, Q6_19074, pen7_19127, z_19115, PX_19063, PY_19064, H6_19080, c2_19062, any2_19124); });
{ double i_19136 = i0_19129;
for (; (i_19136 <= i1_19130); (i_19136 = (i_19136 + 1.0))) {
(void)({ Value t32024 = add(X02_19076, Value((i_19136 * num(dX_19078)))); f1977(t32024, Value(i_19136), M7_19075, bare6_19088, on13_19119, Q6_19074, pen7_19127, z_19115, PX_19063, PY_19064, H6_19080, c2_19062, any2_19124); });
} }
(void)f1977(g0_19125, ({ const Value t32025[] = {Value((i1_19130 + 1.0)), Value(0.0), M7_19075}; call(G.clamp11_1896, undefined, t32025, uint32_t(3)); }), M7_19075, bare6_19088, on13_19119, Q6_19074, pen7_19127, z_19115, PX_19063, PY_19064, H6_19080, c2_19062, any2_19124);
}
}
(void)(from3_19123 = Value(Jmax(num(from3_19123), num(g1_19126))));
}
}
if (!truthy(any2_19124->v)) {
continue;
}
(void)({ const Value t32027 = ({ const Value t32026[] = {f1972(k_19116, mixc17_19067, WHITE34_19069, L3_19068, BLACK22_19070, white2_19085), Value((a2_19117 * f1974(get(get(q2_19121, NM(87), SITE(20888)), NM(302), SITE(20889)))))}; call(css12_19066, undefined, t32026, uint32_t(2)); }); set(c2_19062, NM(185), t32027, SITE(20890)); t32027; });
(void)({ const double t32028 = W9_19118; set(c2_19062, NM(189), Value(t32028), SITE(20891)); t32028; });
(void)({ const Value t32029 = c2_19062; invoke(t32029, NM(190), SITE(20892), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 56433
Value w1988(const Call& c) { (void)c;   const Value loose3_19098 = c.fn->held_()[0]; const Value S37_19081 = c.fn->held_()[1];  Value q2_19175 = c[0]; 
return Value((less(get(q2_19175, NM(214), SITE(20925)), Value(0.3), 1) && !truthy(f1982(q2_19175, S37_19081))));
}
// h5 61049
Value f2245(Value n3_21513, Value world_19937, Value i_21504) { Globals& G = *now_; 
return ({ const Value t38085[] = {get(world_19937, NM(144), SITE(24369)), add(Value(975.0), n3_21513), i_21504}; call(G.hash_260, undefined, t38085, uint32_t(3)); });
}
Value w2245(const Call& c) { (void)c; const Value world_19937 = c.fn->held_()[0]; const Value i_21504 = c.fn->held_()[1]; return Value(f2245(c[0], world_19937, i_21504)); }
// stones 61508
Value f2275(Value g_21694, Value zf_21695, Box* X02_20070, Box* X12_20071, Box* f3_19956, Box* dz_19948, Box* smear_20036, Box* PX_19971, Box* PY_19972, Value world_19937, Box* c2_19935, Box* along3_20153, Box* L3_19992, Box* carX_19966, Box* s2_19958, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
double a2_21696 = ({ Value t38581 = get(g_21694, NM(134), SITE(24666)); Jmax(num(t38581), (num(X02_20070->v) - 6.0)); }); double b_21697 = ({ Value t38582 = get(g_21694, NM(135), SITE(24667)); Jmin(num(t38582), num(add(X12_20071->v, Value(6.0)))); });
if ((b_21697 <= a2_21696)) {
return undefined;
}
double m3_21698 = (num(f3_19956->v) / num(add(({ const Value t38583[] = {Value(((a2_21696 + b_21697) / 2.0))}; call(zf_21695, undefined, t38583, uint32_t(1)); }), dz_19948->v))); double fade2_21699 = (1.0 - (0.7 * num(({ const Value t38584[] = {Value(((num(smear_20036->v) * m3_21698) / 16.0))}; call(G.clamp4_256, undefined, t38584, uint32_t(1)); })))); bool wall5_21700 = equal(get(g_21694, NM(57), SITE(24668)), Value(1.0));
(void)({ const Value t38585 = c2_19935->v; invoke(t38585, NM(186), SITE(24669), nullptr, uint32_t(0)); });
if (wall5_21700) {
{
Value XS_21705 = f2257(Value(a2_21696), Value(b_21697), Value(3.0));
(void)({ const Value t38586 = XS_21705; ({ const Value t38587[] = {Value(function(w2278, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), zf_21695, Value(reinterpret_cast<uint64_t>(PY_19972), 0), world_19937, Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), g_21694, Value(m3_21698)}, 2))}; invoke(t38586, NM(21), SITE(24670), t38587, uint32_t(1)); }); });
{ double i_21710 = (num(lengthOf(XS_21705, SITE(24671))) - 1.0);
for (; (i_21710 >= 0.0); (i_21710 = (i_21710 - 1.0))) {
(void)({ const Value t38589 = c2_19935->v; ({ Arr* t38590 = array(1); spread(t38590, f2276(element(XS_21705, i_21710), PX_19971, zf_21695, PY_19972, world_19937, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965)); const Value t38590r = invoke(t38589, NM(192), SITE(24672), t38590->a, uint32_t(t38590->n)); keep(t38590); t38590r; }); });
} }
(void)({ const Value t38591 = c2_19935->v; invoke(t38591, NM(191), SITE(24673), nullptr, uint32_t(0)); });
}
} else {
{ double X_21711 = (std::ceil(((a2_21696 + 0.9) / 5.0)) * 5.0);
for (; (X_21711 < (b_21697 - 0.9)); (void)(X_21711 = (X_21711 + 5.0))) {
{
const Value t38593 = listOf(f2276(Value(X_21711), PX_19971, zf_21695, PY_19972, world_19937, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965)); Value x_21712 = element(t38593, 0.0); Value y_21713 = element(t38593, 1.0); double W9_21714 = ((1.7 * m3_21698) + ((num(smear_20036->v) * m3_21698) * 0.5));
(void)({ const Value t38594 = c2_19935->v; ({ const Value t38595[] = {x_21712, Value((num(y_21713) - (0.55 * m3_21698))), Value(W9_21714), Value(((0.55 * m3_21698) + 1.0))}; invoke(t38594, NM(250), SITE(24674), t38595, uint32_t(4)); }); });
}
} }
}
(void)({ Value t38600 = c2_19935->v; ({ const Value t38599 = ({ const Value t38596[] = {({ const Value t38597 = L3_19992->v; ({ const Value t38598[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t38597, NM(302), SITE(24675), t38598, uint32_t(1)); }); })}; call(G.css2_1915, undefined, t38596, uint32_t(1)); }); set(t38600, NM(27), t38599, SITE(24676)); t38599; }); });
(void)({ const Value t38601 = c2_19935->v; invoke(t38601, NM(188), SITE(24677), nullptr, uint32_t(0)); });
(void)({ Value t38607 = c2_19935->v; ({ const Value t38606 = ({ const Value t38602[] = {({ const Value t38603[] = {({ const Value t38604 = L3_19992->v; ({ const Value t38605[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t38604, NM(302), SITE(24678), t38605, uint32_t(1)); }); }), G.BLACK7_1994, Value(0.42)}; call(G.mixc2_1916, undefined, t38603, uint32_t(3)); }), Value(0.6)}; call(G.css2_1915, undefined, t38602, uint32_t(2)); }); set(t38607, NM(185), t38606, SITE(24679)); t38606; }); });
(void)({ const double t38608 = 0.9; set(c2_19935->v, NM(189), Value(t38608), SITE(24680)); t38608; });
(void)({ const Value t38609 = c2_19935->v; invoke(t38609, NM(190), SITE(24681), nullptr, uint32_t(0)); });
if ((wall5_21700 && (fade2_21699 > 0.35))) {
{
(void)({ const Value t38610 = c2_19935->v; invoke(t38610, NM(186), SITE(24682), nullptr, uint32_t(0)); });
{ double X_21715 = (std::ceil((a2_21696 / 1.1)) * 1.1);
for (; (X_21715 < b_21697); (void)(X_21715 = (X_21715 + 1.1))) {
{
double j_21716 = Jround((X_21715 / 1.1)); const Value t38612 = listOf(f2276(Value(X_21715), PX_19971, zf_21695, PY_19972, world_19937, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965)); Value x_21717 = element(t38612, 0.0); Value y_21718 = element(t38612, 1.0); double h5_21719 = (f2277(Value(X_21715), g_21694, m3_21698) / 0.78); double u_21720 = (truthy(double(i32(j_21716) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t38613 = c2_19935->v; ({ const Value t38614[] = {x_21717, Value((num(y_21718) - (u_21720 * h5_21719)))}; invoke(t38613, NM(193), SITE(24683), t38614, uint32_t(2)); }); });
(void)({ const Value t38615 = c2_19935->v; ({ const Value t38616[] = {x_21717, Value((num(y_21718) - (Jmin(0.78, (u_21720 + 0.38)) * h5_21719)))}; invoke(t38615, NM(192), SITE(24684), t38616, uint32_t(2)); }); });
}
} }
(void)({ const Value t38617 = f2257(Value(a2_21696), Value(b_21697), Value(3.0)); ({ const Value t38618[] = {Value(function(w2279, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), zf_21695, Value(reinterpret_cast<uint64_t>(PY_19972), 0), world_19937, Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), g_21694, Value(m3_21698)}, 2))}; invoke(t38617, NM(21), SITE(24685), t38618, uint32_t(1)); }); });
(void)({ Value t38623 = c2_19935->v; ({ const Value t38622 = ({ const Value t38619[] = {({ const Value t38620 = L3_19992->v; ({ const Value t38621[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t38620, NM(302), SITE(24686), t38621, uint32_t(1)); }); }), Value((0.8 * fade2_21699))}; call(G.css2_1915, undefined, t38619, uint32_t(2)); }); set(t38623, NM(185), t38622, SITE(24687)); t38622; }); });
(void)({ const double t38624 = 0.7; set(c2_19935->v, NM(189), Value(t38624), SITE(24688)); t38624; });
(void)({ const Value t38625 = c2_19935->v; invoke(t38625, NM(190), SITE(24689), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rail3 61579
Value f2287(Value a2_21752, Value b_21753, Value z__21754, Value up__21755, Value alpha_21756, Value tip2_21757, Box* X02_20070, Box* X12_20071, Box* f3_19956, Box* dz_19948, Box* c2_19935, Box* along3_20153, Box* PX_19971, Box* PY_19972, Value world_19937, Box* L3_19992, Box* pale2_20030, Box* smear_20036, Box* carX_19966, Box* s2_19958, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
(void)(a2_21752 = Value(Jmax(num(a2_21752), num(X02_20070->v))));
(void)(b_21753 = Value(Jmin(num(b_21753), num(X12_20071->v))));
if (({ Value t38702 = b_21753; less(t38702, a2_21752, 2); })) {
return undefined;
}
Value zf_21758 = (equal(Value(kindOf(z__21754)), TX(143)) ? z__21754 : Value(function(w2288, "", 0, {z__21754}, 2))); Value z_21759 = ({ const Value t38703[] = {Value((num(({ Value t38704 = a2_21752; add(t38704, b_21753); })) / 2.0))}; call(zf_21758, undefined, t38703, uint32_t(1)); }); Value up6_21760 = up__21755; double m3_21762 = (num(f3_19956->v) / num(add(z_21759, dz_19948->v)));
(void)({ const Value t38705 = c2_19935->v; invoke(t38705, NM(186), SITE(24728), nullptr, uint32_t(0)); });
Value XS_21763 = ({ Value t38706 = a2_21752; f2257(t38706, b_21753, Value(3.0)); }); double n3_21764 = (num(lengthOf(XS_21763, SITE(24729))) - 1.0);
{ double i_21768 = 0.0;
for (; (i_21768 <= n3_21764); (i_21768 = (i_21768 + 1.0))) {
{
Value X_21769 = element(XS_21763, i_21768);
(void)({ const Value t38708 = c2_19935->v; const Value t38709 = element(t38708, (truthy(i_21768) ? TX(134) : TX(135))); ({ const Value t38710[] = {f2365(X_21769, ({ const Value t38711[] = {X_21769}; call(zf_21758, undefined, t38711, uint32_t(1)); }), carX_19966, s2_19958, f3_19956, dz_19948), Value(({ double t38716 = (num(({ Value t38714 = ({ const Value t38712 = world_19937; ({ const Value t38713[] = {X_21769}; invoke(t38712, NM(42), SITE(24730), t38713, uint32_t(1)); }); }); add(t38714, Value(f2289(X_21769, up__21755, tip2_21757))); })) - 0.16); f2366(Value(t38716), ({ const Value t38715[] = {X_21769}; call(zf_21758, undefined, t38715, uint32_t(1)); }), yh_19968, H0_19965, f3_19956, dz_19948); }))}; call(t38709, t38708, t38710, uint32_t(2)); }); });
}
} }
Value steel_21765 = ({ const Value t38717[] = {({ const Value t38718 = L3_19992->v; ({ const Value t38719[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t38718, NM(302), SITE(24731), t38719, uint32_t(1)); }); }), pale2_20030->v, Value(0.3)}; call(G.mixc2_1916, undefined, t38717, uint32_t(3)); });
(void)({ Value t38723 = c2_19935->v; ({ const Value t38722 = ({ const Value t38720[] = {({ const Value t38721[] = {steel_21765, G.BLACK7_1994, Value(0.22)}; call(G.mixc2_1916, undefined, t38721, uint32_t(3)); }), alpha_21756}; call(G.css2_1915, undefined, t38720, uint32_t(2)); }); set(t38723, NM(185), t38722, SITE(24732)); t38722; }); });
(void)({ const double t38724 = Jmax(1.2, (0.31 * m3_21762)); set(c2_19935->v, NM(189), Value(t38724), SITE(24733)); t38724; });
(void)({ const Value t38725 = c2_19935->v; invoke(t38725, NM(190), SITE(24734), nullptr, uint32_t(0)); });
if ((m3_21762 > 5.0)) {
{
(void)({ Value t38728 = c2_19935->v; ({ const Value t38727 = ({ const Value t38726[] = {steel_21765, alpha_21756}; call(G.css2_1915, undefined, t38726, uint32_t(2)); }); set(t38728, NM(185), t38727, SITE(24735)); t38727; }); });
(void)({ const Value t38729 = c2_19935->v; invoke(t38729, NM(35), SITE(24736), nullptr, uint32_t(0)); });
for (Walk t38730(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t38730.next();) { const Value t38731 = listOf(t38730.now()); Value e_21770 = element(t38731, 0.0); Value w2_21771 = element(t38731, 1.0);
{
(void)({ const Value t38732 = c2_19935->v; ({ const Value t38733[] = {Value(0.0), Value((num(e_21770) * m3_21762))}; invoke(t38732, NM(207), SITE(24737), t38733, uint32_t(2)); }); });
(void)({ Value t38735 = c2_19935->v; ({ const double t38734 = (num(w2_21771) * m3_21762); set(t38735, NM(189), Value(t38734), SITE(24738)); t38734; }); });
(void)({ const Value t38736 = c2_19935->v; invoke(t38736, NM(190), SITE(24739), nullptr, uint32_t(0)); });
(void)({ const Value t38737 = c2_19935->v; ({ const Value t38738[] = {Value(0.0), Value(((-num(e_21770)) * m3_21762))}; invoke(t38737, NM(207), SITE(24740), t38738, uint32_t(2)); }); });
}
}
(void)({ const Value t38739 = c2_19935->v; invoke(t38739, NM(40), SITE(24741), nullptr, uint32_t(0)); });
}
}
double fade2_21766 = (1.0 - num(({ const Value t38740[] = {Value((num(smear_20036->v) / 2.2))}; call(G.clamp4_256, undefined, t38740, uint32_t(1)); })));
if ((fade2_21766 > 0.03)) {
{
(void)({ const Value t38741 = c2_19935->v; invoke(t38741, NM(186), SITE(24742), nullptr, uint32_t(0)); });
{ double X_21772 = (std::ceil((num(a2_21752) / 4.0)) * 4.0);
for (; ({ double t38743 = X_21772; less(Value(t38743), b_21753, 0); }); (void)(X_21772 = (X_21772 + 4.0))) {
{
Value H6_21773 = ({ const Value t38744 = world_19937; ({ const Value t38745[] = {Value(X_21772)}; invoke(t38744, NM(42), SITE(24743), t38745, uint32_t(1)); }); }); Value x_21774 = ({ double t38747 = X_21772; f2365(Value(t38747), ({ const Value t38746[] = {Value(X_21772)}; call(zf_21758, undefined, t38746, uint32_t(1)); }), carX_19966, s2_19958, f3_19956, dz_19948); });
(void)({ const Value t38748 = c2_19935->v; ({ const Value t38749[] = {x_21774, Value(f2366(H6_21773, ({ const Value t38750[] = {Value(X_21772)}; call(zf_21758, undefined, t38750, uint32_t(1)); }), yh_19968, H0_19965, f3_19956, dz_19948))}; invoke(t38748, NM(193), SITE(24744), t38749, uint32_t(2)); }); });
(void)({ const Value t38751 = c2_19935->v; ({ const Value t38752[] = {x_21774, Value(({ Value t38754 = add(H6_21773, Value(Jmax(0.0, f2289(Value(X_21772), up__21755, tip2_21757)))); f2366(t38754, ({ const Value t38753[] = {Value(X_21772)}; call(zf_21758, undefined, t38753, uint32_t(1)); }), yh_19968, H0_19965, f3_19956, dz_19948); }))}; invoke(t38751, NM(192), SITE(24745), t38752, uint32_t(2)); }); });
}
} }
(void)({ Value t38760 = c2_19935->v; ({ const Value t38759 = ({ const Value t38755[] = {({ const Value t38756[] = {({ const Value t38757 = L3_19992->v; ({ const Value t38758[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t38757, NM(302), SITE(24746), t38758, uint32_t(1)); }); }), pale2_20030->v, Value(0.25)}; call(G.mixc2_1916, undefined, t38756, uint32_t(3)); }), Value((num(alpha_21756) * fade2_21766))}; call(G.css2_1915, undefined, t38755, uint32_t(2)); }); set(t38760, NM(185), t38759, SITE(24747)); t38759; }); });
(void)({ const double t38761 = Jmax(0.8, (0.1 * m3_21762)); set(c2_19935->v, NM(189), Value(t38761), SITE(24748)); t38761; });
(void)({ const Value t38762 = c2_19935->v; invoke(t38762, NM(190), SITE(24749), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2287(const Call& c) { (void)c; Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_19937 = c.fn->held_()[8]; Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2287(c[0], c[1], c[2], c[3], c[4], c[5], X02_20070, X12_20071, f3_19956, dz_19948, c2_19935, along3_20153, PX_19971, PY_19972, world_19937, L3_19992, pale2_20030, smear_20036, carX_19966, s2_19958, yh_19968, H0_19965)); }
// shines 62163
Value f2335(Value q2_22093, Value T_2_22078, Box* L3_19992, Value z_22061, Box* airy2_20033, Value st4_19938, Box* here3_19963, double kin5_22065, Box* tone3_20035, Value o_22060, Box* ground5_20028) { Globals& G = *now_; 
Value b_22094 = f2331(q2_22093, L3_19992, z_22061, airy2_20033, st4_19938, here3_19963); Value l_22095 = listed({made(SHAPE(432), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t39681[] = {({ const Value t39682[] = {b_22094, f2331(f2330(TX(400), kin5_22065, tone3_20035, z_22061, L3_19992, o_22060, ground5_20028, airy2_20033, st4_19938, here3_19963), L3_19992, z_22061, airy2_20033, st4_19938, here3_19963), Value(0.55)}; call(G.mixc2_1916, undefined, t39682, uint32_t(3)); })}; call(G.css2_1915, undefined, t39681, uint32_t(1)); })})});
if (truthy(T_2_22078)) {
(void)({ const Value t39683 = l_22095; ({ const Value t39684[] = {made(SHAPE(433), {get(T_2_22078, NM(7), SITE(25361)), get(T_2_22078, NM(8), SITE(25362)), get(T_2_22078, NM(87), SITE(25363)), ({ const Value t39685[] = {({ const Value t39686[] = {b_22094, ({ const Value t39687[] = {get(T_2_22078, NM(167), SITE(25364))}; call(G.hex3_1914, undefined, t39687, uint32_t(1)); }), Value(0.55)}; call(G.mixc2_1916, undefined, t39686, uint32_t(3)); })}; call(G.css2_1915, undefined, t39685, uint32_t(1)); })})}; invoke(t39683, NM(2), SITE(25365), t39684, uint32_t(1)); }); });
}
return l_22095;
}
// function 58892
Value w2423(const Call& c) { (void)c;   Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye4_19964 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22550 = c[0]; 
return ({ const Value t40596 = land2_19953->v; ({ const Value t40597[] = {i_22550, eye4_19964->v}; invoke(t40596, NM(1532), SITE(25875), t40597, uint32_t(2)); }); });
}
// tracks 61445
Value w2463(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__20077 = c.fn->held_()[0]; const double M7_20072 = num(c.fn->held_()[1]);   
Value q2_22770 = element(Q__20077, double(i32(M7_20072) >> (u32(1.0) & 31))); Value out11_22771 = Value(array());
{ double k2_22772 = 0.0;
for (; ({ double t40735 = k2_22772; less(Value(t40735), ({ const Value t40734[] = {q2_22770}; call(G.tracksOf_291, undefined, t40734, uint32_t(1)); }), 0); }); (k2_22772 = (k2_22772 + 1.0))) {
{
Value l_22773 = Value(array());
{ double i_22774 = 0.0;
for (; (i_22774 <= M7_20072); (i_22774 = (i_22774 + 1.0))) {
(void)({ const Value t40737 = l_22773; ({ const Value t40738[] = {({ const Value t40739[] = {element(Q__20077, i_22774), Value(k2_22772)}; call(G.trackZ_290, undefined, t40739, uint32_t(2)); })}; invoke(t40737, NM(2), SITE(25942), t40738, uint32_t(1)); }); });
} }
(void)({ const Value t40740 = out11_22771; ({ const Value t40741[] = {l_22773}; invoke(t40740, NM(2), SITE(25943), t40741, uint32_t(1)); }); });
}
} }
return out11_22771;
}
// function 69096
Value w2696(const Call& c) { (void)c;     Value q2_24249 = c[0]; Value e_24250 = c[1]; 
return e_24250;
}
// f3 69100
Value f2697(double X_24258, Value sd_24203, Value n3_24188, Value w_24251) { Globals& G = *now_; 
return ({ Value t43872 = ({ const Value t43869[] = {sd_24203, ({ Value t43870 = add(Value(1730.0), n3_24188); add(t43870, Value(double(i32(num(w_24251)) | i32(0.0)))); }), Value((X_24258 / num(w_24251)))}; call(G.noise_261, undefined, t43869, uint32_t(3)); }); add(t43872, Value((0.4 * num(({ const Value t43871[] = {sd_24203, add(Value(1737.0), n3_24188), Value((X_24258 / (num(w_24251) * 0.37)))}; call(G.noise_261, undefined, t43871, uint32_t(3)); }))))); });
}
// parapet 69166
Value f2702(Value K_24307) { Globals& G = *now_; 
if (truthy(({ const bool t43932 = !(equal(get(({ Value t43930 = get(K_24307, NM(405), SITE(28008)); element(t43930, get(K_24307, NM(406), SITE(28009))); }), NM(1574), SITE(28010)), TX(2037)) || equal(get(({ Value t43931 = get(K_24307, NM(405), SITE(28011)); element(t43931, get(K_24307, NM(408), SITE(28012))); }), NM(1574), SITE(28013)), TX(2037))); t43932 ? Value(t43932) : get(K_24307, NM(162), SITE(28014)); }))) {
return undefined;
}
const Value t43933 = K_24307; needObject(t43933); Value c2_24308 = get(t43933, NM(167), SITE(28015)); Value css12_24309 = get(t43933, NM(268), SITE(28016)); Value mixc17_24310 = get(t43933, NM(269), SITE(28017)); Value L3_24311 = get(t43933, NM(198), SITE(28018)); Value world_24312 = get(t43933, NM(157), SITE(28019)); Value sd_24313 = get(world_24312, NM(144), SITE(28020)); double z_24314 = 41.6; double m3_24315 = ({ Value t43934 = get(K_24307, NM(208), SITE(28021)); (num(t43934) / num(add(Value(z_24314), get(K_24307, NM(319), SITE(28022))))); }); Value xl_24316 = ({ const Value t43935 = K_24307; ({ const Value t43936[] = {get(K_24307, NM(78), SITE(28023)), Value(z_24314)}; invoke(t43935, NM(328), SITE(28024), t43936, uint32_t(2)); }); }); double a2_24317 = (std::floor((({ Value t43937 = get(K_24307, NM(78), SITE(28025)); (num(t43937) - ((num(xl_24316) - num(get(get(K_24307, NM(84), SITE(28026)), NM(7), SITE(28027)))) / m3_24315)); }) / 1.6)) - 1.0); double b_24318 = (std::ceil((num(({ Value t43938 = get(K_24307, NM(78), SITE(28028)); add(t43938, Value(((num(get(K_24307, NM(332), SITE(28029))) - num(xl_24316)) / m3_24315))); })) / 1.6)) + 1.0); Value on13_24319 = ({ const Value t43939[] = {K_24307, TX(2036)}; call(G.share4_2317, undefined, t43939, uint32_t(2)); }); Value col_24320 = ({ const Value t43940 = L3_24311; ({ const Value t43941[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t43940, NM(302), SITE(28030), t43941, uint32_t(1)); }); }); Value l_24321 = Value(array());

{ double j_24335 = a2_24317;
for (; (j_24335 <= b_24318); (j_24335 = (j_24335 + 1.0))) {
{
double X_24336 = (j_24335 * 1.6);
if ((((less(({ const Value t43943[] = {sd_24313, Value(X_24336)}; call(G.edge3_2314, undefined, t43943, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t43944[] = {Value(X_24336)}; call(on13_24319, undefined, t43944, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t43945 = K_24307; ({ const Value t43946[] = {Value(X_24336), Value(20.0)}; invoke(t43945, NM(337), SITE(28031), t43946, uint32_t(2)); }); }))) || less(({ const Value t43947[] = {sd_24313, Value(1760.0), Value(std::floor((X_24336 / 46.0)))}; call(G.hash_260, undefined, t43947, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2703(l_24321, c2_24308, css12_24309, mixc17_24310, col_24320, L3_24311, K_24307, m3_24315, sd_24313);
continue;
}
}
(void)({ const Value t43948 = l_24321; ({ const Value t43949[] = {listed({({ const Value t43950 = K_24307; ({ const Value t43951[] = {Value(X_24336), Value(z_24314)}; invoke(t43950, NM(328), SITE(28032), t43951, uint32_t(2)); }); }), ({ const Value t43952 = K_24307; ({ const Value t43953[] = {({ const Value t43954 = world_24312; ({ const Value t43955[] = {Value(X_24336)}; invoke(t43954, NM(42), SITE(28033), t43955, uint32_t(1)); }); }), Value(z_24314)}; invoke(t43952, NM(329), SITE(28034), t43953, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t43956[] = {sd_24313, Value(1761.0), Value(j_24335)}; call(G.hash_260, undefined, t43956, uint32_t(3)); })))) * m3_24315)), Value(j_24335)})}; invoke(t43948, NM(2), SITE(28035), t43949, uint32_t(1)); }); });
}
} }
(void)f2703(l_24321, c2_24308, css12_24309, mixc17_24310, col_24320, L3_24311, K_24307, m3_24315, sd_24313);
return undefined;
}
// flush2 69169
Value f2703(Value l_24321, Value c2_24308, Value css12_24309, Value mixc17_24310, Value col_24320, Value L3_24311, Value K_24307, double m3_24315, Value sd_24313) { Globals& G = *now_; 
if (less(lengthOf(l_24321, SITE(28036)), Value(3.0), 0)) {
{
(void)({ const double t43957 = 0.0; set(l_24321, NM(55), Value(t43957), SITE(28037)); t43957; });
return undefined;
}
}
(void)({ const Value t43958 = c2_24308; invoke(t43958, NM(186), SITE(28038), nullptr, uint32_t(0)); });
for (Walk t43959(l_24321); t43959.next();) { const Value t43960 = listOf(t43959.now()); Value x_24323 = element(t43960, 0.0); Value y_24324 = element(t43960, 1.0); Value h4_24325 = element(t43960, 2.0);
(void)({ const Value t43961 = c2_24308; ({ const Value t43962[] = {x_24323, Value((num(y_24324) - num(h4_24325)))}; invoke(t43961, NM(192), SITE(28039), t43962, uint32_t(2)); }); });
}
{ double i_24326 = (num(lengthOf(l_24321, SITE(28040))) - 1.0);
for (; (i_24326 >= 0.0); (i_24326 = (i_24326 - 1.0))) {
(void)({ const Value t43964 = c2_24308; ({ const Value t43965[] = {element(element(l_24321, i_24326), 0.0), add(element(element(l_24321, i_24326), 1.0), Value(1.0))}; invoke(t43964, NM(192), SITE(28041), t43965, uint32_t(2)); }); });
} }
(void)({ const Value t43966 = c2_24308; invoke(t43966, NM(191), SITE(28042), nullptr, uint32_t(0)); });
(void)({ const Value t43969 = ({ const Value t43967[] = {({ const Value t43968[] = {col_24320, get(L3_24311, NM(79), SITE(28043)), Value((0.3 * num(get(L3_24311, NM(230), SITE(28044)))))}; call(mixc17_24310, undefined, t43968, uint32_t(3)); })}; call(css12_24309, undefined, t43967, uint32_t(1)); }); set(c2_24308, NM(27), t43969, SITE(28045)); t43969; });
(void)({ const Value t43970 = c2_24308; invoke(t43970, NM(188), SITE(28046), nullptr, uint32_t(0)); });
(void)({ const Value t43973 = ({ const Value t43971[] = {({ const Value t43972[] = {col_24320, G.BLACK2_480, Value(0.45)}; call(mixc17_24310, undefined, t43972, uint32_t(3)); }), Value(0.75)}; call(css12_24309, undefined, t43971, uint32_t(2)); }); set(c2_24308, NM(185), t43973, SITE(28047)); t43973; });
(void)({ const double t43974 = 1.0; set(c2_24308, NM(189), Value(t43974), SITE(28048)); t43974; });
(void)({ const Value t43975 = c2_24308; invoke(t43975, NM(190), SITE(28049), nullptr, uint32_t(0)); });
if (less(get(K_24307, NM(403), SITE(28050)), Value(1.2), 0)) {
{
(void)({ const Value t43976 = c2_24308; invoke(t43976, NM(186), SITE(28051), nullptr, uint32_t(0)); });
for (Walk t43977(l_24321); t43977.next();) { const Value t43978 = listOf(t43977.now()); Value x_24327 = element(t43978, 0.0); Value y_24328 = element(t43978, 1.0); Value h4_24329 = element(t43978, 2.0); Value j_24330 = element(t43978, 3.0);
{
double w_24331 = (1.6 * m3_24315);
(void)({ const Value t43979 = c2_24308; ({ const Value t43980[] = {x_24327, Value((num(y_24328) - (num(h4_24329) * 0.52)))}; invoke(t43979, NM(193), SITE(28052), t43980, uint32_t(2)); }); });
(void)({ const Value t43981 = c2_24308; ({ const Value t43982[] = {add(x_24327, Value(w_24331)), Value((num(y_24328) - (num(h4_24329) * (0.46 + (0.1 * num(({ const Value t43983[] = {sd_24313, Value(1.0), j_24330}; call(G.hash_260, undefined, t43983, uint32_t(3)); })))))))}; invoke(t43981, NM(192), SITE(28053), t43982, uint32_t(2)); }); });
(void)({ const Value t43984 = c2_24308; ({ const Value t43985[] = {add(x_24327, Value((w_24331 * (0.2 + (0.5 * num(({ const Value t43986[] = {sd_24313, Value(2.0), j_24330}; call(G.hash_260, undefined, t43986, uint32_t(3)); }))))))), Value((num(y_24328) - num(h4_24329)))}; invoke(t43984, NM(193), SITE(28054), t43985, uint32_t(2)); }); });
(void)({ const Value t43987 = c2_24308; ({ const Value t43988[] = {add(x_24327, Value((w_24331 * (0.24 + (0.5 * num(({ const Value t43989[] = {sd_24313, Value(2.0), j_24330}; call(G.hash_260, undefined, t43989, uint32_t(3)); }))))))), Value((num(y_24328) - (num(h4_24329) * 0.5)))}; invoke(t43987, NM(192), SITE(28055), t43988, uint32_t(2)); }); });
(void)({ const Value t43990 = c2_24308; ({ const Value t43991[] = {add(x_24327, Value((w_24331 * (0.1 + (0.7 * num(({ const Value t43992[] = {sd_24313, Value(3.0), j_24330}; call(G.hash_260, undefined, t43992, uint32_t(3)); }))))))), Value((num(y_24328) - (num(h4_24329) * 0.5)))}; invoke(t43990, NM(193), SITE(28056), t43991, uint32_t(2)); }); });
(void)({ const Value t43993 = c2_24308; ({ const Value t43994[] = {add(x_24327, Value((w_24331 * (0.1 + (0.7 * num(({ const Value t43995[] = {sd_24313, Value(3.0), j_24330}; call(G.hash_260, undefined, t43995, uint32_t(3)); }))))))), y_24328}; invoke(t43993, NM(192), SITE(28057), t43994, uint32_t(2)); }); });
}
}
(void)({ const Value t43998 = ({ const Value t43996[] = {({ const Value t43997[] = {col_24320, G.BLACK2_480, Value(0.5)}; call(mixc17_24310, undefined, t43997, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K_24307, NM(403), SITE(28058))) / 1.2))))}; call(css12_24309, undefined, t43996, uint32_t(2)); }); set(c2_24308, NM(185), t43998, SITE(28059)); t43998; });
(void)({ const double t43999 = 0.8; set(c2_24308, NM(189), Value(t43999), SITE(28060)); t43999; });
(void)({ const Value t44000 = c2_24308; invoke(t44000, NM(190), SITE(28061), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44001 = c2_24308; invoke(t44001, NM(186), SITE(28062), nullptr, uint32_t(0)); });
for (Walk t44002(l_24321); t44002.next();) { const Value t44003 = listOf(t44002.now()); Value x_24332 = element(t44003, 0.0); Value y_24333 = element(t44003, 1.0); Value h4_24334 = element(t44003, 2.0);
(void)({ const Value t44004 = c2_24308; ({ const Value t44005[] = {x_24332, Value(((num(y_24333) - num(h4_24334)) + 1.2))}; invoke(t44004, NM(192), SITE(28063), t44005, uint32_t(2)); }); });
}
(void)({ const Value t44008 = ({ const Value t44006[] = {({ const Value t44007[] = {col_24320, G.WHITE2_478, Value(0.4)}; call(mixc17_24310, undefined, t44007, uint32_t(3)); }), Value((0.35 * num(get(L3_24311, NM(298), SITE(28064)))))}; call(css12_24309, undefined, t44006, uint32_t(2)); }); set(c2_24308, NM(185), t44008, SITE(28065)); t44008; });
(void)({ const Value t44009 = c2_24308; invoke(t44009, NM(190), SITE(28066), nullptr, uint32_t(0)); });
(void)({ const double t44010 = 0.0; set(l_24321, NM(55), Value(t44010), SITE(28067)); t44010; });
return undefined;
}
// r 75914
Value f2815(Value n3_25117, double i_25104) { Globals& G = *now_; 
return ({ const Value t45767[] = {Value(i_25104), add(Value(8800.0), n3_25117)}; call(G.hash_260, undefined, t45767, uint32_t(2)); });
}
Value w2815(const Call& c) { (void)c; const double i_25104 = num(c.fn->held_()[0]); return Value(f2815(c[0], i_25104)); }
// function 76472
Value w2844(const Call& c) { (void)c;   const Value w_25265 = c.fn->held_()[0]; const double H6_25302 = num(c.fn->held_()[1]);  Value __25305 = c[0]; Value e_25306 = c[1]; 
return listed({listed({Value((num(w_25265) * (0.04 + (0.083 * num(e_25306))))), Value((H6_25302 + 0.3))}), listed({Value((num(w_25265) * (0.045 + (0.083 * num(e_25306))))), Value((H6_25302 + 2.4))})});
}
// function 78991
Value w2929(const Call& c) { (void)c;   const double w_25966 = num(c.fn->held_()[0]);  Value y_25978 = c[0]; 
return listed({listed({Value(0.3), y_25978}), listed({Value((w_25966 - 0.3)), y_25978})});
}
// function 81162
Value w2999(const Call& c) { (void)c;     Value q2_26650 = c[0]; 
return ({ const Value t48987 = get(q2_26650, NM(1616), SITE(31007)); truthy(t48987) ? t48987 : Value(0.0); });
}
// function 81275
Value w3009(const Call& c) { (void)c;   const Value r_26742 = c.fn->held_()[0]; Box* e_26745 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_26736 = c.fn->held_()[2]; const Value n3_26737 = c.fn->held_()[3];  Value a2_26747 = c[0]; 
return f3008(add(a2_26747, Value((num(e_26745->v) * 9.0))), i_26736, n3_26737);
}
// stream3 87714
Value f3101(Value K_27602) { Globals& G = *now_; 
const Value t50911 = K_27602; needObject(t50911); Value c2_27603 = get(t50911, NM(167), SITE(32093)); Value css12_27604 = get(t50911, NM(268), SITE(32094)); Value mixc17_27605 = get(t50911, NM(269), SITE(32095)); Value L3_27606 = get(t50911, NM(198), SITE(32096)); Value PX_27607 = get(t50911, NM(328), SITE(32097)); Value PY_27608 = get(t50911, NM(329), SITE(32098)); Value world_27609 = get(t50911, NM(157), SITE(32099)); Value box10_27610 = get(t50911, NM(84), SITE(32100)); Value right_27611 = get(t50911, NM(332), SITE(32101)); Value f3_27612 = get(t50911, NM(208), SITE(32102)); Value dz_27613 = get(t50911, NM(319), SITE(32103)); double st4_27614 = 8.0; double z1_27615 = 82.0; double z0_27616 = 57.0; double m3_27617 = (num(f3_27612) / num(add(Value(z1_27615), dz_27613))); double a2_27618 = (std::floor((({ Value t50914 = get(K_27602, NM(78), SITE(32104)); (num(t50914) - (({ Value t50913 = ({ const Value t50912[] = {get(K_27602, NM(78), SITE(32105)), Value(z1_27615)}; call(PX_27607, undefined, t50912, uint32_t(2)); }); (num(t50913) - num(get(box10_27610, NM(7), SITE(32106)))); }) / m3_27617)); }) / st4_27614)) - 2.0); double b_27619 = (std::ceil((num(({ Value t50916 = get(K_27602, NM(78), SITE(32107)); add(t50916, Value(((num(right_27611) - num(({ const Value t50915[] = {get(K_27602, NM(78), SITE(32108)), Value(z1_27615)}; call(PX_27607, undefined, t50915, uint32_t(2)); }))) / m3_27617))); })) / st4_27614)) + 2.0); Value sky2_27621 = (truthy(get(L3_27606, NM(352), SITE(32112))) ? ({ const Value t50917[] = {get(L3_27606, NM(308), SITE(32109)), get(L3_27606, NM(13), SITE(32110)), Value(0.3)}; call(mixc17_27605, undefined, t50917, uint32_t(3)); }) : get(L3_27606, NM(308), SITE(32111)));
Box* l_27622 = box(Value(array()));

{ double i_27629 = a2_27618;
for (; (i_27629 <= b_27619); (i_27629 = (i_27629 + 1.0))) {
{
double X_27630 = (i_27629 * st4_27614);
if (f3102(X_27630, K_27602)) {
(void)({ const Value t50919 = l_27622->v; ({ const Value t50920[] = {Value(X_27630)}; invoke(t50919, NM(2), SITE(32113), t50920, uint32_t(1)); }); });
} else {
(void)f3103(l_27622, c2_27603, PX_27607, z1_27615, PY_27608, K_27602, z0_27616, css12_27604, mixc17_27605, L3_27606, sky2_27621);
}
}
} }
(void)f3103(l_27622, c2_27603, PX_27607, z1_27615, PY_27608, K_27602, z0_27616, css12_27604, mixc17_27605, L3_27606, sky2_27621);
if (less(get(L3_27606, NM(230), SITE(32114)), Value(0.9), 1)) {
return undefined;
}
{ double e_27631 = 0.0;
for (; (e_27631 < 3.0); (e_27631 = (e_27631 + 1.0))) {
{
double z_27632 = (77.0 - (e_27631 * 7.0)); double m22_27633 = (num(f3_27612) / num(add(Value(z_27632), dz_27613)));
(void)({ const Value t50922 = c2_27603; invoke(t50922, NM(186), SITE(32115), nullptr, uint32_t(0)); });
{ double i_27634 = std::floor(((a2_27618 * st4_27614) / 11.0));
for (; (i_27634 <= ((b_27619 * st4_27614) / 11.0)); (i_27634 = (i_27634 + 1.0))) {
{
double X_27635 = (num(({ double t50925 = i_27634; add(Value(t50925), ({ const Value t50924[] = {get(world_27609, NM(144), SITE(32116)), Value((1690.0 + e_27631)), Value(i_27634)}; call(G.hash_260, undefined, t50924, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t50926[] = {get(world_27609, NM(144), SITE(32117)), Value((1693.0 + e_27631)), Value(i_27634)}; call(G.hash_260, undefined, t50926, uint32_t(3)); }), Value(0.55), 1) || !f3102(X_27635, K_27602))) {
continue;
}
Value x_27636 = ({ const Value t50927[] = {Value(X_27635), Value(z_27632)}; call(PX_27607, undefined, t50927, uint32_t(2)); }); Value y_27637 = ({ const Value t50928[] = {({ const Value t50929[] = {K_27602, Value(X_27635)}; call(G.levOf_2870, undefined, t50929, uint32_t(2)); }), Value(z_27632)}; call(PY_27608, undefined, t50928, uint32_t(2)); }); double w_27638 = ((2.0 + (3.4 * num(({ const Value t50930[] = {get(world_27609, NM(144), SITE(32118)), Value(1696.0), Value(i_27634), Value(e_27631)}; call(G.hash_260, undefined, t50930, uint32_t(4)); })))) * m22_27633);
(void)({ const Value t50931 = c2_27603; ({ const Value t50932[] = {add(x_27636, Value(w_27638)), y_27637}; invoke(t50931, NM(193), SITE(32119), t50932, uint32_t(2)); }); });
(void)({ const Value t50933 = c2_27603; ({ const Value t50934[] = {add(x_27636, Value((1.4 * std::sin(({ double t50935 = (num(get(K_27602, NM(161), SITE(32120))) * 0.4); (t50935 + i_27634); }))))), y_27637, Value(w_27638), Value(Jmax(0.8, (w_27638 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU44_2832)}; invoke(t50933, NM(187), SITE(32121), t50934, uint32_t(7)); }); });
}
} }
(void)({ const Value t50940 = ({ const Value t50936[] = {({ const Value t50937[] = {({ const Value t50938 = L3_27606; ({ const Value t50939[] = {((e_27631 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t50938, NM(302), SITE(32122), t50939, uint32_t(1)); }); }), get(L3_27606, NM(79), SITE(32123)), Value(0.15)}; call(mixc17_27605, undefined, t50937, uint32_t(3)); }), Value(0.42)}; call(css12_27604, undefined, t50936, uint32_t(2)); }); set(c2_27603, NM(27), t50940, SITE(32124)); t50940; });
(void)({ const Value t50941 = c2_27603; invoke(t50941, NM(188), SITE(32125), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lockSounds 91214
Value f3170(Value w_28232, Value s2_28233) { Globals& G = *now_; 
Value q2_28234 = ({ const Value t52569[] = {w_28232, s2_28233}; call(G.lockAt_2946, undefined, t52569, uint32_t(2)); }); Value S37_28235 = ({ const Value t52571 = q2_28234; !truthy(t52571) ? t52571 : ({ const Value t52570[] = {w_28232, q2_28234}; call(G.stateOf_2953, undefined, t52570, uint32_t(2)); }); });
return (truthy(S37_28235) ? ({ const Value t52574 = ({ const Value t52572 = get(S37_28235, NM(585), SITE(33023)); ({ const Value t52573[] = {Value(0.0)}; invoke(t52572, NM(349), SITE(33024), t52573, uint32_t(1)); }); }); ({ const Value t52575[] = {Value(function(w3171, "", 1, {s2_28233}, 2))}; invoke(t52574, NM(16), SITE(33025), t52575, uint32_t(1)); }); }) : Value(array()));
}
Value w3170(const Call& c) { (void)c;  return Value(f3170(c[0], c[1])); }
// function 93340
Value w3269(const Call& c) { (void)c;   const Value Q6_28830 = c.fn->held_()[0];  Value q2_28845 = c[0]; 
return add(({ const Value t53896 = Q6_28830; ({ const Value t53897[] = {q2_28845}; invoke(t53896, NM(397), SITE(33892), t53897, uint32_t(1)); }); }), Value(0.3));
}
// pools2 93912
Value f3326(Value K_29221, Value Q6_29222, double z_29223) { Globals& G = *now_; 
if (truthy(get(K_29221, NM(1634), SITE(34451)))) {
{
(void)({ const Value t54930 = K_29221; ({ const Value t54931[] = {TX(2246), made(SHAPE(502), {Value(z_29223)})}; invoke(t54930, NM(1634), SITE(34452), t54931, uint32_t(2)); }); });
return undefined;
}
}
double G17_29224 = 90.0; const Value t54933 = listOf(({ const Value t54932[] = {K_29221, Value(z_29223), Value(30.0)}; call(G.span3_3038, undefined, t54932, uint32_t(3)); })); Value x02_29225 = element(t54933, 0.0); Value x12_29226 = element(t54933, 1.0);
{ double i_29227 = std::floor((num(x02_29225) / G17_29224));
for (; ({ double t54935 = i_29227; (t54935 <= std::ceil((num(x12_29226) / G17_29224))); }); (i_29227 = (i_29227 + 1.0))) {
{
if (less(({ const Value t54936[] = {get(Q6_29222, NM(144), SITE(34453)), Value(7660.0), Value(i_29227)}; call(G.hash_260, undefined, t54936, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_29228 = ((i_29227 + 0.5) * G17_29224); double m3_29229 = ({ Value t54937 = get(K_29221, NM(208), SITE(34454)); (num(t54937) / num(add(Value(z_29223), get(K_29221, NM(319), SITE(34455))))); }); Value x_29230 = ({ const Value t54938 = K_29221; ({ const Value t54939[] = {Value(X_29228), Value(z_29223)}; invoke(t54938, NM(328), SITE(34456), t54939, uint32_t(2)); }); }); Value y_29231 = ({ const Value t54940 = K_29221; ({ const Value t54941[] = {({ const Value t54942 = Q6_29222; ({ const Value t54943[] = {Value(X_29228)}; invoke(t54942, NM(397), SITE(34457), t54943, uint32_t(1)); }); }), Value(z_29223)}; invoke(t54940, NM(329), SITE(34458), t54941, uint32_t(2)); }); }); double w_29232 = (16.0 + (12.0 * num(({ const Value t54944[] = {get(Q6_29222, NM(144), SITE(34459)), Value(7661.0), Value(i_29227)}; call(G.hash_260, undefined, t54944, uint32_t(3)); }))));
if ((less(Value((X_29228 - w_29232)), ({ const Value t54945 = Q6_29222; ({ const Value t54946[] = {Value(z_29223)}; invoke(t54945, NM(134), SITE(34460), t54946, uint32_t(1)); }); }), 0) || less(Value((X_29228 + w_29232)), ({ const Value t54947 = Q6_29222; ({ const Value t54948[] = {Value(z_29223)}; invoke(t54947, NM(135), SITE(34461), t54948, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_29233 = ({ const Value t54950 = ({ Value t54949 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t54949, double(i32(Jmod(i_29227, 3.0)) & i32(3.0))); }); truthy(t54950) ? t54950 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_29234 = (0.5 + (0.12 * std::sin(({ double t54951 = (num(get(K_29221, NM(161), SITE(34462))) * 0.4); (t54951 + i_29227); }))));
(void)({ Value t54957 = get(K_29221, NM(167), SITE(34465)); ({ const Value t54956 = ({ const Value t54952 = K_29221; ({ const Value t54953[] = {({ const Value t54954 = K_29221; ({ const Value t54955[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_29233, Value((a2_29234 * 0.6))}; invoke(t54954, NM(269), SITE(34463), t54955, uint32_t(3)); }); })}; invoke(t54952, NM(268), SITE(34464), t54953, uint32_t(1)); }); }); set(t54957, NM(27), t54956, SITE(34466)); t54956; }); });
(void)({ const Value t54958 = get(K_29221, NM(167), SITE(34467)); invoke(t54958, NM(186), SITE(34468), nullptr, uint32_t(0)); });
(void)({ const Value t54959 = get(K_29221, NM(167), SITE(34469)); ({ const Value t54960[] = {x_29230, y_29231, Value((w_29232 * m3_29229)), Value(Jmax(1.5, (2.2 * m3_29229))), Value(0.0), Value(0.0), Value(G.TAU48_3034)}; invoke(t54959, NM(187), SITE(34470), t54960, uint32_t(7)); }); });
(void)({ const Value t54961 = get(K_29221, NM(167), SITE(34471)); invoke(t54961, NM(188), SITE(34472), nullptr, uint32_t(0)); });
(void)({ Value t54967 = get(K_29221, NM(167), SITE(34475)); ({ const Value t54966 = ({ const Value t54962 = K_29221; ({ const Value t54963[] = {({ const Value t54964 = K_29221; ({ const Value t54965[] = {col_29233, G.WHITE19_3035, Value(0.4)}; invoke(t54964, NM(269), SITE(34473), t54965, uint32_t(3)); }); }), Value(0.7)}; invoke(t54962, NM(268), SITE(34474), t54963, uint32_t(2)); }); }); set(t54967, NM(185), t54966, SITE(34476)); t54966; }); });
(void)({ const double t54968 = 0.8; set(get(K_29221, NM(167), SITE(34477)), NM(189), Value(t54968), SITE(34478)); t54968; });
(void)({ const Value t54969 = get(K_29221, NM(167), SITE(34479)); invoke(t54969, NM(190), SITE(34480), nullptr, uint32_t(0)); });
(void)({ const Value t54970[] = {K_29221, x_29230, y_29231, Value(((w_29232 * m3_29229) * 1.6)), col_29233, Value((0.3 * a2_29234))}; call(G.glow3_2533, undefined, t54970, uint32_t(6)); });
}
} }
return undefined;
}
// el2 96588
Value f3484(Value l2_30440, double k_30441, Value c2_30335) { Globals& G = *now_; 
(void)({ const Value t57548 = c2_30335; invoke(t57548, NM(186), SITE(36081), nullptr, uint32_t(0)); });
{ double i_30442 = 0.0;
for (; ({ double t57550 = i_30442; less(Value(t57550), lengthOf(l2_30440, SITE(36082)), 0); }); (void)(i_30442 = (i_30442 + 3.0))) {
{
(void)({ const Value t57551 = c2_30335; ({ const Value t57552[] = {({ Value t57553 = element(l2_30440, i_30442); add(t57553, element(l2_30440, (i_30442 + 2.0))); }), element(l2_30440, (i_30442 + 1.0))}; invoke(t57551, NM(193), SITE(36083), t57552, uint32_t(2)); }); });
(void)({ const Value t57554 = c2_30335; ({ const Value t57555[] = {element(l2_30440, i_30442), element(l2_30440, (i_30442 + 1.0)), element(l2_30440, (i_30442 + 2.0)), Value(Jmax(0.5, (num(element(l2_30440, (i_30442 + 2.0))) * k_30441))), Value(0.0), Value(0.0), Value(G.TAU52_3183)}; invoke(t57554, NM(187), SITE(36084), t57555, uint32_t(7)); }); });
}
} }
(void)({ const Value t57556 = c2_30335; invoke(t57556, NM(188), SITE(36085), nullptr, uint32_t(0)); });
return undefined;
}
// function 97313
Value w3513(const Call& c) { (void)c;   const double X_30636 = num(c.fn->held_()[0]); const double G17_30630 = num(c.fn->held_()[1]);  Value q2_30641 = c[0]; 
return Value(((equal(get(q2_30641, NM(57), SITE(36356)), TX(222)) && less(get(q2_30641, NM(146), SITE(36357)), Value(90.0), 0)) && (std::fabs(((X_30636 + (G17_30630 / 2.0)) - num(get(q2_30641, NM(78), SITE(36358))))) < 26.0)));
}
// function 98166
Value w3525(const Call& c) { (void)c;     Value q2_30720 = c[0]; 
return Value((truthy(get(q2_30720, NM(1668), SITE(36494))) ? 1.0 : 0.0));
}
// till2 98353
Value f3541(Value i_30861, Value j_30862, double g_30863, Value here3_30843, Value H22_30841, Value Y_30828, Value x02_30825, Value SP_30827) { Globals& G = *now_; 
if (!less(element(here3_30843, j_30862), Value(0.5), 1)) {
return null;
}
double a2_30864 = ({ Value t58422 = element(H22_30841, i_30861); (num(t58422) - num(element(Y_30828, i_30861))); }); double b_30865 = ({ Value t58423 = element(H22_30841, j_30862); (num(t58423) - num(element(Y_30828, j_30862))); }); Value t_30866 = ({ const Value t58424[] = {Value(((a2_30864 - g_30863) / ({ const double t58425 = (a2_30864 - b_30865); truthy(t58425) ? t58425 : 1.0; })))}; call(G.clamp4_256, undefined, t58424, uint32_t(1)); });
return listed({add(x02_30825, Value((num(({ const Value t58426[] = {i_30861, j_30862, t_30866}; call(G.mix3_257, undefined, t58426, uint32_t(3)); })) * num(SP_30827)))), ({ const Value t58427[] = {element(Y_30828, i_30861), element(Y_30828, j_30862), t_30866}; call(G.mix3_257, undefined, t58427, uint32_t(3)); }), ({ const Value t58428[] = {element(H22_30841, i_30861), element(H22_30841, j_30862), t_30866}; call(G.mix3_257, undefined, t58428, uint32_t(3)); })});
}
// oldshop_ 99167
Value f3623(Value K_31479, Value P16_31480, Value a2_31481, Value w_31482, Value s2_31483, Value X_31484) { Globals& G = *now_; 
const Value t59819 = K_31479; needObject(t59819); Value L3_31485 = get(t59819, NM(198), SITE(37381)); Value f3_31486 = ({ const Value t59820[] = {K_31479}; call(G.near6_2529, undefined, t59820, uint32_t(1)); }); bool two8_31488 = less(f3624(1.0, s2_31483), Value(0.75), 0); double y_31489 = (two8_31488 ? 5.6 : 3.1); Value wood4_31490 = ({ const Value t59821[] = {({ Value t59822 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t59822, double(i32((num(f3624(2.0, s2_31483)) * 3.0)) | i32(0.0))); })}; call(f3_31486, undefined, t59821, uint32_t(1)); }); Value tile_31491 = ({ const Value t59823[] = {({ Value t59824 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t59824, double(i32((num(f3624(3.0, s2_31483)) * 3.0)) | i32(0.0))); })}; call(f3_31486, undefined, t59823, uint32_t(1)); });
(void)({ const Value t59825 = P16_31480; ({ const Value t59826[] = {add(a2_31481, Value(0.2)), Value(0.0), Value((num(w_31482) - 0.4)), Value(y_31489), ({ const Value t59827[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_31486, undefined, t59827, uint32_t(1)); })}; invoke(t59825, NM(84), SITE(37382), t59826, uint32_t(5)); }); });
(void)({ const Value t59828 = P16_31480; ({ const Value t59829[] = {add(a2_31481, Value(0.2)), Value(0.0), Value((num(w_31482) - 0.4)), Value(0.5), wood4_31490}; invoke(t59828, NM(84), SITE(37383), t59829, uint32_t(5)); }); });
(void)({ Value t59830 = add(a2_31481, Value(0.3)); double t59831 = (num(w_31482) - 0.6); f3593(K_31479, P16_31480, t59830, t59831, 2.9, s2_31483, X_31484, made(SHAPE(188), {Value((num(f3624(4.0, s2_31483)) * 0.8))})); });
if (two8_31488) {
{
(void)({ const Value t59832 = P16_31480; ({ const Value t59833[] = {listed({listed({Value((num(a2_31481) - 0.2)), Value(2.95)}), listed({add(a2_31481, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_31481, w_31482)) - 0.3)), Value(3.6)}), listed({add(add(a2_31481, w_31482), Value(0.2)), Value(2.95)})}), tile_31491}; invoke(t59832, NM(280), SITE(37384), t59833, uint32_t(2)); }); });
(void)({ const Value t59834 = P16_31480; ({ const Value t59835[] = {add(a2_31481, Value(0.8)), Value(4.0), Value((num(w_31482) - 1.6)), Value(1.2), ({ const Value t59836 = K_31479; ({ const Value t59837[] = {({ const Value t59838 = K_31479; ({ const Value t59839[] = {({ const Value t59840 = L3_31485; ({ const Value t59841[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t59840, NM(302), SITE(37385), t59841, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t59842[] = {K_31479, f3624(5.0, s2_31483), Value(0.3)}; call(G.windows2_3262, undefined, t59842, uint32_t(3)); }))))}; invoke(t59838, NM(269), SITE(37386), t59839, uint32_t(3)); }); })}; invoke(t59836, NM(268), SITE(37387), t59837, uint32_t(1)); }); })}; invoke(t59834, NM(84), SITE(37388), t59835, uint32_t(5)); }); });
(void)({ const Value t59843 = P16_31480; ({ const Value t59844[] = {({ Arr* t59845 = array(1); spread(t59845, ({ const Value t59846 = global(NM(181), SITE(37389)); ({ const Value t59847[] = {made(SHAPE(12), {Value(Jmax(4.0, double(i32((num(w_31482) * 1.6)) | i32(0.0))))}), Value(function(w3625, "", 3, {a2_31481, w_31482}, 2))}; invoke(t59846, NM(139), SITE(37390), t59847, uint32_t(2)); }); })); Value{t59845}; }), wood4_31490, Value(1.0)}; invoke(t59843, NM(281), SITE(37391), t59844, uint32_t(3)); }); });
}
}
(void)({ const Value t59848[] = {K_31479, P16_31480, add(a2_31481, Value((num(w_31482) / 2.0))), Value((num(w_31482) - 0.4)), Value(y_31489), Value((two8_31488 ? 2.0 : 1.9)), tile_31491, made(SHAPE(564), {(less(f3624(6.0, s2_31483), Value(0.4), 0) ? TX(213) : TX(208)), Value(0.7), Value(0.5)})}; call(G.roof2_3270, undefined, t59848, uint32_t(8)); });
return undefined;
}
Value w3623(const Call& c) { (void)c;  return Value(f3623(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 99313
Value w3632(const Call& c) { (void)c;     Value v_31545 = c[0]; 
return Value((num(v_31545) * 0.94));
}
// greenboard 99450
Value f3654(Value K_31660, Value P16_31661, double a2_31662, double b_31663, double w_31664, double h4_31665, double X_31666, Value two8_31667) { Globals& G = *now_; if (missing(two8_31667)) two8_31667 = Value(false); 
Value f3_31668 = ({ const Value t60304[] = {K_31660}; call(G.near6_2529, undefined, t60304, uint32_t(1)); }); Value q2_31669 = ({ const Value t60305[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_31668, undefined, t60305, uint32_t(1)); }); double k_31670 = std::fabs(Jround((X_31666 / 119.0))); Value ink2_31671 = ({ const Value t60306 = K_31660; ({ const Value t60307[] = {({ const Value t60308 = K_31660; ({ const Value t60309[] = {({ const Value t60310 = get(K_31660, NM(198), SITE(37567)); ({ const Value t60311[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t60310, NM(302), SITE(37568), t60311, uint32_t(1)); }); }), G.WHITE24_3241, Value((0.5 * num(({ const Value t60312[] = {K_31660}; call(G.eve3_3261, undefined, t60312, uint32_t(1)); }))))}; invoke(t60308, NM(269), SITE(37569), t60309, uint32_t(3)); }); }), Value(0.97)}; invoke(t60306, NM(268), SITE(37570), t60307, uint32_t(2)); }); });
(void)({ const Value t60313 = P16_31661; ({ const Value t60314[] = {Value(a2_31662), Value(b_31663), Value(w_31664), Value(h4_31665), q2_31669}; invoke(t60313, NM(84), SITE(37571), t60314, uint32_t(5)); }); });
(void)({ const Value t60315 = P16_31661; ({ const Value t60316[] = {listed({listed({listed({Value((a2_31662 + 0.12)), Value((b_31663 + 0.12))}), listed({Value(((a2_31662 + w_31664) - 0.12)), Value((b_31663 + 0.12))}), listed({Value(((a2_31662 + w_31664) - 0.12)), Value(((b_31663 + h4_31665) - 0.12))}), listed({Value((a2_31662 + 0.12)), Value(((b_31663 + h4_31665) - 0.12))}), listed({Value((a2_31662 + 0.12)), Value((b_31663 + 0.12))})})}), ink2_31671, Value(Jmax(0.8, (0.05 * num(get(P16_31661, NM(270), SITE(37572))))))}; invoke(t60315, NM(281), SITE(37573), t60316, uint32_t(3)); }); });
Value n3_31672 = element(G.EXITS_3348, Jmod(k_31670, 12.0));
(void)({ const Value t60317 = P16_31661; ({ const Value t60318[] = {n3_31672, Value((a2_31662 + (w_31664 * 0.56))), Value((b_31663 + (h4_31665 * (truthy(two8_31667) ? 0.56 : 0.42)))), Value(Jmin((h4_31665 * 0.4), ((w_31664 * 0.62) / num(lengthOf(n3_31672, SITE(37574)))))), ink2_31671}; invoke(t60317, NM(39), SITE(37575), t60318, uint32_t(5)); }); });
if (truthy(two8_31667)) {
(void)({ const Value t60319 = P16_31661; ({ const Value t60320[] = {element(G.EXITS_3348, Jmod((k_31670 + 5.0), 12.0)), Value((a2_31662 + (w_31664 * 0.56))), Value((b_31663 + (h4_31665 * 0.14))), Value(Jmin((h4_31665 * 0.3), ((w_31664 * 0.5) / 3.0))), ink2_31671}; invoke(t60319, NM(39), SITE(37576), t60320, uint32_t(5)); }); });
}
(void)({ const Value t60321 = P16_31661; ({ const Value t60322[] = {Value((a2_31662 + 0.3)), Value((b_31663 + (h4_31665 * 0.62))), Value((w_31664 * 0.16)), Value((h4_31665 * 0.24)), ({ const Value t60323 = K_31660; ({ const Value t60324[] = {({ const Value t60325 = get(K_31660, NM(198), SITE(37577)); ({ const Value t60326[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t60325, NM(302), SITE(37578), t60326, uint32_t(1)); }); })}; invoke(t60323, NM(268), SITE(37579), t60324, uint32_t(1)); }); })}; invoke(t60321, NM(84), SITE(37580), t60322, uint32_t(5)); }); });
(void)({ const Value t60327 = P16_31661; ({ const Value t60328[] = {Value(toStr(Value((Jmod(k_31670, 28.0) + 1.0)))), Value(((a2_31662 + 0.3) + (w_31664 * 0.08))), Value((b_31663 + (h4_31665 * 0.66))), Value((h4_31665 * 0.18)), ({ const Value t60329 = K_31660; ({ const Value t60330[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t60329, NM(268), SITE(37581), t60330, uint32_t(1)); }); })}; invoke(t60327, NM(39), SITE(37582), t60328, uint32_t(5)); }); });
(void)({ const Value t60331 = P16_31661; ({ const Value t60332[] = {listed({listed({Value((a2_31662 + (w_31664 * 0.1))), Value((b_31663 + (h4_31665 * 0.14)))}), listed({Value((a2_31662 + (w_31664 * 0.1))), Value((b_31663 + (h4_31665 * 0.34)))}), listed({Value((a2_31662 + (w_31664 * 0.06))), Value((b_31663 + (h4_31665 * 0.34)))}), listed({Value((a2_31662 + (w_31664 * 0.12))), Value((b_31663 + (h4_31665 * 0.5)))}), listed({Value((a2_31662 + (w_31664 * 0.18))), Value((b_31663 + (h4_31665 * 0.34)))}), listed({Value((a2_31662 + (w_31664 * 0.14))), Value((b_31663 + (h4_31665 * 0.34)))}), listed({Value((a2_31662 + (w_31664 * 0.14))), Value((b_31663 + (h4_31665 * 0.14)))})}), ink2_31671, Value(false)}; invoke(t60331, NM(280), SITE(37583), t60332, uint32_t(3)); }); });
return undefined;
}
// traincar 99546
Value f3661(Value K_31729, Value x_31730, Value y_31731, double m3_31732, Value q2_31733, Value dir_31734, double end_31735, double e_31736, Value o_31737) { Globals& G = *now_; if (missing(o_31737)) o_31737 = Value(object()); 
const Value t60504 = K_31729; needObject(t60504); Value c2_31738 = get(t60504, NM(167), SITE(37669)); Value L3_31739 = get(t60504, NM(198), SITE(37670)); Value css12_31740 = get(t60504, NM(268), SITE(37671)); Value P16_31741 = ({ const Value t60505[] = {K_31729, x_31730, y_31731, Value(m3_31732), ({ const Value t60506[] = {get(K_31729, NM(49), SITE(37672)), Value(0.55)}; call(css12_31740, undefined, t60506, uint32_t(2)); })}; call(G.pen6_3252, undefined, t60505, uint32_t(5)); }); Value f3_31742 = ({ const Value t60507[] = {K_31729}; call(G.near6_2529, undefined, t60507, uint32_t(1)); }); double h4_31743 = 3.62; double w_31744 = 9.85;
(void)({ const Value t60508 = P16_31741; ({ const Value t60509[] = {Value((-w_31744)), Value(0.55), Value((2.0 * w_31744)), Value((h4_31743 - 0.75)), ({ const Value t60510[] = {({ const Value t60511 = get(o_31737, NM(6), SITE(37673)); truthy(t60511) ? t60511 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_31742, undefined, t60510, uint32_t(1)); })}; invoke(t60508, NM(84), SITE(37674), t60509, uint32_t(5)); }); });
(void)({ const Value t60512 = P16_31741; ({ const Value t60513[] = {Value((-w_31744)), Value(((h4_31743 - 0.75) + 0.5)), Value((2.0 * w_31744)), Value(0.28), ({ const Value t60514[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_31742, undefined, t60514, uint32_t(1)); }), Value(false)}; invoke(t60512, NM(84), SITE(37675), t60513, uint32_t(6)); }); });
if (!equal(get(o_31737, NM(694), SITE(37676)), Value(false))) {
(void)({ const Value t60515 = P16_31741; ({ const Value t60516[] = {Value((-w_31744)), Value(2.95), Value((2.0 * w_31744)), Value(0.34), ({ const Value t60517[] = {q2_31733}; call(f3_31742, undefined, t60517, uint32_t(1)); }), Value(false)}; invoke(t60515, NM(84), SITE(37677), t60516, uint32_t(6)); }); });
}
(void)({ const Value t60518 = P16_31741; ({ const Value t60519[] = {Value(((-w_31744) + 0.5)), Value(0.1), Value(((2.0 * w_31744) - 1.0)), Value(0.5), ({ const Value t60520[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_31742, undefined, t60520, uint32_t(1)); }), Value(false)}; invoke(t60518, NM(84), SITE(37678), t60519, uint32_t(6)); }); });
Value g_31745 = ({ const Value t60521[] = {({ const Value t60522 = K_31729; ({ const Value t60523[] = {({ const Value t60524 = L3_31739; ({ const Value t60525[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t60524, NM(302), SITE(37679), t60525, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t60526[] = {K_31729}; call(G.eve3_3261, undefined, t60526, uint32_t(1)); }))))}; invoke(t60522, NM(269), SITE(37680), t60523, uint32_t(3)); }); })}; call(css12_31740, undefined, t60521, uint32_t(1)); });
(void)({ const Value t60527 = c2_31738; invoke(t60527, NM(186), SITE(37681), nullptr, uint32_t(0)); });
{ double j_31746 = 0.0;
for (; (j_31746 < 4.0); (j_31746 = (j_31746 + 1.0))) {
{
double a2_31747 = (((-w_31744) + 1.6) + (j_31746 * 4.95));
(void)({ const Value t60529 = c2_31738; ({ const Value t60530[] = {({ const Value t60531 = P16_31741; ({ const Value t60532[] = {Value((a2_31747 + 1.9))}; invoke(t60531, NM(122), SITE(37682), t60532, uint32_t(1)); }); }), ({ const Value t60533 = P16_31741; ({ const Value t60534[] = {Value(2.72)}; invoke(t60533, NM(276), SITE(37683), t60534, uint32_t(1)); }); }), Value((2.0 * m3_31732)), Value((1.05 * m3_31732))}; invoke(t60529, NM(250), SITE(37684), t60530, uint32_t(4)); }); });
}
} }
(void)({ const Value t60535 = g_31745; set(c2_31738, NM(27), t60535, SITE(37685)); t60535; });
(void)({ const Value t60536 = c2_31738; invoke(t60536, NM(188), SITE(37686), nullptr, uint32_t(0)); });
(void)({ const Value t60537 = c2_31738; invoke(t60537, NM(186), SITE(37687), nullptr, uint32_t(0)); });
{ double j_31748 = 0.0;
for (; (j_31748 < 4.0); (j_31748 = (j_31748 + 1.0))) {
{
double a2_31749 = (((-w_31744) + 1.5) + (j_31748 * 4.95));
(void)({ const Value t60539 = c2_31738; ({ const Value t60540[] = {({ const Value t60541 = P16_31741; ({ const Value t60542[] = {Value(a2_31749)}; invoke(t60541, NM(122), SITE(37688), t60542, uint32_t(1)); }); }), ({ const Value t60543 = P16_31741; ({ const Value t60544[] = {Value(2.75)}; invoke(t60543, NM(276), SITE(37689), t60544, uint32_t(1)); }); }), Value((0.62 * m3_31732)), Value((1.1 * m3_31732))}; invoke(t60539, NM(250), SITE(37690), t60540, uint32_t(4)); }); });
(void)({ const Value t60545 = c2_31738; ({ const Value t60546[] = {({ const Value t60547 = P16_31741; ({ const Value t60548[] = {Value((a2_31749 + 0.7))}; invoke(t60547, NM(122), SITE(37691), t60548, uint32_t(1)); }); }), ({ const Value t60549 = P16_31741; ({ const Value t60550[] = {Value(2.75)}; invoke(t60549, NM(276), SITE(37692), t60550, uint32_t(1)); }); }), Value((0.62 * m3_31732)), Value((1.1 * m3_31732))}; invoke(t60545, NM(250), SITE(37693), t60546, uint32_t(4)); }); });
}
} }
(void)({ const Value t60551 = c2_31738; invoke(t60551, NM(188), SITE(37694), nullptr, uint32_t(0)); });
if ((m3_31732 > 4.0)) {
{
Value l_31750 = Value(array());
{ double j_31751 = 0.0;
for (; (j_31751 < 4.0); (j_31751 = (j_31751 + 1.0))) {
{
double a2_31752 = (((-w_31744) + 1.42) + (j_31751 * 4.95));
(void)({ const Value t60553 = P16_31741; ({ const Value t60554[] = {Value(a2_31752), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_31737, NM(694), SITE(37695)), Value(false)) ? ({ const Value t60555[] = {q2_31733}; call(f3_31742, undefined, t60555, uint32_t(1)); }) : TX(399))}; invoke(t60553, NM(84), SITE(37696), t60554, uint32_t(5)); }); });
if (!equal(get(o_31737, NM(694), SITE(37697)), Value(false))) {
(void)({ const Value t60556 = P16_31741; ({ const Value t60557[] = {Value(a2_31752), Value(0.7), Value(1.48), Value(0.85), ({ const Value t60558[] = {q2_31733}; call(f3_31742, undefined, t60558, uint32_t(1)); }), Value(false)}; invoke(t60556, NM(84), SITE(37698), t60557, uint32_t(6)); }); });
}
(void)({ const Value t60559 = l_31750; ({ const Value t60560[] = {listed({listed({Value((a2_31752 + 0.74)), Value(0.7)}), listed({Value((a2_31752 + 0.74)), Value(2.9)})})}; invoke(t60559, NM(2), SITE(37699), t60560, uint32_t(1)); }); });
}
} }
(void)({ const Value t60561 = P16_31741; ({ const Value t60562[] = {l_31750, ({ const Value t60563[] = {get(K_31729, NM(49), SITE(37700)), Value(0.4)}; call(css12_31740, undefined, t60563, uint32_t(2)); }), Value(0.7)}; invoke(t60561, NM(281), SITE(37701), t60562, uint32_t(3)); }); });
}
}
if (truthy(end_31735)) {
{
double d_31753 = (end_31735 * num(dir_31734));
(void)({ const Value t60564 = P16_31741; ({ const Value t60565[] = {listed({listed({Value((d_31753 * w_31744)), Value(0.5)}), listed({Value((d_31753 * (w_31744 + 0.1))), Value((h4_31743 - 0.3))}), listed({Value((d_31753 * (w_31744 - 1.0))), Value((h4_31743 - 0.3))}), listed({Value((d_31753 * (w_31744 - 1.0))), Value(0.5)})}), ({ const Value t60566[] = {q2_31733}; call(f3_31742, undefined, t60566, uint32_t(1)); })}; invoke(t60564, NM(280), SITE(37702), t60565, uint32_t(2)); }); });
(void)({ const Value t60567 = P16_31741; ({ const Value t60568[] = {listed({listed({Value((d_31753 * (w_31744 + 0.08))), Value(1.6)}), listed({Value((d_31753 * (w_31744 + 0.08))), Value(3.0)}), listed({Value((d_31753 * (w_31744 - 0.8))), Value(3.0)}), listed({Value((d_31753 * (w_31744 - 0.8))), Value(1.6)})}), ({ const Value t60569[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_31742, undefined, t60569, uint32_t(1)); })}; invoke(t60567, NM(280), SITE(37703), t60568, uint32_t(2)); }); });
if (less(({ const Value t60570[] = {K_31729}; call(G.eve3_3261, undefined, t60570, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t60571[] = {K_31729, ({ const Value t60572 = P16_31741; ({ const Value t60573[] = {Value((d_31753 * w_31744))}; invoke(t60572, NM(122), SITE(37704), t60573, uint32_t(1)); }); }), ({ const Value t60574 = P16_31741; ({ const Value t60575[] = {Value(1.2)}; invoke(t60574, NM(276), SITE(37705), t60575, uint32_t(1)); }); }), Value((((end_31735 > 0.0) ? 5.0 : 2.0) * m3_31732)), ((end_31735 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED16_3245), Value((0.7 * num(({ const Value t60576[] = {K_31729}; call(G.eve3_3261, undefined, t60576, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t60571, uint32_t(6)); });
}
}
}
if ((Jmod(e_31736, 3.0) == 1.0)) {
(void)({ const Value t60577 = P16_31741; ({ const Value t60578[] = {listed({listed({listed({Value((-1.4)), Value(h4_31743)}), listed({Value(0.0), Value((h4_31743 + 1.3))}), listed({Value(1.4), Value(h4_31743)})}), listed({listed({Value((-0.9)), Value((h4_31743 + 1.3))}), listed({Value(0.9), Value((h4_31743 + 1.3))})})}), ({ const Value t60579[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_31742, undefined, t60579, uint32_t(1)); }), Value(1.2)}; invoke(t60577, NM(281), SITE(37706), t60578, uint32_t(3)); }); });
}
return undefined;
}
// function 100283
Value w3723(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_32168 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_32156 = c.fn->held_()[1]; const Value P16_32159 = c.fn->held_()[2]; const Value d_32171 = c.fn->held_()[3]; const double k_32169 = num(c.fn->held_()[4]); const double y_32170 = num(c.fn->held_()[5]); const Value s2_32163 = c.fn->held_()[6];   
if (!truthy(q2_32168->v)) {
return undefined;
}
(void)({ const Value t61707[] = {K_32156, P16_32159, Value((((num(d_32171) * 4.5) * k_32169) - (0.8 * k_32169))), Value(((3.4 * k_32169) + y_32170)), Value((1.6 * k_32169)), Value((1.0 * k_32169)), ({ const Value t61708[] = {({ const Value t61709 = get(G.WORD_3258, NM(1008), SITE(38267)); ({ const Value t61710[] = {Value(function(w3724, "", 1, {}, 2))}; invoke(t61709, NM(53), SITE(38268), t61710, uint32_t(1)); }); }), ({ const Value t61711[] = {s2_32163, q2_32168->v, add(d_32171, Value(2.0))}; call(G.hash_260, undefined, t61711, uint32_t(3)); })}; call(G.pickOf3_3316, undefined, t61708, uint32_t(2)); }), ({ Value t61713 = G.BAND_3248; element(t61713, ({ const Value t61712[] = {add(add(s2_32163, Value((num(q2_32168->v) * 2.0))), d_32171), Value(8.0)}; call(G.mod2_3315, undefined, t61712, uint32_t(2)); })); }), made(SHAPE(555), {Value(0.8)})}; call(G.plate4_3267, undefined, t61707, uint32_t(9)); });
if (less(q2_32168->v, Value(5.0), 0)) {
(void)({ const Value t61714[] = {K_32156, P16_32159, Value(((num(d_32171) * 2.4) * k_32169)), Value(((6.0 * k_32169) + y_32170)), Value((0.7 * k_32169)), Value((0.9 * k_32169)), TX(2)}; call(G.chochin_3274, undefined, t61714, uint32_t(7)); });
}
return undefined;
}
// gasholder 100730
Value f3755(Value K_32500, Value i_32501, Value T5_32502) { Globals& G = *now_; 
Value P16_32503 = ({ const Value t62731[] = {K_32500, T5_32502}; call(G.at7_3368, undefined, t62731, uint32_t(2)); }); Value q2_32504 = get(T5_32502, NM(275), SITE(38750)); double side7_32505 = ((({ Value t62732 = get(K_32500, NM(787), SITE(38751)); !equal(t62732, ({ 0.0; undefined; })); }) && ({ Value t62735 = get(K_32500, NM(787), SITE(38752)); less(t62735, ({ const Value t62733 = P16_32503; ({ const Value t62734[] = {Value(0.0)}; invoke(t62733, NM(122), SITE(38753), t62734, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t62736(listed({Value((-24.0)), Value(24.0)})); t62736.next();) { Value a2_32506 = t62736.now();
{
(void)({ const Value t62737 = P16_32503; ({ const Value t62738[] = {Value((num(a2_32506) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t62739[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_32504, undefined, t62739, uint32_t(1)); })}; invoke(t62737, NM(84), SITE(38754), t62738, uint32_t(5)); }); });
(void)({ const Value t62740 = P16_32503; ({ const Value t62741[] = {a2_32506, Value(19.0), Value(16.0), ({ const Value t62742[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_32504, undefined, t62742, uint32_t(1)); })}; invoke(t62740, NM(267), SITE(38755), t62741, uint32_t(4)); }); });
(void)({ const Value t62743 = P16_32503; ({ const Value t62744[] = {({ const Value t62745 = global(NM(181), SITE(38756)); ({ const Value t62746[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3756, "", 2, {a2_32506}, 2))}; invoke(t62745, NM(139), SITE(38757), t62746, uint32_t(2)); }); }), ({ const Value t62747[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_32504, undefined, t62747, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P16_32503, NM(270), SITE(38758))))))}; invoke(t62743, NM(281), SITE(38759), t62744, uint32_t(3)); }); });
(void)({ const Value t62748 = P16_32503; ({ const Value t62749[] = {({ const Value t62752 = ({ const Value t62750 = listed({Value(1.0), Value(2.0)}); ({ const Value t62751[] = {Value(function(w3757, "", 1, {a2_32506}, 2))}; invoke(t62750, NM(16), SITE(38760), t62751, uint32_t(1)); }); }); ({ const Value t62753[] = {({ const Value t62754 = listed({Value(1.0), Value(2.0)}); ({ const Value t62755[] = {Value(function(w3758, "", 1, {a2_32506}, 2))}; invoke(t62754, NM(16), SITE(38761), t62755, uint32_t(1)); }); })}; invoke(t62752, NM(418), SITE(38762), t62753, uint32_t(1)); }); }), ({ const Value t62756[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_32504, undefined, t62756, uint32_t(1)); }), Value(1.0)}; invoke(t62748, NM(281), SITE(38763), t62749, uint32_t(3)); }); });
(void)({ const Value t62757 = P16_32503; ({ const Value t62758[] = {listed({listed({listed({Value((num(a2_32506) - 15.6)), Value(21.0)}), listed({Value((num(a2_32506) - 19.0)), Value(12.0)}), listed({Value((num(a2_32506) - 17.0)), Value(6.0)}), listed({Value((num(a2_32506) - 19.0)), Value(0.7)})})}), ({ const Value t62759[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_32504, undefined, t62759, uint32_t(1)); }), Value(1.4)}; invoke(t62757, NM(281), SITE(38764), t62758, uint32_t(3)); }); });
for (Walk t62760(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t62760.next();) { const Value t62761 = listOf(t62760.now()); Value y_32511 = element(t62761, 0.0); Value r_32512 = element(t62761, 1.0);
(void)({ const Value t62762 = P16_32503; ({ const Value t62763[] = {listed({listed({Value((num(a2_32506) - num(r_32512))), y_32511}), listed({a2_32506, Value((num(y_32511) - 1.6)), add(a2_32506, r_32512), y_32511})}), null, ({ const Value t62764[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_32504, undefined, t62764, uint32_t(1)); })}; invoke(t62762, NM(518), SITE(38765), t62763, uint32_t(3)); }); });
}
(void)({ const Value t62765 = P16_32503; ({ const Value t62766[] = {listed({listed({add(a2_32506, Value((side7_32505 * 13.4))), Value(27.0)}), listed({add(a2_32506, Value((side7_32505 * 15.2))), Value(20.0), add(a2_32506, Value((side7_32505 * 12.0))), Value(9.0)}), listed({add(a2_32506, Value((side7_32505 * 11.4))), Value(19.0), add(a2_32506, Value((side7_32505 * 13.4))), Value(27.0)})}), ({ const Value t62767 = K_32500; ({ const Value t62768[] = {({ const Value t62769 = K_32500; ({ const Value t62770[] = {get(get(K_32500, NM(198), SITE(38766)), NM(308), SITE(38767)), G.WHITE24_3241, Value(0.3)}; invoke(t62769, NM(269), SITE(38768), t62770, uint32_t(3)); }); }), Value((0.22 * num(get(get(K_32500, NM(198), SITE(38769)), NM(298), SITE(38770)))))}; invoke(t62767, NM(268), SITE(38771), t62768, uint32_t(2)); }); }), Value(false)}; invoke(t62765, NM(518), SITE(38772), t62766, uint32_t(3)); }); });
}
}
if (less(({ const Value t62771[] = {K_32500}; call(G.eve3_3261, undefined, t62771, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t62772 = T5_32502; ({ const Value t62773[] = {({ const Value t62774 = P16_32503; ({ const Value t62775[] = {Value((-24.0))}; invoke(t62774, NM(122), SITE(38773), t62775, uint32_t(1)); }); }), ({ const Value t62776 = P16_32503; ({ const Value t62777[] = {Value(35.0)}; invoke(t62776, NM(276), SITE(38774), t62777, uint32_t(1)); }); }), Value(1.8), G.RED16_3245}; invoke(t62772, NM(231), SITE(38775), t62773, uint32_t(4)); }); });
(void)({ const Value t62778 = T5_32502; ({ const Value t62779[] = {({ const Value t62780 = P16_32503; ({ const Value t62781[] = {Value(24.0)}; invoke(t62780, NM(122), SITE(38776), t62781, uint32_t(1)); }); }), ({ const Value t62782 = P16_32503; ({ const Value t62783[] = {Value(35.0)}; invoke(t62782, NM(276), SITE(38777), t62783, uint32_t(1)); }); }), Value(1.8), G.RED16_3245}; invoke(t62778, NM(231), SITE(38778), t62779, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3755(const Call& c) { (void)c;  return Value(f3755(c[0], c[1], c[2])); }
// function 101793
Value w3775(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_32618 = c.fn->held_()[0]; const Value b_32619 = c.fn->held_()[1]; const Value world_32611 = c.fn->held_()[2];  Value X_32620 = c[0]; 
return Value(((less(X_32620, a2_32618, 1) && less(X_32620, b_32619, 0)) && less(({ const Value t63071[] = {get(world_32611, NM(144), SITE(38926)), Value(4811.0), Value((num(X_32620) / 260.0))}; call(G.noise_261, undefined, t63071, uint32_t(3)); }), Value((-0.05)), 1)));
}
// brookAt 105403
Value f3899(Value land2_33715, Value b_33716, double z_33717, Value side7_33718) { Globals& G = *now_; 
if (less(get(b_33716, NM(485), SITE(39865)), Value(15.0), 0)) {
return null;
}
Value M7_33719 = ({ const Value t64782 = land2_33715; Value t64781 = get(t64782, NM(1717), SITE(39866)); if (!truthy(t64781)) { t64781 = construct(global(NM(428), SITE(39868)), nullptr, uint32_t(0)); set(t64782, NM(1717), t64781, SITE(39867)); } t64781; }); double key7_33720 = (num(get(b_33716, NM(78), SITE(39869))) * num(side7_33718));
Value end_33721 = ({ const Value t64783 = M7_33719; ({ const Value t64784[] = {Value(key7_33720)}; invoke(t64783, NM(203), SITE(39870), t64784, uint32_t(1)); }); }); double c2_33722 = (num(({ Value t64785 = get(b_33716, NM(78), SITE(39871)); add(t64785, get(b_33716, NM(76), SITE(39872))); })) / 2.0); Value bend3_33723 = ({ const Value t64786[] = {b_33716}; call(G.winds_3553, undefined, t64786, uint32_t(1)); });
if (({ Value t64787 = end_33721; equal(t64787, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_33719, NM(204), SITE(39873)), Value(60.0), 1)) {
(void)({ const Value t64788 = M7_33719; invoke(t64788, NM(205), SITE(39874), nullptr, uint32_t(0)); });
}
(void)(end_33721 = Value(38.0));
while ((less(end_33721, Value(900.0), 0) && ({ Value t64795 = ({ const Value t64789 = land2_33715; ({ const Value t64790[] = {({ Value t64794 = add(Value(c2_33722), ({ const Value t64791 = land2_33715; ({ const Value t64792[] = {b_33716, end_33721, side7_33718}; invoke(t64791, NM(621), SITE(39875), t64792, uint32_t(3)); }); })); add(t64794, ({ const Value t64793[] = {end_33721}; call(bend3_33723, undefined, t64793, uint32_t(1)); })); }), end_33721, side7_33718}; invoke(t64789, NM(338), SITE(39876), t64790, uint32_t(3)); }); }); less(t64795, Value((num(get(b_33716, NM(485), SITE(39877))) * 0.45)), 3); }))) {
(void)(end_33721 = Value((num(end_33721) * 1.09)));
}
(void)({ const Value t64796 = M7_33719; ({ const Value t64797[] = {Value(key7_33720), end_33721}; invoke(t64796, NM(206), SITE(39878), t64797, uint32_t(2)); }); });
}
}
return (less(Value(z_33717), end_33721, 0) ? ({ Value t64801 = add(Value(c2_33722), ({ const Value t64798 = land2_33715; ({ const Value t64799[] = {b_33716, Value(z_33717), side7_33718}; invoke(t64798, NM(621), SITE(39879), t64799, uint32_t(3)); }); })); add(t64801, ({ const Value t64800[] = {Value(z_33717)}; call(bend3_33723, undefined, t64800, uint32_t(1)); })); }) : null);
}
// function 105645
Value w3930(const Call& c) { (void)c;     Value l_33952 = c[0]; 
return ({ const Value t65311 = l_33952; ({ const Value t65312[] = {Value(function(w3931, "", 1, {}, 2))}; invoke(t65311, NM(16), SITE(40273), t65312, uint32_t(1)); }); });
}
// function 105690
Value w3940(const Call& c) { (void)c;   const Value o_33997 = c.fn->held_()[0];   
return get(o_33997, NM(493), SITE(40315));
}
// function 107229
Value w4083(const Call& c) { Globals& G = *now_; (void)c;     Value q2_34856 = c[0]; 
return ({ const Value t67148[] = {q2_34856}; call(G.niche_383, undefined, t67148, uint32_t(1)); });
}
// h4 107581
Value f4117(double e_35209, double n3_35161) { Globals& G = *now_; 
return ({ const Value t67330[] = {Value(411.0), Value(n3_35161), Value(e_35209)}; call(G.hash_260, undefined, t67330, uint32_t(3)); });
}
// function 109827
Value w4155(const Call& c) { (void)c;   const Value L3_35361 = c.fn->held_()[0]; const Value out10_35360 = c.fn->held_()[1];  Value i_35460 = c[0]; Value X_35461 = c[1]; Value h4_35462 = c[2]; 
for (Walk t67711(listed({listed({add(L3_35361, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t67711.next();) { const Value t67712 = listOf(t67711.now()); Value o0_35463 = element(t67712, 0.0); Value w0_35464 = element(t67712, 1.0); Value j_35465 = element(t67712, 2.0);
if (less(({ const Value t67713[] = {j_35465}; call(h4_35462, undefined, t67713, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_35466 = (1.0 + (2.1 * num(({ const Value t67714[] = {j_35465, Value(1.0)}; call(h4_35462, undefined, t67714, uint32_t(2)); })))); double l_35467 = (1.3 + (5.2 * Jpow(num(({ const Value t67715[] = {j_35465, Value(2.0)}; call(h4_35462, undefined, t67715, uint32_t(2)); })), 1.5)));
(void)({ Value t67721 = add(X_35461, Value((3.0 * num(({ const Value t67716[] = {j_35465, Value(3.0)}; call(h4_35462, undefined, t67716, uint32_t(2)); }))))); Value t67722 = add(o0_35463, Value(({ double t67718 = (num(w0_35464) - w_35466); (t67718 * num(({ const Value t67717[] = {j_35465, Value(4.0)}; call(h4_35462, undefined, t67717, uint32_t(2)); }))); }))); Value t67723 = ({ Value t67720 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t67720, double(i32((num(({ const Value t67719[] = {j_35465, Value(5.0)}; call(h4_35462, undefined, t67719, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f4150(t67721, l_35467, t67722, w_35466, t67723, Value(function(w4156, "", 0, {h4_35462, j_35465}, 2)), MISSING, out10_35360); });
}
}
}
return undefined;
}
// put7 110060
Value f4185(Value p_35659, double nx_35660, double nz_35661, double h4_35662, Value c2_35663, Value V5_35642) { 
return ({ const Value t67996 = V5_35642; ({ const Value t67997[] = {element(p_35659, 0.0), element(p_35659, 1.0), element(p_35659, 2.0), Value(nx_35660), Value(nz_35661), Value(h4_35662), c2_35663}; invoke(t67996, NM(2), SITE(41823), t67997, uint32_t(7)); }); });
}
// apart3 112568
Value f4274(Value l_36442) { 
Value box10_36443 = ({ const Value t69414 = l_36442; ({ const Value t69415[] = {Value(function(w4275, "", 1, {}, 2))}; invoke(t69414, NM(16), SITE(42879), t69415, uint32_t(1)); }); }); double G17_36445 = 0.05;
Value by3_36447 = ({ const Value t69420 = ({ const Value t69418 = ({ const Value t69416 = l_36442; ({ const Value t69417[] = {Value(function(w4279, "", 2, {}, 2))}; invoke(t69416, NM(16), SITE(42880), t69417, uint32_t(1)); }); }); ({ const Value t69419[] = {Value(function(w4280, "", 1, {l_36442}, 2))}; invoke(t69418, NM(53), SITE(42881), t69419, uint32_t(1)); }); }); ({ const Value t69421[] = {Value(function(w4281, "", 2, {l_36442}, 2))}; invoke(t69420, NM(68), SITE(42882), t69421, uint32_t(1)); }); });
(void)({ const Value t69422 = by3_36447; ({ const Value t69423[] = {Value(function(w4282, "", 2, {l_36442, by3_36447, Value(G17_36445), box10_36443}, 2))}; invoke(t69422, NM(21), SITE(42883), t69423, uint32_t(1)); }); });
return undefined;
}
// hull32 112865
Value w4321(const Call& c) { Globals& G = *now_; (void)c;   Box* B13_36571 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36572 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_36559 = c.fn->held_()[2]; Box* col_36570 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_36549 = c.fn->held_()[4]; Box* ex_36566 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_36567 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V5_36541 = c.fn->held_()[7]; Box* at15_36565 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_36631 = 12.0; Value z_36632 = add(B13_36571->v, Value((num(D10_36572->v) / 2.0))); Value xs_36634 = ({ const Value t69882 = global(NM(181), SITE(43342)); ({ const Value t69883[] = {made(SHAPE(12), {Value((N8_36631 + 1.0))}), Value(function(w4323, "", 2, {s2_36559, Value(N8_36631)}, 2))}; invoke(t69882, NM(139), SITE(43343), t69883, uint32_t(2)); }); });
{ double i_36640 = 0.0;
for (; (i_36640 < N8_36631); (i_36640 = (i_36640 + 1.0))) {
{
Value a2_36641 = element(xs_36634, i_36640); Value b_36642 = element(xs_36634, (i_36640 + 1.0)); double ha_36643 = f4322(a2_36641, s2_36559, D10_36572); double hb_36644 = f4322(b_36642, s2_36559, D10_36572); double g_36645 = Jhypot((num(b_36642) - num(a2_36641)), (hb_36644 - ha_36643)); double nx_36646 = ((ha_36643 - hb_36644) / g_36645); double nz_36647 = ((num(b_36642) - num(a2_36641)) / g_36645);
for (Walk t69885(({ const Value t69886[] = {get(s2_36559, NM(259), SITE(43344))}; call(G.pieces2_3826, undefined, t69886, uint32_t(1)); })); t69885.next();) { Value p2_36650 = t69885.now();
{
Value q2_36651 = ({ const Value t69887[] = {p2_36650, listed({a2_36641, Value(0.0)}), listed({a2_36641, Value(1.0)}), Value((-1.0))}; call(G.half_3824, undefined, t69887, uint32_t(4)); });
(void)(q2_36651 = ({ const Value t69889 = q2_36651; !truthy(t69889) ? t69889 : ({ const Value t69888[] = {q2_36651, listed({b_36642, Value(0.0)}), listed({b_36642, Value(1.0)}), Value(1.0)}; call(G.half_3824, undefined, t69888, uint32_t(4)); }); }));
if (!truthy(q2_36651)) {
continue;
}

(void)({ Value t69892 = ({ const Value t69890 = q2_36651; ({ const Value t69891[] = {Value(function(w4325, "", 1, {z_36632, Value(ha_36643), Value(hb_36644), a2_36641, b_36642}, 2))}; invoke(t69890, NM(16), SITE(43345), t69891, uint32_t(1)); }); }); double t69893 = G.SKIN7_3833; f4343(t69892, t69893, col_36570->v, f4340(Value(nx_36646), 0.0, (-nz_36647), ex_36566, eb_36567), U2_36549, undefined, V5_36541, at15_36565); });
(void)({ Value t69896 = ({ const Value t69894 = q2_36651; ({ const Value t69895[] = {Value(function(w4326, "", 1, {z_36632, Value(ha_36643), Value(hb_36644), a2_36641, b_36642}, 2))}; invoke(t69894, NM(16), SITE(43346), t69895, uint32_t(1)); }); }); double t69897 = G.SKIN7_3833; f4343(t69896, t69897, col_36570->v, f4340(Value(nx_36646), 0.0, nz_36647, ex_36566, eb_36567), U2_36549, undefined, V5_36541, at15_36565); });
}
}
Value ya_36648 = element(({ const Value t69899 = ({ const Value t69898[] = {get(s2_36559, NM(259), SITE(43347)), add(a2_36641, Value(0.01))}; call(G.span22_3809, undefined, t69898, uint32_t(2)); }); truthy(t69899) ? t69899 : listed({Value(0.0), get(s2_36559, NM(263), SITE(43348))}); }), 1.0); Value yb_36649 = element(({ const Value t69901 = ({ const Value t69900[] = {get(s2_36559, NM(259), SITE(43349)), Value((num(b_36642) - 0.01))}; call(G.span22_3809, undefined, t69900, uint32_t(2)); }); truthy(t69901) ? t69901 : listed({Value(0.0), get(s2_36559, NM(263), SITE(43350))}); }), 1.0);
(void)({ Value t69903 = listed({listed({a2_36641, ya_36648, Value((num(z_36632) - ha_36643))}), listed({b_36642, yb_36649, Value((num(z_36632) - hb_36644))}), listed({b_36642, yb_36649, add(z_36632, Value(hb_36644))}), listed({a2_36641, ya_36648, add(z_36632, Value(ha_36643))})}); double t69904 = G.PLAIN5_3836; Value t69905 = ({ const Value t69902[] = {col_36570->v, Value(0.8)}; call(G.dark3_3839, undefined, t69902, uint32_t(2)); }); f4343(t69903, t69904, t69905, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_36541, at15_36565); });
}
} }
Value p_36635 = ({ const Value t69906[] = {get(s2_36559, NM(259), SITE(43351))}; call(G.ccw_3822, undefined, t69906, uint32_t(1)); });
{ double i_36656 = 0.0;
for (; ({ double t69908 = i_36656; less(Value(t69908), lengthOf(p_36635, SITE(43352)), 0); }); (i_36656 = (i_36656 + 1.0))) {
{
Value a2_36657 = element(p_36635, i_36656); Value b_36658 = element(p_36635, ({ double t69909 = (i_36656 + 1.0); Jmod(t69909, num(lengthOf(p_36635, SITE(43353)))); })); double g_36659 = ({ double t69912 = ({ Value t69910 = element(b_36658, 0.0); (num(t69910) - num(element(a2_36657, 0.0))); }); Jhypot(t69912, ({ Value t69911 = element(b_36658, 1.0); (num(t69911) - num(element(a2_36657, 1.0))); })); }); double nx_36660 = ({ double t69915 = ({ Value t69913 = element(b_36658, 1.0); (num(t69913) - num(element(a2_36657, 1.0))); }); (t69915 / ({ const double t69914 = g_36659; truthy(t69914) ? t69914 : 1.0; })); });
if (((g_36659 < 0.1) || less(({ const Value t69916[] = {Value(nx_36660)}; call(G.abs10_3806, undefined, t69916, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_36661 = f4322(element(a2_36657, 0.0), s2_36559, D10_36572); double v_36662 = f4322(element(b_36658, 0.0), s2_36559, D10_36572);
(void)({ Value t69919 = listed({listed({element(a2_36657, 0.0), element(a2_36657, 1.0), Value((num(z_36632) - w_36661))}), listed({element(a2_36657, 0.0), element(a2_36657, 1.0), add(z_36632, Value(w_36661))}), listed({element(b_36658, 0.0), element(b_36658, 1.0), add(z_36632, Value(v_36662))}), listed({element(b_36658, 0.0), element(b_36658, 1.0), Value((num(z_36632) - v_36662))})}); double t69920 = G.PLAIN5_3836; Value t69921 = ({ const Value t69917[] = {col_36570->v, Value(0.9)}; call(G.dark3_3839, undefined, t69917, uint32_t(2)); }); f4343(t69919, t69920, t69921, f4340(Value(nx_36660), (({ Value t69918 = element(a2_36657, 0.0); (num(t69918) - num(element(b_36658, 0.0))); }) / g_36659), 0.0, ex_36566, eb_36567), undefined, undefined, V5_36541, at15_36565); });
}
} }
return undefined;
}
// function 113015
Value w4354(const Call& c) { (void)c;     Value v_36823 = c[0]; 
return element(v_36823, 2.0);
}
// afar 113479
Value f4426(Value i_37230, Value a2_37231, Value what_37232) { Globals& G = *now_; 
Value f3_37233 = get(i_37230, NM(414), SITE(43951)); Value H6_37234 = ({ const Value t70667[] = {what_37232}; call(G.hintOf_3848, undefined, t70667, uint32_t(1)); });
(void)f4411(f3_37233);
Value phi_37235 = ({ const Value t70668 = get(H6_37234, NM(396), SITE(43952)); !t70668.none() ? t70668 : Value(0.62); }); double cs2_37236 = std::cos(num(phi_37235)); double sn_37237 = std::sin(num(phi_37235)); double fx2_37238 = std::sin(num(a2_37231)); double fz_37239 = (-std::cos(num(a2_37231))); double rx_37240 = std::cos(num(a2_37231)); double rz_37241 = std::sin(num(a2_37231)); Value ex_37242 = listed({Value(((cs2_37236 * fx2_37238) + (sn_37237 * rx_37240))), Value(((cs2_37236 * fz_37239) + (sn_37237 * rz_37241)))}); Value eb_37243 = listed({Value((((-cs2_37236) * rx_37240) + (sn_37237 * fx2_37238))), Value((((-cs2_37236) * rz_37241) + (sn_37237 * fz_37239)))}); Value at15_37244 = Value(function(w4427, "at15", 3, {ex_37242, eb_37243}, 2));
return made(SHAPE(641), {ex_37242, eb_37243, listed({Value(rx_37240), Value(rz_37241)}), Value(function(w4428, "body", 1, {at15_37244, ex_37242, eb_37243, H6_37234}, 2)), Value(function(w4429, "sheet", 2, {at15_37244, ex_37242, eb_37243}, 2))});
}
// flanks3 113602
Value f4452(Value l_37386, Value f3_37387, Value c2_37388, Value P16_37389, Value V5_37390) { Globals& G = *now_; 
for (Walk t70804(l_37386); t70804.next();) { Value q2_37391 = t70804.now();
{
Value x_37392 = get(q2_37391, NM(7), SITE(44091)); Value m3_37393 = ({ Value t70805 = get(q2_37391, NM(135), SITE(44092)); add(t70805, Value((num(get(q2_37391, NM(4), SITE(44093))) / 2.0))); }); Value y_37394 = ({ Value t70806 = get(q2_37391, NM(8), SITE(44094)); add(t70806, Value((num(get(q2_37391, NM(209), SITE(44095))) / 2.0))); });
Value s2_37395 = null; double d_37396 = 1.5;
for (Walk t70807(get(f3_37387, NM(210), SITE(44096))); t70807.next();) { Value e_37404 = t70807.now();
{
double g_37405 = std::fabs((num(get(e_37404, NM(261), SITE(44097))) - num(x_37392)));
if (((((((g_37405 < d_37396) && equal(get(e_37404, NM(57), SITE(44098)), TX(2508))) && less(m3_37393, Value((num(get(e_37404, NM(135), SITE(44099))) - 0.3)), 1)) && less(m3_37393, add(({ Value t70808 = get(e_37404, NM(135), SITE(44100)); add(t70808, get(e_37404, NM(1009), SITE(44101))); }), Value(0.3)), 0)) && less(y_37394, Value((num(get(e_37404, NM(262), SITE(44102))) - 0.3)), 1)) && less(y_37394, add((truthy(get(e_37404, NM(284), SITE(44106))) ? get(get(e_37404, NM(284), SITE(44103)), NM(263), SITE(44104)) : get(e_37404, NM(263), SITE(44105))), Value(0.3)), 0))) {
{
(void)(d_37396 = g_37405);
(void)(s2_37395 = e_37404);
}
}
}
}
if (!truthy(s2_37395)) {
continue;
}
const Value t70811 = ({ const Value t70809 = P16_37389; ({ const Value t70810[] = {s2_37395}; invoke(t70809, NM(6), SITE(44107), t70810, uint32_t(1)); }); }); needObject(t70811); Value at15_37397 = get(t70811, NM(54), SITE(44108)); Value ex_37398 = get(t70811, NM(1789), SITE(44109)); Value a2_37399 = ({ const Value t70812[] = {s2_37395, c2_37388, get(c2_37388, NM(318), SITE(44110))}; call(G.lamplit_3831, undefined, t70812, uint32_t(3)); }); Value o_37400 = ({ const Value t70816 = ({ const Value t70813 = get(get(c2_37388, NM(318), SITE(44111)), NM(357), SITE(44112)); !truthy(t70813) ? t70813 : get(s2_37395, NM(1796), SITE(44113)); }); !truthy(t70816) ? t70816 : ({ const Value t70814 = c2_37388; ({ const Value t70815[] = {get(s2_37395, NM(1796), SITE(44114))}; invoke(t70814, NM(1135), SITE(44115), t70815, uint32_t(1)); }); }); }); Value n3_37401 = listed({element(ex_37398, 0.0), Value(0.0), element(ex_37398, 1.0)}); Value col_37402 = ({ const Value t70819 = ({ const Value t70817 = c2_37388; ({ const Value t70818[] = {get(q2_37391, NM(167), SITE(44116))}; invoke(t70817, NM(1135), SITE(44117), t70818, uint32_t(1)); }); }); ({ const Value t70820[] = {Value(function(w4453, "", 2, {a2_37399, o_37400}, 2))}; invoke(t70819, NM(16), SITE(44118), t70820, uint32_t(1)); }); }); Value p_37403 = ({ const Value t70827 = (truthy(get(q2_37391, NM(288), SITE(44138))) ? listed({listed({get(q2_37391, NM(135), SITE(44119)), get(q2_37391, NM(8), SITE(44120))}), listed({({ Value t70821 = get(q2_37391, NM(135), SITE(44121)); add(t70821, get(q2_37391, NM(4), SITE(44122))); }), get(q2_37391, NM(8), SITE(44123))}), listed({m3_37393, ({ Value t70822 = get(q2_37391, NM(8), SITE(44124)); add(t70822, get(q2_37391, NM(209), SITE(44125))); })})}) : listed({listed({get(q2_37391, NM(135), SITE(44126)), get(q2_37391, NM(8), SITE(44127))}), listed({({ Value t70823 = get(q2_37391, NM(135), SITE(44128)); add(t70823, get(q2_37391, NM(4), SITE(44129))); }), get(q2_37391, NM(8), SITE(44130))}), listed({({ Value t70824 = get(q2_37391, NM(135), SITE(44131)); add(t70824, get(q2_37391, NM(4), SITE(44132))); }), ({ Value t70825 = get(q2_37391, NM(8), SITE(44133)); add(t70825, get(q2_37391, NM(209), SITE(44134))); })}), listed({get(q2_37391, NM(135), SITE(44135)), ({ Value t70826 = get(q2_37391, NM(8), SITE(44136)); add(t70826, get(q2_37391, NM(209), SITE(44137))); })})})); ({ const Value t70828[] = {Value(function(w4454, "", 1, {at15_37397, x_37392, q2_37391}, 2))}; invoke(t70827, NM(16), SITE(44139), t70828, uint32_t(1)); }); });
for (Walk t70829((truthy(get(q2_37391, NM(288), SITE(44140))) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t70829.next();) { Value k_37410 = t70829.now();
(void)({ const Value t70830 = V5_37390; ({ const Value t70831[] = {element(p_37403, k_37410), listed({Value(0.0), Value(0.0)}), col_37402, Value(G.PLAIN5_3836), n3_37401}; invoke(t70830, NM(482), SITE(44141), t70831, uint32_t(5)); }); });
}
}
}
return undefined;
}
// under14 114791
Value f4520(double X_37795, Value S37_37773, Value sc_37755) { 
return f4539(get(S37_37773, NM(814), SITE(44825)), sc_37755);
}
// o 114806
Value f4522(Value d_37806, Value s2_37799) { Globals& G = *now_; 
return (less(s2_37799, Value(0.0), 0) ? Value(((G.EL2_3910 - 0.15) - num(d_37806))) : add(Value((G.ER2_3911 + 0.15)), d_37806));
}
// foot8 114806
Value f4523(Value g_37807, Value S37_37773, Value low9_37803, double a2_37760, Value b_37761, Value sc_37755, Value s2_37799, Value S03_37759, Value cache2_37762, Value out10_37757) { Globals& G = *now_; 
if (truthy(({ const bool t71987 = less(element(g_37807, 1.0), Value(13.0), 0); t71987 ? Value(t71987) : get(S37_37773, NM(284), SITE(44827)); }))) {
return Value(0.0);
}
Value k_37808 = ({ double t71988 = (num(element(g_37807, 0.0)) * 100.0); add(Value(t71988), element(g_37807, 1.0)); });
Value v_37809 = ({ const Value t71989 = low9_37803; ({ const Value t71990[] = {k_37808}; invoke(t71989, NM(203), SITE(44828), t71990, uint32_t(1)); }); });
if (({ Value t71991 = v_37809; equal(t71991, ({ 0.0; undefined; })); })) {
{
Value X_37810 = ({ const Value t71992[] = {element(g_37807, 0.0), Value(a2_37760), Value((num(b_37761) - 0.01))}; call(G.clamp4_256, undefined, t71992, uint32_t(3)); }); Value p_37811 = f4535(X_37810, cache2_37762, sc_37755, S03_37759, out10_37757);
(void)({ const Value t71993 = low9_37803; ({ const Value t71994[] = {k_37808, (v_37809 = Value(({ Value t71997 = ({ const Value t71995 = sc_37755; ({ const Value t71996[] = {p_37811, s2_37799, Value(std::fabs(num(f4522(element(g_37807, 1.0), s2_37799)))), add(S03_37759, X_37810)}; invoke(t71995, NM(1206), SITE(44829), t71996, uint32_t(4)); }); }); (num(t71997) - num(get(p_37811, NM(227), SITE(44830)))); })))}; invoke(t71993, NM(206), SITE(44831), t71994, uint32_t(2)); }); });
}
}
return v_37809;
}
// r 115631
Value f4657(double e_38692, Value sd_38580, bool swamp2_38684, Value n3_38683, double j_38686) { Globals& G = *now_; 
return ({ const Value t73162[] = {sd_38580, Value((((swamp2_38684 ? 1750.0 : 1730.0) + e_38692) + (num(n3_38683) * 7.0))), Value(j_38686)}; call(G.hash_260, undefined, t73162, uint32_t(3)); });
}
// function 118857
Value w4723(const Call& c) { (void)c;      
return Value(0.0);
}
// X 119001
double f4746(Value v_39185, double x_39177, double tw_39120, double kE_39122) { 
return ((x_39177 + (tw_39120 / 2.0)) + (num(v_39185) * kE_39122));
}
// U2 119190
Value f4773(Value p_39344, double dir_39336, double r_39335, double tw_39120, double kE_39122, double S37_39110, double sideY_39119, double th2_39121, double TT_39112) { 
return ({ double t74674 = (dir_39336 * num(element(p_39344, 0.0))); f4770(Value(t74674), element(p_39344, 1.0), Value(r_39335), tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112); });
}
// function 119240
Value w4782(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_39360 = c.fn->held_()[0]; const Value len2_39116 = c.fn->held_()[1]; const Value E2_39104 = c.fn->held_()[2]; const double M7_39358 = num(c.fn->held_()[3]); const Value W9_39349 = c.fn->held_()[4]; const Value TOP13_39359 = c.fn->held_()[5]; const Value O2_39348 = c.fn->held_()[6]; Box* topH_39151 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base10_39352 = c.fn->held_()[8]; Box* hem_39357 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value roof5_39353 = c.fn->held_()[10]; const Value bay4_39354 = c.fn->held_()[11];  Value u_39411 = c[0]; 
Value z_39412 = add(back0_39360, Value((num(u_39411) * (num(len2_39116) - num(back0_39360))))); const Value t74724 = listOf(f4781(z_39412, O2_39348, len2_39116, topH_39151, base10_39352, E2_39104, hem_39357, roof5_39353, bay4_39354)); Value t_39413 = element(t74724, 0.0); Value b_39414 = element(t74724, 1.0); Value pl_39415 = ({ const Value t74725[] = {get(E2_39104, NM(479), SITE(46504)), Value((num(z_39412) / num(len2_39116)))}; call(G.line4_4037, undefined, t74725, uint32_t(2)); }); double d_39416 = Jmin(3.2, ((num(t_39413) - num(b_39414)) * 0.25)); Value l_39417 = Value(array());
{ double k_39419 = 0.0;
for (; (k_39419 <= M7_39358); (k_39419 = (k_39419 + 1.0))) {
{
Value y_39420 = (truthy(get(E2_39104, NM(1868), SITE(46506))) ? Value(({ double t74730 = ({ Value t74728 = add(b_39414, Value((k_39419 * 0.1))); Jmax(num(t74728), num(({ Value t74727 = get(E2_39104, NM(1868), SITE(46505)); element(t74727, k_39419); }))); }); Jmin(t74730, ({ double t74729 = (num(t_39413) - d_39416); (t74729 - ((M7_39358 - k_39419) * 0.1)); })); })) : add(b_39414, Value((({ double t74731 = ((num(t_39413) - d_39416) - num(b_39414)); (t74731 * k_39419); }) / M7_39358))));
(void)({ const Value t74732 = l_39417; ({ const Value t74733[] = {listed({f4780((num(f4774(y_39420, E2_39104)) * num(pl_39415)), y_39420, z_39412, E2_39104), y_39420, z_39412})}; invoke(t74732, NM(2), SITE(46507), t74733, uint32_t(1)); }); });
}
} }
Value we_39418 = element(element(l_39417, M7_39358), 0.0);
for (Walk t74734(TOP13_39359); t74734.next();) { Value q2_39421 = t74734.now();
(void)({ const Value t74735 = l_39417; ({ const Value t74736[] = {listed({Value((num(we_39418) * num(q2_39421))), Value((num(t_39413) - (d_39416 * Jpow(num(q2_39421), 5.0)))), z_39412})}; invoke(t74735, NM(2), SITE(46508), t74736, uint32_t(1)); }); });
}
return l_39417;
}
// function 119366
Value w4817(const Call& c) { (void)c;   const Value back0_39360 = c.fn->held_()[0]; const Value len2_39116 = c.fn->held_()[1];  Value u_39547 = c[0]; 
return add(back0_39360, Value((num(u_39547) * (num(len2_39116) - num(back0_39360)))));
}
// function 119411
Value w4830(const Call& c) { (void)c;   const double dx_39582 = num(c.fn->held_()[0]); const double dz_39581 = num(c.fn->held_()[1]); const Value s2_39592 = c.fn->held_()[2]; const Value n3_39363 = c.fn->held_()[3]; const Value m3_39364 = c.fn->held_()[4]; const double M7_39358 = num(c.fn->held_()[5]); const Value ring7_39362 = c.fn->held_()[6];  const Value t74980 = listOf(c[0]); Value p_39597 = element(t74980, 0.0); Value o_39598 = element(t74980, 1.0); 
Value z_39599 = ({ Value t74981 = element(p_39597, 0.0); add(t74981, Value((dx_39582 * num(o_39598)))); }); double x_39600 = Jmax(0.0, ({ Value t74982 = element(p_39597, 1.0); (num(t74982) - (dz_39581 * num(o_39598))); }));
return listed({Value((num(s2_39592) * x_39600)), f4828(z_39599, x_39600, n3_39363, m3_39364, M7_39358, ring7_39362), z_39599});
}
// roof4 142959
Value f5048(Value P16_41039, Value i_41040, double room8_41041, Value side7_41042) { 
double e_41043 = 47.4; double s2_41044 = (equal(side7_41042, TX(9)) ? 1.0 : (-1.0)); double y_41045 = (e_41043 + 2.6);
if ((room8_41041 < (e_41043 - 1.0))) {
return undefined;
}

(void)({ const Value t77472 = P16_41039; ({ const Value t77473[] = {glue({TX(2694), Value((e_41043 - 0.5)), TX(2695), Value((e_41043 + 0.4)), TX(2696), Value((e_41043 + 0.6)), TX(2697), Value((e_41043 + 0.6)), TX(2698), Value((e_41043 + 0.6)), TX(2699), Value((e_41043 + 0.4)), TX(2700), Value((e_41043 - 0.5)), TX(280)}), Value((e_41043 - 1.0)), Value((e_41043 + 34.0)), listed({listed({Value(0.0), TX(2598)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t77472, NM(271), SITE(48028), t77473, uint32_t(4)); }); });
for (Walk t77474(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t77474.next();) { const Value t77475 = listOf(t77474.now()); Value a2_41049 = element(t77475, 0.0); Value b_41050 = element(t77475, 1.0);
{
Value v_41051 = f5049(a2_41049, b_41050, s2_41044, y_41045);
(void)({ const Value t77476 = P16_41039; ({ const Value t77477[] = {v_41051, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t77476, NM(208), SITE(48029), t77477, uint32_t(2)); }); });
(void)({ const Value t77478 = P16_41039; ({ const Value t77479[] = {v_41051, Value(y_41045), Value((y_41045 + 14.0)), listed({listed({Value(0.0), TX(260), Value(0.42)}), listed({Value(0.16), TX(260), Value(0.1)}), listed({Value(1.0), TX(260), Value(0.34)})})}; invoke(t77478, NM(271), SITE(48030), t77479, uint32_t(4)); }); });
(void)({ const Value t77480 = P16_41039; ({ const Value t77481[] = {v_41051, Value(0.5), TX(260), Value(0.75)}; invoke(t77480, NM(210), SITE(48031), t77481, uint32_t(4)); }); });
(void)({ const Value t77482 = P16_41039; ({ const Value t77483[] = {glue({TX(278), Value(((num(a2_41049) - 3.0) * s2_41044)), TX(1), Value((y_41045 + 1.5)), TX(259), Value((num(add(b_41050, Value(3.0))) * s2_41044)), TX(1), Value((y_41045 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t77482, NM(210), SITE(48032), t77483, uint32_t(4)); }); });
(void)({ const Value t77484 = P16_41039; ({ const Value t77485[] = {glue({TX(278), Value(((num(a2_41049) - 6.0) * s2_41044)), TX(1), Value((y_41045 + 13.4)), TX(259), Value((num(add(b_41050, Value(6.0))) * s2_41044)), TX(1), Value((y_41045 + 13.4))}), Value(0.9), TX(260), Value(0.6)}; invoke(t77484, NM(210), SITE(48033), t77485, uint32_t(4)); }); });
}
}
return undefined;
}
// tree4 157054
Value f5158(Value counts_41767, Value vals_41768) { Globals& G = *now_; 
Value quick2_41769 = ({ const Value t78970 = ({ const Value t78969[] = {Value(double(int32_t(u32(1.0) << (u32(G.QUICK2_5004) & 31))))}; construct(global(NM(1328), SITE(48947)), t78969, uint32_t(1)); }); ({ const Value t78971[] = {Value((-1.0))}; invoke(t78970, NM(188), SITE(48948), t78971, uint32_t(1)); }); }); Value first3_41770 = ({ const Value t78972[] = {Value(18.0)}; construct(global(NM(1328), SITE(48949)), t78972, uint32_t(1)); }); Value from3_41771 = ({ const Value t78973[] = {Value(18.0)}; construct(global(NM(1328), SITE(48950)), t78973, uint32_t(1)); }); Value most2_41772 = ({ const Value t78975 = ({ const Value t78974[] = {Value(18.0)}; construct(global(NM(1328), SITE(48951)), t78974, uint32_t(1)); }); ({ const Value t78976[] = {Value((-1.0))}; invoke(t78975, NM(188), SITE(48952), t78976, uint32_t(1)); }); });
double code_41773 = 0.0; double k_41774 = 0.0;
{ double n3_41775 = 1.0;
for (; (n3_41775 <= 16.0); (n3_41775 = (n3_41775 + 1.0))) {
{
(void)({ double t78979 = n3_41775; ({ const double t78978 = code_41773; put(first3_41770, Value(t78979), Value(t78978)); t78978; }); });
(void)({ double t78981 = n3_41775; ({ const double t78980 = k_41774; put(from3_41771, Value(t78981), Value(t78980)); t78980; }); });
{ double i_41776 = 0.0;
for (; ({ double t78983 = i_41776; less(Value(t78983), element(counts_41767, (n3_41775 - 1.0)), 0); }); (i_41776 = (i_41776 + 1.0)), (code_41773 = (code_41773 + 1.0)), (k_41774 = (k_41774 + 1.0))) {
if (({ double t78984 = n3_41775; (t78984 <= G.QUICK2_5004); })) {
{
double a2_41777 = ({ double t78986 = code_41773; double(int32_t(u32(t78986) << (u32(({ double t78985 = G.QUICK2_5004; (t78985 - n3_41775); })) & 31))); }); double b_41778 = double(int32_t(u32(1.0) << (u32(({ double t78987 = G.QUICK2_5004; (t78987 - n3_41775); })) & 31)));
{ double q2_41779 = 0.0;
for (; (q2_41779 < b_41778); (q2_41779 = (q2_41779 + 1.0))) {
(void)({ double t78991 = (a2_41777 + q2_41779); ({ const Value t78990 = ({ double t78989 = (n3_41775 * 256.0); add(Value(t78989), element(vals_41768, k_41774)); }); put(quick2_41769, Value(t78991), t78990); t78990; }); });
} }
}
}
} }
(void)({ double t78993 = n3_41775; ({ const double t78992 = (truthy(element(counts_41767, (n3_41775 - 1.0))) ? (code_41773 - 1.0) : (-1.0)); put(most2_41772, Value(t78993), Value(t78992)); t78992; }); });
(void)(code_41773 = double(int32_t(u32(code_41773) << (u32(1.0) & 31))));
}
} }
return made(SHAPE(728), {quick2_41769, first3_41770, from3_41771, most2_41772, vals_41768});
}
// function 158574
Value w5257(const Call& c) { (void)c;   const Value c2_42166 = c.fn->held_()[0];  Value g_42168 = c[0]; 
return Value(({ Value t79866 = get(g_42168, NM(1075), SITE(49890)); !equal(t79866, get(c2_42166, NM(50), SITE(49891))); }));
}
// willing 158648
Value f5271(Value s2_42193, Box* own9_41826, Box* stamp3_41825) { Globals& G = *now_; 
Value d_42194 = get(get(s2_42193, NM(2008), SITE(49935)), NM(2011), SITE(49936)); Value c2_42195 = ({ const Value t79924 = d_42194; !truthy(t79924) ? t79924 : ({ const Value t79923[] = {s2_42193, get(d_42194, NM(50), SITE(49937))}; call(own9_41826->v, undefined, t79923, uint32_t(2)); }); });
return ({ const Value t79935 = ({ const Value t79930 = ({ const Value t79929 = ({ const Value t79928 = ({ const bool t79925 = !!truthy(c2_42195); !t79925 ? Value(t79925) : f5216(s2_42193, c2_42195, stamp3_41825); }); !truthy(t79928) ? t79928 : Value(({ Value t79927 = get(c2_42195, NM(148), SITE(49938)); equal(t79927, get(({ Value t79926 = G.DOOMED_123; element(t79926, get(d_42194, NM(87), SITE(49939))); }), NM(6), SITE(49940))); })); }); !truthy(t79929) ? t79929 : Value(!truthy(get(c2_42195, NM(96), SITE(49941)))); }); !truthy(t79930) ? t79930 : Value(!truthy(get(c2_42195, NM(2039), SITE(49942)))); }); !truthy(t79935) ? t79935 : Value(({ Value t79934 = ({ Value t79932; t79932 = ({ const Value t79933 = get(s2_42193, NM(2040), SITE(49943)); if (t79933.none()) goto L79931; get(t79933, NM(81), SITE(49944)); }); L79931: t79932; }); !equal(t79934, get(c2_42195, NM(50), SITE(49945))); })); });
}
// function 158800
Value w5280(const Call& c) { Globals& G = *now_; (void)c;   Box* cap4_41843 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_42214 = c[0]; 
return ({ const Value t79981[] = {get(({ Value t79982 = G.KITS_122; element(t79982, get(e2_42214, NM(87), SITE(49993))); }), NM(110), SITE(49994))}; call(cap4_41843->v, undefined, t79981, uint32_t(1)); });
}
// clear2 160970
Value f5428(Value p_42750, Value car3_42738) { 
return ({ const Value t81515 = ({ const Value t81513 = get(car3_42738, NM(1994), SITE(51353)); ({ const Value t81514[] = {Value(function(w5429, "", 1, {p_42750}, 2))}; invoke(t81513, NM(53), SITE(51354), t81514, uint32_t(1)); }); }); set(car3_42738, NM(1994), t81515, SITE(51355)); t81515; });
}
// k 162135
double f5468(Value i_42869, Value e_42865, Value s2_42864) { Globals& G = *now_; 
return ({ Value t81993 = ({ Value t81991 = get(element(G.T4_5094, i_42869), NM(1940), SITE(51813)); element(t81991, get(e_42865, NM(1377), SITE(51814))); }); (num(t81993) * num(({ const Value t81992[] = {s2_42864, e_42865, i_42869, get(e_42865, NM(1377), SITE(51815))}; call(G.flatK_5184, undefined, t81992, uint32_t(4)); }))); });
}
// wearRun 162331
Value f5484(Value s2_42935, Value e_42936, Value car3_42937, Value res_42938, Value start3_42939, Value notes_42940) { Globals& G = *now_; 
Value c2_42941 = ({ const Value t82346 = ({ Value t82345 = G.CARS4_5089; element(t82345, get(car3_42937, NM(148), SITE(52253))); }); truthy(t82346) ? t82346 : made(SHAPE(854), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_42942 = ({ double t82355 = ({ double t82354 = ({ double t82352 = Jpow(({ Value t82350 = ({ Value t82348 = get(({ Value t82347 = G.T4_5094; element(t82347, get(car3_42937, NM(148), SITE(52254))); }), NM(1940), SITE(52255)); element(t82348, get(e_42936, NM(1377), SITE(52256))); }); (num(t82350) / num(element(get(({ Value t82349 = G.T4_5094; element(t82349, get(car3_42937, NM(148), SITE(52257))); }), NM(1940), SITE(52258)), 2.0))); }), 0.7); (t82352 * num(({ Value t82351 = G.LEVELWEAR_5129; element(t82351, get(s2_42935, NM(454), SITE(52259))); }))); }); (t82354 * num(({ const Value t82353[] = {car3_42937}; call(G.spare3_5214, undefined, t82353, uint32_t(1)); }))); }); (t82355 * (truthy(get(e_42936, NM(2128), SITE(52260))) ? 0.8 : 1.0)); }); Value ty_42943 = ({ Value t82356 = G.TYRES2_5108; element(t82356, get(get(car3_42937, NM(1757), SITE(52261)), NM(57), SITE(52262))); }); Value out10_42945 = made(SHAPE(855), {Value(false), TX(2)}); double newEng_42946 = (less(get(car3_42937, NM(1540), SITE(52263)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_42947 = f5485(TX(1458), get(res_42938, NM(1919), SITE(52264)), start3_42939); double dB_42948 = f5485(TX(2816), get(res_42938, NM(1926), SITE(52265)), start3_42939); double dT_42949 = f5485(TX(3179), get(res_42938, NM(1757), SITE(52266)), start3_42939);
(void)({ const double t82366 = Jmax(0.0, ({ double t82365 = (num(get(car3_42937, NM(1919), SITE(52267))) - dE_42947); (t82365 - ({ double t82364 = (({ double t82362 = ({ double t82360 = ({ double t82358 = (num(get(c2_42941, NM(163), SITE(52268))) * k_42942); (t82358 * num(({ const Value t82357[] = {car3_42937, TX(2838)}; call(G.wearOf_5161, undefined, t82357, uint32_t(2)); }))); }); (t82360 * num(({ const Value t82359[] = {car3_42937}; call(G.mixWear_5174, undefined, t82359, uint32_t(1)); }))); }); (t82362 * num(({ const Value t82361 = get(car3_42937, NM(2002), SITE(52269)); truthy(t82361) ? t82361 : Value(1.0); }))); }) * newEng_42946); (t82364 * (truthy(({ const Value t82363 = get(e_42936, NM(1364), SITE(52270)); !truthy(t82363) ? t82363 : Value(!truthy(get(e_42936, NM(2191), SITE(52271)))); })) ? 1.5 : 1.0)); })); })); set(car3_42937, NM(1919), Value(t82366), SITE(52272)); t82366; });
(void)({ const double t82370 = Jmax(0.0, ({ double t82369 = (num(get(car3_42937, NM(1926), SITE(52273))) - dB_42948); (t82369 - ({ double t82368 = ((0.38 * k_42942) * num(get(ty_42943, NM(2218), SITE(52274)))); (t82368 * num(({ const Value t82367[] = {car3_42937, TX(78)}; call(G.wearOf_5161, undefined, t82367, uint32_t(2)); }))); })); })); set(car3_42937, NM(1926), Value(t82370), SITE(52275)); t82370; });
(void)({ const double t82372 = Jmax(0.0, ({ Value t82371 = get(car3_42937, NM(2001), SITE(52276)); (num(t82371) - ((0.85 * k_42942) * num(get(ty_42943, NM(2218), SITE(52277))))); })); set(car3_42937, NM(2001), Value(t82372), SITE(52278)); t82372; });
if (truthy(get(c2_42941, NM(2000), SITE(52279)))) {
(void)({ const double t82373 = Jmax(0.0, (num(get(car3_42937, NM(2003), SITE(52280))) - (0.35 * k_42942))); set(car3_42937, NM(2003), Value(t82373), SITE(52281)); t82373; });
}
if (truthy(get(res_42938, NM(2003), SITE(52282)))) {
(void)({ const double t82374 = 0.0; set(car3_42937, NM(2003), Value(t82374), SITE(52283)); t82374; });
}
(void)({ Value t82377 = get(car3_42937, NM(1757), SITE(52288)); ({ const double t82376 = (truthy(get(res_42938, NM(2151), SITE(52287))) ? 0.0 : Jmax(0.0, ({ Value t82375 = get(get(car3_42937, NM(1757), SITE(52284)), NM(12), SITE(52285)); (num(t82375) - Jmax((dT_42949 * 0.5), (100.0 / num(get(ty_42943, NM(1018), SITE(52286)))))); }))); set(t82377, NM(12), Value(t82376), SITE(52289)); t82376; }); });
if (less(get(res_42938, NM(2131), SITE(52290)), Value(0.0), 1)) {
{
(void)({ const double t82381 = Jmax(0.0, num(({ const Value t82378[] = {Value(({ Value t82380 = ({ const Value t82379 = get(car3_42937, NM(835), SITE(52291)); truthy(t82379) ? t82379 : Value(0.0); }); (num(t82380) - (num(get(res_42938, NM(2131), SITE(52292))) / 0.3)); }))}; call(G.r2_5075, undefined, t82378, uint32_t(1)); }))); set(car3_42937, NM(835), Value(t82381), SITE(52293)); t82381; });
(void)({ const bool t82382 = true; set(e_42936, NM(2219), Value(t82382), SITE(52294)); t82382; });
}
}
if (less(get(car3_42937, NM(1540), SITE(52295)), Value(800.0), 0)) {
(void)({ const bool t82383 = true; set(car3_42937, NM(2220), Value(t82383), SITE(52296)); t82383; });
}
if (((dE_42947 > 4.0) && !truthy(get(car3_42937, NM(2011), SITE(52297))))) {
{
(void)({ const Value t82384 = notes_42940; ({ const Value t82385[] = {TX(3430)}; invoke(t82384, NM(2), SITE(52298), t82385, uint32_t(1)); }); });
}
}
if (((dB_42948 > 4.0) && !truthy(get(car3_42937, NM(2011), SITE(52299))))) {
(void)({ const Value t82386 = notes_42940; ({ const Value t82387[] = {TX(3431)}; invoke(t82386, NM(2), SITE(52300), t82387, uint32_t(1)); }); });
}
if (truthy(({ const bool t82389 = (less(get(car3_42937, NM(1919), SITE(52301)), Value(0.0), 1) && less(get(car3_42937, NM(1919), SITE(52302)), Value(22.0), 0)); !t82389 ? Value(t82389) : ({ const Value t82388[] = {s2_42935, Value(((22.0 - num(get(car3_42937, NM(1919), SITE(52303)))) / 130.0))}; call(G.hit_5085, undefined, t82388, uint32_t(2)); }); }))) {
(void)({ const double t82390 = 0.0; set(car3_42937, NM(1919), Value(t82390), SITE(52304)); t82390; });
}
if (truthy(get(car3_42937, NM(2011), SITE(52305)))) {
{
Value t_42952 = ({ const Value t82391 = G.W8_5344; ({ const Value t82392[] = {s2_42935, car3_42937, TX(39)}; invoke(t82391, NM(1986), SITE(52306), t82392, uint32_t(3)); }); });
(void)({ const Value t82396 = glue({TX(3405), ({ const Value t82395 = get(({ Value t82393 = G.DOOMED_123; element(t82393, get(car3_42937, NM(2011), SITE(52307))); }), NM(1851), SITE(52308)); truthy(t82395) ? t82395 : get(({ Value t82394 = G.DOOMED_123; element(t82394, get(car3_42937, NM(2011), SITE(52309))); }), NM(538), SITE(52310)); }), TX(3432)}); set(out10_42945, NM(2212), t82396, SITE(52311)); t82396; });
(void)({ const bool t82397 = true; set(out10_42945, NM(1053), Value(t82397), SITE(52312)); t82397; });
(void)({ const Value t82398 = notes_42940; ({ const Value t82399[] = {t_42952}; invoke(t82398, NM(2), SITE(52313), t82399, uint32_t(1)); }); });
return out10_42945;
}
}
{
Value t_42953 = ({ const Value t82400 = G.W8_5344; ({ const Value t82401[] = {s2_42935, car3_42937}; invoke(t82400, NM(713), SITE(52314), t82401, uint32_t(2)); }); });
if (truthy(t_42953)) {
(void)({ const Value t82402 = notes_42940; ({ const Value t82403[] = {t_42953}; invoke(t82402, NM(2), SITE(52315), t82403, uint32_t(1)); }); });
}
}
for (Walk t82404(listed({listed({TX(1458), TX(1458), listed({TX(3433), TX(3434), TX(3435)})}), listed({TX(2816), TX(2816), listed({TX(3436), TX(3437)})}), listed({TX(2817), TX(2817), listed({TX(3438), TX(3439)})})})); t82404.next();) { const Value t82405 = listOf(t82404.now()); Value f3_42954 = element(t82405, 0.0); Value name_42955 = element(t82405, 1.0); Value what_42956 = element(t82405, 2.0);
if ((less(element(car3_42937, f3_42954), Value(0.0), 2) && !truthy(get(out10_42945, NM(2212), SITE(52316))))) {
{
(void)({ const Value t82406 = glue({TX(3405), name_42955, TX(3432)}); set(out10_42945, NM(2212), t82406, SITE(52317)); t82406; });
(void)({ const bool t82407 = true; set(out10_42945, NM(1053), Value(t82407), SITE(52318)); t82407; });
(void)({ const Value t82408 = notes_42940; ({ const Value t82409[] = {({ const Value t82410[] = {s2_42935, add(TX(3440), f3_42954), what_42956}; call(G.say3_5087, undefined, t82410, uint32_t(3)); })}; invoke(t82408, NM(2), SITE(52319), t82409, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_42937, NM(1919), SITE(52320)), Value(0.0), 1) && less(get(car3_42937, NM(1919), SITE(52321)), Value(15.0), 0)) && !truthy(get(car3_42937, NM(1447), SITE(52322))))) {
{
(void)({ const bool t82411 = true; set(car3_42937, NM(1447), Value(t82411), SITE(52323)); t82411; });
(void)({ const Value t82412 = notes_42940; ({ const Value t82413[] = {TX(3441)}; invoke(t82412, NM(2), SITE(52324), t82413, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t82415 = ({ const bool t82414 = less(get(car3_42937, NM(2003), SITE(52325)), Value(0.0), 2); !t82414 ? Value(t82414) : get(c2_42941, NM(2000), SITE(52326)); }); !truthy(t82415) ? t82415 : Value(!truthy(get(car3_42937, NM(2221), SITE(52327)))); }))) {
{
(void)({ const bool t82416 = true; set(car3_42937, NM(2221), Value(t82416), SITE(52328)); t82416; });
(void)({ const Value t82417 = notes_42940; ({ const Value t82418[] = {TX(3442)}; invoke(t82417, NM(2), SITE(52329), t82418, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t82419 = get(c2_42941, NM(2000), SITE(52330)); !truthy(t82419) ? t82419 : Value(less(get(car3_42937, NM(2003), SITE(52331)), Value(0.0), 1)); }))) {
(void)({ const bool t82420 = false; set(car3_42937, NM(2221), Value(t82420), SITE(52332)); t82420; });
}
if (less(get(car3_42937, NM(1919), SITE(52333)), Value(30.0), 1)) {
(void)({ const bool t82421 = false; set(car3_42937, NM(1447), Value(t82421), SITE(52334)); t82421; });
}
if (less(get(res_42938, NM(2062), SITE(52335)), Value(0.0), 1)) {
{
(void)({ const bool t82422 = true; set(out10_42945, NM(1053), Value(t82422), SITE(52336)); t82422; });
Value l_42957 = Value(array());
(void)f5487(s2_42935, e_42936, car3_42937, num(get(res_42938, NM(2062), SITE(52337))), l_42957, out10_42945);
if (truthy(get(out10_42945, NM(2211), SITE(52338)))) {
(void)({ const double t82423 = 0.0; set(notes_42940, NM(55), Value(t82423), SITE(52339)); t82423; });
}
(void)({ const Value t82424 = l_42957; ({ const Value t82425[] = {glue({TX(3443), Value(Jround(num(get(res_42938, NM(2062), SITE(52340))))), TX(3444)})}; invoke(t82424, NM(1119), SITE(52341), t82425, uint32_t(1)); }); });
(void)({ const Value t82428 = made(SHAPE(856), {Value(Jround(num(get(res_42938, NM(2062), SITE(52342))))), Value(!!truthy(get(out10_42945, NM(2212), SITE(52343)))), ({ const Value t82426 = l_42957; ({ const Value t82427[] = {TX(249)}; invoke(t82426, NM(17), SITE(52344), t82427, uint32_t(1)); }); })}); set(e_42936, NM(2062), t82428, SITE(52345)); t82428; });
(void)({ const Value t82429 = notes_42940; ({ Arr* t82430 = array(1); spread(t82430, l_42957); const Value t82430r = invoke(t82429, NM(1119), SITE(52346), t82430->a, uint32_t(t82430->n)); keep(t82430); t82430r; }); });
}
}
return out10_42945;
}
// function 162913
Value w5552(const Call& c) { (void)c;   const Value can5_43170 = c.fn->held_()[0];  Value r_43174 = c[0]; 
return Value(!equal(r_43174, element(can5_43170, 0.0)));
}
// function 163823
Value w5598(const Call& c) { (void)c;     Value __43356 = c[0]; Value q2_43357 = c[1]; 
return q2_43357;
}
// hang2 163945
Value f5607(Value id_43416, Value f3_43417, Value o_43418, Value p_43387, Value X_43382, Value B13_43386, Value k_43381, Value P16_43379) { if (missing(o_43418)) o_43418 = Value(object()); 
Value q2_43419 = f5606(id_43416, P16_43379);
if (truthy(q2_43419)) {
(void)({ const Value t84041 = p_43387; ({ const Value t84042[] = {({ const Value t84043[] = {get(q2_43419, NM(7), SITE(53747))}; call(X_43382, undefined, t84043, uint32_t(1)); }), Value((num(B13_43386) - (num(get(q2_43419, NM(8), SITE(53748))) * num(k_43381)))), f3_43417, o_43418}; invoke(t84041, NM(54), SITE(53749), t84042, uint32_t(4)); }); });
}
return undefined;
}
// bury 164040
Value f5645(Value m3_43480, double y_43481, Value f3_43482, double rot_43483, double sc_43484, Value p_43466, Value X_43469, Value g_43470, Value k_43468) { if (missing(rot_43483)) rot_43483 = 0.0; if (missing(sc_43484)) sc_43484 = 1.0; 
return ({ const Value t84195 = p_43466; ({ const Value t84196[] = {({ const Value t84197[] = {m3_43480}; call(X_43469, undefined, t84197, uint32_t(1)); }), add(g_43470, Value((y_43481 * num(k_43468)))), Value(function(w5646, "", 1, {f3_43482, Value(rot_43483), Value(sc_43484)}, 2))}; invoke(t84195, NM(54), SITE(53833), t84196, uint32_t(3)); }); });
}
// put7 164510
Value f5663(Value id_43571, Value x_43572, double y_43573, Value on13_43574, Value more8_43575, Value W9_43562) { Globals& G = *now_; 
const Value t84397 = listOf(({ const Value t84396 = ({ const Value t84395 = ({ Value t84388; t84388 = ({ const Value t84389 = more8_43575; if (t84389.none()) goto L84387; get(t84389, NM(204), SITE(53986)); }); L84387: t84388; }); truthy(t84395) ? t84395 : ({ Value t84394 = G.SIZE4_5387; element(t84394, ({ const Value t84393 = ({ Value t84391; t84391 = ({ const Value t84392 = more8_43575; if (t84392.none()) goto L84390; get(t84392, NM(2246), SITE(53987)); }); L84390: t84391; }); truthy(t84393) ? t84393 : id_43571; })); }); }); truthy(t84396) ? t84396 : listed({Value(0.3), Value(0.3)}); })); Value w_43576 = element(t84397, 0.0); Value h4_43577 = element(t84397, 1.0);
(void)({ const Value t84398 = W9_43562; ({ const Value t84399[] = {({ Obj* t84400 = object(7); t84400->put(NM(50), id_43571); t84400->put(NM(7), x_43572); t84400->put(NM(8), Value(y_43573)); t84400->put(NM(4), w_43576); t84400->put(NM(209), h4_43577); t84400->put(NM(81), on13_43574); copyInto(t84400, more8_43575); Value{t84400}; })}; invoke(t84398, NM(2), SITE(53988), t84399, uint32_t(1)); }); });
return undefined;
}
// ribbonAt 168180
Value f5957(Value G17_44502) { 
return listed({Value((({ double t87030 = (num(get(G17_44502, NM(720), SITE(55362))) - 1.2); Jmin(t87030, ((num(({ Value t87029 = get(get(G17_44502, NM(392), SITE(55363)), NM(7), SITE(55364)); add(t87029, get(G17_44502, NM(167), SITE(55365))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// function 169058
Value w6166(const Call& c) { (void)c;   const bool engine3_45245 = truthy(c.fn->held_()[0]); const Value G17_45241 = c.fn->held_()[1]; const double down5_45253 = num(c.fn->held_()[2]);  Value p2_45261 = c[0]; 
return (engine3_45245 ? ({ Value t88347 = get(G17_45241, NM(148), SITE(56253)); f1864(p2_45261, t88347, made(SHAPE(878), {Value(0.0)})); }) : ({ const Value t88348 = p2_45261; ({ const Value t88349[] = {Value(0.0), Value(0.0), Value(function(w6167, "", 1, {G17_45241, Value(down5_45253)}, 2)), Value(0.0), get(G17_45241, NM(2258), SITE(56254)), Value(1.0)}; invoke(t88348, NM(463), SITE(56255), t88349, uint32_t(6)); }); }));
}
// function 171543
Value w6243(const Call& c) { (void)c;     Value m4_45593 = c[0]; 
return listed({Value((num(element(m4_45593, 1.0)) / 100.0)), Value((num(element(m4_45593, 2.0)) / 100.0))});
}
// function 171791
Value w6273(const Call& c) { Globals& G = *now_; (void)c;   const Value y_45728 = c.fn->held_()[0];  Value p_45736 = c[0]; 
return ({ const Value t89203[] = {p_45736, Value((num(get(y_45728, NM(7), SITE(56850))) - 0.36)), Value(1.72), TX(4655)}; call(G.over21_5724, undefined, t89203, uint32_t(4)); });
}
// function 180098
Value w6384(const Call& c) { Globals& G = *now_; (void)c;     const Value t90195 = listOf(c[0]); Value k_46157 = element(t90195, 0.0); Value v_46158 = element(t90195, 1.0); 
return ({ const Value t90196 = G.host3_6039; ({ const Value t90197[] = {TX(66), made(SHAPE(1096), {k_46157, Value((truthy(({ const Value t90200 = ({ const Value t90198 = G.MUTE_6085; ({ const Value t90199[] = {k_46157}; invoke(t90198, NM(58), SITE(57732), t90199, uint32_t(1)); }); }); !truthy(t90200) ? t90200 : call(G.mutedHere_6086, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_46158)))})}; invoke(t90196, NM(2389), SITE(57733), t90197, uint32_t(2)); }); });
}
// rulesChanged 181464
Value f6414(Value tuning_46285) { Globals& G = *now_; 
if (truthy(get(G.S36_6058, NM(1849), SITE(58193)))) {
{
(void)({ Value t90649 = get(G.runs4_6358, NM(1419), SITE(58205)); ({ const Value t90648 = ({ Obj* t90643 = object(5); copyInto(t90643, get(get(G.runs4_6358, NM(1419), SITE(58194)), NM(2398), SITE(58195))); t90643->put(NM(84), get(get(G.S36_6058, NM(2398), SITE(58196)), NM(84), SITE(58197))); t90643->put(NM(247), get(get(G.S36_6058, NM(2398), SITE(58198)), NM(247), SITE(58199))); t90643->put(NM(606), get(get(G.S36_6058, NM(2398), SITE(58200)), NM(606), SITE(58201))); copyInto(t90643, ({ const Value t90644 = global(NM(51), SITE(58202)); ({ const Value t90645[] = {({ const Value t90646 = G.TASTE_4429; ({ const Value t90647[] = {Value(function(w6415, "", 1, {}, 2))}; invoke(t90646, NM(16), SITE(58203), t90647, uint32_t(1)); }); })}; invoke(t90644, NM(646), SITE(58204), t90645, uint32_t(1)); }); })); Value{t90643}; }); set(t90649, NM(2398), t90648, SITE(58206)); t90648; }); });
(void)({ const Value t90650 = G.store4_4797; ({ const Value t90651[] = {TX(4910), get(get(G.runs4_6358, NM(1419), SITE(58207)), NM(2398), SITE(58208))}; invoke(t90650, NM(206), SITE(58209), t90651, uint32_t(2)); }); });
(void)f6383();
(void)f6423();
return undefined;
}
}
(void)({ const Value t90652 = G.store4_4797; ({ const Value t90653[] = {TX(3060), get(G.S36_6058, NM(454), SITE(58210))}; invoke(t90652, NM(206), SITE(58211), t90653, uint32_t(2)); }); });
(void)({ const Value t90654 = G.store4_4797; ({ const Value t90655[] = {TX(4910), get(G.S36_6058, NM(2398), SITE(58212))}; invoke(t90654, NM(206), SITE(58213), t90655, uint32_t(2)); }); });
if (truthy(({ const bool t90658 = less(get(get(G.S36_6058, NM(2398), SITE(58214)), NM(2399), SITE(58215)), Value(2.0), 0); !t90658 ? Value(t90658) : lengthOf(({ const Value t90656 = global(NM(51), SITE(58216)); ({ const Value t90657[] = {get(G.S36_6058, NM(163), SITE(58217))}; invoke(t90656, NM(474), SITE(58218), t90657, uint32_t(1)); }); }), SITE(58219)); }))) {
{
(void)({ Value t90660 = G.S36_6058; ({ const Value t90659 = Value(object()); set(t90660, NM(163), t90659, SITE(58220)); t90659; }); });
(void)({ const Value t90661 = G.store4_4797; ({ const Value t90662[] = {TX(4828), Value(object())}; invoke(t90661, NM(206), SITE(58221), t90662, uint32_t(2)); }); });
}
}
(void)f6383();
if (equal(get(G.S36_6058, NM(1161), SITE(58222)), TX(39))) {
{
(void)({ const Value t90663 = G.host3_6039; ({ const Value t90664[] = {TX(4883)}; invoke(t90663, NM(2389), SITE(58223), t90664, uint32_t(1)); }); });
if (less(get(get(G.S36_6058, NM(2398), SITE(58224)), NM(2399), SITE(58225)), Value(2.0), 0)) {
(void)({ const Value t90665 = G.host3_6039; ({ const Value t90666[] = {TX(3278)}; invoke(t90665, NM(2389), SITE(58226), t90666, uint32_t(1)); }); });
}
}
}
(void)f6375(Value(false));
if (truthy(({ const bool t90667 = !equal(get(G.S36_6058, NM(1161), SITE(58227)), TX(2874)); t90667 ? Value(t90667) : get(G.S36_6058, NM(1849), SITE(58228)); }))) {
(void)({ const Value t90668 = G.host3_6039; ({ const Value t90669[] = {TX(66), made(SHAPE(1096), {Value(13.0), get(get(get(G.S36_6058, NM(1075), SITE(58229)), NM(2197), SITE(58230)), NM(473), SITE(58231))})}; invoke(t90668, NM(2389), SITE(58232), t90669, uint32_t(2)); }); });
}
if (equal(get(G.S36_6058, NM(353), SITE(58233)), TX(241))) {
(void)({ const Value t90670 = G.garage2_6356; ({ const Value t90671[] = {call(G.mineNow_6075, undefined, nullptr, uint32_t(0))}; invoke(t90670, NM(404), SITE(58234), t90671, uint32_t(1)); }); });
}
return undefined;
}
// saying 28
Value w6483(const Call& c) { Globals& G = *now_; (void)c;      
return G.saying_215;
}
// finer 183
Value w6506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap4_46505 = (truthy(get(self, NM(2516), SITE(59750))) ? get(self, NM(569), SITE(59748)) : get(self, NM(13), SITE(59749)));
return (truthy(get(self, NM(2515), SITE(59755))) ? cap4_46505 : Value(({ double t92065 = ({ double t92064 = Jmin(num(cap4_46505), num(get(self, NM(1588), SITE(59751)))); Jmax(t92064, (num(cap4_46505) * num(get(self, NM(87), SITE(59752))))); }); (t92065 * num((truthy(get(self, NM(2516), SITE(59754))) ? get(G.WARM_37, NM(87), SITE(59753)) : Value(1.0)))); })));
}
// fit 324
Value w6515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_46523 = ({ const Value t92235 = get(self, NM(355), SITE(59930)); invoke(t92235, NM(11), SITE(59931), nullptr, uint32_t(0)); }); double d_46524 = ({ Value t92237 = (truthy(get(self, NM(517), SITE(59934))) ? get(get(self, NM(517), SITE(59932)), NM(3), SITE(59933)) : Value(3.0)); Jmin(num(t92237), num(({ const Value t92236 = global(NM(698), SITE(59935)); truthy(t92236) ? t92236 : Value(1.0); }))); }); double w_46525 = Jround(num(get(r_46523, NM(29), SITE(59936)))); Value tail3_46526 = (truthy(get(self, NM(166), SITE(59938))) ? get(G.HUD_66, NM(669), SITE(59937)) : Value(0.0)); double h4_46527 = (Jround(num(get(r_46523, NM(42), SITE(59939)))) - num(tail3_46526));
if ((!truthy(w_46525) || !(h4_46527 > 0.0))) {
{
(void)({ const double t92239 = ({ const double t92238 = 0.0; set(self, NM(209), Value(t92238), SITE(59940)); t92238; }); set(self, NM(4), Value(t92239), SITE(59941)); t92239; });
return undefined;
}
}
if ((((equal(Value(w_46525), get(self, NM(4), SITE(59942))) && equal(Value(h4_46527), get(self, NM(209), SITE(59943)))) && equal(Value(d_46524), get(self, NM(253), SITE(59944)))) && equal(tail3_46526, get(self, NM(669), SITE(59945))))) {
return undefined;
}
(void)({ const double t92240 = w_46525; set(self, NM(4), Value(t92240), SITE(59946)); t92240; });
(void)({ const double t92241 = h4_46527; set(self, NM(209), Value(t92241), SITE(59947)); t92241; });
(void)({ const Value t92242 = tail3_46526; set(self, NM(669), t92242, SITE(59948)); t92242; });
(void)({ const double t92243 = d_46524; set(self, NM(253), Value(t92243), SITE(59949)); t92243; });
(void)({ const bool t92244 = true; set(self, NM(2432), Value(t92244), SITE(59950)); t92244; });
(void)({ Value t92246; t92246 = ({ const Value t92247 = self; const Value t92248 = get(t92247, NM(2530), SITE(59951)); if (t92248.none()) goto L92245; call(t92248, t92247, nullptr, uint32_t(0)); }); L92245: t92246; });
return undefined;
}
// pour 981
Value f6621(Value l_46913, double y_46914, double W9_46915, Value S37_46883, Value x_46898, double full_46895) { 
if (!truthy(get(S37_46883, NM(1209), SITE(60813)))) {
return undefined;
}
(void)({ const Value t93141 = TX(5196); set(x_46898, NM(27), t93141, SITE(60814)); t93141; });
(void)({ const Value t93142 = x_46898; ({ const Value t93143[] = {l_46913, Value(y_46914), Value(W9_46915), Value(2.5)}; invoke(t93142, NM(46), SITE(60815), t93143, uint32_t(4)); }); });
(void)({ const Value t93144 = TX(12); set(x_46898, NM(27), t93144, SITE(60816)); t93144; });
(void)({ const Value t93145 = x_46898; ({ const Value t93146[] = {l_46913, Value(y_46914), Value(((W9_46915 * full_46895) / 60.0)), Value(2.5)}; invoke(t93145, NM(46), SITE(60817), t93146, uint32_t(4)); }); });
return undefined;
}
// draw 1401
Value w6675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_47201 = c[0]; Value ratios_47202 = c[1]; Value shiftAt_47203 = c[2]; Value trap_47204 = c[3]; 
Value x_47205 = ({ const Value t93724 = get(self, NM(78), SITE(61313)); invoke(t93724, NM(1227), SITE(61314), nullptr, uint32_t(0)); });
if (!truthy(x_47205)) {
return undefined;
}
const Value t93725 = get(self, NM(78), SITE(61315)); needObject(t93725); Value w_47206 = get(t93725, NM(4), SITE(61316)); Value h4_47207 = get(t93725, NM(209), SITE(61317)); double end_47208 = (num(trap_47204) * num(get(G.U_21, NM(87), SITE(61318)))); double foot8_47209 = 18.0; Value red_47210 = get(car3_47201, NM(1924), SITE(61319)); double vmax_47212 = (f6676(red_47210, element(ratios_47202, (num(lengthOf(ratios_47202, SITE(61320))) - 1.0))) * 1.04);
double step4_47215 = ((vmax_47212 > 160.0) ? 50.0 : 20.0);
{ double v_47221 = step4_47215;
for (; (v_47221 < vmax_47212); (void)(v_47221 = (v_47221 + step4_47215))) {
{
(void)({ const Value t93727 = TX(445); set(x_47205, NM(27), t93727, SITE(61321)); t93727; });
(void)({ const Value t93728 = x_47205; ({ const Value t93729[] = {Value(f6677(v_47221, vmax_47212, w_47206)), Value(0.0), Value(1.0), Value((num(h4_47207) - foot8_47209))}; invoke(t93728, NM(46), SITE(61322), t93729, uint32_t(4)); }); });
(void)({ const Value t93730[] = {x_47205, Value(toStr(Value(v_47221))), Value(f6677(v_47221, vmax_47212, w_47206)), Value((num(h4_47207) - 4.0)), Value(11.0), get(G.C_30, NM(285), SITE(61323)), TX(11)}; call(G.label_55, undefined, t93730, uint32_t(7)); });
}
} }
(void)({ const Value t93731 = TX(5226); set(x_47205, NM(27), t93731, SITE(61324)); t93731; });
(void)({ const Value t93732 = x_47205; ({ const Value t93733[] = {Value(0.0), Value(f6678(red_47210, h4_47207, foot8_47209, red_47210)), w_47206, Value(1.0)}; invoke(t93732, NM(46), SITE(61325), t93733, uint32_t(4)); }); });
if (truthy(trap_47204)) {
{
(void)({ const Value t93734 = get(G.C_30, NM(1048), SITE(61326)); set(x_47205, NM(27), t93734, SITE(61327)); t93734; });
(void)({ const Value t93735 = x_47205; ({ const Value t93736[] = {Value(f6677(Jmin(end_47208, vmax_47212), vmax_47212, w_47206)), Value(0.0), Value(1.0), Value((num(h4_47207) - foot8_47209))}; invoke(t93735, NM(46), SITE(61328), t93736, uint32_t(4)); }); });
(void)({ const Value t93737[] = {x_47205, TX(5228), Value((f6677(Jmin(end_47208, vmax_47212), vmax_47212, w_47206) - 4.0)), Value(((num(h4_47207) - foot8_47209) - 5.0)), Value(11.0), get(G.C_30, NM(576), SITE(61329)), TX(9)}; call(G.label_55, undefined, t93737, uint32_t(7)); });
}
}
Box* from3_47216 = box(Value(0.0));
(void)({ const Value t93738 = ratios_47202; ({ const Value t93739[] = {Value(function(w6679, "", 2, {shiftAt_47203, red_47210, ratios_47202, x_47205, Value(reinterpret_cast<uint64_t>(from3_47216), 0), Value(vmax_47212), w_47206, h4_47207, Value(foot8_47209)}, 2))}; invoke(t93738, NM(21), SITE(61330), t93739, uint32_t(1)); }); });
return undefined;
}
// function 2316
Value w6752(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47717 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value clamp54_47230 = c.fn->held_()[2]; const Value N8_47722 = c.fn->held_()[3]; const Value hub2_47723 = c.fn->held_()[4];  Value f3_47724 = c[0]; Value i_47725 = c[1]; 
const Value t95031 = listOf(element(get(self, NM(1194), SITE(62095)), i_47725)); Value X_47726 = element(t95031, 0.0); Value y_47727 = element(t95031, 1.0);
(void)({ const Value t95032 = p_47717; ({ const Value t95033[] = {X_47726, add(y_47727, Value(4.0)), ({ const Value t95034[] = {Value(((-60.0) + (120.0 * num(({ const Value t95035[] = {f3_47724, Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t95035, uint32_t(3)); })))))}; call(clk2_47228, undefined, t95034, uint32_t(1)); }), TX(5286), Value(23.0), Value(2.6), N8_47722, Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t95032, NM(685), SITE(62096), t95033, uint32_t(9)); }); });
(void)({ const Value t95036 = p_47717; ({ const Value t95037[] = {X_47726, add(y_47727, Value(4.0)), Value(5.4), hub2_47723}; invoke(t95036, NM(267), SITE(62097), t95037, uint32_t(4)); }); });
return undefined;
}
// live 2745
Value w6787(const Call& c) { (void)c; Value self = c.self;  const Value clk2_47228 = c.fn->held_()[0]; const Value clamp54_47230 = c.fn->held_()[1]; const Value fuel2_47234 = c.fn->held_()[2]; const Value SOFT9_47246 = c.fn->held_()[3]; const Value U2_47239 = c.fn->held_()[4];  Value p_47984 = c[0]; Value S37_47985 = c[1]; Value D10_47986 = c[2]; Value v_47987 = c[3]; 
Value t_47988 = get(v_47987, NM(160), SITE(62465)); Value O2_47989 = TX(5693); const Value t95665 = listOf(get(self, NM(198), SITE(62466))); Value l_47990 = element(t95665, 0.0); Value m3_47991 = element(t95665, 1.0); Value q2_47992 = element(t95665, 2.0); const Value t95666 = listOf(get(self, NM(129), SITE(62467))); Value a2_47993 = element(t95666, 0.0); Value b_47994 = element(t95666, 1.0); Value r_47995 = element(t95666, 2.0);
(void)({ const Value t95672 = listed({listed({TX(5581), ({ const Value t95667 = get(v_47987, NM(81), SITE(62468)); !truthy(t95667) ? t95667 : Value(!truthy(get(t_47988, NM(2393), SITE(62469)))); })}), listed({TX(5581), ({ const Value t95670 = ({ const Value t95668 = get(v_47987, NM(81), SITE(62470)); !truthy(t95668) ? t95668 : get(t_47988, NM(2393), SITE(62471)); }); !truthy(t95670) ? t95670 : Value(less(({ const Value t95669 = get(t_47988, NM(2543), SITE(62472)); truthy(t95669) ? t95669 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5306), ({ const Value t95671 = get(v_47987, NM(81), SITE(62473)); !truthy(t95671) ? t95671 : Value(!!truthy(get(t_47988, NM(2544), SITE(62474)))); })})}); ({ const Value t95673[] = {Value(function(w6788, "", 2, {p_47984, l_47990, m3_47991}, 2))}; invoke(t95672, NM(21), SITE(62475), t95673, uint32_t(1)); }); });
(void)({ Value t95674 = get(v_47987, NM(1048), SITE(62476)); double t95675 = (num(a2_47993) - 1.0); f6681(p_47984, t95674, Value(t95675), add(b_47994, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT9_47246); });
(void)({ Value t95678 = get(v_47987, NM(38), SITE(62477)); f6681(p_47984, t95678, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t95676 = v_47987; ({ const Value t95677[] = {TX(5264), TX(5694)}; invoke(t95676, NM(274), SITE(62478), t95677, uint32_t(2)); }); }), undefined, SOFT9_47246); });
(void)({ const Value t95679 = p_47984; ({ const Value t95680[] = {l_47990, m3_47991, ({ const Value t95681[] = {Value((218.0 - (76.0 * num(({ const Value t95682[] = {({ const Value t95683[] = {t_47988, D10_47986}; call(fuel2_47234, undefined, t95683, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t95682, uint32_t(3)); })))))}; call(clk2_47228, undefined, t95681, uint32_t(1)); }), TX(5286), Value((num(q2_47992) - 5.0)), Value(3.4), O2_47989, Value(10.0)}; invoke(t95679, NM(685), SITE(62479), t95680, uint32_t(8)); }); });
(void)({ const Value t95684 = p_47984; ({ const Value t95685[] = {l_47990, m3_47991, Value(6.4), TX(5695)}; invoke(t95684, NM(267), SITE(62480), t95685, uint32_t(4)); }); });
(void)({ const Value t95686 = p_47984; ({ const Value t95687[] = {l_47990, m3_47991, Value(6.4), Value(0.8), TX(5696)}; invoke(t95686, NM(48), SITE(62481), t95687, uint32_t(5)); }); });
for (Walk t95688(listed({listed({a2_47993, b_47994, ({ const Value t95690[] = {Value(((-162.0) + (290.0 * num(f6686(v_47987, Value(200.0), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t95690, uint32_t(1)); }), Value((num(r_47995) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t95691 = p_47984; ({ const Value t95692[] = {S37_47985, get(v_47987, NM(0), SITE(62482))}; invoke(t95691, NM(1428), SITE(62483), t95692, uint32_t(2)); }); }), Value(66.0)})})); t95688.next();) { const Value t95689 = listOf(t95688.now()); Value X_47999 = element(t95689, 0.0); Value y_48000 = element(t95689, 1.0); Value w_48001 = element(t95689, 2.0); Value n3_48002 = element(t95689, 3.0);
{
(void)({ const Value t95693 = p_47984; ({ const Value t95694[] = {X_47999, y_48000, w_48001, TX(5286), n3_48002, Value(4.6), O2_47989, Value(16.0)}; invoke(t95693, NM(685), SITE(62484), t95694, uint32_t(8)); }); });
(void)({ const Value t95695 = p_47984; ({ const Value t95696[] = {X_47999, y_48000, Value(8.4), TX(5695)}; invoke(t95695, NM(267), SITE(62485), t95696, uint32_t(4)); }); });
(void)({ const Value t95697 = p_47984; ({ const Value t95698[] = {X_47999, y_48000, Value(8.4), Value(1.0), TX(5696)}; invoke(t95697, NM(48), SITE(62486), t95698, uint32_t(5)); }); });
}
}
return undefined;
}
// T5 3091
Value f6818(double x_48209, double a2_48210, Value hot3_48211, bool big4_48212, Value clk2_47228, Value p_48199, Value Y_48202) { 
Value g_48213 = ({ const Value t96237[] = {Value(a2_48210)}; call(clk2_47228, undefined, t96237, uint32_t(1)); }); double c2_48214 = std::cos(num(g_48213)); double s2_48215 = std::sin(num(g_48213)); double q2_48216 = (big4_48212 ? 41.4 : 43.6);
(void)({ const Value t96238 = p_48199; ({ const Value t96239[] = {(truthy(hot3_48211) ? TX(5785) : Y_48202), Value((big4_48212 ? 3.2 : 2.0)), Value((x_48209 + (c2_48214 * 48.6))), Value((8.0 + (s2_48215 * 48.6))), Value((x_48209 + (c2_48214 * q2_48216))), Value((8.0 + (s2_48215 * q2_48216)))}; invoke(t96238, NM(49), SITE(62791), t96239, uint32_t(6)); }); });
return undefined;
}
// z 4411
Value f6896(Value k_48741, double ax2_48742, double ay2_48743, double bx3_48744, double by3_48745, Value lit7_48728, Value x_48721, Value ch2_48731) { 
if (equal(Value(f6895(k_48741, ch2_48731)), lit7_48728)) {
{
(void)({ const Value t97268 = x_48721; ({ const Value t97269[] = {Value(ax2_48742), Value(ay2_48743)}; invoke(t97268, NM(193), SITE(63410), t97269, uint32_t(2)); }); });
(void)({ const Value t97270 = x_48721; ({ const Value t97271[] = {Value(bx3_48744), Value(by3_48745)}; invoke(t97270, NM(192), SITE(63411), t97271, uint32_t(2)); }); });
}
}
return undefined;
}
// poly 4525
Value w6906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48805 = c[0]; Value r_48806 = c[1]; Value c2_48807 = c[2]; Value e_48808 = c[3]; Value t97379 = c[4]; if (t97379.undef()) t97379 = Value(1.0); Value ew_48809 = t97379; 
Value x_48810 = get(self, NM(7), SITE(63488));
(void)({ const Value t97380 = self; ({ const Value t97381[] = {q2_48805, r_48806}; invoke(t97380, NM(279), SITE(63489), t97381, uint32_t(2)); }); });
if (truthy(c2_48807)) {
{
(void)({ const Value t97382 = c2_48807; set(x_48810, NM(27), t97382, SITE(63490)); t97382; });
(void)({ const Value t97383 = x_48810; invoke(t97383, NM(188), SITE(63491), nullptr, uint32_t(0)); });
}
}
if (truthy(e_48808)) {
{
(void)({ const Value t97384 = e_48808; set(x_48810, NM(185), t97384, SITE(63492)); t97384; });
(void)({ const Value t97385 = ew_48809; set(x_48810, NM(189), t97385, SITE(63493)); t97385; });
(void)({ const Value t97386 = x_48810; invoke(t97386, NM(190), SITE(63494), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 5019
Value w6978(const Call& c) { (void)c;   const Value S37_49135 = c.fn->held_()[0];  Value i_49139 = c[0]; Value f3_49140 = c[1]; 
return (less(f3_49140, get(S37_49135, NM(24), SITE(63969)), 3) ? TX(5950) : TX(507));
}
// function 7878
Value w7262(const Call& c) { (void)c;   const Value put7_50507 = c.fn->held_()[0];  Value c3_50511 = c[0]; 
return Value(({ Value t101898 = get(c3_50511, NM(87), SITE(66906)); equal(t101898, element(put7_50507, 3.0)); }));
}
// function 7989
Value w7279(const Call& c) { (void)c;   const Value n3_50573 = c.fn->held_()[0]; const Value glow4_50562 = c.fn->held_()[1];  Value a2_50574 = c[0]; Value i_50575 = c[1]; 
return Value(Jmax(num(a2_50574), ((num(element(n3_50573, i_50575)) * num(glow4_50562)) * 0.92)));
}
// live 8330
Value w7311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50811 = c[0]; Value t_50812 = c[1]; Value dt_50813 = c[2]; Value t102628 = c[3]; if (t102628.undef()) t102628 = Value(object()); const Value t102629 = t102628; needObject(t102629); Value hour_50814 = get(t102629, NM(140), SITE(67579)); Value kc_50815 = get(t102629, NM(2626), SITE(67580)); Value k_50816 = get(t102629, NM(87), SITE(67581)); Value only2_50817 = get(t102629, NM(327), SITE(67582)); Value hid_50818 = get(t102629, NM(1785), SITE(67583)); 
Value p_50819 = get(self, NM(259), SITE(67584));
(void)({ const Value t102630 = x_50811; set(p_50819, NM(7), t102630, SITE(67585)); t102630; });
(void)({ const Value t102631 = k_50816; set(p_50819, NM(87), t102631, SITE(67586)); t102631; });
(void)({ const Value t102632 = kc_50815; set(p_50819, NM(2626), t102632, SITE(67587)); t102632; });
(void)({ const Value t102636 = ({ const Value t102635 = hour_50814; !t102635.none() ? t102635 : ({ const Value t102633 = Value(function(w7312, "", 1, {}, 2)); ({ const Value t102634[] = {construct(global(NM(545), SITE(67588)), nullptr, uint32_t(0))}; call(t102633, undefined, t102634, uint32_t(1)); }); }); }); set(self, NM(140), t102636, SITE(67589)); t102636; });
if ((equal(only2_50817, ({ 0.0; undefined; })) || !truthy(only2_50817))) {
(void)({ const Value t102637 = self; ({ const Value t102638[] = {t_50812, dt_50813}; invoke(t102637, NM(429), SITE(67590), t102638, uint32_t(2)); }); });
}
Value on13_50820 = ({ const Value t102639[] = {t_50812}; call(G.lit_230, undefined, t102639, uint32_t(1)); });
for (Walk t102640(get(self, NM(198), SITE(67591))); t102640.next();) { Value c2_50822 = t102640.now();
{
if (truthy(({ const bool t102646 = (({ bool t102641 = !!truthy(get(c2_50822, NM(723), SITE(67592))); !(t102641 == !!truthy(only2_50817)); }) || (!truthy(get(c2_50822, NM(1222), SITE(67593))) && !equal(get(c2_50822, NM(87), SITE(67594)), TX(6493)))); t102646 ? Value(t102646) : ({ Value t102643; t102643 = ({ const Value t102644 = hid_50818; if (t102644.none()) goto L102642; ({ const Value t102645[] = {c2_50822}; call(t102644, undefined, t102645, uint32_t(1)); }); }); L102642: t102643; }); }))) {
continue;
}
if (equal(get(c2_50822, NM(87), SITE(67595)), TX(6492))) {
{
if (truthy(get(c2_50822, NM(723), SITE(67596)))) {
{
(void)({ const Value t102647 = p_50819; ({ const Value t102648[] = {Value(({ Value t102649 = get(c2_50822, NM(7), SITE(67597)); (num(t102649) - (num(get(c2_50822, NM(4), SITE(67598))) / 2.0)); })), Value(({ Value t102650 = get(c2_50822, NM(276), SITE(67599)); (num(t102650) - (num(get(c2_50822, NM(209), SITE(67600))) / 2.0)); })), get(c2_50822, NM(4), SITE(67601)), get(c2_50822, NM(209), SITE(67602)), Value(0.5), (truthy(on13_50820) ? element(get(c2_50822, NM(1222), SITE(67603)), 1.0) : element(get(c2_50822, NM(1222), SITE(67604)), 0.0))}; invoke(t102647, NM(84), SITE(67605), t102648, uint32_t(6)); }); });
}
}
if (!truthy(on13_50820)) {
continue;
}
(void)({ const Value t102651 = x_50811; invoke(t102651, NM(35), SITE(67606), nullptr, uint32_t(0)); });
(void)({ const Value t102652 = x_50811; ({ const Value t102653[] = {get(c2_50822, NM(7), SITE(67607)), get(c2_50822, NM(276), SITE(67608))}; invoke(t102652, NM(207), SITE(67609), t102653, uint32_t(2)); }); });
(void)({ const Value t102654 = c2_50822; ({ const Value t102655[] = {p_50819, get(self, NM(194), SITE(67610)), t_50812, c2_50822, self}; invoke(t102654, NM(81), SITE(67611), t102655, uint32_t(5)); }); });
(void)({ const Value t102656 = x_50811; invoke(t102656, NM(40), SITE(67612), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_50822, NM(87), SITE(67613)), TX(6493))) {
{
if (truthy(on13_50820)) {
(void)({ const Value t102657 = self; ({ const Value t102658[] = {p_50819, c2_50822}; invoke(t102657, NM(2612), SITE(67614), t102658, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_50822, NM(87), SITE(67615)), TX(5186))) {
{
Value h4_50823 = get(self, NM(140), SITE(67616)); double a2_50824 = (({ double t102659 = (Jmod(num(h4_50823), 12.0) / 12.0); (t102659 * G.TAU3_179); }) - (M_PI / 2.0)); double b_50825 = (({ double t102660 = Jmod(num(h4_50823), 1.0); (t102660 * G.TAU3_179); }) - (M_PI / 2.0));
for (Walk t102661(listed({listed({Value(a2_50824), Value(0.5), Value(0.1)}), listed({Value(b_50825), Value(0.78), Value(0.07)})})); t102661.next();) { const Value t102662 = listOf(t102661.now()); Value q2_50826 = element(t102662, 0.0); Value l_50827 = element(t102662, 1.0); Value w_50828 = element(t102662, 2.0);
(void)({ const Value t102663 = p_50819; ({ const Value t102664[] = {element(get(c2_50822, NM(1222), SITE(67617)), 0.0), Value(({ double t102665 = (num(get(c2_50822, NM(165), SITE(67618))) * num(w_50828)); Jmax(t102665, (1.2 / num(kc_50815))); })), get(c2_50822, NM(7), SITE(67619)), get(c2_50822, NM(276), SITE(67620)), ({ Value t102666 = get(c2_50822, NM(7), SITE(67621)); add(t102666, Value(((std::cos(num(q2_50826)) * num(get(c2_50822, NM(165), SITE(67622)))) * num(l_50827)))); }), ({ Value t102667 = get(c2_50822, NM(276), SITE(67623)); add(t102667, Value(((std::sin(num(q2_50826)) * num(get(c2_50822, NM(165), SITE(67624)))) * num(l_50827)))); })}; invoke(t102663, NM(49), SITE(67625), t102664, uint32_t(6)); }); });
}
(void)({ const Value t102668 = p_50819; ({ const Value t102669[] = {get(c2_50822, NM(7), SITE(67626)), get(c2_50822, NM(276), SITE(67627)), Value((num(get(c2_50822, NM(165), SITE(67628))) * 0.1)), element(get(c2_50822, NM(1222), SITE(67629)), 1.0)}; invoke(t102668, NM(267), SITE(67630), t102669, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_50822, NM(2636), SITE(67631)))) {
(void)({ const Value t102670 = self; ({ const Value t102671[] = {p_50819, c2_50822}; invoke(t102670, NM(2636), SITE(67632), t102671, uint32_t(2)); }); });
}
if (truthy(({ const Value t102672 = get(c2_50822, NM(304), SITE(67633)); !truthy(t102672) ? t102672 : on13_50820; }))) {
(void)({ const Value t102673 = self; ({ const Value t102674[] = {p_50819, get(c2_50822, NM(304), SITE(67634))}; invoke(t102673, NM(2612), SITE(67635), t102674, uint32_t(2)); }); });
}
if (truthy(({ const Value t102675 = get(c2_50822, NM(1926), SITE(67636)); !truthy(t102675) ? t102675 : on13_50820; }))) {
{
(void)({ const Value t102676 = p_50819; ({ const Value t102677[] = {({ Value t102678 = get(c2_50822, NM(7), SITE(67637)); add(t102678, Value((num(get(c2_50822, NM(165), SITE(67638))) * 0.12))); }), ({ Value t102679 = get(c2_50822, NM(276), SITE(67639)); add(t102679, Value((num(get(c2_50822, NM(165), SITE(67640))) * 0.16))); }), Value((num(get(c2_50822, NM(165), SITE(67641))) * 0.44)), Value((num(get(c2_50822, NM(165), SITE(67642))) * 0.46)), Value(0.3), TX(5966)}; invoke(t102676, NM(84), SITE(67643), t102677, uint32_t(6)); }); });
(void)({ const Value t102680 = p_50819; ({ const Value t102681[] = {get(get(self, NM(194), SITE(67644)), NM(38), SITE(67645)), ({ Value t102682 = get(c2_50822, NM(7), SITE(67646)); add(t102682, Value((num(get(c2_50822, NM(165), SITE(67647))) * 0.34))); }), ({ Value t102683 = get(c2_50822, NM(276), SITE(67648)); add(t102683, Value((num(get(c2_50822, NM(165), SITE(67649))) * 0.39))); }), Value((num(get(c2_50822, NM(165), SITE(67650))) * 0.32)), (equal(get(self, NM(1075), SITE(67651)), Value(2.0)) ? TX(6528) : TX(400)), G.WIDE2_192}; invoke(t102680, NM(2510), SITE(67652), t102681, uint32_t(6)); }); });
}
}
if (truthy(get(c2_50822, NM(84), SITE(67653)))) {
{
(void)({ const Value t102684 = x_50811; invoke(t102684, NM(35), SITE(67654), nullptr, uint32_t(0)); });
(void)({ const Value t102685 = x_50811; invoke(t102685, NM(186), SITE(67655), nullptr, uint32_t(0)); });
(void)({ const Value t102686 = x_50811; ({ const Value t102687[] = {Value((({ Value t102688 = get(c2_50822, NM(7), SITE(67656)); (num(t102688) - (num(element(get(c2_50822, NM(84), SITE(67657)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t102689 = get(c2_50822, NM(276), SITE(67658)); (num(t102689) - (num(element(get(c2_50822, NM(84), SITE(67659)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_50822, NM(84), SITE(67660)), 0.0)) - 0.4)), Value((num(element(get(c2_50822, NM(84), SITE(67661)), 1.0)) - 0.4))}; invoke(t102686, NM(250), SITE(67662), t102687, uint32_t(4)); }); });
(void)({ const Value t102690 = x_50811; invoke(t102690, NM(322), SITE(67663), nullptr, uint32_t(0)); });
(void)({ const Value t102691 = self; ({ const Value t102692[] = {p_50819, c2_50822, element(get(c2_50822, NM(1222), SITE(67664)), 0.0), ({ const Value t102693 = self; ({ const Value t102694[] = {c2_50822, get(c2_50822, NM(2630), SITE(67665))}; invoke(t102693, NM(2493), SITE(67666), t102694, uint32_t(2)); }); })}; invoke(t102691, NM(1547), SITE(67667), t102692, uint32_t(4)); }); });
(void)({ const Value t102695 = x_50811; invoke(t102695, NM(40), SITE(67668), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t102696 = self; ({ const Value t102697[] = {p_50819, c2_50822, element(get(c2_50822, NM(1222), SITE(67669)), 0.0), ({ const Value t102698 = self; ({ const Value t102699[] = {c2_50822, get(c2_50822, NM(2630), SITE(67670))}; invoke(t102698, NM(2493), SITE(67671), t102699, uint32_t(2)); }); })}; invoke(t102696, NM(1547), SITE(67672), t102697, uint32_t(4)); }); });
if (!equal(get(c2_50822, NM(637), SITE(67673)), Value(0.0))) {
{
double q2_50829 = ({ Value t102701 = get(c2_50822, NM(165), SITE(67674)); (num(t102701) * num(({ const Value t102700 = get(c2_50822, NM(637), SITE(67675)); truthy(t102700) ? t102700 : Value((truthy(get(c2_50822, NM(2042), SITE(67676))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t102702 = p_50819; ({ const Value t102703[] = {({ Value t102704 = get(c2_50822, NM(7), SITE(67677)); add(t102704, element(get(c2_50822, NM(710), SITE(67678)), 0.0)); }), ({ Value t102705 = get(c2_50822, NM(276), SITE(67679)); add(t102705, element(get(c2_50822, NM(710), SITE(67680)), 1.0)); }), Value(q2_50829), element(get(c2_50822, NM(1222), SITE(67681)), 1.0)}; invoke(t102702, NM(267), SITE(67682), t102703, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// turn 8505
Value w7340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_50880 = c[0]; 
(void)({ const bool t102890 = (!!truthy(on13_50880) && !!truthy(get(self, NM(120), SITE(67861)))); set(self, NM(81), Value(t102890), SITE(67862)); t102890; });
{ try {
(void)({ Value t102893; t102893 = ({ const Value t102894 = get(self, NM(2041), SITE(67863)); if (t102894.none()) goto L102892; ({ const Value t102895[] = {made(SHAPE(555), {Value(!!truthy(on13_50880))})}; invoke(t102894, NM(2657), SITE(67864), t102895, uint32_t(1)); }); }); L102892: t102893; });
}
 catch (Thrown& t102891) { (void)t102891; 
} }
if (!truthy(get(self, NM(81), SITE(67865)))) {
{
(void)({ const double t102896 = 0.0; set(get(self, NM(778), SITE(67866)), NM(55), Value(t102896), SITE(67867)); t102896; });
(void)({ const Value t102897 = self; invoke(t102897, NM(205), SITE(67868), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// off 8766
Value w7374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t103223 = 0.0; set(self, NM(160), Value(t103223), SITE(68195)); t103223; });
(void)({ const double t103224 = 0.0; set(self, NM(87), Value(t103224), SITE(68196)); t103224; });
(void)({ const double t103225 = 0.0; set(self, NM(1554), Value(t103225), SITE(68197)); t103225; });
(void)({ const bool t103226 = false; set(self, NM(589), Value(t103226), SITE(68198)); t103226; });
(void)({ const double t103227 = 0.0; set(self, NM(557), Value(t103227), SITE(68199)); t103227; });
(void)({ const Value t103228 = TX(2); set(self, NM(39), t103228, SITE(68200)); t103228; });
return undefined;
}
// warm 9568
Value w7447(const Call& c) { (void)c;     Value t_51504 = c[0]; 
return Value((Jmod(num(get(t_51504, NM(59), SITE(68971))), 2.0) < 1.0));
}
// each 10511
Value w7529(const Call& c) { (void)c;     Value a2_51732 = c[0]; Value n3_51733 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_51732))), (1.0 / num(n3_51733)))));
}
// inside2 10675
Value w7537(const Call& c) { (void)c;     Value l_51759 = c[0]; Value x_51760 = c[1]; Value y_51761 = c[2]; 
bool q2_51762 = false;
{ double i_51763 = 0.0; double j_51764 = (num(lengthOf(l_51759, SITE(69202))) - 1.0);
for (; ({ double t104580 = i_51763; less(Value(t104580), lengthOf(l_51759, SITE(69203)), 0); }); (void)(j_51764 = ({ const double t104578 = i_51763; i_51763 = (t104578 + 1.0); t104578; }))) {
if ((({ bool t104581 = less(element(element(l_51759, i_51763), 1.0), y_51761, 1); !(t104581 == less(element(element(l_51759, j_51764), 1.0), y_51761, 1)); }) && less(x_51760, ({ double t104586 = ({ double t104585 = ({ double t104583 = ({ Value t104582 = element(element(l_51759, j_51764), 0.0); (num(t104582) - num(element(element(l_51759, i_51763), 0.0))); }); (t104583 * (num(y_51761) - num(element(element(l_51759, i_51763), 1.0)))); }); (t104585 / ({ Value t104584 = element(element(l_51759, j_51764), 1.0); (num(t104584) - num(element(element(l_51759, i_51763), 1.0))); })); }); add(Value(t104586), element(element(l_51759, i_51763), 0.0)); }), 0))) {
(void)(q2_51762 = !q2_51762);
}
} }
return Value(q2_51762);
}
// span2 10690
Value w7539(const Call& c) { (void)c;     Value L3_51773 = c[0]; Value v_51774 = c[1]; Value way3_51775 = c[2]; 
double a2_51776 = 9.0; double b_51777 = (-9.0);
for (Walk t104590(L3_51773); t104590.next();) { Value l_51778 = t104590.now();
{ double i_51779 = 0.0; double j_51780 = (num(lengthOf(l_51778, SITE(69204))) - 1.0);
for (; ({ double t104593 = i_51779; less(Value(t104593), lengthOf(l_51778, SITE(69205)), 0); }); (void)(j_51780 = ({ const double t104591 = i_51779; i_51779 = (t104591 + 1.0); t104591; }))) {
{
Value p_51781 = element(l_51778, j_51780); Value q2_51782 = element(l_51778, i_51779);
if (({ bool t104594 = less(element(p_51781, way3_51775), v_51774, 1); !(t104594 == less(element(q2_51782, way3_51775), v_51774, 1)); })) {
{
Value x_51783 = ({ Value t104599 = element(p_51781, (1.0 - num(way3_51775))); add(t104599, Value(({ double t104598 = ({ double t104596 = ({ Value t104595 = element(q2_51782, (1.0 - num(way3_51775))); (num(t104595) - num(element(p_51781, (1.0 - num(way3_51775))))); }); (t104596 * (num(v_51774) - num(element(p_51781, way3_51775)))); }); (t104598 / ({ Value t104597 = element(q2_51782, way3_51775); (num(t104597) - num(element(p_51781, way3_51775))); })); }))); });
(void)(a2_51776 = Jmin(a2_51776, num(x_51783)));
(void)(b_51777 = Jmax(b_51777, num(x_51783)));
}
}
}
} }
}
return (({ double t104600 = b_51777; (t104600 > a2_51776); }) ? listed({Value(a2_51776), Value(b_51777)}) : null);
}
// mirror 11565
Value w7554(const Call& c) { Globals& G = *now_; (void)c;     Value K_51845 = c[0]; Value P16_51846 = c[1]; Value a2_51847 = c[2]; Value b_51848 = c[3]; Value h4_51849 = c[4]; Value t104688 = c[5]; if (t104688.undef()) t104688 = Value(0.0); Value y_51850 = t104688; 
return ({ const Value t104689[] = {K_51845, Value(({ Value t104694 = ({ const Value t104690 = P16_51846; ({ const Value t104691[] = {a2_51847}; invoke(t104690, NM(122), SITE(69262), t104691, uint32_t(1)); }); }); Jmin(num(t104694), num(({ const Value t104692 = P16_51846; ({ const Value t104693[] = {b_51848}; invoke(t104692, NM(122), SITE(69263), t104693, uint32_t(1)); }); }))); })), Value(({ Value t104699 = ({ const Value t104695 = P16_51846; ({ const Value t104696[] = {a2_51847}; invoke(t104695, NM(122), SITE(69264), t104696, uint32_t(1)); }); }); Jmax(num(t104699), num(({ const Value t104697 = P16_51846; ({ const Value t104698[] = {b_51848}; invoke(t104697, NM(122), SITE(69265), t104698, uint32_t(1)); }); }))); })), ({ const Value t104700 = P16_51846; ({ const Value t104701[] = {y_51850}; invoke(t104700, NM(276), SITE(69266), t104701, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_51849) * num(get(P16_51846, NM(270), SITE(69267)))))), get(P16_51846, NM(270), SITE(69268))}; call(G.mirrorPx_489, undefined, t104689, uint32_t(6)); });
}
// Y 12382
double f7617(Value b_52071, Value y_52063, Value m3_52064) { 
return (num(y_52063) - (num(b_52071) * num(m3_52064)));
}
Value w7617(const Call& c) { (void)c; const Value y_52063 = c.fn->held_()[0]; const Value m3_52064 = c.fn->held_()[1]; return Value(f7617(c[0], y_52063, m3_52064)); }
// function 14459
Value w7857(const Call& c) { (void)c;   const Value c2_53303 = c.fn->held_()[0]; const Value K_53294 = c.fn->held_()[1];  Value X_53313 = c[0]; Value e_53314 = c[1]; 
return ({ const Value t108413 = c2_53303; const Value t108414 = element(t108413, (truthy(e_53314) ? TX(134) : TX(135))); ({ Arr* t108415 = array(1); spread(t108415, f7856(X_53313, 57.0, 3.0, K_53294)); const Value t108415r = call(t108414, t108413, t108415->a, uint32_t(t108415->n)); keep(t108415); t108415r; }); });
}
// house7 17672
Value w8059(const Call& c) { (void)c;   const Value K_54812 = c.fn->held_()[0]; const Value T5_54814 = c.fn->held_()[1]; const double m3_54816 = num(c.fn->held_()[2]); const Value i_54813 = c.fn->held_()[3];  const Value t112962 = listOf(c[0]); Value a2_54828 = element(t112962, 0.0); Value up6_54829 = element(t112962, 1.0); Value e_54830 = element(t112962, 2.0); 
return ({ const Value t112963 = get(get(K_54812, NM(157), SITE(74794)), NM(79), SITE(74795)); ({ const Value t112964[] = {K_54812, ({ Value t112965 = get(T5_54814, NM(122), SITE(74796)); add(t112965, Value((num(a2_54828) * m3_54816))); }), Value((({ Value t112966 = get(T5_54814, NM(8), SITE(74797)); (num(t112966) - (num(up6_54829) * m3_54816)); }) + 1.0)), Value((m3_54816 * (0.94 + (0.12 * num(({ const Value t112967 = T5_54814; ({ const Value t112968[] = {Value(3.0), e_54830}; invoke(t112967, NM(165), SITE(74798), t112968, uint32_t(2)); }); })))))), made(SHAPE(413), {({ Value t112969 = get(i_54813, NM(144), SITE(74799)); add(t112969, Value((num(e_54830) * 7.0))); }), Value((21.0 + Jmod(num(e_54830), 3.0))), get(i_54813, NM(146), SITE(74800)), get(i_54813, NM(78), SITE(74801)), ({ const Value t112970 = get(K_54812, NM(198), SITE(74802)); ({ const Value t112971[] = {({ const Value t112972 = T5_54814; ({ const Value t112973[] = {Value(4.0), e_54830}; invoke(t112972, NM(165), SITE(74803), t112973, uint32_t(2)); }); }), ({ const Value t112974 = T5_54814; ({ const Value t112975[] = {Value(5.0), e_54830}; invoke(t112974, NM(165), SITE(74804), t112975, uint32_t(2)); }); })}; invoke(t112970, NM(304), SITE(74805), t112971, uint32_t(2)); }); }), Value((less(({ const Value t112976 = T5_54814; ({ const Value t112977[] = {Value(6.0), e_54830}; invoke(t112976, NM(165), SITE(74806), t112977, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_54829)))})}; invoke(t112963, NM(1456), SITE(74807), t112964, uint32_t(5)); }); });
}
// pit 17821
Value w8075(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54918 = c[0]; Value X_54919 = c[1]; 
return ({ const Value t113300[] = {({ const Value t113301[] = {sd_54918, Value(1680.0), Value((num(X_54919) / 2900.0))}; call(G.noise_261, undefined, t113301, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_259, undefined, t113300, uint32_t(3)); });
}
// gate 18638
Value w8144(const Call& c) { Globals& G = *now_; (void)c;     Value K_55327 = c[0]; Value X_55328 = c[1]; Value z_55329 = c[2]; Value m3_55330 = c[3]; Value h4_55331 = c[4]; 
Value P16_55332 = f140(K_55327, made(SHAPE(38), {({ const Value t114096 = K_55327; ({ const Value t114097[] = {X_55328, z_55329}; invoke(t114096, NM(328), SITE(75470), t114097, uint32_t(2)); }); }), add(({ const Value t114098 = K_55327; ({ const Value t114099[] = {({ const Value t114100 = get(K_55327, NM(157), SITE(75471)); ({ const Value t114101[] = {add(X_55328, Value(20.0))}; invoke(t114100, NM(42), SITE(75472), t114101, uint32_t(1)); }); }), z_55329}; invoke(t114098, NM(329), SITE(75473), t114099, uint32_t(2)); }); }), Value(2.0)), m3_55330, ({ const Value t114102[] = {K_55327}; call(G.near_549, undefined, t114102, uint32_t(1)); }), get(K_55327, NM(274), SITE(75474)), Value(function(w8145, "r", 1, {h4_55331}, 2))}), undefined); Value s2_55333 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t114103 = P16_55332; ({ const Value t114104[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_55333}; invoke(t114103, NM(84), SITE(75475), t114104, uint32_t(5)); }); });
(void)({ const Value t114105 = P16_55332; ({ const Value t114106[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t114107 = P16_55332; ({ const Value t114108[] = {G.TILE_483}; invoke(t114107, NM(284), SITE(75476), t114108, uint32_t(1)); }); })}; invoke(t114105, NM(280), SITE(75477), t114106, uint32_t(2)); }); });
(void)({ const Value t114109 = P16_55332; ({ const Value t114110[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1337), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t114109, NM(289), SITE(75478), t114110, uint32_t(10)); }); });
for (Walk t114111(listed({Value((-7.0)), Value(45.6)})); t114111.next();) { Value a2_55335 = t114111.now();
{
(void)({ const Value t114112 = P16_55332; ({ const Value t114113[] = {a2_55335, Value((-0.3)), Value(5.0), Value(9.4), s2_55333}; invoke(t114112, NM(290), SITE(75479), t114113, uint32_t(5)); }); });
(void)({ const Value t114114 = P16_55332; ({ const Value t114115[] = {listed({listed({Value((num(a2_55335) - 0.5)), Value(9.0)}), listed({add(a2_55335, Value(2.5)), Value(14.0)}), listed({add(a2_55335, Value(5.5)), Value(9.0)})}), ({ const Value t114116 = P16_55332; ({ const Value t114117[] = {G.TILE_483}; invoke(t114116, NM(284), SITE(75480), t114117, uint32_t(1)); }); })}; invoke(t114114, NM(280), SITE(75481), t114115, uint32_t(2)); }); });
(void)({ const Value t114118 = P16_55332; ({ const Value t114119[] = {add(a2_55335, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1337), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t114118, NM(289), SITE(75482), t114119, uint32_t(10)); }); });
}
}
(void)({ const Value t114120 = P16_55332; ({ const Value t114121[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_55333}; invoke(t114120, NM(84), SITE(75483), t114121, uint32_t(5)); }); });
(void)({ const Value t114122 = P16_55332; ({ const Value t114123[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t114122, NM(287), SITE(75484), t114123, uint32_t(3)); }); });
(void)({ const Value t114124 = P16_55332; ({ const Value t114125[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t114124, NM(281), SITE(75485), t114125, uint32_t(3)); }); });
(void)({ const Value t114126 = P16_55332; ({ const Value t114127[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t114126, NM(289), SITE(75486), t114127, uint32_t(9)); }); });
(void)({ const Value t114128 = P16_55332; ({ const Value t114129[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t114130 = P16_55332; ({ const Value t114131[] = {G.TILE_483}; invoke(t114130, NM(284), SITE(75487), t114131, uint32_t(1)); }); })}; invoke(t114128, NM(280), SITE(75488), t114129, uint32_t(2)); }); });
(void)({ const Value t114132 = P16_55332; ({ const Value t114133[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t114132, NM(84), SITE(75489), t114133, uint32_t(5)); }); });
(void)({ const Value t114134 = P16_55332; ({ const Value t114135[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t114134, NM(280), SITE(75490), t114135, uint32_t(2)); }); });
(void)({ const Value t114136 = P16_55332; ({ const Value t114137[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t114136, NM(267), SITE(75491), t114137, uint32_t(4)); }); });
(void)({ const Value t114138 = P16_55332; ({ const Value t114139[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_55330))))}; invoke(t114138, NM(281), SITE(75492), t114139, uint32_t(3)); }); });
return undefined;
}
// scouts 19920
Value w8250(const Call& c) { Globals& G = *now_; (void)c;     Value K_55865 = c[0]; Value q2_55866 = c[1]; Value T5_55867 = c[2]; 
Value P16_55868 = f140(K_55865, T5_55867, undefined);
for (Walk t115515(listed({Value((-5.0)), Value(1.6)})); t115515.next();) { Value a2_55869 = t115515.now();
{
(void)({ const Value t115516 = P16_55868; ({ const Value t115517[] = {listed({listed({Value((num(a2_55869) - 2.3)), Value(0.0)}), listed({Value((num(a2_55869) - 1.7)), Value(1.7)}), listed({Value((num(a2_55869) - 0.15)), Value(3.0)}), listed({add(a2_55869, Value(0.15)), Value(3.0)}), listed({add(a2_55869, Value(1.7)), Value(1.7)}), listed({add(a2_55869, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t115516, NM(280), SITE(76397), t115517, uint32_t(2)); }); });
(void)({ const Value t115518 = P16_55868; ({ const Value t115519[] = {listed({listed({Value((num(a2_55869) - 0.4)), Value(0.0)}), listed({a2_55869, Value(1.9)}), listed({add(a2_55869, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t115518, NM(280), SITE(76398), t115519, uint32_t(2)); }); });
(void)({ const Value t115520 = P16_55868; ({ const Value t115521[] = {listed({listed({listed({Value((num(a2_55869) - 0.3)), Value(2.8)}), listed({add(a2_55869, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_55869, Value(0.3)), Value(2.8)}), listed({Value((num(a2_55869) - 0.4)), Value(3.5)})})}), get(P16_55868, NM(274), SITE(76399)), Value(1.0)}; invoke(t115520, NM(281), SITE(76400), t115521, uint32_t(3)); }); });
}
}
(void)({ const Value t115522 = P16_55868; ({ const Value t115523[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P16_55868, NM(274), SITE(76401)), Value(1.2)}; invoke(t115522, NM(281), SITE(76402), t115523, uint32_t(3)); }); });
(void)({ const Value t115524 = P16_55868; ({ const Value t115525[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_55865, NM(161), SITE(76403))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_55865, NM(161), SITE(76404))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t115524, NM(280), SITE(76405), t115525, uint32_t(2)); }); });
if (truthy(({ const Value t115527 = ({ const Value t115526[] = {K_55865}; call(G.warm3_801, undefined, t115526, uint32_t(1)); }); !truthy(t115527) ? t115527 : Value(less(get(get(K_55865, NM(198), SITE(76406)), NM(383), SITE(76407)), Value((-12.0)), 1)); }))) {
{
{ double e_55870 = 0.0;
for (; (e_55870 < 5.0); (e_55870 = (e_55870 + 1.0))) {
(void)({ const Value t115529 = K_55865; ({ const Value t115530[] = {Value(({ double t115531 = (num(get(q2_55866, NM(78), SITE(76408))) - 2.0); (t115531 + (e_55870 * 1.4)); })), get(q2_55866, NM(146), SITE(76409)), ({ const Value t115532[] = {K_55865, ({ Value t115533 = get(q2_55866, NM(148), SITE(76410)); add(t115533, Value(e_55870)); }), made(SHAPE(1368), {TX(6784), TX(6785), Value(0.0), (truthy(double(i32(e_55870) & i32(1.0))) ? TX(1214) : TX(88)), TX(2072), Value(((e_55870 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_488, undefined, t115532, uint32_t(3)); })}; invoke(t115529, NM(164), SITE(76411), t115530, uint32_t(3)); }); });
} }
(void)({ const Value t115534 = P16_55868; ({ const Value t115535[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t115534, NM(294), SITE(76412), t115535, uint32_t(6)); }); });
(void)({ const Value t115536 = P16_55868; ({ const Value t115537[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t115536, NM(292), SITE(76413), t115537, uint32_t(6)); }); });
}
}
return undefined;
}
// straw2 21324
Value w8308(const Call& c) { Globals& G = *now_; (void)c;     Value o_56061 = c[0]; 
return ({ const Value t115792 = ({ const Value t115790 = ({ const Value t115788[] = {o_56061}; call(G.isLoaded_873, undefined, t115788, uint32_t(1)); }); !truthy(t115790) ? t115790 : Value(!truthy(({ const Value t115789[] = {Value(std::fabs(num(get(o_56061, NM(50), SITE(76491)))))}; call(G.loadOf_871, undefined, t115789, uint32_t(1)); }))); }); !truthy(t115792) ? t115792 : Value(less(({ const Value t115791[] = {Value(std::fabs(num(get(o_56061, NM(50), SITE(76492))))), Value(6.0), Value(91.0)}; call(G.hash_260, undefined, t115791, uint32_t(3)); }), Value(0.8), 0)); });
}
// cardboard 21341
Value w8312(const Call& c) { (void)c;     Value q2_56073 = c[0]; Value brand_56074 = c[1]; 
return Value(function(w8313, "", 3, {q2_56073, brand_56074}, 2));
}
// closePath 21722
Value w8347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t116018; t116018 = ({ const Value t116019 = get(self, NM(730), SITE(76583)); if (t116019.none()) goto L116017; lengthOf(t116019, SITE(76584)); }); L116017: t116018; }))) {
(void)({ const Value t116020 = get(self, NM(730), SITE(76585)); ({ const Value t116021[] = {({ Arr* t116022 = array(1); spread(t116022, element(get(self, NM(730), SITE(76586)), 0.0)); Value{t116022}; })}; invoke(t116020, NM(2), SITE(76587), t116021, uint32_t(1)); }); });
}
return undefined;
}
// soft 21728
Value w8348(const Call& c) { (void)c;     Value v_56203 = c[0]; 
(void)(v_56203 = (less(v_56203, Value(0.0), 0) ? Value(0.0) : (less(v_56203, Value(1.0), 1) ? Value(1.0) : v_56203)));
return Value(({ double t116024 = ({ Value t116023 = v_56203; (num(t116023) * num(v_56203)); }); (t116024 * (3.0 - (2.0 * num(v_56203)))); }));
}
// draw 23054
Value w8376(const Call& c) { Globals& G = *now_; (void)c;     Value x_56356 = c[0]; Value w_56357 = c[1]; Value h4_56358 = c[2]; Value r_56359 = c[3]; 
(void)({ const Value t116271 = TX(6855); set(x_56356, NM(27), t116271, SITE(76699)); t116271; });
(void)({ const Value t116272 = x_56356; ({ const Value t116273[] = {Value(0.0), Value(0.0), w_56357, h4_56358}; invoke(t116272, NM(46), SITE(76700), t116273, uint32_t(4)); }); });
(void)({ const Value t116274[] = {x_56356, w_56357, h4_56358, r_56359, listed({TX(6856), TX(6857), TX(6858)}), Value(46.0), Value(0.14)}; call(G.cloudy_933, undefined, t116274, uint32_t(7)); });
{ double i_56360 = 0.0;
for (; (i_56360 < 300.0); (i_56360 = (i_56360 + 1.0))) {
{
(void)({ const Value t116277 = ({ Value t116276 = listed({TX(6859), TX(6860), TX(6861)}); element(t116276, Jmod(i_56360, 3.0)); }); set(x_56356, NM(27), t116277, SITE(76701)); t116277; });
(void)({ const double t116278 = 0.55; set(x_56356, NM(30), Value(t116278), SITE(76702)); t116278; });
(void)({ const Value t116279 = x_56356; invoke(t116279, NM(186), SITE(76703), nullptr, uint32_t(0)); });
(void)({ const Value t116280 = x_56356; ({ const Value t116281[] = {Value((num(call(r_56359, undefined, nullptr, uint32_t(0))) * num(w_56357))), Value((num(h4_56358) * (1.0 - Jpow(num(call(r_56359, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_56359, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t116280, NM(202), SITE(76704), t116281, uint32_t(5)); }); });
(void)({ const Value t116282 = x_56356; invoke(t116282, NM(188), SITE(76705), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t116283 = 1.0; set(x_56356, NM(30), Value(t116283), SITE(76706)); t116283; });
return undefined;
}
// slimmer 31570
Value w8759(const Call& c) { Globals& G = *now_; (void)c;     Value o_58054 = c[0]; 
return Value(less(({ const Value t120577[] = {o_58054}; call(G.halfOf_1155, undefined, t120577, uint32_t(1)); }), Value(0.5), 0));
}
// usual 31624
Value w8764(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_58058 = c[0]; 
Value R5_58059 = ({ Value t120637 = get(get(get(self, NM(4), SITE(80787)), NM(79), SITE(80788)), NM(424), SITE(80789)); element(t120637, get(p_58058, NM(409), SITE(80790))); }); Value v_58060 = (truthy(get(p_58058, NM(138), SITE(80800))) ? get(get(get(self, NM(566), SITE(80791)), NM(1048), SITE(80792)), NM(138), SITE(80793)) : (truthy(({ const Value t120640 = get(R5_58059, NM(517), SITE(80798)); !truthy(t120640) ? t120640 : Value(!equal(get(p_58058, NM(444), SITE(80799)), TX(224))); })) ? get(R5_58059, NM(517), SITE(80794)) : ({ const Value t120639 = ({ Value t120638 = get(get(self, NM(566), SITE(80795)), NM(1048), SITE(80796)); element(t120638, get(p_58058, NM(444), SITE(80797))); }); truthy(t120639) ? t120639 : Value(25.0); })));
return Value(({ double t120645 = (num(v_58060) * (truthy(get(p_58058, NM(502), SITE(80802))) ? Jmin(1.0, (((num(get(p_58058, NM(502), SITE(80801))) / 3.6) * 1.04) / num(v_58060))) : 1.0)); (t120645 * (1.0 - num(({ const Value t120644 = ({ Value t120642; t120642 = ({ const Value t120643 = get(get(self, NM(4), SITE(80803)), NM(442), SITE(80804)); if (t120643.none()) goto L120641; get(t120643, NM(517), SITE(80805)); }); L120641: t120642; }); truthy(t120644) ? t120644 : Value(0.0); })))); }));
}
// pick 31640
Value w8767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_58065 = c[0]; 
Value e_58066 = ({ const Value t120666 = self; ({ const Value t120667[] = {p_58065}; invoke(t120666, NM(2866), SITE(80835), t120667, uint32_t(1)); }); });
if (truthy(({ const bool t120668 = equal(element(e_58066, 0.0), TX(656)); !t120668 ? Value(t120668) : get(get(self, NM(566), SITE(80836)), NM(754), SITE(80837)); }))) {
(void)(e_58066 = ({ Arr* t120669 = array(2); t120669->push(element(({ const Value t120670[] = {({ const Value t120671 = get(get(get(self, NM(566), SITE(80838)), NM(754), SITE(80839)), NM(1434), SITE(80840)); ({ const Value t120672[] = {Value(function(w8768, "", 1, {self}, 2))}; invoke(t120671, NM(53), SITE(80841), t120672, uint32_t(1)); }); }), ({ const Value t120673 = self; invoke(t120673, NM(1308), SITE(80842), nullptr, uint32_t(0)); })}; call(G.pick2_1068, undefined, t120670, uint32_t(2)); }), 0.0)); spread(t120669, ({ const Value t120674 = e_58066; ({ const Value t120675[] = {Value(1.0)}; invoke(t120674, NM(237), SITE(80843), t120675, uint32_t(1)); }); })); Value{t120669}; }));
}
return (truthy(({ const bool t120682 = equal(Value(kindOf(element(e_58066, 0.0))), TX(1856)); t120682 ? Value(t120682) : ({ const Value t120681[] = {element(e_58066, 0.0)}; call(G.isCar_1058, undefined, t120681, uint32_t(1)); }); })) ? e_58066 : ({ Arr* t120676 = array(2); t120676->push(({ const Value t120678 = ({ Value t120677 = G.STAND_1092; element(t120677, element(e_58066, 0.0)); }); truthy(t120678) ? t120678 : TX(2055); })); spread(t120676, ({ const Value t120679 = e_58066; ({ const Value t120680[] = {Value(1.0)}; invoke(t120679, NM(237), SITE(80844), t120680, uint32_t(1)); }); })); Value{t120676}; }));
}
// kneel 33164
Value w8865(const Call& c) { Globals& G = *now_; (void)c;     Value t_58640 = c[0]; 
return made(SHAPE(1452), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t122629[] = {Value((num(t_58640) * 6.0))}; call(G.sin2_1211, undefined, t122629, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t122630[] = {Value((num(t_58640) * 6.0))}; call(G.cos2_1212, undefined, t122630, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// sit 33166
Value w8867(const Call& c) { Globals& G = *now_; (void)c;     Value t_58642 = c[0]; 
return made(SHAPE(1452), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t122632[] = {Value((num(t_58642) * 0.5))}; call(G.sin2_1211, undefined, t122632, uint32_t(1)); }))))});
}
// sip 33176
Value w8870(const Call& c) { Globals& G = *now_; (void)c;     Value t_58647 = c[0]; 
Value u_58648 = ({ const Value t122637[] = {t_58647, Value(5.0), Value(2.0)}; call(G.tog_1222, undefined, t122637, uint32_t(3)); });
return made(SHAPE(1445), {({ const Value t122638[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_58648}; call(G.mid2_1223, undefined, t122638, uint32_t(3)); }), ({ const Value t122639[] = {G.E_1225, listed({Value(0.24), Value((-0.2))}), u_58648}; call(G.mid2_1223, undefined, t122639, uint32_t(3)); }), Value((0.16 * num(u_58648)))});
}
// cuffing 33240
Value w8904(const Call& c) { Globals& G = *now_; (void)c;     Value t_58691 = c[0]; 
return made(SHAPE(646), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t122722[] = {Value((num(t_58691) * 6.0))}; call(G.sin2_1211, undefined, t122722, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// binoc 33259
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value t_58703 = c[0]; 
return made(SHAPE(1445), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t122739[] = {Value((num(t_58703) * 0.8))}; call(G.sin2_1211, undefined, t122739, uint32_t(1)); })))))});
}
// up 37468
Value w9052(const Call& c) { Globals& G = *now_; (void)c;   const Value l_59155 = c.fn->held_()[0]; const Value A3_59153 = c.fn->held_()[1]; const Value r_59156 = c.fn->held_()[2]; const Value B13_59154 = c.fn->held_()[3];  Value X_59157 = c[0]; 
return ({ const Value t123479[] = {({ const Value t123480[] = {Value((({ double t123481 = (truthy(l_59155) ? (num(X_59157) - num(A3_59153)) : 99.0); Jmin(t123481, (truthy(r_59156) ? (num(B13_59154) - num(X_59157)) : 99.0)); }) / 9.0))}; call(G.clamp4_256, undefined, t123480, uint32_t(1)); })}; call(G.S2_258, undefined, t123479, uint32_t(1)); });
}
// rails 37473
Value w9053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59158 = c[0]; Value b_59159 = c[1]; Value side7_59160 = c[2]; 
Value out10_59161 = Value(array());
{ double i_59162 = std::floor((num(a2_59158) / G.STEP3_1340));
for (; less(Value(({ double t123483 = i_59162; (t123483 * G.STEP3_1340); })), b_59159, 0); (i_59162 = (i_59162 + 1.0))) {
if (truthy(({ const Value t123484 = self; ({ const Value t123485[] = {Value(i_59162), side7_59160}; invoke(t123484, NM(81), SITE(83460), t123485, uint32_t(2)); }); }))) {
{
Value l_59163 = ({ const Value t123486 = out10_59161; ({ const Value t123487[] = {Value((-1.0))}; invoke(t123486, NM(54), SITE(83461), t123487, uint32_t(1)); }); });
if (truthy(({ const Value t123490 = l_59163; !truthy(t123490) ? t123490 : Value(({ Value t123489 = element(l_59163, 1.0); equal(t123489, Value(({ double t123488 = i_59162; (t123488 * G.STEP3_1340); }))); })); }))) {
(void)({ const Value t123491 = l_59163; const Value t123492 = Value(1.0); const Value t123493 = element(t123491, t123492); const Value t123494 = add(t123493, Value(G.STEP3_1340)); put(t123491, t123492, t123494); t123494; });
} else {
(void)({ const Value t123495 = out10_59161; ({ const Value t123496[] = {listed({Value(({ double t123497 = i_59162; (t123497 * G.STEP3_1340); })), Value(({ double t123498 = (i_59162 + 1.0); (t123498 * G.STEP3_1340); }))})}; invoke(t123495, NM(2), SITE(83462), t123496, uint32_t(1)); }); });
}
}
}
} }
return out10_59161;
}
// box3 37631
Value w9084(const Call& c) { Globals& G = *now_; (void)c;     Value x_59268 = c[0]; Value y_59269 = c[1]; Value len2_59270 = c[2]; Value wid_59271 = c[3]; Value t123760 = c[4]; if (t123760.undef()) t123760 = Value(0.0); Value yaw_59272 = t123760; 
return made(SHAPE(123), {x_59268, y_59269, Value((num(len2_59270) / 2.0)), Value((num(wid_59271) / 2.0)), ({ const Value t123761[] = {yaw_59272}; call(G.cos5_1361, undefined, t123761, uint32_t(1)); }), ({ const Value t123762[] = {yaw_59272}; call(G.sin5_1360, undefined, t123762, uint32_t(1)); })});
}
// at15 38876
Value f9181(double u_59716, double w_59717, Value x_59705, double s2_59709, double l_59711, double f3_59710, Value h4_59706, double up6_59712, double d_59713) { 
return listed({add(add(x_59705, Value(0.28)), Value((((s2_59709 * l_59711) * u_59716) * (1.0 - ((0.18 * u_59716) * f3_59710))))), Value(((num(add(h4_59706, Value((up6_59712 * u_59716)))) - ((d_59713 * u_59716) * u_59716)) - w_59717))});
}
// lampOn 39113
Value w9191(const Call& c) { (void)c;     Value q2_59738 = c[0]; Value t125201 = c[1]; if (t125201.undef()) t125201 = Value(0.66); Value k_59739 = t125201; 
return listed({Value((num(element(q2_59738, 0.0)) * num(k_59739))), Value(((num(element(q2_59738, 1.0)) * num(k_59739)) * 0.9)), Value(((num(element(q2_59738, 2.0)) * num(k_59739)) * 0.74))});
}
// function 44706
static Sleeper g9365(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60337 = c[0]; 
Value a2_60338 = ({ const Value t128038 = S37_60337; ({ const Value t128039[] = {TX(1025)}; invoke(t128038, NM(1067), SITE(86829), t128039, uint32_t(1)); }); }); Value n3_60339 = ({ const Value t128040 = S37_60337; ({ const Value t128041[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t128040, NM(1066), SITE(86830), t128041, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128042 = a2_60338; ({ const Value t128043[] = {get(S37_60337, NM(7), SITE(86831)), get(S37_60337, NM(146), SITE(86832))}; invoke(t128042, NM(1065), SITE(86833), t128043, uint32_t(2)); }); })});
{ double i_60340 = 0.0;
for (; less(Value(i_60340), n3_60339, 0); (i_60340 = (i_60340 + 1.0))) {
{
(void)({ const Value t128045 = S37_60337; ({ const Value t128046[] = {TX(1365), Value((-14.0)), a2_60338, Value(1.0)}; invoke(t128045, NM(1051), SITE(86834), t128046, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128047 = a2_60338; ({ const Value t128048[] = {TX(1365), Value(2.0)}; invoke(t128047, NM(1069), SITE(86835), t128048, uint32_t(2)); }); })});
}
} }
if (less(n3_60339, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t128049 = a2_60338; ({ const Value t128050[] = {TX(1276), Value(1.6)}; invoke(t128049, NM(1069), SITE(86836), t128050, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t128051 = a2_60338; ({ const Value t128052[] = {TX(1032), Value(1.4), made(SHAPE(143), {TX(1121), TX(107)})}; invoke(t128051, NM(1069), SITE(86837), t128052, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128053 = a2_60338; invoke(t128053, NM(585), SITE(86838), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9365(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9365(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44892
static Sleeper g9383(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60389 = c[0]; 
Value L3_60390 = get(get(S37_60389, NM(581), SITE(87091)), NM(79), SITE(87092)); Value k_60391 = (equal(L3_60390, TX(34)) ? TX(1346) : (equal(L3_60390, TX(80)) ? TX(1221) : (equal(L3_60390, TX(97)) ? TX(1377) : (truthy(({ const Value t128423 = S37_60389; ({ const Value t128424[] = {Value(0.5)}; invoke(t128423, NM(259), SITE(87093), t128424, uint32_t(1)); }); })) ? TX(7007) : TX(7008))))); bool walks2_60392 = equal(k_60391, TX(1377)); Value n3_60393 = ({ const Value t128425 = S37_60389; ({ const Value t128426[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t128425, NM(1066), SITE(87094), t128426, uint32_t(3)); }); }); Value l_60394 = Value(array()); Value c2_60395 = ({ const Value t128427 = S37_60389; ({ const Value t128428[] = {TX(1034), get(S37_60389, NM(7), SITE(87095)), get(S37_60389, NM(146), SITE(87096)), Value(30.0)}; invoke(t128427, NM(1078), SITE(87097), t128428, uint32_t(4)); }); }); Value side7_60396 = ({ const Value t128429 = S37_60389; ({ const Value t128430[] = {Value((-1.0)), Value(1.0)}; invoke(t128429, NM(1066), SITE(87098), t128430, uint32_t(2)); }); });
(void)({ c2_60395; undefined; });
{ double i_60400 = 0.0;
for (; less(Value(i_60400), n3_60393, 0); (i_60400 = (i_60400 + 1.0))) {
(void)({ const Value t128432 = l_60394; ({ const Value t128433[] = {({ const Value t128434 = S37_60389; ({ const Value t128435[] = {k_60391, null, made(SHAPE(1513), {(walks2_60392 ? (less(side7_60396, Value(0.0), 1) ? Value(({ double t128436 = (num(element(get(S37_60389, NM(353), SITE(87099)), 0.0)) - 1.0); (t128436 - (i_60400 * 0.6)); })) : ({ Value t128437 = add(element(get(S37_60389, NM(353), SITE(87100)), 1.0), Value(1.0)); add(t128437, Value((i_60400 * 0.6))); })) : Value(({ Value t128438 = get(S37_60389, NM(7), SITE(87101)); (num(t128438) - (num(side7_60396) * (9.0 + (i_60400 * 1.3)))); }))), ({ Value t128441 = get(S37_60389, NM(146), SITE(87102)); add(t128441, ({ const Value t128439 = S37_60389; ({ const Value t128440[] = {Value((-0.3)), Value(0.3)}; invoke(t128439, NM(153), SITE(87103), t128440, uint32_t(2)); }); })); }), (walks2_60392 ? Value(0.0) : ({ const Value t128442 = S37_60389; ({ const Value t128443[] = {Value(4.0), Value(6.0)}; invoke(t128442, NM(153), SITE(87104), t128443, uint32_t(2)); }); })), (equal(k_60391, TX(7008)) ? ({ const Value t128444 = S37_60389; ({ const Value t128445[] = {Value(1.15), Value(1.3)}; invoke(t128444, NM(153), SITE(87105), t128445, uint32_t(2)); }); }) : Value(1.0)), side7_60396})}; invoke(t128434, NM(1068), SITE(87106), t128435, uint32_t(3)); }); })}; invoke(t128432, NM(2), SITE(87107), t128433, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t128446 = S37_60389; ({ Arr* t128447 = array(1); spread(t128447, ({ const Value t128448 = l_60394; ({ const Value t128449[] = {Value(function(w9384, "", 2, {S37_60389, n3_60393, Value(walks2_60392)}, 2))}; invoke(t128448, NM(16), SITE(87108), t128449, uint32_t(1)); }); })); const Value t128447r = invoke(t128446, NM(305), SITE(87109), t128447->a, uint32_t(t128447->n)); keep(t128447); t128447r; }); })});
Value jobs_60397 = ({ const Value t128450 = l_60394; ({ const Value t128451[] = {Value(function(w9386, "", 1, {S37_60389}, 2))}; invoke(t128450, NM(16), SITE(87110), t128451, uint32_t(1)); }); });
Value q2_60398 = ({ const Value t128452 = jobs_60397; ({ const Value t128453[] = {Value(function(w9388, "", 1, {S37_60389}, 2))}; invoke(t128452, NM(16), SITE(87111), t128453, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128454 = S37_60389; ({ const Value t128455[] = {Value(function(w9389, "", 0, {q2_60398, S37_60389}, 2)), Value(40.0)}; invoke(t128454, NM(1080), SITE(87112), t128455, uint32_t(2)); }); })});
for (Walk t128456(q2_60398); t128456.next();) { Value j_60408 = t128456.now();
(void)({ const bool t128457 = true; set(j_60408, NM(1007), Value(t128457), SITE(87113)); t128457; });
}
Value to2_60399 = ({ const Value t128458 = S37_60389; ({ const Value t128459[] = {Value((-1.0)), Value(1.0)}; invoke(t128458, NM(1066), SITE(87114), t128459, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128460 = S37_60389; ({ Arr* t128461 = array(1); spread(t128461, ({ const Value t128462 = l_60394; ({ const Value t128463[] = {Value(function(w9391, "", 2, {S37_60389, Value(walks2_60392), to2_60399}, 2))}; invoke(t128462, NM(16), SITE(87115), t128463, uint32_t(1)); }); })); const Value t128461r = invoke(t128460, NM(305), SITE(87116), t128461->a, uint32_t(t128461->n)); keep(t128461); t128461r; }); })});
co_return undefined;
}
Value w9383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fits 46729
Value w9535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60865 = c[0]; 
Value N8_60866 = get(self, NM(581), SITE(88701)); Value P16_60867 = get(self, NM(1074), SITE(88702));
return ({ const Value t130359 = ({ const Value t130356 = ({ const Value t130352 = ({ const Value t130351 = ({ const Value t130350 = ({ const Value t130348 = ({ const Value t130345 = ({ const Value t130342 = ({ const Value t130339 = ({ const Value t130337 = ({ const Value t130334 = ({ const bool t130330 = !truthy(get(p_60865, NM(1049), SITE(88703))); t130330 ? Value(t130330) : ({ const Value t130328 = get(p_60865, NM(1049), SITE(88704)); ({ const Value t130329[] = {get(N8_60866, NM(79), SITE(88705))}; invoke(t130328, NM(311), SITE(88706), t130329, uint32_t(1)); }); }); }); !truthy(t130334) ? t130334 : ({ const bool t130333 = ((!truthy(get(p_60865, NM(334), SITE(88707))) || !truthy(get(self, NM(168), SITE(88708)))) || equal(get(N8_60866, NM(79), SITE(88709)), TX(82))); t130333 ? Value(t130333) : ({ const Value t130331 = get(p_60865, NM(334), SITE(88710)); ({ const Value t130332[] = {get(self, NM(168), SITE(88711))}; invoke(t130331, NM(311), SITE(88712), t130332, uint32_t(1)); }); }); }); }); !truthy(t130337) ? t130337 : Value(((!truthy(get(p_60865, NM(1094), SITE(88713))) || !truthy(({ const Value t130335 = get(p_60865, NM(1094), SITE(88714)); ({ const Value t130336[] = {get(N8_60866, NM(79), SITE(88715))}; invoke(t130335, NM(311), SITE(88716), t130336, uint32_t(1)); }); }))) || equal(get(N8_60866, NM(79), SITE(88717)), TX(82)))); }); !truthy(t130339) ? t130339 : Value((!truthy(get(p_60865, NM(54), SITE(88718))) || ({ Value t130338 = get(p_60865, NM(54), SITE(88719)); equal(t130338, get(P16_60867, NM(57), SITE(88720))); }))); }); !truthy(t130342) ? t130342 : Value((({ Value t130340 = get(p_60865, NM(142), SITE(88721)); equal(t130340, ({ 0.0; undefined; })); }) || ({ Value t130341 = get(N8_60866, NM(142), SITE(88722)); less(t130341, get(p_60865, NM(142), SITE(88723)), 3); }))); }); !truthy(t130345) ? t130345 : Value((({ Value t130343 = get(p_60865, NM(98), SITE(88724)); equal(t130343, ({ 0.0; undefined; })); }) || ({ Value t130344 = get(N8_60866, NM(142), SITE(88725)); less(t130344, get(p_60865, NM(98), SITE(88726)), 2); }))); }); !truthy(t130348) ? t130348 : Value((({ Value t130346 = get(p_60865, NM(230), SITE(88727)); equal(t130346, ({ 0.0; undefined; })); }) || ({ bool t130347 = less(get(N8_60866, NM(230), SITE(88728)), Value(0.5), 1); equal(Value(t130347), get(p_60865, NM(230), SITE(88729))); }))); }); !truthy(t130350) ? t130350 : ({ const bool t130349 = (less(get(N8_60866, NM(141), SITE(88730)), Value(0.12), 0) && !truthy(get(N8_60866, NM(278), SITE(88731)))); t130349 ? Value(t130349) : get(p_60865, NM(525), SITE(88732)); }); }); !truthy(t130351) ? t130351 : Value((!equal(get(p_60865, NM(525), SITE(88733)), TX(1165)) || less(get(N8_60866, NM(141), SITE(88734)), Value(0.12), 3))); }); !truthy(t130352) ? t130352 : Value(!(less(get(N8_60866, NM(1220), SITE(88735)), Value(0.3), 1) && !equal(get(p_60865, NM(165), SITE(88736)), Value(0.0)))); }); !truthy(t130356) ? t130356 : ({ const bool t130355 = !truthy(get(p_60865, NM(1055), SITE(88737))); t130355 ? Value(t130355) : ({ const Value t130353 = p_60865; ({ const Value t130354[] = {N8_60866, P16_60867}; invoke(t130353, NM(1055), SITE(88738), t130354, uint32_t(2)); }); }); }); }); !truthy(t130359) ? t130359 : ({ const bool t130358 = !equal(get(N8_60866, NM(79), SITE(88739)), TX(82)); t130358 ? Value(t130358) : ({ const Value t130357[] = {p_60865, N8_60866}; call(G.moonFits_1523, undefined, t130357, uint32_t(2)); }); }); });
}
// blink 47376
Value w9657(const Call& c) { Globals& G = *now_; (void)c;     Value K_61541 = c[0]; Value a2_61542 = c[1]; Value x_61543 = c[2]; Value y_61544 = c[3]; Value m3_61545 = c[4]; 
if ((Jmod((num(get(K_61541, NM(161), SITE(89470))) * 2.4), 1.0) < 0.5)) {
{
Value P16_61546 = ({ const Value t131472[] = {K_61541, a2_61542, x_61543, y_61544, m3_61545}; call(G.pen2_1573, undefined, t131472, uint32_t(5)); });
for (Walk t131473(listed({Value((-num(({ const Value t131474 = get(a2_61542, NM(331), SITE(89471)); truthy(t131474) ? t131474 : Value(2.1); })))), ({ const Value t131475 = get(a2_61542, NM(331), SITE(89472)); truthy(t131475) ? t131475 : Value(2.1); })})); t131473.next();) { Value u_61547 = t131473.now();
(void)({ const Value t131476 = P16_61546; ({ const Value t131477[] = {u_61547, Value(0.7), Value(0.22), ({ const Value t131478 = K_61541; ({ const Value t131479[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t131478, NM(268), SITE(89473), t131479, uint32_t(2)); }); }), Value(false)}; invoke(t131476, NM(267), SITE(89474), t131477, uint32_t(5)); }); });
}
}
}
return undefined;
}
// pen 49006
Value w9732(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_1863;
}
// lost 49156
Value w9801(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_61933 = c[0]; 
return ({ const Value t132572[] = {Value(((0.72 - num(paint4_61933)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_256, undefined, t132572, uint32_t(3)); });
}
// lanes2 49312
Value f9851(Value X_62113, Value w_62054) { Globals& G = *now_; 
Value q2_62114 = ({ const Value t132964 = w_62054; ({ const Value t132965[] = {X_62113}; invoke(t132964, NM(154), SITE(90649), t132965, uint32_t(1)); }); });
return listed({({ const Value t132966[] = {q2_62114, Value(1.0)}; call(G.lanesOf_276, undefined, t132966, uint32_t(2)); }), ({ const Value t132967[] = {q2_62114, Value((-1.0))}; call(G.lanesOf_276, undefined, t132967, uint32_t(2)); }), q2_62114});
}
// cs 50259
Value w9969(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63017 = c[0]; Value ph_63018 = c[1]; Value r_63019 = c[2]; 
Value a2_63020 = ({ const Value t134256[] = {Value((-0.7)), Value(0.7)}; call(r_63019, undefined, t134256, uint32_t(2)); }); double ca_63021 = std::cos(num(a2_63020)); double sa_63022 = std::sin(num(a2_63020)); Value s0_63023 = ({ const Value t134257[] = {s2_63017, Value(7.0)}; call(G.hash_260, undefined, t134257, uint32_t(2)); }); Value s1_63024 = ({ const Value t134258[] = {s2_63017, Value(8.0)}; call(G.hash_260, undefined, t134258, uint32_t(2)); });
return Value(function(w9970, "", 3, {s0_63023, Value(ca_63021), Value(sa_63022), s1_63024, ph_63018}, 2));
}
// edge5 52061
double f10052(double dir_63481, Value w_63466, Box* d_63468, Value top3_63469) { 
double x_63482 = 0.0;
while (((x_63482 < 110.0) && less(({ const Value t135751 = w_63466; ({ const Value t135752[] = {({ Value t135753 = get(d_63468->v, NM(78), SITE(92253)); add(t135753, Value((dir_63481 * x_63482))); })}; invoke(t135751, NM(42), SITE(92254), t135752, uint32_t(1)); }); }), top3_63469, 0))) {
(void)(x_63482 = (x_63482 + 2.0));
}
return x_63482;
}
// P16 52354
Value w10082(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63577 = c.fn->held_()[0]; const Value e_63578 = c.fn->held_()[1];  Value col_63588 = c[0]; 
return ({ const Value t136066 = self; ({ const Value t136067[] = {K_63577, get(e_63578, NM(146), SITE(92545)), col_63588}; invoke(t136066, NM(302), SITE(92546), t136067, uint32_t(3)); }); });
}
// heavyOf 53292
Value w10153(const Call& c) { Globals& G = *now_; (void)c;     Value o_63986 = c[0]; 
return (({ Value t137394 = get(o_63986, NM(484), SITE(93523)); equal(t137394, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t137386[] = {Value(({ double t137393 = ({ double t137392 = ({ double t137391 = ({ double t137389 = (1.05 * num(({ const Value t137387[] = {Value(({ Value t137388 = get(o_63986, NM(141), SITE(93516)); (num(t137388) * (1.0 - num(get(o_63986, NM(1039), SITE(93517))))); })), Value(0.2), Value(1.0)}; call(G.ease_259, undefined, t137387, uint32_t(3)); }))); (t137389 + (0.3 * num(get(o_63986, NM(484), SITE(93518))))); }); (t137391 + ({ double t137390 = (0.42 * num(get(o_63986, NM(1204), SITE(93519)))); (t137390 * (1.0 - num(get(o_63986, NM(1385), SITE(93520))))); })); }); (t137392 + (0.5 * num(get(o_63986, NM(1294), SITE(93521))))); }); (t137393 + (0.4 * num(get(o_63986, NM(1385), SITE(93522))))); }))}; call(G.clamp4_256, undefined, t137386, uint32_t(1)); }));
}
// function 55206
Value w10338(const Call& c) { (void)c;   const Value G17_65262 = c.fn->held_()[0]; const Value p_65261 = c.fn->held_()[1]; const Value hx7_65266 = c.fn->held_()[2]; const Value hy2_65267 = c.fn->held_()[3]; const double a2_65268 = num(c.fn->held_()[4]);  Value p2_65272 = c[0]; 
return ({ const Value t140001 = p2_65272; ({ const Value t140002[] = {Value(0.0), Value(0.0), Value(function(w10339, "", 1, {G17_65262, p_65261, hx7_65266, hy2_65267, Value(a2_65268)}, 2))}; invoke(t140001, NM(463), SITE(95464), t140002, uint32_t(3)); }); });
}
// function 55347
Value w10363(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_65354 = c.fn->held_()[0];  Value p2_65358 = c[0]; 
return ({ const Value t140173[] = {p2_65358, Value((num(h4_65354) * 0.085))}; call(G.spud_1857, undefined, t140173, uint32_t(2)); });
}
// function 56845
Value w10440(const Call& c) { (void)c;     Value r_65746 = c[0]; 
return element(r_65746, 0.0);
}
// fill 57427
Value w10470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_65852 = c[0]; Value x_65853 = c[1]; Value y_65854 = c[2]; Value turn6_65855 = c[3]; Value paint4_65856 = c[4]; 
const Value t141127 = e_65852; needObject(t141127); Value X_65857 = get(t141127, NM(122), SITE(96203)); Value d_65858 = get(self, NM(253), SITE(96204));
(void)({ const Value t141128 = self; const Value t141130 = get(t141128, NM(12), SITE(96205)); const double t141131 = (num(t141130) - (({ Value t141132 = get(e_65852, NM(927), SITE(96206)); (num(t141132) * num(get(e_65852, NM(227), SITE(96207)))); }) + 40000.0)); set(t141128, NM(12), Value(t141131), SITE(96208)); t141131; });
({ const Value t141133 = self; const Value t141135 = get(t141133, NM(67), SITE(96209)); const double t141136 = (num(t141135) + 1.0); set(t141133, NM(67), Value(t141136), SITE(96210)); t141136; });
(void)({ const Value t141137 = get(self, NM(2549), SITE(96211)); set(e_65852, NM(2549), t141137, SITE(96212)); t141137; });
(void)({ const Value t141138 = get(self, NM(153), SITE(96213)); set(e_65852, NM(54), t141138, SITE(96214)); t141138; });
(void)({ const Value t141139 = X_65857; invoke(t141139, NM(35), SITE(96215), nullptr, uint32_t(0)); });
(void)({ const Value t141140 = X_65857; ({ const Value t141141[] = {d_65858, Value(0.0), Value(0.0), d_65858, Value(({ Value t141142 = get(e_65852, NM(1769), SITE(96216)); (num(t141142) - (num(x_65853) * num(d_65858))); })), Value(({ Value t141143 = get(e_65852, NM(1771), SITE(96217)); (num(t141143) - (num(y_65854) * num(d_65858))); }))}; invoke(t141140, NM(572), SITE(96218), t141141, uint32_t(6)); }); });
(void)({ const Value t141144 = TX(109); set(X_65857, NM(183), t141144, SITE(96219)); t141144; });
(void)({ const Value t141145 = TX(338); set(X_65857, NM(184), t141145, SITE(96220)); t141145; });
{ Finally fin_141146([&] {
(void)({ const Value t141147 = X_65857; invoke(t141147, NM(40), SITE(96221), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t141148 = f184(X_65857, Value(function(w10471, "", 0, {turn6_65855, X_65857, paint4_65856}, 2))); set(e_65852, NM(535), t141148, SITE(96222)); t141148; });
return Value(!truthy(get(e_65852, NM(535), SITE(96223))));
}
}
}
// function 57854
Value w10492(const Call& c) { (void)c;     Value r_66021 = c[0]; 
return get(r_66021, NM(493), SITE(96415));
}
// at15 58047
Value f10508(double i_66156, double d_66157, double n3_66153, double w_66154, Value s2_66150) { Globals& G = *now_; 
double u_66158 = (i_66156 / n3_66153); double y_66159 = (0.055 + (0.93 * Jpow(u_66158, 0.93)));
return listed({Value(((w_66154 * Jpow((1.0 - u_66158), 0.86)) * (0.78 + (0.44 * num(({ const Value t141796[] = {s2_66150, Value(i_66156), Value(d_66157)}; call(G.hash_260, undefined, t141796, uint32_t(3)); })))))), Value(y_66159)});
}
// terrace2 63819
Value w10622(const Call& c) { Globals& G = *now_; (void)c;     Value K_66938 = c[0]; Value l_66939 = c[1]; Value T5_66940 = c[2]; 
for (Walk t143741(l_66939); t143741.next();) { Value p_66941 = t143741.now();
{
Value h4_66942 = Value(function(w10623, "h4", 1, {T5_66940, p_66941}, 2)); Value P16_66943 = f140(K_66938, made(SHAPE(38), {get(p_66941, NM(7), SITE(97768)), add(get(p_66941, NM(8), SITE(97769)), Value(1.0)), get(T5_66940, NM(270), SITE(97770)), ({ const Value t143742[] = {K_66938, get(T5_66940, NM(146), SITE(97771))}; call(G.matAt2_2075, undefined, t143742, uint32_t(2)); }), get(T5_66940, NM(274), SITE(97772)), h4_66942}), undefined);
if (less(f10623(Value(1.0), T5_66940, p_66941), Value(0.17), 0)) {
{
{ double e_66946 = 0.0;
for (; (e_66946 < 3.0); (e_66946 = (e_66946 + 1.0))) {
(void)({ const Value t143744 = P16_66943; ({ const Value t143745[] = {Value(((-4.0) + (e_66946 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f10623(Value((20.0 + e_66946)), T5_66940, p_66941))))), (less(f10623(Value(2.0), T5_66940, p_66941), Value(0.7), 0) ? TX(137) : TX(109)), Value(double(i32(num(({ double t143746 = e_66946; add(Value(t143746), get(p_66941, NM(148), SITE(97773))); }))) & i32(7.0)))}; invoke(t143744, NM(296), SITE(97774), t143745, uint32_t(5)); }); });
} }
continue;
}
}
double w_66944 = (9.5 + (4.5 * num(f10623(Value(3.0), T5_66940, p_66941))));
(void)({ double t143751 = ({ Value t143747 = get(p_66941, NM(7), SITE(97775)); (num(t143747) - ((w_66944 / 2.0) * num(get(T5_66940, NM(270), SITE(97776))))); }); Value t143752 = add(get(p_66941, NM(8), SITE(97777)), Value(1.0)); Value t143753 = get(T5_66940, NM(270), SITE(97778)); f251(K_66938, Value(t143751), t143752, t143753, made(SHAPE(1309), {Value(w_66944), Value((1.0 + double(i32((num(f10623(Value(4.0), T5_66940, p_66941)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t143749 = ({ double t143748 = (num(get(T5_66940, NM(271), SITE(97779))) * 13.0); (t143748 + (num(get(p_66941, NM(148), SITE(97780))) * 5.0)); }); add(Value(t143749), get(T5_66940, NM(146), SITE(97781))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f10623(Value(5.0), T5_66940, p_66941), Value(0.74), 0)), ({ const Value t143750[] = {K_66938, get(T5_66940, NM(146), SITE(97782))}; call(G.matAt2_2075, undefined, t143750, uint32_t(2)); }), get(T5_66940, NM(274), SITE(97783))})); });
if (less(f10623(Value(6.0), T5_66940, p_66941), Value(0.4), 0)) {
(void)({ const Value t143754 = P16_66943; ({ const Value t143755[] = {Value(((w_66944 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f10623(Value(7.0), T5_66940, p_66941))))), TX(137), Value(double(i32(num(get(p_66941, NM(148), SITE(97784)))) & i32(7.0)))}; invoke(t143754, NM(296), SITE(97785), t143755, uint32_t(5)); }); });
}
}
}
return undefined;
}
// ropeOf 63843
Value w10631(const Call& c) { Globals& G = *now_; (void)c;     Value K_66968 = c[0]; Value i_66969 = c[1]; 
double dir_66970 = (truthy(double(i32(num(get(i_66969, NM(144), SITE(97805)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_66971 = Value(function(w10632, "X", 1, {i_66969, Value(dir_66970)}, 2)); Value l_66972 = ({ Arr* t143773 = array(3); t143773->push(listed({Value(4.0), add(({ const Value t143774 = get(K_66968, NM(157), SITE(97806)); ({ const Value t143775[] = {f10632(Value(4.0), i_66969, dir_66970)}; invoke(t143774, NM(42), SITE(97807), t143775, uint32_t(1)); }); }), Value(15.5))})); spread(t143773, ({ const Value t143776 = G.TOWERS_2086; ({ const Value t143777[] = {Value(function(w10633, "", 1, {K_66968, X_66971, i_66969, Value(dir_66970)}, 2))}; invoke(t143776, NM(16), SITE(97808), t143777, uint32_t(1)); }); })); t143773->push(listed({Value(940.0), add(({ const Value t143778 = get(K_66968, NM(79), SITE(97809)); ({ const Value t143779[] = {f10632(Value(940.0), i_66969, dir_66970), Value(940.0)}; invoke(t143778, NM(54), SITE(97810), t143779, uint32_t(2)); }); }), Value(9.0))})); Value{t143773}; });
return made(SHAPE(1650), {X_66971, Value(dir_66970), l_66972, Value(function(w10634, "y", 1, {l_66972}, 0))});
}
// function 64164
Value w10664(const Call& c) { (void)c;   const double a2_67130 = num(c.fn->held_()[0]);  Value __67131 = c[0]; Value e_67132 = c[1]; 
return listed({listed({Value(((a2_67130 + 0.3) + (num(e_67132) * 0.3))), Value(0.0)}), listed({Value(((a2_67130 + 0.22) + (num(e_67132) * 0.31))), Value(1.74)})});
}
// species 64634
Value w10734(const Call& c) { (void)c;     Value r_67421 = c[0]; 
return (less(r_67421, Value(0.5), 0) ? listed({TX(109), Value(6.0), Value(12.0)}) : (less(r_67421, Value(0.85), 0) ? listed({TX(7534), Value(9.0), Value(16.0)}) : listed({TX(115), Value(1.2), Value(2.4)})));
}
// paloverde 65892
Value w10861(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67951 = c[0]; 
Value m3_67952 = listed({({ const Value t145879[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2192, undefined, t145879, uint32_t(6)); }), ({ const Value t145880[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_2192, undefined, t145880, uint32_t(6)); })});
{ double i_67953 = 0.0;
for (; (i_67953 < 6.0); (i_67953 = (i_67953 + 1.0))) {
{
double x_67954 = ((num(({ const Value t145882[] = {s2_67951, Value(i_67953)}; call(G.hash_260, undefined, t145882, uint32_t(2)); })) - 0.5) * 0.74); double y_67955 = ((0.5 + (0.3 * num(({ const Value t145883[] = {s2_67951, Value(i_67953), Value(2.0)}; call(G.hash_260, undefined, t145883, uint32_t(3)); })))) - (std::fabs(x_67954) * 0.3)); Value l_67956 = Value(array());
{ double e_67957 = 0.0;
for (; (e_67957 < 13.0); (e_67957 = (e_67957 + 1.0))) {
{
double a2_67958 = ({ double t145885 = (e_67957 / 13.0); (t145885 * G.TAU35_2176); }); double r_67959 = (truthy(double(i32(e_67957) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t145886 = l_67956; ({ const Value t145887[] = {listed({Value((x_67954 + ((std::cos(a2_67958) * 0.24) * r_67959))), Value((y_67955 + ((std::sin(a2_67958) * 0.15) * r_67959)))})}; invoke(t145886, NM(2), SITE(99093), t145887, uint32_t(1)); }); });
}
} }
(void)({ const Value t145888 = m3_67952; ({ const Value t145889[] = {l_67956}; invoke(t145888, NM(2), SITE(99094), t145889, uint32_t(1)); }); });
}
} }
return ({ const Value t145890[] = {m3_67952}; call(G.many_2190, undefined, t145890, uint32_t(1)); });
}
// function 66759
Value w10912(const Call& c) { (void)c;   const double b_68277 = num(c.fn->held_()[0]);  Value a2_68279 = c[0]; 
return listed({listed({a2_68279, Value(0.0)}), listed({a2_68279, Value(b_68277)})});
}
// function 66909
Value w10926(const Call& c) { (void)c;     Value a2_68355 = c[0]; 
return listed({listed({a2_68355, Value(0.0)}), listed({a2_68355, Value(6.0)})});
}
// regions6 69221
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value R5_69140 = c[0]; Value plain11_69141 = c[1]; 
const Value t148916 = R5_69140; needObject(t148916); Value basin2_69142 = get(t148916, NM(3077), SITE(100947)); Value mojave_69143 = get(t148916, NM(1710), SITE(100948)); Value town2_69144 = get(t148916, NM(138), SITE(100949)); Value interstate_69145 = get(t148916, NM(3072), SITE(100950)); Value strip5_69146 = get(t148916, NM(1208), SITE(100951)); Value suburb_69147 = get(t148916, NM(1684), SITE(100952));
return made(SHAPE(1703), {({ Obj* t148917 = object(27); copyInto(t148917, interstate_69145); t148917->put(NM(65), TX(7896)); t148917->put(NM(454), Value(640.0)); t148917->put(NM(71), Value(9000.0)); t148917->put(NM(509), Value(30.0)); t148917->put(NM(429), listed({Value(700.0), Value(1100.0)})); t148917->put(NM(510), Value(3.0)); t148917->put(NM(256), Value(4.0)); t148917->put(NM(629), Value(false)); t148917->put(NM(473), Value(12.0)); t148917->put(NM(1578), Value(3600.0)); t148917->put(NM(1884), get(G.SHAPE3_2248, NM(421), SITE(100953))); t148917->put(NM(397), listed({Value(170.0), Value(142.0), Value(106.0)})); t148917->put(NM(1001), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t148917->put(NM(125), Value(0.16)); t148917->put(NM(255), Value(0.3)); t148917->put(NM(1397), Value(0.0)); t148917->put(NM(224), listed({listed({TX(7712), Value(0.5), Value(1.0), Value(0.12)})})); t148917->put(NM(335), Value(900.0)); t148917->put(NM(490), Value(1500.0)); t148917->put(NM(753), TX(224)); t148917->put(NM(483), listed({listed({TX(83), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t148917->put(NM(1042), Value(function(w11115, "species", 1, {}, 2))); t148917->put(NM(489), listed({listed({TX(7897), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7765), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(7898), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7697), Value(1700.0), Value(2700.0)}), listed({TX(7899), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(7897), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7764), Value(80.0), Value(110.0), Value(1.0)})})); t148917->put(NM(527), listed({listed({TX(7087), Value(3.0)}), listed({TX(7088), Value(1.6)}), listed({TX(7447), Value(1.0)}), listed({TX(6629), Value(1.0)})})); t148917->put(NM(102), listed({listed({TX(1907), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1719), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2321}), listed({TX(7673), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1909), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1316), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7900), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7901), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(7902), Value(1.0), Value(0.0), Value(0.0)})})); t148917->put(NM(1472), listed({listed({TX(7834), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2318})})); Value{t148917}; }), ({ Obj* t148918 = object(14); copyInto(t148918, strip5_69146); t148918->put(NM(65), TX(7903)); t148918->put(NM(480), TX(39)); t148918->put(NM(3095), Value(true)); t148918->put(NM(745), Value(false)); t148918->put(NM(2242), Value(false)); t148918->put(NM(454), Value(610.0)); t148918->put(NM(469), Value(0.9)); t148918->put(NM(491), listed({Value(350.0), Value(600.0)})); t148918->put(NM(61), Value(1.7)); t148918->put(NM(1578), Value(480.0)); t148918->put(NM(489), listed({listed({TX(7904), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(6726), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7905), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(7906), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(7904), Value(63.0), Value(68.0), Value(1.0)})})); t148918->put(NM(102), listed({listed({TX(4674), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7753), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6637), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7755), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7756), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7757), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7758), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1909), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7673), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(963), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7432), Value(1.4), Value(0.0), Value(0.0)})})); t148918->put(NM(1472), listed({listed({TX(7760), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7759), Value(1.0), Value(0.0), Value(0.0)})})); Value{t148918}; }), ({ Obj* t148919 = object(53); t148919->put(NM(3048), Value(true)); copyInto(t148919, basin2_69142); t148919->put(NM(65), TX(7907)); t148919->put(NM(535), Value(0.2)); t148919->put(NM(514), Value(false)); t148919->put(NM(454), Value(G.RIM2_2307)); t148919->put(NM(71), Value(5200.0)); t148919->put(NM(509), Value(9.0)); t148919->put(NM(429), listed({Value(420.0), Value(640.0)})); t148919->put(NM(510), Value(2.0)); t148919->put(NM(256), Value(4.4)); t148919->put(NM(447), Value(60.0)); t148919->put(NM(448), Value(30.0)); t148919->put(NM(165), listed({Value(320.0), Value(1900.0)})); t148919->put(NM(469), Value(0.34)); t148919->put(NM(473), Value(16.0)); t148919->put(NM(307), Value(4.4)); t148919->put(NM(381), Value((-0.1))); t148919->put(NM(1507), Value(0.0)); t148919->put(NM(1574), TX(2037)); t148919->put(NM(1884), get(G.SHAPE4_2315, NM(233), SITE(100954))); t148919->put(NM(502), Value(72.0)); t148919->put(NM(1024), TX(658)); t148919->put(NM(495), Value(false)); t148919->put(NM(1451), Value(false)); t148919->put(NM(1465), Value(true)); t148919->put(NM(629), Value(false)); t148919->put(NM(369), Value(false)); t148919->put(NM(455), Value(1500.0)); t148919->put(NM(453), made(SHAPE(1111), {Value(600.0)})); t148919->put(NM(1464), Value(3600.0)); t148919->put(NM(496), Value(true)); t148919->put(NM(815), Value(0.0)); t148919->put(NM(1388), listed({Value(128.0), Value(118.0), Value(92.0)})); t148919->put(NM(397), listed({Value(156.0), Value(142.0), Value(108.0)})); t148919->put(NM(1001), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t148919->put(NM(1452), Value(0.0)); t148919->put(NM(370), listed({Value(206.0), Value(190.0), Value(160.0)})); t148919->put(NM(79), listed({Value(0.004), Value(60.0)})); t148919->put(NM(224), listed({listed({TX(1929), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(7713), Value(0.3), Value(0.6), Value(0.05)})})); t148919->put(NM(255), Value(1.15)); t148919->put(NM(125), Value(0.0)); t148919->put(NM(1397), Value(0.0)); t148919->put(NM(1450), listed({Value(170.0), Value(160.0), Value(108.0)})); t148919->put(NM(483), Value(array())); t148919->put(NM(1042), Value(function(w11116, "species", 3, {}, 2))); t148919->put(NM(527), ({ const Value t148920 = listed({listed({TX(7745), Value(0.0)}), listed({TX(7447), Value(2.0)}), listed({TX(7727), Value(1.6)}), listed({TX(6629), Value(2.0)}), listed({TX(7088), Value(0.6)}), listed({TX(6628), Value(1.4)})}); ({ const Value t148921[] = {Value(1.0)}; invoke(t148920, NM(237), SITE(100955), t148921, uint32_t(1)); }); })); t148919->put(NM(489), listed({listed({TX(7908), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7909), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7908), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7910), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7908), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7911), Value(42.0), Value(43.0), Value(1.0)})})); t148919->put(NM(491), listed({Value(900.0), Value(1500.0)})); t148919->put(NM(335), Value(1100.0)); t148919->put(NM(490), Value(1300.0)); t148919->put(NM(102), listed({listed({TX(7798), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2318}), listed({TX(7799), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(7745), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2321}), listed({TX(963), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2321}), listed({TX(7862), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2321}), listed({TX(7432), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2318}), listed({TX(1909), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7706), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2319}), listed({TX(7902), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2321}), listed({TX(7728), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2321})})); t148919->put(NM(1472), listed({listed({TX(7755), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2321})})); Value{t148919}; }), ({ Obj* t148922 = object(49); copyInto(t148922, mojave_69143); t148922->put(NM(65), TX(7912)); t148922->put(NM(535), Value(1.5)); t148922->put(NM(454), Value((G.RIVER_2308 + 5.4))); t148922->put(NM(71), Value(2400.0)); t148922->put(NM(509), Value(0.8)); t148922->put(NM(429), listed({Value(320.0), Value(460.0)})); t148922->put(NM(510), Value(1.6)); t148922->put(NM(256), Value(6.0)); t148922->put(NM(447), Value(50.0)); t148922->put(NM(448), Value(26.0)); t148922->put(NM(165), listed({Value(240.0), Value(1500.0)})); t148922->put(NM(469), Value(0.22)); t148922->put(NM(473), Value(20.0)); t148922->put(NM(307), Value(3.0)); t148922->put(NM(455), Value((G.RIVER_2308 + 4.5))); t148922->put(NM(381), Value((-0.5))); t148922->put(NM(453), made(SHAPE(1111), {Value(G.RIVER_2308)})); t148922->put(NM(371), G.BANK4_2316); t148922->put(NM(1574), TX(1999)); t148922->put(NM(1884), get(G.SHAPE4_2315, NM(453), SITE(100956))); t148922->put(NM(502), Value(72.0)); t148922->put(NM(1024), TX(658)); t148922->put(NM(495), Value(false)); t148922->put(NM(629), Value(false)); t148922->put(NM(369), Value(false)); t148922->put(NM(496), Value(true)); t148922->put(NM(483), Value(array())); t148922->put(NM(205), listed({Value(50.0), Value(220.0)})); t148922->put(NM(1507), Value(0.0)); t148922->put(NM(1388), listed({Value(160.0), Value(100.0), Value(78.0)})); t148922->put(NM(1465), Value(true)); t148922->put(NM(335), Value(1000.0)); t148922->put(NM(490), Value(1500.0)); t148922->put(NM(397), listed({Value(178.0), Value(128.0), Value(98.0)})); t148922->put(NM(1001), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t148922->put(NM(1452), Value(0.0)); t148922->put(NM(370), listed({Value(164.0), Value(96.0), Value(74.0)})); t148922->put(NM(79), listed({Value(0.01), Value(60.0)})); t148922->put(NM(224), listed({listed({TX(7712), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7714), Value(0.3), Value(0.7), Value(0.08)})})); t148922->put(NM(255), Value(0.5)); t148922->put(NM(125), Value(0.0)); t148922->put(NM(1397), Value(0.1)); t148922->put(NM(1450), listed({Value(170.0), Value(150.0), Value(96.0)})); t148922->put(NM(1042), Value(function(w11117, "species", 1, {}, 2))); t148922->put(NM(527), listed({listed({TX(7447), Value(2.0)}), listed({TX(7727), Value(1.4)}), listed({TX(6628), Value(2.0)}), listed({TX(6629), Value(1.0)})})); t148922->put(NM(489), listed({listed({TX(7913), Value(110.0), Value(130.0)}), listed({TX(7914), Value(43.0), Value(44.0)}), listed({TX(7913), Value(110.0), Value(130.0)}), listed({TX(7914), Value(43.0), Value(44.0)})})); t148922->put(NM(102), listed({listed({TX(7915), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2318}), listed({TX(7725), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2318}), listed({TX(7744), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2321}), listed({TX(7785), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2318}), listed({TX(7739), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(963), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2321}), listed({TX(7724), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk4_2320}), listed({TX(7706), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2319}), listed({TX(1909), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1118), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2322})})); t148922->put(NM(1472), listed({listed({TX(7745), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2321})})); Value{t148922}; })});
}
// slottour 71195
Value w11315(const Call& c) { Globals& G = *now_; (void)c;     Value K_70352 = c[0]; Value q2_70353 = c[1]; Value T5_70354 = c[2]; 
(void)({ const Value t152073[] = {K_70352, q2_70353, Value(0.0), TX(1631), Value(5.6), TX(7682)}; call(G.lying2_2367, undefined, t152073, uint32_t(6)); });
if (!truthy(({ const Value t152074[] = {K_70352}; call(G.out5_2359, undefined, t152074, uint32_t(1)); }))) {
return undefined;
}
{ double e_70355 = 0.0;
for (; (e_70355 < 6.0); (e_70355 = (e_70355 + 1.0))) {
(void)({ const Value t152076[] = {K_70352, q2_70353, Value((4.0 + (e_70355 * 0.95))), made(SHAPE(1725), {Value((truthy(e_70355) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_70355) & i32(1.0))) ? 2.0 : 1.0)), ((e_70355 == 2.0) ? TX(967) : ((e_70355 == 4.0) ? TX(99) : ({ 0.0; undefined; }))), Value(((e_70355 == 5.0) ? 0.7 : 1.0))}), Value(e_70355)}; call(G.one4_2362, undefined, t152076, uint32_t(5)); });
} }
return undefined;
}
// h4 71296
Value f11328(double j_70427, Value q2_70412, Box* e_70418) { Globals& G = *now_; 
return ({ const Value t152234[] = {get(q2_70412, NM(148), SITE(102979)), e_70418->v, Value((j_70427 + 80.0))}; call(G.hash_260, undefined, t152234, uint32_t(3)); });
}
// function 71974
Value w11404(const Call& c) { (void)c;   const double w_70836 = num(c.fn->held_()[0]);  Value e_70837 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_70836 + (num(e_70837) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_70836 + (num(e_70837) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_70836 + (num(e_70837) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_70836 + (num(e_70837) * 1.05))))))})});
}
// cranes 72002
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value K_70855 = c[0]; Value q2_70856 = c[1]; Value T5_70857 = c[2]; 
Value doy_70858 = ({ const Value t153293[] = {K_70855}; call(G.doyOf_487, undefined, t153293, uint32_t(1)); }); double n3_70859 = ((less(doy_70858, Value(260.0), 1) || less(doy_70858, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_70860 = 0.0;
for (; (e_70860 < n3_70859); (e_70860 = (e_70860 + 1.0))) {
{
Value X_70861 = ({ Value t153298 = ({ Value t153295 = get(q2_70856, NM(78), SITE(103625)); add(t153295, Value(((e_70860 - (n3_70859 / 2.0)) * 3.0))); }); add(t153298, Value((2.0 * num(({ const Value t153296 = T5_70857; ({ const Value t153297[] = {Value(e_70860)}; invoke(t153296, NM(165), SITE(103626), t153297, uint32_t(1)); }); }))))); }); const Value t153301 = listOf(({ const Value t153299 = T5_70857; ({ const Value t153300[] = {X_70861}; invoke(t153299, NM(54), SITE(103627), t153300, uint32_t(1)); }); })); Value x_70862 = element(t153301, 0.0); Value y_70863 = element(t153301, 1.0); Value P16_70864 = ({ Value t153305 = ({ Obj* t153302 = object(3); copyInto(t153302, T5_70857); t153302->put(NM(7), x_70862); t153302->put(NM(8), y_70863); Value{t153302}; }); f140(K_70855, t153305, made(SHAPE(231), {Value((less(({ const Value t153303 = T5_70857; ({ const Value t153304[] = {Value((e_70860 + 20.0))}; invoke(t153303, NM(165), SITE(103628), t153304, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_70865 = ((std::sin(({ double t153306 = (num(get(K_70855, NM(161), SITE(103629))) * 0.3); (t153306 + (e_70860 * 2.2)); })) > 0.2) && !(e_70860 == 1.0));
(void)({ const Value t153307 = P16_70864; ({ const Value t153308[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t153307, NM(281), SITE(103630), t153308, uint32_t(3)); }); });
(void)({ const Value t153309 = P16_70864; ({ const Value t153310[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t153309, NM(283), SITE(103631), t153310, uint32_t(5)); }); });
(void)({ const Value t153311 = P16_70864; ({ const Value t153312[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t153311, NM(280), SITE(103632), t153312, uint32_t(2)); }); });
if (eat_70865) {
{
(void)({ const Value t153313 = P16_70864; ({ const Value t153314[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t153313, NM(281), SITE(103633), t153314, uint32_t(3)); }); });
(void)({ const Value t153315 = P16_70864; ({ const Value t153316[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t153315, NM(267), SITE(103634), t153316, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t153317 = P16_70864; ({ const Value t153318[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t153317, NM(281), SITE(103635), t153318, uint32_t(3)); }); });
(void)({ const Value t153319 = P16_70864; ({ const Value t153320[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t153319, NM(267), SITE(103636), t153320, uint32_t(5)); }); });
(void)({ const Value t153321 = P16_70864; ({ const Value t153322[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t153321, NM(281), SITE(103637), t153322, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// h4 73525
Value f11519(double n4_71507, Value s2_71492) { Globals& G = *now_; 
return ({ const Value t154939[] = {s2_71492, Value(n4_71507)}; call(G.hash_260, undefined, t154939, uint32_t(2)); });
}
// fig 73697
Value w11552(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155119[] = {Value(5.0), Value(function(w11553, "", 1, {}, 2))}; call(G.set6_2411, undefined, t155119, uint32_t(2)); });
}
// nguni 74299
Value w11656(const Call& c) { Globals& G = *now_; (void)c;     Value K_72076 = c[0]; Value q2_72077 = c[1]; Value T5_72078 = c[2]; 
(void)({ Value t155891 = ({ const Value t155890[] = {T5_72078, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_2456, undefined, t155890, uint32_t(4)); }); f2759(K_72076, q2_72077, T5_72078, TX(1505), t155891, 22.0, made(SHAPE(1777), {Value(function(w11657, "each", 2, {}, 2))})); });
if (less(({ const Value t155892 = T5_72078; ({ const Value t155893[] = {Value(5.0)}; invoke(t155892, NM(165), SITE(105094), t155893, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t155894[] = {K_72076, ({ const Value t155895[] = {K_72076, get(q2_72077, NM(148), SITE(105095)), Value((-0.6))}; call(G.day10_2438, undefined, t155895, uint32_t(3)); }), Value(function(w11658, "", 0, {K_72076, q2_72077}, 2))}; call(G.show_2440, undefined, t155894, uint32_t(3)); });
}
return undefined;
}
// boardgame 74418
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value K_72162 = c[0]; Value q2_72163 = c[1]; Value T5_72164 = c[2]; 
Value P16_72165 = ({ const Value t156194[] = {K_72162, q2_72163, T5_72164}; call(G.straight2_2455, undefined, t156194, uint32_t(3)); });
(void)({ const Value t156195 = K_72162; ({ const Value t156196[] = {Value((num(get(q2_72163, NM(78), SITE(105285))) - 0.8)), get(q2_72163, NM(146), SITE(105286)), ({ Obj* t156197 = object(4); copyInto(t156197, ({ const Value t156198 = K_72162; ({ const Value t156199[] = {get(q2_72163, NM(148), SITE(105287))}; invoke(t156198, NM(384), SITE(105288), t156199, uint32_t(1)); }); })); t156197->put(NM(151), TX(1214)); t156197->put(NM(722), TX(1278)); t156197->put(NM(152), Value(1.0)); Value{t156197}; })}; invoke(t156195, NM(164), SITE(105289), t156196, uint32_t(3)); }); });
(void)({ const Value t156200 = K_72162; ({ const Value t156201[] = {add(get(q2_72163, NM(78), SITE(105290)), Value(0.9)), get(q2_72163, NM(146), SITE(105291)), ({ Obj* t156202 = object(6); copyInto(t156202, ({ const Value t156203 = K_72162; ({ const Value t156204[] = {add(get(q2_72163, NM(148), SITE(105292)), Value(1.0))}; invoke(t156203, NM(384), SITE(105293), t156204, uint32_t(1)); }); })); t156202->put(NM(151), TX(1214)); t156202->put(NM(722), TX(1278)); t156202->put(NM(152), Value((-1.0))); t156202->put(NM(113), Value(2.0)); t156202->put(NM(114), TX(1084)); Value{t156202}; })}; invoke(t156200, NM(164), SITE(105294), t156201, uint32_t(3)); }); });
(void)({ const Value t156205 = P16_72165; ({ const Value t156206[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t156207 = T5_72164; ({ const Value t156208[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t156207, NM(188), SITE(105295), t156208, uint32_t(1)); }); })}; invoke(t156205, NM(84), SITE(105296), t156206, uint32_t(5)); }); });
(void)({ const Value t156209 = P16_72165; ({ const Value t156210[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T5_72164, NM(274), SITE(105297)), Value(1.6)}; invoke(t156209, NM(281), SITE(105298), t156210, uint32_t(3)); }); });
{ double e_72166 = 0.0;
for (; (e_72166 < 4.0); (e_72166 = (e_72166 + 1.0))) {
(void)({ const Value t156212 = P16_72165; ({ const Value t156213[] = {Value(((-0.28) + (e_72166 * 0.2))), Value(0.63), Value(0.035), ({ const Value t156214 = T5_72164; ({ const Value t156215[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t156214, NM(188), SITE(105299), t156215, uint32_t(1)); }); })}; invoke(t156212, NM(267), SITE(105300), t156213, uint32_t(4)); }); });
} }
{ double j_72167 = 0.0;
for (; (j_72167 < 2.0); (j_72167 = (j_72167 + 1.0))) {
(void)({ const Value t156217 = K_72162; ({ const Value t156218[] = {Value(({ double t156219 = (num(get(q2_72163, NM(78), SITE(105301))) - 0.4); (t156219 + (j_72167 * 1.0)); })), add(get(q2_72163, NM(146), SITE(105302)), Value(0.8)), ({ Obj* t156220 = object(1); copyInto(t156220, ({ const Value t156221 = K_72162; ({ const Value t156222[] = {({ Value t156223 = add(get(q2_72163, NM(148), SITE(105303)), Value(2.0)); add(t156223, Value(j_72167)); })}; invoke(t156221, NM(384), SITE(105304), t156222, uint32_t(1)); }); })); Value{t156220}; })}; invoke(t156217, NM(164), SITE(105305), t156218, uint32_t(3)); }); });
} }
return undefined;
}
// shop 79077
Value w12070(const Call& c) { Globals& G = *now_; (void)c;     Value K_74499 = c[0]; Value i_74500 = c[1]; Value B13_74501 = c[2]; Value T5_74502 = c[3]; 
Value P16_74503 = ({ const Value t162908[] = {K_74499, ({ const Value t162909 = B13_74501; ({ const Value t162910[] = {Value(0.0)}; invoke(t162909, NM(122), SITE(109649), t162910, uint32_t(1)); }); }), ({ const Value t162911 = B13_74501; ({ const Value t162912[] = {Value(0.0)}; invoke(t162911, NM(276), SITE(109650), t162912, uint32_t(1)); }); }), get(B13_74501, NM(270), SITE(109651)), get(T5_74502, NM(274), SITE(109652))}; call(G.pen5_2532, undefined, t162908, uint32_t(5)); }); Value r_74504 = Value(function(w12071, "r", 1, {i_74500}, 2)); Value mat5_74505 = Value(function(w12072, "mat5", 1, {K_74499, T5_74502}, 2)); Value acc_74506 = ({ const Value t162913 = K_74499; ({ const Value t162914[] = {({ const Value t162915 = T5_74502; ({ const Value t162916[] = {get(T5_74502, NM(1014), SITE(109653))}; invoke(t162915, NM(797), SITE(109654), t162916, uint32_t(1)); }); })}; invoke(t162913, NM(268), SITE(109655), t162914, uint32_t(1)); }); }); const Value t162917 = K_74499; needObject(t162917); Value c2_74507 = get(t162917, NM(167), SITE(109656)); Value L3_74508 = get(t162917, NM(198), SITE(109657));
(void)({ const double t162918 = 1.0; set(c2_74507, NM(189), Value(t162918), SITE(109658)); t162918; });
(void)({ const Value t162919 = P16_74503; ({ const Value t162920[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f12072(listed({Value(222.0), Value(214.0), Value(190.0)}), K_74499, T5_74502)}; invoke(t162919, NM(84), SITE(109659), t162920, uint32_t(5)); }); });
(void)({ const Value t162921 = P16_74503; ({ const Value t162922[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f12072(listed({Value(170.0), Value(172.0), Value(168.0)}), K_74499, T5_74502)}; invoke(t162921, NM(280), SITE(109660), t162922, uint32_t(2)); }); });
(void)({ const Value t162923 = P16_74503; ({ const Value t162924[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_74506}; invoke(t162923, NM(84), SITE(109661), t162924, uint32_t(5)); }); });
(void)({ const Value t162925 = P16_74503; ({ const Value t162926[] = {({ const Value t162927 = get(i_74500, NM(65), SITE(109662)); truthy(t162927) ? t162927 : TX(8252); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t162928 = get(i_74500, NM(65), SITE(109663)); truthy(t162928) ? t162928 : TX(8252); }), SITE(109664)))))), ({ const Value t162929 = K_74499; ({ const Value t162930[] = {G.WHITE13_2522, Value(0.95)}; invoke(t162929, NM(268), SITE(109665), t162930, uint32_t(2)); }); })}; invoke(t162925, NM(39), SITE(109666), t162926, uint32_t(5)); }); });
(void)({ const Value t162931 = T5_74502; ({ const Value t162932[] = {B13_74501}; invoke(t162931, NM(451), SITE(109667), t162932, uint32_t(1)); }); });
{ double e_74512 = 0.0;
for (; (e_74512 < 3.0); (e_74512 = (e_74512 + 1.0))) {
{ double q2_74513 = 0.0;
for (; ({ double t162935 = q2_74513; (t162935 < (4.0 - e_74512)); }); (q2_74513 = (q2_74513 + 1.0))) {
(void)({ const Value t162936 = P16_74503; ({ const Value t162937[] = {Value(({ double t162938 = ((-6.3) + (q2_74513 * 0.42)); (t162938 + (e_74512 * 0.21)); })), Value((e_74512 * 0.32)), Value(0.38), Value(0.3), f12072(({ Value t162940 = G.FRUIT3_2590; element(t162940, Jmod(({ double t162939 = q2_74513; (t162939 + e_74512); }), 5.0)); }), K_74499, T5_74502), Value(true)}; invoke(t162936, NM(84), SITE(109668), t162937, uint32_t(6)); }); });
} }
} }
Value pot2_74509 = get(({ const Value t162941[] = {Value(3.0)}; call(G.areca_2549, undefined, t162941, uint32_t(1)); }), NM(235), SITE(109669));
for (Walk t162942(listed({Value((-8.6)), Value(9.2)})); t162942.next();) { Value a2_74514 = t162942.now();
{
(void)({ const Value t162943 = P16_74503; ({ const Value t162944[] = {Value((num(a2_74514) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f12072(listed({Value(176.0), Value(108.0), Value(76.0)}), K_74499, T5_74502)}; invoke(t162943, NM(84), SITE(109670), t162944, uint32_t(5)); }); });
for (Walk t162945(pot2_74509); t162945.next();) { Value g_74515 = t162945.now();
(void)({ const Value t162946 = P16_74503; ({ const Value t162947[] = {({ const Value t162948 = g_74515; ({ const Value t162949[] = {Value(function(w12073, "", 1, {a2_74514}, 2))}; invoke(t162948, NM(16), SITE(109671), t162949, uint32_t(1)); }); }), f12072(listed({Value(99.0), Value(119.0), Value(74.0)}), K_74499, T5_74502), Value(false)}; invoke(t162946, NM(280), SITE(109672), t162947, uint32_t(3)); }); });
}
}
}
if (!equal(({ const Value t162950[] = {get(K_74499, NM(157), SITE(109673)), get(i_74500, NM(78), SITE(109674))}; call(G.peopleAt_357, undefined, t162950, uint32_t(2)); }), TX(1187))) {
(void)({ const Value t162951 = G.littles6_2596; ({ const Value t162952[] = {K_74499, made(SHAPE(1848), {get(i_74500, NM(144), SITE(109675)), add(get(i_74500, NM(78), SITE(109676)), Value(11.4)), Value(45.0)}), made(SHAPE(1849), {({ const Value t162953 = P16_74503; ({ const Value t162954[] = {Value(11.4)}; invoke(t162953, NM(122), SITE(109677), t162954, uint32_t(1)); }); }), ({ const Value t162955 = P16_74503; ({ const Value t162956[] = {Value(0.0)}; invoke(t162955, NM(276), SITE(109678), t162956, uint32_t(1)); }); }), get(B13_74501, NM(270), SITE(109679)), get(T5_74502, NM(274), SITE(109680)), mat5_74505, Value(function(w12074, "shade", 0, {}, 0)), r_74504})}; invoke(t162951, NM(3108), SITE(109681), t162952, uint32_t(3)); }); });
}
if (less(f12071(Value(4.0), i_74500), Value(0.8), 0)) {
{ double e_74518 = 0.0;
for (; (e_74518 < 3.0); (e_74518 = (e_74518 + 1.0))) {
(void)({ const Value t162958[] = {P16_74503, Value(((-3.0) + (e_74518 * 0.6))), f12072(listed({Value(190.0), Value(58.0), Value(48.0)}), K_74499, T5_74502)}; call(G.stool_2593, undefined, t162958, uint32_t(3)); });
} }
}
if (less(get(L3_74508, NM(230), SITE(109682)), Value(0.01), 1)) {
(void)({ const Value t162959[] = {K_74499, P16_74503, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t162961 = G.NEON3_2527; element(t162961, ({ Value t162960 = listed({TX(44), TX(46), TX(2158)}); element(t162960, Jmod(num(get(i_74500, NM(144), SITE(109683))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2534, undefined, t162959, uint32_t(5)); });
}
return undefined;
}
// function 79972
Value w12107(const Call& c) { (void)c;   const double cy_74714 = num(c.fn->held_()[0]);  Value __74731 = c[0]; Value e_74732 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_74732) * 1.24))), Value((cy_74714 - (num(e_74732) * 0.84)))}), listed({Value(((-4.6) - (num(e_74732) * 1.24))), Value(((cy_74714 + 1.0) - (num(e_74732) * 0.84)))})});
}
// flowerbeds 80255
Value w12136(const Call& c) { Globals& G = *now_; (void)c;     Value K_74941 = c[0]; Value i_74942 = c[1]; Value T5_74943 = c[2]; 
const Value t164207 = T5_74943; needObject(t164207); Value r_74944 = get(t164207, NM(165), SITE(110368)); const Value t164208 = K_74941; needObject(t164208); Value c2_74945 = get(t164208, NM(167), SITE(110369)); Value L3_74946 = get(t164208, NM(198), SITE(110370));
{ double j_74947 = 7.0;
for (; (j_74947 >= 0.0); (j_74947 = (j_74947 - 1.0))) {
{
Value z_74948 = ({ Value t164210 = get(i_74942, NM(146), SITE(110371)); add(t164210, Value((j_74947 * 3.4))); }); double m3_74949 = ({ Value t164211 = get(K_74941, NM(208), SITE(110372)); (num(t164211) / num(add(z_74948, get(K_74941, NM(319), SITE(110373))))); }); Value y_74950 = add(({ const Value t164212 = K_74941; ({ const Value t164213[] = {({ Value t164216 = ({ const Value t164214 = get(K_74941, NM(79), SITE(110374)); ({ const Value t164215[] = {get(i_74942, NM(78), SITE(110375)), get(i_74942, NM(146), SITE(110376))}; invoke(t164214, NM(54), SITE(110377), t164215, uint32_t(2)); }); }); add(t164216, Value((j_74947 * 0.8))); }), z_74948}; invoke(t164212, NM(329), SITE(110378), t164213, uint32_t(2)); }); }), Value(1.0)); Value x02_74951 = ({ const Value t164217 = K_74941; ({ const Value t164218[] = {Value(({ double t164220 = (num(get(i_74942, NM(78), SITE(110379))) - 30.0); (t164220 + (3.0 * num(({ const Value t164219[] = {Value(j_74947)}; call(r_74944, undefined, t164219, uint32_t(1)); })))); })), z_74948}; invoke(t164217, NM(328), SITE(110380), t164218, uint32_t(2)); }); }); Value x12_74952 = ({ const Value t164221 = K_74941; ({ const Value t164222[] = {Value(({ Value t164224 = add(get(i_74942, NM(78), SITE(110381)), Value(30.0)); (num(t164224) - (3.0 * num(({ const Value t164223[] = {Value((j_74947 + 9.0))}; call(r_74944, undefined, t164223, uint32_t(1)); })))); })), z_74948}; invoke(t164221, NM(328), SITE(110382), t164222, uint32_t(2)); }); }); double h4_74953 = (1.0 * m3_74949); Value q2_74954 = ({ Value t164226 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t164226, Jmod(num(({ double t164225 = j_74947; add(Value(t164225), get(i_74942, NM(144), SITE(110383))); })), 5.0)); });
(void)({ const Value t164229 = ({ const Value t164227 = T5_74943; ({ const Value t164228[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t164227, NM(275), SITE(110384), t164228, uint32_t(1)); }); }); set(c2_74945, NM(27), t164229, SITE(110385)); t164229; });
(void)({ const Value t164230 = c2_74945; ({ const Value t164231[] = {x02_74951, Value((num(y_74950) - (h4_74953 * 0.8))), Value((num(x12_74952) - num(x02_74951))), Value((h4_74953 * 0.9))}; invoke(t164230, NM(46), SITE(110386), t164231, uint32_t(4)); }); });
(void)({ const Value t164232 = c2_74945; invoke(t164232, NM(186), SITE(110387), nullptr, uint32_t(0)); });
{ double e_74955 = 0.0;
for (; (e_74955 < 46.0); (e_74955 = (e_74955 + 1.0))) {
{
Value x_74956 = ({ const Value t164234[] = {x02_74951, x12_74952, Value((({ double t164236 = e_74955; (t164236 + (0.3 * num(({ const Value t164235[] = {Value(j_74947), Value(e_74955)}; call(G.hash_260, undefined, t164235, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_257, undefined, t164234, uint32_t(3)); });
(void)({ const Value t164237 = c2_74945; ({ const Value t164238[] = {add(x_74956, Value((0.5 * m3_74949))), Value((num(y_74950) - (h4_74953 * 0.85)))}; invoke(t164237, NM(193), SITE(110388), t164238, uint32_t(2)); }); });
(void)({ const Value t164239 = c2_74945; ({ const Value t164240[] = {x_74956, Value((num(y_74950) - (h4_74953 * 0.85))), Value((0.5 * m3_74949)), Value((0.22 * m3_74949)), Value(0.0), Value(0.0), Value(G.TAU41_2603)}; invoke(t164239, NM(187), SITE(110389), t164240, uint32_t(7)); }); });
}
} }
(void)({ const Value t164247 = ({ const Value t164241 = K_74941; ({ const Value t164242[] = {({ const Value t164243 = K_74941; ({ const Value t164244[] = {({ const Value t164245 = L3_74946; ({ const Value t164246[] = {q2_74954}; invoke(t164245, NM(302), SITE(110390), t164246, uint32_t(1)); }); }), get(L3_74946, NM(79), SITE(110391)), Value((0.2 + (0.3 * (1.0 - num(get(L3_74946, NM(298), SITE(110392)))))))}; invoke(t164243, NM(269), SITE(110393), t164244, uint32_t(3)); }); })}; invoke(t164241, NM(268), SITE(110394), t164242, uint32_t(1)); }); }); set(c2_74945, NM(27), t164247, SITE(110395)); t164247; });
(void)({ const Value t164248 = c2_74945; invoke(t164248, NM(188), SITE(110396), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_74946, NM(230), SITE(110397)), Value(0.6), 0)) {
{ double e_74957 = 0.0;
for (; (e_74957 < 3.0); (e_74957 = (e_74957 + 1.0))) {
(void)({ const Value t164250[] = {K_74941, Value(({ double t164251 = (num(get(i_74942, NM(78), SITE(110398))) - 14.0); (t164251 + (e_74957 * 13.0)); })), Value((num(get(i_74942, NM(146), SITE(110399))) - 0.8)), ({ Value t164252 = get(i_74942, NM(144), SITE(110400)); add(t164252, Value(e_74957)); }), made(SHAPE(4), {((e_74957 == 1.0) ? TX(88) : TX(968)), Value((truthy(double(i32(e_74957) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_2581, undefined, t164250, uint32_t(5)); });
} }
}
return undefined;
}
// function 80568
Value w12165(const Call& c) { (void)c;   const Value q2_75184 = c.fn->held_()[0]; const Value K_75183 = c.fn->held_()[1];  Value X_75185 = c[0]; 
return (less(get(q2_75184, NM(146), SITE(110794)), Value(52.0), 0) ? ({ const Value t164904 = get(K_75183, NM(157), SITE(110789)); ({ const Value t164905[] = {X_75185}; invoke(t164904, NM(42), SITE(110790), t164905, uint32_t(1)); }); }) : ({ const Value t164906 = get(K_75183, NM(79), SITE(110791)); ({ const Value t164907[] = {X_75185, get(q2_75184, NM(146), SITE(110792))}; invoke(t164906, NM(54), SITE(110793), t164907, uint32_t(2)); }); }));
}
// table7 83763
Value w12391(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76461 = c[0]; Value x_76462 = c[1]; Value e_76463 = c[2]; 
const Value t168207 = S37_76461; needObject(t168207); Value P16_76464 = get(t168207, NM(797), SITE(112752)); Value mat5_76465 = get(t168207, NM(275), SITE(112753)); Value q2_76466 = ({ const Value t168208[] = {({ Value t168209 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t168209, Jmod(num(add(get(S37_76461, NM(148), SITE(112754)), e_76463)), 3.0)); })}; call(mat5_76465, undefined, t168208, uint32_t(1)); });
(void)({ const Value t168210 = P16_76464; ({ const Value t168211[] = {Value((num(x_76462) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_76466}; invoke(t168210, NM(84), SITE(112755), t168211, uint32_t(5)); }); });
(void)({ const Value t168212 = P16_76464; ({ const Value t168213[] = {listed({listed({listed({Value((num(x_76462) - 0.34)), Value(0.0)}), listed({Value((num(x_76462) - 0.34)), Value(0.42)})}), listed({listed({add(x_76462, Value(0.34)), Value(0.0)}), listed({add(x_76462, Value(0.34)), Value(0.42)})})}), q2_76466, Value(1.1)}; invoke(t168212, NM(281), SITE(112756), t168213, uint32_t(3)); }); });
if (truthy(get(S37_76461, NM(34), SITE(112757)))) {
{
(void)({ const Value t168214 = P16_76464; ({ const Value t168215[] = {Value((num(x_76462) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t168216[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_76465, undefined, t168216, uint32_t(1)); }), Value(false)}; invoke(t168214, NM(84), SITE(112758), t168215, uint32_t(6)); }); });
(void)({ const Value t168217 = P16_76464; ({ const Value t168218[] = {add(x_76462, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t168219[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_76465, undefined, t168219, uint32_t(1)); }), Value(false)}; invoke(t168217, NM(267), SITE(112759), t168218, uint32_t(5)); }); });
}
}
(void)({ const Value t168220[] = {S37_76461, Value((num(x_76462) - 0.72)), Value((num(e_76463) * 2.0)), made(SHAPE(235), {Value(1.0), TX(966)})}; call(G.sit_2713, undefined, t168220, uint32_t(4)); });
if (less(({ const Value t168221 = S37_76461; ({ const Value t168222[] = {add(Value(20.0), e_76463)}; invoke(t168221, NM(165), SITE(112760), t168222, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t168223[] = {S37_76461, add(x_76462, Value(0.72)), Value(((num(e_76463) * 2.0) + 1.0)), made(SHAPE(231), {Value((-1.0))})}; call(G.sit_2713, undefined, t168223, uint32_t(4)); });
}
return undefined;
}
// function 85081
Value w12506(const Call& c) { Globals& G = *now_; (void)c;     Value K0_76818 = c[0]; 
Value K_76819 = ({ const Value t169052[] = {K0_76818}; call(G.onPavement_2499, undefined, t169052, uint32_t(1)); }); Value t_76820 = ({ const Value t169053 = get(K_76819, NM(224), SITE(113192)); ({ const Value t169054[] = {Value(function(w12507, "", 1, {K_76819}, 2))}; invoke(t169053, NM(386), SITE(113193), t169054, uint32_t(1)); }); }); Value look7_76821 = ({ const Value t169059 = t_76820; !truthy(t169059) ? t169059 : get(({ Value t169058 = get(K_76819, NM(405), SITE(113194)); element(t169058, get(({ const Value t169055 = get(K_76819, NM(157), SITE(113195)); ({ const Value t169056[] = {Value((num(({ Value t169057 = get(t_76820, NM(78), SITE(113196)); add(t169057, get(t_76820, NM(76), SITE(113197))); })) / 2.0))}; invoke(t169055, NM(126), SITE(113198), t169056, uint32_t(1)); }); }), NM(128), SITE(113199))); }), NM(130), SITE(113200)); });
if ((equal(look7_76821, TX(2079)) || equal(look7_76821, TX(8306)))) {
(void)({ const Value t169060[] = {K_76819, look7_76821}; call(G.fronts10_2730, undefined, t169060, uint32_t(2)); });
} else {
(void)({ const Value t169061 = G.more4_2636; ({ const Value t169062[] = {K_76819}; invoke(t169061, NM(1408), SITE(113201), t169062, uint32_t(1)); }); });
}
return undefined;
}
// palmetto 85252
Value w12529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76945 = c[0]; 
Value m3_76946 = Value(array());
{ double i_76947 = 0.0;
for (; (i_76947 < 6.0); (i_76947 = (i_76947 + 1.0))) {
{
Value a2_76948 = ({ Value t169270 = ({ const Value t169268[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_76947 / 5.0))}; call(G.mix3_257, undefined, t169268, uint32_t(3)); }); add(t169270, Value((0.2 * (num(({ const Value t169269[] = {s2_76945, Value(i_76947)}; call(G.hash_260, undefined, t169269, uint32_t(2)); })) - 0.5)))); }); double L3_76949 = (0.5 + (0.24 * num(({ const Value t169271[] = {s2_76945, Value(i_76947), Value(2.0)}; call(G.hash_260, undefined, t169271, uint32_t(3)); })))); double x_76950 = ((std::cos(num(a2_76948)) * L3_76949) * 0.9); double y_76951 = (std::sin(num(a2_76948)) * L3_76949); Value fan3_76952 = listed({listed({Value((x_76950 * 0.9)), Value((y_76951 * 0.9))})});
(void)({ const Value t169272 = m3_76946; ({ const Value t169273[] = {({ const Value t169274[] = {Value(0.0), Value(0.0), Value(x_76950), Value(y_76951), Value(0.012), Value(0.008)}; call(G.stick3_2543, undefined, t169274, uint32_t(6)); })}; invoke(t169272, NM(2), SITE(113343), t169273, uint32_t(1)); }); });
{ double e_76953 = 0.0;
for (; (e_76953 <= 8.0); (e_76953 = (e_76953 + 1.0))) {
{
Value b_76954 = add(a2_76948, Value(((e_76953 - 4.0) * 0.32))); double r_76955 = (truthy(double(i32(e_76953) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t169276 = fan3_76952; ({ const Value t169277[] = {listed({Value((x_76950 + (std::cos(num(b_76954)) * r_76955))), Value(Jmax(0.01, (y_76951 + ((std::sin(num(b_76954)) * r_76955) * 0.9))))})}; invoke(t169276, NM(2), SITE(113344), t169277, uint32_t(1)); }); });
}
} }
(void)({ const Value t169278 = m3_76946; ({ const Value t169279[] = {fan3_76952}; invoke(t169278, NM(2), SITE(113345), t169279, uint32_t(1)); }); });
}
} }
return ({ const Value t169280[] = {m3_76946}; call(G.many3_2542, undefined, t169280, uint32_t(1)); });
}
// funpark 86342
Value w12608(const Call& c) { Globals& G = *now_; (void)c;     Value K_77484 = c[0]; Value i_77485 = c[1]; Value T5_77486 = c[2]; 
const Value t171039 = T5_77486; needObject(t171039); Value r_77487 = get(t171039, NM(165), SITE(114374)); const Value t171040 = K_77484; needObject(t171040); Value c2_77488 = get(t171040, NM(167), SITE(114375)); Value css12_77489 = get(t171040, NM(268), SITE(114376)); Value L3_77490 = get(t171040, NM(198), SITE(114377)); Value time_77491 = get(t171040, NM(161), SITE(114378)); Value P16_77492 = ({ const Value t171041[] = {K_77484, i_77485, T5_77486}; call(G.begin_2777, undefined, t171041, uint32_t(3)); }); Value l_77494 = Value(array()); Value q2_77495 = ({ const Value t171042 = T5_77486; ({ const Value t171043[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t171042, NM(275), SITE(114379), t171043, uint32_t(1)); }); }); Value lat__77496 = Value(array());
{ double x_77504 = (-62.0);
for (; (x_77504 <= 22.0); (void)(x_77504 = (x_77504 + 2.0))) {
(void)({ const Value t171045 = l_77494; ({ const Value t171046[] = {listed({Value(x_77504), Value(f12609(x_77504))})}; invoke(t171045, NM(2), SITE(114380), t171046, uint32_t(1)); }); });
} }
{ double x_77505 = (-62.0);
for (; (x_77505 <= 22.0); (void)(x_77505 = (x_77505 + 6.0))) {
(void)({ const Value t171048 = lat__77496; ({ const Value t171049[] = {listed({listed({Value(x_77505), Value(0.0)}), listed({Value(x_77505), Value(f12609(x_77505))})}), listed({listed({Value(x_77505), Value(0.0)}), listed({Value((x_77505 + 6.0)), Value(Jmin(f12609((x_77505 + 6.0)), 8.0))})})}; invoke(t171048, NM(2), SITE(114381), t171049, uint32_t(2)); }); });
} }
(void)({ const Value t171050 = P16_77492; ({ const Value t171051[] = {lat__77496, ({ const Value t171052[] = {({ const Value t171053 = K_77484; ({ const Value t171054[] = {({ const Value t171055 = L3_77490; ({ const Value t171056[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t171055, NM(302), SITE(114382), t171056, uint32_t(1)); }); }), get(L3_77490, NM(79), SITE(114383)), Value(0.1)}; invoke(t171053, NM(269), SITE(114384), t171054, uint32_t(3)); }); }), Value(0.8)}; call(css12_77489, undefined, t171052, uint32_t(2)); }), Value(0.8)}; invoke(t171050, NM(281), SITE(114385), t171051, uint32_t(3)); }); });
(void)({ const Value t171057 = P16_77492; ({ const Value t171058[] = {listed({l_77494}), ({ const Value t171059 = T5_77486; ({ const Value t171060[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t171059, NM(275), SITE(114386), t171060, uint32_t(1)); }); }), Value(1.6)}; invoke(t171057, NM(281), SITE(114387), t171058, uint32_t(3)); }); });
double u_77497 = Jmod(num(({ double t171062 = (num(time_77491) * 0.16); add(Value(t171062), ({ const Value t171061[] = {Value(1.0)}; call(r_77487, undefined, t171061, uint32_t(1)); })); })), 1.0); double X_77498 = ((-62.0) + (84.0 * u_77497));
{ double e_77506 = 0.0;
for (; (e_77506 < 5.0); (e_77506 = (e_77506 + 1.0))) {
{
double x_77507 = (X_77498 - (e_77506 * 2.4));
if ((x_77507 > (-62.0))) {
(void)({ const Value t171064 = P16_77492; ({ const Value t171065[] = {Value((x_77507 - 1.0)), Value((f12609(x_77507) + 0.3)), Value(2.0), Value(1.3), ({ const Value t171066 = T5_77486; ({ const Value t171067[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t171066, NM(275), SITE(114388), t171067, uint32_t(1)); }); })}; invoke(t171064, NM(84), SITE(114389), t171065, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t171068 = P16_77492; ({ const Value t171069[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_77495, Value(1.3)}; invoke(t171068, NM(281), SITE(114390), t171069, uint32_t(3)); }); });
double R5_77499 = 24.0; Value rim4_77500 = Value(array());
{ double e_77508 = 0.0;
for (; (e_77508 <= 32.0); (e_77508 = (e_77508 + 1.0))) {
(void)({ const Value t171071 = rim4_77500; ({ const Value t171072[] = {listed({Value((50.0 + (R5_77499 * std::cos(({ double t171073 = (e_77508 / 32.0); (t171073 * G.TAU43_2765); }))))), Value((27.0 + (R5_77499 * std::sin(({ double t171074 = (e_77508 / 32.0); (t171074 * G.TAU43_2765); })))))})}; invoke(t171071, NM(2), SITE(114391), t171072, uint32_t(1)); }); });
} }
(void)({ const Value t171075 = P16_77492; ({ const Value t171076[] = {({ Arr* t171077 = array(2); t171077->push(rim4_77500); spread(t171077, ({ const Value t171078 = global(NM(181), SITE(114392)); ({ const Value t171079[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w12610, "", 2, {time_77491, Value(R5_77499)}, 2))}; invoke(t171078, NM(139), SITE(114393), t171079, uint32_t(2)); }); })); Value{t171077}; }), ({ const Value t171080[] = {({ const Value t171081 = K_77484; ({ const Value t171082[] = {({ const Value t171083 = L3_77490; ({ const Value t171084[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t171083, NM(302), SITE(114394), t171084, uint32_t(1)); }); }), get(K_77484, NM(49), SITE(114395)), Value(0.2)}; invoke(t171081, NM(269), SITE(114396), t171082, uint32_t(3)); }); }), Value(0.9)}; call(css12_77489, undefined, t171080, uint32_t(2)); }), Value(0.9)}; invoke(t171075, NM(281), SITE(114397), t171076, uint32_t(3)); }); });
{ double e_77512 = 0.0;
for (; (e_77512 < 16.0); (e_77512 = (e_77512 + 1.0))) {
{
double a2_77513 = ({ double t171087 = ({ double t171086 = (e_77512 / 16.0); (t171086 * G.TAU43_2765); }); (t171087 + (num(time_77491) * 0.06)); }); double x_77514 = (50.0 + (R5_77499 * std::cos(a2_77513))); double y_77515 = (27.0 + (R5_77499 * std::sin(a2_77513)));
(void)({ const Value t171088 = P16_77492; ({ const Value t171089[] = {Value((x_77514 - 1.2)), Value((y_77515 - 2.6)), Value(2.4), Value(2.0), ({ const Value t171090 = T5_77486; ({ const Value t171091[] = {({ Value t171092 = G.SHADE_2773; element(t171092, Jmod(e_77512, 6.0)); })}; invoke(t171090, NM(275), SITE(114398), t171091, uint32_t(1)); }); }), Value(false)}; invoke(t171088, NM(84), SITE(114399), t171089, uint32_t(6)); }); });
if (less(get(L3_77490, NM(230), SITE(114400)), Value(0.02), 1)) {
{
(void)({ const Value t171097 = ({ const Value t171093[] = {({ Value t171096 = G.NEON3_2527; element(t171096, ({ Value t171095 = G.TUBES_2772; element(t171095, Jmod(({ double t171094 = e_77512; (t171094 + double(i32((num(time_77491) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L3_77490, NM(230), SITE(114401)))))}; call(css12_77489, undefined, t171093, uint32_t(2)); }); set(c2_77488, NM(27), t171097, SITE(114402)); t171097; });
(void)({ const Value t171098 = c2_77488; ({ const Value t171099[] = {Value((num(({ const Value t171100 = P16_77492; ({ const Value t171101[] = {Value(x_77514)}; invoke(t171100, NM(122), SITE(114403), t171101, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t171102 = P16_77492; ({ const Value t171103[] = {Value(y_77515)}; invoke(t171102, NM(276), SITE(114404), t171103, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t171098, NM(46), SITE(114405), t171099, uint32_t(4)); }); });
}
}
}
} }
for (Walk t171104(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t171104.next();) { const Value t171105 = listOf(t171104.now()); Value x_77516 = element(t171105, 0.0); Value w_77517 = element(t171105, 1.0); Value h5_77518 = element(t171105, 2.0);
{
(void)({ const Value t171106 = P16_77492; ({ const Value t171107[] = {x_77516, Value(0.0), w_77517, h5_77518, ({ const Value t171108 = T5_77486; ({ const Value t171109[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t171108, NM(275), SITE(114406), t171109, uint32_t(1)); }); })}; invoke(t171106, NM(84), SITE(114407), t171107, uint32_t(5)); }); });
(void)({ const Value t171110 = P16_77492; ({ const Value t171111[] = {listed({listed({Value((num(x_77516) - 1.0)), h5_77518}), listed({add(x_77516, Value((num(w_77517) / 2.0))), add(h5_77518, Value(12.0))}), listed({add(add(x_77516, w_77517), Value(1.0)), h5_77518})}), ({ const Value t171112 = T5_77486; ({ const Value t171113[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t171112, NM(275), SITE(114408), t171113, uint32_t(1)); }); })}; invoke(t171110, NM(280), SITE(114409), t171111, uint32_t(2)); }); });
(void)({ const Value t171114 = P16_77492; ({ const Value t171115[] = {add(x_77516, Value((num(w_77517) * 0.35))), Value((num(h5_77518) * 0.6)), Value((num(w_77517) * 0.3)), Value(3.0), ({ const Value t171116[] = {K_77484, ({ const Value t171117[] = {x_77516, Value(3.0)}; call(G.hash_260, undefined, t171117, uint32_t(2)); })}; call(G.pane3_2531, undefined, t171116, uint32_t(2)); }), Value(false)}; invoke(t171114, NM(84), SITE(114410), t171115, uint32_t(6)); }); });
}
}
(void)({ const Value t171118 = P16_77492; ({ const Value t171119[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t171120 = T5_77486; ({ const Value t171121[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t171120, NM(275), SITE(114411), t171121, uint32_t(1)); }); })}; invoke(t171118, NM(84), SITE(114412), t171119, uint32_t(5)); }); });
{ double e_77519 = 0.0;
for (; (e_77519 < 7.0); (e_77519 = (e_77519 + 1.0))) {
(void)({ const Value t171123 = P16_77492; ({ const Value t171124[] = {Value(((-8.0) + (e_77519 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t171125 = T5_77486; ({ const Value t171126[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t171125, NM(275), SITE(114413), t171126, uint32_t(1)); }); }), Value(false)}; invoke(t171123, NM(84), SITE(114414), t171124, uint32_t(6)); }); });
} }
if (less(get(L3_77490, NM(230), SITE(114415)), Value(0.05), 1)) {
{
(void)({ const Value t171127[] = {K_77484, P16_77492, listed({l_77494}), get(G.NEON3_2527, NM(960), SITE(114416)), Value(1.2)}; call(G.tube4_2534, undefined, t171127, uint32_t(5)); });
(void)({ const Value t171128[] = {K_77484, P16_77492, listed({rim4_77500}), get(G.NEON3_2527, NM(1576), SITE(114417)), Value(1.2)}; call(G.tube4_2534, undefined, t171128, uint32_t(5)); });
(void)({ const Value t171129[] = {K_77484, ({ const Value t171130 = P16_77492; ({ const Value t171131[] = {Value(6.0)}; invoke(t171130, NM(122), SITE(114418), t171131, uint32_t(1)); }); }), ({ const Value t171132 = P16_77492; ({ const Value t171133[] = {Value(16.0)}; invoke(t171132, NM(276), SITE(114419), t171133, uint32_t(1)); }); }), Value((90.0 * num(get(P16_77492, NM(270), SITE(114420))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L3_77490, NM(230), SITE(114421)))))}; call(G.glow3_2533, undefined, t171129, uint32_t(6)); });
}
}
double h4_77501 = Jmod(num(get(get(K_77484, NM(159), SITE(114422)), NM(160), SITE(114423))), 24.0); double show4_77502 = ({ Value t171136 = ({ const Value t171134[] = {Value(h4_77501), Value(21.0), Value(21.05)}; call(G.ease_259, undefined, t171134, uint32_t(3)); }); (num(t171136) * (1.0 - num(({ const Value t171135[] = {Value(h4_77501), Value(21.45), Value(21.5)}; call(G.ease_259, undefined, t171135, uint32_t(3)); })))); });
if (((show4_77502 > 0.01) && less(get(get(K_77484, NM(158), SITE(114424)), NM(141), SITE(114425)), Value(0.3), 0))) {
{ double e_77520 = 0.0;
for (; (e_77520 < 4.0); (e_77520 = (e_77520 + 1.0))) {
{
const Value t171138 = listOf(f63(time_77491, Value(0.45), Value(e_77520), Value(17.0))); Value t_77521 = element(t171138, 0.0); Value r4_77522 = element(t171138, 1.0); double n3_77523 = double(i32((num(({ const Value t171139[] = {Value(4.0)}; call(r4_77522, undefined, t171139, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_77524 = ((num(({ const Value t171140[] = {Value(1.0)}; call(r4_77522, undefined, t171140, uint32_t(1)); })) - 0.5) * 90.0); double b_77525 = (62.0 + (34.0 * num(({ const Value t171141[] = {Value(2.0)}; call(r4_77522, undefined, t171141, uint32_t(1)); })))); Value col_77526 = ({ Value t171144 = G.NEON3_2527; element(t171144, ({ Value t171143 = G.TUBES_2772; element(t171143, double(i32((num(({ const Value t171142[] = {Value(3.0)}; call(r4_77522, undefined, t171142, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_77527 = (22.0 * num(({ const Value t171145[] = {t_77521, Value(0.05), Value(0.7)}; call(G.ease_259, undefined, t171145, uint32_t(3)); })));
{ double v_77528 = 0.0;
for (; (v_77528 < 22.0); (v_77528 = (v_77528 + 1.0))) {
{
double g_77529 = (v_77528 * 2.4); double R22_77530 = (R1_77527 * (0.35 + (0.65 * std::sqrt(num(({ const Value t171147[] = {Value(n3_77523), Value(v_77528), Value(e_77520)}; call(G.hash_260, undefined, t171147, uint32_t(3)); })))))); Value x_77531 = ({ const Value t171148 = P16_77492; ({ const Value t171149[] = {Value((a2_77524 + (std::cos(g_77529) * R22_77530)))}; invoke(t171148, NM(122), SITE(114426), t171149, uint32_t(1)); }); }); Value y_77532 = ({ const Value t171150 = P16_77492; ({ const Value t171151[] = {Value(((b_77525 + (std::sin(g_77529) * R22_77530)) - ((12.0 * num(t_77521)) * num(t_77521))))}; invoke(t171150, NM(276), SITE(114427), t171151, uint32_t(1)); }); });
(void)({ const Value t171153 = ({ const Value t171152[] = {col_77526, Value(((show4_77502 * (1.0 - num(t_77521))) * 0.95))}; call(css12_77489, undefined, t171152, uint32_t(2)); }); set(c2_77488, NM(27), t171153, SITE(114428)); t171153; });
(void)({ const Value t171154 = c2_77488; ({ const Value t171155[] = {x_77531, y_77532, Value(1.5), Value(1.5)}; invoke(t171154, NM(46), SITE(114429), t171155, uint32_t(4)); }); });
}
} }
if (less(t_77521, Value(0.12), 0)) {
(void)({ const Value t171156[] = {K_77484, ({ const Value t171157 = P16_77492; ({ const Value t171158[] = {Value(a2_77524)}; invoke(t171157, NM(122), SITE(114430), t171158, uint32_t(1)); }); }), ({ const Value t171159 = P16_77492; ({ const Value t171160[] = {Value(b_77525)}; invoke(t171159, NM(276), SITE(114431), t171160, uint32_t(1)); }); }), Value((40.0 * num(get(P16_77492, NM(270), SITE(114432))))), col_77526, Value((0.6 * show4_77502))}; call(G.glow3_2533, undefined, t171156, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// function 86608
Value w12627(const Call& c) { (void)c;     Value __77657 = c[0]; Value e_77658 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_77658) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_77658) * 0.18)))})});
}
// parrothead 86758
Value w12643(const Call& c) { Globals& G = *now_; (void)c;     Value K_77794 = c[0]; Value q2_77795 = c[1]; Value T5_77796 = c[2]; 
Value P16_77797 = ({ const Value t171906[] = {K_77794, T5_77796}; call(G.small6_2778, undefined, t171906, uint32_t(2)); }); Value s2_77798 = get(q2_77795, NM(148), SITE(114895)); const Value t171907 = listOf(listed({Value(0.0), Value(0.0)})); Value x_77799 = element(t171907, 0.0); Value y_77800 = element(t171907, 1.0);
(void)({ x_77799; undefined; });
(void)({ y_77800; undefined; });
(void)({ const Value t171908[] = {K_77794, P16_77797, Value(1.4), Value(2.4), ({ const Value t171909 = T5_77796; ({ const Value t171910[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t171909, NM(188), SITE(114896), t171910, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2814, undefined, t171908, uint32_t(6)); });
(void)({ const Value t171911 = K_77794; ({ const Value t171912[] = {get(q2_77795, NM(78), SITE(114897)), get(q2_77795, NM(146), SITE(114898)), ({ Obj* t171913 = object(6); copyInto(t171913, ({ const Value t171914 = K_77794; ({ const Value t171915[] = {s2_77798}; invoke(t171914, NM(384), SITE(114899), t171915, uint32_t(1)); }); })); t171913->put(NM(151), TX(1214)); t171913->put(NM(58), TX(966)); t171913->put(NM(101), TX(8498)); t171913->put(NM(113), Value(2.0)); t171913->put(NM(114), TX(8288)); Value{t171913}; })}; invoke(t171911, NM(164), SITE(114900), t171912, uint32_t(3)); }); });
(void)({ const Value t171916 = P16_77797; ({ const Value t171917[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t171918 = T5_77796; ({ const Value t171919[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t171918, NM(188), SITE(114901), t171919, uint32_t(1)); }); })}; invoke(t171916, NM(84), SITE(114902), t171917, uint32_t(5)); }); });
double a2_77801 = (-0.3); double h4_77802 = 1.2;
(void)({ const Value t171920 = P16_77797; ({ const Value t171921[] = {listed({listed({Value((a2_77801 - 0.1)), Value(h4_77802)}), listed({Value((a2_77801 - 0.34)), Value((h4_77802 - 0.34))}), listed({Value(a2_77801), Value((h4_77802 + 0.06))}), listed({Value((a2_77801 + 0.06)), Value((h4_77802 + 0.26))}), listed({Value((a2_77801 + 0.16)), Value((h4_77802 + 0.16))}), listed({Value((a2_77801 + 0.08)), Value((h4_77802 - 0.02))})}), ({ const Value t171922 = T5_77796; ({ const Value t171923[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t171922, NM(188), SITE(114903), t171923, uint32_t(1)); }); })}; invoke(t171920, NM(280), SITE(114904), t171921, uint32_t(2)); }); });
(void)({ const Value t171924 = P16_77797; ({ const Value t171925[] = {listed({listed({Value((a2_77801 - 0.14)), Value((h4_77802 - 0.02))}), listed({Value((a2_77801 - 0.4)), Value((h4_77802 - 0.4))}), listed({Value((a2_77801 - 0.02)), Value(h4_77802)})}), ({ const Value t171926 = T5_77796; ({ const Value t171927[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t171926, NM(188), SITE(114905), t171927, uint32_t(1)); }); }), Value(false)}; invoke(t171924, NM(280), SITE(114906), t171925, uint32_t(3)); }); });
return undefined;
}
// roll3 87552
Value w12717(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78204 = c[0]; Value k_78205 = c[1]; Value X_78206 = c[2]; Value z_78207 = c[3]; 
return Value(({ double t173101 = ({ double t173099 = (num(({ const Value t173097[] = {sd_78204, k_78205, Value((num(X_78206) / ((num(z_78207) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t173097, uint32_t(3)); })) * 0.6); (t173099 + (num(({ const Value t173098[] = {sd_78204, add(k_78205, Value(40.0)), Value((num(X_78206) / ((num(z_78207) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t173098, uint32_t(3)); })) * 0.27)); }); (t173101 + (num(({ const Value t173100[] = {sd_78204, add(k_78205, Value(80.0)), Value((num(X_78206) / ((num(z_78207) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t173100, uint32_t(3)); })) * 0.13)); }));
}
// dunes2 87587
Value w12723(const Call& c) { Globals& G = *now_; (void)c;     Value X_78235 = c[0]; Value z_78236 = c[1]; Value base10_78237 = c[2]; Value k_78238 = c[3]; Value sd_78239 = c[4]; Value w_78240 = c[5]; Value land2_78241 = c[6]; 
(void)({ const Value t173147 = land2_78241; ({ const Value t173148[] = {X_78235, Value(1000000000.0), Value(0.0)}; invoke(t173147, NM(373), SITE(115752), t173148, uint32_t(3)); }); });
Value shore6_78242 = ({ const Value t173149[] = {land2_78241, X_78235, add(({ const Value t173150[] = {sd_78239, X_78235}; call(G.SHORE_2537, undefined, t173150, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2854, undefined, t173149, uint32_t(4)); }); Value n3_78243 = ({ const Value t173151[] = {sd_78239, k_78238, X_78235, z_78236}; call(G.roll3_2852, undefined, t173151, uint32_t(4)); });
if (less(z_78236, shore6_78242, 0)) {
{
double top3_78244 = ({ double t173161 = ({ double t173159 = (({ Value t173154 = ({ const Value t173152[] = {z_78236, Value(58.0), Value(68.0)}; call(G.ease_259, undefined, t173152, uint32_t(3)); }); (num(t173154) * (1.0 - num(({ const Value t173153[] = {z_78236, Value(76.0), Value(92.0)}; call(G.ease_259, undefined, t173153, uint32_t(3)); })))); }) * 3.4); (t173159 * num(({ const Value t173155[] = {({ Value t173158 = ({ const Value t173156[] = {sd_78239, Value(1625.0), Value((num(X_78235) / 95.0))}; call(G.noise_261, undefined, t173156, uint32_t(3)); }); add(t173158, Value((0.4 * num(({ const Value t173157[] = {sd_78239, Value(1626.0), Value((num(X_78235) / 31.0))}; call(G.noise_261, undefined, t173157, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_259, undefined, t173155, uint32_t(3)); }))); }); (t173161 * (1.0 - (0.97 * num(({ const Value t173160[] = {w_78240, X_78235}; call(G.low5_2858, undefined, t173160, uint32_t(2)); }))))); });
return ({ Value t173166 = add(({ const Value t173162[] = {Value((num(base10_78237) - 0.5)), ({ const Value t173163[] = {Value(Jmax(2.2, (num(base10_78237) - 3.2))), Value(0.9), ({ const Value t173164[] = {z_78236, Value(66.0), shore6_78242}; call(G.ease_259, undefined, t173164, uint32_t(3)); })}; call(G.mix3_257, undefined, t173163, uint32_t(3)); }), ({ const Value t173165[] = {z_78236, Value(40.0), Value(58.0)}; call(G.ease_259, undefined, t173165, uint32_t(3)); })}; call(G.mix3_257, undefined, t173162, uint32_t(3)); }), Value(top3_78244)); add(t173166, Value((0.2 * num(n3_78243)))); });
}
}
return Value(((less(z_78236, Value(5000.0), 1) && less(({ const Value t173167[] = {sd_78239, add(k_78238, Value(200.0)), Value((num(X_78235) / 3400.0))}; call(G.noise_261, undefined, t173167, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_78236))) : (-8.0)));
}
// function 87631
Value w12733(const Call& c) { (void)c;   const Value k_78290 = c.fn->held_()[0];  Value q2_78291 = c[0]; 
return Value((truthy(element(q2_78291, k_78290)) ? 1.0 : 0.0));
}
// function 89530
Value w12872(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79283 = c.fn->held_()[0]; const double dir_79285 = num(c.fn->held_()[1]); const Value u_79286 = c.fn->held_()[2]; const Value K_79282 = c.fn->held_()[3]; const Value T5_79284 = c.fn->held_()[4];   
{ double e_79288 = 0.0;
for (; (e_79288 < 5.0); (e_79288 = (e_79288 + 1.0))) {
{
Value X_79289 = ({ Value t176460 = get(q2_79283, NM(78), SITE(117500)); add(t176460, Value((dir_79285 * (num(u_79286) - (e_79288 * 1.5))))); }); const Value t176462 = listOf(({ const Value t176461[] = {K_79282, X_79289, get(q2_79283, NM(146), SITE(117501))}; call(G.foot4_2579, undefined, t176461, uint32_t(3)); })); Value x_79290 = element(t176462, 0.0); Value y_79291 = element(t176462, 1.0); Value m3_79292 = element(t176462, 2.0); Value P16_79293 = ({ const Value t176463[] = {K_79282, x_79290, y_79291, m3_79292, get(T5_79284, NM(274), SITE(117502)), Value(dir_79285)}; call(G.pen5_2532, undefined, t176463, uint32_t(6)); }); Value f3_79294 = get(T5_79284, NM(188), SITE(117503));
(void)({ const Value t176464 = K_79282; ({ const Value t176465[] = {X_79289, get(q2_79283, NM(146), SITE(117504)), ({ Obj* t176466 = object(5); copyInto(t176466, ({ const Value t176467 = K_79282; ({ const Value t176468[] = {({ Value t176469 = get(q2_79283, NM(148), SITE(117505)); add(t176469, Value(e_79288)); })}; invoke(t176467, NM(384), SITE(117506), t176468, uint32_t(1)); }); })); t176466->put(NM(101), TX(8576)); t176466->put(NM(107), TX(74)); t176466->put(NM(152), Value(dir_79285)); t176466->put(NM(149), Value((num(u_79286) * 4.0))); Value{t176466}; })}; invoke(t176464, NM(164), SITE(117507), t176465, uint32_t(3)); }); });
(void)({ const Value t176470 = P16_79293; ({ const Value t176471[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t176472[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_79294, undefined, t176472, uint32_t(1)); })}; invoke(t176470, NM(280), SITE(117508), t176471, uint32_t(2)); }); });
(void)({ const Value t176473 = P16_79293; ({ const Value t176474[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t176475[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_79294, undefined, t176475, uint32_t(1)); }), Value(false)}; invoke(t176473, NM(84), SITE(117509), t176474, uint32_t(6)); }); });
if (truthy(e_79288)) {
(void)({ const Value t176476 = P16_79293; ({ const Value t176477[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t176478[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_79294, undefined, t176478, uint32_t(1)); }), Value(1.4)}; invoke(t176476, NM(281), SITE(117510), t176477, uint32_t(3)); }); });
} else {
{
(void)({ const Value t176479 = P16_79293; ({ const Value t176480[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t176481[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_79294, undefined, t176481, uint32_t(1)); })}; invoke(t176479, NM(84), SITE(117511), t176480, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 90885
Value w12981(const Call& c) { Globals& G = *now_; (void)c;   const Value k_79603 = c.fn->held_()[0]; const Value f3_79604 = c.fn->held_()[1]; const Value memo2_79592 = c.fn->held_()[2];  Value K_79605 = c[0]; Value q2_79606 = c[1]; Value T5_79607 = c[2]; 
if (truthy(({ const Value t177104 = ({ const bool t177103 = (less(get(q2_79606, NM(146), SITE(117896)), Value(58.0), 1) && !truthy(({ const Value t177098 = get(G.florida_2931, NM(1470), SITE(117897)); ({ const Value t177099[] = {k_79603}; invoke(t177098, NM(58), SITE(117898), t177099, uint32_t(1)); }); }))); !t177103 ? Value(t177103) : ({ const Value t177102 = get(({ Value t177100 = get(K_79605, NM(405), SITE(117899)); element(t177100, get(K_79605, NM(406), SITE(117900))); }), NM(3122), SITE(117901)); truthy(t177102) ? t177102 : get(({ Value t177101 = get(K_79605, NM(405), SITE(117902)); element(t177101, get(K_79605, NM(408), SITE(117903))); }), NM(3122), SITE(117904)); }); }); !truthy(t177104) ? t177104 : Value(!truthy(f12979(K_79605, q2_79606, memo2_79592))); }))) {
return undefined;
}
(void)({ const Value t177105[] = {K_79605, q2_79606, T5_79607}; call(f3_79604, undefined, t177105, uint32_t(3)); });
return undefined;
}
// reach5 91012
Value w13003(const Call& c) { (void)c;     Value v_79659 = c[0]; Value t177181 = c[1]; if (t177181.undef()) t177181 = Value(0.0); Value a2_79660 = t177181; 
Value u_79661 = add(v_79659, Value((Jmax(0.0, num(a2_79660)) * 0.8)));
return Value(({ double t177182 = ((num(u_79661) * 1.42) + 7.0); Jmax(t177182, Jmin(13.0, ((num(u_79661) * 3.0) + 6.0))); }));
}
// line 91410
Value w13037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79799 = c[0]; Value v_79800 = c[1]; Value t177407 = c[2]; if (t177407.undef()) t177407 = Value(0.0); Value w_79801 = t177407; Value t177408 = c[3]; if (t177408.undef()) t177408 = Value(1.0); Value a2_79802 = t177408; 
(void)({ const Value t177409 = self; ({ const Value t177410[] = {l_79799}; invoke(t177409, NM(279), SITE(118146), t177410, uint32_t(1)); }); });
if (truthy(v_79800)) {
(void)({ Value t177416 = get(self, NM(167), SITE(118150)); ({ const Value t177415 = (!truthy(({ const Value t177413 = global(NM(181), SITE(118148)); ({ const Value t177414[] = {v_79800}; invoke(t177413, NM(1506), SITE(118149), t177414, uint32_t(1)); }); })) ? v_79800 : ({ const Value t177411 = self; ({ const Value t177412[] = {v_79800, a2_79802}; invoke(t177411, NM(730), SITE(118147), t177412, uint32_t(2)); }); })); set(t177416, NM(185), t177415, SITE(118151)); t177415; }); });
} else {
(void)({ const Value t177417 = self; ({ const Value t177418[] = {(equal(a2_79802, Value(1.0)) ? Value(0.34) : a2_79802)}; invoke(t177417, NM(274), SITE(118152), t177418, uint32_t(1)); }); });
}
(void)({ Value t177420 = get(self, NM(167), SITE(118154)); ({ const double t177419 = Jmax(num(w_79801), (0.8 * num(get(self, NM(1883), SITE(118153))))); set(t177420, NM(189), Value(t177419), SITE(118155)); t177419; }); });
(void)({ const Value t177421 = get(self, NM(167), SITE(118156)); invoke(t177421, NM(190), SITE(118157), nullptr, uint32_t(0)); });
return undefined;
}
// goal 92148
Value w13118(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80290 = c[0]; Value w_80291 = c[1]; 
(void)({ const Value t178398 = B13_80290; ({ const Value t178399[] = {listed({listed({Value(((-num(w_80291)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_80291)) / 2.0)), Value(2.44)}), listed({Value((num(w_80291) / 2.0)), Value(2.44)}), listed({Value((num(w_80291) / 2.0)), Value(0.0)})}), G.WHITE18_3001, Value(0.12)}; invoke(t178398, NM(49), SITE(118557), t178399, uint32_t(3)); }); });
{ double x_80292 = ((-num(w_80291)) / 2.0);
for (; ({ double t178401 = x_80292; (t178401 <= (num(w_80291) / 2.0)); }); (void)(x_80292 = (x_80292 + 0.3))) {
(void)({ const Value t178402 = B13_80290; ({ const Value t178403[] = {listed({listed({Value(x_80292), Value(0.0)}), listed({Value(x_80292), Value(2.44)})}), G.WHITE18_3001, Value(0.02), Value(0.5)}; invoke(t178402, NM(49), SITE(118558), t178403, uint32_t(4)); }); });
} }
{ double y_80293 = 0.3;
for (; (y_80293 < 2.4); (void)(y_80293 = (y_80293 + 0.3))) {
(void)({ const Value t178405 = B13_80290; ({ const Value t178406[] = {listed({listed({Value(((-num(w_80291)) / 2.0)), Value(y_80293)}), listed({Value((num(w_80291) / 2.0)), Value(y_80293)})}), G.WHITE18_3001, Value(0.02), Value(0.5)}; invoke(t178405, NM(49), SITE(118559), t178406, uint32_t(4)); }); });
} }
return undefined;
}
// up2 92733
Value w13202(const Call& c) { (void)c;     Value K_80579 = c[0]; Value z_80580 = c[1]; 
return Value((std::ceil(((({ double t179060 = ({ double t179059 = ({ Value t179058 = get(K_80579, NM(779), SITE(119007)); (num(t179058) - num(get(get(K_80579, NM(84), SITE(119008)), NM(8), SITE(119009)))); }); (t179059 * num(add(z_80580, get(K_80579, NM(319), SITE(119010))))); }); (t179060 / num(get(K_80579, NM(208), SITE(119011)))); }) + 12.0) / 24.0)) * 24.0));
}
// haze 92802
Value w13203(const Call& c) { (void)c;     Value K_80581 = c[0]; Value col_80582 = c[1]; Value a2_80583 = c[2]; 
if (truthy(get(K_80581, NM(1634), SITE(119012)))) {
return undefined;
}
(void)({ Value t179064 = get(K_80581, NM(167), SITE(119014)); ({ const Value t179063 = ({ const Value t179061 = K_80581; ({ const Value t179062[] = {col_80582, a2_80583}; invoke(t179061, NM(268), SITE(119013), t179062, uint32_t(2)); }); }); set(t179064, NM(27), t179063, SITE(119015)); t179063; }); });
(void)({ const Value t179065 = get(K_80581, NM(167), SITE(119016)); ({ const Value t179066[] = {get(get(K_80581, NM(84), SITE(119017)), NM(7), SITE(119018)), get(get(K_80581, NM(84), SITE(119019)), NM(8), SITE(119020)), Value(({ Value t179067 = get(K_80581, NM(332), SITE(119021)); (num(t179067) - num(get(get(K_80581, NM(84), SITE(119022)), NM(7), SITE(119023)))); })), Value(({ Value t179068 = get(K_80581, NM(326), SITE(119024)); (num(t179068) - num(get(get(K_80581, NM(84), SITE(119025)), NM(8), SITE(119026)))); }))}; invoke(t179065, NM(46), SITE(119027), t179066, uint32_t(4)); }); });
return undefined;
}
// may 94336
Value w13242(const Call& c) { (void)c;   const Value h4_80689 = c.fn->held_()[0]; const Value w_80678 = c.fn->held_()[1];  Value X_80693 = c[0]; Value z_80694 = c[1]; 
return Value((f3173(h4_80689, X_80693, z_80694, get(w_80678, NM(144), SITE(119173))) - 10.0));
}
// half6 94338
double f13243(Value z_80695, Value q2_80679) { 
return std::sqrt(Jmax(0.0, ({ double t179273 = ({ Value t179271 = get(q2_80679, NM(129), SITE(119174)); (num(t179271) * num(get(q2_80679, NM(129), SITE(119175)))); }); (t179273 - Jpow(({ double t179272 = (60.0 - num(z_80695)); (t179272 - num(get(q2_80679, NM(1661), SITE(119176)))); }), 2.0)); })));
}
// F 95469
Value w13295(const Call& c) { (void)c;     Value h4_80892 = c[0]; Value t179727 = c[1]; if (t179727.undef()) t179727 = Value(700.0); Value w2_80893 = t179727; 
return glue({w2_80893, TX(249), h4_80892, TX(5124)});
}
// function 95500
Value w13307(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80912 = c.fn->held_()[0]; const Value B13_80913 = c.fn->held_()[1];  Value c2_80914 = c[0]; 
Value K_80915 = ({ const Value t179750[] = {c2_80914, null, add(Value(3.0), i_80912), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_3134, undefined, t179750, uint32_t(6)); }); double k_80916 = (1.0 - (0.5 * num(get(B13_80913, NM(153), SITE(119398)))));
(void)({ Value t179752 = get(K_80915, NM(198), SITE(119399)); ({ const Value t179751 = Value(function(w13308, "", 1, {Value(k_80916), B13_80913}, 2)); set(t179752, NM(302), t179751, SITE(119400)); t179751; }); });
(void)f3220(K_80915, Value(0.0), Value(1.0), ({ Obj* t179753 = object(6); copyInto(t179753, f3217(Value(((311.0 * num(i_80912)) + 17.0)))); copyInto(t179753, ((Jmod(num(i_80912), 5.0) == 4.0) ? made(SHAPE(537), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t179753->put(NM(152), Value((truthy(double(i32(num(i_80912)) & i32(1.0))) ? 1.0 : (-1.0)))); t179753->put(NM(151), ({ Value t179754 = listed({TX(85), TX(87), TX(86), TX(85), TX(87), TX(1103)}); element(t179754, Jmod(num(i_80912), 6.0)); })); t179753->put(NM(50), Value(Jmod((num(i_80912) * 7.0), 97.0))); t179753->put(NM(614), Value((0.25 + (0.1 * num(get(B13_80913, NM(153), SITE(119401))))))); Value{t179753}; }), 0.0);
return undefined;
}
// function 97294
Value w13437(const Call& c) { (void)c;   const Value K_81770 = c.fn->held_()[0];  Value X_81775 = c[0]; 
return ({ const Value t182225 = get(K_81770, NM(157), SITE(120921)); ({ const Value t182226[] = {X_81775}; invoke(t182225, NM(42), SITE(120922), t182226, uint32_t(1)); }); });
}
// zengarden 101495
Value w13696(const Call& c) { Globals& G = *now_; (void)c;     Value K_83257 = c[0]; Value i_83258 = c[1]; Value T5_83259 = c[2]; 
Value P16_83260 = ({ const Value t185411[] = {K_83257, T5_83259}; call(G.at7_3368, undefined, t185411, uint32_t(2)); }); Value f3_83261 = ({ const Value t185412[] = {K_83257}; call(G.near6_2529, undefined, t185412, uint32_t(1)); }); Value s2_83262 = get(i_83258, NM(144), SITE(122469));
(void)({ const Value t185413 = P16_83260; ({ const Value t185414[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t185415[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_83261, undefined, t185415, uint32_t(1)); })}; invoke(t185413, NM(84), SITE(122470), t185414, uint32_t(5)); }); });
(void)({ const Value t185416 = P16_83260; ({ const Value t185417[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t185418[] = {element(G.TILE5_3356, 0.0)}; call(f3_83261, undefined, t185418, uint32_t(1)); })}; invoke(t185416, NM(280), SITE(122471), t185417, uint32_t(2)); }); });
(void)({ const Value t185419[] = {K_83257, P16_83260, listed({listed({Value((-13.0)), Value(7.0), TX(2382)}), listed({Value((-4.0)), Value(8.0), TX(2343)}), listed({Value(9.0), Value(7.0), TX(1718)}), listed({Value(14.0), Value(9.0), TX(2343)})}), s2_83262}; call(G.trees_3373, undefined, t185419, uint32_t(4)); });
(void)({ const Value t185420 = P16_83260; ({ const Value t185421[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t185422[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_83261, undefined, t185422, uint32_t(1)); })}; invoke(t185420, NM(84), SITE(122472), t185421, uint32_t(5)); }); });
(void)({ const Value t185423 = P16_83260; ({ const Value t185424[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t185425[] = {element(G.TILE5_3356, 0.0)}; call(f3_83261, undefined, t185425, uint32_t(1)); })}; invoke(t185423, NM(280), SITE(122473), t185424, uint32_t(2)); }); });
(void)({ const Value t185426 = P16_83260; ({ const Value t185427[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t185428[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_83261, undefined, t185428, uint32_t(1)); })}; invoke(t185426, NM(280), SITE(122474), t185427, uint32_t(2)); }); });
Value l_83263 = Value(array());
{ double e_83264 = 1.0;
for (; (e_83264 < 8.0); (e_83264 = (e_83264 + 1.0))) {
(void)({ const Value t185430 = l_83263; ({ const Value t185431[] = {listed({listed({Value(((-15.0) - (e_83264 * 0.31))), Value((0.3 - (e_83264 * 0.19)))}), listed({Value((15.0 + (e_83264 * 0.31))), Value((0.3 - (e_83264 * 0.19)))})})}; invoke(t185430, NM(2), SITE(122475), t185431, uint32_t(1)); }); });
} }
(void)({ const Value t185432 = P16_83260; ({ const Value t185433[] = {l_83263, ({ const Value t185434[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_83261, undefined, t185434, uint32_t(1)); }), Value(0.8)}; invoke(t185432, NM(281), SITE(122476), t185433, uint32_t(3)); }); });
for (Walk t185435(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t185435.next();) { const Value t185436 = listOf(t185435.now()); Value a2_83265 = element(t185436, 0.0); Value b_83266 = element(t185436, 1.0); Value r_83267 = element(t185436, 2.0);
{
(void)({ const Value t185437 = P16_83260; ({ const Value t185438[] = {({ const Value t185439[] = {s2_83262, a2_83265, Value((num(b_83266) - 0.2)), Value((num(r_83267) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_2546, undefined, t185439, uint32_t(7)); }), ({ const Value t185440[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_83261, undefined, t185440, uint32_t(1)); }), Value(false)}; invoke(t185437, NM(280), SITE(122477), t185438, uint32_t(3)); }); });
(void)({ const Value t185441 = P16_83260; ({ const Value t185442[] = {({ const Value t185443[] = {add(s2_83262, a2_83265), a2_83265, add(b_83266, Value((num(r_83267) * 0.4))), r_83267, Value((num(r_83267) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_2546, undefined, t185443, uint32_t(7)); }), ({ const Value t185444[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_83261, undefined, t185444, uint32_t(1)); })}; invoke(t185441, NM(280), SITE(122478), t185442, uint32_t(2)); }); });
}
}
return undefined;
}
// P28 101885
Value w13723(const Call& c) { (void)c;     Value o_83472 = c[0]; 
for (Keys t185936(o_83472); t185936.next();) { Value k_83473 = t185936.now();
if ((((((((equal(k_83473, TX(264)) || equal(k_83473, TX(867))) || equal(k_83473, TX(346))) || equal(k_83473, TX(665))) || equal(k_83473, TX(6948))) || equal(k_83473, TX(389))) && equal(Value(kindOf(element(o_83472, k_83473))), TX(130))) && !equal(Value(kindOf(globalOr(NM(402)))), TX(0)))) {
{
(void)({ const Value t185938 = o_83472; Value t185937 = get(t185938, NM(996), SITE(122730)); if (!truthy(t185937)) { t185937 = get(o_83472, NM(209), SITE(122732)); set(t185938, NM(996), t185937, SITE(122731)); } t185937; });
(void)({ const Value t185940 = ({ const Value t185939[] = {element(o_83472, k_83473)}; construct(global(NM(402), SITE(122733)), t185939, uint32_t(1)); }); put(o_83472, k_83473, t185940); t185940; });
}
}
}
return o_83472;
}
// frogs 102271
Value w13772(const Call& c) { Globals& G = *now_; (void)c;     Value K_83741 = c[0]; Value q2_83742 = c[1]; Value T5_83743 = c[2]; 
const Value t186719 = K_83741; needObject(t186719); Value c2_83744 = get(t186719, NM(167), SITE(123160)); Value L3_83745 = get(t186719, NM(198), SITE(123161));
{ double e_83746 = 0.0;
for (; (e_83746 < 5.0); (e_83746 = (e_83746 + 1.0))) {
{
Value u_83747 = ({ Value t186721 = get(K_83741, NM(161), SITE(123162)); double t186722 = e_83746; f62(t186721, 0.35, t186722, Value(5.0), get(q2_83742, NM(148), SITE(123163))); }); Value m3_83748 = get(T5_83743, NM(270), SITE(123164)); const Value t186727 = listOf(({ const Value t186723 = T5_83743; ({ const Value t186724[] = {({ Value t186726 = get(q2_83742, NM(78), SITE(123165)); add(t186726, Value(((num(({ const Value t186725[] = {get(q2_83742, NM(148), SITE(123166)), Value(e_83746)}; call(G.hash_260, undefined, t186725, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t186723, NM(54), SITE(123167), t186724, uint32_t(1)); }); })); Value x_83749 = element(t186727, 0.0); Value y_83750 = element(t186727, 1.0);
(void)({ const Value t186732 = ({ const Value t186728 = K_83741; ({ const Value t186729[] = {({ const Value t186730 = K_83741; ({ const Value t186731[] = {get(L3_83745, NM(308), SITE(123168)), G.WHITE24_3241, Value(0.3)}; invoke(t186730, NM(269), SITE(123169), t186731, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_83747))))}; invoke(t186728, NM(268), SITE(123170), t186729, uint32_t(2)); }); }); set(c2_83744, NM(185), t186732, SITE(123171)); t186732; });
(void)({ const double t186733 = 0.8; set(c2_83744, NM(189), Value(t186733), SITE(123172)); t186733; });
(void)({ const Value t186734 = c2_83744; invoke(t186734, NM(186), SITE(123173), nullptr, uint32_t(0)); });
(void)({ const Value t186735 = c2_83744; ({ const Value t186736[] = {x_83749, y_83750, Value(((0.1 + (0.6 * num(u_83747))) * num(m3_83748))), Value(((0.02 + (0.09 * num(u_83747))) * num(m3_83748))), Value(0.0), Value(0.0), Value(G.TAU53_3240)}; invoke(t186735, NM(187), SITE(123174), t186736, uint32_t(7)); }); });
(void)({ const Value t186737 = c2_83744; invoke(t186737, NM(190), SITE(123175), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// catsharbour 102734
Value w13823(const Call& c) { Globals& G = *now_; (void)c;     Value K_84095 = c[0]; Value q2_84096 = c[1]; Value T5_84097 = c[2]; 
(void)({ const Value t187768 = G.littles12_3427; ({ const Value t187769[] = {K_84095, q2_84096, T5_84097}; invoke(t187768, NM(3162), SITE(123809), t187769, uint32_t(3)); }); });
Value P16_84098 = ({ const Value t187770[] = {K_84095, T5_84097}; call(G.at8_3407, undefined, t187770, uint32_t(2)); }); Value f3_84099 = ({ const Value t187771[] = {K_84095}; call(G.near6_2529, undefined, t187771, uint32_t(1)); });
(void)({ const Value t187772 = P16_84098; ({ const Value t187773[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t187774[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_84099, undefined, t187774, uint32_t(1)); })}; invoke(t187772, NM(84), SITE(123810), t187773, uint32_t(5)); }); });
(void)({ const Value t187775 = P16_84098; ({ const Value t187776[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t187777[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_84099, undefined, t187777, uint32_t(1)); }), Value(1.6)}; invoke(t187775, NM(281), SITE(123811), t187776, uint32_t(3)); }); });
{ double e_84100 = 0.0;
for (; (e_84100 < 2.0); (e_84100 = (e_84100 + 1.0))) {
(void)({ const Value t187779 = K_84095; ({ const Value t187780[] = {TX(1616), ({ Value t187781 = add(get(q2_84096, NM(78), SITE(123812)), Value(2.9)); add(t187781, Value((e_84100 * 0.6))); }), get(q2_84096, NM(146), SITE(123813)), made(SHAPE(1689), {Value((-1.0)), ({ Value t187782 = listed({TX(107), TX(8830)}); element(t187782, e_84100); })})}; invoke(t187779, NM(1090), SITE(123814), t187780, uint32_t(4)); }); });
} }
return undefined;
}
// stopsign 102963
Value w13852(const Call& c) { Globals& G = *now_; (void)c;     Value K_84271 = c[0]; Value q2_84272 = c[1]; Value T5_84273 = c[2]; 
Value P16_84274 = ({ const Value t188254[] = {K_84271, T5_84273}; call(G.at8_3407, undefined, t188254, uint32_t(2)); }); Value f3_84275 = ({ const Value t188255[] = {K_84271}; call(G.near6_2529, undefined, t188255, uint32_t(1)); });
(void)({ const Value t188256[] = {K_84271, P16_84274, Value(0.0), Value(2.7)}; call(G.mast3_3416, undefined, t188256, uint32_t(4)); });
(void)({ const Value t188257 = P16_84274; ({ const Value t188258[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t188259[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_84275, undefined, t188259, uint32_t(1)); })}; invoke(t188257, NM(280), SITE(124053), t188258, uint32_t(2)); }); });
(void)({ const Value t188260 = P16_84274; ({ const Value t188261[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t188262[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_84275, undefined, t188262, uint32_t(1)); }), Value(1.0)}; invoke(t188260, NM(281), SITE(124054), t188261, uint32_t(3)); }); });
(void)({ const Value t188263 = P16_84274; ({ const Value t188264[] = {TX(8908), Value(0.0), Value(2.62), Value(0.19), ({ const Value t188265[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_84275, undefined, t188265, uint32_t(1)); })}; invoke(t188263, NM(39), SITE(124055), t188264, uint32_t(5)); }); });
if (less(({ const Value t188266 = T5_84273; ({ const Value t188267[] = {Value(1.0)}; invoke(t188266, NM(165), SITE(124056), t188267, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t188268[] = {K_84271, P16_84274, Value(0.0), Value(1.5), Value(0.36), Value(function(w13853, "", 0, {P16_84274, f3_84275}, 2))}; call(G.diamond_3417, undefined, t188268, uint32_t(6)); });
}
return undefined;
}
// behind 103385
Value w13878(const Call& c) { (void)c;     Value K_84395 = c[0]; 
(void)f3710(K_84395);
(void)f3680(K_84395, undefined);
(void)f3773(K_84395);
(void)f3785(K_84395);
return undefined;
}
// closer 106702
Value w14124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_85505 = c[0]; Value F7_85506 = c[1]; 
if (truthy(({ const bool t190262 = less(get(g_85505, NM(146), SITE(125290)), Value(200.0), 0); t190262 ? Value(t190262) : get(F7_85506, NM(107), SITE(125291)); }))) {
return get(g_85505, NM(146), SITE(125292));
}
Value c2_85507 = get(self, NM(167), SITE(125293)); Value w_85508 = get(c2_85507, NM(4), SITE(125294)); double a2_85509 = ({ Value t190263 = get(g_85505, NM(78), SITE(125295)); (num(t190263) - num(get(F7_85506, NM(376), SITE(125296)))); }); Value b_85510 = ({ Value t190264 = get(g_85505, NM(78), SITE(125297)); add(t190264, get(F7_85506, NM(376), SITE(125298))); });
if (truthy(({ const Value t190267 = ({ const Value t190265 = w_85508; ({ const Value t190266[] = {Value((a2_85509 - 900.0)), b_85510, TX(79)}; invoke(t190265, NM(75), SITE(125299), t190266, uint32_t(3)); }); }); ({ const Value t190268[] = {Value(function(w14125, "", 1, {Value(a2_85509)}, 2))}; invoke(t190267, NM(56), SITE(125300), t190268, uint32_t(1)); }); }))) {
return get(g_85505, NM(146), SITE(125301));
}
Value S37_85511 = ({ const Value t190273 = ({ const Value t190271 = ({ const Value t190269 = w_85508; ({ const Value t190270[] = {Value((a2_85509 - 100.0)), add(b_85510, Value(100.0)), TX(222)}; invoke(t190269, NM(75), SITE(125302), t190270, uint32_t(3)); }); }); ({ const Value t190272[] = {Value(function(w14126, "", 1, {g_85505}, 2))}; invoke(t190271, NM(53), SITE(125303), t190272, uint32_t(1)); }); }); ({ const Value t190274[] = {Value(function(w14127, "", 1, {c2_85507}, 2))}; invoke(t190273, NM(16), SITE(125304), t190274, uint32_t(1)); }); });
for (Walk t190275(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t190275.next();) { Value z_85520 = t190275.now();
if (((less(z_85520, Value((num(get(g_85505, NM(146), SITE(125305))) - 20.0)), 0) && !truthy(({ const Value t190276 = S37_85511; ({ const Value t190277[] = {Value(function(w14129, "", 1, {z_85520}, 2))}; invoke(t190276, NM(56), SITE(125306), t190277, uint32_t(1)); }); }))) && !f14128(z_85520, a2_85509, b_85510, c2_85507))) {
return z_85520;
}
}
return get(g_85505, NM(146), SITE(125307));
}
// function 107847
Value w14183(const Call& c) { Globals& G = *now_; (void)c;     Value a2_85854 = c[0]; Value q2_85855 = c[1]; 
return add(add(a2_85854, ({ const Value t190679 = element(G.NARROW_3695, q2_85855); !t190679.none() ? t190679 : Value(4.0); })), Value(1.4));
}
// function 108159
Value w14225(const Call& c) { (void)c;   const Value X_86124 = c.fn->held_()[0]; const double u_86127 = num(c.fn->held_()[1]); const Value d_86125 = c.fn->held_()[2]; const double v_86128 = num(c.fn->held_()[3]);  const Value t191165 = listOf(c[0]); Value x_86131 = element(t191165, 0.0); Value y_86132 = element(t191165, 1.0); Value e_86133 = element(t191165, 2.0); 
return listed({Value(({ Value t191166 = add(X_86124, Value(((num(x_86131) - num(X_86124)) * u_86127))); (num(t191166) - ((num(e_86133) - num(d_86125)) * v_86128)); })), y_86132, ({ Value t191167 = add(d_86125, Value(((num(x_86131) - num(X_86124)) * v_86128))); add(t191167, Value(((num(e_86133) - num(d_86125)) * u_86127))); })});
}
// h4 109223
Value w14317(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_86781 = c.fn->held_()[0]; const Value s2_86780 = c.fn->held_()[1];  Value e_86798 = restArgs(c, 0); 
return ({ Arr* t193053 = array(4); t193053->push(Value(88.0)); t193053->push(n3_86781); t193053->push(add(s2_86780, Value(2.0))); spread(t193053, e_86798); const Value t193053r = call(G.hash_260, undefined, t193053->a, uint32_t(t193053->n)); keep(t193053); t193053r; });
}
// build 109576
Value w14341(const Call& c) { Globals& G = *now_; (void)c;     Value K_86904 = c[0]; Value X_86905 = c[1]; Value near13_86906 = c[2]; Value s2_86907 = c[3]; 
Value n3_86908 = get(K_86904, NM(153), SITE(126893)); Value shell5_86909 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near13_86906, Value(0.3), 1)) {
{
(void)({ const Value t193337 = K_86904; ({ const Value t193338[] = {add(X_86905, Value(12.0)), Value(3.0)}; invoke(t193337, NM(54), SITE(126894), t193338, uint32_t(2)); }); });
(void)({ const Value t193339 = K_86904; ({ const Value t193340[] = {Value((num(X_86905) - 4.0)), add(X_86905, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_86909}; invoke(t193339, NM(84), SITE(126895), t193340, uint32_t(7)); }); });
(void)({ const Value t193341 = K_86904; ({ const Value t193342[] = {Value((num(X_86905) - 4.0)), add(X_86905, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t193341, NM(372), SITE(126896), t193342, uint32_t(6)); }); });
(void)({ const Value t193343 = K_86904; ({ const Value t193344[] = {Value((num(X_86905) - 4.0)), add(X_86905, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t193343, NM(372), SITE(126897), t193344, uint32_t(6)); }); });
(void)({ const Value t193345 = K_86904; ({ const Value t193346[] = {Value((num(X_86905) - 4.0)), add(X_86905, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_3689, NM(98), SITE(126898)), Value(2.0)}; invoke(t193345, NM(372), SITE(126899), t193346, uint32_t(7)); }); });
(void)({ const Value t193347 = K_86904; ({ const Value t193348[] = {Value((num(X_86905) - 4.0)), add(X_86905, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t193349[] = {shell5_86909, Value(1.05)}; call(G.dim8_3688, undefined, t193349, uint32_t(2)); })}; invoke(t193347, NM(450), SITE(126900), t193348, uint32_t(7)); }); });
(void)({ const Value t193350 = K_86904; ({ const Value t193351[] = {Value((num(X_86905) - 4.0)), add(X_86905, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t193352[] = {shell5_86909, Value(0.82)}; call(G.dim8_3688, undefined, t193352, uint32_t(2)); })}; invoke(t193350, NM(450), SITE(126901), t193351, uint32_t(7)); }); });
(void)({ const Value t193353 = K_86904; ({ const Value t193354[] = {Value((num(X_86905) - 4.0)), add(X_86905, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_86909}; invoke(t193353, NM(372), SITE(126902), t193354, uint32_t(6)); }); });
(void)({ const Value t193355 = near13_86906; set(K_86904, NM(558), t193355, SITE(126903)); t193355; });
{ double r_86910 = 0.0;
for (; (r_86910 < 2.0); (r_86910 = (r_86910 + 1.0))) {
(void)({ const Value t193357 = K_86904; ({ const Value t193358[] = {Value((num(X_86905) - 3.6)), add(X_86905, Value(29.6)), Value((5.6 - (r_86910 * 1.4))), Value((1.75 - (r_86910 * 0.45)))}; invoke(t193357, NM(3184), SITE(126904), t193358, uint32_t(4)); }); });
} }
(void)({ const double t193359 = 1.0; set(K_86904, NM(558), Value(t193359), SITE(126905)); t193359; });
{ double i_86911 = 0.0;
for (; (i_86911 < 9.0); (i_86911 = (i_86911 + 1.0))) {
{
double a2_86912 = ({ double t193361 = (num(X_86905) - 4.0); (t193361 + (i_86911 * 4.25)); });
(void)({ const Value t193362 = K_86904; ({ const Value t193363[] = {Value((a2_86912 - 0.1)), Value((a2_86912 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_86909}; invoke(t193362, NM(84), SITE(126906), t193363, uint32_t(7)); }); });
}
} }
(void)({ const Value t193364 = get(K_86904, NM(293), SITE(126907)); ({ const Value t193365[] = {made(SHAPE(2009), {add(X_86905, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t193364, NM(2), SITE(126908), t193365, uint32_t(1)); }); });
}
} else {
if (({ double t193366 = Jmod((Jmod(num(n3_86908), 4.0) + 4.0), 4.0); (t193366 == (less(s2_86907, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t193367 = K_86904; ({ const Value t193368[] = {add(X_86905, Value(8.0)), Value(14.0)}; invoke(t193367, NM(54), SITE(126909), t193368, uint32_t(2)); }); });
(void)({ const Value t193369 = K_86904; ({ const Value t193370[] = {add(X_86905, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_86909}; invoke(t193369, NM(494), SITE(126910), t193370, uint32_t(6)); }); });
{ double i_86913 = 0.0;
for (; (i_86913 < 6.0); (i_86913 = (i_86913 + 1.0))) {
{
double t_86914 = (((i_86913 / 6.0) * M_PI) * 2.0); double u_86915 = (t_86914 + (M_PI / 3.0));
(void)({ const Value t193372 = K_86904; ({ const Value t193373[] = {listed({listed({add(add(X_86905, Value(8.0)), Value((3.0 * std::cos(t_86914)))), Value((5.0 + (3.0 * std::sin(t_86914)))), Value((13.0 - 0.4))}), listed({add(add(X_86905, Value(8.0)), Value((3.0 * std::cos(u_86915)))), Value((5.0 + (3.0 * std::sin(u_86915)))), Value((13.0 - 0.4))}), listed({add(X_86905, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_86905, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t193374[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_86913)))}; call(G.dim8_3688, undefined, t193374, uint32_t(2)); })}; invoke(t193372, NM(804), SITE(126911), t193373, uint32_t(2)); }); });
}
} }
(void)({ const Value t193375 = K_86904; ({ const Value t193376[] = {add(X_86905, Value(8.0)), Value(5.0), Value(13.8), add(X_86905, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_3689, NM(1760), SITE(126912))}; invoke(t193375, NM(85), SITE(126913), t193376, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_86908), 4.0) == 2.0)) {
{
{ double i_86916 = 0.0;
for (; (i_86916 < 3.0); (i_86916 = (i_86916 + 1.0))) {
{
(void)({ const Value t193378 = K_86904; ({ const Value t193379[] = {({ Value t193380 = add(X_86905, Value(4.0)); add(t193380, Value((i_86916 * 7.0))); }), Value(13.0)}; invoke(t193378, NM(54), SITE(126914), t193379, uint32_t(2)); }); });
(void)({ const Value t193381 = K_86904; ({ const Value t193382[] = {({ Value t193383 = add(X_86905, Value(4.0)); add(t193383, Value((i_86916 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_3689, NM(1760), SITE(126915))}; invoke(t193381, NM(494), SITE(126916), t193382, uint32_t(6)); }); });
(void)({ const Value t193384 = K_86904; ({ const Value t193385[] = {({ Value t193386 = add(X_86905, Value(1.2)); add(t193386, Value((i_86916 * 7.0))); }), ({ Value t193387 = add(X_86905, Value(6.8)); add(t193387, Value((i_86916 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t193384, NM(450), SITE(126917), t193385, uint32_t(7)); }); });
{ double j_86917 = 1.0;
for (; (j_86917 < 4.0); (j_86917 = (j_86917 + 1.0))) {
(void)({ const Value t193389 = K_86904; ({ const Value t193390[] = {({ Value t193392 = ({ Value t193391 = add(X_86905, Value(1.2)); add(t193391, Value((i_86916 * 7.0))); }); add(t193392, Value((j_86917 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t193394 = ({ Value t193393 = add(X_86905, Value(1.24)); add(t193393, Value((i_86916 * 7.0))); }); add(t193394, Value((j_86917 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t193389, NM(85), SITE(126918), t193390, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_86908), 2.0) == 0.0)) {
(void)({ const Value t193395 = K_86904; ({ const Value t193396[] = {Value((num(X_86905) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(921), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t193395, NM(515), SITE(126919), t193396, uint32_t(4)); }); });
}
return undefined;
}
// hill 111114
Value w14439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_87317 = c[0]; Value p_87318 = c[1]; Value z_87319 = c[2]; Value d_87320 = c[3]; Value h4_87321 = c[4]; 
Value t_87322 = get(M7_87317, NM(160), SITE(127466)); Value s2_87323 = get(p_87318, NM(78), SITE(127467));
if (!truthy(t_87322)) {
return Value(Jmax(num(h4_87321), num(add(get(p_87318, NM(227), SITE(127468)), Value(10.3)))));
}
double q2_87324 = Jmax(0.0, (({ double t194107 = (num(s2_87323) - num(get(t_87322, NM(78), SITE(127469)))); Jmin(t194107, (num(get(t_87322, NM(76), SITE(127470))) - num(s2_87323))); }) - 10.0)); Value n3_87325 = ({ const Value t194108[] = {get(get(self, NM(4), SITE(127471)), NM(144), SITE(127472)), Value(70.0), Value(({ double t194109 = (num(s2_87323) / 47.0); (t194109 + (num(d_87320) / 90.0)); }))}; call(G.noise_261, undefined, t194108, uint32_t(3)); }); double top3_87326 = Jmin(1.0, (({ Value t194110 = get(t_87322, NM(76), SITE(127473)); (num(t194110) - num(get(t_87322, NM(78), SITE(127474)))); }) / 900.0));
double up6_87327 = ({ double t194115 = ({ double t194113 = (10.3 + (((24.0 + (62.0 * top3_87326)) + (14.0 * num(n3_87325))) * (1.0 - std::exp(((-q2_87324) / 95.0))))); (t194113 + ({ double t194112 = Jmin(30.0, (num(d_87320) * 0.3)); (t194112 * num(({ const Value t194111[] = {Value(q2_87324), Value(0.0), Value(60.0)}; call(G.ease_259, undefined, t194111, uint32_t(3)); }))); })); }); (t194115 * (1.0 - num(({ const Value t194114[] = {d_87320, Value(40.0), Value(460.0)}; call(G.ease_259, undefined, t194114, uint32_t(3)); })))); });
if (less(d_87320, Value(14.0), 0)) {
(void)(up6_87327 = Jmax(up6_87327, 10.3));
}
for (Walk t194116(({ const Value t194118 = M7_87317; Value t194117 = get(t194118, NM(3214), SITE(127475)); if (!truthy(t194117)) { t194117 = get(t_87322, NM(77), SITE(127477)); set(t194118, NM(3214), t194117, SITE(127476)); } t194117; })); t194116.next();) { Value H6_87328 = t194116.now();
{
double k_87329 = ({ Value t194121 = ({ const Value t194119[] = {Value((num(s2_87323) - num(get(H6_87328, NM(134), SITE(127478))))), Value((-330.0)), Value((-20.0))}; call(G.ease_259, undefined, t194119, uint32_t(3)); }); (num(t194121) * num(({ const Value t194120[] = {Value((num(get(H6_87328, NM(135), SITE(127479))) - num(s2_87323))), Value((-330.0)), Value((-20.0))}; call(G.ease_259, undefined, t194120, uint32_t(3)); }))); });
if ((k_87329 > 0.0)) {
(void)(up6_87327 = ({ double t194131 = up6_87327; Jmax(t194131, ({ double t194130 = ({ double t194128 = (k_87329 * ({ double t194122 = ((num(get(H6_87328, NM(460), SITE(127480))) * 1.17) + 22.0); (t194122 + (16.0 * num(n3_87325))); })); (t194128 * ({ double t194127 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t194123[] = {get(get(self, NM(4), SITE(127481)), NM(144), SITE(127482)), Value(77.0), Value(({ double t194124 = (num(d_87320) / 210.0); (t194124 + (num(s2_87323) / 330.0)); }))}; call(G.noise_261, undefined, t194123, uint32_t(3)); }))))); (t194127 + (0.1 * num(add(Value(1.0), ({ const Value t194125[] = {get(get(self, NM(4), SITE(127483)), NM(144), SITE(127484)), Value(78.0), Value(({ double t194126 = (num(d_87320) / 74.0); (t194126 - (num(s2_87323) / 90.0)); }))}; call(G.noise_261, undefined, t194125, uint32_t(3)); }))))); })); }); (t194130 * (1.0 - num(({ const Value t194129[] = {z_87319, add(get(H6_87328, NM(166), SITE(127485)), Value(60.0)), add(get(H6_87328, NM(166), SITE(127486)), Value(1200.0))}; call(G.ease_259, undefined, t194129, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t194136 = ({ Value t194132 = get(p_87318, NM(227), SITE(127487)); add(t194132, Value(up6_87327)); }); Jmax(Jmax(num(h4_87321), num(t194136)), num(({ Value t194135 = get(p_87318, NM(227), SITE(127488)); add(t194135, ({ const Value t194133 = self; ({ const Value t194134[] = {M7_87317, s2_87323, z_87319}; invoke(t194133, NM(516), SITE(127489), t194134, uint32_t(3)); }); })); }))); }));
}
// pipe6 111294
Value f14490(double u_87533, double r_87534, Value q2_87535, Value l_87492, Value F7_87483, Value L3_87482, Value fine_87487, Value pt_87484, Value A3_87494) { Globals& G = *now_; 
{ double i_87536 = 0.0;
for (; ({ double t194438 = (i_87536 + 1.0); less(Value(t194438), lengthOf(l_87492, SITE(127692)), 0); }); (i_87536 = (i_87536 + 1.0))) {
{
Value f3_87537 = ({ const Value t194439[] = {element(l_87492, i_87536)}; call(F7_87483, undefined, t194439, uint32_t(1)); }); Value g_87538 = ({ const Value t194440[] = {element(l_87492, (i_87536 + 1.0))}; call(F7_87483, undefined, t194440, uint32_t(1)); }); double e_87539 = ((u_87533 < 0.5) ? (r_87534 / 11.0) : ((-r_87534) / 11.0));
for (Walk t194441(listed({listed({Value((u_87533 - e_87539)), Value(0.08), Value((u_87533 - e_87539)), Value((0.08 + r_87534)), Value(0.7)}), listed({Value((u_87533 - e_87539)), Value((0.08 + r_87534)), Value((u_87533 + e_87539)), Value((0.08 + r_87534)), Value(1.0)}), listed({Value((u_87533 + e_87539)), Value((0.08 + r_87534)), Value((u_87533 + e_87539)), Value(0.08), Value(0.55)})})); t194441.next();) { const Value t194442 = listOf(t194441.now()); Value u0_87540 = element(t194442, 0.0); Value d0_87541 = element(t194442, 1.0); Value u1_87542 = element(t194442, 2.0); Value d1_87543 = element(t194442, 3.0); Value h4_87544 = element(t194442, 4.0);
{
Value x_87545 = ({ const Value t194443[] = {f14471(f3_87537, q2_87535, fine_87487), h4_87544}; call(G.dim10_3786, undefined, t194443, uint32_t(2)); }); Value y_87546 = ({ const Value t194444[] = {f14471(g_87538, q2_87535, fine_87487), h4_87544}; call(G.dim10_3786, undefined, t194444, uint32_t(2)); }); Value A4_87547 = f14472(f3_87537, u0_87540, d0_87541, pt_87484, A3_87494); Value B13_87548 = f14472(g_87538, u0_87540, d0_87541, pt_87484, A3_87494); Value C6_87549 = f14472(g_87538, u1_87542, d1_87543, pt_87484, A3_87494); Value D10_87550 = f14472(f3_87537, u1_87542, d1_87543, pt_87484, A3_87494);
(void)({ const Value t194445 = L3_87482; ({ const Value t194446[] = {A4_87547, x_87545, Value(18.0)}; invoke(t194445, NM(482), SITE(127693), t194446, uint32_t(3)); }); });
(void)({ const Value t194447 = L3_87482; ({ const Value t194448[] = {B13_87548, y_87546, Value(18.0)}; invoke(t194447, NM(482), SITE(127694), t194448, uint32_t(3)); }); });
(void)({ const Value t194449 = L3_87482; ({ const Value t194450[] = {C6_87549, y_87546, Value(18.0)}; invoke(t194449, NM(482), SITE(127695), t194450, uint32_t(3)); }); });
(void)({ const Value t194451 = L3_87482; ({ const Value t194452[] = {A4_87547, x_87545, Value(18.0)}; invoke(t194451, NM(482), SITE(127696), t194452, uint32_t(3)); }); });
(void)({ const Value t194453 = L3_87482; ({ const Value t194454[] = {C6_87549, y_87546, Value(18.0)}; invoke(t194453, NM(482), SITE(127697), t194454, uint32_t(3)); }); });
(void)({ const Value t194455 = L3_87482; ({ const Value t194456[] = {D10_87550, x_87545, Value(18.0)}; invoke(t194455, NM(482), SITE(127698), t194456, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// lp 111597
Value f14551(Value a3_87956, Value b2_87957, Value t_87958) { Globals& G = *now_; 
return listed({({ const Value t195054[] = {element(a3_87956, 0.0), element(b2_87957, 0.0), t_87958}; call(G.mix3_257, undefined, t195054, uint32_t(3)); }), ({ const Value t195055[] = {element(a3_87956, 1.0), element(b2_87957, 1.0), t_87958}; call(G.mix3_257, undefined, t195055, uint32_t(3)); }), ({ const Value t195056[] = {element(a3_87956, 2.0), element(b2_87957, 2.0), t_87958}; call(G.mix3_257, undefined, t195056, uint32_t(3)); })});
}
// constructor 114432
Value w14804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_89015 = c[0]; Value t196727 = c[1]; if (t196727.undef()) t196727 = Value(7.0); Value seed2_89016 = t196727; 
(void)({ const Value t196730 = ({ const Value t196729 = ({ Value t196728 = G.ACTS_3902; element(t196728, get(site_89015, NM(590), SITE(129241))); }); truthy(t196729) ? t196729 : null; }); set(self, NM(1824), t196730, SITE(129242)); t196730; });
(void)({ const Value t196731 = get(site_89015, NM(590), SITE(129243)); set(self, NM(1074), t196731, SITE(129244)); t196731; });
(void)({ const Value t196734 = ({ const Value t196733 = ({ Value t196732 = G.PLACE_3900; element(t196732, get(site_89015, NM(590), SITE(129245))); }); truthy(t196733) ? t196733 : Value(0.0); }); set(self, NM(54), t196734, SITE(129246)); t196734; });
(void)({ const Value t196735 = seed2_89016; set(self, NM(144), t196735, SITE(129247)); t196735; });
(void)({ const double t196736 = 0.0; set(self, NM(160), Value(t196736), SITE(129248)); t196736; });
(void)({ const double t196737 = 0.0; set(self, NM(153), Value(t196737), SITE(129249)); t196737; });
(void)({ const Value t196738 = Value(object()); set(self, NM(2629), t196738, SITE(129250)); t196738; });
(void)({ const Value t196739 = null; set(self, NM(2057), t196739, SITE(129251)); t196739; });
(void)({ const Value t196740 = Value(array()); set(self, NM(1257), t196740, SITE(129252)); t196740; });
(void)({ const double t196741 = 0.0; set(self, NM(1008), Value(t196741), SITE(129253)); t196741; });
(void)({ const double t196742 = 14.0; set(self, NM(531), Value(t196742), SITE(129254)); t196742; });
(void)({ const bool t196743 = false; set(self, NM(1070), Value(t196743), SITE(129255)); t196743; });
(void)({ const bool t196744 = false; set(self, NM(1985), Value(t196744), SITE(129256)); t196744; });
(void)({ const double t196745 = 200.0; set(self, NM(317), Value(t196745), SITE(129257)); t196745; });
return self;
}
// list 114526
Value w14810(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_89039 = Value(array()); Value t_89040 = get(self, NM(160), SITE(129365)); Value A3_89041 = get(self, NM(2057), SITE(129366)); Value stands5_89042 = Value(function(w14811, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1824), SITE(129367)))) {
return l_89039;
}
if (truthy(A3_89041)) {
(void)({ const Value t196853 = get(A3_89041, NM(700), SITE(129368)); ({ const Value t196854[] = {Value(function(w14812, "", 2, {A3_89041, l_89039, self}, 2))}; invoke(t196853, NM(21), SITE(129369), t196854, uint32_t(1)); }); });
}
for (Walk t196855(get(self, NM(1824), SITE(129370))); t196855.next();) { Value B13_89053 = t196855.now();
if ((!equal(B13_89053, A3_89041) && ({ Value t196859 = get(B13_89053, NM(65), SITE(129371)); !equal(t196859, ({ Value t196857; t196857 = ({ const Value t196858 = A3_89041; if (t196858.none()) goto L196856; get(t196858, NM(65), SITE(129372)); }); L196856: t196857; })); }))) {
(void)({ const Value t196860 = get(B13_89053, NM(700), SITE(129373)); ({ const Value t196861[] = {Value(function(w14813, "", 2, {l_89039, stands5_89042, B13_89053, t_89040, self}, 2))}; invoke(t196860, NM(21), SITE(129374), t196861, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(1074), SITE(129375)), TX(232))) {
{
(void)({ const Value t196862 = l_89039; ({ const Value t196863[] = {made(SHAPE(2059), {TX(1387), Value(31.0), Value(9.4), Value((G.EL_3896 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(2060), {TX(858), Value(4.0), Value(24.0), Value((G.ER_3897 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t196862, NM(2), SITE(129376), t196863, uint32_t(2)); }); });
(void)({ const Value t196864 = l_89039; ({ const Value t196865[] = {made(SHAPE(2061), {TX(2572), Value(2.0), Value(1.5), Value((G.EL_3896 - 0.95)), Value(0.34), Value(1.0), TX(1290), Value(1.0)})}; invoke(t196864, NM(2), SITE(129377), t196865, uint32_t(1)); }); });
{ double i_89056 = 0.0;
for (; (i_89056 < 3.0); (i_89056 = (i_89056 + 1.0))) {
(void)({ const Value t196867 = l_89039; ({ const Value t196868[] = {made(SHAPE(2062), {TX(1377), Value((20.0 + i_89056)), ({ Value t196871 = ({ Value t196869 = add(get(self, NM(54), SITE(129378)), Value(2.6)); add(t196869, Value((i_89056 * 0.8))); }); add(t196871, Value((0.3 * std::sin(({ double t196870 = (num(t_89040) * 0.3); (t196870 + i_89056); }))))); }), Value(({ double t196872 = (G.EL_3896 - 0.75); (t196872 - (0.3 * i_89056)); })), Value((truthy(double(i32(i_89056) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t196873[] = {Value(std::sin(({ double t196874 = (num(t_89040) * 1.3); (t196874 + (i_89056 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t196873, uint32_t(3)); })})}; invoke(t196867, NM(2), SITE(129379), t196868, uint32_t(1)); }); });
} }
}
}
return l_89039;
}
// wall 115947
Value w14881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89245 = c[0]; 
if (truthy(({ const Value t197387 = get(self, NM(356), SITE(129810)); truthy(t197387) ? t197387 : get(get(self, NM(4), SITE(129811)), NM(131), SITE(129812)); }))) {
return Value(0.0);
}
Value l_89246 = get(self, NM(1903), SITE(129813));
if (((!truthy(l_89246) || less(X_89245, get(l_89246, NM(134), SITE(129814)), 0)) || less(X_89245, get(l_89246, NM(135), SITE(129815)), 1))) {
{
double a2_89247 = (num(X_89245) - 400.0); Value b_89248 = add(X_89245, Value(1600.0));
(void)(l_89246 = ({ const Value t197390 = made(SHAPE(2067), {Value(a2_89247), b_89248, ({ const Value t197388 = get(self, NM(79), SITE(129816)); ({ const Value t197389[] = {Value(a2_89247), b_89248}; invoke(t197388, NM(1397), SITE(129817), t197389, uint32_t(2)); }); })}); set(self, NM(1903), t197390, SITE(129818)); t197390; }));
}
}
for (Walk t197391(get(l_89246, NM(210), SITE(129819))); t197391.next();) { Value q2_89249 = t197391.now();
if ((less(X_89245, get(q2_89249, NM(134), SITE(129820)), 1) && less(X_89245, get(q2_89249, NM(135), SITE(129821)), 0))) {
return Value((({ double t197396 = ({ Value t197394 = get(q2_89249, NM(460), SITE(129822)); (num(t197394) * num(({ const Value t197392[] = {Value(({ double t197393 = (num(X_89245) - num(get(q2_89249, NM(134), SITE(129823)))); Jmin(t197393, (num(get(q2_89249, NM(135), SITE(129824))) - num(X_89245))); })), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t197392, uint32_t(3)); }))); }); (t197396 * (1.0 + (0.22 * num(({ const Value t197395[] = {get(get(self, NM(4), SITE(129825)), NM(144), SITE(129826)), Value(985.0), Value((num(X_89245) / 7.0))}; call(G.noise_261, undefined, t197395, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// once 116181
Value w14908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89447 = c[0]; Value side7_89448 = c[1]; Value j_89449 = c[2]; Value p_89450 = c[3]; Value o_89451 = c[4]; Value z_89452 = c[5]; 
if (!truthy(q2_89447)) {
return ({ const Value t197786 = self; ({ const Value t197787[] = {p_89450, side7_89448, o_89451, z_89452}; invoke(t197786, NM(918), SITE(130117), t197787, uint32_t(4)); }); });
}
if (truthy(({ const Value t197788 = get(q2_89447, NM(612), SITE(130118)); !truthy(t197788) ? t197788 : Value(less(j_89449, get(q2_89447, NM(368), SITE(130119)), 3)); }))) {
return ({ const Value t197789 = self; ({ const Value t197790[] = {q2_89447, side7_89448, j_89449}; invoke(t197789, NM(3269), SITE(130120), t197790, uint32_t(3)); }); });
}
double n3_89453 = (less(side7_89448, Value(0.0), 0) ? 0.0 : 1.0);
if (equal(element(element(get(q2_89447, NM(252), SITE(130121)), n3_89453), j_89449), o_89451)) {
return element(element(get(q2_89447, NM(167), SITE(130122)), n3_89453), j_89449);
}
Value h4_89454 = ({ const Value t197791 = self; ({ const Value t197792[] = {p_89450, side7_89448, o_89451, z_89452}; invoke(t197791, NM(918), SITE(130123), t197792, uint32_t(4)); }); });
(void)({ const Value t197793 = o_89451; put(element(get(q2_89447, NM(252), SITE(130124)), n3_89453), j_89449, t197793); t197793; });
return ({ const Value t197794 = h4_89454; put(element(get(q2_89447, NM(167), SITE(130125)), n3_89453), j_89449, t197794); t197794; });
}
// function 116557
Value w14974(const Call& c) { (void)c;   const Value J4_89763 = c.fn->held_()[0];  Value q2_89855 = c[0]; Value j_89856 = c[1]; 
return ({ const bool t198800 = less(j_89856, J4_89763, 3); !t198800 ? Value(t198800) : get(get(q2_89855, NM(1133), SITE(131010)), NM(317), SITE(131011)); });
}
// function 116859
Value w15026(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S37_90057 = c.fn->held_()[0]; const Value p_90056 = c.fn->held_()[1]; const Value at15_90048 = c.fn->held_()[2]; const Value b_90053 = c.fn->held_()[3]; const Value S03_90050 = c.fn->held_()[4];  Value u_90059 = c[0]; 
Value z_90060 = ({ const Value t199019[] = {element(S37_90057, 0.0), element(S37_90057, 1.0), u_90059}; call(G.mix3_257, undefined, t199019, uint32_t(3)); }); Value g_90061 = ({ const Value t199020 = self; ({ const Value t199021[] = {p_90056, Value((-1.0)), Value((num(z_90060) - 30.0)), get(p_90056, NM(78), SITE(131253))}; invoke(t199020, NM(1206), SITE(131254), t199021, uint32_t(4)); }); });
return made(SHAPE(2082), {({ const Value t199022[] = {p_90056, Value((30.0 - num(z_90060))), Value(({ Value t199023 = get(b_90053, NM(198), SITE(131255)); Jmax(num(t199023), num(add(g_90061, Value(0.14)))); }))}; call(at15_90048, undefined, t199022, uint32_t(3)); }), g_90061, z_90060, Value(({ double t199024 = (num(get(p_90056, NM(78), SITE(131256))) - num(S03_90050)); (t199024 + Jmod(num(S03_90050), 4000.0)); }))});
}
// P16 117111
Value f15080(Value X_90355, double k_90356, Value C6_90245, Value at15_90237, Value side7_90257, Value q2_90338) { 
Value p_90357 = ({ const Value t199539[] = {X_90355}; call(C6_90245, undefined, t199539, uint32_t(1)); });
return ({ const Value t199540[] = {p_90357, Value((num(side7_90257) * ({ double t199541 = (num(f15078(p_90357, side7_90257)) - 0.05); (t199541 + ((f15077(X_90355, q2_90338) + 0.05) * k_90356)); }))), add(get(p_90357, NM(227), SITE(131630)), Value(0.015))}; call(at15_90237, undefined, t199540, uint32_t(3)); });
}
// function 117145
Value w15090(const Call& c) { (void)c;   const Value X_90399 = c.fn->held_()[0]; const Value side7_90386 = c.fn->held_()[1]; const Value zt_90404 = c.fn->held_()[2];  Value q3_90427 = c[0]; 
return Value((std::fabs(({ double t199682 = ({ double t199681 = (num(X_90399) - num(get(q3_90427, NM(617), SITE(131759)))); Jhypot(t199681, ({ Value t199680 = (less(side7_90386, Value(0.0), 0) ? zt_90404 : Value((63.7 - num(zt_90404)))); (num(t199680) - num(get(q3_90427, NM(1661), SITE(131760)))); })); }); (t199682 - num(get(q3_90427, NM(129), SITE(131761)))); })) < 16.0));
}
// work 117341
Value w15114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90637 = c[0]; Value most2_90638 = c[1]; Value t200044 = c[2]; if (t200044.undef()) t200044 = Value(7.0); Value budget_90639 = t200044; Value t200045 = c[3]; if (t200045.undef()) t200045 = Value(0.0); Value lead_90640 = t200045; 
Value t0_90641 = ({ const Value t200046 = global(NM(580), SITE(132089)); invoke(t200046, NM(581), SITE(132090), nullptr, uint32_t(0)); });
Value n3_90642 = ({ const Value t200047 = get(self, NM(159), SITE(132091)); ({ const Value t200048[] = {Value(8.0)}; invoke(t200047, NM(1459), SITE(132092), t200048, uint32_t(1)); }); });
if (truthy(get(self, NM(356), SITE(132093)))) {
{
(void)(n3_90642 = ({ Value t200051 = n3_90642; add(t200051, ({ const Value t200049 = get(self, NM(356), SITE(132094)); ({ const Value t200050[] = {self, s2_90637, Value((num(budget_90639) * 0.7))}; invoke(t200049, NM(1228), SITE(132095), t200050, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t200052 = global(NM(580), SITE(132096)); invoke(t200052, NM(581), SITE(132097), nullptr, uint32_t(0)); })) - num(t0_90641))), budget_90639, 1)) {
return n3_90642;
}
}
}
for (Walk t200053(({ const Value t200054 = get(self, NM(224), SITE(132098)); invoke(t200054, NM(1336), SITE(132099), nullptr, uint32_t(0)); })); t200053.next();) { Value q2_90644 = t200053.now();
if ((((!truthy(get(q2_90644, NM(2348), SITE(132100))) && !truthy(({ const Value t200056 = get(get(self, NM(4), SITE(132101)), NM(131), SITE(132102)); !truthy(t200056) ? t200056 : ({ const Value t200055[] = {get(self, NM(4), SITE(132103)), add(get(q2_90644, NM(78), SITE(132104)), Value(50.0))}; call(G.near11_3925, undefined, t200055, uint32_t(2)); }); }))) && ({ Value t200058 = ({ Value t200057 = get(q2_90644, NM(78), SITE(132105)); add(t200057, Value(G.PIECE_3969)); }); less(t200058, Value(((num(s2_90637) - 10.0) + Jmin(0.0, num(lead_90640)))), 1); })) && ((num(get(q2_90644, NM(78), SITE(132106))) - num(s2_90637)) < (330.0 + Jmax(0.0, num(lead_90640)))))) {
{
(void)({ const bool t200059 = true; set(q2_90644, NM(2348), Value(t200059), SITE(132107)); t200059; });
(void)({ const Value t200060 = get(self, NM(984), SITE(132108)); ({ const Value t200061[] = {self, q2_90644, G.NEARD_3984, made(SHAPE(2095), {({ const Value t200064 = ({ const Value t200062 = get(q2_90644, NM(75), SITE(132109)); ({ const Value t200063[] = {Value(function(w15115, "", 1, {}, 2))}; invoke(t200062, NM(53), SITE(132110), t200063, uint32_t(1)); }); }); ({ const Value t200065[] = {(truthy(get(self, NM(356), SITE(132115))) ? ({ const Value t200066 = get(self, NM(356), SITE(132111)); ({ const Value t200067[] = {get(q2_90644, NM(78), SITE(132112)), add(get(q2_90644, NM(78), SITE(132113)), Value(100.0))}; invoke(t200066, NM(2348), SITE(132114), t200067, uint32_t(2)); }); }) : Value(array()))}; invoke(t200064, NM(418), SITE(132116), t200065, uint32_t(1)); }); }), ({ const Value t200068 = get(q2_90644, NM(75), SITE(132117)); ({ const Value t200069[] = {Value(function(w15116, "", 1, {}, 2))}; invoke(t200068, NM(53), SITE(132118), t200069, uint32_t(1)); }); }), ({ const Value t200070 = get(q2_90644, NM(75), SITE(132119)); ({ const Value t200071[] = {Value(function(w15117, "", 1, {}, 2))}; invoke(t200070, NM(53), SITE(132120), t200071, uint32_t(1)); }); })})}; invoke(t200060, NM(582), SITE(132121), t200061, uint32_t(4)); }); });
if ((less((n3_90642 = Value((num(n3_90642) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t200072 = global(NM(580), SITE(132122)); invoke(t200072, NM(581), SITE(132123), nullptr, uint32_t(0)); })) - num(t0_90641))), budget_90639, 1))) {
return n3_90642;
}
}
}
}
Value all6_90643 = Value(array());
for (Walk t200073(({ const Value t200074 = get(self, NM(224), SITE(132124)); invoke(t200074, NM(1336), SITE(132125), nullptr, uint32_t(0)); })); t200073.next();) { Value q2_90648 = t200073.now();
for (Walk t200075(get(q2_90648, NM(472), SITE(132126))); t200075.next();) { Value i_90649 = t200075.now();
{
if (truthy(get(i_90649, NM(1800), SITE(132127)))) {
continue;
}
double d_90650 = (num(get(i_90649, NM(122), SITE(132128))) - num(s2_90637)); Value want_90651 = (truthy(({ Value t200078; t200078 = ({ const Value t200079 = get(i_90649, NM(1732), SITE(132132)); if (t200079.none()) goto L200077; get(t200079, NM(2889), SITE(132133)); }); L200077: t200078; })) ? get(i_90649, NM(454), SITE(132129)) : ({ const Value t200076[] = {Value(Jmax(num((equal(get(i_90649, NM(57), SITE(132131)), TX(365)) ? get(i_90649, NM(146), SITE(132130)) : Value(0.0))), (d_90650 - Jmax(0.0, num(lead_90640)))))}; call(G.levelAt_3982, undefined, t200076, uint32_t(1)); }));
if (truthy(({ const bool t200083 = (d_90650 < Jmin((-60.0), num(lead_90640))); t200083 ? Value(t200083) : ({ const Value t200082 = ({ const Value t200080 = get(i_90649, NM(1007), SITE(132134)); !truthy(t200080) ? t200080 : Value(less(get(i_90649, NM(454), SITE(132135)), want_90651, 3)); }); !truthy(t200082) ? t200082 : Value(!truthy(({ const Value t200081 = get(i_90649, NM(96), SITE(132136)); !truthy(t200081) ? t200081 : Value((d_90650 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t200084 = all6_90643; ({ const Value t200085[] = {listed({Value(({ double t200088 = (truthy(get(i_90649, NM(1007), SITE(132139))) ? (less(get(i_90649, NM(454), SITE(132137)), want_90651, 0) ? 300.0 : 2500.0) : ({ double t200086 = (equal(get(i_90649, NM(57), SITE(132138)), TX(9016)) ? 60.0 : 0.0); (t200086 + (((d_90650 < 0.0) && less(lead_90640, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t200088 + (std::fabs(d_90650) * (truthy(({ const Value t200087 = get(i_90649, NM(1007), SITE(132140)); !truthy(t200087) ? t200087 : Value(less(get(i_90649, NM(454), SITE(132141)), want_90651, 0)); })) ? 0.5 : 1.0))); })), i_90649, q2_90648, (truthy(get(i_90649, NM(1007), SITE(132143))) ? Value(Jmax(num(want_90651), num(get(i_90649, NM(454), SITE(132142))))) : want_90651)})}; invoke(t200084, NM(2), SITE(132144), t200085, uint32_t(1)); }); });
}
}
}
(void)({ const Value t200089 = all6_90643; ({ const Value t200090[] = {Value(function(w15118, "", 2, {}, 2))}; invoke(t200089, NM(68), SITE(132145), t200090, uint32_t(1)); }); });
for (Walk t200091(all6_90643); t200091.next();) { const Value t200092 = listOf(t200091.now()); Value i_90654 = element(t200092, 1.0); Value q2_90655 = element(t200092, 2.0); Value l_90656 = element(t200092, 3.0);
{
if ((less(n3_90642, most2_90638, 3) || less(Value((num(({ const Value t200093 = global(NM(580), SITE(132146)); invoke(t200093, NM(581), SITE(132147), nullptr, uint32_t(0)); })) - num(t0_90641))), budget_90639, 1))) {
break;
}
(void)({ const Value t200094 = self; ({ const Value t200095[] = {i_90654, q2_90655, l_90656}; invoke(t200094, NM(1382), SITE(132148), t200095, uint32_t(3)); }); });
(n3_90642 = Value((num(n3_90642) + 1.0)));
}
}
(void)({ const double t200097 = Jmax(0.0, ({ Value t200096 = lengthOf(all6_90643, SITE(132149)); (num(t200096) - num(n3_90642)); })); set(self, NM(1627), Value(t200097), SITE(132150)); t200097; });
return n3_90642;
}
// function 117479
Value w15137(const Call& c) { (void)c;     Value p2_90722 = c[0]; 
return get(p2_90722, NM(227), SITE(132761));
}
// wall5 117808
Value f15171(Value a3_91042, Value b_91043, Value ha_91044, Value hb_91045, Value V5_91021, Value lean5_91016) { 
for (Walk t200962(listed({listed({a3_91042, Value(0.0)}), listed({b_91043, Value(0.0)}), listed({b_91043, hb_91045}), listed({a3_91042, Value(0.0)}), listed({b_91043, hb_91045}), listed({a3_91042, ha_91044})})); t200962.next();) { const Value t200963 = listOf(t200962.now()); Value q2_91046 = element(t200963, 0.0); Value y_91047 = element(t200963, 1.0);
(void)({ const Value t200964 = V5_91021; ({ Arr* t200965 = array(6); spread(t200965, q2_91046); t200965->push(Value((-1.0))); t200965->push(Value((-1.0))); t200965->push(Value(0.0)); t200965->push(y_91047); spread(t200965, lean5_91016); const Value t200965r = invoke(t200964, NM(2), SITE(133214), t200965->a, uint32_t(t200965->n)); keep(t200965); t200965r; }); });
}
return undefined;
}
// wrap 118019
Value w15196(const Call& c) { (void)c;     Value d_91223 = c[0]; 
return Value((num(d_91223) - ((2.0 * M_PI) * Jround(((num(d_91223) / 2.0) / M_PI)))));
}
// function 118242
Value w15212(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F7_91295 = c.fn->held_()[0]; const Value q2_91293 = c.fn->held_()[1]; const bool first3_91294 = truthy(c.fn->held_()[2]);  Value n3_91297 = c[0]; Value i_91298 = c[1]; 
Value t_91299 = ({ const Value t201589 = get(self, NM(1361), SITE(133911)); ({ const Value t201590[] = {get(n3_91297, NM(160), SITE(133912))}; invoke(t201589, NM(203), SITE(133913), t201590, uint32_t(1)); }); });
if (!truthy(t_91299)) {
return undefined;
}
Value e_91300 = ({ const Value t201591 = F7_91295; ({ const Value t201592[] = {get(n3_91297, NM(50), SITE(133914))}; invoke(t201591, NM(203), SITE(133915), t201592, uint32_t(1)); }); });
if (!truthy(e_91300)) {
(void)({ const Value t201593 = F7_91295; ({ const Value t201594[] = {get(n3_91297, NM(50), SITE(133916)), (e_91300 = made(SHAPE(2116), {({ Value t201595 = get(q2_91293, NM(134), SITE(133917)); add(t201595, get(n3_91297, NM(1241), SITE(133918))); }), get(n3_91297, NM(146), SITE(133919)), get(q2_91293, NM(78), SITE(133920)), t_91299, null, get(n3_91297, NM(160), SITE(133921)), Value(0.0), Value(0.0), (first3_91294 ? get(n3_91297, NM(306), SITE(133922)) : Value(0.0)), get(n3_91297, NM(259), SITE(133923)), ({ const Value t201596[] = {get(n3_91297, NM(259), SITE(133924))}; call(G.lifeOf_4014, undefined, t201596, uint32_t(1)); }), get(n3_91297, NM(4), SITE(133925)), get(n3_91297, NM(209), SITE(133926)), get(n3_91297, NM(1236), SITE(133927)), Value(0.0), Value(0.0)}))}; invoke(t201593, NM(206), SITE(133928), t201594, uint32_t(2)); }); });
} else {
{
(void)({ const Value t201597 = self; ({ const Value t201598[] = {e_91300, Value(({ Value t201599 = get(self, NM(54), SITE(133929)); (num(t201599) - num(get(e_91300, NM(78), SITE(133930)))); })), Value(0.0), get(self, NM(120), SITE(133931))}; invoke(t201597, NM(2580), SITE(133932), t201598, uint32_t(4)); }); });
double Z6_91301 = Jmax(600.0, ({ Value t201601 = get(n3_91297, NM(146), SITE(133933)); (num(t201601) - ({ Value t201600 = get(e_91300, NM(78), SITE(133934)); (num(t201600) - num(get(q2_91293, NM(78), SITE(133935)))); })); })); Value A3_91302 = ({ Value t201606 = get(self, NM(120), SITE(133936)); add(t201606, Value((({ Value t201605 = ({ const Value t201602[] = {Value(({ Value t201604 = ({ Value t201603 = get(q2_91293, NM(134), SITE(133937)); add(t201603, get(n3_91297, NM(1241), SITE(133938))); }); (num(t201604) - num(get(self, NM(120), SITE(133939)))); }))}; call(G.wrap_4009, undefined, t201602, uint32_t(1)); }); (num(t201605) * num(get(n3_91297, NM(146), SITE(133940)))); }) / Z6_91301))); });
(void)({ Value t201609 = e_91300; ({ const Value t201608 = ({ const Value t201607[] = {Value((num(A3_91302) - num(get(e_91300, NM(1428), SITE(133941)))))}; call(G.wrap_4009, undefined, t201607, uint32_t(1)); }); set(t201609, NM(1072), t201608, SITE(133942)); t201608; }); });
(void)({ Value t201611 = e_91300; ({ const double t201610 = (Z6_91301 - num(get(e_91300, NM(146), SITE(133943)))); set(t201611, NM(657), Value(t201610), SITE(133944)); t201610; }); });
if (!equal(t_91299, ({ const Value t201612 = get(e_91300, NM(3326), SITE(133945)); truthy(t201612) ? t201612 : get(e_91300, NM(160), SITE(133946)); }))) {
{
if (truthy(get(e_91300, NM(3326), SITE(133947)))) {
{
(void)({ Value t201614 = e_91300; ({ const Value t201613 = get(e_91300, NM(3326), SITE(133948)); set(t201614, NM(160), t201613, SITE(133949)); t201613; }); });
(void)({ Value t201616 = e_91300; ({ const Value t201615 = get(e_91300, NM(2275), SITE(133950)); set(t201616, NM(148), t201615, SITE(133951)); t201615; }); });
}
}
(void)({ const Value t201617 = t_91299; set(e_91300, NM(3326), t201617, SITE(133952)); t201617; });
(void)({ Value t201619 = e_91300; ({ const Value t201618 = get(n3_91297, NM(160), SITE(133953)); set(t201619, NM(2275), t201618, SITE(133954)); t201618; }); });
(void)({ const double t201620 = 0.0; set(e_91300, NM(270), Value(t201620), SITE(133955)); t201620; });
}
}
}
}
(void)({ const Value t201621 = i_91298; set(e_91300, NM(153), t201621, SITE(133956)); t201621; });
(void)({ Value t201623 = e_91300; ({ const Value t201622 = get(n3_91297, NM(306), SITE(133957)); set(t201623, NM(81), t201622, SITE(133958)); t201622; }); });
(void)({ Value t201628 = e_91300; ({ const Value t201627 = ({ Value t201626 = get(n3_91297, NM(259), SITE(133959)); add(t201626, Value(({ double t201625 = ({ Value t201624 = get(e_91300, NM(78), SITE(133960)); (num(t201624) - num(get(q2_91293, NM(78), SITE(133961)))); }); (t201625 / num(get(n3_91297, NM(195), SITE(133962)))); }))); }); set(t201628, NM(259), t201627, SITE(133963)); t201627; }); });
(void)({ Value t201630 = e_91300; ({ const Value t201629 = get(n3_91297, NM(195), SITE(133964)); set(t201630, NM(195), t201629, SITE(133965)); t201629; }); });
(void)({ Value t201632 = e_91300; ({ const Value t201631 = get(n3_91297, NM(4), SITE(133966)); set(t201632, NM(3327), t201631, SITE(133967)); t201631; }); });
(void)({ Value t201634 = e_91300; ({ const Value t201633 = get(n3_91297, NM(209), SITE(133968)); set(t201634, NM(3003), t201633, SITE(133969)); t201633; }); });
(void)({ Value t201636 = e_91300; ({ const Value t201635 = get(n3_91297, NM(1236), SITE(133970)); set(t201636, NM(3328), t201635, SITE(133971)); t201635; }); });
(void)({ Value t201638 = e_91300; ({ const Value t201637 = get(n3_91297, NM(1214), SITE(133972)); set(t201638, NM(1214), t201637, SITE(133973)); t201637; }); });
return undefined;
}
// step 118314
Value w15215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91318 = c[0]; Value a2_91319 = c[1]; Value dt_91320 = c[2]; 
(void)({ const Value t201727 = self; ({ const Value t201728[] = {get(st4_91318, NM(78), SITE(134041)), a2_91319, dt_91320}; invoke(t201727, NM(1927), SITE(134042), t201728, uint32_t(3)); }); });
Value p_91321 = element(get(self, NM(87), SITE(134043)), 0.0); double far7_91322 = (truthy(p_91321) ? std::fabs(num(({ const Value t201729[] = {Value((num(a2_91319) - num(get(p_91321, NM(134), SITE(134044)))))}; call(G.wrap_4009, undefined, t201729, uint32_t(1)); }))) : 9.0); double room8_91323 = (truthy(p_91321) ? Jmax(0.12, (({ double t201731 = ({ double t201730 = (num(get(p_91321, NM(927), SITE(134045))) / 2.0); (t201730 / num(get(p_91321, NM(317), SITE(134046)))); }); (t201731 - num(get(self, NM(376), SITE(134047)))); }) * 0.7)) : 0.0);
(void)({ const Value t201732 = self; const Value t201734 = get(t201732, NM(1176), SITE(134048)); const Value t201735 = add(t201734, dt_91320); set(t201732, NM(1176), t201735, SITE(134049)); t201735; });
bool jump_91324 = ((({ Value t201736 = get(self, NM(1179), SITE(134050)); !equal(t201736, ({ 0.0; undefined; })); }) && ({ Value t201737 = get(st4_91318, NM(160), SITE(134051)); !equal(t201737, ({ 0.0; undefined; })); })) && ({ double t201741 = std::fabs(({ double t201740 = ({ Value t201738 = get(st4_91318, NM(160), SITE(134052)); (num(t201738) - num(get(self, NM(1179), SITE(134053)))); }); (t201740 - (24.0 * Jround((({ Value t201739 = get(st4_91318, NM(160), SITE(134054)); (num(t201739) - num(get(self, NM(1179), SITE(134055)))); }) / 24.0)))); })); (t201741 > (0.15 + (num(dt_91320) * 0.2))); }));
(void)({ const Value t201742 = get(st4_91318, NM(160), SITE(134056)); set(self, NM(1179), t201742, SITE(134057)); t201742; });
if (jump_91324) {
(void)({ const bool t201743 = true; set(self, NM(3315), Value(t201743), SITE(134058)); t201743; });
}
if (truthy(({ const Value t201744 = get(self, NM(3315), SITE(134059)); !truthy(t201744) ? t201744 : Value(less(get(self, NM(160), SITE(134060)), Value(1.0), 0)); }))) {
(void)({ const double t201745 = Jmin(num(get(self, NM(516), SITE(134061))), 1.0); set(self, NM(516), Value(t201745), SITE(134062)); t201745; });
}
if (less(get(self, NM(160), SITE(134063)), Value(1.0), 0)) {
{
(void)({ const double t201747 = Jmin(1.0, num(({ Value t201746 = get(self, NM(160), SITE(134064)); add(t201746, Value((num(dt_91320) / num(get(self, NM(516), SITE(134065)))))); }))); set(self, NM(160), Value(t201747), SITE(134066)); t201747; });
if (less(get(self, NM(160), SITE(134067)), Value(1.0), 3)) {
{
(void)({ const Value t201748 = listed({element(get(self, NM(87), SITE(134068)), 1.0), null}); set(self, NM(87), t201748, SITE(134069)); t201748; });
}
}
return undefined;
}
}
Value soon2_91325 = ({ const Value t201750 = p_91321; !truthy(t201750) ? t201750 : ({ const Value t201749 = get(self, NM(3315), SITE(134070)); truthy(t201749) ? t201749 : Value((far7_91322 > room8_91323)); }); }); Value late3_91326 = ({ const Value t201756 = ({ const Value t201754 = ({ const Value t201752 = p_91321; !truthy(t201752) ? t201752 : Value(({ Value t201751 = get(st4_91318, NM(160), SITE(134071)); !equal(t201751, ({ 0.0; undefined; })); })); }); !truthy(t201754) ? t201754 : Value(({ Value t201753 = get(self, NM(1178), SITE(134072)); !equal(t201753, ({ 0.0; undefined; })); })); }); !truthy(t201756) ? t201756 : Value((std::fabs((Jmod((({ Value t201755 = get(st4_91318, NM(160), SITE(134073)); (num(t201755) - num(get(self, NM(1178), SITE(134074)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_91327 = ({ const Value t201762 = ({ const Value t201759 = ({ const Value t201757 = p_91321; !truthy(t201757) ? t201757 : Value(less(get(self, NM(2375), SITE(134075)), Value(4.0), 1)); }); !truthy(t201759) ? t201759 : Value(({ Value t201758 = get(st4_91318, NM(213), SITE(134076)); !equal(t201758, ({ 0.0; undefined; })); })); }); !truthy(t201762) ? t201762 : Value((std::fabs(({ Value t201761 = get(st4_91318, NM(213), SITE(134077)); (num(t201761) - num(({ const Value t201760 = get(self, NM(213), SITE(134078)); !t201760.none() ? t201760 : get(st4_91318, NM(213), SITE(134079)); }))); })) > 0.2)); }); double way3_91328 = std::fabs(({ Value t201764 = get(st4_91318, NM(78), SITE(134080)); (num(t201764) - num(({ const Value t201763 = get(self, NM(78), SITE(134081)); !t201763.none() ? t201763 : get(st4_91318, NM(78), SITE(134082)); }))); })); bool on13_91329 = (({ Value t201765 = get(self, NM(1176), SITE(134083)); less(t201765, Value(G.GO2_4010), 1); }) || ((way3_91328 > G.WAY4_4011) && ({ Value t201766 = get(self, NM(2375), SITE(134084)); less(t201766, Value(G.SOON3_4012), 1); })));
(void)({ const Value t201768 = add(({ const Value t201767 = get(self, NM(2375), SITE(134085)); !t201767.none() ? t201767 : Value(0.0); }), dt_91320); set(self, NM(2375), t201768, SITE(134086)); t201768; });
if (truthy(({ const bool t201773 = !truthy(get(self, NM(2787), SITE(134087))); !t201773 ? Value(t201773) : ({ const Value t201772 = ({ const Value t201771 = ({ const Value t201770 = ({ const bool t201769 = !truthy(p_91321); t201769 ? Value(t201769) : soon2_91325; }); truthy(t201770) ? t201770 : swift_91327; }); truthy(t201771) ? t201771 : late3_91326; }); truthy(t201772) ? t201772 : Value(on13_91329); }); }))) {
{
(void)({ const Value t201774 = get(st4_91318, NM(213), SITE(134088)); set(self, NM(213), t201774, SITE(134089)); t201774; });
(void)({ const Value t201775 = get(st4_91318, NM(160), SITE(134090)); set(self, NM(1178), t201775, SITE(134091)); t201775; });
double pace5_91330 = (way3_91328 / Jmax(0.1, num(get(self, NM(2375), SITE(134092)))));
(void)({ const double t201777 = (truthy(soon2_91325) ? 1.2 : (truthy(late3_91326) ? 2.5 : (truthy(swift_91327) ? 4.0 : ({ double t201776 = (G.SOON3_4012 - 0.5); Jmax(t201776, Jmin(14.0, (G.WAY4_4011 / Jmax(1.0, pace5_91330)))); })))); set(self, NM(516), Value(t201777), SITE(134093)); t201777; });
(void)({ const double t201778 = 0.0; set(self, NM(2375), Value(t201778), SITE(134094)); t201778; });
(void)({ const Value t201779 = get(st4_91318, NM(78), SITE(134095)); set(self, NM(78), t201779, SITE(134096)); t201779; });
(void)({ const double t201784 = ({ const Value t201780 = self; const Value t201782 = get(t201780, NM(153), SITE(134097)); const double t201783 = (num(t201782) + 1.0); set(t201780, NM(153), Value(t201783), SITE(134098)); t201783; }); set(self, NM(2787), Value(t201784), SITE(134099)); t201784; });
(void)({ const bool t201785 = false; set(self, NM(3315), Value(t201785), SITE(134100)); t201785; });
Value k_91331 = ({ const Value t201787 = ({ const bool t201786 = !truthy(p_91321); !t201786 ? Value(t201786) : get(self, NM(1364), SITE(134101)); }); set(self, NM(3325), t201787, SITE(134102)); t201787; });
(void)({ const Value t201788 = self; ({ const Value t201789[] = {made(SHAPE(2117), {get(self, NM(2787), SITE(134103)), a2_91319, (truthy(k_91331) ? Value(double(i32(num(get(self, NM(927), SITE(134104)))) >> (u32(1.0) & 31))) : get(self, NM(927), SITE(134105))), (truthy(k_91331) ? Value(double(i32(num(get(self, NM(227), SITE(134106)))) >> (u32(1.0) & 31))) : get(self, NM(227), SITE(134107))), (truthy(k_91331) ? Value(({ double t201791 = ({ Value t201790 = get(self, NM(317), SITE(134108)); (num(t201790) * double(i32(num(get(self, NM(927), SITE(134109)))) >> (u32(1.0) & 31))); }); (t201791 / num(get(self, NM(927), SITE(134110)))); })) : get(self, NM(317), SITE(134111))), get(self, NM(1316), SITE(134112)), ({ const Value t201797 = ({ Arr* t201792 = array(1); spread(t201792, ({ const Value t201796 = ({ Value t201794; t201794 = ({ const Value t201795 = get(self, NM(3314), SITE(134113)); if (t201795.none()) goto L201793; invoke(t201795, NM(1336), SITE(134114), nullptr, uint32_t(0)); }); L201793: t201794; }); truthy(t201796) ? t201796 : Value(array()); })); Value{t201792}; }); ({ const Value t201798[] = {Value(function(w15216, "", 1, {}, 2))}; invoke(t201797, NM(506), SITE(134115), t201798, uint32_t(1)); }); }), st4_91318})}; invoke(t201788, NM(551), SITE(134116), t201789, uint32_t(1)); }); });
(void)({ const bool t201799 = false; set(self, NM(1316), Value(t201799), SITE(134117)); t201799; });
}
}
return undefined;
}
// mixc12 118420
Value w15229(const Call& c) { (void)c;     Value a2_91392 = c[0]; Value b_91393 = c[1]; Value t_91394 = c[2]; 
return ({ const Value t201914 = a2_91392; ({ const Value t201915[] = {Value(function(w15230, "", 2, {b_91393, t_91394}, 2))}; invoke(t201914, NM(16), SITE(134232), t201915, uint32_t(1)); }); });
}
// f 118453
Value w15236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91412 = c[0]; Value t201963 = c[1]; if (t201963.undef()) t201963 = TX(404); Value col_91413 = t201963; Value t201964 = c[2]; if (t201964.undef()) t201964 = Value(1.0); Value a2_91414 = t201964; 
if (truthy(({ const Value t201965 = get(self, NM(1206), SITE(134271)); !truthy(t201965) ? t201965 : Value(equal(col_91413, TX(404))); }))) {
(void)({ const Value t201967 = element(({ const Value t201966[] = {d_91412}; call(G.path3_4022, undefined, t201966, uint32_t(1)); }), 0.0); set(self, NM(99), t201967, SITE(134272)); t201967; });
}
(void)({ const Value t201968 = self; ({ const Value t201969[] = {element(({ const Value t201970[] = {d_91412}; call(G.path3_4022, undefined, t201970, uint32_t(1)); }), 0.0), col_91413, a2_91414}; invoke(t201968, NM(3336), SITE(134273), t201969, uint32_t(3)); }); });
return undefined;
}
// back 122334
Value w15474(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92070 = c[0]; 
(void)({ const Value t204734 = P16_92070; ({ const Value t204735[] = {({ const Value t204736[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx2_4044, undefined, t204736, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t204734, NM(208), SITE(135143), t204735, uint32_t(2)); }); });
(void)({ const Value t204737 = P16_92070; ({ const Value t204738[] = {({ const Value t204739[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx2_4044, undefined, t204739, uint32_t(5)); }), Value(0.7), TX(2593), Value(0.5)}; invoke(t204737, NM(210), SITE(135144), t204738, uint32_t(4)); }); });
for (Walk t204740(listed({Value(40.0), Value(78.0)})); t204740.next();) { Value x_92071 = t204740.now();
(void)({ const Value t204741 = P16_92070; ({ const Value t204742[] = {glue({TX(278), x_92071, TX(9181), x_92071, TX(9182)}), Value(0.8), TX(2593), Value(0.4)}; invoke(t204741, NM(574), SITE(135145), t204742, uint32_t(4)); }); });
}
(void)({ const Value t204743 = P16_92070; ({ const Value t204744[] = {({ const Value t204745[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov2_4045, undefined, t204745, uint32_t(4)); }), TX(2620)}; invoke(t204743, NM(208), SITE(135146), t204744, uint32_t(2)); }); });
(void)({ const Value t204746 = P16_92070; ({ const Value t204747[] = {({ const Value t204748[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx2_4044, undefined, t204748, uint32_t(4)); }), TX(260)}; invoke(t204746, NM(208), SITE(135147), t204747, uint32_t(2)); }); });
(void)({ const Value t204749 = P16_92070; ({ const Value t204750[] = {({ const Value t204751[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov2_4045, undefined, t204751, uint32_t(3)); }), TX(2598)}; invoke(t204749, NM(135), SITE(135148), t204750, uint32_t(2)); }); });
(void)f4947(P16_92070, 96.0, made(SHAPE(700), {Value(0.0)}));
(void)({ const Value t204752 = P16_92070; ({ const Value t204753[] = {TX(9183), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t204752, NM(210), SITE(135149), t204753, uint32_t(4)); }); });
(void)({ const Value t204754 = P16_92070; ({ const Value t204755[] = {TX(9184), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t204754, NM(210), SITE(135150), t204755, uint32_t(4)); }); });
(void)({ const Value t204756[] = {P16_92070, Value(104.0), Value(364.0)}; call(G.tops_4123, undefined, t204756, uint32_t(3)); });
return undefined;
}
// first 124269
Value w15614(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92472 = c[0]; 
(void)({ const Value t207034[] = {P16_92472, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire3_4161, undefined, t207034, uint32_t(4)); });
Value d_92473 = ({ const Value t207035[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx2_4044, undefined, t207035, uint32_t(5)); });
(void)({ const Value t207036 = P16_92472; ({ const Value t207037[] = {d_92473, TX(2620)}; invoke(t207036, NM(208), SITE(135950), t207037, uint32_t(2)); }); });
(void)({ const Value t207038 = P16_92472; ({ const Value t207039[] = {d_92473, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t207038, NM(271), SITE(135951), t207039, uint32_t(4)); }); });
(void)({ const Value t207040 = P16_92472; ({ const Value t207041[] = {d_92473, Value(0.6), TX(260), Value(0.7)}; invoke(t207040, NM(210), SITE(135952), t207041, uint32_t(4)); }); });
(void)({ const Value t207042 = P16_92472; ({ const Value t207043[] = {({ const Value t207044[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx2_4044, undefined, t207044, uint32_t(4)); }), TX(2636)}; invoke(t207042, NM(135), SITE(135953), t207043, uint32_t(2)); }); });
(void)({ const Value t207045 = P16_92472; ({ const Value t207046[] = {({ const Value t207047[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov2_4045, undefined, t207047, uint32_t(3)); }), TX(46), Value(0.9)}; invoke(t207045, NM(135), SITE(135954), t207046, uint32_t(3)); }); });
return undefined;
}
// back 124434
Value w15628(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92499 = c[0]; 
Value d_92500 = ({ const Value t207232[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4046, undefined, t207232, uint32_t(7)); });
(void)({ const Value t207233 = P16_92499; ({ const Value t207234[] = {d_92500, Value(0.8), TX(2593), Value(0.8)}; invoke(t207233, NM(210), SITE(136008), t207234, uint32_t(4)); }); });
(void)({ const Value t207235 = P16_92499; ({ const Value t207236[] = {d_92500, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t207235, NM(271), SITE(136009), t207236, uint32_t(4)); }); });
for (Walk t207237(listed({Value(100.0), Value(136.0)})); t207237.next();) { Value y_92502 = t207237.now();
(void)({ const Value t207238 = P16_92499; ({ const Value t207239[] = {glue({TX(9343), y_92502, TX(9344), y_92502}), Value(1.2), TX(2593), Value(0.7)}; invoke(t207238, NM(210), SITE(136010), t207239, uint32_t(4)); }); });
}
(void)({ const Value t207240 = P16_92499; ({ const Value t207241[] = {({ const Value t207242[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx2_4044, undefined, t207242, uint32_t(5)); }), TX(2598)}; invoke(t207240, NM(208), SITE(136011), t207241, uint32_t(2)); }); });
(void)({ const Value t207243 = P16_92499; ({ const Value t207244[] = {({ const Value t207245[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx2_4044, undefined, t207245, uint32_t(5)); }), TX(2649)}; invoke(t207243, NM(135), SITE(136012), t207244, uint32_t(2)); }); });
Value h4_92501 = TX(9345);
(void)({ const Value t207246 = P16_92499; ({ const Value t207247[] = {h4_92501, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t207246, NM(210), SITE(136013), t207247, uint32_t(4)); }); });
(void)({ const Value t207248 = P16_92499; ({ const Value t207249[] = {h4_92501, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t207248, NM(210), SITE(136014), t207249, uint32_t(4)); }); });
(void)({ const Value t207250[] = {P16_92499, TX(47), ({ const Value t207251[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx2_4044, undefined, t207251, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207250, uint32_t(3)); });
(void)({ const Value t207252[] = {P16_92499, TX(1954), ({ const Value t207253[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx2_4044, undefined, t207253, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207252, uint32_t(3)); });
(void)({ const Value t207254[] = {P16_92499, ({ const Value t207255[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx2_4044, undefined, t207255, uint32_t(4)); }), Value(function(w15629, "", 0, {P16_92499}, 2))}; call(G.inside9_4051, undefined, t207254, uint32_t(3)); });
(void)({ const Value t207256 = P16_92499; ({ const Value t207257[] = {({ const Value t207258[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan2_4046, undefined, t207258, uint32_t(5)); }), TX(2598)}; invoke(t207256, NM(208), SITE(136015), t207257, uint32_t(2)); }); });
(void)({ const Value t207259[] = {P16_92499, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents2_4107, undefined, t207259, uint32_t(6)); });
(void)f4963(P16_92499);
return undefined;
}
// dash 125450
Value w15693(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92719 = c[0]; 
(void)({ const Value t208964 = P16_92719; ({ const Value t208965[] = {({ const Value t208966[] = {TX(9690)}; call(G.s_4175, undefined, t208966, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t208964, NM(208), SITE(136586), t208965, uint32_t(2)); }); });
(void)({ const Value t208967 = P16_92719; ({ const Value t208968[] = {({ const Value t208969[] = {TX(9691)}; call(G.s_4175, undefined, t208969, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t208967, NM(271), SITE(136587), t208968, uint32_t(4)); }); });
(void)({ const Value t208970 = P16_92719; ({ const Value t208971[] = {({ const Value t208972[] = {TX(9692)}; call(G.s_4175, undefined, t208972, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t208970, NM(210), SITE(136588), t208971, uint32_t(4)); }); });
(void)({ const Value t208973 = P16_92719; ({ const Value t208974[] = {({ const Value t208975[] = {TX(9693)}; call(G.s_4175, undefined, t208975, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t208973, NM(210), SITE(136589), t208974, uint32_t(4)); }); });
(void)({ const Value t208976 = P16_92719; ({ const Value t208977[] = {({ const Value t208978[] = {TX(9694)}; call(G.s_4175, undefined, t208978, uint32_t(1)); }), Value(0.3), TX(260), Value(0.7)}; invoke(t208976, NM(210), SITE(136590), t208977, uint32_t(4)); }); });
(void)({ const Value t208979 = P16_92719; ({ const Value t208980[] = {({ const Value t208981[] = {TX(9695)}; call(G.s_4175, undefined, t208981, uint32_t(1)); }), Value(0.3), TX(260), Value(0.7)}; invoke(t208979, NM(210), SITE(136591), t208980, uint32_t(4)); }); });
(void)({ const Value t208982 = P16_92719; ({ const Value t208983[] = {({ const Value t208984[] = {TX(9696)}; call(G.s_4175, undefined, t208984, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t208982, NM(208), SITE(136592), t208983, uint32_t(2)); }); });
for (Walk t208985(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t208985.next();) { const Value t208986 = listOf(t208985.now()); Value x_92721 = element(t208986, 0.0); Value y_92722 = element(t208986, 1.0); Value t208987 = element(t208986, 2.0); if (t208987.undef()) t208987 = Value(1.0); Value z_92723 = t208987;
{

Value A3_92725 = f15694(TX(9697), x_92721, z_92723, y_92722);
(void)({ const Value t208988 = P16_92719; ({ const Value t208989[] = {A3_92725, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t208988, NM(208), SITE(136593), t208989, uint32_t(2)); }); });
(void)({ const Value t208990 = P16_92719; ({ const Value t208991[] = {A3_92725, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t208990, NM(271), SITE(136594), t208991, uint32_t(4)); }); });
Value C6_92726 = f15694(TX(9698), x_92721, z_92723, y_92722);
(void)({ const Value t208992 = P16_92719; ({ const Value t208993[] = {C6_92726, TX(260)}; invoke(t208992, NM(208), SITE(136595), t208993, uint32_t(2)); }); });
(void)({ const Value t208994 = P16_92719; ({ const Value t208995[] = {C6_92726, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t208994, NM(210), SITE(136596), t208995, uint32_t(4)); }); });
{ double i_92732 = 0.0;
for (; (i_92732 < 4.0); (i_92732 = (i_92732 + 1.0))) {
(void)({ const Value t208997 = P16_92719; ({ const Value t208998[] = {glue({TX(278), Value((num(x_92721) - (((i_92732 > 2.0) ? 8.2 : 9.0) * num(z_92723)))), TX(1), Value((num(y_92722) - ((28.0 + (i_92732 * 1.9)) * num(z_92723)))), TX(9447), add(x_92721, Value((((i_92732 > 2.0) ? 8.2 : 9.0) * num(z_92723))))}), Value((0.5 * num(z_92723))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t208997, NM(210), SITE(136597), t208998, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t208999 = P16_92719; ({ const Value t209000[] = {({ const Value t209001[] = {TX(9699)}; call(G.s_4175, undefined, t209001, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208999, NM(208), SITE(136598), t209000, uint32_t(2)); }); });
(void)({ const Value t209002 = P16_92719; ({ const Value t209003[] = {({ const Value t209004[] = {TX(9700)}; call(G.s_4175, undefined, t209004, uint32_t(1)); }), TX(260)}; invoke(t209002, NM(208), SITE(136599), t209003, uint32_t(2)); }); });
for (Walk t209005(listed({Value(60.4), Value(68.0), Value(75.6)})); t209005.next();) { Value x_92733 = t209005.now();
(void)({ const Value t209006 = P16_92719; ({ const Value t209007[] = {glue({TX(278), Value((num(x_92733) - 2.4)), TX(9701), add(x_92733, Value(2.4)), TX(9702)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t209006, NM(210), SITE(136600), t209007, uint32_t(4)); }); });
}
(void)({ const Value t209008 = P16_92719; ({ const Value t209009[] = {({ const Value t209010[] = {TX(9703)}; call(G.s_4175, undefined, t209010, uint32_t(1)); }), TX(260)}; invoke(t209008, NM(208), SITE(136601), t209009, uint32_t(2)); }); });
{ double i_92734 = 0.0;
for (; (i_92734 < 7.0); (i_92734 = (i_92734 + 1.0))) {
{
(void)({ const Value t209012 = P16_92719; ({ const Value t209013[] = {({ const Value t209014[] = {Value((53.4 + (i_92734 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box5_4179, undefined, t209014, uint32_t(5)); }), ((i_92734 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2619))}; invoke(t209012, NM(208), SITE(136602), t209013, uint32_t(2)); }); });
(void)({ const Value t209015 = P16_92719; ({ const Value t209016[] = {({ const Value t209017[] = {Value((53.4 + (i_92734 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box5_4179, undefined, t209017, uint32_t(5)); }), TX(260), Value(0.35)}; invoke(t209015, NM(208), SITE(136603), t209016, uint32_t(3)); }); });
}
} }
{ double i_92735 = 0.0;
for (; (i_92735 < 5.0); (i_92735 = (i_92735 + 1.0))) {
{
(void)({ const Value t209019 = P16_92719; ({ const Value t209020[] = {({ const Value t209021[] = {Value(((-62.0) + (i_92735 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_4179, undefined, t209021, uint32_t(5)); }), TX(260)}; invoke(t209019, NM(208), SITE(136604), t209020, uint32_t(2)); }); });
(void)({ const Value t209022 = P16_92719; ({ const Value t209023[] = {({ const Value t209024[] = {Value(((-62.0) + (i_92735 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_4179, undefined, t209024, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t209022, NM(210), SITE(136605), t209023, uint32_t(4)); }); });
}
} }
Value H6_92720 = ({ const Value t209025[] = {TX(9704)}; call(G.m_4176, undefined, t209025, uint32_t(1)); });
(void)({ const Value t209026 = P16_92719; ({ const Value t209027[] = {H6_92720, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t209026, NM(208), SITE(136606), t209027, uint32_t(2)); }); });
(void)({ const Value t209028 = P16_92719; ({ const Value t209029[] = {H6_92720, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t209028, NM(271), SITE(136607), t209029, uint32_t(4)); }); });
(void)({ const Value t209030 = P16_92719; ({ const Value t209031[] = {H6_92720, Value(0.35), TX(260), Value(0.7)}; invoke(t209030, NM(210), SITE(136608), t209031, uint32_t(4)); }); });
(void)({ const Value t209032 = P16_92719; ({ const Value t209033[] = {({ const Value t209034[] = {TX(9705)}; call(G.m_4176, undefined, t209034, uint32_t(1)); }), TX(260)}; invoke(t209032, NM(208), SITE(136609), t209033, uint32_t(2)); }); });
(void)({ const Value t209035 = P16_92719; ({ const Value t209036[] = {({ const Value t209037[] = {TX(9706)}; call(G.s_4175, undefined, t209037, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t209035, NM(574), SITE(136610), t209036, uint32_t(4)); }); });
(void)({ const Value t209038 = P16_92719; ({ const Value t209039[] = {({ const Value t209040[] = {TX(9707)}; call(G.m_4176, undefined, t209040, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t209038, NM(208), SITE(136611), t209039, uint32_t(2)); }); });
(void)({ const Value t209041 = P16_92719; ({ const Value t209042[] = {({ const Value t209043[] = {TX(9620)}; call(G.s_4175, undefined, t209043, uint32_t(1)); }), TX(260)}; invoke(t209041, NM(208), SITE(136612), t209042, uint32_t(2)); }); });
(void)({ const Value t209044 = P16_92719; ({ const Value t209045[] = {({ const Value t209046[] = {TX(9708)}; call(G.s_4175, undefined, t209046, uint32_t(1)); }), TX(260)}; invoke(t209044, NM(208), SITE(136613), t209045, uint32_t(2)); }); });
(void)({ const Value t209047 = P16_92719; ({ const Value t209048[] = {({ const Value t209049[] = {TX(9709)}; call(G.s_4175, undefined, t209049, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t209047, NM(208), SITE(136614), t209048, uint32_t(2)); }); });
return undefined;
}
// limb4 127028
Value w15767(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93240 = c[0]; Value a2_93241 = c[1]; Value t212168 = c[2]; if (t212168.undef()) t212168 = G.SUIT2_4216; Value col_93242 = t212168; 
if (truthy(get(get(P16_93240, NM(150), SITE(137688)), NM(724), SITE(137689)))) {
return undefined;
}
Value k_93243 = ({ const Value t212169 = a2_93241; ({ const Value t212170[] = {TX(50)}; invoke(t212169, NM(17), SITE(137690), t212170, uint32_t(1)); }); });
Value d_93244 = ({ const Value t212171 = G.limbs_4217; ({ const Value t212172[] = {k_93243}; invoke(t212171, NM(203), SITE(137691), t212172, uint32_t(1)); }); });
if (!truthy(d_93244)) {
{
Value n3_93248 = lengthOf(a2_93241, SITE(137692)); Value L3_93249 = Value(array()); Value Q6_93250 = Value(array()); Value u_93251 = ({ const Value t212173 = a2_93241; ({ const Value t212174[] = {Value(function(w15768, "", 2, {a2_93241, n3_93248}, 2))}; invoke(t212173, NM(16), SITE(137693), t212174, uint32_t(1)); }); });
(void)({ const Value t212175 = a2_93241; ({ const Value t212176[] = {Value(function(w15769, "", 2, {L3_93249, u_93251, Q6_93250}, 2))}; invoke(t212175, NM(21), SITE(137694), t212176, uint32_t(1)); }); });
Value e_93252 = element(a2_93241, (num(n3_93248) - 1.0)); Value b_93253 = element(a2_93241, 0.0);
(void)({ const Value t212177 = G.limbs_4217; ({ const Value t212178[] = {k_93243, (d_93244 = ({ const Value t212179[] = {({ Arr* t212180 = array(4); spread(t212180, L3_93249); t212180->push(listed({({ Value t212182 = element(e_93252, 0.0); add(t212182, Value(({ Value t212181 = element(element(u_93251, (num(n3_93248) - 1.0)), 0.0); (num(t212181) * num(element(e_93252, 2.0))); }))); }), ({ Value t212184 = element(e_93252, 1.0); add(t212184, Value(({ Value t212183 = element(element(u_93251, (num(n3_93248) - 1.0)), 1.0); (num(t212183) * num(element(e_93252, 2.0))); }))); })})); spread(t212180, Q6_93250); t212180->push(listed({Value(({ Value t212186 = element(b_93253, 0.0); (num(t212186) - ({ Value t212185 = element(element(u_93251, 0.0), 0.0); (num(t212185) * num(element(b_93253, 2.0))); })); })), Value(({ Value t212188 = element(b_93253, 1.0); (num(t212188) - ({ Value t212187 = element(element(u_93251, 0.0), 1.0); (num(t212187) * num(element(b_93253, 2.0))); })); }))})); Value{t212180}; }), Value(true)}; call(G.curve3_4198, undefined, t212179, uint32_t(2)); }))}; invoke(t212177, NM(206), SITE(137695), t212178, uint32_t(2)); }); });
}
}
Value Y_93245 = ({ const Value t212189 = a2_93241; ({ const Value t212190[] = {Value(function(w15770, "", 1, {}, 2))}; invoke(t212189, NM(16), SITE(137696), t212190, uint32_t(1)); }); }); double y02_93246 = (num(({ const Value t212191 = global(NM(14), SITE(137697)); ({ Arr* t212192 = array(1); spread(t212192, Y_93245); const Value t212192r = invoke(t212191, NM(257), SITE(137698), t212192->a, uint32_t(t212192->n)); keep(t212192); t212192r; }); })) - 8.0); double y12_93247 = num(add(({ const Value t212193 = global(NM(14), SITE(137699)); ({ Arr* t212194 = array(1); spread(t212194, Y_93245); const Value t212194r = invoke(t212193, NM(256), SITE(137700), t212194->a, uint32_t(t212194->n)); keep(t212194); t212194r; }); }), Value(8.0)));
(void)({ const Value t212195 = P16_93240; ({ const Value t212196[] = {d_93244, col_93242}; invoke(t212195, NM(135), SITE(137701), t212196, uint32_t(2)); }); });
(void)({ const Value t212197 = P16_93240; ({ const Value t212198[] = {d_93244, Value(y02_93246), Value(y12_93247), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.55), TX(260), Value(0.1)}), listed({Value(0.8), TX(281), Value(0.03)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t212197, NM(1871), SITE(137702), t212198, uint32_t(4)); }); });
(void)({ const Value t212199 = P16_93240; ({ const Value t212200[] = {d_93244, Value(0.4), TX(260), Value(0.6)}; invoke(t212199, NM(574), SITE(137703), t212200, uint32_t(4)); }); });
return undefined;
}
// draw 127574
Value w15788(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93393 = c[0]; 
Value c2_93394 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t213291[] = {P16_93393, Value(6.0), Value(23.0)}; call(G.stalks_4214, undefined, t213291, uint32_t(3)); });
for (Walk t213292(listed({Value((-1.0)), Value(1.0)})); t213292.next();) { Value k_93395 = t213292.now();
(void)({ const Value t213293[] = {P16_93393, listed({listed({Value((num(k_93395) * 5.0)), Value(0.6)}), listed({Value((num(k_93395) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_93394}; call(G.spoke2_4212, undefined, t213293, uint32_t(5)); });
}
(void)({ const Value t213294[] = {P16_93393, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_93394}; call(G.spoke2_4212, undefined, t213294, uint32_t(5)); });
(void)({ const Value t213295[] = {P16_93393, Value(18.2), Value(3.5), c2_93394}; call(G.rim2_4211, undefined, t213295, uint32_t(4)); });
(void)({ const Value t213296 = P16_93393; ({ const Value t213297[] = {({ const Value t213298[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov3_4204, undefined, t213298, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t213296, NM(210), SITE(138077), t213297, uint32_t(4)); }); });
(void)({ const Value t213299 = P16_93393; ({ const Value t213300[] = {({ const Value t213301[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov3_4204, undefined, t213301, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t213299, NM(208), SITE(138078), t213300, uint32_t(2)); }); });
(void)({ const Value t213302 = P16_93393; ({ const Value t213303[] = {({ const Value t213304[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov3_4204, undefined, t213304, uint32_t(3)); }), Value(0.5), TX(260), Value(0.8)}; invoke(t213302, NM(210), SITE(138079), t213303, uint32_t(4)); }); });
(void)({ const Value t213305 = P16_93393; ({ const Value t213306[] = {({ const Value t213307[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov3_4204, undefined, t213307, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t213305, NM(271), SITE(138080), t213306, uint32_t(4)); }); });
(void)({ const Value t213308 = P16_93393; ({ const Value t213309[] = {({ const Value t213310[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov3_4204, undefined, t213310, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t213308, NM(208), SITE(138081), t213309, uint32_t(2)); }); });
(void)({ const Value t213311 = P16_93393; ({ const Value t213312[] = {({ const Value t213313[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov3_4204, undefined, t213313, uint32_t(3)); }), Value(0.3), TX(2636), Value(0.8)}; invoke(t213311, NM(210), SITE(138082), t213312, uint32_t(4)); }); });
{ double i_93396 = 0.0;
for (; (i_93396 < 6.0); (i_93396 = (i_93396 + 1.0))) {
{
double a2_93397 = (((i_93396 * M_PI) / 3.0) + 0.5);
(void)({ const Value t213315 = P16_93393; ({ const Value t213316[] = {({ const Value t213317[] = {({ const Value t213318[] = {Value((std::cos(a2_93397) * 7.3))}; call(G.R_4196, undefined, t213318, uint32_t(1)); }), ({ const Value t213319[] = {Value((0.4 + (std::sin(a2_93397) * 5.4)))}; call(G.R_4196, undefined, t213319, uint32_t(1)); }), Value(0.45)}; call(G.ov3_4204, undefined, t213317, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t213315, NM(208), SITE(138083), t213316, uint32_t(2)); }); });
}
} }
return undefined;
}
// bonnet 129251
Value w15847(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93661 = c[0]; 
Value f3_93662 = ({ const Value t216695[] = {TX(11112)}; call(G.half2_4200, undefined, t216695, uint32_t(1)); });
(void)({ const Value t216696 = P16_93661; ({ const Value t216697[] = {f3_93662, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t216696, NM(208), SITE(139199), t216697, uint32_t(2)); }); });
(void)({ const Value t216698 = P16_93661; ({ const Value t216699[] = {f3_93662, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t216698, NM(271), SITE(139200), t216699, uint32_t(4)); }); });
(void)({ const Value t216700 = P16_93661; ({ const Value t216701[] = {({ const Value t216702[] = {TX(11113)}; call(G.arch2_4201, undefined, t216702, uint32_t(1)); }), Value(1.0), TX(404), Value(1.0)}; invoke(t216700, NM(210), SITE(139201), t216701, uint32_t(4)); }); });
(void)({ const Value t216703 = P16_93661; ({ const Value t216704[] = {({ const Value t216705[] = {TX(11114)}; call(G.arch2_4201, undefined, t216705, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t216703, NM(210), SITE(139202), t216704, uint32_t(4)); }); });
return undefined;
}
// dash 131367
Value w15955(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94234 = c[0]; 
(void)({ const Value t220250[] = {P16_94234, TX(11874), Value((-28.0)), Value((-15.8))}; call(G.lid3_4297, undefined, t220250, uint32_t(4)); });
(void)({ const Value t220251 = P16_94234; ({ const Value t220252[] = {TX(11875), Value(0.5), TX(260), Value(0.8)}; invoke(t220251, NM(210), SITE(140617), t220252, uint32_t(4)); }); });
(void)({ const Value t220253 = P16_94234; ({ const Value t220254[] = {TX(11876), Value(0.5), TX(260), Value(0.7)}; invoke(t220253, NM(210), SITE(140618), t220254, uint32_t(4)); }); });
Value c2_94235 = TX(11877);
(void)({ const Value t220255 = P16_94234; ({ const Value t220256[] = {c2_94235, TX(260)}; invoke(t220255, NM(208), SITE(140619), t220256, uint32_t(2)); }); });
(void)({ const Value t220257 = P16_94234; ({ const Value t220258[] = {c2_94235, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(260)})})}; invoke(t220257, NM(271), SITE(140620), t220258, uint32_t(4)); }); });
(void)({ const Value t220259 = P16_94234; ({ const Value t220260[] = {c2_94235, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t220259, NM(210), SITE(140621), t220260, uint32_t(4)); }); });
(void)({ const Value t220261 = P16_94234; ({ const Value t220262[] = {TX(11878), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t220261, NM(208), SITE(140622), t220262, uint32_t(2)); }); });
(void)({ const Value t220263 = P16_94234; ({ const Value t220264[] = {TX(11879), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t220263, NM(208), SITE(140623), t220264, uint32_t(2)); }); });
(void)({ const Value t220265 = P16_94234; ({ const Value t220266[] = {TX(11880), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t220265, NM(210), SITE(140624), t220266, uint32_t(4)); }); });
(void)({ const Value t220267 = P16_94234; ({ const Value t220268[] = {({ const Value t220269[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_4285, undefined, t220269, uint32_t(5)); }), TX(260)}; invoke(t220267, NM(208), SITE(140625), t220268, uint32_t(2)); }); });
(void)({ const Value t220270 = P16_94234; ({ const Value t220271[] = {({ const Value t220272[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_4285, undefined, t220272, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t220270, NM(271), SITE(140626), t220271, uint32_t(4)); }); });
(void)({ const Value t220273 = P16_94234; ({ const Value t220274[] = {({ const Value t220275[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_4286, undefined, t220275, uint32_t(3)); }), TX(2636)}; invoke(t220273, NM(208), SITE(140627), t220274, uint32_t(2)); }); });
(void)({ const Value t220276 = P16_94234; ({ const Value t220277[] = {({ const Value t220278[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_4286, undefined, t220278, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t220276, NM(208), SITE(140628), t220277, uint32_t(2)); }); });
for (Walk t220279(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t220279.next();) { Value x_94236 = t220279.now();
(void)({ const Value t220280 = P16_94234; ({ const Value t220281[] = {({ const Value t220282[] = {Value((num(x_94236) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_4285, undefined, t220282, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t220280, NM(208), SITE(140629), t220281, uint32_t(2)); }); });
}
(void)({ const Value t220283[] = {P16_94234, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_4294, undefined, t220283, uint32_t(6)); });
(void)({ const Value t220284[] = {P16_94234, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent5_4294, undefined, t220284, uint32_t(6)); });
(void)({ const Value t220285[] = {P16_94234, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_4294, undefined, t220285, uint32_t(6)); });
(void)({ const Value t220286 = P16_94234; ({ const Value t220287[] = {({ const Value t220288[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_4285, undefined, t220288, uint32_t(5)); }), TX(260)}; invoke(t220286, NM(208), SITE(140630), t220287, uint32_t(2)); }); });
{ double i_94237 = 0.0;
for (; (i_94237 < 6.0); (i_94237 = (i_94237 + 1.0))) {
(void)({ const Value t220290 = P16_94234; ({ const Value t220291[] = {({ const Value t220292[] = {Value(((-56.0) + (i_94237 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_4285, undefined, t220292, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t220290, NM(208), SITE(140631), t220291, uint32_t(2)); }); });
} }
(void)({ const Value t220293 = P16_94234; ({ const Value t220294[] = {({ const Value t220295[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_4285, undefined, t220295, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t220293, NM(208), SITE(140632), t220294, uint32_t(2)); }); });
(void)({ const Value t220296 = P16_94234; ({ const Value t220297[] = {({ const Value t220298[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_4286, undefined, t220298, uint32_t(3)); }), TX(2636)}; invoke(t220296, NM(208), SITE(140633), t220297, uint32_t(2)); }); });
(void)({ const Value t220299 = P16_94234; ({ const Value t220300[] = {({ const Value t220301[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_4285, undefined, t220301, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t220299, NM(208), SITE(140634), t220300, uint32_t(2)); }); });
(void)({ const Value t220302[] = {P16_94234, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent5_4294, undefined, t220302, uint32_t(6)); });
(void)({ const Value t220303 = P16_94234; ({ const Value t220304[] = {TX(11881), Value(0.5), TX(260), Value(0.7)}; invoke(t220303, NM(210), SITE(140635), t220304, uint32_t(4)); }); });
(void)({ const Value t220305[] = {P16_94234, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_4298, undefined, t220305, uint32_t(5)); });
return undefined;
}
// bonnet 133280
Value w16032(const Call& c) { (void)c;     Value P16_94731 = c[0]; 
Value N8_94732 = TX(12511); Value T5_94733 = ({ const Value t223468 = N8_94732; ({ const Value t223469[] = {Value(0.0), Value((-2.0))}; invoke(t223468, NM(237), SITE(141868), t223469, uint32_t(2)); }); });
(void)({ const Value t223470 = P16_94731; ({ const Value t223471[] = {N8_94732, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.55), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t223470, NM(271), SITE(141869), t223471, uint32_t(4)); }); });
(void)({ const Value t223472 = P16_94731; ({ const Value t223473[] = {T5_94733, Value(0.4), TX(2593), Value(0.6)}; invoke(t223472, NM(210), SITE(141870), t223473, uint32_t(4)); }); });
(void)({ const Value t223474 = P16_94731; ({ const Value t223475[] = {TX(12512), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(307), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t223474, NM(271), SITE(141871), t223475, uint32_t(4)); }); });
(void)({ const Value t223476 = P16_94731; ({ const Value t223477[] = {TX(12513), Value(0.8), TX(373), Value(0.4)}; invoke(t223476, NM(210), SITE(141872), t223477, uint32_t(4)); }); });
for (Walk t223478(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t223478.next();) { const Value t223479 = listOf(t223478.now()); Value a2_94734 = element(t223479, 0.0); Value b_94735 = element(t223479, 1.0);
{ double i_94736 = 0.0;
for (; (i_94736 < 5.0); (i_94736 = (i_94736 + 1.0))) {
(void)({ const Value t223481 = P16_94731; ({ const Value t223482[] = {glue({TX(278), Value((num(a2_94734) - (6.0 * num(b_94735)))), TX(1), Value(((-12.4) - (i_94736 * 0.7))), TX(259), add(a2_94734, Value((9.0 * num(b_94735)))), TX(1), Value(((-12.6) - (i_94736 * 0.7)))}), Value(0.35), TX(373), Value(0.85)}; invoke(t223481, NM(210), SITE(141873), t223482, uint32_t(4)); }); });
} }
}
for (Walk t223483(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t223483.next();) { Value x_94737 = t223483.now();
(void)({ const Value t223484 = P16_94731; ({ const Value t223485[] = {glue({TX(278), x_94737, TX(12514), Value((num(x_94737) - 19.0)), TX(12515)}), Value(0.7), TX(2636), Value(0.95)}; invoke(t223484, NM(210), SITE(141874), t223485, uint32_t(4)); }); });
}
return undefined;
}
// rear 134309
Value w16064(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95019 = c[0]; 
(void)({ const Value t225226 = P16_95019; ({ const Value t225227[] = {({ const Value t225228[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_4205, undefined, t225228, uint32_t(4)); }), TX(260)}; invoke(t225226, NM(208), SITE(142563), t225227, uint32_t(2)); }); });
(void)({ const Value t225229 = P16_95019; ({ const Value t225230[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t225229, NM(723), SITE(142564), t225230, uint32_t(3)); }); });
(void)({ const Value t225231[] = {P16_95019, ({ const Value t225232[] = {G.E45r_4342}; call(G.half2_4200, undefined, t225232, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_4207, undefined, t225231, uint32_t(6)); });
Value T5_95020 = ({ const Value t225233[] = {TX(12847)}; call(G.half2_4200, undefined, t225233, uint32_t(1)); });
(void)({ const Value t225234 = P16_95019; ({ const Value t225235[] = {T5_95020, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t225234, NM(208), SITE(142565), t225235, uint32_t(2)); }); });
(void)({ const Value t225236 = P16_95019; ({ const Value t225237[] = {T5_95020, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t225236, NM(271), SITE(142566), t225237, uint32_t(4)); }); });
(void)({ const Value t225238 = P16_95019; ({ const Value t225239[] = {({ const Value t225240[] = {TX(12848)}; call(G.shut_4202, undefined, t225240, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(373), Value(0.2)}), listed({Value(0.6), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t225238, NM(1871), SITE(142567), t225239, uint32_t(4)); }); });
(void)({ const Value t225241 = P16_95019; ({ const Value t225242[] = {({ const Value t225243[] = {TX(12849)}; call(G.shut_4202, undefined, t225243, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(307), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t225241, NM(1871), SITE(142568), t225242, uint32_t(4)); }); });
(void)({ const Value t225244 = P16_95019; ({ const Value t225245[] = {({ const Value t225246[] = {TX(12850)}; call(G.run4_4203, undefined, t225246, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.6)}; invoke(t225244, NM(574), SITE(142569), t225245, uint32_t(4)); }); });
(void)({ const Value t225247 = P16_95019; ({ const Value t225248[] = {({ const Value t225249[] = {TX(12851)}; call(G.half2_4200, undefined, t225249, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t225247, NM(208), SITE(142570), t225248, uint32_t(2)); }); });
(void)({ const Value t225250 = P16_95019; ({ const Value t225251[] = {({ const Value t225252[] = {TX(12852)}; call(G.half2_4200, undefined, t225252, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(366)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t225250, NM(271), SITE(142571), t225251, uint32_t(4)); }); });
Value l_95021 = ({ const Value t225253[] = {TX(12853)}; call(G.half2_4200, undefined, t225253, uint32_t(1)); });
(void)({ const Value t225254 = P16_95019; ({ const Value t225255[] = {l_95021, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t225254, NM(271), SITE(142572), t225255, uint32_t(4)); }); });
(void)({ const Value t225256 = P16_95019; ({ const Value t225257[] = {({ const Value t225258[] = {TX(12854)}; call(G.run4_4203, undefined, t225258, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.55)}; invoke(t225256, NM(210), SITE(142573), t225257, uint32_t(4)); }); });
(void)({ const Value t225259 = P16_95019; ({ const Value t225260[] = {({ const Value t225261[] = {TX(12855)}; call(G.shut_4202, undefined, t225261, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t225259, NM(135), SITE(142574), t225260, uint32_t(2)); }); });
for (Walk t225262(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t225262.next();) { Value y_95026 = t225262.now();
(void)({ const Value t225263 = P16_95019; ({ const Value t225264[] = {glue({TX(12856), y_95026, TX(12857)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t225263, NM(574), SITE(142575), t225264, uint32_t(4)); }); });
}
Value lip_95022 = ({ const Value t225265[] = {TX(12858)}; call(G.half2_4200, undefined, t225265, uint32_t(1)); });
(void)({ const Value t225266 = P16_95019; ({ const Value t225267[] = {lip_95022}; invoke(t225266, NM(208), SITE(142576), t225267, uint32_t(1)); }); });
(void)({ const Value t225268 = P16_95019; ({ const Value t225269[] = {lip_95022, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.5), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t225268, NM(271), SITE(142577), t225269, uint32_t(4)); }); });
(void)({ const Value t225270 = P16_95019; ({ const Value t225271[] = {({ const Value t225272[] = {TX(12859)}; call(G.arch2_4201, undefined, t225272, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.8)}; invoke(t225270, NM(210), SITE(142578), t225271, uint32_t(4)); }); });
(void)({ const Value t225273 = P16_95019; ({ const Value t225274[] = {({ const Value t225275[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box6_4205, undefined, t225275, uint32_t(5)); }), TX(260), Value(0.7)}; invoke(t225273, NM(135), SITE(142579), t225274, uint32_t(3)); }); });
(void)({ const Value t225276 = P16_95019; ({ const Value t225277[] = {TX(379), ({ const Value t225278[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box6_4205, undefined, t225278, uint32_t(5)); }), TX(9022)}; invoke(t225276, NM(292), SITE(142580), t225277, uint32_t(3)); }); });
Value h4_95023 = ({ const Value t225279[] = {TX(12860)}; call(G.half2_4200, undefined, t225279, uint32_t(1)); });
(void)({ const Value t225280 = P16_95019; ({ const Value t225281[] = {h4_95023, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(307), Value(0.14)}), listed({Value(0.5), TX(373), Value(0.06)}), listed({Value(1.0), TX(1867), Value(0.6)})})}; invoke(t225280, NM(271), SITE(142581), t225281, uint32_t(4)); }); });
(void)({ const Value t225282 = P16_95019; ({ const Value t225283[] = {({ const Value t225284[] = {TX(12861)}; call(G.arch2_4201, undefined, t225284, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t225282, NM(210), SITE(142582), t225283, uint32_t(4)); }); });
for (Walk t225285(listed({listed({Value(55.6), Value(71.6), TX(47)}), listed({Value(40.0), Value(72.6), TX(1954)})})); t225285.next();) { const Value t225286 = listOf(t225285.now()); Value x_95027 = element(t225286, 0.0); Value y_95028 = element(t225286, 1.0); Value k_95029 = element(t225286, 2.0);
{
(void)({ const Value t225287 = P16_95019; ({ const Value t225288[] = {({ const Value t225289[] = {x_95027, y_95028, Value(7.0)}; call(G.ov3_4204, undefined, t225289, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t225287, NM(135), SITE(142583), t225288, uint32_t(2)); }); });
(void)({ const Value t225290 = P16_95019; ({ const Value t225291[] = {TX(210), ({ const Value t225292[] = {x_95027, y_95028, Value(5.9)}; call(G.ov3_4204, undefined, t225292, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t225290, NM(292), SITE(142584), t225291, uint32_t(3)); }); });
if (equal(k_95029, TX(47))) {
(void)({ const Value t225293 = P16_95019; ({ const Value t225294[] = {TX(4977), ({ const Value t225295[] = {x_95027, y_95028, Value(3.5)}; call(G.ov3_4204, undefined, t225295, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t225293, NM(292), SITE(142585), t225294, uint32_t(3)); }); });
} else {
(void)({ const Value t225296 = P16_95019; ({ const Value t225297[] = {TX(1954), ({ const Value t225298[] = {x_95027, y_95028, Value(3.2)}; call(G.ov3_4204, undefined, t225298, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t225296, NM(292), SITE(142586), t225297, uint32_t(3)); }); });
}
(void)({ const Value t225299 = P16_95019; ({ const Value t225300[] = {({ const Value t225301[] = {x_95027, y_95028, Value(4.2)}; call(G.ov3_4204, undefined, t225301, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t225299, NM(574), SITE(142587), t225300, uint32_t(4)); }); });
(void)({ const Value t225302 = P16_95019; ({ const Value t225303[] = {({ const Value t225304[] = {x_95027, y_95028, Value(5.9)}; call(G.ov3_4204, undefined, t225304, uint32_t(3)); }), Value((num(y_95028) - 6.0)), add(y_95028, Value(6.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.55), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t225302, NM(1871), SITE(142588), t225303, uint32_t(4)); }); });
(void)({ const Value t225305 = P16_95019; ({ const Value t225306[] = {({ const Value t225307[] = {Value((num(x_95027) - 1.8)), add(y_95028, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov3_4204, undefined, t225307, uint32_t(4)); }), TX(281), Value(0.4)}; invoke(t225305, NM(135), SITE(142589), t225306, uint32_t(3)); }); });
}
}
(void)({ const Value t225308 = P16_95019; ({ const Value t225309[] = {({ const Value t225310[] = {TX(12862)}; call(G.run4_4203, undefined, t225310, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.6)}; invoke(t225308, NM(210), SITE(142590), t225309, uint32_t(4)); }); });
(void)({ const Value t225311 = P16_95019; ({ const Value t225312[] = {({ const Value t225313[] = {TX(12863)}; call(G.run4_4203, undefined, t225313, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.6)}; invoke(t225311, NM(210), SITE(142591), t225312, uint32_t(4)); }); });
Value M7_95024 = ({ const Value t225314[] = {TX(12864)}; call(G.half2_4200, undefined, t225314, uint32_t(1)); });
(void)({ const Value t225315 = P16_95019; ({ const Value t225316[] = {M7_95024, TX(260)}; invoke(t225315, NM(208), SITE(142592), t225316, uint32_t(2)); }); });
(void)({ const Value t225317 = P16_95019; ({ const Value t225318[] = {M7_95024, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t225317, NM(271), SITE(142593), t225318, uint32_t(4)); }); });
(void)({ const Value t225319 = P16_95019; ({ const Value t225320[] = {({ const Value t225321[] = {TX(12865)}; call(G.arch2_4201, undefined, t225321, uint32_t(1)); }), Value(0.8), TX(307), Value(0.3)}; invoke(t225319, NM(210), SITE(142594), t225320, uint32_t(4)); }); });
(void)({ const Value t225322 = P16_95019; ({ const Value t225323[] = {({ const Value t225324[] = {TX(12866)}; call(G.arch2_4201, undefined, t225324, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.9)}; invoke(t225322, NM(210), SITE(142595), t225323, uint32_t(4)); }); });
{ double y_95030 = 31.0;
for (; (y_95030 < 53.0); (void)(y_95030 = (y_95030 + 1.7))) {
{
double w_95031 = ((y_95030 < 42.0) ? (60.0 - ((y_95030 - 31.0) * 0.42)) : (55.0 - ((y_95030 - 42.0) * 2.1)));
if ((w_95031 > 27.0)) {
(void)({ const Value t225326 = P16_95019; ({ const Value t225327[] = {glue({TX(12867), Value(y_95030), TX(9447), Value(Jround(w_95031))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t225326, NM(574), SITE(142596), t225327, uint32_t(4)); }); });
}
}
} }
{ double x_95032 = 29.0;
for (; (x_95032 < 58.0); (void)(x_95032 = (x_95032 + 2.2))) {
(void)({ const Value t225329 = P16_95019; ({ const Value t225330[] = {glue({TX(278), Value(x_95032), TX(12868), Value(Jround(((x_95032 < 44.0) ? 51.0 : (50.0 - ((x_95032 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t225329, NM(574), SITE(142597), t225330, uint32_t(4)); }); });
} }
(void)({ const Value t225331 = P16_95019; ({ const Value t225332[] = {TX(12869), ({ const Value t225333[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_4205, undefined, t225333, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t225331, NM(292), SITE(142598), t225332, uint32_t(3)); }); });
(void)({ const Value t225334 = P16_95019; ({ const Value t225335[] = {TX(12869), ({ const Value t225336[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_4205, undefined, t225336, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t225334, NM(292), SITE(142599), t225335, uint32_t(3)); }); });
(void)({ const Value t225337 = P16_95019; ({ const Value t225338[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t225337, NM(635), SITE(142600), t225338, uint32_t(4)); }); });
Value D10_95025 = ({ const Value t225339[] = {TX(12870)}; call(G.half2_4200, undefined, t225339, uint32_t(1)); });
(void)({ const Value t225340 = P16_95019; ({ const Value t225341[] = {D10_95025, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t225340, NM(271), SITE(142601), t225341, uint32_t(4)); }); });
(void)({ const Value t225342 = P16_95019; ({ const Value t225343[] = {({ const Value t225344[] = {TX(12870)}; call(G.half2_4200, undefined, t225344, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.8)}; invoke(t225342, NM(210), SITE(142602), t225343, uint32_t(4)); }); });
for (Walk t225345(listed({Value(18.0), Value(32.0), Value(46.0)})); t225345.next();) { Value x_95033 = t225345.now();
(void)({ const Value t225346 = P16_95019; ({ const Value t225347[] = {glue({TX(278), x_95033, TX(12871), Value((num(x_95033) - 0.6)), TX(1), Value((less(x_95033, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t225346, NM(574), SITE(142603), t225347, uint32_t(4)); }); });
}
(void)({ const Value t225348 = P16_95019; ({ const Value t225349[] = {({ const Value t225350[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box6_4205, undefined, t225350, uint32_t(5)); }), TX(260)}; invoke(t225348, NM(208), SITE(142604), t225349, uint32_t(2)); }); });
(void)({ const Value t225351 = P16_95019; ({ const Value t225352[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t225351, NM(901), SITE(142605), t225352, uint32_t(5)); }); });
(void)({ const Value t225353 = P16_95019; ({ const Value t225354[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t225353, NM(901), SITE(142606), t225354, uint32_t(5)); }); });
(void)({ const Value t225355 = P16_95019; ({ const Value t225356[] = {({ const Value t225357[] = {TX(12872)}; call(G.half2_4200, undefined, t225357, uint32_t(1)); }), TX(260), Value(0.85)}; invoke(t225355, NM(208), SITE(142607), t225356, uint32_t(3)); }); });
(void)({ const Value t225358 = P16_95019; ({ const Value t225359[] = {({ const Value t225360[] = {TX(12873)}; call(G.run4_4203, undefined, t225360, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t225358, NM(574), SITE(142608), t225359, uint32_t(4)); }); });
return undefined;
}
// function 134726
Value w16080(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_95089 = c.fn->held_()[0];   
Value f3_95091 = ({ const Value t226146[] = {TX(13029)}; call(G.shut_4202, undefined, t226146, uint32_t(1)); });
(void)({ const Value t226147 = P16_95089; ({ const Value t226148[] = {f3_95091}; invoke(t226147, NM(135), SITE(142879), t226148, uint32_t(1)); }); });
(void)({ const Value t226149 = P16_95089; ({ const Value t226150[] = {f3_95091, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(1.0), TX(373), Value(0.12)})})}; invoke(t226149, NM(1871), SITE(142880), t226150, uint32_t(4)); }); });
return undefined;
}
// raise 136205
Value w16140(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95486 = c[0]; Value d_95487 = c[1]; Value y02_95488 = c[2]; Value y12_95489 = c[3]; Value t228938 = c[4]; if (t228938.undef()) t228938 = Value(0.1); Value a2_95490 = t228938; 
if (truthy(get(get(P16_95486, NM(150), SITE(143856)), NM(414), SITE(143857)))) {
{
if (equal(({ Value t228940; t228940 = ({ const Value t228941 = G.lane2_4384; if (t228941.none()) goto L228939; get(t228941, NM(253), SITE(143858)); }); L228939: t228940; }), d_95487)) {
(void)({ const Value t228942[] = {P16_95486, get(G.lane2_4384, NM(260), SITE(143859)), get(G.lane2_4384, NM(261), SITE(143860)), get(G.lane2_4384, NM(262), SITE(143861)), get(G.lane2_4384, NM(263), SITE(143862)), Value((0.4 + (num(a2_95490) * 14.0))), Value(17.0), made(SHAPE(2151), {get(G.lane2_4384, NM(1865), SITE(143863))})}; call(G.swell_4371, undefined, t228942, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t228943 = P16_95486; ({ const Value t228944[] = {d_95487, y02_95488, y12_95489, (truthy(({ const Value t228945[] = {P16_95486}; call(G.pale_4375, undefined, t228945, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(281), Value((num(a2_95490) * 2.4))}), listed({Value(1.0), TX(281), a2_95490})}) : listed({listed({Value(0.0), TX(281), a2_95490}), listed({Value(1.0), TX(281), Value((num(a2_95490) * 0.5))})}))}; invoke(t228943, NM(271), SITE(143864), t228944, uint32_t(4)); }); });
return undefined;
}
// draw 136285
Value w16155(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95577 = c[0]; Value L3_95578 = c[1]; Value X_95579 = c[2]; 
const Value t229106 = listOf(({ const Value t229105[] = {P16_95577, L3_95578, X_95579, made(SHAPE(2155), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_4374, undefined, t229105, uint32_t(4)); })); Value x_95580 = element(t229106, 0.0); Value y_95581 = element(t229106, 1.0);
(void)({ const Value t229107[] = {P16_95577, ({ const Value t229108[] = {Value((num(x_95580) * 0.8)), Value(0.0), Value((num(x_95580) * 0.62)), y_95581}; call(G.between4_4385, undefined, t229108, uint32_t(4)); }), Value(0.0), y_95581, Value(0.05)}; call(G.raise_4377, undefined, t229107, uint32_t(5)); });
(void)({ const Value t229109[] = {P16_95577, ({ const Value t229110[] = {Value((num(x_95580) * 0.8)), Value(0.0), Value((num(x_95580) * 0.62)), y_95581, Value((-2.0))}; call(G.two7_4383, undefined, t229110, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_4376, undefined, t229109, uint32_t(4)); });
(void)({ const Value t229111[] = {P16_95577, ({ const Value t229112[] = {Value((num(x_95580) * 0.86)), Value(0.0), Value((num(x_95580) * 0.68)), y_95581, Value((-2.0))}; call(G.two7_4383, undefined, t229112, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim13_4373, undefined, t229111, uint32_t(4)); });
(void)({ const Value t229113[] = {P16_95577, ({ const Value t229114[] = {Value((num(x_95580) * 1.32)), Value(0.0), Value((num(x_95580) * 1.24)), Value((num(y_95581) - 6.0)), Value(3.0)}; call(G.two7_4383, undefined, t229114, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4376, undefined, t229113, uint32_t(4)); });
(void)({ const Value t229115[] = {P16_95577, Value((num(x_95580) * 1.36)), Value((num(x_95580) * 1.3)), Value(0.0), add(L3_95578, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(2151), {Value(3.0)})}; call(G.wing2_4372, undefined, t229115, uint32_t(8)); });
(void)({ const Value t229116[] = {P16_95577, Value((num(x_95580) * 0.34)), Value(3.0)}; call(G.jets_4382, undefined, t229116, uint32_t(3)); });
return undefined;
}
// function 136564
Value w16193(const Call& c) { (void)c;   const Value X_95763 = c.fn->held_()[0]; const Value L3_95762 = c.fn->held_()[1];  const Value t229594 = listOf(c[0]); Value x_95771 = element(t229594, 0.0); Value d_95772 = element(t229594, 1.0); 
return listed({Value(Jmin(num(x_95771), (num(({ const Value t229595[] = {Value((num(L3_95762) - num(d_95772)))}; call(X_95763, undefined, t229595, uint32_t(1)); })) * 0.97))), Value((num(L3_95762) - num(d_95772)))});
}
// function 136891
Value w16254(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_96019 = c.fn->held_()[0]; const Value top3_96015 = c.fn->held_()[1]; const Value H6_96018 = c.fn->held_()[2];  Value z_96021 = c[0]; Value i_96022 = c[1]; 
return ({ const Value t230033[] = {element(W9_96019, i_96022), Value((num(({ const Value t230034[] = {z_96021}; call(top3_96015, undefined, t230034, uint32_t(1)); })) - 7.0)), ({ Value t230036 = ({ const Value t230035[] = {z_96021}; call(top3_96015, undefined, t230035, uint32_t(1)); }); add(t230036, element(H6_96018, i_96022)); }), z_96021, Value(0.32)}; call(G.rounded_4401, undefined, t230033, uint32_t(5)); });
}
// turn6 136899
Value f16258(double a3_96041, Value b2_96042, Value z_96043, Value d_96034, double C6_96035, double S37_96036) { 
return listed({Value((num(d_96034) * ((26.0 + (a3_96041 * C6_96035)) + (num(b2_96042) * S37_96036)))), Value(((101.0 - (a3_96041 * S37_96036)) + (num(b2_96042) * C6_96035))), z_96043});
}
// function 136963
Value w16270(const Call& c) { Globals& G = *now_; (void)c;   const double y_96086 = num(c.fn->held_()[0]);  const Value t230150 = listOf(c[0]); Value u_96117 = element(t230150, 0.0); 
return ({ const Value t230151[] = {Value(14.0), Value((y_96086 + 74.0)), Value((y_96086 + 95.0)), Value(f16266(u_96117)), Value(0.35)}; call(G.rounded_4401, undefined, t230151, uint32_t(5)); });
}
// carries 137063
Value w16276(const Call& c) { Globals& G = *now_; (void)c;     Value o_96131 = c[0]; Value land2_96132 = c[1]; 
return (truthy(({ const Value t230171 = ({ const Value t230169 = ({ const Value t230168 = ({ const bool t230167 = (!equal(get(o_96131, NM(87), SITE(144168)), TX(1509)) || !equal(land2_96132, TX(97))); t230167 ? Value(t230167) : get(o_96131, NM(724), SITE(144169)); }); truthy(t230168) ? t230168 : get(o_96131, NM(710), SITE(144170)); }); truthy(t230169) ? t230169 : get(o_96131, NM(1599), SITE(144171)); }); truthy(t230171) ? t230171 : Value(({ Value t230170 = get(o_96131, NM(50), SITE(144172)); equal(t230170, ({ 0.0; undefined; })); })); })) ? null : (truthy(get(o_96131, NM(113), SITE(144167))) ? TX(277) : ({ const Value t230166[] = {Value(std::fabs(num(get(o_96131, NM(50), SITE(144166)))))}; call(G.hauls_878, undefined, t230166, uint32_t(1)); })));
}
// function 137182
Value w16295(const Call& c) { (void)c;     Value c2_96191 = c[0]; 
return get(c2_96191, NM(34), SITE(144397));
}
// clear 137412
Value w16322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t230589 = true; set(self, NM(1316), Value(t230589), SITE(144686)); t230589; });
for (Walk t230590(listed({get(self, NM(224), SITE(144687)), get(self, NM(331), SITE(144688)), get(self, NM(788), SITE(144689)), get(self, NM(368), SITE(144690))})); t230590.next();) { Value m3_96251 = t230590.now();
(void)({ const Value t230591 = m3_96251; invoke(t230591, NM(205), SITE(144691), nullptr, uint32_t(0)); });
}
return undefined;
}
// add10 137683
Value w16354(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_96335 = c.fn->held_()[0]; const Value T5_96338 = c.fn->held_()[1]; const Value w_96340 = c.fn->held_()[2]; const Value eye4_96339 = c.fn->held_()[3]; const Value A3_96333 = c.fn->held_()[4]; const Value l_96341 = c.fn->held_()[5];  Value id_96347 = c[0]; Value X_96348 = c[1]; Value z_96349 = c[2]; Value wide4_96350 = c[3]; Value up6_96351 = c[4]; Value down5_96352 = c[5]; Value paint4_96353 = c[6]; Value still12_96354 = c[7]; 
double d2_96355 = (num(X_96348) - num(s2_96335));
if (((d2_96355 < (-5.0)) || (d2_96355 > G.FAR10_4440))) {
return undefined;
}
Value q2_96356 = ({ const Value t230959 = get(self, NM(730), SITE(145011)); ({ const Value t230960[] = {id_96347}; invoke(t230959, NM(203), SITE(145012), t230960, uint32_t(1)); }); });
if (!truthy(q2_96356)) {
(void)({ const Value t230961 = get(self, NM(730), SITE(145013)); ({ const Value t230962[] = {id_96347, (q2_96356 = made(SHAPE(2200), {Value(1000000000.0), null, z_96349}))}; invoke(t230961, NM(206), SITE(145014), t230962, uint32_t(2)); }); });
}
(void)({ Value t230964 = q2_96356; ({ const Value t230963 = get(self, NM(153), SITE(145015)); set(t230964, NM(581), t230963, SITE(145016)); t230963; }); });
(void)({ const Value t230965 = X_96348; set(q2_96356, NM(122), t230965, SITE(145017)); t230965; });
if ((std::fabs((num(z_96349) - num(get(q2_96356, NM(146), SITE(145018))))) > 0.004)) {
{
(void)({ Value t230967 = q2_96356; ({ const double t230966 = (less(z_96349, get(q2_96356, NM(146), SITE(145019)), 1) ? (-1.0) : 1.0); set(t230967, NM(80), Value(t230966), SITE(145020)); t230966; }); });
(void)({ const Value t230968 = z_96349; set(q2_96356, NM(146), t230968, SITE(145021)); t230968; });
}
}
Value p_96357 = ({ const Value t230969 = T5_96338; ({ const Value t230970[] = {X_96348, Value(object())}; invoke(t230969, NM(54), SITE(145022), t230970, uint32_t(2)); }); }); double o_96358 = (30.0 - num(z_96349));
(void)({ Value t230973 = q2_96356; ({ const Value t230972 = ({ Value t230971 = get(p_96357, NM(7), SITE(145023)); add(t230971, Value((std::cos(num(get(p_96357, NM(134), SITE(145024)))) * o_96358))); }); set(t230973, NM(7), t230972, SITE(145025)); t230972; }); });
(void)({ Value t230977 = q2_96356; ({ const Value t230976 = ({ const Value t230974 = w_96340; ({ const Value t230975[] = {X_96348}; invoke(t230974, NM(42), SITE(145026), t230975, uint32_t(1)); }); }); set(t230977, NM(8), t230976, SITE(145027)); t230976; }); });
(void)({ Value t230980 = q2_96356; ({ const Value t230979 = ({ Value t230978 = get(p_96357, NM(146), SITE(145028)); add(t230978, Value((std::sin(num(get(p_96357, NM(134), SITE(145029)))) * o_96358))); }); set(t230980, NM(4), t230979, SITE(145030)); t230979; }); });
(void)({ Value t230985 = q2_96356; ({ const double t230984 = Jmax(3.0, ({ double t230983 = ({ Value t230981 = get(q2_96356, NM(7), SITE(145031)); (num(t230981) - num(element(eye4_96339, 0.0))); }); Jhypot(t230983, ({ Value t230982 = get(q2_96356, NM(4), SITE(145032)); (num(t230982) - num(element(eye4_96339, 2.0))); })); })); set(t230985, NM(368), Value(t230984), SITE(145033)); t230984; }); });
(void)({ const Value t230986 = global(NM(51), SITE(145034)); ({ const Value t230987[] = {q2_96356, made(SHAPE(2201), {wide4_96350, up6_96351, down5_96352, paint4_96353, still12_96354})}; invoke(t230986, NM(459), SITE(145035), t230987, uint32_t(2)); }); });
({ const Value t230988 = q2_96356; const Value t230990 = get(t230988, NM(1176), SITE(145036)); const double t230991 = (num(t230990) + 1.0); set(t230988, NM(1176), Value(t230991), SITE(145037)); t230991; });
(void)({ Value t230994 = q2_96356; ({ const double t230993 = ({ double t230992 = (Jmax(num(up6_96351), num(wide4_96350)) / num(get(q2_96356, NM(368), SITE(145038)))); (t230992 * num(get(get(A3_96333, NM(795), SITE(145039)), NM(42), SITE(145040)))); }); set(t230994, NM(1883), Value(t230993), SITE(145041)); t230993; }); });
(void)({ const Value t230995 = l_96341; ({ const Value t230996[] = {q2_96356}; invoke(t230995, NM(2), SITE(145042), t230996, uint32_t(1)); }); });
return q2_96356;
}
// far 138008
Value w16393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_96587 = c[0]; Value wide4_96588 = c[1]; Value O2_96589 = c[2]; 
Value gl_96590 = get(self, NM(344), SITE(145341)); Value N8_96591 = get(get(get(self, NM(1428), SITE(145342)), NM(1733), SITE(145343)), NM(224), SITE(145344));
(void)({ const Value t231352 = gl_96590; ({ const Value t231353[] = {TX(8708), made(SHAPE(457), {Value(0.0)})}; invoke(t231352, NM(763), SITE(145345), t231353, uint32_t(2)); }); });
Box* was_96592 = box(null);

for (Walk t231354(({ const Value t231356 = ({ Arr* t231355 = array(1); spread(t231355, wide4_96588); Value{t231355}; }); ({ const Value t231357[] = {Value(function(w16395, "", 2, {}, 2))}; invoke(t231356, NM(68), SITE(145346), t231357, uint32_t(1)); }); })); t231354.next();) { Value q2_96598 = t231354.now();
{ Value n3_96599 = lengthOf(get(q2_96598, NM(472), SITE(145347)), SITE(145348));
for (; truthy(({ const double t231359 = num(n3_96599); n3_96599 = Value((t231359 - 1.0)); t231359; })); ) {
{
Value i_96600 = ({ Value t231360 = get(q2_96598, NM(472), SITE(145349)); element(t231360, n3_96599); });
if ((!truthy(({ Value t231362; t231362 = ({ const Value t231363 = i_96600; if (t231363.none()) goto L231361; get(t231363, NM(270), SITE(145350)); }); L231361: t231362; })) || !equal(get(get(i_96600, NM(270), SITE(145351)), NM(57), SITE(145352)), TX(8708)))) {
continue;
}
Value f3_96601 = ({ const Value t231364 = N8_96591; ({ const Value t231365[] = {Value(std::floor(({ Value t231366 = get(i_96600, NM(122), SITE(145353)); (num(t231366) / G.CHUNK_3783); })))}; invoke(t231364, NM(203), SITE(145354), t231365, uint32_t(1)); }); });
if (truthy(({ Value t231368; t231368 = ({ const Value t231370 = ({ const Value t231369 = f3_96601; if (t231369.none()) goto L231367; get(t231369, NM(472), SITE(145355)); }); ({ const Value t231371[] = {Value(function(w16396, "", 1, {}, 2))}; invoke(t231370, NM(56), SITE(145356), t231371, uint32_t(1)); }); }); L231367: t231368; }))) {
continue;
}
(void)f16394(q2_96598, i_96600, was_96592, gl_96590, O2_96589);
}
} }
}
for (Walk t231372(near13_96587); t231372.next();) { Value q2_96603 = t231372.now();
for (Walk t231373(get(q2_96603, NM(472), SITE(145357))); t231373.next();) { Value i_96604 = t231373.now();
if (truthy(({ const Value t231378 = ({ const Value t231377 = ({ Value t231375; t231375 = ({ const Value t231376 = i_96604; if (t231376.none()) goto L231374; get(t231376, NM(270), SITE(145358)); }); L231374: t231375; }); !truthy(t231377) ? t231377 : get(i_96604, NM(160), SITE(145359)); }); !truthy(t231378) ? t231378 : Value(equal(get(get(i_96604, NM(270), SITE(145360)), NM(57), SITE(145361)), TX(8708))); }))) {
(void)f16394(q2_96603, i_96604, was_96592, gl_96590, O2_96589);
}
}
}
(void)({ const Value t231379 = self; invoke(t231379, NM(1624), SITE(145362), nullptr, uint32_t(0)); });
return undefined;
}
// facing 141041
Value w16623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_98055 = c[0]; Value turn6_98056 = c[1]; Value who3_98057 = c[2]; 
double c2_98058 = ({ double t235481 = std::fabs(({ double t235476 = ({ Value t235474 = element(turn6_98056, 8.0); (num(t235474) * num(element(at15_98055, 0.0))); }); (t235476 + ({ Value t235475 = element(turn6_98056, 10.0); (num(t235475) * num(element(at15_98055, 2.0))); })); })); (t235481 / ({ const double t235480 = ({ double t235479 = ({ Value t235477 = element(turn6_98056, 8.0); Jhypot(num(t235477), num(element(turn6_98056, 10.0))); }); (t235479 * ({ Value t235478 = element(at15_98055, 0.0); Jhypot(num(t235478), num(element(at15_98055, 2.0))); })); }); truthy(t235480) ? t235480 : 1.0; })); });
if (!truthy(who3_98057)) {
return Value(((c2_98058 > 0.79) ? 1.0 : 0.0));
}
Value t_98059 = ({ const Value t235482 = get(get(self, NM(1124), SITE(148912)), NM(161), SITE(148913)); truthy(t235482) ? t235482 : Value(0.0); }); Value w_98060 = ({ const Value t235484 = who3_98057; Value t235483 = get(t235484, NM(3413), SITE(148914)); if (!truthy(t235483)) { t235483 = made(SHAPE(2243), {Value(0.0), Value((-9.0)), Value((-9.0))}); set(t235484, NM(3413), t235483, SITE(148915)); } t235483; }); double d_98061 = (num(t_98059) - num(get(w_98060, NM(160), SITE(148916))));
if (((d_98061 < 0.0) || (d_98061 > 0.6))) {
{
(void)({ const double t235485 = ((c2_98058 > 0.79) ? 1.0 : 0.0); set(w_98060, NM(80), Value(t235485), SITE(148917)); t235485; });
(void)({ const double t235486 = (-9.0); set(w_98060, NM(54), Value(t235486), SITE(148918)); t235486; });
}
} else {
if (truthy(d_98061)) {
{
Value to2_98062 = ((c2_98058 > 0.87) ? Value(1.0) : ((c2_98058 < 0.7) ? Value(0.0) : get(w_98060, NM(80), SITE(148919))));
if ((!equal(to2_98062, get(w_98060, NM(80), SITE(148920))) && (((((num(t_98059) - num(get(w_98060, NM(54), SITE(148921)))) > 1.2) || less(t_98059, get(w_98060, NM(54), SITE(148922)), 0)) || (c2_98058 > 0.96)) || (c2_98058 < 0.3)))) {
{
(void)({ const Value t235487 = to2_98062; set(w_98060, NM(80), t235487, SITE(148923)); t235487; });
(void)({ const Value t235488 = t_98059; set(w_98060, NM(54), t235488, SITE(148924)); t235488; });
}
}
}
}
}
(void)({ const Value t235489 = t_98059; set(w_98060, NM(160), t235489, SITE(148925)); t235489; });
return get(w_98060, NM(80), SITE(148926));
}
// function 141091
Value w16626(const Call& c) { (void)c;     Value q2_98091 = c[0]; 
return ({ const Value t235575 = ({ const Value t235573 = ({ const Value t235572 = ({ const bool t235571 = equal(get(q2_98091, NM(153), SITE(149004)), Value(0.0)); !t235571 ? Value(t235571) : get(q2_98091, NM(150), SITE(149005)); }); !truthy(t235572) ? t235572 : Value(!truthy(get(get(q2_98091, NM(150), SITE(149006)), NM(557), SITE(149007)))); }); !truthy(t235573) ? t235573 : Value(less(get(q2_98091, NM(253), SITE(149008)), Value(0.0), 1)); }); !truthy(t235575) ? t235575 : Value(({ Value t235574 = get(q2_98091, NM(253), SITE(149009)); less(t235574, Value((less(get(get(q2_98091, NM(150), SITE(149010)), NM(152), SITE(149011)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// mirror 141436
Value w16689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98451 = c[0]; 
const Value t236226 = self; needObject(t236226); Value P16_98452 = get(t236226, NM(797), SITE(149411)); Value O2_98453 = get(t236226, NM(3483), SITE(149412)); Value s2_98454 = get(t236226, NM(78), SITE(149413)); const Value t236227 = listOf(get(q2_98451, NM(54), SITE(149414))); Value u_98455 = element(t236227, 0.0); Value v_98456 = element(t236227, 1.0); const Value t236228 = listOf(get(q2_98451, NM(204), SITE(149415))); Value w_98457 = element(t236228, 0.0); Value h4_98458 = element(t236228, 1.0); Value col_98459 = ({ const Value t236229 = get(q2_98451, NM(200), SITE(149416)); truthy(t236229) ? t236229 : TX(404); }); Value k_98460 = ({ const Value t236230 = get(q2_98451, NM(233), SITE(149417)); truthy(t236230) ? t236230 : Value(0.86); }); double e_98461 = (({ double t236231 = (1.0 - num(k_98460)); (t236231 * num(add(w_98457, h4_98458))); }) / 4.0); Value a2_98462 = ({ Value t236234 = ({ const Value t236232 = get(q2_98451, NM(414), SITE(149418)); truthy(t236232) ? t236232 : TX(78); }); f5038(t236234, w_98457, h4_98458, ({ const Value t236233 = get(q2_98451, NM(396), SITE(149419)); truthy(t236233) ? t236233 : Value(0.0); })); }); Value S37_98463 = Value(function(w16690, "S37", 1, {a2_98462, u_98455, v_98456, self}, 2));
if (truthy(get(q2_98451, NM(215), SITE(149420)))) {
{
Value t_98475 = ({ const Value t236235[] = {get(q2_98451, NM(215), SITE(149421))}; call(G.list3_4586, undefined, t236235, uint32_t(1)); }); double low9_98476 = num(add(({ const Value t236236 = global(NM(14), SITE(149422)); ({ Arr* t236237 = array(1); spread(t236237, ({ const Value t236238 = t_98475; ({ const Value t236239[] = {Value(function(w16692, "", 1, {}, 2))}; invoke(t236238, NM(16), SITE(149423), t236239, uint32_t(1)); }); })); const Value t236237r = invoke(t236236, NM(257), SITE(149424), t236237->a, uint32_t(t236237->n)); keep(t236237); t236237r; }); }), Value(2.3))); Value us_98477 = ({ const Value t236242 = ({ const Value t236240 = t_98475; ({ const Value t236241[] = {Value(function(w16693, "", 1, {Value(low9_98476)}, 2))}; invoke(t236240, NM(53), SITE(149425), t236241, uint32_t(1)); }); }); ({ const Value t236243[] = {Value(function(w16694, "", 1, {}, 2))}; invoke(t236242, NM(16), SITE(149426), t236243, uint32_t(1)); }); }); double b0_98478 = num(({ const Value t236244 = global(NM(14), SITE(149427)); ({ Arr* t236245 = array(1); spread(t236245, us_98477); const Value t236245r = invoke(t236244, NM(257), SITE(149428), t236245->a, uint32_t(t236245->n)); keep(t236245); t236245r; }); })); double b1_98479 = num(({ const Value t236246 = global(NM(14), SITE(149429)); ({ Arr* t236247 = array(1); spread(t236247, us_98477); const Value t236247r = invoke(t236246, NM(256), SITE(149430), t236247->a, uint32_t(t236247->n)); keep(t236247); t236247r; }); })); double n3_98480 = ((b1_98479 - b0_98478) * 0.36); Value m3_98481 = add(u_98455, Value((num(({ const Value t236248[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t236250 = ({ double t236249 = (b0_98478 - num(u_98455)); (t236249 + (num(w_98457) * 0.7)); }); (t236250 / (num(w_98457) * 0.7)); }))))}; call(G.mix11_4585, undefined, t236248, uint32_t(3)); })) * num(w_98457)))); double y_98482 = (num(v_98456) - (num(h4_98458) * 0.2)); Value g_98483 = ({ const Value t236251 = self; ({ const Value t236252[] = {Value(((b0_98478 + b1_98479) / 2.0))}; invoke(t236251, NM(13), SITE(149431), t236252, uint32_t(1)); }); });
Value sink_98484 = Value(function(w16695, "sink", 1, {self}, 2)); Value f3_98485 = ({ const Value t236253 = self; ({ const Value t236254[] = {listed({listed({Value(b0_98478), ({ const Value t236255[] = {Value(b0_98478)}; call(sink_98484, undefined, t236255, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_98481) - n3_98480)), Value(y_98482), Value(true)}), listed({add(m3_98481, Value(n3_98480)), Value(y_98482), Value(true)}), listed({Value(b1_98479), ({ const Value t236256[] = {Value(b1_98479)}; call(sink_98484, undefined, t236256, uint32_t(1)); }), Value(true)})})}; invoke(t236253, NM(259), SITE(149432), t236254, uint32_t(1)); }); });
(void)({ const Value t236257 = O2_98453; ({ const Value t236258[] = {f3_98485, ({ const Value t236259 = get(q2_98451, NM(686), SITE(149433)); truthy(t236259) ? t236259 : col_98459; })}; invoke(t236257, NM(208), SITE(149434), t236258, uint32_t(2)); }); });
(void)({ const Value t236260 = O2_98453; ({ const Value t236261[] = {f3_98485, Value((num(g_98483) - 1.0)), Value(y_98482), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(1.0), TX(260), Value(0.5)})})}; invoke(t236260, NM(271), SITE(149435), t236261, uint32_t(4)); }); });
(void)({ const Value t236262 = O2_98453; ({ const Value t236263[] = {f3_98485, Value(0.35), TX(260), Value(0.7)}; invoke(t236262, NM(210), SITE(149436), t236263, uint32_t(4)); }); });
}
}
Value shell5_98464 = ({ const Value t236264[] = {Value(0.0)}; call(S37_98463, undefined, t236264, uint32_t(1)); });
(void)({ const Value t236265 = O2_98453; ({ const Value t236266[] = {shell5_98464, col_98459}; invoke(t236265, NM(208), SITE(149437), t236266, uint32_t(2)); }); });
(void)({ const Value t236267 = O2_98453; ({ const Value t236268[] = {shell5_98464, Value((num(v_98456) - (num(h4_98458) / 2.0))), add(v_98456, Value((num(h4_98458) / 2.0))), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(0.55), TX(260), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t236267, NM(271), SITE(149438), t236268, uint32_t(4)); }); });
(void)({ const Value t236269 = O2_98453; ({ const Value t236270[] = {shell5_98464, Value(0.35), TX(260), Value(0.8)}; invoke(t236269, NM(210), SITE(149439), t236270, uint32_t(4)); }); });
Value glass3_98465 = ({ const Value t236271[] = {Value(e_98461)}; call(S37_98463, undefined, t236271, uint32_t(1)); }); double lo_98466 = ((num(v_98456) - (num(h4_98458) / 2.0)) + e_98461); double hi_98467 = (num(add(v_98456, Value((num(h4_98458) / 2.0)))) - e_98461);
(void)({ const Value t236272 = O2_98453; ({ const Value t236273[] = {({ const Value t236274[] = {Value((e_98461 - 0.4))}; call(S37_98463, undefined, t236274, uint32_t(1)); }), TX(260)}; invoke(t236272, NM(208), SITE(149440), t236273, uint32_t(2)); }); });
(void)({ const Value t236275 = O2_98453; ({ const Value t236276[] = {glass3_98465, Value(lo_98466), Value(hi_98467)}; invoke(t236275, NM(731), SITE(149441), t236276, uint32_t(3)); }); });
Value B13_98468 = get(get(O2_98453, NM(150), SITE(149442)), NM(1425), SITE(149443)); Value flank4_98469 = ({ const Value t236277 = self; ({ const Value t236278[] = {listed({listed({Value((num(u_98455) - (num(w_98457) * 0.6))), Value((lo_98466 - 1.0)), Value(true)}), listed({Value((num(u_98455) - (num(w_98457) * 0.6))), add(v_98456, Value((num(h4_98458) * 0.6))), Value(true)}), listed({Value((num(u_98455) - (num(w_98457) * 0.46))), add(v_98456, Value((num(h4_98458) * 0.6))), Value(true)}), listed({Value((num(u_98455) - (num(w_98457) * 0.3))), Value((num(v_98456) - (num(h4_98458) * 0.04))), Value(true)}), listed({Value((num(u_98455) - (num(w_98457) * 0.24))), Value((lo_98466 - 1.0)), Value(true)})})}; invoke(t236277, NM(259), SITE(149444), t236278, uint32_t(1)); }); });
(void)({ Value t236280; t236280 = ({ const Value t236281 = get(get(O2_98453, NM(150), SITE(149445)), NM(2362), SITE(149446)); if (t236281.none()) goto L236279; ({ const Value t236282[] = {made(SHAPE(2246), {glass3_98465, flank4_98469, Value((num(add(u_98455, Value((num(w_98457) * 0.1)))) * num(s2_98454))), Value((num(v_98456) - (num(h4_98458) * 0.04))), w_98457, s2_98454})}; invoke(t236281, NM(2), SITE(149447), t236282, uint32_t(1)); }); }); L236279: t236280; });
Value c2_98470 = get(O2_98453, NM(167), SITE(149448));
(void)({ const Value t236283 = c2_98470; invoke(t236283, NM(35), SITE(149449), nullptr, uint32_t(0)); });
(void)({ const Value t236284 = c2_98470; ({ const Value t236285[] = {({ const Value t236286[] = {glass3_98465}; construct(global(NM(402), SITE(149450)), t236286, uint32_t(1)); })}; invoke(t236284, NM(322), SITE(149451), t236285, uint32_t(1)); }); });
Value way3_98471 = ({ const Value t236287 = self; ({ const Value t236288[] = {listed({listed({add(u_98455, Value((num(w_98457) * 0.02))), Value((lo_98466 - 1.0)), Value(true)}), listed({add(u_98455, Value((num(w_98457) * 0.17))), Value((num(v_98456) - (num(h4_98458) * 0.03))), Value(true)}), listed({add(u_98455, Value((num(w_98457) * 0.21))), Value((num(v_98456) - (num(h4_98458) * 0.03))), Value(true)}), listed({add(u_98455, Value((num(w_98457) * 0.6))), Value((lo_98466 - 1.0)), Value(true)})})}; invoke(t236287, NM(259), SITE(149452), t236288, uint32_t(1)); }); });
if (truthy(({ Value t236290; t236290 = ({ const Value t236291 = B13_98468; if (t236291.none()) goto L236289; get(t236291, NM(945), SITE(149453)); }); L236289: t236290; }))) {
{
}
} else {
if (truthy(({ const Value t236292 = B13_98468; !truthy(t236292) ? t236292 : Value(!truthy(get(B13_98468, NM(463), SITE(149454)))); }))) {
{
(void)({ const Value t236295 = glue({TX(2494), ({ const Value t236293 = get(B13_98468, NM(444), SITE(149455)); ({ const Value t236294[] = {Value(function(w16696, "", 1, {}, 2))}; invoke(t236293, NM(16), SITE(149456), t236294, uint32_t(1)); }); }), TX(22)}); set(c2_98470, NM(27), t236295, SITE(149457)); t236295; });
(void)({ const Value t236296 = c2_98470; ({ const Value t236297[] = {({ const Value t236298[] = {way3_98471}; construct(global(NM(402), SITE(149458)), t236298, uint32_t(1)); })}; invoke(t236296, NM(188), SITE(149459), t236297, uint32_t(1)); }); });
}
} else {
(void)({ const Value t236299 = O2_98453; ({ const Value t236300[] = {way3_98471, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t236299, NM(208), SITE(149460), t236300, uint32_t(3)); }); });
}
}
if (truthy(({ Value t236302; t236302 = ({ const Value t236303 = B13_98468; if (t236303.none()) goto L236301; get(t236303, NM(463), SITE(149461)); }); L236301: t236302; }))) {
for (Walk t236304(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t236304.next();) { const Value t236305 = listOf(t236304.now()); Value t_98491 = element(t236305, 0.0); Value r_98492 = element(t236305, 1.0);
{
Value x_98493 = add(u_98455, Value((num(w_98457) * (0.19 + (0.13 * num(t_98491)))))); Value y_98494 = add(v_98456, Value((num(h4_98458) * (0.02 + (0.5 * num(t_98491)))))); double a3_98495 = ((num(w_98457) * num(r_98492)) * 1.5); double b_98496 = ((num(w_98457) * num(r_98492)) * 0.6);
(void)({ const Value t236306 = O2_98453; ({ const Value t236307[] = {({ const Value t236308 = self; ({ const Value t236309[] = {listed({listed({Value((num(x_98493) - a3_98495)), Value((num(y_98494) - b_98496)), Value(true)}), listed({add(x_98493, Value(a3_98495)), Value((num(y_98494) - b_98496)), Value(true)}), listed({add(x_98493, Value(a3_98495)), add(y_98494, Value(b_98496)), Value(true)}), listed({Value((num(x_98493) - a3_98495)), add(y_98494, Value(b_98496)), Value(true)})})}; invoke(t236308, NM(259), SITE(149462), t236309, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t236306, NM(208), SITE(149463), t236307, uint32_t(2)); }); });
}
}
}
(void)({ const Value t236310 = O2_98453; ({ const Value t236311[] = {({ const Value t236312 = self; ({ const Value t236313[] = {listed({listed({Value((num(u_98455) - (num(w_98457) * 0.6))), Value((lo_98466 - 1.0)), Value(true)}), listed({Value((num(u_98455) - (num(w_98457) * 0.6))), add(v_98456, Value((num(h4_98458) * 0.24))), Value(true)}), listed({Value((num(u_98455) - (num(w_98457) * 0.3))), Value((num(v_98456) - (num(h4_98458) * 0.04))), Value(true)}), listed({Value((num(u_98455) - (num(w_98457) * 0.24))), Value((lo_98466 - 1.0)), Value(true)})})}; invoke(t236312, NM(259), SITE(149464), t236313, uint32_t(1)); }); }), ({ const Value t236314 = get(q2_98451, NM(3486), SITE(149465)); truthy(t236314) ? t236314 : TX(404); })}; invoke(t236310, NM(208), SITE(149466), t236311, uint32_t(2)); }); });
(void)({ const Value t236315 = O2_98453; ({ const Value t236316[] = {({ const Value t236317 = self; ({ const Value t236318[] = {listed({listed({Value((num(u_98455) - (num(w_98457) * 0.6))), add(v_98456, Value((num(h4_98458) * 0.24))), Value(true)}), listed({Value((num(u_98455) - (num(w_98457) * 0.6))), add(v_98456, Value((num(h4_98458) * 0.6))), Value(true)}), listed({Value((num(u_98455) - (num(w_98457) * 0.46))), add(v_98456, Value((num(h4_98458) * 0.6))), Value(true)}), listed({Value((num(u_98455) - (num(w_98457) * 0.3))), Value((num(v_98456) - (num(h4_98458) * 0.04))), Value(true)})})}; invoke(t236317, NM(259), SITE(149467), t236318, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t236315, NM(208), SITE(149468), t236316, uint32_t(2)); }); });
(void)({ const Value t236319 = c2_98470; invoke(t236319, NM(40), SITE(149469), nullptr, uint32_t(0)); });
(void)({ P16_98452; undefined; });
(void)({ s2_98454; undefined; });
return undefined;
}
// quiet 143049
Value w16797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t238211 = G.ADDED_227; element(t238211, ({ Value t238209; t238209 = ({ const Value t238210 = get(self, NM(1075), SITE(150395)); if (t238210.none()) goto L238208; get(t238210, NM(148), SITE(150396)); }); L238208: t238209; })); })));
}
// reset 144828
Value w16940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239732 = self; invoke(t239732, NM(205), SITE(151617), nullptr, uint32_t(0)); });
(void)({ const double t239733 = 0.0; set(get(self, NM(168), SITE(151618)), NM(55), Value(t239733), SITE(151619)); t239733; });
(void)({ const Value t239742 = ({ const Value t239741 = ({ const Value t239740 = ({ const Value t239739 = ({ const Value t239738 = ({ const Value t239737 = ({ const Value t239736 = ({ const Value t239735 = ({ const Value t239734 = null; set(self, NM(856), t239734, SITE(151620)); t239734; }); set(self, NM(1694), t239735, SITE(151621)); t239735; }); set(self, NM(2175), t239736, SITE(151622)); t239736; }); set(self, NM(2750), t239737, SITE(151623)); t239737; }); set(self, NM(2151), t239738, SITE(151624)); t239738; }); set(self, NM(84), t239739, SITE(151625)); t239739; }); set(self, NM(2101), t239740, SITE(151626)); t239740; }); set(self, NM(1839), t239741, SITE(151627)); t239741; }); set(self, NM(2062), t239742, SITE(151628)); t239742; });
(void)({ const double t239743 = (-1.0); set(self, NM(3529), Value(t239743), SITE(151629)); t239743; });
(void)({ const double t239763 = ({ const double t239762 = ({ const double t239761 = ({ const double t239760 = ({ const double t239759 = ({ const double t239758 = ({ const double t239757 = ({ const double t239756 = ({ const double t239755 = ({ const double t239754 = ({ const double t239753 = ({ const double t239752 = ({ const double t239751 = ({ const double t239750 = ({ const double t239749 = ({ const double t239748 = ({ const double t239747 = ({ const double t239746 = ({ const double t239745 = ({ const double t239744 = 0.0; set(self, NM(516), Value(t239744), SITE(151630)); t239744; }); set(self, NM(3530), Value(t239745), SITE(151631)); t239745; }); set(self, NM(3531), Value(t239746), SITE(151632)); t239746; }); set(self, NM(3532), Value(t239747), SITE(151633)); t239747; }); set(self, NM(1058), Value(t239748), SITE(151634)); t239748; }); set(self, NM(272), Value(t239749), SITE(151635)); t239749; }); set(self, NM(3533), Value(t239750), SITE(151636)); t239750; }); set(self, NM(1321), Value(t239751), SITE(151637)); t239751; }); set(self, NM(3534), Value(t239752), SITE(151638)); t239752; }); set(self, NM(3535), Value(t239753), SITE(151639)); t239753; }); set(self, NM(3536), Value(t239754), SITE(151640)); t239754; }); set(self, NM(3537), Value(t239755), SITE(151641)); t239755; }); set(self, NM(229), Value(t239756), SITE(151642)); t239756; }); set(self, NM(3538), Value(t239757), SITE(151643)); t239757; }); set(self, NM(1244), Value(t239758), SITE(151644)); t239758; }); set(self, NM(1727), Value(t239759), SITE(151645)); t239759; }); set(self, NM(3539), Value(t239760), SITE(151646)); t239760; }); set(self, NM(1358), Value(t239761), SITE(151647)); t239761; }); set(self, NM(3540), Value(t239762), SITE(151648)); t239762; }); set(self, NM(2273), Value(t239763), SITE(151649)); t239763; });
(void)({ const double t239765 = ({ const double t239764 = (-1.0); set(self, NM(709), Value(t239764), SITE(151650)); t239764; }); set(self, NM(38), Value(t239765), SITE(151651)); t239765; });
(void)({ const double t239766 = 0.0; set(self, NM(1089), Value(t239766), SITE(151652)); t239766; });
(void)({ const bool t239767 = false; set(self, NM(1451), Value(t239767), SITE(151653)); t239767; });
(void)({ const bool t239772 = ({ const bool t239771 = ({ const bool t239770 = ({ const bool t239769 = ({ const bool t239768 = false; set(self, NM(404), Value(t239768), SITE(151654)); t239768; }); set(self, NM(2088), Value(t239769), SITE(151655)); t239769; }); set(self, NM(2087), Value(t239770), SITE(151656)); t239770; }); set(self, NM(2411), Value(t239771), SITE(151657)); t239771; }); set(self, NM(381), Value(t239772), SITE(151658)); t239772; });
(void)({ const bool t239773 = true; set(self, NM(3541), Value(t239773), SITE(151659)); t239773; });
(void)({ const double t239774 = 99.0; set(self, NM(3542), Value(t239774), SITE(151660)); t239774; });
(void)({ const double t239779 = ({ const double t239778 = ({ const double t239777 = ({ const double t239776 = ({ const double t239775 = (-1.0); set(self, NM(3543), Value(t239775), SITE(151661)); t239775; }); set(self, NM(1875), Value(t239776), SITE(151662)); t239776; }); set(self, NM(3544), Value(t239777), SITE(151663)); t239777; }); set(self, NM(3545), Value(t239778), SITE(151664)); t239778; }); set(self, NM(3546), Value(t239779), SITE(151665)); t239779; });
Value p_99442 = get(self, NM(2478), SITE(151666));
(void)({ const double t239789 = ({ const double t239788 = ({ const double t239787 = ({ const double t239786 = ({ const double t239785 = ({ const double t239784 = ({ const double t239783 = ({ const double t239782 = ({ const double t239781 = ({ const double t239780 = 0.0; set(p_99442, NM(971), Value(t239780), SITE(151667)); t239780; }); set(p_99442, NM(2293), Value(t239781), SITE(151668)); t239781; }); set(p_99442, NM(3524), Value(t239782), SITE(151669)); t239782; }); set(p_99442, NM(3547), Value(t239783), SITE(151670)); t239783; }); set(p_99442, NM(653), Value(t239784), SITE(151671)); t239784; }); set(p_99442, NM(805), Value(t239785), SITE(151672)); t239785; }); set(p_99442, NM(3548), Value(t239786), SITE(151673)); t239786; }); set(p_99442, NM(3523), Value(t239787), SITE(151674)); t239787; }); set(p_99442, NM(3549), Value(t239788), SITE(151675)); t239788; }); set(p_99442, NM(196), Value(t239789), SITE(151676)); t239789; });
(void)({ const bool t239790 = true; set(p_99442, NM(680), Value(t239790), SITE(151677)); t239790; });
return undefined;
}
// function 145117
Value w16963(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99589 = c[0]; 
(void)({ const double t240274 = (270.0 * G.D6_4662); set(s2_99589, NM(804), Value(t240274), SITE(152079)); t240274; });
return undefined;
}
// hole 146054
Value w17010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100062 = c[0]; Value ox_100063 = c[1]; Value y_100064 = c[2]; Value k_100065 = c[3]; 
Value q2_100066 = get(self, NM(1002), SITE(153493));
for (Walk t241884(get(q2_100066, NM(210), SITE(153494))); t241884.next();) { Value p_100067 = t241884.now();
(void)({ const Value t241885 = x_100062; ({ const Value t241886[] = {add(ox_100063, Value((num(element(p_100067, 0.0)) * num(k_100065)))), Value((num(y_100064) - (num(element(p_100067, 1.0)) * num(k_100065))))}; invoke(t241885, NM(192), SITE(153495), t241886, uint32_t(2)); }); });
}
{ Value i_100068 = lengthOf(get(q2_100066, NM(165), SITE(153496)), SITE(153497));
for (; truthy(({ const double t241888 = num(i_100068); i_100068 = Value((t241888 - 1.0)); t241888; })); ) {
(void)({ const Value t241889 = x_100062; ({ const Value t241890[] = {add(ox_100063, Value((num(element(({ Value t241891 = get(q2_100066, NM(165), SITE(153498)); element(t241891, i_100068); }), 0.0)) * num(k_100065)))), Value((num(y_100064) - (num(element(({ Value t241892 = get(q2_100066, NM(165), SITE(153499)); element(t241892, i_100068); }), 1.0)) * num(k_100065))))}; invoke(t241889, NM(192), SITE(153500), t241890, uint32_t(2)); }); });
} }
(void)({ const Value t241893 = x_100062; invoke(t241893, NM(191), SITE(153501), nullptr, uint32_t(0)); });
return undefined;
}
// engine 147099
Value w17089(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_100687 = get(self, NM(543), SITE(154854));
return Value(({ Value t243483 = (truthy(get(self, NM(133), SITE(154864))) ? ({ Value t243480 = get(get(self, NM(259), SITE(154855)), NM(399), SITE(154856)); add(t243480, get(get(self, NM(167), SITE(154857)), NM(1998), SITE(154858))); }) : Value(({ Value t243482 = ({ Value t243481 = get(f3_100687, NM(260), SITE(154859)); add(t243481, get(get(self, NM(167), SITE(154860)), NM(1998), SITE(154861))); }); (num(t243482) - num(get(get(self, NM(167), SITE(154862)), NM(731), SITE(154863)))); }))); (num(t243483) - (num(get(get(self, NM(259), SITE(154865)), NM(1908), SITE(154866))) * 0.5)); }));
}
// lost 147367
Value w17109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_100791 = c[0]; 
(void)({ const Value t243702 = ({ const Value t243700 = ({ const Value t243699 = get(self, NM(1986), SITE(155055)); truthy(t243699) ? t243699 : Value(array()); }); ({ const Value t243701[] = {Value(function(w17110, "", 1, {now4_100791}, 2))}; invoke(t243700, NM(53), SITE(155056), t243701, uint32_t(1)); }); }); set(self, NM(1986), t243702, SITE(155057)); t243702; });
(void)({ const Value t243703 = get(self, NM(1986), SITE(155058)); ({ const Value t243704[] = {now4_100791}; invoke(t243703, NM(2), SITE(155059), t243704, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1986), SITE(155060)), SITE(155061)), Value(2.0), 1)) {
(void)({ const Value t243705 = TX(13925); set(self, NM(2212), t243705, SITE(155062)); t243705; });
}
return undefined;
}
// frame 148090
Value w17177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_101158 = get(self, NM(78), SITE(156485));
if ((({ Value t245054 = get(self, NM(1735), SITE(156486)); equal(t245054, get(q2_101158, NM(4), SITE(156487))); }) && ({ Value t245055 = get(self, NM(2637), SITE(156488)); equal(t245055, get(q2_101158, NM(209), SITE(156489))); }))) {
return get(self, NM(3643), SITE(156490));
}
(void)({ const Value t245056 = get(q2_101158, NM(4), SITE(156491)); set(self, NM(1735), t245056, SITE(156492)); t245056; });
(void)({ const Value t245057 = get(q2_101158, NM(209), SITE(156493)); set(self, NM(2637), t245057, SITE(156494)); t245057; });
Value r0_101159 = ({ const Value t245058 = get(q2_101158, NM(355), SITE(156495)); invoke(t245058, NM(11), SITE(156496), nullptr, uint32_t(0)); }); Value r_101160 = (truthy(get(q2_101158, NM(669), SITE(156503))) ? made(SHAPE(2325), {get(r0_101159, NM(12), SITE(156497)), get(r0_101159, NM(332), SITE(156498)), get(r0_101159, NM(13), SITE(156499)), get(r0_101159, NM(29), SITE(156500)), Value(({ Value t245059 = get(r0_101159, NM(1951), SITE(156501)); (num(t245059) - num(get(q2_101158, NM(669), SITE(156502)))); }))}) : r0_101159); bool full_101161 = ({ Value t245060 = get(r_101160, NM(29), SITE(156504)); less(t245060, Value((num(global(NM(9), SITE(156505))) - 2.0)), 3); }); bool wide4_101162 = (full_101161 && less(global(NM(10), SITE(156506)), Value(520.0), 2)); Value hands2_101164 = ({ const Value t245066 = ({ const Value t245061 = get(get(global(NM(5), SITE(156507)), NM(6), SITE(156508)), NM(18), SITE(156509)); ({ const Value t245062[] = {TX(4835)}; invoke(t245061, NM(2416), SITE(156510), t245062, uint32_t(1)); }); }); truthy(t245066) ? t245066 : ({ const bool t245065 = !wide4_101162; !t245065 ? Value(t245065) : ({ const Value t245063 = get(get(global(NM(5), SITE(156511)), NM(6), SITE(156512)), NM(18), SITE(156513)); ({ const Value t245064[] = {TX(1845)}; invoke(t245063, NM(2416), SITE(156514), t245064, uint32_t(1)); }); }); }); });
Value open11_101165 = ({ const bool t245067 = wide4_101162; !t245067 ? Value(t245067) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); }); Value L3_101166 = (wide4_101162 ? f17178(TX(4886)) : null); Value R5_101167 = (wide4_101162 ? f17178(TX(4887)) : null); Value both_101168 = (truthy(({ const Value t245070 = L3_101166; !truthy(t245070) ? t245070 : Value(!truthy(hands2_101164)); })) ? listed({Value(({ Value t245068 = get(L3_101166, NM(332), SITE(156515)); Jmin(num(t245068), num(get(R5_101167, NM(332), SITE(156516)))); })), Value(({ Value t245069 = get(L3_101166, NM(12), SITE(156517)); Jmax(num(t245069), num(get(R5_101167, NM(12), SITE(156518)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(156519))) - 6.0))}));
return ({ const Value t245107 = made(SHAPE(2326), {get(r_101160, NM(12), SITE(156520)), get(r_101160, NM(13), SITE(156521)), Value(wide4_101162), hands2_101164, Value(full_101161), Value((truthy(({ const bool t245074 = !wide4_101162; !t245074 ? Value(t245074) : ({ const Value t245072 = get(get(global(NM(5), SITE(156524)), NM(6), SITE(156525)), NM(18), SITE(156526)); ({ const Value t245073[] = {TX(1845)}; invoke(t245072, NM(2416), SITE(156527), t245073, uint32_t(1)); }); }); })) ? ({ Value t245071 = get(f17178(TX(4886)), NM(13), SITE(156522)); (num(t245071) - num(get(r_101160, NM(13), SITE(156523)))); }) : 0.0)), (truthy(({ const bool t245076 = wide4_101162; !t245076 ? Value(t245076) : hands2_101164; })) ? get(f17178(TX(13955)), NM(12), SITE(156528)) : ({ Value t245075 = element(both_101168, 0.0); add(t245075, Value(((wide4_101162 && !truthy(hands2_101164)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t245080 = wide4_101162; !t245080 ? Value(t245080) : hands2_101164; })) ? ({ Value t245077 = global(NM(9), SITE(156529)); (num(t245077) - num(get(f17178(TX(13955)), NM(332), SITE(156530)))); }) : ({ double t245079 = ({ Value t245078 = global(NM(9), SITE(156531)); (num(t245078) - num(element(both_101168, 1.0))); }); (t245079 + ((wide4_101162 && !truthy(hands2_101164)) ? 8.0 : 0.0)); }))), (wide4_101162 ? add(get(f17178(TX(13956)), NM(12), SITE(156532)), Value(2.0)) : Value((full_101161 ? 14.0 : 6.0))), Value((wide4_101162 ? (({ Value t245081 = global(NM(9), SITE(156533)); (num(t245081) - num(get(f17178(TX(13956)), NM(332), SITE(156534)))); }) + 2.0) : (full_101161 ? 14.0 : 6.0))), (wide4_101162 ? get(f17178(TX(13955)), NM(1951), SITE(156535)) : Value(((full_101161 && less(global(NM(9), SITE(156538)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t245082 = get(f17178(TX(13955)), NM(1951), SITE(156536)); (num(t245082) - num(get(r_101160, NM(13), SITE(156537)))); })) : 0.0))), ({ const Value t245086 = ({ Value t245084; t245084 = ({ const Value t245085 = f17178(TX(13955)); if (t245085.none()) goto L245083; get(t245085, NM(42), SITE(156539)); }); L245083: t245084; }); truthy(t245086) ? t245086 : Value(0.0); }), ({ const Value t245091 = ({ const bool t245090 = wide4_101162; !t245090 ? Value(t245090) : ({ Value t245088; t245088 = ({ const Value t245089 = f17178(TX(13957)); if (t245089.none()) goto L245087; get(t245089, NM(332), SITE(156540)); }); L245087: t245088; }); }); truthy(t245091) ? t245091 : global(NM(9), SITE(156541)); }), Value(0.597), (truthy(open11_101165) ? add(({ Value t245092 = get(f17178(TX(13958)), NM(12), SITE(156542)); add(t245092, call(G.block_73, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_101162 ? ({ double t245095 = ({ Value t245093 = global(NM(10), SITE(156543)); (num(t245093) - num(get(f17178(TX(13956)), NM(1951), SITE(156544)))); }); (t245095 + (truthy(({ const Value t245094 = open11_101165; !truthy(t245094) ? t245094 : hands2_101164; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_101162 ? ({ Value t245097 = global(NM(10), SITE(156545)); (num(t245097) - num((truthy(({ const Value t245096 = open11_101165; !truthy(t245096) ? t245096 : hands2_101164; })) ? add(get(f17178(TX(13956)), NM(1951), SITE(156546)), Value(5.0)) : Value((num(get(f17178(TX(13959)), NM(13), SITE(156547))) - 5.0))))); }) : 0.0)), (((wide4_101162 || !truthy(get(G.HUD_66, NM(222), SITE(156559)))) || !truthy(call(G.band_76, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t245098 = get(r_101160, NM(1951), SITE(156548)); (num(t245098) - num(get(f17178(TX(13960)), NM(13), SITE(156549)))); }) - 8.0))) : (truthy(hands2_101164) ? ({ Value t245104 = ({ const Value t245099[] = {({ const Value t245103 = get(({ const Value t245100[] = {({ const Value t245101 = global(NM(5), SITE(156552)); ({ const Value t245102[] = {TX(4967)}; invoke(t245101, NM(2439), SITE(156553), t245102, uint32_t(1)); }); })}; call(global(NM(2487), SITE(156551)), undefined, t245100, uint32_t(1)); }), NM(2541), SITE(156554)); truthy(t245103) ? t245103 : Value(0.0); })}; call(global(NM(264), SITE(156550)), undefined, t245099, uint32_t(1)); }); add(t245104, Value((less(global(NM(10), SITE(156555)), Value(680.0), 1) ? 34.0 : 28.0))); }) : Value(Jmax(0.0, ({ double t245106 = ({ Value t245105 = get(r_101160, NM(1951), SITE(156556)); (num(t245105) - num(get(f17178(TX(4834)), NM(13), SITE(156557)))); }); (t245106 + (less(global(NM(10), SITE(156558)), Value(680.0), 1) ? 12.0 : 8.0)); }))))))}); set(self, NM(3643), t245107, SITE(156560)); t245107; });
}
// function 148370
Value w17202(const Call& c) { (void)c;     Value h4_101260 = c[0]; 
return element(h4_101260, 0.0);
}
// function 150192
Value w17422(const Call& c) { (void)c;     Value e_101847 = c[0]; 
return Value((({ double t247642 = ({ Value t247639 = ({ const Value t247635 = e_101847; ({ const Value t247636[] = {TX(1899), TX(14163), TX(1951)}; invoke(t247635, NM(54), SITE(158979), t247636, uint32_t(3)); }); }); (num(t247639) * num(({ const Value t247637 = e_101847; ({ const Value t247638[] = {Value(0.0), Value(5.0)}; invoke(t247637, NM(410), SITE(158980), t247638, uint32_t(2)); }); }))); }); (t247642 * num(add(Value(0.1), ({ const Value t247640 = e_101847; ({ const Value t247641[] = {Value(55.0), Value(165.0)}; invoke(t247640, NM(427), SITE(158981), t247641, uint32_t(2)); }); })))); }) * 0.6));
}
// function 150232
Value w17461(const Call& c) { (void)c;     Value e_101886 = c[0]; 
return Value((({ double t247975 = ({ Value t247972 = ({ Value t247969 = ({ const Value t247965 = e_101886; ({ const Value t247966[] = {TX(79)}; invoke(t247965, NM(54), SITE(159144), t247966, uint32_t(1)); }); }); add(t247969, Value((0.4 * num(({ const Value t247967 = e_101886; ({ const Value t247968[] = {Value(600.0)}; invoke(t247967, NM(224), SITE(159145), t247968, uint32_t(1)); }); }))))); }); (num(t247972) * num(({ const Value t247970 = e_101886; ({ const Value t247971[] = {Value((-1.0)), Value(4.0)}; invoke(t247970, NM(410), SITE(159146), t247971, uint32_t(2)); }); }))); }); (t247975 * num(add(Value(0.35), ({ const Value t247973 = e_101886; ({ const Value t247974[] = {Value(45.0), Value(215.0)}; invoke(t247973, NM(427), SITE(159147), t247974, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150242
Value w17469(const Call& c) { Globals& G = *now_; (void)c;     Value e_101894 = c[0]; 
return Value((({ Value t248030 = ({ const Value t248027[] = {e_101894, TX(7885), TX(14174), TX(6963), TX(14176), TX(8633)}; call(G.at13_4849, undefined, t248027, uint32_t(6)); }); (num(t248030) * num(({ Value t248029 = ({ Value t248028 = get(e_101894, NM(3774), SITE(159177)); add(t248028, Value((0.6 * num(get(e_101894, NM(298), SITE(159178)))))); }); add(t248029, Value((0.7 * num(get(e_101894, NM(3775), SITE(159179)))))); }))); }) * 0.8));
}
// function 150266
Value w17492(const Call& c) { Globals& G = *now_; (void)c;     Value e_101917 = c[0]; 
return Value((({ double t248174 = ({ Value t248171 = ({ const Value t248168[] = {e_101917, TX(14180), TX(14181)}; call(G.at13_4849, undefined, t248168, uint32_t(3)); }); (num(t248171) * num(({ const Value t248169 = e_101917; ({ const Value t248170[] = {Value((-1.0)), Value(4.0)}; invoke(t248169, NM(410), SITE(159241), t248170, uint32_t(2)); }); }))); }); (t248174 * num((equal(get(e_101917, NM(409), SITE(159243)), TX(14181)) ? Value(0.7) : ({ const Value t248172 = e_101917; ({ const Value t248173[] = {Value(270.0), Value(110.0)}; invoke(t248172, NM(427), SITE(159242), t248173, uint32_t(2)); }); })))); }) * 0.9));
}
// function 150278
Value w17503(const Call& c) { Globals& G = *now_; (void)c;     Value e_101928 = c[0]; 
return Value((({ double t248240 = ({ Value t248237 = ({ const Value t248234[] = {e_101928, TX(14184), TX(14182), TX(225), TX(14185)}; call(G.at13_4849, undefined, t248234, uint32_t(5)); }); (num(t248237) * num(({ Value t248236 = ({ Value t248235 = get(e_101928, NM(357), SITE(159273)); add(t248235, Value((0.7 * num(get(e_101928, NM(3775), SITE(159274)))))); }); add(t248236, Value((truthy(get(e_101928, NM(1368), SITE(159276))) ? (0.4 * num(get(e_101928, NM(298), SITE(159275)))) : 0.0))); }))); }); (t248240 * num(({ const Value t248238 = e_101928; ({ const Value t248239[] = {Value(95.0), Value(300.0)}; invoke(t248238, NM(427), SITE(159277), t248239, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150491
Value w17651(const Call& c) { (void)c;     Value e_102084 = c[0]; 
return Value((({ Value t249155 = ({ Value t249153 = ({ const Value t249149 = e_102084; ({ const Value t249150[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t249149, NM(427), SITE(159689), t249150, uint32_t(3)); }); }); add(t249153, Value((0.8 * num(({ const Value t249151 = e_102084; ({ const Value t249152[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t249151, NM(427), SITE(159690), t249152, uint32_t(3)); }); }))))); }); (num(t249155) * num(({ Value t249154 = get(e_102084, NM(298), SITE(159691)); add(t249154, Value((0.5 * num(get(e_102084, NM(357), SITE(159692)))))); }))); }) * 1.1));
}
// function 150500
Value w17660(const Call& c) { (void)c;     Value e_102093 = c[0]; 
return Value((({ double t249212 = ({ bool t249209 = less(get(e_102093, NM(209), SITE(159720)), Value(1700.0), 1); (double(t249209) * num(({ const Value t249207 = e_102093; ({ const Value t249208[] = {TX(14168), TX(1862)}; invoke(t249207, NM(54), SITE(159721), t249208, uint32_t(2)); }); }))); }); (t249212 * num(({ const Value t249210 = e_102093; ({ const Value t249211[] = {Value(0.0), Value(6.0)}; invoke(t249210, NM(410), SITE(159722), t249211, uint32_t(2)); }); }))); }) * 1.4));
}
// function 150605
Value w17761(const Call& c) { Globals& G = *now_; (void)c;     Value e_102194 = c[0]; 
return Value(({ double t249924 = ({ double t249922 = ({ double t249921 = ({ Value t249918 = ({ const Value t249915 = e_102194; ({ const Value t249916[] = {Value(140.0), Value(215.0)}; invoke(t249915, NM(427), SITE(160116), t249916, uint32_t(2)); }); }); (num(t249918) * num(({ Value t249917 = get(e_102194, NM(3775), SITE(160117)); add(t249917, get(e_102194, NM(357), SITE(160118))); }))); }); (t249921 * num(({ const Value t249919 = e_102194; ({ const Value t249920[] = {TX(1899)}; invoke(t249919, NM(54), SITE(160119), t249920, uint32_t(1)); }); }))); }); (t249922 * double(less(get(e_102194, NM(209), SITE(160120)), Value(1400.0), 0))); }); (t249924 * num(({ const Value t249923[] = {get(e_102194, NM(142), SITE(160121)), Value(10.0), Value(15.0)}; call(G.up4_4869, undefined, t249923, uint32_t(3)); }))); }));
}
// credits 151383
Value w17877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t251383 = ({ const Value t251381 = global(NM(51), SITE(161449)); ({ const Value t251382[] = {get(self, NM(3817), SITE(161450))}; invoke(t251381, NM(1336), SITE(161451), t251382, uint32_t(1)); }); }); ({ const Value t251384[] = {Value(function(w17878, "", 1, {}, 2))}; invoke(t251383, NM(16), SITE(161452), t251384, uint32_t(1)); }); });
}
// dry 154432
Value w18218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_103960 = get(self, NM(158), SITE(165457));
return ({ const Value t255949 = ({ const Value t255948 = get(self, NM(1201), SITE(165458)); truthy(t255948) ? t255948 : Value(!truthy(h4_103960)); }); truthy(t255949) ? t255949 : Value(!((((((less(get(h4_103960, NM(141), SITE(165459)), Value(0.02), 1) || less(get(h4_103960, NM(525), SITE(165460)), Value(0.13), 1)) || less(get(h4_103960, NM(1310), SITE(165461)), Value(0.02), 1)) || less(get(h4_103960, NM(2961), SITE(165462)), Value(0.02), 1)) || less(get(h4_103960, NM(1294), SITE(165463)), Value(0.02), 1)) || less(get(h4_103960, NM(1220), SITE(165464)), Value(0.1), 1)) || less(get(h4_103960, NM(307), SITE(165465)), Value((-4.0)), 0))); });
}
// function 154716
Value w18250(const Call& c) { (void)c;     Value a2_104195 = c[0]; Value b_104196 = c[1]; 
return Value(({ const double t256479 = ({ Value t256477 = get(b_104196, NM(253), SITE(165928)); (num(t256477) - num(get(a2_104195, NM(253), SITE(165929)))); }); truthy(t256479) ? t256479 : ({ Value t256478 = get(a2_104195, NM(148), SITE(165930)); (num(t256478) - num(get(b_104196, NM(148), SITE(165931)))); }); }));
}
// function 154717
Value w18251(const Call& c) { (void)c;     Value f3_104197 = c[0]; 
return Value(less(get(f3_104197, NM(253), SITE(165932)), Value((-0.2)), 1));
}
// function 154969
Value w18289(const Call& c) { (void)c;   const Value n3_104444 = c.fn->held_()[0];  Value q2_104448 = c[0]; 
double X_104449 = num(({ const Value t256969 = global(NM(14), SITE(166341)); ({ Arr* t256970 = array(1); spread(t256970, ({ const Value t256972 = ({ const Value t256971 = get(q2_104448, NM(259), SITE(166342)); truthy(t256971) ? t256971 : get(q2_104448, NM(210), SITE(166343)); }); ({ const Value t256973[] = {Value(function(w18290, "", 1, {}, 2))}; invoke(t256972, NM(16), SITE(166344), t256973, uint32_t(1)); }); })); const Value t256970r = invoke(t256969, NM(257), SITE(166345), t256970->a, uint32_t(t256970->n)); keep(t256970); t256970r; }); }));
return Value(((X_104449 >= (num(n3_104444) * 50.0)) && (X_104449 < ((num(n3_104444) * 50.0) + 50.0))));
}
// step 155419
Value w18335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257488 = c[0]; needObject(t257488); Value v_104675 = get(t257488, NM(194), SITE(166841)); Value dt_104676 = get(t257488, NM(2483), SITE(166842)); Value dock_104677 = get(t257488, NM(1035), SITE(166843)); Value t257489 = get(t257488, NM(1945), SITE(166844)); if (t257489.undef()) t257489 = Value(0.0); Value gas_104678 = t257489; Value t257490 = get(t257488, NM(84), SITE(166845)); if (t257490.undef()) t257490 = Value(0.0); Value box10_104679 = t257490; Value t257491 = get(t257488, NM(38), SITE(166846)); if (t257491.undef()) t257491 = Value(1.0); Value gear_104680 = t257491; Value t257492 = get(t257488, NM(0), SITE(166847)); if (t257492.undef()) t257492 = Value(2000.0); Value rpm_104681 = t257492; Value t257493 = get(t257488, NM(1943), SITE(166848)); if (t257493.undef()) t257493 = Value(800.0); Value idle5_104682 = t257493; Value t257494 = get(t257488, NM(1924), SITE(166849)); if (t257494.undef()) t257494 = Value(6000.0); Value redline_104683 = t257494; Value t257495 = get(t257488, NM(2458), SITE(166850)); if (t257495.undef()) t257495 = Value(0.0); Value shifting_104684 = t257495; Value t257496 = get(t257488, NM(1752), SITE(166851)); if (t257496.undef()) t257496 = Value(false); Value stall3_104685 = t257496; Value t257497 = get(t257488, NM(2452), SITE(166852)); if (t257497.undef()) t257497 = Value(0.0); Value cruise_104686 = t257497; Value t257498 = get(t257488, NM(215), SITE(166853)); if (t257498.undef()) t257498 = Value(0.0); Value foot8_104687 = t257498; Value t257499 = get(t257488, NM(133), SITE(166854)); if (t257499.undef()) t257499 = Value(false); Value own9_104688 = t257499; Value t257500 = get(t257488, NM(1072), SITE(166855)); if (t257500.undef()) t257500 = null; Value lead_104689 = t257500; 
Value i_104690 = ({ Value t257502; t257502 = ({ const Value t257503 = get(dock_104677, NM(473), SITE(166856)); if (t257503.none()) goto L257501; get(t257503, NM(556), SITE(166857)); }); L257501: t257502; }); Value going2_104691 = ({ const Value t257504 = get(dock_104677, NM(396), SITE(166858)); truthy(t257504) ? t257504 : get(dock_104677, NM(463), SITE(166859)); });
if ((!truthy(going2_104691) || !truthy(i_104690))) {
{
Value v0_104701 = (truthy(({ const Value t257505 = get(self, NM(81), SITE(166861)); !truthy(t257505) ? t257505 : Value(!truthy(get(self, NM(3900), SITE(166862)))); })) ? get(self, NM(1677), SITE(166860)) : Value(0.0));
if (truthy(({ const Value t257507 = ({ const Value t257506 = get(self, NM(81), SITE(166863)); truthy(t257506) ? t257506 : get(self, NM(1801), SITE(166864)); }); truthy(t257507) ? t257507 : get(self, NM(3899), SITE(166865)); }))) {
(void)({ const Value t257508 = self; invoke(t257508, NM(205), SITE(166866), nullptr, uint32_t(0)); });
}
return (((less(v0_104701, Value(0.0), 1) && less(gas_104678, Value(0.05), 0)) && less(foot8_104687, Value(0.05), 0)) ? made(SHAPE(2476), {Value(0.0), Value(0.0), Value(false), listed({TX(4818)}), v0_104701}) : null);
}
}
if (!equal(get(self, NM(3899), SITE(166867)), i_104690)) {
{
(void)({ const Value t257509 = self; invoke(t257509, NM(205), SITE(166868), nullptr, uint32_t(0)); });
(void)({ const Value t257510 = i_104690; set(self, NM(3899), t257510, SITE(166869)); t257510; });
}
}
Value act5_104692 = Value(array());
if (less(dt_104676, Value(0.0), 1)) {
{
(void)({ const Value t257511 = self; const Value t257513 = get(t257511, NM(160), SITE(166870)); const Value t257514 = add(t257513, dt_104676); set(t257511, NM(160), t257514, SITE(166871)); t257514; });
(void)({ const Value t257515 = self; const Value t257517 = get(t257515, NM(1004), SITE(166872)); const Value t257518 = add(t257517, dt_104676); set(t257515, NM(1004), t257518, SITE(166873)); t257518; });
if (looseEqual(get(self, NM(1238), SITE(166874)), null)) {
{
(void)({ const Value t257519 = v_104675; set(self, NM(1238), t257519, SITE(166875)); t257519; });
(void)({ const double t257520 = 0.0; set(self, NM(1004), Value(t257520), SITE(166876)); t257520; });
}
} else {
if (less(get(self, NM(1004), SITE(166877)), Value(0.25), 1)) {
{
(void)({ const Value t257521 = self; const Value t257523 = get(t257521, NM(2509), SITE(166878)); const Value t257524 = add(t257523, Value((({ Value t257527 = ({ const Value t257525[] = {Value(({ double t257526 = (num(get(self, NM(1238), SITE(166879))) - num(v_104675)); (t257526 / num(get(self, NM(1004), SITE(166880)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp25_4970, undefined, t257525, uint32_t(3)); }); (num(t257527) - num(get(self, NM(2509), SITE(166881)))); }) * 0.6))); set(t257521, NM(2509), t257524, SITE(166882)); t257524; });
(void)({ const Value t257528 = v_104675; set(self, NM(1238), t257528, SITE(166883)); t257528; });
(void)({ const double t257529 = 0.0; set(self, NM(1004), Value(t257529), SITE(166884)); t257529; });
if (truthy(shifting_104684)) {
{
}
} else {
if (less(v_104675, Value(5.0), 0)) {
{
if (truthy(({ const Value t257533 = ({ const bool t257530 = (less(v_104675, Value(0.4), 1) && less(get(self, NM(135), SITE(166885)), Value(0.003), 1)); !t257530 ? Value(t257530) : get(self, NM(1455), SITE(166886)); }); !truthy(t257533) ? t257533 : Value(({ Value t257532 = get(self, NM(2509), SITE(166887)); less(t257532, Value((num(({ const Value t257531 = get(self, NM(2386), SITE(166888)); truthy(t257531) ? t257531 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t257535 = Jmin(0.6, ({ Value t257534 = get(self, NM(87), SITE(166889)); (num(t257534) * (less(get(self, NM(135), SITE(166890)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(87), Value(t257535), SITE(166891)); t257535; });
}
}
} else {
if ((less(get(self, NM(135), SITE(166892)), Value(0.008), 0) && less(get(self, NM(271), SITE(166893)), Value(0.02), 0))) {
{
(void)({ const Value t257536 = self; const Value t257538 = get(t257536, NM(3898), SITE(166894)); const Value t257539 = add(t257538, Value((({ Value t257541 = ({ const Value t257540[] = {get(self, NM(2509), SITE(166895)), Value(0.0), Value(9.0)}; call(G.clamp25_4970, undefined, t257540, uint32_t(3)); }); (num(t257541) - num(get(self, NM(3898), SITE(166896)))); }) * 0.5))); set(t257536, NM(3898), t257539, SITE(166897)); t257539; });
(void)({ const Value t257542 = v_104675; set(self, NM(3901), t257542, SITE(166898)); t257542; });
}
} else {
if ((less(get(self, NM(135), SITE(166899)), Value(0.015), 1) && ({ Value t257545 = get(self, NM(2509), SITE(166900)); less(t257545, add(({ const Value t257543 = self; ({ const Value t257544[] = {v_104675}; invoke(t257543, NM(527), SITE(166901), t257544, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t257546 = self; const Value t257548 = get(t257546, NM(87), SITE(166902)); const Value t257549 = add(t257548, Value((({ Value t257555 = ({ const Value t257550[] = {Value(({ Value t257554 = get(self, NM(135), SITE(166903)); (num(t257554) / ({ Value t257553 = get(self, NM(2509), SITE(166904)); (num(t257553) - num(({ const Value t257551 = self; ({ const Value t257552[] = {v_104675}; invoke(t257551, NM(527), SITE(166905), t257552, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp25_4970, undefined, t257550, uint32_t(3)); }); (num(t257555) - num(get(self, NM(87), SITE(166906)))); }) * 0.25))); set(t257546, NM(87), t257549, SITE(166907)); t257549; });
} else {
if (less(get(self, NM(135), SITE(166908)), Value(0.03), 1)) {
(void)({ const double t257560 = ({ double t257559 = (truthy(({ const Value t257558 = get(self, NM(1455), SITE(166910)); !truthy(t257558) ? t257558 : Value(({ Value t257557 = get(self, NM(2509), SITE(166911)); less(t257557, Value((num(({ const Value t257556 = get(self, NM(2386), SITE(166912)); truthy(t257556) ? t257556 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(87), SITE(166909))))); Jmin(t257559, (num(get(self, NM(87), SITE(166913))) * 1.15)); }); set(self, NM(87), Value(t257560), SITE(166914)); t257560; });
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
if (truthy(get(self, NM(1801), SITE(166915)))) {
return null;
}
Value left_104693 = ({ Value t257562 = get(get(dock_104677, NM(473), SITE(166916)), NM(12), SITE(166917)); add(t257562, ({ const Value t257561 = get(dock_104677, NM(1426), SITE(166918)); truthy(t257561) ? t257561 : Value(0.0); })); }); double gate3_104694 = (({ Value t257563 = get(get(dock_104677, NM(473), SITE(166919)), NM(12), SITE(166920)); (num(t257563) - num(get(G.STOP_832, NM(139), SITE(166921)))); }) + 6.0); Value inside12_104695 = ({ const Value t257564 = get(dock_104677, NM(463), SITE(166922)); truthy(t257564) ? t257564 : Value((gate3_104694 < 0.0)); });
if (less(v_104675, Value((-0.3)), 0)) {
return null;
}
double a2_104696 = ({ double t257565 = (num(v_104675) * num(v_104675)); (t257565 / (2.0 * Jmax(0.25, (num(left_104693) - 0.2)))); }); double a3_104697 = (truthy(({ const Value t257568 = lead_104689; !truthy(t257568) ? t257568 : Value(less(get(lead_104689, NM(194), SITE(166926)), v_104675, 0)); })) ? Jmin(3.5, ({ double t257567 = ({ double t257566 = Jpow((num(v_104675) - num(get(lead_104689, NM(194), SITE(166923)))), 2.0); (t257566 / (2.0 * Jmax(0.5, (num(get(lead_104689, NM(253), SITE(166924))) - 3.0)))); }); (t257567 + (less(get(lead_104689, NM(253), SITE(166925)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_104698 = Jmax(a2_104696, a3_104697); bool push_104699 = less(gas_104678, Value(0.05), 1);
if (truthy(({ const Value t257569 = inside12_104695; !truthy(t257569) ? t257569 : Value(!truthy(get(self, NM(3900), SITE(166927)))); }))) {
{
(void)({ const bool t257570 = true; set(self, NM(3900), Value(t257570), SITE(166928)); t257570; });
(void)({ const bool t257571 = less(gas_104678, Value(0.05), 1); set(self, NM(82), Value(t257571), SITE(166929)); t257571; });
(void)({ const bool t257572 = less(foot8_104687, Value(0.05), 1); set(self, NM(2933), Value(t257572), SITE(166930)); t257572; });
}
}
if (less(foot8_104687, Value(0.05), 0)) {
(void)({ const bool t257573 = false; set(self, NM(2933), Value(t257573), SITE(166931)); t257573; });
}
if (less(gas_104678, Value(0.05), 0)) {
(void)({ const bool t257574 = false; set(self, NM(82), Value(t257574), SITE(166932)); t257574; });
} else {
if (truthy(({ const Value t257576 = ({ const Value t257575 = inside12_104695; !truthy(t257575) ? t257575 : Value(!truthy(get(self, NM(82), SITE(166933)))); }); !truthy(t257576) ? t257576 : Value(less(gas_104678, Value(0.25), 1)); }))) {
(void)({ const bool t257577 = true; set(self, NM(1801), Value(t257577), SITE(166934)); t257577; });
}
}
if (truthy(get(self, NM(1801), SITE(166935)))) {
{
(void)({ const bool t257578 = false; set(self, NM(81), Value(t257578), SITE(166936)); t257578; });
(void)({ const double t257579 = 0.0; set(self, NM(135), Value(t257579), SITE(166937)); t257579; });
return null;
}
}
if (!truthy(get(self, NM(81), SITE(166938)))) {
{
if ((truthy(inside12_104695) ? ((a2_104696 > (push_104699 ? G.MOST18_4969 : 9.5)) && (a3_104697 < G.EASY_4967)) : (push_104699 && (a3_104697 < G.EASY_4967)))) {
return null;
}
if (((need3_104698 < (truthy(({ const Value t257580 = inside12_104695; truthy(t257580) ? t257580 : Value((a3_104697 >= G.EASY_4967)); })) ? G.EASY_4967 : G.FIRM_4968)) || less(v_104675, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1419), SITE(166939))) && less(gas_104678, Value(0.05), 0)) && less(foot8_104687, Value(0.05), 0)) && !less(cruise_104686, Value(0.0), 1)) && less(v_104675, Value(6.0), 1)) && less(gear_104680, Value(0.0), 1))) {
{
(void)({ const bool t257581 = true; set(self, NM(1419), Value(t257581), SITE(166940)); t257581; });
return made(SHAPE(2477), {Value(0.0), Value(0.0), Value(false), listed({TX(2955)})});
}
}
return null;
}
}
(void)({ const bool t257582 = true; set(self, NM(81), Value(t257582), SITE(166941)); t257582; });
(void)({ const Value t257583 = cruise_104686; set(self, NM(1677), t257583, SITE(166942)); t257583; });
(void)({ const double t257584 = 0.0; set(self, NM(135), Value(t257584), SITE(166943)); t257584; });
(void)({ const Value t257585 = gas_104678; set(self, NM(271), t257585, SITE(166944)); t257585; });
(void)({ const Value t257586 = act5_104692; ({ const Value t257587[] = {TX(4979)}; invoke(t257586, NM(2), SITE(166945), t257587, uint32_t(1)); }); });
}
}
if ((!truthy(inside12_104695) && (push_104699 ? (a3_104697 < 1.0) : (need3_104698 < 1.0)))) {
{
(void)({ const bool t257589 = ({ const bool t257588 = false; set(self, NM(1419), Value(t257588), SITE(166946)); t257588; }); set(self, NM(81), Value(t257589), SITE(166947)); t257589; });
(void)({ const double t257590 = 0.0; set(self, NM(135), Value(t257590), SITE(166948)); t257590; });
return null;
}
}
if (truthy(({ const Value t257593 = ({ const Value t257592 = ({ const Value t257591 = own9_104688; !truthy(t257591) ? t257591 : inside12_104695; }); !truthy(t257592) ? t257592 : Value(!truthy(get(self, NM(2933), SITE(166949)))); }); !truthy(t257593) ? t257593 : Value(less(foot8_104687, Value(0.15), 1)); }))) {
(void)({ const bool t257594 = true; set(self, NM(1801), Value(t257594), SITE(166950)); t257594; });
}
if (truthy(get(self, NM(1801), SITE(166951)))) {
{
(void)({ const bool t257595 = false; set(self, NM(81), Value(t257595), SITE(166952)); t257595; });
(void)({ const double t257596 = 0.0; set(self, NM(135), Value(t257596), SITE(166953)); t257596; });
return null;
}
}
Value wait_104700 = ({ const Value t257600 = ({ const Value t257598 = lead_104689; !truthy(t257598) ? t257598 : Value(({ Value t257597 = get(lead_104689, NM(253), SITE(166954)); less(t257597, Value((4.0 + (num(v_104675) * 0.9))), 0); })); }); !truthy(t257600) ? t257600 : Value(({ Value t257599 = get(lead_104689, NM(194), SITE(166955)); less(t257599, add(v_104675, Value(1.0)), 0); })); });
if (truthy(({ const bool t257601 = less(v_104675, Value(0.12), 0); !t257601 ? Value(t257601) : lead_104689; }))) {
{
(void)({ const double t257602 = (less(get(lead_104689, NM(253), SITE(166956)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(135), Value(t257602), SITE(166957)); t257602; });
(void)({ const double t257604 = (less(get(lead_104689, NM(253), SITE(166959)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t257603 = get(self, NM(271), SITE(166958)); add(t257603, Value((num(dt_104676) * 0.35))); })))); set(self, NM(271), Value(t257604), SITE(166960)); t257604; });
}
} else {
if (less(v_104675, Value(0.12), 0)) {
{
(void)({ const double t257605 = 0.4; set(self, NM(135), Value(t257605), SITE(166961)); t257605; });
if (!truthy(get(self, NM(2907), SITE(166962)))) {
{
(void)({ const bool t257606 = true; set(self, NM(2907), Value(t257606), SITE(166963)); t257606; });
(void)({ const Value t257607 = act5_104692; ({ const Value t257608[] = {(truthy(({ const bool t257610 = equal(box10_104679, Value(2.0)); t257610 ? Value(t257610) : ({ const Value t257609 = box10_104679; !truthy(t257609) ? t257609 : stall3_104685; }); })) ? TX(14364) : TX(2)), TX(8582)}; invoke(t257607, NM(2), SITE(166964), t257608, uint32_t(2)); }); });
}
}
}
} else {
{
double want_104702 = ({ const double t257611 = (less(left_104693, Value(0.4), 0) ? 2.3 : (less(v_104675, Value(2.6), 0) ? Jmin(3.2, need3_104698) : (less(v_104675, Value(6.0), 0) ? Jmin(5.6, need3_104698) : need3_104698))); set(self, NM(2386), Value(t257611), SITE(166965)); t257611; });
Value b_104703 = ((want_104702 < 0.6) ? Value(0.0) : ({ const Value t257612[] = {Value(({ double t257615 = (want_104702 - (0.8 * num(({ const Value t257613 = self; ({ const Value t257614[] = {v_104675}; invoke(t257613, NM(527), SITE(166966), t257614, uint32_t(1)); }); })))); (t257615 * num(get(self, NM(87), SITE(166967)))); }))}; call(G.clamp25_4970, undefined, t257612, uint32_t(1)); })); double slow5_104704 = (num(dt_104676) * ((want_104702 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t257616 = self; const Value t257618 = get(t257616, NM(135), SITE(166968)); const Value t257619 = add(t257618, ({ const Value t257620[] = {Value((num(b_104703) - num(get(self, NM(135), SITE(166969))))), Value((-Jmax(slow5_104704, ((less(v_104675, Value(4.0), 0) && less(get(self, NM(2509), SITE(166970)), Value((want_104702 + 0.8)), 1)) ? (num(dt_104676) * 4.0) : 0.0)))), Value(slow5_104704)}; call(G.clamp25_4970, undefined, t257620, uint32_t(3)); })); set(t257616, NM(135), t257619, SITE(166971)); t257619; });
(void)({ const Value t257622 = ((std::fabs((num(b_104703) - num(get(self, NM(135), SITE(166973))))) < 0.04) ? add(({ const Value t257621 = get(self, NM(206), SITE(166972)); truthy(t257621) ? t257621 : Value(0.0); }), dt_104676) : Value(0.0)); set(self, NM(206), t257622, SITE(166974)); t257622; });
(void)({ const bool t257623 = less(get(self, NM(206), SITE(166975)), Value(0.3), 1); set(self, NM(1455), Value(t257623), SITE(166976)); t257623; });
double more8_104705 = ((num(get(self, NM(2509), SITE(166977))) - want_104702) - 0.2);
if (truthy(wait_104700)) {
(void)({ const double t257625 = Jmax(0.0, ({ Value t257624 = get(self, NM(271), SITE(166978)); (num(t257624) - (num(dt_104676) * 2.5)); })); set(self, NM(271), Value(t257625), SITE(166979)); t257625; });
} else {
if (truthy(({ const Value t257627 = ({ const Value t257626 = inside12_104695; !truthy(t257626) ? t257626 : Value(less(left_104693, Value(30.0), 1)); }); !truthy(t257627) ? t257627 : Value(less(v_104675, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_104693) - 14.0))))), 0)); }))) {
(void)({ const Value t257630 = ({ const Value t257628[] = {({ Value t257629 = get(self, NM(271), SITE(166980)); add(t257629, Value((num(dt_104676) * (less(get(self, NM(2509), SITE(166981)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp25_4970, undefined, t257628, uint32_t(3)); }); set(self, NM(271), t257630, SITE(166982)); t257630; });
} else {
if ((less(v_104675, Value(2.2), 0) && less(left_104693, Value(2.5), 1))) {
(void)({ const Value t257633 = ({ const Value t257631[] = {({ Value t257632 = get(self, NM(271), SITE(166983)); add(t257632, Value((num(dt_104676) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp25_4970, undefined, t257631, uint32_t(3)); }); set(self, NM(271), t257633, SITE(166984)); t257633; });
} else {
if ((less(left_104693, Value(4.0), 0) || less(get(self, NM(135), SITE(166985)), Value(0.03), 1))) {
(void)({ const double t257635 = Jmax(0.0, ({ Value t257634 = get(self, NM(271), SITE(166986)); (num(t257634) - (num(dt_104676) * 2.5)); })); set(self, NM(271), Value(t257635), SITE(166987)); t257635; });
} else {
if (!truthy(shifting_104684)) {
(void)({ const Value t257639 = ({ const Value t257636[] = {({ Value t257638 = get(self, NM(271), SITE(166988)); add(t257638, Value((num(dt_104676) * num(({ const Value t257637[] = {Value((more8_104705 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp25_4970, undefined, t257637, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp25_4970, undefined, t257636, uint32_t(3)); }); set(self, NM(271), t257639, SITE(166989)); t257639; });
}
}
}
}
}
if (truthy(({ const Value t257644 = ({ const Value t257642 = ({ const Value t257641 = ({ const Value t257640 = box10_104679; !truthy(t257640) ? t257640 : Value(less(gear_104680, Value(1.0), 1)); }); !truthy(t257641) ? t257641 : Value(!truthy(shifting_104684)); }); !truthy(t257642) ? t257642 : Value(less(get(self, NM(160), SITE(166990)), Value(0.45), 1)); }); !truthy(t257644) ? t257644 : Value(less(rpm_104681, Value(({ double t257643 = (num(idle5_104682) * 1.7); Jmax(t257643, (num(redline_104683) * 0.24)); })), 0)); }))) {
{
(void)({ const double t257645 = 0.0; set(self, NM(160), Value(t257645), SITE(166991)); t257645; });
(void)({ const Value t257646 = act5_104692; ({ const Value t257647[] = {TX(2813)}; invoke(t257646, NM(2), SITE(166992), t257647, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t257651 = ({ const Value t257650 = ({ const bool t257649 = equal(box10_104679, Value(2.0)); t257649 ? Value(t257649) : ({ const Value t257648 = box10_104679; !truthy(t257648) ? t257648 : stall3_104685; }); }); !truthy(t257650) ? t257650 : Value(less(v_104675, Value(3.0), 0)); }); !truthy(t257651) ? t257651 : Value(less(gear_104680, Value(0.0), 1)); }))) {
(void)({ const Value t257652 = act5_104692; ({ const Value t257653[] = {TX(14364)}; invoke(t257652, NM(2), SITE(166993), t257653, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2477), {get(self, NM(135), SITE(166994)), ((less(v_104675, Value(0.12), 0) && !truthy(lead_104689)) ? Value(0.0) : get(self, NM(271), SITE(166995))), Value(true), ({ const Value t257654 = act5_104692; ({ const Value t257655[] = {global(NM(536), SITE(166996))}; invoke(t257654, NM(53), SITE(166997), t257655, uint32_t(1)); }); })});
}
// function 156567
Value w18440(const Call& c) { (void)c;   const double lies4_105162 = num(c.fn->held_()[0]);  Value v_105167 = c[0]; Value i2_105168 = c[1]; 
return add(v_105167, Value(((num(element(listed({Value(222.0), Value(229.0), Value(236.0)}), i2_105168)) - num(v_105167)) * lies4_105162)));
}
// mix16 157272
Value w18509(const Call& c) { (void)c;     Value a2_105481 = c[0]; Value b_105482 = c[1]; Value u_105483 = c[2]; 
return add(a2_105481, Value(((num(b_105482) - num(a2_105481)) * num(u_105483))));
}
// axis 157908
Value w18582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105753 = c[0]; Value name_105754 = c[1]; Value dt_105755 = c[2]; 
Value v_105756 = ({ const Value t260937 = self; ({ const Value t260938[] = {p_105753, element(get(self, NM(16), SITE(170576)), name_105754)}; invoke(t260937, NM(1666), SITE(170577), t260938, uint32_t(2)); }); });
if ((less(v_105756, Value(0.02), 1) && less(v_105756, Value(0.98), 0))) {
(void)({ const bool t260939 = false; put(get(self, NM(3965), SITE(170578)), name_105754, Value(t260939)); t260939; });
}
(void)(v_105756 = ({ const Value t260940[] = {Value(({ double t260942 = ({ Value t260941 = v_105756; (num(t260941) - num(get(self, NM(2212), SITE(170579)))); }); (t260942 / (1.0 - (num(get(self, NM(2212), SITE(170580))) * 1.6))); }))}; call(G.clamp29_5034, undefined, t260940, uint32_t(1)); }));
if (truthy(element(get(self, NM(3965), SITE(170581)), name_105754))) {
{
Value old3_105757 = ({ const Value t260943 = element(get(self, NM(194), SITE(170582)), name_105754); truthy(t260943) ? t260943 : Value(0.0); }); double on13_105758 = (less(v_105756, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_105756 = Value((less(Value(on13_105758), old3_105757, 1) ? Jmin(1.0, num(add(old3_105757, Value((num(dt_105755) / 0.16))))) : Jmax(on13_105758, (num(old3_105757) - (num(dt_105755) / 0.09))))));
return v_105756;
}
}
return ({ const Value t260946 = ({ Value t260945 = listed({Value(std::sqrt(num(v_105756))), v_105756, Value(({ Value t260944 = v_105756; (num(t260944) * num(v_105756)); }))}); element(t260945, get(self, NM(518), SITE(170583))); }); !t260946.none() ? t260946 : v_105756; });
}
// monthOf 158344
Value w18620(const Call& c) { Globals& G = *now_; (void)c;     Value week2_105868 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t261327[] = {week2_105868}; call(G.yearDay_5041, undefined, t261327, uint32_t(1)); })) - 1.0) / 30.44))));
}
// know 158839
Value w18630(const Call& c) { (void)c;     Value x_105880 = c[0]; 
return Value(!!truthy(get(get(x_105880, NM(208), SITE(170942)), NM(2081), SITE(170943))));
}
// none 158962
Value w18665(const Call& c) { (void)c;      
return TX(14737);
}
// log 159088
Value w18703(const Call& c) { (void)c;      
return TX(14877);
}
// function 159701
Value w18880(const Call& c) { Globals& G = *now_; (void)c;     Value x_106114 = c[0]; 
return ({ const Value t261498[] = {x_106114}; call(G.told2_5053, undefined, t261498, uint32_t(1)); });
}
// open8 159725
Value w18893(const Call& c) { (void)c;     Value x_106128 = c[0]; 
return ({ const Value t261506 = listed({TX(3049), TX(2487)}); ({ const Value t261507[] = {({ Value t261509; t261509 = ({ const Value t261510 = get(get(x_106128, NM(78), SITE(171291)), NM(2064), SITE(171292)); if (t261510.none()) goto L261508; get(t261510, NM(76), SITE(171293)); }); L261508: t261509; })}; invoke(t261506, NM(311), SITE(171294), t261507, uint32_t(1)); }); });
}
// function 160350
Value w18999(const Call& c) { (void)c;     Value l2_106334 = c[0]; 
return Value(!looseEqual(get(l2_106334, NM(2132), SITE(171498)), null));
}
// function 160726
Value w19057(const Call& c) { (void)c;     Value q2_106428 = c[0]; 
return Value(!equal(get(q2_106428, NM(87), SITE(171629)), TX(1632)));
}
// function 161069
Value w19184(const Call& c) { Globals& G = *now_; (void)c;     Value x_106558 = c[0]; 
return Value(equal(get(({ Value t262266 = G.FAULTS_5111; element(t262266, get(x_106558, NM(208), SITE(171832))); }), NM(1779), SITE(171833)), TX(2290)));
}
// function 161646
Value w19249(const Call& c) { (void)c;     Value x_106765 = c[0]; 
return Value(!truthy(get(x_106765, NM(1958), SITE(172527))));
}
// oneIn 162499
Value w19314(const Call& c) { Globals& G = *now_; (void)c;     Value p_106908 = c[0]; 
double n3_106909 = Jmax(2.0, Jround((1.0 / num(p_106908))));
return glue({TX(15905), ({ const Value t263563 = element(G.WORD2_5307, n3_106909); truthy(t263563) ? t263563 : ((n3_106909 < 18.0) ? TX(15906) : ((n3_106909 < 30.0) ? TX(15907) : TX(3365))); })});
}
// function 162996
Value w19372(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107020 = c[0]; 
return ({ const Value t263880[] = {get(c2_107020, NM(148), SITE(173190))}; call(G.roadable_5165, undefined, t263880, uint32_t(1)); });
}
// event 163001
Value w19374(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107023 = c[0]; Value key7_107024 = c[1]; 
Value q2_107025 = f5436(s2_107023, key7_107024);
if (!truthy(q2_107025)) {
return ({ const Value t263881 = G.V4_5343; ({ const Value t263882[] = {s2_107023}; invoke(t263881, NM(1983), SITE(173191), t263882, uint32_t(1)); }); });
}
Value refs_107026 = ({ const Value t263883[] = {s2_107023}; call(G.refsOf_5330, undefined, t263883, uint32_t(1)); }); Value g_107027 = Value(array());
if (truthy(get(q2_107025, NM(1057), SITE(173192)))) {
(void)({ const Value t263884 = g_107027; ({ const Value t263885[] = {made(SHAPE(2577), {get(q2_107025, NM(1057), SITE(173193)), TX(2), listed({({ const Value t263886[] = {glue({TX(15985), ({ const Value t263887[] = {get(q2_107025, NM(1057), SITE(173194))}; call(G.carName_5095, undefined, t263887, uint32_t(1)); })}), listed({TX(15986), key7_107024, TX(3400)}), made(SHAPE(2578), {TX(15987), Value(true)})}; call(G.ch_5335, undefined, t263886, uint32_t(3)); })})})}; invoke(t263884, NM(2), SITE(173195), t263885, uint32_t(1)); }); });
}
if (truthy(get(q2_107025, NM(271), SITE(173196)))) {
{
Value r_107028 = ({ Value t263888 = G.RIVALS_5142; element(t263888, get(get(q2_107025, NM(271), SITE(173197)), NM(1823), SITE(173198))); }); Value m3_107029 = ({ Value t263889 = get(s2_107023, NM(2031), SITE(173199)); element(t263889, get(get(q2_107025, NM(271), SITE(173200)), NM(1823), SITE(173201))); }); double k_107030 = num(element(({ const Value t263890 = key7_107024; ({ const Value t263891[] = {TX(147)}; invoke(t263890, NM(20), SITE(173202), t263891, uint32_t(1)); }); }), 1.0));
(void)({ const Value t263892 = g_107027; ({ const Value t263893[] = {made(SHAPE(2579), {get(r_107028, NM(153), SITE(173203)), glue({get(r_107028, NM(153), SITE(173204)), TX(64), ({ const Value t263894[] = {get(r_107028, NM(148), SITE(173205))}; call(G.carName_5095, undefined, t263894, uint32_t(1)); })}), glue({get(r_107028, NM(49), SITE(173206)), TX(15988), ({ const Value t263895[] = {r_107028}; call(G.his_5151, undefined, t263895, uint32_t(1)); }), TX(249), ({ const Value t263896[] = {get(r_107028, NM(148), SITE(173207))}; call(G.ride5_5104, undefined, t263896, uint32_t(1)); }), TX(15840), ({ const Value t263897[] = {get(get(q2_107025, NM(271), SITE(173208)), NM(2168), SITE(173209))}; call(G.sec5_5080, undefined, t263897, uint32_t(1)); }), TX(15989), (truthy(get(m3_107029, NM(713), SITE(173219))) ? glue({TX(15990), ({ const Value t263898[] = {(({ Value t263904 = get(m3_107029, NM(713), SITE(173216)); less(t263904, Value((num(element(get(({ Value t263903 = G.T4_5094; element(t263903, get(r_107028, NM(148), SITE(173217))); }), NM(1940), SITE(173218)), 0.0)) * 1.3)), 1); }) ? Value(({ double t263902 = ({ Value t263900 = get(m3_107029, NM(713), SITE(173210)); (num(t263900) * num(element(get(({ Value t263899 = G.T4_5094; element(t263899, get(r_107028, NM(148), SITE(173211))); }), NM(1940), SITE(173212)), 0.0))); }); (t263902 / num(element(get(({ Value t263901 = G.T4_5094; element(t263901, get(r_107028, NM(148), SITE(173213))); }), NM(1940), SITE(173214)), 2.0))); })) : get(m3_107029, NM(713), SITE(173215)))}; call(G.sec5_5080, undefined, t263898, uint32_t(1)); }), TX(2888)}) : TX(2)), TX(249), (truthy(({ Value t263905 = get(m3_107029, NM(4), SITE(173223)); add(t263905, get(m3_107029, NM(210), SITE(173224))); })) ? glue({TX(15991), get(m3_107029, NM(210), SITE(173220)), TX(64), (equal(get(r_107028, NM(4000), SITE(173221)), TX(347)) ? TX(15584) : TX(15585)), TX(249), get(m3_107029, NM(4), SITE(173222)), TX(2888)}) : TX(15992)), (truthy(get(m3_107029, NM(2125), SITE(173228))) ? add(({ Value t263911 = add(add(TX(249), ({ const Value t263906[] = {({ const Value t263907[] = {r_107028}; call(G.he_5150, undefined, t263907, uint32_t(1)); })}; call(G.cap3_5152, undefined, t263906, uint32_t(1)); })), TX(15993)); add(t263911, ({ const Value t263908[] = {Value(({ Value t263910 = element(get(({ Value t263909 = G.T4_5094; element(t263909, get(r_107028, NM(148), SITE(173225))); }), NM(1940), SITE(173226)), 0.0); (num(t263910) * num(get(r_107028, NM(710), SITE(173227)))); }))}; call(G.sec5_5080, undefined, t263908, uint32_t(1)); })); }), TX(2888)) : TX(2)), (truthy(get(get(q2_107025, NM(271), SITE(173231)), NM(1225), SITE(173232))) ? add(add(TX(15994), get(get(q2_107025, NM(271), SITE(173229)), NM(1225), SITE(173230))), TX(15995)) : TX(2))}), get(r_107028, NM(148), SITE(173233)), ({ Arr* t263912 = array(3); t263912->push(({ const Value t263913[] = {TX(15996), listed({TX(14519), Value(k_107030), TX(2837)}), made(SHAPE(761), {TX(15997), (less(get(get(q2_107025, NM(271), SITE(173234)), NM(2044), SITE(173235)), Value(2.0), 3) ? TX(15998) : TX(2))})}; call(G.ch_5335, undefined, t263913, uint32_t(3)); })); spread(t263912, (truthy(get(get(q2_107025, NM(271), SITE(173241)), NM(960), SITE(173242))) ? Value(array()) : listed({({ const Value t263914[] = {TX(15999), listed({TX(14519), Value(k_107030), TX(16000)}), made(SHAPE(830), {(less(get(get(q2_107025, NM(271), SITE(173239)), NM(2044), SITE(173240)), Value(2.0), 3) ? TX(15998) : (({ double t263915 = (num(get(get(q2_107025, NM(271), SITE(173236)), NM(2147), SITE(173237))) * 2.0); less(Value(t263915), get(m3_107029, NM(2099), SITE(173238)), 1); }) ? TX(15863) : TX(2)))})}; call(G.ch_5335, undefined, t263914, uint32_t(3)); })}))); t263912->push(({ const Value t263916[] = {TX(16001), listed({TX(2870), Value(k_107030)})}; call(G.ch_5335, undefined, t263916, uint32_t(2)); })); Value{t263912}; })})}; invoke(t263892, NM(2), SITE(173243), t263893, uint32_t(1)); }); });
}
}
for (Walk t263917((truthy(get(q2_107025, NM(1057), SITE(173244))) ? Value(array()) : refs_107026)); t263917.next();) { Value ref_107031 = t263917.now();
{
Value m3_107032 = f5444(s2_107023, key7_107024, ref_107031);
if (truthy(({ const bool t263920 = !truthy(get(m3_107032, NM(1075), SITE(173245))); t263920 ? Value(t263920) : ({ const Value t263918 = regex(TX(16002), ""); ({ const Value t263919[] = {get(m3_107032, NM(710), SITE(173246))}; invoke(t263918, NM(88), SITE(173247), t263919, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_107033 = get(m3_107032, NM(1075), SITE(173248)); bool own__107034 = (!truthy(get(c2_107033, NM(2032), SITE(173249))) && !truthy(get(m3_107032, NM(1927), SITE(173250)))); Value txt_107035 = glue({(truthy(get(m3_107032, NM(1927), SITE(173256))) ? glue({get(({ Value t263921 = G.RIVALS_5142; element(t263921, get(get(m3_107032, NM(1927), SITE(173251)), NM(1823), SITE(173252))); }), NM(153), SITE(173253)), TX(16003), ({ const Value t263922[] = {get(get(m3_107032, NM(1927), SITE(173254)), NM(2108), SITE(173255))}; call(G.money_5078, undefined, t263922, uint32_t(1)); }), TX(16004)}) : TX(2)), (equal(get(q2_107025, NM(57), SITE(173258)), TX(3311)) ? ({ const Value t263923[] = {s2_107023, c2_107033, get(q2_107025, NM(1377), SITE(173257))}; call(G.hopeOf_5328, undefined, t263923, uint32_t(3)); }) : TX(2)), TX(16005), ({ const Value t263924[] = {({ const Value t263925[] = {c2_107033, get(q2_107025, NM(1377), SITE(173259)), get(q2_107025, NM(397), SITE(173260))}; call(G.expected_5186, undefined, t263925, uint32_t(3)); })}; call(G.sec5_5080, undefined, t263924, uint32_t(1)); }), TX(2772), ({ Value t263927 = made(SHAPE(2580), {TX(2), TX(16006), TX(16007), TX(16008)}); element(t263927, ({ const Value t263926[] = {c2_107033, get(q2_107025, NM(1377), SITE(173261)), get(q2_107025, NM(397), SITE(173262))}; call(G.basis_5188, undefined, t263926, uint32_t(3)); })); }), TX(16009), ({ const Value t263928[] = {get(c2_107033, NM(1919), SITE(173263))}; call(G.cond_5334, undefined, t263928, uint32_t(1)); }), TX(64), ({ const Value t263930 = ({ const Value t263929[] = {get(c2_107033, NM(148), SITE(173264)), get(get(c2_107033, NM(1757), SITE(173265)), NM(57), SITE(173266))}; call(G.tyreName_5109, undefined, t263929, uint32_t(2)); }); invoke(t263930, NM(2060), SITE(173267), nullptr, uint32_t(0)); }), TX(16010), Value(Jround(num(get(get(c2_107033, NM(1757), SITE(173268)), NM(12), SITE(173269))))), TX(16011), (truthy(({ const Value t263932 = get(q2_107025, NM(271), SITE(173274)); !truthy(t263932) ? t263932 : get(get(q2_107025, NM(271), SITE(173275)), NM(1077), SITE(173276)); })) ? glue({TX(249), (less(get(get(q2_107025, NM(271), SITE(173270)), NM(1077), SITE(173271)), Value(0.0), 1) ? TX(16012) : TX(16013)), TX(249), ({ const Value t263931[] = {Value(std::fabs(num(get(get(q2_107025, NM(271), SITE(173272)), NM(1077), SITE(173273)))))}; call(G.sec5_5080, undefined, t263931, uint32_t(1)); }), TX(3334)}) : TX(2))}); Value ch__107036 = Value(array());
Value fee_107037 = (truthy(get(m3_107032, NM(1927), SITE(173278))) ? Value(0.0) : get(m3_107032, NM(2176), SITE(173277))); Value r_107038 = Value(toStr(ref_107031));
if (!truthy(get(m3_107032, NM(2177), SITE(173279)))) {
(void)({ const Value t263933 = ch__107036; ({ const Value t263934[] = {({ const Value t263935[] = {(truthy(({ const bool t263936 = equal(get(q2_107025, NM(298), SITE(173280)), TX(3048)); !t263936 ? Value(t263936) : get(q2_107025, NM(271), SITE(173281)); })) ? TX(16014) : TX(14107)), listed({TX(15986), key7_107024, r_107038}), made(SHAPE(2581), {fee_107037, get(m3_107032, NM(710), SITE(173282)), Value((equal(get(q2_107025, NM(298), SITE(173283)), TX(3048)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_107025, NM(271), SITE(173289))) ? (truthy(get(get(q2_107025, NM(271), SITE(173286)), NM(960), SITE(173287))) ? TX(16015) : glue({TX(16016), ({ const Value t263937[] = {get(get(q2_107025, NM(271), SITE(173284)), NM(2147), SITE(173285))}; call(G.money_5078, undefined, t263937, uint32_t(1)); }), TX(2888)})) : ({ const Value t263938[] = {get(m3_107032, NM(719), SITE(173288))}; call(G.partsText_5299, undefined, t263938, uint32_t(1)); }))})}; call(G.ch_5335, undefined, t263935, uint32_t(3)); })}; invoke(t263933, NM(2), SITE(173290), t263934, uint32_t(1)); }); });
}
if ((((own__107034 && !truthy(get(q2_107025, NM(271), SITE(173291)))) && !equal(get(q2_107025, NM(57), SITE(173292)), TX(3313))) && !truthy(({ const Value t263939 = regex(TX(16017), ""); ({ const Value t263940[] = {get(m3_107032, NM(710), SITE(173293))}; invoke(t263939, NM(88), SITE(173294), t263940, uint32_t(1)); }); })))) {
(void)({ const Value t263941 = ch__107036; ({ const Value t263942[] = {({ const Value t263943[] = {TX(16018), listed({TX(15986), key7_107024, r_107038, Value(1.0)}), made(SHAPE(2582), {add(fee_107037, ({ const Value t263944[] = {s2_107023, c2_107033}; call(G.premiumOf_5290, undefined, t263944, uint32_t(2)); })), get(m3_107032, NM(2177), SITE(173295)), ({ const Value t263947 = get(m3_107032, NM(710), SITE(173296)); truthy(t263947) ? t263947 : (({ Value t263946 = get(s2_107023, NM(2110), SITE(173297)); less(t263946, ({ const Value t263945[] = {s2_107023}; call(G.stamp2_5192, undefined, t263945, uint32_t(1)); }), 1); }) ? TX(3398) : TX(2)); }), glue({({ const Value t263948[] = {({ Arr* t263949 = array(2); spread(t263949, get(m3_107032, NM(719), SITE(173298))); t263949->push(listed({TX(16019), ({ const Value t263950[] = {s2_107023, c2_107033}; call(G.premiumOf_5290, undefined, t263950, uint32_t(2)); })})); Value{t263949}; })}; call(G.partsText_5299, undefined, t263948, uint32_t(1)); }), TX(2849), (truthy(get(m3_107032, NM(2177), SITE(173299))) ? TX(16020) : TX(2)), TX(16021), ({ const Value t263951[] = {({ const Value t263952[] = {s2_107023, c2_107033}; call(G.riskOf_5291, undefined, t263952, uint32_t(2)); })}; call(G.money_5078, undefined, t263951, uint32_t(1)); }), TX(16022)})})}; call(G.ch_5335, undefined, t263943, uint32_t(3)); })}; invoke(t263941, NM(2), SITE(173300), t263942, uint32_t(1)); }); });
}
for (Walk t263953((truthy(({ const Value t263954 = regex(TX(3741), ""); ({ const Value t263955[] = {get(m3_107032, NM(710), SITE(173302))}; invoke(t263954, NM(88), SITE(173303), t263955, uint32_t(1)); }); })) ? get(m3_107032, NM(1970), SITE(173301)) : Value(array()))); t263953.next();) { Value k_107039 = t263953.now();
(void)({ const Value t263956 = ch__107036; ({ const Value t263957[] = {({ const Value t263958[] = {get(element(G.GEAR_5194, k_107039), NM(65), SITE(173304)), listed({TX(2720), k_107039, get(c2_107033, NM(50), SITE(173305))}), made(SHAPE(2583), {get(element(G.GEAR_5194, k_107039), NM(513), SITE(173306)), ({ const Value t263959 = get(element(G.GEAR_5194, k_107039), NM(2038), SITE(173307)); truthy(t263959) ? t263959 : Value(0.0); }), glue({TX(16023), get(element(G.GEAR_5194, k_107039), NM(2135), SITE(173308)), TX(2888)})})}; call(G.ch_5335, undefined, t263958, uint32_t(3)); })}; invoke(t263956, NM(2), SITE(173309), t263957, uint32_t(1)); }); });
}
(void)({ const Value t263960 = g_107027; ({ const Value t263961[] = {made(SHAPE(2584), {get(c2_107033, NM(148), SITE(173310)), ({ const Value t263962[] = {c2_107033}; call(G.coatOf_5168, undefined, t263962, uint32_t(1)); }), get(c2_107033, NM(50), SITE(173311)), (truthy(get(m3_107032, NM(710), SITE(173313))) ? Value((-1.0)) : (truthy(get(m3_107032, NM(1927), SITE(173312))) ? Value(0.0) : ({ const Value t263963[] = {c2_107033, q2_107025}; call(G.suits3_5329, undefined, t263963, uint32_t(2)); }))), (truthy(get(m3_107032, NM(1927), SITE(173321))) ? glue({get(({ Value t263964 = G.RIVALS_5142; element(t263964, get(get(m3_107032, NM(1927), SITE(173314)), NM(1823), SITE(173315))); }), NM(153), SITE(173316)), TX(3166), ({ const Value t263965[] = {get(c2_107033, NM(148), SITE(173317))}; call(G.carName_5095, undefined, t263965, uint32_t(1)); })}) : (truthy(get(c2_107033, NM(2032), SITE(173320))) ? glue({({ const Value t263966[] = {get(c2_107033, NM(148), SITE(173318))}; call(G.carName_5095, undefined, t263966, uint32_t(1)); }), TX(16024)}) : ({ const Value t263967[] = {get(c2_107033, NM(148), SITE(173319))}; call(G.ours2_5098, undefined, t263967, uint32_t(1)); }))), add(txt_107035, (truthy(({ const Value t263968[] = {s2_107023, q2_107025, c2_107033}; call(G.isThere_5297, undefined, t263968, uint32_t(3)); })) ? TX(16025) : TX(2))), ch__107036})}; invoke(t263960, NM(2), SITE(173322), t263961, uint32_t(1)); }); });
}
}
(void)({ const Value t263969 = g_107027; ({ const Value t263970[] = {Value(function(w19375, "", 2, {}, 2))}; invoke(t263969, NM(68), SITE(173323), t263970, uint32_t(1)); }); });
if (truthy(get(q2_107025, NM(1488), SITE(173324)))) {
{
for (Walk t263971(get(s2_107023, NM(1434), SITE(173325))); t263971.next();) { Value c2_107042 = t263971.now();
if (truthy(({ const Value t263976 = ({ const Value t263974 = ({ const Value t263972[] = {get(c2_107042, NM(148), SITE(173326))}; call(G.roadable_5165, undefined, t263972, uint32_t(1)); }); !truthy(t263974) ? t263974 : ({ const Value t263973[] = {s2_107023, c2_107042}; call(G.ready6_5190, undefined, t263973, uint32_t(2)); }); }); !truthy(t263976) ? t263976 : Value(!truthy(({ const Value t263975[] = {s2_107023, q2_107025, c2_107042}; call(G.isThere_5297, undefined, t263975, uint32_t(3)); }))); }))) {
(void)({ Value t263978; t263978 = ({ const Value t263982 = ({ const Value t263981 = ({ const Value t263979 = g_107027; ({ const Value t263980[] = {Value(function(w19376, "", 1, {c2_107042}, 2))}; invoke(t263979, NM(386), SITE(173327), t263980, uint32_t(1)); }); }); if (t263981.none()) goto L263977; get(t263981, NM(2033), SITE(173328)); }); ({ const Value t263983[] = {made(SHAPE(2585), {TX(16026), get(c2_107042, NM(50), SITE(173329)), get(q2_107025, NM(1488), SITE(173330)), Value(1.0), glue({({ const Value t263984[] = {Value((num(get(q2_107025, NM(1540), SITE(173331))) * 2.0))}; call(G.kms_5333, undefined, t263984, uint32_t(1)); }), TX(16027), ({ const Value t263985[] = {({ const Value t263986[] = {s2_107023, c2_107042, Value((num(get(q2_107025, NM(1540), SITE(173332))) * 2.0)), get(q2_107025, NM(1488), SITE(173333))}; call(G.fuelBill_5232, undefined, t263986, uint32_t(4)); })}; call(G.money_5078, undefined, t263985, uint32_t(1)); }), TX(16028), ({ const Value t263987[] = {Value(6.0)}; call(G.kms_5333, undefined, t263987, uint32_t(1)); }), TX(16029)}), (truthy(get(s2_107023, NM(2038), SITE(173334))) ? TX(2) : TX(3012))})}; invoke(t263982, NM(2), SITE(173335), t263983, uint32_t(1)); }); }); L263977: t263978; });
}
}
}
}
if ((!truthy(lengthOf(g_107027, SITE(173336))) || (!truthy(lengthOf(refs_107026, SITE(173337))) && !truthy(get(q2_107025, NM(1057), SITE(173338)))))) {
(void)({ const Value t263988 = g_107027; ({ const Value t263989[] = {made(SHAPE(751), {TX(16030), TX(16031), listed({({ const Value t263990[] = {TX(16032), listed({TX(3718)})}; call(G.go_5336, undefined, t263990, uint32_t(2)); }), ({ const Value t263991[] = {TX(16033), listed({TX(3718)})}; call(G.go_5336, undefined, t263991, uint32_t(2)); })})})}; invoke(t263988, NM(2), SITE(173339), t263989, uint32_t(1)); }); });
}
return made(SHAPE(2586), {TX(3705), get(q2_107025, NM(65), SITE(173340)), get(q2_107025, NM(298), SITE(173341)), ({ const Value t263993 = glue({get(q2_107025, NM(39), SITE(173342)), TX(249), ({ const Value t263992[] = {q2_107025, s2_107023}; call(G.paid_5340, undefined, t263992, uint32_t(2)); })}); invoke(t263993, NM(615), SITE(173343), nullptr, uint32_t(0)); }), listed({listed({TX(16034), (truthy(get(q2_107025, NM(2098), SITE(173345))) ? ({ const Value t263994[] = {get(q2_107025, NM(2098), SITE(173344))}; call(G.money_5078, undefined, t263994, uint32_t(1)); }) : TX(255))}), listed({TX(3737), ({ const Value t263995[] = {get(s2_107023, NM(1968), SITE(173346))}; call(G.money_5078, undefined, t263995, uint32_t(1)); })})}), g_107027});
}
// wait 163483
Value w19547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_107389 = c[0]; 
return Value(({ Value t265489 = get(get(run9_107389, NM(1004), SITE(174899)), NM(2063), SITE(174900)); (num(t265489) - num(get(get(run9_107389, NM(1004), SITE(174901)), NM(2139), SITE(174902)))); }));
}
// function 163834
Value w19578(const Call& c) { (void)c;   Box* s2_107460 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_107460->v = Value(Jmod((num(s2_107460->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 164149
Value w19601(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107503 = c[0]; 
return ({ const Value t265763[] = {p2_107503, made(SHAPE(921), {TX(16441)})}; call(G.mug_1819, undefined, t265763, uint32_t(2)); });
}
// page4 164293
Value w19632(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W9_107572 = c.fn->held_()[0]; const Value H6_107573 = c.fn->held_()[1]; const Value M7_107569 = c.fn->held_()[2];  Value n3_107577 = c[0]; 
Value c2_107578 = ({ const Value t265980 = ({ const Value t265983 = self; Value t265982 = get(t265983, NM(4045), SITE(175508)); if (!truthy(t265982)) { t265982 = Value(array()); set(t265983, NM(4045), t265982, SITE(175509)); } t265982; }); const Value t265981 = n3_107577; Value t265979 = element(t265980, t265981); if (!truthy(t265979)) { t265979 = ({ const Value t265986 = ({ const Value t265984 = global(NM(5), SITE(175510)); ({ const Value t265985[] = {TX(19)}; invoke(t265984, NM(41), SITE(175511), t265985, uint32_t(1)); }); }); ({ const Value t265987[] = {TX(20)}; invoke(t265986, NM(43), SITE(175512), t265987, uint32_t(1)); }); }); put(t265980, t265981, t265979); } t265979; });
if ((!equal(get(get(c2_107578, NM(1537), SITE(175513)), NM(29), SITE(175514)), W9_107572) || !equal(get(get(c2_107578, NM(1537), SITE(175515)), NM(42), SITE(175516)), H6_107573))) {
{
(void)({ const Value t265988 = W9_107572; set(get(c2_107578, NM(1537), SITE(175517)), NM(29), t265988, SITE(175518)); t265988; });
(void)({ const Value t265989 = H6_107573; set(get(c2_107578, NM(1537), SITE(175519)), NM(42), t265989, SITE(175520)); t265989; });
}
}
(void)({ const Value t265990 = c2_107578; ({ const Value t265991[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265990, NM(572), SITE(175521), t265991, uint32_t(6)); }); });
(void)({ const Value t265992 = TX(128); set(c2_107578, NM(243), t265992, SITE(175522)); t265992; });
(void)({ const double t265993 = 1.0; set(c2_107578, NM(30), Value(t265993), SITE(175523)); t265993; });
(void)({ const Value t265994 = c2_107578; ({ const Value t265995[] = {Value(0.0), Value(0.0), W9_107572, H6_107573}; invoke(t265994, NM(1837), SITE(175524), t265995, uint32_t(4)); }); });
(void)({ const Value t265996 = c2_107578; ({ const Value t265997[] = {M7_107569}; invoke(t265996, NM(572), SITE(175525), t265997, uint32_t(1)); }); });
return c2_107578;
}
// function 164594
Value w19651(const Call& c) { (void)c;     Value c2_107676 = c[0]; 
Value w_107677 = get(get(c2_107676, NM(1532), SITE(175688)), NM(372), SITE(175689));
(void)({ const Value t266223 = get(c2_107676, NM(1532), SITE(175690)); ({ Arr* t266224 = array(3); t266224->push(get(c2_107676, NM(7), SITE(175691))); t266224->push(made(SHAPE(2650), {({ const Value t266225 = get(get(c2_107676, NM(78), SITE(175692)), NM(0), SITE(175693)); truthy(t266225) ? t266225 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_107676, NM(78), SITE(175694)), NM(367), SITE(175695))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t266224, w_107677); const Value t266224r = invoke(t266223, NM(2035), SITE(175696), t266224->a, uint32_t(t266224->n)); keep(t266224); t266224r; }); });
const Value t266226 = listOf(w_107677); Value a2_107678 = element(t266226, 0.0); Value b_107679 = element(t266226, 1.0); Value W9_107680 = element(t266226, 2.0); Value H6_107681 = element(t266226, 3.0); double u_107682 = (Jmod(num(get(c2_107676, NM(160), SITE(175697))), 9.0) / 7.0);
if (truthy(get(get(c2_107676, NM(78), SITE(175698)), NM(4046), SITE(175699)))) {
{
(void)({ const Value t266227 = TX(16472); set(get(c2_107676, NM(7), SITE(175700)), NM(27), t266227, SITE(175701)); t266227; });
(void)({ const Value t266228 = get(c2_107676, NM(7), SITE(175702)); ({ const Value t266229[] = {add(a2_107678, Value(3.0)), add(b_107679, Value(3.0)), Value((num(W9_107680) - 6.0)), Value(17.0)}; invoke(t266228, NM(46), SITE(175703), t266229, uint32_t(4)); }); });
(void)({ const Value t266230 = get(c2_107676, NM(259), SITE(175704)); ({ const Value t266231[] = {add(a2_107678, Value((num(W9_107680) / 2.0))), add(b_107679, Value(15.0)), Value(function(w19652, "", 1, {c2_107676}, 2))}; invoke(t266230, NM(54), SITE(175705), t266231, uint32_t(3)); }); });
}
}
if ((u_107682 < 1.0)) {
{
(void)({ const Value t266232 = TX(16473); set(get(c2_107676, NM(7), SITE(175706)), NM(27), t266232, SITE(175707)); t266232; });
(void)({ const Value t266233 = get(c2_107676, NM(7), SITE(175708)); ({ const Value t266234[] = {({ Value t266235 = add(a2_107678, Value(6.0)); add(t266235, Value(((num(W9_107680) - 12.0) * u_107682))); }), add(b_107679, Value(22.0)), Value(1.4), Value((num(H6_107681) - 36.0))}; invoke(t266233, NM(46), SITE(175709), t266234, uint32_t(4)); }); });
}
}
return undefined;
}
// function 164635
Value w19660(const Call& c) { (void)c;     Value c2_107695 = c[0]; 
return ({ const Value t266272 = get(c2_107695, NM(259), SITE(175753)); ({ const Value t266273[] = {({ const Value t266274 = c2_107695; ({ const Value t266275[] = {add(get(get(get(get(c2_107695, NM(797), SITE(175754)), NM(54), SITE(175755)), NM(2261), SITE(175756)), NM(7), SITE(175757)), Value(0.1))}; invoke(t266274, NM(122), SITE(175758), t266275, uint32_t(1)); }); }), Value(({ Value t266276 = get(get(c2_107695, NM(565), SITE(175759)), NM(127), SITE(175760)); (num(t266276) - (3.2 * num(get(get(c2_107695, NM(565), SITE(175761)), NM(87), SITE(175762))))); })), Value(function(w19661, "", 1, {c2_107695}, 2))}; invoke(t266272, NM(54), SITE(175763), t266273, uint32_t(3)); }); });
}
// backs2 164729
Value w19680(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107736 = c[0]; Value b_107737 = c[1]; 
Value l_107738 = Value(array());
{ Value q2_107739 = a2_107736;
for (; less(add(q2_107739, Value(0.3)), b_107737, 2); (void)(q2_107739 = ({ Value t266361 = q2_107739; add(t266361, Value(G.TICK2_5396)); }))) {
(void)({ const Value t266363 = l_107738; ({ const Value t266364[] = {q2_107739}; invoke(t266363, NM(2), SITE(175861), t266364, uint32_t(1)); }); });
} }
return l_107738;
}
// on4 164963
Value w19743(const Call& c) { (void)c;     Value t_107812 = c[0]; Value a2_107813 = c[1]; Value b_107814 = c[2]; 
return Value((less(t_107812, a2_107813, 3) && less(t_107812, b_107814, 0)));
}
// haul3 165809
Value w19838(const Call& c) { (void)c;     Value m3_108109 = c[0]; Value x_108110 = c[1]; Value t_108111 = c[2]; 
return ({ double t267231 = (1.42 + (0.24 * std::sin((num(t_108111) * 7.0)))); f5681(m3_108109, x_108110, Value(t267231), made(SHAPE(987), {Value(1.0), Value((-0.26))})); });
}
// OWNED 166021
Value w19903(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_5525;
}
// answer 166025
Value w19907(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_5549;
}
// rest 166034
Value w19916(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_5550;
}
// play 168077
Value w20196(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108909 = c.fn->held_()[0];  Value c2_108910 = c[0]; 
const Value t269579 = c2_108910; needObject(t269579); Value P16_108911 = get(t269579, NM(797), SITE(178079)); Value G17_108912 = get(t269579, NM(457), SITE(178080)); Value v_108913 = ({ const Value t269580[] = {d_108909}; call(G.kin3_5566, undefined, t269580, uint32_t(1)); }); Value who3_108914 = (truthy(v_108913) ? TX(2882) : TX(2863)); double a2_108915 = ({ Value t269581 = add(get(P16_108911, NM(165), SITE(178081)), Value(0.35)); Jmin(num(t269581), (num(get(P16_108911, NM(332), SITE(178082))) - 2.0)); }); Value y_108916 = ({ const Value t269582[] = {TX(2967), Value((a2_108915 + 0.9))}; construct(G.Way2_5403, t269582, uint32_t(2)); }); Value z_108917 = ({ const Value t269583[] = {who3_108914, add(get(P16_108911, NM(332), SITE(178083)), Value(0.5))}; construct(G.Way2_5403, t269583, uint32_t(2)); });
(void)({ const Value t269584 = y_108916; ({ const Value t269585[] = {Value((-1.0))}; invoke(t269584, NM(804), SITE(178084), t269585, uint32_t(1)); }); });
Value L3_108918 = (truthy(v_108913) ? listed({TX(4446), TX(4449), TX(4454)}) : listed({TX(4451)}));
(void)({ const Value t269596 = ({ const Value t269594 = ({ const Value t269592 = ({ const Value t269590 = ({ const Value t269588 = ({ const Value t269586 = z_108917; ({ const Value t269587[] = {Value((a2_108915 + 1.5)), Value(1.6)}; invoke(t269586, NM(1065), SITE(178085), t269587, uint32_t(2)); }); }); ({ const Value t269589[] = {Value((-1.0))}; invoke(t269588, NM(804), SITE(178086), t269589, uint32_t(1)); }); }); ({ const Value t269591[] = {TX(85), Value((truthy(v_108913) ? 3.4 : 4.2))}; invoke(t269590, NM(1069), SITE(178087), t269591, uint32_t(2)); }); }); ({ const Value t269593[] = {(truthy(v_108913) ? TX(1131) : TX(817)), Value(3.0)}; invoke(t269592, NM(1069), SITE(178088), t269593, uint32_t(2)); }); }); ({ const Value t269595[] = {TX(1155), Value(3.4)}; invoke(t269594, NM(1069), SITE(178089), t269595, uint32_t(2)); }); }); invoke(t269596, NM(76), SITE(178090), nullptr, uint32_t(0)); });
Value out10_108919 = ({ const Value t269597[] = {TX(2967), Value((a2_108915 + 0.45))}; construct(G.Way2_5403, t269597, uint32_t(2)); });
(void)({ const Value t269606 = ({ const Value t269604 = ({ const Value t269602 = ({ const Value t269600 = ({ const Value t269598 = out10_108919; ({ const Value t269599[] = {Value(1.0)}; invoke(t269598, NM(804), SITE(178091), t269599, uint32_t(1)); }); }); ({ const Value t269601[] = {TX(1103), Value(4.4)}; invoke(t269600, NM(1069), SITE(178092), t269601, uint32_t(2)); }); }); ({ const Value t269603[] = {TX(1337), Value(3.0)}; invoke(t269602, NM(1069), SITE(178093), t269603, uint32_t(2)); }); }); ({ const Value t269605[] = {TX(1290), Value(5.0)}; invoke(t269604, NM(1069), SITE(178094), t269605, uint32_t(2)); }); }); invoke(t269606, NM(76), SITE(178095), nullptr, uint32_t(0)); });
double len2_108920 = (truthy(v_108913) ? 11.6 : 7.2);
return made(SHAPE(964), {Value(len2_108920), Value(function(w20197, "view", 1, {Value(a2_108915)}, 2)), ({ const Value t269607 = L3_108918; ({ const Value t269608[] = {Value(function(w20198, "", 2, {who3_108914}, 2))}; invoke(t269607, NM(16), SITE(178096), t269608, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4480), Value(0.0), Value(0.5), Value(len2_108920)})}), Value(function(w20199, "at", 1, {out10_108919, z_108917}, 2))});
}
// no 168087
Value w20200(const Call& c) { (void)c;     Value d_108925 = c[0]; 
return made(SHAPE(2692), {TX(16880), listed({({ Obj* t269615 = object(6); copyInto(t269615, d_108925); t269615->put(NM(451), TX(2290)); t269615->put(NM(1074), TX(3420)); t269615->put(NM(140), Value(18.6)); t269615->put(NM(525), Value(0.0)); t269615->put(NM(1040), Value(function(w20201, "play", 1, {}, 0))); Value{t269615}; })})});
}
// function 168714
Value w20253(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_109051 = c.fn->held_()[0]; const Value col_109054 = c.fn->held_()[1]; const Value to2_109052 = c.fn->held_()[2]; const Value y_109053 = c.fn->held_()[3];  Value p_109055 = c[0]; 
double hx7_109056 = (num(({ Value t269839 = get(m3_109051, NM(7), SITE(178226)); add(t269839, Value(({ Value t269838 = ({ Value t269836 = element(get(get(m3_109051, NM(797), SITE(178227)), NM(129), SITE(178228)), 0.0); add(t269836, Value((std::sin(((num(get(get(m3_109051, NM(797), SITE(178229)), NM(621), SITE(178230))) * 0.6) + 0.04)) * 0.52))); }); (num(t269838) * num(({ const Value t269837 = get(m3_109051, NM(87), SITE(178231)); truthy(t269837) ? t269837 : Value(1.0); }))); }))); })) - 0.02); double hy2_109057 = (num(({ double t269842 = ({ double t269841 = (num(({ const Value t269840 = get(m3_109051, NM(798), SITE(178232)); truthy(t269840) ? t269840 : Value(0.9); })) - 0.02); (t269841 + (std::cos(((num(get(get(m3_109051, NM(797), SITE(178233)), NM(621), SITE(178234))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t269842), element(get(get(m3_109051, NM(797), SITE(178235)), NM(129), SITE(178236)), 1.0)); })) - 0.09); Value X_109058 = get(p_109055, NM(7), SITE(178237));
for (Walk t269843(listed({listed({G.INK4_1779, Value(0.028)}), listed({col_109054, Value(0.016)})})); t269843.next();) { const Value t269844 = listOf(t269843.now()); Value c2_109059 = element(t269844, 0.0); Value w_109060 = element(t269844, 1.0);
{
(void)({ const Value t269845 = c2_109059; set(X_109058, NM(185), t269845, SITE(178238)); t269845; });
(void)({ const Value t269848 = ({ const Value t269846 = p_109055; ({ const Value t269847[] = {w_109060}; invoke(t269846, NM(4), SITE(178239), t269847, uint32_t(1)); }); }); set(X_109058, NM(189), t269848, SITE(178240)); t269848; });
(void)({ const Value t269849 = X_109058; invoke(t269849, NM(186), SITE(178241), nullptr, uint32_t(0)); });
(void)({ const Value t269850 = X_109058; ({ const Value t269851[] = {Value(hx7_109056), Value(hy2_109057)}; invoke(t269850, NM(193), SITE(178242), t269851, uint32_t(2)); }); });
(void)({ const Value t269852 = X_109058; ({ const Value t269853[] = {Value((hx7_109056 - 0.1)), Value(0.25), Value((num(get(m3_109051, NM(7), SITE(178243))) - 0.15)), Value(0.02), Value((num(get(m3_109051, NM(7), SITE(178244))) - 0.7)), Value(0.012)}; invoke(t269852, NM(249), SITE(178245), t269853, uint32_t(6)); }); });
(void)({ const Value t269854 = X_109058; ({ const Value t269855[] = {Value((num(get(m3_109051, NM(7), SITE(178246))) - 1.4)), Value(0.0), add(to2_109052, Value(0.5)), Value(0.02), to2_109052, y_109053}; invoke(t269854, NM(249), SITE(178247), t269855, uint32_t(6)); }); });
(void)({ const Value t269856 = X_109058; invoke(t269856, NM(190), SITE(178248), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 169546
Value w20279(const Call& c) { (void)c;     Value l_109127 = c[0]; 
return listed({element(l_109127, 0.0), l_109127});
}
// at 169654
Value w20310(const Call& c) { (void)c;   const Value w_109195 = c.fn->held_()[0];  Value t_109196 = c[0]; 
return made(SHAPE(2665), {({ const Value t270061 = w_109195; ({ const Value t270062[] = {t_109196}; invoke(t270061, NM(54), SITE(178402), t270062, uint32_t(1)); }); })});
}
// function 169792
Value w20350(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_109304 = c.fn->held_()[0]; const Value x_109318 = c.fn->held_()[1]; const Value r_109305 = c.fn->held_()[2]; const Value c2_109302 = c.fn->held_()[3];  Value p2_109320 = c[0]; 
return ({ const Value t270379[] = {p2_109320, get(G17_109304, NM(148), SITE(178665)), get(G17_109304, NM(723), SITE(178666)), Value(((-num(x_109318)) / num(r_109305))), get(c2_109302, NM(1163), SITE(178667))}; call(G.wheel4_1791, undefined, t270379, uint32_t(5)); });
}
// echoOf 170040
Value w20419(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_109469 = c[0]; 
return (truthy(element(G.ROOMS4_5664, kind3_109469)) ? kind3_109469 : ({ const Value t270711 = element(G.SAME2_5662, kind3_109469); truthy(t270711) ? t270711 : TX(2935); }));
}
// constructor 170367
Value w20448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_109557 = c[0]; Value t271029 = c[1]; if (t271029.undef()) t271029 = TX(16955); Value folder_109558 = t271029; 
(void)({ const Value t271030 = station5_109557; set(self, NM(159), t271030, SITE(179214)); t271030; });
(void)({ const Value t271031 = folder_109558; set(self, NM(4085), t271031, SITE(179215)); t271031; });
(void)({ const Value t271032 = null; set(self, NM(4086), t271032, SITE(179216)); t271032; });
(void)({ const Value t271033 = construct(global(NM(428), SITE(179217)), nullptr, uint32_t(0)); set(self, NM(4087), t271033, SITE(179218)); t271033; });
(void)({ const Value t271034 = construct(global(NM(488), SITE(179219)), nullptr, uint32_t(0)); set(self, NM(1399), t271034, SITE(179220)); t271034; });
(void)({ const Value t271035 = Value(object()); set(self, NM(82), t271035, SITE(179221)); t271035; });
(void)({ const Value t271036 = TX(2971); set(self, NM(451), t271036, SITE(179222)); t271036; });
(void)({ const Value t271037 = Value(object()); set(self, NM(1314), t271037, SITE(179223)); t271037; });
(void)({ const Value t271038 = construct(global(NM(488), SITE(179224)), nullptr, uint32_t(0)); set(self, NM(558), t271038, SITE(179225)); t271038; });
(void)({ const Value t271039 = Value(array()); set(self, NM(2104), t271039, SITE(179226)); t271039; });
(void)({ const double t271040 = 0.0; set(self, NM(1072), Value(t271040), SITE(179227)); t271040; });
(void)({ const double t271041 = 0.0; set(self, NM(1597), Value(t271041), SITE(179228)); t271041; });
(void)({ const Value t271042 = get(global(NM(14), SITE(179229)), NM(1309), SITE(179230)); set(self, NM(1308), t271042, SITE(179231)); t271042; });
(void)({ Value t271044; t271044 = ({ const Value t271045 = get(global(NM(697), SITE(179232)), NM(5), SITE(179233)); if (t271045.none()) goto L271043; const Value t271046 = get(t271045, NM(2424), SITE(179234)); if (t271046.none()) goto L271043; ({ const Value t271047[] = {TX(6538), Value(function(w20449, "", 0, {self}, 2))}; call(t271046, t271045, t271047, uint32_t(2)); }); }); L271043: t271044; });
return self;
}
// function 171184
Value w20572(const Call& c) { (void)c;   const Value run9_109841 = c.fn->held_()[0];  Value b_109928 = c[0]; 
return Value((std::fabs((num(get(run9_109841, NM(573), SITE(180670))) - num(b_109928))) * 1.6));
}
// function 171839
Value w20702(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_110263 = c.fn->held_()[0];  Value p2_110266 = c[0]; 
return ({ const Value t273303[] = {p2_110266, h4_110263}; call(G.lid5_5735, undefined, t273303, uint32_t(2)); });
}
// all 172901
Value w20845(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110816 = c[0]; 
return Value((num(({ Value t274717 = ({ const Value t274713 = G.bank6_5808; ({ const Value t274714[] = {c2_110816, Value(0.0)}; invoke(t274713, NM(412), SITE(182281), t274714, uint32_t(2)); }); }); add(t274717, ({ const Value t274715 = G.bank6_5808; ({ const Value t274716[] = {c2_110816, Value(3.0)}; invoke(t274715, NM(412), SITE(182282), t274716, uint32_t(2)); }); })); })) / 2.0));
}
// live 172902
Value w20846(const Call& c) { Globals& G = *now_; (void)c;     Value p_110817 = c[0]; Value c2_110818 = c[1]; 
if (({ Value t274718 = get(c2_110818, NM(160), SITE(182283)); less(t274718, Value(G.COME_5801), 2); })) {
return undefined;
}
Value w_110819 = ({ const Value t274719 = G.bank6_5808; ({ const Value t274720[] = {c2_110818}; invoke(t274719, NM(120), SITE(182284), t274720, uint32_t(1)); }); }); double at15_110820 = ({ Value t274721 = get(w_110819, NM(122), SITE(182285)); (num(t274721) - num(get(G.TRUCK2_5806, NM(686), SITE(182286)))); }); double a2_110821 = std::asin(num(({ const Value t274722[] = {Value(({ Value t274723 = get(w_110819, NM(668), SITE(182287)); (num(t274723) / num(get(w_110819, NM(705), SITE(182288)))); }))}; call(G.clamp48_5759, undefined, t274722, uint32_t(1)); }))); double rear2_110822 = ({ double t274725 = ({ Value t274724 = (truthy(get(w_110819, NM(504), SITE(182291))) ? get(w_110819, NM(156), SITE(182289)) : get(w_110819, NM(122), SITE(182290))); (num(t274724) - num(get(G.TRUCK2_5806, NM(686), SITE(182292)))); }); (t274725 - (num(get(w_110819, NM(705), SITE(182293))) * std::cos(a2_110821))); }); Value r_110823 = get(element(get(get(w_110819, NM(1428), SITE(182294)), NM(592), SITE(182295)), 0.0), NM(165), SITE(182296)); double y_110824 = (-0.42);
(void)({ const Value t274726 = p_110817; ({ const Value t274727[] = {Value(0.0), Value(y_110824), Value(function(w20847, "", 1, {w_110819, Value(rear2_110822), r_110823, Value(a2_110821), c2_110818}, 2))}; invoke(t274726, NM(463), SITE(182297), t274727, uint32_t(3)); }); });
return undefined;
}
// table 173411
Value w20907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275413 = self; needObject(t275413); Value L3_111025 = get(t275413, NM(198), SITE(182974)); Value w_111026 = get(t275413, NM(4), SITE(182975)); Value h4_111027 = get(t275413, NM(209), SITE(182976)); Value pd_111028 = get(t275413, NM(3902), SITE(182977)); double H6_111029 = (num(h4_111027) - num(get(L3_111025, NM(566), SITE(182978)))); Value c2_111030 = ({ const Value t275414 = self; ({ const Value t275415[] = {Value((num(w_111026) * num(pd_111028))), Value(((H6_111029 + 2.0) * num(pd_111028)))}; invoke(t275414, NM(1537), SITE(182979), t275415, uint32_t(2)); }); }); Value x_111031 = ({ const Value t275416 = c2_111030; ({ const Value t275417[] = {TX(20)}; invoke(t275416, NM(43), SITE(182980), t275417, uint32_t(1)); }); }); Value R5_111032 = ({ const Value t275418[] = {Value(11.0)}; call(G.rng8_5822, undefined, t275418, uint32_t(1)); }); double vx_111033 = (num(w_111026) / 2.0); double hz_111034 = ({ Value t275419 = get(L3_111025, NM(2537), SITE(182981)); (num(t275419) - num(get(L3_111025, NM(566), SITE(182982)))); });
(void)({ const Value t275420 = x_111031; ({ const Value t275421[] = {pd_111028, pd_111028}; invoke(t275420, NM(182), SITE(182983), t275421, uint32_t(2)); }); });
(void)({ const Value t275422 = x_111031; ({ const Value t275423[] = {Value(0.0), Value(2.0)}; invoke(t275422, NM(207), SITE(182984), t275423, uint32_t(2)); }); });
(void)({ const Value t275424 = TX(17298); set(x_111031, NM(27), t275424, SITE(182985)); t275424; });
(void)({ const Value t275425 = x_111031; ({ const Value t275426[] = {Value(0.0), Value(0.0), w_111026, Value(H6_111029)}; invoke(t275425, NM(46), SITE(182986), t275426, uint32_t(4)); }); });
double n3_111036 = (truthy(get(self, NM(484), SITE(182987))) ? 15.0 : 9.0); double W9_111037 = ((num(w_111026) * 1.9) / n3_111036);
{ double i_111043 = (-1.0);
for (; (i_111043 <= n3_111036); (i_111043 = (i_111043 + 1.0))) {
{
double a2_111044 = ({ double t275428 = (vx_111033 - (num(w_111026) * 0.95)); (t275428 + (i_111043 * W9_111037)); }); double b_111045 = (a2_111044 + W9_111037);
(void)({ const Value t275429 = x_111031; invoke(t275429, NM(186), SITE(182988), nullptr, uint32_t(0)); });
(void)({ const Value t275430 = x_111031; ({ const Value t275431[] = {Value(f20908(a2_111044, 0.0, vx_111033, hz_111034, H6_111029)), Value(0.0)}; invoke(t275430, NM(193), SITE(182989), t275431, uint32_t(2)); }); });
(void)({ const Value t275432 = x_111031; ({ const Value t275433[] = {Value(f20908(b_111045, 0.0, vx_111033, hz_111034, H6_111029)), Value(0.0)}; invoke(t275432, NM(192), SITE(182990), t275433, uint32_t(2)); }); });
(void)({ const Value t275434 = x_111031; ({ const Value t275435[] = {Value(f20908(b_111045, H6_111029, vx_111033, hz_111034, H6_111029)), Value(H6_111029)}; invoke(t275434, NM(192), SITE(182991), t275435, uint32_t(2)); }); });
(void)({ const Value t275436 = x_111031; ({ const Value t275437[] = {Value(f20908(a2_111044, H6_111029, vx_111033, hz_111034, H6_111029)), Value(H6_111029)}; invoke(t275436, NM(192), SITE(182992), t275437, uint32_t(2)); }); });
(void)({ const Value t275438 = x_111031; invoke(t275438, NM(191), SITE(182993), nullptr, uint32_t(0)); });
(void)({ const Value t275441 = glue({TX(112), (less(call(R5_111032, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17299) : TX(17300)), TX(1), ({ const Value t275439 = Value((0.05 + (0.16 * num(call(R5_111032, undefined, nullptr, uint32_t(0)))))); ({ const Value t275440[] = {Value(3.0)}; invoke(t275439, NM(201), SITE(182994), t275440, uint32_t(1)); }); }), TX(22)}); set(x_111031, NM(27), t275441, SITE(182995)); t275441; });
(void)({ const Value t275442 = x_111031; invoke(t275442, NM(188), SITE(182996), nullptr, uint32_t(0)); });
{ double g_111046 = 0.0;
for (; (g_111046 < 9.0); (g_111046 = (g_111046 + 1.0))) {
{
double u_111047 = (a2_111044 + (W9_111037 * num(call(R5_111032, undefined, nullptr, uint32_t(0))))); double y12_111048 = ((H6_111029 * num(call(R5_111032, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_111049 = (y12_111048 + (H6_111029 * (0.15 + (0.4 * num(call(R5_111032, undefined, nullptr, uint32_t(0))))))); double s2_111050 = ((W9_111037 * 0.05) * (num(call(R5_111032, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t275446 = glue({TX(17301), ({ const Value t275444 = Value((0.1 + (0.18 * num(call(R5_111032, undefined, nullptr, uint32_t(0)))))); ({ const Value t275445[] = {Value(3.0)}; invoke(t275444, NM(201), SITE(182997), t275445, uint32_t(1)); }); }), TX(22)}); set(x_111031, NM(185), t275446, SITE(182998)); t275446; });
(void)({ const Value t275447 = add(Value(0.7), call(R5_111032, undefined, nullptr, uint32_t(0))); set(x_111031, NM(189), t275447, SITE(182999)); t275447; });
(void)({ const Value t275448 = x_111031; invoke(t275448, NM(186), SITE(183000), nullptr, uint32_t(0)); });
(void)({ const Value t275449 = x_111031; ({ const Value t275450[] = {Value(f20908(u_111047, y12_111048, vx_111033, hz_111034, H6_111029)), Value(y12_111048)}; invoke(t275449, NM(193), SITE(183001), t275450, uint32_t(2)); }); });
(void)({ const Value t275451 = x_111031; ({ const Value t275452[] = {Value(f20908((u_111047 + (s2_111050 * 3.0)), ((y12_111048 + y2_111049) / 2.0), vx_111033, hz_111034, H6_111029)), Value(((y12_111048 + y2_111049) / 2.0)), Value(f20908((u_111047 + s2_111050), y2_111049, vx_111033, hz_111034, H6_111029)), Value(y2_111049)}; invoke(t275451, NM(248), SITE(183002), t275452, uint32_t(4)); }); });
(void)({ const Value t275453 = x_111031; invoke(t275453, NM(190), SITE(183003), nullptr, uint32_t(0)); });
}
} }
if (less(call(R5_111032, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_111051 = (H6_111029 * (0.1 + (0.7 * num(call(R5_111032, undefined, nullptr, uint32_t(0)))))); double u_111052 = (a2_111044 + (W9_111037 * (0.3 + (0.4 * num(call(R5_111032, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t275454 = TX(17302); set(x_111031, NM(27), t275454, SITE(183004)); t275454; });
(void)({ const Value t275455 = x_111031; invoke(t275455, NM(186), SITE(183005), nullptr, uint32_t(0)); });
(void)({ const Value t275456 = x_111031; ({ const Value t275457[] = {Value(f20908(u_111052, y2_111051, vx_111033, hz_111034, H6_111029)), Value(y2_111051), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU82_5813}; invoke(t275456, NM(187), SITE(183006), t275457, uint32_t(7)); }); });
(void)({ const Value t275458 = x_111031; invoke(t275458, NM(188), SITE(183007), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275459 = TX(17303); set(x_111031, NM(185), t275459, SITE(183008)); t275459; });
(void)({ const double t275460 = 1.3; set(x_111031, NM(189), Value(t275460), SITE(183009)); t275460; });
(void)({ const Value t275461 = x_111031; invoke(t275461, NM(186), SITE(183010), nullptr, uint32_t(0)); });
(void)({ const Value t275462 = x_111031; ({ const Value t275463[] = {Value(f20908(a2_111044, 0.0, vx_111033, hz_111034, H6_111029)), Value(0.0)}; invoke(t275462, NM(193), SITE(183011), t275463, uint32_t(2)); }); });
(void)({ const Value t275464 = x_111031; ({ const Value t275465[] = {Value(f20908(a2_111044, H6_111029, vx_111033, hz_111034, H6_111029)), Value(H6_111029)}; invoke(t275464, NM(192), SITE(183012), t275465, uint32_t(2)); }); });
(void)({ const Value t275466 = x_111031; invoke(t275466, NM(190), SITE(183013), nullptr, uint32_t(0)); });
}
} }
for (Walk t275467(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t275467.next();) { const Value t275468 = listOf(t275467.now()); Value a2_111053 = element(t275468, 0.0); Value y2_111054 = element(t275468, 1.0); Value r_111055 = element(t275468, 2.0);
{
(void)({ const Value t275469 = TX(17304); set(x_111031, NM(185), t275469, SITE(183014)); t275469; });
(void)({ const double t275470 = 1.8; set(x_111031, NM(189), Value(t275470), SITE(183015)); t275470; });
(void)({ const Value t275471 = x_111031; invoke(t275471, NM(186), SITE(183016), nullptr, uint32_t(0)); });
(void)({ const Value t275472 = x_111031; ({ const Value t275473[] = {Value((num(w_111026) * num(a2_111053))), Value((H6_111029 * num(y2_111054))), r_111055, Value((num(r_111055) * G.F6_5819)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t275472, NM(187), SITE(183017), t275473, uint32_t(7)); }); });
(void)({ const Value t275474 = x_111031; invoke(t275474, NM(190), SITE(183018), nullptr, uint32_t(0)); });
}
}
Value m3_111038 = ({ const Value t275475 = self; ({ const Value t275476[] = {Value((num(w_111026) / 4.0)), Value((H6_111029 / 4.0))}; invoke(t275475, NM(1537), SITE(183019), t275476, uint32_t(2)); }); }); Value y_111039 = ({ const Value t275477 = m3_111038; ({ const Value t275478[] = {TX(20)}; invoke(t275477, NM(43), SITE(183020), t275478, uint32_t(1)); }); });
(void)({ const Value t275479 = y_111039; ({ const Value t275480[] = {Value(0.25), Value(0.25)}; invoke(t275479, NM(182), SITE(183021), t275480, uint32_t(2)); }); });
(void)({ const Value t275481 = TX(17305); set(y_111039, NM(27), t275481, SITE(183022)); t275481; });
(void)({ const Value t275482 = y_111039; ({ const Value t275483[] = {Value(0.0), Value(0.0), w_111026, Value(H6_111029)}; invoke(t275482, NM(46), SITE(183023), t275483, uint32_t(4)); }); });
(void)({ const Value t275484 = TX(640); set(y_111039, NM(243), t275484, SITE(183024)); t275484; });
double cy_111040 = ({ double t275486 = ({ Value t275485 = get(L3_111025, NM(616), SITE(183025)); (num(t275485) - num(get(L3_111025, NM(566), SITE(183026)))); }); (t275486 - (truthy(get(self, NM(484), SITE(183027))) ? 4.0 : 12.0)); });
(void)({ double t275487 = (num(w_111026) * 0.5); double t275488 = (num(w_111026) * (truthy(get(self, NM(484), SITE(183028))) ? 0.62 : 0.85)); double t275489 = (H6_111029 * (truthy(get(self, NM(484), SITE(183029))) ? 0.82 : 0.62)); f1857(y_111039, Value(t275487), Value(cy_111040), Value(t275488), Value(t275489), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t275490 = (num(w_111026) * 0.5); double t275491 = (num(w_111026) * 0.42); f1857(y_111039, Value(t275490), Value(cy_111040), Value(t275491), Value((H6_111029 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t275492 = TX(1965); set(x_111031, NM(243), t275492, SITE(183030)); t275492; });
(void)({ const Value t275493 = x_111031; ({ const Value t275494[] = {m3_111038, Value(1.0), Value(1.0), Value((num(get(m3_111038, NM(29), SITE(183031))) - 2.0)), Value((num(get(m3_111038, NM(42), SITE(183032))) - 2.0)), Value(0.0), Value(0.0), w_111026, Value(H6_111029)}; invoke(t275493, NM(47), SITE(183033), t275494, uint32_t(9)); }); });
(void)({ const Value t275495 = TX(128); set(x_111031, NM(243), t275495, SITE(183034)); t275495; });
(void)({ const Value t275496 = TX(17306); set(x_111031, NM(27), t275496, SITE(183035)); t275496; });
(void)({ const Value t275497 = x_111031; ({ const Value t275498[] = {Value(0.0), Value((-2.0)), w_111026, Value(2.0)}; invoke(t275497, NM(46), SITE(183036), t275498, uint32_t(4)); }); });
(void)({ const Value t275499 = TX(17307); set(x_111031, NM(27), t275499, SITE(183037)); t275499; });
(void)({ const Value t275500 = x_111031; ({ const Value t275501[] = {Value(0.0), Value(0.0), w_111026, Value(1.0)}; invoke(t275500, NM(46), SITE(183038), t275501, uint32_t(4)); }); });
return made(SHAPE(921), {c2_111030});
}
// function 173761
Value w20937(const Call& c) { (void)c;   const Value e_111264 = c.fn->held_()[0]; const Value q2_111262 = c.fn->held_()[1];  Value p_111265 = c[0]; 
return ({ const Value t275998 = p_111265; ({ const Value t275999[] = {Value((-0.078)), Value((-0.045)), Value(function(w20938, "", 1, {e_111264}, 2)), Value((0.1 - (0.05 * num(q2_111262)))), Value(0.0262)}; invoke(t275998, NM(463), SITE(183487), t275999, uint32_t(5)); }); });
}
// last2 173997
Value w20986(const Call& c) { (void)c;     Value l_111417 = c[0]; Value t_111418 = c[1]; 
Value q2_111419 = element(l_111417, 0.0);
for (Walk t276258(l_111417); t276258.next();) { Value e_111420 = t276258.now();
if (less(element(e_111420, 0.0), t_111418, 2)) {
(void)(q2_111419 = e_111420);
}
}
return q2_111419;
}
// draw 174257
Value w21018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(127), SITE(183913)))) {
(void)({ const Value t276618 = self; invoke(t276618, NM(4128), SITE(183914), nullptr, uint32_t(0)); });
}
const Value t276619 = self; needObject(t276619); Value x_111517 = get(t276619, NM(7), SITE(183915)); Value k_111518 = get(t276619, NM(87), SITE(183916)); Value P16_111519 = get(t276619, NM(797), SITE(183917)); Value t_111520 = get(t276619, NM(160), SITE(183918)); Value p_111521 = ({ const Value t276620[] = {x_111517, k_111518}; construct(G.Pen6_5838, t276620, uint32_t(2)); });
(void)({ const bool t276621 = true; set(p_111521, NM(983), Value(t276621), SITE(183919)); t276621; });
(void)({ const Value t276622 = x_111517; ({ const Value t276623[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t276622, NM(572), SITE(183920), t276623, uint32_t(6)); }); });
(void)({ const Value t276624 = TX(128); set(x_111517, NM(243), t276624, SITE(183921)); t276624; });
(void)({ const Value t276625 = x_111517; ({ const Value t276626[] = {get(self, NM(127), SITE(183922)), Value(0.0), Value(0.0)}; invoke(t276625, NM(47), SITE(183923), t276626, uint32_t(3)); }); });
(void)({ const Value t276627 = p_111521; ({ const Value t276628[] = {Value(0.0), get(self, NM(262), SITE(183924)), Value(function(w21019, "", 1, {P16_111519, t_111520, self}, 2))}; invoke(t276627, NM(54), SITE(183925), t276628, uint32_t(3)); }); });
(void)({ const Value t276629 = TX(1965); set(x_111517, NM(243), t276629, SITE(183926)); t276629; });
(void)({ const Value t276630 = x_111517; ({ const Value t276631[] = {get(self, NM(247), SITE(183927)), Value(0.0), Value(0.0)}; invoke(t276630, NM(47), SITE(183928), t276631, uint32_t(3)); }); });
(void)({ const Value t276632 = TX(128); set(x_111517, NM(243), t276632, SITE(183929)); t276632; });
return undefined;
}
// function 175010
Value w21121(const Call& c) { (void)c;     Value p2_112018 = c[0]; 
(void)({ const Value t277783 = p2_112018; ({ const Value t277784[] = {TX(17568), TX(7154)}; invoke(t277783, NM(253), SITE(184567), t277784, uint32_t(2)); }); });
(void)({ const Value t277785 = p2_112018; ({ const Value t277786[] = {TX(17569), TX(5268)}; invoke(t277785, NM(253), SITE(184568), t277786, uint32_t(2)); }); });
(void)({ const Value t277787 = p2_112018; ({ const Value t277788[] = {Value(0.0), Value(0.21), Value(0.165), TX(1800)}; invoke(t277787, NM(150), SITE(184569), t277788, uint32_t(4)); }); });
{ double i_112019 = 0.0;
for (; (i_112019 < 5.0); (i_112019 = (i_112019 + 1.0))) {
(void)({ const Value t277790 = p2_112018; ({ const Value t277791[] = {Value((std::cos((i_112019 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_112019 * 1.26)) * 0.09))), Value(0.026), TX(449), Value(0.0)}; invoke(t277790, NM(150), SITE(184570), t277791, uint32_t(5)); }); });
} }
return undefined;
}
// function 175280
Value w21166(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112114 = c.fn->held_()[0]; const double r_112118 = num(c.fn->held_()[1]); const double l_112117 = num(c.fn->held_()[2]);  Value p2_112121 = c[0]; 
return ({ const Value t278051[] = {p2_112121, t_112114, TX(4656), listed({listed({Value(2.7), Value(r_112118)}), listed({Value(4.9), Value(l_112117)}), listed({Value(9.0), Value(l_112117)})}), Value(object())}; call(G.walk4_5898, undefined, t278051, uint32_t(5)); });
}
// function 175807
Value w21252(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112348 = c[0]; 
return ({ const Value t278716[] = {p3_112348, Value(object())}; call(G.gearbox_1804, undefined, t278716, uint32_t(2)); });
}
// front6 176048
Value f21293(Value p2_112449, double W9_112432, double H6_112433) { Globals& G = *now_; 
return ({ const Value t279047[] = {p2_112449, Value(W9_112432), Value(H6_112433), Value(1.0), Value(function(w21294, "", 1, {Value(W9_112432), Value(H6_112433)}, 2))}; call(G.page3_5920, undefined, t279047, uint32_t(5)); });
}
Value w21293(const Call& c) { (void)c; const double W9_112432 = num(c.fn->held_()[0]); const double H6_112433 = num(c.fn->held_()[1]); return Value(f21293(c[0], W9_112432, H6_112433)); }
// live 177821
Value w21560(const Call& c) { Globals& G = *now_; (void)c;     Value p_113246 = c[0]; Value t_113247 = c[1]; Value q3_113248 = c[2]; 
double y_113249 = (num(get(q3_113248, NM(227), SITE(186081))) * 0.36); double g_113250 = (equal(get(q3_113248, NM(1066), SITE(186082)), TX(8987)) ? (num(({ const Value t281141[] = {q3_113248, t_113247}; call(G.now3_5991, undefined, t281141, uint32_t(2)); })) - 1.0) : (Jmod(num(t_113247), 11.0) - 4.0)); bool turn6_113251 = (equal(get(q3_113248, NM(1066), SITE(186083)), TX(14670)) && less(({ const Value t281142[] = {q3_113248, t_113247}; call(G.now3_5991, undefined, t281142, uint32_t(2)); }), Value(0.5), 1));
if (((g_113250 > 0.0) && (g_113250 < 1.2))) {
(void)({ const Value t281143 = p_113246; ({ const Value t281144[] = {({ const Value t281145[] = {Value((-1.0)), Value(3.2), Value((g_113250 / 1.2))}; call(G.mix39_5944, undefined, t281145, uint32_t(3)); }), Value((y_113249 - 0.2)), Value(function(w21561, "", 1, {t_113247}, 2)), Value(0.0), Value(1.0)}; invoke(t281143, NM(463), SITE(186084), t281144, uint32_t(5)); }); });
}
(void)({ Value t281149 = ({ const Value t281146[] = {q3_113248, Value(1.25)}; call(G.pit2_5989, undefined, t281146, uint32_t(2)); }); f6343(p_113246, TX(2545), (turn6_113251 ? 0.8 : 0.62), t281149, 1.25, made(SHAPE(2906), {t_113247, TX(4774), Value((turn6_113251 ? (-1.0) : 1.0)), (turn6_113251 ? TX(4612) : TX(2)), Value((turn6_113251 ? 1.2 : 0.0)), ({ const Value t281147 = q3_113248; ({ const Value t281148[] = {TX(2545), t_113247}; invoke(t281147, NM(2359), SITE(186085), t281148, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t281150 = p_113246; ({ const Value t281151[] = {Value(0.0), Value(0.0), Value(function(w21562, "", 1, {}, 2))}; invoke(t281150, NM(463), SITE(186086), t281151, uint32_t(3)); }); });
return undefined;
}
// function 177831
Value w21564(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_113255 = c.fn->held_()[0];  Value p_113256 = c[0]; Value w_113257 = c[1]; Value h4_113258 = c[2]; 
(void)({ const Value t281166[] = {p_113256, w_113257, h4_113258, ({ Obj* t281167 = object(3); t281167->put(NM(8), Value(0.3)); t281167->put(NM(87), Value(0.34)); copyInto(t281167, (equal(get(q2_113255, NM(1066), SITE(186093)), TX(3044)) ? made(SHAPE(2908), {listed({TX(18090), TX(18091)}), TX(18092)}) : made(SHAPE(2909), {listed({TX(18093), TX(18094)}), listed({TX(18095), TX(18096)}), TX(18097), TX(18098), TX(18099), listed({Value(0.86), Value(0.1)})}))); Value{t281167}; })}; call(G.FAR13_5993, undefined, t281166, uint32_t(4)); });
return undefined;
}
// inUnits 178975
Value w21782(const Call& c) { Globals& G = *now_; (void)c;     Value t_113900 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(730), SITE(187266)), NM(1048), SITE(187267)), 0.0), Value(1.0))) {
(void)(t_113900 = ({ const Value t282946 = t_113900; ({ const Value t282947[] = {regex(TX(18332), "g"), Value(function(w21783, "", 2, {}, 2))}; invoke(t282946, NM(1575), SITE(187268), t282947, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(730), SITE(187269)), NM(444), SITE(187270)), 0.0), Value(1.0))) {
(void)(t_113900 = ({ const Value t282950 = ({ const Value t282948 = t_113900; ({ const Value t282949[] = {regex(TX(18333), "g"), Value(function(w21784, "", 2, {}, 2))}; invoke(t282948, NM(1575), SITE(187271), t282949, uint32_t(2)); }); }); ({ const Value t282951[] = {regex(TX(18334), "g"), Value(function(w21785, "", 2, {}, 2))}; invoke(t282950, NM(1575), SITE(187272), t282951, uint32_t(2)); }); }));
}
return t_113900;
}
// table 179649
Value w21961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114268 = c[0]; 
return made(SHAPE(2968), {TX(3735), listed({TX(2979)}), glue({TX(18445), ({ const Value t284339[] = {get(v_114268, NM(39), SITE(188750))}; call(G.h3_6018, undefined, t284339, uint32_t(1)); }), TX(2739), ({ const Value t284342 = ({ const Value t284340 = get(v_114268, NM(1585), SITE(188751)); ({ const Value t284341[] = {Value(function(w21962, "", 1, {}, 2))}; invoke(t284340, NM(16), SITE(188752), t284341, uint32_t(1)); }); }); ({ const Value t284343[] = {TX(2)}; invoke(t284342, NM(17), SITE(188753), t284343, uint32_t(1)); }); }), ({ const Value t284346 = ({ const Value t284344 = get(v_114268, NM(2036), SITE(188754)); ({ const Value t284345[] = {Value(function(w21964, "", 1, {self}, 2))}; invoke(t284344, NM(16), SITE(188755), t284345, uint32_t(1)); }); }); ({ const Value t284347[] = {TX(2)}; invoke(t284346, NM(17), SITE(188756), t284347, uint32_t(1)); }); })})});
}
// function 179661
Value w21969(const Call& c) { (void)c;     Value g_114291 = c[0]; 
return Value((!equal(lengthOf(get(g_114291, NM(2033), SITE(188824)), SITE(188825)), Value(1.0)) || !equal(({ Value t284425; t284425 = ({ const Value t284426 = get(element(get(g_114291, NM(2033), SITE(188826)), 0.0), NM(1069), SITE(188827)); if (t284426.none()) goto L284424; element(t284426, 0.0); }); L284424: t284425; }), TX(2952))));
}
// built2 179790
Value w22004(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284671 = ({ const Value t284670 = ({ Value t284666; t284666 = ({ const Value t284669 = ({ const Value t284667 = G.store4_4797; ({ const Value t284668[] = {TX(4882), null}; invoke(t284667, NM(203), SITE(189041), t284668, uint32_t(2)); }); }); if (t284669.none()) goto L284665; get(t284669, NM(1434), SITE(189042)); }); L284665: t284666; }); truthy(t284670) ? t284670 : Value(array()); }); ({ const Value t284672[] = {Value(function(w22005, "", 1, {}, 2))}; invoke(t284671, NM(53), SITE(189043), t284672, uint32_t(1)); }); });
}
// tick 180033
Value w22027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t284783 = !truthy(get(self, NM(2787), SITE(189173))); t284783 ? Value(t284783) : get(global(NM(5), SITE(189174)), NM(1096), SITE(189175)); }))) {
return undefined;
}
Value t_114386 = get(G.host3_6039, NM(581), SITE(189176)); Value still12_114387 = ({ const bool t284785 = ((!less(get(t_114386, NM(2393), SITE(189177)), Value(0.0), 1) && !(std::fabs(num(get(t_114386, NM(1909), SITE(189178)))) > 1.0)) && !truthy(get(G.S36_6058, NM(1849), SITE(189179)))); !t284785 ? Value(t284785) : get(({ const Value t284784[] = {TX(18634)}; call(G.__6031, undefined, t284784, uint32_t(1)); }), NM(1096), SITE(189180)); });
if (truthy(({ const Value t284788 = still12_114387; !truthy(t284788) ? t284788 : Value(less(({ const Value t284787 = add(({ const Value t284786 = get(self, NM(918), SITE(189181)); truthy(t284786) ? t284786 : Value(0.0); }), Value(1.0)); set(self, NM(918), t284787, SITE(189182)); t284787; }), Value(2.0), 1)); }))) {
{
(void)f6381();
(void)({ const Value t284789 = global(NM(2653), SITE(189183)); invoke(t284789, NM(4167), SITE(189184), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still12_114387)) {
{
(void)({ const double t284790 = 0.0; set(self, NM(918), Value(t284790), SITE(189185)); t284790; });
if (truthy(({ const Value t284792 = ({ const bool t284791 = !truthy(get(self, NM(2411), SITE(189186))); !t284791 ? Value(t284791) : get(G.S36_6058, NM(2408), SITE(189187)); }); !truthy(t284792) ? t284792 : Value(!(std::fabs(num(get(t_114386, NM(1909), SITE(189188)))) > 1.0)); }))) {
{
(void)({ const bool t284793 = true; set(self, NM(2411), Value(t284793), SITE(189189)); t284793; });
(void)({ const Value t284794[] = {TX(18635), TX(2873), Value(5000.0)}; call(G.say4_7585, undefined, t284794, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// next2 181202
Value w22159(const Call& c) { Globals& G = *now_; (void)c;     Value d_114530 = c[0]; 
if (truthy(get(G.S36_6058, NM(1849), SITE(189984)))) {
return undefined;
}
Value l_114531 = ({ const Value t285638[] = {call(G.garageCars_6038, undefined, nullptr, uint32_t(0)), ({ const Value t285639 = G.store4_4797; ({ const Value t285640[] = {TX(13996), TX(2797)}; invoke(t285639, NM(203), SITE(189985), t285640, uint32_t(2)); }); })}; call(G.row4_4786, undefined, t285638, uint32_t(2)); });
(void)({ Value t285646 = G.S36_6058; ({ const Value t285645 = element(l_114531, ({ Value t285644 = ({ Value t285643 = add(({ const Value t285641 = l_114531; ({ const Value t285642[] = {get(G.S36_6058, NM(148), SITE(189986))}; invoke(t285641, NM(388), SITE(189987), t285642, uint32_t(1)); }); }), d_114530); add(t285643, lengthOf(l_114531, SITE(189988))); }); Jmod(num(t285644), num(lengthOf(l_114531, SITE(189989)))); })); set(t285646, NM(148), t285645, SITE(189990)); t285645; }); });
(void)f6375(undefined);
return undefined;
}
// function 181227
Value w22165(const Call& c) { Globals& G = *now_; (void)c;   const Value i_114535 = c.fn->held_()[0];   
return ({ const Value t285667 = G.tour_6350; ({ const Value t285668[] = {Value((truthy(i_114535) ? 1.0 : (-1.0)))}; invoke(t285667, NM(2455), SITE(190007), t285668, uint32_t(1)); }); });
}
// function 181275
Value w22182(const Call& c) { Globals& G = *now_; (void)c;   const Value e_114548 = c.fn->held_()[0]; const Value s2_114546 = c.fn->held_()[1];   
return ({ const bool t285729 = equal(get(e_114548, NM(93), SITE(190057)), s2_114546); !t285729 ? Value(t285729) : ({ const Value t285728[] = {e_114548}; call(G.atLine_6230, undefined, t285728, uint32_t(1)); }); });
}
// function 181450
Value w22200(const Call& c) { (void)c;      
return f6434();
}
// late 182311
Value w22397(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t287006 = (num(({ const Value t287004 = get(G.host3_6039, NM(3659), SITE(191159)); truthy(t287004) ? t287004 : Value(0.0); })) / 48.0); add(Value(t287006), ({ const Value t287005 = get(G.host3_6039, NM(4192), SITE(191160)); truthy(t287005) ? t287005 : Value(0.0); })); })) / 1000.0));
}
// hum 182411
Value w22426(const Call& c) { Globals& G = *now_; (void)c;     Value k_114862 = c[0]; Value dB_114863 = c[1]; 
return ({ const Value t287062 = G.station4_6042; ({ const Value t287063[] = {k_114862, dB_114863}; invoke(t287062, NM(4125), SITE(191222), t287063, uint32_t(2)); }); });
}
// function 182572
Value w22483(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_6245, undefined, nullptr, uint32_t(0));
}
// go3 183552
Value w22543(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_6415 = false);
if ((!truthy(G.m2_6413) || ({ Value t287537 = G.open10_6414; less(t287537, Value(G.MOST20_6418), 1); }))) {
return undefined;
}
Value more8_114974 = Value(false);
{ try {
(void)(more8_114974 = ({ const Value t287539 = G.m2_6413; ({ const Value t287540[] = {Value(12.0), Value(4.0)}; invoke(t287539, NM(429), SITE(191646), t287540, uint32_t(2)); }); }));
}
 catch (Thrown& t287538) { (void)t287538; Value e_114975 = t287538.v;
(void)({ const Value t287541[] = {listed({listed({TX(13534), ({ Value t287545 = add(get(e_114975, NM(2669), SITE(191648)), TX(249)); add(t287545, ({ const Value t287543 = ({ const Value t287542 = get(e_114975, NM(1531), SITE(191649)); truthy(t287542) ? t287542 : TX(2); }); ({ const Value t287544[] = {Value(0.0), Value(500.0)}; invoke(t287543, NM(237), SITE(191650), t287544, uint32_t(2)); }); })); })})})}; call(global(NM(2657), SITE(191647)), undefined, t287541, uint32_t(1)); });
} }
(void)call(G.send_6420, undefined, nullptr, uint32_t(0));
if (truthy(more8_114974)) {
(void)call(G.wake5_6422, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)w133, "mould.js:39 fill"},
{(const void*)w155, "germanykit.js:19 flood"},
{(const void*)w210, "germanyview.js:107 function"},
{(const void*)f278, "window.js:9 ink2"},
{(const void*)f287, "window.js:20 box10"},
{(const void*)f394, "road.js:19 has10"},
{(const void*)w518, "carlines.js:79 function"},
{(const void*)w585, "carart.js:1234 function"},
{(const void*)w595, "carart.js:1237 f3"},
{(const void*)f685, "carart.js:1479 lens5"},
{(const void*)f761, "lampmap.js:10 high"},
{(const void*)f768, "figure.js:156 put7"},
{(const void*)f796, "figure.js:200 rect"},
{(const void*)w879, "figure.js:215 pipe"},
{(const void*)f894, "fauna.js:126 kin2"},
{(const void*)w960, "wildkin.js:55 function"},
{(const void*)w961, "wildkin.js:56 function"},
{(const void*)w969, "wildkin.js:100 function"},
{(const void*)f1001, "moonsuit.js:8 wear4"},
{(const void*)f1053, "stationkinds.js:159 drumPump"},
{(const void*)w1061, "roadstop.js:20 function"},
{(const void*)w1137, "restplace.js:57 function"},
{(const void*)f1140, "restplace.js:64 dim15"},
{(const void*)f1143, "restplace.js:75 house"}, {(const void*)w1143, "restplace.js:75 house"},
{(const void*)w1214, "stationlocal.js:81 function"},
{(const void*)g1257, "stationlocal.js:114 function"}, {(const void*)w1257, "stationlocal.js:114 function"},
{(const void*)g1359, "stationwild.js:12 function"}, {(const void*)w1359, "stationwild.js:12 function"},
{(const void*)g1385, "stationwild.js:24 function"}, {(const void*)w1385, "stationwild.js:24 function"},
{(const void*)w1479, "stationwild.js:61 function"},
{(const void*)g1714, "stationmoon.js:34 function"}, {(const void*)w1714, "stationmoon.js:34 function"},
{(const void*)w1772, "africabeasts.js:106 function"},
{(const void*)w1802, "cloudpaint.js:190 f3"},
{(const void*)w1853, "weather.js:258 function"},
{(const void*)w1869, "shopwrecks.js:26 function"},
{(const void*)w1880, "shopwrecks.js:42 function"},
{(const void*)w1928, "groundwork.js:22 function"},
{(const void*)f1976, "roadpaint.js:63 solid3"},
{(const void*)w1988, "roadpaint.js:69 function"},
{(const void*)f2245, "roadview.js:588 h5"}, {(const void*)w2245, "roadview.js:588 h5"},
{(const void*)f2275, "roadview.js:669 stones"},
{(const void*)f2287, "roadview.js:684 rail3"}, {(const void*)w2287, "roadview.js:684 rail3"},
{(const void*)f2335, "roadview.js:764 shines"},
{(const void*)w2423, "roadview.js:304 function"},
{(const void*)w2463, "roadview.js:658 tracks"},
{(const void*)w2696, "nevadacanyon.js:42 function"},
{(const void*)f2697, "nevadacanyon.js:43 f3"},
{(const void*)f2702, "nevadacanyon.js:54 parapet"},
{(const void*)f2703, "nevadacanyon.js:55 flush2"},
{(const void*)f2815, "stalls.js:27 r"}, {(const void*)w2815, "stalls.js:27 r"},
{(const void*)w2844, "africamarket.js:67 function"},
{(const void*)w2929, "asiaview.js:409 function"},
{(const void*)w2999, "africaplaces.js:52 function"},
{(const void*)w3009, "africaplaces.js:77 function"},
{(const void*)f3101, "floridaplaces.js:61 stream3"},
{(const void*)f3170, "moonlock.js:80 lockSounds"}, {(const void*)w3170, "moonlock.js:80 lockSounds"},
{(const void*)w3269, "mooncity.js:115 function"},
{(const void*)f3326, "mooncity.js:184 pools2"},
{(const void*)f3484, "dreamview.js:43 el2"},
{(const void*)w3513, "dreamview.js:171 function"},
{(const void*)w3525, "japankit.js:124 function"},
{(const void*)f3541, "japankit.js:156 till2"},
{(const void*)f3623, "japantokyo.js:142 oldshop_"}, {(const void*)w3623, "japantokyo.js:142 oldshop_"},
{(const void*)w3632, "japantokyo.js:161 function"},
{(const void*)f3654, "japantokyo.js:185 greenboard"},
{(const void*)f3661, "japantokyo.js:201 traincar"},
{(const void*)w3723, "japansights.js:39 function"},
{(const void*)f3755, "japansights.js:90 gasholder"}, {(const void*)w3755, "japansights.js:90 gasholder"},
{(const void*)w3775, "japanroad.js:17 function"},
{(const void*)f3899, "bridges.js:37 brookAt"},
{(const void*)w3930, "earth.js:47 function"},
{(const void*)w3940, "earth.js:66 function"},
{(const void*)w4083, "borewall.js:8 function"},
{(const void*)f4117, "fans.js:31 h4"},
{(const void*)w4155, "sites.js:320 function"},
{(const void*)f4185, "mend.js:15 put7"},
{(const void*)f4274, "form3.js:67 apart3"},
{(const void*)w4321, "form3.js:151 hull32"},
{(const void*)w4354, "form3.js:133 function"},
{(const void*)f4426, "houses.js:26 afar"},
{(const void*)f4452, "houses.js:51 flanks3"},
{(const void*)f4520, "meet.js:39 under14"},
{(const void*)f4522, "meet.js:41 o"},
{(const void*)f4523, "meet.js:41 foot8"},
{(const void*)f4657, "wetland.js:20 r"},
{(const void*)w4723, "solid.js:12 function"},
{(const void*)f4746, "solid.js:37 X"},
{(const void*)f4773, "solid.js:59 U2"},
{(const void*)w4782, "solid.js:65 function"},
{(const void*)w4817, "solid.js:78 function"},
{(const void*)w4830, "solid.js:83 function"},
{(const void*)f5048, "sides.js:14 roof4"},
{(const void*)f5158, "jpg.js:6 tree4"},
{(const void*)w5257, "builder.js:53 function"},
{(const void*)f5271, "builder.js:71 willing"},
{(const void*)w5280, "builder.js:135 function"},
{(const void*)f5428, "career.js:533 clear2"},
{(const void*)f5468, "career.js:738 k"},
{(const void*)f5484, "career.js:782 wearRun"},
{(const void*)w5552, "career.js:924 function"},
{(const void*)w5598, "shopyard.js:29 function"},
{(const void*)f5607, "shoprudy.js:30 hang2"},
{(const void*)f5645, "shoprudy.js:48 bury"},
{(const void*)f5663, "shopmarta.js:10 put7"},
{(const void*)f5957, "shopshed.js:151 ribbonAt"},
{(const void*)w6166, "shopacts.js:76 function"},
{(const void*)w6243, "shopdeal.js:26 function"},
{(const void*)w6273, "shopdeal.js:100 function"},
{(const void*)w6384, "main.js:94 function"},
{(const void*)f6414, "main.js:332 rulesChanged"},
{(const void*)w6483, "clocks.js:1 saying"},
{(const void*)w6506, "draw.js:16 finer"},
{(const void*)w6515, "draw.js:48 fit"},
{(const void*)f6621, "draw.js:261 pour"},
{(const void*)w6675, "draw.js:369 draw"},
{(const void*)w6752, "dials2.js:182 function"},
{(const void*)w6787, "dials2.js:276 live"},
{(const void*)f6818, "dials2.js:348 T5"},
{(const void*)f6896, "dials.js:68 z"},
{(const void*)w6906, "dials.js:84 poly"},
{(const void*)w6978, "dials.js:191 function"},
{(const void*)w7262, "clocks.js:223 function"},
{(const void*)w7279, "clocks.js:244 function"},
{(const void*)w7311, "clocks.js:323 live"},
{(const void*)w7340, "report.js:22 turn"},
{(const void*)w7374, "ready.js:16 off"},
{(const void*)w7447, "shelter.js:8 warm"},
{(const void*)w7529, "shadows.js:12 each"},
{(const void*)w7537, "leafwork.js:11 inside2"},
{(const void*)w7539, "leafwork.js:14 span2"},
{(const void*)w7554, "germanykit.js:69 mirror"},
{(const void*)f7617, "germanyview.js:6 Y"}, {(const void*)w7617, "germanyview.js:6 Y"},
{(const void*)w7857, "germanystation.js:96 function"},
{(const void*)w8059, "germanysights.js:151 house7"},
{(const void*)w8075, "germanyland.js:7 pit"},
{(const void*)w8144, "germanyland.js:164 gate"},
{(const void*)w8250, "germanylittles.js:118 scouts"},
{(const void*)w8308, "loads.js:14 straw2"},
{(const void*)w8312, "loads.js:22 cardboard"},
{(const void*)w8347, "carlines.js:71 closePath"},
{(const void*)w8348, "carlines.js:74 soft"},
{(const void*)w8376, "paint.js:83 draw"},
{(const void*)w8759, "traffic.js:14 slimmer"},
{(const void*)w8764, "traffic.js:22 usual"},
{(const void*)w8767, "traffic.js:27 pick"},
{(const void*)w8865, "figure.js:37 kneel"},
{(const void*)w8867, "figure.js:39 sit"},
{(const void*)w8870, "figure.js:43 sip"},
{(const void*)w8904, "figure.js:77 cuffing"},
{(const void*)w8920, "figure.js:93 binoc"},
{(const void*)w9052, "roadside.js:59 up"},
{(const void*)w9053, "roadside.js:61 rails"},
{(const void*)w9084, "roadyard.js:25 box3"},
{(const void*)f9181, "stationkinds.js:151 at15"},
{(const void*)w9191, "roadstop.js:61 lampOn"},
{(const void*)g9365, "stationplays.js:100 function"}, {(const void*)w9365, "stationplays.js:100 function"},
{(const void*)g9383, "stationplays.js:111 function"}, {(const void*)w9383, "stationplays.js:111 function"},
{(const void*)w9535, "stationlife.js:175 fits"},
{(const void*)w9657, "stationlife.js:267 blink"},
{(const void*)w9732, "shopwrecks.js:1 pen"},
{(const void*)w9801, "roadage.js:44 lost"},
{(const void*)f9851, "roadage.js:92 lanes2"},
{(const void*)w9969, "cloudpaint.js:178 cs"},
{(const void*)f10052, "weather.js:204 edge5"},
{(const void*)w10082, "wild.js:47 P16"},
{(const void*)w10153, "weatherview.js:27 heavyOf"},
{(const void*)w10338, "shopwrecks.js:67 function"},
{(const void*)w10363, "shopwrecks.js:102 function"},
{(const void*)w10440, "light.js:51 function"},
{(const void*)w10470, "stills.js:32 fill"},
{(const void*)w10492, "roadview.js:94 function"},
{(const void*)f10508, "roadview.js:135 at15"},
{(const void*)w10622, "alpsvillage.js:12 terrace2"},
{(const void*)w10631, "alpsvillage.js:18 ropeOf"},
{(const void*)w10664, "alpsvillage.js:82 function"},
{(const void*)w10734, "alpsregions.js:16 species"},
{(const void*)w10861, "nevadaview.js:33 paloverde"},
{(const void*)w10912, "nevadaview.js:217 function"},
{(const void*)w10926, "nevadaview.js:236 function"},
{(const void*)w11114, "nevadathird.js:5 regions6"},
{(const void*)w11315, "nevadalittles.js:58 slottour"},
{(const void*)f11328, "nevadalittles.js:75 h4"},
{(const void*)w11404, "nevadalittles.js:162 function"},
{(const void*)w11408, "nevadalittles.js:168 cranes"},
{(const void*)f11519, "africaplants.js:12 h4"},
{(const void*)w11552, "africaplants.js:32 fig"},
{(const void*)w11656, "africalittles.js:68 nguni"},
{(const void*)w11672, "africalittles.js:82 boardgame"},
{(const void*)w12070, "asiaview.js:425 shop"},
{(const void*)w12107, "asiaplaces.js:161 function"},
{(const void*)w12136, "asiaplaces.js:191 flowerbeds"},
{(const void*)w12165, "asiaplaces.js:218 function"},
{(const void*)w12391, "asiabazaar.js:10 table7"},
{(const void*)w12506, "asia.js:151 function"},
{(const void*)w12529, "floridaview.js:27 palmetto"},
{(const void*)w12608, "floridaview.js:204 funpark"},
{(const void*)w12627, "floridaview.js:229 function"},
{(const void*)w12643, "floridaview.js:245 parrothead"},
{(const void*)w12717, "floridaplaces.js:20 roll3"},
{(const void*)w12723, "floridaplaces.js:30 dunes2"},
{(const void*)w12733, "floridaplaces.js:45 function"},
{(const void*)w12872, "floridaplaces.js:280 function"},
{(const void*)w12981, "florida.js:153 function"},
{(const void*)w13003, "moonlock.js:37 reach5"},
{(const void*)w13037, "moonstamp.js:17 line"},
{(const void*)w13118, "moontown.js:58 goal"},
{(const void*)w13202, "mooncity.js:27 up2"},
{(const void*)w13203, "mooncity.js:43 haze"},
{(const void*)w13242, "mooncity.js:241 may"},
{(const void*)f13243, "mooncity.js:242 half6"},
{(const void*)w13295, "moonlockview.js:118 F"},
{(const void*)w13307, "moonlockview.js:125 function"},
{(const void*)w13437, "dreamview.js:163 function"},
{(const void*)w13696, "japanplaces.js:77 zengarden"},
{(const void*)w13723, "japanlittles.js:4 P28"},
{(const void*)w13772, "japanlittles.js:73 frogs"},
{(const void*)w13823, "japanlittles.js:123 catsharbour"},
{(const void*)w13852, "japanlittles.js:152 stopsign"},
{(const void*)w13878, "japanview.js:37 behind"},
{(const void*)w14124, "rails.js:18 closer"},
{(const void*)w14183, "sites.js:16 function"},
{(const void*)w14225, "sites.js:71 function"},
{(const void*)w14317, "sites.js:214 h4"},
{(const void*)w14341, "sites.js:277 build"},
{(const void*)w14439, "moon.js:32 hill"},
{(const void*)f14490, "moon.js:78 pipe6"},
{(const void*)f14551, "moon.js:133 lp"},
{(const void*)w14804, "cast.js:15 constructor"},
{(const void*)w14810, "cast.js:32 list"},
{(const void*)w14881, "scene.js:65 wall"},
{(const void*)w14908, "scene.js:123 once"},
{(const void*)w14974, "scene.js:198 function"},
{(const void*)w15026, "scene.js:247 function"},
{(const void*)f15080, "scene.js:293 P16"},
{(const void*)w15090, "scene.js:301 function"},
{(const void*)w15114, "scene.js:347 work"},
{(const void*)w15137, "scene.js:364 function"},
{(const void*)f15171, "scene.js:423 wall5"},
{(const void*)w15196, "sky.js:6 wrap"},
{(const void*)w15212, "sky.js:45 function"},
{(const void*)w15215, "sky.js:55 step"},
{(const void*)w15229, "pen.js:14 mixc12"},
{(const void*)w15236, "pen.js:25 f"},
{(const void*)w15474, "traffic.js:400 back"},
{(const void*)w15614, "traffic.js:637 first"},
{(const void*)w15628, "traffic.js:654 back"},
{(const void*)w15693, "eight.js:271 dash"},
{(const void*)w15767, "young.js:32 limb4"},
{(const void*)w15788, "young.js:205 draw"},
{(const void*)w15847, "young.js:753 bonnet"},
{(const void*)w15955, "icons.js:228 dash"},
{(const void*)w16032, "cars3.js:199 bonnet"},
{(const void*)w16064, "cars2.js:16 rear"},
{(const void*)w16080, "cars2.js:179 function"},
{(const void*)w16140, "hoods.js:13 raise"},
{(const void*)w16155, "hoods.js:36 draw"},
{(const void*)w16193, "hoods.js:87 function"},
{(const void*)w16254, "out.js:40 function"},
{(const void*)f16258, "out.js:45 turn6"},
{(const void*)w16270, "out.js:65 function"},
{(const void*)w16276, "fleet.js:14 carries"},
{(const void*)w16295, "maker.js:25 function"},
{(const void*)w16322, "mirror.js:23 clear"},
{(const void*)w16354, "herd.js:13 add10"},
{(const void*)w16393, "moonview.js:59 far"},
{(const void*)w16623, "view.js:147 facing"},
{(const void*)w16626, "view.js:161 function"},
{(const void*)w16689, "room.js:64 mirror"},
{(const void*)w16797, "cab.js:26 quiet"},
{(const void*)w16940, "scene.js:279 reset"},
{(const void*)w16963, "scene.js:377 function"},
{(const void*)w17010, "scene.js:594 hole"},
{(const void*)w17089, "crash.js:108 engine"},
{(const void*)w17109, "ride.js:18 lost"},
{(const void*)w17177, "strip.js:90 frame"},
{(const void*)w17202, "order.js:5 function"},
{(const void*)w17422, "surroundlife.js:18 function"},
{(const void*)w17461, "surroundlife.js:58 function"},
{(const void*)w17469, "surroundlife.js:67 function"},
{(const void*)w17492, "surroundlife.js:91 function"},
{(const void*)w17503, "surroundlife.js:102 function"},
{(const void*)w17651, "surround.js:48 function"},
{(const void*)w17660, "surround.js:57 function"},
{(const void*)w17761, "surround.js:161 function"},
{(const void*)w17877, "station.js:47 credits"},
{(const void*)w18218, "venue.js:64 dry"},
{(const void*)w18250, "venue.js:119 function"},
{(const void*)w18251, "venue.js:119 function"},
{(const void*)w18289, "venue.js:161 function"},
{(const void*)w18335, "roadaid.js:14 step"},
{(const void*)w18440, "tour.js:190 function"},
{(const void*)w18509, "hello.js:6 mix16"},
{(const void*)w18582, "pad.js:33 axis"},
{(const void*)w18620, "yearday.js:4 monthOf"},
{(const void*)w18630, "story.js:24 know"},
{(const void*)w18665, "story.js:96 none"},
{(const void*)w18703, "story.js:163 log"},
{(const void*)w18880, "story.js:479 function"},
{(const void*)w18893, "story.js:505 open8"},
{(const void*)w18999, "career.js:245 function"},
{(const void*)w19057, "career.js:406 function"},
{(const void*)w19184, "career.js:553 function"},
{(const void*)w19249, "career.js:613 function"},
{(const void*)w19314, "career.js:815 oneIn"},
{(const void*)w19372, "career.js:967 function"},
{(const void*)w19374, "career.js:972 event"},
{(const void*)w19547, "careerrun.js:87 wait"},
{(const void*)w19578, "shoprudy.js:6 function"},
{(const void*)w19601, "shoprudy.js:68 function"},
{(const void*)w19632, "shopcar.js:19 page4"},
{(const void*)w19651, "shopmarta.js:33 function"},
{(const void*)w19660, "shopmarta.js:38 function"},
{(const void*)w19680, "shopway.js:11 backs2"},
{(const void*)w19743, "shopollie.js:5 on4"},
{(const void*)w19838, "shopollie.js:149 haul3"},
{(const void*)w19903, "shophome.js:1 OWNED"},
{(const void*)w19907, "shophome.js:1 answer"},
{(const void*)w19916, "shophome.js:1 rest"},
{(const void*)w20196, "shopshed.js:107 play"},
{(const void*)w20200, "shopshed.js:111 no"},
{(const void*)w20253, "shoppaint.js:23 function"},
{(const void*)w20279, "shoplines.js:36 function"},
{(const void*)w20310, "shoplife.js:24 at"},
{(const void*)w20350, "shoplife.js:36 function"},
{(const void*)w20419, "shopvoice.js:28 echoOf"},
{(const void*)w20448, "shopsound.js:20 constructor"},
{(const void*)w20572, "shop.js:97 function"},
{(const void*)w20702, "shopbig.js:8 function"},
{(const void*)w20845, "firstplaces.js:155 all"},
{(const void*)w20846, "firstplaces.js:156 live"},
{(const void*)w20907, "firstevening.js:111 table"},
{(const void*)w20937, "firstevening.js:168 function"},
{(const void*)w20986, "tin.js:35 last2"},
{(const void*)w21018, "tin.js:90 draw"},
{(const void*)w21121, "weekcard.js:68 function"},
{(const void*)w21166, "weekcard.js:111 function"},
{(const void*)w21252, "weekcard.js:170 function"},
{(const void*)f21293, "weekcard.js:192 front6"}, {(const void*)w21293, "weekcard.js:192 front6"},
{(const void*)w21560, "storyart.js:173 live"},
{(const void*)w21564, "storyart.js:175 function"},
{(const void*)w21782, "careerview.js:12 inUnits"},
{(const void*)w21961, "careerview.js:253 table"},
{(const void*)w21969, "careerview.js:258 function"},
{(const void*)w22004, "main.js:21 built2"},
{(const void*)w22027, "main.js:84 tick"},
{(const void*)w22159, "main.js:298 next2"},
{(const void*)w22165, "main.js:301 function"},
{(const void*)w22182, "main.js:306 function"},
{(const void*)w22200, "main.js:330 function"},
{(const void*)w22397, "main.js:515 late"},
{(const void*)w22426, "main.js:529 hum"},
{(const void*)w22483, "main.js:552 function"},
{(const void*)w22543, "makerwork.js:4 go3"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
