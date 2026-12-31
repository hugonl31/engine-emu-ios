#include "game.hpp"
// r 10226
Value f67(Value n4_8054, Value i_8046) { Globals& G = *now_; 
return ({ const Value t669[] = {get(i_8046, NM(137), SITE(541)), n4_8054, Value(0.0)}; call(G.hash_260, undefined, t669, uint32_t(3)); });
}
Value w67(const Call& c) { (void)c; const Value i_8046 = c.fn->held_()[0]; return Value(f67(c[0], i_8046)); }
// flood 11198
Value w154(const Call& c) { (void)c;   const Value L3_8573 = c.fn->held_()[0]; Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_8570 = c.fn->held_()[2]; const Value Y_8582 = c.fn->held_()[3]; const Value css12_8571 = c.fn->held_()[4]; const double y_8578 = num(c.fn->held_()[5]); const double m3_8575 = num(c.fn->held_()[6]);  Value l_8638 = c[0]; Value t1401 = c[1]; if (t1401.undef()) t1401 = Value(0.4); Value a2_8639 = t1401; Value t1402 = c[2]; if (t1402.undef()) t1402 = Value(0.0); Value p_8640 = t1402; 
double v_8641 = (num(({ const Value t1403 = L3_8573; ({ const Value t1404[] = {p_8640}; invoke(t1403, NM(294), SITE(951), t1404, uint32_t(1)); }); })) * num(a2_8639));
if ((v_8641 < 0.01)) {
return undefined;
}
(void)({ const Value t1405 = P15_8588->v; ({ const Value t1406[] = {l_8638}; invoke(t1405, NM(274), SITE(952), t1406, uint32_t(1)); }); });
double a0_8642 = 1000000000.0; double a1_8643 = (-1000000000.0);
for (Walk t1407(l_8638); t1407.next();) { const Value t1408 = listOf(t1407.now()); Value b_8645 = element(t1408, 1.0);
{
(void)(a0_8642 = Jmin(a0_8642, num(b_8645)));
(void)(a1_8643 = Jmax(a1_8643, num(b_8645)));
}
}
Value G17_8644 = ({ const Value t1409 = c2_8570; ({ const Value t1410[] = {Value(0.0), Value(f141(Value(a0_8642), y_8578, m3_8575)), Value(0.0), Value(f141(Value(a1_8643), y_8578, m3_8575))}; invoke(t1409, NM(295), SITE(953), t1410, uint32_t(4)); }); });
(void)({ const Value t1411 = G17_8644; ({ const Value t1412[] = {Value(0.0), ({ const Value t1413[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_8641)))}; call(css12_8571, undefined, t1413, uint32_t(2)); })}; invoke(t1411, NM(45), SITE(954), t1412, uint32_t(2)); }); });
(void)({ const Value t1414 = G17_8644; ({ const Value t1415[] = {Value(0.45), ({ const Value t1416[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_8641))}; call(css12_8571, undefined, t1416, uint32_t(2)); })}; invoke(t1414, NM(45), SITE(955), t1415, uint32_t(2)); }); });
(void)({ const Value t1417 = G17_8644; ({ const Value t1418[] = {Value(1.0), ({ const Value t1419[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_8571, undefined, t1419, uint32_t(2)); })}; invoke(t1417, NM(45), SITE(956), t1418, uint32_t(2)); }); });
(void)({ const Value t1420 = G17_8644; set(c2_8570, NM(27), t1420, SITE(957)); t1420; });
(void)({ const Value t1421 = c2_8570; invoke(t1421, NM(182), SITE(958), nullptr, uint32_t(0)); });
return undefined;
}
// function 12795
Value w212(const Call& c) { (void)c;   const Value c2_9220 = c.fn->held_()[0];  const Value t2612 = listOf(c[0]); Value x_9251 = element(t2612, 0.0); Value y_9252 = element(t2612, 1.0); Value e_9253 = c[1]; 
return ({ const Value t2613 = c2_9220; const Value t2614 = element(t2613, (truthy(e_9253) ? TX(116) : TX(117))); ({ const Value t2615[] = {x_9251, add(y_9252, Value(0.4))}; call(t2614, t2613, t2615, uint32_t(2)); }); });
}
// flag 14532
Value f249(Value K_9503, Value x_9504, Value y_9505, Value m3_9506, double h4_9507, Value seed2_9508) { Globals& G = *now_; 
const Value t3144 = K_9503; needObject(t3144); Value c2_9509 = get(t3144, NM(160), SITE(2051)); Value css12_9510 = get(t3144, NM(263), SITE(2052)); Value L3_9511 = get(t3144, NM(192), SITE(2053)); Value mixc17_9512 = get(t3144, NM(264), SITE(2054)); Value red_9513 = ({ const Value t3146 = ({ const Value t3145[] = {K_9503}; call(G.near2_683, undefined, t3145, uint32_t(1)); }); ({ const Value t3147[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t3146, undefined, t3147, uint32_t(1)); }); }); Value wh_9514 = ({ const Value t3149 = ({ const Value t3148[] = {K_9503}; call(G.near2_683, undefined, t3148, uint32_t(1)); }); ({ const Value t3150[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t3149, undefined, t3150, uint32_t(1)); }); }); double w_9515 = (1.5 * num(m3_9506)); Value t_9516 = add(Value((num(get(K_9503, NM(154), SITE(2055))) * 3.0)), seed2_9508);
(void)({ const Value t3151 = get(K_9503, NM(269), SITE(2056)); set(c2_9509, NM(179), t3151, SITE(2057)); t3151; });
(void)({ const double t3152 = Jmax(0.8, (0.07 * num(m3_9506))); set(c2_9509, NM(183), Value(t3152), SITE(2058)); t3152; });
(void)({ const Value t3153 = c2_9509; invoke(t3153, NM(180), SITE(2059), nullptr, uint32_t(0)); });
(void)({ const Value t3154 = c2_9509; ({ const Value t3155[] = {x_9504, y_9505}; invoke(t3154, NM(187), SITE(2060), t3155, uint32_t(2)); }); });
(void)({ const Value t3156 = c2_9509; ({ const Value t3157[] = {x_9504, Value((num(y_9505) - (h4_9507 * num(m3_9506))))}; invoke(t3156, NM(186), SITE(2061), t3157, uint32_t(2)); }); });
(void)({ const Value t3158 = c2_9509; invoke(t3158, NM(184), SITE(2062), nullptr, uint32_t(0)); });
double d_9517 = (-Jsign(num(({ const Value t3159 = get(get(K_9503, NM(151), SITE(2063)), NM(302), SITE(2064)); truthy(t3159) ? t3159 : Value(1.0); }))));
for (Walk t3160((equal(get(get(get(K_9503, NM(150), SITE(2065)), NM(79), SITE(2066)), NM(50), SITE(2067)), TX(36)) ? (truthy(Jmod(num(seed2_9508), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_9514}), listed({Value(0.5), Value(1.0), ({ const Value t3163 = ({ const Value t3162[] = {K_9503}; call(G.near2_683, undefined, t3162, uint32_t(1)); }); ({ const Value t3164[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t3163, undefined, t3164, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t3166 = ({ const Value t3165[] = {K_9503}; call(G.near2_683, undefined, t3165, uint32_t(1)); }); ({ const Value t3167[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t3166, undefined, t3167, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_9513}), listed({Value(0.67), Value(1.0), ({ const Value t3169 = ({ const Value t3168[] = {K_9503}; call(G.near2_683, undefined, t3168, uint32_t(1)); }); ({ const Value t3170[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t3169, undefined, t3170, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_9508), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_9513}), listed({Value(0.5), Value(1.0), wh_9514})}) : listed({listed({Value(0.0), Value(0.33), red_9513}), listed({Value(0.33), Value(0.67), wh_9514}), listed({Value(0.67), Value(1.0), red_9513})})))); t3160.next();) { const Value t3161 = listOf(t3160.now()); Value a2_9518 = element(t3161, 0.0); Value b_9519 = element(t3161, 1.0); Value col_9520 = element(t3161, 2.0);
{
(void)({ const Value t3171 = col_9520; set(c2_9509, NM(27), t3171, SITE(2068)); t3171; });
(void)({ const Value t3172 = c2_9509; invoke(t3172, NM(180), SITE(2069), nullptr, uint32_t(0)); });
double H6_9521 = (1.1 * num(m3_9506));
{ double e_9522 = 0.0;
for (; (e_9522 <= 6.0); (e_9522 = (e_9522 + 1.0))) {
(void)({ const Value t3174 = c2_9509; ({ const Value t3175[] = {add(x_9504, Value((((d_9517 * e_9522) / 6.0) * w_9515))), Value(({ double t3179 = ({ double t3178 = ({ double t3176 = (num(y_9505) - (h4_9507 * num(m3_9506))); (t3176 + (num(a2_9518) * H6_9521)); }); (t3178 + (({ double t3177 = ((std::sin((num(t_9516) - e_9522)) * 0.07) * num(m3_9506)); (t3177 * e_9522); }) / 3.0)); }); (t3179 + ((e_9522 * 0.04) * num(m3_9506))); }))}; invoke(t3174, NM(186), SITE(2070), t3175, uint32_t(2)); }); });
} }
{ double e_9523 = 6.0;
for (; (e_9523 >= 0.0); (e_9523 = (e_9523 - 1.0))) {
(void)({ const Value t3181 = c2_9509; ({ const Value t3182[] = {add(x_9504, Value((((d_9517 * e_9523) / 6.0) * w_9515))), Value(({ double t3186 = ({ double t3185 = ({ double t3183 = (num(y_9505) - (h4_9507 * num(m3_9506))); (t3183 + (num(b_9519) * H6_9521)); }); (t3185 + (({ double t3184 = ((std::sin((num(t_9516) - e_9523)) * 0.07) * num(m3_9506)); (t3184 * e_9523); }) / 3.0)); }); (t3186 + ((e_9523 * 0.04) * num(m3_9506))); }))}; invoke(t3181, NM(186), SITE(2071), t3182, uint32_t(2)); }); });
} }
(void)({ const Value t3187 = c2_9509; invoke(t3187, NM(182), SITE(2072), nullptr, uint32_t(0)); });
}
}
(void)({ mixc17_9512; undefined; });
(void)({ css12_9510; undefined; });
(void)({ L3_9511; undefined; });
return undefined;
}
// foot8 15400
double f267(double q2_9676, Value a2_9670, Value y_9624, double W9_9628, Value m3_9622, double H6_9629, Value i_9616) { 
return ((({ Value t3647 = element(a2_9670, 1.0); (num(t3647) - (num(y_9624) - (f263((1.0 + (q2_9676 / W9_9628)), H6_9629, i_9616) * num(m3_9622)))); }) / num(m3_9622)) - 2.0);
}
// ROUND2 21467
Value f503(double s2_11046, double u_11047) { 
return listed({Value(0.0), Value(u_11047), Value((s2_11046 * std::sqrt((1.0 - (u_11047 * u_11047)))))});
}
// kin2 34449
Value f893(Value c2_13416_p, Value name_13417, Value x_13418, Value y_13419, Value m0_13420, Value o_13421) { Globals& G = *now_; Box* c2_13416 = box(c2_13416_p); if (missing(o_13421)) o_13421 = Value(object()); 
Value q2_13422 = ({ const Value t12210[] = {element(G.KIN_1245, name_13417)}; call(G.build2_1259, undefined, t12210, uint32_t(1)); }); Value S37_13423 = get(q2_13422, NM(78), SITE(8116)); double k_13424 = 1.0; double m3_13425 = (((num(m0_13420) * num(({ const Value t12211 = get(o_13421, NM(164), SITE(8117)); truthy(t12211) ? t12211 : Value(1.0); }))) * num(S37_13423)) * k_13424); double px3_13426 = m3_13425; bool young2_13427 = less(({ const Value t12212 = get(o_13421, NM(164), SITE(8118)); truthy(t12212) ? t12212 : Value(1.0); }), Value(0.75), 0); Value id_13428 = ({ const Value t12213[] = {o_13421}; call(G.seedOf_1254, undefined, t12213, uint32_t(1)); }); Value T5_13429 = ({ const Value t12215 = get(o_13421, NM(154), SITE(8119)); !t12215.none() ? t12215 : Value((num(({ const Value t12214 = get(o_13421, NM(909), SITE(8120)); truthy(t12214) ? t12214 : Value(0.0); })) / 1.4)); }); bool step4_13430 = ({ Value t12216 = get(o_13421, NM(142), SITE(8121)); !equal(t12216, ({ 0.0; undefined; })); }); bool fine_13431 = (px3_13426 > 19.0); bool near13_13432 = (px3_13426 > 30.0); bool close3_13433 = (px3_13426 > 48.0); double lw_13434 = (num(({ const Value t12217 = get(o_13421, NM(4), SITE(8122)); truthy(t12217) ? t12217 : Value(0.8); })) / m3_13425); Value line9_13435 = ({ const Value t12218 = get(o_13421, NM(49), SITE(8123)); truthy(t12218) ? t12218 : G.INK3_1260; }); Value suit2_13436 = get(o_13421, NM(798), SITE(8124));
Value coat3_13437 = ({ const Value t12224 = ({ const bool t12219 = !truthy(suit2_13436); !t12219 ? Value(t12219) : get(o_13421, NM(318), SITE(8125)); }); !truthy(t12224) ? t12224 : ({ Value t12223 = get(q2_13422, NM(910), SITE(8126)); element(t12223, ({ const Value t12220[] = {Value(({ Value t12222 = ({ const Value t12221[] = {id_13428, Value(41.0)}; call(G.hash_260, undefined, t12221, uint32_t(2)); }); (num(t12222) * num(lengthOf(get(q2_13422, NM(910), SITE(8127)), SITE(8128)))); }))}; call(G.floor_1222, undefined, t12220, uint32_t(1)); })); }); }); Value given3_13438 = ({ const Value t12225 = get(o_13421, NM(911), SITE(8129)); truthy(t12225) ? t12225 : Value(!truthy(coat3_13437)); }); Value base10_13439 = (truthy(given3_13438) ? get(o_13421, NM(182), SITE(8130)) : ({ const Value t12226 = o_13421; ({ const Value t12227[] = {element(coat3_13437, 0.0)}; invoke(t12226, NM(318), SITE(8131), t12227, uint32_t(1)); }); })); Value pat_13440 = (truthy(suit2_13436) ? TX(2) : element(({ const Value t12232 = coat3_13437; truthy(t12232) ? t12232 : ({ Value t12231 = get(q2_13422, NM(910), SITE(8132)); element(t12231, ({ const Value t12228[] = {Value(({ Value t12230 = ({ const Value t12229[] = {id_13428, Value(41.0)}; call(G.hash_260, undefined, t12229, uint32_t(2)); }); (num(t12230) * num(lengthOf(get(q2_13422, NM(910), SITE(8133)), SITE(8134)))); }))}; call(G.floor_1222, undefined, t12228, uint32_t(1)); })); }); }), 2.0)); Value other2_13441 = (truthy(suit2_13436) ? base10_13439 : (truthy(given3_13438) ? ({ const Value t12237 = get(o_13421, NM(912), SITE(8135)); truthy(t12237) ? t12237 : ({ const Value t12233[] = {base10_13439, (less(({ Value t12236 = element(({ const Value t12234[] = {base10_13439}; call(G.rgb4_1226, undefined, t12234, uint32_t(1)); }), 0.0); add(t12236, element(({ const Value t12235[] = {base10_13439}; call(G.rgb4_1226, undefined, t12235, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(771) : TX(772)), Value(0.6)}; call(G.blend3_1228, undefined, t12233, uint32_t(3)); }); }) : ({ const Value t12238 = o_13421; ({ const Value t12239[] = {element(coat3_13437, 1.0)}; invoke(t12238, NM(318), SITE(8136), t12239, uint32_t(1)); }); }))); Value hcol_13442 = (truthy(suit2_13436) ? ({ const Value t12240 = get(o_13421, NM(667), SITE(8137)); truthy(t12240) ? t12240 : base10_13439; }) : (truthy(get(q2_13422, NM(913), SITE(8139))) ? other2_13441 : (truthy(({ const bool t12242 = equal(pat_13440, TX(773)); t12242 ? Value(t12242) : ({ const bool t12241 = equal(pat_13440, TX(774)); !t12241 ? Value(t12241) : get(q2_13422, NM(165), SITE(8138)); }); })) ? other2_13441 : base10_13439))); Value ink2_13443 = ({ const Value t12243[] = {base10_13439, TX(775), Value(0.82)}; call(G.blend3_1228, undefined, t12243, uint32_t(3)); }); Value pale2_13444 = ({ const Value t12244[] = {base10_13439, TX(776), Value(0.55)}; call(G.blend3_1228, undefined, t12244, uint32_t(3)); });
Value L42_13445 = (truthy(({ const Value t12254 = G.DARKLEG_1257; ({ const Value t12255[] = {pat_13440}; invoke(t12254, NM(58), SITE(8146), t12255, uint32_t(1)); }); })) ? ({ const Value t12245[] = {base10_13439, (equal(pat_13440, TX(779)) ? TX(777) : TX(778)), Value((equal(pat_13440, TX(779)) ? 0.25 : 0.72))}; call(G.blend3_1228, undefined, t12245, uint32_t(3)); }) : (truthy(({ const Value t12252 = G.PALELEG_1258; ({ const Value t12253[] = {pat_13440}; invoke(t12252, NM(58), SITE(8145), t12253, uint32_t(1)); }); })) ? ((equal(pat_13440, TX(781)) || equal(pat_13440, TX(782))) ? (({ Value t12248 = element(({ const Value t12246[] = {base10_13439}; call(G.rgb4_1226, undefined, t12246, uint32_t(1)); }), 0.0); less(t12248, element(({ const Value t12247[] = {other2_13441}; call(G.rgb4_1226, undefined, t12247, uint32_t(1)); }), 0.0), 1); }) ? base10_13439 : other2_13441) : (equal(pat_13440, TX(780)) ? pale2_13444 : other2_13441)) : (truthy(get(q2_13422, NM(914), SITE(8144))) ? (truthy(get(o_13421, NM(318), SITE(8143))) ? ({ const Value t12249 = o_13421; ({ const Value t12250[] = {get(q2_13422, NM(914), SITE(8140))}; invoke(t12249, NM(318), SITE(8141), t12250, uint32_t(1)); }); }) : ({ const Value t12251[] = {base10_13439, get(q2_13422, NM(914), SITE(8142)), Value(0.85)}; call(G.blend3_1228, undefined, t12251, uint32_t(3)); })) : (equal(pat_13440, TX(783)) ? other2_13441 : base10_13439))));
Value calm2_13446 = ({ const Value t12257 = ({ const Value t12256 = get(o_13421, NM(915), SITE(8147)); truthy(t12256) ? t12256 : Value(!fine_13431); }); truthy(t12257) ? t12257 : Value(step4_13430); }); Value look7_13447 = (truthy(({ const Value t12263 = ({ const Value t12262 = ({ const Value t12261 = ({ const Value t12260 = get(q2_13422, NM(913), SITE(8149)); truthy(t12260) ? t12260 : calm2_13446; }); truthy(t12261) ? t12261 : Value((less(get(o_13421, NM(916), SITE(8150)), Value(0.3), 1) && !truthy(get(o_13421, NM(122), SITE(8151))))); }); truthy(t12262) ? t12262 : get(o_13421, NM(802), SITE(8152)); }); truthy(t12263) ? t12263 : get(o_13421, NM(917), SITE(8153)); })) ? Value(0.0) : ({ const Value t12259 = get(o_13421, NM(122), SITE(8148)); !t12259.none() ? t12259 : ({ const Value t12258[] = {T5_13429, id_13428, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_1253, undefined, t12258, uint32_t(8)); }); })); Value itch_13448 = (truthy(({ const Value t12270 = ({ const Value t12269 = ({ const Value t12268 = ({ const Value t12267 = ({ const Value t12266 = ({ const bool t12265 = !truthy(calm2_13446); !t12265 ? Value(t12265) : get(q2_13422, NM(918), SITE(8154)); }); !truthy(t12266) ? t12266 : Value(!truthy(get(o_13421, NM(916), SITE(8155)))); }); !truthy(t12267) ? t12267 : Value(!truthy(get(o_13421, NM(919), SITE(8156)))); }); !truthy(t12268) ? t12268 : Value(!truthy(get(o_13421, NM(802), SITE(8157)))); }); !truthy(t12269) ? t12269 : Value(!truthy(get(o_13421, NM(917), SITE(8158)))); }); !truthy(t12270) ? t12270 : Value(less(look7_13447, Value(0.01), 0)); })) ? ({ const Value t12264[] = {T5_13429, id_13428, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_1253, undefined, t12264, uint32_t(8)); }) : Value(0.0));
bool blink2_13449 = (near13_13432 && (Jmod(({ double t12271 = (num(T5_13429) * 0.29); (t12271 + (num(id_13428) * 0.173)); }), 1.0) < 0.034)); Value chew_13450 = (truthy(({ const Value t12276 = ({ const bool t12273 = (near13_13432 && !step4_13430); !t12273 ? Value(t12273) : get(q2_13422, NM(920), SITE(8159)); }); !truthy(t12276) ? t12276 : ({ const Value t12275 = get(o_13421, NM(916), SITE(8160)); truthy(t12275) ? t12275 : Value(less(({ const Value t12274[] = {T5_13429, id_13428, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_1253, undefined, t12274, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t12272[] = {add(Value((num(T5_13429) * 8.6)), id_13428)}; call(G.sin3_1214, undefined, t12272, uint32_t(1)); }) : Value(0.0)); double flick3_13451 = (near13_13432 ? ({ Value t12279 = ({ const Value t12277[] = {T5_13429, id_13428, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1253, undefined, t12277, uint32_t(8)); }); (num(t12279) * num(({ const Value t12278[] = {Value((num(T5_13429) * 34.0))}; call(G.sin3_1214, undefined, t12278, uint32_t(1)); }))); }) : 0.0); double flick22_13452 = (near13_13432 ? ({ Value t12282 = ({ const Value t12280[] = {T5_13429, id_13428, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_1253, undefined, t12280, uint32_t(8)); }); (num(t12282) * num(({ const Value t12281[] = {Value((num(T5_13429) * 31.0))}; call(G.sin3_1214, undefined, t12281, uint32_t(1)); }))); }) : 0.0); double breath_13453 = (near13_13432 ? (num(({ const Value t12283[] = {add(Value((num(T5_13429) * 1.7)), id_13428)}; call(G.sin3_1214, undefined, t12283, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t12284 = c2_13416->v; invoke(t12284, NM(35), SITE(8161), nullptr, uint32_t(0)); });
(void)({ const Value t12285 = c2_13416->v; ({ const Value t12286[] = {x_13418, y_13419}; invoke(t12285, NM(201), SITE(8162), t12286, uint32_t(2)); }); });
if (truthy(get(o_13421, NM(190), SITE(8163)))) {
(void)({ const Value t12287 = c2_13416->v; ({ const Value t12288[] = {Value((-num(get(o_13421, NM(190), SITE(8164)))))}; invoke(t12287, NM(650), SITE(8165), t12288, uint32_t(1)); }); });
}
(void)({ const Value t12289 = c2_13416->v; ({ const Value t12290[] = {Value((num(({ const Value t12291 = get(o_13421, NM(145), SITE(8166)); truthy(t12291) ? t12291 : Value(1.0); })) * m3_13425)), Value((-m3_13425))}; invoke(t12289, NM(176), SITE(8167), t12290, uint32_t(2)); }); });
(void)({ Value t12294 = c2_13416->v; ({ const Value t12293 = ({ const Value t12292 = TX(91); set(c2_13416->v, NM(178), t12292, SITE(8168)); t12292; }); set(t12294, NM(177), t12293, SITE(8169)); t12293; }); });
Value al_13454 = get(c2_13416->v, NM(30), SITE(8170)); Value eat_13455 = ({ const Value t12295[] = {({ const Value t12296 = get(o_13421, NM(916), SITE(8171)); truthy(t12296) ? t12296 : Value(0.0); })}; call(G.clamp4_256, undefined, t12295, uint32_t(1)); });
double ph_13456 = (step4_13430 ? ({ Value t12297 = get(o_13421, NM(142), SITE(8172)); (num(t12297) / G.TAU17_1213); }) : 0.0); Value leap3_13457 = ({ const Value t12298 = get(o_13421, NM(522), SITE(8173)); truthy(t12298) ? t12298 : Value(0.0); }); Value g_13458 = (truthy(get(o_13421, NM(362), SITE(8175))) ? (truthy(({ const Value t12299 = get(q2_13422, NM(921), SITE(8174)); !truthy(t12299) ? t12299 : Value((px3_13426 > 0.0)); })) ? TX(784) : TX(785)) : TX(71)); const Value t12300 = listOf(element(G.GAITS_1247, g_13458)); Value OFF5_13459 = element(t12300, 0.0); Value duty_13460 = element(t12300, 1.0); double bob_13461 = (step4_13430 ? ({ double t12302 = (truthy(get(o_13421, NM(362), SITE(8176))) ? 0.035 : 0.012); (t12302 * num(({ const Value t12301[] = {Value(((ph_13456 * G.TAU17_1213) * 2.0))}; call(G.sin3_1214, undefined, t12301, uint32_t(1)); }))); }) : breath_13453); double down5_13462 = (truthy(get(o_13421, NM(919), SITE(8177))) ? 1.0 : 0.0); double drop4_13463 = (truthy(down5_13462) ? ({ double t12304 = (num(({ const Value t12303[] = {element(get(q2_13422, NM(723), SITE(8178)), 1.0), element(get(q2_13422, NM(922), SITE(8179)), 1.0)}; call(G.min3_1216, undefined, t12303, uint32_t(2)); })) - 0.13); (t12304 - num(element(get(q2_13422, NM(923), SITE(8180)), 2.0))); }) : 0.0);
double rise_13464 = ({ Value t12307 = ({ const Value t12305 = get(o_13421, NM(408), SITE(8181)); truthy(t12305) ? t12305 : Value(0.0); }); (num(t12307) / (num(S37_13423) * num(({ const Value t12306 = get(o_13421, NM(164), SITE(8182)); truthy(t12306) ? t12306 : Value(1.0); })))); }); Value sit2_13465 = ({ const Value t12308 = get(o_13421, NM(594), SITE(8183)); truthy(t12308) ? t12308 : Value(0.0); }); double tilt2_13466 = ({ double t12316 = ({ double t12313 = ({ double t12310 = (truthy(get(o_13421, NM(917), SITE(8185))) ? (0.5 * num(get(o_13421, NM(917), SITE(8184)))) : 0.0); (t12310 + (truthy(sit2_13465) ? (num(({ const Value t12309[] = {q2_13422}; call(G.sitAt_1248, undefined, t12309, uint32_t(1)); })) * num(sit2_13465)) : 0.0)); }); (t12313 + (truthy(rise_13464) ? std::asin(num(({ const Value t12311[] = {Value(((rise_13464 * 0.82) / ({ Value t12312 = element(get(q2_13422, NM(922), SITE(8186)), 0.0); (num(t12312) - num(element(get(q2_13422, NM(723), SITE(8187)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t12311, uint32_t(3)); }))) : 0.0)); }); (t12316 + (truthy(({ const bool t12315 = step4_13430; !t12315 ? Value(t12315) : get(o_13421, NM(362), SITE(8188)); })) ? (0.05 * num(({ const Value t12314[] = {Value(((ph_13456 * G.TAU17_1213) + 0.6))}; call(G.sin3_1214, undefined, t12314, uint32_t(1)); }))) : 0.0)); }); Value px0_13467 = (truthy(({ const Value t12317 = get(o_13421, NM(917), SITE(8191)); truthy(t12317) ? t12317 : sit2_13465; })) ? element(get(q2_13422, NM(922), SITE(8189)), 0.0) : element(get(q2_13422, NM(723), SITE(8190)), 0.0)); Value py0_13468 = (truthy(({ const Value t12318 = get(o_13421, NM(917), SITE(8194)); truthy(t12318) ? t12318 : sit2_13465; })) ? element(get(q2_13422, NM(922), SITE(8192)), 1.0) : element(get(q2_13422, NM(723), SITE(8193)), 1.0)); Value ct_13469 = ({ const Value t12319[] = {Value(tilt2_13466)}; call(G.cos3_1215, undefined, t12319, uint32_t(1)); }); Value st4_13470 = ({ const Value t12320[] = {Value(tilt2_13466)}; call(G.sin3_1214, undefined, t12320, uint32_t(1)); });
Value R5_13471 = Value(function(w894, "R5", 2, {px0_13467, py0_13468, ct_13469, st4_13470, Value(drop4_13463), Value(bob_13461)}, 2)); Value hip_13472 = ({ Arr* t12321 = array(1); spread(t12321, get(q2_13422, NM(723), SITE(8195))); const Value t12321r = call(R5_13471, undefined, t12321->a, uint32_t(t12321->n)); keep(t12321); t12321r; }); Value elb_13473 = ({ Arr* t12322 = array(1); spread(t12322, get(q2_13422, NM(922), SITE(8196))); const Value t12322r = call(R5_13471, undefined, t12322->a, uint32_t(t12322->n)); keep(t12322); t12322r; });
Value legs_13474 = ({ const Value t12323 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t12324[] = {Value(function(w895, "", 1, {hip_13472, elb_13473, q2_13422, leap3_13457, Value(step4_13430), Value(ph_13456), OFF5_13459, o_13421, duty_13460, Value(down5_13462), Value(fine_13431), id_13428, Value(rise_13464), sit2_13465, itch_13448, T5_13429}, 2))}; invoke(t12323, NM(16), SITE(8197), t12324, uint32_t(1)); }); });
Value leg3_13475 = Value(function(w896, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_13416), 0)}, 2));
double nod_13476 = ((step4_13430 && !truthy(get(q2_13422, NM(913), SITE(8198)))) ? (0.018 * num(({ const Value t12325[] = {Value((((ph_13456 * G.TAU17_1213) * 2.0) + 0.8))}; call(G.sin3_1214, undefined, t12325, uint32_t(1)); }))) : 0.0); Value W9_13477 = ({ Arr* t12326 = array(1); spread(t12326, get(q2_13422, NM(924), SITE(8199))); const Value t12326r = call(R5_13471, undefined, t12326->a, uint32_t(t12326->n)); keep(t12326); t12326r; }); Value C6_13478 = ({ Arr* t12327 = array(1); spread(t12327, get(q2_13422, NM(567), SITE(8200))); const Value t12327r = call(R5_13471, undefined, t12327->a, uint32_t(t12327->n)); keep(t12327); t12327r; }); Value N0_13479 = ({ Arr* t12328 = array(1); spread(t12328, get(q2_13422, NM(193), SITE(8201))); const Value t12328r = call(R5_13471, undefined, t12328->a, uint32_t(t12328->n)); keep(t12328); t12328r; }); Value Ny_13480 = element(get(q2_13422, NM(925), SITE(8202)), 1.0); double hs_13481 = (({ Value t12331 = ({ const Value t12329 = get(q2_13422, NM(34), SITE(8203)); truthy(t12329) ? t12329 : Value(1.0); }); (num(t12331) * num(({ const Value t12330 = get(q2_13422, NM(926), SITE(8204)); truthy(t12330) ? t12330 : Value(1.0); }))); }) * (young2_13427 ? 1.24 : 1.0)); double tug_13482 = ((less(eat_13455, Value(0.6), 1) && !truthy(get(q2_13422, NM(913), SITE(8205)))) ? (0.02 * num(({ const Value t12332[] = {add(Value((num(T5_13429) * 3.1)), id_13428)}; call(G.sin3_1214, undefined, t12332, uint32_t(1)); }))) : 0.0);
Value N8_13483 = listed({add(({ const Value t12333[] = {element(N0_13479, 0.0), add(element(get(q2_13422, NM(925), SITE(8206)), 0.0), Value((truthy(rise_13464) ? 0.02 : 0.0))), ({ const Value t12334[] = {eat_13455, Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t12334, uint32_t(3)); })}; call(G.mix3_257, undefined, t12333, uint32_t(3)); }), Value(tug_13482)), ({ const Value t12335[] = {add(element(N0_13479, 1.0), Value(nod_13476)), add(Ny_13480, Value((truthy(rise_13464) ? (rise_13464 * 0.6) : 0.0))), eat_13455}; call(G.mix3_257, undefined, t12335, uint32_t(3)); })});
if ((less(eat_13455, Value(0.0), 1) && less(eat_13455, Value(1.0), 0))) {
(void)({ const Value t12336 = N8_13483; const Value t12337 = Value(0.0); const Value t12338 = element(t12336, t12337); const Value t12339 = add(t12338, Value((0.16 * num(({ const Value t12340[] = {Value((num(eat_13455) * num(G.PI4_1223)))}; call(G.sin3_1214, undefined, t12340, uint32_t(1)); }))))); put(t12336, t12337, t12339); t12339; });
}
if (truthy(sit2_13465)) {
{
(void)({ const Value t12341 = N8_13483; const Value t12342 = Value(0.0); const Value t12343 = element(t12341, t12342); const Value t12344 = add(t12343, Value(({ double t12345 = (0.14 * num(sit2_13465)); (t12345 * (1.0 - num(eat_13455))); }))); put(t12341, t12342, t12344); t12344; });
(void)({ const Value t12346 = N8_13483; const Value t12347 = Value(1.0); const Value t12348 = element(t12346, t12347); const double t12349 = (num(t12348) - ({ double t12350 = (0.06 * num(sit2_13465)); (t12350 * (1.0 - num(eat_13455))); })); put(t12346, t12347, Value(t12349)); t12349; });
}
}
if ((young2_13427 && !truthy(eat_13455))) {
(void)({ const Value t12351 = N8_13483; const Value t12352 = Value(1.0); const Value t12353 = element(t12351, t12352); const double t12354 = (num(t12353) - 0.04); put(t12351, t12352, Value(t12354)); t12354; });
}
if (truthy(itch_13448)) {
{
(void)({ const Value t12355 = N8_13483; const Value t12356 = Value(0.0); const Value t12357 = element(t12355, t12356); const double t12358 = (num(t12357) - (0.22 * num(itch_13448))); put(t12355, t12356, Value(t12358)); t12358; });
(void)({ const Value t12359 = N8_13483; const Value t12360 = Value(1.0); const Value t12361 = element(t12359, t12360); const double t12362 = (num(t12361) - (0.18 * num(itch_13448))); put(t12359, t12360, Value(t12362)); t12362; });
}
}
if (truthy(({ const double t12363 = down5_13462; !truthy(t12363) ? Value(t12363) : Value(less(eat_13455, Value(0.5), 1)); }))) {
(void)({ const Value t12365 = ({ const Value t12364[] = {element(N8_13483, 1.0), Value(0.3)}; call(G.max3_1217, undefined, t12364, uint32_t(2)); }); put(N8_13483, Value(1.0), t12365); t12365; });
}
Value ha_13484 = add(({ Value t12369 = ({ Value t12367 = ({ const Value t12366[] = {get(q2_13422, NM(927), SITE(8207)), get(q2_13422, NM(928), SITE(8208)), eat_13455}; call(G.mix3_257, undefined, t12366, uint32_t(3)); }); add(t12367, Value((truthy(itch_13448) ? ((-0.5) * num(itch_13448)) : 0.0))); }); add(t12369, Value(((((near13_13432 && !step4_13430) && !truthy(eat_13455)) && !truthy(get(q2_13422, NM(913), SITE(8209)))) ? (0.1 * num(({ const Value t12368[] = {T5_13429, id_13428, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_1253, undefined, t12368, uint32_t(8)); }))) : 0.0))); }), Value(nod_13476));
Value crest2_13485 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_13488 = less(look7_13447, Value(0.5), 1); double squeeze2_13489 = (less(look7_13447, Value(0.0), 1) ? (turnd_13488 ? (0.55 + ((0.45 * (num(look7_13447) - 0.5)) * 2.0)) : (1.0 - (num(look7_13447) * 0.9))) : 1.0); Value face5_13490 = ({ const bool t12370 = turnd_13488; !t12370 ? Value(t12370) : get(q2_13422, NM(801), SITE(8210)); });




Value shadeF_13495 = ({ const Value t12371[] = {base10_13439, TX(786), Value(0.34)}; call(G.blend3_1228, undefined, t12371, uint32_t(3)); });
Value toe_13497 = Value(function(w906, "toe", 1, {q2_13422, Value(reinterpret_cast<uint64_t>(c2_13416), 0), suit2_13436, L42_13445, Value(close3_13433), Value(down5_13462), o_13421, base10_13439}, 2));
Value farLegs_13498 = ({ const Value t12372 = legs_13474; ({ const Value t12373[] = {Value(function(w907, "", 1, {}, 2))}; invoke(t12372, NM(53), SITE(8211), t12373, uint32_t(1)); }); }); Value nearLegs_13499 = ({ const Value t12374 = legs_13474; ({ const Value t12375[] = {Value(function(w908, "", 1, {}, 2))}; invoke(t12374, NM(53), SITE(8212), t12375, uint32_t(1)); }); });
(void)({ const Value t12376 = shadeF_13495; set(c2_13416->v, NM(27), t12376, SITE(8213)); t12376; });
(void)({ const Value t12377 = c2_13416->v; invoke(t12377, NM(180), SITE(8214), nullptr, uint32_t(0)); });
(void)({ const Value t12378 = farLegs_13498; ({ const Value t12379[] = {leg3_13475}; invoke(t12378, NM(21), SITE(8215), t12379, uint32_t(1)); }); });
if (fine_13431) {
{
(void)({ Value t12381 = c2_13416->v; ({ const double t12380 = (num(al_13454) * 0.55); set(t12381, NM(30), Value(t12380), SITE(8216)); t12380; }); });
(void)({ const Value t12382 = line9_13435; set(c2_13416->v, NM(179), t12382, SITE(8217)); t12382; });
(void)({ const double t12383 = (lw_13434 * 2.0); set(c2_13416->v, NM(183), Value(t12383), SITE(8218)); t12383; });
(void)({ const Value t12384 = c2_13416->v; invoke(t12384, NM(184), SITE(8219), nullptr, uint32_t(0)); });
(void)({ const Value t12385 = al_13454; set(c2_13416->v, NM(30), t12385, SITE(8220)); t12385; });
}
}
(void)({ const Value t12386 = c2_13416->v; invoke(t12386, NM(182), SITE(8221), nullptr, uint32_t(0)); });
if ((fine_13431 && !equal(L42_13445, base10_13439))) {
(void)f905(farLegs_13498, ({ const Value t12387[] = {L42_13445, TX(786), Value(0.34)}; call(G.blend3_1228, undefined, t12387, uint32_t(3)); }), c2_13416);
}
if (fine_13431) {
(void)({ const Value t12388 = farLegs_13498; ({ const Value t12389[] = {toe_13497}; invoke(t12388, NM(21), SITE(8222), t12389, uint32_t(1)); }); });
}




if (truthy(({ const Value t12391 = ({ const Value t12390 = get(q2_13422, NM(913), SITE(8223)); !truthy(t12390) ? t12390 : Value(!truthy(suit2_13436)); }); !truthy(t12391) ? t12391 : Value((px3_13426 > 9.0)); }))) {
(void)f912(true, other2_13441, c2_13416, farLegs_13498, nearLegs_13499, young2_13427, bob_13461, eat_13455, tilt2_13466, drop4_13463, fine_13431, near13_13432, R5_13471, crest2_13485, C6_13478, N8_13483, ha_13484, hs_13481);
}
if (truthy(({ const Value t12392 = suit2_13436; !truthy(t12392) ? t12392 : Value(near13_13432); }))) {
(void)f905(farLegs_13498, get(suit2_13436, NM(677), SITE(8224)), c2_13416);
}
(void)f904(q2_13422, R5_13471, step4_13430, ph_13456, T5_13429, id_13428, fine_13431, itch_13448, o_13421, tilt2_13466, m3_13425, base10_13439, c2_13416, pat_13440, other2_13441, al_13454, line9_13435, lw_13434, near13_13432);
if (truthy(({ const Value t12398 = ({ const Value t12396 = ({ const Value t12395 = ({ const Value t12394 = ({ const Value t12393 = get(q2_13422, NM(929), SITE(8225)); !truthy(t12393) ? t12393 : Value(fine_13431); }); !truthy(t12394) ? t12394 : Value(!young2_13427); }); !truthy(t12395) ? t12395 : Value(!truthy(suit2_13436)); }); !truthy(t12396) ? t12396 : Value(!truthy(down5_13462)); }); !truthy(t12398) ? t12398 : Value(less(({ const Value t12397[] = {id_13428, Value(49.0)}; call(G.hash_260, undefined, t12397, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t12399 = listOf(get(q2_13422, NM(929), SITE(8226))); Value X_13680 = element(t12399, 0.0); Value Y_13681 = element(t12399, 1.0); Value a2_13682 = element(t12399, 2.0); Value b_13683 = element(t12399, 3.0);
(void)f898(Value(function(w915, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13416), 0), X_13680, Y_13681, a2_13682, b_13683, pale2_13444, Value(near13_13432)}, 2)), c2_13416, tilt2_13466, drop4_13463, bob_13461, px0_13467, py0_13468);
}
}
(void)f899(Value(function(w916, "", 0, {face5_13490, q2_13422, hcol_13442, Value(flick22_13452), Value(flick3_13451), ha_13484, Value(step4_13430), Value(ph_13456), eat_13455, Value(reinterpret_cast<uint64_t>(c2_13416), 0), Value(near13_13432), al_13454, line9_13435, Value(lw_13434), Value(hs_13481), Value(young2_13427), o_13421, Value(m3_13425), Value(close3_13433), id_13428}, 2)), c2_13416, N8_13483, face5_13490, squeeze2_13489, hs_13481, ha_13484);

if (fine_13431) {
{
(void)({ Value t12401 = c2_13416->v; ({ const double t12400 = (num(al_13454) * 0.72); set(t12401, NM(30), Value(t12400), SITE(8227)); t12400; }); });
(void)({ const Value t12402 = line9_13435; set(c2_13416->v, NM(179), t12402, SITE(8228)); t12402; });
(void)({ const double t12403 = (lw_13434 * 2.0); set(c2_13416->v, NM(183), Value(t12403), SITE(8229)); t12403; });
(void)({ const Value t12404 = c2_13416->v; invoke(t12404, NM(180), SITE(8230), nullptr, uint32_t(0)); });
(void)({ const Value t12405 = nearLegs_13499; ({ const Value t12406[] = {leg3_13475}; invoke(t12405, NM(21), SITE(8231), t12406, uint32_t(1)); }); });
(void)f897(N8_13483, W9_13477, C6_13478, q2_13422, young2_13427, eat_13455, R5_13471, crest2_13485, c2_13416);
(void)({ const Value t12407 = c2_13416->v; invoke(t12407, NM(184), SITE(8232), nullptr, uint32_t(0)); });
(void)f898(Value(function(w918, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13416), 0), q2_13422}, 2)), c2_13416, tilt2_13466, drop4_13463, bob_13461, px0_13467, py0_13468);
(void)f899(Value(function(w919, "", 0, {face5_13490, Value(reinterpret_cast<uint64_t>(c2_13416), 0), q2_13422}, 2)), c2_13416, N8_13483, face5_13490, squeeze2_13489, hs_13481, ha_13484);
(void)({ const Value t12408 = al_13454; set(c2_13416->v, NM(30), t12408, SITE(8233)); t12408; });
}
}
Value nc_13505 = ((equal(pat_13440, TX(773)) && !truthy(get(q2_13422, NM(930), SITE(8235)))) ? other2_13441 : (truthy(({ const bool t12409 = (equal(pat_13440, TX(774)) || equal(pat_13440, TX(787))); t12409 ? Value(t12409) : get(q2_13422, NM(913), SITE(8234)); })) ? other2_13441 : base10_13439));
Value lc_13506 = (truthy(({ const Value t12411 = ({ const Value t12410 = get(q2_13422, NM(930), SITE(8236)); !truthy(t12410) ? t12410 : Value(!truthy(suit2_13436)); }); !truthy(t12411) ? t12411 : Value(equal(pat_13440, TX(773))); })) ? other2_13441 : base10_13439);
if (truthy(({ const bool t12412 = equal(nc_13505, base10_13439); t12412 ? Value(t12412) : get(q2_13422, NM(913), SITE(8237)); }))) {
(void)f920(c2_13416, nc_13505, N8_13483, W9_13477, C6_13478, q2_13422, young2_13427, eat_13455, R5_13471, crest2_13485);
}
if (equal(lc_13506, base10_13439)) {
(void)f921(c2_13416, nearLegs_13499, leg3_13475, lc_13506);
}
(void)f898(Value(function(w924, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13416), 0), name_13417, base10_13439, other2_13441, pat_13440, Value(fine_13431), Value(close3_13433), id_13428, given3_13438, suit2_13436, Value(drop4_13463), q2_13422, o_13421, Value(m3_13425)}, 2)), c2_13416, tilt2_13466, drop4_13463, bob_13461, px0_13467, py0_13468);
if ((!equal(nc_13505, base10_13439) && !truthy(get(q2_13422, NM(913), SITE(8238))))) {
(void)f920(c2_13416, nc_13505, N8_13483, W9_13477, C6_13478, q2_13422, young2_13427, eat_13455, R5_13471, crest2_13485);
}
if (!equal(lc_13506, base10_13439)) {
(void)f921(c2_13416, nearLegs_13499, leg3_13475, lc_13506);
}
if ((fine_13431 && !truthy(suit2_13436))) {
{
if (((((equal(pat_13440, TX(788)) && less(({ const Value t12413[] = {id_13428, Value(44.0)}; call(G.hash_260, undefined, t12413, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_13440, TX(789))) || equal(pat_13440, TX(790))) || equal(pat_13440, TX(791)))) {
{
(void)({ const Value t12414 = c2_13416->v; invoke(t12414, NM(180), SITE(8239), nullptr, uint32_t(0)); });
Value a2_13695 = listed({({ const Value t12415[] = {element(C6_13478, 0.0), element(N8_13483, 0.0), Value(0.25)}; call(G.mix3_257, undefined, t12415, uint32_t(3)); }), ({ const Value t12416[] = {element(C6_13478, 1.0), element(N8_13483, 1.0), Value(0.25)}; call(G.mix3_257, undefined, t12416, uint32_t(3)); })});
(void)({ const Value t12417 = c2_13416->v; ({ const Value t12418[] = {Value((num(element(a2_13695, 0.0)) - 0.02)), element(a2_13695, 1.0), Value(0.06), Value(0.16), Value(({ Value t12422 = ({ const Value t12419[] = {Value(({ Value t12420 = element(N8_13483, 1.0); (num(t12420) - num(element(C6_13478, 1.0))); })), Value(({ Value t12421 = element(N8_13483, 0.0); (num(t12421) - num(element(C6_13478, 0.0))); }))}; call(G.atan2_1220, undefined, t12419, uint32_t(2)); }); (num(t12422) - (num(G.PI4_1223) / 2.0)); })), Value(0.0), Value(G.TAU17_1213)}; invoke(t12417, NM(181), SITE(8240), t12418, uint32_t(7)); }); });
(void)({ const Value t12423 = other2_13441; set(c2_13416->v, NM(27), t12423, SITE(8241)); t12423; });
(void)({ const Value t12424 = c2_13416->v; invoke(t12424, NM(182), SITE(8242), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t12426 = fine_13431; !t12426 ? Value(t12426) : ({ const bool t12425 = !equal(L42_13445, base10_13439); t12425 ? Value(t12425) : suit2_13436; }); }))) {
(void)f905(nearLegs_13499, (truthy(suit2_13436) ? get(suit2_13436, NM(677), SITE(8243)) : L42_13445), c2_13416);
}
if (fine_13431) {
{
Value g2_13696 = ({ const Value t12427 = c2_13416->v; ({ const Value t12428[] = {Value(0.0), ({ const Value t12429[] = {Value(0.2), Value(((num(element(get(q2_13422, NM(922), SITE(8244)), 1.0)) * 0.95) - drop4_13463))}; call(G.max3_1217, undefined, t12429, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t12427, NM(295), SITE(8245), t12428, uint32_t(4)); }); });
(void)({ const Value t12430 = g2_13696; ({ const Value t12431[] = {Value(0.0), TX(792)}; invoke(t12430, NM(45), SITE(8246), t12431, uint32_t(2)); }); });
(void)({ const Value t12432 = g2_13696; ({ const Value t12433[] = {Value(1.0), TX(793)}; invoke(t12432, NM(45), SITE(8247), t12433, uint32_t(2)); }); });
(void)({ const Value t12434 = g2_13696; set(c2_13416->v, NM(27), t12434, SITE(8248)); t12434; });
(void)({ const Value t12435 = c2_13416->v; invoke(t12435, NM(180), SITE(8249), nullptr, uint32_t(0)); });
(void)({ const Value t12436 = nearLegs_13499; ({ const Value t12437[] = {leg3_13475}; invoke(t12436, NM(21), SITE(8250), t12437, uint32_t(1)); }); });
(void)({ const Value t12438 = c2_13416->v; invoke(t12438, NM(182), SITE(8251), nullptr, uint32_t(0)); });
}
}
if (fine_13431) {
(void)({ const Value t12439 = nearLegs_13499; ({ const Value t12440[] = {toe_13497}; invoke(t12439, NM(21), SITE(8252), t12440, uint32_t(1)); }); });
}
if (truthy(({ const Value t12442 = ({ const Value t12441 = get(q2_13422, NM(930), SITE(8253)); !truthy(t12441) ? t12441 : Value(fine_13431); }); !truthy(t12442) ? t12442 : Value(less(get(q2_13422, NM(930), SITE(8254)), Value(0.5), 1)); }))) {
{
(void)({ const Value t12443 = c2_13416->v; invoke(t12443, NM(180), SITE(8255), nullptr, uint32_t(0)); });
double n3_13697 = 9.0;
{ double i_13698 = 0.0;
for (; (i_13698 < n3_13697); (i_13698 = (i_13698 + 1.0))) {
{
double f3_13699 = (i_13698 / (n3_13697 - 1.0)); double w_13700 = ({ Value t12446 = ({ const Value t12445[] = {Value(0.17), Value((num(get(q2_13422, NM(931), SITE(8256))) * 1.1)), Value(f3_13699)}; call(G.mix3_257, undefined, t12445, uint32_t(3)); }); (num(t12446) * (truthy(double(i32(i_13698) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t12447 = c2_13416->v; ({ const Value t12448[] = {add(({ const Value t12449[] = {Value((num(({ Value t12450 = element(W9_13477, 0.0); add(t12450, element(C6_13478, 0.0)); })) / 2.0)), Value((num(element(N8_13483, 0.0)) - 0.02)), Value(f3_13699)}; call(G.mix3_257, undefined, t12449, uint32_t(3)); }), Value(w_13700)), ({ const Value t12451[] = {Value(((num(({ Value t12452 = element(W9_13477, 1.0); add(t12452, element(C6_13478, 1.0)); })) / 2.0) + 0.04)), element(N8_13483, 1.0), Value(f3_13699)}; call(G.mix3_257, undefined, t12451, uint32_t(3)); })}; invoke(t12447, NM(187), SITE(8257), t12448, uint32_t(2)); }); });
(void)({ const Value t12453 = c2_13416->v; ({ const Value t12454[] = {({ const Value t12455[] = {Value((num(({ Value t12456 = element(W9_13477, 0.0); add(t12456, element(C6_13478, 0.0)); })) / 2.0)), Value((num(element(N8_13483, 0.0)) - 0.02)), Value(f3_13699)}; call(G.mix3_257, undefined, t12455, uint32_t(3)); }), ({ const Value t12457[] = {Value(((num(({ Value t12458 = element(W9_13477, 1.0); add(t12458, element(C6_13478, 1.0)); })) / 2.0) + 0.04)), element(N8_13483, 1.0), Value(f3_13699)}; call(G.mix3_257, undefined, t12457, uint32_t(3)); }), Value(w_13700), Value(0.0), Value(G.TAU17_1213)}; invoke(t12453, NM(196), SITE(8258), t12454, uint32_t(5)); }); });
}
} }
(void)({ const Value t12459 = base10_13439; set(c2_13416->v, NM(27), t12459, SITE(8259)); t12459; });
(void)({ const Value t12460 = c2_13416->v; invoke(t12460, NM(182), SITE(8260), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12462 = ({ const Value t12461 = get(q2_13422, NM(932), SITE(8261)); !truthy(t12461) ? t12461 : Value(fine_13431); }); !truthy(t12462) ? t12462 : Value(!truthy(suit2_13436)); }))) {
{
double n3_13701 = 8.0; Value mc_13702 = (equal(pat_13440, TX(795)) ? other2_13441 : ({ const Value t12463[] = {base10_13439, TX(794), Value((equal(pat_13440, TX(780)) ? 0.15 : 0.72))}; call(G.blend3_1228, undefined, t12463, uint32_t(3)); })); bool brush3_13703 = equal(get(q2_13422, NM(932), SITE(8262)), TX(796)); double dx_13705 = ({ Value t12464 = element(crest2_13485, 4.0); (num(t12464) - num(element(crest2_13485, 0.0))); }); double dy_13706 = ({ Value t12465 = element(crest2_13485, 5.0); (num(t12465) - num(element(crest2_13485, 1.0))); }); Value l_13707 = ({ const Value t12467 = ({ const Value t12466[] = {Value(dx_13705), Value(dy_13706)}; call(G.hypot3_1221, undefined, t12466, uint32_t(2)); }); truthy(t12467) ? t12467 : Value(1.0); }); double ux_13708 = ((-dy_13706) / num(l_13707)); double uy_13709 = (dx_13705 / num(l_13707));
(void)({ const Value t12468 = c2_13416->v; invoke(t12468, NM(180), SITE(8263), nullptr, uint32_t(0)); });
{ double i_13712 = 0.0;
for (; (i_13712 <= n3_13701); (i_13712 = (i_13712 + 1.0))) {
{
Value p_13713 = f926((1.02 - ((0.74 * i_13712) / n3_13701)), crest2_13485); double k2_13714 = (brush3_13703 ? (0.05 * num(({ const Value t12470[] = {Value(({ Value t12471 = G.PI4_1223; (num(t12471) * (0.12 + ((0.8 * i_13712) / n3_13701))); }))}; call(G.sin3_1214, undefined, t12470, uint32_t(1)); }))) : 0.012);
(void)({ const Value t12472 = c2_13416->v; const Value t12473 = element(t12472, (truthy(i_13712) ? TX(116) : TX(117))); ({ const Value t12474[] = {add(element(p_13713, 0.0), Value((ux_13708 * k2_13714))), add(element(p_13713, 1.0), Value((uy_13709 * k2_13714)))}; call(t12473, t12472, t12474, uint32_t(2)); }); });
}
} }
{ double i_13715 = n3_13701;
for (; (i_13715 >= 0.0); (i_13715 = (i_13715 - 1.0))) {
{
Value p_13716 = f926((1.02 - ((0.74 * i_13715) / n3_13701)), crest2_13485); Value f3_13717 = ({ const Value t12476[] = {Value(({ Value t12477 = G.PI4_1223; (num(t12477) * (0.1 + ((0.82 * i_13715) / n3_13701))); }))}; call(G.sin3_1214, undefined, t12476, uint32_t(1)); }); double k2_13718 = (brush3_13703 ? 0.015 : ({ double t12478 = (0.12 * num(f3_13717)); (t12478 + ((0.025 * double(i32(i_13715) & i32(1.0))) * num(f3_13717))); }));
(void)({ const Value t12479 = c2_13416->v; ({ const Value t12480[] = {Value(({ double t12483 = (num(element(p_13716, 0.0)) - ((ux_13708 * k2_13718) * 0.8)); (t12483 + (brush3_13703 ? 0.0 : (0.008 * num(({ const Value t12481[] = {Value(({ double t12482 = (num(T5_13429) * 2.0); (t12482 + i_13715); }))}; call(G.sin3_1214, undefined, t12481, uint32_t(1)); }))))); })), Value(({ double t12484 = (num(element(p_13716, 1.0)) - ((uy_13709 * k2_13718) * 0.8)); (t12484 - (brush3_13703 ? 0.0 : (0.05 * num(f3_13717)))); }))}; invoke(t12479, NM(186), SITE(8264), t12480, uint32_t(2)); }); });
}
} }
(void)({ const Value t12485 = c2_13416->v; invoke(t12485, NM(185), SITE(8265), nullptr, uint32_t(0)); });
(void)({ const Value t12486 = mc_13702; set(c2_13416->v, NM(27), t12486, SITE(8266)); t12486; });
(void)({ const Value t12487 = c2_13416->v; invoke(t12487, NM(182), SITE(8267), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12488 = get(q2_13422, NM(933), SITE(8268)); !truthy(t12488) ? t12488 : Value(fine_13431); }))) {
{
(void)({ const Value t12489 = c2_13416->v; invoke(t12489, NM(180), SITE(8269), nullptr, uint32_t(0)); });
(void)({ const Value t12490 = c2_13416->v; ({ const Value t12491[] = {({ const Value t12492[] = {element(C6_13478, 0.0), element(N8_13483, 0.0), Value(0.75)}; call(G.mix3_257, undefined, t12492, uint32_t(3)); }), Value((num(({ const Value t12493[] = {element(C6_13478, 1.0), element(N8_13483, 1.0), Value(0.75)}; call(G.mix3_257, undefined, t12493, uint32_t(3)); })) - 0.02))}; invoke(t12490, NM(187), SITE(8270), t12491, uint32_t(2)); }); });
{ double i_13719 = 0.0;
for (; (i_13719 < 6.0); (i_13719 = (i_13719 + 1.0))) {
{
double f3_13720 = (0.72 - (i_13719 * 0.13));
(void)({ const Value t12495 = c2_13416->v; ({ const Value t12496[] = {add(({ const Value t12497[] = {element(C6_13478, 0.0), element(N8_13483, 0.0), Value(f3_13720)}; call(G.mix3_257, undefined, t12497, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t12498[] = {element(C6_13478, 1.0), element(N8_13483, 1.0), Value(f3_13720)}; call(G.mix3_257, undefined, t12498, uint32_t(3)); })) - 0.1))}; invoke(t12495, NM(186), SITE(8271), t12496, uint32_t(2)); }); });
(void)({ const Value t12499 = c2_13416->v; ({ const Value t12500[] = {Value((num(({ const Value t12501[] = {element(C6_13478, 0.0), element(N8_13483, 0.0), Value((f3_13720 - 0.07))}; call(G.mix3_257, undefined, t12501, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t12502[] = {element(C6_13478, 1.0), element(N8_13483, 1.0), Value((f3_13720 - 0.07))}; call(G.mix3_257, undefined, t12502, uint32_t(3)); })) - 0.02))}; invoke(t12499, NM(186), SITE(8272), t12500, uint32_t(2)); }); });
}
} }
(void)({ const Value t12503 = c2_13416->v; invoke(t12503, NM(185), SITE(8273), nullptr, uint32_t(0)); });
(void)({ const Value t12504 = other2_13441; set(c2_13416->v, NM(27), t12504, SITE(8274)); t12504; });
(void)({ const Value t12505 = c2_13416->v; invoke(t12505, NM(182), SITE(8275), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12507 = ({ const Value t12506 = get(q2_13422, NM(913), SITE(8276)); !truthy(t12506) ? t12506 : Value(!truthy(suit2_13436)); }); !truthy(t12507) ? t12507 : Value((px3_13426 > 9.0)); }))) {
(void)f912(false, other2_13441, c2_13416, farLegs_13498, nearLegs_13499, young2_13427, bob_13461, eat_13455, tilt2_13466, drop4_13463, fine_13431, near13_13432, R5_13471, crest2_13485, C6_13478, N8_13483, ha_13484, hs_13481);
}
if (truthy(({ const Value t12508 = get(q2_13422, NM(934), SITE(8277)); !truthy(t12508) ? t12508 : Value(!truthy(suit2_13436)); }))) {
(void)f898(Value(function(w927, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13416), 0), o_13421, line9_13435, Value(lw_13434)}, 2)), c2_13416, tilt2_13466, drop4_13463, bob_13461, px0_13467, py0_13468);
}
if (truthy(({ const Value t12509 = get(q2_13422, NM(935), SITE(8278)); !truthy(t12509) ? t12509 : Value(!truthy(suit2_13436)); }))) {
{
(void)({ const Value t12510 = base10_13439; set(c2_13416->v, NM(27), t12510, SITE(8279)); t12510; });
for (Walk t12511(legs_13474); t12511.next();) { Value l_13721 = t12511.now();
{
(void)({ const Value t12512 = c2_13416->v; invoke(t12512, NM(180), SITE(8280), nullptr, uint32_t(0)); });
(void)({ const Value t12513 = c2_13416->v; ({ const Value t12514[] = {element(element(get(l_13721, NM(254), SITE(8281)), 3.0), 0.0), add(element(element(get(l_13721, NM(254), SITE(8282)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU17_1213)}; invoke(t12513, NM(196), SITE(8283), t12514, uint32_t(5)); }); });
(void)({ Value t12516 = c2_13416->v; ({ const Value t12515 = (truthy(get(l_13721, NM(363), SITE(8284))) ? shadeF_13495 : base10_13439); set(t12516, NM(27), t12515, SITE(8285)); t12515; }); });
(void)({ const Value t12517 = c2_13416->v; invoke(t12517, NM(182), SITE(8286), nullptr, uint32_t(0)); });
if ((near13_13432 && !truthy(get(l_13721, NM(363), SITE(8287))))) {
{
(void)({ Value t12519 = c2_13416->v; ({ const double t12518 = (num(al_13454) * 0.4); set(t12519, NM(30), Value(t12518), SITE(8288)); t12518; }); });
(void)({ const Value t12520 = line9_13435; set(c2_13416->v, NM(179), t12520, SITE(8289)); t12520; });
(void)({ const double t12521 = lw_13434; set(c2_13416->v, NM(183), Value(t12521), SITE(8290)); t12521; });
(void)({ const Value t12522 = c2_13416->v; invoke(t12522, NM(184), SITE(8291), nullptr, uint32_t(0)); });
(void)({ const Value t12523 = al_13454; set(c2_13416->v, NM(30), t12523, SITE(8292)); t12523; });
}
}
}
}
(void)({ const Value t12524 = base10_13439; set(c2_13416->v, NM(27), t12524, SITE(8293)); t12524; });
(void)({ const Value t12525 = c2_13416->v; invoke(t12525, NM(180), SITE(8294), nullptr, uint32_t(0)); });
for (Walk t12526(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t12526.next();) { const Value t12527 = listOf(t12526.now()); Value X_13722 = element(t12527, 0.0); Value Y_13723 = element(t12527, 1.0); Value r_13724 = element(t12527, 2.0);
{
Value p_13725 = ({ const Value t12528[] = {X_13722, Y_13723}; call(R5_13471, undefined, t12528, uint32_t(2)); });
(void)({ const Value t12529 = c2_13416->v; ({ const Value t12530[] = {add(element(p_13725, 0.0), r_13724), element(p_13725, 1.0)}; invoke(t12529, NM(187), SITE(8295), t12530, uint32_t(2)); }); });
(void)({ const Value t12531 = c2_13416->v; ({ const Value t12532[] = {element(p_13725, 0.0), element(p_13725, 1.0), r_13724, Value(0.0), Value(G.TAU17_1213)}; invoke(t12531, NM(196), SITE(8296), t12532, uint32_t(5)); }); });
}
}
(void)({ const Value t12533 = c2_13416->v; invoke(t12533, NM(182), SITE(8297), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_13436)) {
(void)f898(Value(function(w928, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13416), 0), suit2_13436, Value(fine_13431)}, 2)), c2_13416, tilt2_13466, drop4_13463, bob_13461, px0_13467, py0_13468);
}
if (truthy(({ const Value t12534 = get(q2_13422, NM(936), SITE(8298)); !truthy(t12534) ? t12534 : get(o_13421, NM(937), SITE(8299)); }))) {
{
Value X_13727 = ({ const Value t12535[] = {element(C6_13478, 0.0), element(N8_13483, 0.0), Value(0.62)}; call(G.mix3_257, undefined, t12535, uint32_t(3)); }); Value Y_13728 = ({ const Value t12536[] = {element(C6_13478, 1.0), element(N8_13483, 1.0), Value(0.62)}; call(G.mix3_257, undefined, t12536, uint32_t(3)); });
(void)({ Value t12539 = c2_13416->v; ({ const Value t12538 = ({ const Value t12537[] = {get(o_13421, NM(937), SITE(8300)), TX(797), Value(0.7)}; call(G.blend3_1228, undefined, t12537, uint32_t(3)); }); set(t12539, NM(179), t12538, SITE(8301)); t12538; }); });
(void)({ const double t12540 = 0.035; set(c2_13416->v, NM(183), Value(t12540), SITE(8302)); t12540; });
(void)({ const Value t12541 = c2_13416->v; invoke(t12541, NM(180), SITE(8303), nullptr, uint32_t(0)); });
(void)({ const Value t12542 = c2_13416->v; ({ const Value t12543[] = {Value((num(({ const Value t12544[] = {element(W9_13477, 0.0), element(N8_13483, 0.0), Value(0.7)}; call(G.mix3_257, undefined, t12544, uint32_t(3)); })) - 0.0)), add(({ const Value t12545[] = {element(W9_13477, 1.0), element(N8_13483, 1.0), Value(0.7)}; call(G.mix3_257, undefined, t12545, uint32_t(3)); }), Value(0.06))}; invoke(t12542, NM(187), SITE(8304), t12543, uint32_t(2)); }); });
(void)({ const Value t12546 = c2_13416->v; ({ const Value t12547[] = {add(X_13727, Value(0.02)), Value((num(Y_13728) - 0.02))}; invoke(t12546, NM(186), SITE(8305), t12547, uint32_t(2)); }); });
(void)({ const Value t12548 = c2_13416->v; invoke(t12548, NM(184), SITE(8306), nullptr, uint32_t(0)); });
(void)({ const Value t12549 = c2_13416->v; invoke(t12549, NM(180), SITE(8307), nullptr, uint32_t(0)); });
(void)({ const Value t12550 = c2_13416->v; ({ const Value t12551[] = {Value((num(X_13727) - 0.03)), Value((num(Y_13728) - 0.02))}; invoke(t12550, NM(187), SITE(8308), t12551, uint32_t(2)); }); });
(void)({ const Value t12552 = c2_13416->v; ({ const Value t12553[] = {add(X_13727, Value(0.05)), Value((num(Y_13728) - 0.02))}; invoke(t12552, NM(186), SITE(8309), t12553, uint32_t(2)); }); });
(void)({ const Value t12554 = c2_13416->v; ({ const Value t12555[] = {add(X_13727, Value(0.075)), Value((num(Y_13728) - 0.13))}; invoke(t12554, NM(186), SITE(8310), t12555, uint32_t(2)); }); });
(void)({ const Value t12556 = c2_13416->v; ({ const Value t12557[] = {Value((num(X_13727) - 0.055)), Value((num(Y_13728) - 0.13))}; invoke(t12556, NM(186), SITE(8311), t12557, uint32_t(2)); }); });
(void)({ const Value t12558 = c2_13416->v; invoke(t12558, NM(185), SITE(8312), nullptr, uint32_t(0)); });
(void)({ Value t12560 = c2_13416->v; ({ const Value t12559 = get(o_13421, NM(937), SITE(8313)); set(t12560, NM(27), t12559, SITE(8314)); t12559; }); });
(void)({ const Value t12561 = c2_13416->v; invoke(t12561, NM(182), SITE(8315), nullptr, uint32_t(0)); });
if (fine_13431) {
{
(void)({ const Value t12562 = line9_13435; set(c2_13416->v, NM(179), t12562, SITE(8316)); t12562; });
(void)({ const double t12563 = lw_13434; set(c2_13416->v, NM(183), Value(t12563), SITE(8317)); t12563; });
(void)({ const Value t12564 = c2_13416->v; invoke(t12564, NM(184), SITE(8318), nullptr, uint32_t(0)); });
}
}
}
}
(void)f899(Value(function(w929, "", 0, {q2_13422, Value(near13_13432), Value(px3_13426), Value(blink2_13449), Value(reinterpret_cast<uint64_t>(c2_13416), 0), ink2_13443, hcol_13442, pat_13440, face5_13490, Value(fine_13431), al_13454, line9_13435, Value(lw_13434), Value(hs_13481), id_13428, o_13421, pale2_13444, other2_13441, base10_13439, chew_13450, Value(young2_13427), suit2_13436, T5_13429, itch_13448, eat_13455, name_13417, given3_13438, Value(m3_13425), Value(close3_13433), Value(flick22_13452), Value(flick3_13451), ha_13484, Value(step4_13430), Value(ph_13456)}, 2)), c2_13416, N8_13483, face5_13490, squeeze2_13489, hs_13481, ha_13484);
(void)({ const Value t12565 = c2_13416->v; invoke(t12565, NM(40), SITE(8319), nullptr, uint32_t(0)); });
return undefined;
}
// function 40340
Value w1168(const Call& c) { (void)c;     Value a2_15359 = c[0]; 
return ({ const Value t18429 = TX(1266); set(a2_15359, NM(58), t18429, SITE(11918)); t18429; });
}
// function 42230
Value w1444(const Call& c) { (void)c;   const Value S37_15959 = c.fn->held_()[0]; const Value s2_15960 = c.fn->held_()[1];  Value a2_15966 = c[0]; Value i_15967 = c[1]; 
return ({ const Value t22607 = a2_15966; ({ const Value t22608[] = {({ Value t22609 = get(S37_15959, NM(7), SITE(14750)); add(t22609, Value((num(s2_15960) * (num(i_15967) * 0.9)))); }), get(S37_15959, NM(139), SITE(14751))}; invoke(t22607, NM(1062), SITE(14752), t22608, uint32_t(2)); }); });
}
// function 42517
static Sleeper g1481(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16029 = c[0]; 
Value v_16030 = (co_await Each{({ const Value t23125 = S37_16029; ({ const Value t23126[] = {made(SHAPE(292), {TX(1439), TX(1492)})}; invoke(t23125, NM(1072), SITE(15149), t23126, uint32_t(1)); }); })});
if (!truthy(v_16030)) {
co_return undefined;
}
Value l_16031 = Value(array());
{ Box* i_16032 = box(Value(0.0));
for (bool t23127 = false;; t23127 = true) { if (t23127) { i_16032 = box(i_16032->v); (i_16032->v = Value((num(i_16032->v) + 1.0)));
 } if (!less(i_16032->v, Value(7.0), 0)) break;
{
Value a2_16033 = ({ const Value t23128 = S37_16029; ({ const Value t23129[] = {({ const Value t23130 = S37_16029; ({ const Value t23131[] = {({ const Value t23132 = S37_16029; ({ const Value t23133[] = {TX(1276), TX(1045), TX(1042), TX(996), TX(1219), TX(995)}; invoke(t23132, NM(1063), SITE(15150), t23133, uint32_t(6)); }); })}; invoke(t23130, NM(696), SITE(15151), t23131, uint32_t(1)); }); }), Value(({ Value t23134 = add(get(v_16030, NM(7), SITE(15152)), Value(0.1)); (num(t23134) - (num(i_16032->v) * 0.08)); })), get(v_16030, NM(115), SITE(15153))}; invoke(t23128, NM(477), SITE(15154), t23129, uint32_t(3)); }); });
(void)({ const Value t23135 = l_16031; ({ const Value t23136[] = {a2_16033}; invoke(t23135, NM(2), SITE(15155), t23136, uint32_t(1)); }); });
(void)({ const Value t23137 = S37_16029; ({ const Value t23138[] = {({ const Value t23139 = Value(function(w1482, "", 0, {a2_16033, v_16030, Value(reinterpret_cast<uint64_t>(i_16032), 0), S37_16029}, 0)); call(t23139, undefined, nullptr, uint32_t(0)); })}; invoke(t23137, NM(343), SITE(15156), t23138, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23140 = S37_16029; ({ const Value t23141[] = {Value(0.8)}; invoke(t23140, NM(1001), SITE(15157), t23141, uint32_t(1)); }); })});
}
} }
(void)({ const Value t23142 = S37_16029; ({ const Value t23143[] = {TX(1290), Value((-14.0)), element(l_16031, 1.0)}; invoke(t23142, NM(1048), SITE(15158), t23143, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23144 = S37_16029; ({ const Value t23145[] = {Value(17.0)}; invoke(t23144, NM(1001), SITE(15159), t23145, uint32_t(1)); }); })});
for (Walk t23146(l_16031); t23146.next();) { Value a2_16034 = t23146.now();
(void)({ const Value t23147 = S37_16029; ({ const Value t23148[] = {({ const Value t23149 = Value(function(w1483, "", 0, {a2_16034, v_16030}, 0)); call(t23149, undefined, nullptr, uint32_t(0)); })}; invoke(t23147, NM(343), SITE(15160), t23148, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t23150 = S37_16029; ({ const Value t23151[] = {Value(function(w1484, "", 0, {l_16031}, 2)), Value(20.0)}; invoke(t23150, NM(1077), SITE(15161), t23151, uint32_t(2)); }); })});
(void)({ const Value t23152 = v_16030; invoke(t23152, NM(1074), SITE(15162), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23153 = S37_16029; ({ const Value t23154[] = {Value(1.2)}; invoke(t23153, NM(1001), SITE(15163), t23154, uint32_t(1)); }); })});
(void)({ const Value t23155 = v_16030; invoke(t23155, NM(1075), SITE(15164), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip2 42619
static Sleeper g1500(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16065 = c[0]; Value kind3_16066 = c[1]; 
Value me_16067 = get(S37_16065, NM(994), SITE(15295)); Value z_16068 = ({ Value t23357 = get(me_16067, NM(139), SITE(15296)); add(t23357, Value((truthy(({ const Value t23355 = G.RIGHT_1480; ({ const Value t23356[] = {get(get(S37_16065, NM(577), SITE(15297)), NM(79), SITE(15298))}; invoke(t23355, NM(306), SITE(15299), t23356, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_16069 = add(get(me_16067, NM(7), SITE(15300)), Value(0.25));
(void)({ const Value t23358 = S37_16065; ({ const Value t23359[] = {TX(1458), Value((-13.0)), me_16067}; invoke(t23358, NM(1048), SITE(15301), t23359, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23360 = S37_16065; ({ const Value t23361[] = {Value(0.75)}; invoke(t23360, NM(1001), SITE(15302), t23361, uint32_t(1)); }); })});
Value a2_16070 = ({ const Value t23365 = ({ const Value t23362 = S37_16065; ({ const Value t23363[] = {({ Obj* t23364 = object(2); copyInto(t23364, G.DRIVER_1443); t23364->put(NM(57), TX(959)); Value{t23364}; }), x_16069, z_16068}; invoke(t23362, NM(477), SITE(15303), t23363, uint32_t(3)); }); }); set(S37_16065, NM(126), t23365, SITE(15304)); t23365; });
(void)({ const double t23366 = 1.0; set(a2_16070, NM(145), Value(t23366), SITE(15305)); t23366; });
(void)({ const Value t23367 = S37_16065; ({ const Value t23368[] = {TX(1397), Value((-13.0)), me_16067, Value(0.7)}; invoke(t23367, NM(1048), SITE(15306), t23368, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23369 = S37_16065; ({ const Value t23370[] = {Value(1.0)}; invoke(t23369, NM(1001), SITE(15307), t23370, uint32_t(1)); }); })});
if (equal(kind3_16066, TX(988))) {
{
(void)(co_await Each{({ const Value t23371 = a2_16070; ({ const Value t23372[] = {get(G.WC_1448, NM(1005), SITE(15308)), get(G.Z_1493, NM(367), SITE(15309))}; invoke(t23371, NM(1062), SITE(15310), t23372, uint32_t(2)); }); })});
(void)({ const Value t23373 = S37_16065; ({ const Value t23374[] = {TX(1458), Value((-22.0)), a2_16070}; invoke(t23373, NM(1048), SITE(15311), t23374, uint32_t(3)); }); });
(void)({ const bool t23375 = true; set(a2_16070, NM(1093), Value(t23375), SITE(15312)); t23375; });
(void)({ const Value t23376 = S37_16065; ({ const Value t23377[] = {TX(1495), Value((-24.0)), made(SHAPE(246), {get(G.WC_1448, NM(1005), SITE(15313)), Value(25.0)}), Value(9.0)}; invoke(t23376, NM(1048), SITE(15314), t23377, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23378 = S37_16065; ({ const Value t23379[] = {({ const Value t23380 = S37_16065; ({ const Value t23381[] = {Value(15.0), Value(26.0)}; invoke(t23380, NM(146), SITE(15315), t23381, uint32_t(2)); }); })}; invoke(t23378, NM(1001), SITE(15316), t23379, uint32_t(1)); }); })});
(void)({ const Value t23382 = S37_16065; ({ const Value t23383[] = {TX(1496), Value((-20.0)), a2_16070}; invoke(t23382, NM(1048), SITE(15317), t23383, uint32_t(3)); }); });
(void)({ const bool t23384 = false; set(a2_16070, NM(1093), Value(t23384), SITE(15318)); t23384; });
(void)(co_await Each{({ const Value t23385 = a2_16070; ({ const Value t23386[] = {TX(1010), Value(1.8), made(SHAPE(231), {Value((-1.0))})}; invoke(t23385, NM(1066), SITE(15319), t23386, uint32_t(3)); }); })});
}
} else {
{
Value T5_16071 = ({ const Value t23387 = get(S37_16065, NM(1015), SITE(15320)); ({ const Value t23388[] = {S37_16065, x_16069}; invoke(t23387, NM(1100), SITE(15321), t23388, uint32_t(2)); }); }); Value left_16072 = (truthy(T5_16071) ? Value(({ Value t23389 = get(a2_16070, NM(7), SITE(15322)); less(t23389, get(T5_16071, NM(7), SITE(15323)), 0); })) : Value(1.0)); Value X_16073 = (truthy(T5_16071) ? ({ Value t23390 = get(T5_16071, NM(7), SITE(15324)); add(t23390, Value((truthy(left_16072) ? (-G.SEAT2_1446) : G.SEAT2_1446))); }) : get(a2_16070, NM(7), SITE(15325))); Value back5_16074 = Value(function(w1501, "back5", 0, {S37_16065}, 2));
(void)(co_await Each{({ const Value t23391 = a2_16070; ({ const Value t23392[] = {X_16073, Value((G.TZ_1447 - 0.04)), made(SHAPE(293), {back5_16074})}; invoke(t23391, NM(1062), SITE(15326), t23392, uint32_t(3)); }); })});
if (!truthy(get(S37_16065, NM(653), SITE(15327)))) {
{
(void)({ const double t23393 = (truthy(left_16072) ? 1.0 : (-1.0)); set(a2_16070, NM(145), Value(t23393), SITE(15328)); t23393; });

(void)({ const Value t23395 = ({ const Value t23394 = (truthy(T5_16071) ? TX(1197) : TX(955)); set(a2_16070, NM(144), t23394, SITE(15329)); t23394; }); set(a2_16070, NM(487), t23395, SITE(15330)); t23395; });
(void)({ const bool t23396 = true; set(S37_16065, NM(1101), Value(t23396), SITE(15331)); t23396; });
Value cup4_16076 = ({ const Value t23397 = S37_16065; ({ const Value t23398[] = {TX(949), (truthy(T5_16071) ? ({ Value t23399 = get(T5_16071, NM(7), SITE(15332)); add(t23399, Value((truthy(left_16072) ? (-0.2) : 0.2))); }) : add(get(a2_16070, NM(7), SITE(15333)), Value(0.4))), Value((G.TZ_1447 - 0.06)), made(SHAPE(294), {Value((truthy(T5_16071) ? 0.77 : 0.0))})}; invoke(t23397, NM(684), SITE(15334), t23398, uint32_t(4)); }); });
if (truthy(T5_16071)) {
{
(void)(co_await Each{f1502(TX(1197), Value(3.0), undefined, S37_16065, a2_16070)});
while (!truthy(get(S37_16065, NM(653), SITE(15335)))) {
{
Value t_16081 = get(S37_16065, NM(153), SITE(15336)); Value L3_16082 = listed({TX(1197), TX(1197), TX(1341), TX(1341), TX(1497), TX(1342), TX(1197), (less(t_16081, Value(110.0), 1) ? TX(1343) : TX(1197)), (less(t_16081, Value(200.0), 1) ? TX(1343) : TX(1341))}); Value p_16083 = ({ const Value t23400 = S37_16065; ({ const Value t23401[] = {L3_16082}; invoke(t23400, NM(1063), SITE(15337), t23401, uint32_t(1)); }); });
(void)({ const bool t23402 = equal(p_16083, TX(1341)); set(cup4_16076, NM(1093), Value(t23402), SITE(15338)); t23402; });
(void)(co_await Each{({ Value t23407 = (equal(p_16083, TX(1343)) ? ({ const Value t23403 = S37_16065; ({ const Value t23404[] = {Value(18.0), Value(40.0)}; invoke(t23403, NM(146), SITE(15339), t23404, uint32_t(2)); }); }) : ({ const Value t23405 = S37_16065; ({ const Value t23406[] = {Value(5.0), Value(12.0)}; invoke(t23405, NM(146), SITE(15340), t23406, uint32_t(2)); }); })); f1502(p_16083, t23407, made(SHAPE(143), {(equal(p_16083, TX(1341)) ? TX(949) : (equal(p_16083, TX(1497)) ? TX(1000) : (equal(p_16083, TX(1342)) ? TX(68) : ({ 0.0; undefined; })))), (equal(p_16083, TX(1497)) ? TX(1498) : ({ 0.0; undefined; }))}), S37_16065, a2_16070); })});
(void)({ const bool t23408 = false; set(cup4_16076, NM(1093), Value(t23408), SITE(15341)); t23408; });
}
}
}
} else {
while (!truthy(get(S37_16065, NM(653), SITE(15342)))) {
(void)(co_await Each{f1502(TX(955), Value(8.0), undefined, S37_16065, a2_16070)});
}
}
(void)({ const bool t23409 = true; set(cup4_16076, NM(1070), Value(t23409), SITE(15343)); t23409; });
(void)({ const double t23410 = 0.0; set(a2_16070, NM(487), Value(t23410), SITE(15344)); t23410; });
(void)({ const Value t23411 = TX(70); set(a2_16070, NM(144), t23411, SITE(15345)); t23411; });
(void)({ const bool t23412 = false; set(S37_16065, NM(1101), Value(t23412), SITE(15346)); t23412; });
(void)(co_await Each{({ const Value t23413 = a2_16070; ({ const Value t23414[] = {TX(1055), Value(1.9)}; invoke(t23413, NM(1066), SITE(15347), t23414, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t23415 = true; set(S37_16065, NM(1102), Value(t23415), SITE(15348)); t23415; });
(void)(co_await Each{({ const Value t23416 = a2_16070; ({ const Value t23417[] = {x_16069, z_16068}; invoke(t23416, NM(1062), SITE(15349), t23417, uint32_t(2)); }); })});
(void)({ const double t23418 = 1.0; set(a2_16070, NM(145), Value(t23418), SITE(15350)); t23418; });
(void)({ const Value t23419 = S37_16065; ({ const Value t23420[] = {TX(1458), Value((-13.0)), me_16067}; invoke(t23419, NM(1048), SITE(15351), t23420, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23421 = S37_16065; ({ const Value t23422[] = {Value(0.8)}; invoke(t23421, NM(1001), SITE(15352), t23422, uint32_t(1)); }); })});
(void)({ const bool t23423 = true; set(a2_16070, NM(1070), Value(t23423), SITE(15353)); t23423; });
(void)({ const Value t23424 = S37_16065; ({ const Value t23425[] = {TX(1397), Value((-12.0)), me_16067, Value(0.15)}; invoke(t23424, NM(1048), SITE(15354), t23425, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23426 = S37_16065; ({ const Value t23427[] = {Value(0.5)}; invoke(t23426, NM(1001), SITE(15355), t23427, uint32_t(1)); }); })});
co_return undefined;
}
Value w1500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45242
Value w1659(const Call& c) { (void)c;   const Value S37_16593 = c.fn->held_()[0];  Value a2_16600 = c[0]; 
return ({ const Value t26633 = a2_16600; ({ const Value t26634[] = {({ const Value t26635 = S37_16593; ({ const Value t26636[] = {TX(1291), TX(1138), TX(1086), TX(361)}; invoke(t26635, NM(1063), SITE(17385), t26636, uint32_t(4)); }); }), Value(2.6)}; invoke(t26633, NM(1066), SITE(17386), t26634, uint32_t(2)); }); });
}
// at15 45673
Value f1733(Value q2_16795, Value X_16790, Box* x_16766, Box* z_16767, Value Z6_16791) { Globals& G = *now_; 
return (less(({ const Value t27506[] = {Value((num(X_16790) - num(x_16766->v)))}; call(G.abs6_1512, undefined, t27506, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t27500[] = {z_16767->v, Z6_16791}; call(G.max7_1514, undefined, t27500, uint32_t(2)); }) : ({ Value t27505 = z_16767->v; add(t27505, Value(({ double t27504 = (num(Z6_16791) - num(z_16767->v)); (t27504 * num(({ const Value t27501[] = {Value(1.0), ({ const Value t27502[] = {Value(0.0), Value(({ double t27503 = (num(q2_16795) - num(x_16766->v)); (t27503 / (num(X_16790) - num(x_16766->v))); }))}; call(G.max7_1514, undefined, t27502, uint32_t(2)); })}; call(G.min7_1513, undefined, t27501, uint32_t(2)); }))); }))); }));
}
// board2 48782
Value f1777(Value K_17104, double X_17105, Value g_17106) { Globals& G = *now_; 
const Value t28383 = K_17104; needObject(t28383); Value c2_17107 = get(t28383, NM(160), SITE(18854)); Value css12_17108 = get(t28383, NM(263), SITE(18855)); Value mixc17_17109 = get(t28383, NM(264), SITE(18856)); Value L3_17110 = get(t28383, NM(192), SITE(18857)); Value f3_17111 = get(t28383, NM(202), SITE(18858)); Value dz_17112 = get(t28383, NM(314), SITE(18859)); Value WHITE34_17113 = get(t28383, NM(1162), SITE(18860)); Value BLACK22_17114 = get(t28383, NM(1163), SITE(18861)); Value land2_17115 = get(t28383, NM(79), SITE(18862)); Value world_17116 = get(t28383, NM(150), SITE(18863)); double z_17117 = 36.9; double m3_17118 = (num(f3_17111) / num(add(Value(z_17117), dz_17112))); Value x_17119 = ({ const Value t28384 = K_17104; ({ const Value t28385[] = {Value(X_17105), Value(z_17117)}; invoke(t28384, NM(323), SITE(18864), t28385, uint32_t(2)); }); }); Value y_17120 = ({ const Value t28386 = K_17104; ({ const Value t28387[] = {({ const Value t28388 = world_17116; ({ const Value t28389[] = {Value(X_17105)}; invoke(t28388, NM(42), SITE(18865), t28389, uint32_t(1)); }); }), Value(z_17117)}; invoke(t28386, NM(324), SITE(18866), t28387, uint32_t(2)); }); }); double up6_17121 = (2.5 * m3_17118); double R5_17122 = 12.5; double lit7_17123 = (0.5 + (0.5 * (1.0 - num(get(L3_17110, NM(352), SITE(18867)))))); bool usa_17124 = equal(({ Value t28391; t28391 = ({ const Value t28392 = get(get(world_17116, NM(79), SITE(18868)), NM(748), SITE(18869)); if (t28392.none()) goto L28390; get(t28392, NM(749), SITE(18870)); }); L28390: t28391; }), TX(1676));
if ((less(x_17119, Value((num(get(get(K_17104, NM(113), SITE(18871)), NM(7), SITE(18872))) - 30.0)), 0) || less(x_17119, add(get(K_17104, NM(327), SITE(18873)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land2_17115; undefined; });
(void)({ const Value t28394 = ({ const Value t28393[] = {get(L3_17110, NM(49), SITE(18874)), Value(0.9)}; call(css12_17108, undefined, t28393, uint32_t(2)); }); set(c2_17107, NM(179), t28394, SITE(18875)); t28394; });
(void)({ const double t28395 = 1.2; set(c2_17107, NM(183), Value(t28395), SITE(18876)); t28395; });
(void)({ const Value t28396 = c2_17107; invoke(t28396, NM(180), SITE(18877), nullptr, uint32_t(0)); });
(void)({ const Value t28397 = c2_17107; ({ const Value t28398[] = {x_17119, y_17120}; invoke(t28397, NM(187), SITE(18878), t28398, uint32_t(2)); }); });
(void)({ const Value t28399 = c2_17107; ({ const Value t28400[] = {x_17119, Value(((num(y_17120) - up6_17121) + (R5_17122 * 0.6)))}; invoke(t28399, NM(186), SITE(18879), t28400, uint32_t(2)); }); });
(void)({ const Value t28401 = c2_17107; invoke(t28401, NM(184), SITE(18880), nullptr, uint32_t(0)); });
(void)({ const Value t28402 = c2_17107; invoke(t28402, NM(180), SITE(18881), nullptr, uint32_t(0)); });
if (usa_17124) {
{
(void)({ const Value t28403 = c2_17107; ({ const Value t28404[] = {x_17119, Value(((num(y_17120) - up6_17121) - R5_17122))}; invoke(t28403, NM(187), SITE(18882), t28404, uint32_t(2)); }); });
(void)({ const Value t28405 = c2_17107; ({ const Value t28406[] = {add(x_17119, Value(R5_17122)), Value((num(y_17120) - up6_17121))}; invoke(t28405, NM(186), SITE(18883), t28406, uint32_t(2)); }); });
(void)({ const Value t28407 = c2_17107; ({ const Value t28408[] = {x_17119, Value(((num(y_17120) - up6_17121) + R5_17122))}; invoke(t28407, NM(186), SITE(18884), t28408, uint32_t(2)); }); });
(void)({ const Value t28409 = c2_17107; ({ const Value t28410[] = {Value((num(x_17119) - R5_17122)), Value((num(y_17120) - up6_17121))}; invoke(t28409, NM(186), SITE(18885), t28410, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t28411 = c2_17107; ({ const Value t28412[] = {x_17119, Value(((num(y_17120) - up6_17121) - (R5_17122 * 1.05)))}; invoke(t28411, NM(187), SITE(18886), t28412, uint32_t(2)); }); });
(void)({ const Value t28413 = c2_17107; ({ const Value t28414[] = {add(x_17119, Value((R5_17122 * 1.1))), Value(((num(y_17120) - up6_17121) + (R5_17122 * 0.8)))}; invoke(t28413, NM(186), SITE(18887), t28414, uint32_t(2)); }); });
(void)({ const Value t28415 = c2_17107; ({ const Value t28416[] = {Value((num(x_17119) - (R5_17122 * 1.1))), Value(((num(y_17120) - up6_17121) + (R5_17122 * 0.8)))}; invoke(t28415, NM(186), SITE(18888), t28416, uint32_t(2)); }); });
}
}
(void)({ const Value t28417 = c2_17107; invoke(t28417, NM(185), SITE(18889), nullptr, uint32_t(0)); });
(void)({ const Value t28420 = ({ const Value t28418[] = {({ const Value t28419[] = {get(L3_17110, NM(79), SITE(18890)), (usa_17124 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE34_17113), Value((0.85 * lit7_17123))}; call(mixc17_17109, undefined, t28419, uint32_t(3)); })}; call(css12_17108, undefined, t28418, uint32_t(1)); }); set(c2_17107, NM(27), t28420, SITE(18891)); t28420; });
(void)({ const Value t28421 = c2_17107; invoke(t28421, NM(182), SITE(18892), nullptr, uint32_t(0)); });
(void)({ const Value t28422 = TX(91); set(c2_17107, NM(177), t28422, SITE(18893)); t28422; });
(void)({ const Value t28425 = (usa_17124 ? TX(669) : ({ const Value t28423[] = {({ const Value t28424[] = {get(L3_17110, NM(79), SITE(18894)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit7_17123)}; call(mixc17_17109, undefined, t28424, uint32_t(3)); })}; call(css12_17108, undefined, t28423, uint32_t(1)); })); set(c2_17107, NM(179), t28425, SITE(18895)); t28425; });
(void)({ const double t28426 = (usa_17124 ? 1.2 : 2.4); set(c2_17107, NM(183), Value(t28426), SITE(18896)); t28426; });
(void)({ const Value t28427 = c2_17107; invoke(t28427, NM(184), SITE(18897), nullptr, uint32_t(0)); });
Value B13_17125 = ({ const Value t28432 = ({ Value t28429; t28429 = ({ const Value t28430 = get(get(get(K_17104, NM(150), SITE(18898)), NM(79), SITE(18899)), NM(1155), SITE(18900)); if (t28430.none()) goto L28428; element(t28430, get(g_17106, NM(164), SITE(18901))); }); L28428: t28429; }); truthy(t28432) ? t28432 : ({ Value t28431 = G.BEASTS_1298; element(t28431, get(g_17106, NM(164), SITE(18902))); }); });
if (!truthy(B13_17125)) {
return undefined;
}
Value dark5_17126 = TX(669); Value tall2_17127 = ({ const Value t28433 = get(B13_17125, NM(580), SITE(18903)); truthy(t28433) ? t28433 : get(B13_17125, NM(455), SITE(18904)); }); double k_17128 = (({ double t28434 = (10.5 / num(tall2_17127)); Jmin(t28434, (14.0 / (truthy(get(B13_17125, NM(326), SITE(18907))) ? (num(get(B13_17125, NM(326), SITE(18905))) * 2.0) : (num(get(B13_17125, NM(455), SITE(18906))) * 1.9)))); }) * (usa_17124 ? 1.05 : 0.82)); double yy_17129 = ({ double t28435 = (num(y_17120) - up6_17121); (t28435 + (usa_17124 ? ((num(tall2_17127) * k_17128) / 2.0) : (R5_17122 * 0.56))); });
(void)({ const Value t28436 = c2_17107; invoke(t28436, NM(35), SITE(18908), nullptr, uint32_t(0)); });
if (truthy(get(B13_17125, NM(334), SITE(18909)))) {
(void)({ const Value t28437 = B13_17125; ({ const Value t28438[] = {c2_17107, x_17119, Value(yy_17129), Value(k_17128), made(SHAPE(334), {Value(1.0), Value(0.0), Value(function(w1778, "tone", 0, {dark5_17126}, 2)), dark5_17126, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t28437, NM(334), SITE(18910), t28438, uint32_t(5)); }); });
} else {
(void)({ Value t28440; t28440 = ({ const Value t28441 = K_17104; const Value t28442 = get(t28441, NM(407), SITE(18911)); if (t28442.none()) goto L28439; ({ const Value t28443[] = {get(g_17106, NM(164), SITE(18912)), x_17119, Value(yy_17129), Value(k_17128), dark5_17126}; call(t28442, t28441, t28443, uint32_t(5)); }); }); L28439: t28440; });
}
(void)({ const Value t28444 = c2_17107; invoke(t28444, NM(40), SITE(18913), nullptr, uint32_t(0)); });
return undefined;
}
// f3 50261
Value w1802(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_17500 = c.fn->held_()[0]; const Value t1_17501 = c.fn->held_()[1]; const double W9_17484 = num(c.fn->held_()[2]); const Value size2_17503 = c.fn->held_()[3]; const Value q2_17499 = c.fn->held_()[4]; const Value wide4_17502 = c.fn->held_()[5]; const Value seed2_17480 = c.fn->held_()[6]; const Value ends4_17504 = c.fn->held_()[7]; const Value p_17482 = c.fn->held_()[8];  Value x_17505 = c[0]; Value y_17506 = c[1]; 
double t_17507 = Jmax(0.02, num(({ const Value t29047[] = {t0_17500, t1_17501, y_17506}; call(G.mix3_257, undefined, t29047, uint32_t(3)); }))); double Z6_17508 = (1.0 / t_17507); double u_17509 = (((num(x_17505) / W9_17484) * 2.0) - 1.0); Value lod_17510 = ({ const Value t29048[] = {Value((t_17507 * num(size2_17503))), Value(0.05), Value(0.2)}; call(G.ease_259, undefined, t29048, uint32_t(3)); });
(void)({ const Value t29049[] = {Value((((u_17509 * num(wide4_17502)) * Z6_17508) * num(size2_17503))), Value((Z6_17508 * num(size2_17503))), lod_17510}; call(q2_17499, undefined, t29049, uint32_t(3)); });
double U2_17511 = std::fabs(u_17509); double e_17512 = ({ double t29063 = ({ double t29060 = (1.0 - num(({ const Value t29050[] = {Value(({ double t29057 = (U2_17511 + (0.22 * num(({ const Value t29051[] = {Value(({ double t29052 = (num(x_17505) * 0.16); (t29052 + (num(seed2_17480) * 0.137)); })), Value(((num(y_17506) * 0.22) + 0.5))}; call(G.fb_1632, undefined, t29051, uint32_t(2)); })))); (t29057 + ((U2_17511 > 0.3) ? ({ double t29056 = (0.34 * num(({ const Value t29053[] = {Value(U2_17511), Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t29053, uint32_t(3)); }))); (t29056 * num(({ const Value t29054[] = {Value(({ double t29055 = (num(x_17505) * 0.5); (t29055 + (num(seed2_17480) * 0.071)); })), Value(((num(y_17506) * 2.6) + (0.4 * u_17509)))}; call(G.fb_1632, undefined, t29054, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_17504) * 3.0))), Value(0.97)}; call(G.ease_259, undefined, t29050, uint32_t(3)); }))); (t29060 * num(({ const Value t29058[] = {y_17506, Value((-0.02)), ({ const Value t29059 = get(p_17482, NM(479), SITE(19098)); !t29059.none() ? t29059 : Value(0.22); })}; call(G.ease_259, undefined, t29058, uint32_t(3)); }))); }); (t29063 * (1.0 - num(({ const Value t29061[] = {y_17506, ({ const Value t29062 = get(p_17482, NM(455), SITE(19099)); !t29062.none() ? t29062 : Value(0.86); }), Value(1.02)}; call(G.ease_259, undefined, t29061, uint32_t(3)); })))); });
(void)(G.A_1634 = Value((num(({ const Value t29064[] = {Value(({ double t29065 = (num(G.A_1634) * ((1.25 * e_17512) - (0.25 * (1.0 - e_17512)))); (t29065 - ((0.35 * (1.0 - e_17512)) * (1.0 - num(G.A_1634)))); }))}; call(G.clamp4_256, undefined, t29064, uint32_t(1)); })) * Jmin(1.0, (e_17512 * 4.0)))));
return undefined;
}
// function 55462
Value w1890(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18441 = c.fn->held_()[0];  Value X_18468 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t31114[] = {sd_18441, Value(1011.0), Value((num(X_18468) / 5.0))}; call(G.noise_261, undefined, t31114, uint32_t(3)); })))));
}
// function 56400
Value w1989(const Call& c) { (void)c;     Value q2_19142 = c[0]; 
return Value(less(get(q2_19142, NM(208), SITE(20905)), Value(0.5), 2));
}
// lay3 59951
Value f2178(Value n3_20934, Value z_20935, Box* CASTS_19961, Box* c2_19900, Box* ROW6_19962, Box* L3_19957, Box* SUN2_19959, Box* SOFT9_19960, Box* PX_19936, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_19961->v, SITE(23384)))) {
return undefined;
}
Value next3_20936 = ({ const Value t36432 = ({ Value t36431 = G.Z3_1965; element(t36431, add(n3_20934, Value(1.0))); }); !t36432.none() ? t36432 : Value((-1000000000.0)); }); Value far7_20937 = ({ const Value t36433 = CASTS_19961->v; ({ const Value t36434[] = {Value(function(w2179, "", 1, {}, 2))}; invoke(t36433, NM(56), SITE(23385), t36434, uint32_t(1)); }); });
if (truthy(far7_20937)) {
{
(void)({ const Value t36435 = c2_19900->v; invoke(t36435, NM(35), SITE(23386), nullptr, uint32_t(0)); });
(void)({ const Value t36436 = c2_19900->v; invoke(t36436, NM(180), SITE(23387), nullptr, uint32_t(0)); });
Value T6_20941 = get(ROW6_19962->v, NM(13), SITE(23388));
(void)call(T6_20941, undefined, nullptr, uint32_t(0));
(void)({ const Value t36437 = c2_19900->v; invoke(t36437, NM(317), SITE(23389), nullptr, uint32_t(0)); });
}
}
Value N8_20938 = ({ const Value t36438 = CASTS_19961->v; ({ const Value t36439[] = {Value(function(w2180, "", 2, {}, 2)), Value(1.0)}; invoke(t36438, NM(470), SITE(23390), t36439, uint32_t(2)); }); });
(void)({ Value t36453 = c2_19900->v; ({ const Value t36452 = ({ const Value t36440[] = {({ const Value t36441[] = {({ const Value t36442[] = {G.BLACK7_1975, G.SKYDARK_1976, get(L3_19957->v, NM(293), SITE(23391))}; call(G.mixc2_1897, undefined, t36442, uint32_t(3)); }), get(L3_19957->v, NM(79), SITE(23392)), Value((0.3 * num(get(L3_19957->v, NM(1363), SITE(23393)))))}; call(G.mixc2_1897, undefined, t36441, uint32_t(3)); }), ({ const Value t36443[] = {Value(({ double t36451 = ({ double t36450 = ({ double t36446 = (0.3 + (0.16 * num(get(L3_19957->v, NM(1363), SITE(23394))))); (t36446 * ({ double t36445 = (0.8 * num(get(L3_19957->v, NM(1363), SITE(23395)))); Jmax(t36445, ({ double t36444 = (num(get(L3_19957->v, NM(292), SITE(23396))) * 1.5); Jmin(t36444, (0.25 + (0.75 * num(get(L3_19957->v, NM(292), SITE(23397)))))); })); })); }); (t36450 * num(({ const Value t36447[] = {Value(0.62), Value(1.0), Value(({ Value t36449 = get(SUN2_19959->v, NM(204), SITE(23398)); (num(t36449) / num(({ const Value t36448 = get(get(L3_19957->v, NM(586), SITE(23399)), NM(59), SITE(23400)); truthy(t36448) ? t36448 : Value(1.0); }))); }))}; call(G.mix3_257, undefined, t36447, uint32_t(3)); }))); }); (t36451 * num(get(SOFT9_19960->v, NM(36), SITE(23401)))); })), N8_20938}; call(G.each_423, undefined, t36443, uint32_t(2)); })}; call(G.css2_1896, undefined, t36440, uint32_t(2)); }); set(t36453, NM(27), t36452, SITE(23402)); t36452; }); });
{ double e_20944 = 0.0;
for (; less(Value(e_20944), N8_20938, 0); (e_20944 = (e_20944 + 1.0))) {
{
(void)({ const Value t36455 = c2_19900->v; invoke(t36455, NM(180), SITE(23403), nullptr, uint32_t(0)); });
for (Walk t36456(CASTS_19961->v); t36456.next();) { Value o_20945 = t36456.now();
{
Value q2_20946 = ({ Value t36458 = get(o_20945, NM(220), SITE(23404)); element(t36458, (equal(N8_20938, lengthOf(get(o_20945, NM(220), SITE(23407)), SITE(23408))) ? e_20944 : double(i32((({ double t36457 = e_20944; (t36457 * num(lengthOf(get(o_20945, NM(220), SITE(23405)), SITE(23406)))); }) / num(N8_20938))) | i32(0.0)))); });
{ double i_20947 = 0.0;
for (; ({ double t36460 = i_20947; less(Value(t36460), lengthOf(q2_20946, SITE(23409)), 0); }); (void)(i_20947 = (i_20947 + 3.0))) {
{
Value x_20948 = ({ Value t36461 = element(q2_20946, i_20947); f2364(t36461, element(q2_20946, (i_20947 + 2.0)), carX_19931, s2_19923, f3_19921, dz_19913); }); double y_20949 = (({ Value t36462 = element(q2_20946, (i_20947 + 1.0)); f2365(t36462, element(q2_20946, (i_20947 + 2.0)), yh_19933, H0_19930, f3_19921, dz_19913); }) + 0.8);
if (truthy(i_20947)) { (void)({ const Value t36463 = c2_19900->v; ({ const Value t36464[] = {x_20948, Value(y_20949)}; invoke(t36463, NM(186), SITE(23410), t36464, uint32_t(2)); }); });
 } else { (void)({ const Value t36465 = c2_19900->v; ({ const Value t36466[] = {x_20948, Value(y_20949)}; invoke(t36465, NM(187), SITE(23411), t36466, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t36467 = c2_19900->v; invoke(t36467, NM(185), SITE(23412), nullptr, uint32_t(0)); });
(void)({ const Value t36468 = n3_20934; set(o_20945, NM(1417), t36468, SITE(23413)); t36468; });
}
}
(void)({ const Value t36469 = c2_19900->v; invoke(t36469, NM(182), SITE(23414), nullptr, uint32_t(0)); });
}
} }
if (truthy(far7_20937)) {
(void)({ const Value t36470 = c2_19900->v; invoke(t36470, NM(40), SITE(23415), nullptr, uint32_t(0)); });
}
double k2_20939 = 0.0;
for (Walk t36471(CASTS_19961->v); t36471.next();) { Value q2_20950 = t36471.now();
if (less(get(q2_20950, NM(76), SITE(23416)), next3_20936, 0)) {
(void)({ const Value t36473 = q2_20950; put(CASTS_19961->v, Value(({ const double t36472 = k2_20939; k2_20939 = (t36472 + 1.0); t36472; })), t36473); t36473; });
}
}
(void)({ const double t36474 = k2_20939; set(CASTS_19961->v, NM(55), Value(t36474), SITE(23417)); t36474; });
return undefined;
}
// function 59953
Value w2179(const Call& c) { (void)c;     Value q2_20940 = c[0]; 
return Value(({ Value t36475 = get(q2_20940, NM(1417), SITE(23418)); !equal(t36475, ({ 0.0; undefined; })); }));
}
// inner2 60147
Value f2193(Value l_21049, Value name_21050, Value paint4_21051, Value leaf4_21052, Value z_21053, double crisp_21054, Box* c2_19900, Box* L3_19957, Box* airy2_19998, Box* WX_19958, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
double s0_21056 = f2194(0.0, l_21049);
{ double i_21069 = 5.0;
for (; ({ double t36772 = i_21069; less(Value(t36772), lengthOf(l_21049, SITE(23611)), 0); }); (void)(i_21069 = (i_21069 + 5.0))) {
if (!(f2194(i_21069, l_21049) == s0_21056)) {
{
Value parts4_21070 = construct(global(NM(423), SITE(23612)), nullptr, uint32_t(0));
{ double e_21071 = 0.0;
for (; ({ double t36774 = e_21071; less(Value(t36774), lengthOf(l_21049, SITE(23613)), 0); }); (void)(e_21071 = (e_21071 + 5.0))) {
{
double k3_21072 = f2194(e_21071, l_21049);
if ((k3_21072 > 0.0)) {
(void)({ const Value t36782 = ({ const Value t36781 = ({ const Value t36775 = parts4_21070; ({ const Value t36776[] = {Value(k3_21072)}; invoke(t36775, NM(197), SITE(23614), t36776, uint32_t(1)); }); }); truthy(t36781) ? t36781 : ({ const Value t36779 = ({ const Value t36777 = parts4_21070; ({ const Value t36778[] = {Value(k3_21072), Value(array())}; invoke(t36777, NM(200), SITE(23615), t36778, uint32_t(2)); }); }); ({ const Value t36780[] = {Value(k3_21072)}; invoke(t36779, NM(197), SITE(23616), t36780, uint32_t(1)); }); }); }); ({ const Value t36783[] = {element(l_21049, e_21071), element(l_21049, (e_21071 + 1.0)), element(l_21049, (e_21071 + 2.0)), element(l_21049, (e_21071 + 3.0)), element(l_21049, (e_21071 + 4.0))}; invoke(t36782, NM(2), SITE(23617), t36783, uint32_t(5)); }); });
}
}
} }
for (Walk t36784(({ const Value t36785 = parts4_21070; invoke(t36785, NM(1333), SITE(23618), nullptr, uint32_t(0)); })); t36784.next();) { Value p_21073 = t36784.now();
(void)f2193(p_21073, name_21050, paint4_21051, leaf4_21052, z_21053, crisp_21054, c2_19900, L3_19957, airy2_19998, WX_19958, st4_19903, here3_19928);
}
return undefined;
}
}
} }
Value P16_21057 = ({ const Value t36786 = global(NM(51), SITE(23619)); ({ const Value t36787[] = {c2_19900->v}; invoke(t36786, NM(233), SITE(23620), t36787, uint32_t(1)); }); }); Value move__21058 = ({ const Value t36788 = get(P16_21057, NM(187), SITE(23621)); truthy(t36788) ? t36788 : get(c2_19900->v, NM(187), SITE(23622)); }); Value line_2_21059 = ({ const Value t36789 = get(P16_21057, NM(186), SITE(23623)); truthy(t36789) ? t36789 : get(c2_19900->v, NM(186), SITE(23624)); });
double day17_21060 = (0.28 + (0.72 * num(get(L3_19957->v, NM(293), SITE(23625))))); double k2_21061 = (less(get(L3_19957->v, NM(115), SITE(23626)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_21062 = ({ const Value t36790[] = {Value((0.45 + (0.55 * ({ Value t36792 = get(L3_19957->v, NM(292), SITE(23627)); Jmax(num(t36792), ({ const double t36791 = (0.7 * num(get(L3_19957->v, NM(311), SITE(23628)))); truthy(t36791) ? t36791 : 0.0; })); }))))}; call(G.clamp4_256, undefined, t36790, uint32_t(1)); }); Value big4_21064 = ({ const Value t36793 = l_21049; ({ const Value t36794[] = {Value(function(w2196, "", 3, {l_21049}, 2)), Value(0.0)}; invoke(t36793, NM(470), SITE(23629), t36794, uint32_t(2)); }); }); double A4_21065 = ({ double t36795 = ((crisp_21054 * num(f2195(big4_21064))) * day17_21060); (t36795 * (1.0 - f2383(z_21053, st4_19903, here3_19928))); });
if ((A4_21065 < 0.03)) {
return undefined;
}

if (((crisp_21054 * num(f2195(big4_21064))) <= 0.85)) {
(void)({ Value t36796 = Value(function(w2199, "", 1, {}, 2)); f2197(t36796, paint4_21051, (crisp_21054 * num(f2195(big4_21064))), 22.0, c2_19900, l_21049, name_21050, WX_19958, line_2_21059, move__21058); });
} else {
{
(void)({ Value t36799 = c2_19900->v; ({ const Value t36798 = ({ const Value t36797[] = {paint4_21051, Value((crisp_21054 * num(f2195(big4_21064))))}; call(G.css2_1896, undefined, t36797, uint32_t(2)); }); set(t36799, NM(27), t36798, SITE(23630)); t36798; }); });
{ Box* i_21093 = box(Value(0.0));
for (bool t36800 = false;; t36800 = true) { if (t36800) { i_21093 = box(i_21093->v); (void)(i_21093->v = add(i_21093->v, Value(5.0)));
 } if (!({ Value t36801 = i_21093->v; less(t36801, lengthOf(l_21049, SITE(23631)), 0); })) break;
{
Value T6_21094 = element(l_21049, add(i_21093->v, Value(3.0))); Value X_21095 = element(l_21049, add(i_21093->v, Value(1.0))); Value Y2_21096 = element(l_21049, add(i_21093->v, Value(2.0))); Value w2_21097 = ({ const Value t36802[] = {name_21050, element(l_21049, i_21093->v)}; call(G.workOf_442, undefined, t36802, uint32_t(2)); });
if ((!truthy(w2_21097) || !truthy(lengthOf(get(w2_21097, NM(227), SITE(23632)), SITE(23633))))) {
continue;
}
if (truthy(WX_19958->v)) {
(void)(G.BEND_2011 = ({ const Value t36803 = WX_19958->v; ({ const Value t36804[] = {X_21095, element(l_21049, add(i_21093->v, Value(4.0))), name_21050}; invoke(t36803, NM(465), SITE(23634), t36804, uint32_t(3)); }); }));
}
const Value t36808 = listOf(({ const Value t36806 = w2_21097; Value t36805 = get(t36806, NM(113), SITE(23635)); if (!truthy(t36805)) { t36805 = ({ const Value t36807 = Value(function(w2200, "", 0, {l_21049, Value(reinterpret_cast<uint64_t>(i_21093), 0)}, 2)); call(t36807, undefined, nullptr, uint32_t(0)); }); set(t36806, NM(113), t36805, SITE(23636)); } t36805; })); Value a2_21098 = element(t36808, 0.0); Value b_21099 = element(t36808, 1.0); Value d_21100 = element(t36808, 2.0); Value e_21101 = element(t36808, 3.0);
(void)({ const Value t36809 = c2_19900->v; invoke(t36809, NM(180), SITE(23637), nullptr, uint32_t(0)); });
for (Walk t36810(get(w2_21097, NM(227), SITE(23638))); t36810.next();) { Value q2_21109 = t36810.now();
{ double o_21110 = 0.0;
for (; ({ double t36812 = o_21110; less(Value(t36812), lengthOf(q2_21109, SITE(23639)), 0); }); (o_21110 = (o_21110 + 1.0))) {
{
Value y_21111 = element(element(q2_21109, o_21110), 1.0); Value x_21112 = add(X_21095, Value((num(({ Value t36813 = element(element(q2_21109, o_21110), 0.0); add(t36813, Value(((num(G.BEND_2011) * num(y_21111)) * num(y_21111)))); })) * num(T6_21094))));
if (truthy(o_21110)) { (void)({ const Value t36814 = c2_19900->v; ({ const Value t36815[] = {x_21112, Value((num(Y2_21096) - (num(y_21111) * num(T6_21094))))}; invoke(t36814, NM(186), SITE(23640), t36815, uint32_t(2)); }); });
 } else { (void)({ const Value t36816 = c2_19900->v; ({ const Value t36817[] = {x_21112, Value((num(Y2_21096) - (num(y_21111) * num(T6_21094))))}; invoke(t36816, NM(187), SITE(23641), t36817, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t36818[] = {add(X_21095, Value((num(a2_21098) * num(T6_21094)))), Value((num(Y2_21096) - (num(e_21101) * num(T6_21094)))), add(X_21095, Value((num(b_21099) * num(T6_21094)))), Value((num(Y2_21096) - (num(d_21100) * num(T6_21094)))), Value(function(w2201, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.partOf_505, undefined, t36818, uint32_t(5)); });
}
} }
}
}
(void)({ Value t36820 = Value(function(w2202, "", 1, {}, 2)); f2197(t36820, ({ const Value t36819[] = {paint4_21051, G.BLACK7_1975, Value(0.36)}; call(G.mixc2_1897, undefined, t36819, uint32_t(3)); }), (0.6 * A4_21065), MISSING, c2_19900, l_21049, name_21050, WX_19958, line_2_21059, move__21058); });
Value light5_21067 = ({ const Value t36821[] = {paint4_21051, ({ const Value t36822[] = {({ const Value t36823 = L3_19957->v; ({ const Value t36824[] = {leaf4_21052}; invoke(t36823, NM(225), SITE(23642), t36824, uint32_t(1)); }); }), get(L3_19957->v, NM(262), SITE(23643)), Value(0.22)}; call(G.mixc2_1897, undefined, t36822, uint32_t(3)); }), Value(0.62)}; call(G.mixc2_1897, undefined, t36821, uint32_t(3)); });
(void)({ Value t36825 = Value(function(w2203, "", 1, {Value(k2_21061)}, 2)); f2197(t36825, light5_21067, ((0.72 * A4_21065) * num(sun_21062)), MISSING, c2_19900, l_21049, name_21050, WX_19958, line_2_21059, move__21058); });
(void)({ Value t36826 = Value(function(w2204, "", 1, {Value(k2_21061)}, 2)); f2197(t36826, light5_21067, ((0.8 * A4_21065) * num(sun_21062)), 44.0, c2_19900, l_21049, name_21050, WX_19958, line_2_21059, move__21058); });
(void)({ Value t36828 = Value(function(w2205, "", 1, {}, 2)); f2197(t36828, ({ const Value t36827[] = {paint4_21051, G.BLACK7_1975, Value(0.72)}; call(G.mixc2_1897, undefined, t36827, uint32_t(3)); }), (0.6 * A4_21065), 34.0, c2_19900, l_21049, name_21050, WX_19958, line_2_21059, move__21058); });
return undefined;
}
// guards 61463
Value f2272(Value world_19902, Box* land2_19918, Box* X02_20035, Box* X12_20036, Value rail3_20134, Box* f3_19921, Box* dz_19913, Box* smear_20001, Box* PX_19936, Box* PY_19937, Box* c2_19900, Box* along3_20118, Box* L3_19957, Box* pale2_19995, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930) { 
Value zf_21655 = Value(function(w2273, "zf", 1, {world_19902}, 2));
for (Walk t38544(({ const Value t38545 = get(land2_19918->v, NM(115), SITE(24637)); ({ const Value t38546[] = {Value((num(X02_20035->v) - 20.0)), add(X12_20036->v, Value(20.0)), Value((-1.0))}; invoke(t38545, NM(1488), SITE(24638), t38546, uint32_t(3)); }); })); t38544.next();) { Value g_21658 = t38544.now();
if (truthy(get(g_21658, NM(57), SITE(24639)))) { (void)f2274(g_21658, zf_21655, X02_20035, X12_20036, f3_19921, dz_19913, smear_20001, PX_19936, PY_19937, world_19902, c2_19900, along3_20118, L3_19957, carX_19931, s2_19923, yh_19933, H0_19930);
 } else { (void)({ Value t38547 = get(g_21658, NM(126), SITE(24640)); Value t38548 = get(g_21658, NM(127), SITE(24641)); f2286(t38547, t38548, zf_21655, Value(0.75), Value(1.0), get(g_21658, NM(664), SITE(24642)), X02_20035, X12_20036, f3_19921, dz_19913, c2_19900, along3_20118, PX_19936, PY_19937, world_19902, L3_19957, pale2_19995, smear_20001, carX_19931, s2_19923, yh_19933, H0_19930); });
 }
}
return undefined;
}
// function 62184
Value w2473(const Call& c) { (void)c;   Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19902 = c.fn->held_()[2]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_22763 = c[0]; Value z_22764 = c[1]; 
return listed({f2364(s3_22763, z_22764, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(({ const Value t40748 = world_19902; ({ const Value t40749[] = {s3_22763}; invoke(t40748, NM(42), SITE(25935), t40749, uint32_t(1)); }); }), z_22764, yh_19933, H0_19930, f3_19921, dz_19913))});
}
// edge5 62715
Value f2489(Value p_22907, Value x_22851, Value w_22853) { Globals& G = *now_; 
return ({ const Value t41119[] = {Value((({ double t41120 = (num(p_22907) - num(x_22851)); Jmin(t41120, (num(add(x_22851, w_22853)) - num(p_22907))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t41119, uint32_t(3)); });
}
// joint2 65697
Value f2541(Value name_23148, Value front6_23149, Value tow_23150, Value can5_23151) { Globals& G = *now_; 
const Value t41578 = listOf(get(front6_23149, NM(463), SITE(26600))); Value x_23152 = element(t41578, 0.0); Value t_23153 = ({ Obj* t41579 = object(5); copyInto(t41579, tow_23150); t41579->put(NM(716), Value((num(get(tow_23150, NM(716), SITE(26601))) - num(x_23152)))); t41579->put(NM(653), Value((num(get(tow_23150, NM(653), SITE(26602))) - num(x_23152)))); t41579->put(NM(4), ({ const Value t41580 = get(tow_23150, NM(4), SITE(26603)); ({ const Value t41581[] = {Value(function(w2542, "", 1, {x_23152}, 2))}; invoke(t41580, NM(16), SITE(26604), t41581, uint32_t(1)); }); })); t41579->put(NM(665), listed({Value((num(element(get(tow_23150, NM(665), SITE(26605)), 0.0)) - num(x_23152))), element(get(tow_23150, NM(665), SITE(26606)), 1.0)})); Value{t41579}; });
for (Walk t41582(G.KEYS2_2154); t41582.next();) { Value k_23156 = t41582.now();
if (equal(Value(kindOf(element(t_23153, k_23156))), TX(112))) {
(void)({ const Value t41584 = ({ const Value t41583[] = {element(t_23153, k_23156), Value((-num(x_23152)))}; call(G.slide2_2153, undefined, t41583, uint32_t(2)); }); put(t_23153, k_23156, t41584); t41584; });
}
}
(void)({ const Value t41585[] = {front6_23149}; call(G.ready5_2155, undefined, t41585, uint32_t(1)); });
(void)({ const Value t41586[] = {t_23153}; call(G.ready5_2155, undefined, t41586, uint32_t(1)); });
(void)({ const Value t41588 = G.JOINT_1038; const Value t41589 = name_23148; Value t41587 = element(t41588, t41589); if (!truthy(t41587)) { t41587 = Value(function(w2543, "", 0, {front6_23149, t_23153}, 2)); put(t41588, t41589, t41587); } t41587; });
if (truthy(can5_23151)) {
(void)({ const Value t41591 = G.CAN_1067; const Value t41592 = name_23148; Value t41590 = element(t41591, t41592); if (!truthy(t41590)) { t41590 = can5_23151; put(t41591, t41592, t41590); } t41590; });
}
return undefined;
}
// function 65984
Value w2555(const Call& c) { (void)c;   const Value c2_23184 = c.fn->held_()[0];  Value p_23216 = c[0]; Value i_23217 = c[1]; 
return ({ const Value t41810 = c2_23184; const Value t41811 = element(t41810, (truthy(i_23217) ? TX(116) : TX(117))); ({ const Value t41812[] = {element(p_23216, 0.0), element(p_23216, 1.0)}; call(t41811, t41810, t41812, uint32_t(2)); }); });
}
// function 66264
Value w2578(const Call& c) { (void)c;     Value i_23433 = c[0]; 
return Value((!equal(get(i_23433, NM(57), SITE(26951)), TX(204)) || less(get(i_23433, NM(139), SITE(26952)), Value(90.0), 0)));
}
// function 67886
Value w2634(const Call& c) { (void)c;   Box* e_23862 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_23870 = c[0]; 
return Value((num(v_23870) * (1.0 - (0.05 * num(e_23862->v)))));
}
// function 68324
Value w2674(const Call& c) { (void)c;     Value __24090 = c[0]; Value e_24091 = c[1]; 
return listed({listed({Value((num(e_24091) * 1.05)), Value(3.1)}), listed({Value((num(e_24091) * 1.05)), Value(4.0)})});
}
// flush2 69131
Value f2702(Value l_24286, Value c2_24273, Value css12_24274, Value mixc17_24275, Value col_24285, Value L3_24276, Value K_24272, double m3_24280, Value sd_24278) { Globals& G = *now_; 
if (less(lengthOf(l_24286, SITE(28014)), Value(3.0), 0)) {
{
(void)({ const double t43930 = 0.0; set(l_24286, NM(55), Value(t43930), SITE(28015)); t43930; });
return undefined;
}
}
(void)({ const Value t43931 = c2_24273; invoke(t43931, NM(180), SITE(28016), nullptr, uint32_t(0)); });
for (Walk t43932(l_24286); t43932.next();) { const Value t43933 = listOf(t43932.now()); Value x_24288 = element(t43933, 0.0); Value y_24289 = element(t43933, 1.0); Value h4_24290 = element(t43933, 2.0);
(void)({ const Value t43934 = c2_24273; ({ const Value t43935[] = {x_24288, Value((num(y_24289) - num(h4_24290)))}; invoke(t43934, NM(186), SITE(28017), t43935, uint32_t(2)); }); });
}
{ double i_24291 = (num(lengthOf(l_24286, SITE(28018))) - 1.0);
for (; (i_24291 >= 0.0); (i_24291 = (i_24291 - 1.0))) {
(void)({ const Value t43937 = c2_24273; ({ const Value t43938[] = {element(element(l_24286, i_24291), 0.0), add(element(element(l_24286, i_24291), 1.0), Value(1.0))}; invoke(t43937, NM(186), SITE(28019), t43938, uint32_t(2)); }); });
} }
(void)({ const Value t43939 = c2_24273; invoke(t43939, NM(185), SITE(28020), nullptr, uint32_t(0)); });
(void)({ const Value t43942 = ({ const Value t43940[] = {({ const Value t43941[] = {col_24285, get(L3_24276, NM(79), SITE(28021)), Value((0.3 * num(get(L3_24276, NM(224), SITE(28022)))))}; call(mixc17_24275, undefined, t43941, uint32_t(3)); })}; call(css12_24274, undefined, t43940, uint32_t(1)); }); set(c2_24273, NM(27), t43942, SITE(28023)); t43942; });
(void)({ const Value t43943 = c2_24273; invoke(t43943, NM(182), SITE(28024), nullptr, uint32_t(0)); });
(void)({ const Value t43946 = ({ const Value t43944[] = {({ const Value t43945[] = {col_24285, G.BLACK2_461, Value(0.45)}; call(mixc17_24275, undefined, t43945, uint32_t(3)); }), Value(0.75)}; call(css12_24274, undefined, t43944, uint32_t(2)); }); set(c2_24273, NM(179), t43946, SITE(28025)); t43946; });
(void)({ const double t43947 = 1.0; set(c2_24273, NM(183), Value(t43947), SITE(28026)); t43947; });
(void)({ const Value t43948 = c2_24273; invoke(t43948, NM(184), SITE(28027), nullptr, uint32_t(0)); });
if (less(get(K_24272, NM(398), SITE(28028)), Value(1.2), 0)) {
{
(void)({ const Value t43949 = c2_24273; invoke(t43949, NM(180), SITE(28029), nullptr, uint32_t(0)); });
for (Walk t43950(l_24286); t43950.next();) { const Value t43951 = listOf(t43950.now()); Value x_24292 = element(t43951, 0.0); Value y_24293 = element(t43951, 1.0); Value h4_24294 = element(t43951, 2.0); Value j_24295 = element(t43951, 3.0);
{
double w_24296 = (1.6 * m3_24280);
(void)({ const Value t43952 = c2_24273; ({ const Value t43953[] = {x_24292, Value((num(y_24293) - (num(h4_24294) * 0.52)))}; invoke(t43952, NM(187), SITE(28030), t43953, uint32_t(2)); }); });
(void)({ const Value t43954 = c2_24273; ({ const Value t43955[] = {add(x_24292, Value(w_24296)), Value((num(y_24293) - (num(h4_24294) * (0.46 + (0.1 * num(({ const Value t43956[] = {sd_24278, Value(1.0), j_24295}; call(G.hash_260, undefined, t43956, uint32_t(3)); })))))))}; invoke(t43954, NM(186), SITE(28031), t43955, uint32_t(2)); }); });
(void)({ const Value t43957 = c2_24273; ({ const Value t43958[] = {add(x_24292, Value((w_24296 * (0.2 + (0.5 * num(({ const Value t43959[] = {sd_24278, Value(2.0), j_24295}; call(G.hash_260, undefined, t43959, uint32_t(3)); }))))))), Value((num(y_24293) - num(h4_24294)))}; invoke(t43957, NM(187), SITE(28032), t43958, uint32_t(2)); }); });
(void)({ const Value t43960 = c2_24273; ({ const Value t43961[] = {add(x_24292, Value((w_24296 * (0.24 + (0.5 * num(({ const Value t43962[] = {sd_24278, Value(2.0), j_24295}; call(G.hash_260, undefined, t43962, uint32_t(3)); }))))))), Value((num(y_24293) - (num(h4_24294) * 0.5)))}; invoke(t43960, NM(186), SITE(28033), t43961, uint32_t(2)); }); });
(void)({ const Value t43963 = c2_24273; ({ const Value t43964[] = {add(x_24292, Value((w_24296 * (0.1 + (0.7 * num(({ const Value t43965[] = {sd_24278, Value(3.0), j_24295}; call(G.hash_260, undefined, t43965, uint32_t(3)); }))))))), Value((num(y_24293) - (num(h4_24294) * 0.5)))}; invoke(t43963, NM(187), SITE(28034), t43964, uint32_t(2)); }); });
(void)({ const Value t43966 = c2_24273; ({ const Value t43967[] = {add(x_24292, Value((w_24296 * (0.1 + (0.7 * num(({ const Value t43968[] = {sd_24278, Value(3.0), j_24295}; call(G.hash_260, undefined, t43968, uint32_t(3)); }))))))), y_24293}; invoke(t43966, NM(186), SITE(28035), t43967, uint32_t(2)); }); });
}
}
(void)({ const Value t43971 = ({ const Value t43969[] = {({ const Value t43970[] = {col_24285, G.BLACK2_461, Value(0.5)}; call(mixc17_24275, undefined, t43970, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K_24272, NM(398), SITE(28036))) / 1.2))))}; call(css12_24274, undefined, t43969, uint32_t(2)); }); set(c2_24273, NM(179), t43971, SITE(28037)); t43971; });
(void)({ const double t43972 = 0.8; set(c2_24273, NM(183), Value(t43972), SITE(28038)); t43972; });
(void)({ const Value t43973 = c2_24273; invoke(t43973, NM(184), SITE(28039), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43974 = c2_24273; invoke(t43974, NM(180), SITE(28040), nullptr, uint32_t(0)); });
for (Walk t43975(l_24286); t43975.next();) { const Value t43976 = listOf(t43975.now()); Value x_24297 = element(t43976, 0.0); Value y_24298 = element(t43976, 1.0); Value h4_24299 = element(t43976, 2.0);
(void)({ const Value t43977 = c2_24273; ({ const Value t43978[] = {x_24297, Value(((num(y_24298) - num(h4_24299)) + 1.2))}; invoke(t43977, NM(186), SITE(28041), t43978, uint32_t(2)); }); });
}
(void)({ const Value t43981 = ({ const Value t43979[] = {({ const Value t43980[] = {col_24285, G.WHITE2_459, Value(0.4)}; call(mixc17_24275, undefined, t43980, uint32_t(3)); }), Value((0.35 * num(get(L3_24276, NM(293), SITE(28042)))))}; call(css12_24274, undefined, t43979, uint32_t(2)); }); set(c2_24273, NM(179), t43981, SITE(28043)); t43981; });
(void)({ const Value t43982 = c2_24273; invoke(t43982, NM(184), SITE(28044), nullptr, uint32_t(0)); });
(void)({ const double t43983 = 0.0; set(l_24286, NM(55), Value(t43983), SITE(28045)); t43983; });
return undefined;
}
// r 72969
Value f2724(Value n3_24459, Value sd_24431, Value zr_24428, Box* g_24450) { Globals& G = *now_; 
return ({ const Value t44391[] = {sd_24431, ({ Value t44392 = add(Value(1920.0), n3_24459); add(t44392, Value(Jmod(num(zr_24428), 97.0))); }), g_24450->v}; call(G.hash_260, undefined, t44391, uint32_t(3)); });
}
Value w2724(const Call& c) { (void)c; const Value sd_24431 = c.fn->held_()[0]; const Value zr_24428 = c.fn->held_()[1]; Box* g_24450 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2724(c[0], sd_24431, zr_24428, g_24450)); }
// woman 73952
Value f2761(Value K_24688, Value X_24689, Value z_24690, Value i_24691, Value o_24692) { Globals& G = *now_; if (missing(o_24692)) o_24692 = Value(object()); 
Value lk_24693 = ({ const Value t44870 = K_24688; ({ const Value t44871[] = {i_24691}; invoke(t44870, NM(379), SITE(28591), t44871, uint32_t(1)); }); }); Value cl_24694 = ({ const Value t44872[] = {K_24688, i_24691}; call(G.shirtOf_2440, undefined, t44872, uint32_t(2)); }); Value P15_24695 = ({ const Value t44873[] = {K_24688, X_24689, z_24690, get(K_24688, NM(269), SITE(28592)), ({ const Value t44874 = get(o_24692, NM(145), SITE(28593)); truthy(t44874) ? t44874 : Value(1.0); })}; call(G.spot_2430, undefined, t44873, uint32_t(5)); }); Value walk6_24696 = get(o_24692, NM(142), SITE(28594)); double s2_24697 = (equal(walk6_24696, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_24696)) * 0.07));
(void)({ const Value t44875 = K_24688; ({ const Value t44876[] = {X_24689, z_24690, ({ Obj* t44877 = object(6); copyInto(t44877, lk_24693); t44877->put(NM(92), cl_24694); t44877->put(NM(98), cl_24694); t44877->put(NM(104), Value(1.0)); t44877->put(NM(105), ({ Value t44879 = G.CLOTH3_2438; element(t44879, double(i32((num(({ const Value t44878[] = {i_24691, Value(502.0)}; call(G.hash_260, undefined, t44878, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t44877, o_24692); Value{t44877}; })}; invoke(t44875, NM(157), SITE(28595), t44876, uint32_t(3)); }); });
Value mat5_24698 = get(K_24688, NM(218), SITE(28596));
(void)({ mat5_24698; undefined; });
Value rgb11_24699 = ({ const Value t44880 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t44881[] = {Value(function(w2762, "", 1, {cl_24694}, 2))}; invoke(t44880, NM(16), SITE(28597), t44881, uint32_t(1)); }); }); Value col_24700 = ({ const Value t44882 = K_24688; ({ const Value t44883[] = {({ const Value t44884 = K_24688; ({ const Value t44885[] = {({ const Value t44886 = K_24688; ({ const Value t44887[] = {z_24690, ({ const Value t44888 = get(K_24688, NM(192), SITE(28598)); ({ const Value t44889[] = {rgb11_24699}; invoke(t44888, NM(297), SITE(28599), t44889, uint32_t(1)); }); })}; invoke(t44886, NM(313), SITE(28600), t44887, uint32_t(2)); }); }), get(get(K_24688, NM(192), SITE(28601)), NM(79), SITE(28602)), Value((0.35 * num(get(get(K_24688, NM(192), SITE(28603)), NM(224), SITE(28604)))))}; invoke(t44884, NM(264), SITE(28605), t44885, uint32_t(3)); }); })}; invoke(t44882, NM(263), SITE(28606), t44883, uint32_t(1)); }); });
(void)({ const Value t44890 = P15_24695; ({ const Value t44891[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_24697)), Value(0.16)}), listed({Value((0.24 + s2_24697)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_24700}; invoke(t44890, NM(275), SITE(28607), t44891, uint32_t(2)); }); });
(void)({ const Value t44892 = P15_24695; ({ const Value t44893[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t44894 = K_24688; ({ const Value t44895[] = {G.WHITE11_2424, Value(0.35)}; invoke(t44894, NM(263), SITE(28608), t44895, uint32_t(2)); }); }), Value(0.8)}; invoke(t44892, NM(276), SITE(28609), t44893, uint32_t(3)); }); });
return P15_24695;
}
// hi 76904
Value f2852(double X_25335, Value dx_25312, Value i0_25309, Value N8_25310, Value Y_25314) { Globals& G = *now_; 
Value u_25336 = ({ const Value t46257[] = {Value(((X_25335 / num(dx_25312)) - num(i0_25309))), Value(0.0), Value((num(N8_25310) - 1.001))}; call(G.clamp4_256, undefined, t46257, uint32_t(3)); }); double j_25337 = double(i32(num(u_25336)) | i32(0.0));
return ({ const Value t46258[] = {element(Y_25314, j_25337), element(Y_25314, (j_25337 + 1.0)), Value((num(u_25336) - j_25337))}; call(G.mix3_257, undefined, t46258, uint32_t(3)); });
}
// r 77058
Value f2868(Value e_25446, Value sd_25435, Value n3_25421, Box* i_25439) { Globals& G = *now_; 
return ({ const Value t46436[] = {sd_25435, add(Value((1920.0 + (num(n3_25421) * 20.0))), e_25446), i_25439->v}; call(G.hash_260, undefined, t46436, uint32_t(3)); });
}
Value w2868(const Call& c) { (void)c; const Value sd_25435 = c.fn->held_()[0]; const Value n3_25421 = c.fn->held_()[1]; Box* i_25439 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2868(c[0], sd_25435, n3_25421, i_25439)); }
// fronts7 78899
Value f2924(Value K_25886) { Globals& G = *now_; 
const Value t47397 = K_25886; needObject(t47397); Value world_25887 = get(t47397, NM(150), SITE(30131)); Value right_25888 = get(t47397, NM(327), SITE(30132)); Value box10_25889 = get(t47397, NM(113), SITE(30133)); Value PX_25890 = get(t47397, NM(323), SITE(30134)); Value PY_25891 = get(t47397, NM(324), SITE(30135)); Value f3_25892 = get(t47397, NM(202), SITE(30136)); Value dz_25893 = get(t47397, NM(314), SITE(30137)); Value s2_25894 = get(t47397, NM(78), SITE(30138)); Value around2_25895 = get(t47397, NM(218), SITE(30139)); Value clearOf_25896 = get(t47397, NM(332), SITE(30140)); Value c2_25897 = get(t47397, NM(160), SITE(30141)); double z_25898 = 60.0; double m3_25899 = (num(f3_25892) / num(add(Value(z_25898), dz_25893))); double G17_25900 = 5.2; double a2_25901 = std::floor(((num(s2_25894) - ((({ Value t47399 = ({ const Value t47398[] = {s2_25894, Value(z_25898)}; call(PX_25890, undefined, t47398, uint32_t(2)); }); (num(t47399) - num(get(box10_25889, NM(7), SITE(30142)))); }) + 40.0) / m3_25899)) / G17_25900)); double b_25902 = std::ceil((num(add(s2_25894, Value((((num(right_25888) - num(({ const Value t47400[] = {s2_25894, Value(z_25898)}; call(PX_25890, undefined, t47400, uint32_t(2)); }))) + 40.0) / m3_25899)))) / G17_25900)); Value mat5_25903 = ({ const Value t47401[] = {K_25886}; call(G.near6_2510, undefined, t47401, uint32_t(1)); }); Value ink2_25904 = ({ const Value t47402 = K_25886; ({ const Value t47403[] = {get(K_25886, NM(49), SITE(30143)), Value(0.7)}; invoke(t47402, NM(263), SITE(30144), t47403, uint32_t(2)); }); }); Value wide4_25905 = made(SHAPE(472), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t47404 = 0.9; set(c2_25897, NM(183), Value(t47404), SITE(30145)); t47404; });
(void)({ const Value t47405 = ink2_25904; set(c2_25897, NM(179), t47405, SITE(30146)); t47405; });
{ Box* i_25906 = box(Value(a2_25901));
for (bool t47406 = false;; t47406 = true) { if (t47406) { i_25906 = box(i_25906->v); (i_25906->v = Value((num(i_25906->v) + 1.0)));
 } if (!less(i_25906->v, Value(b_25902), 2)) break;
{
double X_25907 = (num(i_25906->v) * G17_25900); Value r_25908 = Value(function(w2925, "r", 1, {world_25887, Value(reinterpret_cast<uint64_t>(i_25906), 0)}, 2)); Value t_25909 = ({ const Value t47407[] = {K_25886, Value(X_25907)}; call(G.homeAt_374, undefined, t47407, uint32_t(2)); });
if (truthy(({ const bool t47411 = ((!truthy(t_25909) || less(f2925(Value(0.0), world_25887, i_25906), Value(0.9), 1)) || !truthy(({ const Value t47408[] = {Value((X_25907 + 2.6)), Value(24.0)}; call(clearOf_25896, undefined, t47408, uint32_t(2)); }))); t47411 ? Value(t47411) : ({ const Value t47409 = around2_25895; ({ const Value t47410[] = {Value(function(w2926, "", 1, {Value(X_25907), wide4_25905}, 2))}; invoke(t47409, NM(56), SITE(30147), t47410, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t47417 = ({ const Value t47412[] = {K_25886, ({ const Value t47413[] = {Value(X_25907), Value(z_25898)}; call(PX_25890, undefined, t47413, uint32_t(2)); }), add(({ const Value t47414[] = {({ const Value t47415 = world_25887; ({ const Value t47416[] = {Value((X_25907 + 2.6))}; invoke(t47415, NM(42), SITE(30148), t47416, uint32_t(1)); }); }), Value(z_25898)}; call(PY_25891, undefined, t47414, uint32_t(2)); }), Value(2.0)), Value(m3_25899), ink2_25904}; call(G.pen5_2513, undefined, t47412, uint32_t(5)); }); f2927(K_25886, t47417, r_25908, mat5_25903, i_25906->v, G17_25900, Value(X_25907)); });
}
} }
(void)f2929(K_25886);
return undefined;
}
Value w2924(const Call& c) { (void)c;  return Value(f2924(c[0])); }
// barerows 81157
Value f3000(Value c2_26630, Value rows4_26631, double m3_26632, double mb_26633, Value col_26634) { 
(void)({ const Value t48965 = col_26634; set(c2_26630, NM(179), t48965, SITE(30989)); t48965; });
(void)({ const Value t48966 = c2_26630; invoke(t48966, NM(180), SITE(30990), nullptr, uint32_t(0)); });
for (Walk t48967(rows4_26631); t48967.next();) { const Value t48968 = listOf(t48967.now()); Value x_26635 = element(t48968, 0.0); Value y_26636 = element(t48968, 1.0); Value xb_26637 = element(t48968, 2.0); Value yb_26638 = element(t48968, 3.0);
{
(void)({ const Value t48969 = c2_26630; ({ const Value t48970[] = {x_26635, y_26636}; invoke(t48969, NM(187), SITE(30991), t48970, uint32_t(2)); }); });
(void)({ const Value t48971 = c2_26630; ({ const Value t48972[] = {x_26635, Value((num(y_26636) - (1.5 * m3_26632)))}; invoke(t48971, NM(186), SITE(30992), t48972, uint32_t(2)); }); });
(void)({ const Value t48973 = c2_26630; ({ const Value t48974[] = {xb_26637, yb_26638}; invoke(t48973, NM(187), SITE(30993), t48974, uint32_t(2)); }); });
(void)({ const Value t48975 = c2_26630; ({ const Value t48976[] = {xb_26637, Value((num(yb_26638) - (1.5 * mb_26633)))}; invoke(t48975, NM(186), SITE(30994), t48976, uint32_t(2)); }); });
}
}
(void)({ const double t48977 = Jmax(0.7, (0.11 * m3_26632)); set(c2_26630, NM(183), Value(t48977), SITE(30995)); t48977; });
(void)({ const Value t48978 = c2_26630; invoke(t48978, NM(184), SITE(30996), nullptr, uint32_t(0)); });
(void)({ const Value t48979 = c2_26630; invoke(t48979, NM(180), SITE(30997), nullptr, uint32_t(0)); });
for (Walk t48980(rows4_26631); t48980.next();) { const Value t48981 = listOf(t48980.now()); Value x_26639 = element(t48981, 0.0); Value y_26640 = element(t48981, 1.0); Value xb_26641 = element(t48981, 2.0); Value yb_26642 = element(t48981, 3.0);
for (Walk t48982(((m3_26632 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t48982.next();) { Value h4_26643 = t48982.now();
{
(void)({ const Value t48983 = c2_26630; ({ const Value t48984[] = {x_26639, Value((num(y_26640) - (num(h4_26643) * m3_26632)))}; invoke(t48983, NM(187), SITE(30998), t48984, uint32_t(2)); }); });
(void)({ const Value t48985 = c2_26630; ({ const Value t48986[] = {xb_26641, Value((num(yb_26642) - (num(h4_26643) * mb_26633)))}; invoke(t48985, NM(186), SITE(30999), t48986, uint32_t(2)); }); });
}
}
}
(void)({ const double t48987 = Jmax(0.4, (0.025 * m3_26632)); set(c2_26630, NM(183), Value(t48987), SITE(31000)); t48987; });
(void)({ const Value t48988 = c2_26630; invoke(t48988, NM(184), SITE(31001), nullptr, uint32_t(0)); });
(void)({ const Value t48989 = c2_26630; invoke(t48989, NM(180), SITE(31002), nullptr, uint32_t(0)); });
for (Walk t48990(rows4_26631); t48990.next();) { const Value t48991 = listOf(t48990.now()); Value x_26644 = element(t48991, 0.0); Value y_26645 = element(t48991, 1.0); Value xb_26646 = element(t48991, 2.0); Value yb_26647 = element(t48991, 3.0);
{ double e_26648 = 1.0;
for (; (e_26648 < 9.0); (e_26648 = (e_26648 + 1.0))) {
{
double u_26649 = (e_26648 / 9.0); double w_26650 = ((u_26649 * mb_26633) / ((m3_26632 * (1.0 - u_26649)) + (u_26649 * mb_26633))); double s2_26651 = ((m3_26632 * (1.0 - w_26650)) + (mb_26633 * w_26650)); Value X_26652 = add(x_26644, Value(((num(xb_26646) - num(x_26644)) * w_26650))); Value Y_26653 = add(y_26645, Value(((num(yb_26647) - num(y_26645)) * w_26650))); double d_26654 = ((truthy(double(i32(e_26648) & i32(1.0))) ? 0.16 : (-0.16)) * s2_26651);
(void)({ const Value t48993 = c2_26630; ({ const Value t48994[] = {X_26652, Y_26653}; invoke(t48993, NM(187), SITE(31003), t48994, uint32_t(2)); }); });
(void)({ const Value t48995 = c2_26630; ({ const Value t48996[] = {Value((num(X_26652) - (d_26654 * 0.4))), Value((num(Y_26653) - (0.45 * s2_26651)))}; invoke(t48995, NM(186), SITE(31004), t48996, uint32_t(2)); }); });
(void)({ const Value t48997 = c2_26630; ({ const Value t48998[] = {add(X_26652, Value(d_26654)), Value((num(Y_26653) - (0.8 * s2_26651)))}; invoke(t48997, NM(186), SITE(31005), t48998, uint32_t(2)); }); });
}
} }
}
(void)({ const double t48999 = Jmax(0.5, (0.08 * m3_26632)); set(c2_26630, NM(183), Value(t48999), SITE(31006)); t48999; });
(void)({ const Value t49000 = c2_26630; invoke(t49000, NM(184), SITE(31007), nullptr, uint32_t(0)); });
return undefined;
}
// r 87168
Value f3076(Value n3_27367, Value world_27339, Box* i_27363) { Globals& G = *now_; 
return ({ const Value t50466[] = {get(world_27339, NM(137), SITE(31872)), add(Value(2300.0), n3_27367), i_27363->v}; call(G.hash_260, undefined, t50466, uint32_t(3)); });
}
Value w3076(const Call& c) { (void)c; const Value world_27339 = c.fn->held_()[0]; Box* i_27363 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3076(c[0], world_27339, i_27363)); }
// function 87190
Value w3081(const Call& c) { (void)c;   const Value world_27370 = c.fn->held_()[0];  Value q2_27391 = c[0]; 
return ({ const Value t50488 = world_27370; ({ const Value t50489[] = {q2_27391}; invoke(t50488, NM(42), SITE(31892), t50489, uint32_t(1)); }); });
}
// rails 93353
Value f3276(Value K_28845, Value Q6_28846, double z_28847, Value U2_28848) { 
if (truthy(get(K_28845, NM(1632), SITE(33917)))) {
{
(void)({ const Value t53946 = K_28845; ({ const Value t53947[] = {TX(2073), made(SHAPE(502), {Value(z_28847)})}; invoke(t53946, NM(1632), SITE(33918), t53947, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_28847), Value(function(w3277, "", 0, {K_28845, Value(z_28847), Q6_28846, U2_28848}, 2))})});
}
// pools2 93874
Value f3325(Value K_29186, Value Q6_29187, double z_29188) { Globals& G = *now_; 
if (truthy(get(K_29186, NM(1632), SITE(34429)))) {
{
(void)({ const Value t54903 = K_29186; ({ const Value t54904[] = {TX(2229), made(SHAPE(502), {Value(z_29188)})}; invoke(t54903, NM(1632), SITE(34430), t54904, uint32_t(2)); }); });
return undefined;
}
}
double G17_29189 = 90.0; const Value t54906 = listOf(({ const Value t54905[] = {K_29186, Value(z_29188), Value(30.0)}; call(G.span3_3019, undefined, t54905, uint32_t(3)); })); Value x02_29190 = element(t54906, 0.0); Value x12_29191 = element(t54906, 1.0);
{ double i_29192 = std::floor((num(x02_29190) / G17_29189));
for (; ({ double t54908 = i_29192; (t54908 <= std::ceil((num(x12_29191) / G17_29189))); }); (i_29192 = (i_29192 + 1.0))) {
{
if (less(({ const Value t54909[] = {get(Q6_29187, NM(137), SITE(34431)), Value(7660.0), Value(i_29192)}; call(G.hash_260, undefined, t54909, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_29193 = ((i_29192 + 0.5) * G17_29189); double m3_29194 = ({ Value t54910 = get(K_29186, NM(202), SITE(34432)); (num(t54910) / num(add(Value(z_29188), get(K_29186, NM(314), SITE(34433))))); }); Value x_29195 = ({ const Value t54911 = K_29186; ({ const Value t54912[] = {Value(X_29193), Value(z_29188)}; invoke(t54911, NM(323), SITE(34434), t54912, uint32_t(2)); }); }); Value y_29196 = ({ const Value t54913 = K_29186; ({ const Value t54914[] = {({ const Value t54915 = Q6_29187; ({ const Value t54916[] = {Value(X_29193)}; invoke(t54915, NM(392), SITE(34435), t54916, uint32_t(1)); }); }), Value(z_29188)}; invoke(t54913, NM(324), SITE(34436), t54914, uint32_t(2)); }); }); double w_29197 = (16.0 + (12.0 * num(({ const Value t54917[] = {get(Q6_29187, NM(137), SITE(34437)), Value(7661.0), Value(i_29192)}; call(G.hash_260, undefined, t54917, uint32_t(3)); }))));
if ((less(Value((X_29193 - w_29197)), ({ const Value t54918 = Q6_29187; ({ const Value t54919[] = {Value(z_29188)}; invoke(t54918, NM(126), SITE(34438), t54919, uint32_t(1)); }); }), 0) || less(Value((X_29193 + w_29197)), ({ const Value t54920 = Q6_29187; ({ const Value t54921[] = {Value(z_29188)}; invoke(t54920, NM(127), SITE(34439), t54921, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_29198 = ({ const Value t54923 = ({ Value t54922 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t54922, double(i32(Jmod(i_29192, 3.0)) & i32(3.0))); }); truthy(t54923) ? t54923 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_29199 = (0.5 + (0.12 * std::sin(({ double t54924 = (num(get(K_29186, NM(154), SITE(34440))) * 0.4); (t54924 + i_29192); }))));
(void)({ Value t54930 = get(K_29186, NM(160), SITE(34443)); ({ const Value t54929 = ({ const Value t54925 = K_29186; ({ const Value t54926[] = {({ const Value t54927 = K_29186; ({ const Value t54928[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_29198, Value((a2_29199 * 0.6))}; invoke(t54927, NM(264), SITE(34441), t54928, uint32_t(3)); }); })}; invoke(t54925, NM(263), SITE(34442), t54926, uint32_t(1)); }); }); set(t54930, NM(27), t54929, SITE(34444)); t54929; }); });
(void)({ const Value t54931 = get(K_29186, NM(160), SITE(34445)); invoke(t54931, NM(180), SITE(34446), nullptr, uint32_t(0)); });
(void)({ const Value t54932 = get(K_29186, NM(160), SITE(34447)); ({ const Value t54933[] = {x_29195, y_29196, Value((w_29197 * m3_29194)), Value(Jmax(1.5, (2.2 * m3_29194))), Value(0.0), Value(0.0), Value(G.TAU48_3015)}; invoke(t54932, NM(181), SITE(34448), t54933, uint32_t(7)); }); });
(void)({ const Value t54934 = get(K_29186, NM(160), SITE(34449)); invoke(t54934, NM(182), SITE(34450), nullptr, uint32_t(0)); });
(void)({ Value t54940 = get(K_29186, NM(160), SITE(34453)); ({ const Value t54939 = ({ const Value t54935 = K_29186; ({ const Value t54936[] = {({ const Value t54937 = K_29186; ({ const Value t54938[] = {col_29198, G.WHITE19_3016, Value(0.4)}; invoke(t54937, NM(264), SITE(34451), t54938, uint32_t(3)); }); }), Value(0.7)}; invoke(t54935, NM(263), SITE(34452), t54936, uint32_t(2)); }); }); set(t54940, NM(179), t54939, SITE(34454)); t54939; }); });
(void)({ const double t54941 = 0.8; set(get(K_29186, NM(160), SITE(34455)), NM(183), Value(t54941), SITE(34456)); t54941; });
(void)({ const Value t54942 = get(K_29186, NM(160), SITE(34457)); invoke(t54942, NM(184), SITE(34458), nullptr, uint32_t(0)); });
(void)({ const Value t54943[] = {K_29186, x_29195, y_29196, Value(((w_29197 * m3_29194) * 1.6)), col_29198, Value((0.3 * a2_29199))}; call(G.glow3_2514, undefined, t54943, uint32_t(6)); });
}
} }
return undefined;
}
// shell 94138
Value f3348(Value K_29361, Value Q6_29362, Value pass2_29363) { Globals& G = *now_; 
const Value t55371 = Q6_29362; needObject(t55371); Value d_29364 = get(t55371, NM(248), SITE(34746)); const Value t55372 = K_29361; needObject(t55372); Value c2_29365 = get(t55372, NM(160), SITE(34747)); Value css12_29366 = get(t55372, NM(263), SITE(34748)); Value mixc17_29367 = get(t55372, NM(264), SITE(34749)); Value L3_29368 = get(t55372, NM(192), SITE(34750)); Value f3_29369 = get(t55372, NM(202), SITE(34751)); Value dz_29370 = get(t55372, NM(314), SITE(34752)); Value G17_29371 = ({ const Value t55373 = Q6_29362; ({ const Value t55374[] = {get(d_29364, NM(613), SITE(34753))}; invoke(t55373, NM(392), SITE(34754), t55374, uint32_t(1)); }); }); double Zc_29372 = (-num(dz_29370)); Value day17_29373 = get(L3_29368, NM(293), SITE(34755)); Value lines5_29374 = listed({construct(global(NM(423), SITE(34756)), nullptr, uint32_t(0)), construct(global(NM(423), SITE(34757)), nullptr, uint32_t(0))}); Value P15_29375 = ({ const Value t55375[] = {({ const Value t55377 = ({ Obj* t55376 = object(1); copyInto(t55376, Value(object())); Value{t55376}; }); !truthy(t55377) ? t55377 : get(K_29361, NM(150), SITE(34758)); }), add(TX(372), Value(Jround(num(get(d_29364, NM(78), SITE(34759)))))), Value(function(w3349, "", 0, {d_29364}, 2))}; call(G.remember_3025, undefined, t55375, uint32_t(3)); });
double out10_29376 = Jmax(0.0, ({ double t55380 = ({ double t55379 = ({ Value t55378 = get(K_29361, NM(78), SITE(34760)); (num(t55378) - num(get(d_29364, NM(613), SITE(34761)))); }); Jhypot(t55379, (Zc_29372 - num(get(d_29364, NM(1659), SITE(34762))))); }); (t55380 - num(get(d_29364, NM(121), SITE(34763)))); })); double near13_29380 = (6.0 - num(dz_29370));
if ((equal(pass2_29363, TX(348)) && less(get(L3_29368, NM(224), SITE(34764)), Value(0.02), 1))) {
{
Value x_29399 = ({ const Value t55381 = K_29361; ({ const Value t55382[] = {get(d_29364, NM(613), SITE(34765)), get(d_29364, NM(1659), SITE(34766))}; invoke(t55381, NM(323), SITE(34767), t55382, uint32_t(2)); }); }); Value y_29400 = ({ const Value t55383 = K_29361; ({ const Value t55384[] = {G17_29371, get(d_29364, NM(1659), SITE(34768))}; invoke(t55383, NM(324), SITE(34769), t55384, uint32_t(2)); }); }); double R5_29401 = ({ double t55386 = (num(get(d_29364, NM(121), SITE(34770))) * num(f3_29369)); (t55386 / num(({ Value t55385 = add(get(d_29364, NM(1659), SITE(34771)), dz_29370); add(t55385, Value((num(get(d_29364, NM(121), SITE(34772))) * 0.4))); }))); });
(void)({ const Value t55387[] = {K_29361, x_29399, y_29400, Value((R5_29401 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t55389 = (0.3 * num(get(L3_29368, NM(224), SITE(34773)))); (t55389 * num(({ const Value t55388[] = {Value(out10_29376), Value(0.0), Value(260.0)}; call(G.ease_259, undefined, t55388, uint32_t(3)); }))); }))}; call(G.glow3_2514, undefined, t55387, uint32_t(6)); });
}
}

{ double i_29403 = 0.0;
for (; ({ double t55391 = i_29403; (t55391 < G.NU_3059); }); (i_29403 = (i_29403 + 1.0))) {
{ double j_29404 = 0.0;
for (; ({ double t55393 = j_29404; (t55393 < G.NV2_3060); }); (j_29404 = (j_29404 + 1.0))) {
{
Value a2_29405 = ({ Value t55394 = element(P15_29375, i_29403); element(t55394, j_29404); }); Value b_29406 = ({ Value t55395 = element(P15_29375, (i_29403 + 1.0)); element(t55395, j_29404); }); Value e_29407 = ({ Value t55396 = element(P15_29375, (i_29403 + 1.0)); element(t55396, (j_29404 + 1.0)); }); Value g_29408 = ({ Value t55397 = element(P15_29375, i_29403); element(t55397, (j_29404 + 1.0)); }); Value mid5_29409 = listed({Value((num(({ Value t55398 = element(a2_29405, 0.0); add(t55398, element(e_29407, 0.0)); })) / 2.0)), Value((num(({ Value t55399 = element(a2_29405, 1.0); add(t55399, element(e_29407, 1.0)); })) / 2.0)), Value((num(({ Value t55400 = element(a2_29405, 2.0); add(t55400, element(e_29407, 2.0)); })) / 2.0)), Value((num(({ Value t55401 = element(a2_29405, 3.0); add(t55401, element(e_29407, 3.0)); })) / 2.0)), Value((num(({ Value t55402 = element(a2_29405, 4.0); add(t55402, element(e_29407, 4.0)); })) / 2.0)), Value((num(({ Value t55403 = element(a2_29405, 5.0); add(t55403, element(e_29407, 5.0)); })) / 2.0))});
if ((f3355(mid5_29409, pass2_29363, K_29361, Zc_29372, G17_29371) && ({ double t55407 = ({ Value t55404 = element(a2_29405, 1.0); Value t55405 = element(b_29406, 1.0); Value t55406 = element(e_29407, 1.0); Jmin(Jmin(Jmin(num(t55404), num(t55405)), num(t55406)), num(element(g_29408, 1.0))); }); (t55407 > (12.0 - num(dz_29370))); }))) {
{
Value r_29410 = ({ const Value t55408[] = {get(d_29364, NM(137), SITE(34774)), Value(i_29403), Value(j_29404)}; call(G.hash_260, undefined, t55408, uint32_t(3)); }); Value far7_29411 = ({ const Value t55409[] = {Value(({ Value t55410 = element(a2_29405, 1.0); Jmin(num(t55410), num(element(b_29406, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_259, undefined, t55409, uint32_t(3)); }); double al_29412 = (equal(pass2_29363, TX(348)) ? ({ double t55414 = ({ double t55413 = ({ double t55412 = (0.05 + (0.07 * num(r_29410))); (t55412 * Jpow((1.0 - ({ double t55411 = j_29404; (t55411 / G.NV2_3060); })), 1.2)); }); (t55413 * (0.35 + (0.65 * num(day17_29373)))); }); (t55414 + ((0.03 * num(get(L3_29368, NM(224), SITE(34775)))) * num(r_29410))); }) : ({ double t55416 = ({ double t55415 = (0.045 + (0.1 * Jpow(num(r_29410), 2.0))); (t55415 * (0.5 + (0.5 * num(day17_29373)))); }); (t55416 + ((0.05 * num(get(L3_29368, NM(224), SITE(34776)))) * num(r_29410))); }));
double x02_29413 = ({ Value t55417 = f3351(a2_29405, K_29361); Value t55418 = f3351(b_29406, K_29361); Value t55419 = f3351(e_29407, K_29361); Jmin(Jmin(Jmin(num(t55417), num(t55418)), num(t55419)), num(f3351(g_29408, K_29361))); }); double x12_29414 = ({ Value t55420 = f3351(a2_29405, K_29361); Value t55421 = f3351(b_29406, K_29361); Value t55422 = f3351(e_29407, K_29361); Jmax(Jmax(Jmax(num(t55420), num(t55421)), num(t55422)), num(f3351(g_29408, K_29361))); });
if ((less(Value(x12_29414), get(get(K_29361, NM(113), SITE(34777)), NM(7), SITE(34778)), 1) && less(Value(x02_29413), get(K_29361, NM(327), SITE(34779)), 0))) {
{
(void)({ const Value t55423 = c2_29365; invoke(t55423, NM(180), SITE(34780), nullptr, uint32_t(0)); });
(void)({ const Value t55424 = c2_29365; ({ const Value t55425[] = {f3351(a2_29405, K_29361), f3352(a2_29405, K_29361, G17_29371)}; invoke(t55424, NM(187), SITE(34781), t55425, uint32_t(2)); }); });
(void)({ const Value t55426 = c2_29365; ({ const Value t55427[] = {f3351(b_29406, K_29361), f3352(b_29406, K_29361, G17_29371)}; invoke(t55426, NM(186), SITE(34782), t55427, uint32_t(2)); }); });
(void)({ const Value t55428 = c2_29365; ({ const Value t55429[] = {f3351(e_29407, K_29361), f3352(e_29407, K_29361, G17_29371)}; invoke(t55428, NM(186), SITE(34783), t55429, uint32_t(2)); }); });
(void)({ const Value t55430 = c2_29365; ({ const Value t55431[] = {f3351(g_29408, K_29361), f3352(g_29408, K_29361, G17_29371)}; invoke(t55430, NM(186), SITE(34784), t55431, uint32_t(2)); }); });
(void)({ const Value t55432 = c2_29365; invoke(t55432, NM(185), SITE(34785), nullptr, uint32_t(0)); });
double sun_29415 = ((equal(pass2_29363, TX(986)) && less(get(L3_29368, NM(311), SITE(34790)), Value(0.1), 1)) ? ({ Value t55439 = ({ const Value t55433[] = {Value(((({ double t55438 = ({ double t55437 = ({ double t55435 = ({ Value t55434 = get(L3_29368, NM(115), SITE(34786)); (num(t55434) * num(element(mid5_29409, 3.0))); }); (t55435 * num(get(d_29364, NM(121), SITE(34787)))); }); (t55437 + ({ double t55436 = (0.3 * num(element(mid5_29409, 5.0))); (t55436 * num(get(d_29364, NM(455), SITE(34788)))); })); }); (t55438 + (0.35 * std::sin((i_29403 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_256, undefined, t55433, uint32_t(1)); }); (num(t55439) * num(get(L3_29368, NM(311), SITE(34789)))); }) : 0.0);
(void)({ const Value t55443 = ({ const Value t55440[] = {((sun_29415 > 0.02) ? ({ const Value t55441[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE19_3016, Value(sun_29415)}; call(mixc17_29367, undefined, t55441, uint32_t(3)); }) : (equal(pass2_29363, TX(348)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t55442[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L3_29368, NM(224), SITE(34791)))))}; call(mixc17_29367, undefined, t55442, uint32_t(3)); }))), Value(((al_29412 + (0.4 * sun_29415)) * num(far7_29411)))}; call(css12_29366, undefined, t55440, uint32_t(2)); }); set(c2_29365, NM(27), t55443, SITE(34792)); t55443; });
(void)({ const Value t55444 = c2_29365; invoke(t55444, NM(182), SITE(34793), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t55445(listed({listed({a2_29405, g_29408, Value(1.0)}), listed({a2_29405, b_29406, Value(0.0)})})); t55445.next();) { const Value t55446 = listOf(t55445.now()); Value p_29416 = element(t55446, 0.0); Value q2_29417 = element(t55446, 1.0); Value up__29418 = element(t55446, 2.0);
{
Value m3_29419 = ({ const Value t55447 = p_29416; ({ const Value t55448[] = {Value(function(w3356, "", 2, {q2_29417}, 2))}; invoke(t55447, NM(16), SITE(34794), t55448, uint32_t(1)); }); });
if (!f3355(m3_29419, pass2_29363, K_29361, Zc_29372, G17_29371)) {
continue;
}
Value l_29420 = f3353(p_29416, q2_29417, near13_29380);
if (!truthy(l_29420)) {
continue;
}
Value z_29421 = add(Value(Jmax(near13_29380, (num(({ Value t55449 = element(element(l_29420, 0.0), 1.0); add(t55449, element(element(l_29420, 1.0), 1.0)); })) / 2.0))), dz_29370); Value x02_29422 = f3351(element(l_29420, 0.0), K_29361); Value x12_29423 = f3351(element(l_29420, 1.0), K_29361);
if (((Jmax(num(x02_29422), num(x12_29423)) < (num(get(get(K_29361, NM(113), SITE(34795)), NM(7), SITE(34796))) - 20.0)) || less(Value(Jmin(num(x02_29422), num(x12_29423))), add(get(K_29361, NM(327), SITE(34797)), Value(20.0)), 1))) {
continue;
}
Value w_29424 = ({ const Value t55450[] = {Value((((truthy(({ const Value t55451 = up__29418; !truthy(t55451) ? t55451 : Value(!truthy(Jmod(i_29403, 4.0))); })) ? 2.4 : ((j_29404 == 0.0) ? 3.0 : 1.1)) * num(f3_29369)) / num(z_29421))), Value(0.7), Value(9.0)}; call(G.clamp4_256, undefined, t55450, uint32_t(3)); }); double k_29425 = Jround((num(w_29424) * 2.0)); Value S37_29426 = element(lines5_29374, (truthy(({ const Value t55452 = up__29418; !truthy(t55452) ? t55452 : Value(!truthy(Jmod(i_29403, 4.0))); })) ? 1.0 : 0.0));
Value t_29427 = ({ const Value t55453 = S37_29426; ({ const Value t55454[] = {Value(k_29425)}; invoke(t55453, NM(197), SITE(34798), t55454, uint32_t(1)); }); });
if (!truthy(t_29427)) {
(void)({ const Value t55455 = S37_29426; ({ const Value t55456[] = {Value(k_29425), (t_29427 = Value(array()))}; invoke(t55455, NM(200), SITE(34799), t55456, uint32_t(2)); }); });
}
(void)({ const Value t55457 = t_29427; ({ const Value t55458[] = {x02_29422, f3352(element(l_29420, 0.0), K_29361, G17_29371), x12_29423, f3352(element(l_29420, 1.0), K_29361, G17_29371)}; invoke(t55457, NM(2), SITE(34800), t55458, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t55459(({ const Value t55461 = lines5_29374; invoke(t55461, NM(52), SITE(34801), nullptr, uint32_t(0)); })); t55459.next();) { const Value t55460 = listOf(t55459.now()); Value n3_29430 = element(t55460, 0.0); Value S37_29431 = element(t55460, 1.0);
for (Walk t55462(S37_29431); t55462.next();) { const Value t55463 = listOf(t55462.now()); Value k_29432 = element(t55463, 0.0); Value l_29433 = element(t55463, 1.0);
{
(void)({ const Value t55464 = c2_29365; invoke(t55464, NM(180), SITE(34802), nullptr, uint32_t(0)); });
{ double i_29435 = 0.0;
for (; ({ double t55466 = i_29435; less(Value(t55466), lengthOf(l_29433, SITE(34803)), 0); }); (void)(i_29435 = (i_29435 + 4.0))) {
{
(void)({ const Value t55467 = c2_29365; ({ const Value t55468[] = {element(l_29433, i_29435), element(l_29433, (i_29435 + 1.0))}; invoke(t55467, NM(187), SITE(34804), t55468, uint32_t(2)); }); });
(void)({ const Value t55469 = c2_29365; ({ const Value t55470[] = {element(l_29433, (i_29435 + 2.0)), element(l_29433, (i_29435 + 3.0))}; invoke(t55469, NM(186), SITE(34805), t55470, uint32_t(2)); }); });
}
} }
Value col_29434 = ({ const Value t55471[] = {({ const Value t55472 = L3_29368; ({ const Value t55473[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t55472, NM(297), SITE(34806), t55473, uint32_t(1)); }); }), get(L3_29368, NM(79), SITE(34807)), Value((equal(pass2_29363, TX(348)) ? 0.3 : 0.12))}; call(mixc17_29367, undefined, t55471, uint32_t(3)); });
(void)({ const Value t55474 = TX(91); set(c2_29365, NM(178), t55474, SITE(34808)); t55474; });
(void)({ const Value t55477 = ({ const Value t55475[] = {col_29434, Value(({ double t55476 = (equal(pass2_29363, TX(348)) ? 0.5 : 0.85); (t55476 * (truthy(n3_29430) ? 1.0 : 0.8)); }))}; call(css12_29366, undefined, t55475, uint32_t(2)); }); set(c2_29365, NM(179), t55477, SITE(34809)); t55477; });
(void)({ const double t55478 = (num(k_29432) / 2.0); set(c2_29365, NM(183), Value(t55478), SITE(34810)); t55478; });
(void)({ const Value t55479 = c2_29365; invoke(t55479, NM(184), SITE(34811), nullptr, uint32_t(0)); });
if (truthy(({ const Value t55481 = ({ const Value t55480 = n3_29430; !truthy(t55480) ? t55480 : Value(less(get(L3_29368, NM(224), SITE(34812)), Value(0.05), 1)); }); !truthy(t55481) ? t55481 : Value(!equal(pass2_29363, TX(1002))); }))) {
{
(void)({ const Value t55483 = ({ const Value t55482[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L3_29368, NM(224), SITE(34813)))))}; call(css12_29366, undefined, t55482, uint32_t(2)); }); set(c2_29365, NM(179), t55483, SITE(34814)); t55483; });
(void)({ const double t55484 = Jmax(0.7, (num(k_29432) / 6.0)); set(c2_29365, NM(183), Value(t55484), SITE(34815)); t55484; });
(void)({ const Value t55485 = c2_29365; invoke(t55485, NM(184), SITE(34816), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55486 = TX(320); set(c2_29365, NM(178), t55486, SITE(34817)); t55486; });
}
}
}
return undefined;
}
// G17 95402
Value f3447(Value X_30107, Value K_30097) { 
return ({ const Value t56924 = get(K_30097, NM(150), SITE(35708)); ({ const Value t56925[] = {X_30107}; invoke(t56924, NM(42), SITE(35709), t56925, uint32_t(1)); }); });
}
// leg3 96303
Value f3465(Value q2_30233, Value B13_30220, Value x_30223, Value P15_30222) { 
(void)({ const Value t57159 = B13_30220; ({ const Value t57160[] = {listed({listed({listed({add(x_30223, Value((num(q2_30233) * 1.78))), Value(0.0)}), listed({add(x_30223, Value((num(q2_30233) * 1.8))), Value(1.5)}), listed({add(x_30223, Value((num(q2_30233) * 1.5))), Value(2.3)})}), listed({listed({add(x_30223, Value((num(q2_30233) * 1.8))), Value(1.5)}), listed({add(x_30223, Value((num(q2_30233) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B13_30220, NM(265), SITE(35837)))))), Value(1.0), ({ const Value t57161[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P15_30222, undefined, t57161, uint32_t(1)); })}; invoke(t57159, NM(276), SITE(35838), t57160, uint32_t(4)); }); });
(void)({ const Value t57162 = B13_30220; ({ const Value t57163[] = {Value((num(add(x_30223, Value((num(q2_30233) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t57164[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P15_30222, undefined, t57164, uint32_t(1)); })}; invoke(t57162, NM(245), SITE(35839), t57163, uint32_t(5)); }); });
return undefined;
}
// function 98735
Value w3580(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_31119 = c.fn->held_()[0]; const Value mixc17_31120 = c.fn->held_()[1]; const Value tone3_31121 = c.fn->held_()[2]; const Value z_31109 = c.fn->held_()[3]; const Value L3_31118 = c.fn->held_()[4]; const double dim15_31127 = num(c.fn->held_()[5]); const Value shone_31130 = c.fn->held_()[6]; const Value d_31141 = c.fn->held_()[7]; const double sun_31129 = num(c.fn->held_()[8]);  Value q2_31142 = c[0]; Value j_31143 = c[1]; 
return ({ const Value t59037[] = {({ const Value t59038[] = {({ const Value t59039[] = {({ const Value t59040[] = {({ const Value t59041[] = {z_31109, ({ const Value t59042 = L3_31118; ({ const Value t59043[] = {q2_31142}; invoke(t59042, NM(297), SITE(37047), t59043, uint32_t(1)); }); })}; call(tone3_31121, undefined, t59041, uint32_t(2)); }), get(L3_31118, NM(79), SITE(37048)), Value(dim15_31127)}; call(mixc17_31120, undefined, t59040, uint32_t(3)); }), get(L3_31118, NM(79), SITE(37049)), Value(0.32)}; call(mixc17_31120, undefined, t59039, uint32_t(3)); }), ({ const Value t59044[] = {({ const Value t59045[] = {z_31109, ({ const Value t59046 = L3_31118; ({ const Value t59047[] = {({ Value t59048 = G.BODY2_3312; element(t59048, Jmod(num(add(j_31143, Value(5.0))), 7.0)); })}; invoke(t59046, NM(297), SITE(37050), t59047, uint32_t(1)); }); })}; call(tone3_31121, undefined, t59045, uint32_t(2)); }), get(L3_31118, NM(79), SITE(37051)), Value(dim15_31127)}; call(mixc17_31120, undefined, t59044, uint32_t(3)); }), Value((num(shone_31130) * num(({ const Value t59049[] = {Value((num(d_31141) * sun_31129)), Value(0.0), Value(0.16)}; call(G.ease_259, undefined, t59049, uint32_t(3)); }))))}; call(mixc17_31120, undefined, t59038, uint32_t(3)); })}; call(css12_31119, undefined, t59037, uint32_t(1)); });
}
// greenboard 99412
Value f3653(Value K_31625, Value P15_31626, double a2_31627, double b_31628, double w_31629, double h4_31630, double X_31631, Value two8_31632) { Globals& G = *now_; if (missing(two8_31632)) two8_31632 = Value(false); 
Value f3_31633 = ({ const Value t60277[] = {K_31625}; call(G.near6_2510, undefined, t60277, uint32_t(1)); }); Value q2_31634 = ({ const Value t60278[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_31633, undefined, t60278, uint32_t(1)); }); double k_31635 = std::fabs(Jround((X_31631 / 119.0))); Value ink2_31636 = ({ const Value t60279 = K_31625; ({ const Value t60280[] = {({ const Value t60281 = K_31625; ({ const Value t60282[] = {({ const Value t60283 = get(K_31625, NM(192), SITE(37545)); ({ const Value t60284[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t60283, NM(297), SITE(37546), t60284, uint32_t(1)); }); }), G.WHITE24_3222, Value((0.5 * num(({ const Value t60285[] = {K_31625}; call(G.eve3_3242, undefined, t60285, uint32_t(1)); }))))}; invoke(t60281, NM(264), SITE(37547), t60282, uint32_t(3)); }); }), Value(0.97)}; invoke(t60279, NM(263), SITE(37548), t60280, uint32_t(2)); }); });
(void)({ const Value t60286 = P15_31626; ({ const Value t60287[] = {Value(a2_31627), Value(b_31628), Value(w_31629), Value(h4_31630), q2_31634}; invoke(t60286, NM(113), SITE(37549), t60287, uint32_t(5)); }); });
(void)({ const Value t60288 = P15_31626; ({ const Value t60289[] = {listed({listed({listed({Value((a2_31627 + 0.12)), Value((b_31628 + 0.12))}), listed({Value(((a2_31627 + w_31629) - 0.12)), Value((b_31628 + 0.12))}), listed({Value(((a2_31627 + w_31629) - 0.12)), Value(((b_31628 + h4_31630) - 0.12))}), listed({Value((a2_31627 + 0.12)), Value(((b_31628 + h4_31630) - 0.12))}), listed({Value((a2_31627 + 0.12)), Value((b_31628 + 0.12))})})}), ink2_31636, Value(Jmax(0.8, (0.05 * num(get(P15_31626, NM(265), SITE(37550))))))}; invoke(t60288, NM(276), SITE(37551), t60289, uint32_t(3)); }); });
Value n3_31637 = element(G.EXITS_3329, Jmod(k_31635, 12.0));
(void)({ const Value t60290 = P15_31626; ({ const Value t60291[] = {n3_31637, Value((a2_31627 + (w_31629 * 0.56))), Value((b_31628 + (h4_31630 * (truthy(two8_31632) ? 0.56 : 0.42)))), Value(Jmin((h4_31630 * 0.4), ((w_31629 * 0.62) / num(lengthOf(n3_31637, SITE(37552)))))), ink2_31636}; invoke(t60290, NM(39), SITE(37553), t60291, uint32_t(5)); }); });
if (truthy(two8_31632)) {
(void)({ const Value t60292 = P15_31626; ({ const Value t60293[] = {element(G.EXITS_3329, Jmod((k_31635 + 5.0), 12.0)), Value((a2_31627 + (w_31629 * 0.56))), Value((b_31628 + (h4_31630 * 0.14))), Value(Jmin((h4_31630 * 0.3), ((w_31629 * 0.5) / 3.0))), ink2_31636}; invoke(t60292, NM(39), SITE(37554), t60293, uint32_t(5)); }); });
}
(void)({ const Value t60294 = P15_31626; ({ const Value t60295[] = {Value((a2_31627 + 0.3)), Value((b_31628 + (h4_31630 * 0.62))), Value((w_31629 * 0.16)), Value((h4_31630 * 0.24)), ({ const Value t60296 = K_31625; ({ const Value t60297[] = {({ const Value t60298 = get(K_31625, NM(192), SITE(37555)); ({ const Value t60299[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t60298, NM(297), SITE(37556), t60299, uint32_t(1)); }); })}; invoke(t60296, NM(263), SITE(37557), t60297, uint32_t(1)); }); })}; invoke(t60294, NM(113), SITE(37558), t60295, uint32_t(5)); }); });
(void)({ const Value t60300 = P15_31626; ({ const Value t60301[] = {Value(toStr(Value((Jmod(k_31635, 28.0) + 1.0)))), Value(((a2_31627 + 0.3) + (w_31629 * 0.08))), Value((b_31628 + (h4_31630 * 0.66))), Value((h4_31630 * 0.18)), ({ const Value t60302 = K_31625; ({ const Value t60303[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t60302, NM(263), SITE(37559), t60303, uint32_t(1)); }); })}; invoke(t60300, NM(39), SITE(37560), t60301, uint32_t(5)); }); });
(void)({ const Value t60304 = P15_31626; ({ const Value t60305[] = {listed({listed({Value((a2_31627 + (w_31629 * 0.1))), Value((b_31628 + (h4_31630 * 0.14)))}), listed({Value((a2_31627 + (w_31629 * 0.1))), Value((b_31628 + (h4_31630 * 0.34)))}), listed({Value((a2_31627 + (w_31629 * 0.06))), Value((b_31628 + (h4_31630 * 0.34)))}), listed({Value((a2_31627 + (w_31629 * 0.12))), Value((b_31628 + (h4_31630 * 0.5)))}), listed({Value((a2_31627 + (w_31629 * 0.18))), Value((b_31628 + (h4_31630 * 0.34)))}), listed({Value((a2_31627 + (w_31629 * 0.14))), Value((b_31628 + (h4_31630 * 0.34)))}), listed({Value((a2_31627 + (w_31629 * 0.14))), Value((b_31628 + (h4_31630 * 0.14)))})}), ink2_31636, Value(false)}; invoke(t60304, NM(275), SITE(37561), t60305, uint32_t(3)); }); });
return undefined;
}
// ok2 99425
bool f3655(Value X_31661, Value K_31638) { Globals& G = *now_; 
return equal(({ Value t60469; t60469 = ({ const Value t60471 = ({ const Value t60470[] = {K_31638, X_31661}; call(G.lookAt2_3299, undefined, t60470, uint32_t(2)); }); if (t60471.none()) goto L60468; get(t60471, NM(122), SITE(37645)); }); L60468: t60469; }), TX(2279));
}
// function 99703
Value w3682(const Call& c) { (void)c;   const Value q2_31866 = c.fn->held_()[0];  Value e_31867 = c[0]; 
return ({ const Value t60867 = q2_31866; ({ const Value t60868[] = {e_31867}; invoke(t60867, NM(306), SITE(37880), t60868, uint32_t(1)); }); });
}
// machiya 99907
Value f3701(Value K_31961, Value P15_31962, double a2_31963, double w_31964, double s2_31965, Value X_31966, Value o_31967) { Globals& G = *now_; if (missing(o_31967)) o_31967 = Value(object()); 
Value f3_31968 = ({ const Value t61098[] = {K_31961}; call(G.near6_2510, undefined, t61098, uint32_t(1)); }); Value wood4_31970 = ({ const Value t61099[] = {({ Value t61100 = G.WOOD4_3338; element(t61100, double(i32((num(f3702(1.0, s2_31965)) * 3.0)) | i32(0.0))); })}; call(f3_31968, undefined, t61099, uint32_t(1)); }); Value tile_31971 = ({ const Value t61101[] = {({ Value t61102 = G.TILE5_3337; element(t61102, double(i32((num(f3702(2.0, s2_31965)) * 3.0)) | i32(0.0))); })}; call(f3_31968, undefined, t61101, uint32_t(1)); }); double y12_31972 = 2.85; double y2_31973 = (5.1 + (0.5 * num(f3702(3.0, s2_31965)))); Value t_31974 = ({ const Value t61103[] = {K_31961}; call(G.hourOf_3231, undefined, t61103, uint32_t(1)); }); bool open11_31975 = (less(t_31974, Value(8.0), 1) && less(t_31974, Value(21.5), 0)); Value wall5_31976 = ({ const Value t61104[] = {({ Value t61105 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t61105, double(i32((num(f3702(4.0, s2_31965)) * 4.0)) | i32(0.0))); })}; call(f3_31968, undefined, t61104, uint32_t(1)); });
(void)({ const Value t61106 = P15_31962; ({ const Value t61107[] = {Value((a2_31963 + 0.06)), Value(0.0), Value((w_31964 - 0.12)), Value(y2_31973), wall5_31976}; invoke(t61106, NM(113), SITE(38029), t61107, uint32_t(5)); }); });
(void)({ const Value t61108 = P15_31962; ({ const Value t61109[] = {Value((a2_31963 + 0.06)), Value(0.0), Value((w_31964 - 0.12)), Value(y12_31972), wood4_31970}; invoke(t61108, NM(113), SITE(38030), t61109, uint32_t(5)); }); });
double d_31977 = (a2_31963 + (w_31964 * (less(f3702(5.0, s2_31965), Value(0.5), 0) ? 0.1 : 0.66))); double l0_31978 = (less(f3702(5.0, s2_31965), Value(0.5), 0) ? (a2_31963 + (w_31964 * 0.38)) : (a2_31963 + 0.3));
(void)({ const Value t61110[] = {K_31961, P15_31962, Value(l0_31978), Value(0.55), Value((w_31964 * 0.52)), Value(1.75), wood4_31970, Value(s2_31965)}; call(G.lattice2_3342, undefined, t61110, uint32_t(8)); });
(void)({ const Value t61111 = P15_31962; ({ const Value t61112[] = {Value(d_31977), Value(0.0), Value((w_31964 * 0.24)), Value(2.1), ({ const Value t61113 = K_31961; ({ const Value t61114[] = {({ const Value t61115 = K_31961; ({ const Value t61116[] = {({ const Value t61117 = get(K_31961, NM(192), SITE(38031)); ({ const Value t61118[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t61117, NM(297), SITE(38032), t61118, uint32_t(1)); }); }), G.WARM24_3223, Value(((open11_31975 ? 0.8 : 0.1) * num(({ const Value t61119[] = {K_31961}; call(G.eve3_3242, undefined, t61119, uint32_t(1)); }))))}; invoke(t61115, NM(264), SITE(38033), t61116, uint32_t(3)); }); })}; invoke(t61113, NM(263), SITE(38034), t61114, uint32_t(1)); }); })}; invoke(t61111, NM(113), SITE(38035), t61112, uint32_t(5)); }); });
if ((open11_31975 && less(f3702(6.0, s2_31965), Value(0.8), 0))) {
(void)({ const Value t61120[] = {K_31961, P15_31962, Value((d_31977 - 0.1)), Value(2.25), Value(((w_31964 * 0.24) + 0.2)), Value(0.9), ({ Value t61121 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t61121, double(i32((num(f3702(7.0, s2_31965)) * 4.0)) | i32(0.0))); }), (less(f3702(8.0, s2_31965), Value(0.6), 0) ? ({ const Value t61122[] = {listed({TX(2342), TX(2343), TX(2344), TX(2345), TX(2346)}), Value((num(f3702(8.0, s2_31965)) / 0.6))}; call(G.pickOf3_3297, undefined, t61122, uint32_t(2)); }) : null)}; call(G.noren_3256, undefined, t61120, uint32_t(8)); });
}
(void)({ const Value t61123 = P15_31962; ({ const Value t61124[] = {listed({listed({Value((a2_31963 - 0.25)), Value((y12_31972 - 0.05))}), listed({Value((a2_31963 + 0.1)), Value((y12_31972 + 0.7))}), listed({Value(((a2_31963 + w_31964) - 0.1)), Value((y12_31972 + 0.7))}), listed({Value(((a2_31963 + w_31964) + 0.25)), Value((y12_31972 - 0.05))})}), tile_31971}; invoke(t61123, NM(275), SITE(38036), t61124, uint32_t(2)); }); });
if (less(get(P15_31962, NM(265), SITE(38037)), Value(4.0), 1)) {
{
Value l_31981 = Value(array());
{ double e_31982 = 0.3;
for (; (e_31982 < w_31964); (void)(e_31982 = (e_31982 + 0.42))) {
(void)({ const Value t61126 = l_31981; ({ const Value t61127[] = {listed({listed({Value((a2_31963 + e_31982)), Value(y12_31972)}), listed({Value((a2_31963 + e_31982)), Value((y12_31972 + 0.66))})})}; invoke(t61126, NM(2), SITE(38038), t61127, uint32_t(1)); }); });
} }
(void)({ const Value t61128 = P15_31962; ({ const Value t61129[] = {l_31981, ({ const Value t61130[] = {K_31961, Value(0.14)}; call(G.shade7_3250, undefined, t61130, uint32_t(2)); }), Value(0.7)}; invoke(t61128, NM(276), SITE(38039), t61129, uint32_t(3)); }); });
}
}
Value u_31979 = f3702(9.0, s2_31965);
if (less(u_31979, Value(0.5), 0)) {
(void)({ const Value t61131[] = {K_31961, P15_31962, Value((a2_31963 + (w_31964 * 0.16))), Value((y12_31972 + 1.05)), Value((w_31964 * 0.68)), Value(0.7), ({ const Value t61132[] = {G.PLASTER4_3339}; call(f3_31968, undefined, t61132, uint32_t(1)); }), Value((s2_31965 + 9.0)), Value(0.3)}; call(G.lattice2_3342, undefined, t61131, uint32_t(9)); });
} else {
{
(void)({ const Value t61133[] = {K_31961, P15_31962, Value((a2_31963 + (w_31964 * 0.14))), Value((y12_31972 + 0.95)), Value((w_31964 * 0.72)), Value(1.05), Value(6.0), Value((s2_31965 + 9.0)), wood4_31970}; call(G.shoji_3341, undefined, t61133, uint32_t(9)); });
(void)({ const Value t61134 = P15_31962; ({ const Value t61135[] = {({ Arr* t61136 = array(2); t61136->push(listed({listed({Value((a2_31963 + (w_31964 * 0.1))), Value((y12_31972 + 1.15))}), listed({Value((a2_31963 + (w_31964 * 0.9))), Value((y12_31972 + 1.15))})})); spread(t61136, ({ const Value t61137 = global(NM(175), SITE(38040)); ({ const Value t61138[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3703, "", 2, {Value(a2_31963), Value(w_31964), Value(y12_31972)}, 2))}; invoke(t61137, NM(131), SITE(38041), t61138, uint32_t(2)); }); })); Value{t61136}; }), wood4_31970, Value(1.0)}; invoke(t61134, NM(276), SITE(38042), t61135, uint32_t(3)); }); });
}
}
(void)({ const Value t61139[] = {K_31961, P15_31962, Value((a2_31963 + (w_31964 / 2.0))), Value((w_31964 - 0.1)), Value(y2_31973), Value(1.9), tile_31971, made(SHAPE(575), {TX(190), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_3251, undefined, t61139, uint32_t(8)); });
if (less(f3702(10.0, s2_31965), Value(0.55), 0)) {
(void)({ const Value t61140 = P15_31962; ({ const Value t61141[] = {listed({listed({Value((a2_31963 + 0.3)), Value(0.0)}), listed({Value((a2_31963 + 0.36)), Value(0.9), Value((a2_31963 + 0.75)), Value(1.05)}), listed({Value((l0_31978 + (w_31964 * 0.5))), Value(1.05)}), listed({Value(((l0_31978 + (w_31964 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t61142[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_31968, undefined, t61142, uint32_t(1)); })}; invoke(t61140, NM(513), SITE(38043), t61141, uint32_t(2)); }); });
}
if ((less(f3702(10.0, s2_31965), Value(0.55), 0) && less(get(P15_31962, NM(265), SITE(38044)), Value(5.0), 1))) {
(void)({ const Value t61143 = P15_31962; ({ const Value t61144[] = {({ const Value t61145 = global(NM(175), SITE(38045)); ({ const Value t61146[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w3704, "", 2, {Value(a2_31963), Value(w_31964)}, 2))}; invoke(t61145, NM(131), SITE(38046), t61146, uint32_t(2)); }); }), ({ const Value t61147[] = {K_31961, Value(0.2)}; call(G.shade7_3250, undefined, t61147, uint32_t(2)); }), Value(0.8)}; invoke(t61143, NM(276), SITE(38047), t61144, uint32_t(3)); }); });
}
if (less(f3702(11.0, s2_31965), Value(0.6), 0)) {
(void)({ const Value t61148[] = {K_31961, P15_31962, Value(((d_31977 + (w_31964 * 0.12)) + (less(f3702(5.0, s2_31965), Value(0.5), 0) ? (w_31964 * 0.2) : ((-w_31964) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t61149[] = {listed({TX(2342), TX(2313), TX(2347), TX(2)}), f3702(12.0, s2_31965)}; call(G.pickOf3_3297, undefined, t61149, uint32_t(2)); }), (less(f3702(12.0, s2_31965), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3702(12.0, s2_31965), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_3255, undefined, t61148, uint32_t(9)); });
}
if ((open11_31975 && less(f3702(13.0, s2_31965), Value(0.55), 0))) {
(void)({ const Value t61150[] = {K_31961, P15_31962, Value((a2_31963 + (w_31964 * (less(f3702(5.0, s2_31965), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_31972 + 0.82)), Value((w_31964 * 0.22)), Value(1.1), ({ const Value t61151[] = {get(G.WORD_3239, NM(87), SITE(38048)), Value(s2_31965)}; call(G.turnOf_3294, undefined, t61151, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(556), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate4_3248, undefined, t61150, uint32_t(9)); });
}
if ((!equal(get(o_31967, NM(287), SITE(38049)), Value(false)) && less(({ const Value t61152[] = {K_31961}; call(G.eve3_3242, undefined, t61152, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t61153[] = {K_31961, ({ const Value t61154 = P15_31962; ({ const Value t61155[] = {Value((d_31977 + (w_31964 * 0.12)))}; invoke(t61154, NM(114), SITE(38050), t61155, uint32_t(1)); }); }), ({ const Value t61156 = P15_31962; ({ const Value t61157[] = {Value(1.2)}; invoke(t61156, NM(271), SITE(38051), t61157, uint32_t(1)); }); }), Value((3.0 * num(get(P15_31962, NM(265), SITE(38052))))), G.WARM24_3223, Value(((0.4 * num(({ const Value t61158[] = {K_31961}; call(G.eve3_3242, undefined, t61158, uint32_t(1)); }))) * (open11_31975 ? 1.0 : 0.2)))}; call(G.glow3_2514, undefined, t61153, uint32_t(6)); });
}
return undefined;
}
// brookAt 105365
Value f3898(Value land2_33680, Value b_33681, double z_33682, Value side7_33683) { Globals& G = *now_; 
if (less(get(b_33681, NM(480), SITE(39843)), Value(15.0), 0)) {
return null;
}
Value M7_33684 = ({ const Value t64755 = land2_33680; Value t64754 = get(t64755, NM(1715), SITE(39844)); if (!truthy(t64754)) { t64754 = construct(global(NM(423), SITE(39846)), nullptr, uint32_t(0)); set(t64755, NM(1715), t64754, SITE(39845)); } t64754; }); double key7_33685 = (num(get(b_33681, NM(78), SITE(39847))) * num(side7_33683));
Value end_33686 = ({ const Value t64756 = M7_33684; ({ const Value t64757[] = {Value(key7_33685)}; invoke(t64756, NM(197), SITE(39848), t64757, uint32_t(1)); }); }); double c2_33687 = (num(({ Value t64758 = get(b_33681, NM(78), SITE(39849)); add(t64758, get(b_33681, NM(76), SITE(39850))); })) / 2.0); Value bend3_33688 = ({ const Value t64759[] = {b_33681}; call(G.winds_3534, undefined, t64759, uint32_t(1)); });
if (({ Value t64760 = end_33686; equal(t64760, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_33684, NM(198), SITE(39851)), Value(60.0), 1)) {
(void)({ const Value t64761 = M7_33684; invoke(t64761, NM(199), SITE(39852), nullptr, uint32_t(0)); });
}
(void)(end_33686 = Value(38.0));
while ((less(end_33686, Value(900.0), 0) && ({ Value t64768 = ({ const Value t64762 = land2_33680; ({ const Value t64763[] = {({ Value t64767 = add(Value(c2_33687), ({ const Value t64764 = land2_33680; ({ const Value t64765[] = {b_33681, end_33686, side7_33683}; invoke(t64764, NM(617), SITE(39853), t64765, uint32_t(3)); }); })); add(t64767, ({ const Value t64766[] = {end_33686}; call(bend3_33688, undefined, t64766, uint32_t(1)); })); }), end_33686, side7_33683}; invoke(t64762, NM(333), SITE(39854), t64763, uint32_t(3)); }); }); less(t64768, Value((num(get(b_33681, NM(480), SITE(39855))) * 0.45)), 3); }))) {
(void)(end_33686 = Value((num(end_33686) * 1.09)));
}
(void)({ const Value t64769 = M7_33684; ({ const Value t64770[] = {Value(key7_33685), end_33686}; invoke(t64769, NM(200), SITE(39856), t64770, uint32_t(2)); }); });
}
}
return (less(Value(z_33682), end_33686, 0) ? ({ Value t64774 = add(Value(c2_33687), ({ const Value t64771 = land2_33680; ({ const Value t64772[] = {b_33681, Value(z_33682), side7_33683}; invoke(t64771, NM(617), SITE(39857), t64772, uint32_t(3)); }); })); add(t64774, ({ const Value t64773[] = {Value(z_33682)}; call(bend3_33688, undefined, t64773, uint32_t(1)); })); }) : null);
}
// strip5 105420
Value f3912(Value a2_33753, Value b2_33754, Box* last4_33716, Value now4_33730, Value L3_33690, Value m3_33745) { 
for (Walk t64853(listed({listed({last4_33716->v, a2_33753}), listed({last4_33716->v, b2_33754}), listed({now4_33730, b2_33754}), listed({last4_33716->v, a2_33753}), listed({now4_33730, b2_33754}), listed({now4_33730, a2_33753})})); t64853.next();) { const Value t64854 = listOf(t64853.now()); Value t_33755 = element(t64854, 0.0); Value k_33756 = element(t64854, 1.0);
(void)f3911(t_33755, k_33756, L3_33690, m3_33745);
}
return undefined;
}
// pt 105434
Value f3914(Value X_33769, Value o_33770, Value y_33771, Value C6_33766, Value sc_33757, Value out10_33759) { Globals& G = *now_; 
Value p_33772 = ({ const Value t64897 = C6_33766; ({ const Value t64898[] = {X_33769}; invoke(t64897, NM(197), SITE(39966), t64898, uint32_t(1)); }); });
if (!truthy(p_33772)) {
(void)({ const Value t64899 = C6_33766; ({ const Value t64900[] = {X_33769, (p_33772 = ({ const Value t64901 = sc_33757; ({ const Value t64902[] = {X_33769, out10_33759}; invoke(t64901, NM(194), SITE(39967), t64902, uint32_t(2)); }); }))}; invoke(t64899, NM(200), SITE(39968), t64900, uint32_t(2)); }); });
}
Value v_33773 = ({ const Value t64903[] = {p_33772, o_33770}; call(G.bow2_3475, undefined, t64903, uint32_t(2)); });
return listed({({ Value t64904 = get(p_33772, NM(7), SITE(39969)); add(t64904, Value((num(get(p_33772, NM(160), SITE(39970))) * num(v_33773)))); }), Value((num(y_33771) - num(get(out10_33759, NM(8), SITE(39971))))), ({ Value t64905 = get(p_33772, NM(139), SITE(39972)); add(t64905, Value((num(get(p_33772, NM(146), SITE(39973))) * num(v_33773)))); })});
}
// q2 105439
Value f3915(Value a2_33774, Value b_33775, Value c2_33776, Value d_33777, Value k_33778, Value L3_33758, Value col_33765) { Globals& G = *now_; 
return ({ const Value t64906 = L3_33758; ({ const Value t64907[] = {a2_33774, b_33775, c2_33776, d_33777, ({ const Value t64908[] = {col_33765, k_33778}; call(G.dim2_3529, undefined, t64908, uint32_t(2)); }), Value(3.0), G.DECK2_3528, G.DECK2_3528, G.DECK2_3528, G.DECK2_3528}; invoke(t64906, NM(1663), SITE(39974), t64907, uint32_t(10)); }); });
}
// function 105684
Value w3950(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_33998 = c[0]; 
return ({ const Value t65455[] = {sc_33970, get(e_33998, NM(1130), SITE(40442))}; call(G.H_2_3558, undefined, t65455, uint32_t(2)); });
}
// bar3 106198
Value f4021(double x_34340, double y_34341, double w_34342, double h4_34343, double d_34344, Value c3_34345, Value e_34329, Value a2_34315, Value dock_34312, Value L3_34310) { 
return f4019(listed({listed({Value(x_34340), Value(y_34341)}), listed({Value((x_34340 + w_34342)), Value(y_34341)}), listed({Value((x_34340 + w_34342)), Value((y_34341 + h4_34343))}), listed({Value(x_34340), Value((y_34341 + h4_34343))})}), d_34344, c3_34345, e_34329, a2_34315, dock_34312, L3_34310);
}
// P15 107562
Value f4123(double u_35208, double k_35209, double x02_35200, double r_35202, double y02_35201) { 
return listed({Value((x02_35200 - (r_35202 * std::cos((u_35208 * M_PI))))), Value((y02_35201 + ((0.27 * std::sin((u_35208 * M_PI))) * k_35209)))});
}
// function 109749
Value w4143(const Call& c) { (void)c;   const Value q2_35328 = c.fn->held_()[0]; const Value L3_35326 = c.fn->held_()[1]; const Value out10_35325 = c.fn->held_()[2];  Value i_35359 = c[0]; Value X_35360 = c[1]; Value h4_35361 = c[2]; 
if (({ Value t67631 = ({ const Value t67630[] = {Value(0.0)}; call(h4_35361, undefined, t67630, uint32_t(1)); }); less(t67631, Value((equal(q2_35328, TX(40)) ? 0.75 : 0.2)), 0); })) {
{
Value o_35362 = ({ Value t67633 = add(L3_35326, Value(1.0)); add(t67633, Value((7.0 * num(({ const Value t67632[] = {Value(1.0)}; call(h4_35361, undefined, t67632, uint32_t(1)); }))))); }); Value l_35363 = Value(array());
{ double k_35364 = 0.0;
for (; (k_35364 < 4.0); (k_35364 = (k_35364 + 1.0))) {
(void)({ const Value t67635 = l_35363; ({ const Value t67636[] = {listed({add(X_35360, Value(({ double t67638 = k_35364; (t67638 * (1.0 + (2.0 * num(({ const Value t67637[] = {Value(2.0)}; call(h4_35361, undefined, t67637, uint32_t(1)); }))))); }))), add(o_35362, Value(((num(({ const Value t67639[] = {Value(3.0), Value(k_35364)}; call(h4_35361, undefined, t67639, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t67635, NM(2), SITE(41689), t67636, uint32_t(1)); }); });
} }
(void)({ const Value t67640 = out10_35325; ({ const Value t67641[] = {made(SHAPE(617), {l_35363, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t67640, NM(2), SITE(41690), t67641, uint32_t(1)); }); });
}
}
if (({ Value t67643 = ({ const Value t67642[] = {Value(4.0)}; call(h4_35361, undefined, t67642, uint32_t(1)); }); less(t67643, Value((equal(q2_35328, TX(40)) ? 0.22 : 0.3)), 0); })) {
{
Value o_35365 = ({ Value t67645 = add(L3_35326, Value(0.4)); add(t67645, Value((6.4 * num(({ const Value t67644[] = {Value(5.0)}; call(h4_35361, undefined, t67644, uint32_t(1)); }))))); }); double v_35366 = (less(({ const Value t67646[] = {Value(6.0)}; call(h4_35361, undefined, t67646, uint32_t(1)); }), Value(0.6), 0) ? 0.76 : 1.14);
double w_35367 = (1.2 + (1.8 * num(({ const Value t67647[] = {Value(7.0)}; call(h4_35361, undefined, t67647, uint32_t(1)); })))); double k_35368 = (2.0 + (5.0 * num(({ const Value t67648[] = {Value(8.0)}; call(h4_35361, undefined, t67648, uint32_t(1)); }))));
(void)({ const Value t67649 = out10_35325; ({ const Value t67650[] = {made(SHAPE(616), {listed({listed({X_35360, o_35365}), listed({add(X_35360, Value(k_35368)), o_35365}), listed({add(X_35360, Value(k_35368)), add(o_35365, Value(w_35367))}), listed({X_35360, add(o_35365, Value(w_35367))})}), listed({Value(v_35366), Value(v_35366), Value(v_35366)})})}; invoke(t67649, NM(2), SITE(41691), t67650, uint32_t(1)); }); });
}
}
return undefined;
}
// way3 110099
Value f4200(double i_35715, double k_35716, Value X_35706) { 
Value a2_35717 = element(X_35706, i_35715); Value b_35718 = element(X_35706, k_35716);
if ((!truthy(a2_35717) || !truthy(b_35718))) {
return null;
}
double x_35719 = ({ Value t68084 = element(b_35718, 0.0); (num(t68084) - num(element(a2_35717, 0.0))); }); double z_35720 = ({ Value t68085 = element(b_35718, 2.0); (num(t68085) - num(element(a2_35717, 2.0))); }); double d_35721 = ({ const double t68086 = Jhypot(x_35719, z_35720); truthy(t68086) ? t68086 : 1.0; });
return listed({Value(((-z_35720) / d_35721)), Value((x_35719 / d_35721))});
}
// deep4 113094
double f4387(Value p_36930, Value q2_36931) { 
return ({ double t70271 = f4386(p_36930, q2_36931); (t70271 + ({ double t70269 = (-f4386(p_36930, q2_36931)); double t70270 = ({ Value t70266 = f4385(p_36930, (num(({ Value t70265 = element(get(q2_36931, NM(7), SITE(43640)), 1.0); add(t70265, element(get(q2_36931, NM(7), SITE(43641)), 3.0)); })) / 2.0), q2_36931); (num(t70266) - num(f4383(q2_36931))); }); Jmax(Jmax(t70269, t70270), ({ Value t70268 = f4385(q2_36931, (num(({ Value t70267 = element(get(p_36930, NM(7), SITE(43642)), 1.0); add(t70267, element(get(p_36930, NM(7), SITE(43643)), 3.0)); })) / 2.0), p_36930); (num(t70268) - num(f4383(p_36930))); })); })); });
}
// col 113503
Value f4440(Value x_37287, Value cols3_37281, Value sc_37272, Value mid5_37275, double sg_37277, Value out10_37274) { 
double k_37288 = Jround((num(x_37287) * 50.0));
Value p_37289 = ({ const Value t70727 = cols3_37281; ({ const Value t70728[] = {Value(k_37288)}; invoke(t70727, NM(197), SITE(44021), t70728, uint32_t(1)); }); });
if (!truthy(p_37289)) {
(void)({ const Value t70729 = cols3_37281; ({ const Value t70730[] = {Value(k_37288), (p_37289 = ({ const Value t70731 = sc_37272; ({ const Value t70732[] = {Value((num(mid5_37275) - (sg_37277 * num(x_37287)))), out10_37274}; invoke(t70731, NM(194), SITE(44022), t70732, uint32_t(2)); }); }))}; invoke(t70729, NM(200), SITE(44023), t70730, uint32_t(2)); }); });
}
return p_37289;
}
// flanks3 113564
Value f4451(Value l_37351, Value f3_37352, Value c2_37353, Value P15_37354, Value V5_37355) { Globals& G = *now_; 
for (Walk t70777(l_37351); t70777.next();) { Value q2_37356 = t70777.now();
{
Value x_37357 = get(q2_37356, NM(7), SITE(44069)); Value m3_37358 = ({ Value t70778 = get(q2_37356, NM(127), SITE(44070)); add(t70778, Value((num(get(q2_37356, NM(4), SITE(44071))) / 2.0))); }); Value y_37359 = ({ Value t70779 = get(q2_37356, NM(8), SITE(44072)); add(t70779, Value((num(get(q2_37356, NM(203), SITE(44073))) / 2.0))); });
Value s2_37360 = null; double d_37361 = 1.5;
for (Walk t70780(get(f3_37352, NM(204), SITE(44074))); t70780.next();) { Value e_37369 = t70780.now();
{
double g_37370 = std::fabs((num(get(e_37369, NM(256), SITE(44075))) - num(x_37357)));
if (((((((g_37370 < d_37361) && equal(get(e_37369, NM(57), SITE(44076)), TX(2491))) && less(m3_37358, Value((num(get(e_37369, NM(127), SITE(44077))) - 0.3)), 1)) && less(m3_37358, add(({ Value t70781 = get(e_37369, NM(127), SITE(44078)); add(t70781, get(e_37369, NM(1006), SITE(44079))); }), Value(0.3)), 0)) && less(y_37359, Value((num(get(e_37369, NM(257), SITE(44080))) - 0.3)), 1)) && less(y_37359, add((truthy(get(e_37369, NM(279), SITE(44084))) ? get(get(e_37369, NM(279), SITE(44081)), NM(258), SITE(44082)) : get(e_37369, NM(258), SITE(44083))), Value(0.3)), 0))) {
{
(void)(d_37361 = g_37370);
(void)(s2_37360 = e_37369);
}
}
}
}
if (!truthy(s2_37360)) {
continue;
}
const Value t70784 = ({ const Value t70782 = P15_37354; ({ const Value t70783[] = {s2_37360}; invoke(t70782, NM(6), SITE(44085), t70783, uint32_t(1)); }); }); needObject(t70784); Value at15_37362 = get(t70784, NM(54), SITE(44086)); Value ex_37363 = get(t70784, NM(1787), SITE(44087)); Value a2_37364 = ({ const Value t70785[] = {s2_37360, c2_37353, get(c2_37353, NM(313), SITE(44088))}; call(G.lamplit_3812, undefined, t70785, uint32_t(3)); }); Value o_37365 = ({ const Value t70789 = ({ const Value t70786 = get(get(c2_37353, NM(313), SITE(44089)), NM(352), SITE(44090)); !truthy(t70786) ? t70786 : get(s2_37360, NM(1794), SITE(44091)); }); !truthy(t70789) ? t70789 : ({ const Value t70787 = c2_37353; ({ const Value t70788[] = {get(s2_37360, NM(1794), SITE(44092))}; invoke(t70787, NM(1132), SITE(44093), t70788, uint32_t(1)); }); }); }); Value n3_37366 = listed({element(ex_37363, 0.0), Value(0.0), element(ex_37363, 1.0)}); Value col_37367 = ({ const Value t70792 = ({ const Value t70790 = c2_37353; ({ const Value t70791[] = {get(q2_37356, NM(160), SITE(44094))}; invoke(t70790, NM(1132), SITE(44095), t70791, uint32_t(1)); }); }); ({ const Value t70793[] = {Value(function(w4452, "", 2, {a2_37364, o_37365}, 2))}; invoke(t70792, NM(16), SITE(44096), t70793, uint32_t(1)); }); }); Value p_37368 = ({ const Value t70800 = (truthy(get(q2_37356, NM(283), SITE(44116))) ? listed({listed({get(q2_37356, NM(127), SITE(44097)), get(q2_37356, NM(8), SITE(44098))}), listed({({ Value t70794 = get(q2_37356, NM(127), SITE(44099)); add(t70794, get(q2_37356, NM(4), SITE(44100))); }), get(q2_37356, NM(8), SITE(44101))}), listed({m3_37358, ({ Value t70795 = get(q2_37356, NM(8), SITE(44102)); add(t70795, get(q2_37356, NM(203), SITE(44103))); })})}) : listed({listed({get(q2_37356, NM(127), SITE(44104)), get(q2_37356, NM(8), SITE(44105))}), listed({({ Value t70796 = get(q2_37356, NM(127), SITE(44106)); add(t70796, get(q2_37356, NM(4), SITE(44107))); }), get(q2_37356, NM(8), SITE(44108))}), listed({({ Value t70797 = get(q2_37356, NM(127), SITE(44109)); add(t70797, get(q2_37356, NM(4), SITE(44110))); }), ({ Value t70798 = get(q2_37356, NM(8), SITE(44111)); add(t70798, get(q2_37356, NM(203), SITE(44112))); })}), listed({get(q2_37356, NM(127), SITE(44113)), ({ Value t70799 = get(q2_37356, NM(8), SITE(44114)); add(t70799, get(q2_37356, NM(203), SITE(44115))); })})})); ({ const Value t70801[] = {Value(function(w4453, "", 1, {at15_37362, x_37357, q2_37356}, 2))}; invoke(t70800, NM(16), SITE(44117), t70801, uint32_t(1)); }); });
for (Walk t70802((truthy(get(q2_37356, NM(283), SITE(44118))) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t70802.next();) { Value k_37375 = t70802.now();
(void)({ const Value t70803 = V5_37355; ({ const Value t70804[] = {element(p_37368, k_37375), listed({Value(0.0), Value(0.0)}), col_37367, Value(G.PLAIN5_3817), n3_37366}; invoke(t70803, NM(477), SITE(44119), t70804, uint32_t(5)); }); });
}
}
}
return undefined;
}
// Q6 115192
Value f4576(Value x_38174, Value y_38175, Value c2_38162, Value X_38164, double r_38160) { 
return listed({({ Value t72528 = element(c2_38162, 0.0); add(t72528, Value(((num(element(X_38164, 0.0)) * num(x_38174)) * r_38160))); }), ({ Value t72529 = element(c2_38162, 1.0); add(t72529, Value(((num(y_38175) * r_38160) * 0.92))); }), ({ Value t72530 = element(c2_38162, 2.0); add(t72530, Value(((num(element(X_38164, 2.0)) * num(x_38174)) * r_38160))); })});
}
// bare6 118618
double f4682(Value i_38783, Value p_38784, Value least_38785, Value D10_38762) { if (missing(least_38785)) least_38785 = Value(0.16); 
if (less(element(D10_38762, add(i_38783, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_38786 = element(D10_38762, i_38783); Value v_38787 = element(D10_38762, add(i_38783, Value(1.0))); Value w_38788 = element(D10_38762, add(i_38783, Value(2.0))); double k_38789 = ({ double t73427 = ({ double t73426 = ({ double t73425 = (num(u_38786) * num(element(p_38784, 0.0))); (t73425 + (num(v_38787) * num(element(p_38784, 1.0)))); }); (t73426 + (num(w_38788) * num(element(p_38784, 2.0)))); }); (t73427 / num(element(p_38784, 3.0))); });
if (less(Value(k_38789), least_38785, 2)) {
return 0.0;
}
double a2_38790 = (num(u_38786) - (k_38789 * num(element(p_38784, 0.0)))); double b_38791 = (num(v_38787) - (k_38789 * num(element(p_38784, 1.0)))); double g_38792 = (num(w_38788) - (k_38789 * num(element(p_38784, 2.0)))); double r_38793 = (((a2_38790 * a2_38790) + (b_38791 * b_38791)) + (g_38792 * g_38792)); double far7_38794 = (less(least_38785, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_38784, 4.0)) * 0.2))); double near13_38795 = (far7_38794 * 0.52);
return ((r_38793 >= (far7_38794 * far7_38794)) ? 0.0 : ((less(Value(k_38789), add(least_38785, Value(0.16)), 3) ? 1.0 : ((k_38789 - num(least_38785)) / 0.16)) * ((r_38793 <= (near13_38795 * near13_38795)) ? 1.0 : ((far7_38794 - std::sqrt(r_38793)) / (far7_38794 - near13_38795)))));
}
// function 119135
Value w4767(const Call& c) { (void)c;   const Value P05_39255 = c.fn->held_()[0];  Value a2_39266 = c[0]; Value i_39267 = c[1]; 
return Value(std::fabs((num(a2_39266) - num(element(P05_39255, i_39267)))));
}
// function 119217
Value w4781(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_39325 = c.fn->held_()[0]; const Value len2_39081 = c.fn->held_()[1]; const Value E2_39069 = c.fn->held_()[2]; const double M7_39323 = num(c.fn->held_()[3]); const Value W9_39314 = c.fn->held_()[4]; const Value TOP13_39324 = c.fn->held_()[5]; const Value O2_39313 = c.fn->held_()[6]; Box* topH_39116 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base10_39317 = c.fn->held_()[8]; Box* hem_39322 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value roof5_39318 = c.fn->held_()[10]; const Value bay4_39319 = c.fn->held_()[11];  Value u_39376 = c[0]; 
Value z_39377 = add(back0_39325, Value((num(u_39376) * (num(len2_39081) - num(back0_39325))))); const Value t74697 = listOf(f4780(z_39377, O2_39313, len2_39081, topH_39116, base10_39317, E2_39069, hem_39322, roof5_39318, bay4_39319)); Value t_39378 = element(t74697, 0.0); Value b_39379 = element(t74697, 1.0); Value pl_39380 = ({ const Value t74698[] = {get(E2_39069, NM(474), SITE(46482)), Value((num(z_39377) / num(len2_39081)))}; call(G.line4_4018, undefined, t74698, uint32_t(2)); }); double d_39381 = Jmin(3.2, ((num(t_39378) - num(b_39379)) * 0.25)); Value l_39382 = Value(array());
{ double k_39384 = 0.0;
for (; (k_39384 <= M7_39323); (k_39384 = (k_39384 + 1.0))) {
{
Value y_39385 = (truthy(get(E2_39069, NM(1866), SITE(46484))) ? Value(({ double t74703 = ({ Value t74701 = add(b_39379, Value((k_39384 * 0.1))); Jmax(num(t74701), num(({ Value t74700 = get(E2_39069, NM(1866), SITE(46483)); element(t74700, k_39384); }))); }); Jmin(t74703, ({ double t74702 = (num(t_39378) - d_39381); (t74702 - ((M7_39323 - k_39384) * 0.1)); })); })) : add(b_39379, Value((({ double t74704 = ((num(t_39378) - d_39381) - num(b_39379)); (t74704 * k_39384); }) / M7_39323))));
(void)({ const Value t74705 = l_39382; ({ const Value t74706[] = {listed({f4779((num(f4773(y_39385, E2_39069)) * num(pl_39380)), y_39385, z_39377, E2_39069), y_39385, z_39377})}; invoke(t74705, NM(2), SITE(46485), t74706, uint32_t(1)); }); });
}
} }
Value we_39383 = element(element(l_39382, M7_39323), 0.0);
for (Walk t74707(TOP13_39324); t74707.next();) { Value q2_39386 = t74707.now();
(void)({ const Value t74708 = l_39382; ({ const Value t74709[] = {listed({Value((num(we_39383) * num(q2_39386))), Value((num(t_39378) - (d_39381 * Jpow(num(q2_39386), 5.0)))), z_39377})}; invoke(t74708, NM(2), SITE(46486), t74709, uint32_t(1)); }); });
}
return l_39382;
}
// function 119239
Value w4787(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_39069 = c.fn->held_()[0]; const Value len2_39081 = c.fn->held_()[1];  Value a2_39403 = c[0]; 
return Value(less(({ const Value t74741[] = {get(E2_39069, NM(474), SITE(46492)), Value((num(get(a2_39403, NM(7), SITE(46493))) / num(len2_39081)))}; call(G.line4_4018, undefined, t74741, uint32_t(2)); }), Value(0.8), 0));
}
// first3 119349
Value f4819(double s2_39517, Value Y_39503, Value len2_39081, Value back0_39325, Value base10_39317, Value O2_39313, Box* topH_39116, Value E2_39069, Box* hem_39322, Value roof5_39318, Value bay4_39319) { 
Value l_39518 = ({ const Value t74915 = Y_39503; ({ const Value t74916[] = {Value(function(w4820, "", 0, {}, 2))}; invoke(t74915, NM(16), SITE(46575), t74916, uint32_t(1)); }); }); double m4_39519 = std::ceil(((num(len2_39081) - num(back0_39325)) * 2.0));
Value left_39520 = lengthOf(l_39518, SITE(46576));
{ double i_39521 = 0.0;
for (; truthy(({ const bool t74918 = (i_39521 < m4_39519); !t74918 ? Value(t74918) : left_39520; })); (i_39521 = (i_39521 + 1.0))) {
{
Value z_39522 = add(back0_39325, Value((((s2_39517 > 0.0) ? i_39521 : ((m4_39519 - 1.0) - i_39521)) / 2.0))); const Value t74919 = listOf(f4780(z_39522, O2_39313, len2_39081, topH_39116, base10_39317, E2_39069, hem_39322, roof5_39318, bay4_39319)); Value t_39523 = element(t74919, 0.0); Value b_39524 = element(t74919, 1.0);
{ double j_39525 = Jmax(0.0, std::ceil(((num(b_39524) - 1.0) - num(base10_39317))));
for (; (({ double t74921 = j_39525; less(Value(t74921), lengthOf(l_39518, SITE(46577)), 0); }) && less(element(Y_39503, j_39525), t_39523, 2)); (j_39525 = (j_39525 + 1.0))) {
if (equal(element(l_39518, j_39525), null)) {
{
(void)({ double t74925 = j_39525; ({ const Value t74924 = ({ const Value t74922 = O2_39313; ({ const Value t74923[] = {element(Y_39503, j_39525), z_39522, Value(s2_39517)}; invoke(t74922, NM(1123), SITE(46578), t74923, uint32_t(3)); }); }); put(l_39518, Value(t74925), t74924); t74924; }); });
(left_39520 = Value((num(left_39520) - 1.0)));
}
}
} }
}
} }
return l_39518;
}
// moonFolk 137874
Value f4991(Value w_40508, Value a2_40509, Value b_40510, Value time_40511, Value hour_40512) { Globals& G = *now_; 
Value out10_40513 = Value(array()); Value T5_40514 = ({ const Value t76476 = get(({ const Value t76472 = w_40508; ({ const Value t76473[] = {Value((num(add(a2_40509, b_40510)) / 2.0))}; invoke(t76472, NM(118), SITE(47305), t76473, uint32_t(1)); }); }), NM(1019), SITE(47306)); truthy(t76476) ? t76476 : get(({ const Value t76474 = w_40508; ({ const Value t76475[] = {b_40510}; invoke(t76474, NM(118), SITE(47307), t76475, uint32_t(1)); }); }), NM(1019), SITE(47308)); }); double day17_40515 = (0.25 + ({ double t76479 = (0.75 * num(({ const Value t76477[] = {hour_40512, Value(5.5), Value(8.5)}; call(G.ease_259, undefined, t76477, uint32_t(3)); }))); (t76479 * (1.0 - num(({ const Value t76478[] = {hour_40512, Value(20.0), Value(24.0)}; call(G.ease_259, undefined, t76478, uint32_t(3)); })))); })); Value places2_40516 = ({ Arr* t76480 = array(2); spread(t76480, ({ const Value t76483 = ({ const Value t76481 = (truthy(T5_40514) ? get(T5_40514, NM(77), SITE(47309)) : Value(array())); ({ const Value t76482[] = {Value(function(w4992, "", 1, {b_40510, a2_40509}, 2))}; invoke(t76481, NM(53), SITE(47310), t76482, uint32_t(1)); }); }); ({ const Value t76484[] = {Value(function(w4993, "", 1, {w_40508}, 2))}; invoke(t76483, NM(16), SITE(47311), t76484, uint32_t(1)); }); })); spread(t76480, ({ const Value t76486 = ({ const Value t76485[] = {w_40508, a2_40509, b_40510}; call(G.domesNear_2955, undefined, t76485, uint32_t(3)); }); ({ const Value t76487[] = {Value(function(w4994, "", 1, {w_40508}, 2))}; invoke(t76486, NM(16), SITE(47312), t76487, uint32_t(1)); }); })); Value{t76480}; });
for (Walk t76488(places2_40516); t76488.next();) { const Value t76489 = listOf(t76488.now()); Value x_40520 = element(t76489, 0.0); Value y_40521 = element(t76489, 1.0); Value many4_40522 = element(t76489, 2.0); Value tram2_40523 = element(t76489, 3.0);
{ Box* f3_40524 = box(Value((std::floor((Jmax(num(a2_40509), num(x_40520)) / 60.0)) - 1.0)));
for (bool t76490 = false;; t76490 = true) { if (t76490) { f3_40524 = box(f3_40524->v); (f3_40524->v = Value((num(f3_40524->v) + 1.0)));
 } if (!((num(f3_40524->v) * 60.0) < (Jmin(num(b_40510), num(y_40521)) + 60.0))) break;
for (Walk t76491(listed({Value((-1.0)), Value(1.0)})); t76491.next();) { Value side7_40525 = t76491.now();
{
double e_40526 = (less(side7_40525, Value(0.0), 1) ? 40.0 : 0.0); double n3_40527 = std::floor(num(({ double t76495 = ({ double t76493 = (num(many4_40522) * day17_40515); (t76493 * (0.4 + (1.2 * num(({ const Value t76492[] = {get(w_40508, NM(137), SITE(47313)), Value((7840.0 + e_40526)), f3_40524->v}; call(G.hash_260, undefined, t76492, uint32_t(3)); }))))); }); add(Value(t76495), ({ const Value t76494[] = {get(w_40508, NM(137), SITE(47314)), Value((7841.0 + e_40526)), f3_40524->v}; call(G.hash_260, undefined, t76494, uint32_t(3)); })); })));
{ Box* j_40528 = box(Value(0.0));
for (bool t76496 = false;; t76496 = true) { if (t76496) { j_40528 = box(j_40528->v); (j_40528->v = Value((num(j_40528->v) + 1.0)));
 } if (!less(j_40528->v, Value(n3_40527), 0)) break;
{
double L3_40530 = (40.0 + (90.0 * Jpow(num(f4995(0.0, w_40508, e_40526, f3_40524, j_40528)), 2.0))); double x02_40531 = (({ double t76497 = (num(f3_40524->v) * 60.0); (t76497 + (60.0 * num(f4995(1.0, w_40508, e_40526, f3_40524, j_40528)))); }) - (L3_40530 / 2.0)); double x12_40532 = (x02_40531 + L3_40530);
if (truthy(({ const Value t76502 = ({ const bool t76499 = (((less(Value(x02_40531), x_40520, 0) || less(Value(x12_40532), y_40521, 1)) || less(Value(x12_40532), a2_40509, 0)) || less(Value(x02_40531), b_40510, 1)); t76499 ? Value(t76499) : lengthOf(({ const Value t76498[] = {w_40508, Value((x02_40531 - 4.0)), Value((x12_40532 + 4.0))}; call(G.locksNear_2928, undefined, t76498, uint32_t(3)); }), SITE(47315)); }); truthy(t76502) ? t76502 : ({ const bool t76501 = less(side7_40525, Value(0.0), 1); !t76501 ? Value(t76501) : ({ const Value t76500[] = {w_40508, Value(x02_40531), Value(x12_40532)}; call(G.placeNear_388, undefined, t76500, uint32_t(3)); }); }); }))) {
continue;
}
double n12_40533 = std::floor((num(f4995(2.0, w_40508, e_40526, f3_40524, j_40528)) * 16.0)); bool kid3_40534 = (Jmod(n12_40533, 8.0) == 7.0); Value v_40535 = (kid3_40534 ? Value(1.1) : ({ const Value t76503[] = {Value(1.0), Value(1.5), f4995(3.0, w_40508, e_40526, f3_40524, j_40528)}; call(G.mix3_257, undefined, t76503, uint32_t(3)); })); double u_40536 = Jmod(({ double t76504 = ((num(time_40511) * num(v_40535)) / L3_40530); (t76504 + (num(f4995(4.0, w_40508, e_40526, f3_40524, j_40528)) * 2.0)); }), 2.0); double dir_40537 = ((u_40536 < 1.0) ? 1.0 : (-1.0)); double X_40538 = (x02_40531 + (L3_40530 * ((u_40536 < 1.0) ? u_40536 : (2.0 - u_40536)))); Value m3_40539 = f4995(5.0, w_40508, e_40526, f3_40524, j_40528); double z_40540 = (truthy(({ const Value t76505 = tram2_40523; !truthy(t76505) ? t76505 : Value(less(side7_40525, Value(0.0), 0)); })) ? (less(m3_40539, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_40539))) : (50.4 + (4.0 * (num(m3_40539) - 0.7)))) : (41.0 + (9.5 * num(m3_40539)))); double id_40541 = num(({ Value t76507 = ({ double t76506 = (num(f3_40524->v) * 16.0); add(Value(t76506), j_40528->v); }); add(t76507, Value((less(side7_40525, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_40538), a2_40509, 0) || less(Value(X_40538), b_40510, 1))) {
continue;
}
double walk6_40543 = ((((Jmod(u_40536, 1.0) * L3_40530) / (0.72 * (kid3_40534 ? 0.66 : 1.0))) * M_PI) + (num(f4995(6.0, w_40508, e_40526, f3_40524, j_40528)) * 6.0));
(void)f4996(X_40538, z_40540, made(SHAPE(709), {Value(n12_40533), Value(walk6_40543), TX(71)}), side7_40525, w_40508, out10_40513, id_40541, dir_40537);
if (less(f4995(7.0, w_40508, e_40526, f3_40524, j_40528), Value(0.72), 1)) {
(void)f4996((X_40538 - (dir_40537 * 0.2)), (z_40540 + 0.75), made(SHAPE(710), {Value(Jmod((n12_40533 + 5.0), 16.0)), Value((walk6_40543 + 1.1)), TX(71), Value((id_40541 + 0.5))}), side7_40525, w_40508, out10_40513, id_40541, dir_40537);
}
}
} }
}
}
} }
}
return out10_40513;
}
// function 139835
Value w5025(const Call& c) { (void)c;     Value n4_40847 = c[0]; 
return Value((num(n4_40847) * 0.5));
}
// sheet7 147162
Value w5073(const Call& c) { Globals& G = *now_; (void)c;     Value x_41304 = c[0]; Value w_41305 = c[1]; const Value t78077 = c[2]; needObject(t78077); Value k_41306 = get(t78077, NM(164), SITE(48387)); Value cx_41307 = get(t78077, NM(613), SITE(48388)); Value cy_41308 = get(t78077, NM(612), SITE(48389)); Value mid5_41309 = get(t78077, NM(620), SITE(48390)); Value light5_41310 = get(t78077, NM(242), SITE(48391)); 
Value f3_41311 = get(get(w_41305, NM(254), SITE(48392)), NM(1906), SITE(48393));
if (less(f3_41311, Value(0.08), 0)) {
return undefined;
}
Value s2_41312 = get(w_41305, NM(137), SITE(48394)); double up6_41313 = (num(f3_41311) * 24.0); double y02_41314 = (-19.0); double N8_41315 = 7.0; double half6_41316 = 62.0; Value top3_41317 = Value(array()); Value c2_41318 = get(w_41305, NM(297), SITE(48395)); Value P15_41319 = Value(function(w5074, "P15", 2, {cx_41307, k_41306, cy_41308}, 2));
{ double i_41326 = 0.0;
for (; (i_41326 <= N8_41315); (i_41326 = (i_41326 + 1.0))) {
{
double u_41327 = (((i_41326 / N8_41315) * 2.0) - 1.0);
(void)({ const Value t78079 = top3_41317; ({ const Value t78080[] = {listed({add(mid5_41309, Value(((u_41327 * half6_41316) * (1.0 - (0.1 * num(f3_41311)))))), Value(({ double t78083 = (y02_41314 + ((up6_41313 * (1.0 - ((0.55 * u_41327) * u_41327))) * (0.82 + (0.3 * num(({ const Value t78081[] = {Value(({ double t78082 = i_41326; (t78082 + (num(element(s2_41312, 5.0)) * 50.0)); }))}; call(G.rand_4726, undefined, t78081, uint32_t(1)); })))))); (t78083 + (((num(element(s2_41312, 0.0)) * u_41327) * 5.0) * num(f3_41311))); }))})}; invoke(t78079, NM(2), SITE(48396), t78080, uint32_t(1)); }); });
}
} }
Value fold2_41321 = ({ const Value t78084 = top3_41317; ({ const Value t78085[] = {Value(function(w5077, "", 2, {mid5_41309, s2_41312, Value(y02_41314)}, 2))}; invoke(t78084, NM(16), SITE(48397), t78085, uint32_t(1)); }); });
(void)({ const Value t78086 = TX(91); set(x_41304, NM(177), t78086, SITE(48398)); t78086; });
{ double i_41331 = 0.0;
for (; (i_41331 < N8_41315); (i_41331 = (i_41331 + 1.0))) {
{
Value n3_41333 = ({ const Value t78088[] = {Value(({ double t78089 = (i_41331 * 7.0); (t78089 + (num(element(s2_41312, 5.0)) * 20.0)); }))}; call(G.rand_4726, undefined, t78088, uint32_t(1)); });
(void)({ Value t78090 = listed({element(top3_41317, i_41331), element(top3_41317, (i_41331 + 1.0)), element(fold2_41321, (i_41331 + 1.0)), element(fold2_41321, i_41331)}); f5078(t78090, (0.62 + (0.34 * num(n3_41333))), x_41304, P15_41319, light5_41310, c2_41318); });
(void)({ Value t78092 = listed({element(fold2_41321, i_41331), element(fold2_41321, (i_41331 + 1.0)), listed({element(element(top3_41317, (i_41331 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top3_41317, i_41331), 0.0), Value((-40.0))})}); f5078(t78092, (0.34 + (0.22 * num(({ const Value t78091[] = {Value(((i_41331 * 11.0) + 3.0))}; call(G.rand_4726, undefined, t78091, uint32_t(1)); })))), x_41304, P15_41319, light5_41310, c2_41318); });
}
} }
(void)({ const Value t78093 = TX(2705); set(x_41304, NM(179), t78093, SITE(48399)); t78093; });
(void)({ const double t78094 = Jmax(1.0, (0.28 * num(k_41306))); set(x_41304, NM(183), Value(t78094), SITE(48400)); t78094; });
(void)({ const Value t78095 = x_41304; invoke(t78095, NM(180), SITE(48401), nullptr, uint32_t(0)); });
(void)({ const Value t78096 = top3_41317; ({ const Value t78097[] = {Value(function(w5080, "", 2, {x_41304, P15_41319}, 2))}; invoke(t78096, NM(21), SITE(48402), t78097, uint32_t(1)); }); });
(void)({ const Value t78098 = x_41304; invoke(t78098, NM(184), SITE(48403), nullptr, uint32_t(0)); });
(void)({ const double t78099 = Jmax(0.8, (0.18 * num(k_41306))); set(x_41304, NM(183), Value(t78099), SITE(48404)); t78099; });
(void)({ const Value t78100 = x_41304; invoke(t78100, NM(180), SITE(48405), nullptr, uint32_t(0)); });
(void)({ const Value t78101 = fold2_41321; ({ const Value t78102[] = {Value(function(w5081, "", 2, {x_41304, P15_41319}, 2))}; invoke(t78101, NM(21), SITE(48406), t78102, uint32_t(1)); }); });
{ double i_41342 = 1.0;
for (; (i_41342 < N8_41315); (i_41342 = (i_41342 + 1.0))) {
if (truthy(Jmod(i_41342, 2.0))) {
{
(void)({ const Value t78104 = x_41304; ({ Arr* t78105 = array(1); spread(t78105, ({ Arr* t78106 = array(1); spread(t78106, element(top3_41317, i_41342)); const Value t78106r = call(P15_41319, undefined, t78106->a, uint32_t(t78106->n)); keep(t78106); t78106r; })); const Value t78105r = invoke(t78104, NM(187), SITE(48407), t78105->a, uint32_t(t78105->n)); keep(t78105); t78105r; }); });
(void)({ const Value t78107 = x_41304; ({ Arr* t78108 = array(1); spread(t78108, ({ Arr* t78109 = array(1); spread(t78109, element(fold2_41321, i_41342)); const Value t78109r = call(P15_41319, undefined, t78109->a, uint32_t(t78109->n)); keep(t78109); t78109r; })); const Value t78108r = invoke(t78107, NM(186), SITE(48408), t78108->a, uint32_t(t78108->n)); keep(t78108); t78108r; }); });
}
}
} }
(void)({ const Value t78110 = x_41304; invoke(t78110, NM(184), SITE(48409), nullptr, uint32_t(0)); });
(void)({ const Value t78112 = ({ const Value t78111[] = {f5075(1.25, light5_41310, c2_41318), Value(0.8)}; call(G.css8_4731, undefined, t78111, uint32_t(2)); }); set(x_41304, NM(179), t78112, SITE(48410)); t78112; });
(void)({ const double t78113 = Jmax(0.7, (0.16 * num(k_41306))); set(x_41304, NM(183), Value(t78113), SITE(48411)); t78113; });
(void)({ const Value t78114 = x_41304; invoke(t78114, NM(180), SITE(48412), nullptr, uint32_t(0)); });
(void)({ const Value t78115 = top3_41317; ({ const Value t78116[] = {Value(function(w5082, "", 2, {x_41304, P15_41319}, 2))}; invoke(t78115, NM(21), SITE(48413), t78116, uint32_t(1)); }); });
(void)({ const Value t78117 = x_41304; invoke(t78117, NM(184), SITE(48414), nullptr, uint32_t(0)); });
return undefined;
}
// untilStop 149034
Value f5133(Value ghost2_41604, Value finish2_41605, Value end_41606) { 
Value n3_41607 = ({ const Value t78712 = ghost2_41604; ({ const Value t78713[] = {Value(function(w5134, "", 1, {finish2_41605}, 2))}; invoke(t78712, NM(471), SITE(48774), t78713, uint32_t(1)); }); });
if (less(n3_41607, Value(0.0), 0)) {
(void)(n3_41607 = Value((num(lengthOf(ghost2_41604, SITE(48775))) - 1.0)));
}
Value pos_41608 = ({ const Value t78714 = ghost2_41604; ({ const Value t78715[] = {Value(0.0), add(n3_41607, Value(1.0))}; invoke(t78714, NM(232), SITE(48776), t78715, uint32_t(2)); }); });
Value p_41609 = element(pos_41608, n3_41607); double v_41610 = (({ Value t78716 = element(pos_41608, n3_41607); (num(t78716) - num(element(pos_41608, Jmax(0.0, (num(n3_41607) - 1.0))))); }) * 10.0);
double dec_41611 = Jmax(6.9, ({ double t78719 = ({ double t78717 = v_41610; (t78717 * v_41610); }); (t78719 / (2.0 * Jmax(5.0, ({ double t78718 = (num(end_41606) - 12.0); (t78718 - num(p_41609)); })))); }));
while (((v_41610 > 0.0) && less(lengthOf(pos_41608, SITE(48777)), Value(2400.0), 0))) {
{
(void)(v_41610 = Jmax(0.0, (v_41610 - (dec_41611 * 0.1))));
(void)(p_41609 = ({ Value t78720 = p_41609; add(t78720, Value((v_41610 * 0.1))); }));
(void)({ const Value t78721 = pos_41608; ({ const Value t78722[] = {p_41609}; invoke(t78721, NM(2), SITE(48778), t78722, uint32_t(1)); }); });
}
}
return pos_41608;
}
// over23 158627
Value f5177(Value s2_41903, Value k_41904) { 
(void)({ const Value t79128 = ({ const Value t79127 = get(s2_41903, NM(2006), SITE(49158)); Value t79126 = get(t79127, NM(2011), SITE(49156)); if (!truthy(t79126)) { t79126 = Value(array()); set(t79127, NM(2011), t79126, SITE(49157)); } t79126; }); ({ const Value t79129[] = {k_41904}; invoke(t79128, NM(2), SITE(49159), t79129, uint32_t(1)); }); });
(void)({ const Value t79130 = null; set(get(s2_41903, NM(2006), SITE(49160)), NM(2009), t79130, SITE(49161)); t79130; });
return undefined;
}
// week2 159880
Value f5295(Value s2_42252, Box* begin4_42206, Box* ctx_42198, Value D10_42196, Box* CATCH_42201, Box* SPARE_42203, Box* TELL_42202, Box* FIXED_42204, Box* n3_42197) { 
(void)f5291(s2_42252, CATCH_42201, D10_42196, SPARE_42203, TELL_42202, FIXED_42204);
Value x_42253 = f5308(s2_42252, n3_42197, D10_42196);
if (truthy(({ const Value t80078 = ({ const bool t80077 = (less(get(x_42253, NM(146), SITE(50099)), Value(8.0), 3) && less(get(x_42253, NM(146), SITE(50100)), Value(18.0), 0)); !t80077 ? Value(t80077) : get(get(x_42253, NM(202), SITE(50101)), NM(75), SITE(50102)); }); !truthy(t80078) ? t80078 : Value(!truthy(get(get(x_42253, NM(202), SITE(50103)), NM(1021), SITE(50104)))); }))) {
{
(void)({ const double t80079 = 1.0; set(get(x_42253, NM(202), SITE(50105)), NM(1021), Value(t80079), SITE(50106)); t80079; });
(void)({ const Value t80080 = D10_42196; ({ const Value t80081[] = {s2_42252, TX(3056)}; invoke(t80080, NM(507), SITE(50107), t80081, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5295(const Call& c) { (void)c; Box* begin4_42206 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42196 = c.fn->held_()[2]; Box* CATCH_42201 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE_42203 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_42202 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_42204 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f5295(c[0], begin4_42206, ctx_42198, D10_42196, CATCH_42201, SPARE_42203, TELL_42202, FIXED_42204, n3_42197)); }
// grudgeOffers 160811
Value f5409(Value s2_42630) { Globals& G = *now_; 
Value car3_42631 = element(({ const Value t81246 = ({ const Value t81244 = get(s2_42630, NM(1431), SITE(51109)); ({ const Value t81245[] = {Value(function(w5410, "", 1, {s2_42630}, 2))}; invoke(t81244, NM(53), SITE(51110), t81245, uint32_t(1)); }); }); ({ const Value t81247[] = {Value(function(w5411, "", 2, {}, 2))}; invoke(t81246, NM(68), SITE(51111), t81247, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_42631)) {
return Value(array());
}
Value now4_42632 = ({ const Value t81248[] = {s2_42630}; call(G.stamp2_5173, undefined, t81248, uint32_t(1)); }); Value out10_42633 = Value(array());
for (Walk t81249(({ const Value t81250[] = {s2_42630, ({ const Value t81251 = global(NM(51), SITE(51112)); ({ const Value t81252[] = {G.RIVALS_5123}; invoke(t81251, NM(469), SITE(51113), t81252, uint32_t(1)); }); })}; call(G.shuffle_5067, undefined, t81250, uint32_t(2)); })); t81249.next();) { Value id_42637 = t81249.now();
{
Value r_42638 = element(G.RIVALS_5123, id_42637); Value m3_42639 = element(get(s2_42630, NM(2029), SITE(51114)), id_42637);
if ((((less(lengthOf(out10_42633, SITE(51115)), Value(2.0), 3) || less(get(m3_42639, NM(581), SITE(51116)), now4_42632, 1)) || less(get(m3_42639, NM(2097), SITE(51117)), Value(50.0), 0)) || less(get(m3_42639, NM(2122), SITE(51118)), now4_42632, 1))) {
continue;
}
double theirs_42640 = ({ Value t81254 = element(get(({ Value t81253 = G.T4_5075; element(t81253, get(r_42638, NM(141), SITE(51119))); }), NM(1938), SITE(51120)), 0.0); (num(t81254) * num(get(r_42638, NM(706), SITE(51121)))); }); double mine5_42641 = f5343(car3_42631, Value(0.0), undefined); double gap3_42642 = (theirs_42640 - mine5_42641);
if (((std::fabs(gap3_42642) > 1.6) && ({ Value t81255 = get(r_42638, NM(141), SITE(51122)); !equal(t81255, get(car3_42631, NM(141), SITE(51123))); }))) {
continue;
}
if (!truthy(({ const Value t81256[] = {s2_42630, Value(({ double t81259 = ({ double t81257 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_42639, NM(2120), SITE(51124)))))); (t81257 + (num(get(s2_42630, NM(65), SITE(51125))) / 500.0)); }); (t81259 + (((num(now4_42632) - num(({ const Value t81258 = get(get(s2_42630, NM(2006), SITE(51126)), NM(709), SITE(51127)); truthy(t81258) ? t81258 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_5066, undefined, t81256, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t81260 = out10_42633; ({ const Value t81261[] = {f5408(s2_42630, id_42637, car3_42631)}; invoke(t81260, NM(2), SITE(51128), t81261, uint32_t(1)); }); });
}
}
return out10_42633;
}
// function 162106
Value w5461(const Call& c) { (void)c;     Value __42814 = c[0]; Value k3_42815 = c[1]; 
return k3_42815;
}
// wearRun 162338
Value f5483(Value s2_42900, Value e_42901, Value car3_42902, Value res_42903, Value start3_42904, Value notes_42905) { Globals& G = *now_; 
Value c2_42906 = ({ const Value t82319 = ({ Value t82318 = G.CARS4_5070; element(t82318, get(car3_42902, NM(141), SITE(52231))); }); truthy(t82319) ? t82319 : made(SHAPE(854), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_42907 = ({ double t82328 = ({ double t82327 = ({ double t82325 = Jpow(({ Value t82323 = ({ Value t82321 = get(({ Value t82320 = G.T4_5075; element(t82320, get(car3_42902, NM(141), SITE(52232))); }), NM(1938), SITE(52233)); element(t82321, get(e_42901, NM(1374), SITE(52234))); }); (num(t82323) / num(element(get(({ Value t82322 = G.T4_5075; element(t82322, get(car3_42902, NM(141), SITE(52235))); }), NM(1938), SITE(52236)), 2.0))); }), 0.7); (t82325 * num(({ Value t82324 = G.LEVELWEAR_5110; element(t82324, get(s2_42900, NM(449), SITE(52237))); }))); }); (t82327 * num(({ const Value t82326[] = {car3_42902}; call(G.spare3_5195, undefined, t82326, uint32_t(1)); }))); }); (t82328 * (truthy(get(e_42901, NM(2126), SITE(52238))) ? 0.8 : 1.0)); }); Value ty_42908 = ({ Value t82329 = G.TYRES2_5089; element(t82329, get(get(car3_42902, NM(1755), SITE(52239)), NM(57), SITE(52240))); }); Value out10_42910 = made(SHAPE(855), {Value(false), TX(2)}); double newEng_42911 = (less(get(car3_42902, NM(1538), SITE(52241)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_42912 = f5484(TX(1441), get(res_42903, NM(1917), SITE(52242)), start3_42904); double dB_42913 = f5484(TX(2800), get(res_42903, NM(1924), SITE(52243)), start3_42904); double dT_42914 = f5484(TX(3165), get(res_42903, NM(1755), SITE(52244)), start3_42904);
(void)({ const double t82339 = Jmax(0.0, ({ double t82338 = (num(get(car3_42902, NM(1917), SITE(52245))) - dE_42912); (t82338 - ({ double t82337 = (({ double t82335 = ({ double t82333 = ({ double t82331 = (num(get(c2_42906, NM(156), SITE(52246))) * k_42907); (t82331 * num(({ const Value t82330[] = {car3_42902, TX(2823)}; call(G.wearOf_5142, undefined, t82330, uint32_t(2)); }))); }); (t82333 * num(({ const Value t82332[] = {car3_42902}; call(G.mixWear_5155, undefined, t82332, uint32_t(1)); }))); }); (t82335 * num(({ const Value t82334 = get(car3_42902, NM(2000), SITE(52247)); truthy(t82334) ? t82334 : Value(1.0); }))); }) * newEng_42911); (t82337 * (truthy(({ const Value t82336 = get(e_42901, NM(1361), SITE(52248)); !truthy(t82336) ? t82336 : Value(!truthy(get(e_42901, NM(2189), SITE(52249)))); })) ? 1.5 : 1.0)); })); })); set(car3_42902, NM(1917), Value(t82339), SITE(52250)); t82339; });
(void)({ const double t82343 = Jmax(0.0, ({ double t82342 = (num(get(car3_42902, NM(1924), SITE(52251))) - dB_42913); (t82342 - ({ double t82341 = ((0.38 * k_42907) * num(get(ty_42908, NM(2216), SITE(52252)))); (t82341 * num(({ const Value t82340[] = {car3_42902, TX(60)}; call(G.wearOf_5142, undefined, t82340, uint32_t(2)); }))); })); })); set(car3_42902, NM(1924), Value(t82343), SITE(52253)); t82343; });
(void)({ const double t82345 = Jmax(0.0, ({ Value t82344 = get(car3_42902, NM(1999), SITE(52254)); (num(t82344) - ((0.85 * k_42907) * num(get(ty_42908, NM(2216), SITE(52255))))); })); set(car3_42902, NM(1999), Value(t82345), SITE(52256)); t82345; });
if (truthy(get(c2_42906, NM(1998), SITE(52257)))) {
(void)({ const double t82346 = Jmax(0.0, (num(get(car3_42902, NM(2001), SITE(52258))) - (0.35 * k_42907))); set(car3_42902, NM(2001), Value(t82346), SITE(52259)); t82346; });
}
if (truthy(get(res_42903, NM(2001), SITE(52260)))) {
(void)({ const double t82347 = 0.0; set(car3_42902, NM(2001), Value(t82347), SITE(52261)); t82347; });
}
(void)({ Value t82350 = get(car3_42902, NM(1755), SITE(52266)); ({ const double t82349 = (truthy(get(res_42903, NM(2149), SITE(52265))) ? 0.0 : Jmax(0.0, ({ Value t82348 = get(get(car3_42902, NM(1755), SITE(52262)), NM(12), SITE(52263)); (num(t82348) - Jmax((dT_42914 * 0.5), (100.0 / num(get(ty_42908, NM(1015), SITE(52264)))))); }))); set(t82350, NM(12), Value(t82349), SITE(52267)); t82349; }); });
if (less(get(res_42903, NM(2129), SITE(52268)), Value(0.0), 1)) {
{
(void)({ const double t82354 = Jmax(0.0, num(({ const Value t82351[] = {Value(({ Value t82353 = ({ const Value t82352 = get(car3_42902, NM(832), SITE(52269)); truthy(t82352) ? t82352 : Value(0.0); }); (num(t82353) - (num(get(res_42903, NM(2129), SITE(52270))) / 0.3)); }))}; call(G.r2_5056, undefined, t82351, uint32_t(1)); }))); set(car3_42902, NM(832), Value(t82354), SITE(52271)); t82354; });
(void)({ const bool t82355 = true; set(e_42901, NM(2217), Value(t82355), SITE(52272)); t82355; });
}
}
if (less(get(car3_42902, NM(1538), SITE(52273)), Value(800.0), 0)) {
(void)({ const bool t82356 = true; set(car3_42902, NM(2218), Value(t82356), SITE(52274)); t82356; });
}
if (((dE_42912 > 4.0) && !truthy(get(car3_42902, NM(2009), SITE(52275))))) {
{
(void)({ const Value t82357 = notes_42905; ({ const Value t82358[] = {TX(3416)}; invoke(t82357, NM(2), SITE(52276), t82358, uint32_t(1)); }); });
}
}
if (((dB_42913 > 4.0) && !truthy(get(car3_42902, NM(2009), SITE(52277))))) {
(void)({ const Value t82359 = notes_42905; ({ const Value t82360[] = {TX(3417)}; invoke(t82359, NM(2), SITE(52278), t82360, uint32_t(1)); }); });
}
if (truthy(({ const bool t82362 = (less(get(car3_42902, NM(1917), SITE(52279)), Value(0.0), 1) && less(get(car3_42902, NM(1917), SITE(52280)), Value(22.0), 0)); !t82362 ? Value(t82362) : ({ const Value t82361[] = {s2_42900, Value(((22.0 - num(get(car3_42902, NM(1917), SITE(52281)))) / 130.0))}; call(G.hit_5066, undefined, t82361, uint32_t(2)); }); }))) {
(void)({ const double t82363 = 0.0; set(car3_42902, NM(1917), Value(t82363), SITE(52282)); t82363; });
}
if (truthy(get(car3_42902, NM(2009), SITE(52283)))) {
{
Value t_42917 = ({ const Value t82364 = G.W8_5325; ({ const Value t82365[] = {s2_42900, car3_42902, TX(39)}; invoke(t82364, NM(1984), SITE(52284), t82365, uint32_t(3)); }); });
(void)({ const Value t82369 = glue({TX(3391), ({ const Value t82368 = get(({ Value t82366 = G.DOOMED_123; element(t82366, get(car3_42902, NM(2009), SITE(52285))); }), NM(1849), SITE(52286)); truthy(t82368) ? t82368 : get(({ Value t82367 = G.DOOMED_123; element(t82367, get(car3_42902, NM(2009), SITE(52287))); }), NM(533), SITE(52288)); }), TX(3418)}); set(out10_42910, NM(2210), t82369, SITE(52289)); t82369; });
(void)({ const bool t82370 = true; set(out10_42910, NM(1050), Value(t82370), SITE(52290)); t82370; });
(void)({ const Value t82371 = notes_42905; ({ const Value t82372[] = {t_42917}; invoke(t82371, NM(2), SITE(52291), t82372, uint32_t(1)); }); });
return out10_42910;
}
}
{
Value t_42918 = ({ const Value t82373 = G.W8_5325; ({ const Value t82374[] = {s2_42900, car3_42902}; invoke(t82373, NM(709), SITE(52292), t82374, uint32_t(2)); }); });
if (truthy(t_42918)) {
(void)({ const Value t82375 = notes_42905; ({ const Value t82376[] = {t_42918}; invoke(t82375, NM(2), SITE(52293), t82376, uint32_t(1)); }); });
}
}
for (Walk t82377(listed({listed({TX(1441), TX(1441), listed({TX(3419), TX(3420), TX(3421)})}), listed({TX(2800), TX(2800), listed({TX(3422), TX(3423)})}), listed({TX(2801), TX(2801), listed({TX(3424), TX(3425)})})})); t82377.next();) { const Value t82378 = listOf(t82377.now()); Value f3_42919 = element(t82378, 0.0); Value name_42920 = element(t82378, 1.0); Value what_42921 = element(t82378, 2.0);
if ((less(element(car3_42902, f3_42919), Value(0.0), 2) && !truthy(get(out10_42910, NM(2210), SITE(52294))))) {
{
(void)({ const Value t82379 = glue({TX(3391), name_42920, TX(3418)}); set(out10_42910, NM(2210), t82379, SITE(52295)); t82379; });
(void)({ const bool t82380 = true; set(out10_42910, NM(1050), Value(t82380), SITE(52296)); t82380; });
(void)({ const Value t82381 = notes_42905; ({ const Value t82382[] = {({ const Value t82383[] = {s2_42900, add(TX(3426), f3_42919), what_42921}; call(G.say3_5068, undefined, t82383, uint32_t(3)); })}; invoke(t82381, NM(2), SITE(52297), t82382, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_42902, NM(1917), SITE(52298)), Value(0.0), 1) && less(get(car3_42902, NM(1917), SITE(52299)), Value(15.0), 0)) && !truthy(get(car3_42902, NM(1444), SITE(52300))))) {
{
(void)({ const bool t82384 = true; set(car3_42902, NM(1444), Value(t82384), SITE(52301)); t82384; });
(void)({ const Value t82385 = notes_42905; ({ const Value t82386[] = {TX(3427)}; invoke(t82385, NM(2), SITE(52302), t82386, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t82388 = ({ const bool t82387 = less(get(car3_42902, NM(2001), SITE(52303)), Value(0.0), 2); !t82387 ? Value(t82387) : get(c2_42906, NM(1998), SITE(52304)); }); !truthy(t82388) ? t82388 : Value(!truthy(get(car3_42902, NM(2219), SITE(52305)))); }))) {
{
(void)({ const bool t82389 = true; set(car3_42902, NM(2219), Value(t82389), SITE(52306)); t82389; });
(void)({ const Value t82390 = notes_42905; ({ const Value t82391[] = {TX(3428)}; invoke(t82390, NM(2), SITE(52307), t82391, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t82392 = get(c2_42906, NM(1998), SITE(52308)); !truthy(t82392) ? t82392 : Value(less(get(car3_42902, NM(2001), SITE(52309)), Value(0.0), 1)); }))) {
(void)({ const bool t82393 = false; set(car3_42902, NM(2219), Value(t82393), SITE(52310)); t82393; });
}
if (less(get(car3_42902, NM(1917), SITE(52311)), Value(30.0), 1)) {
(void)({ const bool t82394 = false; set(car3_42902, NM(1444), Value(t82394), SITE(52312)); t82394; });
}
if (less(get(res_42903, NM(2060), SITE(52313)), Value(0.0), 1)) {
{
(void)({ const bool t82395 = true; set(out10_42910, NM(1050), Value(t82395), SITE(52314)); t82395; });
Value l_42922 = Value(array());
(void)f5486(s2_42900, e_42901, car3_42902, num(get(res_42903, NM(2060), SITE(52315))), l_42922, out10_42910);
if (truthy(get(out10_42910, NM(2209), SITE(52316)))) {
(void)({ const double t82396 = 0.0; set(notes_42905, NM(55), Value(t82396), SITE(52317)); t82396; });
}
(void)({ const Value t82397 = l_42922; ({ const Value t82398[] = {glue({TX(3429), Value(Jround(num(get(res_42903, NM(2060), SITE(52318))))), TX(3430)})}; invoke(t82397, NM(1116), SITE(52319), t82398, uint32_t(1)); }); });
(void)({ const Value t82401 = made(SHAPE(856), {Value(Jround(num(get(res_42903, NM(2060), SITE(52320))))), Value(!!truthy(get(out10_42910, NM(2210), SITE(52321)))), ({ const Value t82399 = l_42922; ({ const Value t82400[] = {TX(231)}; invoke(t82399, NM(17), SITE(52322), t82400, uint32_t(1)); }); })}); set(e_42901, NM(2060), t82401, SITE(52323)); t82401; });
(void)({ const Value t82402 = notes_42905; ({ Arr* t82403 = array(1); spread(t82403, l_42922); const Value t82403r = invoke(t82402, NM(1116), SITE(52324), t82403->a, uint32_t(t82403->n)); keep(t82403); t82403r; }); });
}
}
return out10_42910;
}
// function 162629
Value w5501(const Call& c) { (void)c;     Value x_42998 = c[0]; 
return ({ const Value t82821 = regex(TX(3572), ""); ({ const Value t82822[] = {x_42998}; invoke(t82821, NM(231), SITE(52755), t82822, uint32_t(1)); }); });
}
// function 163922
Value w5603(const Call& c) { (void)c;     Value p2_43375 = c[0]; 
(void)({ const Value t84001 = p2_43375; ({ const Value t84002[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3891), Value(0.05)}; invoke(t84001, NM(285), SITE(53718), t84002, uint32_t(3)); }); });
(void)({ const Value t84003 = p2_43375; ({ const Value t84004[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3892), Value(1.0), Value(0.05)}; invoke(t84003, NM(158), SITE(53719), t84004, uint32_t(7)); }); });
return undefined;
}
// hang2 163952
Value f5606(Value id_43381, Value f3_43382, Value o_43383, Value p_43352, Value X_43347, Value B13_43351, Value k_43346, Value P15_43344) { if (missing(o_43383)) o_43383 = Value(object()); 
Value q2_43384 = f5605(id_43381, P15_43344);
if (truthy(q2_43384)) {
(void)({ const Value t84014 = p_43352; ({ const Value t84015[] = {({ const Value t84016[] = {get(q2_43384, NM(7), SITE(53725))}; call(X_43347, undefined, t84016, uint32_t(1)); }), Value((num(B13_43351) - (num(get(q2_43384, NM(8), SITE(53726))) * num(k_43346)))), f3_43382, o_43383}; invoke(t84014, NM(54), SITE(53727), t84015, uint32_t(4)); }); });
}
return undefined;
}
// function 163982
Value w5620(const Call& c) { (void)c;     Value p2_43404 = c[0]; 
return ({ const Value t84051 = p2_43404; ({ const Value t84052[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3905)}; invoke(t84051, NM(158), SITE(53751), t84052, uint32_t(5)); }); });
}
// function 164558
Value w5670(const Call& c) { (void)c;   const Value s2_43548 = c.fn->held_()[0];  Value p2_43564 = c[0]; 
(void)({ const Value t84396 = p2_43564; ({ const Value t84397[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2699), Value(1.0), Value(0.02)}; invoke(t84396, NM(158), SITE(53999), t84397, uint32_t(7)); }); });
(void)({ const Value t84398 = p2_43564; ({ const Value t84399[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3979), Value(1.0), Value(0.02)}; invoke(t84398, NM(158), SITE(54000), t84399, uint32_t(7)); }); });
(void)({ const Value t84400 = p2_43564; ({ const Value t84401[] = {TX(3980), Value(0.31), Value(0.335), Value(0.066), TX(383)}; invoke(t84400, NM(153), SITE(54001), t84401, uint32_t(5)); }); });
(void)({ const Value t84402 = p2_43564; ({ const Value t84403[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2702), Value(1.0), Value(0.01)}; invoke(t84402, NM(158), SITE(54002), t84403, uint32_t(7)); }); });
(void)({ const Value t84404 = p2_43564; ({ const Value t84405[] = {Value(toStr(({ const Value t84406 = get(s2_43548, NM(1898), SITE(54003)); !t84406.none() ? t84406 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3981)}; invoke(t84404, NM(153), SITE(54004), t84405, uint32_t(5)); }); });
return undefined;
}
// function 164919
Value w5698(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_43654 = c.fn->held_()[0]; const Value t_43661 = c.fn->held_()[1]; const double run9_43662 = num(c.fn->held_()[2]); const Value y02_43657 = c.fn->held_()[3];  Value p_43666 = c[0]; 
(void)({ const Value t84591 = p_43666; ({ const Value t84592[] = {Value((num(ex_43654) - 0.23)), Value(0.0), Value(function(w5699, "", 1, {t_43661}, 2))}; invoke(t84591, NM(458), SITE(54116), t84592, uint32_t(3)); }); });
if ((run9_43662 > 0.03)) {
(void)({ const Value t84593 = p_43666; ({ const Value t84594[] = {listed({listed({ex_43654, y02_43657}), listed({add(ex_43654, Value((0.005 * std::sin((num(t_43661) * 23.0))))), ({ const Value t84595[] = {y02_43657, Value(0.1), ({ const Value t84596[] = {t_43661, Value(0.6), Value(0.8)}; call(G.S16_5390, undefined, t84596, uint32_t(3)); })}; call(G.mix21_5387, undefined, t84595, uint32_t(3)); })})}), TX(4005), Value((0.008 + (0.016 * run9_43662)))}; invoke(t84593, NM(204), SITE(54117), t84594, uint32_t(3)); }); });
}
return undefined;
}
// function 168338
Value w5979(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44549 = c.fn->held_()[0]; const double t1_44544 = num(c.fn->held_()[1]); const Value G17_44541 = c.fn->held_()[2]; const Value f3_44546 = c.fn->held_()[3];  Value p_44560 = c[0]; 
double j_44561 = (0.012 * std::sin((num(t_44549) * 34.0)));
if (less(t_44549, Value(t1_44544), 1)) {
{
for (Walk t87159(listed({listed({add(get(G17_44541, NM(716), SITE(55461)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G17_44541, NM(716), SITE(55462))) - 0.1)), Value(0.015)}), listed({add(get(f3_44546, NM(7), SITE(55463)), Value(0.5)), Value(0.018)})})); t87159.next();) { const Value t87160 = listOf(t87159.now()); Value q2_44562 = element(t87160, 0.0); Value b_44563 = element(t87160, 1.0);
(void)({ const Value t87161 = p_44560; ({ const Value t87162[] = {listed({listed({q2_44562, Value(0.0)}), listed({add(q2_44562, Value(0.06)), Value(0.0)}), listed({add(q2_44562, Value(0.04)), Value((num(b_44563) * 2.0))})}), TX(1711), G.INK14_5542, Value(0.006)}; invoke(t87161, NM(254), SITE(55464), t87162, uint32_t(4)); }); });
}
(void)({ const Value t87163 = p_44560; ({ const Value t87164[] = {Value((({ Value t87165 = get(f3_44546, NM(7), SITE(55465)); (num(t87165) - num(get(f3_44546, NM(158), SITE(55466)))); }) - 0.1)), Value(0.03), Value(function(w5980, "", 1, {}, 2))}; invoke(t87163, NM(458), SITE(55467), t87164, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t87166[] = {t_44549, Value(1.0), Value(12.4)}; call(G.on6_5544, undefined, t87166, uint32_t(3)); }))) {
(void)({ const Value t87167 = p_44560; ({ const Value t87168[] = {Value((num(get(G17_44541, NM(716), SITE(55468))) - 0.5)), add(get(G17_44541, NM(2257), SITE(55469)), Value(0.02)), Value(function(w5981, "", 1, {Value(j_44561)}, 2))}; invoke(t87167, NM(458), SITE(55470), t87168, uint32_t(3)); }); });
}
return undefined;
}
// weeks3 169963
Value f6222(Value room8_45426, Value q2_45427) { Globals& G = *now_; 
Value w_45428 = ({ const Value t88665 = get(q2_45427, NM(1981), SITE(56427)); truthy(t88665) ? t88665 : Value(1.0); }); Value s2_45429 = ({ const Value t88666 = get(q2_45427, NM(1379), SITE(56428)); truthy(t88666) ? t88666 : w_45428; }); Value L3_45430 = ({ const Value t88667[] = {Value(((num(w_45428) - 1.0) / 19.0))}; call(G.clamp43_5624, undefined, t88667, uint32_t(1)); });
if (truthy(element(G.OWN9_5582, room8_45426))) {
return ({ const Value t88673 = ({ Value t88669; t88669 = ({ const Value t88670 = element(G.OWN9_5582, room8_45426); const Value t88671 = get(t88670, NM(2041), SITE(56429)); if (t88671.none()) goto L88668; ({ const Value t88672[] = {q2_45427, s2_45429, L3_45430}; call(t88671, t88670, t88672, uint32_t(3)); }); }); L88668: t88669; }); truthy(t88673) ? t88673 : Value(object()); });
}
if (equal(room8_45426, TX(2956))) {
return made(SHAPE(1038), {Value(Jmod(num(add(({ const Value t88674[] = {w_45428}; call(G.monthOf_5024, undefined, t88674, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_45429), 9.0)), ({ Value t88675 = listed({TX(3906), TX(4602), TX(4603), TX(4604), TX(4605)}); element(t88675, Jmod(num(s2_45429), 5.0)); }), Value((((3.0 - Jmod(num(s2_45429), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_45429), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t88676[] = {Value((num(s2_45429) / 14.0))}; call(G.clamp43_5624, undefined, t88676, uint32_t(1)); })}), ((Jmod(num(s2_45429), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_45429), 6.0) == 3.0) ? TX(2815) : Value(true))), Value((Jmod(num(s2_45429), 6.0) == 4.0)), Value((Jmod(num(s2_45429), 4.0) == 3.0)), ((Jmod(num(s2_45429), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_45429), 40.0) < 6.0) ? made(SHAPE(1039), {Value(0.0), Value(1.0)}) : made(SHAPE(1040), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_45429), 20.0) == 19.0) ? TX(3887) : TX(4606))});
}
return made(SHAPE(1041), {Value((7.0 + std::floor((num(s2_45429) * 1.6)))), ({ const Value t88677[] = {add(Value(0.05), L3_45430)}; call(G.clamp43_5624, undefined, t88677, uint32_t(1)); }), ({ const Value t88678[] = {Value((0.15 + (num(L3_45430) * 0.85)))}; call(G.clamp43_5624, undefined, t88678, uint32_t(1)); })});
}
// function 171767
Value w6264(const Call& c) { (void)c;   const Value G17_45647 = c.fn->held_()[0]; const Value d_45645 = c.fn->held_()[1]; const Value t_45660 = c.fn->held_()[2];  Value p2_45669 = c[0]; 
return f6240(p2_45669, G17_45647, get(d_45645, NM(265), SITE(56773)), t_45660);
}
// function 171816
Value w6280(const Call& c) { (void)c;   const Value n3_45704 = c.fn->held_()[0];  Value c2_45717 = c[0]; 
return Value(!truthy(({ const Value t89236 = get(n3_45704, NM(1431), SITE(56873)); ({ const Value t89237[] = {Value(function(w6281, "", 1, {c2_45717}, 2))}; invoke(t89236, NM(56), SITE(56874), t89237, uint32_t(1)); }); })));
}
// function 171818
Value w6282(const Call& c) { (void)c;     Value q2_45720 = c[0]; 
return get(q2_45720, NM(153), SITE(56877));
}
// function 171852
Value w6286(const Call& c) { Globals& G = *now_; (void)c;   const Value d_45722 = c.fn->held_()[0];  Value l_45728 = c[0]; 
return ({ const Value t89251 = element(l_45728, 2.0); !truthy(t89251) ? t89251 : Value(!truthy(({ const Value t89250 = get(d_45722, NM(681), SITE(56890)); !truthy(t89250) ? t89250 : Value(({ Value t89249 = element(l_45728, 1.0); equal(t89249, ({ const Value t89248[] = {get(d_45722, NM(446), SITE(56891))}; call(G.HOST_5674, undefined, t89248, uint32_t(1)); })); })); }))); });
}
// function 172229
Value w6332(const Call& c) { (void)c;   const Value f3_45901 = c.fn->held_()[0];  Value c3_45903 = c[0]; 
return Value(({ Value t89506 = get(c3_45903, NM(141), SITE(57096)); equal(t89506, get(get(f3_45901, NM(248), SITE(57097)), NM(141), SITE(57098))); }));
}
// function 176333
Value w6348(const Call& c) { (void)c;   const Value f3_45997 = c.fn->held_()[0]; const Value o_45996 = c.fn->held_()[1]; const Value old3_46001 = c.fn->held_()[2]; const double sway2_46006 = num(c.fn->held_()[3]);  Value p3_46018 = c[0]; 
return ({ const Value t89830 = p3_46018; ({ const Value t89831[] = {Value(0.0), Value(0.0), Value(function(w6349, "", 1, {f3_45997, o_45996}, 2)), Value((({ double t89833 = (-num(({ const Value t89832 = get(o_45996, NM(769), SITE(57363)); truthy(t89832) ? t89832 : Value(0.0); }))); (t89833 - (0.05 * num(old3_46001))); }) + sway2_46006)), Value(0.245), Value(0.245)}; invoke(t89830, NM(458), SITE(57364), t89831, uint32_t(6)); }); });
}
// function 180104
Value w6383(const Call& c) { Globals& G = *now_; (void)c;     const Value t90168 = listOf(c[0]); Value k_46122 = element(t90168, 0.0); Value v_46123 = element(t90168, 1.0); 
return ({ const Value t90169 = G.host3_6020; ({ const Value t90170[] = {TX(2804), made(SHAPE(1096), {k_46122, Value((truthy(({ const Value t90173 = ({ const Value t90171 = G.MUTE_6066; ({ const Value t90172[] = {k_46122}; invoke(t90171, NM(58), SITE(57710), t90172, uint32_t(1)); }); }); !truthy(t90173) ? t90173 : call(G.mutedHere_6067, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_46123)))})}; invoke(t90169, NM(2387), SITE(57711), t90170, uint32_t(2)); }); });
}
// amp 4244
Value w6879(const Call& c) { (void)c;     Value p_48557 = c[0]; Value x_48558 = c[1]; Value y_48559 = c[2]; Value h4_48560 = c[3]; Value c2_48561 = c[4]; Value w_48562 = c[5]; 
double q2_48563 = (num(h4_48560) / 2.0);
(void)({ const Value t97022 = p_48557; ({ const Value t97023[] = {c2_48561, w_48562, Value((num(x_48558) - (q2_48563 * 0.62))), add(y_48559, Value((q2_48563 * 0.85))), x_48558, Value((num(y_48559) - (q2_48563 * 0.85))), add(x_48558, Value((q2_48563 * 0.62))), add(y_48559, Value((q2_48563 * 0.85)))}; invoke(t97022, NM(49), SITE(63255), t97023, uint32_t(8)); }); });
(void)({ const Value t97024 = p_48557; ({ const Value t97025[] = {c2_48561, w_48562, Value((num(x_48558) - (q2_48563 * 0.38))), add(y_48559, Value((q2_48563 * 0.2))), add(x_48558, Value((q2_48563 * 0.38))), add(y_48559, Value((q2_48563 * 0.2)))}; invoke(t97024, NM(49), SITE(63256), t97025, uint32_t(6)); }); });
return undefined;
}
// X 5125
Value w6986(const Call& c) { (void)c;     Value f3_49153 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_49153))));
}
// function 6105
Value w7061(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49578 = c.fn->held_()[0]; const Value S37_49576 = c.fn->held_()[1]; const Value p_49575 = c.fn->held_()[2];  Value i_49580 = c[0]; Value f3_49581 = c[1]; 
if (truthy(({ const Value t99733 = v_49578; ({ const Value t99734[] = {Value((num(f3_49581) * num(get(S37_49576, NM(251), SITE(65018)))))}; invoke(t99733, NM(225), SITE(65019), t99734, uint32_t(1)); }); }))) {
(void)({ const Value t99735 = self; ({ const Value t99736[] = {p_49575, f3_49581, (({ double t99737 = (num(f3_49581) * num(get(S37_49576, NM(251), SITE(65020)))); less(Value(t99737), get(S37_49576, NM(24), SITE(65021)), 3); }) ? TX(5943) : TX(5999))}; invoke(t99735, NM(1639), SITE(65022), t99736, uint32_t(3)); }); });
}
return undefined;
}
// function 7041
Value w7161(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_49999 = c.fn->held_()[0]; const Value x_49977 = c.fn->held_()[1]; const Value lit7_50013 = c.fn->held_()[2];  Value k_50041 = c[0]; Value i_50042 = c[1]; 
(void)({ const double t101114 = (0.62 * num(({ const Value t101113[] = {Value(((1.0 - num(last4_49999)) * 1.6))}; call(G.clamp2_128, undefined, t101113, uint32_t(1)); }))); set(x_49977, NM(30), Value(t101114), SITE(66158)); t101114; });
for (Walk t101115(({ const Value t101116 = element(lit7_50013, i_50042); truthy(t101116) ? t101116 : Value(array()); })); t101115.next();) { Value f3_50043 = t101115.now();
(void)call(f3_50043, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// blend2 8926
Value w7397(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51050 = c[0]; Value b_51051 = c[1]; Value t_51052 = c[2]; 
if ((equal(a2_51050, b_51051) || less(t_51052, Value(0.0), 2))) {
return a2_51050;
}
if (less(t_51052, Value(1.0), 3)) {
return b_51051;
}
Value o_51053 = made(SHAPE(1274), {(less(t_51052, Value(0.5), 0) ? get(a2_51050, NM(50), SITE(68332)) : get(b_51051, NM(50), SITE(68333))), get(a2_51050, NM(50), SITE(68334)), get(b_51051, NM(50), SITE(68335)), t_51052});
for (Walk t103436(G.FIELDS_269); t103436.next();) { Value k_51054 = t103436.now();
(void)({ const Value t103438 = ({ const Value t103437[] = {element(a2_51050, k_51054), element(b_51051, k_51054), t_51052}; call(G.mix3_257, undefined, t103437, uint32_t(3)); }); put(o_51053, k_51054, t103438); t103438; });
}
return o_51053;
}
// farOf 8937
Value w7402(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51062 = c[0]; 
return ({ Value t103454 = ({ Value t103453 = ({ Value t103452 = ({ const Value t103450[] = {q2_51062}; call(G.base_271, undefined, t103450, uint32_t(1)); }); add(t103452, Value(({ double t103451 = G.LANE_264; (t103451 * (num(get(q2_51062, NM(265), SITE(68341))) - 1.0)); }))); }); add(t103453, Value(G.HALF_266)); }); add(t103454, get(q2_51062, NM(363), SITE(68342))); });
}
// pace 9261
Value w7426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_51173 = c[0]; Value dt_51174 = c[1]; 
Value v_51175 = ((less(dt_51174, Value(0.0), 1) && !looseEqual(get(self, NM(2717), SITE(68589)), null)) ? ({ const Value t103766[] = {Value(((num(pos_51173) - num(get(self, NM(2717), SITE(68588)))) / num(dt_51174))), Value((-20.0)), Value(160.0)}; call(G.clamp4_256, undefined, t103766, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t103767 = pos_51173; set(self, NM(2717), t103767, SITE(68590)); t103767; });
(void)({ const Value t103772 = ({ Value t103771 = ({ const Value t103768 = get(self, NM(2124), SITE(68591)); truthy(t103768) ? t103768 : Value(0.0); }); add(t103771, Value(({ double t103770 = (num(v_51175) - num(({ const Value t103769 = get(self, NM(2124), SITE(68592)); truthy(t103769) ? t103769 : Value(0.0); }))); (t103770 * (1.0 - std::exp(((-num(dt_51174)) * 12.0)))); }))); }); set(self, NM(2124), t103772, SITE(68593)); t103772; });
return get(self, NM(2124), SITE(68594));
}
// function 9593
Value w7449(const Call& c) { (void)c;   const Value q2_51481 = c.fn->held_()[0]; const double k_51480 = num(c.fn->held_()[1]);  Value v_51482 = c[0]; Value i_51483 = c[1]; 
double a2_51484 = ((num(element(q2_51481, i_51483)) / 255.0) * 0.8); double b_51485 = ((num(v_51482) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_51484 + ((b_51485 - a2_51484) * k_51480)) + 0.035) / 0.8)));
}
// function 9964
Value w7497(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_51600 = c.fn->held_()[0]; const Value b_51601 = c.fn->held_()[1];  Value i_51602 = c[0]; 
return Value((((equal(get(i_51602, NM(57), SITE(69106)), TX(41)) || equal(get(i_51602, NM(57), SITE(69107)), TX(42))) && ({ Value t104401 = get(i_51602, NM(78), SITE(69108)); less(t104401, Value((num(a2_51600) - G.APART_387)), 1); })) && ({ Value t104402 = get(i_51602, NM(78), SITE(69109)); less(t104402, add(b_51601, Value(G.APART_387)), 0); })));
}
// run2 12642
Value w7633(const Call& c) { (void)c;     Value K_52236 = c[0]; Value P15_52237 = c[1]; Value v_52238 = c[2]; Value ph_52239 = c[3]; Value dir_52240 = c[4]; 
return Value((num(dir_52240) * ({ double t105715 = Jmod(num(add(Value(Jmod(({ double t105714 = (num(get(K_52236, NM(154), SITE(70043))) * num(v_52238)); (t105714 + (num(ph_52239) * num(P15_52237))); }), num(P15_52237))), P15_52237)), num(P15_52237)); (t105715 - (num(P15_52237) / 2.0)); })));
}
// function 12681
Value w7645(const Call& c) { (void)c;     Value q2_52316 = c[0]; 
return Value((truthy(get(q2_52316, NM(1700), SITE(70192))) ? 1.0 : 0.0));
}
// blocks 13479
Value w7709(const Call& c) { Globals& G = *now_; (void)c;     Value K_52636 = c[0]; Value l_52637 = c[1]; Value T5_52638 = c[2]; 
Value p_52639 = element(l_52637, 0.0); Value P15_52640 = f139(K_52636, made(SHAPE(38), {get(p_52639, NM(7), SITE(70589)), get(p_52639, NM(8), SITE(70590)), get(T5_52638, NM(265), SITE(70591)), ({ const Value t106644[] = {K_52636, get(T5_52638, NM(139), SITE(70592))}; call(G.matAt_579, undefined, t106644, uint32_t(2)); }), get(T5_52638, NM(269), SITE(70593)), get(T5_52638, NM(158), SITE(70594))}), undefined); Value k_52641 = ({ const Value t106645 = T5_52638; ({ const Value t106646[] = {Value(4.0)}; invoke(t106645, NM(158), SITE(70595), t106646, uint32_t(1)); }); }); Value church3_52642 = ({ const bool t106648 = !truthy(get(K_52636, NM(1631), SITE(70596))); !t106648 ? Value(t106648) : ({ const Value t106647[] = {K_52636, get(T5_52638, NM(139), SITE(70597)), get(T5_52638, NM(266), SITE(70598)), Value(104.0)}; call(G.kindAt_571, undefined, t106647, uint32_t(4)); }); });
if (truthy(church3_52642)) {
(void)({ const Value t106649[] = {P15_52640, church3_52642, Value(104.0), get(T5_52638, NM(158), SITE(70599)), Value(double(i32(num(get(T5_52638, NM(266), SITE(70600)))) & i32(511.0)))}; call(G.paintChurch_569, undefined, t106649, uint32_t(5)); });
} else {
if (less(k_52641, Value(0.1), 0)) {
{
(void)({ const Value t106650 = P15_52640; ({ const Value t106651[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t106650, NM(113), SITE(70601), t106651, uint32_t(5)); }); });
(void)({ const Value t106652 = P15_52640; ({ const Value t106653[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T5_52638, NM(266), SITE(70602)))) & i32(511.0))), made(SHAPE(1293), {Value(0.92)})}; invoke(t106652, NM(284), SITE(70603), t106653, uint32_t(10)); }); });
(void)({ const Value t106654 = P15_52640; ({ const Value t106655[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t106654, NM(287), SITE(70604), t106655, uint32_t(4)); }); });
}
} else {
{ Box* e_52643 = box(Value(0.0));
for (bool t106656 = false;; t106656 = true) { if (t106656) { e_52643 = box(e_52643->v); (e_52643->v = Value((num(e_52643->v) + 1.0)));
 } if (!less(e_52643->v, Value(4.0), 0)) break;
{
double a2_52645 = (num(e_52643->v) * 24.0); double H6_52646 = (17.0 + (7.0 * num(f7710(1.0, T5_52638, e_52643)))); Value q2_52647 = ({ Value t106657 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t106657, double(i32((num(f7710(2.0, T5_52638, e_52643)) * 4.0)) | i32(0.0))); });
(void)({ const Value t106658 = P15_52640; ({ const Value t106659[] = {Value(a2_52645), Value((-3.0)), Value(23.6), Value((H6_52646 + 3.0)), q2_52647}; invoke(t106658, NM(113), SITE(70605), t106659, uint32_t(5)); }); });
if (less(f7710(3.0, T5_52638, e_52643), Value(0.6), 0)) {
(void)({ const Value t106660 = P15_52640; ({ const Value t106661[] = {listed({listed({Value((a2_52645 - 0.4)), Value(H6_52646)}), listed({Value((a2_52645 + 3.0)), Value((H6_52646 + 5.0))}), listed({Value((a2_52645 + 20.6)), Value((H6_52646 + 5.0))}), listed({Value((a2_52645 + 24.0)), Value(H6_52646)})}), ({ const Value t106662 = P15_52640; ({ const Value t106663[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t106662, NM(279), SITE(70606), t106663, uint32_t(1)); }); })}; invoke(t106660, NM(275), SITE(70607), t106661, uint32_t(2)); }); });
}
(void)({ const Value t106664 = P15_52640; ({ const Value t106665[] = {Value((a2_52645 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H6_52646 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t106666 = (num(get(T5_52638, NM(266), SITE(70608))) * 5.0); add(Value(t106666), e_52643->v); }))) & i32(1023.0)))}; invoke(t106664, NM(284), SITE(70609), t106665, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// function 13924
Value w7749(const Call& c) { (void)c;   const Value y_52913 = c.fn->held_()[0];   
return y_52913;
}
// function 14028
Value w7781(const Call& c) { Globals& G = *now_; (void)c;     Value x_52966 = c[0]; 
return add(({ Value t107481 = get(G.PLANE_643, NM(1019), SITE(71165)); add(t107481, ({ const Value t107479 = G.PLANE_643; ({ const Value t107480[] = {x_52966}; invoke(t107479, NM(1141), SITE(71166), t107480, uint32_t(1)); }); })); }), Value(0.02));
}
// function 14035
Value w7794(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t107503 = ({ const Value t107501 = G.FAMILY_628; ({ const Value t107502[] = {Value(7.9)}; invoke(t107501, NM(203), SITE(71181), t107502, uint32_t(1)); }); }); add(t107503, get(G.FAMILY_628, NM(153), SITE(71182))); });
}
// mower 15612
Value w7943(const Call& c) { Globals& G = *now_; (void)c;     Value K_53806 = c[0]; Value q2_53807 = c[1]; Value T5_53808 = c[2]; 
Value a2_53809 = ({ const Value t109736[] = {K_53806, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t109737 = T5_53808; ({ const Value t109738[] = {Value(1.0)}; invoke(t109737, NM(158), SITE(72671), t109738, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t109736, uint32_t(5)); }); Value X_53810 = ({ Value t109739 = get(q2_53807, NM(78), SITE(72672)); add(t109739, get(a2_53809, NM(7), SITE(72673))); }); const Value t109742 = listOf(({ const Value t109740 = T5_53808; ({ const Value t109741[] = {add(X_53810, Value((num(get(a2_53809, NM(145), SITE(72674))) * 1.6)))}; invoke(t109740, NM(54), SITE(72675), t109741, uint32_t(1)); }); })); Value x_53811 = element(t109742, 0.0); Value y_53812 = element(t109742, 1.0); const Value t109743 = K_53806; needObject(t109743); Value c2_53813 = get(t109743, NM(160), SITE(72676)); const Value t109744 = T5_53808; needObject(t109744); Value m3_53814 = get(t109744, NM(265), SITE(72677));
if (less(({ const Value t109745 = T5_53808; ({ const Value t109746[] = {Value(2.0)}; invoke(t109745, NM(158), SITE(72678), t109746, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t109747 = K_53806; ({ const Value t109748[] = {X_53810, get(q2_53807, NM(139), SITE(72679)), ({ Obj* t109749 = object(6); copyInto(t109749, ({ const Value t109750 = K_53806; ({ const Value t109751[] = {get(q2_53807, NM(141), SITE(72680))}; invoke(t109750, NM(379), SITE(72681), t109751, uint32_t(1)); }); })); t109749->put(NM(144), TX(951)); t109749->put(NM(58), TX(1266)); t109749->put(NM(104), Value(2.0)); t109749->put(NM(105), TX(6657)); t109749->put(NM(145), get(a2_53809, NM(145), SITE(72682))); Value{t109749}; })}; invoke(t109747, NM(157), SITE(72683), t109748, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t109752 = K_53806; ({ const Value t109753[] = {X_53810, get(q2_53807, NM(139), SITE(72684)), ({ Obj* t109754 = object(4); copyInto(t109754, ({ const Value t109755 = K_53806; ({ const Value t109756[] = {get(q2_53807, NM(141), SITE(72685))}; invoke(t109755, NM(379), SITE(72686), t109756, uint32_t(1)); }); })); t109754->put(NM(142), Value(((num(get(a2_53809, NM(111), SITE(72687))) / 0.72) * M_PI))); t109754->put(NM(145), get(a2_53809, NM(145), SITE(72688))); t109754->put(NM(104), Value(1.0)); Value{t109754}; })}; invoke(t109752, NM(157), SITE(72689), t109753, uint32_t(3)); }); });
(void)({ const Value t109759 = ({ const Value t109757 = T5_53808; ({ const Value t109758[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t109757, NM(182), SITE(72690), t109758, uint32_t(1)); }); }); set(c2_53813, NM(27), t109759, SITE(72691)); t109759; });
(void)({ const Value t109760 = get(T5_53808, NM(269), SITE(72692)); set(c2_53813, NM(179), t109760, SITE(72693)); t109760; });
(void)({ const double t109761 = 0.8; set(c2_53813, NM(183), Value(t109761), SITE(72694)); t109761; });
(void)({ const Value t109762 = c2_53813; invoke(t109762, NM(180), SITE(72695), nullptr, uint32_t(0)); });
(void)({ const Value t109763 = c2_53813; ({ const Value t109764[] = {Value((num(x_53811) - (0.4 * num(m3_53814)))), Value((num(y_53812) - (0.75 * num(m3_53814)))), Value((0.8 * num(m3_53814))), Value((0.45 * num(m3_53814)))}; invoke(t109763, NM(245), SITE(72696), t109764, uint32_t(4)); }); });
(void)({ const Value t109765 = c2_53813; invoke(t109765, NM(182), SITE(72697), nullptr, uint32_t(0)); });
(void)({ const Value t109766 = c2_53813; invoke(t109766, NM(184), SITE(72698), nullptr, uint32_t(0)); });
(void)({ const Value t109767 = c2_53813; invoke(t109767, NM(180), SITE(72699), nullptr, uint32_t(0)); });
(void)({ const Value t109768 = c2_53813; ({ const Value t109769[] = {x_53811, Value((num(y_53812) - (0.28 * num(m3_53814)))), Value((0.28 * num(m3_53814))), Value(0.0), Value(G.TAU11_676)}; invoke(t109768, NM(196), SITE(72700), t109769, uint32_t(5)); }); });
(void)({ const Value t109770 = TX(6658); set(c2_53813, NM(27), t109770, SITE(72701)); t109770; });
(void)({ const Value t109771 = c2_53813; invoke(t109771, NM(182), SITE(72702), nullptr, uint32_t(0)); });
(void)({ const Value t109772 = c2_53813; invoke(t109772, NM(184), SITE(72703), nullptr, uint32_t(0)); });
(void)({ const Value t109773 = c2_53813; invoke(t109773, NM(180), SITE(72704), nullptr, uint32_t(0)); });
(void)({ const Value t109774 = c2_53813; ({ const Value t109775[] = {Value((num(x_53811) - ((num(get(a2_53809, NM(145), SITE(72705))) * 0.4) * num(m3_53814)))), Value((num(y_53812) - (0.6 * num(m3_53814))))}; invoke(t109774, NM(187), SITE(72706), t109775, uint32_t(2)); }); });
(void)({ const Value t109776 = c2_53813; ({ const Value t109777[] = {Value((num(x_53811) - ((num(get(a2_53809, NM(145), SITE(72707))) * 1.25) * num(m3_53814)))), Value((num(y_53812) - (1.0 * num(m3_53814))))}; invoke(t109776, NM(186), SITE(72708), t109777, uint32_t(2)); }); });
(void)({ const Value t109778 = c2_53813; ({ const Value t109779[] = {add(x_53811, Value(((num(get(a2_53809, NM(145), SITE(72709))) * 0.4) * num(m3_53814)))), Value((num(y_53812) - (0.1 * num(m3_53814))))}; invoke(t109778, NM(187), SITE(72710), t109779, uint32_t(2)); }); });
(void)({ const Value t109780 = c2_53813; ({ const Value t109781[] = {add(x_53811, Value(((num(get(a2_53809, NM(145), SITE(72711))) * 1.1) * num(m3_53814)))), Value((num(y_53812) - (0.1 * num(m3_53814))))}; invoke(t109780, NM(186), SITE(72712), t109781, uint32_t(2)); }); });
(void)({ const Value t109782 = c2_53813; invoke(t109782, NM(184), SITE(72713), nullptr, uint32_t(0)); });
return undefined;
}
// side7 16510
Value f7981(double d_54133, Value l_54127, Value a2_54122, Value w_54123) { 
return ({ const Value t110964 = l_54127; ({ const Value t110965[] = {Value(function(w7982, "", 1, {a2_54122, Value(d_54133), w_54123}, 2))}; invoke(t110964, NM(16), SITE(73617), t110965, uint32_t(1)); }); });
}
// chimney 16516
Value w7984(const Call& c) { (void)c;     Value P15_54138 = c[0]; Value a2_54139 = c[1]; Value h4_54140 = c[2]; Value w_54141 = c[3]; Value t110968 = c[4]; if (t110968.undef()) t110968 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_54142 = t110968; 
(void)({ const Value t110969 = P15_54138; ({ const Value t110970[] = {Value((num(a2_54139) - (num(w_54141) / 2.0))), Value(0.0), w_54141, h4_54140, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_54141) * 0.62))}; invoke(t110969, NM(285), SITE(73618), t110970, uint32_t(6)); }); });
{ double e_54143 = 0.0;
for (; (e_54143 < 3.0); (e_54143 = (e_54143 + 1.0))) {
{
double u_54144 = (0.8 + (e_54143 * 0.072)); double q2_54145 = ((num(w_54141) * (1.0 - (0.38 * u_54144))) / 2.0);
(void)({ const Value t110972 = P15_54138; ({ const Value t110973[] = {Value((num(a2_54139) - q2_54145)), Value((num(h4_54140) * u_54144)), Value((q2_54145 * 2.0)), Value((num(h4_54140) * 0.036)), bands_54142, Value(false)}; invoke(t110972, NM(113), SITE(73619), t110973, uint32_t(6)); }); });
}
} }
(void)({ const Value t110974 = P15_54138; ({ const Value t110975[] = {a2_54139, add(h4_54140, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t110974, NM(287), SITE(73620), t110975, uint32_t(6)); }); });
return undefined;
}
// panels 17097
Value w8018(const Call& c) { Globals& G = *now_; (void)c;     Value K_54476 = c[0]; Value i_54477 = c[1]; Value T5_54478 = c[2]; 
double n3_54479 = 3.0; Value C6_54480 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_54481 = 0.0;
for (; (e_54481 < n3_54479); (e_54481 = (e_54481 + 1.0))) {
{
Value h4_54482 = ({ Value t111985 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t111985, double(i32((num(({ const Value t111983 = T5_54478; ({ const Value t111984[] = {Value(1.0), Value(e_54481)}; invoke(t111983, NM(158), SITE(74221), t111984, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_54483 = (34.0 + (22.0 * num(({ const Value t111986 = T5_54478; ({ const Value t111987[] = {Value(2.0), Value(e_54481)}; invoke(t111986, NM(158), SITE(74222), t111987, uint32_t(2)); }); })))); Value P15_54484 = f139(K_54476, T5_54478, made(SHAPE(1326), {Value(({ double t111990 = ((e_54481 - (n3_54479 / 2.0)) * 66.0); (t111990 + (6.0 * num(({ const Value t111988 = T5_54478; ({ const Value t111989[] = {Value(3.0), Value(e_54481)}; invoke(t111988, NM(158), SITE(74223), t111989, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_54485 = Jround((num(h4_54482) / 2.8)); double nx_54486 = Jround((w_54483 / 3.0));
(void)({ const Value t111991 = P15_54484; ({ const Value t111992[] = {Value(0.0), Value((-0.4)), Value(w_54483), add(h4_54482, Value(0.4)), element(C6_54480, Jmod(double(i32(({ double t111995 = (num(({ const Value t111993 = T5_54478; ({ const Value t111994[] = {Value(4.0)}; invoke(t111993, NM(158), SITE(74224), t111994, uint32_t(1)); }); })) * 5.0); (t111995 + e_54481); })) | i32(0.0)), 5.0))}; invoke(t111991, NM(113), SITE(74225), t111992, uint32_t(5)); }); });
(void)({ const Value t111996 = P15_54484; ({ const Value t111997[] = {Value((w_54483 - 6.0)), Value((-0.4)), Value(6.0), add(h4_54482, Value(0.4)), element(C6_54480, Jmod(double(i32((({ double t112000 = (num(({ const Value t111998 = T5_54478; ({ const Value t111999[] = {Value(4.0)}; invoke(t111998, NM(158), SITE(74226), t111999, uint32_t(1)); }); })) * 5.0); (t112000 + e_54481); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t111996, NM(113), SITE(74227), t111997, uint32_t(5)); }); });
(void)({ const Value t112001 = P15_54484; ({ const Value t112002[] = {Value(1.0), Value(1.0), Value((nx_54486 - 2.0)), Value(f3_54485), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t112003 = get(i_54477, NM(137), SITE(74228)); add(t112003, Value((e_54481 * 3.0))); })}; invoke(t112001, NM(284), SITE(74229), t112002, uint32_t(9)); }); });
if (less(get(T5_54478, NM(265), SITE(74230)), Value(0.9), 1)) {
{
Value l_54487 = Value(array());
{ double q2_54488 = 1.0;
for (; (q2_54488 < f3_54485); (q2_54488 = (q2_54488 + 1.0))) {
(void)({ const Value t112005 = l_54487; ({ const Value t112006[] = {listed({listed({Value(0.0), Value((q2_54488 * 2.8))}), listed({Value(w_54483), Value((q2_54488 * 2.8))})})}; invoke(t112005, NM(2), SITE(74231), t112006, uint32_t(1)); }); });
} }
(void)({ const Value t112007 = P15_54484; ({ const Value t112008[] = {l_54487, ({ const Value t112009 = K_54476; ({ const Value t112010[] = {G.BLACK2_461, Value(0.16)}; invoke(t112009, NM(263), SITE(74232), t112010, uint32_t(2)); }); }), Value(0.6)}; invoke(t112007, NM(276), SITE(74233), t112008, uint32_t(3)); }); });
{ double q2_54489 = 0.0;
for (; (q2_54489 < f3_54485); (q2_54489 = (q2_54489 + 1.0))) {
{ double u_54490 = 0.0;
for (; (u_54490 < 3.0); (u_54490 = (u_54490 + 1.0))) {
(void)({ const Value t112013 = P15_54484; ({ const Value t112014[] = {Value((w_54483 * (0.12 + (u_54490 * 0.26)))), Value((0.5 + (q2_54489 * 2.8))), Value(3.2), Value(1.0), ({ Value t112017 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t112017, double(i32((num(({ const Value t112015 = T5_54478; ({ const Value t112016[] = {Value(5.0)}; invoke(t112015, NM(158), SITE(74234), t112016, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t112013, NM(113), SITE(74235), t112014, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t112018 = P15_54484; ({ const Value t112019[] = {Value((w_54483 * 0.4)), h4_54482, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t112018, NM(113), SITE(74236), t112019, uint32_t(5)); }); });
(void)({ const Value t112020 = P15_54484; ({ const Value t112021[] = {Value((w_54483 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t112020, NM(113), SITE(74237), t112021, uint32_t(5)); }); });
(void)({ const Value t112022 = P15_54484; ({ const Value t112023[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t112024 = T5_54478; ({ const Value t112025[] = {Value(6.0), Value(e_54481)}; invoke(t112024, NM(158), SITE(74238), t112025, uint32_t(2)); }); }))))), TX(91), Value((e_54481 + 1.0))}; invoke(t112022, NM(291), SITE(74239), t112023, uint32_t(5)); }); });
(void)({ const Value t112026 = P15_54484; ({ const Value t112027[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(91), Value((e_54481 + 3.0))}; invoke(t112026, NM(291), SITE(74240), t112027, uint32_t(5)); }); });
}
} }
return undefined;
}
// warm3 19123
Value w8176(const Call& c) { (void)c;     Value K_55369 = c[0]; 
return Value(less(get(get(K_55369, NM(151), SITE(75602)), NM(135), SITE(75603)), Value(11.0), 1));
}
// bikes 19286
Value w8196(const Call& c) { Globals& G = *now_; (void)c;     Value K_55487 = c[0]; Value q2_55488 = c[1]; Value T5_55489 = c[2]; 
Value P15_55490 = f139(K_55487, T5_55489, undefined);
(void)({ const Value t114505 = P15_55490; ({ const Value t114506[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P15_55490, NM(269), SITE(75769)), Value(1.2)}; invoke(t114505, NM(276), SITE(75770), t114506, uint32_t(3)); }); });
{ double e_55491 = 0.0;
for (; (e_55491 < 7.0); (e_55491 = (e_55491 + 1.0))) {
{
double a2_55492 = ((-3.6) + (e_55491 * 1.2));
(void)({ const Value t114508 = P15_55490; ({ const Value t114509[] = {Value((a2_55492 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t114508, NM(262), SITE(75771), t114509, uint32_t(4)); }); });
(void)({ const Value t114510 = P15_55490; ({ const Value t114511[] = {Value((a2_55492 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t114510, NM(262), SITE(75772), t114511, uint32_t(4)); }); });
(void)({ const Value t114512 = P15_55490; ({ const Value t114513[] = {listed({listed({listed({Value((a2_55492 - 0.3)), Value(0.34)}), listed({Value(a2_55492), Value(0.8)}), listed({Value((a2_55492 + 0.45)), Value(0.8)}), listed({Value((a2_55492 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_55492), Value(0.8)}), listed({Value((a2_55492 + 0.2)), Value(0.34)}), listed({Value((a2_55492 + 0.45)), Value(0.8)})})}), ({ Value t114514 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t114514, Jmod(e_55491, 3.0)); }), Value(1.2)}; invoke(t114512, NM(276), SITE(75773), t114513, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t114517 = ({ const Value t114515[] = {K_55487}; call(G.out_781, undefined, t114515, uint32_t(1)); }); !truthy(t114517) ? t114517 : ({ const Value t114516[] = {K_55487}; call(G.warm3_782, undefined, t114516, uint32_t(1)); }); }))) {
{
Value g_55493 = ({ const Value t114518[] = {K_55487, Value(60.0), Value(4.2), Value((num(({ const Value t114519 = T5_55489; ({ const Value t114520[] = {Value(1.0)}; invoke(t114519, NM(158), SITE(75774), t114520, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t114518, uint32_t(4)); });
(void)({ const Value t114521[] = {K_55487, q2_55488, ({ Value t114522 = get(q2_55488, NM(78), SITE(75775)); add(t114522, get(g_55493, NM(7), SITE(75776))); }), get(g_55493, NM(145), SITE(75777)), get(g_55493, NM(111), SITE(75778)), Value(1.0)}; call(G.cyc_784, undefined, t114521, uint32_t(6)); });
(void)({ const Value t114523[] = {K_55487, q2_55488, Value(({ Value t114525 = ({ Value t114524 = get(q2_55488, NM(78), SITE(75779)); add(t114524, get(g_55493, NM(7), SITE(75780))); }); (num(t114525) - (num(get(g_55493, NM(145), SITE(75781))) * 3.0)); })), get(g_55493, NM(145), SITE(75782)), get(g_55493, NM(111), SITE(75783)), Value(2.0)}; call(G.cyc_784, undefined, t114523, uint32_t(6)); });
}
}
return undefined;
}
// function 19750
Value w8237(const Call& c) { (void)c;     Value __55768 = c[0]; Value e_55769 = c[1]; 
return listed({Value(((-7.0) + ((num(e_55769) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_55769) * 0.525)))))});
}
// scouts 19870
Value w8245(const Call& c) { Globals& G = *now_; (void)c;     Value K_55828 = c[0]; Value q2_55829 = c[1]; Value T5_55830 = c[2]; 
Value P15_55831 = f139(K_55828, T5_55830, undefined);
for (Walk t115509(listed({Value((-5.0)), Value(1.6)})); t115509.next();) { Value a2_55832 = t115509.now();
{
(void)({ const Value t115510 = P15_55831; ({ const Value t115511[] = {listed({listed({Value((num(a2_55832) - 2.3)), Value(0.0)}), listed({Value((num(a2_55832) - 1.7)), Value(1.7)}), listed({Value((num(a2_55832) - 0.15)), Value(3.0)}), listed({add(a2_55832, Value(0.15)), Value(3.0)}), listed({add(a2_55832, Value(1.7)), Value(1.7)}), listed({add(a2_55832, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t115510, NM(275), SITE(76411), t115511, uint32_t(2)); }); });
(void)({ const Value t115512 = P15_55831; ({ const Value t115513[] = {listed({listed({Value((num(a2_55832) - 0.4)), Value(0.0)}), listed({a2_55832, Value(1.9)}), listed({add(a2_55832, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t115512, NM(275), SITE(76412), t115513, uint32_t(2)); }); });
(void)({ const Value t115514 = P15_55831; ({ const Value t115515[] = {listed({listed({listed({Value((num(a2_55832) - 0.3)), Value(2.8)}), listed({add(a2_55832, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_55832, Value(0.3)), Value(2.8)}), listed({Value((num(a2_55832) - 0.4)), Value(3.5)})})}), get(P15_55831, NM(269), SITE(76413)), Value(1.0)}; invoke(t115514, NM(276), SITE(76414), t115515, uint32_t(3)); }); });
}
}
(void)({ const Value t115516 = P15_55831; ({ const Value t115517[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_55831, NM(269), SITE(76415)), Value(1.2)}; invoke(t115516, NM(276), SITE(76416), t115517, uint32_t(3)); }); });
(void)({ const Value t115518 = P15_55831; ({ const Value t115519[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_55828, NM(154), SITE(76417))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_55828, NM(154), SITE(76418))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t115518, NM(275), SITE(76419), t115519, uint32_t(2)); }); });
if (truthy(({ const Value t115521 = ({ const Value t115520[] = {K_55828}; call(G.warm3_782, undefined, t115520, uint32_t(1)); }); !truthy(t115521) ? t115521 : Value(less(get(get(K_55828, NM(192), SITE(76420)), NM(378), SITE(76421)), Value((-12.0)), 1)); }))) {
{
{ double e_55833 = 0.0;
for (; (e_55833 < 5.0); (e_55833 = (e_55833 + 1.0))) {
(void)({ const Value t115523 = K_55828; ({ const Value t115524[] = {Value(({ double t115525 = (num(get(q2_55829, NM(78), SITE(76422))) - 2.0); (t115525 + (e_55833 * 1.4)); })), get(q2_55829, NM(139), SITE(76423)), ({ const Value t115526[] = {K_55828, ({ Value t115527 = get(q2_55829, NM(141), SITE(76424)); add(t115527, Value(e_55833)); }), made(SHAPE(1367), {TX(6759), TX(6760), Value(0.0), (truthy(double(i32(e_55833) & i32(1.0))) ? TX(1197) : TX(70)), TX(2055), Value(((e_55833 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_469, undefined, t115526, uint32_t(3)); })}; invoke(t115523, NM(157), SITE(76425), t115524, uint32_t(3)); }); });
} }
(void)({ const Value t115528 = P15_55831; ({ const Value t115529[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t115528, NM(289), SITE(76426), t115529, uint32_t(6)); }); });
(void)({ const Value t115530 = P15_55831; ({ const Value t115531[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t115530, NM(287), SITE(76427), t115531, uint32_t(6)); }); });
}
}
return undefined;
}
// function 21484
Value w8330(const Call& c) { (void)c;   const double g_56119 = num(c.fn->held_()[0]);  Value t_56120 = c[0]; 
return Value((num(t_56120) / g_56119));
}
// draw 23004
Value w8371(const Call& c) { Globals& G = *now_; (void)c;     Value x_56319 = c[0]; Value w_56320 = c[1]; Value h4_56321 = c[2]; Value r_56322 = c[3]; 
(void)({ const Value t116265 = TX(6830); set(x_56319, NM(27), t116265, SITE(76713)); t116265; });
(void)({ const Value t116266 = x_56319; ({ const Value t116267[] = {Value(0.0), Value(0.0), w_56320, h4_56321}; invoke(t116266, NM(46), SITE(76714), t116267, uint32_t(4)); }); });
(void)({ const Value t116268[] = {x_56319, w_56320, h4_56321, r_56322, listed({TX(6831), TX(6832), TX(6833)}), Value(46.0), Value(0.14)}; call(G.cloudy_914, undefined, t116268, uint32_t(7)); });
{ double i_56323 = 0.0;
for (; (i_56323 < 300.0); (i_56323 = (i_56323 + 1.0))) {
{
(void)({ const Value t116271 = ({ Value t116270 = listed({TX(6834), TX(6835), TX(6836)}); element(t116270, Jmod(i_56323, 3.0)); }); set(x_56319, NM(27), t116271, SITE(76715)); t116271; });
(void)({ const double t116272 = 0.55; set(x_56319, NM(30), Value(t116272), SITE(76716)); t116272; });
(void)({ const Value t116273 = x_56319; invoke(t116273, NM(180), SITE(76717), nullptr, uint32_t(0)); });
(void)({ const Value t116274 = x_56319; ({ const Value t116275[] = {Value((num(call(r_56322, undefined, nullptr, uint32_t(0))) * num(w_56320))), Value((num(h4_56321) * (1.0 - Jpow(num(call(r_56322, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_56322, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t116274, NM(196), SITE(76718), t116275, uint32_t(5)); }); });
(void)({ const Value t116276 = x_56319; invoke(t116276, NM(182), SITE(76719), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t116277 = 1.0; set(x_56319, NM(30), Value(t116277), SITE(76720)); t116277; });
return undefined;
}
// at 29156
Value w8538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56837 = c[0]; 
double k_56838 = std::floor((num(s2_56837) / G.STEP_1079));
Value q2_56839 = ({ const Value t117457 = get(self, NM(265), SITE(77508)); ({ const Value t117458[] = {Value(k_56838)}; invoke(t117457, NM(197), SITE(77509), t117458, uint32_t(1)); }); });
if (!truthy(q2_56839)) {
{
if (less(get(get(self, NM(265), SITE(77510)), NM(198), SITE(77511)), Value(1500.0), 1)) {
for (Walk t117459(({ const Value t117460 = get(self, NM(265), SITE(77512)); invoke(t117460, NM(469), SITE(77513), nullptr, uint32_t(0)); })); t117459.next();) { Value n3_56842 = t117459.now();
{
(void)({ const Value t117461 = get(self, NM(265), SITE(77514)); ({ const Value t117462[] = {n3_56842}; invoke(t117461, NM(528), SITE(77515), t117462, uint32_t(1)); }); });
if (less(get(get(self, NM(265), SITE(77516)), NM(198), SITE(77517)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_56840 = ({ const Value t117463 = get(self, NM(4), SITE(77518)); ({ const Value t117464[] = {Value(((k_56838 + 0.5) * G.STEP_1079)), Value(0.0)}; invoke(t117463, NM(54), SITE(77519), t117464, uint32_t(2)); }); }); Value c2_56841 = ({ const Value t117465 = get(self, NM(4), SITE(77520)); ({ const Value t117466[] = {Value(((k_56838 + 0.5) * G.STEP_1079))}; invoke(t117465, NM(147), SITE(77521), t117466, uint32_t(1)); }); });
(void)(q2_56839 = made(SHAPE(1390), {Value(std::floor(num(add(get(c2_56841, NM(146), SITE(77522)), Value(0.02))))), Value(std::floor(num(add(get(c2_56841, NM(265), SITE(77523)), Value(0.02))))), ({ const Value t117467 = get(self, NM(4), SITE(77524)); ({ const Value t117468[] = {Value(((k_56838 + 0.5) * G.STEP_1079))}; invoke(t117467, NM(430), SITE(77525), t117468, uint32_t(1)); }); }), get(p_56840, NM(497), SITE(77526)), get(p_56840, NM(439), SITE(77527)), Value(equal(get(p_56840, NM(439), SITE(77528)), TX(206))), get(p_56840, NM(404), SITE(77529)), get(p_56840, NM(130), SITE(77530)), get(p_56840, NM(482), SITE(77531)), get(p_56840, NM(418), SITE(77532)), Value(std::fabs(num(get(p_56840, NM(513), SITE(77533))))), Value(k_56838), Value(false)}));
(void)({ const Value t117469 = get(self, NM(265), SITE(77534)); ({ const Value t117470[] = {Value(k_56838), q2_56839}; invoke(t117469, NM(200), SITE(77535), t117470, uint32_t(2)); }); });
}
}
return q2_56839;
}
// function 30052
Value w8627(const Call& c) { (void)c;   const Value o_57261 = c.fn->held_()[0]; const Value v_57256 = c.fn->held_()[1];  Value q2_57266 = c[0]; 
return Value((((((!equal(q2_57266, o_57261) && less(get(q2_57266, NM(145), SITE(78761)), Value(0.0), 1)) && !truthy(get(q2_57266, NM(553), SITE(78762)))) && ({ Value t118622 = get(q2_57266, NM(188), SITE(78763)); less(t118622, Value((num(v_57256) - 2.5)), 0); })) && (std::fabs(({ Value t118623 = get(q2_57266, NM(78), SITE(78764)); (num(t118623) - num(get(o_57261, NM(78), SITE(78765)))); })) < 14.0)) && (std::fabs(({ Value t118624 = get(q2_57266, NM(54), SITE(78766)); (num(t118624) - num(get(o_57261, NM(54), SITE(78767)))); })) > 0.6)));
}
// step 30142
Value w8636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57294 = c[0]; Value s2_57295 = c[1]; Value v_57296 = c[2]; Value R5_57297 = c[3]; Value back5_57298 = c[4]; 
Value T5_57299 = get(self, NM(562), SITE(78840)); Value l_57300 = get(self, NM(204), SITE(78841));
if (!truthy(lengthOf(l_57300, SITE(78842)))) {
return undefined;
}
{ double i_57301 = (num(lengthOf(l_57300, SITE(78843))) - 1.0);
for (; (i_57301 >= 0.0); (i_57301 = (i_57301 - 1.0))) {
{
Value o_57302 = element(l_57300, i_57301);
if ((({ const Value t118689 = o_57302; const Value t118691 = get(t118689, NM(2478), SITE(78844)); const double t118692 = (num(t118691) - num(dt_57294)); set(t118689, NM(2478), Value(t118692), SITE(78845)); t118692; }) <= 0.0)) {
{
(void)({ const double t118693 = 0.4; set(o_57302, NM(2478), Value(t118693), SITE(78846)); t118693; });
(void)({ const Value t118696 = ({ const Value t118694 = T5_57299; ({ const Value t118695[] = {o_57302, get(o_57302, NM(78), SITE(78847))}; invoke(t118694, NM(2821), SITE(78848), t118695, uint32_t(2)); }); }); set(o_57302, NM(2384), t118696, SITE(78849)); t118696; });
}
}
(void)({ const Value t118697 = o_57302; const Value t118699 = get(t118697, NM(188), SITE(78850)); const Value t118700 = add(t118699, ({ const Value t118701[] = {Value(({ Value t118702 = get(o_57302, NM(2384), SITE(78851)); (num(t118702) - num(get(o_57302, NM(188), SITE(78852)))); })), Value(((-2.4) * num(dt_57294))), Value((0.9 * num(dt_57294)))}; call(G.clamp4_256, undefined, t118701, uint32_t(3)); })); set(t118697, NM(188), t118700, SITE(78853)); t118700; });
(void)({ const Value t118703 = o_57302; const Value t118705 = get(t118703, NM(78), SITE(78854)); const Value t118706 = add(t118705, Value((num(get(o_57302, NM(188), SITE(78855))) * num(dt_57294)))); set(t118703, NM(78), t118706, SITE(78856)); t118706; });
(void)({ const Value t118707 = o_57302; const Value t118709 = get(t118707, NM(565), SITE(78857)); const Value t118710 = add(t118709, Value((num(get(o_57302, NM(188), SITE(78858))) * num(dt_57294)))); set(t118707, NM(565), t118710, SITE(78859)); t118710; });
(void)({ const Value t118711 = o_57302; const Value t118713 = get(t118711, NM(1173), SITE(78860)); const Value t118714 = add(t118713, dt_57294); set(t118711, NM(1173), t118714, SITE(78861)); t118714; });
double d_57303 = (num(get(o_57302, NM(78), SITE(78862))) - num(s2_57295));
if ((std::fabs(d_57303) > G.REACH2_1120)) {
{
(void)({ const Value t118715 = l_57300; ({ const Value t118716[] = {Value(i_57301), Value(1.0)}; invoke(t118715, NM(344), SITE(78863), t118716, uint32_t(2)); }); });
continue;
}
}
double dv3_57304 = (num(get(o_57302, NM(188), SITE(78864))) - num(v_57296)); bool ahead3_57305 = (d_57303 > 0.0); double edge5_57306 = (ahead3_57305 ? ({ Value t118718 = add(R5_57297, Value(20.0)); Jmax(num(t118718), (num(({ const Value t118717 = get(o_57302, NM(363), SITE(78865)); truthy(t118717) ? t118717 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back5_57298) - 6.0), ((dv3_57304 > 14.0) ? (40.0 + (dv3_57304 * 9.0)) : 0.0))));
if ((ahead3_57305 ? (d_57303 > edge5_57306) : (d_57303 < edge5_57306))) {
continue;
}
Value q2_57307 = ({ const Value t118719 = get(T5_57299, NM(4), SITE(78866)); ({ const Value t118720[] = {get(o_57302, NM(78), SITE(78867))}; invoke(t118719, NM(147), SITE(78868), t118720, uint32_t(1)); }); });
(void)({ const Value t118721 = q2_57307; set(o_57302, NM(726), t118721, SITE(78869)); t118721; });
(void)({ const Value t118723 = ({ const Value t118722[] = {q2_57307, Value(1.0)}; call(G.lanesOf_276, undefined, t118722, uint32_t(2)); }); set(o_57302, NM(2822), t118723, SITE(78870)); t118723; });
(void)({ const double t118724 = 0.0; set(o_57302, NM(549), Value(t118724), SITE(78871)); t118724; });
(void)({ const Value t118728 = ({ const Value t118727 = ({ const Value t118725 = T5_57299; ({ const Value t118726[] = {o_57302, Value(0.0), q2_57307}; invoke(t118725, NM(476), SITE(78872), t118726, uint32_t(3)); }); }); set(o_57302, NM(534), t118727, SITE(78873)); t118727; }); set(o_57302, NM(54), t118728, SITE(78874)); t118728; });
(void)({ const Value t118731 = ({ const Value t118729 = T5_57299; ({ const Value t118730[] = {o_57302, get(o_57302, NM(78), SITE(78875))}; invoke(t118729, NM(2821), SITE(78876), t118730, uint32_t(2)); }); }); set(o_57302, NM(2384), t118731, SITE(78877)); t118731; });
(void)({ const double t118733 = ({ Value t118732 = get(o_57302, NM(188), SITE(78878)); Jmin(num(t118732), num(get(o_57302, NM(2384), SITE(78879)))); }); set(o_57302, NM(188), Value(t118733), SITE(78880)); t118733; });
if (!truthy(({ const Value t118734 = T5_57299; ({ const Value t118735[] = {o_57302}; invoke(t118734, NM(2823), SITE(78881), t118735, uint32_t(1)); }); }))) {
{
(void)({ const double t118736 = 1.0; set(o_57302, NM(549), Value(t118736), SITE(78882)); t118736; });
if ((less(get(o_57302, NM(2822), SITE(78883)), Value(2.0), 0) || ({ ({ const Value t118740 = ({ const Value t118739 = ({ const Value t118737 = T5_57299; ({ const Value t118738[] = {o_57302, Value(1.0), q2_57307}; invoke(t118737, NM(476), SITE(78884), t118738, uint32_t(3)); }); }); set(o_57302, NM(534), t118739, SITE(78885)); t118739; }); set(o_57302, NM(54), t118740, SITE(78886)); t118740; }); (!truthy(({ const Value t118741 = T5_57299; ({ const Value t118742[] = {o_57302}; invoke(t118741, NM(2823), SITE(78887), t118742, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t118743 = add(add(s2_57295, Value(edge5_57306)), Value((ahead3_57305 ? 1.0 : (-1.0)))); set(o_57302, NM(78), t118743, SITE(78888)); t118743; });
continue;
}
}
}
}
if ((!ahead3_57305 && (dv3_57304 > 14.0))) {
(void)({ const double t118745 = Jmax(num(({ const Value t118744 = get(o_57302, NM(363), SITE(78889)); truthy(t118744) ? t118744 : Value(0.0); })), (90.0 + (dv3_57304 * 9.0))); set(o_57302, NM(363), Value(t118745), SITE(78890)); t118745; });
}
(void)({ const Value t118746 = global(NM(51), SITE(78891)); ({ const Value t118747[] = {o_57302, made(SHAPE(1412), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_57302, NM(2822), SITE(78892))) - 1.0)), Value(false)})}; invoke(t118746, NM(454), SITE(78893), t118747, uint32_t(2)); }); });
(void)({ const Value t118748 = l_57300; ({ const Value t118749[] = {Value(i_57301), Value(1.0)}; invoke(t118748, NM(344), SITE(78894), t118749, uint32_t(2)); }); });
(void)({ const Value t118750 = get(T5_57299, NM(204), SITE(78895)); ({ const Value t118751[] = {o_57302}; invoke(t118750, NM(2), SITE(78896), t118751, uint32_t(1)); }); });
(void)({ Value t118753 = get(self, NM(2820), SITE(78898)); ({ const double t118752 = Jmin(6.0, num(add(element(get(self, NM(2820), SITE(78897)), (ahead3_57305 ? 0.0 : 1.0)), Value(1.0)))); put(t118753, Value((ahead3_57305 ? 0.0 : 1.0)), Value(t118752)); t118752; }); });
({ const Value t118754 = self; const Value t118756 = get(t118754, NM(653), SITE(78899)); const double t118757 = (num(t118756) + 1.0); set(t118754, NM(653), Value(t118757), SITE(78900)); t118757; });
}
} }
return undefined;
}
// last 31376
Value w8742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_57935 = c[0]; Value dir_57936 = c[1]; 
Value e_57937 = c2_57935;
{ bool more8_57938 = true;
for (; more8_57938; ) {
{
(void)(more8_57938 = false);
for (Walk t120357(get(get(self, NM(562), SITE(80528)), NM(204), SITE(80529))); t120357.next();) { Value q2_57939 = t120357.now();
if (truthy(({ const Value t120361 = ({ const Value t120360 = ({ const bool t120359 = !equal(q2_57939, e_57937); !t120359 ? Value(t120359) : ({ const Value t120358[] = {q2_57939}; call(G.slow_1155, undefined, t120358, uint32_t(1)); }); }); !truthy(t120360) ? t120360 : Value(equal(get(q2_57939, NM(145), SITE(80530)), dir_57936)); }); !truthy(t120361) ? t120361 : Value(!truthy(get(q2_57939, NM(553), SITE(80531)))); }))) {
{
double d_57940 = (({ Value t120362 = get(q2_57939, NM(78), SITE(80532)); (num(t120362) - num(get(e_57937, NM(78), SITE(80533)))); }) * num(dir_57936));
if (((d_57940 > 0.0) && (d_57940 < 14.0))) {
{
(void)(e_57937 = q2_57939);
(void)(more8_57938 = true);
break;
}
}
}
}
}
}
} }
return e_57937;
}
// sitdrink 33121
Value w8864(const Call& c) { Globals& G = *now_; (void)c;     Value t_58608 = c[0]; 
Value u_58609 = ({ const Value t122629[] = {t_58608, Value(6.0), Value(1.4)}; call(G.tog_1203, undefined, t122629, uint32_t(3)); });
return made(SHAPE(1451), {Value(0.47), Value(0.0), ({ const Value t122630[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_58609}; call(G.mid2_1204, undefined, t122630, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_58609)))});
}
// lotus 33138
Value w8871(const Call& c) { Globals& G = *now_; (void)c;     Value t_58618 = c[0]; 
return made(SHAPE(1451), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t122643[] = {t_58618}; call(G.sin2_1192, undefined, t122643, uint32_t(1)); }))))});
}
// itch 33241
Value w8935(const Call& c) { Globals& G = *now_; (void)c;     Value t_58690 = c[0]; 
return made(SHAPE(1476), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t122769[] = {Value((num(t_58690) * 12.0))}; call(G.sin2_1192, undefined, t122769, uint32_t(1)); })))))}), G.E_1206, Value(1.0)});
}
// swat 33246
Value w8937(const Call& c) { Globals& G = *now_; (void)c;     Value t_58693 = c[0]; 
return made(SHAPE(1445), {listed({Value((0.3 + (0.16 * num(({ const Value t122773[] = {Value((num(t_58693) * 11.0))}; call(G.sin2_1192, undefined, t122773, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t122774[] = {Value((num(t_58693) * 9.0))}; call(G.cos2_1193, undefined, t122774, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t122775[] = {Value((num(t_58693) * 8.0))}; call(G.sin2_1192, undefined, t122775, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t122776[] = {Value((num(t_58693) * 4.0))}; call(G.sin2_1192, undefined, t122776, uint32_t(1)); })))), Value((0.05 * num(({ const Value t122777[] = {Value((num(t_58693) * 6.0))}; call(G.sin2_1192, undefined, t122777, uint32_t(1)); }))))});
}
// jump 33252
Value w8943(const Call& c) { Globals& G = *now_; (void)c;     Value t_58699 = c[0]; 
Value u_58700 = ({ const Value t122793[] = {({ const Value t122794[] = {Value((num(t_58699) * 5.0))}; call(G.sin2_1192, undefined, t122794, uint32_t(1)); })}; call(G.abs_1194, undefined, t122793, uint32_t(1)); });
return made(SHAPE(1479), {Value((0.22 * num(u_58700))), Value((0.9 - (0.08 * (1.0 - num(u_58700))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_58700))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_58700))))})});
}
// x 37387
double f9038(Value i_59073, Value n3_59065, double m3_59067) { Globals& G = *now_; 
return ({ double t123411 = (({ Value t123410 = add(Value((num(n3_59065) * m3_59067)), i_59073); (num(t123410) - G.PAD_1322); }) + 0.5); (t123411 * G.STEP3_1321); });
}
// function 37722
Value w9091(const Call& c) { (void)c;   const Value q3_59273 = c.fn->held_()[0]; const double mid5_59266 = num(c.fn->held_()[1]); const Value T5_59272 = c.fn->held_()[2]; const double far7_59274 = num(c.fn->held_()[3]);  Value q5_59287 = c[0]; 
return listed({q5_59287, get(f9089(q5_59287, q3_59273, mid5_59266, T5_59272, far7_59274), NM(499), SITE(83763))});
}
// function 38616
Value w9163(const Call& c) { (void)c;     Value v_59594 = c[0]; 
return Value((num(v_59594) * 0.86));
}
// at15 38640
Value f9164(double u_59603, double v_59604, Value x_59599, Value d_59600, double a2_59601) { 
return listed({add(x_59599, Value((num(d_59600) * (u_59603 + (a2_59601 * v_59604))))), Value((0.26 + v_59604))});
}
// berth 39333
Value w9211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_59807 = c[0]; Value len2_59808 = c[1]; Value t125605 = c[2]; if (t125605.undef()) t125605 = Value(less(({ const Value t125606 = self; invoke(t125606, NM(158), SITE(84857), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_59809 = t125605; Value t125607 = c[3]; if (t125607.undef()) t125607 = null; Value but_59810 = t125607; 
Value i_59811 = get(self, NM(141), SITE(84858)); bool rest5_59812 = equal(get(i_59811, NM(57), SITE(84859)), TX(42)); Value us_59813 = (less(get(self, NM(1032), SITE(84861)), Value(0.0), 3) ? get(self, NM(1032), SITE(84860)) : Value(2.0)); Value l_59814 = ({ const Value t125610 = ({ const Value t125608 = get(self, NM(204), SITE(84862)); ({ const Value t125609[] = {Value(function(w9212, "", 1, {but_59810, lane3_59807}, 2))}; invoke(t125608, NM(53), SITE(84863), t125609, uint32_t(1)); }); }); ({ const Value t125611[] = {Value(function(w9213, "", 1, {lane3_59807, self}, 2))}; invoke(t125610, NM(16), SITE(84864), t125611, uint32_t(1)); }); });
if (truthy(({ const Value t125613 = ({ const Value t125612 = get(self, NM(994), SITE(84865)); !truthy(t125612) ? t125612 : Value(equal(lane3_59807, TX(6920))); }); !truthy(t125613) ? t125613 : Value(less(get(get(self, NM(994), SITE(84866)), NM(706), SITE(84867)), Value(4.0), 1)); }))) {
(void)({ const Value t125614 = l_59814; ({ const Value t125615[] = {listed({get(get(self, NM(994), SITE(84868)), NM(78), SITE(84869)), get(get(self, NM(994), SITE(84870)), NM(59), SITE(84871))})}; invoke(t125614, NM(2), SITE(84872), t125615, uint32_t(1)); }); });
}
if (rest5_59812) {
{
for (Walk t125616(get(self, NM(204), SITE(84873))); t125616.next();) { Value g_59822 = t125616.now();
if (truthy(get(g_59822, NM(2905), SITE(84874)))) {
(void)({ const Value t125617 = l_59814; ({ const Value t125618[] = {listed({get(g_59822, NM(78), SITE(84875)), Value((num(get(g_59822, NM(59), SITE(84876))) - 4.0))})}; invoke(t125617, NM(2), SITE(84877), t125618, uint32_t(1)); }); });
}
}
}
}
Value docks_59816 = (rest5_59812 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t125623 = ({ const Value t125622 = ({ Arr* t125619 = array(1); spread(t125619, ({ const Value t125621 = ({ const Value t125620[] = {get(G.STOP_813, NM(1022), SITE(84879))}; call(global(NM(175), SITE(84878)), undefined, t125620, uint32_t(1)); }); invoke(t125621, NM(469), SITE(84880), nullptr, uint32_t(0)); })); Value{t125619}; }); invoke(t125622, NM(222), SITE(84881), nullptr, uint32_t(0)); }); ({ const Value t125624[] = {Value(function(w9217, "", 1, {lane3_59807, us_59813, ahead3_59809}, 2))}; invoke(t125623, NM(53), SITE(84882), t125624, uint32_t(1)); }); })); Value beside6_59818 = Value(function(w9219, "beside6", 1, {len2_59808, l_59814, self}, 2));
for (Walk t125625(docks_59816); t125625.next();) { Value q2_59832 = t125625.now();
{
Box* x_59833 = box(f9218(q2_59832, i_59811));
for (Walk t125626(l_59814); t125626.next();) { const Value t125627 = listOf(t125626.now()); Value s2_59834 = element(t125627, 0.0); Value n3_59835 = element(t125627, 1.0); Value t125628 = element(t125627, 2.0); if (t125628.undef()) t125628 = Value(0.0); Value in__59836 = t125628;
if (less(s2_59834, x_59833->v, 1)) {
(void)(x_59833->v = Value(({ Value t125632 = x_59833->v; Jmin(num(t125632), ({ double t125631 = (num(s2_59834) - (num(add(n3_59835, len2_59808)) / 2.0)); (t125631 - ({ double t125630 = G.KEEP3_1350; Jmax(Jmax(t125630, num(add(({ const Value t125629[] = {len2_59808}; call(G.need_1371, undefined, t125629, uint32_t(1)); }), Value(0.15)))), num(in__59836)); })); })); })));
}
}
if (truthy(({ const Value t125644 = ({ const Value t125639 = ({ const Value t125636 = ({ const bool t125634 = (({ Value t125633 = f9218(q2_59832, i_59811); (num(t125633) - num(x_59833->v)); }) < 1.6); !t125634 ? Value(t125634) : f9215(x_59833->v, l_59814, len2_59808, lane3_59807, rest5_59812); }); !truthy(t125636) ? t125636 : Value(((!equal(lane3_59807, TX(1439)) || rest5_59812) || !truthy(({ const Value t125635[] = {x_59833->v}; call(beside6_59818, undefined, t125635, uint32_t(1)); })))); }); !truthy(t125639) ? t125639 : ({ const bool t125638 = (!equal(lane3_59807, TX(6920)) || rest5_59812); t125638 ? Value(t125638) : ({ const Value t125637[] = {x_59833->v, len2_59808, get(i_59811, NM(78), SITE(84883)), get(self, NM(911), SITE(84884))}; call(G.opens_1372, undefined, t125637, uint32_t(4)); }); }); }); !truthy(t125644) ? t125644 : ({ const Value t125643 = ({ const Value t125640 = ahead3_59809; truthy(t125640) ? t125640 : Value(rest5_59812); }); truthy(t125643) ? t125643 : Value(!truthy(({ const Value t125641 = l_59814; ({ const Value t125642[] = {Value(function(w9222, "", 1, {Value(reinterpret_cast<uint64_t>(x_59833), 0)}, 2))}; invoke(t125641, NM(56), SITE(84885), t125642, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1503), {q2_59832, x_59833->v});
}
}
}
return null;
}
// table3 40165
Value w9281(const Call& c) { (void)c;     Value S37_60079 = c[0]; Value t126702 = c[1]; if (t126702.undef()) t126702 = Value(1.8); Value w_60080 = t126702; 
return ({ const Value t126703 = S37_60079; ({ const Value t126704[] = {(equal(get(get(S37_60079, NM(1071), SITE(85886)), NM(57), SITE(85887)), TX(42)) ? TX(985) : ({ const Value t126705 = S37_60079; ({ const Value t126706[] = {TX(6966), TX(985)}; invoke(t126705, NM(1063), SITE(85885), t126706, uint32_t(2)); }); })), get(S37_60079, NM(7), SITE(85888)), Value((num(get(S37_60079, NM(139), SITE(85889))) - 0.04)), made(SHAPE(1511), {({ const Value t126707 = S37_60079; ({ const Value t126708[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t126707, NM(1063), SITE(85890), t126708, uint32_t(3)); }); })})}; invoke(t126703, NM(684), SITE(85891), t126704, uint32_t(4)); }); });
}
// function 42687
static Sleeper g9303(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_60139 = c.fn->held_()[0]; const Value Q6_60131 = c.fn->held_()[1]; const Value i_60140 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t126961 = a2_60139; ({ const Value t126962[] = {element(element(Q6_60131, i_60140), 0.0), element(element(Q6_60131, i_60140), 1.0)}; invoke(t126961, NM(1062), SITE(86061), t126962, uint32_t(2)); }); })});
(void)({ const Value t126963 = element(element(Q6_60131, i_60140), 2.0); set(a2_60139, NM(145), t126963, SITE(86062)); t126963; });
(void)({ const Value t126965 = ({ const Value t126964 = TX(1197); set(a2_60139, NM(144), t126964, SITE(86063)); t126964; }); set(a2_60139, NM(487), t126965, SITE(86064)); t126965; });
co_return undefined;
}
Value w9303(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9303(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45055
static Sleeper g9404(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60422 = c[0]; 
Value a2_60423 = ({ const Value t128862 = S37_60422; ({ const Value t128863[] = {TX(1008)}; invoke(t128862, NM(1064), SITE(87423), t128863, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128864 = a2_60423; ({ const Value t128865[] = {get(S37_60422, NM(7), SITE(87424)), get(S37_60422, NM(139), SITE(87425))}; invoke(t128864, NM(1062), SITE(87426), t128865, uint32_t(2)); }); })});
(void)({ const Value t128866 = S37_60422; ({ const Value t128867[] = {TX(1283), Value((-22.0)), a2_60423}; invoke(t128866, NM(1048), SITE(87427), t128867, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128868 = a2_60423; ({ const Value t128869[] = {TX(1259), Value(1.4)}; invoke(t128868, NM(1066), SITE(87428), t128869, uint32_t(2)); }); })});
{ double i_60424 = 0.0;
for (; (i_60424 < 4.0); (i_60424 = (i_60424 + 1.0))) {
{
(void)(co_await Each{({ const Value t128871 = a2_60423; ({ const Value t128872[] = {({ Value t128875 = get(S37_60422, NM(7), SITE(87429)); add(t128875, ({ const Value t128873 = S37_60422; ({ const Value t128874[] = {Value((-1.2)), Value(1.2)}; invoke(t128873, NM(146), SITE(87430), t128874, uint32_t(2)); }); })); }), get(S37_60422, NM(139), SITE(87431)), made(SHAPE(229), {Value(0.6)})}; invoke(t128871, NM(1062), SITE(87432), t128872, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128876 = a2_60423; ({ const Value t128877[] = {TX(1111), ({ const Value t128878 = S37_60422; ({ const Value t128879[] = {Value(1.0), Value(2.4)}; invoke(t128878, NM(146), SITE(87433), t128879, uint32_t(2)); }); })}; invoke(t128876, NM(1066), SITE(87434), t128877, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t128880 = S37_60422; ({ const Value t128881[] = {Value(0.4)}; invoke(t128880, NM(254), SITE(87435), t128881, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t128882 = a2_60423; ({ const Value t128883[] = {TX(1446), Value(3.0)}; invoke(t128882, NM(1066), SITE(87436), t128883, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t128884 = a2_60423; ({ const Value t128885[] = {(truthy(({ const Value t128886 = S37_60422; ({ const Value t128887[] = {Value(0.6)}; invoke(t128886, NM(254), SITE(87437), t128887, uint32_t(1)); }); })) ? TX(1138) : TX(1114)), Value(2.0)}; invoke(t128884, NM(1066), SITE(87438), t128885, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128888 = a2_60423; invoke(t128888, NM(581), SITE(87439), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cop 46194
Value w9456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_60618 = get(get(self, NM(577), SITE(88013)), NM(79), SITE(88014));
return ((equal(L3_60618, TX(35)) || equal(L3_60618, TX(34))) ? ({ const Value t129605 = self; ({ const Value t129606[] = {TX(996), made(SHAPE(1529), {TX(7002), (equal(L3_60618, TX(35)) ? TX(7003) : TX(6999)), Value((equal(L3_60618, TX(35)) ? 5.0 : 2.0)), TX(7004), TX(7005), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t129605, NM(696), SITE(88015), t129606, uint32_t(2)); }); }) : ({ const Value t129607 = self; ({ const Value t129608[] = {TX(996), made(SHAPE(1530), {(equal(L3_60618, TX(79)) ? TX(7006) : (equal(L3_60618, TX(146)) ? TX(7007) : TX(7008))), (equal(L3_60618, TX(79)) ? TX(7009) : TX(7010)), Value(1.0), TX(7011), TX(7012), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t129607, NM(696), SITE(88016), t129608, uint32_t(2)); }); }));
}
// at15 46836
Value f9568(Value q2_60991, Box* x_60961, Value x12_60951, Box* z_60962, Value z1_60952) { Globals& G = *now_; 
return ({ Value t130703 = x_60961->v; add(t130703, Value(({ double t130702 = (num(x12_60951) - num(x_60961->v)); (t130702 * num(({ const Value t130699[] = {Value(({ double t130701 = (num(q2_60991) - num(z_60962->v)); (t130701 / ({ const double t130700 = (num(z1_60952) - num(z_60962->v)); truthy(t130700) ? t130700 : 0.000001; })); }))}; call(G.clamp7_1536, undefined, t130699, uint32_t(1)); }))); }))); });
}
// pieces 46870
Value w9579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_61007 = c[0]; 
Value out10_61008 = Value(array()); Value P15_61009 = get(self, NM(1071), SITE(89102));
if (!truthy(P15_61009)) {
return out10_61008;
}
Value at15_61010 = Value(function(w9580, "at15", 1, {P15_61009, K_61007, out10_61008, self}, 2));
for (Walk t130750(get(self, NM(12), SITE(89103))); t130750.next();) { Value a2_61016 = t130750.now();
(void)({ const Value t130751[] = {a2_61016}; call(at15_61010, undefined, t130751, uint32_t(1)); });
}
for (Walk t130752(({ const Value t130753 = self; invoke(t130753, NM(300), SITE(89104), nullptr, uint32_t(0)); })); t130752.next();) { Value a2_61017 = t130752.now();
(void)({ const Value t130754[] = {a2_61017}; call(at15_61010, undefined, t130754, uint32_t(1)); });
}
for (Walk t130755(({ const Value t130756 = self; invoke(t130756, NM(300), SITE(89105), nullptr, uint32_t(0)); })); t130755.next();) { Value a2_61018 = t130755.now();
if (truthy(({ const Value t130761 = ({ const Value t130760 = ({ const Value t130759 = ({ const Value t130758 = ({ const Value t130757 = get(a2_61018, NM(1069), SITE(89106)); !truthy(t130757) ? t130757 : get(a2_61018, NM(1098), SITE(89107)); }); !truthy(t130758) ? t130758 : Value(!truthy(get(a2_61018, NM(1093), SITE(89108)))); }); !truthy(t130759) ? t130759 : Value(!truthy(get(a2_61018, NM(1070), SITE(89109)))); }); !truthy(t130760) ? t130760 : Value(!truthy(get(a2_61018, NM(499), SITE(89110)))); }); !truthy(t130761) ? t130761 : Value(!truthy(get(a2_61018, NM(458), SITE(89111)))); }))) {
(void)({ const Value t130762 = out10_61008; ({ const Value t130763[] = {listed({add(get(a2_61018, NM(139), SITE(89112)), Value(0.01)), Value(function(w9582, "", 0, {K_61007, P15_61009, a2_61018}, 2))})}; invoke(t130762, NM(2), SITE(89113), t130763, uint32_t(1)); }); });
}
}
return out10_61008;
}
// blink 47326
Value w9652(const Call& c) { Globals& G = *now_; (void)c;     Value K_61504 = c[0]; Value a2_61505 = c[1]; Value x_61506 = c[2]; Value y_61507 = c[3]; Value m3_61508 = c[4]; 
if ((Jmod((num(get(K_61504, NM(154), SITE(89484))) * 2.4), 1.0) < 0.5)) {
{
Value P15_61509 = ({ const Value t131466[] = {K_61504, a2_61505, x_61506, y_61507, m3_61508}; call(G.pen2_1554, undefined, t131466, uint32_t(5)); });
for (Walk t131467(listed({Value((-num(({ const Value t131468 = get(a2_61505, NM(326), SITE(89485)); truthy(t131468) ? t131468 : Value(2.1); })))), ({ const Value t131469 = get(a2_61505, NM(326), SITE(89486)); truthy(t131469) ? t131469 : Value(2.1); })})); t131467.next();) { Value u_61510 = t131467.now();
(void)({ const Value t131470 = P15_61509; ({ const Value t131471[] = {u_61510, Value(0.7), Value(0.22), ({ const Value t131472 = K_61504; ({ const Value t131473[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t131472, NM(263), SITE(89487), t131473, uint32_t(2)); }); }), Value(false)}; invoke(t131470, NM(262), SITE(89488), t131471, uint32_t(5)); }); });
}
}
}
return undefined;
}
// bubble 47332
Value w9653(const Call& c) { Globals& G = *now_; (void)c;     Value K_61511 = c[0]; Value a2_61512 = c[1]; Value x_61513 = c[2]; Value y_61514 = c[3]; Value m3_61515 = c[4]; 
Value P15_61516 = ({ const Value t131474[] = {K_61511, a2_61512, x_61513, y_61514, m3_61515}; call(G.pen2_1554, undefined, t131474, uint32_t(5)); });
{ double i_61517 = 0.0;
for (; (i_61517 < 9.0); (i_61517 = (i_61517 + 1.0))) {
{
Value u_61518 = ({ Value t131476 = get(K_61511, NM(154), SITE(89489)); f61(t131476, 0.22, i_61517, Value(9.0), undefined); });
(void)({ const Value t131477 = get(K_61511, NM(160), SITE(89490)); invoke(t131477, NM(180), SITE(89491), nullptr, uint32_t(0)); });
(void)({ const Value t131478 = get(K_61511, NM(160), SITE(89492)); ({ const Value t131479[] = {({ const Value t131480 = P15_61516; ({ const Value t131481[] = {Value(({ double t131483 = (0.4 + (num(u_61518) * 1.8)); (t131483 + (0.2 * std::sin(({ double t131482 = (num(u_61518) * 7.0); (t131482 + i_61517); })))); }))}; invoke(t131480, NM(114), SITE(89493), t131481, uint32_t(1)); }); }), ({ const Value t131484 = P15_61516; ({ const Value t131485[] = {Value((1.1 + (num(u_61518) * 1.3)))}; invoke(t131484, NM(271), SITE(89494), t131485, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_61517, 3.0))) * num(m3_61515))), Value(0.0), Value(G.TAU20_1535)}; invoke(t131478, NM(196), SITE(89495), t131479, uint32_t(5)); }); });
(void)({ Value t131489 = get(K_61511, NM(160), SITE(89497)); ({ const Value t131488 = ({ const Value t131486 = K_61511; ({ const Value t131487[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_61518))))}; invoke(t131486, NM(263), SITE(89496), t131487, uint32_t(2)); }); }); set(t131489, NM(179), t131488, SITE(89498)); t131488; }); });
(void)({ const double t131490 = 1.0; set(get(K_61511, NM(160), SITE(89499)), NM(183), Value(t131490), SITE(89500)); t131490; });
(void)({ const Value t131491 = get(K_61511, NM(160), SITE(89501)); invoke(t131491, NM(184), SITE(89502), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// constructor 48564
Value w9693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_61752 = c[0]; 
(void)({ const Value t132255 = w_61752; set(self, NM(4), t132255, SITE(90071)); t132255; });
(void)({ const Value t132256 = null; set(self, NM(153), t132256, SITE(90072)); t132256; });
(void)({ const double t132257 = 0.0; set(self, NM(78), Value(t132257), SITE(90073)); t132257; });
(void)({ const double t132258 = 0.0; set(self, NM(188), Value(t132258), SITE(90074)); t132258; });
(void)({ const Value t132259 = construct(global(NM(423), SITE(90075)), nullptr, uint32_t(0)); set(self, NM(942), t132259, SITE(90076)); t132259; });
(void)({ const Value t132260 = construct(global(NM(423), SITE(90077)), nullptr, uint32_t(0)); set(self, NM(1004), t132260, SITE(90078)); t132260; });
(void)({ const Value t132261 = construct(global(NM(423), SITE(90079)), nullptr, uint32_t(0)); set(self, NM(951), t132261, SITE(90080)); t132261; });
(void)({ const double t132262 = 0.0; set(self, NM(1486), Value(t132262), SITE(90081)); t132262; });
(void)({ const double t132263 = 0.0; set(self, NM(224), Value(t132263), SITE(90082)); t132263; });
return self;
}
// near13 48712
bool f9710(double c2_61859, Value q2_61839) { Globals& G = *now_; 
return (({ double t132511 = std::fabs((num(get(q2_61839, NM(139), SITE(90329))) - c2_61859)); (t132511 < G.CLEAR3_1583); }) || (equal(get(q2_61839, NM(1158), SITE(90330)), TX(1674)) && ({ double t132514 = ({ double t132512 = (num(get(q2_61839, NM(1031), SITE(90331))) - c2_61859); (t132512 * (num(get(q2_61839, NM(139), SITE(90332))) - c2_61859)); }); (t132514 <= ({ double t132513 = G.CLEAR3_1583; (t132513 * std::fabs((num(get(q2_61839, NM(139), SITE(90333))) - c2_61859))); })); })));
}
// starSide 48962
Value w9733(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_6698;
}
// boxjack 48978
Value w9744(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_1792;
}
// stand 49019
Value w9785(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_1777;
}
// st 50184
Value w9960(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62944 = c[0]; Value ph_62945 = c[1]; 
Value s0_62946 = ({ const Value t134197[] = {s2_62944, Value(7.0)}; call(G.hash_260, undefined, t134197, uint32_t(2)); }); Value s1_62947 = ({ const Value t134198[] = {s2_62944, Value(8.0)}; call(G.hash_260, undefined, t134198, uint32_t(2)); });
return Value(function(w9961, "", 3, {s0_62946, s1_62947, ph_62945}, 2));
}
// dry 52078
Value w10055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_63477 = get(self, NM(1311), SITE(92354));
return Value((!truthy(o_63477) || !(((((less(get(o_63477, NM(134), SITE(92355)), Value(0.02), 1) || less(get(o_63477, NM(520), SITE(92356)), Value(0.05), 1)) || less(get(o_63477, NM(1307), SITE(92357)), Value(0.02), 1)) || less(get(o_63477, NM(2959), SITE(92358)), Value(0.02), 1)) || less(get(o_63477, NM(1291), SITE(92359)), Value(0.02), 1)) || less(get(o_63477, NM(1217), SITE(92360)), Value(0.1), 1))));
}
// W 53267
Value w10152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(93558)), NM(437), SITE(93559));
}
// fires 54442
Value w10251(const Call& c) { Globals& G = *now_; (void)c;     Value place9_64985 = c[0]; 
Value i_64986 = ({ const Value t139195[] = {place9_64985}; call(G.engineOf_120, undefined, t139195, uint32_t(1)); });
if (truthy(element(G.OWN5_1782, i_64986))) {
return element(G.OWN5_1782, i_64986);
}
const Value t139197 = listOf(({ const Value t139196 = element(G.ENGINES_1780, i_64986); truthy(t139196) ? t139196 : listed({Value(4.0), TX(1708)}); })); Value n3_64987 = element(t139197, 0.0); Value k_64988 = element(t139197, 1.0);
return ({ const Value t139199 = ({ Value t139198 = G.FIRES_1781; element(t139198, add(k_64988, n3_64987)); }); truthy(t139199) ? t139199 : TX(2); });
}
// function 55168
Value w10337(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_65229 = c.fn->held_()[0];  Value p4_65241 = c[0]; 
double y_65242 = (-num(get(G17_65229, NM(158), SITE(95490))));
(void)({ const Value t140003 = p4_65241; ({ const Value t140004[] = {glue({TX(7297), Value((y_65242 + 0.93)), TX(7298), Value((y_65242 + 0.985)), TX(7299), Value((y_65242 + 1.03)), TX(7300), Value((y_65242 + 1.032)), TX(7301), Value((y_65242 + 1.012)), TX(7302), Value((y_65242 + 1.0)), TX(7303), Value((y_65242 + 0.94)), TX(7304), Value((y_65242 + 0.83)), TX(7305), Value((y_65242 + 0.9)), TX(3766)}), TX(7306), G.INK5_1829, Value(0.01)}; invoke(t140003, NM(248), SITE(95491), t140004, uint32_t(4)); }); });
(void)({ const Value t140005 = p4_65241; ({ const Value t140006[] = {glue({TX(7307), Value((y_65242 + 1.012)), TX(7308), Value((y_65242 + 1.022)), TX(7309), Value((y_65242 + 1.021)), TX(7301), Value((y_65242 + 1.001)), TX(7310), Value((y_65242 + 0.994)), TX(7311), Value((y_65242 + 0.97))}), Value(0.0), TX(7312), Value(0.009)}; invoke(t140005, NM(248), SITE(95492), t140006, uint32_t(4)); }); });
for (Walk t140007(listed({Value(1.96), Value(2.04), Value(2.12)})); t140007.next();) { Value x_65243 = t140007.now();
(void)({ const Value t140008 = p4_65241; ({ const Value t140009[] = {listed({listed({x_65243, Value((y_65242 + 0.975))}), listed({add(x_65243, Value(0.05)), Value((y_65242 + 0.97))})}), TX(5627), Value(0.012)}; invoke(t140008, NM(204), SITE(95493), t140009, uint32_t(3)); }); });
}
return undefined;
}
// function 57289
Value w10455(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_65768 = c.fn->held_()[0];  Value p_65769 = c[0]; 
return ({ Obj* t141005 = object(2); copyInto(t141005, p_65769); t141005->put(NM(353), add(view10_65768, ({ const Value t141006[] = {Value((num(get(p_65769, NM(353), SITE(96096))) - num(view10_65768)))}; call(G.squeeze_1946, undefined, t141006, uint32_t(1)); }))); Value{t141005}; });
}
// cliffabbey 63681
Value w10603(const Call& c) { Globals& G = *now_; (void)c;     Value K_66830 = c[0]; Value i_66831 = c[1]; Value T5_66832 = c[2]; 
Value g_66833 = ({ const Value t143566 = K_66830; ({ const Value t143567[] = {Value(0.55), get(T5_66832, NM(265), SITE(97683))}; invoke(t143566, NM(34), SITE(97684), t143567, uint32_t(2)); }); }); Value P15_66834 = f139(K_66830, T5_66832, made(SHAPE(1332), {g_66833, Value((less(({ const Value t143568 = T5_66832; ({ const Value t143569[] = {Value(1.0)}; invoke(t143568, NM(158), SITE(97685), t143569, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_66835 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_66838 = 0.0;
for (; (e_66838 <= 30.0); (e_66838 = (e_66838 + 1.0))) {
{
double u_66839 = (e_66838 / 30.0);
(void)({ const Value t143571 = l_66835; ({ const Value t143572[] = {listed({Value((((-140.0) + (280.0 * u_66839)) + (5.0 * (num(({ const Value t143573[] = {get(i_66831, NM(137), SITE(97686)), Value(e_66838), Value(5.0)}; call(G.hash_260, undefined, t143573, uint32_t(3)); })) - 0.5)))), Value(({ double t143576 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_66839))))) + (30.0 * num(({ const Value t143574[] = {get(i_66831, NM(137), SITE(97687)), Value(4.0), Value((u_66839 * 6.0))}; call(G.noise_261, undefined, t143574, uint32_t(3)); })))); (t143576 + (13.0 * (num(({ const Value t143575[] = {get(i_66831, NM(137), SITE(97688)), Value(e_66838)}; call(G.hash_260, undefined, t143575, uint32_t(2)); })) - 0.5))); }))})}; invoke(t143571, NM(2), SITE(97689), t143572, uint32_t(1)); }); });
}
} }
(void)({ const Value t143577 = l_66835; ({ const Value t143578[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t143577, NM(2), SITE(97690), t143578, uint32_t(1)); }); });
(void)({ const Value t143579 = P15_66834; ({ const Value t143580[] = {l_66835, ({ const Value t143581 = K_66830; ({ const Value t143582[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t143581, NM(310), SITE(97691), t143582, uint32_t(2)); }); })}; invoke(t143579, NM(275), SITE(97692), t143580, uint32_t(2)); }); });
if (less(get(K_66830, NM(358), SITE(97693)), Value(0.3), 1)) {
(void)({ const Value t143583[] = {K_66830, P15_66834, ({ const Value t143584 = l_66835; ({ const Value t143585[] = {Value(2.0), Value((-2.0))}; invoke(t143584, NM(232), SITE(97694), t143585, uint32_t(2)); }); }), Value(function(w10604, "", 1, {i_66831, K_66830}, 2))}; call(G.cap_691, undefined, t143583, uint32_t(4)); });
}
Value v_66836 = Value(array());
{ double e_66841 = 0.0;
for (; (e_66841 < 16.0); (e_66841 = (e_66841 + 1.0))) {
{
double a2_66842 = ({ double t143588 = ((-110.0) + (e_66841 * 15.0)); (t143588 + (8.0 * num(({ const Value t143587[] = {get(i_66831, NM(137), SITE(97695)), Value(e_66841), Value(6.0)}; call(G.hash_260, undefined, t143587, uint32_t(3)); })))); }); double j_66843 = (Jround((((a2_66842 + 140.0) / 280.0) * 30.0)) + 1.0); double b_66844 = ({ double t143590 = (num(element(element(l_66835, j_66843), 1.0)) - 8.0); Jmin(t143590, (66.0 + (80.0 * num(({ const Value t143589[] = {get(i_66831, NM(137), SITE(97696)), Value(e_66841), Value(2.0)}; call(G.hash_260, undefined, t143589, uint32_t(3)); }))))); }); double d_66845 = (14.0 + (18.0 * num(({ const Value t143591[] = {get(i_66831, NM(137), SITE(97697)), Value(e_66841), Value(7.0)}; call(G.hash_260, undefined, t143591, uint32_t(3)); }))));
if ((((a2_66842 < (-58.0)) || (a2_66842 > 60.0)) || ((b_66844 - d_66845) > 78.0))) {
(void)({ const Value t143592 = v_66836; ({ const Value t143593[] = {listed({listed({Value(a2_66842), Value(b_66844)}), listed({Value((a2_66842 + 1.5)), Value((b_66844 - (d_66845 * 0.5)))}), listed({Value(((a2_66842 + (6.0 * num(({ const Value t143594[] = {get(i_66831, NM(137), SITE(97698)), Value(e_66841), Value(8.0)}; call(G.hash_260, undefined, t143594, uint32_t(3)); })))) - 1.0)), Value((b_66844 - d_66845))})})}; invoke(t143592, NM(2), SITE(97699), t143593, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t143595 = P15_66834; ({ const Value t143596[] = {v_66836, ({ const Value t143597 = K_66830; ({ const Value t143598[] = {G.BLACK2_461, Value(0.28)}; invoke(t143597, NM(263), SITE(97700), t143598, uint32_t(2)); }); }), Value(0.8)}; invoke(t143595, NM(276), SITE(97701), t143596, uint32_t(3)); }); });
Value w_66837 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t143599 = P15_66834; ({ const Value t143600[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_66837}; invoke(t143599, NM(113), SITE(97702), t143600, uint32_t(5)); }); });
(void)({ const Value t143601 = P15_66834; ({ const Value t143602[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_66831, NM(137), SITE(97703))}; invoke(t143601, NM(284), SITE(97704), t143602, uint32_t(9)); }); });
(void)({ const Value t143603 = P15_66834; ({ const Value t143604[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t143605 = P15_66834; ({ const Value t143606[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t143605, NM(279), SITE(97705), t143606, uint32_t(1)); }); })}; invoke(t143603, NM(275), SITE(97706), t143604, uint32_t(2)); }); });
(void)({ const Value t143607[] = {P15_66834, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_66831, NM(137), SITE(97707)), Value(1.0), w_66837}; call(G.bell3_2046, undefined, t143607, uint32_t(8)); });
(void)({ const Value t143608 = P15_66834; ({ const Value t143609[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t143608, NM(275), SITE(97708), t143609, uint32_t(2)); }); });
(void)({ const Value t143610 = P15_66834; ({ const Value t143611[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t143610, NM(276), SITE(97709), t143611, uint32_t(3)); }); });
(void)({ const Value t143612 = P15_66834; ({ const Value t143613[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t143612, NM(282), SITE(97710), t143613, uint32_t(3)); }); });
{ double e_66846 = 0.0;
for (; (e_66846 < 14.0); (e_66846 = (e_66846 + 1.0))) {
(void)({ const Value t143615 = P15_66834; ({ const Value t143616[] = {Value(((-136.0) + (e_66846 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t143617 = T5_66832; ({ const Value t143618[] = {Value(8.0), Value(e_66846)}; invoke(t143617, NM(158), SITE(97711), t143618, uint32_t(2)); }); }))))), TX(119), Value(e_66846)}; invoke(t143615, NM(291), SITE(97712), t143616, uint32_t(5)); }); });
} }
return undefined;
}
// terrace2 63781
Value w10619(const Call& c) { Globals& G = *now_; (void)c;     Value K_66905 = c[0]; Value l_66906 = c[1]; Value T5_66907 = c[2]; 
for (Walk t143741(l_66906); t143741.next();) { Value p_66908 = t143741.now();
{
Value h4_66909 = Value(function(w10620, "h4", 1, {T5_66907, p_66908}, 2)); Value P15_66910 = f139(K_66905, made(SHAPE(38), {get(p_66908, NM(7), SITE(97793)), add(get(p_66908, NM(8), SITE(97794)), Value(1.0)), get(T5_66907, NM(265), SITE(97795)), ({ const Value t143742[] = {K_66905, get(T5_66907, NM(139), SITE(97796))}; call(G.matAt2_2056, undefined, t143742, uint32_t(2)); }), get(T5_66907, NM(269), SITE(97797)), h4_66909}), undefined);
if (less(f10620(Value(1.0), T5_66907, p_66908), Value(0.17), 0)) {
{
{ double e_66913 = 0.0;
for (; (e_66913 < 3.0); (e_66913 = (e_66913 + 1.0))) {
(void)({ const Value t143744 = P15_66910; ({ const Value t143745[] = {Value(((-4.0) + (e_66913 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f10620(Value((20.0 + e_66913)), T5_66907, p_66908))))), (less(f10620(Value(2.0), T5_66907, p_66908), Value(0.7), 0) ? TX(119) : TX(91)), Value(double(i32(num(({ double t143746 = e_66913; add(Value(t143746), get(p_66908, NM(141), SITE(97798))); }))) & i32(7.0)))}; invoke(t143744, NM(291), SITE(97799), t143745, uint32_t(5)); }); });
} }
continue;
}
}
double w_66911 = (9.5 + (4.5 * num(f10620(Value(3.0), T5_66907, p_66908))));
(void)({ double t143751 = ({ Value t143747 = get(p_66908, NM(7), SITE(97800)); (num(t143747) - ((w_66911 / 2.0) * num(get(T5_66907, NM(265), SITE(97801))))); }); Value t143752 = add(get(p_66908, NM(8), SITE(97802)), Value(1.0)); Value t143753 = get(T5_66907, NM(265), SITE(97803)); f250(K_66905, Value(t143751), t143752, t143753, made(SHAPE(1308), {Value(w_66911), Value((1.0 + double(i32((num(f10620(Value(4.0), T5_66907, p_66908)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t143749 = ({ double t143748 = (num(get(T5_66907, NM(266), SITE(97804))) * 13.0); (t143748 + (num(get(p_66908, NM(141), SITE(97805))) * 5.0)); }); add(Value(t143749), get(T5_66907, NM(139), SITE(97806))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f10620(Value(5.0), T5_66907, p_66908), Value(0.74), 0)), ({ const Value t143750[] = {K_66905, get(T5_66907, NM(139), SITE(97807))}; call(G.matAt2_2056, undefined, t143750, uint32_t(2)); }), get(T5_66907, NM(269), SITE(97808))})); });
if (less(f10620(Value(6.0), T5_66907, p_66908), Value(0.4), 0)) {
(void)({ const Value t143754 = P15_66910; ({ const Value t143755[] = {Value(((w_66911 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f10620(Value(7.0), T5_66907, p_66908))))), TX(119), Value(double(i32(num(get(p_66908, NM(141), SITE(97809)))) & i32(7.0)))}; invoke(t143754, NM(291), SITE(97810), t143755, uint32_t(5)); }); });
}
}
}
return undefined;
}
// mat5 64216
Value f10679(Value q2_67182, Value a2_67183, Value css12_67177, Value mixc17_67178, Value K_67175, Value z_67176, Value L3_67179, double dark5_67180) { if (missing(a2_67183)) a2_67183 = Value(1.0); 
return ({ const Value t144406[] = {({ const Value t144407[] = {({ const Value t144408 = K_67175; ({ const Value t144409[] = {z_67176, ({ const Value t144410 = L3_67179; ({ const Value t144411[] = {q2_67182}; invoke(t144410, NM(297), SITE(98179), t144411, uint32_t(1)); }); })}; invoke(t144408, NM(313), SITE(98180), t144409, uint32_t(2)); }); }), get(L3_67179, NM(79), SITE(98181)), Value(dark5_67180)}; call(mixc17_67178, undefined, t144407, uint32_t(3)); }), a2_67183}; call(css12_67177, undefined, t144406, uint32_t(2)); });
}
Value w10679(const Call& c) { (void)c; const Value css12_67177 = c.fn->held_()[0]; const Value mixc17_67178 = c.fn->held_()[1]; const Value K_67175 = c.fn->held_()[2]; const Value z_67176 = c.fn->held_()[3]; const Value L3_67179 = c.fn->held_()[4]; const double dark5_67180 = num(c.fn->held_()[5]); return Value(f10679(c[0], c[1], css12_67177, mixc17_67178, K_67175, z_67176, L3_67179, dark5_67180)); }
// function 64220
Value w10682(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_67185 = c.fn->held_()[0];  Value K_67186 = c[0]; Value l_67187 = c[1]; Value T5_67188 = c[2]; 
for (Walk t144418(l_67187); t144418.next();) { Value p_67189 = t144418.now();
{
Value P15_67190 = ({ const Value t144419 = global(NM(51), SITE(98186)); ({ const Value t144420[] = {f139(K_67186, made(SHAPE(38), {get(p_67189, NM(7), SITE(98187)), get(p_67189, NM(8), SITE(98188)), get(T5_67188, NM(265), SITE(98189)), ({ const Value t144421[] = {K_67186, get(T5_67188, NM(139), SITE(98190))}; call(G.near23_2096, undefined, t144421, uint32_t(2)); }), get(T5_67188, NM(269), SITE(98191)), get(T5_67188, NM(158), SITE(98192))}), undefined), made(SHAPE(449), {K_67186})}; invoke(t144419, NM(454), SITE(98193), t144420, uint32_t(2)); }); });
(void)({ const Value t144422[] = {P15_67190, p_67189, T5_67188}; call(f3_67185, undefined, t144422, uint32_t(3)); });
}
}
return undefined;
}
// paloverde 65854
Value w10858(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67918 = c[0]; 
Value m3_67919 = listed({({ const Value t145879[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2173, undefined, t145879, uint32_t(6)); }), ({ const Value t145880[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_2173, undefined, t145880, uint32_t(6)); })});
{ double i_67920 = 0.0;
for (; (i_67920 < 6.0); (i_67920 = (i_67920 + 1.0))) {
{
double x_67921 = ((num(({ const Value t145882[] = {s2_67918, Value(i_67920)}; call(G.hash_260, undefined, t145882, uint32_t(2)); })) - 0.5) * 0.74); double y_67922 = ((0.5 + (0.3 * num(({ const Value t145883[] = {s2_67918, Value(i_67920), Value(2.0)}; call(G.hash_260, undefined, t145883, uint32_t(3)); })))) - (std::fabs(x_67921) * 0.3)); Value l_67923 = Value(array());
{ double e_67924 = 0.0;
for (; (e_67924 < 13.0); (e_67924 = (e_67924 + 1.0))) {
{
double a2_67925 = ({ double t145885 = (e_67924 / 13.0); (t145885 * G.TAU35_2157); }); double r_67926 = (truthy(double(i32(e_67924) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t145886 = l_67923; ({ const Value t145887[] = {listed({Value((x_67921 + ((std::cos(a2_67925) * 0.24) * r_67926))), Value((y_67922 + ((std::sin(a2_67925) * 0.15) * r_67926)))})}; invoke(t145886, NM(2), SITE(99118), t145887, uint32_t(1)); }); });
}
} }
(void)({ const Value t145888 = m3_67919; ({ const Value t145889[] = {l_67923}; invoke(t145888, NM(2), SITE(99119), t145889, uint32_t(1)); }); });
}
} }
return ({ const Value t145890[] = {m3_67919}; call(G.many_2171, undefined, t145890, uint32_t(1)); });
}
// pinyon 65919
Value w10865(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67972 = c[0]; 
double lean5_67973 = ((num(({ const Value t145954[] = {s2_67972, Value(1.0)}; call(G.hash_260, undefined, t145954, uint32_t(2)); })) - 0.5) * 0.12); Value m3_67974 = listed({({ const Value t145955[] = {Value(0.0), Value(0.0), Value(lean5_67973), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_2173, undefined, t145955, uint32_t(6)); })}); double n3_67975 = 11.0;
{ double i_67977 = 0.0;
for (; (i_67977 < n3_67975); (i_67977 = (i_67977 + 1.0))) {
{
Value a2_67978 = add(Value((i_67977 * 2.4)), s2_67972); double q2_67979 = std::sqrt(((i_67977 + 0.4) / n3_67975)); double x_67980 = (lean5_67973 + ((std::cos(num(a2_67978)) * 0.34) * q2_67979)); double y_67981 = (0.56 + ((std::sin(num(a2_67978)) * 0.33) * q2_67979));
(void)({ const Value t145957 = m3_67974; ({ const Value t145958[] = {({ const Value t145959[] = {Value(({ double t145960 = (num(s2_67972) * 5.0); (t145960 + i_67977); })), Value(x_67980), Value(y_67981), Value((0.15 + (0.07 * num(({ const Value t145961[] = {s2_67972, Value(i_67977), Value(3.0)}; call(G.hash_260, undefined, t145961, uint32_t(3)); }))))), Value(13.0)}; call(G.head3_2180, undefined, t145959, uint32_t(5)); })}; invoke(t145957, NM(2), SITE(99132), t145958, uint32_t(1)); }); });
}
} }
(void)({ const Value t145962 = m3_67974; ({ const Value t145963[] = {({ const Value t145964[] = {s2_67972, Value(lean5_67973), Value(0.86), Value(0.13), Value(11.0)}; call(G.head3_2180, undefined, t145964, uint32_t(5)); })}; invoke(t145962, NM(2), SITE(99133), t145963, uint32_t(1)); }); });
Value g_67976 = ({ const Value t145965[] = {m3_67974}; call(G.many_2171, undefined, t145965, uint32_t(1)); });
(void)({ const Value t145967 = listed({({ const Value t145966[] = {Value(0.0), Value(0.0), Value((lean5_67973 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_2173, undefined, t145966, uint32_t(6)); })}); set(g_67976, NM(785), t145967, SITE(99134)); t145967; });
return g_67976;
}
// add 65967
Value w10878(const Call& c) { Globals& G = *now_; (void)c;     Value name_67996 = c[0]; Value q2_67997 = c[1]; 
for (Walk t145993(listed({TX(246), TX(6871), TX(290), TX(2450), TX(2284), TX(6872), TX(6873)})); t145993.next();) { Value k_67998 = t145993.now();
if (equal(Value(kindOf(element(q2_67997, k_67998))), TX(112))) {
(void)({ const Value t145995 = ({ const Value t145994[] = {element(q2_67997, k_67998)}; call(G.P24_2161, undefined, t145994, uint32_t(1)); }); put(q2_67997, k_67998, t145995); t145995; });
}
}
(void)({ const Value t145997 = G.CARS_1035; const Value t145998 = name_67996; Value t145996 = element(t145997, t145998); if (!truthy(t145996)) { t145996 = q2_67997; put(t145997, t145998, t145996); } t145996; });
return undefined;
}
// ranch 66626
Value w10902(const Call& c) { Globals& G = *now_; (void)c;     Value K_68186 = c[0]; Value i_68187 = c[1]; Value T5_68188 = c[2]; 
const Value t146641 = T5_68188; needObject(t146641); Value r_68189 = get(t146641, NM(158), SITE(99533)); Value P15_68190 = ({ const Value t146642[] = {K_68186, get(T5_68188, NM(114), SITE(99534)), add(get(T5_68188, NM(8), SITE(99535)), Value(1.0)), get(T5_68188, NM(265), SITE(99536)), get(T5_68188, NM(49), SITE(99537))}; call(G.pen4_2165, undefined, t146642, uint32_t(5)); }); Value wood4_68191 = ({ const Value t146643 = T5_68188; ({ const Value t146644[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t146643, NM(270), SITE(99538), t146644, uint32_t(1)); }); }); Value roof5_68192 = ({ const Value t146645 = T5_68188; ({ const Value t146646[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t146645, NM(270), SITE(99539), t146646, uint32_t(1)); }); }); const Value t146647 = K_68186; needObject(t146647); Value c2_68193 = get(t146647, NM(160), SITE(99540)); Value wind_68194 = ({ const Value t146648[] = {get(get(K_68186, NM(151), SITE(99541)), NM(345), SITE(99542)), Value(1.0), Value(8.0)}; call(G.clamp4_256, undefined, t146648, uint32_t(3)); });
(void)({ const double t146649 = 0.9; set(c2_68193, NM(183), Value(t146649), SITE(99543)); t146649; });
(void)({ const Value t146650 = P15_68190; ({ const Value t146651[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t146652 = T5_68188; ({ const Value t146653[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t146652, NM(270), SITE(99544), t146653, uint32_t(1)); }); })}; invoke(t146650, NM(113), SITE(99545), t146651, uint32_t(5)); }); });
(void)({ const Value t146654 = P15_68190; ({ const Value t146655[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof5_68192}; invoke(t146654, NM(275), SITE(99546), t146655, uint32_t(2)); }); });
(void)({ const Value t146656 = P15_68190; ({ const Value t146657[] = {({ const Value t146658 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t146659[] = {Value(function(w10903, "", 1, {}, 2))}; invoke(t146658, NM(16), SITE(99547), t146659, uint32_t(1)); }); }), wood4_68191, Value(Jmax(1.0, (0.16 * num(get(T5_68188, NM(265), SITE(99548))))))}; invoke(t146656, NM(276), SITE(99549), t146657, uint32_t(3)); }); });
for (Walk t146660(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t146660.next();) { const Value t146661 = listOf(t146660.now()); Value a2_68197 = element(t146661, 0.0); Value b_68198 = element(t146661, 1.0);
(void)({ const Value t146662 = P15_68190; ({ const Value t146663[] = {a2_68197, Value(0.9), b_68198, Value(1.1), ({ const Value t146664[] = {K_68186, ({ const Value t146665[] = {Value(double(i32(num(add(a2_68197, Value(40.0)))) | i32(0.0)))}; call(r_68189, undefined, t146665, uint32_t(1)); })}; call(G.pane2_2164, undefined, t146664, uint32_t(2)); })}; invoke(t146662, NM(113), SITE(99550), t146663, uint32_t(5)); }); });
}
(void)({ const Value t146666 = P15_68190; ({ const Value t146667[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t146668 = T5_68188; ({ const Value t146669[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t146668, NM(270), SITE(99551), t146669, uint32_t(1)); }); })}; invoke(t146666, NM(113), SITE(99552), t146667, uint32_t(5)); }); });
(void)({ const Value t146670 = P15_68190; ({ const Value t146671[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t146672 = T5_68188; ({ const Value t146673[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t146672, NM(270), SITE(99553), t146673, uint32_t(1)); }); })}; invoke(t146670, NM(113), SITE(99554), t146671, uint32_t(5)); }); });
(void)({ const Value t146674 = P15_68190; ({ const Value t146675[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t146676 = T5_68188; ({ const Value t146677[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t146676, NM(270), SITE(99555), t146677, uint32_t(1)); }); })}; invoke(t146674, NM(113), SITE(99556), t146675, uint32_t(5)); }); });
(void)({ const Value t146678 = P15_68190; ({ const Value t146679[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t146680 = T5_68188; ({ const Value t146681[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t146680, NM(270), SITE(99557), t146681, uint32_t(1)); }); })}; invoke(t146678, NM(275), SITE(99558), t146679, uint32_t(2)); }); });
(void)({ const Value t146682 = P15_68190; ({ const Value t146683[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t146684 = T5_68188; ({ const Value t146685[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t146684, NM(270), SITE(99559), t146685, uint32_t(1)); }); })}; invoke(t146682, NM(113), SITE(99560), t146683, uint32_t(5)); }); });
(void)({ const Value t146686 = P15_68190; ({ const Value t146687[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t146688 = T5_68188; ({ const Value t146689[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t146688, NM(270), SITE(99561), t146689, uint32_t(1)); }); }), Value(0.9)}; invoke(t146686, NM(276), SITE(99562), t146687, uint32_t(3)); }); });
Value f3_68195 = Value(array());
for (Walk t146690(listed({Value(0.6), Value(1.2)})); t146690.next();) { Value b_68199 = t146690.now();
(void)({ const Value t146691 = f3_68195; ({ const Value t146692[] = {listed({listed({Value(20.0), b_68199}), listed({Value(44.0), b_68199})})}; invoke(t146691, NM(2), SITE(99563), t146692, uint32_t(1)); }); });
}
{ double a2_68200 = 20.0;
for (; (a2_68200 <= 44.0); (void)(a2_68200 = (a2_68200 + 3.0))) {
(void)({ const Value t146694 = f3_68195; ({ const Value t146695[] = {listed({listed({Value(a2_68200), Value(0.0)}), listed({Value(a2_68200), Value(1.5)})})}; invoke(t146694, NM(2), SITE(99564), t146695, uint32_t(1)); }); });
} }
(void)({ const Value t146696 = P15_68190; ({ const Value t146697[] = {f3_68195, wood4_68191, Value(1.0)}; invoke(t146696, NM(276), SITE(99565), t146697, uint32_t(3)); }); });
(void)({ const Value t146698 = P15_68190; ({ const Value t146699[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t146698, NM(276), SITE(99566), t146699, uint32_t(1)); }); });
{ double e_68201 = 0.0;
for (; (e_68201 < 10.0); (e_68201 = (e_68201 + 1.0))) {
{
Value t_68202 = ({ Value t146704 = ({ const Value t146701 = K_68186; ({ const Value t146702[] = {TX(7566), Value((num(wind_68194) * 0.34))}; invoke(t146701, NM(391), SITE(99567), t146702, uint32_t(2)); }); }); add(t146704, Value((({ double t146703 = e_68201; (t146703 * G.TAU35_2157); }) / 10.0))); });
(void)({ const Value t146705 = P15_68190; ({ const Value t146706[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_68202)) * 1.6))), Value((10.4 + (std::sin(num(t_68202)) * 1.7)))})})}), get(T5_68188, NM(49), SITE(99568)), Value(0.8)}; invoke(t146705, NM(276), SITE(99569), t146706, uint32_t(3)); }); });
}
} }
(void)({ const Value t146707 = P15_68190; ({ const Value t146708[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t146709 = T5_68188; ({ const Value t146710[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t146709, NM(270), SITE(99570), t146710, uint32_t(1)); }); })}; invoke(t146707, NM(275), SITE(99571), t146708, uint32_t(2)); }); });
(void)({ const Value t146711 = P15_68190; ({ const Value t146712[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t146713 = T5_68188; ({ const Value t146714[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t146713, NM(270), SITE(99572), t146714, uint32_t(1)); }); })}; invoke(t146711, NM(113), SITE(99573), t146712, uint32_t(5)); }); });
(void)({ const Value t146715 = P15_68190; ({ const Value t146716[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_68191, Value(Jmax(1.3, (0.3 * num(get(T5_68188, NM(265), SITE(99574))))))}; invoke(t146715, NM(276), SITE(99575), t146716, uint32_t(3)); }); });
if (less(get(T5_68188, NM(265), SITE(99576)), Value(2.0), 1)) {
{
(void)({ const Value t146717 = P15_68190; ({ const Value t146718[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t146719 = T5_68188; ({ const Value t146720[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t146719, NM(270), SITE(99577), t146720, uint32_t(1)); }); }), Value(false)}; invoke(t146717, NM(275), SITE(99578), t146718, uint32_t(3)); }); });
(void)({ const Value t146721 = P15_68190; ({ const Value t146722[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t146723 = T5_68188; ({ const Value t146724[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t146723, NM(270), SITE(99579), t146724, uint32_t(1)); }); }), Value(1.2)}; invoke(t146721, NM(276), SITE(99580), t146722, uint32_t(3)); }); });
}
}
{ Box* e_68203 = box(Value(0.0));
for (bool t146725 = false;; t146725 = true) { if (t146725) { e_68203 = box(e_68203->v); (e_68203->v = Value((num(e_68203->v) + 1.0)));
 } if (!less(e_68203->v, Value(3.0), 0)) break;
if (less(({ const Value t146726[] = {add(Value(60.0), e_68203->v)}; call(r_68189, undefined, t146726, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t146727[] = {K_68186, Value((1.0 - num(({ const Value t146728[] = {K_68186, ({ const Value t146729[] = {add(Value(64.0), e_68203->v)}; call(r_68189, undefined, t146729, uint32_t(1)); })}; call(G.night__2197, undefined, t146728, uint32_t(2)); })))), Value(function(w10904, "", 0, {K_68186, i_68187, Value(reinterpret_cast<uint64_t>(e_68203), 0), r_68189}, 2))}; call(G.shown_2198, undefined, t146727, uint32_t(3)); });
}
} }
(void)({ const Value t146730[] = {K_68186, i_68187, Value((num(get(i_68187, NM(139), SITE(99581))) - 3.0)), listed({listed({Value(3.0), TX(1614), TX(7567), Value(1.0)})})}; call(G.cars_2196, undefined, t146730, uint32_t(4)); });
return undefined;
}
// trailers 66659
Value w10905(const Call& c) { Globals& G = *now_; (void)c;     Value K_68204 = c[0]; Value i_68205 = c[1]; Value T5_68206 = c[2]; 
const Value t146740 = T5_68206; needObject(t146740); Value r_68207 = get(t146740, NM(158), SITE(99588)); Value P15_68208 = ({ const Value t146741[] = {K_68204, get(T5_68206, NM(114), SITE(99589)), add(get(T5_68206, NM(8), SITE(99590)), Value(1.0)), get(T5_68206, NM(265), SITE(99591)), get(T5_68206, NM(49), SITE(99592))}; call(G.pen4_2165, undefined, t146741, uint32_t(5)); }); Value mat5_68209 = ({ const Value t146742[] = {K_68204}; call(G.near5_2163, undefined, t146742, uint32_t(1)); }); const Value t146743 = K_68204; needObject(t146743); Value c2_68210 = get(t146743, NM(160), SITE(99593)); Value L3_68211 = get(t146743, NM(192), SITE(99594)); Value silver_68212 = listed({({ const Value t146744[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_68209, undefined, t146744, uint32_t(1)); }), ({ const Value t146745[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_68209, undefined, t146745, uint32_t(1)); }), ({ const Value t146746[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_68209, undefined, t146746, uint32_t(1)); })});
(void)({ const double t146747 = 1.0; set(c2_68210, NM(183), Value(t146747), SITE(99595)); t146747; });
{ double j_68217 = 0.0;
for (; (j_68217 < 3.0); (j_68217 = (j_68217 + 1.0))) {
{
double a2_68218 = ((-17.0) + (j_68217 * 13.0)); double w_68219 = (6.6 + (1.4 * num(({ const Value t146749[] = {Value(j_68217)}; call(r_68207, undefined, t146749, uint32_t(1)); }))));
(void)({ const Value t146750 = P15_68208; ({ const Value t146751[] = {Value((a2_68218 + (w_68219 * 0.5))), Value(0.36), Value(0.36), ({ const Value t146752[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_68209, undefined, t146752, uint32_t(1)); }), Value(true)}; invoke(t146750, NM(262), SITE(99596), t146751, uint32_t(5)); }); });
(void)({ const Value t146753 = c2_68210; invoke(t146753, NM(180), SITE(99597), nullptr, uint32_t(0)); });
Value X_68220 = get(P15_68208, NM(114), SITE(99598)); Value Y_68221 = get(P15_68208, NM(271), SITE(99599));
(void)({ const Value t146754 = c2_68210; ({ const Value t146755[] = {({ const Value t146756[] = {Value(a2_68218)}; call(X_68220, undefined, t146756, uint32_t(1)); }), ({ const Value t146757[] = {Value(0.6)}; call(Y_68221, undefined, t146757, uint32_t(1)); })}; invoke(t146754, NM(187), SITE(99600), t146755, uint32_t(2)); }); });
(void)({ const Value t146758 = c2_68210; ({ const Value t146759[] = {({ const Value t146760[] = {Value((a2_68218 - 0.5))}; call(X_68220, undefined, t146760, uint32_t(1)); }), ({ const Value t146761[] = {Value(2.7)}; call(Y_68221, undefined, t146761, uint32_t(1)); }), ({ const Value t146762[] = {Value((a2_68218 + 1.5))}; call(X_68220, undefined, t146762, uint32_t(1)); }), ({ const Value t146763[] = {Value(2.85)}; call(Y_68221, undefined, t146763, uint32_t(1)); })}; invoke(t146758, NM(243), SITE(99601), t146759, uint32_t(4)); }); });
(void)({ const Value t146764 = c2_68210; ({ const Value t146765[] = {({ const Value t146766[] = {Value(((a2_68218 + w_68219) - 1.5))}; call(X_68220, undefined, t146766, uint32_t(1)); }), ({ const Value t146767[] = {Value(2.85)}; call(Y_68221, undefined, t146767, uint32_t(1)); })}; invoke(t146764, NM(186), SITE(99602), t146765, uint32_t(2)); }); });
(void)({ const Value t146768 = c2_68210; ({ const Value t146769[] = {({ const Value t146770[] = {Value(((a2_68218 + w_68219) + 0.5))}; call(X_68220, undefined, t146770, uint32_t(1)); }), ({ const Value t146771[] = {Value(2.7)}; call(Y_68221, undefined, t146771, uint32_t(1)); }), ({ const Value t146772[] = {Value((a2_68218 + w_68219))}; call(X_68220, undefined, t146772, uint32_t(1)); }), ({ const Value t146773[] = {Value(0.6)}; call(Y_68221, undefined, t146773, uint32_t(1)); })}; invoke(t146768, NM(243), SITE(99603), t146769, uint32_t(4)); }); });
(void)({ const Value t146774 = c2_68210; invoke(t146774, NM(185), SITE(99604), nullptr, uint32_t(0)); });
(void)({ const Value t146775 = element(silver_68212, j_68217); set(c2_68210, NM(27), t146775, SITE(99605)); t146775; });
(void)({ const Value t146776 = c2_68210; invoke(t146776, NM(182), SITE(99606), nullptr, uint32_t(0)); });
(void)({ const Value t146777 = get(T5_68206, NM(49), SITE(99607)); set(c2_68210, NM(179), t146777, SITE(99608)); t146777; });
(void)({ const Value t146778 = c2_68210; invoke(t146778, NM(184), SITE(99609), nullptr, uint32_t(0)); });
(void)({ const Value t146779 = P15_68208; ({ const Value t146780[] = {listed({listed({listed({Value((a2_68218 - 0.1)), Value(1.1)}), listed({Value(((a2_68218 + w_68219) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_68218 + (w_68219 * 0.3))), Value(0.6)}), listed({Value((a2_68218 + (w_68219 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_68218 + (w_68219 * 0.72))), Value(0.6)}), listed({Value((a2_68218 + (w_68219 * 0.72))), Value(2.8)})})}), ({ const Value t146781 = K_68204; ({ const Value t146782[] = {G.BLACK8_2160, Value(0.2)}; invoke(t146781, NM(263), SITE(99610), t146782, uint32_t(2)); }); }), Value(0.7)}; invoke(t146779, NM(276), SITE(99611), t146780, uint32_t(3)); }); });
(void)({ const Value t146783 = P15_68208; ({ const Value t146784[] = {Value((a2_68218 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t146785[] = {K_68204, ({ const Value t146786[] = {Value((10.0 + j_68217))}; call(r_68207, undefined, t146786, uint32_t(1)); })}; call(G.pane2_2164, undefined, t146785, uint32_t(2)); })}; invoke(t146783, NM(113), SITE(99612), t146784, uint32_t(5)); }); });
(void)({ const Value t146787 = P15_68208; ({ const Value t146788[] = {Value((a2_68218 + (w_68219 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t146789[] = {({ Value t146790 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t146790, j_68217); })}; call(mat5_68209, undefined, t146789, uint32_t(1)); })}; invoke(t146787, NM(113), SITE(99613), t146788, uint32_t(5)); }); });
(void)({ const Value t146791 = P15_68208; ({ const Value t146792[] = {Value((a2_68218 + (w_68219 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t146793[] = {K_68204, ({ const Value t146794[] = {Value((14.0 + j_68217))}; call(r_68207, undefined, t146794, uint32_t(1)); })}; call(G.pane2_2164, undefined, t146793, uint32_t(2)); })}; invoke(t146791, NM(113), SITE(99614), t146792, uint32_t(5)); }); });
(void)({ const Value t146795 = P15_68208; ({ const Value t146796[] = {Value(((a2_68218 + w_68219) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t146797[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_68209, undefined, t146797, uint32_t(1)); }), Value(false)}; invoke(t146795, NM(113), SITE(99615), t146796, uint32_t(6)); }); });
if ((j_68217 < 2.0)) {
{
(void)({ const Value t146798 = P15_68208; ({ const Value t146799[] = {listed({listed({Value((a2_68218 + (w_68219 * 0.36))), Value(2.55)}), listed({Value(((a2_68218 + (w_68219 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_68218 + w_68219) + 0.6)), Value(2.5)}), listed({Value(((a2_68218 + w_68219) + 1.0)), Value(2.15)})}), ({ const Value t146800[] = {({ Value t146801 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t146801, j_68217); })}; call(mat5_68209, undefined, t146800, uint32_t(1)); })}; invoke(t146798, NM(275), SITE(99616), t146799, uint32_t(2)); }); });
(void)({ const Value t146802 = P15_68208; ({ const Value t146803[] = {listed({listed({listed({Value(((a2_68218 + w_68219) + 0.9)), Value(2.2)}), listed({Value(((a2_68218 + w_68219) + 0.9)), Value(0.0)})})})}; invoke(t146802, NM(276), SITE(99617), t146803, uint32_t(1)); }); });
}
}
}
} }
Value l_68213 = Value(array()); Value bulbs2_68214 = Value(array());
{ double j_68222 = 0.0;
for (; (j_68222 < 3.0); (j_68222 = (j_68222 + 1.0))) {
{
double a2_68223 = ((-17.0) + (j_68222 * 13.0)); double b_68224 = (a2_68223 + 13.0);
{ double e_68225 = 0.0;
for (; (e_68225 <= 8.0); (e_68225 = (e_68225 + 1.0))) {
{
double u_68226 = (e_68225 / 8.0); double y_68227 = (4.3 - (1.1 * std::sin((u_68226 * M_PI))));
(void)({ const Value t146806 = l_68213; ({ const Value t146807[] = {listed({({ const Value t146808[] = {Value(a2_68223), Value(b_68224), Value(u_68226)}; call(G.mix3_257, undefined, t146808, uint32_t(3)); }), Value(y_68227)})}; invoke(t146806, NM(2), SITE(99618), t146807, uint32_t(1)); }); });
(void)({ const Value t146809 = bulbs2_68214; ({ const Value t146810[] = {listed({({ const Value t146811[] = {Value(a2_68223), Value(b_68224), Value(u_68226)}; call(G.mix3_257, undefined, t146811, uint32_t(3)); }), Value((y_68227 - 0.14)), Value(({ double t146812 = e_68225; (t146812 + (j_68222 * 9.0)); }))})}; invoke(t146809, NM(2), SITE(99619), t146810, uint32_t(1)); }); });
}
} }
(void)({ const Value t146813 = P15_68208; ({ const Value t146814[] = {listed({listed({listed({Value(a2_68223), Value(0.0)}), listed({Value(a2_68223), Value(4.3)})})})}; invoke(t146813, NM(276), SITE(99620), t146814, uint32_t(1)); }); });
}
} }
(void)({ const Value t146815 = P15_68208; ({ const Value t146816[] = {listed({l_68213}), ({ const Value t146817 = K_68204; ({ const Value t146818[] = {G.BLACK8_2160, Value(0.4)}; invoke(t146817, NM(263), SITE(99621), t146818, uint32_t(2)); }); }), Value(0.7)}; invoke(t146815, NM(276), SITE(99622), t146816, uint32_t(3)); }); });
if (less(get(L3_68211, NM(224), SITE(99623)), Value(0.01), 1)) {
for (Walk t146819(bulbs2_68214); t146819.next();) { const Value t146820 = listOf(t146819.now()); Value a2_68228 = element(t146820, 0.0); Value b_68229 = element(t146820, 1.0); Value e_68230 = element(t146820, 2.0);
{
(void)({ const Value t146824 = ({ const Value t146821 = K_68204; ({ const Value t146822[] = {({ Value t146823 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t146823, Jmod(num(e_68230), 3.0)); }), get(L3_68211, NM(224), SITE(99624))}; invoke(t146821, NM(263), SITE(99625), t146822, uint32_t(2)); }); }); set(c2_68210, NM(27), t146824, SITE(99626)); t146824; });
(void)({ const Value t146825 = c2_68210; ({ const Value t146826[] = {Value((num(({ const Value t146827 = P15_68208; ({ const Value t146828[] = {a2_68228}; invoke(t146827, NM(114), SITE(99627), t146828, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t146829 = P15_68208; ({ const Value t146830[] = {b_68229}; invoke(t146829, NM(271), SITE(99628), t146830, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t146825, NM(46), SITE(99629), t146826, uint32_t(4)); }); });
}
}
}
Value pink_68215 = ({ const Value t146831[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_68209, undefined, t146831, uint32_t(1)); });
for (Walk t146832(listed({Value(21.6), Value(23.0)})); t146832.next();) { Value a2_68231 = t146832.now();
{
(void)({ const Value t146833 = P15_68208; ({ const Value t146834[] = {listed({listed({listed({a2_68231, Value(0.0)}), listed({a2_68231, Value(0.6)})})})}; invoke(t146833, NM(276), SITE(99630), t146834, uint32_t(1)); }); });
(void)({ const Value t146835 = P15_68208; ({ const Value t146836[] = {listed({listed({Value((num(a2_68231) - 0.32)), Value(0.62)}), listed({add(a2_68231, Value(0.1)), Value(0.9)}), listed({add(a2_68231, Value(0.26)), Value(0.74)}), listed({add(a2_68231, Value(0.06)), Value(0.56)})}), pink_68215, Value(false)}; invoke(t146835, NM(275), SITE(99631), t146836, uint32_t(3)); }); });
(void)({ const Value t146837 = P15_68208; ({ const Value t146838[] = {listed({listed({listed({add(a2_68231, Value(0.2)), Value(0.74)}), listed({add(a2_68231, Value(0.34)), Value(1.02)}), listed({add(a2_68231, Value(0.22)), Value(1.18)}), listed({add(a2_68231, Value(0.4)), Value(1.12)})})}), pink_68215, Value(1.3)}; invoke(t146837, NM(276), SITE(99632), t146838, uint32_t(3)); }); });
}
}
double camp2_68216 = ({ Value t146842 = ({ const Value t146839[] = {K_68204, ({ const Value t146840[] = {Value(66.0)}; call(r_68207, undefined, t146840, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__2197, undefined, t146839, uint32_t(4)); }); (num(t146842) * (1.0 - num(({ const Value t146841[] = {get(get(K_68204, NM(151), SITE(99633)), NM(134), SITE(99634)), Value(0.04), Value(0.16)}; call(G.ease_259, undefined, t146841, uint32_t(3)); })))); });
(void)({ const Value t146843[] = {K_68204, Value(camp2_68216), Value(function(w10906, "", 0, {i_68205, K_68204, P15_68208, T5_68206, L3_68211}, 2))}; call(G.shown_2198, undefined, t146843, uint32_t(3)); });
(void)({ const Value t146844[] = {K_68204, Value(((1.0 - num(({ const Value t146845[] = {K_68204, ({ const Value t146846[] = {Value(66.0)}; call(r_68207, undefined, t146846, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__2197, undefined, t146845, uint32_t(4)); }))) * (1.0 - camp2_68216))), Value(function(w10907, "", 0, {K_68204, i_68205}, 2))}; call(G.shown_2198, undefined, t146844, uint32_t(3)); });
return undefined;
}
// X 66944
Value f10934(double b_68394, Value a2_68382) { 
return add(a2_68382, Value(b_68394));
}
// bikers 67095
Value w10961(const Call& c) { (void)c;     Value K_68512 = c[0]; Value q2_68513 = c[1]; Value T5_68514 = c[2]; 
double n3_68515 = (2.0 + double(i32((num(({ const Value t147774 = T5_68514; ({ const Value t147775[] = {Value(1.0)}; invoke(t147774, NM(158), SITE(100311), t147775, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_68516 = 0.0;
for (; (j_68516 < n3_68515); (j_68516 = (j_68516 + 1.0))) {
(void)({ const Value t147777 = K_68512; ({ const Value t147778[] = {made(SHAPE(462), {TX(336), ({ Value t147779 = get(q2_68513, NM(78), SITE(100312)); add(t147779, Value((j_68516 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t147782 = listed({TX(7637), TX(7638), TX(6716), TX(7639)}); element(t147782, double(i32((num(({ const Value t147780 = T5_68514; ({ const Value t147781[] = {Value((10.0 + j_68516))}; invoke(t147780, NM(158), SITE(100313), t147781, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_68513, NM(139), SITE(100314)), get(get(K_68512, NM(150), SITE(100315)), NM(42), SITE(100316))}; invoke(t147777, NM(1513), SITE(100317), t147778, uint32_t(3)); }); });
} }
{ double j_68517 = 0.0;
for (; (j_68517 < Jmin(3.0, n3_68515)); (j_68517 = (j_68517 + 1.0))) {
(void)({ const Value t147784 = K_68512; ({ const Value t147785[] = {Value(({ double t147786 = (num(get(q2_68513, NM(78), SITE(100318))) - 1.4); (t147786 + (j_68517 * 2.9)); })), Value((num(get(q2_68513, NM(139), SITE(100319))) - 0.6)), ({ Obj* t147787 = object(7); copyInto(t147787, ({ const Value t147788 = K_68512; ({ const Value t147789[] = {({ Value t147790 = get(q2_68513, NM(141), SITE(100320)); add(t147790, Value(j_68517)); })}; invoke(t147788, NM(379), SITE(100321), t147789, uint32_t(1)); }); })); t147787->put(NM(92), TX(6737)); t147787->put(NM(98), TX(7640)); t147787->put(NM(162), (truthy(double(i32(j_68517) & i32(1.0))) ? TX(7641) : TX(7527))); t147787->put(NM(144), ({ Value t147791 = listed({TX(70), TX(68), TX(70)}); element(t147791, j_68517); })); t147787->put(NM(58), ((j_68517 == 2.0) ? TX(949) : ({ 0.0; undefined; }))); t147787->put(NM(145), Value((truthy(double(i32(j_68517) & i32(1.0))) ? (-1.0) : 1.0))); Value{t147787}; })}; invoke(t147784, NM(157), SITE(100322), t147785, uint32_t(3)); }); });
} }
return undefined;
}
// palmtree 67650
Value w11032(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148538[] = {Value(6.0), G.palmtree_2238}; call(G.set5_2232, undefined, t148538, uint32_t(2)); });
}
// function 67908
Value w11035(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_68877 = c.fn->held_()[0]; const Value water5_68878 = c.fn->held_()[1];  Value K_68879 = c[0]; Value n3_68880 = c[1]; Value z_68881 = c[2]; Value i0_68882 = c[3]; Value N8_68883 = c[4]; Value x02_68884 = c[5]; Value dx_68885 = c[6]; Value SP_68886 = c[7]; Value Y_68887 = c[8]; 
(void)({ const Value t148546[] = {K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887}; call(first3_68877, undefined, t148546, uint32_t(9)); });
if (truthy(({ const bool t148548 = equal(z_68881, Value(260.0)); !t148548 ? Value(t148548) : ({ const Value t148547[] = {K_68879, TX(6487)}; call(G.has5_2230, undefined, t148547, uint32_t(2)); }); }))) {
(void)f2609(K_68879);
}
(void)({ const Value t148549[] = {K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887}; call(water5_68878, undefined, t148549, uint32_t(9)); });
Value sd_68888 = get(get(K_68879, NM(150), SITE(100742)), NM(137), SITE(100743));
if (truthy(({ const Value t148550[] = {K_68879, TX(1979)}; call(G.has5_2230, undefined, t148550, uint32_t(2)); }))) {
{
if ((less(z_68881, Value(1800.0), 2) && less(z_68881, Value(68.0), 3))) {
(void)f2618(K_68879, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887, z_68881);
}
if (equal(z_68881, Value(53.0))) {
(void)f2615(K_68879);
}
}
}
if (truthy(({ const Value t148553 = ({ const Value t148552 = ({ const Value t148551[] = {K_68879, TX(7410)}; call(G.has5_2230, undefined, t148551, uint32_t(2)); }); !truthy(t148552) ? t148552 : Value(less(z_68881, Value(480.0), 3)); }); !truthy(t148553) ? t148553 : Value(less(z_68881, Value(3600.0), 2)); }))) {
(void)f170(K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887, made(SHAPE(1693), {Value(function(w11036, "share", 2, {sd_68888, K_68879}, 2)), element(made(SHAPE(1694), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_68881), ({ Value t148554 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t148554, Jmod(num(n3_68880), 4.0)); }), Value((less(z_68881, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1694), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_68881), Value(30.0)}));
}
if (truthy(({ const Value t148557 = ({ const Value t148556 = ({ const Value t148555[] = {K_68879, TX(7663)}; call(G.has5_2230, undefined, t148555, uint32_t(2)); }); !truthy(t148556) ? t148556 : Value(less(z_68881, Value(1800.0), 2)); }); !truthy(t148557) ? t148557 : Value(less(z_68881, Value(95.0), 3)); }))) {
{
Value th2_68891 = element(made(SHAPE(549), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_68881); Value top3_68892 = element(made(SHAPE(549), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_68881); double e0_68893 = std::floor((((num(get(K_68879, NM(777), SITE(100744))) - 8.0) / num(th2_68891)) / 2.0)); Value l_68894 = Value(array());
{ double e_68895 = e0_68893;
for (; ({ double t148559 = ((e_68895 * num(th2_68891)) * 2.0); less(Value(t148559), add(get(K_68879, NM(777), SITE(100745)), top3_68892), 0); }); (e_68895 = (e_68895 + 1.0))) {
(void)({ const Value t148560 = l_68894; ({ const Value t148561[] = {listed({Value(({ double t148563 = ((e_68895 * num(th2_68891)) * 2.0); (t148563 + (num(({ const Value t148562[] = {sd_68888, Value(e_68895), n3_68880}; call(G.hash_260, undefined, t148562, uint32_t(3)); })) * num(th2_68891))); })), Value(({ double t148565 = ((e_68895 * num(th2_68891)) * 2.0); (t148565 + (num(th2_68891) * (1.0 + (0.9 * num(({ const Value t148564[] = {sd_68888, Value(e_68895), add(n3_68880, Value(9.0))}; call(G.hash_260, undefined, t148564, uint32_t(3)); })))))); })), ({ Value t148566 = G.CLAY2_2248; element(t148566, Jmod((Jmod(num(add(Value((e_68895 * 3.0)), n3_68880)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_68895) & i32(63.0)) + 5.0))})}; invoke(t148560, NM(2), SITE(100746), t148561, uint32_t(1)); }); });
} }
(void)f2606(K_68879, z_68881, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887, Value(function(w11037, "", 1, {}, 2)), l_68894, 0.8, MISSING);
}
}
if (truthy(({ const Value t148569 = ({ const Value t148568 = ({ const Value t148567[] = {K_68879, TX(6487)}; call(G.has5_2230, undefined, t148567, uint32_t(2)); }); !truthy(t148568) ? t148568 : Value(less(z_68881, Value(900.0), 3)); }); !truthy(t148569) ? t148569 : Value(less(z_68881, Value(3600.0), 2)); }))) {
(void)f170(K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887, made(SHAPE(1693), {Value(function(w11038, "share", 1, {K_68879, sd_68888, n3_68880, z_68881}, 2)), element(made(SHAPE(1695), {Value(16.0), Value(40.0), Value(80.0)}), z_68881), ({ Value t148570 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t148570, Jmod(num(n3_68880), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1695), {Value(10.0), Value(24.0), Value(48.0)}), z_68881), Value(34.0)}));
}
if (truthy(({ const Value t148572 = ({ const Value t148571[] = {K_68879, TX(1981)}; call(G.has5_2230, undefined, t148571, uint32_t(2)); }); !truthy(t148572) ? t148572 : Value(((equal(z_68881, Value(480.0)) || equal(z_68881, Value(900.0))) || equal(z_68881, Value(1800.0)))); }))) {
(void)f2623(K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885);
}
if (truthy(({ const Value t148573[] = {K_68879, TX(1980)}; call(G.has5_2230, undefined, t148573, uint32_t(2)); }))) {
(void)f2621(K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887);
}
if (((equal(get(({ Value t148574 = get(K_68879, NM(400), SITE(100747)); element(t148574, get(K_68879, NM(401), SITE(100748))); }), NM(750), SITE(100749)), TX(7664)) && !truthy(({ const Value t148575[] = {K_68879, TX(1982)}; call(G.has5_2230, undefined, t148575, uint32_t(2)); }))) && (((equal(z_68881, Value(480.0)) || equal(z_68881, Value(900.0))) || equal(z_68881, Value(1800.0))) || equal(z_68881, Value(3600.0))))) {
(void)f2626(K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887);
}
if (truthy(({ const Value t148577 = ({ const Value t148576[] = {K_68879, TX(1983)}; call(G.has5_2230, undefined, t148576, uint32_t(2)); }); !truthy(t148577) ? t148577 : Value(((equal(z_68881, Value(900.0)) || equal(z_68881, Value(1800.0))) || equal(z_68881, Value(3600.0)))); }))) {
(void)f2629(K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887);
}
if (truthy(({ const Value t148579 = ({ const Value t148578[] = {K_68879, TX(1984)}; call(G.has5_2230, undefined, t148578, uint32_t(2)); }); !truthy(t148579) ? t148579 : Value((equal(z_68881, Value(1800.0)) || equal(z_68881, Value(900.0)))); }))) {
(void)f2632(K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885);
}
if (truthy(({ const Value t148581 = ({ const Value t148580[] = {K_68879, TX(1990)}; call(G.has5_2230, undefined, t148580, uint32_t(2)); }); !truthy(t148581) ? t148581 : Value(((equal(z_68881, Value(480.0)) || equal(z_68881, Value(260.0))) || equal(z_68881, Value(150.0)))); }))) {
{
(void)f2651(K_68879, z_68881);
if (!equal(z_68881, Value(150.0))) {
(void)f2649(K_68879, z_68881);
}
}
}
if (truthy(({ const Value t148583 = ({ const Value t148582[] = {K_68879, TX(2018)}; call(G.has5_2230, undefined, t148582, uint32_t(2)); }); !truthy(t148583) ? t148583 : Value(equal(z_68881, Value(95.0))); }))) {
(void)f2686(K_68879);
}
return undefined;
}
// greatsOf 68211
Value w11057(const Call& c) { Globals& G = *now_; (void)c;     Value world_68978 = c[0]; Value t_68979 = c[1]; 
return (truthy(get(t_68979, NM(125), SITE(100865))) ? Value(array()) : ({ const Value t148734[] = {made(SHAPE(1697), {world_68978}), t_68979}; call(G.greats_2258, undefined, t148734, uint32_t(2)); }));
}
// species 69210
Value w11112(const Call& c) { (void)c;     Value r_69115 = c[0]; 
return (less(r_69115, Value(0.55), 0) ? listed({TX(7687), Value(0.8), Value(2.0)}) : (less(r_69115, Value(0.8), 0) ? listed({TX(7867), Value(7.0), Value(12.0)}) : listed({TX(7688), Value(0.8), Value(1.8)})));
}
// species 69335
Value w11114(const Call& c) { (void)c;     Value r_69119 = c[0]; 
return (less(r_69119, Value(0.5), 0) ? listed({TX(7687), Value(0.8), Value(2.0)}) : (less(r_69119, Value(0.72), 0) ? listed({TX(7892), Value(2.0), Value(4.6)}) : (less(r_69119, Value(0.86), 0) ? listed({TX(7689), Value(0.6), Value(1.4)}) : listed({TX(124), Value(0.7), Value(2.8)}))));
}
// hidden 69408
Value w11129(const Call& c) { (void)c;     Value K_69177 = c[0]; Value X_69178 = c[1]; Value z_69179 = c[2]; Value H6_69180 = c[3]; 
Value eye4_69181 = (truthy(({ Value t148990 = ({ const Value t148986 = K_69177; ({ const Value t148987[] = {Value(0.0), Value(100.0)}; invoke(t148986, NM(324), SITE(101018), t148987, uint32_t(2)); }); }); (num(t148990) - num(({ const Value t148988 = K_69177; ({ const Value t148989[] = {Value(1.0), Value(100.0)}; invoke(t148988, NM(324), SITE(101019), t148989, uint32_t(2)); }); }))); })) ? ({ Value t148985 = ({ const Value t148972 = get(K_69177, NM(150), SITE(101009)); ({ const Value t148973[] = {X_69178}; invoke(t148972, NM(42), SITE(101010), t148973, uint32_t(1)); }); }); add(t148985, Value(({ double t148984 = ({ Value t148978 = get(K_69177, NM(776), SITE(101011)); (num(t148978) - num(({ const Value t148974 = K_69177; ({ const Value t148975[] = {({ const Value t148976 = get(K_69177, NM(150), SITE(101012)); ({ const Value t148977[] = {get(K_69177, NM(78), SITE(101013))}; invoke(t148976, NM(42), SITE(101014), t148977, uint32_t(1)); }); }), Value(100.0)}; invoke(t148974, NM(324), SITE(101015), t148975, uint32_t(2)); }); }))); }); (t148984 / ({ Value t148983 = ({ const Value t148979 = K_69177; ({ const Value t148980[] = {Value(1.0), Value(100.0)}; invoke(t148979, NM(324), SITE(101016), t148980, uint32_t(2)); }); }); (num(t148983) - num(({ const Value t148981 = K_69177; ({ const Value t148982[] = {Value(0.0), Value(100.0)}; invoke(t148981, NM(324), SITE(101017), t148982, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_69182 = 0.0;
{ double e_69183 = 56.0;
for (; ({ double t148992 = e_69183; (t148992 < (num(z_69179) - 20.0)); }); (void)(e_69183 = (e_69183 * 1.12))) {
{
double r_69184 = ({ Value t148994 = ({ double t148993 = e_69183; add(Value(t148993), get(K_69177, NM(314), SITE(101020))); }); (num(t148994) / num(add(z_69179, get(K_69177, NM(314), SITE(101021))))); });
(void)(up6_69182 = ({ double t148997 = up6_69182; Jmax(t148997, (num(add(Value(((num(({ const Value t148995 = get(K_69177, NM(79), SITE(101022)); ({ const Value t148996[] = {X_69178, Value(e_69183)}; invoke(t148995, NM(54), SITE(101023), t148996, uint32_t(2)); }); })) - num(eye4_69181)) / r_69184)), eye4_69181)) - num(H6_69180))); }));
}
} }
return Value(up6_69182);
}
// stampmill 69650
Value w11157(const Call& c) { Globals& G = *now_; (void)c;     Value K_69371 = c[0]; Value i_69372 = c[1]; Value T5_69373 = c[2]; 
Value P15_69374 = ({ const Value t149436[] = {K_69371, T5_69373, made(SHAPE(231), {Value((less(({ const Value t149437 = T5_69373; ({ const Value t149438[] = {Value(1.0)}; invoke(t149437, NM(158), SITE(101252), t149438, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t149436, uint32_t(3)); });
(void)({ const Value t149439 = P15_69374; ({ const Value t149440[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t149441 = K_69371; ({ const Value t149442[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t149441, NM(310), SITE(101253), t149442, uint32_t(2)); }); })}; invoke(t149439, NM(275), SITE(101254), t149440, uint32_t(2)); }); });
(void)({ const Value t149443[] = {K_69371, P15_69374, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade3_2330, undefined, t149443, uint32_t(5)); });
{ double e_69375 = 0.0;
for (; (e_69375 < 4.0); (e_69375 = (e_69375 + 1.0))) {
{
double a2_69376 = ((-20.0) + (e_69375 * 9.0)); double b_69377 = (1.0 + (e_69375 * 5.0));
(void)({ const Value t149445 = P15_69374; ({ const Value t149446[] = {Value(a2_69376), Value((b_69377 - 2.0)), Value(10.0), Value(8.0), ({ Value t149447 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t149447, e_69375); })}; invoke(t149445, NM(113), SITE(101255), t149446, uint32_t(5)); }); });
(void)({ const Value t149448 = P15_69374; ({ const Value t149449[] = {listed({listed({Value((a2_69376 - 0.8)), Value((b_69377 + 5.0))}), listed({Value((a2_69376 - 0.8)), Value((b_69377 + 5.4))}), listed({Value((a2_69376 + 10.6)), Value((b_69377 + 8.8))}), listed({Value((a2_69376 + 10.6)), Value((b_69377 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t149448, NM(275), SITE(101256), t149449, uint32_t(2)); }); });
if (less(get(P15_69374, NM(265), SITE(101257)), Value(1.6), 1)) {
(void)({ const Value t149450 = P15_69374; ({ const Value t149451[] = {({ const Value t149452 = global(NM(175), SITE(101258)); ({ const Value t149453[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w11158, "", 2, {Value(a2_69376), Value(b_69377)}, 2))}; invoke(t149452, NM(131), SITE(101259), t149453, uint32_t(2)); }); }), ({ const Value t149454 = K_69371; ({ const Value t149455[] = {G.BLACK2_461, Value(0.2)}; invoke(t149454, NM(263), SITE(101260), t149455, uint32_t(2)); }); }), Value(0.6)}; invoke(t149450, NM(276), SITE(101261), t149451, uint32_t(3)); }); });
}
(void)({ const Value t149456 = P15_69374; ({ const Value t149457[] = {Value((a2_69376 + 2.0)), Value((b_69377 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t149458 = get(i_69372, NM(137), SITE(101262)); add(t149458, Value(e_69375)); }), made(SHAPE(1337), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t149456, NM(284), SITE(101263), t149457, uint32_t(10)); }); });
}
} }
(void)({ const Value t149459 = P15_69374; ({ const Value t149460[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t149459, NM(275), SITE(101264), t149460, uint32_t(2)); }); });
(void)({ const Value t149461 = P15_69374; ({ const Value t149462[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t149461, NM(276), SITE(101265), t149462, uint32_t(3)); }); });
(void)({ const Value t149463 = P15_69374; ({ const Value t149464[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t149463, NM(262), SITE(101266), t149464, uint32_t(4)); }); });
(void)({ const Value t149465 = P15_69374; ({ const Value t149466[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2321}; invoke(t149465, NM(113), SITE(101267), t149466, uint32_t(5)); }); });
return undefined;
}
// function 70554
Value w11239(const Call& c) { (void)c;   Box* e_69892 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_69903 = c[0]; 
return Value((num(v_69903) * (1.03 - (0.02 * num(e_69892->v)))));
}
// function 70794
Value w11263(const Call& c) { (void)c;   const Value K_70048 = c.fn->held_()[0]; const Value i_70049 = c.fn->held_()[1];  Value X_70059 = c[0]; 
return ({ const Value t151471 = get(K_70048, NM(79), SITE(102478)); ({ const Value t151472[] = {X_70059, Value((num(get(i_70049, NM(139), SITE(102479))) - 1.0))}; invoke(t151471, NM(54), SITE(102480), t151472, uint32_t(2)); }); });
}
// umbrella3 70947
Value w11286(const Call& c) { (void)c;     Value P15_70177 = c[0]; Value a2_70178 = c[1]; Value h4_70179 = c[2]; Value w_70180 = c[3]; Value q2_70181 = c[4]; 
(void)({ const Value t151744 = P15_70177; ({ const Value t151745[] = {listed({listed({listed({a2_70178, Value(0.0)}), listed({a2_70178, h4_70179})})}), get(P15_70177, NM(269), SITE(102687)), Value(1.0)}; invoke(t151744, NM(276), SITE(102688), t151745, uint32_t(3)); }); });
(void)({ const Value t151746 = P15_70177; ({ const Value t151747[] = {listed({listed({Value((num(a2_70178) - num(w_70180))), Value((num(h4_70179) - 0.5))}), listed({Value((num(a2_70178) - (num(w_70180) * 0.5))), Value((num(h4_70179) - 0.05))}), listed({a2_70178, add(h4_70179, Value(0.15))}), listed({add(a2_70178, Value((num(w_70180) * 0.5))), Value((num(h4_70179) - 0.05))}), listed({add(a2_70178, w_70180), Value((num(h4_70179) - 0.5))})}), q2_70181}; invoke(t151746, NM(275), SITE(102689), t151747, uint32_t(2)); }); });
return undefined;
}
// function 71668
Value w11369(const Call& c) { (void)c;     Value a2_70630 = c[0]; 
return listed({listed({a2_70630, Value(0.0)}), listed({a2_70630, Value(0.96)})});
}
// function 71766
Value w11381(const Call& c) { (void)c;   const Value K_70678 = c.fn->held_()[0]; const Value q2_70679 = c.fn->held_()[1];  Value X_70684 = c[0]; 
return ({ const Value t152963 = get(K_70678, NM(79), SITE(103443)); ({ const Value t152964[] = {X_70684, get(q2_70679, NM(139), SITE(103444))}; invoke(t152963, NM(54), SITE(103445), t152964, uint32_t(2)); }); });
}
// can2 73966
Value w11587(const Call& c) { (void)c;     Value P15_71754 = c[0]; Value col_71755 = c[1]; Value up6_71756 = c[2]; 
return ({ const Value t155294 = P15_71754; ({ const Value t155295[] = {listed({listed({Value((-0.15)), up6_71756}), listed({Value((-0.15)), add(up6_71756, Value(0.36))}), listed({Value((-0.05)), add(up6_71756, Value(0.42))}), listed({Value(0.13), add(up6_71756, Value(0.42))}), listed({Value(0.16), add(up6_71756, Value(0.34))}), listed({Value(0.16), up6_71756})}), col_71755}; invoke(t155294, NM(275), SITE(104744), t155295, uint32_t(2)); }); });
}
// whalebones 74462
Value w11679(const Call& c) { Globals& G = *now_; (void)c;     Value K_72177 = c[0]; Value q2_72178 = c[1]; Value T5_72179 = c[2]; 
Value P15_72180 = ({ const Value t156415[] = {K_72177, q2_72178, T5_72179}; call(G.straight2_2436, undefined, t156415, uint32_t(3)); }); Value bone2_72181 = ({ const Value t156416 = T5_72179; ({ const Value t156417[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t156416, NM(182), SITE(105443), t156417, uint32_t(1)); }); }); Value dark5_72182 = ({ const Value t156418 = T5_72179; ({ const Value t156419[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t156418, NM(182), SITE(105444), t156419, uint32_t(1)); }); });
{ double e_72195 = 0.0;
for (; (e_72195 < 5.0); (e_72195 = (e_72195 + 1.0))) {
(void)({ const Value t156421 = P15_72180; ({ const Value t156422[] = {f11680(listed({listed({Value(((-3.0) - (e_72195 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_72195 * 0.4))), Value((0.32 - (0.03 * e_72195))), Value(((-2.82) - (e_72195 * 0.4))), Value((0.32 - (0.03 * e_72195)))}), listed({Value(((-2.64) - (e_72195 * 0.4))), Value((0.32 - (0.03 * e_72195))), Value(((-2.64) - (e_72195 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_72195) & i32(1.0))) ? dark5_72182 : bone2_72181)}; invoke(t156421, NM(275), SITE(105445), t156422, uint32_t(2)); }); });
} }
{ double e_72196 = 0.0;
for (; (e_72196 < 6.0); (e_72196 = (e_72196 + 1.0))) {
{
double a2_72197 = ((-2.3) + (e_72196 * 0.52)); double h4_72198 = ({ double t156424 = (2.2 - (0.17 * std::fabs((e_72196 - 2.0)))); (t156424 + (0.1 * std::sin((e_72196 * 5.0)))); });
(void)({ const Value t156425 = P15_72180; ({ const Value t156426[] = {f11680(listed({listed({Value(a2_72197), Value(0.0)}), listed({Value((a2_72197 - 0.12)), Value((h4_72198 * 0.72)), Value((a2_72197 + 0.42)), Value((h4_72198 * 0.95))}), listed({Value((a2_72197 + 0.62)), Value((h4_72198 * 1.03)), Value((a2_72197 + 1.0)), Value((h4_72198 * 1.02))}), listed({Value((a2_72197 + 0.66)), Value((h4_72198 * 0.96)), Value((a2_72197 + 0.5)), Value((h4_72198 * 0.86))}), listed({Value((a2_72197 + 0.12)), Value((h4_72198 * 0.62)), Value((a2_72197 + 0.17)), Value(0.0)})})), bone2_72181}; invoke(t156425, NM(275), SITE(105446), t156426, uint32_t(2)); }); });
}
} }
(void)({ const Value t156427 = P15_72180; ({ const Value t156428[] = {f11680(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_72181}; invoke(t156427, NM(275), SITE(105447), t156428, uint32_t(2)); }); });
(void)({ const Value t156429 = P15_72180; ({ const Value t156430[] = {f11680(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_72182}; invoke(t156429, NM(275), SITE(105448), t156430, uint32_t(2)); }); });
return undefined;
}
// SKIRT 74569
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value K_72226 = c[0]; 
return ({ const Value t156514 = K_72226; ({ const Value t156515[] = {G.BLACK9_2426, Value(0.22)}; invoke(t156514, NM(263), SITE(105503), t156515, uint32_t(2)); }); });
}
// shop 79039
Value w12067(const Call& c) { Globals& G = *now_; (void)c;     Value K_74466 = c[0]; Value i_74467 = c[1]; Value B13_74468 = c[2]; Value T5_74469 = c[3]; 
Value P15_74470 = ({ const Value t162908[] = {K_74466, ({ const Value t162909 = B13_74468; ({ const Value t162910[] = {Value(0.0)}; invoke(t162909, NM(114), SITE(109674), t162910, uint32_t(1)); }); }), ({ const Value t162911 = B13_74468; ({ const Value t162912[] = {Value(0.0)}; invoke(t162911, NM(271), SITE(109675), t162912, uint32_t(1)); }); }), get(B13_74468, NM(265), SITE(109676)), get(T5_74469, NM(269), SITE(109677))}; call(G.pen5_2513, undefined, t162908, uint32_t(5)); }); Value r_74471 = Value(function(w12068, "r", 1, {i_74467}, 2)); Value mat5_74472 = Value(function(w12069, "mat5", 1, {K_74466, T5_74469}, 2)); Value acc_74473 = ({ const Value t162913 = K_74466; ({ const Value t162914[] = {({ const Value t162915 = T5_74469; ({ const Value t162916[] = {get(T5_74469, NM(1011), SITE(109678))}; invoke(t162915, NM(794), SITE(109679), t162916, uint32_t(1)); }); })}; invoke(t162913, NM(263), SITE(109680), t162914, uint32_t(1)); }); }); const Value t162917 = K_74466; needObject(t162917); Value c2_74474 = get(t162917, NM(160), SITE(109681)); Value L3_74475 = get(t162917, NM(192), SITE(109682));
(void)({ const double t162918 = 1.0; set(c2_74474, NM(183), Value(t162918), SITE(109683)); t162918; });
(void)({ const Value t162919 = P15_74470; ({ const Value t162920[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f12069(listed({Value(222.0), Value(214.0), Value(190.0)}), K_74466, T5_74469)}; invoke(t162919, NM(113), SITE(109684), t162920, uint32_t(5)); }); });
(void)({ const Value t162921 = P15_74470; ({ const Value t162922[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f12069(listed({Value(170.0), Value(172.0), Value(168.0)}), K_74466, T5_74469)}; invoke(t162921, NM(275), SITE(109685), t162922, uint32_t(2)); }); });
(void)({ const Value t162923 = P15_74470; ({ const Value t162924[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_74473}; invoke(t162923, NM(113), SITE(109686), t162924, uint32_t(5)); }); });
(void)({ const Value t162925 = P15_74470; ({ const Value t162926[] = {({ const Value t162927 = get(i_74467, NM(65), SITE(109687)); truthy(t162927) ? t162927 : TX(8227); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t162928 = get(i_74467, NM(65), SITE(109688)); truthy(t162928) ? t162928 : TX(8227); }), SITE(109689)))))), ({ const Value t162929 = K_74466; ({ const Value t162930[] = {G.WHITE13_2503, Value(0.95)}; invoke(t162929, NM(263), SITE(109690), t162930, uint32_t(2)); }); })}; invoke(t162925, NM(39), SITE(109691), t162926, uint32_t(5)); }); });
(void)({ const Value t162931 = T5_74469; ({ const Value t162932[] = {B13_74468}; invoke(t162931, NM(446), SITE(109692), t162932, uint32_t(1)); }); });
{ double e_74479 = 0.0;
for (; (e_74479 < 3.0); (e_74479 = (e_74479 + 1.0))) {
{ double q2_74480 = 0.0;
for (; ({ double t162935 = q2_74480; (t162935 < (4.0 - e_74479)); }); (q2_74480 = (q2_74480 + 1.0))) {
(void)({ const Value t162936 = P15_74470; ({ const Value t162937[] = {Value(({ double t162938 = ((-6.3) + (q2_74480 * 0.42)); (t162938 + (e_74479 * 0.21)); })), Value((e_74479 * 0.32)), Value(0.38), Value(0.3), f12069(({ Value t162940 = G.FRUIT3_2571; element(t162940, Jmod(({ double t162939 = q2_74480; (t162939 + e_74479); }), 5.0)); }), K_74466, T5_74469), Value(true)}; invoke(t162936, NM(113), SITE(109693), t162937, uint32_t(6)); }); });
} }
} }
Value pot2_74476 = get(({ const Value t162941[] = {Value(3.0)}; call(G.areca_2530, undefined, t162941, uint32_t(1)); }), NM(229), SITE(109694));
for (Walk t162942(listed({Value((-8.6)), Value(9.2)})); t162942.next();) { Value a2_74481 = t162942.now();
{
(void)({ const Value t162943 = P15_74470; ({ const Value t162944[] = {Value((num(a2_74481) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f12069(listed({Value(176.0), Value(108.0), Value(76.0)}), K_74466, T5_74469)}; invoke(t162943, NM(113), SITE(109695), t162944, uint32_t(5)); }); });
for (Walk t162945(pot2_74476); t162945.next();) { Value g_74482 = t162945.now();
(void)({ const Value t162946 = P15_74470; ({ const Value t162947[] = {({ const Value t162948 = g_74482; ({ const Value t162949[] = {Value(function(w12070, "", 1, {a2_74481}, 2))}; invoke(t162948, NM(16), SITE(109696), t162949, uint32_t(1)); }); }), f12069(listed({Value(99.0), Value(119.0), Value(74.0)}), K_74466, T5_74469), Value(false)}; invoke(t162946, NM(275), SITE(109697), t162947, uint32_t(3)); }); });
}
}
}
if (!equal(({ const Value t162950[] = {get(K_74466, NM(150), SITE(109698)), get(i_74467, NM(78), SITE(109699))}; call(G.peopleAt_338, undefined, t162950, uint32_t(2)); }), TX(1170))) {
(void)({ const Value t162951 = G.littles6_2577; ({ const Value t162952[] = {K_74466, made(SHAPE(1847), {get(i_74467, NM(137), SITE(109700)), add(get(i_74467, NM(78), SITE(109701)), Value(11.4)), Value(45.0)}), made(SHAPE(1848), {({ const Value t162953 = P15_74470; ({ const Value t162954[] = {Value(11.4)}; invoke(t162953, NM(114), SITE(109702), t162954, uint32_t(1)); }); }), ({ const Value t162955 = P15_74470; ({ const Value t162956[] = {Value(0.0)}; invoke(t162955, NM(271), SITE(109703), t162956, uint32_t(1)); }); }), get(B13_74468, NM(265), SITE(109704)), get(T5_74469, NM(269), SITE(109705)), mat5_74472, Value(function(w12071, "shade", 0, {}, 0)), r_74471})}; invoke(t162951, NM(3106), SITE(109706), t162952, uint32_t(3)); }); });
}
if (less(f12068(Value(4.0), i_74467), Value(0.8), 0)) {
{ double e_74485 = 0.0;
for (; (e_74485 < 3.0); (e_74485 = (e_74485 + 1.0))) {
(void)({ const Value t162958[] = {P15_74470, Value(((-3.0) + (e_74485 * 0.6))), f12069(listed({Value(190.0), Value(58.0), Value(48.0)}), K_74466, T5_74469)}; call(G.stool_2574, undefined, t162958, uint32_t(3)); });
} }
}
if (less(get(L3_74475, NM(224), SITE(109707)), Value(0.01), 1)) {
(void)({ const Value t162959[] = {K_74466, P15_74470, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t162961 = G.NEON3_2508; element(t162961, ({ Value t162960 = listed({TX(44), TX(46), TX(2141)}); element(t162960, Jmod(num(get(i_74467, NM(137), SITE(109708))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2515, undefined, t162959, uint32_t(5)); });
}
return undefined;
}
// function 80323
Value w12143(const Call& c) { (void)c;   const double a2_74994 = num(c.fn->held_()[0]); const double w2_74995 = num(c.fn->held_()[1]); const double y2_74996 = num(c.fn->held_()[2]);  Value __74999 = c[0]; Value e_75000 = c[1]; 
return listed({Value(((a2_74994 - w2_74995) + ((num(e_75000) * w2_74995) / 12.0))), Value((y2_74996 - (truthy(double(i32(num(e_75000)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// function 82236
Value w12299(const Call& c) { (void)c;   const Value c2_76123 = c.fn->held_()[0]; const Value T5_76118 = c.fn->held_()[1]; const Value K_76116 = c.fn->held_()[2]; const Value q2_76117 = c.fn->held_()[3];  const Value t167690 = listOf(c[0]); Value a2_76129 = element(t167690, 0.0); Value b_76130 = element(t167690, 1.0); Value k_76131 = element(t167690, 2.0); Value j_76132 = c[1]; 
(void)({ const Value t167691 = c2_76123; invoke(t167691, NM(35), SITE(112487), nullptr, uint32_t(0)); });
(void)({ const Value t167692 = c2_76123; ({ const Value t167693[] = {Value(0.0), Value(({ double t167694 = (-num(b_76130)); (t167694 * num(get(T5_76118, NM(265), SITE(112488)))); }))}; invoke(t167692, NM(201), SITE(112489), t167693, uint32_t(2)); }); });
(void)f12298(a2_76129, b_76130, k_76131, j_76132, K_76116, q2_76117);
(void)({ const Value t167695 = c2_76123; invoke(t167695, NM(40), SITE(112490), nullptr, uint32_t(0)); });
return undefined;
}
// species 83164
Value w12364(const Call& c) { (void)c;     Value r_76390 = c[0]; 
return (less(r_76390, Value(0.56), 0) ? listed({TX(8275), Value(1.0), Value(2.6)}) : (less(r_76390, Value(0.7), 0) ? listed({TX(8132), Value(1.2), Value(2.6)}) : (less(r_76390, Value(0.84), 0) ? listed({TX(97), Value(0.8), Value(1.8)}) : listed({TX(124), Value(0.6), Value(2.0)}))));
}
// kh 84259
Value w12475(const Call& c) { (void)c;      
return null;
}
// boat2 85063
Value w12508(const Call& c) { (void)c;     Value K_76799 = c[0]; Value P15_76800 = c[1]; Value a2_76801 = c[2]; Value w_76802 = c[3]; Value col_76803 = c[4]; Value t169086 = c[5]; if (t169086.undef()) t169086 = Value(object()); Value o_76804 = t169086; 
double h4_76805 = ((num(({ const Value t169087 = get(o_76804, NM(455), SITE(113260)); truthy(t169087) ? t169087 : Value(0.8); })) * num(w_76802)) * 0.13);
(void)({ const Value t169088 = P15_76800; ({ const Value t169089[] = {listed({listed({Value((num(a2_76801) - (num(w_76802) / 2.0))), Value(0.1)}), listed({Value((num(a2_76801) - (num(w_76802) * 0.52))), Value((h4_76805 * 0.95))}), listed({add(a2_76801, Value((num(w_76802) * 0.1))), Value(h4_76805), add(a2_76801, Value((num(w_76802) * 0.52))), Value((h4_76805 * 1.45))}), listed({add(a2_76801, Value((num(w_76802) * 0.44))), Value((h4_76805 * 0.4)), add(a2_76801, Value((num(w_76802) * 0.34))), Value(0.02)}), listed({a2_76801, Value((-0.06)), Value((num(a2_76801) - (num(w_76802) / 2.0))), Value(0.1)})}), col_76803}; invoke(t169088, NM(513), SITE(113261), t169089, uint32_t(2)); }); });
(void)({ const Value t169090 = P15_76800; ({ const Value t169091[] = {listed({listed({listed({Value((num(a2_76801) - (num(w_76802) * 0.51))), Value((h4_76805 * 0.62))}), listed({add(a2_76801, Value((num(w_76802) * 0.1))), Value((h4_76805 * 0.66))}), listed({add(a2_76801, Value((num(w_76802) * 0.47))), Value((h4_76805 * 1.02))})})}), ({ const Value t169092 = K_76799; ({ const Value t169093[] = {({ const Value t169094 = K_76799; ({ const Value t169095[] = {({ const Value t169096 = get(K_76799, NM(192), SITE(113262)); ({ const Value t169097[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t169096, NM(297), SITE(113263), t169097, uint32_t(1)); }); }), get(get(K_76799, NM(192), SITE(113264)), NM(79), SITE(113265)), Value(0.15)}; invoke(t169094, NM(264), SITE(113266), t169095, uint32_t(3)); }); }), Value(0.8)}; invoke(t169092, NM(263), SITE(113267), t169093, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P15_76800, NM(265), SITE(113268))))))}; invoke(t169090, NM(276), SITE(113269), t169091, uint32_t(3)); }); });
if (less(get(P15_76800, NM(265), SITE(113270)), Value(3.0), 1)) {
(void)({ const Value t169098 = P15_76800; ({ const Value t169099[] = {listed({listed({Value((num(a2_76801) - (num(w_76802) * 0.52))), Value((h4_76805 * 0.4))}), listed({Value((num(a2_76801) - (num(w_76802) * 0.57))), Value((h4_76805 * 0.4))}), listed({Value((num(a2_76801) - (num(w_76802) * 0.57))), Value((h4_76805 * 1.4))}), listed({Value((num(a2_76801) - (num(w_76802) * 0.52))), Value((h4_76805 * 1.35))})}), ({ const Value t169100 = K_76799; ({ const Value t169101[] = {({ const Value t169102 = K_76799; ({ const Value t169103[] = {({ const Value t169104 = get(K_76799, NM(192), SITE(113271)); ({ const Value t169105[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t169104, NM(297), SITE(113272), t169105, uint32_t(1)); }); }), get(get(K_76799, NM(192), SITE(113273)), NM(79), SITE(113274)), Value(0.15)}; invoke(t169102, NM(264), SITE(113275), t169103, uint32_t(3)); }); })}; invoke(t169100, NM(263), SITE(113276), t169101, uint32_t(1)); }); }), Value(false)}; invoke(t169098, NM(275), SITE(113277), t169099, uint32_t(3)); }); });
}
return undefined;
}
// palmetto 85214
Value w12526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76912 = c[0]; 
Value m3_76913 = Value(array());
{ double i_76914 = 0.0;
for (; (i_76914 < 6.0); (i_76914 = (i_76914 + 1.0))) {
{
Value a2_76915 = ({ Value t169270 = ({ const Value t169268[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_76914 / 5.0))}; call(G.mix3_257, undefined, t169268, uint32_t(3)); }); add(t169270, Value((0.2 * (num(({ const Value t169269[] = {s2_76912, Value(i_76914)}; call(G.hash_260, undefined, t169269, uint32_t(2)); })) - 0.5)))); }); double L3_76916 = (0.5 + (0.24 * num(({ const Value t169271[] = {s2_76912, Value(i_76914), Value(2.0)}; call(G.hash_260, undefined, t169271, uint32_t(3)); })))); double x_76917 = ((std::cos(num(a2_76915)) * L3_76916) * 0.9); double y_76918 = (std::sin(num(a2_76915)) * L3_76916); Value fan3_76919 = listed({listed({Value((x_76917 * 0.9)), Value((y_76918 * 0.9))})});
(void)({ const Value t169272 = m3_76913; ({ const Value t169273[] = {({ const Value t169274[] = {Value(0.0), Value(0.0), Value(x_76917), Value(y_76918), Value(0.012), Value(0.008)}; call(G.stick3_2524, undefined, t169274, uint32_t(6)); })}; invoke(t169272, NM(2), SITE(113368), t169273, uint32_t(1)); }); });
{ double e_76920 = 0.0;
for (; (e_76920 <= 8.0); (e_76920 = (e_76920 + 1.0))) {
{
Value b_76921 = add(a2_76915, Value(((e_76920 - 4.0) * 0.32))); double r_76922 = (truthy(double(i32(e_76920) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t169276 = fan3_76919; ({ const Value t169277[] = {listed({Value((x_76917 + (std::cos(num(b_76921)) * r_76922))), Value(Jmax(0.01, (y_76918 + ((std::sin(num(b_76921)) * r_76922) * 0.9))))})}; invoke(t169276, NM(2), SITE(113369), t169277, uint32_t(1)); }); });
}
} }
(void)({ const Value t169278 = m3_76913; ({ const Value t169279[] = {fan3_76919}; invoke(t169278, NM(2), SITE(113370), t169279, uint32_t(1)); }); });
}
} }
return ({ const Value t169280[] = {m3_76913}; call(G.many3_2523, undefined, t169280, uint32_t(1)); });
}
// function 85267
Value w12542(const Call& c) { (void)c;     Value c2_76946 = c[0]; Value a2_76947 = c[1]; Value b_76948 = c[2]; Value y_76949 = c[3]; 
(void)({ const Value t169332 = c2_76946; ({ const Value t169333[] = {Value((num(a2_76947) - 0.3)), add(y_76949, Value(0.14))}; invoke(t169332, NM(187), SITE(113376), t169333, uint32_t(2)); }); });
(void)({ const Value t169334 = c2_76946; ({ const Value t169335[] = {Value((num(add(a2_76947, b_76948)) / 2.0)), add(y_76949, Value(0.3)), add(b_76948, Value(0.5)), add(y_76949, Value(0.22))}; invoke(t169334, NM(243), SITE(113377), t169335, uint32_t(4)); }); });
(void)({ const Value t169336 = c2_76946; ({ const Value t169337[] = {Value((num(add(a2_76947, b_76948)) / 2.0)), add(y_76949, Value(0.1)), Value((num(a2_76947) - 0.3)), add(y_76949, Value(0.14))}; invoke(t169336, NM(243), SITE(113378), t169337, uint32_t(4)); }); });
return Value(true);
}
// function 86019
Value w12582(const Call& c) { (void)c;     Value x_77280 = c[0]; 
return listed({listed({x_77280, Value(2.3)}), listed({add(x_77280, Value(0.3)), Value(3.4)}), listed({x_77280, Value(4.3)})});
}
// function 86570
Value w12625(const Call& c) { (void)c;     Value __77626 = c[0]; Value e_77627 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_77627) * 0.175))), Value((1.6 - (num(e_77627) * 0.025)))}), listed({Value(((-0.7) + (num(e_77627) * 0.175))), Value((2.5 - (num(e_77627) * 0.025)))})});
}
// s2 88186
Value f12739(double x_78332, double y_78333, double lean5_78328) { 
return listed({Value((x_78332 + (y_78333 * lean5_78328))), Value(y_78333)});
}
// function 88815
Value w12799(const Call& c) { (void)c;     Value x_78770 = c[0]; 
return listed({listed({x_78770, Value(0.0)}), listed({x_78770, Value(f12796(x_78770))})});
}
// function 90634
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value e_79551 = c[0]; 
return ({ const Value t177080 = ({ const Value t177079 = ({ const Value t177078[] = {e_79551}; call(G.night6_2898, undefined, t177078, uint32_t(1)); }); !truthy(t177079) ? t177079 : Value(less(get(e_79551, NM(359), SITE(117896)), Value(70.0), 1)); }); !truthy(t177080) ? t177080 : Value(less(get(e_79551, NM(359), SITE(117897)), Value(170.0), 0)); });
}
// function 90677
Value w12971(const Call& c) { (void)c;     Value e_79554 = c[0]; 
return Value(less(get(get(e_79554, NM(151), SITE(117900)), NM(134), SITE(117901)), Value(0.3), 0));
}
// function 92669
Value w13183(const Call& c) { (void)c;   const Value h4_80521 = c.fn->held_()[0]; const Value w_80520 = c.fn->held_()[1];   

return made(SHAPE(1929), {h4_80521, add(TX(850), get(h4_80521, NM(137), SITE(119004))), get(h4_80521, NM(137), SITE(119005)), get(h4_80521, NM(57), SITE(119006)), Value(true), f13184(0.0, h4_80521), f13184(1.0, h4_80521), Value(function(w13186, "ground", 1, {w_80520, h4_80521}, 2)), Value(function(w13187, "roof", 2, {h4_80521, w_80520}, 2)), Value(function(w13188, "top", 1, {h4_80521}, 2)), Value(function(w13189, "may", 2, {h4_80521, w_80520}, 2))});
}
// panelAt 95009
Value w13279(const Call& c) { Globals& G = *now_; (void)c;     Value q2_80808 = c[0]; Value i_80809 = c[1]; Value j_80810 = c[2]; 
Value u_80811 = ({ const Value t179648[] = {q2_80808, i_80809}; call(G.role_3097, undefined, t179648, uint32_t(2)); }); Value l_80812 = element(G.ORDER_3107, u_80811); double n3_80813 = Jround(({ double t179651 = ({ Value t179650 = ({ Value t179649 = get(q2_80808, NM(1622), SITE(119371)); element(t179649, add(i_80809, Value(1.0))); }); (num(t179650) - num(element(get(q2_80808, NM(1622), SITE(119372)), i_80809))); }); (t179651 / G.P12_3093); })); bool back5_80814 = less(get(q2_80808, NM(115), SITE(119373)), Value(0.0), 0);
Value k_80815 = element(l_80812, ({ Value t179652 = (back5_80814 ? Value(((n3_80813 - 1.0) - num(j_80810))) : j_80810); Jmod(num(t179652), num(lengthOf(l_80812, SITE(119374)))); }));
if ((equal(k_80815, TX(198)) && !equal(get(q2_80808, NM(57), SITE(119375)), TX(349)))) {
(void)(k_80815 = (truthy(Jmod(num(j_80810), 2.0)) ? TX(2261) : TX(2263)));
}
return k_80815;
}
// height 95431
Value w13295(const Call& c) { (void)c;      
return Value(0.0);
}
// arc2 95505
Value f13310(double k_80909, double a2_80910, Value c2_80898, Value X_80901, double R5_80903, Value y_80905, double H6_80904) { if (missing(a2_80910)) a2_80910 = 0.0; 
(void)({ const Value t179851 = c2_80898; invoke(t179851, NM(180), SITE(119495), nullptr, uint32_t(0)); });
{ double e_80911 = 0.0;
for (; (e_80911 <= 28.0); (e_80911 = (e_80911 + 1.0))) {
{
double u_80912 = (M_PI * (1.0 - (e_80911 / 28.0)));
(void)({ const Value t179853 = c2_80898; ({ const Value t179854[] = {add(X_80901, Value(((std::cos(u_80912) * R5_80903) * k_80909))), Value(((num(y_80905) - ((Jpow(std::sin(u_80912), 0.86) * H6_80904) * k_80909)) + a2_80910))}; invoke(t179853, NM(186), SITE(119496), t179854, uint32_t(2)); }); });
}
} }
(void)({ const Value t179855 = c2_80898; invoke(t179855, NM(185), SITE(119497), nullptr, uint32_t(0)); });
return undefined;
}
// mystery 95738
Value w13322(const Call& c) { Globals& G = *now_; (void)c;     Value K_81029 = c[0]; Value i_81030 = c[1]; Value T5_81031 = c[2]; 
const Value t180268 = K_81029; needObject(t180268); Value c2_81032 = get(t180268, NM(160), SITE(119748)); Value L3_81033 = get(t180268, NM(192), SITE(119749)); Value time_81034 = get(t180268, NM(154), SITE(119750)); Value box10_81035 = get(t180268, NM(113), SITE(119751)); Value m3_81036 = get(T5_81031, NM(265), SITE(119752)); Value X_81037 = get(T5_81031, NM(114), SITE(119753)); Value y_81038 = get(T5_81031, NM(8), SITE(119754)); double k_81039 = Jmod(num(get(i_81030, NM(137), SITE(119755))), 5.0); double W9_81040 = (130.0 * num(m3_81036)); double q2_81041 = (0.34 + (0.66 * num(get(L3_81033, NM(224), SITE(119756))))); Value col_81042 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_81039);
if ((less(X_81037, Value((num(get(box10_81035, NM(7), SITE(119757))) - (W9_81040 * 2.4))), 0) || less(X_81037, add(get(K_81029, NM(327), SITE(119758)), Value((W9_81040 * 2.4))), 1))) {
return undefined;
}
Value foot8_81044 = add(y_81038, Value((14.0 * num(m3_81036))));
if ((k_81039 == 0.0)) {
{
double a2_81049 = ((Jpow(Jmax(0.0, std::sin((num(time_81034) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t180269[] = {K_81029, X_81037, foot8_81044, Value((W9_81040 * 1.6)), col_81042, Value(((0.85 * q2_81041) * a2_81049))}; call(G.glow3_2514, undefined, t180269, uint32_t(6)); });
(void)({ const Value t180270[] = {K_81029, X_81037, foot8_81044, Value((W9_81040 * 0.6)), G.WHITE21_3123, Value(((0.5 * q2_81041) * a2_81049))}; call(G.glow3_2514, undefined, t180270, uint32_t(6)); });
}
} else {
if ((k_81039 == 1.0)) {
{
double a2_81050 = f13323(5.0, 34.0, 46.0, time_81034, i_81030);
(void)({ const Value t180271[] = {K_81029, X_81037, foot8_81044, Value((W9_81040 * 1.4)), col_81042, Value((0.5 * q2_81041))}; call(G.glow3_2514, undefined, t180271, uint32_t(6)); });
Value g_81051 = ({ const Value t180272 = c2_81032; ({ const Value t180273[] = {Value(0.0), foot8_81044, Value(0.0), get(box10_81035, NM(8), SITE(119759))}; invoke(t180272, NM(295), SITE(119760), t180273, uint32_t(4)); }); });
(void)({ const Value t180274 = g_81051; ({ const Value t180275[] = {Value(0.0), ({ const Value t180276 = K_81029; ({ const Value t180277[] = {col_81042, Value(((0.5 * a2_81050) * q2_81041))}; invoke(t180276, NM(263), SITE(119761), t180277, uint32_t(2)); }); })}; invoke(t180274, NM(45), SITE(119762), t180275, uint32_t(2)); }); });
(void)({ const Value t180278 = g_81051; ({ const Value t180279[] = {Value(1.0), ({ const Value t180280 = K_81029; ({ const Value t180281[] = {col_81042, Value(0.0)}; invoke(t180280, NM(263), SITE(119763), t180281, uint32_t(2)); }); })}; invoke(t180278, NM(45), SITE(119764), t180279, uint32_t(2)); }); });
(void)({ const Value t180282 = g_81051; set(c2_81032, NM(27), t180282, SITE(119765)); t180282; });
(void)({ const Value t180283 = c2_81032; invoke(t180283, NM(180), SITE(119766), nullptr, uint32_t(0)); });
(void)({ const Value t180284 = c2_81032; ({ const Value t180285[] = {Value((num(X_81037) - (5.0 * num(m3_81036)))), foot8_81044}; invoke(t180284, NM(187), SITE(119767), t180285, uint32_t(2)); }); });
(void)({ const Value t180286 = c2_81032; ({ const Value t180287[] = {add(X_81037, Value((5.0 * num(m3_81036)))), foot8_81044}; invoke(t180286, NM(186), SITE(119768), t180287, uint32_t(2)); }); });
(void)({ const Value t180288 = c2_81032; ({ const Value t180289[] = {add(X_81037, Value((12.0 * num(m3_81036)))), get(box10_81035, NM(8), SITE(119769))}; invoke(t180288, NM(186), SITE(119770), t180289, uint32_t(2)); }); });
(void)({ const Value t180290 = c2_81032; ({ const Value t180291[] = {Value((num(X_81037) - (12.0 * num(m3_81036)))), get(box10_81035, NM(8), SITE(119771))}; invoke(t180290, NM(186), SITE(119772), t180291, uint32_t(2)); }); });
(void)({ const Value t180292 = c2_81032; invoke(t180292, NM(182), SITE(119773), nullptr, uint32_t(0)); });
}
} else {
if ((k_81039 == 2.0)) {
{
(void)({ const Value t180293[] = {K_81029, X_81037, foot8_81044, Value((W9_81040 * 1.7)), col_81042, Value((0.7 * q2_81041))}; call(G.glow3_2514, undefined, t180293, uint32_t(6)); });
(void)({ const Value t180296 = ({ const Value t180294 = K_81029; ({ const Value t180295[] = {G.BLACK18_3124, Value(0.8)}; invoke(t180294, NM(263), SITE(119774), t180295, uint32_t(2)); }); }); set(c2_81032, NM(27), t180296, SITE(119775)); t180296; });
{ double e_81052 = 0.0;
for (; (e_81052 < 3.0); (e_81052 = (e_81052 + 1.0))) {
{
double u_81053 = ((Jmod(({ double t180298 = (num(time_81034) * 0.012); (t180298 + (e_81052 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_81054 = add(X_81037, Value(((u_81053 * W9_81040) * 1.1))); double h4_81055 = ((30.0 + (16.0 * e_81052)) * num(m3_81036)); Value a2_81056 = ({ const Value t180299[] = {Value((1.0 - std::fabs(u_81053))), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t180299, uint32_t(3)); });
(void)({ const double t180300 = (num(a2_81056) * 0.85); set(c2_81032, NM(30), Value(t180300), SITE(119776)); t180300; });
(void)({ const Value t180301 = c2_81032; invoke(t180301, NM(180), SITE(119777), nullptr, uint32_t(0)); });
(void)({ const Value t180302 = c2_81032; ({ const Value t180303[] = {Value((num(x_81054) - (7.0 * num(m3_81036)))), foot8_81044}; invoke(t180302, NM(187), SITE(119778), t180303, uint32_t(2)); }); });
(void)({ const Value t180304 = c2_81032; ({ const Value t180305[] = {Value((num(x_81054) - (6.0 * num(m3_81036)))), Value((num(foot8_81044) - (h4_81055 * 0.8))), Value((num(x_81054) - (1.6 * num(m3_81036)))), Value((num(foot8_81044) - h4_81055))}; invoke(t180304, NM(243), SITE(119779), t180305, uint32_t(4)); }); });
(void)({ const Value t180306 = c2_81032; ({ const Value t180307[] = {x_81054, Value((num(foot8_81044) - (h4_81055 * 1.12))), add(x_81054, Value((1.6 * num(m3_81036)))), Value((num(foot8_81044) - h4_81055))}; invoke(t180306, NM(243), SITE(119780), t180307, uint32_t(4)); }); });
(void)({ const Value t180308 = c2_81032; ({ const Value t180309[] = {add(x_81054, Value((6.0 * num(m3_81036)))), Value((num(foot8_81044) - (h4_81055 * 0.8))), add(x_81054, Value((7.0 * num(m3_81036)))), foot8_81044}; invoke(t180308, NM(243), SITE(119781), t180309, uint32_t(4)); }); });
(void)({ const Value t180310 = c2_81032; invoke(t180310, NM(182), SITE(119782), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t180311 = 1.0; set(c2_81032, NM(30), Value(t180311), SITE(119783)); t180311; });
}
} else {
if ((k_81039 == 3.0)) {
{
{ double e_81057 = 0.0;
for (; (e_81057 < 5.0); (e_81057 = (e_81057 + 1.0))) {
{
double u_81058 = Jmod(std::floor((num(time_81034) * 0.9)), 8.0); double on13_81059 = (({ Value t180313 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_81058); equal(t180313, Value(e_81057)); }) ? 1.0 : 0.16); Value x_81060 = add(X_81037, Value((((e_81057 - 2.0) * 22.0) * num(m3_81036))));
(void)({ const Value t180314[] = {K_81029, x_81060, foot8_81044, Value((W9_81040 * 0.5)), ({ Value t180315 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t180315, e_81057); }), Value(((0.85 * on13_81059) * q2_81041))}; call(G.glow3_2514, undefined, t180314, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t180316[] = {K_81029, X_81037, foot8_81044, Value(W9_81040), col_81042, Value((0.45 * q2_81041))}; call(G.glow3_2514, undefined, t180316, uint32_t(6)); });
Value d_81061 = ({ const Value t180317 = L3_81033; ({ const Value t180318[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t180317, NM(297), SITE(119784), t180318, uint32_t(1)); }); });
{ double e_81062 = 0.0;
for (; (e_81062 < 46.0); (e_81062 = (e_81062 + 1.0))) {
{
const Value t180321 = listOf(({ double t180320 = e_81062; f62(time_81034, Value(0.035), Value(t180320), get(i_81030, NM(137), SITE(119785))); })); Value u_81063 = element(t180321, 0.0); Value r_81064 = element(t180321, 1.0); double a2_81065 = ({ double t180324 = ({ Value t180323 = ({ const Value t180322[] = {Value(1.0)}; call(r_81064, undefined, t180322, uint32_t(1)); }); (num(t180323) * G.TAU50_3122); }); (t180324 + (num(time_81034) * 0.16)); }); double R5_81066 = (({ double t180326 = (6.0 + (8.0 * num(({ const Value t180325[] = {Value(2.0)}; call(r_81064, undefined, t180325, uint32_t(1)); })))); (t180326 + (46.0 * num(u_81063))); }) * num(m3_81036));
(void)({ const Value t180331 = ({ const Value t180327 = K_81029; ({ const Value t180328[] = {({ const Value t180329 = K_81029; ({ const Value t180330[] = {d_81061, col_81042, Value(0.3)}; invoke(t180329, NM(264), SITE(119786), t180330, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_81063)))))}; invoke(t180327, NM(263), SITE(119787), t180328, uint32_t(2)); }); }); set(c2_81032, NM(27), t180331, SITE(119788)); t180331; });
(void)({ const Value t180332 = c2_81032; ({ const Value t180333[] = {add(X_81037, Value((std::cos(a2_81065) * R5_81066))), Value(((num(foot8_81044) - ((150.0 * num(m3_81036)) * num(u_81063))) + ((std::sin(a2_81065) * R5_81066) * 0.2))), Value(1.6), Value(1.6)}; invoke(t180332, NM(46), SITE(119789), t180333, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// tone_ 96417
Value w13374(const Call& c) { (void)c;     Value K_81353 = c[0]; 
return Value(function(w13375, "", 1, {K_81353}, 2));
}
// ginkgo 97681
Value w13471(const Call& c) { Globals& G = *now_; (void)c;     Value d_81853 = c[0]; 
return ({ const Value t182366[] = {d_81853, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_3234, undefined, t182366, uint32_t(5)); });
}
// twigs 97953
Value w13517(const Call& c) { (void)c;     Value wide4_82121 = c[0]; Value low9_82122 = c[1]; Value rise_82123 = c[2]; 
return Value(function(w13518, "", 1, {rise_82123, wide4_82121, low9_82122}, 2));
}
// placeOf 98107
Value w13542(const Call& c) { (void)c;     Value w_82251 = c[0]; Value s2_82252 = c[1]; 
Value m3_82253 = ({ const Value t183072 = w_82251; Value t183071 = get(t183072, NM(3146), SITE(121276)); if (!truthy(t183071)) { t183071 = construct(global(NM(423), SITE(121278)), nullptr, uint32_t(0)); set(t183072, NM(3146), t183071, SITE(121277)); } t183071; }); Value c2_82254 = ({ const Value t183073 = w_82251; ({ const Value t183074[] = {s2_82252}; invoke(t183073, NM(118), SITE(121279), t183074, uint32_t(1)); }); }); Value RG_82255 = get(get(w_82251, NM(79), SITE(121280)), NM(419), SITE(121281));
Value q2_82256 = ({ const Value t183075 = m3_82253; ({ const Value t183076[] = {get(c2_82254, NM(382), SITE(121282))}; invoke(t183075, NM(197), SITE(121283), t183076, uint32_t(1)); }); });
if (({ Value t183077 = q2_82256; equal(t183077, ({ 0.0; undefined; })); })) {
{
Value a2_82257 = ({ const Value t183078 = w_82251; ({ const Value t183079[] = {Value(((num(get(c2_82254, NM(382), SITE(121284))) * 230000.0) + 100.0))}; invoke(t183078, NM(118), SITE(121285), t183079, uint32_t(1)); }); }); Value best2_82258 = null;
Value l_82259 = Value(array());
{ Value x_82262 = Value(((num(get(c2_82254, NM(382), SITE(121286))) * 230000.0) + 100.0)); double n3_82263 = 0.0;
for (; (n3_82263 < 40.0); (n3_82263 = (n3_82263 + 1.0))) {
{
(void)(a2_82257 = ({ const Value t183081 = w_82251; ({ const Value t183082[] = {x_82262}; invoke(t183081, NM(118), SITE(121287), t183082, uint32_t(1)); }); }));
if (({ Value t183083 = get(a2_82257, NM(382), SITE(121288)); !equal(t183083, get(c2_82254, NM(382), SITE(121289))); })) {
break;
}
(void)({ const Value t183084 = l_82259; ({ const Value t183085[] = {listed({get(a2_82257, NM(120), SITE(121290)), get(a2_82257, NM(129), SITE(121291)), get(a2_82257, NM(192), SITE(121292))})}; invoke(t183084, NM(2), SITE(121293), t183085, uint32_t(1)); }); });
(void)(x_82262 = add(({ Value t183086 = get(a2_82257, NM(129), SITE(121294)); add(t183086, get(a2_82257, NM(192), SITE(121295))); }), Value(50.0)));
}
} }
for (Walk t183087(listed({TX(2097), TX(1166), TX(8733), TX(187)})); t183087.next();) { Value k_82264 = t183087.now();
if (!truthy(best2_82258)) {
(void)(best2_82258 = ({ const Value t183090 = ({ const Value t183088 = l_82259; ({ const Value t183089[] = {Value(function(w13543, "", 1, {k_82264, RG_82255}, 2))}; invoke(t183088, NM(381), SITE(121296), t183089, uint32_t(1)); }); }); truthy(t183090) ? t183090 : null; }));
}
}
Value mid5_82260 = ({ const Value t183092 = best2_82258; !truthy(t183092) ? t183092 : ({ Value t183091 = element(best2_82258, 1.0); add(t183091, Value((num(element(best2_82258, 2.0)) * 0.5))); }); }); Value rest5_82261 = ({ const Value t183098 = best2_82258; !truthy(t183098) ? t183098 : element(({ const Value t183096 = ({ const Value t183093 = w_82251; ({ const Value t183094[] = {element(best2_82258, 1.0), ({ Value t183095 = element(best2_82258, 1.0); add(t183095, element(best2_82258, 2.0)); }), TX(42)}; invoke(t183093, NM(75), SITE(121297), t183094, uint32_t(3)); }); }); ({ const Value t183097[] = {Value(function(w13544, "", 2, {mid5_82260}, 2))}; invoke(t183096, NM(68), SITE(121298), t183097, uint32_t(1)); }); }), 0.0); });
(void)(q2_82256 = (truthy(best2_82258) ? (truthy(rest5_82261) ? add(get(rest5_82261, NM(78), SITE(121299)), Value(300.0)) : mid5_82260) : null));
(void)({ const Value t183099 = m3_82253; ({ const Value t183100[] = {get(c2_82254, NM(382), SITE(121300)), q2_82256}; invoke(t183099, NM(200), SITE(121301), t183100, uint32_t(2)); }); });
if (less(get(m3_82253, NM(198), SITE(121302)), Value(12.0), 1)) {
(void)({ const Value t183101 = m3_82253; ({ const Value t183102[] = {get(({ const Value t183104 = ({ const Value t183103 = m3_82253; invoke(t183103, NM(469), SITE(121303), nullptr, uint32_t(0)); }); invoke(t183104, NM(526), SITE(121304), nullptr, uint32_t(0)); }), NM(527), SITE(121305))}; invoke(t183101, NM(528), SITE(121306), t183102, uint32_t(1)); }); });
}
}
}
return q2_82256;
}
// function 99246
Value w13588(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82482 = c.fn->held_()[0]; const Value P15_82483 = c.fn->held_()[1]; const Value G17_82486 = c.fn->held_()[2]; const double n3_82489 = num(c.fn->held_()[3]); const Value X_82487 = c.fn->held_()[4];   
return ({ const Value t183419[] = {K_82482, P15_82483, Value((num(G17_82486) * 0.5)), Value((num(G17_82486) * 0.5)), Value((n3_82489 + 1.0)), X_82487}; call(G.townhouse2_3327, undefined, t183419, uint32_t(6)); });
}
// lantern 99774
Value w13604(const Call& c) { Globals& G = *now_; (void)c;     Value K_82546 = c[0]; Value P15_82547 = c[1]; Value x_82548 = c[2]; Value t183483 = c[3]; if (t183483.undef()) t183483 = Value(1.9); Value h4_82549 = t183483; Value t183484 = c[4]; if (t183484.undef()) t183484 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_82550 = t183484; 
Value f3_82551 = ({ const Value t183486 = ({ const Value t183485[] = {K_82546}; call(G.near6_2510, undefined, t183485, uint32_t(1)); }); ({ const Value t183487[] = {q2_82550}; call(t183486, undefined, t183487, uint32_t(1)); }); }); double k_82552 = (num(h4_82549) / 1.9); Value n3_82553 = ({ const Value t183488[] = {K_82546}; call(G.eve3_3242, undefined, t183488, uint32_t(1)); });
(void)({ const Value t183489 = P15_82547; ({ const Value t183490[] = {Value((num(x_82548) - (0.34 * k_82552))), Value(0.0), Value((0.68 * k_82552)), Value((0.2 * k_82552)), f3_82551}; invoke(t183489, NM(113), SITE(121492), t183490, uint32_t(5)); }); });
(void)({ const Value t183491 = P15_82547; ({ const Value t183492[] = {Value((num(x_82548) - (0.11 * k_82552))), Value((0.2 * k_82552)), Value((0.22 * k_82552)), Value((0.8 * k_82552)), f3_82551}; invoke(t183491, NM(113), SITE(121493), t183492, uint32_t(5)); }); });
(void)({ const Value t183493 = P15_82547; ({ const Value t183494[] = {Value((num(x_82548) - (0.28 * k_82552))), Value((1.0 * k_82552)), Value((0.56 * k_82552)), Value((0.14 * k_82552)), f3_82551}; invoke(t183493, NM(113), SITE(121494), t183494, uint32_t(5)); }); });
(void)({ const Value t183495 = P15_82547; ({ const Value t183496[] = {Value((num(x_82548) - (0.2 * k_82552))), Value((1.14 * k_82552)), Value((0.4 * k_82552)), Value((0.34 * k_82552)), ({ const Value t183497 = K_82546; ({ const Value t183498[] = {({ const Value t183499 = K_82546; ({ const Value t183500[] = {({ const Value t183501 = get(K_82546, NM(192), SITE(121495)); ({ const Value t183502[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t183501, NM(297), SITE(121496), t183502, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_82553}; invoke(t183499, NM(264), SITE(121497), t183500, uint32_t(3)); }); })}; invoke(t183497, NM(263), SITE(121498), t183498, uint32_t(1)); }); })}; invoke(t183495, NM(113), SITE(121499), t183496, uint32_t(5)); }); });
(void)({ const Value t183503 = P15_82547; ({ const Value t183504[] = {listed({listed({Value((num(x_82548) - (0.46 * k_82552))), Value((1.5 * k_82552))}), listed({Value((num(x_82548) - (0.34 * k_82552))), Value((1.5 * k_82552))}), listed({Value((num(x_82548) - (0.08 * k_82552))), Value((1.74 * k_82552))}), listed({x_82548, Value((1.94 * k_82552))}), listed({add(x_82548, Value((0.08 * k_82552))), Value((1.74 * k_82552))}), listed({add(x_82548, Value((0.34 * k_82552))), Value((1.5 * k_82552))}), listed({add(x_82548, Value((0.46 * k_82552))), Value((1.5 * k_82552))}), listed({add(x_82548, Value((0.42 * k_82552))), Value((1.44 * k_82552))}), listed({Value((num(x_82548) - (0.42 * k_82552))), Value((1.44 * k_82552))})}), f3_82551}; invoke(t183503, NM(275), SITE(121500), t183504, uint32_t(2)); }); });
if (less(n3_82553, Value(0.04), 1)) {
(void)({ const Value t183505[] = {K_82546, ({ const Value t183506 = P15_82547; ({ const Value t183507[] = {x_82548}; invoke(t183506, NM(114), SITE(121501), t183507, uint32_t(1)); }); }), ({ const Value t183508 = P15_82547; ({ const Value t183509[] = {Value((1.3 * k_82552))}; invoke(t183508, NM(271), SITE(121502), t183509, uint32_t(1)); }); }), Value((1.6 * num(get(P15_82547, NM(265), SITE(121503))))), G.WARM24_3223, Value((0.4 * num(n3_82553)))}; call(G.glow3_2514, undefined, t183505, uint32_t(6)); });
}
return undefined;
}
// zengarden 101457
Value w13693(const Call& c) { Globals& G = *now_; (void)c;     Value K_83224 = c[0]; Value i_83225 = c[1]; Value T5_83226 = c[2]; 
Value P15_83227 = ({ const Value t185411[] = {K_83224, T5_83226}; call(G.at7_3349, undefined, t185411, uint32_t(2)); }); Value f3_83228 = ({ const Value t185412[] = {K_83224}; call(G.near6_2510, undefined, t185412, uint32_t(1)); }); Value s2_83229 = get(i_83225, NM(137), SITE(122494));
(void)({ const Value t185413 = P15_83227; ({ const Value t185414[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t185415[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_83228, undefined, t185415, uint32_t(1)); })}; invoke(t185413, NM(113), SITE(122495), t185414, uint32_t(5)); }); });
(void)({ const Value t185416 = P15_83227; ({ const Value t185417[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t185418[] = {element(G.TILE5_3337, 0.0)}; call(f3_83228, undefined, t185418, uint32_t(1)); })}; invoke(t185416, NM(275), SITE(122496), t185417, uint32_t(2)); }); });
(void)({ const Value t185419[] = {K_83224, P15_83227, listed({listed({Value((-13.0)), Value(7.0), TX(2365)}), listed({Value((-4.0)), Value(8.0), TX(2326)}), listed({Value(9.0), Value(7.0), TX(1701)}), listed({Value(14.0), Value(9.0), TX(2326)})}), s2_83229}; call(G.trees_3354, undefined, t185419, uint32_t(4)); });
(void)({ const Value t185420 = P15_83227; ({ const Value t185421[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t185422[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_83228, undefined, t185422, uint32_t(1)); })}; invoke(t185420, NM(113), SITE(122497), t185421, uint32_t(5)); }); });
(void)({ const Value t185423 = P15_83227; ({ const Value t185424[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t185425[] = {element(G.TILE5_3337, 0.0)}; call(f3_83228, undefined, t185425, uint32_t(1)); })}; invoke(t185423, NM(275), SITE(122498), t185424, uint32_t(2)); }); });
(void)({ const Value t185426 = P15_83227; ({ const Value t185427[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t185428[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_83228, undefined, t185428, uint32_t(1)); })}; invoke(t185426, NM(275), SITE(122499), t185427, uint32_t(2)); }); });
Value l_83230 = Value(array());
{ double e_83231 = 1.0;
for (; (e_83231 < 8.0); (e_83231 = (e_83231 + 1.0))) {
(void)({ const Value t185430 = l_83230; ({ const Value t185431[] = {listed({listed({Value(((-15.0) - (e_83231 * 0.31))), Value((0.3 - (e_83231 * 0.19)))}), listed({Value((15.0 + (e_83231 * 0.31))), Value((0.3 - (e_83231 * 0.19)))})})}; invoke(t185430, NM(2), SITE(122500), t185431, uint32_t(1)); }); });
} }
(void)({ const Value t185432 = P15_83227; ({ const Value t185433[] = {l_83230, ({ const Value t185434[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_83228, undefined, t185434, uint32_t(1)); }), Value(0.8)}; invoke(t185432, NM(276), SITE(122501), t185433, uint32_t(3)); }); });
for (Walk t185435(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t185435.next();) { const Value t185436 = listOf(t185435.now()); Value a2_83232 = element(t185436, 0.0); Value b_83233 = element(t185436, 1.0); Value r_83234 = element(t185436, 2.0);
{
(void)({ const Value t185437 = P15_83227; ({ const Value t185438[] = {({ const Value t185439[] = {s2_83229, a2_83232, Value((num(b_83233) - 0.2)), Value((num(r_83234) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_2527, undefined, t185439, uint32_t(7)); }), ({ const Value t185440[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_83228, undefined, t185440, uint32_t(1)); }), Value(false)}; invoke(t185437, NM(275), SITE(122502), t185438, uint32_t(3)); }); });
(void)({ const Value t185441 = P15_83227; ({ const Value t185442[] = {({ const Value t185443[] = {add(s2_83229, a2_83232), a2_83232, add(b_83233, Value((num(r_83234) * 0.4))), r_83234, Value((num(r_83234) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_2527, undefined, t185443, uint32_t(7)); }), ({ const Value t185444[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_83228, undefined, t185444, uint32_t(1)); })}; invoke(t185441, NM(275), SITE(122503), t185442, uint32_t(2)); }); });
}
}
return undefined;
}
// surf 101657
Value w13710(const Call& c) { Globals& G = *now_; (void)c;     Value K_83370 = c[0]; Value P15_83371 = c[1]; Value a2_83372 = c[2]; Value b_83373 = c[3]; 
Value col_83374 = ({ const Value t185806 = K_83370; ({ const Value t185807[] = {({ const Value t185808 = K_83370; ({ const Value t185809[] = {get(get(K_83370, NM(192), SITE(122676)), NM(303), SITE(122677)), G.WHITE24_3222, Value(0.6)}; invoke(t185808, NM(264), SITE(122678), t185809, uint32_t(3)); }); }), Value(0.6)}; invoke(t185806, NM(263), SITE(122679), t185807, uint32_t(2)); }); }); double n3_83375 = 7.0;
{ double e_83376 = 0.0;
for (; (e_83376 < n3_83375); (e_83376 = (e_83376 + 1.0))) {
{
double u_83377 = (0.5 + (0.5 * std::sin(({ double t185811 = (num(get(K_83370, NM(154), SITE(122680))) * 0.7); (t185811 + (e_83376 * 1.7)); })))); Value x02_83378 = ({ const Value t185812[] = {a2_83372, b_83373, Value((({ double t185814 = e_83376; (t185814 + (0.3 * num(({ const Value t185813[] = {Value(e_83376), Value(3.0)}; call(G.hash_260, undefined, t185813, uint32_t(2)); })))); }) / n3_83375))}; call(G.mix3_257, undefined, t185812, uint32_t(3)); }); Value x12_83379 = add(x02_83378, Value(({ double t185816 = ((num(b_83373) - num(a2_83372)) / n3_83375); (t185816 * (0.5 + (0.4 * num(({ const Value t185815[] = {Value(e_83376), Value(5.0)}; call(G.hash_260, undefined, t185815, uint32_t(2)); }))))); })));
(void)({ const Value t185817 = P15_83371; ({ const Value t185818[] = {listed({listed({x02_83378, Value((-0.5))}), listed({({ const Value t185819[] = {x02_83378, x12_83379, Value(0.5)}; call(G.mix3_257, undefined, t185819, uint32_t(3)); }), Value((0.05 + ((0.7 * u_83377) * num(({ const Value t185820[] = {Value(e_83376), Value(7.0)}; call(G.hash_260, undefined, t185820, uint32_t(2)); }))))), x12_83379, Value((-0.5))}), listed({({ const Value t185821[] = {x02_83378, x12_83379, Value(0.5)}; call(G.mix3_257, undefined, t185821, uint32_t(3)); }), Value((-0.3)), x02_83378, Value((-0.5))})}), col_83374, Value(false)}; invoke(t185817, NM(513), SITE(122681), t185818, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 104601
Value w13991(const Call& c) { (void)c;   const Value S37_84808 = c.fn->held_()[0]; const Value W9_84809 = c.fn->held_()[1];  Value o_84819 = c[0]; 
return f13987(({ const Value t189314[] = {o_84819}; call(S37_84808, undefined, t189314, uint32_t(1)); }), W9_84809);
}
// turn 108117
Value w14221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_86090 = c[0]; Value X_86091 = c[1]; Value d_86092 = c[2]; Value a2_86093 = c[3]; 
double u_86094 = std::cos(num(a2_86093)); double v_86095 = std::sin(num(a2_86093));
{ Value i_86096 = i0_86090;
for (; ({ Value t191155 = i_86096; less(t191155, lengthOf(get(self, NM(202), SITE(125865)), SITE(125866)), 0); }); (i_86096 = Value((num(i_86096) + 1.0)))) {
{
Value f3_86097 = ({ Value t191156 = get(self, NM(202), SITE(125867)); element(t191156, i_86096); });
(void)({ const Value t191159 = ({ const Value t191157 = get(f3_86097, NM(254), SITE(125868)); ({ const Value t191158[] = {Value(function(w14222, "", 1, {X_86091, Value(u_86094), d_86092, Value(v_86095)}, 2))}; invoke(t191157, NM(16), SITE(125869), t191158, uint32_t(1)); }); }); set(f3_86097, NM(254), t191159, SITE(125870)); t191159; });
(void)({ const Value t191164 = ({ const Value t191160 = global(NM(14), SITE(125871)); ({ Arr* t191161 = array(1); spread(t191161, ({ const Value t191162 = get(f3_86097, NM(254), SITE(125872)); ({ const Value t191163[] = {Value(function(w14223, "", 1, {}, 2))}; invoke(t191162, NM(16), SITE(125873), t191163, uint32_t(1)); }); })); const Value t191161r = invoke(t191160, NM(252), SITE(125874), t191161->a, uint32_t(t191161->n)); keep(t191161); t191161r; }); }); set(f3_86097, NM(248), t191164, SITE(125875)); t191164; });
}
} }
return undefined;
}
// function 108614
Value w14267(const Call& c) { Globals& G = *now_; (void)c;   const Value X_86470 = c.fn->held_()[0]; const Value S37_86459 = c.fn->held_()[1];  Value e_86471 = restArgs(c, 0); 
return ({ Arr* t191944 = array(4); t191944->push(Value(85.0)); t191944->push(Value(Jround((num(X_86470) * 10.0)))); t191944->push(S37_86459); spread(t191944, e_86471); const Value t191944r = call(G.hash_260, undefined, t191944->a, uint32_t(t191944->n)); keep(t191944); t191944r; });
}
// function 108630
Value w14272(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86453 = c.fn->held_()[0];  Value X_86496 = c[0]; Value i_86497 = c[1]; Value h4_86498 = c[2]; 
double rows4_86499 = (less(({ const Value t191964[] = {Value(9.0)}; call(h4_86498, undefined, t191964, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t191963[] = {Value(9.0)}; call(h4_86498, undefined, t191963, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_86500 = 0.0;
for (; (y_86500 < rows4_86499); (y_86500 = (y_86500 + 1.0))) {
{
double e_86501 = (truthy(double(i32(y_86500) & i32(1.0))) ? 0.5 : 0.0); Value c2_86502 = ({ const Value t191966[] = {get(G.C2_3670, NM(3183), SITE(126221)), Value((0.82 + (0.3 * num(({ const Value t191967[] = {Value(y_86500)}; call(h4_86498, undefined, t191967, uint32_t(1)); })))))}; call(G.dim8_3669, undefined, t191966, uint32_t(2)); }); double k_86503 = (0.12 * (num(({ const Value t191968[] = {Value(y_86500), Value(1.0)}; call(h4_86498, undefined, t191968, uint32_t(2)); })) - 0.5));
(void)({ Value t191969 = add(X_86496, Value(e_86501)); Value t191970 = add(add(X_86496, Value(e_86501)), Value(1.05)); double t191971 = (y_86500 * 0.45); double t191972 = ((y_86500 * 0.45) + 0.43); f14268(t191969, t191970, (0.06 + k_86503), (0.54 + k_86503), t191971, t191972, c2_86502, Value((y_86500 == (rows4_86499 - 1.0))), K_86453); });
for (Walk t191973(listed({Value(0.12), Value(0.3)})); t191973.next();) { Value q2_86504 = t191973.now();
(void)({ const Value t191974 = K_86453; ({ const Value t191975[] = {add(X_86496, Value(e_86501)), add(add(X_86496, Value(e_86501)), Value(1.05)), add(Value((y_86500 * 0.45)), q2_86504), add(add(Value((y_86500 * 0.45)), q2_86504), Value(0.025)), Value((0.045 + k_86503)), ({ const Value t191976[] = {c2_86502, Value(0.66)}; call(G.dim8_3669, undefined, t191976, uint32_t(2)); })}; invoke(t191974, NM(367), SITE(126222), t191975, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// paint 110181
Value w14355(const Call& c) { (void)c;   const Value K_86929 = c.fn->held_()[0]; const Value B13_86956 = c.fn->held_()[1]; const Value kind3_86946 = c.fn->held_()[2]; const Value v_86941 = c.fn->held_()[3]; const Value o_86949 = c.fn->held_()[4];   
(void)({ const double t193525 = 1.0; set(get(K_86929, NM(160), SITE(127038)), NM(30), Value(t193525), SITE(127039)); t193525; });
if (truthy(B13_86956)) { (void)({ const Value t193526 = K_86929; ({ const Value t193527[] = {kind3_86946, get(K_86929, NM(78), SITE(127040)), get(v_86941, NM(139), SITE(127041)), o_86949}; invoke(t193526, NM(1087), SITE(127042), t193527, uint32_t(4)); }); });
 } else { (void)({ const Value t193528 = K_86929; ({ const Value t193529[] = {get(K_86929, NM(78), SITE(127043)), get(v_86941, NM(139), SITE(127044)), o_86949}; invoke(t193528, NM(157), SITE(127045), t193529, uint32_t(3)); }); });
 }
return undefined;
}
// function 110902
Value w14409(const Call& c) { (void)c;   const Value s2_87148 = c.fn->held_()[0];  Value i_87150 = c[0]; 
return Value((less(s2_87148, Value((num(get(i_87150, NM(78), SITE(127347))) - 2.0)), 1) && less(s2_87148, add(get(i_87150, NM(76), SITE(127348)), Value(2.0)), 0)));
}
// function 110949
Value w14414(const Call& c) { (void)c;     Value a2_87212 = c[0]; Value b_87213 = c[1]; 
return Value(({ const double t193991 = ({ Value t193989 = element(b_87213, 0.0); (num(t193989) - num(element(a2_87212, 0.0))); }); truthy(t193991) ? t193991 : ({ Value t193990 = element(b_87213, 1.0); (num(t193990) - num(element(a2_87212, 1.0))); }); }));
}
// rise 111089
Value w14437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_87297 = c[0]; Value p_87298 = c[1]; Value d_87299 = c[2]; Value h4_87300 = c[3]; 
Value t_87301 = get(M7_87297, NM(153), SITE(127515));
if ((!truthy(t_87301) || less(d_87299, Value(10.0), 0))) {
return h4_87300;
}
double e_87302 = ({ double t194139 = ({ Value t194137 = get(t_87301, NM(78), SITE(127516)); (num(t194137) - num(get(p_87298, NM(78), SITE(127517)))); }); Jmax(t194139, ({ Value t194138 = get(p_87298, NM(78), SITE(127518)); (num(t194138) - num(get(t_87301, NM(76), SITE(127519)))); })); }); double R5_87303 = (26.0 + (30.0 * num(({ const Value t194140[] = {d_87299, Value(17.0), Value(90.0)}; call(G.ease_259, undefined, t194140, uint32_t(3)); }))));
if (((e_87302 < 0.0) || (e_87302 >= R5_87303))) {
return h4_87300;
}
double T5_87304 = Jmax(num(h4_87300), num(({ Value t194142 = get(p_87298, NM(221), SITE(127520)); add(t194142, Value((10.3 * (1.0 - num(({ const Value t194141[] = {d_87299, Value(40.0), Value(460.0)}; call(G.ease_259, undefined, t194141, uint32_t(3)); })))))); })));
return add(h4_87300, Value(({ double t194144 = (T5_87304 - num(h4_87300)); (t194144 * (1.0 - num(({ const Value t194143[] = {Value(e_87302), Value(0.0), Value(R5_87303)}; call(G.ease_259, undefined, t194143, uint32_t(3)); })))); })));
}
// add10 111179
Value w14457(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_87339 = c.fn->held_()[0]; const Value S03_87335 = c.fn->held_()[1]; const Value S110_87336 = c.fn->held_()[2]; const Value out10_87330 = c.fn->held_()[3];  Value q2_87409 = c[0]; Value a2_87410 = c[1]; Value b_87411 = c[2]; 
Value A3_87412 = ({ const Value t194269 = self; ({ const Value t194270[] = {q2_87409}; invoke(t194269, NM(1203), SITE(127637), t194270, uint32_t(1)); }); });
if (!truthy(({ const Value t194271 = sheets2_87339; ({ const Value t194272[] = {A3_87412}; invoke(t194271, NM(58), SITE(127638), t194272, uint32_t(1)); }); }))) {
{
(void)({ const Value t194273 = sheets2_87339; ({ const Value t194274[] = {A3_87412}; invoke(t194273, NM(241), SITE(127639), t194274, uint32_t(1)); }); });
({ const Value t194275 = A3_87412; const Value t194277 = get(t194275, NM(3214), SITE(127640)); const double t194278 = (num(t194277) + 1.0); set(t194275, NM(3214), Value(t194278), SITE(127641)); t194278; });
}
}
{ double k_87413 = std::floor((Jmax(num(a2_87410), num(S03_87335)) / G.CHUNK_3764));
for (; (({ double t194280 = k_87413; (t194280 * G.CHUNK_3764); }) < Jmin(num(b_87411), num(S110_87336))); (k_87413 = (k_87413 + 1.0))) {
(void)({ const Value t194281 = get(out10_87330, NM(467), SITE(127642)); ({ const Value t194282[] = {made(SHAPE(2040), {TX(2754), Value(true), A3_87412, Value(k_87413), Value((({ double t194283 = k_87413; (t194283 * G.CHUNK_3764); }) + 50.0)), ({ const Value t194284 = get(out10_87330, NM(75), SITE(127643)); ({ const Value t194285[] = {Value(function(w14458, "", 1, {}, 2))}; invoke(t194284, NM(53), SITE(127644), t194285, uint32_t(1)); }); })})}; invoke(t194281, NM(2), SITE(127645), t194282, uint32_t(1)); }); });
} }
return undefined;
}
// function 111245
Value w14473(const Call& c) { (void)c;     Value f3_87486 = c[0]; 
return Value(((-num(get(f3_87486, NM(1698), SITE(127706)))) - 0.5));
}
// function 111425
Value w14519(const Call& c) { (void)c;     Value f3_87739 = c[0]; 
return add(get(f3_87739, NM(1714), SITE(127871)), Value(0.5));
}
// U2 111575
Value f14553(Value v_87954) { 
return listed({element(v_87954, 0.0), add(element(v_87954, 1.0), Value(1.4)), element(v_87954, 2.0)});
}
// function 111617
Value w14562(const Call& c) { (void)c;   Box* s2_88009 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_88011 = c[0]; 
return Value((({ Value t195151 = s2_88009->v; less(t195151, Value((num(get(e_88011, NM(126), SITE(128031))) - 2.0)), 1); }) && ({ Value t195152 = s2_88009->v; less(t195152, add(get(e_88011, NM(127), SITE(128032)), Value(2.0)), 0); })));
}
// km 111872
Value w14646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88370 = c[0]; Value out10_88371 = c[1]; Value i_88372 = c[2]; 
(void)({ const bool t195588 = true; set(i_88372, NM(1004), Value(t195588), SITE(128372)); t195588; });
Value c2_88373 = get(self, NM(160), SITE(128373)); double w_88374 = 96.0; double h4_88375 = 48.0;
(void)({ const double t195589 = w_88374; set(get(c2_88373, NM(1535), SITE(128374)), NM(29), Value(t195589), SITE(128375)); t195589; });
(void)({ const double t195590 = h4_88375; set(get(c2_88373, NM(1535), SITE(128376)), NM(42), Value(t195590), SITE(128377)); t195590; });
(void)({ const Value t195591 = TX(8954); set(c2_88373, NM(27), t195591, SITE(128378)); t195591; });
(void)({ const Value t195592 = c2_88373; ({ const Value t195593[] = {Value(0.0), Value(0.0), Value(w_88374), Value(h4_88375)}; invoke(t195592, NM(46), SITE(128379), t195593, uint32_t(4)); }); });
(void)({ const Value t195594 = TX(8955); set(c2_88373, NM(179), t195594, SITE(128380)); t195594; });
(void)({ const double t195595 = 3.0; set(c2_88373, NM(183), Value(t195595), SITE(128381)); t195595; });
(void)({ const Value t195596 = c2_88373; ({ const Value t195597[] = {Value(2.0), Value(2.0), Value((w_88374 - 4.0)), Value((h4_88375 - 4.0))}; invoke(t195596, NM(389), SITE(128382), t195597, uint32_t(4)); }); });
(void)({ const Value t195598 = TX(8956); set(c2_88373, NM(27), t195598, SITE(128383)); t195598; });
(void)({ const Value t195599 = TX(8957); set(c2_88373, NM(26), t195599, SITE(128384)); t195599; });
(void)({ const Value t195600 = TX(11); set(c2_88373, NM(31), t195600, SITE(128385)); t195600; });
(void)({ const Value t195601 = TX(2501); set(c2_88373, NM(1803), t195601, SITE(128386)); t195601; });
(void)({ const Value t195602 = c2_88373; ({ const Value t195603[] = {get(i_88372, NM(39), SITE(128387)), Value((w_88374 / 2.0)), Value(((h4_88375 / 2.0) + 2.0))}; invoke(t195602, NM(33), SITE(128388), t195603, uint32_t(3)); }); });
Value t_88376 = ({ const Value t195604 = get(self, NM(339), SITE(128389)); ({ const Value t195605[] = {Value(w_88374), Value(h4_88375)}; invoke(t195604, NM(1358), SITE(128390), t195605, uint32_t(2)); }); });
(void)({ const Value t195606 = get(self, NM(339), SITE(128391)); ({ const Value t195607[] = {t_88376, get(c2_88373, NM(1535), SITE(128392))}; invoke(t195606, NM(182), SITE(128393), t195607, uint32_t(2)); }); });
(void)({ const Value t195608 = made(SHAPE(2048), {t_88376, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w14647, "free", 0, {t_88376, self}, 2))}); set(i_88372, NM(1730), t195608, SITE(128394)); t195608; });
Value p_88377 = ({ const Value t195609 = sc_88370; ({ const Value t195610[] = {Value((num(get(i_88372, NM(114), SITE(128395))) - 1.4)), out10_88371}; invoke(t195609, NM(194), SITE(128396), t195610, uint32_t(2)); }); });
(void)({ const Value t195611 = sc_88370; ({ const Value t195612[] = {i_88372, out10_88371, p_88377, Value((-7.15)), get(p_88377, NM(221), SITE(128397))}; invoke(t195611, NM(793), SITE(128398), t195612, uint32_t(5)); }); });
return undefined;
}
// measure 111994
Value w14660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_88421 = c[0]; 
Value W9_88422 = get(d_88421, NM(4), SITE(128570)); double H6_88423 = ({ Value t195735 = get(d_88421, NM(609), SITE(128571)); (num(t195735) - num(get(d_88421, NM(608), SITE(128572)))); }); double q2_88424 = Jmin(4.0, (110.0 / Jmax(num(W9_88422), H6_88423))); Value c2_88425 = get(get(self, NM(1338), SITE(128573)), NM(160), SITE(128574)); double w_88426 = Jmax(2.0, std::ceil((num(W9_88422) * q2_88424))); double h4_88427 = Jmax(2.0, std::ceil((H6_88423 * q2_88424)));
(void)({ const double t195736 = w_88426; set(get(c2_88425, NM(1535), SITE(128575)), NM(29), Value(t195736), SITE(128576)); t195736; });
(void)({ const double t195737 = h4_88427; set(get(c2_88425, NM(1535), SITE(128577)), NM(42), Value(t195737), SITE(128578)); t195737; });
(void)({ const Value t195738 = c2_88425; ({ const Value t195739[] = {Value(q2_88424), Value(0.0), Value(0.0), Value((-q2_88424)), Value((w_88426 / 2.0)), Value((h4_88427 + (num(get(d_88421, NM(608), SITE(128579))) * q2_88424)))}; invoke(t195738, NM(568), SITE(128580), t195739, uint32_t(6)); }); });
{ try {
(void)({ const Value t195741 = d_88421; ({ const Value t195742[] = {({ const Value t195743[] = {c2_88425, Value(0.0), Value((1.0 / q2_88424))}; construct(G.Brush_2972, t195743, uint32_t(3)); })}; invoke(t195741, NM(297), SITE(128581), t195742, uint32_t(1)); }); });
}
 catch (Thrown& t195740) { (void)t195740; Value e_88438 = t195740.v;
(void)({ const Value t195744 = global(NM(2352), SITE(128582)); ({ const Value t195745[] = {TX(8959), get(d_88421, NM(214), SITE(128583)), get(e_88438, NM(2667), SITE(128584))}; invoke(t195744, NM(32), SITE(128585), t195745, uint32_t(3)); }); });
return undefined;
} }
Value p_88428 = ({ const Value t195746[] = {get(get(({ const Value t195747 = c2_88425; ({ const Value t195748[] = {Value(0.0), Value(0.0), Value(w_88426), Value(h4_88427)}; invoke(t195747, NM(592), SITE(128586), t195748, uint32_t(4)); }); }), NM(587), SITE(128587)), NM(1695), SITE(128588))}; construct(global(NM(1696), SITE(128589)), t195746, uint32_t(1)); });
double x02_88429 = w_88426; double x12_88430 = (-1.0); double y02_88431 = h4_88427; double y12_88432 = (-1.0);
Value rows4_88433 = Value(array());
{ double y_88439 = 0.0;
for (; (y_88439 < h4_88427); (y_88439 = (y_88439 + 1.0))) {
{
double a2_88440 = w_88426; double b_88441 = (-1.0); double n3_88442 = 0.0;
{ double x_88443 = 0.0; double i_88444 = (y_88439 * w_88426);
for (; (x_88443 < w_88426); (x_88443 = (x_88443 + 1.0)), (i_88444 = (i_88444 + 1.0))) {
{
double v_88445 = double(u32(num(element(p_88428, i_88444))) >> (u32(24.0) & 31));
if ((v_88445 > 20.0)) {
{
if (({ double t195751 = x_88443; (t195751 < x02_88429); })) {
(void)(x02_88429 = x_88443);
}
if (({ double t195752 = x_88443; (t195752 > x12_88430); })) {
(void)(x12_88430 = x_88443);
}
if (({ double t195753 = y_88439; (t195753 < y02_88431); })) {
(void)(y02_88431 = y_88439);
}
if (({ double t195754 = y_88439; (t195754 > y12_88432); })) {
(void)(y12_88432 = y_88439);
}
}
}
if ((v_88445 > 150.0)) {
{
if (({ double t195755 = x_88443; (t195755 < a2_88440); })) {
(void)(a2_88440 = x_88443);
}
if (({ double t195756 = x_88443; (t195756 > b_88441); })) {
(void)(b_88441 = x_88443);
}
(n3_88442 = (n3_88442 + 1.0));
}
}
}
} }
(void)({ const Value t195757 = rows4_88433; ({ const Value t195758[] = {listed({Value(a2_88440), Value(b_88441), Value(n3_88442)})}; invoke(t195757, NM(2), SITE(128590), t195758, uint32_t(1)); }); });
}
} }
if ((x12_88430 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t195759 = G.GLOWS_3779; ({ const Value t195760[] = {get(d_88421, NM(214), SITE(128591))}; invoke(t195759, NM(231), SITE(128592), t195760, uint32_t(1)); }); }))) {
{
double m3_88448 = (5.0 * q2_88424);
(void)(x02_88429 = Jmax(1.0, (x02_88429 - m3_88448)));
(void)(x12_88430 = Jmin((w_88426 - 2.0), (x12_88430 + m3_88448)));
(void)(y02_88431 = Jmax(1.0, (y02_88431 - m3_88448)));
}
}
(void)({ const Value t195765 = listed({Value(({ double t195761 = ((-num(W9_88422)) / 2.0); Jmax(t195761, f14661(Value((x02_88429 - 1.0)), w_88426, q2_88424)); })), Value(({ Value t195762 = get(d_88421, NM(608), SITE(128593)); Jmax(num(t195762), num(f14662((y12_88432 + 2.0), h4_88427, q2_88424, d_88421))); })), Value(({ double t195763 = (num(W9_88422) / 2.0); Jmin(t195763, f14661(Value((x12_88430 + 2.0)), w_88426, q2_88424)); })), Value(({ Value t195764 = get(d_88421, NM(609), SITE(128594)); Jmin(num(t195764), num(f14662((y02_88431 - 1.0), h4_88427, q2_88424, d_88421))); }))}); set(d_88421, NM(113), t195765, SITE(128595)); t195765; });
if (!truthy(({ const Value t195766 = G.BOX4_3778; ({ const Value t195767[] = {get(d_88421, NM(57), SITE(128596))}; invoke(t195766, NM(58), SITE(128597), t195767, uint32_t(1)); }); }))) {
return undefined;
}
Value l_88436 = Value(array());
Value cur_88437 = null;
{ double y_88449 = (h4_88427 - 1.0);
for (; (y_88449 >= 0.0); (y_88449 = (y_88449 - 1.0))) {
{
const Value t195769 = listOf(element(rows4_88433, y_88449)); Value a2_88450 = element(t195769, 0.0); Value b_88451 = element(t195769, 1.0); Value n3_88452 = element(t195769, 2.0);
if ((((((num(b_88451) - num(a2_88450)) < ((2.0 / q2_88424) * q2_88424)) && less(b_88451, a2_88450, 0)) || ((((num(b_88451) - num(a2_88450)) + 1.0) / q2_88424) < 3.0)) || less(n3_88452, Value(((num(b_88451) - num(a2_88450)) * 0.55)), 0))) {
{
(void)(cur_88437 = null);
continue;
}
}
double L3_88453 = f14661(a2_88450, w_88426, q2_88424); double R5_88454 = f14661(add(b_88451, Value(1.0)), w_88426, q2_88424);
if (truthy(({ const Value t195771 = ({ const Value t195770 = cur_88437; !truthy(t195770) ? t195770 : Value((std::fabs((L3_88453 - num(element(cur_88437, 2.0)))) < (1.1 + (1.0 / q2_88424)))); }); !truthy(t195771) ? t195771 : Value((std::fabs((R5_88454 - num(element(cur_88437, 3.0)))) < (1.1 + (1.0 / q2_88424)))); }))) {
(void)({ Value t195773 = cur_88437; ({ const Value t195772 = f14662(y_88449, h4_88427, q2_88424, d_88421); put(t195773, Value(1.0), t195772); t195772; }); });
} else {
(void)({ const Value t195774 = l_88436; ({ const Value t195775[] = {(cur_88437 = listed({f14662((y_88449 + 1.0), h4_88427, q2_88424, d_88421), f14662(y_88449, h4_88427, q2_88424, d_88421), Value(L3_88453), Value(R5_88454)}))}; invoke(t195774, NM(2), SITE(128598), t195775, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t195780 = ({ const Value t195778 = ({ const Value t195776 = l_88436; ({ const Value t195777[] = {Value(function(w14663, "", 1, {}, 2))}; invoke(t195776, NM(53), SITE(128599), t195777, uint32_t(1)); }); }); ({ const Value t195779[] = {Value(0.0), Value(14.0)}; invoke(t195778, NM(232), SITE(128600), t195779, uint32_t(2)); }); }); set(d_88421, NM(1866), t195780, SITE(128601)); t195780; });
return undefined;
}
// u 112128
double f14673(Value m3_88521, Value d_88500, Value e_88499, Value N8_88490) { 
return (num(({ Value t195915 = get(d_88500, NM(7), SITE(128735)); add(t195915, Value(({ double t195914 = ({ Value t195913 = (truthy(get(e_88499, NM(1127), SITE(128738))) ? Value((num(({ Value t195912 = element(get(d_88500, NM(113), SITE(128736)), 0.0); add(t195912, element(get(d_88500, NM(113), SITE(128737)), 2.0)); })) - num(m3_88521))) : m3_88521); (num(t195913) - num(element(get(d_88500, NM(113), SITE(128739)), 0.0))); }); (t195914 * num(get(d_88500, NM(726), SITE(128740)))); }))); })) / num(N8_88490));
}
// across3 112192
Value f14693(Value key7_88620, double o_88621, double w_88622, double y_88623, double h4_88624, Value put7_88574, Value f3_88618, Value out10_88565) { 
return ({ const Value t196017[] = {key7_88620, f14686(f3_88618, Value((o_88621 - (w_88622 / 2.0))), Value(y_88623), out10_88565), f14686(f3_88618, Value((o_88621 + (w_88622 / 2.0))), Value(y_88623), out10_88565), f14686(f3_88618, Value((o_88621 + (w_88622 / 2.0))), Value((y_88623 + h4_88624)), out10_88565), f14686(f3_88618, Value((o_88621 - (w_88622 / 2.0))), Value((y_88623 + h4_88624)), out10_88565)}; call(put7_88574, undefined, t196017, uint32_t(5)); });
}
// call 113770
Value w14771(const Call& c) { Globals& G = *now_; (void)c;     Value pos_88830 = c[0]; Value phase2_88831 = c[1]; 
return (less(phase2_88831, Value(1.0), 3) ? TX(2523) : (less(pos_88830, Value(G.WIDE10_3836), 3) ? TX(348) : (less(pos_88830, Value((-G.EARLY_3837)), 3) ? TX(2522) : (less(pos_88830, Value((-1.5)), 1) ? TX(1002) : TX(1674)))));
}
// wall 115909
Value w14878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89212 = c[0]; 
if (truthy(({ const Value t197387 = get(self, NM(351), SITE(129835)); truthy(t197387) ? t197387 : get(get(self, NM(4), SITE(129836)), NM(123), SITE(129837)); }))) {
return Value(0.0);
}
Value l_89213 = get(self, NM(1901), SITE(129838));
if (((!truthy(l_89213) || less(X_89212, get(l_89213, NM(126), SITE(129839)), 0)) || less(X_89212, get(l_89213, NM(127), SITE(129840)), 1))) {
{
double a2_89214 = (num(X_89212) - 400.0); Value b_89215 = add(X_89212, Value(1600.0));
(void)(l_89213 = ({ const Value t197390 = made(SHAPE(2066), {Value(a2_89214), b_89215, ({ const Value t197388 = get(self, NM(79), SITE(129841)); ({ const Value t197389[] = {Value(a2_89214), b_89215}; invoke(t197388, NM(1394), SITE(129842), t197389, uint32_t(2)); }); })}); set(self, NM(1901), t197390, SITE(129843)); t197390; }));
}
}
for (Walk t197391(get(l_89213, NM(204), SITE(129844))); t197391.next();) { Value q2_89216 = t197391.now();
if ((less(X_89212, get(q2_89216, NM(126), SITE(129845)), 1) && less(X_89212, get(q2_89216, NM(127), SITE(129846)), 0))) {
return Value((({ double t197396 = ({ Value t197394 = get(q2_89216, NM(455), SITE(129847)); (num(t197394) * num(({ const Value t197392[] = {Value(({ double t197393 = (num(X_89212) - num(get(q2_89216, NM(126), SITE(129848)))); Jmin(t197393, (num(get(q2_89216, NM(127), SITE(129849))) - num(X_89212))); })), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t197392, uint32_t(3)); }))); }); (t197396 * (1.0 + (0.22 * num(({ const Value t197395[] = {get(get(self, NM(4), SITE(129850)), NM(137), SITE(129851)), Value(985.0), Value((num(X_89212) / 7.0))}; call(G.noise_261, undefined, t197395, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// function 116057
Value w14895(const Call& c) { (void)c;     Value t_89361 = c[0]; 
return listed({Value((num(get(t_89361, NM(78), SITE(130001))) - 56.0)), Value((num(get(t_89361, NM(78), SITE(130002))) - 40.0)), Value((num(get(t_89361, NM(78), SITE(130003))) - 26.0)), Value((num(get(t_89361, NM(78), SITE(130004))) - 16.0)), Value((num(get(t_89361, NM(78), SITE(130005))) - 9.0)), Value((num(get(t_89361, NM(78), SITE(130006))) - 4.0)), Value((num(get(t_89361, NM(78), SITE(130007))) - 0.01)), add(get(t_89361, NM(78), SITE(130008)), Value(0.01)), Value((num(get(t_89361, NM(76), SITE(130009))) - 0.01)), add(get(t_89361, NM(76), SITE(130010)), Value(0.01)), add(get(t_89361, NM(76), SITE(130011)), Value(4.0)), add(get(t_89361, NM(76), SITE(130012)), Value(9.0)), add(get(t_89361, NM(76), SITE(130013)), Value(16.0)), add(get(t_89361, NM(76), SITE(130014)), Value(26.0)), add(get(t_89361, NM(76), SITE(130015)), Value(40.0)), add(get(t_89361, NM(76), SITE(130016)), Value(56.0))});
}
// function 116653
Value w14992(const Call& c) { (void)c;   const Value X2_89924 = c.fn->held_()[0]; const Value r_89925 = c.fn->held_()[1];  Value q2_89928 = c[0]; 
return Value((less(X2_89924, Value((num(get(q2_89928, NM(78), SITE(131074))) - num(r_89925))), 1) && less(X2_89924, add(get(q2_89928, NM(76), SITE(131075)), r_89925), 0)));
}
// sg 117213
Value w15103(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_90531 = c.fn->held_()[0]; const Value b_90532 = c.fn->held_()[1]; const Value i_90545 = c.fn->held_()[2]; const Value out10_90522 = c.fn->held_()[3];  Value X_90547 = c[0]; 
if (((less(X_90547, a2_90531, 3) && less(X_90547, b_90532, 0)) && !truthy(({ const Value t200031 = get(self, NM(351), SITE(132094)); !truthy(t200031) ? t200031 : ({ const Value t200029 = get(self, NM(351), SITE(132095)); ({ const Value t200030[] = {X_90547}; invoke(t200029, NM(3290), SITE(132096), t200030, uint32_t(1)); }); }); })))) {
(void)f15099(made(SHAPE(630), {TX(1558), i_90545, X_90547, Value(1.0)}), out10_90522);
}
return undefined;
}
// relight 117332
Value w15116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4580(self);
for (Walk t200099(({ const Value t200100 = get(self, NM(218), SITE(132182)); invoke(t200100, NM(1333), SITE(132183), nullptr, uint32_t(0)); })); t200099.next();) { Value q2_90624 = t200099.now();
for (Walk t200101(get(q2_90624, NM(467), SITE(132184))); t200101.next();) { Value i_90625 = t200101.now();
if (truthy(get(i_90625, NM(1004), SITE(132185)))) {
(void)({ const Value t200105 = ({ const bool t200104 = !equal(get(i_90625, NM(57), SITE(132186)), TX(986)); t200104 ? Value(t200104) : ({ const Value t200102 = get(self, NM(351), SITE(132187)); ({ const Value t200103[] = {i_90625}; invoke(t200102, NM(2430), SITE(132188), t200103, uint32_t(1)); }); }); }); set(i_90625, NM(87), t200105, SITE(132189)); t200105; });
}
}
}
for (Walk t200106(({ const Value t200107 = get(self, NM(484), SITE(132190)); invoke(t200107, NM(1333), SITE(132191), nullptr, uint32_t(0)); })); t200106.next();) { Value q2_90626 = t200106.now();
if (truthy(get(q2_90626, NM(1004), SITE(132192)))) {
(void)({ const bool t200108 = true; set(q2_90626, NM(87), Value(t200108), SITE(132193)); t200108; });
}
}
return undefined;
}
// function 117523
Value w15140(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0];  Value t_90735 = c[0]; 
return Value((((equal(get(t_90735, NM(57), SITE(132810)), TX(61)) && !truthy(get(t_90735, NM(125), SITE(132811)))) && ({ Value t200566 = get(i_90627, NM(114), SITE(132812)); less(t200566, add(get(t_90735, NM(78), SITE(132813)), Value(70.0)), 1); })) && ({ Value t200567 = get(i_90627, NM(114), SITE(132814)); less(t200567, Value((num(get(t_90735, NM(76), SITE(132815))) - 120.0)), 0); })));
}
// constructor 118107
Value w15201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_91232 = c[0]; 
(void)({ const Value t201479 = ask2_91232; set(self, NM(547), t201479, SITE(133817)); t201479; });
(void)({ const Value t201480 = listed({null, null}); set(self, NM(164), t201480, SITE(133818)); t201480; });
(void)({ const double t201481 = 1.0; set(self, NM(153), Value(t201481), SITE(133819)); t201481; });
(void)({ const double t201482 = 0.0; set(self, NM(1173), Value(t201482), SITE(133820)); t201482; });
(void)({ const double t201483 = 0.0; set(self, NM(146), Value(t201483), SITE(133821)); t201483; });
(void)({ const double t201484 = 14.0; set(self, NM(511), Value(t201484), SITE(133822)); t201484; });
(void)({ const bool t201485 = true; set(self, NM(1313), Value(t201485), SITE(133823)); t201485; });
return self;
}
// constructor 118410
Value w15230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_91371 = c[0]; Value t201953 = c[1]; if (t201953.undef()) t201953 = Value(object()); Value o_91372 = t201953; 
(void)({ const Value t201954 = c2_91371; set(self, NM(160), t201954, SITE(134298)); t201954; });
(void)({ const Value t201955 = o_91372; set(self, NM(143), t201955, SITE(134299)); t201955; });
(void)({ const bool t201956 = false; set(self, NM(240), Value(t201956), SITE(134300)); t201956; });
(void)({ const bool t201957 = false; set(self, NM(1203), Value(t201957), SITE(134301)); t201957; });
(void)({ const Value t201958 = null; set(self, NM(90), t201958, SITE(134302)); t201958; });
Value b_91373 = ({ const Value t201959 = get(o_91372, NM(6), SITE(134303)); truthy(t201959) ? t201959 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t201966 = ({ Obj* t201960 = object(7); copyInto(t201960, G.INKS_4007); t201960->put(NM(6), b_91373); t201960->put(NM(611), ({ const Value t201961 = get(o_91372, NM(611), SITE(134304)); truthy(t201961) ? t201961 : get(G.INKS_4007, NM(3334), SITE(134305)); })); t201960->put(NM(159), ({ const Value t201962[] = {b_91373, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc12_4006, undefined, t201962, uint32_t(3)); })); t201960->put(NM(224), ({ const Value t201963[] = {b_91373, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc12_4006, undefined, t201963, uint32_t(3)); })); t201960->put(NM(242), ({ const Value t201964[] = {b_91373, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc12_4006, undefined, t201964, uint32_t(3)); })); t201960->put(NM(269), ({ const Value t201965[] = {b_91373, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc12_4006, undefined, t201965, uint32_t(3)); })); Value{t201960}; }); set(self, NM(164), t201966, SITE(134306)); t201966; });
(void)({ const Value t201968 = ({ const Value t201967 = TX(91); set(c2_91371, NM(178), t201967, SITE(134307)); t201967; }); set(c2_91371, NM(177), t201968, SITE(134308)); t201968; });
return self;
}
// nose 120442
Value w15337(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91725 = c[0]; 
(void)({ Value t202833 = ({ const Value t202832[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_4024, undefined, t202832, uint32_t(4)); }); f4912(P15_91725, t202833, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t202834 = P15_91725; ({ const Value t202835[] = {TX(1937), ({ const Value t202836[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_4024, undefined, t202836, uint32_t(4)); })}; invoke(t202834, NM(287), SITE(134656), t202835, uint32_t(2)); }); });
Value d_91726 = ({ const Value t202837[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t202837, uint32_t(7)); });
(void)({ const Value t202838[] = {P15_91725, d_91726, Value(62.0), Value(77.0)}; call(G.hole2_4050, undefined, t202838, uint32_t(4)); });
(void)({ const Value t202839[] = {P15_91725, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2619), Value(0.55), Value(0.9)}; call(G.slats_4049, undefined, t202839, uint32_t(9)); });
(void)({ const Value t202840 = P15_91725; ({ const Value t202841[] = {d_91726, Value(1.4), TX(363), Value(0.8)}; invoke(t202840, NM(204), SITE(134657), t202841, uint32_t(4)); }); });
(void)({ const Value t202842[] = {P15_91725, ({ const Value t202843[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan2_4027, undefined, t202843, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_4050, undefined, t202842, uint32_t(4)); });
(void)({ const Value t202844 = P15_91725; ({ const Value t202845[] = {({ const Value t202846[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx2_4025, undefined, t202846, uint32_t(5)); }), TX(2581)}; invoke(t202844, NM(202), SITE(134658), t202845, uint32_t(2)); }); });
(void)({ const Value t202847 = P15_91725; ({ const Value t202848[] = {({ const Value t202849[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx2_4025, undefined, t202849, uint32_t(5)); }), TX(2581)}; invoke(t202847, NM(127), SITE(134659), t202848, uint32_t(2)); }); });
(void)({ const Value t202850 = P15_91725; ({ const Value t202851[] = {({ const Value t202852[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx2_4025, undefined, t202852, uint32_t(5)); }), TX(2581)}; invoke(t202850, NM(202), SITE(134660), t202851, uint32_t(2)); }); });
(void)({ const Value t202853 = P15_91725; ({ const Value t202854[] = {({ const Value t202855[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx2_4025, undefined, t202855, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t202853, NM(1869), SITE(134661), t202854, uint32_t(4)); }); });
(void)({ const Value t202856 = P15_91725; ({ const Value t202857[] = {({ const Value t202858[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov2_4026, undefined, t202858, uint32_t(4)); }), TX(2619), Value(0.85)}; invoke(t202856, NM(127), SITE(134662), t202857, uint32_t(3)); }); });
(void)({ const Value t202859 = P15_91725; ({ const Value t202860[] = {TX(9053), Value(1.4), TX(2581), Value(1.0)}; invoke(t202859, NM(570), SITE(134663), t202860, uint32_t(4)); }); });
return undefined;
}
// lid 121539
Value w15413(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91923 = c[0]; 
(void)({ const Value t204105 = P15_91923; ({ const Value t204106[] = {({ const Value t204107[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx2_4025, undefined, t204107, uint32_t(4)); }), TX(2632)}; invoke(t204105, NM(202), SITE(135019), t204106, uint32_t(2)); }); });
(void)({ const Value t204108 = P15_91923; ({ const Value t204109[] = {({ const Value t204110[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx2_4025, undefined, t204110, uint32_t(4)); }), TX(2632), Value(0.8)}; invoke(t204108, NM(202), SITE(135020), t204109, uint32_t(3)); }); });
return undefined;
}
// nose 121763
Value w15435(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91954 = c[0]; 
(void)({ Value t204371 = ({ const Value t204370[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_4024, undefined, t204370, uint32_t(4)); }); f4912(P15_91954, t204371, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t204372 = P15_91954; ({ const Value t204373[] = {TX(1937), ({ const Value t204374[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx2_4025, undefined, t204374, uint32_t(5)); })}; invoke(t204372, NM(287), SITE(135093), t204373, uint32_t(2)); }); });
(void)({ const Value t204375 = P15_91954; ({ const Value t204376[] = {({ const Value t204377[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx2_4025, undefined, t204377, uint32_t(5)); }), Value(0.6), TX(2576), Value(0.6)}; invoke(t204375, NM(204), SITE(135094), t204376, uint32_t(4)); }); });
(void)({ const Value t204378[] = {P15_91954, ({ const Value t204379[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx2_4025, undefined, t204379, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_4050, undefined, t204378, uint32_t(4)); });
(void)({ const Value t204380[] = {P15_91954, Value(38.0)}; call(G.keip_4096, undefined, t204380, uint32_t(2)); });
return undefined;
}
// back 122311
Value w15472(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92040 = c[0]; 
(void)({ const Value t204755 = P15_92040; ({ const Value t204756[] = {({ const Value t204757[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx2_4025, undefined, t204757, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t204755, NM(202), SITE(135198), t204756, uint32_t(2)); }); });
(void)({ const Value t204758 = P15_92040; ({ const Value t204759[] = {({ const Value t204760[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx2_4025, undefined, t204760, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.5)}; invoke(t204758, NM(204), SITE(135199), t204759, uint32_t(4)); }); });
for (Walk t204761(listed({Value(40.0), Value(78.0)})); t204761.next();) { Value x_92041 = t204761.now();
(void)({ const Value t204762 = P15_92040; ({ const Value t204763[] = {glue({TX(260), x_92041, TX(9156), x_92041, TX(9157)}), Value(0.8), TX(2576), Value(0.4)}; invoke(t204762, NM(570), SITE(135200), t204763, uint32_t(4)); }); });
}
(void)({ const Value t204764 = P15_92040; ({ const Value t204765[] = {({ const Value t204766[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov2_4026, undefined, t204766, uint32_t(4)); }), TX(2603)}; invoke(t204764, NM(202), SITE(135201), t204765, uint32_t(2)); }); });
(void)({ const Value t204767 = P15_92040; ({ const Value t204768[] = {({ const Value t204769[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx2_4025, undefined, t204769, uint32_t(4)); }), TX(242)}; invoke(t204767, NM(202), SITE(135202), t204768, uint32_t(2)); }); });
(void)({ const Value t204770 = P15_92040; ({ const Value t204771[] = {({ const Value t204772[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov2_4026, undefined, t204772, uint32_t(3)); }), TX(2581)}; invoke(t204770, NM(127), SITE(135203), t204771, uint32_t(2)); }); });
(void)f4946(P15_92040, 96.0, made(SHAPE(700), {Value(0.0)}));
(void)({ const Value t204773 = P15_92040; ({ const Value t204774[] = {TX(9158), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t204773, NM(204), SITE(135204), t204774, uint32_t(4)); }); });
(void)({ const Value t204775 = P15_92040; ({ const Value t204776[] = {TX(9159), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t204775, NM(204), SITE(135205), t204776, uint32_t(4)); }); });
(void)({ const Value t204777[] = {P15_92040, Value(104.0), Value(364.0)}; call(G.tops_4104, undefined, t204777, uint32_t(3)); });
return undefined;
}
// back 123117
Value w15539(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92211 = c[0]; 
(void)f4954(P15_92211);
(void)({ const Value t205632[] = {P15_92211, ({ const Value t205633[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_4024, undefined, t205633, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one6_4068, undefined, t205632, uint32_t(5)); });
(void)({ const Value t205634 = P15_92211; ({ const Value t205635[] = {TX(9209), Value(2.2), TX(242), Value(1.0)}; invoke(t205634, NM(204), SITE(135474), t205635, uint32_t(4)); }); });
(void)({ const Value t205636 = P15_92211; ({ const Value t205637[] = {({ const Value t205638[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx2_4025, undefined, t205638, uint32_t(5)); }), TX(2581)}; invoke(t205636, NM(202), SITE(135475), t205637, uint32_t(2)); }); });
(void)({ const Value t205639 = P15_92211; ({ const Value t205640[] = {({ const Value t205641[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx2_4025, undefined, t205641, uint32_t(5)); }), TX(242)}; invoke(t205639, NM(127), SITE(135476), t205640, uint32_t(2)); }); });
(void)({ const Value t205642 = P15_92211; ({ const Value t205643[] = {({ const Value t205644[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx2_4025, undefined, t205644, uint32_t(5)); }), TX(1681), Value(0.8)}; invoke(t205642, NM(127), SITE(135477), t205643, uint32_t(3)); }); });
Value F7_92212 = ({ const Value t205645[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx2_4025, undefined, t205645, uint32_t(5)); });
(void)({ const Value t205646 = P15_92211; ({ const Value t205647[] = {F7_92212, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t205646, NM(202), SITE(135478), t205647, uint32_t(2)); }); });
(void)({ const Value t205648 = P15_92211; ({ const Value t205649[] = {F7_92212, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t205648, NM(266), SITE(135479), t205649, uint32_t(4)); }); });
for (Walk t205650(listed({Value(34.0)})); t205650.next();) { Value x_92213 = t205650.now();
{
(void)({ const Value t205651 = P15_92211; ({ const Value t205652[] = {glue({TX(260), x_92213, TX(9210), add(x_92213, Value(10.0)), TX(9211)}), Value(5.0), TX(2602), Value(1.0)}; invoke(t205651, NM(570), SITE(135480), t205652, uint32_t(4)); }); });
(void)({ const Value t205653 = P15_92211; ({ const Value t205654[] = {glue({TX(260), add(x_92213, Value(1.6)), TX(9210), add(x_92213, Value(11.6)), TX(9211)}), Value(1.2), TX(242), Value(0.5)}; invoke(t205653, NM(570), SITE(135481), t205654, uint32_t(4)); }); });
(void)({ const Value t205655 = P15_92211; ({ const Value t205656[] = {({ const Value t205657[] = {add(x_92213, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov2_4026, undefined, t205657, uint32_t(3)); }), TX(2581)}; invoke(t205655, NM(127), SITE(135482), t205656, uint32_t(2)); }); });
}
}
(void)({ const Value t205658 = P15_92211; ({ const Value t205659[] = {({ const Value t205660[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov2_4026, undefined, t205660, uint32_t(3)); }), TX(2602)}; invoke(t205658, NM(202), SITE(135483), t205659, uint32_t(2)); }); });
(void)({ const Value t205661 = P15_92211; ({ const Value t205662[] = {({ const Value t205663[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov2_4026, undefined, t205663, uint32_t(3)); }), TX(242)}; invoke(t205661, NM(202), SITE(135484), t205662, uint32_t(2)); }); });
(void)({ const Value t205664 = P15_92211; ({ const Value t205665[] = {TX(9212), Value(5.0), TX(2602), Value(1.0)}; invoke(t205664, NM(204), SITE(135485), t205665, uint32_t(4)); }); });
(void)({ const Value t205666 = P15_92211; ({ const Value t205667[] = {TX(9213), Value(1.2), TX(242), Value(0.5)}; invoke(t205666, NM(204), SITE(135486), t205667, uint32_t(4)); }); });
(void)({ const Value t205668 = P15_92211; ({ const Value t205669[] = {({ const Value t205670[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov2_4026, undefined, t205670, uint32_t(3)); }), TX(2581)}; invoke(t205668, NM(202), SITE(135487), t205669, uint32_t(2)); }); });
(void)({ const Value t205671 = P15_92211; ({ const Value t205672[] = {({ const Value t205673[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx2_4025, undefined, t205673, uint32_t(5)); }), TX(2602)}; invoke(t205671, NM(202), SITE(135488), t205672, uint32_t(2)); }); });
(void)({ const Value t205674 = P15_92211; ({ const Value t205675[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t205674, NM(631), SITE(135489), t205675, uint32_t(4)); }); });
(void)({ const Value t205676 = P15_92211; ({ const Value t205677[] = {({ const Value t205678[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx2_4025, undefined, t205678, uint32_t(5)); }), TX(242)}; invoke(t205676, NM(127), SITE(135490), t205677, uint32_t(2)); }); });
(void)({ const Value t205679 = P15_92211; ({ const Value t205680[] = {TX(47), ({ const Value t205681[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx2_4025, undefined, t205681, uint32_t(5)); })}; invoke(t205679, NM(287), SITE(135491), t205680, uint32_t(2)); }); });
(void)({ const Value t205682 = P15_92211; ({ const Value t205683[] = {TX(1937), ({ const Value t205684[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx2_4025, undefined, t205684, uint32_t(5)); })}; invoke(t205682, NM(287), SITE(135492), t205683, uint32_t(2)); }); });
(void)({ const Value t205685[] = {P15_92211, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_4070, undefined, t205685, uint32_t(7)); });
return undefined;
}
// face 123197
Value w15543(const Call& c) { (void)c;     Value P15_92223 = c[0]; 
(void)({ const Value t205746 = P15_92223; ({ const Value t205747[] = {TX(9219), TX(2632), Value(0.92)}; invoke(t205746, NM(202), SITE(135514), t205747, uint32_t(3)); }); });
(void)({ const Value t205748 = P15_92223; ({ const Value t205749[] = {TX(9220), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t205748, NM(202), SITE(135515), t205749, uint32_t(3)); }); });
return undefined;
}
// lid 124084
Value w15597(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92401 = c[0]; 
(void)({ const Value t206918 = P15_92401; ({ const Value t206919[] = {({ const Value t206920[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx2_4025, undefined, t206920, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t206918, NM(202), SITE(135967), t206919, uint32_t(3)); }); });
return undefined;
}
// first 124246
Value w15612(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92442 = c[0]; 
(void)({ const Value t207055[] = {P15_92442, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire3_4142, undefined, t207055, uint32_t(4)); });
Value d_92443 = ({ const Value t207056[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx2_4025, undefined, t207056, uint32_t(5)); });
(void)({ const Value t207057 = P15_92442; ({ const Value t207058[] = {d_92443, TX(2603)}; invoke(t207057, NM(202), SITE(136005), t207058, uint32_t(2)); }); });
(void)({ const Value t207059 = P15_92442; ({ const Value t207060[] = {d_92443, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t207059, NM(266), SITE(136006), t207060, uint32_t(4)); }); });
(void)({ const Value t207061 = P15_92442; ({ const Value t207062[] = {d_92443, Value(0.6), TX(242), Value(0.7)}; invoke(t207061, NM(204), SITE(136007), t207062, uint32_t(4)); }); });
(void)({ const Value t207063 = P15_92442; ({ const Value t207064[] = {({ const Value t207065[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx2_4025, undefined, t207065, uint32_t(4)); }), TX(2619)}; invoke(t207063, NM(127), SITE(136008), t207064, uint32_t(2)); }); });
(void)({ const Value t207066 = P15_92442; ({ const Value t207067[] = {({ const Value t207068[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov2_4026, undefined, t207068, uint32_t(3)); }), TX(46), Value(0.9)}; invoke(t207066, NM(127), SITE(136009), t207067, uint32_t(3)); }); });
return undefined;
}
// first 124308
Value w15617(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92450 = c[0]; Value back5_92451 = c[1]; 
(void)({ const Value t207128[] = {P15_92450, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire3_4142, undefined, t207128, uint32_t(4)); });
(void)({ const Value t207129 = P15_92450; ({ const Value t207130[] = {TX(9310), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t207129, NM(127), SITE(136027), t207130, uint32_t(2)); }); });
(void)({ const Value t207131 = P15_92450; ({ const Value t207132[] = {TX(9311), Value(4.0), TX(2619), Value(1.0)}; invoke(t207131, NM(570), SITE(136028), t207132, uint32_t(4)); }); });
(void)({ const Value t207133 = P15_92450; ({ const Value t207134[] = {TX(9312), Value(2.6), TX(2619), Value(1.0)}; invoke(t207133, NM(204), SITE(136029), t207134, uint32_t(4)); }); });
Value e_92452 = ({ const Value t207135[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov2_4026, undefined, t207135, uint32_t(4)); });
(void)f15618(P15_92450, e_92452, back5_92451);
(void)({ const Value t207136 = P15_92450; ({ const Value t207137[] = {TX(9313), Value(1.6), TX(2619), Value(1.0)}; invoke(t207136, NM(204), SITE(136030), t207137, uint32_t(4)); }); });
(void)({ const Value t207138 = P15_92450; ({ const Value t207139[] = {({ const Value t207140[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx2_4025, undefined, t207140, uint32_t(5)); }), TX(263)}; invoke(t207138, NM(202), SITE(136031), t207139, uint32_t(2)); }); });
if (!truthy(back5_92451)) {
{
for (Walk t207141(listed({Value((-34.0)), Value(34.0)})); t207141.next();) { Value x_92456 = t207141.now();
(void)f4957(P15_92450, x_92456, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t207142 = P15_92450; ({ const Value t207143[] = {({ const Value t207144[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx2_4025, undefined, t207144, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t207142, NM(127), SITE(136032), t207143, uint32_t(2)); }); });
(void)({ const Value t207145 = P15_92450; ({ const Value t207146[] = {({ const Value t207147[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx2_4025, undefined, t207147, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t207145, NM(127), SITE(136033), t207146, uint32_t(2)); }); });
(void)({ const Value t207148 = P15_92450; ({ const Value t207149[] = {({ const Value t207150[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx2_4025, undefined, t207150, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t207148, NM(202), SITE(136034), t207149, uint32_t(2)); }); });
(void)({ const Value t207151 = P15_92450; ({ const Value t207152[] = {({ const Value t207153[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx2_4025, undefined, t207153, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t207151, NM(202), SITE(136035), t207152, uint32_t(2)); }); });
}
}
return undefined;
}
// back 124411
Value w15626(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92469 = c[0]; 
Value d_92470 = ({ const Value t207253[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t207253, uint32_t(7)); });
(void)({ const Value t207254 = P15_92469; ({ const Value t207255[] = {d_92470, Value(0.8), TX(2576), Value(0.8)}; invoke(t207254, NM(204), SITE(136063), t207255, uint32_t(4)); }); });
(void)({ const Value t207256 = P15_92469; ({ const Value t207257[] = {d_92470, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t207256, NM(266), SITE(136064), t207257, uint32_t(4)); }); });
for (Walk t207258(listed({Value(100.0), Value(136.0)})); t207258.next();) { Value y_92472 = t207258.now();
(void)({ const Value t207259 = P15_92469; ({ const Value t207260[] = {glue({TX(9318), y_92472, TX(9319), y_92472}), Value(1.2), TX(2576), Value(0.7)}; invoke(t207259, NM(204), SITE(136065), t207260, uint32_t(4)); }); });
}
(void)({ const Value t207261 = P15_92469; ({ const Value t207262[] = {({ const Value t207263[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx2_4025, undefined, t207263, uint32_t(5)); }), TX(2581)}; invoke(t207261, NM(202), SITE(136066), t207262, uint32_t(2)); }); });
(void)({ const Value t207264 = P15_92469; ({ const Value t207265[] = {({ const Value t207266[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx2_4025, undefined, t207266, uint32_t(5)); }), TX(2632)}; invoke(t207264, NM(127), SITE(136067), t207265, uint32_t(2)); }); });
Value h4_92471 = TX(9320);
(void)({ const Value t207267 = P15_92469; ({ const Value t207268[] = {h4_92471, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t207267, NM(204), SITE(136068), t207268, uint32_t(4)); }); });
(void)({ const Value t207269 = P15_92469; ({ const Value t207270[] = {h4_92471, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t207269, NM(204), SITE(136069), t207270, uint32_t(4)); }); });
(void)({ const Value t207271[] = {P15_92469, TX(47), ({ const Value t207272[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx2_4025, undefined, t207272, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207271, uint32_t(3)); });
(void)({ const Value t207273[] = {P15_92469, TX(1937), ({ const Value t207274[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx2_4025, undefined, t207274, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207273, uint32_t(3)); });
(void)({ const Value t207275[] = {P15_92469, ({ const Value t207276[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx2_4025, undefined, t207276, uint32_t(4)); }), Value(function(w15627, "", 0, {P15_92469}, 2))}; call(G.inside9_4032, undefined, t207275, uint32_t(3)); });
(void)({ const Value t207277 = P15_92469; ({ const Value t207278[] = {({ const Value t207279[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan2_4027, undefined, t207279, uint32_t(5)); }), TX(2581)}; invoke(t207277, NM(202), SITE(136070), t207278, uint32_t(2)); }); });
(void)({ const Value t207280[] = {P15_92469, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents2_4088, undefined, t207280, uint32_t(6)); });
(void)f4962(P15_92469);
return undefined;
}
// limb4 127005
Value w15765(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93210 = c[0]; Value a2_93211 = c[1]; Value t212189 = c[2]; if (t212189.undef()) t212189 = G.SUIT2_4197; Value col_93212 = t212189; 
if (truthy(get(get(P15_93210, NM(143), SITE(137743)), NM(720), SITE(137744)))) {
return undefined;
}
Value k_93213 = ({ const Value t212190 = a2_93211; ({ const Value t212191[] = {TX(333)}; invoke(t212190, NM(17), SITE(137745), t212191, uint32_t(1)); }); });
Value d_93214 = ({ const Value t212192 = G.limbs_4198; ({ const Value t212193[] = {k_93213}; invoke(t212192, NM(197), SITE(137746), t212193, uint32_t(1)); }); });
if (!truthy(d_93214)) {
{
Value n3_93218 = lengthOf(a2_93211, SITE(137747)); Value L3_93219 = Value(array()); Value Q6_93220 = Value(array()); Value u_93221 = ({ const Value t212194 = a2_93211; ({ const Value t212195[] = {Value(function(w15766, "", 2, {a2_93211, n3_93218}, 2))}; invoke(t212194, NM(16), SITE(137748), t212195, uint32_t(1)); }); });
(void)({ const Value t212196 = a2_93211; ({ const Value t212197[] = {Value(function(w15767, "", 2, {L3_93219, u_93221, Q6_93220}, 2))}; invoke(t212196, NM(21), SITE(137749), t212197, uint32_t(1)); }); });
Value e_93222 = element(a2_93211, (num(n3_93218) - 1.0)); Value b_93223 = element(a2_93211, 0.0);
(void)({ const Value t212198 = G.limbs_4198; ({ const Value t212199[] = {k_93213, (d_93214 = ({ const Value t212200[] = {({ Arr* t212201 = array(4); spread(t212201, L3_93219); t212201->push(listed({({ Value t212203 = element(e_93222, 0.0); add(t212203, Value(({ Value t212202 = element(element(u_93221, (num(n3_93218) - 1.0)), 0.0); (num(t212202) * num(element(e_93222, 2.0))); }))); }), ({ Value t212205 = element(e_93222, 1.0); add(t212205, Value(({ Value t212204 = element(element(u_93221, (num(n3_93218) - 1.0)), 1.0); (num(t212204) * num(element(e_93222, 2.0))); }))); })})); spread(t212201, Q6_93220); t212201->push(listed({Value(({ Value t212207 = element(b_93223, 0.0); (num(t212207) - ({ Value t212206 = element(element(u_93221, 0.0), 0.0); (num(t212206) * num(element(b_93223, 2.0))); })); })), Value(({ Value t212209 = element(b_93223, 1.0); (num(t212209) - ({ Value t212208 = element(element(u_93221, 0.0), 1.0); (num(t212208) * num(element(b_93223, 2.0))); })); }))})); Value{t212201}; }), Value(true)}; call(G.curve3_4179, undefined, t212200, uint32_t(2)); }))}; invoke(t212198, NM(200), SITE(137750), t212199, uint32_t(2)); }); });
}
}
Value Y_93215 = ({ const Value t212210 = a2_93211; ({ const Value t212211[] = {Value(function(w15768, "", 1, {}, 2))}; invoke(t212210, NM(16), SITE(137751), t212211, uint32_t(1)); }); }); double y02_93216 = (num(({ const Value t212212 = global(NM(14), SITE(137752)); ({ Arr* t212213 = array(1); spread(t212213, Y_93215); const Value t212213r = invoke(t212212, NM(252), SITE(137753), t212213->a, uint32_t(t212213->n)); keep(t212213); t212213r; }); })) - 8.0); double y12_93217 = num(add(({ const Value t212214 = global(NM(14), SITE(137754)); ({ Arr* t212215 = array(1); spread(t212215, Y_93215); const Value t212215r = invoke(t212214, NM(251), SITE(137755), t212215->a, uint32_t(t212215->n)); keep(t212215); t212215r; }); }), Value(8.0)));
(void)({ const Value t212216 = P15_93210; ({ const Value t212217[] = {d_93214, col_93212}; invoke(t212216, NM(127), SITE(137756), t212217, uint32_t(2)); }); });
(void)({ const Value t212218 = P15_93210; ({ const Value t212219[] = {d_93214, Value(y02_93216), Value(y12_93217), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.55), TX(242), Value(0.1)}), listed({Value(0.8), TX(263), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t212218, NM(1869), SITE(137757), t212219, uint32_t(4)); }); });
(void)({ const Value t212220 = P15_93210; ({ const Value t212221[] = {d_93214, Value(0.4), TX(242), Value(0.6)}; invoke(t212220, NM(570), SITE(137758), t212221, uint32_t(4)); }); });
return undefined;
}
// draw 129836
Value w15878(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93805 = c[0]; 
Value o_93806 = ({ const Value t217644[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4234, undefined, t217644, uint32_t(3)); });
(void)({ const Value t217645 = P15_93805; ({ const Value t217646[] = {o_93806, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t217645, NM(204), SITE(139627), t217646, uint32_t(4)); }); });
(void)({ const Value t217647 = P15_93805; ({ const Value t217648[] = {({ const Value t217649[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4234, undefined, t217649, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t217647, NM(204), SITE(139628), t217648, uint32_t(4)); }); });
Value H6_93807 = TX(11288);
(void)({ const Value t217650 = P15_93805; ({ const Value t217651[] = {H6_93807, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t217650, NM(202), SITE(139629), t217651, uint32_t(2)); }); });
(void)({ const Value t217652 = P15_93805; ({ const Value t217653[] = {H6_93807, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t217652, NM(266), SITE(139630), t217653, uint32_t(4)); }); });
(void)({ const Value t217654 = P15_93805; ({ const Value t217655[] = {H6_93807, Value(0.4), TX(242), Value(0.7)}; invoke(t217654, NM(204), SITE(139631), t217655, uint32_t(4)); }); });
(void)({ const Value t217656 = P15_93805; ({ const Value t217657[] = {TX(11289), Value(0.4), TX(242), Value(0.6)}; invoke(t217656, NM(204), SITE(139632), t217657, uint32_t(4)); }); });
(void)({ const Value t217658 = P15_93805; ({ const Value t217659[] = {({ const Value t217660[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_4234, undefined, t217660, uint32_t(3)); }), TX(2619), Value(0.8)}; invoke(t217658, NM(202), SITE(139633), t217659, uint32_t(3)); }); });
(void)({ const Value t217661 = P15_93805; ({ const Value t217662[] = {({ const Value t217663[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_4234, undefined, t217663, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t217661, NM(202), SITE(139634), t217662, uint32_t(2)); }); });
return undefined;
}
// draw 130817
Value w15916(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94029 = c[0]; 
Value o_94030 = TX(11668);
for (Walk t219328(listed({TX(11669), TX(11670), TX(11671)})); t219328.next();) { Value s2_94031 = t219328.now();
{
(void)({ const Value t219329 = P15_94029; ({ const Value t219330[] = {s2_94031, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t219329, NM(202), SITE(140309), t219330, uint32_t(2)); }); });
(void)({ const Value t219331 = P15_94029; ({ const Value t219332[] = {s2_94031, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t219331, NM(204), SITE(140310), t219332, uint32_t(4)); }); });
}
}
(void)({ const Value t219333 = P15_94029; ({ const Value t219334[] = {o_94030, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t219333, NM(204), SITE(140311), t219334, uint32_t(4)); }); });
(void)({ const Value t219335 = P15_94029; ({ const Value t219336[] = {o_94030, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t219335, NM(204), SITE(140312), t219336, uint32_t(4)); }); });
(void)({ const Value t219337 = P15_94029; ({ const Value t219338[] = {({ const Value t219339[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_4234, undefined, t219339, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t219337, NM(202), SITE(140313), t219338, uint32_t(2)); }); });
(void)({ const Value t219340 = P15_94029; ({ const Value t219341[] = {({ const Value t219342[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_4234, undefined, t219342, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t219340, NM(204), SITE(140314), t219341, uint32_t(4)); }); });
(void)({ const Value t219343 = P15_94029; ({ const Value t219344[] = {({ const Value t219345[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_4234, undefined, t219345, uint32_t(3)); }), TX(242)}; invoke(t219343, NM(202), SITE(140315), t219344, uint32_t(2)); }); });
(void)({ const Value t219346 = P15_94029; ({ const Value t219347[] = {({ const Value t219348[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_4234, undefined, t219348, uint32_t(3)); }), Value(0.4), TX(2603), Value(0.8)}; invoke(t219346, NM(204), SITE(140316), t219347, uint32_t(4)); }); });
for (Walk t219349(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t219349.next();) { const Value t219350 = listOf(t219349.now()); Value x_94032 = element(t219350, 0.0); Value y_94033 = element(t219350, 1.0);
(void)({ const Value t219351 = P15_94029; ({ const Value t219352[] = {({ const Value t219353[] = {x_94032, y_94033, Value(0.6)}; call(G.ell_4234, undefined, t219353, uint32_t(3)); }), TX(2619)}; invoke(t219351, NM(202), SITE(140317), t219352, uint32_t(2)); }); });
}
return undefined;
}
// dash 131344
Value w15953(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94204 = c[0]; 
(void)({ const Value t220271[] = {P15_94204, TX(11849), Value((-28.0)), Value((-15.8))}; call(G.lid3_4278, undefined, t220271, uint32_t(4)); });
(void)({ const Value t220272 = P15_94204; ({ const Value t220273[] = {TX(11850), Value(0.5), TX(242), Value(0.8)}; invoke(t220272, NM(204), SITE(140672), t220273, uint32_t(4)); }); });
(void)({ const Value t220274 = P15_94204; ({ const Value t220275[] = {TX(11851), Value(0.5), TX(242), Value(0.7)}; invoke(t220274, NM(204), SITE(140673), t220275, uint32_t(4)); }); });
Value c2_94205 = TX(11852);
(void)({ const Value t220276 = P15_94204; ({ const Value t220277[] = {c2_94205, TX(242)}; invoke(t220276, NM(202), SITE(140674), t220277, uint32_t(2)); }); });
(void)({ const Value t220278 = P15_94204; ({ const Value t220279[] = {c2_94205, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t220278, NM(266), SITE(140675), t220279, uint32_t(4)); }); });
(void)({ const Value t220280 = P15_94204; ({ const Value t220281[] = {c2_94205, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t220280, NM(204), SITE(140676), t220281, uint32_t(4)); }); });
(void)({ const Value t220282 = P15_94204; ({ const Value t220283[] = {TX(11853), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t220282, NM(202), SITE(140677), t220283, uint32_t(2)); }); });
(void)({ const Value t220284 = P15_94204; ({ const Value t220285[] = {TX(11854), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t220284, NM(202), SITE(140678), t220285, uint32_t(2)); }); });
(void)({ const Value t220286 = P15_94204; ({ const Value t220287[] = {TX(11855), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t220286, NM(204), SITE(140679), t220287, uint32_t(4)); }); });
(void)({ const Value t220288 = P15_94204; ({ const Value t220289[] = {({ const Value t220290[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_4266, undefined, t220290, uint32_t(5)); }), TX(242)}; invoke(t220288, NM(202), SITE(140680), t220289, uint32_t(2)); }); });
(void)({ const Value t220291 = P15_94204; ({ const Value t220292[] = {({ const Value t220293[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_4266, undefined, t220293, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t220291, NM(266), SITE(140681), t220292, uint32_t(4)); }); });
(void)({ const Value t220294 = P15_94204; ({ const Value t220295[] = {({ const Value t220296[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_4267, undefined, t220296, uint32_t(3)); }), TX(2619)}; invoke(t220294, NM(202), SITE(140682), t220295, uint32_t(2)); }); });
(void)({ const Value t220297 = P15_94204; ({ const Value t220298[] = {({ const Value t220299[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_4267, undefined, t220299, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t220297, NM(202), SITE(140683), t220298, uint32_t(2)); }); });
for (Walk t220300(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t220300.next();) { Value x_94206 = t220300.now();
(void)({ const Value t220301 = P15_94204; ({ const Value t220302[] = {({ const Value t220303[] = {Value((num(x_94206) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_4266, undefined, t220303, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t220301, NM(202), SITE(140684), t220302, uint32_t(2)); }); });
}
(void)({ const Value t220304[] = {P15_94204, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_4275, undefined, t220304, uint32_t(6)); });
(void)({ const Value t220305[] = {P15_94204, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent5_4275, undefined, t220305, uint32_t(6)); });
(void)({ const Value t220306[] = {P15_94204, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_4275, undefined, t220306, uint32_t(6)); });
(void)({ const Value t220307 = P15_94204; ({ const Value t220308[] = {({ const Value t220309[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_4266, undefined, t220309, uint32_t(5)); }), TX(242)}; invoke(t220307, NM(202), SITE(140685), t220308, uint32_t(2)); }); });
{ double i_94207 = 0.0;
for (; (i_94207 < 6.0); (i_94207 = (i_94207 + 1.0))) {
(void)({ const Value t220311 = P15_94204; ({ const Value t220312[] = {({ const Value t220313[] = {Value(((-56.0) + (i_94207 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_4266, undefined, t220313, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t220311, NM(202), SITE(140686), t220312, uint32_t(2)); }); });
} }
(void)({ const Value t220314 = P15_94204; ({ const Value t220315[] = {({ const Value t220316[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_4266, undefined, t220316, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t220314, NM(202), SITE(140687), t220315, uint32_t(2)); }); });
(void)({ const Value t220317 = P15_94204; ({ const Value t220318[] = {({ const Value t220319[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_4267, undefined, t220319, uint32_t(3)); }), TX(2619)}; invoke(t220317, NM(202), SITE(140688), t220318, uint32_t(2)); }); });
(void)({ const Value t220320 = P15_94204; ({ const Value t220321[] = {({ const Value t220322[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_4266, undefined, t220322, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t220320, NM(202), SITE(140689), t220321, uint32_t(2)); }); });
(void)({ const Value t220323[] = {P15_94204, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent5_4275, undefined, t220323, uint32_t(6)); });
(void)({ const Value t220324 = P15_94204; ({ const Value t220325[] = {TX(11856), Value(0.5), TX(242), Value(0.7)}; invoke(t220324, NM(204), SITE(140690), t220325, uint32_t(4)); }); });
(void)({ const Value t220326[] = {P15_94204, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_4279, undefined, t220326, uint32_t(5)); });
return undefined;
}
// T5 132739
Value f16013(double d_94571) { 
return glue({TX(260), Value((14.4 - d_94571)), TX(1), Value((77.0 + d_94571)), TX(2599), Value((13.8 - d_94571)), TX(1), Value(74.6), TX(231), Value((13.8 - d_94571)), TX(1), Value(72.6), TX(231), Value((14.4 - d_94571)), TX(1), Value((71.6 - d_94571)), TX(12288), Value((71.4 - d_94571)), TX(12289), Value((71.2 - d_94571)), TX(12290), Value((69.6 - d_94571)), TX(12283), Value((69.4 - d_94571)), TX(241), Value((79.6 + d_94571)), TX(1), Value((69.6 - d_94571)), TX(2599), Value((80.8 + d_94571)), TX(12291), Value((81.4 + d_94571)), TX(11383), Value((81.2 + d_94571)), TX(1), Value((77.4 + d_94571)), TX(11403), Value((78.0 + d_94571)), TX(12292), Value((78.0 + d_94571)), TX(2680), Value((77.2 + d_94571)), TX(12293), Value((77.1 + d_94571)), TX(262)});
}
// rear 133591
Value w16039(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94786 = c[0]; 
Value D10_94787 = ({ const Value t224085[] = {G.B40_4309}; call(G.sym_4232, undefined, t224085, uint32_t(1)); }); Value Q6_94788 = TX(12608);
(void)({ const Value t224086 = P15_94786; ({ const Value t224087[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t224086, NM(719), SITE(142161), t224087, uint32_t(3)); }); });
(void)({ const Value t224088[] = {P15_94786, Value(124.0), Value(14.0), Value(36.0)}; call(G.under9_4238, undefined, t224088, uint32_t(4)); });
(void)({ const Value t224089 = P15_94786; ({ const Value t224090[] = {({ const Value t224091[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box7_4235, undefined, t224091, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t224089, NM(202), SITE(142162), t224090, uint32_t(2)); }); });
(void)({ const Value t224092 = P15_94786; ({ const Value t224093[] = {Q6_94788, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t224092, NM(127), SITE(142163), t224093, uint32_t(2)); }); });
(void)({ const Value t224094 = P15_94786; ({ const Value t224095[] = {D10_94787}; invoke(t224094, NM(202), SITE(142164), t224095, uint32_t(1)); }); });
(void)({ const Value t224096[] = {P15_94786, D10_94787, Value(88.0), Value(27.0), Value(141.6)}; call(G.round12_4236, undefined, t224096, uint32_t(5)); });
(void)({ const Value t224097 = P15_94786; ({ const Value t224098[] = {Q6_94788, Value(0.3), TX(2576), Value(0.7)}; invoke(t224097, NM(570), SITE(142165), t224098, uint32_t(4)); }); });
Value W9_94789 = TX(12609);
(void)({ const Value t224099 = P15_94786; ({ const Value t224100[] = {W9_94789, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t224099, NM(202), SITE(142166), t224100, uint32_t(2)); }); });
(void)({ const Value t224101 = P15_94786; ({ const Value t224102[] = {TX(12610), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t224101, NM(266), SITE(142167), t224102, uint32_t(4)); }); });
{ double y_94798 = 100.0;
for (; (y_94798 < 132.0); (void)(y_94798 = (y_94798 + 2.6))) {
(void)({ const Value t224104 = P15_94786; ({ const Value t224105[] = {glue({TX(260), Value(((-55.0) + ((y_94798 - 98.0) * 0.125))), TX(1), Value(y_94798), TX(241), Value((55.0 - ((y_94798 - 98.0) * 0.125))), TX(1), Value(y_94798)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t224104, NM(204), SITE(142168), t224105, uint32_t(4)); }); });
} }
(void)({ const Value t224106 = P15_94786; ({ const Value t224107[] = {W9_94789, Value(0.5), TX(2576), Value(0.8)}; invoke(t224106, NM(204), SITE(142169), t224107, uint32_t(4)); }); });
(void)({ const Value t224108 = P15_94786; ({ const Value t224109[] = {TX(12611), Value(0.9), TX(242)}; invoke(t224108, NM(204), SITE(142170), t224109, uint32_t(3)); }); });
(void)({ const Value t224110 = P15_94786; ({ const Value t224111[] = {TX(12612), Value(0.6), TX(242), Value(0.9)}; invoke(t224110, NM(204), SITE(142171), t224111, uint32_t(4)); }); });
(void)({ const Value t224112 = P15_94786; ({ const Value t224113[] = {({ const Value t224114[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_4234, undefined, t224114, uint32_t(4)); }), TX(242)}; invoke(t224112, NM(202), SITE(142172), t224113, uint32_t(2)); }); });
Value G17_94790 = TX(12613);
(void)({ const Value t224115 = P15_94786; ({ const Value t224116[] = {G17_94790, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(356), Value(0.12)}), listed({Value(0.6), TX(356), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t224115, NM(266), SITE(142173), t224116, uint32_t(4)); }); });
(void)({ const Value t224117 = P15_94786; ({ const Value t224118[] = {TX(12614), Value(0.5), TX(2576), Value(0.8)}; invoke(t224117, NM(204), SITE(142174), t224118, uint32_t(4)); }); });
Value N8_94791 = TX(12615);
(void)({ const Value t224119 = P15_94786; ({ const Value t224120[] = {N8_94791, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(356), Value(0.02)}), listed({Value(0.8), TX(356), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t224119, NM(266), SITE(142175), t224120, uint32_t(4)); }); });
(void)({ const Value t224121 = P15_94786; ({ const Value t224122[] = {N8_94791, Value(0.35), TX(2576), Value(0.5)}; invoke(t224121, NM(204), SITE(142176), t224122, uint32_t(4)); }); });
Value Y_94792 = TX(12616);
(void)({ const Value t224123 = P15_94786; ({ const Value t224124[] = {Y_94792, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t224123, NM(266), SITE(142177), t224124, uint32_t(4)); }); });
(void)({ const Value t224125 = P15_94786; ({ const Value t224126[] = {Y_94792, Value(0.4), TX(2576), Value(0.6)}; invoke(t224125, NM(204), SITE(142178), t224126, uint32_t(4)); }); });
(void)({ const Value t224127 = P15_94786; ({ const Value t224128[] = {({ const Value t224129[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box7_4235, undefined, t224129, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t224127, NM(202), SITE(142179), t224128, uint32_t(3)); }); });
(void)({ const Value t224130 = P15_94786; ({ const Value t224131[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t224130, NM(631), SITE(142180), t224131, uint32_t(4)); }); });
(void)({ const Value t224132 = P15_94786; ({ const Value t224133[] = {({ const Value t224134[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box7_4235, undefined, t224134, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t224132, NM(202), SITE(142181), t224133, uint32_t(3)); }); });
(void)({ const Value t224135 = P15_94786; ({ const Value t224136[] = {({ const Value t224137[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box7_4235, undefined, t224137, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t224135, NM(202), SITE(142182), t224136, uint32_t(3)); }); });
(void)({ const Value t224138 = P15_94786; ({ const Value t224139[] = {({ const Value t224140[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box7_4235, undefined, t224140, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t224138, NM(202), SITE(142183), t224139, uint32_t(3)); }); });


Value L3_94795 = f16041(66.0, 136.4);
(void)({ const Value t224141 = P15_94786; ({ const Value t224142[] = {L3_94795, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t224141, NM(127), SITE(142184), t224142, uint32_t(2)); }); });
(void)({ const Value t224143 = P15_94786; ({ const Value t224144[] = {TX(47), f16041(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t224143, NM(287), SITE(142185), t224144, uint32_t(3)); }); });
(void)({ const Value t224145 = P15_94786; ({ const Value t224146[] = {TX(1937), f16041(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t224145, NM(287), SITE(142186), t224146, uint32_t(3)); }); });
(void)({ const Value t224147 = P15_94786; ({ const Value t224148[] = {TX(2595), f16041(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t224147, NM(287), SITE(142187), t224148, uint32_t(3)); }); });
(void)({ const Value t224149 = P15_94786; ({ const Value t224150[] = {TX(47), f16041(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t224149, NM(287), SITE(142188), t224150, uint32_t(3)); }); });
(void)({ const Value t224151 = P15_94786; ({ const Value t224152[] = {f16041(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t224151, NM(127), SITE(142189), t224152, uint32_t(2)); }); });
{ double y_94812 = 68.0;
for (; (y_94812 < 135.0); (void)(y_94812 = (y_94812 + 1.9))) {
(void)({ const Value t224154 = P15_94786; ({ const Value t224155[] = {glue({TX(260), add(f16040(y_94812, 0.0), Value(0.6)), TX(1), Value(y_94812), TX(241), Value((num(f16040(y_94812, 1.0)) - 0.6)), TX(1), Value(y_94812)}), Value(0.22), TX(242), Value(0.3)}; invoke(t224154, NM(570), SITE(142190), t224155, uint32_t(4)); }); });
} }
(void)({ const Value t224156 = P15_94786; ({ const Value t224157[] = {L3_94795, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t224156, NM(1869), SITE(142191), t224157, uint32_t(4)); }); });
(void)({ const Value t224158 = P15_94786; ({ const Value t224159[] = {L3_94795, Value(0.5), TX(2576), Value(0.85)}; invoke(t224158, NM(570), SITE(142192), t224159, uint32_t(4)); }); });
Value U2_94796 = TX(12617);
(void)({ const Value t224160 = P15_94786; ({ const Value t224161[] = {U2_94796, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t224160, NM(202), SITE(142193), t224161, uint32_t(2)); }); });
(void)({ const Value t224162 = P15_94786; ({ const Value t224163[] = {U2_94796, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t224162, NM(266), SITE(142194), t224163, uint32_t(4)); }); });
(void)({ const Value t224164 = P15_94786; ({ const Value t224165[] = {U2_94796, Value(0.4), TX(2576), Value(0.8)}; invoke(t224164, NM(204), SITE(142195), t224165, uint32_t(4)); }); });
(void)({ const Value t224166 = P15_94786; ({ const Value t224167[] = {TX(12618), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(289), Value(0.16)}), listed({Value(1.0), TX(356), Value(0.14)})})}; invoke(t224166, NM(266), SITE(142196), t224167, uint32_t(4)); }); });
(void)({ const Value t224168 = P15_94786; ({ const Value t224169[] = {TX(12619), Value(0.35), TX(2576), Value(0.4)}; invoke(t224168, NM(204), SITE(142197), t224169, uint32_t(4)); }); });
(void)({ const Value t224170 = P15_94786; ({ const Value t224171[] = {TX(12620), Value(0.4), TX(2576), Value(0.5)}; invoke(t224170, NM(204), SITE(142198), t224171, uint32_t(4)); }); });
(void)({ const Value t224172 = P15_94786; ({ const Value t224173[] = {({ const Value t224174[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box7_4235, undefined, t224174, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t224172, NM(202), SITE(142199), t224173, uint32_t(3)); }); });
(void)({ const Value t224175 = P15_94786; ({ const Value t224176[] = {({ const Value t224177[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box7_4235, undefined, t224177, uint32_t(5)); }), TX(242), Value(0.75)}; invoke(t224175, NM(202), SITE(142200), t224176, uint32_t(3)); }); });
(void)({ const Value t224178 = P15_94786; ({ const Value t224179[] = {TX(12621), Value(0.4), TX(2576), Value(0.4)}; invoke(t224178, NM(570), SITE(142201), t224179, uint32_t(4)); }); });
(void)({ const Value t224180 = P15_94786; ({ const Value t224181[] = {TX(12622), TX(242)}; invoke(t224180, NM(202), SITE(142202), t224181, uint32_t(2)); }); });
(void)({ const Value t224182 = P15_94786; ({ const Value t224183[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t224182, NM(898), SITE(142203), t224183, uint32_t(5)); }); });
Value R5_94797 = TX(12623);
(void)({ const Value t224184 = P15_94786; ({ const Value t224185[] = {R5_94797}; invoke(t224184, NM(202), SITE(142204), t224185, uint32_t(1)); }); });
(void)({ const Value t224186 = P15_94786; ({ const Value t224187[] = {R5_94797, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t224186, NM(266), SITE(142205), t224187, uint32_t(4)); }); });
(void)({ const Value t224188 = P15_94786; ({ const Value t224189[] = {TX(12624), Value(0.5), TX(2576), Value(0.8)}; invoke(t224188, NM(204), SITE(142206), t224189, uint32_t(4)); }); });
return undefined;
}
// rear 134286
Value w16062(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94989 = c[0]; 
(void)({ const Value t225247 = P15_94989; ({ const Value t225248[] = {({ const Value t225249[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_4186, undefined, t225249, uint32_t(4)); }), TX(242)}; invoke(t225247, NM(202), SITE(142618), t225248, uint32_t(2)); }); });
(void)({ const Value t225250 = P15_94989; ({ const Value t225251[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t225250, NM(719), SITE(142619), t225251, uint32_t(3)); }); });
(void)({ const Value t225252[] = {P15_94989, ({ const Value t225253[] = {G.E45r_4323}; call(G.half2_4181, undefined, t225253, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_4188, undefined, t225252, uint32_t(6)); });
Value T5_94990 = ({ const Value t225254[] = {TX(12822)}; call(G.half2_4181, undefined, t225254, uint32_t(1)); });
(void)({ const Value t225255 = P15_94989; ({ const Value t225256[] = {T5_94990, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t225255, NM(202), SITE(142620), t225256, uint32_t(2)); }); });
(void)({ const Value t225257 = P15_94989; ({ const Value t225258[] = {T5_94990, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t225257, NM(266), SITE(142621), t225258, uint32_t(4)); }); });
(void)({ const Value t225259 = P15_94989; ({ const Value t225260[] = {({ const Value t225261[] = {TX(12823)}; call(G.shut_4183, undefined, t225261, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t225259, NM(1869), SITE(142622), t225260, uint32_t(4)); }); });
(void)({ const Value t225262 = P15_94989; ({ const Value t225263[] = {({ const Value t225264[] = {TX(12824)}; call(G.shut_4183, undefined, t225264, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t225262, NM(1869), SITE(142623), t225263, uint32_t(4)); }); });
(void)({ const Value t225265 = P15_94989; ({ const Value t225266[] = {({ const Value t225267[] = {TX(12825)}; call(G.run4_4184, undefined, t225267, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.6)}; invoke(t225265, NM(570), SITE(142624), t225266, uint32_t(4)); }); });
(void)({ const Value t225268 = P15_94989; ({ const Value t225269[] = {({ const Value t225270[] = {TX(12826)}; call(G.half2_4181, undefined, t225270, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t225268, NM(202), SITE(142625), t225269, uint32_t(2)); }); });
(void)({ const Value t225271 = P15_94989; ({ const Value t225272[] = {({ const Value t225273[] = {TX(12827)}; call(G.half2_4181, undefined, t225273, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t225271, NM(266), SITE(142626), t225272, uint32_t(4)); }); });
Value l_94991 = ({ const Value t225274[] = {TX(12828)}; call(G.half2_4181, undefined, t225274, uint32_t(1)); });
(void)({ const Value t225275 = P15_94989; ({ const Value t225276[] = {l_94991, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t225275, NM(266), SITE(142627), t225276, uint32_t(4)); }); });
(void)({ const Value t225277 = P15_94989; ({ const Value t225278[] = {({ const Value t225279[] = {TX(12829)}; call(G.run4_4184, undefined, t225279, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t225277, NM(204), SITE(142628), t225278, uint32_t(4)); }); });
(void)({ const Value t225280 = P15_94989; ({ const Value t225281[] = {({ const Value t225282[] = {TX(12830)}; call(G.shut_4183, undefined, t225282, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t225280, NM(127), SITE(142629), t225281, uint32_t(2)); }); });
for (Walk t225283(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t225283.next();) { Value y_94996 = t225283.now();
(void)({ const Value t225284 = P15_94989; ({ const Value t225285[] = {glue({TX(12831), y_94996, TX(12832)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t225284, NM(570), SITE(142630), t225285, uint32_t(4)); }); });
}
Value lip_94992 = ({ const Value t225286[] = {TX(12833)}; call(G.half2_4181, undefined, t225286, uint32_t(1)); });
(void)({ const Value t225287 = P15_94989; ({ const Value t225288[] = {lip_94992}; invoke(t225287, NM(202), SITE(142631), t225288, uint32_t(1)); }); });
(void)({ const Value t225289 = P15_94989; ({ const Value t225290[] = {lip_94992, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.5), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t225289, NM(266), SITE(142632), t225290, uint32_t(4)); }); });
(void)({ const Value t225291 = P15_94989; ({ const Value t225292[] = {({ const Value t225293[] = {TX(12834)}; call(G.arch2_4182, undefined, t225293, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.8)}; invoke(t225291, NM(204), SITE(142633), t225292, uint32_t(4)); }); });
(void)({ const Value t225294 = P15_94989; ({ const Value t225295[] = {({ const Value t225296[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box6_4186, undefined, t225296, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t225294, NM(127), SITE(142634), t225295, uint32_t(3)); }); });
(void)({ const Value t225297 = P15_94989; ({ const Value t225298[] = {TX(362), ({ const Value t225299[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box6_4186, undefined, t225299, uint32_t(5)); }), TX(8997)}; invoke(t225297, NM(287), SITE(142635), t225298, uint32_t(3)); }); });
Value h4_94993 = ({ const Value t225300[] = {TX(12835)}; call(G.half2_4181, undefined, t225300, uint32_t(1)); });
(void)({ const Value t225301 = P15_94989; ({ const Value t225302[] = {h4_94993, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(289), Value(0.14)}), listed({Value(0.5), TX(356), Value(0.06)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t225301, NM(266), SITE(142636), t225302, uint32_t(4)); }); });
(void)({ const Value t225303 = P15_94989; ({ const Value t225304[] = {({ const Value t225305[] = {TX(12836)}; call(G.arch2_4182, undefined, t225305, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t225303, NM(204), SITE(142637), t225304, uint32_t(4)); }); });
for (Walk t225306(listed({listed({Value(55.6), Value(71.6), TX(47)}), listed({Value(40.0), Value(72.6), TX(1937)})})); t225306.next();) { const Value t225307 = listOf(t225306.now()); Value x_94997 = element(t225307, 0.0); Value y_94998 = element(t225307, 1.0); Value k_94999 = element(t225307, 2.0);
{
(void)({ const Value t225308 = P15_94989; ({ const Value t225309[] = {({ const Value t225310[] = {x_94997, y_94998, Value(7.0)}; call(G.ov3_4185, undefined, t225310, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t225308, NM(127), SITE(142638), t225309, uint32_t(2)); }); });
(void)({ const Value t225311 = P15_94989; ({ const Value t225312[] = {TX(192), ({ const Value t225313[] = {x_94997, y_94998, Value(5.9)}; call(G.ov3_4185, undefined, t225313, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t225311, NM(287), SITE(142639), t225312, uint32_t(3)); }); });
if (equal(k_94999, TX(47))) {
(void)({ const Value t225314 = P15_94989; ({ const Value t225315[] = {TX(4964), ({ const Value t225316[] = {x_94997, y_94998, Value(3.5)}; call(G.ov3_4185, undefined, t225316, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t225314, NM(287), SITE(142640), t225315, uint32_t(3)); }); });
} else {
(void)({ const Value t225317 = P15_94989; ({ const Value t225318[] = {TX(1937), ({ const Value t225319[] = {x_94997, y_94998, Value(3.2)}; call(G.ov3_4185, undefined, t225319, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t225317, NM(287), SITE(142641), t225318, uint32_t(3)); }); });
}
(void)({ const Value t225320 = P15_94989; ({ const Value t225321[] = {({ const Value t225322[] = {x_94997, y_94998, Value(4.2)}; call(G.ov3_4185, undefined, t225322, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t225320, NM(570), SITE(142642), t225321, uint32_t(4)); }); });
(void)({ const Value t225323 = P15_94989; ({ const Value t225324[] = {({ const Value t225325[] = {x_94997, y_94998, Value(5.9)}; call(G.ov3_4185, undefined, t225325, uint32_t(3)); }), Value((num(y_94998) - 6.0)), add(y_94998, Value(6.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.55), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t225323, NM(1869), SITE(142643), t225324, uint32_t(4)); }); });
(void)({ const Value t225326 = P15_94989; ({ const Value t225327[] = {({ const Value t225328[] = {Value((num(x_94997) - 1.8)), add(y_94998, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov3_4185, undefined, t225328, uint32_t(4)); }), TX(263), Value(0.4)}; invoke(t225326, NM(127), SITE(142644), t225327, uint32_t(3)); }); });
}
}
(void)({ const Value t225329 = P15_94989; ({ const Value t225330[] = {({ const Value t225331[] = {TX(12837)}; call(G.run4_4184, undefined, t225331, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t225329, NM(204), SITE(142645), t225330, uint32_t(4)); }); });
(void)({ const Value t225332 = P15_94989; ({ const Value t225333[] = {({ const Value t225334[] = {TX(12838)}; call(G.run4_4184, undefined, t225334, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t225332, NM(204), SITE(142646), t225333, uint32_t(4)); }); });
Value M7_94994 = ({ const Value t225335[] = {TX(12839)}; call(G.half2_4181, undefined, t225335, uint32_t(1)); });
(void)({ const Value t225336 = P15_94989; ({ const Value t225337[] = {M7_94994, TX(242)}; invoke(t225336, NM(202), SITE(142647), t225337, uint32_t(2)); }); });
(void)({ const Value t225338 = P15_94989; ({ const Value t225339[] = {M7_94994, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t225338, NM(266), SITE(142648), t225339, uint32_t(4)); }); });
(void)({ const Value t225340 = P15_94989; ({ const Value t225341[] = {({ const Value t225342[] = {TX(12840)}; call(G.arch2_4182, undefined, t225342, uint32_t(1)); }), Value(0.8), TX(289), Value(0.3)}; invoke(t225340, NM(204), SITE(142649), t225341, uint32_t(4)); }); });
(void)({ const Value t225343 = P15_94989; ({ const Value t225344[] = {({ const Value t225345[] = {TX(12841)}; call(G.arch2_4182, undefined, t225345, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.9)}; invoke(t225343, NM(204), SITE(142650), t225344, uint32_t(4)); }); });
{ double y_95000 = 31.0;
for (; (y_95000 < 53.0); (void)(y_95000 = (y_95000 + 1.7))) {
{
double w_95001 = ((y_95000 < 42.0) ? (60.0 - ((y_95000 - 31.0) * 0.42)) : (55.0 - ((y_95000 - 42.0) * 2.1)));
if ((w_95001 > 27.0)) {
(void)({ const Value t225347 = P15_94989; ({ const Value t225348[] = {glue({TX(12842), Value(y_95000), TX(9422), Value(Jround(w_95001))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t225347, NM(570), SITE(142651), t225348, uint32_t(4)); }); });
}
}
} }
{ double x_95002 = 29.0;
for (; (x_95002 < 58.0); (void)(x_95002 = (x_95002 + 2.2))) {
(void)({ const Value t225350 = P15_94989; ({ const Value t225351[] = {glue({TX(260), Value(x_95002), TX(12843), Value(Jround(((x_95002 < 44.0) ? 51.0 : (50.0 - ((x_95002 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t225350, NM(570), SITE(142652), t225351, uint32_t(4)); }); });
} }
(void)({ const Value t225352 = P15_94989; ({ const Value t225353[] = {TX(12844), ({ const Value t225354[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_4186, undefined, t225354, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t225352, NM(287), SITE(142653), t225353, uint32_t(3)); }); });
(void)({ const Value t225355 = P15_94989; ({ const Value t225356[] = {TX(12844), ({ const Value t225357[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_4186, undefined, t225357, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t225355, NM(287), SITE(142654), t225356, uint32_t(3)); }); });
(void)({ const Value t225358 = P15_94989; ({ const Value t225359[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t225358, NM(631), SITE(142655), t225359, uint32_t(4)); }); });
Value D10_94995 = ({ const Value t225360[] = {TX(12845)}; call(G.half2_4181, undefined, t225360, uint32_t(1)); });
(void)({ const Value t225361 = P15_94989; ({ const Value t225362[] = {D10_94995, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t225361, NM(266), SITE(142656), t225362, uint32_t(4)); }); });
(void)({ const Value t225363 = P15_94989; ({ const Value t225364[] = {({ const Value t225365[] = {TX(12845)}; call(G.half2_4181, undefined, t225365, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.8)}; invoke(t225363, NM(204), SITE(142657), t225364, uint32_t(4)); }); });
for (Walk t225366(listed({Value(18.0), Value(32.0), Value(46.0)})); t225366.next();) { Value x_95003 = t225366.now();
(void)({ const Value t225367 = P15_94989; ({ const Value t225368[] = {glue({TX(260), x_95003, TX(12846), Value((num(x_95003) - 0.6)), TX(1), Value((less(x_95003, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t225367, NM(570), SITE(142658), t225368, uint32_t(4)); }); });
}
(void)({ const Value t225369 = P15_94989; ({ const Value t225370[] = {({ const Value t225371[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box6_4186, undefined, t225371, uint32_t(5)); }), TX(242)}; invoke(t225369, NM(202), SITE(142659), t225370, uint32_t(2)); }); });
(void)({ const Value t225372 = P15_94989; ({ const Value t225373[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t225372, NM(898), SITE(142660), t225373, uint32_t(5)); }); });
(void)({ const Value t225374 = P15_94989; ({ const Value t225375[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t225374, NM(898), SITE(142661), t225375, uint32_t(5)); }); });
(void)({ const Value t225376 = P15_94989; ({ const Value t225377[] = {({ const Value t225378[] = {TX(12847)}; call(G.half2_4181, undefined, t225378, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t225376, NM(202), SITE(142662), t225377, uint32_t(3)); }); });
(void)({ const Value t225379 = P15_94989; ({ const Value t225380[] = {({ const Value t225381[] = {TX(12848)}; call(G.run4_4184, undefined, t225381, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t225379, NM(570), SITE(142663), t225380, uint32_t(4)); }); });
return undefined;
}
// dash 134570
Value w16070(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95041 = c[0]; 
(void)({ const Value t225835 = P15_95041; ({ const Value t225836[] = {({ const Value t225837[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_4186, undefined, t225837, uint32_t(5)); }), TX(242)}; invoke(t225835, NM(202), SITE(142814), t225836, uint32_t(2)); }); });
(void)({ const Value t225838 = P15_95041; ({ const Value t225839[] = {({ const Value t225840[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_4186, undefined, t225840, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t225838, NM(266), SITE(142815), t225839, uint32_t(4)); }); });
(void)({ const Value t225841 = P15_95041; ({ const Value t225842[] = {({ const Value t225843[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box6_4186, undefined, t225843, uint32_t(4)); }), TX(242)}; invoke(t225841, NM(202), SITE(142816), t225842, uint32_t(2)); }); });
Value d_95042 = ({ const Value t225844[] = {TX(12942)}; call(G.shut_4183, undefined, t225844, uint32_t(1)); });
(void)({ const Value t225845 = P15_95041; ({ const Value t225846[] = {d_95042, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t225845, NM(202), SITE(142817), t225846, uint32_t(2)); }); });
(void)({ const Value t225847 = P15_95041; ({ const Value t225848[] = {d_95042, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t225847, NM(266), SITE(142818), t225848, uint32_t(4)); }); });
Value w_95043 = ({ const Value t225849[] = {TX(12943)}; call(G.shut_4183, undefined, t225849, uint32_t(1)); });
(void)({ const Value t225850 = P15_95041; ({ const Value t225851[] = {w_95043, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t225850, NM(266), SITE(142819), t225851, uint32_t(4)); }); });
{ double x_95044 = 34.0;
for (; (x_95044 < 128.0); (void)(x_95044 = (x_95044 + 3.0))) {
(void)({ const Value t225853 = P15_95041; ({ const Value t225854[] = {glue({TX(260), Value(x_95044), TX(12944)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t225853, NM(204), SITE(142820), t225854, uint32_t(4)); }); });
} }
for (Walk t225855(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t225855.next();) { Value y_95045 = t225855.now();
(void)({ const Value t225856 = P15_95041; ({ const Value t225857[] = {glue({TX(12368), y_95045, TX(12945), Value((num(y_95045) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t225856, NM(204), SITE(142821), t225857, uint32_t(4)); }); });
}
(void)({ const Value t225858 = P15_95041; ({ const Value t225859[] = {({ const Value t225860[] = {TX(12946)}; call(G.run4_4184, undefined, t225860, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t225858, NM(204), SITE(142822), t225859, uint32_t(4)); }); });
(void)({ const Value t225861 = P15_95041; ({ const Value t225862[] = {({ const Value t225863[] = {TX(12947)}; call(G.shut_4183, undefined, t225863, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t225861, NM(266), SITE(142823), t225862, uint32_t(4)); }); });
(void)({ const Value t225864 = P15_95041; ({ const Value t225865[] = {({ const Value t225866[] = {TX(12948)}; call(G.shut_4183, undefined, t225866, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t225864, NM(266), SITE(142824), t225865, uint32_t(4)); }); });
(void)({ const Value t225867 = P15_95041; ({ const Value t225868[] = {({ const Value t225869[] = {TX(12949)}; call(G.run4_4184, undefined, t225869, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t225867, NM(204), SITE(142825), t225868, uint32_t(4)); }); });
(void)({ const Value t225870 = P15_95041; ({ const Value t225871[] = {({ const Value t225872[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_4186, undefined, t225872, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t225870, NM(202), SITE(142826), t225871, uint32_t(2)); }); });
(void)({ const Value t225873 = P15_95041; ({ const Value t225874[] = {({ const Value t225875[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_4186, undefined, t225875, uint32_t(5)); }), Value(0.4), TX(2619), Value(0.7)}; invoke(t225873, NM(204), SITE(142827), t225874, uint32_t(4)); }); });
(void)({ const Value t225876 = P15_95041; ({ const Value t225877[] = {({ const Value t225878[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box6_4186, undefined, t225878, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t225876, NM(202), SITE(142828), t225877, uint32_t(2)); }); });
for (Walk t225879(listed({Value(39.3), Value(52.7)})); t225879.next();) { Value x_95046 = t225879.now();
{
(void)({ const Value t225880 = P15_95041; ({ const Value t225881[] = {({ const Value t225882[] = {x_95046, Value((-35.8)), Value(1.5)}; call(G.ov3_4185, undefined, t225882, uint32_t(3)); }), TX(2619)}; invoke(t225880, NM(202), SITE(142829), t225881, uint32_t(2)); }); });
(void)({ const Value t225883 = P15_95041; ({ const Value t225884[] = {({ const Value t225885[] = {x_95046, Value((-35.8)), Value(0.7)}; call(G.ov3_4185, undefined, t225885, uint32_t(3)); }), TX(242)}; invoke(t225883, NM(202), SITE(142830), t225884, uint32_t(2)); }); });
}
}
(void)({ const Value t225886 = P15_95041; ({ const Value t225887[] = {({ const Value t225888[] = {TX(12950)}; call(G.shut_4183, undefined, t225888, uint32_t(1)); }), Value(0.4), TX(242), Value(0.9)}; invoke(t225886, NM(204), SITE(142831), t225887, uint32_t(4)); }); });
(void)({ const Value t225889 = P15_95041; ({ const Value t225890[] = {({ const Value t225891[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_4186, undefined, t225891, uint32_t(5)); }), TX(2619), Value(0.8)}; invoke(t225889, NM(202), SITE(142832), t225890, uint32_t(3)); }); });
(void)({ const Value t225892[] = {P15_95041, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent3_4194, undefined, t225892, uint32_t(7)); });
for (Walk t225893(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t225893.next();) { const Value t225894 = listOf(t225893.now()); Value x_95047 = element(t225894, 0.0); Value c2_95048 = element(t225894, 1.0);
{
(void)({ const Value t225895 = P15_95041; ({ const Value t225896[] = {({ const Value t225897[] = {x_95047, Value((-39.4)), Value(1.7)}; call(G.ov3_4185, undefined, t225897, uint32_t(3)); }), TX(242)}; invoke(t225895, NM(202), SITE(142833), t225896, uint32_t(2)); }); });
(void)({ const Value t225898 = P15_95041; ({ const Value t225899[] = {({ const Value t225900[] = {x_95047, Value((-39.4)), Value(1.3)}; call(G.ov3_4185, undefined, t225900, uint32_t(3)); }), c2_95048}; invoke(t225898, NM(202), SITE(142834), t225899, uint32_t(2)); }); });
(void)({ const Value t225901 = P15_95041; ({ const Value t225902[] = {({ const Value t225903[] = {Value((num(x_95047) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov3_4185, undefined, t225903, uint32_t(3)); }), TX(263), Value(0.35)}; invoke(t225901, NM(202), SITE(142835), t225902, uint32_t(3)); }); });
}
}
(void)({ const Value t225904 = P15_95041; ({ const Value t225905[] = {({ const Value t225906[] = {TX(12951)}; call(G.run4_4184, undefined, t225906, uint32_t(1)); }), Value(1.3), TX(2602), Value(1.0)}; invoke(t225904, NM(204), SITE(142836), t225905, uint32_t(4)); }); });
(void)({ const Value t225907 = P15_95041; ({ const Value t225908[] = {({ const Value t225909[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov3_4185, undefined, t225909, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225907, NM(202), SITE(142837), t225908, uint32_t(2)); }); });
(void)({ const Value t225910 = P15_95041; ({ const Value t225911[] = {({ const Value t225912[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov3_4185, undefined, t225912, uint32_t(3)); }), TX(263), Value(0.3)}; invoke(t225910, NM(202), SITE(142838), t225911, uint32_t(3)); }); });
return undefined;
}
// function 136541
Value w16189(const Call& c) { Globals& G = *now_; (void)c;   const Value X_95733 = c.fn->held_()[0]; const Value L3_95732 = c.fn->held_()[1];  const Value t229609 = listOf(c[0]); Value x_95738 = element(t229609, 0.0); Value d_95739 = element(t229609, 1.0); 
return glue({({ const Value t229610[] = {Value(Jmin(num(x_95738), (num(({ const Value t229611[] = {Value((num(L3_95732) - num(d_95739)))}; call(X_95733, undefined, t229611, uint32_t(1)); })) * 0.97)))}; call(G.N5_4351, undefined, t229610, uint32_t(1)); }), TX(1), ({ const Value t229612[] = {Value((num(L3_95732) - num(d_95739)))}; call(G.N5_4351, undefined, t229612, uint32_t(1)); })});
}
// function 136844
Value w16243(const Call& c) { Globals& G = *now_; (void)c;   Box* u_95953 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_95957 = c.fn->held_()[1];  Value v_95960 = c[0]; 
return Value((num(v_95960) * num(({ const Value t230033[] = {u_95953->v, d_95957}; call(G.dot2_4376, undefined, t230033, uint32_t(2)); }))));
}
// warbird 136872
Value w16253(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95994 = c[0]; const Value t230058 = c[1]; needObject(t230058); Value top3_95995 = get(t230058, NM(13), SITE(144179)); Value tail3_95996 = c[2]; 
Value z0_95997 = ({ const Value t230059[] = {Value(2.32), tail3_95996}; call(G.at10_4381, undefined, t230059, uint32_t(2)); }); Value z1_95998 = ({ const Value t230060[] = {Value(3.86), tail3_95996}; call(G.at10_4381, undefined, t230060, uint32_t(2)); }); double n3_95999 = 8.0; Value edge5_96000 = ({ const Value t230061 = global(NM(175), SITE(144180)); ({ const Value t230062[] = {made(SHAPE(12), {Value((n3_95999 + 1.0))}), Value(function(w16254, "", 2, {z0_95997, z1_95998, Value(n3_95999)}, 2))}; invoke(t230061, NM(131), SITE(144181), t230062, uint32_t(2)); }); });
(void)({ const Value t230063 = s2_95994; ({ const Value t230064[] = {({ const Value t230065 = edge5_96000; ({ const Value t230066[] = {Value(function(w16255, "", 1, {top3_95995}, 2))}; invoke(t230065, NM(16), SITE(144182), t230066, uint32_t(1)); }); }), TX(356)}; invoke(t230063, NM(3346), SITE(144183), t230064, uint32_t(2)); }); });
for (Walk t230067(listed({Value((-1.0)), Value(1.0)})); t230067.next();) { Value d_96004 = t230067.now();
{
double C6_96005 = std::cos((M_PI / 6.0)); double S37_96006 = std::sin((M_PI / 6.0));
Value a2_96009 = ({ const Value t230068[] = {Value(2.38), tail3_95996}; call(G.at10_4381, undefined, t230068, uint32_t(2)); }); Value b_96010 = ({ const Value t230069[] = {Value(3.81), tail3_95996}; call(G.at10_4381, undefined, t230069, uint32_t(2)); });
(void)({ const Value t230070 = s2_95994; ({ const Value t230071[] = {listed({f16257(a2_96009, 0.86, d_96004, C6_96005, S37_96006), f16257(add(a2_96009, Value(5.0)), 1.0, d_96004, C6_96005, S37_96006), f16257(Value((num(b_96010) - 5.0)), 1.0, d_96004, C6_96005, S37_96006), f16257(b_96010, 0.86, d_96004, C6_96005, S37_96006)}), TX(13500)}; invoke(t230070, NM(3346), SITE(144184), t230071, uint32_t(2)); }); });
{ double i_96018 = 0.0;
for (; (i_96018 < 9.0); (i_96018 = (i_96018 + 1.0))) {
for (Walk t230073(listed({Value((-1.0)), Value(1.0)})); t230073.next();) { Value e_96019 = t230073.now();
{
Value p_96020 = ({ double t230075 = (num(e_96019) * 10.4); f16256(t230075, Value(1.2), ({ Value t230074 = add(a2_96009, Value(6.0)); add(t230074, Value((i_96018 * 16.3))); }), d_96004, C6_96005, S37_96006); }); Value q2_96021 = ({ double t230077 = (num(e_96019) * 12.0); f16256(t230077, Value(1.2), ({ Value t230076 = add(a2_96009, Value(6.0)); add(t230076, Value((i_96018 * 16.3))); }), d_96004, C6_96005, S37_96006); });
(void)({ const Value t230078 = s2_95994; ({ const Value t230079[] = {listed({p_96020, q2_96021}), Value(1.0), TX(2619), made(SHAPE(1003), {Value(6.0)})}; invoke(t230078, NM(870), SITE(144185), t230079, uint32_t(4)); }); });
}
}
} }
{ double i_96022 = 0.0;
for (; (i_96022 < 6.0); (i_96022 = (i_96022 + 1.0))) {
{
Value z_96023 = ({ const Value t230081[] = {Value((2.52 + (i_96022 * 0.228))), tail3_95996}; call(G.at10_4381, undefined, t230081, uint32_t(2)); });
(void)({ const Value t230082 = s2_95994; ({ const Value t230083[] = {listed({listed({Value((num(d_96004) * 33.0)), Value(88.0), add(z_96023, Value(6.0))}), listed({Value((num(d_96004) * 41.0)), Value(92.5), add(z_96023, Value(4.0))}), listed({Value((num(d_96004) * 46.0)), Value(98.0), Value((num(z_96023) - 1.5))}), listed({Value((num(d_96004) * 48.5)), Value(102.0), Value((num(z_96023) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(2829), made(SHAPE(2178), {TX(356)})}; invoke(t230082, NM(870), SITE(144186), t230083, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t230084 = s2_95994; ({ const Value t230085[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t230086[] = {Value(2.42), tail3_95996}; call(G.at10_4381, undefined, t230086, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t230087[] = {Value(3.76), tail3_95996}; call(G.at10_4381, undefined, t230087, uint32_t(2)); })})}), Value(6.5), TX(183), made(SHAPE(1003), {Value(10.0)})}; invoke(t230084, NM(870), SITE(144187), t230085, uint32_t(4)); }); });
{ double i_96024 = 0.0;
for (; (i_96024 < 3.0); (i_96024 = (i_96024 + 1.0))) {
(void)({ const Value t230089 = s2_95994; ({ const Value t230090[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t230091[] = {Value((2.65 + (i_96024 * 0.456))), tail3_95996}; call(G.at10_4381, undefined, t230091, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t230092[] = {Value((2.65 + (i_96024 * 0.456))), tail3_95996}; call(G.at10_4381, undefined, t230092, uint32_t(2)); })})}), Value(4.0), TX(183), made(SHAPE(1003), {Value(8.0)})}; invoke(t230089, NM(870), SITE(144188), t230090, uint32_t(4)); }); });
} }
return undefined;
}
// hex8 137009
Value w16272(const Call& c) { (void)c;     Value s2_96098 = c[0]; 
Value q2_96099 = ({ const Value t230179 = regex(TX(13504), "i"); ({ const Value t230180[] = {({ const Value t230181 = s2_96098; truthy(t230181) ? t230181 : TX(2); })}; invoke(t230179, NM(260), SITE(144217), t230180, uint32_t(1)); }); });
return (truthy(q2_96099) ? ({ const Value t230182 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t230183[] = {Value(function(w16273, "", 1, {q2_96099}, 2))}; invoke(t230182, NM(16), SITE(144218), t230183, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// step 138979
Value w16450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97033 = c[0]; 
(void)({ const Value t232619 = self; const Value t232621 = get(t232619, NM(154), SITE(146429)); const Value t232622 = add(t232621, dt_97033); set(t232619, NM(154), t232622, SITE(146430)); t232622; });
return undefined;
}
// function 140564
Value w16573(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value s2_97652 = c.fn->held_()[0]; const Value back5_97664 = c.fn->held_()[1]; const Value here3_97685 = c.fn->held_()[2]; const Value open__97686 = c.fn->held_()[3]; const Value L3_97684 = c.fn->held_()[4];   
return ({ double t234904 = ((num(s2_97652) - num(back5_97664)) - 6.0); f5013(self, s2_97652, t234904, (truthy(get(here3_97685, NM(482), SITE(148454))) ? 0.0 : ({ Value t234903 = ({ const Value t234901 = get(open__97686, NM(134), SITE(148452)); truthy(t234901) ? t234901 : Value(0.0); }); (num(t234903) * (1.0 - num(({ const Value t234902 = get(open__97686, NM(1036), SITE(148453)); truthy(t234902) ? t234902 : Value(0.0); })))); })), L3_97684); });
}
// function 140570
Value w16575(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_97648 = c.fn->held_()[0];   
return f4563(self, st4_97648);
}
// box 141317
Value w16664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_98303 = c[0]; Value h0_98304 = c[1]; Value b1_98305 = c[2]; Value h1_98306 = c[3]; Value t236037 = c[4]; if (t236037.undef()) t236037 = Value(1.0); Value r_98307 = t236037; 
double x_98308 = Jmin(num(r_98307), ((num(b1_98305) - num(b0_98303)) / 2.01)); double y_98309 = Jmin(num(r_98307), ((num(h1_98306) - num(h0_98304)) / 2.01));
return ({ const Value t236038 = listed({listed({add(b0_98303, Value(x_98308)), h0_98304}), listed({Value((num(b1_98305) - x_98308)), h0_98304}), listed({Value((num(b1_98305) - (x_98308 * 0.29))), add(h0_98304, Value((y_98309 * 0.29)))}), listed({b1_98305, add(h0_98304, Value(y_98309))}), listed({b1_98305, Value((num(h1_98306) - y_98309))}), listed({Value((num(b1_98305) - (x_98308 * 0.29))), Value((num(h1_98306) - (y_98309 * 0.29)))}), listed({Value((num(b1_98305) - x_98308)), h1_98306}), listed({add(b0_98303, Value(x_98308)), h1_98306}), listed({add(b0_98303, Value((x_98308 * 0.29))), Value((num(h1_98306) - (y_98309 * 0.29)))}), listed({b0_98303, Value((num(h1_98306) - y_98309))}), listed({b0_98303, add(h0_98304, Value(y_98309))}), listed({add(b0_98303, Value((x_98308 * 0.29))), add(h0_98304, Value((y_98309 * 0.29)))})}); ({ const Value t236039[] = {Value(function(w16665, "", 2, {}, 2))}; invoke(t236038, NM(16), SITE(149339), t236039, uint32_t(1)); }); });
}
// state 143035
Value w16799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// X 143485
Value f16846(Value d_99054, Value cx_99018, Value fx2_99044, double w_99051, Value dir_99048, Value k_99017) { 
return add(cx_99018, Value((num(add(fx2_99044, Value(((std::cos(w_99051) * num(d_99054)) * num(dir_99048))))) * num(k_99017))));
}
// place 144844
Value w16943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99416 = c[0]; Value y_99417 = c[1]; 
Value g_99418 = get(self, NM(3236), SITE(151780)); double a2_99419 = ({ Value t239835 = get(g_99418, NM(594), SITE(151781)); (num(t239835) * (1.0 - num(get(self, NM(652), SITE(151782))))); });
if (!truthy(a2_99419)) {
{
(void)({ const Value t239836 = x_99416; set(self, NM(1881), t239836, SITE(151783)); t239836; });
(void)({ const Value t239837 = y_99417; set(self, NM(3511), t239837, SITE(151784)); t239837; });
return undefined;
}
}
double C1_99420 = std::cos(a2_99419); double S110_99421 = std::sin(a2_99419);
(void)({ const double t239839 = ({ double t239838 = (num(x_99416) * C1_99420); (t239838 - ((num(y_99417) - num(get(g_99418, NM(158), SITE(151785)))) * S110_99421)); }); set(self, NM(1881), Value(t239839), SITE(151786)); t239839; });
(void)({ const Value t239842 = ({ Value t239841 = ({ Value t239840 = get(g_99418, NM(158), SITE(151787)); add(t239840, Value(((num(y_99417) - num(get(g_99418, NM(158), SITE(151788)))) * C1_99420))); }); add(t239841, Value((num(x_99416) * S110_99421))); }); set(self, NM(3511), t239842, SITE(151789)); t239842; });
return undefined;
}
// arm 146215
Value w17027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100137 = c[0]; Value ox_100138 = c[1]; Value y_100139 = c[2]; Value k_100140 = c[3]; 
Value f3_100141 = get(self, NM(2748), SITE(153787)); Value q2_100142 = ({ const Value t242189 = self; invoke(t242189, NM(680), SITE(153788), nullptr, uint32_t(0)); }); Value s2_100143 = get(q2_100142, NM(664), SITE(153789));
if (less(s2_100143, Value(0.02), 0)) {
return undefined;
}
Value look7_100144 = ({ const Value t242190 = self; invoke(t242190, NM(798), SITE(153790), nullptr, uint32_t(0)); }); Value T5_100145 = ({ const Value t242191 = get(self, NM(313), SITE(153791)); truthy(t242191) ? t242191 : Value(function(w17028, "", 1, {}, 2)); }); Value line9_100146 = ({ const Value t242192 = get(self, NM(2618), SITE(153792)); truthy(t242192) ? t242192 : TX(489); }); Value cloth4_100147 = ({ const Value t242193[] = {get(look7_100144, NM(182), SITE(153793))}; call(T5_100145, undefined, t242193, uint32_t(1)); }); Value skin3_100148 = ({ const Value t242194[] = {get(look7_100144, NM(90), SITE(153794))}; call(T5_100145, undefined, t242194, uint32_t(1)); }); Value was_100149 = G.Fk_4692;
(void)({ const Value t242195 = x_100137; invoke(t242195, NM(35), SITE(153795), nullptr, uint32_t(0)); });
(void)({ const Value t242197 = ({ const Value t242196 = TX(91); set(x_100137, NM(177), t242196, SITE(153796)); t242196; }); set(x_100137, NM(178), t242197, SITE(153797)); t242197; });
Value a2_100152 = undefined; Value b_100153 = undefined; Box* c2_100154 = box(undefined);
double w_100155 = (num(get(q2_100142, NM(111), SITE(153798))) * 0.12);
Value h4_100156 = ({ const Value t242198 = self; invoke(t242198, NM(724), SITE(153799), nullptr, uint32_t(0)); });
(void)(a2_100152 = listed({Value((num(element(h4_100156, 0.0)) - 0.06)), Value((num(element(h4_100156, 1.0)) - 0.3))}));
(void)(b_100153 = listed({add(element(h4_100156, 0.0), Value(0.1)), ({ const Value t242199[] = {Value((num(element(h4_100156, 1.0)) - 0.34)), add(element(h4_100156, 1.0), Value(0.02)), s2_100143}; call(G.mix13_4648, undefined, t242199, uint32_t(3)); })}));
(void)(c2_100154->v = listed({add(add(element(h4_100156, 0.0), Value(0.12)), Value(w_100155)), ({ const Value t242200[] = {Value((num(element(h4_100156, 1.0)) - 0.3)), ({ Value t242201 = add(element(h4_100156, 1.0), Value(0.29)); add(t242201, get(q2_100142, NM(1027), SITE(153800))); }), s2_100143}; call(G.mix13_4648, undefined, t242200, uint32_t(3)); })}));
(void)(G.Fk_4692 = k_100140);
(void)({ Value t242202 = f17029(element(a2_100152, 0.0), ox_100138, k_100140); double t242203 = f17030(element(a2_100152, 1.0), y_100139, k_100140); Value t242204 = f17029(element(b_100153, 0.0), ox_100138, k_100140); double t242205 = f17030(element(b_100153, 1.0), y_100139, k_100140); Value t242206 = f17029(element(c2_100154->v, 0.0), ox_100138, k_100140); f5064(x_100137, 0.082, t242202, Value(t242203), t242204, Value(t242205), t242206, Value(f17030(element(c2_100154->v, 1.0), y_100139, k_100140)), line9_100146, cloth4_100147); });
double dx_100157 = ({ Value t242207 = element(c2_100154->v, 0.0); (num(t242207) - num(element(b_100153, 0.0))); }); double dy_100158 = ({ Value t242208 = element(c2_100154->v, 1.0); (num(t242208) - num(element(b_100153, 1.0))); }); double l_100159 = ({ const double t242209 = Jhypot(dx_100157, dy_100158); truthy(t242209) ? t242209 : 1.0; }); double ux_100160 = (dx_100157 / l_100159); double uy_100161 = (dy_100158 / l_100159); Value at15_100162 = Value(function(w17031, "at15", 2, {Value(reinterpret_cast<uint64_t>(c2_100154), 0), Value(ux_100160), Value(uy_100161), ox_100138, k_100140, y_100139}, 2));
(void)f17032((less(k_100140, Value(14.0), 0) ? 0.8 : 1.6), line9_100146, k_100140, x_100137, at15_100162, f3_100141);
(void)f17032(0.0, skin3_100148, k_100140, x_100137, at15_100162, f3_100141);
(void)(G.Fk_4692 = was_100149);
(void)({ const Value t242210 = x_100137; invoke(t242210, NM(40), SITE(153801), nullptr, uint32_t(0)); });
return undefined;
}
// P15 146399
double f17042(Value q2_100220, Value X_100215, Value k_100213) { 
return (num(X_100215) - (num(q2_100220) * num(k_100213)));
}
// paint 147512
Value w17132(const Call& c) { (void)c;     Value v_100866 = c[0]; 
return ({ const Value t244131 = v_100866; ({ const Value t244132[] = {Value(function(w17133, "", 2, {}, 2))}; invoke(t244131, NM(16), SITE(155576), t244132, uint32_t(1)); }); });
}
// read4 148366
Value w17206(const Call& c) { (void)c;     Value k_101238 = c[0]; Value d_101239 = c[1]; 
{ try {
return ({ const Value t245356 = ({ const Value t245352 = global(NM(2668), SITE(156806)); ({ const Value t245353[] = {({ const Value t245354 = global(NM(3648), SITE(156807)); ({ const Value t245355[] = {k_101238}; invoke(t245354, NM(3649), SITE(156808), t245355, uint32_t(1)); }); })}; invoke(t245352, NM(3650), SITE(156809), t245353, uint32_t(1)); }); }); !t245356.none() ? t245356 : d_101239; });
}
 catch (Thrown& t245351) { (void)t245351; 
return d_101239;
} }
}
// again 148803
Value w17277(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t245941 = self; invoke(t245941, NM(115), SITE(157396), nullptr, uint32_t(0)); });
}
// again 149373
Value w17318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246337 = self; invoke(t246337, NM(1313), SITE(157776), nullptr, uint32_t(0)); });
(void)({ const double t246338 = 0.0; set(self, NM(2216), Value(t246338), SITE(157777)); t246338; });
(void)({ const double t246339 = 0.0; set(self, NM(3693), Value(t246339), SITE(157778)); t246339; });
(void)({ const Value t246342 = ({ const Value t246340 = get(self, NM(474), SITE(157779)); ({ const Value t246341[] = {Value(function(w17319, "", 1, {}, 2))}; invoke(t246340, NM(53), SITE(157780), t246341, uint32_t(1)); }); }); set(self, NM(474), t246342, SITE(157781)); t246342; });
double one9_101502 = 0.0;
for (Walk t246343(({ Arr* t246344 = array(1); spread(t246344, get(self, NM(1396), SITE(157782))); Value{t246344}; })); t246343.next();) { Value v_101504 = t246343.now();
if ((({ Value t246345 = get(v_101504, NM(534), SITE(157783)); (num(t246345) - num(get(self, NM(153), SITE(157784)))); }) > 2.5)) {
(void)({ const Value t246346 = self; ({ const Value t246347[] = {v_101504, Value((truthy(({ const double t246348 = one9_101502; one9_101502 = (t246348 + 1.0); t246348; })) ? 0.9 : 2.5))}; invoke(t246346, NM(1057), SITE(157785), t246347, uint32_t(2)); }); });
}
}
return undefined;
}
// function 149790
Value w17360(const Call& c) { (void)c;   const Value c2_101640 = c.fn->held_()[0];  Value x_101645 = c[0]; 
return Value(!equal(x_101645, get(c2_101640, NM(50), SITE(158386))));
}
// function 150205
Value w17455(const Call& c) { Globals& G = *now_; (void)c;     Value e_101853 = c[0]; 
return Value(({ double t247979 = ({ double t247977 = ({ Value t247974 = ({ Value t247971 = ({ const Value t247967[] = {e_101853, TX(1988)}; call(G.at13_4830, undefined, t247967, uint32_t(2)); }); add(t247971, Value(({ Value t247970 = ({ const Value t247968[] = {e_101853, TX(1986)}; call(G.at13_4830, undefined, t247968, uint32_t(2)); }); (num(t247970) * (truthy(({ const Value t247969 = get(e_101853, NM(1657), SITE(159193)); truthy(t247969) ? t247969 : get(e_101853, NM(1365), SITE(159194)); })) ? 1.0 : 0.3)); }))); }); (num(t247974) * num(({ Value t247973 = ({ Value t247972 = get(e_101853, NM(352), SITE(159195)); add(t247972, Value((0.7 * num(get(e_101853, NM(3774), SITE(159196)))))); }); add(t247973, Value((truthy(get(e_101853, NM(1365), SITE(159198))) ? (0.3 * num(get(e_101853, NM(293), SITE(159197)))) : 0.0))); }))); }); (t247977 * num(({ const Value t247975 = e_101853; ({ const Value t247976[] = {Value(25.0), Value(190.0)}; invoke(t247975, NM(422), SITE(159199), t247976, uint32_t(2)); }); }))); }); (t247979 * num(({ const Value t247978[] = {get(e_101853, NM(135), SITE(159200)), Value(2.0), Value(8.0)}; call(G.up3_4828, undefined, t247978, uint32_t(3)); }))); }));
}
// function 150211
Value w17461(const Call& c) { Globals& G = *now_; (void)c;     Value e_101859 = c[0]; 
return Value((({ double t248020 = ({ Value t248017 = ({ const Value t248014[] = {e_101859, TX(1988)}; call(G.at13_4830, undefined, t248014, uint32_t(2)); }); (num(t248017) * num(({ const Value t248015 = e_101859; ({ const Value t248016[] = {Value((-1.0)), Value(4.0)}; invoke(t248015, NM(405), SITE(159216), t248016, uint32_t(2)); }); }))); }); (t248020 * num(({ const Value t248018 = e_101859; ({ const Value t248019[] = {Value(100.0), Value(200.0)}; invoke(t248018, NM(422), SITE(159217), t248019, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150227
Value w17475(const Call& c) { Globals& G = *now_; (void)c;     Value e_101873 = c[0]; 
return Value((({ double t248116 = ({ Value t248113 = ({ const Value t248109[] = {e_101873, TX(14155), TX(14153)}; call(G.at13_4830, undefined, t248109, uint32_t(3)); }); (num(t248113) * num(({ Value t248112 = ({ Value t248111 = ({ Value t248110 = get(e_101873, NM(3773), SITE(159262)); add(t248110, get(e_101873, NM(3774), SITE(159263))); }); add(t248111, Value((0.15 * num(get(e_101873, NM(293), SITE(159264)))))); }); add(t248112, Value((0.1 * num(get(e_101873, NM(352), SITE(159265)))))); }))); }); (t248116 * num(({ const Value t248114 = e_101873; ({ const Value t248115[] = {Value(40.0), Value(215.0)}; invoke(t248114, NM(422), SITE(159266), t248115, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150254
Value w17500(const Call& c) { Globals& G = *now_; (void)c;     Value e_101898 = c[0]; 
return Value(({ double t248268 = ({ double t248265 = ({ Value t248263 = ({ const Value t248261[] = {e_101898, TX(14156), TX(1982), TX(8133), TX(14157), TX(14161)}; call(G.at13_4830, undefined, t248261, uint32_t(6)); }); (num(t248263) * (truthy(({ const Value t248262 = get(e_101898, NM(1365), SITE(159333)); truthy(t248262) ? t248262 : Value(less(get(e_101898, NM(134), SITE(159334)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t248265 * num(({ Value t248264 = get(e_101898, NM(352), SITE(159335)); add(t248264, Value((0.9 * num(get(e_101898, NM(3774), SITE(159336)))))); }))); }); (t248268 * num((equal(get(e_101898, NM(404), SITE(159338)), TX(14157)) ? Value(1.0) : ({ const Value t248266 = e_101898; ({ const Value t248267[] = {Value(270.0), Value(95.0)}; invoke(t248266, NM(422), SITE(159337), t248267, uint32_t(2)); }); })))); }));
}
// function 150345
Value w17584(const Call& c) { (void)c;     Value e_101982 = c[0]; 
return Value((equal(get(e_101982, NM(446), SITE(159630)), TX(2182)) ? 1.0 : (equal(get(e_101982, NM(446), SITE(159629)), TX(213)) ? 0.7 : 0.0)));
}
// function 150346
Value w17585(const Call& c) { (void)c;     Value e_101983 = c[0]; 
return Value((equal(get(e_101983, NM(446), SITE(159632)), TX(1868)) ? 0.8 : (equal(get(e_101983, NM(446), SITE(159631)), TX(2182)) ? 0.2 : 0.0)));
}
// function 150406
Value w17632(const Call& c) { Globals& G = *now_; (void)c;     Value e_102033 = c[0]; 
return ({ const Value t249061 = ({ const Value t249060[] = {Value(18.0), Value(21.5)}; call(G.run6_4847, undefined, t249060, uint32_t(2)); }); ({ const Value t249062[] = {e_102033}; call(t249061, undefined, t249062, uint32_t(1)); }); });
}
// function 150498
Value w17678(const Call& c) { (void)c;     Value e_102084 = c[0]; 
return Value(({ double t249412 = ({ Value t249409 = ({ Value t249406 = ({ const Value t249402 = e_102084; ({ const Value t249403[] = {TX(1845)}; invoke(t249402, NM(54), SITE(159876), t249403, uint32_t(1)); }); }); add(t249406, Value((0.3 * num(({ const Value t249404 = e_102084; ({ const Value t249405[] = {TX(1912)}; invoke(t249404, NM(54), SITE(159877), t249405, uint32_t(1)); }); }))))); }); (num(t249409) * num(({ const Value t249407 = e_102084; ({ const Value t249408[] = {Value(0.0), Value(5.0)}; invoke(t249407, NM(405), SITE(159878), t249408, uint32_t(2)); }); }))); }); (t249412 * num(add(Value(0.25), ({ const Value t249410 = e_102084; ({ const Value t249411[] = {Value(60.0), Value(220.0)}; invoke(t249410, NM(422), SITE(159879), t249411, uint32_t(2)); }); })))); }));
}
// ring 152054
Value w17946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102815 = c[0]; Value E2_102816 = c[1]; 
Value R5_102817 = get(c2_102815, NM(3854), SITE(162648)); double n3_102818 = std::ceil((num(R5_102817) * Jmin(3.4, num(({ Value t252560 = get(E2_102816, NM(665), SITE(162649)); add(t252560, Value((num(({ const Value t252559 = ({ Value t252555; t252555 = ({ const Value t252558 = ({ const Value t252556 = get(E2_102816, NM(653), SITE(162650)); ({ const Value t252557[] = {Value((-1.0))}; invoke(t252556, NM(54), SITE(162651), t252557, uint32_t(1)); }); }); if (t252558.none()) goto L252554; element(t252558, 0.0); }); L252554: t252555; }); truthy(t252559) ? t252559 : Value(0.0); })) * 0.55))); }))))); Value G17_102819 = ({ const Value t252561[] = {Value(n3_102818)}; construct(global(NM(540), SITE(162652)), t252561, uint32_t(1)); }); Value A3_102820 = ({ const Value t252562[] = {Value((double(i32(n3_102818) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(540), SITE(162653)), t252562, uint32_t(1)); }); Value b_102821 = ({ const Value t252563 = c2_102815; ({ const Value t252564[] = {Value(2.0), Value(n3_102818), R5_102817}; invoke(t252563, NM(3855), SITE(162654), t252564, uint32_t(3)); }); });
double sum5_102822 = 0.0;

(void)({ double t252566 = ({ double t252565 = (truthy(lengthOf(get(E2_102816, NM(653), SITE(162655)), SITE(162656))) ? 0.28 : 1.0); (t252565 * std::exp((((-6.9) * 0.012) / num(get(E2_102816, NM(665), SITE(162657)))))); }); f17947(Value(0.012), n3_102818, Value(t252566), (num(get(E2_102816, NM(665), SITE(162658))) / 6.9), 0.0, R5_102817, n3_102818, G17_102819); });
for (Walk t252567(get(E2_102816, NM(653), SITE(162659))); t252567.next();) { const Value t252568 = listOf(t252567.now()); Value at15_102835 = element(t252568, 0.0); Value k2_102836 = element(t252568, 1.0);
(void)({ double t252569 = (0.6 * num(R5_102817)); f17947(at15_102835, t252569, k2_102836, 0.05, (0.012 * num(R5_102817)), R5_102817, n3_102818, G17_102819); });
}
{ double i_102837 = 0.0;
for (; ({ double t252571 = i_102837; less(Value(t252571), lengthOf(A3_102820, SITE(162660)), 0); }); (i_102837 = (i_102837 + 1.0))) {
(void)({ double t252574 = i_102837; ({ const double t252573 = (1.0 - std::exp((({ double t252572 = ((-6.283) * num(get(E2_102816, NM(1541), SITE(162661)))); (t252572 * (1.0 - (((0.55 * i_102837) * 64.0) / n3_102818))); }) / num(R5_102817)))); put(A3_102820, Value(t252574), Value(t252573)); t252573; }); });
} }
{ double ch2_102838 = 0.0;
for (; (ch2_102838 < 2.0); (ch2_102838 = (ch2_102838 + 1.0))) {
{
Value x_102839 = ({ const Value t252576 = b_102821; ({ const Value t252577[] = {Value(ch2_102838)}; invoke(t252576, NM(3856), SITE(162662), t252577, uint32_t(1)); }); });
double y_102840 = 0.0; double z_102841 = 0.0; double r_102842 = double(i32((7919.0 * (ch2_102838 + 1.0))) | i32(0.0));
{ double i_102843 = 0.0;
for (; (i_102843 < n3_102818); (i_102843 = (i_102843 + 1.0))) {
{
(void)(r_102842 = double(i32((Jimul(r_102842, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_102844 = element(A3_102820, double(i32(i_102843) >> (u32(6.0) & 31)));
(void)(y_102840 = ({ double t252580 = y_102840; (t252580 + (num(a2_102844) * ({ double t252579 = (r_102842 / 2147483648.0); (t252579 - y_102840); }))); }));
(void)(z_102841 = ({ double t252582 = z_102841; (t252582 + (num(a2_102844) * ({ double t252581 = y_102840; (t252581 - z_102841); }))); }));
double v_102845 = ({ double t252583 = z_102841; (t252583 * num(element(G17_102819, i_102843))); });
(void)({ const double t252584 = v_102845; put(x_102839, Value(i_102843), Value(t252584)); t252584; });
(void)(sum5_102822 = (sum5_102822 + (v_102845 * v_102845)));
}
} }
}
} }
double k_102824 = (1.0 / std::sqrt((sum5_102822 / 2.0)));
{ double ch2_102846 = 0.0;
for (; (ch2_102846 < 2.0); (ch2_102846 = (ch2_102846 + 1.0))) {
{
Value x_102847 = ({ const Value t252586 = b_102821; ({ const Value t252587[] = {Value(ch2_102846)}; invoke(t252586, NM(3856), SITE(162663), t252587, uint32_t(1)); }); });
{ double i_102848 = 0.0;
for (; (i_102848 < n3_102818); (i_102848 = (i_102848 + 1.0))) {
(void)({ const Value t252589 = x_102847; const Value t252590 = Value(i_102848); const Value t252591 = element(t252589, t252590); const double t252592 = (num(t252591) * k_102824); put(t252589, t252590, Value(t252592)); t252592; });
} }
}
} }
return b_102821;
}
// load 152449
static Sleeper g17982(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(2042), SITE(163132)))) {
co_return undefined;
}
(void)({ const bool t253100 = true; set(self, NM(2042), Value(t253100), SITE(163133)); t253100; });
{ bool t253103 = false; Value t253102; try {
const Value t253107 = (co_await Wait{({ const Value t253106 = (co_await Wait{({ const Value t253104[] = {({ const Value t253105[] = {TX(14229), TX(13516)}; construct(global(NM(3354), SITE(163135)), t253105, uint32_t(2)); })}; call(global(NM(1244), SITE(163134)), undefined, t253104, uint32_t(1)); })}); invoke(t253106, NM(1252), SITE(163136), nullptr, uint32_t(0)); })}); needObject(t253107); Value m3_103013 = get(t253107, NM(2400), SITE(163137)); Value t253108 = get(t253107, NM(2401), SITE(163138)); if (t253108.undef()) t253108 = Value(object()); Value r_103014 = t253108; Value songs_103015 = ({ const Value t253111 = ({ const Value t253109 = global(NM(51), SITE(163139)); ({ const Value t253110[] = {G.SONGS_4877}; invoke(t253109, NM(52), SITE(163140), t253110, uint32_t(1)); }); }); ({ const Value t253112[] = {Value(function(w17983, "", 1, {m3_103013}, 2))}; invoke(t253111, NM(501), SITE(163141), t253112, uint32_t(1)); }); });
Box* at15_103016 = box(Value(0.0));
(void)({ const Value t253119 = ({ const Value t253117 = f5139(songs_103015, ({ const Value t253115 = ({ const Value t253113 = global(NM(51), SITE(163142)); ({ const Value t253114[] = {G.LINES5_4878}; invoke(t253113, NM(469), SITE(163143), t253114, uint32_t(1)); }); }); ({ const Value t253116[] = {Value(function(w17986, "", 1, {r_103014}, 2))}; invoke(t253115, NM(53), SITE(163144), t253116, uint32_t(1)); }); }), undefined); ({ const Value t253118[] = {Value(function(w17987, "", 1, {Value(reinterpret_cast<uint64_t>(at15_103016), 0), r_103014, m3_103013}, 2))}; invoke(t253117, NM(16), SITE(163145), t253118, uint32_t(1)); }); }); set(self, NM(75), t253119, SITE(163146)); t253119; });
(void)({ const Value t253120 = at15_103016->v; set(self, NM(300), t253120, SITE(163147)); t253120; });
}
 catch (Thrown& t253101) { t253103 = true; t253102 = t253101.v; } if (t253103) { 
(void)({ const bool t253121 = false; set(self, NM(2042), Value(t253121), SITE(163148)); t253121; });
(void)({ const Value t253123 = add(({ const Value t253122 = self; invoke(t253122, NM(2077), SITE(163149), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1595), t253123, SITE(163150)); t253123; });
} }
co_return undefined;
}
Value w17982(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17982(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// keep 152626
Value w18001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_103085 = Value(object()); Value h4_103086 = Value(object()); Value now4_103087 = ({ const Value t253308 = global(NM(541), SITE(163332)); invoke(t253308, NM(577), SITE(163333), nullptr, uint32_t(0)); });
for (Walk t253309(({ const Value t253311 = global(NM(51), SITE(163334)); ({ const Value t253312[] = {get(self, NM(2831), SITE(163335))}; invoke(t253311, NM(52), SITE(163336), t253312, uint32_t(1)); }); })); t253309.next();) { const Value t253310 = listOf(t253309.now()); Value k_103088 = element(t253310, 0.0); Value l_103089 = element(t253310, 1.0);
if (truthy(({ const bool t253315 = !truthy(({ const Value t253313 = regex(TX(14251), ""); ({ const Value t253314[] = {k_103088}; invoke(t253313, NM(231), SITE(163337), t253314, uint32_t(1)); }); })); !t253315 ? Value(t253315) : lengthOf(l_103089, SITE(163338)); }))) {
(void)({ const Value t253320 = ({ const Value t253318 = ({ const Value t253316 = l_103089; ({ const Value t253317[] = {Value(function(w18002, "", 1, {}, 2))}; invoke(t253316, NM(16), SITE(163339), t253317, uint32_t(1)); }); }); ({ const Value t253319[] = {TX(231)}; invoke(t253318, NM(17), SITE(163340), t253319, uint32_t(1)); }); }); put(p_103085, k_103088, t253320); t253320; });
}
}
for (Walk t253321(({ const Value t253323 = global(NM(51), SITE(163341)); ({ const Value t253324[] = {get(self, NM(1976), SITE(163342))}; invoke(t253323, NM(52), SITE(163343), t253324, uint32_t(1)); }); })); t253321.next();) { const Value t253322 = listOf(t253321.now()); Value id_103091 = element(t253322, 0.0); Value t_103092 = element(t253322, 1.0);
if (({ double t253325 = (num(now4_103087) - num(t_103092)); (t253325 < G.AGAIN2_4901); })) {
(void)({ const Value t253326 = t_103092; put(h4_103086, id_103091, t253326); t253326; });
}
}
(void)({ const Value t253327 = G.store4_4778; ({ const Value t253328[] = {TX(14249), made(SHAPE(1547), {p_103085, h4_103086})}; invoke(t253327, NM(200), SITE(163344), t253328, uint32_t(2)); }); });
return undefined;
}
// room 154316
Value w18191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_103892 = get(self, NM(151), SITE(165408));
return (truthy(({ const Value t255847 = ({ const bool t255846 = !truthy(h4_103892); t255846 ? Value(t255846) : get(self, NM(1198), SITE(165409)); }); truthy(t255847) ? t255847 : get(self, NM(2206), SITE(165410)); })) ? Value(1.0) : ({ const Value t255845[] = {h4_103892}; call(G.stretch2_4799, undefined, t255845, uint32_t(1)); }));
}
// dry 154409
Value w18216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_103931 = get(self, NM(151), SITE(165523));
return ({ const Value t255984 = ({ const Value t255983 = get(self, NM(1198), SITE(165524)); truthy(t255983) ? t255983 : Value(!truthy(h4_103931)); }); truthy(t255984) ? t255984 : Value(!((((((less(get(h4_103931, NM(134), SITE(165525)), Value(0.02), 1) || less(get(h4_103931, NM(520), SITE(165526)), Value(0.13), 1)) || less(get(h4_103931, NM(1307), SITE(165527)), Value(0.02), 1)) || less(get(h4_103931, NM(2959), SITE(165528)), Value(0.02), 1)) || less(get(h4_103931, NM(1291), SITE(165529)), Value(0.02), 1)) || less(get(h4_103931, NM(1217), SITE(165530)), Value(0.1), 1)) || less(get(h4_103931, NM(302), SITE(165531)), Value((-4.0)), 0))); });
}
// step 155396
Value w18333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257523 = c[0]; needObject(t257523); Value v_104646 = get(t257523, NM(188), SITE(166907)); Value dt_104647 = get(t257523, NM(2481), SITE(166908)); Value dock_104648 = get(t257523, NM(1032), SITE(166909)); Value t257524 = get(t257523, NM(1943), SITE(166910)); if (t257524.undef()) t257524 = Value(0.0); Value gas_104649 = t257524; Value t257525 = get(t257523, NM(113), SITE(166911)); if (t257525.undef()) t257525 = Value(0.0); Value box10_104650 = t257525; Value t257526 = get(t257523, NM(38), SITE(166912)); if (t257526.undef()) t257526 = Value(1.0); Value gear_104651 = t257526; Value t257527 = get(t257523, NM(0), SITE(166913)); if (t257527.undef()) t257527 = Value(2000.0); Value rpm_104652 = t257527; Value t257528 = get(t257523, NM(1941), SITE(166914)); if (t257528.undef()) t257528 = Value(800.0); Value idle5_104653 = t257528; Value t257529 = get(t257523, NM(1922), SITE(166915)); if (t257529.undef()) t257529 = Value(6000.0); Value redline_104654 = t257529; Value t257530 = get(t257523, NM(2456), SITE(166916)); if (t257530.undef()) t257530 = Value(0.0); Value shifting_104655 = t257530; Value t257531 = get(t257523, NM(1750), SITE(166917)); if (t257531.undef()) t257531 = Value(false); Value stall3_104656 = t257531; Value t257532 = get(t257523, NM(2450), SITE(166918)); if (t257532.undef()) t257532 = Value(0.0); Value cruise_104657 = t257532; Value t257533 = get(t257523, NM(209), SITE(166919)); if (t257533.undef()) t257533 = Value(0.0); Value foot8_104658 = t257533; Value t257534 = get(t257523, NM(125), SITE(166920)); if (t257534.undef()) t257534 = Value(false); Value own9_104659 = t257534; Value t257535 = get(t257523, NM(1069), SITE(166921)); if (t257535.undef()) t257535 = null; Value lead_104660 = t257535; 
Value i_104661 = ({ Value t257537; t257537 = ({ const Value t257538 = get(dock_104648, NM(468), SITE(166922)); if (t257538.none()) goto L257536; get(t257538, NM(552), SITE(166923)); }); L257536: t257537; }); Value going2_104662 = ({ const Value t257539 = get(dock_104648, NM(391), SITE(166924)); truthy(t257539) ? t257539 : get(dock_104648, NM(458), SITE(166925)); });
if ((!truthy(going2_104662) || !truthy(i_104661))) {
{
Value v0_104672 = (truthy(({ const Value t257540 = get(self, NM(132), SITE(166927)); !truthy(t257540) ? t257540 : Value(!truthy(get(self, NM(3899), SITE(166928)))); })) ? get(self, NM(1675), SITE(166926)) : Value(0.0));
if (truthy(({ const Value t257542 = ({ const Value t257541 = get(self, NM(132), SITE(166929)); truthy(t257541) ? t257541 : get(self, NM(1799), SITE(166930)); }); truthy(t257542) ? t257542 : get(self, NM(3898), SITE(166931)); }))) {
(void)({ const Value t257543 = self; invoke(t257543, NM(199), SITE(166932), nullptr, uint32_t(0)); });
}
return (((less(v0_104672, Value(0.0), 1) && less(gas_104649, Value(0.05), 0)) && less(foot8_104658, Value(0.05), 0)) ? made(SHAPE(2475), {Value(0.0), Value(0.0), Value(false), listed({TX(4804)}), v0_104672}) : null);
}
}
if (!equal(get(self, NM(3898), SITE(166933)), i_104661)) {
{
(void)({ const Value t257544 = self; invoke(t257544, NM(199), SITE(166934), nullptr, uint32_t(0)); });
(void)({ const Value t257545 = i_104661; set(self, NM(3898), t257545, SITE(166935)); t257545; });
}
}
Value act5_104663 = Value(array());
if (less(dt_104647, Value(0.0), 1)) {
{
(void)({ const Value t257546 = self; const Value t257548 = get(t257546, NM(153), SITE(166936)); const Value t257549 = add(t257548, dt_104647); set(t257546, NM(153), t257549, SITE(166937)); t257549; });
(void)({ const Value t257550 = self; const Value t257552 = get(t257550, NM(1001), SITE(166938)); const Value t257553 = add(t257552, dt_104647); set(t257550, NM(1001), t257553, SITE(166939)); t257553; });
if (looseEqual(get(self, NM(1235), SITE(166940)), null)) {
{
(void)({ const Value t257554 = v_104646; set(self, NM(1235), t257554, SITE(166941)); t257554; });
(void)({ const double t257555 = 0.0; set(self, NM(1001), Value(t257555), SITE(166942)); t257555; });
}
} else {
if (less(get(self, NM(1001), SITE(166943)), Value(0.25), 1)) {
{
(void)({ const Value t257556 = self; const Value t257558 = get(t257556, NM(2507), SITE(166944)); const Value t257559 = add(t257558, Value((({ Value t257562 = ({ const Value t257560[] = {Value(({ double t257561 = (num(get(self, NM(1235), SITE(166945))) - num(v_104646)); (t257561 / num(get(self, NM(1001), SITE(166946)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp25_4951, undefined, t257560, uint32_t(3)); }); (num(t257562) - num(get(self, NM(2507), SITE(166947)))); }) * 0.6))); set(t257556, NM(2507), t257559, SITE(166948)); t257559; });
(void)({ const Value t257563 = v_104646; set(self, NM(1235), t257563, SITE(166949)); t257563; });
(void)({ const double t257564 = 0.0; set(self, NM(1001), Value(t257564), SITE(166950)); t257564; });
if (truthy(shifting_104655)) {
{
}
} else {
if (less(v_104646, Value(5.0), 0)) {
{
if (truthy(({ const Value t257568 = ({ const bool t257565 = (less(v_104646, Value(0.4), 1) && less(get(self, NM(127), SITE(166951)), Value(0.003), 1)); !t257565 ? Value(t257565) : get(self, NM(1452), SITE(166952)); }); !truthy(t257568) ? t257568 : Value(({ Value t257567 = get(self, NM(2507), SITE(166953)); less(t257567, Value((num(({ const Value t257566 = get(self, NM(2384), SITE(166954)); truthy(t257566) ? t257566 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t257570 = Jmin(0.6, ({ Value t257569 = get(self, NM(164), SITE(166955)); (num(t257569) * (less(get(self, NM(127), SITE(166956)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(164), Value(t257570), SITE(166957)); t257570; });
}
}
} else {
if ((less(get(self, NM(127), SITE(166958)), Value(0.008), 0) && less(get(self, NM(266), SITE(166959)), Value(0.02), 0))) {
{
(void)({ const Value t257571 = self; const Value t257573 = get(t257571, NM(3897), SITE(166960)); const Value t257574 = add(t257573, Value((({ Value t257576 = ({ const Value t257575[] = {get(self, NM(2507), SITE(166961)), Value(0.0), Value(9.0)}; call(G.clamp25_4951, undefined, t257575, uint32_t(3)); }); (num(t257576) - num(get(self, NM(3897), SITE(166962)))); }) * 0.5))); set(t257571, NM(3897), t257574, SITE(166963)); t257574; });
(void)({ const Value t257577 = v_104646; set(self, NM(3900), t257577, SITE(166964)); t257577; });
}
} else {
if ((less(get(self, NM(127), SITE(166965)), Value(0.015), 1) && ({ Value t257580 = get(self, NM(2507), SITE(166966)); less(t257580, add(({ const Value t257578 = self; ({ const Value t257579[] = {v_104646}; invoke(t257578, NM(522), SITE(166967), t257579, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t257581 = self; const Value t257583 = get(t257581, NM(164), SITE(166968)); const Value t257584 = add(t257583, Value((({ Value t257590 = ({ const Value t257585[] = {Value(({ Value t257589 = get(self, NM(127), SITE(166969)); (num(t257589) / ({ Value t257588 = get(self, NM(2507), SITE(166970)); (num(t257588) - num(({ const Value t257586 = self; ({ const Value t257587[] = {v_104646}; invoke(t257586, NM(522), SITE(166971), t257587, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp25_4951, undefined, t257585, uint32_t(3)); }); (num(t257590) - num(get(self, NM(164), SITE(166972)))); }) * 0.25))); set(t257581, NM(164), t257584, SITE(166973)); t257584; });
} else {
if (less(get(self, NM(127), SITE(166974)), Value(0.03), 1)) {
(void)({ const double t257595 = ({ double t257594 = (truthy(({ const Value t257593 = get(self, NM(1452), SITE(166976)); !truthy(t257593) ? t257593 : Value(({ Value t257592 = get(self, NM(2507), SITE(166977)); less(t257592, Value((num(({ const Value t257591 = get(self, NM(2384), SITE(166978)); truthy(t257591) ? t257591 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(164), SITE(166975))))); Jmin(t257594, (num(get(self, NM(164), SITE(166979))) * 1.15)); }); set(self, NM(164), Value(t257595), SITE(166980)); t257595; });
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
if (truthy(get(self, NM(1799), SITE(166981)))) {
return null;
}
Value left_104664 = ({ Value t257597 = get(get(dock_104648, NM(468), SITE(166982)), NM(12), SITE(166983)); add(t257597, ({ const Value t257596 = get(dock_104648, NM(1423), SITE(166984)); truthy(t257596) ? t257596 : Value(0.0); })); }); double gate3_104665 = (({ Value t257598 = get(get(dock_104648, NM(468), SITE(166985)), NM(12), SITE(166986)); (num(t257598) - num(get(G.STOP_813, NM(131), SITE(166987)))); }) + 6.0); Value inside12_104666 = ({ const Value t257599 = get(dock_104648, NM(458), SITE(166988)); truthy(t257599) ? t257599 : Value((gate3_104665 < 0.0)); });
if (less(v_104646, Value((-0.3)), 0)) {
return null;
}
double a2_104667 = ({ double t257600 = (num(v_104646) * num(v_104646)); (t257600 / (2.0 * Jmax(0.25, (num(left_104664) - 0.2)))); }); double a3_104668 = (truthy(({ const Value t257603 = lead_104660; !truthy(t257603) ? t257603 : Value(less(get(lead_104660, NM(188), SITE(166992)), v_104646, 0)); })) ? Jmin(3.5, ({ double t257602 = ({ double t257601 = Jpow((num(v_104646) - num(get(lead_104660, NM(188), SITE(166989)))), 2.0); (t257601 / (2.0 * Jmax(0.5, (num(get(lead_104660, NM(248), SITE(166990))) - 3.0)))); }); (t257602 + (less(get(lead_104660, NM(248), SITE(166991)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_104669 = Jmax(a2_104667, a3_104668); bool push_104670 = less(gas_104649, Value(0.05), 1);
if (truthy(({ const Value t257604 = inside12_104666; !truthy(t257604) ? t257604 : Value(!truthy(get(self, NM(3899), SITE(166993)))); }))) {
{
(void)({ const bool t257605 = true; set(self, NM(3899), Value(t257605), SITE(166994)); t257605; });
(void)({ const bool t257606 = less(gas_104649, Value(0.05), 1); set(self, NM(1482), Value(t257606), SITE(166995)); t257606; });
(void)({ const bool t257607 = less(foot8_104658, Value(0.05), 1); set(self, NM(2931), Value(t257607), SITE(166996)); t257607; });
}
}
if (less(foot8_104658, Value(0.05), 0)) {
(void)({ const bool t257608 = false; set(self, NM(2931), Value(t257608), SITE(166997)); t257608; });
}
if (less(gas_104649, Value(0.05), 0)) {
(void)({ const bool t257609 = false; set(self, NM(1482), Value(t257609), SITE(166998)); t257609; });
} else {
if (truthy(({ const Value t257611 = ({ const Value t257610 = inside12_104666; !truthy(t257610) ? t257610 : Value(!truthy(get(self, NM(1482), SITE(166999)))); }); !truthy(t257611) ? t257611 : Value(less(gas_104649, Value(0.25), 1)); }))) {
(void)({ const bool t257612 = true; set(self, NM(1799), Value(t257612), SITE(167000)); t257612; });
}
}
if (truthy(get(self, NM(1799), SITE(167001)))) {
{
(void)({ const bool t257613 = false; set(self, NM(132), Value(t257613), SITE(167002)); t257613; });
(void)({ const double t257614 = 0.0; set(self, NM(127), Value(t257614), SITE(167003)); t257614; });
return null;
}
}
if (!truthy(get(self, NM(132), SITE(167004)))) {
{
if ((truthy(inside12_104666) ? ((a2_104667 > (push_104670 ? G.MOST18_4950 : 9.5)) && (a3_104668 < G.EASY_4948)) : (push_104670 && (a3_104668 < G.EASY_4948)))) {
return null;
}
if (((need3_104669 < (truthy(({ const Value t257615 = inside12_104666; truthy(t257615) ? t257615 : Value((a3_104668 >= G.EASY_4948)); })) ? G.EASY_4948 : G.FIRM_4949)) || less(v_104646, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1416), SITE(167005))) && less(gas_104649, Value(0.05), 0)) && less(foot8_104658, Value(0.05), 0)) && !less(cruise_104657, Value(0.0), 1)) && less(v_104646, Value(6.0), 1)) && less(gear_104651, Value(0.0), 1))) {
{
(void)({ const bool t257616 = true; set(self, NM(1416), Value(t257616), SITE(167006)); t257616; });
return made(SHAPE(2476), {Value(0.0), Value(0.0), Value(false), listed({TX(2940)})});
}
}
return null;
}
}
(void)({ const bool t257617 = true; set(self, NM(132), Value(t257617), SITE(167007)); t257617; });
(void)({ const Value t257618 = cruise_104657; set(self, NM(1675), t257618, SITE(167008)); t257618; });
(void)({ const double t257619 = 0.0; set(self, NM(127), Value(t257619), SITE(167009)); t257619; });
(void)({ const Value t257620 = gas_104649; set(self, NM(266), t257620, SITE(167010)); t257620; });
(void)({ const Value t257621 = act5_104663; ({ const Value t257622[] = {TX(4966)}; invoke(t257621, NM(2), SITE(167011), t257622, uint32_t(1)); }); });
}
}
if ((!truthy(inside12_104666) && (push_104670 ? (a3_104668 < 1.0) : (need3_104669 < 1.0)))) {
{
(void)({ const bool t257624 = ({ const bool t257623 = false; set(self, NM(1416), Value(t257623), SITE(167012)); t257623; }); set(self, NM(132), Value(t257624), SITE(167013)); t257624; });
(void)({ const double t257625 = 0.0; set(self, NM(127), Value(t257625), SITE(167014)); t257625; });
return null;
}
}
if (truthy(({ const Value t257628 = ({ const Value t257627 = ({ const Value t257626 = own9_104659; !truthy(t257626) ? t257626 : inside12_104666; }); !truthy(t257627) ? t257627 : Value(!truthy(get(self, NM(2931), SITE(167015)))); }); !truthy(t257628) ? t257628 : Value(less(foot8_104658, Value(0.15), 1)); }))) {
(void)({ const bool t257629 = true; set(self, NM(1799), Value(t257629), SITE(167016)); t257629; });
}
if (truthy(get(self, NM(1799), SITE(167017)))) {
{
(void)({ const bool t257630 = false; set(self, NM(132), Value(t257630), SITE(167018)); t257630; });
(void)({ const double t257631 = 0.0; set(self, NM(127), Value(t257631), SITE(167019)); t257631; });
return null;
}
}
Value wait_104671 = ({ const Value t257635 = ({ const Value t257633 = lead_104660; !truthy(t257633) ? t257633 : Value(({ Value t257632 = get(lead_104660, NM(248), SITE(167020)); less(t257632, Value((4.0 + (num(v_104646) * 0.9))), 0); })); }); !truthy(t257635) ? t257635 : Value(({ Value t257634 = get(lead_104660, NM(188), SITE(167021)); less(t257634, add(v_104646, Value(1.0)), 0); })); });
if (truthy(({ const bool t257636 = less(v_104646, Value(0.12), 0); !t257636 ? Value(t257636) : lead_104660; }))) {
{
(void)({ const double t257637 = (less(get(lead_104660, NM(248), SITE(167022)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(127), Value(t257637), SITE(167023)); t257637; });
(void)({ const double t257639 = (less(get(lead_104660, NM(248), SITE(167025)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t257638 = get(self, NM(266), SITE(167024)); add(t257638, Value((num(dt_104647) * 0.35))); })))); set(self, NM(266), Value(t257639), SITE(167026)); t257639; });
}
} else {
if (less(v_104646, Value(0.12), 0)) {
{
(void)({ const double t257640 = 0.4; set(self, NM(127), Value(t257640), SITE(167027)); t257640; });
if (!truthy(get(self, NM(2905), SITE(167028)))) {
{
(void)({ const bool t257641 = true; set(self, NM(2905), Value(t257641), SITE(167029)); t257641; });
(void)({ const Value t257642 = act5_104663; ({ const Value t257643[] = {(truthy(({ const bool t257645 = equal(box10_104650, Value(2.0)); t257645 ? Value(t257645) : ({ const Value t257644 = box10_104650; !truthy(t257644) ? t257644 : stall3_104656; }); })) ? TX(14340) : TX(2)), TX(8557)}; invoke(t257642, NM(2), SITE(167030), t257643, uint32_t(2)); }); });
}
}
}
} else {
{
double want_104673 = ({ const double t257646 = (less(left_104664, Value(0.4), 0) ? 2.3 : (less(v_104646, Value(2.6), 0) ? Jmin(3.2, need3_104669) : (less(v_104646, Value(6.0), 0) ? Jmin(5.6, need3_104669) : need3_104669))); set(self, NM(2384), Value(t257646), SITE(167031)); t257646; });
Value b_104674 = ((want_104673 < 0.6) ? Value(0.0) : ({ const Value t257647[] = {Value(({ double t257650 = (want_104673 - (0.8 * num(({ const Value t257648 = self; ({ const Value t257649[] = {v_104646}; invoke(t257648, NM(522), SITE(167032), t257649, uint32_t(1)); }); })))); (t257650 * num(get(self, NM(164), SITE(167033)))); }))}; call(G.clamp25_4951, undefined, t257647, uint32_t(1)); })); double slow5_104675 = (num(dt_104647) * ((want_104673 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t257651 = self; const Value t257653 = get(t257651, NM(127), SITE(167034)); const Value t257654 = add(t257653, ({ const Value t257655[] = {Value((num(b_104674) - num(get(self, NM(127), SITE(167035))))), Value((-Jmax(slow5_104675, ((less(v_104646, Value(4.0), 0) && less(get(self, NM(2507), SITE(167036)), Value((want_104673 + 0.8)), 1)) ? (num(dt_104647) * 4.0) : 0.0)))), Value(slow5_104675)}; call(G.clamp25_4951, undefined, t257655, uint32_t(3)); })); set(t257651, NM(127), t257654, SITE(167037)); t257654; });
(void)({ const Value t257657 = ((std::fabs((num(b_104674) - num(get(self, NM(127), SITE(167039))))) < 0.04) ? add(({ const Value t257656 = get(self, NM(200), SITE(167038)); truthy(t257656) ? t257656 : Value(0.0); }), dt_104647) : Value(0.0)); set(self, NM(200), t257657, SITE(167040)); t257657; });
(void)({ const bool t257658 = less(get(self, NM(200), SITE(167041)), Value(0.3), 1); set(self, NM(1452), Value(t257658), SITE(167042)); t257658; });
double more8_104676 = ((num(get(self, NM(2507), SITE(167043))) - want_104673) - 0.2);
if (truthy(wait_104671)) {
(void)({ const double t257660 = Jmax(0.0, ({ Value t257659 = get(self, NM(266), SITE(167044)); (num(t257659) - (num(dt_104647) * 2.5)); })); set(self, NM(266), Value(t257660), SITE(167045)); t257660; });
} else {
if (truthy(({ const Value t257662 = ({ const Value t257661 = inside12_104666; !truthy(t257661) ? t257661 : Value(less(left_104664, Value(30.0), 1)); }); !truthy(t257662) ? t257662 : Value(less(v_104646, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_104664) - 14.0))))), 0)); }))) {
(void)({ const Value t257665 = ({ const Value t257663[] = {({ Value t257664 = get(self, NM(266), SITE(167046)); add(t257664, Value((num(dt_104647) * (less(get(self, NM(2507), SITE(167047)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp25_4951, undefined, t257663, uint32_t(3)); }); set(self, NM(266), t257665, SITE(167048)); t257665; });
} else {
if ((less(v_104646, Value(2.2), 0) && less(left_104664, Value(2.5), 1))) {
(void)({ const Value t257668 = ({ const Value t257666[] = {({ Value t257667 = get(self, NM(266), SITE(167049)); add(t257667, Value((num(dt_104647) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp25_4951, undefined, t257666, uint32_t(3)); }); set(self, NM(266), t257668, SITE(167050)); t257668; });
} else {
if ((less(left_104664, Value(4.0), 0) || less(get(self, NM(127), SITE(167051)), Value(0.03), 1))) {
(void)({ const double t257670 = Jmax(0.0, ({ Value t257669 = get(self, NM(266), SITE(167052)); (num(t257669) - (num(dt_104647) * 2.5)); })); set(self, NM(266), Value(t257670), SITE(167053)); t257670; });
} else {
if (!truthy(shifting_104655)) {
(void)({ const Value t257674 = ({ const Value t257671[] = {({ Value t257673 = get(self, NM(266), SITE(167054)); add(t257673, Value((num(dt_104647) * num(({ const Value t257672[] = {Value((more8_104676 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp25_4951, undefined, t257672, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp25_4951, undefined, t257671, uint32_t(3)); }); set(self, NM(266), t257674, SITE(167055)); t257674; });
}
}
}
}
}
if (truthy(({ const Value t257679 = ({ const Value t257677 = ({ const Value t257676 = ({ const Value t257675 = box10_104650; !truthy(t257675) ? t257675 : Value(less(gear_104651, Value(1.0), 1)); }); !truthy(t257676) ? t257676 : Value(!truthy(shifting_104655)); }); !truthy(t257677) ? t257677 : Value(less(get(self, NM(153), SITE(167056)), Value(0.45), 1)); }); !truthy(t257679) ? t257679 : Value(less(rpm_104652, Value(({ double t257678 = (num(idle5_104653) * 1.7); Jmax(t257678, (num(redline_104654) * 0.24)); })), 0)); }))) {
{
(void)({ const double t257680 = 0.0; set(self, NM(153), Value(t257680), SITE(167057)); t257680; });
(void)({ const Value t257681 = act5_104663; ({ const Value t257682[] = {TX(2797)}; invoke(t257681, NM(2), SITE(167058), t257682, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t257686 = ({ const Value t257685 = ({ const bool t257684 = equal(box10_104650, Value(2.0)); t257684 ? Value(t257684) : ({ const Value t257683 = box10_104650; !truthy(t257683) ? t257683 : stall3_104656; }); }); !truthy(t257685) ? t257685 : Value(less(v_104646, Value(3.0), 0)); }); !truthy(t257686) ? t257686 : Value(less(gear_104651, Value(0.0), 1)); }))) {
(void)({ const Value t257687 = act5_104663; ({ const Value t257688[] = {TX(14340)}; invoke(t257687, NM(2), SITE(167059), t257688, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2476), {get(self, NM(127), SITE(167060)), ((less(v_104646, Value(0.12), 0) && !truthy(lead_104660)) ? Value(0.0) : get(self, NM(266), SITE(167061))), Value(true), ({ const Value t257689 = act5_104663; ({ const Value t257690[] = {global(NM(531), SITE(167062))}; invoke(t257689, NM(53), SITE(167063), t257690, uint32_t(1)); }); })});
}
// function 155810
Value w18360(const Call& c) { (void)c;     Value a2_104798 = c[0]; Value b_104799 = c[1]; 
return Value(({ Value t258072 = get(a2_104798, NM(78), SITE(167431)); (num(t258072) - num(get(b_104799, NM(78), SITE(167432)))); }));
}
// save 155885
Value w18366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_104814 = c[0]; 
if (truthy(get(self, NM(476), SITE(167530)))) {
return undefined;
}
Value t_104815 = ({ const Value t258165 = global(NM(576), SITE(167531)); invoke(t258165, NM(577), SITE(167532), nullptr, uint32_t(0)); });
if ((!truthy(now4_104814) && ((num(t_104815) - num(({ const Value t258166 = get(self, NM(3683), SITE(167533)); truthy(t258166) ? t258166 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t258167 = t_104815; set(self, NM(3683), t258167, SITE(167534)); t258167; });
(void)({ const Value t258171 = made(SHAPE(2481), {(truthy(get(self, NM(150), SITE(167538))) ? get(self, NM(137), SITE(167535)) : get(get(self, NM(673), SITE(167536)), NM(137), SITE(167537))), Value(Jround(num(get(self, NM(1819), SITE(167539))))), Value(Jround(num(get(self, NM(2643), SITE(167540))))), (truthy(({ const Value t258170 = get(self, NM(150), SITE(167546)); truthy(t258170) ? t258170 : Value(looseEqual(get(get(self, NM(673), SITE(167547)), NM(78), SITE(167548)), null)); })) ? ({ const Value t258169 = get(({ Value t258168 = G.LANDS2_3465; element(t258168, get(get(self, NM(200), SITE(167541)), NM(79), SITE(167542))); }), NM(16), SITE(167543)); truthy(t258169) ? t258169 : Value(1.0); }) : get(get(self, NM(673), SITE(167544)), NM(16), SITE(167545)))}); set(self, NM(673), t258171, SITE(167549)); t258171; });
(void)({ const Value t258173 = ({ Obj* t258172 = object(2); copyInto(t258172, (truthy(get(get(self, NM(1416), SITE(167552)), NM(137), SITE(167553))) ? made(SHAPE(2482), {get(self, NM(1416), SITE(167550))}) : get(self, NM(1416), SITE(167551)))); { const Name k_ = nameOf(get(self, NM(50), SITE(167554))); t258172->put(k_, get(self, NM(673), SITE(167555))); } Value{t258172}; }); set(self, NM(1416), t258173, SITE(167556)); t258173; });
(void)({ const Value t258174 = get(get(self, NM(3636), SITE(167557)), NM(1555), SITE(167558)); ({ const Value t258175[] = {TX(14342), get(self, NM(1416), SITE(167559))}; invoke(t258174, NM(200), SITE(167560), t258175, uint32_t(2)); }); });
if (truthy(({ const Value t258176 = get(self, NM(2315), SITE(167561)); !truthy(t258176) ? t258176 : Value(!looseEqual(get(self, NM(133), SITE(167562)), null)); }))) {
(void)({ const Value t258177 = get(get(self, NM(3636), SITE(167563)), NM(1555), SITE(167564)); ({ const Value t258178[] = {TX(14348), made(SHAPE(2483), {({ const Value t258179 = global(NM(541), SITE(167565)); invoke(t258179, NM(577), SITE(167566), nullptr, uint32_t(0)); }), get(self, NM(293), SITE(167567)), Value((Jround((Jmod(num(get(self, NM(133), SITE(167568))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(200), SITE(167569)), NM(437), SITE(167570)), get(get(self, NM(2315), SITE(167571)), NM(577), SITE(167572))})}; invoke(t258177, NM(200), SITE(167573), t258178, uint32_t(2)); }); });
}
return undefined;
}
// slope 155960
Value w18374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_104825 = c[0]; 
Value q2_104826 = get(self, NM(915), SITE(167729)); double dt_104827 = (truthy(q2_104826) ? ({ Value t258278 = get(self, NM(154), SITE(167730)); (num(t258278) - num(get(q2_104826, NM(153), SITE(167731)))); }) : 9.0);
if ((((!truthy(q2_104826) || (dt_104827 < 0.0)) || (dt_104827 > 2.0)) || (std::fabs((num(g_104825) - num(get(q2_104826, NM(266), SITE(167732))))) > 6.0))) {
return get(({ const Value t258279 = made(SHAPE(2490), {g_104825, get(self, NM(154), SITE(167733)), g_104825, get(self, NM(154), SITE(167734))}); set(self, NM(915), t258279, SITE(167735)); t258279; }), NM(355), SITE(167736));
}
(void)({ const Value t258280 = q2_104826; const Value t258282 = get(t258280, NM(266), SITE(167737)); const Value t258283 = add(t258282, Value(((num(g_104825) - num(get(q2_104826, NM(266), SITE(167738)))) * (1.0 - std::exp(((-dt_104827) / 0.5)))))); set(t258280, NM(266), t258283, SITE(167739)); t258283; });
(void)({ const Value t258284 = get(self, NM(154), SITE(167740)); set(q2_104826, NM(153), t258284, SITE(167741)); t258284; });
if ((({ Value t258285 = get(self, NM(154), SITE(167742)); (num(t258285) - num(get(q2_104826, NM(54), SITE(167743)))); }) > 0.5)) {
{
(void)({ const Value t258286 = get(self, NM(154), SITE(167744)); set(q2_104826, NM(54), t258286, SITE(167745)); t258286; });
if ((std::fabs(({ Value t258287 = get(q2_104826, NM(266), SITE(167746)); (num(t258287) - num(get(q2_104826, NM(355), SITE(167747)))); })) > 0.07)) {
(void)({ const Value t258288 = get(q2_104826, NM(266), SITE(167748)); set(q2_104826, NM(355), t258288, SITE(167749)); t258288; });
}
}
}
return get(q2_104826, NM(355), SITE(167750));
}
// out 156094
Value w18394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t258393 = ({ Value t258391; t258391 = ({ const Value t258392 = get(self, NM(1015), SITE(167878)); if (t258392.none()) goto L258390; get(t258392, NM(1799), SITE(167879)); }); L258390: t258391; }); truthy(t258393) ? t258393 : null; });
}
// function 156792
Value w18469(const Call& c) { (void)c;   const Value x_105038 = c.fn->held_()[0];  Value s2_105247 = c[0]; Value q3_105248 = c[1]; 
return add(add(s2_105247, f18465(q3_105248, x_105038)), Value(7.0));
}
// crooked 157038
double f18494(Value v_105322) { Globals& G = *now_; 
return ({ double t260028 = (-G.SLANT_4981); Jmax(t260028, Jmin(G.SLANT_4981, num(v_105322))); });
}
// function 157510
Value w18549(const Call& c) { (void)c;     Value q2_105535 = c[0]; 
return Value(equal(element(q2_105535, 0.0), TX(2596)));
}
// ask 158896
Value w18641(const Call& c) { (void)c;     Value x_105866 = c[0]; 
return listed({TX(14620), listed({listed({TX(4007), TX(14621), TX(14622), (less(get(get(x_105866, NM(78), SITE(171063)), NM(1966), SITE(171064)), Value(2.0), 0) ? TX(3272) : TX(2))}), listed({TX(4807), TX(14623), TX(14624)})})});
}
// then 159186
Value w18729(const Call& c) { (void)c;     Value x_105947 = c[0]; Value k_105948 = c[1]; 
return (equal(k_105948, TX(2528)) ? listed({listed({TX(2), TX(15004)})}) : (equal(k_105948, TX(2526)) ? listed({listed({TX(2), TX(15005)})}) : (equal(k_105948, TX(3237)) ? listed({listed({TX(2), TX(15006)})}) : listed({listed({TX(2), TX(15007)})}))));
}
// only 159216
Value w18740(const Call& c) { Globals& G = *now_; (void)c;     Value x_105958 = c[0]; 
return ({ const Value t261465 = ({ const Value t261464[] = {x_105958}; call(G.know_5037, undefined, t261464, uint32_t(1)); }); !truthy(t261465) ? t261465 : Value(equal(get(get(x_105958, NM(248), SITE(171150)), NM(3993), SITE(171151)), TX(2526))); });
}
// with 159422
Value w18804(const Call& c) { (void)c;      
return made(SHAPE(2531), {TX(15251)});
}
// function 159744
Value w18907(const Call& c) { (void)c;     Value x_106119 = c[0]; 
return ({ const Value t261603 = ({ Value t261601; t261601 = ({ const Value t261602 = get(x_106119, NM(202), SITE(171422)); if (t261602.none()) goto L261600; get(t261602, NM(2080), SITE(171423)); }); L261600: t261601; }); !truthy(t261603) ? t261603 : Value(less(get(x_106119, NM(146), SITE(171424)), Value(13.0), 1)); });
}
// function 160357
Value w19001(const Call& c) { (void)c;   const Value ground5_106307 = c.fn->held_()[0];  Value q2_106313 = c[0]; 
return Value(equal(({ const Value t261912 = get(q2_106313, NM(266), SITE(171610)); truthy(t261912) ? t261912 : TX(2); }), ground5_106307));
}
// jobsNow 160529
Value w19051(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106398 = c[0]; 
Value j_106399 = (truthy(({ const Value t262090[] = {s2_106398, Value(Jmin(0.75, ({ double t262092 = (0.36 + (num(get(s2_106398, NM(65), SITE(171722))) / 400.0)); (t262092 + (0.03 * num(({ const Value t262091 = get(s2_106398, NM(2154), SITE(171723)); truthy(t262091) ? t262091 : Value(0.0); })))); })))}; call(G.hit_5066, undefined, t262090, uint32_t(2)); })) ? f5361(s2_106398, undefined) : null);
return (truthy(j_106399) ? listed({j_106399}) : Value(array()));
}
// text 160919
Value w19138(const Call& c) { (void)c;      
return TX(15631);
}
// ok 160921
Value w19142(const Call& c) { (void)c;     Value s2_106488 = c[0]; 
return ({ const Value t262236 = get(s2_106488, NM(1431), SITE(171857)); ({ const Value t262237[] = {Value(function(w19143, "", 1, {s2_106488}, 2))}; invoke(t262236, NM(56), SITE(171858), t262237, uint32_t(1)); }); });
}
// title 160924
Value w19160(const Call& c) { (void)c;      
return TX(15644);
}
// bottle 161368
Value w19220(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106661 = c[0]; Value id_106662 = c[1]; 
(void)({ const Value t262837[] = {s2_106661}; call(G.free2_5247, undefined, t262837, uint32_t(1)); });
Value c2_106663 = ({ const Value t262838[] = {s2_106661, id_106662}; call(G.own8_5174, undefined, t262838, uint32_t(2)); });
(void)({ const Value t262839[] = {({ const Value t262843 = ({ Value t262841; t262841 = get(({ const Value t262842 = c2_106663; if (t262842.none()) goto L262840; get(t262842, NM(715), SITE(172303)); }), NM(2129), SITE(172304)); L262840: t262841; }); !truthy(t262843) ? t262843 : Value(less(get(c2_106663, NM(832), SITE(172305)), Value(5.0), 0)); }), TX(15728)}; call(G.need2_5246, undefined, t262839, uint32_t(2)); });
(void)({ const Value t262844[] = {s2_106661, Value(90.0)}; call(G.cash_5249, undefined, t262844, uint32_t(2)); });
(void)f5338(s2_106661, Value((-90.0)), TX(2991));
(void)({ const double t262845 = 5.0; set(c2_106663, NM(832), Value(t262845), SITE(172306)); t262845; });
return undefined;
}
// on 161822
Value w19265(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106792 = c[0]; 
(void)({ const Value t263464[] = {({ const Value t263465 = get(s2_106792, NM(2072), SITE(172790)); truthy(t263465) ? t263465 : get(s2_106792, NM(511), SITE(172791)); }), TX(15855)}; call(G.need2_5246, undefined, t263464, uint32_t(2)); });
if (truthy(({ const Value t263466 = get(s2_106792, NM(511), SITE(172792)); !truthy(t263466) ? t263466 : Value(!truthy(get(s2_106792, NM(2072), SITE(172793)))); }))) {
{
(void)({ const Value t263467[] = {Value(false), TX(15856)}; call(G.need2_5246, undefined, t263467, uint32_t(2)); });
}
}
(void)({ const Value t263468 = null; set(s2_106792, NM(2072), t263468, SITE(172794)); t263468; });
return undefined;
}
// winter 161829
Value w19266(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106793 = c[0]; Value k_106794 = c[1]; 
(void)({ const Value t263469[] = {({ const Value t263470 = get(s2_106793, NM(511), SITE(172795)); !truthy(t263470) ? t263470 : Value(!truthy(get(s2_106793, NM(2072), SITE(172796)))); }), TX(15857)}; call(G.need2_5246, undefined, t263469, uint32_t(2)); });
(void)f5517(s2_106793, k_106794);
return undefined;
}
// function 162003
Value w19306(const Call& c) { Globals& G = *now_; (void)c;     const Value t263605 = listOf(c[0]); Value k_106863 = element(t263605, 0.0); Value v_106864 = element(t263605, 1.0); 
return glue({k_106863, TX(231), ({ const Value t263606[] = {v_106864}; call(G.money_5059, undefined, t263606, uint32_t(1)); })});
}
// base9 162983
Value w19349(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106959 = c[0]; 
return ({ Arr* t263782 = array(3); t263782->push(listed({TX(3723), ({ const Value t263783[] = {get(s2_106959, NM(1966), SITE(173100))}; call(G.money_5059, undefined, t263783, uint32_t(1)); })})); t263782->push(listed({TX(2922), Value(toStr(get(s2_106959, NM(2036), SITE(173101))))})); spread(t263782, (truthy(get(s2_106959, NM(2038), SITE(173104))) ? listed({listed({TX(15929), ({ const Value t263784[] = {get(get(s2_106959, NM(2038), SITE(173102)), NM(12), SITE(173103))}; call(G.money_5059, undefined, t263784, uint32_t(1)); })})}) : Value(array()))); Value{t263782}; });
}
// function 163142
Value w19452(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107153 = c.fn->held_()[0];  const Value t264867 = c[0]; needObject(t264867); Value q2_107161 = get(t264867, NM(726), SITE(174197)); Value m3_107162 = get(t264867, NM(265), SITE(174198)); Value n3_107163 = c[1]; 
return ({ const Value t264868[] = {glue({get(q2_107161, NM(293), SITE(174199)), TX(2837), get(q2_107161, NM(65), SITE(174200))}), listed({TX(3691), get(q2_107161, NM(214), SITE(174201))}), made(SHAPE(2619), {({ const Value t264869[] = {q2_107161, s2_107153}; call(G.shortly_5307, undefined, t264869, uint32_t(2)); }), ({ const Value t264870 = get(m3_107162, NM(2174), SITE(174202)); !t264870.none() ? t264870 : Value(0.0); }), (truthy(({ const Value t264873 = get(m3_107162, NM(706), SITE(174204)); !truthy(t264873) ? t264873 : Value(!truthy(({ const Value t264871 = regex(TX(3727), ""); ({ const Value t264872[] = {get(m3_107162, NM(706), SITE(174205))}; invoke(t264871, NM(231), SITE(174206), t264872, uint32_t(1)); }); }))); })) ? get(m3_107162, NM(706), SITE(174203)) : TX(2)), Value(!truthy(n3_107163))})}; call(G.go_5317, undefined, t264868, uint32_t(3)); });
}
// place 163271
Value w19517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_107280 = c[0]; 
Value t_107281 = ({ const Value t265227 = get(self, NM(3636), SITE(174594)); invoke(t265227, NM(3629), SITE(174595), nullptr, uint32_t(0)); }); Value v_107282 = ({ Value t265229; t265229 = ({ const Value t265230 = get(self, NM(3636), SITE(174596)); const Value t265231 = get(t265230, NM(3628), SITE(174597)); if (t265231.none()) goto L265228; call(t265231, t265230, nullptr, uint32_t(0)); }); L265228: t265229; }); Value k_107283 = get(self, NM(1416), SITE(174598));
if (!truthy(v_107282)) {
return undefined;
}
(void)({ const Value t265232 = t_107281; invoke(t265232, NM(399), SITE(174599), nullptr, uint32_t(0)); });
(void)({ const bool t265233 = true; set(k_107283, NM(347), Value(t265233), SITE(174600)); t265233; });
(void)({ const Value t265234 = v_107282; ({ const Value t265235[] = {({ const Value t265239 = ({ Value t265237; t265237 = ({ const Value t265238 = get(run9_107280, NM(1071), SITE(174601)); if (t265238.none()) goto L265236; get(t265238, NM(1810), SITE(174602)); }); L265236: t265237; }); truthy(t265239) ? t265239 : null; })}; invoke(t265234, NM(1810), SITE(174603), t265235, uint32_t(1)); }); });
(void)({ const bool t265240 = !!truthy(get(run9_107280, NM(2206), SITE(174604))); set(v_107282, NM(2206), Value(t265240), SITE(174605)); t265240; });
(void)({ const Value t265242 = ({ const Value t265241 = get(run9_107280, NM(696), SITE(174606)); truthy(t265241) ? t265241 : TX(2); }); set(v_107282, NM(696), t265242, SITE(174607)); t265242; });
(void)({ const Value t265243 = t_107281; ({ const Value t265244[] = {({ Obj* t265245 = object(3); copyInto(t265245, get(run9_107280, NM(347), SITE(174608))); t265245->put(NM(4), Value(3.0)); t265245->put(NM(79), ({ const Value t265246 = self; ({ const Value t265247[] = {({ Value t265249; t265249 = ({ const Value t265250 = get(run9_107280, NM(1071), SITE(174609)); if (t265250.none()) goto L265248; get(t265250, NM(79), SITE(174610)); }); L265248: t265249; })}; invoke(t265246, NM(534), SITE(174611), t265247, uint32_t(1)); }); })); Value{t265245}; })}; invoke(t265243, NM(2903), SITE(174612), t265244, uint32_t(1)); }); });
if (!truthy(({ Value t265252; t265252 = ({ const Value t265253 = get(run9_107280, NM(347), SITE(174613)); if (t265253.none()) goto L265251; get(t265253, NM(4), SITE(174614)); }); L265251: t265252; }))) {
return undefined;
}
Value warm16_107284 = get(({ const Value t265254 = get(t_107281, NM(150), SITE(174615)); ({ const Value t265255[] = {get(t_107281, NM(1819), SITE(174616)), Value(14.0)}; invoke(t265254, NM(54), SITE(174617), t265255, uint32_t(2)); }); }), NM(135), SITE(174618)); Value w_107285 = ((equal(get(get(run9_107280, NM(347), SITE(174621)), NM(4), SITE(174622)), TX(3296)) && !less(warm16_107284, Value(16.0), 1)) ? TX(3292) : get(get(run9_107280, NM(347), SITE(174619)), NM(4), SITE(174620))); Value n3_107286 = ({ const Value t265256 = G.WEATHERS_1696; ({ const Value t265257[] = {w_107285}; invoke(t265256, NM(383), SITE(174623), t265257, uint32_t(1)); }); });
if (less(n3_107286, Value(0.0), 3)) {
{
(void)({ const Value t265258 = t_107281; ({ const Value t265259[] = {TX(14346), n3_107286}; invoke(t265258, NM(477), SITE(174624), t265259, uint32_t(2)); }); });
(void)({ const Value t265260 = get(t_107281, NM(2315), SITE(174625)); ({ const Value t265261[] = {n3_107286, Value(true)}; invoke(t265260, NM(477), SITE(174626), t265261, uint32_t(2)); }); });
}
}
return undefined;
}
// sum5 163392
bool f19534(Value k_107339, bool yes_107340, double need3_107341, Value n3_107329, double q2_107330) { 
if (yes_107340) {
(void)({ const Value t265485 = add(({ const Value t265484 = element(n3_107329, k_107339); truthy(t265484) ? t265484 : Value(0.0); }), Value(q2_107330)); put(n3_107329, k_107339, t265485); t265485; });
}
return less(element(n3_107329, k_107339), Value(need3_107341), 3);
}
// row7 163527
Value f19556(Value n3_107417, Value a2_107418, Value b_107419, Value th2_107410) { 
return glue({TX(2773), n3_107417, TX(2774), a2_107418, TX(16410), (truthy(th2_107410) ? glue({TX(16411), b_107419, TX(16410)}) : TX(2)), TX(16406)});
}
// function 164181
Value w19610(const Call& c) { (void)c;   const double e_107496 = num(c.fn->held_()[0]); const double u_107495 = num(c.fn->held_()[1]); const double q2_107494 = num(c.fn->held_()[2]); Box* n3_107493 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_107490 = c.fn->held_()[4];  Value p2_107497 = c[0]; 
return ({ const Value t265869 = p2_107497; ({ const Value t265870[] = {Value((0.04 + e_107496)), Value((0.02 + ((0.24 * u_107495) * (0.4 + (0.6 * q2_107494))))), Value((0.006 + (0.012 * Jmod((num(n3_107493->v) * 0.23), 1.0)))), get(get(c2_107490, NM(78), SITE(175408)), NM(511), SITE(175409)), Value(0.0)}; invoke(t265869, NM(143), SITE(175410), t265870, uint32_t(5)); }); });
}
// function 164191
Value w19613(const Call& c) { Globals& G = *now_; (void)c;   const double L3_107501 = num(c.fn->held_()[0]); const Value c2_107499 = c.fn->held_()[1];  Value p2_107505 = c[0]; 
(void)({ const Value t265885 = p2_107505; ({ const Value t265886[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_107501))})}), TX(3783), Value(0.014)}; invoke(t265885, NM(204), SITE(175433), t265886, uint32_t(3)); }); });
(void)({ const Value t265887 = p2_107505; ({ const Value t265888[] = {Value(0.0), Value(((-L3_107501) - 0.12)), G.lamp3_1824}; invoke(t265887, NM(458), SITE(175434), t265888, uint32_t(3)); }); });
if (!equal(get(get(c2_107499, NM(78), SITE(175435)), NM(1584), SITE(175436)), Value(false))) {
(void)({ const Value t265889 = p2_107505; ({ const Value t265890[] = {Value(0.0), Value(((-L3_107501) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t265889, NM(240), SITE(175437), t265890, uint32_t(5)); }); });
}
return undefined;
}
// page4 164300
Value w19632(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W9_107549 = c.fn->held_()[0]; const Value H6_107550 = c.fn->held_()[1]; const Value M7_107546 = c.fn->held_()[2];  Value n3_107554 = c[0]; 
Value c2_107555 = ({ const Value t266055 = ({ const Value t266058 = self; Value t266057 = get(t266058, NM(4048), SITE(175618)); if (!truthy(t266057)) { t266057 = Value(array()); set(t266058, NM(4048), t266057, SITE(175619)); } t266057; }); const Value t266056 = n3_107554; Value t266054 = element(t266055, t266056); if (!truthy(t266054)) { t266054 = ({ const Value t266061 = ({ const Value t266059 = global(NM(5), SITE(175620)); ({ const Value t266060[] = {TX(19)}; invoke(t266059, NM(41), SITE(175621), t266060, uint32_t(1)); }); }); ({ const Value t266062[] = {TX(20)}; invoke(t266061, NM(43), SITE(175622), t266062, uint32_t(1)); }); }); put(t266055, t266056, t266054); } t266054; });
if ((!equal(get(get(c2_107555, NM(1535), SITE(175623)), NM(29), SITE(175624)), W9_107549) || !equal(get(get(c2_107555, NM(1535), SITE(175625)), NM(42), SITE(175626)), H6_107550))) {
{
(void)({ const Value t266063 = W9_107549; set(get(c2_107555, NM(1535), SITE(175627)), NM(29), t266063, SITE(175628)); t266063; });
(void)({ const Value t266064 = H6_107550; set(get(c2_107555, NM(1535), SITE(175629)), NM(42), t266064, SITE(175630)); t266064; });
}
}
(void)({ const Value t266065 = c2_107555; ({ const Value t266066[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t266065, NM(568), SITE(175631), t266066, uint32_t(6)); }); });
(void)({ const Value t266067 = TX(110); set(c2_107555, NM(238), t266067, SITE(175632)); t266067; });
(void)({ const double t266068 = 1.0; set(c2_107555, NM(30), Value(t266068), SITE(175633)); t266068; });
(void)({ const Value t266069 = c2_107555; ({ const Value t266070[] = {Value(0.0), Value(0.0), W9_107549, H6_107550}; invoke(t266069, NM(1835), SITE(175634), t266070, uint32_t(4)); }); });
(void)({ const Value t266071 = c2_107555; ({ const Value t266072[] = {M7_107546}; invoke(t266071, NM(568), SITE(175635), t266072, uint32_t(1)); }); });
return c2_107555;
}
// line9 164437
Value f19645(Value P15_107628, Value u2_107629, Value dk_107621, Value x_107610) { Globals& G = *now_; 
if (less(u2_107629, Value(0.0), 2)) {
return undefined;
}
for (Walk t266258(listed({listed({({ const Value t266260 = dk_107621; truthy(t266260) ? t266260 : TX(517); }), Value(6.4)}), listed({({ const Value t266261 = dk_107621; truthy(t266261) ? t266261 : TX(16449); }), Value(4.0)})})); t266258.next();) { const Value t266259 = listOf(t266258.now()); Value c2_107630 = element(t266259, 0.0); Value w_107631 = element(t266259, 1.0);
{
(void)({ const Value t266262 = c2_107630; set(x_107610, NM(179), t266262, SITE(175768)); t266262; });
(void)({ const Value t266263 = w_107631; set(x_107610, NM(183), t266263, SITE(175769)); t266263; });
(void)({ const Value t266264 = x_107610; invoke(t266264, NM(180), SITE(175770), nullptr, uint32_t(0)); });
(void)({ const Value t266265 = x_107610; ({ Arr* t266266 = array(1); spread(t266266, element(P15_107628, 0.0)); const Value t266266r = invoke(t266265, NM(187), SITE(175771), t266266->a, uint32_t(t266266->n)); keep(t266266); t266266r; }); });
(void)({ const Value t266267 = x_107610; ({ const Value t266268[] = {({ const Value t266269[] = {element(element(P15_107628, 0.0), 0.0), element(element(P15_107628, 1.0), 0.0), u2_107629}; call(G.mix18_5358, undefined, t266269, uint32_t(3)); }), ({ const Value t266270[] = {element(element(P15_107628, 0.0), 1.0), element(element(P15_107628, 1.0), 1.0), u2_107629}; call(G.mix18_5358, undefined, t266270, uint32_t(3)); })}; invoke(t266267, NM(186), SITE(175772), t266268, uint32_t(2)); }); });
(void)({ const Value t266271 = x_107610; invoke(t266271, NM(184), SITE(175773), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 164656
Value w19664(const Call& c) { (void)c;     Value c2_107677 = c[0]; 
return ({ const Value t266372 = c2_107677; ({ const Value t266373[] = {TX(3975), Value(function(w19665, "", 1, {c2_107677}, 2))}; invoke(t266372, NM(2286), SITE(175894), t266373, uint32_t(2)); }); });
}
// HALF 166024
Value w19899(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_5502);
}
// function 167548
Value w20115(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167560
Value w20120(const Call& c) { (void)c;   Box* s2_108649 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_108649->v = Value(Jmod((num(s2_108649->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// key 167842
Value w20147(const Call& c) { (void)c;     Value s2_108727 = c[0]; 
return ({ const Value t269262 = listed({TX(4523), Value(Jround(num(get(s2_108727, NM(133), SITE(177949)))))}); invoke(t269262, NM(17), SITE(177950), nullptr, uint32_t(0)); });
}
// tyre2 168005
Value f20176(double x_108823, Value y_108824, double l_108825, Value p_108819) { Globals& G = *now_; if (missing(l_108825)) l_108825 = 1.0; 
(void)({ const Value t269538 = p_108819; ({ const Value t269539[] = {Value((x_108823 - (l_108825 / 2.0))), y_108824, Value(l_108825), Value(0.3), TX(1796), G.INK14_5542, Value(0.05)}; invoke(t269538, NM(158), SITE(178137), t269539, uint32_t(7)); }); });
{ double a2_108826 = (((-l_108825) / 2.0) + 0.06);
for (; (a2_108826 < ((l_108825 / 2.0) - 0.04)); (void)(a2_108826 = (a2_108826 + 0.09))) {
(void)({ const Value t269541 = p_108819; ({ const Value t269542[] = {listed({listed({Value((x_108823 + a2_108826)), add(y_108824, Value(0.03))}), listed({Value((x_108823 + a2_108826)), add(y_108824, Value(0.27))})}), TX(16853), Value(0.02)}; invoke(t269541, NM(204), SITE(178138), t269542, uint32_t(3)); }); });
} }
return undefined;
}
// play 168084
Value w20196(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108886 = c.fn->held_()[0];  Value c2_108887 = c[0]; 
const Value t269654 = c2_108887; needObject(t269654); Value P15_108888 = get(t269654, NM(794), SITE(178189)); Value G17_108889 = get(t269654, NM(452), SITE(178190)); Value v_108890 = ({ const Value t269655[] = {d_108886}; call(G.kin3_5547, undefined, t269655, uint32_t(1)); }); Value who3_108891 = (truthy(v_108890) ? TX(2867) : TX(2848)); double a2_108892 = ({ Value t269656 = add(get(P15_108888, NM(158), SITE(178191)), Value(0.35)); Jmin(num(t269656), (num(get(P15_108888, NM(327), SITE(178192))) - 2.0)); }); Value y_108893 = ({ const Value t269657[] = {TX(2952), Value((a2_108892 + 0.9))}; construct(G.Way2_5384, t269657, uint32_t(2)); }); Value z_108894 = ({ const Value t269658[] = {who3_108891, add(get(P15_108888, NM(327), SITE(178193)), Value(0.5))}; construct(G.Way2_5384, t269658, uint32_t(2)); });
(void)({ const Value t269659 = y_108893; ({ const Value t269660[] = {Value((-1.0))}; invoke(t269659, NM(801), SITE(178194), t269660, uint32_t(1)); }); });
Value L3_108895 = (truthy(v_108890) ? listed({TX(4432), TX(4435), TX(4440)}) : listed({TX(4437)}));
(void)({ const Value t269671 = ({ const Value t269669 = ({ const Value t269667 = ({ const Value t269665 = ({ const Value t269663 = ({ const Value t269661 = z_108894; ({ const Value t269662[] = {Value((a2_108892 + 1.5)), Value(1.6)}; invoke(t269661, NM(1062), SITE(178195), t269662, uint32_t(2)); }); }); ({ const Value t269664[] = {Value((-1.0))}; invoke(t269663, NM(801), SITE(178196), t269664, uint32_t(1)); }); }); ({ const Value t269666[] = {TX(67), Value((truthy(v_108890) ? 3.4 : 4.2))}; invoke(t269665, NM(1066), SITE(178197), t269666, uint32_t(2)); }); }); ({ const Value t269668[] = {(truthy(v_108890) ? TX(1114) : TX(800)), Value(3.0)}; invoke(t269667, NM(1066), SITE(178198), t269668, uint32_t(2)); }); }); ({ const Value t269670[] = {TX(1138), Value(3.4)}; invoke(t269669, NM(1066), SITE(178199), t269670, uint32_t(2)); }); }); invoke(t269671, NM(76), SITE(178200), nullptr, uint32_t(0)); });
Value out10_108896 = ({ const Value t269672[] = {TX(2952), Value((a2_108892 + 0.45))}; construct(G.Way2_5384, t269672, uint32_t(2)); });
(void)({ const Value t269681 = ({ const Value t269679 = ({ const Value t269677 = ({ const Value t269675 = ({ const Value t269673 = out10_108896; ({ const Value t269674[] = {Value(1.0)}; invoke(t269673, NM(801), SITE(178201), t269674, uint32_t(1)); }); }); ({ const Value t269676[] = {TX(1086), Value(4.4)}; invoke(t269675, NM(1066), SITE(178202), t269676, uint32_t(2)); }); }); ({ const Value t269678[] = {TX(1320), Value(3.0)}; invoke(t269677, NM(1066), SITE(178203), t269678, uint32_t(2)); }); }); ({ const Value t269680[] = {TX(1273), Value(5.0)}; invoke(t269679, NM(1066), SITE(178204), t269680, uint32_t(2)); }); }); invoke(t269681, NM(76), SITE(178205), nullptr, uint32_t(0)); });
double len2_108897 = (truthy(v_108890) ? 11.6 : 7.2);
return made(SHAPE(964), {Value(len2_108897), Value(function(w20197, "view", 1, {Value(a2_108892)}, 2)), ({ const Value t269682 = L3_108895; ({ const Value t269683[] = {Value(function(w20198, "", 2, {who3_108891}, 2))}; invoke(t269682, NM(16), SITE(178206), t269683, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4466), Value(0.0), Value(0.5), Value(len2_108897)})}), Value(function(w20199, "at", 1, {out10_108896, z_108894}, 2))});
}
// low7 168184
Value w20216(const Call& c) { (void)c;     Value d_108921 = c[0]; 
return (equal(get(d_108921, NM(164), SITE(178234)), TX(1615)) ? made(SHAPE(2693), {Value((-0.05)), Value(true)}) : (equal(get(d_108921, NM(164), SITE(178233)), TX(2655)) ? made(SHAPE(2693), {Value((-0.025)), Value(true)}) : (equal(get(d_108921, NM(164), SITE(178232)), TX(4461)) ? made(SHAPE(2694), {Value(0.035)}) : Value(object()))));
}
// function 168192
Value w20222(const Call& c) { (void)c;     Value p3_108932 = c[0]; 
return f5917(p3_108932, made(SHAPE(2695), {Value(0.0)}));
}
// function 169554
Value w20282(const Call& c) { (void)c;     Value l_109108 = c[0]; 
return element(l_109108, 0.0);
}
// function 169798
Value w20349(const Call& c) { (void)c;     Value p2_109296 = c[0]; 
return ({ const Value t270452 = p2_109296; ({ const Value t270453[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t270452, NM(341), SITE(178774), t270453, uint32_t(3)); }); });
}
// up6 169924
double f20386(Value t_109408, double b_109401, double UP3_109402, Value t3_109405, double DOWN4_109406) { Globals& G = *now_; 
return ({ double t270744 = (0.62 * num(({ const Value t270742[] = {Value(((num(t_109408) - b_109401) / UP3_109402))}; call(G.clamp43_5624, undefined, t270742, uint32_t(1)); }))); (t270744 * (1.0 - num(({ const Value t270743[] = {t_109408, add(t3_109405, Value(0.05)), add(t3_109405, Value(DOWN4_109406))}; call(G.S23_5628, undefined, t270743, uint32_t(3)); })))); });
}
// function 170097
Value w20426(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_109456 = c.fn->held_()[0]; const Value d_109455 = c.fn->held_()[1];  Value f3_109459 = c[0]; Value k_109460 = c[1]; 
return (truthy(({ const Value t270872 = ({ const Value t270869 = want_109456; !truthy(t270869) ? t270869 : get(d_109455, NM(696), SITE(179128)); }); !truthy(t270872) ? t270872 : Value(!truthy(({ const Value t270870 = want_109456; ({ const Value t270871[] = {element(get(d_109455, NM(696), SITE(179129)), k_109460)}; invoke(t270870, NM(306), SITE(179130), t270871, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t270867 = self; ({ const Value t270868[] = {k_109460}; invoke(t270867, NM(1849), SITE(179127), t270868, uint32_t(1)); }); }));
}
// function 170181
Value w20434(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who3_109493 = c.fn->held_()[0]; const Value q2_109498 = c.fn->held_()[1]; const Value v_109495 = c.fn->held_()[2];   
if (equal(({ const Value t271010 = get(self, NM(132), SITE(179237)); ({ const Value t271011[] = {who3_109493}; invoke(t271010, NM(197), SITE(179238), t271011, uint32_t(1)); }); }), q2_109498)) {
(void)({ const Value t271012 = get(self, NM(132), SITE(179239)); ({ const Value t271013[] = {who3_109493}; invoke(t271012, NM(528), SITE(179240), t271013, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t271015 = v_109495; invoke(t271015, NM(3672), SITE(179241), nullptr, uint32_t(0)); });
}
 catch (Thrown& t271014) { (void)t271014; 
} }
return undefined;
}
// HOST 170677
Value w20487(const Call& c) { Globals& G = *now_; (void)c;     Value room8_109655 = c[0]; 
return (truthy(element(G.OWN9_5582, room8_109655)) ? get(element(G.OWN9_5582, room8_109655), NM(2267), SITE(179730)) : room8_109655);
}
// function 171597
Value w20652(const Call& c) { (void)c;   const Value p2_110123 = c.fn->held_()[0];  Value s2_110124 = c[0]; Value n3_110125 = c[1]; 
return ({ const Value t273196 = p2_110123; ({ const Value t273197[] = {s2_110124, Value(0.0), Value((0.19 - (num(n3_110125) * 0.11))), Value(0.085), TX(17003), TX(11), Value(600.0)}; invoke(t273196, NM(153), SITE(181407), t273197, uint32_t(7)); }); });
}
// round 171802
Value w20688(const Call& c) { Globals& G = *now_; (void)c;     Value d_110213 = c[0]; 
return made(SHAPE(2692), {TX(17022), listed({({ const Value t273336[] = {d_110213, Value(function(w20689, "", 1, {d_110213}, 2))}; call(G.scene2_5700, undefined, t273336, uint32_t(2)); })})});
}
// function 172007
Value w20715(const Call& c) { Globals& G = *now_; (void)c;   const Value play_110283 = c.fn->held_()[0]; const Value d_110282 = c.fn->held_()[1];  Value c2_110284 = c[0]; 
Value a2_110285 = ({ const Value t273467[] = {c2_110284, d_110282}; call(play_110283, undefined, t273467, uint32_t(2)); }); Value b_110286 = ({ const Value t273468[] = {get(d_110282, NM(141), SITE(181587))}; call(G.bodyOf_119, undefined, t273468, uint32_t(1)); }); Value q2_110287 = ({ const Value t273469[] = {b_110286, get(({ const Value t273470[] = {get(d_110282, NM(141), SITE(181588)), get(d_110282, NM(1160), SITE(181589))}; call(G.paintOf_919, undefined, t273470, uint32_t(2)); }), NM(160), SITE(181590))}; call(G.dress_989, undefined, t273469, uint32_t(2)); }); Value own9_110288 = ({ Obj* t273471 = object(5); t273471->put(NM(92), get(q2_110287, NM(182), SITE(181591))); t273471->put(NM(98), get(q2_110287, NM(182), SITE(181592))); t273471->put(NM(163), TX(3849)); copyInto(t273471, (truthy(get(q2_110287, NM(49), SITE(181594))) ? made(SHAPE(2023), {get(q2_110287, NM(49), SITE(181593))}) : Value(0.0))); t273471->put(NM(826), ({ const Value t273472 = get(q2_110287, NM(104), SITE(181595)); truthy(t273472) ? t273472 : (truthy(get(element(G.ART_971, b_110286), NM(399), SITE(181596))) ? TX(388) : TX(504)); })); Value{t273471}; }); Value was_110289 = get(a2_110285, NM(54), SITE(181597));
return ({ Obj* t273473 = object(2); copyInto(t273473, a2_110285); t273473->put(NM(54), Value(function(w20716, "at", 1, {was_110289, own9_110288}, 2))); Value{t273473}; });
}
// box 172467
Value w20789(const Call& c) { (void)c;     Value v_110530 = c[0]; 
return listed({Value(((0.62 - (num(v_110530) / 2.0)) - 0.4)), Value(((0.62 + (num(v_110530) / 2.0)) + 0.4))});
}
// base 172469
Value w20791(const Call& c) { Globals& G = *now_; (void)c;     Value p_110532 = c[0]; Value b_110533 = c[1]; 
Value R5_110534 = ({ const Value t274059[] = {Value(41.0)}; call(G.rng7_5744, undefined, t274059, uint32_t(1)); });
(void)({ const Value t274060[] = {p_110532, b_110533}; call(G.sky_5755, undefined, t274060, uint32_t(2)); });
(void)({ const Value t274061 = get(p_110532, NM(7), SITE(181990)); invoke(t274061, NM(180), SITE(181991), nullptr, uint32_t(0)); });
(void)({ const Value t274062 = get(p_110532, NM(7), SITE(181992)); ({ const Value t274063[] = {element(b_110533, 0.0), Value(0.0)}; invoke(t274062, NM(187), SITE(181993), t274063, uint32_t(2)); }); });
{ Value a2_110539 = element(b_110533, 0.0);
for (; ({ Value t274065 = a2_110539; less(t274065, add(element(b_110533, 1.0), Value(0.3)), 2); }); (void)(a2_110539 = add(a2_110539, Value(0.3)))) {
(void)({ const Value t274066 = get(p_110532, NM(7), SITE(181994)); ({ const Value t274067[] = {a2_110539, Value(({ double t274069 = ({ double t274068 = (1.9 + (0.5 * std::sin(((num(a2_110539) * 0.31) + 1.0)))); (t274068 + (0.16 * std::sin((num(a2_110539) * 1.3)))); }); (t274069 + (0.05 * num(call(R5_110534, undefined, nullptr, uint32_t(0))))); }))}; invoke(t274066, NM(186), SITE(181995), t274067, uint32_t(2)); }); });
} }
(void)({ const Value t274070 = get(p_110532, NM(7), SITE(181996)); ({ const Value t274071[] = {add(element(b_110533, 1.0), Value(0.3)), Value(0.0)}; invoke(t274070, NM(186), SITE(181997), t274071, uint32_t(2)); }); });
(void)({ const Value t274072 = get(p_110532, NM(7), SITE(181998)); invoke(t274072, NM(185), SITE(181999), nullptr, uint32_t(0)); });
(void)({ const Value t274073 = TX(17111); set(get(p_110532, NM(7), SITE(182000)), NM(27), t274073, SITE(182001)); t274073; });
(void)({ const Value t274074 = get(p_110532, NM(7), SITE(182002)); invoke(t274074, NM(182), SITE(182003), nullptr, uint32_t(0)); });
if (less(element(b_110533, 1.0), Value(9.0), 1)) {
(void)({ const Value t274075[] = {p_110532, Value(9.1), Value(0.0), Value(5.4), R5_110534}; call(G.tree5_5758, undefined, t274075, uint32_t(5)); });
}
if (less(element(b_110533, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t274076[] = {p_110532, Value((-8.2)), Value(0.0), Value(6.0), R5_110534}; call(G.tree5_5758, undefined, t274076, uint32_t(5)); });
}
double A3_110535 = (-6.1); double B13_110536 = 7.3; double E2_110537 = 3.55;
(void)({ const Value t274077[] = {p_110532, Value(A3_110535), Value(G.FLOOR2_5771), Value((B13_110536 - A3_110535)), Value((E2_110537 - G.FLOOR2_5771)), Value(0.22), TX(17112), R5_110534, Value(0.3)}; call(G.planks2_5754, undefined, t274077, uint32_t(9)); });
(void)({ const Value t274078 = p_110532; ({ const Value t274079[] = {Value(A3_110535), Value(G.FLOOR2_5771), Value((B13_110536 - A3_110535)), Value(0.42), TX(17113), Value(0.0)}; invoke(t274078, NM(158), SITE(182004), t274079, uint32_t(6)); }); });
{ double a2_110540 = A3_110535;
for (; (a2_110540 < B13_110536); (void)(a2_110540 = ({ double t274080 = a2_110540; (t274080 + (0.4 + (0.2 * num(call(R5_110534, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t274082 = p_110532; ({ const Value t274083[] = {listed({listed({Value(a2_110540), Value(({ double t274084 = G.FLOOR2_5771; (t274084 + (less(call(R5_110534, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_110540), Value(({ double t274085 = G.FLOOR2_5771; (t274085 + (less(call(R5_110534, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(17114), Value(0.016)}; invoke(t274082, NM(204), SITE(182005), t274083, uint32_t(3)); }); });
} }
(void)({ const Value t274086 = p_110532; ({ const Value t274087[] = {listed({listed({Value(A3_110535), Value((G.FLOOR2_5771 + 0.2))}), listed({Value(B13_110536), Value((G.FLOOR2_5771 + 0.2))})}), TX(17115), Value(0.014)}; invoke(t274086, NM(204), SITE(182006), t274087, uint32_t(3)); }); });
(void)({ const Value t274088 = p_110532; ({ const Value t274089[] = {listed({listed({Value((A3_110535 - 0.4)), Value((E2_110537 - 0.12))}), listed({Value((B13_110536 + 0.4)), Value((E2_110537 - 0.12))}), listed({Value((B13_110536 - 0.1)), Value(6.1)}), listed({Value((A3_110535 + 0.1)), Value(6.1)})}), TX(17116)}; invoke(t274088, NM(254), SITE(182007), t274089, uint32_t(2)); }); });
{ double y_110541 = E2_110537; double i_110542 = 0.0;
for (; (y_110541 < 6.05); (void)(y_110541 = (y_110541 + 0.24)), (i_110542 = (i_110542 + 1.0))) {
{
double q2_110543 = (((y_110541 - E2_110537) / 2.6) * 0.45);
(void)({ const Value t274091 = p_110532; ({ const Value t274092[] = {listed({listed({Value(((A3_110535 - 0.4) + q2_110543)), Value(y_110541)}), listed({Value(((B13_110536 + 0.4) - q2_110543)), Value(y_110541)})}), TX(17117), Value(0.02)}; invoke(t274091, NM(204), SITE(182008), t274092, uint32_t(3)); }); });
{ double a2_110544 = (((A3_110535 - 0.3) + q2_110543) + (double(i32(i_110542) & i32(1.0)) * 0.13));
for (; (a2_110544 < ((B13_110536 + 0.3) - q2_110543)); (void)(a2_110544 = (a2_110544 + 0.26))) {
if ((({ double t274094 = a2_110544; (t274094 > (num(element(b_110533, 0.0)) - 0.3)); }) && ({ double t274095 = a2_110544; less(Value(t274095), add(element(b_110533, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t274096 = p_110532; ({ const Value t274097[] = {listed({listed({Value(a2_110544), Value(y_110541)}), listed({Value(a2_110544), Value((y_110541 + 0.22))})}), TX(17118), Value(0.012)}; invoke(t274096, NM(204), SITE(182009), t274097, uint32_t(3)); }); });
if (less(call(R5_110534, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t274098 = p_110532; ({ const Value t274099[] = {Value((a2_110544 + 0.02)), Value((y_110541 + 0.02)), Value(0.22), Value(0.2), (less(call(R5_110534, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17119) : TX(17120)), Value(0.0)}; invoke(t274098, NM(158), SITE(182010), t274099, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t274100 = p_110532; ({ const Value t274101[] = {Value((A3_110535 - 0.45)), Value((E2_110537 - 0.2)), Value(((B13_110536 - A3_110535) + 0.9)), Value(0.1), TX(5507)}; invoke(t274100, NM(158), SITE(182011), t274101, uint32_t(5)); }); });
(void)({ const Value t274102 = p_110532; ({ const Value t274103[] = {listed({listed({Value((B13_110536 + 0.1)), Value((E2_110537 - 0.16))}), listed({Value((B13_110536 + 0.1)), Value(0.3)})}), TX(5507), Value(0.09)}; invoke(t274102, NM(285), SITE(182012), t274103, uint32_t(3)); }); });
if (less(element(b_110533, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t274104 = p_110532; ({ const Value t274105[] = {Value((B13_110536 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(17121), Value(1.0), Value(0.06)}; invoke(t274104, NM(158), SITE(182013), t274105, uint32_t(7)); }); });
for (Walk t274106(listed({Value(0.0), Value(0.32), Value(0.56)})); t274106.next();) { Value y_110545 = t274106.now();
(void)({ const Value t274107 = p_110532; ({ const Value t274108[] = {listed({listed({Value((B13_110536 - 0.1)), y_110545}), listed({Value((B13_110536 + 0.65)), y_110545})}), TX(17122), Value(0.03)}; invoke(t274107, NM(204), SITE(182014), t274108, uint32_t(3)); }); });
}
}
}
(void)({ const Value t274109 = p_110532; ({ const Value t274110[] = {Value(G.D0_5768), Value(G.FLOOR2_5771), Value(({ double t274111 = G.D1_5769; (t274111 - G.D0_5768); })), Value(({ double t274112 = G.DH_5770; (t274112 - G.FLOOR2_5771); })), TX(7333), Value(0.0)}; invoke(t274109, NM(158), SITE(182015), t274110, uint32_t(6)); }); });
(void)({ const Value t274113[] = {p_110532, Value(G.D0_5768), Value(0.3), Value(({ double t274114 = G.D1_5769; (t274114 - G.D0_5768); })), Value((G.DH_5770 - 0.3)), Value(0.19), TX(17123), R5_110534, Value(0.26)}; call(G.planks2_5754, undefined, t274113, uint32_t(9)); });
(void)({ const Value t274115 = p_110532; ({ const Value t274116[] = {Value(G.D0_5768), Value(G.FLOOR2_5771), Value(({ double t274117 = G.D1_5769; (t274117 - G.D0_5768); })), Value(0.48), ({ const Value t274118 = p_110532; ({ const Value t274119[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_5771), listed({Value(0.0), TX(17124)}), listed({Value(1.0), TX(17125)})}; invoke(t274118, NM(266), SITE(182016), t274119, uint32_t(6)); }); }), Value(0.0)}; invoke(t274115, NM(158), SITE(182017), t274116, uint32_t(6)); }); });
{ double i_110546 = 0.0;
for (; (i_110546 < 190.0); (i_110546 = (i_110546 + 1.0))) {
{
Value a2_110547 = ({ const Value t274121[] = {Value(G.D0_5768), Value(G.D1_5769), call(R5_110534, undefined, nullptr, uint32_t(0))}; call(G.mix34_5741, undefined, t274121, uint32_t(3)); }); double y_110548 = ({ double t274122 = G.FLOOR2_5771; (t274122 + (num(call(R5_110534, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_110549 = ((num(call(R5_110534, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t274123 = p_110532; ({ const Value t274124[] = {listed({listed({a2_110547, Value(y_110548)}), listed({add(a2_110547, Value((0.13 * std::cos(d_110549)))), Value((y_110548 + (0.03 * std::sin((d_110549 * 5.0)))))})}), ({ Value t274125 = listed({TX(17126), TX(17127), TX(17128)}); element(t274125, double(i32((num(call(R5_110534, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t274123, NM(204), SITE(182018), t274124, uint32_t(3)); }); });
}
} }
(void)({ const Value t274126 = p_110532; ({ const Value t274127[] = {Value(G.D0_5768), Value(1.86), Value(({ double t274128 = G.D1_5769; (t274128 - G.D0_5768); })), Value(0.13), TX(17129)}; invoke(t274126, NM(158), SITE(182019), t274127, uint32_t(5)); }); });
for (Walk t274129(listed({Value((-1.5)), Value(1.2)})); t274129.next();) { Value a2_110550 = t274129.now();
{
(void)({ const Value t274130 = p_110532; ({ const Value t274131[] = {a2_110550, Value(0.3), Value(0.15), Value(2.6), TX(17130)}; invoke(t274130, NM(158), SITE(182020), t274131, uint32_t(5)); }); });
(void)({ const Value t274132 = p_110532; ({ const Value t274133[] = {listed({listed({add(a2_110550, Value(0.15)), Value(1.9)}), listed({add(a2_110550, Value(0.6)), Value(2.6)})}), TX(17130), Value(0.1)}; invoke(t274132, NM(204), SITE(182021), t274133, uint32_t(3)); }); });
}
}
(void)({ const Value t274134 = p_110532; ({ const Value t274135[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(17131)}; invoke(t274134, NM(158), SITE(182022), t274135, uint32_t(5)); }); });
if (truthy(G.tins_1811)) { (void)({ const Value t274136 = p_110532; ({ const Value t274137[] = {Value((-2.4)), Value(2.04), Value(function(w20792, "", 1, {}, 2))}; invoke(t274136, NM(458), SITE(182023), t274137, uint32_t(3)); }); });
 }
(void)({ const Value t274138 = p_110532; ({ const Value t274139[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(17132), Value(0.035)}; invoke(t274138, NM(204), SITE(182024), t274139, uint32_t(3)); }); });
for (Walk t274140(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t274140.next();) { Value d_110552 = t274140.now();
(void)({ const Value t274141 = p_110532; ({ const Value t274142[] = {listed({listed({Value(((-0.72) + (num(d_110552) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_110552), Value(0.98)})}), TX(7154), Value(0.014)}; invoke(t274141, NM(204), SITE(182025), t274142, uint32_t(3)); }); });
}
(void)({ const Value t274143 = p_110532; ({ const Value t274144[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(7154), Value(0.022)}; invoke(t274143, NM(204), SITE(182026), t274144, uint32_t(3)); }); });
(void)({ const Value t274145 = p_110532; ({ const Value t274146[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5738, TX(17133), Value(0.06)}; invoke(t274145, NM(196), SITE(182027), t274146, uint32_t(7)); }); });
(void)({ const Value t274147 = p_110532; ({ const Value t274148[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5738, TX(7333), Value(0.03)}; invoke(t274147, NM(196), SITE(182028), t274148, uint32_t(7)); }); });
(void)({ const Value t274149 = p_110532; ({ const Value t274150[] = {Value(2.35), Value(2.22), Value(function(w20793, "", 1, {}, 2))}; invoke(t274149, NM(458), SITE(182029), t274150, uint32_t(3)); }); });

(void)f20794(2.72, 0.2, p_110532, R5_110534);
(void)f20794(2.82, 0.66, p_110532, R5_110534);
(void)f20794(1.95, 0.22, p_110532, R5_110534);
(void)({ const Value t274151 = p_110532; ({ const Value t274152[] = {Value((G.D0_5768 - 3.3)), Value((G.DH_5770 + 0.1)), Value((({ double t274153 = G.D1_5769; (t274153 - G.D0_5768); }) + 6.6)), Value(0.09), TX(6486)}; invoke(t274151, NM(158), SITE(182030), t274152, uint32_t(5)); }); });
for (Walk t274154(listed({listed({Value((G.D0_5768 - 3.25)), Value(3.15)}), listed({Value((G.D1_5769 + 0.1)), Value(3.15)})})); t274154.next();) { const Value t274155 = listOf(t274154.now()); Value a2_110560 = element(t274155, 0.0); Value w_110561 = element(t274155, 1.0);
{
(void)({ const Value t274156[] = {p_110532, a2_110560, Value((G.FLOOR2_5771 + 0.08)), w_110561, Value((G.DH_5770 - 0.02)), Value(0.24), TX(17134), R5_110534, Value(0.25)}; call(G.planks2_5754, undefined, t274156, uint32_t(9)); });
for (Walk t274157(listed({listed({Value(0.06), Value(0.16), Value((num(w_110561) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_110561) - 0.06)), Value(2.76)})})); t274157.next();) { const Value t274158 = listOf(t274157.now()); Value c2_110562 = element(t274158, 0.0); Value d_110563 = element(t274158, 1.0); Value e_110564 = element(t274158, 2.0); Value f3_110565 = element(t274158, 3.0);
(void)({ const Value t274159 = p_110532; ({ const Value t274160[] = {listed({listed({add(a2_110560, c2_110562), d_110563}), listed({add(a2_110560, e_110564), f3_110565})}), TX(17135), Value(0.11)}; invoke(t274159, NM(204), SITE(182031), t274160, uint32_t(3)); }); });
}
for (Walk t274161(listed({Value(0.02), Value(1.46), Value(2.78)})); t274161.next();) { Value y_110566 = t274161.now();
(void)({ const Value t274162 = p_110532; ({ const Value t274163[] = {a2_110560, Value((num(y_110566) - 0.05)), w_110561, Value(0.13), TX(17135), TX(17136), Value(0.0), Value(0.01)}; invoke(t274162, NM(158), SITE(182032), t274163, uint32_t(8)); }); });
}
for (Walk t274164(listed({Value(0.5), Value((num(w_110561) - 0.5))})); t274164.next();) { Value q2_110567 = t274164.now();
{
(void)({ const Value t274165 = p_110532; ({ const Value t274166[] = {Value((num(add(a2_110560, q2_110567)) - 0.03)), Value((G.DH_5770 - 0.08)), Value(0.06), Value(0.24), TX(4051)}; invoke(t274165, NM(158), SITE(182033), t274166, uint32_t(5)); }); });
(void)({ const Value t274167 = p_110532; ({ const Value t274168[] = {add(a2_110560, q2_110567), Value((G.DH_5770 + 0.16)), Value(0.07), TX(1723)}; invoke(t274167, NM(143), SITE(182034), t274168, uint32_t(4)); }); });
}
}
}
}
for (Walk t274169(listed({Value((G.D0_5768 - 0.1)), Value((G.D1_5769 - 0.04))})); t274169.next();) { Value a2_110568 = t274169.now();
(void)({ const Value t274170 = p_110532; ({ const Value t274171[] = {a2_110568, Value(G.FLOOR2_5771), Value(0.14), Value((G.DH_5770 + 0.16)), TX(17137)}; invoke(t274170, NM(158), SITE(182035), t274171, uint32_t(5)); }); });
}
(void)({ const Value t274172 = p_110532; ({ const Value t274173[] = {Value((G.D0_5768 - 0.1)), Value((G.DH_5770 - 0.02)), Value((({ double t274174 = G.D1_5769; (t274174 - G.D0_5768); }) + 0.2)), Value(0.14), TX(17137)}; invoke(t274172, NM(158), SITE(182036), t274173, uint32_t(5)); }); });
(void)({ const Value t274175[] = {p_110532, b_110533, Value(G.FLOOR2_5771), TX(17138), TX(17139), R5_110534, Value(20.0)}; call(G.wet6_5756, undefined, t274175, uint32_t(7)); });
for (Walk t274176(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t274176.next();) { Value y_110569 = t274176.now();
(void)({ const Value t274177 = p_110532; ({ const Value t274178[] = {({ const Value t274179 = global(NM(175), SITE(182037)); ({ const Value t274180[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w20795, "", 2, {b_110533, y_110569}, 2))}; invoke(t274179, NM(131), SITE(182038), t274180, uint32_t(2)); }); }), TX(17140), Value(0.1)}; invoke(t274177, NM(204), SITE(182039), t274178, uint32_t(3)); }); });
}
(void)({ const Value t274181[] = {p_110532, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools4_5757, undefined, t274181, uint32_t(2)); });
if (less(element(b_110533, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t274182 = p_110532; ({ const Value t274183[] = {Value(8.75), Value((-0.35)), Value(function(w20796, "", 1, {}, 2))}; invoke(t274182, NM(458), SITE(182040), t274183, uint32_t(3)); }); });
}
}
if (less(element(b_110533, 0.0), Value((-7.0)), 0)) {
{
for (Walk t274184(listed({Value(0.35), Value(0.75), Value(1.1)})); t274184.next();) { Value y_110573 = t274184.now();
(void)({ const Value t274185 = p_110532; ({ const Value t274186[] = {Value((-10.6)), y_110573, Value(4.1), Value(0.08), TX(17141)}; invoke(t274185, NM(158), SITE(182041), t274186, uint32_t(5)); }); });
}
for (Walk t274187(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t274187.next();) { Value a2_110574 = t274187.now();
(void)({ const Value t274188 = p_110532; ({ const Value t274189[] = {a2_110574, Value((-0.2)), Value(0.12), Value(1.5), TX(17141)}; invoke(t274188, NM(158), SITE(182042), t274189, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 173845
Value w20959(const Call& c) { (void)c;   const Value b_111273 = c.fn->held_()[0]; const double h4_111269 = num(c.fn->held_()[1]); Box* z_111303 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_111267 = num(c.fn->held_()[3]); const double rot_111270 = num(c.fn->held_()[4]);  Value p_111304 = c[0]; 
return ({ const Value t276218 = p_111304; ({ const Value t276219[] = {Value(0.0), Value(0.0), Value(function(w20960, "", 1, {b_111273, Value(h4_111269), Value(reinterpret_cast<uint64_t>(z_111303), 0), Value(th2_111267)}, 2)), Value(rot_111270)}; invoke(t276218, NM(458), SITE(183657), t276219, uint32_t(4)); }); });
}
// function 173864
Value w20966(const Call& c) { (void)c;   const double w_111326 = num(c.fn->held_()[0]); const double h4_111327 = num(c.fn->held_()[1]); const Value col_111356 = c.fn->held_()[2]; const Value more8_111358 = c.fn->held_()[3]; const Value r_111355 = c.fn->held_()[4];  Value p_111359 = c[0]; 
return ({ const Value t276265 = p_111359; ({ const Value t276266[] = {Value((-0.012)), Value(0.0), Value(function(w20967, "", 1, {Value(w_111326), Value(h4_111327), col_111356, more8_111358}, 2)), r_111355}; invoke(t276265, NM(458), SITE(183684), t276266, uint32_t(4)); }); });
}
// bar3 173889
Value f20974(double v0_111370, double v1_111371, double W9_111372, Value col_111373, Value x_111344, Value k_111325, Value x02_111345, Value x12_111347, Value y02_111346, Value y12_111348) { 
(void)({ const Value t276300 = col_111373; set(x_111344, NM(179), t276300, SITE(183697)); t276300; });
(void)({ const double t276301 = (W9_111372 * num(k_111325)); set(x_111344, NM(183), Value(t276301), SITE(183698)); t276301; });
(void)({ const Value t276302 = x_111344; invoke(t276302, NM(180), SITE(183699), nullptr, uint32_t(0)); });
(void)({ const Value t276303 = x_111344; ({ Arr* t276304 = array(1); spread(t276304, f20973(v0_111370, x02_111345, x12_111347, y02_111346, y12_111348)); const Value t276304r = invoke(t276303, NM(187), SITE(183700), t276304->a, uint32_t(t276304->n)); keep(t276304); t276304r; }); });
(void)({ const Value t276305 = x_111344; ({ Arr* t276306 = array(1); spread(t276306, f20973(v1_111371, x02_111345, x12_111347, y02_111346, y12_111348)); const Value t276306r = invoke(t276305, NM(186), SITE(183701), t276306->a, uint32_t(t276306->n)); keep(t276306); t276306r; }); });
(void)({ const Value t276307 = x_111344; invoke(t276307, NM(184), SITE(183702), nullptr, uint32_t(0)); });
return undefined;
}
// sheets 174094
Value w20998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_111417 = c[0]; Value low9_111418 = c[1]; 
double d_111419 = Jmin(2.0, num(({ const Value t276435 = get(self, NM(2661), SITE(183820)); truthy(t276435) ? t276435 : Value(1.0); }))); Value w_111420 = get(self, NM(4), SITE(183821)); double h4_111421 = Jround((num(w_111420) * num(high4_111417)));
(void)({ Value t276437 = get(self, NM(160), SITE(183822)); ({ const double t276436 = Jround((num(w_111420) * d_111419)); set(t276437, NM(29), Value(t276436), SITE(183823)); t276436; }); });
(void)({ const double t276438 = Jround((h4_111421 * d_111419)); set(get(self, NM(160), SITE(183824)), NM(42), Value(t276438), SITE(183825)); t276438; });
(void)({ const double t276439 = (num(w_111420) * d_111419); set(self, NM(164), Value(t276439), SITE(183826)); t276439; });
(void)({ const double t276441 = ({ Value t276440 = get(get(self, NM(160), SITE(183827)), NM(42), SITE(183828)); (num(t276440) - (num(low9_111418) * num(get(self, NM(164), SITE(183829))))); }); set(self, NM(257), Value(t276441), SITE(183830)); t276441; });
(void)({ const Value t276442 = f20999(w_111420, d_111419, h4_111421); set(self, NM(119), t276442, SITE(183831)); t276442; });
(void)({ const Value t276443 = f20999(w_111420, d_111419, h4_111421); set(self, NM(242), t276443, SITE(183832)); t276443; });
return listed({get(self, NM(119), SITE(183833)), get(self, NM(242), SITE(183834)), Value(d_111419)});
}
// man2 174772
Value w21084(const Call& c) { Globals& G = *now_; (void)c;     Value p_111788 = c[0]; Value a2_111789 = c[1]; Value who3_111790 = c[2]; Value t277405 = c[3]; if (t277405.undef()) t277405 = Value(object()); Value o_111791 = t277405; Value t277406 = c[4]; if (t277406.undef()) t277406 = Value(0.0); Value y_111792 = t277406; 
Value q2_111793 = ({ Obj* t277407 = object(2); copyInto(t277407, ({ const Value t277409 = ({ const Value t277408 = element(G.WHO2_5877, who3_111790); truthy(t277408) ? t277408 : element(G.LOOKS5_5630, who3_111790); }); truthy(t277409) ? t277409 : get(G.LOOKS5_5630, NM(1054), SITE(184497)); })); copyInto(t277407, o_111791); Value{t277407}; });
(void)({ const Value t277412 = ({ const Value t277411 = ({ const Value t277410 = get(o_111791, NM(153), SITE(184498)); truthy(t277410) ? t277410 : Value(0.0); }); set(q2_111793, NM(153), t277411, SITE(184499)); t277411; }); set(q2_111793, NM(154), t277412, SITE(184500)); t277412; });
if ((!truthy(y_111792) && !equal(get(o_111791, NM(341), SITE(184501)), Value(0.0)))) {
(void)({ const Value t277413 = p_111788; ({ const Value t277414[] = {a2_111789, Value(0.32), Value(0.42), Value(0.045)}; invoke(t277413, NM(341), SITE(184502), t277414, uint32_t(4)); }); });
}
(void)({ const Value t277415[] = {p_111788, a2_111789, y_111792, Value(function(w21085, "", 2, {q2_111793}, 2))}; call(G.px2_5750, undefined, t277415, uint32_t(4)); });
return undefined;
}
// function 175300
Value w21167(const Call& c) { (void)c;     Value p2_112100 = c[0]; 
{ double i_112101 = 0.0;
for (; (i_112101 < 4.0); (i_112101 = (i_112101 + 1.0))) {
(void)({ const Value t278128 = p2_112100; ({ const Value t278129[] = {Value(0.0), Value(0.0), Value(function(w21168, "", 1, {}, 2)), Value((0.5 - (i_112101 * 0.28)))}; invoke(t278128, NM(458), SITE(184786), t278129, uint32_t(4)); }); });
} }
return undefined;
}
// back 175623
Value w21218(const Call& c) { Globals& G = *now_; (void)c;     Value p_112237 = c[0]; Value w_112238 = c[1]; Value h4_112239 = c[2]; 
(void)({ const Value t278491[] = {p_112237, Value((-0.1)), add(w_112238, Value(0.2)), h4_112239, TX(17618)}; call(G.block6_5890, undefined, t278491, uint32_t(5)); });
(void)({ const Value t278492 = p_112237; ({ const Value t278493[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17619), G.INK21_5868}; invoke(t278492, NM(158), SITE(184937), t278493, uint32_t(6)); }); });
(void)({ const Value t278494 = p_112237; ({ const Value t278495[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17620), Value(0.0)}; invoke(t278494, NM(158), SITE(184938), t278495, uint32_t(6)); }); });
for (Walk t278496(listed({Value(0.86), Value(1.32)})); t278496.next();) { Value y_112240 = t278496.now();
{
(void)({ const Value t278497 = p_112237; ({ const Value t278498[] = {Value(0.2), y_112240, Value(2.9), Value(0.04), TX(17621)}; invoke(t278497, NM(158), SITE(184939), t278498, uint32_t(5)); }); });
for (Walk t278499(listed({Value(0.4), Value(2.8)})); t278499.next();) { Value a2_112241 = t278499.now();
(void)({ const Value t278500 = p_112237; ({ const Value t278501[] = {listed({listed({a2_112241, y_112240}), listed({add(a2_112241, Value(0.04)), y_112240}), listed({add(a2_112241, Value(0.04)), Value((num(y_112240) - 0.14))})}), TX(7172)}; invoke(t278500, NM(254), SITE(184940), t278501, uint32_t(2)); }); });
}
}
}
{ double i_112242 = 0.0;
for (; (i_112242 < 17.0); (i_112242 = (i_112242 + 1.0))) {
{
double r_112243 = ((i_112242 > 8.0) ? 1.0 : 0.0); double a2_112244 = (0.28 + ((i_112242 - (r_112243 * 9.0)) * (truthy(r_112243) ? 0.35 : 0.31))); double H6_112245 = (0.17 + (0.07 * num(({ const Value t278503[] = {Value(2.0), Value(i_112242)}; call(G.hash_260, undefined, t278503, uint32_t(2)); })))); double y_112246 = (truthy(r_112243) ? 1.36 : 0.9);
(void)({ const Value t278504 = p_112237; ({ const Value t278505[] = {Value(a2_112244), Value(y_112246), Value(0.19), Value(H6_112245), ({ const Value t278506 = p_112237; ({ const Value t278507[] = {Value(a2_112244), Value(0.0), Value((a2_112244 + 0.19)), Value(0.0), listed({Value(0.0), TX(5436)}), listed({Value(0.35), ({ Value t278509 = listed({TX(17490), TX(17622), TX(17623), TX(17624), TX(17625)}); element(t278509, double(i32((num(({ const Value t278508[] = {Value(i_112242), Value(6.0)}; call(G.hash_260, undefined, t278508, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17626)})}; invoke(t278506, NM(266), SITE(184941), t278507, uint32_t(7)); }); }), G.INK21_5868, Value(0.012)}; invoke(t278504, NM(158), SITE(184942), t278505, uint32_t(7)); }); });
(void)({ const Value t278510 = p_112237; ({ const Value t278511[] = {Value((a2_112244 + 0.02)), Value((y_112246 + (H6_112245 * 0.32))), Value(0.15), Value((H6_112245 * 0.34)), TX(17627), Value(0.0)}; invoke(t278510, NM(158), SITE(184943), t278511, uint32_t(6)); }); });
(void)({ const Value t278512 = p_112237; ({ const Value t278513[] = {Value((a2_112244 - 0.005)), Value(((y_112246 + H6_112245) - 0.03)), Value(0.2), Value(0.035), TX(4232), G.INK21_5868, Value(0.008)}; invoke(t278512, NM(158), SITE(184944), t278513, uint32_t(7)); }); });
}
} }
(void)({ const Value t278514 = p_112237; ({ const Value t278515[] = {Value(3.45), Value(0.95), Value(function(w21219, "", 1, {}, 2))}; invoke(t278514, NM(458), SITE(184945), t278515, uint32_t(3)); }); });
(void)({ const Value t278516[] = {p_112237, w_112238, TX(17628), Value(0.08)}; call(G.tarmac2_5889, undefined, t278516, uint32_t(4)); });
(void)({ const Value t278517 = p_112237; ({ const Value t278518[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(7172), G.INK21_5868}; invoke(t278517, NM(158), SITE(184946), t278518, uint32_t(6)); }); });
(void)({ const Value t278519 = p_112237; ({ const Value t278520[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17629), Value(0.0)}; invoke(t278519, NM(158), SITE(184947), t278520, uint32_t(6)); }); });
(void)({ const Value t278521 = p_112237; ({ const Value t278522[] = {Value(5.2), Value(0.98), Value(function(w21221, "", 1, {}, 2))}; invoke(t278521, NM(458), SITE(184948), t278522, uint32_t(3)); }); });
return undefined;
}
// trees2 176473
Value w21327(const Call& c) { Globals& G = *now_; (void)c;     Value p_112552 = c[0]; Value w_112553 = c[1]; Value y_112554 = c[2]; Value t279341 = c[3]; if (t279341.undef()) t279341 = TX(17764); Value c2_112555 = t279341; Value t279342 = c[4]; if (t279342.undef()) t279342 = Value(16.0); Value n3_112556 = t279342; 
{ double i_112557 = 0.0;
for (; less(Value(i_112557), n3_112556, 0); (i_112557 = (i_112557 + 1.0))) {
{
double r_112558 = (0.22 + (0.2 * num(({ const Value t279344[] = {Value(5.0), Value(i_112557)}; call(G.hash_260, undefined, t279344, uint32_t(2)); }))));
(void)({ const Value t279345 = p_112552; ({ const Value t279346[] = {Value(((({ double t279348 = (i_112557 + 0.5); (t279348 + (0.4 * (num(({ const Value t279347[] = {Value(6.0), Value(i_112557)}; call(G.hash_260, undefined, t279347, uint32_t(2)); })) - 0.5))); }) / num(n3_112556)) * num(w_112553))), add(y_112554, Value((r_112558 * 0.7))), Value(r_112558), c2_112555, Value(0.0)}; invoke(t279345, NM(143), SITE(185347), t279346, uint32_t(5)); }); });
}
} }
(void)({ const Value t279349 = p_112552; ({ const Value t279350[] = {Value((-0.1)), Value((num(y_112554) - 0.2)), add(w_112553, Value(0.2)), Value(0.32), c2_112555, Value(0.0)}; invoke(t279349, NM(158), SITE(185348), t279350, uint32_t(6)); }); });
return undefined;
}
// function 176693
Value w21370(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112735 = c.fn->held_()[0];  Value p2_112737 = c[0]; 
return ({ const Value t279748[] = {p2_112737, t_112735, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_5883, undefined, t279748, uint32_t(6)); });
}
// live 177290
Value w21474(const Call& c) { Globals& G = *now_; (void)c;     Value p_112978 = c[0]; Value t_112979 = c[1]; Value q2_112980 = c[2]; 
Value s2_112981 = ({ const Value t280554 = q2_112980; ({ const Value t280555[] = {TX(1555)}; invoke(t280554, NM(2373), SITE(185895), t280555, uint32_t(1)); }); }); double a2_112982 = (less(s2_112981, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t280556[] = {(truthy(({ const Value t280557 = get(q2_112980, NM(553), SITE(185896)); truthy(t280557) ? t280557 : get(q2_112980, NM(1730), SITE(185897)); })) ? Value(9.0) : t_112979), Value(0.2), Value(1.8)}; call(G.st3_5825, undefined, t280556, uint32_t(3)); }))))) : (truthy(get(q2_112980, NM(553), SITE(185898))) ? 5.4 : (3.1 + ((2.6 * num(s2_112981)) * num(s2_112981)))));
if (less(s2_112981, Value(0.0), 3)) {
(void)({ const Value t280558 = p_112978; ({ const Value t280559[] = {Value(4.42), Value(0.99), Value(0.05), TX(17976), Value(0.0)}; invoke(t280558, NM(143), SITE(185899), t280559, uint32_t(5)); }); });
}
if ((a2_112982 < 9.0)) {
{
(void)({ const Value t280560[] = {p_112978, made(SHAPE(1087), {Value(14.0), Value(1.0)}), Value(a2_112982), Value(1.0), made(SHAPE(2880), {Value(1.0), Value((a2_112982 * 3.0)), Value(false)})}; call(G.auto_5882, undefined, t280560, uint32_t(5)); });
(void)({ const Value t280561 = q2_112980; ({ const Value t280562[] = {p_112978, t_112979, TX(3032), Value((a2_112982 - 0.2)), made(SHAPE(2881), {Value(1.0), Value(1.0), (less(s2_112981, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(1197), Value(0.0), made(SHAPE(1478), {Value(0.47), Value((less(s2_112981, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t280561, NM(2055), SITE(185900), t280562, uint32_t(6)); }); });
(void)({ const Value t280563 = p_112978; ({ const Value t280564[] = {Value((a2_112982 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t280563, NM(240), SITE(185901), t280564, uint32_t(6)); }); });
}
}
return undefined;
}
// function 177373
Value w21490(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113016 = c[0]; 
return ({ const Value t280668[] = {p2_113016, made(SHAPE(814), {Value(0.0)})}; call(G.compressor_1793, undefined, t280668, uint32_t(2)); });
}
// inspect 177481
Value w21509(const Call& c) { (void)c;     Value q2_113058 = c[0]; 
return made(SHAPE(2871), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4475), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4475), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4475), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4475), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(18017), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w21510, "back", 3, {q2_113058}, 2)), Value(function(w21511, "live", 3, {}, 2))});
}
// function 178000
Value w21598(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113346 = c[0]; 
(void)({ const Value t281538 = p2_113346; ({ const Value t281539[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17391), G.INK22_5923, Value(0.004)}; invoke(t281538, NM(247), SITE(186339), t281539, uint32_t(7)); }); });
(void)({ const Value t281540 = p2_113346; ({ const Value t281541[] = {TX(18142), TX(17391), G.INK22_5923, Value(0.004)}; invoke(t281540, NM(248), SITE(186340), t281541, uint32_t(4)); }); });
(void)({ const Value t281542 = p2_113346; ({ const Value t281543[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(3792), Value(0.0)}; invoke(t281542, NM(158), SITE(186341), t281543, uint32_t(6)); }); });
return undefined;
}
// function 178037
Value w21605(const Call& c) { (void)c;     Value p_113368 = c[0]; Value w_113369 = c[1]; Value h4_113370 = c[2]; 
(void)({ const Value t281607 = p_113368; ({ const Value t281608[] = {Value((-0.1)), Value((-0.1)), add(w_113369, Value(0.2)), add(h4_113370, Value(0.2)), TX(18156), Value(0.0)}; invoke(t281607, NM(158), SITE(186371), t281608, uint32_t(6)); }); });
(void)({ const Value t281609 = p_113368; ({ const Value t281610[] = {Value(0.78), Value((num(h4_113370) * 0.3)), Value(0.86), Value((num(h4_113370) * 0.56)), ({ const Value t281611 = p_113368; ({ const Value t281612[] = {Value(0.0), Value((num(h4_113370) * 0.3)), Value(0.0), Value((num(h4_113370) * 0.86)), listed({Value(0.0), TX(17942)}), listed({Value(0.35), TX(17943)}), listed({Value(1.0), TX(17944)})}; invoke(t281611, NM(266), SITE(186372), t281612, uint32_t(7)); }); }), TX(17938), Value(0.08), Value(0.04)}; invoke(t281609, NM(158), SITE(186373), t281610, uint32_t(8)); }); });
(void)({ const Value t281613 = p_113368; ({ const Value t281614[] = {listed({listed({Value(0.76), Value((num(h4_113370) * 0.88))}), listed({Value(1.0), Value((num(h4_113370) * 0.88))}), listed({Value(0.86), Value((num(h4_113370) * 0.28))}), listed({Value(0.76), Value((num(h4_113370) * 0.28))})}), TX(18157)}; invoke(t281613, NM(254), SITE(186374), t281614, uint32_t(2)); }); });
(void)({ const Value t281615 = p_113368; ({ const Value t281616[] = {Value((-0.1)), Value((num(h4_113370) * 0.14)), add(w_113369, Value(0.2)), Value(0.03), TX(17515)}; invoke(t281615, NM(158), SITE(186375), t281616, uint32_t(5)); }); });
return undefined;
}
// function 178078
Value w21613(const Call& c) { Globals& G = *now_; (void)c;     Value p_113390 = c[0]; Value w_113391 = c[1]; Value h4_113392 = c[2]; 
(void)({ const Value t281680[] = {p_113390, w_113391, h4_113392, ({ Obj* t281681 = object(3); copyInto(t281681, G.NIGHTFIELD_5965); t281681->put(NM(8), Value(0.34)); t281681->put(NM(439), TX(16869)); Value{t281681}; })}; call(G.FAR13_5974, undefined, t281680, uint32_t(4)); });
for (Walk t281682(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t281682.next();) { const Value t281683 = listOf(t281682.now()); Value a2_113393 = element(t281683, 0.0); Value b_113394 = element(t281683, 1.0); Value r_113395 = element(t281683, 2.0);
(void)({ const Value t281684 = p_113390; ({ const Value t281685[] = {a2_113393, Value((num(h4_113392) * num(b_113394))), r_113395, TX(18162), Value(0.0)}; invoke(t281684, NM(143), SITE(186406), t281685, uint32_t(5)); }); });
}
return undefined;
}
// function 178552
Value w21720(const Call& c) { Globals& G = *now_; (void)c;     Value p_113719 = c[0]; Value w_113720 = c[1]; Value h4_113721 = c[2]; 
(void)({ const Value t282399[] = {p_113719, w_113720, h4_113721, made(SHAPE(2938), {Value(0.4), Value(0.16), listed({TX(17910), TX(17911)})})}; call(G.FAR13_5974, undefined, t282399, uint32_t(4)); });
return undefined;
}
// near12 178980
Value w21780(const Call& c) { (void)c;     Value v_113875 = c[0]; 
return ({ const Value t283017 = Value((less(v_113875, Value(1000.0), 3) ? (Jround((num(v_113875) / 1000.0)) * 1000.0) : (less(v_113875, Value(100.0), 3) ? (Jround((num(v_113875) / 10.0)) * 10.0) : Jround(num(v_113875))))); ({ const Value t283018[] = {TX(1921)}; invoke(t283017, NM(1493), SITE(187374), t283018, uint32_t(1)); }); });
}
// low8 179040
Value w21791(const Call& c) { (void)c;     Value v_113890 = c[0]; 
return (less(v_113890, Value(15.0), 0) ? TX(2815) : (less(v_113890, Value(38.0), 0) ? TX(212) : TX(2)));
}
// function 179594
Value w21923(const Call& c) { (void)c;   const Value b_114154 = c.fn->held_()[0];  const Value t284211 = listOf(c[0]); Value v_114155 = element(t284211, 0.0); Value n3_114156 = element(t284211, 1.0); 
return glue({TX(18474), v_114155, TX(14039), (equal(v_114155, b_114154) ? TX(2490) : TX(2)), TX(14038), Value(equal(v_114155, b_114154)), TX(4865), n3_114156, TX(4908)});
}
// ruled2 180827
Value w22087(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t285443 = object(3); copyInto(t285443, get(G.S36_6039, NM(2396), SITE(189834))); t285443->put(NM(113), call(G.boxNow_6115, undefined, nullptr, uint32_t(0))); t285443->put(NM(1847), Value(equal(get(G.S36_6039, NM(1158), SITE(189835)), TX(39)))); Value{t285443}; });
}
// handName 180876
Value w22096(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t285464 = G.BIKE_6128; ({ const Value t285465[] = {get(G.S36_6039, NM(141), SITE(189870))}; invoke(t285464, NM(306), SITE(189871), t285465, uint32_t(1)); }); })) ? TX(18684) : (equal(get(G.S36_6039, NM(141), SITE(189869)), Value(1.0)) ? TX(18685) : (equal(get(G.S36_6039, NM(141), SITE(189868)), Value(15.0)) ? TX(18686) : TX(18687))));
}
// down4 181169
Value w22146(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t285678 = true; set(G.S36_6039, NM(1785), Value(t285678), SITE(190061)); t285678; });
if (truthy(({ const Value t285680 = ({ const Value t285679 = get(G.S36_6039, NM(1812), SITE(190062)); !truthy(t285679) ? t285679 : Value(equal(get(get(G.host3_6020, NM(577), SITE(190063)), NM(38), SITE(190064)), Value(0.0))); }); !truthy(t285680) ? t285680 : Value(!truthy(get(get(G.host3_6020, NM(577), SITE(190065)), NM(2456), SITE(190066)))); }))) {
return (truthy(({ const Value t285683[] = {get(G.host3_6020, NM(577), SITE(190069))}; call(G.noBack_6193, undefined, t285683, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host3_6020, NM(577), SITE(190067)), NM(1907), SITE(190068)), Value(5.0), 0) ? ({ const Value t285681[] = {Value(true)}; call(G.walk5_6191, undefined, t285681, uint32_t(1)); }) : ({ const Value t285682[] = {TX(18698), TX(5039), Value(1500.0)}; call(G.say4_7562, undefined, t285682, uint32_t(3)); })));
}
(void)({ const Value t285684 = G.host3_6020; ({ const Value t285685[] = {TX(4961), made(SHAPE(67), {Value((-1.0))})}; invoke(t285684, NM(2387), SITE(190070), t285685, uint32_t(2)); }); });
return undefined;
}
// function 181260
Value w22173(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285757[] = {Value(1.0)}; call(G.next2_6204, undefined, t285757, uint32_t(1)); });
}
// function 181447
Value w22197(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_114536 = c.fn->held_()[0];  Value e_114539 = c[0]; 
if (equal(get(G.S36_6039, NM(348), SITE(190301)), TX(2859))) {
{
(void)f22196(e_114539);
{ try {
(void)({ const Value t285904 = f3_114536; ({ const Value t285905[] = {get(e_114539, NM(2425), SITE(190302))}; invoke(t285904, NM(2426), SITE(190303), t285905, uint32_t(1)); }); });
}
 catch (Thrown& t285903) { (void)t285903; 
} }
}
}
return undefined;
}
// function 181723
Value w22295(const Call& c) { Globals& G = *now_; (void)c;     const Value t286403 = listOf(c[0]); Value n3_114701 = element(t286403, 0.0); 
Value c2_114702 = add(TX(246), n3_114701); Value d_114703 = ({ const Value t286404[] = {c2_114702}; call(G.doing_6283, undefined, t286404, uint32_t(1)); });
return glue({TX(19011), c2_114702, TX(14039), (equal(G.chosen_6281, c2_114702) ? TX(2490) : TX(2)), TX(19012), ({ const Value t286407 = ({ const Value t286405 = G.pad2_6356; ({ const Value t286406[] = {c2_114702}; invoke(t286405, NM(65), SITE(190726), t286406, uint32_t(1)); }); }); ({ const Value t286408[] = {TX(19013), TX(2)}; invoke(t286407, NM(1573), SITE(190727), t286408, uint32_t(2)); }); }), TX(19014), ({ const Value t286413 = ({ const Value t286411 = ({ const Value t286409 = d_114703; ({ const Value t286410[] = {Value(function(w22296, "", 1, {}, 2))}; invoke(t286409, NM(16), SITE(190728), t286410, uint32_t(1)); }); }); ({ const Value t286412[] = {TX(2753)}; invoke(t286411, NM(17), SITE(190729), t286412, uint32_t(1)); }); }); truthy(t286413) ? t286413 : TX(19015); }), TX(18455)});
}
// function 181869
Value w22347(const Call& c) { Globals& G = *now_; (void)c;     Value k_114760 = c[0]; 
return Value(({ Value t286699 = element(get(G.S36_6039, NM(2357), SITE(190948)), k_114760); equal(t286699, element(G.TALKS_6038, k_114760)); }));
}
// function 183446
Value w22525(const Call& c) { (void)c;     Value w_114922 = c[0]; 
return ({ const Value t287537 = get(global(NM(5), SITE(191690)), NM(4116), SITE(191691)); ({ const Value t287538[] = {add(w_114922, TX(19241))}; invoke(t287537, NM(738), SITE(191692), t287538, uint32_t(1)); }); });
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f67, "trains.js:11 r"}, {(const void*)w67, "trains.js:11 r"},
{(const void*)w154, "germanykit.js:19 flood"},
{(const void*)w212, "germanyview.js:108 function"},
{(const void*)f249, "alpsview.js:10 flag"},
{(const void*)f267, "alpsview.js:121 foot8"},
{(const void*)f503, "loads.js:51 ROUND2"},
{(const void*)f893, "fauna.js:126 kin2"},
{(const void*)w1168, "stationlocal.js:58 function"},
{(const void*)w1444, "stationwild.js:54 function"},
{(const void*)g1481, "stationwild.js:62 function"}, {(const void*)w1481, "stationwild.js:62 function"},
{(const void*)g1500, "stationrest.js:10 trip2"}, {(const void*)w1500, "stationrest.js:10 trip2"},
{(const void*)w1659, "stationmoon.js:16 function"},
{(const void*)f1733, "stationway.js:30 at15"},
{(const void*)f1777, "roadherd.js:73 board2"},
{(const void*)w1802, "cloudpaint.js:191 f3"},
{(const void*)w1890, "roadcut.js:18 function"},
{(const void*)w1989, "roadpaint.js:70 function"},
{(const void*)f2178, "roadview.js:468 lay3"},
{(const void*)w2179, "roadview.js:469 function"},
{(const void*)f2193, "roadview.js:503 inner2"},
{(const void*)f2272, "roadview.js:668 guards"},
{(const void*)w2473, "roadview.js:780 function"},
{(const void*)f2489, "roadview.js:868 edge5"},
{(const void*)f2541, "tow.js:8 joint2"},
{(const void*)w2555, "nevadaview.js:78 function"},
{(const void*)w2578, "nevadaview.js:131 function"},
{(const void*)w2634, "nevadaland.js:71 function"},
{(const void*)w2674, "nevadaland.js:163 function"},
{(const void*)f2702, "nevadacanyon.js:55 flush2"},
{(const void*)f2724, "nevadacity.js:154 r"}, {(const void*)w2724, "nevadacity.js:154 r"},
{(const void*)f2761, "africalittles.js:16 woman"},
{(const void*)f2852, "asiaview.js:89 hi"},
{(const void*)f2868, "asiaview.js:117 r"}, {(const void*)w2868, "asiaview.js:117 r"},
{(const void*)f2924, "asiaview.js:399 fronts7"}, {(const void*)w2924, "asiaview.js:399 fronts7"},
{(const void*)f3000, "africaplaces.js:56 barerows"},
{(const void*)f3076, "floridaview.js:317 r"}, {(const void*)w3076, "floridaview.js:317 r"},
{(const void*)w3081, "floridaview.js:323 function"},
{(const void*)f3276, "mooncity.js:125 rails"},
{(const void*)f3325, "mooncity.js:184 pools2"},
{(const void*)f3348, "mooncity.js:211 shell"},
{(const void*)f3447, "moonlockview.js:111 G17"},
{(const void*)f3465, "moonrest.js:31 leg3"},
{(const void*)w3580, "japantokyo.js:58 function"},
{(const void*)f3653, "japantokyo.js:185 greenboard"},
{(const void*)f3655, "japantokyo.js:192 ok2"},
{(const void*)w3682, "japantokyo.js:231 function"},
{(const void*)f3701, "japantowns.js:28 machiya"},
{(const void*)f3898, "bridges.js:37 brookAt"},
{(const void*)f3912, "bridges.js:49 strip5"},
{(const void*)f3914, "bridges.js:53 pt"},
{(const void*)f3915, "bridges.js:53 q2"},
{(const void*)w3950, "earth.js:75 function"},
{(const void*)f4021, "roofs.js:100 bar3"},
{(const void*)f4123, "fans.js:35 P15"},
{(const void*)w4143, "sites.js:315 function"},
{(const void*)f4200, "mend.js:23 way3"},
{(const void*)f4387, "form3.js:177 deep4"},
{(const void*)f4440, "houses.js:41 col"},
{(const void*)f4451, "houses.js:51 flanks3"},
{(const void*)f4576, "meet.js:127 Q6"},
{(const void*)f4682, "skin.js:20 bare6"},
{(const void*)w4767, "solid.js:53 function"},
{(const void*)w4781, "solid.js:65 function"},
{(const void*)w4787, "solid.js:68 function"},
{(const void*)f4819, "solid.js:78 first3"},
{(const void*)f4991, "moonview.js:27 moonFolk"},
{(const void*)w5025, "rear.js:27 function"},
{(const void*)w5073, "crash.js:128 sheet7"},
{(const void*)f5133, "rival.js:22 untilStop"},
{(const void*)f5177, "builder.js:63 over23"},
{(const void*)f5295, "story.js:564 week2"}, {(const void*)w5295, "story.js:564 week2"},
{(const void*)f5409, "career.js:438 grudgeOffers"},
{(const void*)w5461, "career.js:728 function"},
{(const void*)f5483, "career.js:782 wearRun"},
{(const void*)w5501, "career.js:843 function"},
{(const void*)w5603, "shoprudy.js:25 function"},
{(const void*)f5606, "shoprudy.js:30 hang2"},
{(const void*)w5620, "shoprudy.js:35 function"},
{(const void*)w5670, "shopmarta.js:20 function"},
{(const void*)w5698, "shopunder.js:33 function"},
{(const void*)w5979, "shopshed.js:193 function"},
{(const void*)f6222, "shoplife.js:63 weeks3"},
{(const void*)w6264, "shopdeal.js:91 function"},
{(const void*)w6280, "shopdeal.js:115 function"},
{(const void*)w6282, "shopdeal.js:115 function"},
{(const void*)w6286, "shopbig.js:12 function"},
{(const void*)w6332, "shopfilm.js:52 function"},
{(const void*)w6348, "storynear.js:75 function"},
{(const void*)w6383, "main.js:94 function"},
{(const void*)w6879, "dials.js:30 amp"},
{(const void*)w6986, "dials.js:211 X"},
{(const void*)w7061, "dials.js:383 function"},
{(const void*)w7161, "dials.js:551 function"},
{(const void*)w7397, "roadshape.js:16 blend2"},
{(const void*)w7402, "roadshape.js:21 farOf"},
{(const void*)w7426, "motion.js:74 pace"},
{(const void*)w7449, "shelter.js:16 function"},
{(const void*)w7497, "townfolk.js:29 function"},
{(const void*)w7633, "germanyview.js:81 run2"},
{(const void*)w7645, "germanyview.js:89 function"},
{(const void*)w7709, "germanydom.js:40 blocks"},
{(const void*)w7749, "slabs.js:4 function"},
{(const void*)w7781, "pumproofs.js:39 function"},
{(const void*)w7794, "pumproofs.js:40 function"},
{(const void*)w7943, "alpsview.js:139 mower"},
{(const void*)f7981, "germanysights.js:6 side7"},
{(const void*)w7984, "germanysights.js:7 chimney"},
{(const void*)w8018, "germanysights.js:90 panels"},
{(const void*)w8176, "germanylittles.js:4 warm3"},
{(const void*)w8196, "germanylittles.js:36 bikes"},
{(const void*)w8237, "germanylittles.js:103 function"},
{(const void*)w8245, "germanylittles.js:118 scouts"},
{(const void*)w8330, "loads.js:54 function"},
{(const void*)w8371, "paint.js:83 draw"},
{(const void*)w8538, "roaddrivers.js:81 at"},
{(const void*)w8627, "roadclose.js:85 function"},
{(const void*)w8636, "roadknown.js:12 step"},
{(const void*)w8742, "roadround.js:12 last"},
{(const void*)w8864, "figure.js:41 sitdrink"},
{(const void*)w8871, "figure.js:49 lotus"},
{(const void*)w8935, "figure.js:113 itch"},
{(const void*)w8937, "figure.js:115 swat"},
{(const void*)w8943, "figure.js:121 jump"},
{(const void*)f9038, "roadside.js:48 x"},
{(const void*)w9091, "roadyard.js:66 function"},
{(const void*)w9163, "stationkinds.js:99 function"},
{(const void*)f9164, "stationkinds.js:104 at15"},
{(const void*)w9211, "roadstop.js:127 berth"},
{(const void*)w9281, "stationlocal.js:33 table3"},
{(const void*)g9303, "stationrest.js:30 function"}, {(const void*)w9303, "stationrest.js:30 function"},
{(const void*)g9404, "stationplays.js:126 function"}, {(const void*)w9404, "stationplays.js:126 function"},
{(const void*)w9456, "stationlife.js:84 cop"},
{(const void*)f9568, "stationlife.js:213 at15"},
{(const void*)w9579, "stationlife.js:223 pieces"},
{(const void*)w9652, "stationlife.js:267 blink"},
{(const void*)w9653, "stationlife.js:267 bubble"},
{(const void*)w9693, "roadherd.js:15 constructor"},
{(const void*)f9710, "roadherd.js:50 near13"},
{(const void*)w9733, "shopwrecks.js:1 starSide"},
{(const void*)w9744, "shopthings.js:1 boxjack"},
{(const void*)w9785, "shopthings.js:1 stand"},
{(const void*)w9960, "cloudpaint.js:173 st"},
{(const void*)w10055, "weather.js:224 dry"},
{(const void*)w10152, "weatherview.js:30 W"},
{(const void*)w10251, "shopthings.js:68 fires"},
{(const void*)w10337, "shopwrecks.js:67 function"},
{(const void*)w10455, "light.js:194 function"},
{(const void*)w10603, "alpssights.js:100 cliffabbey"},
{(const void*)w10619, "alpsvillage.js:12 terrace2"},
{(const void*)f10679, "alpsland.js:22 mat5"}, {(const void*)w10679, "alpsland.js:22 mat5"},
{(const void*)w10682, "alpsland.js:23 function"},
{(const void*)w10858, "nevadaview.js:33 paloverde"},
{(const void*)w10865, "nevadaview.js:41 pinyon"},
{(const void*)w10878, "nevadaview.js:64 add"},
{(const void*)w10902, "nevadaview.js:203 ranch"},
{(const void*)w10905, "nevadaview.js:210 trailers"},
{(const void*)f10934, "nevadaview.js:255 X"},
{(const void*)w10961, "nevadaview.js:280 bikers"},
{(const void*)w11032, "nevadaland.js:31 palmtree"},
{(const void*)w11035, "nevadaland.js:73 function"},
{(const void*)w11057, "nevadaland.js:144 greatsOf"},
{(const void*)w11112, "nevadathird.js:10 species"},
{(const void*)w11114, "nevadathird.js:26 species"},
{(const void*)w11129, "nevadasights.js:10 hidden"},
{(const void*)w11157, "nevadasights.js:42 stampmill"},
{(const void*)w11239, "nevadasights.js:133 function"},
{(const void*)w11263, "nevadasights.js:159 function"},
{(const void*)w11286, "nevadalittles.js:21 umbrella3"},
{(const void*)w11369, "nevadalittles.js:127 function"},
{(const void*)w11381, "nevadalittles.js:138 function"},
{(const void*)w11587, "africalittles.js:18 can2"},
{(const void*)w11679, "africalittles.js:94 whalebones"},
{(const void*)w11686, "africaview.js:6 SKIRT"},
{(const void*)w12067, "asiaview.js:425 shop"},
{(const void*)w12143, "asiaplaces.js:199 function"},
{(const void*)w12299, "africaplaces.js:215 function"},
{(const void*)w12364, "africa.js:120 species"},
{(const void*)w12475, "asia.js:33 kh"},
{(const void*)w12508, "floridaview.js:8 boat2"},
{(const void*)w12526, "floridaview.js:27 palmetto"},
{(const void*)w12542, "floridaview.js:48 function"},
{(const void*)w12582, "floridaview.js:176 function"},
{(const void*)w12625, "floridaview.js:229 function"},
{(const void*)f12739, "floridaplaces.js:149 s2"},
{(const void*)w12799, "floridaplaces.js:209 function"},
{(const void*)w12968, "florida.js:94 function"},
{(const void*)w12971, "florida.js:99 function"},
{(const void*)w13183, "mooncity.js:15 function"},
{(const void*)w13279, "moonlockview.js:34 panelAt"},
{(const void*)w13295, "moonlockview.js:118 height"},
{(const void*)f13310, "moonsights.js:10 arc2"},
{(const void*)w13322, "moonsights.js:37 mystery"},
{(const void*)w13374, "dreamview.js:15 tone_"},
{(const void*)w13471, "japankit.js:16 ginkgo"},
{(const void*)w13517, "japankit.js:96 twigs"},
{(const void*)w13542, "japankit.js:121 placeOf"},
{(const void*)w13588, "japantokyo.js:156 function"},
{(const void*)w13604, "japantowns.js:8 lantern"},
{(const void*)w13693, "japanplaces.js:77 zengarden"},
{(const void*)w13710, "japanplaces.js:99 surf"},
{(const void*)w13991, "stamps.js:57 function"},
{(const void*)w14221, "sites.js:71 turn"},
{(const void*)w14267, "sites.js:137 function"},
{(const void*)w14272, "sites.js:140 function"},
{(const void*)w14355, "alive.js:18 paint"},
{(const void*)w14409, "close.js:23 function"},
{(const void*)w14414, "close.js:38 function"},
{(const void*)w14437, "moon.js:34 rise"},
{(const void*)w14457, "moon.js:56 add10"},
{(const void*)w14473, "moon.js:74 function"},
{(const void*)w14519, "moon.js:112 function"},
{(const void*)f14553, "moon.js:135 U2"},
{(const void*)w14562, "moon.js:146 function"},
{(const void*)w14646, "moon.js:182 km"},
{(const void*)w14660, "moon.js:205 measure"},
{(const void*)f14673, "moon.js:222 u"},
{(const void*)f14693, "moon.js:242 across3"},
{(const void*)w14771, "lineup.js:25 call"},
{(const void*)w14878, "scene.js:65 wall"},
{(const void*)w14895, "scene.js:102 function"},
{(const void*)w14992, "scene.js:213 function"},
{(const void*)w15103, "scene.js:332 sg"},
{(const void*)w15116, "scene.js:352 relight"},
{(const void*)w15140, "scene.js:372 function"},
{(const void*)w15201, "sky.js:27 constructor"},
{(const void*)w15230, "pen.js:22 constructor"},
{(const void*)w15337, "traffic.js:136 nose"},
{(const void*)w15413, "traffic.js:282 lid"},
{(const void*)w15435, "traffic.js:312 nose"},
{(const void*)w15472, "traffic.js:400 back"},
{(const void*)w15539, "traffic.js:503 back"},
{(const void*)w15543, "traffic.js:508 face"},
{(const void*)w15597, "traffic.js:613 lid"},
{(const void*)w15612, "traffic.js:637 first"},
{(const void*)w15617, "traffic.js:643 first"},
{(const void*)w15626, "traffic.js:654 back"},
{(const void*)w15765, "young.js:32 limb4"},
{(const void*)w15878, "street.js:207 draw"},
{(const void*)w15916, "street.js:542 draw"},
{(const void*)w15953, "icons.js:228 dash"},
{(const void*)f16013, "cars3.js:56 T5"},
{(const void*)w16039, "cars3.js:283 rear"},
{(const void*)w16062, "cars2.js:16 rear"},
{(const void*)w16070, "cars2.js:122 dash"},
{(const void*)w16189, "hoods.js:87 function"},
{(const void*)w16243, "out.js:29 function"},
{(const void*)w16253, "out.js:42 warbird"},
{(const void*)w16272, "fleet.js:6 hex8"},
{(const void*)w16450, "rubber.js:10 step"},
{(const void*)w16573, "view.js:65 function"},
{(const void*)w16575, "view.js:66 function"},
{(const void*)w16664, "room.js:34 box"},
{(const void*)w16799, "cab.js:26 state"},
{(const void*)f16846, "glass.js:23 X"},
{(const void*)w16943, "scene.js:290 place"},
{(const void*)w17027, "scene.js:618 arm"},
{(const void*)f17042, "scene.js:655 P15"},
{(const void*)w17132, "ride.js:67 paint"},
{(const void*)w17206, "profile.js:2 read4"},
{(const void*)w17277, "garage.js:75 again"},
{(const void*)w17318, "crowd.js:99 again"},
{(const void*)w17360, "crowd.js:232 function"},
{(const void*)w17455, "surroundlife.js:54 function"},
{(const void*)w17461, "surroundlife.js:60 function"},
{(const void*)w17475, "surroundlife.js:75 function"},
{(const void*)w17500, "surroundlife.js:101 function"},
{(const void*)w17584, "surroundlife.js:191 function"},
{(const void*)w17585, "surroundlife.js:192 function"},
{(const void*)w17632, "surroundlife.js:212 function"},
{(const void*)w17678, "surround.js:78 function"},
{(const void*)w17946, "station.js:191 ring"},
{(const void*)g17982, "radio.js:32 load"}, {(const void*)w17982, "radio.js:32 load"},
{(const void*)w18001, "announcer.js:24 keep"},
{(const void*)w18191, "venue.js:31 room"},
{(const void*)w18216, "venue.js:64 dry"},
{(const void*)w18333, "roadaid.js:14 step"},
{(const void*)w18360, "tour.js:26 function"},
{(const void*)w18366, "tour.js:35 save"},
{(const void*)w18374, "tour.js:52 slope"},
{(const void*)w18394, "tour.js:80 out"},
{(const void*)w18469, "tour.js:241 function"},
{(const void*)f18494, "tilt.js:18 crooked"},
{(const void*)w18549, "hello.js:54 function"},
{(const void*)w18641, "story.js:53 ask"},
{(const void*)w18729, "story.js:221 then"},
{(const void*)w18740, "story.js:240 only"},
{(const void*)w18804, "story.js:339 with"},
{(const void*)w18907, "story.js:516 function"},
{(const void*)w19001, "career.js:245 function"},
{(const void*)w19051, "career.js:348 jobsNow"},
{(const void*)w19138, "career.js:497 text"},
{(const void*)w19142, "career.js:499 ok"},
{(const void*)w19160, "career.js:502 title"},
{(const void*)w19220, "career.js:580 bottle"},
{(const void*)w19265, "career.js:634 on"},
{(const void*)w19266, "career.js:635 winter"},
{(const void*)w19306, "career.js:705 function"},
{(const void*)w19349, "career.js:956 base9"},
{(const void*)w19452, "career.js:1031 function"},
{(const void*)w19517, "careerrun.js:30 place"},
{(const void*)f19534, "careerrun.js:62 sum5"},
{(const void*)f19556, "careerrun.js:105 row7"},
{(const void*)w19610, "shoprudy.js:71 function"},
{(const void*)w19613, "shoprudy.js:72 function"},
{(const void*)w19632, "shopcar.js:19 page4"},
{(const void*)f19645, "shopcar.js:41 line9"},
{(const void*)w19664, "shopmarta.js:40 function"},
{(const void*)w19899, "shophome.js:1 HALF"},
{(const void*)w20115, "shophome.js:146 function"},
{(const void*)w20120, "shopshed.js:5 function"},
{(const void*)w20147, "shopshed.js:55 key"},
{(const void*)f20176, "shopshed.js:88 tyre2"},
{(const void*)w20196, "shopshed.js:107 play"},
{(const void*)w20216, "shopshed.js:149 low7"},
{(const void*)w20222, "shopshed.js:156 function"},
{(const void*)w20282, "shoplines.js:37 function"},
{(const void*)w20349, "shoplife.js:36 function"},
{(const void*)f20386, "shoplife.js:48 up6"},
{(const void*)w20426, "shopvoice.js:41 function"},
{(const void*)w20434, "shopvoice.js:60 function"},
{(const void*)w20487, "shop.js:9 HOST"},
{(const void*)w20652, "shopdeal.js:38 function"},
{(const void*)w20688, "shopdeal.js:104 round"},
{(const void*)w20715, "shopbig.js:60 function"},
{(const void*)w20789, "firstplaces.js:61 box"},
{(const void*)w20791, "firstplaces.js:62 base"},
{(const void*)w20959, "firstevening.js:181 function"},
{(const void*)w20966, "firstevening.js:186 function"},
{(const void*)f20974, "firstevening.js:190 bar3"},
{(const void*)w20998, "tin.js:54 sheets"},
{(const void*)w21084, "weekcard.js:24 man2"},
{(const void*)w21167, "weekcard.js:112 function"},
{(const void*)w21218, "weekcard.js:146 back"},
{(const void*)w21327, "storyart.js:22 trees2"},
{(const void*)w21370, "storyart.js:63 function"},
{(const void*)w21474, "storyart.js:123 live"},
{(const void*)w21490, "storyart.js:131 function"},
{(const void*)w21509, "storyart.js:138 inspect"},
{(const void*)w21598, "storyart.js:188 function"},
{(const void*)w21605, "storyart.js:190 function"},
{(const void*)w21613, "storyart.js:194 function"},
{(const void*)w21720, "storyart.js:230 function"},
{(const void*)w21780, "careerview.js:11 near12"},
{(const void*)w21791, "careerview.js:65 low8"},
{(const void*)w21923, "careerview.js:213 function"},
{(const void*)w22087, "main.js:249 ruled2"},
{(const void*)w22096, "main.js:260 handName"},
{(const void*)w22146, "main.js:292 down4"},
{(const void*)w22173, "main.js:302 function"},
{(const void*)w22197, "main.js:330 function"},
{(const void*)w22295, "main.js:415 function"},
{(const void*)w22347, "main.js:452 function"},
{(const void*)w22525, "main.js:720 function"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
