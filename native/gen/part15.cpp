#include "game.hpp"
// leg3 10075
Value f57(double d_7991, double s2_7963, double co_7964, bool back5_7959, Value o_7957, double sway2_7971, double hip_7965, Value L3_7967) { 
double swing3_7992 = ((d_7991 > 0.0) ? s2_7963 : (-s2_7963)); double lift6_7993 = (Jmax(0.0, ((d_7991 > 0.0) ? co_7964 : (-co_7964))) * 0.12); double X_7994 = (d_7991 * 0.09); double y_7995 = ((0.05 + lift6_7993) + (((back5_7959 ? 0.045 : (-0.02)) * swing3_7992) * 0.6)); double kx2_7996 = (X_7994 * 1.12); double ky2_7997 = (0.46 + (lift6_7993 * 0.55)); Value bare6_7998 = ({ const Value t624 = get(o_7957, NM(94), SITE(509)); truthy(t624) ? t624 : get(o_7957, NM(95), SITE(510)); });
(void)({ Value t625 = listed({listed({Value(((d_7991 * 0.085) + sway2_7971)), Value((hip_7965 - 0.03))}), listed({Value(kx2_7996), Value(ky2_7997)}), listed({Value(X_7994), Value(y_7995)})}); f54(t625, 0.125, (truthy(bare6_7998) ? get(o_7957, NM(90), SITE(511)) : get(o_7957, NM(98), SITE(512))), L3_7967); });
if (truthy(get(o_7957, NM(94), SITE(513)))) {
(void)({ Value t626 = listed({listed({Value(((d_7991 * 0.085) + sway2_7971)), Value((hip_7965 - 0.03))}), listed({Value(kx2_7996), Value((ky2_7997 + 0.05))})}); f54(t626, 0.15, get(o_7957, NM(98), SITE(514)), L3_7967); });
}
(void)({ Value t628 = listed({listed({Value(X_7994), Value((y_7995 - 0.005))}), listed({Value((X_7994 + (d_7991 * 0.02))), Value(((y_7995 - 0.02) - (back5_7959 ? 0.0 : 0.015)))})}); f54(t628, 0.085, ({ const Value t627 = get(o_7957, NM(163), SITE(515)); truthy(t627) ? t627 : TX(73); }), L3_7967); });
return undefined;
}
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
// function 20992
Value w476(const Call& c) { (void)c;   const double x_10768 = num(c.fn->held_()[0]);  Value w_10769 = c[0]; 
return Value((less(Value(x_10768), get(w_10769, NM(7), SITE(3667)), 3) && less(Value(x_10768), get(w_10769, NM(76), SITE(3668)), 0)));
}
// function 23308
Value w554(const Call& c) { (void)c;     Value a2_11542 = c[0]; Value b_11543 = c[1]; 
return add(a2_11542, b_11543);
}
// at15 25808
Value f569(double i2_11676, Value loop2_11669, Value pts3_11668, Value n3_11670) { 
return (truthy(loop2_11669) ? element(pts3_11668, Jmod(num(add(Value(i2_11676), n3_11670)), num(n3_11670))) : element(pts3_11668, i2_11676));
}
// pen7 26396
Value f628(Value w_12079, Value al_12080, double u_12035, Value ctx_12009, Value base10_12037) { if (missing(al_12080)) al_12080 = Value(1.0); 
(void)({ const double t8000 = (num(w_12079) / u_12035); set(ctx_12009, NM(183), Value(t8000), SITE(5161)); t8000; });
(void)({ const double t8001 = (num(base10_12037) * num(al_12080)); set(ctx_12009, NM(30), Value(t8001), SITE(5162)); t8001; });
return undefined;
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
// function 39754
Value w1119(const Call& c) { (void)c;   const Value look7_15105 = c.fn->held_()[0]; const Value P15_15106 = c.fn->held_()[1]; const Value x_15135 = c.fn->held_()[2];  Value K2_15137 = c[0]; Value B13_15138 = c[1]; 
return (truthy(get(look7_15105, NM(1040), SITE(11498))) ? ({ const Value t17583 = look7_15105; ({ const Value t17584[] = {K2_15137, B13_15138, look7_15105, P15_15106, x_15135, Value(0.0)}; invoke(t17583, NM(1040), SITE(11497), t17584, uint32_t(6)); }); }) : f1147(B13_15138, look7_15105, P15_15106, x_15135, 0.0));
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
// function 42602
Value w1496(const Call& c) { (void)c;   const Value S37_16056 = c.fn->held_()[0];  Value a2_16060 = c[0]; Value i_16061 = c[1]; 
return ({ const Value t23347 = a2_16060; ({ const Value t23348[] = {Value(({ double t23349 = (num(get(S37_16056, NM(7), SITE(15289))) - 1.2); (t23349 + (num(i_16061) * 1.2)); })), get(S37_16056, NM(139), SITE(15290)), made(SHAPE(229), {Value(0.8)})}; invoke(t23347, NM(1062), SITE(15291), t23348, uint32_t(3)); }); });
}
// function 43681
Value w1619(const Call& c) { (void)c;   const Value S37_16420 = c.fn->held_()[0];  Value q2_16427 = c[0]; 
(void)({ const bool t25618 = true; set(q2_16427, NM(1070), Value(t25618), SITE(16710)); t25618; });
(void)({ const Value t25619 = S37_16420; ({ const Value t25620[] = {TX(98), get(q2_16427, NM(7), SITE(16711)), get(q2_16427, NM(139), SITE(16712)), Value(90.0), made(SHAPE(316), {get(q2_16427, NM(198), SITE(16713)), get(q2_16427, NM(171), SITE(16714))})}; invoke(t25619, NM(1075), SITE(16715), t25620, uint32_t(5)); }); });
return undefined;
}
// function 45483
Value w1702(const Call& c) { (void)c;     Value a2_16694 = c[0]; Value i_16695 = c[1]; 
return ({ const Value t27222 = a2_16694; ({ const Value t27223[] = {(truthy(double(i32(num(i_16695)) & i32(1.0))) ? TX(946) : TX(69)), Value(7.0), made(SHAPE(140), {(truthy(double(i32(num(i_16695)) & i32(1.0))) ? TX(950) : ({ 0.0; undefined; }))})}; invoke(t27222, NM(1066), SITE(17782), t27223, uint32_t(3)); }); });
}
// function 45555
Value w1718(const Call& c) { (void)c;     Value a2_16730 = c[0]; 
return ({ const Value t27406 = a2_16730; ({ const Value t27407[] = {TX(1006), Value(4.0)}; invoke(t27406, NM(1066), SITE(17900), t27407, uint32_t(2)); }); });
}
// function 46892
Value w1746(const Call& c) { (void)c;   const Value K_16897 = c.fn->held_()[0];  Value a2_16901 = c[0]; 
return ({ const Value t27699 = K_16897; ({ const Value t27700[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_16901}; invoke(t27699, NM(263), SITE(18116), t27700, uint32_t(2)); }); });
}
// function 48291
Value w1767(const Call& c) { (void)c;   const Value q2_16980 = c.fn->held_()[0]; const double W9_17060 = num(c.fn->held_()[1]); const Value o_16979 = c.fn->held_()[2]; const Value c2_16974 = c.fn->held_()[3];   
return f1762(((truthy(get(q2_16980, NM(370), SITE(18561))) ? 0.05 : 0.12) + W9_17060), q2_16980, o_16979, c2_16974);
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
// function 55806
Value w1929(const Call& c) { (void)c;   const Value o_18650 = c.fn->held_()[0]; const Value c2_18651 = c.fn->held_()[1];  Value p_18784 = c[0]; Value x_18785 = c[1]; Value y_18786 = c[2]; Value k_18787 = c[3]; 
if ((equal(get(p_18784, NM(164), SITE(20427)), TX(257)) || equal(get(p_18784, NM(164), SITE(20428)), TX(185)))) {
(void)f1928(p_18784, x_18785, y_18786, k_18787, false, o_18650, c2_18651);
}
return undefined;
}
// function 56447
Value w2011(const Call& c) { (void)c;     Value q2_19185 = c[0]; 
return Value(less(get(q2_19185, NM(535), SITE(20928)), Value(0.02), 1));
}
// function 59532
Value w2141(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35777 = c2_19900->v; invoke(t35777, NM(182), SITE(23068), nullptr, uint32_t(0)); });
}
// function 59686
Value w2156(const Call& c) { (void)c;   const Value FRONT3_20043 = c.fn->held_()[0]; const double mid5_20759 = num(c.fn->held_()[1]); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_20757 = c.fn->held_()[3]; Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_19902 = c.fn->held_()[6]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value q2_20788 = c[0]; 
return (truthy(({ const bool t36089 = less(q2_20788, Value(0.0), 3); !t36089 ? Value(t36089) : f2152(q2_20788, FRONT3_20043); })) ? f2155(q2_20788, mid5_20759, land2_19918, b_20757, PX_19936, PY_19937, world_19902, FRONT3_20043, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930) : null);
}
// dim15 59803
Value f2171(Value o_20873, Box* tone3_20000, Value z_20841, Box* L3_19957, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
return ({ const Value t36250[] = {({ const Value t36251[] = {f2385(z_20841, ({ const Value t36252 = L3_19957->v; ({ const Value t36253[] = {o_20873}; invoke(t36252, NM(297), SITE(23281), t36253, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(23282)), Value((0.2 + (0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23283)))))))}; call(G.mixc2_1897, undefined, t36251, uint32_t(3)); })}; call(G.css2_1896, undefined, t36250, uint32_t(1)); });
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
// function 61545
Value w2287(const Call& c) { (void)c;   const Value z__21719 = c.fn->held_()[0];   
return z__21719;
}
// on13 61848
bool f2312(Value X_21905, double pad3_21906, Box* PX_19936, Value z_21899, Value box10_19901, Box* right_19935, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913) { if (missing(pad3_21906)) pad3_21906 = 60.0; 
Value x_21907 = f2364(X_21905, z_21899, carX_19931, s2_19923, f3_19921, dz_19913);
return (less(x_21907, Value((num(get(box10_19901, NM(7), SITE(25093))) - pad3_21906)), 1) && less(x_21907, add(right_19935->v, Value(pad3_21906)), 0));
}
// mead 58321
Value f2376(Value q2_22349, Box* L3_19957) { Globals& G = *now_; 
return ({ const Value t40311[] = {q2_22349, get(L3_19957->v, NM(1383), SITE(25681))}; call(G.meadow_827, undefined, t40311, uint32_t(2)); });
}
// function 58356
Value w2395(const Call& c) { (void)c;   const Value q2_22384 = c.fn->held_()[0]; const Value a2_22385 = c.fn->held_()[1];  Value K2_22386 = c[0]; 
return ({ const Value t40352 = K2_22386; const Value t40353 = element(t40352, q2_22384); ({ Arr* t40354 = array(1); spread(t40354, a2_22385); const Value t40354r = call(t40353, t40352, t40354->a, uint32_t(t40354->n)); keep(t40354); t40354r; }); });
}
// function 61363
Value w2458(const Call& c) { (void)c;     Value a2_22720 = c[0]; Value b_22721 = c[1]; 
return add(a2_22720, b_22721);
}
// X 64340
Value f2523(Value a2_23071, Value x_23046, Value m3_23048) { 
return add(x_23046, Value((num(a2_23071) * num(m3_23048))));
}
Value w2523(const Call& c) { (void)c; const Value x_23046 = c.fn->held_()[0]; const Value m3_23048 = c.fn->held_()[1]; return Value(f2523(c[0], x_23046, m3_23048)); }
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
// r 68034
Value f2643(double n3_23920, double s2_23910) { Globals& G = *now_; 
return ({ const Value t43164[] = {Value(s2_23910), Value(n3_23920)}; call(G.hash_260, undefined, t43164, uint32_t(2)); });
}
// suburbFronts 68361
Value f2683(Value K_24119) { Globals& G = *now_; 
Value L3_24120 = get(K_24119, NM(192), SITE(27804));
(void)({ const Value t43597[] = {K_24119, TX(1985), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2684, "", 7, {L3_24120}, 2))}; call(G.cells2_2263, undefined, t43597, uint32_t(6)); });
return undefined;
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
// function 73975
Value w2765(const Call& c) { (void)c;   const Value K_24702 = c.fn->held_()[0]; const Value load_24707 = c.fn->held_()[1];  Value P16_24713 = c[0]; 
(void)({ const Value t44916 = P16_24713; ({ const Value t44917[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_24702, NM(269), SITE(28624)), Value(1.4)}; invoke(t44916, NM(276), SITE(28625), t44917, uint32_t(3)); }); });
(void)({ const Value t44918[] = {P16_24713}; call(load_24707, undefined, t44918, uint32_t(1)); });
return undefined;
}
// dark5 75328
bool f2776(Value c2_24770) { 
return less(({ Value t45121 = ({ Value t45120 = element(c2_24770, 0.0); add(t45120, element(c2_24770, 1.0)); }); add(t45121, element(c2_24770, 2.0)); }), Value(470.0), 0);
}
// function 75384
Value w2786(const Call& c) { Globals& G = *now_; (void)c;   const double X_24810 = num(c.fn->held_()[0]);  Value q2_24815 = c[0]; 
return Value(((equal(get(q2_24815, NM(57), SITE(28764)), TX(204)) && less(get(q2_24815, NM(139), SITE(28765)), Value(90.0), 0)) && ({ double t45182 = std::fabs(((X_24810 + 5.0) - num(get(q2_24815, NM(78), SITE(28766))))); less(Value(t45182), add(({ const Value t45181 = ({ Value t45180 = G.ROOM5_2467; element(t45180, get(q2_24815, NM(116), SITE(28767))); }); !t45181.none() ? t45181 : Value(16.0); }), Value(5.0)), 0); })));
}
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
// function 79470
Value w2953(const Call& c) { (void)c;      
return null;
}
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
// function 87891
Value w3117(const Call& c) { (void)c;   const double a2_27756 = num(c.fn->held_()[0]); const double b_27757 = num(c.fn->held_()[1]); Box* v_27765 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __27766 = c[0]; Value e_27767 = c[1]; 
return listed({Value(((a2_27756 + 0.5) + ((num(e_27767) * (b_27757 - 1.0)) / 24.0))), Value(({ double t51353 = (7.0 + (num(v_27765->v) * 3.0)); (t51353 + (1.1 * std::sin(num(({ double t51352 = (num(e_27767) * 0.8); add(Value(t51352), v_27765->v); }))))); }))});
}
// id 92536
double f3177(Value k_28269, Value Q6_28256, Value i_28262) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t52659[] = {get(Q6_28256, NM(137), SITE(33083)), add(Value(7950.0), k_28269), i_28262}; call(G.hash_260, undefined, t52659, uint32_t(3)); }))));
}
// function 93289
Value w3262(const Call& c) { (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; Box* e_28789 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_28685 = c.fn->held_()[3];   
return ({ double t53837 = (40.0 + (num(e_28789->v) * 0.7)); double t53838 = (3.0 + (num(e_28789->v) * 0.35)); double t53839 = (0.7 * num(busy3_28685)); Value t53840 = add(Value(10.0), e_28789->v); f3225(K_28678, Q6_28679, t53837, t53838, 34.0, t53839, num(t53840), made(SHAPE(503), {Value(true), Value(0.4), Value(0.0), Value(function(w3263, "look", 1, {}, 2))})); });
}
// function 93843
Value w3323(const Call& c) { (void)c;     Value x_29172 = c[0]; 
return listed({listed({x_29172, Value(1.6)}), listed({x_29172, Value(3.9)})});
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
// P15 94021
Value f3344(Value q2_29313, Value K_29293) { 
return ({ const Value t55244 = K_29293; ({ const Value t55245[] = {({ const Value t55246 = K_29293; ({ const Value t55247[] = {q2_29313, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t55246, NM(264), SITE(34647), t55247, uint32_t(3)); }); })}; invoke(t55244, NM(263), SITE(34648), t55245, uint32_t(1)); }); });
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
// function 94700
Value w3410(const Call& c) { Globals& G = *now_; (void)c;   const double q2_29787 = num(c.fn->held_()[0]); const double d_29774 = num(c.fn->held_()[1]); const Value m3_29785 = c.fn->held_()[2]; const double R5_29786 = num(c.fn->held_()[3]);  Value i_29789 = c[0]; 
double a2_29790 = ((q2_29787 + ((d_29774 > 0.0) ? 0.0 : M_PI)) + ((num(i_29789) * G.TAU49_3064) / 3.0));
return listed({add(element(m3_29785, 0.0), Value(((std::cos(a2_29790) * R5_29786) * 1.25))), add(element(m3_29785, 1.0), Value(((std::sin(a2_29790) * R5_29786) * 0.52)))});
}
// function 95268
Value w3428(const Call& c) { (void)c;   const Value K_29997 = c.fn->held_()[0]; const Value q2_30001 = c.fn->held_()[1]; const Value X_30004 = c.fn->held_()[2];   
return f3433(K_29997, q2_30001, X_30004);
}
// r 96472
Value f3476(double q2_30350, Value sd_30319, Value n3_30292, Box* i_30341) { Globals& G = *now_; 
return ({ const Value t57501[] = {sd_30319, add(add(Value(3060.0), n3_30292), Value((q2_30350 * 50.0))), i_30341->v}; call(G.hash_260, undefined, t57501, uint32_t(3)); });
}
// function 98559
Value w3567(const Call& c) { Globals& G = *now_; (void)c;   const Value world_31013 = c.fn->held_()[0]; const double Z6_31008 = num(c.fn->held_()[1]); const Value i_31035 = c.fn->held_()[2];  Value n3_31041 = c[0]; 
return ({ const Value t58773[] = {get(world_31013, NM(137), SITE(36852)), add(add(Value(4000.0), n3_31041), Value(Z6_31008)), i_31035}; call(G.hash_260, undefined, t58773, uint32_t(3)); });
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
// function 104835
Value w3817(const Call& c) { (void)c;   const double M7_32936 = num(c.fn->held_()[0]); const double wide4_32928 = num(c.fn->held_()[1]); const double h4_32927 = num(c.fn->held_()[2]); const Value put7_32931 = c.fn->held_()[3]; const Value q2_32932 = c.fn->held_()[4]; const Value side7_32926 = c.fn->held_()[5]; const double d0_32933 = num(c.fn->held_()[6]); const Value y02_32934 = c.fn->held_()[7]; const double lean5_32937 = num(c.fn->held_()[8]); const Value seed2_32929 = c.fn->held_()[9];  const Value t63688 = listOf(c[0]); Value u_32945 = element(t63688, 0.0); Value k_32946 = element(t63688, 1.0); Value e_32947 = c[1]; 
return ({ const Value t63689 = global(NM(175), SITE(39224)); ({ const Value t63690[] = {made(SHAPE(12), {Value(M7_32936)}), Value(function(w3818, "", 2, {Value(M7_32936), Value(wide4_32928), k_32946, e_32947, Value(h4_32927), u_32945, put7_32931, q2_32932, side7_32926, Value(d0_32933), y02_32934, Value(lean5_32937), seed2_32929}, 2))}; invoke(t63689, NM(131), SITE(39225), t63690, uint32_t(2)); }); });
}
// function 105193
Value w3861(const Call& c) { (void)c;   const double X_33380 = num(c.fn->held_()[0]);  Value b_33400 = c[0]; 
return Value((((!truthy(get(b_33400, NM(399), SITE(39637))) && less(get(b_33400, NM(480), SITE(39638)), Value(7.0), 3)) && (X_33380 > (num(get(b_33400, NM(78), SITE(39639))) - 150.0))) && less(Value(X_33380), add(get(b_33400, NM(76), SITE(39640)), Value(150.0)), 0)));
}
// function 105207
Value w3866(const Call& c) { (void)c;     Value q2_33417 = c[0]; 
return Value(less(element(q2_33417, 1.0), Value(190.0), 0));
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
// ground5 105409
Value f3905(Value t_33737, Value sc_33689, Value X_33719, Value z_33718, Value side7_33715) { 
Value c2_33738 = get(({ const Value t64846 = sc_33689; ({ const Value t64847[] = {X_33719, z_33718, get(t_33737, NM(203), SITE(39927)), side7_33715}; invoke(t64846, NM(1703), SITE(39928), t64847, uint32_t(4)); }); }), NM(160), SITE(39929));
return ({ const Value t64848 = sc_33689; ({ const Value t64849[] = {listed({Value((num(element(c2_33738, 0.0)) * 0.96)), Value((num(element(c2_33738, 1.0)) * 0.96)), Value((num(element(c2_33738, 2.0)) * 0.96))})}; invoke(t64848, NM(310), SITE(39930), t64849, uint32_t(1)); }); });
}
// V5 105540
Value f3922(Value x_33890, Value y_33891, Value sc_33815, Value side7_33818) { 
return ({ const Value t65271 = get(sc_33815, NM(79), SITE(40242)); ({ const Value t65272[] = {x_33890, y_33891, side7_33818}; invoke(t65271, NM(333), SITE(40243), t65272, uint32_t(3)); }); });
}
// function 105735
Value w3967(const Call& c) { (void)c;   const Value S37_34017 = c.fn->held_()[0];  Value e_34039 = c[0]; Value i_34040 = c[1]; 
return element(S37_34017, i_34040);
}
// W9 105755
Value f3984(Value e_34067, Value o_34065) { 
return listed({({ Value t65537 = ({ const Value t65535 = o_34065; ({ const Value t65536[] = {e_34067}; invoke(t65535, NM(7), SITE(40560), t65536, uint32_t(1)); }); }); add(t65537, Value((0.6 * num(get(e_34067, NM(203), SITE(40561)))))); }), ({ Value t65538 = get(get(e_34067, NM(1130), SITE(40562)), NM(421), SITE(40563)); add(t65538, Value((0.8 * num(get(e_34067, NM(203), SITE(40564)))))); })});
}
Value w3984(const Call& c) { (void)c; const Value o_34065 = c.fn->held_()[0]; return Value(f3984(c[0], o_34065)); }
// rows4 105811
double f3999(double H6_34154, Value afar2_34118) { 
return (truthy(afar2_34118) ? ((H6_34154 < 1.2) ? 3.0 : 4.0) : ((H6_34154 < 1.2) ? 3.0 : Jmin(11.0, (4.0 + Jround((H6_34154 * 0.8))))));
}
// function 107299
Value w4093(const Call& c) { (void)c;     Value u_34933 = c[0]; 
return u_34933;
}
// y 107664
double f4124(double t_35232, Value a2_35224, Value b_35225) { 
return (num(({ Value t67314 = element(a2_35224, 1.0); add(t67314, Value((({ Value t67313 = element(b_35225, 1.0); (num(t67313) - num(element(a2_35224, 1.0))); }) * t_35232))); })) - (0.08 * std::sin((t_35232 * M_PI))));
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
// side7 110033
Value f4191(Value lo_35649, Value hi_35650, Value p_35642) { 
Value out10_35651 = Value(array());
{ double i_35652 = 0.0;
for (; ({ double t68001 = i_35652; less(Value(t68001), lengthOf(p_35642, SITE(41816)), 0); }); (i_35652 = (i_35652 + 1.0))) {
{
Value q2_35653 = element(p_35642, i_35652); Value r_35654 = element(p_35642, ({ double t68002 = (i_35652 + 1.0); Jmod(t68002, num(lengthOf(p_35642, SITE(41817)))); })); bool a2_35655 = (less(element(q2_35653, 1.0), lo_35649, 3) && less(element(q2_35653, 1.0), hi_35650, 2)); Value cross5_35656 = ({ const Value t68005 = ({ const Value t68003 = listed({lo_35649, hi_35650}); ({ const Value t68004[] = {Value(function(w4192, "", 1, {q2_35653, r_35654}, 2))}; invoke(t68003, NM(53), SITE(41818), t68004, uint32_t(1)); }); }); ({ const Value t68006[] = {Value(function(w4193, "", 2, {r_35654, q2_35653}, 2))}; invoke(t68005, NM(68), SITE(41819), t68006, uint32_t(1)); }); });
if (a2_35655) {
(void)({ const Value t68007 = out10_35651; ({ const Value t68008[] = {q2_35653}; invoke(t68007, NM(2), SITE(41820), t68008, uint32_t(1)); }); });
}
for (Walk t68009(cross5_35656); t68009.next();) { Value v_35660 = t68009.now();
(void)({ const Value t68010 = out10_35651; ({ const Value t68011[] = {listed({({ Value t68016 = element(q2_35653, 0.0); add(t68016, Value(({ double t68015 = ({ double t68013 = ({ Value t68012 = element(r_35654, 0.0); (num(t68012) - num(element(q2_35653, 0.0))); }); (t68013 * (num(v_35660) - num(element(q2_35653, 1.0)))); }); (t68015 / ({ Value t68014 = element(r_35654, 1.0); (num(t68014) - num(element(q2_35653, 1.0))); })); }))); }), v_35660})}; invoke(t68010, NM(2), SITE(41821), t68011, uint32_t(1)); }); });
}
}
} }
return out10_35651;
}
// function 112752
Value w4301(const Call& c) { (void)c;   const Value xs_36479 = c.fn->held_()[0];  Value x_36497 = c[0]; Value i_36498 = c[1]; 
return Value((truthy(i_36498) ? (num(x_36497) - num(element(xs_36479, (num(i_36498) - 1.0)))) : 0.0));
}
// at_ 112859
double f4334(Value y2_36666, Value p_36642, Value q2_36643) { Globals& G = *now_; 
Value g_36667 = ({ const Value t69948[] = {p_36642, ({ const Value t69949[] = {y2_36666, add(get(q2_36643, NM(257), SITE(43367)), Value(0.02)), Value((num(get(q2_36643, NM(258), SITE(43368))) - 0.02))}; call(G.clamp4_256, undefined, t69949, uint32_t(3)); })}; call(G.span5_3789, undefined, t69948, uint32_t(2)); });
return (truthy(g_36667) ? (({ Value t69950 = element(g_36667, 1.0); (num(t69950) - num(element(g_36667, 0.0))); }) / 2.0) : 0.0);
}
// function 112941
Value w4348(const Call& c) { (void)c;   Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_36760 = c[0]; 
return listed({element(q2_36760, 0.0), element(q2_36760, 1.0), add(B13_36536->v, D10_36537->v)});
}
// M7 113218
Value f4400(Value v_37050, Value card4_36974, double q2_36986, double k_36980) { 
return ({ Value t70454 = get(card4_36974, NM(255), SITE(43766)); add(t70454, Value(((num(v_37050) * q2_36986) / k_36980))); });
}
// rise 113461
Value f4433(Value x_37247, Value lots_37230, Value drawn2_37222, Value ground5_37221, Value off3_37220, Value sg_37224, Value M7_37225, Value cols3_37226, Value sc_37216, Value out10_37218) { 
(void)(x_37247 = Value((Jround((num(x_37247) * 2.0)) / 2.0)));
Value v_37248 = ({ const Value t70672 = lots_37230; ({ const Value t70673[] = {x_37247}; invoke(t70672, NM(197), SITE(43964), t70673, uint32_t(1)); }); });
if (({ Value t70674 = v_37248; equal(t70674, ({ 0.0; undefined; })); })) {
{
Value a2_37249 = f4432(x_37247, 0.0, ground5_37221, off3_37220, sg_37224, M7_37225, cols3_37226, sc_37216, out10_37218);
(void)({ const Value t70675 = lots_37230; ({ const Value t70676[] = {x_37247, (v_37248 = listed({Value((num(a2_37249) - num(({ const Value t70677[] = {x_37247}; call(drawn2_37222, undefined, t70677, uint32_t(1)); })))), Value(std::fabs(({ Value t70678 = f4432(add(x_37247, Value(5.0)), 0.0, ground5_37221, off3_37220, sg_37224, M7_37225, cols3_37226, sc_37216, out10_37218); (num(t70678) - num(f4432(Value((num(x_37247) - 5.0)), 0.0, ground5_37221, off3_37220, sg_37224, M7_37225, cols3_37226, sc_37216, out10_37218))); })))}))}; invoke(t70675, NM(200), SITE(43965), t70676, uint32_t(2)); }); });
}
}
return v_37248;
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
// sky 114652
Value w4506(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37699 = c.fn->held_()[0]; const Value a0_37704 = c.fn->held_()[1];  Value t_37710 = c[0]; 
return ({ const Value t71600[] = {({ const Value t71601 = w_37699; ({ const Value t71602[] = {t_37710}; invoke(t71601, NM(347), SITE(44700), t71602, uint32_t(1)); }); }), Value((num(a0_37704) - (M_PI / 2.0)))}; call(G.swing_1947, undefined, t71600, uint32_t(2)); });
}
// paint4 115049
Value f4561(Value c2_38073, Value L3_38066) { 
return ({ const Value t72321 = (truthy(L3_38066) ? ({ const Value t72319 = L3_38066; ({ const Value t72320[] = {c2_38073}; invoke(t72319, NM(297), SITE(45048), t72320, uint32_t(1)); }); }) : c2_38073); ({ const Value t72322[] = {Value(function(w4562, "", 1, {}, 2))}; invoke(t72321, NM(16), SITE(45049), t72322, uint32_t(1)); }); });
}
// function 115094
Value w4567(const Call& c) { Globals& G = *now_; (void)c;   const double o0_38099 = num(c.fn->held_()[0]); const Value i_38106 = c.fn->held_()[1]; const Value A3_38093 = c.fn->held_()[2]; const Value m3_38095 = c.fn->held_()[3]; const Value e_38098 = c.fn->held_()[4];  const Value t72358 = listOf(c[0]); Value u_38109 = element(t72358, 0.0); Value v_38110 = element(t72358, 1.0); 
return ({ Value t72362 = ({ Value t72360 = ({ Value t72359 = get(G.TOWER3_3689, NM(114), SITE(45084)); add(t72359, get(G.TOWER3_3689, NM(132), SITE(45085))); }); add(t72360, Value((num(u_38109) * num(get(G.TOWER3_3689, NM(158), SITE(45086)))))); }); double t72363 = ((o0_38099 + 0.09) + (0.02 * num(i_38106))); f4564(t72362, t72363, ({ Value t72361 = get(G.TOWER3_3689, NM(8), SITE(45087)); add(t72361, Value((num(v_38110) * num(get(G.TOWER3_3689, NM(158), SITE(45088)))))); }), A3_38093, m3_38095, e_38098); });
}
// function 115221
Value w4583(const Call& c) { (void)c;   Box* wood4_38197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_38198 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K_38202 = c[0]; 
const Value t72566 = K_38202; needObject(t72566); Value L3_38203 = get(t72566, NM(192), SITE(45242));
(void)(wood4_38197->v = f4584(listed({Value(72.0), Value(70.0), Value(68.0)}), K_38202, L3_38203));
(void)(steel_38198->v = f4584(listed({Value(112.0), Value(120.0), Value(126.0)}), K_38202, L3_38203));
return Value(1.0);
}
// function 115232
Value w4586(const Call& c) { (void)c;   const Value g_38196 = c.fn->held_()[0]; const double x02_38192 = num(c.fn->held_()[1]); const double u_38193 = num(c.fn->held_()[2]);  const Value t72575 = listOf(c[0]); Value a2_38207 = element(t72575, 0.0); Value b_38208 = element(t72575, 1.0); Value i_38209 = c[1]; 
return ({ const Value t72576 = g_38196; const Value t72577 = element(t72576, (truthy(i_38209) ? TX(116) : TX(117))); ({ const Value t72578[] = {Value(f4582(a2_38207, x02_38192, u_38193)), Value(f4581(b_38208, u_38193))}; call(t72577, t72576, t72578, uint32_t(2)); }); });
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
// function 119427
Value w4837(const Call& c) { (void)c;     Value a2_39608 = c[0]; 
return Value((({ Value t74967 = get(a2_39608, NM(7), SITE(46591)); (num(t74967) - num(get(a2_39608, NM(158), SITE(46592)))); }) - 1.0));
}
// Q6 119480
Value f4852(Value q2_39709, double k_39710, Value n4_39711, Value put7_39121, Value V5_39120, Value len2_39081) { 
for (Walk t75038(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75038.next();) { Value i_39712 = t75038.now();
(void)({ Value t75039 = element(q2_39709, i_39712); f4770(t75039, listed({Value(0.0), Value(0.0)}), Value(k_39710), Value(0.0), n4_39711, V5_39120, len2_39081); });
}
return undefined;
}
// function 119904
Value w4916(const Call& c) { (void)c;     Value p_40124 = c[0]; 
return element(p_40124, 0.0);
}
// podend 124158
Value f4959(Value P15_40342) { Globals& G = *now_; 
Value d_40343 = ({ const Value t76144[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan2_4027, undefined, t76144, uint32_t(7)); });
(void)({ const Value t76145[] = {P15_40342, d_40343, Value(84.0), Value(190.0), Value(2.8)}; call(G.one6_4068, undefined, t76145, uint32_t(5)); });
(void)({ const Value t76146 = P15_40342; ({ const Value t76147[] = {TX(2633), Value(1.6), TX(242), Value(0.9)}; invoke(t76146, NM(204), SITE(47106), t76147, uint32_t(4)); }); });
(void)({ const Value t76148 = P15_40342; ({ const Value t76149[] = {({ const Value t76150[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx2_4025, undefined, t76150, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t76148, NM(202), SITE(47107), t76149, uint32_t(3)); }); });
(void)({ const Value t76151 = P15_40342; ({ const Value t76152[] = {({ const Value t76153[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx2_4025, undefined, t76153, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t76151, NM(202), SITE(47108), t76152, uint32_t(3)); }); });
return undefined;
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
// function 139836
Value w5024(const Call& c) { (void)c;     Value n4_40846 = c[0]; 
return Value((num(n4_40846) * 0.46));
}
// clip 142927
Value w5045(const Call& c) { (void)c;   const Value q2_40986 = c.fn->held_()[0]; const Value near13_40988 = c.fn->held_()[1]; const double s2_40987 = num(c.fn->held_()[2]); const Value far7_40989 = c.fn->held_()[3];  Value c2_41001 = c[0]; Value kind3_41002 = c[1]; 
if (!truthy(get(q2_40986, NM(399), SITE(48002)))) {
(void)({ const Value t77436 = c2_41001; ({ const Value t77437[] = {f5041(kind3_41002, near13_40988, s2_40987, far7_40989)}; invoke(t77436, NM(317), SITE(48003), t77437, uint32_t(1)); }); });
}
return undefined;
}
// sheet7 147163
Value w5073(const Call& c) { Globals& G = *now_; (void)c;     Value x_41304 = c[0]; Value w_41305 = c[1]; const Value t78079 = c[2]; needObject(t78079); Value k_41306 = get(t78079, NM(164), SITE(48388)); Value cx_41307 = get(t78079, NM(613), SITE(48389)); Value cy_41308 = get(t78079, NM(612), SITE(48390)); Value mid5_41309 = get(t78079, NM(620), SITE(48391)); Value light5_41310 = get(t78079, NM(242), SITE(48392)); 
Value f3_41311 = get(get(w_41305, NM(254), SITE(48393)), NM(1906), SITE(48394));
if (less(f3_41311, Value(0.08), 0)) {
return undefined;
}
Value s2_41312 = get(w_41305, NM(137), SITE(48395)); double up6_41313 = (num(f3_41311) * 24.0); double y02_41314 = (-19.0); double N8_41315 = 7.0; double half6_41316 = 62.0; Value top3_41317 = Value(array()); Value c2_41318 = get(w_41305, NM(297), SITE(48396)); Value P15_41319 = Value(function(w5074, "P15", 2, {cx_41307, k_41306, cy_41308}, 2));
{ double i_41326 = 0.0;
for (; (i_41326 <= N8_41315); (i_41326 = (i_41326 + 1.0))) {
{
double u_41327 = (((i_41326 / N8_41315) * 2.0) - 1.0);
(void)({ const Value t78081 = top3_41317; ({ const Value t78082[] = {listed({add(mid5_41309, Value(((u_41327 * half6_41316) * (1.0 - (0.1 * num(f3_41311)))))), Value(({ double t78085 = (y02_41314 + ((up6_41313 * (1.0 - ((0.55 * u_41327) * u_41327))) * (0.82 + (0.3 * num(({ const Value t78083[] = {Value(({ double t78084 = i_41326; (t78084 + (num(element(s2_41312, 5.0)) * 50.0)); }))}; call(G.rand_4726, undefined, t78083, uint32_t(1)); })))))); (t78085 + (((num(element(s2_41312, 0.0)) * u_41327) * 5.0) * num(f3_41311))); }))})}; invoke(t78081, NM(2), SITE(48397), t78082, uint32_t(1)); }); });
}
} }
Value fold2_41321 = ({ const Value t78086 = top3_41317; ({ const Value t78087[] = {Value(function(w5077, "", 2, {mid5_41309, s2_41312, Value(y02_41314)}, 2))}; invoke(t78086, NM(16), SITE(48398), t78087, uint32_t(1)); }); });
(void)({ const Value t78088 = TX(91); set(x_41304, NM(177), t78088, SITE(48399)); t78088; });
{ double i_41331 = 0.0;
for (; (i_41331 < N8_41315); (i_41331 = (i_41331 + 1.0))) {
{
Value n3_41333 = ({ const Value t78090[] = {Value(({ double t78091 = (i_41331 * 7.0); (t78091 + (num(element(s2_41312, 5.0)) * 20.0)); }))}; call(G.rand_4726, undefined, t78090, uint32_t(1)); });
(void)({ Value t78092 = listed({element(top3_41317, i_41331), element(top3_41317, (i_41331 + 1.0)), element(fold2_41321, (i_41331 + 1.0)), element(fold2_41321, i_41331)}); f5078(t78092, (0.62 + (0.34 * num(n3_41333))), x_41304, P15_41319, light5_41310, c2_41318); });
(void)({ Value t78094 = listed({element(fold2_41321, i_41331), element(fold2_41321, (i_41331 + 1.0)), listed({element(element(top3_41317, (i_41331 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top3_41317, i_41331), 0.0), Value((-40.0))})}); f5078(t78094, (0.34 + (0.22 * num(({ const Value t78093[] = {Value(((i_41331 * 11.0) + 3.0))}; call(G.rand_4726, undefined, t78093, uint32_t(1)); })))), x_41304, P15_41319, light5_41310, c2_41318); });
}
} }
(void)({ const Value t78095 = TX(2705); set(x_41304, NM(179), t78095, SITE(48400)); t78095; });
(void)({ const double t78096 = Jmax(1.0, (0.28 * num(k_41306))); set(x_41304, NM(183), Value(t78096), SITE(48401)); t78096; });
(void)({ const Value t78097 = x_41304; invoke(t78097, NM(180), SITE(48402), nullptr, uint32_t(0)); });
(void)({ const Value t78098 = top3_41317; ({ const Value t78099[] = {Value(function(w5080, "", 2, {x_41304, P15_41319}, 2))}; invoke(t78098, NM(21), SITE(48403), t78099, uint32_t(1)); }); });
(void)({ const Value t78100 = x_41304; invoke(t78100, NM(184), SITE(48404), nullptr, uint32_t(0)); });
(void)({ const double t78101 = Jmax(0.8, (0.18 * num(k_41306))); set(x_41304, NM(183), Value(t78101), SITE(48405)); t78101; });
(void)({ const Value t78102 = x_41304; invoke(t78102, NM(180), SITE(48406), nullptr, uint32_t(0)); });
(void)({ const Value t78103 = fold2_41321; ({ const Value t78104[] = {Value(function(w5081, "", 2, {x_41304, P15_41319}, 2))}; invoke(t78103, NM(21), SITE(48407), t78104, uint32_t(1)); }); });
{ double i_41342 = 1.0;
for (; (i_41342 < N8_41315); (i_41342 = (i_41342 + 1.0))) {
if (truthy(Jmod(i_41342, 2.0))) {
{
(void)({ const Value t78106 = x_41304; ({ Arr* t78107 = array(1); spread(t78107, ({ Arr* t78108 = array(1); spread(t78108, element(top3_41317, i_41342)); const Value t78108r = call(P15_41319, undefined, t78108->a, uint32_t(t78108->n)); keep(t78108); t78108r; })); const Value t78107r = invoke(t78106, NM(187), SITE(48408), t78107->a, uint32_t(t78107->n)); keep(t78107); t78107r; }); });
(void)({ const Value t78109 = x_41304; ({ Arr* t78110 = array(1); spread(t78110, ({ Arr* t78111 = array(1); spread(t78111, element(fold2_41321, i_41342)); const Value t78111r = call(P15_41319, undefined, t78111->a, uint32_t(t78111->n)); keep(t78111); t78111r; })); const Value t78110r = invoke(t78109, NM(186), SITE(48409), t78110->a, uint32_t(t78110->n)); keep(t78110); t78110r; }); });
}
}
} }
(void)({ const Value t78112 = x_41304; invoke(t78112, NM(184), SITE(48410), nullptr, uint32_t(0)); });
(void)({ const Value t78114 = ({ const Value t78113[] = {f5075(1.25, light5_41310, c2_41318), Value(0.8)}; call(G.css8_4731, undefined, t78113, uint32_t(2)); }); set(x_41304, NM(179), t78114, SITE(48411)); t78114; });
(void)({ const double t78115 = Jmax(0.7, (0.16 * num(k_41306))); set(x_41304, NM(183), Value(t78115), SITE(48412)); t78115; });
(void)({ const Value t78116 = x_41304; invoke(t78116, NM(180), SITE(48413), nullptr, uint32_t(0)); });
(void)({ const Value t78117 = top3_41317; ({ const Value t78118[] = {Value(function(w5082, "", 2, {x_41304, P15_41319}, 2))}; invoke(t78117, NM(21), SITE(48414), t78118, uint32_t(1)); }); });
(void)({ const Value t78119 = x_41304; invoke(t78119, NM(184), SITE(48415), nullptr, uint32_t(0)); });
return undefined;
}
// P15 147166
Value w5074(const Call& c) { (void)c;   const Value cx_41307 = c.fn->held_()[0]; const Value k_41306 = c.fn->held_()[1]; const Value cy_41308 = c.fn->held_()[2];  Value X_41322 = c[0]; Value Y_41323 = c[1]; 
return listed({add(cx_41307, Value((num(X_41322) * num(k_41306)))), Value((num(cy_41308) - (num(Y_41323) * num(k_41306))))});
}
// function 158791
Value w5207(const Call& c) { (void)c;   Box* ch2_41797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_41779 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_41992 = c.fn->held_()[2]; const Value x_41995 = c.fn->held_()[3]; const Value off3_42002 = c.fn->held_()[4]; const Value s2_41991 = c.fn->held_()[5]; Box* round53_41811 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp54_41812 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_42003 = c[0]; 
return ({ const Value t79481[] = {(equal(h4_42003, TX(2952)) ? TX(2951) : get(element(HANDS2_41779->v, h4_42003), NM(65), SITE(49544))), listed({TX(191), get(c2_41992, NM(50), SITE(49545)), get(x_41995, NM(50), SITE(49546)), h4_42003}), made(SHAPE(760), {f5229(x_41995, h4_42003, round53_41811, HANDS2_41779), (equal(h4_42003, TX(2952)) ? get(x_41995, NM(2036), SITE(49547)) : Value(0.0)), Value(1.0), off3_42002, (equal(h4_42003, TX(2952)) ? glue({TX(2899), Value(Jround((num(f5228(s2_41991, c2_41992, x_41995, h4_42003, clamp54_41812, HANDS2_41779)) * 100.0))), TX(2953)}) : (equal(h4_42003, TX(2956)) ? TX(2954) : TX(2955)))})}; call(ch2_41797->v, undefined, t79481, uint32_t(3)); });
}
// target 158367
Value f5220(Value k_42036, Value keep4_42037) { Globals& G = *now_; 
return (truthy(keep4_42037) ? get(element(G.KITS_122, k_42036), NM(1416), SITE(49607)) : get(element(G.KITS_122, k_42036), NM(1071), SITE(49608)));
}
// function 160060
Value w5329(const Call& c) { (void)c;     Value d_42343 = c[0]; 
return get(d_42343, NM(1938), SITE(50355));
}
// function 160073
Value w5333(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42358 = c[0]; 
return ({ const Value t80323[] = {get(c2_42358, NM(141), SITE(50359))}; call(G.kitOf_124, undefined, t80323, uint32_t(1)); });
}
// you 160374
Value f5345(Value k_42424, Value s2_42412, Value out10_42420) { 
if (!truthy(element(get(s2_42412, NM(38), SITE(50524)), k_42424))) {
(void)({ const Value t80545 = out10_42420; ({ const Value t80546[] = {k_42424}; invoke(t80545, NM(2), SITE(50525), t80546, uint32_t(1)); }); });
}
return undefined;
}
// grudgeOffers 160812
Value f5409(Value s2_42630) { Globals& G = *now_; 
Value car3_42631 = element(({ const Value t81248 = ({ const Value t81246 = get(s2_42630, NM(1431), SITE(51110)); ({ const Value t81247[] = {Value(function(w5410, "", 1, {s2_42630}, 2))}; invoke(t81246, NM(53), SITE(51111), t81247, uint32_t(1)); }); }); ({ const Value t81249[] = {Value(function(w5411, "", 2, {}, 2))}; invoke(t81248, NM(68), SITE(51112), t81249, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_42631)) {
return Value(array());
}
Value now4_42632 = ({ const Value t81250[] = {s2_42630}; call(G.stamp2_5173, undefined, t81250, uint32_t(1)); }); Value out10_42633 = Value(array());
for (Walk t81251(({ const Value t81252[] = {s2_42630, ({ const Value t81253 = global(NM(51), SITE(51113)); ({ const Value t81254[] = {G.RIVALS_5123}; invoke(t81253, NM(469), SITE(51114), t81254, uint32_t(1)); }); })}; call(G.shuffle_5067, undefined, t81252, uint32_t(2)); })); t81251.next();) { Value id_42637 = t81251.now();
{
Value r_42638 = element(G.RIVALS_5123, id_42637); Value m3_42639 = element(get(s2_42630, NM(2029), SITE(51115)), id_42637);
if ((((less(lengthOf(out10_42633, SITE(51116)), Value(2.0), 3) || less(get(m3_42639, NM(581), SITE(51117)), now4_42632, 1)) || less(get(m3_42639, NM(2097), SITE(51118)), Value(50.0), 0)) || less(get(m3_42639, NM(2122), SITE(51119)), now4_42632, 1))) {
continue;
}
double theirs_42640 = ({ Value t81256 = element(get(({ Value t81255 = G.T4_5075; element(t81255, get(r_42638, NM(141), SITE(51120))); }), NM(1938), SITE(51121)), 0.0); (num(t81256) * num(get(r_42638, NM(706), SITE(51122)))); }); double mine5_42641 = f5343(car3_42631, Value(0.0), undefined); double gap3_42642 = (theirs_42640 - mine5_42641);
if (((std::fabs(gap3_42642) > 1.6) && ({ Value t81257 = get(r_42638, NM(141), SITE(51123)); !equal(t81257, get(car3_42631, NM(141), SITE(51124))); }))) {
continue;
}
if (!truthy(({ const Value t81258[] = {s2_42630, Value(({ double t81261 = ({ double t81259 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_42639, NM(2120), SITE(51125)))))); (t81259 + (num(get(s2_42630, NM(65), SITE(51126))) / 500.0)); }); (t81261 + (((num(now4_42632) - num(({ const Value t81260 = get(get(s2_42630, NM(2006), SITE(51127)), NM(709), SITE(51128)); truthy(t81260) ? t81260 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_5066, undefined, t81258, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t81262 = out10_42633; ({ const Value t81263[] = {f5408(s2_42630, id_42637, car3_42631)}; invoke(t81262, NM(2), SITE(51129), t81263, uint32_t(1)); }); });
}
}
return out10_42633;
}
// u 161876
Value f5434(double n3_42737, Value s2_42726, Value q2_42727) { Globals& G = *now_; 
return ({ const Value t81524[] = {({ const Value t81525 = get(s2_42726, NM(137), SITE(51356)); truthy(t81525) ? t81525 : Value(1.0); }), ({ const Value t81526[] = {s2_42726}; call(G.stamp2_5173, undefined, t81526, uint32_t(1)); }), lengthOf(get(q2_42727, NM(214), SITE(51357)), SITE(51358)), Value(n3_42737)}; call(G.hash_260, undefined, t81524, uint32_t(4)); });
}
// n3 162189
Value f5477(Value l_42873) { 
return ({ const Value t82103 = ({ Value t82101; t82101 = lengthOf(({ const Value t82102 = l_42873; if (t82102.none()) goto L82100; get(t82102, NM(2115), SITE(51961)); }), SITE(51962)); L82100: t82101; }); truthy(t82103) ? t82103 : Value(0.0); });
}
// wearRun 162339
Value f5483(Value s2_42900, Value e_42901, Value car3_42902, Value res_42903, Value start3_42904, Value notes_42905) { Globals& G = *now_; 
Value c2_42906 = ({ const Value t82321 = ({ Value t82320 = G.CARS4_5070; element(t82320, get(car3_42902, NM(141), SITE(52232))); }); truthy(t82321) ? t82321 : made(SHAPE(854), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_42907 = ({ double t82330 = ({ double t82329 = ({ double t82327 = Jpow(({ Value t82325 = ({ Value t82323 = get(({ Value t82322 = G.T4_5075; element(t82322, get(car3_42902, NM(141), SITE(52233))); }), NM(1938), SITE(52234)); element(t82323, get(e_42901, NM(1374), SITE(52235))); }); (num(t82325) / num(element(get(({ Value t82324 = G.T4_5075; element(t82324, get(car3_42902, NM(141), SITE(52236))); }), NM(1938), SITE(52237)), 2.0))); }), 0.7); (t82327 * num(({ Value t82326 = G.LEVELWEAR_5110; element(t82326, get(s2_42900, NM(449), SITE(52238))); }))); }); (t82329 * num(({ const Value t82328[] = {car3_42902}; call(G.spare3_5195, undefined, t82328, uint32_t(1)); }))); }); (t82330 * (truthy(get(e_42901, NM(2126), SITE(52239))) ? 0.8 : 1.0)); }); Value ty_42908 = ({ Value t82331 = G.TYRES2_5089; element(t82331, get(get(car3_42902, NM(1755), SITE(52240)), NM(57), SITE(52241))); }); Value out10_42910 = made(SHAPE(855), {Value(false), TX(2)}); double newEng_42911 = (less(get(car3_42902, NM(1538), SITE(52242)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_42912 = f5484(TX(1441), get(res_42903, NM(1917), SITE(52243)), start3_42904); double dB_42913 = f5484(TX(2800), get(res_42903, NM(1924), SITE(52244)), start3_42904); double dT_42914 = f5484(TX(3165), get(res_42903, NM(1755), SITE(52245)), start3_42904);
(void)({ const double t82341 = Jmax(0.0, ({ double t82340 = (num(get(car3_42902, NM(1917), SITE(52246))) - dE_42912); (t82340 - ({ double t82339 = (({ double t82337 = ({ double t82335 = ({ double t82333 = (num(get(c2_42906, NM(156), SITE(52247))) * k_42907); (t82333 * num(({ const Value t82332[] = {car3_42902, TX(2823)}; call(G.wearOf_5142, undefined, t82332, uint32_t(2)); }))); }); (t82335 * num(({ const Value t82334[] = {car3_42902}; call(G.mixWear_5155, undefined, t82334, uint32_t(1)); }))); }); (t82337 * num(({ const Value t82336 = get(car3_42902, NM(2000), SITE(52248)); truthy(t82336) ? t82336 : Value(1.0); }))); }) * newEng_42911); (t82339 * (truthy(({ const Value t82338 = get(e_42901, NM(1361), SITE(52249)); !truthy(t82338) ? t82338 : Value(!truthy(get(e_42901, NM(2189), SITE(52250)))); })) ? 1.5 : 1.0)); })); })); set(car3_42902, NM(1917), Value(t82341), SITE(52251)); t82341; });
(void)({ const double t82345 = Jmax(0.0, ({ double t82344 = (num(get(car3_42902, NM(1924), SITE(52252))) - dB_42913); (t82344 - ({ double t82343 = ((0.38 * k_42907) * num(get(ty_42908, NM(2216), SITE(52253)))); (t82343 * num(({ const Value t82342[] = {car3_42902, TX(60)}; call(G.wearOf_5142, undefined, t82342, uint32_t(2)); }))); })); })); set(car3_42902, NM(1924), Value(t82345), SITE(52254)); t82345; });
(void)({ const double t82347 = Jmax(0.0, ({ Value t82346 = get(car3_42902, NM(1999), SITE(52255)); (num(t82346) - ((0.85 * k_42907) * num(get(ty_42908, NM(2216), SITE(52256))))); })); set(car3_42902, NM(1999), Value(t82347), SITE(52257)); t82347; });
if (truthy(get(c2_42906, NM(1998), SITE(52258)))) {
(void)({ const double t82348 = Jmax(0.0, (num(get(car3_42902, NM(2001), SITE(52259))) - (0.35 * k_42907))); set(car3_42902, NM(2001), Value(t82348), SITE(52260)); t82348; });
}
if (truthy(get(res_42903, NM(2001), SITE(52261)))) {
(void)({ const double t82349 = 0.0; set(car3_42902, NM(2001), Value(t82349), SITE(52262)); t82349; });
}
(void)({ Value t82352 = get(car3_42902, NM(1755), SITE(52267)); ({ const double t82351 = (truthy(get(res_42903, NM(2149), SITE(52266))) ? 0.0 : Jmax(0.0, ({ Value t82350 = get(get(car3_42902, NM(1755), SITE(52263)), NM(12), SITE(52264)); (num(t82350) - Jmax((dT_42914 * 0.5), (100.0 / num(get(ty_42908, NM(1015), SITE(52265)))))); }))); set(t82352, NM(12), Value(t82351), SITE(52268)); t82351; }); });
if (less(get(res_42903, NM(2129), SITE(52269)), Value(0.0), 1)) {
{
(void)({ const double t82356 = Jmax(0.0, num(({ const Value t82353[] = {Value(({ Value t82355 = ({ const Value t82354 = get(car3_42902, NM(832), SITE(52270)); truthy(t82354) ? t82354 : Value(0.0); }); (num(t82355) - (num(get(res_42903, NM(2129), SITE(52271))) / 0.3)); }))}; call(G.r2_5056, undefined, t82353, uint32_t(1)); }))); set(car3_42902, NM(832), Value(t82356), SITE(52272)); t82356; });
(void)({ const bool t82357 = true; set(e_42901, NM(2217), Value(t82357), SITE(52273)); t82357; });
}
}
if (less(get(car3_42902, NM(1538), SITE(52274)), Value(800.0), 0)) {
(void)({ const bool t82358 = true; set(car3_42902, NM(2218), Value(t82358), SITE(52275)); t82358; });
}
if (((dE_42912 > 4.0) && !truthy(get(car3_42902, NM(2009), SITE(52276))))) {
{
(void)({ const Value t82359 = notes_42905; ({ const Value t82360[] = {TX(3416)}; invoke(t82359, NM(2), SITE(52277), t82360, uint32_t(1)); }); });
}
}
if (((dB_42913 > 4.0) && !truthy(get(car3_42902, NM(2009), SITE(52278))))) {
(void)({ const Value t82361 = notes_42905; ({ const Value t82362[] = {TX(3417)}; invoke(t82361, NM(2), SITE(52279), t82362, uint32_t(1)); }); });
}
if (truthy(({ const bool t82364 = (less(get(car3_42902, NM(1917), SITE(52280)), Value(0.0), 1) && less(get(car3_42902, NM(1917), SITE(52281)), Value(22.0), 0)); !t82364 ? Value(t82364) : ({ const Value t82363[] = {s2_42900, Value(((22.0 - num(get(car3_42902, NM(1917), SITE(52282)))) / 130.0))}; call(G.hit_5066, undefined, t82363, uint32_t(2)); }); }))) {
(void)({ const double t82365 = 0.0; set(car3_42902, NM(1917), Value(t82365), SITE(52283)); t82365; });
}
if (truthy(get(car3_42902, NM(2009), SITE(52284)))) {
{
Value t_42917 = ({ const Value t82366 = G.W8_5325; ({ const Value t82367[] = {s2_42900, car3_42902, TX(39)}; invoke(t82366, NM(1984), SITE(52285), t82367, uint32_t(3)); }); });
(void)({ const Value t82371 = glue({TX(3391), ({ const Value t82370 = get(({ Value t82368 = G.DOOMED_123; element(t82368, get(car3_42902, NM(2009), SITE(52286))); }), NM(1849), SITE(52287)); truthy(t82370) ? t82370 : get(({ Value t82369 = G.DOOMED_123; element(t82369, get(car3_42902, NM(2009), SITE(52288))); }), NM(533), SITE(52289)); }), TX(3418)}); set(out10_42910, NM(2210), t82371, SITE(52290)); t82371; });
(void)({ const bool t82372 = true; set(out10_42910, NM(1050), Value(t82372), SITE(52291)); t82372; });
(void)({ const Value t82373 = notes_42905; ({ const Value t82374[] = {t_42917}; invoke(t82373, NM(2), SITE(52292), t82374, uint32_t(1)); }); });
return out10_42910;
}
}
{
Value t_42918 = ({ const Value t82375 = G.W8_5325; ({ const Value t82376[] = {s2_42900, car3_42902}; invoke(t82375, NM(709), SITE(52293), t82376, uint32_t(2)); }); });
if (truthy(t_42918)) {
(void)({ const Value t82377 = notes_42905; ({ const Value t82378[] = {t_42918}; invoke(t82377, NM(2), SITE(52294), t82378, uint32_t(1)); }); });
}
}
for (Walk t82379(listed({listed({TX(1441), TX(1441), listed({TX(3419), TX(3420), TX(3421)})}), listed({TX(2800), TX(2800), listed({TX(3422), TX(3423)})}), listed({TX(2801), TX(2801), listed({TX(3424), TX(3425)})})})); t82379.next();) { const Value t82380 = listOf(t82379.now()); Value f3_42919 = element(t82380, 0.0); Value name_42920 = element(t82380, 1.0); Value what_42921 = element(t82380, 2.0);
if ((less(element(car3_42902, f3_42919), Value(0.0), 2) && !truthy(get(out10_42910, NM(2210), SITE(52295))))) {
{
(void)({ const Value t82381 = glue({TX(3391), name_42920, TX(3418)}); set(out10_42910, NM(2210), t82381, SITE(52296)); t82381; });
(void)({ const bool t82382 = true; set(out10_42910, NM(1050), Value(t82382), SITE(52297)); t82382; });
(void)({ const Value t82383 = notes_42905; ({ const Value t82384[] = {({ const Value t82385[] = {s2_42900, add(TX(3426), f3_42919), what_42921}; call(G.say3_5068, undefined, t82385, uint32_t(3)); })}; invoke(t82383, NM(2), SITE(52298), t82384, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_42902, NM(1917), SITE(52299)), Value(0.0), 1) && less(get(car3_42902, NM(1917), SITE(52300)), Value(15.0), 0)) && !truthy(get(car3_42902, NM(1444), SITE(52301))))) {
{
(void)({ const bool t82386 = true; set(car3_42902, NM(1444), Value(t82386), SITE(52302)); t82386; });
(void)({ const Value t82387 = notes_42905; ({ const Value t82388[] = {TX(3427)}; invoke(t82387, NM(2), SITE(52303), t82388, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t82390 = ({ const bool t82389 = less(get(car3_42902, NM(2001), SITE(52304)), Value(0.0), 2); !t82389 ? Value(t82389) : get(c2_42906, NM(1998), SITE(52305)); }); !truthy(t82390) ? t82390 : Value(!truthy(get(car3_42902, NM(2219), SITE(52306)))); }))) {
{
(void)({ const bool t82391 = true; set(car3_42902, NM(2219), Value(t82391), SITE(52307)); t82391; });
(void)({ const Value t82392 = notes_42905; ({ const Value t82393[] = {TX(3428)}; invoke(t82392, NM(2), SITE(52308), t82393, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t82394 = get(c2_42906, NM(1998), SITE(52309)); !truthy(t82394) ? t82394 : Value(less(get(car3_42902, NM(2001), SITE(52310)), Value(0.0), 1)); }))) {
(void)({ const bool t82395 = false; set(car3_42902, NM(2219), Value(t82395), SITE(52311)); t82395; });
}
if (less(get(car3_42902, NM(1917), SITE(52312)), Value(30.0), 1)) {
(void)({ const bool t82396 = false; set(car3_42902, NM(1444), Value(t82396), SITE(52313)); t82396; });
}
if (less(get(res_42903, NM(2060), SITE(52314)), Value(0.0), 1)) {
{
(void)({ const bool t82397 = true; set(out10_42910, NM(1050), Value(t82397), SITE(52315)); t82397; });
Value l_42922 = Value(array());
(void)f5486(s2_42900, e_42901, car3_42902, num(get(res_42903, NM(2060), SITE(52316))), l_42922, out10_42910);
if (truthy(get(out10_42910, NM(2209), SITE(52317)))) {
(void)({ const double t82398 = 0.0; set(notes_42905, NM(55), Value(t82398), SITE(52318)); t82398; });
}
(void)({ const Value t82399 = l_42922; ({ const Value t82400[] = {glue({TX(3429), Value(Jround(num(get(res_42903, NM(2060), SITE(52319))))), TX(3430)})}; invoke(t82399, NM(1116), SITE(52320), t82400, uint32_t(1)); }); });
(void)({ const Value t82403 = made(SHAPE(856), {Value(Jround(num(get(res_42903, NM(2060), SITE(52321))))), Value(!!truthy(get(out10_42910, NM(2210), SITE(52322)))), ({ const Value t82401 = l_42922; ({ const Value t82402[] = {TX(231)}; invoke(t82401, NM(17), SITE(52323), t82402, uint32_t(1)); }); })}); set(e_42901, NM(2060), t82403, SITE(52324)); t82403; });
(void)({ const Value t82404 = notes_42905; ({ Arr* t82405 = array(1); spread(t82405, l_42922); const Value t82405r = invoke(t82404, NM(1116), SITE(52325), t82405->a, uint32_t(t82405->n)); keep(t82405); t82405r; }); });
}
}
return out10_42910;
}
// function 162928
Value w5558(const Call& c) { (void)c;     Value c2_43146 = c[0]; 
return Value(!truthy(({ const Value t83440 = get(c2_43146, NM(706), SITE(53340)); !truthy(t83440) ? t83440 : ({ const Value t83438 = regex(TX(3731), ""); ({ const Value t83439[] = {get(c2_43146, NM(706), SITE(53341))}; invoke(t83438, NM(231), SITE(53342), t83439, uint32_t(1)); }); }); })));
}
// function 163994
Value w5625(const Call& c) { (void)c;     Value p2_43409 = c[0]; 
(void)({ const Value t84072 = p2_43409; ({ const Value t84073[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3888)}; invoke(t84072, NM(158), SITE(53761), t84073, uint32_t(5)); }); });
(void)({ const Value t84074 = p2_43409; ({ const Value t84075[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3917)}; invoke(t84074, NM(158), SITE(53762), t84075, uint32_t(5)); }); });
(void)({ const Value t84076 = p2_43409; ({ const Value t84077[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3918)}; invoke(t84076, NM(158), SITE(53763), t84077, uint32_t(5)); }); });
(void)({ const Value t84078 = p2_43409; ({ const Value t84079[] = {TX(3919), Value(0.46), Value(1.45), Value(0.12), TX(3920)}; invoke(t84078, NM(153), SITE(53764), t84079, uint32_t(5)); }); });
(void)({ const Value t84080 = p2_43409; ({ const Value t84081[] = {TX(3921), Value(0.46), Value(1.32), Value(0.055), TX(3920), TX(11), Value(500.0)}; invoke(t84080, NM(153), SITE(53765), t84081, uint32_t(7)); }); });
(void)({ const Value t84082 = p2_43409; ({ const Value t84083[] = {Value(0.83), Value(1.0), Value(0.028), TX(3922)}; invoke(t84082, NM(143), SITE(53766), t84083, uint32_t(4)); }); });
return undefined;
}
// function 164018
Value w5636(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43420 = c[0]; 
return ({ const Value t84102[] = {p3_43420}; call(G.can_1801, undefined, t84102, uint32_t(1)); });
}
// function 168234
Value w5963(const Call& c) { (void)c;     Value p2_44492 = c[0]; 
(void)({ const Value t87071 = p2_44492; ({ const Value t87072[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4238)}; invoke(t87071, NM(254), SITE(55397), t87072, uint32_t(2)); }); });
return undefined;
}
// function 168339
Value w5979(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44549 = c.fn->held_()[0]; const double t1_44544 = num(c.fn->held_()[1]); const Value G17_44541 = c.fn->held_()[2]; const Value f3_44546 = c.fn->held_()[3];  Value p_44560 = c[0]; 
double j_44561 = (0.012 * std::sin((num(t_44549) * 34.0)));
if (less(t_44549, Value(t1_44544), 1)) {
{
for (Walk t87161(listed({listed({add(get(G17_44541, NM(716), SITE(55462)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G17_44541, NM(716), SITE(55463))) - 0.1)), Value(0.015)}), listed({add(get(f3_44546, NM(7), SITE(55464)), Value(0.5)), Value(0.018)})})); t87161.next();) { const Value t87162 = listOf(t87161.now()); Value q2_44562 = element(t87162, 0.0); Value b_44563 = element(t87162, 1.0);
(void)({ const Value t87163 = p_44560; ({ const Value t87164[] = {listed({listed({q2_44562, Value(0.0)}), listed({add(q2_44562, Value(0.06)), Value(0.0)}), listed({add(q2_44562, Value(0.04)), Value((num(b_44563) * 2.0))})}), TX(1711), G.INK14_5542, Value(0.006)}; invoke(t87163, NM(254), SITE(55465), t87164, uint32_t(4)); }); });
}
(void)({ const Value t87165 = p_44560; ({ const Value t87166[] = {Value((({ Value t87167 = get(f3_44546, NM(7), SITE(55466)); (num(t87167) - num(get(f3_44546, NM(158), SITE(55467)))); }) - 0.1)), Value(0.03), Value(function(w5980, "", 1, {}, 2))}; invoke(t87165, NM(458), SITE(55468), t87166, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t87168[] = {t_44549, Value(1.0), Value(12.4)}; call(G.on6_5544, undefined, t87168, uint32_t(3)); }))) {
(void)({ const Value t87169 = p_44560; ({ const Value t87170[] = {Value((num(get(G17_44541, NM(716), SITE(55469))) - 0.5)), add(get(G17_44541, NM(2257), SITE(55470)), Value(0.02)), Value(function(w5981, "", 1, {Value(j_44561)}, 2))}; invoke(t87169, NM(458), SITE(55471), t87170, uint32_t(3)); }); });
}
return undefined;
}
// function 169067
Value w6167(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_45221 = truthy(c.fn->held_()[0]);  Value p2_45228 = c[0]; 
return ({ const Value t88326[] = {p2_45228, made(SHAPE(894), {Value(fresh4_45221)})}; call(G.clutch_1786, undefined, t88326, uint32_t(2)); });
}
// choose2 169556
Value f6219(Value mem_45414, Value who3_45415, Value when2_45416, Value visit3_45417, Value rnd5_45418) { Globals& G = *now_; if (missing(rnd5_45418)) rnd5_45418 = get(global(NM(14), SITE(56421)), NM(1306), SITE(56422)); 
Value l_45419 = ({ const Value t88654[] = {who3_45415, when2_45416}; call(G.about_5623, undefined, t88654, uint32_t(2)); });
if (!truthy(lengthOf(l_45419, SITE(56423)))) {
return null;
}
Value fresh4_45420 = ({ const Value t88655 = l_45419; ({ const Value t88656[] = {Value(function(w6220, "", 1, {visit3_45417, mem_45414}, 2))}; invoke(t88655, NM(53), SITE(56424), t88656, uint32_t(1)); }); }); Value old3_45421 = ({ const Value t88658 = ({ Arr* t88657 = array(1); spread(t88657, l_45419); Value{t88657}; }); ({ const Value t88659[] = {Value(function(w6221, "", 2, {mem_45414}, 2))}; invoke(t88658, NM(68), SITE(56425), t88659, uint32_t(1)); }); });
Value id_45422 = (truthy(lengthOf(fresh4_45420, SITE(56427))) ? element(fresh4_45420, double(i32(({ Value t88660 = call(rnd5_45418, undefined, nullptr, uint32_t(0)); (num(t88660) * num(lengthOf(fresh4_45420, SITE(56426)))); })) | i32(0.0))) : null);
if (equal(id_45422, null)) {
return null;
}
(void)({ const Value t88661 = visit3_45417; put(mem_45414, id_45422, t88661); t88661; });
return ({ const Value t88662 = id_45422; truthy(t88662) ? t88662 : element(old3_45421, 0.0); });
}
// weeks3 169964
Value f6222(Value room8_45426, Value q2_45427) { Globals& G = *now_; 
Value w_45428 = ({ const Value t88667 = get(q2_45427, NM(1981), SITE(56428)); truthy(t88667) ? t88667 : Value(1.0); }); Value s2_45429 = ({ const Value t88668 = get(q2_45427, NM(1379), SITE(56429)); truthy(t88668) ? t88668 : w_45428; }); Value L3_45430 = ({ const Value t88669[] = {Value(((num(w_45428) - 1.0) / 19.0))}; call(G.clamp43_5624, undefined, t88669, uint32_t(1)); });
if (truthy(element(G.OWN9_5582, room8_45426))) {
return ({ const Value t88675 = ({ Value t88671; t88671 = ({ const Value t88672 = element(G.OWN9_5582, room8_45426); const Value t88673 = get(t88672, NM(2041), SITE(56430)); if (t88673.none()) goto L88670; ({ const Value t88674[] = {q2_45427, s2_45429, L3_45430}; call(t88673, t88672, t88674, uint32_t(3)); }); }); L88670: t88671; }); truthy(t88675) ? t88675 : Value(object()); });
}
if (equal(room8_45426, TX(2956))) {
return made(SHAPE(1038), {Value(Jmod(num(add(({ const Value t88676[] = {w_45428}; call(G.monthOf_5024, undefined, t88676, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_45429), 9.0)), ({ Value t88677 = listed({TX(3906), TX(4602), TX(4603), TX(4604), TX(4605)}); element(t88677, Jmod(num(s2_45429), 5.0)); }), Value((((3.0 - Jmod(num(s2_45429), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_45429), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t88678[] = {Value((num(s2_45429) / 14.0))}; call(G.clamp43_5624, undefined, t88678, uint32_t(1)); })}), ((Jmod(num(s2_45429), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_45429), 6.0) == 3.0) ? TX(2815) : Value(true))), Value((Jmod(num(s2_45429), 6.0) == 4.0)), Value((Jmod(num(s2_45429), 4.0) == 3.0)), ((Jmod(num(s2_45429), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_45429), 40.0) < 6.0) ? made(SHAPE(1039), {Value(0.0), Value(1.0)}) : made(SHAPE(1040), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_45429), 20.0) == 19.0) ? TX(3887) : TX(4606))});
}
return made(SHAPE(1041), {Value((7.0 + std::floor((num(s2_45429) * 1.6)))), ({ const Value t88679[] = {add(Value(0.05), L3_45430)}; call(G.clamp43_5624, undefined, t88679, uint32_t(1)); }), ({ const Value t88680[] = {Value((0.15 + (num(L3_45430) * 0.85)))}; call(G.clamp43_5624, undefined, t88680, uint32_t(1)); })});
}
// fx 171860
Value w6290(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45739 = c.fn->held_()[0]; const Value e_45733 = c.fn->held_()[1];  Value x_45742 = c[0]; Value V5_45743 = c[1]; 
{ double n3_45744 = 0.0;
for (; (n3_45744 < 8.0); (n3_45744 = (n3_45744 + 1.0))) {
{
Value f3_45745 = f61(t_45739, 0.9, n3_45744, Value(8.0), undefined);
(void)({ const Value t89267[] = {x_45742, Value(({ Value t89271 = ({ const Value t89268 = V5_45743; ({ const Value t89269[] = {get(e_45733, NM(7), SITE(56903))}; invoke(t89268, NM(114), SITE(56904), t89269, uint32_t(1)); }); }); (num(t89271) - ({ double t89270 = (num(f3_45745) * 0.9); (t89270 * num(get(V5_45743, NM(164), SITE(56905)))); })); })), Value(({ Value t89274 = get(V5_45743, NM(8), SITE(56906)); (num(t89274) - ({ Value t89273 = ({ Value t89272 = get(e_45733, NM(8), SITE(56907)); add(t89272, Value((num(f3_45745) * 0.35))); }); (num(t89273) * num(get(V5_45743, NM(164), SITE(56908)))); })); })), Value(({ double t89275 = (0.05 + (num(f3_45745) * 0.2)); (t89275 * num(get(V5_45743, NM(164), SITE(56909)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_45745))))}; call(G.puff2_5715, undefined, t89267, uint32_t(6)); });
}
} }
return undefined;
}
// function 516
Value w6532(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46554 = c.fn->held_()[0];  Value c2_46555 = c[0]; 
return Value(!truthy(({ const Value t92413 = ({ const bool t92409 = equal(element(c2_46555, 0.0), TX(5148)); !t92409 ? Value(t92409) : ({ const Value t92407 = G.DRY_5; ({ const Value t92408[] = {get(car3_46554, NM(141), SITE(60155))}; invoke(t92407, NM(58), SITE(60156), t92408, uint32_t(1)); }); }); }); truthy(t92413) ? t92413 : ({ const bool t92412 = equal(element(c2_46555, 0.0), TX(5150)); !t92412 ? Value(t92412) : ({ const Value t92410 = G.AIR_4; ({ const Value t92411[] = {get(car3_46554, NM(141), SITE(60157))}; invoke(t92410, NM(58), SITE(60158), t92411, uint32_t(1)); }); }); }); })));
}
// function 761
Value w6575(const Call& c) { (void)c;   const Value but_46696 = c.fn->held_()[0];  Value c2_46698 = c[0]; 
return Value(!truthy(({ Value t92712; t92712 = ({ const Value t92713 = but_46696; if (t92713.none()) goto L92711; ({ const Value t92714[] = {element(c2_46698, 0.0)}; invoke(t92713, NM(306), SITE(60424), t92714, uint32_t(1)); }); }); L92711: t92712; })));
}
// at15 1055
Value f6626(Value i_46924, Value row7_46915, Value cw_46916, Value h4_46913, double ch2_46917, double L3_46914, Value w_46912, double y02_46918) { 
return (truthy(row7_46915) ? listed({Value((num(i_46924) * num(add(cw_46916, Value(14.0))))), Value((num(h4_46913) - ch2_46917))}) : listed({Value((less(i_46924, Value(L3_46914), 0) ? 0.0 : (num(w_46912) - num(cw_46916)))), Value((y02_46918 + (num((less(i_46924, Value(L3_46914), 0) ? i_46924 : Value((num(i_46924) - L3_46914)))) * ch2_46917)))}));
}
// function 3513
Value w6861(const Call& c) { (void)c;   const Value p_48469 = c.fn->held_()[0];  const Value t96862 = listOf(c[0]); Value c2_48481 = element(t96862, 0.0); Value on13_48482 = element(t96862, 1.0); Value i_48483 = c[1]; 
return ({ const Value t96863 = p_48469; ({ const Value t96864[] = {Value(((-29.0) + (num(i_48483) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_48482) ? c2_48481 : TX(5571))}; invoke(t96863, NM(113), SITE(63163), t96864, uint32_t(6)); }); });
}
// crystal 4785
Value w6939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48971 = c[0]; 
Value h4_48972 = ({ const Value t97740[] = {q2_48971}; call(G.hue_141, undefined, t97740, uint32_t(1)); });
return Value((((({ Value t97741 = get(h4_48972, NM(266), SITE(63751)); (num(t97741) - num(get(h4_48972, NM(158), SITE(63752)))); }) >= 6.0) && (({ Value t97742 = get(h4_48972, NM(266), SITE(63753)); (num(t97742) - num(get(h4_48972, NM(127), SITE(63754)))); }) >= 7.0)) && less(get(h4_48972, NM(204), SITE(63755)), Value(0.4), 1)));
}
// fuel 4863
Value w6961(const Call& c) { Globals& G = *now_; (void)c;     Value t_49048 = c[0]; Value D10_49049 = c[1]; 
return ({ const Value t97854[] = {Value(({ Value t97860 = ({ const Value t97855 = get(t_49048, NM(2447), SITE(63823)); truthy(t97855) ? t97855 : Value(0.0); }); (num(t97860) / num(({ const Value t97859 = ({ Value t97857; t97857 = ({ const Value t97858 = get(get(D10_49049, NM(1072), SITE(63824)), NM(548), SITE(63825)); if (t97858.none()) goto L97856; get(t97858, NM(251), SITE(63826)); }); L97856: t97857; }); truthy(t97859) ? t97859 : Value(60.0); }))); }))}; call(G.clamp2_128, undefined, t97854, uint32_t(1)); });
}
// cell 6277
Value w7077(const Call& c) { (void)c; Value self = c.self;    Value p_49645 = c[0]; Value f3_49646 = c[1]; Value c2_49647 = c[2]; 
(void)({ const Value t99977 = p_49645; ({ const Value t99978[] = {Value((num(({ const Value t99979 = self; ({ const Value t99980[] = {f3_49646}; invoke(t99979, NM(114), SITE(65167), t99980, uint32_t(1)); }); })) - 2.3)), ({ const Value t99981 = self; ({ const Value t99982[] = {f3_49646}; invoke(t99981, NM(562), SITE(65168), t99982, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t99983 = self; ({ const Value t99984[] = {f3_49646}; invoke(t99983, NM(562), SITE(65169), t99984, uint32_t(1)); }); })))), c2_49647}; invoke(t99977, NM(245), SITE(65170), t99978, uint32_t(5)); }); });
return undefined;
}
// pos 6329
Value w7087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49682 = c[0]; Value r_49683 = c[1]; 
Value f3_49684 = ({ const Value t100059[] = {Value((num(r_49683) / num(get(S37_49682, NM(251), SITE(65221)))))}; call(G.clamp2_128, undefined, t100059, uint32_t(1)); }); const Value t100062 = listOf(({ const Value t100060 = self; ({ const Value t100061[] = {Value((-1.0)), f3_49684}; invoke(t100060, NM(794), SITE(65222), t100061, uint32_t(2)); }); })); Value x_49685 = element(t100062, 0.0); Value y_49686 = element(t100062, 1.0);
return listed({add(add(x_49685, Value((num(({ const Value t100063[] = {Value(20.0), Value(9.0), f3_49684}; call(G.mix_130, undefined, t100063, uint32_t(3)); })) / 2.0))), Value(3.0)), y_49686, Value(1.0), Value(0.0)});
}
// v 7354
Value w7192(const Call& c) { (void)c;     Value t_50221 = c[0]; 
return ({ const Value t101465 = get(t_50221, NM(2540), SITE(66521)); !t101465.none() ? t101465 : Value(20.0); });
}
// face5 8009
Value w7281(const Call& c) { (void)c;   const Value x_50532 = c.fn->held_()[0]; const Value X_50552 = c.fn->held_()[1]; const Value Y_50553 = c.fn->held_()[2]; const Value r_50554 = c.fn->held_()[3]; const Value ink2_50541 = c.fn->held_()[4]; const Value F7_50557 = c.fn->held_()[5]; const Value tone3_50533 = c.fn->held_()[6]; const Value glow4_50534 = c.fn->held_()[7];  Value a2_50559 = c[0]; Value b_50560 = c[1]; 
Value g_50561 = ({ const Value t102137 = x_50532; ({ const Value t102138[] = {X_50552, Value((num(Y_50553) - (num(r_50554) * 0.3))), Value((num(r_50554) * 0.1)), X_50552, Y_50553, r_50554}; invoke(t102137, NM(44), SITE(67164), t102138, uint32_t(6)); }); });
(void)({ const Value t102139 = g_50561; ({ const Value t102140[] = {Value(0.0), f7280(a2_50559, ({ Value t102142; t102142 = ({ const Value t102143 = F7_50557; if (t102143.none()) goto L102141; element(t102143, 0.0); }); L102141: t102142; }), undefined, tone3_50533, glow4_50534)}; invoke(t102139, NM(45), SITE(67165), t102140, uint32_t(2)); }); });
(void)({ const Value t102144 = g_50561; ({ const Value t102145[] = {Value(1.0), f7280(b_50560, ({ Value t102147; t102147 = ({ const Value t102148 = F7_50557; if (t102148.none()) goto L102146; element(t102148, 1.0); }); L102146: t102147; }), undefined, tone3_50533, glow4_50534)}; invoke(t102144, NM(45), SITE(67166), t102145, uint32_t(2)); }); });
return g_50561;
}
// noise2 8892
Value w7394(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_51031 = c[0]; Value k_51032 = c[1]; Value x_51033 = c[2]; Value y_51034 = c[3]; 
double i_51035 = std::floor(num(x_51033)); double j_51036 = std::floor(num(y_51034)); Value u_51037 = ({ const Value t103423[] = {Value((num(x_51033) - i_51035))}; call(G.S2_258, undefined, t103423, uint32_t(1)); });
return Value(((num(({ const Value t103424[] = {({ const Value t103425[] = {({ const Value t103426[] = {seed2_51031, k_51032, Value(i_51035), Value(j_51036)}; call(G.hash_260, undefined, t103426, uint32_t(4)); }), ({ const Value t103427[] = {seed2_51031, k_51032, Value((i_51035 + 1.0)), Value(j_51036)}; call(G.hash_260, undefined, t103427, uint32_t(4)); }), u_51037}; call(G.mix3_257, undefined, t103425, uint32_t(3)); }), ({ const Value t103428[] = {({ const Value t103429[] = {seed2_51031, k_51032, Value(i_51035), Value((j_51036 + 1.0))}; call(G.hash_260, undefined, t103429, uint32_t(4)); }), ({ const Value t103430[] = {seed2_51031, k_51032, Value((i_51035 + 1.0)), Value((j_51036 + 1.0))}; call(G.hash_260, undefined, t103430, uint32_t(4)); }), u_51037}; call(G.mix3_257, undefined, t103428, uint32_t(3)); }), ({ const Value t103431[] = {Value((num(y_51034) - j_51036))}; call(G.S2_258, undefined, t103431, uint32_t(1)); })}; call(G.mix3_257, undefined, t103424, uint32_t(3)); })) * 2.0) - 1.0));
}
// function 8896
Value w7395(const Call& c) { (void)c;      
Value g_51038 = ({ const Value t103432[] = {Value(8192.0)}; construct(global(NM(540), SITE(68332)), t103432, uint32_t(1)); });
double q2_51039 = 1234567.0;
{ double i_51040 = 0.0;
for (; (i_51040 < 8192.0); (i_51040 = (i_51040 + 1.0))) {
{
(void)(q2_51039 = double(i32((Jimul(({ double t103434 = q2_51039; double(i32(t103434) ^ i32(double(u32(q2_51039) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t103437 = i_51040; ({ const double t103436 = (double(u32(({ double t103435 = q2_51039; double(i32(t103435) ^ i32(double(u32(q2_51039) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_51038, Value(t103437), Value(t103436)); t103436; }); });
}
} }
return g_51038;
}
// oursAt 8935
Value w7400(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51059 = c[0]; Value out10_51060 = c[1]; 
return Value((less(out10_51060, Value(0.0), 0) ? (2.4 * num(out10_51060)) : ({ double t103449 = (G.LANE_264 * num(out10_51060)); (t103449 + ({ Value t103448 = get(q2_51059, NM(1345), SITE(68339)); (num(t103448) * Jmax(0.0, Jmin(1.0, ((num(out10_51060) - num(get(q2_51059, NM(146), SITE(68340)))) + 1.0)))); })); })));
}
// blocks 13479
Value w7709(const Call& c) { Globals& G = *now_; (void)c;     Value K_52636 = c[0]; Value l_52637 = c[1]; Value T5_52638 = c[2]; 
Value p_52639 = element(l_52637, 0.0); Value P15_52640 = f139(K_52636, made(SHAPE(38), {get(p_52639, NM(7), SITE(70590)), get(p_52639, NM(8), SITE(70591)), get(T5_52638, NM(265), SITE(70592)), ({ const Value t106646[] = {K_52636, get(T5_52638, NM(139), SITE(70593))}; call(G.matAt_579, undefined, t106646, uint32_t(2)); }), get(T5_52638, NM(269), SITE(70594)), get(T5_52638, NM(158), SITE(70595))}), undefined); Value k_52641 = ({ const Value t106647 = T5_52638; ({ const Value t106648[] = {Value(4.0)}; invoke(t106647, NM(158), SITE(70596), t106648, uint32_t(1)); }); }); Value church3_52642 = ({ const bool t106650 = !truthy(get(K_52636, NM(1631), SITE(70597))); !t106650 ? Value(t106650) : ({ const Value t106649[] = {K_52636, get(T5_52638, NM(139), SITE(70598)), get(T5_52638, NM(266), SITE(70599)), Value(104.0)}; call(G.kindAt_571, undefined, t106649, uint32_t(4)); }); });
if (truthy(church3_52642)) {
(void)({ const Value t106651[] = {P15_52640, church3_52642, Value(104.0), get(T5_52638, NM(158), SITE(70600)), Value(double(i32(num(get(T5_52638, NM(266), SITE(70601)))) & i32(511.0)))}; call(G.paintChurch_569, undefined, t106651, uint32_t(5)); });
} else {
if (less(k_52641, Value(0.1), 0)) {
{
(void)({ const Value t106652 = P15_52640; ({ const Value t106653[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t106652, NM(113), SITE(70602), t106653, uint32_t(5)); }); });
(void)({ const Value t106654 = P15_52640; ({ const Value t106655[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T5_52638, NM(266), SITE(70603)))) & i32(511.0))), made(SHAPE(1293), {Value(0.92)})}; invoke(t106654, NM(284), SITE(70604), t106655, uint32_t(10)); }); });
(void)({ const Value t106656 = P15_52640; ({ const Value t106657[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t106656, NM(287), SITE(70605), t106657, uint32_t(4)); }); });
}
} else {
{ Box* e_52643 = box(Value(0.0));
for (bool t106658 = false;; t106658 = true) { if (t106658) { e_52643 = box(e_52643->v); (e_52643->v = Value((num(e_52643->v) + 1.0)));
 } if (!less(e_52643->v, Value(4.0), 0)) break;
{
double a2_52645 = (num(e_52643->v) * 24.0); double H6_52646 = (17.0 + (7.0 * num(f7710(1.0, T5_52638, e_52643)))); Value q2_52647 = ({ Value t106659 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t106659, double(i32((num(f7710(2.0, T5_52638, e_52643)) * 4.0)) | i32(0.0))); });
(void)({ const Value t106660 = P15_52640; ({ const Value t106661[] = {Value(a2_52645), Value((-3.0)), Value(23.6), Value((H6_52646 + 3.0)), q2_52647}; invoke(t106660, NM(113), SITE(70606), t106661, uint32_t(5)); }); });
if (less(f7710(3.0, T5_52638, e_52643), Value(0.6), 0)) {
(void)({ const Value t106662 = P15_52640; ({ const Value t106663[] = {listed({listed({Value((a2_52645 - 0.4)), Value(H6_52646)}), listed({Value((a2_52645 + 3.0)), Value((H6_52646 + 5.0))}), listed({Value((a2_52645 + 20.6)), Value((H6_52646 + 5.0))}), listed({Value((a2_52645 + 24.0)), Value(H6_52646)})}), ({ const Value t106664 = P15_52640; ({ const Value t106665[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t106664, NM(279), SITE(70607), t106665, uint32_t(1)); }); })}; invoke(t106662, NM(275), SITE(70608), t106663, uint32_t(2)); }); });
}
(void)({ const Value t106666 = P15_52640; ({ const Value t106667[] = {Value((a2_52645 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H6_52646 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t106668 = (num(get(T5_52638, NM(266), SITE(70609))) * 5.0); add(Value(t106668), e_52643->v); }))) & i32(1023.0)))}; invoke(t106666, NM(284), SITE(70610), t106667, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// topAhead 14026
Value w7778(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52962 = c[0]; Value i_52963 = c[1]; 
Value k_52964 = ({ const Value t107476[] = {land2_52962, i_52963}; call(G.kindOf_641, undefined, t107476, uint32_t(2)); });
return (truthy(element(G.SLABS_606, k_52964)) ? Value(function(w7779, "", 0, {k_52964}, 2)) : (equal(k_52964, TX(145)) ? Value(function(w7780, "", 1, {}, 2)) : (equal(k_52964, TX(144)) ? Value(function(w7781, "", 1, {}, 2)) : (equal(k_52964, TX(978)) ? Value(function(w7782, "", 1, {}, 2)) : (equal(k_52964, TX(1882)) ? Value(function(w7783, "", 0, {}, 2)) : (equal(k_52964, TX(143)) ? Value(function(w7784, "", 0, {}, 2)) : (equal(k_52964, TX(149)) ? Value(function(w7785, "", 0, {}, 2)) : (equal(k_52964, TX(139)) ? Value(function(w7786, "", 0, {}, 2)) : (equal(k_52964, TX(148)) ? Value(function(w7787, "", 0, {}, 2)) : null)))))))));
}
// function 14031
Value w7784(const Call& c) { (void)c;      
return Value(5.9);
}
// soil 14978
double f7888(Value a3_53508, Value K_53484, Value i_53485, Value P15_53487) { 
return ({ Value t108983 = ({ const Value t108978 = get(K_53484, NM(79), SITE(72124)); ({ const Value t108979[] = {({ Value t108980 = get(i_53485, NM(78), SITE(72125)); add(t108980, Value((num(a3_53508) * num(get(P15_53487, NM(145), SITE(72126)))))); }), get(i_53485, NM(139), SITE(72127))}; invoke(t108978, NM(54), SITE(72128), t108979, uint32_t(2)); }); }); (num(t108983) - num(({ const Value t108981 = get(K_53484, NM(79), SITE(72129)); ({ const Value t108982[] = {get(i_53485, NM(78), SITE(72130)), get(i_53485, NM(139), SITE(72131))}; invoke(t108981, NM(54), SITE(72132), t108982, uint32_t(2)); }); }))); });
}
// function 15054
Value w7909(const Call& c) { (void)c;     Value p_53580 = c[0]; 
return element(p_53580, 0.0);
}
// mower 15612
Value w7943(const Call& c) { Globals& G = *now_; (void)c;     Value K_53806 = c[0]; Value q2_53807 = c[1]; Value T5_53808 = c[2]; 
Value a2_53809 = ({ const Value t109738[] = {K_53806, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t109739 = T5_53808; ({ const Value t109740[] = {Value(1.0)}; invoke(t109739, NM(158), SITE(72672), t109740, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t109738, uint32_t(5)); }); Value X_53810 = ({ Value t109741 = get(q2_53807, NM(78), SITE(72673)); add(t109741, get(a2_53809, NM(7), SITE(72674))); }); const Value t109744 = listOf(({ const Value t109742 = T5_53808; ({ const Value t109743[] = {add(X_53810, Value((num(get(a2_53809, NM(145), SITE(72675))) * 1.6)))}; invoke(t109742, NM(54), SITE(72676), t109743, uint32_t(1)); }); })); Value x_53811 = element(t109744, 0.0); Value y_53812 = element(t109744, 1.0); const Value t109745 = K_53806; needObject(t109745); Value c2_53813 = get(t109745, NM(160), SITE(72677)); const Value t109746 = T5_53808; needObject(t109746); Value m3_53814 = get(t109746, NM(265), SITE(72678));
if (less(({ const Value t109747 = T5_53808; ({ const Value t109748[] = {Value(2.0)}; invoke(t109747, NM(158), SITE(72679), t109748, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t109749 = K_53806; ({ const Value t109750[] = {X_53810, get(q2_53807, NM(139), SITE(72680)), ({ Obj* t109751 = object(6); copyInto(t109751, ({ const Value t109752 = K_53806; ({ const Value t109753[] = {get(q2_53807, NM(141), SITE(72681))}; invoke(t109752, NM(379), SITE(72682), t109753, uint32_t(1)); }); })); t109751->put(NM(144), TX(951)); t109751->put(NM(58), TX(1266)); t109751->put(NM(104), Value(2.0)); t109751->put(NM(105), TX(6657)); t109751->put(NM(145), get(a2_53809, NM(145), SITE(72683))); Value{t109751}; })}; invoke(t109749, NM(157), SITE(72684), t109750, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t109754 = K_53806; ({ const Value t109755[] = {X_53810, get(q2_53807, NM(139), SITE(72685)), ({ Obj* t109756 = object(4); copyInto(t109756, ({ const Value t109757 = K_53806; ({ const Value t109758[] = {get(q2_53807, NM(141), SITE(72686))}; invoke(t109757, NM(379), SITE(72687), t109758, uint32_t(1)); }); })); t109756->put(NM(142), Value(((num(get(a2_53809, NM(111), SITE(72688))) / 0.72) * M_PI))); t109756->put(NM(145), get(a2_53809, NM(145), SITE(72689))); t109756->put(NM(104), Value(1.0)); Value{t109756}; })}; invoke(t109754, NM(157), SITE(72690), t109755, uint32_t(3)); }); });
(void)({ const Value t109761 = ({ const Value t109759 = T5_53808; ({ const Value t109760[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t109759, NM(182), SITE(72691), t109760, uint32_t(1)); }); }); set(c2_53813, NM(27), t109761, SITE(72692)); t109761; });
(void)({ const Value t109762 = get(T5_53808, NM(269), SITE(72693)); set(c2_53813, NM(179), t109762, SITE(72694)); t109762; });
(void)({ const double t109763 = 0.8; set(c2_53813, NM(183), Value(t109763), SITE(72695)); t109763; });
(void)({ const Value t109764 = c2_53813; invoke(t109764, NM(180), SITE(72696), nullptr, uint32_t(0)); });
(void)({ const Value t109765 = c2_53813; ({ const Value t109766[] = {Value((num(x_53811) - (0.4 * num(m3_53814)))), Value((num(y_53812) - (0.75 * num(m3_53814)))), Value((0.8 * num(m3_53814))), Value((0.45 * num(m3_53814)))}; invoke(t109765, NM(245), SITE(72697), t109766, uint32_t(4)); }); });
(void)({ const Value t109767 = c2_53813; invoke(t109767, NM(182), SITE(72698), nullptr, uint32_t(0)); });
(void)({ const Value t109768 = c2_53813; invoke(t109768, NM(184), SITE(72699), nullptr, uint32_t(0)); });
(void)({ const Value t109769 = c2_53813; invoke(t109769, NM(180), SITE(72700), nullptr, uint32_t(0)); });
(void)({ const Value t109770 = c2_53813; ({ const Value t109771[] = {x_53811, Value((num(y_53812) - (0.28 * num(m3_53814)))), Value((0.28 * num(m3_53814))), Value(0.0), Value(G.TAU11_676)}; invoke(t109770, NM(196), SITE(72701), t109771, uint32_t(5)); }); });
(void)({ const Value t109772 = TX(6658); set(c2_53813, NM(27), t109772, SITE(72702)); t109772; });
(void)({ const Value t109773 = c2_53813; invoke(t109773, NM(182), SITE(72703), nullptr, uint32_t(0)); });
(void)({ const Value t109774 = c2_53813; invoke(t109774, NM(184), SITE(72704), nullptr, uint32_t(0)); });
(void)({ const Value t109775 = c2_53813; invoke(t109775, NM(180), SITE(72705), nullptr, uint32_t(0)); });
(void)({ const Value t109776 = c2_53813; ({ const Value t109777[] = {Value((num(x_53811) - ((num(get(a2_53809, NM(145), SITE(72706))) * 0.4) * num(m3_53814)))), Value((num(y_53812) - (0.6 * num(m3_53814))))}; invoke(t109776, NM(187), SITE(72707), t109777, uint32_t(2)); }); });
(void)({ const Value t109778 = c2_53813; ({ const Value t109779[] = {Value((num(x_53811) - ((num(get(a2_53809, NM(145), SITE(72708))) * 1.25) * num(m3_53814)))), Value((num(y_53812) - (1.0 * num(m3_53814))))}; invoke(t109778, NM(186), SITE(72709), t109779, uint32_t(2)); }); });
(void)({ const Value t109780 = c2_53813; ({ const Value t109781[] = {add(x_53811, Value(((num(get(a2_53809, NM(145), SITE(72710))) * 0.4) * num(m3_53814)))), Value((num(y_53812) - (0.1 * num(m3_53814))))}; invoke(t109780, NM(187), SITE(72711), t109781, uint32_t(2)); }); });
(void)({ const Value t109782 = c2_53813; ({ const Value t109783[] = {add(x_53811, Value(((num(get(a2_53809, NM(145), SITE(72712))) * 1.1) * num(m3_53814)))), Value((num(y_53812) - (0.1 * num(m3_53814))))}; invoke(t109782, NM(186), SITE(72713), t109783, uint32_t(2)); }); });
(void)({ const Value t109784 = c2_53813; invoke(t109784, NM(184), SITE(72714), nullptr, uint32_t(0)); });
return undefined;
}
// panels 17097
Value w8018(const Call& c) { Globals& G = *now_; (void)c;     Value K_54476 = c[0]; Value i_54477 = c[1]; Value T5_54478 = c[2]; 
double n3_54479 = 3.0; Value C6_54480 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_54481 = 0.0;
for (; (e_54481 < n3_54479); (e_54481 = (e_54481 + 1.0))) {
{
Value h4_54482 = ({ Value t111987 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t111987, double(i32((num(({ const Value t111985 = T5_54478; ({ const Value t111986[] = {Value(1.0), Value(e_54481)}; invoke(t111985, NM(158), SITE(74222), t111986, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_54483 = (34.0 + (22.0 * num(({ const Value t111988 = T5_54478; ({ const Value t111989[] = {Value(2.0), Value(e_54481)}; invoke(t111988, NM(158), SITE(74223), t111989, uint32_t(2)); }); })))); Value P15_54484 = f139(K_54476, T5_54478, made(SHAPE(1326), {Value(({ double t111992 = ((e_54481 - (n3_54479 / 2.0)) * 66.0); (t111992 + (6.0 * num(({ const Value t111990 = T5_54478; ({ const Value t111991[] = {Value(3.0), Value(e_54481)}; invoke(t111990, NM(158), SITE(74224), t111991, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_54485 = Jround((num(h4_54482) / 2.8)); double nx_54486 = Jround((w_54483 / 3.0));
(void)({ const Value t111993 = P15_54484; ({ const Value t111994[] = {Value(0.0), Value((-0.4)), Value(w_54483), add(h4_54482, Value(0.4)), element(C6_54480, Jmod(double(i32(({ double t111997 = (num(({ const Value t111995 = T5_54478; ({ const Value t111996[] = {Value(4.0)}; invoke(t111995, NM(158), SITE(74225), t111996, uint32_t(1)); }); })) * 5.0); (t111997 + e_54481); })) | i32(0.0)), 5.0))}; invoke(t111993, NM(113), SITE(74226), t111994, uint32_t(5)); }); });
(void)({ const Value t111998 = P15_54484; ({ const Value t111999[] = {Value((w_54483 - 6.0)), Value((-0.4)), Value(6.0), add(h4_54482, Value(0.4)), element(C6_54480, Jmod(double(i32((({ double t112002 = (num(({ const Value t112000 = T5_54478; ({ const Value t112001[] = {Value(4.0)}; invoke(t112000, NM(158), SITE(74227), t112001, uint32_t(1)); }); })) * 5.0); (t112002 + e_54481); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t111998, NM(113), SITE(74228), t111999, uint32_t(5)); }); });
(void)({ const Value t112003 = P15_54484; ({ const Value t112004[] = {Value(1.0), Value(1.0), Value((nx_54486 - 2.0)), Value(f3_54485), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t112005 = get(i_54477, NM(137), SITE(74229)); add(t112005, Value((e_54481 * 3.0))); })}; invoke(t112003, NM(284), SITE(74230), t112004, uint32_t(9)); }); });
if (less(get(T5_54478, NM(265), SITE(74231)), Value(0.9), 1)) {
{
Value l_54487 = Value(array());
{ double q2_54488 = 1.0;
for (; (q2_54488 < f3_54485); (q2_54488 = (q2_54488 + 1.0))) {
(void)({ const Value t112007 = l_54487; ({ const Value t112008[] = {listed({listed({Value(0.0), Value((q2_54488 * 2.8))}), listed({Value(w_54483), Value((q2_54488 * 2.8))})})}; invoke(t112007, NM(2), SITE(74232), t112008, uint32_t(1)); }); });
} }
(void)({ const Value t112009 = P15_54484; ({ const Value t112010[] = {l_54487, ({ const Value t112011 = K_54476; ({ const Value t112012[] = {G.BLACK2_461, Value(0.16)}; invoke(t112011, NM(263), SITE(74233), t112012, uint32_t(2)); }); }), Value(0.6)}; invoke(t112009, NM(276), SITE(74234), t112010, uint32_t(3)); }); });
{ double q2_54489 = 0.0;
for (; (q2_54489 < f3_54485); (q2_54489 = (q2_54489 + 1.0))) {
{ double u_54490 = 0.0;
for (; (u_54490 < 3.0); (u_54490 = (u_54490 + 1.0))) {
(void)({ const Value t112015 = P15_54484; ({ const Value t112016[] = {Value((w_54483 * (0.12 + (u_54490 * 0.26)))), Value((0.5 + (q2_54489 * 2.8))), Value(3.2), Value(1.0), ({ Value t112019 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t112019, double(i32((num(({ const Value t112017 = T5_54478; ({ const Value t112018[] = {Value(5.0)}; invoke(t112017, NM(158), SITE(74235), t112018, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t112015, NM(113), SITE(74236), t112016, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t112020 = P15_54484; ({ const Value t112021[] = {Value((w_54483 * 0.4)), h4_54482, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t112020, NM(113), SITE(74237), t112021, uint32_t(5)); }); });
(void)({ const Value t112022 = P15_54484; ({ const Value t112023[] = {Value((w_54483 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t112022, NM(113), SITE(74238), t112023, uint32_t(5)); }); });
(void)({ const Value t112024 = P15_54484; ({ const Value t112025[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t112026 = T5_54478; ({ const Value t112027[] = {Value(6.0), Value(e_54481)}; invoke(t112026, NM(158), SITE(74239), t112027, uint32_t(2)); }); }))))), TX(91), Value((e_54481 + 1.0))}; invoke(t112024, NM(291), SITE(74240), t112025, uint32_t(5)); }); });
(void)({ const Value t112028 = P15_54484; ({ const Value t112029[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(91), Value((e_54481 + 3.0))}; invoke(t112028, NM(291), SITE(74241), t112029, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 17621
Value w8053(const Call& c) { (void)c;     Value p_54789 = c[0]; Value q2_54790 = c[1]; 
return Value(({ Value t112957 = element(q2_54790, 1.0); (num(t112957) - num(element(p_54789, 1.0))); }));
}
// glass 18069
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55113 = c[0]; Value r_55114 = c[1]; Value s2_55115 = c[2]; 
{ double e_55116 = 0.0;
for (; (e_55116 < 3.0); (e_55116 = (e_55116 + 1.0))) {
{
double a2_55117 = ((-34.0) + (e_55116 * 24.0)); double f3_55118 = (5.0 + double(i32((num(({ const Value t113770[] = {s2_55115, Value(e_55116)}; call(G.hash_260, undefined, t113770, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_55119 = (17.0 + (4.0 * num(({ const Value t113771[] = {s2_55115, Value(e_55116), Value(2.0)}; call(G.hash_260, undefined, t113771, uint32_t(3)); })))); Value q2_55120 = ({ Value t113772 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t113772, Jmod(num(add(Value(e_55116), s2_55115)), 3.0)); });
(void)({ const Value t113773 = P15_55113; ({ const Value t113774[] = {Value(a2_55117), Value((-1.0)), Value(w_55119), Value(((f3_55118 * 3.6) + 1.0)), q2_55120}; invoke(t113773, NM(113), SITE(75261), t113774, uint32_t(5)); }); });
(void)({ const Value t113775 = P15_55113; ({ const Value t113776[] = {Value((a2_55117 + 0.8)), Value(1.0), Value(5.0), Value(f3_55118), Value((w_55119 / 5.0)), Value(3.6), Value(((w_55119 / 5.0) - 0.9)), Value(2.5), add(s2_55115, Value(e_55116)), made(SHAPE(460), {Value(0.8)})}; invoke(t113775, NM(284), SITE(75262), t113776, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 18616
Value w8144(const Call& c) { (void)c;     Value R5_55310 = c[0]; 
return Value((truthy(get(R5_55310, NM(402), SITE(75532))) ? 1.0 : 0.0));
}
// bikes 19286
Value w8196(const Call& c) { Globals& G = *now_; (void)c;     Value K_55487 = c[0]; Value q2_55488 = c[1]; Value T5_55489 = c[2]; 
Value P15_55490 = f139(K_55487, T5_55489, undefined);
(void)({ const Value t114507 = P15_55490; ({ const Value t114508[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P15_55490, NM(269), SITE(75770)), Value(1.2)}; invoke(t114507, NM(276), SITE(75771), t114508, uint32_t(3)); }); });
{ double e_55491 = 0.0;
for (; (e_55491 < 7.0); (e_55491 = (e_55491 + 1.0))) {
{
double a2_55492 = ((-3.6) + (e_55491 * 1.2));
(void)({ const Value t114510 = P15_55490; ({ const Value t114511[] = {Value((a2_55492 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t114510, NM(262), SITE(75772), t114511, uint32_t(4)); }); });
(void)({ const Value t114512 = P15_55490; ({ const Value t114513[] = {Value((a2_55492 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t114512, NM(262), SITE(75773), t114513, uint32_t(4)); }); });
(void)({ const Value t114514 = P15_55490; ({ const Value t114515[] = {listed({listed({listed({Value((a2_55492 - 0.3)), Value(0.34)}), listed({Value(a2_55492), Value(0.8)}), listed({Value((a2_55492 + 0.45)), Value(0.8)}), listed({Value((a2_55492 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_55492), Value(0.8)}), listed({Value((a2_55492 + 0.2)), Value(0.34)}), listed({Value((a2_55492 + 0.45)), Value(0.8)})})}), ({ Value t114516 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t114516, Jmod(e_55491, 3.0)); }), Value(1.2)}; invoke(t114514, NM(276), SITE(75774), t114515, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t114519 = ({ const Value t114517[] = {K_55487}; call(G.out_781, undefined, t114517, uint32_t(1)); }); !truthy(t114519) ? t114519 : ({ const Value t114518[] = {K_55487}; call(G.warm3_782, undefined, t114518, uint32_t(1)); }); }))) {
{
Value g_55493 = ({ const Value t114520[] = {K_55487, Value(60.0), Value(4.2), Value((num(({ const Value t114521 = T5_55489; ({ const Value t114522[] = {Value(1.0)}; invoke(t114521, NM(158), SITE(75775), t114522, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t114520, uint32_t(4)); });
(void)({ const Value t114523[] = {K_55487, q2_55488, ({ Value t114524 = get(q2_55488, NM(78), SITE(75776)); add(t114524, get(g_55493, NM(7), SITE(75777))); }), get(g_55493, NM(145), SITE(75778)), get(g_55493, NM(111), SITE(75779)), Value(1.0)}; call(G.cyc_784, undefined, t114523, uint32_t(6)); });
(void)({ const Value t114525[] = {K_55487, q2_55488, Value(({ Value t114527 = ({ Value t114526 = get(q2_55488, NM(78), SITE(75780)); add(t114526, get(g_55493, NM(7), SITE(75781))); }); (num(t114527) - (num(get(g_55493, NM(145), SITE(75782))) * 3.0)); })), get(g_55493, NM(145), SITE(75783)), get(g_55493, NM(111), SITE(75784)), Value(2.0)}; call(G.cyc_784, undefined, t114525, uint32_t(6)); });
}
}
return undefined;
}
// scouts 19870
Value w8245(const Call& c) { Globals& G = *now_; (void)c;     Value K_55828 = c[0]; Value q2_55829 = c[1]; Value T5_55830 = c[2]; 
Value P15_55831 = f139(K_55828, T5_55830, undefined);
for (Walk t115511(listed({Value((-5.0)), Value(1.6)})); t115511.next();) { Value a2_55832 = t115511.now();
{
(void)({ const Value t115512 = P15_55831; ({ const Value t115513[] = {listed({listed({Value((num(a2_55832) - 2.3)), Value(0.0)}), listed({Value((num(a2_55832) - 1.7)), Value(1.7)}), listed({Value((num(a2_55832) - 0.15)), Value(3.0)}), listed({add(a2_55832, Value(0.15)), Value(3.0)}), listed({add(a2_55832, Value(1.7)), Value(1.7)}), listed({add(a2_55832, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t115512, NM(275), SITE(76412), t115513, uint32_t(2)); }); });
(void)({ const Value t115514 = P15_55831; ({ const Value t115515[] = {listed({listed({Value((num(a2_55832) - 0.4)), Value(0.0)}), listed({a2_55832, Value(1.9)}), listed({add(a2_55832, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t115514, NM(275), SITE(76413), t115515, uint32_t(2)); }); });
(void)({ const Value t115516 = P15_55831; ({ const Value t115517[] = {listed({listed({listed({Value((num(a2_55832) - 0.3)), Value(2.8)}), listed({add(a2_55832, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_55832, Value(0.3)), Value(2.8)}), listed({Value((num(a2_55832) - 0.4)), Value(3.5)})})}), get(P15_55831, NM(269), SITE(76414)), Value(1.0)}; invoke(t115516, NM(276), SITE(76415), t115517, uint32_t(3)); }); });
}
}
(void)({ const Value t115518 = P15_55831; ({ const Value t115519[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_55831, NM(269), SITE(76416)), Value(1.2)}; invoke(t115518, NM(276), SITE(76417), t115519, uint32_t(3)); }); });
(void)({ const Value t115520 = P15_55831; ({ const Value t115521[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_55828, NM(154), SITE(76418))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_55828, NM(154), SITE(76419))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t115520, NM(275), SITE(76420), t115521, uint32_t(2)); }); });
if (truthy(({ const Value t115523 = ({ const Value t115522[] = {K_55828}; call(G.warm3_782, undefined, t115522, uint32_t(1)); }); !truthy(t115523) ? t115523 : Value(less(get(get(K_55828, NM(192), SITE(76421)), NM(378), SITE(76422)), Value((-12.0)), 1)); }))) {
{
{ double e_55833 = 0.0;
for (; (e_55833 < 5.0); (e_55833 = (e_55833 + 1.0))) {
(void)({ const Value t115525 = K_55828; ({ const Value t115526[] = {Value(({ double t115527 = (num(get(q2_55829, NM(78), SITE(76423))) - 2.0); (t115527 + (e_55833 * 1.4)); })), get(q2_55829, NM(139), SITE(76424)), ({ const Value t115528[] = {K_55828, ({ Value t115529 = get(q2_55829, NM(141), SITE(76425)); add(t115529, Value(e_55833)); }), made(SHAPE(1367), {TX(6759), TX(6760), Value(0.0), (truthy(double(i32(e_55833) & i32(1.0))) ? TX(1197) : TX(70)), TX(2055), Value(((e_55833 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_469, undefined, t115528, uint32_t(3)); })}; invoke(t115525, NM(157), SITE(76426), t115526, uint32_t(3)); }); });
} }
(void)({ const Value t115530 = P15_55831; ({ const Value t115531[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t115530, NM(289), SITE(76427), t115531, uint32_t(6)); }); });
(void)({ const Value t115532 = P15_55831; ({ const Value t115533[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t115532, NM(287), SITE(76428), t115533, uint32_t(6)); }); });
}
}
return undefined;
}
// species 20181
Value w8264(const Call& c) { (void)c;     Value r_55903 = c[0]; 
return (less(r_55903, Value(0.5), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : (less(r_55903, Value(0.62), 0) ? listed({TX(1857), Value(13.0), Value(20.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// function 28904
Value w8523(const Call& c) { (void)c;     Value a2_56802 = c[0]; Value b_56803 = c[1]; 
return Value(({ Value t117391 = get(a2_56802, NM(78), SITE(77430)); (num(t117391) - num(get(b_56803, NM(78), SITE(77431)))); }));
}
// at 29156
Value w8538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56837 = c[0]; 
double k_56838 = std::floor((num(s2_56837) / G.STEP_1079));
Value q2_56839 = ({ const Value t117459 = get(self, NM(265), SITE(77509)); ({ const Value t117460[] = {Value(k_56838)}; invoke(t117459, NM(197), SITE(77510), t117460, uint32_t(1)); }); });
if (!truthy(q2_56839)) {
{
if (less(get(get(self, NM(265), SITE(77511)), NM(198), SITE(77512)), Value(1500.0), 1)) {
for (Walk t117461(({ const Value t117462 = get(self, NM(265), SITE(77513)); invoke(t117462, NM(469), SITE(77514), nullptr, uint32_t(0)); })); t117461.next();) { Value n3_56842 = t117461.now();
{
(void)({ const Value t117463 = get(self, NM(265), SITE(77515)); ({ const Value t117464[] = {n3_56842}; invoke(t117463, NM(528), SITE(77516), t117464, uint32_t(1)); }); });
if (less(get(get(self, NM(265), SITE(77517)), NM(198), SITE(77518)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_56840 = ({ const Value t117465 = get(self, NM(4), SITE(77519)); ({ const Value t117466[] = {Value(((k_56838 + 0.5) * G.STEP_1079)), Value(0.0)}; invoke(t117465, NM(54), SITE(77520), t117466, uint32_t(2)); }); }); Value c2_56841 = ({ const Value t117467 = get(self, NM(4), SITE(77521)); ({ const Value t117468[] = {Value(((k_56838 + 0.5) * G.STEP_1079))}; invoke(t117467, NM(147), SITE(77522), t117468, uint32_t(1)); }); });
(void)(q2_56839 = made(SHAPE(1390), {Value(std::floor(num(add(get(c2_56841, NM(146), SITE(77523)), Value(0.02))))), Value(std::floor(num(add(get(c2_56841, NM(265), SITE(77524)), Value(0.02))))), ({ const Value t117469 = get(self, NM(4), SITE(77525)); ({ const Value t117470[] = {Value(((k_56838 + 0.5) * G.STEP_1079))}; invoke(t117469, NM(430), SITE(77526), t117470, uint32_t(1)); }); }), get(p_56840, NM(497), SITE(77527)), get(p_56840, NM(439), SITE(77528)), Value(equal(get(p_56840, NM(439), SITE(77529)), TX(206))), get(p_56840, NM(404), SITE(77530)), get(p_56840, NM(130), SITE(77531)), get(p_56840, NM(482), SITE(77532)), get(p_56840, NM(418), SITE(77533)), Value(std::fabs(num(get(p_56840, NM(513), SITE(77534))))), Value(k_56838), Value(false)}));
(void)({ const Value t117471 = get(self, NM(265), SITE(77535)); ({ const Value t117472[] = {Value(k_56838), q2_56839}; invoke(t117471, NM(200), SITE(77536), t117472, uint32_t(2)); }); });
}
}
return q2_56839;
}
// other 29872
Value w8608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57166 = c[0]; 
return ({ const Value t118344 = get(get(self, NM(562), SITE(78473)), NM(204), SITE(78474)); ({ const Value t118345[] = {Value(function(w8609, "", 1, {s2_57166}, 2))}; invoke(t118344, NM(56), SITE(78475), t118345, uint32_t(1)); }); });
}
// step 30142
Value w8636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57294 = c[0]; Value s2_57295 = c[1]; Value v_57296 = c[2]; Value R5_57297 = c[3]; Value back5_57298 = c[4]; 
Value T5_57299 = get(self, NM(562), SITE(78841)); Value l_57300 = get(self, NM(204), SITE(78842));
if (!truthy(lengthOf(l_57300, SITE(78843)))) {
return undefined;
}
{ double i_57301 = (num(lengthOf(l_57300, SITE(78844))) - 1.0);
for (; (i_57301 >= 0.0); (i_57301 = (i_57301 - 1.0))) {
{
Value o_57302 = element(l_57300, i_57301);
if ((({ const Value t118691 = o_57302; const Value t118693 = get(t118691, NM(2478), SITE(78845)); const double t118694 = (num(t118693) - num(dt_57294)); set(t118691, NM(2478), Value(t118694), SITE(78846)); t118694; }) <= 0.0)) {
{
(void)({ const double t118695 = 0.4; set(o_57302, NM(2478), Value(t118695), SITE(78847)); t118695; });
(void)({ const Value t118698 = ({ const Value t118696 = T5_57299; ({ const Value t118697[] = {o_57302, get(o_57302, NM(78), SITE(78848))}; invoke(t118696, NM(2821), SITE(78849), t118697, uint32_t(2)); }); }); set(o_57302, NM(2384), t118698, SITE(78850)); t118698; });
}
}
(void)({ const Value t118699 = o_57302; const Value t118701 = get(t118699, NM(188), SITE(78851)); const Value t118702 = add(t118701, ({ const Value t118703[] = {Value(({ Value t118704 = get(o_57302, NM(2384), SITE(78852)); (num(t118704) - num(get(o_57302, NM(188), SITE(78853)))); })), Value(((-2.4) * num(dt_57294))), Value((0.9 * num(dt_57294)))}; call(G.clamp4_256, undefined, t118703, uint32_t(3)); })); set(t118699, NM(188), t118702, SITE(78854)); t118702; });
(void)({ const Value t118705 = o_57302; const Value t118707 = get(t118705, NM(78), SITE(78855)); const Value t118708 = add(t118707, Value((num(get(o_57302, NM(188), SITE(78856))) * num(dt_57294)))); set(t118705, NM(78), t118708, SITE(78857)); t118708; });
(void)({ const Value t118709 = o_57302; const Value t118711 = get(t118709, NM(565), SITE(78858)); const Value t118712 = add(t118711, Value((num(get(o_57302, NM(188), SITE(78859))) * num(dt_57294)))); set(t118709, NM(565), t118712, SITE(78860)); t118712; });
(void)({ const Value t118713 = o_57302; const Value t118715 = get(t118713, NM(1173), SITE(78861)); const Value t118716 = add(t118715, dt_57294); set(t118713, NM(1173), t118716, SITE(78862)); t118716; });
double d_57303 = (num(get(o_57302, NM(78), SITE(78863))) - num(s2_57295));
if ((std::fabs(d_57303) > G.REACH2_1120)) {
{
(void)({ const Value t118717 = l_57300; ({ const Value t118718[] = {Value(i_57301), Value(1.0)}; invoke(t118717, NM(344), SITE(78864), t118718, uint32_t(2)); }); });
continue;
}
}
double dv3_57304 = (num(get(o_57302, NM(188), SITE(78865))) - num(v_57296)); bool ahead3_57305 = (d_57303 > 0.0); double edge5_57306 = (ahead3_57305 ? ({ Value t118720 = add(R5_57297, Value(20.0)); Jmax(num(t118720), (num(({ const Value t118719 = get(o_57302, NM(363), SITE(78866)); truthy(t118719) ? t118719 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back5_57298) - 6.0), ((dv3_57304 > 14.0) ? (40.0 + (dv3_57304 * 9.0)) : 0.0))));
if ((ahead3_57305 ? (d_57303 > edge5_57306) : (d_57303 < edge5_57306))) {
continue;
}
Value q2_57307 = ({ const Value t118721 = get(T5_57299, NM(4), SITE(78867)); ({ const Value t118722[] = {get(o_57302, NM(78), SITE(78868))}; invoke(t118721, NM(147), SITE(78869), t118722, uint32_t(1)); }); });
(void)({ const Value t118723 = q2_57307; set(o_57302, NM(726), t118723, SITE(78870)); t118723; });
(void)({ const Value t118725 = ({ const Value t118724[] = {q2_57307, Value(1.0)}; call(G.lanesOf_276, undefined, t118724, uint32_t(2)); }); set(o_57302, NM(2822), t118725, SITE(78871)); t118725; });
(void)({ const double t118726 = 0.0; set(o_57302, NM(549), Value(t118726), SITE(78872)); t118726; });
(void)({ const Value t118730 = ({ const Value t118729 = ({ const Value t118727 = T5_57299; ({ const Value t118728[] = {o_57302, Value(0.0), q2_57307}; invoke(t118727, NM(476), SITE(78873), t118728, uint32_t(3)); }); }); set(o_57302, NM(534), t118729, SITE(78874)); t118729; }); set(o_57302, NM(54), t118730, SITE(78875)); t118730; });
(void)({ const Value t118733 = ({ const Value t118731 = T5_57299; ({ const Value t118732[] = {o_57302, get(o_57302, NM(78), SITE(78876))}; invoke(t118731, NM(2821), SITE(78877), t118732, uint32_t(2)); }); }); set(o_57302, NM(2384), t118733, SITE(78878)); t118733; });
(void)({ const double t118735 = ({ Value t118734 = get(o_57302, NM(188), SITE(78879)); Jmin(num(t118734), num(get(o_57302, NM(2384), SITE(78880)))); }); set(o_57302, NM(188), Value(t118735), SITE(78881)); t118735; });
if (!truthy(({ const Value t118736 = T5_57299; ({ const Value t118737[] = {o_57302}; invoke(t118736, NM(2823), SITE(78882), t118737, uint32_t(1)); }); }))) {
{
(void)({ const double t118738 = 1.0; set(o_57302, NM(549), Value(t118738), SITE(78883)); t118738; });
if ((less(get(o_57302, NM(2822), SITE(78884)), Value(2.0), 0) || ({ ({ const Value t118742 = ({ const Value t118741 = ({ const Value t118739 = T5_57299; ({ const Value t118740[] = {o_57302, Value(1.0), q2_57307}; invoke(t118739, NM(476), SITE(78885), t118740, uint32_t(3)); }); }); set(o_57302, NM(534), t118741, SITE(78886)); t118741; }); set(o_57302, NM(54), t118742, SITE(78887)); t118742; }); (!truthy(({ const Value t118743 = T5_57299; ({ const Value t118744[] = {o_57302}; invoke(t118743, NM(2823), SITE(78888), t118744, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t118745 = add(add(s2_57295, Value(edge5_57306)), Value((ahead3_57305 ? 1.0 : (-1.0)))); set(o_57302, NM(78), t118745, SITE(78889)); t118745; });
continue;
}
}
}
}
if ((!ahead3_57305 && (dv3_57304 > 14.0))) {
(void)({ const double t118747 = Jmax(num(({ const Value t118746 = get(o_57302, NM(363), SITE(78890)); truthy(t118746) ? t118746 : Value(0.0); })), (90.0 + (dv3_57304 * 9.0))); set(o_57302, NM(363), Value(t118747), SITE(78891)); t118747; });
}
(void)({ const Value t118748 = global(NM(51), SITE(78892)); ({ const Value t118749[] = {o_57302, made(SHAPE(1412), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_57302, NM(2822), SITE(78893))) - 1.0)), Value(false)})}; invoke(t118748, NM(454), SITE(78894), t118749, uint32_t(2)); }); });
(void)({ const Value t118750 = l_57300; ({ const Value t118751[] = {Value(i_57301), Value(1.0)}; invoke(t118750, NM(344), SITE(78895), t118751, uint32_t(2)); }); });
(void)({ const Value t118752 = get(T5_57299, NM(204), SITE(78896)); ({ const Value t118753[] = {o_57302}; invoke(t118752, NM(2), SITE(78897), t118753, uint32_t(1)); }); });
(void)({ Value t118755 = get(self, NM(2820), SITE(78899)); ({ const double t118754 = Jmin(6.0, num(add(element(get(self, NM(2820), SITE(78898)), (ahead3_57305 ? 0.0 : 1.0)), Value(1.0)))); put(t118755, Value((ahead3_57305 ? 0.0 : 1.0)), Value(t118754)); t118754; }); });
({ const Value t118756 = self; const Value t118758 = get(t118756, NM(653), SITE(78900)); const double t118759 = (num(t118758) + 1.0); set(t118756, NM(653), Value(t118759), SITE(78901)); t118759; });
}
} }
return undefined;
}
// partsOf 30218
Value w8637(const Call& c) { Globals& G = *now_; (void)c;     Value o_57308 = c[0]; 
if (truthy(get(o_57308, NM(1433), SITE(78902)))) {
return null;
}
Value id_57309 = ({ Value t118761 = get(o_57308, NM(164), SITE(78903)); add(t118761, ({ const Value t118760 = get(o_57308, NM(727), SITE(78904)); truthy(t118760) ? t118760 : TX(2); })); });
Value p_57310 = ({ const Value t118762 = G.kinds3_1124; ({ const Value t118763[] = {id_57309}; invoke(t118762, NM(197), SITE(78905), t118763, uint32_t(1)); }); });
if (!truthy(p_57310)) {
(void)({ const Value t118764 = G.kinds3_1124; ({ const Value t118765[] = {id_57309, (p_57310 = ({ const Value t118767 = get(({ Value t118766 = get(o_57308, NM(164), SITE(78906)); f704(t118766, get(o_57308, NM(727), SITE(78907))); }), NM(715), SITE(78908)); ({ const Value t118768[] = {Value(function(w8638, "", 3, {}, 2))}; invoke(t118767, NM(16), SITE(78909), t118768, uint32_t(1)); }); }))}; invoke(t118764, NM(200), SITE(78910), t118765, uint32_t(2)); }); });
}
return p_57310;
}
// function 30514
Value w8669(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_57487 = c[0]; 
return Value(({ Value t119116 = get(e_57487, NM(726), SITE(79253)); equal(t119116, get(self, NM(562), SITE(79254))); }));
}
// when 30828
Value w8704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57653 = c[0]; 
Value T5_57654 = get(self, NM(562), SITE(79602)); double d_57655 = ({ Value t119494 = get(o_57653, NM(78), SITE(79603)); (num(t119494) - num(get(T5_57654, NM(78), SITE(79604)))); }); double u_57656 = ({ Value t119496 = get(T5_57654, NM(188), SITE(79605)); (num(t119496) - ({ Value t119495 = get(o_57653, NM(188), SITE(79606)); (num(t119495) * num(get(o_57653, NM(145), SITE(79607)))); })); }); double L3_57657 = (num(({ Value t119497 = get(o_57653, NM(59), SITE(79608)); add(t119497, get(T5_57654, NM(59), SITE(79609))); })) / 2.0);
if ((std::fabs(d_57655) < L3_57657)) {
return listed({Value(0.0), Value(((u_57656 > 0.1) ? ((d_57655 + L3_57657) / u_57656) : 9.0))});
}
if (((d_57655 < 0.0) || (u_57656 < 0.1))) {
return null;
}
return listed({Value(((d_57655 - L3_57657) / u_57656)), Value(((d_57655 + L3_57657) / u_57656))});
}
// photo 33207
Value w8913(const Call& c) { (void)c;      
return made(SHAPE(646), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// verge 37523
Value w9066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59202 = c[0]; Value side7_59203 = c[1]; 
return ({ const Value t123684[] = {({ const Value t123686 = self; Value t123685 = get(t123686, NM(561), SITE(83623)); if (!truthy(t123685)) { t123685 = construct(global(NM(423), SITE(83625)), nullptr, uint32_t(0)); set(t123686, NM(561), t123685, SITE(83624)); } t123685; }), Value(({ double t123687 = (std::floor((num(s2_59202) / 10.0)) * 2.0); (t123687 + (less(side7_59203, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w9067, "", 0, {s2_59202, side7_59203, self}, 2))}; call(G.keep_1338, undefined, t123684, uint32_t(3)); });
}
// wordSize 38834
Value w9178(const Call& c) { (void)c;     Value S37_59684 = c[0]; 
return Value(((({ Value t125178 = get(S37_59684, NM(127), SITE(84550)); (num(t125178) - num(get(S37_59684, NM(126), SITE(84551)))); }) < 8.0) ? 0.8 : 1.0));
}
// berth 39333
Value w9211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_59807 = c[0]; Value len2_59808 = c[1]; Value t125607 = c[2]; if (t125607.undef()) t125607 = Value(less(({ const Value t125608 = self; invoke(t125608, NM(158), SITE(84858), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_59809 = t125607; Value t125609 = c[3]; if (t125609.undef()) t125609 = null; Value but_59810 = t125609; 
Value i_59811 = get(self, NM(141), SITE(84859)); bool rest5_59812 = equal(get(i_59811, NM(57), SITE(84860)), TX(42)); Value us_59813 = (less(get(self, NM(1032), SITE(84862)), Value(0.0), 3) ? get(self, NM(1032), SITE(84861)) : Value(2.0)); Value l_59814 = ({ const Value t125612 = ({ const Value t125610 = get(self, NM(204), SITE(84863)); ({ const Value t125611[] = {Value(function(w9212, "", 1, {but_59810, lane3_59807}, 2))}; invoke(t125610, NM(53), SITE(84864), t125611, uint32_t(1)); }); }); ({ const Value t125613[] = {Value(function(w9213, "", 1, {lane3_59807, self}, 2))}; invoke(t125612, NM(16), SITE(84865), t125613, uint32_t(1)); }); });
if (truthy(({ const Value t125615 = ({ const Value t125614 = get(self, NM(994), SITE(84866)); !truthy(t125614) ? t125614 : Value(equal(lane3_59807, TX(6920))); }); !truthy(t125615) ? t125615 : Value(less(get(get(self, NM(994), SITE(84867)), NM(706), SITE(84868)), Value(4.0), 1)); }))) {
(void)({ const Value t125616 = l_59814; ({ const Value t125617[] = {listed({get(get(self, NM(994), SITE(84869)), NM(78), SITE(84870)), get(get(self, NM(994), SITE(84871)), NM(59), SITE(84872))})}; invoke(t125616, NM(2), SITE(84873), t125617, uint32_t(1)); }); });
}
if (rest5_59812) {
{
for (Walk t125618(get(self, NM(204), SITE(84874))); t125618.next();) { Value g_59822 = t125618.now();
if (truthy(get(g_59822, NM(2905), SITE(84875)))) {
(void)({ const Value t125619 = l_59814; ({ const Value t125620[] = {listed({get(g_59822, NM(78), SITE(84876)), Value((num(get(g_59822, NM(59), SITE(84877))) - 4.0))})}; invoke(t125619, NM(2), SITE(84878), t125620, uint32_t(1)); }); });
}
}
}
}
Value docks_59816 = (rest5_59812 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t125625 = ({ const Value t125624 = ({ Arr* t125621 = array(1); spread(t125621, ({ const Value t125623 = ({ const Value t125622[] = {get(G.STOP_813, NM(1022), SITE(84880))}; call(global(NM(175), SITE(84879)), undefined, t125622, uint32_t(1)); }); invoke(t125623, NM(469), SITE(84881), nullptr, uint32_t(0)); })); Value{t125621}; }); invoke(t125624, NM(222), SITE(84882), nullptr, uint32_t(0)); }); ({ const Value t125626[] = {Value(function(w9217, "", 1, {lane3_59807, us_59813, ahead3_59809}, 2))}; invoke(t125625, NM(53), SITE(84883), t125626, uint32_t(1)); }); })); Value beside6_59818 = Value(function(w9219, "beside6", 1, {len2_59808, l_59814, self}, 2));
for (Walk t125627(docks_59816); t125627.next();) { Value q2_59832 = t125627.now();
{
Box* x_59833 = box(f9218(q2_59832, i_59811));
for (Walk t125628(l_59814); t125628.next();) { const Value t125629 = listOf(t125628.now()); Value s2_59834 = element(t125629, 0.0); Value n3_59835 = element(t125629, 1.0); Value t125630 = element(t125629, 2.0); if (t125630.undef()) t125630 = Value(0.0); Value in__59836 = t125630;
if (less(s2_59834, x_59833->v, 1)) {
(void)(x_59833->v = Value(({ Value t125634 = x_59833->v; Jmin(num(t125634), ({ double t125633 = (num(s2_59834) - (num(add(n3_59835, len2_59808)) / 2.0)); (t125633 - ({ double t125632 = G.KEEP3_1350; Jmax(Jmax(t125632, num(add(({ const Value t125631[] = {len2_59808}; call(G.need_1371, undefined, t125631, uint32_t(1)); }), Value(0.15)))), num(in__59836)); })); })); })));
}
}
if (truthy(({ const Value t125646 = ({ const Value t125641 = ({ const Value t125638 = ({ const bool t125636 = (({ Value t125635 = f9218(q2_59832, i_59811); (num(t125635) - num(x_59833->v)); }) < 1.6); !t125636 ? Value(t125636) : f9215(x_59833->v, l_59814, len2_59808, lane3_59807, rest5_59812); }); !truthy(t125638) ? t125638 : Value(((!equal(lane3_59807, TX(1439)) || rest5_59812) || !truthy(({ const Value t125637[] = {x_59833->v}; call(beside6_59818, undefined, t125637, uint32_t(1)); })))); }); !truthy(t125641) ? t125641 : ({ const bool t125640 = (!equal(lane3_59807, TX(6920)) || rest5_59812); t125640 ? Value(t125640) : ({ const Value t125639[] = {x_59833->v, len2_59808, get(i_59811, NM(78), SITE(84884)), get(self, NM(911), SITE(84885))}; call(G.opens_1372, undefined, t125639, uint32_t(4)); }); }); }); !truthy(t125646) ? t125646 : ({ const Value t125645 = ({ const Value t125642 = ahead3_59809; truthy(t125642) ? t125642 : Value(rest5_59812); }); truthy(t125645) ? t125645 : Value(!truthy(({ const Value t125643 = l_59814; ({ const Value t125644[] = {Value(function(w9222, "", 1, {Value(reinterpret_cast<uint64_t>(x_59833), 0)}, 2))}; invoke(t125643, NM(56), SITE(84886), t125644, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1503), {q2_59832, x_59833->v});
}
}
}
return null;
}
// function 39659
Value w9251(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59970 = c.fn->held_()[0];  Value q2_59971 = c[0]; 
Value o_59972 = ({ const Value t126208 = K_59970; ({ const Value t126209[] = {({ const Value t126210 = get(K_59970, NM(192), SITE(85515)); ({ const Value t126211[] = {q2_59971}; invoke(t126210, NM(297), SITE(85516), t126211, uint32_t(1)); }); }), get(get(K_59970, NM(192), SITE(85517)), NM(79), SITE(85518)), Value(0.12)}; invoke(t126208, NM(264), SITE(85519), t126209, uint32_t(3)); }); });
return (less(get(get(K_59970, NM(192), SITE(85523)), NM(224), SITE(85524)), Value(0.01), 1) ? ({ const Value t126212 = K_59970; ({ const Value t126213[] = {o_59972, ({ const Value t126214[] = {q2_59971}; call(G.lampOn_1422, undefined, t126214, uint32_t(1)); }), Value((0.3 * num(get(get(K_59970, NM(192), SITE(85520)), NM(224), SITE(85521)))))}; invoke(t126212, NM(264), SITE(85522), t126213, uint32_t(3)); }); }) : o_59972);
}
// function 44341
Value w9337(const Call& c) { (void)c;   const Value q2_60233 = c.fn->held_()[0];   
return get(q2_60233, NM(1004), SITE(86423));
}
// function 44770
Value w9371(const Call& c) { (void)c;   const Value S37_60329 = c.fn->held_()[0];  Value a2_60334 = c[0]; Value i_60335 = c[1]; 
return ({ const Value t128316 = a2_60334; ({ const Value t128317[] = {Value(({ Value t128318 = get(S37_60329, NM(7), SITE(87030)); (num(t128318) - (num(i_60335) * 0.5)); })), get(S37_60329, NM(139), SITE(87031))}; invoke(t128316, NM(1062), SITE(87032), t128317, uint32_t(2)); }); });
}
// function 45055
static Sleeper g9404(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60422 = c[0]; 
Value a2_60423 = ({ const Value t128864 = S37_60422; ({ const Value t128865[] = {TX(1008)}; invoke(t128864, NM(1064), SITE(87424), t128865, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128866 = a2_60423; ({ const Value t128867[] = {get(S37_60422, NM(7), SITE(87425)), get(S37_60422, NM(139), SITE(87426))}; invoke(t128866, NM(1062), SITE(87427), t128867, uint32_t(2)); }); })});
(void)({ const Value t128868 = S37_60422; ({ const Value t128869[] = {TX(1283), Value((-22.0)), a2_60423}; invoke(t128868, NM(1048), SITE(87428), t128869, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128870 = a2_60423; ({ const Value t128871[] = {TX(1259), Value(1.4)}; invoke(t128870, NM(1066), SITE(87429), t128871, uint32_t(2)); }); })});
{ double i_60424 = 0.0;
for (; (i_60424 < 4.0); (i_60424 = (i_60424 + 1.0))) {
{
(void)(co_await Each{({ const Value t128873 = a2_60423; ({ const Value t128874[] = {({ Value t128877 = get(S37_60422, NM(7), SITE(87430)); add(t128877, ({ const Value t128875 = S37_60422; ({ const Value t128876[] = {Value((-1.2)), Value(1.2)}; invoke(t128875, NM(146), SITE(87431), t128876, uint32_t(2)); }); })); }), get(S37_60422, NM(139), SITE(87432)), made(SHAPE(229), {Value(0.6)})}; invoke(t128873, NM(1062), SITE(87433), t128874, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128878 = a2_60423; ({ const Value t128879[] = {TX(1111), ({ const Value t128880 = S37_60422; ({ const Value t128881[] = {Value(1.0), Value(2.4)}; invoke(t128880, NM(146), SITE(87434), t128881, uint32_t(2)); }); })}; invoke(t128878, NM(1066), SITE(87435), t128879, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t128882 = S37_60422; ({ const Value t128883[] = {Value(0.4)}; invoke(t128882, NM(254), SITE(87436), t128883, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t128884 = a2_60423; ({ const Value t128885[] = {TX(1446), Value(3.0)}; invoke(t128884, NM(1066), SITE(87437), t128885, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t128886 = a2_60423; ({ const Value t128887[] = {(truthy(({ const Value t128888 = S37_60422; ({ const Value t128889[] = {Value(0.6)}; invoke(t128888, NM(254), SITE(87438), t128889, uint32_t(1)); }); })) ? TX(1138) : TX(1114)), Value(2.0)}; invoke(t128886, NM(1066), SITE(87439), t128887, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128890 = a2_60423; invoke(t128890, NM(581), SITE(87440), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp7 45825
Value w9423(const Call& c) { (void)c;     Value x_60485 = c[0]; Value t129116 = c[1]; if (t129116.undef()) t129116 = Value(0.0); Value a2_60486 = t129116; Value t129117 = c[2]; if (t129117.undef()) t129117 = Value(1.0); Value b_60487 = t129117; 
return (less(x_60485, a2_60486, 0) ? a2_60486 : (less(x_60485, b_60487, 1) ? b_60487 : x_60485));
}
// x 46292
Value w9475(const Call& c) { (void)c;   const Value g_60669 = c.fn->held_()[0]; const Value L3_60670 = c.fn->held_()[1];   
return Value(({ Value t129725 = get(g_60669, NM(78), SITE(88121)); (num(t129725) - num(get(get(L3_60670, NM(1071), SITE(88122)), NM(78), SITE(88123)))); }));
}
// leave 46316
Value w9483(const Call& c) { (void)c; Value self = c.self;  const Value g_60669 = c.fn->held_()[0]; const Value L3_60670 = c.fn->held_()[1];   
(void)({ const bool t129764 = false; set(g_60669, NM(530), Value(t129764), SITE(88148)); t129764; });
(void)({ const Value t129765 = get(g_60669, NM(153), SITE(88149)); set(g_60669, NM(76), t129765, SITE(88150)); t129765; });
(void)({ const Value t129766 = L3_60670; ({ const Value t129767[] = {TX(4793), Value((-16.0)), self, Value(0.8)}; invoke(t129766, NM(1048), SITE(88151), t129767, uint32_t(4)); }); });
return undefined;
}
// stories 46587
Value w9513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t130209 = lengthOf(({ const Value t130205 = get(self, NM(2930), SITE(88606)); ({ const Value t130206[] = {Value(function(w9514, "", 1, {}, 2))}; invoke(t130205, NM(53), SITE(88607), t130206, uint32_t(1)); }); }), SITE(88608)); add(t130209, lengthOf(({ const Value t130207 = get(get(self, NM(1439), SITE(88609)), NM(204), SITE(88610)); ({ const Value t130208[] = {Value(function(w9515, "", 1, {}, 2))}; invoke(t130207, NM(53), SITE(88611), t130208, uint32_t(1)); }); }), SITE(88612))); });
}
// function 46692
Value w9543(const Call& c) { (void)c;   const Value like_60842 = c.fn->held_()[0];  Value a2_60858 = c[0]; Value b_60859 = c[1]; 
return Value(({ Value t130430 = ({ const Value t130428[] = {a2_60858}; call(like_60842, undefined, t130428, uint32_t(1)); }); (num(t130430) - num(({ const Value t130429[] = {b_60859}; call(like_60842, undefined, t130429, uint32_t(1)); }))); }));
}
// pieces 46870
Value w9579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_61007 = c[0]; 
Value out10_61008 = Value(array()); Value P15_61009 = get(self, NM(1071), SITE(89103));
if (!truthy(P15_61009)) {
return out10_61008;
}
Value at15_61010 = Value(function(w9580, "at15", 1, {P15_61009, K_61007, out10_61008, self}, 2));
for (Walk t130752(get(self, NM(12), SITE(89104))); t130752.next();) { Value a2_61016 = t130752.now();
(void)({ const Value t130753[] = {a2_61016}; call(at15_61010, undefined, t130753, uint32_t(1)); });
}
for (Walk t130754(({ const Value t130755 = self; invoke(t130755, NM(300), SITE(89105), nullptr, uint32_t(0)); })); t130754.next();) { Value a2_61017 = t130754.now();
(void)({ const Value t130756[] = {a2_61017}; call(at15_61010, undefined, t130756, uint32_t(1)); });
}
for (Walk t130757(({ const Value t130758 = self; invoke(t130758, NM(300), SITE(89106), nullptr, uint32_t(0)); })); t130757.next();) { Value a2_61018 = t130757.now();
if (truthy(({ const Value t130763 = ({ const Value t130762 = ({ const Value t130761 = ({ const Value t130760 = ({ const Value t130759 = get(a2_61018, NM(1069), SITE(89107)); !truthy(t130759) ? t130759 : get(a2_61018, NM(1098), SITE(89108)); }); !truthy(t130760) ? t130760 : Value(!truthy(get(a2_61018, NM(1093), SITE(89109)))); }); !truthy(t130761) ? t130761 : Value(!truthy(get(a2_61018, NM(1070), SITE(89110)))); }); !truthy(t130762) ? t130762 : Value(!truthy(get(a2_61018, NM(499), SITE(89111)))); }); !truthy(t130763) ? t130763 : Value(!truthy(get(a2_61018, NM(458), SITE(89112)))); }))) {
(void)({ const Value t130764 = out10_61008; ({ const Value t130765[] = {listed({add(get(a2_61018, NM(139), SITE(89113)), Value(0.01)), Value(function(w9582, "", 0, {K_61007, P15_61009, a2_61018}, 2))})}; invoke(t130764, NM(2), SITE(89114), t130765, uint32_t(1)); }); });
}
}
return out10_61008;
}
// bubble 47332
Value w9653(const Call& c) { Globals& G = *now_; (void)c;     Value K_61511 = c[0]; Value a2_61512 = c[1]; Value x_61513 = c[2]; Value y_61514 = c[3]; Value m3_61515 = c[4]; 
Value P15_61516 = ({ const Value t131476[] = {K_61511, a2_61512, x_61513, y_61514, m3_61515}; call(G.pen2_1554, undefined, t131476, uint32_t(5)); });
{ double i_61517 = 0.0;
for (; (i_61517 < 9.0); (i_61517 = (i_61517 + 1.0))) {
{
Value u_61518 = ({ Value t131478 = get(K_61511, NM(154), SITE(89490)); f61(t131478, 0.22, i_61517, Value(9.0), undefined); });
(void)({ const Value t131479 = get(K_61511, NM(160), SITE(89491)); invoke(t131479, NM(180), SITE(89492), nullptr, uint32_t(0)); });
(void)({ const Value t131480 = get(K_61511, NM(160), SITE(89493)); ({ const Value t131481[] = {({ const Value t131482 = P15_61516; ({ const Value t131483[] = {Value(({ double t131485 = (0.4 + (num(u_61518) * 1.8)); (t131485 + (0.2 * std::sin(({ double t131484 = (num(u_61518) * 7.0); (t131484 + i_61517); })))); }))}; invoke(t131482, NM(114), SITE(89494), t131483, uint32_t(1)); }); }), ({ const Value t131486 = P15_61516; ({ const Value t131487[] = {Value((1.1 + (num(u_61518) * 1.3)))}; invoke(t131486, NM(271), SITE(89495), t131487, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_61517, 3.0))) * num(m3_61515))), Value(0.0), Value(G.TAU20_1535)}; invoke(t131480, NM(196), SITE(89496), t131481, uint32_t(5)); }); });
(void)({ Value t131491 = get(K_61511, NM(160), SITE(89498)); ({ const Value t131490 = ({ const Value t131488 = K_61511; ({ const Value t131489[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_61518))))}; invoke(t131488, NM(263), SITE(89497), t131489, uint32_t(2)); }); }); set(t131491, NM(179), t131490, SITE(89499)); t131490; }); });
(void)({ const double t131492 = 1.0; set(get(K_61511, NM(160), SITE(89500)), NM(183), Value(t131492), SITE(89501)); t131492; });
(void)({ const Value t131493 = get(K_61511, NM(160), SITE(89502)); invoke(t131493, NM(184), SITE(89503), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// con 50103
Value w9946(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62819 = c[0]; Value seed2_62820 = c[1]; Value ph_62821 = c[2]; 
Value r_62822 = ({ const Value t134074[] = {seed2_62820, Value(22.0)}; call(G.dice3_1638, undefined, t134074, uint32_t(2)); }); Value a2_62823 = ({ const Value t134075[] = {Value((-0.13)), Value(0.13)}; call(r_62822, undefined, t134075, uint32_t(2)); }); Value w_62824 = ({ const Value t134076[] = {Value(0.05), Value(0.13)}; call(r_62822, undefined, t134076, uint32_t(2)); }); Value s2_62825 = ({ const Value t134077[] = {Value(0.0), Value(9.0)}; call(r_62822, undefined, t134077, uint32_t(2)); }); Value old3_62826 = ({ const Value t134078[] = {Value(0.3), Value(1.0)}; call(r_62822, undefined, t134078, uint32_t(2)); });
return Value(function(w9947, "", 2, {W9_62819, a2_62823, s2_62825, w_62824, ph_62821, old3_62826}, 2));
}
// function 52040
Value w10051(const Call& c) { (void)c;   const Value p_63457 = c.fn->held_()[0]; const Value side7_63451 = c.fn->held_()[1]; const Value e_63459 = c.fn->held_()[2]; const Value s2_63450 = c.fn->held_()[3]; const Value y_63458 = c.fn->held_()[4];  Value o2_63460 = c[0]; 
return Value(({ double t135793 = ({ Value t135791 = add(add(side7_63451, e_63459), o2_63460); (num(t135791) - num(get(p_63457, NM(7), SITE(92306)))); }); f1786(p_63457, t135793, ({ Value t135792 = add(s2_63450, y_63458); (num(t135792) - num(get(p_63457, NM(78), SITE(92307)))); }), undefined); }));
}
// put7 52633
Value f10104(Value X_63694, Value f3_63695, Value a2_63696, Value c2_63672, Value x_63670, Value m3_63671, Value at15_63678) { if (missing(a2_63696)) a2_63696 = Value(1.0); 
if (less(a2_63696, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t136523 = c2_63672; invoke(t136523, NM(35), SITE(92887), nullptr, uint32_t(0)); });
(void)({ const Value t136524 = a2_63696; set(c2_63672, NM(30), t136524, SITE(92888)); t136524; });
(void)({ const Value t136525 = c2_63672; ({ const Value t136526[] = {add(x_63670, Value((num(X_63694) * num(m3_63671)))), ({ const Value t136527[] = {X_63694}; call(at15_63678, undefined, t136527, uint32_t(1)); })}; invoke(t136525, NM(201), SITE(92889), t136526, uint32_t(2)); }); });
(void)({ const Value t136528 = c2_63672; ({ const Value t136529[] = {m3_63671, Value((-num(m3_63671)))}; invoke(t136528, NM(176), SITE(92890), t136529, uint32_t(2)); }); });
(void)({ const double t136530 = (0.9 / num(m3_63671)); set(c2_63672, NM(183), Value(t136530), SITE(92891)); t136530; });
(void)call(f3_63695, undefined, nullptr, uint32_t(0));
(void)({ const Value t136531 = c2_63672; invoke(t136531, NM(40), SITE(92892), nullptr, uint32_t(0)); });
return undefined;
}
// function 55003
Value w10323(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_65204 = c.fn->held_()[0]; const Value r_65203 = c.fn->held_()[1];  Value __65205 = c[0]; Value i_65206 = c[1]; 
return listed({Value((std::cos(((num(i_65206) * num(G.TAU30_1828)) / num(n3_65204))) * num(r_65203))), Value((std::sin(((num(i_65206) * num(G.TAU30_1828)) / num(n3_65204))) * num(r_65203)))});
}
// aero 55197
Value w10340(const Call& c) { (void)c;     Value p_65258 = c[0]; Value G17_65259 = c[1]; Value t140045 = c[2]; if (t140045.undef()) t140045 = Value(0.0); Value pitch_65260 = t140045; Value t140046 = c[3]; if (t140046.undef()) t140046 = Value(0.0); Value j_65261 = t140046; Value t140047 = c[4]; if (t140047.undef()) t140047 = Value(object()); Value o_65262 = t140047; 
return ({ const Value t140048 = p_65258; ({ const Value t140049[] = {Value(0.0), get(G17_65259, NM(158), SITE(95511)), Value(function(w10341, "", 1, {G17_65259, j_65261, o_65262}, 2)), pitch_65260}; invoke(t140048, NM(458), SITE(95512), t140049, uint32_t(4)); }); });
}
// function 55205
Value w10346(const Call& c) { Globals& G = *now_; (void)c;   const Value o_65271 = c.fn->held_()[0];  Value p3_65273 = c[0]; 
return ({ const Value t140072[] = {p3_65273, o_65271}; call(G.hung_1840, undefined, t140072, uint32_t(2)); });
}
// tintOf 56719
Value w10426(const Call& c) { (void)c;     Value a2_65656 = c[0]; Value b_65657 = c[1]; Value k_65658 = c[2]; 
double l_65659 = Jpow(({ double t140758 = (0.75 + (0.3963377774 * num(a2_65656))); (t140758 + (0.2158037573 * num(b_65657))); }), 3.0); double m3_65660 = Jpow(({ double t140759 = (0.75 - (0.1055613458 * num(a2_65656))); (t140759 - (0.0638541728 * num(b_65657))); }), 3.0); double s2_65661 = Jpow(({ double t140760 = (0.75 - (0.0894841775 * num(a2_65656))); (t140760 - (1.291485548 * num(b_65657))); }), 3.0); double r_65662 = Jmax(0.02, (((4.0767416621 * l_65659) - (3.3077115913 * m3_65660)) + (0.2309699292 * s2_65661))); double g_65663 = Jmax(0.02, ((((-1.2684380046) * l_65659) + (2.6097574011 * m3_65660)) - (0.3413193965 * s2_65661))); double c2_65664 = Jmax(0.02, ((((-0.0041960863) * l_65659) - (0.7034186147 * m3_65660)) + (1.707614701 * s2_65661))); double y_65665 = (((0.2126 * r_65662) + (0.7152 * g_65663)) + (0.0722 * c2_65664));
return listed({Value(Jpow((r_65662 / y_65665), num(k_65658))), Value(Jpow((g_65663 / y_65665), num(k_65658))), Value(Jpow((c2_65664 / y_65665), num(k_65658)))});
}
// function 56808
Value w10438(const Call& c) { Globals& G = *now_; (void)c;     Value r_65714 = c[0]; 
Value o_65715 = Value(array());
{ double i_65716 = 1.0;
for (; ({ double t140867 = i_65716; less(Value(t140867), lengthOf(r_65714, SITE(96029)), 0); }); (void)(i_65716 = (i_65716 + 3.0))) {
(void)({ const Value t140868 = o_65715; ({ const Value t140869[] = {element(r_65714, i_65716), Value(({ Value t140871 = element(r_65714, (i_65716 + 1.0)); (num(t140871) * std::cos(({ Value t140870 = element(r_65714, (i_65716 + 2.0)); (num(t140870) * G.RAD6_1899); }))); })), Value(({ Value t140873 = element(r_65714, (i_65716 + 1.0)); (num(t140873) * std::sin(({ Value t140872 = element(r_65714, (i_65716 + 2.0)); (num(t140872) * G.RAD6_1899); }))); }))}; invoke(t140868, NM(2), SITE(96030), t140869, uint32_t(3)); }); });
} }
return o_65715;
}
// solid 57757
Value w10480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65931 = c[0]; 
Value w_65932 = get(self, NM(4), SITE(96349)); Value c2_65933 = ({ const Value t141384 = w_65932; ({ const Value t141385[] = {X_65931}; invoke(t141384, NM(118), SITE(96350), t141385, uint32_t(1)); }); }); double mid5_65934 = (num(({ Value t141386 = get(c2_65933, NM(129), SITE(96351)); add(t141386, get(c2_65933, NM(76), SITE(96352))); })) / 2.0); Value a2_65935 = get(({ const Value t141387 = w_65932; ({ const Value t141388[] = {Value((num(get(c2_65933, NM(129), SITE(96353))) - 1.0))}; invoke(t141387, NM(118), SITE(96354), t141388, uint32_t(1)); }); }), NM(120), SITE(96355)); Value b_65936 = get(({ const Value t141389 = w_65932; ({ const Value t141390[] = {add(get(c2_65933, NM(76), SITE(96356)), Value(1.0))}; invoke(t141389, NM(118), SITE(96357), t141390, uint32_t(1)); }); }), NM(120), SITE(96358));
return listed({a2_65935, b_65936, ({ const Value t141391[] = {X_65931, Value((mid5_65934 - 3000.0)), Value((mid5_65934 + 3000.0))}; call(G.ease_259, undefined, t141391, uint32_t(3)); })});
}
// joshua 58084
Value w10514(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66179 = c[0]; 
Value m3_66180 = Value(array());
(void)f10515(0.0, 0.0, ((num(({ const Value t141853[] = {s2_66179, Value(1.0)}; call(G.hash_260, undefined, t141853, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_66180, s2_66179);
return ({ const Value t141854 = global(NM(51), SITE(96677)); ({ const Value t141855[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(513), {m3_66180})}; invoke(t141854, NM(454), SITE(96678), t141855, uint32_t(2)); }); });
}
// cliffabbey 63681
Value w10603(const Call& c) { Globals& G = *now_; (void)c;     Value K_66830 = c[0]; Value i_66831 = c[1]; Value T5_66832 = c[2]; 
Value g_66833 = ({ const Value t143568 = K_66830; ({ const Value t143569[] = {Value(0.55), get(T5_66832, NM(265), SITE(97684))}; invoke(t143568, NM(34), SITE(97685), t143569, uint32_t(2)); }); }); Value P15_66834 = f139(K_66830, T5_66832, made(SHAPE(1332), {g_66833, Value((less(({ const Value t143570 = T5_66832; ({ const Value t143571[] = {Value(1.0)}; invoke(t143570, NM(158), SITE(97686), t143571, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_66835 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_66838 = 0.0;
for (; (e_66838 <= 30.0); (e_66838 = (e_66838 + 1.0))) {
{
double u_66839 = (e_66838 / 30.0);
(void)({ const Value t143573 = l_66835; ({ const Value t143574[] = {listed({Value((((-140.0) + (280.0 * u_66839)) + (5.0 * (num(({ const Value t143575[] = {get(i_66831, NM(137), SITE(97687)), Value(e_66838), Value(5.0)}; call(G.hash_260, undefined, t143575, uint32_t(3)); })) - 0.5)))), Value(({ double t143578 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_66839))))) + (30.0 * num(({ const Value t143576[] = {get(i_66831, NM(137), SITE(97688)), Value(4.0), Value((u_66839 * 6.0))}; call(G.noise_261, undefined, t143576, uint32_t(3)); })))); (t143578 + (13.0 * (num(({ const Value t143577[] = {get(i_66831, NM(137), SITE(97689)), Value(e_66838)}; call(G.hash_260, undefined, t143577, uint32_t(2)); })) - 0.5))); }))})}; invoke(t143573, NM(2), SITE(97690), t143574, uint32_t(1)); }); });
}
} }
(void)({ const Value t143579 = l_66835; ({ const Value t143580[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t143579, NM(2), SITE(97691), t143580, uint32_t(1)); }); });
(void)({ const Value t143581 = P15_66834; ({ const Value t143582[] = {l_66835, ({ const Value t143583 = K_66830; ({ const Value t143584[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t143583, NM(310), SITE(97692), t143584, uint32_t(2)); }); })}; invoke(t143581, NM(275), SITE(97693), t143582, uint32_t(2)); }); });
if (less(get(K_66830, NM(358), SITE(97694)), Value(0.3), 1)) {
(void)({ const Value t143585[] = {K_66830, P15_66834, ({ const Value t143586 = l_66835; ({ const Value t143587[] = {Value(2.0), Value((-2.0))}; invoke(t143586, NM(232), SITE(97695), t143587, uint32_t(2)); }); }), Value(function(w10604, "", 1, {i_66831, K_66830}, 2))}; call(G.cap_691, undefined, t143585, uint32_t(4)); });
}
Value v_66836 = Value(array());
{ double e_66841 = 0.0;
for (; (e_66841 < 16.0); (e_66841 = (e_66841 + 1.0))) {
{
double a2_66842 = ({ double t143590 = ((-110.0) + (e_66841 * 15.0)); (t143590 + (8.0 * num(({ const Value t143589[] = {get(i_66831, NM(137), SITE(97696)), Value(e_66841), Value(6.0)}; call(G.hash_260, undefined, t143589, uint32_t(3)); })))); }); double j_66843 = (Jround((((a2_66842 + 140.0) / 280.0) * 30.0)) + 1.0); double b_66844 = ({ double t143592 = (num(element(element(l_66835, j_66843), 1.0)) - 8.0); Jmin(t143592, (66.0 + (80.0 * num(({ const Value t143591[] = {get(i_66831, NM(137), SITE(97697)), Value(e_66841), Value(2.0)}; call(G.hash_260, undefined, t143591, uint32_t(3)); }))))); }); double d_66845 = (14.0 + (18.0 * num(({ const Value t143593[] = {get(i_66831, NM(137), SITE(97698)), Value(e_66841), Value(7.0)}; call(G.hash_260, undefined, t143593, uint32_t(3)); }))));
if ((((a2_66842 < (-58.0)) || (a2_66842 > 60.0)) || ((b_66844 - d_66845) > 78.0))) {
(void)({ const Value t143594 = v_66836; ({ const Value t143595[] = {listed({listed({Value(a2_66842), Value(b_66844)}), listed({Value((a2_66842 + 1.5)), Value((b_66844 - (d_66845 * 0.5)))}), listed({Value(((a2_66842 + (6.0 * num(({ const Value t143596[] = {get(i_66831, NM(137), SITE(97699)), Value(e_66841), Value(8.0)}; call(G.hash_260, undefined, t143596, uint32_t(3)); })))) - 1.0)), Value((b_66844 - d_66845))})})}; invoke(t143594, NM(2), SITE(97700), t143595, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t143597 = P15_66834; ({ const Value t143598[] = {v_66836, ({ const Value t143599 = K_66830; ({ const Value t143600[] = {G.BLACK2_461, Value(0.28)}; invoke(t143599, NM(263), SITE(97701), t143600, uint32_t(2)); }); }), Value(0.8)}; invoke(t143597, NM(276), SITE(97702), t143598, uint32_t(3)); }); });
Value w_66837 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t143601 = P15_66834; ({ const Value t143602[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_66837}; invoke(t143601, NM(113), SITE(97703), t143602, uint32_t(5)); }); });
(void)({ const Value t143603 = P15_66834; ({ const Value t143604[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_66831, NM(137), SITE(97704))}; invoke(t143603, NM(284), SITE(97705), t143604, uint32_t(9)); }); });
(void)({ const Value t143605 = P15_66834; ({ const Value t143606[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t143607 = P15_66834; ({ const Value t143608[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t143607, NM(279), SITE(97706), t143608, uint32_t(1)); }); })}; invoke(t143605, NM(275), SITE(97707), t143606, uint32_t(2)); }); });
(void)({ const Value t143609[] = {P15_66834, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_66831, NM(137), SITE(97708)), Value(1.0), w_66837}; call(G.bell3_2046, undefined, t143609, uint32_t(8)); });
(void)({ const Value t143610 = P15_66834; ({ const Value t143611[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t143610, NM(275), SITE(97709), t143611, uint32_t(2)); }); });
(void)({ const Value t143612 = P15_66834; ({ const Value t143613[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t143612, NM(276), SITE(97710), t143613, uint32_t(3)); }); });
(void)({ const Value t143614 = P15_66834; ({ const Value t143615[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t143614, NM(282), SITE(97711), t143615, uint32_t(3)); }); });
{ double e_66846 = 0.0;
for (; (e_66846 < 14.0); (e_66846 = (e_66846 + 1.0))) {
(void)({ const Value t143617 = P15_66834; ({ const Value t143618[] = {Value(((-136.0) + (e_66846 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t143619 = T5_66832; ({ const Value t143620[] = {Value(8.0), Value(e_66846)}; invoke(t143619, NM(158), SITE(97712), t143620, uint32_t(2)); }); }))))), TX(119), Value(e_66846)}; invoke(t143617, NM(291), SITE(97713), t143618, uint32_t(5)); }); });
} }
return undefined;
}
// snowy 63774
Value w10616(const Call& c) { (void)c;     Value K_66893 = c[0]; 
return Value(less(get(K_66893, NM(358), SITE(97789)), Value(0.4), 1));
}
// terrace2 63781
Value w10619(const Call& c) { Globals& G = *now_; (void)c;     Value K_66905 = c[0]; Value l_66906 = c[1]; Value T5_66907 = c[2]; 
for (Walk t143743(l_66906); t143743.next();) { Value p_66908 = t143743.now();
{
Value h4_66909 = Value(function(w10620, "h4", 1, {T5_66907, p_66908}, 2)); Value P15_66910 = f139(K_66905, made(SHAPE(38), {get(p_66908, NM(7), SITE(97794)), add(get(p_66908, NM(8), SITE(97795)), Value(1.0)), get(T5_66907, NM(265), SITE(97796)), ({ const Value t143744[] = {K_66905, get(T5_66907, NM(139), SITE(97797))}; call(G.matAt2_2056, undefined, t143744, uint32_t(2)); }), get(T5_66907, NM(269), SITE(97798)), h4_66909}), undefined);
if (less(f10620(Value(1.0), T5_66907, p_66908), Value(0.17), 0)) {
{
{ double e_66913 = 0.0;
for (; (e_66913 < 3.0); (e_66913 = (e_66913 + 1.0))) {
(void)({ const Value t143746 = P15_66910; ({ const Value t143747[] = {Value(((-4.0) + (e_66913 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f10620(Value((20.0 + e_66913)), T5_66907, p_66908))))), (less(f10620(Value(2.0), T5_66907, p_66908), Value(0.7), 0) ? TX(119) : TX(91)), Value(double(i32(num(({ double t143748 = e_66913; add(Value(t143748), get(p_66908, NM(141), SITE(97799))); }))) & i32(7.0)))}; invoke(t143746, NM(291), SITE(97800), t143747, uint32_t(5)); }); });
} }
continue;
}
}
double w_66911 = (9.5 + (4.5 * num(f10620(Value(3.0), T5_66907, p_66908))));
(void)({ double t143753 = ({ Value t143749 = get(p_66908, NM(7), SITE(97801)); (num(t143749) - ((w_66911 / 2.0) * num(get(T5_66907, NM(265), SITE(97802))))); }); Value t143754 = add(get(p_66908, NM(8), SITE(97803)), Value(1.0)); Value t143755 = get(T5_66907, NM(265), SITE(97804)); f250(K_66905, Value(t143753), t143754, t143755, made(SHAPE(1308), {Value(w_66911), Value((1.0 + double(i32((num(f10620(Value(4.0), T5_66907, p_66908)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t143751 = ({ double t143750 = (num(get(T5_66907, NM(266), SITE(97805))) * 13.0); (t143750 + (num(get(p_66908, NM(141), SITE(97806))) * 5.0)); }); add(Value(t143751), get(T5_66907, NM(139), SITE(97807))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f10620(Value(5.0), T5_66907, p_66908), Value(0.74), 0)), ({ const Value t143752[] = {K_66905, get(T5_66907, NM(139), SITE(97808))}; call(G.matAt2_2056, undefined, t143752, uint32_t(2)); }), get(T5_66907, NM(269), SITE(97809))})); });
if (less(f10620(Value(6.0), T5_66907, p_66908), Value(0.4), 0)) {
(void)({ const Value t143756 = P15_66910; ({ const Value t143757[] = {Value(((w_66911 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f10620(Value(7.0), T5_66907, p_66908))))), TX(119), Value(double(i32(num(get(p_66908, NM(141), SITE(97810)))) & i32(7.0)))}; invoke(t143756, NM(291), SITE(97811), t143757, uint32_t(5)); }); });
}
}
}
return undefined;
}
// jags 64162
Value w10668(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67114 = c[0]; Value k_67115 = c[1]; Value X_67116 = c[2]; Value z_67117 = c[3]; 
return Value(({ double t144342 = (Jmax(0.0, num(({ const Value t144340[] = {sd_67114, add(Value(1664.0), k_67115), Value((num(X_67116) / (num(z_67117) * 0.055)))}; call(G.noise_261, undefined, t144340, uint32_t(3)); }))) * 1.5); (t144342 + (0.5 * num(({ const Value t144341[] = {sd_67114, add(Value(1666.0), k_67115), Value((num(X_67116) / (num(z_67117) * 0.02)))}; call(G.noise_261, undefined, t144341, uint32_t(3)); })))); }));
}
// near23 64215
Value w10678(const Call& c) { (void)c;     Value K_67175 = c[0]; Value z_67176 = c[1]; 
const Value t144406 = K_67175; needObject(t144406); Value css12_67177 = get(t144406, NM(263), SITE(98175)); Value mixc17_67178 = get(t144406, NM(264), SITE(98176)); Value L3_67179 = get(t144406, NM(192), SITE(98177)); double dark5_67180 = (0.5 * (1.0 - num(get(L3_67179, NM(293), SITE(98178))))); Value mat5_67181 = Value(function(w10679, "mat5", 1, {css12_67177, mixc17_67178, K_67175, z_67176, L3_67179, Value(dark5_67180)}, 2));
(void)({ const Value t144407 = Value(function(w10680, "", 1, {K_67175, mat5_67181, css12_67177, mixc17_67178, z_67176, L3_67179, Value(dark5_67180)}, 2)); set(mat5_67181, NM(292), t144407, SITE(98179)); t144407; });
return mat5_67181;
}
// function 64217
Value w10680(const Call& c) { (void)c;   const Value K_67175 = c.fn->held_()[0]; const Value mat5_67181 = c.fn->held_()[1]; const Value css12_67177 = c.fn->held_()[2]; const Value mixc17_67178 = c.fn->held_()[3]; const Value z_67176 = c.fn->held_()[4]; const Value L3_67179 = c.fn->held_()[5]; const double dark5_67180 = num(c.fn->held_()[6]);  Value q2_67184 = c[0]; 
return (less(get(K_67175, NM(358), SITE(98186)), Value(0.3), 1) ? f10679(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_67177, mixc17_67178, K_67175, z_67176, L3_67179, dark5_67180) : ({ const Value t144414[] = {({ const Value t144415[] = {({ const Value t144416 = K_67175; ({ const Value t144417[] = {z_67176, ({ const Value t144418 = L3_67179; ({ const Value t144419[] = {q2_67184}; invoke(t144418, NM(405), SITE(98183), t144419, uint32_t(1)); }); })}; invoke(t144416, NM(313), SITE(98184), t144417, uint32_t(2)); }); }), get(L3_67179, NM(79), SITE(98185)), Value(dark5_67180)}; call(mixc17_67178, undefined, t144415, uint32_t(3)); })}; call(css12_67177, undefined, t144414, uint32_t(1)); }));
}
// up6 64319
Value f10701(double i_67288, Value Y_67220, Value D10_67271, Box* e_67283, double R5_67273) { 
return ({ Value t144628 = element(Y_67220, i_67288); add(t144628, Value((({ Value t144627 = element(D10_67271, i_67288); (num(t144627) * num(e_67283->v)); }) / R5_67273))); });
}
// day2 64542
Value w10718(const Call& c) { (void)c;     Value e_67359 = c[0]; 
return Value(less(get(e_67359, NM(224), SITE(98427)), Value(0.6), 0));
}
// larchwood 64550
Value w10727(const Call& c) { Globals& G = *now_; (void)c;     Value doy_67371 = c[0]; 
double y_67372 = Jmod((Jmod(num(doy_67371), 365.0) + 365.0), 365.0); Value k_67373 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_67374 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_67375 = ({ const Value t144779 = k_67373; ({ const Value t144780[] = {Value(function(w10728, "", 2, {Value(y_67372), k_67373}, 2))}; invoke(t144779, NM(471), SITE(98438), t144780, uint32_t(1)); }); });
return ({ const Value t144781[] = {element(c2_67374, element(element(k_67373, i_67375), 1.0)), element(c2_67374, element(element(k_67373, add(i_67375, Value(1.0))), 1.0)), Value(({ double t144783 = (y_67372 - num(element(element(k_67373, i_67375), 0.0))); (t144783 / ({ Value t144782 = element(element(k_67373, add(i_67375, Value(1.0))), 0.0); (num(t144782) - num(element(element(k_67373, i_67375), 0.0))); })); }))}; call(G.between2_2121, undefined, t144781, uint32_t(3)); });
}
// function 65819
Value w10851(const Call& c) { (void)c;   const Value f3_67879 = c.fn->held_()[0];  Value __67880 = c[0]; Value i_67881 = c[1]; 
return ({ const Value t145850[] = {add(i_67881, Value(1.0))}; call(f3_67879, undefined, t145850, uint32_t(1)); });
}
// pad3 65867
Value f10860(double x_67930, double y_67931, double a2_67932, double r_67933, double deep4_67934, Value m3_67928, Value s2_67927) { Globals& G = *now_; 
Value l_67935 = Value(array()); double cx_67936 = (x_67930 + (std::sin(a2_67932) * r_67933)); double cy_67937 = (y_67931 + (std::cos(a2_67932) * r_67933));
{ double e_67938 = 0.0;
for (; (e_67938 < 8.0); (e_67938 = (e_67938 + 1.0))) {
{
double t_67939 = ({ double t145901 = (e_67938 / 8.0); (t145901 * G.TAU35_2157); });
(void)({ const Value t145902 = l_67935; ({ const Value t145903[] = {listed({Value(((cx_67936 + (((std::cos(t_67939) * r_67933) * 0.72) * std::cos(a2_67932))) + ((std::sin(t_67939) * r_67933) * std::sin(a2_67932)))), Value(Jmax(0.0, ((cy_67937 - (((std::cos(t_67939) * r_67933) * 0.72) * std::sin(a2_67932))) + ((std::sin(t_67939) * r_67933) * std::cos(a2_67932)))))})}; invoke(t145902, NM(2), SITE(99121), t145903, uint32_t(1)); }); });
}
} }
(void)({ const Value t145904 = m3_67928; ({ const Value t145905[] = {l_67935}; invoke(t145904, NM(2), SITE(99122), t145905, uint32_t(1)); }); });
if (truthy(deep4_67934)) {
{
for (Walk t145906(listed({Value((-1.0)), Value(1.0)})); t145906.next();) { Value d_67940 = t145906.now();
if (less(({ const Value t145907[] = {s2_67927, lengthOf(m3_67928, SITE(99123))}; call(G.hash_260, undefined, t145907, uint32_t(2)); }), Value(0.82), 0)) {
(void)f10860((x_67930 + ((std::sin(a2_67932) * r_67933) * 1.8)), (y_67931 + ((std::cos(a2_67932) * r_67933) * 1.8)), (a2_67932 + (num(d_67940) * (0.45 + (0.4 * num(({ const Value t145908[] = {s2_67927, lengthOf(m3_67928, SITE(99124)), Value(2.0)}; call(G.hash_260, undefined, t145908, uint32_t(3)); })))))), (r_67933 * 0.82), (deep4_67934 - 1.0), m3_67928, s2_67927);
}
}
}
}
return undefined;
}
// yucca 65881
Value w10861(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67942 = c[0]; 
Value m3_67943 = Value(array());
{ double i_67944 = 0.0;
for (; (i_67944 < 13.0); (i_67944 = (i_67944 + 1.0))) {
{
double a2_67945 = ((-1.35) + ((2.7 * i_67944) / 12.0)); double L3_67946 = (0.5 + (0.16 * num(({ const Value t145910[] = {s2_67942, Value(i_67944)}; call(G.hash_260, undefined, t145910, uint32_t(2)); }))));
(void)({ const Value t145911 = m3_67943; ({ const Value t145912[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_67945) * L3_67946)), Value((0.06 + (std::cos(a2_67945) * L3_67946)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t145911, NM(2), SITE(99125), t145912, uint32_t(1)); }); });
}
} }
if (less(({ const Value t145913[] = {s2_67942, Value(40.0)}; call(G.hash_260, undefined, t145913, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t145914 = m3_67943; ({ const Value t145915[] = {({ const Value t145916[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_2173, undefined, t145916, uint32_t(6)); })}; invoke(t145914, NM(2), SITE(99126), t145915, uint32_t(1)); }); });
(void)({ const Value t145917 = m3_67943; ({ const Value t145918[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t145917, NM(2), SITE(99127), t145918, uint32_t(1)); }); });
}
}
return ({ const Value t145919[] = {m3_67943}; call(G.many_2171, undefined, t145919, uint32_t(1)); });
}
// pinyon 65919
Value w10865(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67972 = c[0]; 
double lean5_67973 = ((num(({ const Value t145956[] = {s2_67972, Value(1.0)}; call(G.hash_260, undefined, t145956, uint32_t(2)); })) - 0.5) * 0.12); Value m3_67974 = listed({({ const Value t145957[] = {Value(0.0), Value(0.0), Value(lean5_67973), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_2173, undefined, t145957, uint32_t(6)); })}); double n3_67975 = 11.0;
{ double i_67977 = 0.0;
for (; (i_67977 < n3_67975); (i_67977 = (i_67977 + 1.0))) {
{
Value a2_67978 = add(Value((i_67977 * 2.4)), s2_67972); double q2_67979 = std::sqrt(((i_67977 + 0.4) / n3_67975)); double x_67980 = (lean5_67973 + ((std::cos(num(a2_67978)) * 0.34) * q2_67979)); double y_67981 = (0.56 + ((std::sin(num(a2_67978)) * 0.33) * q2_67979));
(void)({ const Value t145959 = m3_67974; ({ const Value t145960[] = {({ const Value t145961[] = {Value(({ double t145962 = (num(s2_67972) * 5.0); (t145962 + i_67977); })), Value(x_67980), Value(y_67981), Value((0.15 + (0.07 * num(({ const Value t145963[] = {s2_67972, Value(i_67977), Value(3.0)}; call(G.hash_260, undefined, t145963, uint32_t(3)); }))))), Value(13.0)}; call(G.head3_2180, undefined, t145961, uint32_t(5)); })}; invoke(t145959, NM(2), SITE(99133), t145960, uint32_t(1)); }); });
}
} }
(void)({ const Value t145964 = m3_67974; ({ const Value t145965[] = {({ const Value t145966[] = {s2_67972, Value(lean5_67973), Value(0.86), Value(0.13), Value(11.0)}; call(G.head3_2180, undefined, t145966, uint32_t(5)); })}; invoke(t145964, NM(2), SITE(99134), t145965, uint32_t(1)); }); });
Value g_67976 = ({ const Value t145967[] = {m3_67974}; call(G.many_2171, undefined, t145967, uint32_t(1)); });
(void)({ const Value t145969 = listed({({ const Value t145968[] = {Value(0.0), Value(0.0), Value((lean5_67973 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_2173, undefined, t145968, uint32_t(6)); })}); set(g_67976, NM(785), t145969, SITE(99135)); t145969; });
return g_67976;
}
// ranch 66626
Value w10902(const Call& c) { Globals& G = *now_; (void)c;     Value K_68186 = c[0]; Value i_68187 = c[1]; Value T5_68188 = c[2]; 
const Value t146643 = T5_68188; needObject(t146643); Value r_68189 = get(t146643, NM(158), SITE(99534)); Value P15_68190 = ({ const Value t146644[] = {K_68186, get(T5_68188, NM(114), SITE(99535)), add(get(T5_68188, NM(8), SITE(99536)), Value(1.0)), get(T5_68188, NM(265), SITE(99537)), get(T5_68188, NM(49), SITE(99538))}; call(G.pen4_2165, undefined, t146644, uint32_t(5)); }); Value wood4_68191 = ({ const Value t146645 = T5_68188; ({ const Value t146646[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t146645, NM(270), SITE(99539), t146646, uint32_t(1)); }); }); Value roof5_68192 = ({ const Value t146647 = T5_68188; ({ const Value t146648[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t146647, NM(270), SITE(99540), t146648, uint32_t(1)); }); }); const Value t146649 = K_68186; needObject(t146649); Value c2_68193 = get(t146649, NM(160), SITE(99541)); Value wind_68194 = ({ const Value t146650[] = {get(get(K_68186, NM(151), SITE(99542)), NM(345), SITE(99543)), Value(1.0), Value(8.0)}; call(G.clamp4_256, undefined, t146650, uint32_t(3)); });
(void)({ const double t146651 = 0.9; set(c2_68193, NM(183), Value(t146651), SITE(99544)); t146651; });
(void)({ const Value t146652 = P15_68190; ({ const Value t146653[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t146654 = T5_68188; ({ const Value t146655[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t146654, NM(270), SITE(99545), t146655, uint32_t(1)); }); })}; invoke(t146652, NM(113), SITE(99546), t146653, uint32_t(5)); }); });
(void)({ const Value t146656 = P15_68190; ({ const Value t146657[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof5_68192}; invoke(t146656, NM(275), SITE(99547), t146657, uint32_t(2)); }); });
(void)({ const Value t146658 = P15_68190; ({ const Value t146659[] = {({ const Value t146660 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t146661[] = {Value(function(w10903, "", 1, {}, 2))}; invoke(t146660, NM(16), SITE(99548), t146661, uint32_t(1)); }); }), wood4_68191, Value(Jmax(1.0, (0.16 * num(get(T5_68188, NM(265), SITE(99549))))))}; invoke(t146658, NM(276), SITE(99550), t146659, uint32_t(3)); }); });
for (Walk t146662(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t146662.next();) { const Value t146663 = listOf(t146662.now()); Value a2_68197 = element(t146663, 0.0); Value b_68198 = element(t146663, 1.0);
(void)({ const Value t146664 = P15_68190; ({ const Value t146665[] = {a2_68197, Value(0.9), b_68198, Value(1.1), ({ const Value t146666[] = {K_68186, ({ const Value t146667[] = {Value(double(i32(num(add(a2_68197, Value(40.0)))) | i32(0.0)))}; call(r_68189, undefined, t146667, uint32_t(1)); })}; call(G.pane2_2164, undefined, t146666, uint32_t(2)); })}; invoke(t146664, NM(113), SITE(99551), t146665, uint32_t(5)); }); });
}
(void)({ const Value t146668 = P15_68190; ({ const Value t146669[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t146670 = T5_68188; ({ const Value t146671[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t146670, NM(270), SITE(99552), t146671, uint32_t(1)); }); })}; invoke(t146668, NM(113), SITE(99553), t146669, uint32_t(5)); }); });
(void)({ const Value t146672 = P15_68190; ({ const Value t146673[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t146674 = T5_68188; ({ const Value t146675[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t146674, NM(270), SITE(99554), t146675, uint32_t(1)); }); })}; invoke(t146672, NM(113), SITE(99555), t146673, uint32_t(5)); }); });
(void)({ const Value t146676 = P15_68190; ({ const Value t146677[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t146678 = T5_68188; ({ const Value t146679[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t146678, NM(270), SITE(99556), t146679, uint32_t(1)); }); })}; invoke(t146676, NM(113), SITE(99557), t146677, uint32_t(5)); }); });
(void)({ const Value t146680 = P15_68190; ({ const Value t146681[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t146682 = T5_68188; ({ const Value t146683[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t146682, NM(270), SITE(99558), t146683, uint32_t(1)); }); })}; invoke(t146680, NM(275), SITE(99559), t146681, uint32_t(2)); }); });
(void)({ const Value t146684 = P15_68190; ({ const Value t146685[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t146686 = T5_68188; ({ const Value t146687[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t146686, NM(270), SITE(99560), t146687, uint32_t(1)); }); })}; invoke(t146684, NM(113), SITE(99561), t146685, uint32_t(5)); }); });
(void)({ const Value t146688 = P15_68190; ({ const Value t146689[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t146690 = T5_68188; ({ const Value t146691[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t146690, NM(270), SITE(99562), t146691, uint32_t(1)); }); }), Value(0.9)}; invoke(t146688, NM(276), SITE(99563), t146689, uint32_t(3)); }); });
Value f3_68195 = Value(array());
for (Walk t146692(listed({Value(0.6), Value(1.2)})); t146692.next();) { Value b_68199 = t146692.now();
(void)({ const Value t146693 = f3_68195; ({ const Value t146694[] = {listed({listed({Value(20.0), b_68199}), listed({Value(44.0), b_68199})})}; invoke(t146693, NM(2), SITE(99564), t146694, uint32_t(1)); }); });
}
{ double a2_68200 = 20.0;
for (; (a2_68200 <= 44.0); (void)(a2_68200 = (a2_68200 + 3.0))) {
(void)({ const Value t146696 = f3_68195; ({ const Value t146697[] = {listed({listed({Value(a2_68200), Value(0.0)}), listed({Value(a2_68200), Value(1.5)})})}; invoke(t146696, NM(2), SITE(99565), t146697, uint32_t(1)); }); });
} }
(void)({ const Value t146698 = P15_68190; ({ const Value t146699[] = {f3_68195, wood4_68191, Value(1.0)}; invoke(t146698, NM(276), SITE(99566), t146699, uint32_t(3)); }); });
(void)({ const Value t146700 = P15_68190; ({ const Value t146701[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t146700, NM(276), SITE(99567), t146701, uint32_t(1)); }); });
{ double e_68201 = 0.0;
for (; (e_68201 < 10.0); (e_68201 = (e_68201 + 1.0))) {
{
Value t_68202 = ({ Value t146706 = ({ const Value t146703 = K_68186; ({ const Value t146704[] = {TX(7566), Value((num(wind_68194) * 0.34))}; invoke(t146703, NM(391), SITE(99568), t146704, uint32_t(2)); }); }); add(t146706, Value((({ double t146705 = e_68201; (t146705 * G.TAU35_2157); }) / 10.0))); });
(void)({ const Value t146707 = P15_68190; ({ const Value t146708[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_68202)) * 1.6))), Value((10.4 + (std::sin(num(t_68202)) * 1.7)))})})}), get(T5_68188, NM(49), SITE(99569)), Value(0.8)}; invoke(t146707, NM(276), SITE(99570), t146708, uint32_t(3)); }); });
}
} }
(void)({ const Value t146709 = P15_68190; ({ const Value t146710[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t146711 = T5_68188; ({ const Value t146712[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t146711, NM(270), SITE(99571), t146712, uint32_t(1)); }); })}; invoke(t146709, NM(275), SITE(99572), t146710, uint32_t(2)); }); });
(void)({ const Value t146713 = P15_68190; ({ const Value t146714[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t146715 = T5_68188; ({ const Value t146716[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t146715, NM(270), SITE(99573), t146716, uint32_t(1)); }); })}; invoke(t146713, NM(113), SITE(99574), t146714, uint32_t(5)); }); });
(void)({ const Value t146717 = P15_68190; ({ const Value t146718[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_68191, Value(Jmax(1.3, (0.3 * num(get(T5_68188, NM(265), SITE(99575))))))}; invoke(t146717, NM(276), SITE(99576), t146718, uint32_t(3)); }); });
if (less(get(T5_68188, NM(265), SITE(99577)), Value(2.0), 1)) {
{
(void)({ const Value t146719 = P15_68190; ({ const Value t146720[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t146721 = T5_68188; ({ const Value t146722[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t146721, NM(270), SITE(99578), t146722, uint32_t(1)); }); }), Value(false)}; invoke(t146719, NM(275), SITE(99579), t146720, uint32_t(3)); }); });
(void)({ const Value t146723 = P15_68190; ({ const Value t146724[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t146725 = T5_68188; ({ const Value t146726[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t146725, NM(270), SITE(99580), t146726, uint32_t(1)); }); }), Value(1.2)}; invoke(t146723, NM(276), SITE(99581), t146724, uint32_t(3)); }); });
}
}
{ Box* e_68203 = box(Value(0.0));
for (bool t146727 = false;; t146727 = true) { if (t146727) { e_68203 = box(e_68203->v); (e_68203->v = Value((num(e_68203->v) + 1.0)));
 } if (!less(e_68203->v, Value(3.0), 0)) break;
if (less(({ const Value t146728[] = {add(Value(60.0), e_68203->v)}; call(r_68189, undefined, t146728, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t146729[] = {K_68186, Value((1.0 - num(({ const Value t146730[] = {K_68186, ({ const Value t146731[] = {add(Value(64.0), e_68203->v)}; call(r_68189, undefined, t146731, uint32_t(1)); })}; call(G.night__2197, undefined, t146730, uint32_t(2)); })))), Value(function(w10904, "", 0, {K_68186, i_68187, Value(reinterpret_cast<uint64_t>(e_68203), 0), r_68189}, 2))}; call(G.shown_2198, undefined, t146729, uint32_t(3)); });
}
} }
(void)({ const Value t146732[] = {K_68186, i_68187, Value((num(get(i_68187, NM(139), SITE(99582))) - 3.0)), listed({listed({Value(3.0), TX(1614), TX(7567), Value(1.0)})})}; call(G.cars_2196, undefined, t146732, uint32_t(4)); });
return undefined;
}
// trailers 66659
Value w10905(const Call& c) { Globals& G = *now_; (void)c;     Value K_68204 = c[0]; Value i_68205 = c[1]; Value T5_68206 = c[2]; 
const Value t146742 = T5_68206; needObject(t146742); Value r_68207 = get(t146742, NM(158), SITE(99589)); Value P15_68208 = ({ const Value t146743[] = {K_68204, get(T5_68206, NM(114), SITE(99590)), add(get(T5_68206, NM(8), SITE(99591)), Value(1.0)), get(T5_68206, NM(265), SITE(99592)), get(T5_68206, NM(49), SITE(99593))}; call(G.pen4_2165, undefined, t146743, uint32_t(5)); }); Value mat5_68209 = ({ const Value t146744[] = {K_68204}; call(G.near5_2163, undefined, t146744, uint32_t(1)); }); const Value t146745 = K_68204; needObject(t146745); Value c2_68210 = get(t146745, NM(160), SITE(99594)); Value L3_68211 = get(t146745, NM(192), SITE(99595)); Value silver_68212 = listed({({ const Value t146746[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_68209, undefined, t146746, uint32_t(1)); }), ({ const Value t146747[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_68209, undefined, t146747, uint32_t(1)); }), ({ const Value t146748[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_68209, undefined, t146748, uint32_t(1)); })});
(void)({ const double t146749 = 1.0; set(c2_68210, NM(183), Value(t146749), SITE(99596)); t146749; });
{ double j_68217 = 0.0;
for (; (j_68217 < 3.0); (j_68217 = (j_68217 + 1.0))) {
{
double a2_68218 = ((-17.0) + (j_68217 * 13.0)); double w_68219 = (6.6 + (1.4 * num(({ const Value t146751[] = {Value(j_68217)}; call(r_68207, undefined, t146751, uint32_t(1)); }))));
(void)({ const Value t146752 = P15_68208; ({ const Value t146753[] = {Value((a2_68218 + (w_68219 * 0.5))), Value(0.36), Value(0.36), ({ const Value t146754[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_68209, undefined, t146754, uint32_t(1)); }), Value(true)}; invoke(t146752, NM(262), SITE(99597), t146753, uint32_t(5)); }); });
(void)({ const Value t146755 = c2_68210; invoke(t146755, NM(180), SITE(99598), nullptr, uint32_t(0)); });
Value X_68220 = get(P15_68208, NM(114), SITE(99599)); Value Y_68221 = get(P15_68208, NM(271), SITE(99600));
(void)({ const Value t146756 = c2_68210; ({ const Value t146757[] = {({ const Value t146758[] = {Value(a2_68218)}; call(X_68220, undefined, t146758, uint32_t(1)); }), ({ const Value t146759[] = {Value(0.6)}; call(Y_68221, undefined, t146759, uint32_t(1)); })}; invoke(t146756, NM(187), SITE(99601), t146757, uint32_t(2)); }); });
(void)({ const Value t146760 = c2_68210; ({ const Value t146761[] = {({ const Value t146762[] = {Value((a2_68218 - 0.5))}; call(X_68220, undefined, t146762, uint32_t(1)); }), ({ const Value t146763[] = {Value(2.7)}; call(Y_68221, undefined, t146763, uint32_t(1)); }), ({ const Value t146764[] = {Value((a2_68218 + 1.5))}; call(X_68220, undefined, t146764, uint32_t(1)); }), ({ const Value t146765[] = {Value(2.85)}; call(Y_68221, undefined, t146765, uint32_t(1)); })}; invoke(t146760, NM(243), SITE(99602), t146761, uint32_t(4)); }); });
(void)({ const Value t146766 = c2_68210; ({ const Value t146767[] = {({ const Value t146768[] = {Value(((a2_68218 + w_68219) - 1.5))}; call(X_68220, undefined, t146768, uint32_t(1)); }), ({ const Value t146769[] = {Value(2.85)}; call(Y_68221, undefined, t146769, uint32_t(1)); })}; invoke(t146766, NM(186), SITE(99603), t146767, uint32_t(2)); }); });
(void)({ const Value t146770 = c2_68210; ({ const Value t146771[] = {({ const Value t146772[] = {Value(((a2_68218 + w_68219) + 0.5))}; call(X_68220, undefined, t146772, uint32_t(1)); }), ({ const Value t146773[] = {Value(2.7)}; call(Y_68221, undefined, t146773, uint32_t(1)); }), ({ const Value t146774[] = {Value((a2_68218 + w_68219))}; call(X_68220, undefined, t146774, uint32_t(1)); }), ({ const Value t146775[] = {Value(0.6)}; call(Y_68221, undefined, t146775, uint32_t(1)); })}; invoke(t146770, NM(243), SITE(99604), t146771, uint32_t(4)); }); });
(void)({ const Value t146776 = c2_68210; invoke(t146776, NM(185), SITE(99605), nullptr, uint32_t(0)); });
(void)({ const Value t146777 = element(silver_68212, j_68217); set(c2_68210, NM(27), t146777, SITE(99606)); t146777; });
(void)({ const Value t146778 = c2_68210; invoke(t146778, NM(182), SITE(99607), nullptr, uint32_t(0)); });
(void)({ const Value t146779 = get(T5_68206, NM(49), SITE(99608)); set(c2_68210, NM(179), t146779, SITE(99609)); t146779; });
(void)({ const Value t146780 = c2_68210; invoke(t146780, NM(184), SITE(99610), nullptr, uint32_t(0)); });
(void)({ const Value t146781 = P15_68208; ({ const Value t146782[] = {listed({listed({listed({Value((a2_68218 - 0.1)), Value(1.1)}), listed({Value(((a2_68218 + w_68219) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_68218 + (w_68219 * 0.3))), Value(0.6)}), listed({Value((a2_68218 + (w_68219 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_68218 + (w_68219 * 0.72))), Value(0.6)}), listed({Value((a2_68218 + (w_68219 * 0.72))), Value(2.8)})})}), ({ const Value t146783 = K_68204; ({ const Value t146784[] = {G.BLACK8_2160, Value(0.2)}; invoke(t146783, NM(263), SITE(99611), t146784, uint32_t(2)); }); }), Value(0.7)}; invoke(t146781, NM(276), SITE(99612), t146782, uint32_t(3)); }); });
(void)({ const Value t146785 = P15_68208; ({ const Value t146786[] = {Value((a2_68218 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t146787[] = {K_68204, ({ const Value t146788[] = {Value((10.0 + j_68217))}; call(r_68207, undefined, t146788, uint32_t(1)); })}; call(G.pane2_2164, undefined, t146787, uint32_t(2)); })}; invoke(t146785, NM(113), SITE(99613), t146786, uint32_t(5)); }); });
(void)({ const Value t146789 = P15_68208; ({ const Value t146790[] = {Value((a2_68218 + (w_68219 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t146791[] = {({ Value t146792 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t146792, j_68217); })}; call(mat5_68209, undefined, t146791, uint32_t(1)); })}; invoke(t146789, NM(113), SITE(99614), t146790, uint32_t(5)); }); });
(void)({ const Value t146793 = P15_68208; ({ const Value t146794[] = {Value((a2_68218 + (w_68219 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t146795[] = {K_68204, ({ const Value t146796[] = {Value((14.0 + j_68217))}; call(r_68207, undefined, t146796, uint32_t(1)); })}; call(G.pane2_2164, undefined, t146795, uint32_t(2)); })}; invoke(t146793, NM(113), SITE(99615), t146794, uint32_t(5)); }); });
(void)({ const Value t146797 = P15_68208; ({ const Value t146798[] = {Value(((a2_68218 + w_68219) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t146799[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_68209, undefined, t146799, uint32_t(1)); }), Value(false)}; invoke(t146797, NM(113), SITE(99616), t146798, uint32_t(6)); }); });
if ((j_68217 < 2.0)) {
{
(void)({ const Value t146800 = P15_68208; ({ const Value t146801[] = {listed({listed({Value((a2_68218 + (w_68219 * 0.36))), Value(2.55)}), listed({Value(((a2_68218 + (w_68219 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_68218 + w_68219) + 0.6)), Value(2.5)}), listed({Value(((a2_68218 + w_68219) + 1.0)), Value(2.15)})}), ({ const Value t146802[] = {({ Value t146803 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t146803, j_68217); })}; call(mat5_68209, undefined, t146802, uint32_t(1)); })}; invoke(t146800, NM(275), SITE(99617), t146801, uint32_t(2)); }); });
(void)({ const Value t146804 = P15_68208; ({ const Value t146805[] = {listed({listed({listed({Value(((a2_68218 + w_68219) + 0.9)), Value(2.2)}), listed({Value(((a2_68218 + w_68219) + 0.9)), Value(0.0)})})})}; invoke(t146804, NM(276), SITE(99618), t146805, uint32_t(1)); }); });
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
(void)({ const Value t146808 = l_68213; ({ const Value t146809[] = {listed({({ const Value t146810[] = {Value(a2_68223), Value(b_68224), Value(u_68226)}; call(G.mix3_257, undefined, t146810, uint32_t(3)); }), Value(y_68227)})}; invoke(t146808, NM(2), SITE(99619), t146809, uint32_t(1)); }); });
(void)({ const Value t146811 = bulbs2_68214; ({ const Value t146812[] = {listed({({ const Value t146813[] = {Value(a2_68223), Value(b_68224), Value(u_68226)}; call(G.mix3_257, undefined, t146813, uint32_t(3)); }), Value((y_68227 - 0.14)), Value(({ double t146814 = e_68225; (t146814 + (j_68222 * 9.0)); }))})}; invoke(t146811, NM(2), SITE(99620), t146812, uint32_t(1)); }); });
}
} }
(void)({ const Value t146815 = P15_68208; ({ const Value t146816[] = {listed({listed({listed({Value(a2_68223), Value(0.0)}), listed({Value(a2_68223), Value(4.3)})})})}; invoke(t146815, NM(276), SITE(99621), t146816, uint32_t(1)); }); });
}
} }
(void)({ const Value t146817 = P15_68208; ({ const Value t146818[] = {listed({l_68213}), ({ const Value t146819 = K_68204; ({ const Value t146820[] = {G.BLACK8_2160, Value(0.4)}; invoke(t146819, NM(263), SITE(99622), t146820, uint32_t(2)); }); }), Value(0.7)}; invoke(t146817, NM(276), SITE(99623), t146818, uint32_t(3)); }); });
if (less(get(L3_68211, NM(224), SITE(99624)), Value(0.01), 1)) {
for (Walk t146821(bulbs2_68214); t146821.next();) { const Value t146822 = listOf(t146821.now()); Value a2_68228 = element(t146822, 0.0); Value b_68229 = element(t146822, 1.0); Value e_68230 = element(t146822, 2.0);
{
(void)({ const Value t146826 = ({ const Value t146823 = K_68204; ({ const Value t146824[] = {({ Value t146825 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t146825, Jmod(num(e_68230), 3.0)); }), get(L3_68211, NM(224), SITE(99625))}; invoke(t146823, NM(263), SITE(99626), t146824, uint32_t(2)); }); }); set(c2_68210, NM(27), t146826, SITE(99627)); t146826; });
(void)({ const Value t146827 = c2_68210; ({ const Value t146828[] = {Value((num(({ const Value t146829 = P15_68208; ({ const Value t146830[] = {a2_68228}; invoke(t146829, NM(114), SITE(99628), t146830, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t146831 = P15_68208; ({ const Value t146832[] = {b_68229}; invoke(t146831, NM(271), SITE(99629), t146832, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t146827, NM(46), SITE(99630), t146828, uint32_t(4)); }); });
}
}
}
Value pink_68215 = ({ const Value t146833[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_68209, undefined, t146833, uint32_t(1)); });
for (Walk t146834(listed({Value(21.6), Value(23.0)})); t146834.next();) { Value a2_68231 = t146834.now();
{
(void)({ const Value t146835 = P15_68208; ({ const Value t146836[] = {listed({listed({listed({a2_68231, Value(0.0)}), listed({a2_68231, Value(0.6)})})})}; invoke(t146835, NM(276), SITE(99631), t146836, uint32_t(1)); }); });
(void)({ const Value t146837 = P15_68208; ({ const Value t146838[] = {listed({listed({Value((num(a2_68231) - 0.32)), Value(0.62)}), listed({add(a2_68231, Value(0.1)), Value(0.9)}), listed({add(a2_68231, Value(0.26)), Value(0.74)}), listed({add(a2_68231, Value(0.06)), Value(0.56)})}), pink_68215, Value(false)}; invoke(t146837, NM(275), SITE(99632), t146838, uint32_t(3)); }); });
(void)({ const Value t146839 = P15_68208; ({ const Value t146840[] = {listed({listed({listed({add(a2_68231, Value(0.2)), Value(0.74)}), listed({add(a2_68231, Value(0.34)), Value(1.02)}), listed({add(a2_68231, Value(0.22)), Value(1.18)}), listed({add(a2_68231, Value(0.4)), Value(1.12)})})}), pink_68215, Value(1.3)}; invoke(t146839, NM(276), SITE(99633), t146840, uint32_t(3)); }); });
}
}
double camp2_68216 = ({ Value t146844 = ({ const Value t146841[] = {K_68204, ({ const Value t146842[] = {Value(66.0)}; call(r_68207, undefined, t146842, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__2197, undefined, t146841, uint32_t(4)); }); (num(t146844) * (1.0 - num(({ const Value t146843[] = {get(get(K_68204, NM(151), SITE(99634)), NM(134), SITE(99635)), Value(0.04), Value(0.16)}; call(G.ease_259, undefined, t146843, uint32_t(3)); })))); });
(void)({ const Value t146845[] = {K_68204, Value(camp2_68216), Value(function(w10906, "", 0, {i_68205, K_68204, P15_68208, T5_68206, L3_68211}, 2))}; call(G.shown_2198, undefined, t146845, uint32_t(3)); });
(void)({ const Value t146846[] = {K_68204, Value(((1.0 - num(({ const Value t146847[] = {K_68204, ({ const Value t146848[] = {Value(66.0)}; call(r_68207, undefined, t146848, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__2197, undefined, t146847, uint32_t(4)); }))) * (1.0 - camp2_68216))), Value(function(w10907, "", 0, {K_68204, i_68205}, 2))}; call(G.shown_2198, undefined, t146846, uint32_t(3)); });
return undefined;
}
// bikers 67095
Value w10961(const Call& c) { (void)c;     Value K_68512 = c[0]; Value q2_68513 = c[1]; Value T5_68514 = c[2]; 
double n3_68515 = (2.0 + double(i32((num(({ const Value t147776 = T5_68514; ({ const Value t147777[] = {Value(1.0)}; invoke(t147776, NM(158), SITE(100312), t147777, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_68516 = 0.0;
for (; (j_68516 < n3_68515); (j_68516 = (j_68516 + 1.0))) {
(void)({ const Value t147779 = K_68512; ({ const Value t147780[] = {made(SHAPE(462), {TX(336), ({ Value t147781 = get(q2_68513, NM(78), SITE(100313)); add(t147781, Value((j_68516 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t147784 = listed({TX(7637), TX(7638), TX(6716), TX(7639)}); element(t147784, double(i32((num(({ const Value t147782 = T5_68514; ({ const Value t147783[] = {Value((10.0 + j_68516))}; invoke(t147782, NM(158), SITE(100314), t147783, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_68513, NM(139), SITE(100315)), get(get(K_68512, NM(150), SITE(100316)), NM(42), SITE(100317))}; invoke(t147779, NM(1513), SITE(100318), t147780, uint32_t(3)); }); });
} }
{ double j_68517 = 0.0;
for (; (j_68517 < Jmin(3.0, n3_68515)); (j_68517 = (j_68517 + 1.0))) {
(void)({ const Value t147786 = K_68512; ({ const Value t147787[] = {Value(({ double t147788 = (num(get(q2_68513, NM(78), SITE(100319))) - 1.4); (t147788 + (j_68517 * 2.9)); })), Value((num(get(q2_68513, NM(139), SITE(100320))) - 0.6)), ({ Obj* t147789 = object(7); copyInto(t147789, ({ const Value t147790 = K_68512; ({ const Value t147791[] = {({ Value t147792 = get(q2_68513, NM(141), SITE(100321)); add(t147792, Value(j_68517)); })}; invoke(t147790, NM(379), SITE(100322), t147791, uint32_t(1)); }); })); t147789->put(NM(92), TX(6737)); t147789->put(NM(98), TX(7640)); t147789->put(NM(162), (truthy(double(i32(j_68517) & i32(1.0))) ? TX(7641) : TX(7527))); t147789->put(NM(144), ({ Value t147793 = listed({TX(70), TX(68), TX(70)}); element(t147793, j_68517); })); t147789->put(NM(58), ((j_68517 == 2.0) ? TX(949) : ({ 0.0; undefined; }))); t147789->put(NM(145), Value((truthy(double(i32(j_68517) & i32(1.0))) ? (-1.0) : 1.0))); Value{t147789}; })}; invoke(t147786, NM(157), SITE(100323), t147787, uint32_t(3)); }); });
} }
return undefined;
}
// function 67908
Value w11035(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_68877 = c.fn->held_()[0]; const Value water5_68878 = c.fn->held_()[1];  Value K_68879 = c[0]; Value n3_68880 = c[1]; Value z_68881 = c[2]; Value i0_68882 = c[3]; Value N8_68883 = c[4]; Value x02_68884 = c[5]; Value dx_68885 = c[6]; Value SP_68886 = c[7]; Value Y_68887 = c[8]; 
(void)({ const Value t148548[] = {K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887}; call(first3_68877, undefined, t148548, uint32_t(9)); });
if (truthy(({ const bool t148550 = equal(z_68881, Value(260.0)); !t148550 ? Value(t148550) : ({ const Value t148549[] = {K_68879, TX(6487)}; call(G.has5_2230, undefined, t148549, uint32_t(2)); }); }))) {
(void)f2609(K_68879);
}
(void)({ const Value t148551[] = {K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887}; call(water5_68878, undefined, t148551, uint32_t(9)); });
Value sd_68888 = get(get(K_68879, NM(150), SITE(100743)), NM(137), SITE(100744));
if (truthy(({ const Value t148552[] = {K_68879, TX(1979)}; call(G.has5_2230, undefined, t148552, uint32_t(2)); }))) {
{
if ((less(z_68881, Value(1800.0), 2) && less(z_68881, Value(68.0), 3))) {
(void)f2618(K_68879, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887, z_68881);
}
if (equal(z_68881, Value(53.0))) {
(void)f2615(K_68879);
}
}
}
if (truthy(({ const Value t148555 = ({ const Value t148554 = ({ const Value t148553[] = {K_68879, TX(7410)}; call(G.has5_2230, undefined, t148553, uint32_t(2)); }); !truthy(t148554) ? t148554 : Value(less(z_68881, Value(480.0), 3)); }); !truthy(t148555) ? t148555 : Value(less(z_68881, Value(3600.0), 2)); }))) {
(void)f170(K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887, made(SHAPE(1693), {Value(function(w11036, "share", 2, {sd_68888, K_68879}, 2)), element(made(SHAPE(1694), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_68881), ({ Value t148556 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t148556, Jmod(num(n3_68880), 4.0)); }), Value((less(z_68881, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1694), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_68881), Value(30.0)}));
}
if (truthy(({ const Value t148559 = ({ const Value t148558 = ({ const Value t148557[] = {K_68879, TX(7663)}; call(G.has5_2230, undefined, t148557, uint32_t(2)); }); !truthy(t148558) ? t148558 : Value(less(z_68881, Value(1800.0), 2)); }); !truthy(t148559) ? t148559 : Value(less(z_68881, Value(95.0), 3)); }))) {
{
Value th2_68891 = element(made(SHAPE(549), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_68881); Value top3_68892 = element(made(SHAPE(549), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_68881); double e0_68893 = std::floor((((num(get(K_68879, NM(777), SITE(100745))) - 8.0) / num(th2_68891)) / 2.0)); Value l_68894 = Value(array());
{ double e_68895 = e0_68893;
for (; ({ double t148561 = ((e_68895 * num(th2_68891)) * 2.0); less(Value(t148561), add(get(K_68879, NM(777), SITE(100746)), top3_68892), 0); }); (e_68895 = (e_68895 + 1.0))) {
(void)({ const Value t148562 = l_68894; ({ const Value t148563[] = {listed({Value(({ double t148565 = ((e_68895 * num(th2_68891)) * 2.0); (t148565 + (num(({ const Value t148564[] = {sd_68888, Value(e_68895), n3_68880}; call(G.hash_260, undefined, t148564, uint32_t(3)); })) * num(th2_68891))); })), Value(({ double t148567 = ((e_68895 * num(th2_68891)) * 2.0); (t148567 + (num(th2_68891) * (1.0 + (0.9 * num(({ const Value t148566[] = {sd_68888, Value(e_68895), add(n3_68880, Value(9.0))}; call(G.hash_260, undefined, t148566, uint32_t(3)); })))))); })), ({ Value t148568 = G.CLAY2_2248; element(t148568, Jmod((Jmod(num(add(Value((e_68895 * 3.0)), n3_68880)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_68895) & i32(63.0)) + 5.0))})}; invoke(t148562, NM(2), SITE(100747), t148563, uint32_t(1)); }); });
} }
(void)f2606(K_68879, z_68881, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887, Value(function(w11037, "", 1, {}, 2)), l_68894, 0.8, MISSING);
}
}
if (truthy(({ const Value t148571 = ({ const Value t148570 = ({ const Value t148569[] = {K_68879, TX(6487)}; call(G.has5_2230, undefined, t148569, uint32_t(2)); }); !truthy(t148570) ? t148570 : Value(less(z_68881, Value(900.0), 3)); }); !truthy(t148571) ? t148571 : Value(less(z_68881, Value(3600.0), 2)); }))) {
(void)f170(K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887, made(SHAPE(1693), {Value(function(w11038, "share", 1, {K_68879, sd_68888, n3_68880, z_68881}, 2)), element(made(SHAPE(1695), {Value(16.0), Value(40.0), Value(80.0)}), z_68881), ({ Value t148572 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t148572, Jmod(num(n3_68880), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1695), {Value(10.0), Value(24.0), Value(48.0)}), z_68881), Value(34.0)}));
}
if (truthy(({ const Value t148574 = ({ const Value t148573[] = {K_68879, TX(1981)}; call(G.has5_2230, undefined, t148573, uint32_t(2)); }); !truthy(t148574) ? t148574 : Value(((equal(z_68881, Value(480.0)) || equal(z_68881, Value(900.0))) || equal(z_68881, Value(1800.0)))); }))) {
(void)f2623(K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885);
}
if (truthy(({ const Value t148575[] = {K_68879, TX(1980)}; call(G.has5_2230, undefined, t148575, uint32_t(2)); }))) {
(void)f2621(K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887);
}
if (((equal(get(({ Value t148576 = get(K_68879, NM(400), SITE(100748)); element(t148576, get(K_68879, NM(401), SITE(100749))); }), NM(750), SITE(100750)), TX(7664)) && !truthy(({ const Value t148577[] = {K_68879, TX(1982)}; call(G.has5_2230, undefined, t148577, uint32_t(2)); }))) && (((equal(z_68881, Value(480.0)) || equal(z_68881, Value(900.0))) || equal(z_68881, Value(1800.0))) || equal(z_68881, Value(3600.0))))) {
(void)f2626(K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887);
}
if (truthy(({ const Value t148579 = ({ const Value t148578[] = {K_68879, TX(1983)}; call(G.has5_2230, undefined, t148578, uint32_t(2)); }); !truthy(t148579) ? t148579 : Value(((equal(z_68881, Value(900.0)) || equal(z_68881, Value(1800.0))) || equal(z_68881, Value(3600.0)))); }))) {
(void)f2629(K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885, SP_68886, Y_68887);
}
if (truthy(({ const Value t148581 = ({ const Value t148580[] = {K_68879, TX(1984)}; call(G.has5_2230, undefined, t148580, uint32_t(2)); }); !truthy(t148581) ? t148581 : Value((equal(z_68881, Value(1800.0)) || equal(z_68881, Value(900.0)))); }))) {
(void)f2632(K_68879, n3_68880, z_68881, i0_68882, N8_68883, x02_68884, dx_68885);
}
if (truthy(({ const Value t148583 = ({ const Value t148582[] = {K_68879, TX(1990)}; call(G.has5_2230, undefined, t148582, uint32_t(2)); }); !truthy(t148583) ? t148583 : Value(((equal(z_68881, Value(480.0)) || equal(z_68881, Value(260.0))) || equal(z_68881, Value(150.0)))); }))) {
{
(void)f2651(K_68879, z_68881);
if (!equal(z_68881, Value(150.0))) {
(void)f2649(K_68879, z_68881);
}
}
}
if (truthy(({ const Value t148585 = ({ const Value t148584[] = {K_68879, TX(2018)}; call(G.has5_2230, undefined, t148584, uint32_t(2)); }); !truthy(t148585) ? t148585 : Value(equal(z_68881, Value(95.0))); }))) {
(void)f2686(K_68879);
}
return undefined;
}
// mod 69358
Value w11115(const Call& c) { (void)c;     Value a2_69120 = c[0]; Value n3_69121 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_69120), num(n3_69121))), n3_69121)), num(n3_69121)));
}
// hidden 69408
Value w11129(const Call& c) { (void)c;     Value K_69177 = c[0]; Value X_69178 = c[1]; Value z_69179 = c[2]; Value H6_69180 = c[3]; 
Value eye4_69181 = (truthy(({ Value t148992 = ({ const Value t148988 = K_69177; ({ const Value t148989[] = {Value(0.0), Value(100.0)}; invoke(t148988, NM(324), SITE(101019), t148989, uint32_t(2)); }); }); (num(t148992) - num(({ const Value t148990 = K_69177; ({ const Value t148991[] = {Value(1.0), Value(100.0)}; invoke(t148990, NM(324), SITE(101020), t148991, uint32_t(2)); }); }))); })) ? ({ Value t148987 = ({ const Value t148974 = get(K_69177, NM(150), SITE(101010)); ({ const Value t148975[] = {X_69178}; invoke(t148974, NM(42), SITE(101011), t148975, uint32_t(1)); }); }); add(t148987, Value(({ double t148986 = ({ Value t148980 = get(K_69177, NM(776), SITE(101012)); (num(t148980) - num(({ const Value t148976 = K_69177; ({ const Value t148977[] = {({ const Value t148978 = get(K_69177, NM(150), SITE(101013)); ({ const Value t148979[] = {get(K_69177, NM(78), SITE(101014))}; invoke(t148978, NM(42), SITE(101015), t148979, uint32_t(1)); }); }), Value(100.0)}; invoke(t148976, NM(324), SITE(101016), t148977, uint32_t(2)); }); }))); }); (t148986 / ({ Value t148985 = ({ const Value t148981 = K_69177; ({ const Value t148982[] = {Value(1.0), Value(100.0)}; invoke(t148981, NM(324), SITE(101017), t148982, uint32_t(2)); }); }); (num(t148985) - num(({ const Value t148983 = K_69177; ({ const Value t148984[] = {Value(0.0), Value(100.0)}; invoke(t148983, NM(324), SITE(101018), t148984, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_69182 = 0.0;
{ double e_69183 = 56.0;
for (; ({ double t148994 = e_69183; (t148994 < (num(z_69179) - 20.0)); }); (void)(e_69183 = (e_69183 * 1.12))) {
{
double r_69184 = ({ Value t148996 = ({ double t148995 = e_69183; add(Value(t148995), get(K_69177, NM(314), SITE(101021))); }); (num(t148996) / num(add(z_69179, get(K_69177, NM(314), SITE(101022))))); });
(void)(up6_69182 = ({ double t148999 = up6_69182; Jmax(t148999, (num(add(Value(((num(({ const Value t148997 = get(K_69177, NM(79), SITE(101023)); ({ const Value t148998[] = {X_69178, Value(e_69183)}; invoke(t148997, NM(54), SITE(101024), t148998, uint32_t(2)); }); })) - num(eye4_69181)) / r_69184)), eye4_69181)) - num(H6_69180))); }));
}
} }
return Value(up6_69182);
}
// stampmill 69650
Value w11157(const Call& c) { Globals& G = *now_; (void)c;     Value K_69371 = c[0]; Value i_69372 = c[1]; Value T5_69373 = c[2]; 
Value P15_69374 = ({ const Value t149438[] = {K_69371, T5_69373, made(SHAPE(231), {Value((less(({ const Value t149439 = T5_69373; ({ const Value t149440[] = {Value(1.0)}; invoke(t149439, NM(158), SITE(101253), t149440, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t149438, uint32_t(3)); });
(void)({ const Value t149441 = P15_69374; ({ const Value t149442[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t149443 = K_69371; ({ const Value t149444[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t149443, NM(310), SITE(101254), t149444, uint32_t(2)); }); })}; invoke(t149441, NM(275), SITE(101255), t149442, uint32_t(2)); }); });
(void)({ const Value t149445[] = {K_69371, P15_69374, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade3_2330, undefined, t149445, uint32_t(5)); });
{ double e_69375 = 0.0;
for (; (e_69375 < 4.0); (e_69375 = (e_69375 + 1.0))) {
{
double a2_69376 = ((-20.0) + (e_69375 * 9.0)); double b_69377 = (1.0 + (e_69375 * 5.0));
(void)({ const Value t149447 = P15_69374; ({ const Value t149448[] = {Value(a2_69376), Value((b_69377 - 2.0)), Value(10.0), Value(8.0), ({ Value t149449 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t149449, e_69375); })}; invoke(t149447, NM(113), SITE(101256), t149448, uint32_t(5)); }); });
(void)({ const Value t149450 = P15_69374; ({ const Value t149451[] = {listed({listed({Value((a2_69376 - 0.8)), Value((b_69377 + 5.0))}), listed({Value((a2_69376 - 0.8)), Value((b_69377 + 5.4))}), listed({Value((a2_69376 + 10.6)), Value((b_69377 + 8.8))}), listed({Value((a2_69376 + 10.6)), Value((b_69377 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t149450, NM(275), SITE(101257), t149451, uint32_t(2)); }); });
if (less(get(P15_69374, NM(265), SITE(101258)), Value(1.6), 1)) {
(void)({ const Value t149452 = P15_69374; ({ const Value t149453[] = {({ const Value t149454 = global(NM(175), SITE(101259)); ({ const Value t149455[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w11158, "", 2, {Value(a2_69376), Value(b_69377)}, 2))}; invoke(t149454, NM(131), SITE(101260), t149455, uint32_t(2)); }); }), ({ const Value t149456 = K_69371; ({ const Value t149457[] = {G.BLACK2_461, Value(0.2)}; invoke(t149456, NM(263), SITE(101261), t149457, uint32_t(2)); }); }), Value(0.6)}; invoke(t149452, NM(276), SITE(101262), t149453, uint32_t(3)); }); });
}
(void)({ const Value t149458 = P15_69374; ({ const Value t149459[] = {Value((a2_69376 + 2.0)), Value((b_69377 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t149460 = get(i_69372, NM(137), SITE(101263)); add(t149460, Value(e_69375)); }), made(SHAPE(1337), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t149458, NM(284), SITE(101264), t149459, uint32_t(10)); }); });
}
} }
(void)({ const Value t149461 = P15_69374; ({ const Value t149462[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t149461, NM(275), SITE(101265), t149462, uint32_t(2)); }); });
(void)({ const Value t149463 = P15_69374; ({ const Value t149464[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t149463, NM(276), SITE(101266), t149464, uint32_t(3)); }); });
(void)({ const Value t149465 = P15_69374; ({ const Value t149466[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t149465, NM(262), SITE(101267), t149466, uint32_t(4)); }); });
(void)({ const Value t149467 = P15_69374; ({ const Value t149468[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2321}; invoke(t149467, NM(113), SITE(101268), t149468, uint32_t(5)); }); });
return undefined;
}
// mapreaders 71332
Value w11332(const Call& c) { Globals& G = *now_; (void)c;     Value K_70430 = c[0]; Value q2_70431 = c[1]; Value T5_70432 = c[2]; 
Value P15_70433 = f139(K_70430, T5_70432, undefined);
(void)({ const Value t152300[] = {K_70430, q2_70431, Value((-0.4)), made(SHAPE(1669), {Value(1.0), TX(68), TX(81)})}; call(G.one4_2343, undefined, t152300, uint32_t(4)); });
(void)({ const Value t152301[] = {K_70430, q2_70431, Value(0.7), made(SHAPE(1346), {Value((-1.0)), TX(951)}), Value(1.0)}; call(G.one4_2343, undefined, t152301, uint32_t(5)); });
(void)({ const Value t152302 = P15_70433; ({ const Value t152303[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t152302, NM(113), SITE(103055), t152303, uint32_t(5)); }); });
(void)({ const Value t152304 = P15_70433; ({ const Value t152305[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t152304, NM(113), SITE(103056), t152305, uint32_t(5)); }); });
(void)({ const Value t152306 = P15_70433; ({ const Value t152307[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t152306, NM(113), SITE(103057), t152307, uint32_t(5)); }); });
return undefined;
}
// snowboarders 71682
Value w11370(const Call& c) { Globals& G = *now_; (void)c;     Value K_70633 = c[0]; Value q2_70634 = c[1]; Value T5_70635 = c[2]; 
Value P15_70636 = f139(K_70633, T5_70635, undefined);
(void)({ const Value t152851[] = {K_70633, q2_70634, Value((-5.0)), TX(2131), Value(4.8), ({ Value t152852 = G.PAINT2_2347; element(t152852, Jmod((std::fabs(num(get(q2_70634, NM(141), SITE(103378)))) + 3.0), 7.0)); })}; call(G.lying2_2348, undefined, t152851, uint32_t(6)); });
{ double e_70637 = 0.0;
for (; (e_70637 < 3.0); (e_70637 = (e_70637 + 1.0))) {
{
(void)({ const Value t152854[] = {K_70633, q2_70634, Value((e_70637 * 1.6)), made(SHAPE(1659), {Value((truthy(double(i32(e_70637) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t152855 = listed({TX(7990), TX(7028), TX(7991)}); element(t152855, e_70637); })}), Value(e_70637)}; call(G.one4_2343, undefined, t152854, uint32_t(5)); });
(void)({ const Value t152856 = P15_70636; ({ const Value t152857[] = {Value(((e_70637 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t152858 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t152858, e_70637); })}; invoke(t152856, NM(113), SITE(103379), t152857, uint32_t(5)); }); });
}
} }
return undefined;
}
// watchtower 72623
Value w11468(const Call& c) { Globals& G = *now_; (void)c;     Value K_71245 = c[0]; Value i_71246 = c[1]; Value T5_71247 = c[2]; 
Value P15_71248 = ({ const Value t154478[] = {K_71245, ({ const Value t154479[] = {K_71245, i_71246, T5_71247}; call(G.atRoad_2361, undefined, t154479, uint32_t(3)); })}; call(G.kit4_2359, undefined, t154478, uint32_t(2)); }); Value q2_71249 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H6_71250 = 20.6; Value c2_71251 = get(K_71245, NM(160), SITE(104370)); Value prof_71252 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H6_71250)}), listed({Value(3.9), Value(H6_71250)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t154480 = P15_71248; ({ const Value t154481[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t154480, NM(275), SITE(104371), t154481, uint32_t(2)); }); });
(void)({ const Value t154482 = P15_71248; ({ const Value t154483[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t154484 = P15_71248; ({ const Value t154485[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t154484, NM(279), SITE(104372), t154485, uint32_t(1)); }); })}; invoke(t154482, NM(275), SITE(104373), t154483, uint32_t(2)); }); });
{ double e_71253 = 0.0;
for (; (e_71253 < 5.0); (e_71253 = (e_71253 + 1.0))) {
(void)({ const Value t154487 = P15_71248; ({ const Value t154488[] = {Value((6.0 + (e_71253 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t154487, NM(262), SITE(104374), t154488, uint32_t(4)); }); });
} }
(void)({ const Value t154489 = P15_71248; ({ const Value t154490[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_71246, NM(137), SITE(104375)), made(SHAPE(455), {Value(1.0)})}; invoke(t154489, NM(284), SITE(104376), t154490, uint32_t(10)); }); });
(void)({ const Value t154491 = P15_71248; ({ const Value t154492[] = {prof_71252, q2_71249}; invoke(t154491, NM(275), SITE(104377), t154492, uint32_t(2)); }); });
(void)({ const Value t154493 = c2_71251; invoke(t154493, NM(35), SITE(104378), nullptr, uint32_t(0)); });
(void)({ const Value t154494 = P15_71248; ({ const Value t154495[] = {prof_71252}; invoke(t154494, NM(274), SITE(104379), t154495, uint32_t(1)); }); });
(void)({ const Value t154496 = c2_71251; invoke(t154496, NM(317), SITE(104380), nullptr, uint32_t(0)); });
{ double y_71254 = 0.0; double j_71255 = 0.0;
for (; (y_71254 < H6_71250); (void)(y_71254 = (y_71254 + 0.52)), (j_71255 = (j_71255 + 1.0))) {
{
double x_71256 = ((-5.0) + (0.4 * num(({ const Value t154498[] = {Value(j_71255), Value(1.0)}; call(G.hash_260, undefined, t154498, uint32_t(2)); }))));
while ((x_71256 < 5.0)) {
{
double w_71257 = (0.5 + (0.9 * num(({ const Value t154499[] = {Value(j_71255), Value(double(i32((x_71256 * 10.0)) | i32(0.0)))}; call(G.hash_260, undefined, t154499, uint32_t(2)); })))); Value v_71258 = ({ const Value t154500[] = {Value(j_71255), Value(double(i32((x_71256 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_260, undefined, t154500, uint32_t(3)); });
if (less(v_71258, Value(0.66), 0)) {
{
(void)({ const Value t154501 = P15_71248; ({ const Value t154502[] = {Value(x_71256), Value(y_71254), Value((w_71257 - 0.06)), Value(0.46), (less(v_71258, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_71258, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t154501, NM(113), SITE(104381), t154502, uint32_t(6)); }); });
}
}
(void)(x_71256 = (x_71256 + w_71257));
}
}
}
} }
(void)({ const Value t154503 = P15_71248; ({ const Value t154504[] = {({ const Value t154505 = global(NM(175), SITE(104382)); ({ const Value t154506[] = {made(SHAPE(12), {Value(40.0)}), Value(function(w11469, "", 2, {}, 2))}; invoke(t154505, NM(131), SITE(104383), t154506, uint32_t(2)); }); }), ({ const Value t154507 = K_71245; ({ const Value t154508[] = {get(get(K_71245, NM(192), SITE(104384)), NM(79), SITE(104385)), Value(0.3)}; invoke(t154507, NM(263), SITE(104386), t154508, uint32_t(2)); }); }), Value(0.7)}; invoke(t154503, NM(276), SITE(104387), t154504, uint32_t(3)); }); });
(void)({ const Value t154509 = c2_71251; invoke(t154509, NM(40), SITE(104388), nullptr, uint32_t(0)); });
(void)({ const Value t154510 = P15_71248; ({ const Value t154511[] = {Value((-4.3)), Value((H6_71250 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t154510, NM(113), SITE(104389), t154511, uint32_t(5)); }); });
for (Walk t154512(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t154512.next();) { const Value t154513 = listOf(t154512.now()); Value a2_71261 = element(t154513, 0.0); Value b_71262 = element(t154513, 1.0); Value w_71263 = element(t154513, 2.0); Value h4_71264 = element(t154513, 3.0);
(void)({ const Value t154514 = P15_71248; ({ const Value t154515[] = {a2_71261, b_71262, w_71263, h4_71264, ({ const Value t154516 = K_71245; ({ const Value t154517[] = {({ const Value t154518 = K_71245; ({ const Value t154519[] = {({ const Value t154520 = get(K_71245, NM(192), SITE(104390)); ({ const Value t154521[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t154520, NM(297), SITE(104391), t154521, uint32_t(1)); }); }), G.WARM4_460, Value((0.7 * num(({ const Value t154522 = get(K_71245, NM(192), SITE(104392)); ({ const Value t154523[] = {({ const Value t154524[] = {b_71262, Value(1.0)}; call(G.hash_260, undefined, t154524, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t154522, NM(132), SITE(104393), t154523, uint32_t(4)); }); }))))}; invoke(t154518, NM(264), SITE(104394), t154519, uint32_t(3)); }); })}; invoke(t154516, NM(263), SITE(104395), t154517, uint32_t(1)); }); })}; invoke(t154514, NM(113), SITE(104396), t154515, uint32_t(5)); }); });
}
{ double e_71265 = 0.0;
for (; (e_71265 < 5.0); (e_71265 = (e_71265 + 1.0))) {
(void)({ const Value t154526 = P15_71248; ({ const Value t154527[] = {Value(((-3.4) + (e_71265 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t154528 = K_71245; ({ const Value t154529[] = {({ const Value t154530 = K_71245; ({ const Value t154531[] = {({ const Value t154532 = get(K_71245, NM(192), SITE(104397)); ({ const Value t154533[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t154532, NM(297), SITE(104398), t154533, uint32_t(1)); }); }), G.WARM4_460, Value((0.7 * num(({ const Value t154534 = get(K_71245, NM(192), SITE(104399)); ({ const Value t154535[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t154534, NM(132), SITE(104400), t154535, uint32_t(4)); }); }))))}; invoke(t154530, NM(264), SITE(104401), t154531, uint32_t(3)); }); })}; invoke(t154528, NM(263), SITE(104402), t154529, uint32_t(1)); }); })}; invoke(t154526, NM(113), SITE(104403), t154527, uint32_t(5)); }); });
} }
(void)({ const Value t154536 = P15_71248; ({ const Value t154537[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(123), Value(2.0)}; invoke(t154536, NM(291), SITE(104404), t154537, uint32_t(5)); }); });
(void)({ const Value t154538 = P15_71248; ({ const Value t154539[] = {Value(21.0), Value(0.0), Value(5.0), TX(123), Value(5.0)}; invoke(t154538, NM(291), SITE(104405), t154539, uint32_t(5)); }); });
(void)({ const Value t154540[] = {K_71245, i_71246, Value((num(get(i_71246, NM(139), SITE(104406))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(235), {Value(1.0), TX(950)})}), listed({Value(1.2), made(SHAPE(231), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(231), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1659), {Value((-1.0)), Value(2.0), TX(8012)})})})}; call(G.people4_2362, undefined, t154540, uint32_t(4)); });
(void)({ const Value t154541[] = {K_71245, i_71246, Value((num(get(i_71246, NM(139), SITE(104407))) - 0.4)), listed({listed({Value(27.0), TX(2131), TX(2042)}), listed({Value(33.0), TX(639), TX(7935), Value(1.0), Value(7.0)})})}; call(G.cars3_2363, undefined, t154541, uint32_t(4)); });
return undefined;
}
// each 74013
Value w11599(const Call& c) { (void)c;   const Value K_71806 = c.fn->held_()[0]; const Value l_71810 = c.fn->held_()[1]; const Value T5_71808 = c.fn->held_()[2];  Value j_71813 = c[0]; 
return made(SHAPE(1779), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_71806, NM(154), SITE(104783))) * 0.7)), j_71813)))))), Value((equal(element(l_71810, j_71813), TX(1482)) ? (0.86 + (0.22 * num(({ const Value t155358 = T5_71808; ({ const Value t155359[] = {add(Value(20.0), j_71813)}; invoke(t155358, NM(158), SITE(104784), t155359, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t155360 = T5_71808; ({ const Value t155361[] = {add(Value(20.0), j_71813)}; invoke(t155360, NM(158), SITE(104785), t155361, uint32_t(1)); }); }))))))});
}
// whalebones 74462
Value w11679(const Call& c) { Globals& G = *now_; (void)c;     Value K_72177 = c[0]; Value q2_72178 = c[1]; Value T5_72179 = c[2]; 
Value P15_72180 = ({ const Value t156417[] = {K_72177, q2_72178, T5_72179}; call(G.straight2_2436, undefined, t156417, uint32_t(3)); }); Value bone2_72181 = ({ const Value t156418 = T5_72179; ({ const Value t156419[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t156418, NM(182), SITE(105444), t156419, uint32_t(1)); }); }); Value dark5_72182 = ({ const Value t156420 = T5_72179; ({ const Value t156421[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t156420, NM(182), SITE(105445), t156421, uint32_t(1)); }); });
{ double e_72195 = 0.0;
for (; (e_72195 < 5.0); (e_72195 = (e_72195 + 1.0))) {
(void)({ const Value t156423 = P15_72180; ({ const Value t156424[] = {f11680(listed({listed({Value(((-3.0) - (e_72195 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_72195 * 0.4))), Value((0.32 - (0.03 * e_72195))), Value(((-2.82) - (e_72195 * 0.4))), Value((0.32 - (0.03 * e_72195)))}), listed({Value(((-2.64) - (e_72195 * 0.4))), Value((0.32 - (0.03 * e_72195))), Value(((-2.64) - (e_72195 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_72195) & i32(1.0))) ? dark5_72182 : bone2_72181)}; invoke(t156423, NM(275), SITE(105446), t156424, uint32_t(2)); }); });
} }
{ double e_72196 = 0.0;
for (; (e_72196 < 6.0); (e_72196 = (e_72196 + 1.0))) {
{
double a2_72197 = ((-2.3) + (e_72196 * 0.52)); double h4_72198 = ({ double t156426 = (2.2 - (0.17 * std::fabs((e_72196 - 2.0)))); (t156426 + (0.1 * std::sin((e_72196 * 5.0)))); });
(void)({ const Value t156427 = P15_72180; ({ const Value t156428[] = {f11680(listed({listed({Value(a2_72197), Value(0.0)}), listed({Value((a2_72197 - 0.12)), Value((h4_72198 * 0.72)), Value((a2_72197 + 0.42)), Value((h4_72198 * 0.95))}), listed({Value((a2_72197 + 0.62)), Value((h4_72198 * 1.03)), Value((a2_72197 + 1.0)), Value((h4_72198 * 1.02))}), listed({Value((a2_72197 + 0.66)), Value((h4_72198 * 0.96)), Value((a2_72197 + 0.5)), Value((h4_72198 * 0.86))}), listed({Value((a2_72197 + 0.12)), Value((h4_72198 * 0.62)), Value((a2_72197 + 0.17)), Value(0.0)})})), bone2_72181}; invoke(t156427, NM(275), SITE(105447), t156428, uint32_t(2)); }); });
}
} }
(void)({ const Value t156429 = P15_72180; ({ const Value t156430[] = {f11680(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_72181}; invoke(t156429, NM(275), SITE(105448), t156430, uint32_t(2)); }); });
(void)({ const Value t156431 = P15_72180; ({ const Value t156432[] = {f11680(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_72182}; invoke(t156431, NM(275), SITE(105449), t156432, uint32_t(2)); }); });
return undefined;
}
// hand7 76035
Value f11826(double x_72937, double y_72938, double k_72939, Value q2_72940, Value P15_72934, Value S37_72933, Value mat5_72935) { 
(void)({ const Value t158697 = P15_72934; ({ const Value t158698[] = {listed({listed({listed({Value(x_72937), Value((y_72938 + (0.55 * k_72939)))}), listed({Value(x_72937), Value((y_72938 + (0.8 * k_72939)))})})}), get(S37_72933, NM(269), SITE(106977)), Value(1.4)}; invoke(t158697, NM(276), SITE(106978), t158698, uint32_t(3)); }); });
{ double e_72941 = 0.0;
for (; (e_72941 < 3.0); (e_72941 = (e_72941 + 1.0))) {
(void)({ const Value t158700 = P15_72934; ({ const Value t158701[] = {listed({listed({Value(((x_72937 - (0.3 * k_72939)) + (e_72941 * 0.02))), Value(((y_72938 + (0.42 * k_72939)) - ((e_72941 * 0.22) * k_72939)))}), listed({Value((x_72937 - (0.24 * k_72939))), Value(((y_72938 + (0.2 * k_72939)) - ((e_72941 * 0.22) * k_72939)))}), listed({Value(x_72937), Value(((y_72938 + (0.1 * k_72939)) - ((e_72941 * 0.22) * k_72939)))}), listed({Value((x_72937 + (0.24 * k_72939))), Value(((y_72938 + (0.2 * k_72939)) - ((e_72941 * 0.22) * k_72939)))}), listed({Value((x_72937 + (0.3 * k_72939))), Value(((y_72938 + (0.42 * k_72939)) - ((e_72941 * 0.22) * k_72939)))}), listed({Value(x_72937), Value(((y_72938 + (0.56 * k_72939)) - ((e_72941 * 0.22) * k_72939)))})}), ({ const Value t158702[] = {q2_72940}; call(mat5_72935, undefined, t158702, uint32_t(1)); }), Value((e_72941 < 2.0))}; invoke(t158700, NM(275), SITE(106979), t158701, uint32_t(3)); }); });
} }
return undefined;
}
// shop 79039
Value w12067(const Call& c) { Globals& G = *now_; (void)c;     Value K_74466 = c[0]; Value i_74467 = c[1]; Value B13_74468 = c[2]; Value T5_74469 = c[3]; 
Value P15_74470 = ({ const Value t162910[] = {K_74466, ({ const Value t162911 = B13_74468; ({ const Value t162912[] = {Value(0.0)}; invoke(t162911, NM(114), SITE(109675), t162912, uint32_t(1)); }); }), ({ const Value t162913 = B13_74468; ({ const Value t162914[] = {Value(0.0)}; invoke(t162913, NM(271), SITE(109676), t162914, uint32_t(1)); }); }), get(B13_74468, NM(265), SITE(109677)), get(T5_74469, NM(269), SITE(109678))}; call(G.pen5_2513, undefined, t162910, uint32_t(5)); }); Value r_74471 = Value(function(w12068, "r", 1, {i_74467}, 2)); Value mat5_74472 = Value(function(w12069, "mat5", 1, {K_74466, T5_74469}, 2)); Value acc_74473 = ({ const Value t162915 = K_74466; ({ const Value t162916[] = {({ const Value t162917 = T5_74469; ({ const Value t162918[] = {get(T5_74469, NM(1011), SITE(109679))}; invoke(t162917, NM(794), SITE(109680), t162918, uint32_t(1)); }); })}; invoke(t162915, NM(263), SITE(109681), t162916, uint32_t(1)); }); }); const Value t162919 = K_74466; needObject(t162919); Value c2_74474 = get(t162919, NM(160), SITE(109682)); Value L3_74475 = get(t162919, NM(192), SITE(109683));
(void)({ const double t162920 = 1.0; set(c2_74474, NM(183), Value(t162920), SITE(109684)); t162920; });
(void)({ const Value t162921 = P15_74470; ({ const Value t162922[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f12069(listed({Value(222.0), Value(214.0), Value(190.0)}), K_74466, T5_74469)}; invoke(t162921, NM(113), SITE(109685), t162922, uint32_t(5)); }); });
(void)({ const Value t162923 = P15_74470; ({ const Value t162924[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f12069(listed({Value(170.0), Value(172.0), Value(168.0)}), K_74466, T5_74469)}; invoke(t162923, NM(275), SITE(109686), t162924, uint32_t(2)); }); });
(void)({ const Value t162925 = P15_74470; ({ const Value t162926[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_74473}; invoke(t162925, NM(113), SITE(109687), t162926, uint32_t(5)); }); });
(void)({ const Value t162927 = P15_74470; ({ const Value t162928[] = {({ const Value t162929 = get(i_74467, NM(65), SITE(109688)); truthy(t162929) ? t162929 : TX(8227); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t162930 = get(i_74467, NM(65), SITE(109689)); truthy(t162930) ? t162930 : TX(8227); }), SITE(109690)))))), ({ const Value t162931 = K_74466; ({ const Value t162932[] = {G.WHITE13_2503, Value(0.95)}; invoke(t162931, NM(263), SITE(109691), t162932, uint32_t(2)); }); })}; invoke(t162927, NM(39), SITE(109692), t162928, uint32_t(5)); }); });
(void)({ const Value t162933 = T5_74469; ({ const Value t162934[] = {B13_74468}; invoke(t162933, NM(446), SITE(109693), t162934, uint32_t(1)); }); });
{ double e_74479 = 0.0;
for (; (e_74479 < 3.0); (e_74479 = (e_74479 + 1.0))) {
{ double q2_74480 = 0.0;
for (; ({ double t162937 = q2_74480; (t162937 < (4.0 - e_74479)); }); (q2_74480 = (q2_74480 + 1.0))) {
(void)({ const Value t162938 = P15_74470; ({ const Value t162939[] = {Value(({ double t162940 = ((-6.3) + (q2_74480 * 0.42)); (t162940 + (e_74479 * 0.21)); })), Value((e_74479 * 0.32)), Value(0.38), Value(0.3), f12069(({ Value t162942 = G.FRUIT3_2571; element(t162942, Jmod(({ double t162941 = q2_74480; (t162941 + e_74479); }), 5.0)); }), K_74466, T5_74469), Value(true)}; invoke(t162938, NM(113), SITE(109694), t162939, uint32_t(6)); }); });
} }
} }
Value pot2_74476 = get(({ const Value t162943[] = {Value(3.0)}; call(G.areca_2530, undefined, t162943, uint32_t(1)); }), NM(229), SITE(109695));
for (Walk t162944(listed({Value((-8.6)), Value(9.2)})); t162944.next();) { Value a2_74481 = t162944.now();
{
(void)({ const Value t162945 = P15_74470; ({ const Value t162946[] = {Value((num(a2_74481) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f12069(listed({Value(176.0), Value(108.0), Value(76.0)}), K_74466, T5_74469)}; invoke(t162945, NM(113), SITE(109696), t162946, uint32_t(5)); }); });
for (Walk t162947(pot2_74476); t162947.next();) { Value g_74482 = t162947.now();
(void)({ const Value t162948 = P15_74470; ({ const Value t162949[] = {({ const Value t162950 = g_74482; ({ const Value t162951[] = {Value(function(w12070, "", 1, {a2_74481}, 2))}; invoke(t162950, NM(16), SITE(109697), t162951, uint32_t(1)); }); }), f12069(listed({Value(99.0), Value(119.0), Value(74.0)}), K_74466, T5_74469), Value(false)}; invoke(t162948, NM(275), SITE(109698), t162949, uint32_t(3)); }); });
}
}
}
if (!equal(({ const Value t162952[] = {get(K_74466, NM(150), SITE(109699)), get(i_74467, NM(78), SITE(109700))}; call(G.peopleAt_338, undefined, t162952, uint32_t(2)); }), TX(1170))) {
(void)({ const Value t162953 = G.littles6_2577; ({ const Value t162954[] = {K_74466, made(SHAPE(1847), {get(i_74467, NM(137), SITE(109701)), add(get(i_74467, NM(78), SITE(109702)), Value(11.4)), Value(45.0)}), made(SHAPE(1848), {({ const Value t162955 = P15_74470; ({ const Value t162956[] = {Value(11.4)}; invoke(t162955, NM(114), SITE(109703), t162956, uint32_t(1)); }); }), ({ const Value t162957 = P15_74470; ({ const Value t162958[] = {Value(0.0)}; invoke(t162957, NM(271), SITE(109704), t162958, uint32_t(1)); }); }), get(B13_74468, NM(265), SITE(109705)), get(T5_74469, NM(269), SITE(109706)), mat5_74472, Value(function(w12071, "shade", 0, {}, 0)), r_74471})}; invoke(t162953, NM(3106), SITE(109707), t162954, uint32_t(3)); }); });
}
if (less(f12068(Value(4.0), i_74467), Value(0.8), 0)) {
{ double e_74485 = 0.0;
for (; (e_74485 < 3.0); (e_74485 = (e_74485 + 1.0))) {
(void)({ const Value t162960[] = {P15_74470, Value(((-3.0) + (e_74485 * 0.6))), f12069(listed({Value(190.0), Value(58.0), Value(48.0)}), K_74466, T5_74469)}; call(G.stool_2574, undefined, t162960, uint32_t(3)); });
} }
}
if (less(get(L3_74475, NM(224), SITE(109708)), Value(0.01), 1)) {
(void)({ const Value t162961[] = {K_74466, P15_74470, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t162963 = G.NEON3_2508; element(t162963, ({ Value t162962 = listed({TX(44), TX(46), TX(2141)}); element(t162962, Jmod(num(get(i_74467, NM(137), SITE(109709))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2515, undefined, t162961, uint32_t(5)); });
}
return undefined;
}
// function 84048
Value w12437(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_76570 = c.fn->held_()[0]; const Value i_76576 = c.fn->held_()[1];  Value n3_76579 = c[0]; 
return (equal(n3_76579, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t168666[] = {sd_76570, Value(2101.0), i_76576}; call(G.hash_260, undefined, t168666, uint32_t(3)); }))))) : (equal(n3_76579, Value(7.0)) ? Value(0.9) : ({ const Value t168667[] = {sd_76570, add(Value(2100.0), n3_76579), i_76576}; call(G.hash_260, undefined, t168667, uint32_t(3)); })));
}
// fair 84200
Value w12457(const Call& c) { Globals& G = *now_; (void)c;     Value e_76678 = c[0]; 
return ({ const Value t168962 = ({ const Value t168961[] = {e_76678}; call(G.day12_2720, undefined, t168961, uint32_t(1)); }); !truthy(t168962) ? t168962 : Value(less(get(get(e_76678, NM(151), SITE(113200)), NM(134), SITE(113201)), Value(0.15), 0)); });
}
// N3 84204
Value w12460(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76681 = c[0]; Value k_76682 = c[1]; Value X_76683 = c[2]; Value a2_76684 = c[3]; Value b_76685 = c[4]; Value c2_76686 = c[5]; 
return Value(({ double t168967 = ({ double t168965 = (num(({ const Value t168963[] = {sd_76681, k_76682, Value((num(X_76683) / num(a2_76684)))}; call(G.noise_261, undefined, t168963, uint32_t(3)); })) * 0.6); (t168965 + (num(({ const Value t168964[] = {sd_76681, add(k_76682, Value(40.0)), Value((num(X_76683) / num(b_76685)))}; call(G.noise_261, undefined, t168964, uint32_t(3)); })) * 0.27)); }); (t168967 + (num(({ const Value t168966[] = {sd_76681, add(k_76682, Value(80.0)), Value((num(X_76683) / num(c2_76686)))}; call(G.noise_261, undefined, t168966, uint32_t(3)); })) * 0.13)); }));
}
// softly 84223
Value w12466(const Call& c) { (void)c;     Value z_76720 = c[0]; Value f3_76721 = c[1]; 
if (less(z_76720, Value(100.0), 0)) {
return ({ const Value t168992[] = {Value(0.0)}; call(f3_76721, undefined, t168992, uint32_t(1)); });
}
double r_76722 = Jmin((num(z_76720) * 0.42), 520.0);
return Value((num(({ Value t169003 = ({ Value t169001 = ({ Value t168999 = ({ Value t168997 = ({ Value t168995 = ({ const Value t168993[] = {Value((-r_76722))}; call(f3_76721, undefined, t168993, uint32_t(1)); }); add(t168995, ({ const Value t168994[] = {Value(((-r_76722) * 0.6))}; call(f3_76721, undefined, t168994, uint32_t(1)); })); }); add(t168997, ({ const Value t168996[] = {Value(((-r_76722) * 0.2))}; call(f3_76721, undefined, t168996, uint32_t(1)); })); }); add(t168999, ({ const Value t168998[] = {Value((r_76722 * 0.2))}; call(f3_76721, undefined, t168998, uint32_t(1)); })); }); add(t169001, ({ const Value t169000[] = {Value((r_76722 * 0.6))}; call(f3_76721, undefined, t169000, uint32_t(1)); })); }); add(t169003, ({ const Value t169002[] = {Value(r_76722)}; call(f3_76721, undefined, t169002, uint32_t(1)); })); })) / 6.0));
}
// function 85049
Value w12506(const Call& c) { (void)c;   const Value K_76790 = c.fn->held_()[0];  Value q2_76793 = c[0]; 
return Value(((equal(get(q2_76793, NM(57), SITE(113242)), TX(61)) && ({ double t169076 = (num(get(q2_76793, NM(78), SITE(113243))) - 60.0); less(Value(t169076), add(get(K_76790, NM(78), SITE(113244)), Value(400.0)), 0); })) && ({ Value t169077 = add(get(q2_76793, NM(76), SITE(113245)), Value(400.0)); less(t169077, get(K_76790, NM(78), SITE(113246)), 1); })));
}
// boat2 85063
Value w12508(const Call& c) { (void)c;     Value K_76799 = c[0]; Value P15_76800 = c[1]; Value a2_76801 = c[2]; Value w_76802 = c[3]; Value col_76803 = c[4]; Value t169088 = c[5]; if (t169088.undef()) t169088 = Value(object()); Value o_76804 = t169088; 
double h4_76805 = ((num(({ const Value t169089 = get(o_76804, NM(455), SITE(113261)); truthy(t169089) ? t169089 : Value(0.8); })) * num(w_76802)) * 0.13);
(void)({ const Value t169090 = P15_76800; ({ const Value t169091[] = {listed({listed({Value((num(a2_76801) - (num(w_76802) / 2.0))), Value(0.1)}), listed({Value((num(a2_76801) - (num(w_76802) * 0.52))), Value((h4_76805 * 0.95))}), listed({add(a2_76801, Value((num(w_76802) * 0.1))), Value(h4_76805), add(a2_76801, Value((num(w_76802) * 0.52))), Value((h4_76805 * 1.45))}), listed({add(a2_76801, Value((num(w_76802) * 0.44))), Value((h4_76805 * 0.4)), add(a2_76801, Value((num(w_76802) * 0.34))), Value(0.02)}), listed({a2_76801, Value((-0.06)), Value((num(a2_76801) - (num(w_76802) / 2.0))), Value(0.1)})}), col_76803}; invoke(t169090, NM(513), SITE(113262), t169091, uint32_t(2)); }); });
(void)({ const Value t169092 = P15_76800; ({ const Value t169093[] = {listed({listed({listed({Value((num(a2_76801) - (num(w_76802) * 0.51))), Value((h4_76805 * 0.62))}), listed({add(a2_76801, Value((num(w_76802) * 0.1))), Value((h4_76805 * 0.66))}), listed({add(a2_76801, Value((num(w_76802) * 0.47))), Value((h4_76805 * 1.02))})})}), ({ const Value t169094 = K_76799; ({ const Value t169095[] = {({ const Value t169096 = K_76799; ({ const Value t169097[] = {({ const Value t169098 = get(K_76799, NM(192), SITE(113263)); ({ const Value t169099[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t169098, NM(297), SITE(113264), t169099, uint32_t(1)); }); }), get(get(K_76799, NM(192), SITE(113265)), NM(79), SITE(113266)), Value(0.15)}; invoke(t169096, NM(264), SITE(113267), t169097, uint32_t(3)); }); }), Value(0.8)}; invoke(t169094, NM(263), SITE(113268), t169095, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P15_76800, NM(265), SITE(113269))))))}; invoke(t169092, NM(276), SITE(113270), t169093, uint32_t(3)); }); });
if (less(get(P15_76800, NM(265), SITE(113271)), Value(3.0), 1)) {
(void)({ const Value t169100 = P15_76800; ({ const Value t169101[] = {listed({listed({Value((num(a2_76801) - (num(w_76802) * 0.52))), Value((h4_76805 * 0.4))}), listed({Value((num(a2_76801) - (num(w_76802) * 0.57))), Value((h4_76805 * 0.4))}), listed({Value((num(a2_76801) - (num(w_76802) * 0.57))), Value((h4_76805 * 1.4))}), listed({Value((num(a2_76801) - (num(w_76802) * 0.52))), Value((h4_76805 * 1.35))})}), ({ const Value t169102 = K_76799; ({ const Value t169103[] = {({ const Value t169104 = K_76799; ({ const Value t169105[] = {({ const Value t169106 = get(K_76799, NM(192), SITE(113272)); ({ const Value t169107[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t169106, NM(297), SITE(113273), t169107, uint32_t(1)); }); }), get(get(K_76799, NM(192), SITE(113274)), NM(79), SITE(113275)), Value(0.15)}; invoke(t169104, NM(264), SITE(113276), t169105, uint32_t(3)); }); })}; invoke(t169102, NM(263), SITE(113277), t169103, uint32_t(1)); }); }), Value(false)}; invoke(t169100, NM(275), SITE(113278), t169101, uint32_t(3)); }); });
}
return undefined;
}
// palmetto 85214
Value w12526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76912 = c[0]; 
Value m3_76913 = Value(array());
{ double i_76914 = 0.0;
for (; (i_76914 < 6.0); (i_76914 = (i_76914 + 1.0))) {
{
Value a2_76915 = ({ Value t169272 = ({ const Value t169270[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_76914 / 5.0))}; call(G.mix3_257, undefined, t169270, uint32_t(3)); }); add(t169272, Value((0.2 * (num(({ const Value t169271[] = {s2_76912, Value(i_76914)}; call(G.hash_260, undefined, t169271, uint32_t(2)); })) - 0.5)))); }); double L3_76916 = (0.5 + (0.24 * num(({ const Value t169273[] = {s2_76912, Value(i_76914), Value(2.0)}; call(G.hash_260, undefined, t169273, uint32_t(3)); })))); double x_76917 = ((std::cos(num(a2_76915)) * L3_76916) * 0.9); double y_76918 = (std::sin(num(a2_76915)) * L3_76916); Value fan3_76919 = listed({listed({Value((x_76917 * 0.9)), Value((y_76918 * 0.9))})});
(void)({ const Value t169274 = m3_76913; ({ const Value t169275[] = {({ const Value t169276[] = {Value(0.0), Value(0.0), Value(x_76917), Value(y_76918), Value(0.012), Value(0.008)}; call(G.stick3_2524, undefined, t169276, uint32_t(6)); })}; invoke(t169274, NM(2), SITE(113369), t169275, uint32_t(1)); }); });
{ double e_76920 = 0.0;
for (; (e_76920 <= 8.0); (e_76920 = (e_76920 + 1.0))) {
{
Value b_76921 = add(a2_76915, Value(((e_76920 - 4.0) * 0.32))); double r_76922 = (truthy(double(i32(e_76920) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t169278 = fan3_76919; ({ const Value t169279[] = {listed({Value((x_76917 + (std::cos(num(b_76921)) * r_76922))), Value(Jmax(0.01, (y_76918 + ((std::sin(num(b_76921)) * r_76922) * 0.9))))})}; invoke(t169278, NM(2), SITE(113370), t169279, uint32_t(1)); }); });
}
} }
(void)({ const Value t169280 = m3_76913; ({ const Value t169281[] = {fan3_76919}; invoke(t169280, NM(2), SITE(113371), t169281, uint32_t(1)); }); });
}
} }
return ({ const Value t169282[] = {m3_76913}; call(G.many3_2523, undefined, t169282, uint32_t(1)); });
}
// add4 85259
Value w12541(const Call& c) { Globals& G = *now_; (void)c;     Value name_76942 = c[0]; Value q2_76943 = c[1]; Value can5_76944 = c[2]; 
for (Walk t169325(listed({TX(246), TX(6871), TX(290), TX(2450), TX(2284), TX(6872), TX(6873)})); t169325.next();) { Value k_76945 = t169325.now();
if (equal(Value(kindOf(element(q2_76943, k_76945))), TX(112))) {
(void)({ const Value t169327 = ({ const Value t169326[] = {element(q2_76943, k_76945)}; call(G.P27_2750, undefined, t169326, uint32_t(1)); }); put(q2_76943, k_76945, t169327); t169327; });
}
}
(void)({ const Value t169329 = G.CARS_1035; const Value t169330 = name_76942; Value t169328 = element(t169329, t169330); if (!truthy(t169328)) { t169328 = q2_76943; put(t169329, t169330, t169328); } t169328; });
(void)({ const Value t169332 = G.CAN_1067; const Value t169333 = name_76942; Value t169331 = element(t169332, t169333); if (!truthy(t169331)) { t169331 = can5_76944; put(t169332, t169333, t169331); } t169331; });
return undefined;
}
// planted2 85559
Value w12547(const Call& c) { Globals& G = *now_; (void)c;     Value K_76957 = c[0]; Value X_76958 = c[1]; Value z_76959 = c[2]; 
return Value(less(({ const Value t169345[] = {get(get(K_76957, NM(150), SITE(113386)), NM(137), SITE(113387)), Value((1740.0 + (less(z_76959, Value(400.0), 1) ? 3.0 : (less(z_76959, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_76958) / ((num(z_76959) * 0.8) + 150.0)))}; call(G.noise_261, undefined, t169345, uint32_t(3)); }), Value((-0.12)), 1));
}
// function 89091
Value w12822(const Call& c) { (void)c;     Value __78958 = c[0]; Value e_78959 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_78959) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_78959) * 8.0)))})});
}
// species 90507
Value w12958(const Call& c) { (void)c;     Value r_79541 = c[0]; 
return (less(r_79541, Value(0.4), 0) ? listed({TX(8581), Value(6.0), Value(13.0)}) : (less(r_79541, Value(0.62), 0) ? listed({TX(2125), Value(3.4), Value(6.0)}) : (less(r_79541, Value(0.84), 0) ? listed({TX(2134), Value(5.0), Value(9.0)}) : listed({TX(8577), Value(1.0), Value(2.0)}))));
}
// balconies 93005
Value w13202(const Call& c) { (void)c;     Value sd_80552 = c[0]; Value w_80553 = c[1]; Value h4_80554 = c[2]; 
Value l_80556 = Value(array());
{ double f3_80558 = 0.0;
for (; ({ double t179072 = f3_80558; (t179072 < Jround(((num(h4_80554) - 4.1) / 3.3))); }); (f3_80558 = (f3_80558 + 1.0))) {
if (less(f13203((20.0 + f3_80558), sd_80552), Value(0.62), 0)) {
(void)({ const Value t179073 = l_80556; ({ const Value t179074[] = {listed({Value(({ double t179075 = ((-num(w_80553)) / 2.0); (t179075 + (num(w_80553) * (0.06 + (0.3 * num(f13203((30.0 + f3_80558), sd_80552)))))); })), Value((num(w_80553) * (0.3 + (0.4 * num(f13203((40.0 + f3_80558), sd_80552)))))), Value((4.6 + (f3_80558 * 3.3)))})}; invoke(t179073, NM(2), SITE(119054), t179074, uint32_t(1)); }); });
}
} }
return l_80556;
}
// vents 94825
Value w13267(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80728 = c[0]; 
(void)({ const Value t179387[] = {B13_80728, G.HULL2_3102, G.DADO_3103}; call(G.base5_3101, undefined, t179387, uint32_t(3)); });
for (Walk t179388(listed({Value((-4.4)), Value(0.6)})); t179388.next();) { Value x_80729 = t179388.now();
{
(void)({ const Value t179389 = B13_80728; ({ const Value t179390[] = {x_80729, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t179389, NM(113), SITE(119271), t179390, uint32_t(6)); }); });
{ double y_80730 = 1.85;
for (; (y_80730 < 4.1); (void)(y_80730 = (y_80730 + 0.26))) {
(void)({ const Value t179392 = B13_80728; ({ const Value t179393[] = {add(x_80729, Value(0.14)), Value(y_80730), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t179392, NM(113), SITE(119272), t179393, uint32_t(6)); }); });
} }
(void)({ const Value t179394[] = {B13_80728, x_80729, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_3105, undefined, t179394, uint32_t(5)); });
}
}
(void)({ const Value t179395[] = {B13_80728, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_3104, undefined, t179395, uint32_t(4)); });
(void)({ const Value t179396[] = {B13_80728, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_3104, undefined, t179396, uint32_t(4)); });
(void)({ const Value t179397[] = {B13_80728, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3100, undefined, t179397, uint32_t(2)); });
return undefined;
}
// mystery 95738
Value w13322(const Call& c) { Globals& G = *now_; (void)c;     Value K_81029 = c[0]; Value i_81030 = c[1]; Value T5_81031 = c[2]; 
const Value t180270 = K_81029; needObject(t180270); Value c2_81032 = get(t180270, NM(160), SITE(119749)); Value L3_81033 = get(t180270, NM(192), SITE(119750)); Value time_81034 = get(t180270, NM(154), SITE(119751)); Value box10_81035 = get(t180270, NM(113), SITE(119752)); Value m3_81036 = get(T5_81031, NM(265), SITE(119753)); Value X_81037 = get(T5_81031, NM(114), SITE(119754)); Value y_81038 = get(T5_81031, NM(8), SITE(119755)); double k_81039 = Jmod(num(get(i_81030, NM(137), SITE(119756))), 5.0); double W9_81040 = (130.0 * num(m3_81036)); double q2_81041 = (0.34 + (0.66 * num(get(L3_81033, NM(224), SITE(119757))))); Value col_81042 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_81039);
if ((less(X_81037, Value((num(get(box10_81035, NM(7), SITE(119758))) - (W9_81040 * 2.4))), 0) || less(X_81037, add(get(K_81029, NM(327), SITE(119759)), Value((W9_81040 * 2.4))), 1))) {
return undefined;
}
Value foot8_81044 = add(y_81038, Value((14.0 * num(m3_81036))));
if ((k_81039 == 0.0)) {
{
double a2_81049 = ((Jpow(Jmax(0.0, std::sin((num(time_81034) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t180271[] = {K_81029, X_81037, foot8_81044, Value((W9_81040 * 1.6)), col_81042, Value(((0.85 * q2_81041) * a2_81049))}; call(G.glow3_2514, undefined, t180271, uint32_t(6)); });
(void)({ const Value t180272[] = {K_81029, X_81037, foot8_81044, Value((W9_81040 * 0.6)), G.WHITE21_3123, Value(((0.5 * q2_81041) * a2_81049))}; call(G.glow3_2514, undefined, t180272, uint32_t(6)); });
}
} else {
if ((k_81039 == 1.0)) {
{
double a2_81050 = f13323(5.0, 34.0, 46.0, time_81034, i_81030);
(void)({ const Value t180273[] = {K_81029, X_81037, foot8_81044, Value((W9_81040 * 1.4)), col_81042, Value((0.5 * q2_81041))}; call(G.glow3_2514, undefined, t180273, uint32_t(6)); });
Value g_81051 = ({ const Value t180274 = c2_81032; ({ const Value t180275[] = {Value(0.0), foot8_81044, Value(0.0), get(box10_81035, NM(8), SITE(119760))}; invoke(t180274, NM(295), SITE(119761), t180275, uint32_t(4)); }); });
(void)({ const Value t180276 = g_81051; ({ const Value t180277[] = {Value(0.0), ({ const Value t180278 = K_81029; ({ const Value t180279[] = {col_81042, Value(((0.5 * a2_81050) * q2_81041))}; invoke(t180278, NM(263), SITE(119762), t180279, uint32_t(2)); }); })}; invoke(t180276, NM(45), SITE(119763), t180277, uint32_t(2)); }); });
(void)({ const Value t180280 = g_81051; ({ const Value t180281[] = {Value(1.0), ({ const Value t180282 = K_81029; ({ const Value t180283[] = {col_81042, Value(0.0)}; invoke(t180282, NM(263), SITE(119764), t180283, uint32_t(2)); }); })}; invoke(t180280, NM(45), SITE(119765), t180281, uint32_t(2)); }); });
(void)({ const Value t180284 = g_81051; set(c2_81032, NM(27), t180284, SITE(119766)); t180284; });
(void)({ const Value t180285 = c2_81032; invoke(t180285, NM(180), SITE(119767), nullptr, uint32_t(0)); });
(void)({ const Value t180286 = c2_81032; ({ const Value t180287[] = {Value((num(X_81037) - (5.0 * num(m3_81036)))), foot8_81044}; invoke(t180286, NM(187), SITE(119768), t180287, uint32_t(2)); }); });
(void)({ const Value t180288 = c2_81032; ({ const Value t180289[] = {add(X_81037, Value((5.0 * num(m3_81036)))), foot8_81044}; invoke(t180288, NM(186), SITE(119769), t180289, uint32_t(2)); }); });
(void)({ const Value t180290 = c2_81032; ({ const Value t180291[] = {add(X_81037, Value((12.0 * num(m3_81036)))), get(box10_81035, NM(8), SITE(119770))}; invoke(t180290, NM(186), SITE(119771), t180291, uint32_t(2)); }); });
(void)({ const Value t180292 = c2_81032; ({ const Value t180293[] = {Value((num(X_81037) - (12.0 * num(m3_81036)))), get(box10_81035, NM(8), SITE(119772))}; invoke(t180292, NM(186), SITE(119773), t180293, uint32_t(2)); }); });
(void)({ const Value t180294 = c2_81032; invoke(t180294, NM(182), SITE(119774), nullptr, uint32_t(0)); });
}
} else {
if ((k_81039 == 2.0)) {
{
(void)({ const Value t180295[] = {K_81029, X_81037, foot8_81044, Value((W9_81040 * 1.7)), col_81042, Value((0.7 * q2_81041))}; call(G.glow3_2514, undefined, t180295, uint32_t(6)); });
(void)({ const Value t180298 = ({ const Value t180296 = K_81029; ({ const Value t180297[] = {G.BLACK18_3124, Value(0.8)}; invoke(t180296, NM(263), SITE(119775), t180297, uint32_t(2)); }); }); set(c2_81032, NM(27), t180298, SITE(119776)); t180298; });
{ double e_81052 = 0.0;
for (; (e_81052 < 3.0); (e_81052 = (e_81052 + 1.0))) {
{
double u_81053 = ((Jmod(({ double t180300 = (num(time_81034) * 0.012); (t180300 + (e_81052 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_81054 = add(X_81037, Value(((u_81053 * W9_81040) * 1.1))); double h4_81055 = ((30.0 + (16.0 * e_81052)) * num(m3_81036)); Value a2_81056 = ({ const Value t180301[] = {Value((1.0 - std::fabs(u_81053))), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t180301, uint32_t(3)); });
(void)({ const double t180302 = (num(a2_81056) * 0.85); set(c2_81032, NM(30), Value(t180302), SITE(119777)); t180302; });
(void)({ const Value t180303 = c2_81032; invoke(t180303, NM(180), SITE(119778), nullptr, uint32_t(0)); });
(void)({ const Value t180304 = c2_81032; ({ const Value t180305[] = {Value((num(x_81054) - (7.0 * num(m3_81036)))), foot8_81044}; invoke(t180304, NM(187), SITE(119779), t180305, uint32_t(2)); }); });
(void)({ const Value t180306 = c2_81032; ({ const Value t180307[] = {Value((num(x_81054) - (6.0 * num(m3_81036)))), Value((num(foot8_81044) - (h4_81055 * 0.8))), Value((num(x_81054) - (1.6 * num(m3_81036)))), Value((num(foot8_81044) - h4_81055))}; invoke(t180306, NM(243), SITE(119780), t180307, uint32_t(4)); }); });
(void)({ const Value t180308 = c2_81032; ({ const Value t180309[] = {x_81054, Value((num(foot8_81044) - (h4_81055 * 1.12))), add(x_81054, Value((1.6 * num(m3_81036)))), Value((num(foot8_81044) - h4_81055))}; invoke(t180308, NM(243), SITE(119781), t180309, uint32_t(4)); }); });
(void)({ const Value t180310 = c2_81032; ({ const Value t180311[] = {add(x_81054, Value((6.0 * num(m3_81036)))), Value((num(foot8_81044) - (h4_81055 * 0.8))), add(x_81054, Value((7.0 * num(m3_81036)))), foot8_81044}; invoke(t180310, NM(243), SITE(119782), t180311, uint32_t(4)); }); });
(void)({ const Value t180312 = c2_81032; invoke(t180312, NM(182), SITE(119783), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t180313 = 1.0; set(c2_81032, NM(30), Value(t180313), SITE(119784)); t180313; });
}
} else {
if ((k_81039 == 3.0)) {
{
{ double e_81057 = 0.0;
for (; (e_81057 < 5.0); (e_81057 = (e_81057 + 1.0))) {
{
double u_81058 = Jmod(std::floor((num(time_81034) * 0.9)), 8.0); double on13_81059 = (({ Value t180315 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_81058); equal(t180315, Value(e_81057)); }) ? 1.0 : 0.16); Value x_81060 = add(X_81037, Value((((e_81057 - 2.0) * 22.0) * num(m3_81036))));
(void)({ const Value t180316[] = {K_81029, x_81060, foot8_81044, Value((W9_81040 * 0.5)), ({ Value t180317 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t180317, e_81057); }), Value(((0.85 * on13_81059) * q2_81041))}; call(G.glow3_2514, undefined, t180316, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t180318[] = {K_81029, X_81037, foot8_81044, Value(W9_81040), col_81042, Value((0.45 * q2_81041))}; call(G.glow3_2514, undefined, t180318, uint32_t(6)); });
Value d_81061 = ({ const Value t180319 = L3_81033; ({ const Value t180320[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t180319, NM(297), SITE(119785), t180320, uint32_t(1)); }); });
{ double e_81062 = 0.0;
for (; (e_81062 < 46.0); (e_81062 = (e_81062 + 1.0))) {
{
const Value t180323 = listOf(({ double t180322 = e_81062; f62(time_81034, Value(0.035), Value(t180322), get(i_81030, NM(137), SITE(119786))); })); Value u_81063 = element(t180323, 0.0); Value r_81064 = element(t180323, 1.0); double a2_81065 = ({ double t180326 = ({ Value t180325 = ({ const Value t180324[] = {Value(1.0)}; call(r_81064, undefined, t180324, uint32_t(1)); }); (num(t180325) * G.TAU50_3122); }); (t180326 + (num(time_81034) * 0.16)); }); double R5_81066 = (({ double t180328 = (6.0 + (8.0 * num(({ const Value t180327[] = {Value(2.0)}; call(r_81064, undefined, t180327, uint32_t(1)); })))); (t180328 + (46.0 * num(u_81063))); }) * num(m3_81036));
(void)({ const Value t180333 = ({ const Value t180329 = K_81029; ({ const Value t180330[] = {({ const Value t180331 = K_81029; ({ const Value t180332[] = {d_81061, col_81042, Value(0.3)}; invoke(t180331, NM(264), SITE(119787), t180332, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_81063)))))}; invoke(t180329, NM(263), SITE(119788), t180330, uint32_t(2)); }); }); set(c2_81032, NM(27), t180333, SITE(119789)); t180333; });
(void)({ const Value t180334 = c2_81032; ({ const Value t180335[] = {add(X_81037, Value((std::cos(a2_81065) * R5_81066))), Value(((num(foot8_81044) - ((150.0 * num(m3_81036)) * num(u_81063))) + ((std::sin(a2_81065) * R5_81066) * 0.2))), Value(1.6), Value(1.6)}; invoke(t180334, NM(46), SITE(119790), t180335, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// span4 97671
Value w13462(const Call& c) { Globals& G = *now_; (void)c;     Value d_81840 = c[0]; Value a2_81841 = c[1]; Value b_81842 = c[2]; Value c2_81843 = c[3]; Value e_81844 = c[4]; 
return Value(({ Value t182359 = ({ const Value t182357[] = {d_81840, a2_81841, b_81842}; call(G.ease_259, undefined, t182357, uint32_t(3)); }); (num(t182359) * (1.0 - num(({ const Value t182358[] = {d_81840, c2_81843, e_81844}; call(G.ease_259, undefined, t182358, uint32_t(3)); })))); }));
}
// placeOf 98107
Value w13542(const Call& c) { (void)c;     Value w_82251 = c[0]; Value s2_82252 = c[1]; 
Value m3_82253 = ({ const Value t183074 = w_82251; Value t183073 = get(t183074, NM(3146), SITE(121277)); if (!truthy(t183073)) { t183073 = construct(global(NM(423), SITE(121279)), nullptr, uint32_t(0)); set(t183074, NM(3146), t183073, SITE(121278)); } t183073; }); Value c2_82254 = ({ const Value t183075 = w_82251; ({ const Value t183076[] = {s2_82252}; invoke(t183075, NM(118), SITE(121280), t183076, uint32_t(1)); }); }); Value RG_82255 = get(get(w_82251, NM(79), SITE(121281)), NM(419), SITE(121282));
Value q2_82256 = ({ const Value t183077 = m3_82253; ({ const Value t183078[] = {get(c2_82254, NM(382), SITE(121283))}; invoke(t183077, NM(197), SITE(121284), t183078, uint32_t(1)); }); });
if (({ Value t183079 = q2_82256; equal(t183079, ({ 0.0; undefined; })); })) {
{
Value a2_82257 = ({ const Value t183080 = w_82251; ({ const Value t183081[] = {Value(((num(get(c2_82254, NM(382), SITE(121285))) * 230000.0) + 100.0))}; invoke(t183080, NM(118), SITE(121286), t183081, uint32_t(1)); }); }); Value best2_82258 = null;
Value l_82259 = Value(array());
{ Value x_82262 = Value(((num(get(c2_82254, NM(382), SITE(121287))) * 230000.0) + 100.0)); double n3_82263 = 0.0;
for (; (n3_82263 < 40.0); (n3_82263 = (n3_82263 + 1.0))) {
{
(void)(a2_82257 = ({ const Value t183083 = w_82251; ({ const Value t183084[] = {x_82262}; invoke(t183083, NM(118), SITE(121288), t183084, uint32_t(1)); }); }));
if (({ Value t183085 = get(a2_82257, NM(382), SITE(121289)); !equal(t183085, get(c2_82254, NM(382), SITE(121290))); })) {
break;
}
(void)({ const Value t183086 = l_82259; ({ const Value t183087[] = {listed({get(a2_82257, NM(120), SITE(121291)), get(a2_82257, NM(129), SITE(121292)), get(a2_82257, NM(192), SITE(121293))})}; invoke(t183086, NM(2), SITE(121294), t183087, uint32_t(1)); }); });
(void)(x_82262 = add(({ Value t183088 = get(a2_82257, NM(129), SITE(121295)); add(t183088, get(a2_82257, NM(192), SITE(121296))); }), Value(50.0)));
}
} }
for (Walk t183089(listed({TX(2097), TX(1166), TX(8733), TX(187)})); t183089.next();) { Value k_82264 = t183089.now();
if (!truthy(best2_82258)) {
(void)(best2_82258 = ({ const Value t183092 = ({ const Value t183090 = l_82259; ({ const Value t183091[] = {Value(function(w13543, "", 1, {k_82264, RG_82255}, 2))}; invoke(t183090, NM(381), SITE(121297), t183091, uint32_t(1)); }); }); truthy(t183092) ? t183092 : null; }));
}
}
Value mid5_82260 = ({ const Value t183094 = best2_82258; !truthy(t183094) ? t183094 : ({ Value t183093 = element(best2_82258, 1.0); add(t183093, Value((num(element(best2_82258, 2.0)) * 0.5))); }); }); Value rest5_82261 = ({ const Value t183100 = best2_82258; !truthy(t183100) ? t183100 : element(({ const Value t183098 = ({ const Value t183095 = w_82251; ({ const Value t183096[] = {element(best2_82258, 1.0), ({ Value t183097 = element(best2_82258, 1.0); add(t183097, element(best2_82258, 2.0)); }), TX(42)}; invoke(t183095, NM(75), SITE(121298), t183096, uint32_t(3)); }); }); ({ const Value t183099[] = {Value(function(w13544, "", 2, {mid5_82260}, 2))}; invoke(t183098, NM(68), SITE(121299), t183099, uint32_t(1)); }); }), 0.0); });
(void)(q2_82256 = (truthy(best2_82258) ? (truthy(rest5_82261) ? add(get(rest5_82261, NM(78), SITE(121300)), Value(300.0)) : mid5_82260) : null));
(void)({ const Value t183101 = m3_82253; ({ const Value t183102[] = {get(c2_82254, NM(382), SITE(121301)), q2_82256}; invoke(t183101, NM(200), SITE(121302), t183102, uint32_t(2)); }); });
if (less(get(m3_82253, NM(198), SITE(121303)), Value(12.0), 1)) {
(void)({ const Value t183103 = m3_82253; ({ const Value t183104[] = {get(({ const Value t183106 = ({ const Value t183105 = m3_82253; invoke(t183105, NM(469), SITE(121304), nullptr, uint32_t(0)); }); invoke(t183106, NM(526), SITE(121305), nullptr, uint32_t(0)); }), NM(527), SITE(121306))}; invoke(t183103, NM(528), SITE(121307), t183104, uint32_t(1)); }); });
}
}
}
return q2_82256;
}
// lantern 99774
Value w13604(const Call& c) { Globals& G = *now_; (void)c;     Value K_82546 = c[0]; Value P15_82547 = c[1]; Value x_82548 = c[2]; Value t183485 = c[3]; if (t183485.undef()) t183485 = Value(1.9); Value h4_82549 = t183485; Value t183486 = c[4]; if (t183486.undef()) t183486 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_82550 = t183486; 
Value f3_82551 = ({ const Value t183488 = ({ const Value t183487[] = {K_82546}; call(G.near6_2510, undefined, t183487, uint32_t(1)); }); ({ const Value t183489[] = {q2_82550}; call(t183488, undefined, t183489, uint32_t(1)); }); }); double k_82552 = (num(h4_82549) / 1.9); Value n3_82553 = ({ const Value t183490[] = {K_82546}; call(G.eve3_3242, undefined, t183490, uint32_t(1)); });
(void)({ const Value t183491 = P15_82547; ({ const Value t183492[] = {Value((num(x_82548) - (0.34 * k_82552))), Value(0.0), Value((0.68 * k_82552)), Value((0.2 * k_82552)), f3_82551}; invoke(t183491, NM(113), SITE(121493), t183492, uint32_t(5)); }); });
(void)({ const Value t183493 = P15_82547; ({ const Value t183494[] = {Value((num(x_82548) - (0.11 * k_82552))), Value((0.2 * k_82552)), Value((0.22 * k_82552)), Value((0.8 * k_82552)), f3_82551}; invoke(t183493, NM(113), SITE(121494), t183494, uint32_t(5)); }); });
(void)({ const Value t183495 = P15_82547; ({ const Value t183496[] = {Value((num(x_82548) - (0.28 * k_82552))), Value((1.0 * k_82552)), Value((0.56 * k_82552)), Value((0.14 * k_82552)), f3_82551}; invoke(t183495, NM(113), SITE(121495), t183496, uint32_t(5)); }); });
(void)({ const Value t183497 = P15_82547; ({ const Value t183498[] = {Value((num(x_82548) - (0.2 * k_82552))), Value((1.14 * k_82552)), Value((0.4 * k_82552)), Value((0.34 * k_82552)), ({ const Value t183499 = K_82546; ({ const Value t183500[] = {({ const Value t183501 = K_82546; ({ const Value t183502[] = {({ const Value t183503 = get(K_82546, NM(192), SITE(121496)); ({ const Value t183504[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t183503, NM(297), SITE(121497), t183504, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_82553}; invoke(t183501, NM(264), SITE(121498), t183502, uint32_t(3)); }); })}; invoke(t183499, NM(263), SITE(121499), t183500, uint32_t(1)); }); })}; invoke(t183497, NM(113), SITE(121500), t183498, uint32_t(5)); }); });
(void)({ const Value t183505 = P15_82547; ({ const Value t183506[] = {listed({listed({Value((num(x_82548) - (0.46 * k_82552))), Value((1.5 * k_82552))}), listed({Value((num(x_82548) - (0.34 * k_82552))), Value((1.5 * k_82552))}), listed({Value((num(x_82548) - (0.08 * k_82552))), Value((1.74 * k_82552))}), listed({x_82548, Value((1.94 * k_82552))}), listed({add(x_82548, Value((0.08 * k_82552))), Value((1.74 * k_82552))}), listed({add(x_82548, Value((0.34 * k_82552))), Value((1.5 * k_82552))}), listed({add(x_82548, Value((0.46 * k_82552))), Value((1.5 * k_82552))}), listed({add(x_82548, Value((0.42 * k_82552))), Value((1.44 * k_82552))}), listed({Value((num(x_82548) - (0.42 * k_82552))), Value((1.44 * k_82552))})}), f3_82551}; invoke(t183505, NM(275), SITE(121501), t183506, uint32_t(2)); }); });
if (less(n3_82553, Value(0.04), 1)) {
(void)({ const Value t183507[] = {K_82546, ({ const Value t183508 = P15_82547; ({ const Value t183509[] = {x_82548}; invoke(t183508, NM(114), SITE(121502), t183509, uint32_t(1)); }); }), ({ const Value t183510 = P15_82547; ({ const Value t183511[] = {Value((1.3 * k_82552))}; invoke(t183510, NM(271), SITE(121503), t183511, uint32_t(1)); }); }), Value((1.6 * num(get(P15_82547, NM(265), SITE(121504))))), G.WARM24_3223, Value((0.4 * num(n3_82553)))}; call(G.glow3_2514, undefined, t183507, uint32_t(6)); });
}
return undefined;
}
// H6 100850
Value f13637(Value X_82790, Value K_82776, Value z_82781) { 
return ({ const Value t184071 = K_82776; ({ const Value t184072[] = {add(({ const Value t184073 = get(K_82776, NM(79), SITE(121808)); ({ const Value t184074[] = {X_82790, z_82781}; invoke(t184073, NM(54), SITE(121809), t184074, uint32_t(2)); }); }), Value(1.3)), z_82781}; invoke(t184071, NM(324), SITE(121810), t184072, uint32_t(2)); }); });
}
// function 100998
Value w13651(const Call& c) { (void)c;     Value __82888 = c[0]; Value e_82889 = c[1]; 
return listed({Value(((-46.0) + (num(e_82889) * 11.4))), Value(5.0), TX(2333)});
}
// zengarden 101457
Value w13693(const Call& c) { Globals& G = *now_; (void)c;     Value K_83224 = c[0]; Value i_83225 = c[1]; Value T5_83226 = c[2]; 
Value P15_83227 = ({ const Value t185413[] = {K_83224, T5_83226}; call(G.at7_3349, undefined, t185413, uint32_t(2)); }); Value f3_83228 = ({ const Value t185414[] = {K_83224}; call(G.near6_2510, undefined, t185414, uint32_t(1)); }); Value s2_83229 = get(i_83225, NM(137), SITE(122495));
(void)({ const Value t185415 = P15_83227; ({ const Value t185416[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t185417[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_83228, undefined, t185417, uint32_t(1)); })}; invoke(t185415, NM(113), SITE(122496), t185416, uint32_t(5)); }); });
(void)({ const Value t185418 = P15_83227; ({ const Value t185419[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t185420[] = {element(G.TILE5_3337, 0.0)}; call(f3_83228, undefined, t185420, uint32_t(1)); })}; invoke(t185418, NM(275), SITE(122497), t185419, uint32_t(2)); }); });
(void)({ const Value t185421[] = {K_83224, P15_83227, listed({listed({Value((-13.0)), Value(7.0), TX(2365)}), listed({Value((-4.0)), Value(8.0), TX(2326)}), listed({Value(9.0), Value(7.0), TX(1701)}), listed({Value(14.0), Value(9.0), TX(2326)})}), s2_83229}; call(G.trees_3354, undefined, t185421, uint32_t(4)); });
(void)({ const Value t185422 = P15_83227; ({ const Value t185423[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t185424[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_83228, undefined, t185424, uint32_t(1)); })}; invoke(t185422, NM(113), SITE(122498), t185423, uint32_t(5)); }); });
(void)({ const Value t185425 = P15_83227; ({ const Value t185426[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t185427[] = {element(G.TILE5_3337, 0.0)}; call(f3_83228, undefined, t185427, uint32_t(1)); })}; invoke(t185425, NM(275), SITE(122499), t185426, uint32_t(2)); }); });
(void)({ const Value t185428 = P15_83227; ({ const Value t185429[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t185430[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_83228, undefined, t185430, uint32_t(1)); })}; invoke(t185428, NM(275), SITE(122500), t185429, uint32_t(2)); }); });
Value l_83230 = Value(array());
{ double e_83231 = 1.0;
for (; (e_83231 < 8.0); (e_83231 = (e_83231 + 1.0))) {
(void)({ const Value t185432 = l_83230; ({ const Value t185433[] = {listed({listed({Value(((-15.0) - (e_83231 * 0.31))), Value((0.3 - (e_83231 * 0.19)))}), listed({Value((15.0 + (e_83231 * 0.31))), Value((0.3 - (e_83231 * 0.19)))})})}; invoke(t185432, NM(2), SITE(122501), t185433, uint32_t(1)); }); });
} }
(void)({ const Value t185434 = P15_83227; ({ const Value t185435[] = {l_83230, ({ const Value t185436[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_83228, undefined, t185436, uint32_t(1)); }), Value(0.8)}; invoke(t185434, NM(276), SITE(122502), t185435, uint32_t(3)); }); });
for (Walk t185437(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t185437.next();) { const Value t185438 = listOf(t185437.now()); Value a2_83232 = element(t185438, 0.0); Value b_83233 = element(t185438, 1.0); Value r_83234 = element(t185438, 2.0);
{
(void)({ const Value t185439 = P15_83227; ({ const Value t185440[] = {({ const Value t185441[] = {s2_83229, a2_83232, Value((num(b_83233) - 0.2)), Value((num(r_83234) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_2527, undefined, t185441, uint32_t(7)); }), ({ const Value t185442[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_83228, undefined, t185442, uint32_t(1)); }), Value(false)}; invoke(t185439, NM(275), SITE(122503), t185440, uint32_t(3)); }); });
(void)({ const Value t185443 = P15_83227; ({ const Value t185444[] = {({ const Value t185445[] = {add(s2_83229, a2_83232), a2_83232, add(b_83233, Value((num(r_83234) * 0.4))), r_83234, Value((num(r_83234) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_2527, undefined, t185445, uint32_t(7)); }), ({ const Value t185446[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_83228, undefined, t185446, uint32_t(1)); })}; invoke(t185443, NM(275), SITE(122504), t185444, uint32_t(2)); }); });
}
}
return undefined;
}
// surf 101657
Value w13710(const Call& c) { Globals& G = *now_; (void)c;     Value K_83370 = c[0]; Value P15_83371 = c[1]; Value a2_83372 = c[2]; Value b_83373 = c[3]; 
Value col_83374 = ({ const Value t185808 = K_83370; ({ const Value t185809[] = {({ const Value t185810 = K_83370; ({ const Value t185811[] = {get(get(K_83370, NM(192), SITE(122677)), NM(303), SITE(122678)), G.WHITE24_3222, Value(0.6)}; invoke(t185810, NM(264), SITE(122679), t185811, uint32_t(3)); }); }), Value(0.6)}; invoke(t185808, NM(263), SITE(122680), t185809, uint32_t(2)); }); }); double n3_83375 = 7.0;
{ double e_83376 = 0.0;
for (; (e_83376 < n3_83375); (e_83376 = (e_83376 + 1.0))) {
{
double u_83377 = (0.5 + (0.5 * std::sin(({ double t185813 = (num(get(K_83370, NM(154), SITE(122681))) * 0.7); (t185813 + (e_83376 * 1.7)); })))); Value x02_83378 = ({ const Value t185814[] = {a2_83372, b_83373, Value((({ double t185816 = e_83376; (t185816 + (0.3 * num(({ const Value t185815[] = {Value(e_83376), Value(3.0)}; call(G.hash_260, undefined, t185815, uint32_t(2)); })))); }) / n3_83375))}; call(G.mix3_257, undefined, t185814, uint32_t(3)); }); Value x12_83379 = add(x02_83378, Value(({ double t185818 = ((num(b_83373) - num(a2_83372)) / n3_83375); (t185818 * (0.5 + (0.4 * num(({ const Value t185817[] = {Value(e_83376), Value(5.0)}; call(G.hash_260, undefined, t185817, uint32_t(2)); }))))); })));
(void)({ const Value t185819 = P15_83371; ({ const Value t185820[] = {listed({listed({x02_83378, Value((-0.5))}), listed({({ const Value t185821[] = {x02_83378, x12_83379, Value(0.5)}; call(G.mix3_257, undefined, t185821, uint32_t(3)); }), Value((0.05 + ((0.7 * u_83377) * num(({ const Value t185822[] = {Value(e_83376), Value(7.0)}; call(G.hash_260, undefined, t185822, uint32_t(2)); }))))), x12_83379, Value((-0.5))}), listed({({ const Value t185823[] = {x02_83378, x12_83379, Value(0.5)}; call(G.mix3_257, undefined, t185823, uint32_t(3)); }), Value((-0.3)), x02_83378, Value((-0.5))})}), col_83374, Value(false)}; invoke(t185819, NM(513), SITE(122682), t185820, uint32_t(3)); }); });
}
} }
return undefined;
}
// jogger 102550
Value w13804(const Call& c) { Globals& G = *now_; (void)c;     Value K_83951 = c[0]; Value q2_83952 = c[1]; Value T5_83953 = c[2]; 
(void)({ const Value t187461[] = {K_83951, get(q2_83952, NM(78), SITE(123635)), get(q2_83952, NM(139), SITE(123636)), get(q2_83952, NM(141), SITE(123637)), Value(80.0), Value(2.9), Value(object()), Value(function(w13805, "", 3, {K_83951, q2_83952}, 2))}; call(G.goes_3353, undefined, t187461, uint32_t(8)); });
return undefined;
}
// P29 102961
Value w13852(const Call& c) { (void)c;     Value t_84263 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(397)))), TX(0)) ? t_84263 : ({ const Value t188310[] = {t_84263}; construct(global(NM(397), SITE(124104)), t188310, uint32_t(1)); }));
}
// beside 104254
Value w13939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84588 = c[0]; Value z_84589 = c[1]; Value s2_84590 = c[2]; 
double l_84591 = 0.0;
{ double e_84592 = 0.0;
for (; (e_84592 < 7.0); (e_84592 = (e_84592 + 1.0))) {
{
Value p_84593 = ({ const Value t188921 = self; ({ const Value t188922[] = {s2_84590, G.P11_3474}; invoke(t188921, NM(54), SITE(124425), t188922, uint32_t(2)); }); }); double c2_84594 = std::cos(num(get(p_84593, NM(126), SITE(124426)))); double n3_84595 = std::sin(num(get(p_84593, NM(126), SITE(124427)))); double dx_84596 = (num(x_84588) - num(get(p_84593, NM(7), SITE(124428)))); double dz_84597 = (num(z_84589) - num(get(p_84593, NM(139), SITE(124429)))); double d_84598 = ((dx_84596 * n3_84595) - (dz_84597 * c2_84594));
(void)(l_84591 = ((dx_84596 * c2_84594) + (dz_84597 * n3_84595)));
if ((std::fabs(d_84598) < 0.01)) {
break;
}
(void)(s2_84590 = ({ Value t188925 = s2_84590; add(t188925, ({ const Value t188923[] = {Value((d_84598 / Jmax(0.12, (1.0 - ({ Value t188924 = get(p_84593, NM(164), SITE(124430)); (num(t188924) * l_84591); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_256, undefined, t188923, uint32_t(3)); })); }));
}
} }
return listed({s2_84590, Value(l_84591)});
}
// function 106273
Value w14102(const Call& c) { (void)c;   const Value mid5_85394 = c.fn->held_()[0]; const Value i_85393 = c.fn->held_()[1]; const Value front6_85395 = c.fn->held_()[2];  Value q2_85397 = c[0]; 
return made(SHAPE(2003), {Value(({ double t190130 = (num(mid5_85394) - num(get(i_85393, NM(78), SITE(125231)))); (t190130 - num(get(q2_85397, NM(78), SITE(125232)))); })), Value((num(get(q2_85397, NM(143), SITE(125233))) - num(front6_85395))), get(q2_85397, NM(8), SITE(125234)), get(q2_85397, NM(4), SITE(125235)), get(q2_85397, NM(203), SITE(125236)), get(q2_85397, NM(160), SITE(125237)), get(q2_85397, NM(139), SITE(125238)), get(q2_85397, NM(283), SITE(125239))});
}
// speakers 108089
Value w14216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86050 = c[0]; Value d_86051 = c[1]; Value t191118 = c[2]; if (t191118.undef()) t191118 = Value(3.0); Value n3_86052 = t191118; 
(void)({ const Value t191119 = self; ({ const Value t191120[] = {X_86050, d_86051}; invoke(t191119, NM(54), SITE(125853), t191120, uint32_t(2)); }); });
{ double i_86053 = 0.0;
for (; less(Value(i_86053), n3_86052, 0); (i_86053 = (i_86053 + 1.0))) {
{
double y_86054 = (i_86053 * 1.02);
(void)({ const Value t191122 = self; ({ const Value t191123[] = {X_86050, add(X_86050, Value(1.2)), d_86051, add(d_86051, Value(0.9)), Value(y_86054), Value((y_86054 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t191122, NM(113), SITE(125854), t191123, uint32_t(7)); }); });
(void)({ const Value t191124 = self; ({ const Value t191125[] = {add(X_86050, Value(0.6)), Value((y_86054 + 0.4)), Value(0.34), Value((num(d_86051) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t191124, NM(262), SITE(125855), t191125, uint32_t(5)); }); });
(void)({ const Value t191126 = self; ({ const Value t191127[] = {add(X_86050, Value(0.6)), Value((y_86054 + 0.82)), Value(0.11), Value((num(d_86051) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t191126, NM(262), SITE(125856), t191127, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 108630
Value w14272(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86453 = c.fn->held_()[0];  Value X_86496 = c[0]; Value i_86497 = c[1]; Value h4_86498 = c[2]; 
double rows4_86499 = (less(({ const Value t191966[] = {Value(9.0)}; call(h4_86498, undefined, t191966, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t191965[] = {Value(9.0)}; call(h4_86498, undefined, t191965, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_86500 = 0.0;
for (; (y_86500 < rows4_86499); (y_86500 = (y_86500 + 1.0))) {
{
double e_86501 = (truthy(double(i32(y_86500) & i32(1.0))) ? 0.5 : 0.0); Value c2_86502 = ({ const Value t191968[] = {get(G.C2_3670, NM(3183), SITE(126222)), Value((0.82 + (0.3 * num(({ const Value t191969[] = {Value(y_86500)}; call(h4_86498, undefined, t191969, uint32_t(1)); })))))}; call(G.dim8_3669, undefined, t191968, uint32_t(2)); }); double k_86503 = (0.12 * (num(({ const Value t191970[] = {Value(y_86500), Value(1.0)}; call(h4_86498, undefined, t191970, uint32_t(2)); })) - 0.5));
(void)({ Value t191971 = add(X_86496, Value(e_86501)); Value t191972 = add(add(X_86496, Value(e_86501)), Value(1.05)); double t191973 = (y_86500 * 0.45); double t191974 = ((y_86500 * 0.45) + 0.43); f14268(t191971, t191972, (0.06 + k_86503), (0.54 + k_86503), t191973, t191974, c2_86502, Value((y_86500 == (rows4_86499 - 1.0))), K_86453); });
for (Walk t191975(listed({Value(0.12), Value(0.3)})); t191975.next();) { Value q2_86504 = t191975.now();
(void)({ const Value t191976 = K_86453; ({ const Value t191977[] = {add(X_86496, Value(e_86501)), add(add(X_86496, Value(e_86501)), Value(1.05)), add(Value((y_86500 * 0.45)), q2_86504), add(add(Value((y_86500 * 0.45)), q2_86504), Value(0.025)), Value((0.045 + k_86503)), ({ const Value t191978[] = {c2_86502, Value(0.66)}; call(G.dim8_3669, undefined, t191978, uint32_t(2)); })}; invoke(t191976, NM(367), SITE(126223), t191977, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// add10 111179
Value w14457(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_87339 = c.fn->held_()[0]; const Value S03_87335 = c.fn->held_()[1]; const Value S110_87336 = c.fn->held_()[2]; const Value out10_87330 = c.fn->held_()[3];  Value q2_87409 = c[0]; Value a2_87410 = c[1]; Value b_87411 = c[2]; 
Value A3_87412 = ({ const Value t194271 = self; ({ const Value t194272[] = {q2_87409}; invoke(t194271, NM(1203), SITE(127638), t194272, uint32_t(1)); }); });
if (!truthy(({ const Value t194273 = sheets2_87339; ({ const Value t194274[] = {A3_87412}; invoke(t194273, NM(58), SITE(127639), t194274, uint32_t(1)); }); }))) {
{
(void)({ const Value t194275 = sheets2_87339; ({ const Value t194276[] = {A3_87412}; invoke(t194275, NM(241), SITE(127640), t194276, uint32_t(1)); }); });
({ const Value t194277 = A3_87412; const Value t194279 = get(t194277, NM(3214), SITE(127641)); const double t194280 = (num(t194279) + 1.0); set(t194277, NM(3214), Value(t194280), SITE(127642)); t194280; });
}
}
{ double k_87413 = std::floor((Jmax(num(a2_87410), num(S03_87335)) / G.CHUNK_3764));
for (; (({ double t194282 = k_87413; (t194282 * G.CHUNK_3764); }) < Jmin(num(b_87411), num(S110_87336))); (k_87413 = (k_87413 + 1.0))) {
(void)({ const Value t194283 = get(out10_87330, NM(467), SITE(127643)); ({ const Value t194284[] = {made(SHAPE(2040), {TX(2754), Value(true), A3_87412, Value(k_87413), Value((({ double t194285 = k_87413; (t194285 * G.CHUNK_3764); }) + 50.0)), ({ const Value t194286 = get(out10_87330, NM(75), SITE(127644)); ({ const Value t194287[] = {Value(function(w14458, "", 1, {}, 2))}; invoke(t194286, NM(53), SITE(127645), t194287, uint32_t(1)); }); })})}; invoke(t194283, NM(2), SITE(127646), t194284, uint32_t(1)); }); });
} }
return undefined;
}
// km 111872
Value w14646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88370 = c[0]; Value out10_88371 = c[1]; Value i_88372 = c[2]; 
(void)({ const bool t195590 = true; set(i_88372, NM(1004), Value(t195590), SITE(128373)); t195590; });
Value c2_88373 = get(self, NM(160), SITE(128374)); double w_88374 = 96.0; double h4_88375 = 48.0;
(void)({ const double t195591 = w_88374; set(get(c2_88373, NM(1535), SITE(128375)), NM(29), Value(t195591), SITE(128376)); t195591; });
(void)({ const double t195592 = h4_88375; set(get(c2_88373, NM(1535), SITE(128377)), NM(42), Value(t195592), SITE(128378)); t195592; });
(void)({ const Value t195593 = TX(8954); set(c2_88373, NM(27), t195593, SITE(128379)); t195593; });
(void)({ const Value t195594 = c2_88373; ({ const Value t195595[] = {Value(0.0), Value(0.0), Value(w_88374), Value(h4_88375)}; invoke(t195594, NM(46), SITE(128380), t195595, uint32_t(4)); }); });
(void)({ const Value t195596 = TX(8955); set(c2_88373, NM(179), t195596, SITE(128381)); t195596; });
(void)({ const double t195597 = 3.0; set(c2_88373, NM(183), Value(t195597), SITE(128382)); t195597; });
(void)({ const Value t195598 = c2_88373; ({ const Value t195599[] = {Value(2.0), Value(2.0), Value((w_88374 - 4.0)), Value((h4_88375 - 4.0))}; invoke(t195598, NM(389), SITE(128383), t195599, uint32_t(4)); }); });
(void)({ const Value t195600 = TX(8956); set(c2_88373, NM(27), t195600, SITE(128384)); t195600; });
(void)({ const Value t195601 = TX(8957); set(c2_88373, NM(26), t195601, SITE(128385)); t195601; });
(void)({ const Value t195602 = TX(11); set(c2_88373, NM(31), t195602, SITE(128386)); t195602; });
(void)({ const Value t195603 = TX(2501); set(c2_88373, NM(1803), t195603, SITE(128387)); t195603; });
(void)({ const Value t195604 = c2_88373; ({ const Value t195605[] = {get(i_88372, NM(39), SITE(128388)), Value((w_88374 / 2.0)), Value(((h4_88375 / 2.0) + 2.0))}; invoke(t195604, NM(33), SITE(128389), t195605, uint32_t(3)); }); });
Value t_88376 = ({ const Value t195606 = get(self, NM(339), SITE(128390)); ({ const Value t195607[] = {Value(w_88374), Value(h4_88375)}; invoke(t195606, NM(1358), SITE(128391), t195607, uint32_t(2)); }); });
(void)({ const Value t195608 = get(self, NM(339), SITE(128392)); ({ const Value t195609[] = {t_88376, get(c2_88373, NM(1535), SITE(128393))}; invoke(t195608, NM(182), SITE(128394), t195609, uint32_t(2)); }); });
(void)({ const Value t195610 = made(SHAPE(2048), {t_88376, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w14647, "free", 0, {t_88376, self}, 2))}); set(i_88372, NM(1730), t195610, SITE(128395)); t195610; });
Value p_88377 = ({ const Value t195611 = sc_88370; ({ const Value t195612[] = {Value((num(get(i_88372, NM(114), SITE(128396))) - 1.4)), out10_88371}; invoke(t195611, NM(194), SITE(128397), t195612, uint32_t(2)); }); });
(void)({ const Value t195613 = sc_88370; ({ const Value t195614[] = {i_88372, out10_88371, p_88377, Value((-7.15)), get(p_88377, NM(221), SITE(128398))}; invoke(t195613, NM(793), SITE(128399), t195614, uint32_t(5)); }); });
return undefined;
}
// measure 111994
Value w14660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_88421 = c[0]; 
Value W9_88422 = get(d_88421, NM(4), SITE(128571)); double H6_88423 = ({ Value t195737 = get(d_88421, NM(609), SITE(128572)); (num(t195737) - num(get(d_88421, NM(608), SITE(128573)))); }); double q2_88424 = Jmin(4.0, (110.0 / Jmax(num(W9_88422), H6_88423))); Value c2_88425 = get(get(self, NM(1338), SITE(128574)), NM(160), SITE(128575)); double w_88426 = Jmax(2.0, std::ceil((num(W9_88422) * q2_88424))); double h4_88427 = Jmax(2.0, std::ceil((H6_88423 * q2_88424)));
(void)({ const double t195738 = w_88426; set(get(c2_88425, NM(1535), SITE(128576)), NM(29), Value(t195738), SITE(128577)); t195738; });
(void)({ const double t195739 = h4_88427; set(get(c2_88425, NM(1535), SITE(128578)), NM(42), Value(t195739), SITE(128579)); t195739; });
(void)({ const Value t195740 = c2_88425; ({ const Value t195741[] = {Value(q2_88424), Value(0.0), Value(0.0), Value((-q2_88424)), Value((w_88426 / 2.0)), Value((h4_88427 + (num(get(d_88421, NM(608), SITE(128580))) * q2_88424)))}; invoke(t195740, NM(568), SITE(128581), t195741, uint32_t(6)); }); });
{ try {
(void)({ const Value t195743 = d_88421; ({ const Value t195744[] = {({ const Value t195745[] = {c2_88425, Value(0.0), Value((1.0 / q2_88424))}; construct(G.Brush_2972, t195745, uint32_t(3)); })}; invoke(t195743, NM(297), SITE(128582), t195744, uint32_t(1)); }); });
}
 catch (Thrown& t195742) { (void)t195742; Value e_88438 = t195742.v;
(void)({ const Value t195746 = global(NM(2352), SITE(128583)); ({ const Value t195747[] = {TX(8959), get(d_88421, NM(214), SITE(128584)), get(e_88438, NM(2667), SITE(128585))}; invoke(t195746, NM(32), SITE(128586), t195747, uint32_t(3)); }); });
return undefined;
} }
Value p_88428 = ({ const Value t195748[] = {get(get(({ const Value t195749 = c2_88425; ({ const Value t195750[] = {Value(0.0), Value(0.0), Value(w_88426), Value(h4_88427)}; invoke(t195749, NM(592), SITE(128587), t195750, uint32_t(4)); }); }), NM(587), SITE(128588)), NM(1695), SITE(128589))}; construct(global(NM(1696), SITE(128590)), t195748, uint32_t(1)); });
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
if (({ double t195753 = x_88443; (t195753 < x02_88429); })) {
(void)(x02_88429 = x_88443);
}
if (({ double t195754 = x_88443; (t195754 > x12_88430); })) {
(void)(x12_88430 = x_88443);
}
if (({ double t195755 = y_88439; (t195755 < y02_88431); })) {
(void)(y02_88431 = y_88439);
}
if (({ double t195756 = y_88439; (t195756 > y12_88432); })) {
(void)(y12_88432 = y_88439);
}
}
}
if ((v_88445 > 150.0)) {
{
if (({ double t195757 = x_88443; (t195757 < a2_88440); })) {
(void)(a2_88440 = x_88443);
}
if (({ double t195758 = x_88443; (t195758 > b_88441); })) {
(void)(b_88441 = x_88443);
}
(n3_88442 = (n3_88442 + 1.0));
}
}
}
} }
(void)({ const Value t195759 = rows4_88433; ({ const Value t195760[] = {listed({Value(a2_88440), Value(b_88441), Value(n3_88442)})}; invoke(t195759, NM(2), SITE(128591), t195760, uint32_t(1)); }); });
}
} }
if ((x12_88430 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t195761 = G.GLOWS_3779; ({ const Value t195762[] = {get(d_88421, NM(214), SITE(128592))}; invoke(t195761, NM(231), SITE(128593), t195762, uint32_t(1)); }); }))) {
{
double m3_88448 = (5.0 * q2_88424);
(void)(x02_88429 = Jmax(1.0, (x02_88429 - m3_88448)));
(void)(x12_88430 = Jmin((w_88426 - 2.0), (x12_88430 + m3_88448)));
(void)(y02_88431 = Jmax(1.0, (y02_88431 - m3_88448)));
}
}
(void)({ const Value t195767 = listed({Value(({ double t195763 = ((-num(W9_88422)) / 2.0); Jmax(t195763, f14661(Value((x02_88429 - 1.0)), w_88426, q2_88424)); })), Value(({ Value t195764 = get(d_88421, NM(608), SITE(128594)); Jmax(num(t195764), num(f14662((y12_88432 + 2.0), h4_88427, q2_88424, d_88421))); })), Value(({ double t195765 = (num(W9_88422) / 2.0); Jmin(t195765, f14661(Value((x12_88430 + 2.0)), w_88426, q2_88424)); })), Value(({ Value t195766 = get(d_88421, NM(609), SITE(128595)); Jmin(num(t195766), num(f14662((y02_88431 - 1.0), h4_88427, q2_88424, d_88421))); }))}); set(d_88421, NM(113), t195767, SITE(128596)); t195767; });
if (!truthy(({ const Value t195768 = G.BOX4_3778; ({ const Value t195769[] = {get(d_88421, NM(57), SITE(128597))}; invoke(t195768, NM(58), SITE(128598), t195769, uint32_t(1)); }); }))) {
return undefined;
}
Value l_88436 = Value(array());
Value cur_88437 = null;
{ double y_88449 = (h4_88427 - 1.0);
for (; (y_88449 >= 0.0); (y_88449 = (y_88449 - 1.0))) {
{
const Value t195771 = listOf(element(rows4_88433, y_88449)); Value a2_88450 = element(t195771, 0.0); Value b_88451 = element(t195771, 1.0); Value n3_88452 = element(t195771, 2.0);
if ((((((num(b_88451) - num(a2_88450)) < ((2.0 / q2_88424) * q2_88424)) && less(b_88451, a2_88450, 0)) || ((((num(b_88451) - num(a2_88450)) + 1.0) / q2_88424) < 3.0)) || less(n3_88452, Value(((num(b_88451) - num(a2_88450)) * 0.55)), 0))) {
{
(void)(cur_88437 = null);
continue;
}
}
double L3_88453 = f14661(a2_88450, w_88426, q2_88424); double R5_88454 = f14661(add(b_88451, Value(1.0)), w_88426, q2_88424);
if (truthy(({ const Value t195773 = ({ const Value t195772 = cur_88437; !truthy(t195772) ? t195772 : Value((std::fabs((L3_88453 - num(element(cur_88437, 2.0)))) < (1.1 + (1.0 / q2_88424)))); }); !truthy(t195773) ? t195773 : Value((std::fabs((R5_88454 - num(element(cur_88437, 3.0)))) < (1.1 + (1.0 / q2_88424)))); }))) {
(void)({ Value t195775 = cur_88437; ({ const Value t195774 = f14662(y_88449, h4_88427, q2_88424, d_88421); put(t195775, Value(1.0), t195774); t195774; }); });
} else {
(void)({ const Value t195776 = l_88436; ({ const Value t195777[] = {(cur_88437 = listed({f14662((y_88449 + 1.0), h4_88427, q2_88424, d_88421), f14662(y_88449, h4_88427, q2_88424, d_88421), Value(L3_88453), Value(R5_88454)}))}; invoke(t195776, NM(2), SITE(128599), t195777, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t195782 = ({ const Value t195780 = ({ const Value t195778 = l_88436; ({ const Value t195779[] = {Value(function(w14663, "", 1, {}, 2))}; invoke(t195778, NM(53), SITE(128600), t195779, uint32_t(1)); }); }); ({ const Value t195781[] = {Value(0.0), Value(14.0)}; invoke(t195780, NM(232), SITE(128601), t195781, uint32_t(2)); }); }); set(d_88421, NM(1866), t195782, SITE(128602)); t195782; });
return undefined;
}
// meet 113651
Value w14761(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_7219;
}
// wall 115909
Value w14878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89212 = c[0]; 
if (truthy(({ const Value t197389 = get(self, NM(351), SITE(129836)); truthy(t197389) ? t197389 : get(get(self, NM(4), SITE(129837)), NM(123), SITE(129838)); }))) {
return Value(0.0);
}
Value l_89213 = get(self, NM(1901), SITE(129839));
if (((!truthy(l_89213) || less(X_89212, get(l_89213, NM(126), SITE(129840)), 0)) || less(X_89212, get(l_89213, NM(127), SITE(129841)), 1))) {
{
double a2_89214 = (num(X_89212) - 400.0); Value b_89215 = add(X_89212, Value(1600.0));
(void)(l_89213 = ({ const Value t197392 = made(SHAPE(2066), {Value(a2_89214), b_89215, ({ const Value t197390 = get(self, NM(79), SITE(129842)); ({ const Value t197391[] = {Value(a2_89214), b_89215}; invoke(t197390, NM(1394), SITE(129843), t197391, uint32_t(2)); }); })}); set(self, NM(1901), t197392, SITE(129844)); t197392; }));
}
}
for (Walk t197393(get(l_89213, NM(204), SITE(129845))); t197393.next();) { Value q2_89216 = t197393.now();
if ((less(X_89212, get(q2_89216, NM(126), SITE(129846)), 1) && less(X_89212, get(q2_89216, NM(127), SITE(129847)), 0))) {
return Value((({ double t197398 = ({ Value t197396 = get(q2_89216, NM(455), SITE(129848)); (num(t197396) * num(({ const Value t197394[] = {Value(({ double t197395 = (num(X_89212) - num(get(q2_89216, NM(126), SITE(129849)))); Jmin(t197395, (num(get(q2_89216, NM(127), SITE(129850))) - num(X_89212))); })), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t197394, uint32_t(3)); }))); }); (t197398 * (1.0 + (0.22 * num(({ const Value t197397[] = {get(get(self, NM(4), SITE(129851)), NM(137), SITE(129852)), Value(985.0), Value((num(X_89212) / 7.0))}; call(G.noise_261, undefined, t197397, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// eased 116111
Value w14903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(351), SITE(130072))) && !truthy(get(get(self, NM(4), SITE(130073)), NM(123), SITE(130074)))));
}
// inBri 116375
Value f14943(Value s2_89705, Value bri_89679) { 
return ({ const Value t198616 = bri_89679; ({ const Value t198617[] = {Value(function(w14944, "", 1, {s2_89705}, 2))}; invoke(t198616, NM(381), SITE(130847), t198617, uint32_t(1)); }); });
}
// function 116487
Value w14959(const Call& c) { Globals& G = *now_; (void)c;   const Value X2_89792 = c.fn->held_()[0];  Value q2_89794 = c[0]; 
return Value(({ double t198780 = std::fabs((num(X2_89792) - num(get(q2_89794, NM(78), SITE(131012))))); less(Value(t198780), add(get(G.STOP_813, NM(131), SITE(131013)), Value(40.0)), 0); }));
}
// S37 117025
Value f15071(double h0_90271, double h1_90272, Value col_90273, double off3_90274, double off1_90275, Value L3_90203, Value A3_90268, Value B13_90269, Value C6_90212, Value at15_90204, Value o_90245, Value side7_90224, Box* gb_90240, Value g_90238, Box* ga_90239, Value to2_90241) { if (missing(off3_90274)) off3_90274 = 0.0; if (missing(off1_90275)) off1_90275 = off3_90274; 
return ({ const Value t199523 = L3_90203; ({ const Value t199524[] = {f15068(A3_90268, off3_90274, Value(h0_90271), C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241), f15068(B13_90269, off3_90274, Value(h0_90271), C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241), f15068(B13_90269, off1_90275, Value(h1_90272), C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241), f15068(A3_90268, off1_90275, Value(h1_90272), C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241), col_90273, Value(3.0)}; invoke(t199523, NM(1663), SITE(131642), t199524, uint32_t(6)); }); });
}
// add10 117211
Value f15099(Value o_90540, Value out10_90522) { 
return ({ const Value t200020 = get(out10_90522, NM(467), SITE(132083)); ({ const Value t200021[] = {o_90540}; invoke(t200020, NM(2), SITE(132084), t200021, uint32_t(1)); }); });
}
// constructor 118410
Value w15230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_91371 = c[0]; Value t201955 = c[1]; if (t201955.undef()) t201955 = Value(object()); Value o_91372 = t201955; 
(void)({ const Value t201956 = c2_91371; set(self, NM(160), t201956, SITE(134299)); t201956; });
(void)({ const Value t201957 = o_91372; set(self, NM(143), t201957, SITE(134300)); t201957; });
(void)({ const bool t201958 = false; set(self, NM(240), Value(t201958), SITE(134301)); t201958; });
(void)({ const bool t201959 = false; set(self, NM(1203), Value(t201959), SITE(134302)); t201959; });
(void)({ const Value t201960 = null; set(self, NM(90), t201960, SITE(134303)); t201960; });
Value b_91373 = ({ const Value t201961 = get(o_91372, NM(6), SITE(134304)); truthy(t201961) ? t201961 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t201968 = ({ Obj* t201962 = object(7); copyInto(t201962, G.INKS_4007); t201962->put(NM(6), b_91373); t201962->put(NM(611), ({ const Value t201963 = get(o_91372, NM(611), SITE(134305)); truthy(t201963) ? t201963 : get(G.INKS_4007, NM(3334), SITE(134306)); })); t201962->put(NM(159), ({ const Value t201964[] = {b_91373, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc12_4006, undefined, t201964, uint32_t(3)); })); t201962->put(NM(224), ({ const Value t201965[] = {b_91373, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc12_4006, undefined, t201965, uint32_t(3)); })); t201962->put(NM(242), ({ const Value t201966[] = {b_91373, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc12_4006, undefined, t201966, uint32_t(3)); })); t201962->put(NM(269), ({ const Value t201967[] = {b_91373, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc12_4006, undefined, t201967, uint32_t(3)); })); Value{t201962}; }); set(self, NM(164), t201968, SITE(134307)); t201968; });
(void)({ const Value t201970 = ({ const Value t201969 = TX(91); set(c2_91371, NM(178), t201969, SITE(134308)); t201969; }); set(c2_91371, NM(177), t201970, SITE(134309)); t201970; });
return self;
}
// function 119730
Value w15270(const Call& c) { (void)c;   const double g_91513 = num(c.fn->held_()[0]);  Value t_91514 = c[0]; 
return Value((num(t_91514) / g_91513));
}
// function 119747
Value w15275(const Call& c) { (void)c;   const double cr_91534 = num(c.fn->held_()[0]); const Value x02_91537 = c.fn->held_()[1]; const double sr_91535 = num(c.fn->held_()[2]);  Value v_91543 = c[0]; Value i_91544 = c[1]; 
return Value(({ double t202250 = (num(v_91543) * cr_91534); (t202250 - (num(element(x02_91537, i_91544)) * sr_91535)); }));
}
// nose 120442
Value w15337(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91725 = c[0]; 
(void)({ Value t202835 = ({ const Value t202834[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_4024, undefined, t202834, uint32_t(4)); }); f4912(P15_91725, t202835, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t202836 = P15_91725; ({ const Value t202837[] = {TX(1937), ({ const Value t202838[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_4024, undefined, t202838, uint32_t(4)); })}; invoke(t202836, NM(287), SITE(134657), t202837, uint32_t(2)); }); });
Value d_91726 = ({ const Value t202839[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t202839, uint32_t(7)); });
(void)({ const Value t202840[] = {P15_91725, d_91726, Value(62.0), Value(77.0)}; call(G.hole2_4050, undefined, t202840, uint32_t(4)); });
(void)({ const Value t202841[] = {P15_91725, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2619), Value(0.55), Value(0.9)}; call(G.slats_4049, undefined, t202841, uint32_t(9)); });
(void)({ const Value t202842 = P15_91725; ({ const Value t202843[] = {d_91726, Value(1.4), TX(363), Value(0.8)}; invoke(t202842, NM(204), SITE(134658), t202843, uint32_t(4)); }); });
(void)({ const Value t202844[] = {P15_91725, ({ const Value t202845[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan2_4027, undefined, t202845, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_4050, undefined, t202844, uint32_t(4)); });
(void)({ const Value t202846 = P15_91725; ({ const Value t202847[] = {({ const Value t202848[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx2_4025, undefined, t202848, uint32_t(5)); }), TX(2581)}; invoke(t202846, NM(202), SITE(134659), t202847, uint32_t(2)); }); });
(void)({ const Value t202849 = P15_91725; ({ const Value t202850[] = {({ const Value t202851[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx2_4025, undefined, t202851, uint32_t(5)); }), TX(2581)}; invoke(t202849, NM(127), SITE(134660), t202850, uint32_t(2)); }); });
(void)({ const Value t202852 = P15_91725; ({ const Value t202853[] = {({ const Value t202854[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx2_4025, undefined, t202854, uint32_t(5)); }), TX(2581)}; invoke(t202852, NM(202), SITE(134661), t202853, uint32_t(2)); }); });
(void)({ const Value t202855 = P15_91725; ({ const Value t202856[] = {({ const Value t202857[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx2_4025, undefined, t202857, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t202855, NM(1869), SITE(134662), t202856, uint32_t(4)); }); });
(void)({ const Value t202858 = P15_91725; ({ const Value t202859[] = {({ const Value t202860[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov2_4026, undefined, t202860, uint32_t(4)); }), TX(2619), Value(0.85)}; invoke(t202858, NM(127), SITE(134663), t202859, uint32_t(3)); }); });
(void)({ const Value t202861 = P15_91725; ({ const Value t202862[] = {TX(9053), Value(1.4), TX(2581), Value(1.0)}; invoke(t202861, NM(570), SITE(134664), t202862, uint32_t(4)); }); });
return undefined;
}
// back 122311
Value w15472(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92040 = c[0]; 
(void)({ const Value t204757 = P15_92040; ({ const Value t204758[] = {({ const Value t204759[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx2_4025, undefined, t204759, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t204757, NM(202), SITE(135199), t204758, uint32_t(2)); }); });
(void)({ const Value t204760 = P15_92040; ({ const Value t204761[] = {({ const Value t204762[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx2_4025, undefined, t204762, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.5)}; invoke(t204760, NM(204), SITE(135200), t204761, uint32_t(4)); }); });
for (Walk t204763(listed({Value(40.0), Value(78.0)})); t204763.next();) { Value x_92041 = t204763.now();
(void)({ const Value t204764 = P15_92040; ({ const Value t204765[] = {glue({TX(260), x_92041, TX(9156), x_92041, TX(9157)}), Value(0.8), TX(2576), Value(0.4)}; invoke(t204764, NM(570), SITE(135201), t204765, uint32_t(4)); }); });
}
(void)({ const Value t204766 = P15_92040; ({ const Value t204767[] = {({ const Value t204768[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov2_4026, undefined, t204768, uint32_t(4)); }), TX(2603)}; invoke(t204766, NM(202), SITE(135202), t204767, uint32_t(2)); }); });
(void)({ const Value t204769 = P15_92040; ({ const Value t204770[] = {({ const Value t204771[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx2_4025, undefined, t204771, uint32_t(4)); }), TX(242)}; invoke(t204769, NM(202), SITE(135203), t204770, uint32_t(2)); }); });
(void)({ const Value t204772 = P15_92040; ({ const Value t204773[] = {({ const Value t204774[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov2_4026, undefined, t204774, uint32_t(3)); }), TX(2581)}; invoke(t204772, NM(127), SITE(135204), t204773, uint32_t(2)); }); });
(void)f4946(P15_92040, 96.0, made(SHAPE(700), {Value(0.0)}));
(void)({ const Value t204775 = P15_92040; ({ const Value t204776[] = {TX(9158), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t204775, NM(204), SITE(135205), t204776, uint32_t(4)); }); });
(void)({ const Value t204777 = P15_92040; ({ const Value t204778[] = {TX(9159), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t204777, NM(204), SITE(135206), t204778, uint32_t(4)); }); });
(void)({ const Value t204779[] = {P15_92040, Value(104.0), Value(364.0)}; call(G.tops_4104, undefined, t204779, uint32_t(3)); });
return undefined;
}
// rigbox 122813
Value w15504(const Call& c) { Globals& G = *now_; (void)c;     Value h4_92143 = c[0]; Value more8_92144 = c[1]; 
return f4924(({ Obj* t205290 = object(9); t205290->put(NM(164), Value(0.2)); t205290->put(NM(474), G.BOX5_4047); t205290->put(NM(153), G.DUAL_4111); t205290->put(NM(812), Value(260.0)); t205290->put(NM(450), Value(80.0)); t205290->put(NM(1019), Value(26.0)); t205290->put(NM(78), ({ const Value t205291[] = {Value(129.5), h4_92143, Value(114.0), Value(2.0)}; call(G.TR_4106, undefined, t205291, uint32_t(4)); })); t205290->put(NM(716), Value(function(w15505, "nose", 1, {}, 0))); copyInto(t205290, more8_92144); Value{t205290}; }));
}
// back 123117
Value w15539(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92211 = c[0]; 
(void)f4954(P15_92211);
(void)({ const Value t205634[] = {P15_92211, ({ const Value t205635[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_4024, undefined, t205635, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one6_4068, undefined, t205634, uint32_t(5)); });
(void)({ const Value t205636 = P15_92211; ({ const Value t205637[] = {TX(9209), Value(2.2), TX(242), Value(1.0)}; invoke(t205636, NM(204), SITE(135475), t205637, uint32_t(4)); }); });
(void)({ const Value t205638 = P15_92211; ({ const Value t205639[] = {({ const Value t205640[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx2_4025, undefined, t205640, uint32_t(5)); }), TX(2581)}; invoke(t205638, NM(202), SITE(135476), t205639, uint32_t(2)); }); });
(void)({ const Value t205641 = P15_92211; ({ const Value t205642[] = {({ const Value t205643[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx2_4025, undefined, t205643, uint32_t(5)); }), TX(242)}; invoke(t205641, NM(127), SITE(135477), t205642, uint32_t(2)); }); });
(void)({ const Value t205644 = P15_92211; ({ const Value t205645[] = {({ const Value t205646[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx2_4025, undefined, t205646, uint32_t(5)); }), TX(1681), Value(0.8)}; invoke(t205644, NM(127), SITE(135478), t205645, uint32_t(3)); }); });
Value F7_92212 = ({ const Value t205647[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx2_4025, undefined, t205647, uint32_t(5)); });
(void)({ const Value t205648 = P15_92211; ({ const Value t205649[] = {F7_92212, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t205648, NM(202), SITE(135479), t205649, uint32_t(2)); }); });
(void)({ const Value t205650 = P15_92211; ({ const Value t205651[] = {F7_92212, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t205650, NM(266), SITE(135480), t205651, uint32_t(4)); }); });
for (Walk t205652(listed({Value(34.0)})); t205652.next();) { Value x_92213 = t205652.now();
{
(void)({ const Value t205653 = P15_92211; ({ const Value t205654[] = {glue({TX(260), x_92213, TX(9210), add(x_92213, Value(10.0)), TX(9211)}), Value(5.0), TX(2602), Value(1.0)}; invoke(t205653, NM(570), SITE(135481), t205654, uint32_t(4)); }); });
(void)({ const Value t205655 = P15_92211; ({ const Value t205656[] = {glue({TX(260), add(x_92213, Value(1.6)), TX(9210), add(x_92213, Value(11.6)), TX(9211)}), Value(1.2), TX(242), Value(0.5)}; invoke(t205655, NM(570), SITE(135482), t205656, uint32_t(4)); }); });
(void)({ const Value t205657 = P15_92211; ({ const Value t205658[] = {({ const Value t205659[] = {add(x_92213, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov2_4026, undefined, t205659, uint32_t(3)); }), TX(2581)}; invoke(t205657, NM(127), SITE(135483), t205658, uint32_t(2)); }); });
}
}
(void)({ const Value t205660 = P15_92211; ({ const Value t205661[] = {({ const Value t205662[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov2_4026, undefined, t205662, uint32_t(3)); }), TX(2602)}; invoke(t205660, NM(202), SITE(135484), t205661, uint32_t(2)); }); });
(void)({ const Value t205663 = P15_92211; ({ const Value t205664[] = {({ const Value t205665[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov2_4026, undefined, t205665, uint32_t(3)); }), TX(242)}; invoke(t205663, NM(202), SITE(135485), t205664, uint32_t(2)); }); });
(void)({ const Value t205666 = P15_92211; ({ const Value t205667[] = {TX(9212), Value(5.0), TX(2602), Value(1.0)}; invoke(t205666, NM(204), SITE(135486), t205667, uint32_t(4)); }); });
(void)({ const Value t205668 = P15_92211; ({ const Value t205669[] = {TX(9213), Value(1.2), TX(242), Value(0.5)}; invoke(t205668, NM(204), SITE(135487), t205669, uint32_t(4)); }); });
(void)({ const Value t205670 = P15_92211; ({ const Value t205671[] = {({ const Value t205672[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov2_4026, undefined, t205672, uint32_t(3)); }), TX(2581)}; invoke(t205670, NM(202), SITE(135488), t205671, uint32_t(2)); }); });
(void)({ const Value t205673 = P15_92211; ({ const Value t205674[] = {({ const Value t205675[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx2_4025, undefined, t205675, uint32_t(5)); }), TX(2602)}; invoke(t205673, NM(202), SITE(135489), t205674, uint32_t(2)); }); });
(void)({ const Value t205676 = P15_92211; ({ const Value t205677[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t205676, NM(631), SITE(135490), t205677, uint32_t(4)); }); });
(void)({ const Value t205678 = P15_92211; ({ const Value t205679[] = {({ const Value t205680[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx2_4025, undefined, t205680, uint32_t(5)); }), TX(242)}; invoke(t205678, NM(127), SITE(135491), t205679, uint32_t(2)); }); });
(void)({ const Value t205681 = P15_92211; ({ const Value t205682[] = {TX(47), ({ const Value t205683[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx2_4025, undefined, t205683, uint32_t(5)); })}; invoke(t205681, NM(287), SITE(135492), t205682, uint32_t(2)); }); });
(void)({ const Value t205684 = P15_92211; ({ const Value t205685[] = {TX(1937), ({ const Value t205686[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx2_4025, undefined, t205686, uint32_t(5)); })}; invoke(t205684, NM(287), SITE(135493), t205685, uint32_t(2)); }); });
(void)({ const Value t205687[] = {P15_92211, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_4070, undefined, t205687, uint32_t(7)); });
return undefined;
}
// first 124308
Value w15617(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92450 = c[0]; Value back5_92451 = c[1]; 
(void)({ const Value t207130[] = {P15_92450, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire3_4142, undefined, t207130, uint32_t(4)); });
(void)({ const Value t207131 = P15_92450; ({ const Value t207132[] = {TX(9310), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t207131, NM(127), SITE(136028), t207132, uint32_t(2)); }); });
(void)({ const Value t207133 = P15_92450; ({ const Value t207134[] = {TX(9311), Value(4.0), TX(2619), Value(1.0)}; invoke(t207133, NM(570), SITE(136029), t207134, uint32_t(4)); }); });
(void)({ const Value t207135 = P15_92450; ({ const Value t207136[] = {TX(9312), Value(2.6), TX(2619), Value(1.0)}; invoke(t207135, NM(204), SITE(136030), t207136, uint32_t(4)); }); });
Value e_92452 = ({ const Value t207137[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov2_4026, undefined, t207137, uint32_t(4)); });
(void)f15618(P15_92450, e_92452, back5_92451);
(void)({ const Value t207138 = P15_92450; ({ const Value t207139[] = {TX(9313), Value(1.6), TX(2619), Value(1.0)}; invoke(t207138, NM(204), SITE(136031), t207139, uint32_t(4)); }); });
(void)({ const Value t207140 = P15_92450; ({ const Value t207141[] = {({ const Value t207142[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx2_4025, undefined, t207142, uint32_t(5)); }), TX(263)}; invoke(t207140, NM(202), SITE(136032), t207141, uint32_t(2)); }); });
if (!truthy(back5_92451)) {
{
for (Walk t207143(listed({Value((-34.0)), Value(34.0)})); t207143.next();) { Value x_92456 = t207143.now();
(void)f4957(P15_92450, x_92456, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t207144 = P15_92450; ({ const Value t207145[] = {({ const Value t207146[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx2_4025, undefined, t207146, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t207144, NM(127), SITE(136033), t207145, uint32_t(2)); }); });
(void)({ const Value t207147 = P15_92450; ({ const Value t207148[] = {({ const Value t207149[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx2_4025, undefined, t207149, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t207147, NM(127), SITE(136034), t207148, uint32_t(2)); }); });
(void)({ const Value t207150 = P15_92450; ({ const Value t207151[] = {({ const Value t207152[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx2_4025, undefined, t207152, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t207150, NM(202), SITE(136035), t207151, uint32_t(2)); }); });
(void)({ const Value t207153 = P15_92450; ({ const Value t207154[] = {({ const Value t207155[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx2_4025, undefined, t207155, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t207153, NM(202), SITE(136036), t207154, uint32_t(2)); }); });
}
}
return undefined;
}
// back 124411
Value w15626(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92469 = c[0]; 
Value d_92470 = ({ const Value t207255[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t207255, uint32_t(7)); });
(void)({ const Value t207256 = P15_92469; ({ const Value t207257[] = {d_92470, Value(0.8), TX(2576), Value(0.8)}; invoke(t207256, NM(204), SITE(136064), t207257, uint32_t(4)); }); });
(void)({ const Value t207258 = P15_92469; ({ const Value t207259[] = {d_92470, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t207258, NM(266), SITE(136065), t207259, uint32_t(4)); }); });
for (Walk t207260(listed({Value(100.0), Value(136.0)})); t207260.next();) { Value y_92472 = t207260.now();
(void)({ const Value t207261 = P15_92469; ({ const Value t207262[] = {glue({TX(9318), y_92472, TX(9319), y_92472}), Value(1.2), TX(2576), Value(0.7)}; invoke(t207261, NM(204), SITE(136066), t207262, uint32_t(4)); }); });
}
(void)({ const Value t207263 = P15_92469; ({ const Value t207264[] = {({ const Value t207265[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx2_4025, undefined, t207265, uint32_t(5)); }), TX(2581)}; invoke(t207263, NM(202), SITE(136067), t207264, uint32_t(2)); }); });
(void)({ const Value t207266 = P15_92469; ({ const Value t207267[] = {({ const Value t207268[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx2_4025, undefined, t207268, uint32_t(5)); }), TX(2632)}; invoke(t207266, NM(127), SITE(136068), t207267, uint32_t(2)); }); });
Value h4_92471 = TX(9320);
(void)({ const Value t207269 = P15_92469; ({ const Value t207270[] = {h4_92471, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t207269, NM(204), SITE(136069), t207270, uint32_t(4)); }); });
(void)({ const Value t207271 = P15_92469; ({ const Value t207272[] = {h4_92471, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t207271, NM(204), SITE(136070), t207272, uint32_t(4)); }); });
(void)({ const Value t207273[] = {P15_92469, TX(47), ({ const Value t207274[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx2_4025, undefined, t207274, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207273, uint32_t(3)); });
(void)({ const Value t207275[] = {P15_92469, TX(1937), ({ const Value t207276[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx2_4025, undefined, t207276, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207275, uint32_t(3)); });
(void)({ const Value t207277[] = {P15_92469, ({ const Value t207278[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx2_4025, undefined, t207278, uint32_t(4)); }), Value(function(w15627, "", 0, {P15_92469}, 2))}; call(G.inside9_4032, undefined, t207277, uint32_t(3)); });
(void)({ const Value t207279 = P15_92469; ({ const Value t207280[] = {({ const Value t207281[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan2_4027, undefined, t207281, uint32_t(5)); }), TX(2581)}; invoke(t207279, NM(202), SITE(136071), t207280, uint32_t(2)); }); });
(void)({ const Value t207282[] = {P15_92469, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents2_4088, undefined, t207282, uint32_t(6)); });
(void)f4962(P15_92469);
return undefined;
}
// v 125436
Value f15692(Value q2_92697, Value x_92691, Value z_92693, Value y_92692) { Globals& G = *now_; 
return ({ const Value t209073[] = {add(({ const Value t209078 = ({ const Value t209076 = ({ const Value t209074 = q2_92697; ({ const Value t209075[] = {TX(231)}; invoke(t209074, NM(20), SITE(136671), t209075, uint32_t(1)); }); }); ({ const Value t209077[] = {Value(function(w15693, "", 1, {x_92691, z_92693, y_92692}, 2))}; invoke(t209076, NM(16), SITE(136672), t209077, uint32_t(1)); }); }); ({ const Value t209079[] = {TX(231)}; invoke(t209078, NM(17), SITE(136673), t209079, uint32_t(1)); }); }), TX(9685))}; call(G.s_4156, undefined, t209073, uint32_t(1)); });
}
// paint2 126962
Value w15755(const Call& c) { (void)c;     Value P15_93158 = c[0]; Value d_93159 = c[1]; Value w_93160 = c[2]; Value y02_93161 = c[3]; Value y12_93162 = c[4]; Value belt2_93163 = c[5]; 
(void)({ const Value t212112 = P15_93158; ({ const Value t212113[] = {d_93159}; invoke(t212112, NM(202), SITE(137717), t212113, uint32_t(1)); }); });
(void)({ const Value t212114 = P15_93158; ({ const Value t212115[] = {d_93159, y02_93161, y12_93162, listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.22), TX(1850), Value(0.25)}), listed({Value((({ double t212116 = (num(belt2_93163) - num(y02_93161)); (t212116 / (num(y12_93162) - num(y02_93161))); }) * 0.8)), TX(387), Value(0.0)}), listed({Value(({ double t212117 = (num(belt2_93163) - num(y02_93161)); (t212117 / (num(y12_93162) - num(y02_93161))); })), TX(289), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t212118 = (num(belt2_93163) - num(y02_93161)); (t212118 / (num(y12_93162) - num(y02_93161))); }) + 0.12))), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t212114, NM(266), SITE(137718), t212115, uint32_t(4)); }); });
(void)({ const Value t212119 = P15_93158; ({ const Value t212120[] = {d_93159, Value(((-num(w_93160)) / 2.0)), Value((num(w_93160) / 2.0)), listed({listed({Value(0.0), TX(1850), Value(0.62)}), listed({Value(0.1), TX(1850), Value(0.16)}), listed({Value(0.2), TX(1850), Value(0.0)}), listed({Value(0.8), TX(1850), Value(0.0)}), listed({Value(0.9), TX(1850), Value(0.16)}), listed({Value(1.0), TX(1850), Value(0.62)})})}; invoke(t212119, NM(1868), SITE(137719), t212120, uint32_t(4)); }); });
return undefined;
}
// limb4 127005
Value w15765(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93210 = c[0]; Value a2_93211 = c[1]; Value t212191 = c[2]; if (t212191.undef()) t212191 = G.SUIT2_4197; Value col_93212 = t212191; 
if (truthy(get(get(P15_93210, NM(143), SITE(137744)), NM(720), SITE(137745)))) {
return undefined;
}
Value k_93213 = ({ const Value t212192 = a2_93211; ({ const Value t212193[] = {TX(333)}; invoke(t212192, NM(17), SITE(137746), t212193, uint32_t(1)); }); });
Value d_93214 = ({ const Value t212194 = G.limbs_4198; ({ const Value t212195[] = {k_93213}; invoke(t212194, NM(197), SITE(137747), t212195, uint32_t(1)); }); });
if (!truthy(d_93214)) {
{
Value n3_93218 = lengthOf(a2_93211, SITE(137748)); Value L3_93219 = Value(array()); Value Q6_93220 = Value(array()); Value u_93221 = ({ const Value t212196 = a2_93211; ({ const Value t212197[] = {Value(function(w15766, "", 2, {a2_93211, n3_93218}, 2))}; invoke(t212196, NM(16), SITE(137749), t212197, uint32_t(1)); }); });
(void)({ const Value t212198 = a2_93211; ({ const Value t212199[] = {Value(function(w15767, "", 2, {L3_93219, u_93221, Q6_93220}, 2))}; invoke(t212198, NM(21), SITE(137750), t212199, uint32_t(1)); }); });
Value e_93222 = element(a2_93211, (num(n3_93218) - 1.0)); Value b_93223 = element(a2_93211, 0.0);
(void)({ const Value t212200 = G.limbs_4198; ({ const Value t212201[] = {k_93213, (d_93214 = ({ const Value t212202[] = {({ Arr* t212203 = array(4); spread(t212203, L3_93219); t212203->push(listed({({ Value t212205 = element(e_93222, 0.0); add(t212205, Value(({ Value t212204 = element(element(u_93221, (num(n3_93218) - 1.0)), 0.0); (num(t212204) * num(element(e_93222, 2.0))); }))); }), ({ Value t212207 = element(e_93222, 1.0); add(t212207, Value(({ Value t212206 = element(element(u_93221, (num(n3_93218) - 1.0)), 1.0); (num(t212206) * num(element(e_93222, 2.0))); }))); })})); spread(t212203, Q6_93220); t212203->push(listed({Value(({ Value t212209 = element(b_93223, 0.0); (num(t212209) - ({ Value t212208 = element(element(u_93221, 0.0), 0.0); (num(t212208) * num(element(b_93223, 2.0))); })); })), Value(({ Value t212211 = element(b_93223, 1.0); (num(t212211) - ({ Value t212210 = element(element(u_93221, 0.0), 1.0); (num(t212210) * num(element(b_93223, 2.0))); })); }))})); Value{t212203}; }), Value(true)}; call(G.curve3_4179, undefined, t212202, uint32_t(2)); }))}; invoke(t212200, NM(200), SITE(137751), t212201, uint32_t(2)); }); });
}
}
Value Y_93215 = ({ const Value t212212 = a2_93211; ({ const Value t212213[] = {Value(function(w15768, "", 1, {}, 2))}; invoke(t212212, NM(16), SITE(137752), t212213, uint32_t(1)); }); }); double y02_93216 = (num(({ const Value t212214 = global(NM(14), SITE(137753)); ({ Arr* t212215 = array(1); spread(t212215, Y_93215); const Value t212215r = invoke(t212214, NM(252), SITE(137754), t212215->a, uint32_t(t212215->n)); keep(t212215); t212215r; }); })) - 8.0); double y12_93217 = num(add(({ const Value t212216 = global(NM(14), SITE(137755)); ({ Arr* t212217 = array(1); spread(t212217, Y_93215); const Value t212217r = invoke(t212216, NM(251), SITE(137756), t212217->a, uint32_t(t212217->n)); keep(t212217); t212217r; }); }), Value(8.0)));
(void)({ const Value t212218 = P15_93210; ({ const Value t212219[] = {d_93214, col_93212}; invoke(t212218, NM(127), SITE(137757), t212219, uint32_t(2)); }); });
(void)({ const Value t212220 = P15_93210; ({ const Value t212221[] = {d_93214, Value(y02_93216), Value(y12_93217), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.55), TX(242), Value(0.1)}), listed({Value(0.8), TX(263), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t212220, NM(1869), SITE(137758), t212221, uint32_t(4)); }); });
(void)({ const Value t212222 = P15_93210; ({ const Value t212223[] = {d_93214, Value(0.4), TX(242), Value(0.6)}; invoke(t212222, NM(570), SITE(137759), t212223, uint32_t(4)); }); });
return undefined;
}
// bonnet 127664
Value w15789(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93376 = c[0]; 
Value b_93377 = ({ const Value t213554[] = {TX(10483)}; call(G.shut_4183, undefined, t213554, uint32_t(1)); });
(void)({ const Value t213555 = P15_93376; ({ const Value t213556[] = {b_93377, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t213555, NM(266), SITE(138214), t213556, uint32_t(4)); }); });
(void)({ const Value t213557 = P15_93376; ({ const Value t213558[] = {({ const Value t213559[] = {TX(10484)}; call(G.run4_4184, undefined, t213559, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t213557, NM(204), SITE(138215), t213558, uint32_t(4)); }); });
(void)({ const Value t213560 = P15_93376; ({ const Value t213561[] = {({ const Value t213562[] = {TX(10485)}; call(G.run4_4184, undefined, t213562, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t213560, NM(204), SITE(138216), t213561, uint32_t(4)); }); });
(void)({ const Value t213563 = P15_93376; ({ const Value t213564[] = {({ const Value t213565[] = {TX(10486)}; call(G.run4_4184, undefined, t213565, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t213563, NM(204), SITE(138217), t213564, uint32_t(4)); }); });
(void)({ const Value t213566 = P15_93376; ({ const Value t213567[] = {({ const Value t213568[] = {TX(10487)}; call(G.shut_4183, undefined, t213568, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t213566, NM(266), SITE(138218), t213567, uint32_t(4)); }); });
return undefined;
}
// draw 129836
Value w15878(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93805 = c[0]; 
Value o_93806 = ({ const Value t217646[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4234, undefined, t217646, uint32_t(3)); });
(void)({ const Value t217647 = P15_93805; ({ const Value t217648[] = {o_93806, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t217647, NM(204), SITE(139628), t217648, uint32_t(4)); }); });
(void)({ const Value t217649 = P15_93805; ({ const Value t217650[] = {({ const Value t217651[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4234, undefined, t217651, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t217649, NM(204), SITE(139629), t217650, uint32_t(4)); }); });
Value H6_93807 = TX(11288);
(void)({ const Value t217652 = P15_93805; ({ const Value t217653[] = {H6_93807, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t217652, NM(202), SITE(139630), t217653, uint32_t(2)); }); });
(void)({ const Value t217654 = P15_93805; ({ const Value t217655[] = {H6_93807, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t217654, NM(266), SITE(139631), t217655, uint32_t(4)); }); });
(void)({ const Value t217656 = P15_93805; ({ const Value t217657[] = {H6_93807, Value(0.4), TX(242), Value(0.7)}; invoke(t217656, NM(204), SITE(139632), t217657, uint32_t(4)); }); });
(void)({ const Value t217658 = P15_93805; ({ const Value t217659[] = {TX(11289), Value(0.4), TX(242), Value(0.6)}; invoke(t217658, NM(204), SITE(139633), t217659, uint32_t(4)); }); });
(void)({ const Value t217660 = P15_93805; ({ const Value t217661[] = {({ const Value t217662[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_4234, undefined, t217662, uint32_t(3)); }), TX(2619), Value(0.8)}; invoke(t217660, NM(202), SITE(139634), t217661, uint32_t(3)); }); });
(void)({ const Value t217663 = P15_93805; ({ const Value t217664[] = {({ const Value t217665[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_4234, undefined, t217665, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t217663, NM(202), SITE(139635), t217664, uint32_t(2)); }); });
return undefined;
}
// function 130448
Value w15901(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93926 = c.fn->held_()[0];  const Value t218724 = listOf(c[0]); Value c2_93928 = element(t218724, 0.0); Value x_93929 = element(t218724, 1.0); Value i_93930 = c[1]; 
(void)({ const Value t218725 = P15_93926; ({ const Value t218726[] = {glue({TX(260), x_93929, TX(11523)}), Value(0.5), TX(2603), Value(0.7)}; invoke(t218725, NM(204), SITE(140056), t218726, uint32_t(4)); }); });
(void)({ const Value t218727 = P15_93926; ({ const Value t218728[] = {({ const Value t218729[] = {x_93929, Value(((-22.2) - (Jmod(num(i_93930), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box7_4235, undefined, t218729, uint32_t(5)); }), c2_93928}; invoke(t218727, NM(202), SITE(140057), t218728, uint32_t(2)); }); });
return undefined;
}
// draw 130817
Value w15916(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94029 = c[0]; 
Value o_94030 = TX(11668);
for (Walk t219330(listed({TX(11669), TX(11670), TX(11671)})); t219330.next();) { Value s2_94031 = t219330.now();
{
(void)({ const Value t219331 = P15_94029; ({ const Value t219332[] = {s2_94031, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t219331, NM(202), SITE(140310), t219332, uint32_t(2)); }); });
(void)({ const Value t219333 = P15_94029; ({ const Value t219334[] = {s2_94031, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t219333, NM(204), SITE(140311), t219334, uint32_t(4)); }); });
}
}
(void)({ const Value t219335 = P15_94029; ({ const Value t219336[] = {o_94030, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t219335, NM(204), SITE(140312), t219336, uint32_t(4)); }); });
(void)({ const Value t219337 = P15_94029; ({ const Value t219338[] = {o_94030, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t219337, NM(204), SITE(140313), t219338, uint32_t(4)); }); });
(void)({ const Value t219339 = P15_94029; ({ const Value t219340[] = {({ const Value t219341[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_4234, undefined, t219341, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t219339, NM(202), SITE(140314), t219340, uint32_t(2)); }); });
(void)({ const Value t219342 = P15_94029; ({ const Value t219343[] = {({ const Value t219344[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_4234, undefined, t219344, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t219342, NM(204), SITE(140315), t219343, uint32_t(4)); }); });
(void)({ const Value t219345 = P15_94029; ({ const Value t219346[] = {({ const Value t219347[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_4234, undefined, t219347, uint32_t(3)); }), TX(242)}; invoke(t219345, NM(202), SITE(140316), t219346, uint32_t(2)); }); });
(void)({ const Value t219348 = P15_94029; ({ const Value t219349[] = {({ const Value t219350[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_4234, undefined, t219350, uint32_t(3)); }), Value(0.4), TX(2603), Value(0.8)}; invoke(t219348, NM(204), SITE(140317), t219349, uint32_t(4)); }); });
for (Walk t219351(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t219351.next();) { const Value t219352 = listOf(t219351.now()); Value x_94032 = element(t219352, 0.0); Value y_94033 = element(t219352, 1.0);
(void)({ const Value t219353 = P15_94029; ({ const Value t219354[] = {({ const Value t219355[] = {x_94032, y_94033, Value(0.6)}; call(G.ell_4234, undefined, t219355, uint32_t(3)); }), TX(2619)}; invoke(t219353, NM(202), SITE(140318), t219354, uint32_t(2)); }); });
}
return undefined;
}
// dash 131344
Value w15953(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94204 = c[0]; 
(void)({ const Value t220273[] = {P15_94204, TX(11849), Value((-28.0)), Value((-15.8))}; call(G.lid3_4278, undefined, t220273, uint32_t(4)); });
(void)({ const Value t220274 = P15_94204; ({ const Value t220275[] = {TX(11850), Value(0.5), TX(242), Value(0.8)}; invoke(t220274, NM(204), SITE(140673), t220275, uint32_t(4)); }); });
(void)({ const Value t220276 = P15_94204; ({ const Value t220277[] = {TX(11851), Value(0.5), TX(242), Value(0.7)}; invoke(t220276, NM(204), SITE(140674), t220277, uint32_t(4)); }); });
Value c2_94205 = TX(11852);
(void)({ const Value t220278 = P15_94204; ({ const Value t220279[] = {c2_94205, TX(242)}; invoke(t220278, NM(202), SITE(140675), t220279, uint32_t(2)); }); });
(void)({ const Value t220280 = P15_94204; ({ const Value t220281[] = {c2_94205, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t220280, NM(266), SITE(140676), t220281, uint32_t(4)); }); });
(void)({ const Value t220282 = P15_94204; ({ const Value t220283[] = {c2_94205, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t220282, NM(204), SITE(140677), t220283, uint32_t(4)); }); });
(void)({ const Value t220284 = P15_94204; ({ const Value t220285[] = {TX(11853), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t220284, NM(202), SITE(140678), t220285, uint32_t(2)); }); });
(void)({ const Value t220286 = P15_94204; ({ const Value t220287[] = {TX(11854), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t220286, NM(202), SITE(140679), t220287, uint32_t(2)); }); });
(void)({ const Value t220288 = P15_94204; ({ const Value t220289[] = {TX(11855), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t220288, NM(204), SITE(140680), t220289, uint32_t(4)); }); });
(void)({ const Value t220290 = P15_94204; ({ const Value t220291[] = {({ const Value t220292[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_4266, undefined, t220292, uint32_t(5)); }), TX(242)}; invoke(t220290, NM(202), SITE(140681), t220291, uint32_t(2)); }); });
(void)({ const Value t220293 = P15_94204; ({ const Value t220294[] = {({ const Value t220295[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_4266, undefined, t220295, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t220293, NM(266), SITE(140682), t220294, uint32_t(4)); }); });
(void)({ const Value t220296 = P15_94204; ({ const Value t220297[] = {({ const Value t220298[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_4267, undefined, t220298, uint32_t(3)); }), TX(2619)}; invoke(t220296, NM(202), SITE(140683), t220297, uint32_t(2)); }); });
(void)({ const Value t220299 = P15_94204; ({ const Value t220300[] = {({ const Value t220301[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_4267, undefined, t220301, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t220299, NM(202), SITE(140684), t220300, uint32_t(2)); }); });
for (Walk t220302(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t220302.next();) { Value x_94206 = t220302.now();
(void)({ const Value t220303 = P15_94204; ({ const Value t220304[] = {({ const Value t220305[] = {Value((num(x_94206) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_4266, undefined, t220305, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t220303, NM(202), SITE(140685), t220304, uint32_t(2)); }); });
}
(void)({ const Value t220306[] = {P15_94204, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_4275, undefined, t220306, uint32_t(6)); });
(void)({ const Value t220307[] = {P15_94204, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent5_4275, undefined, t220307, uint32_t(6)); });
(void)({ const Value t220308[] = {P15_94204, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_4275, undefined, t220308, uint32_t(6)); });
(void)({ const Value t220309 = P15_94204; ({ const Value t220310[] = {({ const Value t220311[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_4266, undefined, t220311, uint32_t(5)); }), TX(242)}; invoke(t220309, NM(202), SITE(140686), t220310, uint32_t(2)); }); });
{ double i_94207 = 0.0;
for (; (i_94207 < 6.0); (i_94207 = (i_94207 + 1.0))) {
(void)({ const Value t220313 = P15_94204; ({ const Value t220314[] = {({ const Value t220315[] = {Value(((-56.0) + (i_94207 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_4266, undefined, t220315, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t220313, NM(202), SITE(140687), t220314, uint32_t(2)); }); });
} }
(void)({ const Value t220316 = P15_94204; ({ const Value t220317[] = {({ const Value t220318[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_4266, undefined, t220318, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t220316, NM(202), SITE(140688), t220317, uint32_t(2)); }); });
(void)({ const Value t220319 = P15_94204; ({ const Value t220320[] = {({ const Value t220321[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_4267, undefined, t220321, uint32_t(3)); }), TX(2619)}; invoke(t220319, NM(202), SITE(140689), t220320, uint32_t(2)); }); });
(void)({ const Value t220322 = P15_94204; ({ const Value t220323[] = {({ const Value t220324[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_4266, undefined, t220324, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t220322, NM(202), SITE(140690), t220323, uint32_t(2)); }); });
(void)({ const Value t220325[] = {P15_94204, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent5_4275, undefined, t220325, uint32_t(6)); });
(void)({ const Value t220326 = P15_94204; ({ const Value t220327[] = {TX(11856), Value(0.5), TX(242), Value(0.7)}; invoke(t220326, NM(204), SITE(140691), t220327, uint32_t(4)); }); });
(void)({ const Value t220328[] = {P15_94204, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_4279, undefined, t220328, uint32_t(5)); });
return undefined;
}
// rear 133591
Value w16039(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94786 = c[0]; 
Value D10_94787 = ({ const Value t224087[] = {G.B40_4309}; call(G.sym_4232, undefined, t224087, uint32_t(1)); }); Value Q6_94788 = TX(12608);
(void)({ const Value t224088 = P15_94786; ({ const Value t224089[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t224088, NM(719), SITE(142162), t224089, uint32_t(3)); }); });
(void)({ const Value t224090[] = {P15_94786, Value(124.0), Value(14.0), Value(36.0)}; call(G.under9_4238, undefined, t224090, uint32_t(4)); });
(void)({ const Value t224091 = P15_94786; ({ const Value t224092[] = {({ const Value t224093[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box7_4235, undefined, t224093, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t224091, NM(202), SITE(142163), t224092, uint32_t(2)); }); });
(void)({ const Value t224094 = P15_94786; ({ const Value t224095[] = {Q6_94788, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t224094, NM(127), SITE(142164), t224095, uint32_t(2)); }); });
(void)({ const Value t224096 = P15_94786; ({ const Value t224097[] = {D10_94787}; invoke(t224096, NM(202), SITE(142165), t224097, uint32_t(1)); }); });
(void)({ const Value t224098[] = {P15_94786, D10_94787, Value(88.0), Value(27.0), Value(141.6)}; call(G.round12_4236, undefined, t224098, uint32_t(5)); });
(void)({ const Value t224099 = P15_94786; ({ const Value t224100[] = {Q6_94788, Value(0.3), TX(2576), Value(0.7)}; invoke(t224099, NM(570), SITE(142166), t224100, uint32_t(4)); }); });
Value W9_94789 = TX(12609);
(void)({ const Value t224101 = P15_94786; ({ const Value t224102[] = {W9_94789, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t224101, NM(202), SITE(142167), t224102, uint32_t(2)); }); });
(void)({ const Value t224103 = P15_94786; ({ const Value t224104[] = {TX(12610), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t224103, NM(266), SITE(142168), t224104, uint32_t(4)); }); });
{ double y_94798 = 100.0;
for (; (y_94798 < 132.0); (void)(y_94798 = (y_94798 + 2.6))) {
(void)({ const Value t224106 = P15_94786; ({ const Value t224107[] = {glue({TX(260), Value(((-55.0) + ((y_94798 - 98.0) * 0.125))), TX(1), Value(y_94798), TX(241), Value((55.0 - ((y_94798 - 98.0) * 0.125))), TX(1), Value(y_94798)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t224106, NM(204), SITE(142169), t224107, uint32_t(4)); }); });
} }
(void)({ const Value t224108 = P15_94786; ({ const Value t224109[] = {W9_94789, Value(0.5), TX(2576), Value(0.8)}; invoke(t224108, NM(204), SITE(142170), t224109, uint32_t(4)); }); });
(void)({ const Value t224110 = P15_94786; ({ const Value t224111[] = {TX(12611), Value(0.9), TX(242)}; invoke(t224110, NM(204), SITE(142171), t224111, uint32_t(3)); }); });
(void)({ const Value t224112 = P15_94786; ({ const Value t224113[] = {TX(12612), Value(0.6), TX(242), Value(0.9)}; invoke(t224112, NM(204), SITE(142172), t224113, uint32_t(4)); }); });
(void)({ const Value t224114 = P15_94786; ({ const Value t224115[] = {({ const Value t224116[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_4234, undefined, t224116, uint32_t(4)); }), TX(242)}; invoke(t224114, NM(202), SITE(142173), t224115, uint32_t(2)); }); });
Value G17_94790 = TX(12613);
(void)({ const Value t224117 = P15_94786; ({ const Value t224118[] = {G17_94790, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(356), Value(0.12)}), listed({Value(0.6), TX(356), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t224117, NM(266), SITE(142174), t224118, uint32_t(4)); }); });
(void)({ const Value t224119 = P15_94786; ({ const Value t224120[] = {TX(12614), Value(0.5), TX(2576), Value(0.8)}; invoke(t224119, NM(204), SITE(142175), t224120, uint32_t(4)); }); });
Value N8_94791 = TX(12615);
(void)({ const Value t224121 = P15_94786; ({ const Value t224122[] = {N8_94791, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(356), Value(0.02)}), listed({Value(0.8), TX(356), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t224121, NM(266), SITE(142176), t224122, uint32_t(4)); }); });
(void)({ const Value t224123 = P15_94786; ({ const Value t224124[] = {N8_94791, Value(0.35), TX(2576), Value(0.5)}; invoke(t224123, NM(204), SITE(142177), t224124, uint32_t(4)); }); });
Value Y_94792 = TX(12616);
(void)({ const Value t224125 = P15_94786; ({ const Value t224126[] = {Y_94792, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t224125, NM(266), SITE(142178), t224126, uint32_t(4)); }); });
(void)({ const Value t224127 = P15_94786; ({ const Value t224128[] = {Y_94792, Value(0.4), TX(2576), Value(0.6)}; invoke(t224127, NM(204), SITE(142179), t224128, uint32_t(4)); }); });
(void)({ const Value t224129 = P15_94786; ({ const Value t224130[] = {({ const Value t224131[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box7_4235, undefined, t224131, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t224129, NM(202), SITE(142180), t224130, uint32_t(3)); }); });
(void)({ const Value t224132 = P15_94786; ({ const Value t224133[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t224132, NM(631), SITE(142181), t224133, uint32_t(4)); }); });
(void)({ const Value t224134 = P15_94786; ({ const Value t224135[] = {({ const Value t224136[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box7_4235, undefined, t224136, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t224134, NM(202), SITE(142182), t224135, uint32_t(3)); }); });
(void)({ const Value t224137 = P15_94786; ({ const Value t224138[] = {({ const Value t224139[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box7_4235, undefined, t224139, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t224137, NM(202), SITE(142183), t224138, uint32_t(3)); }); });
(void)({ const Value t224140 = P15_94786; ({ const Value t224141[] = {({ const Value t224142[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box7_4235, undefined, t224142, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t224140, NM(202), SITE(142184), t224141, uint32_t(3)); }); });


Value L3_94795 = f16041(66.0, 136.4);
(void)({ const Value t224143 = P15_94786; ({ const Value t224144[] = {L3_94795, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t224143, NM(127), SITE(142185), t224144, uint32_t(2)); }); });
(void)({ const Value t224145 = P15_94786; ({ const Value t224146[] = {TX(47), f16041(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t224145, NM(287), SITE(142186), t224146, uint32_t(3)); }); });
(void)({ const Value t224147 = P15_94786; ({ const Value t224148[] = {TX(1937), f16041(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t224147, NM(287), SITE(142187), t224148, uint32_t(3)); }); });
(void)({ const Value t224149 = P15_94786; ({ const Value t224150[] = {TX(2595), f16041(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t224149, NM(287), SITE(142188), t224150, uint32_t(3)); }); });
(void)({ const Value t224151 = P15_94786; ({ const Value t224152[] = {TX(47), f16041(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t224151, NM(287), SITE(142189), t224152, uint32_t(3)); }); });
(void)({ const Value t224153 = P15_94786; ({ const Value t224154[] = {f16041(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t224153, NM(127), SITE(142190), t224154, uint32_t(2)); }); });
{ double y_94812 = 68.0;
for (; (y_94812 < 135.0); (void)(y_94812 = (y_94812 + 1.9))) {
(void)({ const Value t224156 = P15_94786; ({ const Value t224157[] = {glue({TX(260), add(f16040(y_94812, 0.0), Value(0.6)), TX(1), Value(y_94812), TX(241), Value((num(f16040(y_94812, 1.0)) - 0.6)), TX(1), Value(y_94812)}), Value(0.22), TX(242), Value(0.3)}; invoke(t224156, NM(570), SITE(142191), t224157, uint32_t(4)); }); });
} }
(void)({ const Value t224158 = P15_94786; ({ const Value t224159[] = {L3_94795, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t224158, NM(1869), SITE(142192), t224159, uint32_t(4)); }); });
(void)({ const Value t224160 = P15_94786; ({ const Value t224161[] = {L3_94795, Value(0.5), TX(2576), Value(0.85)}; invoke(t224160, NM(570), SITE(142193), t224161, uint32_t(4)); }); });
Value U2_94796 = TX(12617);
(void)({ const Value t224162 = P15_94786; ({ const Value t224163[] = {U2_94796, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t224162, NM(202), SITE(142194), t224163, uint32_t(2)); }); });
(void)({ const Value t224164 = P15_94786; ({ const Value t224165[] = {U2_94796, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t224164, NM(266), SITE(142195), t224165, uint32_t(4)); }); });
(void)({ const Value t224166 = P15_94786; ({ const Value t224167[] = {U2_94796, Value(0.4), TX(2576), Value(0.8)}; invoke(t224166, NM(204), SITE(142196), t224167, uint32_t(4)); }); });
(void)({ const Value t224168 = P15_94786; ({ const Value t224169[] = {TX(12618), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(289), Value(0.16)}), listed({Value(1.0), TX(356), Value(0.14)})})}; invoke(t224168, NM(266), SITE(142197), t224169, uint32_t(4)); }); });
(void)({ const Value t224170 = P15_94786; ({ const Value t224171[] = {TX(12619), Value(0.35), TX(2576), Value(0.4)}; invoke(t224170, NM(204), SITE(142198), t224171, uint32_t(4)); }); });
(void)({ const Value t224172 = P15_94786; ({ const Value t224173[] = {TX(12620), Value(0.4), TX(2576), Value(0.5)}; invoke(t224172, NM(204), SITE(142199), t224173, uint32_t(4)); }); });
(void)({ const Value t224174 = P15_94786; ({ const Value t224175[] = {({ const Value t224176[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box7_4235, undefined, t224176, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t224174, NM(202), SITE(142200), t224175, uint32_t(3)); }); });
(void)({ const Value t224177 = P15_94786; ({ const Value t224178[] = {({ const Value t224179[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box7_4235, undefined, t224179, uint32_t(5)); }), TX(242), Value(0.75)}; invoke(t224177, NM(202), SITE(142201), t224178, uint32_t(3)); }); });
(void)({ const Value t224180 = P15_94786; ({ const Value t224181[] = {TX(12621), Value(0.4), TX(2576), Value(0.4)}; invoke(t224180, NM(570), SITE(142202), t224181, uint32_t(4)); }); });
(void)({ const Value t224182 = P15_94786; ({ const Value t224183[] = {TX(12622), TX(242)}; invoke(t224182, NM(202), SITE(142203), t224183, uint32_t(2)); }); });
(void)({ const Value t224184 = P15_94786; ({ const Value t224185[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t224184, NM(898), SITE(142204), t224185, uint32_t(5)); }); });
Value R5_94797 = TX(12623);
(void)({ const Value t224186 = P15_94786; ({ const Value t224187[] = {R5_94797}; invoke(t224186, NM(202), SITE(142205), t224187, uint32_t(1)); }); });
(void)({ const Value t224188 = P15_94786; ({ const Value t224189[] = {R5_94797, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t224188, NM(266), SITE(142206), t224189, uint32_t(4)); }); });
(void)({ const Value t224190 = P15_94786; ({ const Value t224191[] = {TX(12624), Value(0.5), TX(2576), Value(0.8)}; invoke(t224190, NM(204), SITE(142207), t224191, uint32_t(4)); }); });
return undefined;
}
// rear 134286
Value w16062(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94989 = c[0]; 
(void)({ const Value t225249 = P15_94989; ({ const Value t225250[] = {({ const Value t225251[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_4186, undefined, t225251, uint32_t(4)); }), TX(242)}; invoke(t225249, NM(202), SITE(142619), t225250, uint32_t(2)); }); });
(void)({ const Value t225252 = P15_94989; ({ const Value t225253[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t225252, NM(719), SITE(142620), t225253, uint32_t(3)); }); });
(void)({ const Value t225254[] = {P15_94989, ({ const Value t225255[] = {G.E45r_4323}; call(G.half2_4181, undefined, t225255, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_4188, undefined, t225254, uint32_t(6)); });
Value T5_94990 = ({ const Value t225256[] = {TX(12822)}; call(G.half2_4181, undefined, t225256, uint32_t(1)); });
(void)({ const Value t225257 = P15_94989; ({ const Value t225258[] = {T5_94990, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t225257, NM(202), SITE(142621), t225258, uint32_t(2)); }); });
(void)({ const Value t225259 = P15_94989; ({ const Value t225260[] = {T5_94990, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t225259, NM(266), SITE(142622), t225260, uint32_t(4)); }); });
(void)({ const Value t225261 = P15_94989; ({ const Value t225262[] = {({ const Value t225263[] = {TX(12823)}; call(G.shut_4183, undefined, t225263, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t225261, NM(1869), SITE(142623), t225262, uint32_t(4)); }); });
(void)({ const Value t225264 = P15_94989; ({ const Value t225265[] = {({ const Value t225266[] = {TX(12824)}; call(G.shut_4183, undefined, t225266, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t225264, NM(1869), SITE(142624), t225265, uint32_t(4)); }); });
(void)({ const Value t225267 = P15_94989; ({ const Value t225268[] = {({ const Value t225269[] = {TX(12825)}; call(G.run4_4184, undefined, t225269, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.6)}; invoke(t225267, NM(570), SITE(142625), t225268, uint32_t(4)); }); });
(void)({ const Value t225270 = P15_94989; ({ const Value t225271[] = {({ const Value t225272[] = {TX(12826)}; call(G.half2_4181, undefined, t225272, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t225270, NM(202), SITE(142626), t225271, uint32_t(2)); }); });
(void)({ const Value t225273 = P15_94989; ({ const Value t225274[] = {({ const Value t225275[] = {TX(12827)}; call(G.half2_4181, undefined, t225275, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t225273, NM(266), SITE(142627), t225274, uint32_t(4)); }); });
Value l_94991 = ({ const Value t225276[] = {TX(12828)}; call(G.half2_4181, undefined, t225276, uint32_t(1)); });
(void)({ const Value t225277 = P15_94989; ({ const Value t225278[] = {l_94991, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t225277, NM(266), SITE(142628), t225278, uint32_t(4)); }); });
(void)({ const Value t225279 = P15_94989; ({ const Value t225280[] = {({ const Value t225281[] = {TX(12829)}; call(G.run4_4184, undefined, t225281, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t225279, NM(204), SITE(142629), t225280, uint32_t(4)); }); });
(void)({ const Value t225282 = P15_94989; ({ const Value t225283[] = {({ const Value t225284[] = {TX(12830)}; call(G.shut_4183, undefined, t225284, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t225282, NM(127), SITE(142630), t225283, uint32_t(2)); }); });
for (Walk t225285(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t225285.next();) { Value y_94996 = t225285.now();
(void)({ const Value t225286 = P15_94989; ({ const Value t225287[] = {glue({TX(12831), y_94996, TX(12832)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t225286, NM(570), SITE(142631), t225287, uint32_t(4)); }); });
}
Value lip_94992 = ({ const Value t225288[] = {TX(12833)}; call(G.half2_4181, undefined, t225288, uint32_t(1)); });
(void)({ const Value t225289 = P15_94989; ({ const Value t225290[] = {lip_94992}; invoke(t225289, NM(202), SITE(142632), t225290, uint32_t(1)); }); });
(void)({ const Value t225291 = P15_94989; ({ const Value t225292[] = {lip_94992, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.5), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t225291, NM(266), SITE(142633), t225292, uint32_t(4)); }); });
(void)({ const Value t225293 = P15_94989; ({ const Value t225294[] = {({ const Value t225295[] = {TX(12834)}; call(G.arch2_4182, undefined, t225295, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.8)}; invoke(t225293, NM(204), SITE(142634), t225294, uint32_t(4)); }); });
(void)({ const Value t225296 = P15_94989; ({ const Value t225297[] = {({ const Value t225298[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box6_4186, undefined, t225298, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t225296, NM(127), SITE(142635), t225297, uint32_t(3)); }); });
(void)({ const Value t225299 = P15_94989; ({ const Value t225300[] = {TX(362), ({ const Value t225301[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box6_4186, undefined, t225301, uint32_t(5)); }), TX(8997)}; invoke(t225299, NM(287), SITE(142636), t225300, uint32_t(3)); }); });
Value h4_94993 = ({ const Value t225302[] = {TX(12835)}; call(G.half2_4181, undefined, t225302, uint32_t(1)); });
(void)({ const Value t225303 = P15_94989; ({ const Value t225304[] = {h4_94993, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(289), Value(0.14)}), listed({Value(0.5), TX(356), Value(0.06)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t225303, NM(266), SITE(142637), t225304, uint32_t(4)); }); });
(void)({ const Value t225305 = P15_94989; ({ const Value t225306[] = {({ const Value t225307[] = {TX(12836)}; call(G.arch2_4182, undefined, t225307, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t225305, NM(204), SITE(142638), t225306, uint32_t(4)); }); });
for (Walk t225308(listed({listed({Value(55.6), Value(71.6), TX(47)}), listed({Value(40.0), Value(72.6), TX(1937)})})); t225308.next();) { const Value t225309 = listOf(t225308.now()); Value x_94997 = element(t225309, 0.0); Value y_94998 = element(t225309, 1.0); Value k_94999 = element(t225309, 2.0);
{
(void)({ const Value t225310 = P15_94989; ({ const Value t225311[] = {({ const Value t225312[] = {x_94997, y_94998, Value(7.0)}; call(G.ov3_4185, undefined, t225312, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t225310, NM(127), SITE(142639), t225311, uint32_t(2)); }); });
(void)({ const Value t225313 = P15_94989; ({ const Value t225314[] = {TX(192), ({ const Value t225315[] = {x_94997, y_94998, Value(5.9)}; call(G.ov3_4185, undefined, t225315, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t225313, NM(287), SITE(142640), t225314, uint32_t(3)); }); });
if (equal(k_94999, TX(47))) {
(void)({ const Value t225316 = P15_94989; ({ const Value t225317[] = {TX(4964), ({ const Value t225318[] = {x_94997, y_94998, Value(3.5)}; call(G.ov3_4185, undefined, t225318, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t225316, NM(287), SITE(142641), t225317, uint32_t(3)); }); });
} else {
(void)({ const Value t225319 = P15_94989; ({ const Value t225320[] = {TX(1937), ({ const Value t225321[] = {x_94997, y_94998, Value(3.2)}; call(G.ov3_4185, undefined, t225321, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t225319, NM(287), SITE(142642), t225320, uint32_t(3)); }); });
}
(void)({ const Value t225322 = P15_94989; ({ const Value t225323[] = {({ const Value t225324[] = {x_94997, y_94998, Value(4.2)}; call(G.ov3_4185, undefined, t225324, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t225322, NM(570), SITE(142643), t225323, uint32_t(4)); }); });
(void)({ const Value t225325 = P15_94989; ({ const Value t225326[] = {({ const Value t225327[] = {x_94997, y_94998, Value(5.9)}; call(G.ov3_4185, undefined, t225327, uint32_t(3)); }), Value((num(y_94998) - 6.0)), add(y_94998, Value(6.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.55), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t225325, NM(1869), SITE(142644), t225326, uint32_t(4)); }); });
(void)({ const Value t225328 = P15_94989; ({ const Value t225329[] = {({ const Value t225330[] = {Value((num(x_94997) - 1.8)), add(y_94998, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov3_4185, undefined, t225330, uint32_t(4)); }), TX(263), Value(0.4)}; invoke(t225328, NM(127), SITE(142645), t225329, uint32_t(3)); }); });
}
}
(void)({ const Value t225331 = P15_94989; ({ const Value t225332[] = {({ const Value t225333[] = {TX(12837)}; call(G.run4_4184, undefined, t225333, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t225331, NM(204), SITE(142646), t225332, uint32_t(4)); }); });
(void)({ const Value t225334 = P15_94989; ({ const Value t225335[] = {({ const Value t225336[] = {TX(12838)}; call(G.run4_4184, undefined, t225336, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t225334, NM(204), SITE(142647), t225335, uint32_t(4)); }); });
Value M7_94994 = ({ const Value t225337[] = {TX(12839)}; call(G.half2_4181, undefined, t225337, uint32_t(1)); });
(void)({ const Value t225338 = P15_94989; ({ const Value t225339[] = {M7_94994, TX(242)}; invoke(t225338, NM(202), SITE(142648), t225339, uint32_t(2)); }); });
(void)({ const Value t225340 = P15_94989; ({ const Value t225341[] = {M7_94994, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t225340, NM(266), SITE(142649), t225341, uint32_t(4)); }); });
(void)({ const Value t225342 = P15_94989; ({ const Value t225343[] = {({ const Value t225344[] = {TX(12840)}; call(G.arch2_4182, undefined, t225344, uint32_t(1)); }), Value(0.8), TX(289), Value(0.3)}; invoke(t225342, NM(204), SITE(142650), t225343, uint32_t(4)); }); });
(void)({ const Value t225345 = P15_94989; ({ const Value t225346[] = {({ const Value t225347[] = {TX(12841)}; call(G.arch2_4182, undefined, t225347, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.9)}; invoke(t225345, NM(204), SITE(142651), t225346, uint32_t(4)); }); });
{ double y_95000 = 31.0;
for (; (y_95000 < 53.0); (void)(y_95000 = (y_95000 + 1.7))) {
{
double w_95001 = ((y_95000 < 42.0) ? (60.0 - ((y_95000 - 31.0) * 0.42)) : (55.0 - ((y_95000 - 42.0) * 2.1)));
if ((w_95001 > 27.0)) {
(void)({ const Value t225349 = P15_94989; ({ const Value t225350[] = {glue({TX(12842), Value(y_95000), TX(9422), Value(Jround(w_95001))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t225349, NM(570), SITE(142652), t225350, uint32_t(4)); }); });
}
}
} }
{ double x_95002 = 29.0;
for (; (x_95002 < 58.0); (void)(x_95002 = (x_95002 + 2.2))) {
(void)({ const Value t225352 = P15_94989; ({ const Value t225353[] = {glue({TX(260), Value(x_95002), TX(12843), Value(Jround(((x_95002 < 44.0) ? 51.0 : (50.0 - ((x_95002 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t225352, NM(570), SITE(142653), t225353, uint32_t(4)); }); });
} }
(void)({ const Value t225354 = P15_94989; ({ const Value t225355[] = {TX(12844), ({ const Value t225356[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_4186, undefined, t225356, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t225354, NM(287), SITE(142654), t225355, uint32_t(3)); }); });
(void)({ const Value t225357 = P15_94989; ({ const Value t225358[] = {TX(12844), ({ const Value t225359[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_4186, undefined, t225359, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t225357, NM(287), SITE(142655), t225358, uint32_t(3)); }); });
(void)({ const Value t225360 = P15_94989; ({ const Value t225361[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t225360, NM(631), SITE(142656), t225361, uint32_t(4)); }); });
Value D10_94995 = ({ const Value t225362[] = {TX(12845)}; call(G.half2_4181, undefined, t225362, uint32_t(1)); });
(void)({ const Value t225363 = P15_94989; ({ const Value t225364[] = {D10_94995, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t225363, NM(266), SITE(142657), t225364, uint32_t(4)); }); });
(void)({ const Value t225365 = P15_94989; ({ const Value t225366[] = {({ const Value t225367[] = {TX(12845)}; call(G.half2_4181, undefined, t225367, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.8)}; invoke(t225365, NM(204), SITE(142658), t225366, uint32_t(4)); }); });
for (Walk t225368(listed({Value(18.0), Value(32.0), Value(46.0)})); t225368.next();) { Value x_95003 = t225368.now();
(void)({ const Value t225369 = P15_94989; ({ const Value t225370[] = {glue({TX(260), x_95003, TX(12846), Value((num(x_95003) - 0.6)), TX(1), Value((less(x_95003, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t225369, NM(570), SITE(142659), t225370, uint32_t(4)); }); });
}
(void)({ const Value t225371 = P15_94989; ({ const Value t225372[] = {({ const Value t225373[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box6_4186, undefined, t225373, uint32_t(5)); }), TX(242)}; invoke(t225371, NM(202), SITE(142660), t225372, uint32_t(2)); }); });
(void)({ const Value t225374 = P15_94989; ({ const Value t225375[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t225374, NM(898), SITE(142661), t225375, uint32_t(5)); }); });
(void)({ const Value t225376 = P15_94989; ({ const Value t225377[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t225376, NM(898), SITE(142662), t225377, uint32_t(5)); }); });
(void)({ const Value t225378 = P15_94989; ({ const Value t225379[] = {({ const Value t225380[] = {TX(12847)}; call(G.half2_4181, undefined, t225380, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t225378, NM(202), SITE(142663), t225379, uint32_t(3)); }); });
(void)({ const Value t225381 = P15_94989; ({ const Value t225382[] = {({ const Value t225383[] = {TX(12848)}; call(G.run4_4184, undefined, t225383, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t225381, NM(570), SITE(142664), t225382, uint32_t(4)); }); });
return undefined;
}
// dash 134570
Value w16070(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95041 = c[0]; 
(void)({ const Value t225837 = P15_95041; ({ const Value t225838[] = {({ const Value t225839[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_4186, undefined, t225839, uint32_t(5)); }), TX(242)}; invoke(t225837, NM(202), SITE(142815), t225838, uint32_t(2)); }); });
(void)({ const Value t225840 = P15_95041; ({ const Value t225841[] = {({ const Value t225842[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_4186, undefined, t225842, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t225840, NM(266), SITE(142816), t225841, uint32_t(4)); }); });
(void)({ const Value t225843 = P15_95041; ({ const Value t225844[] = {({ const Value t225845[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box6_4186, undefined, t225845, uint32_t(4)); }), TX(242)}; invoke(t225843, NM(202), SITE(142817), t225844, uint32_t(2)); }); });
Value d_95042 = ({ const Value t225846[] = {TX(12942)}; call(G.shut_4183, undefined, t225846, uint32_t(1)); });
(void)({ const Value t225847 = P15_95041; ({ const Value t225848[] = {d_95042, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t225847, NM(202), SITE(142818), t225848, uint32_t(2)); }); });
(void)({ const Value t225849 = P15_95041; ({ const Value t225850[] = {d_95042, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t225849, NM(266), SITE(142819), t225850, uint32_t(4)); }); });
Value w_95043 = ({ const Value t225851[] = {TX(12943)}; call(G.shut_4183, undefined, t225851, uint32_t(1)); });
(void)({ const Value t225852 = P15_95041; ({ const Value t225853[] = {w_95043, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t225852, NM(266), SITE(142820), t225853, uint32_t(4)); }); });
{ double x_95044 = 34.0;
for (; (x_95044 < 128.0); (void)(x_95044 = (x_95044 + 3.0))) {
(void)({ const Value t225855 = P15_95041; ({ const Value t225856[] = {glue({TX(260), Value(x_95044), TX(12944)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t225855, NM(204), SITE(142821), t225856, uint32_t(4)); }); });
} }
for (Walk t225857(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t225857.next();) { Value y_95045 = t225857.now();
(void)({ const Value t225858 = P15_95041; ({ const Value t225859[] = {glue({TX(12368), y_95045, TX(12945), Value((num(y_95045) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t225858, NM(204), SITE(142822), t225859, uint32_t(4)); }); });
}
(void)({ const Value t225860 = P15_95041; ({ const Value t225861[] = {({ const Value t225862[] = {TX(12946)}; call(G.run4_4184, undefined, t225862, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t225860, NM(204), SITE(142823), t225861, uint32_t(4)); }); });
(void)({ const Value t225863 = P15_95041; ({ const Value t225864[] = {({ const Value t225865[] = {TX(12947)}; call(G.shut_4183, undefined, t225865, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t225863, NM(266), SITE(142824), t225864, uint32_t(4)); }); });
(void)({ const Value t225866 = P15_95041; ({ const Value t225867[] = {({ const Value t225868[] = {TX(12948)}; call(G.shut_4183, undefined, t225868, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t225866, NM(266), SITE(142825), t225867, uint32_t(4)); }); });
(void)({ const Value t225869 = P15_95041; ({ const Value t225870[] = {({ const Value t225871[] = {TX(12949)}; call(G.run4_4184, undefined, t225871, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t225869, NM(204), SITE(142826), t225870, uint32_t(4)); }); });
(void)({ const Value t225872 = P15_95041; ({ const Value t225873[] = {({ const Value t225874[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_4186, undefined, t225874, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t225872, NM(202), SITE(142827), t225873, uint32_t(2)); }); });
(void)({ const Value t225875 = P15_95041; ({ const Value t225876[] = {({ const Value t225877[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_4186, undefined, t225877, uint32_t(5)); }), Value(0.4), TX(2619), Value(0.7)}; invoke(t225875, NM(204), SITE(142828), t225876, uint32_t(4)); }); });
(void)({ const Value t225878 = P15_95041; ({ const Value t225879[] = {({ const Value t225880[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box6_4186, undefined, t225880, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t225878, NM(202), SITE(142829), t225879, uint32_t(2)); }); });
for (Walk t225881(listed({Value(39.3), Value(52.7)})); t225881.next();) { Value x_95046 = t225881.now();
{
(void)({ const Value t225882 = P15_95041; ({ const Value t225883[] = {({ const Value t225884[] = {x_95046, Value((-35.8)), Value(1.5)}; call(G.ov3_4185, undefined, t225884, uint32_t(3)); }), TX(2619)}; invoke(t225882, NM(202), SITE(142830), t225883, uint32_t(2)); }); });
(void)({ const Value t225885 = P15_95041; ({ const Value t225886[] = {({ const Value t225887[] = {x_95046, Value((-35.8)), Value(0.7)}; call(G.ov3_4185, undefined, t225887, uint32_t(3)); }), TX(242)}; invoke(t225885, NM(202), SITE(142831), t225886, uint32_t(2)); }); });
}
}
(void)({ const Value t225888 = P15_95041; ({ const Value t225889[] = {({ const Value t225890[] = {TX(12950)}; call(G.shut_4183, undefined, t225890, uint32_t(1)); }), Value(0.4), TX(242), Value(0.9)}; invoke(t225888, NM(204), SITE(142832), t225889, uint32_t(4)); }); });
(void)({ const Value t225891 = P15_95041; ({ const Value t225892[] = {({ const Value t225893[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_4186, undefined, t225893, uint32_t(5)); }), TX(2619), Value(0.8)}; invoke(t225891, NM(202), SITE(142833), t225892, uint32_t(3)); }); });
(void)({ const Value t225894[] = {P15_95041, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent3_4194, undefined, t225894, uint32_t(7)); });
for (Walk t225895(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t225895.next();) { const Value t225896 = listOf(t225895.now()); Value x_95047 = element(t225896, 0.0); Value c2_95048 = element(t225896, 1.0);
{
(void)({ const Value t225897 = P15_95041; ({ const Value t225898[] = {({ const Value t225899[] = {x_95047, Value((-39.4)), Value(1.7)}; call(G.ov3_4185, undefined, t225899, uint32_t(3)); }), TX(242)}; invoke(t225897, NM(202), SITE(142834), t225898, uint32_t(2)); }); });
(void)({ const Value t225900 = P15_95041; ({ const Value t225901[] = {({ const Value t225902[] = {x_95047, Value((-39.4)), Value(1.3)}; call(G.ov3_4185, undefined, t225902, uint32_t(3)); }), c2_95048}; invoke(t225900, NM(202), SITE(142835), t225901, uint32_t(2)); }); });
(void)({ const Value t225903 = P15_95041; ({ const Value t225904[] = {({ const Value t225905[] = {Value((num(x_95047) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov3_4185, undefined, t225905, uint32_t(3)); }), TX(263), Value(0.35)}; invoke(t225903, NM(202), SITE(142836), t225904, uint32_t(3)); }); });
}
}
(void)({ const Value t225906 = P15_95041; ({ const Value t225907[] = {({ const Value t225908[] = {TX(12951)}; call(G.run4_4184, undefined, t225908, uint32_t(1)); }), Value(1.3), TX(2602), Value(1.0)}; invoke(t225906, NM(204), SITE(142837), t225907, uint32_t(4)); }); });
(void)({ const Value t225909 = P15_95041; ({ const Value t225910[] = {({ const Value t225911[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov3_4185, undefined, t225911, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225909, NM(202), SITE(142838), t225910, uint32_t(2)); }); });
(void)({ const Value t225912 = P15_95041; ({ const Value t225913[] = {({ const Value t225914[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov3_4185, undefined, t225914, uint32_t(3)); }), TX(263), Value(0.3)}; invoke(t225912, NM(202), SITE(142839), t225913, uint32_t(3)); }); });
return undefined;
}
// draw 136390
Value w16169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95629 = c[0]; Value L3_95630 = c[1]; Value X_95631 = c[2]; 
const Value t229331 = listOf(({ const Value t229330[] = {P15_95629, L3_95630, X_95631, made(SHAPE(2154), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_4355, undefined, t229330, uint32_t(4)); })); Value x_95632 = element(t229331, 0.0); Value y_95633 = element(t229331, 1.0);
(void)({ const Value t229332[] = {P15_95629, ({ const Value t229333[] = {Value((num(x_95632) * 0.66)), Value(0.0), Value((num(x_95632) * 0.44)), y_95633}; call(G.between4_4366, undefined, t229333, uint32_t(4)); }), Value(0.0), y_95633, Value(0.07)}; call(G.raise_4358, undefined, t229332, uint32_t(5)); });
(void)({ const Value t229334[] = {P15_95629, ({ const Value t229335[] = {Value((num(x_95632) * 0.66)), Value(0.0), Value((num(x_95632) * 0.44)), y_95633}; call(G.two7_4364, undefined, t229335, uint32_t(4)); }), Value(0.36)}; call(G.fold_4357, undefined, t229334, uint32_t(3)); });
(void)({ const Value t229336[] = {P15_95629, Value((num(x_95632) * 0.34)), Value((num(L3_95630) * 0.38))}; call(G.jets_4363, undefined, t229336, uint32_t(3)); });
return undefined;
}
// D10 136403
Value f16171(double m3_95640, double w_95641, Value L3_95635) { Globals& G = *now_; 
return glue({TX(260), ({ const Value t229371[] = {Value((m3_95640 - w_95641))}; call(G.N5_4351, undefined, t229371, uint32_t(1)); }), TX(1), ({ const Value t229372[] = {Value((num(L3_95635) - 31.0))}; call(G.N5_4351, undefined, t229372, uint32_t(1)); }), TX(241), ({ const Value t229373[] = {Value((m3_95640 + w_95641))}; call(G.N5_4351, undefined, t229373, uint32_t(1)); }), TX(1), ({ const Value t229374[] = {Value((num(L3_95635) - 31.0))}; call(G.N5_4351, undefined, t229374, uint32_t(1)); }), TX(261), ({ const Value t229375[] = {Value((m3_95640 + w_95641))}; call(G.N5_4351, undefined, t229375, uint32_t(1)); }), TX(1), ({ const Value t229376[] = {Value((num(L3_95635) - 20.0))}; call(G.N5_4351, undefined, t229376, uint32_t(1)); }), TX(231), ({ const Value t229377[] = {Value(m3_95640)}; call(G.N5_4351, undefined, t229377, uint32_t(1)); }), TX(1), ({ const Value t229378[] = {Value((num(L3_95635) - 19.0))}; call(G.N5_4351, undefined, t229378, uint32_t(1)); }), TX(261), ({ const Value t229379[] = {Value((m3_95640 - w_95641))}; call(G.N5_4351, undefined, t229379, uint32_t(1)); }), TX(1), ({ const Value t229380[] = {Value((num(L3_95635) - 20.0))}; call(G.N5_4351, undefined, t229380, uint32_t(1)); }), TX(231), ({ const Value t229381[] = {Value((m3_95640 - w_95641))}; call(G.N5_4351, undefined, t229381, uint32_t(1)); }), TX(1), ({ const Value t229382[] = {Value((num(L3_95635) - 31.0))}; call(G.N5_4351, undefined, t229382, uint32_t(1)); }), TX(262)});
}
// warbird 136872
Value w16253(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95994 = c[0]; const Value t230060 = c[1]; needObject(t230060); Value top3_95995 = get(t230060, NM(13), SITE(144180)); Value tail3_95996 = c[2]; 
Value z0_95997 = ({ const Value t230061[] = {Value(2.32), tail3_95996}; call(G.at10_4381, undefined, t230061, uint32_t(2)); }); Value z1_95998 = ({ const Value t230062[] = {Value(3.86), tail3_95996}; call(G.at10_4381, undefined, t230062, uint32_t(2)); }); double n3_95999 = 8.0; Value edge5_96000 = ({ const Value t230063 = global(NM(175), SITE(144181)); ({ const Value t230064[] = {made(SHAPE(12), {Value((n3_95999 + 1.0))}), Value(function(w16254, "", 2, {z0_95997, z1_95998, Value(n3_95999)}, 2))}; invoke(t230063, NM(131), SITE(144182), t230064, uint32_t(2)); }); });
(void)({ const Value t230065 = s2_95994; ({ const Value t230066[] = {({ const Value t230067 = edge5_96000; ({ const Value t230068[] = {Value(function(w16255, "", 1, {top3_95995}, 2))}; invoke(t230067, NM(16), SITE(144183), t230068, uint32_t(1)); }); }), TX(356)}; invoke(t230065, NM(3346), SITE(144184), t230066, uint32_t(2)); }); });
for (Walk t230069(listed({Value((-1.0)), Value(1.0)})); t230069.next();) { Value d_96004 = t230069.now();
{
double C6_96005 = std::cos((M_PI / 6.0)); double S37_96006 = std::sin((M_PI / 6.0));
Value a2_96009 = ({ const Value t230070[] = {Value(2.38), tail3_95996}; call(G.at10_4381, undefined, t230070, uint32_t(2)); }); Value b_96010 = ({ const Value t230071[] = {Value(3.81), tail3_95996}; call(G.at10_4381, undefined, t230071, uint32_t(2)); });
(void)({ const Value t230072 = s2_95994; ({ const Value t230073[] = {listed({f16257(a2_96009, 0.86, d_96004, C6_96005, S37_96006), f16257(add(a2_96009, Value(5.0)), 1.0, d_96004, C6_96005, S37_96006), f16257(Value((num(b_96010) - 5.0)), 1.0, d_96004, C6_96005, S37_96006), f16257(b_96010, 0.86, d_96004, C6_96005, S37_96006)}), TX(13500)}; invoke(t230072, NM(3346), SITE(144185), t230073, uint32_t(2)); }); });
{ double i_96018 = 0.0;
for (; (i_96018 < 9.0); (i_96018 = (i_96018 + 1.0))) {
for (Walk t230075(listed({Value((-1.0)), Value(1.0)})); t230075.next();) { Value e_96019 = t230075.now();
{
Value p_96020 = ({ double t230077 = (num(e_96019) * 10.4); f16256(t230077, Value(1.2), ({ Value t230076 = add(a2_96009, Value(6.0)); add(t230076, Value((i_96018 * 16.3))); }), d_96004, C6_96005, S37_96006); }); Value q2_96021 = ({ double t230079 = (num(e_96019) * 12.0); f16256(t230079, Value(1.2), ({ Value t230078 = add(a2_96009, Value(6.0)); add(t230078, Value((i_96018 * 16.3))); }), d_96004, C6_96005, S37_96006); });
(void)({ const Value t230080 = s2_95994; ({ const Value t230081[] = {listed({p_96020, q2_96021}), Value(1.0), TX(2619), made(SHAPE(1003), {Value(6.0)})}; invoke(t230080, NM(870), SITE(144186), t230081, uint32_t(4)); }); });
}
}
} }
{ double i_96022 = 0.0;
for (; (i_96022 < 6.0); (i_96022 = (i_96022 + 1.0))) {
{
Value z_96023 = ({ const Value t230083[] = {Value((2.52 + (i_96022 * 0.228))), tail3_95996}; call(G.at10_4381, undefined, t230083, uint32_t(2)); });
(void)({ const Value t230084 = s2_95994; ({ const Value t230085[] = {listed({listed({Value((num(d_96004) * 33.0)), Value(88.0), add(z_96023, Value(6.0))}), listed({Value((num(d_96004) * 41.0)), Value(92.5), add(z_96023, Value(4.0))}), listed({Value((num(d_96004) * 46.0)), Value(98.0), Value((num(z_96023) - 1.5))}), listed({Value((num(d_96004) * 48.5)), Value(102.0), Value((num(z_96023) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(2829), made(SHAPE(2178), {TX(356)})}; invoke(t230084, NM(870), SITE(144187), t230085, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t230086 = s2_95994; ({ const Value t230087[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t230088[] = {Value(2.42), tail3_95996}; call(G.at10_4381, undefined, t230088, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t230089[] = {Value(3.76), tail3_95996}; call(G.at10_4381, undefined, t230089, uint32_t(2)); })})}), Value(6.5), TX(183), made(SHAPE(1003), {Value(10.0)})}; invoke(t230086, NM(870), SITE(144188), t230087, uint32_t(4)); }); });
{ double i_96024 = 0.0;
for (; (i_96024 < 3.0); (i_96024 = (i_96024 + 1.0))) {
(void)({ const Value t230091 = s2_95994; ({ const Value t230092[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t230093[] = {Value((2.65 + (i_96024 * 0.456))), tail3_95996}; call(G.at10_4381, undefined, t230093, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t230094[] = {Value((2.65 + (i_96024 * 0.456))), tail3_95996}; call(G.at10_4381, undefined, t230094, uint32_t(2)); })})}), Value(4.0), TX(183), made(SHAPE(1003), {Value(8.0)})}; invoke(t230091, NM(870), SITE(144189), t230092, uint32_t(4)); }); });
} }
return undefined;
}
// bx3 136924
Value f16265(double x02_96064, double x12_96065, double y02_96066, double y12_96067, double u0_96068, double u1_96069, Value col_96070, Value s2_96053, double y_96056) { 
return ({ const Value t230171 = s2_96053; ({ const Value t230172[] = {Value(x02_96064), Value(x12_96065), Value((y_96056 + y02_96066)), Value((y_96056 + y12_96067)), Value(f16264(Value(u1_96069))), Value(f16264(Value(u0_96068))), col_96070}; invoke(t230171, NM(113), SITE(144217), t230172, uint32_t(7)); }); });
}
// function 138053
Value w16400(const Call& c) { Globals& G = *now_; (void)c;     Value e_96615 = c[0]; 
return ({ Value t231591 = G.BOARD3_3120; element(t231591, get(e_96615, NM(164), SITE(145559))); });
}
// function 139567
Value w16489(const Call& c) { (void)c;     Value l2_97276 = c[0]; 
return Value(equal(get(l2_97276, NM(57), SITE(147144)), TX(1937)));
}
// function 139765
Value w16512(const Call& c) { (void)c;   const double X_97424 = num(c.fn->held_()[0]);  Value i_97425 = c[0]; 
return Value(((X_97424 > (num(get(i_97425, NM(78), SITE(147367))) - 4.0)) && less(Value(X_97424), add(get(i_97425, NM(76), SITE(147368)), Value(4.0)), 0)));
}
// function 140243
Value w16545(const Call& c) { (void)c;     Value v_97553 = c[0]; 
return Value((num(v_97553) / 255.0));
}
// function 140447
Value w16563(const Call& c) { (void)c;   const Value rift0_97706 = c.fn->held_()[0];  Value v2_97732 = c[0]; Value i_97733 = c[1]; 
return Value((num(v2_97732) - ({ Value t234890 = element(rift0_97706, i_97733); (num(t234890) * num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_97733))); })));
}
// at 141271
Value w16651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_98244 = c[0]; Value h4_98245 = c[1]; Value t235955 = c[2]; if (t235955.undef()) t235955 = Value(0.0); Value o_98246 = t235955; 
double z_98247 = Jmax(8.0, (num(get(self, NM(139), SITE(149304))) - num(b_98244))); double u0_98248 = (({ double t235956 = G.F5_4563; (t235956 * num(get(self, NM(4), SITE(149305)))); }) / z_98247);
return listed({Value((({ double t235957 = G.F5_4563; (t235957 * (num(get(self, NM(4), SITE(149306))) - num(o_98246))); }) / z_98247)), Value(({ Value t235960 = ({ const Value t235958 = self; ({ const Value t235959[] = {Value(u0_98248)}; invoke(t235958, NM(13), SITE(149307), t235959, uint32_t(1)); }); }); (num(t235960) - ((G.F5_4563 * num(h4_98245)) / z_98247)); }))});
}
// function 142965
Value w16783(const Call& c) { (void)c;   const Value q2_98745 = c.fn->held_()[0];  Value i_98746 = c[0]; 
return ({ const Value t238188[] = {({ const Value t238189 = element(q2_98745, 1.0); ({ const Value t238190[] = {i_98746, add(i_98746, Value(2.0))}; invoke(t238189, NM(232), SITE(150420), t238190, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(150419)), undefined, t238188, uint32_t(2)); });
}
// arm 146216
Value w17027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100137 = c[0]; Value ox_100138 = c[1]; Value y_100139 = c[2]; Value k_100140 = c[3]; 
Value f3_100141 = get(self, NM(2748), SITE(153788)); Value q2_100142 = ({ const Value t242191 = self; invoke(t242191, NM(680), SITE(153789), nullptr, uint32_t(0)); }); Value s2_100143 = get(q2_100142, NM(664), SITE(153790));
if (less(s2_100143, Value(0.02), 0)) {
return undefined;
}
Value look7_100144 = ({ const Value t242192 = self; invoke(t242192, NM(798), SITE(153791), nullptr, uint32_t(0)); }); Value T5_100145 = ({ const Value t242193 = get(self, NM(313), SITE(153792)); truthy(t242193) ? t242193 : Value(function(w17028, "", 1, {}, 2)); }); Value line9_100146 = ({ const Value t242194 = get(self, NM(2618), SITE(153793)); truthy(t242194) ? t242194 : TX(489); }); Value cloth4_100147 = ({ const Value t242195[] = {get(look7_100144, NM(182), SITE(153794))}; call(T5_100145, undefined, t242195, uint32_t(1)); }); Value skin3_100148 = ({ const Value t242196[] = {get(look7_100144, NM(90), SITE(153795))}; call(T5_100145, undefined, t242196, uint32_t(1)); }); Value was_100149 = G.Fk_4692;
(void)({ const Value t242197 = x_100137; invoke(t242197, NM(35), SITE(153796), nullptr, uint32_t(0)); });
(void)({ const Value t242199 = ({ const Value t242198 = TX(91); set(x_100137, NM(177), t242198, SITE(153797)); t242198; }); set(x_100137, NM(178), t242199, SITE(153798)); t242199; });
Value a2_100152 = undefined; Value b_100153 = undefined; Box* c2_100154 = box(undefined);
double w_100155 = (num(get(q2_100142, NM(111), SITE(153799))) * 0.12);
Value h4_100156 = ({ const Value t242200 = self; invoke(t242200, NM(724), SITE(153800), nullptr, uint32_t(0)); });
(void)(a2_100152 = listed({Value((num(element(h4_100156, 0.0)) - 0.06)), Value((num(element(h4_100156, 1.0)) - 0.3))}));
(void)(b_100153 = listed({add(element(h4_100156, 0.0), Value(0.1)), ({ const Value t242201[] = {Value((num(element(h4_100156, 1.0)) - 0.34)), add(element(h4_100156, 1.0), Value(0.02)), s2_100143}; call(G.mix13_4648, undefined, t242201, uint32_t(3)); })}));
(void)(c2_100154->v = listed({add(add(element(h4_100156, 0.0), Value(0.12)), Value(w_100155)), ({ const Value t242202[] = {Value((num(element(h4_100156, 1.0)) - 0.3)), ({ Value t242203 = add(element(h4_100156, 1.0), Value(0.29)); add(t242203, get(q2_100142, NM(1027), SITE(153801))); }), s2_100143}; call(G.mix13_4648, undefined, t242202, uint32_t(3)); })}));
(void)(G.Fk_4692 = k_100140);
(void)({ Value t242204 = f17029(element(a2_100152, 0.0), ox_100138, k_100140); double t242205 = f17030(element(a2_100152, 1.0), y_100139, k_100140); Value t242206 = f17029(element(b_100153, 0.0), ox_100138, k_100140); double t242207 = f17030(element(b_100153, 1.0), y_100139, k_100140); Value t242208 = f17029(element(c2_100154->v, 0.0), ox_100138, k_100140); f5064(x_100137, 0.082, t242204, Value(t242205), t242206, Value(t242207), t242208, Value(f17030(element(c2_100154->v, 1.0), y_100139, k_100140)), line9_100146, cloth4_100147); });
double dx_100157 = ({ Value t242209 = element(c2_100154->v, 0.0); (num(t242209) - num(element(b_100153, 0.0))); }); double dy_100158 = ({ Value t242210 = element(c2_100154->v, 1.0); (num(t242210) - num(element(b_100153, 1.0))); }); double l_100159 = ({ const double t242211 = Jhypot(dx_100157, dy_100158); truthy(t242211) ? t242211 : 1.0; }); double ux_100160 = (dx_100157 / l_100159); double uy_100161 = (dy_100158 / l_100159); Value at15_100162 = Value(function(w17031, "at15", 2, {Value(reinterpret_cast<uint64_t>(c2_100154), 0), Value(ux_100160), Value(uy_100161), ox_100138, k_100140, y_100139}, 2));
(void)f17032((less(k_100140, Value(14.0), 0) ? 0.8 : 1.6), line9_100146, k_100140, x_100137, at15_100162, f3_100141);
(void)f17032(0.0, skin3_100148, k_100140, x_100137, at15_100162, f3_100141);
(void)(G.Fk_4692 = was_100149);
(void)({ const Value t242212 = x_100137; invoke(t242212, NM(40), SITE(153802), nullptr, uint32_t(0)); });
return undefined;
}
// function 147162
Value w17097(const Call& c) { Globals& G = *now_; (void)c;     Value v_100753 = c[0]; 
return ({ const Value t243699[] = {Value(Jround(num(v_100753))), Value(0.0), Value(255.0)}; call(G.clamp20_4720, undefined, t243699, uint32_t(3)); });
}
// roof 147443
Value w17123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100816 = c[0]; Value r_100817 = c[1]; 
return (truthy(get(self, NM(2472), SITE(155263))) ? ({ const Value t243863 = ({ const Value t243862 = get(get(self, NM(1489), SITE(155260)), NM(951), SITE(155261)); truthy(t243862) ? t243862 : Value(array()); }); ({ const Value t243864[] = {Value(function(w17124, "", 2, {l_100816, r_100817}, 2)), Value(9999.0)}; invoke(t243863, NM(470), SITE(155262), t243864, uint32_t(2)); }); }) : Value(9999.0));
}
// stretch2 148913
Value w17291(const Call& c) { Globals& G = *now_; (void)c;     Value h4_101438 = c[0]; 
return Value((1.0 + ({ double t246047 = (0.35 * num(({ const Value t246041[] = {({ const Value t246042 = get(h4_101438, NM(1934), SITE(157514)); truthy(t246042) ? t246042 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_259, undefined, t246041, uint32_t(3)); }))); double t246048 = (1.5 * num(({ const Value t246043[] = {({ const Value t246044 = get(h4_101438, NM(1307), SITE(157515)); truthy(t246044) ? t246044 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_259, undefined, t246043, uint32_t(3)); }))); Jmax(Jmax(t246047, t246048), (1.3 * num(({ const Value t246045[] = {({ const Value t246046 = get(h4_101438, NM(2959), SITE(157516)); truthy(t246046) ? t246046 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_259, undefined, t246045, uint32_t(3)); })))); })));
}
// function 150166
Value w17416(const Call& c) { (void)c;     Value e_101814 = c[0]; 
return Value(({ double t247644 = ({ double t247643 = ({ Value t247640 = ({ const Value t247636 = e_101814; ({ const Value t247637[] = {TX(1934), TX(1882), TX(14139)}; invoke(t247636, NM(54), SITE(159028), t247637, uint32_t(3)); }); }); (num(t247640) * ({ double t247639 = ({ double t247638 = (num(get(e_101814, NM(3773), SITE(159029))) * 1.6); (t247638 + (num(get(e_101814, NM(3774), SITE(159030))) * 1.8)); }); (t247639 + (0.12 * num(get(e_101814, NM(293), SITE(159031))))); })); }); (t247643 * num(({ const Value t247641 = e_101814; ({ const Value t247642[] = {Value(50.0), Value(195.0)}; invoke(t247641, NM(422), SITE(159032), t247642, uint32_t(2)); }); }))); }); (t247644 * double(less(get(e_101814, NM(203), SITE(159033)), Value(1800.0), 0))); }));
}
// function 150191
Value w17441(const Call& c) { Globals& G = *now_; (void)c;     Value e_101839 = c[0]; 
return Value(({ double t247870 = (({ double t247869 = ({ Value t247866 = ({ Value t247864 = ({ const Value t247861 = e_101839; ({ const Value t247862[] = {TX(1845)}; invoke(t247861, NM(54), SITE(159139), t247862, uint32_t(1)); }); }); add(t247864, Value((0.5 * num(({ const Value t247863[] = {e_101839, TX(6626), TX(6625), TX(14140)}; call(G.at13_4830, undefined, t247863, uint32_t(4)); }))))); }); (num(t247866) * num(({ Value t247865 = get(e_101839, NM(352), SITE(159140)); add(t247865, Value((0.7 * num(get(e_101839, NM(3774), SITE(159141)))))); }))); }); (t247869 * num(add(Value(0.15), ({ const Value t247867 = e_101839; ({ const Value t247868[] = {Value(335.0), Value(100.0)}; invoke(t247867, NM(422), SITE(159142), t247868, uint32_t(2)); }); })))); }) * 0.8); (t247870 * double(less(get(e_101839, NM(203), SITE(159143)), Value(1700.0), 0))); }));
}
// function 150203
Value w17452(const Call& c) { Globals& G = *now_; (void)c;     Value e_101850 = c[0]; 
return Value((({ double t247946 = ({ Value t247943 = ({ const Value t247940[] = {e_101850, TX(1987), TX(6940)}; call(G.at13_4830, undefined, t247940, uint32_t(3)); }); (num(t247943) * num(({ Value t247942 = ({ Value t247941 = get(e_101850, NM(3774), SITE(159178)); add(t247941, get(e_101850, NM(3773), SITE(159179))); }); add(t247942, Value((0.8 * num(get(e_101850, NM(352), SITE(159180)))))); }))); }); (t247946 * num(({ const Value t247944 = e_101850; ({ const Value t247945[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t247944, NM(422), SITE(159181), t247945, uint32_t(3)); }); }))); }) * 1.5));
}
// function 150239
Value w17485(const Call& c) { Globals& G = *now_; (void)c;     Value e_101883 = c[0]; 
return Value((({ Value t248181 = ({ const Value t248178[] = {e_101883, TX(1982), TX(8133), TX(207), TX(14158)}; call(G.at13_4830, undefined, t248178, uint32_t(5)); }); (num(t248181) * num(({ const Value t248179 = e_101883; ({ const Value t248180[] = {Value((-2.0)), Value(3.0)}; invoke(t248179, NM(405), SITE(159293), t248180, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150321
Value w17561(const Call& c) { Globals& G = *now_; (void)c;     Value e_101959 = c[0]; 
return Value((({ double t248760 = ({ Value t248758 = ({ const Value t248756[] = {e_101959, TX(188), TX(6705), TX(61), TX(132), TX(214), TX(1955), TX(1985), TX(14183), TX(14173), TX(14172)}; call(G.at13_4830, undefined, t248756, uint32_t(11)); }); (num(t248758) * num(({ const Value t248757[] = {e_101959, Value(14.5), Value(20.5)}; call(G.hours_4831, undefined, t248757, uint32_t(3)); }))); }); (t248760 * num(({ const Value t248759[] = {e_101959}; call(G.mild_4834, undefined, t248759, uint32_t(1)); }))); }) * 0.22));
}
// function 150400
Value w17628(const Call& c) { (void)c;     Value e_102029 = c[0]; 
return Value(1.0);
}
// function 150539
Value w17715(const Call& c) { (void)c;     Value e_102121 = c[0]; 
return Value((({ Value t249640 = ({ const Value t249636 = e_102121; ({ const Value t249637[] = {TX(3405), TX(214), TX(61)}; invoke(t249636, NM(54), SITE(160009), t249637, uint32_t(3)); }); }); (num(t249640) * num(({ const Value t249638 = e_102121; ({ const Value t249639[] = {Value((-1.0)), Value(3.0)}; invoke(t249638, NM(405), SITE(160010), t249639, uint32_t(2)); }); }))); }) * 0.9));
}
// constructor 150598
Value w17781(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_102188 = c[0]; Value t250096 = c[1]; if (t250096.undef()) t250096 = Value(object()); const Value t250097 = t250096; needObject(t250097); Value t250098 = get(t250097, NM(1306), SITE(160268)); if (t250098.undef()) t250098 = get(global(NM(14), SITE(160269)), NM(1306), SITE(160270)); Value random_102189 = t250098; Value t250099 = get(t250097, NM(1993), SITE(160271)); if (t250099.undef()) t250099 = null; Value log_102190 = t250099; 
(void)({ const Value t250100 = host4_102188; set(self, NM(143), t250100, SITE(160272)); t250100; });
(void)({ const Value t250101 = random_102189; set(self, NM(1305), t250101, SITE(160273)); t250101; });
(void)({ const Value t250102 = log_102190; set(self, NM(1993), t250102, SITE(160274)); t250102; });
(void)({ const Value t250103 = self; invoke(t250103, NM(199), SITE(160275), nullptr, uint32_t(0)); });
return self;
}
// function 150697
Value w17793(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_102224 = c.fn->held_()[0]; const Value r_102225 = c.fn->held_()[1];  Value i_102226 = c[0]; 
return Value((equal(get(i_102226, NM(116), SITE(160404)), what_102224) && less(Value(({ double t250279 = ({ Value t250278 = get(i_102226, NM(78), SITE(160405)); (num(t250278) - num(get(self, NM(1819), SITE(160406)))); }); Jhypot(t250279, num(get(i_102226, NM(139), SITE(160407)))); })), r_102225, 0)));
}
// function 151726
Value w17913(const Call& c) { (void)c;   const Value g_102698 = c.fn->held_()[0]; const Value s2_102697 = c.fn->held_()[1];   
{ try {
(void)({ const Value t252064 = g_102698; invoke(t252064, NM(3672), SITE(162107), nullptr, uint32_t(0)); });
(void)({ const Value t252065 = s2_102697; invoke(t252065, NM(3672), SITE(162108), nullptr, uint32_t(0)); });
}
 catch (Thrown& t252063) { (void)t252063; 
} }
return undefined;
}
// D10 151877
Value f17938(Value s2_102760, Value c2_102747) { 
Value d_102761 = ({ const Value t252338 = c2_102747; ({ const Value t252339[] = {Value(0.4)}; invoke(t252338, NM(3750), SITE(162418), t252339, uint32_t(1)); }); });
(void)({ const Value t252340 = s2_102760; set(get(d_102761, NM(3751), SITE(162419)), NM(527), t252340, SITE(162420)); t252340; });
return d_102761;
}
// ring 152055
Value w17946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102815 = c[0]; Value E2_102816 = c[1]; 
Value R5_102817 = get(c2_102815, NM(3854), SITE(162649)); double n3_102818 = std::ceil((num(R5_102817) * Jmin(3.4, num(({ Value t252562 = get(E2_102816, NM(665), SITE(162650)); add(t252562, Value((num(({ const Value t252561 = ({ Value t252557; t252557 = ({ const Value t252560 = ({ const Value t252558 = get(E2_102816, NM(653), SITE(162651)); ({ const Value t252559[] = {Value((-1.0))}; invoke(t252558, NM(54), SITE(162652), t252559, uint32_t(1)); }); }); if (t252560.none()) goto L252556; element(t252560, 0.0); }); L252556: t252557; }); truthy(t252561) ? t252561 : Value(0.0); })) * 0.55))); }))))); Value G17_102819 = ({ const Value t252563[] = {Value(n3_102818)}; construct(global(NM(540), SITE(162653)), t252563, uint32_t(1)); }); Value A3_102820 = ({ const Value t252564[] = {Value((double(i32(n3_102818) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(540), SITE(162654)), t252564, uint32_t(1)); }); Value b_102821 = ({ const Value t252565 = c2_102815; ({ const Value t252566[] = {Value(2.0), Value(n3_102818), R5_102817}; invoke(t252565, NM(3855), SITE(162655), t252566, uint32_t(3)); }); });
double sum5_102822 = 0.0;

(void)({ double t252568 = ({ double t252567 = (truthy(lengthOf(get(E2_102816, NM(653), SITE(162656)), SITE(162657))) ? 0.28 : 1.0); (t252567 * std::exp((((-6.9) * 0.012) / num(get(E2_102816, NM(665), SITE(162658)))))); }); f17947(Value(0.012), n3_102818, Value(t252568), (num(get(E2_102816, NM(665), SITE(162659))) / 6.9), 0.0, R5_102817, n3_102818, G17_102819); });
for (Walk t252569(get(E2_102816, NM(653), SITE(162660))); t252569.next();) { const Value t252570 = listOf(t252569.now()); Value at15_102835 = element(t252570, 0.0); Value k2_102836 = element(t252570, 1.0);
(void)({ double t252571 = (0.6 * num(R5_102817)); f17947(at15_102835, t252571, k2_102836, 0.05, (0.012 * num(R5_102817)), R5_102817, n3_102818, G17_102819); });
}
{ double i_102837 = 0.0;
for (; ({ double t252573 = i_102837; less(Value(t252573), lengthOf(A3_102820, SITE(162661)), 0); }); (i_102837 = (i_102837 + 1.0))) {
(void)({ double t252576 = i_102837; ({ const double t252575 = (1.0 - std::exp((({ double t252574 = ((-6.283) * num(get(E2_102816, NM(1541), SITE(162662)))); (t252574 * (1.0 - (((0.55 * i_102837) * 64.0) / n3_102818))); }) / num(R5_102817)))); put(A3_102820, Value(t252576), Value(t252575)); t252575; }); });
} }
{ double ch2_102838 = 0.0;
for (; (ch2_102838 < 2.0); (ch2_102838 = (ch2_102838 + 1.0))) {
{
Value x_102839 = ({ const Value t252578 = b_102821; ({ const Value t252579[] = {Value(ch2_102838)}; invoke(t252578, NM(3856), SITE(162663), t252579, uint32_t(1)); }); });
double y_102840 = 0.0; double z_102841 = 0.0; double r_102842 = double(i32((7919.0 * (ch2_102838 + 1.0))) | i32(0.0));
{ double i_102843 = 0.0;
for (; (i_102843 < n3_102818); (i_102843 = (i_102843 + 1.0))) {
{
(void)(r_102842 = double(i32((Jimul(r_102842, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_102844 = element(A3_102820, double(i32(i_102843) >> (u32(6.0) & 31)));
(void)(y_102840 = ({ double t252582 = y_102840; (t252582 + (num(a2_102844) * ({ double t252581 = (r_102842 / 2147483648.0); (t252581 - y_102840); }))); }));
(void)(z_102841 = ({ double t252584 = z_102841; (t252584 + (num(a2_102844) * ({ double t252583 = y_102840; (t252583 - z_102841); }))); }));
double v_102845 = ({ double t252585 = z_102841; (t252585 * num(element(G17_102819, i_102843))); });
(void)({ const double t252586 = v_102845; put(x_102839, Value(i_102843), Value(t252586)); t252586; });
(void)(sum5_102822 = (sum5_102822 + (v_102845 * v_102845)));
}
} }
}
} }
double k_102824 = (1.0 / std::sqrt((sum5_102822 / 2.0)));
{ double ch2_102846 = 0.0;
for (; (ch2_102846 < 2.0); (ch2_102846 = (ch2_102846 + 1.0))) {
{
Value x_102847 = ({ const Value t252588 = b_102821; ({ const Value t252589[] = {Value(ch2_102846)}; invoke(t252588, NM(3856), SITE(162664), t252589, uint32_t(1)); }); });
{ double i_102848 = 0.0;
for (; (i_102848 < n3_102818); (i_102848 = (i_102848 + 1.0))) {
(void)({ const Value t252591 = x_102847; const Value t252592 = Value(i_102848); const Value t252593 = element(t252591, t252592); const double t252594 = (num(t252593) * k_102824); put(t252591, t252592, Value(t252594)); t252594; });
} }
}
} }
return b_102821;
}
// load 152450
static Sleeper g17982(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(2042), SITE(163133)))) {
co_return undefined;
}
(void)({ const bool t253102 = true; set(self, NM(2042), Value(t253102), SITE(163134)); t253102; });
{ bool t253105 = false; Value t253104; try {
const Value t253109 = (co_await Wait{({ const Value t253108 = (co_await Wait{({ const Value t253106[] = {({ const Value t253107[] = {TX(14229), TX(13516)}; construct(global(NM(3354), SITE(163136)), t253107, uint32_t(2)); })}; call(global(NM(1244), SITE(163135)), undefined, t253106, uint32_t(1)); })}); invoke(t253108, NM(1252), SITE(163137), nullptr, uint32_t(0)); })}); needObject(t253109); Value m3_103013 = get(t253109, NM(2400), SITE(163138)); Value t253110 = get(t253109, NM(2401), SITE(163139)); if (t253110.undef()) t253110 = Value(object()); Value r_103014 = t253110; Value songs_103015 = ({ const Value t253113 = ({ const Value t253111 = global(NM(51), SITE(163140)); ({ const Value t253112[] = {G.SONGS_4877}; invoke(t253111, NM(52), SITE(163141), t253112, uint32_t(1)); }); }); ({ const Value t253114[] = {Value(function(w17983, "", 1, {m3_103013}, 2))}; invoke(t253113, NM(501), SITE(163142), t253114, uint32_t(1)); }); });
Box* at15_103016 = box(Value(0.0));
(void)({ const Value t253121 = ({ const Value t253119 = f5139(songs_103015, ({ const Value t253117 = ({ const Value t253115 = global(NM(51), SITE(163143)); ({ const Value t253116[] = {G.LINES5_4878}; invoke(t253115, NM(469), SITE(163144), t253116, uint32_t(1)); }); }); ({ const Value t253118[] = {Value(function(w17986, "", 1, {r_103014}, 2))}; invoke(t253117, NM(53), SITE(163145), t253118, uint32_t(1)); }); }), undefined); ({ const Value t253120[] = {Value(function(w17987, "", 1, {Value(reinterpret_cast<uint64_t>(at15_103016), 0), r_103014, m3_103013}, 2))}; invoke(t253119, NM(16), SITE(163146), t253120, uint32_t(1)); }); }); set(self, NM(75), t253121, SITE(163147)); t253121; });
(void)({ const Value t253122 = at15_103016->v; set(self, NM(300), t253122, SITE(163148)); t253122; });
}
 catch (Thrown& t253103) { t253105 = true; t253104 = t253103.v; } if (t253105) { 
(void)({ const bool t253123 = false; set(self, NM(2042), Value(t253123), SITE(163149)); t253123; });
(void)({ const Value t253125 = add(({ const Value t253124 = self; invoke(t253124, NM(2077), SITE(163150), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1595), t253125, SITE(163151)); t253125; });
} }
co_return undefined;
}
Value w17982(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17982(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// keep 152627
Value w18001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_103085 = Value(object()); Value h4_103086 = Value(object()); Value now4_103087 = ({ const Value t253310 = global(NM(541), SITE(163333)); invoke(t253310, NM(577), SITE(163334), nullptr, uint32_t(0)); });
for (Walk t253311(({ const Value t253313 = global(NM(51), SITE(163335)); ({ const Value t253314[] = {get(self, NM(2831), SITE(163336))}; invoke(t253313, NM(52), SITE(163337), t253314, uint32_t(1)); }); })); t253311.next();) { const Value t253312 = listOf(t253311.now()); Value k_103088 = element(t253312, 0.0); Value l_103089 = element(t253312, 1.0);
if (truthy(({ const bool t253317 = !truthy(({ const Value t253315 = regex(TX(14251), ""); ({ const Value t253316[] = {k_103088}; invoke(t253315, NM(231), SITE(163338), t253316, uint32_t(1)); }); })); !t253317 ? Value(t253317) : lengthOf(l_103089, SITE(163339)); }))) {
(void)({ const Value t253322 = ({ const Value t253320 = ({ const Value t253318 = l_103089; ({ const Value t253319[] = {Value(function(w18002, "", 1, {}, 2))}; invoke(t253318, NM(16), SITE(163340), t253319, uint32_t(1)); }); }); ({ const Value t253321[] = {TX(231)}; invoke(t253320, NM(17), SITE(163341), t253321, uint32_t(1)); }); }); put(p_103085, k_103088, t253322); t253322; });
}
}
for (Walk t253323(({ const Value t253325 = global(NM(51), SITE(163342)); ({ const Value t253326[] = {get(self, NM(1976), SITE(163343))}; invoke(t253325, NM(52), SITE(163344), t253326, uint32_t(1)); }); })); t253323.next();) { const Value t253324 = listOf(t253323.now()); Value id_103091 = element(t253324, 0.0); Value t_103092 = element(t253324, 1.0);
if (({ double t253327 = (num(now4_103087) - num(t_103092)); (t253327 < G.AGAIN2_4901); })) {
(void)({ const Value t253328 = t_103092; put(h4_103086, id_103091, t253328); t253328; });
}
}
(void)({ const Value t253329 = G.store4_4778; ({ const Value t253330[] = {TX(14249), made(SHAPE(1547), {p_103085, h4_103086})}; invoke(t253329, NM(200), SITE(163345), t253330, uint32_t(2)); }); });
return undefined;
}
// dim14 154218
Value w18186(const Call& c) { (void)c;     Value c2_103857 = c[0]; Value f3_103858 = c[1]; 
return listed({Value((num(element(c2_103857, 0.0)) * num(f3_103858))), Value((num(element(c2_103857, 1.0)) * num(f3_103858))), Value((num(element(c2_103857, 2.0)) * num(f3_103858)))});
}
// share 154425
Value w18219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103932 = c[0]; 
Value h4_103933 = get(self, NM(151), SITE(165544));
if (truthy(({ const bool t255996 = !truthy(h4_103933); t255996 ? Value(t255996) : get(self, NM(376), SITE(165545)); }))) {
return Value(1.0);
}
Value g_103934 = ({ const Value t255997[] = {v_103932, ({ const Value t255998 = get(h4_103933, NM(1934), SITE(165546)); truthy(t255998) ? t255998 : Value(0.0); })}; call(G.wetShare_4798, undefined, t255997, uint32_t(2)); });
(void)(g_103934 = ({ Value t256002 = g_103934; add(t256002, Value(({ double t256001 = ({ double t255999 = Jmin(num(g_103934), 0.1); (t255999 - num(g_103934)); }); (t256001 * num(({ const Value t256000[] = {get(h4_103933, NM(1307), SITE(165547)), Value(0.0), Value(0.6)}; call(G.ease_259, undefined, t256000, uint32_t(3)); }))); }))); }));
return ({ Value t256005 = g_103934; add(t256005, Value(({ double t256004 = ({ double t256003 = Jmin(num(g_103934), 0.04); (t256003 - num(g_103934)); }); (t256004 * num(get(h4_103933, NM(2959), SITE(165548)))); }))); });
}
// step 155397
Value w18333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257525 = c[0]; needObject(t257525); Value v_104646 = get(t257525, NM(188), SITE(166908)); Value dt_104647 = get(t257525, NM(2481), SITE(166909)); Value dock_104648 = get(t257525, NM(1032), SITE(166910)); Value t257526 = get(t257525, NM(1943), SITE(166911)); if (t257526.undef()) t257526 = Value(0.0); Value gas_104649 = t257526; Value t257527 = get(t257525, NM(113), SITE(166912)); if (t257527.undef()) t257527 = Value(0.0); Value box10_104650 = t257527; Value t257528 = get(t257525, NM(38), SITE(166913)); if (t257528.undef()) t257528 = Value(1.0); Value gear_104651 = t257528; Value t257529 = get(t257525, NM(0), SITE(166914)); if (t257529.undef()) t257529 = Value(2000.0); Value rpm_104652 = t257529; Value t257530 = get(t257525, NM(1941), SITE(166915)); if (t257530.undef()) t257530 = Value(800.0); Value idle5_104653 = t257530; Value t257531 = get(t257525, NM(1922), SITE(166916)); if (t257531.undef()) t257531 = Value(6000.0); Value redline_104654 = t257531; Value t257532 = get(t257525, NM(2456), SITE(166917)); if (t257532.undef()) t257532 = Value(0.0); Value shifting_104655 = t257532; Value t257533 = get(t257525, NM(1750), SITE(166918)); if (t257533.undef()) t257533 = Value(false); Value stall3_104656 = t257533; Value t257534 = get(t257525, NM(2450), SITE(166919)); if (t257534.undef()) t257534 = Value(0.0); Value cruise_104657 = t257534; Value t257535 = get(t257525, NM(209), SITE(166920)); if (t257535.undef()) t257535 = Value(0.0); Value foot8_104658 = t257535; Value t257536 = get(t257525, NM(125), SITE(166921)); if (t257536.undef()) t257536 = Value(false); Value own9_104659 = t257536; Value t257537 = get(t257525, NM(1069), SITE(166922)); if (t257537.undef()) t257537 = null; Value lead_104660 = t257537; 
Value i_104661 = ({ Value t257539; t257539 = ({ const Value t257540 = get(dock_104648, NM(468), SITE(166923)); if (t257540.none()) goto L257538; get(t257540, NM(552), SITE(166924)); }); L257538: t257539; }); Value going2_104662 = ({ const Value t257541 = get(dock_104648, NM(391), SITE(166925)); truthy(t257541) ? t257541 : get(dock_104648, NM(458), SITE(166926)); });
if ((!truthy(going2_104662) || !truthy(i_104661))) {
{
Value v0_104672 = (truthy(({ const Value t257542 = get(self, NM(132), SITE(166928)); !truthy(t257542) ? t257542 : Value(!truthy(get(self, NM(3899), SITE(166929)))); })) ? get(self, NM(1675), SITE(166927)) : Value(0.0));
if (truthy(({ const Value t257544 = ({ const Value t257543 = get(self, NM(132), SITE(166930)); truthy(t257543) ? t257543 : get(self, NM(1799), SITE(166931)); }); truthy(t257544) ? t257544 : get(self, NM(3898), SITE(166932)); }))) {
(void)({ const Value t257545 = self; invoke(t257545, NM(199), SITE(166933), nullptr, uint32_t(0)); });
}
return (((less(v0_104672, Value(0.0), 1) && less(gas_104649, Value(0.05), 0)) && less(foot8_104658, Value(0.05), 0)) ? made(SHAPE(2475), {Value(0.0), Value(0.0), Value(false), listed({TX(4804)}), v0_104672}) : null);
}
}
if (!equal(get(self, NM(3898), SITE(166934)), i_104661)) {
{
(void)({ const Value t257546 = self; invoke(t257546, NM(199), SITE(166935), nullptr, uint32_t(0)); });
(void)({ const Value t257547 = i_104661; set(self, NM(3898), t257547, SITE(166936)); t257547; });
}
}
Value act5_104663 = Value(array());
if (less(dt_104647, Value(0.0), 1)) {
{
(void)({ const Value t257548 = self; const Value t257550 = get(t257548, NM(153), SITE(166937)); const Value t257551 = add(t257550, dt_104647); set(t257548, NM(153), t257551, SITE(166938)); t257551; });
(void)({ const Value t257552 = self; const Value t257554 = get(t257552, NM(1001), SITE(166939)); const Value t257555 = add(t257554, dt_104647); set(t257552, NM(1001), t257555, SITE(166940)); t257555; });
if (looseEqual(get(self, NM(1235), SITE(166941)), null)) {
{
(void)({ const Value t257556 = v_104646; set(self, NM(1235), t257556, SITE(166942)); t257556; });
(void)({ const double t257557 = 0.0; set(self, NM(1001), Value(t257557), SITE(166943)); t257557; });
}
} else {
if (less(get(self, NM(1001), SITE(166944)), Value(0.25), 1)) {
{
(void)({ const Value t257558 = self; const Value t257560 = get(t257558, NM(2507), SITE(166945)); const Value t257561 = add(t257560, Value((({ Value t257564 = ({ const Value t257562[] = {Value(({ double t257563 = (num(get(self, NM(1235), SITE(166946))) - num(v_104646)); (t257563 / num(get(self, NM(1001), SITE(166947)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp25_4951, undefined, t257562, uint32_t(3)); }); (num(t257564) - num(get(self, NM(2507), SITE(166948)))); }) * 0.6))); set(t257558, NM(2507), t257561, SITE(166949)); t257561; });
(void)({ const Value t257565 = v_104646; set(self, NM(1235), t257565, SITE(166950)); t257565; });
(void)({ const double t257566 = 0.0; set(self, NM(1001), Value(t257566), SITE(166951)); t257566; });
if (truthy(shifting_104655)) {
{
}
} else {
if (less(v_104646, Value(5.0), 0)) {
{
if (truthy(({ const Value t257570 = ({ const bool t257567 = (less(v_104646, Value(0.4), 1) && less(get(self, NM(127), SITE(166952)), Value(0.003), 1)); !t257567 ? Value(t257567) : get(self, NM(1452), SITE(166953)); }); !truthy(t257570) ? t257570 : Value(({ Value t257569 = get(self, NM(2507), SITE(166954)); less(t257569, Value((num(({ const Value t257568 = get(self, NM(2384), SITE(166955)); truthy(t257568) ? t257568 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t257572 = Jmin(0.6, ({ Value t257571 = get(self, NM(164), SITE(166956)); (num(t257571) * (less(get(self, NM(127), SITE(166957)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(164), Value(t257572), SITE(166958)); t257572; });
}
}
} else {
if ((less(get(self, NM(127), SITE(166959)), Value(0.008), 0) && less(get(self, NM(266), SITE(166960)), Value(0.02), 0))) {
{
(void)({ const Value t257573 = self; const Value t257575 = get(t257573, NM(3897), SITE(166961)); const Value t257576 = add(t257575, Value((({ Value t257578 = ({ const Value t257577[] = {get(self, NM(2507), SITE(166962)), Value(0.0), Value(9.0)}; call(G.clamp25_4951, undefined, t257577, uint32_t(3)); }); (num(t257578) - num(get(self, NM(3897), SITE(166963)))); }) * 0.5))); set(t257573, NM(3897), t257576, SITE(166964)); t257576; });
(void)({ const Value t257579 = v_104646; set(self, NM(3900), t257579, SITE(166965)); t257579; });
}
} else {
if ((less(get(self, NM(127), SITE(166966)), Value(0.015), 1) && ({ Value t257582 = get(self, NM(2507), SITE(166967)); less(t257582, add(({ const Value t257580 = self; ({ const Value t257581[] = {v_104646}; invoke(t257580, NM(522), SITE(166968), t257581, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t257583 = self; const Value t257585 = get(t257583, NM(164), SITE(166969)); const Value t257586 = add(t257585, Value((({ Value t257592 = ({ const Value t257587[] = {Value(({ Value t257591 = get(self, NM(127), SITE(166970)); (num(t257591) / ({ Value t257590 = get(self, NM(2507), SITE(166971)); (num(t257590) - num(({ const Value t257588 = self; ({ const Value t257589[] = {v_104646}; invoke(t257588, NM(522), SITE(166972), t257589, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp25_4951, undefined, t257587, uint32_t(3)); }); (num(t257592) - num(get(self, NM(164), SITE(166973)))); }) * 0.25))); set(t257583, NM(164), t257586, SITE(166974)); t257586; });
} else {
if (less(get(self, NM(127), SITE(166975)), Value(0.03), 1)) {
(void)({ const double t257597 = ({ double t257596 = (truthy(({ const Value t257595 = get(self, NM(1452), SITE(166977)); !truthy(t257595) ? t257595 : Value(({ Value t257594 = get(self, NM(2507), SITE(166978)); less(t257594, Value((num(({ const Value t257593 = get(self, NM(2384), SITE(166979)); truthy(t257593) ? t257593 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(164), SITE(166976))))); Jmin(t257596, (num(get(self, NM(164), SITE(166980))) * 1.15)); }); set(self, NM(164), Value(t257597), SITE(166981)); t257597; });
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
if (truthy(get(self, NM(1799), SITE(166982)))) {
return null;
}
Value left_104664 = ({ Value t257599 = get(get(dock_104648, NM(468), SITE(166983)), NM(12), SITE(166984)); add(t257599, ({ const Value t257598 = get(dock_104648, NM(1423), SITE(166985)); truthy(t257598) ? t257598 : Value(0.0); })); }); double gate3_104665 = (({ Value t257600 = get(get(dock_104648, NM(468), SITE(166986)), NM(12), SITE(166987)); (num(t257600) - num(get(G.STOP_813, NM(131), SITE(166988)))); }) + 6.0); Value inside12_104666 = ({ const Value t257601 = get(dock_104648, NM(458), SITE(166989)); truthy(t257601) ? t257601 : Value((gate3_104665 < 0.0)); });
if (less(v_104646, Value((-0.3)), 0)) {
return null;
}
double a2_104667 = ({ double t257602 = (num(v_104646) * num(v_104646)); (t257602 / (2.0 * Jmax(0.25, (num(left_104664) - 0.2)))); }); double a3_104668 = (truthy(({ const Value t257605 = lead_104660; !truthy(t257605) ? t257605 : Value(less(get(lead_104660, NM(188), SITE(166993)), v_104646, 0)); })) ? Jmin(3.5, ({ double t257604 = ({ double t257603 = Jpow((num(v_104646) - num(get(lead_104660, NM(188), SITE(166990)))), 2.0); (t257603 / (2.0 * Jmax(0.5, (num(get(lead_104660, NM(248), SITE(166991))) - 3.0)))); }); (t257604 + (less(get(lead_104660, NM(248), SITE(166992)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_104669 = Jmax(a2_104667, a3_104668); bool push_104670 = less(gas_104649, Value(0.05), 1);
if (truthy(({ const Value t257606 = inside12_104666; !truthy(t257606) ? t257606 : Value(!truthy(get(self, NM(3899), SITE(166994)))); }))) {
{
(void)({ const bool t257607 = true; set(self, NM(3899), Value(t257607), SITE(166995)); t257607; });
(void)({ const bool t257608 = less(gas_104649, Value(0.05), 1); set(self, NM(1482), Value(t257608), SITE(166996)); t257608; });
(void)({ const bool t257609 = less(foot8_104658, Value(0.05), 1); set(self, NM(2931), Value(t257609), SITE(166997)); t257609; });
}
}
if (less(foot8_104658, Value(0.05), 0)) {
(void)({ const bool t257610 = false; set(self, NM(2931), Value(t257610), SITE(166998)); t257610; });
}
if (less(gas_104649, Value(0.05), 0)) {
(void)({ const bool t257611 = false; set(self, NM(1482), Value(t257611), SITE(166999)); t257611; });
} else {
if (truthy(({ const Value t257613 = ({ const Value t257612 = inside12_104666; !truthy(t257612) ? t257612 : Value(!truthy(get(self, NM(1482), SITE(167000)))); }); !truthy(t257613) ? t257613 : Value(less(gas_104649, Value(0.25), 1)); }))) {
(void)({ const bool t257614 = true; set(self, NM(1799), Value(t257614), SITE(167001)); t257614; });
}
}
if (truthy(get(self, NM(1799), SITE(167002)))) {
{
(void)({ const bool t257615 = false; set(self, NM(132), Value(t257615), SITE(167003)); t257615; });
(void)({ const double t257616 = 0.0; set(self, NM(127), Value(t257616), SITE(167004)); t257616; });
return null;
}
}
if (!truthy(get(self, NM(132), SITE(167005)))) {
{
if ((truthy(inside12_104666) ? ((a2_104667 > (push_104670 ? G.MOST18_4950 : 9.5)) && (a3_104668 < G.EASY_4948)) : (push_104670 && (a3_104668 < G.EASY_4948)))) {
return null;
}
if (((need3_104669 < (truthy(({ const Value t257617 = inside12_104666; truthy(t257617) ? t257617 : Value((a3_104668 >= G.EASY_4948)); })) ? G.EASY_4948 : G.FIRM_4949)) || less(v_104646, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1416), SITE(167006))) && less(gas_104649, Value(0.05), 0)) && less(foot8_104658, Value(0.05), 0)) && !less(cruise_104657, Value(0.0), 1)) && less(v_104646, Value(6.0), 1)) && less(gear_104651, Value(0.0), 1))) {
{
(void)({ const bool t257618 = true; set(self, NM(1416), Value(t257618), SITE(167007)); t257618; });
return made(SHAPE(2476), {Value(0.0), Value(0.0), Value(false), listed({TX(2940)})});
}
}
return null;
}
}
(void)({ const bool t257619 = true; set(self, NM(132), Value(t257619), SITE(167008)); t257619; });
(void)({ const Value t257620 = cruise_104657; set(self, NM(1675), t257620, SITE(167009)); t257620; });
(void)({ const double t257621 = 0.0; set(self, NM(127), Value(t257621), SITE(167010)); t257621; });
(void)({ const Value t257622 = gas_104649; set(self, NM(266), t257622, SITE(167011)); t257622; });
(void)({ const Value t257623 = act5_104663; ({ const Value t257624[] = {TX(4966)}; invoke(t257623, NM(2), SITE(167012), t257624, uint32_t(1)); }); });
}
}
if ((!truthy(inside12_104666) && (push_104670 ? (a3_104668 < 1.0) : (need3_104669 < 1.0)))) {
{
(void)({ const bool t257626 = ({ const bool t257625 = false; set(self, NM(1416), Value(t257625), SITE(167013)); t257625; }); set(self, NM(132), Value(t257626), SITE(167014)); t257626; });
(void)({ const double t257627 = 0.0; set(self, NM(127), Value(t257627), SITE(167015)); t257627; });
return null;
}
}
if (truthy(({ const Value t257630 = ({ const Value t257629 = ({ const Value t257628 = own9_104659; !truthy(t257628) ? t257628 : inside12_104666; }); !truthy(t257629) ? t257629 : Value(!truthy(get(self, NM(2931), SITE(167016)))); }); !truthy(t257630) ? t257630 : Value(less(foot8_104658, Value(0.15), 1)); }))) {
(void)({ const bool t257631 = true; set(self, NM(1799), Value(t257631), SITE(167017)); t257631; });
}
if (truthy(get(self, NM(1799), SITE(167018)))) {
{
(void)({ const bool t257632 = false; set(self, NM(132), Value(t257632), SITE(167019)); t257632; });
(void)({ const double t257633 = 0.0; set(self, NM(127), Value(t257633), SITE(167020)); t257633; });
return null;
}
}
Value wait_104671 = ({ const Value t257637 = ({ const Value t257635 = lead_104660; !truthy(t257635) ? t257635 : Value(({ Value t257634 = get(lead_104660, NM(248), SITE(167021)); less(t257634, Value((4.0 + (num(v_104646) * 0.9))), 0); })); }); !truthy(t257637) ? t257637 : Value(({ Value t257636 = get(lead_104660, NM(188), SITE(167022)); less(t257636, add(v_104646, Value(1.0)), 0); })); });
if (truthy(({ const bool t257638 = less(v_104646, Value(0.12), 0); !t257638 ? Value(t257638) : lead_104660; }))) {
{
(void)({ const double t257639 = (less(get(lead_104660, NM(248), SITE(167023)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(127), Value(t257639), SITE(167024)); t257639; });
(void)({ const double t257641 = (less(get(lead_104660, NM(248), SITE(167026)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t257640 = get(self, NM(266), SITE(167025)); add(t257640, Value((num(dt_104647) * 0.35))); })))); set(self, NM(266), Value(t257641), SITE(167027)); t257641; });
}
} else {
if (less(v_104646, Value(0.12), 0)) {
{
(void)({ const double t257642 = 0.4; set(self, NM(127), Value(t257642), SITE(167028)); t257642; });
if (!truthy(get(self, NM(2905), SITE(167029)))) {
{
(void)({ const bool t257643 = true; set(self, NM(2905), Value(t257643), SITE(167030)); t257643; });
(void)({ const Value t257644 = act5_104663; ({ const Value t257645[] = {(truthy(({ const bool t257647 = equal(box10_104650, Value(2.0)); t257647 ? Value(t257647) : ({ const Value t257646 = box10_104650; !truthy(t257646) ? t257646 : stall3_104656; }); })) ? TX(14340) : TX(2)), TX(8557)}; invoke(t257644, NM(2), SITE(167031), t257645, uint32_t(2)); }); });
}
}
}
} else {
{
double want_104673 = ({ const double t257648 = (less(left_104664, Value(0.4), 0) ? 2.3 : (less(v_104646, Value(2.6), 0) ? Jmin(3.2, need3_104669) : (less(v_104646, Value(6.0), 0) ? Jmin(5.6, need3_104669) : need3_104669))); set(self, NM(2384), Value(t257648), SITE(167032)); t257648; });
Value b_104674 = ((want_104673 < 0.6) ? Value(0.0) : ({ const Value t257649[] = {Value(({ double t257652 = (want_104673 - (0.8 * num(({ const Value t257650 = self; ({ const Value t257651[] = {v_104646}; invoke(t257650, NM(522), SITE(167033), t257651, uint32_t(1)); }); })))); (t257652 * num(get(self, NM(164), SITE(167034)))); }))}; call(G.clamp25_4951, undefined, t257649, uint32_t(1)); })); double slow5_104675 = (num(dt_104647) * ((want_104673 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t257653 = self; const Value t257655 = get(t257653, NM(127), SITE(167035)); const Value t257656 = add(t257655, ({ const Value t257657[] = {Value((num(b_104674) - num(get(self, NM(127), SITE(167036))))), Value((-Jmax(slow5_104675, ((less(v_104646, Value(4.0), 0) && less(get(self, NM(2507), SITE(167037)), Value((want_104673 + 0.8)), 1)) ? (num(dt_104647) * 4.0) : 0.0)))), Value(slow5_104675)}; call(G.clamp25_4951, undefined, t257657, uint32_t(3)); })); set(t257653, NM(127), t257656, SITE(167038)); t257656; });
(void)({ const Value t257659 = ((std::fabs((num(b_104674) - num(get(self, NM(127), SITE(167040))))) < 0.04) ? add(({ const Value t257658 = get(self, NM(200), SITE(167039)); truthy(t257658) ? t257658 : Value(0.0); }), dt_104647) : Value(0.0)); set(self, NM(200), t257659, SITE(167041)); t257659; });
(void)({ const bool t257660 = less(get(self, NM(200), SITE(167042)), Value(0.3), 1); set(self, NM(1452), Value(t257660), SITE(167043)); t257660; });
double more8_104676 = ((num(get(self, NM(2507), SITE(167044))) - want_104673) - 0.2);
if (truthy(wait_104671)) {
(void)({ const double t257662 = Jmax(0.0, ({ Value t257661 = get(self, NM(266), SITE(167045)); (num(t257661) - (num(dt_104647) * 2.5)); })); set(self, NM(266), Value(t257662), SITE(167046)); t257662; });
} else {
if (truthy(({ const Value t257664 = ({ const Value t257663 = inside12_104666; !truthy(t257663) ? t257663 : Value(less(left_104664, Value(30.0), 1)); }); !truthy(t257664) ? t257664 : Value(less(v_104646, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_104664) - 14.0))))), 0)); }))) {
(void)({ const Value t257667 = ({ const Value t257665[] = {({ Value t257666 = get(self, NM(266), SITE(167047)); add(t257666, Value((num(dt_104647) * (less(get(self, NM(2507), SITE(167048)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp25_4951, undefined, t257665, uint32_t(3)); }); set(self, NM(266), t257667, SITE(167049)); t257667; });
} else {
if ((less(v_104646, Value(2.2), 0) && less(left_104664, Value(2.5), 1))) {
(void)({ const Value t257670 = ({ const Value t257668[] = {({ Value t257669 = get(self, NM(266), SITE(167050)); add(t257669, Value((num(dt_104647) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp25_4951, undefined, t257668, uint32_t(3)); }); set(self, NM(266), t257670, SITE(167051)); t257670; });
} else {
if ((less(left_104664, Value(4.0), 0) || less(get(self, NM(127), SITE(167052)), Value(0.03), 1))) {
(void)({ const double t257672 = Jmax(0.0, ({ Value t257671 = get(self, NM(266), SITE(167053)); (num(t257671) - (num(dt_104647) * 2.5)); })); set(self, NM(266), Value(t257672), SITE(167054)); t257672; });
} else {
if (!truthy(shifting_104655)) {
(void)({ const Value t257676 = ({ const Value t257673[] = {({ Value t257675 = get(self, NM(266), SITE(167055)); add(t257675, Value((num(dt_104647) * num(({ const Value t257674[] = {Value((more8_104676 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp25_4951, undefined, t257674, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp25_4951, undefined, t257673, uint32_t(3)); }); set(self, NM(266), t257676, SITE(167056)); t257676; });
}
}
}
}
}
if (truthy(({ const Value t257681 = ({ const Value t257679 = ({ const Value t257678 = ({ const Value t257677 = box10_104650; !truthy(t257677) ? t257677 : Value(less(gear_104651, Value(1.0), 1)); }); !truthy(t257678) ? t257678 : Value(!truthy(shifting_104655)); }); !truthy(t257679) ? t257679 : Value(less(get(self, NM(153), SITE(167057)), Value(0.45), 1)); }); !truthy(t257681) ? t257681 : Value(less(rpm_104652, Value(({ double t257680 = (num(idle5_104653) * 1.7); Jmax(t257680, (num(redline_104654) * 0.24)); })), 0)); }))) {
{
(void)({ const double t257682 = 0.0; set(self, NM(153), Value(t257682), SITE(167058)); t257682; });
(void)({ const Value t257683 = act5_104663; ({ const Value t257684[] = {TX(2797)}; invoke(t257683, NM(2), SITE(167059), t257684, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t257688 = ({ const Value t257687 = ({ const bool t257686 = equal(box10_104650, Value(2.0)); t257686 ? Value(t257686) : ({ const Value t257685 = box10_104650; !truthy(t257685) ? t257685 : stall3_104656; }); }); !truthy(t257687) ? t257687 : Value(less(v_104646, Value(3.0), 0)); }); !truthy(t257688) ? t257688 : Value(less(gear_104651, Value(0.0), 1)); }))) {
(void)({ const Value t257689 = act5_104663; ({ const Value t257690[] = {TX(14340)}; invoke(t257689, NM(2), SITE(167060), t257690, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2476), {get(self, NM(127), SITE(167061)), ((less(v_104646, Value(0.12), 0) && !truthy(lead_104660)) ? Value(0.0) : get(self, NM(266), SITE(167062))), Value(true), ({ const Value t257691 = act5_104663; ({ const Value t257692[] = {global(NM(531), SITE(167063))}; invoke(t257691, NM(53), SITE(167064), t257692, uint32_t(1)); }); })});
}
// constructor 155504
Value w18334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257693 = false; set(self, NM(132), Value(t257693), SITE(167065)); t257693; });
(void)({ const double t257694 = 0.0; set(self, NM(127), Value(t257694), SITE(167066)); t257694; });
(void)({ const Value t257695 = null; set(self, NM(1235), t257695, SITE(167067)); t257695; });
(void)({ const double t257696 = 0.0; set(self, NM(2507), Value(t257696), SITE(167068)); t257696; });
(void)({ const double t257697 = 0.0; set(self, NM(1001), Value(t257697), SITE(167069)); t257697; });
(void)({ const double t257698 = 0.0; set(self, NM(153), Value(t257698), SITE(167070)); t257698; });
return self;
}
// fresh 155826
Value w18362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t258088 = Value(object()); set(self, NM(673), t258088, SITE(167443)); t258088; });
(void)({ const double t258089 = 0.0; set(self, NM(2643), Value(t258089), SITE(167444)); t258089; });
(void)({ const double t258090 = 1200.0; set(self, NM(1819), Value(t258090), SITE(167445)); t258090; });
(void)({ const Value t258091 = null; set(self, NM(150), t258091, SITE(167446)); t258091; });
(void)({ const Value t258092 = self; ({ const Value t258093[] = {Value(true)}; invoke(t258092, NM(35), SITE(167447), t258093, uint32_t(1)); }); });
return undefined;
}
// save 155886
Value w18366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_104814 = c[0]; 
if (truthy(get(self, NM(476), SITE(167531)))) {
return undefined;
}
Value t_104815 = ({ const Value t258167 = global(NM(576), SITE(167532)); invoke(t258167, NM(577), SITE(167533), nullptr, uint32_t(0)); });
if ((!truthy(now4_104814) && ((num(t_104815) - num(({ const Value t258168 = get(self, NM(3683), SITE(167534)); truthy(t258168) ? t258168 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t258169 = t_104815; set(self, NM(3683), t258169, SITE(167535)); t258169; });
(void)({ const Value t258173 = made(SHAPE(2481), {(truthy(get(self, NM(150), SITE(167539))) ? get(self, NM(137), SITE(167536)) : get(get(self, NM(673), SITE(167537)), NM(137), SITE(167538))), Value(Jround(num(get(self, NM(1819), SITE(167540))))), Value(Jround(num(get(self, NM(2643), SITE(167541))))), (truthy(({ const Value t258172 = get(self, NM(150), SITE(167547)); truthy(t258172) ? t258172 : Value(looseEqual(get(get(self, NM(673), SITE(167548)), NM(78), SITE(167549)), null)); })) ? ({ const Value t258171 = get(({ Value t258170 = G.LANDS2_3465; element(t258170, get(get(self, NM(200), SITE(167542)), NM(79), SITE(167543))); }), NM(16), SITE(167544)); truthy(t258171) ? t258171 : Value(1.0); }) : get(get(self, NM(673), SITE(167545)), NM(16), SITE(167546)))}); set(self, NM(673), t258173, SITE(167550)); t258173; });
(void)({ const Value t258175 = ({ Obj* t258174 = object(2); copyInto(t258174, (truthy(get(get(self, NM(1416), SITE(167553)), NM(137), SITE(167554))) ? made(SHAPE(2482), {get(self, NM(1416), SITE(167551))}) : get(self, NM(1416), SITE(167552)))); { const Name k_ = nameOf(get(self, NM(50), SITE(167555))); t258174->put(k_, get(self, NM(673), SITE(167556))); } Value{t258174}; }); set(self, NM(1416), t258175, SITE(167557)); t258175; });
(void)({ const Value t258176 = get(get(self, NM(3636), SITE(167558)), NM(1555), SITE(167559)); ({ const Value t258177[] = {TX(14342), get(self, NM(1416), SITE(167560))}; invoke(t258176, NM(200), SITE(167561), t258177, uint32_t(2)); }); });
if (truthy(({ const Value t258178 = get(self, NM(2315), SITE(167562)); !truthy(t258178) ? t258178 : Value(!looseEqual(get(self, NM(133), SITE(167563)), null)); }))) {
(void)({ const Value t258179 = get(get(self, NM(3636), SITE(167564)), NM(1555), SITE(167565)); ({ const Value t258180[] = {TX(14348), made(SHAPE(2483), {({ const Value t258181 = global(NM(541), SITE(167566)); invoke(t258181, NM(577), SITE(167567), nullptr, uint32_t(0)); }), get(self, NM(293), SITE(167568)), Value((Jround((Jmod(num(get(self, NM(133), SITE(167569))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(200), SITE(167570)), NM(437), SITE(167571)), get(get(self, NM(2315), SITE(167572)), NM(577), SITE(167573))})}; invoke(t258179, NM(200), SITE(167574), t258180, uint32_t(2)); }); });
}
return undefined;
}
// slope 155961
Value w18374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_104825 = c[0]; 
Value q2_104826 = get(self, NM(915), SITE(167730)); double dt_104827 = (truthy(q2_104826) ? ({ Value t258280 = get(self, NM(154), SITE(167731)); (num(t258280) - num(get(q2_104826, NM(153), SITE(167732)))); }) : 9.0);
if ((((!truthy(q2_104826) || (dt_104827 < 0.0)) || (dt_104827 > 2.0)) || (std::fabs((num(g_104825) - num(get(q2_104826, NM(266), SITE(167733))))) > 6.0))) {
return get(({ const Value t258281 = made(SHAPE(2490), {g_104825, get(self, NM(154), SITE(167734)), g_104825, get(self, NM(154), SITE(167735))}); set(self, NM(915), t258281, SITE(167736)); t258281; }), NM(355), SITE(167737));
}
(void)({ const Value t258282 = q2_104826; const Value t258284 = get(t258282, NM(266), SITE(167738)); const Value t258285 = add(t258284, Value(((num(g_104825) - num(get(q2_104826, NM(266), SITE(167739)))) * (1.0 - std::exp(((-dt_104827) / 0.5)))))); set(t258282, NM(266), t258285, SITE(167740)); t258285; });
(void)({ const Value t258286 = get(self, NM(154), SITE(167741)); set(q2_104826, NM(153), t258286, SITE(167742)); t258286; });
if ((({ Value t258287 = get(self, NM(154), SITE(167743)); (num(t258287) - num(get(q2_104826, NM(54), SITE(167744)))); }) > 0.5)) {
{
(void)({ const Value t258288 = get(self, NM(154), SITE(167745)); set(q2_104826, NM(54), t258288, SITE(167746)); t258288; });
if ((std::fabs(({ Value t258289 = get(q2_104826, NM(266), SITE(167747)); (num(t258289) - num(get(q2_104826, NM(355), SITE(167748)))); })) > 0.07)) {
(void)({ const Value t258290 = get(q2_104826, NM(266), SITE(167749)); set(q2_104826, NM(355), t258290, SITE(167750)); t258290; });
}
}
}
return get(q2_104826, NM(355), SITE(167751));
}
// function 156824
Value w18473(const Call& c) { (void)c;   const Value x02_105234 = c.fn->held_()[0]; const double e_105065 = num(c.fn->held_()[1]); const double y_105060 = num(c.fn->held_()[2]); const Value soft9_105063 = c.fn->held_()[3]; const Value x_105038 = c.fn->held_()[4]; Box* pour_105080 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* fuel2_105081 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* level2_105083 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value L3_105258 = c[0]; Value k_105259 = c[1]; 
return f18466(x02_105234, e_105065, (y_105060 + (num(k_105259) * 18.0)), L3_105258, soft9_105063, x_105038, pour_105080, fuel2_105081, level2_105083);
}
// function 157377
Value w18529(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t260418 = false; set(self, NM(3725), Value(t260418), SITE(170152)); t260418; });
return undefined;
}
// code 157954
Value w18588(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_105740 = c.fn->held_()[0]; const Value p_105738 = c.fn->held_()[1];  Value c2_105747 = c[0]; 
return ({ const Value t261125 = ({ const Value t261124[] = {c2_105747}; call(G.codes_5006, undefined, t261124, uint32_t(1)); }); ({ const Value t261126[] = {Value(function(w18589, "", 1, {side7_105740, p_105738, self}, 2))}; invoke(t261125, NM(56), SITE(170794), t261126, uint32_t(1)); }); });
}
// none 159213
Value w18739(const Call& c) { (void)c;      
return TX(15034);
}
// tease 159383
Value w18796(const Call& c) { (void)c;      
return TX(15220);
}
// lines 159426
Value w18806(const Call& c) { (void)c;     Value x_106016 = c[0]; 
return listed({listed({TX(2526), TX(15253), TX(15254)}), listed({TX(2526), TX(15255), TX(15256)}), listed({TX(2), TX(15257)}), listed({TX(2), TX(15258)}), listed({TX(14604), TX(15259), TX(15260)}), listed({TX(15261), TX(15262), TX(15260)}), listed({TX(3393), TX(15263), TX(15264)}), listed({TX(327), TX(15265)}), listed({TX(2), TX(15266)}), listed({TX(14773), TX(15267), TX(15268)}), listed({TX(14769), TX(15269), TX(4152)}), listed({TX(327), TX(15270), TX(3047)}), listed({TX(2), TX(15271), TX(15272)}), listed({TX(327), TX(15273)}), listed({TX(2527), TX(15274), TX(15275)}), listed({TX(2528), TX(15276), TX(3046)}), listed({TX(2528), TX(15277), TX(3046)}), listed({TX(2), TX(15278)}), listed({TX(327), TX(15270), TX(15279)}), listed({TX(14604), TX(15280), TX(15281)})});
}
// then 159546
Value w18832(const Call& c) { Globals& G = *now_; (void)c;     Value x_106046 = c[0]; Value k_106047 = c[1]; 
return (equal(k_106047, TX(15383)) ? listed({listed({TX(15350), TX(15387), TX(14879)})}) : (equal(k_106047, TX(2940)) ? listed({listed({TX(15350), TX(15388), TX(14906)})}) : listed({listed({TX(2), (truthy(({ const Value t261545[] = {x_106046}; call(G.moved_5036, undefined, t261545, uint32_t(1)); })) ? TX(15389) : TX(15390))})})));
}
// loanSizes 161860
Value w19286(const Call& c) { (void)c;     Value s2_106826 = c[0]; 
return ({ const Value t263523 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t263524[] = {Value(function(w19287, "", 1, {s2_106826}, 2))}; invoke(t263523, NM(53), SITE(172839), t263524, uint32_t(1)); }); });
}
// landSeed 161894
Value w19289(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106830 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t263530[] = {({ const Value t263531 = get(s2_106830, NM(137), SITE(172853)); truthy(t263531) ? t263531 : Value(1.0); }), Value(881.0)}; call(G.hash_260, undefined, t263530, uint32_t(2)); })) * 999999.0))));
}
// k 161901
bool f19294(Value i_106842) { Globals& G = *now_; 
return ((!truthy(({ const Value t263551 = listed({TX(3097), TX(1491)}); ({ const Value t263552[] = {({ Value t263554; t263554 = ({ const Value t263555 = element(G.CARS4_5070, i_106842); if (t263555.none()) goto L263553; get(t263555, NM(57), SITE(172869)); }); L263553: t263554; })}; invoke(t263551, NM(306), SITE(172870), t263552, uint32_t(1)); }); })) && !equal(({ Value t263557; t263557 = ({ const Value t263558 = element(G.CARS4_5070, i_106842); if (t263558.none()) goto L263556; get(t263558, NM(125), SITE(172871)); }); L263556: t263557; }), TX(2452))) && !equal(({ Value t263560; t263560 = ({ const Value t263561 = element(G.CARS4_5070, i_106842); if (t263561.none()) goto L263559; get(t263561, NM(125), SITE(172872)); }); L263559: t263560; }), TX(3102)));
}
// function 163081
Value w19400(const Call& c) { Globals& G = *now_; (void)c;     const Value t264433 = listOf(c[0]); Value k_107074 = element(t264433, 0.0); Value v_107075 = element(t264433, 1.0); 
return listed({({ const Value t264434[] = {k_107074}; call(G.cap3_5133, undefined, t264434, uint32_t(1)); }), ({ const Value t264435[] = {v_107075}; call(G.plus_5138, undefined, t264435, uint32_t(1)); })});
}
// function 163226
Value w19505(const Call& c) { (void)c;      
return Value(0.0);
}
// function 163228
Value w19508(const Call& c) { (void)c;     Value c2_107258 = c[0]; 
return glue({TX(13963), ({ const Value t265175 = c2_107258; ({ const Value t265176[] = {Value(0.0)}; invoke(t265175, NM(172), SITE(174518), t265176, uint32_t(1)); }); }), TX(322)});
}
// settled 163235
Value w19510(const Call& c) { (void)c;     Value S37_107263 = c[0]; Value r_107264 = c[1]; 
return Value((({ Value t265179 = get(S37_107263, NM(2390), SITE(174520)); equal(t265179, get(get(r_107264, NM(1072), SITE(174521)), NM(141), SITE(174522))); }) && (({ Value t265181 = ({ const Value t265180 = global(NM(576), SITE(174523)); invoke(t265180, NM(577), SITE(174524), nullptr, uint32_t(0)); }); (num(t265181) - num(get(S37_107263, NM(2394), SITE(174525)))); }) > 1200.0)));
}
// place 163272
Value w19517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_107280 = c[0]; 
Value t_107281 = ({ const Value t265229 = get(self, NM(3636), SITE(174595)); invoke(t265229, NM(3629), SITE(174596), nullptr, uint32_t(0)); }); Value v_107282 = ({ Value t265231; t265231 = ({ const Value t265232 = get(self, NM(3636), SITE(174597)); const Value t265233 = get(t265232, NM(3628), SITE(174598)); if (t265233.none()) goto L265230; call(t265233, t265232, nullptr, uint32_t(0)); }); L265230: t265231; }); Value k_107283 = get(self, NM(1416), SITE(174599));
if (!truthy(v_107282)) {
return undefined;
}
(void)({ const Value t265234 = t_107281; invoke(t265234, NM(399), SITE(174600), nullptr, uint32_t(0)); });
(void)({ const bool t265235 = true; set(k_107283, NM(347), Value(t265235), SITE(174601)); t265235; });
(void)({ const Value t265236 = v_107282; ({ const Value t265237[] = {({ const Value t265241 = ({ Value t265239; t265239 = ({ const Value t265240 = get(run9_107280, NM(1071), SITE(174602)); if (t265240.none()) goto L265238; get(t265240, NM(1810), SITE(174603)); }); L265238: t265239; }); truthy(t265241) ? t265241 : null; })}; invoke(t265236, NM(1810), SITE(174604), t265237, uint32_t(1)); }); });
(void)({ const bool t265242 = !!truthy(get(run9_107280, NM(2206), SITE(174605))); set(v_107282, NM(2206), Value(t265242), SITE(174606)); t265242; });
(void)({ const Value t265244 = ({ const Value t265243 = get(run9_107280, NM(696), SITE(174607)); truthy(t265243) ? t265243 : TX(2); }); set(v_107282, NM(696), t265244, SITE(174608)); t265244; });
(void)({ const Value t265245 = t_107281; ({ const Value t265246[] = {({ Obj* t265247 = object(3); copyInto(t265247, get(run9_107280, NM(347), SITE(174609))); t265247->put(NM(4), Value(3.0)); t265247->put(NM(79), ({ const Value t265248 = self; ({ const Value t265249[] = {({ Value t265251; t265251 = ({ const Value t265252 = get(run9_107280, NM(1071), SITE(174610)); if (t265252.none()) goto L265250; get(t265252, NM(79), SITE(174611)); }); L265250: t265251; })}; invoke(t265248, NM(534), SITE(174612), t265249, uint32_t(1)); }); })); Value{t265247}; })}; invoke(t265245, NM(2903), SITE(174613), t265246, uint32_t(1)); }); });
if (!truthy(({ Value t265254; t265254 = ({ const Value t265255 = get(run9_107280, NM(347), SITE(174614)); if (t265255.none()) goto L265253; get(t265255, NM(4), SITE(174615)); }); L265253: t265254; }))) {
return undefined;
}
Value warm16_107284 = get(({ const Value t265256 = get(t_107281, NM(150), SITE(174616)); ({ const Value t265257[] = {get(t_107281, NM(1819), SITE(174617)), Value(14.0)}; invoke(t265256, NM(54), SITE(174618), t265257, uint32_t(2)); }); }), NM(135), SITE(174619)); Value w_107285 = ((equal(get(get(run9_107280, NM(347), SITE(174622)), NM(4), SITE(174623)), TX(3296)) && !less(warm16_107284, Value(16.0), 1)) ? TX(3292) : get(get(run9_107280, NM(347), SITE(174620)), NM(4), SITE(174621))); Value n3_107286 = ({ const Value t265258 = G.WEATHERS_1696; ({ const Value t265259[] = {w_107285}; invoke(t265258, NM(383), SITE(174624), t265259, uint32_t(1)); }); });
if (less(n3_107286, Value(0.0), 3)) {
{
(void)({ const Value t265260 = t_107281; ({ const Value t265261[] = {TX(14346), n3_107286}; invoke(t265260, NM(477), SITE(174625), t265261, uint32_t(2)); }); });
(void)({ const Value t265262 = get(t_107281, NM(2315), SITE(174626)); ({ const Value t265263[] = {n3_107286, Value(true)}; invoke(t265262, NM(477), SITE(174627), t265263, uint32_t(2)); }); });
}
}
return undefined;
}
// first 163487
Value w19546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_107364 = c[0]; 
Value d_107365 = ({ const Value t265560 = self; ({ const Value t265561[] = {run9_107364}; invoke(t265560, NM(1001), SITE(175007), t265561, uint32_t(1)); }); });
return ((std::fabs(num(d_107365)) < 0.05) ? TX(2) : (less(d_107365, Value(0.0), 1) ? glue({TX(16388), ({ const Value t265562 = d_107365; ({ const Value t265563[] = {Value(2.0)}; invoke(t265562, NM(195), SITE(175008), t265563, uint32_t(1)); }); }), TX(16389)}) : glue({TX(16390), ({ const Value t265564 = Value((-num(d_107365))); ({ const Value t265565[] = {Value(2.0)}; invoke(t265564, NM(195), SITE(175009), t265565, uint32_t(1)); }); }), TX(16389)})));
}
// blip 163571
Value w19562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_107428 = c[0]; 
if (truthy(({ Value t265720; t265720 = ({ const Value t265721 = get(get(get(self, NM(3636), SITE(175240)), NM(766), SITE(175241)), NM(1847), SITE(175242)); if (t265721.none()) goto L265719; get(t265721, NM(2043), SITE(175243)); }); L265719: t265720; }))) {
(void)({ const Value t265722 = get(get(self, NM(3636), SITE(175244)), NM(2267), SITE(175245)); ({ const Value t265723[] = {TX(4815), made(SHAPE(1102), {Value((truthy(on13_107428) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t265722, NM(2387), SITE(175246), t265723, uint32_t(2)); }); });
}
return undefined;
}
// css9 163765
Value w19575(const Call& c) { (void)c;     Value c2_107434 = c[0]; Value t265736 = c[1]; if (t265736.undef()) t265736 = Value(1.0); Value a2_107435 = t265736; 
return glue({TX(94), element(c2_107434, 0.0), TX(1), element(c2_107434, 1.0), TX(1), element(c2_107434, 2.0), TX(1), a2_107435, TX(22)});
}
// page4 164301
Value w19632(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W9_107549 = c.fn->held_()[0]; const Value H6_107550 = c.fn->held_()[1]; const Value M7_107546 = c.fn->held_()[2];  Value n3_107554 = c[0]; 
Value c2_107555 = ({ const Value t266057 = ({ const Value t266060 = self; Value t266059 = get(t266060, NM(4048), SITE(175619)); if (!truthy(t266059)) { t266059 = Value(array()); set(t266060, NM(4048), t266059, SITE(175620)); } t266059; }); const Value t266058 = n3_107554; Value t266056 = element(t266057, t266058); if (!truthy(t266056)) { t266056 = ({ const Value t266063 = ({ const Value t266061 = global(NM(5), SITE(175621)); ({ const Value t266062[] = {TX(19)}; invoke(t266061, NM(41), SITE(175622), t266062, uint32_t(1)); }); }); ({ const Value t266064[] = {TX(20)}; invoke(t266063, NM(43), SITE(175623), t266064, uint32_t(1)); }); }); put(t266057, t266058, t266056); } t266056; });
if ((!equal(get(get(c2_107555, NM(1535), SITE(175624)), NM(29), SITE(175625)), W9_107549) || !equal(get(get(c2_107555, NM(1535), SITE(175626)), NM(42), SITE(175627)), H6_107550))) {
{
(void)({ const Value t266065 = W9_107549; set(get(c2_107555, NM(1535), SITE(175628)), NM(29), t266065, SITE(175629)); t266065; });
(void)({ const Value t266066 = H6_107550; set(get(c2_107555, NM(1535), SITE(175630)), NM(42), t266066, SITE(175631)); t266066; });
}
}
(void)({ const Value t266067 = c2_107555; ({ const Value t266068[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t266067, NM(568), SITE(175632), t266068, uint32_t(6)); }); });
(void)({ const Value t266069 = TX(110); set(c2_107555, NM(238), t266069, SITE(175633)); t266069; });
(void)({ const double t266070 = 1.0; set(c2_107555, NM(30), Value(t266070), SITE(175634)); t266070; });
(void)({ const Value t266071 = c2_107555; ({ const Value t266072[] = {Value(0.0), Value(0.0), W9_107549, H6_107550}; invoke(t266071, NM(1835), SITE(175635), t266072, uint32_t(4)); }); });
(void)({ const Value t266073 = c2_107555; ({ const Value t266074[] = {M7_107546}; invoke(t266073, NM(568), SITE(175636), t266074, uint32_t(1)); }); });
return c2_107555;
}
// function 164796
Value w19695(const Call& c) { (void)c;     Value q2_107749 = c[0]; 
return get(q2_107749, NM(153), SITE(176031));
}
// stove 164830
Value w19725(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_5426;
}
// function 165413
Value w19767(const Call& c) { (void)c;   const Value id_107867 = c.fn->held_()[0];  Value z_107872 = c[0]; 
return Value(equal(element(z_107872, 0.0), id_107867));
}
// function 165600
Value w19797(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107956 = c.fn->held_()[0];  Value p_107957 = c[0]; 
return ({ const Value t267068[] = {p_107957, get(c2_107956, NM(153), SITE(176358)), get(c2_107956, NM(78), SITE(176359))}; call(G.stove_5426, undefined, t267068, uint32_t(3)); });
}
// function 165884
Value w19846(const Call& c) { (void)c;   const Value x_108102 = c.fn->held_()[0]; const Value t_108104 = c.fn->held_()[1];  Value p_108105 = c[0]; 
(void)({ const Value t267341 = p_108105; ({ const Value t267342[] = {add(x_108102, Value(0.3)), Value(1.36), Value(function(w19847, "", 1, {t_108104}, 2)), Value((-0.5)), Value(0.95)}; invoke(t267341, NM(458), SITE(176604), t267342, uint32_t(5)); }); });
(void)({ const Value t267343 = p_108105; ({ const Value t267344[] = {add(x_108102, Value(0.52)), Value(1.02), Value(function(w19848, "", 1, {}, 2))}; invoke(t267343, NM(458), SITE(176605), t267344, uint32_t(3)); }); });
(void)({ const Value t267345 = p_108105; ({ const Value t267346[] = {listed({listed({add(x_108102, Value(0.54)), Value(1.36)}), listed({add(x_108102, Value(0.54)), Value(1.12)})}), TX(16585), Value(0.012)}; invoke(t267345, NM(204), SITE(176606), t267346, uint32_t(3)); }); });
return undefined;
}
// function 166011
Value w19891(const Call& c) { (void)c;     Value c2_108196 = c[0]; 
return Value(!less(get(c2_108196, NM(520), SITE(176827)), Value(0.0), 1));
}
// function 167136
Value w20017(const Call& c) { (void)c;   const Value d_108408 = c.fn->held_()[0];  Value q2_108414 = c[0]; 
return Value((num(q2_108414) * (0.2 + (0.8 * num(d_108408)))));
}
// function 167233
Value w20042(const Call& c) { (void)c;   const double u_108470 = num(c.fn->held_()[0]);  Value p2_108474 = c[0]; 
(void)({ const Value t268452 = p2_108474; ({ const Value t268453[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4340)}; invoke(t268452, NM(254), SITE(177418), t268453, uint32_t(2)); }); });
(void)({ const Value t268454 = p2_108474; ({ const Value t268455[] = {TX(16726), Value(0.0), Value(0.03), Value(0.03), TX(4138)}; invoke(t268454, NM(153), SITE(177419), t268455, uint32_t(5)); }); });
if ((u_108470 < 0.15)) {
(void)({ const Value t268456 = p2_108474; ({ const Value t268457[] = {Value(0.0), Value(0.1), Value((0.02 + (u_108470 * 0.2))), Value(0.0), Value(M_PI), TX(16727), Value(0.005)}; invoke(t268456, NM(196), SITE(177420), t268457, uint32_t(7)); }); });
}
return undefined;
}
// things 167564
Value w20124(const Call& c) { (void)c;      
return Value(array());
}
// function 168074
Value w20190(const Call& c) { (void)c;     Value q2_108878 = c[0]; 
return element(q2_108878, 1.0);
}
// play 168085
Value w20196(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108886 = c.fn->held_()[0];  Value c2_108887 = c[0]; 
const Value t269656 = c2_108887; needObject(t269656); Value P15_108888 = get(t269656, NM(794), SITE(178190)); Value G17_108889 = get(t269656, NM(452), SITE(178191)); Value v_108890 = ({ const Value t269657[] = {d_108886}; call(G.kin3_5547, undefined, t269657, uint32_t(1)); }); Value who3_108891 = (truthy(v_108890) ? TX(2867) : TX(2848)); double a2_108892 = ({ Value t269658 = add(get(P15_108888, NM(158), SITE(178192)), Value(0.35)); Jmin(num(t269658), (num(get(P15_108888, NM(327), SITE(178193))) - 2.0)); }); Value y_108893 = ({ const Value t269659[] = {TX(2952), Value((a2_108892 + 0.9))}; construct(G.Way2_5384, t269659, uint32_t(2)); }); Value z_108894 = ({ const Value t269660[] = {who3_108891, add(get(P15_108888, NM(327), SITE(178194)), Value(0.5))}; construct(G.Way2_5384, t269660, uint32_t(2)); });
(void)({ const Value t269661 = y_108893; ({ const Value t269662[] = {Value((-1.0))}; invoke(t269661, NM(801), SITE(178195), t269662, uint32_t(1)); }); });
Value L3_108895 = (truthy(v_108890) ? listed({TX(4432), TX(4435), TX(4440)}) : listed({TX(4437)}));
(void)({ const Value t269673 = ({ const Value t269671 = ({ const Value t269669 = ({ const Value t269667 = ({ const Value t269665 = ({ const Value t269663 = z_108894; ({ const Value t269664[] = {Value((a2_108892 + 1.5)), Value(1.6)}; invoke(t269663, NM(1062), SITE(178196), t269664, uint32_t(2)); }); }); ({ const Value t269666[] = {Value((-1.0))}; invoke(t269665, NM(801), SITE(178197), t269666, uint32_t(1)); }); }); ({ const Value t269668[] = {TX(67), Value((truthy(v_108890) ? 3.4 : 4.2))}; invoke(t269667, NM(1066), SITE(178198), t269668, uint32_t(2)); }); }); ({ const Value t269670[] = {(truthy(v_108890) ? TX(1114) : TX(800)), Value(3.0)}; invoke(t269669, NM(1066), SITE(178199), t269670, uint32_t(2)); }); }); ({ const Value t269672[] = {TX(1138), Value(3.4)}; invoke(t269671, NM(1066), SITE(178200), t269672, uint32_t(2)); }); }); invoke(t269673, NM(76), SITE(178201), nullptr, uint32_t(0)); });
Value out10_108896 = ({ const Value t269674[] = {TX(2952), Value((a2_108892 + 0.45))}; construct(G.Way2_5384, t269674, uint32_t(2)); });
(void)({ const Value t269683 = ({ const Value t269681 = ({ const Value t269679 = ({ const Value t269677 = ({ const Value t269675 = out10_108896; ({ const Value t269676[] = {Value(1.0)}; invoke(t269675, NM(801), SITE(178202), t269676, uint32_t(1)); }); }); ({ const Value t269678[] = {TX(1086), Value(4.4)}; invoke(t269677, NM(1066), SITE(178203), t269678, uint32_t(2)); }); }); ({ const Value t269680[] = {TX(1320), Value(3.0)}; invoke(t269679, NM(1066), SITE(178204), t269680, uint32_t(2)); }); }); ({ const Value t269682[] = {TX(1273), Value(5.0)}; invoke(t269681, NM(1066), SITE(178205), t269682, uint32_t(2)); }); }); invoke(t269683, NM(76), SITE(178206), nullptr, uint32_t(0)); });
double len2_108897 = (truthy(v_108890) ? 11.6 : 7.2);
return made(SHAPE(964), {Value(len2_108897), Value(function(w20197, "view", 1, {Value(a2_108892)}, 2)), ({ const Value t269684 = L3_108895; ({ const Value t269685[] = {Value(function(w20198, "", 2, {who3_108891}, 2))}; invoke(t269684, NM(16), SITE(178207), t269685, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4466), Value(0.0), Value(0.5), Value(len2_108897)})}), Value(function(w20199, "at", 1, {out10_108896, z_108894}, 2))});
}
// rgb10 168684
Value w20247(const Call& c) { (void)c;     Value c2_109007 = c[0]; 
return ({ const Value t269879 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t269880[] = {Value(function(w20248, "", 1, {c2_109007}, 2))}; invoke(t269879, NM(16), SITE(178315), t269880, uint32_t(1)); }); });
}
// function 170373
Value w20446(const Call& c) { (void)c;   const Value I2_109530 = c.fn->held_()[0];  Value q2_109532 = c[0]; 
return element(I2_109530, q2_109532);
}
// save 171347
Value w20601(const Call& c) { (void)c;   const Value app_110000 = c.fn->held_()[0];  Value m3_110003 = c[0]; 
return ({ const Value t272833 = get(app_110000, NM(1555), SITE(181042)); ({ const Value t272834[] = {TX(1467), m3_110003}; invoke(t272833, NM(200), SITE(181043), t272834, uint32_t(2)); }); });
}
// play 171422
Value w20628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_110049 = c[0]; Value id_110050 = c[1]; Value room8_110051 = c[2]; Value act5_110052 = c[3]; Value o_110053 = c[4]; 
return ({ const Value t273001 = global(NM(51), SITE(181211)); ({ const Value t273002[] = {Value(function(w20629, "", 0, {room8_110051, next3_110049, id_110050, act5_110052, o_110053, self}, 2)), made(SHAPE(2762), {Value(num(id_110050)), room8_110051, act5_110052, o_110053})}; invoke(t273001, NM(454), SITE(181212), t273002, uint32_t(2)); }); });
}
// leads 171728
Value w20683(const Call& c) { (void)c;     Value who3_110201 = c[0]; Value G17_110202 = c[1]; Value t_110203 = c[2]; Value dx_110204 = c[3]; 
return made(SHAPE(2768), {who3_110201, add(Value((num(get(get(G17_110202, NM(387), SITE(181497)), NM(7), SITE(181498))) - 0.25)), dx_110204), Value(1.0), TX(70), t_110203, Value(1.0), Value(1.0), Value((num(dx_110204) / 0.42)), made(SHAPE(646), {listed({Value(0.4), Value(((-0.12) + (equal(get(G17_110202, NM(57), SITE(181499)), TX(1555)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G17_110202, NM(57), SITE(181500)), TX(1555)) ? 0.0 : (-0.3))))}), Value((equal(get(G17_110202, NM(57), SITE(181501)), TX(1555)) ? 0.12 : 0.6))})});
}
// raced2 172008
Value w20714(const Call& c) { (void)c;     Value d_110282 = c[0]; Value play_110283 = c[1]; 
return Value(function(w20715, "", 1, {play_110283, d_110282}, 2));
}
// late 172020
Value w20719(const Call& c) { (void)c;     Value d_110295 = c[0]; Value more8_110296 = c[1]; Value old3_110297 = c[2]; 
return (({ Value t273484 = get(d_110295, NM(133), SITE(181611)); equal(t273484, ({ 0.0; undefined; })); }) ? old3_110297 : Value(Jmod(num(add(get(d_110295, NM(133), SITE(181610)), more8_110296)), 24.0)));
}
// st 172253
Value w20758(const Call& c) { Globals& G = *now_; (void)c;     Value t_110365 = c[0]; Value a2_110366 = c[1]; Value b_110367 = c[2]; 
return ({ const Value t273799[] = {Value(({ double t273800 = (num(t_110365) - num(a2_110366)); (t273800 / (num(b_110367) - num(a2_110366))); }))}; call(G.ease23_5742, undefined, t273799, uint32_t(1)); });
}
// base 172470
Value w20791(const Call& c) { Globals& G = *now_; (void)c;     Value p_110532 = c[0]; Value b_110533 = c[1]; 
Value R5_110534 = ({ const Value t274061[] = {Value(41.0)}; call(G.rng7_5744, undefined, t274061, uint32_t(1)); });
(void)({ const Value t274062[] = {p_110532, b_110533}; call(G.sky_5755, undefined, t274062, uint32_t(2)); });
(void)({ const Value t274063 = get(p_110532, NM(7), SITE(181991)); invoke(t274063, NM(180), SITE(181992), nullptr, uint32_t(0)); });
(void)({ const Value t274064 = get(p_110532, NM(7), SITE(181993)); ({ const Value t274065[] = {element(b_110533, 0.0), Value(0.0)}; invoke(t274064, NM(187), SITE(181994), t274065, uint32_t(2)); }); });
{ Value a2_110539 = element(b_110533, 0.0);
for (; ({ Value t274067 = a2_110539; less(t274067, add(element(b_110533, 1.0), Value(0.3)), 2); }); (void)(a2_110539 = add(a2_110539, Value(0.3)))) {
(void)({ const Value t274068 = get(p_110532, NM(7), SITE(181995)); ({ const Value t274069[] = {a2_110539, Value(({ double t274071 = ({ double t274070 = (1.9 + (0.5 * std::sin(((num(a2_110539) * 0.31) + 1.0)))); (t274070 + (0.16 * std::sin((num(a2_110539) * 1.3)))); }); (t274071 + (0.05 * num(call(R5_110534, undefined, nullptr, uint32_t(0))))); }))}; invoke(t274068, NM(186), SITE(181996), t274069, uint32_t(2)); }); });
} }
(void)({ const Value t274072 = get(p_110532, NM(7), SITE(181997)); ({ const Value t274073[] = {add(element(b_110533, 1.0), Value(0.3)), Value(0.0)}; invoke(t274072, NM(186), SITE(181998), t274073, uint32_t(2)); }); });
(void)({ const Value t274074 = get(p_110532, NM(7), SITE(181999)); invoke(t274074, NM(185), SITE(182000), nullptr, uint32_t(0)); });
(void)({ const Value t274075 = TX(17111); set(get(p_110532, NM(7), SITE(182001)), NM(27), t274075, SITE(182002)); t274075; });
(void)({ const Value t274076 = get(p_110532, NM(7), SITE(182003)); invoke(t274076, NM(182), SITE(182004), nullptr, uint32_t(0)); });
if (less(element(b_110533, 1.0), Value(9.0), 1)) {
(void)({ const Value t274077[] = {p_110532, Value(9.1), Value(0.0), Value(5.4), R5_110534}; call(G.tree5_5758, undefined, t274077, uint32_t(5)); });
}
if (less(element(b_110533, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t274078[] = {p_110532, Value((-8.2)), Value(0.0), Value(6.0), R5_110534}; call(G.tree5_5758, undefined, t274078, uint32_t(5)); });
}
double A3_110535 = (-6.1); double B13_110536 = 7.3; double E2_110537 = 3.55;
(void)({ const Value t274079[] = {p_110532, Value(A3_110535), Value(G.FLOOR2_5771), Value((B13_110536 - A3_110535)), Value((E2_110537 - G.FLOOR2_5771)), Value(0.22), TX(17112), R5_110534, Value(0.3)}; call(G.planks2_5754, undefined, t274079, uint32_t(9)); });
(void)({ const Value t274080 = p_110532; ({ const Value t274081[] = {Value(A3_110535), Value(G.FLOOR2_5771), Value((B13_110536 - A3_110535)), Value(0.42), TX(17113), Value(0.0)}; invoke(t274080, NM(158), SITE(182005), t274081, uint32_t(6)); }); });
{ double a2_110540 = A3_110535;
for (; (a2_110540 < B13_110536); (void)(a2_110540 = ({ double t274082 = a2_110540; (t274082 + (0.4 + (0.2 * num(call(R5_110534, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t274084 = p_110532; ({ const Value t274085[] = {listed({listed({Value(a2_110540), Value(({ double t274086 = G.FLOOR2_5771; (t274086 + (less(call(R5_110534, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_110540), Value(({ double t274087 = G.FLOOR2_5771; (t274087 + (less(call(R5_110534, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(17114), Value(0.016)}; invoke(t274084, NM(204), SITE(182006), t274085, uint32_t(3)); }); });
} }
(void)({ const Value t274088 = p_110532; ({ const Value t274089[] = {listed({listed({Value(A3_110535), Value((G.FLOOR2_5771 + 0.2))}), listed({Value(B13_110536), Value((G.FLOOR2_5771 + 0.2))})}), TX(17115), Value(0.014)}; invoke(t274088, NM(204), SITE(182007), t274089, uint32_t(3)); }); });
(void)({ const Value t274090 = p_110532; ({ const Value t274091[] = {listed({listed({Value((A3_110535 - 0.4)), Value((E2_110537 - 0.12))}), listed({Value((B13_110536 + 0.4)), Value((E2_110537 - 0.12))}), listed({Value((B13_110536 - 0.1)), Value(6.1)}), listed({Value((A3_110535 + 0.1)), Value(6.1)})}), TX(17116)}; invoke(t274090, NM(254), SITE(182008), t274091, uint32_t(2)); }); });
{ double y_110541 = E2_110537; double i_110542 = 0.0;
for (; (y_110541 < 6.05); (void)(y_110541 = (y_110541 + 0.24)), (i_110542 = (i_110542 + 1.0))) {
{
double q2_110543 = (((y_110541 - E2_110537) / 2.6) * 0.45);
(void)({ const Value t274093 = p_110532; ({ const Value t274094[] = {listed({listed({Value(((A3_110535 - 0.4) + q2_110543)), Value(y_110541)}), listed({Value(((B13_110536 + 0.4) - q2_110543)), Value(y_110541)})}), TX(17117), Value(0.02)}; invoke(t274093, NM(204), SITE(182009), t274094, uint32_t(3)); }); });
{ double a2_110544 = (((A3_110535 - 0.3) + q2_110543) + (double(i32(i_110542) & i32(1.0)) * 0.13));
for (; (a2_110544 < ((B13_110536 + 0.3) - q2_110543)); (void)(a2_110544 = (a2_110544 + 0.26))) {
if ((({ double t274096 = a2_110544; (t274096 > (num(element(b_110533, 0.0)) - 0.3)); }) && ({ double t274097 = a2_110544; less(Value(t274097), add(element(b_110533, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t274098 = p_110532; ({ const Value t274099[] = {listed({listed({Value(a2_110544), Value(y_110541)}), listed({Value(a2_110544), Value((y_110541 + 0.22))})}), TX(17118), Value(0.012)}; invoke(t274098, NM(204), SITE(182010), t274099, uint32_t(3)); }); });
if (less(call(R5_110534, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t274100 = p_110532; ({ const Value t274101[] = {Value((a2_110544 + 0.02)), Value((y_110541 + 0.02)), Value(0.22), Value(0.2), (less(call(R5_110534, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17119) : TX(17120)), Value(0.0)}; invoke(t274100, NM(158), SITE(182011), t274101, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t274102 = p_110532; ({ const Value t274103[] = {Value((A3_110535 - 0.45)), Value((E2_110537 - 0.2)), Value(((B13_110536 - A3_110535) + 0.9)), Value(0.1), TX(5507)}; invoke(t274102, NM(158), SITE(182012), t274103, uint32_t(5)); }); });
(void)({ const Value t274104 = p_110532; ({ const Value t274105[] = {listed({listed({Value((B13_110536 + 0.1)), Value((E2_110537 - 0.16))}), listed({Value((B13_110536 + 0.1)), Value(0.3)})}), TX(5507), Value(0.09)}; invoke(t274104, NM(285), SITE(182013), t274105, uint32_t(3)); }); });
if (less(element(b_110533, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t274106 = p_110532; ({ const Value t274107[] = {Value((B13_110536 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(17121), Value(1.0), Value(0.06)}; invoke(t274106, NM(158), SITE(182014), t274107, uint32_t(7)); }); });
for (Walk t274108(listed({Value(0.0), Value(0.32), Value(0.56)})); t274108.next();) { Value y_110545 = t274108.now();
(void)({ const Value t274109 = p_110532; ({ const Value t274110[] = {listed({listed({Value((B13_110536 - 0.1)), y_110545}), listed({Value((B13_110536 + 0.65)), y_110545})}), TX(17122), Value(0.03)}; invoke(t274109, NM(204), SITE(182015), t274110, uint32_t(3)); }); });
}
}
}
(void)({ const Value t274111 = p_110532; ({ const Value t274112[] = {Value(G.D0_5768), Value(G.FLOOR2_5771), Value(({ double t274113 = G.D1_5769; (t274113 - G.D0_5768); })), Value(({ double t274114 = G.DH_5770; (t274114 - G.FLOOR2_5771); })), TX(7333), Value(0.0)}; invoke(t274111, NM(158), SITE(182016), t274112, uint32_t(6)); }); });
(void)({ const Value t274115[] = {p_110532, Value(G.D0_5768), Value(0.3), Value(({ double t274116 = G.D1_5769; (t274116 - G.D0_5768); })), Value((G.DH_5770 - 0.3)), Value(0.19), TX(17123), R5_110534, Value(0.26)}; call(G.planks2_5754, undefined, t274115, uint32_t(9)); });
(void)({ const Value t274117 = p_110532; ({ const Value t274118[] = {Value(G.D0_5768), Value(G.FLOOR2_5771), Value(({ double t274119 = G.D1_5769; (t274119 - G.D0_5768); })), Value(0.48), ({ const Value t274120 = p_110532; ({ const Value t274121[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_5771), listed({Value(0.0), TX(17124)}), listed({Value(1.0), TX(17125)})}; invoke(t274120, NM(266), SITE(182017), t274121, uint32_t(6)); }); }), Value(0.0)}; invoke(t274117, NM(158), SITE(182018), t274118, uint32_t(6)); }); });
{ double i_110546 = 0.0;
for (; (i_110546 < 190.0); (i_110546 = (i_110546 + 1.0))) {
{
Value a2_110547 = ({ const Value t274123[] = {Value(G.D0_5768), Value(G.D1_5769), call(R5_110534, undefined, nullptr, uint32_t(0))}; call(G.mix34_5741, undefined, t274123, uint32_t(3)); }); double y_110548 = ({ double t274124 = G.FLOOR2_5771; (t274124 + (num(call(R5_110534, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_110549 = ((num(call(R5_110534, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t274125 = p_110532; ({ const Value t274126[] = {listed({listed({a2_110547, Value(y_110548)}), listed({add(a2_110547, Value((0.13 * std::cos(d_110549)))), Value((y_110548 + (0.03 * std::sin((d_110549 * 5.0)))))})}), ({ Value t274127 = listed({TX(17126), TX(17127), TX(17128)}); element(t274127, double(i32((num(call(R5_110534, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t274125, NM(204), SITE(182019), t274126, uint32_t(3)); }); });
}
} }
(void)({ const Value t274128 = p_110532; ({ const Value t274129[] = {Value(G.D0_5768), Value(1.86), Value(({ double t274130 = G.D1_5769; (t274130 - G.D0_5768); })), Value(0.13), TX(17129)}; invoke(t274128, NM(158), SITE(182020), t274129, uint32_t(5)); }); });
for (Walk t274131(listed({Value((-1.5)), Value(1.2)})); t274131.next();) { Value a2_110550 = t274131.now();
{
(void)({ const Value t274132 = p_110532; ({ const Value t274133[] = {a2_110550, Value(0.3), Value(0.15), Value(2.6), TX(17130)}; invoke(t274132, NM(158), SITE(182021), t274133, uint32_t(5)); }); });
(void)({ const Value t274134 = p_110532; ({ const Value t274135[] = {listed({listed({add(a2_110550, Value(0.15)), Value(1.9)}), listed({add(a2_110550, Value(0.6)), Value(2.6)})}), TX(17130), Value(0.1)}; invoke(t274134, NM(204), SITE(182022), t274135, uint32_t(3)); }); });
}
}
(void)({ const Value t274136 = p_110532; ({ const Value t274137[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(17131)}; invoke(t274136, NM(158), SITE(182023), t274137, uint32_t(5)); }); });
if (truthy(G.tins_1811)) { (void)({ const Value t274138 = p_110532; ({ const Value t274139[] = {Value((-2.4)), Value(2.04), Value(function(w20792, "", 1, {}, 2))}; invoke(t274138, NM(458), SITE(182024), t274139, uint32_t(3)); }); });
 }
(void)({ const Value t274140 = p_110532; ({ const Value t274141[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(17132), Value(0.035)}; invoke(t274140, NM(204), SITE(182025), t274141, uint32_t(3)); }); });
for (Walk t274142(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t274142.next();) { Value d_110552 = t274142.now();
(void)({ const Value t274143 = p_110532; ({ const Value t274144[] = {listed({listed({Value(((-0.72) + (num(d_110552) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_110552), Value(0.98)})}), TX(7154), Value(0.014)}; invoke(t274143, NM(204), SITE(182026), t274144, uint32_t(3)); }); });
}
(void)({ const Value t274145 = p_110532; ({ const Value t274146[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(7154), Value(0.022)}; invoke(t274145, NM(204), SITE(182027), t274146, uint32_t(3)); }); });
(void)({ const Value t274147 = p_110532; ({ const Value t274148[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5738, TX(17133), Value(0.06)}; invoke(t274147, NM(196), SITE(182028), t274148, uint32_t(7)); }); });
(void)({ const Value t274149 = p_110532; ({ const Value t274150[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5738, TX(7333), Value(0.03)}; invoke(t274149, NM(196), SITE(182029), t274150, uint32_t(7)); }); });
(void)({ const Value t274151 = p_110532; ({ const Value t274152[] = {Value(2.35), Value(2.22), Value(function(w20793, "", 1, {}, 2))}; invoke(t274151, NM(458), SITE(182030), t274152, uint32_t(3)); }); });

(void)f20794(2.72, 0.2, p_110532, R5_110534);
(void)f20794(2.82, 0.66, p_110532, R5_110534);
(void)f20794(1.95, 0.22, p_110532, R5_110534);
(void)({ const Value t274153 = p_110532; ({ const Value t274154[] = {Value((G.D0_5768 - 3.3)), Value((G.DH_5770 + 0.1)), Value((({ double t274155 = G.D1_5769; (t274155 - G.D0_5768); }) + 6.6)), Value(0.09), TX(6486)}; invoke(t274153, NM(158), SITE(182031), t274154, uint32_t(5)); }); });
for (Walk t274156(listed({listed({Value((G.D0_5768 - 3.25)), Value(3.15)}), listed({Value((G.D1_5769 + 0.1)), Value(3.15)})})); t274156.next();) { const Value t274157 = listOf(t274156.now()); Value a2_110560 = element(t274157, 0.0); Value w_110561 = element(t274157, 1.0);
{
(void)({ const Value t274158[] = {p_110532, a2_110560, Value((G.FLOOR2_5771 + 0.08)), w_110561, Value((G.DH_5770 - 0.02)), Value(0.24), TX(17134), R5_110534, Value(0.25)}; call(G.planks2_5754, undefined, t274158, uint32_t(9)); });
for (Walk t274159(listed({listed({Value(0.06), Value(0.16), Value((num(w_110561) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_110561) - 0.06)), Value(2.76)})})); t274159.next();) { const Value t274160 = listOf(t274159.now()); Value c2_110562 = element(t274160, 0.0); Value d_110563 = element(t274160, 1.0); Value e_110564 = element(t274160, 2.0); Value f3_110565 = element(t274160, 3.0);
(void)({ const Value t274161 = p_110532; ({ const Value t274162[] = {listed({listed({add(a2_110560, c2_110562), d_110563}), listed({add(a2_110560, e_110564), f3_110565})}), TX(17135), Value(0.11)}; invoke(t274161, NM(204), SITE(182032), t274162, uint32_t(3)); }); });
}
for (Walk t274163(listed({Value(0.02), Value(1.46), Value(2.78)})); t274163.next();) { Value y_110566 = t274163.now();
(void)({ const Value t274164 = p_110532; ({ const Value t274165[] = {a2_110560, Value((num(y_110566) - 0.05)), w_110561, Value(0.13), TX(17135), TX(17136), Value(0.0), Value(0.01)}; invoke(t274164, NM(158), SITE(182033), t274165, uint32_t(8)); }); });
}
for (Walk t274166(listed({Value(0.5), Value((num(w_110561) - 0.5))})); t274166.next();) { Value q2_110567 = t274166.now();
{
(void)({ const Value t274167 = p_110532; ({ const Value t274168[] = {Value((num(add(a2_110560, q2_110567)) - 0.03)), Value((G.DH_5770 - 0.08)), Value(0.06), Value(0.24), TX(4051)}; invoke(t274167, NM(158), SITE(182034), t274168, uint32_t(5)); }); });
(void)({ const Value t274169 = p_110532; ({ const Value t274170[] = {add(a2_110560, q2_110567), Value((G.DH_5770 + 0.16)), Value(0.07), TX(1723)}; invoke(t274169, NM(143), SITE(182035), t274170, uint32_t(4)); }); });
}
}
}
}
for (Walk t274171(listed({Value((G.D0_5768 - 0.1)), Value((G.D1_5769 - 0.04))})); t274171.next();) { Value a2_110568 = t274171.now();
(void)({ const Value t274172 = p_110532; ({ const Value t274173[] = {a2_110568, Value(G.FLOOR2_5771), Value(0.14), Value((G.DH_5770 + 0.16)), TX(17137)}; invoke(t274172, NM(158), SITE(182036), t274173, uint32_t(5)); }); });
}
(void)({ const Value t274174 = p_110532; ({ const Value t274175[] = {Value((G.D0_5768 - 0.1)), Value((G.DH_5770 - 0.02)), Value((({ double t274176 = G.D1_5769; (t274176 - G.D0_5768); }) + 0.2)), Value(0.14), TX(17137)}; invoke(t274174, NM(158), SITE(182037), t274175, uint32_t(5)); }); });
(void)({ const Value t274177[] = {p_110532, b_110533, Value(G.FLOOR2_5771), TX(17138), TX(17139), R5_110534, Value(20.0)}; call(G.wet6_5756, undefined, t274177, uint32_t(7)); });
for (Walk t274178(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t274178.next();) { Value y_110569 = t274178.now();
(void)({ const Value t274179 = p_110532; ({ const Value t274180[] = {({ const Value t274181 = global(NM(175), SITE(182038)); ({ const Value t274182[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w20795, "", 2, {b_110533, y_110569}, 2))}; invoke(t274181, NM(131), SITE(182039), t274182, uint32_t(2)); }); }), TX(17140), Value(0.1)}; invoke(t274179, NM(204), SITE(182040), t274180, uint32_t(3)); }); });
}
(void)({ const Value t274183[] = {p_110532, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools4_5757, undefined, t274183, uint32_t(2)); });
if (less(element(b_110533, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t274184 = p_110532; ({ const Value t274185[] = {Value(8.75), Value((-0.35)), Value(function(w20796, "", 1, {}, 2))}; invoke(t274184, NM(458), SITE(182041), t274185, uint32_t(3)); }); });
}
}
if (less(element(b_110533, 0.0), Value((-7.0)), 0)) {
{
for (Walk t274186(listed({Value(0.35), Value(0.75), Value(1.1)})); t274186.next();) { Value y_110573 = t274186.now();
(void)({ const Value t274187 = p_110532; ({ const Value t274188[] = {Value((-10.6)), y_110573, Value(4.1), Value(0.08), TX(17141)}; invoke(t274187, NM(158), SITE(182042), t274188, uint32_t(5)); }); });
}
for (Walk t274189(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t274189.next();) { Value a2_110574 = t274189.now();
(void)({ const Value t274190 = p_110532; ({ const Value t274191[] = {a2_110574, Value((-0.2)), Value(0.12), Value(1.5), TX(17141)}; invoke(t274190, NM(158), SITE(182043), t274191, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 172551
Value w20796(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110572 = c[0]; 
(void)({ const Value t274206 = p2_110572; ({ const Value t274207[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t274206, NM(341), SITE(182049), t274207, uint32_t(4)); }); });
(void)({ const Value t274208[] = {p2_110572}; call(G.tractor_5759, undefined, t274208, uint32_t(1)); });
return undefined;
}
// live 172910
Value w20846(const Call& c) { Globals& G = *now_; (void)c;     Value p_110794 = c[0]; Value c2_110795 = c[1]; 
if (({ Value t274795 = get(c2_110795, NM(153), SITE(182394)); less(t274795, Value(G.COME_5782), 2); })) {
return undefined;
}
Value w_110796 = ({ const Value t274796 = G.bank6_5789; ({ const Value t274797[] = {c2_110795}; invoke(t274796, NM(111), SITE(182395), t274797, uint32_t(1)); }); }); double at15_110797 = ({ Value t274798 = get(w_110796, NM(114), SITE(182396)); (num(t274798) - num(get(G.TRUCK2_5787, NM(682), SITE(182397)))); }); double a2_110798 = std::asin(num(({ const Value t274799[] = {Value(({ Value t274800 = get(w_110796, NM(664), SITE(182398)); (num(t274800) / num(get(w_110796, NM(701), SITE(182399)))); }))}; call(G.clamp48_5740, undefined, t274799, uint32_t(1)); }))); double rear2_110799 = ({ double t274802 = ({ Value t274801 = (truthy(get(w_110796, NM(499), SITE(182402))) ? get(w_110796, NM(149), SITE(182400)) : get(w_110796, NM(114), SITE(182401))); (num(t274801) - num(get(G.TRUCK2_5787, NM(682), SITE(182403)))); }); (t274802 - (num(get(w_110796, NM(701), SITE(182404))) * std::cos(a2_110798))); }); Value r_110800 = get(element(get(get(w_110796, NM(1425), SITE(182405)), NM(588), SITE(182406)), 0.0), NM(158), SITE(182407)); double y_110801 = (-0.42);
(void)({ const Value t274803 = p_110794; ({ const Value t274804[] = {Value(0.0), Value(y_110801), Value(function(w20847, "", 1, {w_110796, Value(rear2_110799), r_110800, Value(a2_110798), c2_110795}, 2))}; invoke(t274803, NM(458), SITE(182408), t274804, uint32_t(3)); }); });
return undefined;
}
// function 173018
Value w20865(const Call& c) { (void)c;     Value u_110850 = c[0]; 
return listed({Value(({ double t274905 = ((-0.046) + (num(u_110850) * 0.078)); (t274905 + (0.007 * std::sin((num(u_110850) * 31.0)))); })), Value(({ double t274908 = (0.0025 + ({ double t274907 = ({ double t274906 = (0.011 * (1.0 - (0.55 * num(u_110850)))); (t274906 + (less(u_110850, Value(0.16), 0) ? 0.008 : 0.0)); }); (t274907 * std::sin(((num(u_110850) * 31.0) + 1.2))); })); (t274908 + (0.004 * std::sin((num(u_110850) * 9.0)))); }))});
}
// function 174378
Value w21040(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_111572 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_111573 = c[0]; 
return ({ const Value t276907 = self; ({ const Value t276908[] = {p2_111573, i_111572->v}; invoke(t276907, NM(967), SITE(184174), t276908, uint32_t(2)); }); });
}
// function 174553
Value w21059(const Call& c) { (void)c;   const Value z_111646 = c.fn->held_()[0];  Value o2_111654 = c[0]; 
return ({ Value t277124 = ({ Value t277123 = element(z_111646, o2_111654); add(t277123, element(z_111646, add(o2_111654, Value(1.0)))); }); add(t277124, element(z_111646, add(o2_111654, Value(2.0)))); });
}
// function 174957
Value w21116(const Call& c) { Globals& G = *now_; (void)c;   const double w_111957 = num(c.fn->held_()[0]); const Value k_111955 = c.fn->held_()[1];  Value p2_111967 = c[0]; 
double W9_111968 = (w_111957 / num(k_111955));
{ double i_111969 = 0.0;
for (; (i_111969 < 15.0); (i_111969 = (i_111969 + 1.0))) {
{
double a2_111970 = (0.3 + ((W9_111968 - 0.6) * num(({ const Value t277759[] = {Value(i_111969), Value(2.0)}; call(G.hash_260, undefined, t277759, uint32_t(2)); })))); double l_111971 = (0.25 + (0.7 * num(({ const Value t277760[] = {Value(i_111969), Value(3.0)}; call(G.hash_260, undefined, t277760, uint32_t(2)); }))));
(void)({ const Value t277761 = p2_111967; ({ const Value t277762[] = {listed({listed({Value(a2_111970), Value(0.05)}), listed({Value((a2_111970 + (0.16 * (num(({ const Value t277763[] = {Value(i_111969), Value(4.0)}; call(G.hash_260, undefined, t277763, uint32_t(2)); })) - 0.5)))), Value(l_111971)})}), (truthy(Jmod(i_111969, 2.0)) ? TX(17527) : TX(17528)), Value(0.025)}; invoke(t277761, NM(204), SITE(184638), t277762, uint32_t(3)); }); });
}
} }
(void)({ const Value t277764 = p2_111967; ({ const Value t277765[] = {Value(0.0), Value(0.02), Value(W9_111968), Value(0.02), TX(17529), Value(0.0)}; invoke(t277764, NM(158), SITE(184639), t277765, uint32_t(6)); }); });
return undefined;
}
// back 175624
Value w21218(const Call& c) { Globals& G = *now_; (void)c;     Value p_112237 = c[0]; Value w_112238 = c[1]; Value h4_112239 = c[2]; 
(void)({ const Value t278493[] = {p_112237, Value((-0.1)), add(w_112238, Value(0.2)), h4_112239, TX(17618)}; call(G.block6_5890, undefined, t278493, uint32_t(5)); });
(void)({ const Value t278494 = p_112237; ({ const Value t278495[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17619), G.INK21_5868}; invoke(t278494, NM(158), SITE(184938), t278495, uint32_t(6)); }); });
(void)({ const Value t278496 = p_112237; ({ const Value t278497[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17620), Value(0.0)}; invoke(t278496, NM(158), SITE(184939), t278497, uint32_t(6)); }); });
for (Walk t278498(listed({Value(0.86), Value(1.32)})); t278498.next();) { Value y_112240 = t278498.now();
{
(void)({ const Value t278499 = p_112237; ({ const Value t278500[] = {Value(0.2), y_112240, Value(2.9), Value(0.04), TX(17621)}; invoke(t278499, NM(158), SITE(184940), t278500, uint32_t(5)); }); });
for (Walk t278501(listed({Value(0.4), Value(2.8)})); t278501.next();) { Value a2_112241 = t278501.now();
(void)({ const Value t278502 = p_112237; ({ const Value t278503[] = {listed({listed({a2_112241, y_112240}), listed({add(a2_112241, Value(0.04)), y_112240}), listed({add(a2_112241, Value(0.04)), Value((num(y_112240) - 0.14))})}), TX(7172)}; invoke(t278502, NM(254), SITE(184941), t278503, uint32_t(2)); }); });
}
}
}
{ double i_112242 = 0.0;
for (; (i_112242 < 17.0); (i_112242 = (i_112242 + 1.0))) {
{
double r_112243 = ((i_112242 > 8.0) ? 1.0 : 0.0); double a2_112244 = (0.28 + ((i_112242 - (r_112243 * 9.0)) * (truthy(r_112243) ? 0.35 : 0.31))); double H6_112245 = (0.17 + (0.07 * num(({ const Value t278505[] = {Value(2.0), Value(i_112242)}; call(G.hash_260, undefined, t278505, uint32_t(2)); })))); double y_112246 = (truthy(r_112243) ? 1.36 : 0.9);
(void)({ const Value t278506 = p_112237; ({ const Value t278507[] = {Value(a2_112244), Value(y_112246), Value(0.19), Value(H6_112245), ({ const Value t278508 = p_112237; ({ const Value t278509[] = {Value(a2_112244), Value(0.0), Value((a2_112244 + 0.19)), Value(0.0), listed({Value(0.0), TX(5436)}), listed({Value(0.35), ({ Value t278511 = listed({TX(17490), TX(17622), TX(17623), TX(17624), TX(17625)}); element(t278511, double(i32((num(({ const Value t278510[] = {Value(i_112242), Value(6.0)}; call(G.hash_260, undefined, t278510, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17626)})}; invoke(t278508, NM(266), SITE(184942), t278509, uint32_t(7)); }); }), G.INK21_5868, Value(0.012)}; invoke(t278506, NM(158), SITE(184943), t278507, uint32_t(7)); }); });
(void)({ const Value t278512 = p_112237; ({ const Value t278513[] = {Value((a2_112244 + 0.02)), Value((y_112246 + (H6_112245 * 0.32))), Value(0.15), Value((H6_112245 * 0.34)), TX(17627), Value(0.0)}; invoke(t278512, NM(158), SITE(184944), t278513, uint32_t(6)); }); });
(void)({ const Value t278514 = p_112237; ({ const Value t278515[] = {Value((a2_112244 - 0.005)), Value(((y_112246 + H6_112245) - 0.03)), Value(0.2), Value(0.035), TX(4232), G.INK21_5868, Value(0.008)}; invoke(t278514, NM(158), SITE(184945), t278515, uint32_t(7)); }); });
}
} }
(void)({ const Value t278516 = p_112237; ({ const Value t278517[] = {Value(3.45), Value(0.95), Value(function(w21219, "", 1, {}, 2))}; invoke(t278516, NM(458), SITE(184946), t278517, uint32_t(3)); }); });
(void)({ const Value t278518[] = {p_112237, w_112238, TX(17628), Value(0.08)}; call(G.tarmac2_5889, undefined, t278518, uint32_t(4)); });
(void)({ const Value t278519 = p_112237; ({ const Value t278520[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(7172), G.INK21_5868}; invoke(t278519, NM(158), SITE(184947), t278520, uint32_t(6)); }); });
(void)({ const Value t278521 = p_112237; ({ const Value t278522[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17629), Value(0.0)}; invoke(t278521, NM(158), SITE(184948), t278522, uint32_t(6)); }); });
(void)({ const Value t278523 = p_112237; ({ const Value t278524[] = {Value(5.2), Value(0.98), Value(function(w21221, "", 1, {}, 2))}; invoke(t278523, NM(458), SITE(184949), t278524, uint32_t(3)); }); });
return undefined;
}
// function 175684
Value w21232(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112268 = c[0]; 
(void)({ const Value t278599 = p2_112268; ({ const Value t278600[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t278599, NM(341), SITE(184971), t278600, uint32_t(3)); }); });
(void)({ const Value t278601 = p2_112268; ({ const Value t278602[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1748)}; invoke(t278601, NM(254), SITE(184972), t278602, uint32_t(2)); }); });
(void)({ const Value t278603 = p2_112268; ({ const Value t278604[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4114), G.INK21_5868, Value(0.02)}; invoke(t278603, NM(158), SITE(184973), t278604, uint32_t(7)); }); });
(void)({ const Value t278605 = p2_112268; ({ const Value t278606[] = {Value(0.12), Value(0.1), Value(0.05), TX(3922)}; invoke(t278605, NM(143), SITE(184974), t278606, uint32_t(4)); }); });
(void)({ const Value t278607 = p2_112268; ({ const Value t278608[] = {Value(0.26), Value(0.08), Value(0.03), TX(1723)}; invoke(t278607, NM(143), SITE(184975), t278608, uint32_t(4)); }); });
(void)({ const Value t278609 = p2_112268; ({ const Value t278610[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1747), Value(0.025)}; invoke(t278609, NM(204), SITE(184976), t278610, uint32_t(3)); }); });
(void)({ const Value t278611 = p2_112268; ({ const Value t278612[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3922)}; invoke(t278611, NM(158), SITE(184977), t278612, uint32_t(5)); }); });
return undefined;
}
// live 177291
Value w21474(const Call& c) { Globals& G = *now_; (void)c;     Value p_112978 = c[0]; Value t_112979 = c[1]; Value q2_112980 = c[2]; 
Value s2_112981 = ({ const Value t280556 = q2_112980; ({ const Value t280557[] = {TX(1555)}; invoke(t280556, NM(2373), SITE(185896), t280557, uint32_t(1)); }); }); double a2_112982 = (less(s2_112981, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t280558[] = {(truthy(({ const Value t280559 = get(q2_112980, NM(553), SITE(185897)); truthy(t280559) ? t280559 : get(q2_112980, NM(1730), SITE(185898)); })) ? Value(9.0) : t_112979), Value(0.2), Value(1.8)}; call(G.st3_5825, undefined, t280558, uint32_t(3)); }))))) : (truthy(get(q2_112980, NM(553), SITE(185899))) ? 5.4 : (3.1 + ((2.6 * num(s2_112981)) * num(s2_112981)))));
if (less(s2_112981, Value(0.0), 3)) {
(void)({ const Value t280560 = p_112978; ({ const Value t280561[] = {Value(4.42), Value(0.99), Value(0.05), TX(17976), Value(0.0)}; invoke(t280560, NM(143), SITE(185900), t280561, uint32_t(5)); }); });
}
if ((a2_112982 < 9.0)) {
{
(void)({ const Value t280562[] = {p_112978, made(SHAPE(1087), {Value(14.0), Value(1.0)}), Value(a2_112982), Value(1.0), made(SHAPE(2880), {Value(1.0), Value((a2_112982 * 3.0)), Value(false)})}; call(G.auto_5882, undefined, t280562, uint32_t(5)); });
(void)({ const Value t280563 = q2_112980; ({ const Value t280564[] = {p_112978, t_112979, TX(3032), Value((a2_112982 - 0.2)), made(SHAPE(2881), {Value(1.0), Value(1.0), (less(s2_112981, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(1197), Value(0.0), made(SHAPE(1478), {Value(0.47), Value((less(s2_112981, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t280563, NM(2055), SITE(185901), t280564, uint32_t(6)); }); });
(void)({ const Value t280565 = p_112978; ({ const Value t280566[] = {Value((a2_112982 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t280565, NM(240), SITE(185902), t280566, uint32_t(6)); }); });
}
}
return undefined;
}
// function 177629
Value w21531(const Call& c) { Globals& G = *now_; (void)c;   const Value i_113121 = c.fn->held_()[0]; const Value C6_113117 = c.fn->held_()[1];  Value p2_113122 = c[0]; 
(void)({ const Value t281042 = p2_113122; ({ const Value t281043[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_113121), 3.0) == 1.0) ? 0.42 : 0.55)), element(C6_113117, i_113121), G.INK22_5923, Value((truthy(Jmod(num(i_113121), 2.0)) ? 0.06 : 0.01))}; invoke(t281042, NM(158), SITE(186103), t281043, uint32_t(7)); }); });
if ((Jmod(num(i_113121), 3.0) == 0.0)) {
for (Walk t281044(listed({Value((-0.09)), Value(0.06)})); t281044.next();) { Value x_113123 = t281044.now();
(void)({ const Value t281045 = p2_113122; ({ const Value t281046[] = {x_113123, Value(0.5), Value(0.04), Value(0.4), TX(18050), Value(0.0)}; invoke(t281045, NM(158), SITE(186104), t281046, uint32_t(6)); }); });
}
}
return undefined;
}
// live 177947
Value w21587(const Call& c) { Globals& G = *now_; (void)c;     Value p_113306 = c[0]; Value t_113307 = c[1]; Value q3_113308 = c[2]; 
double y_113309 = (num(get(q3_113308, NM(221), SITE(186292))) * 0.52); Value u_113310 = ({ const Value t281433[] = {q3_113308, t_113307, Value(0.5), Value(0.9)}; call(G.since_5971, undefined, t281433, uint32_t(4)); }); double x_113311 = (0.3 - (0.11 * (1.0 - num(u_113310))));
(void)({ const Value t281434 = p_113306; ({ const Value t281435[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_113308, NM(221), SITE(186293)), Value(function(w21588, "", 1, {Value(x_113311), Value(y_113309)}, 2))}; invoke(t281434, NM(317), SITE(186294), t281435, uint32_t(5)); }); });
{ double i_113313 = 0.0;
for (; (i_113313 < 9.0); (i_113313 = (i_113313 + 1.0))) {
{
double v_113314 = Jmod(num(({ double t281438 = (num(t_113307) * 0.55); add(Value(t281438), ({ const Value t281437[] = {Value(i_113313), Value(3.0)}; call(G.hash_260, undefined, t281437, uint32_t(2)); })); })), 1.0);
(void)({ const Value t281439 = p_113306; ({ const Value t281440[] = {Value((0.45 + (0.05 * num(({ const Value t281441[] = {Value(i_113313), Value(1.0)}; call(G.hash_260, undefined, t281441, uint32_t(2)); }))))), Value(((y_113309 - 0.02) - ((y_113309 * v_113314) * v_113314))), Value(0.007), Value(0.006), glue({TX(18123), Value((1.0 - v_113314)), TX(22)}), Value(0.0)}; invoke(t281439, NM(158), SITE(186295), t281440, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 178177
Value w21637(const Call& c) { Globals& G = *now_; (void)c;     Value p_113467 = c[0]; Value w_113468 = c[1]; Value h4_113469 = c[2]; 
(void)({ const Value t281826[] = {p_113467, w_113468, h4_113469, made(SHAPE(2911), {Value(0.4), listed({TX(18180), TX(18181)}), listed({TX(18182), TX(18183)}), TX(18184), TX(18185)})}; call(G.FAR13_5974, undefined, t281826, uint32_t(4)); });
(void)({ const Value t281827 = p_113467; ({ const Value t281828[] = {Value(0.98), Value(((num(h4_113469) * 0.4) - 0.02)), Value(function(w21638, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t281827, NM(458), SITE(186477), t281828, uint32_t(5)); }); });
(void)({ const Value t281829[] = {p_113467, Value((-0.1)), Value((num(h4_113469) - 0.06)), Value(1.1), Value((num(h4_113469) - 0.12)), Value(0.06)}; call(G.bunting_5944, undefined, t281829, uint32_t(6)); });
(void)({ const Value t281830[] = {p_113467, Value(1.1), Value((num(h4_113469) - 0.12)), Value(2.2), Value((num(h4_113469) - 0.04)), Value(0.06)}; call(G.bunting_5944, undefined, t281830, uint32_t(6)); });
return undefined;
}
// function 178985
Value w21785(const Call& c) { (void)c;     Value __113882 = c[0]; Value n3_113883 = c[1]; 
return glue({Value(Jround((num(n3_113883) / 2.54))), TX(18317)});
}
// function 179186
Value w21818(const Call& c) { (void)c;   const double id_113924 = num(c.fn->held_()[0]);  Value l_113926 = c[0]; 
return Value(equal(get(l_113926, NM(50), SITE(187660)), Value(id_113924)));
}
// play 179220
Value w21823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_113937 = ({ Value t283320; t283320 = ({ const Value t283321 = get(self, NM(526), SITE(187668)); if (t283321.none()) goto L283319; invoke(t283321, NM(272), SITE(187669), nullptr, uint32_t(0)); }); L283319: t283320; });
if (!truthy(({ Value t283323; t283323 = ({ const Value t283324 = get(self, NM(526), SITE(187670)); if (t283324.none()) goto L283322; lengthOf(t283324, SITE(187671)); }); L283322: t283323; }))) {
(void)({ const Value t283325 = null; set(self, NM(526), t283325, SITE(187672)); t283325; });
}
if (truthy(({ const Value t283326 = f3_113937; !truthy(t283326) ? t283326 : Value(!truthy(get(get(self, NM(350), SITE(187673)), NM(1093), SITE(187674)))); }))) {
(void)({ const Value t283327 = get(self, NM(539), SITE(187675)); ({ const Value t283328[] = {f3_113937, Value(function(w21824, "", 0, {self}, 2))}; invoke(t283327, NM(399), SITE(187676), t283328, uint32_t(2)); }); });
}
return undefined;
}
// function 179434
Value w21844(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113976 = c[0]; 
double i_113977 = num(get(get(c2_113976, NM(80), SITE(188053)), NM(141), SITE(188054))); Value d_113978 = get(c2_113976, NM(80), SITE(188055));
(void)f5114(c2_113976, Value(i_113977), made(SHAPE(2954), {get(G.C_30, NM(39), SITE(188056)), (truthy(get(d_113978, NM(1543), SITE(188059))) ? ({ const Value t283623[] = {Value(i_113977), Value(num(get(d_113978, NM(1543), SITE(188057)))), null}; call(G.other_928, undefined, t283623, uint32_t(3)); }) : ({ const Value t283624[] = {Value(i_113977), ({ const Value t283625[] = {({ const Value t283626 = get(d_113978, NM(1160), SITE(188058)); truthy(t283626) ? t283626 : TX(10); })}; call(G.coatIn_5993, undefined, t283625, uint32_t(1)); })}; call(G.paintOf_919, undefined, t283624, uint32_t(2)); }))}));
return undefined;
}
// function 179557
Value w21907(const Call& c) { (void)c;     Value f3_114118 = c[0]; 
return Value(!equal(element(f3_114118, 0.0), TX(3723)));
}
// function 179701
Value w21980(const Call& c) { (void)c;   const Value main_114271 = c.fn->held_()[0];  Value c2_114281 = c[0]; 
return Value((!equal(c2_114281, main_114271) && !equal(({ Value t284639; t284639 = ({ const Value t284640 = get(c2_114281, NM(1066), SITE(189081)); if (t284640.none()) goto L284638; element(t284640, 0.0); }); L284638: t284639; }), TX(16291))));
}
// function 180175
Value w22043(const Call& c) { Globals& G = *now_; (void)c;   const Value g_114367 = c.fn->held_()[0]; const Value k_114368 = c.fn->held_()[1];  Value __114369 = c[0]; Value n3_114370 = c[1]; 
return ({ const Value t284907[] = {g_114367, Value((num(n3_114370) * num(k_114368)))}; call(G.along2_4803, undefined, t284907, uint32_t(2)); });
}
// next2 181209
Value w22157(const Call& c) { Globals& G = *now_; (void)c;     Value d_114499 = c[0]; 
if (truthy(get(G.S36_6039, NM(1847), SITE(190098)))) {
return undefined;
}
Value l_114500 = ({ const Value t285710[] = {call(G.garageCars_6019, undefined, nullptr, uint32_t(0)), ({ const Value t285711 = G.store4_4778; ({ const Value t285712[] = {TX(13971), TX(2781)}; invoke(t285711, NM(197), SITE(190099), t285712, uint32_t(2)); }); })}; call(G.row4_4767, undefined, t285710, uint32_t(2)); });
(void)({ Value t285718 = G.S36_6039; ({ const Value t285717 = element(l_114500, ({ Value t285716 = ({ Value t285715 = add(({ const Value t285713 = l_114500; ({ const Value t285714[] = {get(G.S36_6039, NM(141), SITE(190100))}; invoke(t285713, NM(383), SITE(190101), t285714, uint32_t(1)); }); }), d_114499); add(t285715, lengthOf(l_114500, SITE(190102))); }); Jmod(num(t285716), num(lengthOf(l_114500, SITE(190103)))); })); set(t285718, NM(141), t285717, SITE(190104)); t285717; }); });
(void)f6374(undefined);
return undefined;
}
// homeland 181215
Value w22158(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114501 = ({ const Value t285725 = get(G.S36_6039, NM(1810), SITE(190105)); !truthy(t285725) ? t285725 : ({ const Value t285724 = ({ Value t285720; t285720 = ({ const Value t285722 = ({ Value t285721 = G.SITES_3684; element(t285721, get(G.S36_6039, NM(1810), SITE(190106))); }); if (t285722.none()) goto L285719; get(t285722, NM(79), SITE(190107)); }); L285719: t285720; }); truthy(t285724) ? t285724 : ({ Value t285723 = G.LANDOF_6041; element(t285723, get(G.S36_6039, NM(1810), SITE(190108))); }); }); });
if (truthy(({ const Value t285729 = l_114501; !truthy(t285729) ? t285729 : Value(!equal(({ Value t285727; t285727 = get(({ const Value t285728 = get(G.tour_6330, NM(150), SITE(190109)); if (t285728.none()) goto L285726; get(t285728, NM(79), SITE(190110)); }), NM(50), SITE(190111)); L285726: t285727; }), l_114501)); }))) {
(void)f6369(TX(2), Value(true));
}
return undefined;
}
// function 181537
Value w22205(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285918 = get(G.body2_6013, NM(18), SITE(190316)); ({ const Value t285919[] = {TX(13915)}; invoke(t285918, NM(2444), SITE(190317), t285919, uint32_t(1)); }); });
}
// hit2 181595
Value w22218(const Call& c) { Globals& G = *now_; (void)c;     Value p_114557 = c[0]; Value v_114558 = c[1]; Value text2_114559 = c[2]; Value label2_114560 = c[3]; 
return glue({TX(18739), p_114557, TX(18740), v_114558, TX(14062), label2_114560, (truthy(text2_114559) ? add(TX(2837), text2_114559) : TX(2)), TX(18284), text2_114559, TX(6555), G.CHEV_6252, TX(4908)});
}
// at15 181621
Value f22238(Value v_114605, Value q2_114598) { 
return ({ const Value t286034 = get(q2_114598, NM(204), SITE(190380)); ({ const Value t286035[] = {Value(function(w22239, "", 1, {v_114605}, 2))}; invoke(t286034, NM(381), SITE(190381), t286035, uint32_t(1)); }); });
}
// function 181671
Value w22258(const Call& c) { Globals& G = *now_; (void)c;   const Value k_114644 = c.fn->held_()[0];  const Value t286174 = listOf(c[0]); Value v_114645 = element(t286174, 0.0); 
return ({ const Value t286175[] = {v_114645, get(element(G.OPT_6250, k_114644), NM(132), SITE(190519))}; call(G.isOn_6258, undefined, t286175, uint32_t(2)); });
}
// tel 182403
Value w22411(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_6020, NM(577), SITE(191296));
}
// race 182417
Value w22418(const Call& c) { Globals& G = *now_; (void)c;     Value run9_114824 = c[0]; Value o_114825 = c[1]; 
return ({ const Value t287113 = G.runs4_6338; ({ const Value t287114[] = {run9_114824, o_114825}; invoke(t287113, NM(1847), SITE(191327), t287114, uint32_t(2)); }); });
}
// function 183526
Value w22533(const Call& c) { (void)c;     Value e_114935 = c[0]; 
return ({ const Value t287577 = e_114935; invoke(t287577, NM(2424), SITE(191735), nullptr, uint32_t(0)); });
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f57, "townfolk.js:67 leg3"},
{(const void*)w154, "germanykit.js:19 flood"},
{(const void*)f249, "alpsview.js:10 flag"},
{(const void*)w476, "road.js:220 function"},
{(const void*)w554, "carpipes.js:25 function"},
{(const void*)f569, "carart.js:1193 at15"},
{(const void*)f628, "carart.js:1354 pen7"},
{(const void*)f893, "fauna.js:126 kin2"},
{(const void*)w1119, "restplace.js:43 function"},
{(const void*)g1481, "stationwild.js:62 function"}, {(const void*)w1481, "stationwild.js:62 function"},
{(const void*)w1496, "stationwild.js:65 function"},
{(const void*)w1619, "stationmoonrest.js:40 function"},
{(const void*)w1702, "stationmoon.js:31 function"},
{(const void*)w1718, "stationmoon.js:35 function"},
{(const void*)w1746, "stationlife.js:234 function"},
{(const void*)w1767, "africabeasts.js:102 function"},
{(const void*)f1777, "roadherd.js:73 board2"},
{(const void*)w1802, "cloudpaint.js:191 f3"},
{(const void*)w1929, "groundwork.js:25 function"},
{(const void*)w2011, "roadpaint.js:85 function"},
{(const void*)w2141, "roadview.js:406 function"},
{(const void*)w2156, "roadview.js:429 function"},
{(const void*)f2171, "roadview.js:450 dim15"},
{(const void*)f2178, "roadview.js:468 lay3"},
{(const void*)f2193, "roadview.js:503 inner2"},
{(const void*)w2287, "roadview.js:684 function"},
{(const void*)f2312, "roadview.js:725 on13"},
{(const void*)f2376, "roadview.js:202 mead"},
{(const void*)w2395, "roadview.js:215 function"},
{(const void*)w2458, "roadview.js:648 function"},
{(const void*)f2523, "alpsland.js:50 X"}, {(const void*)w2523, "alpsland.js:50 X"},
{(const void*)f2541, "tow.js:8 joint2"},
{(const void*)f2643, "nevadaland.js:108 r"},
{(const void*)f2683, "nevadaland.js:173 suburbFronts"},
{(const void*)f2702, "nevadacanyon.js:55 flush2"},
{(const void*)f2761, "africalittles.js:16 woman"},
{(const void*)w2765, "africalittles.js:21 function"},
{(const void*)f2776, "africaview.js:87 dark5"},
{(const void*)w2786, "africaview.js:97 function"},
{(const void*)f2924, "asiaview.js:399 fronts7"}, {(const void*)w2924, "asiaview.js:399 fronts7"},
{(const void*)w2953, "asiaplaces.js:74 function"},
{(const void*)f3000, "africaplaces.js:56 barerows"},
{(const void*)w3117, "floridaplaces.js:96 function"},
{(const void*)f3177, "moontown.js:139 id"},
{(const void*)w3262, "mooncity.js:111 function"},
{(const void*)w3323, "mooncity.js:180 function"},
{(const void*)f3325, "mooncity.js:184 pools2"},
{(const void*)f3344, "mooncity.js:199 P15"},
{(const void*)f3348, "mooncity.js:211 shell"},
{(const void*)w3410, "moonsky.js:80 function"},
{(const void*)w3428, "moonlockview.js:89 function"},
{(const void*)f3476, "dreamview.js:33 r"},
{(const void*)w3567, "japantokyo.js:15 function"},
{(const void*)w3580, "japantokyo.js:58 function"},
{(const void*)f3653, "japantokyo.js:185 greenboard"},
{(const void*)f3701, "japantowns.js:28 machiya"},
{(const void*)w3817, "coarse.js:51 function"},
{(const void*)w3861, "gorge.js:58 function"},
{(const void*)w3866, "gorge.js:62 function"},
{(const void*)f3898, "bridges.js:37 brookAt"},
{(const void*)f3905, "bridges.js:48 ground5"},
{(const void*)f3922, "earth.js:42 V5"},
{(const void*)w3967, "earth.js:83 function"},
{(const void*)f3984, "earth.js:91 W9"}, {(const void*)w3984, "earth.js:91 W9"},
{(const void*)f3999, "earth.js:113 rows4"},
{(const void*)w4093, "borewall.js:36 function"},
{(const void*)f4124, "fans.js:50 y"},
{(const void*)w4143, "sites.js:315 function"},
{(const void*)f4191, "mend.js:19 side7"},
{(const void*)w4301, "form3.js:102 function"},
{(const void*)f4334, "form3.js:158 at_"},
{(const void*)w4348, "form3.js:127 function"},
{(const void*)f4400, "form3.js:201 M7"},
{(const void*)f4433, "houses.js:32 rise"},
{(const void*)f4451, "houses.js:51 flanks3"},
{(const void*)w4506, "meet.js:10 sky"},
{(const void*)f4561, "meet.js:103 paint4"},
{(const void*)w4567, "meet.js:111 function"},
{(const void*)w4583, "lines.js:8 function"},
{(const void*)w4586, "lines.js:9 function"},
{(const void*)w4781, "solid.js:65 function"},
{(const void*)w4837, "solid.js:91 function"},
{(const void*)f4852, "solid.js:104 Q6"},
{(const void*)w4916, "traffic.js:47 function"},
{(const void*)f4959, "traffic.js:623 podend"},
{(const void*)f4991, "moonview.js:27 moonFolk"},
{(const void*)w5024, "rear.js:27 function"},
{(const void*)w5045, "sides.js:11 clip"},
{(const void*)w5073, "crash.js:128 sheet7"},
{(const void*)w5074, "crash.js:129 P15"},
{(const void*)w5207, "builder.js:125 function"},
{(const void*)f5220, "builder.js:15 target"},
{(const void*)w5329, "career.js:73 function"},
{(const void*)w5333, "career.js:76 function"},
{(const void*)f5345, "career.js:256 you"},
{(const void*)f5409, "career.js:438 grudgeOffers"},
{(const void*)f5434, "career.js:658 u"},
{(const void*)f5477, "career.js:757 n3"},
{(const void*)f5483, "career.js:782 wearRun"},
{(const void*)w5558, "career.js:929 function"},
{(const void*)w5625, "shoprudy.js:37 function"},
{(const void*)w5636, "shoprudy.js:39 function"},
{(const void*)w5963, "shopshed.js:166 function"},
{(const void*)w5979, "shopshed.js:193 function"},
{(const void*)w6167, "shopacts.js:76 function"},
{(const void*)f6219, "shoplines.js:39 choose2"},
{(const void*)f6222, "shoplife.js:63 weeks3"},
{(const void*)w6290, "shopbig.js:17 fx"},
{(const void*)w6532, "draw.js:110 function"},
{(const void*)w6575, "draw.js:204 function"},
{(const void*)f6626, "draw.js:282 at15"},
{(const void*)w6861, "dials2.js:439 function"},
{(const void*)w6939, "dials.js:135 crystal"},
{(const void*)w6961, "dials.js:151 fuel"},
{(const void*)w7077, "dials.js:407 cell"},
{(const void*)w7087, "dials.js:413 pos"},
{(const void*)w7192, "clocks.js:17 v"},
{(const void*)w7281, "clocks.js:247 face5"},
{(const void*)w7394, "noise.js:8 noise2"},
{(const void*)w7395, "noise.js:9 function"},
{(const void*)w7400, "roadshape.js:20 oursAt"},
{(const void*)w7709, "germanydom.js:40 blocks"},
{(const void*)w7778, "pumproofs.js:39 topAhead"},
{(const void*)w7784, "pumproofs.js:39 function"},
{(const void*)f7888, "alpsview.js:60 soil"},
{(const void*)w7909, "alpsview.js:79 function"},
{(const void*)w7943, "alpsview.js:139 mower"},
{(const void*)w8018, "germanysights.js:90 panels"},
{(const void*)w8053, "germanysights.js:150 function"},
{(const void*)w8098, "germanyland.js:49 glass"},
{(const void*)w8144, "germanyland.js:170 function"},
{(const void*)w8196, "germanylittles.js:36 bikes"},
{(const void*)w8245, "germanylittles.js:118 scouts"},
{(const void*)w8264, "europe.js:56 species"},
{(const void*)w8523, "roadhorn.js:56 function"},
{(const void*)w8538, "roaddrivers.js:81 at"},
{(const void*)w8608, "roadclose.js:46 other"},
{(const void*)w8636, "roadknown.js:12 step"},
{(const void*)w8637, "roadsolid.js:17 partsOf"},
{(const void*)w8669, "roadroom.js:39 function"},
{(const void*)w8704, "roadhand.js:39 when"},
{(const void*)w8913, "figure.js:91 photo"},
{(const void*)w9066, "roadside.js:95 verge"},
{(const void*)w9178, "stationkinds.js:153 wordSize"},
{(const void*)w9211, "roadstop.js:127 berth"},
{(const void*)w9251, "restplace.js:18 function"},
{(const void*)w9337, "stationplays.js:86 function"},
{(const void*)w9371, "stationplays.js:107 function"},
{(const void*)g9404, "stationplays.js:126 function"}, {(const void*)w9404, "stationplays.js:126 function"},
{(const void*)w9423, "stationlife.js:17 clamp7"},
{(const void*)w9475, "stationlife.js:106 x"},
{(const void*)w9483, "stationlife.js:106 leave"},
{(const void*)w9513, "stationlife.js:151 stories"},
{(const void*)w9543, "stationlife.js:179 function"},
{(const void*)w9579, "stationlife.js:223 pieces"},
{(const void*)w9653, "stationlife.js:267 bubble"},
{(const void*)w9946, "cloudpaint.js:153 con"},
{(const void*)w10051, "weather.js:212 function"},
{(const void*)f10104, "wild.js:83 put7"},
{(const void*)w10323, "shopwrecks.js:6 function"},
{(const void*)w10340, "shopwrecks.js:77 aero"},
{(const void*)w10346, "shopwrecks.js:78 function"},
{(const void*)w10426, "light.js:21 tintOf"},
{(const void*)w10438, "light.js:51 function"},
{(const void*)w10480, "roadview.js:73 solid"},
{(const void*)w10514, "roadview.js:146 joshua"},
{(const void*)w10603, "alpssights.js:100 cliffabbey"},
{(const void*)w10616, "alpsvillage.js:7 snowy"},
{(const void*)w10619, "alpsvillage.js:12 terrace2"},
{(const void*)w10668, "alpsland.js:8 jags"},
{(const void*)w10678, "alpsland.js:22 near23"},
{(const void*)w10680, "alpsland.js:22 function"},
{(const void*)f10701, "alpsland.js:42 up6"},
{(const void*)w10718, "alpsregions.js:5 day2"},
{(const void*)w10727, "alpsregions.js:7 larchwood"},
{(const void*)w10851, "nevadaview.js:25 function"},
{(const void*)f10860, "nevadaview.js:34 pad3"},
{(const void*)w10861, "nevadaview.js:35 yucca"},
{(const void*)w10865, "nevadaview.js:41 pinyon"},
{(const void*)w10902, "nevadaview.js:203 ranch"},
{(const void*)w10905, "nevadaview.js:210 trailers"},
{(const void*)w10961, "nevadaview.js:280 bikers"},
{(const void*)w11035, "nevadaland.js:73 function"},
{(const void*)w11115, "lap.js:3 mod"},
{(const void*)w11129, "nevadasights.js:10 hidden"},
{(const void*)w11157, "nevadasights.js:42 stampmill"},
{(const void*)w11332, "nevadalittles.js:84 mapreaders"},
{(const void*)w11370, "nevadalittles.js:128 snowboarders"},
{(const void*)w11468, "nevadacity.js:93 watchtower"},
{(const void*)w11599, "africalittles.js:33 each"},
{(const void*)w11679, "africalittles.js:94 whalebones"},
{(const void*)f11826, "africamarket.js:12 hand7"},
{(const void*)w12067, "asiaview.js:425 shop"},
{(const void*)w12437, "asiabazaar.js:58 function"},
{(const void*)w12457, "asia.js:5 fair"},
{(const void*)w12460, "asia.js:7 N3"},
{(const void*)w12466, "asia.js:17 softly"},
{(const void*)w12506, "asia.js:152 function"},
{(const void*)w12508, "floridaview.js:8 boat2"},
{(const void*)w12526, "floridaview.js:27 palmetto"},
{(const void*)w12541, "floridaview.js:46 add4"},
{(const void*)w12547, "floridaview.js:113 planted2"},
{(const void*)w12822, "floridaplaces.js:231 function"},
{(const void*)w12958, "florida.js:80 species"},
{(const void*)w13202, "mooncity.js:76 balconies"},
{(const void*)w13267, "moonlockview.js:20 vents"},
{(const void*)w13322, "moonsights.js:37 mystery"},
{(const void*)w13462, "japankit.js:11 span4"},
{(const void*)w13542, "japankit.js:121 placeOf"},
{(const void*)w13604, "japantowns.js:8 lantern"},
{(const void*)f13637, "japanplaces.js:25 H6"},
{(const void*)w13651, "japanplaces.js:37 function"},
{(const void*)w13693, "japanplaces.js:77 zengarden"},
{(const void*)w13710, "japanplaces.js:99 surf"},
{(const void*)w13804, "japanlittles.js:107 jogger"},
{(const void*)w13852, "japancars.js:6 P29"},
{(const void*)w13939, "track.js:39 beside"},
{(const void*)w14102, "roofs.js:121 function"},
{(const void*)w14216, "sites.js:65 speakers"},
{(const void*)w14272, "sites.js:140 function"},
{(const void*)w14457, "moon.js:56 add10"},
{(const void*)w14646, "moon.js:182 km"},
{(const void*)w14660, "moon.js:205 measure"},
{(const void*)w14761, "meet.js:1 meet"},
{(const void*)w14878, "scene.js:65 wall"},
{(const void*)w14903, "scene.js:115 eased"},
{(const void*)f14943, "scene.js:180 inBri"},
{(const void*)w14959, "scene.js:193 function"},
{(const void*)f15071, "scene.js:286 S37"},
{(const void*)f15099, "scene.js:331 add10"},
{(const void*)w15230, "pen.js:22 constructor"},
{(const void*)w15270, "solid.js:155 function"},
{(const void*)w15275, "solid.js:158 function"},
{(const void*)w15337, "traffic.js:136 nose"},
{(const void*)w15472, "traffic.js:400 back"},
{(const void*)w15504, "traffic.js:459 rigbox"},
{(const void*)w15539, "traffic.js:503 back"},
{(const void*)w15617, "traffic.js:643 first"},
{(const void*)w15626, "traffic.js:654 back"},
{(const void*)f15692, "eight.js:276 v"},
{(const void*)w15755, "young.js:19 paint2"},
{(const void*)w15765, "young.js:32 limb4"},
{(const void*)w15789, "young.js:254 bonnet"},
{(const void*)w15878, "street.js:207 draw"},
{(const void*)w15901, "street.js:416 function"},
{(const void*)w15916, "street.js:542 draw"},
{(const void*)w15953, "icons.js:228 dash"},
{(const void*)w16039, "cars3.js:283 rear"},
{(const void*)w16062, "cars2.js:16 rear"},
{(const void*)w16070, "cars2.js:122 dash"},
{(const void*)w16169, "hoods.js:62 draw"},
{(const void*)f16171, "hoods.js:64 D10"},
{(const void*)w16253, "out.js:42 warbird"},
{(const void*)f16265, "out.js:60 bx3"},
{(const void*)w16400, "moonview.js:75 function"},
{(const void*)w16489, "others.js:66 function"},
{(const void*)w16512, "rear.js:13 function"},
{(const void*)w16545, "view.js:18 function"},
{(const void*)w16563, "view.js:53 function"},
{(const void*)w16651, "room.js:23 at"},
{(const void*)w16783, "cab.js:7 function"},
{(const void*)w17027, "scene.js:618 arm"},
{(const void*)w17097, "crash.js:126 function"},
{(const void*)w17123, "ride.js:51 roof"},
{(const void*)w17291, "ground.js:24 stretch2"},
{(const void*)w17416, "surroundlife.js:14 function"},
{(const void*)w17441, "surroundlife.js:39 function"},
{(const void*)w17452, "surroundlife.js:51 function"},
{(const void*)w17485, "surroundlife.js:86 function"},
{(const void*)w17561, "surroundlife.js:166 function"},
{(const void*)w17628, "surroundlife.js:211 function"},
{(const void*)w17715, "surround.js:117 function"},
{(const void*)w17781, "surround.js:176 constructor"},
{(const void*)w17793, "surround.js:189 function"},
{(const void*)w17913, "station.js:133 function"},
{(const void*)f17938, "station.js:162 D10"},
{(const void*)w17946, "station.js:191 ring"},
{(const void*)g17982, "radio.js:32 load"}, {(const void*)w17982, "radio.js:32 load"},
{(const void*)w18001, "announcer.js:24 keep"},
{(const void*)w18186, "venue.js:9 dim14"},
{(const void*)w18219, "venue.js:69 share"},
{(const void*)w18333, "roadaid.js:14 step"},
{(const void*)w18334, "roadaid.js:40 constructor"},
{(const void*)w18362, "tour.js:30 fresh"},
{(const void*)w18366, "tour.js:35 save"},
{(const void*)w18374, "tour.js:52 slope"},
{(const void*)w18473, "tour.js:244 function"},
{(const void*)w18529, "hello.js:34 function"},
{(const void*)w18588, "pad.js:43 code"},
{(const void*)w18739, "story.js:237 none"},
{(const void*)w18796, "story.js:326 tease"},
{(const void*)w18806, "story.js:340 lines"},
{(const void*)w18832, "story.js:384 then"},
{(const void*)w19286, "career.js:649 loanSizes"},
{(const void*)w19289, "career.js:664 landSeed"},
{(const void*)f19294, "career.js:667 k"},
{(const void*)w19400, "career.js:1006 function"},
{(const void*)w19505, "careerrun.js:6 function"},
{(const void*)w19508, "careerrun.js:7 function"},
{(const void*)w19510, "careerrun.js:16 settled"},
{(const void*)w19517, "careerrun.js:30 place"},
{(const void*)w19546, "careerrun.js:86 first"},
{(const void*)w19562, "careerrun.js:116 blip"},
{(const void*)w19575, "shopyard.js:4 css9"},
{(const void*)w19632, "shopcar.js:19 page4"},
{(const void*)w19695, "shopway.js:28 function"},
{(const void*)w19725, "shopollie.js:1 stove"},
{(const void*)w19767, "shopollie.js:77 function"},
{(const void*)w19797, "shopollie.js:104 function"},
{(const void*)w19846, "shopollie.js:177 function"},
{(const void*)w19891, "shopollie.js:191 function"},
{(const void*)w20017, "shophome.js:77 function"},
{(const void*)w20042, "shophome.js:94 function"},
{(const void*)w20124, "shopshed.js:5 things"},
{(const void*)w20190, "shopshed.js:101 function"},
{(const void*)w20196, "shopshed.js:107 play"},
{(const void*)w20247, "shoppaint.js:8 rgb10"},
{(const void*)w20446, "shopsound.js:18 function"},
{(const void*)w20601, "shopview.js:18 save"},
{(const void*)w20628, "shopview.js:40 play"},
{(const void*)w20683, "shopdeal.js:81 leads"},
{(const void*)w20714, "shopbig.js:60 raced2"},
{(const void*)w20719, "shopbig.js:62 late"},
{(const void*)w20758, "firstplaces.js:7 st"},
{(const void*)w20791, "firstplaces.js:62 base"},
{(const void*)w20796, "firstplaces.js:74 function"},
{(const void*)w20846, "firstplaces.js:156 live"},
{(const void*)w20865, "firstevening.js:29 function"},
{(const void*)w21040, "tin.js:115 function"},
{(const void*)w21059, "lastweek.js:54 function"},
{(const void*)w21116, "weekcard.js:58 function"},
{(const void*)w21218, "weekcard.js:146 back"},
{(const void*)w21232, "weekcard.js:151 function"},
{(const void*)w21474, "storyart.js:123 live"},
{(const void*)w21531, "storyart.js:146 function"},
{(const void*)w21587, "storyart.js:185 live"},
{(const void*)w21637, "storyart.js:202 function"},
{(const void*)w21785, "careerview.js:12 function"},
{(const void*)w21818, "careerview.js:91 function"},
{(const void*)w21823, "careerview.js:101 play"},
{(const void*)w21844, "careerview.js:136 function"},
{(const void*)w21907, "careerview.js:197 function"},
{(const void*)w21980, "careerview.js:269 function"},
{(const void*)w22043, "main.js:111 function"},
{(const void*)w22157, "main.js:298 next2"},
{(const void*)w22158, "main.js:299 homeland"},
{(const void*)w22205, "main.js:342 function"},
{(const void*)w22218, "main.js:363 hit2"},
{(const void*)f22238, "main.js:375 at15"},
{(const void*)w22258, "main.js:394 function"},
{(const void*)w22411, "main.js:524 tel"},
{(const void*)w22418, "main.js:529 race"},
{(const void*)w22533, "main.js:725 function"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
