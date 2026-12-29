#include "game.hpp"
// ink 12962
Value f224(Value q2_8566, double up6_8567, Value K_8542, Value L3_8551, double on13_8553) { if (missing(up6_8567)) up6_8567 = 0.7; 
return ({ const Value t3414 = K_8542; ({ const Value t3415[] = {({ const Value t3416 = K_8542; ({ const Value t3417[] = {({ const Value t3418 = L3_8551; ({ const Value t3419[] = {({ const Value t3420 = q2_8566; ({ const Value t3421[] = {Value(function(w225, "", 2, {}, 2))}; invoke(t3420, NM(41), SITE(2186), t3421, uint32_t(1)); }); })}; invoke(t3418, NM(237), SITE(2187), t3419, uint32_t(1)); }); }), ({ const Value t3422 = q2_8566; ({ const Value t3423[] = {Value(function(w226, "", 2, {Value(up6_8567)}, 2))}; invoke(t3422, NM(41), SITE(2188), t3423, uint32_t(1)); }); }), Value(on13_8553)}; invoke(t3416, NM(199), SITE(2189), t3417, uint32_t(3)); }); })}; invoke(t3414, NM(198), SITE(2190), t3415, uint32_t(1)); }); });
}
// function 17415
Value w391(const Call& c) { (void)c;     Value R3_9425 = c[0]; 
return Value((truthy(get(R3_9425, NM(439), SITE(3227))) ? 1.0 : 0.0));
}
// at14 18053
Value f436(Value x_9732, Value s2_9712, Value dir_9713, Value mid6_9716) { 
return add(s2_9712, Value((num(dir_9713) * (num(x_9732) - num(mid6_9716)))));
}
// inside4 19991
Value f468(Value p_9998, Value q2_9999) { 
double a2_10000 = ({ double t6281 = ({ Value t6279 = get(p_9998, NM(64), SITE(4244)); (num(t6279) - num(get(p_9998, NM(167), SITE(4245)))); }); Jmax(t6281, ({ Value t6280 = get(q2_9999, NM(64), SITE(4246)); (num(t6280) - num(get(q2_9999, NM(167), SITE(4247)))); })); }); double b_10001 = ({ Value t6284 = ({ Value t6282 = get(p_9998, NM(64), SITE(4248)); add(t6282, get(p_9998, NM(167), SITE(4249))); }); Jmin(num(t6284), num(({ Value t6283 = get(q2_9999, NM(64), SITE(4250)); add(t6283, get(q2_9999, NM(167), SITE(4251))); }))); });
if ((b_10001 <= a2_10000)) {
return null;
}
double ya_10003 = f469(a2_10000, q2_9999, p_9998); double yb_10004 = f469(b_10001, q2_9999, p_9998); double side7_10005 = (((ya_10003 + yb_10004) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(76), {Value((num(({ Value t6285 = get(p_9998, NM(30), SITE(4252)); add(t6285, get(q2_9999, NM(30), SITE(4253))); })) - Jmin((ya_10003 * side7_10005), (yb_10004 * side7_10005)))), Value(side7_10005), Value((b_10001 - a2_10000)), Value(({ Value t6286 = get(q2_9999, NM(64), SITE(4254)); less(t6286, get(p_9998, NM(64), SITE(4255)), 1); }))});
}
// bigball 23034
Value w560(const Call& c) { (void)c;   const Value disc_10396 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value it_10402 = c.fn->held_()[3];   
return ({ const Value t7526[] = {add(x_10400, Value(0.1)), add(y_10401, Value(0.02)), Value(0.2), it_10402}; call(disc_10396, undefined, t7526, uint32_t(4)); });
}
// sack 23190
Value w602(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10389 = c.fn->held_()[0]; const Value S37_10397 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value w_10390 = c.fn->held_()[3]; const Value line8_10393 = c.fn->held_()[4];   
(void)({ const Value t7731 = c2_10389; invoke(t7731, NM(141), SITE(5079), nullptr, uint32_t(0)); });
(void)({ const Value t7732 = c2_10389; ({ const Value t7733[] = {Value((num(element(S37_10397, 0.0)) - 0.2)), add(element(S37_10397, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU14_708)}; invoke(t7732, NM(142), SITE(5080), t7733, uint32_t(7)); }); });
(void)({ const Value t7735 = ({ const Value t7734[] = {TX(423)}; call(tint4_10392, undefined, t7734, uint32_t(1)); }); set(c2_10389, NM(49), t7735, SITE(5081)); t7735; });
(void)({ const Value t7736 = c2_10389; invoke(t7736, NM(143), SITE(5082), nullptr, uint32_t(0)); });
if (less(w_10390, Value(0.11), 0)) {
{
(void)({ const Value t7737 = line8_10393; set(c2_10389, NM(140), t7737, SITE(5083)); t7737; });
(void)({ const double t7738 = (0.8 * num(w_10390)); set(c2_10389, NM(144), Value(t7738), SITE(5084)); t7738; });
(void)({ const Value t7739 = c2_10389; invoke(t7739, NM(145), SITE(5085), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// monkey 25260
Value f670(Value c2_11044_p, Value x_11045, Value y_11046, Value m0_11047, Value o_11048, Value q2_11049, double walks_11050) { Globals& G = *now_; Box* c2_11044 = box(c2_11044_p); 
Value K_11051 = f662(c2_11044->v, x_11045, y_11046, m0_11047, o_11048); const Value t10166 = K_11051; needObject(t10166); Value id_11052 = get(t10166, NM(1), SITE(6546)); Value T4_11053 = get(t10166, NM(811), SITE(6547)); Value base9_11054 = get(t10166, NM(67), SITE(6548)); Value far6_11055 = get(t10166, NM(312), SITE(6549)); Value near13_11056 = get(t10166, NM(183), SITE(6550)); Value fine_11057 = get(t10166, NM(813), SITE(6551)); Value close3_11058 = get(t10166, NM(814), SITE(6552)); Value al_11059 = get(t10166, NM(242), SITE(6553)); Value eat_11060 = get(t10166, NM(740), SITE(6554)); Value red_11061 = ({ const Value t10167 = K_11051; ({ const Value t10168[] = {get(q2_11049, NM(115), SITE(6555))}; invoke(t10167, NM(237), SITE(6556), t10168, uint32_t(1)); }); }); Value skin3_11062 = (truthy(get(q2_11049, NM(760), SITE(6557))) ? red_11061 : ({ const Value t10169[] = {red_11061, base9_11054, Value(0.12)}; call(G.blend2_743, undefined, t10169, uint32_t(3)); })); Value hand7_11063 = (truthy(get(q2_11049, NM(760), SITE(6558))) ? ({ const Value t10170[] = {({ const Value t10171[] = {base9_11054, TX(561), Value(0.45)}; call(G.blend2_743, undefined, t10171, uint32_t(3)); }), red_11061, Value(0.3)}; call(G.blend2_743, undefined, t10170, uint32_t(3)); }) : ({ const Value t10172[] = {red_11061, TX(562), Value(0.35)}; call(G.blend2_743, undefined, t10172, uint32_t(3)); })); Value B12_11064 = get(q2_11049, NM(818), SITE(6559));
(void)({ const Value t10173[] = {q2_11049}; call(G.ready_800, undefined, t10173, uint32_t(1)); });
Value look7_11065 = (truthy(({ const Value t10176 = get(K_11051, NM(739), SITE(6561)); truthy(t10176) ? t10176 : Value((less(eat_11060, Value(0.2), 1) && !truthy(get(o_11048, NM(70), SITE(6562))))); })) ? Value(0.0) : ({ const Value t10175 = get(o_11048, NM(70), SITE(6560)); !t10175.none() ? t10175 : ({ const Value t10174[] = {T4_11053, id_11052, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_768, undefined, t10174, uint32_t(8)); }); })); Value itch_11066 = (truthy(({ const Value t10178 = get(K_11051, NM(739), SITE(6563)); truthy(t10178) ? t10178 : eat_11060; })) ? Value(0.0) : ({ const Value t10177[] = {T4_11053, id_11052, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_768, undefined, t10177, uint32_t(8)); }));
double ph_11067 = (truthy(walks_11050) ? ({ Value t10180 = ({ const Value t10179 = get(o_11048, NM(93), SITE(6564)); truthy(t10179) ? t10179 : Value(0.0); }); (num(t10180) / G.TAU16_780); }) : 0.0); Value going2_11068 = ({ const double t10182 = walks_11050; !truthy(t10182) ? Value(t10182) : Value(({ Value t10181 = get(o_11048, NM(93), SITE(6565)); !equal(t10181, ({ 0.0; undefined; })); })); }); double bob_11069 = (truthy(going2_11068) ? (0.009 * num(({ const Value t10183[] = {Value(((ph_11067 * G.TAU16_780) * 2.0))}; call(G.sin4_781, undefined, t10183, uint32_t(1)); }))) : 0.0); Value legs_11070 = Value(array()); Value arms_11071 = Value(array()); Value paws_11072 = Value(array());
Box* N8_11073 = box(undefined); Value turn5_11074 = undefined;
if (truthy(walks_11050)) {
{
Value e_11084 = eat_11060;
(void)(N8_11073->v = listed({({ const Value t10184[] = {Value(0.258), Value(0.3), e_11084}; call(G.mix_26, undefined, t10184, uint32_t(3)); }), add(({ const Value t10185[] = {Value(0.4), Value(0.235), e_11084}; call(G.mix_26, undefined, t10185, uint32_t(3)); }), Value((bob_11069 * 0.6)))}));
(void)(turn5_11074 = Value(((-0.1) - (0.75 * num(e_11084)))));
for (Walk t10186(listed({Value(1.0), Value(0.0)})); t10186.next();) { Value f3_11085 = t10186.now();
{

Value h4_11087 = f671((truthy(f3_11085) ? 0.5 : 0.0), 0.125, 0.055, going2_11068, f3_11085, ph_11067); Value a2_11088 = f671((truthy(f3_11085) ? 0.75 : 0.25), 0.125, 0.05, going2_11068, f3_11085, ph_11067); Value H6_11089 = listed({Value(((-0.215) + (truthy(f3_11085) ? 0.025 : 0.0))), Value((0.355 + bob_11069))}); Value A4_11090 = listed({Value((0.195 + (truthy(f3_11085) ? 0.025 : 0.0))), Value(((0.37 + bob_11069) - (num(e_11084) * 0.05)))}); Value F6_11091 = listed({Value((num(({ Value t10187 = element(H6_11089, 0.0); add(t10187, element(h4_11087, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_11087, 1.0))}); Value W8_11092 = listed({add(({ Value t10188 = element(A4_11090, 0.0); add(t10188, element(a2_11088, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_11088, 1.0))}); Value kn_11093 = ({ const Value t10189[] = {element(H6_11089, 0.0), element(H6_11089, 1.0), element(F6_11091, 0.0), element(F6_11091, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_761, undefined, t10189, uint32_t(7)); }); Value el2_11094 = ({ const Value t10190[] = {element(A4_11090, 0.0), element(A4_11090, 1.0), element(W8_11092, 0.0), element(W8_11092, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_761, undefined, t10190, uint32_t(7)); }); double lift6_11095 = (num(element(h4_11087, 1.0)) * 1.6); double l2_11096 = (num(element(a2_11088, 1.0)) * 1.4);
(void)({ const Value t10195 = listed({listed({listed({H6_11089, listed({({ const Value t10191[] = {element(H6_11089, 0.0), element(kn_11093, 0.0), Value(0.55)}; call(G.mix_26, undefined, t10191, uint32_t(3)); }), ({ const Value t10192[] = {element(H6_11089, 1.0), element(kn_11093, 1.0), Value(0.55)}; call(G.mix_26, undefined, t10192, uint32_t(3)); })}), kn_11093, listed({({ const Value t10193[] = {element(kn_11093, 0.0), element(F6_11091, 0.0), Value(0.45)}; call(G.mix_26, undefined, t10193, uint32_t(3)); }), ({ const Value t10194[] = {element(kn_11093, 1.0), element(F6_11091, 1.0), Value(0.45)}; call(G.mix_26, undefined, t10194, uint32_t(3)); })}), F6_11091}), listed({Value((0.076 * num(B12_11064))), Value((0.062 * num(B12_11064))), Value((0.044 * num(B12_11064))), Value((0.032 * num(B12_11064))), Value((0.019 * num(B12_11064)))})})}); put(legs_11070, f3_11085, t10195); t10195; });
(void)({ const Value t10200 = listed({listed({listed({listed({Value((num(element(A4_11090, 0.0)) - 0.01)), add(element(A4_11090, 1.0), Value(0.02))}), listed({({ const Value t10196[] = {element(A4_11090, 0.0), element(el2_11094, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10196, uint32_t(3)); }), ({ const Value t10197[] = {element(A4_11090, 1.0), element(el2_11094, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10197, uint32_t(3)); })}), el2_11094, listed({({ const Value t10198[] = {element(el2_11094, 0.0), element(W8_11092, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10198, uint32_t(3)); }), ({ const Value t10199[] = {element(el2_11094, 1.0), element(W8_11092, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10199, uint32_t(3)); })}), W8_11092}), listed({Value((0.06 * num(B12_11064))), Value((0.046 * num(B12_11064))), Value((0.036 * num(B12_11064))), Value((0.029 * num(B12_11064))), Value((0.017 * num(B12_11064)))})})}); put(arms_11071, f3_11085, t10200); t10200; });
(void)({ const Value t10204 = listed({listed({listed({Value((num(element(F6_11091, 0.0)) - 0.024)), Value((num(element(F6_11091, 1.0)) - 0.024))}), listed({add(element(F6_11091, 0.0), Value(0.02)), Value(((num(element(F6_11091, 1.0)) - 0.024) - (lift6_11095 * 0.2)))}), listed({add(element(F6_11091, 0.0), Value(0.072)), ({ const Value t10201[] = {Value(0.011), Value(((num(element(F6_11091, 1.0)) - 0.031) - lift6_11095))}; call(G.max4_783, undefined, t10201, uint32_t(2)); })})}), listed({listed({Value((num(element(W8_11092, 0.0)) - 0.008)), Value((num(element(W8_11092, 1.0)) - 0.012))}), listed({add(element(W8_11092, 0.0), Value(0.024)), ({ const Value t10202[] = {Value(0.012), Value((num(element(W8_11092, 1.0)) - 0.02))}; call(G.max4_783, undefined, t10202, uint32_t(2)); })}), listed({add(element(W8_11092, 0.0), Value(0.056)), ({ const Value t10203[] = {Value(0.01), Value(((num(element(W8_11092, 1.0)) - 0.025) - l2_11096))}; call(G.max4_783, undefined, t10203, uint32_t(2)); })})})}); put(paws_11072, f3_11085, t10204); t10204; });
}
}
}
} else {
{
(void)(N8_11073->v = listed({Value(0.03), Value((0.438 + (truthy(near13_11056) ? (0.004 * num(({ const Value t10205[] = {add(Value((num(T4_11053) * 1.7)), id_11052)}; call(G.sin4_781, undefined, t10205, uint32_t(1)); }))) : 0.0)))}));
(void)(turn5_11074 = Value(((-0.12) * num(eat_11060))));
double s2_11104 = (truthy(eat_11060) ? (num(eat_11060) * num(({ const Value t10206[] = {({ const Value t10207[] = {add(Value((num(T4_11053) * 1.25)), id_11052)}; call(G.sin4_781, undefined, t10207, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_28, undefined, t10206, uint32_t(3)); }))) : 0.0);
for (Walk t10208(listed({Value(1.0), Value(0.0)})); t10208.next();) { Value f3_11105 = t10208.now();
{
double d_11106 = (truthy(f3_11105) ? 0.045 : 0.0); Value H6_11107 = listed({Value(((-0.09) + d_11106)), Value(0.105)}); Value kn_11108 = listed({Value((0.13 + d_11106)), Value((0.262 + (truthy(f3_11105) ? 0.012 : 0.0)))}); Value F6_11109 = listed({Value((0.088 + d_11106)), Value(0.045)}); Value A4_11110 = listed({Value((0.022 + (d_11106 * 0.6))), Value(0.375)});
Value W8_11111 = listed({Value((0.165 + d_11106)), Value((0.292 + (truthy(f3_11105) ? 0.012 : 0.0)))}); Value tip2_11112 = listed({Value((0.206 + d_11106)), Value(0.246)});
if (!truthy(f3_11105)) {
{
Value to_11114 = (truthy(eat_11060) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_11115 = (truthy(eat_11060) ? Value(s2_11104) : itch_11066);
(void)(W8_11111 = listed({({ const Value t10209[] = {element(W8_11111, 0.0), element(to_11114, 0.0), k_11115}; call(G.mix_26, undefined, t10209, uint32_t(3)); }), ({ Value t10212 = ({ const Value t10210[] = {element(W8_11111, 1.0), element(to_11114, 1.0), k_11115}; call(G.mix_26, undefined, t10210, uint32_t(3)); }); add(t10212, Value((truthy(itch_11066) ? ((0.014 * num(({ const Value t10211[] = {Value((num(T4_11053) * 34.0))}; call(G.sin4_781, undefined, t10211, uint32_t(1)); }))) * num(itch_11066)) : 0.0))); })}));
(void)(tip2_11112 = listed({({ const Value t10213[] = {element(tip2_11112, 0.0), ({ Value t10214 = element(to_11114, 0.0); add(t10214, Value((truthy(eat_11060) ? 0.042 : 0.012))); }), k_11115}; call(G.mix_26, undefined, t10213, uint32_t(3)); }), ({ Value t10218 = ({ const Value t10215[] = {element(tip2_11112, 1.0), ({ Value t10216 = element(to_11114, 1.0); add(t10216, Value((truthy(eat_11060) ? 0.016 : 0.04))); }), k_11115}; call(G.mix_26, undefined, t10215, uint32_t(3)); }); add(t10218, Value((truthy(itch_11066) ? ((0.018 * num(({ const Value t10217[] = {Value((num(T4_11053) * 34.0))}; call(G.sin4_781, undefined, t10217, uint32_t(1)); }))) * num(itch_11066)) : 0.0))); })}));
}
}
Value el2_11113 = ({ const Value t10219[] = {element(A4_11110, 0.0), element(A4_11110, 1.0), element(W8_11111, 0.0), element(W8_11111, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_761, undefined, t10219, uint32_t(7)); });
(void)({ const Value t10224 = listed({listed({listed({H6_11107, listed({({ const Value t10220[] = {element(H6_11107, 0.0), element(kn_11108, 0.0), Value(0.55)}; call(G.mix_26, undefined, t10220, uint32_t(3)); }), ({ const Value t10221[] = {element(H6_11107, 1.0), element(kn_11108, 1.0), Value(0.62)}; call(G.mix_26, undefined, t10221, uint32_t(3)); })}), kn_11108}), listed({Value((0.085 * num(B12_11064))), Value((0.07 * num(B12_11064))), Value((0.044 * num(B12_11064)))})}), listed({listed({listed({Value((num(element(kn_11108, 0.0)) - 0.02)), add(element(kn_11108, 1.0), Value(0.008))}), listed({add(element(kn_11108, 0.0), Value(0.004)), Value((num(element(kn_11108, 1.0)) - 0.03))}), listed({add(({ const Value t10222[] = {element(kn_11108, 0.0), element(F6_11109, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10222, uint32_t(3)); }), Value(0.006)), ({ const Value t10223[] = {element(kn_11108, 1.0), element(F6_11109, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10223, uint32_t(3)); })}), F6_11109}), listed({Value((0.03 * num(B12_11064))), Value((0.042 * num(B12_11064))), Value((0.034 * num(B12_11064))), Value((0.02 * num(B12_11064)))})})}); put(legs_11070, f3_11105, t10224); t10224; });
(void)({ const Value t10229 = listed({listed({listed({A4_11110, listed({({ const Value t10225[] = {element(A4_11110, 0.0), element(el2_11113, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10225, uint32_t(3)); }), ({ const Value t10226[] = {element(A4_11110, 1.0), element(el2_11113, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10226, uint32_t(3)); })}), el2_11113, listed({({ const Value t10227[] = {element(el2_11113, 0.0), element(W8_11111, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10227, uint32_t(3)); }), ({ const Value t10228[] = {element(el2_11113, 1.0), element(W8_11111, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10228, uint32_t(3)); })}), W8_11111}), listed({Value((0.054 * num(B12_11064))), Value((0.046 * num(B12_11064))), Value((0.038 * num(B12_11064))), Value((0.031 * num(B12_11064))), Value((0.017 * num(B12_11064)))})})}); put(arms_11071, f3_11105, t10229); t10229; });
(void)({ const Value t10232 = listed({listed({listed({Value((num(element(F6_11109, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_11109, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_11109, 0.0), Value(0.1)), Value(0.013)})}), listed({W8_11111, listed({({ const Value t10230[] = {element(W8_11111, 0.0), element(tip2_11112, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10230, uint32_t(3)); }), add(({ const Value t10231[] = {element(W8_11111, 1.0), element(tip2_11112, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10231, uint32_t(3)); }), Value(0.006))}), tip2_11112})}); put(paws_11072, f3_11105, t10232); t10232; });
}
}
}
}

if (truthy(({ const Value t10233 = fine_11057; truthy(t10233) ? t10233 : get(q2_11049, NM(514), SITE(6566)); }))) {
{
(void)({ const Value t10234 = c2_11044->v; invoke(t10234, NM(141), SITE(6567), nullptr, uint32_t(0)); });
double s2_11120 = (0.05 * num(({ const Value t10235[] = {add(Value((num(({ const Value t10236 = get(o_11048, NM(733), SITE(6568)); truthy(t10236) ? t10236 : T4_11053; })) * 1.1)), id_11052)}; call(G.sin4_781, undefined, t10235, uint32_t(1)); })));
if (!truthy(get(q2_11049, NM(514), SITE(6569)))) {
{
if (truthy(walks_11050)) {
(void)({ Value t10237 = c2_11044->v; Value t10238 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_11120 * 0.3)))})}); f609(t10237, t10238, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t10239 = c2_11044->v; Value t10240 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f609(t10239, t10240, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks_11050)) {
(void)({ Value t10241 = c2_11044->v; Value t10242 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_11120)), Value(0.69)}), listed({Value(((-0.44) + (s2_11120 * 1.6))), Value(0.765)})}); f609(t10241, t10242, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t10243 = c2_11044->v; Value t10244 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_11120 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_11120))})}); f609(t10243, t10244, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t10245 = K_11051; invoke(t10245, NM(313), SITE(6570), nullptr, uint32_t(0)); });
(void)({ const Value t10246 = K_11051; ({ const Value t10247[] = {(truthy(get(q2_11049, NM(760), SITE(6571))) ? base9_11054 : ({ const Value t10248[] = {base9_11054, TX(446), Value(0.12)}; call(G.blend2_743, undefined, t10248, uint32_t(3)); }))}; invoke(t10246, NM(143), SITE(6572), t10247, uint32_t(1)); }); });
}
}
(void)({ const Value t10249 = c2_11044->v; invoke(t10249, NM(141), SITE(6573), nullptr, uint32_t(0)); });
(void)f672(element(legs_11070, 1.0), c2_11044);
(void)f672(element(arms_11071, 1.0), c2_11044);
(void)({ const Value t10250 = K_11051; invoke(t10250, NM(313), SITE(6574), nullptr, uint32_t(0)); });
(void)({ const Value t10251 = K_11051; ({ const Value t10252[] = {far6_11055}; invoke(t10251, NM(143), SITE(6575), t10252, uint32_t(1)); }); });
if (truthy(fine_11057)) {
(void)f673(1.0, c2_11044, paws_11072, K_11051, hand7_11063);
}

Value body3_11078 = (truthy(walks_11050) ? get(q2_11049, NM(749), SITE(6576)) : get(q2_11049, NM(575), SITE(6577)));
if (truthy(fine_11057)) {
{
(void)({ Value t10254 = c2_11044->v; ({ const double t10253 = (num(al_11059) * num(get(K_11051, NM(172), SITE(6578)))); set(t10254, NM(163), Value(t10253), SITE(6579)); t10253; }); });
(void)({ Value t10256 = c2_11044->v; ({ const Value t10255 = get(K_11051, NM(204), SITE(6580)); set(t10256, NM(140), t10255, SITE(6581)); t10255; }); });
(void)({ Value t10258 = c2_11044->v; ({ const double t10257 = (num(get(K_11051, NM(812), SITE(6582))) * 2.0); set(t10258, NM(144), Value(t10257), SITE(6583)); t10257; }); });
if (truthy(bob_11069)) {
(void)({ const Value t10259 = c2_11044->v; ({ const Value t10260[] = {Value(0.0), Value(bob_11069)}; invoke(t10259, NM(165), SITE(6584), t10260, uint32_t(2)); }); });
}
(void)({ const Value t10261 = c2_11044->v; ({ const Value t10262[] = {body3_11078}; invoke(t10261, NM(145), SITE(6585), t10262, uint32_t(1)); }); });
if (truthy(bob_11069)) {
(void)({ const Value t10263 = c2_11044->v; ({ const Value t10264[] = {Value(0.0), Value((-bob_11069))}; invoke(t10263, NM(165), SITE(6586), t10264, uint32_t(2)); }); });
}
(void)({ const Value t10265 = al_11059; set(c2_11044->v, NM(163), t10265, SITE(6587)); t10265; });
(void)({ const Value t10266 = c2_11044->v; invoke(t10266, NM(141), SITE(6588), nullptr, uint32_t(0)); });
(void)f672(element(legs_11070, 0.0), c2_11044);
if (truthy(walks_11050)) {
(void)f672(element(arms_11071, 0.0), c2_11044);
}
(void)({ const Value t10267 = K_11051; invoke(t10267, NM(313), SITE(6589), nullptr, uint32_t(0)); });
(void)f674(c2_11044, walks_11050, bob_11069, eat_11060, N8_11073, B12_11064);
(void)({ const Value t10268 = K_11051; invoke(t10268, NM(313), SITE(6590), nullptr, uint32_t(0)); });
}
}
Box* A3_11079 = box(al_11059);

if (truthy(bob_11069)) {
(void)({ const Value t10269 = c2_11044->v; ({ const Value t10270[] = {Value(0.0), Value(bob_11069)}; invoke(t10269, NM(165), SITE(6591), t10270, uint32_t(2)); }); });
}
(void)({ Value t10271 = add(TX(563), Value(walks_11050)); Value t10272 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f675(t10271, t10272, Value(function(w677, "", 0, {base9_11054, Value(reinterpret_cast<uint64_t>(c2_11044), 0), body3_11078, fine_11057, Value(walks_11050)}, 2)), c2_11044, q2_11049, base9_11054, fine_11057, near13_11056, close3_11058, al_11059, A3_11079, K_11051); });
if (truthy(bob_11069)) {
(void)({ const Value t10273 = c2_11044->v; ({ const Value t10274[] = {Value(0.0), Value((-bob_11069))}; invoke(t10273, NM(165), SITE(6592), t10274, uint32_t(2)); }); });
}
if (truthy(({ const Value t10276 = ({ const Value t10275 = get(q2_11049, NM(760), SITE(6593)); !truthy(t10275) ? t10275 : fine_11057; }); !truthy(t10276) ? t10276 : Value(walks_11050); }))) {
{
(void)({ const Value t10277 = c2_11044->v; invoke(t10277, NM(141), SITE(6594), nullptr, uint32_t(0)); });
(void)({ const Value t10278 = c2_11044->v; ({ const Value t10279[] = {Value((-0.318)), Value((0.372 + bob_11069)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU16_780)}; invoke(t10278, NM(142), SITE(6595), t10279, uint32_t(7)); }); });
(void)({ const Value t10280 = K_11051; ({ const Value t10281[] = {({ const Value t10282[] = {red_11061, base9_11054, Value(0.25)}; call(G.blend2_743, undefined, t10282, uint32_t(3)); })}; invoke(t10280, NM(143), SITE(6596), t10281, uint32_t(1)); }); });
}
}
(void)({ const Value t10283 = c2_11044->v; invoke(t10283, NM(141), SITE(6597), nullptr, uint32_t(0)); });
(void)f672(element(legs_11070, 0.0), c2_11044);
if (truthy(walks_11050)) {
(void)f672(element(arms_11071, 0.0), c2_11044);
}
(void)({ const Value t10284 = K_11051; ({ const Value t10285[] = {base9_11054}; invoke(t10284, NM(143), SITE(6598), t10285, uint32_t(1)); }); });
if (truthy(fine_11057)) {
(void)({ const Value t10286 = K_11051; ({ const Value t10287[] = {Value((truthy(walks_11050) ? 0.42 : 0.34)), Value(0.3)}; invoke(t10286, NM(817), SITE(6599), t10287, uint32_t(2)); }); });
}
if (truthy(close3_11058)) {
{
(void)({ const Value t10288 = c2_11044->v; invoke(t10288, NM(141), SITE(6600), nullptr, uint32_t(0)); });
if (truthy(walks_11050)) {
{
(void)({ const Value t10289 = c2_11044->v; ({ const Value t10290[] = {Value((-0.13)), Value((0.3 + bob_11069))}; invoke(t10289, NM(148), SITE(6601), t10290, uint32_t(2)); }); });
(void)({ const Value t10291 = c2_11044->v; ({ const Value t10292[] = {Value((-0.115)), Value((0.38 + bob_11069)), Value((-0.17)), Value((0.42 + bob_11069))}; invoke(t10291, NM(329), SITE(6602), t10292, uint32_t(4)); }); });
(void)({ const Value t10293 = c2_11044->v; ({ const Value t10294[] = {Value(0.125), Value((0.3 + bob_11069))}; invoke(t10293, NM(148), SITE(6603), t10294, uint32_t(2)); }); });
(void)({ const Value t10295 = c2_11044->v; ({ const Value t10296[] = {Value(0.115), Value((0.38 + bob_11069)), Value(0.16), Value((0.43 + bob_11069))}; invoke(t10295, NM(329), SITE(6604), t10296, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t10297 = c2_11044->v; ({ const Value t10298[] = {Value((-0.165)), Value(0.17)}; invoke(t10297, NM(148), SITE(6605), t10298, uint32_t(2)); }); });
(void)({ const Value t10299 = c2_11044->v; ({ const Value t10300[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t10299, NM(329), SITE(6606), t10300, uint32_t(4)); }); });
(void)({ const Value t10301 = c2_11044->v; ({ const Value t10302[] = {Value(0.02), Value(0.1)}; invoke(t10301, NM(148), SITE(6607), t10302, uint32_t(2)); }); });
(void)({ const Value t10303 = c2_11044->v; ({ const Value t10304[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t10303, NM(329), SITE(6608), t10304, uint32_t(4)); }); });
}
}
(void)({ const Value t10305 = K_11051; ({ const Value t10306[] = {TX(564), Value(0.006)}; invoke(t10305, NM(279), SITE(6609), t10306, uint32_t(2)); }); });
}
}
(void)f674(c2_11044, walks_11050, bob_11069, eat_11060, N8_11073, B12_11064);
(void)({ const Value t10307 = K_11051; ({ const Value t10308[] = {base9_11054}; invoke(t10307, NM(143), SITE(6610), t10308, uint32_t(1)); }); });
if (truthy(fine_11057)) {
(void)f673(0.0, c2_11044, paws_11072, K_11051, hand7_11063);
}
bool front6_11081 = less(look7_11065, Value(0.5), 1); double sq_11082 = (less(look7_11065, Value(0.0), 1) ? (front6_11081 ? (0.55 + ((0.45 * (num(look7_11065) - 0.5)) * 2.0)) : (1.0 - (num(look7_11065) * 0.8))) : 1.0); double hs_11083 = ({ double t10309 = (truthy(get(K_11051, NM(815), SITE(6611))) ? 1.24 : 1.0); (t10309 * (truthy(get(q2_11049, NM(760), SITE(6612))) ? 1.06 : 1.04)); });
(void)({ const Value t10310 = c2_11044->v; invoke(t10310, NM(54), SITE(6613), nullptr, uint32_t(0)); });
(void)({ const Value t10311 = c2_11044->v; ({ const Value t10312[] = {element(N8_11073->v, 0.0), element(N8_11073->v, 1.0)}; invoke(t10311, NM(165), SITE(6614), t10312, uint32_t(2)); }); });
if (front6_11081) {
(void)({ const Value t10313 = c2_11044->v; ({ const Value t10314[] = {Value(0.022), Value(0.0)}; invoke(t10313, NM(165), SITE(6615), t10314, uint32_t(2)); }); });
} else {
(void)({ const Value t10315 = c2_11044->v; ({ const Value t10316[] = {turn5_11074}; invoke(t10315, NM(531), SITE(6616), t10316, uint32_t(1)); }); });
}
(void)({ const Value t10317 = c2_11044->v; ({ const Value t10318[] = {Value((hs_11083 * sq_11082)), Value(hs_11083)}; invoke(t10317, NM(137), SITE(6617), t10318, uint32_t(2)); }); });
if (front6_11081) {
(void)f679(c2_11044->v, K_11051, q2_11049, skin3_11062, base9_11054);
} else {
{
(void)({ Value t10320 = ({ Value t10319 = add(TX(512), skin3_11062); add(t10319, get(K_11051, NM(204), SITE(6618))); }); Value t10321 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f675(t10320, t10321, Value(function(w678, "", 0, {q2_11049, Value(reinterpret_cast<uint64_t>(A3_11079), 0), K_11051, Value(reinterpret_cast<uint64_t>(c2_11044), 0), fine_11057, base9_11054, m0_11047, skin3_11062, near13_11056}, 2)), c2_11044, q2_11049, base9_11054, fine_11057, near13_11056, close3_11058, al_11059, A3_11079, K_11051); });
(void)({ const Value t10322 = K_11051; ({ const Value t10323[] = {Value(0.074), Value(0.1), Value(0.0098), TX(565)}; invoke(t10322, NM(785), SITE(6619), t10323, uint32_t(4)); }); });
if (truthy(near13_11056)) {
{
(void)({ const Value t10324 = c2_11044->v; invoke(t10324, NM(141), SITE(6620), nullptr, uint32_t(0)); });
(void)({ const Value t10325 = c2_11044->v; ({ const Value t10326[] = {Value(0.121), Value(0.056)}; invoke(t10325, NM(148), SITE(6621), t10326, uint32_t(2)); }); });
(void)({ const Value t10327 = c2_11044->v; ({ const Value t10328[] = {Value(0.114), Value(0.05)}; invoke(t10327, NM(147), SITE(6622), t10328, uint32_t(2)); }); });
(void)({ const Value t10329 = K_11051; ({ const Value t10330[] = {TX(566), Value(0.006)}; invoke(t10329, NM(279), SITE(6623), t10330, uint32_t(2)); }); });
double op_11130 = (truthy(eat_11060) ? (0.006 * num(add(Value(1.0), ({ const Value t10331[] = {Value((num(T4_11053) * 9.0))}; call(G.sin4_781, undefined, t10331, uint32_t(1)); })))) : 0.0);
(void)({ const Value t10332 = c2_11044->v; invoke(t10332, NM(141), SITE(6624), nullptr, uint32_t(0)); });
(void)({ const Value t10333 = c2_11044->v; ({ const Value t10334[] = {Value((truthy(get(q2_11049, NM(760), SITE(6625))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t10333, NM(148), SITE(6626), t10334, uint32_t(2)); }); });
(void)({ const Value t10335 = c2_11044->v; ({ const Value t10336[] = {Value(0.108), Value((0.013 - op_11130)), Value(0.088), Value(0.023)}; invoke(t10335, NM(329), SITE(6627), t10336, uint32_t(4)); }); });
(void)({ const Value t10337 = K_11051; ({ const Value t10338[] = {TX(567), Value(0.0055)}; invoke(t10337, NM(279), SITE(6628), t10338, uint32_t(2)); }); });
(void)({ const Value t10339 = c2_11044->v; invoke(t10339, NM(141), SITE(6629), nullptr, uint32_t(0)); });
(void)({ const Value t10340 = c2_11044->v; ({ const Value t10341[] = {Value(0.087), Value(0.088)}; invoke(t10340, NM(148), SITE(6630), t10341, uint32_t(2)); }); });
(void)({ const Value t10342 = c2_11044->v; ({ const Value t10343[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t10342, NM(329), SITE(6631), t10343, uint32_t(4)); }); });
(void)({ const Value t10344 = K_11051; ({ const Value t10345[] = {TX(568), Value(0.005)}; invoke(t10344, NM(279), SITE(6632), t10345, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t10346 = c2_11044->v; invoke(t10346, NM(61), SITE(6633), nullptr, uint32_t(0)); });
if (!truthy(walks_11050)) {
{
(void)({ const Value t10347 = c2_11044->v; invoke(t10347, NM(141), SITE(6634), nullptr, uint32_t(0)); });
(void)f672(element(arms_11071, 0.0), c2_11044);
(void)({ const Value t10348 = K_11051; invoke(t10348, NM(313), SITE(6635), nullptr, uint32_t(0)); });
(void)({ const Value t10349 = K_11051; ({ const Value t10350[] = {base9_11054}; invoke(t10349, NM(143), SITE(6636), t10350, uint32_t(1)); }); });
(void)({ const Value t10351 = K_11051; ({ const Value t10352[] = {Value(0.4), Value(0.22)}; invoke(t10351, NM(817), SITE(6637), t10352, uint32_t(2)); }); });
if (truthy(fine_11057)) {
{
(void)({ const Value t10353 = c2_11044->v; invoke(t10353, NM(141), SITE(6638), nullptr, uint32_t(0)); });
(void)({ Value t10354 = c2_11044->v; Value t10355 = element(element(paws_11072, 0.0), 1.0); f609(t10354, t10355, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10356 = K_11051; ({ const Value t10357[] = {hand7_11063}; invoke(t10356, NM(143), SITE(6639), t10357, uint32_t(1)); }); });
if (truthy(({ const bool t10358 = less(eat_11060, Value(0.3), 1); !t10358 ? Value(t10358) : near13_11056; }))) {
{
Value t_11131 = element(element(element(paws_11072, 0.0), 1.0), 2.0);
(void)({ const Value t10359 = c2_11044->v; invoke(t10359, NM(141), SITE(6640), nullptr, uint32_t(0)); });
(void)({ const Value t10360 = c2_11044->v; ({ const Value t10361[] = {add(element(t_11131, 0.0), Value(0.004)), add(element(t_11131, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU16_780)}; invoke(t10360, NM(158), SITE(6641), t10361, uint32_t(5)); }); });
(void)({ const Value t10362 = K_11051; ({ const Value t10363[] = {({ const Value t10364 = K_11051; ({ const Value t10365[] = {TX(569)}; invoke(t10364, NM(237), SITE(6642), t10365, uint32_t(1)); }); })}; invoke(t10362, NM(143), SITE(6643), t10363, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_11058)) {
for (Walk t10366(({ const Value t10367 = element(paws_11072, 0.0); ({ const Value t10368[] = {Value(0.0), Value((truthy(walks_11050) ? 2.0 : 1.0))}; invoke(t10367, NM(197), SITE(6644), t10368, uint32_t(2)); }); })); t10366.next();) { Value p_11132 = t10366.now();
{
(void)({ const Value t10369 = c2_11044->v; invoke(t10369, NM(141), SITE(6645), nullptr, uint32_t(0)); });
for (Walk t10370(listed({Value(0.0), Value(0.014)})); t10370.next();) { Value e_11133 = t10370.now();
{
(void)({ const Value t10371 = c2_11044->v; ({ const Value t10372[] = {Value(((num(element(element(p_11132, 2.0), 0.0)) - num(e_11133)) - 0.022)), add(element(element(p_11132, 2.0), 1.0), Value(0.009))}; invoke(t10371, NM(148), SITE(6646), t10372, uint32_t(2)); }); });
(void)({ const Value t10373 = c2_11044->v; ({ const Value t10374[] = {Value(((num(element(element(p_11132, 2.0), 0.0)) - num(e_11133)) - 0.006)), Value((num(element(element(p_11132, 2.0), 1.0)) - 0.004))}; invoke(t10373, NM(147), SITE(6647), t10374, uint32_t(2)); }); });
}
}
(void)({ const Value t10375 = K_11051; ({ const Value t10376[] = {TX(570), Value(0.004)}; invoke(t10375, NM(279), SITE(6648), t10376, uint32_t(2)); }); });
}
}
}
(void)({ const Value t10377 = c2_11044->v; invoke(t10377, NM(61), SITE(6649), nullptr, uint32_t(0)); });
return undefined;
}
// function 27308
Value w752(const Call& c) { (void)c;   const Value x_11718 = c.fn->held_()[0]; const Value w_11720 = c.fn->held_()[1]; const Value m3_11722 = c.fn->held_()[2]; const Value y_11719 = c.fn->held_()[3]; const Value h4_11721 = c.fn->held_()[4];  Value __11723 = c[0]; Value e_11724 = c[1]; 
return listed({listed({add(x_11718, Value(((num(add(e_11724, Value(1.0))) * num(w_11720)) / num(m3_11722)))), y_11719}), listed({add(x_11718, Value(((num(add(e_11724, Value(1.0))) * num(w_11720)) / num(m3_11722)))), add(y_11719, h4_11721)})});
}
// poly 27460
Value w771(const Call& c) { (void)c; Value self = c.self;  const Value c2_11815 = c.fn->held_()[0]; const Value css11_11817 = c.fn->held_()[1]; const Value ink_11814 = c.fn->held_()[2];  Value p_11840 = c[0]; Value fill_11841 = c[1]; Value t12375 = c[2]; if (t12375.undef()) t12375 = Value(true); Value stroke_11842 = t12375; Value t12376 = c[3]; if (t12376.undef()) t12376 = Value(1.0); Value al_11843 = t12376; 
(void)({ const Value t12377 = c2_11815; invoke(t12377, NM(141), SITE(7923), nullptr, uint32_t(0)); });
(void)({ const Value t12378 = p_11840; ({ const Value t12379[] = {Value(function(w772, "", 2, {c2_11815, self}, 2))}; invoke(t12378, NM(12), SITE(7924), t12379, uint32_t(1)); }); });
(void)({ const Value t12380 = c2_11815; invoke(t12380, NM(146), SITE(7925), nullptr, uint32_t(0)); });
if (truthy(fill_11841)) {
{
(void)({ const Value t12382 = ({ const Value t12381[] = {fill_11841, al_11843}; call(css11_11817, undefined, t12381, uint32_t(2)); }); set(c2_11815, NM(49), t12382, SITE(7926)); t12382; });
(void)({ const Value t12383 = c2_11815; invoke(t12383, NM(143), SITE(7927), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_11842)) {
{
(void)({ const Value t12384 = ink_11814; set(c2_11815, NM(140), t12384, SITE(7928)); t12384; });
(void)({ const double t12385 = 1.0; set(c2_11815, NM(144), Value(t12385), SITE(7929)); t12385; });
(void)({ const Value t12386 = c2_11815; invoke(t12386, NM(145), SITE(7930), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 28821
static Sleeper g869(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12286 = c[0]; 
Value l_12287 = ({ const Value t13800[] = {S37_12286, TX(934), ({ const Value t13801 = S37_12286; ({ const Value t13802[] = {Value(3.0), Value(4.0)}; invoke(t13801, NM(901), SITE(8753), t13802, uint32_t(2)); }); })}; call(G.group_969, undefined, t13800, uint32_t(3)); });
(void)(co_await Each{({ const Value t13803 = S37_12286; ({ Arr* t13804 = array(1); spread(t13804, ({ const Value t13805 = l_12287; ({ const Value t13806[] = {Value(function(w870, "", 2, {S37_12286}, 2))}; invoke(t13805, NM(41), SITE(8754), t13806, uint32_t(1)); }); })); const Value t13804r = invoke(t13803, NM(240), SITE(8755), t13804->a, uint32_t(t13804->n)); keep(t13804); t13804r; }); })});
(void)({ const Value t13807 = l_12287; ({ const Value t13808[] = {Value(function(w871, "", 2, {l_12287}, 2))}; invoke(t13807, NM(12), SITE(8756), t13808, uint32_t(1)); }); });
{ double r_12292 = 0.0;
for (; (r_12292 < 4.0); (r_12292 = (r_12292 + 1.0))) {
{
(void)(co_await Each{({ const Value t13810 = S37_12286; ({ Arr* t13811 = array(1); spread(t13811, ({ const Value t13812 = l_12287; ({ const Value t13813[] = {Value(function(w872, "", 1, {S37_12286}, 2))}; invoke(t13812, NM(41), SITE(8757), t13813, uint32_t(1)); }); })); const Value t13811r = invoke(t13810, NM(240), SITE(8758), t13811->a, uint32_t(t13811->n)); keep(t13811); t13811r; }); })});
if (truthy(({ const Value t13814 = S37_12286; ({ const Value t13815[] = {Value(0.5)}; invoke(t13814, NM(584), SITE(8759), t13815, uint32_t(1)); }); }))) {
(void)({ const Value t13816 = S37_12286; ({ const Value t13817[] = {TX(723), Value((-18.0)), element(l_12287, 0.0)}; invoke(t13816, NM(884), SITE(8760), t13817, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t13820 = get(S37_12286, NM(827), SITE(8761)); !truthy(t13820) ? t13820 : ({ const Value t13818 = S37_12286; ({ const Value t13819[] = {Value(0.6)}; invoke(t13818, NM(584), SITE(8762), t13819, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t13821 = element(l_12287, 0.0); ({ const Value t13822[] = {TX(807), Value(2.0), made(SHAPE(177), {Value((({ Value t13823 = get(get(S37_12286, NM(827), SITE(8763)), NM(0), SITE(8764)); less(t13823, get(element(l_12287, 0.0), NM(0), SITE(8765)), 0); }) ? (-1.0) : 1.0))})}; invoke(t13821, NM(904), SITE(8766), t13822, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t13824 = S37_12286; ({ Arr* t13825 = array(1); spread(t13825, ({ const Value t13826 = l_12287; ({ const Value t13827[] = {Value(function(w873, "", 1, {}, 2))}; invoke(t13826, NM(41), SITE(8767), t13827, uint32_t(1)); }); })); const Value t13825r = invoke(t13824, NM(240), SITE(8768), t13825->a, uint32_t(t13825->n)); keep(t13825); t13825r; }); })});
co_return undefined;
}
Value w869(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g869(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 29022
Value w913(const Call& c) { (void)c;     Value S37_12373 = c[0]; 
return ({ const Value t14218 = S37_12373; ({ const Value t14219[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t14218, NM(901), SITE(9034), t14219, uint32_t(3)); }); });
}
// function 30727
Value w1145(const Call& c) { (void)c;   const Value S37_12882 = c.fn->held_()[0];  Value b_12888 = c[0]; Value i_12889 = c[1]; 
return ({ const Value t18022 = b_12888; ({ const Value t18023[] = {Value(({ double t18024 = (num(get(S37_12882, NM(0), SITE(11622))) - 2.0); (t18024 + (num(i_12889) * 0.9)); })), get(b_12888, NM(88), SITE(11623)), made(SHAPE(175), {Value(2.2)})}; invoke(t18022, NM(900), SITE(11624), t18023, uint32_t(3)); }); });
}
// function 30899
static Sleeper g1168(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12919 = c[0]; 
Value L3_12920 = get(get(S37_12919, NM(921), SITE(11843)), NM(63), SITE(11844)); Value b_12921 = ({ const Value t18312 = S37_12919; ({ const Value t18313[] = {(equal(L3_12920, TX(11)) ? TX(1146) : (equal(L3_12920, TX(41)) ? TX(1147) : TX(441))), null, made(SHAPE(237), {Value((num(element(get(S37_12919, NM(296), SITE(11845)), 0.0)) - 3.0)), get(S37_12919, NM(88), SITE(11846)), Value(3.0), ({ const Value t18314 = S37_12919; ({ const Value t18315[] = {TX(1148), TX(1149), TX(971)}; invoke(t18314, NM(901), SITE(11847), t18315, uint32_t(3)); }); })})}; invoke(t18312, NM(903), SITE(11848), t18313, uint32_t(3)); }); }); Value l_12922 = ({ const Value t18316[] = {S37_12919, TX(675), Value(3.0), TX(32)}; call(G.group2_972, undefined, t18316, uint32_t(4)); });
(void)({ const Value t18317 = S37_12919; ({ const Value t18318[] = {TX(441), Value((-6.0)), b_12921}; invoke(t18317, NM(884), SITE(11849), t18318, uint32_t(3)); }); });
(void)({ const Value t18319 = S37_12919; ({ const Value t18320[] = {({ const Value t18321 = S37_12919; ({ Arr* t18322 = array(1); spread(t18322, ({ const Value t18323 = l_12922; ({ const Value t18324[] = {Value(function(w1169, "", 2, {S37_12919}, 2))}; invoke(t18323, NM(41), SITE(11850), t18324, uint32_t(1)); }); })); const Value t18322r = invoke(t18321, NM(240), SITE(11851), t18322->a, uint32_t(t18322->n)); keep(t18322); t18322r; }); })}; invoke(t18319, NM(291), SITE(11852), t18320, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18325 = b_12921; ({ const Value t18326[] = {get(S37_12919, NM(0), SITE(11853)), get(S37_12919, NM(88), SITE(11854)), made(SHAPE(175), {Value(3.0)})}; invoke(t18325, NM(900), SITE(11855), t18326, uint32_t(3)); }); })});
(void)({ const Value t18327 = S37_12919; ({ const Value t18328[] = {TX(977), Value((-8.0)), element(l_12922, 0.0)}; invoke(t18327, NM(884), SITE(11856), t18328, uint32_t(3)); }); });
(void)({ const Value t18329 = S37_12919; ({ const Value t18330[] = {({ const Value t18331 = S37_12919; ({ Arr* t18332 = array(1); spread(t18332, ({ const Value t18333 = l_12922; ({ const Value t18334[] = {Value(function(w1170, "", 1, {}, 2))}; invoke(t18333, NM(41), SITE(11857), t18334, uint32_t(1)); }); })); const Value t18332r = invoke(t18331, NM(240), SITE(11858), t18332->a, uint32_t(t18332->n)); keep(t18332); t18332r; }); })}; invoke(t18329, NM(291), SITE(11859), t18330, uint32_t(1)); }); });
(void)({ const double t18335 = 1.0; set(b_12921, NM(740), Value(t18335), SITE(11860)); t18335; });
(void)(co_await Each{({ const Value t18336 = S37_12919; ({ const Value t18337[] = {Value(4.0)}; invoke(t18336, NM(837), SITE(11861), t18337, uint32_t(1)); }); })});
(void)({ const double t18338 = 0.0; set(b_12921, NM(740), Value(t18338), SITE(11862)); t18338; });
Value m3_12923 = ({ const Value t18339 = S37_12919; ({ const Value t18340[] = {(equal(L3_12920, TX(11)) ? TX(750) : TX(16)), TX(35)}; invoke(t18339, NM(902), SITE(11863), t18340, uint32_t(2)); }); });
(void)({ const Value t18341 = (equal(L3_12920, TX(11)) ? TX(671) : TX(925)); set(m3_12923, NM(10), t18341, SITE(11864)); t18341; });
(void)(co_await Each{({ const Value t18342 = m3_12923; ({ const Value t18343[] = {Value((num(get(S37_12919, NM(0), SITE(11865))) - 3.0)), get(S37_12919, NM(88), SITE(11866)), made(SHAPE(185), {Value(true)})}; invoke(t18342, NM(900), SITE(11867), t18343, uint32_t(3)); }); })});
(void)({ const Value t18344 = S37_12919; ({ const Value t18345[] = {TX(728), Value((-10.0)), m3_12923}; invoke(t18344, NM(884), SITE(11868), t18345, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18346 = m3_12923; ({ const Value t18347[] = {TX(781), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t18346, NM(904), SITE(11869), t18347, uint32_t(3)); }); })});
{ double i_12927 = 0.0;
for (; (i_12927 < 2.0); (i_12927 = (i_12927 + 1.0))) {
{
(void)(co_await Each{({ const Value t18349 = b_12921; ({ const Value t18350[] = {add(get(S37_12919, NM(0), SITE(11870)), Value(3.6)), get(S37_12919, NM(88), SITE(11871)), made(SHAPE(175), {Value(2.6)})}; invoke(t18349, NM(900), SITE(11872), t18350, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18351 = m3_12923; ({ const Value t18352[] = {Value((num(get(b_12921, NM(0), SITE(11873))) - 1.7)), get(S37_12919, NM(88), SITE(11874)), made(SHAPE(185), {Value(true)})}; invoke(t18351, NM(900), SITE(11875), t18352, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18353 = b_12921; ({ const Value t18354[] = {Value((num(get(S37_12919, NM(0), SITE(11876))) - 1.0)), get(S37_12919, NM(88), SITE(11877)), made(SHAPE(175), {Value(2.0)})}; invoke(t18353, NM(900), SITE(11878), t18354, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18355 = m3_12923; ({ const Value t18356[] = {TX(917), Value(1.4)}; invoke(t18355, NM(904), SITE(11879), t18356, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t18357 = m3_12923; ({ const Value t18358[] = {TX(926), Value(1.2), made(SHAPE(177), {Value(1.0)})}; invoke(t18357, NM(904), SITE(11880), t18358, uint32_t(3)); }); })});
(void)({ const Value t18359 = ({ 0.0; undefined; }); set(m3_12923, NM(10), t18359, SITE(11881)); t18359; });
(void)({ const Value t18360 = m3_12923; set(b_12921, NM(938), t18360, SITE(11882)); t18360; });
(void)({ const bool t18361 = true; set(b_12921, NM(908), Value(t18361), SITE(11883)); t18361; });
(void)({ const double t18362 = 1.9; set(b_12921, NM(920), Value(t18362), SITE(11884)); t18362; });
(void)({ const double t18363 = 1.0; set(b_12921, NM(939), Value(t18363), SITE(11885)); t18363; });
(void)(co_await Each{({ const Value t18364 = m3_12923; ({ const Value t18365[] = {TX(673), Value(2.4)}; invoke(t18364, NM(904), SITE(11886), t18365, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18366 = m3_12923; ({ const Value t18367[] = {Value((-1.0)), made(SHAPE(175), {Value(1.0)})}; invoke(t18366, NM(906), SITE(11887), t18367, uint32_t(2)); }); })});
co_return undefined;
}
Value w1168(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1168(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31415
Value w1234(const Call& c) { (void)c;     Value a2_13085 = c[0]; 
return ({ const Value t19315 = a2_13085; ({ const Value t19316[] = {TX(722), Value(2.0)}; invoke(t19315, NM(904), SITE(12466), t19316, uint32_t(2)); }); });
}
// function 33793
static Sleeper g1381(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13554 = c[0]; 
Value a2_13555 = ({ const Value t22242 = S37_13554; ({ const Value t22243[] = {TX(898), TX(35)}; invoke(t22242, NM(902), SITE(14354), t22243, uint32_t(2)); }); }); Value b_13556 = ({ const Value t22244 = S37_13554; ({ const Value t22245[] = {TX(1104), add(get(S37_13554, NM(0), SITE(14355)), Value(0.5)), get(S37_13554, NM(88), SITE(14356)), made(SHAPE(183), {({ const Value t22246 = S37_13554; ({ const Value t22247[] = {TX(1316), TX(828), TX(1317)}; invoke(t22246, NM(901), SITE(14357), t22247, uint32_t(3)); }); })})}; invoke(t22244, NM(909), SITE(14358), t22245, uint32_t(4)); }); }); Value k_13557 = ({ const Value t22248 = S37_13554; ({ const Value t22249[] = {TX(973), Value((num(get(S37_13554, NM(0), SITE(14359))) - 0.5)), add(get(S37_13554, NM(88), SITE(14360)), Value(0.03))}; invoke(t22248, NM(909), SITE(14361), t22249, uint32_t(3)); }); });
(void)({ const Value t22250 = TX(1318); set(a2_13555, NM(635), t22250, SITE(14362)); t22250; });
(void)(co_await Each{({ const Value t22251 = a2_13555; ({ const Value t22252[] = {get(S37_13554, NM(0), SITE(14363)), get(S37_13554, NM(88), SITE(14364))}; invoke(t22251, NM(900), SITE(14365), t22252, uint32_t(2)); }); })});
(void)({ const double t22253 = 1.0; set(a2_13555, NM(96), Value(t22253), SITE(14366)); t22253; });
(void)(co_await Each{({ const Value t22254 = a2_13555; ({ const Value t22255[] = {TX(336), ({ const Value t22256 = S37_13554; ({ const Value t22257[] = {Value(4.0), Value(7.0)}; invoke(t22256, NM(97), SITE(14367), t22257, uint32_t(2)); }); })}; invoke(t22254, NM(904), SITE(14368), t22255, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22258 = a2_13555; ({ const Value t22259[] = {TX(780), ({ const Value t22260 = S37_13554; ({ const Value t22261[] = {Value(5.0), Value(9.0)}; invoke(t22260, NM(97), SITE(14369), t22261, uint32_t(2)); }); })}; invoke(t22258, NM(904), SITE(14370), t22259, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22262 = a2_13555; ({ const Value t22263[] = {TX(173), ({ const Value t22264 = S37_13554; ({ const Value t22265[] = {Value(3.0), Value(6.0)}; invoke(t22264, NM(97), SITE(14371), t22265, uint32_t(2)); }); })}; invoke(t22262, NM(904), SITE(14372), t22263, uint32_t(2)); }); })});
if (truthy(({ const Value t22266 = S37_13554; ({ const Value t22267[] = {Value(0.6)}; invoke(t22266, NM(584), SITE(14373), t22267, uint32_t(1)); }); }))) {
{
Value c2_13558 = ({ const Value t22268 = S37_13554; ({ const Value t22269[] = {TX(935), TX(32)}; invoke(t22268, NM(902), SITE(14374), t22269, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22270 = c2_13558; ({ const Value t22271[] = {add(get(S37_13554, NM(0), SITE(14375)), Value(1.3)), get(S37_13554, NM(88), SITE(14376))}; invoke(t22270, NM(900), SITE(14377), t22271, uint32_t(2)); }); })});
(void)({ const double t22272 = (-1.0); set(c2_13558, NM(96), Value(t22272), SITE(14378)); t22272; });
(void)(co_await Each{({ const Value t22273 = S37_13554; ({ const Value t22274[] = {({ const Value t22275 = c2_13558; ({ const Value t22276[] = {TX(460), Value(2.0)}; invoke(t22275, NM(904), SITE(14379), t22276, uint32_t(2)); }); }), ({ const Value t22277 = a2_13555; ({ const Value t22278[] = {TX(48), Value(3.0)}; invoke(t22277, NM(904), SITE(14380), t22278, uint32_t(2)); }); })}; invoke(t22273, NM(240), SITE(14381), t22274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22279 = S37_13554; ({ const Value t22280[] = {({ const Value t22281 = c2_13558; ({ const Value t22282[] = {TX(173), Value(4.0)}; invoke(t22281, NM(904), SITE(14382), t22282, uint32_t(2)); }); }), ({ const Value t22283 = a2_13555; ({ const Value t22284[] = {TX(753), Value(4.0)}; invoke(t22283, NM(904), SITE(14383), t22284, uint32_t(2)); }); })}; invoke(t22279, NM(240), SITE(14384), t22280, uint32_t(2)); }); })});
(void)({ const Value t22285 = S37_13554; ({ const Value t22286[] = {({ const Value t22287 = c2_13558; ({ const Value t22288[] = {Value(1.0)}; invoke(t22287, NM(906), SITE(14385), t22288, uint32_t(1)); }); })}; invoke(t22285, NM(291), SITE(14386), t22286, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22289 = a2_13555; ({ const Value t22290[] = {TX(673), Value(2.0)}; invoke(t22289, NM(904), SITE(14387), t22290, uint32_t(2)); }); })});
(void)({ const bool t22291 = true; set(k_13557, NM(910), Value(t22291), SITE(14388)); t22291; });
(void)({ const double t22292 = 1.0; set(b_13556, NM(917), Value(t22292), SITE(14389)); t22292; });
(void)({ const bool t22293 = true; set(b_13556, NM(910), Value(t22293), SITE(14390)); t22293; });
(void)(co_await Each{({ const Value t22294 = a2_13555; ({ const Value t22295[] = {Value((-1.0))}; invoke(t22294, NM(906), SITE(14391), t22295, uint32_t(1)); }); })});
co_return undefined;
}
Value w1381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34206
Value w1434(const Call& c) { (void)c;   const Value last3_13756 = c.fn->held_()[0];  Value q2_13782 = c[0]; 
return Value(((num(q2_13782) * num(last3_13756)) > 0.0));
}
// top2 45556
double f1694(Value X_16257, double G15_16240, double zz_16238, Value H6_16219, Value z_16222, Value eye4_16241, Value land_16235) { Globals& G = *now_; 
double u_16258 = (num(X_16257) / G15_16240); double i_16259 = std::floor(u_16258); double t_16260 = (u_16258 - i_16259); double k2_16261 = ((t_16260 * t_16260) * (3.0 - (2.0 * t_16260)));
return ({ Value t28515 = ({ Value t28512 = add(add(({ const Value t28510[] = {f1693(i_16259, z_16222, H6_16219, land_16235, G15_16240, zz_16238), f1693((i_16259 + 1.0), z_16222, H6_16219, land_16235, G15_16240, zz_16238), Value(k2_16261)}; call(G.mix_26, undefined, t28510, uint32_t(3)); }), Value(34.0)), Value((zz_16238 * 0.008))); add(t28512, Value(((6.0 + (zz_16238 * 0.0012)) * num(({ const Value t28511[] = {get(H6_16219, NM(86), SITE(18627)), Value(3450.0), Value((num(X_16257) / 900.0)), z_16222}; call(G.noise_30, undefined, t28511, uint32_t(4)); }))))); }); Jmin(num(t28515), ({ double t28514 = ((num(eye4_16241) - 5.0) - (zz_16238 * 0.0035)); (t28514 + (400.0 * num(({ const Value t28513[] = {Value(zz_16238), Value(1100.0), Value(2600.0)}; call(G.ease_28, undefined, t28513, uint32_t(3)); })))); })); });
}
// function 49352
Value w1751(const Call& c) { (void)c;   const Value c2_16486 = c.fn->held_()[0];  Value p_16545 = c[0]; Value i_16546 = c[1]; 
return ({ const Value t29402 = c2_16486; const Value t29403 = element(t29402, (truthy(i_16546) ? TX(89) : TX(90))); ({ const Value t29404[] = {element(p_16545, 0.0), element(p_16545, 1.0)}; call(t29403, t29402, t29404, uint32_t(2)); }); });
}
// grow3 49587
Value f1771(double i_16760, Value sd_16741, double n3_16713, Value G15_16740, Value world_16723, Value RG_16731, Value z_16714, Value z2_16715, Value land_16724, Value seaNow_16738, Value rill_16739) { Globals& G = *now_; 
double X_16761 = (num(add(Value(i_16760), ({ const Value t29582[] = {sd_16741, Value((1200.0 + n3_16713)), Value(i_16760)}; call(G.hash_29, undefined, t29582, uint32_t(3)); }))) * num(G15_16740)); const Value t29585 = listOf(({ const Value t29583 = world_16723; ({ const Value t29584[] = {Value(X_16761)}; invoke(t29583, NM(379), SITE(19171), t29584, uint32_t(1)); }); })); Value ka_16762 = element(t29585, 0.0); Value kb_16763 = element(t29585, 1.0); Value t_16764 = element(t29585, 2.0); Value R3_16765 = element(RG_16731, (less(({ const Value t29586[] = {sd_16741, Value((1220.0 + n3_16713)), Value(i_16760)}; call(G.hash_29, undefined, t29586, uint32_t(3)); }), t_16764, 0) ? kb_16763 : ka_16762));
if (truthy(({ const Value t29587 = get(R3_16765, NM(79), SITE(19172)); truthy(t29587) ? t29587 : get(R3_16765, NM(1272), SITE(19173)); }))) {
return null;
}
double u_16766 = (0.06 + (0.88 * num(({ const Value t29588[] = {sd_16741, Value((1240.0 + n3_16713)), Value(i_16760)}; call(G.hash_29, undefined, t29588, uint32_t(3)); })))); Value zz_16767 = ({ const Value t29589[] = {z_16714, z2_16715, Value(u_16766)}; call(G.mix_26, undefined, t29589, uint32_t(3)); });
if (truthy(({ const Value t29594 = ({ const Value t29590 = get(land_16724, NM(309), SITE(19174)); ({ const Value t29591[] = {Value(X_16761), zz_16767}; invoke(t29590, NM(468), SITE(19175), t29591, uint32_t(2)); }); }); truthy(t29594) ? t29594 : Value(less(({ const Value t29592 = land_16724; ({ const Value t29593[] = {Value(X_16761), zz_16767}; invoke(t29592, NM(278), SITE(19176), t29593, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_16769 = ({ const Value t29595 = land_16724; ({ const Value t29596[] = {Value(X_16761), z_16714}; invoke(t29595, NM(6), SITE(19177), t29596, uint32_t(2)); }); }); Value h22_16770 = f1772(X_16761, z2_16715, world_16723, land_16724);
if (truthy(({ const Value t29599 = ({ const Value t29597 = seaNow_16738; !truthy(t29597) ? t29597 : Value((Jmin(num(h1_16769), num(h22_16770)) < 2.0)); }); truthy(t29599) ? t29599 : ({ const Value t29598 = rill_16739; !truthy(t29598) ? t29598 : Value(less(Value(Jmin(num(h1_16769), num(h22_16770))), add(rill_16739, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_16771 = ({ const Value t29600[] = {R3_16765}; call(G.bears_1438, undefined, t29600, uint32_t(1)); }); Value r_16772 = ({ const Value t29601[] = {sd_16741, Value((1260.0 + n3_16713)), Value(i_16760)}; call(G.hash_29, undefined, t29601, uint32_t(3)); }); Value k_16773 = (less(r_16772, element(q2_16771, 0.0), 0) ? TX(1725) : (less(r_16772, ({ Value t29607 = element(q2_16771, 0.0); add(t29607, element(q2_16771, 1.0)); }), 0) ? TX(80) : (less(r_16772, ({ Value t29606 = ({ Value t29605 = element(q2_16771, 0.0); add(t29605, element(q2_16771, 1.0)); }); add(t29606, element(q2_16771, 2.0)); }), 0) ? TX(1726) : (less(r_16772, ({ Value t29604 = ({ Value t29603 = ({ Value t29602 = element(q2_16771, 0.0); add(t29602, element(q2_16771, 1.0)); }); add(t29603, element(q2_16771, 2.0)); }); add(t29604, element(q2_16771, 3.0)); }), 0) ? TX(141) : null)))); double W8_16774 = (5.0 + (15.0 * Jpow(num(({ const Value t29608[] = {sd_16741, Value((1280.0 + n3_16713)), Value(i_16760)}; call(G.hash_29, undefined, t29608, uint32_t(3)); })), 2.0))); Value e_16775 = ({ const Value t29609 = land_16724; ({ const Value t29610[] = {Value((X_16761 + W8_16774)), z_16714}; invoke(t29609, NM(6), SITE(19178), t29610, uint32_t(2)); }); }); Value e2_16776 = f1772((X_16761 + W8_16774), z2_16715, world_16723, land_16724);
return made(SHAPE(329), {Value(X_16761), Value(u_16766), zz_16767, listed({h1_16769, h22_16770}), listed({e_16775, e2_16776}), k_16773, Value(W8_16774), Value((less(({ const Value t29611[] = {sd_16741, Value(1300.0), Value(((X_16761 / 60.0) + (n3_16713 * 5.0)))}; call(G.noise_30, undefined, t29611, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t29612[] = {sd_16741, Value((1310.0 + n3_16713)), Value(i_16760)}; call(G.hash_29, undefined, t29612, uint32_t(3)); }), Value(i_16760)});
}
// die2 50624
Value f1885(double k_17498, Value seed2_17400, Value t_17399) { Globals& G = *now_; 
return ({ const Value t31013[] = {seed2_17400, Value((2100.0 + k_17498)), Value((((num(t_17399) / 24.0) * 2.0) + 0.5))}; call(G.noise_30, undefined, t31013, uint32_t(3)); });
}
// clouds2 52258
Value f1925(Value world_17913, Box* view10_17949, Box* c2_17911, Box* L3_17968, Value box10_17912, Box* right_17946, Box* w_17916, Box* yh_17944, Box* f3_17932, Box* dz_17924, Box* s2_17934, Value st4_17914, Box* time_17926, Box* here__17966, Box* sky2_17950, Box* sunX_17953, Box* sunEl_17951, Box* carX_17942, Box* here3_17939, Box* k_17931, Box* PX_17947, Box* PY_17948, Box* H0_17941) { Globals& G = *now_; 
if (!truthy(get(get(world_17913, NM(63), SITE(21289)), NM(829), SITE(21290)))) {
{
(void)f1675(made(SHAPE(373), {view10_17949->v, c2_17911->v, G.css_1468, G.mixc_1469, L3_17968->v, box10_17912, right_17946->v, w_17916->v, yh_17944->v, f3_17932->v, dz_17924->v, s2_17934->v, st4_17914, time_17926->v, here__17966->v, world_17913, sky2_17950->v, sunX_17953->v, sunEl_17951->v, carX_17942->v}));
return undefined;
}
}
Value deg_18173 = Value(function(w1926, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0)}, 2)); Value tan_18174 = Value(function(w1927, "tan", 1, {box10_17912, Value(reinterpret_cast<uint64_t>(w_17916), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0)}, 2));
if (less(get(L3_17968->v, NM(407), SITE(21291)), Value(0.02), 1)) {
(void)f1931(deg_18173, tan_18174, time_17926, st4_17914, k_17931, dz_17924, f3_17932, s2_17934, carX_17942, box10_17912, right_17946, world_17913, L3_17968, PX_17947, yh_17944, c2_17911, here3_17939);
}
if (less(get(here3_17939->v, NM(171), SITE(21292)), Value(0.004), 0)) {
return undefined;
}
double below2_18175 = (1.0 - num(({ const Value t32859[] = {sunEl_17951->v, Value(1.0), Value(7.0)}; call(G.ease_28, undefined, t32859, uint32_t(3)); })));
for (Walk t32860(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t32860.next();) { const Value t32861 = listOf(t32860.now()); Value z_18178 = element(t32861, 0.0); Value alt_18179 = element(t32861, 1.0); Value lay3_18180 = element(t32861, 2.0);
{
double gap3_18181 = (truthy(lay3_18180) ? 5200.0 : 3100.0); double drift_18182 = ({ double t32862 = (num(time_17926->v) * 6.0); (t32862 + (num(get(st4_17914, NM(104), SITE(21293))) * 9000.0)); }); double more7_18183 = (2.0 + std::ceil(((({ double t32863 = (((truthy(lay3_18180) ? 105.0 : 180.0) * num(k_17931->v)) / 6.0); (t32863 * num(add(z_18178, dz_17924->v))); }) / num(f3_17932->v)) / gap3_18181))); double a2_18184 = (std::floor((({ Value t32865 = add(s2_17934->v, Value(drift_18182)); (num(t32865) - (({ double t32864 = (num(carX_17942->v) - num(get(box10_17912, NM(0), SITE(21294)))); (t32864 * num(add(z_18178, dz_17924->v))); }) / num(f3_17932->v))); }) / gap3_18181)) - more7_18183); double b_18185 = (std::ceil((num(({ Value t32867 = add(s2_17934->v, Value(drift_18182)); add(t32867, Value((({ double t32866 = (num(right_17946->v) - num(carX_17942->v)); (t32866 * num(add(z_18178, dz_17924->v))); }) / num(f3_17932->v)))); })) / gap3_18181)) + more7_18183);
{ Box* i_18186 = box(Value(a2_18184));
for (bool t32868 = false;; t32868 = true) { if (t32868) { i_18186 = box(i_18186->v); (i_18186->v = Value((num(i_18186->v) + 1.0)));
 } if (!less(i_18186->v, Value(b_18185), 2)) break;
{
Value r_18187 = ({ const Value t32869[] = {get(world_17913, NM(86), SITE(21295)), add(Value(900.0), lay3_18180), i_18186->v}; call(G.hash_29, undefined, t32869, uint32_t(3)); }); Value come_18188 = ({ const Value t32870[] = {Value(((((num(get(here3_17939->v, NM(171), SITE(21296))) * 1.05) + 0.045) - num(r_18187)) / 0.09))}; call(G.clamp_25, undefined, t32870, uint32_t(1)); });
if (less(come_18188, Value(0.0), 2)) {
continue;
}
Value X_18189 = f2154(Value((({ double t32872 = (num(i_18186->v) * gap3_18181); (t32872 + ((num(({ const Value t32871[] = {get(world_17913, NM(86), SITE(21297)), add(Value(902.0), lay3_18180), i_18186->v}; call(G.hash_29, undefined, t32871, uint32_t(3)); })) * gap3_18181) * 0.8)); }) - drift_18182)), z_18178, carX_17942, s2_17934, f3_17932, dz_17924); double Y2_18190 = f2155(add(H0_17941->v, Value((num(alt_18179) * (0.75 + (0.8 * num(({ const Value t32873[] = {get(world_17913, NM(86), SITE(21298)), add(Value(904.0), lay3_18180), i_18186->v}; call(G.hash_29, undefined, t32873, uint32_t(3)); }))))))), z_18178, yh_17944, H0_17941, f3_17932, dz_17924); double W8_18191 = ((({ double t32875 = (truthy(lay3_18180) ? 70.0 : 120.0); (t32875 * num(add(Value(0.5), ({ const Value t32874[] = {get(world_17913, NM(86), SITE(21299)), Value(906.0), i_18186->v}; call(G.hash_29, undefined, t32874, uint32_t(3)); })))); }) * num(k_17931->v)) / 6.0); double q2_18192 = ({ double t32878 = ((({ double t32877 = (truthy(lay3_18180) ? 2.2 : 6.0); (t32877 * num(add(Value(0.5), ({ const Value t32876[] = {get(world_17913, NM(86), SITE(21300)), Value(908.0), i_18186->v}; call(G.hash_29, undefined, t32876, uint32_t(3)); })))); }) * num(k_17931->v)) / 6.0); Jmax(t32878, (truthy(lay3_18180) ? (0.036 * W8_18191) : 0.0)); });
if ((({ Value t32879 = add(X_18189, Value(W8_18191)); less(t32879, Value((num(get(box10_17912, NM(0), SITE(21301))) - 5.0)), 0); }) || ({ double t32880 = (num(X_18189) - W8_18191); less(Value(t32880), add(right_17946->v, Value(5.0)), 1); }))) {
continue;
}
double nn_18194 = ({ double t32883 = (truthy(lay3_18180) ? 4.0 : (6.0 + double(i32((num(f1928(1.0, world_17913, i_18186)) * 4.0)) | i32(0.0)))); (t32883 + Jround(({ double t32882 = (truthy(lay3_18180) ? 6.0 : 4.0); (t32882 * num(({ const Value t32881[] = {Value(((2.0 * W8_18191) / num(w_17916->v))), Value(0.5), Value(2.0)}; call(G.ease_28, undefined, t32881, uint32_t(3)); }))); }))); }); Value P15_18195 = Value(array()); Value edge__18196 = listed({Value(0.0)});
Value sum5_18197 = Value(0.0);
{ double j_18209 = 0.0;
for (; (j_18209 < nn_18194); (j_18209 = (j_18209 + 1.0))) {
{
(void)(sum5_18197 = ({ Value t32885 = sum5_18197; add(t32885, add(Value(0.35), f1928((10.0 + j_18209), world_17913, i_18186))); }));
(void)({ const Value t32886 = edge__18196; ({ const Value t32887[] = {sum5_18197}; invoke(t32886, NM(5), SITE(21302), t32887, uint32_t(1)); }); });
}
} }
{ double j_18210 = 0.0;
for (; (j_18210 <= nn_18194); (j_18210 = (j_18210 + 1.0))) {
(void)({ const Value t32889 = P15_18195; ({ const Value t32890[] = {Value(({ double t32892 = (num(X_18189) - W8_18191); (t32892 + ({ double t32891 = ((2.0 * W8_18191) * num(element(edge__18196, j_18210))); (t32891 / num(sum5_18197)); })); }))}; invoke(t32889, NM(5), SITE(21303), t32890, uint32_t(1)); }); });
} }

const Value t32896 = listOf(({ const Value t32893 = L3_17968->v; ({ const Value t32894[] = {Value(f1927(({ const Value t32895[] = {X_18189, get(box10_17912, NM(0), SITE(21304)), right_17946->v}; call(G.clamp_25, undefined, t32895, uint32_t(3)); }), box10_17912, w_17916, f3_17932)), Value(f1926(Value(Y2_18190), yh_17944, f3_17932)), lay3_18180}; invoke(t32893, NM(171), SITE(21305), t32894, uint32_t(3)); }); })); Value body3_18199 = element(t32896, 0.0); Value rim4_18200 = element(t32896, 1.0); Value sky3_18201 = ({ const Value t32897 = L3_17968->v; ({ const Value t32898[] = {Value(f1927(({ const Value t32899[] = {X_18189, get(box10_17912, NM(0), SITE(21306)), right_17946->v}; call(G.clamp_25, undefined, t32899, uint32_t(3)); }), box10_17912, w_17916, f3_17932)), Value(f1926(Value(Y2_18190), yh_17944, f3_17932))}; invoke(t32897, NM(295), SITE(21307), t32898, uint32_t(2)); }); }); double full_18202 = ({ double t32906 = ({ double t32904 = ({ double t32901 = (({ double t32900 = (truthy(lay3_18180) ? 0.34 : 0.62); (t32900 * (0.5 + (0.5 * num(get(here3_17939->v, NM(171), SITE(21308)))))); }) * num(come_18188)); (t32901 * (1.0 - num(get(L3_17968->v, NM(1129), SITE(21309))))); }); (t32904 * (1.0 - num(({ const Value t32902[] = {({ const Value t32903 = get(here3_17939->v, NM(175), SITE(21310)); truthy(t32903) ? t32903 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t32902, uint32_t(3)); })))); }); (t32906 * num(({ const Value t32905[] = {get(here3_17939->v, NM(171), SITE(21311)), Value(0.0), Value(0.04)}; call(G.ease_28, undefined, t32905, uint32_t(3)); }))); });
(void)({ const Value t32907 = c2_17911->v; invoke(t32907, NM(141), SITE(21312), nullptr, uint32_t(0)); });
(void)f1929(1.0, 0.0, c2_17911, P15_18195, Y2_18190, nn_18194, q2_18192, world_17913, i_18186);
(void)({ const Value t32908 = c2_17911->v; ({ const Value t32909[] = {add(X_18189, Value((W8_18191 * 0.72))), Value((Y2_18190 + ((q2_18192 * 0.42) * num(f1928(5.0, world_17913, i_18186))))), add(X_18189, Value((W8_18191 * 0.3))), Value((Y2_18190 + (q2_18192 * ((0.62 * num(f1928(6.0, world_17913, i_18186))) - 0.12)))), add(X_18189, Value((W8_18191 * ((0.2 * num(f1928(7.0, world_17913, i_18186))) - 0.1)))), Value((Y2_18190 + ({ double t32910 = (q2_18192 * (truthy(lay3_18180) ? 0.9 : 0.34)); (t32910 * num(f1928(8.0, world_17913, i_18186))); })))}; invoke(t32908, NM(340), SITE(21313), t32909, uint32_t(6)); }); });
(void)({ const Value t32911 = c2_17911->v; ({ const Value t32912[] = {Value((num(X_18189) - (W8_18191 * 0.3))), Value((Y2_18190 + (q2_18192 * ((0.5 * num(f1928(9.0, world_17913, i_18186))) - 0.14)))), Value((num(X_18189) - (W8_18191 * 0.68))), Value((Y2_18190 + ((q2_18192 * 0.44) * num(f1928(70.0, world_17913, i_18186))))), element(P15_18195, 0.0), Value(Y2_18190)}; invoke(t32911, NM(340), SITE(21314), t32912, uint32_t(6)); }); });
double melt_18203 = ({ Value t32915 = ({ const Value t32913[] = {get(here3_17939->v, NM(171), SITE(21315)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t32913, uint32_t(3)); }); Jmax(num(t32915), num(({ const Value t32914[] = {Value(((2.0 * W8_18191) / num(w_17916->v))), Value(0.22), Value(0.5)}; call(G.ease_28, undefined, t32914, uint32_t(3)); }))); });
if (truthy(lay3_18180)) {
{
Value col_18222 = ({ const Value t32916[] = {body3_18199, rim4_18200, ({ const Value t32917[] = {Value(0.5), Value(0.85), Value(below2_18175)}; call(G.mix_26, undefined, t32917, uint32_t(3)); })}; call(G.mixc_1469, undefined, t32916, uint32_t(3)); }); double A4_18223 = Jmin(0.9, (full_18202 * num(({ const Value t32918[] = {Value(1.0), Value(1.5), get(L3_17968->v, NM(594), SITE(21316))}; call(G.mix_26, undefined, t32918, uint32_t(3)); }))));
if ((melt_18203 > 0.02)) {
{
Value g2_18224 = ({ const Value t32919 = c2_17911->v; ({ const Value t32920[] = {Value(0.0), Value((Y2_18190 - (q2_18192 * 1.1))), Value(0.0), Value((Y2_18190 + (q2_18192 * 0.1)))}; invoke(t32919, NM(233), SITE(21317), t32920, uint32_t(4)); }); });
(void)({ const Value t32921 = g2_18224; ({ const Value t32922[] = {Value(0.0), ({ const Value t32923[] = {col_18222, Value(A4_18223)}; call(G.css_1468, undefined, t32923, uint32_t(2)); })}; invoke(t32921, NM(234), SITE(21318), t32922, uint32_t(2)); }); });
(void)({ const Value t32924 = g2_18224; ({ const Value t32925[] = {Value(0.35), ({ const Value t32926[] = {col_18222, Value(A4_18223)}; call(G.css_1468, undefined, t32926, uint32_t(2)); })}; invoke(t32924, NM(234), SITE(21319), t32925, uint32_t(2)); }); });
(void)({ const Value t32927 = g2_18224; ({ const Value t32928[] = {Value(1.0), ({ const Value t32929[] = {col_18222, Value((A4_18223 * (1.0 - melt_18203)))}; call(G.css_1468, undefined, t32929, uint32_t(2)); })}; invoke(t32927, NM(234), SITE(21320), t32928, uint32_t(2)); }); });
(void)({ const Value t32930 = g2_18224; set(c2_17911->v, NM(49), t32930, SITE(21321)); t32930; });
}
} else {
(void)({ Value t32933 = c2_17911->v; ({ const Value t32932 = ({ const Value t32931[] = {col_18222, Value(A4_18223)}; call(G.css_1468, undefined, t32931, uint32_t(2)); }); set(t32933, NM(49), t32932, SITE(21322)); t32932; }); });
}
(void)({ const Value t32934 = c2_17911->v; invoke(t32934, NM(143), SITE(21323), nullptr, uint32_t(0)); });
continue;
}
}
double hide_18204 = (num(come_18188) * num(({ const Value t32935[] = {get(here3_17939->v, NM(171), SITE(21324)), Value(0.0), Value(0.04)}; call(G.ease_28, undefined, t32935, uint32_t(3)); }))); Value g_18205 = ({ const Value t32936 = c2_17911->v; ({ const Value t32937[] = {Value(0.0), Value((Y2_18190 - (q2_18192 * 1.25))), Value(0.0), Value((Y2_18190 + (q2_18192 * 0.3)))}; invoke(t32936, NM(233), SITE(21325), t32937, uint32_t(4)); }); });
Value w1_18207 = ({ const Value t32938[] = {Value(1.0), Value(1.35), get(L3_17968->v, NM(594), SITE(21326))}; call(G.mix_26, undefined, t32938, uint32_t(3)); });
(void)f1930(0.0, ({ const Value t32939[] = {Value(0.9), Value(0.22), Value(below2_18175)}; call(G.mix_26, undefined, t32939, uint32_t(3)); }), w1_18207, 0.96, g_18205, sky3_18201, body3_18199, rim4_18200, full_18202, hide_18204);
(void)({ Value t32941 = ({ const Value t32940[] = {Value(0.5), Value(0.08), Value(below2_18175)}; call(G.mix_26, undefined, t32940, uint32_t(3)); }); f1930(0.5, t32941, Value((0.9 * num(w1_18207))), 0.95, g_18205, sky3_18201, body3_18199, rim4_18200, full_18202, hide_18204); });
(void)({ Value t32946 = ({ const Value t32942[] = {Value(0.3), Value(0.8), Value(below2_18175)}; call(G.mix_26, undefined, t32942, uint32_t(3)); }); double t32947 = (0.8 * num(w1_18207)); f1930(0.82, t32946, Value(t32947), ({ Value t32945 = ({ const Value t32943[] = {Value(0.8), Value(0.95), Value(below2_18175)}; call(G.mix_26, undefined, t32943, uint32_t(3)); }); (num(t32945) * num(({ const Value t32944[] = {Value(1.0), Value(0.45), Value(melt_18203)}; call(G.mix_26, undefined, t32944, uint32_t(3)); }))); }), g_18205, sky3_18201, body3_18199, rim4_18200, full_18202, hide_18204); });
(void)({ Value t32950 = ({ const Value t32948[] = {Value(0.05), Value(1.0), Value(below2_18175)}; call(G.mix_26, undefined, t32948, uint32_t(3)); }); double t32951 = (0.62 * num(w1_18207)); f1930(1.0, t32950, Value(t32951), (num(({ const Value t32949[] = {Value(0.6), Value(0.12), Value(below2_18175)}; call(G.mix_26, undefined, t32949, uint32_t(3)); })) * (1.0 - melt_18203)), g_18205, sky3_18201, body3_18199, rim4_18200, full_18202, hide_18204); });
(void)({ const Value t32952 = g_18205; set(c2_17911->v, NM(49), t32952, SITE(21327)); t32952; });
(void)({ const Value t32953 = c2_17911->v; invoke(t32953, NM(143), SITE(21328), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// show3 52849
Value f1941(Value q2_18345, Box* f3_17932, Box* dz_17924, Box* PX_17947, Box* PY_17948, Value world_17913, Box* land_17929, Box* airy2_18006, Box* tone3_18008, Box* L3_17968, Value MATS_17995, Value line__18005, Box* win3_17988, Box* c2_17911, Box* time_17926, Box* bot_17945, Box* big3_18012, Box* here3_17939, Box* turn5_17928, Value box10_17912, Box* right_17946, Box* hour_17984, Box* k_17931, Box* rests_17915, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941, Value st4_17914, Box* ground4_18001, Box* gone__17927, Box* keep4_18019, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Box* v_17921, Box* vel_17920, Box* X02_18043, Box* X12_18044, Box* line8_18004, Box* pale2_18003, Box* white2_17962, Box* here__17966, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* thick_17985, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* RG_17925, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* across2_18079, Box* frost_17998, Box* dry6_17999, Box* rock3_18002, Box* smear_18009, Box* ride4_18155, Box* veh_18157, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* animal_18113, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* near13_18051, Box* clearOf_18058, Box* kit__18015, Box* SOFT7_17971, Box* LEAFS2_17993, Box* WX_17969, Box* note2_18013, Box* snowy7_17997, Box* mo_17918, Box* need3_17976, Box* facing_17955, Box* w_17916) { 
if (truthy(get(q2_18345, NM(279), SITE(21508)))) { (void)({ const Value t33273 = q2_18345; invoke(t33273, NM(279), SITE(21509), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_18345, NM(149), SITE(21510)))) { (void)f2013(q2_18345, f3_17932, dz_17924, PX_17947, PY_17948, world_17913, land_17929, airy2_18006, tone3_18008, L3_17968, MATS_17995, line__18005, win3_17988, c2_17911, time_17926, bot_17945, big3_18012, here3_17939, turn5_17928, box10_17912, right_17946, hour_17984, k_17931, carX_17942, s2_17934, yh_17944, H0_17941, st4_17914, ground4_18001, gone__17927, keep4_18019, sunX_17953, view10_17949, along3_18118, inTunnel_18025, v_17921, vel_17920, X02_18043, X12_18044, line8_18004, pale2_18003, white2_17962, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015);
 } else { (void)f2034(q2_18345, rests_17915, f3_17932, dz_17924, PX_17947, PY_17948, world_17913, land_17929, line8_18004, airy2_18006, tone3_18008, L3_17968, c2_17911, SOFT7_17971, herd_18115, time_17926, here3_17939, dust2_18116, veh_18157, turn5_17928, white2_17962, blinkOn_18117, folk3_18111, looks_18110, RG_17925, v_17921, s2_17934, frost_17998, LEAFS2_17993, stroll2_18112, st4_17914, keep4_18019, big3_18012, sunX_17953, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, vel_17920, k_17931, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, pale2_18003, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, lives_18107, animal_18113, headlamp_18159, near13_18051, clearOf_18058, kit__18015, WX_17969, note2_18013, gone__17927, snowy7_17997, carX_17942, mo_17918, need3_17976, facing_17955, w_17916);
 }
 }
return undefined;
}
// W8 53622
double f2012(double y_18878) { 
return (3.4 - ((2.7 * y_18878) / 30.0));
}
// r 54169
Value w2032(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17913 = c.fn->held_()[0]; Box* i_19061 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_19077 = c[0]; 
return ({ const Value t35399[] = {get(world_17913, NM(86), SITE(22703)), add(Value(964.0), n3_19077), i_19061->v}; call(G.hash_29, undefined, t35399, uint32_t(3)); });
}
// ride4 55309
Value f2120(Value o_19653, Value z_19654, Value H6_19655, Value world_17913, Box* f3_17932, Box* dz_17924, Box* PX_17947, Value box10_17912, Box* right_17946, Box* PY_17948, Box* vel_17920, Box* headlamp_18159, Box* glare_17983, Box* thick_17985, Box* c2_17911, Box* L3_17968, Box* time_17926, Box* own8_17919, Box* mo_17918, Box* veh_18157, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941, Box* need3_17976, Box* bore_17975, Box* SOFT7_17971, Box* onGround_17974, Box* keep4_18019, Box* big3_18012, Box* turn5_17928, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Box* land_17929, Value st4_17914, Box* v_17921, Box* k_17931, Box* bot_17945, Box* X02_18043, Box* X12_18044, Box* line8_18004, Box* pale2_18003, Box* white2_17962, Box* here3_17939, Box* here__17966, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* RG_17925, Box* now4_17990, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* tone3_18008, Box* across2_18079, Box* airy2_18006, Box* frost_17998, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* smear_18009, Box* ride4_18155, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* animal_18113, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* near13_18051, Box* clearOf_18058, Box* kit__18015, Box* eye4_17940, Box* note2_18013, Box* rests_17915, Box* facing_17955, Box* w_17916) { Globals& G = *now_; if (missing(H6_19655)) H6_19655 = get(world_17913, NM(344), SITE(23635)); 
double m3_19656 = (num(f3_17932->v) / num(add(z_19654, dz_17924->v))); Value x_19657 = f2154(get(o_19653, NM(64), SITE(23636)), z_19654, carX_17942, s2_17934, f3_17932, dz_17924); double W8_19658 = (num(get(o_19653, NM(11), SITE(23637))) * m3_19656);
if ((less(x_19657, Value(({ Value t36980 = get(box10_17912, NM(0), SITE(23638)); (num(t36980) - (truthy(get(o_19653, NM(552), SITE(23639))) ? (9.0 * m3_19656) : W8_19658)); })), 0) || less(x_19657, add(right_17946->v, Value((truthy(get(o_19653, NM(552), SITE(23640))) ? (9.0 * m3_19656) : W8_19658))), 1))) {
return undefined;
}
double y_19659 = f2155(({ const Value t36981[] = {get(o_19653, NM(64), SITE(23641))}; call(H6_19655, undefined, t36981, uint32_t(1)); }), z_19654, yh_17944, H0_17941, f3_17932, dz_17924); double rel_19660 = ((std::fabs((num(vel_17920->v) - ({ Value t36982 = get(o_19653, NM(96), SITE(23642)); (num(t36982) * num(get(o_19653, NM(150), SITE(23643)))); }))) * 0.012) * m3_19656); double a2_19661 = (1.0 / (1.0 + (rel_19660 / 30.0))); Value beam2_19662 = ((f2164(o_19653) || (less(get(o_19653, NM(104), SITE(23644)), Value(2.0), 1) && !truthy(get(o_19653, NM(910), SITE(23645))))) ? Value(0.0) : f2165(o_19653, L3_17968, world_17913, need3_17976));
if (less(beam2_19662, Value(0.01), 1)) {
(void)({ Value t36987 = add(x_19657, Value(((({ Value t36983 = get(o_19653, NM(96), SITE(23646)); (num(t36983) * num(get(o_19653, NM(11), SITE(23647)))); }) * 0.48) * m3_19656))); Value t36988 = get(o_19653, NM(96), SITE(23648)); double t36989 = (({ double t36984 = (0.035 * (0.1 + (0.9 * num(glare_17983->v)))); (t36984 + (0.26 * num(thick_17985->v))); }) * num(beam2_19662)); f2135(t36987, Value(y_19659), Value(m3_19656), t36988, Value(t36989), Value(20.0), z_19654, ({ Value t36986 = get(o_19653, NM(64), SITE(23649)); add(t36986, Value((({ Value t36985 = get(o_19653, NM(96), SITE(23650)); (num(t36985) * num(get(o_19653, NM(11), SITE(23651)))); }) * 0.48))); }), H6_19655, world_17913, PY_17948, yh_17944, H0_17941, f3_17932, dz_17924, c2_17911); });
}
(void)f2115(x_19657, y_19659, W8_19658, z_19654, get(o_19653, NM(96), SITE(23652)), f3_17932, dz_17924, world_17913, L3_17968, bore_17975, SOFT7_17971, onGround_17974, s2_17934, carX_17942, PX_17947, PY_17948, c2_17911, yh_17944, H0_17941);
(void)({ Value t36994 = c2_17911->v; double t36995 = std::atan((({ Value t36992 = ({ const Value t36990[] = {add(get(o_19653, NM(64), SITE(23653)), Value(1.0))}; call(H6_19655, undefined, t36990, uint32_t(1)); }); (num(t36992) - num(({ const Value t36991[] = {Value((num(get(o_19653, NM(64), SITE(23654))) - 1.0))}; call(H6_19655, undefined, t36991, uint32_t(1)); }))); }) / 2.0)); Value t36996 = get(L3_17968->v, NM(189), SITE(23655)); f453(t36994, o_19653, x_19657, y_19659, m3_19656, t36995, t36996, time_17926->v, ((less(get(o_19653, NM(96), SITE(23656)), Value(0.0), 1) && less(get(o_19653, NM(64), SITE(23657)), own8_17919->v, 1)) && ({ Value t36993 = get(o_19653, NM(64), SITE(23658)); less(t36993, add(own8_17919->v, Value(50.0)), 0); }))); });
(void)({ Value t36998; t36998 = ({ const Value t36999 = mo_17918->v; if (t36999.none()) goto L36997; ({ const Value t37000[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), o_19653, x_19657, Value(y_19659), Value(m3_19656), Value(less(beam2_19662, Value(0.3), 1))}; invoke(t36999, NM(1436), SITE(23659), t37000, uint32_t(6)); }); }); L36997: t36998; });
(void)({ Value t37002; t37002 = ({ const Value t37003 = get(world_17913, NM(63), SITE(23660)); const Value t37004 = get(t37003, NM(1437), SITE(23661)); if (t37004.none()) goto L37001; ({ const Value t37005[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), o_19653, x_19657, Value(y_19659), Value(m3_19656), z_19654}; call(t37004, t37003, t37005, uint32_t(6)); }); }); L37001: t37002; });
if ((std::fabs(num(({ const Value t37006 = get(o_19653, NM(1174), SITE(23662)); truthy(t37006) ? t37006 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t37007 = c2_17911->v; invoke(t37007, NM(54), SITE(23663), nullptr, uint32_t(0)); });
(void)({ Value t37008 = get(o_19653, NM(96), SITE(23664)); Value t37009 = get(o_19653, NM(1174), SITE(23665)); Value t37010 = get(o_19653, NM(150), SITE(23666)); f2119(t37008, t37009, t37010, x_19657, y_19659, get(o_19653, NM(11), SITE(23667)), c2_17911, eye4_17940); });
(void)f2122(o_19653, z_19654, H6_19655, Value(less(beam2_19662, Value(0.5), 1)), note2_18013, c2_17911, rests_17915, f3_17932, dz_17924, world_17913, tone3_18008, L3_17968, airy2_18006, pale2_18003, time_17926, PX_17947, PY_17948, mo_17918, need3_17976, carX_17942, s2_17934, yh_17944, H0_17941, facing_17955, sunX_17953, w_17916, near13_18051, keep4_18019, big3_18012, turn5_17928, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, land_17929, st4_17914, v_17921, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, line8_18004, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, clearOf_18058, kit__18015);
(void)({ const Value t37011 = c2_17911->v; invoke(t37011, NM(61), SITE(23668), nullptr, uint32_t(0)); });
}
} else {
(void)f2122(o_19653, z_19654, H6_19655, Value(less(beam2_19662, Value(0.5), 1)), note2_18013, c2_17911, rests_17915, f3_17932, dz_17924, world_17913, tone3_18008, L3_17968, airy2_18006, pale2_18003, time_17926, PX_17947, PY_17948, mo_17918, need3_17976, carX_17942, s2_17934, yh_17944, H0_17941, facing_17955, sunX_17953, w_17916, near13_18051, keep4_18019, big3_18012, turn5_17928, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, land_17929, st4_17914, v_17921, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, line8_18004, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, clearOf_18058, kit__18015);
}
if (less(beam2_19662, Value(0.01), 1)) {
(void)({ Value t37014 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); Value t37015 = add(x_19657, Value(((({ Value t37012 = get(o_19653, NM(96), SITE(23669)); (num(t37012) * num(get(o_19653, NM(11), SITE(23670)))); }) * 0.47) * m3_19656))); Value t37016 = G.LAMP2_1546; f1913(t37014, t37015, (y_19659 - (0.66 * m3_19656)), (4.2 * m3_19656), t37016, ({ double t37013 = (0.8 * num(beam2_19662)); (t37013 * (0.2 + (0.8 * num(glare_17983->v)))); })); });
}
if ((rel_19660 > 7.0)) {
{
(void)({ Value t37024 = c2_17911->v; ({ const Value t37023 = ({ const Value t37017[] = {({ const Value t37018[] = {({ const Value t37019 = L3_17968->v; ({ const Value t37020[] = {({ const Value t37021[] = {({ const Value t37022 = get(o_19653, NM(237), SITE(23671)); truthy(t37022) ? t37022 : TX(1830); })}; call(G.hex3_1467, undefined, t37021, uint32_t(1)); })}; invoke(t37019, NM(237), SITE(23672), t37020, uint32_t(1)); }); }), get(L3_17968->v, NM(246), SITE(23673)), Value(0.35)}; call(G.mixc_1469, undefined, t37018, uint32_t(3)); }), Value((0.3 * (1.0 - a2_19661)))}; call(G.css_1468, undefined, t37017, uint32_t(2)); }); set(t37024, NM(140), t37023, SITE(23674)); t37023; }); });
(void)({ const double t37025 = 1.0; set(c2_17911->v, NM(144), Value(t37025), SITE(23675)); t37025; });
(void)({ const Value t37026 = c2_17911->v; invoke(t37026, NM(141), SITE(23676), nullptr, uint32_t(0)); });
for (Walk t37027(listed({Value(0.35), Value(0.8)})); t37027.next();) { Value e_19663 = t37027.now();
{
(void)({ const Value t37028 = c2_17911->v; ({ const Value t37029[] = {Value(((num(x_19657) - (W8_19658 / 2.0)) - rel_19660)), Value((y_19659 - (num(e_19663) * m3_19656)))}; invoke(t37028, NM(148), SITE(23677), t37029, uint32_t(2)); }); });
(void)({ const Value t37030 = c2_17911->v; ({ const Value t37031[] = {Value((num(x_19657) - (W8_19658 / 2.0))), Value((y_19659 - (num(e_19663) * m3_19656)))}; invoke(t37030, NM(147), SITE(23678), t37031, uint32_t(2)); }); });
(void)({ const Value t37032 = c2_17911->v; ({ const Value t37033[] = {add(x_19657, Value((W8_19658 / 2.0))), Value((y_19659 - (num(e_19663) * m3_19656)))}; invoke(t37032, NM(148), SITE(23679), t37033, uint32_t(2)); }); });
(void)({ const Value t37034 = c2_17911->v; ({ const Value t37035[] = {add(add(x_19657, Value((W8_19658 / 2.0))), Value(rel_19660)), Value((y_19659 - (num(e_19663) * m3_19656)))}; invoke(t37034, NM(147), SITE(23680), t37035, uint32_t(2)); }); });
}
}
(void)({ const Value t37036 = c2_17911->v; invoke(t37036, NM(145), SITE(23681), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2120(const Call& c) { (void)c; const Value world_17913 = c.fn->held_()[0]; Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17912 = c.fn->held_()[4]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_17918 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_17976 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore_17975 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT7_17971 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_17974 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[32].b); const Value st4_17914 = c.fn->held_()[33]; Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye4_17940 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_18013 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_17915 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_17955 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_17916 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2120(c[0], c[1], c[2], world_17913, f3_17932, dz_17924, PX_17947, box10_17912, right_17946, PY_17948, vel_17920, headlamp_18159, glare_17983, thick_17985, c2_17911, L3_17968, time_17926, own8_17919, mo_17918, veh_18157, carX_17942, s2_17934, yh_17944, H0_17941, need3_17976, bore_17975, SOFT7_17971, onGround_17974, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, land_17929, st4_17914, v_17921, k_17931, bot_17945, X02_18043, X12_18044, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, near13_18051, clearOf_18058, kit__18015, eye4_17940, note2_18013, rests_17915, facing_17955, w_17916)); }
// h4 57113
Value f2298(double n3_20617, Value i_20568, Box* j_20605) { Globals& G = *now_; 
return ({ const Value t38776[] = {get(i_20568, NM(86), SITE(24835)), j_20605->v, Value(n3_20617)}; call(G.hash_29, undefined, t38776, uint32_t(3)); });
}
// h4 60402
Value f2368(double n3_21071, Value sd_21065, double b_21066) { Globals& G = *now_; 
return ({ const Value t39647[] = {sd_21065, Value(1902.0), Value(((b_21066 * 40.0) + n3_21071))}; call(G.hash_29, undefined, t39647, uint32_t(3)); });
}
// function 60913
Value w2401(const Call& c) { (void)c;   const Value d_21363 = c.fn->held_()[0];  Value i_21367 = c[0]; 
return Value(less(element(d_21363, i_21367), Value(0.03), 1));
}
// function 66039
Value w2507(const Call& c) { (void)c;   const double Xa_22041 = num(c.fn->held_()[0]); const Value Xb_22042 = c.fn->held_()[1];  Value q3_22056 = c[0]; 
return Value((((equal(get(q3_22056, NM(9), SITE(26711)), TX(40)) && !truthy(get(q3_22056, NM(74), SITE(26712)))) && less(get(q3_22056, NM(65), SITE(26713)), Value(Xa_22041), 1)) && less(get(q3_22056, NM(64), SITE(26714)), Xb_22042, 0)));
}
// file 66975
Value f2534(Value K_22227, Value q2_22228, Value T4_22229, Value kind3_22230, Value n3_22231, double gap3_22232, double v_22233, double far6_22234, Value o_22235) { Globals& G = *now_; if (missing(o_22235)) o_22235 = Value(object()); 
double u_22236 = Jmod(num(({ double t42161 = ((num(get(K_22227, NM(105), SITE(26903))) * v_22233) / far6_22234); add(Value(t42161), ({ const Value t42159 = T4_22229; ({ const Value t42160[] = {Value(33.0)}; invoke(t42159, NM(108), SITE(26904), t42160, uint32_t(1)); }); })); })), 2.0); double dir_22237 = ((u_22236 < 1.0) ? 1.0 : (-1.0)); double a2_22238 = ((((u_22236 < 1.0) ? u_22236 : (2.0 - u_22236)) * far6_22234) - (far6_22234 / 2.0));
{ double j_22239 = 0.0;
for (; less(Value(j_22239), n3_22231, 0); (j_22239 = (j_22239 + 1.0))) {
{
double X_22240 = ({ Value t42166 = add(get(q2_22228, NM(64), SITE(26905)), Value(a2_22238)); (num(t42166) - ({ double t42165 = ((dir_22237 * j_22239) * gap3_22232); (t42165 * (1.0 + (0.2 * (num(({ const Value t42163 = T4_22229; ({ const Value t42164[] = {Value((50.0 + j_22239))}; invoke(t42163, NM(108), SITE(26906), t42164, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_22241 = ({ Value t42169 = get(q2_22228, NM(88), SITE(26907)); add(t42169, Value((1.2 * (num(({ const Value t42167 = T4_22229; ({ const Value t42168[] = {Value((60.0 + j_22239))}; invoke(t42167, NM(108), SITE(26908), t42168, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t42170[] = {K_22227, Value(X_22240), z_22241}; call(G.sees_2002, undefined, t42170, uint32_t(3)); }))) {
(void)({ const Value t42171 = K_22227; ({ const Value t42172[] = {(truthy(({ const Value t42174 = global(NM(136), SITE(26910)); ({ const Value t42175[] = {kind3_22230}; invoke(t42174, NM(1446), SITE(26911), t42175, uint32_t(1)); }); })) ? element(kind3_22230, ({ double t42173 = j_22239; Jmin(t42173, (num(lengthOf(kind3_22230, SITE(26909))) - 1.0)); })) : kind3_22230), Value(X_22240), z_22241, ({ Obj* t42176 = object(5); t42176->put(NM(96), Value(dir_22237)); t42176->put(NM(93), Value(({ double t42177 = (num(get(K_22227, NM(105), SITE(26912))) * v_22233); (t42177 + (j_22239 * 1.7)); }))); t42176->put(NM(311), get(o_22235, NM(311), SITE(26913))); t42176->put(NM(733), Value(({ double t42178 = (num(get(K_22227, NM(105), SITE(26914))) * 2.0); (t42178 + j_22239); }))); copyInto(t42176, ({ const Value t42184 = ({ Value t42180; t42180 = ({ const Value t42181 = o_22235; const Value t42182 = get(t42181, NM(946), SITE(26915)); if (t42182.none()) goto L42179; ({ const Value t42183[] = {Value(j_22239)}; call(t42182, t42181, t42183, uint32_t(1)); }); }); L42179: t42180; }); truthy(t42184) ? t42184 : Value(object()); })); Value{t42176}; })}; invoke(t42171, NM(928), SITE(26916), t42172, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_22228, NM(64), SITE(26917)), Value(a2_22238)), Value(dir_22237)});
}
// r 70207
Value f2667(double n3_23209, Value sd_23173, Value k_23206) { Globals& G = *now_; 
return ({ const Value t44204[] = {sd_23173, Value((1920.0 + n3_23209)), k_23206}; call(G.hash_29, undefined, t44204, uint32_t(3)); });
}
// ok2 70349
bool f2682(double X_23334, Value K_23315) { 
return less(({ const Value t44398 = get(K_23315, NM(101), SITE(28300)); ({ const Value t44399[] = {Value(X_23334), Value(function(w2683, "", 1, {}, 2))}; invoke(t44398, NM(274), SITE(28301), t44399, uint32_t(2)); }); }), Value(0.5), 1);
}
// mat5 72303
Value f2711(Value q2_23672, Value css11_23668, Value mixc14_23667, Value tone3_23666, Value z_23650, Value L3_23665) { 
return ({ const Value t45194[] = {({ const Value t45195[] = {({ const Value t45196[] = {z_23650, ({ const Value t45197 = L3_23665; ({ const Value t45198[] = {q2_23672}; invoke(t45197, NM(237), SITE(28742), t45198, uint32_t(1)); }); })}; call(tone3_23666, undefined, t45196, uint32_t(2)); }), get(L3_23665, NM(63), SITE(28743)), Value((0.14 + (0.3 * (1.0 - num(get(L3_23665, NM(231), SITE(28744)))))))}; call(mixc14_23667, undefined, t45195, uint32_t(3)); })}; call(css11_23668, undefined, t45194, uint32_t(1)); });
}
Value w2711(const Call& c) { (void)c; const Value css11_23668 = c.fn->held_()[0]; const Value mixc14_23667 = c.fn->held_()[1]; const Value tone3_23666 = c.fn->held_()[2]; const Value z_23650 = c.fn->held_()[3]; const Value L3_23665 = c.fn->held_()[4]; return Value(f2711(c[0], css11_23668, mixc14_23667, tone3_23666, z_23650, L3_23665)); }
// cane 80660
Value f2875(Value K_25187, Value n3_25188, Value z_25189, Value i0_25190, Value N8_25191, Value x02_25192, Value dx_25193, Value SP_25194, Value Y_25195) { Globals& G = *now_; 
const Value t48309 = K_25187; needObject(t48309); Value c2_25196 = get(t48309, NM(110), SITE(30495)); Value css11_25197 = get(t48309, NM(198), SITE(30496)); Value mixc14_25198 = get(t48309, NM(199), SITE(30497)); Value L3_25199 = get(t48309, NM(154), SITE(30498)); Value world_25200 = get(t48309, NM(101), SITE(30499)); Value tone3_25201 = get(t48309, NM(256), SITE(30500)); Value f3_25202 = get(t48309, NM(166), SITE(30501)); Value dz_25203 = get(t48309, NM(257), SITE(30502)); double m3_25204 = (num(f3_25202) / num(add(z_25189, dz_25203))); Value F6_25205 = element(G.CANE_2412, z_25189); Value sd_25206 = get(world_25200, NM(86), SITE(30503)); Value ripe_25207 = ({ const Value t48310[] = {K_25187}; call(G.season2_2384, undefined, t48310, uint32_t(1)); }); double wind_25208 = (std::sin((num(get(K_25187, NM(105), SITE(30504))) * 0.8)) * 0.12);

Value green4_25211 = ({ const Value t48311[] = {z_25189, ({ const Value t48312 = L3_25199; ({ const Value t48313[] = {({ const Value t48314[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_25207) * 0.4))}; call(mixc14_25198, undefined, t48314, uint32_t(3)); })}; invoke(t48312, NM(237), SITE(30505), t48313, uint32_t(1)); }); })}; call(tone3_25201, undefined, t48311, uint32_t(2)); }); Value soil_25212 = ({ const Value t48315[] = {z_25189, ({ const Value t48316 = L3_25199; ({ const Value t48317[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t48316, NM(237), SITE(30506), t48317, uint32_t(1)); }); })}; call(tone3_25201, undefined, t48315, uint32_t(2)); }); Value run9_25213 = Value(array());
Box* l_25214 = box(Value(array())); Box* what_25215 = box(Value(0.0));

{ double i_25220 = 0.0;
for (; less(Value(i_25220), N8_25191, 0); (i_25220 = (i_25220 + 1.0))) {
{
double X_25221 = (num(add(i0_25190, Value(i_25220))) * num(dx_25193)); double u_25222 = ({ double t48319 = (X_25221 / num(F6_25205)); (t48319 - std::floor((X_25221 / num(F6_25205)))); }); Value on13_25223 = ({ const Value t48327 = ({ const bool t48324 = ((less(({ const Value t48320[] = {K_25187, Value(X_25221), TX(2047)}; call(G.share4_2410, undefined, t48320, uint32_t(3)); }), Value(0.55), 1) && (u_25222 > 0.05)) && (u_25222 < 0.95)); !t48324 ? Value(t48324) : ({ const bool t48323 = less(z_25189, Value(130.0), 1); t48323 ? Value(t48323) : ({ const Value t48321 = K_25187; ({ const Value t48322[] = {Value(X_25221), Value(26.0)}; invoke(t48321, NM(277), SITE(30507), t48322, uint32_t(2)); }); }); }); }); !truthy(t48327) ? t48327 : Value(less(({ const Value t48325 = get(K_25187, NM(63), SITE(30508)); ({ const Value t48326[] = {Value(X_25221), z_25189}; invoke(t48325, NM(278), SITE(30509), t48326, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_25224 = (truthy(on13_25223) ? f2877(X_25221, sd_25206, F6_25205, n3_25188) : (-1.0)); double w_25225 = ((h4_25224 < 0.0) ? 0.0 : ((h4_25224 == 0.0) ? 1.0 : ((h4_25224 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_25225), what_25215->v)) {
{
(void)f2878(l_25214, run9_25213, what_25215);
(void)(what_25215->v = Value(w_25225));
}
}
if (truthy(w_25225)) {
(void)({ const Value t48328 = l_25214->v; ({ const Value t48329[] = {listed({add(x02_25192, Value((i_25220 * num(SP_25194)))), element(Y_25195, i_25220), Value(h4_25224), add(i0_25190, Value(i_25220))})}; invoke(t48328, NM(5), SITE(30510), t48329, uint32_t(1)); }); });
}
}
} }
(void)f2878(l_25214, run9_25213, what_25215);
for (Walk t48330(run9_25213); t48330.next();) { const Value t48331 = listOf(t48330.now()); Value w_25226 = element(t48331, 0.0); Value q2_25227 = element(t48331, 1.0);
{
(void)({ const Value t48332 = c2_25196; invoke(t48332, NM(141), SITE(30511), nullptr, uint32_t(0)); });
if (equal(w_25226, Value(1.0))) {
{
double d_25228 = Jmax(1.4, (({ Value t48337 = ({ const Value t48333 = K_25187; ({ const Value t48334[] = {Value(0.0), Value((num(z_25189) * 0.84))}; invoke(t48333, NM(269), SITE(30512), t48334, uint32_t(2)); }); }); (num(t48337) - num(({ const Value t48335 = K_25187; ({ const Value t48336[] = {Value(0.0), z_25189}; invoke(t48335, NM(269), SITE(30513), t48336, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t48338 = c2_25196; ({ const Value t48339[] = {element(element(q2_25227, 0.0), 0.0), element(element(q2_25227, 0.0), 1.0)}; invoke(t48338, NM(148), SITE(30514), t48339, uint32_t(2)); }); });
for (Walk t48340(q2_25227); t48340.next();) { Value p_25229 = t48340.now();
(void)({ const Value t48341 = c2_25196; ({ const Value t48342[] = {element(p_25229, 0.0), element(p_25229, 1.0)}; invoke(t48341, NM(147), SITE(30515), t48342, uint32_t(2)); }); });
}
for (Walk t48343(({ const Value t48345 = ({ const Value t48344 = q2_25227; invoke(t48344, NM(197), SITE(30516), nullptr, uint32_t(0)); }); invoke(t48345, NM(187), SITE(30517), nullptr, uint32_t(0)); })); t48343.next();) { Value p_25230 = t48343.now();
(void)({ const Value t48346 = c2_25196; ({ const Value t48347[] = {element(p_25230, 0.0), add(element(p_25230, 1.0), Value(d_25228))}; invoke(t48346, NM(147), SITE(30518), t48347, uint32_t(2)); }); });
}
(void)({ const Value t48348 = c2_25196; invoke(t48348, NM(146), SITE(30519), nullptr, uint32_t(0)); });
(void)({ const Value t48350 = ({ const Value t48349[] = {soil_25212, Value(0.9)}; call(css11_25197, undefined, t48349, uint32_t(2)); }); set(c2_25196, NM(49), t48350, SITE(30520)); t48350; });
(void)({ const Value t48351[] = {Value(function(w2879, "", 0, {c2_25196}, 2))}; call(G.plain_322, undefined, t48351, uint32_t(1)); });
continue;
}
}
(void)({ const Value t48352 = c2_25196; ({ const Value t48353[] = {element(element(q2_25227, 0.0), 0.0), add(element(element(q2_25227, 0.0), 1.0), Value(2.0))}; invoke(t48352, NM(148), SITE(30521), t48353, uint32_t(2)); }); });
for (Walk t48354(q2_25227); t48354.next();) { Value p_25231 = t48354.now();
{
Value j_25232 = ({ const Value t48355[] = {element(p_25231, 3.0), n3_25188}; call(G.hash_29, undefined, t48355, uint32_t(2)); }); double k_25233 = (equal(w_25226, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t48356 = c2_25196; ({ const Value t48357[] = {Value((({ Value t48358 = element(p_25231, 0.0); (num(t48358) - (num(SP_25194) * 0.3)); }) + ((wind_25208 * m3_25204) * k_25233))), Value(({ Value t48360 = element(p_25231, 1.0); (num(t48360) - (num(({ Value t48359 = element(p_25231, 2.0); add(t48359, Value((k_25233 * ((0.7 * num(j_25232)) - 0.2)))); })) * m3_25204)); }))}; invoke(t48356, NM(147), SITE(30522), t48357, uint32_t(2)); }); });
(void)({ const Value t48361 = c2_25196; ({ const Value t48362[] = {({ Value t48363 = element(p_25231, 0.0); add(t48363, Value((num(SP_25194) * 0.2))); }), Value(({ Value t48365 = element(p_25231, 1.0); (num(t48365) - (({ Value t48364 = element(p_25231, 2.0); (num(t48364) - (k_25233 * (0.2 + (0.3 * num(j_25232))))); }) * m3_25204)); }))}; invoke(t48361, NM(147), SITE(30523), t48362, uint32_t(2)); }); });
}
}
(void)({ const Value t48366 = c2_25196; ({ const Value t48367[] = {element(({ const Value t48368 = q2_25227; ({ const Value t48369[] = {Value((-1.0))}; invoke(t48368, NM(6), SITE(30524), t48369, uint32_t(1)); }); }), 0.0), add(element(({ const Value t48370 = q2_25227; ({ const Value t48371[] = {Value((-1.0))}; invoke(t48370, NM(6), SITE(30525), t48371, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t48366, NM(147), SITE(30526), t48367, uint32_t(2)); }); });
(void)({ const Value t48372 = c2_25196; invoke(t48372, NM(146), SITE(30527), nullptr, uint32_t(0)); });
(void)({ const Value t48377 = ({ const Value t48373[] = {(equal(w_25226, Value(3.0)) ? green4_25211 : ({ const Value t48374[] = {z_25189, ({ const Value t48375 = L3_25199; ({ const Value t48376[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t48375, NM(237), SITE(30528), t48376, uint32_t(1)); }); })}; call(tone3_25201, undefined, t48374, uint32_t(2)); }))}; call(css11_25197, undefined, t48373, uint32_t(1)); }); set(c2_25196, NM(49), t48377, SITE(30529)); t48377; });
(void)({ const Value t48378[] = {Value(function(w2880, "", 0, {c2_25196}, 2))}; call(G.row_319, undefined, t48378, uint32_t(1)); });
if (less(z_25189, Value(300.0), 0)) {
{
(void)({ const Value t48380 = ({ const Value t48379[] = {get(K_25187, NM(204), SITE(30530)), Value(0.3)}; call(css11_25197, undefined, t48379, uint32_t(2)); }); set(c2_25196, NM(140), t48380, SITE(30531)); t48380; });
(void)({ const double t48381 = 0.7; set(c2_25196, NM(144), Value(t48381), SITE(30532)); t48381; });
(void)({ const Value t48382 = c2_25196; invoke(t48382, NM(145), SITE(30533), nullptr, uint32_t(0)); });
}
}
if ((equal(w_25226, Value(3.0)) && less(z_25189, Value(300.0), 0))) {
{
(void)({ const Value t48383 = c2_25196; invoke(t48383, NM(141), SITE(30534), nullptr, uint32_t(0)); });
for (Walk t48384(q2_25227); t48384.next();) { Value p_25234 = t48384.now();
{ double e_25235 = 0.0;
for (; ({ double t48386 = e_25235; (t48386 < (less(z_25189, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_25235 = (e_25235 + 1.0))) {
{
Value x_25236 = ({ Value t48388 = element(p_25234, 0.0); add(t48388, Value((num(SP_25194) * num(({ const Value t48387[] = {element(p_25234, 3.0), Value(e_25235), Value(7.0)}; call(G.hash_29, undefined, t48387, uint32_t(3)); }))))); }); double t_25237 = (({ double t48390 = (0.5 + (0.45 * num(({ const Value t48389[] = {element(p_25234, 3.0), Value(e_25235), Value(8.0)}; call(G.hash_29, undefined, t48389, uint32_t(3)); })))); (t48390 * num(element(p_25234, 2.0))); }) * m3_25204);
(void)({ const Value t48391 = c2_25196; ({ const Value t48392[] = {x_25236, add(element(p_25234, 1.0), Value(1.0))}; invoke(t48391, NM(148), SITE(30535), t48392, uint32_t(2)); }); });
(void)({ const Value t48393 = c2_25196; ({ const Value t48394[] = {add(x_25236, Value(((wind_25208 * m3_25204) * 0.4))), Value((num(element(p_25234, 1.0)) - t_25237))}; invoke(t48393, NM(147), SITE(30536), t48394, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t48397 = ({ const Value t48395[] = {({ const Value t48396[] = {green4_25211, G.BLACK15_2374, Value(0.3)}; call(mixc14_25198, undefined, t48396, uint32_t(3)); }), Value(0.5)}; call(css11_25197, undefined, t48395, uint32_t(2)); }); set(c2_25196, NM(140), t48397, SITE(30537)); t48397; });
(void)({ const double t48398 = 0.8; set(c2_25196, NM(144), Value(t48398), SITE(30538)); t48398; });
(void)({ const Value t48399 = c2_25196; invoke(t48399, NM(145), SITE(30539), nullptr, uint32_t(0)); });
if (less(ripe_25207, Value(0.4), 1)) {
{
(void)({ const Value t48400 = c2_25196; invoke(t48400, NM(141), SITE(30540), nullptr, uint32_t(0)); });
for (Walk t48401(q2_25227); t48401.next();) { Value p_25238 = t48401.now();
if (less(({ const Value t48402[] = {element(p_25238, 3.0), Value(9.0)}; call(G.hash_29, undefined, t48402, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_25239 = ({ Value t48403 = element(p_25238, 1.0); (num(t48403) - (num(add(element(p_25238, 2.0), Value(0.5))) * m3_25204)); });
(void)({ const Value t48404 = c2_25196; ({ const Value t48405[] = {element(p_25238, 0.0), Value((y_25239 + (0.6 * m3_25204)))}; invoke(t48404, NM(148), SITE(30541), t48405, uint32_t(2)); }); });
(void)({ const Value t48406 = c2_25196; ({ const Value t48407[] = {add(add(element(p_25238, 0.0), Value((wind_25208 * m3_25204))), Value((0.3 * m3_25204))), Value((y_25239 - (0.3 * m3_25204)))}; invoke(t48406, NM(147), SITE(30542), t48407, uint32_t(2)); }); });
}
}
}
(void)({ const Value t48412 = ({ const Value t48408[] = {({ const Value t48409[] = {z_25189, ({ const Value t48410 = L3_25199; ({ const Value t48411[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t48410, NM(237), SITE(30543), t48411, uint32_t(1)); }); })}; call(tone3_25201, undefined, t48409, uint32_t(2)); }), Value((0.75 * num(ripe_25207)))}; call(css11_25197, undefined, t48408, uint32_t(2)); }); set(c2_25196, NM(140), t48412, SITE(30544)); t48412; });
(void)({ const double t48413 = Jmax(0.9, (0.2 * m3_25204)); set(c2_25196, NM(144), Value(t48413), SITE(30545)); t48413; });
(void)({ const Value t48414 = c2_25196; invoke(t48414, NM(145), SITE(30546), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// locksFor 83854
Value f2918(Value t_25622, Value kind3_25623) { Globals& G = *now_; 
Value l_25624 = Value(array()); Value n3_25625 = ({ const Value t49458 = get(t_25622, NM(18), SITE(31029)); truthy(t49458) ? t49458 : TX(26); });
if (equal(kind3_25623, TX(1401))) {
{
(void)({ const Value t49459 = l_25624; ({ const Value t49460[] = {({ const Value t49461[] = {add(TX(1347), Value(Jround(num(get(t_25622, NM(64), SITE(31030)))))), ({ const Value t49462[] = {Value((({ Value t49463 = get(t_25622, NM(64), SITE(31031)); (num(t49463) - (3.0 * G.ROOM9_2476)); }) + 14.0)), Value(4.0)}; call(G.row3_2482, undefined, t49462, uint32_t(2)); }), Value(1.0), TX(1401), n3_25625}; call(G.lock_2483, undefined, t49461, uint32_t(5)); }), ({ const Value t49464[] = {add(TX(2084), Value(Jround(num(get(t_25622, NM(64), SITE(31032)))))), ({ const Value t49465[] = {Value((({ Value t49466 = get(t_25622, NM(65), SITE(31033)); (num(t49466) - G.ROOM9_2476); }) - 14.0)), Value(4.0)}; call(G.row3_2482, undefined, t49465, uint32_t(2)); }), Value((-1.0)), TX(1401), n3_25625}; call(G.lock_2483, undefined, t49464, uint32_t(5)); })}; invoke(t49459, NM(5), SITE(31034), t49460, uint32_t(2)); }); });
return l_25624;
}
}
Value H6_25626 = get(t_25622, NM(1316), SITE(31035));
(void)({ const Value t49467 = l_25624; ({ const Value t49468[] = {({ const Value t49469[] = {add(TX(1381), Value(Jround(num(get(t_25622, NM(64), SITE(31036)))))), ({ const Value t49470[] = {add(get(t_25622, NM(64), SITE(31037)), Value(12.0)), Value(4.0)}; call(G.row3_2482, undefined, t49470, uint32_t(2)); }), Value(1.0), TX(1744), n3_25625, made(SHAPE(451), {element(H6_25626, 0.0)})}; call(G.lock_2483, undefined, t49469, uint32_t(6)); })}; invoke(t49467, NM(5), SITE(31038), t49468, uint32_t(1)); }); });
{ double i_25627 = 1.0;
for (; ({ double t49472 = i_25627; less(Value(t49472), lengthOf(H6_25626, SITE(31039)), 0); }); (i_25627 = (i_25627 + 1.0))) {
if (({ bool t49473 = equal(get(element(H6_25626, (i_25627 - 1.0)), NM(9), SITE(31040)), TX(1767)); !(t49473 == equal(get(element(H6_25626, i_25627), NM(9), SITE(31041)), TX(1767))); })) {
{
double m3_25628 = (num(({ Value t49474 = get(element(H6_25626, (i_25627 - 1.0)), NM(76), SITE(31042)); add(t49474, get(element(H6_25626, i_25627), NM(75), SITE(31043))); })) / 2.0);
(void)({ const Value t49475 = l_25624; ({ const Value t49476[] = {({ const Value t49477[] = {add(TX(2085), Value(Jround(m3_25628))), ({ const Value t49478[] = {Value((m3_25628 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2482, undefined, t49478, uint32_t(3)); }), Value(0.0), TX(1777), n3_25625, made(SHAPE(452), {element(H6_25626, i_25627), element(H6_25626, (i_25627 - 1.0))})}; call(G.lock_2483, undefined, t49477, uint32_t(6)); })}; invoke(t49475, NM(5), SITE(31044), t49476, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49479 = l_25624; ({ const Value t49480[] = {({ const Value t49481[] = {add(TX(38), Value(Jround(num(get(t_25622, NM(64), SITE(31045)))))), ({ const Value t49482[] = {Value(({ double t49483 = (num(get(t_25622, NM(65), SITE(31046))) - 12.0); (t49483 - G.CHAMBER_2479); })), Value(4.0)}; call(G.row3_2482, undefined, t49482, uint32_t(2)); }), Value((-1.0)), TX(1744), n3_25625, made(SHAPE(451), {({ const Value t49484 = H6_25626; ({ const Value t49485[] = {Value((-1.0))}; invoke(t49484, NM(6), SITE(31047), t49485, uint32_t(1)); }); })})}; call(G.lock_2483, undefined, t49481, uint32_t(6)); })}; invoke(t49479, NM(5), SITE(31048), t49480, uint32_t(1)); }); });
return l_25624;
}
// robots 86268
Value f3043(Value K_26409, Value Q_26410, double z_26411, Value share6_26412) { Globals& G = *now_; 
if (truthy(get(K_26409, NM(1575), SITE(32264)))) {
return undefined;
}
const Value t51261 = K_26409; needObject(t51261); Value time_26413 = get(t51261, NM(105), SITE(32265)); double v_26414 = 1.9; double G15_26415 = 36.0; const Value t51263 = listOf(({ const Value t51262[] = {K_26409, Value(z_26411), Value(3.0)}; call(G.span3_2577, undefined, t51262, uint32_t(3)); })); Value x02_26416 = element(t51263, 0.0); Value x12_26417 = element(t51263, 1.0); double off3_26418 = (v_26414 * num(time_26413));
{ double i_26419 = (std::floor(((num(x02_26416) - off3_26418) / G15_26415)) - 1.0);
for (; ({ double t51265 = i_26419; (t51265 <= std::ceil(((num(x12_26417) - off3_26418) / G15_26415))); }); (i_26419 = (i_26419 + 1.0))) {
{
if (less(({ const Value t51266[] = {get(Q_26410, NM(86), SITE(32266)), Value(7390.0), Value(i_26419)}; call(G.hash_29, undefined, t51266, uint32_t(3)); }), share6_26412, 1)) {
continue;
}
double X_26420 = ((i_26419 * G15_26415) + off3_26418);
if ((less(Value(X_26420), add(({ const Value t51267 = Q_26410; ({ const Value t51268[] = {Value(z_26411)}; invoke(t51267, NM(75), SITE(32267), t51268, uint32_t(1)); }); }), Value(10.0)), 0) || (X_26420 > (num(({ const Value t51269 = Q_26410; ({ const Value t51270[] = {Value(z_26411)}; invoke(t51269, NM(76), SITE(32268), t51270, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t51271 = K_26409; ({ const Value t51272[] = {made(SHAPE(473), {TX(2121), Value(double(i32(i_26419) & i32(7.0))), Value(X_26420), Value(1.0), Value(v_26414), Value(1.24), ({ Value t51273 = listed({TX(2122), TX(1313), TX(1319)}); element(t51273, Jmod(std::fabs(i_26419), 3.0)); }), Value(X_26420), Value(0.0)}), Value(z_26411), Value(function(w3044, "", 1, {K_26409}, 2))}; invoke(t51271, NM(1455), SITE(32269), t51272, uint32_t(3)); }); });
}
} }
return undefined;
}
// P14 87160
Value f3128(Value q2_27028, Value K_27021, Value L3_27026) { 
return ({ const Value t52861 = K_27021; ({ const Value t52862[] = {({ const Value t52863 = L3_27026; ({ const Value t52864[] = {q2_27028}; invoke(t52863, NM(237), SITE(33203), t52864, uint32_t(1)); }); }), get(L3_27026, NM(63), SITE(33204)), Value(0.12)}; invoke(t52861, NM(199), SITE(33205), t52862, uint32_t(3)); }); });
}
Value w3128(const Call& c) { (void)c; const Value K_27021 = c.fn->held_()[0]; const Value L3_27026 = c.fn->held_()[1]; return Value(f3128(c[0], K_27021, L3_27026)); }
// r 87312
Value f3162(Value i_27147, Value seed2_27138, Value k_27142, double n3_27143) { Globals& G = *now_; 
return ({ const Value t53065[] = {seed2_27138, add(Value((7900.0 + (num(k_27142) * 20.0))), i_27147), Value(n3_27143)}; call(G.hash_29, undefined, t53065, uint32_t(3)); });
}
Value w3162(const Call& c) { (void)c; const Value seed2_27138 = c.fn->held_()[0]; const Value k_27142 = c.fn->held_()[1]; const double n3_27143 = num(c.fn->held_()[2]); return Value(f3162(c[0], seed2_27138, k_27142, n3_27143)); }
// fit3 88020
Value f3187(Value t_27478, double h5_27479, Value q__27480, Value P14_27464, Value K_27453) { Globals& G = *now_; 
return ({ const Value t53734 = P14_27464; ({ const Value t53735[] = {t_27478, Value((-1.65)), Value(3.7), Value(Jmin(h5_27479, (4.5 / (num(lengthOf(t_27478, SITE(33782))) * 0.44)))), ({ const Value t53736[] = {K_27453, q__27480, Value(0.95)}; call(G.lit3_2653, undefined, t53736, uint32_t(3)); })}; invoke(t53734, NM(60), SITE(33783), t53735, uint32_t(5)); }); });
}
// function 88291
Value w3208(const Call& c) { (void)c;     Value v_27638 = c[0]; 
return Value((num(v_27638) * 0.7));
}
// glassdome 89652
Value f3265(Value K_28058, Value P14_28059, Value x_28060, Value R3_28061, Value o_28062) { Globals& G = *now_; if (missing(o_28062)) o_28062 = Value(object()); 
const Value t55053 = K_28058; needObject(t55053); Value c2_28063 = get(t55053, NM(110), SITE(34596)); Value L3_28064 = get(t55053, NM(154), SITE(34597)); Value mat5_28065 = get(o_28062, NM(206), SITE(34598)); Value seed2_28066 = ({ const Value t55054 = get(o_28062, NM(86), SITE(34599)); truthy(t55054) ? t55054 : Value(1.0); }); Value h4_28067 = ({ const Value t55055 = get(o_28062, NM(167), SITE(34600)); truthy(t55055) ? t55055 : Value(0.62); }); Value n3_28068 = get(L3_28064, NM(189), SITE(34601)); Value inside12_28069 = ({ const Value t55056 = K_28058; ({ const Value t55057[] = {({ const Value t55058 = K_28058; ({ const Value t55059[] = {({ const Value t55060 = mat5_28065; ({ const Value t55061[] = {({ const Value t55062 = get(o_28062, NM(410), SITE(34602)); truthy(t55062) ? t55062 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t55060, NM(1611), SITE(34603), t55061, uint32_t(1)); }); }), ({ const Value t55063 = get(o_28062, NM(288), SITE(34604)); truthy(t55063) ? t55063 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_28068)))}; invoke(t55058, NM(199), SITE(34605), t55059, uint32_t(3)); }); })}; invoke(t55056, NM(198), SITE(34606), t55057, uint32_t(1)); }); });
if (less(n3_28068, Value(0.02), 1)) {
(void)({ const Value t55064[] = {K_28058, ({ const Value t55065 = P14_28059; ({ const Value t55066[] = {x_28060}; invoke(t55065, NM(90), SITE(34607), t55066, uint32_t(1)); }); }), ({ const Value t55067 = P14_28059; ({ const Value t55068[] = {Value((num(R3_28061) * 0.2))}; invoke(t55067, NM(207), SITE(34608), t55068, uint32_t(1)); }); }), Value(((num(R3_28061) * num(get(P14_28059, NM(200), SITE(34609)))) * 1.7)), ({ const Value t55069 = get(o_28062, NM(288), SITE(34610)); truthy(t55069) ? t55069 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_28068)))}; call(G.glow2_2080, undefined, t55064, uint32_t(6)); });
}
Value line8_28071 = ({ const Value t55070 = global(NM(136), SITE(34611)); ({ const Value t55071[] = {made(SHAPE(10), {Value(25.0)}), Value(function(w3267, "", 2, {x_28060, R3_28061, h4_28067}, 2))}; invoke(t55070, NM(80), SITE(34612), t55071, uint32_t(2)); }); });
(void)({ const Value t55072 = P14_28059; ({ const Value t55073[] = {line8_28071, inside12_28069, Value(false)}; invoke(t55072, NM(211), SITE(34613), t55073, uint32_t(3)); }); });
if (((num(get(P14_28059, NM(200), SITE(34614))) * num(R3_28061)) > 12.0)) {
{
(void)({ const Value t55081 = ({ const Value t55074 = K_28058; ({ const Value t55075[] = {({ const Value t55076 = K_28058; ({ const Value t55077[] = {({ const Value t55078 = mat5_28065; ({ const Value t55079[] = {({ const Value t55080 = get(o_28062, NM(832), SITE(34615)); truthy(t55080) ? t55080 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t55078, NM(1611), SITE(34616), t55079, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_28068)))}; invoke(t55076, NM(199), SITE(34617), t55077, uint32_t(3)); }); })}; invoke(t55074, NM(198), SITE(34618), t55075, uint32_t(1)); }); }); set(c2_28063, NM(49), t55081, SITE(34619)); t55081; });
(void)({ const Value t55082 = c2_28063; invoke(t55082, NM(141), SITE(34620), nullptr, uint32_t(0)); });
{ double i_28077 = 0.0;
for (; (i_28077 < 13.0); (i_28077 = (i_28077 + 1.0))) {
{
double u_28078 = ((((i_28077 + 0.5) / 13.0) * 1.8) - 0.9); double r_28079 = (num(R3_28061) * (0.07 + (0.1 * num(({ const Value t55084[] = {seed2_28066, Value(i_28077)}; call(G.hash_29, undefined, t55084, uint32_t(2)); }))))); double y_28080 = ({ double t55086 = (f3266(u_28078, R3_28061, h4_28067) - r_28079); Jmin(t55086, Jmax(r_28079, (num(R3_28061) * (0.06 + (0.22 * num(({ const Value t55085[] = {seed2_28066, Value(i_28077), Value(2.0)}; call(G.hash_29, undefined, t55085, uint32_t(3)); }))))))); });
if ((y_28080 < (r_28079 * 0.9))) {
continue;
}
(void)({ const Value t55087 = c2_28063; ({ const Value t55088[] = {({ const Value t55089 = P14_28059; ({ const Value t55090[] = {add(add(x_28060, Value((u_28078 * num(R3_28061)))), Value(r_28079))}; invoke(t55089, NM(90), SITE(34621), t55090, uint32_t(1)); }); }), ({ const Value t55091 = P14_28059; ({ const Value t55092[] = {Value(y_28080)}; invoke(t55091, NM(207), SITE(34622), t55092, uint32_t(1)); }); })}; invoke(t55087, NM(148), SITE(34623), t55088, uint32_t(2)); }); });
(void)({ const Value t55093 = c2_28063; ({ const Value t55094[] = {({ const Value t55095 = P14_28059; ({ const Value t55096[] = {add(x_28060, Value((u_28078 * num(R3_28061))))}; invoke(t55095, NM(90), SITE(34624), t55096, uint32_t(1)); }); }), ({ const Value t55097 = P14_28059; ({ const Value t55098[] = {Value(y_28080)}; invoke(t55097, NM(207), SITE(34625), t55098, uint32_t(1)); }); }), Value((r_28079 * num(get(P14_28059, NM(200), SITE(34626))))), Value(0.0), Value(G.TAU51_2725)}; invoke(t55093, NM(158), SITE(34627), t55094, uint32_t(5)); }); });
(void)({ const Value t55099 = c2_28063; ({ const Value t55100[] = {Value((num(({ const Value t55101 = P14_28059; ({ const Value t55102[] = {add(x_28060, Value((u_28078 * num(R3_28061))))}; invoke(t55101, NM(90), SITE(34628), t55102, uint32_t(1)); }); })) - 0.5)), ({ const Value t55103 = P14_28059; ({ const Value t55104[] = {Value(y_28080)}; invoke(t55103, NM(207), SITE(34629), t55104, uint32_t(1)); }); }), Value(1.0), Value((y_28080 * num(get(P14_28059, NM(200), SITE(34630)))))}; invoke(t55099, NM(235), SITE(34631), t55100, uint32_t(4)); }); });
}
} }
(void)({ const Value t55105 = c2_28063; invoke(t55105, NM(143), SITE(34632), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55106 = P14_28059; ({ const Value t55107[] = {listed({line8_28071}), null, Value(1.1)}; invoke(t55106, NM(213), SITE(34633), t55107, uint32_t(3)); }); });
Value ribs3_28072 = Value(array());
for (Walk t55108(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t55108.next();) { Value u_28081 = t55108.now();
(void)({ const Value t55109 = ribs3_28072; ({ const Value t55110[] = {({ const Value t55111 = global(NM(136), SITE(34634)); ({ const Value t55112[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w3268, "", 2, {x_28060, u_28081, R3_28061, h4_28067}, 2))}; invoke(t55111, NM(80), SITE(34635), t55112, uint32_t(2)); }); })}; invoke(t55109, NM(5), SITE(34636), t55110, uint32_t(1)); }); });
}
for (Walk t55113(listed({Value(0.36), Value(0.7)})); t55113.next();) { Value v_28085 = t55113.now();
(void)({ const Value t55114 = ribs3_28072; ({ const Value t55115[] = {listed({listed({Value((num(x_28060) - (num(R3_28061) * std::cos((num(v_28085) * 1.2))))), Value(({ double t55116 = (num(R3_28061) * num(h4_28067)); (t55116 * std::sin((num(v_28085) * 1.2))); }))}), listed({add(x_28060, Value((num(R3_28061) * std::cos((num(v_28085) * 1.2))))), Value(({ double t55117 = (num(R3_28061) * num(h4_28067)); (t55117 * std::sin((num(v_28085) * 1.2))); }))})})}; invoke(t55114, NM(5), SITE(34637), t55115, uint32_t(1)); }); });
}
(void)({ const Value t55118 = c2_28063; const Value t55120 = get(t55118, NM(163), SITE(34638)); const double t55121 = (num(t55120) * 0.6); set(t55118, NM(163), Value(t55121), SITE(34639)); t55121; });
(void)({ const Value t55122 = P14_28059; ({ const Value t55123[] = {ribs3_28072, null, Value(0.7)}; invoke(t55122, NM(213), SITE(34640), t55123, uint32_t(3)); }); });
(void)({ const Value t55124 = c2_28063; const Value t55126 = get(t55124, NM(163), SITE(34641)); const double t55127 = (num(t55126) / 0.6); set(t55124, NM(163), Value(t55127), SITE(34642)); t55127; });
(void)({ const Value t55128 = P14_28059; ({ const Value t55129[] = {Value((num(x_28060) - (num(R3_28061) * 1.04))), Value((-0.3)), Value((num(R3_28061) * 2.08)), Value(Jmax(0.6, (num(R3_28061) * 0.06))), ({ const Value t55130[] = {({ const Value t55131 = get(o_28062, NM(173), SITE(34643)); truthy(t55131) ? t55131 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_28065, undefined, t55130, uint32_t(1)); })}; invoke(t55128, NM(212), SITE(34644), t55129, uint32_t(5)); }); });
return undefined;
}
// paint4 91082
Value f3297(Value c2_28227, double al_28246, Value x_28238, double u_28239, Value base9_28242, Value css11_28229, Value rock3_28248, Value mixc14_28230, Value L3_28228, Value d_28241, Value snow2_28249, Value far6_28234, double sun_28244) { Globals& G = *now_; 
(void)({ const Value t55457 = c2_28227; invoke(t55457, NM(54), SITE(34860), nullptr, uint32_t(0)); });
(void)({ const Value t55458 = c2_28227; const Value t55460 = get(t55458, NM(163), SITE(34861)); const double t55461 = (num(t55460) * al_28246); set(t55458, NM(163), Value(t55461), SITE(34862)); t55461; });
double R3_28262 = 24.0; double n3_28263 = 90.0;
(void)({ const Value t55462 = c2_28227; invoke(t55462, NM(141), SITE(34863), nullptr, uint32_t(0)); });
{ double i_28269 = 0.0;
for (; (i_28269 <= n3_28263); (i_28269 = (i_28269 + 1.0))) {
(void)({ const Value t55464 = c2_28227; const Value t55465 = element(t55464, (truthy(i_28269) ? TX(89) : TX(90))); ({ const Value t55466[] = {add(x_28238, Value((f3298(i_28269, n3_28263, R3_28262) * u_28239))), Value(f3295((f3296(Value(f3298(i_28269, n3_28263, R3_28262)), far6_28234) - 380.0), base9_28242, u_28239))}; call(t55465, t55464, t55466, uint32_t(2)); }); });
} }
(void)({ const Value t55467 = c2_28227; ({ const Value t55468[] = {add(x_28238, Value((R3_28262 * u_28239))), add(base9_28242, Value(40.0))}; invoke(t55467, NM(147), SITE(34864), t55468, uint32_t(2)); }); });
(void)({ const Value t55469 = c2_28227; ({ const Value t55470[] = {Value((num(x_28238) - (R3_28262 * u_28239))), add(base9_28242, Value(40.0))}; invoke(t55469, NM(147), SITE(34865), t55470, uint32_t(2)); }); });
(void)({ const Value t55471 = c2_28227; invoke(t55471, NM(146), SITE(34866), nullptr, uint32_t(0)); });
Value g_28265 = ({ const Value t55472 = c2_28227; ({ const Value t55473[] = {Value(0.0), Value(f3295(3400.0, base9_28242, u_28239)), Value(0.0), add(base9_28242, Value(6.0))}; invoke(t55472, NM(233), SITE(34867), t55473, uint32_t(4)); }); });
(void)({ const Value t55474 = g_28265; ({ const Value t55475[] = {Value(0.0), ({ const Value t55476[] = {rock3_28248}; call(css11_28229, undefined, t55476, uint32_t(1)); })}; invoke(t55474, NM(234), SITE(34868), t55475, uint32_t(2)); }); });
(void)({ const Value t55477 = g_28265; ({ const Value t55478[] = {Value(0.6), ({ const Value t55479[] = {({ const Value t55480[] = {rock3_28248, get(L3_28228, NM(246), SITE(34869)), Value(0.12)}; call(mixc14_28230, undefined, t55480, uint32_t(3)); })}; call(css11_28229, undefined, t55479, uint32_t(1)); })}; invoke(t55477, NM(234), SITE(34870), t55478, uint32_t(2)); }); });
(void)({ const Value t55481 = g_28265; ({ const Value t55482[] = {Value(1.0), ({ const Value t55483[] = {({ const Value t55484[] = {rock3_28248, get(L3_28228, NM(246), SITE(34871)), Value(0.55)}; call(mixc14_28230, undefined, t55484, uint32_t(3)); })}; call(css11_28229, undefined, t55483, uint32_t(1)); })}; invoke(t55481, NM(234), SITE(34872), t55482, uint32_t(2)); }); });
(void)({ const Value t55485 = g_28265; set(c2_28227, NM(49), t55485, SITE(34873)); t55485; });
(void)({ const Value t55486 = c2_28227; invoke(t55486, NM(143), SITE(34874), nullptr, uint32_t(0)); });
Value line8_28266 = ({ const Value t55487[] = {d_28241}; call(G.snowOn2_2846, undefined, t55487, uint32_t(1)); });
if (less(line8_28266, Value(3780.0), 0)) {
{
(void)({ const Value t55488 = c2_28227; invoke(t55488, NM(141), SITE(34875), nullptr, uint32_t(0)); });
Value l_28270 = Value(array());
{ double i_28271 = 0.0;
for (; (i_28271 <= n3_28263); (i_28271 = (i_28271 + 1.0))) {
{
double r_28272 = f3298(i_28271, n3_28263, R3_28262);
if (({ double t55490 = f3296(Value(r_28272), far6_28234); (t55490 > (num(line8_28266) - 260.0)); })) {
(void)({ const Value t55491 = l_28270; ({ const Value t55492[] = {Value(r_28272)}; invoke(t55491, NM(5), SITE(34876), t55492, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_28270, SITE(34877)), Value(2.0), 1)) {
{
(void)({ const Value t55493 = l_28270; ({ const Value t55494[] = {Value(function(w3299, "", 2, {c2_28227, x_28238, Value(u_28239), far6_28234, base9_28242}, 2))}; invoke(t55493, NM(12), SITE(34878), t55494, uint32_t(1)); }); });
Value a2_28273 = element(l_28270, 0.0); Value b_28274 = ({ const Value t55495 = l_28270; ({ const Value t55496[] = {Value((-1.0))}; invoke(t55495, NM(6), SITE(34879), t55496, uint32_t(1)); }); }); double k_28275 = 46.0;
{ double i_28278 = k_28275;
for (; (i_28278 >= 0.0); (i_28278 = (i_28278 - 1.0))) {
{
Value r_28279 = ({ const Value t55498[] = {a2_28273, b_28274, Value((i_28278 / k_28275))}; call(G.mix_26, undefined, t55498, uint32_t(3)); }); double t_28280 = (truthy(double(i32(i_28278) & i32(1.0))) ? 1.0 : 0.0); double h4_28281 = ({ double t55502 = f3296(r_28279, far6_28234); Jmin(t55502, num(({ Value t55501 = add(line8_28266, Value(((truthy(t_28280) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t55499[] = {Value(9.0), Value(i_28278)}; call(G.hash_29, undefined, t55499, uint32_t(2)); }))))))); add(t55501, Value((160.0 * num(({ const Value t55500[] = {Value(3.0), Value(8.0), Value((num(r_28279) * 2.0))}; call(G.noise_30, undefined, t55500, uint32_t(3)); }))))); }))); });
(void)({ const Value t55503 = c2_28227; ({ const Value t55504[] = {add(x_28238, Value(({ double t55506 = (num(r_28279) * u_28239); (t55506 * num(({ const Value t55505[] = {Value(0.9), Value(1.0), Value(t_28280)}; call(G.mix_26, undefined, t55505, uint32_t(3)); }))); }))), Value(f3295((h4_28281 - 380.0), base9_28242, u_28239))}; invoke(t55503, NM(147), SITE(34880), t55504, uint32_t(2)); }); });
}
} }
(void)({ const Value t55507 = c2_28227; invoke(t55507, NM(146), SITE(34881), nullptr, uint32_t(0)); });
(void)({ const Value t55509 = ({ const Value t55508[] = {snow2_28249}; call(css11_28229, undefined, t55508, uint32_t(1)); }); set(c2_28227, NM(49), t55509, SITE(34882)); t55509; });
(void)({ const Value t55510 = c2_28227; invoke(t55510, NM(143), SITE(34883), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far6_28234)) {
{
(void)({ const Value t55511 = c2_28227; invoke(t55511, NM(141), SITE(34884), nullptr, uint32_t(0)); });
{ double i_28282 = 0.0;
for (; (i_28282 <= 30.0); (i_28282 = (i_28282 + 1.0))) {
{
double r_28283 = ((i_28282 / 30.0) * 9.0);
(void)({ const Value t55513 = c2_28227; const Value t55514 = element(t55513, (truthy(i_28282) ? TX(89) : TX(90))); ({ const Value t55515[] = {Value((num(x_28238) - ((sun_28244 * r_28283) * u_28239))), Value(f3295((f3296(Value(((-sun_28244) * r_28283)), far6_28234) - 380.0), base9_28242, u_28239))}; call(t55514, t55513, t55515, uint32_t(2)); }); });
}
} }
(void)({ const Value t55516 = c2_28227; ({ const Value t55517[] = {Value((num(x_28238) - ((sun_28244 * 3.2) * u_28239))), base9_28242}; invoke(t55516, NM(147), SITE(34885), t55517, uint32_t(2)); }); });
(void)({ const Value t55518 = c2_28227; ({ const Value t55519[] = {add(x_28238, Value(((sun_28244 * 0.5) * u_28239))), base9_28242}; invoke(t55518, NM(147), SITE(34886), t55519, uint32_t(2)); }); });
(void)({ const Value t55520 = c2_28227; ({ const Value t55521[] = {Value((num(x_28238) - ((sun_28244 * 0.5) * u_28239))), Value(f3295(1700.0, base9_28242, u_28239))}; invoke(t55520, NM(147), SITE(34887), t55521, uint32_t(2)); }); });
(void)({ const Value t55522 = c2_28227; ({ const Value t55523[] = {add(x_28238, Value(((sun_28244 * 0.12) * u_28239))), Value(f3295(2700.0, base9_28242, u_28239))}; invoke(t55522, NM(147), SITE(34888), t55523, uint32_t(2)); }); });
(void)({ const Value t55524 = c2_28227; invoke(t55524, NM(146), SITE(34889), nullptr, uint32_t(0)); });
(void)({ const Value t55528 = ({ const Value t55525[] = {({ const Value t55526[] = {rock3_28248, ({ const Value t55527[] = {get(L3_28228, NM(38), SITE(34890)), get(L3_28228, NM(63), SITE(34891)), Value(0.4)}; call(mixc14_28230, undefined, t55527, uint32_t(3)); }), Value(0.5)}; call(mixc14_28230, undefined, t55526, uint32_t(3)); }), Value(((0.3 * num(get(L3_28228, NM(230), SITE(34892)))) + 0.1))}; call(css11_28229, undefined, t55525, uint32_t(2)); }); set(c2_28227, NM(49), t55528, SITE(34893)); t55528; });
(void)({ const Value t55529 = c2_28227; invoke(t55529, NM(143), SITE(34894), nullptr, uint32_t(0)); });
(void)({ const Value t55530 = c2_28227; invoke(t55530, NM(141), SITE(34895), nullptr, uint32_t(0)); });
{ double i_28284 = 0.0;
for (; (i_28284 < 13.0); (i_28284 = (i_28284 + 1.0))) {
{
double q2_28285 = (((i_28284 / 12.0) * 2.0) - 1.0); double r0_28286 = (q2_28285 * 0.9); double r12_28287 = (q2_28285 * (2.4 + (1.4 * num(({ const Value t55532[] = {Value(4.0), Value(i_28284)}; call(G.hash_29, undefined, t55532, uint32_t(2)); }))))); double h0_28288 = ({ double t55534 = ((f3296(Value(r0_28286), far6_28234) - 380.0) - 250.0); (t55534 - (300.0 * num(({ const Value t55533[] = {Value(5.0), Value(i_28284)}; call(G.hash_29, undefined, t55533, uint32_t(2)); })))); });
(void)({ const Value t55535 = c2_28227; ({ const Value t55536[] = {add(x_28238, Value((r0_28286 * u_28239))), Value(f3295(Jmin(h0_28288, (f3296(Value(r0_28286), far6_28234) - 420.0)), base9_28242, u_28239))}; invoke(t55535, NM(148), SITE(34896), t55536, uint32_t(2)); }); });
(void)({ const Value t55537 = c2_28227; ({ const Value t55538[] = {add(x_28238, Value((r12_28287 * u_28239))), Value(f3295(({ double t55540 = (f3296(Value(r12_28287), far6_28234) - 520.0); Jmin(t55540, ((h0_28288 - 700.0) - (500.0 * num(({ const Value t55539[] = {Value(6.0), Value(i_28284)}; call(G.hash_29, undefined, t55539, uint32_t(2)); }))))); }), base9_28242, u_28239))}; invoke(t55537, NM(147), SITE(34897), t55538, uint32_t(2)); }); });
}
} }
(void)({ const Value t55543 = ({ const Value t55541[] = {({ const Value t55542[] = {rock3_28248, get(L3_28228, NM(38), SITE(34898)), Value(0.5)}; call(mixc14_28230, undefined, t55542, uint32_t(3)); }), Value(0.22)}; call(css11_28229, undefined, t55541, uint32_t(2)); }); set(c2_28227, NM(140), t55543, SITE(34899)); t55543; });
(void)({ const double t55544 = 0.9; set(c2_28227, NM(144), Value(t55544), SITE(34900)); t55544; });
(void)({ const Value t55545 = c2_28227; invoke(t55545, NM(145), SITE(34901), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55546 = c2_28227; invoke(t55546, NM(61), SITE(34902), nullptr, uint32_t(0)); });
return undefined;
}
// function 91880
Value w3364(const Call& c) { (void)c;   const Value a2_28845 = c.fn->held_()[0]; const double w_28846 = num(c.fn->held_()[1]);  Value __28862 = c[0]; Value e_28863 = c[1]; 
return listed({listed({({ Value t56846 = add(a2_28845, Value(0.3)); add(t56846, Value(((num(e_28863) * w_28846) * 0.1))); }), Value(0.9)}), listed({({ Value t56847 = add(a2_28845, Value(0.3)); add(t56847, Value(((num(e_28863) * w_28846) * 0.1))); }), Value(2.25)})});
}
// function 92073
Value w3394(const Call& c) { (void)c;   const Value a2_29016 = c.fn->held_()[0]; const Value w_29017 = c.fn->held_()[1];  Value __29028 = c[0]; Value e_29029 = c[1]; Value l_29030 = c[2]; 
Value x_29031 = ({ Value t57183 = add(a2_29016, Value(0.8)); add(t57183, Value(({ double t57182 = ((num(w_29017) - 1.6) * num(e_29029)); (t57182 / Jmax(3.0, (double(i32((num(w_29017) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_29031, Value(4.0)}), listed({x_29031, Value(5.2)})});
}
// r 92842
Value f3472(double n3_29550, double s2_29535) { Globals& G = *now_; 
return ({ const Value t58511[] = {Value(s2_29535), Value(n3_29550), Value(61.0)}; call(G.hash_29, undefined, t58511, uint32_t(3)); });
}
// templehall 93279
Value f3501(Value K_29773, Value i_29774, Value T4_29775) { Globals& G = *now_; 
Value P14_29776 = ({ const Value t59223[] = {K_29773, T4_29775}; call(G.at6_2908, undefined, t59223, uint32_t(2)); }); Value s2_29777 = get(i_29774, NM(86), SITE(36715)); double w_29778 = (20.0 + (8.0 * num(({ const Value t59224 = T4_29775; ({ const Value t59225[] = {Value(1.0)}; invoke(t59224, NM(108), SITE(36716), t59225, uint32_t(1)); }); }))));
(void)({ const Value t59226[] = {K_29773, P14_29776, listed({listed({Value(((-w_29778) * 0.82)), Value(11.0), TX(2231)}), listed({Value((w_29778 * 0.8)), Value(10.0), TX(2278)}), listed({Value((w_29778 * 1.02)), Value(8.0), TX(2239)})}), s2_29777}; call(G.trees_2913, undefined, t59226, uint32_t(4)); });
(void)f3461(K_29773, P14_29776, 0.0, w_29778, made(SHAPE(552), {s2_29777, Value(less(({ const Value t59227 = T4_29775; ({ const Value t59228[] = {Value(2.0)}; invoke(t59227, NM(108), SITE(36717), t59228, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t59230 = listed({TX(2299), TX(2300), TX(2301), TX(2302)}); element(t59230, ({ const Value t59229[] = {s2_29777, Value(4.0)}; call(G.mod2_2856, undefined, t59229, uint32_t(2)); })); })}));
for (Walk t59231(listed({Value(((-w_29778) * 0.56)), Value((w_29778 * 0.56))})); t59231.next();) { Value a2_29780 = t59231.now();
(void)({ const Value t59232[] = {K_29773, P14_29776, a2_29780, Value(2.4)}; call(G.lantern_2902, undefined, t59232, uint32_t(4)); });
}
(void)f3502(K_29773, P14_29776, ((-w_29778) * 0.98), s2_29777);
Value t_29779 = ({ const Value t59233[] = {K_29773}; call(G.hourOf_2791, undefined, t59233, uint32_t(1)); });
if ((less(t_29779, Value(6.0), 1) && less(t_29779, Value(18.0), 0))) {
(void)({ const Value t59234[] = {K_29773, add(get(i_29774, NM(64), SITE(36718)), Value(3.0)), Value((num(get(i_29774, NM(88), SITE(36719))) - 0.4)), Value(3.0), s2_29777, Value((w_29778 * 0.6))}; call(G.crowd_2910, undefined, t59234, uint32_t(6)); });
}
return undefined;
}
Value w3501(const Call& c) { (void)c;  return Value(f3501(c[0], c[1], c[2])); }
// function 93698
Value w3538(const Call& c) { (void)c;   const double y_30086 = num(c.fn->held_()[0]); const double a2_30076 = num(c.fn->held_()[1]); const Value L__30084 = c.fn->held_()[2]; const Value w_30080 = c.fn->held_()[3]; const Value K_30074 = c.fn->held_()[4]; const Value e_30085 = c.fn->held_()[5]; const Value s2_30078 = c.fn->held_()[6]; const double d_30087 = num(c.fn->held_()[7]);  Value i_30097 = c[0]; 
return listed({listed({Value(f3537((0.2 + (num(i_30097) * 0.17)), a2_30076, L__30084, w_30080)), Value(((y_30086 + f3536((0.2 + (num(i_30097) * 0.17)), K_30074, e_30085, s2_30078, d_30087, L__30084)) + 0.28))}), listed({Value(f3537((0.24 + (num(i_30097) * 0.17)), a2_30076, L__30084, w_30080)), Value((y_30086 + f3536((0.2 + (num(i_30097) * 0.17)), K_30074, e_30085, s2_30078, d_30087, L__30084)))}), listed({Value(f3537((0.2 + (num(i_30097) * 0.17)), a2_30076, L__30084, w_30080)), Value(((y_30086 + f3536((0.2 + (num(i_30097) * 0.17)), K_30074, e_30085, s2_30078, d_30087, L__30084)) - 0.28))})});
}
// rect 97243
Value w3577(const Call& c) { (void)c; Value self = c.self;  Box* cur_30326 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30323 = c.fn->held_()[1]; Box* subs_30325 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_30324 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_30398 = c[0]; Value y_30399 = c[1]; Value w_30400 = c[2]; Value h4_30401 = c[3]; 
(void)(cur_30326->v = null);
for (Walk t60885(listed({listed({x_30398, y_30399}), listed({add(x_30398, w_30400), y_30399}), listed({add(x_30398, w_30400), add(y_30399, h4_30401)}), listed({x_30398, add(y_30399, h4_30401)})})); t60885.next();) { const Value t60886 = listOf(t60885.now()); Value e_30402 = element(t60886, 0.0); Value g_30403 = element(t60886, 1.0);
(void)f3565(self, e_30402, g_30403, undefined, cur_30326, subs_30325, M7_30324);
}
(void)(cur_30326->v = null);
(void)({ const Value t60887 = get(own8_30323, NM(235), SITE(37570)); ({ const Value t60888[] = {self, x_30398, y_30399, w_30400, h4_30401}; invoke(t60887, NM(280), SITE(37571), t60888, uint32_t(5)); }); });
return undefined;
}
// function 98057
Value w3639(const Call& c) { (void)c;   const Value lo_30814 = c.fn->held_()[0];  Value p2_30842 = c[0]; 
return Value((f3631(p2_30842) - 1.3));
}
// away3 98813
bool f3694(double X_31258, Value gone2_31256, double G15_31237) { 
return (std::fabs((X_31258 - num(gone2_31256))) < (G15_31237 * 1.2));
}
// line8 101561
Value f3792(double s0_31919, Value s1_31920, Value f3_31921, double w_31922, Value c2_31923, Value S03_31907, Value S110_31908, Value flat10_31905) { Globals& G = *now_; if (missing(w_31922)) w_31922 = 0.07; if (missing(c2_31923)) c2_31923 = G.WHITE25_3178; 
{ double s2_31924 = Jmax(s0_31919, num(S03_31907));
for (; (s2_31924 < (Jmin(num(s1_31920), num(S110_31908)) - 0.01)); (void)(s2_31924 = (s2_31924 + 5.0))) {
{
double e_31925 = Jmin(Jmin((s2_31924 + 5.0), num(s1_31920)), num(S110_31908)); Value o_31926 = ({ const Value t63104[] = {Value(s2_31924)}; call(f3_31921, undefined, t63104, uint32_t(1)); }); Value q2_31927 = ({ const Value t63105[] = {Value(e_31925)}; call(f3_31921, undefined, t63105, uint32_t(1)); });
if ((equal(o_31926, null) || equal(q2_31927, null))) {
continue;
}
(void)({ const Value t63106[] = {Value(s2_31924), Value(e_31925), Value((num(o_31926) - w_31922)), add(o_31926, Value(w_31922)), c2_31923, Value(0.03), Value(3.0), Value((num(q2_31927) - w_31922)), add(q2_31927, Value(w_31922))}; call(flat10_31905, undefined, t63106, uint32_t(9)); });
}
} }
return undefined;
}
// frost 101623
Value f3796(Value q2_31998, Value sc_31965) { 
return ({ const Value t63311 = sc_31965; ({ const Value t63312[] = {q2_31998}; invoke(t63311, NM(253), SITE(38636), t63312, uint32_t(1)); }); });
}
// face4 101639
Value f3799(Value s0_32022, Value s1_32023, double y02_32024, double y12_32025, Value c3_32026, double f3_32027, Value L3_31966, Value a2_31970, Value F6_32006) { 
return ({ const Value t63313 = L3_31966; ({ const Value t63314[] = {({ const Value t63315[] = {s1_32023, Value((num(F6_32006) - f3_32027)), Value(y02_32024)}; call(a2_31970, undefined, t63315, uint32_t(3)); }), ({ const Value t63316[] = {s0_32022, Value((num(F6_32006) - f3_32027)), Value(y02_32024)}; call(a2_31970, undefined, t63316, uint32_t(3)); }), ({ const Value t63317[] = {s0_32022, Value((num(F6_32006) - f3_32027)), Value(y12_32025)}; call(a2_31970, undefined, t63317, uint32_t(3)); }), ({ const Value t63318[] = {s1_32023, Value((num(F6_32006) - f3_32027)), Value(y12_32025)}; call(a2_31970, undefined, t63318, uint32_t(3)); }), c3_32026, Value(3.0)}; invoke(t63313, NM(1606), SITE(38637), t63314, uint32_t(6)); }); });
}
// function 103240
Value w3810(const Call& c) { (void)c;   const Value r_32117 = c.fn->held_()[0];  const Value t63633 = listOf(c[0]); Value x_32125 = element(t63633, 0.0); Value y_32126 = element(t63633, 1.0); 
return Value((((less(x_32125, get(r_32117, NM(304), SITE(38988)), 1) && less(x_32125, get(r_32117, NM(610), SITE(38989)), 0)) && less(y_32126, Value((num(get(r_32117, NM(611), SITE(38990))) - 0.1)), 1)) && less(y_32126, get(r_32117, NM(612), SITE(38991)), 0)));
}
// function 103294
Value w3813(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32138 = c.fn->held_()[0]; const double mid6_32140 = num(c.fn->held_()[1]);  Value s2_32146 = c[0]; 
return ({ const bool t63650 = (((({ Value t63642 = get(q2_32138, NM(304), SITE(39013)); less(t63642, Value((num(get(s2_32146, NM(304), SITE(39014))) - 0.35)), 1); }) && ({ Value t63643 = get(q2_32138, NM(610), SITE(39015)); less(t63643, add(get(s2_32146, NM(610), SITE(39016)), Value(0.35)), 0); })) && ({ Value t63644 = get(q2_32138, NM(611), SITE(39017)); less(t63644, Value((num(get(s2_32146, NM(611), SITE(39018))) - 0.5)), 1); })) && ({ Value t63645 = get(q2_32138, NM(612), SITE(39019)); less(t63645, add(get(s2_32146, NM(612), SITE(39020)), Value(0.25)), 0); })); !t63650 ? Value(t63650) : ({ const Value t63646[] = {get(s2_32146, NM(584), SITE(39021)), ({ const Value t63647[] = {Value(mid6_32140), add(get(s2_32146, NM(304), SITE(39022)), Value(0.02)), Value((num(get(s2_32146, NM(610), SITE(39023))) - 0.02))}; call(G.clamp_25, undefined, t63647, uint32_t(3)); }), Value(({ double t63649 = (num(({ Value t63648 = get(q2_32138, NM(611), SITE(39024)); add(t63648, get(q2_32138, NM(612), SITE(39025))); })) / 2.0); Jmin(t63649, (num(get(s2_32146, NM(612), SITE(39026))) - 0.05)); }))}; call(G.inside8_3236, undefined, t63646, uint32_t(3)); }); });
}
// p 103761
Value f3862(double t_32405, Value y_32406, double x_32398, Value w_32393, Value z_32399) { 
return listed({Value((x_32398 + ((num(w_32393) / 2.0) * std::sin(t_32405)))), y_32406, Value((num(z_32399) - ((num(w_32393) / 2.0) * std::cos(t_32405))))});
}
// at14 104265
Value f3954(Value x_32897, Value y_32898, Value b_32899, Value ex_32894, Value eb_32895) { 
return listed({Value(({ double t64896 = (num(element(ex_32894, 0.0)) * num(x_32897)); (t64896 + (num(element(eb_32895, 0.0)) * num(b_32899))); })), y_32898, Value(({ double t64897 = (num(element(ex_32894, 1.0)) * num(x_32897)); (t64897 + (num(element(eb_32895, 1.0)) * num(b_32899))); }))});
}
Value w3954(const Call& c) { (void)c; const Value ex_32894 = c.fn->held_()[0]; const Value eb_32895 = c.fn->held_()[1]; return Value(f3954(c[0], c[1], c[2], ex_32894, eb_32895)); }
// rise 104282
Value f3961(Value x_32933, Value lots_32917, Value drawn_32909, Value ground4_32908, Value off3_32907, Value sg_32911, Value M7_32912, Value cols_32913, Value sc_32903, Value out9_32905) { 
(void)(x_32933 = Value((Jround((num(x_32933) * 2.0)) / 2.0)));
Value v_32934 = ({ const Value t64926 = lots_32917; ({ const Value t64927[] = {x_32933}; invoke(t64926, NM(159), SITE(40197), t64927, uint32_t(1)); }); });
if (({ Value t64928 = v_32934; equal(t64928, ({ 0.0; undefined; })); })) {
{
Value a2_32935 = f3960(x_32933, 0.0, ground4_32908, off3_32907, sg_32911, M7_32912, cols_32913, sc_32903, out9_32905);
(void)({ const Value t64929 = lots_32917; ({ const Value t64930[] = {x_32933, (v_32934 = listed({Value((num(a2_32935) - num(({ const Value t64931[] = {x_32933}; call(drawn_32909, undefined, t64931, uint32_t(1)); })))), Value(std::fabs(({ Value t64932 = f3960(add(x_32933, Value(5.0)), 0.0, ground4_32908, off3_32907, sg_32911, M7_32912, cols_32913, sc_32903, out9_32905); (num(t64932) - num(f3960(Value((num(x_32933) - 5.0)), 0.0, ground4_32908, off3_32907, sg_32911, M7_32912, cols_32913, sc_32903, out9_32905))); })))}))}; invoke(t64929, NM(162), SITE(40198), t64930, uint32_t(2)); }); });
}
}
return v_32934;
}
// lanes 105375
Value w4022(const Call& c) { (void)c;      
return Value(0.0);
}
// tone3 105753
Value f4070(Value q2_33644, Value K_33638, Value L3_33639) { Globals& G = *now_; 
return ({ const Value t66335 = K_33638; ({ const Value t66336[] = {({ const Value t66337 = K_33638; ({ const Value t66338[] = {({ const Value t66339 = L3_33639; ({ const Value t66340[] = {({ const Value t66341[] = {q2_33644}; call(G.hex3_1467, undefined, t66341, uint32_t(1)); })}; invoke(t66339, NM(237), SITE(41050), t66340, uint32_t(1)); }); }), get(L3_33639, NM(63), SITE(41051)), Value((0.3 * num(get(L3_33639, NM(189), SITE(41052)))))}; invoke(t66337, NM(199), SITE(41053), t66338, uint32_t(3)); }); })}; invoke(t66335, NM(198), SITE(41054), t66336, uint32_t(1)); }); });
}
Value w4070(const Call& c) { (void)c; const Value K_33638 = c.fn->held_()[0]; const Value L3_33639 = c.fn->held_()[1]; return Value(f4070(c[0], K_33638, L3_33639)); }
// function 105870
Value w4085(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_33719 = c.fn->held_()[0];  Value v_33744 = c[0]; 
return ({ const Value t66607[] = {add(v_33744, Value((0.25 * num(({ const Value t66608 = get(get(get(A3_33719, NM(970), SITE(41251)), NM(154), SITE(41252)), NM(189), SITE(41253)); truthy(t66608) ? t66608 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t66607, uint32_t(3)); });
}
// wing 108597
Value w4217(const Call& c) { (void)c;   const Value A3_34525 = c.fn->held_()[0];  Value v_34527 = c[0]; 
return Value((num(v_34527) - (num(get(A3_34525, NM(514), SITE(41876))) * 100.0)));
}
// function 108720
Value w4248(const Call& c) { (void)c;     Value v_34668 = c[0]; 
return Value((num(v_34668) * 0.3));
}
// car2 109507
Value f4401(Value q2_35482) { Globals& G = *now_; 
Value s2_35483 = get(q2_35482, NM(64), SITE(42581)); Value h4_35484 = element(element(s2_35483, (num(lengthOf(s2_35483, SITE(42582))) - 1.0)), 1.0); double w_35485 = num(({ const Value t69004 = global(NM(39), SITE(42583)); ({ Arr* t69005 = array(1); spread(t69005, ({ const Value t69006 = s2_35483; ({ const Value t69007[] = {Value(function(w4402, "", 1, {}, 2))}; invoke(t69006, NM(41), SITE(42584), t69007, uint32_t(1)); }); })); const Value t69005r = invoke(t69004, NM(260), SITE(42585), t69005->a, uint32_t(t69005->n)); keep(t69005); t69005r; }); })); Value low9_35486 = element(element(s2_35483, 0.0), 1.0); Value open11_35487 = get(q2_35482, NM(350), SITE(42586)); Value W8_35488 = ({ const Value t69008 = get(q2_35482, NM(30), SITE(42587)); truthy(t69008) ? t69008 : Value(Jround((2.0 * w_35485))); }); Value near13_35489 = ({ Value t69010 = get(q2_35482, NM(636), SITE(42588)); add(t69010, ({ const Value t69009 = get(q2_35482, NM(1777), SITE(42589)); !t69009.none() ? t69009 : Value(7.0); })); });
return ({ Obj* t69011 = object(11); t69011->put(NM(30), ({ const Value t69012[] = {W8_35488}; call(G.N4_3448, undefined, t69012, uint32_t(1)); })); t69011->put(NM(167), ({ const Value t69013 = get(q2_35482, NM(167), SITE(42590)); truthy(t69013) ? t69013 : h4_35484; })); t69011->put(NM(636), get(q2_35482, NM(636), SITE(42591))); t69011->put(NM(1761), s2_35483); t69011->put(NM(424), ({ const Value t69014 = get(q2_35482, NM(424), SITE(42592)); truthy(t69014) ? t69014 : G.CAR2_3471; })); t69011->put(NM(906), ({ const Value t69015[] = {({ const Value t69020 = get(q2_35482, NM(906), SITE(42593)); truthy(t69020) ? t69020 : add(Value(w_35485), ({ const Value t69019 = ({ Value t69017; t69017 = ({ const Value t69018 = get(q2_35482, NM(777), SITE(42594)); if (t69018.none()) goto L69016; element(t69018, 0.0); }); L69016: t69017; }); !t69019.none() ? t69019 : Value(14.0); })); })}; call(G.N4_3448, undefined, t69015, uint32_t(1)); })); copyInto(t69011, (truthy(get(q2_35482, NM(616), SITE(42595))) ? made(SHAPE(241), {Value(true)}) : Value(object()))); copyInto(t69011, (truthy(get(q2_35482, NM(550), SITE(42597))) ? made(SHAPE(648), {get(q2_35482, NM(550), SITE(42596))}) : Value(object()))); copyInto(t69011, ({ const Value t69021 = get(q2_35482, NM(1595), SITE(42598)); truthy(t69021) ? t69021 : Value(object()); })); t69011->put(NM(530), Value(function(w4403, "rear", 1, {q2_35482, low9_35486, Value(w_35485), near13_35489, s2_35483}, 0))); t69011->put(NM(336), Value(function(w4406, "front", 1, {q2_35482, low9_35486, s2_35483, open11_35487, Value(w_35485), near13_35489}, 0))); Value{t69011}; });
}
// doors3 111551
Value f4421(Value P14_35536, double x_35537, double y02_35538, double y12_35539, Value o_35540) { Globals& G = *now_; if (missing(o_35540)) o_35540 = Value(object()); 
(void)({ const Value t69349 = P14_35536; ({ const Value t69350[] = {({ const Value t69351[] = {Value((-x_35537)), Value(y02_35538), Value(x_35537), Value(y12_35539), Value(1.5)}; call(G.bx_3451, undefined, t69351, uint32_t(5)); }), Value(1.2), TX(2489), Value(0.8)}; invoke(t69349, NM(168), SITE(42756), t69350, uint32_t(4)); }); });
(void)({ const Value t69352 = P14_35536; ({ const Value t69353[] = {glue({TX(2498), Value(y02_35538), TX(2501), Value(y12_35539)}), Value(1.6), TX(1415), Value(0.85)}; invoke(t69352, NM(168), SITE(42757), t69353, uint32_t(4)); }); });
Value n3_35541 = ({ const Value t69354 = get(o_35540, NM(1787), SITE(42758)); !t69354.none() ? t69354 : Value(4.0); });
{ double i_35542 = 0.0;
for (; less(Value(i_35542), n3_35541, 0); (i_35542 = (i_35542 + 1.0))) {
{
Value y_35543 = ({ const Value t69356[] = {Value((y02_35538 + 14.0)), Value((y12_35539 - 20.0)), Value(({ double t69357 = i_35542; (t69357 / (num(n3_35541) - 1.0)); }))}; call(G.I_3449, undefined, t69356, uint32_t(3)); });
(void)({ const Value t69358 = P14_35536; ({ const Value t69359[] = {({ const Value t69360[] = {Value((x_35537 - 15.0)), y_35543, Value((x_35537 + 2.0)), add(y_35543, Value(5.4)), Value(1.0)}; call(G.bx_3451, undefined, t69360, uint32_t(5)); }), TX(2502)}; invoke(t69358, NM(76), SITE(42759), t69359, uint32_t(2)); }); });
(void)({ const Value t69361 = P14_35536; ({ const Value t69362[] = {glue({TX(1626), Value((x_35537 - 15.0)), TX(25), ({ const Value t69363[] = {y_35543}; call(G.N4_3448, undefined, t69363, uint32_t(1)); }), TX(2481), Value((x_35537 + 1.0)), TX(25), ({ const Value t69364[] = {y_35543}; call(G.N4_3448, undefined, t69364, uint32_t(1)); })}), Value(0.7), TX(1415), Value(0.6)}; invoke(t69361, NM(1775), SITE(42760), t69362, uint32_t(4)); }); });
}
} }
for (Walk t69365(({ const Value t69366 = get(o_35540, NM(1788), SITE(42761)); truthy(t69366) ? t69366 : listed({Value(26.0), Value(66.0)}); })); t69365.next();) { Value r_35544 = t69365.now();
{
double X_35545 = ((x_35537 * num(r_35544)) / 100.0);
(void)({ const Value t69367 = P14_35536; ({ const Value t69368[] = {glue({TX(1626), ({ const Value t69369[] = {Value(X_35545)}; call(G.N4_3448, undefined, t69369, uint32_t(1)); }), TX(25), Value((y02_35538 + 2.0)), TX(2481), ({ const Value t69370[] = {Value(X_35545)}; call(G.N4_3448, undefined, t69370, uint32_t(1)); }), TX(25), Value((y12_35539 - 2.0))}), Value(2.6), TX(2502), Value(1.0)}; invoke(t69367, NM(1775), SITE(42762), t69368, uint32_t(4)); }); });
(void)({ const Value t69371 = P14_35536; ({ const Value t69372[] = {glue({TX(1626), ({ const Value t69373[] = {Value((X_35545 - 0.7))}; call(G.N4_3448, undefined, t69373, uint32_t(1)); }), TX(25), Value((y02_35538 + 2.0)), TX(2481), ({ const Value t69374[] = {Value((X_35545 - 0.7))}; call(G.N4_3448, undefined, t69374, uint32_t(1)); }), TX(25), Value((y12_35539 - 2.0))}), Value(0.7), TX(1558), Value(0.4)}; invoke(t69371, NM(1775), SITE(42763), t69372, uint32_t(4)); }); });
(void)({ const Value t69375 = P14_35536; ({ const Value t69376[] = {glue({TX(1626), ({ const Value t69377[] = {Value((X_35545 + 1.4))}; call(G.N4_3448, undefined, t69377, uint32_t(1)); }), TX(25), Value((y02_35538 + 2.0)), TX(2481), ({ const Value t69378[] = {Value((X_35545 + 1.4))}; call(G.N4_3448, undefined, t69378, uint32_t(1)); }), TX(25), Value((y12_35539 - 2.0))}), Value(0.5), TX(1415), Value(0.5)}; invoke(t69375, NM(1775), SITE(42764), t69376, uint32_t(4)); }); });
for (Walk t69379(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t69379.next();) { Value t_35547 = t69379.now();
(void)({ const Value t69380 = P14_35536; ({ const Value t69381[] = {({ const Value t69382[] = {Value((X_35545 - 3.6)), Value((num(({ const Value t69383[] = {Value(y02_35538), Value(y12_35539), t_35547}; call(G.I_3449, undefined, t69383, uint32_t(3)); })) - 2.6)), Value((X_35545 + 3.6)), add(({ const Value t69384[] = {Value(y02_35538), Value(y12_35539), t_35547}; call(G.I_3449, undefined, t69384, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx_3451, undefined, t69382, uint32_t(5)); }), TX(2502)}; invoke(t69380, NM(76), SITE(42765), t69381, uint32_t(2)); }); });
}
Value h4_35546 = add(Value(y02_35538), ({ const Value t69385 = get(o_35540, NM(623), SITE(42766)); !t69385.none() ? t69385 : Value(34.0); }));
(void)({ const Value t69386 = P14_35536; ({ const Value t69387[] = {glue({TX(1626), ({ const Value t69388[] = {Value(X_35545)}; call(G.N4_3448, undefined, t69388, uint32_t(1)); }), TX(25), h4_35546, TX(2481), ({ const Value t69389[] = {Value((X_35545 - (x_35537 * 0.24)))}; call(G.N4_3448, undefined, t69389, uint32_t(1)); }), TX(25), Value((num(h4_35546) - 2.0))}), Value(3.0), TX(2502), Value(1.0)}; invoke(t69386, NM(1775), SITE(42767), t69387, uint32_t(4)); }); });
(void)({ const Value t69390 = P14_35536; ({ const Value t69391[] = {glue({TX(1626), ({ const Value t69392[] = {Value(X_35545)}; call(G.N4_3448, undefined, t69392, uint32_t(1)); }), TX(25), Value((num(h4_35546) - 1.4)), TX(2481), ({ const Value t69393[] = {Value((X_35545 - (x_35537 * 0.24)))}; call(G.N4_3448, undefined, t69393, uint32_t(1)); }), TX(25), Value((num(h4_35546) - 3.4))}), Value(0.7), TX(1415), Value(0.5)}; invoke(t69390, NM(1775), SITE(42768), t69391, uint32_t(4)); }); });
}
}
return undefined;
}
// wallfront 111603
Value f4423(Value P14_35554, Value s2_35555, Value unit3_35556) { Globals& G = *now_; 
Value w_35557 = element(element(s2_35555, 1.0), 0.0); Value h4_35558 = element(element(s2_35555, (num(lengthOf(s2_35555, SITE(42785))) - 1.0)), 1.0);
(void)({ const Value t69433 = P14_35554; ({ const Value t69434[] = {({ const Value t69435[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3451, undefined, t69435, uint32_t(4)); }), TX(2489)}; invoke(t69433, NM(76), SITE(42786), t69434, uint32_t(2)); }); });
for (Walk t69436(listed({Value(40.0), Value(80.0)})); t69436.next();) { Value x_35559 = t69436.now();
(void)({ const Value t69437 = P14_35554; ({ const Value t69438[] = {glue({TX(1626), x_35559, TX(2505), x_35559, TX(25), Value((num(h4_35558) - 12.0))}), Value(0.8), TX(2484), Value(0.4)}; invoke(t69437, NM(1775), SITE(42787), t69438, uint32_t(4)); }); });
}
(void)({ const Value t69439[] = {P14_35554, Value((num(w_35557) - 12.0)), Value((num(h4_35558) - 9.0)), TX(1579)}; call(G.tops_3530, undefined, t69439, uint32_t(4)); });
if (truthy(unit3_35556)) {
{
Value d_35560 = ({ const Value t69440[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3453, undefined, t69440, uint32_t(7)); });
(void)({ const Value t69441 = P14_35554; ({ const Value t69442[] = {d_35560, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t69441, NM(166), SITE(42788), t69442, uint32_t(2)); }); });
(void)({ const Value t69443 = P14_35554; ({ const Value t69444[] = {d_35560, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t69443, NM(201), SITE(42789), t69444, uint32_t(4)); }); });
(void)({ const Value t69445 = P14_35554; ({ const Value t69446[] = {d_35560, Value(0.7), TX(1415), Value(0.7)}; invoke(t69445, NM(168), SITE(42790), t69446, uint32_t(4)); }); });
(void)({ const Value t69447[] = {P14_35554, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents_3514, undefined, t69447, uint32_t(6)); });
(void)({ const Value t69448[] = {P14_35554, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents_3514, undefined, t69448, uint32_t(6)); });
}
}
return undefined;
}
// h4 127516
Value f4492(double e_35921, Value w_35902, Value side7_35919, Box* i_35915) { Globals& G = *now_; 
return ({ const Value t70292[] = {get(w_35902, NM(86), SITE(43200)), Value(((7900.0 + e_35921) + (less(side7_35919, Value(0.0), 1) ? 40.0 : 0.0))), i_35915->v}; call(G.hash_29, undefined, t70292, uint32_t(3)); });
}
// wide4 137410
Value f4568(double cx_36475, double cy_36476, double rx_36477, double ry_36478, Value list4_36479, Value x_36458) { 
(void)({ const Value t71323 = x_36458; invoke(t71323, NM(54), SITE(43783), nullptr, uint32_t(0)); });
(void)({ const Value t71324 = x_36458; ({ const Value t71325[] = {Value(cx_36475), Value(cy_36476)}; invoke(t71324, NM(165), SITE(43784), t71325, uint32_t(2)); }); });
(void)({ const Value t71326 = x_36458; ({ const Value t71327[] = {Value(1.0), Value((ry_36478 / rx_36477))}; invoke(t71326, NM(137), SITE(43785), t71327, uint32_t(2)); }); });
Value g2_36480 = ({ const Value t71328 = x_36458; ({ const Value t71329[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_36477)}; invoke(t71328, NM(244), SITE(43786), t71329, uint32_t(6)); }); });
for (Walk t71330(list4_36479); t71330.next();) { const Value t71331 = listOf(t71330.now()); Value t_36481 = element(t71331, 0.0); Value c3_36482 = element(t71331, 1.0);
(void)({ const Value t71332 = g2_36480; ({ const Value t71333[] = {t_36481, c3_36482}; invoke(t71332, NM(234), SITE(43787), t71333, uint32_t(2)); }); });
}
(void)({ const Value t71334 = g2_36480; set(x_36458, NM(49), t71334, SITE(43788)); t71334; });
(void)({ const Value t71335 = x_36458; ({ const Value t71336[] = {Value((-rx_36477)), Value((-rx_36477)), Value((2.0 * rx_36477)), Value((2.0 * rx_36477))}; invoke(t71335, NM(243), SITE(43789), t71336, uint32_t(4)); }); });
(void)({ const Value t71337 = x_36458; invoke(t71337, NM(61), SITE(43790), nullptr, uint32_t(0)); });
return undefined;
}
// D9 137902
Value f4584(Value x2_36563, Value n3_36556, double hold4_36555) { 
Value o_36564 = ({ const Value t71520[] = {n3_36556}; construct(global(NM(403), SITE(43889)), t71520, uint32_t(1)); });
{ double i_36565 = 0.0;
for (; ({ double t71522 = i_36565; (t71522 < (num(n3_36556) - 3.0)); }); (i_36565 = (i_36565 + 1.0))) {
{
double e_36566 = (hold4_36555 * ({ double t71525 = ({ double t71524 = ({ Value t71523 = element(x2_36563, (i_36565 + 3.0)); (num(t71523) - (3.0 * num(element(x2_36563, (i_36565 + 2.0))))); }); (t71524 + (3.0 * num(element(x2_36563, (i_36565 + 1.0))))); }); (t71525 - num(element(x2_36563, i_36565))); }));
(void)({ const Value t71526 = o_36564; const Value t71527 = Value(i_36565); const Value t71528 = element(t71526, t71527); const double t71529 = (num(t71528) - e_36566); put(t71526, t71527, Value(t71529)); t71529; });
(void)({ const Value t71530 = o_36564; const Value t71531 = Value((i_36565 + 1.0)); const Value t71532 = element(t71530, t71531); const Value t71533 = add(t71532, Value((3.0 * e_36566))); put(t71530, t71531, t71533); t71533; });
(void)({ const Value t71534 = o_36564; const Value t71535 = Value((i_36565 + 2.0)); const Value t71536 = element(t71534, t71535); const double t71537 = (num(t71536) - (3.0 * e_36566)); put(t71534, t71535, Value(t71537)); t71537; });
(void)({ const Value t71538 = o_36564; const Value t71539 = Value((i_36565 + 3.0)); const Value t71540 = element(t71538, t71539); const Value t71541 = add(t71540, Value(e_36566)); put(t71538, t71539, t71541); t71541; });
}
} }
{ double i_36567 = 0.0;
for (; less(Value(i_36567), n3_36556, 0); (i_36567 = (i_36567 + 1.0))) {
(void)({ const Value t71543 = o_36564; const Value t71544 = Value(i_36567); const Value t71545 = element(t71543, t71544); const Value t71546 = add(t71545, element(x2_36563, i_36567)); put(t71543, t71544, t71546); t71546; });
} }
return o_36564;
}
// asking2 146418
Value f4662(Value s2_36962, Value c2_36963, Value k_36964, Value base9_36965, Box* HANDS2_36735, Box* ch2_36753, Box* stamp3_36746) { Globals& G = *now_; 
Value D9_36966 = element(G.DOOMED_165, k_36964); Value d_36967 = get(get(s2_36962, NM(1875), SITE(44650)), NM(1878), SITE(44651)); Value asked5_36968 = ({ const Value t72271 = ({ Value t72269; t72269 = ({ const Value t72270 = d_36967; if (t72270.none()) goto L72268; get(t72270, NM(1914), SITE(44652)); }); L72268: t72269; }); truthy(t72271) ? t72271 : Value(array()); }); bool all6_36969 = less(lengthOf(asked5_36968, SITE(44653)), Value(2.0), 1); Value g_36970 = get(base9_36965, NM(1906), SITE(44654));
for (Walk t72272(listed({TX(2785), TX(2786), TX(2787)})); t72272.next();) { Value w_36971 = t72272.now();
(void)({ const Value t72273 = g_36970; ({ const Value t72274[] = {(truthy(({ const Value t72276 = asked5_36968; ({ const Value t72277[] = {w_36971}; invoke(t72276, NM(249), SITE(44659), t72277, uint32_t(1)); }); })) ? made(SHAPE(692), {get(element(HANDS2_36735->v, w_36971), NM(18), SITE(44655)), element(get(D9_36966, NM(1168), SITE(44656)), w_36971), Value(array())}) : made(SHAPE(689), {TX(26), listed({({ const Value t72275[] = {glue({TX(2788), get(element(HANDS2_36735->v, w_36971), NM(18), SITE(44657))}), listed({TX(43), get(c2_36963, NM(1), SITE(44658)), w_36971}), made(SHAPE(702), {TX(2789), (truthy(f4668(s2_36962, c2_36963, stamp3_36746)) ? TX(26) : TX(2710))})}; call(ch2_36753->v, undefined, t72275, uint32_t(3)); })})}))}; invoke(t72273, NM(5), SITE(44660), t72274, uint32_t(1)); }); });
}
return ({ Obj* t72278 = object(5); copyInto(t72278, base9_36965); t72278->put(NM(1888), get(D9_36966, NM(18), SITE(44661))); t72278->put(NM(1322), Value(all6_36969)); t72278->put(NM(513), listed({TX(1101), Value(toStr(get(c2_36963, NM(1), SITE(44662))))})); t72278->put(NM(60), (all6_36969 ? glue({TX(2790), get(D9_36966, NM(1893), SITE(44663))}) : get(D9_36966, NM(497), SITE(44664)))); Value{t72278}; });
}
// dream2 145988
Value f4676(Value s2_36996, Box* die2_36752) { Globals& G = *now_; 
Value l_36997 = ({ const Value t72327 = global(NM(2), SITE(44717)); ({ const Value t72328[] = {G.DOOMED_165}; invoke(t72327, NM(421), SITE(44718), t72328, uint32_t(1)); }); }); Value gone2_36998 = ({ const Value t72329 = get(get(s2_36996, NM(1875), SITE(44719)), NM(1881), SITE(44720)); truthy(t72329) ? t72329 : Value(array()); }); double n3_36999 = std::floor(({ Value t72332 = ({ const Value t72330[] = {({ const Value t72331 = get(s2_36996, NM(86), SITE(44721)); truthy(t72331) ? t72331 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_36752->v, undefined, t72330, uint32_t(3)); }); (num(t72332) * num(lengthOf(l_36997, SITE(44722)))); })); Value d_37000 = get(get(s2_36996, NM(1875), SITE(44723)), NM(1878), SITE(44724));
if (truthy(d_37000)) {
return listed({get(d_37000, NM(117), SITE(44725))});
}
return ({ const Value t72337 = ({ const Value t72335 = ({ const Value t72333 = l_36997; ({ const Value t72334[] = {Value(function(w4677, "", 2, {l_36997, Value(n3_36999)}, 2))}; invoke(t72333, NM(41), SITE(44726), t72334, uint32_t(1)); }); }); ({ const Value t72336[] = {Value(function(w4678, "", 1, {gone2_36998}, 2))}; invoke(t72335, NM(4), SITE(44727), t72336, uint32_t(1)); }); }); ({ const Value t72338[] = {Value(0.0), Value(2.0)}; invoke(t72337, NM(197), SITE(44728), t72338, uint32_t(2)); }); });
}
// function 147664
Value w4783(const Call& c) { (void)c;     Value d_37300 = c[0]; 
return get(d_37300, NM(1808), SITE(45455));
}
// worth 147879
double f4795(Value car3_37351) { Globals& G = *now_; 
Value c2_37352 = ({ Value t73233 = G.CARS4_4412; element(t73233, get(car3_37351, NM(92), SITE(45547))); }); Value b_37353 = ({ const Value t73234[] = {get(car3_37351, NM(92), SITE(45548))}; call(G.baseOf2_4475, undefined, t73234, uint32_t(1)); });
Value v_37354 = ({ Value t73238 = get(c2_37352, NM(1961), SITE(45549)); add(t73238, Value(({ double t73237 = ({ Value t73235 = get(c2_37352, NM(1965), SITE(45550)); (num(t73235) - num(get(c2_37352, NM(1961), SITE(45551)))); }); (t73237 * num(({ const Value t73236[] = {Value(((num(get(car3_37351, NM(32), SITE(45552))) - 40.0) / 55.0))}; call(G.clamp29_4397, undefined, t73236, uint32_t(1)); }))); }))); });
if (truthy(get(car3_37351, NM(1882), SITE(45553)))) {
(void)(v_37354 = Value(({ Value t73242 = v_37354; (num(t73242) * ({ Value t73241 = ({ const Value t73239[] = {get(car3_37351, NM(92), SITE(45554)), get(car3_37351, NM(1882), SITE(45555))}; call(G.odoCurve_4477, undefined, t73239, uint32_t(2)); }); (num(t73241) / num(({ const Value t73240[] = {get(car3_37351, NM(92), SITE(45556)), get(car3_37351, NM(1182), SITE(45557))}; call(G.odoCurve_4477, undefined, t73240, uint32_t(2)); }))); })); })));
}
(void)(v_37354 = ({ Value t73250 = v_37354; add(t73250, Value(({ double t73249 = ({ double t73247 = ({ double t73245 = (({ double t73243 = ((num(get(car3_37351, NM(1840), SITE(45558))) - 72.0) / 100.0); (t73243 * num(get(c2_37352, NM(1865), SITE(45559)))); }) * 0.5); (t73245 + (({ double t73244 = ((num(get(car3_37351, NM(1860), SITE(45560))) - 72.0) / 100.0); (t73244 * num(get(c2_37352, NM(212), SITE(45561)))); }) * 0.5)); }); (t73247 + (({ double t73246 = ((num(get(car3_37351, NM(1868), SITE(45562))) - 60.0) / 100.0); (t73246 * num(get(c2_37352, NM(1966), SITE(45563)))); }) * 0.5)); }); (t73249 + (truthy(get(c2_37352, NM(1867), SITE(45566))) ? (({ double t73248 = ((num(get(car3_37351, NM(1870), SITE(45564))) - 60.0) / 100.0); (t73248 * num(get(c2_37352, NM(1867), SITE(45565)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_37351, NM(766), SITE(45567)))) {
(void)(v_37354 = ({ Value t73256 = v_37354; add(t73256, Value((num(({ const Value t73255 = ({ Value t73252; t73252 = ({ const Value t73254 = ({ const Value t73253[] = {get(car3_37351, NM(766), SITE(45568))}; call(G.hornAt_4515, undefined, t73253, uint32_t(1)); }); if (t73254.none()) goto L73251; get(t73254, NM(457), SITE(45569)); }); L73251: t73252; }); truthy(t73255) ? t73255 : Value(0.0); })) * 0.3))); }));
}
for (Walk t73257(get(car3_37351, NM(1861), SITE(45570))); t73257.next();) { Value x_37355 = t73257.now();
(void)(v_37354 = Value(({ Value t73259 = v_37354; (num(t73259) - (num(({ const Value t73258[] = {x_37355, b_37353}; call(G.faultCost_4432, undefined, t73258, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_37351, NM(32), SITE(45571)), Value(40.0), 0)) {
(void)(v_37354 = Value(({ Value t73261 = v_37354; (num(t73261) - (({ double t73260 = ((40.0 - num(get(car3_37351, NM(32), SITE(45572)))) / 40.0); (t73260 * num(get(c2_37352, NM(1961), SITE(45573)))); }) * 0.7)); })));
}
(void)(v_37354 = Value(({ double t73262 = (num(get(c2_37352, NM(1961), SITE(45574))) * 0.15); Jmax(t73262, num(v_37354)); })));
return ({ Value t73266 = ({ Value t73265 = ({ Value t73263 = v_37354; add(t73263, Value((truthy(get(get(car3_37351, NM(511), SITE(45575)), NM(2001), SITE(45576))) ? 200.0 : 0.0))); }); add(t73265, Value((truthy(({ const Value t73264 = get(get(car3_37351, NM(1998), SITE(45577)), NM(2000), SITE(45578)); !truthy(t73264) ? t73264 : Value(!equal(get(c2_37352, NM(9), SITE(45579)), TX(2928))); })) ? 800.0 : 0.0))); }); (num(t73266) - (truthy(get(car3_37351, NM(1911), SITE(45580))) ? (0.55 * num(v_37354)) : 0.0)); });
}
Value w4795(const Call& c) { (void)c;  return Value(f4795(c[0])); }
// finishLadder 150130
Value f4946(Value s2_37924, Value e_37925) { Globals& G = *now_; 
if (truthy(get(e_37925, NM(2072), SITE(47742)))) {
{
(void)({ const Value t75489 = TX(2781); set(e_37925, NM(2093), t75489, SITE(47743)); t75489; });
if (truthy(get(e_37925, NM(2049), SITE(47744)))) {
(void)({ const Value t75490[] = {s2_37924, e_37925, get(e_37925, NM(2049), SITE(47745)), Value(2.0)}; call(G.gain_4599, undefined, t75490, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_37926 = (equal(get(e_37925, NM(1731), SITE(47746)), TX(3219)) || equal(get(e_37925, NM(1731), SITE(47747)), TX(3230)));
if ((!wonIt_37926 && ({ Value t75491 = get(e_37925, NM(2081), SITE(47748)); !equal(t75491, get(e_37925, NM(40), SITE(47749))); }))) {
(void)({ const Value t75492[] = {s2_37924, e_37925, get(e_37925, NM(2049), SITE(47750)), Value(10.0)}; call(G.gain_4599, undefined, t75492, uint32_t(4)); });
}
if (truthy(get(e_37925, NM(2082), SITE(47751)))) {
{
(void)({ const Value t75493 = get(e_37925, NM(2049), SITE(47752)); set(e_37925, NM(2093), t75493, SITE(47753)); t75493; });
(void)({ const Value t75494[] = {s2_37924, e_37925, get(e_37925, NM(2049), SITE(47754)), Value(5.0)}; call(G.gain_4599, undefined, t75494, uint32_t(4)); });
return undefined;
}
}
Value l_37927 = f4910(s2_37924, e_37925, (wonIt_37926 ? TX(2781) : get(e_37925, NM(2049), SITE(47755))));
while (less(lengthOf(l_37927, SITE(47756)), Value(1.0), 1)) {
{
Value next3_37928 = Value(array());
{ double j_37929 = 0.0;
for (; ({ double t75496 = j_37929; less(Value(t75496), lengthOf(l_37927, SITE(47757)), 0); }); (void)(j_37929 = (j_37929 + 2.0))) {
{
Value x_37930 = ({ Value t75497 = l_37927; element(t75497, j_37929); }); Value y_37931 = ({ Value t75498 = l_37927; element(t75498, (j_37929 + 1.0)); }); Value w_37932 = (equal(x_37930, TX(2781)) ? y_37931 : (equal(y_37931, TX(2781)) ? x_37930 : f4912(s2_37924, e_37925, x_37930, y_37931)));
(void)({ const Value t75499[] = {s2_37924, e_37925, w_37932, Value(10.0)}; call(G.gain_4599, undefined, t75499, uint32_t(4)); });
if (((equal(lengthOf(l_37927, SITE(47758)), Value(2.0)) && !equal(x_37930, TX(2781))) && !equal(y_37931, TX(2781)))) {
(void)({ const Value t75500[] = {s2_37924, e_37925, (equal(w_37932, x_37930) ? y_37931 : x_37930), Value(2.0)}; call(G.gain_4599, undefined, t75500, uint32_t(4)); });
}
(void)({ const Value t75501 = next3_37928; ({ const Value t75502[] = {w_37932}; invoke(t75501, NM(5), SITE(47759), t75502, uint32_t(1)); }); });
}
} }
(void)(l_37927 = next3_37928);
}
}
(void)({ const Value t75503 = element(l_37927, 0.0); set(e_37925, NM(2093), t75503, SITE(47760)); t75503; });
(void)({ const Value t75504[] = {s2_37924, e_37925, element(l_37927, 0.0), Value(5.0)}; call(G.gain_4599, undefined, t75504, uint32_t(4)); });
return undefined;
}
// south 150277
Value w4964(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37978 = c.fn->held_()[0];   
Value c2_37986 = element(({ const Value t75786 = get(s2_37978, NM(1376), SITE(48050)); ({ const Value t75787[] = {Value(function(w4965, "", 1, {s2_37978}, 2))}; invoke(t75786, NM(4), SITE(48051), t75787, uint32_t(1)); }); }), 0.0);
(void)({ const Value t75788[] = {c2_37986, TX(3475)}; call(G.need2_4567, undefined, t75788, uint32_t(2)); });
(void)({ const Value t75789[] = {s2_37978, Value(G.SOUTH3_4453)}; call(G.cash_4570, undefined, t75789, uint32_t(2)); });
(void)f4791(s2_37978, Value((-G.SOUTH3_4453)), TX(17));
(void)({ const Value t75790[] = {s2_37978, Value(12.0)}; call(G.known2_4472, undefined, t75790, uint32_t(2)); });
Value q2_37987 = ({ const Value t75791[] = {s2_37978}; call(G.southern_4612, undefined, t75791, uint32_t(1)); });
double n3_37988 = 0.0; Value v_37989 = Value(0.0);
{ double k2_37991 = 0.0;
for (; (k2_37991 < 3.0); (k2_37991 = (k2_37991 + 1.0))) {
if (truthy(({ const Value t75793[] = {s2_37978, get(q2_37987, NM(584), SITE(48052))}; call(G.hit_4408, undefined, t75793, uint32_t(2)); }))) {
{
(n3_37988 = (n3_37988 + 1.0));
(void)(v_37989 = ({ Value t75797 = v_37989; add(t75797, ({ const Value t75794[] = {Value(({ Value t75796 = get(q2_37987, NM(843), SITE(48053)); (num(t75796) * num(({ const Value t75795[] = {s2_37978, Value(0.75), Value(1.25)}; call(G.between5_4407, undefined, t75795, uint32_t(3)); }))); }))}; call(G.round52_4402, undefined, t75794, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_37989)) {
{
(void)f4792(s2_37978, v_37989, TX(2924), Value(false));
(void)({ const Value t75798[] = {s2_37978, glue({({ const Value t75799[] = {({ Value t75800 = listed({TX(26), TX(2382), TX(3476), TX(3477)}); element(t75800, n3_37988); })}; call(G.cap3_4465, undefined, t75799, uint32_t(1)); }), TX(3478), ((n3_37988 > 1.0) ? TX(484) : TX(26)), TX(3479), ({ const Value t75801[] = {v_37989}; call(G.money_4401, undefined, t75801, uint32_t(1)); }), TX(3480)}), TX(2685)}; call(G.note_4468, undefined, t75798, uint32_t(3)); });
}
}
for (Walk t75802(get(c2_37986, NM(1861), SITE(48054))); t75802.next();) { Value x_37992 = t75802.now();
(void)({ const bool t75803 = true; set(x_37992, NM(1844), Value(t75803), SITE(48055)); t75803; });
}
(void)({ const Value t75804[] = {s2_37978, TX(3481)}; call(G.note_4468, undefined, t75804, uint32_t(2)); });
return undefined;
}
// function 150385
Value w4981(const Call& c) { (void)c;   const Value s2_38012 = c.fn->held_()[0];  Value k_38034 = c[0]; 
return f4880(s2_38012, k_38034);
}
// function 150390
Value w4991(const Call& c) { (void)c;   const Value day17_38049 = c.fn->held_()[0];  Value r_38053 = c[0]; 
return Value(equal(get(get(r_38053, NM(529), SITE(48266)), NM(231), SITE(48267)), day17_38049));
}
// function 151399
Value w5050(const Call& c) { (void)c;   const Value s2_38252 = c.fn->held_()[0];  Value p5_38297 = c[0]; 
return f5015(p5_38297, get(s2_38252, NM(2116), SITE(48660)), undefined);
}
// lift3 151905
Value f5096(Value p_38407, Value G15_38408, Value up6_38409, Value near13_38410) { Globals& G = *now_; 
double top2_38411 = Jmax(0.06, (num(add(up6_38409, get(G15_38408, NM(508), SITE(48826)))) - 0.13)); double a2_38412 = (truthy(near13_38410) ? 0.0 : 0.05); Value c2_38413 = (truthy(near13_38410) ? TX(3745) : TX(1533)); double y_38414 = (truthy(near13_38410) ? 0.0 : 0.02);
(void)({ const Value t76877 = p_38407; ({ const Value t76878[] = {Value((num(get(G15_38408, NM(110), SITE(48827))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1619), Value(1.0)}; invoke(t76877, NM(108), SITE(48828), t76878, uint32_t(6)); }); });
if (less(up6_38409, Value(0.02), 1)) {
(void)({ const Value t76879 = p_38407; ({ const Value t76880[] = {Value(((num(get(G15_38408, NM(110), SITE(48829))) - 0.065) + a2_38412)), Value(y_38414), Value(0.13), Value((top2_38411 - 0.05)), ({ const Value t76881 = p_38407; ({ const Value t76882[] = {Value((num(get(G15_38408, NM(110), SITE(48830))) - 0.065)), Value(0.0), add(get(G15_38408, NM(110), SITE(48831)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near13_38410) ? TX(3746) : TX(3747))}), listed({Value(0.35), (truthy(near13_38410) ? TX(3748) : TX(3749))}), listed({Value(1.0), (truthy(near13_38410) ? TX(3750) : TX(2571))})}; invoke(t76881, NM(201), SITE(48832), t76882, uint32_t(7)); }); })}; invoke(t76879, NM(108), SITE(48833), t76880, uint32_t(5)); }); });
}
if (less(up6_38409, Value(0.3), 1)) {
(void)({ const Value t76883 = p_38407; ({ const Value t76884[] = {TX(3751), get(G15_38408, NM(110), SITE(48834)), Value((top2_38411 - 0.03)), Value(0.05), TX(3635), TX(34), Value(600.0)}; invoke(t76883, NM(104), SITE(48835), t76884, uint32_t(7)); }); });
}
const Value t76887 = listOf(listed({Value(({ Value t76885 = get(G15_38408, NM(110), SITE(48836)); (num(t76885) - Jmin(0.92, (num(get(G15_38408, NM(1100), SITE(48837))) * 0.33))); })), ({ Value t76886 = get(G15_38408, NM(110), SITE(48838)); add(t76886, Value(Jmin(0.92, (num(get(G15_38408, NM(1100), SITE(48839))) * 0.33)))); })})); Value s2_38415 = element(t76887, 0.0); Value e_38416 = element(t76887, 1.0);
(void)({ const Value t76888 = p_38407; ({ const Value t76889[] = {Value((num(s2_38415) - 0.05)), Value((top2_38411 - 0.075)), Value(((num(e_38416) - num(s2_38415)) + 0.1)), Value(0.085), (truthy(near13_38410) ? TX(3752) : TX(3753)), Value(1.0), Value(0.015)}; invoke(t76888, NM(108), SITE(48840), t76889, uint32_t(7)); }); });
if (less(up6_38409, Value(0.02), 1)) {
for (Walk t76890(listed({s2_38415, e_38416})); t76890.next();) { Value q2_38417 = t76890.now();
{
(void)({ const Value t76891 = p_38407; ({ const Value t76892[] = {Value((num(q2_38417) - 0.035)), Value(top2_38411), Value(0.07), Value(Jmax(0.02, ((num(add(up6_38409, get(G15_38408, NM(508), SITE(48841)))) - top2_38411) - 0.02))), TX(1619)}; invoke(t76891, NM(108), SITE(48842), t76892, uint32_t(5)); }); });
(void)({ const Value t76893 = p_38407; ({ const Value t76894[] = {Value((num(q2_38417) - 0.06)), Value((num(add(up6_38409, get(G15_38408, NM(508), SITE(48843)))) - 0.035)), Value(0.12), Value(0.035), TX(226), Value(1.0), Value(0.01)}; invoke(t76893, NM(108), SITE(48844), t76894, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t76896 = ({ const Value t76895 = near13_38410; !truthy(t76895) ? t76895 : Value(equal(get(G15_38408, NM(9), SITE(48845)), TX(1217))); }); !truthy(t76896) ? t76896 : Value(less(up6_38409, Value(0.02), 1)); }))) {
for (Walk t76897(listed({listed({Value((num(get(get(G15_38408, NM(336), SITE(48846)), NM(0), SITE(48847))) - 0.2)), Value((num(get(G15_38408, NM(407), SITE(48848))) * 0.6)), e_38416}), listed({add(get(get(G15_38408, NM(513), SITE(48849)), NM(0), SITE(48850)), Value(0.2)), Value((num(get(G15_38408, NM(407), SITE(48851))) * 0.56)), s2_38415})})); t76897.next();) { const Value t76898 = listOf(t76897.now()); Value a3_38418 = element(t76898, 0.0); Value b_38419 = element(t76898, 1.0); Value q2_38420 = element(t76898, 2.0);
{
Value y2_38421 = add(up6_38409, b_38419); double m3_38422 = 0.42; Value X_38423 = ({ const Value t76899[] = {a3_38418, q2_38420, Value(m3_38422)}; call(G.mix18_4665, undefined, t76899, uint32_t(3)); }); Value Y_38424 = ({ const Value t76900[] = {y2_38421, Value((top2_38411 - 0.02)), Value(m3_38422)}; call(G.mix18_4665, undefined, t76900, uint32_t(3)); }); double r_38425 = ({ double t76901 = ((top2_38411 - 0.02) - num(y2_38421)); std::atan2(t76901, (num(q2_38420) - num(a3_38418))); });
(void)({ const Value t76902 = p_38407; ({ const Value t76903[] = {listed({listed({a3_38418, y2_38421}), listed({q2_38420, Value((top2_38411 - 0.02))})}), TX(3754), Value(0.036)}; invoke(t76902, NM(168), SITE(48852), t76903, uint32_t(3)); }); });
(void)({ const Value t76904 = p_38407; ({ const Value t76905[] = {listed({listed({a3_38418, y2_38421}), listed({q2_38420, Value((top2_38411 - 0.02))})}), TX(3755), Value(0.024)}; invoke(t76904, NM(168), SITE(48853), t76905, uint32_t(3)); }); });
(void)({ const Value t76906 = p_38407; ({ const Value t76907[] = {X_38423, Y_38424, Value(function(w5097, "", 1, {}, 2)), Value(r_38425)}; invoke(t76906, NM(410), SITE(48854), t76907, uint32_t(4)); }); });
(void)({ const Value t76908 = p_38407; ({ const Value t76909[] = {a3_38418, y2_38421, Value(0.014), TX(1644), Value(0.7)}; invoke(t76908, NM(94), SITE(48855), t76909, uint32_t(5)); }); });
(void)({ const Value t76910 = p_38407; ({ const Value t76911[] = {q2_38420, Value((top2_38411 - 0.02)), Value(0.014), TX(1644), Value(0.7)}; invoke(t76910, NM(94), SITE(48856), t76911, uint32_t(5)); }); });
}
}
}
return undefined;
}
// at 152398
Value w5153(const Call& c) { (void)c;   const Value at14_38611 = c.fn->held_()[0]; const Value a2_38609 = c.fn->held_()[1]; const Value c2_38595 = c.fn->held_()[2]; const double T1_38610 = num(c.fn->held_()[3]); const Value y02_38605 = c.fn->held_()[4]; const double y12_38606 = num(c.fn->held_()[5]); const bool swap3_38601 = truthy(c.fn->held_()[6]); const Value X_38604 = c.fn->held_()[7]; const double end_38607 = num(c.fn->held_()[8]); const double mx_38608 = num(c.fn->held_()[9]); const Value up6_38603 = c.fn->held_()[10]; const Value i1_38599 = c.fn->held_()[11]; const Value i2_38600 = c.fn->held_()[12];  Value t_38627 = c[0]; 
if (less(t_38627, Value(8.7), 0)) {
return f5146(t_38627, T1_38610, y02_38605, y12_38606, swap3_38601, X_38604, end_38607, c2_38595, mx_38608, up6_38603, i1_38599, i2_38600);
}
Value q2_38628 = ({ const Value t77276 = a2_38609; ({ const Value t77277[] = {t_38627}; invoke(t77276, NM(6), SITE(49085), t77277, uint32_t(1)); }); });
for (Walk t77278(get(q2_38628, NM(2133), SITE(49086))); t77278.next();) { Value m3_38629 = t77278.now();
if (equal(get(m3_38629, NM(891), SITE(49087)), TX(2781))) {
(void)({ const Value t77279 = get(c2_38595, NM(891), SITE(49088)); set(m3_38629, NM(891), t77279, SITE(49089)); t77279; });
}
}
return q2_38628;
}
// shedTruck 155567
Value w5370(const Call& c) { Globals& G = *now_; (void)c;     const Value t79419 = c[0]; needObject(t79419); Value P14_39333 = get(t79419, NM(614), SITE(50193)); 
Value X_39334 = add(get(P14_39333, NM(110), SITE(50194)), Value(0.1)); Value r_39335 = ({ const Value t79420[] = {TX(2675), add(X_39334, Value(1.3))}; construct(G.Way2_4691, t79420, uint32_t(2)); }); Value y_39336 = ({ const Value t79421[] = {TX(2781), Value((num(X_39334) - 2.3))}; construct(G.Way2_4691, t79421, uint32_t(2)); });
(void)({ const Value t79432 = ({ const Value t79430 = ({ const Value t79428 = ({ const Value t79426 = ({ const Value t79424 = ({ const Value t79422 = r_39335; ({ const Value t79423[] = {Value((-1.0))}; invoke(t79422, NM(625), SITE(50195), t79423, uint32_t(1)); }); }); ({ const Value t79425[] = {TX(753), Value(3.0)}; invoke(t79424, NM(904), SITE(50196), t79425, uint32_t(2)); }); }); ({ const Value t79427[] = {TX(3790), Value(1.3), made(SHAPE(863), {made(SHAPE(864), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t79426, NM(904), SITE(50197), t79427, uint32_t(3)); }); }); ({ const Value t79429[] = {TX(910), Value(9.0)}; invoke(t79428, NM(904), SITE(50198), t79429, uint32_t(2)); }); }); ({ const Value t79431[] = {TX(783), Value(40.0)}; invoke(t79430, NM(904), SITE(50199), t79431, uint32_t(2)); }); }); invoke(t79432, NM(65), SITE(50200), nullptr, uint32_t(0)); });
(void)({ const Value t79443 = ({ const Value t79441 = ({ const Value t79439 = ({ const Value t79437 = ({ const Value t79435 = ({ const Value t79433 = y_39336; ({ const Value t79434[] = {Value((num(X_39334) - 1.42)), Value(0.9)}; invoke(t79433, NM(900), SITE(50201), t79434, uint32_t(2)); }); }); ({ const Value t79436[] = {Value(1.0)}; invoke(t79435, NM(625), SITE(50202), t79436, uint32_t(1)); }); }); ({ const Value t79438[] = {TX(51), Value(4.0)}; invoke(t79437, NM(904), SITE(50203), t79438, uint32_t(2)); }); }); ({ const Value t79440[] = {TX(781), Value(1.2), made(SHAPE(863), {made(SHAPE(601), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t79439, NM(904), SITE(50204), t79440, uint32_t(3)); }); }); ({ const Value t79442[] = {TX(4220), Value(40.0)}; invoke(t79441, NM(904), SITE(50205), t79442, uint32_t(2)); }); }); invoke(t79443, NM(65), SITE(50206), nullptr, uint32_t(0)); });
return made(SHAPE(865), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w5371, "view", 1, {X_39334}, 2)), listed({listed({Value(0.3), TX(2675), TX(4226)}), listed({Value(7.7), TX(2675), TX(4227)}), listed({Value(12.2), TX(2675), TX(4228)})}), listed({listed({Value(3.02), TX(617), Value(5.0)}), listed({Value(11.73), TX(1007), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(441), Value(0.0), Value(0.1)})}), Value(function(w5372, "at", 1, {r_39335, y_39336, X_39334}, 0))});
}
// fx 155754
Value w5411(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39433 = c.fn->held_()[0]; const double dead2_39428 = num(c.fn->held_()[1]); const Value G15_39426 = c.fn->held_()[2]; const Value d_39424 = c.fn->held_()[3]; const Value bad_39436 = c.fn->held_()[4];  Value x_39440 = c[0]; Value V3_39441 = c[1]; 
if ((less(t_39433, Value(0.7), 1) && less(t_39433, Value((dead2_39428 + 2.0)), 0))) {
(void)({ const Value t79723[] = {x_39440, V3_39441, G15_39426, get(d_39424, NM(92), SITE(50363)), t_39433, Value(6.0), (truthy(bad_39436) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t79725 = (truthy(bad_39436) ? 0.7 : 0.34); (t79725 * (1.0 - num(({ const Value t79724[] = {t_39433, Value(dead2_39428), Value((dead2_39428 + 2.0))}; call(G.S19_4850, undefined, t79724, uint32_t(3)); })))); }))}; call(G.hazy_4866, undefined, t79723, uint32_t(8)); });
}
return undefined;
}
// tells 155901
Value f5463(Value c2_39606, Value d_39607) { Globals& G = *now_; 
const Value t79933 = c2_39606; needObject(t79933); Value P14_39608 = get(t79933, NM(614), SITE(50526)); Value G15_39609 = get(t79933, NM(404), SITE(50527)); bool v_39610 = equal(get(d_39607, NM(117), SITE(50528)), TX(4236)); Value X_39611 = add(get(P14_39608, NM(108), SITE(50529)), Value(0.15)); Value r_39612 = ({ const Value t79934[] = {TX(2675), add(get(P14_39608, NM(272), SITE(50530)), Value(0.4))}; construct(G.Way2_4691, t79934, uint32_t(2)); }); Value z_39613 = ({ const Value t79935[] = {TX(2694), add(get(P14_39608, NM(272), SITE(50531)), Value(1.0))}; construct(G.Way2_4691, t79935, uint32_t(2)); });
(void)({ const Value t79944 = ({ const Value t79942 = ({ const Value t79940 = ({ const Value t79938 = ({ const Value t79936 = r_39612; ({ const Value t79937[] = {add(X_39611, Value(0.95)), Value(1.2)}; invoke(t79936, NM(900), SITE(50532), t79937, uint32_t(2)); }); }); ({ const Value t79939[] = {Value((-1.0))}; invoke(t79938, NM(625), SITE(50533), t79939, uint32_t(1)); }); }); ({ const Value t79941[] = {TX(51), Value(2.0), made(SHAPE(863), {made(SHAPE(887), {Value(0.2)})})}; invoke(t79940, NM(904), SITE(50534), t79941, uint32_t(3)); }); }); ({ const Value t79943[] = {TX(48), Value(9.0)}; invoke(t79942, NM(904), SITE(50535), t79943, uint32_t(2)); }); }); invoke(t79944, NM(65), SITE(50536), nullptr, uint32_t(0)); });
(void)({ const Value t79951 = ({ const Value t79949 = ({ const Value t79947 = ({ const Value t79945 = z_39613; ({ const Value t79946[] = {add(X_39611, Value(1.6)), Value(1.2)}; invoke(t79945, NM(900), SITE(50537), t79946, uint32_t(2)); }); }); ({ const Value t79948[] = {Value((-1.0))}; invoke(t79947, NM(625), SITE(50538), t79948, uint32_t(1)); }); }); ({ const Value t79950[] = {TX(51), Value(20.0), made(SHAPE(863), {made(SHAPE(887), {Value(0.3)})})}; invoke(t79949, NM(904), SITE(50539), t79950, uint32_t(3)); }); }); invoke(t79951, NM(65), SITE(50540), nullptr, uint32_t(0)); });
return made(SHAPE(900), {Value(6.2), listed({add(X_39611, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2675), (truthy(({ const Value t79952[] = {d_39607}; call(G.eased_4886, undefined, t79952, uint32_t(1)); })) ? TX(4268) : TX(4269))})}), listed({listed({Value(0.1), TX(4255), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w5464, "at", 1, {r_39612, Value(v_39610), d_39607, G15_39609, z_39613, X_39611}, 2))});
}
// view 155944
Value w5477(const Call& c) { Globals& G = *now_; (void)c;   const double half__39651 = num(c.fn->held_()[0]); const Value P14_39647 = c.fn->held_()[1];  Value t_39655 = c[0]; 
return (less(t_39655, Value(half__39651), 0) ? listed({({ const Value t80032[] = {Value((num(get(P14_39647, NM(110), SITE(50607))) - 0.5)), Value((num(get(P14_39647, NM(110), SITE(50608))) - 0.3)), ({ const Value t80033[] = {t_39655, Value(1.0), Value(4.0)}; call(G.S19_4850, undefined, t80033, uint32_t(3)); })}; call(G.mix25_4845, undefined, t80032, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P14_39647, NM(110), SITE(50609)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// brakes 156375
Value f5568(Value c2_40006) { Globals& G = *now_; 
if (truthy(get(get(c2_40006, NM(404), SITE(51040)), NM(1115), SITE(51041)))) {
return f5565(c2_40006);
}
const Value t80707 = c2_40006; needObject(t80707); Value G15_40007 = get(t80707, NM(404), SITE(51042)); Value n3_40008 = get(G15_40007, NM(518), SITE(51043)); Value w_40009 = get(G15_40007, NM(336), SITE(51044)); Value up6_40010 = ({ const Value t80708 = get(c2_40006, NM(616), SITE(51045)); !t80708.none() ? t80708 : Value((equal(get(c2_40006, NM(891), SITE(51046)), TX(2787)) ? 0.5 : 0.2)); }); Value hx7_40011 = get(w_40009, NM(0), SITE(51047)); Value hy2_40012 = add(up6_40010, get(w_40009, NM(108), SITE(51048))); double R3_40013 = (num(get(w_40009, NM(192), SITE(51049))) * 0.72); Value mx_40014 = add(add(hx7_40011, get(w_40009, NM(108), SITE(51050))), Value(0.24)); Value pose3_40015 = (equal(get(c2_40006, NM(891), SITE(51051)), TX(2787)) ? TX(173) : TX(4353)); double fl_40016 = ((num(hx7_40011) - num(get(w_40009, NM(108), SITE(51052)))) - 0.5);
return made(SHAPE(828), {TX(3941), listed({Value((num(hx7_40011) - 0.1)), Value((0.9 + (num(up6_40010) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_40006, NM(891), SITE(51053)), TX(3941)})}), ({ Arr* t80709 = array(3); spread(t80709, ({ const Value t80710[] = {({ const Value t80711[] = {Value(0.02), Value(0.7)}; call(G.backs2_4686, undefined, t80711, uint32_t(2)); }), TX(3788)}; call(G.cue_4690, undefined, t80710, uint32_t(2)); })); t80709->push(listed({Value(1.93), TX(1397)})); spread(t80709, (equal(get(c2_40006, NM(891), SITE(51054)), TX(2787)) ? listed({listed({Value(3.36), TX(4355)}), listed({Value(4.03), TX(4264)})}) : ({ const Value t80712[] = {({ const Value t80713[] = {Value(3.36), Value(4.4)}; call(G.backs2_4686, undefined, t80713, uint32_t(2)); }), TX(3788)}; call(G.cue_4690, undefined, t80712, uint32_t(2)); }))); Value{t80709}; }), Value(function(w5569, "at", 1, {hx7_40011, Value(fl_40016), hy2_40012, Value(R3_40013), c2_40006, mx_40014, pose3_40015, up6_40010, n3_40008, w_40009, G15_40007}, 0))});
}
Value w5568(const Call& c) { (void)c;  return Value(f5568(c[0])); }
// function 156461
Value w5594(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_40088 = num(c.fn->held_()[0]); const double L3_40089 = num(c.fn->held_()[1]); const double pump_40083 = num(c.fn->held_()[2]); const Value i_40092 = c.fn->held_()[3]; const Value y_40081 = c.fn->held_()[4]; const Value s2_40093 = c.fn->held_()[5]; const Value G15_40080 = c.fn->held_()[6];  Value p2_40094 = c[0]; 
Value e_40095 = ({ const Value t80852[] = {p2_40094, made(SHAPE(955), {Value(arm3_40088), Value(L3_40089), Value(pump_40083)})}; call(G.hoist_1362, undefined, t80852, uint32_t(2)); });
if (!equal(i_40092, ({ 0.0; undefined; }))) {
{
(void)({ const Value t80853[] = {p2_40094, e_40095, listed({element(e_40095, 0.0), add(add(y_40081, ({ const Value t80854 = get(s2_40093, NM(186), SITE(51113)); !t80854.none() ? t80854 : get(G15_40080, NM(186), SITE(51114)); })), Value(0.12))})}; call(G.chain_1363, undefined, t80853, uint32_t(3)); });
const Value t80856 = listOf(({ const Value t80855[] = {i_40092}; call(G.engineSize_1356, undefined, t80855, uint32_t(1)); })); Value W8_40096 = element(t80856, 0.0);
(void)({ const Value t80857[] = {p2_40094, listed({element(e_40095, 0.0), add(add(y_40081, ({ const Value t80858 = get(s2_40093, NM(186), SITE(51115)); !t80858.none() ? t80858 : get(G15_40080, NM(186), SITE(51116)); })), Value(0.12))}), listed({Value(({ Value t80859 = element(e_40095, 0.0); (num(t80859) - (num(W8_40096) * 0.28)); })), Value((num(add(y_40081, ({ const Value t80860 = get(s2_40093, NM(186), SITE(51117)); !t80860.none() ? t80860 : get(G15_40080, NM(186), SITE(51118)); }))) - 0.02))})}; call(G.chain_1363, undefined, t80857, uint32_t(3)); });
(void)({ const Value t80861[] = {p2_40094, listed({element(e_40095, 0.0), add(add(y_40081, ({ const Value t80862 = get(s2_40093, NM(186), SITE(51119)); !t80862.none() ? t80862 : get(G15_40080, NM(186), SITE(51120)); })), Value(0.12))}), listed({({ Value t80863 = element(e_40095, 0.0); add(t80863, Value((num(W8_40096) * 0.28))); }), Value((num(add(y_40081, ({ const Value t80864 = get(s2_40093, NM(186), SITE(51121)); !t80864.none() ? t80864 : get(G15_40080, NM(186), SITE(51122)); }))) - 0.02))})}; call(G.chain_1363, undefined, t80861, uint32_t(3)); });
}
}
return undefined;
}
// function 159649
Value w5767(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_40801 = c.fn->held_()[0]; const Value s2_40802 = c.fn->held_()[1]; const Value n3_40803 = c.fn->held_()[2]; const Value show3_40804 = c.fn->held_()[3];   
return ({ Value t82090 = G.coatOf_4481; Value t82091 = G.CLASSES_4438; f5761(a2_40801, s2_40802, n3_40803, t82090, t82091, show3_40804, G.homeOf_4811); });
}
// hints 169054
Value f5870() { Globals& G = *now_; 
(void)f5869();
(void)({ const Value t83366 = get(G.body2_5306, NM(43), SITE(53254)); ({ const Value t83367[] = {TX(4734), Value(!!truthy(get(G.pad_5533, NM(81), SITE(53255))))}; invoke(t83366, NM(44), SITE(53256), t83367, uint32_t(2)); }); });
for (Walk t83368(listed({listed({TX(4735), TX(781)}), listed({TX(4736), TX(4667)}), listed({TX(4737), TX(4738)}), listed({TX(4739), TX(4586)}), listed({TX(4733), TX(17)}), listed({TX(4718), (equal(get(G.S36_5332, NM(1001), SITE(53261)), TX(2686)) ? (truthy(get(get(G.pad_5533, NM(41), SITE(53257)), NM(2336), SITE(53258))) ? TX(4740) : TX(4741)) : (truthy(get(get(G.pad_5533, NM(41), SITE(53259)), NM(2276), SITE(53260))) ? TX(4742) : TX(4586)))}), listed({TX(4743), TX(4479)}), listed({TX(4744), TX(4431)}), listed({TX(4745), TX(309)}), listed({TX(4746), TX(1325)}), listed({TX(4747), TX(4748)}), listed({TX(4749), TX(189)}), listed({TX(4750), TX(4698)}), listed({TX(4751), TX(4699)}), listed({TX(4697), TX(242)})})); t83368.next();) { const Value t83369 = listOf(t83368.now()); Value q2_41158 = element(t83369, 0.0); Value a2_41159 = element(t83369, 1.0);
{
Value n3_41160 = (truthy(get(G.pad_5533, NM(81), SITE(53264))) ? ({ const Value t83370 = G.pad_5533; ({ const Value t83371[] = {element(({ const Value t83372[] = {element(get(G.pad_5533, NM(41), SITE(53262)), a2_41159)}; call(G.codes_4353, undefined, t83372, uint32_t(1)); }), 0.0)}; invoke(t83370, NM(18), SITE(53263), t83371, uint32_t(1)); }); }) : TX(26));
Value s2_41161 = ({ const Value t83381 = ({ const Value t83379 = ({ const Value t83377 = ({ const Value t83375 = ({ const Value t83373 = n3_41160; ({ const Value t83374[] = {regex(TX(4752), ""), TX(4753)}; invoke(t83373, NM(1516), SITE(53265), t83374, uint32_t(2)); }); }); ({ const Value t83376[] = {TX(781), TX(4754)}; invoke(t83375, NM(1516), SITE(53266), t83376, uint32_t(2)); }); }); ({ const Value t83378[] = {TX(2623), TX(4755)}; invoke(t83377, NM(1516), SITE(53267), t83378, uint32_t(2)); }); }); ({ const Value t83380[] = {TX(35), TX(4756)}; invoke(t83379, NM(1516), SITE(53268), t83380, uint32_t(2)); }); }); ({ const Value t83382[] = {TX(32), TX(4757)}; invoke(t83381, NM(1516), SITE(53269), t83382, uint32_t(2)); }); });
{
Value m3_41162 = (equal(q2_41158, TX(4758)) ? TX(26) : n3_41160);
(void)({ const Value t83384 = get(({ const Value t83383[] = {q2_41158}; call(G.__5305, undefined, t83383, uint32_t(1)); }), NM(43), SITE(53270)); ({ const Value t83385[] = {TX(4759), Value(!!truthy(m3_41162))}; invoke(t83384, NM(44), SITE(53271), t83385, uint32_t(2)); }); });
}
(void)({ Value t83388 = get(({ const Value t83386[] = {q2_41158}; call(G.__5305, undefined, t83386, uint32_t(1)); }), NM(2316), SITE(53273)); ({ const Value t83387 = ((!equal(q2_41158, TX(4745)) && !equal(q2_41158, TX(4746))) ? n3_41160 : (less(lengthOf(s2_41161, SITE(53272)), Value(4.0), 1) ? TX(26) : s2_41161)); set(t83388, NM(718), t83387, SITE(53274)); t83387; }); });
}
}
return undefined;
}
// step 384
Value w5959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_41397 = c[0]; Value dt_41398 = c[1]; 
if (truthy(({ Value t84637; t84637 = ({ const Value t84638 = q2_41397; if (t84638.none()) goto L84636; get(t84638, NM(2447), SITE(54658)); }); L84636: t84637; }))) {
(void)({ const Value t84639 = self; ({ const Value t84640[] = {get(q2_41397, NM(2447), SITE(54659))}; invoke(t84639, NM(949), SITE(54660), t84640, uint32_t(1)); }); });
}
if (less(get(self, NM(37), SITE(54661)), Value(0.0), 1)) {
{
(void)({ const Value t84641 = self; const Value t84643 = get(t84641, NM(37), SITE(54662)); const double t84644 = (num(t84643) - num(dt_41398)); set(t84641, NM(37), Value(t84644), SITE(54663)); t84644; });
if (truthy(({ Value t84646; t84646 = ({ const Value t84647 = q2_41397; if (t84647.none()) goto L84645; get(t84647, NM(511), SITE(54664)); }); L84645: t84646; }))) {
(void)({ const double t84648 = 0.0; set(self, NM(37), Value(t84648), SITE(54665)); t84648; });
} else {
return made(SHAPE(1066), {Value(true), Value(0.0), get(self, NM(2447), SITE(54666)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t84650 = ({ const bool t84649 = !truthy(q2_41397); t84649 ? Value(t84649) : get(q2_41397, NM(81), SITE(54667)); }); truthy(t84650) ? t84650 : Value(!truthy(get(q2_41397, NM(511), SITE(54668)))); }))) {
{
if (truthy(({ const Value t84651 = get(self, NM(104), SITE(54669)); truthy(t84651) ? t84651 : get(self, NM(117), SITE(54670)); }))) {
(void)({ const Value t84652 = self; invoke(t84652, NM(835), SITE(54671), nullptr, uint32_t(0)); });
}
return made(SHAPE(1066), {Value(false), Value((truthy(({ Value t84654; t84654 = ({ const Value t84655 = q2_41397; if (t84655.none()) goto L84653; get(t84655, NM(81), SITE(54672)); }); L84653: t84654; })) ? 1.0 : 0.0)), TX(26), Value(false), Value(false)});
}
}
(void)({ const Value t84656 = self; const Value t84658 = get(t84656, NM(104), SITE(54673)); const Value t84659 = add(t84658, dt_41398); set(t84656, NM(104), t84659, SITE(54674)); t84659; });
Value l_41399 = get(q2_41397, NM(511), SITE(54675)); double k_41400 = ({ Value t84664 = ({ const Value t84660 = l_41399; ({ const Value t84661[] = {Value(function(w5960, "", 2, {}, 2)), Value(0.0)}; invoke(t84660, NM(478), SITE(54676), t84661, uint32_t(2)); }); }); (num(t84664) / num(({ const Value t84662 = l_41399; ({ const Value t84663[] = {Value(function(w5961, "", 2, {}, 2)), Value(0.0)}; invoke(t84662, NM(478), SITE(54677), t84663, uint32_t(2)); }); }))); });
if (less(Value(k_41400), add(get(self, NM(117), SITE(54678)), Value(0.0001)), 1)) {
{
(void)({ const double t84665 = Jmin(1.0, k_41400); set(self, NM(117), Value(t84665), SITE(54679)); t84665; });
(void)({ const double t84666 = 0.0; set(self, NM(502), Value(t84666), SITE(54680)); t84666; });
}
} else {
(void)({ const Value t84667 = self; const Value t84669 = get(t84667, NM(502), SITE(54681)); const Value t84670 = add(t84669, dt_41398); set(t84667, NM(502), t84670, SITE(54682)); t84670; });
}
Value i_41401 = ({ const Value t84671 = l_41399; ({ const Value t84672[] = {Value(function(w5962, "", 1, {}, 2))}; invoke(t84671, NM(480), SITE(54683), t84672, uint32_t(1)); }); });
if (less(i_41401, Value(0.0), 0)) {
(void)(i_41401 = Value((num(lengthOf(l_41399, SITE(54684))) - 1.0)));
}
(void)({ const double t84675 = ({ Value t84674 = get(self, NM(1495), SITE(54685)); Jmax(num(t84674), ({ Value t84673 = i_41401; Jmin(num(t84673), (num(lengthOf(l_41399, SITE(54686))) - 1.0)); })); }); set(self, NM(1495), Value(t84675), SITE(54687)); t84675; });
(void)({ const Value t84680 = ({ const Value t84679 = ({ Value t84677; t84677 = ({ const Value t84678 = element(l_41399, get(self, NM(1495), SITE(54688))); if (t84678.none()) goto L84676; element(t84678, 0.0); }); L84676: t84677; }); truthy(t84679) ? t84679 : TX(26); }); set(self, NM(60), t84680, SITE(54689)); t84680; });
if ((({ Value t84681 = get(self, NM(104), SITE(54690)); less(t84681, Value(G.LATE_18), 1); }) && less(get(self, NM(117), SITE(54691)), Value(0.999), 0))) {
(void)({ const bool t84682 = true; set(self, NM(1016), Value(t84682), SITE(54692)); t84682; });
}
return made(SHAPE(1067), {get(self, NM(1016), SITE(54693)), get(self, NM(117), SITE(54694)), get(self, NM(60), SITE(54695)), Value(false), Value(true), Value(({ Value t84683 = get(self, NM(502), SITE(54696)); less(t84683, Value(G.GIVE_UP_19), 1); }))});
}
// calmer 616
Value w5987(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t84788; t84788 = ({ const Value t84789 = G.quiet_71; if (t84789.none()) goto L84787; get(t84789, NM(2315), SITE(54746)); }); L84787: t84788; })));
}
// back 1166
Value w6031(const Call& c) { (void)c; Value self = c.self;    Value kind3_41888 = c[0]; Value v_41889 = c[1]; 
const Value t85572 = listOf(element(get(self, NM(529), SITE(55406)), kind3_41888)); Value k_41890 = element(t85572, 0.0); Value t85573 = element(t85572, 2.0); if (t85573.undef()) t85573 = Value(0.0); Value p_41891 = t85573;
return Value(((num(v_41889) - num(p_41891)) / num(k_41890)));
}
// function 1702
Value w6088(const Call& c) { (void)c;     Value g_42083 = c[0]; 
return element(g_42083, 1.0);
}
// pos 1754
double f6102(Value q2_42142, Value low9_42130, Value top2_42127, Value cw_42099) { Globals& G = *now_; 
return (num(({ const Value t86244[] = {Value(({ double t86245 = (num(q2_42142) - num(low9_42130)); (t86245 / (num(top2_42127) - num(low9_42130))); }))}; call(G.clamp2_118, undefined, t86244, uint32_t(1)); })) * num(cw_42099));
}
// function 2090
Value w6154(const Call& c) { (void)c;   const double room8_42430 = num(c.fn->held_()[0]); const Value top2_42425 = c.fn->held_()[1]; const double h4_42429 = num(c.fn->held_()[2]);  Value e_42432 = c[0]; 
return Value(((room8_42430 / (num(top2_42425) / num(e_42432))) > (2.25 * h4_42429)));
}
// back 2574
Value w6190(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_42361 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2]; const Value figured_42376 = c.fn->held_()[3]; const Value LEAN0_42367 = c.fn->held_()[4];  Value p_42637 = c[0]; Value S37_42638 = c[1]; Value D9_42639 = c[2]; 
Value I2_42640 = get(self, NM(2520), SITE(56869)); Value dim11_42641 = TX(5248);
(void)({ const Value t87436 = p_42637; ({ const Value t87437[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5053), TX(5249), Value(1.4)}; invoke(t87436, NM(250), SITE(56870), t87437, uint32_t(5)); }); });
for (Walk t87438(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t87438.next();) { const Value t87439 = listOf(t87438.now()); Value x_42642 = element(t87439, 0.0); Value y_42643 = element(t87439, 1.0); Value r_42644 = element(t87439, 2.0);
{
(void)({ const Value t87440 = p_42637; ({ const Value t87441[] = {x_42642, y_42643, r_42644, ({ const Value t87442 = p_42637; ({ const Value t87443[] = {x_42642, Value((num(y_42643) - num(r_42644))), x_42642, add(y_42643, r_42644), TX(5250), TX(5251), TX(5252)}; invoke(t87442, NM(1044), SITE(56871), t87443, uint32_t(7)); }); })}; invoke(t87440, NM(215), SITE(56872), t87441, uint32_t(4)); }); });
(void)({ const Value t87444 = p_42637; ({ const Value t87445[] = {x_42642, y_42643, Value((num(r_42644) - 3.0)), TX(5209)}; invoke(t87444, NM(215), SITE(56873), t87445, uint32_t(4)); }); });
(void)({ const Value t87446 = p_42637; ({ const Value t87447[] = {x_42642, y_42643, Value((num(r_42644) - 4.0)), TX(5253), TX(5254)}; invoke(t87446, NM(663), SITE(56874), t87447, uint32_t(5)); }); });
}
}
(void)({ const Value t87448 = p_42637; ({ const Value t87449[] = {S37_42638, Value(57.0), made(SHAPE(1105), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_42640, I2_42640, I2_42640}), TX(5255)})}; invoke(t87448, NM(2522), SITE(56875), t87449, uint32_t(3)); }); });
(void)({ const Value t87450 = p_42637; ({ const Value t87451[] = {S37_42638, get(S37_42638, NM(1080), SITE(56876)), get(S37_42638, NM(260), SITE(56877)), Value(54.5), Value(5.6), TX(5092)}; invoke(t87450, NM(883), SITE(56878), t87451, uint32_t(6)); }); });
(void)({ const Value t87452 = p_42637; ({ const Value t87453[] = {S37_42638, Value(39.0), Value(13.0), I2_42640, made(SHAPE(1106), {SANS3_42361, TX(5256)})}; invoke(t87452, NM(2523), SITE(56879), t87453, uint32_t(5)); }); });
(void)({ const Value t87454 = p_42637; ({ const Value t87455[] = {add(add(TX(5044), get(S37_42638, NM(2524), SITE(56880))), TX(5058)), Value(0.0), Value((-52.0)), Value(6.8), dim11_42641, made(SHAPE(1109), {Value(34.0)})}; invoke(t87454, NM(570), SITE(56881), t87455, uint32_t(6)); }); });
(void)({ double t87456 = f6147(D9_42639); f6153(p_42637, 105.0, (-36.0), 42.0, t87456, made(SHAPE(1115), {I2_42640, Value((-128.0)), Value(128.0)}), figured_42376, LEAN0_42367, U2_42359); });
(void)({ const Value t87457 = p_42637; ({ const Value t87458[] = {get(U2_42359, NM(97), SITE(56882)), Value(105.0), Value((-21.0)), Value(7.0), dim11_42641, made(SHAPE(102), {Value(5.6)})}; invoke(t87457, NM(570), SITE(56883), t87458, uint32_t(6)); }); });
for (Walk t87459(listed({Value((-1.0)), Value(1.0)})); t87459.next();) { Value m3_42645 = t87459.now();
{ double i_42646 = 0.0;
for (; (i_42646 <= 4.0); (i_42646 = (i_42646 + 1.0))) {
{
Value a2_42647 = ({ const Value t87461[] = {Value((less(m3_42645, Value(0.0), 1) ? (40.0 + (i_42646 * 25.0)) : (320.0 - (i_42646 * 25.0))))}; call(clk2_42348, undefined, t87461, uint32_t(1)); }); double c2_42648 = std::cos(num(a2_42647)); double s2_42649 = std::sin(num(a2_42647));
(void)({ const Value t87462 = p_42637; ({ const Value t87463[] = {((less(m3_42645, Value(0.0), 1) ? (i_42646 == 0.0) : (i_42646 == 4.0)) ? TX(5255) : I2_42640), Value((truthy(Jmod(i_42646, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_42648 * 39.0))), Value(((-36.0) + (s2_42649 * 39.0))), Value(((-105.0) + (c2_42648 * 32.0))), Value(((-36.0) + (s2_42649 * 32.0)))}; invoke(t87462, NM(204), SITE(56884), t87463, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t87464 = p_42637; ({ const Value t87465[] = {TX(5001), Value((-117.0)), Value((-12.0)), Value(6.4), dim11_42641, made(SHAPE(1117), {Value(5.4), Value(22.0)})}; invoke(t87464, NM(570), SITE(56885), t87465, uint32_t(6)); }); });
(void)({ const Value t87466 = p_42637; ({ const Value t87467[] = {TX(5004), Value((-92.0)), Value((-12.0)), Value(6.4), dim11_42641, made(SHAPE(102), {Value(5.4)})}; invoke(t87466, NM(570), SITE(56886), t87467, uint32_t(6)); }); });
(void)({ const Value t87468 = p_42637; ({ const Value t87469[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5155), TX(5257), Value(1.2)}; invoke(t87468, NM(250), SITE(56887), t87469, uint32_t(5)); }); });
for (Walk t87470(listed({listed({Value((-70.0)), TX(3693)}), listed({Value(0.0), TX(26)}), listed({Value(70.0), TX(4999)})})); t87470.next();) { const Value t87471 = listOf(t87470.now()); Value x_42650 = element(t87471, 0.0); Value n3_42651 = element(t87471, 1.0);
{
(void)({ const Value t87472 = p_42637; ({ const Value t87473[] = {x_42650, Value(67.0), Value(28.5), TX(5054)}; invoke(t87472, NM(215), SITE(56888), t87473, uint32_t(4)); }); });
(void)({ const Value t87474 = p_42637; ({ const Value t87475[] = {x_42650, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1127), {Value((truthy(n3_42651) ? 4.0 : 0.0)), TX(26), TX(5148), Value(1.7), listed({TX(5253), TX(5254)}), (truthy(n3_42651) ? I2_42640 : TX(1434))})}; invoke(t87474, NM(1115), SITE(56889), t87475, uint32_t(6)); }); });
if (truthy(n3_42651)) {
(void)({ const Value t87476 = p_42637; ({ const Value t87477[] = {n3_42651, x_42650, Value(80.0), Value(6.8), dim11_42641, made(SHAPE(102), {Value(5.4)})}; invoke(t87476, NM(570), SITE(56890), t87477, uint32_t(6)); }); });
}
}
}
(void)({ const Value t87478 = p_42637; ({ const Value t87479[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5258), TX(5259), Value(0.8)}; invoke(t87478, NM(212), SITE(56891), t87479, uint32_t(8)); }); });
return undefined;
}
// function 3109
Value w6232(const Call& c) { (void)c;   const Value clamp52_42350 = c.fn->held_()[0]; const Value p_42946 = c.fn->held_()[1];  const Value t88234 = listOf(c[0]); Value x_42952 = element(t88234, 0.0); Value f3_42953 = element(t88234, 1.0); Value bad_42954 = element(t88234, 2.0); 
double h4_42955 = (72.0 * num(({ const Value t88235[] = {f3_42953}; call(clamp52_42350, undefined, t88235, uint32_t(1)); })));
(void)({ const Value t88236 = p_42946; ({ const Value t88237[] = {Value((num(x_42952) - 4.0)), Value((49.0 - h4_42955)), Value(8.0), Value(h4_42955), (truthy(bad_42954) ? TX(5239) : TX(5394))}; invoke(t88236, NM(235), SITE(57343), t88237, uint32_t(5)); }); });
return undefined;
}
// function 3436
Value w6258(const Call& c) { (void)c;   const Value p_43156 = c.fn->held_()[0]; const Value v_43159 = c.fn->held_()[1]; const Value on13_43164 = c.fn->held_()[2];  const Value t88759 = listOf(c[0]); Value x_43165 = element(t88759, 0.0); Value y_43166 = element(t88759, 1.0); Value c2_43167 = element(t88759, 2.0); Value i_43168 = c[1]; 
(void)({ const Value t88760 = p_43156; ({ const Value t88761[] = {x_43165, y_43166, Value(8.6), TX(4384)}; invoke(t88760, NM(215), SITE(57638), t88761, uint32_t(4)); }); });
(void)({ const Value t88762 = p_43156; ({ const Value t88763[] = {x_43165, y_43166, Value(7.0), c2_43167, ({ const Value t88764 = get(v_43159, NM(196), SITE(57639)); truthy(t88764) ? t88764 : element(on13_43164, i_43168); }), TX(5493)}; invoke(t88762, NM(225), SITE(57640), t88763, uint32_t(6)); }); });
return undefined;
}
// box 4965
Value w6350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_43809 = c[0]; Value t_43810 = c[1]; Value w_43811 = c[2]; Value h4_43812 = c[3]; Value r_43813 = c[4]; Value c2_43814 = c[5]; Value e_43815 = c[6]; Value t90092 = c[7]; if (t90092.undef()) t90092 = Value(1.0); Value ew_43816 = t90092; 
Value x_43817 = get(self, NM(0), SITE(58425));
(void)({ const Value t90093 = x_43817; invoke(t90093, NM(141), SITE(58426), nullptr, uint32_t(0)); });
if (truthy(get(x_43817, NM(1487), SITE(58427)))) { (void)({ const Value t90094 = x_43817; ({ const Value t90095[] = {l_43809, t_43810, w_43811, h4_43812, r_43813}; invoke(t90094, NM(1487), SITE(58428), t90095, uint32_t(5)); }); });
 } else { (void)({ const Value t90096 = x_43817; ({ const Value t90097[] = {l_43809, t_43810, w_43811, h4_43812}; invoke(t90096, NM(235), SITE(58429), t90097, uint32_t(4)); }); });
 }
if (truthy(c2_43814)) {
{
(void)({ const Value t90098 = c2_43814; set(x_43817, NM(49), t90098, SITE(58430)); t90098; });
(void)({ const Value t90099 = x_43817; invoke(t90099, NM(143), SITE(58431), nullptr, uint32_t(0)); });
}
}
if (truthy(e_43815)) {
{
(void)({ const Value t90100 = e_43815; set(x_43817, NM(140), t90100, SITE(58432)); t90100; });
(void)({ const Value t90101 = ew_43816; set(x_43817, NM(144), t90101, SITE(58433)); t90101; });
(void)({ const Value t90102 = x_43817; invoke(t90102, NM(145), SITE(58434), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// two 5220
Value w6383(const Call& c) { (void)c;     Value D9_44007 = c[0]; 
return (equal(get(get(D9_44007, NM(912), SITE(58676)), NM(1971), SITE(58677)), TX(2931)) ? TX(5648) : TX(5015));
}
// words 8035
Value w6606(const Call& c) { (void)c;     Value t_45070 = c[0]; 
return ({ const Value t93726[] = {({ const Value t93728 = ({ const Value t93727 = t_45070; invoke(t93727, NM(1038), SITE(60934), nullptr, uint32_t(0)); }); ({ const Value t93729[] = {regex(TX(1379), "")}; invoke(t93728, NM(45), SITE(60935), t93729, uint32_t(1)); }); })}; construct(global(NM(433), SITE(60936)), t93726, uint32_t(1)); });
}
// pane 9541
Value w6691(const Call& c) { Globals& G = *now_; (void)c;     Value K_45405 = c[0]; Value h4_45406 = c[1]; 
return ({ const Value t94245 = K_45405; ({ const Value t94246[] = {({ const Value t94247 = K_45405; ({ const Value t94248[] = {({ const Value t94249 = K_45405; ({ const Value t94250[] = {({ const Value t94251 = get(K_45405, NM(154), SITE(61355)); ({ const Value t94252[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t94251, NM(237), SITE(61356), t94252, uint32_t(1)); }); }), get(get(K_45405, NM(154), SITE(61357)), NM(63), SITE(61358)), Value(0.3)}; invoke(t94249, NM(199), SITE(61359), t94250, uint32_t(3)); }); }), G.WARM4_344, Value((0.92 * num(({ const Value t94253 = get(K_45405, NM(154), SITE(61360)); ({ const Value t94254[] = {h4_45406, Value(Jmod((num(h4_45406) * 7.31), 1.0))}; invoke(t94253, NM(239), SITE(61361), t94254, uint32_t(2)); }); }))))}; invoke(t94247, NM(199), SITE(61362), t94248, uint32_t(3)); }); })}; invoke(t94245, NM(198), SITE(61363), t94246, uint32_t(1)); }); });
}
// alpchurch 11402
Value w6837(const Call& c) { (void)c;     Value K_46332 = c[0]; Value i_46333 = c[1]; Value T4_46334 = c[2]; 
(void)({ Value t96608 = get(T4_46334, NM(90), SITE(62837)); Value t96609 = add(get(T4_46334, NM(33), SITE(62838)), Value(1.0)); Value t96610 = get(T4_46334, NM(200), SITE(62839)); f203(K_46332, t96608, t96609, t96610, made(SHAPE(1207), {get(i_46333, NM(86), SITE(62840)), get(T4_46334, NM(206), SITE(62841)), get(T4_46334, NM(204), SITE(62842))})); });
Value P14_46335 = f92(K_46332, T4_46334, undefined); Value kind3_46336 = (less(({ const Value t96611 = T4_46334; ({ const Value t96612[] = {Value(3.0)}; invoke(t96611, NM(108), SITE(62843), t96612, uint32_t(1)); }); }), Value(0.5), 0) ? TX(72) : TX(92));
(void)({ const Value t96613 = P14_46335; ({ const Value t96614[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_46336, Value(Jmod(num(get(i_46333, NM(86), SITE(62844))), 5.0))}; invoke(t96613, NM(229), SITE(62845), t96614, uint32_t(5)); }); });
if (less(({ const Value t96615 = T4_46334; ({ const Value t96616[] = {Value(4.0)}; invoke(t96615, NM(108), SITE(62846), t96616, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t96617 = P14_46335; ({ const Value t96618[] = {Value(23.0), Value(0.0), Value(11.0), kind3_46336, Value((Jmod(num(get(i_46333, NM(86), SITE(62847))), 5.0) + 1.0))}; invoke(t96617, NM(229), SITE(62848), t96618, uint32_t(5)); }); });
}
return undefined;
}
// marshchurch 13513
Value w6964(const Call& c) { Globals& G = *now_; (void)c;     Value K_47329 = c[0]; Value i_47330 = c[1]; Value T4_47331 = c[2]; 
Value P14_47332 = f92(K_47329, T4_47331, made(SHAPE(1229), {Value(1.0), Value((less(({ const Value t99676 = T4_47331; ({ const Value t99677[] = {Value(1.0)}; invoke(t99676, NM(108), SITE(65044), t99677, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_47333 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t99678 = P14_47332; ({ const Value t99679[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_280, Value(0.0)}; invoke(t99678, NM(133), SITE(65045), t99679, uint32_t(8)); }); });
(void)({ const Value t99680 = P14_47332; ({ const Value t99681[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_47330, NM(86), SITE(65046)), made(SHAPE(1230), {Value(1.0), white2_47333})}; invoke(t99680, NM(222), SITE(65047), t99681, uint32_t(10)); }); });
(void)({ const Value t99682 = P14_47332; ({ const Value t99683[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t99682, NM(212), SITE(65048), t99683, uint32_t(5)); }); });
Value l_47334 = Value(array());
{ double e_47335 = 1.0;
for (; (e_47335 < 8.0); (e_47335 = (e_47335 + 1.0))) {
(void)({ const Value t99685 = l_47334; ({ const Value t99686[] = {listed({listed({Value(((-13.0) + e_47335)), Value(0.0)}), listed({Value(((-13.0) + e_47335)), Value(11.0)})})}; invoke(t99685, NM(5), SITE(65049), t99686, uint32_t(1)); }); });
} }
(void)({ const Value t99687 = P14_47332; ({ const Value t99688[] = {l_47334, get(P14_47332, NM(205), SITE(65050)), Value(0.5)}; invoke(t99687, NM(213), SITE(65051), t99688, uint32_t(3)); }); });
(void)({ const Value t99689 = P14_47332; ({ const Value t99690[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t99691 = P14_47332; ({ const Value t99692[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t99691, NM(217), SITE(65052), t99692, uint32_t(1)); }); })}; invoke(t99689, NM(211), SITE(65053), t99690, uint32_t(2)); }); });
(void)({ const Value t99693 = P14_47332; ({ const Value t99694[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P14_47332, NM(205), SITE(65054)), Value(0.9)}; invoke(t99693, NM(213), SITE(65055), t99694, uint32_t(3)); }); });
(void)({ const Value t99695 = P14_47332; ({ const Value t99696[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_47333, Value(false)}; invoke(t99695, NM(215), SITE(65056), t99696, uint32_t(5)); }); });
(void)({ const Value t99697 = P14_47332; ({ const Value t99698[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t99697, NM(220), SITE(65057), t99698, uint32_t(3)); }); });
(void)({ const Value t99699 = P14_47332; ({ const Value t99700[] = {Value(30.0), Value(0.0), Value(14.0), TX(72), Value(1.0)}; invoke(t99699, NM(229), SITE(65058), t99700, uint32_t(5)); }); });
(void)({ const Value t99701 = P14_47332; ({ const Value t99702[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(72), Value(3.0)}; invoke(t99701, NM(229), SITE(65059), t99702, uint32_t(5)); }); });
return undefined;
}
// fairycastle 13593
Value w6970(const Call& c) { Globals& G = *now_; (void)c;     Value K_47359 = c[0]; Value i_47360 = c[1]; Value T4_47361 = c[2]; 
Value B12_47362 = f92(K_47359, T4_47361, made(SHAPE(788), {Value(1.25)}));
(void)({ const Value t99822[] = {K_47359, B12_47362, Value(190.0), Value(44.0), get(i_47360, NM(86), SITE(65140))}; call(G.skirt_460, undefined, t99822, uint32_t(5)); });
Value P14_47363 = f92(K_47359, T4_47361, made(SHAPE(1232), {Value(1.25), Value(44.0), Value((less(({ const Value t99823 = T4_47361; ({ const Value t99824[] = {Value(1.0)}; invoke(t99823, NM(108), SITE(65141), t99824, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_47364 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_47365 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t99825 = P14_47363; ({ const Value t99826[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t99825, NM(211), SITE(65142), t99826, uint32_t(2)); }); });
(void)({ const Value t99827 = P14_47363; ({ const Value t99828[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t99827, NM(218), SITE(65143), t99828, uint32_t(2)); }); });
for (Walk t99829(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t99829.next();) { const Value t99830 = listOf(t99829.now()); Value a2_47372 = element(t99830, 0.0); Value h4_47373 = element(t99830, 1.0);
(void)({ const Value t99831 = P14_47363; ({ const Value t99832[] = {a2_47372, Value((less(a2_47372, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_47373, TX(92), Value(double(i32(num(a2_47372)) & i32(3.0)))}; invoke(t99831, NM(229), SITE(65144), t99832, uint32_t(5)); }); });
}
(void)({ const Value t99833 = P14_47363; ({ const Value t99834[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_47364}; invoke(t99833, NM(212), SITE(65145), t99834, uint32_t(5)); }); });
(void)({ const Value t99835 = P14_47363; ({ const Value t99836[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t99837 = P14_47363; ({ const Value t99838[] = {s2_47365}; invoke(t99837, NM(217), SITE(65146), t99838, uint32_t(1)); }); })}; invoke(t99835, NM(211), SITE(65147), t99836, uint32_t(2)); }); });
(void)({ const Value t99839 = P14_47363; ({ const Value t99840[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_47360, NM(86), SITE(65148)), made(SHAPE(420), {Value(1.0), Value(0.7)})}; invoke(t99839, NM(222), SITE(65149), t99840, uint32_t(10)); }); });
(void)({ const Value t99841 = P14_47363; ({ const Value t99842[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t99841, NM(212), SITE(65150), t99842, uint32_t(5)); }); });
(void)({ const Value t99843 = P14_47363; ({ const Value t99844[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t99845 = P14_47363; ({ const Value t99846[] = {s2_47365}; invoke(t99845, NM(217), SITE(65151), t99846, uint32_t(1)); }); })}; invoke(t99843, NM(211), SITE(65152), t99844, uint32_t(2)); }); });
(void)f6971((-28.0), 24.0, 8.6, 50.0, 17.0, P14_47363, w_47364, s2_47365);
(void)f6971(24.0, 24.0, 7.0, 31.0, 13.0, P14_47363, w_47364, s2_47365);
(void)f6971((-46.6), 22.0, 4.4, 17.0, 7.0, P14_47363, w_47364, s2_47365);
(void)f6971((-29.0), 22.0, 4.0, 16.0, 7.0, P14_47363, w_47364, s2_47365);
(void)f6971((-3.0), 48.0, 4.0, 17.0, 9.0, P14_47363, w_47364, s2_47365);
(void)({ const Value t99847 = P14_47363; ({ const Value t99848[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_47364}; invoke(t99847, NM(212), SITE(65153), t99848, uint32_t(5)); }); });
(void)({ const Value t99849 = P14_47363; ({ const Value t99850[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t99849, NM(220), SITE(65154), t99850, uint32_t(3)); }); });
return undefined;
}
// kirk 14175
Value w7007(const Call& c) { Globals& G = *now_; (void)c;     Value P14_47697 = c[0]; Value k_47698 = c[1]; Value wall4_47699 = c[2]; Value roof4_47700 = c[3]; 
double h4_47701 = (13.0 + (Jmod(num(k_47698), 5.0) * 1.4)); double w_47702 = 5.6; double t_47703 = Jmod(num(k_47698), 4.0);
(void)({ const Value t100895 = P14_47697; ({ const Value t100896[] = {Value((w_47702 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall4_47699, roof4_47700, Value(1.6)}; invoke(t100895, NM(133), SITE(65777), t100896, uint32_t(8)); }); });
(void)({ const Value t100897 = P14_47697; ({ const Value t100898[] = {Value((w_47702 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_47698, made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t100897, NM(222), SITE(65778), t100898, uint32_t(10)); }); });
(void)({ const Value t100899 = P14_47697; ({ const Value t100900[] = {Value(0.0), Value((-1.0)), Value(w_47702), Value((h4_47701 + 1.0)), wall4_47699}; invoke(t100899, NM(212), SITE(65779), t100900, uint32_t(5)); }); });
(void)({ const Value t100901 = P14_47697; ({ const Value t100902[] = {Value(1.9), Value((h4_47701 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_47698, Value(1.0)), made(SHAPE(420), {Value(1.0), Value(0.2)})}; invoke(t100901, NM(222), SITE(65780), t100902, uint32_t(10)); }); });
(void)({ const Value t100903 = P14_47697; ({ const Value t100904[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t100903, NM(212), SITE(65781), t100904, uint32_t(6)); }); });
if ((t_47703 == 0.0)) {
(void)({ const Value t100905 = P14_47697; ({ const Value t100906[] = {listed({listed({Value((-0.4)), Value((h4_47701 - 0.2))}), listed({Value((w_47702 / 2.0)), Value((h4_47701 + 14.0))}), listed({Value((w_47702 + 0.4)), Value((h4_47701 - 0.2))})}), ({ const Value t100907 = P14_47697; ({ const Value t100908[] = {G.SLATE_279}; invoke(t100907, NM(217), SITE(65782), t100908, uint32_t(1)); }); })}; invoke(t100905, NM(211), SITE(65783), t100906, uint32_t(2)); }); });
} else {
if ((t_47703 == 1.0)) {
(void)({ const Value t100909 = P14_47697; ({ const Value t100910[] = {listed({listed({Value((-0.4)), Value((h4_47701 - 0.2))}), listed({Value(0.5), Value((h4_47701 + 2.0))}), listed({Value((-0.1)), Value((h4_47701 + 4.0))}), listed({Value(1.6), Value((h4_47701 + 6.4))}), listed({Value((w_47702 / 2.0)), Value((h4_47701 + 10.0))}), listed({Value((w_47702 - 1.6)), Value((h4_47701 + 6.4))}), listed({Value((w_47702 + 0.1)), Value((h4_47701 + 4.0))}), listed({Value((w_47702 - 0.5)), Value((h4_47701 + 2.0))}), listed({Value((w_47702 + 0.4)), Value((h4_47701 - 0.2))})}), ({ const Value t100911 = P14_47697; ({ const Value t100912[] = {G.COPPER2_459}; invoke(t100911, NM(217), SITE(65784), t100912, uint32_t(1)); }); })}; invoke(t100909, NM(211), SITE(65785), t100910, uint32_t(2)); }); });
} else {
if ((t_47703 == 2.0)) {
{
(void)({ const Value t100913 = P14_47697; ({ const Value t100914[] = {listed({listed({Value(0.0), Value((h4_47701 - 0.1))}), listed({Value((w_47702 / 2.0)), Value((h4_47701 + 5.0))}), listed({Value(w_47702), Value((h4_47701 - 0.1))})}), wall4_47699}; invoke(t100913, NM(211), SITE(65786), t100914, uint32_t(2)); }); });
(void)({ const Value t100915 = P14_47697; ({ const Value t100916[] = {listed({listed({Value((-0.5)), Value((h4_47701 - 0.6))}), listed({Value((w_47702 / 2.0)), Value((h4_47701 + 5.6))}), listed({Value((w_47702 + 0.5)), Value((h4_47701 - 0.6))}), listed({Value((w_47702 + 0.5)), Value(h4_47701)}), listed({Value((w_47702 / 2.0)), Value((h4_47701 + 6.4))}), listed({Value((-0.5)), Value(h4_47701)})}), ({ const Value t100917 = P14_47697; ({ const Value t100918[] = {roof4_47700}; invoke(t100917, NM(217), SITE(65787), t100918, uint32_t(1)); }); })}; invoke(t100915, NM(211), SITE(65788), t100916, uint32_t(2)); }); });
}
} else {
(void)({ const Value t100919 = P14_47697; ({ const Value t100920[] = {listed({listed({Value((-0.5)), Value((h4_47701 - 0.2))}), listed({Value(1.2), Value((h4_47701 + 4.0))}), listed({Value((w_47702 / 2.0)), Value((h4_47701 + 12.0))}), listed({Value((w_47702 - 1.2)), Value((h4_47701 + 4.0))}), listed({Value((w_47702 + 0.5)), Value((h4_47701 - 0.2))})}), ({ const Value t100921 = P14_47697; ({ const Value t100922[] = {roof4_47700}; invoke(t100921, NM(217), SITE(65789), t100922, uint32_t(1)); }); })}; invoke(t100919, NM(211), SITE(65790), t100920, uint32_t(2)); }); });
}
}
}
Value top2_47704 = add(Value(h4_47701), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_47703));
(void)({ const Value t100923 = P14_47697; ({ const Value t100924[] = {listed({listed({listed({Value((w_47702 / 2.0)), top2_47704}), listed({Value((w_47702 / 2.0)), add(top2_47704, Value(1.8))})}), listed({listed({Value(((w_47702 / 2.0) - 0.5)), add(top2_47704, Value(1.2))}), listed({Value(((w_47702 / 2.0) + 0.5)), add(top2_47704, Value(1.2))})})}), get(P14_47697, NM(205), SITE(65791)), Value(0.9)}; invoke(t100923, NM(213), SITE(65792), t100924, uint32_t(3)); }); });
if (less(get(P14_47697, NM(200), SITE(65793)), Value(0.9), 1)) {
{
(void)({ const Value t100925 = P14_47697; ({ const Value t100926[] = {Value((w_47702 / 2.0)), Value((h4_47701 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t100925, NM(215), SITE(65794), t100926, uint32_t(4)); }); });
}
}
(void)({ const Value t100927 = P14_47697; ({ const Value t100928[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_47701)}), listed({Value(w_47702), Value(h4_47701)}), listed({Value(w_47702), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t100927, NM(220), SITE(65795), t100928, uint32_t(3)); }); });
return undefined;
}
// function 14417
Value w7039(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_47891 = c.fn->held_()[0];  Value K_47892 = c[0]; Value l_47893 = c[1]; Value T4_47894 = c[2]; 
const Value t101395 = K_47892; needObject(t101395); Value c2_47895 = get(t101395, NM(110), SITE(66009)); Value css11_47896 = get(t101395, NM(198), SITE(66010)); Value mixc14_47897 = get(t101395, NM(199), SITE(66011)); Value L3_47898 = get(t101395, NM(154), SITE(66012)); const Value t101396 = T4_47894; needObject(t101396); Value m3_47899 = get(t101396, NM(200), SITE(66013)); Value doy_47900 = ({ const Value t101397[] = {K_47892}; call(G.doyOf_284, undefined, t101397, uint32_t(1)); }); double bloom4_47901 = ({ Value t101400 = ({ const Value t101398[] = {doy_47900, Value(108.0), Value(118.0)}; call(G.ease_28, undefined, t101398, uint32_t(3)); }); (num(t101400) * (1.0 - num(({ const Value t101399[] = {doy_47900, Value(134.0), Value(146.0)}; call(G.ease_28, undefined, t101399, uint32_t(3)); })))); }); double leaf4_47902 = ({ Value t101403 = ({ const Value t101401[] = {doy_47900, Value(112.0), Value(140.0)}; call(G.ease_28, undefined, t101401, uint32_t(3)); }); (num(t101403) * (1.0 - num(({ const Value t101402[] = {doy_47900, Value(304.0), Value(324.0)}; call(G.ease_28, undefined, t101402, uint32_t(3)); })))); }); double ripe_47903 = ({ Value t101406 = ({ const Value t101404[] = {doy_47900, Value(232.0), Value(250.0)}; call(G.ease_28, undefined, t101404, uint32_t(3)); }); (num(t101406) * (1.0 - num(({ const Value t101405[] = {doy_47900, Value(284.0), Value(300.0)}; call(G.ease_28, undefined, t101405, uint32_t(3)); })))); }); Value gold_47904 = ({ const Value t101407[] = {doy_47900, Value(280.0), Value(306.0)}; call(G.ease_28, undefined, t101407, uint32_t(3)); }); bool all6_47905 = less(m3_47899, Value(3.0), 1);
(void)({ const Value t101408 = c2_47895; invoke(t101408, NM(141), SITE(66014), nullptr, uint32_t(0)); });
for (Walk t101409(l_47893); t101409.next();) { Value p_47908 = t101409.now();
{
(void)({ const Value t101410 = c2_47895; ({ const Value t101411[] = {get(p_47908, NM(0), SITE(66015)), get(p_47908, NM(33), SITE(66016))}; invoke(t101410, NM(148), SITE(66017), t101411, uint32_t(2)); }); });
(void)({ const Value t101412 = c2_47895; ({ const Value t101413[] = {get(p_47908, NM(0), SITE(66018)), Value(({ Value t101414 = get(p_47908, NM(33), SITE(66019)); (num(t101414) - (1.3 * num(m3_47899))); }))}; invoke(t101412, NM(147), SITE(66020), t101413, uint32_t(2)); }); });
if (((leaf4_47902 + bloom4_47901) < 0.35)) {
{ double e_47909 = 0.0;
for (; (e_47909 < 6.0); (e_47909 = (e_47909 + 1.0))) {
{
double a2_47910 = ((e_47909 - 2.5) * 0.42); double r_47911 = ((1.2 + (0.45 * num(({ const Value t101416[] = {get(p_47908, NM(92), SITE(66021)), Value(e_47909)}; call(G.hash_29, undefined, t101416, uint32_t(2)); })))) * num(m3_47899));
(void)({ const Value t101417 = c2_47895; ({ const Value t101418[] = {get(p_47908, NM(0), SITE(66022)), Value(({ Value t101419 = get(p_47908, NM(33), SITE(66023)); (num(t101419) - (1.05 * num(m3_47899))); }))}; invoke(t101417, NM(148), SITE(66024), t101418, uint32_t(2)); }); });
(void)({ const Value t101420 = c2_47895; ({ const Value t101421[] = {add(get(p_47908, NM(0), SITE(66025)), Value((std::sin(a2_47910) * r_47911))), Value((({ Value t101422 = get(p_47908, NM(33), SITE(66026)); (num(t101422) - (1.05 * num(m3_47899))); }) - (std::cos(a2_47910) * r_47911)))}; invoke(t101420, NM(147), SITE(66027), t101421, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t101425 = ({ const Value t101423 = T4_47894; ({ const Value t101424[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t101423, NM(143), SITE(66028), t101424, uint32_t(1)); }); }); set(c2_47895, NM(140), t101425, SITE(66029)); t101425; });
(void)({ const double t101426 = Jmax(0.8, (0.1 * num(m3_47899))); set(c2_47895, NM(144), Value(t101426), SITE(66030)); t101426; });
(void)({ const Value t101427 = c2_47895; invoke(t101427, NM(145), SITE(66031), nullptr, uint32_t(0)); });
double full_47906 = Jmax(leaf4_47902, bloom4_47901);
if ((full_47906 > 0.05)) {
{
(void)({ const Value t101428 = c2_47895; invoke(t101428, NM(141), SITE(66032), nullptr, uint32_t(0)); });
for (Walk t101429(l_47893); t101429.next();) { Value p_47912 = t101429.now();
{
Value f3_47913 = ({ Value t101430 = G.FRUIT_474; element(t101430, double(i32((num(get(p_47912, NM(167), SITE(66033))) * 7.0)) | i32(0.0))); }); double k_47914 = (((0.9 + (0.25 * num(get(p_47912, NM(167), SITE(66034))))) * (0.88 + (0.12 * full_47906))) * num(m3_47899));
(void)({ const Value t101431 = f3_47913; ({ const Value t101432[] = {Value(function(w7040, "", 2, {c2_47895, p_47912, Value(k_47914)}, 2))}; invoke(t101431, NM(12), SITE(66035), t101432, uint32_t(1)); }); });
(void)({ const Value t101433 = c2_47895; invoke(t101433, NM(146), SITE(66036), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101444 = ({ const Value t101434[] = {({ const Value t101435[] = {({ const Value t101436 = K_47892; ({ const Value t101437[] = {get(T4_47894, NM(88), SITE(66037)), ({ const Value t101438 = K_47892; ({ const Value t101439[] = {({ const Value t101440 = L3_47898; ({ const Value t101441[] = {({ const Value t101442[] = {({ const Value t101443[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold_47904}; call(mixc14_47897, undefined, t101443, uint32_t(3)); }), (equal(kind3_47891, TX(6319)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_47901))}; call(mixc14_47897, undefined, t101442, uint32_t(3)); })}; invoke(t101440, NM(237), SITE(66038), t101441, uint32_t(1)); }); }), Value(0.5)}; invoke(t101438, NM(253), SITE(66039), t101439, uint32_t(2)); }); })}; invoke(t101436, NM(256), SITE(66040), t101437, uint32_t(2)); }); }), get(L3_47898, NM(63), SITE(66041)), Value((0.35 * num(get(L3_47898, NM(189), SITE(66042)))))}; call(mixc14_47897, undefined, t101435, uint32_t(3)); }), Value((0.55 + (0.45 * full_47906)))}; call(css11_47896, undefined, t101434, uint32_t(2)); }); set(c2_47895, NM(49), t101444, SITE(66043)); t101444; });
(void)({ const Value t101445 = c2_47895; invoke(t101445, NM(143), SITE(66044), nullptr, uint32_t(0)); });
(void)({ const Value t101446 = get(T4_47894, NM(205), SITE(66045)); set(c2_47895, NM(140), t101446, SITE(66046)); t101446; });
(void)({ const double t101447 = 0.7; set(c2_47895, NM(144), Value(t101447), SITE(66047)); t101447; });
(void)({ const Value t101448 = c2_47895; invoke(t101448, NM(54), SITE(66048), nullptr, uint32_t(0)); });
(void)({ const Value t101449 = c2_47895; const Value t101451 = get(t101449, NM(163), SITE(66049)); const double t101452 = (num(t101451) * 0.45); set(t101449, NM(163), Value(t101452), SITE(66050)); t101452; });
(void)({ const Value t101453 = c2_47895; invoke(t101453, NM(145), SITE(66051), nullptr, uint32_t(0)); });
(void)({ const Value t101454 = c2_47895; invoke(t101454, NM(61), SITE(66052), nullptr, uint32_t(0)); });
if (less(m3_47899, Value(9.0), 1)) {
for (Walk t101455(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t101455.next();) { const Value t101456 = listOf(t101455.now()); Value col_47918 = element(t101456, 0.0); Value k_47919 = element(t101456, 1.0);
{
(void)({ const Value t101457 = c2_47895; invoke(t101457, NM(141), SITE(66053), nullptr, uint32_t(0)); });
for (Walk t101458(l_47893); t101458.next();) { Value p_47920 = t101458.now();
{ double e_47921 = 0.0;
for (; (e_47921 < 9.0); (e_47921 = (e_47921 + 1.0))) {
{
double u_47922 = ({ Value t101462 = ({ const Value t101460[] = {Value(({ double t101461 = (num(get(p_47920, NM(92), SITE(66054))) * 17.0); (t101461 + e_47921); })), get(T4_47894, NM(201), SITE(66055)), Value((num(k_47919) * 50.0))}; call(G.hash_29, undefined, t101460, uint32_t(3)); }); (num(t101462) * G.TAU6_274); }); double v_47923 = ((std::sqrt(num(({ const Value t101463[] = {Value(({ double t101464 = (num(get(p_47920, NM(92), SITE(66056))) * 17.0); (t101464 + e_47921); })), get(T4_47894, NM(201), SITE(66057)), Value(((num(k_47919) * 50.0) + 1.0))}; call(G.hash_29, undefined, t101463, uint32_t(3)); }))) * 0.68) * num(m3_47899)); Value x_47924 = add(get(p_47920, NM(0), SITE(66058)), Value((std::cos(u_47922) * v_47923))); double y_47925 = (({ Value t101465 = get(p_47920, NM(33), SITE(66059)); (num(t101465) - (1.95 * num(m3_47899))); }) + ((std::sin(u_47922) * v_47923) * 1.25)); double w_47926 = ((0.13 + (0.12 * num(({ const Value t101466[] = {get(p_47920, NM(92), SITE(66060)), Value(e_47921)}; call(G.hash_29, undefined, t101466, uint32_t(2)); })))) * num(m3_47899));
(void)({ const Value t101467 = c2_47895; ({ const Value t101468[] = {Value((num(x_47924) - w_47926)), Value(y_47925)}; invoke(t101467, NM(148), SITE(66061), t101468, uint32_t(2)); }); });
(void)({ const Value t101469 = c2_47895; ({ const Value t101470[] = {x_47924, Value((y_47925 - (w_47926 * 1.1))), add(x_47924, Value(w_47926)), Value((y_47925 + (w_47926 * 0.1)))}; invoke(t101469, NM(329), SITE(66062), t101470, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t101474 = ({ const Value t101471[] = {({ const Value t101472 = get(K_47892, NM(154), SITE(66063)); ({ const Value t101473[] = {col_47918}; invoke(t101472, NM(237), SITE(66064), t101473, uint32_t(1)); }); }), Value(((num(k_47919) * full_47906) * (1.0 - (0.6 * bloom4_47901))))}; call(css11_47896, undefined, t101471, uint32_t(2)); }); set(c2_47895, NM(140), t101474, SITE(66065)); t101474; });
(void)({ const double t101475 = Jmax(0.8, (0.06 * num(m3_47899))); set(c2_47895, NM(144), Value(t101475), SITE(66066)); t101475; });
(void)({ const Value t101476 = c2_47895; invoke(t101476, NM(145), SITE(66067), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t101477 = (equal(kind3_47891, TX(6319)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f7041((all6_47905 ? 12.0 : 4.0), t101477, Jmax(1.0, (0.17 * num(m3_47899))), (0.9 * bloom4_47901), c2_47895, l_47893, T4_47894, m3_47899, css11_47896, mixc14_47897, K_47892, L3_47898); });
if (!equal(kind3_47891, TX(6319))) {
(void)({ Value t101478 = listed({Value(196.0), Value(52.0), Value(42.0)}); f7041((all6_47905 ? 11.0 : 4.0), t101478, Jmax(1.1, (0.16 * num(m3_47899))), (0.95 * ripe_47903), c2_47895, l_47893, T4_47894, m3_47899, css11_47896, mixc14_47897, K_47892, L3_47898); });
}
return undefined;
}
// hops 14478
Value w7042(const Call& c) { Globals& G = *now_; (void)c;     Value K_47937 = c[0]; Value l_47938 = c[1]; Value T4_47939 = c[2]; 
const Value t101508 = K_47937; needObject(t101508); Value c2_47940 = get(t101508, NM(110), SITE(66087)); Value css11_47941 = get(t101508, NM(198), SITE(66088)); Value mixc14_47942 = get(t101508, NM(199), SITE(66089)); Value L3_47943 = get(t101508, NM(154), SITE(66090)); const Value t101509 = T4_47939; needObject(t101509); Value m3_47944 = get(t101509, NM(200), SITE(66091)); Value doy_47945 = ({ const Value t101510[] = {K_47937}; call(G.doyOf_284, undefined, t101510, uint32_t(1)); }); Value up6_47946 = ({ const Value t101511[] = {doy_47945, Value(118.0), Value(190.0)}; call(G.ease_28, undefined, t101511, uint32_t(3)); }); double on13_47947 = (num(up6_47946) * (1.0 - num(({ const Value t101512[] = {doy_47945, Value((236.0 + (20.0 * num(({ const Value t101513 = T4_47939; ({ const Value t101514[] = {Value(1.0)}; invoke(t101513, NM(108), SITE(66092), t101514, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t101515 = T4_47939; ({ const Value t101516[] = {Value(1.0)}; invoke(t101515, NM(108), SITE(66093), t101516, uint32_t(1)); }); })))))}; call(G.ease_28, undefined, t101512, uint32_t(3)); })))); double H6_47948 = 7.0;
(void)({ const Value t101517 = c2_47940; invoke(t101517, NM(141), SITE(66094), nullptr, uint32_t(0)); });
for (Walk t101518(l_47938); t101518.next();) { Value p_47950 = t101518.now();
if ((Jmod(num(get(p_47950, NM(92), SITE(66095))), 4.0) == 0.0)) {
{
(void)({ const Value t101519 = c2_47940; ({ const Value t101520[] = {get(p_47950, NM(0), SITE(66096)), get(p_47950, NM(33), SITE(66097))}; invoke(t101519, NM(148), SITE(66098), t101520, uint32_t(2)); }); });
(void)({ const Value t101521 = c2_47940; ({ const Value t101522[] = {get(p_47950, NM(0), SITE(66099)), Value(({ Value t101523 = get(p_47950, NM(33), SITE(66100)); (num(t101523) - (H6_47948 * num(m3_47944))); }))}; invoke(t101521, NM(147), SITE(66101), t101522, uint32_t(2)); }); });
}
}
}
(void)({ const Value t101526 = ({ const Value t101524 = T4_47939; ({ const Value t101525[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t101524, NM(143), SITE(66102), t101525, uint32_t(1)); }); }); set(c2_47940, NM(140), t101526, SITE(66103)); t101526; });
(void)({ const double t101527 = Jmax(0.9, (0.16 * num(m3_47944))); set(c2_47940, NM(144), Value(t101527), SITE(66104)); t101527; });
(void)({ const Value t101528 = c2_47940; invoke(t101528, NM(145), SITE(66105), nullptr, uint32_t(0)); });
(void)({ const Value t101529 = c2_47940; invoke(t101529, NM(141), SITE(66106), nullptr, uint32_t(0)); });
(void)({ const Value t101530 = c2_47940; ({ const Value t101531[] = {get(element(l_47938, 0.0), NM(0), SITE(66107)), Value(({ Value t101532 = get(element(l_47938, 0.0), NM(33), SITE(66108)); (num(t101532) - (H6_47948 * num(m3_47944))); }))}; invoke(t101530, NM(148), SITE(66109), t101531, uint32_t(2)); }); });
for (Walk t101533(l_47938); t101533.next();) { Value p_47951 = t101533.now();
(void)({ const Value t101534 = c2_47940; ({ const Value t101535[] = {get(p_47951, NM(0), SITE(66110)), Value(({ Value t101536 = get(p_47951, NM(33), SITE(66111)); (num(t101536) - (H6_47948 * num(m3_47944))); }))}; invoke(t101534, NM(147), SITE(66112), t101535, uint32_t(2)); }); });
}
if (equal(get(element(l_47938, 0.0), NM(92), SITE(66113)), Value(0.0))) {
{
(void)({ const Value t101537 = c2_47940; ({ const Value t101538[] = {get(element(l_47938, 0.0), NM(0), SITE(66114)), Value(({ Value t101539 = get(element(l_47938, 0.0), NM(33), SITE(66115)); (num(t101539) - (H6_47948 * num(m3_47944))); }))}; invoke(t101537, NM(148), SITE(66116), t101538, uint32_t(2)); }); });
(void)({ const Value t101540 = c2_47940; ({ const Value t101541[] = {Value(({ Value t101542 = get(element(l_47938, 0.0), NM(0), SITE(66117)); (num(t101542) - (3.0 * num(m3_47944))); })), get(element(l_47938, 0.0), NM(33), SITE(66118))}; invoke(t101540, NM(147), SITE(66119), t101541, uint32_t(2)); }); });
}
}
(void)({ const Value t101543 = get(T4_47939, NM(205), SITE(66120)); set(c2_47940, NM(140), t101543, SITE(66121)); t101543; });
(void)({ const double t101544 = 0.7; set(c2_47940, NM(144), Value(t101544), SITE(66122)); t101544; });
(void)({ const Value t101545 = c2_47940; invoke(t101545, NM(145), SITE(66123), nullptr, uint32_t(0)); });
if ((on13_47947 < 0.04)) {
return undefined;
}
double h4_47949 = (H6_47948 * Jmin(1.0, (on13_47947 * 1.05)));
(void)({ const Value t101546 = c2_47940; invoke(t101546, NM(141), SITE(66124), nullptr, uint32_t(0)); });
for (Walk t101547(l_47938); t101547.next();) { Value p_47952 = t101547.now();
{
double w_47953 = ((0.16 + (0.3 * on13_47947)) * num(m3_47944)); double lean5_47954 = (((truthy(double(i32(num(get(p_47952, NM(92), SITE(66125)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_47944)); double n3_47955 = 7.0;
{ double e_47956 = 0.0;
for (; (e_47956 <= n3_47955); (e_47956 = (e_47956 + 1.0))) {
{
double u_47957 = (e_47956 / n3_47955);
(void)({ const Value t101549 = c2_47940; const Value t101550 = element(t101549, (truthy(e_47956) ? TX(89) : TX(90))); ({ const Value t101551[] = {Value(({ Value t101553 = add(get(p_47952, NM(0), SITE(66126)), Value((lean5_47954 * u_47957))); (num(t101553) - ((w_47953 * (0.55 + (0.5 * num(({ const Value t101552[] = {get(p_47952, NM(92), SITE(66127)), Value(e_47956), get(T4_47939, NM(201), SITE(66128))}; call(G.hash_29, undefined, t101552, uint32_t(3)); }))))) * (0.6 + (0.6 * u_47957)))); })), Value(({ Value t101554 = get(p_47952, NM(33), SITE(66129)); (num(t101554) - ((u_47957 * h4_47949) * num(m3_47944))); }))}; call(t101550, t101549, t101551, uint32_t(2)); }); });
}
} }
{ double e_47958 = n3_47955;
for (; (e_47958 >= 0.0); (e_47958 = (e_47958 - 1.0))) {
{
double u_47959 = (e_47958 / n3_47955);
(void)({ const Value t101556 = c2_47940; ({ const Value t101557[] = {({ Value t101559 = add(get(p_47952, NM(0), SITE(66130)), Value((lean5_47954 * u_47959))); add(t101559, Value(((w_47953 * (0.55 + (0.5 * num(({ const Value t101558[] = {get(p_47952, NM(92), SITE(66131)), Value(e_47958), add(get(T4_47939, NM(201), SITE(66132)), Value(1.0))}; call(G.hash_29, undefined, t101558, uint32_t(3)); }))))) * (0.6 + (0.6 * u_47959))))); }), Value(({ Value t101560 = get(p_47952, NM(33), SITE(66133)); (num(t101560) - ((u_47959 * h4_47949) * num(m3_47944))); }))}; invoke(t101556, NM(147), SITE(66134), t101557, uint32_t(2)); }); });
}
} }
(void)({ const Value t101561 = c2_47940; invoke(t101561, NM(146), SITE(66135), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101570 = ({ const Value t101562[] = {({ const Value t101563[] = {({ const Value t101564 = K_47937; ({ const Value t101565[] = {get(T4_47939, NM(88), SITE(66136)), ({ const Value t101566 = L3_47943; ({ const Value t101567[] = {({ const Value t101568[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t101569[] = {doy_47945, Value(215.0), Value(245.0)}; call(G.ease_28, undefined, t101569, uint32_t(3)); })}; call(mixc14_47942, undefined, t101568, uint32_t(3)); })}; invoke(t101566, NM(237), SITE(66137), t101567, uint32_t(1)); }); })}; invoke(t101564, NM(256), SITE(66138), t101565, uint32_t(2)); }); }), get(L3_47943, NM(63), SITE(66139)), Value((0.35 * num(get(L3_47943, NM(189), SITE(66140)))))}; call(mixc14_47942, undefined, t101563, uint32_t(3)); })}; call(css11_47941, undefined, t101562, uint32_t(1)); }); set(c2_47940, NM(49), t101570, SITE(66141)); t101570; });
(void)({ const Value t101571 = c2_47940; invoke(t101571, NM(143), SITE(66142), nullptr, uint32_t(0)); });
if (less(m3_47944, Value(3.0), 1)) {
{
(void)({ const Value t101572 = get(T4_47939, NM(205), SITE(66143)); set(c2_47940, NM(140), t101572, SITE(66144)); t101572; });
(void)({ const double t101573 = 0.6; set(c2_47940, NM(144), Value(t101573), SITE(66145)); t101573; });
(void)({ const Value t101574 = c2_47940; invoke(t101574, NM(54), SITE(66146), nullptr, uint32_t(0)); });
(void)({ const Value t101575 = c2_47940; const Value t101577 = get(t101575, NM(163), SITE(66147)); const double t101578 = (num(t101577) * 0.35); set(t101575, NM(163), Value(t101578), SITE(66148)); t101578; });
(void)({ const Value t101579 = c2_47940; invoke(t101579, NM(145), SITE(66149), nullptr, uint32_t(0)); });
(void)({ const Value t101580 = c2_47940; invoke(t101580, NM(61), SITE(66150), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// has2 14712
Value w7065(const Call& c) { (void)c;     Value K_48094 = c[0]; Value k_48095 = c[1]; 
return ({ const Value t101885 = element(({ Value t101883 = get(K_48094, NM(351), SITE(66357)); element(t101883, get(K_48094, NM(352), SITE(66358))); }), k_48095); truthy(t101885) ? t101885 : element(({ Value t101884 = get(K_48094, NM(351), SITE(66359)); element(t101884, get(K_48094, NM(354), SITE(66360))); }), k_48095); });
}
// species 15353
Value w7114(const Call& c) { (void)c;     Value r_48266 = c[0]; 
return (less(r_48266, Value(0.5), 0) ? listed({TX(72), Value(9.0), Value(17.0)}) : (less(r_48266, Value(0.85), 0) ? listed({TX(92), Value(12.0), Value(21.0)}) : listed({TX(79), Value(1.5), Value(4.0)})));
}
// dockAt 17545
Value w7228(const Call& c) { Globals& G = *now_; (void)c;     Value i_48840 = c[0]; Value n3_48841 = c[1]; 
return ({ Value t103628 = get(i_48840, NM(64), SITE(67445)); add(t103628, Value(({ double t103627 = (num(n3_48841) - ((num(get(G.STOP_554, NM(856), SITE(67446))) - 1.0) / 2.0)); (t103627 * num(get(G.STOP_554, NM(275), SITE(67447)))); }))); });
}
// function 19283
Value w7323(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_49159 = c.fn->held_()[0]; const Value e_49158 = c.fn->held_()[1]; const Value S37_49157 = c.fn->held_()[2];  Value o_49183 = c[0]; 
(void)({ const Value t104541 = self; ({ const Value t104542[] = {o_49183, k0_49159, e_49158, S37_49157}; invoke(t104541, NM(1426), SITE(68295), t104542, uint32_t(4)); }); });
(void)({ const Value t104543 = TX(6403); set(o_49183, NM(504), t104543, SITE(68296)); t104543; });
(void)({ const bool t104544 = true; set(o_49183, NM(2599), Value(t104544), SITE(68297)); t104544; });
return undefined;
}
// function 19310
Value w7328(const Call& c) { (void)c;     Value o_49197 = c[0]; 
return get(o_49197, NM(552), SITE(68391));
}
// function 19618
Value w7363(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_49341 = c.fn->held_()[0]; const Value v_49342 = c.fn->held_()[1];  Value o_49367 = c[0]; 
return Value((((!truthy(get(o_49367, NM(502), SITE(68839))) && ({ Value t105025 = get(o_49367, NM(64), SITE(68840)); less(t105025, Value((num(s2_49341) - 30.0)), 1); })) && ({ double t105027 = (num(get(o_49367, NM(64), SITE(68841))) - num(s2_49341)); (t105027 < ({ double t105026 = G.FAR_652; (t105026 + (num(v_49342) * 9.0)); })); })) && (less(get(o_49367, NM(96), SITE(68844)), Value(0.0), 1) ? ({ double t105028 = (num(get(o_49367, NM(64), SITE(68842))) - num(s2_49341)); (t105028 < (num(v_49342) * 9.0)); }) : ((num(get(o_49367, NM(64), SITE(68843))) - num(s2_49341)) > 0.0))));
}
// calm2 19667
Value f7373(Value o_49413, double u_49403, double dv2_49400) { 
(void)({ const double t105147 = Jmax(num(get(o_49413, NM(570), SITE(68963))), (u_49403 + dv2_49400)); set(o_49413, NM(570), Value(t105147), SITE(68964)); t105147; });
return undefined;
}
Value w7373(const Call& c) { (void)c; const double u_49403 = num(c.fn->held_()[0]); const double dv2_49400 = num(c.fn->held_()[1]); return Value(f7373(c[0], u_49403, dv2_49400)); }
// lane 20373
Value w7436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(117), SITE(69755)), null) ? get(self, NM(168), SITE(69750)) : ({ Value t105943 = ({ const Value t105942 = ({ Value t105940; t105940 = ({ const Value t105941 = get(self, NM(529), SITE(69751)); if (t105941.none()) goto L105939; get(t105941, NM(97), SITE(69752)); }); L105939: t105940; }); !t105942.none() ? t105942 : get(self, NM(97), SITE(69753)); }); add(t105943, get(self, NM(117), SITE(69754))); }));
}
// guitar 22321
Value w7576(const Call& c) { Globals& G = *now_; (void)c;     Value t_50526 = c[0]; 
return made(SHAPE(1336), {listed({Value((0.1 + (0.02 * num(({ const Value t108313[] = {Value((num(t_50526) * 9.0))}; call(G.sin2_709, undefined, t108313, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t108314[] = {Value((num(t_50526) * 9.0))}; call(G.sin2_709, undefined, t108314, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t108315[] = {Value((num(t_50526) * 2.0))}; call(G.sin2_709, undefined, t108315, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t108316[] = {Value((num(t_50526) * 4.5))}; call(G.sin2_709, undefined, t108316, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// reach_ 23411
Value w7669(const Call& c) { (void)c;     Value q2_50685 = c[0]; Value run9_50686 = c[1]; Value duty_50687 = c[2]; 
return Value(({ double t108603 = ({ Value t108602 = get(q2_50685, NM(376), SITE(72501)); (num(t108602) * (truthy(run9_50686) ? 1.4 : 1.25)); }); (t108603 * num(add(duty_50687, Value(0.36)))); }));
}
// function 26488
Value w7746(const Call& c) { Globals& G = *now_; (void)c;   const Value i_51033 = c.fn->held_()[0]; const Value X_51026 = c.fn->held_()[1]; const Value R3_51029 = c.fn->held_()[2];  Value d_51034 = c[0]; 
return Value(({ double t109206 = std::fabs(((({ Value t109205 = get(i_51033, NM(64), SITE(72882)); (num(t109205) - num(get(G.STOP_554, NM(80), SITE(72883)))); }) - num(d_51034)) - num(X_51026))); less(Value(t109206), add(R3_51029, Value(8.0)), 0); }));
}
// function 26988
Value w7822(const Call& c) { (void)c;   const Value k_51255 = c.fn->held_()[0];  Value a2_51260 = c[0]; 
return Value((!equal(a2_51260, k_51255) && !truthy(get(a2_51260, NM(910), SITE(73361)))));
}
// laneZ2 28108
Value w7897(const Call& c) { Globals& G = *now_; (void)c;     Value d_51558 = c[0]; 
return Value((30.0 - ({ Value t110980 = ({ const Value t110979[] = {d_51558}; call(G.slip_555, undefined, t110979, uint32_t(1)); }); (num(t110980) * num(get(G.STOP_554, NM(835), SITE(74450)))); })));
}
// function 28470
static Sleeper g7914(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_51608 = c.fn->held_()[0]; const Value i_51626 = c.fn->held_()[1]; const Value c2_51625 = c.fn->held_()[2]; const Value s2_51610 = c.fn->held_()[3]; const Value scared_51616 = c.fn->held_()[4]; const Value v_51614 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t111169 = S37_51608; ({ const Value t111170[] = {Value((num(i_51626) * 0.25))}; invoke(t111169, NM(837), SITE(74592), t111170, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t111171 = c2_51625; ({ const Value t111172[] = {(less(s2_51610, Value(0.0), 1) ? add(element(get(S37_51608, NM(296), SITE(74593)), 1.0), Value(2.0)) : Value((num(element(get(S37_51608, NM(296), SITE(74594)), 0.0)) - 2.0))), get(c2_51625, NM(88), SITE(74595)), made(SHAPE(175), {(truthy(scared_51616) ? Value((num(v_51614) * 3.2)) : v_51614)})}; invoke(t111171, NM(900), SITE(74596), t111172, uint32_t(3)); }); })});
(void)({ const bool t111173 = true; set(c2_51625, NM(910), Value(t111173), SITE(74597)); t111173; });
co_return undefined;
}
Value w7914(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7914(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33055
static Sleeper g8005(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51883 = c[0]; 
Value a2_51884 = ({ const Value t112747 = S37_51883; ({ const Value t112748[] = {TX(675), TX(678)}; invoke(t112747, NM(902), SITE(75735), t112748, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t112749 = a2_51884; ({ const Value t112750[] = {get(S37_51883, NM(0), SITE(75736)), get(S37_51883, NM(88), SITE(75737))}; invoke(t112749, NM(900), SITE(75738), t112750, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112751 = a2_51884; ({ const Value t112752[] = {TX(911), ({ const Value t112753 = S37_51883; ({ const Value t112754[] = {Value(4.0), Value(7.0)}; invoke(t112753, NM(97), SITE(75739), t112754, uint32_t(2)); }); }), made(SHAPE(98), {TX(1034)})}; invoke(t112751, NM(904), SITE(75740), t112752, uint32_t(3)); }); })});
if (truthy(({ const Value t112755 = S37_51883; ({ const Value t112756[] = {Value(0.12)}; invoke(t112755, NM(584), SITE(75741), t112756, uint32_t(1)); }); }))) {
{
(void)({ const Value t112757 = S37_51883; ({ const Value t112758[] = {TX(782), Value((-18.0)), a2_51884}; invoke(t112757, NM(884), SITE(75742), t112758, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t112759 = a2_51884; ({ const Value t112760[] = {TX(782), Value(4.0)}; invoke(t112759, NM(904), SITE(75743), t112760, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112761 = a2_51884; ({ const Value t112762[] = {TX(964), Value(5.0)}; invoke(t112761, NM(904), SITE(75744), t112762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112763 = a2_51884; ({ const Value t112764[] = {TX(726), Value(5.0), made(SHAPE(98), {TX(49)})}; invoke(t112763, NM(904), SITE(75745), t112764, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t112765 = a2_51884; ({ const Value t112766[] = {TX(783), Value(2.6)}; invoke(t112765, NM(904), SITE(75746), t112766, uint32_t(2)); }); })});
(void)({ const Value t112767 = S37_51883; ({ const Value t112768[] = {TX(685), get(a2_51884, NM(0), SITE(75747)), get(a2_51884, NM(88), SITE(75748)), Value(1.0)}; invoke(t112767, NM(915), SITE(75749), t112768, uint32_t(4)); }); });
if (truthy(({ const Value t112769 = S37_51883; ({ const Value t112770[] = {Value(0.3)}; invoke(t112769, NM(584), SITE(75750), t112770, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t112771 = a2_51884; ({ const Value t112772[] = {Value(9.0)}; invoke(t112771, NM(337), SITE(75751), t112772, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t112773 = a2_51884; ({ const Value t112774[] = {get(S37_51883, NM(0), SITE(75752)), get(S37_51883, NM(88), SITE(75753))}; invoke(t112773, NM(900), SITE(75754), t112774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112775 = a2_51884; ({ const Value t112776[] = {TX(911), Value(4.0), made(SHAPE(98), {TX(1034)})}; invoke(t112775, NM(904), SITE(75755), t112776, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t112777 = a2_51884; ({ const Value t112778[] = {TX(917), Value(2.0)}; invoke(t112777, NM(904), SITE(75756), t112778, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t112779 = a2_51884; invoke(t112779, NM(906), SITE(75757), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8005(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8005(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33337
static Sleeper g8037(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_51969 = c[0]; 
Value a2_51970 = ({ const Value t113329 = S37_51969; ({ const Value t113330[] = {TX(675)}; invoke(t113329, NM(902), SITE(76140), t113330, uint32_t(1)); }); }); Value b_51971 = ({ const Value t113331 = S37_51969; ({ const Value t113332[] = {TX(675)}; invoke(t113331, NM(902), SITE(76141), t113332, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t113333 = S37_51969; ({ const Value t113334[] = {({ const Value t113335 = a2_51970; ({ const Value t113336[] = {Value((num(get(S37_51969, NM(0), SITE(76142))) - 0.5)), get(S37_51969, NM(88), SITE(76143))}; invoke(t113335, NM(900), SITE(76144), t113336, uint32_t(2)); }); }), ({ const Value t113337 = b_51971; ({ const Value t113338[] = {add(get(S37_51969, NM(0), SITE(76145)), Value(0.5)), get(S37_51969, NM(88), SITE(76146))}; invoke(t113337, NM(900), SITE(76147), t113338, uint32_t(2)); }); })}; invoke(t113333, NM(240), SITE(76148), t113334, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113339 = S37_51969; ({ const Value t113340[] = {({ const Value t113341 = a2_51970; ({ const Value t113342[] = {TX(781), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t113341, NM(904), SITE(76149), t113342, uint32_t(3)); }); }), ({ const Value t113343 = b_51971; ({ const Value t113344[] = {TX(783), Value(2.0)}; invoke(t113343, NM(904), SITE(76150), t113344, uint32_t(2)); }); })}; invoke(t113339, NM(240), SITE(76151), t113340, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113345[] = {S37_51969, a2_51970, b_51971, ({ const Value t113346 = S37_51969; ({ const Value t113347[] = {Value(14.0), Value(30.0)}; invoke(t113346, NM(97), SITE(76152), t113347, uint32_t(2)); }); })}; call(G.chat_5743, undefined, t113345, uint32_t(4)); })});
(void)(co_await Each{({ const Value t113348 = S37_51969; ({ const Value t113349[] = {({ const Value t113350 = a2_51970; ({ const Value t113351[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t113350, NM(906), SITE(76153), t113351, uint32_t(2)); }); }), ({ const Value t113352 = b_51971; ({ const Value t113353[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t113352, NM(906), SITE(76154), t113353, uint32_t(2)); }); })}; invoke(t113348, NM(240), SITE(76155), t113349, uint32_t(2)); }); })});
co_return undefined;
}
Value w8037(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8037(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 34702
double f8119(Value g_52250) { 
return (30.0 - num(get(g_52250, NM(835), SITE(77033))));
}
// function 35077
Value w8186(const Call& c) { (void)c;   const Value late_52412 = c.fn->held_()[0];  Value q2_52427 = c[0]; 
return Value(!truthy(({ const Value t115101 = late_52412; ({ const Value t115102[] = {q2_52427}; invoke(t115101, NM(10), SITE(77655), t115102, uint32_t(1)); }); })));
}
// spot 35094
Value w8189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_52436 = c[0]; 
if ((({ Value t115111 = get(p_52436, NM(947), SITE(77661)); !equal(t115111, ({ 0.0; undefined; })); }) && !(({ Value t115112 = get(p_52436, NM(947), SITE(77662)); less(t115112, add(element(get(self, NM(296), SITE(77663)), 0.0), Value(1.0)), 1); }) && ({ Value t115113 = get(p_52436, NM(947), SITE(77664)); less(t115113, Value((num(element(get(self, NM(296), SITE(77665)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_52436, NM(883), SITE(77666)), TX(654))) {
{
Value F6_52451 = ({ const Value t115115 = ({ const Value t115114 = get(self, NM(1526), SITE(77667)); truthy(t115114) ? t115114 : Value(array()); }); ({ const Value t115116[] = {Value(function(w8190, "", 1, {self}, 2))}; invoke(t115115, NM(4), SITE(77668), t115116, uint32_t(1)); }); });
return (({ Value t115117 = lengthOf(F6_52451, SITE(77670)); less(t115117, Value((truthy(get(self, NM(1704), SITE(77671))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1426), {get(element(F6_52451, 0.0), NM(0), SITE(77669)), Value(25.2), Value(0.0), TX(654)}) : null);
}
}
Box* zn_52437 = box((truthy(({ const Value t115122 = global(NM(136), SITE(77677)); ({ const Value t115123[] = {get(p_52436, NM(883), SITE(77678))}; invoke(t115122, NM(1446), SITE(77679), t115123, uint32_t(1)); }); })) ? ({ Value t115120 = get(p_52436, NM(883), SITE(77672)); element(t115120, double(i32(({ Value t115119 = ({ const Value t115118 = self; invoke(t115118, NM(1251), SITE(77673), nullptr, uint32_t(0)); }); (num(t115119) * num(lengthOf(get(p_52436, NM(883), SITE(77674)), SITE(77675)))); })) | i32(0.0))); }) : ({ const Value t115121 = get(p_52436, NM(883), SITE(77676)); truthy(t115121) ? t115121 : TX(52); })));
Value w_52438 = ({ const Value t115124 = get(p_52436, NM(30), SITE(77680)); truthy(t115124) ? t115124 : Value(2.4); });
if ((((equal(zn_52437->v, TX(653)) && !equal(get(get(self, NM(911), SITE(77681)), NM(9), SITE(77682)), TX(18))) && ({ Value t115125 = element(get(self, NM(296), SITE(77683)), 0.0); less(t115125, Value(((-12.0) - num(w_52438))), 1); })) && ({ Value t115126 = element(get(self, NM(296), SITE(77684)), 1.0); less(t115126, add(Value(18.0), w_52438), 0); }))) {
(void)(zn_52437->v = TX(660));
}
Value z_52439 = ((equal(zn_52437->v, TX(690)) && equal(get(get(self, NM(911), SITE(77686)), NM(9), SITE(77687)), TX(18))) ? Value(22.9) : ({ const Value t115128 = ({ Value t115127 = G.Z2_1030; element(t115127, zn_52437->v); }); !t115128.none() ? t115128 : get(G.Z2_1030, NM(93), SITE(77685)); })); Value E2_52440 = get(self, NM(785), SITE(77688)); double near13_52441 = (truthy(E2_52440) ? ({ Value t115129 = add(z_52439, get(E2_52440, NM(257), SITE(77689))); (num(t115129) / num(add(Value(21.5), get(E2_52440, NM(257), SITE(77690))))); }) : 1.0); const Value t115132 = listOf(({ const Value t115130 = get(self, NM(296), SITE(77691)); ({ const Value t115131[] = {Value(function(w8191, "", 1, {E2_52440, Value(near13_52441)}, 2))}; invoke(t115130, NM(41), SITE(77692), t115131, uint32_t(1)); }); })); Value a2_52442 = element(t115132, 0.0); Value b_52443 = element(t115132, 1.0); Value P14_52444 = get(self, NM(911), SITE(77693)); Value R3_52445 = (equal(get(P14_52444, NM(9), SITE(77694)), TX(18)) ? made(SHAPE(1427), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1428), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t115134 = listOf(({ const Value t115133 = element(R3_52445, zn_52437->v); truthy(t115133) ? t115133 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_52446 = element(t115134, 0.0); Value hi_52447 = element(t115134, 1.0); Value A3_52448 = ({ const Value t115135[] = {lo_52446, add(add(a2_52442, Value((num(w_52438) / 2.0))), Value(0.6))}; call(G.max8_1023, undefined, t115135, uint32_t(2)); }); Value B12_52449 = ({ const Value t115136[] = {hi_52447, Value(((num(b_52443) - (num(w_52438) / 2.0)) - 0.6))}; call(G.min8_1022, undefined, t115136, uint32_t(2)); });
if (less(B12_52449, A3_52448, 0)) {
return (truthy(get(p_52436, NM(886), SITE(77695))) ? made(SHAPE(1426), {({ const Value t115137[] = {Value((num(add(a2_52442, b_52443)) / 2.0)), lo_52446, hi_52447}; call(G.clamp5_1028, undefined, t115137, uint32_t(3)); }), z_52439, Value(0.0), zn_52437->v}) : null);
}
Value best2_52450 = null;
{ double n3_52454 = 0.0;
for (; (n3_52454 < 48.0); (n3_52454 = (n3_52454 + 1.0))) {
{
Value x_52455 = add(A3_52448, Value(({ double t115140 = (num(B12_52449) - num(A3_52448)); (t115140 * num(({ const Value t115139 = self; invoke(t115139, NM(1251), SITE(77696), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_52437->v, TX(653)) && !equal(get(P14_52444, NM(9), SITE(77697)), TX(18))) && less(x_52455, Value((-11.0)), 1)) && less(x_52455, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t115145 = ({ const bool t115141 = equal(zn_52437->v, TX(669)); !t115141 ? Value(t115141) : get(self, NM(827), SITE(77698)); }); !truthy(t115145) ? t115145 : Value(({ Value t115144 = ({ const Value t115142[] = {Value((num(x_52455) - num(get(get(self, NM(827), SITE(77699)), NM(0), SITE(77700)))))}; call(G.abs7_1024, undefined, t115142, uint32_t(1)); }); less(t115144, Value(({ double t115143 = (num(get(get(self, NM(827), SITE(77701)), NM(11), SITE(77702))) / 2.0); (t115143 + (num(w_52438) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_52437->v, TX(1069)) || equal(zn_52437->v, TX(52))) && ({ Value t115148 = ({ const Value t115146[] = {Value((num(x_52455) - num(({ const Value t115147 = get(P14_52444, NM(841), SITE(77703)); !t115147.none() ? t115147 : Value(99.0); }))))}; call(G.abs7_1024, undefined, t115146, uint32_t(1)); }); less(t115148, Value(((num(w_52438) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t115149 = get(self, NM(2730), SITE(77704)); ({ const Value t115150[] = {Value(function(w8192, "", 1, {Value(reinterpret_cast<uint64_t>(zn_52437), 0), x_52455, w_52438}, 2))}; invoke(t115149, NM(8), SITE(77705), t115150, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t115151 = self; ({ const Value t115152[] = {x_52455, z_52439, w_52438, Value((n3_52454 > 43.0))}; invoke(t115151, NM(2736), SITE(77706), t115152, uint32_t(4)); }); }))) {
continue;
}
Value cover3_52456 = ({ const Value t115153 = self; ({ const Value t115154[] = {x_52455, z_52439, Value(((equal(get(p_52436, NM(108), SITE(77707)), Value(0.0)) && less(w_52438, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t115153, NM(2737), SITE(77708), t115154, uint32_t(3)); }); });
if (less(cover3_52456, Value(0.05), 1)) {
{
if ((!truthy(best2_52450) || less(cover3_52456, get(best2_52450, NM(828), SITE(77709)), 0))) {
(void)(best2_52450 = made(SHAPE(1429), {x_52455, z_52439, w_52438, zn_52437->v, cover3_52456}));
}
continue;
}
}
return made(SHAPE(1426), {x_52455, z_52439, w_52438, zn_52437->v});
}
} }
if (truthy(best2_52450)) {
return best2_52450;
}
return (truthy(get(p_52436, NM(886), SITE(77711))) ? made(SHAPE(1426), {add(A3_52448, Value(({ double t115156 = (num(B12_52449) - num(A3_52448)); (t115156 * num(({ const Value t115155 = self; invoke(t115155, NM(1251), SITE(77710), nullptr, uint32_t(0)); }))); }))), z_52439, Value(0.0), zn_52437->v}) : null);
}
// way 35180
Value w8206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_52516 = box(c[0]); Box* z0_52517 = box(c[1]); Value x12_52518 = c[2]; Value z1_52519 = c[3]; Value a2_52520 = c[4]; Value into2_52521 = c[5]; 
Value R3_52522 = get(self, NM(398), SITE(77827));
if (truthy(({ const Value t115260 = R3_52522; !truthy(t115260) ? t115260 : ({ const Value t115259 = ({ Value t115257; t115257 = ({ const Value t115258 = a2_52520; if (t115258.none()) goto L115256; get(t115258, NM(410), SITE(77828)); }); L115256: t115257; }); truthy(t115259) ? t115259 : into2_52521; }); }))) {
{
Value D9_52530 = get(get(self, NM(911), SITE(77829)), NM(841), SITE(77830));
if (truthy(({ const Value t115261 = get(a2_52520, NM(410), SITE(77831)); !truthy(t115261) ? t115261 : into2_52521; }))) {
return ({ const Value t115262 = R3_52522; ({ const Value t115263[] = {x02_52516->v, z0_52517->v, x12_52518, z1_52519}; invoke(t115262, NM(210), SITE(77832), t115263, uint32_t(4)); }); });
}
if (truthy(get(a2_52520, NM(410), SITE(77833)))) {
return ({ Arr* t115264 = array(3); spread(t115264, ({ const Value t115265 = R3_52522; ({ const Value t115266[] = {x02_52516->v, z0_52517->v, D9_52530, get(G.IN_912, NM(336), SITE(77834))}; invoke(t115265, NM(210), SITE(77835), t115266, uint32_t(4)); }); })); t115264->push(listed({D9_52530, Value(24.35)})); spread(t115264, ({ const Value t115267 = self; ({ const Value t115268[] = {D9_52530, Value(24.35), x12_52518, z1_52519}; invoke(t115267, NM(1181), SITE(77836), t115268, uint32_t(4)); }); })); Value{t115264}; });
}
return ({ Arr* t115269 = array(3); spread(t115269, ({ const Value t115270 = self; ({ const Value t115271[] = {x02_52516->v, z0_52517->v, D9_52530, Value(24.35)}; invoke(t115270, NM(1181), SITE(77837), t115271, uint32_t(4)); }); })); t115269->push(listed({D9_52530, get(G.IN_912, NM(336), SITE(77838)), Value(true)})); spread(t115269, ({ const Value t115272 = R3_52522; ({ const Value t115273[] = {D9_52530, get(G.IN_912, NM(336), SITE(77839)), x12_52518, z1_52519}; invoke(t115272, NM(210), SITE(77840), t115273, uint32_t(4)); }); })); Value{t115269}; });
}
}
Value B12_52523 = Value(array());
if (truthy(get(self, NM(827), SITE(77841)))) {
(void)({ const Value t115274 = B12_52523; ({ const Value t115275[] = {listed({get(get(self, NM(827), SITE(77842)), NM(88), SITE(77843)), Value((({ Value t115276 = get(get(self, NM(827), SITE(77844)), NM(0), SITE(77845)); (num(t115276) - (num(get(get(self, NM(827), SITE(77846)), NM(11), SITE(77847))) / 2.0)); }) - 0.5)), add(({ Value t115277 = get(get(self, NM(827), SITE(77848)), NM(0), SITE(77849)); add(t115277, Value((num(get(get(self, NM(827), SITE(77850)), NM(11), SITE(77851))) / 2.0))); }), Value(0.5))})}; invoke(t115274, NM(5), SITE(77852), t115275, uint32_t(1)); }); });
}
for (Walk t115278(get(get(self, NM(1383), SITE(77853)), NM(168), SITE(77854))); t115278.next();) { Value g_52531 = t115278.now();
if (((less(get(g_52531, NM(104), SITE(77855)), Value(0.0), 3) && !truthy(get(g_52531, NM(910), SITE(77856)))) || less(get(g_52531, NM(150), SITE(77857)), Value(0.1), 0))) {
(void)({ const Value t115279 = B12_52523; ({ const Value t115280[] = {listed({Value((30.0 - num(get(g_52531, NM(835), SITE(77858))))), Value((({ double t115282 = ({ Value t115281 = get(g_52531, NM(64), SITE(77859)); (num(t115281) - num(get(get(self, NM(911), SITE(77860)), NM(64), SITE(77861)))); }); (t115282 - (num(get(g_52531, NM(11), SITE(77862))) / 2.0)); }) - 0.45)), Value((({ double t115284 = ({ Value t115283 = get(g_52531, NM(64), SITE(77863)); (num(t115283) - num(get(get(self, NM(911), SITE(77864)), NM(64), SITE(77865)))); }); (t115284 + (num(get(g_52531, NM(11), SITE(77866))) / 2.0)); }) + 0.45)), ({ const Value t115285[] = {Value(1.28), Value(((num(({ const Value t115286[] = {g_52531}; call(G.width_874, undefined, t115286, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_1023, undefined, t115285, uint32_t(2)); })})}; invoke(t115279, NM(5), SITE(77867), t115280, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(911), SITE(77868)), NM(317), SITE(77869)))) {
(void)({ const Value t115287 = B12_52523; ({ const Value t115288[] = {get(get(self, NM(911), SITE(77870)), NM(317), SITE(77871))}; invoke(t115287, NM(5), SITE(77872), t115288, uint32_t(1)); }); });
}
{ double i_52532 = 0.0;
for (; ({ double t115290 = i_52532; less(Value(t115290), lengthOf(B12_52523, SITE(77873)), 0); }); (i_52532 = (i_52532 + 1.0))) {
{ double j_52533 = 0.0;
for (; ({ double t115292 = j_52533; less(Value(t115292), lengthOf(B12_52523, SITE(77874)), 0); }); (j_52533 = (j_52533 + 1.0))) {
{
Value p_52534 = element(B12_52523, i_52532); Value q2_52535 = element(B12_52523, j_52533);
if (((((({ double t115293 = i_52532; !(t115293 == j_52533); }) && less(({ const Value t115294[] = {Value(({ Value t115295 = element(p_52534, 0.0); (num(t115295) - num(element(q2_52535, 0.0))); }))}; call(G.abs7_1024, undefined, t115294, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t115296 = element(p_52534, 1.0); less(t115296, add(element(q2_52535, 2.0), Value(0.1)), 0); })) && ({ Value t115297 = element(q2_52535, 1.0); less(t115297, add(element(p_52534, 2.0), Value(0.1)), 0); })) && (({ Value t115298 = element(p_52534, 1.0); !equal(t115298, element(q2_52535, 1.0)); }) || ({ Value t115299 = element(p_52534, 2.0); !equal(t115299, element(q2_52535, 2.0)); })))) {
{
(void)({ double t115306 = i_52532; ({ const Value t115305 = listed({element(p_52534, 0.0), ({ const Value t115300[] = {element(p_52534, 1.0), element(q2_52535, 1.0)}; call(G.min8_1022, undefined, t115300, uint32_t(2)); }), ({ const Value t115301[] = {element(p_52534, 2.0), element(q2_52535, 2.0)}; call(G.max8_1023, undefined, t115301, uint32_t(2)); }), ({ const Value t115302[] = {({ const Value t115303 = element(p_52534, 3.0); truthy(t115303) ? t115303 : Value(1.28); }), ({ const Value t115304 = element(q2_52535, 3.0); truthy(t115304) ? t115304 : Value(1.28); })}; call(G.max8_1023, undefined, t115302, uint32_t(2)); })}); put(B12_52523, Value(t115306), t115305); t115305; }); });
(void)({ double t115308 = j_52533; ({ const Value t115307 = listed({element(q2_52535, 0.0), element(element(B12_52523, i_52532), 1.0), element(element(B12_52523, i_52532), 2.0), element(element(B12_52523, i_52532), 3.0)}); put(B12_52523, Value(t115308), t115307); t115307; }); });
(void)(i_52532 = (-1.0));
break;
}
}
}
} }
} }
Value out9_52524 = Value(array()); Value beside4_52525 = ({ const Value t115309 = B12_52523; ({ const Value t115310[] = {Value(function(w8207, "", 1, {Value(reinterpret_cast<uint64_t>(z0_52517), 0), Value(reinterpret_cast<uint64_t>(x02_52516), 0)}, 2))}; invoke(t115309, NM(332), SITE(77875), t115310, uint32_t(1)); }); }); Value nose_52526 = (truthy(beside4_52525) ? null : ({ const Value t115311 = B12_52523; ({ const Value t115312[] = {Value(function(w8208, "", 1, {Value(reinterpret_cast<uint64_t>(z0_52517), 0), Value(reinterpret_cast<uint64_t>(x02_52516), 0), x12_52518}, 2))}; invoke(t115311, NM(332), SITE(77876), t115312, uint32_t(1)); }); }));
if (truthy(beside4_52525)) {
{
(void)(z0_52517->v = ({ Value t115317 = element(beside4_52525, 0.0); add(t115317, Value(({ double t115316 = ({ const double t115314 = Jsign(({ Value t115313 = z0_52517->v; (num(t115313) - num(element(beside4_52525, 0.0))); })); truthy(t115314) ? t115314 : 1.0; }); (t115316 * num(add(({ const Value t115315 = element(beside4_52525, 3.0); truthy(t115315) ? t115315 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t115318 = out9_52524; ({ const Value t115319[] = {listed({x02_52516->v, z0_52517->v})}; invoke(t115318, NM(5), SITE(77877), t115319, uint32_t(1)); }); });
}
}
if (truthy(nose_52526)) {
{
const Value t115320 = listOf(nose_52526); Value zb_52542 = element(t115320, 0.0); Value a3_52543 = element(t115320, 1.0); Value b_52544 = element(t115320, 2.0); Value t115321 = element(t115320, 3.0); if (t115321.undef()) t115321 = Value(1.28); Value h4_52545 = t115321; Value e_52546 = (less(x02_52516->v, a3_52543, 2) ? ({ const Value t115322[] = {x02_52516->v, a3_52543}; call(G.min8_1022, undefined, t115322, uint32_t(2)); }) : ({ const Value t115323[] = {x02_52516->v, b_52544}; call(G.max8_1023, undefined, t115323, uint32_t(2)); })); double sg_52547 = ({ const double t115324 = Jsign((num(z1_52519) - num(zb_52542))); truthy(t115324) ? t115324 : 1.0; });
(void)({ const Value t115325 = out9_52524; ({ const Value t115326[] = {listed({e_52546, add(zb_52542, Value((sg_52547 * num(h4_52545))))})}; invoke(t115325, NM(5), SITE(77878), t115326, uint32_t(1)); }); });
(void)(x02_52516->v = e_52546);
(void)(z0_52517->v = add(zb_52542, Value((sg_52547 * num(h4_52545)))));
}
}
Value cross5_52527 = ({ const Value t115329 = ({ const Value t115327 = B12_52523; ({ const Value t115328[] = {Value(function(w8209, "", 1, {Value(reinterpret_cast<uint64_t>(z0_52517), 0), z1_52519}, 2))}; invoke(t115327, NM(4), SITE(77879), t115328, uint32_t(1)); }); }); ({ const Value t115330[] = {Value(function(w8210, "", 2, {Value(reinterpret_cast<uint64_t>(z0_52517), 0)}, 2))}; invoke(t115329, NM(21), SITE(77880), t115330, uint32_t(1)); }); });
Box* x_52528 = box(x02_52516->v); Box* z_52529 = box(z0_52517->v);
for (Walk t115331(cross5_52527); t115331.next();) { const Value t115332 = listOf(t115331.now()); Value zb_52551 = element(t115332, 0.0); Value a3_52552 = element(t115332, 1.0); Value b_52553 = element(t115332, 2.0); Value t115333 = element(t115332, 3.0); if (t115333.undef()) t115333 = Value(1.28); Value h4_52554 = t115333;
{
Value U2_52556 = f8211(Value((num(zb_52551) - 0.65)), x_52528, x12_52518, z_52529, z1_52519); Value V3_52557 = f8211(add(zb_52551, Value(0.65)), x_52528, x12_52518, z_52529, z1_52519);
if ((less(({ const Value t115334[] = {U2_52556, V3_52557}; call(G.max8_1023, undefined, t115334, uint32_t(2)); }), a3_52552, 1) && less(({ const Value t115335[] = {U2_52556, V3_52557}; call(G.min8_1022, undefined, t115335, uint32_t(2)); }), b_52553, 0))) {
{
Value e_52559 = (({ Value t115342 = ({ Value t115338 = ({ const Value t115336[] = {Value((num(x_52528->v) - num(a3_52552)))}; call(G.abs7_1024, undefined, t115336, uint32_t(1)); }); add(t115338, ({ const Value t115337[] = {Value((num(x12_52518) - num(a3_52552)))}; call(G.abs7_1024, undefined, t115337, uint32_t(1)); })); }); less(t115342, ({ Value t115341 = ({ const Value t115339[] = {Value((num(x_52528->v) - num(b_52553)))}; call(G.abs7_1024, undefined, t115339, uint32_t(1)); }); add(t115341, ({ const Value t115340[] = {Value((num(x12_52518) - num(b_52553)))}; call(G.abs7_1024, undefined, t115340, uint32_t(1)); })); }), 0); }) ? a3_52552 : b_52553); double sg_52560 = Jsign((num(z1_52519) - num(z0_52517->v)));
(void)({ const Value t115343 = out9_52524; ({ const Value t115344[] = {listed({e_52559, Value((num(zb_52551) - (sg_52560 * num(h4_52554))))}), listed({e_52559, add(zb_52551, Value((sg_52560 * num(h4_52554))))})}; invoke(t115343, NM(5), SITE(77881), t115344, uint32_t(2)); }); });
(void)(x_52528->v = e_52559);
(void)(z_52529->v = add(zb_52551, Value((sg_52560 * num(h4_52554)))));
}
}
}
}
(void)({ const Value t115345 = out9_52524; ({ const Value t115346[] = {listed({x12_52518, z1_52519})}; invoke(t115345, NM(5), SITE(77882), t115346, uint32_t(1)); }); });
return ((equal(get(get(self, NM(911), SITE(77883)), NM(9), SITE(77884)), TX(18)) && !truthy(get(self, NM(382), SITE(77885)))) ? ({ Value t115347 = x02_52516->v; f1421(t115347, z0_52517->v, out9_52524); }) : out9_52524);
}
// dirt 35452
Value w8254(const Call& c) { Globals& G = *now_; (void)c;     Value K_52730 = c[0]; Value a2_52731 = c[1]; Value x_52732 = c[2]; Value y_52733 = c[3]; Value m3_52734 = c[4]; Value t_52735 = c[5]; Value line8_52736 = c[6]; 
Value P14_52737 = ({ const Value t115670[] = {K_52730, a2_52731, x_52732, y_52733, m3_52734, line8_52736}; call(G.pen2_1046, undefined, t115670, uint32_t(6)); }); Value k_52738 = ({ const Value t115671 = get(a2_52731, NM(160), SITE(78086)); truthy(t115671) ? t115671 : Value(1.0); });
(void)({ const Value t115672 = P14_52737; ({ const Value t115673[] = {Value(0.0), Value((0.02 * num(k_52738))), Value((0.09 * num(k_52738))), Value((0.035 * num(k_52738))), ({ const Value t115674[] = {TX(6537)}; call(t_52735, undefined, t115674, uint32_t(1)); })}; invoke(t115672, NM(216), SITE(78087), t115673, uint32_t(5)); }); });
(void)({ const Value t115675 = P14_52737; ({ const Value t115676[] = {Value(0.01), Value((0.06 * num(k_52738))), Value((0.06 * num(k_52738))), Value((0.03 * num(k_52738))), ({ const Value t115677[] = {TX(6538)}; call(t_52735, undefined, t115677, uint32_t(1)); })}; invoke(t115675, NM(216), SITE(78088), t115676, uint32_t(5)); }); });
(void)({ const Value t115678 = P14_52737; ({ const Value t115679[] = {Value(0.0), Value((0.095 * num(k_52738))), Value((0.03 * num(k_52738))), Value((0.025 * num(k_52738))), ({ const Value t115680[] = {TX(6539)}; call(t_52735, undefined, t115680, uint32_t(1)); })}; invoke(t115678, NM(216), SITE(78089), t115679, uint32_t(5)); }); });
return undefined;
}
// function 38508
Value w8384(const Call& c) { (void)c;     Value l_53536 = c[0]; 
return ({ const Value t117361 = l_53536; ({ const Value t117362[] = {Value(function(w8385, "", 1, {}, 2))}; invoke(t117361, NM(41), SITE(79301), t117362, uint32_t(1)); }); });
}
// tailAt 41930
Value w8460(const Call& c) { Globals& G = *now_; (void)c;     Value i_53854 = c[0]; 
if (truthy(element(G.TAILS_1172, i_53854))) {
return element(G.TAILS_1172, i_53854);
}
Value best2_53855 = null;
for (Walk t117979(({ const Value t117980 = get(element(G.D3_1147, i_53854), NM(514), SITE(79625)); ({ const Value t117981[] = {TX(1378)}; invoke(t117980, NM(45), SITE(79626), t117981, uint32_t(1)); }); })); t117979.next();) { Value part_53856 = t117979.now();
{
Value b_53857 = ({ const Value t117988 = ({ const Value t117982 = regex(TX(6661), ""); ({ const Value t117983[] = {part_53856}; invoke(t117982, NM(196), SITE(79627), t117983, uint32_t(1)); }); }); !truthy(t117988) ? t117988 : ({ const Value t117986 = ({ const Value t117984 = part_53856; ({ const Value t117985[] = {regex(TX(6565), "g")}; invoke(t117984, NM(1027), SITE(79628), t117985, uint32_t(1)); }); }); ({ const Value t117987[] = {global(NM(1025), SITE(79629))}; invoke(t117986, NM(41), SITE(79630), t117987, uint32_t(1)); }); }); });
if (truthy(b_53857)) {
{
Value q2_53861 = listed({({ Value t117989 = element(b_53857, 0.0); add(t117989, Value((num(element(b_53857, 2.0)) / 2.0))); }), ({ Value t117990 = element(b_53857, 1.0); add(t117990, Value((num(element(b_53857, 3.0)) / 2.0))); })});
if ((!truthy(best2_53855) || ({ Value t117991 = element(q2_53861, 0.0); less(t117991, element(best2_53855, 0.0), 0); }))) {
(void)(best2_53855 = q2_53861);
}
continue;
}
}
Value n3_53858 = ({ const Value t117995 = ({ const Value t117994 = ({ const Value t117992 = part_53856; ({ const Value t117993[] = {regex(TX(1389), "g")}; invoke(t117992, NM(1027), SITE(79631), t117993, uint32_t(1)); }); }); truthy(t117994) ? t117994 : Value(array()); }); ({ const Value t117996[] = {Value(function(w8461, "", 1, {}, 2))}; invoke(t117995, NM(41), SITE(79632), t117996, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_53858, SITE(79633)))) {
continue;
}
double x_53859 = ({ Value t117999 = ({ const Value t117997 = n3_53858; ({ const Value t117998[] = {Value(function(w8462, "", 2, {}, 2)), Value(0.0)}; invoke(t117997, NM(478), SITE(79634), t117998, uint32_t(2)); }); }); (num(t117999) / num(lengthOf(n3_53858, SITE(79635)))); }); double y_53860 = ({ Value t118002 = ({ const Value t118000 = n3_53858; ({ const Value t118001[] = {Value(function(w8463, "", 2, {}, 2)), Value(0.0)}; invoke(t118000, NM(478), SITE(79636), t118001, uint32_t(2)); }); }); (num(t118002) / num(lengthOf(n3_53858, SITE(79637)))); });
if ((!truthy(best2_53855) || less(Value(x_53859), element(best2_53855, 0.0), 0))) {
(void)(best2_53855 = listed({Value(x_53859), Value(y_53860)}));
}
}
}
return ({ Value t118004 = G.TAILS_1172; ({ const Value t118003 = best2_53855; put(t118004, i_53854, t118003); t118003; }); });
}
// dog 43265
Value w8506(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_1386;
}
// function 43742
Value w8636(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_54313 = c[0]; Value u_54314 = c[1]; 
return (less(u_54314, Value(0.6), 0) ? Value(0.0) : ({ const Value t118895 = ({ const Value t118893 = self; ({ const Value t118894[] = {X_54313, Value((-1.0)), Value(0.0)}; invoke(t118893, NM(498), SITE(80008), t118894, uint32_t(3)); }); }); !t118895.none() ? t118895 : Value(0.0); }));
}
// con 44293
Value w8683(const Call& c) { Globals& G = *now_; (void)c;     Value W8_54721 = c[0]; Value seed2_54722 = c[1]; Value ph_54723 = c[2]; 
Value r_54724 = ({ const Value t119449[] = {seed2_54722, Value(22.0)}; call(G.dice3_1226, undefined, t119449, uint32_t(2)); }); Value a2_54725 = ({ const Value t119450[] = {Value((-0.13)), Value(0.13)}; call(r_54724, undefined, t119450, uint32_t(2)); }); Value w_54726 = ({ const Value t119451[] = {Value(0.05), Value(0.13)}; call(r_54724, undefined, t119451, uint32_t(2)); }); Value s2_54727 = ({ const Value t119452[] = {Value(0.0), Value(9.0)}; call(r_54724, undefined, t119452, uint32_t(2)); }); Value old3_54728 = ({ const Value t119453[] = {Value(0.3), Value(1.0)}; call(r_54724, undefined, t119453, uint32_t(2)); });
return Value(function(w8684, "", 2, {W8_54721, a2_54725, s2_54727, w_54726, ph_54723, old3_54728}, 2));
}
// openOf 44567
Value w8710(const Call& c) { (void)c;     Value a2_54945 = c[0]; 
if (!truthy(a2_54945)) {
return Value(0.0);
}
Value heaps2_54946 = ({ Value t119702 = ({ Value t119701 = ({ Value t119700 = ({ Value t119699 = ({ Value t119698 = ({ double t119697 = (0.55 * num(get(a2_54945, NM(1159), SITE(80068)))); add(Value(t119697), get(a2_54945, NM(1160), SITE(80069))); }); add(t119698, Value((0.8 * num(get(a2_54945, NM(2043), SITE(80070)))))); }); add(t119699, Value((0.6 * num(get(a2_54945, NM(1157), SITE(80071)))))); }); add(t119700, Value((0.4 * num(get(a2_54945, NM(2748), SITE(80072)))))); }); add(t119701, Value((0.3 * num(get(a2_54945, NM(2749), SITE(80073)))))); }); add(t119702, Value((0.25 * num(get(a2_54945, NM(2750), SITE(80074)))))); }); Value shut3_54947 = ({ Value t119708 = ({ Value t119707 = ({ Value t119706 = ({ Value t119705 = ({ Value t119704 = ({ Value t119703 = get(a2_54945, NM(103), SITE(80075)); add(t119703, get(a2_54945, NM(2110), SITE(80076))); }); add(t119704, get(a2_54945, NM(1127), SITE(80077))); }); add(t119705, Value((0.8 * num(get(a2_54945, NM(542), SITE(80078)))))); }); add(t119706, Value((0.7 * num(get(a2_54945, NM(1128), SITE(80079)))))); }); add(t119707, Value((0.5 * num(get(a2_54945, NM(1165), SITE(80080)))))); }); add(t119708, get(a2_54945, NM(2751), SITE(80081))); });
return Value((num(heaps2_54946) / num(add(add(heaps2_54946, Value((1.2 * num(shut3_54947)))), Value(0.12)))));
}
// when 46164
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55308 = c[0]; 
return ({ const Value t121003[] = {get(q2_55308, NM(103), SITE(81381)), Value(0.7), Value(0.95)}; call(G.ease_28, undefined, t121003, uint32_t(3)); });
}
// function 47043
Value w8855(const Call& c) { (void)c;   const double tip2_55679 = num(c.fn->held_()[0]); const double H6_55676 = num(c.fn->held_()[1]); const double N8_55686 = num(c.fn->held_()[2]);  Value __55699 = c[0]; Value i_55700 = c[1]; 
return Value((tip2_55679 + ((H6_55676 - tip2_55679) * Jpow((num(i_55700) / N8_55686), 1.35))));
}
// sunk 47590
Value w8901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56097 = c[0]; Value A3_56098 = c[1]; 
const Value t123158 = K_56097; needObject(t123158); Value c2_56099 = get(t123158, NM(110), SITE(83119)); Value css11_56100 = get(t123158, NM(198), SITE(83120)); Value mixc14_56101 = get(t123158, NM(199), SITE(83121)); Value L3_56102 = get(t123158, NM(154), SITE(83122)); Value PX_56103 = get(t123158, NM(268), SITE(83123)); Value PY_56104 = get(t123158, NM(269), SITE(83124)); Value WHITE30_56105 = get(t123158, NM(1005), SITE(83125)); Value time_56106 = get(t123158, NM(105), SITE(83126));
for (Walk t123159(({ const Value t123160 = get(self, NM(2460), SITE(83127)); truthy(t123160) ? t123160 : Value(array()); })); t123159.next();) { Value q2_56107 = t123159.now();
{
if (((({ Value t123162 = ({ Value t123161 = get(K_56097, NM(827), SITE(83128)); add(t123161, get(A3_56098, NM(11), SITE(83129))); }); less(t123162, get(q2_56107, NM(80), SITE(83130)), 0); }) || ({ double t123164 = ({ Value t123163 = get(K_56097, NM(827), SITE(83131)); (num(t123163) - num(get(A3_56098, NM(11), SITE(83132)))); }); less(Value(t123164), get(q2_56107, NM(484), SITE(83133)), 1); })) || (({ Value t123167 = get(q2_56107, NM(38), SITE(83134)); (num(t123167) - num(({ const Value t123165 = get(self, NM(30), SITE(83135)); ({ const Value t123166[] = {get(K_56097, NM(827), SITE(83136))}; invoke(t123165, NM(344), SITE(83137), t123166, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_56108 = (num(get(A3_56098, NM(1385), SITE(83138))) - 1.0); Value y02_56109 = ({ const Value t123168[] = {get(q2_56107, NM(38), SITE(83139)), Value(z_56108)}; call(PY_56104, undefined, t123168, uint32_t(2)); }); Value y12_56110 = ({ const Value t123169[] = {get(q2_56107, NM(38), SITE(83140)), Value(24.5)}; call(PY_56104, undefined, t123169, uint32_t(2)); }); Value g_56111 = ({ const Value t123170 = c2_56099; ({ const Value t123171[] = {Value(0.0), y02_56109, Value(0.0), y12_56110}; invoke(t123170, NM(233), SITE(83141), t123171, uint32_t(4)); }); }); Value mud_56112 = ({ const Value t123172[] = {({ const Value t123173 = L3_56102; ({ const Value t123174[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t123173, NM(237), SITE(83142), t123174, uint32_t(1)); }); }), get(L3_56102, NM(246), SITE(83143)), Value(0.42)}; call(mixc14_56101, undefined, t123172, uint32_t(3)); }); double a2_56113 = ({ Value t123175 = get(K_56097, NM(99), SITE(83144)); Jmax(num(t123175), num(get(q2_56107, NM(80), SITE(83145)))); }); double b_56114 = ({ Value t123176 = get(K_56097, NM(100), SITE(83146)); Jmin(num(t123176), num(get(q2_56107, NM(484), SITE(83147)))); });
(void)({ const Value t123177 = g_56111; ({ const Value t123178[] = {Value(0.0), ({ const Value t123179[] = {mud_56112, Value(0.92)}; call(css11_56100, undefined, t123179, uint32_t(2)); })}; invoke(t123177, NM(234), SITE(83148), t123178, uint32_t(2)); }); });
(void)({ const Value t123180 = g_56111; ({ const Value t123181[] = {Value(1.0), ({ const Value t123182[] = {mud_56112, Value(0.0)}; call(css11_56100, undefined, t123182, uint32_t(2)); })}; invoke(t123180, NM(234), SITE(83149), t123181, uint32_t(2)); }); });
(void)({ const Value t123183 = g_56111; set(c2_56099, NM(49), t123183, SITE(83150)); t123183; });
(void)({ const Value t123184 = c2_56099; invoke(t123184, NM(141), SITE(83151), nullptr, uint32_t(0)); });
(void)({ const Value t123185 = c2_56099; ({ const Value t123186[] = {({ const Value t123187[] = {Value(a2_56113), Value(z_56108)}; call(PX_56103, undefined, t123187, uint32_t(2)); }), ({ const Value t123188[] = {get(q2_56107, NM(38), SITE(83152)), Value(z_56108)}; call(PY_56104, undefined, t123188, uint32_t(2)); })}; invoke(t123185, NM(148), SITE(83153), t123186, uint32_t(2)); }); });
for (Walk t123189(((b_56114 > a2_56113) ? ({ const Value t123190 = K_56097; ({ const Value t123191[] = {Value(a2_56113), Value(b_56114), Value(1.2)}; invoke(t123190, NM(345), SITE(83154), t123191, uint32_t(3)); }); }) : Value(array()))); t123189.next();) { Value X2_56118 = t123189.now();
{
(void)({ const Value t123192 = c2_56099; ({ const Value t123193[] = {({ const Value t123194[] = {X2_56118, Value(z_56108)}; call(PX_56103, undefined, t123194, uint32_t(2)); }), add(y02_56109, Value((0.7 * std::sin(({ double t123195 = (num(X2_56118) * 1.3); (t123195 + (num(time_56106) * 3.0)); })))))}; invoke(t123192, NM(147), SITE(83155), t123193, uint32_t(2)); }); });
}
}
(void)({ const Value t123196 = c2_56099; ({ const Value t123197[] = {({ const Value t123198[] = {Value(b_56114), Value(24.5)}; call(PX_56103, undefined, t123198, uint32_t(2)); }), y12_56110}; invoke(t123196, NM(147), SITE(83156), t123197, uint32_t(2)); }); });
(void)({ const Value t123199 = c2_56099; ({ const Value t123200[] = {({ const Value t123201[] = {Value(a2_56113), Value(24.5)}; call(PX_56103, undefined, t123201, uint32_t(2)); }), y12_56110}; invoke(t123199, NM(147), SITE(83157), t123200, uint32_t(2)); }); });
(void)({ const Value t123202 = c2_56099; invoke(t123202, NM(146), SITE(83158), nullptr, uint32_t(0)); });
(void)({ const Value t123203 = c2_56099; invoke(t123203, NM(143), SITE(83159), nullptr, uint32_t(0)); });
(void)({ const Value t123206 = ({ const Value t123204[] = {({ const Value t123205[] = {get(L3_56102, NM(246), SITE(83160)), WHITE30_56105, Value(0.5)}; call(mixc14_56101, undefined, t123205, uint32_t(3)); }), Value(0.5)}; call(css11_56100, undefined, t123204, uint32_t(2)); }); set(c2_56099, NM(140), t123206, SITE(83161)); t123206; });
(void)({ const double t123207 = 0.9; set(c2_56099, NM(144), Value(t123207), SITE(83162)); t123207; });
(void)({ const Value t123208 = c2_56099; invoke(t123208, NM(141), SITE(83163), nullptr, uint32_t(0)); });
Value m3_56115 = get(A3_56098, NM(827), SITE(83164)); Value v_56116 = ({ const Value t123209[] = {Value((num(get(K_56097, NM(150), SITE(83165))) / 12.0))}; call(G.clamp_25, undefined, t123209, uint32_t(1)); }); Value X_56117 = ({ Value t123210 = get(A3_56098, NM(1169), SITE(83166)); add(t123210, Value(((num(get(A3_56098, NM(11), SITE(83167))) * 0.5) * num(m3_56115)))); });
(void)({ const Value t123211 = c2_56099; ({ const Value t123212[] = {add(X_56117, Value((((6.0 * num(v_56116)) * num(m3_56115)) * 0.3))), Value((num(y02_56109) - 1.0))}; invoke(t123211, NM(148), SITE(83168), t123212, uint32_t(2)); }); });
(void)({ const Value t123213 = c2_56099; ({ const Value t123214[] = {X_56117, add(y02_56109, Value(1.0)), Value((num(X_56117) - ((num(get(A3_56098, NM(11), SITE(83169))) * num(m3_56115)) * 1.1))), ({ Value t123215 = add(y02_56109, Value(3.0)); add(t123215, Value((5.0 * num(v_56116)))); })}; invoke(t123213, NM(329), SITE(83170), t123214, uint32_t(4)); }); });
(void)({ const Value t123216 = c2_56099; invoke(t123216, NM(145), SITE(83171), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grit 47972
Value w8924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56523 = c[0]; 
const Value t123847 = K_56523; needObject(t123847); Value c2_56524 = get(t123847, NM(110), SITE(83725)); Value box10_56525 = get(t123847, NM(212), SITE(83726)); Value css11_56526 = get(t123847, NM(198), SITE(83727)); Value mixc14_56527 = get(t123847, NM(199), SITE(83728)); Value L3_56528 = get(t123847, NM(154), SITE(83729)); Value here3_56529 = get(t123847, NM(102), SITE(83730)); Value f3_56530 = get(t123847, NM(166), SITE(83731)); Value dz_56531 = get(t123847, NM(257), SITE(83732)); Value WHITE30_56532 = get(t123847, NM(1005), SITE(83733)); Value PX_56533 = get(t123847, NM(268), SITE(83734)); Value PY_56534 = get(t123847, NM(269), SITE(83735)); Value world_56535 = get(t123847, NM(101), SITE(83736)); Value time_56536 = get(t123847, NM(105), SITE(83737)); Value a2_56537 = get(here3_56529, NM(175), SITE(83738)); Value own8_56538 = ({ const Value t123848 = self; ({ const Value t123849[] = {({ const Value t123850 = get(get(K_56523, NM(103), SITE(83739)), NM(150), SITE(83740)); truthy(t123850) ? t123850 : Value(0.0); })}; invoke(t123848, NM(1107), SITE(83741), t123849, uint32_t(1)); }); }); Value speed_56539 = add(own8_56538, get(here3_56529, NM(245), SITE(83742))); Value expo_56540 = ({ const Value t123851[] = {Value((1.05 * num(({ const Value t123852 = get(self, NM(939), SITE(83743)); truthy(t123852) ? t123852 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp_25, undefined, t123851, uint32_t(3)); }); double G15_56541 = 9.0; double big3_56542 = ({ double t123854 = std::sqrt((({ Value t123853 = get(box10_56525, NM(30), SITE(83744)); (num(t123853) * num(get(box10_56525, NM(167), SITE(83745)))); }) / 100000.0)); (t123854 * num(get(self, NM(877), SITE(83746)))); }); Value light4_56543 = ({ const Value t123855[] = {({ const Value t123856 = L3_56528; ({ const Value t123857[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t123856, NM(237), SITE(83747), t123857, uint32_t(1)); }); }), WHITE30_56532, Value((0.3 * num(get(L3_56528, NM(231), SITE(83748)))))}; call(mixc14_56527, undefined, t123855, uint32_t(3)); }); Value deep4_56544 = ({ const Value t123858 = L3_56528; ({ const Value t123859[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t123858, NM(237), SITE(83749), t123859, uint32_t(1)); }); });
for (Walk t123860(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t123860.next();) { const Value t123861 = listOf(t123860.now()); Value e_56545 = element(t123861, 0.0); Value z_56546 = element(t123861, 1.0); Value n3_56547 = element(t123861, 2.0); Value w_56548 = element(t123861, 3.0); Value al_56549 = element(t123861, 4.0);
{
double m3_56550 = (num(f3_56530) / num(add(z_56546, dz_56531))); double W8_56551 = ((num(get(box10_56525, NM(30), SITE(83750))) / m3_56550) + G15_56541); double X02_56552 = (num(({ Value t123864 = get(K_56523, NM(64), SITE(83751)); add(t123864, Value((({ Value t123863 = get(box10_56525, NM(0), SITE(83752)); (num(t123863) - num(({ const Value t123862[] = {get(K_56523, NM(64), SITE(83753)), Value(1.0)}; call(PX_56533, undefined, t123862, uint32_t(2)); }))); }) / m3_56550))); })) - 3.0);
(void)({ const Value t123865 = c2_56524; invoke(t123865, NM(141), SITE(83754), nullptr, uint32_t(0)); });
{ double i_56553 = 0.0; double N8_56554 = Jround(((((num(n3_56547) * num(a2_56537)) * big3_56542) * W8_56551) / 40.0));
for (; (i_56553 < N8_56554); (i_56553 = (i_56553 + 1.0))) {
{
double k_56555 = (0.55 + (0.5 * num(({ const Value t123867[] = {Value(82.0), Value(i_56553), e_56545}; call(G.hash_29, undefined, t123867, uint32_t(3)); })))); const Value t123870 = listOf(({ const Value t123868[] = {({ const Value t123869[] = {Value(81.0), Value(i_56553), e_56545}; call(G.hash_29, undefined, t123869, uint32_t(3)); }), Value(W8_56551), Value(((num(get(self, NM(1174), SITE(83755))) * k_56555) + X02_56552))}; call(G.pass_1317, undefined, t123868, uint32_t(3)); })); Value d_56556 = element(t123870, 0.0); Value j_56557 = element(t123870, 1.0); Value X_56558 = add(Value(X02_56552), d_56556); double gust2_56559 = (0.5 + (0.5 * std::sin(({ double t123873 = ({ double t123872 = ({ double t123871 = (num(X_56558) * 0.21); (t123871 + (num(get(self, NM(1174), SITE(83756))) * 0.2)); }); (t123872 + (num(e_56545) * 2.0)); }); (t123873 + (std::sin((num(X_56558) * 0.07)) * 2.0)); }))));
if (less(({ const Value t123874[] = {Value(84.0), Value(i_56553), e_56545}; call(G.hash_29, undefined, t123874, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_56559))), 1)) {
continue;
}
double up6_56560 = ({ double t123877 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t123875[] = {Value(83.0), Value(i_56553), e_56545, j_56557}; call(G.hash_29, undefined, t123875, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_56559))); (t123877 + (0.05 * std::sin(({ double t123876 = (num(time_56536) * 9.0); (t123876 + i_56553); })))); }); Value x_56561 = ({ const Value t123878[] = {X_56558, z_56546}; call(PX_56533, undefined, t123878, uint32_t(2)); }); Value y_56562 = ({ const Value t123879[] = {add(({ const Value t123880 = world_56535; ({ const Value t123881[] = {X_56558}; invoke(t123880, NM(344), SITE(83757), t123881, uint32_t(1)); }); }), Value(up6_56560)), z_56546}; call(PY_56534, undefined, t123879, uint32_t(2)); });
(void)({ const Value t123882 = c2_56524; ({ const Value t123883[] = {x_56561, y_56562}; invoke(t123882, NM(148), SITE(83758), t123883, uint32_t(2)); }); });
(void)({ const Value t123884 = c2_56524; ({ const Value t123885[] = {add(x_56561, ({ const Value t123886[] = {Value(((num(add(own8_56538, Value((num(get(here3_56529, NM(245), SITE(83759))) * k_56555)))) * num(expo_56540)) * m3_56550)), Value((-34.0)), Value(34.0)}; call(G.clamp_25, undefined, t123886, uint32_t(3)); })), Value((num(y_56562) - (0.02 * m3_56550)))}; invoke(t123884, NM(147), SITE(83760), t123885, uint32_t(2)); }); });
}
} }
(void)({ const Value t123889 = ({ const Value t123887[] = {(truthy(double(i32(num(e_56545)) & i32(1.0))) ? deep4_56544 : light4_56543), Value(({ double t123888 = (num(al_56549) * (0.4 + (0.6 * num(get(L3_56528, NM(231), SITE(83761)))))); (t123888 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_56539)) * num(expo_56540)) * m3_56550))), 0.5))); }))}; call(css11_56526, undefined, t123887, uint32_t(2)); }); set(c2_56524, NM(140), t123889, SITE(83762)); t123889; });
(void)({ const Value t123890 = w_56548; set(c2_56524, NM(144), t123890, SITE(83763)); t123890; });
(void)({ const Value t123891 = c2_56524; invoke(t123891, NM(145), SITE(83764), nullptr, uint32_t(0)); });
}
}
{ double i_56563 = 0.0;
for (; (i_56563 < 9.0); (i_56563 = (i_56563 + 1.0))) {
{
double W8_56564 = (75.0 + (45.0 * num(({ const Value t123893[] = {Value(84.0), Value(i_56563)}; call(G.hash_29, undefined, t123893, uint32_t(2)); })))); const Value t123899 = listOf(({ const Value t123894[] = {({ const Value t123895[] = {Value(86.0), Value(i_56563)}; call(G.hash_29, undefined, t123895, uint32_t(2)); }), Value(W8_56564), ({ Value t123898 = get(self, NM(64), SITE(83765)); add(t123898, Value(({ Value t123897 = get(self, NM(1174), SITE(83766)); (num(t123897) * (0.7 + (0.3 * num(({ const Value t123896[] = {Value(87.0), Value(i_56563)}; call(G.hash_29, undefined, t123896, uint32_t(2)); }))))); }))); })}; call(G.pass_1317, undefined, t123894, uint32_t(3)); })); Value d_56565 = element(t123899, 0.0); Value j_56566 = element(t123899, 1.0); double X_56567 = (num(d_56565) - (W8_56564 * 0.4)); double z_56568 = (16.0 + (34.0 * num(({ const Value t123900[] = {Value(85.0), Value(i_56563), j_56566}; call(G.hash_29, undefined, t123900, uint32_t(3)); })))); double m3_56569 = (num(f3_56530) / num(add(Value(z_56568), dz_56531)));
(void)({ Value t123909 = ({ const Value t123901[] = {add(get(self, NM(64), SITE(83767)), Value(X_56567)), Value(z_56568)}; call(PX_56533, undefined, t123901, uint32_t(2)); }); Value t123910 = ({ const Value t123902[] = {({ Value t123906 = add(({ const Value t123903 = world_56535; ({ const Value t123904[] = {add(get(self, NM(64), SITE(83768)), Value(X_56567))}; invoke(t123903, NM(344), SITE(83769), t123904, uint32_t(1)); }); }), Value(0.35)); add(t123906, Value((0.5 * num(({ const Value t123905[] = {Value(88.0), Value(i_56563), j_56566}; call(G.hash_29, undefined, t123905, uint32_t(3)); }))))); }), Value(z_56568)}; call(PY_56534, undefined, t123902, uint32_t(2)); }); double t123911 = ((5.0 + (12.0 * num(({ const Value t123907[] = {Value(89.0), Value(i_56563), j_56566}; call(G.hash_29, undefined, t123907, uint32_t(3)); })))) * m3_56569); double t123912 = ((0.3 + (0.6 * num(({ const Value t123908[] = {Value(90.0), Value(i_56563), j_56566}; call(G.hash_29, undefined, t123908, uint32_t(3)); })))) * m3_56569); Value t123913 = (truthy(double(i32(i_56563) & i32(1.0))) ? light4_56543 : deep4_56544); f1710(c2_56524, t123909, t123910, Value(t123911), Value(t123912), t123913, Value((0.26 * num(a2_56537)))); });
}
} }
return undefined;
}
// can 48602
Value w8988(const Call& c) { (void)c;     Value p_56850 = c[0]; Value t124565 = c[1]; if (t124565.undef()) t124565 = TX(6752); Value c2_56851 = t124565; 
(void)({ const Value t124566 = p_56850; ({ const Value t124567[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_56851, Value(1.0), Value(0.01)}; invoke(t124566, NM(108), SITE(84165), t124567, uint32_t(7)); }); });
(void)({ const Value t124568 = p_56850; ({ const Value t124569[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1644), Value(0.0)}; invoke(t124568, NM(108), SITE(84166), t124569, uint32_t(6)); }); });
return undefined;
}
// scrub 51783
Value w9219(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57863 = c[0]; 
Value l_57864 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_57865 = 0.0;
for (; (i_57865 <= 34.0); (i_57865 = (i_57865 + 1.0))) {
{
double a2_57866 = ({ double t126692 = ((-1.3) + ((2.6 * i_57865) / 34.0)); (t126692 + (0.05 * (num(({ const Value t126691[] = {s2_57863, Value(i_57865), Value(2.0)}; call(G.hash_29, undefined, t126691, uint32_t(3)); })) - 0.5))); }); double r_57867 = (truthy(double(i32(i_57865) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t126693[] = {s2_57863, Value(i_57865)}; call(G.hash_29, undefined, t126693, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t126694[] = {s2_57863, Value(i_57865)}; call(G.hash_29, undefined, t126694, uint32_t(2)); })))));
(void)({ const Value t126695 = l_57864; ({ const Value t126696[] = {listed({Value(((std::sin(a2_57866) * r_57867) * 1.05)), Value(Jmax(0.02, (std::cos(a2_57866) * r_57867)))})}; invoke(t126695, NM(5), SITE(85511), t126696, uint32_t(1)); }); });
}
} }
(void)({ const Value t126697 = l_57864; ({ const Value t126698[] = {listed({Value(0.1), Value(0.0)})}; invoke(t126697, NM(5), SITE(85512), t126698, uint32_t(1)); }); });
return l_57864;
}
// castlehotel 56652
Value w9293(const Call& c) { Globals& G = *now_; (void)c;     Value K_58376 = c[0]; Value i_58377 = c[1]; Value T4_58378 = c[2]; 
Value P14_58379 = ({ const Value t128025[] = {K_58376, T4_58378, made(SHAPE(1233), {({ const Value t128026 = K_58376; ({ const Value t128027[] = {Value(0.6), get(T4_58378, NM(200), SITE(86250))}; invoke(t128026, NM(356), SITE(86251), t128027, uint32_t(2)); }); }), Value((less(({ const Value t128028 = T4_58378; ({ const Value t128029[] = {Value(1.0)}; invoke(t128028, NM(108), SITE(86252), t128029, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1615, undefined, t128025, uint32_t(3)); }); Value q2_58380 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_58381 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t128030 = P14_58379; ({ const Value t128031[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T4_58378, NM(1270), SITE(86253))}; invoke(t128030, NM(211), SITE(86254), t128031, uint32_t(2)); }); });
(void)({ const Value t128032 = P14_58379; ({ const Value t128033[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_58380}; invoke(t128032, NM(212), SITE(86255), t128033, uint32_t(5)); }); });
(void)({ const Value t128034 = P14_58379; ({ const Value t128035[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_58377, NM(86), SITE(86256))}; invoke(t128034, NM(222), SITE(86257), t128035, uint32_t(9)); }); });
(void)({ const Value t128036 = P14_58379; ({ const Value t128037[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t128038 = P14_58379; ({ const Value t128039[] = {s2_58381}; invoke(t128038, NM(217), SITE(86258), t128039, uint32_t(1)); }); })}; invoke(t128036, NM(211), SITE(86259), t128037, uint32_t(2)); }); });
for (Walk t128040(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t128040.next();) { const Value t128041 = listOf(t128040.now()); Value a2_58382 = element(t128041, 0.0); Value w_58383 = element(t128041, 1.0); Value h4_58384 = element(t128041, 2.0);
{
(void)({ const Value t128042 = P14_58379; ({ const Value t128043[] = {a2_58382, Value(6.0), w_58383, h4_58384, q2_58380}; invoke(t128042, NM(212), SITE(86260), t128043, uint32_t(5)); }); });
(void)({ const Value t128044 = P14_58379; ({ const Value t128045[] = {add(a2_58382, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_58383) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_58377, NM(86), SITE(86261)), a2_58382)}; invoke(t128044, NM(222), SITE(86262), t128045, uint32_t(9)); }); });
(void)({ const Value t128046 = P14_58379; ({ const Value t128047[] = {listed({listed({Value((num(a2_58382) - 0.6)), add(h4_58384, Value(6.0))}), listed({add(a2_58382, Value((num(w_58383) / 2.0))), add(h4_58384, Value(19.0))}), listed({add(add(a2_58382, w_58383), Value(0.6)), add(h4_58384, Value(6.0))})}), ({ const Value t128048 = P14_58379; ({ const Value t128049[] = {s2_58381}; invoke(t128048, NM(217), SITE(86263), t128049, uint32_t(1)); }); })}; invoke(t128046, NM(211), SITE(86264), t128047, uint32_t(2)); }); });
(void)({ const Value t128050 = P14_58379; ({ const Value t128051[] = {listed({listed({listed({add(a2_58382, Value((num(w_58383) / 2.0))), add(h4_58384, Value(19.0))}), listed({add(a2_58382, Value((num(w_58383) / 2.0))), add(h4_58384, Value(23.0))})})}), get(P14_58379, NM(205), SITE(86265)), Value(0.8)}; invoke(t128050, NM(213), SITE(86266), t128051, uint32_t(3)); }); });
}
}
{ double e_58385 = 0.0;
for (; (e_58385 < 8.0); (e_58385 = (e_58385 + 1.0))) {
{
Value a2_58386 = ({ Value t128053 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t128053, e_58385); });
(void)({ const Value t128054 = P14_58379; ({ const Value t128055[] = {a2_58386, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t128056 = T4_58378; ({ const Value t128057[] = {Value(7.0), Value(e_58385)}; invoke(t128056, NM(108), SITE(86267), t128057, uint32_t(2)); }); }))))), TX(92), Value(e_58385)}; invoke(t128054, NM(229), SITE(86268), t128055, uint32_t(5)); }); });
}
} }
(void)({ const Value t128058 = P14_58379; ({ const Value t128059[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t128058, NM(220), SITE(86269), t128059, uint32_t(3)); }); });
return undefined;
}
// function 57006
Value w9336(const Call& c) { (void)c;     Value a2_58638 = c[0]; Value b_58639 = c[1]; 
return Value(({ Value t128738 = element(b_58639, 0.0); (num(t128738) - num(element(a2_58638, 0.0))); }));
}
// function 57169
Value w9348(const Call& c) { (void)c;   const Value a2_58686 = c.fn->held_()[0];  Value __58687 = c[0]; Value e_58688 = c[1]; 
return listed({listed({({ Value t128936 = add(a2_58686, Value(0.3)); add(t128936, Value((num(e_58688) * 0.27))); }), Value(0.0)}), listed({({ Value t128937 = add(a2_58686, Value(0.2)); add(t128937, Value((num(e_58688) * 0.28))); }), Value(1.72)})});
}
// dolomites 57351
Value w9376(const Call& c) { Globals& G = *now_; (void)c;     Value X_58812 = c[0]; Value z_58813 = c[1]; Value base9_58814 = c[2]; Value k_58815 = c[3]; Value sd_58816 = c[4]; 
double off3_58817 = Jmax(0.0, (num(z_58813) - 36.0)); Value R3_58818 = ({ const Value t129187[] = {sd_58816, add(Value(1430.0), k_58815), Value((num(X_58812) / ((num(z_58813) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t129187, uint32_t(3)); }); Value q2_58819 = ({ const Value t129188[] = {sd_58816, add(Value(1440.0), k_58815), Value((num(X_58812) / ((num(z_58813) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t129188, uint32_t(3)); });
if (less(z_58813, Value(620.0), 0)) {
return Value(({ Value t129191 = add(base9_58814, Value((off3_58817 * ({ double t129189 = (0.018 + (0.034 * num(R3_58818))); (t129189 + (0.012 * num(q2_58819))); })))); (num(t129191) - (2.4 * num(({ const Value t129190[] = {Value(off3_58817), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t129190, uint32_t(3)); })))); }));
}
Value M7_58820 = ({ const Value t129192[] = {sd_58816, X_58812, z_58813}; call(G.crag_1660, undefined, t129192, uint32_t(3)); }); Value jag_58821 = ({ const Value t129193[] = {sd_58816, k_58815, X_58812, z_58813}; call(G.jags_1659, undefined, t129193, uint32_t(4)); });
return ({ Value t129196 = add(base9_58814, Value((less(z_58813, Value(1200.0), 0) ? ({ double t129194 = (16.0 + (26.0 * num(R3_58818))); (t129194 + (num(M7_58820) * (40.0 + (46.0 * num(jag_58821))))); }) : ({ double t129195 = (34.0 + (44.0 * num(R3_58818))); (t129195 + (num(M7_58820) * (84.0 + (116.0 * num(jag_58821))))); })))); add(t129196, Value((5.0 * num(q2_58819)))); });
}
// stem 60694
Value w9710(const Call& c) { (void)c;     Value x02_60436 = c[0]; Value y02_60437 = c[1]; Value x12_60438 = c[2]; Value y12_60439 = c[3]; Value w0_60440 = c[4]; Value w1_60441 = c[5]; 
return listed({listed({Value((num(x02_60436) - num(w0_60440))), y02_60437}), listed({Value((num(x12_60438) - num(w1_60441))), y12_60439}), listed({add(x12_60438, w1_60441), y12_60439}), listed({add(x02_60436, w0_60440), y02_60437})});
}
// night 61480
Value w9762(const Call& c) { (void)c;     Value e_60622 = c[0]; 
return Value(less(get(e_60622, NM(189), SITE(89659)), Value(0.75), 1));
}
// dry 61482
Value w9764(const Call& c) { Globals& G = *now_; (void)c;     Value e_60624 = c[0]; 
return ({ const Value t133469 = ({ const Value t133468[] = {e_60624}; call(G.day4_1839, undefined, t133468, uint32_t(1)); }); !truthy(t133469) ? t133469 : Value(less(get(get(e_60624, NM(102), SITE(89661)), NM(83), SITE(89662)), Value(0.1), 0)); });
}
// river 62027
Value w9793(const Call& c) { Globals& G = *now_; (void)c;     Value X_60687 = c[0]; Value z_60688 = c[1]; Value base9_60689 = c[2]; Value k_60690 = c[3]; Value sd_60691 = c[4]; 
if (less(z_60688, Value(50.0), 0)) {
return base9_60689;
}
Value B12_60692 = ({ const Value t133555[] = {sd_60691, X_60687}; call(G.BANK4_1861, undefined, t133555, uint32_t(2)); });
if (less(z_60688, Value(60.0), 0)) {
return Value(({ double t133557 = (G.RIVER_1853 + 2.2); (t133557 + (0.5 * num(({ const Value t133556[] = {sd_60691, k_60690, Value((num(X_60687) / 30.0))}; call(G.noise_30, undefined, t133556, uint32_t(3)); })))); }));
}
if (less(z_60688, Value(72.0), 0)) {
return Value((G.RIVER_1853 + 0.7));
}
if (less(z_60688, B12_60692, 0)) {
return Value((G.RIVER_1853 - 3.0));
}
if (less(z_60688, Value(300.0), 0)) {
{
Value on13_60697 = ({ const Value t133558[] = {Value((num(z_60688) - num(B12_60692))), Value(0.0), Value(24.0)}; call(G.ease_28, undefined, t133558, uint32_t(3)); });
return Value(({ double t133562 = ({ double t133559 = (G.RIVER_1853 - 3.0); (t133559 + (6.0 * num(on13_60697))); }); (t133562 + (({ double t133561 = ((5.0 * (num(z_60688) - num(B12_60692))) / 40.0); (t133561 + (5.0 * num(({ const Value t133560[] = {sd_60691, k_60690, Value((num(X_60687) / 120.0))}; call(G.noise_30, undefined, t133560, uint32_t(3)); })))); }) * num(on13_60697))); }));
}
}
if (less(z_60688, Value(600.0), 0)) {
{
double q3_60698 = ({ double t133565 = (num(({ const Value t133563[] = {sd_60691, Value(1990.0), Value((num(X_60687) / 380.0))}; call(G.ridge3_1857, undefined, t133563, uint32_t(3)); })) * 0.7); (t133565 + (0.3 * num(({ const Value t133564[] = {sd_60691, Value(1991.0), Value((num(X_60687) / 110.0))}; call(G.ridge3_1857, undefined, t133564, uint32_t(3)); })))); });
return Value(({ double t133567 = (G.RIVER_1853 + 8.0); (t133567 + (100.0 * num(({ const Value t133566[] = {Value(q3_60698), Value(0.45), Value(0.95)}; call(G.ease_28, undefined, t133566, uint32_t(3)); })))); }));
}
}
double w_60693 = ((num(z_60688) * 0.5) + 260.0); double q2_60694 = ({ double t133572 = ({ double t133570 = (num(({ const Value t133568[] = {sd_60691, add(Value(1992.0), k_60690), Value((num(X_60687) / w_60693))}; call(G.ridge3_1857, undefined, t133568, uint32_t(3)); })) * 0.62); (t133570 + (0.34 * num(({ const Value t133569[] = {sd_60691, add(Value(1994.0), k_60690), Value((num(X_60687) / (w_60693 * 0.36)))}; call(G.ridge3_1857, undefined, t133569, uint32_t(3)); })))); }); (t133572 + (0.08 * num(({ const Value t133571[] = {sd_60691, add(Value(1996.0), k_60690), Value((num(X_60687) / (w_60693 * 0.1)))}; call(G.noise_30, undefined, t133571, uint32_t(3)); })))); }); const Value t133573 = listOf((less(z_60688, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_60688, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_60688, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_60688, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_60695 = element(t133573, 0.0); Value up6_60696 = element(t133573, 1.0);
return ({ Value t133576 = ({ const Value t133574[] = {add(lo_60695, Value((num(up6_60696) * q2_60694)))}; call(G.strat_1856, undefined, t133574, uint32_t(1)); }); add(t133576, ({ const Value t133575[] = {z_60688}; call(G.dip_1858, undefined, t133575, uint32_t(1)); })); });
}
// function 62455
Value w9817(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60757 = c.fn->held_()[0]; const Value i_60758 = c.fn->held_()[1]; const Value z_60759 = c.fn->held_()[2];  const Value t133618 = listOf(c[0]); Value d_60761 = element(t133618, 0.0); Value o_60762 = element(t133618, 1.0); Value e_60763 = c[1]; 
if (equal(get(o_60762, NM(95), SITE(89738)), TX(857))) {
(void)({ const Value t133619[] = {K_60757, add(get(i_60758, NM(64), SITE(89739)), d_60761), z_60759, ({ const Value t133620 = get(o_60762, NM(96), SITE(89740)); truthy(t133620) ? t133620 : Value(1.0); }), add(get(i_60758, NM(86), SITE(89741)), e_60763)}; call(G.chair_1900, undefined, t133619, uint32_t(5)); });
}
(void)({ const Value t133621 = K_60757; ({ const Value t133622[] = {add(get(i_60758, NM(64), SITE(89742)), d_60761), z_60759, ({ Obj* t133623 = object(2); copyInto(t133623, ({ const Value t133624 = K_60757; ({ const Value t133625[] = {({ Value t133626 = get(i_60758, NM(86), SITE(89743)); add(t133626, Value((num(e_60763) * 7.0))); })}; invoke(t133624, NM(330), SITE(89744), t133625, uint32_t(1)); }); })); copyInto(t133623, o_60762); Value{t133623}; })}; invoke(t133621, NM(107), SITE(89745), t133622, uint32_t(3)); }); });
return undefined;
}
// block2 62488
Value w9822(const Call& c) { Globals& G = *now_; (void)c;     Value K_60789 = c[0]; Value P14_60790 = c[1]; Value a2_60791 = c[2]; Value b_60792 = c[3]; Value w_60793 = c[4]; Value h4_60794 = c[5]; Value s2_60795 = c[6]; Value t133685 = c[7]; if (t133685.undef()) t133685 = G.GRANITE2_1883; Value q2_60796 = t133685; 
double n3_60797 = 26.0; Value l_60798 = Value(array()); double sun_60799 = ({ Value t133687 = ({ const Value t133686[] = {K_60789}; call(G.sunSide_1757, undefined, t133686, uint32_t(1)); }); (num(t133687) * num(get(P14_60790, NM(96), SITE(89793)))); });
{ double e_60800 = 0.0;
for (; (e_60800 < n3_60797); (e_60800 = (e_60800 + 1.0))) {
{
double t_60801 = ({ double t133689 = (e_60800 / n3_60797); (t133689 * G.TAU6_274); }); double u_60802 = std::cos(t_60801); double v_60803 = std::sin(t_60801); double k_60804 = (({ double t133691 = ({ double t133690 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_60801)), s2_60795))))); (t133690 + (0.04 * std::sin(((3.0 * t_60801) + (num(s2_60795) * 1.7))))); }); (t133691 + (0.02 * std::sin(((5.0 * t_60801) + (num(s2_60795) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_60802), 1.35) + Jpow(std::fabs(v_60803), 1.35)), 0.01), 0.5));
(void)({ const Value t133692 = l_60798; ({ const Value t133693[] = {listed({add(a2_60791, Value((((u_60802 * num(w_60793)) / 2.0) * k_60804))), Value(({ Value t133695 = add(b_60792, Value((num(h4_60794) * 0.05))); Jmax(num(t133695), num(({ Value t133694 = add(b_60792, Value((num(h4_60794) / 2.0))); add(t133694, Value((((v_60803 * num(h4_60794)) / 2.0) * k_60804))); }))); }))})}; invoke(t133692, NM(5), SITE(89794), t133693, uint32_t(1)); }); });
}
} }
(void)({ const Value t133696 = P14_60790; ({ const Value t133697[] = {l_60798, ({ const Value t133698 = K_60789; ({ const Value t133699[] = {q2_60796, Value(0.25)}; invoke(t133698, NM(253), SITE(89795), t133699, uint32_t(2)); }); })}; invoke(t133696, NM(211), SITE(89796), t133697, uint32_t(2)); }); });
(void)({ const Value t133700[] = {K_60789, P14_60790, l_60798, listed({listed({Value((num(a2_60791) - ((sun_60799 * num(w_60793)) * 0.06))), add(b_60792, Value((num(h4_60794) * 1.04)))}), listed({Value((num(a2_60791) - ((sun_60799 * num(w_60793)) * 0.7))), add(b_60792, Value((num(h4_60794) * 1.04)))}), listed({Value((num(a2_60791) - ((sun_60799 * num(w_60793)) * 0.7))), b_60792}), listed({add(a2_60791, Value(((sun_60799 * num(w_60793)) * 0.3))), b_60792}), listed({Value((num(a2_60791) - ((sun_60799 * num(w_60793)) * 0.1))), add(b_60792, Value((num(h4_60794) * 0.3)))})}), Value(0.2)}; call(G.shade3_1893, undefined, t133700, uint32_t(5)); });
if (((num(get(P14_60790, NM(200), SITE(89797))) * num(w_60793)) > 26.0)) {
(void)({ const Value t133701 = P14_60790; ({ const Value t133702[] = {listed({listed({listed({add(a2_60791, Value((num(w_60793) * ((0.3 * num(({ const Value t133703[] = {s2_60795, Value(30.0)}; call(G.hash_29, undefined, t133703, uint32_t(2)); }))) - 0.2)))), add(b_60792, Value((num(h4_60794) * 0.95)))}), listed({add(a2_60791, Value((num(w_60793) * ((0.2 * num(({ const Value t133704[] = {s2_60795, Value(31.0)}; call(G.hash_29, undefined, t133704, uint32_t(2)); }))) - 0.1)))), add(b_60792, Value((num(h4_60794) * 0.55)))}), listed({add(a2_60791, Value((num(w_60793) * ((0.3 * num(({ const Value t133705[] = {s2_60795, Value(32.0)}; call(G.hash_29, undefined, t133705, uint32_t(2)); }))) - 0.1)))), add(b_60792, Value((num(h4_60794) * 0.2)))})})}), ({ const Value t133706 = K_60789; ({ const Value t133707[] = {get(get(K_60789, NM(154), SITE(89798)), NM(63), SITE(89799)), Value(0.4)}; invoke(t133706, NM(198), SITE(89800), t133707, uint32_t(2)); }); }), Value(0.8)}; invoke(t133701, NM(213), SITE(89801), t133702, uint32_t(3)); }); });
}
return undefined;
}
// controltower 63531
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value K_61442 = c[0]; Value i_61443 = c[1]; Value T4_61444 = c[2]; 
(void)({ const Value t135543[] = {K_61442, i_61443, Value(function(w9918, "", 0, {K_61442, T4_61444, i_61443}, 2))}; call(G.rooted_1889, undefined, t135543, uint32_t(3)); });
(void)({ const Value t135544[] = {K_61442, i_61443, Value(Jmax(53.0, (num(get(i_61443, NM(88), SITE(90901))) - 5.0))), listed({listed({Value((-22.0)), TX(1275), TX(6309)}), listed({Value(4.0), TX(937), TX(7505)})})}; call(G.cars2_1887, undefined, t135544, uint32_t(4)); });
return undefined;
}
// minetown 63627
Value w9929(const Call& c) { Globals& G = *now_; (void)c;     Value K_61502 = c[0]; Value i_61503 = c[1]; Value T4_61504 = c[2]; 
Value g_61505 = ({ const Value t135700 = K_61502; ({ const Value t135701[] = {Value(1.0), get(T4_61504, NM(200), SITE(90992))}; invoke(t135700, NM(356), SITE(90993), t135701, uint32_t(2)); }); }); Value P14_61506 = ({ const Value t135702[] = {K_61502, T4_61504, made(SHAPE(1233), {g_61505, Value((less(({ const Value t135703 = T4_61504; ({ const Value t135704[] = {Value(1.0)}; invoke(t135703, NM(108), SITE(90994), t135704, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t135702, uint32_t(3)); }); Value s2_61507 = get(i_61503, NM(86), SITE(90995));
(void)({ const Value t135705 = P14_61506; ({ const Value t135706[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t135707 = K_61502; ({ const Value t135708[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t135707, NM(253), SITE(90996), t135708, uint32_t(2)); }); })}; invoke(t135705, NM(211), SITE(90997), t135706, uint32_t(2)); }); });

{ double q2_61510 = 3.0;
for (; (q2_61510 >= 0.0); (q2_61510 = (q2_61510 - 1.0))) {
{ double e_61511 = 0.0;
for (; ({ double t135711 = e_61511; (t135711 < (8.0 - q2_61510)); }); (e_61511 = (e_61511 + 1.0))) {
{
double a2_61512 = ({ double t135714 = ({ double t135712 = ((-56.0) + (e_61511 * 14.0)); (t135712 + (q2_61510 * 7.0)); }); (t135714 + (5.0 * num(({ const Value t135713[] = {s2_61507, Value(e_61511), Value(q2_61510)}; call(G.hash_29, undefined, t135713, uint32_t(3)); })))); }); double b_61513 = ((({ double t135716 = ({ Value t135715 = f9930(a2_61512); Jmin(num(t135715), num(f9930((a2_61512 + 8.0)))); }); (t135716 * (q2_61510 + 0.2)); }) / 3.6) - 1.0); double w_61514 = (7.0 + (2.4 * num(({ const Value t135717[] = {s2_61507, Value(e_61511), Value((q2_61510 + 5.0))}; call(G.hash_29, undefined, t135717, uint32_t(3)); })))); Value c2_61515 = ({ Value t135719 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t135719, double(i32((num(({ const Value t135718[] = {s2_61507, Value(e_61511), Value((q2_61510 + 9.0))}; call(G.hash_29, undefined, t135718, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t135720 = P14_61506; ({ const Value t135721[] = {Value(a2_61512), Value((b_61513 - 2.0)), Value(w_61514), Value(5.6), Value(2.2), c2_61515, ({ Value t135723 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t135723, double(i32((num(({ const Value t135722[] = {s2_61507, Value(e_61511), Value((q2_61510 + 11.0))}; call(G.hash_29, undefined, t135722, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t135720, NM(221), SITE(90998), t135721, uint32_t(8)); }); });
(void)({ const Value t135724 = P14_61506; ({ const Value t135725[] = {Value((a2_61512 + 1.0)), Value((b_61513 + 0.8)), Value(2.0), Value(1.0), Value((w_61514 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t135726 = add(s2_61507, Value(e_61511)); add(t135726, Value((q2_61510 * 9.0))); })}; invoke(t135724, NM(222), SITE(90999), t135725, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t135727 = P14_61506; ({ const Value t135728[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t135727, NM(213), SITE(91000), t135728, uint32_t(3)); }); });
(void)({ const Value t135729 = P14_61506; ({ const Value t135730[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t135729, NM(212), SITE(91001), t135730, uint32_t(5)); }); });
(void)({ const Value t135731 = P14_61506; ({ const Value t135732[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t135731, NM(212), SITE(91002), t135732, uint32_t(5)); }); });
(void)({ const Value t135733 = P14_61506; ({ const Value t135734[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_61507, Value(object())}; invoke(t135733, NM(222), SITE(91003), t135734, uint32_t(10)); }); });
(void)({ const Value t135735 = P14_61506; ({ const Value t135736[] = {TX(7506), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t135735, NM(60), SITE(91004), t135736, uint32_t(5)); }); });
(void)({ const Value t135737 = P14_61506; ({ const Value t135738[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t135737, NM(212), SITE(91005), t135738, uint32_t(5)); }); });
(void)({ const Value t135739 = P14_61506; ({ const Value t135740[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t135739, NM(212), SITE(91006), t135740, uint32_t(5)); }); });
(void)({ const Value t135741 = P14_61506; ({ const Value t135742[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t135741, NM(211), SITE(91007), t135742, uint32_t(2)); }); });
return undefined;
}
// boattrailer 64566
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value K_62119 = c[0]; Value q2_62120 = c[1]; Value T4_62121 = c[2]; 
Value P14_62122 = f92(K_62119, T4_62121, undefined);
(void)({ const Value t137243[] = {K_62119, q2_62120, Value(3.6), TX(2041), Value(4.9), ({ Value t137244 = G.PAINT2_1910; element(t137244, Jmod((std::fabs(num(get(q2_62120, NM(92), SITE(91968)))) + 2.0), 7.0)); })}; call(G.lying2_1911, undefined, t137243, uint32_t(6)); });
(void)({ const Value t137245 = P14_62122; ({ const Value t137246[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P14_62122, NM(205), SITE(91969)), Value(1.6)}; invoke(t137245, NM(213), SITE(91970), t137246, uint32_t(3)); }); });
(void)({ const Value t137247 = P14_62122; ({ const Value t137248[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t137247, NM(215), SITE(91971), t137248, uint32_t(4)); }); });
(void)({ const Value t137249 = P14_62122; ({ const Value t137250[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t137249, NM(211), SITE(91972), t137250, uint32_t(2)); }); });
(void)({ const Value t137251 = P14_62122; ({ const Value t137252[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T4_62121, NM(200), SITE(91973))))))}; invoke(t137251, NM(213), SITE(91974), t137252, uint32_t(3)); }); });
(void)({ const Value t137253 = P14_62122; ({ const Value t137254[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t137253, NM(211), SITE(91975), t137254, uint32_t(2)); }); });
if (truthy(({ const Value t137255[] = {K_62119}; call(G.out5_1903, undefined, t137255, uint32_t(1)); }))) {
(void)({ const Value t137256[] = {K_62119, q2_62120, Value(6.8), made(SHAPE(181), {Value((-1.0)), TX(614)})}; call(G.one4_1906, undefined, t137256, uint32_t(4)); });
}
return undefined;
}
// cranes 65002
Value w10092(const Call& c) { Globals& G = *now_; (void)c;     Value K_62404 = c[0]; Value q2_62405 = c[1]; Value T4_62406 = c[2]; 
Value doy_62407 = ({ const Value t137929[] = {K_62404}; call(G.doyOf_284, undefined, t137929, uint32_t(1)); }); double n3_62408 = ((less(doy_62407, Value(260.0), 1) || less(doy_62407, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_62409 = 0.0;
for (; (e_62409 < n3_62408); (e_62409 = (e_62409 + 1.0))) {
{
Value X_62410 = ({ Value t137934 = ({ Value t137931 = get(q2_62405, NM(64), SITE(92383)); add(t137931, Value(((e_62409 - (n3_62408 / 2.0)) * 3.0))); }); add(t137934, Value((2.0 * num(({ const Value t137932 = T4_62406; ({ const Value t137933[] = {Value(e_62409)}; invoke(t137932, NM(108), SITE(92384), t137933, uint32_t(1)); }); }))))); }); const Value t137937 = listOf(({ const Value t137935 = T4_62406; ({ const Value t137936[] = {X_62410}; invoke(t137935, NM(6), SITE(92385), t137936, uint32_t(1)); }); })); Value x_62411 = element(t137937, 0.0); Value y_62412 = element(t137937, 1.0); Value P14_62413 = ({ Value t137941 = ({ Obj* t137938 = object(3); copyInto(t137938, T4_62406); t137938->put(NM(0), x_62411); t137938->put(NM(33), y_62412); Value{t137938}; }); f92(K_62404, t137941, made(SHAPE(177), {Value((less(({ const Value t137939 = T4_62406; ({ const Value t137940[] = {Value((e_62409 + 20.0))}; invoke(t137939, NM(108), SITE(92386), t137940, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_62414 = ((std::sin(({ double t137942 = (num(get(K_62404, NM(105), SITE(92387))) * 0.3); (t137942 + (e_62409 * 2.2)); })) > 0.2) && !(e_62409 == 1.0));
(void)({ const Value t137943 = P14_62413; ({ const Value t137944[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t137943, NM(213), SITE(92388), t137944, uint32_t(3)); }); });
(void)({ const Value t137945 = P14_62413; ({ const Value t137946[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t137945, NM(216), SITE(92389), t137946, uint32_t(5)); }); });
(void)({ const Value t137947 = P14_62413; ({ const Value t137948[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t137947, NM(211), SITE(92390), t137948, uint32_t(2)); }); });
if (eat_62414) {
{
(void)({ const Value t137949 = P14_62413; ({ const Value t137950[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t137949, NM(213), SITE(92391), t137950, uint32_t(3)); }); });
(void)({ const Value t137951 = P14_62413; ({ const Value t137952[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t137951, NM(215), SITE(92392), t137952, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t137953 = P14_62413; ({ const Value t137954[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t137953, NM(213), SITE(92393), t137954, uint32_t(3)); }); });
(void)({ const Value t137955 = P14_62413; ({ const Value t137956[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t137955, NM(215), SITE(92394), t137956, uint32_t(5)); }); });
(void)({ const Value t137957 = P14_62413; ({ const Value t137958[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t137957, NM(213), SITE(92395), t137958, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 65184
Value w10115(const Call& c) { (void)c;   const Value z_62516 = c.fn->held_()[0]; const Value K_62514 = c.fn->held_()[1];  Value X_62523 = c[0]; 
return (less(z_62516, Value(52.0), 0) ? ({ const Value t138243 = get(K_62514, NM(101), SITE(92602)); ({ const Value t138244[] = {X_62523}; invoke(t138243, NM(344), SITE(92603), t138244, uint32_t(1)); }); }) : ({ const Value t138245 = get(K_62514, NM(63), SITE(92604)); ({ const Value t138246[] = {X_62523, z_62516}; invoke(t138245, NM(6), SITE(92605), t138246, uint32_t(2)); }); }));
}
// function 65503
Value w10144(const Call& c) { (void)c;   const double W8_62719 = num(c.fn->held_()[0]); const double u_62733 = num(c.fn->held_()[1]); const double vx_62721 = num(c.fn->held_()[2]); const double vy_62722 = num(c.fn->held_()[3]);  Value v_62734 = c[0]; 
double a2_62735 = (M_PI * (1.0 - num(v_62734)));
return f10141((std::cos(a2_62735) * W8_62719), (15.0 + (std::sin(a2_62735) * 12.0)), Value(u_62733), vx_62721, vy_62722);
}
// lala 66693
Value w10244(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139763[] = {Value(6.0), G.palm2_1969}; call(G.set5_1955, undefined, t139763, uint32_t(2)); });
}
// each 67294
Value w10341(const Call& c) { Globals& G = *now_; (void)c;     Value j_63628 = c[0]; Value r_63629 = c[1]; 
return made(SHAPE(1685), {Value((less(({ const Value t140533[] = {Value(12.0)}; call(r_63629, undefined, t140533, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t140532[] = {Value(13.0)}; call(r_63629, undefined, t140532, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t140536 = G.COATS3_2015; element(t140536, double(i32(({ Value t140535 = ({ const Value t140534[] = {Value(14.0)}; call(r_63629, undefined, t140534, uint32_t(1)); }); (num(t140535) * num(lengthOf(G.COATS3_2015, SITE(93854)))); })) | i32(0.0))); })});
}
// kopje 67674
Value w10384(const Call& c) { Globals& G = *now_; (void)c;     Value K_63881 = c[0]; Value i_63882 = c[1]; Value T4_63883 = c[2]; 
if (!truthy(({ const Value t141281[] = {K_63881, i_63882, Value((-40.0)), Value(40.0)}; call(G.wide2_2020, undefined, t141281, uint32_t(4)); }))) {
return undefined;
}
Value P14_63884 = ({ const Value t141282[] = {K_63881, i_63882, T4_63883}; call(G.at5_2019, undefined, t141282, uint32_t(3)); }); double k_63885 = (1.0 + (0.8 * num(({ const Value t141283 = T4_63883; ({ const Value t141284[] = {Value(1.0)}; invoke(t141283, NM(108), SITE(94333), t141284, uint32_t(1)); }); })))); Value l_63886 = Value(array());
{ double e_63888 = 0.0;
for (; (e_63888 < 13.0); (e_63888 = (e_63888 + 1.0))) {
{
double u_63889 = ((num(({ const Value t141286 = T4_63883; ({ const Value t141287[] = {Value((10.0 + e_63888))}; invoke(t141286, NM(108), SITE(94334), t141287, uint32_t(1)); }); })) * 2.0) - 1.0); double y_63890 = (((1.0 - std::fabs(u_63889)) * 13.0) * num(({ const Value t141288 = T4_63883; ({ const Value t141289[] = {Value((30.0 + e_63888))}; invoke(t141288, NM(108), SITE(94335), t141289, uint32_t(1)); }); })));
(void)({ const Value t141290 = l_63886; ({ const Value t141291[] = {listed({Value(((u_63889 * 17.0) * k_63885)), Value(y_63890), Value((((2.4 + (3.6 * num(({ const Value t141292 = T4_63883; ({ const Value t141293[] = {Value((50.0 + e_63888))}; invoke(t141292, NM(108), SITE(94336), t141293, uint32_t(1)); }); })))) * k_63885) * (1.0 - (0.3 * std::fabs(u_63889)))))})}; invoke(t141290, NM(5), SITE(94337), t141291, uint32_t(1)); }); });
}
} }
(void)({ const Value t141294 = l_63886; ({ const Value t141295[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_63885))}), listed({Value(((-6.0) * k_63885)), Value(1.6), Value((4.6 * k_63885))}), listed({Value((7.0 * k_63885)), Value(1.8), Value((5.0 * k_63885))}), listed({Value((0.9 * k_63885)), Value((7.6 * k_63885)), Value((3.4 * k_63885)), Value(0.9)})}; invoke(t141294, NM(5), SITE(94338), t141295, uint32_t(4)); }); });
double top2_63887 = num(({ const Value t141296 = global(NM(39), SITE(94339)); ({ Arr* t141297 = array(1); spread(t141297, ({ const Value t141298 = l_63886; ({ const Value t141299[] = {Value(function(w10385, "", 1, {Value(k_63885)}, 2))}; invoke(t141298, NM(41), SITE(94340), t141299, uint32_t(1)); }); })); const Value t141297r = invoke(t141296, NM(260), SITE(94341), t141297->a, uint32_t(t141297->n)); keep(t141297); t141297r; }); }));
(void)({ const Value t141300 = l_63886; ({ const Value t141301[] = {listed({Value(k_63885), Value((top2_63887 + (2.0 * k_63885))), Value((2.4 * k_63885)), Value(0.95)})}; invoke(t141300, NM(5), SITE(94342), t141301, uint32_t(1)); }); });
(void)({ const Value t141302 = l_63886; ({ const Value t141303[] = {Value(function(w10386, "", 2, {}, 2))}; invoke(t141302, NM(21), SITE(94343), t141303, uint32_t(1)); }); });
(void)({ const Value t141304[] = {K_63881, P14_63884, get(T4_63883, NM(206), SITE(94344)), l_63886, get(i_63882, NM(86), SITE(94345))}; call(G.rocks2_2024, undefined, t141304, uint32_t(5)); });
(void)({ double t141305 = (num(get(i_63882, NM(64), SITE(94346))) - (9.0 * k_63885)); double t141306 = (num(get(i_63882, NM(88), SITE(94347))) - 2.0); Value t141307 = get(i_63882, NM(86), SITE(94348)); f2531(K_63881, TX(7712), Value(t141305), Value(t141306), Value(8.0), t141307, get(T4_63883, NM(206), SITE(94349)), undefined, undefined); });
(void)({ Value t141308 = add(get(i_63882, NM(64), SITE(94350)), Value((13.0 * k_63885))); double t141309 = (num(get(i_63882, NM(88), SITE(94351))) - 3.0); Value t141310 = get(i_63882, NM(86), SITE(94352)); f2531(K_63881, TX(7713), t141308, Value(t141309), Value(3.0), t141310, get(T4_63883, NM(206), SITE(94353)), undefined, undefined); });
if (less(({ const Value t141311 = T4_63883; ({ const Value t141312[] = {Value(4.0)}; invoke(t141311, NM(108), SITE(94354), t141312, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t141313[] = {K_63881, ({ const Value t141314[] = {K_63881, get(i_63882, NM(86), SITE(94355)), Value(0.0)}; call(G.day10_1982, undefined, t141314, uint32_t(3)); }), Value(function(w10387, "", 0, {K_63881, i_63882, P14_63884, Value(top2_63887), Value(k_63885)}, 2))}; call(G.show_1984, undefined, t141313, uint32_t(3)); });
}
return undefined;
}
// arm3 67695
Value f10389(double x_63904, double y_63905, Value a2_63906, double L3_63907, double t_63908, double d_63909, Value P14_63897, Value bark2_63900, Value T4_63896, Value ends4_63902) { 
double X_63910 = (x_63904 + (std::sin(num(a2_63906)) * L3_63907)); double Y_63911 = (y_63905 + (std::cos(num(a2_63906)) * L3_63907));
(void)({ const Value t141371 = P14_63897; ({ const Value t141372[] = {listed({listed({Value((x_63904 - t_63908)), Value((y_63905 - 0.2))}), listed({Value((x_63904 + t_63908)), Value((y_63905 - 0.2))}), listed({Value((X_63910 + (t_63908 * 0.45))), Value(Y_63911)}), listed({Value((X_63910 - (t_63908 * 0.45))), Value(Y_63911)})}), bark2_63900, Value(false)}; invoke(t141371, NM(211), SITE(94385), t141372, uint32_t(3)); }); });
(void)({ const Value t141373 = P14_63897; ({ const Value t141374[] = {listed({listed({listed({Value((x_63904 - t_63908)), Value(y_63905)}), listed({Value((X_63910 - (t_63908 * 0.45))), Value(Y_63911)})}), listed({listed({Value((x_63904 + t_63908)), Value(y_63905)}), listed({Value((X_63910 + (t_63908 * 0.45))), Value(Y_63911)})})}), get(T4_63896, NM(204), SITE(94386)), Value(0.7)}; invoke(t141373, NM(213), SITE(94387), t141374, uint32_t(3)); }); });
(void)({ const Value t141375 = ends4_63902; ({ const Value t141376[] = {listed({Value(X_63910), Value(Y_63911)})}; invoke(t141375, NM(5), SITE(94388), t141376, uint32_t(1)); }); });
if (truthy(d_63909)) {
for (Walk t141377(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t141377.next();) { Value e_63912 = t141377.now();
(void)f10389(X_63910, (Y_63911 - 0.05), Value(({ double t141380 = (num(a2_63906) * 0.7); (t141380 + (num(e_63912) * (0.55 + (0.2 * num(({ const Value t141378 = T4_63896; ({ const Value t141379[] = {lengthOf(ends4_63902, SITE(94389))}; invoke(t141378, NM(108), SITE(94390), t141379, uint32_t(1)); }); })))))); })), (L3_63907 * 0.56), (t_63908 * 0.46), (d_63909 - 1.0), P14_63897, bark2_63900, T4_63896, ends4_63902);
}
}
return undefined;
}
// fish 69268
Value w10544(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64613 = c[0]; 
const Value t143614 = S37_64613; needObject(t143614); Value P14_64614 = get(t143614, NM(614), SITE(95884)); Value mat5_64615 = get(t143614, NM(206), SITE(95885)); Value K_64616 = get(t143614, NM(970), SITE(95886));
(void)({ const Value t143615[] = {S37_64613, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_5926, undefined, t143615, uint32_t(5)); });
(void)({ const Value t143616[] = {S37_64613, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_2047, undefined, t143616, uint32_t(4)); });
(void)({ const Value t143617 = S37_64613; ({ const Value t143618[] = {Value(function(w10545, "", 0, {P14_64614, mat5_64615, S37_64613}, 2))}; invoke(t143617, NM(1016), SITE(95887), t143618, uint32_t(1)); }); });
(void)({ const Value t143619[] = {S37_64613, Value(0.3)}; call(G.seller_2056, undefined, t143619, uint32_t(2)); });
(void)({ const Value t143620[] = {S37_64613, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_2057, undefined, t143620, uint32_t(2)); });
(void)({ const Value t143621 = S37_64613; ({ const Value t143622[] = {Value(0.0), Value(1.95)}; invoke(t143621, NM(1527), SITE(95888), t143622, uint32_t(2)); }); });
(void)get(K_64616, NM(102), SITE(95889));
return undefined;
}
// bikes 69380
Value w10558(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64657 = c[0]; 
const Value t143776 = S37_64657; needObject(t143776); Value P14_64658 = get(t143776, NM(614), SITE(95966)); Value mat5_64659 = get(t143776, NM(206), SITE(95967)); Value K_64660 = get(t143776, NM(970), SITE(95968));
(void)({ const Value t143777[] = {S37_64657, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_5926, undefined, t143777, uint32_t(5)); });
{ double e_64661 = 0.0;
for (; (e_64661 < 4.0); (e_64661 = (e_64661 + 1.0))) {
{
(void)({ const double t143779 = 1.2; set(get(K_64660, NM(110), SITE(95969)), NM(144), Value(t143779), SITE(95970)); t143779; });
(void)({ const Value t143780 = P14_64658; ({ const Value t143781[] = {Value(((-2.2) + (e_64661 * 0.1))), Value((0.36 + (e_64661 * 0.02))), Value(0.34), ({ const Value t143782 = K_64660; ({ const Value t143783[] = {({ const Value t143784 = get(K_64660, NM(154), SITE(95971)); ({ const Value t143785[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t143784, NM(237), SITE(95972), t143785, uint32_t(1)); }); }), Value((truthy(e_64661) ? 0.5 : 0.9))}; invoke(t143782, NM(198), SITE(95973), t143783, uint32_t(2)); }); }), Value(false)}; invoke(t143780, NM(215), SITE(95974), t143781, uint32_t(5)); }); });
(void)({ const Value t143786 = P14_64658; ({ const Value t143787[] = {Value(((-2.2) + (e_64661 * 0.1))), Value((0.36 + (e_64661 * 0.02))), Value(0.26), ({ const Value t143788[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_64659, undefined, t143788, uint32_t(1)); }), Value(false)}; invoke(t143786, NM(215), SITE(95975), t143787, uint32_t(5)); }); });
}
} }
(void)({ const Value t143789 = S37_64657; ({ const Value t143790[] = {Value(function(w10559, "", 0, {K_64660, S37_64657}, 2))}; invoke(t143789, NM(1016), SITE(95976), t143790, uint32_t(1)); }); });
(void)({ const Value t143791 = P14_64658; ({ const Value t143792[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t143793[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_64659, undefined, t143793, uint32_t(1)); })}; invoke(t143791, NM(212), SITE(95977), t143792, uint32_t(5)); }); });
(void)({ const Value t143794[] = {S37_64657, listed({Value(2.6)})}; call(G.buyers_2057, undefined, t143794, uint32_t(2)); });
return undefined;
}
// dayOf 69538
Value w10575(const Call& c) { (void)c;     Value K_64707 = c[0]; 
return Value(Jmod(num(({ Value t143934 = get(get(K_64707, NM(101), SITE(96073)), NM(327), SITE(96074)); add(t143934, Value((num(get(get(K_64707, NM(103), SITE(96075)), NM(104), SITE(96076))) / 24.0))); })), 365.0));
}
// blob2 69677
Value w10599(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64824 = c[0]; Value x_64825 = c[1]; Value y_64826 = c[2]; Value rx_64827 = c[3]; Value ry_64828 = c[4]; Value n3_64829 = c[5]; Value t144125 = c[6]; if (t144125.undef()) t144125 = Value(0.16); Value rough_64830 = t144125; 
Value l_64831 = Value(array());
if (!truthy(G.FINE_2091)) {
(void)(n3_64829 = Value(Jmax(5.0, std::ceil((num(n3_64829) * 0.6)))));
} else {
if (((less(rx_64827, Value(1.0), 1) && less(rough_64830, Value(0.28), 3)) && less(n3_64829, Value(20.0), 0))) {
{
(void)(n3_64829 = Value(((num(n3_64829) * 2.0) + 1.0)));
(void)(rough_64830 = Value((num(rough_64830) * 0.62)));
}
}
}
{ double e_64832 = 0.0;
for (; ({ double t144127 = e_64832; less(Value(t144127), n3_64829, 0); }); (e_64832 = (e_64832 + 1.0))) {
{
double a2_64833 = ({ double t144129 = ({ double t144128 = e_64832; (t144128 / num(n3_64829)); }); (t144129 * G.TAU38_2068); }); double k_64834 = ({ double t144132 = (1.0 + (({ Value t144131 = rough_64830; (num(t144131) * (num(({ const Value t144130[] = {s2_64824, Value(e_64832), n3_64829}; call(G.hash_29, undefined, t144130, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t144132 - (truthy(double(i32(e_64832) & i32(1.0))) ? (num(rough_64830) * 0.5) : 0.0)); });
(void)({ const Value t144133 = l_64831; ({ const Value t144134[] = {listed({add(x_64825, Value(((std::cos(a2_64833) * num(rx_64827)) * k_64834))), Value(Jmax(0.01, num(add(y_64826, Value(((std::sin(a2_64833) * num(ry_64828)) * k_64834))))))})}; invoke(t144133, NM(5), SITE(96194), t144134, uint32_t(1)); }); });
}
} }
return l_64831;
}
// function 69840
Value w10624(const Call& c) { (void)c;     const Value t144330 = listOf(c[0]); Value x_64940 = element(t144330, 0.0); Value y_64941 = element(t144330, 1.0); 
return glue({TX(1626), Value((num(x_64940) - 0.17)), TX(190), Value((num(y_64941) - 0.62)), TX(1605), Value((num(y_64941) - 0.24)), TX(1508), x_64940, TX(190), Value((num(y_64941) - 0.1)), TX(190), add(x_64940, Value(0.17)), TX(190), Value((num(y_64941) - 0.24)), TX(1605), Value((num(y_64941) - 0.62)), TX(7761), add(x_64940, Value(0.12)), TX(190), y_64941, TX(7762), add(x_64940, Value(0.12)), TX(190), add(y_64941, Value(0.01)), TX(3552)});
}
// function 70584
Value w10640(const Call& c) { (void)c;   const Value r_65041 = c.fn->held_()[0];  Value q2_65065 = c[0]; Value e_65066 = c[1]; 
return add(q2_65065, Value((2.0 * (num(({ const Value t144627[] = {add(Value(5.0), e_65066)}; call(r_65041, undefined, t144627, uint32_t(1)); })) - 0.5))));
}
// function 71150
Value w10675(const Call& c) { (void)c;   const double a2_65452 = num(c.fn->held_()[0]); const double w_65455 = num(c.fn->held_()[1]); const double h4_65454 = num(c.fn->held_()[2]); const Value n3_65461 = c.fn->held_()[3];  Value __65462 = c[0]; Value e_65463 = c[1]; 
return listed({listed({Value((a2_65452 + (w_65455 * 0.08))), Value(((h4_65454 * num(add(e_65463, Value(1.0)))) / num(n3_65461)))}), listed({Value((a2_65452 + (w_65455 * 0.92))), Value(((h4_65454 * num(add(e_65463, Value(1.0)))) / num(n3_65461)))})});
}
// function 73511
Value w10826(const Call& c) { (void)c;     const Value t149357 = listOf(c[0]); Value a2_66635 = element(t149357, 0.0); Value b_66636 = element(t149357, 1.0); 
return listed({a2_66635, add(b_66636, Value(1.1))});
}
// scooterpark 73777
Value w10846(const Call& c) { Globals& G = *now_; (void)c;     Value K_66821 = c[0]; Value q2_66822 = c[1]; Value T4_66823 = c[2]; 
{ double j_66825 = 1.0;
for (; (j_66825 >= 0.0); (j_66825 = (j_66825 - 1.0))) {
{ double e_66826 = 0.0;
for (; (e_66826 < 14.0); (e_66826 = (e_66826 + 1.0))) {
if (less(({ const Value t149879 = T4_66823; ({ const Value t149880[] = {Value(({ double t149881 = (20.0 + e_66826); (t149881 + (j_66825 * 20.0)); }))}; invoke(t149879, NM(108), SITE(99820), t149880, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t149886 = listOf(({ const Value t149882[] = {K_66821, ({ Value t149884 = ({ Value t149883 = get(q2_66822, NM(64), SITE(99821)); add(t149883, Value(((e_66826 - 6.0) * 0.86))); }); add(t149884, Value((j_66825 * 0.3))); }), ({ Value t149885 = get(q2_66822, NM(88), SITE(99822)); add(t149885, Value((j_66825 * 1.9))); })}; call(G.foot4_2121, undefined, t149882, uint32_t(3)); })); Value x_66827 = element(t149886, 0.0); Value y_66828 = element(t149886, 1.0); Value m3_66829 = element(t149886, 2.0);
(void)({ const Value t149887[] = {({ const Value t149888[] = {K_66821, x_66827, y_66828, m3_66829, get(T4_66823, NM(205), SITE(99823))}; call(G.pen5_2079, undefined, t149888, uint32_t(5)); }), Value(std::fabs(({ double t149890 = ({ double t149889 = (num(get(q2_66822, NM(92), SITE(99824))) * 3.0); (t149889 + (e_66826 * 5.0)); }); (t149890 + j_66825); }))), get(T4_66823, NM(143), SITE(99825))}; call(G.rear_2135, undefined, t149887, uint32_t(3)); });
}
}
} }
} }
(void)({ const Value t149891 = K_66821; ({ const Value t149892[] = {Value((num(get(q2_66822, NM(64), SITE(99826))) - 6.8)), get(q2_66822, NM(88), SITE(99827)), ({ Obj* t149893 = object(5); copyInto(t149893, ({ const Value t149894 = K_66821; ({ const Value t149895[] = {get(q2_66822, NM(92), SITE(99828))}; invoke(t149894, NM(330), SITE(99829), t149895, uint32_t(1)); }); })); t149893->put(NM(112), TX(1205)); t149893->put(NM(96), Value(1.0)); t149893->put(NM(125), Value(1.0)); t149893->put(NM(126), TX(7824)); Value{t149893}; })}; invoke(t149891, NM(107), SITE(99830), t149892, uint32_t(3)); }); });
Value P14_66824 = ({ const Value t149896[] = {K_66821, Value(({ Value t149897 = get(T4_66823, NM(0), SITE(99831)); (num(t149897) - (7.6 * num(get(T4_66823, NM(200), SITE(99832))))); })), get(T4_66823, NM(33), SITE(99833)), get(T4_66823, NM(200), SITE(99834)), get(T4_66823, NM(205), SITE(99835))}; call(G.pen5_2079, undefined, t149896, uint32_t(5)); });
(void)({ const Value t149898 = P14_66824; ({ const Value t149899[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T4_66823, NM(205), SITE(99836)), Value(1.2)}; invoke(t149898, NM(213), SITE(99837), t149899, uint32_t(3)); }); });
(void)({ const Value t149900 = P14_66824; ({ const Value t149901[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t149902 = T4_66823; ({ const Value t149903[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t149902, NM(143), SITE(99838), t149903, uint32_t(1)); }); })}; invoke(t149900, NM(211), SITE(99839), t149901, uint32_t(2)); }); });
return undefined;
}
// rosehouses 74645
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value K_67215 = c[0]; Value i_67216 = c[1]; Value T4_67217 = c[2]; 
Value P14_67218 = ({ const Value t150878[] = {K_67215, T4_67217}; call(G.P02_2187, undefined, t150878, uint32_t(2)); }); const Value t150879 = K_67215; needObject(t150879); Value L3_67219 = get(t150879, NM(154), SITE(100388));
{ double y_67220 = 1.0;
for (; (y_67220 >= 0.0); (y_67220 = (y_67220 - 1.0))) {
{ double e_67221 = 0.0;
for (; (e_67221 < 11.0); (e_67221 = (e_67221 + 1.0))) {
{
double a2_67222 = ({ double t150882 = ((-46.0) + (e_67221 * 8.4)); (t150882 + (y_67220 * 3.0)); }); double b_67223 = (y_67220 * 2.6);
(void)({ const Value t150883 = P14_67218; ({ const Value t150884[] = {listed({listed({Value(a2_67222), Value(b_67223)}), listed({Value(a2_67222), Value((b_67223 + 2.6))}), listed({Value((a2_67222 + 1.0)), Value((b_67223 + 4.6)), Value((a2_67222 + 4.2)), Value((b_67223 + 4.7))}), listed({Value((a2_67222 + 7.4)), Value((b_67223 + 4.6)), Value((a2_67222 + 8.4)), Value((b_67223 + 2.6))}), listed({Value((a2_67222 + 8.4)), Value(b_67223)})}), ({ const Value t150885 = K_67215; ({ const Value t150886[] = {({ const Value t150887 = K_67215; ({ const Value t150888[] = {({ const Value t150889 = K_67215; ({ const Value t150890[] = {({ const Value t150891 = L3_67219; ({ const Value t150892[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t150891, NM(237), SITE(100389), t150892, uint32_t(1)); }); }), get(L3_67219, NM(246), SITE(100390)), Value(0.2)}; invoke(t150889, NM(199), SITE(100391), t150890, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t150896 = (0.5 * num(get(L3_67219, NM(189), SITE(100392)))); (t150896 * num(({ const Value t150893 = L3_67219; ({ const Value t150894[] = {({ const Value t150895[] = {Value(e_67221), Value(y_67220), get(i_67216, NM(86), SITE(100393))}; call(G.hash_29, undefined, t150895, uint32_t(3)); }), Value(0.4)}; invoke(t150893, NM(239), SITE(100394), t150894, uint32_t(2)); }); }))); }))}; invoke(t150887, NM(199), SITE(100395), t150888, uint32_t(3)); }); })}; invoke(t150885, NM(198), SITE(100396), t150886, uint32_t(1)); }); })}; invoke(t150883, NM(461), SITE(100397), t150884, uint32_t(2)); }); });
}
} }
} }
{ double e_67224 = 0.0;
for (; (e_67224 < 11.0); (e_67224 = (e_67224 + 1.0))) {
{
double a2_67225 = ((-46.0) + (e_67224 * 8.4));
(void)({ const Value t150898 = P14_67218; ({ const Value t150899[] = {Value((a2_67225 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t150900 = T4_67217; ({ const Value t150901[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t150900, NM(206), SITE(100398), t150901, uint32_t(1)); }); }), Value(false)}; invoke(t150898, NM(212), SITE(100399), t150899, uint32_t(6)); }); });
{ double k_67226 = 0.0;
for (; (k_67226 < 11.0); (k_67226 = (k_67226 + 1.0))) {
(void)({ const Value t150903 = P14_67218; ({ const Value t150904[] = {Value(((a2_67225 + 1.3) + (k_67226 * 0.58))), Value((1.5 + (0.25 * double(i32(k_67226) & i32(1.0))))), Value(0.2), ({ const Value t150905 = T4_67217; ({ const Value t150906[] = {({ Value t150907 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t150907, Jmod(e_67224, 3.0)); })}; invoke(t150905, NM(206), SITE(100400), t150906, uint32_t(1)); }); }), Value(false)}; invoke(t150903, NM(215), SITE(100401), t150904, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t150908 = K_67215; ({ const Value t150909[] = {made(SHAPE(430), {TX(7582), Value((num(get(i_67216, NM(64), SITE(100402))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7709), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_67216, NM(88), SITE(100403))) - 1.0)), Value(function(w10908, "", 1, {K_67215, i_67216}, 2))}; invoke(t150908, NM(1455), SITE(100404), t150909, uint32_t(3)); }); });
return undefined;
}
// night5 77140
Value w11120(const Call& c) { (void)c;     Value e_68162 = c[0]; 
return Value(less(get(e_68162, NM(189), SITE(101846)), Value(0.75), 1));
}
// cars4 78028
Value w11171(const Call& c) { Globals& G = *now_; (void)c;     Value K_68299 = c[0]; Value i_68300 = c[1]; Value z_68301 = c[2]; Value l_68302 = c[3]; 
for (Walk t153548(l_68302); t153548.next();) { const Value t153549 = listOf(t153548.now()); Value x_68303 = element(t153549, 0.0); Value k_68304 = element(t153549, 1.0); Value col_68305 = element(t153549, 2.0); Value dir_68306 = element(t153549, 3.0);
(void)({ const Value t153550[] = {K_68299, made(SHAPE(430), {k_68304, add(get(i_68300, NM(64), SITE(101946)), x_68303), ({ const Value t153551 = dir_68306; truthy(t153551) ? t153551 : Value(1.0); }), Value(0.0), Value(5.0), col_68305, Value(0.0), Value(1.0), Value(true)}), z_68301, Value(function(w11172, "", 1, {z_68301, K_68299}, 2))}; call(G.park_2320, undefined, t153550, uint32_t(4)); });
}
return undefined;
}
// w 78676
Value f11218(double y_68543, double H6_68538) { Globals& G = *now_; 
return ({ const Value t154122[] = {Value(3.4), Value(2.1), Value((y_68543 / H6_68538))}; call(G.mix_26, undefined, t154122, uint32_t(3)); });
}
// function 78830
Value w11228(const Call& c) { (void)c;   const Value c2_68638 = c.fn->held_()[0]; const Value P14_68644 = c.fn->held_()[1];  Value p_68669 = c[0]; Value e_68670 = c[1]; 
return ({ const Value t154417 = c2_68638; const Value t154418 = element(t154417, (truthy(e_68670) ? TX(89) : TX(90))); ({ const Value t154419[] = {({ const Value t154420 = P14_68644; ({ const Value t154421[] = {Value(({ Value t154422 = element(p_68669, 0.0); (num(t154422) - num(element(p_68669, 2.0))); }))}; invoke(t154420, NM(90), SITE(102436), t154421, uint32_t(1)); }); }), ({ const Value t154423 = P14_68644; ({ const Value t154424[] = {element(p_68669, 1.0)}; invoke(t154423, NM(207), SITE(102437), t154424, uint32_t(1)); }); })}; call(t154418, t154417, t154419, uint32_t(2)); }); });
}
// room 80255
Value w11352(const Call& c) { (void)c;      
return made(SHAPE(1727), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(634)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// function 81240
Value w11408(const Call& c) { (void)c;     Value __69890 = c[0]; Value e_69891 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_69891), 4.0) * 5.5))), Value(((num(e_69891) * 3.4) + 2.0))});
}
// ring6 82093
Value f11490(double k_70491, double R3_70480, double H6_70481) { 
return listed({({ const Value t160154 = global(NM(136), SITE(105766)); ({ const Value t160155[] = {made(SHAPE(10), {Value(49.0)}), Value(function(w11491, "", 2, {Value(k_70491), Value(R3_70480), Value(H6_70481)}, 2))}; invoke(t160154, NM(80), SITE(105767), t160155, uint32_t(2)); }); })});
}
// afloat3 82228
Value w11505(const Call& c) { Globals& G = *now_; (void)c;     Value K_70576 = c[0]; Value T4_70577 = c[1]; Value X_70578 = c[2]; Value z_70579 = c[3]; Value t160443 = c[4]; if (t160443.undef()) t160443 = Value(1.0); Value dir_70580 = t160443; 
(void)({ const double t160444 = 0.9; set(get(K_70576, NM(110), SITE(105927)), NM(144), Value(t160444), SITE(105928)); t160444; });
return ({ const Value t160445[] = {K_70576, ({ const Value t160446 = K_70576; ({ const Value t160447[] = {X_70578, z_70579}; invoke(t160446, NM(268), SITE(105929), t160447, uint32_t(2)); }); }), ({ const Value t160448 = K_70576; ({ const Value t160449[] = {({ const Value t160450[] = {K_70576, X_70578}; call(G.levOf_2409, undefined, t160450, uint32_t(2)); }), z_70579}; invoke(t160448, NM(269), SITE(105930), t160449, uint32_t(2)); }); }), Value(({ Value t160451 = get(K_70576, NM(166), SITE(105931)); (num(t160451) / num(add(z_70579, get(K_70576, NM(257), SITE(105932))))); })), get(T4_70577, NM(205), SITE(105933)), dir_70580}; call(G.pen5_2079, undefined, t160445, uint32_t(6)); });
}
// function 82793
Value w11565(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70899 = c.fn->held_()[0]; const Value sd_70900 = c.fn->held_()[1];  Value b_70902 = c[0]; Value X02_70903 = c[1]; 
if (truthy(({ const Value t161290 = ({ const Value t161288 = ({ const Value t161286 = ({ const Value t161284[] = {K_70899, add(X02_70903, Value(72.0))}; call(G.isCity_2439, undefined, t161284, uint32_t(2)); }); !truthy(t161286) ? t161286 : ({ const Value t161285[] = {K_70899, add(X02_70903, Value(72.0)), Value(150.0)}; call(G.inTown_2438, undefined, t161285, uint32_t(3)); }); }); !truthy(t161288) ? t161288 : Value(equal(({ const Value t161287[] = {sd_70900, b_70902}; call(G.kindOf4_2437, undefined, t161287, uint32_t(2)); }), TX(8102))); }); !truthy(t161290) ? t161290 : ({ const Value t161289[] = {K_70899, add(X02_70903, Value(72.0)), Value(40.0)}; call(G.free_2441, undefined, t161289, uint32_t(3)); }); }))) {
(void)f2910(K_70899, b_70902);
}
return undefined;
}
// fair3 82914
Value w11578(const Call& c) { Globals& G = *now_; (void)c;     Value e_70952 = c[0]; 
return ({ const Value t161454 = ({ const Value t161453 = ({ const Value t161452[] = {e_70952}; call(G.day15_2455, undefined, t161452, uint32_t(1)); }); !truthy(t161453) ? t161453 : Value(less(get(get(e_70952, NM(102), SITE(106508)), NM(83), SITE(106509)), Value(0.15), 0)); }); !truthy(t161454) ? t161454 : Value(less(get(get(e_70952, NM(102), SITE(106510)), NM(171), SITE(106511)), Value(0.85), 0)); });
}
// species 83403
Value w11612(const Call& c) { (void)c;     Value r_71021 = c[0]; 
return (less(r_71021, Value(0.74), 0) ? listed({TX(8092), Value(13.0), Value(26.0)}) : (less(r_71021, Value(0.88), 0) ? listed({TX(2044), Value(5.0), Value(10.0)}) : listed({TX(8122), Value(1.2), Value(2.2)})));
}
// fresh2 83900
Value w11651(const Call& c) { (void)c;     Value q2_71103 = c[0]; 
return made(SHAPE(1776), {q2_71103, ({ const Value t161598 = get(q2_71103, NM(1565), SITE(106636)); ({ const Value t161599[] = {Value(function(w11652, "", 0, {}, 2))}; invoke(t161598, NM(41), SITE(106637), t161599, uint32_t(1)); }); }), ({ const Value t161600 = get(q2_71103, NM(1565), SITE(106638)); ({ const Value t161601[] = {Value(function(w11653, "", 0, {}, 2))}; invoke(t161600, NM(41), SITE(106639), t161601, uint32_t(1)); }); }), ({ const Value t161602 = global(NM(136), SITE(106640)); ({ const Value t161603[] = {made(SHAPE(10), {get(q2_71103, NM(1566), SITE(106641))}), Value(function(w11654, "", 2, {q2_71103}, 2))}; invoke(t161602, NM(80), SITE(106642), t161603, uint32_t(2)); }); }), ({ const Value t161604[] = {get(q2_71103, NM(1566), SITE(106643))}; construct(global(NM(490), SITE(106644)), t161604, uint32_t(1)); }), ({ const Value t161605[] = {get(q2_71103, NM(1566), SITE(106645))}; construct(global(NM(1009), SITE(106646)), t161605, uint32_t(1)); }), ({ const Value t161606 = get(q2_71103, NM(1565), SITE(106647)); ({ const Value t161607[] = {Value(function(w11655, "", 0, {}, 2))}; invoke(t161606, NM(41), SITE(106648), t161607, uint32_t(1)); }); }), construct(global(NM(375), SITE(106649)), nullptr, uint32_t(0)), ({ const Value t161608[] = {lengthOf(get(q2_71103, NM(1565), SITE(106650)), SITE(106651))}; construct(global(NM(1119), SITE(106652)), t161608, uint32_t(1)); }), ({ const Value t161609[] = {lengthOf(get(q2_71103, NM(1565), SITE(106653)), SITE(106654))}; construct(global(NM(1119), SITE(106655)), t161609, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t161610[] = {get(q2_71103, NM(1566), SITE(106656))}; construct(global(NM(490), SITE(106657)), t161610, uint32_t(1)); }), Value(0.0)});
}
// hallPlace 85601
Value w11840(const Call& c) { Globals& G = *now_; (void)c;     Value w_72004 = c[0]; Value h4_72005 = c[1]; 
return ({ const Value t163478[] = {w_72004, add(TX(512), Value(Jround(num(get(h4_72005, NM(75), SITE(107665)))))), Value(function(w11841, "", 0, {h4_72005, w_72004}, 2))}; call(G.remember_2583, undefined, t163478, uint32_t(3)); });
}
// function 87835
Value w11931(const Call& c) { (void)c;     Value p_72252 = c[0]; 
return ({ const Value t163970 = p_72252; ({ const Value t163971[] = {Value(0.0), Value(4.0)}; invoke(t163970, NM(197), SITE(107985), t163971, uint32_t(2)); }); });
}
// measures 88783
Value w11990(const Call& c) { (void)c;     Value B12_72588 = c[0]; 
return made(SHAPE(1827), {({ const Value t164888[] = {Value(900.0), Value(900.0), Value(190.0), TX(1401), TX(2402), TX(81)}; call(B12_72588, undefined, t164888, uint32_t(6)); }), ({ const Value t164889[] = {Value(80.0), Value(16.0), Value(12.0), TX(1744), TX(1417), TX(2402)}; call(B12_72588, undefined, t164889, uint32_t(6)); }), ({ const Value t164890[] = {Value(184.0), Value(60.0), Value(62.0), TX(1744), TX(1401), TX(2402)}; call(B12_72588, undefined, t164890, uint32_t(6)); }), ({ const Value t164891[] = {Value(120.0), Value(10.0), Value(30.0), TX(8256), TX(2502)}; call(B12_72588, undefined, t164891, uint32_t(5)); }), ({ const Value t164892[] = {Value(96.0), Value(20.0), Value(26.0), TX(2402), TX(2502), TX(1591)}; call(B12_72588, undefined, t164892, uint32_t(6)); }), ({ const Value t164893[] = {Value(170.0), Value(50.0), Value(18.0), TX(2502), TX(1744), TX(1417)}; call(B12_72588, undefined, t164893, uint32_t(6)); }), ({ const Value t164894[] = {Value(200.0), Value(60.0), Value(90.0), TX(1346)}; call(B12_72588, undefined, t164894, uint32_t(4)); }), ({ const Value t164895[] = {Value(8.0), Value(2.0), Value(2.0), TX(903), TX(2402)}; call(B12_72588, undefined, t164895, uint32_t(5)); }), ({ const Value t164896[] = {Value(15.0), Value(1.0), Value(2.6), TX(903), TX(1417)}; call(B12_72588, undefined, t164896, uint32_t(5)); }), ({ const Value t164897[] = {Value(16.0), Value(2.0), Value(2.2), TX(1417), TX(903)}; call(B12_72588, undefined, t164897, uint32_t(5)); }), ({ const Value t164898[] = {Value(3.0), Value(1.4), Value(7.2), TX(2502), TX(1417)}; call(B12_72588, undefined, t164898, uint32_t(5)); }), ({ const Value t164899[] = {Value(5.0), Value(2.0), Value(1.6), TX(22), TX(903)}; call(B12_72588, undefined, t164899, uint32_t(5)); }), ({ const Value t164900[] = {Value(1.0), Value(1.0), Value(1.95), TX(903)}; call(B12_72588, undefined, t164900, uint32_t(4)); }), ({ const Value t164901[] = {Value(7.0), Value(2.0), Value(2.0), TX(1591), TX(1417)}; call(B12_72588, undefined, t164901, uint32_t(5)); })});
}
// glass 89125
Value w12008(const Call& c) { Globals& G = *now_; (void)c;     Value K_72726 = c[0]; Value i_72727 = c[1]; Value B12_72728 = c[2]; Value T4_72729 = c[3]; Value P14_72730 = c[4]; Value mat5_72731 = c[5]; Value F6_72732 = c[6]; 
const Value t165421 = K_72726; needObject(t165421); Value c2_72733 = get(t165421, NM(110), SITE(108802)); Value L3_72734 = get(t165421, NM(154), SITE(108803)); Value H6_72735 = Value(function(w12009, "H6", 1, {}, 2)); double n3_72736 = 14.0;
for (Walk t165422(listed({Value((-11.9)), Value(11.9)})); t165422.next();) { Value a2_72740 = t165422.now();
{
double y_72741 = (f12009(Value((num(a2_72740) / 14.0))) - 0.1);
(void)({ const Value t165423 = P14_72730; ({ const Value t165424[] = {listed({listed({Value((num(a2_72740) - 0.2)), Value(0.0)}), listed({Value((num(a2_72740) - 0.16)), Value((y_72741 - 1.6))}), listed({Value((num(a2_72740) - 0.3)), Value((y_72741 - 0.5)), Value((num(a2_72740) - 1.9)), Value(y_72741)}), listed({add(a2_72740, Value(1.9)), Value(y_72741)}), listed({add(a2_72740, Value(0.3)), Value((y_72741 - 0.5)), add(a2_72740, Value(0.16)), Value((y_72741 - 1.6))}), listed({add(a2_72740, Value(0.2)), Value(0.0)})}), ({ const Value t165425[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_72731, undefined, t165425, uint32_t(1)); })}; invoke(t165423, NM(461), SITE(108804), t165424, uint32_t(2)); }); });
}
}
(void)({ const Value t165426 = c2_72733; invoke(t165426, NM(141), SITE(108805), nullptr, uint32_t(0)); });
{ double e_72742 = 0.0;
for (; (e_72742 <= n3_72736); (e_72742 = (e_72742 + 1.0))) {
(void)({ const Value t165428 = c2_72733; ({ const Value t165429[] = {({ const Value t165430 = B12_72728; ({ const Value t165431[] = {Value(((((e_72742 / n3_72736) * 2.0) - 1.0) * 14.0))}; invoke(t165430, NM(90), SITE(108806), t165431, uint32_t(1)); }); }), ({ const Value t165432 = B12_72728; ({ const Value t165433[] = {Value(f12009(Value((((e_72742 / n3_72736) * 2.0) - 1.0))))}; invoke(t165432, NM(207), SITE(108807), t165433, uint32_t(1)); }); })}; invoke(t165428, NM(147), SITE(108808), t165429, uint32_t(2)); }); });
} }
{ double e_72743 = n3_72736;
for (; (e_72743 >= 0.0); (e_72743 = (e_72743 - 1.0))) {
(void)({ const Value t165435 = c2_72733; ({ const Value t165436[] = {({ const Value t165437 = F6_72732; ({ const Value t165438[] = {Value(((((e_72743 / n3_72736) * 2.0) - 1.0) * 14.0))}; invoke(t165437, NM(90), SITE(108809), t165438, uint32_t(1)); }); }), ({ const Value t165439 = F6_72732; ({ const Value t165440[] = {Value(f12009(Value((((e_72743 / n3_72736) * 2.0) - 1.0))))}; invoke(t165439, NM(207), SITE(108810), t165440, uint32_t(1)); }); })}; invoke(t165435, NM(147), SITE(108811), t165436, uint32_t(2)); }); });
} }
(void)({ const Value t165441 = c2_72733; invoke(t165441, NM(146), SITE(108812), nullptr, uint32_t(0)); });
(void)({ const Value t165448 = ({ const Value t165442 = K_72726; ({ const Value t165443[] = {({ const Value t165444 = K_72726; ({ const Value t165445[] = {({ const Value t165446 = T4_72729; ({ const Value t165447[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t165446, NM(614), SITE(108813), t165447, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L3_72734, NM(189), SITE(108814)))))}; invoke(t165444, NM(199), SITE(108815), t165445, uint32_t(3)); }); }), Value(0.62)}; invoke(t165442, NM(198), SITE(108816), t165443, uint32_t(2)); }); }); set(c2_72733, NM(49), t165448, SITE(108817)); t165448; });
(void)({ const Value t165449 = c2_72733; invoke(t165449, NM(143), SITE(108818), nullptr, uint32_t(0)); });
(void)({ const Value t165451 = ({ const Value t165450[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_72731, undefined, t165450, uint32_t(1)); }); set(c2_72733, NM(140), t165451, SITE(108819)); t165451; });
(void)({ const double t165452 = Jmax(1.0, (0.1 * num(get(P14_72730, NM(200), SITE(108820))))); set(c2_72733, NM(144), Value(t165452), SITE(108821)); t165452; });
(void)({ const Value t165453 = c2_72733; invoke(t165453, NM(141), SITE(108822), nullptr, uint32_t(0)); });
{ double e_72744 = 0.0;
for (; (e_72744 <= n3_72736); (e_72744 = (e_72744 + 1.0))) {
{
double u_72745 = (((e_72744 / n3_72736) * 2.0) - 1.0);
(void)({ const Value t165455 = c2_72733; ({ const Value t165456[] = {({ const Value t165457 = B12_72728; ({ const Value t165458[] = {Value((u_72745 * 14.0))}; invoke(t165457, NM(90), SITE(108823), t165458, uint32_t(1)); }); }), ({ const Value t165459 = B12_72728; ({ const Value t165460[] = {Value(f12009(Value(u_72745)))}; invoke(t165459, NM(207), SITE(108824), t165460, uint32_t(1)); }); })}; invoke(t165455, NM(148), SITE(108825), t165456, uint32_t(2)); }); });
(void)({ const Value t165461 = c2_72733; ({ const Value t165462[] = {({ const Value t165463 = F6_72732; ({ const Value t165464[] = {Value((u_72745 * 14.0))}; invoke(t165463, NM(90), SITE(108826), t165464, uint32_t(1)); }); }), ({ const Value t165465 = F6_72732; ({ const Value t165466[] = {Value(f12009(Value(u_72745)))}; invoke(t165465, NM(207), SITE(108827), t165466, uint32_t(1)); }); })}; invoke(t165461, NM(147), SITE(108828), t165462, uint32_t(2)); }); });
}
} }
(void)({ const Value t165467 = c2_72733; invoke(t165467, NM(145), SITE(108829), nullptr, uint32_t(0)); });
Value top2_72737 = Value(array()); Value low9_72738 = Value(array());
{ double e_72746 = 0.0;
for (; (e_72746 <= n3_72736); (e_72746 = (e_72746 + 1.0))) {
{
double u_72747 = (((e_72746 / n3_72736) * 2.0) - 1.0);
(void)({ const Value t165469 = top2_72737; ({ const Value t165470[] = {listed({Value((u_72747 * 14.4)), Value((f12009(Value(u_72747)) + 0.5))})}; invoke(t165469, NM(5), SITE(108830), t165470, uint32_t(1)); }); });
(void)({ const Value t165471 = low9_72738; ({ const Value t165472[] = {listed({Value((u_72747 * 14.4)), Value((f12009(Value(u_72747)) - 0.06))})}; invoke(t165471, NM(956), SITE(108831), t165472, uint32_t(1)); }); });
}
} }
{ double e_72748 = 0.0;
for (; (e_72748 < n3_72736); (e_72748 = (e_72748 + 1.0))) {
{
double u_72749 = ((((e_72748 + 0.5) / n3_72736) * 2.0) - 1.0);
(void)({ const Value t165474[] = {K_72726, P14_72730, Value(((u_72749 * 14.4) - 1.0)), Value(((u_72749 * 14.4) + 1.0)), Value((f12009(Value(u_72749)) + 0.4)), Value(0.5), ({ double t165476 = e_72748; add(Value(t165476), ({ const Value t165475 = get(i_72727, NM(86), SITE(108832)); truthy(t165475) ? t165475 : Value(1.0); })); }), mat5_72731, Value(4.0)}; call(G.leaves_2707, undefined, t165474, uint32_t(9)); });
}
} }
(void)({ const Value t165477 = P14_72730; ({ const Value t165478[] = {({ Arr* t165479 = array(2); spread(t165479, top2_72737); spread(t165479, low9_72738); Value{t165479}; }), ({ const Value t165480[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_72731, undefined, t165480, uint32_t(1)); })}; invoke(t165477, NM(211), SITE(108833), t165478, uint32_t(2)); }); });
(void)({ const Value t165481[] = {K_72726, B12_72728, H6_72735, Value(14.0), G.WARM18_2693}; call(G.lampsUnder_2711, undefined, t165481, uint32_t(5)); });
return undefined;
}
// function 89389
Value w12033(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72837 = c.fn->held_()[0];  Value v_72838 = c[0]; 
return ({ const Value t165621 = K_72837; ({ const Value t165622[] = {({ const Value t165623 = K_72837; ({ const Value t165624[] = {({ const Value t165625 = get(K_72837, NM(154), SITE(108935)); ({ const Value t165626[] = {({ const Value t165627[] = {v_72838}; call(G.hx6_2744, undefined, t165627, uint32_t(1)); })}; invoke(t165625, NM(237), SITE(108936), t165626, uint32_t(1)); }); }), get(get(K_72837, NM(154), SITE(108937)), NM(63), SITE(108938)), Value((0.22 * num(get(get(K_72837, NM(154), SITE(108939)), NM(189), SITE(108940)))))}; invoke(t165623, NM(199), SITE(108941), t165624, uint32_t(3)); }); })}; invoke(t165621, NM(198), SITE(108942), t165622, uint32_t(1)); }); });
}
// ginkgo 90629
Value w12128(const Call& c) { Globals& G = *now_; (void)c;     Value d_73332 = c[0]; 
return ({ const Value t166803[] = {d_73332, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_2794, undefined, t166803, uint32_t(5)); });
}
// meadow 90646
Value w12141(const Call& c) { (void)c;     Value t166815 = c[0]; if (t166815.undef()) t166815 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_73350 = t166815; Value t166816 = c[1]; if (t166816.undef()) t166816 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_73351 = t166816; 
return Value(function(w12142, "", 1, {g_73350, w_73351}, 2));
}
// function 90646
Value w12142(const Call& c) { Globals& G = *now_; (void)c;   const Value g_73350 = c.fn->held_()[0]; const Value w_73351 = c.fn->held_()[1];  Value d_73352 = c[0]; 
return ({ const Value t166817[] = {g_73350, w_73351, Value(({ Value t166820 = ({ const Value t166818[] = {d_73352, Value(312.0), Value(350.0)}; call(G.ease_28, undefined, t166818, uint32_t(3)); }); Jmax(num(t166820), (1.0 - num(({ const Value t166819[] = {d_73352, Value(78.0), Value(116.0)}; call(G.ease_28, undefined, t166819, uint32_t(3)); })))); }))}; call(G.rgb4_2797, undefined, t166817, uint32_t(3)); });
}
// oldshop 92064
Value w12231(const Call& c) { Globals& G = *now_; (void)c;     Value l_73915 = restArgs(c, 0); 
return ({ Arr* t167788 = array(3); t167788->push(TX(8288)); t167788->push(G.oldshop__6156); spread(t167788, l_73915); const Value t167788r = call(G.whole_2860, undefined, t167788->a, uint32_t(t167788->n)); keep(t167788); t167788r; });
}
// at6 92987
Value w12266(const Call& c) { Globals& G = *now_; (void)c;     Value K_74064 = c[0]; Value T4_74065 = c[1]; 
(void)({ const double t168008 = 0.9; set(get(K_74064, NM(110), SITE(110173)), NM(144), Value(t168008), SITE(110174)); t168008; });
return ({ const Value t168009[] = {K_74064, get(T4_74065, NM(90), SITE(110175)), add(get(T4_74065, NM(33), SITE(110176)), Value(1.0)), get(T4_74065, NM(200), SITE(110177)), get(T4_74065, NM(204), SITE(110178))}; call(G.pen6_2793, undefined, t168009, uint32_t(5)); });
}
// sobaya 93835
Value w12293(const Call& c) { Globals& G = *now_; (void)c;     Value K_74278 = c[0]; Value i_74279 = c[1]; Value T4_74280 = c[2]; 
Value P14_74281 = ({ const Value t168503[] = {K_74278, T4_74280}; call(G.at6_2908, undefined, t168503, uint32_t(2)); }); Value f3_74282 = ({ const Value t168504[] = {K_74278}; call(G.near6_2076, undefined, t168504, uint32_t(1)); }); Value s2_74283 = get(i_74279, NM(86), SITE(110458)); Value wood4_74284 = ({ const Value t168505[] = {({ Value t168507 = G.WOOD4_2897; element(t168507, ({ const Value t168506[] = {s2_74283, Value(3.0)}; call(G.mod2_2856, undefined, t168506, uint32_t(2)); })); })}; call(f3_74282, undefined, t168505, uint32_t(1)); }); Value t_74285 = ({ const Value t168508[] = {K_74278}; call(G.hourOf_2791, undefined, t168508, uint32_t(1)); }); bool open11_74286 = (less(t_74285, Value(10.5), 1) && less(t_74285, Value(20.5), 0));
(void)({ const Value t168509 = P14_74281; ({ const Value t168510[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t168511[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_74282, undefined, t168511, uint32_t(1)); })}; invoke(t168509, NM(212), SITE(110459), t168510, uint32_t(5)); }); });
(void)({ const Value t168512[] = {K_74278, P14_74281, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_74284, s2_74283}; call(G.lattice2_2901, undefined, t168512, uint32_t(8)); });
(void)({ const Value t168513[] = {K_74278, P14_74281, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_74284, add(s2_74283, Value(1.0))}; call(G.lattice2_2901, undefined, t168513, uint32_t(8)); });
(void)({ const Value t168514 = P14_74281; ({ const Value t168515[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t168516 = K_74278; ({ const Value t168517[] = {({ const Value t168518 = K_74278; ({ const Value t168519[] = {({ const Value t168520 = get(K_74278, NM(154), SITE(110460)); ({ const Value t168521[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t168520, NM(237), SITE(110461), t168521, uint32_t(1)); }); }), G.WARM21_2783, Value((open11_74286 ? ((0.85 * num(({ const Value t168522[] = {K_74278}; call(G.eve3_2802, undefined, t168522, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t168518, NM(199), SITE(110462), t168519, uint32_t(3)); }); })}; invoke(t168516, NM(198), SITE(110463), t168517, uint32_t(1)); }); })}; invoke(t168514, NM(212), SITE(110464), t168515, uint32_t(5)); }); });
if (open11_74286) {
(void)({ const Value t168523[] = {K_74278, P14_74281, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2203)}; call(G.noren_2816, undefined, t168523, uint32_t(8)); });
}
(void)({ const Value t168524[] = {K_74278, P14_74281, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t168525[] = {(less(({ const Value t168528 = T4_74280; ({ const Value t168529[] = {Value(1.0)}; invoke(t168528, NM(108), SITE(110465), t168529, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH2_2923 : ({ Value t168527 = G.TILE5_2896; element(t168527, ({ const Value t168526[] = {s2_74283, Value(3.0)}; call(G.mod2_2856, undefined, t168526, uint32_t(2)); })); }))}; call(f3_74282, undefined, t168525, uint32_t(1)); }), made(SHAPE(1852), {Value(1.2), Value(less(({ const Value t168530 = T4_74280; ({ const Value t168531[] = {Value(1.0)}; invoke(t168530, NM(108), SITE(110466), t168531, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_2811, undefined, t168524, uint32_t(8)); });
(void)({ const Value t168532[] = {K_74278, P14_74281, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2222), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(525), {Value((open11_74286 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2808, undefined, t168532, uint32_t(9)); });
(void)({ const Value t168533[] = {K_74278, P14_74281, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2203), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(536), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_74286 ? 1.0 : 0.1))})}; call(G.pole_2914, undefined, t168533, uint32_t(9)); });
{ double e_74287 = 0.0;
for (; (e_74287 < 3.0); (e_74287 = (e_74287 + 1.0))) {
(void)({ double t168537 = ((-9.0) - (e_74287 * 1.3)); Value t168538 = ({ Value t168535 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t168535, e_74287); }); f3511(K_74278, P14_74281, t168537, 2.9, t168538, ({ Value t168536 = listed({TX(2203), TX(8303), TX(8304)}); element(t168536, e_74287); }), undefined); });
} }
(void)f3370(K_74278, P14_74281, Value(7.6), s2_74283, MISSING);
(void)({ const Value t168539[] = {K_74278, P14_74281, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(8305), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_74286 ? 1.0 : 0.0))}; call(G.chochin_2815, undefined, t168539, uint32_t(10)); });
if (open11_74286) {
{
{ double e_74288 = 0.0;
for (; (e_74288 < 3.0); (e_74288 = (e_74288 + 1.0))) {
if (less(({ const Value t168541 = T4_74280; ({ const Value t168542[] = {Value((10.0 + e_74288))}; invoke(t168541, NM(108), SITE(110467), t168542, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t168543[] = {K_74278, Value(({ double t168544 = (num(get(i_74279, NM(64), SITE(110468))) - 8.0); (t168544 + (e_74288 * 6.0)); })), Value((num(get(i_74279, NM(88), SITE(110469))) - 3.4)), ({ Value t168546 = listed({TX(2237), TX(2238), TX(2331), TX(2240)}); element(t168546, ({ const Value t168545[] = {add(s2_74283, Value(e_74288)), Value(4.0)}; call(G.mod2_2856, undefined, t168545, uint32_t(2)); })); }), Value((truthy(double(i32(e_74288) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_74283, Value(e_74288))}; call(G.park3_2911, undefined, t168543, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// flowerfield 94143
Value w12322(const Call& c) { Globals& G = *now_; (void)c;     Value K_74512 = c[0]; Value i_74513 = c[1]; Value T4_74514 = c[2]; 
Value P14_74515 = ({ const Value t169193[] = {K_74512, T4_74514}; call(G.at6_2908, undefined, t169193, uint32_t(2)); }); const Value t169194 = K_74512; needObject(t169194); Value c2_74516 = get(t169194, NM(110), SITE(110788)); Value L3_74517 = get(t169194, NM(154), SITE(110789)); Value d_74518 = ({ const Value t169195[] = {K_74512}; call(G.dayOf2_2790, undefined, t169195, uint32_t(1)); }); Value s2_74519 = get(i_74513, NM(86), SITE(110790)); Value now4_74520 = ({ const Value t169196 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(8312)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(8313)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(8314)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(8315)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(8316)})}); ({ const Value t169197[] = {Value(function(w12323, "", 1, {d_74518}, 2))}; invoke(t169196, NM(332), SITE(110791), t169197, uint32_t(1)); }); }); double W8_74521 = 27.0;
(void)({ const Value t169198 = P14_74515; ({ const Value t169199[] = {listed({listed({Value((-W8_74521)), Value(0.0)}), listed({Value(((-W8_74521) + 4.0)), Value(3.0)}), listed({Value((W8_74521 - 4.0)), Value(3.0)}), listed({Value(W8_74521), Value(0.0)}), listed({Value((W8_74521 + 2.0)), Value((-1.0))}), listed({Value(((-W8_74521) - 2.0)), Value((-1.0))})}), ({ const Value t169200 = K_74512; ({ const Value t169201[] = {({ const Value t169202 = K_74512; ({ const Value t169203[] = {({ const Value t169204 = K_74512; ({ const Value t169205[] = {({ const Value t169206 = L3_74517; ({ const Value t169207[] = {(truthy(now4_74520) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t169206, NM(237), SITE(110792), t169207, uint32_t(1)); }); })}; invoke(t169204, NM(253), SITE(110793), t169205, uint32_t(1)); }); }), get(L3_74517, NM(63), SITE(110794)), Value(0.1)}; invoke(t169202, NM(199), SITE(110795), t169203, uint32_t(3)); }); })}; invoke(t169200, NM(198), SITE(110796), t169201, uint32_t(1)); }); }), Value(false)}; invoke(t169198, NM(211), SITE(110797), t169199, uint32_t(3)); }); });
if (truthy(now4_74520)) {
{
Value q2_74523 = element(now4_74520, 2.0); double a2_74524 = ({ Value t169210 = ({ const Value t169208[] = {d_74518, element(now4_74520, 0.0), add(element(now4_74520, 0.0), Value(9.0))}; call(G.ease_28, undefined, t169208, uint32_t(3)); }); Jmin(Jmin(1.0, num(t169210)), (1.0 - num(({ const Value t169209[] = {d_74518, Value((num(element(now4_74520, 1.0)) - 8.0)), element(now4_74520, 1.0)}; call(G.ease_28, undefined, t169209, uint32_t(3)); })))); });
{ double y_74525 = 0.0;
for (; (y_74525 < 7.0); (y_74525 = (y_74525 + 1.0))) {
{
(void)({ const Value t169212 = c2_74516; invoke(t169212, NM(141), SITE(110798), nullptr, uint32_t(0)); });
{ double e_74526 = 0.0;
for (; (e_74526 < 90.0); (e_74526 = (e_74526 + 1.0))) {
{
double x_74527 = ({ double t169217 = ((-W8_74521) + (({ double t169216 = ((W8_74521 * 2.0) - (y_74525 * 1.1)); (t169216 * num(({ double t169215 = e_74526; add(Value(t169215), ({ const Value t169214[] = {s2_74519, Value(e_74526), Value(y_74525)}; call(G.hash_29, undefined, t169214, uint32_t(3)); })); }))); }) / 90.0)); (t169217 + (y_74525 * 0.55)); }); double yy_74528 = ({ double t169219 = ((-0.9) + (y_74525 * 0.62)); (t169219 + (0.2 * num(({ const Value t169218[] = {s2_74519, Value(e_74526), Value((y_74525 + 9.0))}; call(G.hash_29, undefined, t169218, uint32_t(3)); })))); }); double R3_74529 = Jmax(1.0, ({ double t169220 = (0.26 - (0.018 * y_74525)); (t169220 * num(get(P14_74515, NM(200), SITE(110799)))); }));
(void)({ const Value t169221 = c2_74516; ({ const Value t169222[] = {add(({ const Value t169223 = P14_74515; ({ const Value t169224[] = {Value(x_74527)}; invoke(t169223, NM(90), SITE(110800), t169224, uint32_t(1)); }); }), Value(R3_74529)), ({ const Value t169225 = P14_74515; ({ const Value t169226[] = {Value(yy_74528)}; invoke(t169225, NM(207), SITE(110801), t169226, uint32_t(1)); }); })}; invoke(t169221, NM(148), SITE(110802), t169222, uint32_t(2)); }); });
(void)({ const Value t169227 = c2_74516; ({ const Value t169228[] = {({ const Value t169229 = P14_74515; ({ const Value t169230[] = {Value(x_74527)}; invoke(t169229, NM(90), SITE(110803), t169230, uint32_t(1)); }); }), ({ const Value t169231 = P14_74515; ({ const Value t169232[] = {Value(yy_74528)}; invoke(t169231, NM(207), SITE(110804), t169232, uint32_t(1)); }); }), Value(R3_74529), Value(0.0), Value(G.TAU52_2781)}; invoke(t169227, NM(158), SITE(110805), t169228, uint32_t(5)); }); });
}
} }
(void)({ const Value t169241 = ({ const Value t169233 = K_74512; ({ const Value t169234[] = {({ const Value t169235 = K_74512; ({ const Value t169236[] = {({ const Value t169237 = L3_74517; ({ const Value t169238[] = {({ const Value t169239 = K_74512; ({ const Value t169240[] = {q2_74523, (truthy(double(i32(y_74525) & i32(1.0))) ? G.BLACK20_2785 : G.WHITE23_2782), Value(0.08)}; invoke(t169239, NM(199), SITE(110806), t169240, uint32_t(3)); }); })}; invoke(t169237, NM(237), SITE(110807), t169238, uint32_t(1)); }); }), get(L3_74517, NM(63), SITE(110808)), Value(0.12)}; invoke(t169235, NM(199), SITE(110809), t169236, uint32_t(3)); }); }), Value(a2_74524)}; invoke(t169233, NM(198), SITE(110810), t169234, uint32_t(2)); }); }); set(c2_74516, NM(49), t169241, SITE(110811)); t169241; });
(void)({ const Value t169242 = c2_74516; invoke(t169242, NM(143), SITE(110812), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t169243 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3511(K_74512, P14_74515, (W8_74521 - 1.0), 2.8, t169243, element(now4_74520, 3.0), undefined); });
}
}
if (truthy(({ const Value t169244 = now4_74520; !truthy(t169244) ? t169244 : Value(less(get(L3_74517, NM(231), SITE(110813)), Value(0.4), 1)); }))) {
(void)({ const Value t169245[] = {K_74512, get(i_74513, NM(64), SITE(110814)), Value((num(get(i_74513, NM(88), SITE(110815))) - 1.0)), Value(4.0), s2_74519, Value(30.0), made(SHAPE(98), {TX(615)})}; call(G.crowd_2910, undefined, t169245, uint32_t(7)); });
}
return undefined;
}
// ring2 94854
Value w12386(const Call& c) { Globals& G = *now_; (void)c;     Value K_74952 = c[0]; Value P14_74953 = c[1]; Value a2_74954 = c[2]; Value b_74955 = c[3]; Value n3_74956 = c[4]; Value t170432 = c[5]; if (t170432.undef()) t170432 = Value(0.3); Value r_74957 = t170432; 
(void)({ const Value t170433 = P14_74953; ({ const Value t170434[] = {a2_74954, b_74955, r_74957, ({ const Value t170436 = ({ const Value t170435[] = {K_74952}; call(G.near6_2076, undefined, t170435, uint32_t(1)); }); ({ const Value t170437[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t170436, undefined, t170437, uint32_t(1)); }); })}; invoke(t170433, NM(215), SITE(111443), t170434, uint32_t(4)); }); });
(void)({ const Value t170438 = P14_74953; ({ const Value t170439[] = {a2_74954, b_74955, Value((num(r_74957) * 0.76)), ({ const Value t170441 = ({ const Value t170440[] = {K_74952}; call(G.near6_2076, undefined, t170440, uint32_t(1)); }); ({ const Value t170442[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t170441, undefined, t170442, uint32_t(1)); }); }), Value(false)}; invoke(t170438, NM(215), SITE(111444), t170439, uint32_t(5)); }); });
(void)({ const Value t170443 = P14_74953; ({ const Value t170444[] = {Value(toStr(n3_74956)), a2_74954, Value((num(b_74955) - (num(r_74957) * 0.36))), Value((num(r_74957) * 0.98)), ({ const Value t170446 = ({ const Value t170445[] = {K_74952}; call(G.near6_2076, undefined, t170445, uint32_t(1)); }); ({ const Value t170447[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t170446, undefined, t170447, uint32_t(1)); }); })}; invoke(t170443, NM(60), SITE(111445), t170444, uint32_t(5)); }); });
return undefined;
}
// greensign 95649
Value w12475(const Call& c) { Globals& G = *now_; (void)c;     Value K_75535 = c[0]; Value q2_75536 = c[1]; Value T4_75537 = c[2]; 
Value P14_75538 = ({ const Value t172209[] = {K_75535, T4_75537}; call(G.at7_2947, undefined, t172209, uint32_t(2)); }); Value f3_75539 = ({ const Value t172210[] = {K_75535}; call(G.near6_2076, undefined, t172210, uint32_t(1)); }); Value W8_75540 = ({ const Value t172211[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_75539, undefined, t172211, uint32_t(1)); }); Value k_75541 = ({ const Value t172212[] = {get(q2_75536, NM(92), SITE(112480)), Value(3.0)}; call(G.mod2_2856, undefined, t172212, uint32_t(2)); }); const Value t172215 = listOf(({ Value t172214 = G.ROUTES_2961; element(t172214, ({ const Value t172213[] = {get(q2_75536, NM(92), SITE(112481)), Value(8.0)}; call(G.mod2_2856, undefined, t172213, uint32_t(2)); })); })); Value near1_75542 = element(t172215, 0.0); Value far1_75543 = element(t172215, 1.0); Value gap3_75544 = element(t172215, 2.0); double w_75545 = 4.6;
(void)({ const Value t172216 = P14_75538; ({ const Value t172217[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t172218[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_75539, undefined, t172218, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P14_75538, NM(200), SITE(112482))))))}; invoke(t172216, NM(213), SITE(112483), t172217, uint32_t(3)); }); });
(void)({ const Value t172219 = P14_75538; ({ const Value t172220[] = {Value(((-w_75545) / 2.0)), Value(2.7), Value(w_75545), Value(2.7), W8_75540}; invoke(t172219, NM(212), SITE(112484), t172220, uint32_t(5)); }); });
(void)({ const Value t172221 = P14_75538; ({ const Value t172222[] = {Value((((-w_75545) / 2.0) + 0.07)), Value(2.77), Value((w_75545 - 0.14)), Value(2.56), ({ const Value t172223 = K_75535; ({ const Value t172224[] = {({ const Value t172225 = K_75535; ({ const Value t172226[] = {({ const Value t172227 = get(K_75535, NM(154), SITE(112485)); ({ const Value t172228[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t172227, NM(237), SITE(112486), t172228, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t172229[] = {K_75535}; call(G.eve3_2802, undefined, t172229, uint32_t(1)); }))))}; invoke(t172225, NM(199), SITE(112487), t172226, uint32_t(3)); }); })}; invoke(t172223, NM(198), SITE(112488), t172224, uint32_t(1)); }); }), Value(false)}; invoke(t172221, NM(212), SITE(112489), t172222, uint32_t(6)); }); });
if (equal(k_75541, Value(2.0))) {
{
(void)({ const Value t172230 = P14_75538; ({ const Value t172231[] = {TX(8408), Value(0.0), Value(4.6), Value(0.46), W8_75540}; invoke(t172230, NM(60), SITE(112490), t172231, uint32_t(5)); }); });
(void)({ const Value t172232 = P14_75538; ({ const Value t172233[] = {TX(8409), Value(0.0), Value(3.9), Value(0.5), W8_75540}; invoke(t172232, NM(60), SITE(112491), t172233, uint32_t(5)); }); });
(void)({ const Value t172234 = listed({listed({TX(1431), Value(0.0)}), listed({TX(8410), Value(1.0)}), listed({TX(8411), Value(2.0)})}); ({ const Value t172235[] = {Value(function(w12476, "", 1, {P14_75538, W8_75540, f3_75539}, 2))}; invoke(t172234, NM(12), SITE(112492), t172235, uint32_t(1)); }); });
}
} else {
{ double e_75548 = 0.0;
for (; (e_75548 < 2.0); (e_75548 = (e_75548 + 1.0))) {
{
const Value t172238 = listOf(({ Value t172237 = G.PLACES4_2960; element(t172237, (truthy(e_75548) ? far1_75543 : near1_75542)); })); Value jp_75549 = element(t172238, 0.0); Value en_75550 = element(t172238, 1.0); double y_75551 = (4.36 - (e_75548 * 1.24));
(void)({ const Value t172239 = P14_75538; ({ const Value t172240[] = {jp_75549, Value((-2.0)), Value(y_75551), Value(0.66), W8_75540, TX(35)}; invoke(t172239, NM(60), SITE(112493), t172240, uint32_t(6)); }); });
(void)({ const Value t172241 = P14_75538; ({ const Value t172242[] = {en_75550, Value((-2.0)), Value((y_75551 - 0.34)), Value(0.26), W8_75540, TX(35)}; invoke(t172241, NM(60), SITE(112494), t172242, uint32_t(6)); }); });
(void)({ const Value t172243 = P14_75538; ({ const Value t172244[] = {add(Value(({ double t172246 = (8.0 + double(i32((num(({ const Value t172245[] = {get(q2_75536, NM(92), SITE(112495)), Value(8.0)}; call(G.hash_29, undefined, t172245, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t172246 + (e_75548 * num(gap3_75544))); })), TX(2628)), Value(2.05), Value(y_75551), Value(0.54), W8_75540, TX(32)}; invoke(t172243, NM(60), SITE(112496), t172244, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// fair4 96277
Value w12530(const Call& c) { Globals& G = *now_; (void)c;     Value e_75817 = c[0]; 
return ({ const Value t172933 = ({ const Value t172932[] = {e_75817}; call(G.day16_2988, undefined, t172932, uint32_t(1)); }); !truthy(t172933) ? t172933 : Value(less(get(get(e_75817, NM(102), SITE(112865)), NM(83), SITE(112866)), Value(0.15), 0)); });
}
// N34 96285
Value w12537(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75826 = c[0]; Value k_75827 = c[1]; Value X_75828 = c[2]; Value a2_75829 = c[3]; Value b_75830 = c[4]; Value c2_75831 = c[5]; 
return Value(({ double t172943 = ({ double t172941 = (num(({ const Value t172939[] = {sd_75826, k_75827, Value((num(X_75828) / num(a2_75829)))}; call(G.noise_30, undefined, t172939, uint32_t(3)); })) * 0.6); (t172941 + (num(({ const Value t172940[] = {sd_75826, add(k_75827, Value(40.0)), Value((num(X_75828) / num(b_75830)))}; call(G.noise_30, undefined, t172940, uint32_t(3)); })) * 0.27)); }); (t172943 + (num(({ const Value t172942[] = {sd_75826, add(k_75827, Value(80.0)), Value((num(X_75828) / num(c2_75831)))}; call(G.noise_30, undefined, t172942, uint32_t(3)); })) * 0.13)); }));
}
// reset 97024
Value w12577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75962 = c[0]; 
(void)({ const Value t173074 = construct(global(NM(375), SITE(112889)), nullptr, uint32_t(0)); set(self, NM(2520), t173074, SITE(112890)); t173074; });
(void)({ const double t173076 = ({ double t173075 = std::floor((num(s2_75962) / G.STEP9_3024)); (t173075 * G.STEP9_3024); }); set(self, NM(78), Value(t173076), SITE(112891)); t173076; });
Value a2_75963 = ({ const Value t173077 = self; ({ const Value t173078[] = {get(self, NM(78), SITE(112892))}; invoke(t173077, NM(2959), SITE(112893), t173078, uint32_t(1)); }); });
(void)({ const double t173079 = 1.0; set(self, NM(97), Value(t173079), SITE(112894)); t173079; });
(void)({ const double t173080 = 0.0; set(self, NM(200), Value(t173080), SITE(112895)); t173080; });
(void)({ const double t173081 = G.BLOCK2_3025; set(self, NM(94), Value(t173081), SITE(112896)); t173081; });
double N8_75964 = (G.BLOCK2_3025 * 2.0);
(void)({ const Value t173083 = ({ const Value t173082[] = {Value(N8_75964)}; construct(global(NM(403), SITE(112897)), t173082, uint32_t(1)); }); set(self, NM(90), t173083, SITE(112898)); t173083; });
(void)({ const Value t173085 = ({ const Value t173084[] = {Value(N8_75964)}; construct(global(NM(403), SITE(112899)), t173084, uint32_t(1)); }); set(self, NM(598), t173085, SITE(112900)); t173085; });
(void)({ const Value t173087 = ({ const Value t173086[] = {Value(N8_75964)}; construct(global(NM(403), SITE(112901)), t173086, uint32_t(1)); }); set(self, NM(1370), t173087, SITE(112902)); t173087; });
(void)({ const Value t173089 = ({ const Value t173088[] = {Value(N8_75964)}; construct(global(NM(403), SITE(112903)), t173088, uint32_t(1)); }); set(self, NM(970), t173089, SITE(112904)); t173089; });
(void)({ Value t173091 = get(self, NM(1370), SITE(112905)); ({ const Value t173090 = a2_75963; put(t173091, get(self, NM(94), SITE(112906)), t173090); t173090; }); });
return undefined;
}
// about2 98127
double f12646(Value i_76253, Value G15_76240) { 
Value a2_76254 = Value(0.0); double n4_76255 = 0.0;
{ double e_76256 = (-8.0);
for (; (e_76256 <= 8.0); (e_76256 = (e_76256 + 1.0))) {
if (({ Value t173692 = element(G15_76240, add(i_76253, Value(e_76256))); !equal(t173692, ({ 0.0; undefined; })); })) {
{
(void)(a2_76254 = ({ Value t173693 = a2_76254; add(t173693, element(G15_76240, add(i_76253, Value(e_76256)))); }));
(n4_76255 = (n4_76255 + 1.0));
}
}
} }
return ({ Value t173694 = a2_76254; (num(t173694) / n4_76255); });
}
// build 100875
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value K_77667 = c[0]; Value X_77668 = c[1]; Value near13_77669 = c[2]; Value s2_77670 = c[3]; 
Value n3_77671 = get(K_77667, NM(97), SITE(115016)); Value shell5_77672 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near13_77669, Value(0.3), 1)) {
{
(void)({ const Value t176785 = K_77667; ({ const Value t176786[] = {add(X_77668, Value(12.0)), Value(3.0)}; invoke(t176785, NM(6), SITE(115017), t176786, uint32_t(2)); }); });
(void)({ const Value t176787 = K_77667; ({ const Value t176788[] = {Value((num(X_77668) - 4.0)), add(X_77668, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_77672}; invoke(t176787, NM(212), SITE(115018), t176788, uint32_t(7)); }); });
(void)({ const Value t176789 = K_77667; ({ const Value t176790[] = {Value((num(X_77668) - 4.0)), add(X_77668, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t176789, NM(317), SITE(115019), t176790, uint32_t(6)); }); });
(void)({ const Value t176791 = K_77667; ({ const Value t176792[] = {Value((num(X_77668) - 4.0)), add(X_77668, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t176791, NM(317), SITE(115020), t176792, uint32_t(6)); }); });
(void)({ const Value t176793 = K_77667; ({ const Value t176794[] = {Value((num(X_77668) - 4.0)), add(X_77668, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_3138, NM(888), SITE(115021)), Value(2.0)}; invoke(t176793, NM(317), SITE(115022), t176794, uint32_t(7)); }); });
(void)({ const Value t176795 = K_77667; ({ const Value t176796[] = {Value((num(X_77668) - 4.0)), add(X_77668, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t176797[] = {shell5_77672, Value(1.05)}; call(G.dim5_3137, undefined, t176797, uint32_t(2)); })}; invoke(t176795, NM(397), SITE(115023), t176796, uint32_t(7)); }); });
(void)({ const Value t176798 = K_77667; ({ const Value t176799[] = {Value((num(X_77668) - 4.0)), add(X_77668, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t176800[] = {shell5_77672, Value(0.82)}; call(G.dim5_3137, undefined, t176800, uint32_t(2)); })}; invoke(t176798, NM(397), SITE(115024), t176799, uint32_t(7)); }); });
(void)({ const Value t176801 = K_77667; ({ const Value t176802[] = {Value((num(X_77668) - 4.0)), add(X_77668, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_77672}; invoke(t176801, NM(317), SITE(115025), t176802, uint32_t(6)); }); });
(void)({ const Value t176803 = near13_77669; set(K_77667, NM(1661), t176803, SITE(115026)); t176803; });
{ double r_77673 = 0.0;
for (; (r_77673 < 2.0); (r_77673 = (r_77673 + 1.0))) {
(void)({ const Value t176805 = K_77667; ({ const Value t176806[] = {Value((num(X_77668) - 3.6)), add(X_77668, Value(29.6)), Value((5.6 - (r_77673 * 1.4))), Value((1.75 - (r_77673 * 0.45)))}; invoke(t176805, NM(2979), SITE(115027), t176806, uint32_t(4)); }); });
} }
(void)({ const double t176807 = 1.0; set(K_77667, NM(1661), Value(t176807), SITE(115028)); t176807; });
{ double i_77674 = 0.0;
for (; (i_77674 < 9.0); (i_77674 = (i_77674 + 1.0))) {
{
double a2_77675 = ({ double t176809 = (num(X_77668) - 4.0); (t176809 + (i_77674 * 4.25)); });
(void)({ const Value t176810 = K_77667; ({ const Value t176811[] = {Value((a2_77675 - 0.1)), Value((a2_77675 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_77672}; invoke(t176810, NM(212), SITE(115029), t176811, uint32_t(7)); }); });
}
} }
(void)({ const Value t176812 = get(K_77667, NM(226), SITE(115030)); ({ const Value t176813[] = {made(SHAPE(1886), {add(X_77668, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t176812, NM(5), SITE(115031), t176813, uint32_t(1)); }); });
}
} else {
if (({ double t176814 = Jmod((Jmod(num(n3_77671), 4.0) + 4.0), 4.0); (t176814 == (less(s2_77670, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t176815 = K_77667; ({ const Value t176816[] = {add(X_77668, Value(8.0)), Value(14.0)}; invoke(t176815, NM(6), SITE(115032), t176816, uint32_t(2)); }); });
(void)({ const Value t176817 = K_77667; ({ const Value t176818[] = {add(X_77668, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_77672}; invoke(t176817, NM(440), SITE(115033), t176818, uint32_t(6)); }); });
{ double i_77676 = 0.0;
for (; (i_77676 < 6.0); (i_77676 = (i_77676 + 1.0))) {
{
double t_77677 = (((i_77676 / 6.0) * M_PI) * 2.0); double u_77678 = (t_77677 + (M_PI / 3.0));
(void)({ const Value t176820 = K_77667; ({ const Value t176821[] = {listed({listed({add(add(X_77668, Value(8.0)), Value((3.0 * std::cos(t_77677)))), Value((5.0 + (3.0 * std::sin(t_77677)))), Value((13.0 - 0.4))}), listed({add(add(X_77668, Value(8.0)), Value((3.0 * std::cos(u_77678)))), Value((5.0 + (3.0 * std::sin(u_77678)))), Value((13.0 - 0.4))}), listed({add(X_77668, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_77668, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t176822[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_77676)))}; call(G.dim5_3137, undefined, t176822, uint32_t(2)); })}; invoke(t176820, NM(625), SITE(115034), t176821, uint32_t(2)); }); });
}
} }
(void)({ const Value t176823 = K_77667; ({ const Value t176824[] = {add(X_77668, Value(8.0)), Value(5.0), Value(13.8), add(X_77668, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_3138, NM(1672), SITE(115035))}; invoke(t176823, NM(550), SITE(115036), t176824, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_77671), 4.0) == 2.0)) {
{
{ double i_77679 = 0.0;
for (; (i_77679 < 3.0); (i_77679 = (i_77679 + 1.0))) {
{
(void)({ const Value t176826 = K_77667; ({ const Value t176827[] = {({ Value t176828 = add(X_77668, Value(4.0)); add(t176828, Value((i_77679 * 7.0))); }), Value(13.0)}; invoke(t176826, NM(6), SITE(115037), t176827, uint32_t(2)); }); });
(void)({ const Value t176829 = K_77667; ({ const Value t176830[] = {({ Value t176831 = add(X_77668, Value(4.0)); add(t176831, Value((i_77679 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_3138, NM(1672), SITE(115038))}; invoke(t176829, NM(440), SITE(115039), t176830, uint32_t(6)); }); });
(void)({ const Value t176832 = K_77667; ({ const Value t176833[] = {({ Value t176834 = add(X_77668, Value(1.2)); add(t176834, Value((i_77679 * 7.0))); }), ({ Value t176835 = add(X_77668, Value(6.8)); add(t176835, Value((i_77679 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t176832, NM(397), SITE(115040), t176833, uint32_t(7)); }); });
{ double j_77680 = 1.0;
for (; (j_77680 < 4.0); (j_77680 = (j_77680 + 1.0))) {
(void)({ const Value t176837 = K_77667; ({ const Value t176838[] = {({ Value t176840 = ({ Value t176839 = add(X_77668, Value(1.2)); add(t176839, Value((i_77679 * 7.0))); }); add(t176840, Value((j_77680 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t176842 = ({ Value t176841 = add(X_77668, Value(1.24)); add(t176841, Value((i_77679 * 7.0))); }); add(t176842, Value((j_77680 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t176837, NM(550), SITE(115041), t176838, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_77671), 2.0) == 0.0)) {
(void)({ const Value t176843 = K_77667; ({ const Value t176844[] = {Value((num(X_77668) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(568), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t176843, NM(876), SITE(115042), t176844, uint32_t(4)); }); });
}
return undefined;
}
// asia 101747
Value w12897(const Call& c) { Globals& G = *now_; (void)c;     Value R3_77799 = c[0]; 
return ({ Arr* t177012 = array(3); spread(t177012, (equal(get(R3_77799, NM(70), SITE(115162)), TX(1966)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t177012, (truthy(get(R3_77799, NM(1548), SITE(115163))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t177012, (truthy(get(R3_77799, NM(1549), SITE(115164))) ? G.FARS_3195 : Value(array()))); Value{t177012}; });
}
// function 102326
Value w13019(const Call& c) { (void)c;     Value p_78339 = c[0]; 
return element(p_78339, 0.0);
}
// function 102669
Value w13120(const Call& c) { (void)c;   const Value o_78845 = c.fn->held_()[0]; const Value e_78853 = c.fn->held_()[1];  Value f3_78855 = c[0]; 
return add(({ const Value t178656[] = {f3_78855}; call(o_78845, undefined, t178656, uint32_t(1)); }), e_78853);
}
// A3 102680
Value f13124(Value d_78879, Value o_78880, Value y_78881, Value pt_78872, Value f3_78873, Value side7_78876, double last3_78874) { 
Value p_78882 = ({ const Value t178671[] = {f3_78873, Value((num(side7_78876) * (last3_78874 - num(o_78880)))), y_78881}; call(pt_78872, undefined, t178671, uint32_t(3)); });
return listed({({ Value t178672 = element(p_78882, 0.0); add(t178672, Value((num(get(f3_78873, NM(97), SITE(116203))) * num(d_78879)))); }), element(p_78882, 1.0), Value(({ Value t178673 = element(p_78882, 2.0); (num(t178673) - (num(get(f3_78873, NM(110), SITE(116204))) * num(d_78879))); }))});
}
// dark3 103691
Value w13241(const Call& c) { (void)c;     Value c2_79458 = c[0]; Value k_79459 = c[1]; 
return ({ const Value t179544 = c2_79458; ({ const Value t179545[] = {Value(function(w13242, "", 1, {k_79459}, 2))}; invoke(t179544, NM(41), SITE(116996), t179545, uint32_t(1)); }); });
}
// chute 104382
Value w13263(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_6310;
}
// lights 104387
Value w13268(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_6304;
}
// dim7 104945
Value w13307(const Call& c) { (void)c;     Value c2_79647 = c[0]; Value f3_79648 = c[1]; 
return listed({Value((num(element(c2_79647, 0.0)) * num(f3_79648))), Value((num(element(c2_79647, 1.0)) * num(f3_79648))), Value((num(element(c2_79647, 2.0)) * num(f3_79648)))});
}
// quad 105977
Value w13327(const Call& c) { (void)c;     Value V3_79717 = c[0]; Value a2_79718 = c[1]; Value b_79719 = c[2]; Value c2_79720 = c[3]; Value d_79721 = c[4]; Value u0_79722 = c[5]; Value v0_79723 = c[6]; Value u1_79724 = c[7]; Value v1_79725 = c[8]; 
return ({ const Value t180241 = V3_79717; ({ Arr* t180242 = array(18); spread(t180242, a2_79718); t180242->push(u0_79722); t180242->push(v1_79725); spread(t180242, b_79719); t180242->push(u1_79724); t180242->push(v1_79725); spread(t180242, c2_79720); t180242->push(u1_79724); t180242->push(v0_79723); spread(t180242, a2_79718); t180242->push(u0_79722); t180242->push(v1_79725); spread(t180242, c2_79720); t180242->push(u1_79724); t180242->push(v0_79723); spread(t180242, d_79721); t180242->push(u0_79722); t180242->push(v0_79723); const Value t180242r = invoke(t180241, NM(5), SITE(117443), t180242->a, uint32_t(t180242->n)); keep(t180242); t180242r; }); });
}
// function 106038
Value w13332(const Call& c) { (void)c;   const Value X_79737 = c.fn->held_()[0]; const Value r_79738 = c.fn->held_()[1];  Value i_79739 = c[0]; 
return Value(((({ Value t180253 = get(i_79739, NM(65), SITE(117460)); !equal(t180253, ({ 0.0; undefined; })); }) && !equal(get(i_79739, NM(9), SITE(117461)), TX(40))) ? (less(X_79737, Value((num(get(i_79739, NM(64), SITE(117452))) - num(r_79738))), 1) && less(X_79737, add(get(i_79739, NM(65), SITE(117453)), r_79738), 0)) : (((!equal(get(i_79739, NM(9), SITE(117454)), TX(40)) && !equal(get(i_79739, NM(9), SITE(117455)), TX(165))) || less(Value(std::fabs((num(X_79737) - num(get(i_79739, NM(64), SITE(117456)))))), r_79738, 0)) && ({ double t180252 = std::fabs((num(X_79737) - num(get(i_79739, NM(64), SITE(117457))))); less(Value(t180252), ((equal(get(i_79739, NM(9), SITE(117458)), TX(17)) || equal(get(i_79739, NM(9), SITE(117459)), TX(18))) ? Value(90.0) : r_79738), 0); }))));
}
// function 107423
Value w13558(const Call& c) { (void)c;   const Value i_80774 = c.fn->held_()[0];   
return Value(({ Value t182566 = get(i_80774, NM(91), SITE(119738)); (num(t182566) * (num(get(i_80774, NM(88), SITE(119739))) - 30.0)); }));
}
// pt 107689
Value f13597(Value p_81144, Value y_81145, Value out9_81122, Value i_81121, Value off3_81128) { 
return listed({({ Value t182997 = get(p_81144, NM(0), SITE(120185)); add(t182997, Value(({ Value t182996 = get(p_81144, NM(110), SITE(120186)); (num(t182996) * num(f13595(p_81144, i_81121, off3_81128))); }))); }), add(Value(({ Value t182998 = get(p_81144, NM(186), SITE(120187)); (num(t182998) - num(get(out9_81122, NM(33), SITE(120188)))); })), y_81145), ({ Value t183000 = get(p_81144, NM(88), SITE(120189)); add(t183000, Value(({ Value t182999 = get(p_81144, NM(97), SITE(120190)); (num(t182999) * num(f13595(p_81144, i_81121, off3_81128))); }))); })});
}
// lb 108271
Value w13656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_81429 = c[0]; Value t183817 = c[1]; if (t183817.undef()) t183817 = Value(0.5); Value w_81430 = t183817; Value t183818 = c[2]; if (t183818.undef()) t183818 = TX(2484); Value col_81431 = t183818; Value t183819 = c[3]; if (t183819.undef()) t183819 = Value(0.8); Value a2_81432 = t183819; 
(void)({ const Value t183820 = self; ({ const Value t183821[] = {element(({ const Value t183822[] = {d_81429}; call(G.path3_3430, undefined, t183822, uint32_t(1)); }), 1.0), w_81430, col_81431, a2_81432}; invoke(t183820, NM(204), SITE(121046), t183821, uint32_t(4)); }); });
return undefined;
}
// gx 108286
Value w13661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_81448 = c[0]; Value x02_81449 = c[1]; Value x12_81450 = c[2]; Value stops2_81451 = c[3]; 
(void)({ const Value t183848 = self; ({ const Value t183849[] = {element(({ const Value t183850[] = {d_81448}; call(G.path3_3430, undefined, t183850, uint32_t(1)); }), 0.0), ({ const Value t183851 = get(self, NM(110), SITE(121062)); ({ const Value t183852[] = {x02_81449, Value(0.0), x12_81450, Value(0.0)}; invoke(t183851, NM(233), SITE(121063), t183852, uint32_t(4)); }); }), stops2_81451}; invoke(t183848, NM(3112), SITE(121064), t183849, uint32_t(3)); }); });
return undefined;
}
// back 111007
Value w13816(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81909 = c[0]; 
(void)({ const Value t185658 = P14_81909; ({ const Value t185659[] = {({ const Value t185660[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx_3451, undefined, t185660, uint32_t(5)); }), Value(0.8), TX(2484), Value(0.8)}; invoke(t185658, NM(168), SITE(121610), t185659, uint32_t(4)); }); });
(void)({ const Value t185661 = P14_81909; ({ const Value t185662[] = {({ const Value t185663[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx_3451, undefined, t185663, uint32_t(5)); }), TX(2489)}; invoke(t185661, NM(76), SITE(121611), t185662, uint32_t(2)); }); });
(void)({ const Value t185664[] = {P14_81909, Value(20.0), Value(104.0), Value(36.0), TX(2503)}; call(G.spare_3497, undefined, t185664, uint32_t(5)); });
(void)({ const Value t185665[] = {P14_81909, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(8657), Value(true), Value(1.2), TX(2489)}; call(G.lam_6332, undefined, t185665, uint32_t(6)); });
(void)({ const Value t185666 = P14_81909; ({ const Value t185667[] = {({ const Value t185668[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx_3451, undefined, t185668, uint32_t(5)); }), TX(2489)}; invoke(t185666, NM(166), SITE(121612), t185667, uint32_t(2)); }); });
(void)({ const Value t185669[] = {P14_81909, Value(92.0), TX(1813), Value((-46.0))}; call(G.plate4_6336, undefined, t185669, uint32_t(4)); });
(void)({ const Value t185670 = P14_81909; ({ const Value t185671[] = {({ const Value t185672[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx_3451, undefined, t185672, uint32_t(5)); }), TX(2502), Value(0.8)}; invoke(t185670, NM(166), SITE(121613), t185671, uint32_t(3)); }); });
(void)({ const Value t185673 = P14_81909; ({ const Value t185674[] = {TX(8666), Value(2.6), TX(2489), Value(1.0)}; invoke(t185673, NM(168), SITE(121614), t185674, uint32_t(4)); }); });
(void)({ const Value t185675[] = {P14_81909, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_3466, undefined, t185675, uint32_t(4)); });
return undefined;
}
// face 111179
Value w13829(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81939 = c[0]; 
(void)({ const Value t185905 = P14_81939; ({ const Value t185906[] = {({ const Value t185907[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3451, undefined, t185907, uint32_t(4)); }), TX(2534)}; invoke(t185905, NM(166), SITE(121679), t185906, uint32_t(2)); }); });
(void)({ const Value t185908 = P14_81939; ({ const Value t185909[] = {({ const Value t185910[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3451, undefined, t185910, uint32_t(4)); }), TX(2534), Value(0.8)}; invoke(t185908, NM(166), SITE(121680), t185909, uint32_t(3)); }); });
return undefined;
}
// function 111256
Value w13839(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81950 = c.fn->held_()[0];   
return ({ const Value t186030 = P14_81950; ({ const Value t186031[] = {({ const Value t186032[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx_3451, undefined, t186032, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t186030, NM(166), SITE(121713), t186031, uint32_t(2)); }); });
}
// back 111812
Value w13885(const Call& c) { (void)c;     Value P14_82045 = c[0]; 
(void)f4432(P14_82045, 1.0);
(void)f4422(P14_82045, 104.0, undefined);
return undefined;
}
// lid 112929
Value w13967(const Call& c) { (void)c;     Value P14_82251 = c[0]; 
(void)({ const Value t187677 = P14_82251; ({ const Value t187678[] = {TX(8773), TX(2534), Value(0.9)}; invoke(t187677, NM(166), SITE(122211), t187678, uint32_t(3)); }); });
return undefined;
}
// function 114300
Value w14071(const Call& c) { (void)c;   const Value P14_82523 = c.fn->held_()[0];   
return f4436(P14_82523, 98.0, 112.0, 90.0);
}
// rear 114936
Value w14107(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82661 = c[0]; 
Value B12_82662 = ({ const Value t190519[] = {G.S32_3590, TX(9148)}; call(G.hull4_3582, undefined, t190519, uint32_t(2)); });
(void)({ const Value t190520 = P14_82661; ({ const Value t190521[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t190520, NM(518), SITE(123155), t190521, uint32_t(3)); }); });
(void)({ const Value t190522 = P14_82661; ({ const Value t190523[] = {({ const Value t190524[] = {TX(9149)}; call(G.m_3581, undefined, t190524, uint32_t(1)); }), TX(1415)}; invoke(t190522, NM(166), SITE(123156), t190523, uint32_t(2)); }); });
(void)({ const Value t190525 = P14_82661; ({ const Value t190526[] = {B12_82662}; invoke(t190525, NM(166), SITE(123157), t190526, uint32_t(1)); }); });
(void)({ const Value t190527[] = {P14_82661, B12_82662, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round10_3585, undefined, t190527, uint32_t(6)); });
(void)({ const Value t190528[] = {P14_82661, B12_82662, Value(100.0), Value(117.0), TX(1346), Value(0.12)}; call(G.band3_3586, undefined, t190528, uint32_t(6)); });
(void)({ const Value t190529 = P14_82661; ({ const Value t190530[] = {({ const Value t190531[] = {TX(9150)}; call(G.s_3580, undefined, t190531, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(0.5), TX(1407), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.32)})})}; invoke(t190529, NM(1776), SITE(123158), t190530, uint32_t(4)); }); });
Value K_82663 = ({ const Value t190532[] = {TX(9151)}; call(G.m_3581, undefined, t190532, uint32_t(1)); });
(void)({ const Value t190533 = P14_82661; ({ const Value t190534[] = {K_82663, TX(1415)}; invoke(t190533, NM(166), SITE(123159), t190534, uint32_t(2)); }); });
(void)({ const Value t190535 = P14_82661; ({ const Value t190536[] = {K_82663, Value(0.4), TX(2484), Value(0.8)}; invoke(t190535, NM(168), SITE(123160), t190536, uint32_t(4)); }); });
{ double i_82668 = 0.0;
for (; (i_82668 < 5.0); (i_82668 = (i_82668 + 1.0))) {
{
double y_82669 = (90.8 + (i_82668 * 3.6)); double x_82670 = (34.0 + (i_82668 * 0.4)); Value L5_82671 = ({ const Value t190538[] = {glue({TX(9152), Value(y_82669), TX(8931), Value(x_82670), TX(25), Value((y_82669 - 0.1)), TX(8931), Value((47.4 + (i_82668 * 0.3))), TX(25), Value((y_82669 - 1.0)), TX(8931), Value((48.0 + (i_82668 * 0.3))), TX(25), Value((y_82669 + 1.0)), TX(8931), Value(x_82670), TX(25), Value((y_82669 + 2.3)), TX(9153), Value((y_82669 + 2.5)), TX(1387)})}; call(G.m_3581, undefined, t190538, uint32_t(1)); });
(void)({ const Value t190539 = P14_82661; ({ const Value t190540[] = {L5_82671, Value(y_82669), Value((y_82669 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t190539, NM(201), SITE(123161), t190540, uint32_t(4)); }); });
(void)({ const Value t190541 = P14_82661; ({ const Value t190542[] = {glue({TX(1626), Value(x_82670), TX(25), Value(y_82669), TX(2481), Value(x_82670), TX(25), Value((y_82669 + 2.3))}), Value(0.3), TX(1415), Value(0.8)}; invoke(t190541, NM(1775), SITE(123162), t190542, uint32_t(4)); }); });
}
} }
(void)({ const Value t190543 = P14_82661; ({ const Value t190544[] = {({ const Value t190545[] = {TX(9154)}; call(G.s_3580, undefined, t190545, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.6), TX(1346), Value(0.12)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t190543, NM(1776), SITE(123163), t190544, uint32_t(4)); }); });
Value L3_82664 = ({ const Value t190546[] = {TX(9155)}; call(G.m_3581, undefined, t190546, uint32_t(1)); });
(void)({ const Value t190547 = P14_82661; ({ const Value t190548[] = {L3_82664}; invoke(t190547, NM(166), SITE(123164), t190548, uint32_t(1)); }); });
(void)({ const Value t190549 = P14_82661; ({ const Value t190550[] = {L3_82664, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.7), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t190549, NM(201), SITE(123165), t190550, uint32_t(4)); }); });
(void)({ const Value t190551 = P14_82661; ({ const Value t190552[] = {TX(9156), Value(0.5), TX(2484), Value(0.85)}; invoke(t190551, NM(1775), SITE(123166), t190552, uint32_t(4)); }); });
(void)({ const Value t190553 = P14_82661; ({ const Value t190554[] = {({ const Value t190555[] = {TX(9157)}; call(G.s_3580, undefined, t190555, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.5)}; invoke(t190553, NM(168), SITE(123167), t190554, uint32_t(4)); }); });
(void)({ const Value t190556 = P14_82661; ({ const Value t190557[] = {({ const Value t190558[] = {TX(9158)}; call(G.m_3581, undefined, t190558, uint32_t(1)); }), TX(1415)}; invoke(t190556, NM(166), SITE(123168), t190557, uint32_t(2)); }); });
(void)({ const Value t190559 = P14_82661; ({ const Value t190560[] = {TX(1412), ({ const Value t190561[] = {TX(9159)}; call(G.m_3581, undefined, t190561, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t190559, NM(225), SITE(123169), t190560, uint32_t(3)); }); });
Value G15_82665 = ({ const Value t190562[] = {TX(9160)}; call(G.m_3581, undefined, t190562, uint32_t(1)); });
(void)({ const Value t190563 = P14_82661; ({ const Value t190564[] = {G15_82665, TX(1415)}; invoke(t190563, NM(166), SITE(123170), t190564, uint32_t(2)); }); });
(void)({ const Value t190565 = P14_82661; ({ const Value t190566[] = {G15_82665, Value(0.4), TX(2484), Value(0.8)}; invoke(t190565, NM(168), SITE(123171), t190566, uint32_t(4)); }); });
{ double r_82672 = 0.0;
for (; (r_82672 < 4.0); (r_82672 = (r_82672 + 1.0))) {
{ double q2_82673 = 0.0;
for (; (q2_82673 < 18.0); (q2_82673 = (q2_82673 + 1.0))) {
{
double x_82674 = (q2_82673 * 4.4); double y_82675 = ({ double t190569 = (68.4 + (r_82672 * 2.7)); (t190569 + (truthy(double(i32(q2_82673) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_82675 < (70.8 - (Jmax(0.0, (x_82674 - 40.0)) * 0.27))) || (x_82674 > (74.5 - (Jmax(0.0, (y_82675 - 70.0)) * 1.1)))) || (y_82675 > (77.4 - (Jmax(0.0, (x_82674 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t190570 = P14_82661; const Value t190571 = element(t190570, (truthy(x_82674) ? TX(8546) : TX(3229))); ({ const Value t190572[] = {glue({TX(1626), Value((x_82674 - 1.6)), TX(25), Value((y_82675 + 1.35)), TX(2481), Value((x_82674 + 1.6)), TX(25), Value((y_82675 + 1.35)), TX(2481), Value((x_82674 + 2.8)), TX(25), Value(y_82675), TX(2481), Value((x_82674 + 1.6)), TX(25), Value((y_82675 - 1.35)), TX(2481), Value((x_82674 - 1.6)), TX(25), Value((y_82675 - 1.35)), TX(2481), Value((x_82674 - 2.8)), TX(25), Value(y_82675), TX(2482)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t190571, t190570, t190572, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t190573 = P14_82661; ({ const Value t190574[] = {({ const Value t190575[] = {TX(9161)}; call(G.s_3580, undefined, t190575, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t190573, NM(1775), SITE(123172), t190574, uint32_t(4)); }); });
(void)({ const Value t190576 = P14_82661; ({ const Value t190577[] = {({ const Value t190578[] = {TX(9162)}; call(G.s_3580, undefined, t190578, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t190576, NM(76), SITE(123173), t190577, uint32_t(2)); }); });
(void)({ const Value t190579 = P14_82661; ({ const Value t190580[] = {({ const Value t190581[] = {TX(9162)}; call(G.s_3580, undefined, t190581, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t190579, NM(1776), SITE(123174), t190580, uint32_t(4)); }); });
(void)({ const Value t190582 = P14_82661; ({ const Value t190583[] = {TX(2514), ({ const Value t190584[] = {TX(9163)}; call(G.s_3580, undefined, t190584, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t190582, NM(225), SITE(123175), t190583, uint32_t(3)); }); });
(void)({ const Value t190585 = P14_82661; ({ const Value t190586[] = {TX(1839), ({ const Value t190587[] = {TX(9164)}; call(G.s_3580, undefined, t190587, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t190585, NM(225), SITE(123176), t190586, uint32_t(3)); }); });
(void)({ const Value t190588 = P14_82661; ({ const Value t190589[] = {TX(23), ({ const Value t190590[] = {TX(9165)}; call(G.s_3580, undefined, t190590, uint32_t(1)); })}; invoke(t190588, NM(225), SITE(123177), t190589, uint32_t(2)); }); });
(void)({ const Value t190591 = P14_82661; ({ const Value t190592[] = {({ const Value t190593[] = {TX(9165)}; call(G.s_3580, undefined, t190593, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(8564), Value(0.6)}), listed({Value(0.5), TX(8564), Value(0.0)}), listed({Value(1.0), TX(8564), Value(0.45)})})}; invoke(t190591, NM(1776), SITE(123178), t190592, uint32_t(4)); }); });
(void)({ const Value t190594 = P14_82661; ({ const Value t190595[] = {({ const Value t190596[] = {TX(9166)}; call(G.s_3580, undefined, t190596, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(1407), Value(0.02)}), listed({Value(1.0), TX(1407), Value(0.16)})})}; invoke(t190594, NM(1776), SITE(123179), t190595, uint32_t(4)); }); });
(void)({ const Value t190597 = P14_82661; ({ const Value t190598[] = {({ const Value t190599[] = {TX(9167)}; call(G.s_3580, undefined, t190599, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(1407), Value(0.06)}), listed({Value(1.0), TX(1407), Value(0.3)})})}; invoke(t190597, NM(1776), SITE(123180), t190598, uint32_t(4)); }); });
(void)({ const Value t190600[] = {P14_82661, B12_82662, Value(55.0), Value(68.0), TX(1346), Value(0.22)}; call(G.band3_3586, undefined, t190600, uint32_t(6)); });
(void)({ const Value t190601 = P14_82661; ({ const Value t190602[] = {({ const Value t190603[] = {TX(9168)}; call(G.s_3580, undefined, t190603, uint32_t(1)); }), Value(0.4), TX(1346), Value(0.55)}; invoke(t190601, NM(168), SITE(123181), t190602, uint32_t(4)); }); });
(void)({ const Value t190604 = P14_82661; ({ const Value t190605[] = {({ const Value t190606[] = {TX(9169)}; call(G.s_3580, undefined, t190606, uint32_t(1)); }), TX(8564)}; invoke(t190604, NM(76), SITE(123182), t190605, uint32_t(2)); }); });
(void)({ const Value t190607 = P14_82661; ({ const Value t190608[] = {({ const Value t190609[] = {TX(9169)}; call(G.s_3580, undefined, t190609, uint32_t(1)); }), Value(0.3), TX(1415), Value(0.7)}; invoke(t190607, NM(1775), SITE(123183), t190608, uint32_t(4)); }); });
Value D9_82666 = ({ const Value t190610[] = {TX(9170)}; call(G.m_3581, undefined, t190610, uint32_t(1)); });
(void)({ const Value t190611 = P14_82661; ({ const Value t190612[] = {D9_82666, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t190611, NM(166), SITE(123184), t190612, uint32_t(2)); }); });
(void)({ const Value t190613 = P14_82661; ({ const Value t190614[] = {D9_82666, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(1415), Value(0.8)}), listed({Value(0.55), TX(1415), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t190613, NM(201), SITE(123185), t190614, uint32_t(4)); }); });
(void)({ const Value t190615 = P14_82661; ({ const Value t190616[] = {({ const Value t190617[] = {TX(9171)}; call(G.s_3580, undefined, t190617, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.85)}; invoke(t190615, NM(168), SITE(123186), t190616, uint32_t(4)); }); });
(void)({ const Value t190618 = P14_82661; ({ const Value t190619[] = {({ const Value t190620[] = {TX(9172)}; call(G.s_3580, undefined, t190620, uint32_t(1)); }), Value(0.3), TX(1415), Value(0.7)}; invoke(t190618, NM(1775), SITE(123187), t190619, uint32_t(4)); }); });
(void)({ const Value t190621 = P14_82661; ({ const Value t190622[] = {({ const Value t190623[] = {TX(9173)}; call(G.m_3581, undefined, t190623, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t190621, NM(166), SITE(123188), t190622, uint32_t(2)); }); });
(void)({ const Value t190624 = P14_82661; ({ const Value t190625[] = {({ const Value t190626[] = {TX(9174)}; call(G.m_3581, undefined, t190626, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t190624, NM(201), SITE(123189), t190625, uint32_t(4)); }); });
(void)({ const Value t190627 = P14_82661; ({ const Value t190628[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t190627, NM(547), SITE(123190), t190628, uint32_t(4)); }); });
(void)({ const Value t190629 = P14_82661; ({ const Value t190630[] = {({ const Value t190631[] = {TX(9175)}; call(G.s_3580, undefined, t190631, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t190629, NM(76), SITE(123191), t190630, uint32_t(2)); }); });
(void)({ const Value t190632 = P14_82661; ({ const Value t190633[] = {({ const Value t190634[] = {TX(9175)}; call(G.s_3580, undefined, t190634, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(1415), Value(0.5)})})}; invoke(t190632, NM(1776), SITE(123192), t190633, uint32_t(4)); }); });
(void)({ const Value t190635 = P14_82661; ({ const Value t190636[] = {({ const Value t190637[] = {TX(9176)}; call(G.s_3580, undefined, t190637, uint32_t(1)); }), TX(1415)}; invoke(t190635, NM(76), SITE(123193), t190636, uint32_t(2)); }); });
(void)({ const Value t190638 = P14_82661; ({ const Value t190639[] = {({ const Value t190640[] = {TX(9177)}; call(G.s_3580, undefined, t190640, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t190638, NM(1775), SITE(123194), t190639, uint32_t(4)); }); });
(void)({ const Value t190641 = P14_82661; ({ const Value t190642[] = {Value(83.4), Value(31.4), Value(4.9), Value(5.6)}; invoke(t190641, NM(722), SITE(123195), t190642, uint32_t(4)); }); });
(void)({ const Value t190643 = P14_82661; ({ const Value t190644[] = {Value(71.4), Value(32.4), Value(5.6), Value(6.4)}; invoke(t190643, NM(722), SITE(123196), t190644, uint32_t(4)); }); });
(void)({ const Value t190645 = P14_82661; ({ const Value t190646[] = {({ const Value t190647[] = {Value(83.4), Value(31.4), Value(4.5), Value(5.2)}; call(G.ring3_3583, undefined, t190647, uint32_t(4)); }), Value(0.7), TX(1414), Value(0.9)}; invoke(t190645, NM(1775), SITE(123197), t190646, uint32_t(4)); }); });
(void)({ const Value t190648 = P14_82661; ({ const Value t190649[] = {({ const Value t190650[] = {Value(71.4), Value(32.4), Value(5.2), Value(6.0)}; call(G.ring3_3583, undefined, t190650, uint32_t(4)); }), Value(0.7), TX(1414), Value(0.9)}; invoke(t190648, NM(1775), SITE(123198), t190649, uint32_t(4)); }); });
Value U2_82667 = ({ const Value t190651[] = {TX(9178)}; call(G.m_3581, undefined, t190651, uint32_t(1)); });
(void)({ const Value t190652 = P14_82661; ({ const Value t190653[] = {U2_82667, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t190652, NM(166), SITE(123199), t190653, uint32_t(2)); }); });
(void)({ const Value t190654 = P14_82661; ({ const Value t190655[] = {U2_82667, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1415), Value(0.7)}), listed({Value(0.8), TX(1415), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t190654, NM(201), SITE(123200), t190655, uint32_t(4)); }); });
for (Walk t190656(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t190656.next();) { const Value t190657 = listOf(t190656.now()); Value x_82676 = element(t190657, 0.0); Value y_82677 = element(t190657, 1.0);
{
(void)({ const Value t190658 = P14_82661; ({ const Value t190659[] = {glue({TX(1626), x_82676, TX(25), y_82677, TX(9179)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t190658, NM(1775), SITE(123201), t190659, uint32_t(4)); }); });
(void)({ const Value t190660 = P14_82661; ({ const Value t190661[] = {glue({TX(1626), add(x_82676, Value(0.8)), TX(25), y_82677, TX(9179)}), Value(0.5), TX(1415), Value(0.9)}; invoke(t190660, NM(1775), SITE(123202), t190661, uint32_t(4)); }); });
(void)({ const Value t190662 = P14_82661; ({ const Value t190663[] = {glue({TX(1626), Value((num(x_82676) - 0.7)), TX(25), y_82677, TX(9179)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t190662, NM(1775), SITE(123203), t190663, uint32_t(4)); }); });
}
}
for (Walk t190664(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t190664.next();) { const Value t190665 = listOf(t190664.now()); Value x_82678 = element(t190665, 0.0); Value y_82679 = element(t190665, 1.0);
(void)({ const Value t190666 = P14_82661; ({ const Value t190667[] = {({ const Value t190668[] = {x_82678, y_82679, Value(0.9)}; call(G.ring3_3583, undefined, t190668, uint32_t(3)); }), Value(0.3), TX(2484), Value(0.7)}; invoke(t190666, NM(1775), SITE(123204), t190667, uint32_t(4)); }); });
}
return undefined;
}
// rear 115609
Value w14128(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82843 = c[0]; 
Value T4_82844 = ({ const Value t191945[] = {({ const Value t191946 = G.S1_3592; ({ const Value t191947[] = {Value(3.0)}; invoke(t191946, NM(197), SITE(123639), t191947, uint32_t(1)); }); }), TX(9448)}; call(G.hull4_3582, undefined, t191945, uint32_t(2)); }); Value Q_82845 = ({ const Value t191948[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_3584, undefined, t191948, uint32_t(5)); });
(void)({ const Value t191949 = P14_82843; ({ const Value t191950[] = {({ const Value t191951[] = {G.S1_3592, TX(9449)}; call(G.hull4_3582, undefined, t191951, uint32_t(2)); }), TX(1415)}; invoke(t191949, NM(166), SITE(123640), t191950, uint32_t(2)); }); });
(void)({ const Value t191952 = P14_82843; ({ const Value t191953[] = {({ const Value t191954[] = {TX(9450)}; call(G.m_3581, undefined, t191954, uint32_t(1)); }), TX(2489)}; invoke(t191952, NM(166), SITE(123641), t191953, uint32_t(2)); }); });
(void)({ const Value t191955 = P14_82843; ({ const Value t191956[] = {({ const Value t191957[] = {TX(9451)}; call(G.m_3581, undefined, t191957, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t191955, NM(166), SITE(123642), t191956, uint32_t(2)); }); });
(void)({ const Value t191958 = P14_82843; ({ const Value t191959[] = {({ const Value t191960[] = {TX(9451)}; call(G.m_3581, undefined, t191960, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(1415), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(1415), Value(0.3)})})}; invoke(t191958, NM(201), SITE(123643), t191959, uint32_t(4)); }); });
(void)({ const Value t191961 = P14_82843; ({ const Value t191962[] = {({ const Value t191963[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3583, undefined, t191963, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t191961, NM(166), SITE(123644), t191962, uint32_t(2)); }); });
(void)({ const Value t191964 = P14_82843; ({ const Value t191965[] = {({ const Value t191966[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3583, undefined, t191966, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(1415), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(1415), Value(0.3)})})}; invoke(t191964, NM(201), SITE(123645), t191965, uint32_t(4)); }); });
(void)({ const Value t191967 = P14_82843; ({ const Value t191968[] = {({ const Value t191969[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring3_3583, undefined, t191969, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t191967, NM(168), SITE(123646), t191968, uint32_t(4)); }); });
{ double i_82849 = 0.0;
for (; (i_82849 < 10.0); (i_82849 = (i_82849 + 1.0))) {
(void)({ const Value t191971 = P14_82843; ({ const Value t191972[] = {({ const Value t191973[] = {Value((std::cos((i_82849 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_82849 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring3_3583, undefined, t191973, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t191971, NM(166), SITE(123647), t191972, uint32_t(3)); }); });
} }
(void)({ const Value t191974 = P14_82843; ({ const Value t191975[] = {Q_82845, TX(2523)}; invoke(t191974, NM(76), SITE(123648), t191975, uint32_t(2)); }); });
(void)({ const Value t191976 = P14_82843; ({ const Value t191977[] = {Q_82845, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1415), Value(0.75)}), listed({Value(0.4), TX(1415), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t191976, NM(1776), SITE(123649), t191977, uint32_t(4)); }); });
(void)({ const Value t191978 = P14_82843; ({ const Value t191979[] = {TX(9452), Value(0.4), TX(1415), Value(0.6)}; invoke(t191978, NM(1775), SITE(123650), t191979, uint32_t(4)); }); });
(void)({ const Value t191980 = P14_82843; ({ const Value t191981[] = {TX(9453), Value(0.4), TX(1415), Value(0.6)}; invoke(t191980, NM(1775), SITE(123651), t191981, uint32_t(4)); }); });
(void)({ const Value t191982 = P14_82843; ({ const Value t191983[] = {({ const Value t191984[] = {TX(9454)}; call(G.s_3580, undefined, t191984, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t191982, NM(76), SITE(123652), t191983, uint32_t(2)); }); });
(void)({ const Value t191985 = P14_82843; ({ const Value t191986[] = {TX(9455), Value(2.0), TX(2502), Value(1.0)}; invoke(t191985, NM(1775), SITE(123653), t191986, uint32_t(4)); }); });
(void)({ const Value t191987 = P14_82843; ({ const Value t191988[] = {TX(9456), Value(0.5), TX(1558), Value(0.45)}; invoke(t191987, NM(1775), SITE(123654), t191988, uint32_t(4)); }); });
(void)({ const Value t191989 = P14_82843; ({ const Value t191990[] = {TX(9457), Value(1.6), TX(2502), Value(1.0)}; invoke(t191989, NM(168), SITE(123655), t191990, uint32_t(4)); }); });
(void)({ const Value t191991 = P14_82843; ({ const Value t191992[] = {({ const Value t191993[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box5_3584, undefined, t191993, uint32_t(5)); }), TX(1415)}; invoke(t191991, NM(76), SITE(123656), t191992, uint32_t(2)); }); });
(void)({ const Value t191994 = P14_82843; ({ const Value t191995[] = {TX(9458), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t191994, NM(1775), SITE(123657), t191995, uint32_t(4)); }); });
(void)({ const Value t191996 = P14_82843; ({ const Value t191997[] = {T4_82844}; invoke(t191996, NM(166), SITE(123658), t191997, uint32_t(1)); }); });
(void)({ const Value t191998[] = {P14_82843, T4_82844, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round10_3585, undefined, t191998, uint32_t(6)); });
(void)({ const Value t191999 = P14_82843; ({ const Value t192000[] = {({ const Value t192001[] = {TX(9459)}; call(G.s_3580, undefined, t192001, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(1407), Value(0.0)}), listed({Value(0.5), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.04)})})}; invoke(t191999, NM(1776), SITE(123659), t192000, uint32_t(4)); }); });
(void)({ const Value t192002 = P14_82843; ({ const Value t192003[] = {({ const Value t192004[] = {TX(9460)}; call(G.s_3580, undefined, t192004, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t192002, NM(1776), SITE(123660), t192003, uint32_t(4)); }); });
Value W8_82846 = ({ const Value t192005[] = {TX(9461)}; call(G.m_3581, undefined, t192005, uint32_t(1)); }); Value V3_82847 = ({ const Value t192006[] = {TX(9462)}; call(G.m_3581, undefined, t192006, uint32_t(1)); });
(void)({ const Value t192007 = P14_82843; ({ const Value t192008[] = {W8_82846, TX(1415)}; invoke(t192007, NM(166), SITE(123661), t192008, uint32_t(2)); }); });
(void)({ const Value t192009 = P14_82843; ({ const Value t192010[] = {V3_82847, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(1401)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t192009, NM(201), SITE(123662), t192010, uint32_t(4)); }); });
(void)({ const Value t192011 = P14_82843; ({ const Value t192012[] = {W8_82846, Value(0.4), TX(2484), Value(0.7)}; invoke(t192011, NM(168), SITE(123663), t192012, uint32_t(4)); }); });
(void)({ const Value t192013 = P14_82843; ({ const Value t192014[] = {({ const Value t192015[] = {TX(9463)}; call(G.s_3580, undefined, t192015, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.4)}; invoke(t192013, NM(168), SITE(123664), t192014, uint32_t(4)); }); });
(void)({ const Value t192016[] = {P14_82843, T4_82844, Value(103.0), Value(109.0), TX(1346), Value(0.3)}; call(G.band3_3586, undefined, t192016, uint32_t(6)); });
(void)({ const Value t192017[] = {P14_82843, T4_82844, Value(109.0), Value(113.0), TX(1407), Value(0.22)}; call(G.band3_3586, undefined, t192017, uint32_t(6)); });
Value L3_82848 = ({ const Value t192018[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring3_3583, undefined, t192018, uint32_t(4)); });
(void)({ const Value t192019 = P14_82843; ({ const Value t192020[] = {L3_82848, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(1346), Value(0.16)}), listed({Value(0.35), TX(1407), Value(0.02)}), listed({Value(1.0), TX(1407), Value(0.3)})})}; invoke(t192019, NM(201), SITE(123665), t192020, uint32_t(4)); }); });
(void)({ const Value t192021 = P14_82843; ({ const Value t192022[] = {L3_82848, Value(0.7), TX(1407), Value(0.8)}; invoke(t192021, NM(168), SITE(123666), t192022, uint32_t(4)); }); });
(void)({ const Value t192023 = P14_82843; ({ const Value t192024[] = {({ const Value t192025[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring3_3583, undefined, t192025, uint32_t(4)); }), Value(0.4), TX(1346), Value(0.45)}; invoke(t192023, NM(168), SITE(123667), t192024, uint32_t(4)); }); });
(void)({ const Value t192026 = P14_82843; ({ const Value t192027[] = {({ const Value t192028[] = {TX(9464)}; call(G.m_3581, undefined, t192028, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t192026, NM(201), SITE(123668), t192027, uint32_t(4)); }); });
(void)({ const Value t192029 = P14_82843; ({ const Value t192030[] = {({ const Value t192031[] = {TX(9465)}; call(G.s_3580, undefined, t192031, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t192029, NM(168), SITE(123669), t192030, uint32_t(4)); }); });
if (!truthy(get(get(P14_82843, NM(94), SITE(123670)), NM(960), SITE(123671)))) {
{
Value C5_82850 = ({ const Value t192032[] = {TX(9466)}; call(G.m_3581, undefined, t192032, uint32_t(1)); });
(void)({ const Value t192033 = P14_82843; ({ const Value t192034[] = {C5_82850, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t192033, NM(166), SITE(123672), t192034, uint32_t(2)); }); });
(void)({ const Value t192035 = P14_82843; ({ const Value t192036[] = {C5_82850, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(1415), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t192035, NM(201), SITE(123673), t192036, uint32_t(4)); }); });
(void)({ const Value t192037 = P14_82843; ({ const Value t192038[] = {C5_82850, Value(0.4), TX(1415), Value(0.8)}; invoke(t192037, NM(168), SITE(123674), t192038, uint32_t(4)); }); });
(void)({ const Value t192039 = P14_82843; ({ const Value t192040[] = {({ const Value t192041[] = {TX(9467)}; call(G.s_3580, undefined, t192041, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t192039, NM(168), SITE(123675), t192040, uint32_t(4)); }); });
(void)({ const Value t192042 = P14_82843; ({ const Value t192043[] = {({ const Value t192044[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_3584, undefined, t192044, uint32_t(5)); }), TX(22)}; invoke(t192042, NM(166), SITE(123676), t192043, uint32_t(2)); }); });
(void)({ const Value t192045 = P14_82843; ({ const Value t192046[] = {({ const Value t192047[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_3584, undefined, t192047, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t192045, NM(201), SITE(123677), t192046, uint32_t(4)); }); });
(void)({ const Value t192048 = P14_82843; ({ const Value t192049[] = {({ const Value t192050[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring3_3583, undefined, t192050, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.9)}; invoke(t192048, NM(168), SITE(123678), t192049, uint32_t(4)); }); });
}
}
(void)({ const Value t192051 = P14_82843; ({ const Value t192052[] = {({ const Value t192053[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3583, undefined, t192053, uint32_t(3)); }), TX(1414)}; invoke(t192051, NM(76), SITE(123679), t192052, uint32_t(2)); }); });
(void)({ const Value t192054 = P14_82843; ({ const Value t192055[] = {({ const Value t192056[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3583, undefined, t192056, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.7)}; invoke(t192054, NM(1775), SITE(123680), t192055, uint32_t(4)); }); });
(void)({ const Value t192057 = P14_82843; ({ const Value t192058[] = {TX(23), ({ const Value t192059[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring3_3583, undefined, t192059, uint32_t(3)); })}; invoke(t192057, NM(225), SITE(123681), t192058, uint32_t(2)); }); });
(void)({ const Value t192060 = P14_82843; ({ const Value t192061[] = {({ const Value t192062[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring3_3583, undefined, t192062, uint32_t(3)); }), Value(0.3), TX(8564), Value(0.9)}; invoke(t192060, NM(1775), SITE(123682), t192061, uint32_t(4)); }); });
return undefined;
}
// function 116590
Value w14165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_83129 = c[0]; 
Value a2_83130 = ({ const Value t193909[] = {s2_83129}; call(G.list_3602, undefined, t193909, uint32_t(1)); }); Value m3_83131 = ({ const Value t193910[] = {a2_83130}; call(G.flip2_3604, undefined, t193910, uint32_t(1)); });
if (equal(element(element(a2_83130, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t193911 = m3_83131; invoke(t193911, NM(188), SITE(124328), nullptr, uint32_t(0)); });
}
return ({ const Value t193912[] = {({ Arr* t193913 = array(2); spread(t193913, m3_83131); spread(t193913, a2_83130); Value{t193913}; }), Value(false)}; call(G.curve2_3603, undefined, t193912, uint32_t(2)); });
}
// function 116596
Value w14167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_83133 = c[0]; 
return ({ const Value t193916[] = {({ const Value t193917[] = {s2_83133}; call(G.list_3602, undefined, t193917, uint32_t(1)); }), Value(false)}; call(G.curve2_3603, undefined, t193916, uint32_t(2)); });
}
// draw 117208
Value w14205(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83373 = c[0]; 
Value c2_83374 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t195170[] = {P14_83373, Value(6.0), Value(23.0)}; call(G.stalks_3619, undefined, t195170, uint32_t(3)); });
for (Walk t195171(listed({Value((-1.0)), Value(1.0)})); t195171.next();) { Value k_83375 = t195171.now();
(void)({ const Value t195172[] = {P14_83373, listed({listed({Value((num(k_83375) * 5.0)), Value(0.6)}), listed({Value((num(k_83375) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_83374}; call(G.spoke2_3617, undefined, t195172, uint32_t(5)); });
}
(void)({ const Value t195173[] = {P14_83373, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_83374}; call(G.spoke2_3617, undefined, t195173, uint32_t(5)); });
(void)({ const Value t195174[] = {P14_83373, Value(18.2), Value(3.5), c2_83374}; call(G.rim2_3616, undefined, t195174, uint32_t(4)); });
(void)({ const Value t195175 = P14_83373; ({ const Value t195176[] = {({ const Value t195177[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov2_3609, undefined, t195177, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t195175, NM(168), SITE(124754), t195176, uint32_t(4)); }); });
(void)({ const Value t195178 = P14_83373; ({ const Value t195179[] = {({ const Value t195180[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3609, undefined, t195180, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t195178, NM(166), SITE(124755), t195179, uint32_t(2)); }); });
(void)({ const Value t195181 = P14_83373; ({ const Value t195182[] = {({ const Value t195183[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3609, undefined, t195183, uint32_t(3)); }), Value(0.5), TX(1415), Value(0.8)}; invoke(t195181, NM(168), SITE(124756), t195182, uint32_t(4)); }); });
(void)({ const Value t195184 = P14_83373; ({ const Value t195185[] = {({ const Value t195186[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov2_3609, undefined, t195186, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t195184, NM(201), SITE(124757), t195185, uint32_t(4)); }); });
(void)({ const Value t195187 = P14_83373; ({ const Value t195188[] = {({ const Value t195189[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3609, undefined, t195189, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t195187, NM(166), SITE(124758), t195188, uint32_t(2)); }); });
(void)({ const Value t195190 = P14_83373; ({ const Value t195191[] = {({ const Value t195192[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3609, undefined, t195192, uint32_t(3)); }), Value(0.3), TX(2521), Value(0.8)}; invoke(t195190, NM(168), SITE(124759), t195191, uint32_t(4)); }); });
{ double i_83376 = 0.0;
for (; (i_83376 < 6.0); (i_83376 = (i_83376 + 1.0))) {
{
double a2_83377 = (((i_83376 * M_PI) / 3.0) + 0.5);
(void)({ const Value t195194 = P14_83373; ({ const Value t195195[] = {({ const Value t195196[] = {({ const Value t195197[] = {Value((std::cos(a2_83377) * 7.3))}; call(G.R_3601, undefined, t195197, uint32_t(1)); }), ({ const Value t195198[] = {Value((0.4 + (std::sin(a2_83377) * 5.4)))}; call(G.R_3601, undefined, t195198, uint32_t(1)); }), Value(0.45)}; call(G.ov2_3609, undefined, t195196, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t195194, NM(166), SITE(124760), t195195, uint32_t(2)); }); });
}
} }
return undefined;
}
// bonnet 119486
Value w14295(const Call& c) { (void)c;     Value P14_83816 = c[0]; 
(void)({ const Value t199519 = P14_83816; ({ const Value t199520[] = {TX(10847), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t199519, NM(201), SITE(126251), t199520, uint32_t(4)); }); });
(void)({ const Value t199521 = P14_83816; ({ const Value t199522[] = {TX(10848), Value(0.4), TX(2484), Value(0.6)}; invoke(t199521, NM(168), SITE(126252), t199522, uint32_t(4)); }); });
(void)({ const Value t199523 = P14_83816; ({ const Value t199524[] = {TX(10849), Value(0.9), TX(1415), Value(1.0)}; invoke(t199523, NM(168), SITE(126253), t199524, uint32_t(4)); }); });
(void)({ const Value t199525 = P14_83816; ({ const Value t199526[] = {TX(10850), Value(0.9), TX(1415), Value(1.0)}; invoke(t199525, NM(168), SITE(126254), t199526, uint32_t(4)); }); });
return undefined;
}
// dash 119492
Value w14296(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83817 = c[0]; 
(void)({ const Value t199527 = P14_83817; ({ const Value t199528[] = {TX(10851), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t199527, NM(166), SITE(126255), t199528, uint32_t(2)); }); });
(void)({ const Value t199529 = P14_83817; ({ const Value t199530[] = {TX(10852), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t199529, NM(201), SITE(126256), t199530, uint32_t(4)); }); });
(void)({ const Value t199531 = P14_83817; ({ const Value t199532[] = {TX(10853), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t199531, NM(166), SITE(126257), t199532, uint32_t(2)); }); });
(void)({ const Value t199533 = P14_83817; ({ const Value t199534[] = {TX(10854), Value(0.6), TX(1415), Value(0.7)}; invoke(t199533, NM(168), SITE(126258), t199534, uint32_t(4)); }); });
(void)({ const Value t199535 = P14_83817; ({ const Value t199536[] = {TX(10855), TX(1415)}; invoke(t199535, NM(166), SITE(126259), t199536, uint32_t(2)); }); });
(void)({ const Value t199537 = P14_83817; ({ const Value t199538[] = {TX(10856), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t199537, NM(168), SITE(126260), t199538, uint32_t(4)); }); });
(void)({ const Value t199539[] = {P14_83817, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_3685, undefined, t199539, uint32_t(6)); });
(void)({ const Value t199540[] = {P14_83817, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3685, undefined, t199540, uint32_t(6)); });
(void)({ const Value t199541[] = {P14_83817, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3685, undefined, t199541, uint32_t(6)); });
for (Walk t199542(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t199542.next();) { Value x_83818 = t199542.now();
(void)({ const Value t199543 = P14_83817; ({ const Value t199544[] = {({ const Value t199545[] = {x_83818, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box7_3659, undefined, t199545, uint32_t(5)); }), TX(1415), Value(0.75)}; invoke(t199543, NM(166), SITE(126261), t199544, uint32_t(3)); }); });
}
(void)({ const Value t199546 = P14_83817; ({ const Value t199547[] = {TX(10857), TX(22)}; invoke(t199546, NM(166), SITE(126262), t199547, uint32_t(2)); }); });
(void)({ const Value t199548 = P14_83817; ({ const Value t199549[] = {TX(10858), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t199548, NM(166), SITE(126263), t199549, uint32_t(2)); }); });
(void)({ const Value t199550 = P14_83817; ({ const Value t199551[] = {({ const Value t199552[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box7_3659, undefined, t199552, uint32_t(5)); }), TX(1415)}; invoke(t199550, NM(166), SITE(126264), t199551, uint32_t(2)); }); });
(void)({ const Value t199553 = P14_83817; ({ const Value t199554[] = {({ const Value t199555[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3659, undefined, t199555, uint32_t(5)); }), TX(1415)}; invoke(t199553, NM(166), SITE(126265), t199554, uint32_t(2)); }); });
(void)({ const Value t199556 = P14_83817; ({ const Value t199557[] = {({ const Value t199558[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3659, undefined, t199558, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t199556, NM(166), SITE(126266), t199557, uint32_t(2)); }); });
(void)({ const Value t199559 = P14_83817; ({ const Value t199560[] = {({ const Value t199561[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3659, undefined, t199561, uint32_t(5)); }), TX(1415)}; invoke(t199559, NM(166), SITE(126267), t199560, uint32_t(2)); }); });
(void)({ const Value t199562 = P14_83817; ({ const Value t199563[] = {({ const Value t199564[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3659, undefined, t199564, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t199562, NM(166), SITE(126268), t199563, uint32_t(2)); }); });
(void)({ const Value t199565 = P14_83817; ({ const Value t199566[] = {TX(10859), Value(0.5), TX(1415), Value(0.5)}; invoke(t199565, NM(168), SITE(126269), t199566, uint32_t(4)); }); });
(void)({ const Value t199567[] = {P14_83817, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3685, undefined, t199567, uint32_t(6)); });
(void)({ const Value t199568 = P14_83817; ({ const Value t199569[] = {TX(10860), Value(0.4), TX(1415), Value(0.5)}; invoke(t199568, NM(168), SITE(126270), t199569, uint32_t(4)); }); });
(void)({ const Value t199570 = P14_83817; ({ const Value t199571[] = {({ const Value t199572[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box7_3659, undefined, t199572, uint32_t(5)); }), TX(1415), Value(0.6)}; invoke(t199570, NM(166), SITE(126271), t199571, uint32_t(3)); }); });
(void)({ const Value t199573[] = {P14_83817, Value(51.0), Value(20.0)}; call(G.mirror7_3664, undefined, t199573, uint32_t(3)); });
return undefined;
}
// p 122538
Value f14432(Value r_84609, double t_84610, double c2_84605, double s2_84606) { 
return glue({({ const Value t204821 = Value(((num(r_84609) * c2_84605) - (t_84610 * s2_84606))); ({ const Value t204822[] = {Value(2.0)}; invoke(t204821, NM(157), SITE(128327), t204822, uint32_t(1)); }); }), TX(25), ({ const Value t204823 = Value(((num(r_84609) * s2_84606) + (t_84610 * c2_84605))); ({ const Value t204824[] = {Value(2.0)}; invoke(t204823, NM(157), SITE(128328), t204824, uint32_t(1)); }); })});
}
// drop 127277
Value w14743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86256 = c[0]; 
Value q2_86257 = ({ const Value t212904 = get(self, NM(529), SITE(131586)); ({ const Value t212905[] = {k_86256}; invoke(t212904, NM(159), SITE(131587), t212905, uint32_t(1)); }); });
if (truthy(get(q2_86257, NM(104), SITE(131588)))) {
(void)({ const Value t212906 = get(self, NM(450), SITE(131589)); ({ const Value t212907[] = {get(q2_86257, NM(104), SITE(131590))}; invoke(t212906, NM(5), SITE(131591), t212907, uint32_t(1)); }); });
}
(void)({ const Value t212908 = get(self, NM(529), SITE(131592)); ({ const Value t212909[] = {k_86256}; invoke(t212908, NM(476), SITE(131593), t212909, uint32_t(1)); }); });
return undefined;
}
// A_ 127419
Value w14754(const Call& c) { (void)c;     Value K_86346 = c[0]; Value X_86347 = c[1]; 
return ({ const Value t213143 = get(K_86346, NM(101), SITE(131813)); ({ const Value t213144[] = {X_86347}; invoke(t213143, NM(344), SITE(131814), t213144, uint32_t(1)); }); });
}
// constructor 128685
Value w14861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_87116 = c[0]; 
(void)({ const Value t215047 = gl_87116; set(self, NM(286), t215047, SITE(133460)); t215047; });
Value f3_87117 = ({ const Value t215048[] = {Value(((G.MOST13_3884 * 6.0) * 5.0))}; construct(global(NM(490), SITE(133461)), t215048, uint32_t(1)); });
{ Box* i_87118 = box(Value(0.0));
for (bool t215049 = false;; t215049 = true) { if (t215049) { i_87118 = box(i_87118->v); (i_87118->v = Value((num(i_87118->v) + 1.0)));
 } if (!({ Value t215050 = i_87118->v; less(t215050, Value(G.MOST13_3884), 0); })) break;
{
Value p_87119 = listed({call(G.rnd3_3882, undefined, nullptr, uint32_t(0)), call(G.rnd3_3882, undefined, nullptr, uint32_t(0)), call(G.rnd3_3882, undefined, nullptr, uint32_t(0))});
(void)({ const Value t215051 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t215052[] = {Value(function(w14862, "", 2, {f3_87117, p_87119, Value(reinterpret_cast<uint64_t>(i_87118), 0)}, 2))}; invoke(t215051, NM(12), SITE(133462), t215052, uint32_t(1)); }); });
}
} }
(void)({ const Value t215055 = ({ const Value t215053 = gl_87116; ({ const Value t215054[] = {TX(13116), f3_87117}; invoke(t215053, NM(1702), SITE(133463), t215054, uint32_t(2)); }); }); set(self, NM(1702), t215055, SITE(133464)); t215055; });
(void)({ const Value t215056 = Value(object()); set(self, NM(1181), t215056, SITE(133465)); t215056; });
(void)({ const double t215057 = 1.0; set(self, NM(877), Value(t215057), SITE(133466)); t215057; });
return self;
}
// a2 129879
Value f15004(double f3_87876) { Globals& G = *now_; 
return ({ const Value t217107[] = {({ const Value t217108[] = {Value((-140.0)), Value(140.0), ({ const Value t217109[] = {Value(f3_87876)}; call(G.clamp13_3906, undefined, t217109, uint32_t(1)); })}; call(G.mix10_3907, undefined, t217108, uint32_t(3)); })}; call(G.rad_3908, undefined, t217107, uint32_t(1)); });
}
// w 130458
double f15061(Value q2_88151, Value r_88124, Value kc_88127) { 
return ({ double t217734 = (num(r_88124) * num(q2_88151)); Jmax(t217734, (0.75 / num(kc_88127))); });
}
// function 130553
Value w15070(const Call& c) { (void)c;   const Value v_88235 = c.fn->held_()[0];  Value q2_88238 = c[0]; 
return Value(equal(element(q2_88238, 0.0), v_88235));
}
// gap 130861
Value w15113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t218333 = c[0]; if (t218333.undef()) t218333 = Value(0.5); Value deep4_88469 = t218333; Value t218334 = c[1]; if (t218334.undef()) t218334 = Value(0.9); Value w_88470 = t218334; 
Value e_88471 = ({ const Value t218335[] = {get(self, NM(743), SITE(136316))}; call(G.list2_3950, undefined, t218335, uint32_t(1)); }); Value n3_88472 = lengthOf(e_88471, SITE(136317)); Value q2_88473 = ({ Arr* t218336 = array(2); spread(t218336, e_88471); spread(t218336, ({ const Value t218339 = ({ const Value t218338 = ({ Arr* t218337 = array(1); spread(t218337, e_88471); Value{t218337}; }); invoke(t218338, NM(187), SITE(136318), nullptr, uint32_t(0)); }); ({ const Value t218340[] = {Value(function(w15114, "", 1, {}, 2))}; invoke(t218339, NM(41), SITE(136319), t218340, uint32_t(1)); }); })); Value{t218336}; });
(void)({ const Value t218341 = get(self, NM(614), SITE(136320)); ({ const Value t218342[] = {({ const Value t218343 = self; ({ const Value t218344[] = {q2_88473}; invoke(t218343, NM(584), SITE(136321), t218344, uint32_t(1)); }); }), Value(({ Value t218345 = get(self, NM(64), SITE(136322)); (num(t218345) * (num(element(element(e_88471, 0.0), 0.0)) - 5.0)); })), Value(({ Value t218346 = get(self, NM(64), SITE(136323)); (num(t218346) * num(add(element(element(e_88471, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), deep4_88469})})}; invoke(t218341, NM(1774), SITE(136324), t218342, uint32_t(4)); }); });
(void)({ const Value t218347 = get(self, NM(614), SITE(136325)); ({ const Value t218348[] = {({ const Value t218349 = self; ({ const Value t218350[] = {e_88471, Value(false)}; invoke(t218349, NM(584), SITE(136326), t218350, uint32_t(2)); }); }), w_88470, TX(1415), Value(0.95)}; invoke(t218347, NM(168), SITE(136327), t218348, uint32_t(4)); }); });
(void)({ const Value t218351 = get(self, NM(614), SITE(136328)); ({ const Value t218352[] = {({ const Value t218353 = self; ({ const Value t218354[] = {({ const Value t218355 = e_88471; ({ const Value t218356[] = {Value(function(w15115, "", 1, {w_88470}, 2))}; invoke(t218355, NM(41), SITE(136329), t218356, uint32_t(1)); }); }), Value(false)}; invoke(t218353, NM(584), SITE(136330), t218354, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t218351, NM(168), SITE(136331), t218352, uint32_t(4)); }); });
(void)({ n3_88472; undefined; });
return undefined;
}
// door 131621
Value w15170(const Call& c) { (void)c;     Value D9_88691 = c[0]; Value P14_88692 = c[1]; Value far6_88693 = c[2]; 
if (truthy(far6_88693)) {
return undefined;
}
(void)({ const Value t219332 = D9_88691; ({ const Value t219333[] = {TX(13298), Value(0.5), TX(1415), Value(0.75)}; invoke(t219332, NM(168), SITE(136825), t219333, uint32_t(4)); }); });
(void)({ const Value t219334 = D9_88691; ({ const Value t219335[] = {({ const Value t219336 = D9_88691; ({ const Value t219337[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t219336, NM(40), SITE(136826), t219337, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t219334, NM(166), SITE(136827), t219335, uint32_t(2)); }); });
(void)({ const Value t219338 = D9_88691; ({ const Value t219339[] = {({ const Value t219340 = D9_88691; ({ const Value t219341[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t219340, NM(40), SITE(136828), t219341, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t219338, NM(313), SITE(136829), t219339, uint32_t(4)); }); });
(void)({ const Value t219342 = D9_88691; ({ const Value t219343[] = {({ const Value t219344 = D9_88691; ({ const Value t219345[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t219344, NM(40), SITE(136830), t219345, uint32_t(3)); }); }), Value(0.3), TX(1415), Value(0.8)}; invoke(t219342, NM(313), SITE(136831), t219343, uint32_t(4)); }); });
(void)({ const Value t219346 = D9_88691; ({ const Value t219347[] = {({ const Value t219348 = D9_88691; ({ const Value t219349[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t219348, NM(212), SITE(136832), t219349, uint32_t(5)); }); }), TX(1415)}; invoke(t219346, NM(166), SITE(136833), t219347, uint32_t(2)); }); });
(void)({ const Value t219350 = D9_88691; ({ const Value t219351[] = {({ const Value t219352 = D9_88691; ({ const Value t219353[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t219352, NM(212), SITE(136834), t219353, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t219350, NM(166), SITE(136835), t219351, uint32_t(4)); }); });
(void)({ const Value t219354 = D9_88691; ({ const Value t219355[] = {TX(13385), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t219354, NM(166), SITE(136836), t219355, uint32_t(4)); }); });
(void)({ const Value t219356 = D9_88691; ({ const Value t219357[] = {TX(13386), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t219356, NM(168), SITE(136837), t219357, uint32_t(5)); }); });
return undefined;
}
// after 131653
Value w15172(const Call& c) { (void)c;     Value D9_88697 = c[0]; Value P14_88698 = c[1]; Value far6_88699 = c[2]; 
if (truthy(get(D9_88697, NM(248), SITE(136852)))) {
return undefined;
}
double m3_88700 = (truthy(far6_88699) ? 28.0 : 0.0); Value F6_88701 = ({ const Value t219388 = D9_88697; ({ const Value t219389[] = {({ const Value t219390 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t219391[] = {Value(function(w15173, "", 1, {Value(m3_88700)}, 2))}; invoke(t219390, NM(41), SITE(136853), t219391, uint32_t(1)); }); })}; invoke(t219388, NM(584), SITE(136854), t219389, uint32_t(1)); }); });
(void)({ const Value t219392 = P14_88698; ({ const Value t219393[] = {F6_88701, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t219392, NM(166), SITE(136855), t219393, uint32_t(2)); }); });
(void)({ const Value t219394 = P14_88698; ({ const Value t219395[] = {F6_88701, Value((num(get(D9_88697, NM(64), SITE(136856))) * (42.0 + m3_88700))), Value((num(get(D9_88697, NM(64), SITE(136857))) * (62.0 + m3_88700))), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t219394, NM(1774), SITE(136858), t219395, uint32_t(4)); }); });
(void)({ const Value t219396 = P14_88698; ({ const Value t219397[] = {({ const Value t219398 = D9_88697; ({ const Value t219399[] = {listed({listed({Value((50.0 + m3_88700)), Value(46.0)}), listed({Value((45.0 + m3_88700)), Value(24.0)}), listed({Value((42.0 + m3_88700)), Value(6.0)}), listed({Value((42.0 + m3_88700)), Value((-8.0))}), listed({Value((46.0 + m3_88700)), Value((-16.0))})}), Value(false)}; invoke(t219398, NM(584), SITE(136859), t219399, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t219396, NM(168), SITE(136860), t219397, uint32_t(4)); }); });
for (Walk t219400(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t219400.next();) { const Value t219401 = listOf(t219400.now()); Value x_88706 = element(t219401, 0.0); Value y_88707 = element(t219401, 1.0);
(void)({ const Value t219402 = P14_88698; ({ const Value t219403[] = {({ const Value t219404 = D9_88697; ({ const Value t219405[] = {({ const Value t219408 = ({ const Value t219406 = D9_88697; ({ const Value t219407[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t219406, NM(40), SITE(136861), t219407, uint32_t(3)); }); }); ({ const Value t219409[] = {Value(function(w15174, "", 1, {x_88706, Value(m3_88700), y_88707}, 2))}; invoke(t219408, NM(41), SITE(136862), t219409, uint32_t(1)); }); })}; invoke(t219404, NM(584), SITE(136863), t219405, uint32_t(1)); }); }), TX(2521)}; invoke(t219402, NM(166), SITE(136864), t219403, uint32_t(2)); }); });
}
if (truthy(far6_88699)) {
return undefined;
}

(void)f15175(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P14_88698, D9_88697);
(void)f15175(listed({({ const Value t219410 = D9_88697; ({ const Value t219411[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t219410, NM(6), SITE(136865), t219411, uint32_t(3)); }); }), ({ const Value t219412 = D9_88697; ({ const Value t219413[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t219412, NM(6), SITE(136866), t219413, uint32_t(3)); }); })}), 3.4, P14_88698, D9_88697);
(void)f15175(listed({({ const Value t219414 = D9_88697; ({ const Value t219415[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t219414, NM(6), SITE(136867), t219415, uint32_t(3)); }); }), ({ const Value t219416 = D9_88697; ({ const Value t219417[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t219416, NM(6), SITE(136868), t219417, uint32_t(3)); }); })}), 3.2, P14_88698, D9_88697);
return undefined;
}
// door 131959
Value w15196(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88776 = c[0]; 
(void)({ const Value t219779 = D9_88776; ({ const Value t219780[] = {({ const Value t219781 = D9_88776; ({ const Value t219782[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t219781, NM(40), SITE(137038), t219782, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t219779, NM(166), SITE(137039), t219780, uint32_t(4)); }); });
(void)({ const Value t219783 = D9_88776; ({ const Value t219784[] = {({ const Value t219785 = D9_88776; ({ const Value t219786[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t219785, NM(40), SITE(137040), t219786, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.25)})}), Value(2.0)}; invoke(t219783, NM(201), SITE(137041), t219784, uint32_t(3)); }); });
(void)({ const Value t219787 = D9_88776; ({ const Value t219788[] = {({ const Value t219789 = D9_88776; ({ const Value t219790[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t219789, NM(40), SITE(137042), t219790, uint32_t(4)); }); }), G.BLACK21_3963, Value(1.0), Value(2.0)}; invoke(t219787, NM(166), SITE(137043), t219788, uint32_t(4)); }); });
for (Walk t219791(listed({Value(8.8), Value(10.6), Value(12.4)})); t219791.next();) { Value h4_88777 = t219791.now();
(void)({ const Value t219792 = D9_88776; ({ const Value t219793[] = {listed({listed({Value(6.4), h4_88777}), listed({Value(13.6), h4_88777})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t219792, NM(168), SITE(137044), t219793, uint32_t(5)); }); });
}
(void)({ const Value t219794 = D9_88776; ({ const Value t219795[] = {({ const Value t219796 = D9_88776; ({ const Value t219797[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t219796, NM(40), SITE(137045), t219797, uint32_t(4)); }); }), TX(2521)}; invoke(t219794, NM(166), SITE(137046), t219795, uint32_t(2)); }); });
(void)({ const Value t219798 = D9_88776; ({ const Value t219799[] = {({ const Value t219800 = D9_88776; ({ const Value t219801[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t219800, NM(40), SITE(137047), t219801, uint32_t(4)); }); }), TX(1415)}; invoke(t219798, NM(166), SITE(137048), t219799, uint32_t(2)); }); });
(void)({ const Value t219802 = D9_88776; ({ const Value t219803[] = {({ const Value t219804 = D9_88776; ({ const Value t219805[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t219804, NM(212), SITE(137049), t219805, uint32_t(5)); }); }), TX(1414), Value(0.9), Value(1.2)}; invoke(t219802, NM(166), SITE(137050), t219803, uint32_t(4)); }); });
(void)({ const Value t219806 = D9_88776; ({ const Value t219807[] = {TX(13437), G.BLACK21_3963, Value(1.0), Value(5.0)}; invoke(t219806, NM(166), SITE(137051), t219807, uint32_t(4)); }); });
(void)({ const Value t219808 = D9_88776; ({ const Value t219809[] = {TX(13438), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t219808, NM(168), SITE(137052), t219809, uint32_t(5)); }); });
(void)({ const Value t219810 = D9_88776; ({ const Value t219811[] = {({ const Value t219812 = D9_88776; ({ const Value t219813[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t219812, NM(212), SITE(137053), t219813, uint32_t(5)); }); }), TX(1415), Value(0.85), Value(5.4)}; invoke(t219810, NM(166), SITE(137054), t219811, uint32_t(4)); }); });
(void)({ const Value t219814 = D9_88776; ({ const Value t219815[] = {TX(13439), Value(0.4), TX(1415), Value(0.6)}; invoke(t219814, NM(168), SITE(137055), t219815, uint32_t(4)); }); });
(void)({ const Value t219816[] = {D9_88776, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_3964, undefined, t219816, uint32_t(4)); });
return undefined;
}
// seat2 132484
Value w15226(const Call& c) { Globals& G = *now_; (void)c;     Value i_88876 = c[0]; 
Value C5_88877 = ({ Value t220415; t220415 = ({ const Value t220416 = element(G.ENDS_3784, i_88876); if (t220416.none()) goto L220414; get(t220416, NM(3266), SITE(137360)); }); L220414: t220415; });
return Value((truthy(({ const bool t220417 = !truthy(C5_88877); t220417 ? Value(t220417) : get(element(G.ENDS_3784, i_88876), NM(618), SITE(137363)); })) ? 0.0 : (equal(get(C5_88877, NM(91), SITE(137362)), TX(35)) ? (-0.35) : (equal(get(C5_88877, NM(91), SITE(137361)), TX(32)) ? 0.35 : 0.0))));
}
// thrown 136190
Value w15492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90488 = c[0]; Value e_90489 = c[1]; Value X_90490 = c[2]; 
Value a2_90491 = ({ Value t225105; t225105 = ({ const Value t225106 = get(self, NM(489), SITE(141315)); if (t225106.none()) goto L225104; get(t225106, NM(1639), SITE(141316)); }); L225104: t225105; }); Value s2_90492 = ({ Value t225108; t225108 = ({ const Value t225109 = a2_90491; if (t225109.none()) goto L225107; get(t225109, NM(64), SITE(141317)); }); L225107: t225108; });
if ((!truthy(s2_90492) || !equal(get(self, NM(9), SITE(141318)), TX(2602)))) {
return o_90488;
}
Value n3_90493 = ({ const Value t225110[] = {Value((num(get(self, NM(104), SITE(141319))) / 0.08))}; call(G.clamp19_4102, undefined, t225110, uint32_t(1)); }); Value lean5_90494 = element(s2_90492, 1.0); Value y_90495 = add(({ Value t225112 = element(s2_90492, 0.0); add(t225112, ({ const Value t225111 = get(a2_90491, NM(33), SITE(141320)); truthy(t225111) ? t225111 : Value(0.0); })); }), Value((std::cos(num(lean5_90494)) * 0.62))); double x_90496 = ((({ Value t225114 = get(a2_90491, NM(0), SITE(141321)); Jmin(num(t225114), num(({ const Value t225113 = self; invoke(t225113, NM(926), SITE(141322), nullptr, uint32_t(0)); }))); }) - num(X_90490)) + (std::sin(num(lean5_90494)) * 0.3));
(void)({ const Value t225116 = ({ const Value t225115[] = {get(o_90488, NM(166), SITE(141323)), Value((x_90496 - num(element(e_90489, 2.0)))), n3_90493}; call(G.mix14_4103, undefined, t225115, uint32_t(3)); }); set(o_90488, NM(166), t225116, SITE(141324)); t225116; });
(void)({ const Value t225118 = ({ const Value t225117[] = {get(o_90488, NM(834), SITE(141325)), Value((Jmax(0.35, num(y_90495)) - num(element(e_90489, 1.0)))), n3_90493}; call(G.mix14_4103, undefined, t225117, uint32_t(3)); }); set(o_90488, NM(834), t225118, SITE(141326)); t225118; });
(void)({ const Value t225119 = o_90488; const Value t225121 = get(t225119, NM(108), SITE(141327)); const double t225122 = (num(t225121) * (1.0 - num(n3_90493))); set(t225119, NM(108), Value(t225122), SITE(141328)); t225122; });
(void)({ const double t225125 = (num(({ const Value t225123[] = {Value(({ double t225124 = ((-(num(lean5_90494) - 0.2)) * 0.6); (t225124 - (Jmax(0.0, num(element(s2_90492, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp19_4102, undefined, t225123, uint32_t(3)); })) * num(n3_90493)); set(o_90488, NM(152), Value(t225125), SITE(141329)); t225125; });
(void)({ const double t225128 = ({ double t225127 = (num(element(get(self, NM(86), SITE(141330)), 2.0)) * 0.22); (t225127 * num(({ const Value t225126[] = {Value((num(get(self, NM(104), SITE(141331))) / 0.5))}; call(G.ease10_4104, undefined, t225126, uint32_t(1)); }))); }); set(o_90488, NM(521), Value(t225128), SITE(141332)); t225128; });
(void)({ const double t225131 = ({ double t225130 = (num(element(get(self, NM(86), SITE(141333)), 1.0)) * 0.18); (t225130 * num(({ const Value t225129[] = {Value((num(get(self, NM(104), SITE(141334))) / 0.6))}; call(G.ease10_4104, undefined, t225129, uint32_t(1)); }))); }); set(o_90488, NM(576), Value(t225131), SITE(141335)); t225131; });
(void)({ const Value t225132 = n3_90493; set(o_90488, NM(910), t225132, SITE(141336)); t225132; });
return o_90488;
}
// X 136695
double f15537(double v_90792, Value box10_90785, Value m3_90788, Value k_90787) { 
return ({ double t225717 = (num(get(box10_90785, NM(30), SITE(141856))) / 2.0); (t225717 + ((v_90792 - num(m3_90788)) * num(k_90787))); });
}
// end 137557
Value w15648(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_91164 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_91170 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way2_91172 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_91167 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W8_91171 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_91168 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside4_91176 = c.fn->held_()[6]; const Value settle3_91180 = c.fn->held_()[7]; Box* land_91173 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_91174 = c.fn->held_()[9]; const Value side7_91175 = c.fn->held_()[10];  Value keep4_91194 = c[0]; 
(void)(id_91164->v = null);
if (!truthy(on13_91170->v)) {
return undefined;
}
(void)(on13_91170->v = Value(false));
double d_91195 = num((truthy(({ const Value t227017 = ({ const Value t227014 = keep4_91194; !truthy(t227014) ? t227014 : way2_91172->v; }); !truthy(t227017) ? t227017 : Value((({ double t227015 = std::fabs(num(dx_91167->v)); (t227015 > (num(W8_91171->v) * 0.28)); }) || ((std::fabs(num(vx_91168->v)) > 0.35) && (({ Value t227016 = vx_91168->v; (num(t227016) * num(dx_91167->v)); }) > 0.0)))); })) ? way2_91172->v : Value(0.0))); Value to_91196 = (truthy(d_91195) ? ({ const Value t227018[] = {Value(d_91195)}; call(beside4_91176, undefined, t227018, uint32_t(1)); }) : Value((-1.0))); double ms_91197 = (equal(({ Value t227020; t227020 = ({ const Value t227021 = get(self, NM(3402), SITE(143212)); const Value t227022 = get(t227021, NM(2322), SITE(143213)); if (t227022.none()) goto L227019; call(t227022, t227021, nullptr, uint32_t(0)); }); L227019: t227020; }), Value(false)) ? 0.0 : 200.0);
(void)f15645((((-d_91195) * num(W8_91171->v)) * 1.08), ms_91197, at14_91174);
Value f3_91198 = Value(function(w15649, "f3", 0, {Value(d_91195), to_91196, side7_91175, at14_91174, self}, 2));
(void)(land_91173->v = made(SHAPE(2188), {f3_91198, ({ const Value t227023[] = {settle3_91180, Value(ms_91197)}; call(global(NM(1012), SITE(143214)), undefined, t227023, uint32_t(2)); })}));
return undefined;
}
// set 138091
Value w15705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t227506 = c[0]; if (t227506.undef()) t227506 = Value(object()); const Value t227507 = t227506; needObject(t227507); Value volume_91347 = get(t227507, NM(2283), SITE(143749)); Value level2_91348 = get(t227507, NM(401), SITE(143750)); Value t227508 = get(t227507, NM(3449), SITE(143751)); if (t227508.undef()) t227508 = ({ Value t227510; t227510 = ({ const Value t227511 = element(G.LEVEL6_4195, level2_91348); if (t227511.none()) goto L227509; get(t227511, NM(3449), SITE(143752)); }); L227509: t227510; }); Value involved_91349 = t227508; Value t227512 = get(t227507, NM(1023), SITE(143753)); if (t227512.undef()) t227512 = ({ Value t227514; t227514 = ({ const Value t227515 = element(G.LEVEL6_4195, level2_91348); if (t227515.none()) goto L227513; get(t227515, NM(1023), SITE(143754)); }); L227513: t227514; }); Value wild3_91350 = t227512; Value mic_91351 = get(t227507, NM(705), SITE(143755)); 
if (!looseEqual(volume_91347, null)) {
(void)({ const Value t227517 = ({ const Value t227516[] = {Value(num(volume_91347)), Value(0.0), Value(1.5)}; call(G.lim2_4192, undefined, t227516, uint32_t(3)); }); set(self, NM(2283), t227517, SITE(143756)); t227517; });
}
if (!looseEqual(involved_91349, null)) {
(void)({ const Value t227519 = ({ const Value t227518[] = {Value(num(involved_91349))}; call(G.lim2_4192, undefined, t227518, uint32_t(1)); }); set(self, NM(3449), t227519, SITE(143757)); t227519; });
}
if (!looseEqual(wild3_91350, null)) {
(void)({ const Value t227521 = ({ const Value t227520[] = {Value(num(wild3_91350))}; call(G.lim2_4192, undefined, t227520, uint32_t(1)); }); set(self, NM(1023), t227521, SITE(143758)); t227521; });
}
if (!looseEqual(mic_91351, null)) {
(void)({ const double t227522 = double(i32(num(mic_91351)) | i32(0.0)); set(self, NM(705), Value(t227522), SITE(143759)); t227522; });
}
if (!truthy(({ const Value t227523 = self; invoke(t227523, NM(3463), SITE(143760), nullptr, uint32_t(0)); }))) {
(void)({ const Value t227524 = self; invoke(t227524, NM(2332), SITE(143761), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 139150
Value w15875(const Call& c) { (void)c;     Value e_91743 = c[0]; 
return Value((({ Value t229508 = ({ const Value t229504 = e_91743; ({ const Value t229505[] = {TX(192)}; invoke(t229504, NM(6), SITE(145415), t229505, uint32_t(1)); }); }); (num(t229508) * num(({ const Value t229506 = e_91743; ({ const Value t229507[] = {Value((-1.0)), Value(4.0)}; invoke(t229506, NM(357), SITE(145416), t229507, uint32_t(2)); }); }))); }) * 0.9));
}
// function 139165
Value w15889(const Call& c) { Globals& G = *now_; (void)c;     Value e_91757 = c[0]; 
return Value((({ Value t229595 = ({ Value t229592 = ({ const Value t229590[] = {e_91757, TX(168), TX(40), TX(13814), TX(13815), TX(13816)}; call(G.at12_4200, undefined, t229590, uint32_t(6)); }); add(t229592, Value((0.4 * num(({ const Value t229591[] = {e_91757, TX(13812), TX(13817)}; call(G.at12_4200, undefined, t229591, uint32_t(3)); }))))); }); (num(t229595) * num(({ const Value t229593 = e_91757; ({ const Value t229594[] = {Value((-1.0)), Value(4.0)}; invoke(t229593, NM(357), SITE(145456), t229594, uint32_t(2)); }); }))); }) * 0.9));
}
// function 139285
Value w16002(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_91869 = c.fn->held_()[0]; const Value b_91870 = c.fn->held_()[1]; const Value t_91871 = c.fn->held_()[2];  Value e_91872 = c[0]; 
return Value(({ double t230405 = ({ Value t230403 = ({ const Value t230401[] = {e_91872, a2_91869, b_91870, Value(0.4)}; call(G.hours_4201, undefined, t230401, uint32_t(4)); }); (num(t230403) * num(({ const Value t230402[] = {get(e_91872, NM(84), SITE(145834)), t_91871, add(t_91871, Value(5.0))}; call(G.up3_4198, undefined, t230402, uint32_t(3)); }))); }); (t230405 * (1.0 - num(({ const Value t230404[] = {Value((num(get(e_91872, NM(83), SITE(145835))) * 4.0))}; call(G.lim3_4197, undefined, t230404, uint32_t(1)); })))); }));
}
// function 139801
Value w16215(const Call& c) { (void)c;   const Value spl_92179 = c.fn->held_()[0];  Value q2_92189 = c[0]; 
return Value((({ Value t232102 = get(q2_92189, NM(3563), SITE(146998)); less(t232102, Value((num(spl_92179) - 9.0)), 1); }) && less(get(q2_92189, NM(3563), SITE(146999)), Value(40.0), 1)));
}
// db2 140148
Value w16257(const Call& c) { (void)c;     Value x_92379 = c[0]; 
return Value(Jpow(10.0, (num(x_92379) / 20.0)));
}
// sounding 140241
Value w16262(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t232730 = ({ const Value t232728 = get(self, NM(1342), SITE(147601)); ({ const Value t232729[] = {Value(function(w16263, "", 1, {}, 2))}; invoke(t232728, NM(4), SITE(147602), t232729, uint32_t(1)); }); }); ({ const Value t232731[] = {Value(function(w16264, "", 1, {}, 2))}; invoke(t232730, NM(41), SITE(147603), t232731, uint32_t(1)); }); });
}
// live 140770
Value w16332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t233615 = ({ const Value t233614 = self; invoke(t233614, NM(3500), SITE(148425), nullptr, uint32_t(0)); }); !truthy(t233615) ? t233615 : Value((equal(get(get(get(self, NM(167), SITE(148426)), NM(1942), SITE(148427)), NM(499), SITE(148428)), TX(13785)) || !!truthy(get(get(self, NM(167), SITE(148429)), NM(3598), SITE(148430))))); });
}
// endBed 141040
Value w16348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92726 = c[0]; Value s2_92727 = c[1]; 
Value b_92728 = element(get(self, NM(261), SITE(148853)), k_92726);
(void)eraseAt(get(self, NM(261), SITE(148854)), k_92726);
if (!truthy(b_92728)) {
return undefined;
}
(void)({ const bool t234018 = true; set(b_92728, NM(2077), Value(t234018), SITE(148855)); t234018; });
if (truthy(get(b_92728, NM(603), SITE(148856)))) {
{ try {
Value a2_92729 = get(get(self, NM(1942), SITE(148857)), NM(3496), SITE(148858));
(void)({ const Value t234020 = get(get(b_92728, NM(603), SITE(148859)), NM(603), SITE(148860)); ({ const Value t234021[] = {Value(0.0), a2_92729, Value((num(s2_92727) / 3.0))}; invoke(t234020, NM(3498), SITE(148861), t234021, uint32_t(3)); }); });
(void)({ const Value t234022 = get(b_92728, NM(826), SITE(148862)); ({ const Value t234023[] = {add(a2_92729, Value((num(s2_92727) * 1.6)))}; invoke(t234022, NM(926), SITE(148863), t234023, uint32_t(1)); }); });
}
 catch (Thrown& t234019) { (void)t234019; 
} }
}
return undefined;
}
// mix 141229
Value w16369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92836 = c[0]; 
Value f3_92837 = get(self, NM(3581), SITE(149071)); Value W8_92838 = Value(object()); bool cabin2_92839 = equal(get(self, NM(705), SITE(149072)), Value(2.0)); bool moon3_92840 = equal(get(self, NM(63), SITE(149073)), TX(1560));
double ear_92841 = (8.0 * num(get(get(self, NM(3583), SITE(149074)), NM(777), SITE(149075)))); Value level2_92842 = Value(function(w16370, "level2", 1, {Value(ear_92841), self}, 2));
if ((less(get(self, NM(101), SITE(149076)), Value(0.004), 1) && less(get(self, NM(828), SITE(149077)), Value(0.02), 1))) {
{
for (Walk t234290(get(get(self, NM(3583), SITE(149078)), NM(3539), SITE(149079))); t234290.next();) { const Value t234291 = listOf(t234290.now()); Value k_92850 = element(t234291, 0.0); Value spl_92851 = element(t234291, 1.0);
(void)({ const Value t234293 = ({ const Value t234292[] = {spl_92851}; call(level2_92842, undefined, t234292, uint32_t(1)); }); put(W8_92838, k_92850, t234293); t234293; });
}
for (Walk t234294(({ const Value t234295 = get(get(self, NM(3583), SITE(149080)), NM(3538), SITE(149081)); invoke(t234295, NM(1278), SITE(149082), nullptr, uint32_t(0)); })); t234294.next();) { Value d_92852 = t234294.now();
(void)({ Value t234301 = get(d_92852, NM(1), SITE(149087)); ({ const Value t234300 = ({ const Value t234296 = global(NM(2), SITE(149083)); ({ const Value t234297[] = {({ const Value t234298[] = {({ const Value t234299[] = {get(d_92852, NM(3563), SITE(149084))}; call(level2_92842, undefined, t234299, uint32_t(1)); })}; construct(global(NM(1025), SITE(149085)), t234298, uint32_t(1)); }), made(SHAPE(2275), {d_92852})}; invoke(t234296, NM(406), SITE(149086), t234297, uint32_t(2)); }); }); put(W8_92838, t234301, t234300); t234300; }); });
}
}
}
if (((less(get(self, NM(83), SITE(149088)), Value(0.01), 1) && !moon3_92840) && !truthy(get(self, NM(1705), SITE(149089))))) {
{
double r_92853 = Jpow(num(get(self, NM(83), SITE(149090))), 0.7);
if (cabin2_92839) {
{
(void)({ const double t234303 = (num(({ const Value t234302[] = {Value((-4.0))}; call(G.db2_4233, undefined, t234302, uint32_t(1)); })) * r_92853); set(W8_92838, NM(217), Value(t234303), SITE(149091)); t234303; });
(void)({ const double t234305 = (num(({ const Value t234304[] = {Value((-14.0))}; call(G.db2_4233, undefined, t234304, uint32_t(1)); })) * r_92853); set(W8_92838, NM(83), Value(t234305), SITE(149092)); t234305; });
}
} else {
(void)({ const double t234307 = (num(({ const Value t234306[] = {Value((-8.0))}; call(G.db2_4233, undefined, t234306, uint32_t(1)); })) * r_92853); set(W8_92838, NM(83), Value(t234307), SITE(149093)); t234307; });
}
}
}
if (truthy(({ Value t234309; t234309 = ({ const Value t234310 = f3_92837; if (t234310.none()) goto L234308; get(t234310, NM(81), SITE(149094)); }); L234308: t234309; }))) {
(void)({ const double t234315 = ({ Value t234314 = ({ const Value t234311[] = {Value((truthy(get(f3_92837, NM(502), SITE(149095))) ? (-11.0) : (-17.0)))}; call(G.db2_4233, undefined, t234311, uint32_t(1)); }); (num(t234314) * num(({ const Value t234312[] = {Value(((({ Value t234313 = get(self, NM(104), SITE(149096)); (num(t234313) - num(get(f3_92837, NM(2687), SITE(149097)))); }) - 0.4) / 1.2))}; call(G.lim5_4232, undefined, t234312, uint32_t(1)); }))); }); set(W8_92838, NM(861), Value(t234315), SITE(149098)); t234315; });
}
(void)({ const Value t234316 = W8_92838; set(self, NM(1388), t234316, SITE(149099)); t234316; });
if (!truthy(({ const Value t234317 = self; invoke(t234317, NM(770), SITE(149100), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t234318 = self; invoke(t234318, NM(3325), SITE(149101), nullptr, uint32_t(0)); });
if (less(({ const Value t234320 = add(({ const Value t234319 = get(self, NM(358), SITE(149102)); truthy(t234319) ? t234319 : Value(0.0); }), dt_92836); set(self, NM(358), t234320, SITE(149103)); t234320; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t234321 = 0.0; set(self, NM(358), Value(t234321), SITE(149104)); t234321; });
Value a2_92843 = get(get(self, NM(1942), SITE(149105)), NM(3496), SITE(149106));
Value q2_92844 = ({ const Value t234322 = get(get(self, NM(167), SITE(149107)), NM(921), SITE(149108)); truthy(t234322) ? t234322 : Value(object()); }); bool run9_92845 = (less(get(q2_92844, NM(2273), SITE(149109)), Value(0.0), 1) || equal(get(q2_92844, NM(2273), SITE(149110)), Value(true))); double loud_92846 = (run9_92845 ? ({ Value t234329 = ({ const Value t234323[] = {Value(({ Value t234326 = ({ const Value t234324 = get(q2_92844, NM(28), SITE(149111)); truthy(t234324) ? t234324 : Value(0.0); }); (num(t234326) / num(({ const Value t234325 = get(q2_92844, NM(1811), SITE(149112)); truthy(t234325) ? t234325 : Value(7000.0); }))); }))}; call(G.lim5_4232, undefined, t234323, uint32_t(1)); }); (num(t234329) * (0.25 + (0.75 * num(({ const Value t234327[] = {({ const Value t234328 = get(q2_92844, NM(2455), SITE(149113)); truthy(t234328) ? t234328 : Value(0.0); })}; call(G.lim5_4232, undefined, t234327, uint32_t(1)); }))))); }) : 0.0); double in__92847 = (equal(get(self, NM(705), SITE(149114)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t234330 = get(get(self, NM(906), SITE(149115)), NM(603), SITE(149116)); ({ const Value t234331[] = {Value(({ double t234334 = ({ double t234333 = (num(get(self, NM(2283), SITE(149117))) * in__92847); (t234333 * num(({ const Value t234332[] = {Value((-5.0))}; call(G.db2_4233, undefined, t234332, uint32_t(1)); }))); }); (t234334 * ((less(get(self, NM(320), SITE(149119)), Value(0.0), 1) && less(get(self, NM(320), SITE(149120)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(320), SITE(149118))), 0.7))) : 1.0)); })), a2_92843, Value(0.1)}; invoke(t234330, NM(3498), SITE(149121), t234331, uint32_t(3)); }); });
(void)({ const Value t234335 = get(get(self, NM(256), SITE(149122)), NM(3516), SITE(149123)); ({ const Value t234336[] = {Value((equal(get(self, NM(705), SITE(149124)), Value(2.0)) ? 1150.0 : 15500.0)), a2_92843, Value(0.12)}; invoke(t234335, NM(3498), SITE(149125), t234336, uint32_t(3)); }); });
(void)({ const Value t234337 = get(get(self, NM(2095), SITE(149126)), NM(603), SITE(149127)); ({ const Value t234338[] = {Value((({ Value t234340 = get(self, NM(101), SITE(149128)); (num(t234340) * num(({ const Value t234339[] = {Value((-4.0))}; call(G.db2_4233, undefined, t234339, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_92846)))), a2_92843, Value(0.15)}; invoke(t234337, NM(3498), SITE(149129), t234338, uint32_t(3)); }); });
for (Walk t234341(get(self, NM(1342), SITE(149130))); t234341.next();) { Value v_92854 = t234341.now();
if (truthy(({ const Value t234345 = ({ const Value t234344 = ({ const Value t234342 = get(v_92854, NM(3616), SITE(149131)); !truthy(t234342) ? t234342 : get(v_92854, NM(603), SITE(149132)); }); !truthy(t234344) ? t234344 : Value(({ Value t234343 = get(self, NM(104), SITE(149133)); less(t234343, get(v_92854, NM(1826), SITE(149134)), 1); })); }); !truthy(t234345) ? t234345 : Value(!truthy(get(v_92854, NM(2077), SITE(149135)))); }))) {
{
Value q3_92855 = ({ const Value t234346 = self; ({ const Value t234347[] = {v_92854}; invoke(t234346, NM(3613), SITE(149136), t234347, uint32_t(1)); }); }); Value N8_92856 = get(v_92854, NM(3616), SITE(149137));
if (truthy(({ const Value t234348 = get(v_92854, NM(3614), SITE(149138)); !truthy(t234348) ? t234348 : Value(less(a2_92843, Value((num(get(v_92854, NM(3614), SITE(149139))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t234349 = get(get(v_92854, NM(603), SITE(149140)), NM(603), SITE(149141)); ({ const Value t234350[] = {Value(({ Value t234352 = ({ const Value t234351[] = {get(q3_92855, NM(885), SITE(149142))}; call(G.db2_4233, undefined, t234351, uint32_t(1)); }); (num(t234352) * num(get(self, NM(828), SITE(149143)))); })), a2_92843, Value(0.09)}; invoke(t234349, NM(3498), SITE(149144), t234350, uint32_t(3)); }); });
(void)({ const Value t234353 = get(get(N8_92856, NM(166), SITE(149145)), NM(3516), SITE(149146)); ({ const Value t234354[] = {get(q3_92855, NM(166), SITE(149147)), a2_92843, Value(0.2)}; invoke(t234353, NM(3498), SITE(149148), t234354, uint32_t(3)); }); });
(void)({ const Value t234355 = get(get(N8_92856, NM(3615), SITE(149149)), NM(3516), SITE(149150)); ({ const Value t234356[] = {get(q3_92855, NM(166), SITE(149151)), a2_92843, Value(0.2)}; invoke(t234355, NM(3498), SITE(149152), t234356, uint32_t(3)); }); });
(void)({ Value t234358; t234358 = ({ const Value t234360 = ({ const Value t234359 = get(N8_92856, NM(97), SITE(149153)); if (t234359.none()) goto L234357; get(t234359, NM(720), SITE(149154)); }); ({ const Value t234361[] = {get(q3_92855, NM(720), SITE(149155)), a2_92843, Value(0.12)}; invoke(t234360, NM(3498), SITE(149156), t234361, uint32_t(3)); }); }); L234357: t234358; });
if (truthy(get(get(v_92854, NM(584), SITE(149157)), NM(2458), SITE(149158)))) {
(void)({ const Value t234362 = get(get(v_92854, NM(826), SITE(149159)), NM(3520), SITE(149160)); ({ const Value t234363[] = {get(q3_92855, NM(1570), SITE(149161)), a2_92843, Value(0.1)}; invoke(t234362, NM(3498), SITE(149162), t234363, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t234364 = self; ({ const Value t234365[] = {a2_92843}; invoke(t234364, NM(3625), SITE(149163), t234365, uint32_t(1)); }); });
Value n3_92848 = get(self, NM(183), SITE(149164));
(void)({ const Value t234366 = get(get(self, NM(350), SITE(149165)), NM(603), SITE(149166)); ({ const Value t234367[] = {Value((({ double t234372 = ({ Value t234371 = (truthy(get(self, NM(2285), SITE(149169))) ? ({ const Value t234368[] = {Value(({ double t234370 = ({ double t234369 = G.LOUD2_4236; (t234369 + (truthy(get(self, NM(2359), SITE(149167))) ? 6.0 : 0.0)); }); (t234370 + (33.2 * std::log10(num(get(self, NM(2285), SITE(149168)))))); }))}; call(G.db2_4233, undefined, t234368, uint32_t(1)); }) : Value(0.0)); (num(t234371) * Jpow(num(n3_92848), 1.2)); }); (t234372 * (truthy(get(self, NM(3592), SITE(149170))) ? 0.18 : 1.0)); }) / (1.0 + (run9_92845 ? (0.45 + (6.0 * loud_92846)) : 0.0)))), a2_92843, Value((run9_92845 ? 0.2 : 0.7))}; invoke(t234366, NM(3498), SITE(149171), t234367, uint32_t(3)); }); });
(void)({ const Value t234373 = get(get(self, NM(3609), SITE(149172)), NM(3516), SITE(149173)); ({ const Value t234374[] = {Value(({ Value t234376 = get(({ Value t234375 = G.HORN_4240; element(t234375, get(self, NM(63), SITE(149174))); }), NM(600), SITE(149175)); (num(t234376) * (0.3 + (0.85 * num(n3_92848)))); })), a2_92843, Value(0.3)}; invoke(t234373, NM(3498), SITE(149176), t234374, uint32_t(3)); }); });
for (Keys t234377(W8_92838); t234377.next();) { Value k_92857 = t234377.now();
if ((!truthy(element(get(self, NM(261), SITE(149177)), k_92857)) || ({ Value t234378 = get(element(get(self, NM(261), SITE(149178)), k_92857), NM(1538), SITE(149179)); less(t234378, get(self, NM(104), SITE(149180)), 0); }))) {
(void)({ const Value t234379 = self; ({ const Value t234380[] = {k_92857}; invoke(t234379, NM(3626), SITE(149181), t234380, uint32_t(1)); }); });
}
}
for (Keys t234381(get(self, NM(261), SITE(149182))); t234381.next();) { Value k_92858 = t234381.now();
{
Value b_92859 = element(get(self, NM(261), SITE(149183)), k_92858); double w_92860 = num(({ const Value t234382 = element(W8_92838, k_92858); truthy(t234382) ? t234382 : Value(0.0); })); Value dr_92861 = ({ Value t234384; t234384 = ({ const Value t234385 = element(W8_92838, k_92858); if (t234385.none()) goto L234383; get(t234385, NM(768), SITE(149184)); }); L234383: t234384; });
if (truthy(({ const Value t234386 = dr_92861; !truthy(t234386) ? t234386 : get(b_92859, NM(3616), SITE(149185)); }))) {
{
double dx_92862 = ({ Value t234387 = get(dr_92861, NM(0), SITE(149186)); (num(t234387) - num(get(get(self, NM(3583), SITE(149187)), NM(1730), SITE(149188)))); }); double d_92863 = Jmax(8.0, Jhypot(dx_92862, num(get(dr_92861, NM(88), SITE(149189))))); double q3_92864 = ({ double t234392 = ({ Value t234389 = get(get(get(self, NM(3583), SITE(149190)), NM(599), SITE(149191)), NM(84), SITE(149192)); f4593(Value(d_92863), t234389, ({ Value t234388 = G.HUMID_4243; element(t234388, get(self, NM(63), SITE(149193))); })); }); (t234392 * num(({ const Value t234390 = self; ({ const Value t234391[] = {Value(d_92863), Value(Jmod(num(get(dr_92861, NM(88), SITE(149194))), 7.0))}; invoke(t234390, NM(3612), SITE(149195), t234391, uint32_t(2)); }); }))); });
(void)({ const Value t234393 = get(get(get(b_92859, NM(3616), SITE(149196)), NM(166), SITE(149197)), NM(3516), SITE(149198)); ({ const Value t234394[] = {Value(q3_92864), a2_92843, Value(0.3)}; invoke(t234393, NM(3498), SITE(149199), t234394, uint32_t(3)); }); });
(void)({ const Value t234395 = get(get(get(b_92859, NM(3616), SITE(149200)), NM(3615), SITE(149201)), NM(3516), SITE(149202)); ({ const Value t234396[] = {Value(q3_92864), a2_92843, Value(0.3)}; invoke(t234395, NM(3498), SITE(149203), t234396, uint32_t(3)); }); });
(void)({ Value t234398; t234398 = ({ const Value t234400 = ({ const Value t234399 = get(get(b_92859, NM(3616), SITE(149204)), NM(97), SITE(149205)); if (t234399.none()) goto L234397; get(t234399, NM(720), SITE(149206)); }); ({ const Value t234401[] = {({ const Value t234402[] = {Value(({ double t234406 = (num(({ const Value t234403 = self; ({ const Value t234404[] = {Value(dx_92862), get(dr_92861, NM(88), SITE(149207))}; invoke(t234403, NM(3611), SITE(149208), t234404, uint32_t(2)); }); })) * 0.85); (t234406 * (1.0 - ({ Value t234405 = get(dr_92861, NM(271), SITE(149209)); (num(t234405) / num(add(add(Value(d_92863), get(dr_92861, NM(271), SITE(149210))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4232, undefined, t234402, uint32_t(3)); }), a2_92843, Value(0.2)}; invoke(t234400, NM(3498), SITE(149211), t234401, uint32_t(3)); }); }); L234397: t234398; });
if (truthy(get(dr_92861, NM(2458), SITE(149212)))) {
(void)({ const Value t234407 = get(get(get(b_92859, NM(3616), SITE(149213)), NM(64), SITE(149214)), NM(3520), SITE(149215)); ({ const Value t234408[] = {Value(({ double t234411 = ({ Value t234409 = get(dr_92861, NM(1570), SITE(149216)); (num(t234409) * G.SOUND_4235); }); (t234411 / ({ double t234410 = G.SOUND_4235; (t234410 + ((dx_92862 * num(get(dr_92861, NM(2458), SITE(149217)))) / d_92863)); })); })), a2_92843, Value(0.2)}; invoke(t234407, NM(3498), SITE(149218), t234408, uint32_t(3)); }); });
}
}
}
if ((w_92860 > 0.0)) {
(void)({ const double t234412 = 0.0; set(b_92859, NM(1810), Value(t234412), SITE(149219)); t234412; });
} else {
if (less(({ const Value t234414 = add(({ const Value t234413 = get(b_92859, NM(1810), SITE(149220)); truthy(t234413) ? t234413 : Value(0.0); }), Value(0.04)); set(b_92859, NM(1810), t234414, SITE(149221)); t234414; }), Value(2.0), 1)) {
{
(void)({ const Value t234415 = self; ({ const Value t234416[] = {k_92858, Value(0.4)}; invoke(t234415, NM(3597), SITE(149222), t234416, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t234418; t234418 = ({ const Value t234420 = ({ const Value t234419 = get(b_92859, NM(603), SITE(149223)); if (t234419.none()) goto L234417; get(t234419, NM(603), SITE(149224)); }); ({ const Value t234421[] = {Value(w_92860), a2_92843, Value((equal(k_92858, TX(197)) ? 0.12 : 0.8))}; invoke(t234420, NM(3498), SITE(149225), t234421, uint32_t(3)); }); }); L234417: t234418; });
if (truthy(get(b_92859, NM(1396), SITE(149226)))) {
(void)({ const Value t234422 = get(b_92859, NM(1396), SITE(149227)); ({ const Value t234423[] = {Value(function(w16371, "", 2, {k_92858, b_92859, a2_92843, self}, 2))}; invoke(t234422, NM(12), SITE(149228), t234423, uint32_t(1)); }); });
}
}
}
return undefined;
}
// at 141556
static Sleeper g16400(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_92950 = c[0]; 
if ((equal(id_92950, get(self, NM(911), SITE(149491))) || !truthy(id_92950))) {
co_return undefined;
}
(void)({ const Value t234675 = id_92950; set(self, NM(911), t234675, SITE(149492)); t234675; });
Value all6_92951 = (co_await Wait{({ const Value t234677 = self; Value t234676 = get(t234677, NM(940), SITE(149493)); if (!truthy(t234676)) { t234676 = ({ const Value t234682 = ({ const Value t234680 = ({ const Value t234678[] = {({ const Value t234679[] = {TX(13908), TX(13119)}; construct(global(NM(3130), SITE(149496)), t234679, uint32_t(2)); })}; call(global(NM(1190), SITE(149495)), undefined, t234678, uint32_t(1)); }); ({ const Value t234681[] = {Value(function(w16401, "", 1, {}, 2))}; invoke(t234680, NM(1201), SITE(149497), t234681, uint32_t(1)); }); }); ({ const Value t234683[] = {Value(function(w16402, "", 0, {}, 2))}; invoke(t234682, NM(2404), SITE(149498), t234683, uint32_t(1)); }); }); set(t234677, NM(940), t234676, SITE(149494)); } t234676; })});
if (!equal(get(self, NM(911), SITE(149499)), id_92950)) {
co_return undefined;
}
Value was_92952 = get(self, NM(614), SITE(149500)); Value d_92953 = element(all6_92951, id_92950);
(void)({ const Value t234684 = null; set(self, NM(614), t234684, SITE(149501)); t234684; });
if (truthy(d_92953)) {
{
Value V3_92955 = Value(object());
for (Walk t234685(({ const Value t234691 = global(NM(2), SITE(149502)); ({ const Value t234692[] = {get(d_92953, NM(213), SITE(149503))}; invoke(t234691, NM(3), SITE(149504), t234692, uint32_t(1)); }); })); t234685.next();) { const Value t234686 = listOf(t234685.now()); Value name_92956 = element(t234686, 0.0); const Value t234687 = listOf(element(t234686, 1.0)); Value text2_92957 = element(t234687, 0.0); Value t234688 = element(t234687, 1.0); if (t234688.undef()) t234688 = Value(0.0); Value rank_92958 = t234688; Value t234689 = element(t234687, 2.0); if (t234689.undef()) t234689 = TX(2367); Value mood_92959 = t234689; Value t234690 = element(t234687, 3.0); if (t234690.undef()) t234690 = Value(0.2); Value wild3_92960 = t234690; Value when_92961 = element(t234687, 4.0);
(void)({ const Value t234700 = ({ const Value t234694 = V3_92955; const Value t234695 = ({ const Value t234696 = name_92956; ({ const Value t234697[] = {Value(0.0), ({ const Value t234698 = name_92956; ({ const Value t234699[] = {TX(2700)}; invoke(t234698, NM(1013), SITE(149505), t234699, uint32_t(1)); }); })}; invoke(t234696, NM(197), SITE(149506), t234697, uint32_t(2)); }); }); Value t234693 = element(t234694, t234695); if (!truthy(t234693)) { t234693 = Value(array()); put(t234694, t234695, t234693); } t234693; }); ({ const Value t234701[] = {made(SHAPE(2281), {add(add(id_92950, TX(103)), name_92956), name_92956, text2_92957, Value(Jmax(2.2, (num(lengthOf(text2_92957, SITE(149507))) / 17.0))), Value(true), rank_92958, mood_92959, wild3_92960, when_92961})}; invoke(t234700, NM(5), SITE(149508), t234701, uint32_t(1)); }); });
}
(void)({ const Value t234702 = made(SHAPE(2282), {id_92950, Value(!!truthy(get(d_92953, NM(74), SITE(149509)))), get(d_92953, NM(1341), SITE(149510)), V3_92955}); set(self, NM(614), t234702, SITE(149511)); t234702; });
}
}
(void)({ const bool t234704 = !!truthy(({ const Value t234703 = get(self, NM(614), SITE(149512)); truthy(t234703) ? t234703 : was_92952; })); set(self, NM(526), Value(t234704), SITE(149513)); t234704; });
if (truthy(get(self, NM(2291), SITE(149514)))) {
{
if (truthy(({ const Value t234711 = ({ Value t234706; t234706 = ({ const Value t234707 = get(self, NM(614), SITE(149515)); if (t234707.none()) goto L234705; get(t234707, NM(74), SITE(149516)); }); L234705: t234706; }); truthy(t234711) ? t234711 : ({ Value t234709; t234709 = ({ const Value t234710 = was_92952; if (t234710.none()) goto L234708; get(t234710, NM(74), SITE(149517)); }); L234708: t234709; }); }))) {
{
(void)({ const Value t234712 = self; invoke(t234712, NM(2332), SITE(149518), nullptr, uint32_t(0)); });
(void)({ const Value t234713 = self; invoke(t234713, NM(544), SITE(149519), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(614), SITE(149520)))) {
(void)({ Value t234715; t234715 = ({ const Value t234716 = self; const Value t234717 = get(t234716, NM(129), SITE(149521)); if (t234717.none()) goto L234714; call(t234717, t234716, nullptr, uint32_t(0)); }); L234714: t234715; });
}
}
}
}
co_return undefined;
}
Value w16400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// speaker 141721
Value w16442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_93071 = c[0]; 
Value l_93072 = ({ const Value t235019 = global(NM(2), SITE(149734)); ({ const Value t235020[] = {get(self, NM(921), SITE(149735))}; invoke(t235019, NM(421), SITE(149736), t235020, uint32_t(1)); }); });
if (less(lengthOf(l_93072, SITE(149737)), Value(2.0), 0)) {
return element(l_93072, 0.0);
}
Value c2_93073 = ({ const Value t235028 = ({ Value t235022; t235022 = ({ const Value t235023 = element(get(get(self, NM(150), SITE(149738)), NM(407), SITE(149739)), g_93071); if (t235023.none()) goto L235021; element(t235023, 0.0); }); L235021: t235022; }); truthy(t235028) ? t235028 : ({ Value t235025; t235025 = ({ const Value t235027 = ({ Value t235026 = get(get(self, NM(150), SITE(149740)), NM(407), SITE(149741)); element(t235026, element(G.ELSE_4267, g_93071)); }); if (t235027.none()) goto L235024; element(t235027, 0.0); }); L235024: t235025; }); }); double p_93074 = (truthy(({ const Value t235031 = c2_93073; !truthy(t235031) ? t235031 : ({ const Value t235029 = G.LOUD3_4273; ({ const Value t235030[] = {get(c2_93073, NM(1992), SITE(149742))}; invoke(t235029, NM(10), SITE(149743), t235030, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t235032 = self; invoke(t235032, NM(1251), SITE(149744), nullptr, uint32_t(0)); }), Value(p_93074), 0) ? TX(1482) : TX(1749));
}
// floor 142141
Value w16503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93249 = c[0]; 
const Value t235636 = get(self, NM(150), SITE(150340)); needObject(t235636); Value k_93250 = get(t235636, NM(117), SITE(150341)); Value X_93251 = get(t235636, NM(90), SITE(150342)); Value g_93252 = get(get(self, NM(150), SITE(150343)), NM(33), SITE(150344));
if (less(get(self, NM(1650), SITE(150345)), Value(0.02), 1)) {
{
Value a2_93253 = ({ const Value t235637[] = {get(self, NM(3637), SITE(150346))}; call(X_93251, undefined, t235637, uint32_t(1)); }); double r_93254 = ((0.14 + (0.64 * num(get(self, NM(1650), SITE(150347))))) * num(k_93250)); double b_93255 = Jmax(1.6, ({ double t235638 = (0.055 * num(k_93250)); (t235638 * (0.5 + (0.5 * num(get(self, NM(1650), SITE(150348)))))); })); double y_93256 = (num(g_93252) - (0.055 * num(k_93250)));
(void)({ const Value t235639 = TX(13920); set(x_93249, NM(49), t235639, SITE(150349)); t235639; });
(void)({ const Value t235640 = x_93249; invoke(t235640, NM(141), SITE(150350), nullptr, uint32_t(0)); });
(void)({ const Value t235641 = x_93249; ({ const Value t235642[] = {a2_93253, Value(y_93256), Value(r_93254), Value(b_93255), Value(0.0), Value(0.0), Value(G.TAU65_4276)}; invoke(t235641, NM(142), SITE(150351), t235642, uint32_t(7)); }); });
(void)({ const Value t235643 = x_93249; ({ const Value t235644[] = {add(a2_93253, Value((r_93254 * 0.7))), Value((y_93256 + (b_93255 * 0.3))), Value((r_93254 * 0.5)), Value((b_93255 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU65_4276)}; invoke(t235643, NM(142), SITE(150352), t235644, uint32_t(7)); }); });
(void)({ const Value t235645 = x_93249; invoke(t235645, NM(143), SITE(150353), nullptr, uint32_t(0)); });
(void)({ const Value t235646 = TX(13921); set(x_93249, NM(140), t235646, SITE(150354)); t235646; });
(void)({ const double t235647 = 0.8; set(x_93249, NM(144), Value(t235647), SITE(150355)); t235647; });
(void)({ const Value t235648 = x_93249; invoke(t235648, NM(141), SITE(150356), nullptr, uint32_t(0)); });
(void)({ const Value t235649 = x_93249; ({ const Value t235650[] = {Value((num(a2_93253) - (r_93254 * 0.1))), Value((y_93256 - (b_93255 * 0.1))), Value((r_93254 * 0.6)), Value((b_93255 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t235649, NM(142), SITE(150357), t235650, uint32_t(7)); }); });
(void)({ const Value t235651 = x_93249; invoke(t235651, NM(145), SITE(150358), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(602), SITE(150359)))) {
for (Walk t235652(get(self, NM(602), SITE(150360))); t235652.next();) { const Value t235653 = listOf(t235652.now()); Value m3_93257 = element(t235653, 0.0); Value d_93258 = element(t235653, 1.0); Value side7_93259 = element(t235653, 2.0); Value wet6_93260 = element(t235653, 3.0);
(void)({ Value t235655 = ({ const Value t235654[] = {m3_93257}; call(X_93251, undefined, t235654, uint32_t(1)); }); f4608(x_93249, t235655, (num(g_93252) - ((truthy(side7_93259) ? 0.045 : 0.13) * num(k_93250))), k_93250, d_93258, wet6_93260, undefined); });
}
}
return undefined;
}
// drums 142579
Value w16534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93462 = c[0]; 
const Value t236239 = get(self, NM(150), SITE(150762)); needObject(t236239); Value k_93463 = get(t236239, NM(117), SITE(150763)); Value X_93464 = get(t236239, NM(90), SITE(150764)); Value g_93465 = get(get(self, NM(150), SITE(150765)), NM(33), SITE(150766)); double R3_93466 = (G.DRUM_4277 * num(k_93463)); Value blur3_93467 = ({ const Value t236240[] = {Value(((num(({ const Value t236241 = get(self, NM(881), SITE(150767)); truthy(t236241) ? t236241 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp22_4275, undefined, t236240, uint32_t(1)); }); double a0_93468 = ({ double t236243 = (-num(({ const Value t236242 = get(self, NM(1181), SITE(150768)); truthy(t236242) ? t236242 : Value(0.0); }))); (t236243 / G.DRUM_4277); });
for (Walk t236244(get(self, NM(1149), SITE(150769))); t236244.next();) { Value a2_93469 = t236244.now();
{
Value c2_93470 = ({ const Value t236245[] = {get(a2_93469, NM(0), SITE(150770))}; call(X_93464, undefined, t236245, uint32_t(1)); }); Value y_93471 = add(add(g_93465, Value(R3_93466)), Value(0.6));
(void)({ const Value t236246 = x_93462; invoke(t236246, NM(54), SITE(150771), nullptr, uint32_t(0)); });
(void)({ const Value t236247 = x_93462; invoke(t236247, NM(141), SITE(150772), nullptr, uint32_t(0)); });
(void)({ const Value t236248 = x_93462; ({ const Value t236249[] = {c2_93470, y_93471, Value(R3_93466), Value(0.0), Value(G.TAU65_4276)}; invoke(t236248, NM(158), SITE(150773), t236249, uint32_t(5)); }); });
Value G15_93472 = ({ const Value t236250 = x_93462; ({ const Value t236251[] = {Value((num(c2_93470) - R3_93466)), Value((num(y_93471) - R3_93466)), add(c2_93470, Value(R3_93466)), add(y_93471, Value(R3_93466))}; invoke(t236250, NM(233), SITE(150774), t236251, uint32_t(4)); }); });
(void)({ const Value t236252 = G15_93472; ({ const Value t236253[] = {Value(0.0), TX(6780)}; invoke(t236252, NM(234), SITE(150775), t236253, uint32_t(2)); }); });
(void)({ const Value t236254 = G15_93472; ({ const Value t236255[] = {Value(0.5), TX(3867)}; invoke(t236254, NM(234), SITE(150776), t236255, uint32_t(2)); }); });
(void)({ const Value t236256 = G15_93472; ({ const Value t236257[] = {Value(1.0), TX(3746)}; invoke(t236256, NM(234), SITE(150777), t236257, uint32_t(2)); }); });
(void)({ const Value t236258 = G15_93472; set(x_93462, NM(49), t236258, SITE(150778)); t236258; });
(void)({ const Value t236259 = x_93462; invoke(t236259, NM(143), SITE(150779), nullptr, uint32_t(0)); });
(void)({ const Value t236260 = G.INK8_4278; set(x_93462, NM(140), t236260, SITE(150780)); t236260; });
(void)({ const double t236261 = 1.0; set(x_93462, NM(144), Value(t236261), SITE(150781)); t236261; });
(void)({ const Value t236262 = x_93462; invoke(t236262, NM(145), SITE(150782), nullptr, uint32_t(0)); });
(void)({ const Value t236263 = x_93462; invoke(t236263, NM(141), SITE(150783), nullptr, uint32_t(0)); });
(void)({ const Value t236264 = x_93462; ({ const Value t236265[] = {c2_93470, y_93471, Value((R3_93466 * 0.86)), Value(0.0), Value(G.TAU65_4276)}; invoke(t236264, NM(158), SITE(150784), t236265, uint32_t(5)); }); });
(void)({ const Value t236266 = TX(2571); set(x_93462, NM(49), t236266, SITE(150785)); t236266; });
(void)({ const Value t236267 = x_93462; invoke(t236267, NM(143), SITE(150786), nullptr, uint32_t(0)); });
(void)({ const Value t236268 = glue({TX(13954), Value((0.75 * (1.0 - num(blur3_93467)))), TX(76)}); set(x_93462, NM(49), t236268, SITE(150787)); t236268; });
{ double n3_93473 = 0.0;
for (; (n3_93473 < 5.0); (n3_93473 = (n3_93473 + 1.0))) {
{
double u_93474 = (a0_93468 + (({ double t236270 = n3_93473; (t236270 * G.TAU65_4276); }) / 5.0));
(void)({ const Value t236271 = x_93462; invoke(t236271, NM(141), SITE(150788), nullptr, uint32_t(0)); });
(void)({ const Value t236272 = x_93462; ({ const Value t236273[] = {c2_93470, y_93471, Value((R3_93466 * 0.84)), Value(u_93474), Value((u_93474 + 0.42))}; invoke(t236272, NM(158), SITE(150789), t236273, uint32_t(5)); }); });
(void)({ const Value t236274 = x_93462; ({ const Value t236275[] = {c2_93470, y_93471, Value((R3_93466 * 0.5)), Value((u_93474 + 0.36)), Value((u_93474 + 0.06)), Value(true)}; invoke(t236274, NM(158), SITE(150790), t236275, uint32_t(6)); }); });
(void)({ const Value t236276 = x_93462; invoke(t236276, NM(146), SITE(150791), nullptr, uint32_t(0)); });
(void)({ const Value t236277 = x_93462; invoke(t236277, NM(143), SITE(150792), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_93467)) {
{
(void)({ const Value t236278 = x_93462; invoke(t236278, NM(141), SITE(150793), nullptr, uint32_t(0)); });
(void)({ const Value t236279 = x_93462; ({ const Value t236280[] = {c2_93470, y_93471, Value((R3_93466 * 0.84)), Value(0.0), Value(G.TAU65_4276)}; invoke(t236279, NM(158), SITE(150794), t236280, uint32_t(5)); }); });
(void)({ const Value t236281 = glue({TX(13954), Value((0.3 * num(blur3_93467))), TX(76)}); set(x_93462, NM(49), t236281, SITE(150795)); t236281; });
(void)({ const Value t236282 = x_93462; invoke(t236282, NM(143), SITE(150796), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t236283 = glue({TX(13955), Value((1.0 - (0.8 * num(blur3_93467)))), TX(76)}); set(x_93462, NM(140), t236283, SITE(150797)); t236283; });
(void)({ const double t236284 = Jmax(1.4, (0.035 * num(k_93463))); set(x_93462, NM(144), Value(t236284), SITE(150798)); t236284; });
(void)({ const Value t236285 = x_93462; invoke(t236285, NM(141), SITE(150799), nullptr, uint32_t(0)); });
(void)({ const Value t236286 = x_93462; ({ const Value t236287[] = {c2_93470, y_93471, Value((R3_93466 * 0.93)), Value((a0_93468 - 0.13)), Value((a0_93468 + 0.13))}; invoke(t236286, NM(158), SITE(150800), t236287, uint32_t(5)); }); });
(void)({ const Value t236288 = x_93462; invoke(t236288, NM(145), SITE(150801), nullptr, uint32_t(0)); });
(void)({ const Value t236289 = x_93462; invoke(t236289, NM(141), SITE(150802), nullptr, uint32_t(0)); });
(void)({ const Value t236290 = x_93462; ({ const Value t236291[] = {c2_93470, y_93471, Value((R3_93466 * 0.5)), Value(0.0), Value(G.TAU65_4276)}; invoke(t236290, NM(158), SITE(150803), t236291, uint32_t(5)); }); });
(void)({ const Value t236292 = TX(2598); set(x_93462, NM(49), t236292, SITE(150804)); t236292; });
(void)({ const Value t236293 = x_93462; invoke(t236293, NM(143), SITE(150805), nullptr, uint32_t(0)); });
if (less(get(self, NM(288), SITE(150806)), Value(0.04), 1)) {
{
(void)({ const Value t236294 = glue({TX(75), Value(double(i32((200.0 + (55.0 * num(get(self, NM(288), SITE(150807)))))) | i32(0.0))), TX(25), Value(double(i32((40.0 + (90.0 * num(get(self, NM(288), SITE(150808)))))) | i32(0.0))), TX(13956), Value((0.85 * num(get(self, NM(288), SITE(150809))))), TX(76)}); set(x_93462, NM(49), t236294, SITE(150810)); t236294; });
(void)({ const Value t236295 = x_93462; invoke(t236295, NM(141), SITE(150811), nullptr, uint32_t(0)); });
(void)({ const Value t236296 = x_93462; ({ const Value t236297[] = {c2_93470, y_93471, Value((R3_93466 * 0.46)), Value(0.0), Value(G.TAU65_4276)}; invoke(t236296, NM(158), SITE(150812), t236297, uint32_t(5)); }); });
(void)({ const Value t236298 = x_93462; invoke(t236298, NM(143), SITE(150813), nullptr, uint32_t(0)); });
}
}
{ double n3_93475 = 0.0;
for (; (n3_93475 < 8.0); (n3_93475 = (n3_93475 + 1.0))) {
{
double u_93476 = (({ double t236300 = n3_93475; (t236300 * G.TAU65_4276); }) / 8.0);
(void)({ const Value t236301 = TX(13957); set(x_93462, NM(49), t236301, SITE(150814)); t236301; });
(void)({ const Value t236302 = x_93462; invoke(t236302, NM(141), SITE(150815), nullptr, uint32_t(0)); });
(void)({ const Value t236303 = x_93462; ({ const Value t236304[] = {add(c2_93470, Value(((std::cos(u_93476) * R3_93466) * 0.34))), add(y_93471, Value(((std::sin(u_93476) * R3_93466) * 0.34))), Value((R3_93466 * 0.09)), Value(0.0), Value(G.TAU65_4276)}; invoke(t236303, NM(158), SITE(150816), t236304, uint32_t(5)); }); });
(void)({ const Value t236305 = x_93462; invoke(t236305, NM(143), SITE(150817), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t236306 = x_93462; invoke(t236306, NM(141), SITE(150818), nullptr, uint32_t(0)); });
(void)({ const Value t236307 = x_93462; ({ const Value t236308[] = {c2_93470, y_93471, Value((R3_93466 * 0.13)), Value(0.0), Value(G.TAU65_4276)}; invoke(t236307, NM(158), SITE(150819), t236308, uint32_t(5)); }); });
(void)({ const Value t236309 = TX(2596); set(x_93462, NM(49), t236309, SITE(150820)); t236309; });
(void)({ const Value t236310 = x_93462; invoke(t236310, NM(143), SITE(150821), nullptr, uint32_t(0)); });
(void)({ const Value t236311 = G.INK8_4278; set(x_93462, NM(140), t236311, SITE(150822)); t236311; });
(void)({ const double t236312 = 0.8; set(x_93462, NM(144), Value(t236312), SITE(150823)); t236312; });
(void)({ const Value t236313 = x_93462; invoke(t236313, NM(145), SITE(150824), nullptr, uint32_t(0)); });
(void)({ const Value t236314 = x_93462; invoke(t236314, NM(61), SITE(150825), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// inner 143218
Value w16575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93705 = c[0]; 
return ({ const Value t237126 = global(NM(2), SITE(151500)); ({ const Value t237127[] = {({ const Value t237128 = global(NM(2), SITE(151501)); ({ const Value t237129[] = {w_93705}; invoke(t237128, NM(1467), SITE(151502), t237129, uint32_t(1)); }); }), made(SHAPE(2310), {({ const Value t237130 = global(NM(2), SITE(151503)); ({ const Value t237131[] = {({ const Value t237132 = global(NM(2), SITE(151504)); ({ const Value t237133[] = {get(w_93705, NM(63), SITE(151505))}; invoke(t237132, NM(1467), SITE(151506), t237133, uint32_t(1)); }); }), made(SHAPE(2311), {G.hall3_3894, ({ 0.0; undefined; })})}; invoke(t237130, NM(406), SITE(151507), t237131, uint32_t(2)); }); }), null})}; invoke(t237126, NM(406), SITE(151508), t237127, uint32_t(2)); }); });
}
// function 143648
Value w16638(const Call& c) { (void)c;     Value v_94092 = c[0]; 
return Value((num(v_94092) * 255.0));
}
// function 143734
Value w16649(const Call& c) { (void)c;     Value v_94174 = c[0]; 
return Value((1.0 + ((num(v_94174) - 1.0) * 0.62)));
}
// function 144000
Value w16687(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_94334 = c.fn->held_()[0];  Value q2_94367 = c[0]; 
return Value(({ double t238573 = std::fabs((num(s2_94334) - num(get(q2_94367, NM(64), SITE(152811))))); less(Value(t238573), add(get(G.STOP_554, NM(80), SITE(152812)), Value(5.0)), 2); }));
}
// function 145125
Value w16785(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  Box* wedge2_94743 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value inside12_94739 = c.fn->held_()[1]; Box* X_94798 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value y2_94791 = c.fn->held_()[3]; const Value W8_94795 = c.fn->held_()[4]; const Value x_94713 = c.fn->held_()[5]; const double n3_94797 = num(c.fn->held_()[6]); const double e_94737 = num(c.fn->held_()[7]); Box* pour_94749 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* fuel2_94750 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* level2_94752 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double free4_94796 = num(c.fn->held_()[11]);  const Value t240083 = listOf(c[0]); Value s2_94805 = element(t240083, 0.0); Value bright2_94806 = element(t240083, 2.0); Value sign4_94807 = element(t240083, 3.0); Value k_94808 = c[1]; 
if (truthy(({ const Value t240088 = ({ const bool t240084 = equal(sign4_94807, wedge2_94743->v); !t240084 ? Value(t240084) : inside12_94739; }); !truthy(t240088) ? t240088 : ({ const Value t240085 = get(self, NM(1454), SITE(154654)); ({ const Value t240086[] = {X_94798->v, Value((num(y2_94791) - 10.0)), ({ Value t240087 = X_94798->v; add(t240087, element(W8_94795, k_94808)); }), add(y2_94791, Value(1.0))}; invoke(t240085, NM(1272), SITE(154655), t240086, uint32_t(4)); }); }); }))) {
(void)(s2_94805 = TX(26));
}
(void)({ const Value t240089 = (equal(Value(kindOf(bright2_94806)), TX(88)) ? bright2_94806 : (truthy(bright2_94806) ? get(G.C_114, NM(60), SITE(154656)) : get(G.C_114, NM(59), SITE(154657)))); set(x_94713, NM(49), t240089, SITE(154658)); t240089; });
if (equal(k_94808, Value(n3_94797))) {
{
(void)({ const Value t240090 = TX(32); set(x_94713, NM(52), t240090, SITE(154659)); t240090; });
(void)({ const Value t240091 = x_94713; ({ const Value t240092[] = {s2_94805, Value(e_94737), y2_94791}; invoke(t240091, NM(53), SITE(154660), t240092, uint32_t(3)); }); });
(void)({ const Value t240093 = TX(35); set(x_94713, NM(52), t240093, SITE(154661)); t240093; });
}
} else {
{
if (truthy(({ const Value t240094 = sign4_94807; !truthy(t240094) ? t240094 : s2_94805; }))) {
(void)({ const Value t240095[] = {X_94798->v, y2_94791}; call(sign4_94807, undefined, t240095, uint32_t(2)); });
}
if (truthy(({ const Value t240096 = pour_94749->v; !truthy(t240096) ? t240096 : Value(equal(s2_94805, fuel2_94750->v)); }))) {
{
(void)({ const Value t240097[] = {X_94798->v, y2_94791}; call(level2_94752->v, undefined, t240097, uint32_t(2)); });
(void)({ const Value t240098 = TX(14085); set(x_94713, NM(49), t240098, SITE(154662)); t240098; });
}
}
(void)({ const Value t240099 = x_94713; ({ const Value t240100[] = {s2_94805, ({ Value t240101 = X_94798->v; add(t240101, Value((truthy(sign4_94807) ? 16.0 : 0.0))); }), y2_94791}; invoke(t240099, NM(53), SITE(154663), t240100, uint32_t(3)); }); });
}
}
(void)(X_94798->v = ({ Value t240102 = X_94798->v; add(t240102, add(element(W8_94795, k_94808), Value((free4_94796 / n3_94797)))); }));
return undefined;
}
// lines 146999
Value w17040(const Call& c) { Globals& G = *now_; (void)c;     Value x_95207 = c[0]; 
return ({ Arr* t240974 = array(14); t240974->push(listed({TX(26), TX(14770)})); t240974->push(listed({TX(2786), TX(14771), TX(2367)})); t240974->push(listed({TX(14326), TX(14772), TX(14329)})); t240974->push(listed({TX(2436), TX(14773), TX(4829)})); t240974->push(listed({TX(14326), TX(14774), TX(14738)})); spread(t240974, (truthy(({ const Value t240975[] = {x_95207}; call(G.told2_4378, undefined, t240975, uint32_t(1)); })) ? listed({listed({TX(26), TX(14775)}), listed({TX(2863), TX(14776), TX(14777)})}) : Value(array()))); t240974->push(listed({TX(26), TX(14778)})); t240974->push(listed({TX(2675), TX(14779), TX(14369)})); t240974->push(listed({TX(26), TX(14780)})); t240974->push(listed({TX(1383), TX(2676)})); t240974->push(listed({TX(26), TX(14781)})); t240974->push(listed({TX(14326), TX(14782), TX(14783)})); t240974->push(listed({TX(2436), TX(14784), TX(14335)})); t240974->push(listed({TX(14326), TX(14785), TX(14329)})); Value{t240974}; });
}
// then 147016
Value w17042(const Call& c) { (void)c;     Value x_95209 = c[0]; Value k_95210 = c[1]; 
return (equal(k_95210, TX(198)) ? listed({listed({TX(1383), TX(14791)}), listed({TX(26), TX(14792)}), listed({TX(2436), TX(14793), TX(14794)})}) : (equal(k_95210, TX(2769)) ? listed({listed({TX(26), TX(14795)})}) : listed({listed({TX(26), TX(14796)})})));
}
// act 147064
Value w17051(const Call& c) { (void)c;     Value x_95221 = c[0]; Value k_95222 = c[1]; Value D9_95223 = c[2]; 
(void)({ const Value t240988 = TX(2866); set(get(get(x_95221, NM(64), SITE(155475)), NM(1934), SITE(155476)), NM(65), t240988, SITE(155477)); t240988; });
(void)({ const double t240989 = 1.0; set(get(x_95221, NM(166), SITE(155478)), NM(1952), Value(t240989), SITE(155479)); t240989; });
(void)({ const Value t240990 = D9_95223; ({ const Value t240991[] = {get(x_95221, NM(64), SITE(155480))}; invoke(t240990, NM(2517), SITE(155481), t240991, uint32_t(1)); }); });
return undefined;
}
// log 147167
Value w17075(const Call& c) { (void)c;     Value x_95252 = c[0]; Value k_95253 = c[1]; Value was_95254 = c[2]; 
return (truthy(was_95254) ? TX(14932) : TX(14933));
}
// function 147573
Value w17150(const Call& c) { (void)c;     Value x_95324 = c[0]; Value y_95325 = c[1]; 
return add(x_95324, y_95325);
}
// added 147813
Value w17185(const Call& c) { (void)c;     Value l_95395 = c[0]; 
return ({ const Value t241185 = ({ const Value t241180 = global(NM(2), SITE(155736)); ({ const Value t241181[] = {({ const Value t241183 = ({ const Value t241182 = l_95395; truthy(t241182) ? t241182 : Value(array()); }); ({ const Value t241184[] = {Value(function(w17186, "", 2, {}, 2)), Value(object())}; invoke(t241183, NM(478), SITE(155737), t241184, uint32_t(2)); }); })}; invoke(t241180, NM(3), SITE(155738), t241181, uint32_t(1)); }); }); ({ const Value t241186[] = {Value(function(w17187, "", 1, {}, 2))}; invoke(t241185, NM(4), SITE(155739), t241186, uint32_t(1)); }); });
}
// function 147850
Value w17193(const Call& c) { (void)c;   const Value f3_95407 = c.fn->held_()[0];  Value x_95408 = c[0]; 
return Value(equal(get(x_95408, NM(166), SITE(155746)), f3_95407));
}
// ok 148461
Value w17362(const Call& c) { (void)c;      
return Value(true);
}
// dayOf3 150379
Value w17516(const Call& c) { (void)c;     Value s2_96030 = c[0]; 
return (truthy(get(s2_96030, NM(1985), SITE(157168))) ? (truthy(({ const Value t243026 = ({ const Value t243024 = listed({TX(3118), TX(3119)}); ({ const Value t243025[] = {get(get(s2_96030, NM(1985), SITE(157163)), NM(9), SITE(157164))}; invoke(t243024, NM(249), SITE(157165), t243025, uint32_t(1)); }); }); truthy(t243026) ? t243026 : Value(equal(get(get(s2_96030, NM(1985), SITE(157166)), NM(1716), SITE(157167)), TX(185))); })) ? TX(2865) : (equal(({ Value t243022; t243022 = ({ const Value t243023 = get(get(s2_96030, NM(1985), SITE(157160)), NM(295), SITE(157161)); if (t243023.none()) goto L243021; get(t243023, NM(83), SITE(157162)); }); L243021: t243022; }), TX(3122)) ? TX(15391) : TX(2864))) : TX(26));
}
// function 150537
Value w17573(const Call& c) { (void)c;   const Value c2_96137 = c.fn->held_()[0];  Value x_96158 = c[0]; 
return Value(!equal(x_96158, c2_96137));
}
// function 150543
Value w17580(const Call& c) { Globals& G = *now_; (void)c;     const Value t243654 = listOf(c[0]); Value k_96169 = element(t243654, 0.0); Value v_96170 = element(t243654, 1.0); 
return listed({({ const Value t243655[] = {k_96169}; call(G.cap3_4465, undefined, t243655, uint32_t(1)); }), ({ const Value t243656[] = {v_96170}; call(G.plus_4470, undefined, t243656, uint32_t(1)); })});
}
// function 150553
Value w17597(const Call& c) { Globals& G = *now_; (void)c;     Value k2_96203 = c[0]; 
return ({ const Value t243962[] = {get(element(G.GEAR_4504, k2_96203), NM(18), SITE(158123)), listed({TX(2599), k2_96203}), made(SHAPE(2410), {get(element(G.GEAR_4504, k2_96203), NM(457), SITE(158124)), ({ const Value t243963 = get(element(G.GEAR_4504, k2_96203), NM(1908), SITE(158125)); truthy(t243963) ? t243963 : Value(0.0); }), glue({TX(15484), get(element(G.GEAR_4504, k2_96203), NM(2005), SITE(158126)), TX(2700)})})}; call(G.ch_4625, undefined, t243962, uint32_t(3)); });
}
// order 150599
Value w17630(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96254 = c[0]; Box* i_96255 = box(c[1]); 
if (looseEqual(i_96255->v, null)) {
return made(SHAPE(2447), {TX(15712), TX(15713), TX(15714), listed({TX(3491)}), ({ const Value t244068 = ({ const Value t244066 = ({ const Value t244064 = ({ const Value t244062 = ({ const Value t244060 = global(NM(2), SITE(158256)); ({ const Value t244061[] = {G.CARS4_4412}; invoke(t244060, NM(421), SITE(158257), t244061, uint32_t(1)); }); }); ({ const Value t244063[] = {global(NM(1025), SITE(158258))}; invoke(t244062, NM(41), SITE(158259), t244063, uint32_t(1)); }); }); ({ const Value t244065[] = {Value(function(w17631, "", 1, {s2_96254}, 2))}; invoke(t244064, NM(4), SITE(158260), t244065, uint32_t(1)); }); }); ({ const Value t244067[] = {Value(function(w17632, "", 2, {}, 2))}; invoke(t244066, NM(21), SITE(158261), t244067, uint32_t(1)); }); }); ({ const Value t244069[] = {Value(function(w17633, "", 1, {s2_96254}, 2))}; invoke(t244068, NM(41), SITE(158262), t244069, uint32_t(1)); }); })});
}
(void)(i_96255->v = Value(num(i_96255->v)));
Value p_96256 = ({ const Value t244070[] = {s2_96254, i_96255->v}; call(G.newPrice_4483, undefined, t244070, uint32_t(2)); });
return made(SHAPE(2444), {TX(15712), glue({TX(15715), ({ const Value t244071[] = {i_96255->v}; call(G.carName_4418, undefined, t244071, uint32_t(1)); })}), glue({({ const Value t244072[] = {p_96256}; call(G.money_4401, undefined, t244072, uint32_t(1)); }), TX(15716)}), i_96255->v, Value(0.0), listed({TX(15712)}), listed({made(SHAPE(2445), {i_96255->v, TX(26), ({ const Value t244074 = ({ Value t244073 = G.PAINTS_1117; element(t244073, i_96255->v); }); ({ const Value t244075[] = {Value(function(w17634, "", 2, {Value(reinterpret_cast<uint64_t>(i_96255), 0), p_96256, s2_96254}, 2))}; invoke(t244074, NM(41), SITE(158263), t244075, uint32_t(1)); }); })})})});
}
// after 150665
Value w17668(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96321 = c[0]; Value id_96322 = c[1]; Value k_96323 = c[2]; 
return ({ const Value t244306 = G.TALE_4633; ({ const Value t244307[] = {s2_96321, id_96322, k_96323}; invoke(t244306, NM(1310), SITE(158528), t244307, uint32_t(3)); }); });
}
// function 151555
Value w17759(const Call& c) { (void)c;   const Value on13_96522 = c.fn->held_()[0]; const Value n3_96525 = c.fn->held_()[1];  Value p_96526 = c[0]; 
Value u_96527 = element(on13_96522, n3_96525);
for (Walk t244882(listed({Value((-0.5)), Value(0.5)})); t244882.next();) { Value a2_96528 = t244882.now();
(void)({ const Value t244883 = p_96526; ({ const Value t244884[] = {listed({listed({a2_96528, Value(0.09)}), listed({a2_96528, Value(0.5)})}), TX(1619), Value(0.012)}; invoke(t244883, NM(168), SITE(159302), t244884, uint32_t(3)); }); });
}
(void)({ const Value t244885 = p_96526; ({ const Value t244886[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(15857), Value(1.0)}; invoke(t244885, NM(108), SITE(159303), t244886, uint32_t(6)); }); });
(void)({ const Value t244887 = p_96526; ({ const Value t244888[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_96527, Value(0.5), 1) ? TX(15858) : TX(15859))}; invoke(t244887, NM(108), SITE(159304), t244888, uint32_t(5)); }); });
if (less(u_96527, Value(0.06), 1)) {
{
(void)({ const Value t244889 = p_96526; ({ const Value t244890[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_96527))), Value(0.55)}; invoke(t244889, NM(288), SITE(159305), t244890, uint32_t(6)); }); });
(void)({ const Value t244891 = p_96526; ({ const Value t244892[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_96527))), Value(1.5)}; invoke(t244891, NM(288), SITE(159306), t244892, uint32_t(6)); }); });
}
}
return undefined;
}
// function 151617
Value w17779(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96563 = c.fn->held_()[0];  Value p2_96565 = c[0]; 
return ({ const Value t244986[] = {p2_96565, made(SHAPE(2475), {get(c2_96563, NM(104), SITE(159412)), ({ const Value t244987 = get(get(c2_96563, NM(64), SITE(159413)), NM(3789), SITE(159414)); truthy(t244987) ? t244987 : Value((Jmod(num(get(c2_96563, NM(104), SITE(159415))), 14.0) > 12.6)); }), ({ const Value t244988 = get(get(c2_96563, NM(64), SITE(159416)), NM(3790), SITE(159417)); truthy(t244988) ? t244988 : Value(0.0); }), (truthy(get(get(c2_96563, NM(64), SITE(159418)), NM(3791), SITE(159419))) ? TX(781) : ({ 0.0; undefined; })), get(get(c2_96563, NM(64), SITE(159420)), NM(3789), SITE(159421)), Value(equal(get(get(c2_96563, NM(64), SITE(159422)), NM(2114), SITE(159423)), TX(503)))})}; call(G.dog_1386, undefined, t244986, uint32_t(2)); });
}
// function 151726
Value w17800(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_96611 = c.fn->held_()[0]; const Value i_96604 = c.fn->held_()[1]; const Value s2_96600 = c.fn->held_()[2]; const Value n3_96610 = c.fn->held_()[3];  Value p2_96612 = c[0]; 
return ({ const Value t245126[] = {p2_96612, ({ Obj* t245127 = object(6); t245127->put(NM(108), Value((num(get(w_96611, NM(192), SITE(159587))) * 0.72))); t245127->put(NM(1007), Value((num(get(w_96611, NM(108), SITE(159588))) * 0.98))); t245127->put(NM(515), get(({ const Value t245128[] = {i_96604, get(self, NM(1003), SITE(159589))}; call(G.paintOf2_1122, undefined, t245128, uint32_t(2)); }), NM(515), SITE(159590))); t245127->put(NM(1102), Value(0.0)); t245127->put(NM(1054), Value(equal(get(get(self, NM(201), SITE(159591)), NM(9), SITE(159592)), TX(1217)))); copyInto(t245127, ({ const Value t245132 = ({ Value t245130; t245130 = ({ const Value t245131 = get(s2_96600, NM(2189), SITE(159593)); if (t245131.none()) goto L245129; element(t245131, n3_96610); }); L245129: t245130; }); truthy(t245132) ? t245132 : Value(0.0); })); Value{t245127}; })}; call(G.hub_1348, undefined, t245126, uint32_t(2)); });
}
// sheet9 151774
Value f17804(Value a2_96646, Value b_96647, Value c2_96648, Value d_96649, Value main_96650, Value u_96651, Value paper2_96638, Value p_96644) { 
if (!truthy(paper2_96638)) {
{
(void)({ const Value t245251 = p_96644; ({ const Value t245252[] = {a2_96646, b_96647, Value((num(c2_96648) - num(a2_96646))), Value((num(d_96649) - num(b_96647))), TX(15876), Value(0.0)}; invoke(t245251, NM(108), SITE(159700), t245252, uint32_t(6)); }); });
{ Value y_96652 = add(b_96647, Value(0.09));
for (; less(y_96652, d_96649, 0); (void)(y_96652 = add(y_96652, Value(0.13)))) {
(void)({ const Value t245254 = p_96644; ({ const Value t245255[] = {listed({listed({a2_96646, y_96652}), listed({c2_96648, add(y_96652, Value(0.015))})}), TX(15880), Value(0.006)}; invoke(t245254, NM(168), SITE(159701), t245255, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t245256 = p_96644; ({ const Value t245257[] = {a2_96646, b_96647, Value((num(c2_96648) - num(a2_96646))), Value((num(d_96649) - num(b_96647))), (truthy(double(i32(num(u_96651)) & i32(1.0))) ? TX(15881) : TX(15875)), Value(0.0)}; invoke(t245256, NM(108), SITE(159702), t245257, uint32_t(6)); }); });
{ double y_96653 = (num(d_96649) - 0.05);
for (; less(Value(y_96653), b_96647, 1); (void)(y_96653 = (y_96653 - 0.034))) {
{ Value q2_96654 = add(a2_96646, Value(0.03));
for (; less(q2_96654, c2_96648, 0); (void)(q2_96654 = add(q2_96654, Value(0.15)))) {
if ((((!truthy(main_96650) || ({ double t245260 = y_96653; (t245260 < (num(element(main_96650, 1.0)) - 0.02)); })) || ({ double t245261 = y_96653; less(Value(t245261), add(element(main_96650, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t245262 = add(q2_96654, Value(0.06)); (num(t245262) - num(element(main_96650, 0.0))); })) > 0.36))) {
(void)({ const Value t245263 = p_96644; ({ const Value t245264[] = {listed({listed({q2_96654, Value(y_96653)}), listed({add(q2_96654, Value(0.12)), Value(y_96653)})}), TX(15882), Value(0.009)}; invoke(t245263, NM(168), SITE(159703), t245264, uint32_t(3)); }); });
}
} }
} }
{ Value q2_96655 = add(a2_96646, Value(0.5));
for (; less(q2_96655, c2_96648, 0); (void)(q2_96655 = add(q2_96655, Value(0.5)))) {
(void)({ const Value t245266 = p_96644; ({ const Value t245267[] = {listed({listed({q2_96655, b_96647}), listed({add(q2_96655, Value(0.02)), d_96649})}), TX(15883), Value(0.008)}; invoke(t245266, NM(168), SITE(159704), t245267, uint32_t(3)); }); });
} }
if (truthy(main_96650)) {
{
(void)({ const Value t245268 = p_96644; ({ const Value t245269[] = {Value((num(element(main_96650, 0.0)) - 0.34)), Value((num(element(main_96650, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(15875), Value(0.0)}; invoke(t245268, NM(108), SITE(159705), t245269, uint32_t(6)); }); });
(void)({ const Value t245270 = p_96644; ({ const Value t245271[] = {TX(15884), element(main_96650, 0.0), add(element(main_96650, 1.0), Value(0.092)), Value(0.086), TX(6813)}; invoke(t245270, NM(104), SITE(159706), t245271, uint32_t(5)); }); });
(void)({ const Value t245272 = p_96644; ({ const Value t245273[] = {TX(15885), element(main_96650, 0.0), add(element(main_96650, 1.0), Value(0.012)), Value(0.086), TX(6813)}; invoke(t245272, NM(104), SITE(159707), t245273, uint32_t(5)); }); });
}
}
return undefined;
}
// function 151860
Value w17812(const Call& c) { (void)c;     Value p_96695 = c[0]; 
return ({ const Value t245375 = ({ const Value t245373 = p_96695; ({ const Value t245374[] = {Value(function(w17813, "", 1, {}, 2))}; invoke(t245373, NM(41), SITE(159780), t245374, uint32_t(1)); }); }); ({ const Value t245376[] = {TX(190)}; invoke(t245375, NM(42), SITE(159781), t245376, uint32_t(1)); }); });
}
// function 152095
Value w17836(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96750 = c.fn->held_()[0];  Value p2_96752 = c[0]; 
return ({ const Value t245495[] = {p2_96752, made(SHAPE(2478), {get(c2_96750, NM(104), SITE(159910)), get(get(c2_96750, NM(64), SITE(159911)), NM(2206), SITE(159912))})}; call(G.plant_1389, undefined, t245495, uint32_t(2)); });
}
// board7 152285
Value w17902(const Call& c) { (void)c;     Value x_96837 = c[0]; Value t245627 = c[1]; if (t245627.undef()) t245627 = Value(1.0); Value d_96838 = t245627; 
return Value(function(w17903, "", 1, {x_96837, d_96838}, 2));
}
// function 152418
Value w17915(const Call& c) { (void)c;   Box* s2_96865 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_96865->v = Value(Jmod((num(s2_96865->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 152911
Value w17947(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_96974 = c.fn->held_()[0]; const double deck4_96972 = num(c.fn->held_()[1]);  Value p3_96977 = c[0]; 
return ({ const Value t246053[] = {p3_96977, R3_96974, Value(deck4_96972), Value(0.0)}; call(G.posts2_4748, undefined, t246053, uint32_t(4)); });
}
// function 153026
Value w17962(const Call& c) { (void)c;     Value c2_97022 = c[0]; 
return ({ const Value t246156 = get(get(c2_97022, NM(614), SITE(160350)), NM(226), SITE(160351)); ({ const Value t246157[] = {Value(function(w17963, "", 2, {c2_97022}, 2))}; invoke(t246156, NM(12), SITE(160352), t246157, uint32_t(1)); }); });
}
// function 153350
Value w18028(const Call& c) { (void)c;     Value p2_97199 = c[0]; 
(void)({ const Value t246540 = p2_97199; ({ const Value t246541[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4084)}; invoke(t246540, NM(108), SITE(160672), t246541, uint32_t(5)); }); });
(void)({ const Value t246542 = p2_97199; ({ const Value t246543[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(15913), Value(0.014)}; invoke(t246542, NM(158), SITE(160673), t246543, uint32_t(7)); }); });
(void)({ const Value t246544 = p2_97199; ({ const Value t246545[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(15913)}; invoke(t246544, NM(108), SITE(160674), t246545, uint32_t(5)); }); });
return undefined;
}
// lift 153499
Value w18100(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_4792;
}
// function 153933
Value w18129(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97316 = c.fn->held_()[0];  Value p_97331 = c[0]; 
(void)({ const Value t246925 = p_97331; ({ const Value t246926[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(1439), G.INK12_4779, Value(0.01)}; invoke(t246925, NM(108), SITE(160977), t246926, uint32_t(7)); }); });
(void)({ const Value t246927 = p_97331; ({ const Value t246928[] = {Value(toStr(get(get(c2_97316, NM(64), SITE(160978)), NM(1684), SITE(160979)))), Value(0.35), Value(0.1), Value(0.2), TX(16065), TX(34), Value(600.0)}; invoke(t246927, NM(104), SITE(160980), t246928, uint32_t(7)); }); });
return undefined;
}
// function 153962
Value w18135(const Call& c) { (void)c;   const Value n3_97348 = c.fn->held_()[0]; const double pk_97352 = num(c.fn->held_()[1]); const double u_97350 = num(c.fn->held_()[2]); const Value z_97349 = c.fn->held_()[3];  Value p_97353 = c[0]; 
return ({ const Value t246965 = p_97353; ({ const Value t246966[] = {Value(0.0), Value(0.0), Value(function(w18136, "", 1, {n3_97348, Value(pk_97352)}, 2)), Value(0.0), ((std::cos(u_97350) > 0.0) ? z_97349 : Value((-num(z_97349)))), z_97349}; invoke(t246965, NM(410), SITE(161037), t246966, uint32_t(6)); }); });
}
// function 153972
Value w18137(const Call& c) { (void)c;     Value c2_97355 = c[0]; 
if (truthy(({ const Value t246981 = ({ const Value t246979 = listed({TX(1951), TX(3202)}); ({ const Value t246980[] = {get(get(c2_97355, NM(614), SITE(161044)), NM(911), SITE(161045))}; invoke(t246979, NM(249), SITE(161046), t246980, uint32_t(1)); }); }); truthy(t246981) ? t246981 : get(get(c2_97355, NM(64), SITE(161047)), NM(468), SITE(161048)); }))) {
return undefined;
}
{ Box* n3_97356 = box(Value(0.0));
for (bool t246982 = false;; t246982 = true) { if (t246982) { n3_97356 = box(n3_97356->v); (n3_97356->v = Value((num(n3_97356->v) + 1.0)));
 } if (!less(n3_97356->v, Value(4.0), 0)) break;
{
Value u_97357 = ({ Value t246983 = get(c2_97355, NM(104), SITE(161049)); f47(t246983, 0.08, num(n3_97356->v), Value(4.0), undefined); });
(void)({ const Value t246984 = get(c2_97355, NM(584), SITE(161050)); ({ const Value t246985[] = {({ const Value t246986 = c2_97355; ({ const Value t246987[] = {add(get(get(c2_97355, NM(614), SITE(161051)), NM(37), SITE(161052)), Value(0.55))}; invoke(t246986, NM(90), SITE(161053), t246987, uint32_t(1)); }); }), Value(({ Value t246989 = get(get(c2_97355, NM(2150), SITE(161054)), NM(67), SITE(161055)); (num(t246989) - ({ double t246988 = (1.95 + (num(u_97357) * 1.5)); (t246988 * num(get(get(c2_97355, NM(2150), SITE(161056)), NM(117), SITE(161057)))); })); })), Value(function(w18138, "", 1, {u_97357, c2_97355, Value(reinterpret_cast<uint64_t>(n3_97356), 0)}, 2))}; invoke(t246984, NM(6), SITE(161058), t246985, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 154640
Value w18200(const Call& c) { (void)c;   const double o_97519 = num(c.fn->held_()[0]);  Value p2_97523 = c[0]; 
(void)({ const Value t247514 = p2_97523; ({ const Value t247515[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(16164), Value(0.012)}; invoke(t247514, NM(168), SITE(161371), t247515, uint32_t(3)); }); });
(void)({ const Value t247516 = p2_97523; ({ const Value t247517[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(3994)}; invoke(t247516, NM(108), SITE(161372), t247517, uint32_t(5)); }); });
(void)({ const Value t247518 = p2_97523; ({ const Value t247519[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_97519 > 0.3) ? TX(16004) : TX(15859))}; invoke(t247518, NM(94), SITE(161373), t247519, uint32_t(4)); }); });
(void)({ const Value t247520 = p2_97523; ({ const Value t247521[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(16165), Value(0.005)}; invoke(t247520, NM(168), SITE(161374), t247521, uint32_t(3)); }); });
(void)({ const Value t247522 = p2_97523; ({ const Value t247523[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3752)}; invoke(t247522, NM(94), SITE(161375), t247523, uint32_t(4)); }); });
if ((o_97519 > 0.3)) {
{
(void)({ const Value t247524 = p2_97523; ({ const Value t247525[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_97519))}; invoke(t247524, NM(288), SITE(161376), t247525, uint32_t(5)); }); });
(void)({ const Value t247526 = p2_97523; ({ const Value t247527[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_97519)), Value(1.6)}; invoke(t247526, NM(288), SITE(161377), t247527, uint32_t(6)); }); });
}
}
return undefined;
}
// function 154906
Value w18252(const Call& c) { (void)c;     Value p2_97648 = c[0]; 
return ({ const Value t247867 = p2_97648; ({ const Value t247868[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4033), Value(0.012)}; invoke(t247867, NM(158), SITE(161669), t247868, uint32_t(7)); }); });
}
// half3 155108
Value w18297(const Call& c) { Globals& G = *now_; (void)c;     Value p_97726 = c[0]; Value t248095 = c[1]; if (t248095.undef()) t248095 = Value(0.5); Value w_97727 = t248095; 
(void)({ const Value t248096 = p_97726; ({ const Value t248097[] = {glue({TX(1626), Value(((-num(w_97727)) / 2.0)), TX(6929), Value(((-num(w_97727)) / 2.0)), TX(190), Value((num(w_97727) * 0.5)), TX(16204), Value((num(w_97727) * 0.52)), TX(1508), Value((num(w_97727) / 2.0)), TX(190), Value((num(w_97727) * 0.5)), TX(190), Value((num(w_97727) / 2.0)), TX(6431)}), TX(4311), G.INK14_4849, Value(0.01)}; invoke(t248096, NM(768), SITE(161818), t248097, uint32_t(4)); }); });
(void)({ const Value t248098 = p_97726; ({ const Value t248099[] = {glue({TX(1626), Value(((-num(w_97727)) / 2.0)), TX(6929), Value(((-num(w_97727)) / 2.0)), TX(190), Value((num(w_97727) * 0.5)), TX(16204), Value((num(w_97727) * 0.52))}), Value(0.0), TX(3928), Value(0.02)}; invoke(t248098, NM(768), SITE(161819), t248099, uint32_t(4)); }); });
for (Walk t248100(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t248100.next();) { const Value t248101 = listOf(t248100.now()); Value a2_97728 = element(t248101, 0.0); Value b_97729 = element(t248101, 1.0); Value r_97730 = element(t248101, 2.0);
(void)({ const Value t248102 = p_97726; ({ const Value t248103[] = {Value(((num(a2_97728) * num(w_97727)) * 2.0)), Value(((num(b_97729) * num(w_97727)) * 2.0)), r_97730, Value((num(r_97730) * 0.8)), TX(16205), Value(0.0)}; invoke(t248102, NM(599), SITE(161820), t248103, uint32_t(6)); }); });
}
return undefined;
}
// where 157037
Value f18458(Value t_98195, double hole4_98192, Value a2_98191) { Globals& G = *now_; 
return ({ const Value t249126[] = {Value(hole4_98192), a2_98191, (less(t_98195, Value(4.0), 0) ? ({ const Value t249127[] = {Value((num(t_98195) / 4.0))}; call(G.clamp41_4931, undefined, t249127, uint32_t(1)); }) : Value((less(t_98195, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t249128[] = {Value(((num(t_98195) - 7.0) / 5.0))}; call(G.clamp41_4931, undefined, t249128, uint32_t(1)); }))))))}; call(G.mix28_4932, undefined, t249126, uint32_t(3)); });
}
// hush 157680
Value w18610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_98595 = c[0]; 
Value q2_98596 = ({ const Value t250186 = get(self, NM(81), SITE(163306)); ({ const Value t250187[] = {who4_98595}; invoke(t250186, NM(159), SITE(163307), t250187, uint32_t(1)); }); });
if (!truthy(q2_98596)) {
return undefined;
}
(void)({ const Value t250188 = get(self, NM(81), SITE(163308)); ({ const Value t250189[] = {who4_98595}; invoke(t250188, NM(476), SITE(163309), t250189, uint32_t(1)); }); });
{ try {
Value t_98597 = get(get(self, NM(1942), SITE(163310)), NM(3496), SITE(163311));
(void)({ const Value t250191 = get(get(q2_98596, NM(150), SITE(163312)), NM(603), SITE(163313)); ({ const Value t250192[] = {Value(0.0), t_98597, Value(0.02)}; invoke(t250191, NM(3498), SITE(163314), t250192, uint32_t(3)); }); });
(void)({ const Value t250193 = get(q2_98596, NM(64), SITE(163315)); ({ const Value t250194[] = {add(t_98597, Value(0.12))}; invoke(t250193, NM(926), SITE(163316), t250194, uint32_t(1)); }); });
}
 catch (Thrown& t250190) { (void)t250190; 
} }
return undefined;
}
// ctx 158348
Value w18691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2572), {get(self, NM(424), SITE(164165)), get(self, NM(404), SITE(164166)), get(get(self, NM(150), SITE(164167)), NM(97), SITE(164168)), ({ const Value t251070 = get(get(self, NM(529), SITE(164169)), NM(1003), SITE(164170)); truthy(t251070) ? t251070 : Value(0.0); }), get(get(self, NM(150), SITE(164171)), NM(892), SITE(164172))});
}
// function 158566
Value w18731(const Call& c) { (void)c;   const Value G15_98898 = c.fn->held_()[0]; const double up6_98906 = num(c.fn->held_()[1]);  Value p2_98948 = c[0]; 
return ({ const Value t251667 = p2_98948; ({ const Value t251668[] = {get(G15_98898, NM(1865), SITE(164753)), Value(0.0), Value(function(w18732, "", 1, {Value(up6_98906), G15_98898}, 2))}; invoke(t251667, NM(410), SITE(164754), t251668, uint32_t(3)); }); });
}
// function 159696
Value w18935(const Call& c) { (void)c;   const Value r_99448 = c.fn->held_()[0]; const Value col_99449 = c.fn->held_()[1]; const Value al_99450 = c.fn->held_()[2]; const Value n3_99451 = c.fn->held_()[3];  Value x_99452 = c[0]; Value k_99453 = c[1]; 
return f55(x_99452, Value(0.0), Value(0.0), (num(r_99448) * num(k_99453)), col_99449, al_99450, n3_99451);
}
// function 159977
Value w18964(const Call& c) { Globals& G = *now_; (void)c;     Value p2_99631 = c[0]; 
(void)({ const Value t253290 = p2_99631; ({ const Value t253291[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t253290, NM(289), SITE(166025), t253291, uint32_t(4)); }); });
(void)({ const Value t253292[] = {p2_99631}; call(G.tractor_5064, undefined, t253292, uint32_t(1)); });
return undefined;
}
// function 160447
Value w19032(const Call& c) { (void)c;   const Value f3_99906 = c.fn->held_()[0];  Value __99907 = c[0]; Value i_99908 = c[1]; 
return ({ const Value t253994[] = {Value((num(i_99908) / 69.0))}; call(f3_99906, undefined, t253994, uint32_t(1)); });
}
// st3 161325
Value w19141(const Call& c) { Globals& G = *now_; (void)c;     Value t_100427 = c[0]; Value a2_100428 = c[1]; Value b_100429 = c[2]; 
return ({ const Value t255374[] = {Value(({ double t255375 = (num(t_100427) - num(a2_100428)); (t255375 / (num(b_100429) - num(a2_100428))); }))}; call(G.ease25_5128, undefined, t255374, uint32_t(1)); });
}
// sheeted 162340
Value w19278(const Call& c) { Globals& G = *now_; (void)c;     Value me_101001 = c[0]; Value q2_101002 = c[1]; Value k_101003 = c[2]; 
Value key7_101004 = add(add(TX(16967), get(q2_101002, NM(92), SITE(168547))), k_101003);
if (truthy(element(me_101001, key7_101004))) {
return element(me_101001, key7_101004);
}
double w_101005 = std::ceil((num(add(({ const Value t256757[] = {q2_101002}; call(G.long2_5184, undefined, t256757, uint32_t(1)); }), Value(0.6))) * num(k_101003))); double h4_101006 = std::ceil((2.4 * num(k_101003))); Value c2_101007 = ({ const Value t256758 = global(NM(2), SITE(168548)); ({ const Value t256759[] = {({ const Value t256760 = global(NM(31), SITE(168549)); ({ const Value t256761[] = {TX(310)}; invoke(t256760, NM(604), SITE(168550), t256761, uint32_t(1)); }); }), made(SHAPE(613), {Value(w_101005), Value(h4_101006)})}; invoke(t256758, NM(406), SITE(168551), t256759, uint32_t(2)); }); }); Value x_101008 = ({ const Value t256762 = c2_101007; ({ const Value t256763[] = {TX(311)}; invoke(t256762, NM(605), SITE(168552), t256763, uint32_t(1)); }); }); Value p_101009 = ({ const Value t256764[] = {x_101008, k_101003}; construct(G.Pen8_5170, t256764, uint32_t(2)); });

(void)f19279(p_101009, w_101005, h4_101006, k_101003, q2_101002);
(void)({ const Value t256765 = TX(6656); set(x_101008, NM(281), t256765, SITE(168553)); t256765; });
(void)({ const Value t256766 = TX(16968); set(x_101008, NM(49), t256766, SITE(168554)); t256766; });
(void)({ const Value t256767 = x_101008; ({ const Value t256768[] = {Value(0.0), Value(0.0), Value(w_101005), Value(h4_101006)}; invoke(t256767, NM(243), SITE(168555), t256768, uint32_t(4)); }); });
(void)({ const Value t256769 = TX(8528); set(x_101008, NM(281), t256769, SITE(168556)); t256769; });
Value g_101011 = ({ const Value t256770 = x_101008; ({ const Value t256771[] = {Value(0.0), Value((h4_101006 * 0.2)), Value(0.0), Value(h4_101006)}; invoke(t256770, NM(233), SITE(168557), t256771, uint32_t(4)); }); });
(void)({ const Value t256772 = g_101011; ({ const Value t256773[] = {Value(0.0), TX(16969)}; invoke(t256772, NM(234), SITE(168558), t256773, uint32_t(2)); }); });
(void)({ const Value t256774 = g_101011; ({ const Value t256775[] = {Value(0.5), TX(16970)}; invoke(t256774, NM(234), SITE(168559), t256775, uint32_t(2)); }); });
(void)({ const Value t256776 = g_101011; ({ const Value t256777[] = {Value(1.0), TX(16971)}; invoke(t256776, NM(234), SITE(168560), t256777, uint32_t(2)); }); });
(void)({ const Value t256778 = g_101011; set(x_101008, NM(49), t256778, SITE(168561)); t256778; });
(void)({ const Value t256779 = x_101008; ({ const Value t256780[] = {Value(0.0), Value(0.0), Value(w_101005), Value(h4_101006)}; invoke(t256779, NM(243), SITE(168562), t256780, uint32_t(4)); }); });
(void)({ const Value t256781 = p_101009; ({ const Value t256782[] = {Value(0.0), Value(h4_101006), Value(function(w19281, "", 1, {Value(w_101005), k_101003}, 2))}; invoke(t256781, NM(6), SITE(168563), t256782, uint32_t(3)); }); });
(void)({ const Value t256783 = TX(99); set(x_101008, NM(281), t256783, SITE(168564)); t256783; });
Value o_101012 = ({ const Value t256784 = global(NM(2), SITE(168565)); ({ const Value t256785[] = {({ const Value t256786 = global(NM(31), SITE(168566)); ({ const Value t256787[] = {TX(310)}; invoke(t256786, NM(604), SITE(168567), t256787, uint32_t(1)); }); }), made(SHAPE(613), {Value(w_101005), Value(h4_101006)})}; invoke(t256784, NM(406), SITE(168568), t256785, uint32_t(2)); }); }); Value y_101013 = ({ const Value t256788 = o_101012; ({ const Value t256789[] = {TX(311)}; invoke(t256788, NM(605), SITE(168569), t256789, uint32_t(1)); }); });
{ double i_101020 = 0.0;
for (; (i_101020 < 12.0); (i_101020 = (i_101020 + 1.0))) {
(void)({ const Value t256791 = y_101013; ({ const Value t256792[] = {c2_101007, Value((std::cos((({ double t256793 = i_101020; (t256793 * num(G.TAU85_5171)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t256794 = i_101020; (t256794 * num(G.TAU85_5171)); }) / 12.0)) * 1.7))}; invoke(t256791, NM(164), SITE(168570), t256792, uint32_t(3)); }); });
} }
(void)({ const Value t256795 = TX(6656); set(y_101013, NM(281), t256795, SITE(168571)); t256795; });
(void)({ const Value t256796 = G.INK21_5172; set(y_101013, NM(49), t256796, SITE(168572)); t256796; });
(void)({ const Value t256797 = y_101013; ({ const Value t256798[] = {Value(0.0), Value(0.0), Value(w_101005), Value(h4_101006)}; invoke(t256797, NM(243), SITE(168573), t256798, uint32_t(4)); }); });
(void)({ const Value t256799 = TX(99); set(y_101013, NM(281), t256799, SITE(168574)); t256799; });
(void)({ const Value t256800 = y_101013; ({ const Value t256801[] = {c2_101007, Value(0.0), Value(0.0)}; invoke(t256800, NM(164), SITE(168575), t256801, uint32_t(3)); }); });
return ({ const Value t256802 = o_101012; put(me_101001, key7_101004, t256802); t256802; });
}
// live 162937
Value w19370(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101244 = c.fn->held_()[0];  Value p_101245 = c[0]; Value t_101246 = c[1]; 
double a2_101247 = 3.9;
bool up6_101248 = (less(t_101246, Value(3.8), 1) && less(t_101246, Value(7.4), 0)); bool big3_101249 = less(({ const Value t257436[] = {get(q2_101244, NM(827), SITE(168838))}; call(G.long2_5184, undefined, t257436, uint32_t(1)); }), Value(6.0), 1);
if (big3_101249) {
(void)f19371(q2_101244, p_101245, a2_101247);
}
(void)({ const Value t257437 = p_101245; ({ const Value t257438[] = {Value((big3_101249 ? 4.7 : ({ double t257441 = (a2_101247 + (num(({ const Value t257439[] = {get(q2_101244, NM(827), SITE(168839))}; call(G.long2_5184, undefined, t257439, uint32_t(1)); })) / 2.0)); (t257441 - (less(({ const Value t257440[] = {get(q2_101244, NM(827), SITE(168840))}; call(G.long2_5184, undefined, t257440, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w19372, "", 1, {t_101246, Value(up6_101248)}, 2))}; invoke(t257437, NM(410), SITE(168841), t257438, uint32_t(3)); }); });
if (!big3_101249) {
(void)f19371(q2_101244, p_101245, a2_101247);
}
return undefined;
}
// function 163162
Value w19410(const Call& c) { (void)c;   Box* i_101343 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_101341 = c.fn->held_()[1];  Value p2_101344 = c[0]; 
(void)({ const Value t257770 = p2_101344; ({ const Value t257771[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t257773 = listed({TX(16200), TX(3929), TX(17104), TX(17105)}); element(t257773, Jmod(double(i32(num(({ Value t257772 = i_101343->v; add(t257772, Value((num(a2_101341) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t257770, NM(584), SITE(168953), t257771, uint32_t(3)); }); });
return undefined;
}
// lamppost 163887
Value w19500(const Call& c) { (void)c;     Value p_101645 = c[0]; Value a2_101646 = c[1]; Value y_101647 = c[2]; Value h4_101648 = c[3]; 
(void)({ const Value t258452 = p_101645; ({ const Value t258453[] = {listed({listed({a2_101646, y_101647}), listed({a2_101646, add(y_101647, h4_101648)}), listed({add(a2_101646, Value(0.5)), add(add(y_101647, h4_101648), Value(0.1))})}), TX(1619), Value(0.06)}; invoke(t258452, NM(223), SITE(169312), t258453, uint32_t(3)); }); });
(void)({ const Value t258454 = p_101645; ({ const Value t258455[] = {add(a2_101646, Value(0.36)), add(add(y_101647, h4_101648), Value(0.02)), Value(0.34), Value(0.1), TX(5442)}; invoke(t258454, NM(108), SITE(169313), t258455, uint32_t(5)); }); });
(void)({ const Value t258456 = p_101645; ({ const Value t258457[] = {add(a2_101646, Value(0.4)), add(y_101647, h4_101648), Value(0.26), Value(0.03), TX(17214), Value(0.0)}; invoke(t258456, NM(108), SITE(169314), t258457, uint32_t(6)); }); });
return undefined;
}
// kitchen 164223
Value w19557(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_5254, undefined, nullptr, uint32_t(0));
}
// inspect 164749
Value w19656(const Call& c) { (void)c;     Value q2_102053 = c[0]; 
return made(SHAPE(2698), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4264), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4264), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4264), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4264), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(17435), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w19657, "back", 3, {}, 2)), Value(function(w19658, "live", 3, {}, 2))});
}
// table 164866
Value w19672(const Call& c) { (void)c;     Value q2_102101 = c[0]; 
return made(SHAPE(2677), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4259), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4259), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4450), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4259), Value((-8.0)), Value(0.3)})}), Value(function(w19673, "back", 3, {}, 2)), Value(function(w19674, "live", 3, {}, 2)), Value(function(w19678, "over", 1, {}, 2))});
}
// function 165471
Value w19795(const Call& c) { Globals& G = *now_; (void)c;     Value p_102491 = c[0]; Value w_102492 = c[1]; Value h4_102493 = c[2]; 
(void)({ const Value t260764[] = {p_102491, w_102492, h4_102493, TX(17409), TX(17410)}; call(G.night10_5191, undefined, t260764, uint32_t(5)); });
for (Walk t260765(listed({listed({Value(0.12), TX(17413)}), listed({Value(1.42), TX(17414)})})); t260765.next();) { const Value t260766 = listOf(t260765.now()); Value a2_102494 = element(t260766, 0.0); Value c2_102495 = element(t260766, 1.0);
{
(void)({ const Value t260767 = p_102491; ({ const Value t260768[] = {Value((num(a2_102494) - 0.3)), Value((num(h4_102493) * 0.2)), Value(0.72), Value((num(h4_102493) * 0.4)), c2_102495}; invoke(t260767, NM(108), SITE(170365), t260768, uint32_t(5)); }); });
(void)({ const Value t260769 = p_102491; ({ const Value t260770[] = {listed({listed({Value((num(a2_102494) - 0.4)), Value((num(h4_102493) * 0.6))}), listed({add(a2_102494, Value(0.5)), Value((num(h4_102493) * 0.6))}), listed({add(a2_102494, Value(0.36)), Value((num(h4_102493) * 0.74))}), listed({Value((num(a2_102494) - 0.26)), Value((num(h4_102493) * 0.74))})}), TX(17416)}; invoke(t260769, NM(584), SITE(170366), t260770, uint32_t(2)); }); });
(void)({ const Value t260771 = p_102491; ({ const Value t260772[] = {a2_102494, Value((num(h4_102493) * 0.2)), Value(0.16), Value((num(h4_102493) * 0.26)), TX(17382)}; invoke(t260771, NM(108), SITE(170367), t260772, uint32_t(5)); }); });
}
}
(void)({ const Value t260773 = p_102491; ({ const Value t260774[] = {Value((-0.1)), Value((-0.1)), add(w_102492, Value(0.2)), Value((num(h4_102493) * 0.32)), TX(17338), Value(0.0)}; invoke(t260773, NM(108), SITE(170368), t260774, uint32_t(6)); }); });
return undefined;
}
// scene 166108
Value w19906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_102819 = c[0]; 
(void)({ Value t261652 = get(self, NM(1378), SITE(171005)); ({ const Value t261651 = ({ const Value t261647[] = {({ Arr* t261648 = array(1); spread(t261648, ({ const Value t261649 = self; ({ const Value t261650[] = {get(self, NM(213), SITE(171002))}; invoke(t261649, NM(1017), SITE(171003), t261650, uint32_t(1)); }); })); Value{t261648}; })}; construct(global(NM(433), SITE(171004)), t261647, uint32_t(1)); }); set(t261652, NM(1017), t261651, SITE(171006)); t261651; }); });
(void)({ Value t261654 = get(get(self, NM(1378), SITE(171007)), NM(768), SITE(171008)); ({ const Value t261653 = add(name_102819, Value(chance())); set(t261654, NM(179), t261653, SITE(171009)); t261653; }); });
(void)({ const Value t261655 = get(self, NM(1378), SITE(171010)); ({ const Value t261656[] = {name_102819}; invoke(t261655, NM(2822), SITE(171011), t261656, uint32_t(1)); }); });
return undefined;
}
// function 166202
Value w19929(const Call& c) { (void)c;     Value c2_102850 = c[0]; 
return glue({TX(13623), ({ const Value t261778 = c2_102850; ({ const Value t261779[] = {Value(0.0)}; invoke(t261778, NM(132), SITE(171156), t261779, uint32_t(1)); }); }), TX(1378)});
}
// me 166286
Value w19941(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_102864 = ({ const Value t261864 = get(f4976(get(self, NM(64), SITE(171227))), NM(912), SITE(171228)); truthy(t261864) ? t261864 : element(get(get(self, NM(64), SITE(171229)), NM(1376), SITE(171230)), 0.0); });
return (truthy(c2_102864) ? made(SHAPE(1022), {get(c2_102864, NM(92), SITE(171231)), ({ const Value t261865[] = {c2_102864}; call(G.coatOf_4481, undefined, t261865, uint32_t(1)); })}) : null);
}
// function 166651
Value w19990(const Call& c) { (void)c;   const Value e_102945 = c.fn->held_()[0];  Value c2_102957 = c[0]; 
return Value(({ Value t262402 = get(c2_102957, NM(1), SITE(171868)); equal(t262402, get(get(e_102945, NM(201), SITE(171869)), NM(912), SITE(171870))); }));
}
// words 166662
Value w20001(const Call& c) { (void)c;     Value k_102977 = c[0]; 
return ({ Value t262448 = ({ const Value t262445 = element(k_102977, 0.0); invoke(t262445, NM(1543), SITE(171911), nullptr, uint32_t(0)); }); add(t262448, ({ const Value t262446 = k_102977; ({ const Value t262447[] = {Value(1.0)}; invoke(t262446, NM(197), SITE(171912), t262447, uint32_t(1)); }); })); });
}
// main 166691
Value w20010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102997 = c[0]; Value t262495 = c[1]; if (t262495.undef()) t262495 = TX(26); Value small10_102998 = t262495; 
if (!truthy(c2_102997)) {
return TX(26);
}
double n3_102999 = (num(({ const Value t262496 = get(self, NM(73), SITE(171963)); ({ const Value t262497[] = {c2_102997}; invoke(t262496, NM(5), SITE(171964), t262497, uint32_t(1)); }); })) - 1.0);
return glue({TX(17812), Value(n3_102999), TX(13714), (truthy(get(c2_102997, NM(835), SITE(171965))) ? TX(13715) : TX(26)), TX(13721), ({ const Value t262498[] = {get(c2_102997, NM(1903), SITE(171966))}; call(G.h3_5297, undefined, t262498, uint32_t(1)); }), (truthy(({ const Value t262500[] = {c2_102997}; call(G.sum4_5300, undefined, t262500, uint32_t(1)); })) ? glue({TX(17813), ({ const Value t262499[] = {c2_102997}; call(G.sum4_5300, undefined, t262499, uint32_t(1)); }), TX(4655)}) : TX(26)), (truthy(({ const Value t262503 = get(c2_102997, NM(835), SITE(171968)); truthy(t262503) ? t262503 : small10_102998; })) ? glue({TX(17716), ({ const Value t262501[] = {({ const Value t262502 = get(c2_102997, NM(835), SITE(171967)); truthy(t262502) ? t262502 : small10_102998; })}; call(G.h3_5297, undefined, t262501, uint32_t(1)); }), TX(17702)}) : TX(26)), TX(4687)});
}
// function 167959
Value w20233(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_103328 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_103326 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_103327 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_103330 = c[0]; 
if (((({ Value t263891 = ({ const Value t263890 = global(NM(1010), SITE(173298)); invoke(t263890, NM(921), SITE(173299), nullptr, uint32_t(0)); }); (num(t263891) - num(t0_103328->v)); }) < 300.0) && (({ double t263894 = ({ Value t263892 = get(e_103330, NM(2484), SITE(173300)); (num(t263892) - num(x02_103326->v)); }); Jhypot(t263894, ({ Value t263893 = get(e_103330, NM(2310), SITE(173301)); (num(t263893) - num(y02_103327->v)); })); }) < 8.0))) {
(void)call(G.peek_5439, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// RUMBLES 168275
Value w20314(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_103439 = ({ const Value t264333 = G.rum_5532; invoke(t264333, NM(655), SITE(173754), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad_5533, NM(81), SITE(173756))) ? TX(18324) : (truthy(c2_103439) ? TX(18325) : (equal(c2_103439, null) ? TX(18326) : (truthy(get(G.rum_5532, NM(3402), SITE(173755))) ? TX(18327) : TX(18328)))));
}
// function 168863
Value w20431(const Call& c) { Globals& G = *now_; (void)c;     Value e_103554 = c[0]; 
Value k_103555 = get(e_103554, NM(1240), SITE(174293));
if ((!truthy(({ const Value t264962 = G.held5_5518; ({ const Value t264963[] = {k_103555}; invoke(t264962, NM(476), SITE(174294), t264963, uint32_t(1)); }); })) || !truthy(get(G.S36_5332, NM(2291), SITE(174295))))) {
return undefined;
}
if ((equal(k_103555, TX(18477)) || equal(k_103555, TX(18473)))) {
(void)({ const Value t264964[] = {Value(0.0)}; call(G.setGas_5382, undefined, t264964, uint32_t(1)); });
}
if ((equal(k_103555, TX(18478)) || equal(k_103555, TX(18474)))) {
(void)({ const Value t264965[] = {Value(0.0)}; call(G.setBrake_5383, undefined, t264965, uint32_t(1)); });
}
if ((equal(k_103555, TX(18479)) || equal(k_103555, TX(18476)))) {
(void)call(G.upUp_5389, undefined, nullptr, uint32_t(0));
}
if (equal(k_103555, TX(18495))) {
(void)({ const Value t264966[] = {Value(false)}; call(G.crank6_5427, undefined, t264966, uint32_t(1)); });
}
if (equal(k_103555, TX(18483))) {
(void)call(G.handUp_5399, undefined, nullptr, uint32_t(0));
}
if (equal(k_103555, TX(18484))) {
(void)({ const Value t264967[] = {Value(false)}; call(G.horn2_5404, undefined, t264967, uint32_t(1)); });
}
if (equal(k_103555, TX(18485))) {
(void)f5867();
}
if (equal(k_103555, TX(18486))) {
(void)call(G.lampUp_5408, undefined, nullptr, uint32_t(0));
}
if (equal(k_103555, TX(18410))) {
(void)call(G.aUp_5423, undefined, nullptr, uint32_t(0));
}
if (equal(k_103555, TX(18481))) {
{
(void)({ const double t264968 = 0.0; set(G.S36_5332, NM(1868), Value(t264968), SITE(174296)); t264968; });
(void)call(G.pedals_5376, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// find 168928
Value w20448(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t265036 = G.pad_5533; invoke(t265036, NM(332), SITE(174339), nullptr, uint32_t(0)); });
}
// function 169820
Value w20528(const Call& c) { (void)c;     Value r_103646 = c[0]; 
return ({ const Value t265338[] = {r_103646, Value(0.0)}; call(global(NM(1012), SITE(174657)), undefined, t265338, uint32_t(2)); });
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f224, "window.js:9 ink"},
{(const void*)w391, "road.js:192 function"},
{(const void*)f436, "roadcars.js:75 at14"},
{(const void*)f468, "roadsolid.js:26 inside4"},
{(const void*)w560, "figure.js:199 bigball"},
{(const void*)w602, "figure.js:203 sack"},
{(const void*)f670, "wildkin.js:31 monkey"},
{(const void*)w752, "stationroom.js:106 function"},
{(const void*)w771, "roadstop.js:36 poly"},
{(const void*)g869, "stationlocal.js:60 function"}, {(const void*)w869, "stationlocal.js:60 function"},
{(const void*)w913, "stationlocal.js:85 n"},
{(const void*)w1145, "stationwild.js:55 function"},
{(const void*)g1168, "stationwild.js:60 function"}, {(const void*)w1168, "stationwild.js:60 function"},
{(const void*)w1234, "stationrest.js:58 function"},
{(const void*)g1381, "stationmoon.js:26 function"}, {(const void*)w1381, "stationmoon.js:26 function"},
{(const void*)w1434, "stationway.js:57 function"},
{(const void*)f1694, "clouds.js:257 top2"},
{(const void*)w1751, "roadcut.js:21 function"},
{(const void*)f1771, "groundwork.js:11 grow3"},
{(const void*)f1885, "light.js:60 die2"},
{(const void*)f1925, "roadview.js:210 clouds2"},
{(const void*)f1941, "roadview.js:318 show3"},
{(const void*)f2012, "roadview.js:433 W8"},
{(const void*)w2032, "roadview.js:477 r"},
{(const void*)f2120, "roadview.js:655 ride4"}, {(const void*)w2120, "roadview.js:655 ride4"},
{(const void*)f2298, "alpsvillage.js:42 h4"},
{(const void*)f2368, "nevadaview.js:308 h4"},
{(const void*)w2401, "nevadaland.js:62 function"},
{(const void*)w2507, "nevadacity.js:160 function"},
{(const void*)f2534, "africalittles.js:13 file"},
{(const void*)f2667, "asiaview.js:138 r"},
{(const void*)f2682, "asiaview.js:162 ok2"},
{(const void*)f2711, "asiaplaces.js:51 mat5"}, {(const void*)w2711, "asiaplaces.js:51 mat5"},
{(const void*)f2875, "floridaplaces.js:69 cane"},
{(const void*)f2918, "moonlock.js:15 locksFor"},
{(const void*)f3043, "mooncity.js:118 robots"},
{(const void*)f3128, "mooncity.js:224 P14"}, {(const void*)w3128, "mooncity.js:224 P14"},
{(const void*)f3162, "moonsky.js:24 r"}, {(const void*)w3162, "moonsky.js:24 r"},
{(const void*)f3187, "moonlockview.js:54 fit3"},
{(const void*)w3208, "moonlockview.js:101 function"},
{(const void*)f3265, "dreamview.js:86 glassdome"},
{(const void*)f3297, "japankit.js:128 paint4"},
{(const void*)w3364, "japantokyo.js:97 function"},
{(const void*)w3394, "japantokyo.js:142 function"},
{(const void*)f3472, "japantowns.js:29 r"},
{(const void*)f3501, "japansights.js:52 templehall"}, {(const void*)w3501, "japansights.js:52 templehall"},
{(const void*)w3538, "japanplaces.js:11 function"},
{(const void*)w3577, "mould.js:18 rect"},
{(const void*)w3639, "gallery.js:17 function"},
{(const void*)f3694, "bridges.js:48 away3"},
{(const void*)f3792, "stop.js:15 line8"},
{(const void*)f3796, "stop.js:30 frost"},
{(const void*)f3799, "stop.js:34 face4"},
{(const void*)w3810, "form3.js:19 function"},
{(const void*)w3813, "form3.js:24 function"},
{(const void*)f3862, "form3.js:135 p"},
{(const void*)f3954, "houses.js:27 at14"}, {(const void*)w3954, "houses.js:27 at14"},
{(const void*)f3961, "houses.js:32 rise"},
{(const void*)w4022, "meet.js:10 lanes"},
{(const void*)f4070, "meet.js:98 tone3"}, {(const void*)w4070, "meet.js:98 tone3"},
{(const void*)w4085, "meet.js:122 function"},
{(const void*)w4217, "solid.js:8 wing"},
{(const void*)w4248, "solid.js:32 function"},
{(const void*)f4401, "traffic.js:47 car2"},
{(const void*)f4421, "traffic.js:331 doors3"},
{(const void*)f4423, "traffic.js:347 wallfront"},
{(const void*)f4492, "moonview.js:39 h4"},
{(const void*)f4568, "garage.js:5 wide4"},
{(const void*)f4584, "rival.js:12 D9"},
{(const void*)f4662, "builder.js:129 asking2"},
{(const void*)f4676, "builder.js:15 dream2"},
{(const void*)w4783, "career.js:72 function"},
{(const void*)f4795, "career.js:206 worth"}, {(const void*)w4795, "career.js:206 worth"},
{(const void*)f4946, "career.js:806 finishLadder"},
{(const void*)w4964, "career.js:845 south"},
{(const void*)w4981, "career.js:871 function"},
{(const void*)w4991, "career.js:872 function"},
{(const void*)w5050, "shoprudy.js:31 function"},
{(const void*)f5096, "shopcar.js:53 lift3"},
{(const void*)w5153, "shopunder.js:49 at"},
{(const void*)w5370, "shopshed.js:126 shedTruck"},
{(const void*)w5411, "shopshed.js:186 fx"},
{(const void*)f5463, "shopshed.js:245 tells"},
{(const void*)w5477, "shopshed.js:259 view"},
{(const void*)f5568, "shopacts.js:34 brakes"}, {(const void*)w5568, "shopacts.js:34 brakes"},
{(const void*)w5594, "shopacts.js:62 function"},
{(const void*)w5767, "shopfilm.js:52 function"},
{(const void*)f5870, "main.js:461 hints"},
{(const void*)w5959, "ready.js:16 step"},
{(const void*)w5987, "motion.js:18 calmer"},
{(const void*)w6031, "units.js:25 back"},
{(const void*)w6088, "draw.js:160 function"},
{(const void*)f6102, "draw.js:168 pos"},
{(const void*)w6154, "dials2.js:13 function"},
{(const void*)w6190, "dials2.js:109 back"},
{(const void*)w6232, "dials2.js:223 function"},
{(const void*)w6258, "dials2.js:296 function"},
{(const void*)w6350, "dials.js:65 box"},
{(const void*)w6383, "dials.js:112 two"},
{(const void*)w6606, "many.js:4 words"},
{(const void*)w6691, "germanyview.js:7 pane"},
{(const void*)w6837, "alpsview.js:38 alpchurch"},
{(const void*)w6964, "germanysights.js:73 marshchurch"},
{(const void*)w6970, "germanysights.js:83 fairycastle"},
{(const void*)w7007, "germanysights.js:143 kirk"},
{(const void*)w7039, "germanyland.js:26 function"},
{(const void*)w7042, "germanyland.js:33 hops"},
{(const void*)w7065, "germanyland.js:60 has2"},
{(const void*)w7114, "germanyregions.js:28 species"},
{(const void*)w7228, "road.js:247 dockAt"},
{(const void*)w7323, "roadfast.js:50 function"},
{(const void*)w7328, "roadfast.js:55 function"},
{(const void*)w7363, "roadclose.js:41 function"},
{(const void*)f7373, "roadclose.js:54 calm2"}, {(const void*)w7373, "roadclose.js:54 calm2"},
{(const void*)w7436, "roadhand.js:12 lane"},
{(const void*)w7576, "figure.js:59 guitar"},
{(const void*)w7669, "fauna.js:108 reach_"},
{(const void*)w7746, "roadside.js:70 function"},
{(const void*)w7822, "stationroom.js:47 function"},
{(const void*)w7897, "restplace.js:14 laneZ2"},
{(const void*)g7914, "stationlocal.js:10 function"}, {(const void*)w7914, "stationlocal.js:10 function"},
{(const void*)g8005, "stationplays.js:93 function"}, {(const void*)w8005, "stationplays.js:93 function"},
{(const void*)g8037, "stationplays.js:110 function"}, {(const void*)w8037, "stationplays.js:110 function"},
{(const void*)f8119, "stationlife.js:105 z"},
{(const void*)w8186, "stationlife.js:175 function"},
{(const void*)w8189, "stationlife.js:180 spot"},
{(const void*)w8206, "stationlife.js:200 way"},
{(const void*)w8254, "stationlife.js:253 dirt"},
{(const void*)w8384, "paint.js:69 function"},
{(const void*)w8460, "carart.js:1329 tailAt"},
{(const void*)w8506, "shopthings.js:1 dog"},
{(const void*)w8636, "roadage.js:150 function"},
{(const void*)w8683, "cloudpaint.js:153 con"},
{(const void*)w8710, "skylight.js:6 openOf"},
{(const void*)w8783, "wild.js:19 when"},
{(const void*)w8855, "wild.js:146 function"},
{(const void*)w8901, "weatherview.js:102 sunk"},
{(const void*)w8924, "weatherview.js:179 grit"},
{(const void*)w8988, "shopthings.js:105 can"},
{(const void*)w9219, "roadview.js:115 scrub"},
{(const void*)w9293, "alpssights.js:77 castlehotel"},
{(const void*)w9336, "alpsvillage.js:24 function"},
{(const void*)w9348, "alpsvillage.js:57 function"},
{(const void*)w9376, "alpsland.js:14 dolomites"},
{(const void*)w9710, "nevadaland.js:26 stem"},
{(const void*)w9762, "nevadaregions.js:6 night"},
{(const void*)w9764, "nevadaregions.js:6 dry"},
{(const void*)w9793, "nevadacanyon.js:21 river"},
{(const void*)w9817, "nevadasights.js:7 function"},
{(const void*)w9822, "nevadasights.js:15 block2"},
{(const void*)w9917, "nevadasights.js:128 controltower"},
{(const void*)w9929, "nevadasights.js:137 minetown"},
{(const void*)w10038, "nevadalittles.js:106 boattrailer"},
{(const void*)w10092, "nevadalittles.js:168 cranes"},
{(const void*)w10115, "nevadacity.js:8 function"},
{(const void*)w10144, "nevadacity.js:65 function"},
{(const void*)w10244, "africaplants.js:32 lala"},
{(const void*)w10341, "africalittles.js:68 each"},
{(const void*)w10384, "africaview.js:17 kopje"},
{(const void*)f10389, "africaview.js:19 arm3"},
{(const void*)w10544, "africamarket.js:37 fish"},
{(const void*)w10558, "africamarket.js:47 bikes"},
{(const void*)w10575, "asiaview.js:9 dayOf"},
{(const void*)w10599, "asiaview.js:38 blob2"},
{(const void*)w10624, "asiaview.js:68 function"},
{(const void*)w10640, "asiaview.js:207 function"},
{(const void*)w10675, "asiaview.js:288 function"},
{(const void*)w10826, "asiaplaces.js:214 function"},
{(const void*)w10846, "asiaplaces.js:245 scooterpark"},
{(const void*)w10907, "africaplaces.js:144 rosehouses"},
{(const void*)w11120, "asia.js:5 night5"},
{(const void*)w11171, "floridaview.js:13 cars4"},
{(const void*)f11218, "floridaview.js:147 w"},
{(const void*)w11228, "floridaview.js:160 function"},
{(const void*)w11352, "floridaview.js:349 room"},
{(const void*)w11408, "floridaplaces.js:158 function"},
{(const void*)f11490, "floridaplaces.js:238 ring6"},
{(const void*)w11505, "floridaplaces.js:251 afloat3"},
{(const void*)w11565, "floridacity.js:43 function"},
{(const void*)w11578, "florida.js:5 fair3"},
{(const void*)w11612, "florida.js:75 species"},
{(const void*)w11651, "moonlock.js:28 fresh2"},
{(const void*)w11840, "mooncity.js:15 hallPlace"},
{(const void*)w11931, "moonlockview.js:25 function"},
{(const void*)w11990, "moonsights.js:62 measures"},
{(const void*)w12008, "moonstation.js:66 glass"},
{(const void*)w12033, "dreamview.js:15 function"},
{(const void*)w12128, "japankit.js:16 ginkgo"},
{(const void*)w12141, "japankit.js:21 meadow"},
{(const void*)w12142, "japankit.js:21 function"},
{(const void*)w12231, "japantokyo.js:141 oldshop"},
{(const void*)w12266, "japansights.js:4 at6"},
{(const void*)w12293, "japanplaces.js:30 sobaya"},
{(const void*)w12322, "japanplaces.js:55 flowerfield"},
{(const void*)w12386, "japanlittles.js:29 ring2"},
{(const void*)w12475, "japanlittles.js:126 greensign"},
{(const void*)w12530, "japan.js:4 fair4"},
{(const void*)w12537, "japan.js:6 N34"},
{(const void*)w12577, "track.js:8 reset"},
{(const void*)f12646, "rails.js:14 about2"},
{(const void*)w12868, "sites.js:277 build"},
{(const void*)w12897, "backs.js:8 asia"},
{(const void*)w13019, "moon.js:84 function"},
{(const void*)w13120, "moon.js:146 function"},
{(const void*)f13124, "moon.js:147 A3"},
{(const void*)w13241, "form3.js:95 dark3"},
{(const void*)w13263, "meet.js:1 chute"},
{(const void*)w13268, "meet.js:1 lights"},
{(const void*)w13307, "storypeople.js:5 dim7"},
{(const void*)w13327, "lines.js:15 quad"},
{(const void*)w13332, "tokyo.js:7 function"},
{(const void*)w13558, "scene.js:215 function"},
{(const void*)f13597, "scene.js:273 pt"},
{(const void*)w13656, "pen.js:25 lb"},
{(const void*)w13661, "pen.js:27 gx"},
{(const void*)w13816, "traffic.js:268 back"},
{(const void*)w13829, "traffic.js:283 face"},
{(const void*)w13839, "traffic.js:290 function"},
{(const void*)w13885, "traffic.js:374 back"},
{(const void*)w13967, "traffic.js:515 lid"},
{(const void*)w14071, "traffic.js:673 function"},
{(const void*)w14107, "eight.js:224 rear"},
{(const void*)w14128, "eight.js:449 rear"},
{(const void*)w14165, "young.js:12 function"},
{(const void*)w14167, "young.js:13 function"},
{(const void*)w14205, "young.js:206 draw"},
{(const void*)w14295, "street.js:197 bonnet"},
{(const void*)w14296, "street.js:198 dash"},
{(const void*)f14432, "cars3.js:98 p"},
{(const void*)w14743, "herd.js:10 drop"},
{(const void*)w14754, "herd.js:38 A_"},
{(const void*)w14861, "fall.js:8 constructor"},
{(const void*)f15004, "clocks.js:66 a2"},
{(const void*)f15061, "clocks.js:260 w"},
{(const void*)w15070, "clocks.js:286 function"},
{(const void*)w15113, "room.js:45 gap"},
{(const void*)w15170, "eight.js:66 door"},
{(const void*)w15172, "eight.js:74 after"},
{(const void*)w15196, "icons.js:66 door"},
{(const void*)w15226, "cab.js:11 seat2"},
{(const void*)w15492, "crash.js:78 thrown"},
{(const void*)f15537, "ride.js:44 X"},
{(const void*)w15648, "garage.js:36 end"},
{(const void*)w15705, "crowd.js:44 set"},
{(const void*)w15875, "surroundlife.js:77 function"},
{(const void*)w15889, "surroundlife.js:92 function"},
{(const void*)w16002, "surroundlife.js:206 function"},
{(const void*)w16215, "surround.js:229 function"},
{(const void*)w16257, "station.js:9 db2"},
{(const void*)w16262, "station.js:37 sounding"},
{(const void*)w16332, "station.js:159 live"},
{(const void*)w16348, "station.js:204 endBed"},
{(const void*)w16369, "station.js:232 mix"},
{(const void*)g16400, "announcer.js:29 at"}, {(const void*)w16400, "announcer.js:29 at"},
{(const void*)w16442, "announcer.js:75 speaker"},
{(const void*)w16503, "stage.js:63 floor"},
{(const void*)w16534, "stage.js:125 drums"},
{(const void*)w16575, "venue.js:47 inner"},
{(const void*)w16638, "venue.js:133 function"},
{(const void*)w16649, "venue.js:150 function"},
{(const void*)w16687, "roaddock.js:22 function"},
{(const void*)w16785, "tour.js:177 function"},
{(const void*)w17040, "story.js:326 lines"},
{(const void*)w17042, "story.js:332 then"},
{(const void*)w17051, "story.js:347 act"},
{(const void*)w17075, "story.js:385 log"},
{(const void*)w17150, "career.js:13 function"},
{(const void*)w17185, "career.js:180 added"},
{(const void*)w17193, "career.js:193 function"},
{(const void*)w17362, "career.js:474 ok"},
{(const void*)w17516, "career.js:864 dayOf3"},
{(const void*)w17573, "career.js:942 function"},
{(const void*)w17580, "career.js:945 function"},
{(const void*)w17597, "career.js:948 function"},
{(const void*)w17630, "career.js:971 order"},
{(const void*)w17668, "career.js:998 after"},
{(const void*)w17759, "shoprudy.js:63 function"},
{(const void*)w17779, "shoprudy.js:71 function"},
{(const void*)w17800, "shopcar.js:13 function"},
{(const void*)f17804, "shopcar.js:28 sheet9"},
{(const void*)w17812, "shopcar.js:40 function"},
{(const void*)w17836, "shopmarta.js:40 function"},
{(const void*)w17902, "shopunder.js:8 board7"},
{(const void*)w17915, "shopollie.js:7 function"},
{(const void*)w17947, "shopollie.js:84 function"},
{(const void*)w17962, "shopollie.js:103 function"},
{(const void*)w18028, "shopollie.js:180 function"},
{(const void*)w18100, "shopdrive.js:1 lift"},
{(const void*)w18129, "shopdrive.js:61 function"},
{(const void*)w18135, "shopdrive.js:64 function"},
{(const void*)w18137, "shopdrive.js:65 function"},
{(const void*)w18200, "shophome.js:89 function"},
{(const void*)w18252, "shophome.js:134 function"},
{(const void*)w18297, "shopshed.js:35 half3"},
{(const void*)f18458, "shoplife.js:20 where"},
{(const void*)w18610, "shopvoice.js:70 hush"},
{(const void*)w18691, "shop.js:51 ctx"},
{(const void*)w18731, "shop.js:92 function"},
{(const void*)w18935, "firstplaces.js:13 function"},
{(const void*)w18964, "firstplaces.js:74 function"},
{(const void*)w19032, "firstevening.js:29 function"},
{(const void*)w19141, "tin.js:7 st3"},
{(const void*)w19278, "weekcard.js:55 sheeted"},
{(const void*)w19370, "weekcard.js:131 live"},
{(const void*)w19410, "weekcard.js:157 function"},
{(const void*)w19500, "storyart.js:31 lamppost"},
{(const void*)w19557, "storyart.js:85 kitchen"},
{(const void*)w19656, "storyart.js:127 inspect"},
{(const void*)w19672, "storyart.js:133 table"},
{(const void*)w19795, "storyart.js:191 function"},
{(const void*)w19906, "storyview.js:49 scene"},
{(const void*)w19929, "careerview.js:14 function"},
{(const void*)w19941, "careerview.js:70 me"},
{(const void*)w19990, "careerview.js:139 function"},
{(const void*)w20001, "careerview.js:146 words"},
{(const void*)w20010, "careerview.js:161 main"},
{(const void*)w20233, "main.js:252 function"},
{(const void*)w20314, "main.js:333 RUMBLES"},
{(const void*)w20431, "main.js:434 function"},
{(const void*)w20448, "main.js:446 find"},
{(const void*)w20528, "dyno.worker.js:8 function"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
